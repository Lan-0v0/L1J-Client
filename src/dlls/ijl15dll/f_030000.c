/* ===== 60030ac0  FUN_60030ac0  size=260 ===== */

/* WARNING: Removing unreachable block (ram,0x60030b56) */
/* WARNING: Removing unreachable block (ram,0x60030b37) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_60030ac0(void)

{
  int *piVar1;
  uint *puVar2;
  uint local_38;
  uint local_34;
  int local_2c;
  
  local_38 = 0;
  local_34 = 0;
  local_2c = 0;
  do {
    *(undefined1 *)((int)&DAT_60053c14 + local_2c) = 0x20;
    local_2c = local_2c + 1;
  } while (local_2c < 0xc);
  DAT_60053c20 = 0;
  piVar1 = (int *)cpuid_basic_info(0);
  DAT_60053c14 = piVar1[1];
  DAT_60053c18 = piVar1[2];
  DAT_60053c1c = piVar1[3];
  if (*piVar1 != 0) {
    puVar2 = (uint *)cpuid_Version_info(1);
    local_34 = puVar2[2];
    local_38 = *puVar2 & 0x3fff;
  }
  _DAT_60053c00 = local_38 >> 0xc;
  _DAT_60053c04 = local_38 >> 8 & 0xf;
  _DAT_60053c08 = local_38 >> 4 & 0xf;
  _DAT_60053c0c = local_38 & 0xf;
  _DAT_60053c10 = local_34;
  return;
}



/* ===== 60030c20  FUN_60030c20  size=12 ===== */

undefined * FUN_60030c20(void)

{
  return &DAT_60053c00;
}



/* ===== 60030c30  FUN_60030c30  size=231 ===== */

int FUN_60030c30(void)

{
  int iVar1;
  undefined *puVar2;
  int local_14;
  
  local_14 = FUN_60032170();
  if ((local_14 < 0) && (6 < local_14)) {
    FUN_60030ac0();
    puVar2 = FUN_60030c20();
    iVar1 = *(int *)(puVar2 + 4);
    if (iVar1 == 5) {
      if ((*(uint *)(puVar2 + 0x10) & 0x800000) == 0) {
        local_14 = 1;
      }
      else {
        local_14 = 3;
      }
    }
    else if (iVar1 == 6) {
      if (((*(uint *)(puVar2 + 0x10) & 0x800000) == 0) ||
         ((*(uint *)(puVar2 + 0x10) & 0x2000000) != 0)) {
        if ((*(uint *)(puVar2 + 0x10) & 0x2800000) == 0x2800000) {
          local_14 = 5;
        }
        else {
          local_14 = 2;
        }
      }
      else {
        local_14 = 4;
      }
    }
    else if (iVar1 == 0xf) {
      if ((*(uint *)(puVar2 + 0x10) & 0x4000000) == 0) {
        local_14 = 0;
      }
      else {
        local_14 = 6;
      }
    }
    else {
      local_14 = 0;
    }
  }
  return local_14;
}



/* ===== 60030d20  FUN_60030d20  size=90 ===== */

HANDLE __cdecl FUN_60030d20(LPCSTR param_1,uint param_2)

{
  HANDLE pvVar1;
  DWORD dwCreationDisposition;
  
  if ((param_2 & 0x40000000) == 0) {
    dwCreationDisposition = 3;
  }
  else {
    dwCreationDisposition = 2;
  }
  pvVar1 = CreateFileA(param_1,param_2,1,(LPSECURITY_ATTRIBUTES)0x0,dwCreationDisposition,0,
                       (HANDLE)0x0);
  if (pvVar1 == (HANDLE)0xffffffff) {
    pvVar1 = (HANDLE)0x0;
  }
  return pvVar1;
}



/* ===== 60030d80  FUN_60030d80  size=23 ===== */

void __cdecl FUN_60030d80(HANDLE param_1)

{
  CloseHandle(param_1);
  return;
}



/* ===== 60030da0  FUN_60030da0  size=54 ===== */

void __cdecl FUN_60030da0(HANDLE param_1,LPVOID param_2,DWORD param_3,LPDWORD param_4)

{
  ReadFile(param_1,param_2,param_3,param_4,(LPOVERLAPPED)0x0);
  return;
}



/* ===== 60030de0  FUN_60030de0  size=54 ===== */

void __cdecl FUN_60030de0(HANDLE param_1,LPCVOID param_2,DWORD param_3,LPDWORD param_4)

{
  WriteFile(param_1,param_2,param_3,param_4,(LPOVERLAPPED)0x0);
  return;
}



/* ===== 60030e20  FUN_60030e20  size=67 ===== */

bool __cdecl FUN_60030e20(HANDLE param_1,LONG param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = SetFilePointer(param_1,param_2,(PLONG)0x0,param_3);
  return DVar1 != 0xffffffff;
}



/* ===== 60030f00  FUN_60030f00  size=178 ===== */

void FUN_60030f00(void)

{
  if ((((DAT_60053d80 != (HMODULE)0x0) ||
       (DAT_60053d80 = LoadLibraryA(s_user32_60057640), DAT_60053d80 != (HMODULE)0x0)) &&
      (DAT_60053d74 = GetProcAddress(DAT_60053d80,s_MessageBoxA_60057660),
      DAT_60053d74 != (FARPROC)0x0)) &&
     ((DAT_60053d70 = GetProcAddress(DAT_60053d80,s_PeekMessageA_60057680),
      DAT_60053d70 != (FARPROC)0x0 &&
      (DAT_60053d6c = GetProcAddress(DAT_60053d80,s_PostQuitMessage_600576a0),
      DAT_60053d6c != (FARPROC)0x0)))) {
    DAT_60053d78 = GetProcAddress(DAT_60053d80,s_wsprintfA_600576c0);
  }
  return;
}



/* ===== 60030fc0  FUN_60030fc0  size=58 ===== */

void FUN_60030fc0(void)

{
  if (DAT_60053d80 != (HMODULE)0x0) {
    FreeLibrary(DAT_60053d80);
    DAT_60053d80 = (HMODULE)0x0;
  }
  DAT_60053d78 = 0;
  DAT_60053d6c = 0;
  DAT_60053d70 = 0;
  DAT_60053d74 = 0;
  return;
}



/* ===== 60031000  FUN_60031000  size=137 ===== */

void FUN_60031000(void)

{
  if ((((DAT_60053d7c != (HMODULE)0x0) ||
       (DAT_60053d7c = LoadLibraryA(s_advapi32_600576e0), DAT_60053d7c != (HMODULE)0x0)) &&
      (DAT_60053d68 = GetProcAddress(DAT_60053d7c,s_RegOpenKeyExA_60057700),
      DAT_60053d68 != (FARPROC)0x0)) &&
     (DAT_60053d64 = GetProcAddress(DAT_60053d7c,s_RegQueryValueExA_60057720),
     DAT_60053d64 != (FARPROC)0x0)) {
    DAT_60053d60 = GetProcAddress(DAT_60053d7c,s_RegCloseKey_60057740);
  }
  return;
}



/* ===== 60031090  FUN_60031090  size=53 ===== */

void FUN_60031090(void)

{
  if (DAT_60053d7c != (HMODULE)0x0) {
    FreeLibrary(DAT_60053d7c);
    DAT_60053d7c = (HMODULE)0x0;
  }
  DAT_60053d60 = 0;
  DAT_60053d64 = 0;
  DAT_60053d68 = 0;
  return;
}



/* ===== 600310d0  FUN_600310d0  size=604 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_600310d0(void)

{
  DAT_60053c74 = &LAB_60025d40;
  DAT_60053c7c = &LAB_60025d40;
  DAT_60053d54 = &LAB_60025e00;
  DAT_60053d50 = &LAB_60027430;
  DAT_60053c70 = &LAB_60026410;
  DAT_60053c68 = &LAB_60026410;
  DAT_60053c78 = &LAB_60027370;
  DAT_60053c88 = &LAB_6002ac30;
  DAT_60053c84 = &LAB_60029a90;
  DAT_60053c80 = &LAB_60029d50;
  DAT_60053c6c = &LAB_60027870;
  DAT_60053d4c = &LAB_600264c0;
  DAT_60053d48 = &LAB_600268d0;
  DAT_60053d44 = &LAB_60026e70;
  DAT_60053d40 = &LAB_600270c0;
  DAT_60053d3c = &LAB_60027900;
  DAT_60053d38 = &LAB_60027df0;
  DAT_60053d34 = &LAB_60028300;
  DAT_60053d30 = &LAB_60028600;
  DAT_60053d2c = 0;
  DAT_60053d28 = 0;
  DAT_60053d24 = 0;
  DAT_60053d20 = 0;
  DAT_60053d1c = 0;
  DAT_60053d18 = &LAB_60041b30;
  DAT_60053d14 = &LAB_60041bf0;
  DAT_60053d10 = 0;
  DAT_60053d0c = &LAB_60014590;
  DAT_60053d08 = &LAB_60017bc0;
  DAT_60053d04 = &LAB_600163f0;
  DAT_60053d00 = &LAB_60014f50;
  DAT_60053cfc = &LAB_60018790;
  DAT_60053cf8 = &LAB_60017520;
  DAT_60053cf4 = &LAB_6001be90;
  DAT_60053cf0 = &LAB_6001d0e0;
  DAT_60053cec = &LAB_6001cae0;
  DAT_60053ce8 = &LAB_6001d970;
  DAT_60053ce4 = &LAB_60019180;
  DAT_60053ce0 = &LAB_60019b70;
  DAT_60053cdc = &LAB_6001b600;
  DAT_60053cd8 = &LAB_6001ba40;
  DAT_60053cd4 = 0;
  DAT_60053cd0 = &LAB_60008bd0;
  DAT_60053ccc = &LAB_60009d70;
  DAT_60053cc8 = &LAB_600071b0;
  DAT_60053cc4 = &LAB_60009050;
  DAT_60053cc0 = &LAB_6000aa60;
  DAT_60053cbc = &LAB_60008590;
  DAT_60053cb8 = &LAB_6000aed0;
  DAT_60053cb4 = &LAB_6000c330;
  DAT_60053cb0 = &LAB_6000d590;
  _DAT_60053cac = FUN_60011430;
  DAT_60053ca8 = &LAB_60011ef0;
  DAT_60053ca4 = &LAB_600118d0;
  DAT_60053ca0 = &LAB_60010cb0;
  DAT_60053c9c = &LAB_60012320;
  DAT_60053c98 = &LAB_6000dbf0;
  DAT_60053c94 = &LAB_6000f260;
  DAT_60053c90 = &LAB_60010720;
  DAT_60053c8c = &LAB_60011070;
  DAT_60053c64 = &DAT_60030ec0;
  return;
}



/* ===== 60031330  FUN_60031330  size=604 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_60031330(void)

{
  DAT_60053c74 = &LAB_60025d40;
  DAT_60053c7c = &LAB_60025d40;
  DAT_60053d54 = &LAB_60025e00;
  DAT_60053d50 = &LAB_60027430;
  DAT_60053c70 = &LAB_60026410;
  DAT_60053c68 = &LAB_60026410;
  DAT_60053c78 = &LAB_60027370;
  DAT_60053c88 = &LAB_6002ac30;
  DAT_60053c84 = &LAB_60029a90;
  DAT_60053c80 = &LAB_60029d50;
  DAT_60053c6c = &LAB_60027870;
  DAT_60053d4c = &LAB_600264c0;
  DAT_60053d48 = &LAB_600268d0;
  DAT_60053d44 = &LAB_60026e70;
  DAT_60053d40 = &LAB_600270c0;
  DAT_60053d3c = &LAB_60027900;
  DAT_60053d38 = &LAB_60027df0;
  DAT_60053d34 = &LAB_60028300;
  DAT_60053d30 = &LAB_60028600;
  DAT_60053d2c = 0;
  DAT_60053d28 = 0;
  DAT_60053d24 = 0;
  DAT_60053d20 = 0;
  DAT_60053d1c = 0;
  DAT_60053d18 = &LAB_60041b30;
  DAT_60053d14 = &LAB_60041bf0;
  DAT_60053d10 = 0;
  DAT_60053d0c = &LAB_60014590;
  DAT_60053d08 = &LAB_60017bc0;
  DAT_60053d04 = &LAB_600163f0;
  DAT_60053d00 = &LAB_60014f50;
  DAT_60053cfc = &LAB_60018790;
  DAT_60053cf8 = &LAB_60017520;
  DAT_60053cf4 = &LAB_6001be90;
  DAT_60053cf0 = &LAB_6001d0e0;
  DAT_60053cec = &LAB_6001cae0;
  DAT_60053ce8 = &LAB_6001d970;
  DAT_60053ce4 = &LAB_60019180;
  DAT_60053ce0 = &LAB_60019b70;
  DAT_60053cdc = &LAB_6001b600;
  DAT_60053cd8 = &LAB_6001ba40;
  DAT_60053cd4 = 0;
  DAT_60053cd0 = &LAB_60008bd0;
  DAT_60053ccc = &LAB_60009d70;
  DAT_60053cc8 = &LAB_600071b0;
  DAT_60053cc4 = &LAB_60009050;
  DAT_60053cc0 = &LAB_6000aa60;
  DAT_60053cbc = &LAB_60008590;
  DAT_60053cb8 = &LAB_6000aed0;
  DAT_60053cb4 = &LAB_6000c330;
  DAT_60053cb0 = &LAB_6000d590;
  _DAT_60053cac = FUN_60011430;
  DAT_60053ca8 = &LAB_60011ef0;
  DAT_60053ca4 = &LAB_600118d0;
  DAT_60053ca0 = &LAB_60010cb0;
  DAT_60053c9c = &LAB_60012320;
  DAT_60053c98 = &LAB_6000dbf0;
  DAT_60053c94 = &LAB_6000f260;
  DAT_60053c90 = &LAB_60010720;
  DAT_60053c8c = &LAB_60011070;
  DAT_60053c64 = &DAT_60030ec0;
  return;
}



/* ===== 60031590  FUN_60031590  size=604 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_60031590(void)

{
  DAT_60053c74 = &LAB_60028630;
  DAT_60053c7c = &LAB_60028630;
  DAT_60053d54 = &LAB_60028910;
  DAT_60053d50 = &LAB_60029680;
  DAT_60053c70 = &LAB_60026410;
  DAT_60053c68 = &LAB_60026410;
  DAT_60053c78 = &LAB_60029620;
  DAT_60053c88 = &LAB_6002d660;
  DAT_60053c84 = FUN_6002cba0;
  DAT_60053c80 = &LAB_6002bf60;
  DAT_60053c6c = &LAB_600296e0;
  DAT_60053d4c = &LAB_60028ed0;
  DAT_60053d48 = &LAB_600268d0;
  DAT_60053d44 = &LAB_60026e70;
  DAT_60053d40 = &LAB_600270c0;
  DAT_60053d3c = &LAB_60029720;
  DAT_60053d38 = &LAB_60027df0;
  DAT_60053d34 = &LAB_60028300;
  DAT_60053d30 = &LAB_60028600;
  DAT_60053d2c = 0;
  DAT_60053d28 = 0;
  DAT_60053d24 = 0;
  DAT_60053d20 = 0;
  DAT_60053d1c = 0;
  DAT_60053d18 = &LAB_60041ba0;
  DAT_60053d14 = &LAB_60042690;
  DAT_60053d10 = 0;
  DAT_60053d0c = &LAB_600236c0;
  DAT_60053d08 = &LAB_600254a0;
  DAT_60053d04 = &LAB_60024740;
  DAT_60053d00 = &LAB_600239a0;
  DAT_60053cfc = &LAB_60025880;
  DAT_60053cf8 = &LAB_60024e80;
  DAT_60053cf4 = &LAB_6001be90;
  DAT_60053cf0 = &LAB_6001d0e0;
  DAT_60053cec = &LAB_6001cae0;
  DAT_60053ce8 = &LAB_6001d970;
  DAT_60053ce4 = FUN_60023370;
  DAT_60053ce0 = &LAB_60024f90;
  DAT_60053cdc = &LAB_60024070;
  DAT_60053cd8 = &LAB_6001ba40;
  DAT_60053cd4 = 0;
  DAT_60053cd0 = &LAB_6001fec0;
  DAT_60053ccc = &LAB_60022250;
  DAT_60053cc8 = &LAB_600211c0;
  DAT_60053cc4 = &LAB_60020100;
  DAT_60053cc0 = &LAB_600225e0;
  DAT_60053cbc = &LAB_60021830;
  DAT_60053cb8 = &LAB_60020340;
  DAT_60053cb4 = &LAB_60023050;
  DAT_60053cb0 = &LAB_600218b0;
  _DAT_60053cac = FUN_60011430;
  DAT_60053ca8 = &LAB_60011ef0;
  DAT_60053ca4 = &LAB_600118d0;
  DAT_60053ca0 = &LAB_60010cb0;
  DAT_60053c9c = &LAB_60012320;
  DAT_60053c98 = &LAB_6001fc90;
  DAT_60053c94 = &LAB_60021e80;
  DAT_60053c90 = &LAB_60020520;
  DAT_60053c8c = &LAB_60011070;
  DAT_60053c64 = &LAB_60030ed0;
  return;
}



/* ===== 600317f0  FUN_600317f0  size=604 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_600317f0(void)

{
  DAT_60053c74 = &LAB_60025d40;
  DAT_60053c7c = &LAB_60025d40;
  DAT_60053d54 = &LAB_60025e00;
  DAT_60053d50 = &LAB_60027430;
  DAT_60053c70 = &LAB_60026410;
  DAT_60053c68 = &LAB_60026410;
  DAT_60053c78 = &LAB_60027370;
  DAT_60053c88 = &LAB_6002ac30;
  DAT_60053c84 = &LAB_60029a90;
  DAT_60053c80 = &LAB_60029d50;
  DAT_60053c6c = &LAB_60027870;
  DAT_60053d4c = &LAB_600264c0;
  DAT_60053d48 = &LAB_600268d0;
  DAT_60053d44 = &LAB_60026e70;
  DAT_60053d40 = &LAB_600270c0;
  DAT_60053d3c = &LAB_60027900;
  DAT_60053d38 = &LAB_60027df0;
  DAT_60053d34 = &LAB_60028300;
  DAT_60053d30 = &LAB_60028600;
  DAT_60053d2c = 0;
  DAT_60053d28 = 0;
  DAT_60053d24 = 0;
  DAT_60053d20 = 0;
  DAT_60053d1c = 0;
  DAT_60053d18 = &LAB_60041b30;
  DAT_60053d14 = &LAB_60041bf0;
  DAT_60053d10 = 0;
  DAT_60053d0c = &LAB_60014590;
  DAT_60053d08 = &LAB_60017bc0;
  DAT_60053d04 = &LAB_600163f0;
  DAT_60053d00 = &LAB_60014f50;
  DAT_60053cfc = &LAB_60018790;
  DAT_60053cf8 = &LAB_60017520;
  DAT_60053cf4 = &LAB_6001be90;
  DAT_60053cf0 = &LAB_6001d0e0;
  DAT_60053cec = &LAB_6001cae0;
  DAT_60053ce8 = &LAB_6001d970;
  DAT_60053ce4 = &LAB_60019180;
  DAT_60053ce0 = &LAB_60019b70;
  DAT_60053cdc = &LAB_6001b600;
  DAT_60053cd8 = &LAB_6001ba40;
  DAT_60053cd4 = 0;
  DAT_60053cd0 = &LAB_60008bd0;
  DAT_60053ccc = &LAB_60009d70;
  DAT_60053cc8 = &LAB_600071b0;
  DAT_60053cc4 = &LAB_60009050;
  DAT_60053cc0 = &LAB_6000aa60;
  DAT_60053cbc = &LAB_60008590;
  DAT_60053cb8 = &LAB_6000aed0;
  DAT_60053cb4 = &LAB_6000c330;
  DAT_60053cb0 = &LAB_6000d590;
  _DAT_60053cac = FUN_60011430;
  DAT_60053ca8 = &LAB_60011ef0;
  DAT_60053ca4 = &LAB_600118d0;
  DAT_60053ca0 = &LAB_60010cb0;
  DAT_60053c9c = &LAB_60012320;
  DAT_60053c98 = &LAB_6000dbf0;
  DAT_60053c94 = &LAB_6000f260;
  DAT_60053c90 = &LAB_60010720;
  DAT_60053c8c = &LAB_60011070;
  DAT_60053c64 = &DAT_60030ec0;
  return;
}



/* ===== 60031a50  FUN_60031a50  size=604 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_60031a50(void)

{
  DAT_60053c74 = &LAB_60028630;
  DAT_60053c7c = &LAB_60028630;
  DAT_60053d54 = &LAB_60028910;
  DAT_60053d50 = &LAB_60029680;
  DAT_60053c70 = &LAB_60026410;
  DAT_60053c68 = &LAB_60026410;
  DAT_60053c78 = &LAB_60029620;
  DAT_60053c88 = &LAB_6002d660;
  DAT_60053c84 = &LAB_6002c440;
  DAT_60053c80 = &LAB_6002bf60;
  DAT_60053c6c = &LAB_600296e0;
  DAT_60053d4c = &LAB_60028ed0;
  DAT_60053d48 = &LAB_600268d0;
  DAT_60053d44 = &LAB_60026e70;
  DAT_60053d40 = &LAB_600270c0;
  DAT_60053d3c = &LAB_60029720;
  DAT_60053d38 = &LAB_60027df0;
  DAT_60053d34 = &LAB_60028300;
  DAT_60053d30 = &LAB_60028600;
  DAT_60053d2c = 0;
  DAT_60053d28 = 0;
  DAT_60053d24 = 0;
  DAT_60053d20 = 0;
  DAT_60053d1c = 0;
  DAT_60053d18 = &LAB_60041ba0;
  DAT_60053d14 = &LAB_60042690;
  DAT_60053d10 = 0;
  DAT_60053d0c = &LAB_600236c0;
  DAT_60053d08 = &LAB_600254a0;
  DAT_60053d04 = &LAB_60024740;
  DAT_60053d00 = &LAB_600239a0;
  DAT_60053cfc = &LAB_60025880;
  DAT_60053cf8 = &LAB_60024e80;
  DAT_60053cf4 = &LAB_6001be90;
  DAT_60053cf0 = &LAB_6001d0e0;
  DAT_60053cec = &LAB_6001cae0;
  DAT_60053ce8 = &LAB_6001d970;
  DAT_60053ce4 = FUN_60023370;
  DAT_60053ce0 = &LAB_60024f90;
  DAT_60053cdc = &LAB_60024070;
  DAT_60053cd8 = &LAB_6001ba40;
  DAT_60053cd4 = 0;
  DAT_60053cd0 = &LAB_6001fec0;
  DAT_60053ccc = &LAB_60022250;
  DAT_60053cc8 = &LAB_600211c0;
  DAT_60053cc4 = &LAB_60020100;
  DAT_60053cc0 = &LAB_600225e0;
  DAT_60053cbc = &LAB_60021830;
  DAT_60053cb8 = &LAB_60020340;
  DAT_60053cb4 = &LAB_60023050;
  DAT_60053cb0 = &LAB_600218b0;
  _DAT_60053cac = FUN_60011430;
  DAT_60053ca8 = &LAB_60011ef0;
  DAT_60053ca4 = &LAB_600118d0;
  DAT_60053ca0 = &LAB_60010cb0;
  DAT_60053c9c = &LAB_60012320;
  DAT_60053c98 = &LAB_6001fc90;
  DAT_60053c94 = &LAB_60021e80;
  DAT_60053c90 = &LAB_60020520;
  DAT_60053c8c = &LAB_60011070;
  DAT_60053c64 = &LAB_60030ed0;
  return;
}



/* ===== 60031cb0  FUN_60031cb0  size=604 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_60031cb0(void)

{
  DAT_60053c74 = &LAB_60028630;
  DAT_60053c7c = &LAB_60028630;
  DAT_60053d54 = &LAB_60028910;
  DAT_60053d50 = &LAB_600296a0;
  DAT_60053c70 = &LAB_60026410;
  DAT_60053c68 = &LAB_60026410;
  DAT_60053c78 = &LAB_60029640;
  DAT_60053c88 = FUN_6002db20;
  DAT_60053c84 = &LAB_6002c440;
  DAT_60053c80 = &LAB_6002bf60;
  DAT_60053c6c = &LAB_600296e0;
  DAT_60053d4c = &LAB_60028ed0;
  DAT_60053d48 = &LAB_600268d0;
  DAT_60053d44 = &LAB_60026e70;
  DAT_60053d40 = &LAB_600270c0;
  DAT_60053d3c = &LAB_60029740;
  DAT_60053d38 = &LAB_60027df0;
  DAT_60053d34 = &LAB_60028300;
  DAT_60053d30 = &LAB_60028600;
  DAT_60053d2c = 0;
  DAT_60053d28 = 0;
  DAT_60053d24 = 0;
  DAT_60053d20 = 0;
  DAT_60053d1c = 0;
  DAT_60053d18 = &LAB_60041ba0;
  DAT_60053d14 = &LAB_60042690;
  DAT_60053d10 = 0;
  DAT_60053d0c = &LAB_600236c0;
  DAT_60053d08 = &LAB_600254a0;
  DAT_60053d04 = &LAB_60024740;
  DAT_60053d00 = &LAB_600239a0;
  DAT_60053cfc = &LAB_60025880;
  DAT_60053cf8 = &LAB_60024e80;
  DAT_60053cf4 = &LAB_6001be90;
  DAT_60053cf0 = &LAB_6001d0e0;
  DAT_60053cec = &LAB_6001cae0;
  DAT_60053ce8 = &LAB_6001d970;
  DAT_60053ce4 = FUN_60023370;
  DAT_60053ce0 = &LAB_60024f90;
  DAT_60053cdc = &LAB_60024070;
  DAT_60053cd8 = &LAB_6001ba40;
  DAT_60053cd4 = 0;
  DAT_60053cd0 = &LAB_6001fec0;
  DAT_60053ccc = &LAB_60022970;
  DAT_60053cc8 = &LAB_600211c0;
  DAT_60053cc4 = &LAB_60020100;
  DAT_60053cc0 = &LAB_60022ce0;
  DAT_60053cbc = &LAB_60021830;
  DAT_60053cb8 = &LAB_60020340;
  DAT_60053cb4 = &LAB_60023050;
  DAT_60053cb0 = &LAB_600218b0;
  _DAT_60053cac = FUN_60011430;
  DAT_60053ca8 = &LAB_60011ef0;
  DAT_60053ca4 = &LAB_600118d0;
  DAT_60053ca0 = &LAB_60010cb0;
  DAT_60053c9c = &LAB_60012320;
  DAT_60053c98 = &LAB_6001fc90;
  DAT_60053c94 = &LAB_60021e80;
  DAT_60053c90 = &LAB_60020520;
  DAT_60053c8c = &LAB_60011070;
  DAT_60053c64 = &LAB_60030ed0;
  return;
}



/* ===== 60031f10  FUN_60031f10  size=604 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_60031f10(void)

{
  DAT_60053c74 = &LAB_60028630;
  DAT_60053c7c = &LAB_60028630;
  DAT_60053d54 = &LAB_60028910;
  DAT_60053d50 = &LAB_600296c0;
  DAT_60053c70 = &LAB_60026410;
  DAT_60053c68 = &LAB_60026410;
  DAT_60053c78 = &LAB_60029660;
  DAT_60053c88 = &LAB_6002d660;
  DAT_60053c84 = &LAB_6002c440;
  DAT_60053c80 = &LAB_6002bf60;
  DAT_60053c6c = &LAB_60029700;
  DAT_60053d4c = &LAB_60028ed0;
  DAT_60053d48 = &LAB_600268d0;
  DAT_60053d44 = &LAB_60026e70;
  DAT_60053d40 = &LAB_600270c0;
  DAT_60053d3c = &LAB_60029760;
  DAT_60053d38 = &LAB_60027df0;
  DAT_60053d34 = &LAB_60028300;
  DAT_60053d30 = &LAB_60028600;
  DAT_60053d2c = 0;
  DAT_60053d28 = 0;
  DAT_60053d24 = 0;
  DAT_60053d20 = 0;
  DAT_60053d1c = 0;
  DAT_60053d18 = &LAB_60041ba0;
  DAT_60053d14 = &LAB_60042690;
  DAT_60053d10 = 0;
  DAT_60053d0c = &LAB_600236c0;
  DAT_60053d08 = &LAB_600254a0;
  DAT_60053d04 = &LAB_60024740;
  DAT_60053d00 = &LAB_600239a0;
  DAT_60053cfc = &LAB_60025880;
  DAT_60053cf8 = &LAB_60024e80;
  DAT_60053cf4 = &LAB_6001be90;
  DAT_60053cf0 = &LAB_6001d0e0;
  DAT_60053cec = &LAB_6001cae0;
  DAT_60053ce8 = &LAB_6001d970;
  DAT_60053ce4 = FUN_60023370;
  DAT_60053ce0 = &LAB_60024f90;
  DAT_60053cdc = &LAB_60024070;
  DAT_60053cd8 = &LAB_6001ba40;
  DAT_60053cd4 = 0;
  DAT_60053cd0 = &LAB_6001fec0;
  DAT_60053ccc = &LAB_60022970;
  DAT_60053cc8 = &LAB_600211c0;
  DAT_60053cc4 = &LAB_60020100;
  DAT_60053cc0 = &LAB_60022ce0;
  DAT_60053cbc = &LAB_60021830;
  DAT_60053cb8 = &LAB_60020340;
  DAT_60053cb4 = &LAB_60023050;
  DAT_60053cb0 = &LAB_600218b0;
  _DAT_60053cac = FUN_60011430;
  DAT_60053ca8 = &LAB_60011ef0;
  DAT_60053ca4 = &LAB_600118d0;
  DAT_60053ca0 = &LAB_60010cb0;
  DAT_60053c9c = &LAB_60012320;
  DAT_60053c98 = &LAB_6001fc90;
  DAT_60053c94 = &LAB_60021e80;
  DAT_60053c90 = &LAB_60020520;
  DAT_60053c8c = &LAB_60011070;
  DAT_60053c64 = &LAB_60030ed0;
  return;
}



/* ===== 60032170  FUN_60032170  size=204 ===== */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_60032170(void)

{
  int iVar1;
  int local_14 [4];
  
  local_14[3] = 4;
  local_14[1] = 4;
  iVar1 = 0xffffffff;
  local_14[0] = 0;
  local_14[2] = 0xffffffff;
  if (((DAT_60053d68 != (code *)0x0) && (DAT_60053d64 != (code *)0x0)) &&
     (DAT_60053d60 != (code *)0x0)) {
    iVar1 = (*DAT_60053d68)(0x80000002,PTR_s_Software_Intel_Corporation_PLSui_60050080,0,1,local_14)
    ;
    if (iVar1 == 0) {
      (*DAT_60053d64)(local_14[0],PTR_s_USECPU_60050084,0,local_14 + 3,local_14 + 2,local_14 + 1);
    }
    iVar1 = local_14[2];
    if (local_14[0] != 0) {
      (*DAT_60053d60)(local_14[0]);
      iVar1 = local_14[2];
    }
  }
  return iVar1;
}



/* ===== 60032240  FUN_60032240  size=156 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_60032240(void)

{
  int iVar1;
  undefined *puVar2;
  
  FUN_60030f00();
  FUN_60031000();
  iVar1 = FUN_60030c30();
  puVar2 = FUN_60030c20();
  DAT_60053d58 = &LAB_60030ea0;
  DAT_60053d5c = &LAB_60030e70;
  if ((*(uint *)(puVar2 + 0x10) & 0x10) == 0) {
    _DAT_60053c60 = &LAB_60030ee0;
  }
  else {
    _DAT_60053c60 = &LAB_60030ef0;
  }
  if (iVar1 == 1) {
    FUN_60031330();
  }
  else if (iVar1 == 2) {
    FUN_600317f0();
  }
  else if (iVar1 == 3) {
    FUN_60031590();
  }
  else if (iVar1 == 4) {
    FUN_60031a50();
  }
  else if (iVar1 == 5) {
    FUN_60031cb0();
  }
  else if (iVar1 == 6) {
    FUN_60031f10();
  }
  else {
    FUN_600310d0();
  }
  return 1;
}



/* ===== 600322e0  FUN_600322e0  size=15 ===== */

void FUN_600322e0(void)

{
  FUN_60030fc0();
  FUN_60031090();
  return;
}



/* ===== 60032300  ijlInit  size=1682 ===== */

int ijlInit(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  int local_3c;
  int local_24;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
                    /* 0x32300  2  ijlInit */
  puStack_c = &DAT_6005776c;
  puStack_10 = &LAB_60047a50;
  local_14 = ExceptionList;
  local_3c = 0;
  local_8 = 0;
  ExceptionList = &local_14;
  FUN_60032240();
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 3;
  param_1[6] = 2;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 3;
  param_1[0xe] = 3;
  param_1[0xf] = 1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 1;
  param_1[0x13] = 1;
  param_1[0x14] = 0x4b;
  param_1[0x33] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 1;
  param_1[0x1e] = param_1[1];
  param_1[0x1f] = param_1[2];
  param_1[0x20] = param_1[3];
  param_1[0x21] = param_1[4];
  param_1[0x22] = param_1[5];
  param_1[0x23] = param_1[6];
  param_1[0x24] = param_1[7];
  param_1[0x25] = 0;
  param_1[0x27] = param_1[9];
  param_1[0x26] = param_1[8];
  param_1[0x28] = param_1[10];
  param_1[0x29] = param_1[0xb];
  param_1[0x2a] = param_1[0xc];
  param_1[0x2b] = param_1[0xd];
  param_1[0x2c] = param_1[0xe];
  param_1[0x2d] = param_1[0xf];
  param_1[0x2e] = param_1[0x10];
  param_1[0x2f] = param_1[0x11];
  param_1[0x30] = param_1[0x12];
  param_1[0x31] = param_1[0x13];
  param_1[0x32] = param_1[0x14];
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0xddb] = 0;
  param_1[0xddc] = 0;
  param_1[0xdcf] = 0;
  param_1[0xdd0] = 0;
  param_1[0xdd1] = 0;
  param_1[0xdd2] = 0;
  param_1[0xdd3] = 0;
  param_1[0xdd4] = 0;
  param_1[0xdd5] = 0;
  param_1[0xdd6] = 0;
  param_1[0xdd7] = 0;
  param_1[0xdd8] = 0;
  param_1[0xdd9] = 0;
  param_1[0xdda] = 0;
  param_1[0x3d] = (int)param_1 + 0xffU & 0xfffffff8;
  param_1[0x6a] = (int)param_1 + 0x1b3U & 0xfffffff8;
  param_1[0x97] = (int)param_1 + 0x267U & 0xfffffff8;
  param_1[0xc4] = (int)param_1 + 0x31bU & 0xfffffff8;
  param_1[0xe0d] = 1;
  param_1[0xdff] = 0;
  param_1[0xe00] = 0;
  param_1[0xe01] = 0;
  param_1[0xe02] = 0;
  param_1[0xe03] = 0;
  param_1[0xe04] = 0;
  param_1[0xe05] = 0;
  param_1[0xe06] = 4;
  param_1[0xe07] = 0;
  param_1[0xe08] = 0;
  pvVar1 = operator_new(0x40);
  param_1[0xe09] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    local_3c = -5;
  }
  else {
    (*DAT_60053d58)(pvVar1,param_1[0xe06] << 4);
    param_1[0xe0a] = 0;
    param_1[0xe0b] = 0;
    param_1[0xe0c] = 0;
    param_1[0x1220] = 0;
    param_1[0x1221] = 0;
    param_1[0xe0e] = 0;
    param_1[0x1222] = 0;
    param_1[0xddd] = 0;
    *(undefined1 *)(param_1 + 0xdde) = 0;
    param_1[0xddf] = 0;
    *(undefined1 *)(param_1 + 0xde0) = 0;
    param_1[0xde1] = 0;
    *(undefined1 *)(param_1 + 0xde2) = 0;
    param_1[0xde3] = 0;
    *(undefined1 *)(param_1 + 0xde4) = 0;
    param_1[0xde5] = 0;
    param_1[0xde6] = 0;
    *(undefined1 *)(param_1 + 0xde7) = 0;
    *(undefined1 *)((int)param_1 + 0x379d) = 0;
    param_1[0xde8] = 0;
    param_1[0xde9] = 0;
    *(undefined1 *)(param_1 + 0xdea) = 0;
    *(undefined1 *)((int)param_1 + 0x37a9) = 0;
    param_1[0xdeb] = 0;
    param_1[0xdec] = 0;
    *(undefined1 *)(param_1 + 0xded) = 0;
    *(undefined1 *)((int)param_1 + 0x37b5) = 0;
    param_1[0xdee] = 0;
    param_1[0xdef] = 0;
    *(undefined1 *)(param_1 + 0xdf0) = 0;
    *(undefined1 *)((int)param_1 + 0x37c1) = 0;
    param_1[0xdf1] = 0;
    param_1[0xdf2] = 0;
    *(undefined1 *)(param_1 + 0xdf3) = 0;
    *(undefined1 *)((int)param_1 + 0x37cd) = 0;
    param_1[0xdf4] = 0;
    param_1[0xdf5] = 0;
    *(undefined1 *)(param_1 + 0xdf6) = 0;
    *(undefined1 *)((int)param_1 + 0x37d9) = 0;
    param_1[0xdf7] = 0;
    param_1[0xdf8] = 0;
    *(undefined1 *)(param_1 + 0xdf9) = 0;
    *(undefined1 *)((int)param_1 + 0x37e5) = 0;
    param_1[0xdfa] = 0;
    param_1[0xdfb] = 0;
    *(undefined1 *)(param_1 + 0xdfc) = 0;
    *(undefined1 *)((int)param_1 + 0x37f1) = 0;
    param_1[0x38] = 2;
    param_1[0x39] = 2;
    param_1[0x3a] = 2;
    param_1[0x37] = 2;
    param_1[0x36] = 2;
    *(undefined1 *)(param_1 + 0xdfd) = 0;
    *(undefined1 *)(param_1 + 0xdfe) = 0;
    *(undefined1 *)((int)param_1 + 0x37f5) = 1;
    *(undefined1 *)((int)param_1 + 0x37f9) = 1;
    *(undefined1 *)((int)param_1 + 0x37f6) = 1;
    *(undefined1 *)((int)param_1 + 0x37fa) = 1;
    *(undefined1 *)((int)param_1 + 0x37f7) = 1;
    *(undefined1 *)((int)param_1 + 0x37fb) = 1;
    *(undefined4 *)(param_1[0xe09] + 0xc) = 0;
    *(undefined4 *)(param_1[0xe09] + 0x1c) = 1;
    *(undefined4 *)(param_1[0xe09] + 0x2c) = 1;
    *(undefined4 *)(param_1[0xe09] + 0x3c) = 1;
    param_1[0xe1f] = 0;
    param_1[0xe14] = 0;
    param_1[0xe15] = 0;
    param_1[0xe16] = 0;
    param_1[0xe17] = 0;
    param_1[0xe1b] = 0;
    param_1[0xe19] = 0;
    param_1[0xe1a] = 0;
    iVar2 = FUN_60030c30();
    param_1[0xe1d] = iVar2;
    param_1[0xe13] = 0;
    param_1[0xe18] = 0;
    param_1[0xe10] = 0;
    param_1[0xe11] = 0;
    *(undefined1 *)(param_1 + 0xe1c) = 0;
    param_1[0xe1e] = 0;
    param_1[0x1223] = 0;
    param_1[0x138c] = iVar2;
    param_1[0x138d] = 0;
    param_1[0x138e] = 0;
    param_1[0x138f] = 0;
    param_1[0x1390] = 0;
    param_1[0x1391] = 0;
    *(undefined2 *)(param_1 + 0x1392) = 100;
    *(undefined2 *)((int)param_1 + 0x4e4a) = 0;
    *(undefined2 *)(param_1 + 0x1393) = 0;
    param_1[0x1394] = 0;
    *(undefined2 *)(param_1 + 0x1395) = 0x101;
    *(undefined1 *)((int)param_1 + 0x4e56) = 0;
    *(undefined2 *)(param_1 + 0x1396) = 1;
    *(undefined2 *)((int)param_1 + 0x4e5a) = 1;
    param_1[0x1397] = 0;
    *(undefined2 *)(param_1 + 0x1398) = 0;
    local_8 = 0xffffffff;
  }
  if (local_3c < 0) {
    local_24 = 0;
    do {
      if (param_1[local_24 + 0xdcf] != 0) {
        FUN_60047a3d((undefined *)param_1[local_24 + 0xdcf]);
        param_1[local_24 + 0xdcf] = 0;
      }
      local_24 = local_24 + 1;
    } while (local_24 < 4);
    if (param_1[0xe09] != 0) {
      FUN_60047a3d((undefined *)param_1[0xe09]);
      param_1[0xe09] = 0;
      param_1[0xe06] = 0;
    }
    if (param_1[0x138f] != 0) {
      FUN_60047a3d((undefined *)param_1[0x138f]);
      param_1[0x138f] = 0;
    }
    if (param_1[0x1222] != 0) {
      FUN_60047a3d((undefined *)param_1[0x1222]);
      param_1[0x1222] = 0;
    }
    if (param_1[0xe0e] != 0) {
      if (*(int *)(param_1[0xe0e] + 0x34) != 0) {
        FUN_60047a3d(*(undefined **)(param_1[0xe0e] + 0x34));
        *(undefined4 *)(param_1[0xe0e] + 0x34) = 0;
      }
      FUN_60047a3d((undefined *)param_1[0xe0e]);
      param_1[0xe0e] = 0;
    }
  }
  ExceptionList = local_14;
  return local_3c;
}



