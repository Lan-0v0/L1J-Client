//! 自研 login.dll —— 替代厂商 login.dll（LinHelperZ 辅助窗口）
//!
//! 设计依据（2026-12-20 实测）：
//!   - 游戏本体 TW13032701.bin 自带完整登录界面与登录协议；不加载任何 login.dll 时
//!     也能进入登录界面并与服务端完成握手（抓包对比：有/无厂商 login.dll 的
//!     首包序列逐字节相同）。所以本 DLL **不挂钩任何游戏代码、不改登录流程**，
//!     登录走游戏原生路径。
//!   - 厂商 login.dll 唯一不可缺的用户功能是 LinHelperZ（Home 呼出的辅助窗口），
//!     本 DLL 用纯 Win32（不依赖 MFC/ATL）重新实现其入口与窗口。
//!
//! 版本：v1（基础版）
//!   - 导出 `fn`（与厂商 DLL 同名导出，空实现，兼容任何调用方）
//!   - DllMain 在当前线程（须是游戏主线程——由 Login.exe 主线程劫持加载）装
//!     WH_KEYBOARD 钩子；Home 开/关本窗口
//!   - 窗口 class = "LinHelperZ"，显示游戏状态与 LinHelperZ.txt 配置内容
//!
//! 尚未迁移的厂商功能（自动喝水/狀態/刪物/喊話/定時等）会在后续版本补上；
//! 详见同目录 README.md。

#define _CRT_SECURE_NO_WARNINGS
#include <windows.h>

#define ID_BTN_RELOAD 101
#define ID_BTN_HIDE   102
#define ID_EDIT_CFG   103
#define ID_STATIC_ST  104
#define ID_TIMER_ST   1

static HINSTANCE g_hinst = NULL;
static HHOOK     g_hook  = NULL;
static HWND      g_hwnd  = NULL;
static HWND      g_edit  = NULL;
static HWND      g_state = NULL;
static HFONT     g_font  = NULL;
static HMODULE   g_self  = NULL;

/* 空导出：厂商 login.dll 的导出表只有 ordinal 1 name "fn"，保留同名导出 */
__declspec(dllexport) void fn(void) {}

/* ---------- 配置读取 ---------- */
static void config_path(wchar_t *out, int cap)
{
    wchar_t path[MAX_PATH];
    DWORD n = GetModuleFileNameW(g_self, path, MAX_PATH);
    if (n == 0 || n >= MAX_PATH) { out[0] = 0; return; }
    wchar_t *slash = path;
    for (wchar_t *p = path; *p; ++p) if (*p == L'\\' || *p == L'/') slash = p;
    if (slash != path) slash[1] = 0; else path[0] = 0;
    lstrcpynW(out, path, cap);
    int len = lstrlenW(out);
    lstrcpynW(out + len, L"LinHelperZ.txt", cap - len);
}

static void reload_config(void)
{
    if (!g_edit) return;
    wchar_t path[MAX_PATH]; config_path(path, MAX_PATH);
    HANDLE f = CreateFileW(path, GENERIC_READ, FILE_SHARE_READ | FILE_SHARE_WRITE, NULL,
                           OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    if (f == INVALID_HANDLE_VALUE) {
        wchar_t msg[512];
        wsprintfW(msg, L"未找到配置文件：\r\n%s\r\n\r\n（把 LinHelperZ.txt 放到客户端目录后点“重新載入”）", path);
        SetWindowTextW(g_edit, msg);
        return;
    }
    DWORD sz = GetFileSize(f, NULL);
    if (sz == INVALID_FILE_SIZE) sz = 0;
    if (sz > 512 * 1024) sz = 512 * 1024;
    BYTE *raw = (BYTE *)HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, sz + 4);
    if (!raw) { CloseHandle(f); return; }
    DWORD got = 0;
    ReadFile(f, raw, sz, &got, NULL);
    CloseHandle(f);

    /* LinHelperZ.txt 是 UTF-16LE（带 BOM）；若为 ANSI/UTF-8 则转成宽字符 */
    if (got >= 2 && raw[0] == 0xFF && raw[1] == 0xFE) {
        memmove(raw, raw + 2, got - 2);
        got -= 2;
    } else if (got >= 3 && raw[0] == 0xEF && raw[1] == 0xBB && raw[2] == 0xBF) {
        int wn = MultiByteToWideChar(CP_UTF8, 0, (char *)raw + 3, (int)got - 3, NULL, 0);
        wchar_t *w = (wchar_t *)HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, (wn + 1) * sizeof(wchar_t));
        if (w) {
            MultiByteToWideChar(CP_UTF8, 0, (char *)raw + 3, (int)got - 3, w, wn);
            w[wn] = 0;
            SetWindowTextW(g_edit, w);
            HeapFree(GetProcessHeap(), 0, w);
            HeapFree(GetProcessHeap(), 0, raw);
            return;
        }
    } else {
        int wn = MultiByteToWideChar(CP_ACP, 0, (char *)raw, (int)got, NULL, 0);
        wchar_t *w = (wchar_t *)HeapAlloc(GetProcessHeap(), HEAP_ZERO_MEMORY, (wn + 1) * sizeof(wchar_t));
        if (w) {
            MultiByteToWideChar(CP_ACP, 0, (char *)raw, (int)got, w, wn);
            w[wn] = 0;
            SetWindowTextW(g_edit, w);
            HeapFree(GetProcessHeap(), 0, w);
            HeapFree(GetProcessHeap(), 0, raw);
            return;
        }
    }
    got &= ~1u;
    raw[got] = 0; raw[got + 1] = 0;
    SetWindowTextW(g_edit, (wchar_t *)raw);
    HeapFree(GetProcessHeap(), 0, raw);
}

