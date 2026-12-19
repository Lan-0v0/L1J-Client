#include <windows.h>
#include <stdio.h>
int wmain(int argc, wchar_t** argv){
    if(argc<3){ wprintf(L"usage: inject32 <pid> <dll>\n"); return 2; }
    DWORD pid=(DWORD)_wtoi(argv[1]);
    const wchar_t* dll=argv[2];
    HANDLE ph=OpenProcess(PROCESS_ALL_ACCESS,FALSE,pid);
    if(!ph){ wprintf(L"OpenProcess failed %lu\n", GetLastError()); return 3; }
    size_t nb=(wcslen(dll)+1)*sizeof(wchar_t);
    void* mem=VirtualAllocEx(ph,NULL,nb,MEM_COMMIT|MEM_RESERVE,PAGE_READWRITE);
    if(!mem){ wprintf(L"VirtualAllocEx failed %lu\n", GetLastError()); return 4; }
    SIZE_T wr=0;
    if(!WriteProcessMemory(ph,mem,dll,nb,&wr)){ wprintf(L"WriteProcessMemory failed %lu\n", GetLastError()); return 5; }
    HMODULE k32=GetModuleHandleW(L"kernel32.dll");
    FARPROC load=GetProcAddress(k32,"LoadLibraryW");
    wprintf(L"k32=%p load=%p\n", k32, load);
    HANDLE th=CreateRemoteThread(ph,NULL,0,(LPTHREAD_START_ROUTINE)load,mem,0,NULL);
    if(!th){ wprintf(L"CreateRemoteThread failed %lu\n", GetLastError()); return 6; }
    WaitForSingleObject(th,10000);
    DWORD code=0; GetExitCodeThread(th,&code);
    wprintf(L"exit code = 0x%lx\n", code);
    return code?0:7;
}