/* ===== 600329c0  ijlFree  size=687 ===== */

undefined4 ijlFree(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 local_2c;
  int local_24;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
                    /* 0x329c0  3  ijlFree */
  puStack_c = &DAT_60057784;
  puStack_10 = &LAB_60047a50;
  local_14 = ExceptionList;
  local_2c = 0;
  local_8 = 0;
  ExceptionList = &local_14;
  if (*(HANDLE *)(param_1 + 0x387c) != (HANDLE)0x0) {
    ExceptionList = &local_14;
    iVar1 = FUN_60030d80(*(HANDLE *)(param_1 + 0x387c));
    if (iVar1 == 0) {
      local_2c = 0xfffffff7;
      goto LAB_60032ba2;
    }
    *(undefined4 *)(param_1 + 0x387c) = 0;
  }
  local_24 = 0;
  do {
    puVar2 = *(undefined **)(param_1 + 0x373c + local_24 * 4);
    if (puVar2 != (undefined *)0x0) {
      FUN_60047a3d(puVar2);
      *(undefined4 *)(param_1 + 0x373c + local_24 * 4) = 0;
    }
    local_24 = local_24 + 1;
  } while (local_24 < 4);
  if (*(int *)(param_1 + 0x3818) < 0x100) {
    if (*(undefined **)(param_1 + 0x3824) != (undefined *)0x0) {
      FUN_60047a3d(*(undefined **)(param_1 + 0x3824));
      *(undefined4 *)(param_1 + 0x3824) = 0;
      *(undefined4 *)(param_1 + 0x3818) = 0;
    }
    if (*(undefined **)(param_1 + 0x4e3c) != (undefined *)0x0) {
      FUN_60047a3d(*(undefined **)(param_1 + 0x4e3c));
      *(undefined4 *)(param_1 + 0x4e3c) = 0;
    }
    if ((*(int *)(param_1 + 0x4e40) == 1) &&
       (piVar3 = *(int **)(param_1 + 0x4e44), piVar3 != (int *)0x0)) {
      puVar2 = (undefined *)*piVar3;
      if (piVar3[1] < (int)puVar2) {
        *piVar3 = piVar3[1];
        piVar3 = *(int **)(param_1 + 0x4e44);
        puVar2 = (undefined *)*piVar3;
      }
      if (piVar3[2] < (int)puVar2) {
        *piVar3 = piVar3[2];
        piVar3 = *(int **)(param_1 + 0x4e44);
        puVar2 = (undefined *)*piVar3;
      }
      if (piVar3[3] < (int)puVar2) {
        *piVar3 = piVar3[3];
        puVar2 = (undefined *)**(undefined4 **)(param_1 + 0x4e44);
      }
      FUN_60047a3d(puVar2);
      FUN_60047a3d(*(undefined **)(param_1 + 0x4e44));
      *(undefined4 *)(param_1 + 0x4e44) = 0;
    }
    if (*(undefined **)(param_1 + 0x4888) != (undefined *)0x0) {
      FUN_60047a3d(*(undefined **)(param_1 + 0x4888));
      *(undefined4 *)(param_1 + 0x4888) = 0;
    }
    puVar2 = *(undefined **)(param_1 + 0x3838);
    if (puVar2 != (undefined *)0x0) {
      if (*(undefined **)(puVar2 + 0x34) != (undefined *)0x0) {
        FUN_60047a3d(*(undefined **)(puVar2 + 0x34));
        *(undefined4 *)(*(int *)(param_1 + 0x3838) + 0x34) = 0;
        puVar2 = *(undefined **)(param_1 + 0x3838);
      }
      FUN_60047a3d(puVar2);
      *(undefined4 *)(param_1 + 0x3838) = 0;
    }
    (*DAT_60053d58)(param_1 + 0x3774,0x20);
    (*DAT_60053d58)(param_1 + 0x3794,0x60);
  }
  else {
    local_2c = 0xfffffff8;
  }
LAB_60032ba2:
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0x376c) = 0;
  *(undefined4 *)(param_1 + 0x3770) = 0;
  local_8 = 0xffffffff;
  FUN_600322e0();
  ExceptionList = local_14;
  return local_2c;
}



/* ===== 60032ca0  FUN_60032ca0  size=1834 ===== */

undefined4 __cdecl FUN_60032ca0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  
  bVar8 = false;
  bVar4 = false;
  bVar6 = false;
  if (*param_1 != 0) {
    return 0;
  }
  iVar1 = param_1[0x16];
  if (iVar1 == -1) {
    return 0xfffffff8;
  }
  if (((((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || ((iVar1 == 3 || (iVar1 == 4)))) ||
       ((iVar1 == 5 || ((iVar1 == 6 || (iVar1 == 7)))))) || (iVar1 == 0xe)) ||
     ((((iVar1 == 0xf || (iVar1 == 0x10)) || (iVar1 == 0x11)) ||
      (((iVar1 == 0x12 || (iVar1 == 0x13)) || ((iVar1 == 0x14 || (iVar1 == 0x15)))))))) {
    bVar8 = true;
  }
  else {
    if (((iVar1 != 8) && (iVar1 != 9)) &&
       ((iVar1 != 10 && (((iVar1 != 0xb && (iVar1 != 0xc)) && (iVar1 != 0xd)))))) {
      return 0xfffffff8;
    }
    bVar4 = true;
  }
  bVar7 = false;
  bVar5 = false;
  if ((((iVar1 == 0) || (iVar1 == 2)) || ((iVar1 == 4 || ((iVar1 == 6 || (iVar1 == 0xe)))))) ||
     ((iVar1 == 0x10 ||
      ((((iVar1 == 0x12 || (iVar1 == 0x14)) || (iVar1 == 8)) || ((iVar1 == 10 || (iVar1 == 0xc))))))
     )) {
    bVar7 = true;
  }
  if ((((iVar1 == 2) || (iVar1 == 3)) ||
      ((((iVar1 == 6 || (((iVar1 == 7 || (iVar1 == 8)) || (iVar1 == 9)))) ||
        (((iVar1 == 0xc || (iVar1 == 0xd)) || (iVar1 == 0x12)))) ||
       (((iVar1 == 0x13 || (iVar1 == 0x10)) ||
        ((iVar1 == 0x11 || (((iVar1 == 0xf || (iVar1 == 0x14)) || (iVar1 == 0x15)))))))))) &&
     (bVar5 = true, param_1[0x138d] == 0)) {
    if (param_1[1] == 0) {
      return 0xfffffff8;
    }
    if (0xffff < param_1[2]) {
      return 0xfffffff8;
    }
    if (param_1[2] < 1) {
      return 0xfffffff8;
    }
    if (0xffff < param_1[3]) {
      return 0xfffffff8;
    }
    if (param_1[3] < -0xffff) {
      return 0xfffffff8;
    }
    if (((iVar1 == 0x14) || (iVar1 == 0x15)) && ((param_1[6] != 1 && (param_1[6] != 2)))) {
      return 0xffffffe5;
    }
    if (param_1[4] < 0) {
      return 0xfffffff8;
    }
    if (param_1[5] < 1) {
      return 0xfffffff8;
    }
    if (0xff < param_1[5]) {
      return 0xfffffff8;
    }
    if ((param_1[7] != 0) && ((param_1[7] != 2 || (param_1[6] != 3)))) {
      return 0xfffffffd;
    }
  }
  if (bVar7) {
    iVar1 = param_1[8];
  }
  else {
    if (param_1[9] == 0) {
      return 0xfffffff8;
    }
    iVar1 = param_1[10];
  }
  if (iVar1 == 0) {
    return 0xfffffff8;
  }
  iVar1 = param_1[0xd];
  if (iVar1 < 1) {
    return 0xfffffff8;
  }
  if (0x100 < iVar1) {
    return 0xfffffff8;
  }
  if (bVar4) {
    if (bVar5) {
      if (param_1[0xb] < 1) {
        return 0xfffffff8;
      }
      if (0xffff < param_1[0xb]) {
        return 0xfffffff8;
      }
      if (param_1[0xc] < 1) {
        return 0xfffffff8;
      }
      if (0xffff < param_1[0xc]) {
        return 0xfffffff8;
      }
      if (((param_1[6] != 4) && (param_1[0xe] != 3)) && (param_1[5] < iVar1)) {
        return 0xfffffff8;
      }
    }
    if ((iVar1 == 1) && (param_1[0xf] != 0)) {
      return 0xfffffffd;
    }
    if (((iVar1 == 3) && (iVar2 = param_1[0xf], iVar2 != 1)) && ((iVar2 != 2 && (iVar2 != 0)))) {
      return 0xfffffffd;
    }
    if ((((iVar1 == 4) && (iVar2 = param_1[0xf], iVar2 != 3)) && (iVar2 != 4)) && (iVar2 != 0)) {
      return 0xfffffffd;
    }
    if (((iVar1 != 1) && (iVar1 != 3)) && ((iVar1 != 4 && (param_1[0xf] != 0)))) {
      return 0xfffffffd;
    }
  }
  if (bVar8) {
    iVar2 = param_1[0xe];
    if (((iVar2 == 4) && (iVar1 == 1)) &&
       ((((iVar3 = param_1[6], iVar3 == 4 && (param_1[5] == 1)) ||
         (((iVar3 == 1 && (param_1[5] == 3)) || ((iVar3 == 2 && (param_1[5] == 3)))))) ||
        ((iVar3 == 5 && (param_1[5] == 4)))))) {
      bVar6 = true;
    }
    if (((iVar2 == 1) && (iVar1 == 3)) &&
       (((iVar3 = param_1[6], iVar3 == 1 && (param_1[5] == 3)) ||
        (((iVar3 == 2 && (param_1[5] == 3)) || ((iVar3 == 5 && (param_1[5] == 4)))))))) {
      bVar6 = true;
    }
    if ((((iVar2 == 5) && (iVar1 == 4)) && (param_1[6] == 5)) && (param_1[5] == 4)) {
      bVar6 = true;
    }
    if ((iVar2 == 3) && (iVar1 == 3)) {
      iVar3 = param_1[6];
      if (((((iVar3 == 4) && (param_1[5] == 1)) || ((iVar3 == 1 && (param_1[5] == 3)))) ||
          ((iVar3 == 2 && (param_1[5] == 3)))) || ((iVar3 == 5 && (param_1[5] == 4)))) {
        bVar6 = true;
      }
      if (iVar3 == 3) {
        bVar6 = true;
      }
    }
    if ((((iVar2 == 6) && (iVar1 == 4)) && (param_1[6] == 5)) && (param_1[5] == 4)) {
      bVar6 = true;
    }
    if (iVar2 == 0xff) {
      iVar1 = param_1[6];
joined_r0x6003318b:
      if (iVar1 == 0xff) goto LAB_60032f6f;
    }
  }
  else {
    iVar2 = param_1[6];
    if (((iVar2 == 4) && (param_1[5] == 1)) &&
       (((param_1[0xe] == 4 && (iVar1 == 1)) || ((param_1[0xe] == 3 && (iVar1 == 3)))))) {
      bVar6 = true;
    }
    if (((iVar2 == 1) && (param_1[5] == 3)) &&
       (((iVar3 = param_1[0xe], iVar3 == 4 && (iVar1 == 1)) ||
        (((iVar3 == 1 && (iVar1 == 3)) || ((iVar3 == 3 && (iVar1 == 3)))))))) {
      bVar6 = true;
    }
    if ((((iVar2 == 1) && (param_1[5] == 4)) && (param_1[0xe] == 3)) && (iVar1 == 3)) {
      bVar6 = true;
    }
    if (((iVar2 == 2) && (param_1[5] == 3)) &&
       (((iVar3 = param_1[0xe], iVar3 == 4 && (iVar1 == 1)) ||
        (((iVar3 == 1 && (iVar1 == 3)) || ((iVar3 == 3 && (iVar1 == 3)))))))) {
      bVar6 = true;
    }
    if (((iVar2 == 5) && (param_1[5] == 4)) &&
       (((param_1[0xe] == 5 && (iVar1 == 4)) || ((param_1[0xe] == 6 && (iVar1 == 4)))))) {
      bVar6 = true;
    }
    if ((((iVar2 == 3) && (param_1[5] == 3)) && (param_1[0xe] == 3)) && (iVar1 == 3)) {
      bVar6 = true;
    }
    if ((iVar2 == 0xff) && (iVar1 <= param_1[5])) {
      iVar1 = param_1[0xe];
      goto joined_r0x6003318b;
    }
  }
  if (!bVar6) {
    return 0xfffffff8;
  }
LAB_60032f6f:
  if ((param_1[0x1b] != 0) && (param_1[0x1b] != 1)) {
    return 0xfffffff8;
  }
  if ((param_1[0x1390] == 1) && (param_1[0x138d] != 0)) {
    return 0xfffffff8;
  }
  return 0;
}



/* ===== 600333d0  ijlRead  size=2401 ===== */

int ijlRead(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  HANDLE pvVar3;
  undefined3 extraout_var_00;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_30;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
                    /* 0x333d0  4  ijlRead */
  puStack_c = &DAT_6005779c;
  puStack_10 = &LAB_60047a50;
  local_14 = ExceptionList;
  local_8 = 0;
  piVar5 = param_1 + 0x16;
  ExceptionList = &local_14;
  param_1[0x16] = param_2;
  local_30 = FUN_60032ca0(param_1);
  if (local_30 == 0) {
    iVar6 = *piVar5;
    if (((((iVar6 == 4) || (iVar6 == 5)) || (iVar6 == 0)) || ((iVar6 == 1 || (iVar6 == 0x14)))) ||
       (iVar6 == 0x15)) {
      param_1[0xe0d] = 1;
      iVar6 = *piVar5;
    }
    if ((((iVar6 != 6) && (iVar6 != 7)) &&
        ((iVar6 != 2 && (((iVar6 != 3 && (iVar6 != 0x12)) && (iVar6 != 0x13)))))) &&
       (((iVar6 != 0x10 && (iVar6 != 0x11)) && ((iVar6 != 0xe && (iVar6 != 0xf)))))) {
      param_1[0x36] = 0;
      param_1[0x37] = 0;
      param_1[0x3a] = 0;
      param_1[0x38] = 0;
      param_1[0x39] = 0;
      iVar6 = *piVar5;
    }
    if (((((iVar6 == 2) || (iVar6 == 4)) ||
         ((iVar6 == 6 || (((iVar6 == 0 || (iVar6 == 0x12)) || (iVar6 == 0x10)))))) ||
        ((iVar6 == 0xe || (iVar6 == 0x14)))) && (param_1[0xe1f] == 0)) {
      pvVar3 = FUN_60030d20((LPCSTR)param_1[8],0x80000000);
      if (pvVar3 == (HANDLE)0x0) {
        local_30 = -10;
        goto LAB_6003375b;
      }
      param_1[0xe1f] = (int)pvVar3;
    }
    if (*param_1 == 0) {
      param_1[0x1e] = param_1[1];
      param_1[0x1f] = param_1[2];
      param_1[0x20] = param_1[3];
      param_1[0x21] = param_1[4];
      param_1[0x22] = param_1[5];
      param_1[0x23] = param_1[6];
      param_1[0x24] = param_1[7];
      iVar6 = param_1[2] * param_1[5] + param_1[4];
      param_1[0x25] = iVar6;
      if (param_1[3] < 0) {
        param_1[0x25] = -iVar6;
      }
      param_1[0x27] = param_1[9];
      param_1[0x26] = param_1[8];
      param_1[0x28] = param_1[10];
      param_1[0x2c] = param_1[0xe];
      param_1[0x30] = param_1[0x12];
      param_1[0x31] = param_1[0x13];
      param_1[0x32] = param_1[0x14];
      if (param_1[0xe0e] == 0) {
        param_1[0xe10] = 0;
        param_1[0xe11] = 0;
        param_1[0xe13] = 0;
        *(undefined1 *)(param_1 + 0xe1c) = 0;
        iVar6 = *piVar5;
        if (((iVar6 != 2) && (iVar6 != 4)) &&
           ((iVar6 != 0 &&
            ((((iVar6 != 6 && (iVar6 != 0x12)) && (iVar6 != 0x10)) &&
             ((iVar6 != 0xe && (iVar6 != 0x14)))))))) {
          param_1[0xe15] = param_1[0x27];
          param_1[0xe16] = param_1[0x27] + param_1[0x28];
          param_1[0xe14] = param_1[0x27];
          param_1[0xe19] = param_1[0x28];
          param_1[0xe18] = param_1[0x28];
          iVar6 = *piVar5;
        }
        if (((iVar6 == 2) || (iVar6 == 4)) ||
           (((iVar6 == 0 || (((iVar6 == 6 || (iVar6 == 0x12)) || (iVar6 == 0x10)))) ||
            ((iVar6 == 0xe || (iVar6 == 0x14)))))) {
          param_1[0xe15] = (int)(param_1 + 0xe20);
          param_1[0xe16] = (int)(param_1 + 0x1220);
          param_1[0xe14] = (int)(param_1 + 0xe20);
          param_1[0xe19] = 0x1000;
          param_1[0xe18] = 0x1000;
          iVar6 = *piVar5;
        }
        if ((iVar6 == 0x14) &&
           (bVar2 = FUN_60030e20((HANDLE)param_1[0xe1f],0,0), CONCAT31(extraout_var_00,bVar2) == 0))
        goto LAB_6003375b;
      }
    }
    if (param_1[3] < 0) {
      iVar6 = (param_1[3] + 1) * param_1[0x25] + param_1[0x1e];
      param_1[0x1e] = iVar6;
    }
    else {
      iVar6 = param_1[0x1e];
    }
    param_1[0xe1b] = iVar6;
    param_1[0x1223] = (int)param_1 + 0x48afU & 0xffffffe0;
    local_30 = FUN_6002dc10(piVar5);
    if (local_30 == 0) {
      if (param_1[0x1220] == 0) {
        if (param_1[0x2b] == 1) {
          param_1[0x2c] = 4;
        }
        if (param_1[0x1394] == 0) {
          iVar6 = param_1[0x23];
        }
        else if (param_1[0x2b] == 3) {
          param_1[0x2c] = 3;
          iVar6 = param_1[0x23];
        }
        else {
          iVar6 = param_1[0x23];
        }
      }
      else if ((*piVar5 == 0) || (*piVar5 == 1)) {
        iVar6 = param_1[0x2b];
        param_1[0x22] = iVar6;
        if (iVar6 == 1) {
          param_1[0x2c] = 4;
        }
        if (iVar6 == 3) {
          if (param_1[0x1221] == 0) {
            iVar4 = 1;
          }
          else {
            iVar4 = 3;
          }
          param_1[0x2c] = iVar4;
        }
        if (iVar6 == 4) {
          if (param_1[0x1221] == 0) {
            iVar6 = 5;
          }
          else {
            iVar6 = 6;
          }
          param_1[0x2c] = iVar6;
          iVar6 = 5;
          param_1[0x23] = 5;
        }
        else {
          iVar6 = param_1[0x23];
        }
      }
      else {
        iVar6 = param_1[0x23];
      }
      if ((iVar6 == 3) && (param_1[0x2c] == 3)) {
        param_1[0x24] = 2;
      }
      iVar6 = *piVar5;
      if ((((iVar6 == 4) || (iVar6 == 6)) || (iVar6 == 0)) ||
         (((iVar6 == 0x12 || (iVar6 == 0x10)) || ((iVar6 == 0xe || (iVar6 == 0x14)))))) {
        bVar2 = FUN_60030e20((HANDLE)param_1[0xe1f],-2 - param_1[0xe19],1);
        if (CONCAT31(extraout_var,bVar2) == 0) {
          local_30 = -0x17;
          goto LAB_6003375b;
        }
        iVar6 = *piVar5;
      }
      if ((iVar6 == 1) || (iVar6 == 0x15)) {
        param_1[0xe15] = param_1[0xe14] + -2;
      }
      param_1[0xb] = param_1[0x29];
      param_1[0xc] = param_1[0x2a];
      param_1[0xd] = param_1[0x2b];
      param_1[0x10] = param_1[0x2e];
      param_1[0x11] = param_1[0x2f];
      param_1[0x12] = param_1[0x30];
      param_1[0x13] = param_1[0x31];
      iVar4 = 0xff;
      param_1[0xf] = 0xff;
      iVar6 = param_1[0xe06];
      if (iVar6 == 1) {
        iVar4 = 0;
        param_1[0xf] = 0;
      }
      else if (iVar6 == 2) {
        iVar6 = param_1[0xe09];
        if ((((*(int *)(iVar6 + 4) == 1) && (*(int *)(iVar6 + 8) == 1)) &&
            (*(int *)(iVar6 + 0x14) == 1)) && (*(int *)(iVar6 + 0x18) == 1)) {
          iVar4 = 0;
          param_1[0xf] = 0;
        }
      }
      else if (iVar6 == 3) {
        iVar6 = param_1[0xe09];
        iVar1 = *(int *)(iVar6 + 4);
        if ((((iVar1 == 1) && (*(int *)(iVar6 + 8) == 1)) &&
            ((*(int *)(iVar6 + 0x14) == 1 &&
             ((*(int *)(iVar6 + 0x18) == 1 && (*(int *)(iVar6 + 0x24) == 1)))))) &&
           (*(int *)(iVar6 + 0x28) == 1)) {
          iVar4 = 0;
          param_1[0xf] = 0;
        }
        else if ((((iVar1 == 2) && (*(int *)(iVar6 + 8) == 2)) && (*(int *)(iVar6 + 0x14) == 1)) &&
                (((*(int *)(iVar6 + 0x18) == 1 && (*(int *)(iVar6 + 0x24) == 1)) &&
                 (*(int *)(iVar6 + 0x28) == 1)))) {
          iVar4 = 1;
          param_1[0xf] = 1;
        }
        else if (((iVar1 == 2) && (*(int *)(iVar6 + 8) == 1)) &&
                ((*(int *)(iVar6 + 0x14) == 1 &&
                 (((*(int *)(iVar6 + 0x18) == 1 && (*(int *)(iVar6 + 0x24) == 1)) &&
                  (*(int *)(iVar6 + 0x28) == 1)))))) {
          iVar4 = 2;
          param_1[0xf] = 2;
        }
      }
      else if (iVar6 == 4) {
        iVar6 = param_1[0xe09];
        iVar1 = *(int *)(iVar6 + 4);
        if (((iVar1 == 1) && (*(int *)(iVar6 + 8) == 1)) &&
           ((((*(int *)(iVar6 + 0x14) == 1 &&
              ((*(int *)(iVar6 + 0x18) == 1 && (*(int *)(iVar6 + 0x24) == 1)))) &&
             (*(int *)(iVar6 + 0x28) == 1)) &&
            ((*(int *)(iVar6 + 0x34) == 1 && (*(int *)(iVar6 + 0x38) == 1)))))) {
          iVar4 = 0;
          param_1[0xf] = 0;
        }
        else if (((iVar1 == 2) &&
                 (((((*(int *)(iVar6 + 8) == 2 && (*(int *)(iVar6 + 0x14) == 1)) &&
                    (*(int *)(iVar6 + 0x18) == 1)) &&
                   ((*(int *)(iVar6 + 0x24) == 1 && (*(int *)(iVar6 + 0x28) == 1)))) &&
                  (*(int *)(iVar6 + 0x34) == 2)))) && (*(int *)(iVar6 + 0x38) == 2)) {
          iVar4 = 3;
          param_1[0xf] = 3;
        }
        else if ((((iVar1 == 2) && (*(int *)(iVar6 + 8) == 1)) &&
                 ((*(int *)(iVar6 + 0x14) == 1 &&
                  (((*(int *)(iVar6 + 0x18) == 1 && (*(int *)(iVar6 + 0x24) == 1)) &&
                   (*(int *)(iVar6 + 0x28) == 1)))))) &&
                ((*(int *)(iVar6 + 0x34) == 2 && (*(int *)(iVar6 + 0x38) == 1)))) {
          iVar4 = 4;
          param_1[0xf] = 4;
        }
      }
      param_1[0x2d] = iVar4;
      param_1[0xe] = param_1[0x2c];
      param_1[6] = param_1[0x23];
      param_1[5] = param_1[0x22];
      if ((*piVar5 == 2) && ((HANDLE)param_1[0xe1f] != (HANDLE)0x0)) {
        iVar6 = FUN_60030d80((HANDLE)param_1[0xe1f]);
        if (iVar6 == 0) {
          local_30 = -9;
          goto LAB_6003375b;
        }
        param_1[0xe1f] = 0;
      }
      local_8 = 0xffffffff;
    }
    else if (local_30 == 1) {
      iVar4 = (param_1[0x19] * 8 + 8) * param_1[0xe04];
      param_1[0x19] = iVar4;
      iVar6 = param_1[0x29];
      if (iVar4 - iVar6 != 0 && iVar6 <= iVar4) {
        param_1[0x19] = iVar6;
      }
      iVar4 = (param_1[0x1a] * 8 + 8) * param_1[0xe05];
      param_1[0x1a] = iVar4;
      iVar6 = param_1[0x2a];
      if (iVar4 - iVar6 != 0 && iVar6 <= iVar4) {
        param_1[0x1a] = iVar6;
      }
    }
  }
LAB_6003375b:
  if ((local_30 < 0) && (param_1[0xe1f] != 0)) {
    FUN_60030d80((HANDLE)param_1[0xe1f]);
    param_1[0xe1f] = 0;
  }
  ExceptionList = local_14;
  return local_30;
}



/* ===== 60033d60  ijlWrite  size=2485 ===== */

int ijlWrite(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  HANDLE pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_40;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
                    /* 0x33d60  5  ijlWrite */
  puStack_c = &DAT_600577b4;
  puStack_10 = &LAB_60047a50;
  local_14 = ExceptionList;
  local_8 = 0;
  piVar4 = param_1 + 0x16;
  ExceptionList = &local_14;
  param_1[0x16] = param_2;
  local_40 = FUN_60032ca0(param_1);
  if (local_40 == 0) {
    iVar5 = *piVar4;
    if ((((iVar5 == 8) || (iVar5 == 10)) || (iVar5 == 0xc)) && (param_1[0xe1f] == 0)) {
      pvVar3 = FUN_60030d20((LPCSTR)param_1[8],0xc0000000);
      if (pvVar3 == (HANDLE)0x0) {
        local_40 = -10;
        goto LAB_60033ebf;
      }
      param_1[0xe1f] = (int)pvVar3;
    }
    if ((*param_1 == 0) && (param_1[0xe0e] == 0)) {
      param_1[0x29] = param_1[0xb];
      param_1[0x2a] = param_1[0xc];
      param_1[0x2b] = param_1[0xd];
      param_1[0x2c] = param_1[0xe];
      param_1[0x2d] = param_1[0xf];
      param_1[0x27] = param_1[9];
      param_1[0x28] = param_1[10];
      param_1[0x26] = param_1[8];
      param_1[0x1e] = param_1[1];
      param_1[0x1f] = param_1[2];
      param_1[0x20] = param_1[3];
      param_1[0x21] = param_1[4];
      param_1[0x22] = param_1[5];
      param_1[0x23] = param_1[6];
      param_1[0x24] = param_1[7];
      if (param_1[7] == 2) {
        iVar5 = param_1[4] + param_1[2] * 2;
      }
      else {
        iVar5 = param_1[2] * param_1[5] + param_1[4];
      }
      param_1[0x25] = iVar5;
      if (param_1[0x20] < 0) {
        param_1[0x25] = -iVar5;
      }
      param_1[0x30] = param_1[0x12];
      param_1[0x31] = param_1[0x13];
      param_1[0x32] = param_1[0x14];
      if (((param_1[0x24] == 2) && (param_1[0x23] == 3)) && (param_1[0x2c] == 3)) {
        param_1[0x2d] = 2;
      }
    }
    FUN_60040220((int)piVar4);
    param_1[0x30] = 1;
    if ((((param_1[0x2c] == 1) || (param_1[0x2c] == 5)) || (iVar5 = param_1[0x23], iVar5 == 4)) ||
       ((iVar5 == 0xff || (iVar5 == 3)))) {
      param_1[0x30] = 0;
    }
    iVar5 = param_1[0xd];
    if (iVar5 != param_1[0xe06]) {
      if ((undefined *)param_1[0xe09] != (undefined *)0x0) {
        FUN_60047a3d((undefined *)param_1[0xe09]);
        param_1[0xe09] = 0;
        iVar5 = param_1[0xd];
      }
      param_1[0xe06] = iVar5;
      pvVar1 = operator_new(iVar5 << 4);
      param_1[0xe09] = (int)pvVar1;
      if (pvVar1 == (void *)0x0) {
        local_40 = -5;
        goto LAB_60033ebf;
      }
      (*DAT_60053d58)(pvVar1,param_1[0xe06] << 4);
    }
    iVar5 = param_1[0xf];
    if (iVar5 == 0) {
      iVar2 = 0;
      iVar5 = param_1[0xe06];
      if (0 < iVar5) {
        do {
          iVar5 = iVar2 * 0x10;
          *(int *)(iVar5 + param_1[0xe09]) = iVar2;
          *(undefined4 *)(iVar5 + 4 + param_1[0xe09]) = 1;
          *(undefined4 *)(iVar5 + 8 + param_1[0xe09]) = 1;
          *(undefined4 *)(iVar5 + 0xc + param_1[0xe09]) = 0;
          iVar2 = iVar2 + 1;
          iVar5 = param_1[0xe06];
        } while (iVar2 < iVar5);
      }
      if (((param_1[0x30] != 0) && (1 < iVar5)) && (iVar2 = 1, 1 < iVar5)) {
        do {
          *(undefined4 *)(iVar2 * 0x10 + 0xc + param_1[0xe09]) = 1;
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_1[0xe06]);
      }
    }
    else if (iVar5 == 1) {
      *(undefined4 *)param_1[0xe09] = 0;
      *(undefined4 *)(param_1[0xe09] + 4) = 2;
      *(undefined4 *)(param_1[0xe09] + 8) = 2;
      *(undefined4 *)(param_1[0xe09] + 0x10) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x14) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x18) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x20) = 2;
      *(undefined4 *)(param_1[0xe09] + 0x24) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x28) = 1;
      if (param_1[0x12] == 0) {
        *(undefined4 *)(param_1[0xe09] + 0xc) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x1c) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x2c) = 0;
      }
      else {
        *(undefined4 *)(param_1[0xe09] + 0xc) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x1c) = 1;
        *(undefined4 *)(param_1[0xe09] + 0x2c) = 1;
      }
    }
    else if (iVar5 == 2) {
      *(undefined4 *)param_1[0xe09] = 0;
      *(undefined4 *)(param_1[0xe09] + 4) = 2;
      *(undefined4 *)(param_1[0xe09] + 8) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x10) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x14) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x18) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x20) = 2;
      *(undefined4 *)(param_1[0xe09] + 0x24) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x28) = 1;
      if (param_1[0x12] == 0) {
        *(undefined4 *)(param_1[0xe09] + 0xc) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x1c) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x2c) = 0;
      }
      else {
        *(undefined4 *)(param_1[0xe09] + 0xc) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x1c) = 1;
        *(undefined4 *)(param_1[0xe09] + 0x2c) = 1;
      }
    }
    else if (iVar5 == 3) {
      *(undefined4 *)param_1[0xe09] = 0;
      *(undefined4 *)(param_1[0xe09] + 4) = 2;
      *(undefined4 *)(param_1[0xe09] + 8) = 2;
      *(undefined4 *)(param_1[0xe09] + 0x10) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x14) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x18) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x20) = 2;
      *(undefined4 *)(param_1[0xe09] + 0x24) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x28) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x30) = 3;
      *(undefined4 *)(param_1[0xe09] + 0x34) = 2;
      *(undefined4 *)(param_1[0xe09] + 0x38) = 2;
      if (param_1[0x12] == 0) {
        *(undefined4 *)(param_1[0xe09] + 0xc) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x1c) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x2c) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x3c) = 0;
      }
      else {
        *(undefined4 *)(param_1[0xe09] + 0xc) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x1c) = 1;
        *(undefined4 *)(param_1[0xe09] + 0x2c) = 1;
        *(undefined4 *)(param_1[0xe09] + 0x3c) = 0;
      }
    }
    else if (iVar5 == 4) {
      *(undefined4 *)param_1[0xe09] = 0;
      *(undefined4 *)(param_1[0xe09] + 4) = 2;
      *(undefined4 *)(param_1[0xe09] + 8) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x10) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x14) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x18) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x20) = 2;
      *(undefined4 *)(param_1[0xe09] + 0x24) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x28) = 1;
      *(undefined4 *)(param_1[0xe09] + 0x30) = 3;
      *(undefined4 *)(param_1[0xe09] + 0x34) = 2;
      *(undefined4 *)(param_1[0xe09] + 0x38) = 1;
      if (param_1[0x12] == 0) {
        *(undefined4 *)(param_1[0xe09] + 0xc) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x1c) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x2c) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x3c) = 0;
      }
      else {
        *(undefined4 *)(param_1[0xe09] + 0xc) = 0;
        *(undefined4 *)(param_1[0xe09] + 0x1c) = 1;
        *(undefined4 *)(param_1[0xe09] + 0x2c) = 1;
        *(undefined4 *)(param_1[0xe09] + 0x3c) = 0;
      }
    }
    param_1[0xdff] = 8;
    param_1[0xe00] = param_1[0xb];
    param_1[0xe01] = param_1[0xc];
    param_1[0x31] = 0;
    param_1[0xe04] = 0;
    param_1[0xe05] = 0;
    iVar5 = 0;
    if (0 < param_1[0xe06]) {
      do {
        iVar6 = iVar5 * 0x10;
        iVar2 = param_1[0xe09] + iVar6;
        if (param_1[0xe04] < *(int *)(iVar2 + 4)) {
          param_1[0xe04] = *(int *)(iVar2 + 4);
          iVar2 = param_1[0xe09] + iVar6;
        }
        if (param_1[0xe05] < *(int *)(iVar2 + 8)) {
          param_1[0xe05] = *(int *)(iVar2 + 8);
          iVar2 = param_1[0xe09] + iVar6;
        }
        if ((*(int *)(iVar2 + 4) != 1) || (*(int *)(iVar2 + 8) != 1)) {
          param_1[0x31] = 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < param_1[0xe06]);
    }
    if (param_1[0x33] == 1) {
      param_1[0xe03] = 8;
      param_1[0xe02] = 8;
    }
    else {
      param_1[0xe03] = param_1[0xe04] * 8;
      param_1[0xe02] = param_1[0xe05] * 8;
    }
    iVar5 = (param_1[0x29] + -1 + param_1[0xe03]) / param_1[0xe03];
    param_1[0x34] = iVar5;
    iVar2 = (param_1[0x2a] + -1 + param_1[0xe02]) / param_1[0xe02];
    param_1[0x35] = iVar2;
    param_1[0xe07] = iVar5;
    param_1[0xe08] = iVar5 * iVar2;
    if (param_1[0xe0e] == 0) {
      param_1[0xe17] = 0;
      if (param_1[3] < 0) {
        iVar5 = (param_1[3] + 1) * param_1[0x25] + param_1[0x1e];
        param_1[0x1e] = iVar5;
      }
      else {
        iVar5 = param_1[0x1e];
      }
      param_1[0xe1b] = iVar5;
      local_40 = FUN_6002e990(piVar4);
      if (local_40 != 0) goto LAB_60033ebf;
      iVar5 = *piVar4;
      if ((iVar5 == 10) || (iVar5 == 0xb)) {
        param_1[0x28] = param_1[0xe17];
        param_1[10] = param_1[0xe17];
        iVar5 = *piVar4;
      }
    }
    else {
      iVar5 = *piVar4;
    }
    if ((((iVar5 == 8) || (iVar5 == 9)) || (iVar5 == 0xc)) || (iVar5 == 0xd)) {
      param_1[0x1223] = (int)param_1 + 0x48afU & 0xffffffe0;
      if (param_1[0x138e] == 0) {
        local_40 = FUN_6002eae0((int)piVar4);
      }
      else {
        local_40 = FUN_6002ffd0(piVar4);
      }
      param_1[0xe0d] = 1;
      param_1[0x28] = param_1[0xe17];
      param_1[10] = param_1[0xe17];
    }
    if ((local_40 == 1) || (local_40 == 2)) {
      iVar2 = (param_1[0x19] * 8 + 8) * param_1[0xe04];
      param_1[0x19] = iVar2;
      iVar5 = param_1[0x29];
      if (iVar2 - iVar5 != 0 && iVar5 <= iVar2) {
        param_1[0x19] = iVar5;
      }
      iVar2 = (param_1[0x1a] * 8 + 8) * param_1[0xe05];
      param_1[0x1a] = iVar2;
      iVar5 = param_1[0x2a];
      if (iVar2 - iVar5 != 0 && iVar5 <= iVar2) {
        param_1[0x1a] = iVar5;
      }
    }
    else {
      if ((HANDLE)param_1[0xe1f] != (HANDLE)0x0) {
        iVar5 = FUN_60030d80((HANDLE)param_1[0xe1f]);
        if (iVar5 == 0) {
          local_40 = -9;
          goto LAB_60033ebf;
        }
        param_1[0xe1f] = 0;
      }
      local_8 = 0xffffffff;
    }
  }