/* ---------- 游戏状态 ---------- */
static int read_game_state(void)
{
    /* TW13032701.bin 内置状态变量 [0x7AB4C4]（3 = 遊戲中）；镜像基址固定 0x400000 */
    void *p = (void *)(ULONG_PTR)0x007AB4C4;
    if (IsBadReadPtr(p, 4)) return -1;
    return (int)(*(volatile unsigned int *)p);
}

static void refresh_state(void)
{
    if (!g_state) return;
    int st = read_game_state();
    wchar_t buf[160];
    const wchar_t *name = L"";
    switch (st) {
    case 0: name = L"啟動中"; break;
    case 1: name = L"連線中"; break;
    case 2: name = L"等待登入"; break;
    case 3: name = L"遊戲中"; break;
    case 7: case 8: case 9: name = L"登入畫面"; break;
    default: break;
    }
    wsprintfW(buf, L"遊戲狀態 = %d（%s）    Home = 開/關本視窗", st, name);
    SetWindowTextW(g_state, buf);
}

/* ---------- 窗口 ---------- */
static void layout(HWND hwnd, int w, int h)
{
    MoveWindow(g_state, 12, 10, w - 24, 22, TRUE);
    MoveWindow(g_edit, 12, 38, w - 24, h - 86, TRUE);
    MoveWindow(GetDlgItem(hwnd, ID_BTN_RELOAD), w - 210, h - 38, 100, 26, TRUE);
    MoveWindow(GetDlgItem(hwnd, ID_BTN_HIDE),   w - 102, h - 38, 90, 26, TRUE);
}

static LRESULT CALLBACK wndproc(HWND hwnd, UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg) {
    case WM_CREATE:
        g_font = CreateFontW(-14, 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE,
                             DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
                             CLEARTYPE_QUALITY, DEFAULT_PITCH | FF_SWISS, L"Microsoft JhengHei");
        g_state = CreateWindowExW(0, L"STATIC", L"", WS_CHILD | WS_VISIBLE | SS_LEFT,
                                  0, 0, 0, 0, hwnd, (HMENU)(INT_PTR)ID_STATIC_ST, g_hinst, NULL);
        g_edit = CreateWindowExW(WS_EX_CLIENTEDGE, L"EDIT", L"",
                                 WS_CHILD | WS_VISIBLE | WS_VSCROLL | WS_HSCROLL |
                                 ES_MULTILINE | ES_READONLY | ES_AUTOVSCROLL | ES_AUTOHSCROLL,
                                 0, 0, 0, 0, hwnd, (HMENU)(INT_PTR)ID_EDIT_CFG, g_hinst, NULL);
        CreateWindowExW(0, L"BUTTON", L"重新載入", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                        0, 0, 0, 0, hwnd, (HMENU)(INT_PTR)ID_BTN_RELOAD, g_hinst, NULL);
        CreateWindowExW(0, L"BUTTON", L"隱藏", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                        0, 0, 0, 0, hwnd, (HMENU)(INT_PTR)ID_BTN_HIDE, g_hinst, NULL);
        if (g_font) {
            SendMessageW(g_state, WM_SETFONT, (WPARAM)g_font, TRUE);
            SendMessageW(g_edit,  WM_SETFONT, (WPARAM)g_font, TRUE);
            SendMessageW(GetDlgItem(hwnd, ID_BTN_RELOAD), WM_SETFONT, (WPARAM)g_font, TRUE);
            SendMessageW(GetDlgItem(hwnd, ID_BTN_HIDE),   WM_SETFONT, (WPARAM)g_font, TRUE);
        }
        {
            RECT rc; GetClientRect(hwnd, &rc);
            layout(hwnd, rc.right, rc.bottom);
        }
        SetTimer(hwnd, ID_TIMER_ST, 500, NULL);
        reload_config();
        refresh_state();
        return 0;
    case WM_SIZE:
        layout(hwnd, LOWORD(lp), HIWORD(lp));
        return 0;
    case WM_TIMER:
        if (wp == ID_TIMER_ST) refresh_state();
        return 0;
    case WM_COMMAND:
        if (LOWORD(wp) == ID_BTN_RELOAD) { reload_config(); refresh_state(); }
        else if (LOWORD(wp) == ID_BTN_HIDE) ShowWindow(hwnd, SW_HIDE);
        return 0;
    case WM_CLOSE:
        ShowWindow(hwnd, SW_HIDE);   /* 关闭 = 隐藏，不销毁（下个 Home 还能开） */
        return 0;
    case WM_DESTROY:
        if (g_font) { DeleteObject(g_font); g_font = NULL; }
        return 0;
    }
    return DefWindowProcW(hwnd, msg, wp, lp);
}

