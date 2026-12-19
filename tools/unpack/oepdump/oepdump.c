/*
 * oepdump.dll — 32-bit helper injected into TW13032701.bin.
 *
 * Registers a Vectored Exception Handler that watches for the hardware
 * execution breakpoint at OEP (0x6CDA75). When it fires, the shell has
 * finished unpacking but no game/CRT code has run yet -- that's the clean
 * static image we want. We dump 0x400000..0xCB1000 to oep_clean.bin next to
 * this DLL, clear the breakpoint, and let the process continue.
 *
 * No debugger is attached, so PEB.BeingDebugged is 0 and the packer's
 * anti-debug checks are not triggered.
 */
#define _WIN32_WINNT 0x0601
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <tlhelp32.h>
#include <stdio.h>
#include <string.h>

#define IMGBASE 0x400000u
#define OEPADDR 0x6CDA75u
#define IMGSIZE 0x8B1000u

static volatile LONG g_hit = 0;
static char g_dir[MAX_PATH];

static void join_path(const char *name, char *out)
{
    strcpy(out, g_dir);
    strcat(out, name);
}

static void touch_file(const char *name, const char *txt)
{
    char p[MAX_PATH];
    join_path(name, p);
    HANDLE f = CreateFileA(p, GENERIC_WRITE, 0, NULL, CREATE_ALWAYS,
                           FILE_ATTRIBUTE_NORMAL, NULL);
    if (f != INVALID_HANDLE_VALUE) {
        DWORD w = 0;
        WriteFile(f, txt, (DWORD)strlen(txt), &w, NULL);
        CloseHandle(f);
    }
}

static void dump_image(void)
{
    char p[MAX_PATH];
    join_path("oep_clean.bin", p);
    HANDLE f = CreateFileA(p, GENERIC_WRITE, 0, NULL, CREATE_ALWAYS,
                           FILE_ATTRIBUTE_NORMAL, NULL);
    if (f == INVALID_HANDLE_VALUE)
        return;

    unsigned char *buf = (unsigned char *)VirtualAlloc(NULL, 0x1000,
                                                       MEM_COMMIT, PAGE_READWRITE);
    if (!buf) {
        CloseHandle(f);
        return;
    }

    DWORD off = 0;
    DWORD written = 0;
    while (off < IMGSIZE) {
        MEMORY_BASIC_INFORMATION mbi;
        memset(buf, 0, 0x1000);
        if (VirtualQuery((void *)(IMGBASE + off), &mbi, sizeof(mbi)) &&
            mbi.State == MEM_COMMIT) {
            SIZE_T got = 0;
            ReadProcessMemory(GetCurrentProcess(), (void *)(IMGBASE + off),
                              buf, 0x1000, &got);
        }
        WriteFile(f, buf, 0x1000, &written, NULL);
        off += 0x1000;
    }
    VirtualFree(buf, 0, MEM_RELEASE);
    CloseHandle(f);
}

static void suspend_others(int suspend)
{
    DWORD pid = GetCurrentProcessId();
    DWORD self = GetCurrentThreadId();
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
    if (snap == INVALID_HANDLE_VALUE)
        return;
    THREADENTRY32 te;
    te.dwSize = sizeof(te);
    if (Thread32First(snap, &te)) {
        do {
            if (te.th32OwnerProcessID != pid || te.th32ThreadID == self)
                continue;
            HANDLE th = OpenThread(THREAD_SUSPEND_RESUME, FALSE, te.th32ThreadID);
            if (!th)
                continue;
            if (suspend) SuspendThread(th);
            else ResumeThread(th);
            CloseHandle(th);
        } while (Thread32Next(snap, &te));
    }
    CloseHandle(snap);
}

static LONG CALLBACK veh_fn(PEXCEPTION_POINTERS ep)
{
    EXCEPTION_RECORD *er = ep->ExceptionRecord;
    CONTEXT *ctx = ep->ContextRecord;

    if (er->ExceptionCode == STATUS_SINGLE_STEP &&
        (DWORD)(DWORD_PTR)er->ExceptionAddress == OEPADDR) {
        if (InterlockedExchange(&g_hit, 1) == 0) {
            /* clear the breakpoint so we don't fire again */
            ctx->Dr0 = ctx->Dr1 = ctx->Dr2 = ctx->Dr3 = 0;
            ctx->Dr6 = 0;
            ctx->Dr7 = 0;

            suspend_others(1);
            dump_image();
            suspend_others(0);
            touch_file("oep_hit.txt", "1\n");
        }
        return EXCEPTION_CONTINUE_EXECUTION;
    }
    return EXCEPTION_CONTINUE_SEARCH;
}

static void set_bp_all(void)
{
    DWORD pid = GetCurrentProcessId();
    DWORD self = GetCurrentThreadId();
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPTHREAD, 0);
    if (snap == INVALID_HANDLE_VALUE)
        return;
    THREADENTRY32 te;
    te.dwSize = sizeof(te);
    if (Thread32First(snap, &te)) {
        do {
            if (te.th32OwnerProcessID != pid || te.th32ThreadID == self)
                continue;
            HANDLE th = OpenThread(THREAD_SUSPEND_RESUME | THREAD_GET_CONTEXT |
                                   THREAD_SET_CONTEXT, FALSE, te.th32ThreadID);
            if (!th)
                continue;
            SuspendThread(th);
            CONTEXT ctx;
            memset(&ctx, 0, sizeof(ctx));
            ctx.ContextFlags = CONTEXT_DEBUG_REGISTERS;
            if (GetThreadContext(th, &ctx)) {
                if (ctx.Dr0 != OEPADDR || ctx.Dr7 != 1) {
                    ctx.Dr0 = OEPADDR;
                    ctx.Dr7 = 1;
                    ctx.Dr6 = 0;
                    SetThreadContext(th, &ctx);
                }
            }
            ResumeThread(th);
            CloseHandle(th);
        } while (Thread32Next(snap, &te));
    }
    CloseHandle(snap);
}

static DWORD WINAPI worker(LPVOID arg)
{
    (void)arg;
    AddVectoredExceptionHandler(1, veh_fn);
    set_bp_all();
    touch_file("oep_veh_ready.txt", "1\n");
    return 0;
}

BOOL WINAPI DllMain(HINSTANCE hinst, DWORD reason, LPVOID reserved)
{
    (void)reserved;
    if (reason == DLL_PROCESS_ATTACH) {
        char path[MAX_PATH];
        DWORD n = GetModuleFileNameA(hinst, path, MAX_PATH);
        if (n > 0) {
            int i = (int)n - 1;
            while (i >= 0 && path[i] != '\\') i--;
            if (i >= 0) {
                memcpy(g_dir, path, i + 1);
                g_dir[i + 1] = 0;
            } else {
                g_dir[0] = '.'; g_dir[1] = '\\'; g_dir[2] = 0;
            }
        } else {
            g_dir[0] = '.'; g_dir[1] = '\\'; g_dir[2] = 0;
        }
        DisableThreadLibraryCalls(hinst);
        HANDLE th = CreateThread(NULL, 0, worker, NULL, 0, NULL);
        if (th)
            CloseHandle(th);
    }
    return TRUE;
}