LAB_60033ebf:
  if ((local_40 < 0) && (param_1[0xe1f] != 0)) {
    FUN_60030d80((HANDLE)param_1[0xe1f]);
    param_1[0xe1f] = 0;
  }
  ExceptionList = local_14;
  return local_40;
}



/* ===== 60034750  ijlGetLibVersion  size=10 ===== */

void ijlGetLibVersion(void)

{
                    /* 0x34750  1  ijlGetLibVersion */
  FUN_600479b0();
  return;
}



/* ===== 60034760  ijlErrorStr  size=325 ===== */

char * ijlErrorStr(undefined4 param_1)

{
  char *pcVar1;
  
                    /* 0x34760  6  ijlErrorStr */
  switch(param_1) {
  case 0:
    pcVar1 = s_Success_60057960;
    break;
  case 1:
    pcVar1 = s_Interrupt_Success_60057980;
    break;
  case 2:
    pcVar1 = s_ROI_Success_600579a0;
    break;
  case 0xffffff9d:
    pcVar1 = s_Reserved_60057da0;
    break;
  default:
    pcVar1 = s_Unknown_error_code_60057dc0;
    break;
  case 0xffffffe2:
    pcVar1 = s_Error_access_to_jpeg_comment_buf_60057d60;
    break;
  case 0xffffffe3:
    pcVar1 = s_Unsupported_frame_was_found_60057d40;
    break;
  case 0xffffffe4:
    pcVar1 = s_Output_buffer_too_small_60057d20;
    break;
  case 0xffffffe5:
    pcVar1 = s_Thumbnail_has_wrong_color_60057d00;
    break;
  case 0xffffffe6:
    pcVar1 = s_Thumbnail_too_small_60057ce0;
    break;
  case 0xffffffe7:
    pcVar1 = s_Bad_RST_marker_60057cc0;
    break;
  case 0xffffffe8:
    pcVar1 = s_Internal_error_60057ca0;
    break;
  case 0xffffffe9:
    pcVar1 = s_File_error_60057c80;
    break;
  case 0xffffffea:
    pcVar1 = s_No_image_60057c60;
    break;
  case 0xffffffeb:
    pcVar1 = s_Data_error_60057c40;
    break;
  case 0xffffffec:
    pcVar1 = s_Multiply_frame_60057c20;
    break;
  case 0xffffffed:
    pcVar1 = s_No_frame_60057c00;
    break;
  case 0xffffffee:
    pcVar1 = s_No_Quantization_table_60057be0;
    break;
  case 0xffffffef:
    pcVar1 = s_No_Huffman_table_60057bc0;
    break;
  case 0xfffffff0:
    pcVar1 = s_Error_DNL_60057ba0;
    break;
  case 0xfffffff1:
    pcVar1 = s_Error_SOF_60057b80;
    break;
  case 0xfffffff2:
    pcVar1 = s_Error_COMP_60057b60;
    break;
  case 0xfffffff3:
    pcVar1 = s_Not_JPEG_60057b40;
    break;
  case 0xfffffff4:
    pcVar1 = s_Not_supported_60057b20;
    break;
  case 0xfffffff5:
    pcVar1 = s_Error_EOF_60057b00;
    break;
  case 0xfffffff6:
    pcVar1 = s_Invalid_file_name_60057ae0;
    break;
  case 0xfffffff7:
    pcVar1 = s_Error_close_file_60057ac0;
    break;
  case 0xfffffff8:
    pcVar1 = s_Invalid_JPEG_PROPERTIES_60057aa0;
    break;
  case 0xfffffff9:
    pcVar1 = s_Bad_Quantization_table_60057a80;
    break;
  case 0xfffffffa:
    pcVar1 = s_Bad_Huffman_table_60057a60;
    break;
  case 0xfffffffb:
    pcVar1 = s_Memory_error_60057a40;
    break;
  case 0xfffffffc:
    pcVar1 = s_Unsupported_bytes_per_pixel_60057a20;
    break;
  case 0xfffffffd:
    pcVar1 = s_Unsupported_subsampling_60057a00;
    break;
  case 0xfffffffe:
    pcVar1 = s_Invalid_Encoder_600579e0;
    break;
  case 0xffffffff:
    pcVar1 = s_Exception_detected_600579c0;
  }
  return pcVar1;
}



/* ===== 600348b0  FUN_600348b0  size=25 ===== */

void FUN_600348b0(LPCSTR param_1)

{
  OutputDebugStringA(param_1);
  return;
}



/* ===== 600348d0  FUN_600348d0  size=484 ===== */

void __cdecl FUN_600348d0(char *param_1,int param_2)

{
  char cVar1;
  DWORD DVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char local_21c [512];
  undefined1 local_1c [12];
  char *local_10;
  char *local_c;
  
  local_10 = local_21c;
  if (*param_1 == '\0') {
    return;
  }
  if (0 < param_2) {
    local_10 = local_21c + DAT_60050064 * param_2;
    uVar5 = (int)(local_21c + DAT_60050064 * param_2) - (int)local_21c;
    pcVar3 = local_21c;
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      pcVar3[0] = -1;
      pcVar3[1] = -1;
      pcVar3[2] = -1;
      pcVar3[3] = -1;
      pcVar3 = pcVar3 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar3 = -1;
      pcVar3 = pcVar3 + 1;
    }
    local_21c[DAT_60050064 * param_2] = '\0';
    uVar6 = 0xffffffff;
    pcVar3 = local_21c;
    do {
      pcVar8 = pcVar3;
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar8 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar8;
    } while (cVar1 != '\0');
    uVar7 = ~uVar6 - 1;
    uVar5 = uVar7 >> 2;
    pcVar3 = pcVar8 + -~uVar6;
    while (uVar5 != 0) {
      uVar5 = uVar5 - 1;
      builtin_strncpy(pcVar3,"    ",4);
      pcVar3 = pcVar3 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar3 = ' ';
      pcVar3 = pcVar3 + 1;
    }
  }
  DVar2 = GetCurrentThreadId();
  (*DAT_60053d78)(local_1c,s___02X__60057e40,DVar2);
  cVar1 = *param_1;
  uVar6 = DAT_60050068;
  while( true ) {
    if (cVar1 == '\0') {
      DAT_60050068 = uVar6;
      return;
    }
    local_c = local_10;
    if (uVar6 != 0) {
      local_c = local_21c;
    }
    DAT_60050068 = uVar6;
    pcVar3 = _strchr(param_1,10);
    DAT_60050068 = (uint)(pcVar3 != (char *)0x0);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = _strchr(param_1,0);
    }
    if (DAT_60050068 == 0) {
      iVar4 = (int)pcVar3 - (int)param_1;
    }
    else {
      iVar4 = (int)pcVar3 - (int)param_1;
      if (iVar4 == 1) {
        local_c = local_10;
      }
    }
    (*DAT_60053d5c)(local_10,param_1,iVar4 + 1);
    pcVar3[(int)(local_10 + (1 - (int)param_1))] = '\0';
    if (((DAT_60050060 & 2) != 0) && (uVar6 != 0)) {
      (*(code *)PTR_FUN_60057de8)(local_1c);
    }
    (*(code *)PTR_FUN_60057de8)(local_c);
    if (*pcVar3 == '\0') break;
    param_1 = pcVar3 + 1;
    cVar1 = pcVar3[1];
    uVar6 = DAT_60050068;
  }
  return;
}



/* ===== 60034b60  FUN_60034b60  size=29 ===== */

undefined4 __cdecl FUN_60034b60(uint param_1)

{
  if (((DAT_60053c40 & 0x80000000) != 0) && ((param_1 & DAT_60053c40) != 0)) {
    return 1;
  }
  return 0;
}



/* ===== 60034c70  FUN_60034c70  size=119 ===== */

undefined4 FUN_60034c70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_20 [8];
  undefined4 local_18;
  
  iVar1 = (*DAT_60053d70)(local_20,0,0x12,0x12,1);
  uVar2 = (*DAT_60053d74)(0,param_1,param_4,param_2);
  if (iVar1 != 0) {
    (*DAT_60053d6c)(local_18);
  }
  return uVar2;
}



/* ===== 60034cf0  FUN_60034cf0  size=6 ===== */

undefined1 __cdecl FUN_60034cf0(undefined1 param_1)

{
  return param_1;
}



/* ===== 60034d00  FUN_60034d00  size=503 ===== */

int __cdecl FUN_60034d00(int param_1,uint param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_24 [2];
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_60057eec;
  puStack_10 = &LAB_60047a50;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffb0;
  local_8 = 0;
  ExceptionList = &local_14;
  *param_3 = 0;
  if (*(uint *)(param_1 + 0x24) < param_2) {
    local_1c = &stack0xffffffb0;
    pvVar1 = operator_new(param_2);
    *param_3 = (int)pvVar1;
    if (*param_3 == 0) {
      iVar5 = -5;
    }
    else {
      *param_4 = *param_3;
      iVar5 = *param_3;
      *param_5 = 1;
      uVar3 = *(uint *)(param_1 + 0x24);
      if (param_2 < *(uint *)(param_1 + 0x24)) {
        uVar3 = param_2;
      }
      (*DAT_60053d5c)(iVar5,*(undefined4 *)(param_1 + 0x10),uVar3);
      iVar5 = iVar5 + uVar3;
      uVar2 = param_2 - uVar3;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + uVar3;
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + uVar3;
      *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) - uVar3;
      while( true ) {
        if (uVar2 == 0) {
          ExceptionList = local_14;
          return 0;
        }
        if (0xffff < uVar2) {
          ExceptionList = local_14;
          return 0;
        }
        uVar3 = uVar2;
        if (0xfff < uVar2) {
          uVar3 = 0x1000;
        }
        iVar4 = FUN_60040d60(param_1,uVar3,local_24);
        if (iVar4 != 0) break;
        uVar3 = uVar2;
        if (0xfff < uVar2) {
          uVar3 = 0x1000;
        }
        (*DAT_60053d5c)(iVar5,local_24[0],uVar3);
        uVar3 = uVar2;
        if (0xfff < uVar2) {
          uVar3 = 0x1000;
        }
        iVar5 = iVar5 + uVar3;
        uVar2 = uVar2 - 0x1000;
      }
      FUN_60047a3d((undefined *)*param_3);
      *param_3 = 0;
      iVar5 = -0x15;
    }
  }
  else {
    iVar5 = FUN_60040d60(param_1,param_2,param_4);
  }
  ExceptionList = local_14;
  return iVar5;
}



/* ===== 60034f40  FUN_60034f40  size=115 ===== */

int __cdecl FUN_60034f40(int param_1,uint *param_2)

{
  int iVar1;
  int local_14;
  undefined *local_10;
  undefined1 *local_c [2];
  
  local_14 = 0;
  iVar1 = FUN_60034d00(param_1,2,(int *)&local_10,(int *)local_c,&local_14);
  if (iVar1 == 0) {
    *param_2 = (uint)CONCAT11(*local_c[0],local_c[0][1]);
  }
  if ((local_14 != 0) && (local_10 != (undefined *)0x0)) {
    FUN_60047a3d(local_10);
  }
  return iVar1;
}



/* ===== 60034fc0  FUN_60034fc0  size=130 ===== */

int __cdecl FUN_60034fc0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined3 extraout_var_00;
  undefined1 *local_4;
  
  cVar1 = *(char *)(param_1 + 0x30);
  if (cVar1 == '\0') {
    iVar3 = FUN_60040df0(param_1);
    if (iVar3 == 0) {
      iVar3 = FUN_60040d60(param_1,1,(int *)&local_4);
      if (iVar3 == 0) {
        uVar2 = FUN_60034cf0(*local_4);
        *param_2 = CONCAT31(extraout_var_00,uVar2);
        iVar3 = 0;
      }
      else {
        *param_2 = 0x100;
        iVar3 = 0;
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x30) = 0;
    uVar2 = FUN_60034cf0(cVar1);
    *param_2 = CONCAT31(extraout_var,uVar2);
    iVar3 = 0;
  }
  return iVar3;
}



/* ===== 60035050  FUN_60035050  size=193 ===== */

int __cdecl FUN_60035050(int param_1)

{
  int iVar1;
  uint uVar2;
  uint local_14;
  int local_10;
  uint local_c;
  
  iVar1 = FUN_60034f40(param_1,&local_14);
  if (iVar1 == 0) {
    if ((int)local_14 < 2) {
      iVar1 = -0x15;
    }
    else {
      local_14 = local_14 - 2;
      uVar2 = *(uint *)(param_1 + 0x24);
      if ((int)uVar2 <= (int)local_14) {
        local_c = uVar2;
        iVar1 = FUN_60040d60(param_1,uVar2,&local_10);
        if (iVar1 != 0) {
          return -0x15;
        }
        local_14 = local_14 - local_c;
      }
      while( true ) {
        if ((int)local_14 < 1) {
          return 0;
        }
        if (0xffff < (int)local_14) {
          return 0;
        }
        uVar2 = local_14;
        if (0xfff < (int)local_14) {
          uVar2 = 0x1000;
        }
        iVar1 = FUN_60040d60(param_1,uVar2,&local_10);
        if (iVar1 != 0) break;
        local_14 = local_14 - 0x1000;
      }
      iVar1 = -0x15;
    }
  }
  return iVar1;
}



/* ===== 60035120  FUN_60035120  size=178 ===== */

int __cdecl FUN_60035120(int param_1,uint *param_2)

{
  int iVar1;
  undefined1 *local_1c;
  undefined *local_18;
  int local_14;
  uint local_10;
  
  local_1c = (undefined1 *)0x0;
  local_18 = (undefined *)0x0;
  local_14 = 0;
  *param_2 = 0;
  iVar1 = FUN_60034f40(param_1,&local_10);
  if (iVar1 == 0) {
    if ((int)local_10 < 2) {
      iVar1 = -0x15;
    }
    else {
      local_10 = local_10 - 2;
      iVar1 = FUN_60034d00(param_1,local_10,(int *)&local_18,(int *)&local_1c,&local_14);
      if (iVar1 == 0) {
        *param_2 = (uint)CONCAT11(*local_1c,local_1c[1]);
      }
    }
  }
  if ((local_14 != 0) && (local_18 != (undefined *)0x0)) {
    FUN_60047a3d(local_18);
  }
  return iVar1;
}



/* ===== 600351e0  FUN_600351e0  size=644 ===== */

int __cdecl FUN_600351e0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  byte *local_24;
  undefined *local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  
  local_1c = 0;
  local_20 = (undefined *)0x0;
  local_24 = (byte *)0x0;
  iVar1 = FUN_60034f40(param_1,&local_18);
  if (iVar1 == 0) {
    if ((int)local_18 < 2) {
      iVar1 = -0x15;
    }
    else {
      local_18 = local_18 - 2;
      iVar1 = FUN_60034d00(param_1,local_18,(int *)&local_20,(int *)&local_24,&local_1c);
      if (iVar1 == 0) {
        *(uint *)(param_2 + 0x37a4) = (uint)*local_24;
        *(uint *)(param_2 + 0x37ac) = (uint)local_24[1] << 8;
        *(int *)(param_2 + 0x37ac) = *(int *)(param_2 + 0x37ac) + (uint)local_24[2];
        *(uint *)(param_2 + 0x37a8) = (uint)local_24[3] << 8;
        pbVar4 = local_24 + 5;
        *(int *)(param_2 + 0x37a8) = *(int *)(param_2 + 0x37a8) + (uint)local_24[4];
        local_24 = local_24 + 6;
        uVar2 = (uint)*pbVar4;
        *(uint *)(param_2 + 0x37c0) = uVar2;
        if (*(int *)(param_2 + 0x37a4) == 8) {
          if (*(int *)(param_2 + 0x37ac) == 0) {
            iVar1 = -0x10;
          }
          else {
            if (*(undefined **)(param_2 + 0x37cc) != (undefined *)0x0) {
              FUN_60047a3d(*(undefined **)(param_2 + 0x37cc));
              *(undefined4 *)(param_2 + 0x37cc) = 0;
              uVar2 = *(uint *)(param_2 + 0x37c0);
            }
            puVar3 = operator_new(uVar2 << 4);
            *(uint **)(param_2 + 0x37cc) = puVar3;
            if (puVar3 == (uint *)0x0) {
              iVar1 = -5;
            }
            else {
              iVar5 = 0;
              uVar2 = 0;
              uVar6 = 0;
              if (0 < *(int *)(param_2 + 0x37c0)) {
                uVar2 = 0;
                do {
                  *puVar3 = (uint)*local_24;
                  puVar3[1] = (int)(uint)local_24[1] >> 4;
                  pbVar4 = local_24 + 2;
                  puVar3[2] = local_24[1] & 0xf;
                  local_24 = local_24 + 3;
                  puVar3[3] = (uint)*pbVar4;
                  if ((int)uVar6 < (int)puVar3[1]) {
                    uVar6 = puVar3[1];
                  }
                  if ((int)uVar2 < (int)puVar3[2]) {
                    uVar2 = puVar3[2];
                  }
                  iVar5 = iVar5 + 1;
                  puVar3 = puVar3 + 4;
                } while (iVar5 < *(int *)(param_2 + 0x37c0));
                local_14 = 0;
              }
              iVar5 = (int)(*(int *)(param_2 + 0x37a8) + -1 + uVar6 * 8) / (int)(uVar6 << 3);
              *(int *)(param_2 + 0x37c4) = iVar5;
              *(int *)(param_2 + 0x37c8) =
                   iVar5 * ((int)(*(int *)(param_2 + 0x37ac) + -1 + uVar2 * 8) / (int)(uVar2 << 3));
            }
          }
        }
        else {
          iVar1 = -0x1d;
        }
      }
    }
  }
  if ((local_1c != 0) && (local_20 != (undefined *)0x0)) {
    FUN_60047a3d(local_20);
  }
  return iVar1;
}



/* ===== 60035470  FUN_60035470  size=391 ===== */

int __cdecl FUN_60035470(int param_1)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char *local_1c;
  undefined *local_18;
  int local_14;
  uint local_10 [2];
  
  local_1c = (char *)0x0;
  local_18 = (undefined *)0x0;
  local_14 = 0;
  iVar3 = FUN_60034f40(param_1 + 0x37e8,local_10);
  pcVar2 = local_1c;
  if (iVar3 == 0) {
    if ((int)local_10[0] < 2) {
      iVar3 = -0x15;
    }
    else {
      local_10[0] = local_10[0] - 2;
      if (0xb < (int)local_10[0]) {
        iVar3 = FUN_60034d00(param_1 + 0x37e8,local_10[0],(int *)&local_18,(int *)&local_1c,
                             &local_14);
        pcVar2 = local_1c;
        if (iVar3 == 0) {
          pcVar2 = local_1c + 1;
          if ((((*local_1c == 'A') && (pcVar2 = local_1c + 2, local_1c[1] == 'd')) &&
              (pcVar2 = local_1c + 3, local_1c[2] == 'o')) &&
             ((pcVar2 = local_1c + 4, local_1c[3] == 'b' &&
              (pcVar2 = local_1c + 5, local_1c[4] == 'e')))) {
            *(ushort *)(param_1 + 0x4df0) = CONCAT11(local_1c[5],local_1c[6]);
            *(ushort *)(param_1 + 0x4df2) = CONCAT11(local_1c[7],local_1c[8]);
            *(ushort *)(param_1 + 0x4df4) = CONCAT11(local_1c[9],local_1c[10]);
            bVar1 = local_1c[0xb];
            *(undefined4 *)(param_1 + 0x4828) = 1;
            *(uint *)(param_1 + 0x482c) = (uint)bVar1;
            pcVar2 = local_1c + 0xc;
          }
        }
      }
    }
  }
  local_1c = pcVar2;
  if ((local_14 != 0) && (local_18 != (undefined *)0x0)) {
    FUN_60047a3d(local_18);
  }
  return iVar3;
}



/* ===== 60035600  FUN_60035600  size=1235 ===== */

undefined4 __cdecl FUN_60035600(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  undefined *puVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  byte *local_2c;
  undefined *local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  
  local_2c = (byte *)0x0;
  local_28 = (undefined *)0x0;
  local_24 = 0;
  iVar5 = FUN_60034f40((int)(param_1 + 0xdfa),&local_20);
  pbVar9 = local_2c;
  if ((((iVar5 == 0) && (1 < (int)local_20)) && (local_20 = local_20 - 2, 0xd < (int)local_20)) &&
     ((int)local_20 < 0x3000f)) {
    iVar5 = FUN_60034d00((int)(param_1 + 0xdfa),local_20,(int *)&local_28,(int *)&local_2c,&local_24
                        );
    if (iVar5 != 0) {
      if ((local_24 != 0) && (local_28 != (undefined *)0x0)) {
        FUN_60047a3d(local_28);
      }
      return 0xffffffeb;
    }
    pbVar9 = local_2c;
    if (param_1[0xdf7] != 0) {
      bVar4 = *local_2c;
      if (((bVar4 == 0x4a) && (bVar4 = 0x4a, local_2c[1] == 0x46)) &&
         ((bVar4 = 0x4a, local_2c[2] == 0x58 &&
          ((bVar4 = 0x4a, local_2c[3] == 0x58 && (bVar4 = 0x4a, local_2c[4] == 0)))))) {
        pbVar9 = local_2c + 5;
        bVar4 = *pbVar9;
        if (bVar4 == 0x10) goto LAB_60035650;
        if (bVar4 == 0x11) {
          pbVar9 = local_2c + 8;
          uVar6 = (uint)local_2c[6];
          local_14 = (uint)local_2c[7];
          if (((*param_1 == 0x14) || (*param_1 == 0x15)) &&
             ((int)(local_14 * uVar6 + 0x308) <= (int)local_20)) {
            param_1[0x18] = uVar6;
            param_1[0x19] = local_14;
            local_2c = pbVar9;
            puVar7 = operator_new(0x300);
            pbVar9 = local_2c;
            if (puVar7 != (undefined *)0x0) {
              iVar5 = -0x300;
              do {
                puVar7[iVar5 + 0x300] = *local_2c;
                puVar7[iVar5 + 0x301] = local_2c[1];
                pbVar9 = local_2c + 3;
                puVar7[iVar5 + 0x302] = local_2c[2];
                local_2c = local_2c + 4;
                puVar7[iVar5 + 0x303] = *pbVar9;
                iVar5 = iVar5 + 4;
              } while (iVar5 != 0);
              iVar5 = 0;
              if (0 < (int)local_14) {
                local_1c = uVar6 * 3;
                do {
                  iVar11 = 0;
                  if (local_1c != 0) {
                    do {
                      iVar10 = (uint)*local_2c * 3;
                      uVar1 = puVar7[iVar10 + 2];
                      uVar2 = puVar7[iVar10];
                      uVar3 = puVar7[iVar10 + 1];
                      if (param_1[0xd] == 1) {
                        *(undefined1 *)(iVar11 + param_1[0xf] * iVar5 + param_1[8]) = uVar2;
                        *(undefined1 *)(iVar11 + 1 + param_1[0xf] * iVar5 + param_1[8]) = uVar3;
                        *(undefined1 *)(iVar11 + 2 + param_1[8] + param_1[0xf] * iVar5) = uVar1;
                      }
                      else {
                        *(undefined1 *)(iVar11 + param_1[0xf] * iVar5 + param_1[8]) = uVar1;
                        *(undefined1 *)(iVar11 + 1 + param_1[8] + param_1[0xf] * iVar5) = uVar3;
                        *(undefined1 *)(iVar11 + 2 + param_1[8] + param_1[0xf] * iVar5) = uVar2;
                      }
                      iVar11 = iVar11 + 3;
                      local_2c = local_2c + 1;
                      local_18 = iVar5;
                    } while (iVar11 < (int)local_1c);
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 < (int)local_14);
              }
              FUN_60047a3d(puVar7);
              pbVar9 = local_2c;
            }
          }
          goto LAB_60035650;
        }
        if (bVar4 != 0x13) goto LAB_60035650;
        pbVar9 = local_2c + 6;
        iVar5 = 8;
      }
      else {
        if ((bVar4 != 0x4a) ||
           ((((local_2c[1] != 0x46 || (local_2c[2] != 0x49)) || (local_2c[3] != 0x46)) ||
            (local_2c[4] != 0)))) goto LAB_60035650;
        param_1[0x137e] = 1;
        iVar5 = 0xe;
        *(ushort *)(param_1 + 0x137f) = CONCAT11(local_2c[5],local_2c[6]);
        *(byte *)((int)param_1 + 0x4dfe) = local_2c[7];
        *(ushort *)(param_1 + 0x1380) = CONCAT11(local_2c[8],local_2c[9]);
        pbVar9 = local_2c + 0xc;
        *(ushort *)((int)param_1 + 0x4e02) = CONCAT11(local_2c[10],local_2c[0xb]);
      }
      local_2c = pbVar9 + 2;
      uVar6 = (uint)*pbVar9;
      uVar8 = (uint)pbVar9[1];
      pbVar9 = local_2c;
      local_1c = uVar8;
      if ((uVar6 != 0) && (uVar8 != 0)) {
        param_1[0x19] = uVar8;
        param_1[0x18] = uVar6;
        if (((*param_1 == 0x14) || (*param_1 == 0x15)) &&
           (iVar11 = uVar6 * 3, (int)(uVar8 * iVar11 + iVar5) <= (int)local_20)) {
          param_1[0x19] = uVar8;
          param_1[0x18] = uVar6;
          if (param_1[0xd] == 1) {
            iVar5 = 0;
            if (uVar8 != 0) {
              do {
                (*DAT_60053d5c)(param_1[8] + iVar5 * param_1[0xf],local_2c,iVar11);
                iVar5 = iVar5 + 1;
                local_2c = local_2c + iVar11;
                pbVar9 = local_2c;
              } while (iVar5 < (int)uVar8);
            }
          }
          else {
            iVar5 = 0;
            if (uVar8 != 0) {
              do {
                iVar10 = 0;
                if (iVar11 != 0) {
                  do {
                    *(byte *)(iVar10 + param_1[8] + param_1[0xf] * iVar5) = local_2c[2];
                    *(byte *)(iVar10 + 1 + param_1[8] + param_1[0xf] * iVar5) = local_2c[1];
                    *(byte *)(iVar10 + 2 + param_1[8] + param_1[0xf] * iVar5) = *local_2c;
                    iVar10 = iVar10 + 3;
                    local_2c = local_2c + 3;
                  } while (iVar10 < iVar11);
                }
                iVar5 = iVar5 + 1;
                pbVar9 = local_2c;
              } while (iVar5 < (int)uVar8);
            }
          }
        }
      }
    }
  }
LAB_60035650:
  local_2c = pbVar9;
  if ((local_24 != 0) && (local_28 != (undefined *)0x0)) {
    FUN_60047a3d(local_28);
  }
  return 0;
}



/* ===== 60035af0  FUN_60035af0  size=459 ===== */

int __cdecl FUN_60035af0(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint local_3c;
  int local_38;
  undefined1 *local_34;
  undefined *local_30;
  int local_2c;
  int local_28;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_60057f04;
  puStack_10 = &LAB_60047a50;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff98;
  local_3c = 0;
  local_38 = 0;
  local_34 = (undefined1 *)0x0;
  local_30 = (undefined *)0x0;
  local_2c = 0;
  local_8 = 0;
  ExceptionList = &local_14;
  local_38 = FUN_60034f40(param_1 + 0x37e8,&local_3c);
  if (local_38 == 0) {
    if ((int)local_3c < 2) {
      local_38 = -0x15;
    }
    else {
      local_3c = local_3c - 2;
      iVar1 = FUN_60034d00(param_1 + 0x37e8,local_3c,(int *)&local_30,(int *)&local_34,&local_2c);
      if (iVar1 == 0) {
        local_38 = 0;
        if ((*(int *)(param_1 + 0x37dc) != 0) && (*(int *)(param_1 + 0x4e04) != 0)) {
          if ((int)(uint)*(ushort *)(param_1 + 0x4e08) < (int)local_3c) {
            iVar1 = 0;
            local_28 = 0;
            if (*(ushort *)(param_1 + 0x4e08) != 0) {
              do {
                puVar2 = local_34 + 1;
                *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x4e04)) = *local_34;
                iVar1 = iVar1 + 1;
                local_34 = puVar2;
                local_28 = iVar1;
              } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x4e08));
            }
            *(short *)(param_1 + 0x4e08) = (short)local_3c;
            local_38 = -0x1e;
          }
          else {
            iVar1 = 0;
            local_28 = 0;
            if (0 < (int)local_3c) {
              do {
                puVar2 = local_34 + 1;
                *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x4e04)) = *local_34;
                iVar1 = iVar1 + 1;
                local_34 = puVar2;
                local_28 = iVar1;
              } while (iVar1 < (int)local_3c);
            }
            *(short *)(param_1 + 0x4e08) = (short)local_3c;
          }
          local_8 = 0xffffffff;
        }
      }
      else {
        local_38 = -0x15;
      }
    }
  }
  if ((local_2c != 0) && (local_30 != (undefined *)0x0)) {
    FUN_60047a3d(local_30);
  }
  ExceptionList = local_14;
  return local_38;
}



/* ===== 60035ce0  FUN_60035ce0  size=928 ===== */

int __cdecl FUN_60035ce0(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *local_3c;
  undefined *local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int *local_28;
  byte *local_24;
  uint local_20;
  int local_1c;
  int local_18;
  
  local_34 = 0;
  local_38 = (undefined *)0x0;
  local_3c = (byte *)0x0;
  iVar2 = FUN_60034f40(param_2,&local_30);
  if (iVar2 == 0) {
    if ((int)local_30 < 2) {
      iVar2 = -0x15;
    }
    else {
      local_30 = local_30 - 2;
      if ((int)local_30 < 0x205) {
        iVar2 = FUN_60034d00(param_2,local_30,(int *)&local_38,(int *)&local_3c,&local_34);
        if ((iVar2 == 0) && (local_2c = 0, 0 < (int)local_30)) {
          do {
            local_18 = iVar2;
            pbVar1 = local_3c;
            uVar5 = *local_3c & 0xf;
            if (4 < uVar5) {
              iVar2 = -7;
              break;
            }
            iVar2 = uVar5 * 0xb4;
            local_1c = (int)(uint)*local_3c >> 4;
            *(int *)(param_1 + iVar2 + 0x94) = local_1c;
            local_24 = local_3c + 1;
            if (*(int *)(param_1 + 0x84) <= (int)uVar5) {
              *(uint *)(param_1 + 0x84) = uVar5 + 1;
            }
            if (local_1c == 0) {
              iVar3 = 0;
              do {
                *(ushort *)(*(int *)(iVar2 + 0x9c + param_1) + iVar3 * 2) = (ushort)local_24[iVar3];
                *(ushort *)(*(int *)(iVar2 + 0x9c + param_1) + 2 + iVar3 * 2) =
                     (ushort)local_24[iVar3 + 1];
                *(ushort *)(*(int *)(iVar2 + 0x9c + param_1) + 4 + iVar3 * 2) =
                     (ushort)local_24[iVar3 + 2];
                *(ushort *)(*(int *)(iVar2 + 0x9c + param_1) + 6 + iVar3 * 2) =
                     (ushort)local_24[iVar3 + 3];
                iVar3 = iVar3 + 4;
              } while (iVar3 < 0x40);
              local_3c = local_3c + 0x41;
              local_2c = local_2c + 0x41;
            }
            else {
              iVar3 = 0;
              do {
                *(ushort *)(*(int *)(iVar2 + 0x9c + param_1) + iVar3 * 2) =
                     *(ushort *)(local_24 + iVar3 * 2) >> 8 | *(ushort *)(local_24 + iVar3 * 2) << 8
                ;
                *(ushort *)(*(int *)(iVar2 + 0x9c + param_1) + 2 + iVar3 * 2) =
                     *(ushort *)(local_3c + iVar3 * 2 + 3) >> 8 |
                     *(ushort *)(local_3c + iVar3 * 2 + 3) << 8;
                iVar3 = iVar3 + 2;
              } while (iVar3 < 0x40);
              local_3c = local_3c + 0x81;
              local_2c = local_2c + 0x81;
            }
            local_28 = (int *)(param_1 + 0x9c + iVar2);
            if (*(int *)(param_1 + 0x371c + uVar5 * 8) != 0) {
              *(char *)(param_1 + 0x3720 + uVar5 * 8) = (char)uVar5;
              if (local_1c == 0) {
                iVar2 = -0x40;
                do {
                  *(byte *)(iVar2 + 0x40 + *(int *)(param_1 + 0x371c + uVar5 * 8)) =
                       pbVar1[iVar2 + 0x41];
                  *(byte *)(iVar2 + 0x41 + *(int *)(param_1 + 0x371c + uVar5 * 8)) =
                       pbVar1[iVar2 + 0x42];
                  *(byte *)(iVar2 + 0x42 + *(int *)(param_1 + 0x371c + uVar5 * 8)) =
                       pbVar1[iVar2 + 0x43];
                  *(byte *)(iVar2 + 0x43 + *(int *)(param_1 + 0x371c + uVar5 * 8)) =
                       pbVar1[iVar2 + 0x44];
                  iVar2 = iVar2 + 4;
                } while (iVar2 != 0);
              }
              else {
                uVar4 = 0;
                do {
                  *(byte *)(uVar4 + *(int *)(param_1 + 0x371c + uVar5 * 8)) = local_24[uVar4];
                  *(byte *)(uVar4 + 1 + *(int *)(param_1 + 0x371c + uVar5 * 8)) = pbVar1[uVar4 + 2];
                  *(byte *)(uVar4 + 2 + *(int *)(param_1 + 0x371c + uVar5 * 8)) = pbVar1[uVar4 + 3];
                  *(byte *)(uVar4 + 3 + *(int *)(param_1 + 0x371c + uVar5 * 8)) = pbVar1[uVar4 + 4];
                  uVar4 = uVar4 + 4;
                } while (uVar4 < 0x80);
              }
            }
            local_20 = uVar5;
            if (param_3 == 0) {
              FUN_600260d0(*local_28);
              if (*(int *)(param_1 + 0x80) < 4) {
                *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
              }
            }
            else if (param_3 == 1) {
              FUN_60027730(*local_28);
              if (*(int *)(param_1 + 0x80) < 4) {
                *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
              }
            }
            else {
              FUN_600260d0(*local_28);
              if (*(int *)(param_1 + 0x80) < 4) {
                *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
              }
            }
            iVar2 = local_18;
          } while (local_2c < (int)local_30);
        }
      }
      else {
        iVar2 = -0x15;
      }
    }
  }
  if ((local_34 != 0) && (local_38 != (undefined *)0x0)) {
    FUN_60047a3d(local_38);
  }
  return iVar2;
}



/* ===== 600360b0  FUN_600360b0  size=1291 ===== */