static void create_helper_window(void)
{
    if (g_hwnd) return;
    WNDCLASSEXW wc;
    ZeroMemory(&wc, sizeof(wc));
    wc.cbSize = sizeof(wc);
    wc.style = CS_HREDRAW | CS_VREDRAW;
    wc.lpfnWndProc = wndproc;
    wc.hInstance = g_hinst;
    wc.hIcon = LoadIconW(NULL, MAKEINTRESOURCEW(32512));
    wc.hCursor = LoadCursorW(NULL, MAKEINTRESOURCEW(32512));
    wc.hbrBackground = (HBRUSH)(COLOR_BTNFACE + 1);
    wc.lpszClassName = L"LinHelperZ";
    RegisterClassExW(&wc);

    int sw = GetSystemMetrics(SM_CXSCREEN), sh = GetSystemMetrics(SM_CYSCREEN);
    int w = 640, h = 460;
    g_hwnd = CreateWindowExW(WS_EX_TOOLWINDOW, L"LinHelperZ", L"LinHelperZ (自研版)",
                             WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX,
                             (sw - w) / 2, (sh - h) / 2, w, h,
                             NULL, NULL, g_hinst, NULL);
}

static void toggle_window(void)
{
    if (!g_hwnd || !IsWindow(g_hwnd)) {
        g_hwnd = NULL; g_edit = NULL; g_state = NULL;
        create_helper_window();
    }
    if (!g_hwnd) return;
    if (IsWindowVisible(g_hwnd)) {
        ShowWindow(g_hwnd, SW_HIDE);
    } else {
        reload_config();
        refresh_state();
        ShowWindow(g_hwnd, SW_SHOW);
        SetForegroundWindow(g_hwnd);
    }
}

/* ---------- 键盘钩子 ---------- */
static LRESULT CALLBACK kb_proc(int code, WPARAM wp, LPARAM lp)
{
    if (code == HC_ACTION && lp != 0) {
        /* 只在按下时触发（lParam bit31 == 0），忽略抬起 */
        if (((lp >> 16) & 0x8000) == 0) {
            if ((int)wp == VK_HOME) {
                toggle_window();
            }
        }
    }
    return CallNextHookEx(g_hook, code, wp, lp);
}

BOOL WINAPI DllMain(HINSTANCE hinst, DWORD reason, LPVOID reserved)
{
    (void)reserved;
    if (reason == DLL_PROCESS_ATTACH) {
        g_hinst = hinst;
        g_self = (HMODULE)hinst;
        DisableThreadLibraryCalls(hinst);
        /* 与厂商版一致：把键盘钩子挂在“执行 DllMain 的当前线程”上。
           Login.exe 用主线程劫持方式加载本 DLL，所以这里就是游戏主线程。 */
        g_hook = SetWindowsHookExW(WH_KEYBOARD, kb_proc, hinst, GetCurrentThreadId());
    } else if (reason == DLL_PROCESS_DETACH) {
        if (g_hook) { UnhookWindowsHookEx(g_hook); g_hook = NULL; }
    }
    return TRUE;
}