int __cdecl FUN_600360b0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  byte *local_44;
  undefined *local_40;
  int local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;
  int *local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  
  local_3c = 0;
  local_40 = (undefined *)0x0;
  local_44 = (byte *)0x0;
  iVar15 = FUN_60034f40(param_2,&local_38);
  iVar16 = local_18;
  if (iVar15 == 0) {
    if ((int)local_38 < 2) {
      iVar15 = -0x15;
    }
    else {
      local_38 = local_38 - 2;
      if ((int)local_38 < 0x444) {
        iVar15 = FUN_60034d00(param_2,local_38,(int *)&local_40,(int *)&local_44,&local_3c);
        iVar16 = local_18;
        if (iVar15 == 0) {
          while (local_18 = iVar15, iVar15 = local_18, 0 < (int)local_38) {
            uVar19 = *local_44 & 0xf;
            local_1c = (int)(*local_44 & 0xf0) >> 4;
            iVar16 = local_18;
            if (1 < local_1c) {
              iVar15 = -6;
              break;
            }
            if (3 < uVar19) {
              iVar15 = -6;
              break;
            }
            if (*(int *)(param_1 + 0x90) <= (int)uVar19) {
              *(uint *)(param_1 + 0x90) = uVar19 + 1;
            }
            if ((*(int *)(uVar19 * 0xc + 0x373c + param_1) != 0) &&
               (*(int *)(uVar19 * 0xc + 0x3740 + param_1) != 0)) {
              iVar20 = param_1 + local_1c * 0xc;
              iVar16 = uVar19 * 0x18;
              iVar15 = iVar20 + iVar16;
              *(char *)(iVar15 + 0x3744) = (char)local_1c;
              *(char *)(iVar15 + 0x3745) = (char)uVar19;
              **(byte **)(iVar15 + 0x373c) = local_44[1];
              bVar1 = local_44[1];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 1) = local_44[2];
              bVar2 = local_44[2];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 2) = local_44[3];
              bVar3 = local_44[3];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 3) = local_44[4];
              bVar4 = local_44[4];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 4) = local_44[5];
              bVar5 = local_44[5];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 5) = local_44[6];
              bVar6 = local_44[6];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 6) = local_44[7];
              bVar7 = local_44[7];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 7) = local_44[8];
              bVar8 = local_44[8];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 8) = local_44[9];
              bVar9 = local_44[9];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 9) = local_44[10];
              bVar10 = local_44[10];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 10) = local_44[0xb];
              bVar11 = local_44[0xb];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 0xb) = local_44[0xc];
              bVar12 = local_44[0xc];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 0xc) = local_44[0xd];
              bVar13 = local_44[0xd];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 0xd) = local_44[0xe];
              bVar14 = local_44[0xe];
              *(byte *)(*(int *)(iVar15 + 0x373c) + 0xe) = local_44[0xf];
              local_34 = (uint)local_44[0xf] +
                         (uint)bVar14 +
                         (uint)bVar13 +
                         (uint)bVar12 +
                         (uint)bVar11 +
                         (uint)bVar10 +
                         (uint)bVar9 +
                         (uint)bVar8 +
                         (uint)bVar7 +
                         (uint)bVar6 +
                         (uint)bVar5 + (uint)bVar4 + (uint)bVar3 + (uint)bVar2 + (uint)bVar1;
              *(byte *)(*(int *)(iVar15 + 0x373c) + 0xf) = local_44[0x10];
              iVar15 = 0;
              local_30 = (uint)local_44[0x10];
              local_24 = local_34 + local_30;
              if (local_24 != 0) {
                if (5 < local_30 + local_34) {
                  local_2c = (local_30 - 6) + local_34;
                  do {
                    *(byte *)(iVar15 + *(int *)(iVar16 + 0x3740 + iVar20)) = local_44[iVar15 + 0x11]
                    ;
                    *(byte *)(iVar15 + 1 + *(int *)(iVar16 + 0x3740 + iVar20)) =
                         local_44[iVar15 + 0x12];
                    *(byte *)(iVar15 + 2 + *(int *)(iVar16 + 0x3740 + iVar20)) =
                         local_44[iVar15 + 0x13];
                    *(byte *)(iVar15 + 3 + *(int *)(iVar16 + 0x3740 + iVar20)) =
                         local_44[iVar15 + 0x14];
                    *(byte *)(iVar15 + 4 + *(int *)(iVar16 + 0x3740 + iVar20)) =
                         local_44[iVar15 + 0x15];
                    iVar15 = iVar15 + 5;
                  } while (iVar15 <= local_2c);
                }
                local_28 = (int *)(iVar20 + 0x3740 + iVar16);
                do {
                  *(byte *)(iVar15 + *local_28) = local_44[iVar15 + 0x11];
                  iVar15 = iVar15 + 1;
                  local_20 = uVar19;
                } while (iVar15 < local_24);
              }
            }
            if (local_1c == 0) {
              FUN_600406f0((undefined4 *)(param_1 + 0x1d24 + uVar19 * 0x670),0,uVar19,
                           (int)(local_44 + 1),(int)(local_44 + 0x11));
              if (*(int *)(param_1 + 0x8c) < 4) {
                *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
              }
            }
            else {
              FUN_600406f0((undefined4 *)(param_1 + 0x364 + uVar19 * 0x670),local_1c,uVar19,
                           (int)(local_44 + 1),(int)(local_44 + 0x11));
              if (*(int *)(param_1 + 0x88) < 4) {
                *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
              }
            }
            iVar15 = 0;
            iVar16 = 0;
            pbVar17 = local_44 + 1;
            do {
              pbVar18 = pbVar17 + 5;
              iVar16 = iVar16 + 5;
              iVar15 = iVar15 + (uint)*pbVar17 + (uint)pbVar17[1] + (uint)pbVar17[2] +
                       (uint)pbVar17[3] + (uint)pbVar17[4];
              pbVar17 = pbVar18;
            } while (iVar16 < 10);
            do {
              local_44 = pbVar18 + 1;
              iVar16 = iVar16 + 1;
              iVar15 = iVar15 + (uint)*pbVar18;
              pbVar18 = local_44;
            } while (iVar16 < 0x10);
            local_44 = local_44 + iVar15;
            local_38 = (local_38 - iVar15) - 0x11;
            iVar15 = local_18;
            iVar16 = local_18;
          }
        }
      }
      else {
        iVar15 = -0x15;
      }
    }
  }
  local_18 = iVar16;
  if ((local_3c != 0) && (local_40 != (undefined *)0x0)) {
    FUN_60047a3d(local_40);
  }
  return iVar15;
}



/* ===== 600365e0  FUN_600365e0  size=844 ===== */

int __cdecl FUN_600365e0(int param_1,int param_2,int param_3,uint *param_4)

{
  void *pvVar1;
  byte *pbVar2;
  int iVar3;
  byte *local_70;
  undefined *local_6c;
  int local_68;
  int local_64;
  int *local_60;
  uint local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int *local_30;
  uint local_2c;
  int local_28;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_60057f1c;
  puStack_10 = &LAB_60047a50;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff68;
  local_70 = (byte *)0x0;
  local_6c = (undefined *)0x0;
  local_68 = 0;
  local_64 = 0;
  local_60 = (int *)0x0;
  local_8 = 0;
  ExceptionList = &local_14;
  local_64 = FUN_60034f40(param_2,&local_5c);
  if (local_64 == 0) {
    if ((int)local_5c < 2) {
      local_64 = -0x15;
    }
    else {
      local_5c = local_5c - 2;
      local_64 = FUN_60034d00(param_2,local_5c,(int *)&local_6c,(int *)&local_70,&local_68);
      if (local_64 == 0) {
        *param_4 = (uint)*local_70;
        local_70 = local_70 + 1;
        pvVar1 = operator_new(*param_4 * 0x18);
        param_4[0xd] = (uint)pvVar1;
        local_30 = (int *)param_4[0xd];
        if (local_30 == (int *)0x0) {
          local_64 = -5;
        }
        else {
          local_3c = 0;
          if (0 < (int)*param_4) {
            do {
              local_54 = (uint)*local_70;
              local_50 = (int)(uint)local_70[1] >> 4;
              pbVar2 = local_70 + 2;
              local_4c = local_70[1] & 0xf;
              local_70 = pbVar2;
              local_60 = local_30;
              local_58 = local_3c;
              local_40 = local_54;
              local_38 = local_4c;
              if ((4 < local_50) || (4 < local_4c)) {
                local_64 = -0x15;
                FUN_60047a3d((undefined *)param_4[0xd]);
                param_4[0xd] = 0;
                goto LAB_6003665b;
              }
              local_48 = 0;
              iVar3 = *(int *)(param_3 + 0x1c);
              if (0 < iVar3) {
                local_44 = *(int *)(param_3 + 0x28);
                do {
                  local_2c = local_50;
                  local_28 = iVar3;
                  if (local_54 == *(uint *)(local_48 * 0x10 + local_44)) break;
                  local_48 = local_48 + 1;
                } while (local_48 < iVar3);
              }
              if (iVar3 <= local_48) {
LAB_60036920:
                local_64 = -0x15;
                FUN_60047a3d((undefined *)param_4[0xd]);
                param_4[0xd] = 0;
                goto LAB_6003665b;
              }
              iVar3 = local_48 * 0x10;
              local_34 = *(int *)(iVar3 + 0xc + *(int *)(param_3 + 0x28));
              if ((local_34 < 0) || (4 < local_34)) goto LAB_60036920;
              *local_30 = local_48;
              local_30[1] = *(int *)(iVar3 + 4 + *(int *)(param_3 + 0x28));
              local_30[2] = *(int *)(iVar3 + 8 + *(int *)(param_3 + 0x28));
              local_30[3] = local_50 * 0x670 + 0x1d24 + param_1;
              local_30[4] = local_4c * 0x670 + 0x364 + param_1;
              local_30[5] = *(int *)(iVar3 + 0xc + *(int *)(param_3 + 0x28)) * 0xb4 + 0x94 + param_1
              ;
              local_3c = local_3c + 1;
              local_30 = local_30 + 6;
              local_2c = local_4c;
            } while (local_3c < (int)*param_4);
          }
          param_4[2] = (uint)*local_70;
          pbVar2 = local_70 + 2;
          param_4[3] = (uint)local_70[1];
          param_4[4] = (int)(uint)*pbVar2 >> 4;
          local_70 = local_70 + 3;
          param_4[5] = *pbVar2 & 0xf;
          local_8 = 0xffffffff;
          local_60 = local_30;
          local_58 = local_3c;
        }
      }
    }
  }
LAB_6003665b:
  if ((local_68 != 0) && (local_6c != (undefined *)0x0)) {
    FUN_60047a3d(local_6c);
  }
  ExceptionList = local_14;
  return local_64;
}



/* ===== 60036980  FUN_60036980  size=38 ===== */

void __cdecl FUN_60036980(undefined1 param_1,int *param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_2;
  *param_2 = (int)(puVar1 + 1);
  *puVar1 = 0xff;
  puVar1 = (undefined1 *)*param_2;
  *param_2 = (int)(puVar1 + 1);
  *puVar1 = param_1;
  return;
}



/* ===== 600369b0  FUN_600369b0  size=42 ===== */

void __cdecl FUN_600369b0(undefined4 param_1,int *param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_2;
  *param_2 = (int)(puVar1 + 1);
  *puVar1 = (char)((uint)param_1 >> 8);
  puVar1 = (undefined1 *)*param_2;
  *param_2 = (int)(puVar1 + 1);
  *puVar1 = (char)param_1;
  return;
}



/* ===== 600369e0  FUN_600369e0  size=318 ===== */

void __cdecl FUN_600369e0(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 **ppuVar3;
  undefined4 uVar4;
  undefined1 *local_24;
  undefined1 local_20 [20];
  
  local_24 = local_20;
  FUN_60036980(0xe0,(int *)&local_24);
  FUN_600369b0(0x10,(int *)&local_24);
  puVar1 = local_24 + 1;
  *local_24 = 0x4a;
  local_24 = puVar1;
  ppuVar3 = &local_24;
  puVar1 = local_24 + 1;
  *local_24 = 0x46;
  local_24 = puVar1;
  puVar1 = local_24 + 1;
  *local_24 = 0x49;
  local_24 = puVar1;
  puVar1 = local_24 + 1;
  *local_24 = 0x46;
  local_24 = puVar1;
  puVar1 = local_24 + 1;
  *local_24 = 0;
  local_24 = puVar1;
  FUN_600369b0((uint)*(ushort *)(param_1 + 0x4dfc),(int *)ppuVar3);
  puVar1 = local_24 + 1;
  *local_24 = *(undefined1 *)(param_1 + 0x4dfe);
  local_24 = puVar1;
  FUN_600369b0((uint)*(ushort *)(param_1 + 0x4e00),(int *)&local_24);
  FUN_600369b0((uint)*(ushort *)(param_1 + 0x4e02),(int *)&local_24);
  iVar2 = param_1 + 0x37e8;
  puVar1 = local_24 + 1;
  *local_24 = 0;
  local_24 = puVar1;
  uVar4 = 0x12;
  puVar1 = local_24 + 1;
  *local_24 = 0;
  local_24 = puVar1;
  (*DAT_60053d14)(local_20,uVar4,iVar2);
  return;
}



/* ===== 60036b20  FUN_60036b20  size=625 ===== */

int __cdecl FUN_60036b20(int param_1)

{
  int iVar1;
  undefined *local_90;
  int local_8c;
  char *local_88;
  undefined1 local_84 [80];
  undefined *local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int local_24;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_60057f4c;
  puStack_10 = &LAB_60047a50;
  local_14 = ExceptionList;
  local_1c = &stack0xffffff50;
  local_90 = (undefined *)0x0;
  local_8c = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0x4e04) == 0) {
    local_88 = s_Intel_R__JPEG_Library__version___60057f80;
    local_90 = local_84;
    ExceptionList = &local_14;
    (*DAT_60053d58)(local_90,0x50);
    local_34 = FUN_600479b0();
    local_30 = lstrlenA(local_88);
    local_2c = (*DAT_60053d78)(local_90 + 4,local_88,*(undefined4 *)(local_34 + 0x14));
    local_28 = local_2c + 5;
    FUN_60036980(0xfe,(int *)&local_90);
    FUN_600369b0(local_28 + -2,(int *)&local_90);
    if (local_30 < local_2c) {
      local_8c = (*DAT_60053d14)(local_84,local_28,param_1 + 0x37e8);
    }
  }
  else if (*(ushort *)(param_1 + 0x4e08) != 0) {
    local_28 = *(ushort *)(param_1 + 0x4e08) + 4;
    ExceptionList = &local_14;
    local_1c = &stack0xffffff50;
    local_90 = operator_new(local_28);
    if (local_90 == (undefined *)0x0) {
      local_8c = -5;
    }
    else {
      (*DAT_60053d58)(local_90,local_28);
      FUN_60036980(0xfe,(int *)&local_90);
      FUN_600369b0(local_28 - 2,(int *)&local_90);
      iVar1 = 0;
      local_24 = 0;
      if (*(short *)(param_1 + 0x4e08) != 0) {
        do {
          local_90[iVar1] = *(undefined1 *)(iVar1 + *(int *)(param_1 + 0x4e04));
          iVar1 = iVar1 + 1;
          local_24 = iVar1;
        } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x4e08));
      }
      local_8c = (*DAT_60053d14)(local_90,local_28,param_1 + 0x37e8);
      if (local_8c == 0) {
        FUN_60047a3d(local_90);
      }
    }
  }
  ExceptionList = local_14;
  return local_8c;
}



/* ===== 60036dc0  FUN_60036dc0  size=64 ===== */

void __cdecl FUN_60036dc0(undefined4 param_1)

{
  undefined1 *local_c;
  undefined1 local_8 [8];
  
  local_c = local_8;
  FUN_60036980(0xd8,(int *)&local_c);
  (*DAT_60053d14)(local_8,2,param_1);
  return;
}



/* ===== 60036e00  FUN_60036e00  size=64 ===== */

void __cdecl FUN_60036e00(undefined4 param_1)

{
  undefined1 *local_c;
  undefined1 local_8 [8];
  
  local_c = local_8;
  FUN_60036980(0xd9,(int *)&local_c);
  (*DAT_60053d14)(local_8,2,param_1);
  return;
}



/* ===== 60036e40  FUN_60036e40  size=544 ===== */

void __cdecl FUN_60036e40(undefined4 param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char **ppcVar6;
  char local_324 [780];
  char *local_18;
  int local_14;
  
  local_18 = local_324;
  iVar5 = *(int *)(param_2 + 0x1c) * 3 + 8;
  FUN_60036980(0xc0,(int *)&local_18);
  FUN_600369b0(iVar5,(int *)&local_18);
  ppcVar6 = &local_18;
  pcVar2 = local_18 + 1;
  *local_18 = '\b';
  local_18 = pcVar2;
  FUN_600369b0(*(undefined4 *)(param_2 + 8),(int *)ppcVar6);
  FUN_600369b0(*(undefined4 *)(param_2 + 4),(int *)&local_18);
  pcVar2 = local_18 + 1;
  *local_18 = *(char *)(param_2 + 0x1c);
  local_18 = pcVar2;
  if (*(int *)(param_2 + 0x1c) == 1) {
    pcVar2 = local_18 + 1;
    *local_18 = '\0';
    local_18 = pcVar2;
    pcVar2 = local_18 + 1;
    *local_18 = '\x11';
    local_18 = pcVar2;
    pcVar2 = local_18 + 1;
    *local_18 = *(char *)(*(int *)(param_2 + 0x28) + 0xc);
    local_18 = pcVar2;
  }
  else {
    iVar4 = 2;
    pcVar2 = local_18 + 1;
    *local_18 = '\x01';
    local_18 = pcVar2;
    pcVar2 = local_18 + 1;
    *local_18 = (char)(*(int *)(*(int *)(param_2 + 0x28) + 4) << 4) +
                (char)*(undefined4 *)(*(int *)(param_2 + 0x28) + 8);
    local_18 = pcVar2;
    pcVar2 = local_18 + 1;
    *local_18 = *(char *)(*(int *)(param_2 + 0x28) + 0xc);
    local_18 = pcVar2;
    if (1 < *(int *)(param_2 + 0x1c)) {
      iVar3 = 0x20;
      local_14 = iVar5;
      do {
        cVar1 = (char)iVar4;
        iVar4 = iVar4 + 1;
        pcVar2 = local_18 + 1;
        *local_18 = cVar1;
        local_18 = pcVar2;
        pcVar2 = local_18 + 1;
        *local_18 = (char)(*(int *)(iVar3 + -0xc + *(int *)(param_2 + 0x28)) << 4) +
                    (char)*(undefined4 *)(iVar3 + -8 + *(int *)(param_2 + 0x28));
        local_18 = pcVar2;
        pcVar2 = local_18 + 1;
        *local_18 = *(char *)(iVar3 + -4 + *(int *)(param_2 + 0x28));
        local_18 = pcVar2;
        iVar3 = iVar3 + 0x10;
        iVar5 = local_14;
      } while (iVar4 <= *(int *)(param_2 + 0x1c));
    }
  }
  (*DAT_60053d14)(local_324,iVar5 + 2,param_1);
  return;
}



/* ===== 60037060  FUN_60037060  size=435 ===== */

void __cdecl FUN_60037060(undefined4 param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char **ppcVar6;
  char local_324 [780];
  char *local_18;
  int local_14;
  
  local_18 = local_324;
  iVar5 = *(int *)(param_2 + 0x1c) * 3 + 8;
  FUN_60036980(0xc2,(int *)&local_18);
  FUN_600369b0(iVar5,(int *)&local_18);
  ppcVar6 = &local_18;
  pcVar2 = local_18 + 1;
  *local_18 = '\b';
  local_18 = pcVar2;
  FUN_600369b0(*(undefined4 *)(param_2 + 8),(int *)ppcVar6);
  FUN_600369b0(*(undefined4 *)(param_2 + 4),(int *)&local_18);
  pcVar2 = local_18 + 1;
  *local_18 = *(char *)(param_2 + 0x1c);
  local_18 = pcVar2;
  if (*(int *)(param_2 + 0x1c) == 1) {
    pcVar2 = local_18 + 1;
    *local_18 = '\0';
    local_18 = pcVar2;
    pcVar2 = local_18 + 1;
    *local_18 = '\x11';
    local_18 = pcVar2;
    pcVar2 = local_18 + 1;
    *local_18 = *(char *)(*(int *)(param_2 + 0x28) + 0xc);
    local_18 = pcVar2;
  }
  else {
    iVar4 = 0;
    if (0 < *(int *)(param_2 + 0x1c)) {
      iVar3 = 0;
      local_14 = iVar5;
      do {
        cVar1 = (char)iVar4;
        iVar4 = iVar4 + 1;
        pcVar2 = local_18 + 1;
        *local_18 = cVar1;
        local_18 = pcVar2;
        pcVar2 = local_18 + 1;
        *local_18 = (char)(*(int *)(iVar3 + 4 + *(int *)(param_2 + 0x28)) << 4) +
                    (char)*(undefined4 *)(iVar3 + 8 + *(int *)(param_2 + 0x28));
        local_18 = pcVar2;
        pcVar2 = local_18 + 1;
        *local_18 = *(char *)(iVar3 + 0xc + *(int *)(param_2 + 0x28));
        local_18 = pcVar2;
        iVar3 = iVar3 + 0x10;
        iVar5 = local_14;
      } while (iVar4 < *(int *)(param_2 + 0x1c));
    }
  }
  (*DAT_60053d14)(local_324,iVar5 + 2,param_1);
  return;
}



/* ===== 60037220  FUN_60037220  size=347 ===== */

void __cdecl FUN_60037220(undefined4 param_1,int param_2,char param_3,undefined2 *param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *local_9c;
  char local_98 [140];
  
  if (param_2 == 0) {
    iVar5 = 0x43;
  }
  else {
    iVar5 = 0x83;
  }
  local_9c = local_98;
  FUN_60036980(0xdb,(int *)&local_9c);
  FUN_600369b0(iVar5,(int *)&local_9c);
  pcVar3 = local_9c + 1;
  *local_9c = (char)(param_2 << 4) + param_3;
  local_9c = pcVar3;
  if (param_2 == 0) {
    iVar4 = -0x40;
    do {
      local_9c[iVar4 + 0x40] = *(char *)(param_4 + iVar4 + 0x40);
      local_9c[iVar4 + 0x41] = *(char *)(param_4 + iVar4 + 0x41);
      local_9c[iVar4 + 0x42] = *(char *)(param_4 + iVar4 + 0x42);
      local_9c[iVar4 + 0x43] = *(char *)(param_4 + iVar4 + 0x43);
      iVar4 = iVar4 + 4;
    } while (iVar4 != 0);
  }
  else {
    puVar1 = param_4 + 0x40;
    do {
      uVar2 = *param_4;
      *local_9c = (char)((ushort)uVar2 >> 8);
      local_9c[1] = (char)uVar2;
      uVar2 = param_4[1];
      param_4 = param_4 + 2;
      pcVar3 = local_9c + 3;
      local_9c[2] = (char)((ushort)uVar2 >> 8);
      local_9c = local_9c + 4;
      *pcVar3 = (char)uVar2;
    } while ((int)param_4 < (int)puVar1);
  }
  (*DAT_60053d14)(local_98,iVar5 + 2,param_1);
  return;
}



/* ===== 60037390  FUN_60037390  size=778 ===== */

undefined4 __cdecl
FUN_60037390(undefined4 param_1,byte *param_2,int param_3,char param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *local_15c;
  byte local_158 [324];
  int local_14;
  
  local_15c = local_158;
  FUN_60036980(0xc4,(int *)&local_15c);
  uVar4 = (uint)param_2[0xf];
  iVar6 = (uint)param_2[1] + (uint)*param_2 + (uint)param_2[2] + (uint)param_2[3] + (uint)param_2[4]
          + (uint)param_2[5] + (uint)param_2[6] + (uint)param_2[7] + (uint)param_2[8] +
          (uint)param_2[9] + (uint)param_2[10] + (uint)param_2[0xb] + (uint)param_2[0xc] +
          (uint)param_2[0xd] + (uint)param_2[0xe];
  local_14 = uVar4 + 0x13 + iVar6;
  FUN_600369b0(local_14,(int *)&local_15c);
  if (local_14 < 0x145) {
    pbVar7 = local_15c + 1;
    *local_15c = param_4 * '\x10' + param_5;
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = *param_2;
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[1];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[2];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[3];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[4];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[5];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[6];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[7];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[8];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[9];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[10];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[0xb];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[0xc];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[0xd];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[0xe];
    local_15c = pbVar7;
    pbVar7 = local_15c + 1;
    *local_15c = param_2[0xf];
    local_15c = pbVar7;
    iVar3 = 0;
    if (uVar4 + iVar6 != 0) {
      if (5 < uVar4 + iVar6) {
        do {
          *local_15c = *(byte *)(iVar3 + param_3);
          local_15c[1] = *(byte *)(iVar3 + 1 + param_3);
          local_15c[2] = *(byte *)(iVar3 + 2 + param_3);
          pbVar7 = local_15c + 4;
          local_15c[3] = *(byte *)(iVar3 + 3 + param_3);
          iVar1 = iVar3 + 4;
          local_15c = local_15c + 5;
          iVar3 = iVar3 + 5;
          *pbVar7 = *(byte *)(iVar1 + param_3);
        } while (iVar3 <= (int)((uVar4 - 6) + iVar6));
      }
      do {
        pbVar7 = (byte *)(iVar3 + param_3);
        pbVar5 = local_15c + 1;
        iVar3 = iVar3 + 1;
        *local_15c = *pbVar7;
        local_15c = pbVar5;
      } while (iVar3 < (int)(uVar4 + iVar6));
    }
    uVar2 = (*DAT_60053d14)(local_158,local_14 + 2,param_1);
  }
  else {
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}



/* ===== 600376a0  FUN_600376a0  size=1317 ===== */

int __cdecl FUN_600376a0(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *local_174;
  char local_170;
  undefined1 uStack_16f;
  undefined1 uStack_16e;
  undefined1 uStack_16d;
  undefined1 uStack_16c;
  undefined1 uStack_16b;
  undefined1 uStack_16a;
  undefined1 uStack_169;
  undefined1 uStack_168;
  undefined1 uStack_167;
  undefined1 uStack_166;
  undefined1 uStack_165;
  undefined1 uStack_164;
  undefined1 uStack_163;
  undefined1 uStack_162;
  undefined1 uStack_161;
  undefined1 uStack_160;
  char acStack_15f [307];
  int local_2c;
  int iStack_28;
  int *piStack_24;
  int local_20;
  int iStack_1c;
  int *piStack_18;
  
  iVar7 = *(int *)(param_2 + 0x90);
  iVar13 = iVar7 * 2;
  iVar9 = 0;
  if (0 < iVar13) {
    iVar11 = 0;
    iVar12 = 0;
    do {
      pbVar8 = *(byte **)(iVar11 + 0x373c + param_2);
      iVar12 = iVar12 + 1;
      iVar11 = iVar11 + 0xc;
      iVar9 = iVar9 + (uint)*pbVar8 + (uint)pbVar8[1] + (uint)pbVar8[2] + (uint)pbVar8[3] +
              (uint)pbVar8[4] + (uint)pbVar8[5] + (uint)pbVar8[6] + (uint)pbVar8[7] +
              (uint)pbVar8[8] + (uint)pbVar8[9] + (uint)pbVar8[10] + (uint)pbVar8[0xb] +
              (uint)pbVar8[0xc] + (uint)pbVar8[0xd] + (uint)pbVar8[0xe] + (uint)pbVar8[0xf];
      local_2c = iVar13;
      local_20 = iVar7;
    } while (iVar12 < iVar13);
  }
  local_174 = &local_170;
  FUN_60036980(0xc4,(int *)&local_174);
  FUN_600369b0(iVar7 * 0x22 + 2 + iVar9,(int *)&local_174);
  iVar7 = (*DAT_60053d14)(&local_170,4,param_1);
  if ((iVar7 == 0) && (0 < *(int *)(param_2 + 0x90) * 2)) {
    iVar13 = 0;
    local_2c = 0;
    iStack_28 = param_2;
    do {
      iVar11 = 0;
      iVar9 = 0;
      iVar7 = *(int *)(iVar13 + 0x373c + param_2);
      do {
        pbVar8 = (byte *)(iVar7 + iVar11);
        pbVar1 = (byte *)(iVar7 + 1 + iVar11);
        pbVar2 = (byte *)(iVar7 + 2 + iVar11);
        pbVar3 = (byte *)(iVar7 + 3 + iVar11);
        pbVar4 = (byte *)(iVar7 + 4 + iVar11);
        iVar11 = iVar11 + 5;
        iVar9 = iVar9 + (uint)*pbVar8 + (uint)*pbVar1 + (uint)*pbVar2 + (uint)*pbVar3 +
                (uint)*pbVar4;
      } while (iVar11 < 10);
      pbVar8 = (byte *)(iVar11 + iVar7);
      do {
        bVar5 = *pbVar8;
        pbVar8 = pbVar8 + 1;
        iVar9 = iVar9 + (uint)bVar5;
      } while ((int)pbVar8 < iVar7 + 0x10);
      local_20 = iVar9 + 0x11;
      if (0x144 < local_20) {
        return -6;
      }
      local_170 = *(char *)(iVar13 + 0x3744 + param_2) * '\x10' +
                  *(char *)(iVar13 + 0x3745 + param_2);
      uStack_16f = **(undefined1 **)(iVar13 + 0x373c + param_2);
      uStack_16e = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 1);
      uStack_16d = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 2);
      uStack_16c = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 3);
      uStack_16b = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 4);
      uStack_16a = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 5);
      uStack_169 = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 6);
      uStack_168 = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 7);
      uStack_167 = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 8);
      uStack_166 = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 9);
      uStack_165 = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 10);
      uStack_164 = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 0xb);
      uStack_163 = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 0xc);
      uStack_162 = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 0xd);
      uStack_161 = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 0xe);
      local_174 = acStack_15f;
      uStack_160 = *(undefined1 *)(*(int *)(iVar13 + 0x373c + param_2) + 0xf);
      iVar7 = 0;
      if (0 < iVar9) {
        if (iVar9 < 6) {
          iVar11 = param_2;
          piVar6 = (int *)(iStack_28 + 0x3740);
        }
        else {
          piStack_18 = (int *)(iVar9 + -6);
          piStack_24 = (int *)(iStack_28 + 0x3740);
          iStack_1c = iVar9;
          do {
            *local_174 = *(char *)(iVar7 + *(int *)(iVar13 + 0x3740 + param_2));
            local_174[1] = *(char *)(iVar7 + 1 + *(int *)(iVar13 + 0x3740 + param_2));
            local_174[2] = *(char *)(iVar7 + 2 + *(int *)(iVar13 + 0x3740 + param_2));
            pcVar10 = local_174 + 4;
            local_174[3] = *(char *)(iVar7 + 3 + *(int *)(iVar13 + 0x3740 + param_2));
            local_174 = local_174 + 5;
            *pcVar10 = *(char *)(iVar7 + 4 + *(int *)(iVar13 + 0x3740 + param_2));
            iVar7 = iVar7 + 5;
            iVar11 = param_2;
            piVar6 = piStack_24;
            iVar9 = iStack_1c;
          } while (iVar7 <= (int)piStack_18);
        }
        do {
          piStack_18 = piVar6;
          iStack_1c = iVar11;
          pcVar10 = local_174 + 1;
          *local_174 = *(char *)(iVar7 + *piStack_18);
          iVar7 = iVar7 + 1;
          param_2 = iStack_1c;
          local_174 = pcVar10;
          iVar11 = iStack_1c;
          piVar6 = piStack_18;
        } while (iVar7 < iVar9);
      }
      iVar7 = (*DAT_60053d14)(&local_170,local_20,param_1);
      if (iVar7 != 0) {
        return iVar7;
      }
      iStack_28 = iStack_28 + 0xc;
      local_2c = local_2c + 1;
      iVar13 = iVar13 + 0xc;
      iVar7 = 0;
    } while (local_2c < *(int *)(param_2 + 0x90) * 2);
  }
  return iVar7;
}



/* ===== 60037bd0  FUN_60037bd0  size=348 ===== */

void __cdecl FUN_60037bd0(undefined4 param_1,int param_2,char *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *local_34;
  char local_30 [32];
  
  local_34 = local_30;
  FUN_60036980(0xda,(int *)&local_34);
  FUN_600369b0(param_2 * 2 + 6,(int *)&local_34);
  pcVar4 = local_34 + 1;
  *local_34 = (char)param_2;
  local_34 = pcVar4;
  if (param_2 == 1) {
    pcVar4 = local_34 + 1;
    *local_34 = '\0';
    local_34 = pcVar4;
    pcVar4 = local_34 + 1;
    *local_34 = '\0';
    local_34 = pcVar4;
  }
  else {
    pcVar4 = local_34 + 1;
    *local_34 = '\x01';
    local_34 = pcVar4;
    pcVar4 = local_34 + 1;
    *local_34 = *param_3 * '\x10' + *param_4;
    local_34 = pcVar4;
    iVar3 = 2;
    if (1 < param_2) {
      do {
        pcVar4 = local_34 + 1;
        *local_34 = (char)iVar3;
        iVar1 = iVar3 + -1;
        iVar2 = iVar3 + -1;
        iVar3 = iVar3 + 1;
        local_34 = local_34 + 2;
        *pcVar4 = param_3[iVar1] * '\x10' + param_4[iVar2];
      } while (iVar3 <= param_2);
    }
  }
  *local_34 = '\0';
  pcVar4 = local_34 + 2;
  local_34[1] = '?';
  local_34 = local_34 + 3;
  *pcVar4 = '\0';
  (*DAT_60053d14)(local_30,param_2 * 2 + 8,param_1);
  return;
}



/* ===== 60037d30  FUN_60037d30  size=337 ===== */

void __cdecl FUN_60037d30(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *local_2c;
  char local_28 [16];
  int local_18;
  
  iVar5 = *param_2 * 2 + 6;
  local_2c = local_28;
  FUN_60036980(0xda,(int *)&local_2c);
  FUN_600369b0(iVar5,(int *)&local_2c);
  pcVar2 = local_2c + 1;
  *local_2c = (char)*param_2;
  local_2c = pcVar2;
  if (*param_2 == 1) {
    pcVar2 = local_2c + 1;
    *local_2c = *(char *)param_2[0xd];
    local_2c = pcVar2;
    pcVar2 = local_2c + 1;
    *local_2c = *(char *)(*(int *)param_2[0xd] + param_3) * '\x10' +
                *(char *)(*(int *)param_2[0xd] + param_4);
    local_2c = pcVar2;
  }
  else {
    iVar3 = 0;
    if (0 < *param_2) {
      do {
        local_18 = iVar5;
        pcVar4 = local_2c + 1;
        *local_2c = (char)iVar3;
        pcVar2 = (char *)(param_3 + iVar3);
        pcVar1 = (char *)(param_4 + iVar3);
        iVar3 = iVar3 + 1;
        local_2c = local_2c + 2;
        *pcVar4 = *pcVar2 * '\x10' + *pcVar1;
        iVar5 = local_18;
      } while (iVar3 < *param_2);
    }
  }
  *local_2c = (char)param_2[2];
  pcVar2 = local_2c + 2;
  local_2c[1] = (char)param_2[3];
  local_2c = local_2c + 3;
  *pcVar2 = (char)(param_2[4] << 4) + (char)param_2[5];
  (*DAT_60053d14)(local_28,iVar5 + 2,param_1);
  return;
}



/* ===== 60037e90  FUN_60037e90  size=104 ===== */

void __cdecl FUN_60037e90(undefined4 param_1,undefined4 param_2)

{
  undefined1 *local_c;
  undefined1 local_8 [8];
  
  local_c = local_8;
  FUN_60036980(0xdd,(int *)&local_c);
  FUN_600369b0(4,(int *)&local_c);
  FUN_600369b0(param_1,(int *)&local_c);
  (*DAT_60053d14)(local_8,6,param_2);
  return;
}



/* ===== 60037f00  FUN_60037f00  size=139 ===== */

undefined4 __cdecl FUN_60037f00(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *local_c;
  undefined1 local_8 [8];
  
  switch(param_1) {
  case 0:
    uVar1 = 0xd0;
    break;
  case 1:
    uVar1 = 0xd1;
    break;
  case 2:
    uVar1 = 0xd2;
    break;
  case 3:
    uVar1 = 0xd3;
    break;
  case 4:
    uVar1 = 0xd4;
    break;
  case 5:
    uVar1 = 0xd5;
    break;
  case 6:
    uVar1 = 0xd6;
    break;
  case 7:
    uVar1 = 0xd7;
    break;
  default:
    return 0xffffffe7;
  }
  local_c = local_8;
  FUN_60036980(uVar1,(int *)&local_c);
  uVar2 = (*DAT_60053d14)(local_8,2,param_2);
  return uVar2;
}



/* ===== 60037f90  FUN_60037f90  size=272 ===== */

void __cdecl FUN_60037f90(undefined1 param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 **ppuVar3;
  undefined1 *local_1c;
  undefined1 local_18 [20];
  
  local_1c = local_18;
  FUN_60036980(0xee,(int *)&local_1c);
  FUN_600369b0(0xe,(int *)&local_1c);
  ppuVar3 = &local_1c;
  puVar1 = local_1c + 1;
  *local_1c = 0x41;
  local_1c = puVar1;
  puVar1 = local_1c + 1;
  *local_1c = 100;
  local_1c = puVar1;
  puVar1 = local_1c + 1;
  *local_1c = 0x6f;
  local_1c = puVar1;
  puVar1 = local_1c + 1;
  *local_1c = 0x62;
  local_1c = puVar1;
  puVar1 = local_1c + 1;
  *local_1c = 0x65;
  local_1c = puVar1;
  FUN_600369b0((uint)*(ushort *)(param_2 + 0x4df0),(int *)ppuVar3);
  FUN_600369b0((uint)*(ushort *)(param_2 + 0x4df2),(int *)&local_1c);
  FUN_600369b0((uint)*(ushort *)(param_2 + 0x4df4),(int *)&local_1c);
  iVar2 = param_2 + 0x37e8;
  puVar1 = local_1c + 1;
  *local_1c = param_1;
  local_1c = puVar1;
  (*DAT_60053d14)(local_18,0x10,iVar2);
  return;
}



/* ===== 600380a0  FUN_600380a0  size=4866 ===== */

undefined4 __cdecl
FUN_600380a0(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,int param_10,char param_11)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined2 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int local_44;
  int local_40;
  int iStack_38;
  int local_34;
  int local_30;
  int local_28;
  int local_20;
  int local_18;
  
  local_34 = param_5;
  local_20 = param_4;
  if (param_10 == 1) {
    local_30 = 8;
  }
  else if (param_10 == 2) {
    local_30 = 4;
  }
  else if (param_10 == 4) {
    local_30 = 2;
  }
  else {
    local_30 = 1;
  }
  local_18 = param_6 << 6;
  if ((param_4 != param_8) && (param_5 != param_9)) {
    iVar3 = *(int *)(param_1 + 0x4de0);
    if (iVar3 == 0) {
      local_44 = *param_3;
    }
    else {
      local_44 = *(int *)(param_1 + 0x37c0);
    }
    if (param_10 == 1) {
      if (0 < param_6) {
        iVar10 = 0;
        iVar3 = param_7;
        do {
          (*DAT_60053d28)(iVar3);
          iVar10 = iVar10 + 1;
          iVar3 = iVar3 + 0x80;
        } while (iVar10 < param_6);
      }
    }
    else if (param_10 == 2) {
      if (param_11 == '\0') {
        if (0 < param_6) {
          iVar10 = 0;
          iVar3 = param_7;
          do {
            (*DAT_60053d24)(iVar3);
            iVar10 = iVar10 + 1;
            iVar3 = iVar3 + 0x80;
          } while (iVar10 < param_6);
        }
      }
      else if (0 < local_44) {
        iVar17 = 0;
        iVar10 = 0;
        while( true ) {
          if (iVar3 == 0) {
            iVar3 = *(int *)(iVar17 * 0x18 + 4 + param_3[0xd]) *
                    *(int *)(iVar17 * 0x18 + 8 + param_3[0xd]);
          }
          else {
            iVar3 = *(int *)(iVar17 * 0x10 + 4 + *(int *)(param_1 + 0x37cc)) *
                    *(int *)(iVar17 * 0x10 + 8 + *(int *)(param_1 + 0x37cc));
          }
          if (iVar3 == 1) {
            iVar14 = iVar10 + 1;
            (*DAT_60053d28)(param_7 + iVar10 * 0x80);
            local_18 = 1;
          }
          else {
            local_18 = iVar3 + -1;
            iVar14 = iVar10;
            if (iVar3 != 0) {
              do {
                iVar14 = iVar10 + 1;
                (*DAT_60053d24)(param_7 + iVar10 * 0x80);
                local_18 = local_18 + -1;
                iVar10 = iVar14;
              } while (local_18 != -1);
            }
          }
          iVar17 = iVar17 + 1;
          if (local_44 <= iVar17) break;
          iVar3 = *(int *)(param_1 + 0x4de0);
          iVar10 = iVar14;
        }
      }
    }
    else if (param_10 == 4) {
      if (param_11 == '\0') {
        if (0 < param_6) {
          iVar10 = 0;
          iVar3 = param_7;
          do {
            (*DAT_60053d20)(iVar3);
            iVar10 = iVar10 + 1;
            iVar3 = iVar3 + 0x80;
          } while (iVar10 < param_6);
        }
      }
      else if (0 < local_44) {
        iVar17 = 0;
        iVar10 = 0;
        while( true ) {
          if (iVar3 == 0) {
            iVar3 = *(int *)(iVar17 * 0x18 + 4 + param_3[0xd]) *
                    *(int *)(iVar17 * 0x18 + 8 + param_3[0xd]);
          }
          else {
            iVar3 = *(int *)(iVar17 * 0x10 + 4 + *(int *)(param_1 + 0x37cc)) *
                    *(int *)(iVar17 * 0x10 + 8 + *(int *)(param_1 + 0x37cc));
          }
          if (iVar3 == 1) {
            iVar14 = iVar10 + 1;
            (*DAT_60053d24)(param_7 + iVar10 * 0x80);
            local_18 = 1;
          }
          else {
            local_18 = iVar3 + -1;
            iVar14 = iVar10;
            if (iVar3 != 0) {
              do {
                iVar14 = iVar10 + 1;
                (*DAT_60053d20)(param_7 + iVar10 * 0x80);
                local_18 = local_18 + -1;
                iVar10 = iVar14;
              } while (local_18 != -1);
            }
          }
          iVar17 = iVar17 + 1;
          if (local_44 <= iVar17) break;
          iVar3 = *(int *)(param_1 + 0x4de0);
          iVar10 = iVar14;
        }
      }
    }
    else if (param_10 == 8) {
      if (param_11 == '\0') {
        if (0 < param_6) {
          iVar10 = 0;
          iVar3 = param_7;
          do {
            (*DAT_60053d1c)(iVar3);
            iVar10 = iVar10 + 1;
            iVar3 = iVar3 + 0x80;
          } while (iVar10 < param_6);
        }
      }
      else if (0 < local_44) {
        iVar17 = 0;
        iVar10 = 0;
        while( true ) {
          if (iVar3 == 0) {
            iVar3 = *(int *)(iVar17 * 0x18 + 4 + param_3[0xd]) *
                    *(int *)(iVar17 * 0x18 + 8 + param_3[0xd]);
          }
          else {
            iVar3 = *(int *)(iVar17 * 0x10 + 4 + *(int *)(param_1 + 0x37cc)) *
                    *(int *)(iVar17 * 0x10 + 8 + *(int *)(param_1 + 0x37cc));
          }
          if (iVar3 == 1) {
            iVar14 = iVar10 + 1;
            (*DAT_60053d20)(param_7 + iVar10 * 0x80);
            local_18 = 1;
          }
          else {
            local_18 = iVar3 + -1;
            iVar14 = iVar10;
            if (iVar3 != 0) {
              do {
                iVar14 = iVar10 + 1;
                (*DAT_60053d1c)(param_7 + iVar10 * 0x80);
                local_18 = local_18 + -1;
                iVar10 = iVar14;
              } while (local_18 != -1);
            }
          }
          iVar17 = iVar17 + 1;
          if (local_44 <= iVar17) break;
          iVar3 = *(int *)(param_1 + 0x4de0);
          iVar10 = iVar14;
        }
      }
    }
    local_28 = param_7;
    if (*(int *)(param_1 + 0x4ddc) != 0) {
      iVar3 = *(int *)(param_1 + 0x37c0);
      if (iVar3 < 1) {
        return 0;
      }
      iVar17 = 0;
      iVar10 = *(int *)(param_1 + 0x37cc);
      do {
        iVar15 = iVar17 * 0x10;
        local_40 = 0;
        iVar14 = *(int *)(iVar15 + 8 + iVar10);
        if (0 < iVar14) {
          iVar3 = *(int *)(iVar15 + 4 + iVar10);
          do {
            iVar16 = 0;
            if (0 < iVar3) {
              while( true ) {
                iVar18 = -8;
                iVar14 = (param_5 * iVar14 + local_40) * param_8 * 0x80 * iVar3 +
                         param_4 * 0x10 * iVar3 +
                         *(int *)(*(int *)(param_1 + 0x4ddc) + 4 + iVar17 * 4) + iVar16 * 0x10;
                do {
                  (*DAT_60053d5c)(iVar14,local_28,0x10);
                  iVar10 = *(int *)(param_1 + 0x37cc);
                  local_28 = local_28 + 0x10;
                  iVar3 = *(int *)(iVar15 + 4 + iVar10);
                  iVar14 = iVar14 + param_8 * 0x10 * iVar3;
                  iVar18 = iVar18 + 1;
                } while (iVar18 != 0);
                iVar16 = iVar16 + 1;
                if (iVar3 <= iVar16) break;
                iVar14 = *(int *)(iVar15 + 8 + iVar10);
              }
              iVar14 = *(int *)(iVar15 + 8 + iVar10);
            }
            local_40 = local_40 + 1;
          } while (local_40 < iVar14);
          iVar3 = *(int *)(param_1 + 0x37c0);
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < iVar3);
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x4de8) == 1) {
    iVar3 = *(int *)(param_1 + 0x37b8);
    if ((iVar3 == 2) && (*(int *)(param_1 + 0x37bc) == 1)) {
      iVar3 = *(int *)(param_1 + 4);
      if (param_4 != param_8) {
        if (param_4 == param_8 + -1) {
          uVar5 = *(uint *)(param_1 + 0x4c) & 0xf;
          if (uVar5 == 0) {
            puVar11 = *(undefined2 **)(param_1 + 0x4834);
          }
          else {
            iVar10 = (int)((uVar5 - 1) + param_10 * 2) / (param_10 * 2);
            puVar11 = *(undefined2 **)(param_1 + 0x4834);
            if (*(int *)(param_1 + 0x74) == 0) {
              iVar14 = 0;
              iVar17 = *(int *)(param_1 + 0x54);
              if (0 < iVar17) {
                iVar15 = *(int *)(param_1 + 0x37cc);
                iVar16 = 0;
                do {
                  iVar18 = *(int *)(iVar16 + 4 + iVar15);
                  if (iVar18 == 1) {
                    iVar17 = -8;
                    puVar6 = puVar11;
                    do {
                      if (iVar10 < 8) {
                        iVar15 = iVar10;
                        if (5 < 8 - iVar10) {
                          do {
                            uVar1 = puVar6[iVar15 + -1];
                            puVar6[iVar15] = uVar1;
                            puVar6[iVar15 + 3] = uVar1;
                            puVar6[iVar15 + 4] = uVar1;
                            puVar6[iVar15 + 2] = uVar1;
                            puVar6[iVar15 + 1] = uVar1;
                            iVar15 = iVar15 + 5;
                          } while (iVar15 < 2);
                        }
                        do {
                          iVar18 = iVar15 + 1;
                          puVar6[iVar15] = puVar6[iVar15 + -1];
                          iVar15 = iVar18;
                        } while (iVar18 < 8);
                      }
                      puVar6 = puVar6 + 8;
                      iVar17 = iVar17 + 1;
                    } while (iVar17 != 0);
                    iVar15 = *(int *)(param_1 + 0x37cc);
                    iVar17 = *(int *)(param_1 + 0x54);
                    iVar18 = *(int *)(iVar16 + 4 + iVar15);
                  }
                  iVar14 = iVar14 + 1;
                  puVar11 = puVar11 + iVar18 * 0x40;
                  iVar16 = iVar16 + 0x10;
                } while (iVar14 < iVar17);
                puVar11 = *(undefined2 **)(param_1 + 0x4834);
              }
            }
            else if (*(int *)(param_3[0xd] + 4) == 1) {
              iVar17 = -8;
              do {
                if (iVar10 < 8) {
                  iVar14 = iVar10;
                  if (5 < 8 - iVar10) {
                    do {
                      uVar1 = puVar11[iVar14 + -1];
                      puVar11[iVar14] = uVar1;
                      puVar11[iVar14 + 3] = uVar1;
                      puVar11[iVar14 + 4] = uVar1;
                      puVar11[iVar14 + 2] = uVar1;
                      puVar11[iVar14 + 1] = uVar1;
                      iVar14 = iVar14 + 5;
                    } while (iVar14 < 2);
                  }
                  do {
                    iVar15 = iVar14 + 1;
                    puVar11[iVar14] = puVar11[iVar14 + -1];
                    iVar14 = iVar15;
                  } while (iVar15 < 8);
                }
                puVar11 = puVar11 + 8;
                iVar17 = iVar17 + 1;
              } while (iVar17 != 0);
              puVar11 = *(undefined2 **)(param_1 + 0x4834);
            }
          }
        }
        else {
          puVar11 = *(undefined2 **)(param_1 + 0x4834);
        }
        iVar10 = local_18 + -1;
        puVar6 = (undefined2 *)
                 (param_4 * 2 * local_18 + *(int *)(*(int *)(param_1 + 0x4dec) + 4) + local_18 * 2);
        if (local_18 != 0) {
          do {
            uVar1 = *puVar11;
            puVar11 = puVar11 + 1;
            iVar10 = iVar10 + -1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          } while (iVar10 != -1);
        }
        if (param_4 == 0) {
          puVar11 = (undefined2 *)(local_30 * 2 + -2 + *(int *)(*(int *)(param_1 + 0x4dec) + 4));
          puVar6 = *(undefined2 **)(param_1 + 0x4834);
          for (iVar10 = param_6; iVar10 != 0; iVar10 = iVar10 + -1) {
            iVar17 = 8;
            do {
              uVar1 = *puVar6;
              puVar6 = puVar6 + 8;
              *puVar11 = uVar1;
              puVar11 = puVar11 + 8;
              iVar17 = iVar17 + -1;
            } while (iVar17 != 0);
          }
        }
      }
      if (param_4 <= iVar3 / (local_30 * 2)) {
        return 0;
      }
      puVar6 = (undefined2 *)(param_4 * 2 * local_18 + *(int *)(*(int *)(param_1 + 0x4dec) + 4));
      iVar3 = local_18 + -1;
      puVar11 = *(undefined2 **)(param_1 + 0x4834);
      if (local_18 != 0) {
        do {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
          iVar3 = iVar3 + -1;
          *puVar11 = uVar1;
          puVar11 = puVar11 + 1;
        } while (iVar3 != -1);
      }
      local_20 = param_4 + -1;
      iVar3 = *(int *)(param_1 + 0x37b8);
    }
    if ((iVar3 == 2) && (*(int *)(param_1 + 0x37bc) == 2)) {
      if (param_10 != 1) goto LAB_600386a6;
      iVar3 = *(int *)(param_1 + 4);
      iVar10 = *(int *)(param_1 + 8);
      puVar4 = *(undefined4 **)(param_1 + 0x4dec);
      if (param_5 != puVar4[4]) {
        uVar2 = *puVar4;
        *puVar4 = puVar4[1];
        *(undefined4 *)(*(int *)(param_1 + 0x4dec) + 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x4dec) + 8);
        if (param_5 == param_9) {
          *(undefined4 *)(*(int *)(param_1 + 0x4dec) + 8) =
               *(undefined4 *)(*(int *)(param_1 + 0x4dec) + 0xc);
          *(undefined4 *)(*(int *)(param_1 + 0x4dec) + 0xc) = uVar2;
          puVar4 = *(undefined4 **)(param_1 + 0x4dec);
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x4dec) + 8) = uVar2;
          puVar4 = *(undefined4 **)(param_1 + 0x4dec);
        }
      }
      puVar4[4] = param_5;
      if ((local_20 != param_8) && (param_5 != param_9)) {
        iVar17 = param_8 + -1;
        if (local_20 == iVar17) {
          uVar5 = *(uint *)(param_1 + 0x4c) & 0xf;
          if (uVar5 == 0) {
            puVar11 = *(undefined2 **)(param_1 + 0x4834);
          }
          else {
            uVar5 = (uVar5 + 1) / 2;
            puVar11 = *(undefined2 **)(param_1 + 0x4834);
            if (*(int *)(param_1 + 0x74) == 0) {
              local_40 = *(int *)(param_1 + 0x54);
              if (0 < local_40) {
                iVar15 = 0;
                iVar14 = *(int *)(param_1 + 0x37cc);
                iVar16 = 0;
                do {
                  iVar18 = iVar14 + iVar15;
                  iVar12 = *(int *)(iVar18 + 4);
                  if (iVar12 == 1) {
                    iVar14 = -8;
                    puVar6 = puVar11;
                    do {
                      if (uVar5 < 8) {
                        uVar7 = uVar5;
                        if (5 < (int)(8 - uVar5)) {
                          do {
                            uVar1 = puVar6[uVar7 - 1];
                            puVar6[uVar7] = uVar1;
                            puVar6[uVar7 + 3] = uVar1;
                            puVar6[uVar7 + 4] = uVar1;
                            puVar6[uVar7 + 2] = uVar1;
                            puVar6[uVar7 + 1] = uVar1;
                            uVar7 = uVar7 + 5;
                          } while ((int)uVar7 < 2);
                        }
                        do {
                          uVar8 = uVar7 + 1;
                          puVar6[uVar7] = puVar6[uVar7 - 1];
                          uVar7 = uVar8;
                        } while ((int)uVar8 < 8);
                      }
                      puVar6 = puVar6 + 8;
                      iVar14 = iVar14 + 1;
                    } while (iVar14 != 0);
                    local_40 = *(int *)(param_1 + 0x54);
                    iVar14 = *(int *)(param_1 + 0x37cc);
                    iVar18 = iVar14 + iVar15;
                    iVar12 = *(int *)(iVar18 + 4);
                  }
                  iVar16 = iVar16 + 1;
                  iVar15 = iVar15 + 0x10;
                  puVar11 = (undefined2 *)((int)puVar11 + iVar12 * 0x80 * *(int *)(iVar18 + 8));
                } while (iVar16 < local_40);
                puVar11 = *(undefined2 **)(param_1 + 0x4834);
              }
            }
            else if (*(int *)(param_3[0xd] + 4) == 1) {
              iVar14 = -8;
              do {
                if (uVar5 < 8) {
                  uVar7 = uVar5;
                  if (5 < (int)(8 - uVar5)) {
                    do {
                      uVar1 = puVar11[uVar7 - 1];
                      puVar11[uVar7] = uVar1;
                      puVar11[uVar7 + 3] = uVar1;
                      puVar11[uVar7 + 4] = uVar1;
                      puVar11[uVar7 + 2] = uVar1;
                      puVar11[uVar7 + 1] = uVar1;
                      uVar7 = uVar7 + 5;
                    } while ((int)uVar7 < 2);
                  }
                  do {
                    uVar8 = uVar7 + 1;
                    puVar11[uVar7] = puVar11[uVar7 - 1];
                    uVar7 = uVar8;
                  } while ((int)uVar8 < 8);
                }
                puVar11 = puVar11 + 8;
                iVar14 = iVar14 + 1;
              } while (iVar14 != 0);
              puVar11 = *(undefined2 **)(param_1 + 0x4834);
            }
          }
        }
        else {
          puVar11 = *(undefined2 **)(param_1 + 0x4834);
        }
        if ((param_5 == param_9 + -1) && (uVar5 = *(uint *)(param_1 + 0x50) & 0xf, uVar5 != 0)) {
          iStack_38 = *(int *)(param_1 + 0x54);
          uVar5 = (uVar5 + 1) / 2;
          iVar14 = 0;
          if (0 < iStack_38) {
            iVar16 = 0;
            iVar15 = *(int *)(param_1 + 0x37cc);
            do {
              iVar18 = iVar15 + iVar16;
              iVar12 = *(int *)(iVar18 + 8);
              if (iVar12 == 1) {
                uVar7 = uVar5 * 8;
                iVar15 = -8;
                puVar6 = puVar11;
                do {
                  if (uVar7 < 0x40) {
                    uVar8 = uVar7;
                    if (0x2f < (int)(uVar5 * -8 + 0x40)) {
                      do {
                        uVar1 = puVar6[uVar8 - 8];
                        puVar6[uVar8] = uVar1;
                        puVar6[uVar8 + 0x18] = uVar1;
                        puVar6[uVar8 + 0x20] = uVar1;
                        puVar6[uVar8 + 0x10] = uVar1;
                        puVar6[uVar8 + 8] = uVar1;
                        uVar8 = uVar8 + 0x28;
                      } while ((int)uVar8 < 0x10);
                    }
                    do {
                      uVar9 = uVar8 + 8;
                      puVar6[uVar8] = puVar6[uVar8 - 8];
                      uVar8 = uVar9;
                    } while ((int)uVar9 < 0x40);
                  }
                  puVar6 = puVar6 + 1;
                  iVar15 = iVar15 + 1;
                } while (iVar15 != 0);
                iVar15 = *(int *)(param_1 + 0x37cc);
                iStack_38 = *(int *)(param_1 + 0x54);
                iVar18 = iVar15 + iVar16;
                iVar12 = *(int *)(iVar18 + 8);
              }
              iVar14 = iVar14 + 1;
              iVar16 = iVar16 + 0x10;
              puVar11 = (undefined2 *)((int)puVar11 + *(int *)(iVar18 + 4) * 0x80 * iVar12);
            } while (iVar14 < iStack_38);
            puVar11 = *(undefined2 **)(param_1 + 0x4834);
          }
        }
        iVar15 = (local_20 + 1) * local_18 * 2;
        iVar14 = local_18 + -1;
        puVar6 = (undefined2 *)(*(int *)(*(int *)(param_1 + 0x4dec) + 8) + iVar15);
        if (local_18 != 0) {
          do {
            uVar1 = *puVar11;
            puVar11 = puVar11 + 1;
            iVar14 = iVar14 + -1;
            *puVar6 = uVar1;
            puVar6 = puVar6 + 1;
          } while (iVar14 != -1);
        }
        if (local_20 == 0) {
          puVar11 = *(undefined2 **)(param_1 + 0x4834);
          puVar6 = (undefined2 *)(*(int *)(*(int *)(param_1 + 0x4dec) + 8) + 0xe);
          for (iVar14 = param_6; iVar14 != 0; iVar14 = iVar14 + -1) {
            iVar16 = 8;
            do {
              uVar1 = *puVar11;
              puVar11 = puVar11 + 8;
              *puVar6 = uVar1;
              puVar6 = puVar6 + 8;
              iVar16 = iVar16 + -1;
            } while (iVar16 != 0);
          }
        }
        if (local_20 == iVar17) {
          puVar6 = (undefined2 *)(*(int *)(param_1 + 0x4834) + 0xe);
          puVar11 = (undefined2 *)
                    (param_8 * 2 * local_18 + *(int *)(*(int *)(param_1 + 0x4dec) + 8) +
                    local_18 * 2);
          for (iVar14 = param_6; iVar14 != 0; iVar14 = iVar14 + -1) {
            iVar16 = 8;
            do {
              uVar1 = *puVar6;
              puVar6 = puVar6 + 8;
              *puVar11 = uVar1;
              puVar11 = puVar11 + 8;
              iVar16 = iVar16 + -1;
            } while (iVar16 != 0);
          }
        }
        if (param_5 == 0) {
          puVar11 = *(undefined2 **)(param_1 + 0x4834);
          puVar6 = (undefined2 *)(*(int *)(*(int *)(param_1 + 0x4dec) + 4) + iVar15);
          iVar14 = param_6 + -1;
          if (param_6 != 0) {
            do {
              puVar6 = puVar6 + 0x38;
              iVar16 = 8;
              do {
                puVar13 = puVar11;
                *puVar6 = *puVar13;
                puVar6 = puVar6 + 1;
                iVar16 = iVar16 + -1;
                puVar11 = puVar13 + 1;
              } while (iVar16 != 0);
              puVar11 = puVar13 + 0x39;
              iVar14 = iVar14 + -1;
            } while (iVar14 != -1);
          }
          if (local_20 == 0) {
            puVar11 = *(undefined2 **)(param_1 + 0x4834);
            puVar6 = (undefined2 *)(*(int *)(*(int *)(param_1 + 0x4dec) + 4) + 0x7e);
            for (iVar14 = param_6; iVar14 != 0; iVar14 = iVar14 + -1) {
              uVar1 = *puVar11;
              puVar11 = puVar11 + 0x40;
              *puVar6 = uVar1;
              puVar6 = puVar6 + 0x40;
            }
          }
          if (local_20 == iVar17) {
            puVar11 = (undefined2 *)(*(int *)(param_1 + 0x4834) + 0xe);
            puVar6 = (undefined2 *)
                     (param_8 * 2 * local_18 + *(int *)(*(int *)(param_1 + 0x4dec) + 4) +
                      local_18 * 2 + 0x70);
            for (iVar14 = param_6; iVar14 != 0; iVar14 = iVar14 + -1) {
              uVar1 = *puVar11;
              puVar11 = puVar11 + 0x40;
              *puVar6 = uVar1;
              puVar6 = puVar6 + 0x40;
            }
          }
        }
        if (param_5 == param_9 + -1) {
          puVar11 = *(undefined2 **)(param_1 + 0x4834);
          puVar6 = (undefined2 *)(*(int *)(*(int *)(param_1 + 0x4dec) + 0xc) + iVar15);
          for (iVar14 = param_6; iVar14 != 0; iVar14 = iVar14 + -1) {
            puVar11 = puVar11 + 0x38;
            iVar15 = 8;
            do {
              puVar13 = puVar6;
              uVar1 = *puVar11;
              puVar11 = puVar11 + 1;
              *puVar13 = uVar1;
              iVar15 = iVar15 + -1;
              puVar6 = puVar13 + 1;
            } while (iVar15 != 0);
            puVar6 = puVar13 + 0x39;
          }
          if (local_20 == 0) {
            puVar11 = (undefined2 *)(*(int *)(param_1 + 0x4834) + 0x70);
            puVar6 = (undefined2 *)(*(int *)(*(int *)(param_1 + 0x4dec) + 0xc) + 0xe);
            for (iVar14 = param_6; iVar14 != 0; iVar14 = iVar14 + -1) {
              uVar1 = *puVar11;
              puVar11 = puVar11 + 0x40;
              *puVar6 = uVar1;
              puVar6 = puVar6 + 0x40;
            }
          }
          if (local_20 == iVar17) {
            puVar6 = (undefined2 *)(*(int *)(param_1 + 0x4834) + 0x7e);
            puVar11 = (undefined2 *)
                      (param_8 * 2 * local_18 + *(int *)(*(int *)(param_1 + 0x4dec) + 0xc) +
                      local_18 * 2);
            for (; param_6 != 0; param_6 = param_6 + -1) {
              uVar1 = *puVar6;
              puVar6 = puVar6 + 0x40;
              *puVar11 = uVar1;
              puVar11 = puVar11 + 0x40;
            }
          }
        }
      }
      if ((local_20 <= iVar3 >> 4) || (param_5 <= iVar10 >> 4)) {
        return 0;
      }
      puVar6 = (undefined2 *)(local_20 * local_18 * 2 + *(int *)(*(int *)(param_1 + 0x4dec) + 4));
      iVar3 = local_18 + -1;
      puVar11 = *(undefined2 **)(param_1 + 0x4834);
      if (local_18 != 0) {
        do {
          uVar1 = *puVar6;
          puVar6 = puVar6 + 1;
          iVar3 = iVar3 + -1;
          *puVar11 = uVar1;
          puVar11 = puVar11 + 1;
        } while (iVar3 != -1);
      }
      local_20 = local_20 + -1;
      local_34 = param_5 + -1;
    }
  }
  if (param_10 == 1) {
    (*DAT_60053cd4)(param_1,local_20,local_34);
    return 0;
  }
LAB_600386a6:
  FUN_60003fe0(param_1,param_2,param_3,local_20,local_34,local_30,param_11);
  return 0;
}



/* ===== 600393f0  FUN_600393f0  size=273 ===== */

undefined4 __cdecl FUN_600393f0(int param_1,undefined4 *param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  LONG LVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined3 extraout_var;
  
  iVar3 = param_1 * 0x28;
  uVar1 = *(undefined4 *)(param_4[0x120c] + 0x18 + iVar3);
  param_2[1] = *(undefined4 *)(param_4[0x120c] + 0x1c + iVar3);
  *param_2 = uVar1;
  param_2[3] = *(undefined4 *)(param_4[0x120c] + 0x20 + iVar3);
  *(undefined1 *)(param_2 + 0xc) = *(undefined1 *)(param_4[0x120c] + 0x24 + iVar3);
  *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_4[0x120c] + 4 + iVar3);
  *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_4[0x120c] + 8 + iVar3);
  *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_4[0x120c] + 0xc + iVar3);
  *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_4[0x120c] + 0x10 + iVar3);
  iVar5 = *param_4;
  if ((((iVar5 == 2) || (iVar5 == 6)) || (iVar5 == 0xe)) || ((iVar5 == 0x12 || (iVar5 == 0x10)))) {
    LVar2 = *(LONG *)(param_4[0x120c] + iVar3);
    param_2[7] = LVar2;
    bVar4 = FUN_60030e20((HANDLE)param_2[0xf],LVar2,0);
    if (CONCAT31(extraout_var,bVar4) == 0) {
      return 0xffffffe9;
    }
    iVar5 = FUN_60040d00((int)param_2);
    if (iVar5 != 0) {
      return 0xffffffe9;
    }
  }
  else {
    iVar5 = *(int *)(param_4[0x120c] + iVar3);
    param_2[4] = iVar5;
    iVar5 = iVar5 - param_4[0x11];
    param_2[7] = iVar5;
    param_2[9] = param_2[8] - iVar5;
  }
  return 0;
}



/* ===== 60039510  FUN_60039510  size=205 ===== */

void __cdecl FUN_60039510(int param_1,undefined4 *param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x28;
  *(undefined4 *)(param_4[0x120c] + 4 + iVar3) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(param_4[0x120c] + 8 + iVar3) = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(param_4[0x120c] + 0xc + iVar3) = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_4[0x120c] + 0x10 + iVar3) = *(undefined4 *)(param_3 + 0x30);
  iVar1 = param_4[0x120c];
  uVar2 = *param_2;
  *(undefined4 *)(iVar1 + 0x1c + iVar3) = param_2[1];
  *(undefined4 *)(iVar1 + 0x18 + iVar3) = uVar2;
  *(undefined4 *)(param_4[0x120c] + 0x20 + iVar3) = param_2[3];
  *(undefined1 *)(param_4[0x120c] + 0x24 + iVar3) = *(undefined1 *)(param_2 + 0xc);
  iVar1 = *param_4;
  if ((((iVar1 != 2) && (iVar1 != 0xe)) && (iVar1 != 0x10)) && ((iVar1 != 6 && (iVar1 != 0x12)))) {
    *(undefined4 *)(param_4[0x120c] + iVar3) = param_2[4];
    return;
  }
  *(undefined4 *)(param_4[0x120c] + iVar3) = param_2[7];
  return;
}



/* ===== 600395e0  FUN_600395e0  size=153 ===== */

int __cdecl FUN_600395e0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 local_14 [2];
  
  if (((*(uint *)(param_2 + 0x18) != 0) &&
      (uVar1 = param_5 + 1 + param_6 * param_3, uVar1 % *(uint *)(param_2 + 0x18) == 0)) &&
     ((int)uVar1 < param_3 * param_4)) {
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (*(char *)(param_1 + 0x30) == '\0') {
      iVar2 = FUN_60034fc0(param_1,local_14);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x30) = 0;
    }
  }
  return 0;
}



/* ===== 60039680  FUN_60039680  size=5348 ===== */

undefined4 __cdecl FUN_60039680(uint *param_1,int *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  short *psVar11;
  int local_a4 [4];
  int aiStack_94 [4];
  undefined4 auStack_84 [4];
  int aiStack_74 [4];
  short asStack_64 [2];
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int local_54;
  int *local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  char local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar2 = *param_2;
  iVar4 = 0;
  local_34 = 0;
  if (0 < iVar2) {
    iVar5 = param_2[0xd];
    iVar6 = 0;
    do {
      iVar10 = *(int *)(iVar6 + 0x14 + iVar5);
      aiStack_74[iVar4] = *(int *)(iVar6 + 4 + iVar5) * *(int *)(iVar6 + 8 + iVar5);
      iVar8 = *(int *)(iVar6 + 0x10 + iVar5);
      auStack_84[iVar4] = *(undefined4 *)(iVar10 + 8);
      local_a4[iVar4] = iVar8;
      iVar10 = iVar6 + 0xc;
      iVar6 = iVar6 + 0x18;
      aiStack_94[iVar4] = *(int *)(iVar10 + iVar5);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  iVar4 = 0;
  iVar2 = *(int *)(param_3 + 0x37c0);
  if (0 < iVar2) {
    iVar6 = 0;
    do {
      iVar4 = iVar4 + 1;
      iVar5 = iVar6 + 4;
      iVar10 = iVar6 + 8;
      iVar6 = iVar6 + 0x10;
      local_34 = local_34 +
                 *(int *)(iVar5 + *(int *)(param_3 + 0x37cc)) *
                 *(int *)(iVar10 + *(int *)(param_3 + 0x37cc));
    } while (iVar4 < iVar2);
  }
  iVar4 = *(int *)(param_3 + 0x37b8);
  if ((iVar4 == 1) && (*(int *)(param_3 + 0x37bc) == 1)) {
    local_24 = '\0';
  }
  else {
    iVar6 = 0;
    local_24 = '\x01';
    if (0 < iVar2) {
      iVar5 = 0;
      local_1c = iVar4;
      local_24 = '\x01';
      do {
        if (local_24 == '\0') {
          goto LAB_600397c5;
        }
        iVar10 = *(int *)(iVar5 + 4 + *(int *)(param_3 + 0x37cc));
        if (iVar10 != *(int *)(iVar5 + 8 + *(int *)(param_3 + 0x37cc))) {
          local_24 = '\0';
        }
        if ((iVar10 != 1) && (iVar10 != 2)) {
          local_24 = '\0';
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x10;
      } while (iVar6 < iVar2);
    }
  }
LAB_600397c5:
  if (((iVar4 == 2) && (*(int *)(param_3 + 0x37bc) < 3)) && (*(int *)(param_3 + 0x4de8) == 1)) {
    local_2c = 1;
  }
  else {
    local_2c = 0;
  }
  if (((iVar4 == 2) && (*(int *)(param_3 + 0x37bc) == 2)) && (*(int *)(param_3 + 0x4de8) == 1)) {
    local_30 = 1;
  }
  else {
    local_30 = 0;
  }
  if ((param_2[2] == 0) || (param_2[3] == 0)) {
    iVar2 = *(int *)(param_3 + 0x7c);
    local_54 = param_2[8];
    if (param_2[8] < iVar2) {
      do {
        piVar9 = *(int **)(param_3 + 0x78);
        iVar4 = param_2[7];
        if (iVar4 < (int)piVar9) {
          local_40 = iVar4;
          local_38 = piVar9;
          local_28 = local_34 << 7;
          do {
            iVar2 = 0;
            psVar11 = (short *)((local_54 * (int)local_38 + local_40) * local_28 +
                               *(int *)(param_3 + 0x4de4));
            if (0 < *(int *)param_2[0xd]) {
              local_44 = *(int *)(param_3 + 0x37cc);
              iVar4 = 0;
              do {
                iVar6 = iVar4 + 4;
                iVar2 = iVar2 + 1;
                iVar5 = iVar4 + 8;
                iVar4 = iVar4 + 0x10;
                psVar11 = (short *)((int)psVar11 +
                                   *(int *)(iVar6 + local_44) * 0x80 * *(int *)(iVar5 + local_44));
              } while (iVar2 < *(int *)param_2[0xd]);
            }
            if (param_2[4] == 0) {
              iVar2 = *param_2;
              local_3c = 0;
              if (0 < iVar2) {
                iVar4 = 0;
                do {
                  iVar6 = 0;
                  if (0 < aiStack_74[iVar4]) {
                    do {
                      (*DAT_60053d58)(psVar11,0x80);
                      asStack_64[0] = (short)param_2[iVar4 + 9];
                      FUN_60029f40(param_1,aiStack_94[iVar4],psVar11,asStack_64,(byte)param_2[5]);
                      iVar6 = iVar6 + 1;
                      psVar11 = psVar11 + 0x40;
                      iVar2 = aiStack_74[iVar4];
                      param_2[iVar4 + 9] = (int)asStack_64[0];
                    } while (iVar6 < iVar2);
                    iVar2 = *param_2;
                  }
                  iVar4 = iVar4 + 1;
                } while (iVar4 < iVar2);
                local_38 = *(int **)(param_3 + 0x78);
              }
            }
            else {
              iVar2 = *param_2;
              local_3c = 0;
              if (0 < iVar2) {
                iVar4 = 0;
                do {
                  iVar6 = 0;
                  if (0 < aiStack_74[iVar4]) {
                    do {
                      FUN_6002a050(param_1,psVar11,(byte)param_2[5]);
                      iVar6 = iVar6 + 1;
                      psVar11 = psVar11 + 0x40;
                    } while (iVar6 < aiStack_74[iVar4]);
                    iVar2 = *param_2;
                  }
                  iVar4 = iVar4 + 1;
                } while (iVar4 < iVar2);
                local_38 = *(int **)(param_3 + 0x78);
              }
            }
            iVar2 = FUN_600395e0((int)param_1,(int)param_2,(int)local_38,*(int *)(param_3 + 0x7c),
                                 local_40,local_54);
            if (iVar2 != 0) {
              return 0xffffffe7;
            }
            iVar2 = *(int *)(param_3 + 0x37c0);
            if (*(int *)(param_3 + 0x37d4) < iVar2) {
              local_38 = (int *)*(int *)(param_3 + 0x78);
            }
            else if (*(int *)(param_3 + 0x37d8) < iVar2) {
              local_38 = (int *)*(int *)(param_3 + 0x78);
            }
            else {
              local_38 = (int *)*(int *)(param_3 + 0x78);
              local_4c = local_28 * (local_54 * *(int *)(param_3 + 0x78) + local_40) +
                         *(int *)(param_3 + 0x4de4);
              if ((*(int *)(param_3 + 0x4ddc) == 0) && (iRam00000000 == 0)) {
                local_38 = *(int **)(param_3 + 0x4834);
                (*DAT_60053d5c)(local_38,local_4c,local_34 << 7);
                iVar2 = *(int *)(param_3 + 0x37c0);
                iStack_5c = 0;
                piVar9 = local_38;
                if (0 < iVar2) {
                  do {
                    iStack_60 = iStack_5c * 0x10;
                    iVar6 = 0;
                    iVar4 = iStack_60 + *(int *)(param_3 + 0x37cc);
                    iVar5 = *(int *)(iVar4 + 4) * *(int *)(iVar4 + 8);
                    if (0 < iVar5) {
                      while( true ) {
                        (*DAT_60053c68)(piVar9,*(undefined4 *)
                                                (*(int *)(iVar4 + 0xc) * 0xb4 + 0x9c + param_3));
                        iVar6 = iVar6 + 1;
                        piVar9 = (int *)((int)piVar9 + 0x80);
                        if (iVar5 <= iVar6) break;
                        iVar4 = *(int *)(param_3 + 0x37cc) + iStack_60;
                      }
                      iVar2 = *(int *)(param_3 + 0x37c0);
                    }
                    iStack_5c = iStack_5c + 1;
                  } while (iStack_5c < iVar2);
                }
                FUN_600380a0(param_3,(int)param_1,param_2,local_40,local_54,local_34,(int)local_38,
                             *(int *)(param_3 + 0x78),*(int *)(param_3 + 0x7c),param_4,local_24);
                local_38 = (int *)*(int *)(param_3 + 0x78);
              }
              else {
                iVar4 = 0;
                if (0 < iVar2) {
                  iVar6 = *(int *)(param_3 + 0x37cc);
                  do {
                    iVar8 = iVar4 * 0x10;
                    iVar10 = 0;
                    iVar5 = *(int *)(iVar8 + 8 + iVar6);
                    if (0 < iVar5) {
                      iVar2 = *(int *)(iVar8 + 4 + iVar6);
                      iStack_5c = iVar8;
                      local_44 = iVar5;
                      piVar9 = local_38;
                      do {
                        iVar5 = 0;
                        if (0 < iVar2) {
                          local_50 = (int *)(iVar4 * 2);
                          iStack_58 = local_40 << 4;
                          iStack_60 = iVar10;
                          local_3c = iVar4;
                          while( true ) {
                            iVar10 = local_54 * (int)piVar9 * 0x80 * iVar2 * local_44 +
                                     *(int *)(*(int *)(param_3 + 0x4ddc) + 4 + (int)local_50 * 2) +
                                     iVar2 * iStack_58 + (int)piVar9 * 0x80 * iVar2 * iStack_60 +
                                     iVar5 * 0x10;
                            iVar8 = -8;
                            iVar4 = local_4c;
                            local_48 = iVar5;
                            do {
                              (*DAT_60053d5c)(iVar10,iVar4,0x10);
                              piVar9 = *(int **)(param_3 + 0x78);
                              iVar4 = iVar4 + 0x10;
                              local_18 = (int)piVar9 * 0x10;
                              iVar6 = *(int *)(param_3 + 0x37cc);
                              iVar2 = *(int *)(iStack_5c + 4 + iVar6);
                              iVar10 = iVar10 + (int)piVar9 * 0x10 * iVar2;
                              iVar8 = iVar8 + 1;
                            } while (iVar8 != 0);
                            local_4c = iVar4;
                            iVar5 = local_48 + 1;
                            if (iVar2 <= iVar5) break;
                            local_44 = *(int *)(iStack_5c + 8 + iVar6);
                          }
                          local_44 = *(int *)(iStack_5c + 8 + iVar6);
                          iVar10 = iStack_60;
                          iVar4 = local_3c;
                        }
                        iVar10 = iVar10 + 1;
                      } while (iVar10 < local_44);
                      local_38 = piVar9;
                      iVar2 = *(int *)(param_3 + 0x37c0);
                    }
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < iVar2);
                }
              }
            }
            if (((*(int *)(param_3 + 0x1c) != 0) && ((local_2c == 0 || (local_40 != 0)))) &&
               ((local_30 == 0 || (local_54 != 0)))) {
              iVar2 = (local_40 + 1) % ((int)local_38 + local_2c);
              param_2[7] = iVar2;
              if (iVar2 == 0) {
                param_2[8] = local_54 + 1;
                if (local_54 + 1 == local_30 + *(int *)(param_3 + 0x7c)) {
                  param_2[8] = 0;
                  return 0;
                }
              }
              else {
                param_2[8] = local_54;
              }
              *(int *)(param_3 + 0x10) = local_54 - local_30;
              *(int *)(param_3 + 8) = local_54 - local_30;
              *(int *)(param_3 + 4) = local_40 - local_2c;
              *(int *)(param_3 + 0xc) = local_40 - local_2c;
              return 1;
            }
            iVar4 = local_40 + 1;
            local_40 = iVar4;
          } while (iVar4 < (int)local_38);
          iVar2 = *(int *)(param_3 + 0x7c);
          piVar9 = local_38;
        }
        if (local_2c != 0) {
          FUN_600380a0(param_3,(int)param_1,param_2,iVar4,local_54,local_34,
                       *(int *)(param_3 + 0x4834),(int)piVar9,iVar2,param_4,local_24);
          if (*(int *)(param_3 + 0x1c) == 0) {
            iVar2 = *(int *)(param_3 + 0x7c);
          }
          else if (iVar4 == 0) {
            iVar2 = *(int *)(param_3 + 0x7c);
          }
          else {
            if ((local_30 == 0) || (local_54 != 0)) {
              iVar2 = (iVar4 + 1) % (local_2c + *(int *)(param_3 + 0x78));
              param_2[7] = iVar2;
              if (iVar2 == 0) {
                iVar2 = local_54 + 1;
                param_2[8] = iVar2;
              }
              else {
                param_2[8] = local_54;
                iVar2 = local_54;
              }
              if (iVar2 != local_30 + *(int *)(param_3 + 0x7c)) {
                *(int *)(param_3 + 0x10) = local_54 - local_30;
                *(int *)(param_3 + 8) = local_54 - local_30;
                *(int *)(param_3 + 4) = iVar4 - local_2c;
                *(int *)(param_3 + 0xc) = iVar4 - local_2c;
                return 1;
              }
              param_2[8] = 0;
              return 0;
            }
            iVar2 = *(int *)(param_3 + 0x7c);
          }
        }
        local_54 = local_54 + 1;
      } while (local_54 < iVar2);
    }
    cVar1 = local_24;
    if (local_30 != 0) {
      iVar4 = param_2[7];
      iVar6 = *(int *)(param_3 + 0x78);
      if (iVar4 <= iVar6) {
        while( true ) {
          FUN_600380a0(param_3,(int)param_1,param_2,iVar4,local_54,local_34,
                       *(int *)(param_3 + 0x4834),iVar6,iVar2,param_4,cVar1);
          if (((*(int *)(param_3 + 0x1c) != 0) && ((local_2c == 0 || (iVar4 != 0)))) &&
             ((local_30 == 0 || (local_54 != 0)))) {
            iVar2 = (iVar4 + 1) % (local_2c + *(int *)(param_3 + 0x78));
            param_2[7] = iVar2;
            if (iVar2 == 0) {
              param_2[8] = local_54 + 1;
              if (local_54 + 1 == local_30 + *(int *)(param_3 + 0x7c)) {
                param_2[8] = 0;
                return 0;
              }
            }
            else {
              param_2[8] = local_54;
            }
            *(int *)(param_3 + 0x10) = local_54 - local_30;
            *(int *)(param_3 + 8) = local_54 - local_30;
            *(int *)(param_3 + 4) = iVar4 - local_2c;
            *(int *)(param_3 + 0xc) = iVar4 - local_2c;
            return 1;
          }
          iVar4 = iVar4 + 1;
          iVar6 = *(int *)(param_3 + 0x78);
          if (iVar6 < iVar4) break;
          iVar2 = *(int *)(param_3 + 0x7c);
        }
      }
    }
  }
  else {
    local_38 = (int *)param_2[0xd];
    local_1c = (iVar4 * 8) / local_38[1];
    iVar2 = local_38[2];
    local_28 = (*(int *)(param_3 + 0x37bc) * 8) / iVar2;
    local_1c = (*(int *)(param_3 + 0x4c) + -1 + local_1c) / local_1c;
    uVar7 = (int)*(uint *)(param_3 + 0x50) >> 0x1f;
    local_40 = param_2[8];
    iVar4 = *(int *)(param_3 + 0x7c);
    local_20 = (int)(local_28 + -1 + ((*(uint *)(param_3 + 0x50) ^ uVar7) - uVar7)) / local_28;
    local_18 = local_28;
    local_14 = iVar2;
    if (local_40 < iVar4) {
      do {
        local_28 = 0;
        if (0 < iVar2) {
          iVar4 = 0;
          do {
            if (*(int *)(param_3 + 0x50) <= iVar2 * 8 * local_40 + iVar4) break;
            local_2c = param_2[7];
            if (local_2c < *(int *)(param_3 + 0x78)) {
              local_3c = local_34 << 7;
              iVar2 = local_38[1];
              local_4c = iVar4;
              local_44 = *(int *)(param_3 + 0x78);
              do {
                iVar4 = 0;
                iVar6 = (local_40 * local_44 + local_2c) * local_3c + *(int *)(param_3 + 0x4de4);
                if (0 < *local_38) {
                  iVar5 = 0;
                  do {
                    iVar10 = iVar5 + 4;
                    iVar4 = iVar4 + 1;
                    iVar8 = iVar5 + 8;
                    iVar5 = iVar5 + 0x10;
                    iVar6 = iVar6 + *(int *)(iVar10 + *(int *)(param_3 + 0x37cc)) * 0x80 *
                                    *(int *)(iVar8 + *(int *)(param_3 + 0x37cc));
                    local_48 = iVar2;
                  } while (iVar4 < *local_38);
                }
                iVar4 = 0;
                uVar7 = local_28 * iVar2 * 0x80 + iVar6;
                if (0 < iVar2) {
                  iVar6 = 0;
                  do {
                    if (*(int *)(param_3 + 0x4c) <= iVar2 * 8 * local_2c + iVar6) {
                      local_44 = *(int *)(param_3 + 0x78);
                      goto LAB_60039abb;
                    }
                    if (param_2[4] == 0) {
                      FUN_6002a0d0(param_1,uVar7,local_a4[0],param_2[2],param_2[3],(byte)param_2[5])
                      ;
                    }
                    else {
                      FUN_6002a2d0(param_1,uVar7,local_a4[0],param_2[2],param_2[3],(byte)param_2[5])
                      ;
                    }
                    uVar7 = uVar7 + 0x80;
                    iVar2 = FUN_600395e0((int)param_1,(int)param_2,local_1c,local_20,
                                         local_2c * *(int *)(param_2[0xd] + 4) + iVar4,
                                         local_40 * *(int *)(param_2[0xd] + 8) + local_28);
                    if (iVar2 != 0) {
                      return 0xffffffe7;
                    }
                    local_38 = (int *)param_2[0xd];
                    iVar4 = iVar4 + 1;
                    iVar2 = local_38[1];
                    iVar6 = iVar6 + 8;
                  } while (iVar4 < iVar2);
                  local_44 = *(int *)(param_3 + 0x78);
                }
LAB_60039abb:
                local_2c = local_2c + 1;
              } while (local_2c < local_44);
              iVar2 = local_38[2];
              iVar4 = local_4c;
            }
            iVar4 = iVar4 + 8;
            local_28 = local_28 + 1;
          } while (local_28 < iVar2);
        }
        iVar2 = *(int *)(param_3 + 0x37c0);
        if ((iVar2 <= *(int *)(param_3 + 0x37d4)) && (iVar2 <= *(int *)(param_3 + 0x37d8))) {
          local_50 = *(int **)(param_3 + 0x4ddc);
          if ((local_50 == (int *)0x0) || (*local_50 != 0)) {
            iVar6 = 0;
            iVar4 = *(int *)(param_3 + 0x78);
            if (0 < iVar4) {
              local_3c = local_34 << 7;
              local_38 = (int *)(local_34 << 7);
              do {
                iVar2 = *(int *)(param_3 + 0x4834);
                (*DAT_60053d5c)(iVar2,*(int *)(param_3 + 0x4de4) +
                                      local_3c * (local_40 * iVar4 + iVar6),local_38);
                iVar4 = *(int *)(param_3 + 0x37c0);
                local_2c = 0;
                iVar5 = iVar2;
                local_44 = iVar2;
                if (0 < iVar4) {
                  do {
                    local_48 = iVar6;
                    local_4c = iVar5;
                    local_28 = local_2c * 0x10;
                    iVar5 = 0;
                    iVar6 = local_28 + *(int *)(param_3 + 0x37cc);
                    iVar10 = *(int *)(iVar6 + 4) * *(int *)(iVar6 + 8);
                    if (0 < iVar10) {
                      while( true ) {
                        (*DAT_60053c68)(iVar2,*(undefined4 *)
                                               (*(int *)(iVar6 + 0xc) * 0xb4 + 0x9c + param_3));
                        iVar5 = iVar5 + 1;
                        iVar2 = iVar2 + 0x80;
                        if (iVar10 <= iVar5) break;
                        iVar6 = *(int *)(param_3 + 0x37cc) + local_28;
                      }
                      iVar4 = *(int *)(param_3 + 0x37c0);
                    }
                    local_2c = local_2c + 1;
                    iVar6 = local_48;
                    iVar5 = local_4c;
                  } while (local_2c < iVar4);
                }
                FUN_600380a0(param_3,(int)param_1,param_2,iVar6,local_40,local_34,iVar5,
                             *(int *)(param_3 + 0x78),*(int *)(param_3 + 0x7c),param_4,local_24);
                iVar6 = iVar6 + 1;
                iVar4 = *(int *)(param_3 + 0x78);
              } while (iVar6 < iVar4);
              local_50 = *(int **)(param_3 + 0x4ddc);
            }
          }
          else {
            iVar6 = 0;
            iVar4 = *(int *)(param_3 + 0x78);
            if (0 < iVar4) {
              iStack_60 = local_34 << 7;
              iStack_5c = iVar4;
              do {
                iVar4 = 0;
                local_44 = iStack_60 * (local_40 * iStack_5c + iVar6) + *(int *)(param_3 + 0x4de4);
                if (0 < iVar2) {
                  iVar5 = *(int *)(param_3 + 0x37cc);
                  local_48 = iVar6;
                  do {
                    iVar8 = iVar4 * 0x10;
                    iVar10 = 0;
                    iVar6 = *(int *)(iVar8 + 8 + iVar5);
                    if (0 < iVar6) {
                      iVar2 = *(int *)(iVar8 + 4 + iVar5);
                      local_28 = iVar8;
                      do {
                        iVar8 = 0;
                        if (0 < iVar2) {
                          local_3c = iVar4 * 2;
                          local_38 = (int *)(local_48 << 4);
                          iVar3 = iStack_5c;
                          iStack_58 = iVar4;
                          local_2c = iVar10;
                          while( true ) {
                            iVar10 = -8;
                            local_54 = 0xfffffff8;
                            iVar6 = local_40 * iVar3 * 0x80 * iVar2 * iVar6 +
                                    *(int *)((int)local_50 + local_3c * 2 + 4) +
                                    iVar2 * (int)local_38 + iVar3 * 0x80 * iVar2 * local_2c +
                                    iVar8 * 0x10;
                            iVar4 = local_44;
                            local_4c = iVar8;
                            do {
                              (*DAT_60053d5c)(iVar6,iVar4,0x10);
                              iVar3 = *(int *)(param_3 + 0x78);
                              iVar4 = iVar4 + 0x10;
                              local_18 = iVar3 * 0x10;
                              iVar5 = *(int *)(param_3 + 0x37cc);
                              iVar2 = *(int *)(local_28 + 4 + iVar5);
                              iVar6 = iVar6 + local_18 * iVar2;
                              iVar10 = iVar10 + 1;
                            } while (iVar10 != 0);
                            iVar8 = local_4c + 1;
                            local_44 = iVar4;
                            if (iVar2 <= iVar8) break;
                            local_50 = *(int **)(param_3 + 0x4ddc);
                            iVar6 = *(int *)(local_28 + 8 + iVar5);
                          }
                          local_50 = *(int **)(param_3 + 0x4ddc);
                          iVar6 = *(int *)(local_28 + 8 + iVar5);
                          iVar10 = local_2c;
                          iVar4 = iStack_58;
                          iStack_5c = iVar3;
                        }
                        iVar10 = iVar10 + 1;
                      } while (iVar10 < iVar6);
                      iVar2 = *(int *)(param_3 + 0x37c0);
                    }
                    iVar4 = iVar4 + 1;
                    iVar6 = local_48;
                  } while (iVar4 < iVar2);
                }
                iVar6 = iVar6 + 1;
                iVar4 = iStack_5c;
              } while (iVar6 < iStack_5c);
            }
          }
          if ((local_50 == (int *)0x0) || (*local_50 != 0)) {
            FUN_600380a0(param_3,(int)param_1,param_2,iVar6,local_40,local_34,
                         *(int *)(param_3 + 0x4834),iVar4,*(int *)(param_3 + 0x7c),param_4,local_24)
            ;
          }
        }
        if (*(int *)(param_3 + 0x1c) != 0) {
          param_2[8] = local_40 + 1;
          param_2[7] = 0;
          if (local_40 + 1 != local_30 + *(int *)(param_3 + 0x7c)) {
            *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0x78) + -1;
            *(int *)(param_3 + 4) = *(int *)(param_3 + 0x78) + -1;
            *(int *)(param_3 + 0x10) = local_40;
            *(int *)(param_3 + 8) = local_40;
            return 1;
          }
          param_2[8] = 0;
          return 0;
        }
        iVar4 = *(int *)(param_3 + 0x7c);
        local_40 = local_40 + 1;
        if (iVar4 <= local_40) break;
        local_38 = (int *)param_2[0xd];
        iVar2 = local_38[2];
      } while( true );
    }
    cVar1 = local_24;
    iVar2 = local_34;
    if ((*(int **)(param_3 + 0x4ddc) == (int *)0x0) || (**(int **)(param_3 + 0x4ddc) != 0)) {
      iVar6 = *(int *)(param_3 + 0x78);
      local_1c = 0;
      if (iVar6 != -1 && -1 < iVar6 + 1) {
        while( true ) {
          FUN_600380a0(param_3,(int)param_1,param_2,local_1c,local_40,iVar2,
                       *(int *)(param_3 + 0x4834),iVar6,iVar4,param_4,cVar1);
          iVar6 = *(int *)(param_3 + 0x78);
          local_1c = local_1c + 1;
          if (iVar6 + 1 <= local_1c) break;
          iVar4 = *(int *)(param_3 + 0x7c);
        }
      }
    }
  }
  return 0;
}



/* ===== 6003ac10  FUN_6003ac10  size=5381 ===== */

undefined4 __cdecl FUN_6003ac10(uint *param_1,int *param_2,int param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  short *psVar10;
  int iVar11;
  int *piVar12;
  int local_b4 [4];
  int local_a4 [4];
  undefined4 local_94 [4];
  int local_84 [4];
  short asStack_74 [2];
  int local_70;
  int iStack_6c;
  int iStack_68;
  int *local_64;
  int local_60;
  int *local_5c;
  int local_58;
  int local_54;
  int local_50;
  short *local_4c;
  int *local_48;
  int local_44;
  int local_40;
  int local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  char local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  
  iVar4 = *param_2;
  local_44 = 0;
  if (0 < iVar4) {
    local_70 = iVar4;
    iVar3 = 0;
    iVar11 = 0;
    do {
      if (*(int *)(param_3 + 0x37e0) == 0) {
        param_2[iVar11 + 9] = 0;
        local_70 = *param_2;
      }
      iVar5 = param_2[0xd];
      iVar7 = iVar11 + 1;
      local_84[iVar11] = *(int *)(iVar3 + 4 + iVar5) * *(int *)(iVar3 + 8 + iVar5);
      local_94[iVar11] = *(undefined4 *)(*(int *)(iVar3 + 0x14 + iVar5) + 8);
      local_b4[iVar11] = *(int *)(iVar3 + 0x10 + iVar5);
      iVar4 = iVar3 + 0xc;
      iVar3 = iVar3 + 0x18;
      local_a4[iVar11] = *(int *)(iVar4 + iVar5);
      iVar4 = local_70;
      iVar11 = iVar7;
    } while (iVar7 < local_70);
  }
  if (iVar4 == 1) {
    local_84[0] = 1;
  }
  local_4c = *(short **)(param_3 + 0x37b8);
  if (local_4c == (short *)0x1) {
    local_28 = *(int *)(param_3 + 0x37bc);
    if (*(int *)(param_3 + 0x37bc) == 1) {
      iVar4 = *(int *)(param_3 + 0x37c0);
      local_2c = '\0';
      goto LAB_6003ad62;
    }
  }
  else {
    local_28 = *(int *)(param_3 + 0x37bc);
  }
  iVar4 = *(int *)(param_3 + 0x37c0);
  local_2c = '\x01';
  if (0 < iVar4) {
    iVar3 = 0;
    local_2c = '\x01';
    iVar11 = 0;
    do {
      if (local_2c == '\0') {
        goto LAB_6003ad62;
      }
      iVar5 = *(int *)(iVar3 + 4 + *(int *)(param_3 + 0x37cc));
      if (iVar5 != *(int *)(iVar3 + 8 + *(int *)(param_3 + 0x37cc))) {
        local_2c = '\0';
      }
      if ((iVar5 != 1) && (iVar5 != 2)) {
        local_2c = '\0';
      }
      iVar11 = iVar11 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar11 < iVar4);
  }
LAB_6003ad62:
  local_24 = (int)(8 / (longlong)param_4);
  iVar3 = (int)local_4c * local_24;
  local_34 = (int *)(*(int *)(param_3 + 4) / iVar3);
  local_38 = (int *)((*(int *)(param_3 + 0xc) + -1 + iVar3) / iVar3);
  local_40 = local_24 * local_28;
  local_3c = *(int *)(param_3 + 8) / local_40;
  local_40 = (*(int *)(param_3 + 0x10) + -1 + local_40) / local_40;
  if ((*(int *)(param_3 + 0x4de8) == 1) && (local_4c == (short *)0x2)) {
    iVar3 = 1;
    local_20 = 1;
  }
  else {
    iVar3 = 0;
    local_20 = 0;
  }
  if ((*(int *)(param_3 + 0x4de8) == 1) && (local_28 == 2)) {
    local_1c = 1;
  }
  else {
    local_1c = 0;
  }
  if (local_34 != (int *)0x0) {
    local_34 = (int *)((int)local_34 - iVar3);
  }
  if (local_3c != 0) {
    local_3c = local_3c - local_1c;
  }
  local_48 = (int *)*(int *)(param_3 + 0x78);
  if ((int)local_38 < *(int *)(param_3 + 0x78)) {
    local_38 = (int *)((int)local_38 + local_20);
  }
  iVar3 = *(int *)(param_3 + 0x7c);
  local_58 = iVar3;
  if (local_40 < iVar3) {
    local_40 = local_40 + local_1c;
  }
  iVar11 = 0;
  if (0 < iVar4) {
    iVar5 = 0;
    do {
      iVar11 = iVar11 + 1;
      iVar7 = iVar5 + 4;
      iVar8 = iVar5 + 8;
      iVar5 = iVar5 + 0x10;
      local_44 = local_44 +
                 *(int *)(iVar7 + *(int *)(param_3 + 0x37cc)) *
                 *(int *)(iVar8 + *(int *)(param_3 + 0x37cc));
    } while (iVar11 < iVar4);
  }
  if ((param_2[2] == 0) || (param_2[3] == 0)) {
    local_64 = (int *)param_2[8];
    if (param_2[8] < iVar3) {
      do {
        local_50 = param_2[7];
        if (param_2[7] < (int)local_48) {
          local_30 = local_44 << 7;
          do {
            local_4c = (short *)(local_30 * ((int)local_64 * (int)local_48 + local_50) +
                                *(int *)(param_3 + 0x4de4));
            iVar4 = 0;
            if (0 < *(int *)param_2[0xd]) {
              iVar3 = 0;
              do {
                iVar4 = iVar4 + 1;
                iVar11 = iVar3 + 4;
                iVar5 = iVar3 + 8;
                iVar3 = iVar3 + 0x10;
                local_4c = (short *)((int)local_4c +
                                    *(int *)(iVar11 + *(int *)(param_3 + 0x37cc)) * 0x80 *
                                    *(int *)(iVar5 + *(int *)(param_3 + 0x37cc)));
              } while (iVar4 < *(int *)param_2[0xd]);
            }
            if (param_2[4] == 0) {
              iVar4 = *param_2;
              if (0 < iVar4) {
                iVar3 = 0;
                psVar10 = local_4c;
                do {
                  iVar11 = 0;
                  if (0 < local_84[iVar3]) {
                    do {
                      (*DAT_60053d58)(psVar10,0x80);
                      asStack_74[0] = (short)param_2[iVar3 + 9];
                      FUN_60029f40(param_1,local_a4[iVar3],psVar10,asStack_74,(byte)param_2[5]);
                      iVar11 = iVar11 + 1;
                      psVar10 = psVar10 + 0x40;
                      iVar4 = local_84[iVar3];
                      param_2[iVar3 + 9] = (int)asStack_74[0];
                    } while (iVar11 < iVar4);
                    iVar4 = *param_2;
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar3 < iVar4);
                local_48 = *(int **)(param_3 + 0x78);
              }
            }
            else {
              iVar3 = 0;
              iVar4 = *param_2;
              psVar10 = local_4c;
              if (0 < iVar4) {
                do {
                  iVar11 = 0;
                  if (0 < local_84[iVar3]) {
                    do {
                      FUN_6002a050(param_1,psVar10,(byte)param_2[5]);
                      iVar11 = iVar11 + 1;
                      psVar10 = psVar10 + 0x40;
                    } while (iVar11 < local_84[iVar3]);
                    iVar4 = *param_2;
                  }
                  iVar3 = iVar3 + 1;
                } while (iVar3 < iVar4);
                local_48 = *(int **)(param_3 + 0x78);
              }
            }
            iVar4 = FUN_600395e0((int)param_1,(int)param_2,(int)local_48,*(int *)(param_3 + 0x7c),
                                 local_50,(int)local_64);
            if (iVar4 != 0) {
              return 0xffffffe7;
            }
            if (local_50 < (int)local_34) {
              local_48 = (int *)*(int *)(param_3 + 0x78);
            }
            else if (local_50 < (int)local_38) {
              if ((int)local_64 < local_3c) {
                local_48 = (int *)*(int *)(param_3 + 0x78);
              }
              else if ((int)local_64 < local_40) {
                iVar4 = *(int *)(param_3 + 0x37c0);
                if (*(int *)(param_3 + 0x37d4) < iVar4) {
                  local_48 = (int *)*(int *)(param_3 + 0x78);
                }
                else if (*(int *)(param_3 + 0x37d8) < iVar4) {
                  local_48 = (int *)*(int *)(param_3 + 0x78);
                }
                else {
                  local_48 = (int *)*(int *)(param_3 + 0x78);
                  local_5c = (int *)(local_30 *
                                     ((int)local_64 * *(int *)(param_3 + 0x78) + local_50) +
                                    *(int *)(param_3 + 0x4de4));
                  if ((*(int **)(param_3 + 0x4ddc) == (int *)0x0) ||
                     (**(int **)(param_3 + 0x4ddc) != 0)) {
                    local_48 = *(int **)(param_3 + 0x4834);
                    (*DAT_60053d5c)(local_48,local_5c,local_44 << 7);
                    iVar3 = *(int *)(param_3 + 0x37c0);
                    iStack_6c = 0;
                    iVar4 = *(int *)(param_3 + 0x4834);
                    if (0 < iVar3) {
                      do {
                        local_70 = iStack_6c * 0x10;
                        iVar5 = 0;
                        iVar11 = local_70 + *(int *)(param_3 + 0x37cc);
                        iVar7 = *(int *)(iVar11 + 4) * *(int *)(iVar11 + 8);
                        if (0 < iVar7) {
                          while( true ) {
                            (*DAT_60053c68)(iVar4,*(undefined4 *)
                                                   (*(int *)(iVar11 + 0xc) * 0xb4 + 0x9c + param_3))
                            ;
                            iVar5 = iVar5 + 1;
                            iVar4 = iVar4 + 0x80;
                            if (iVar7 <= iVar5) break;
                            iVar11 = *(int *)(param_3 + 0x37cc) + local_70;
                          }
                          iVar3 = *(int *)(param_3 + 0x37c0);
                        }
                        iStack_6c = iStack_6c + 1;
                      } while (iStack_6c < iVar3);
                    }
                    FUN_600380a0(param_3,(int)param_1,param_2,local_50,(int)local_64,local_44,
                                 (int)local_48,*(int *)(param_3 + 0x78),*(int *)(param_3 + 0x7c),
                                 param_4,local_2c);
                    local_48 = (int *)*(int *)(param_3 + 0x78);
                  }
                  else if (0 < iVar4) {
                    iVar3 = *(int *)(param_3 + 0x37cc);
                    local_4c = (short *)0x0;
                    do {
                      iVar7 = (int)local_4c * 0x10;
                      iVar5 = 0;
                      iVar11 = *(int *)(iVar7 + 8 + iVar3);
                      if (0 < iVar11) {
                        iVar4 = *(int *)(iVar7 + 4 + iVar3);
                        iStack_6c = iVar7;
                        local_54 = iVar11;
                        piVar12 = local_48;
                        do {
                          iVar11 = 0;
                          if (0 < iVar4) {
                            local_60 = (int)local_4c * 2;
                            iStack_68 = local_50 << 4;
                            local_70 = iVar5;
                            while( true ) {
                              iVar5 = (int)local_64 * (int)piVar12 * 0x80 * iVar4 * local_54 +
                                      *(int *)(*(int *)(param_3 + 0x4ddc) + 4 + local_60 * 2) +
                                      iVar4 * iStack_68 + (int)piVar12 * 0x80 * iVar4 * local_70 +
                                      iVar11 * 0x10;
                              iVar7 = -8;
                              piVar9 = local_5c;
                              local_58 = iVar11;
                              do {
                                (*DAT_60053d5c)(iVar5,piVar9,0x10);
                                piVar12 = *(int **)(param_3 + 0x78);
                                piVar9 = piVar9 + 4;
                                local_18 = (int *)((int)piVar12 * 0x10);
                                iVar3 = *(int *)(param_3 + 0x37cc);
                                iVar4 = *(int *)(iStack_6c + 4 + iVar3);
                                iVar5 = iVar5 + (int)piVar12 * 0x10 * iVar4;
                                iVar7 = iVar7 + 1;
                              } while (iVar7 != 0);
                              local_5c = piVar9;
                              iVar11 = local_58 + 1;
                              if (iVar4 <= iVar11) break;
                              local_54 = *(int *)(iStack_6c + 8 + iVar3);
                            }
                            local_54 = *(int *)(iStack_6c + 8 + iVar3);
                            iVar5 = local_70;
                          }
                          iVar5 = iVar5 + 1;
                        } while (iVar5 < local_54);
                        local_48 = piVar12;
                        iVar4 = *(int *)(param_3 + 0x37c0);
                      }
                      local_4c = (short *)((int)local_4c + 1);
                    } while ((int)local_4c < iVar4);
                  }
                }
              }
              else {
                local_48 = (int *)*(int *)(param_3 + 0x78);
              }
            }
            else {
              local_48 = (int *)*(int *)(param_3 + 0x78);
            }
            if (*(int *)(param_3 + 0x1c) != 0) {
              iVar4 = (local_50 + 1) % (int)local_48;
              param_2[7] = iVar4;
              if (iVar4 == 0) {
                param_2[8] = (int)local_64 + 1;
                if ((int)local_64 + 1 == *(int *)(param_3 + 0x7c)) {
                  param_2[8] = 0;
                  return 0;
                }
              }
              else {
                param_2[8] = (int)local_64;
              }
              *(int *)(param_3 + 0xc) = local_50 - local_20;
              *(int *)(param_3 + 4) = local_50 - local_20;
              *(int *)(param_3 + 0x10) = (int)local_64 - local_1c;
              *(int *)(param_3 + 8) = (int)local_64 - local_1c;
              return 1;
            }
            local_50 = local_50 + 1;
          } while (local_50 < (int)local_48);
          iVar3 = *(int *)(param_3 + 0x7c);
        }
        local_64 = (int *)((int)local_64 + 1);
      } while ((int)local_64 < iVar3);
      iVar4 = *(int *)(param_3 + 0x37c0);
    }
  }
  else {
    local_30 = ((int)local_4c * 8) / *(int *)(param_2[0xd] + 4);
    local_48 = (int *)((local_28 * 8) / *(int *)(param_2[0xd] + 8));
    local_28 = (*(int *)(param_3 + 0x4c) + -1 + local_30) / local_30;
    uVar6 = (int)*(uint *)(param_3 + 0x50) >> 0x1f;
    local_54 = param_2[8];
    local_14 = param_2;
    local_70 = (int)((int)local_48 + ((*(uint *)(param_3 + 0x50) ^ uVar6) - uVar6) + -1) /
               (int)local_48;
    iVar3 = local_58;
    local_18 = local_48;
    if (local_54 < iVar3) {
      do {
        if (*(int *)(param_3 + 0x37d8) <= iVar4) {
          local_5c = (int *)param_2[0xd];
          local_30 = 0;
          iVar3 = local_5c[2];
          if (0 < iVar3) {
            iVar4 = 0;
            do {
              if (*(int *)(param_3 + 0x50) <= iVar3 * 8 * local_54 + iVar4) {
                iVar4 = *(int *)(param_3 + 0x37c0);
                goto LAB_6003b21d;
              }
              if (param_2[7] < *(int *)(param_3 + 0x78)) {
                local_4c = (short *)(local_44 << 7);
                iVar3 = local_5c[1];
                local_60 = iVar4;
                local_50 = *(int *)(param_3 + 0x78);
                local_48 = (int *)param_2[7];
                do {
                  iVar4 = 0;
                  iVar11 = (int)(local_54 * local_50 + (int)local_48) * (int)local_4c +
                           *(int *)(param_3 + 0x4de4);
                  if (0 < *local_5c) {
                    iVar5 = 0;
                    do {
                      iVar7 = iVar5 + 4;
                      iVar4 = iVar4 + 1;
                      iVar8 = iVar5 + 8;
                      iVar5 = iVar5 + 0x10;
                      iVar11 = iVar11 + *(int *)(iVar7 + *(int *)(param_3 + 0x37cc)) * 0x80 *
                                        *(int *)(iVar8 + *(int *)(param_3 + 0x37cc));
                      local_58 = iVar3;
                    } while (iVar4 < *local_5c);
                  }
                  iVar4 = 0;
                  uVar6 = local_30 * iVar3 * 0x80 + iVar11;
                  if (0 < iVar3) {
                    iVar11 = 0;
                    piVar12 = local_5c;
                    do {
                      local_18 = param_2;
                      if (*(int *)(param_3 + 0x4c) <= iVar3 * 8 * (int)local_48 + iVar11) {
                        local_50 = *(int *)(param_3 + 0x78);
                        local_5c = piVar12;
                        goto LAB_6003b1c7;
                      }
                      if (param_2[4] == 0) {
                        FUN_6002a0d0(param_1,uVar6,local_b4[0],param_2[2],param_2[3],
                                     (byte)param_2[5]);
                      }
                      else {
                        FUN_6002a2d0(param_1,uVar6,local_b4[0],param_2[2],param_2[3],
                                     (byte)param_2[5]);
                      }
                      uVar6 = uVar6 + 0x80;
                      iVar3 = FUN_600395e0((int)param_1,(int)param_2,local_28,local_70,
                                           (int)local_48 * *(int *)(param_2[0xd] + 4) + iVar4,
                                           local_54 * *(int *)(param_2[0xd] + 8) + local_30);
                      if (iVar3 != 0) {
                        return 0xffffffe7;
                      }
                      piVar12 = (int *)param_2[0xd];
                      iVar4 = iVar4 + 1;
                      iVar3 = piVar12[1];
                      iVar11 = iVar11 + 8;
                    } while (iVar4 < iVar3);
                    local_50 = *(int *)(param_3 + 0x78);
                    local_5c = piVar12;
                  }
LAB_6003b1c7:
                  local_48 = (int *)((int)local_48 + 1);
                } while ((int)local_48 < local_50);
                iVar3 = local_5c[2];
                iVar4 = local_60;
              }
              iVar4 = iVar4 + 8;
              local_30 = local_30 + 1;
            } while (local_30 < iVar3);
            iVar4 = *(int *)(param_3 + 0x37c0);
          }
        }
LAB_6003b21d:
        if ((((iVar4 <= *(int *)(param_3 + 0x37d4)) && (iVar4 <= *(int *)(param_3 + 0x37d8))) &&
            (local_3c <= local_54)) && (local_54 < local_40)) {
          if ((*(int **)(param_3 + 0x4ddc) == (int *)0x0) || (**(int **)(param_3 + 0x4ddc) != 0)) {
            iVar4 = param_2[7] - (int)local_34;
            if (iVar4 < 1) {
              iVar4 = 0;
            }
            param_1[0xb] = *(int *)(param_3 + 0x20) +
                           local_24 *
                           (*(int *)(param_3 + 0x37bc) * *(int *)(param_3 + 0x3c) *
                            (local_54 - local_3c) +
                           *(int *)(param_3 + 0x30) * *(int *)(param_3 + 0x37b8) * iVar4);
            piVar12 = local_34;
            if ((int)local_34 < (int)local_38) {
              local_50 = local_44 << 7;
              local_4c = (short *)(local_44 << 7);
              do {
                iVar4 = *(int *)(param_3 + 0x4834);
                (*DAT_60053d5c)(iVar4,*(int *)(param_3 + 0x4de4) +
                                      local_50 *
                                      (int)(local_54 * *(int *)(param_3 + 0x78) + (int)piVar12),
                                local_4c);
                iVar3 = *(int *)(param_3 + 0x37c0);
                local_48 = (int *)0x0;
                iVar11 = iVar4;
                local_58 = iVar4;
                if (0 < iVar3) {
                  do {
                    local_5c = piVar12;
                    local_60 = iVar11;
                    local_30 = (int)local_48 * 0x10;
                    iVar5 = 0;
                    iVar11 = local_30 + *(int *)(param_3 + 0x37cc);
                    iVar7 = *(int *)(iVar11 + 4) * *(int *)(iVar11 + 8);
                    if (0 < iVar7) {
                      while( true ) {
                        (*DAT_60053c68)(iVar4,*(undefined4 *)
                                               (*(int *)(iVar11 + 0xc) * 0xb4 + 0x9c + param_3));
                        iVar5 = iVar5 + 1;
                        iVar4 = iVar4 + 0x80;
                        if (iVar7 <= iVar5) break;
                        iVar11 = *(int *)(param_3 + 0x37cc) + local_30;
                      }
                      iVar3 = *(int *)(param_3 + 0x37c0);
                    }
                    local_48 = (int *)((int)local_48 + 1);
                    piVar12 = local_5c;
                    iVar11 = local_60;
                  } while ((int)local_48 < iVar3);
                }
                FUN_600380a0(param_3,(int)param_1,param_2,(int)piVar12,local_54,local_44,iVar11,
                             *(int *)(param_3 + 0x78),*(int *)(param_3 + 0x7c),param_4,local_2c);
                piVar12 = (int *)((int)piVar12 + 1);
              } while ((int)piVar12 < (int)local_38);
            }
            if ((local_20 != 0) && (piVar12 == local_38)) {
              FUN_600380a0(param_3,(int)param_1,param_2,(int)piVar12,local_54,local_44,
                           *(int *)(param_3 + 0x4834),*(int *)(param_3 + 0x78),
                           *(int *)(param_3 + 0x7c),param_4,local_2c);
            }
          }
          else {
            local_64 = local_34;
            if ((int)local_34 < (int)local_38) {
              iVar3 = *(int *)(param_3 + 0x78);
              iStack_6c = local_44 << 7;
              piVar12 = local_34;
              do {
                iVar11 = 0;
                local_58 = iStack_6c * (int)(local_54 * iVar3 + (int)piVar12) +
                           *(int *)(param_3 + 0x4de4);
                if (0 < iVar4) {
                  iVar5 = *(int *)(param_3 + 0x37cc);
                  local_64 = piVar12;
                  do {
                    iVar8 = iVar11 * 0x10;
                    piVar12 = (int *)0x0;
                    iVar7 = *(int *)(iVar8 + 8 + iVar5);
                    if (0 < iVar7) {
                      iVar4 = *(int *)(iVar8 + 4 + iVar5);
                      local_60 = iVar7;
                      local_30 = iVar8;
                      do {
                        piVar9 = (int *)0x0;
                        if (0 < iVar4) {
                          local_50 = iVar11 * 2;
                          local_4c = (short *)((int)local_64 << 4);
                          iStack_68 = iVar11;
                          local_48 = piVar12;
                          while( true ) {
                            iVar7 = local_54 * iVar3 * 0x80 * iVar4 * local_60 +
                                    *(int *)(*(int *)(param_3 + 0x4ddc) + 4 + local_50 * 2) +
                                    iVar4 * (int)local_4c + iVar3 * 0x80 * iVar4 * (int)local_48 +
                                    (int)piVar9 * 0x10;
                            iVar8 = -8;
                            iVar11 = local_58;
                            local_5c = piVar9;
                            do {
                              (*DAT_60053d5c)(iVar7,iVar11,0x10);
                              iVar3 = *(int *)(param_3 + 0x78);
                              iVar11 = iVar11 + 0x10;
                              local_18 = (int *)(iVar3 * 0x10);
                              iVar5 = *(int *)(param_3 + 0x37cc);
                              iVar4 = *(int *)(local_30 + 4 + iVar5);
                              iVar7 = iVar7 + (int)local_18 * iVar4;
                              iVar8 = iVar8 + 1;
                            } while (iVar8 != 0);
                            piVar9 = (int *)((int)local_5c + 1);
                            local_58 = iVar11;
                            if (iVar4 <= (int)piVar9) break;
                            local_60 = *(int *)(local_30 + 8 + iVar5);
                          }
                          local_60 = *(int *)(local_30 + 8 + iVar5);
                          piVar12 = local_48;
                          iVar11 = iStack_68;
                        }
                        piVar12 = (int *)((int)piVar12 + 1);
                      } while ((int)piVar12 < local_60);
                      iVar4 = *(int *)(param_3 + 0x37c0);
                    }
                    iVar11 = iVar11 + 1;
                    piVar12 = local_64;
                  } while (iVar11 < iVar4);
                }
                piVar12 = (int *)((int)piVar12 + 1);
              } while ((int)piVar12 < (int)local_38);
            }
          }
        }
        if (*(int *)(param_3 + 0x1c) != 0) {
          param_2[8] = local_54 + 1;
          param_2[7] = 0;
          if (local_54 + 1 != local_1c + *(int *)(param_3 + 0x7c)) {
            *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0x78) + -1;
            *(int *)(param_3 + 0x10) = local_54 - local_1c;
            *(int *)(param_3 + 8) = local_54 - local_1c;
            *(int *)(param_3 + 4) = *(int *)(param_3 + 0x78) + -1;
            return 1;
          }
          param_2[8] = 0;
          return 0;
        }
        local_54 = local_54 + 1;
        iVar3 = *(int *)(param_3 + 0x7c);
        if (*(int *)(param_3 + 0x7c) <= local_54) break;
        iVar4 = *(int *)(param_3 + 0x37c0);
      } while( true );
    }
    local_58 = iVar3;
    cVar1 = local_2c;
    if ((*(int **)(param_3 + 0x4ddc) == (int *)0x0) || (**(int **)(param_3 + 0x4ddc) != 0)) {
      if (local_1c == 0) {
        iVar4 = *(int *)(param_3 + 0x37c0);
      }
      else {
        iVar4 = local_58;
        if ((int)local_34 <= (int)local_38) {
          while( true ) {
            FUN_600380a0(param_3,(int)param_1,param_2,(int)local_34,iVar4,local_44,
                         *(int *)(param_3 + 0x4834),*(int *)(param_3 + 0x78),iVar4,param_4,cVar1);
            local_34 = (int *)((int)local_34 + 1);
            if ((int)local_38 < (int)local_34) break;
            iVar4 = *(int *)(param_3 + 0x7c);
          }
        }
        if (*(int *)(param_3 + 0x1c) != 0) {
          param_2[8] = 0;
          param_2[7] = 0;
          return 0;
        }
        iVar4 = *(int *)(param_3 + 0x37c0);
      }
    }
    else {
      iVar4 = *(int *)(param_3 + 0x37c0);
    }
  }
  if ((*(int *)(param_3 + 0x37d4) < iVar4) || (*(int *)(param_3 + 0x37d8) < iVar4)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}



/* ===== 6003c1c0  FUN_6003c1c0  size=2806 ===== */

undefined4 __cdecl FUN_6003c1c0(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_a0 [5];
  undefined4 local_8c [4];
  undefined4 local_7c [4];
  int local_6c [4];
  short local_5c [2];
  short asStack_58 [2];
  int iStack_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  char local_18;
  uint local_14;
  
  iVar2 = *param_2;
  local_28 = 0;
  if (0 < iVar2) {
    iVar5 = param_2[0xd];
    iVar6 = 0;
    iVar3 = 0;
    iVar7 = 0;
    do {
      iVar1 = *(int *)(iVar7 + 4 + iVar5) * *(int *)(iVar7 + 8 + iVar5);
      iVar6 = iVar6 + iVar1;
      local_6c[iVar3] = iVar1;
      iVar1 = iVar3 + 1;
      auStack_a0[iVar3 + 9] = *(undefined4 *)(*(int *)(iVar7 + 0x14 + iVar5) + 8);
      auStack_a0[iVar1] = *(undefined4 *)(iVar7 + 0x10 + iVar5);
      auStack_a0[iVar3 + 5] = *(undefined4 *)(iVar7 + 0xc + iVar5);
      iVar3 = iVar1;
      iVar7 = iVar7 + 0x18;
    } while (iVar1 < iVar2);
    local_28 = iVar6;
  }
  if (iVar2 == 1) {
    iVar2 = *(int *)(param_3 + 0x37b8);
    iVar5 = (iVar2 * 8) / *(int *)(param_2[0xd] + 4);
    iVar3 = (*(int *)(param_3 + 0x37bc) * 8) / *(int *)(param_2[0xd] + 8);
    local_14 = *(uint *)(param_3 + 0x50);
    local_40 = (*(int *)(param_3 + 0x4c) + -1 + iVar5) / iVar5;
    local_28 = 1;
    local_6c[0] = 1;
    local_1c = (int)(((local_14 ^ (int)local_14 >> 0x1f) - ((int)local_14 >> 0x1f)) + -1 + iVar3) /
               iVar3;
  }
  else {
    iVar2 = *(int *)(param_3 + 0x37b8);
    local_1c = *(int *)(param_3 + 0x7c);
    local_40 = *(int *)(param_3 + 0x78);
  }
  if ((iVar2 == 1) && (*(int *)(param_3 + 0x37bc) == 1)) {
    cVar4 = '\0';
  }
  else {
    iVar5 = 0;
    cVar4 = '\x01';
    if (0 < *(int *)(param_3 + 0x37c0)) {
      iVar3 = 0;
      do {
        if (cVar4 == '\0') break;
        iVar7 = *(int *)(iVar3 + 4 + *(int *)(param_3 + 0x37cc));
        if (iVar7 != *(int *)(iVar3 + 8 + *(int *)(param_3 + 0x37cc))) {
          cVar4 = '\0';
        }
        if ((iVar7 != 1) && (iVar7 != 2)) {
          cVar4 = '\0';
        }
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar5 < *(int *)(param_3 + 0x37c0));
    }
  }
  if (((iVar2 == 2) && (*(int *)(param_3 + 0x37bc) < 3)) && (*(int *)(param_3 + 0x4de8) == 1)) {
    local_20 = 1;
  }
  else {
    local_20 = 0;
  }
  if (((iVar2 == 2) && (*(int *)(param_3 + 0x37bc) == 2)) && (*(int *)(param_3 + 0x4de8) == 1)) {
    local_24 = 1;
  }
  else {
    local_24 = 0;
  }
  local_48 = param_2[8];
  if (param_2[8] < local_1c) {
    local_18 = cVar4;
    do {
      iVar2 = param_2[7];
      if (iVar2 < local_40) {
        local_4c = iVar2;
        do {
          iVar2 = *param_2;
          local_38 = *(int *)(param_3 + 0x4834);
          if (0 < iVar2) {
            iVar5 = 0;
            do {
              if ((*(int **)(param_3 + 0x4ddc) == (int *)0x0) || (**(int **)(param_3 + 0x4ddc) != 0)
                 ) {
                iVar3 = 0;
                if (0 < local_6c[iVar5]) {
                  local_3c = iVar5;
                  iVar2 = local_38;
                  do {
                    asStack_58[0] = (short)param_2[iVar5 + 9];
                    iVar7 = (*DAT_60053c84)(param_1,auStack_a0[local_3c + 5],
                                            auStack_a0[local_3c + 1],asStack_58,iVar2);
                    param_2[iVar5 + 9] = (int)asStack_58[0];
                    if (iVar7 < 0) {
                      return 0xffffffeb;
                    }
                    (*DAT_60053c68)(iVar2,auStack_a0[iVar5 + 9]);
                    iVar3 = iVar3 + 1;
                    iVar2 = iVar2 + 0x80;
                  } while (iVar3 < local_6c[local_3c]);
                  local_38 = iVar2;
                  iVar2 = *param_2;
                  iVar5 = local_3c;
                }
              }
              else {
                iVar7 = 0;
                local_50 = iVar5 * 0x18;
                iVar3 = *(int *)(local_50 + 8 + param_2[0xd]);
                if (0 < iVar3) {
                  local_3c = iVar5;
                  iVar2 = *(int *)(local_50 + 4 + param_2[0xd]);
                  do {
                    if (0 < iVar2) {
                      local_30 = 0;
                      local_44 = iVar7;
                      local_34 = 0;
                      iVar5 = local_3c * 2;
                      do {
                        local_5c[0] = (short)*(undefined4 *)((int)param_2 + iVar5 * 2 + 0x24);
                        iVar2 = (*DAT_60053c84)(param_1,auStack_a0[local_3c + 5],
                                                auStack_a0[local_3c + 1],local_5c,local_38);
                        *(int *)((int)param_2 + iVar5 * 2 + 0x24) = (int)local_5c[0];
                        if (iVar2 < 0) {
                          return 0xffffffeb;
                        }
                        iStack_54 = local_40 << 4;
                        iVar2 = *(int *)(local_50 + 4 + param_2[0xd]);
                        iVar7 = (local_48 * *(int *)(local_50 + 8 + param_2[0xd]) + local_44) *
                                local_40 * 0x80 * iVar2 +
                                local_4c * 0x10 * iVar2 +
                                *(int *)(*(int *)(param_3 + 0x4ddc) + 4 + iVar5 * 2) + local_34;
                        iVar6 = -8;
                        iVar3 = local_38;
                        iStack_2c = iVar5;
                        do {
                          (*DAT_60053d5c)(iVar7,iVar3,0x10);
                          iVar3 = iVar3 + 0x10;
                          iVar2 = *(int *)(local_50 + 4 + param_2[0xd]);
                          iVar7 = iVar7 + iStack_54 * iVar2;
                          iVar6 = iVar6 + 1;
                        } while (iVar6 != 0);
                        local_30 = local_30 + 1;
                        local_34 = local_34 + 0x10;
                        local_38 = iVar3;
                        iVar5 = iStack_2c;
                      } while (local_30 < iVar2);
                      iVar3 = *(int *)(local_50 + 8 + param_2[0xd]);
                      iVar7 = local_44;
                    }
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < iVar3);
                  iVar2 = *param_2;
                  iVar5 = local_3c;
                }
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar2);
          }
          iVar2 = FUN_600395e0(param_1,(int)param_2,local_40,local_1c,local_4c,local_48);
          if (iVar2 != 0) {
            return 0xffffffe7;
          }
          if ((*(int **)(param_3 + 0x4ddc) == (int *)0x0) || (**(int **)(param_3 + 0x4ddc) != 0)) {
            FUN_600380a0(param_3,param_1,param_2,local_4c,local_48,local_28,
                         *(int *)(param_3 + 0x4834),local_40,local_1c,param_4,local_18);
          }
          if (((*(int *)(param_3 + 0x1c) != 0) && ((local_20 == 0 || (local_4c != 0)))) &&
             ((local_24 == 0 || (local_48 != 0)))) {
            iVar2 = (local_4c + 1) % (local_40 + local_20);
            param_2[7] = iVar2;
            if (iVar2 == 0) {
              param_2[8] = local_48 + 1;
              if (local_48 + 1 == local_1c + local_24) {
                param_2[8] = 0;
                return 0;
              }
            }
            else {
              param_2[8] = local_48;
            }
            *(int *)(param_3 + 0x10) = local_48 - local_24;
            *(int *)(param_3 + 8) = local_48 - local_24;
            *(int *)(param_3 + 4) = local_4c - local_20;
            *(int *)(param_3 + 0xc) = local_4c - local_20;
            return 1;
          }
          iVar2 = local_4c + 1;
          local_4c = iVar2;
        } while (iVar2 < local_40);
      }
      if ((local_20 != 0) &&
         (((*(int **)(param_3 + 0x4ddc) == (int *)0x0 || (**(int **)(param_3 + 0x4ddc) != 0)) &&
          (FUN_600380a0(param_3,param_1,param_2,iVar2,local_48,local_28,*(int *)(param_3 + 0x4834),
                        local_40,local_1c,param_4,local_18), *(int *)(param_3 + 0x1c) != 0)))) {
        iVar5 = (iVar2 + 1) % (local_40 + local_20);
        param_2[7] = iVar5;
        if (iVar5 == 0) {
          param_2[8] = local_48 + 1;
          if (local_48 + 1 == local_1c + local_24) {
            param_2[8] = 0;
            return 0;
          }
        }
        else {
          param_2[8] = local_48;
        }
        *(int *)(param_3 + 0x10) = local_48 - local_24;
        *(int *)(param_3 + 8) = local_48 - local_24;
        *(int *)(param_3 + 4) = iVar2 - local_20;
        *(int *)(param_3 + 0xc) = iVar2 - local_20;
        return 1;
      }
      local_48 = local_48 + 1;
      cVar4 = local_18;
    } while (local_48 < local_1c);
  }
  if (local_24 != 0) {
    iVar2 = param_2[7];
    if (iVar2 < local_40) {
      do {
        FUN_600380a0(param_3,param_1,param_2,iVar2,local_48,local_28,*(int *)(param_3 + 0x4834),
                     local_40,local_1c,param_4,cVar4);
        if (((*(int *)(param_3 + 0x1c) != 0) && ((local_20 == 0 || (iVar2 != 0)))) &&
           ((local_24 == 0 || (local_48 != 0)))) {
          iVar5 = (iVar2 + 1) % (local_40 + local_20);
          param_2[7] = iVar5;
          if (iVar5 == 0) {
            param_2[8] = local_48 + 1;
            if (local_48 + 1 == local_1c + local_24) {
              param_2[8] = 0;
              return 0;
            }
          }
          else {
            param_2[8] = local_48;
          }
          *(int *)(param_3 + 0x10) = local_48 - local_24;
          *(int *)(param_3 + 8) = local_48 - local_24;
          *(int *)(param_3 + 4) = iVar2 - local_20;
          *(int *)(param_3 + 0xc) = iVar2 - local_20;
          return 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_40);
    }
    if ((local_20 != 0) &&
       (FUN_600380a0(param_3,param_1,param_2,iVar2,local_48,local_28,*(int *)(param_3 + 0x4834),
                     local_40,local_1c,param_4,cVar4), *(int *)(param_3 + 0x1c) != 0)) {
      iVar5 = (iVar2 + 1) % (local_40 + local_20);
      param_2[7] = iVar5;
      if (iVar5 == 0) {
        param_2[8] = local_48 + 1;
        if (local_48 + 1 == local_1c + local_24) {
          param_2[8] = 0;
          return 0;
        }
      }
      else {
        param_2[8] = local_48;
      }
      *(int *)(param_3 + 0x10) = local_48 - local_24;
      *(int *)(param_3 + 8) = local_48 - local_24;
      *(int *)(param_3 + 4) = iVar2 - local_20;
      *(int *)(param_3 + 0xc) = iVar2 - local_20;
      return 1;
    }
  }
  return 0;
}



/* ===== 6003ccd0  FUN_6003ccd0  size=5128 ===== */

int __cdecl FUN_6003ccd0(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 local_cc [4];
  undefined4 local_bc [4];
  undefined4 local_ac [4];
  int local_9c [4];
  short local_8c [2];
  short local_88 [2];
  short asStack_84 [2];
  short asStack_80 [2];
  short asStack_7c [2];
  short asStack_78 [2];
  short asStack_74 [2];
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  char local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *piStack_14;
  
  iVar7 = *param_2;
  local_38 = 0;
  if (iVar7 < 1) {
    local_70 = param_3[0x1d];
    piVar11 = param_2;
  }
  else {
    local_6c = iVar7;
    local_70 = param_3[0x1d];
    iVar7 = 0;
    iVar9 = 0;
    iVar8 = 0;
    local_18 = param_2;
    do {
      if ((param_3[0xdf8] == 0) && (local_70 != 1)) {
        local_18[iVar8 + 9] = 0;
        local_6c = *local_18;
        local_70 = param_3[0x1d];
      }
      iVar10 = local_18[0xd];
      iVar4 = iVar8 + 1;
      iVar6 = *(int *)(iVar7 + 4 + iVar10) * *(int *)(iVar7 + 8 + iVar10);
      iVar9 = iVar9 + iVar6;
      local_9c[iVar8] = iVar6;
      local_ac[iVar8] = *(undefined4 *)(*(int *)(iVar7 + 0x14 + iVar10) + 8);
      local_cc[iVar8] = *(undefined4 *)(iVar7 + 0x10 + iVar10);
      iVar6 = iVar7 + 0xc;
      iVar7 = iVar7 + 0x18;
      local_bc[iVar8] = *(undefined4 *)(iVar6 + iVar10);
      iVar8 = iVar4;
    } while (iVar4 < local_6c);
    local_38 = iVar9;
    iVar7 = local_6c;
    piVar11 = local_18;
  }
  if (iVar7 == 1) {
    local_30 = param_3[0xdee];
    local_1c = (local_30 * 8) / *(int *)(piVar11[0xd] + 4);
    local_34 = param_3[0xdef];
    iVar7 = (local_34 * 8) / *(int *)(piVar11[0xd] + 8);
    local_24 = param_3[0xf] * iVar7;
    local_64 = (param_3[0x13] + -1 + local_1c) / local_1c;
    uVar5 = param_3[0x14] >> 0x1f;
    local_38 = 1;
    local_9c[0] = 1;
    local_68 = (int)(((param_3[0x14] ^ uVar5) - uVar5) + -1 + iVar7) / iVar7;
  }
  else {
    local_34 = param_3[0xdef];
    local_30 = param_3[0xdee];
    iVar7 = local_34 * 8;
    local_64 = param_3[0x1e];
    local_24 = param_3[0xf] * iVar7;
    local_1c = local_30 * 8;
    local_68 = param_3[0x1f];
  }
  if ((local_30 == 1) && (local_34 == 1)) {
    local_28 = '\0';
  }
  else {
    iVar8 = 0;
    local_28 = '\x01';
    if (0 < param_3[0xdf0]) {
      iVar9 = 0;
      local_28 = '\x01';
      do {
        if (local_28 == '\0') {
          piVar11 = param_2;
          goto LAB_6003ce85;
        }
        iVar6 = *(int *)(iVar9 + 4 + param_3[0xdf3]);
        if (iVar6 != *(int *)(iVar9 + 8 + param_3[0xdf3])) {
          local_28 = '\0';
        }
        if ((iVar6 != 1) && (iVar6 != 2)) {
          local_28 = '\0';
        }
        iVar8 = iVar8 + 1;
        iVar9 = iVar9 + 0x10;
      } while (iVar8 < param_3[0xdf0]);
      piVar11 = param_2;
    }
  }
LAB_6003ce85:
  local_20 = local_1c / (int)param_4;
  piVar3 = (int *)(param_3[1] / local_20);
  local_2c = (param_3[3] + -1 + local_20) / local_20;
  iVar7 = iVar7 / (int)param_4;
  local_40 = param_3[2] / iVar7;
  local_1c = (param_3[4] + -1 + iVar7) / iVar7;
  if ((param_3[0x137a] == 1) && (local_30 == 2)) {
    iVar7 = 1;
    local_30 = 1;
  }
  else {
    iVar7 = 0;
    local_30 = 0;
  }
  if ((param_3[0x137a] == 1) && (local_34 == 2)) {
    local_34 = 1;
  }
  else {
    local_34 = 0;
  }
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)((int)piVar3 - iVar7);
  }
  if (local_40 != 0) {
    local_40 = local_40 - local_34;
  }
  if (local_2c < local_64) {
    local_2c = local_30 + local_2c;
  }
  if (local_1c < local_68) {
    local_1c = local_1c + local_34;
  }
  local_5c = piVar11[8];
  if (piVar11[8] <= local_40) {
    local_5c = local_40;
  }
  if ((local_70 == 1) && (param_1[0xe] != 0)) {
    local_60 = param_3[0x120d];
    if ((piVar11[7] == 0) && (local_6c = 0, 0 < local_5c)) {
      local_3c = piVar3;
      do {
        iVar7 = 0;
        if (0 < local_64) {
          do {
            iVar9 = 0;
            iVar8 = *piVar11;
            if (0 < iVar8) {
              local_70 = iVar7;
              do {
                iVar7 = 0;
                if (0 < local_9c[iVar9]) {
                  iVar8 = piVar11[iVar9 + 9];
                  do {
                    local_8c[0] = (short)iVar8;
                    iVar6 = (*DAT_60053c80)(param_1,local_bc[iVar9],local_cc[iVar9],local_8c,
                                            local_60);
                    iVar8 = (int)local_8c[0];
                    piVar11[iVar9 + 9] = iVar8;
                    if (iVar6 < 0) {
                      return -0x15;
                    }
                    iVar7 = iVar7 + 1;
                  } while (iVar7 < local_9c[iVar9]);
                  iVar8 = *piVar11;
                }
                iVar9 = iVar9 + 1;
                iVar7 = local_70;
              } while (iVar9 < iVar8);
            }
            iVar8 = FUN_600395e0((int)param_1,(int)piVar11,local_64,local_68,iVar7,local_6c);
            if (iVar8 != 0) {
              return -0x19;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < local_64);
        }
        local_6c = local_6c + 1;
        piVar3 = local_3c;
      } while (local_6c < local_5c);
    }
  }
  else if (piVar11[7] == 0) {
    iVar7 = param_3[0x120c];
    if (*(int *)(local_5c * 0x28 + iVar7) == -1) {
      local_70 = local_5c;
      if (*(int *)(local_5c * 0x28 + iVar7) == -1) {
        iVar8 = local_5c * 0x28;
        do {
          local_70 = local_70 + -1;
          iVar8 = iVar8 + -0x28;
        } while (*(int *)(iVar8 + iVar7) == -1);
      }
      iVar7 = FUN_600393f0(local_70,param_1,(int)piVar11,param_3);
      if (iVar7 != 0) {
        return iVar7;
      }
      local_6c = param_3[0x120d];
      if (local_70 < local_5c) {
        local_3c = piVar3;
        do {
          iVar7 = 0;
          if (0 < local_64) {
            do {
              iVar9 = 0;
              iVar8 = *piVar11;
              if (0 < iVar8) {
                local_60 = iVar7;
                do {
                  iVar7 = 0;
                  if (0 < local_9c[iVar9]) {
                    iVar8 = piVar11[iVar9 + 9];
                    do {
                      local_88[0] = (short)iVar8;
                      iVar6 = (*DAT_60053c80)(param_1,local_bc[iVar9],local_cc[iVar9],local_88,
                                              local_6c);
                      iVar8 = (int)local_88[0];
                      piVar11[iVar9 + 9] = iVar8;
                      if (iVar6 < 0) {
                        return -0x15;
                      }
                      iVar7 = iVar7 + 1;
                    } while (iVar7 < local_9c[iVar9]);
                    iVar8 = *piVar11;
                  }
                  iVar9 = iVar9 + 1;
                  iVar7 = local_60;
                } while (iVar9 < iVar8);
              }
              iVar8 = FUN_600395e0((int)param_1,(int)piVar11,local_64,local_68,iVar7,local_70);
              if (iVar8 != 0) {
                return -0x19;
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < local_64);
          }
          local_70 = local_70 + 1;
          FUN_60039510(local_70,param_1,(int)piVar11,param_3);
          piVar3 = local_3c;
        } while (local_70 < local_5c);
      }
    }
    else {
      iVar7 = FUN_600393f0(local_5c,param_1,(int)piVar11,param_3);
      if (iVar7 != 0) {
        return iVar7;
      }
    }
  }
  if (local_5c < local_1c) {
    local_3c = piVar3;
    do {
      piVar3 = (int *)piVar11[7];
      local_44 = param_3[0x120d];
      if ((int)piVar3 < (int)local_3c) {
        do {
          iVar8 = 0;
          iVar7 = *piVar11;
          if (0 < iVar7) {
            piStack_58 = piVar3;
            do {
              iVar9 = 0;
              if (0 < local_9c[iVar8]) {
                iVar7 = piVar11[iVar8 + 9];
                do {
                  asStack_84[0] = (short)iVar7;
                  iVar6 = (*DAT_60053c80)(param_1,local_bc[iVar8],local_cc[iVar8],asStack_84,
                                          local_44);
                  iVar7 = (int)asStack_84[0];
                  piVar11[iVar8 + 9] = iVar7;
                  if (iVar6 < 0) {
                    return -0x15;
                  }
                  iVar9 = iVar9 + 1;
                } while (iVar9 < local_9c[iVar8]);
                iVar7 = *piVar11;
              }
              iVar8 = iVar8 + 1;
              piVar3 = piStack_58;
            } while (iVar8 < iVar7);
          }
          iVar7 = FUN_600395e0((int)param_1,(int)piVar11,local_64,local_68,(int)piVar3,local_5c);
          if (iVar7 != 0) {
            return -0x19;
          }
          piVar3 = (int *)((int)piVar3 + 1);
        } while ((int)piVar3 < (int)local_3c);
        piVar3 = (int *)piVar11[7];
      }
      if (param_3[0x1377] == 0) {
        iVar7 = (int)piVar3 - (int)local_3c;
        if (iVar7 < 1) {
          iVar7 = 0;
        }
        local_18 = param_4;
        piStack_14 = piVar11;
        param_1[0xb] = (local_24 / (int)param_4) * (local_5c - local_40) + param_3[8] +
                       param_3[0xc] * local_20 * iVar7;
        piVar3 = (int *)piVar11[7];
        piVar11 = piStack_14;
      }
      if ((int)piVar3 <= (int)local_3c) {
        piVar3 = local_3c;
      }
      if ((int)piVar3 < local_2c) {
        piStack_58 = piVar3;
        do {
          iVar8 = 0;
          iVar7 = *piVar11;
          iStack_50 = param_3[0x120d];
          if (0 < iVar7) {
            do {
              if (((int *)param_3[0x1377] == (int *)0x0) || (*(int *)param_3[0x1377] != 0)) {
                iStack_48 = 0;
                local_44 = iVar8 * 2;
                iVar9 = iStack_50;
                if (0 < local_9c[iVar8]) {
                  do {
                    asStack_7c[0] = (short)*(undefined4 *)((int)piVar11 + local_44 * 2 + 0x24);
                    iStack_4c = (*DAT_60053c84)(param_1,local_bc[iVar8],local_cc[iVar8],asStack_7c,
                                                iVar9);
                    uVar1 = local_ac[iVar8];
                    *(int *)((int)piVar11 + local_44 * 2 + 0x24) = (int)asStack_7c[0];
                    (*DAT_60053c68)(iVar9,uVar1);
                    if (iStack_4c < 0) {
                      return -0x15;
                    }
                    iVar9 = iVar9 + 0x80;
                    iStack_48 = iStack_48 + 1;
                  } while (iStack_48 < local_9c[iVar8]);
                  iStack_50 = iVar9;
                  iVar7 = *piVar11;
                }
              }
              else {
                iVar6 = 0;
                local_6c = iVar8 * 0x18;
                iVar9 = *(int *)(local_6c + 8 + piVar11[0xd]);
                if (0 < iVar9) {
                  iStack_54 = iVar8;
                  iVar7 = *(int *)(local_6c + 4 + piVar11[0xd]);
                  do {
                    if (0 < iVar7) {
                      iStack_48 = 0;
                      local_70 = iVar6;
                      iStack_4c = 0;
                      iVar8 = iStack_54 * 2;
                      do {
                        asStack_80[0] = (short)*(undefined4 *)((int)piVar11 + iVar8 * 2 + 0x24);
                        iVar7 = (*DAT_60053c84)(param_1,local_bc[iStack_54],local_cc[iStack_54],
                                                asStack_80,iStack_50);
                        *(int *)((int)piVar11 + iVar8 * 2 + 0x24) = (int)asStack_80[0];
                        if (iVar7 < 0) {
                          return -0x15;
                        }
                        local_60 = local_64 << 4;
                        iVar7 = *(int *)(local_6c + 4 + piVar11[0xd]);
                        iVar10 = -8;
                        iVar6 = (local_5c * *(int *)(local_6c + 8 + piVar11[0xd]) + local_70) *
                                local_64 * 0x80 * iVar7 +
                                (int)piStack_58 * 0x10 * iVar7 +
                                *(int *)(param_3[0x1377] + 4 + iVar8 * 2) + iStack_4c;
                        iVar9 = iStack_50;
                        local_44 = iVar8;
                        do {
                          (*DAT_60053d5c)(iVar6,iVar9,0x10);
                          iVar9 = iVar9 + 0x10;
                          iVar7 = *(int *)(local_6c + 4 + piVar11[0xd]);
                          iVar6 = iVar6 + local_60 * iVar7;
                          iVar10 = iVar10 + 1;
                        } while (iVar10 != 0);
                        iStack_48 = iStack_48 + 1;
                        iStack_4c = iStack_4c + 0x10;
                        iStack_50 = iVar9;
                        iVar8 = local_44;
                      } while (iStack_48 < iVar7);
                      iVar9 = *(int *)(local_6c + 8 + piVar11[0xd]);
                      iVar6 = local_70;
                    }
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < iVar9);
                  iVar7 = *piVar11;
                  iVar8 = iStack_54;
                }
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar7);
          }
          iVar7 = FUN_600395e0((int)param_1,(int)piVar11,local_64,local_68,(int)piStack_58,local_5c)
          ;
          if (iVar7 != 0) {
            return -0x19;
          }
          if (((int *)param_3[0x1377] == (int *)0x0) || (*(int *)param_3[0x1377] != 0)) {
            FUN_600380a0((int)param_3,(int)param_1,piVar11,(int)piStack_58,local_5c,local_38,
                         param_3[0x120d],local_64,local_68,(int)param_4,local_28);
          }
          if ((((param_3[7] != 0) && (param_3[0x1d] != 1)) &&
              ((local_30 == 0 || (piStack_58 != local_3c)))) &&
             ((local_34 == 0 || (local_5c != local_40)))) {
            local_18 = (int *)(local_30 + -1 + local_2c);
            piVar11[7] = ((int)piStack_58 + 1) % (local_30 + local_2c);
            if (piStack_58 != local_18) {
              piVar11[8] = local_5c;
              param_3[2] = local_5c - local_34;
              param_3[4] = local_5c - local_34;
              param_3[1] = (int)piStack_58 - local_30;
              param_3[3] = (int)piStack_58 - local_30;
              return 1;
            }
            piVar11[8] = 0;
            piVar11[7] = 0;
          }
          piVar3 = (int *)((int)piStack_58 + 1);
          piStack_58 = piVar3;
        } while ((int)piVar3 < local_2c);
      }
      if (((local_30 != 0) &&
          (FUN_600380a0((int)param_3,(int)param_1,piVar11,(int)piVar3,local_5c,local_38,
                        param_3[0x120d],local_68,local_68,(int)param_4,local_28), param_3[7] != 0))
         && (param_3[0x1d] != 1)) {
        piVar11[8] = 0;
        piVar11[7] = 0;
      }
      local_44 = local_5c + 1;
      if (local_44 < local_68) {
        if ((param_3[0x1d] == 1) && (param_1[0xe] != 0)) {
          local_60 = param_3[0x120d];
          iVar7 = local_2c;
          if (local_2c < local_64) {
            do {
              iVar6 = 0;
              iVar8 = *piVar11;
              iVar9 = iVar7;
              if (0 < iVar8) {
                local_6c = iVar7;
                do {
                  iVar7 = 0;
                  if (0 < local_9c[iVar6]) {
                    iVar8 = piVar11[iVar6 + 9];
                    do {
                      asStack_78[0] = (short)iVar8;
                      iVar9 = (*DAT_60053c80)(param_1,local_bc[iVar6],local_cc[iVar6],asStack_78,
                                              local_60);
                      iVar8 = (int)asStack_78[0];
                      piVar11[iVar6 + 9] = iVar8;
                      if (iVar9 < 0) {
                        return -0x15;
                      }
                      iVar7 = iVar7 + 1;
                    } while (iVar7 < local_9c[iVar6]);
                    iVar8 = *piVar11;
                  }
                  iVar6 = iVar6 + 1;
                  iVar9 = local_6c;
                } while (iVar6 < iVar8);
              }
              iVar7 = FUN_600395e0((int)param_1,(int)piVar11,local_64,local_68,iVar9,local_5c);
              if (iVar7 != 0) {
                return -0x19;
              }
              iVar7 = iVar9 + 1;
            } while (iVar9 + 1 < local_64);
          }
        }
        else if (*(int *)(local_5c * 0x28 + 0x28 + param_3[0x120c]) == -1) {
          local_60 = param_3[0x120d];
          iVar7 = local_2c;
          if (local_2c < local_64) {
            do {
              iVar6 = 0;
              iVar8 = *piVar11;
              iVar9 = iVar7;
              if (0 < iVar8) {
                local_6c = iVar7;
                do {
                  iVar7 = 0;
                  if (0 < local_9c[iVar6]) {
                    iVar8 = piVar11[iVar6 + 9];
                    do {
                      asStack_74[0] = (short)iVar8;
                      iVar9 = (*DAT_60053c80)(param_1,local_bc[iVar6],local_cc[iVar6],asStack_74,
                                              local_60);
                      iVar8 = (int)asStack_74[0];
                      piVar11[iVar6 + 9] = iVar8;
                      if (iVar9 < 0) {
                        return -0x15;
                      }
                      iVar7 = iVar7 + 1;
                    } while (iVar7 < local_9c[iVar6]);
                    iVar8 = *piVar11;
                  }
                  iVar6 = iVar6 + 1;
                  iVar9 = local_6c;
                } while (iVar6 < iVar8);
              }
              iVar7 = FUN_600395e0((int)param_1,(int)piVar11,local_64,local_68,iVar9,local_5c);
              if (iVar7 != 0) {
                return -0x19;
              }
              iVar7 = iVar9 + 1;
            } while (iVar9 + 1 < local_64);
          }
          FUN_60039510(local_44,param_1,(int)piVar11,param_3);
        }
        else {
          iVar7 = FUN_600393f0(local_44,param_1,(int)piVar11,param_3);
          if (iVar7 != 0) {
            return iVar7;
          }
        }
      }
      local_5c = local_44;
      piVar3 = local_3c;
    } while (local_44 < local_1c);
  }
  cVar2 = local_28;
  if ((local_34 != 0) && (local_1c = local_30 + local_2c, (int)piVar3 < local_1c)) {
    do {
      FUN_600380a0((int)param_3,(int)param_1,piVar11,(int)piVar3,local_5c,local_38,param_3[0x120d],
                   local_64,local_68,(int)param_4,cVar2);
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((int)piVar3 < local_1c);
  }
  (*DAT_60053c64)();
  if ((param_3[0xdf6] < param_3[0xdf0]) && (param_3[0x1d] == 1)) {
    iVar7 = 0;
  }
  else {
    iVar7 = 2;
  }
  return iVar7;
}



/* ===== 6003e140  FUN_6003e140  size=1367 ===== */

int __cdecl FUN_6003e140(undefined4 *param_1,uint *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  *param_1 = 0;
  if (param_4[5] == 0) {
    DAT_60053d28 = DAT_60053d4c;
    DAT_60053d24 = DAT_60053d48;
    DAT_60053d1c = DAT_60053d40;
    DAT_60053d20 = DAT_60053d44;
    DAT_60053c68 = DAT_60053c70;
  }
  else if (param_4[5] == 1) {
    DAT_60053d28 = DAT_60053d3c;
    DAT_60053d24 = DAT_60053d38;
    DAT_60053d1c = DAT_60053d30;
    DAT_60053d20 = DAT_60053d34;
    DAT_60053c68 = DAT_60053c6c;
  }
  else {
    DAT_60053d28 = DAT_60053d4c;
    DAT_60053d24 = DAT_60053d48;
    DAT_60053d1c = DAT_60053d40;
    DAT_60053d20 = DAT_60053d44;
    DAT_60053c68 = DAT_60053c70;
  }
  iVar1 = param_4[3];
  iVar4 = param_4[0x13];
  if ((((iVar1 < iVar4) && (iVar1 != 0)) ||
      ((uVar3 = param_4[0x14] >> 0x1f, param_4[4] < (int)((param_4[0x14] ^ uVar3) - uVar3) &&
       (param_4[4] != 0)))) || ((0 < param_4[2] || (0 < param_4[1])))) {
    if (iVar4 < iVar1) {
      iVar1 = iVar4;
    }
    param_4[3] = iVar1;
    iVar1 = param_4[4];
    if (param_4[0x14] < param_4[4]) {
      iVar1 = param_4[0x14];
    }
    iVar4 = param_4[1];
    param_4[4] = iVar1;
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    iVar1 = param_4[2];
    param_4[1] = iVar4;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    param_4[2] = iVar1;
    if (param_4[0x120c] == 0) {
      puVar2 = operator_new(0x50000);
      param_4[0x120c] = (int)puVar2;
      if (puVar2 == (uint *)0x0) {
        return -5;
      }
      iVar1 = *param_4;
      if ((((iVar1 == 2) || (iVar1 == 6)) || (iVar1 == 0xe)) || ((iVar1 == 0x10 || (iVar1 == 0x12)))
         ) {
        *puVar2 = param_2[7];
      }
      else {
        *puVar2 = param_2[4];
      }
      iVar5 = 1;
      *(undefined4 *)(param_4[0x120c] + 4) = 0;
      iVar4 = 0x28;
      *(undefined4 *)(param_4[0x120c] + 8) = 0;
      *(undefined4 *)(param_4[0x120c] + 0xc) = 0;
      *(undefined4 *)(param_4[0x120c] + 0x10) = 0;
      iVar1 = param_4[0x120c];
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(param_4[0x120c] + 0x20) = 0;
      *(char *)(param_4[0x120c] + 0x24) = (char)param_2[0xc];
      do {
        iVar5 = iVar5 + 5;
        *(undefined4 *)(iVar4 + param_4[0x120c]) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x28 + param_4[0x120c]) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x50 + param_4[0x120c]) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x78 + param_4[0x120c]) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0xa0 + param_4[0x120c]) = 0xffffffff;
        iVar4 = iVar4 + 200;
      } while (iVar5 < 0x1ffb);
      *(undefined4 *)(iVar5 * 0x28 + param_4[0x120c]) = 0xffffffff;
    }
    iVar1 = *param_4;
    if ((iVar1 == 0x12) || (iVar1 == 0x13)) {
      if (param_4[0x1378] == 0) {
        iVar1 = FUN_6003ccd0(param_2,param_3,param_4,(int *)0x8);
      }
      else {
        iVar1 = FUN_6003ac10(param_2,param_3,(int)param_4,8);
      }
    }
    else if ((iVar1 == 0x10) || (iVar1 == 0x11)) {
      if (param_4[0x1378] == 0) {
        iVar1 = FUN_6003ccd0(param_2,param_3,param_4,(int *)0x4);
      }
      else {
        iVar1 = FUN_6003ac10(param_2,param_3,(int)param_4,4);
      }
    }
    else if ((iVar1 == 0xe) || (iVar1 == 0xf)) {
      if (param_4[0x1378] == 0) {
        iVar1 = FUN_6003ccd0(param_2,param_3,param_4,(int *)0x2);
      }
      else {
        iVar1 = FUN_6003ac10(param_2,param_3,(int)param_4,2);
      }
    }
    else if (param_4[0x1378] == 0) {
      iVar1 = FUN_6003ccd0(param_2,param_3,param_4,(int *)0x1);
    }
    else {
      iVar1 = FUN_6003ac10(param_2,param_3,(int)param_4,1);
    }
  }
  else {
    iVar1 = *param_4;
    if ((iVar1 == 0x12) || (iVar1 == 0x13)) {
      if (param_4[0x1378] == 0) {
        iVar1 = FUN_6003c1c0((int)param_2,param_3,(int)param_4,8);
      }
      else {
        iVar1 = FUN_60039680(param_2,param_3,(int)param_4,8);
      }
    }
    else if ((iVar1 == 0x10) || (iVar1 == 0x11)) {
      if (param_4[0x1378] == 0) {
        iVar1 = FUN_6003c1c0((int)param_2,param_3,(int)param_4,4);
      }
      else {
        iVar1 = FUN_60039680(param_2,param_3,(int)param_4,4);
      }
    }
    else if ((iVar1 == 0xe) || (iVar1 == 0xf)) {
      if (param_4[0x1378] == 0) {
        iVar1 = FUN_6003c1c0((int)param_2,param_3,(int)param_4,2);
      }
      else {
        iVar1 = FUN_60039680(param_2,param_3,(int)param_4,2);
      }
    }
    else if (param_4[0x1378] == 0) {
      iVar1 = FUN_6003c1c0((int)param_2,param_3,(int)param_4,1);
    }
    else {
      iVar1 = FUN_60039680(param_2,param_3,(int)param_4,1);
    }
  }
  if (iVar1 == 0) {
    FUN_60040de0((int)param_2);
  }
  (*DAT_60053c64)();
  return iVar1;
}



/* ===== 6003e6a0  FUN_6003e6a0  size=1449 ===== */

int __cdecl FUN_6003e6a0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_94 [4];
  undefined4 local_84 [4];
  undefined4 local_74 [4];
  undefined4 local_64 [4];
  int *local_54;
  int local_50;
  int local_4c;
  int local_48;
  int *local_44;
  int local_40;
  int local_3c;
  short *local_38;
  int local_34;
  int *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  piVar3 = (int *)*param_3;
  local_50 = 0;
  iVar9 = 0;
  if (0 < (int)piVar3) {
    iVar1 = 0;
    local_54 = piVar3;
    local_1c = 0;
    local_14 = 0;
    iVar5 = 0;
    do {
      if (*(int *)(param_1 + 0x37e0) == 0) {
        param_3[iVar5 + 9] = 0;
        local_54 = (int *)*param_3;
      }
      local_18 = iVar1;
      iVar9 = *(int *)(local_14 + 8 + param_3[0xd]) * *(int *)(local_14 + 4 + param_3[0xd]);
      local_50 = local_50 + iVar9;
      local_94[iVar5] = iVar9;
      local_84[iVar5] = *(undefined4 *)(param_1 + 0x3704 + *(char *)(param_1 + 0x37a0 + iVar5) * 4);
      iVar4 = iVar5 + 1;
      local_74[iVar5] = *(undefined4 *)(param_1 + 0x36f4 + *(char *)(param_1 + 0x379c + iVar5) * 4);
      iVar1 = local_18;
      piVar3 = local_54;
      local_14 = local_14 + 0x18;
      local_64[iVar5] =
           *(undefined4 *)
            (param_1 + 0x36e4 + *(int *)(local_18 + 0xc + *(int *)(param_1 + 0x37cc)) * 4);
      iVar1 = iVar1 + 0x10;
      iVar5 = iVar4;
      iVar9 = local_1c;
    } while (iVar4 < (int)piVar3);
  }
  iVar1 = *(int *)(param_1 + 0x7c);
  if (param_3[8] < iVar1) {
    local_40 = param_3[8];
    local_20 = *(int *)(param_1 + 0x78);
    local_1c = iVar9;
    do {
      if (param_3[7] < local_20) {
        local_28 = param_3[7];
        do {
          piVar2 = *(int **)(param_1 + 0x4ddc);
          psVar7 = *(short **)(param_1 + 0x4834);
          if (piVar2 == (int *)0x0) {
            (*DAT_60053d10)(param_1,local_28,local_40);
            piVar2 = *(int **)(param_1 + 0x4ddc);
          }
          else {
            if (0 < (int)piVar3) {
              iVar1 = 0;
              iVar9 = param_3[0xd];
              local_30 = piVar2;
              local_38 = psVar7;
              do {
                iVar4 = 0;
                piVar2 = (int *)(iVar1 * 0x18);
                iVar5 = *(int *)((int)piVar2 + iVar9 + 8);
                if (0 < iVar5) {
                  iVar10 = *(int *)((int)piVar2 + iVar9 + 4);
                  local_44 = piVar2;
                  do {
                    iVar8 = 0;
                    if (0 < iVar10) {
                      local_54 = (int *)(iVar1 * 2);
                      local_4c = local_28 << 4;
                      local_3c = iVar1 << 4;
                      iVar6 = local_20;
                      local_48 = iVar4;
                      local_24 = iVar1;
                      while( true ) {
                        iVar4 = -8;
                        local_2c = 0xfffffff8;
                        iVar1 = local_40 * iVar6 * 0x80 * iVar10 * iVar5 +
                                *(int *)((int)local_30 + (int)local_54 * 2 + 4) +
                                local_4c * *(int *)(local_3c + 4 + *(int *)(param_1 + 0x37cc)) +
                                iVar6 * 0x80 * iVar10 * local_48 + iVar8 * 0x10;
                        psVar7 = local_38;
                        local_34 = iVar8;
                        do {
                          (*DAT_60053d5c)(psVar7,iVar1,0x10);
                          iVar6 = *(int *)(param_1 + 0x78);
                          iVar9 = param_3[0xd];
                          psVar7 = psVar7 + 8;
                          local_18 = iVar6 * 0x10;
                          iVar10 = *(int *)((int)local_44 + iVar9 + 4);
                          iVar1 = iVar1 + iVar6 * 0x10 * iVar10;
                          iVar4 = iVar4 + 1;
                        } while (iVar4 != 0);
                        local_38 = psVar7;
                        iVar8 = local_34 + 1;
                        if (iVar10 <= iVar8) break;
                        local_30 = *(int **)(param_1 + 0x4ddc);
                        iVar5 = *(int *)((int)local_44 + iVar9 + 8);
                      }
                      local_30 = *(int **)(param_1 + 0x4ddc);
                      local_20 = iVar6;
                      iVar5 = *(int *)((int)local_44 + iVar9 + 8);
                      iVar1 = local_24;
                      iVar4 = local_48;
                    }
                    iVar4 = iVar4 + 1;
                  } while (iVar4 < iVar5);
                  piVar3 = (int *)*param_3;
                }
                iVar1 = iVar1 + 1;
              } while (iVar1 < (int)piVar3);
              psVar7 = *(short **)(param_1 + 0x4834);
              piVar2 = local_30;
            }
            if ((*piVar2 != 0) && (iVar9 = local_50 << 6, iVar9 != 0)) {
              do {
                *psVar7 = *psVar7 + -0x80;
                psVar7 = psVar7 + 1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
              psVar7 = *(short **)(param_1 + 0x4834);
              piVar2 = *(int **)(param_1 + 0x4ddc);
            }
          }
          iVar9 = local_50;
          if (((piVar2 == (int *)0x0) || (*piVar2 != 0)) && (0 < local_50)) {
            iVar1 = 0;
            local_38 = psVar7;
            do {
              (*DAT_60053d2c)(psVar7);
              iVar1 = iVar1 + 1;
              psVar7 = psVar7 + 0x40;
            } while (iVar1 < iVar9);
            local_50 = iVar9;
            psVar7 = local_38;
          }
          piVar3 = (int *)*param_3;
          if (0 < (int)piVar3) {
            local_4c = 0;
            iVar1 = 0;
            local_44 = param_3;
            iVar9 = local_1c;
            do {
              local_48 = 0;
              if (0 < local_94[iVar1]) {
                local_54 = local_44 + 9;
                do {
                  if ((*(int **)(param_1 + 0x4ddc) == (int *)0x0) ||
                     (**(int **)(param_1 + 0x4ddc) != 0)) {
                    (*DAT_60053c74)(psVar7,*(undefined4 *)((int)local_64 + local_4c));
                  }
                  iVar9 = (*DAT_60053c88)(param_2,local_84[iVar1],local_74[iVar1],local_54,psVar7);
                  if (iVar9 != 0) goto LAB_6003ebb0;
                  psVar7 = psVar7 + 0x40;
                  local_48 = local_48 + 1;
                } while (local_48 < local_94[iVar1]);
                piVar3 = (int *)*param_3;
              }
              iVar1 = iVar1 + 1;
              local_4c = local_4c + 4;
              local_44 = local_44 + 1;
            } while (iVar1 < (int)piVar3);
            local_1c = iVar9;
          }
          if (*(int *)(param_1 + 0x1c) != 0) {
            *(int *)(param_1 + 0xc) = local_28;
            iVar9 = (local_28 + 1) % *(int *)(param_1 + 0x78);
            *(int *)(param_1 + 0x10) = local_40;
            param_3[7] = iVar9;
            if (iVar9 == 0) {
              param_3[8] = local_40 + 1;
            }
            else {
              param_3[8] = local_40;
            }
            iVar9 = 1;
            goto LAB_6003ebb0;
          }
          local_28 = local_28 + 1;
          local_20 = *(int *)(param_1 + 0x78);
        } while (local_28 < *(int *)(param_1 + 0x78));
        iVar1 = *(int *)(param_1 + 0x7c);
      }
      local_40 = local_40 + 1;
      iVar9 = local_1c;
    } while (local_40 < iVar1);
  }
LAB_6003ebb0:
  (*DAT_60053c64)();
  return iVar9;
}



/* ===== 6003ec50  FUN_6003ec50  size=913 ===== */

undefined4 __cdecl FUN_6003ec50(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int aiStack_70 [4];
  int local_60 [4];
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  short *local_3c;
  int local_38;
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int iStack_14;
  
  local_20 = param_1 + 0x37a4;
  local_1c = *(int *)(param_1 + 0x4de4);
  local_18 = 0;
  if (0 < *(int *)(param_1 + 0x37c0)) {
    iVar5 = *(int *)(param_1 + 0x37cc);
    local_50 = *(int *)(param_1 + 0x37c0);
    iVar7 = 0;
    iVar8 = 0;
    iVar9 = 0;
    do {
      iVar1 = *(int *)(iVar9 + 8 + iVar5) * *(int *)(iVar9 + 4 + iVar5);
      iVar7 = iVar7 + iVar1;
      aiStack_70[iVar8] = iVar1;
      iVar1 = local_50;
      iVar2 = iVar8 + 1;
      aiStack_70[iVar8 + 4] = *(int *)(param_1 + 0x36e4 + *(int *)(iVar9 + 0xc + iVar5) * 4);
      iVar8 = iVar2;
      iVar9 = iVar9 + 0x10;
    } while (iVar2 < iVar1);
    local_18 = iVar7;
  }
  local_4c = 0;
  iVar5 = *(int *)(param_1 + 0x7c);
  local_24 = local_18 << 7;
  if (0 < iVar5) {
    iVar7 = *(int *)(param_1 + 0x78);
    do {
      local_30 = 0;
      if (0 < iVar7) {
        do {
          piVar3 = *(int **)(param_1 + 0x4ddc);
          psVar6 = *(short **)(param_1 + 0x4834);
          if (piVar3 == (int *)0x0) {
            (*DAT_60053d10)(param_1,local_30,local_4c);
          }
          else {
            iVar8 = 0;
            iVar5 = *(int *)(param_1 + 0x37c0);
            if (0 < iVar5) {
              local_28 = iVar7;
              iVar7 = *(int *)(param_1 + 0x37cc);
              local_34 = piVar3;
              local_3c = psVar6;
              do {
                iVar2 = iVar8 * 0x10;
                iVar1 = 0;
                iVar9 = *(int *)(iVar2 + 8 + iVar7);
                if (0 < iVar9) {
                  iVar5 = *(int *)(iVar2 + 4 + iVar7);
                  local_50 = iVar2;
                  do {
                    iVar2 = 0;
                    if (0 < iVar5) {
                      local_40 = iVar8 * 2;
                      local_44 = local_30 << 4;
                      iVar4 = local_28;
                      local_48 = iVar1;
                      local_2c = iVar8;
                      while( true ) {
                        iVar8 = local_4c * iVar4 * 0x80 * iVar5 * iVar9 +
                                *(int *)((int)local_34 + local_40 * 2 + 4) + iVar5 * local_44 +
                                iVar4 * 0x80 * iVar5 * local_48 + iVar2 * 0x10;
                        iVar9 = -8;
                        psVar6 = local_3c;
                        local_38 = iVar2;
                        do {
                          (*DAT_60053d5c)(psVar6,iVar8,0x10);
                          iVar4 = *(int *)(param_1 + 0x78);
                          psVar6 = psVar6 + 8;
                          iStack_14 = iVar4 * 0x10;
                          iVar7 = *(int *)(param_1 + 0x37cc);
                          iVar5 = *(int *)(local_50 + 4 + iVar7);
                          iVar8 = iVar8 + iVar4 * 0x10 * iVar5;
                          iVar9 = iVar9 + 1;
                        } while (iVar9 != 0);
                        local_3c = psVar6;
                        iVar2 = local_38 + 1;
                        if (iVar5 <= iVar2) break;
                        local_34 = *(int **)(param_1 + 0x4ddc);
                        iVar9 = *(int *)(local_50 + 8 + iVar7);
                      }
                      local_34 = *(int **)(param_1 + 0x4ddc);
                      local_28 = iVar4;
                      iVar9 = *(int *)(local_50 + 8 + iVar7);
                      iVar1 = local_48;
                      iVar8 = local_2c;
                    }
                    iVar1 = iVar1 + 1;
                  } while (iVar1 < iVar9);
                  iVar5 = *(int *)(param_1 + 0x37c0);
                }
                iVar8 = iVar8 + 1;
              } while (iVar8 < iVar5);
              psVar6 = *(short **)(param_1 + 0x4834);
              piVar3 = local_34;
            }
            if ((*piVar3 != 0) && (iVar5 = local_18 << 6, iVar5 != 0)) {
              do {
                *psVar6 = *psVar6 + -0x80;
                psVar6 = psVar6 + 1;
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
              psVar6 = *(short **)(param_1 + 0x4834);
            }
          }
          iVar5 = local_18;
          if (0 < local_18) {
            iVar7 = 0;
            local_3c = psVar6;
            do {
              (*DAT_60053d2c)(psVar6);
              iVar7 = iVar7 + 1;
              psVar6 = psVar6 + 0x40;
            } while (iVar7 < iVar5);
            local_18 = iVar5;
            psVar6 = local_3c;
          }
          iVar7 = local_20;
          iVar8 = 0;
          iVar5 = *(int *)(local_20 + 0x1c);
          if (0 < iVar5) {
            do {
              iVar9 = 0;
              if (0 < aiStack_70[iVar8]) {
                do {
                  (*DAT_60053c74)(psVar6,aiStack_70[iVar8 + 4]);
                  iVar9 = iVar9 + 1;
                  psVar6 = psVar6 + 0x40;
                } while (iVar9 < aiStack_70[iVar8]);
                iVar5 = *(int *)(iVar7 + 0x1c);
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar5);
          }
          local_20 = iVar7;
          (*DAT_60053d5c)(local_1c,*(undefined4 *)(param_1 + 0x4834),local_24);
          local_30 = local_30 + 1;
          local_1c = local_24 + local_1c;
          iVar7 = *(int *)(param_1 + 0x78);
        } while (local_30 < iVar7);
        iVar5 = *(int *)(param_1 + 0x7c);
      }
      local_4c = local_4c + 1;
    } while (local_4c < iVar5);
  }
  return 0;
}



/* ===== 6003eff0  FUN_6003eff0  size=1370 ===== */

undefined4 __cdecl FUN_6003eff0(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined1 local_45c [1016];
  int local_64;
  int aiStack_60 [4];
  int *local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int *local_20;
  int local_14;
  
  iVar5 = 0;
  local_64 = 0;
  iVar8 = *(int *)(param_1 + 0x37c0);
  iVar2 = 0;
  if (0 < iVar8) {
    iVar3 = 0;
    iVar7 = *(int *)(param_1 + 0x37cc);
    do {
      iVar1 = *(int *)(iVar3 + 8 + iVar7) * *(int *)(iVar3 + 4 + iVar7);
      iVar3 = iVar3 + 0x10;
      iVar5 = iVar5 + iVar1;
      aiStack_60[iVar2] = iVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar8);
  }
  iVar5 = iVar5 * 0x40;
  iVar8 = *(int *)(param_1 + 0x78);
  local_38 = iVar8;
  local_24 = iVar5;
  local_28 = iVar8 * iVar5;
  if ((param_3[2] == 0) && (param_3[3] == 0)) {
    iVar5 = *(int *)(param_1 + 0x7c);
    local_48 = 0;
    local_14 = iVar5;
    if (0 < iVar5) {
      iVar2 = 0;
      do {
        iVar7 = 0;
        if (0 < iVar8) {
          local_48 = iVar2;
          local_3c = local_28 * 2 * iVar2;
          iVar5 = *param_3;
          local_34 = local_24 * 2;
          iVar2 = 0;
          do {
            psVar6 = (short *)(local_3c + *(int *)(param_1 + 0x4de4) + iVar2);
            local_2c = 0;
            if (0 < iVar5) {
              local_44 = iVar7;
              local_40 = iVar2;
              local_30 = param_3;
              do {
                iVar8 = 0;
                if (0 < aiStack_60[local_2c]) {
                  local_20 = local_30 + 9;
                  iVar5 = param_1 + local_2c;
                  do {
                    FUN_6002b030(param_4 + *(char *)(iVar5 + 0x37a0) * 0x404,local_20,psVar6,
                                 param_3[4],(byte)param_3[5]);
                    iVar8 = iVar8 + 1;
                    psVar6 = psVar6 + 0x40;
                  } while (iVar8 < aiStack_60[local_2c]);
                  iVar5 = *param_3;
                }
                local_2c = local_2c + 1;
                local_30 = local_30 + 1;
              } while (local_2c < iVar5);
              iVar8 = *(int *)(param_1 + 0x78);
              iVar7 = local_44;
              iVar2 = local_40;
            }
            iVar7 = iVar7 + 1;
            iVar2 = iVar2 + local_34;
          } while (iVar7 < iVar8);
          iVar5 = *(int *)(param_1 + 0x7c);
          iVar2 = local_48;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar5);
    }
  }
  else {
    piVar9 = (int *)param_3[0xd];
    iVar8 = *piVar9;
    piVar4 = (int *)0x0;
    local_14 = (int)*(char *)(iVar8 + 0x379c + param_1);
    iVar2 = 0;
    if (0 < iVar8) {
      if (5 < iVar8) {
        piVar4 = (int *)0x0;
        do {
          piVar4 = (int *)((int)piVar4 +
                          (int)(&local_50)[iVar2] +
                          aiStack_60[iVar2 + 3] +
                          aiStack_60[iVar2 + 2] + aiStack_60[iVar2 + 1] + aiStack_60[iVar2]);
          iVar2 = iVar2 + 5;
        } while (iVar2 <= iVar8 + -6);
      }
      do {
        piVar4 = (int *)((int)piVar4 + aiStack_60[iVar2]);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar8);
    }
    iVar2 = 0;
    iVar8 = *(int *)(param_1 + 0x7c);
    if (iVar8 < 1) {
      local_50 = (int *)(param_4 + local_14 * 0x404);
    }
    else {
      local_3c = piVar9[2];
      local_50 = (int *)(param_4 + local_14 * 0x404);
      local_20 = piVar4;
      do {
        local_4c = 0;
        if (0 < local_3c) {
          do {
            local_2c = iVar2;
            piVar4 = (int *)0x0;
            if (0 < local_38) {
              local_44 = iVar5 * 2;
              local_40 = local_2c * local_28 * 2;
              local_48 = (int)local_20 << 7;
              iVar2 = 0;
              iVar8 = piVar9[1];
              local_24 = iVar5;
              do {
                iVar5 = local_3c * 0x80 * local_4c + local_48 +
                        *(int *)(param_1 + 0x4de4) + local_40 + iVar2;
                iVar7 = 0;
                if (0 < iVar8) {
                  do {
                    local_30 = piVar4;
                    local_34 = iVar2;
                    if (param_3[4] == 0) {
                      FUN_6002b550(param_2,iVar5,param_3[2],param_3[3],(byte)param_3[5],local_50);
                    }
                    else {
                      FUN_6002b690(param_2,iVar5,param_3[2],param_3[3],(byte)param_3[5],
                                   (int)local_45c,&local_64,local_50);
                    }
                    piVar9 = (int *)param_3[0xd];
                    iVar7 = iVar7 + 1;
                    iVar8 = piVar9[1];
                    iVar5 = iVar5 + 0x80;
                    iVar2 = local_34;
                    piVar4 = local_30;
                  } while (iVar7 < iVar8);
                  local_3c = piVar9[2];
                  local_38 = *(int *)(param_1 + 0x78);
                }
                piVar4 = (int *)((int)piVar4 + 1);
                iVar2 = iVar2 + local_44;
                iVar5 = local_24;
              } while ((int)piVar4 < local_38);
            }
            local_4c = local_4c + 1;
            iVar2 = local_2c;
          } while (local_4c < local_3c);
          iVar8 = *(int *)(param_1 + 0x7c);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar8);
    }
    FUN_6002b1d0(param_2,local_50);
    local_64 = 0;
  }
  (*DAT_60053c64)();
  return 0;
}



/* ===== 6003f560  FUN_6003f560  size=1710 ===== */

undefined4 __cdecl FUN_6003f560(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int *piVar9;
  int iVar10;
  byte local_454 [1016];
  int local_5c [5];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int *local_18;
  undefined4 local_14;
  
  local_5c[0] = 0;
  iVar5 = *(int *)(param_1 + 0x37c0);
  iVar7 = 0;
  iVar4 = 0;
  local_14 = 0;
  if (0 < iVar5) {
    iVar10 = *(int *)(param_1 + 0x37cc);
    iVar6 = 0;
    do {
      iVar4 = iVar4 + 1;
      iVar1 = *(int *)(iVar6 + 8 + iVar10) * *(int *)(iVar6 + 4 + iVar10);
      iVar6 = iVar6 + 0x10;
      iVar7 = iVar7 + iVar1;
      local_5c[iVar4] = iVar1;
    } while (iVar4 < iVar5);
  }
  iVar5 = 0;
  local_20 = iVar7 * 0x40;
  local_24 = *(int *)(param_1 + 0x78) * iVar7 * 0x40;
  if (0 < *param_3) {
    iVar4 = 0;
    do {
      iVar7 = *(int *)(iVar4 + param_3[0xd]);
      param_3[iVar5 + 9] = 0;
      iVar5 = iVar5 + 1;
      *(undefined4 *)(iVar4 + 0xc + param_3[0xd]) =
           *(undefined4 *)(param_1 + 0x3704 + *(char *)(iVar7 + 0x37a0 + param_1) * 4);
      *(undefined4 *)(iVar4 + 0x10 + param_3[0xd]) =
           *(undefined4 *)(param_1 + 0x36f4 + *(char *)(iVar7 + 0x379c + param_1) * 4);
      iVar4 = iVar4 + 0x18;
    } while (iVar5 < *param_3);
  }
  uVar2 = 8;
  param_2[3] = 8;
  if ((param_3[2] == 0) && (param_3[3] == 0)) {
    iVar4 = 0;
    iVar5 = *(int *)(param_1 + 0x7c);
    if (0 < iVar5) {
      local_18 = (int *)*(int *)(param_1 + 0x78);
      do {
        iVar7 = 0;
        if (0 < (int)local_18) {
          local_2c = local_20 * 2;
          local_30 = local_24 * 2 * iVar4;
          iVar5 = *param_3;
          local_34 = 0;
          local_3c = iVar4;
          do {
            psVar8 = (short *)(*(int *)(param_1 + 0x4de4) + local_30 + local_34);
            local_1c = 0;
            if (0 < iVar5) {
              local_38 = iVar7;
              local_28 = param_3;
              do {
                if (0 < local_5c[local_1c + 1]) {
                  local_18 = local_28 + 9;
                  iVar5 = local_1c * 0x18;
                  iVar4 = 0;
                  do {
                    FUN_6002b080(param_2,*(int *)(iVar5 + 0xc + param_3[0xd]),local_18,psVar8,
                                 param_3[4],(byte)param_3[5]);
                    iVar4 = iVar4 + 1;
                    psVar8 = psVar8 + 0x40;
                  } while (iVar4 < local_5c[local_1c + 1]);
                  iVar5 = *param_3;
                }
                local_1c = local_1c + 1;
                local_28 = local_28 + 1;
              } while (local_1c < iVar5);
              local_18 = *(int **)(param_1 + 0x78);
              iVar7 = local_38;
            }
            iVar7 = iVar7 + 1;
            local_34 = local_34 + local_2c;
          } while (iVar7 < (int)local_18);
          iVar5 = *(int *)(param_1 + 0x7c);
          iVar4 = local_3c;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
      uVar2 = param_2[3];
    }
  }
  else {
    piVar9 = (int *)param_3[0xd];
    iVar4 = 0;
    iVar5 = *piVar9;
    local_28 = (int *)0x0;
    if (0 < iVar5) {
      if (5 < iVar5) {
        local_28 = (int *)0x0;
        do {
          local_28 = (int *)((int)local_28 +
                            local_5c[iVar4 + 5] +
                            local_5c[iVar4 + 4] +
                            local_5c[iVar4 + 3] + local_5c[iVar4 + 2] + local_5c[iVar4 + 1]);
          iVar4 = iVar4 + 5;
        } while (iVar4 <= iVar5 + -6);
      }
      do {
        local_28 = (int *)((int)local_28 + local_5c[iVar4 + 1]);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
    iVar5 = *(int *)(param_1 + 0x7c);
    if (0 < iVar5) {
      iVar4 = piVar9[2];
      iVar7 = 0;
      do {
        if (0 < iVar4) {
          local_34 = 0;
          local_18 = (int *)0x0;
          local_1c = iVar7;
          do {
            if (*(int *)(param_1 + 0x50) <= iVar4 * 8 * local_1c + (int)local_18) {
              iVar5 = *(int *)(param_1 + 0x7c);
              iVar7 = local_1c;
              goto LAB_6003fb1a;
            }
            local_48 = 0;
            if (0 < *(int *)(param_1 + 0x78)) {
              local_38 = local_1c * local_24 * 2;
              local_3c = local_20 * 2;
              local_40 = (int)local_28 << 7;
              iVar7 = 0;
              iVar5 = piVar9[1];
              local_2c = *(int *)(param_1 + 0x78);
              do {
                local_44 = local_40 + iVar4 * 0x80 * local_34 +
                           *(int *)(param_1 + 0x4de4) + local_38 + iVar7;
                iVar10 = 0;
                if (0 < iVar5) {
                  iVar4 = 0;
                  local_30 = iVar7;
                  do {
                    if (*(int *)(param_1 + 0x4c) <= iVar5 * 8 * local_48 + iVar4) {
                      local_2c = *(int *)(param_1 + 0x78);
                      iVar4 = piVar9[2];
                      iVar7 = local_30;
                      goto LAB_6003faba;
                    }
                    if (param_3[4] == 0) {
                      FUN_6002b910(param_2,piVar9[4],local_44,param_3[2],param_3[3],(byte)param_3[5]
                                  );
                    }
                    else {
                      FUN_6002bae0(param_2,piVar9[4],local_44,param_3[2],param_3[3],(byte)param_3[5]
                                   ,local_454,local_5c);
                    }
                    piVar9 = (int *)param_3[0xd];
                    local_44 = local_44 + 0x80;
                    iVar5 = piVar9[1];
                    iVar10 = iVar10 + 1;
                    iVar4 = iVar4 + 8;
                  } while (iVar10 < iVar5);
                  local_2c = *(int *)(param_1 + 0x78);
                  iVar4 = piVar9[2];
                  iVar7 = local_30;
                }
LAB_6003faba:
                local_48 = local_48 + 1;
                iVar7 = iVar7 + local_3c;
              } while (local_48 < local_2c);
            }
            local_18 = (int *)((int)local_18 + 8);
            local_34 = local_34 + 1;
          } while (local_34 < iVar4);
          iVar5 = *(int *)(param_1 + 0x7c);
          iVar7 = local_1c;
        }
LAB_6003fb1a:
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
    FUN_6002b230(param_2,piVar9[4]);
    FUN_6002b470(param_2,local_454,local_5c);
    local_5c[0] = 0;
    uVar2 = param_2[3];
  }
  if ((int)uVar2 < 8) {
    if (param_2[0xf] == 0) {
      puVar3 = (undefined1 *)param_2[4];
      if ((undefined1 *)param_2[6] <= puVar3) {
        local_14 = 0xffffffe4;
        goto LAB_6003fbbd;
      }
    }
    else {
      puVar3 = (undefined1 *)param_2[4];
    }
    param_2[4] = (uint)(puVar3 + 1);
    *puVar3 = (char)*param_2;
    param_2[7] = param_2[7] + 1;
    *param_2 = 0;
    param_2[1] = 0;
    if ((int)param_2[0xd] < 3) {
      param_2[3] = 8;
    }
    else {
      param_2[3] = 0;
    }
  }
LAB_6003fbbd:
  (*DAT_60053c64)();
  return local_14;
}



/* ===== 6003fc30  FUN_6003fc30  size=1492 ===== */

int __cdecl FUN_6003fc30(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int local_94 [4];
  undefined4 local_84 [4];
  undefined4 local_74 [4];
  undefined4 local_64 [4];
  int local_54;
  int local_50;
  int *local_4c;
  int *local_48;
  int local_44;
  int local_40;
  int local_3c;
  short *local_38;
  int local_34;
  int *local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  short *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_1c = 0;
  local_50 = 0;
  if (0 < *param_3) {
    iVar10 = 0;
    local_14 = 0;
    iVar5 = 0;
    local_54 = *param_3;
    do {
      if (*(int *)(param_1 + 0x37e0) == 0) {
        param_3[iVar5 + 9] = 0;
        local_54 = *param_3;
      }
      local_18 = iVar10;
      iVar10 = *(int *)(local_14 + 8 + param_3[0xd]) * *(int *)(local_14 + 4 + param_3[0xd]);
      local_50 = local_50 + iVar10;
      local_94[iVar5] = iVar10;
      local_84[iVar5] = *(undefined4 *)(param_1 + 0x3704 + *(char *)(param_1 + 0x37a0 + iVar5) * 4);
      iVar2 = iVar5 + 1;
      local_74[iVar5] = *(undefined4 *)(param_1 + 0x36f4 + *(char *)(param_1 + 0x379c + iVar5) * 4);
      iVar10 = local_18;
      iVar9 = local_54;
      local_14 = local_14 + 0x18;
      local_64[iVar5] =
           *(undefined4 *)
            (param_1 + 0x36e4 + *(int *)(local_18 + 0xc + *(int *)(param_1 + 0x37cc)) * 4);
      iVar10 = iVar10 + 0x10;
      iVar5 = iVar2;
    } while (iVar2 < iVar9);
  }
  iVar10 = *(int *)(param_1 + 0x7c);
  if (param_3[8] < iVar10) {
    local_44 = param_3[8];
    local_20 = *(short **)(param_1 + 0x78);
    do {
      if (param_3[7] < (int)local_20) {
        local_28 = param_3[7];
        do {
          piVar1 = *(int **)(param_1 + 0x4ddc);
          psVar4 = *(short **)(param_1 + 0x4834);
          if (piVar1 == (int *)0x0) {
            (*DAT_60053d10)(param_1,local_28,local_44);
            piVar1 = *(int **)(param_1 + 0x4ddc);
          }
          else {
            iVar10 = *param_3;
            local_24 = 0;
            if (0 < iVar10) {
              iVar9 = param_3[0xd];
              iVar5 = 0;
              local_30 = piVar1;
              local_38 = psVar4;
              do {
                piVar8 = (int *)0x0;
                piVar1 = (int *)(iVar5 * 0x18);
                iVar2 = *(int *)((int)piVar1 + iVar9 + 8);
                if (0 < iVar2) {
                  iVar10 = *(int *)((int)piVar1 + iVar9 + 4);
                  local_48 = piVar1;
                  do {
                    iVar6 = 0;
                    if (0 < iVar10) {
                      local_40 = iVar5 * 2;
                      local_54 = local_28 << 4;
                      local_3c = iVar5 << 4;
                      psVar4 = local_20;
                      local_4c = piVar8;
                      local_24 = iVar5;
                      while( true ) {
                        local_2c = 0xfffffff8;
                        iVar5 = local_44 * (int)psVar4 * 0x80 * iVar10 * iVar2 +
                                *(int *)((int)local_30 + local_40 * 2 + 4) +
                                local_54 * *(int *)(local_3c + 4 + *(int *)(param_1 + 0x37cc)) +
                                (int)psVar4 * 0x80 * iVar10 * (int)local_4c + iVar6 * 0x10;
                        iVar2 = -8;
                        psVar7 = local_38;
                        local_34 = iVar6;
                        do {
                          (*DAT_60053d5c)(psVar7,iVar5,0x10);
                          psVar4 = *(short **)(param_1 + 0x78);
                          iVar9 = param_3[0xd];
                          psVar7 = psVar7 + 8;
                          local_18 = (int)psVar4 * 0x10;
                          iVar10 = *(int *)((int)local_48 + iVar9 + 4);
                          iVar5 = iVar5 + (int)psVar4 * 0x10 * iVar10;
                          iVar2 = iVar2 + 1;
                        } while (iVar2 != 0);
                        local_38 = psVar7;
                        iVar6 = local_34 + 1;
                        if (iVar10 <= iVar6) break;
                        local_30 = *(int **)(param_1 + 0x4ddc);
                        iVar2 = *(int *)((int)local_48 + iVar9 + 8);
                      }
                      local_30 = *(int **)(param_1 + 0x4ddc);
                      local_20 = psVar4;
                      iVar2 = *(int *)((int)local_48 + iVar9 + 8);
                      iVar5 = local_24;
                      piVar8 = local_4c;
                    }
                    piVar8 = (int *)((int)piVar8 + 1);
                  } while ((int)piVar8 < iVar2);
                  iVar10 = *param_3;
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 < iVar10);
              psVar4 = *(short **)(param_1 + 0x4834);
              piVar1 = local_30;
            }
            if ((*piVar1 != 0) && (iVar10 = local_50 << 6, iVar10 != 0)) {
              do {
                *psVar4 = *psVar4 + -0x80;
                psVar4 = psVar4 + 1;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
              psVar4 = *(short **)(param_1 + 0x4834);
              piVar1 = *(int **)(param_1 + 0x4ddc);
            }
          }
          iVar10 = local_50;
          if (((piVar1 == (int *)0x0) || (*piVar1 != 0)) && (0 < local_50)) {
            iVar5 = 0;
            local_38 = psVar4;
            local_20 = psVar4;
            do {
              (*DAT_60053d2c)(psVar4);
              iVar5 = iVar5 + 1;
              psVar4 = psVar4 + 0x40;
            } while (iVar5 < iVar10);
            local_50 = iVar10;
            psVar4 = local_38;
          }
          iVar5 = 0;
          iVar10 = *param_3;
          if (0 < iVar10) {
            local_54 = 0;
            local_48 = param_3;
            do {
              iVar9 = 0;
              if (0 < local_94[iVar5]) {
                local_4c = local_48 + 9;
                do {
                  if ((*(int **)(param_1 + 0x4ddc) == (int *)0x0) ||
                     (**(int **)(param_1 + 0x4ddc) != 0)) {
                    (*DAT_60053c74)(psVar4,*(undefined4 *)((int)local_64 + local_54));
                  }
                  (*DAT_60053c88)(param_2,local_84[iVar5],local_74[iVar5],local_4c,psVar4);
                  iVar9 = iVar9 + 1;
                  psVar4 = psVar4 + 0x40;
                } while (iVar9 < local_94[iVar5]);
                iVar10 = *param_3;
              }
              local_54 = local_54 + 4;
              iVar5 = iVar5 + 1;
              local_48 = local_48 + 1;
            } while (iVar5 < iVar10);
          }
          uVar3 = param_3[6] + 1;
          param_3[6] = uVar3;
          if (uVar3 % *(uint *)(param_1 + 0x37d0) == 0) {
            uVar3 = uVar3 / *(uint *)(param_1 + 0x37d0) - 1 & 7;
            if (uVar3 == 7) {
              param_3[6] = 0;
            }
            local_1c = FUN_60037f00(uVar3,param_2);
            if (local_1c != 0) goto LAB_60040165;
            iVar10 = 0;
            if (0 < *param_3) {
              do {
                param_3[iVar10 + 9] = 0;
                iVar10 = iVar10 + 1;
              } while (iVar10 < *param_3);
            }
          }
          if (*(int *)(param_1 + 0x1c) != 0) {
            *(int *)(param_1 + 0xc) = local_28;
            iVar10 = (local_28 + 1) % *(int *)(param_1 + 0x78);
            *(int *)(param_1 + 0x10) = local_44;
            param_3[7] = iVar10;
            if (iVar10 == 0) {
              param_3[8] = local_44 + 1;
            }
            else {
              param_3[8] = local_44;
            }
            local_1c = 1;
            goto LAB_60040165;
          }
          local_28 = local_28 + 1;
          local_20 = *(short **)(param_1 + 0x78);
        } while (local_28 < (int)*(short **)(param_1 + 0x78));
        iVar10 = *(int *)(param_1 + 0x7c);
      }
      local_44 = local_44 + 1;
    } while (local_44 < iVar10);
  }
LAB_60040165:
  (*DAT_60053c64)();
  return local_1c;
}



