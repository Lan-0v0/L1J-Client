/* ===== 10001000  FUN_10001000  size=470 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10001000(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int unaff_FS_OFFSET;
  undefined4 in_stack_ffffffd8;
  int local_24;
  
  if (param_2 == 0) {
    if (DAT_1005f00c < 1) {
      return 0;
    }
    DAT_1005f00c = DAT_1005f00c + -1;
    iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET + 0x18) + 4);
    while( true ) {
      iVar2 = 0;
      LOCK();
      iVar1 = iVar3;
      if (DAT_1005f118 != 0) {
        iVar2 = DAT_1005f118;
        iVar1 = DAT_1005f118;
      }
      DAT_1005f118 = iVar1;
      UNLOCK();
      if (iVar2 == 0) {
        if (DAT_1005f11c == 2) {
          FUN_10047e40((undefined4 *)&DAT_1005f000);
          LOCK();
          UNLOCK();
          DAT_1005f118 = 0;
          DAT_1005f11c = 0;
          return 1;
        }
        goto LAB_100011e0;
      }
      if (iVar3 == iVar2) break;
      Sleep(1000);
    }
    if (DAT_1005f11c == 2) {
      FUN_10047e40((undefined4 *)&DAT_1005f000);
      DAT_1005f11c = 0;
      return 1;
    }
  }
  else {
    if (param_2 != 1) {
      return 1;
    }
    iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET + 0x18) + 4);
    while( true ) {
      iVar2 = 0;
      LOCK();
      iVar1 = iVar3;
      if (DAT_1005f118 != 0) {
        iVar2 = DAT_1005f118;
        iVar1 = DAT_1005f118;
      }
      DAT_1005f118 = iVar1;
      UNLOCK();
      if (iVar2 == 0) {
        bVar4 = false;
        goto LAB_100010e4;
      }
      if (iVar3 == iVar2) break;
      Sleep(1000);
    }
    bVar4 = true;
LAB_100010e4:
    if (DAT_1005f11c == 0) {
      DAT_1005f11c = 1;
      FUN_10048880();
      iVar3 = FUN_10047d40((undefined4 *)&DAT_1005f000);
      if ((iVar3 == 0) &&
         (iVar3 = FUN_10047ce0((undefined4 *)&DAT_10050b48,(undefined4 *)&DAT_10050b4c), iVar3 == 0)
         ) {
        initterm(&DAT_10050b3c);
        FUN_100485d0();
        DAT_1005f11c = 2;
        if (!bVar4) {
          LOCK();
          UNLOCK();
          DAT_1005f118 = 0;
        }
        tls_callback_0(param_1,2);
        DAT_1005f00c = DAT_1005f00c + 1;
        return 1;
      }
      if (bVar4) {
        return 0;
      }
      LOCK();
      UNLOCK();
      DAT_1005f118 = 0;
      return 0;
    }
  }
LAB_100011e0:
  _amsg_exit(0x1f);
  if (local_24 == 1) {
    _DAT_1005f130 = 0;
    _DAT_1004a5cc = 1;
    iVar3 = FUN_10001000(in_stack_ffffffd8,1);
    if (iVar3 != 0) {
      iVar3 = DllMain(in_stack_ffffffd8,1);
      if (iVar3 != 0) {
        _DAT_1004a5cc = 0xffffffff;
        return iVar3;
      }
      DllMain(in_stack_ffffffd8,0);
      FUN_10001000(in_stack_ffffffd8,0);
      _DAT_1004a5cc = 0xffffffff;
      return 0;
    }
LAB_100012a0:
    iVar3 = 0;
  }
  else {
    _DAT_1004a5cc = local_24;
    if (local_24 == 0) {
      if (DAT_1005f00c < 1) goto LAB_100012a0;
      DllMain(in_stack_ffffffd8,0);
    }
    else {
      if (local_24 == 2) {
        iVar3 = FUN_10001000(in_stack_ffffffd8,2);
        if (iVar3 != 0) {
          iVar3 = DllMain(in_stack_ffffffd8,2);
          _DAT_1004a5cc = 0xffffffff;
          return iVar3;
        }
        goto LAB_100012a0;
      }
      iVar3 = DllMain(in_stack_ffffffd8,local_24);
      if (local_24 != 3) {
        _DAT_1004a5cc = 0xffffffff;
        return iVar3;
      }
    }
    iVar3 = FUN_10001000(in_stack_ffffffd8,local_24);
  }
  _DAT_1004a5cc = 0xffffffff;
  return iVar3;
}



/* ===== 100011f0  entry  size=385 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int entry(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 1) {
    _DAT_1005f130 = 0;
    _DAT_1004a5cc = 1;
    iVar1 = FUN_10001000(param_1,1);
    if (iVar1 != 0) {
      iVar1 = DllMain(param_1,1);
      if (iVar1 != 0) {
        _DAT_1004a5cc = 0xffffffff;
        return iVar1;
      }
      DllMain(param_1,0);
      FUN_10001000(param_1,0);
      _DAT_1004a5cc = 0xffffffff;
      return 0;
    }
LAB_100012a0:
    iVar1 = 0;
  }
  else {
    _DAT_1004a5cc = param_2;
    if (param_2 == 0) {
      if (DAT_1005f00c < 1) goto LAB_100012a0;
      DllMain(param_1,0);
    }
    else {
      if (param_2 == 2) {
        iVar1 = FUN_10001000(param_1,2);
        if (iVar1 != 0) {
          iVar1 = DllMain(param_1,2);
          _DAT_1004a5cc = 0xffffffff;
          return iVar1;
        }
        goto LAB_100012a0;
      }
      iVar1 = DllMain(param_1,param_2);
      if (param_2 != 3) {
        _DAT_1004a5cc = 0xffffffff;
        return iVar1;
      }
    }
    iVar1 = FUN_10001000(param_1,param_2);
  }
  _DAT_1004a5cc = 0xffffffff;
  return iVar1;
}



/* ===== 10001390  FUN_10001390  size=27 ===== */

void __cdecl FUN_10001390(undefined4 param_1)

{
  FUN_10047d70((int *)&DAT_1005f000,param_1);
  return;
}



/* ===== 100013b0  FUN_100013b0  size=157 ===== */

void FUN_100013b0(void)

{
  HMODULE hModule;
  code *pcVar1;
  
  hModule = GetModuleHandleA("libgcc_s_dw2-1.dll");
  if (hModule == (HMODULE)0x0) {
    DAT_1004a000 = (FARPROC)&LAB_10041f70;
    pcVar1 = FUN_10041cd0;
  }
  else {
    DAT_1005f010 = LoadLibraryA("libgcc_s_dw2-1.dll");
    pcVar1 = GetProcAddress(hModule,"__register_frame_info");
    DAT_1004a000 = GetProcAddress(hModule,"__deregister_frame_info");
  }
  if (pcVar1 != (FARPROC)0x0) {
    (*pcVar1)(&DAT_100510e0,&DAT_1005f014);
  }
  FUN_10001390(&LAB_10001460);
  return;
}



/* ===== 10001490  DllMain  size=36 ===== */

undefined4 DllMain(undefined4 param_1,int param_2)

{
                    /* 0x1490  1  DllMain */
  if (param_2 == 1) {
    CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10001735,(LPVOID)0x0,0,(LPDWORD)0x0);
  }
  return 1;
}



/* ===== 100014b4  StartHooks  size=8 ===== */

undefined4 StartHooks(void)

{
                    /* 0x14b4  2  StartHooks */
  return 1;
}



/* ===== 100014bc  FUN_100014bc  size=556 ===== */

void FUN_100014bc(undefined4 param_1,undefined4 param_2,HWND param_3)

{
  byte bVar1;
  code *pcVar2;
  HWND hWnd;
  DWORD DVar3;
  void *pvVar4;
  char cVar5;
  DWORD DVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  ushort *puVar11;
  LPVOID pvVar12;
  bool bVar13;
  HWND local_c8 [32];
  DWORD local_48;
  undefined4 local_44;
  HWND *local_40;
  HWND *local_3c;
  undefined1 *local_38;
  ushort local_34 [2];
  uint local_30;
  HWND local_2c;
  uint local_28;
  void *local_24;
  DWORD local_20;
  uint local_1c;
  LPVOID local_18;
  HWND *local_14;
  
  hWnd = param_3;
  if (param_3 != (HWND)0x0) {
    local_48 = 0;
    GetWindowThreadProcessId(param_3,&local_48);
    DVar3 = local_48;
    DVar6 = GetCurrentProcessId();
    if (DVar3 == DVar6) {
      local_c8[0x1c] = (HWND)0x0;
      local_c8[0x1d] = (HWND)0x0;
      local_c8[0x1e] = (HWND)0x0;
      local_c8[0x1f] = (HWND)0x0;
      local_c8[0x18] = (HWND)0x0;
      local_c8[0x19] = (HWND)0x0;
      local_c8[0x1a] = (HWND)0x0;
      local_c8[0x1b] = (HWND)0x0;
      local_c8[0x14] = (HWND)0x0;
      local_c8[0x15] = (HWND)0x0;
      local_c8[0x16] = (HWND)0x0;
      local_c8[0x17] = (HWND)0x0;
      local_c8[0x10] = (HWND)0x0;
      local_c8[0x11] = (HWND)0x0;
      local_c8[0x12] = (HWND)0x0;
      local_c8[0x13] = (HWND)0x0;
      local_c8[0xc] = (HWND)0x0;
      local_c8[0xd] = (HWND)0x0;
      local_c8[0xe] = (HWND)0x0;
      local_c8[0xf] = (HWND)0x0;
      local_c8[8] = (HWND)0x0;
      local_c8[9] = (HWND)0x0;
      local_c8[10] = (HWND)0x0;
      local_c8[0xb] = (HWND)0x0;
      local_c8[4] = (HWND)0x0;
      local_c8[5] = (HWND)0x0;
      local_c8[6] = (HWND)0x0;
      local_c8[7] = (HWND)0x0;
      local_c8[0] = (HWND)0x0;
      local_c8[1] = (HWND)0x0;
      local_c8[2] = (HWND)0x0;
      local_c8[3] = (HWND)0x0;
      GetClassNameW(hWnd,(LPWSTR)local_c8,0x40);
      iVar7 = 0x80;
      local_2c = hWnd;
      for (uVar8 = 0;
          (uVar9 = 0, iVar7 != 0 && (uVar9 = uVar8, *(short *)((int)local_c8 + uVar8 * 2) != 0));
          uVar8 = uVar8 + 1) {
        iVar7 = iVar7 + -2;
      }
      local_14 = (HWND *)((int)local_c8 + uVar9 * 2);
      local_28 = 0;
      local_24 = (void *)0x1;
      local_20 = 0;
      FUN_10001ade(&local_28,(uVar9 & 1) + (uVar9 >> 1));
      local_44 = (undefined4 *)((uint)local_44._2_2_ << 0x10);
      local_3c = local_14;
      local_40 = local_c8;
      while (FUN_10001b02(local_34,(char *)&local_44), local_34[0] != 2) {
        uVar8 = 0xfffd;
        if ((local_34[0] & 1) == 0) {
          uVar8 = local_30;
        }
        FUN_10001a7e(&local_28,uVar8);
      }
      uVar8 = local_28;
      pvVar12 = local_24;
      if (local_20 == 6) {
        local_1c = local_28;
        local_18 = local_24;
        iVar7 = memcmp(local_24,&DAT_1004b080,6);
        uVar8 = local_1c;
        pvVar12 = local_18;
        if (iVar7 == 0) {
          ShowWindow(local_2c,0);
          local_44 = &param_2;
          local_3c = &param_3;
          pbVar10 = &DAT_1004b086;
          bVar13 = false;
          local_14 = (HWND *)0x0;
          local_40 = (HWND *)&LAB_1000417e;
          local_38 = &LAB_1000e00d;
          while( true ) {
            bVar1 = *pbVar10;
            uVar8 = (uint)bVar1;
            if (uVar8 == 0) break;
            puVar11 = (ushort *)(pbVar10 + 1);
            if ((char)bVar1 < '\0') {
              if (uVar8 == 0x80) {
                local_14 = (HWND *)((int)local_14 + (uint)*puVar11);
                pbVar10 = pbVar10 + *puVar11 + 3;
              }
              else {
                pbVar10 = (byte *)((int)puVar11 +
                                  (uint)((byte)((bVar1 & 2) << 5 | bVar1 << 7) >> 5) +
                                  (uint)(bVar1 >> 2 & 2) + (bVar1 >> 1 & 2));
                bVar13 = (bool)(bVar13 | local_14 == (HWND *)0x0);
              }
            }
            else {
              local_14 = (HWND *)((int)local_14 + uVar8);
              pbVar10 = (byte *)((int)puVar11 + uVar8);
            }
          }
          uVar8 = 0;
          if ((HWND *)0xf < local_14) {
            uVar8 = (int)local_14 * 2;
          }
          if (!bVar13) {
            uVar8 = (int)local_14 * 2;
          }
          FUN_10001bee((int *)&local_28,uVar8);
          cVar5 = FUN_10001ec4(&local_28,(ushort *)&DAT_1004b086,(uint)&local_44);
          pvVar4 = local_24;
          uVar8 = local_28;
          if (cVar5 != '\0') {
            FUN_100035d0("a formatting trait implementation returned an error when the underlying stream did notC:\\Users\\cid63\\.rustup\\toolchains\\nightly-x86_64-pc-windows-gnu\\lib\\rustlib\\src\\rust\\library\\core\\src\\io\\write.rs"
                         ,0x56,&PTR_s_C__Users_cid63__rustup_toolchain_1004b1dc);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          FUN_100016e8(local_24,local_20);
          FUN_10001c2f(uVar8,pvVar4);
          uVar8 = local_1c;
          pvVar12 = local_18;
        }
      }
      FUN_10001c2f(uVar8,pvVar12);
    }
  }
  return;
}



/* ===== 100016e8  FUN_100016e8  size=77 ===== */

void __fastcall FUN_100016e8(LPCVOID param_1,DWORD param_2)

{
  HANDLE hFile;
  DWORD local_14;
  
  hFile = CreateFileA("D:\\l1log\\quiet_log.txt",0x40000000,2,(LPSECURITY_ATTRIBUTES)0x0,4,0x80,
                      (HANDLE)0x0);
  if (hFile != (HANDLE)0xffffffff) {
    local_14 = 0;
    WriteFile(hFile,param_1,param_2,&local_14,(LPOVERLAPPED)0x0);
    CloseHandle(hFile);
  }
  return;
}



/* ===== 10001735  FUN_10001735  size=110 ===== */

undefined4 FUN_10001735(void)

{
  DWORD idProcess;
  BOOL BVar1;
  tagMSG local_48;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  FUN_100016e8(&DAT_1004b0ba,0x19);
  idProcess = GetCurrentProcessId();
  SetWinEventHook(0x8002,0x8002,(HMODULE)0x0,FUN_100014bc,idProcess,0,0);
  local_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  local_48.time = 0;
  local_48.pt.x = 0;
  local_48.pt.y = 0;
  uStack_2c = 0;
  local_48.hwnd = (HWND)0x0;
  local_48.message = 0;
  local_48.wParam = 0;
  local_48.lParam = 0;
  while( true ) {
    BVar1 = GetMessageW(&local_48,(HWND)0x0,0,0);
    if (BVar1 < 1) break;
    TranslateMessage(&local_48);
    DispatchMessageW(&local_48);
  }
  return 0;
}



/* ===== 100017a3  FUN_100017a3  size=20 ===== */

bool __fastcall FUN_100017a3(char *param_1,int param_2,char param_3)

{
  if (param_2 != 0) {
    return *param_1 == param_3;
  }
  return false;
}



/* ===== 100017b7  FUN_100017b7  size=213 ===== */

char * __fastcall FUN_100017b7(uint *param_1,char *param_2,uint param_3)

{
  bool bVar1;
  short *psVar2;
  uint uVar3;
  char *pcVar4;
  undefined8 local_28;
  char *local_20;
  char *local_1c;
  uint local_18;
  uint local_14;
  
  bVar1 = FUN_100017a3(param_2,param_3,'/');
  if (!bVar1) {
    psVar2 = (short *)FUN_1000188c((int)param_2,param_3);
    uVar3 = FUN_100018ac(psVar2,(short *)":/");
    if (((char)uVar3 == '\0') && (uVar3 = FUN_100018c9(param_2,param_3), (char)uVar3 == '\0')) {
      local_1c = (char *)param_1[1];
      local_14 = param_1[2];
      uVar3 = FUN_100018c9(local_1c,local_14);
      local_18 = 0x2f;
      if ((char)uVar3 != '\0') {
        local_18 = 0x5c;
      }
      if ((local_14 != 0) && (bVar1 = FUN_10001f1b(local_1c,local_14,local_18), !bVar1)) {
        FUN_10001ade(param_1,1);
        *(char *)(param_1[1] + local_14) = (char)local_18;
        param_1[2] = local_14 + 1;
      }
      pcVar4 = param_2 + param_3;
      FUN_10001bb5(param_1,param_2,(int)pcVar4);
      return pcVar4;
    }
  }
  FUN_10001ce7(&local_28,param_2,param_3);
  FUN_10001c2f(*param_1,(LPVOID)param_1[1]);
  param_1[2] = (uint)local_20;
  *(undefined8 *)param_1 = local_28;
  return local_20;
}



/* ===== 1000188c  FUN_1000188c  size=32 ===== */

int __fastcall FUN_1000188c(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (((2 < param_2) && (-0x41 < *(char *)(param_1 + 1))) &&
     ((param_2 == 3 || (-0x41 < *(char *)(param_1 + 3))))) {
    iVar1 = param_1 + 1;
  }
  return iVar1;
}



/* ===== 100018ac  FUN_100018ac  size=29 ===== */

uint __fastcall FUN_100018ac(short *param_1,short *param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT31((int3)(((uint)param_1 | (uint)param_2) >> 8),((uint)param_1 | (uint)param_2) == 0
                  );
  if ((param_1 != (short *)0x0) && (param_2 != (short *)0x0)) {
    uVar1 = (uint)CONCAT11((char)((ushort)*param_1 >> 8),*param_1 == *param_2);
  }
  return uVar1;
}



/* ===== 100018c9  FUN_100018c9  size=50 ===== */

uint __fastcall FUN_100018c9(char *param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  short *psVar2;
  uint uVar3;
  
  bVar1 = FUN_100017a3(param_1,param_2,'\\');
  if (bVar1) {
    uVar3 = CONCAT31(extraout_var,1);
  }
  else {
    psVar2 = (short *)FUN_1000188c((int)param_1,param_2);
    uVar3 = FUN_100018ac(psVar2,(short *)":\\");
  }
  return uVar3;
}



/* ===== 100018fb  FUN_100018fb  size=10 ===== */

void __fastcall FUN_100018fb(undefined4 param_1,int param_2)

{
  code *pcVar1;
  
  FUN_10001905(param_1,param_2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10001905  FUN_10001905  size=16 ===== */

void __fastcall FUN_10001905(undefined4 param_1,int param_2)

{
  code *pcVar1;
  
  FUN_10024b27(param_2,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10001915  FUN_10001915  size=26 ===== */

void __fastcall FUN_10001915(uint param_1,SIZE_T param_2)

{
  if (param_2 != 0) {
    FUN_10023c8f(param_1,param_2);
  }
  return;
}



/* ===== 1000192f  FUN_1000192f  size=36 ===== */

void __fastcall FUN_1000192f(uint *param_1,uint param_2,uint param_3,LPVOID param_4,uint param_5)

{
  code *pcVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_10001953(param_1,param_2,param_3,param_4,param_5);
  if ((int)uVar2 == -1) {
    return;
  }
  FUN_100019be((int)uVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10001953  FUN_10001953  size=107 ===== */

undefined8 __fastcall
FUN_10001953(uint *param_1,uint param_2,uint param_3,LPVOID param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char local_1c [4];
  uint local_18;
  uint local_14;
  
  uVar2 = param_2 + param_3;
  uVar1 = 0;
  if (!CARRY4(param_2,param_3)) {
    uVar1 = *param_1 * 2;
    if (uVar2 < uVar1) {
      uVar2 = uVar1;
    }
    uVar1 = (uint)(param_5 == 1) * 4 + 4;
    uVar3 = uVar2;
    if (uVar2 < uVar1) {
      uVar3 = uVar1;
    }
    FUN_100019eb((uint *)local_1c,*param_1,(LPVOID)param_1[1],uVar3,param_4,param_5);
    uVar1 = local_18;
    uVar2 = local_14;
    if (local_1c[0] == '\0') {
      param_1[1] = local_18;
      *param_1 = uVar3;
      uVar1 = 0xffffffff;
      uVar2 = uVar3;
    }
  }
  return CONCAT44(uVar2,uVar1);
}



/* ===== 100019be  FUN_100019be  size=21 ===== */

void __fastcall FUN_100019be(int param_1)

{
  code *pcVar1;
  int in_EDX;
  
  if (param_1 == 0) {
    FUN_100019d3();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_100018fb(param_1,in_EDX);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100019d3  FUN_100019d3  size=24 ===== */

void FUN_100019d3(void)

{
  code *pcVar1;
  
  FUN_10002253("capacity overflow",0x23,&PTR_s_C__Users_cid63__rustup_toolchain_1004b15c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100019eb  FUN_100019eb  size=147 ===== */

void __fastcall
FUN_100019eb(uint *param_1,int param_2,LPVOID param_3,uint param_4,LPVOID param_5,uint param_6)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  uint uVar3;
  LPVOID pvVar4;
  LPVOID *ppvVar5;
  bool bVar6;
  undefined8 uVar7;
  LPVOID local_18;
  LPVOID local_14;
  
  pvVar4 = (LPVOID)((ulonglong)param_6 * (ulonglong)param_4 >> 0x20);
  pvVar1 = (LPVOID)((ulonglong)param_6 * (ulonglong)param_4);
  if ((pvVar4 == (LPVOID)0x0) &&
     (pvVar2 = (LPVOID)(0x80000000 - (int)param_5), pvVar4 = param_5, pvVar1 <= pvVar2)) {
    if (param_2 == 0) {
      pvVar4 = (LPVOID)0x0;
      ppvVar5 = &local_14;
    }
    else {
      pvVar4 = (LPVOID)(param_2 * param_6);
      local_14 = param_5;
      ppvVar5 = &local_18;
      pvVar2 = param_3;
    }
    *ppvVar5 = pvVar4;
    if ((local_14 == (LPVOID)0x0) || (local_18 == (LPVOID)0x0)) {
      uVar7 = FUN_10001915((uint)param_5,(SIZE_T)pvVar1);
    }
    else {
      pvVar4 = FUN_10023c2c(pvVar2,(uint)param_5,(uint)local_18,(uint)pvVar1);
      uVar7 = CONCAT44(pvVar1,pvVar4);
    }
    pvVar4 = (LPVOID)((ulonglong)uVar7 >> 0x20);
    pvVar2 = (LPVOID)uVar7;
    bVar6 = pvVar2 == (LPVOID)0x0;
    if (bVar6) {
      pvVar4 = pvVar1;
      pvVar2 = param_5;
    }
    uVar3 = (uint)bVar6;
    param_1[1] = (uint)pvVar2;
  }
  else {
    param_1[1] = 0;
    uVar3 = 1;
  }
  param_1[2] = (uint)pvVar4;
  *param_1 = uVar3;
  return;
}



/* ===== 10001a7e  FUN_10001a7e  size=96 ===== */

void __fastcall FUN_10001a7e(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  if (param_2 < 0x80) {
    uVar2 = 1;
  }
  else if (param_2 < 0x800) {
    uVar2 = 2;
  }
  else {
    uVar2 = 4 - (param_2 < 0x10000);
  }
  FUN_10001ade(param_1,uVar2);
  FUN_100236b6(param_2,(byte *)(param_1[1] + uVar1));
  param_1[2] = uVar2 + uVar1;
  return;
}



/* ===== 10001ade  FUN_10001ade  size=36 ===== */

void __fastcall FUN_10001ade(uint *param_1,uint param_2)

{
  if (*param_1 - param_1[2] < param_2) {
    FUN_1000192f(param_1,param_1[2],param_2,(LPVOID)0x1,1);
  }
  return;
}



/* ===== 10001b02  FUN_10001b02  size=153 ===== */

void __fastcall FUN_10001b02(undefined2 *param_1,char *param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  ulonglong uVar6;
  
  param_2[0] = '\0';
  param_2[1] = '\0';
  if (*param_2 == '\0') {
    uVar6 = FUN_10001b9b((int *)(param_2 + 4),(uint)param_2);
    pcVar4 = (char *)(uVar6 >> 0x20);
    pcVar5 = pcVar4;
    if ((uVar6 & 1) == 0) {
      *param_1 = 2;
      return;
    }
  }
  else {
    pcVar4 = param_2;
    pcVar5 = (char *)(uint)*(ushort *)(param_2 + 2);
  }
  uVar1 = (ushort)pcVar5;
  if ((uVar1 & 0xf800) != 0xd800) {
    uVar3 = (uint)pcVar5 & 0xffff;
LAB_10001b68:
    *param_1 = 0;
    *(uint *)(param_1 + 2) = uVar3;
    return;
  }
  if (uVar1 < 0xdc00) {
    uVar6 = FUN_10001b9b((int *)(param_2 + 4),(uint)pcVar4);
    if ((uVar6 & 1) != 0) {
      sVar2 = (short)(uVar6 >> 0x20);
      if (0xfbff < (ushort)(sVar2 + 0x2000U)) {
        uVar3 = ((uint)pcVar5 & 0x3ff) * 0x400 + 0x10000 + ((uint)(uVar6 >> 0x20) & 0x3ff);
        goto LAB_10001b68;
      }
      param_2[0] = '\x01';
      param_2[1] = '\0';
      *param_1 = 1;
      *(short *)(param_2 + 2) = sVar2;
      goto LAB_10001b76;
    }
  }
  *param_1 = 1;
LAB_10001b76:
  param_1[1] = uVar1;
  return;
}



/* ===== 10001b9b  FUN_10001b9b  size=26 ===== */

ulonglong __fastcall FUN_10001b9b(int *param_1,uint param_2)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)*param_1;
  if (puVar1 != (undefined2 *)param_1[1]) {
    *param_1 = (int)(puVar1 + 1);
    return (ulonglong)CONCAT24(*puVar1,1);
  }
  return (ulonglong)param_2 << 0x20;
}



/* ===== 10001bb5  FUN_10001bb5  size=57 ===== */

void __fastcall FUN_10001bb5(uint *param_1,void *param_2,int param_3)

{
  uint uVar1;
  size_t _Size;
  
  FUN_10001ade(param_1,param_3 - (int)param_2);
  _Size = param_3 - (int)param_2;
  uVar1 = param_1[2];
  if (_Size != 0) {
    memcpy((void *)(param_1[1] + uVar1),param_2,_Size);
  }
  param_1[2] = uVar1 + _Size;
  return;
}



/* ===== 10001bee  FUN_10001bee  size=65 ===== */

void __fastcall FUN_10001bee(int *param_1,uint param_2)

{
  code *pcVar1;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_10001c89(&local_1c,param_2,1,1);
  if (local_1c != 1) {
    *param_1 = local_18;
    param_1[1] = local_14;
    param_1[2] = 0;
    return;
  }
  FUN_100019be(local_18);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10001c2f  FUN_10001c2f  size=17 ===== */

undefined4 __fastcall FUN_10001c2f(int param_1,LPVOID param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  FUN_10001c40(param_1,param_2,1,1);
  return uVar1;
}



/* ===== 10001c40  FUN_10001c40  size=57 ===== */

uint __fastcall FUN_10001c40(int param_1,LPVOID param_2,uint param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint local_c;
  uint local_8;
  
  if (param_1 == 0) {
    uVar2 = 0;
    puVar1 = &local_8;
  }
  else {
    uVar2 = param_1 * param_4;
    local_8 = param_3;
    puVar1 = &local_c;
  }
  *puVar1 = uVar2;
  uVar2 = 0;
  if (local_8 != 0) {
    uVar2 = local_c;
    FUN_10001c79(param_2,local_8,local_c);
  }
  return uVar2;
}



/* ===== 10001c79  FUN_10001c79  size=16 ===== */

void __fastcall FUN_10001c79(LPVOID param_1,uint param_2,int param_3)

{
  if (param_3 != 0) {
    FUN_1000960b(param_1,param_2);
  }
  return;
}



/* ===== 10001c89  FUN_10001c89  size=94 ===== */

void __fastcall FUN_10001c89(undefined4 *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = (uint)((ulonglong)param_2 * (ulonglong)param_4);
  if (((int)((ulonglong)param_2 * (ulonglong)param_4 >> 0x20) == 0) &&
     (uVar1 <= 0x80000000 - param_3)) {
    if (uVar1 == 0) {
      param_1[1] = 0;
      param_1[2] = param_3;
    }
    else {
      iVar3 = FUN_10001915(param_3,uVar1);
      if (iVar3 == 0) {
        param_1[1] = param_3;
        param_1[2] = uVar1;
        goto LAB_10001cb0;
      }
      param_1[1] = param_2;
      param_1[2] = iVar3;
    }
    uVar2 = 0;
  }
  else {
    param_1[1] = 0;
LAB_10001cb0:
    uVar2 = 1;
  }
  *param_1 = uVar2;
  return;
}



/* ===== 10001ce7  FUN_10001ce7  size=69 ===== */

void __fastcall FUN_10001ce7(undefined8 *param_1,void *param_2,uint param_3)

{
  int local_1c;
  void *pvStack_18;
  uint local_14;
  
  FUN_10001bee(&local_1c,param_3);
  if (param_3 != 0) {
    memcpy(pvStack_18,param_2,param_3);
    local_14 = param_3;
  }
  *(uint *)(param_1 + 1) = local_14;
  *param_1 = CONCAT44(pvStack_18,local_1c);
  return;
}



/* ===== 10001d2c  FUN_10001d2c  size=186 ===== */

void __fastcall FUN_10001d2c(undefined8 *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  char local_3c [4];
  int local_38;
  int local_34;
  undefined8 local_30;
  undefined4 local_28;
  uint uStack_24;
  short local_20;
  ushort local_1e;
  uint local_1c;
  undefined8 *local_18;
  byte local_14 [4];
  
  local_18 = param_1;
  FUN_10001bee((int *)&local_30,param_3);
  local_34 = param_2 + param_3 * 2;
  uStack_24 = CONCAT31(uStack_24._1_3_,1);
  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_38 = param_2;
  do {
    FUN_10001b02(&local_20,local_3c);
    uVar1 = local_1c;
    if (local_20 != 0) {
      if (local_20 == 2) {
        local_18[1] = CONCAT44(uStack_24,local_28);
        *local_18 = local_30;
        return;
      }
      uStack_24 = uStack_24 & 0xffffff00;
      uVar1 = (uint)local_1e;
    }
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[3] = 0;
    iVar2 = 1;
    if ((0x7f < uVar1) && (iVar2 = 2, 0x7ff < uVar1)) {
      iVar2 = 4 - (uint)(uVar1 < 0x10000);
    }
    FUN_100236b6(uVar1,local_14);
    FUN_10001bb5((uint *)&local_30,local_14,(int)(local_14 + iVar2));
  } while( true );
}



/* ===== 10001de6  FUN_10001de6  size=97 ===== */

void __fastcall FUN_10001de6(uint *param_1,uint param_2,uint param_3,LPVOID param_4,uint param_5)

{
  code *pcVar1;
  char local_1c [4];
  uint local_18;
  
  if (*param_1 - param_2 < param_3) {
    if (CARRY4(param_3,param_2)) {
      local_18 = 0;
LAB_10001e3e:
      FUN_100019be(local_18);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_100019eb((uint *)local_1c,*param_1,(LPVOID)param_1[1],param_3 + param_2,param_4,param_5);
    if (local_1c[0] == '\0') {
      param_1[1] = local_18;
      *param_1 = param_3 + param_2;
    }
    else if (local_18 != 0xffffffff) goto LAB_10001e3e;
  }
  return;
}



/* ===== 10001e47  FUN_10001e47  size=125 ===== */

undefined8 __fastcall FUN_10001e47(int *param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  LPVOID pvVar2;
  int *piVar3;
  uint *puVar4;
  uint local_1c;
  uint local_18;
  int local_14;
  
  if (*param_1 == 0) {
    uVar1 = 0;
    puVar4 = &local_18;
    piVar3 = param_1;
  }
  else {
    local_18 = param_3;
    uVar1 = *param_1 * param_4;
    puVar4 = &local_1c;
    piVar3 = (int *)param_1[1];
  }
  *puVar4 = uVar1;
  uVar1 = local_18;
  if (local_18 != 0) {
    local_14 = param_2;
    if (param_2 == 0) {
      FUN_10001c79(piVar3,local_18,local_1c);
      param_1[1] = param_3;
      *param_1 = 0;
    }
    else {
      param_4 = param_4 * param_2;
      pvVar2 = FUN_10023c2c(piVar3,local_18,local_1c,param_4);
      if (pvVar2 == (LPVOID)0x0) goto LAB_10001eb8;
      param_1[1] = (int)pvVar2;
      *param_1 = local_14;
    }
  }
  uVar1 = 0xffffffff;
LAB_10001eb8:
  return CONCAT44(param_4,uVar1);
}



/* ===== 10001ec4  FUN_10001ec4  size=30 ===== */

void __cdecl FUN_10001ec4(undefined4 param_1,ushort *param_2,uint param_3)

{
  FUN_10002bdc(param_1,0x1004b1ec,param_2,param_3);
  return;
}



/* ===== 10001ee2  FUN_10001ee2  size=25 ===== */

undefined4 __cdecl FUN_10001ee2(uint *param_1,void *param_2,int param_3)

{
  FUN_10001bb5(param_1,param_2,param_3 + (int)param_2);
  return 0;
}



/* ===== 10001efb  FUN_10001efb  size=18 ===== */

undefined4 __cdecl FUN_10001efb(uint *param_1,uint param_2)

{
  FUN_10001a7e(param_1,param_2);
  return 0;
}



/* ===== 10001f0d  FUN_10001f0d  size=7 ===== */

undefined4 FUN_10001f0d(void)

{
  return 0;
}



/* ===== 10001f14  FUN_10001f14  size=7 ===== */

undefined1 FUN_10001f14(void)

{
  return 0x2b;
}



/* ===== 10001f1b  FUN_10001f1b  size=81 ===== */

bool __fastcall FUN_10001f1b(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte local_18 [4];
  int local_14;
  
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_14 = param_1;
  uVar3 = FUN_10001f6c(param_3,local_18);
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  if (param_2 < uVar2) {
    bVar1 = false;
  }
  else {
    uVar4 = FUN_10001ffa(param_2 - uVar2,local_14,param_2,
                         &PTR_s_C__Users_cid63__rustup_toolchain_1004bbe4);
    bVar1 = FUN_1000201d((void *)uVar3,uVar2,(void *)uVar4,(size_t)((ulonglong)uVar4 >> 0x20));
  }
  return bVar1;
}



/* ===== 10001f6c  FUN_10001f6c  size=47 ===== */

void __fastcall FUN_10001f6c(uint param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = (byte)param_1;
  if (param_1 < 0x80) {
    *param_2 = bVar1;
    return;
  }
  if (param_1 < 0x800) {
    *param_2 = (byte)(param_1 >> 6) | 0xc0;
    param_2[1] = bVar1 & 0x3f | 0x80;
    return;
  }
  bVar1 = bVar1 & 0x3f | 0x80;
  bVar3 = (byte)(param_1 >> 6) & 0x3f | 0x80;
  bVar2 = (byte)(param_1 >> 0xc);
  if (param_1 < 0x10000) {
    *param_2 = bVar2 | 0xe0;
    param_2[1] = bVar3;
    param_2[2] = bVar1;
  }
  else {
    *param_2 = (byte)(param_1 >> 0x12) | 0xf0;
    param_2[1] = bVar2 & 0x3f | 0x80;
    param_2[2] = bVar3;
    param_2[3] = bVar1;
  }
  return;
}



/* ===== 10001f9b  FUN_10001f9b  size=95 ===== */

void __fastcall FUN_10001f9b(uint param_1)

{
  byte *in_EAX;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = (byte)param_1 & 0x3f | 0x80;
  bVar3 = (byte)(param_1 >> 6) & 0x3f | 0x80;
  bVar2 = (byte)(param_1 >> 0xc);
  if (param_1 < 0x10000) {
    *in_EAX = bVar2 | 0xe0;
    in_EAX[1] = bVar3;
    in_EAX[2] = bVar1;
  }
  else {
    *in_EAX = (byte)(param_1 >> 0x12) | 0xf0;
    in_EAX[1] = bVar2 & 0x3f | 0x80;
    in_EAX[2] = bVar3;
    in_EAX[3] = bVar1;
  }
  return;
}



/* ===== 10001ffa  FUN_10001ffa  size=35 ===== */

undefined8 __fastcall FUN_10001ffa(uint param_1,int param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (param_1 <= param_3) {
    return CONCAT44(param_3 - param_1,param_2 + param_1);
  }
  FUN_1000203d(param_1,param_3,param_3,param_4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000201d  FUN_1000201d  size=32 ===== */

bool __fastcall FUN_1000201d(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 == param_4) {
    iVar1 = memcmp(param_1,param_3,param_2);
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}



/* ===== 1000203d  FUN_1000203d  size=53 ===== */

void __fastcall FUN_1000203d(uint param_1,uint param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (param_3 < param_1) {
    FUN_10002072(param_1,param_3,param_4);
  }
  else if ((param_3 < param_2) || (param_1 <= param_2)) {
    FUN_100020a7(param_2,param_3,param_4);
  }
  else {
    FUN_100020dc(param_1,param_2,param_4);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10002072  FUN_10002072  size=53 ===== */

void __fastcall FUN_10002072(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 *local_20;
  code *local_1c;
  undefined4 *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_20 = &local_c;
  local_18 = &local_10;
  local_1c = FUN_10002111;
  local_14 = FUN_10002111;
  local_10 = param_2;
  local_c = param_1;
  FUN_10002253(&DAT_1004c37e,&local_20,param_3);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100020a7  FUN_100020a7  size=53 ===== */

void __fastcall FUN_100020a7(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 *local_20;
  code *local_1c;
  undefined4 *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_20 = &local_c;
  local_18 = &local_10;
  local_1c = FUN_10002111;
  local_14 = FUN_10002111;
  local_10 = param_2;
  local_c = param_1;
  FUN_10002253(&DAT_1004c3df,&local_20,param_3);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100020dc  FUN_100020dc  size=53 ===== */

void __fastcall FUN_100020dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 *local_20;
  code *local_1c;
  undefined4 *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_20 = &local_c;
  local_18 = &local_10;
  local_1c = FUN_10002111;
  local_14 = FUN_10002111;
  local_10 = param_2;
  local_c = param_1;
  FUN_10002253(&DAT_1004c3b7,&local_20,param_3);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10002111  FUN_10002111  size=322 ===== */

void __cdecl FUN_10002111(uint *param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uStack_2c;
  undefined1 auStack_2a [10];
  uint local_20;
  char local_1c [4];
  undefined4 local_18;
  int local_14;
  
  uVar4 = *param_1;
  local_14 = 10;
  local_20 = uVar4;
  while( true ) {
    local_18 = 999;
    local_1c[0] = '\0';
    uVar3 = FUN_1000268d(local_1c);
    iVar5 = local_14;
    if (uVar4 <= uVar3) {
      if (9 < uVar4) {
        *(undefined2 *)((int)&uStack_2c + local_14) = *(undefined2 *)("0" + (uVar4 % 100) * 2);
        iVar5 = iVar5 + -2;
        uVar4 = uVar4 / 100;
      }
      if ((local_20 == 0) || (uVar4 != 0)) {
        *(char *)((int)&uStack_2c + iVar5 + 1) =
             "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
             [(uVar4 & 0xf) * 2];
        iVar5 = iVar5 + -1;
      }
      FUN_1000227a(param_2,1,(char *)0x1,0,auStack_2a + iVar5,10 - iVar5);
      return;
    }
    local_18 = 10000;
    local_1c[0] = '\0';
    uVar3 = FUN_1000268d(local_1c);
    if (uVar3 == 0) break;
    uVar1 = (ulonglong)uVar4;
    uVar4 = uVar4 / uVar3;
    uVar6 = (uint)(uVar1 % (ulonglong)uVar3);
    iVar5 = (int)((uVar1 % (ulonglong)uVar3) / 100) * 2;
    if (9999 < uVar6) {
      FUN_100026ca(iVar5,200,&PTR_s_C__Users_cid63__rustup_toolchain_1004bc28);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *(undefined2 *)(&stack0xffffffd2 + local_14) = *(undefined2 *)("0" + iVar5);
    *(undefined2 *)((int)&uStack_2c + local_14) =
         *(undefined2 *)("0" + ((uVar6 & 0xffff) % 100) * 2);
    local_14 = local_14 + -4;
  }
  FUN_100026b4(&PTR_s_C__Users_cid63__rustup_toolchain_1004bc28);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}



/* ===== 10002253  FUN_10002253  size=39 ===== */

void __fastcall FUN_10002253(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_1c = &local_10;
  local_18 = param_3;
  local_14 = 1;
  local_10 = param_1;
  local_c = param_2;
  FUN_100246b4((int *)&local_1c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000227a  FUN_1000227a  size=437 ===== */

bool __fastcall
FUN_1000227a(undefined4 *param_1,int param_2,char *param_3,int param_4,undefined4 param_5,
            int param_6)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ushort extraout_DX;
  ushort extraout_DX_00;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_18;
  char *local_14;
  
  if (param_2 == 0) {
    uVar10 = param_1[2];
    uVar9 = param_6 + 1;
    local_18 = 0x2d;
  }
  else {
    uVar10 = param_1[2];
    local_18 = -(uint)((uVar10 & 0x200000) == 0) | 0x2b;
    uVar9 = ((uVar10 & 0x200000) >> 0x15) + param_6;
  }
  if ((uVar10 >> 0x17 & 1) == 0) {
    local_14 = (char *)0x0;
  }
  else {
    local_14 = param_3;
    iVar5 = FUN_1000242f(param_3,(int)(param_3 + param_4));
    uVar9 = uVar9 + iVar5;
  }
  uVar8 = (uint)*(ushort *)(param_1 + 3);
  if (uVar8 <= uVar9) {
    uVar1 = *param_1;
    iVar5 = param_1[1];
    uVar6 = FUN_10002449(uVar1,iVar5,local_18,(int)local_14,param_4);
    if ((char)uVar6 != '\0') {
      return true;
    }
    uVar4 = (**(code **)(iVar5 + 0xc))(uVar1,param_5,param_6);
    return (bool)uVar4;
  }
  if ((uVar10 >> 0x18 & 1) == 0) {
    uVar9 = FUN_10002484(param_1,uVar8 - uVar9,'\x01');
    if (uVar9 == 0xffffffff) {
      return true;
    }
    uVar1 = *param_1;
    iVar5 = param_1[1];
    uVar6 = FUN_10002449(uVar1,iVar5,local_18,(int)local_14,param_4);
    if ((char)uVar6 == '\0') {
      cVar2 = (**(code **)(iVar5 + 0xc))(uVar1,param_5,param_6);
      if (cVar2 != '\0') {
        return true;
      }
      bVar3 = FUN_1000250c(uVar9,extraout_DX,uVar1,iVar5);
      return bVar3;
    }
  }
  else {
    uVar1 = param_1[3];
    uVar10 = param_1[2];
    param_1[2] = uVar10 & 0x9fe00000 | 0x20000030;
    uVar6 = *param_1;
    iVar5 = param_1[1];
    uVar7 = FUN_10002449(uVar6,iVar5,local_18,(int)local_14,param_4);
    if ((char)uVar7 != '\0') {
      return true;
    }
    uVar9 = FUN_10002484(param_1,uVar8 - uVar9,'\x01');
    if ((uVar9 != 0xffffffff) &&
       (cVar2 = (**(code **)(iVar5 + 0xc))(uVar6,param_5,param_6), cVar2 == '\0')) {
      bVar3 = FUN_1000250c(uVar9,extraout_DX_00,uVar6,iVar5);
      if (bVar3) {
        return true;
      }
      param_1[2] = uVar10;
      param_1[3] = uVar1;
      return false;
    }
  }
  return true;
}



/* ===== 1000242f  FUN_1000242f  size=26 ===== */

void __fastcall FUN_1000242f(char *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 - (int)param_1;
  if (uVar1 < 0x10) {
    FUN_1000266d(param_1,param_1 + uVar1);
    return;
  }
  FUN_1000254e(param_1,uVar1);
  return;
}



/* ===== 10002449  FUN_10002449  size=59 ===== */

undefined4 __fastcall
FUN_10002449(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  if (param_3 != -1) {
    uVar1 = (**(code **)(param_2 + 0x10))(param_1,param_3);
    if ((char)uVar1 != '\0') {
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  if (param_4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(param_2 + 0xc))(param_1,param_4,param_5);
  }
  return uVar1;
}



/* ===== 10002484  FUN_10002484  size=120 ===== */

uint __fastcall FUN_10002484(undefined4 *param_1,uint param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = 0;
  switch((uint)param_1[2] >> 0x1d & 3) {
  case 1:
    uVar4 = param_2;
    break;
  case 2:
    uVar4 = (param_2 & 0xffff) >> 1;
    break;
  case 3:
    if (param_3 != '\0') {
      uVar4 = param_2;
    }
  }
  uVar1 = *param_1;
  iVar2 = param_1[1];
  uVar6 = param_1[2] & 0x1fffff;
  uVar7 = uVar4 + 1;
  do {
    uVar5 = (short)uVar7 - 1;
    uVar7 = (uint)uVar5;
    if (uVar5 == 0) {
      return uVar6;
    }
    cVar3 = (**(code **)(iVar2 + 0x10))(uVar1,uVar6,param_2,uVar4);
  } while (cVar3 == '\0');
  return 0xffffffff;
}



/* ===== 1000250c  FUN_1000250c  size=66 ===== */

bool __fastcall FUN_1000250c(undefined4 param_1,ushort param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar2 = 0xffff;
  do {
    uVar3 = param_2;
    if ((ushort)(uVar2 - param_2) == -1) break;
    cVar1 = (**(code **)(param_4 + 0x10))(param_3,param_1);
    uVar3 = uVar2 + 1;
    uVar2 = uVar3;
  } while (cVar1 == '\0');
  return uVar3 < param_2;
}



/* ===== 1000254e  FUN_1000254e  size=287 ===== */

int __fastcall FUN_1000254e(char *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  
  puVar10 = (uint *)((uint)(param_1 + 3) & 0xfffffffc);
  pcVar6 = param_1 + (param_2 - (int)puVar10);
  uVar8 = (uint)pcVar6 >> 2;
  pcVar7 = (char *)(((uint)pcVar6 & 0xfffffffc) + (int)puVar10);
  iVar2 = FUN_1000266d(param_1,(char *)puVar10);
  iVar3 = FUN_1000266d(pcVar7,(char *)((uint)pcVar6 & 3 | (uint)pcVar7));
  iVar3 = iVar3 + iVar2;
  do {
    if (uVar8 == 0) {
      return iVar3;
    }
    uVar4 = 0xc0;
    if (uVar8 < 0xc0) {
      uVar4 = uVar8;
    }
    uVar9 = 0;
    puVar5 = puVar10 + (uVar4 & 0xfc);
    for (puVar11 = puVar10; puVar11 != puVar5; puVar11 = puVar11 + 4) {
      for (iVar2 = -0x10; iVar2 != 0; iVar2 = iVar2 + 4) {
        uVar1 = *(uint *)((int)puVar11 + iVar2 + 0x10);
        uVar9 = uVar9 + ((uVar1 >> 6 | ~uVar1 >> 7) & 0x1010101);
      }
    }
    iVar3 = iVar3 + (((uVar9 >> 8 & 0xff00ff) + (uVar9 & 0xff00ff)) * 0x10001 >> 0x10);
    puVar10 = puVar10 + uVar4;
    uVar8 = uVar8 - uVar4;
  } while ((uVar4 & 3) == 0);
  uVar8 = 0;
  for (iVar2 = (uVar4 & 3) << 2; iVar2 != 0; iVar2 = iVar2 + -4) {
    uVar4 = *puVar5;
    puVar5 = puVar5 + 1;
    uVar8 = uVar8 + ((uVar4 >> 6 | ~uVar4 >> 7) & 0x1010101);
  }
  return iVar3 + (((uVar8 >> 8 & 0xff00ff) + (uVar8 & 0xff00ff)) * 0x10001 >> 0x10);
}



/* ===== 1000266d  FUN_1000266d  size=32 ===== */

int __fastcall FUN_1000266d(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar3 = (int)param_2 - (int)param_1;
    iVar2 = 0;
    do {
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + (uint)(-0x41 < cVar1);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return iVar2;
  }
  return 0;
}



/* ===== 1000268d  FUN_1000268d  size=9 ===== */

undefined4 __fastcall FUN_1000268d(char *param_1)

{
  code *pcVar1;
  undefined4 in_EDX;
  
  if (*param_1 != '\x01') {
    return *(undefined4 *)(param_1 + 4);
  }
  FUN_100026ff(in_EDX,0x34,(uint)(byte)param_1[1],&PTR_s_C__Users_cid63__rustup_toolchain_1004bc28);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10002696  FUN_10002696  size=30 ===== */

void __fastcall FUN_10002696(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  FUN_100026ff(param_2,0x34,(uint)*(byte *)(param_1 + 1),
               &PTR_s_C__Users_cid63__rustup_toolchain_1004bc28);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100026b4  FUN_100026b4  size=22 ===== */

void __fastcall FUN_100026b4(undefined4 param_1)

{
  code *pcVar1;
  
  FUN_10002253("attempt to calculate the remainder with a divisor of zero",0x73,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100026ca  FUN_100026ca  size=53 ===== */

void __fastcall FUN_100026ca(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 *local_20;
  code *local_1c;
  undefined4 *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = &local_c;
  local_20 = &local_10;
  local_1c = FUN_10002111;
  local_14 = FUN_10002111;
  local_10 = param_2;
  local_c = param_1;
  FUN_10002253(&DAT_1004bf2c,&local_20,param_3);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100026ff  FUN_100026ff  size=25 ===== */

void __fastcall
FUN_100026ff(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  FUN_10002718(param_1,param_2,&param_3,&DAT_1004bb34,param_4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10002718  FUN_10002718  size=68 ===== */

void __fastcall
FUN_10002718(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  code *pcVar1;
  undefined4 *local_28;
  code *local_24;
  undefined4 *local_20;
  code *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_28 = &local_10;
  local_20 = &local_18;
  local_24 = FUN_1000275c;
  local_1c = FUN_10002772;
  local_18 = param_3;
  local_14 = param_4;
  local_10 = param_1;
  local_c = param_2;
  FUN_10002253(&DAT_1004c378,&local_28,param_5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000275c  FUN_1000275c  size=22 ===== */

void __cdecl FUN_1000275c(undefined4 *param_1,undefined4 *param_2)

{
  FUN_10002788(param_2,(char *)*param_1,(char *)param_1[1]);
  return;
}



/* ===== 10002772  FUN_10002772  size=22 ===== */

void __cdecl FUN_10002772(undefined4 *param_1,undefined4 param_2)

{
  (**(code **)(param_1[1] + 0xc))(*param_1,param_2);
  return;
}



/* ===== 10002788  FUN_10002788  size=245 ===== */

undefined1 __fastcall FUN_10002788(undefined4 *param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char cVar5;
  undefined1 uVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  ushort extraout_DX;
  uint uVar10;
  char *local_28;
  char *local_24;
  char *local_20;
  undefined4 *local_1c;
  uint local_18;
  char *local_14;
  
  if ((param_1[2] & 0x18000000) != 0) {
    if (((uint)param_1[2] >> 0x1c & 1) == 0) {
      uVar8 = FUN_1000242f(param_2,(int)(param_2 + (int)param_3));
    }
    else {
      uVar8 = (uint)*(ushort *)((int)param_1 + 0xe);
      local_20 = (char *)0x0;
      local_24 = param_3 + (int)param_2;
      uVar10 = 0;
      param_1 = param_1;
      param_2 = param_2;
      local_28 = param_2;
      puVar3 = param_1;
      uVar9 = uVar8;
      pcVar4 = param_2;
      if (uVar8 != 0) {
        do {
          local_14 = pcVar4;
          local_18 = uVar9;
          local_1c = puVar3;
          uVar10 = uVar8;
          pcVar2 = local_24;
          pcVar4 = local_28;
          uVar9 = FUN_1000287d((int *)&local_28);
          uVar8 = local_18;
          param_1 = local_1c;
          param_2 = local_14;
          if (uVar9 == 0xffffffff) goto LAB_10002819;
          local_20 = local_28 + ((int)(local_20 + (int)pcVar2) - (int)(pcVar4 + (int)local_24));
          uVar8 = uVar10 - 1;
          puVar3 = local_1c;
          uVar9 = local_18;
          pcVar4 = local_14;
        } while (uVar10 - 1 != 0);
        uVar10 = 0;
        uVar8 = local_18;
      }
LAB_10002819:
      uVar8 = uVar8 - uVar10;
      param_3 = local_20;
    }
    if (uVar8 < *(ushort *)(param_1 + 3)) {
      uVar8 = FUN_10002484(param_1,*(ushort *)(param_1 + 3) - uVar8,'\0');
      if (uVar8 != 0xffffffff) {
        local_14 = (char *)*param_1;
        iVar1 = param_1[1];
        cVar5 = (**(code **)(iVar1 + 0xc))(local_14,param_2,param_3);
        if (cVar5 == '\0') {
          bVar7 = FUN_1000250c(uVar8,extraout_DX,local_14,iVar1);
          return bVar7;
        }
      }
      return 1;
    }
  }
  uVar6 = (**(code **)(param_1[1] + 0xc))(*param_1,param_2,param_3);
  return uVar6;
}



/* ===== 1000287d  FUN_1000287d  size=120 ===== */

uint __fastcall FUN_1000287d(int *param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  pbVar3 = (byte *)*param_1;
  if (pbVar3 == (byte *)param_1[1]) {
    uVar4 = 0xffffffff;
  }
  else {
    *param_1 = (int)(pbVar3 + 1);
    bVar1 = *pbVar3;
    uVar4 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      *param_1 = (int)(pbVar3 + 2);
      bVar2 = pbVar3[1];
      if (bVar1 < 0xe0) {
        uVar4 = (uVar4 & 0x1f) << 6 | bVar2 & 0x3f;
      }
      else {
        *param_1 = (int)(pbVar3 + 3);
        uVar5 = pbVar3[2] & 0x3f | (bVar2 & 0x3f) << 6;
        if (bVar1 < 0xf0) {
          uVar4 = uVar5 | (uVar4 & 0x1f) << 0xc;
        }
        else {
          *param_1 = (int)(pbVar3 + 4);
          uVar4 = pbVar3[3] & 0x3f | uVar5 << 6 | (uVar4 & 7) << 0x12;
        }
      }
    }
  }
  return uVar4;
}



/* ===== 100028f5  FUN_100028f5  size=84 ===== */

void __cdecl FUN_100028f5(undefined4 param_1,undefined4 *param_2)

{
  int local_20;
  undefined4 *local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined4 local_14;
  
  local_14 = param_1;
  local_18 = (**(code **)(param_2[1] + 0xc))(*param_2,&DAT_1004c499,0xf);
  local_1c = param_2;
  local_20 = 0;
  local_17 = 0;
  FUN_10002949(&local_20,&local_14,FUN_10002e1a);
  FUN_10002a22(&local_20);
  return;
}



/* ===== 10002949  FUN_10002949  size=217 ===== */

int * __fastcall FUN_10002949(int *param_1,undefined4 param_2,undefined *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined1 uVar4;
  char *pcVar5;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 *local_2c;
  undefined4 *local_28;
  undefined *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_11;
  
  iVar1 = *param_1;
  uVar4 = 1;
  if ((char)param_1[2] != '\0') goto LAB_10002a12;
  puVar2 = (undefined4 *)param_1[1];
  local_18 = param_2;
  if ((*(byte *)((int)puVar2 + 10) & 0x80) == 0) {
    pcVar5 = &DAT_1004c9b2;
    if (iVar1 == 0) {
      pcVar5 = "(";
    }
    cVar3 = (**(code **)(puVar2[1] + 0xc))(*puVar2,pcVar5,(iVar1 != 0) + '\x01');
    uVar4 = 1;
    if (cVar3 == '\0') {
      uVar4 = (*(code *)param_3)(local_18,puVar2);
    }
    goto LAB_10002a12;
  }
  if (iVar1 == 0) {
    cVar3 = (**(code **)(puVar2[1] + 0xc))(*puVar2,&DAT_1004bbca,2);
    if (cVar3 == '\0') goto LAB_100029bc;
  }
  else {
LAB_100029bc:
    local_11 = 1;
    local_28 = &local_34;
    local_34 = *puVar2;
    local_30 = puVar2[1];
    local_2c = &local_11;
    local_20 = puVar2[2];
    local_1c = puVar2[3];
    local_24 = &DAT_1004bbcc;
    cVar3 = (*(code *)param_3)(local_18,&local_28);
    if (cVar3 == '\0') {
      uVar4 = (**(code **)(local_24 + 0xc))(local_28,&DAT_1004bbc8,2);
      goto LAB_10002a12;
    }
  }
  uVar4 = 1;
LAB_10002a12:
  *(undefined1 *)(param_1 + 2) = uVar4;
  *param_1 = iVar1 + 1;
  return param_1;
}



/* ===== 10002a22  FUN_10002a22  size=100 ===== */

char __fastcall FUN_10002a22(int *param_1)

{
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  
  if (*param_1 == 0) {
    return (char)param_1[2];
  }
  cVar2 = '\x01';
  if ((char)param_1[2] == '\0') {
    if ((*param_1 == 1) && (*(char *)((int)param_1 + 9) != '\0')) {
      puVar3 = (undefined4 *)param_1[1];
      if (((*(byte *)((int)puVar3 + 10) & 0x80) == 0) &&
         (cVar1 = (**(code **)(puVar3[1] + 0xc))(*puVar3,",",1), cVar1 != '\0')) goto LAB_10002a7c;
    }
    else {
      puVar3 = (undefined4 *)param_1[1];
    }
    cVar2 = (**(code **)(puVar3[1] + 0xc))(*puVar3,")",1);
  }
LAB_10002a7c:
  *(char *)(param_1 + 2) = cVar2;
  return cVar2;
}



/* ===== 10002a86  FUN_10002a86  size=246 ===== */

undefined4 __cdecl FUN_10002a86(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  uint local_14;
  
  uVar10 = 0;
  local_14 = 0;
  pcVar2 = (char *)param_1[2];
  uVar3 = *param_1;
  iVar4 = param_1[1];
  uVar7 = 0;
  do {
    uVar11 = uVar10;
    if ((uVar7 & 1) != 0) {
      return 0;
    }
    do {
      uVar7 = param_3 - uVar11;
      uVar10 = uVar11;
      if (param_3 < uVar11) {
LAB_10002b04:
        uVar7 = CONCAT31((int3)(uVar7 >> 8),1);
        uVar11 = param_3;
        uVar12 = local_14;
        if (param_3 == local_14) {
          return 0;
        }
        goto LAB_10002b0f;
      }
      iVar1 = param_2 + uVar11;
      if (uVar7 < 8) {
        uVar13 = FUN_10002df3('\n',iVar1,uVar7);
      }
      else {
        uVar13 = FUN_10002d57(10,iVar1,uVar7);
      }
      iVar9 = (int)((ulonglong)uVar13 >> 0x20);
      uVar7 = (uint)uVar13;
      uVar10 = param_3;
      if (uVar7 != 1) goto LAB_10002b04;
      uVar10 = uVar11 + 1 + iVar9;
      uVar7 = uVar11 + iVar9;
      uVar11 = uVar10;
    } while ((param_3 <= uVar7) || (*(char *)(iVar1 + iVar9) != '\n'));
    uVar7 = 0;
    uVar12 = uVar10;
LAB_10002b0f:
    if ((*pcVar2 != '\0') &&
       (uVar8 = (**(code **)(iVar4 + 0xc))(uVar3,&DAT_1004c470,4), (char)uVar8 != '\0')) break;
    bVar5 = FUN_10001f1b(local_14 + param_2,uVar11 - local_14,10);
    *pcVar2 = bVar5;
    cVar6 = (**(code **)(iVar4 + 0xc))(uVar3,local_14 + param_2,uVar11 - local_14);
    uVar8 = uVar7;
    local_14 = uVar12;
  } while (cVar6 == '\0');
  return CONCAT31((int3)(uVar8 >> 8),1);
}



/* ===== 10002b7c  FUN_10002b7c  size=66 ===== */

undefined4 __cdecl FUN_10002b7c(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  pcVar1 = (char *)param_1[2];
  uVar4 = *param_1;
  iVar2 = param_1[1];
  if ((*pcVar1 != '\0') &&
     (uVar3 = (**(code **)(iVar2 + 0xc))(uVar4,&DAT_1004c470,4), (char)uVar3 != '\0')) {
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  *pcVar1 = param_2 == 10;
  uVar4 = (**(code **)(iVar2 + 0x10))(uVar4,param_2);
  return uVar4;
}



/* ===== 10002bbe  FUN_10002bbe  size=30 ===== */

void __cdecl FUN_10002bbe(undefined4 param_1,ushort *param_2,uint param_3)

{
  FUN_10002bdc(param_1,0x1004bbcc,param_2,param_3);
  return;
}



/* ===== 10002bdc  FUN_10002bdc  size=379 ===== */

undefined4 __fastcall FUN_10002bdc(undefined4 param_1,int param_2,ushort *param_3,uint param_4)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  uint local_24;
  code *local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  
  if ((param_4 & 1) == 0) {
    local_20 = *(code **)(param_2 + 0xc);
    local_14 = 0;
    local_1c = param_2;
    do {
      while( true ) {
        while( true ) {
          uVar6 = local_14;
          bVar2 = (byte)*param_3;
          uVar4 = (uint)bVar2;
          if (uVar4 == 0) {
            return 0;
          }
          puVar1 = (ushort *)((int)param_3 + 1);
          if ((char)bVar2 < '\0') break;
          uVar5 = (*local_20)(param_1,puVar1,uVar4);
          param_3 = (ushort *)(uVar4 + (int)puVar1);
          if ((char)uVar5 != '\0') goto LAB_10002d4d;
        }
        if (uVar4 == 0x80) break;
        local_30 = param_1;
        if (uVar4 == 0xc0) {
          local_24 = 0;
          local_28 = 0x60000020;
          local_2c = local_1c;
          uVar5 = (**(code **)(param_4 + 4 + local_14 * 8))
                            (*(undefined4 *)(param_4 + local_14 * 8),&local_30);
          if ((char)uVar5 != '\0') goto LAB_10002d4d;
          local_14 = uVar6 + 1;
          param_3 = puVar1;
        }
        else {
          local_28 = 0x60000020;
          if ((bVar2 & 1) != 0) {
            local_28 = *(undefined4 *)((int)param_3 + 1);
            puVar1 = (ushort *)((int)param_3 + 5);
          }
          param_3 = puVar1;
          if ((bVar2 & 2) == 0) {
            local_18 = 0;
          }
          else {
            local_18 = (uint)*param_3;
            param_3 = param_3 + 1;
          }
          if ((bVar2 & 4) == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = (uint)*param_3;
            param_3 = param_3 + 1;
          }
          if ((bVar2 & 8) != 0) {
            local_14 = (uint)*param_3;
            param_3 = param_3 + 1;
          }
          uVar4 = local_14;
          if ((bVar2 & 0x10) != 0) {
            local_18 = (uint)*(ushort *)(param_4 + 4 + local_18 * 8);
          }
          if ((bVar2 & 0x20) != 0) {
            uVar6 = (uint)*(ushort *)(param_4 + 4 + uVar6 * 8);
          }
          local_24 = local_18 | uVar6 << 0x10;
          local_2c = local_1c;
          uVar5 = (**(code **)(param_4 + 4 + local_14 * 8))
                            (*(undefined4 *)(param_4 + local_14 * 8),&local_30);
          if ((char)uVar5 != '\0') goto LAB_10002d4d;
          local_14 = uVar4 + 1;
        }
      }
      uVar3 = *(ushort *)((int)param_3 + 1);
      uVar5 = (*local_20)(param_1,(byte *)((int)param_3 + 3),(uint)uVar3);
      param_3 = (ushort *)((int)param_3 + uVar3 + 3);
    } while ((char)uVar5 == '\0');
LAB_10002d4d:
    uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  else {
    uVar5 = (**(code **)(param_2 + 0xc))(param_1,param_3,param_4 >> 1);
  }
  return uVar5;
}



/* ===== 10002d57  FUN_10002d57  size=156 ===== */

undefined8 __fastcall FUN_10002d57(byte param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar4 = (param_2 + 3U & 0xfffffffc) - param_2;
  uVar3 = 0;
  if (uVar4 == 0) {
LAB_10002d86:
    while ((uVar3 <= param_3 - 8U &&
           (uVar4 = *(uint *)(param_2 + uVar3) ^ (uint)param_1 * 0x1010101,
           uVar5 = *(uint *)(param_2 + 4 + uVar3) ^ (uint)param_1 * 0x1010101,
           (~((0x1010100 - uVar5 | uVar5) & (0x1010100 - uVar4 | uVar4)) & 0x80808080) == 0))) {
      uVar3 = uVar3 + 8;
    }
    uVar6 = FUN_10002df3(param_1,param_2 + uVar3,param_3 - uVar3);
    iVar2 = (int)(uVar6 >> 0x20);
    if ((uVar6 & 1) == 0) {
      uVar1 = 0;
      goto LAB_10002deb;
    }
    uVar6 = (ulonglong)(iVar2 + uVar3) << 0x20;
  }
  else {
    uVar6 = FUN_10002df3(param_1,param_2,uVar4);
    uVar3 = uVar4;
    if ((uVar6 & 1) == 0) goto LAB_10002d86;
  }
  iVar2 = (int)(uVar6 >> 0x20);
  uVar1 = 1;
LAB_10002deb:
  return CONCAT44(iVar2,uVar1);
}



/* ===== 10002df3  FUN_10002df3  size=39 ===== */

undefined8 __fastcall FUN_10002df3(char param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  for (iVar3 = 0;
      (uVar1 = 0, iVar2 = param_3, param_3 != iVar3 &&
      (uVar1 = 1, iVar2 = iVar3, param_1 != *(char *)(param_2 + iVar3))); iVar3 = iVar3 + 1) {
  }
  return CONCAT44(iVar2,uVar1);
}



/* ===== 10002e1a  FUN_10002e1a  size=44 ===== */

void __cdecl FUN_10002e1a(undefined4 *param_1,undefined4 *param_2)

{
  (**(code **)(param_2[1] + 0xc))
            (*param_2,(&PTR_s_Empty_1004f760)[*(byte *)*param_1],(&DAT_1004f758)[*(byte *)*param_1])
  ;
  return;
}



/* ===== 10002e46  FUN_10002e46  size=78 ===== */

void __fastcall FUN_10002e46(uint param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = 9;
  do {
    iVar3 = iVar1;
    uVar2 = param_1 >> 4;
    (&stack0xffffffea)[iVar3] = "0123456789abcdef"[param_1 & 0xf];
    param_1 = uVar2;
    iVar1 = iVar3 + -1;
  } while (uVar2 != 0);
  FUN_1000227a(param_2,1,"0x",2,&stack0xffffffea + iVar3,9 - (iVar3 + -1));
  return;
}



/* ===== 10002e94  FUN_10002e94  size=89 ===== */

undefined4 __cdecl FUN_10002e94(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint local_20 [4];
  
  iVar1 = param_2[1];
  uVar2 = *param_2;
  pcVar3 = *(code **)(iVar1 + 0x10);
  uVar4 = (*pcVar3)(uVar2,0x27);
  uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),1);
  if ((char)uVar4 == '\0') {
    FUN_10002eed(local_20,*param_1,'\x01','\0');
    uVar4 = FUN_100030f4(local_20,uVar2,iVar1);
    uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),1);
    if ((char)uVar4 == '\0') {
      uVar5 = (*pcVar3)(uVar2,0x27);
    }
  }
  return uVar5;
}



/* ===== 10002eed  FUN_10002eed  size=519 ===== */

void __fastcall FUN_10002eed(uint *param_1,uint param_2,char param_3,char param_4)

{
  uint uVar1;
  byte bVar2;
  
  if (param_2 == 0) {
    *(undefined2 *)param_1 = 0x305c;
LAB_10002ff5:
    *(undefined4 *)((int)param_1 + 6) = 0;
    *(undefined4 *)((int)param_1 + 2) = 0;
    *(undefined2 *)(param_1 + 3) = 0x200;
    return;
  }
  if (param_2 == 9) {
    *(undefined2 *)param_1 = 0x745c;
    goto LAB_10002ff5;
  }
  if (param_2 == 10) {
    *(undefined2 *)param_1 = 0x6e5c;
    goto LAB_10002ff5;
  }
  if (param_2 == 0xd) {
    *(undefined2 *)param_1 = 0x725c;
    goto LAB_10002ff5;
  }
  if (param_2 == 0x22) {
    if (param_4 != '\0') {
      *(undefined2 *)param_1 = 0x225c;
      goto LAB_10002ff5;
    }
  }
  else if (param_2 == 0x27) {
    if (param_3 != '\0') {
      *(undefined2 *)param_1 = 0x275c;
      goto LAB_10002ff5;
    }
  }
  else if (param_2 == 0x5c) {
    *(undefined2 *)param_1 = 0x5c5c;
    goto LAB_10002ff5;
  }
  if ((param_2 & 0x1ffffe) == 0xff9e || param_2 - 0x20 < 0x5f) goto LAB_10002f76;
  if (((param_2 - 0x7f < 0x21 || param_2 < 0x20) ||
      (param_2 - 0x100000 < 0xfffe || (param_2 - 0xf0000 < 0xfffe || param_2 - 0xe000 < 0x1900))) ||
     ((param_2 - 9 < 0x18 && ((0x80001fU >> (param_2 - 9 & 0x1f) & 1) != 0)))) goto LAB_10002fd7;
  if (param_2 < 0x85) goto LAB_10002f76;
  uVar1 = param_2 >> 8;
  if (uVar1 == 0) {
    bVar2 = (&DAT_1004cdc8)[param_2 & 0xff];
LAB_10003052:
    if ((bVar2 & 1) != 0) goto LAB_10002fd7;
  }
  else {
    if (uVar1 == 0x30) {
      bVar2 = param_2 == 0x3000;
      goto LAB_10003052;
    }
    if (uVar1 == 0x20) {
      bVar2 = (byte)(&DAT_1004cdc8)[param_2 & 0xff] >> 1;
      goto LAB_10003052;
    }
    if (uVar1 == 0x16) {
      bVar2 = param_2 == 0x1680;
      goto LAB_10003052;
    }
  }
  if (param_2 < 0x300) {
    if (param_2 < 0xad) goto LAB_10002f76;
  }
  else {
    uVar1 = FUN_10003128(param_2);
    if ((char)uVar1 != '\0') goto LAB_10002fd7;
  }
  uVar1 = FUN_100031cb(param_2);
  if (((char)uVar1 != '\0') || (uVar1 = FUN_1000326e(param_2), (char)uVar1 != '\0'))
  goto LAB_10002fd7;
  if (0x377 < param_2) {
    if (param_2 < 0x3fffe) {
      uVar1 = FUN_10003311(param_2);
      if ((char)uVar1 == '\0') goto LAB_10002f76;
    }
    else if ((param_2 - 0xe0100 < 0xf0 || param_2 - 0xe0020 < 0x60) || param_2 == 0xe0001)
    goto LAB_10002f76;
LAB_10002fd7:
    FUN_100033b4((undefined8 *)param_1,param_2);
    return;
  }
LAB_10002f76:
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 3) = 0x8180;
  return;
}



/* ===== 100030f4  FUN_100030f4  size=52 ===== */

void __fastcall FUN_100030f4(undefined4 *param_1,undefined4 param_2,int param_3)

{
  if (*(byte *)((int)param_1 + 0xd) < 0x81) {
    (**(code **)(param_3 + 0xc))
              (param_2,(int)param_1 + (uint)*(byte *)(param_1 + 3),
               (uint)*(byte *)((int)param_1 + 0xd) - (uint)*(byte *)(param_1 + 3));
  }
  else {
    (**(code **)(param_3 + 0x10))(param_2,*param_1);
  }
  return;
}



/* ===== 10003128  FUN_10003128  size=163 ===== */

uint __fastcall FUN_10003128(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = 0;
  for (uVar3 = 0x21; 1 < uVar3; uVar3 = uVar3 - (uVar3 >> 1)) {
    iVar1 = (uVar3 >> 1) + iVar2;
    if ((*(uint *)(&DAT_1004c1b4 + iVar1 * 4) & 0x1fffff) <= param_1) {
      iVar2 = iVar1;
    }
  }
  uVar3 = 0x30b;
  uVar4 = (uint)(*(int *)(&DAT_1004c1b4 + iVar2 * 4) << 0xb == param_1 << 0xb) + iVar2 +
          (uint)((uint)(*(int *)(&DAT_1004c1b4 + iVar2 * 4) << 0xb) < param_1 << 0xb);
  if ((uVar4 < 0x20) && (uVar3 = *(uint *)(&DAT_1004c1b8 + uVar4 * 4) >> 0x15, uVar4 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)(&DAT_1004c1b0 + uVar4 * 4) & 0x1fffff;
  }
  uVar4 = *(uint *)(&DAT_1004c1b4 + uVar4 * 4) >> 0x15;
  uVar6 = 0;
  while ((uVar3 - 1 != uVar4 &&
         (uVar6 = uVar6 + (byte)(&DAT_1004b7b9)[uVar4], uVar6 <= param_1 - uVar5))) {
    uVar4 = uVar4 + 1;
  }
  return uVar4 & 0xffffff01;
}



/* ===== 100031cb  FUN_100031cb  size=163 ===== */

uint __fastcall FUN_100031cb(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = 0;
  for (uVar3 = 0xc; 1 < uVar3; uVar3 = uVar3 - (uVar3 >> 1)) {
    iVar1 = (uVar3 >> 1) + iVar2;
    if ((*(uint *)(&DAT_1004c238 + iVar1 * 4) & 0x1fffff) <= param_1) {
      iVar2 = iVar1;
    }
  }
  uVar3 = (uint)(*(int *)(&DAT_1004c238 + iVar2 * 4) << 0xb == param_1 << 0xb) + iVar2 +
          (uint)((uint)(*(int *)(&DAT_1004c238 + iVar2 * 4) << 0xb) < param_1 << 0xb);
  if (uVar3 < 0xb) {
    uVar4 = *(uint *)(&DAT_1004c23c + uVar3 * 4) >> 0x15;
    if (uVar3 == 0) {
      uVar5 = 0;
      goto LAB_10003242;
    }
  }
  else {
    uVar4 = 0x23;
  }
  uVar5 = *(uint *)(&DAT_1004c234 + uVar3 * 4) & 0x1fffff;
LAB_10003242:
  uVar3 = *(uint *)(&DAT_1004c238 + uVar3 * 4) >> 0x15;
  uVar6 = 0;
  while ((uVar4 - 1 != uVar3 &&
         (uVar6 = uVar6 + (byte)(&DAT_1004bac4)[uVar3], uVar6 <= param_1 - uVar5))) {
    uVar3 = uVar3 + 1;
  }
  return uVar3 & 0xffffff01;
}



/* ===== 1000326e  FUN_1000326e  size=163 ===== */

uint __fastcall FUN_1000326e(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = 0;
  for (uVar3 = 0xb; 1 < uVar3; uVar3 = uVar3 - (uVar3 >> 1)) {
    iVar1 = (uVar3 >> 1) + iVar2;
    if ((*(uint *)(&DAT_1004c268 + iVar1 * 4) & 0x1fffff) <= param_1) {
      iVar2 = iVar1;
    }
  }
  uVar3 = (uint)(*(int *)(&DAT_1004c268 + iVar2 * 4) << 0xb == param_1 << 0xb) + iVar2 +
          (uint)((uint)(*(int *)(&DAT_1004c268 + iVar2 * 4) << 0xb) < param_1 << 0xb);
  if (uVar3 < 10) {
    uVar4 = *(uint *)(&DAT_1004c26c + uVar3 * 4) >> 0x15;
    if (uVar3 == 0) {
      uVar5 = 0;
      goto LAB_100032e5;
    }
  }
  else {
    uVar4 = 0x2b;
  }
  uVar5 = *(uint *)(&DAT_1004c264 + uVar3 * 4) & 0x1fffff;
LAB_100032e5:
  uVar3 = *(uint *)(&DAT_1004c268 + uVar3 * 4) >> 0x15;
  uVar6 = 0;
  while ((uVar4 - 1 != uVar3 &&
         (uVar6 = uVar6 + (byte)(&DAT_1004bae7)[uVar3], uVar6 <= param_1 - uVar5))) {
    uVar3 = uVar3 + 1;
  }
  return uVar3 & 0xffffff01;
}



/* ===== 10003311  FUN_10003311  size=163 ===== */

uint __fastcall FUN_10003311(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = 0;
  for (uVar3 = 0x3c; 1 < uVar3; uVar3 = uVar3 - (uVar3 >> 1)) {
    iVar1 = (uVar3 >> 1) + iVar2;
    if ((*(uint *)(&DAT_1004c0c4 + iVar1 * 4) & 0x1fffff) <= param_1) {
      iVar2 = iVar1;
    }
  }
  uVar3 = 0x5b5;
  uVar4 = (uint)(*(int *)(&DAT_1004c0c4 + iVar2 * 4) << 0xb == param_1 << 0xb) + iVar2 +
          (uint)((uint)(*(int *)(&DAT_1004c0c4 + iVar2 * 4) << 0xb) < param_1 << 0xb);
  if ((uVar4 < 0x3b) && (uVar3 = *(uint *)(&DAT_1004c0c8 + uVar4 * 4) >> 0x15, uVar4 == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)(&PTR_FUN_1004c0c0)[uVar4] & 0x1fffff;
  }
  uVar4 = *(uint *)(&DAT_1004c0c4 + uVar4 * 4) >> 0x15;
  uVar6 = 0;
  while ((uVar3 - 1 != uVar4 &&
         (uVar6 = uVar6 + (byte)(&DAT_1004b204)[uVar4], uVar6 <= param_1 - uVar5))) {
    uVar4 = uVar4 + 1;
  }
  return uVar4 & 0xffffff01;
}



/* ===== 100033b4  FUN_100033b4  size=177 ===== */

void __fastcall FUN_100033b4(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  undefined2 uStack_1c;
  undefined2 local_1a;
  undefined1 uStack_18;
  char cStack_17;
  char cStack_16;
  char cStack_15;
  char cStack_14;
  char cStack_13;
  undefined2 local_12;
  
  local_1a = 0;
  uStack_18 = 0;
  cStack_17 = "0123456789abcdef"[param_2 >> 0x14];
  uVar1 = 0x1f;
  if ((param_2 | 1) != 0) {
    for (; (param_2 | 1) >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar1 = (uVar1 ^ 0x1c) >> 2;
  cStack_16 = "0123456789abcdef"[param_2 >> 0x10 & 0xf];
  cStack_15 = "0123456789abcdef"[param_2 >> 0xc & 0xf];
  cStack_14 = "0123456789abcdef"[param_2 >> 8 & 0xf];
  cStack_13 = "0123456789abcdef"[param_2 >> 4 & 0xf];
  local_12 = CONCAT11(0x7d,"0123456789abcdef"[param_2 & 0xf]);
  *(undefined2 *)((int)&uStack_1c + uVar1) = 0x755c;
  *(undefined1 *)((int)&local_1a + uVar1) = 0x7b;
  *(undefined2 *)(param_1 + 1) = local_12;
  *param_1 = CONCAT17(cStack_13,
                      CONCAT16(cStack_14,
                               CONCAT15(cStack_15,
                                        CONCAT14(cStack_16,
                                                 CONCAT13(cStack_17,CONCAT12(uStack_18,local_1a)))))
                     );
  *(char *)((int)param_1 + 0xc) = (char)uVar1 + -2;
  *(undefined1 *)((int)param_1 + 0xd) = 10;
  return;
}



/* ===== 10003465  FUN_10003465  size=250 ===== */

void __fastcall FUN_10003465(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char local_12 [2];
  undefined2 local_10;
  
  if (((uint)param_2[2] >> 0x19 & 1) == 0) {
    if (((uint)param_2[2] >> 0x1a & 1) == 0) {
      bVar1 = *param_1;
      if (bVar1 < 10) {
        uVar3 = 3;
        bVar2 = bVar1;
      }
      else {
        local_10 = *(undefined2 *)("0" + (uint)(ushort)((ushort)bVar1 % 100) * 2);
        uVar3 = 1;
        bVar2 = bVar1 / 100;
      }
      if (bVar1 == 0 || bVar2 != 0) {
        local_12[uVar3] =
             "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
             [(CONCAT11(bVar2 != 0,bVar2) & 0xff) * 2];
        uVar3 = uVar3 - 1;
      }
      pcVar7 = local_12 + uVar3 + 1;
      uVar3 = uVar3 ^ 3;
      iVar6 = 0;
      pcVar5 = (char *)0x1;
      goto LAB_10003550;
    }
    iVar6 = 3;
    bVar1 = *param_1;
    do {
      iVar4 = iVar6;
      bVar2 = bVar1 >> 4;
      (&stack0xffffffeb)[iVar4] = (&DAT_1004c4a8)[bVar1 & 0xf];
      iVar6 = iVar4 + -1;
      bVar1 = bVar1 >> 4;
    } while (bVar2 != 0);
    iVar4 = iVar4 + -0x15;
  }
  else {
    iVar6 = 3;
    bVar1 = *param_1;
    do {
      iVar4 = iVar6;
      bVar2 = bVar1 >> 4;
      *(char *)((int)&local_10 + iVar4) = "0123456789abcdef"[bVar1 & 0xf];
      iVar6 = iVar4 + -1;
      bVar1 = bVar1 >> 4;
    } while (bVar2 != 0);
    iVar4 = iVar4 + -0x10;
  }
  pcVar7 = &stack0x00000000 + iVar4;
  uVar3 = 3 - iVar6;
  iVar6 = 2;
  pcVar5 = "0x";
LAB_10003550:
  FUN_1000227a(param_2,1,pcVar5,iVar6,pcVar7,uVar3);
  return;
}



/* ===== 1000355f  FUN_1000355f  size=20 ===== */

void __fastcall FUN_1000355f(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  
  FUN_10003573(param_2,param_1,param_3);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10003573  FUN_10003573  size=53 ===== */

void __fastcall FUN_10003573(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 *local_20;
  code *local_1c;
  undefined4 *local_18;
  code *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_20 = &local_c;
  local_18 = &local_10;
  local_1c = FUN_10002111;
  local_14 = FUN_10002111;
  local_10 = param_2;
  local_c = param_1;
  FUN_10002253(&DAT_1004c416,&local_20,param_3);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100035a8  FUN_100035a8  size=40 ===== */

void __fastcall
FUN_100035a8(void *param_1,size_t param_2,void *param_3,size_t param_4,undefined4 param_5)

{
  code *pcVar1;
  
  if (param_2 == param_4) {
    memcpy(param_1,param_3,param_2);
    return;
  }
  FUN_1000355f(param_2,param_4,param_5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100035d0  FUN_100035d0  size=26 ===== */

void __fastcall FUN_100035d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 local_5;
  
  FUN_10002718(param_1,param_2,&local_5,&DAT_1004bb24,param_3);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10003604  FUN_10003604  size=91 ===== */

void __fastcall FUN_10003604(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined **local_38;
  code *local_34;
  undefined4 *local_30;
  code *local_2c;
  undefined4 *local_28;
  code *local_24;
  undefined *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined *local_14;
  undefined4 local_10;
  undefined *local_c;
  
  local_30 = &local_10;
  local_28 = &local_18;
  local_c = &DAT_1004bb44;
  local_14 = &DAT_1004bb44;
  local_38 = &local_20;
  local_20 = &DAT_1004bf63;
  local_1c = 2;
  local_34 = FUN_1000275c;
  local_2c = FUN_10002772;
  local_24 = FUN_10002772;
  local_18 = param_2;
  local_10 = param_1;
  FUN_10002253(&DAT_1004bf65,&local_38,&PTR_s_C__Users_cid63__rustup_toolchain_1004f584);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10003671  FUN_10003671  size=47 ===== */

void __fastcall FUN_10003671(uint *param_1,undefined4 *param_2)

{
  if (((uint)param_2[2] >> 0x19 & 1) == 0) {
    if (((uint)param_2[2] >> 0x1a & 1) == 0) {
      FUN_10002111(param_1,param_2);
    }
    else {
      FUN_100036a0(*param_1,param_2);
    }
  }
  else {
    FUN_10002e46(*param_1,param_2);
  }
  return;
}



/* ===== 100036a0  FUN_100036a0  size=78 ===== */

void __fastcall FUN_100036a0(uint param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = 9;
  do {
    iVar3 = iVar1;
    uVar2 = param_1 >> 4;
    (&stack0xffffffea)[iVar3] = (&DAT_1004c4a8)[param_1 & 0xf];
    param_1 = uVar2;
    iVar1 = iVar3 + -1;
  } while (uVar2 != 0);
  FUN_1000227a(param_2,1,"0x",2,&stack0xffffffea + iVar3,9 - (iVar3 + -1));
  return;
}



/* ===== 100036ee  FUN_100036ee  size=29 ===== */

void FUN_100036ee(void)

{
  code *pcVar1;
  undefined *local_c;
  undefined1 local_8 [4];
  
  local_c = &DAT_1004f580;
  FUN_10003604(local_8,&local_c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000370b  FUN_1000370b  size=439 ===== */

void __cdecl FUN_1000370b(uint *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  int local_54;
  char local_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [24];
  
  local_38 = *param_1;
  uVar4 = param_1[1];
  local_54 = 0x14;
  uVar5 = local_38;
  local_3c = uVar4;
  while( true ) {
    local_44 = 0;
    local_48 = 999;
    local_50[0] = '\0';
    uVar7 = FUN_100038c2(local_50);
    uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
    if (uVar4 <= uVar3 && (uint)((uint)uVar7 < uVar5) <= uVar3 - uVar4) {
      lVar8 = CONCAT44(uVar4,uVar5);
      if (uVar4 != 0 || -uVar4 < (uint)(9 < uVar5)) {
        lVar8 = FUN_1003c797(uVar5,uVar4,100,0);
        *(undefined2 *)(auStack_28 + local_54 + -2) =
             *(undefined2 *)("0" + (uVar5 + (int)lVar8 * -100) * 2);
        local_54 = local_54 + -2;
      }
      local_38 = local_38 | local_3c;
      if ((local_38 == 0) || (lVar8 != 0)) {
        auStack_28[local_54 + -1] =
             "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
             [((uint)lVar8 & 0xf) * 2];
        local_54 = local_54 + -1;
      }
      FUN_1000227a(param_2,1,(char *)0x1,0,auStack_28 + local_54,0x14 - local_54);
      return;
    }
    local_44 = 0;
    local_48 = 10000;
    local_50[0] = '\0';
    local_2c = uVar5;
    lVar8 = FUN_100038c2(local_50);
    uVar5 = local_2c;
    if (lVar8 == 0) break;
    local_30 = uVar4;
    lVar9 = FUN_1003c797(local_2c,uVar4,(uint)lVar8,(uint)((ulonglong)lVar8 >> 0x20));
    uVar4 = (uint)((ulonglong)lVar9 >> 0x20);
    local_34 = (uint)lVar9;
    uVar3 = (uint)(lVar8 * lVar9);
    uVar6 = uVar5 - uVar3;
    uVar7 = FUN_1003c797(uVar6,(local_30 - (int)((ulonglong)(lVar8 * lVar9) >> 0x20)) -
                               (uint)(uVar5 < uVar3),100,0);
    uVar5 = (int)uVar7 * 2;
    if (199 < uVar5) {
      FUN_100026ca(uVar5,200,&PTR_s_C__Users_cid63__rustup_toolchain_1004bd60);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar1 = *(undefined2 *)("0" + (uVar6 + (int)uVar7 * -100) * 2);
    *(undefined2 *)(auStack_28 + local_54 + -4) = *(undefined2 *)("0" + uVar5);
    *(undefined2 *)(auStack_28 + local_54 + -2) = uVar1;
    local_54 = local_54 + -4;
    uVar5 = local_34;
  }
  FUN_100026b4(&PTR_s_C__Users_cid63__rustup_toolchain_1004bd60);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}



/* ===== 100038c2  FUN_100038c2  size=12 ===== */

undefined8 __fastcall FUN_100038c2(char *param_1)

{
  code *pcVar1;
  undefined4 in_EDX;
  
  if (*param_1 != '\x01') {
    return *(undefined8 *)(param_1 + 8);
  }
  FUN_100026ff(in_EDX,0x34,(uint)(byte)param_1[1],&PTR_s_C__Users_cid63__rustup_toolchain_1004bd60);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100038ce  FUN_100038ce  size=30 ===== */

void __fastcall FUN_100038ce(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  FUN_100026ff(param_2,0x34,(uint)*(byte *)(param_1 + 1),
               &PTR_s_C__Users_cid63__rustup_toolchain_1004bd60);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100038ec  FUN_100038ec  size=18 ===== */

void FUN_100038ec(undefined4 param_1)

{
  code *pcVar1;
  undefined4 in_ECX;
  int in_EDX;
  
  FUN_10002253(in_ECX,in_EDX * 2 + 1,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100038fe  FUN_100038fe  size=22 ===== */

void __fastcall FUN_100038fe(undefined4 param_1)

{
  code *pcVar1;
  
  FUN_10002253("attempt to divide by zero",0x33,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10003914  FUN_10003914  size=22 ===== */

void __fastcall FUN_10003914(undefined4 param_1)

{
  code *pcVar1;
  
  FUN_100038ec(param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000392a  FUN_1000392a  size=41 ===== */

uint __fastcall FUN_1000392a(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = (byte)param_1[3];
  if (bVar1 < *(byte *)((int)param_1 + 0xd)) {
    *(byte *)(param_1 + 3) = bVar1 + 1;
    if (*(byte *)((int)param_1 + 0xd) < 0x81) {
      uVar2 = (uint)*(byte *)((int)param_1 + (uint)bVar1);
    }
    else {
      uVar2 = *param_1;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* ===== 10003953  FUN_10003953  size=445 ===== */

void __fastcall FUN_10003953(int *param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar4 = param_2[1];
  if (uVar4 == 0) {
    *param_1 = 0;
    return;
  }
  iVar5 = *param_2;
  uVar10 = 0;
  while (uVar9 = uVar10, uVar10 = uVar9, uVar9 < uVar4) {
    bVar1 = *(byte *)(iVar5 + uVar9);
    uVar8 = (uint)bVar1;
    uVar10 = uVar9 + 1;
    if ((char)bVar1 < '\0') {
      cVar2 = (&DAT_1004eb98)[uVar8];
      if (cVar2 == '\x04') {
        pcVar6 = (char *)(iVar5 + uVar10);
        if (uVar4 <= uVar10) {
          pcVar6 = "";
        }
        cVar2 = *pcVar6;
        if (uVar8 == 0xf0) {
          if (0x2f < (byte)(cVar2 + 0x70U)) break;
        }
        else if (uVar8 == 0xf4) {
          if (-0x71 < cVar2) break;
        }
        else if ((2 < (byte)(bVar1 + 0xf)) || (-0x41 < cVar2)) break;
        pcVar6 = (char *)(iVar5 + 2 + uVar9);
        if (uVar4 <= uVar9 + 2) {
          pcVar6 = "";
        }
        uVar10 = uVar9 + 2;
        if (-0x41 < *pcVar6) break;
        pcVar6 = (char *)(iVar5 + 3 + uVar9);
        if (uVar4 <= uVar9 + 3) {
          pcVar6 = "";
        }
        uVar10 = uVar9 + 3;
        if (-0x41 < *pcVar6) break;
        uVar10 = uVar9 + 4;
      }
      else if (cVar2 == '\x03') {
        pbVar7 = (byte *)(iVar5 + uVar10);
        if (uVar4 <= uVar10) {
          pbVar7 = &DAT_1004bb12;
        }
        bVar3 = *pbVar7;
        if (uVar8 == 0xe0) {
          if ((bVar3 & 0xe0) != 0xa0) break;
        }
        else if (uVar8 == 0xed) {
          if (-0x61 < (char)bVar3) break;
        }
        else if (((0xb < (byte)(bVar1 + 0x1f)) && ((bVar1 & 0xfe) != 0xee)) || (-0x41 < (char)bVar3)
                ) break;
        pcVar6 = (char *)(iVar5 + 2 + uVar9);
        if (uVar4 <= uVar9 + 2) {
          pcVar6 = "";
        }
        uVar10 = uVar9 + 2;
        if (-0x41 < *pcVar6) break;
        uVar10 = uVar9 + 3;
      }
      else {
        if (cVar2 != '\x02') break;
        pcVar6 = (char *)(iVar5 + uVar10);
        if (uVar4 <= uVar10) {
          pcVar6 = "";
        }
        if (-0x41 < *pcVar6) break;
        uVar10 = uVar9 + 2;
      }
    }
  }
  *param_2 = iVar5 + uVar10;
  param_2[1] = uVar4 - uVar10;
  *param_1 = iVar5;
  param_1[1] = uVar9;
  param_1[2] = (int)(iVar5 + uVar9);
  param_1[3] = uVar10 - uVar9;
  return;
}



/* ===== 10003b10  FUN_10003b10  size=445 ===== */

void __fastcall FUN_10003b10(undefined4 *param_1,int param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_14;
  
  uVar8 = param_3 - 7;
  if (param_3 < 7) {
    uVar8 = 0;
  }
  uVar4 = 0;
LAB_10003b34:
  do {
    if (param_3 <= uVar4) {
      uVar5 = 0;
      param_1[1] = param_2;
      param_1[2] = param_3;
LAB_10003cc3:
      *param_1 = uVar5;
      return;
    }
    bVar1 = *(byte *)(param_2 + uVar4);
    uVar6 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      cVar2 = (&DAT_1004eb98)[uVar6];
      local_14 = 1;
      if (cVar2 == '\x02') {
        uVar7 = uVar4 + 1;
        if (param_3 <= uVar7) goto LAB_10003c98;
        uVar6 = 1;
        if (*(char *)(param_2 + uVar7) < -0x40) {
LAB_10003c80:
          uVar4 = uVar7 + 1;
          goto LAB_10003b34;
        }
      }
      else if (cVar2 == '\x03') {
        if (param_3 <= uVar4 + 1) goto LAB_10003c98;
        bVar3 = *(byte *)(param_2 + uVar4 + 1);
        if (uVar6 == 0xe0) {
          if ((bVar3 & 0xe0) == 0xa0) goto LAB_10003c4a;
        }
        else if (uVar6 == 0xed) {
          if ((char)bVar3 < -0x60) {
LAB_10003c4a:
            uVar7 = uVar4 + 2;
            if (uVar7 < param_3) {
              if (*(char *)(param_2 + uVar7) < -0x40) goto LAB_10003c80;
              goto LAB_10003ca5;
            }
            goto LAB_10003c98;
          }
        }
        else if ((((byte)(bVar1 + 0x1f) < 0xc) ||
                 (uVar6 = (uint)(bVar1 & 0xfe), (bVar1 & 0xfe) == 0xee)) && ((char)bVar3 < -0x40))
        goto LAB_10003c4a;
LAB_10003ca1:
        uVar6 = 1;
      }
      else {
        if (cVar2 != '\x04') goto LAB_10003ca1;
        if (param_3 <= uVar4 + 1) goto LAB_10003c98;
        cVar2 = *(char *)(param_2 + uVar4 + 1);
        if (uVar6 == 0xf0) {
          if (0x2f < (byte)(cVar2 + 0x70U)) goto LAB_10003ca1;
        }
        else if (uVar6 == 0xf4) {
          if (-0x71 < cVar2) goto LAB_10003ca1;
        }
        else if ((2 < (byte)(bVar1 + 0xf)) || (-0x41 < cVar2)) goto LAB_10003ca1;
        uVar6 = uVar4 + 2;
        if (uVar6 < param_3) {
          if (-0x41 < *(char *)(param_2 + uVar6)) {
LAB_10003ca5:
            uVar6 = 2;
            goto LAB_10003cab;
          }
          uVar7 = uVar4 + 3;
          if (uVar7 < param_3) {
            if (-0x41 < *(char *)(param_2 + uVar7)) {
              uVar6 = 3;
              goto LAB_10003cab;
            }
            goto LAB_10003c80;
          }
        }
LAB_10003c98:
        local_14 = 0;
      }
LAB_10003cab:
      param_1[1] = uVar4;
      param_1[2] = local_14 | (uVar6 & 0xff) << 8;
      uVar5 = 1;
      goto LAB_10003cc3;
    }
    uVar6 = uVar4;
    if ((-uVar4 - param_2 & 3) == 0) {
      while ((uVar6 < uVar8 &&
             (((*(uint *)(param_2 + 4 + uVar6) | *(uint *)(param_2 + uVar6)) & 0x80808080) == 0))) {
        uVar6 = uVar6 + 8;
      }
      uVar7 = uVar6;
      if (uVar6 < param_3) {
        uVar7 = param_3;
      }
      for (; (uVar4 = uVar7, uVar6 < param_3 && (uVar4 = uVar6, -1 < *(char *)(param_2 + uVar6)));
          uVar6 = uVar6 + 1) {
      }
    }
    else {
      uVar4 = uVar4 + 1;
    }
  } while( true );
}



/* ===== 10003d0e  FUN_10003d0e  size=297 ===== */

undefined8 __fastcall FUN_10003d0e(uint param_1,int param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char local_1c [4];
  undefined4 local_18;
  int local_14;
  
  iVar8 = 10;
  uVar6 = param_1;
  local_14 = param_2;
  while( true ) {
    local_18 = 999;
    local_1c[0] = '\0';
    uVar5 = FUN_1000268d(local_1c);
    iVar4 = local_14;
    if (uVar6 <= uVar5) {
      if (9 < uVar6) {
        *(undefined2 *)(local_14 + -2 + iVar8) = *(undefined2 *)("0" + (uVar6 % 100) * 2);
        iVar8 = iVar8 + -2;
        uVar6 = uVar6 / 100;
      }
      if ((param_1 == 0) || (uVar6 != 0)) {
        *(char *)(local_14 + -1 + iVar8) =
             "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
             [(uVar6 & 0xf) * 2];
        iVar8 = iVar8 + -1;
      }
      return CONCAT44(10 - iVar8,local_14 + iVar8);
    }
    local_18 = 10000;
    local_1c[0] = '\0';
    uVar5 = FUN_1000268d(local_1c);
    if (uVar5 == 0) break;
    uVar1 = (ulonglong)uVar6;
    uVar6 = uVar6 / uVar5;
    uVar7 = (uint)(uVar1 % (ulonglong)uVar5);
    iVar3 = (int)((uVar1 % (ulonglong)uVar5) / 100) * 2;
    if (9999 < uVar7) {
      FUN_100026ca(iVar3,200,&PTR_s_C__Users_cid63__rustup_toolchain_1004bc28);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *(undefined2 *)(iVar4 + -4 + iVar8) = *(undefined2 *)("0" + iVar3);
    *(undefined2 *)(iVar4 + -2 + iVar8) = *(undefined2 *)("0" + ((uVar7 & 0xffff) % 100) * 2);
    iVar8 = iVar8 + -4;
  }
  FUN_100026b4(&PTR_s_C__Users_cid63__rustup_toolchain_1004bc28);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}



/* ===== 10003e37  FUN_10003e37  size=458 ===== */

void __fastcall
FUN_10003e37(undefined4 *param_1,undefined4 param_2,undefined4 param_3,byte *param_4,uint param_5)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined **ppuVar13;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  if (param_5 == 1) {
    bVar1 = *param_4;
    param_1[0xc] = param_2;
    param_1[0xd] = param_3;
    param_1[0xe] = param_4;
    param_1[0xf] = 1;
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = param_3;
    *(byte *)(param_1 + 3) = bVar1;
    return;
  }
  uVar11 = FUN_10004001((int)param_4,param_5,'\0');
  uVar12 = FUN_10004001((int)param_4,param_5,'\x01');
  if ((uint)uVar12 < (uint)uVar11) {
    uVar12 = uVar11;
  }
  local_14 = (uint)((ulonglong)uVar12 >> 0x20);
  uVar5 = (uint)uVar12;
  if (param_5 < uVar5) {
    local_14 = 0;
    ppuVar13 = &PTR_s_C__Users_cid63__rustup_toolchain_1004bda0;
LAB_10003ff8:
    FUN_1000203d(local_14,uVar5,param_5,ppuVar13);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((CARRY4(local_14,uVar5)) || (param_5 < local_14 + uVar5)) {
    ppuVar13 = &PTR_s_C__Users_cid63__rustup_toolchain_1004bdb0;
    uVar5 = local_14 + uVar5;
    goto LAB_10003ff8;
  }
  bVar4 = FUN_1000201d(param_4,uVar5,param_4 + local_14,uVar5);
  if (bVar4) {
    uVar6 = FUN_10004093((int)param_4,param_5,local_14,'\0');
    local_20 = FUN_10004093((int)param_4,param_5,local_14,'\x01');
    local_1c = param_5;
    if (local_20 < uVar6) {
      local_20 = uVar6;
    }
    local_20 = param_5 - local_20;
    if (local_14 == 0) {
      local_14 = 0;
      uVar10 = 0;
      local_18 = 0;
      local_24 = 0;
      goto LAB_10003f79;
    }
    local_24 = 0;
    uVar6 = local_14;
  }
  else {
    local_14 = param_5 - uVar5;
    if (param_5 - uVar5 < uVar5) {
      local_14 = uVar5;
    }
    local_14 = local_14 + 1;
    local_1c = 0xffffffff;
    local_24 = 0xffffffff;
    uVar6 = param_5;
    local_20 = uVar5;
  }
  uVar10 = 0;
  local_18 = 0;
  pbVar9 = param_4;
  do {
    bVar1 = *pbVar9;
    uVar7 = 1 << (bVar1 & 0x1f);
    uVar8 = uVar7;
    uVar3 = 0 << (bVar1 & 0x1f) | 1U >> 0x20 - (bVar1 & 0x1f);
    if ((bVar1 & 0x20) != 0) {
      uVar8 = 0;
      uVar3 = uVar7;
    }
    pbVar9 = pbVar9 + 1;
    uVar10 = uVar10 | uVar8;
    local_18 = local_18 | uVar3;
    uVar6 = uVar6 - 1;
  } while (uVar6 != 0);
LAB_10003f79:
  param_1[0xc] = param_2;
  param_1[0xd] = param_3;
  param_1[0xe] = param_4;
  param_1[0xf] = param_5;
  *param_1 = 2;
  param_1[2] = uVar10;
  param_1[3] = local_18;
  param_1[4] = uVar5;
  param_1[5] = local_20;
  param_1[6] = local_14;
  param_1[7] = 0;
  param_1[8] = param_3;
  param_1[9] = local_24;
  param_1[10] = local_1c;
  return;
}



/* ===== 10004001  FUN_10004001  size=146 ===== */

undefined8 __fastcall FUN_10004001(int param_1,uint param_2,char param_3)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int local_14;
  
  local_14 = 0;
  iVar4 = 1;
  iVar5 = iVar4;
LAB_10004016:
  iVar7 = iVar5;
  iVar5 = 0;
  do {
    if (param_2 <= (uint)(iVar7 + iVar5)) {
      return CONCAT44(iVar4,local_14);
    }
    uVar8 = local_14 + iVar5;
    if (param_2 <= uVar8) {
      FUN_100026ca(uVar8,param_2,&PTR_s_C__Users_cid63__rustup_toolchain_1004bd70);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    bVar1 = *(byte *)(param_1 + iVar7 + iVar5);
    bVar2 = *(byte *)(param_1 + uVar8);
    if (bVar1 < bVar2) {
      if (param_3 == '\0') {
LAB_10004062:
        iVar5 = iVar5 + 1 + iVar7;
        iVar4 = iVar5 - local_14;
        goto LAB_10004016;
      }
    }
    else if ((param_3 != '\0') && (bVar2 < bVar1)) goto LAB_10004062;
    if (bVar1 != bVar2) break;
    iVar5 = iVar5 + 1;
    if (iVar5 == iVar4) {
      iVar6 = iVar5;
      iVar5 = 0;
    }
    else {
      iVar6 = 0;
    }
    iVar7 = iVar7 + iVar6;
  } while( true );
  iVar4 = 1;
  iVar5 = iVar7 + 1;
  local_14 = iVar7;
  goto LAB_10004016;
}



/* ===== 10004093  FUN_10004093  size=235 ===== */

uint __fastcall FUN_10004093(int param_1,uint param_2,uint param_3,char param_4)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined **ppuVar9;
  uint local_14;
  
  local_14 = 0;
  uVar4 = 1;
  uVar7 = 0;
  uVar5 = uVar4;
  do {
    if (param_2 <= uVar5 + uVar7) {
      return local_14;
    }
    uVar6 = (param_2 - uVar7) + ~uVar5;
    if (param_2 <= uVar6) {
      ppuVar9 = &PTR_s_C__Users_cid63__rustup_toolchain_1004bd80;
LAB_10004176:
      FUN_100026ca(uVar6,param_2,ppuVar9);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar8 = (~uVar7 + param_2) - local_14;
    if (param_2 <= uVar8) {
      ppuVar9 = &PTR_s_C__Users_cid63__rustup_toolchain_1004bd90;
      uVar6 = uVar8;
      goto LAB_10004176;
    }
    bVar1 = *(byte *)(param_1 + uVar6);
    bVar2 = *(byte *)(param_1 + uVar8);
    if (bVar1 < bVar2) {
      if (param_4 == '\0') goto LAB_1000410b;
LAB_1000411e:
      if (bVar1 == bVar2) {
        uVar7 = uVar7 + 1;
        if (uVar7 == uVar4) {
          uVar8 = 0;
        }
        else {
          uVar8 = uVar7;
          uVar7 = 0;
        }
        uVar6 = uVar7 + uVar5;
      }
      else {
        uVar8 = 0;
        uVar4 = 1;
        uVar6 = uVar5 + 1;
        local_14 = uVar5;
      }
    }
    else {
      if ((param_4 == '\0') || (bVar1 <= bVar2)) goto LAB_1000411e;
LAB_1000410b:
      uVar8 = 0;
      uVar6 = uVar7 + 1 + uVar5;
      uVar4 = uVar6 - local_14;
    }
    uVar7 = uVar8;
    uVar5 = uVar6;
    if (param_3 == uVar4) {
      return local_14;
    }
  } while( true );
}



/* ===== 100041b9  FUN_100041b9  size=22 ===== */

void __fastcall FUN_100041b9(int param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  code *pcVar1;
  
  FUN_100041cf(param_1,param_2,param_3,param_4,param_5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100041cf  FUN_100041cf  size=443 ===== */

void __fastcall FUN_100041cf(int param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint *local_40;
  code *local_3c;
  uint *local_38;
  code *local_34;
  uint *local_30;
  undefined1 *local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  uVar3 = param_4;
  uVar2 = param_3;
  local_18 = param_2;
  if (param_2 < param_3) {
    local_40 = &param_3;
    local_38 = &local_18;
    puVar4 = &DAT_1004bec4;
  }
  else if (param_2 < param_4) {
LAB_1000420b:
    local_40 = &param_4;
    local_38 = &local_18;
    puVar4 = &DAT_1004be62;
  }
  else {
    if (param_3 <= param_4) {
      if ((param_3 < param_2 && param_3 != 0) && (*(char *)(param_1 + param_3) < -0x40)) {
        local_24 = param_1;
        local_14 = FUN_1000438a(param_1,param_2,param_3);
        local_1c = FUN_100043ba(param_1,param_2,uVar2);
        uVar5 = param_5;
        local_20 = local_14;
        uVar6 = FUN_100043d3(local_14,local_1c,local_24,param_2,param_5);
        local_40 = (uint *)uVar6;
        local_3c = (code *)((int)((ulonglong)uVar6 >> 0x20) + (int)local_40);
        local_28 = FUN_1000287d((int *)&local_40);
        if (local_28 == 0xffffffff) {
LAB_10004381:
          FUN_10003914(uVar5);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        local_40 = &param_3;
        puVar4 = &DAT_1004bdc0;
      }
      else {
        if ((param_2 <= param_4 || param_4 == 0) || (-0x41 < *(char *)(param_1 + param_4)))
        goto LAB_1000420b;
        local_14 = FUN_1000438a(param_1,param_2,param_4);
        local_1c = FUN_100043ba(param_1,param_2,uVar3);
        uVar5 = param_5;
        local_20 = local_14;
        uVar6 = FUN_100043d3(local_14,local_1c,param_1,param_2,param_5);
        local_40 = (uint *)uVar6;
        local_3c = (code *)((int)((ulonglong)uVar6 >> 0x20) + (int)local_40);
        local_28 = FUN_1000287d((int *)&local_40);
        if (local_28 == 0xffffffff) goto LAB_10004381;
        local_40 = &param_4;
        puVar4 = &DAT_1004be12;
      }
      local_30 = &local_20;
      local_38 = &local_28;
      local_2c = &LAB_1000441d;
      local_34 = FUN_10002e94;
      goto LAB_10004250;
    }
    local_40 = &param_3;
    local_38 = &param_4;
    puVar4 = &DAT_1004be9d;
  }
  local_34 = FUN_10002111;
  uVar5 = param_5;
LAB_10004250:
  local_3c = FUN_10002111;
  FUN_10002253(puVar4,&local_40,uVar5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000438a  FUN_1000438a  size=48 ===== */

uint __fastcall FUN_1000438a(int param_1,uint param_2,uint param_3)

{
  if ((param_3 < param_2) && (param_2 = param_3, *(char *)(param_1 + param_3) < -0x40)) {
    if (*(char *)(param_1 + -1 + param_3) < -0x40) {
      param_2 = param_3 - 3;
      if (-0x41 < *(char *)(param_1 + -2 + param_3)) {
        param_2 = param_3 - 2;
      }
    }
    else {
      param_2 = param_3 - 1;
    }
  }
  return param_2;
}



/* ===== 100043ba  FUN_100043ba  size=25 ===== */

uint __fastcall FUN_100043ba(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  for (; (uVar1 = param_2, param_3 < param_2 &&
         (uVar1 = param_3, *(char *)(param_1 + param_3) < -0x40)); param_3 = param_3 + 1) {
  }
  return uVar1;
}



/* ===== 100043d3  FUN_100043d3  size=74 ===== */

undefined8 __fastcall
FUN_100043d3(uint param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  code *pcVar1;
  
  if (((param_1 <= param_2) && (param_2 <= param_4)) &&
     ((param_1 == param_4 ||
      (((param_1 == 0 || (-0x41 < *(char *)(param_3 + param_1))) &&
       ((param_2 == param_4 || (-0x41 < *(char *)(param_3 + param_2))))))))) {
    return CONCAT44(param_2 - param_1,param_3 + param_1);
  }
  FUN_100041b9(param_3,param_4,param_1,param_2,param_5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000445f  FUN_1000445f  size=10 ===== */

void FUN_1000445f(void)

{
  code *pcVar1;
  
  FUN_10004469();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10004469  FUN_10004469  size=39 ===== */

void FUN_10004469(void)

{
  code *pcVar1;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined1 local_5;
  
  local_10 = &local_5;
  local_c = &LAB_10004490;
  FUN_10002253(&DAT_1004dce8,&local_10,&PTR_s_C__Users_cid63__rustup_toolchain_1004f140);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100044a5  FUN_100044a5  size=26 ===== */

void FUN_100044a5(void)

{
  code *pcVar1;
  
  FUN_10002253("user-provided comparison function does not correctly implement a total orderC:\\Users\\cid63\\.rustup\\toolchains\\nightly-x86_64-pc-windows-gnu\\lib\\rustlib\\src\\rust\\library\\core\\src\\slice\\sort\\shared\\smallsort.rs"
               ,0x99,&DAT_1004c368);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100044db  FUN_100044db  size=422 ===== */

undefined4 __fastcall FUN_100044db(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar4;
  undefined8 uVar5;
  uint local_3c [3];
  char local_30;
  char local_2f;
  code *local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  
  local_2c = *(code **)(param_4 + 0x10);
  uVar5 = CONCAT44(0x22,param_3);
  cVar1 = (*local_2c)(param_3);
  uVar3 = CONCAT31((int3)((ulonglong)uVar5 >> 8),1);
  if (cVar1 == '\0') {
    local_18 = 0;
    local_14 = 0;
    local_20 = param_2;
    local_1c = param_1;
    while (uVar4 = local_14, param_2 != 0) {
      uVar4 = 0;
      while( true ) {
        if (param_2 == uVar4) {
          uVar4 = local_14 + param_2;
          goto LAB_10004640;
        }
        cVar1 = *(char *)(param_1 + uVar4);
        if ((((byte)(cVar1 + 0x81U) < 0xa1) || (cVar1 == '\"')) || (cVar1 == '\\')) break;
        uVar4 = uVar4 + 1;
      }
      local_14 = local_14 + uVar4;
      local_28 = param_1 + uVar4;
      local_24 = param_1 + param_2;
      uVar4 = FUN_1000287d(&local_28);
      if (uVar4 != 0xffffffff) {
        FUN_10002eed(local_3c,uVar4,'\0','\x01');
        if ((char)(local_2f - local_30) != '\x01') {
          uVar5 = FUN_100043d3(local_18,local_14,local_1c,local_20,
                               &PTR_s_C__Users_cid63__rustup_toolchain_1004c4b8);
          cVar1 = (**(code **)(param_4 + 0xc))(param_3,uVar5);
          iVar2 = extraout_ECX;
          if ((cVar1 != '\0') ||
             (iVar2 = param_4, cVar1 = FUN_100030f4(local_3c,param_3,param_4), cVar1 != '\0')) {
            return CONCAT31((int3)((uint)iVar2 >> 8),1);
          }
          iVar2 = 1;
          if ((0x7f < uVar4) && (iVar2 = 2, 0x7ff < uVar4)) {
            iVar2 = 4 - (uint)(uVar4 < 0x10000);
          }
          local_18 = iVar2 + local_14;
        }
        iVar2 = 1;
        if ((0x7f < uVar4) && (iVar2 = 2, 0x7ff < uVar4)) {
          iVar2 = 4 - (uint)(uVar4 < 0x10000);
        }
        local_14 = local_14 + iVar2;
      }
      param_1 = local_28;
      param_2 = local_24 - local_28;
    }
LAB_10004640:
    uVar5 = FUN_100043d3(local_18,uVar4,local_1c,local_20,
                         &PTR_s_C__Users_cid63__rustup_toolchain_1004c4c8);
    cVar1 = (**(code **)(param_4 + 0xc))(param_3,uVar5);
    uVar3 = CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1);
    if (cVar1 == '\0') {
      uVar3 = (*local_2c)(param_3,0x22);
    }
  }
  return uVar3;
}



/* ===== 100046c9  FUN_100046c9  size=278 ===== */

undefined4 __fastcall FUN_100046c9(byte *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  bool bVar6;
  undefined4 local_34;
  int local_30;
  undefined1 *local_2c;
  undefined4 *local_28;
  undefined *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 local_11;
  
  uVar3 = (**(code **)(param_3[1] + 0xc))(*param_3,"[",1);
  uVar5 = 0;
  do {
    bVar6 = param_2 == 0;
    param_2 = param_2 + -1;
    if (bVar6) {
      uVar4 = CONCAT31((int3)(uVar5 >> 8),1);
      if ((uVar3 & 1) == 0) {
        uVar4 = (**(code **)(param_3[1] + 0xc))(*param_3,"]",1);
      }
      return uVar4;
    }
    uVar1 = uVar3 & 1;
    uVar3 = 1;
    if (uVar1 == 0) {
      if ((*(byte *)((int)param_3 + 10) & 0x80) == 0) {
        if ((uVar5 & 1) != 0) {
          cVar2 = (**(code **)(param_3[1] + 0xc))(*param_3,&DAT_1004c9b2,2);
          uVar3 = 1;
          uVar5 = extraout_ECX;
          if (cVar2 != '\0') goto LAB_100047b3;
        }
        uVar3 = FUN_10003465(param_1,param_3);
        uVar5 = extraout_ECX_00;
      }
      else {
        local_18 = param_3[1];
        uVar4 = *param_3;
        if ((uVar5 & 1) == 0) {
          cVar2 = (**(code **)(local_18 + 0xc))(uVar4,&DAT_1004e6b4,1);
          uVar3 = 1;
          uVar5 = extraout_ECX_01;
          if (cVar2 != '\0') goto LAB_100047b3;
        }
        local_1c = param_3[3];
        local_11 = 1;
        local_30 = local_18;
        local_2c = &local_11;
        local_20 = param_3[2];
        local_28 = &local_34;
        local_24 = &DAT_1004bbcc;
        local_34 = uVar4;
        cVar2 = FUN_10003465(param_1,&local_28);
        if (cVar2 == '\0') {
          uVar3 = (**(code **)(local_24 + 0xc))(local_28,&DAT_1004bbc8,2);
          uVar5 = extraout_ECX_03;
        }
        else {
          uVar3 = 1;
          uVar5 = extraout_ECX_02;
        }
      }
    }
LAB_100047b3:
    param_1 = param_1 + 1;
    uVar5 = CONCAT31((int3)(uVar5 >> 8),1);
  } while( true );
}



/* ===== 100047df  FUN_100047df  size=65 ===== */

void __cdecl FUN_100047df(uint *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  byte local_10 [4];
  
  if ((*(byte *)((int)param_2 + 0xb) & 0x18) == 0) {
    (**(code **)(param_2[1] + 0x10))(*param_2,*param_1);
  }
  else {
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    uVar1 = FUN_10001f6c(*param_1,local_10);
    FUN_10002788(param_2,(char *)uVar1,(char *)((ulonglong)uVar1 >> 0x20));
  }
  return;
}



/* ===== 10004820  FUN_10004820  size=49 ===== */

void FUN_10004820(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_10023cc4(0x4d8);
  if (pvVar2 != (LPVOID)0x0) {
    *(undefined4 *)((int)pvVar2 + 0x4d0) = 0;
    *(undefined2 *)((int)pvVar2 + 0x4d6) = 0;
    return;
  }
  FUN_100018fb(8,0x4d8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10004851  FUN_10004851  size=49 ===== */

void FUN_10004851(void)

{
  code *pcVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_10023cc4(0x508);
  if (pvVar2 != (LPVOID)0x0) {
    *(undefined4 *)((int)pvVar2 + 0x4d0) = 0;
    *(undefined2 *)((int)pvVar2 + 0x4d6) = 0;
    return;
  }
  FUN_100018fb(8,0x508);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10004882  FUN_10004882  size=48 ===== */

void __fastcall FUN_10004882(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x4d6);
  for (iVar3 = 0; uVar1 + 1 != iVar3; iVar3 = iVar3 + 1) {
    iVar2 = *(int *)(param_1 + 0x4d8 + iVar3 * 4);
    *(int *)(iVar2 + 0x4d0) = param_1;
    *(short *)(iVar2 + 0x4d4) = (short)iVar3;
  }
  return;
}



/* ===== 100048b2  FUN_100048b2  size=126 ===== */

void __fastcall
FUN_100048b2(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *param_2;
  uVar2 = param_2[2];
  uVar4 = (uint)*(ushort *)(iVar1 + 0x4d6);
  if (uVar2 + 1 <= uVar4) {
    memmove((void *)(iVar1 + (uVar2 + 1) * 8),(void *)(iVar1 + uVar2 * 8),(uVar4 - uVar2) * 8);
  }
  *(undefined4 *)(iVar1 + uVar2 * 8) = param_3;
  *(undefined4 *)(iVar1 + 4 + uVar2 * 8) = param_4;
  FUN_10004930(iVar1 + 0x58,uVar4 + 1,uVar2,param_5);
  *(short *)(iVar1 + 0x4d6) = (short)(uVar4 + 1);
  iVar3 = param_2[1];
  *param_1 = iVar1;
  param_1[1] = iVar3;
  param_1[2] = uVar2;
  return;
}



/* ===== 10004930  FUN_10004930  size=66 ===== */

void __fastcall FUN_10004930(int param_1,uint param_2,uint param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_3 + 1 < param_2) {
    memmove((void *)((param_3 + 1) * 0x68 + param_1),(void *)(param_3 * 0x68 + param_1),
            (param_2 + ~param_3) * 0x68);
  }
  puVar2 = (undefined1 *)(param_1 + param_3 * 0x68);
  for (iVar1 = 0x68; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}



/* ===== 10004972  FUN_10004972  size=8 ===== */

undefined4 __fastcall FUN_10004972(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  
  if (param_2 < 0xc) {
    return param_1;
  }
  FUN_1000203d(0,param_2,0xb,&PTR_s_C__Users_cid63__rustup_toolchain_1004c758);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000497a  FUN_1000497a  size=21 ===== */

void __fastcall FUN_1000497a(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  
  FUN_1000203d(0,param_2,0xb,&PTR_s_C__Users_cid63__rustup_toolchain_1004c758);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000498f  FUN_1000498f  size=47 ===== */

void __fastcall FUN_1000498f(void *param_1,int param_2,void *param_3,int param_4)

{
  code *pcVar1;
  
  if (param_2 == param_4) {
    memcpy(param_3,param_1,param_2 << 3);
    return;
  }
  FUN_100038ec(&PTR_s_C__Users_cid63__rustup_toolchain_1004c63c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100049be  FUN_100049be  size=8 ===== */

undefined4 __fastcall FUN_100049be(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  
  if (param_2 < 0xc) {
    return param_1;
  }
  FUN_1000203d(0,param_2,0xb,&PTR_s_C__Users_cid63__rustup_toolchain_1004c768);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100049c6  FUN_100049c6  size=21 ===== */

void __fastcall FUN_100049c6(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  
  FUN_1000203d(0,param_2,0xb,&PTR_s_C__Users_cid63__rustup_toolchain_1004c768);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100049db  FUN_100049db  size=47 ===== */

void __fastcall FUN_100049db(void *param_1,int param_2,void *param_3,int param_4)

{
  code *pcVar1;
  
  if (param_2 == param_4) {
    memcpy(param_3,param_1,param_2 * 0x68);
    return;
  }
  FUN_100038ec(&PTR_s_C__Users_cid63__rustup_toolchain_1004c63c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10004a0a  FUN_10004a0a  size=207 ===== */

void __fastcall
FUN_10004a0a(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5,
            undefined4 param_6)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x4d6);
  uVar3 = (uint)uVar1;
  if (param_2 + 1 <= uVar3) {
    memmove((void *)(param_1 + (param_2 + 1) * 8),(void *)(param_1 + param_2 * 8),
            (uVar3 - param_2) * 8);
  }
  *(undefined4 *)(param_1 + param_2 * 8) = param_3;
  *(undefined4 *)(param_1 + 4 + param_2 * 8) = param_4;
  FUN_10004930(param_1 + 0x58,uVar3 + 1,param_2,param_5);
  if (param_2 + 2 < uVar3 + 2) {
    memmove((void *)(param_1 + 0x4d8 + (param_2 + 2) * 4),
            (void *)(param_1 + 0x4d8 + (param_2 + 1) * 4),(uVar3 - param_2) * 4);
  }
  *(undefined4 *)(param_1 + 0x4dc + param_2 * 4) = param_6;
  *(ushort *)(param_1 + 0x4d6) = uVar1 + 1;
  for (iVar4 = param_2 + 0x137; iVar4 - 0x136U < uVar3 + 2; iVar4 = iVar4 + 1) {
    iVar2 = *(int *)(param_1 + iVar4 * 4);
    *(int *)(iVar2 + 0x4d0) = param_1;
    *(short *)(iVar2 + 0x4d4) = (short)(iVar4 - 0x136U);
  }
  return;
}



/* ===== 10004ad9  FUN_10004ad9  size=146 ===== */

int __fastcall FUN_10004ad9(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  do {
    iVar2 = (uint)*(ushort *)(param_1 + 0x4d6) * 8;
    uVar3 = 0xffffffff;
    do {
      uVar4 = (uint)*(ushort *)(param_1 + 0x4d6);
      if (iVar2 == 0) goto LAB_10004b41;
      uVar4 = *(uint *)(param_1 + 0xc + uVar3 * 8);
      uVar1 = *(uint *)(param_1 + 8 + uVar3 * 8);
      bVar5 = uVar4 < param_4 || uVar4 - param_4 < (uint)(uVar1 < param_3);
      bVar6 = param_4 < uVar4 || param_4 - uVar4 < (uint)(param_3 < uVar1);
      uVar4 = uVar3 + 1;
      iVar2 = iVar2 + -8;
      uVar3 = uVar4;
    } while ((char)(bVar5 - bVar6) == '\x01');
    if (bVar5 == bVar6) {
      return param_1 + 0x58 + uVar4 * 0x68;
    }
LAB_10004b41:
    bVar5 = param_2 == 0;
    param_2 = param_2 + -1;
    if (bVar5) {
      return 0;
    }
    param_1 = *(int *)(param_1 + 0x4d8 + uVar4 * 4);
  } while( true );
}



/* ===== 10004b6b  FUN_10004b6b  size=24 ===== */

void __fastcall FUN_10004b6b(char *param_1)

{
  if (*param_1 != '\0') {
    FUN_10004bb4(*(int *)(param_1 + 4),*(LPVOID *)(param_1 + 8));
    return;
  }
  return;
}



/* ===== 10004b83  FUN_10004b83  size=13 ===== */

void __fastcall FUN_10004b83(uint *param_1)

{
  FUN_10004b90(param_1,0x68);
  return;
}



/* ===== 10004b90  FUN_10004b90  size=36 ===== */

void __fastcall FUN_10004b90(uint *param_1,uint param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_10001953(param_1,*param_1,1,&DAT_00000008,param_2);
  if ((int)uVar2 == -1) {
    return;
  }
  FUN_100019be((int)uVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10004bb4  FUN_10004bb4  size=16 ===== */

undefined4 __fastcall FUN_10004bb4(int param_1,LPVOID param_2)

{
  undefined4 uVar1;
  
  uVar1 = 8;
  FUN_10001c40(param_1,param_2,8,0x10);
  return uVar1;
}



/* ===== 10004bc4  FUN_10004bc4  size=61 ===== */

void __fastcall FUN_10004bc4(uint *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1[2];
  if (uVar2 == *param_1) {
    FUN_10004c01(param_1);
  }
  uVar3 = param_1[1];
  uVar1 = *param_2;
  *(undefined8 *)(uVar3 + 8 + uVar2 * 0x10) = param_2[1];
  *(undefined8 *)(uVar3 + uVar2 * 0x10) = uVar1;
  param_1[2] = uVar2 + 1;
  return;
}



/* ===== 10004c01  FUN_10004c01  size=13 ===== */

void __fastcall FUN_10004c01(uint *param_1)

{
  FUN_10004b90(param_1,0x10);
  return;
}



/* ===== 10004c0e  FUN_10004c0e  size=26 ===== */

undefined8 __fastcall FUN_10004c0e(int *param_1)

{
  uint uVar1;
  code *pcVar2;
  
  if (*param_1 == 1) {
    return *(undefined8 *)(param_1 + 2);
  }
  uVar1 = param_1[1];
  if (uVar1 < 6) {
    return CONCAT44(uVar1,param_1 + 2);
  }
  FUN_1000203d(0,uVar1,5,&PTR_s_C__Users_cid63__cargo_registry_s_1004c7f8);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}



/* ===== 10004c28  FUN_10004c28  size=21 ===== */

void __fastcall FUN_10004c28(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  
  FUN_1000203d(0,param_2,5,&PTR_s_C__Users_cid63__cargo_registry_s_1004c7f8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10004c3d  FUN_10004c3d  size=35 ===== */

void __fastcall FUN_10004c3d(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  for (iVar2 = 0; param_3 != iVar2; iVar2 = iVar2 + 1) {
    uVar1 = *(undefined4 *)(param_1 + iVar2 * 4);
    *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_2 + iVar2 * 4);
    *(undefined4 *)(param_2 + iVar2 * 4) = uVar1;
  }
  return;
}



/* ===== 10004c60  FUN_10004c60  size=52 ===== */

void __fastcall FUN_10004c60(int param_1,uint param_2,uint *param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = FUN_10004c94(param_1,param_2,uVar1,uVar2,param_4,param_5);
  if ((int)uVar3 != 0) {
    *param_3 = uVar1 + param_4;
    param_3[1] = uVar2 + param_5 + (uint)CARRY4(uVar1,param_4);
  }
  return;
}



/* ===== 10004c94  FUN_10004c94  size=68 ===== */

undefined8 __fastcall
FUN_10004c94(int param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int iVar1;
  
  if (param_5 == 0 && param_6 == 0) {
    param_5 = 0;
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
    if ((param_4 == 0) && (param_3 <= param_2 && param_6 == 0)) {
      iVar1 = 0;
      if (param_5 <= param_2 - param_3) {
        iVar1 = param_1 + param_3;
      }
    }
  }
  return CONCAT44(param_5,iVar1);
}



/* ===== 10004cd8  FUN_10004cd8  size=180 ===== */

undefined8 __fastcall FUN_10004cd8(uint *param_1,uint param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  
  uVar2 = 0;
  if (param_2 == 0) {
    return 0;
  }
  puVar1 = (uint *)((int)param_1 + param_2);
  puVar3 = param_1;
  if (param_2 < 4) {
    for (; puVar3 < puVar1; puVar3 = (uint *)((int)puVar3 + 1)) {
      if ((char)*puVar3 == '\0') goto LAB_10004d82;
    }
  }
  else if ((~(0x1010100 - *param_1 | *param_1) & 0x80808080) == 0) {
    puVar3 = (uint *)(((uint)param_1 & 0xfffffffc) + 4);
    if (param_2 < 9) {
      for (; puVar3 < puVar1; puVar3 = (uint *)((int)puVar3 + 1)) {
        if ((char)*puVar3 == '\0') goto LAB_10004d82;
      }
    }
    else {
      while (((puVar3 <= puVar1 + -2 && ((~(0x1010100 - *puVar3 | *puVar3) & 0x80808080) == 0)) &&
             ((~(0x1010100 - puVar3[1] | puVar3[1]) & 0x80808080) == 0))) {
        puVar3 = puVar3 + 2;
      }
      for (; puVar3 < puVar1; puVar3 = (uint *)((int)puVar3 + 1)) {
        if ((char)*puVar3 == '\0') goto LAB_10004d82;
      }
    }
  }
  else {
    for (; puVar3 < puVar1; puVar3 = (uint *)((int)puVar3 + 1)) {
      if ((char)*puVar3 == '\0') goto LAB_10004d82;
    }
  }
LAB_10004d87:
  return CONCAT44(puVar3,uVar2);
LAB_10004d82:
  puVar3 = (uint *)((int)puVar3 - (int)param_1);
  uVar2 = 1;
  goto LAB_10004d87;
}



/* ===== 10004d8c  FUN_10004d8c  size=34 ===== */

undefined8 __fastcall FUN_10004d8c(void *param_1,uint param_2,void *param_3,uint param_4)

{
  bool bVar1;
  undefined4 uVar2;
  undefined3 extraout_var;
  
  if (param_2 < param_4) {
    uVar2 = 0;
  }
  else {
    bVar1 = FUN_10004dae(param_3,param_4,param_1,param_4);
    uVar2 = CONCAT31(extraout_var,bVar1);
  }
  return CONCAT44(param_4,uVar2);
}



/* ===== 10004dae  FUN_10004dae  size=32 ===== */

bool __fastcall FUN_10004dae(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 == param_4) {
    iVar1 = memcmp(param_1,param_3,param_2);
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}



/* ===== 10004dce  FUN_10004dce  size=48 ===== */

undefined8 __fastcall FUN_10004dce(void *param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  uint uVar2;
  byte local_14 [4];
  
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  local_14[3] = 0;
  uVar1 = FUN_10001f6c(param_3,local_14);
  uVar2 = (uint)((ulonglong)uVar1 >> 0x20);
  uVar1 = FUN_10004d8c(param_1,param_2,(void *)uVar1,uVar2);
  return CONCAT44(uVar2,(int)uVar1);
}



/* ===== 10004dfe  FUN_10004dfe  size=680 ===== */

void __fastcall FUN_10004dfe(int *param_1,int *param_2)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  
  local_14 = param_2;
  if (*param_2 == 0) {
    if (*(char *)((int)param_2 + 0xe) == '\0') {
      bVar1 = *(byte *)(param_2 + 3);
      *(byte *)(param_2 + 3) = bVar1 ^ 1;
      uVar7 = param_2[1];
      uVar8 = FUN_100050a6(param_2[0xc],param_2[0xd],uVar7,
                           &PTR_s_C__Users_cid63__rustup_toolchain_1004f6c4);
      local_4c = (int)uVar8;
      local_48 = (int)((ulonglong)uVar8 >> 0x20) + local_4c;
      uVar3 = FUN_100050d3(&local_4c);
      if (bVar1 == 0) {
        if (uVar3 == 0xffffffff) {
          *(undefined1 *)((int)local_14 + 0xe) = 1;
          iVar4 = 2;
        }
        else {
          iVar4 = 1;
          iVar6 = iVar4;
          if (0x7f < uVar3) {
            if (uVar3 < 0x800) {
              iVar6 = 2;
            }
            else {
              iVar6 = 4 - (uint)(uVar3 < 0x10000);
            }
          }
          param_1[1] = uVar7;
          param_1[2] = iVar6 + uVar7;
          local_14[1] = iVar6 + uVar7;
        }
      }
      else {
        param_1[1] = uVar7;
        param_1[2] = uVar7;
        iVar4 = 0;
      }
      *param_1 = iVar4;
      return;
    }
  }
  else if (*param_2 == 1) {
    uVar7 = param_2[1];
    if (uVar7 < (uint)param_2[0xd]) {
      if (*(char *)(param_2[0xc] + uVar7) == (char)param_2[3]) {
        param_1[1] = uVar7;
        param_1[2] = uVar7 + 1;
        *param_1 = 0;
        param_2[1] = uVar7 + 1;
        return;
      }
      uVar3 = FUN_1000514b(param_2[0xc],param_2[0xd],uVar7 + 1);
      param_1[1] = uVar7;
      param_1[2] = uVar3;
      param_2[1] = uVar3;
      *param_1 = 1;
      return;
    }
  }
  else {
    local_24 = param_2[0xd];
    local_1c = param_2[7];
    if (local_1c != local_24) {
      local_30 = param_2[0xe];
      local_2c = param_2[0xc];
      local_18 = param_2[9];
      local_38 = param_2[0xf];
      local_34 = local_2c + local_1c;
      local_20 = local_1c + local_38;
      local_3c = local_1c + 1;
      local_40 = local_18;
      uVar7 = local_1c;
LAB_10004eee:
      local_44 = local_40;
      if (local_18 == 0xffffffff) {
        local_44 = 0;
      }
LAB_10004efd:
      do {
        uVar5 = (local_38 - 1) + uVar7;
        uVar3 = local_24;
        local_28 = param_1;
        if ((local_24 <= uVar5) || (uVar3 = uVar7, local_1c != uVar7)) {
          uVar7 = FUN_1000514b(local_2c,local_24,uVar3);
          if (uVar3 < uVar7) {
            uVar3 = uVar7;
          }
          param_2[7] = uVar3;
          local_28[1] = local_1c;
          local_28[2] = uVar7;
          *local_28 = 1;
          return;
        }
        bVar1 = *(byte *)(local_2c + uVar5);
        uVar7 = (uint)param_2[2] >> (bVar1 & 0x1f);
        if ((bVar1 & 0x20) != 0) {
          uVar7 = (uint)param_2[3] >> (bVar1 & 0x1f);
        }
        if ((uVar7 & 1) == 0) {
          param_2[7] = local_20;
          uVar7 = local_20;
        }
        else {
          uVar3 = param_2[4];
          uVar5 = local_40;
          if (local_40 < uVar3) {
            uVar5 = uVar3;
          }
          if (local_18 == 0xffffffff) {
            uVar5 = uVar3;
          }
          do {
            uVar7 = uVar5;
            if (local_38 <= uVar7) goto LAB_10004f8d;
            uVar5 = uVar7 + 1;
          } while (*(char *)(local_30 + uVar7) == *(char *)(local_34 + uVar7));
          uVar7 = (local_3c - uVar3) + uVar7;
          param_2[7] = uVar7;
        }
      } while (local_18 == 0xffffffff);
      local_40 = 0;
      goto LAB_10004fd0;
    }
  }
  *param_1 = 2;
  return;
LAB_10004f8d:
  do {
    uVar7 = uVar3 - 1;
    if (uVar3 <= local_44) {
      param_2[7] = local_20;
      if (local_18 != 0xffffffff) {
        param_2[9] = 0;
      }
      param_1[1] = local_1c;
      param_1[2] = local_20;
      *param_1 = 0;
      return;
    }
    if (local_38 <= uVar7) {
      FUN_100026ca(uVar7,local_38,&PTR_s_C__Users_cid63__rustup_toolchain_1004d46c);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar3 = uVar7;
  } while (*(char *)(local_30 + uVar7) == *(char *)(local_34 + uVar7));
  uVar7 = param_2[6] + local_1c;
  param_2[7] = uVar7;
  if (local_18 != 0xffffffff) goto code_r0x10004fc7;
  goto LAB_10004efd;
code_r0x10004fc7:
  local_40 = local_38 - param_2[6];
LAB_10004fd0:
  param_2[9] = local_40;
  goto LAB_10004eee;
}



/* ===== 100050a6  FUN_100050a6  size=45 ===== */

undefined8 __fastcall FUN_100050a6(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (param_3 != 0) {
    if (param_3 < param_2) {
      if (-0x41 < *(char *)(param_1 + param_3)) goto LAB_100050cb;
    }
    else if (param_2 == param_3) goto LAB_100050cb;
    FUN_100041b9(param_1,param_2,param_3,param_2,param_4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
LAB_100050cb:
  return CONCAT44(param_2 - param_3,param_1 + param_3);
}



/* ===== 100050d3  FUN_100050d3  size=120 ===== */

uint __fastcall FUN_100050d3(int *param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  pbVar3 = (byte *)*param_1;
  if (pbVar3 == (byte *)param_1[1]) {
    uVar4 = 0xffffffff;
  }
  else {
    *param_1 = (int)(pbVar3 + 1);
    bVar1 = *pbVar3;
    uVar4 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      *param_1 = (int)(pbVar3 + 2);
      bVar2 = pbVar3[1];
      if (bVar1 < 0xe0) {
        uVar4 = (uVar4 & 0x1f) << 6 | bVar2 & 0x3f;
      }
      else {
        *param_1 = (int)(pbVar3 + 3);
        uVar5 = pbVar3[2] & 0x3f | (bVar2 & 0x3f) << 6;
        if (bVar1 < 0xf0) {
          uVar4 = uVar5 | (uVar4 & 0x1f) << 0xc;
        }
        else {
          *param_1 = (int)(pbVar3 + 4);
          uVar4 = pbVar3[3] & 0x3f | uVar5 << 6 | (uVar4 & 7) << 0x12;
        }
      }
    }
  }
  return uVar4;
}



/* ===== 1000514b  FUN_1000514b  size=25 ===== */

uint __fastcall FUN_1000514b(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  for (; (uVar1 = param_2, param_3 < param_2 &&
         (uVar1 = param_3, *(char *)(param_1 + param_3) < -0x40)); param_3 = param_3 + 1) {
  }
  return uVar1;
}



/* ===== 10005164  FUN_10005164  size=36 ===== */

void FUN_10005164(void)

{
  code *pcVar1;
  undefined1 local_5;
  
  FUN_10002718("`fmt::Error` from `SizeLimitedFmtAdapter` was discarded",0x37,&local_5,&DAT_1004c9d4
               ,&PTR_s_C__Users_cid63__cargo_registry_s_1004d030);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100051a2  FUN_100051a2  size=38 ===== */

void FUN_100051a2(void)

{
  code *pcVar1;
  undefined1 local_5;
  
  FUN_10002718(&DAT_1004dcb1,0x2b,&local_5,&DAT_1004c9e4,
               &PTR_s_C__Users_cid63__cargo_registry_s_1004cee8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10005303  FUN_10005303  size=36 ===== */

void FUN_10005303(void)

{
  code *pcVar1;
  undefined1 local_5;
  
  FUN_10002718(&DAT_1004dcb1,0x2b,&local_5,&DAT_1004c9f4,
               &PTR_s_C__Users_cid63__rustup_toolchain_1004d0f4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000533c  FUN_1000533c  size=58 ===== */

longlong __fastcall FUN_1000533c(byte param_1,int param_2,uint param_3)

{
  uint uVar1;
  longlong lVar2;
  
  if (param_3 < 8) {
    for (uVar1 = 0;
        (lVar2 = (ulonglong)param_3 << 0x20, param_3 != uVar1 &&
        (lVar2 = CONCAT44(uVar1,1), param_1 != *(byte *)(param_2 + uVar1))); uVar1 = uVar1 + 1) {
    }
  }
  else {
    lVar2 = FUN_10002d57(param_1,param_2,param_3);
  }
  return lVar2;
}



/* ===== 10005376  FUN_10005376  size=341 ===== */

void __fastcall
FUN_10005376(undefined4 *param_1,uint *param_2,int param_3,uint param_4,int param_5,uint param_6,
            char param_7)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar8 = param_2[5];
  uVar5 = param_2[7];
LAB_1000539c:
  uVar3 = uVar5;
  if (param_7 != '\0') {
    uVar3 = 0;
  }
LAB_100053af:
  do {
    uVar4 = (param_6 - 1) + uVar8;
    if (param_4 <= uVar4) {
      param_2[5] = param_4;
      uVar6 = 0;
LAB_100054b1:
      *param_1 = uVar6;
      return;
    }
    bVar1 = *(byte *)(param_3 + uVar4);
    uVar4 = *param_2 >> (bVar1 & 0x1f);
    if ((bVar1 & 0x20) != 0) {
      uVar4 = param_2[1] >> (bVar1 & 0x1f);
    }
    if ((uVar4 & 1) == 0) {
      uVar8 = uVar8 + param_6;
      param_2[5] = uVar8;
    }
    else {
      uVar4 = param_2[2];
      uVar7 = uVar5;
      if (uVar5 < uVar4) {
        uVar7 = uVar4;
      }
      if (param_7 != '\0') {
        uVar7 = uVar4;
      }
      do {
        uVar9 = uVar7;
        if (param_6 <= uVar9) goto LAB_10005433;
        uVar7 = uVar9 + 1;
      } while (*(char *)(param_5 + uVar9) == *(char *)(param_3 + uVar8 + uVar9));
      uVar8 = ((uVar8 + uVar9) - uVar4) + 1;
      param_2[5] = uVar8;
    }
  } while (param_7 != '\0');
  uVar5 = 0;
  goto LAB_10005479;
  while( true ) {
    if (param_6 <= uVar7) {
      FUN_100026ca(uVar7,param_6,&PTR_s_C__Users_cid63__rustup_toolchain_1004d46c);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar4 = uVar7;
    if (*(char *)(param_5 + uVar7) != *(char *)(param_3 + uVar8 + uVar7)) break;
LAB_10005433:
    uVar7 = uVar4 - 1;
    if (uVar4 <= uVar3) {
      param_2[5] = param_6 + uVar8;
      if (param_7 == '\0') {
        param_2[7] = 0;
      }
      param_1[1] = uVar8;
      param_1[2] = param_6 + uVar8;
      uVar6 = 1;
      goto LAB_100054b1;
    }
  }
  uVar8 = uVar8 + param_2[4];
  param_2[5] = uVar8;
  if (param_7 == '\0') goto code_r0x10005466;
  goto LAB_100053af;
code_r0x10005466:
  uVar5 = param_6 - param_2[4];
LAB_10005479:
  param_2[7] = uVar5;
  goto LAB_1000539c;
}



/* ===== 100054cb  FUN_100054cb  size=15 ===== */

undefined4 __fastcall FUN_100054cb(uint param_1,uint param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_100054da(param_1,param_2);
  return CONCAT31(extraout_var,CONCAT31(extraout_var,bVar1) != 0);
}



/* ===== 100054da  FUN_100054da  size=40 ===== */

bool __fastcall FUN_100054da(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (param_1 - 0x41 & 0xffffffdf) + 10;
  if (param_2 < 0xb) {
    uVar1 = param_1 - 0x30;
  }
  if (param_1 < 0x3a) {
    uVar1 = param_1 - 0x30;
  }
  return uVar1 < param_2;
}



/* ===== 10005502  FUN_10005502  size=46 ===== */

undefined8 __fastcall FUN_10005502(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (param_3 != 0) {
    if (param_3 < param_2) {
      if (-0x41 < *(char *)(param_1 + param_3)) goto LAB_10005529;
    }
    else if (param_3 == param_2) goto LAB_10005529;
    FUN_100041b9(param_1,param_2,0,param_3,param_4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
LAB_10005529:
  return CONCAT44(param_3,param_1);
}



/* ===== 10005530  FUN_10005530  size=95 ===== */

void __fastcall FUN_10005530(ulonglong *param_1,ulonglong *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  ulonglong local_20;
  ulonglong local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  local_20 = *param_2;
  local_18 = param_2[1];
  local_10 = 0;
  local_c = 0;
  uVar2 = FUN_1000558f(&local_20,'\0');
  if ((char)uVar2 == '\0') {
    param_1[1] = local_18;
    *param_1 = local_20;
    return;
  }
  FUN_100035d0("`fmt::Error`s should be impossible without a `fmt::Formatter`",0x3d,
               &PTR_s_C__Users_cid63__cargo_registry_s_1004caf0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000558f  FUN_1000558f  size=1667 ===== */

undefined4 __fastcall FUN_1000558f(ulonglong *param_1,char param_2)

{
  byte bVar1;
  code *pcVar2;
  undefined8 uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  undefined3 uVar10;
  undefined4 extraout_ECX_04;
  int extraout_ECX_05;
  int extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  int extraout_ECX_10;
  int extraout_ECX_11;
  char *pcVar11;
  undefined4 *puVar12;
  int iVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  uint uStack_34;
  ulonglong local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if ((int)*param_1 == 0) goto LAB_10005b1e;
  uVar6 = *(int *)((int)param_1 + 0xc) + 1;
  *(uint *)((int)param_1 + 0xc) = uVar6;
  if (500 < uVar6) {
    uVar7 = 0;
    uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"{recursion limit reached}",
                          0x19);
    if ((char)uVar15 == '\0') {
      *(undefined4 *)param_1 = 0;
      *(undefined1 *)((int)param_1 + 4) = 1;
      return 0;
    }
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  uVar14 = FUN_10005c3a((int *)param_1,param_2);
  uVar6 = (uint)(uVar14 >> 0x20) & 0xff;
  cVar4 = (char)(uVar14 >> 0x20);
  if ((uVar14 & 1) != 0) {
    pcVar11 = "{invalid syntax}";
    iVar8 = uVar6 * 9 + 0x10;
    if ((uVar14 & 0x100000000) != 0) {
      pcVar11 = "{recursion limit reached}";
    }
    uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar11,iVar8);
    if ((char)uVar15 == '\0') {
      *(undefined4 *)param_1 = 0;
      *(char *)((int)param_1 + 4) = cVar4;
      return 0;
    }
    return CONCAT31((int3)((uint)iVar8 >> 8),1);
  }
  if (cVar4 == 'B') {
    if ((int)*param_1 == 0) {
      uVar7 = 0;
      uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"?",1);
      cVar4 = (char)uVar15;
    }
    else {
      FUN_10005c55(&local_38,(int *)param_1);
      if (local_38 == 0) {
        pcVar11 = "{invalid syntax}";
        puVar16 = (undefined4 *)((uStack_34 & 0xff) * 9 + 0x10);
        if ((uStack_34 & 0xff) != 0) {
          pcVar11 = "{recursion limit reached}";
        }
        uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar11,puVar16);
        if ((char)uVar15 != '\0') goto LAB_10005a00;
        param_1[1] = local_30;
        *param_1 = CONCAT44(uStack_34,local_38);
        goto LAB_10005adb;
      }
      if ((int)param_1[2] == 0) goto LAB_10005adb;
      local_58 = param_1[1];
      local_60 = *param_1;
      *param_1 = CONCAT44(uStack_34,local_38);
      param_1[1] = local_30;
      uVar7 = FUN_1000558f(param_1,param_2);
      cVar4 = (char)uVar7;
      *param_1 = local_60;
      param_1[1] = local_58;
      uVar7 = extraout_ECX_01;
    }
    uVar10 = (undefined3)((uint)uVar7 >> 8);
  }
  else {
    if (uVar6 == 0x43) {
      if ((int)*param_1 == 0) goto LAB_10005b1e;
      FUN_10005cc2((undefined1 *)&local_60,(int *)param_1);
      if ((char)local_60 == '\x01') {
LAB_1000586a:
        bVar1 = local_60._1_1_;
LAB_1000586f:
        pcVar11 = "{invalid syntax}";
        if (bVar1 != 0) {
          pcVar11 = "{recursion limit reached}";
        }
        uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar11,
                              (uint)bVar1 * 9 + 0x10);
        if ((char)uVar15 == '\0') {
          *(undefined4 *)param_1 = 0;
          *(byte *)((int)param_1 + 4) = bVar1;
          return (int)uVar15;
        }
        return (int)uVar15;
      }
      if ((int)*param_1 == 0) goto LAB_10005b1e;
      uVar6 = (uint)(undefined4 *)local_58;
      local_50 = local_58._4_4_;
      FUN_10005ccf(&local_60,(int *)param_1);
      if ((int)local_60 == 0) {
LAB_10005aec:
        bVar1 = local_60._4_1_;
        goto LAB_1000586f;
      }
      local_20 = local_58;
      local_28 = local_60;
      uVar9 = FUN_10005df2(*(undefined4 **)(param_1 + 2),(int *)&local_28);
      if ((char)uVar9 != '\0') {
        return CONCAT31((int3)((uint)extraout_ECX_04 >> 8),1);
      }
      puVar16 = *(undefined4 **)(param_1 + 2);
      if (((puVar16 == (undefined4 *)0x0) || (uVar6 == 0 && local_50 == (undefined4 *)0x0)) ||
         ((puVar16[2] & 0x800000) != 0)) goto LAB_10005adb;
      cVar4 = (**(code **)(puVar16[1] + 0xc))(*puVar16,"[",1);
      puVar16 = (undefined4 *)extraout_ECX_05;
      if (cVar4 != '\0') goto LAB_10005a00;
      local_4c = *(undefined4 **)(param_1 + 2);
      puVar16 = local_50;
      iVar8 = 0x11;
      do {
        iVar13 = iVar8;
        uVar9 = uVar6 & 0xf;
        uVar6 = uVar6 >> 4 | (int)puVar16 << 0x1c;
        puVar16 = (undefined4 *)((uint)puVar16 >> 4);
        (&stack0xffffff9e)[iVar13] = "0123456789abcdef"[uVar9];
        iVar8 = iVar13 + -1;
      } while (uVar6 != 0 || puVar16 != (undefined4 *)0x0);
      bVar5 = FUN_1000227a(local_4c,1,"0x",2,&stack0xffffff9e + iVar13,0x11 - (iVar13 + -1));
      puVar16 = (undefined4 *)extraout_ECX_06;
      if (bVar5) goto LAB_10005a00;
      cVar4 = (**(code **)((*(undefined4 **)(param_1 + 2))[1] + 0xc))
                        (**(undefined4 **)(param_1 + 2),"]",1);
      uVar7 = extraout_ECX_07;
    }
    else {
      if (uVar6 == 0x49) {
        uVar7 = FUN_1000558f(param_1,param_2);
        if ((char)uVar7 != '\0') {
          return CONCAT31((int3)((uint)extraout_ECX_02 >> 8),1);
        }
        if (param_2 != '\0') {
          puVar16 = (undefined4 *)0x0;
          uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"::",2);
          if ((char)uVar15 != '\0') goto LAB_10005a00;
        }
        puVar16 = (undefined4 *)0x0;
        uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"<",1);
        if (((char)uVar15 != '\0') ||
           (iVar8 = FUN_100068f4(param_1), puVar16 = (undefined4 *)extraout_ECX_03, iVar8 != 0))
        goto LAB_10005a00;
LAB_10005832:
        puVar16 = *(undefined4 **)(param_1 + 2);
        pcVar11 = ">";
      }
      else {
        if (uVar6 == 0x4d) {
LAB_10005659:
          if ((int)*param_1 == 0) {
LAB_10005b1e:
            uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"?",1);
            return (int)uVar15;
          }
          FUN_10005cc2((undefined1 *)&local_60,(int *)param_1);
          if ((char)local_60 == '\x01') goto LAB_1000586a;
          puVar16 = *(undefined4 **)(param_1 + 2);
          *(undefined4 *)(param_1 + 2) = 0;
          uVar7 = FUN_1000558f(param_1,'\0');
          if ((char)uVar7 != '\0') {
            FUN_100035d0("`fmt::Error`s should be impossible without a `fmt::Formatter`",0x3d,
                         &PTR_s_C__Users_cid63__cargo_registry_s_1004c99c);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          *(undefined4 **)(param_1 + 2) = puVar16;
LAB_10005693:
          uVar7 = 0;
          uVar15 = FUN_10005c12(puVar16,(undefined4 *)"<",1);
          if ((char)uVar15 != '\0') {
            return CONCAT31((int3)((uint)uVar7 >> 8),1);
          }
          uVar7 = FUN_10006157(param_1);
          puVar16 = (undefined4 *)extraout_ECX;
          if ((char)uVar7 != '\0') {
LAB_10005a00:
            return CONCAT31((int3)((uint)puVar16 >> 8),1);
          }
          if (cVar4 != 'M') {
            puVar16 = (undefined4 *)0x0;
            uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)" as ",4);
            if (((char)uVar15 != '\0') ||
               (uVar7 = FUN_1000558f(param_1,'\0'), puVar16 = (undefined4 *)extraout_ECX_00,
               (char)uVar7 != '\0')) goto LAB_10005a00;
          }
          goto LAB_10005832;
        }
        if (uVar6 != 0x4e) {
          if (uVar6 == 0x58) goto LAB_10005659;
          if (uVar6 != 0x59) {
            uVar7 = 0;
            uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"{invalid syntax}",
                                  0x10);
            if ((char)uVar15 == '\0') {
              *(undefined4 *)param_1 = 0;
              *(undefined1 *)((int)param_1 + 4) = 0;
              return 0;
            }
            return CONCAT31((int3)((uint)uVar7 >> 8),1);
          }
          puVar16 = *(undefined4 **)(param_1 + 2);
          goto LAB_10005693;
        }
        if ((int)*param_1 == 0) goto LAB_10005b1e;
        uVar14 = FUN_10005c3a((int *)param_1,cVar4);
        uVar6 = (uint)(uVar14 >> 0x20);
        if ((uVar14 & 1) != 0) {
LAB_1000570c:
          pcVar11 = "{invalid syntax}";
          if ((uVar6 & 1) != 0) {
            pcVar11 = "{recursion limit reached}";
          }
          iVar8 = (uVar6 & 0xff) * 9 + 0x10;
          uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar11,iVar8);
          if ((char)uVar15 == '\0') {
            *(undefined4 *)param_1 = 0;
            *(char *)((int)param_1 + 4) = (char)uVar6;
            return 0;
          }
          return CONCAT31((int3)((uint)iVar8 >> 8),1);
        }
        cVar4 = (char)(uVar14 >> 0x20);
        if ((byte)(cVar4 + 0xbfU) < 0x1a) {
          puVar12 = (undefined4 *)(uVar6 & 0xff);
        }
        else {
          if (0x19 < (byte)(cVar4 + 0x9fU)) {
            uVar6 = 0;
            goto LAB_1000570c;
          }
          puVar12 = (undefined4 *)0xffffffff;
        }
        uVar7 = FUN_1000558f(param_1,param_2);
        if ((char)uVar7 != '\0') {
          return CONCAT31((int3)((uint)extraout_ECX_08 >> 8),1);
        }
        if ((int)*param_1 == 0) {
          puVar16 = (undefined4 *)0x0;
          uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"::",2);
          if ((char)uVar15 != '\0') goto LAB_10005a00;
          if ((int)*param_1 == 0) goto LAB_10005b1e;
        }
        FUN_10005cc2((undefined1 *)&local_60,(int *)param_1);
        if ((char)local_60 == '\x01') goto LAB_1000586a;
        if ((int)*param_1 == 0) goto LAB_10005b1e;
        local_4c = local_58._4_4_;
        local_50 = (undefined4 *)local_58;
        FUN_10005ccf(&local_60,(int *)param_1);
        if ((int)local_60 == 0) goto LAB_10005aec;
        local_40 = local_58;
        uVar3 = local_40;
        local_48 = local_60;
        uVar15 = local_48;
        if (puVar12 == (undefined4 *)0xffffffff) {
          local_40._4_4_ = (int)(local_58 >> 0x20);
          local_48._4_4_ = (int)(local_60 >> 0x20);
          if (local_40._4_4_ == 0 && local_48._4_4_ == 0) goto LAB_10005adb;
          puVar16 = (undefined4 *)0x0;
          local_48 = uVar15;
          local_40 = uVar3;
          uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"::",2);
          if ((char)uVar15 != '\0') goto LAB_10005a00;
          uVar6 = FUN_10005df2(*(undefined4 **)(param_1 + 2),(int *)&local_48);
          cVar4 = (char)uVar6;
          uVar7 = extraout_ECX_09;
          goto LAB_10005842;
        }
        puVar16 = (undefined4 *)0x0;
        uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"::{",3);
        if ((char)uVar15 != '\0') goto LAB_10005a00;
        if (puVar12 == (undefined4 *)0x43) {
          pcVar11 = "closure";
          puVar16 = (undefined4 *)0x7;
LAB_10005b70:
          uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar11,puVar16);
          cVar4 = (char)uVar15;
        }
        else {
          if (puVar12 == (undefined4 *)0x53) {
            pcVar11 = "shim";
            puVar16 = (undefined4 *)0x4;
            goto LAB_10005b70;
          }
          uVar15 = FUN_1000610d(*(undefined4 **)(param_1 + 2),puVar12);
          cVar4 = (char)uVar15;
          puVar16 = (undefined4 *)extraout_ECX_10;
        }
        if (cVar4 != '\0') goto LAB_10005a00;
        if (local_40._4_4_ != 0 || local_48._4_4_ != 0) {
          puVar16 = (undefined4 *)0x0;
          uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)":",1);
          if (((char)uVar15 != '\0') ||
             (uVar6 = FUN_10005df2(*(undefined4 **)(param_1 + 2),(int *)&local_48),
             puVar16 = (undefined4 *)extraout_ECX_11, (char)uVar6 != '\0')) goto LAB_10005a00;
        }
        puVar16 = (undefined4 *)0x0;
        uVar15 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"#",1);
        if (((char)uVar15 != '\0') ||
           (puVar16 = local_4c,
           uVar15 = FUN_1000612d(*(undefined4 **)(param_1 + 2),local_50,local_4c),
           (char)uVar15 != '\0')) goto LAB_10005a00;
        puVar16 = *(undefined4 **)(param_1 + 2);
        pcVar11 = "}";
      }
      uVar7 = 0;
      uVar15 = FUN_10005c12(puVar16,(undefined4 *)pcVar11,1);
      cVar4 = (char)uVar15;
    }
LAB_10005842:
    uVar10 = (undefined3)((uint)uVar7 >> 8);
  }
  if (cVar4 != '\0') {
    return CONCAT31(uVar10,1);
  }
LAB_10005adb:
  if ((int)*param_1 != 0) {
    *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 0xc) + -1;
  }
  return 0;
}



/* ===== 10005c12  FUN_10005c12  size=40 ===== */

undefined8 __fastcall FUN_10005c12(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = param_3;
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    puVar1 = param_1;
    local_c = param_2;
    uVar2 = FUN_1000275c(&local_c,param_1);
    param_2 = puVar1;
  }
  return CONCAT44(param_2,uVar2);
}



/* ===== 10005c3a  FUN_10005c3a  size=27 ===== */

ulonglong __fastcall FUN_10005c3a(int *param_1,undefined1 param_2)

{
  undefined4 extraout_EDX;
  undefined4 uVar1;
  uint5 uVar2;
  
  uVar2 = FUN_10007565(param_1,param_2);
  uVar1 = CONCAT31((int3)((uint)extraout_EDX >> 8),(char)(uVar2 >> 0x20));
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    param_1[2] = param_1[2] + 1;
  }
  return CONCAT44(uVar1,(int)uVar2) ^ 1;
}



/* ===== 10005c55  FUN_10005c55  size=109 ===== */

void __fastcall FUN_10005c55(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char local_28;
  undefined1 local_27;
  uint local_20;
  uint local_1c;
  
  iVar1 = param_2[2];
  FUN_100073b8(&local_28,param_2);
  if (local_28 == '\x01') {
    *(undefined1 *)(param_1 + 1) = local_27;
  }
  else if (local_1c < (local_20 < iVar1 - 1U)) {
    iVar1 = param_2[3];
    if (iVar1 + 1U < 0x1f5) {
      iVar2 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = iVar2;
      param_1[2] = local_20;
      param_1[3] = iVar1 + 1U;
      return;
    }
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 1) = 0;
  }
  *param_1 = 0;
  return;
}



/* ===== 10005cc2  FUN_10005cc2  size=13 ===== */

undefined4 __fastcall FUN_10005cc2(undefined1 *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x73;
  FUN_10007d61(param_1,param_2,'s');
  return uVar1;
}



/* ===== 10005ccf  FUN_10005ccf  size=291 ===== */

void __fastcall FUN_10005ccf(undefined8 *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 extraout_DL;
  char cVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  cVar1 = FUN_10007543(param_2,'u');
  uVar8 = FUN_100086bb(param_2,extraout_DL);
  uVar6 = (uint)(uVar8 >> 0x20);
  cVar5 = (char)(uVar8 >> 0x20);
  if ((uVar8 & 1) == 0) {
    if (cVar5 != '\0') {
      uVar7 = uVar6 & 0xff;
      do {
        uVar8 = FUN_100086bb(param_2,(char)uVar6);
        if ((uVar8 & 1) != 0) goto LAB_10005d37;
        uVar2 = (uint)((ulonglong)uVar7 * 10);
        if ((int)((ulonglong)uVar7 * 10 >> 0x20) != 0) break;
        uVar4 = (uint)(uVar8 >> 0x20) & 0xff;
        uVar7 = uVar2 + uVar4;
        uVar6 = 0;
      } while (!CARRY4(uVar2,uVar4));
LAB_10005d27:
      *(undefined1 *)((int)param_1 + 4) = 0;
      *(undefined4 *)param_1 = 0;
      return;
    }
    uVar7 = 0;
LAB_10005d37:
    FUN_10007543(param_2,'_');
    uVar6 = param_2[2];
    uVar2 = uVar7 + uVar6;
    if (!CARRY4(uVar7,uVar6)) {
      param_2[2] = uVar2;
      if (uVar2 <= (uint)param_2[1]) {
        uVar9 = FUN_10007cf9(*param_2,param_2[1],uVar6,uVar2,
                             &PTR_s_C__Users_cid63__cargo_registry_s_1004cbb8);
        uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
        iVar3 = (int)uVar9;
        uVar6 = uVar7;
        if (cVar1 == '\0') {
          *param_1 = uVar9;
          *(undefined4 *)(param_1 + 1) = 1;
          *(undefined4 *)((int)param_1 + 0xc) = 0;
          return;
        }
        do {
          uVar2 = uVar6;
          if (uVar2 == 0) {
            uVar10 = 1;
            goto LAB_10005dd4;
          }
          uVar6 = uVar2 - 1;
        } while (*(char *)(iVar3 + -1 + uVar2) != '_');
        uVar10 = FUN_10005502(iVar3,uVar7,uVar2 - 1,&PTR_s_C__Users_cid63__cargo_registry_s_1004cbc8
                             );
        uVar9 = FUN_100050a6(iVar3,uVar7,uVar2,&PTR_s_C__Users_cid63__cargo_registry_s_1004cbd8);
LAB_10005dd4:
        if ((int)((ulonglong)uVar9 >> 0x20) != 0) {
          *param_1 = uVar10;
          param_1[1] = uVar9;
          return;
        }
        goto LAB_10005d27;
      }
    }
    *(undefined1 *)((int)param_1 + 4) = 0;
  }
  else {
    *(char *)((int)param_1 + 4) = cVar5;
  }
  *(undefined4 *)param_1 = 0;
  return;
}



/* ===== 10005df2  FUN_10005df2  size=795 ===== */

uint __fastcall FUN_10005df2(undefined4 *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint local_25c [128];
  int local_5c;
  int local_58;
  char *local_54;
  char *local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  char *local_40;
  char *local_3c;
  char local_38;
  char local_37;
  uint local_34;
  uint local_30;
  uint local_2c;
  int *local_28;
  undefined4 *local_24;
  uint local_20;
  char *local_1c;
  uint local_18;
  char local_11;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    puVar13 = local_25c;
    local_24 = param_1;
    for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar13 = 0;
      puVar13 = puVar13 + 1;
    }
    local_50 = (char *)param_2[2];
    local_48 = param_2[3];
    local_34 = 0;
    local_3c = local_50 + local_48;
    local_38 = '\x02';
    local_40 = local_50;
    local_28 = param_2;
    iVar9 = FUN_10008632((int *)&local_40);
    if (iVar9 == 0) {
LAB_10006023:
      if (local_48 == 0) {
        uVar11 = (**(code **)(local_24[1] + 0xc))(*local_24,*local_28,local_28[1]);
      }
      else {
        uVar2 = *local_24;
        pcVar3 = *(code **)(local_24[1] + 0xc);
        cVar6 = (*pcVar3)(uVar2,"punycode{",9);
        uVar11 = CONCAT31((int3)(uVar11 >> 8),1);
        if ((cVar6 == '\0') &&
           (((local_28[1] == 0 ||
             ((cVar6 = (*pcVar3)(uVar2,*local_28,local_28[1]), cVar6 == '\0' &&
              (cVar6 = (*pcVar3)(uVar2,"-",1), cVar6 == '\0')))) &&
            (cVar6 = (*pcVar3)(uVar2,local_50,local_48), cVar6 == '\0')))) {
          uVar11 = (*pcVar3)(uVar2,"}",1);
        }
      }
    }
    else {
      local_5c = *local_28;
      local_58 = local_28[1] + local_5c;
      while (uVar7 = FUN_100050d3(&local_5c), uVar7 != 0xffffffff) {
        bVar5 = FUN_1000866c((int)local_25c,&local_34,uVar11,uVar7);
        if (bVar5) goto LAB_10006023;
        uVar11 = uVar11 + 1;
      }
      local_44 = 700;
      local_4c = 0x48;
      local_20 = 0x80;
      local_18 = 0;
      while( true ) {
        uVar7 = 0x24;
        local_2c = 0;
        local_30 = 1;
        local_11 = local_37;
        local_1c = local_40;
        local_54 = local_3c;
        cVar6 = local_38;
        while( true ) {
          iVar9 = uVar7 - local_4c;
          if (uVar7 < local_4c) {
            iVar9 = 0;
          }
          uVar12 = iVar9 + (uint)(iVar9 == 0);
          if (0x19 < uVar12) {
            uVar12 = 0x1a;
          }
          if (cVar6 == '\x02') {
            if (local_1c == local_3c) goto LAB_10006023;
            cVar1 = *local_1c;
            local_1c = local_1c + 1;
          }
          else {
            cVar1 = local_37;
            if (cVar6 == '\0') goto LAB_10006023;
          }
          bVar10 = cVar1 + 0x9f;
          if (0x19 < bVar10) {
            if (9 < (byte)(cVar1 - 0x30U)) goto LAB_10006023;
            bVar10 = cVar1 - 0x16;
          }
          lVar4 = (ulonglong)(uint)bVar10 * (ulonglong)local_30;
          uVar8 = (uint)lVar4;
          if (((int)((ulonglong)lVar4 >> 0x20) != 0) ||
             (bVar5 = CARRY4(local_2c,uVar8), local_2c = local_2c + uVar8, bVar5))
          goto LAB_10006023;
          if (bVar10 < uVar12) break;
          uVar7 = uVar7 + 0x24;
          lVar4 = (ulonglong)local_30 * (ulonglong)(0x24 - uVar12);
          local_30 = (uint)lVar4;
          cVar6 = '\x02';
          if ((int)((ulonglong)lVar4 >> 0x20) != 0) goto LAB_10006023;
        }
        local_38 = '\x02';
        bVar5 = CARRY4(local_18,local_2c);
        local_18 = local_18 + local_2c;
        local_40 = local_1c;
        if (bVar5) goto LAB_10006023;
        uVar11 = uVar11 + 1;
        if (uVar11 == 0) {
          FUN_100038fe(&PTR_s_C__Users_cid63__cargo_registry_s_1004c9b4);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        uVar7 = local_18 / uVar11;
        local_18 = local_18 % uVar11;
        bVar5 = CARRY4(local_20,uVar7);
        local_20 = local_20 + uVar7;
        if (((bVar5) || ((local_20 ^ 0xd800) - 0x110000 < 0xffef0800)) ||
           (bVar5 = FUN_1000866c((int)local_25c,&local_34,local_18,local_20), bVar5))
        goto LAB_10006023;
        iVar9 = FUN_10008632((int *)&local_40);
        if (iVar9 == 0) break;
        local_18 = local_18 + 1;
        iVar9 = 0;
        for (uVar7 = (int)(((ulonglong)local_2c / (ulonglong)local_44) / (ulonglong)uVar11) +
                     (int)((ulonglong)local_2c / (ulonglong)local_44); 0x1c7 < uVar7;
            uVar7 = uVar7 / 0x23) {
          iVar9 = iVar9 + 0x24;
        }
        local_4c = iVar9 + (uVar7 * 0x24 & 0xffff) / (uVar7 + 0x26 & 0xffff);
        local_44 = 2;
      }
      if (0x80 < local_34) {
        FUN_1000203d(0,local_34,0x80,&PTR_s_C__Users_cid63__cargo_registry_s_1004c9c4);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      puVar13 = local_25c;
      for (iVar9 = local_34 << 2; uVar11 = CONCAT31((int3)(uVar11 >> 8),iVar9 != 0), iVar9 != 0;
          iVar9 = iVar9 + -4) {
        local_40 = (char *)*puVar13;
        cVar6 = FUN_100047df((uint *)&local_40,local_24);
        if (cVar6 != '\0') {
          return uVar11;
        }
        puVar13 = puVar13 + 1;
      }
    }
  }
  return uVar11;
}



/* ===== 1000610d  FUN_1000610d  size=32 ===== */

undefined8 __fastcall FUN_1000610d(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    puVar1 = param_1;
    local_8 = param_2;
    uVar2 = FUN_100047df((uint *)&local_8,param_1);
    param_2 = puVar1;
  }
  return CONCAT44(param_2,uVar2);
}



/* ===== 1000612d  FUN_1000612d  size=42 ===== */

undefined8 __fastcall FUN_1000612d(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_10;
  undefined4 local_c;
  
  local_c = param_3;
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    puVar1 = param_1;
    local_10 = param_2;
    uVar2 = FUN_1000370b((uint *)&local_10,param_1);
    param_2 = puVar1;
  }
  return CONCAT44(param_2,uVar2);
}



/* ===== 10006157  FUN_10006157  size=1856 ===== */

undefined4 __fastcall FUN_10006157(ulonglong *param_1)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_ECX_04;
  uint extraout_ECX_05;
  undefined3 uVar6;
  undefined4 extraout_ECX_06;
  undefined4 *puVar5;
  int extraout_ECX_07;
  uint extraout_ECX_08;
  undefined1 extraout_DL;
  undefined1 uVar7;
  char *pcVar8;
  char cVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int iVar15;
  undefined8 local_38;
  undefined8 local_30;
  uint local_28;
  int local_24;
  uint uStack_20;
  ulonglong local_1c;
  
  uVar3 = FUN_100069f8((int *)param_1,'w');
  uVar7 = extraout_DL;
  if ((char)uVar3 != '\0') {
    uVar3 = 0;
    uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"#[splat] ",9);
    uVar7 = (undefined1)((ulonglong)uVar13 >> 0x20);
    if ((char)uVar13 != '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  if ((int)*param_1 == 0) {
LAB_1000681a:
    puVar5 = *(undefined4 **)(param_1 + 2);
    uVar13 = 0x11004c95c;
LAB_10006824:
    uVar13 = FUN_10005c12(puVar5,(undefined4 *)uVar13,(int)((ulonglong)uVar13 >> 0x20));
    return (int)uVar13;
  }
  uVar14 = FUN_10005c3a((int *)param_1,uVar7);
  uVar4 = (uint)(uVar14 >> 0x20);
  uVar12 = uVar4 & 0xff;
  cVar9 = (char)(uVar14 >> 0x20);
  if ((uVar14 & 1) != 0) {
    pcVar8 = "{invalid syntax}";
    iVar15 = uVar12 * 9 + 0x10;
    if ((uVar14 & 0x100000000) != 0) {
      pcVar8 = "{recursion limit reached}";
    }
    uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar8,iVar15);
    if ((char)uVar13 == '\0') {
      *(undefined4 *)param_1 = 0;
      *(char *)((int)param_1 + 4) = cVar9;
      return 0;
    }
    return CONCAT31((int3)((uint)iVar15 >> 8),1);
  }
  uVar13 = FUN_10007d3f(cVar9,uVar4);
  if ((int)uVar13 != 0) {
    puVar5 = *(undefined4 **)(param_1 + 2);
    goto LAB_10006824;
  }
  if ((int)*param_1 == 0) goto LAB_1000681a;
  uVar4 = *(int *)((int)param_1 + 0xc) + 1;
  *(uint *)((int)param_1 + 0xc) = uVar4;
  if (500 < uVar4) {
    uVar3 = 0;
    uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"{recursion limit reached}",
                          0x19);
    if ((char)uVar13 == '\0') {
      *(undefined4 *)param_1 = 0;
      *(undefined1 *)((int)param_1 + 4) = 1;
      return 0;
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  switch(uVar12) {
  case 0x41:
  case 0x53:
    uVar3 = 0;
    uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"[",1);
    if ((char)uVar13 != '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = FUN_10006157(param_1);
    uVar4 = extraout_ECX;
    if ((char)uVar3 != '\0') goto LAB_10006729;
    if (cVar9 == 'A') {
      uVar4 = 0;
      uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"; ",2);
      if (((char)uVar13 != '\0') ||
         (uVar3 = FUN_10006a0d(param_1,(ulonglong *)0x1), uVar4 = extraout_ECX_00,
         (char)uVar3 != '\0')) goto LAB_10006729;
    }
    puVar5 = *(undefined4 **)(param_1 + 2);
    pcVar8 = "]";
    goto LAB_100063b9;
  case 0x42:
    FUN_10005c55(&local_24,(int *)param_1);
    if (local_24 == 0) {
      pcVar8 = "{invalid syntax}";
      uVar4 = (uStack_20 & 0xff) * 9 + 0x10;
      if ((uStack_20 & 0xff) != 0) {
        pcVar8 = "{recursion limit reached}";
      }
      uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar8,uVar4);
      if ((char)uVar13 != '\0') goto LAB_10006729;
      param_1[1] = local_1c;
      *param_1 = CONCAT44(uStack_20,local_24);
      goto LAB_10006741;
    }
    if ((int)param_1[2] == 0) goto LAB_10006741;
    local_30 = param_1[1];
    local_38 = *param_1;
    *param_1 = CONCAT44(uStack_20,local_24);
    param_1[1] = local_1c;
    uVar3 = FUN_10006157(param_1);
    cVar9 = (char)uVar3;
    *param_1 = local_38;
    param_1[1] = local_30;
    uVar3 = extraout_ECX_04;
    goto LAB_1000662c;
  default:
    *(int *)(param_1 + 1) = (int)param_1[1] + -1;
    uVar3 = FUN_1000558f(param_1,'\0');
    cVar9 = (char)uVar3;
    local_30._0_4_ = extraout_ECX_05;
LAB_10006539:
    uVar6 = (undefined3)((uint)local_30 >> 8);
    goto joined_r0x1000653d;
  case 0x44:
    uVar3 = 0;
    uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"dyn ",4);
    if ((char)uVar13 != '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if ((int)*param_1 == 0) {
      uVar4 = 0;
      uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"?",1);
      cVar9 = (char)uVar13;
LAB_100067b0:
      if (cVar9 != '\0') goto LAB_10006729;
    }
    else {
      FUN_10007d61((undefined1 *)&local_38,(int *)param_1,'G');
      uVar1 = (undefined2)local_38;
      local_38._0_2_ = uVar1;
      if ((char)local_38 != '\x01') {
        if (*(undefined4 **)(param_1 + 2) == (undefined4 *)0x0) {
          uVar3 = FUN_10008092(param_1);
          cVar9 = (char)uVar3;
          uVar4 = extraout_ECX_08;
        }
        else {
          uVar12 = (uint)local_30;
          local_28 = local_30._4_4_;
          if ((uint)local_30 != 0 || local_30._4_4_ != 0) {
            uVar4 = 0;
            uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004c9ac,4);
            if ((char)uVar13 == '\0') {
              uVar10 = 0;
              uVar4 = 0;
              do {
                if (local_28 <= uVar4 && (uint)(uVar10 < uVar12) <= uVar4 - local_28) {
                  uVar4 = 0;
                  uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004c9b0,2)
                  ;
                  if ((char)uVar13 == '\0') goto LAB_100067a2;
                  break;
                }
                uVar11 = uVar4 + (0xfffffffe < uVar10);
                if (uVar10 != 0 || uVar4 != 0) {
                  uVar4 = 0;
                  uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004c9b2,2)
                  ;
                  if ((char)uVar13 != '\0') break;
                }
                *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) + 1;
                uVar13 = FUN_1000748a((undefined4 *)param_1,1,0);
                uVar10 = uVar10 + 1;
                uVar4 = uVar11;
              } while ((char)uVar13 == '\0');
            }
            goto LAB_10006729;
          }
LAB_100067a2:
          uVar3 = FUN_10008092(param_1);
          cVar9 = (char)uVar3;
          *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) - uVar12;
          uVar4 = uVar12;
        }
        goto LAB_100067b0;
      }
      bVar2 = local_38._1_1_;
      pcVar8 = "{invalid syntax}";
      uVar4 = (uint)local_38._1_1_ * 9 + 0x10;
      if (local_38._1_1_ != 0) {
        pcVar8 = "{recursion limit reached}";
      }
      uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar8,uVar4);
      if ((char)uVar13 != '\0') goto LAB_10006729;
      *(undefined4 *)param_1 = 0;
      *(byte *)((int)param_1 + 4) = bVar2;
    }
    uVar3 = FUN_100069f8((int *)param_1,'L');
    if ((char)uVar3 == '\0') {
      uVar3 = 0;
      uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"{invalid syntax}",0x10);
      if ((char)uVar13 == '\0') {
        *(undefined4 *)param_1 = 0;
        *(undefined1 *)((int)param_1 + 4) = 0;
        return 0;
      }
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if ((int)*param_1 == 0) goto LAB_1000681a;
    FUN_100073b8((undefined1 *)&local_38,(int *)param_1);
    if ((char)local_38 == '\x01') {
      pcVar8 = "{invalid syntax}";
      if (local_38._1_1_ != 0) {
        pcVar8 = "{recursion limit reached}";
      }
      uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar8,
                            (uint)local_38._1_1_ * 9 + 0x10);
      if ((char)uVar13 == '\0') {
        *(undefined4 *)param_1 = 0;
        *(byte *)((int)param_1 + 4) = local_38._1_1_;
        return (int)uVar13;
      }
      return (int)uVar13;
    }
    if ((uint)local_30 == 0 && local_30._4_4_ == 0) goto LAB_10006741;
    uVar4 = 0;
    uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)" + ",3);
    if ((char)uVar13 != '\0') {
LAB_10006729:
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
    uVar13 = FUN_1000748a((undefined4 *)param_1,(uint)local_30,local_30._4_4_);
    cVar9 = (char)uVar13;
    break;
  case 0x46:
    FUN_10007d61((undefined1 *)&local_38,(int *)param_1,'G');
    if ((char)local_38 == '\x01') {
      pcVar8 = "{invalid syntax}";
      uVar4 = (uint)local_38._1_1_ * 9 + 0x10;
      if (local_38._1_1_ != 0) {
        pcVar8 = "{recursion limit reached}";
      }
      uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar8,uVar4);
      if ((char)uVar13 == '\0') {
        *(undefined4 *)param_1 = 0;
        *(byte *)((int)param_1 + 4) = local_38._1_1_;
        return 0;
      }
      goto LAB_10006729;
    }
    if (*(undefined4 **)(param_1 + 2) != (undefined4 *)0x0) {
      local_28 = local_30._4_4_;
      if ((uint)local_30 != 0 || local_30._4_4_ != 0) {
        uVar3 = 0;
        uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004c9ac,4);
        if ((char)uVar13 != '\0') {
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        uVar12 = 0;
        uVar4 = 0;
        do {
          if (local_28 <= uVar4 && (uint)(uVar12 < (uint)local_30) <= uVar4 - local_28) {
            uVar3 = 0;
            uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004c9b0,2);
            if ((char)uVar13 != '\0') {
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
            goto LAB_10006778;
          }
          uVar10 = uVar4 + (0xfffffffe < uVar12);
          if (uVar12 != 0 || uVar4 != 0) {
            uVar4 = 0;
            uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004c9b2,2);
            if ((char)uVar13 != '\0') break;
          }
          *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) + 1;
          uVar13 = FUN_1000748a((undefined4 *)param_1,1,0);
          uVar12 = uVar12 + 1;
          uVar4 = uVar10;
        } while ((char)uVar13 == '\0');
        goto LAB_10006729;
      }
LAB_10006778:
      uVar3 = FUN_10007dd3((int *)param_1);
      cVar9 = (char)uVar3;
      *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) - (uint)local_30;
      goto LAB_10006539;
    }
    uVar3 = FUN_10007dd3((int *)param_1);
    cVar9 = (char)uVar3;
    uVar3 = extraout_ECX_06;
LAB_1000662c:
    if (cVar9 != '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    goto LAB_10006741;
  case 0x4f:
  case 0x50:
    uVar3 = 0;
    uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"*",1);
    if ((char)uVar13 != '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    puVar5 = *(undefined4 **)(param_1 + 2);
    if (cVar9 == 'P') {
      pcVar8 = "const ";
      uVar4 = 6;
    }
    else {
LAB_10006718:
      pcVar8 = "mut ";
      uVar4 = 4;
    }
    uVar13 = FUN_10005c12(puVar5,(undefined4 *)pcVar8,uVar4);
    if ((char)uVar13 != '\0') goto LAB_10006729;
    goto LAB_10006730;
  case 0x51:
  case 0x52:
    uVar3 = 0;
    uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"&",1);
    if ((char)uVar13 != '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = FUN_100069f8((int *)param_1,'L');
    if ((char)uVar3 != '\0') {
      if ((int)*param_1 == 0) goto LAB_1000681a;
      FUN_100073b8((undefined1 *)&local_38,(int *)param_1);
      if ((char)local_38 == '\x01') {
        pcVar8 = "{invalid syntax}";
        if (local_38._1_1_ != 0) {
          pcVar8 = "{recursion limit reached}";
        }
        uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar8,
                              (uint)local_38._1_1_ * 9 + 0x10);
        if ((char)uVar13 == '\0') {
          *(undefined4 *)param_1 = 0;
          *(byte *)((int)param_1 + 4) = local_38._1_1_;
          return (int)uVar13;
        }
        return (int)uVar13;
      }
      if ((uint)local_30 != 0 || local_30._4_4_ != 0) {
        uVar13 = FUN_1000748a((undefined4 *)param_1,(uint)local_30,local_30._4_4_);
        uVar4 = local_30._4_4_;
        if ((char)uVar13 != '\0') goto LAB_10006729;
        uVar4 = 0;
        uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)" ",1);
        if ((char)uVar13 != '\0') goto LAB_10006729;
      }
    }
    if (cVar9 != 'R') {
      puVar5 = *(undefined4 **)(param_1 + 2);
      goto LAB_10006718;
    }
LAB_10006730:
    uVar3 = FUN_10006157(param_1);
    cVar9 = (char)uVar3;
    local_30._4_4_ = extraout_ECX_07;
    break;
  case 0x54:
    uVar3 = 0;
    uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"(",1);
    if ((char)uVar13 != '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar14 = FUN_1000803f((int *)param_1);
    uVar4 = extraout_ECX_01;
    if ((uVar14 & 1) != 0) goto LAB_10006729;
    if ((int)(uVar14 >> 0x20) == 1) {
      uVar4 = 0;
      uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)",",1);
      if ((char)uVar13 != '\0') goto LAB_10006729;
    }
    puVar5 = *(undefined4 **)(param_1 + 2);
    pcVar8 = ")";
LAB_100063b9:
    local_30._4_4_ = 0;
    uVar13 = FUN_10005c12(puVar5,(undefined4 *)pcVar8,1);
    cVar9 = (char)uVar13;
    break;
  case 0x57:
    uVar3 = FUN_10006157(param_1);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)((uint)extraout_ECX_02 >> 8),1);
    }
    uVar4 = 0;
    uVar13 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)" is ",4);
    if ((char)uVar13 != '\0') goto LAB_10006729;
    uVar3 = FUN_1000821b(param_1,(char)((ulonglong)uVar13 >> 0x20));
    cVar9 = (char)uVar3;
    local_30._4_4_ = extraout_ECX_03;
  }
  uVar6 = (undefined3)(local_30._4_4_ >> 8);
joined_r0x1000653d:
  if (cVar9 != '\0') {
    return CONCAT31(uVar6,1);
  }
LAB_10006741:
  if ((int)*param_1 != 0) {
    *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 0xc) + -1;
  }
  return 0;
}



/* ===== 100068f4  FUN_100068f4  size=260 ===== */

undefined4 __fastcall FUN_100068f4(ulonglong *param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  char local_28;
  byte local_27;
  uint local_20;
  int local_1c;
  
  iVar5 = 0;
LAB_10006907:
  do {
    if (((int)*param_1 == 0) || (uVar3 = FUN_100069f8((int *)param_1,'E'), (char)uVar3 != '\0')) {
      return 0;
    }
    bVar6 = iVar5 != 0;
    iVar5 = iVar5 + -1;
    if ((bVar6) &&
       (uVar7 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004c9b2,2),
       (char)uVar7 != '\0')) {
      return 1;
    }
    uVar3 = FUN_100069f8((int *)param_1,'L');
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_100069f8((int *)param_1,'K');
      if ((char)uVar3 == '\0') {
        uVar3 = FUN_10006157(param_1);
        cVar2 = (char)uVar3;
      }
      else {
        uVar3 = FUN_10006a0d(param_1,(ulonglong *)0x0);
        cVar2 = (char)uVar3;
      }
    }
    else if ((int)*param_1 == 0) {
      uVar7 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"?",1);
      cVar2 = (char)uVar7;
    }
    else {
      FUN_100073b8(&local_28,(int *)param_1);
      bVar1 = local_27;
      if (local_28 == '\x01') {
        pcVar4 = "{invalid syntax}";
        if (local_27 != 0) {
          pcVar4 = "{recursion limit reached}";
        }
        uVar7 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar4,
                             (uint)local_27 * 9 + 0x10);
        if ((char)uVar7 != '\0') {
          return 1;
        }
        *(undefined4 *)param_1 = 0;
        *(byte *)((int)param_1 + 4) = bVar1;
        goto LAB_10006907;
      }
      uVar7 = FUN_1000748a((undefined4 *)param_1,local_20,local_1c);
      cVar2 = (char)uVar7;
    }
    if (cVar2 != '\0') {
      return 1;
    }
  } while( true );
}



/* ===== 100069f8  FUN_100069f8  size=21 ===== */

undefined4 __fastcall FUN_100069f8(int *param_1,char param_2)

{
  undefined4 uVar1;
  
  if (*param_1 != 0) {
    uVar1 = FUN_10007543(param_1,param_2);
    return uVar1;
  }
  return 0;
}



/* ===== 10006a0d  FUN_10006a0d  size=2309 ===== */

/* WARNING: Type propagation algorithm not settling */

undefined4 __fastcall FUN_10006a0d(ulonglong *param_1,ulonglong *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined3 uVar10;
  ulonglong *puVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  ulonglong *extraout_ECX_03;
  ulonglong *extraout_ECX_04;
  undefined4 extraout_ECX_05;
  ulonglong *extraout_ECX_06;
  ulonglong *extraout_ECX_07;
  undefined4 extraout_ECX_08;
  ulonglong *extraout_ECX_09;
  undefined4 *puVar9;
  undefined4 extraout_ECX_10;
  ulonglong *extraout_ECX_11;
  ulonglong *extraout_ECX_12;
  ulonglong *extraout_ECX_13;
  ulonglong *extraout_ECX_14;
  ulonglong *extraout_ECX_15;
  ulonglong *extraout_ECX_16;
  undefined4 extraout_ECX_17;
  undefined1 extraout_DL;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  ulonglong *puVar14;
  bool bVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  char local_3d;
  ulonglong *local_3c;
  undefined4 local_38;
  uint uStack_34;
  ulonglong local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  if ((int)*param_1 == 0) {
    puVar9 = *(undefined4 **)(param_1 + 2);
LAB_10006ad3:
    uVar17 = FUN_10005c12(puVar9,(undefined4 *)"?",1);
    return (int)uVar17;
  }
  local_3c = param_2;
  uVar16 = FUN_10005c3a((int *)param_1,(char)param_2);
  cVar4 = (char)(uVar16 >> 0x20);
  uVar11 = (uint)(uVar16 >> 0x20) & 0xff;
  if ((uVar16 & 1) != 0) {
    iVar13 = uVar11 * 9 + 0x10;
    pcVar12 = "{invalid syntax}";
    if ((uVar16 & 0x100000000) != 0) {
      pcVar12 = "{recursion limit reached}";
    }
    uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar12,iVar13);
    uVar10 = (undefined3)((uint)iVar13 >> 8);
    cVar3 = (char)uVar17;
joined_r0x10006a5a:
    if (cVar3 == '\0') {
      *(undefined4 *)param_1 = 0;
      *(char *)((int)param_1 + 4) = cVar4;
      return 0;
    }
    return CONCAT31(uVar10,1);
  }
  if ((int)*param_1 == 0) {
    puVar9 = *(undefined4 **)(param_1 + 2);
    goto LAB_10006ad3;
  }
  uVar5 = *(int *)((int)param_1 + 0xc) + 1;
  *(uint *)((int)param_1 + 0xc) = uVar5;
  if (500 < uVar5) {
    uVar6 = 0;
    uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"{recursion limit reached}",
                          0x19);
    if ((char)uVar17 == '\0') {
      *(undefined4 *)param_1 = 0;
      *(undefined1 *)((int)param_1 + 4) = 1;
      return 0;
    }
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  puVar8 = (ulonglong *)((uint)local_3c & 0xff);
  local_3d = '\0';
  switch(uVar11) {
  case 0x51:
    goto switchD_10006aa0_caseD_51;
  case 0x52:
    uVar6 = FUN_100069f8((int *)param_1,'e');
    if ((char)uVar6 != '\0') {
      uVar6 = FUN_100079a5((int *)param_1);
      cVar4 = (char)uVar6;
      uVar6 = extraout_ECX_01;
      goto LAB_10006b0a;
    }
switchD_10006aa0_caseD_51:
    uVar6 = (undefined4)param_1[2];
    uVar7 = FUN_1000767f((uint)puVar8,&local_3d);
    if ((char)uVar7 != '\0') {
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    puVar8 = (ulonglong *)0x0;
    uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"&",1);
    if ((char)uVar17 != '\0') {
LAB_10007016:
      return CONCAT31((int3)((uint)puVar8 >> 8),1);
    }
    if (cVar4 != 'R') {
      puVar8 = (ulonglong *)0x0;
      uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"mut ",4);
      if ((char)uVar17 != '\0') goto LAB_10007016;
    }
    uVar6 = FUN_10006a0d(param_1,(ulonglong *)0x1);
    cVar4 = (char)uVar6;
    uVar6 = extraout_ECX_02;
    break;
  case 0x53:
  case 0x55:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 100:
  case 0x66:
  case 0x67:
  case 0x6b:
  case 0x71:
  case 0x72:
  case 0x75:
  case 0x76:
  case 0x77:
switchD_10006aa0_caseD_53:
    uVar6 = 0;
    uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"{invalid syntax}",0x10);
    if ((char)uVar17 == '\0') {
      *(undefined4 *)param_1 = 0;
      *(undefined1 *)((int)param_1 + 4) = 0;
      return 0;
    }
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x54:
    uVar6 = (undefined4)param_1[2];
    uVar7 = FUN_1000767f((uint)puVar8,&local_3d);
    if ((char)uVar7 != '\0') {
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    puVar8 = (ulonglong *)0x0;
    uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"(",1);
    if ((char)uVar17 != '\0') goto LAB_10007016;
    iVar13 = 0;
    while ((puVar8 = param_1, (int)*param_1 != 0 &&
           (uVar6 = FUN_100069f8((int *)param_1,'E'), (char)uVar6 == '\0'))) {
      if (((iVar13 != 0) &&
          (uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004c9b2,2),
          (char)uVar17 != '\0')) ||
         (uVar6 = FUN_10006a0d(param_1,(ulonglong *)0x1), puVar8 = extraout_ECX_03,
         (char)uVar6 != '\0')) goto LAB_10007016;
      iVar13 = iVar13 + 1;
    }
    if ((iVar13 == 1) &&
       (uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)",",1),
       (char)uVar17 != '\0')) goto LAB_10007016;
    puVar9 = *(undefined4 **)(param_1 + 2);
LAB_1000705b:
    pcVar12 = ")";
LAB_1000706a:
    uVar6 = 1;
LAB_1000706c:
    uVar17 = FUN_10005c12(puVar9,(undefined4 *)pcVar12,uVar6);
    cVar4 = (char)uVar17;
    break;
  case 0x56:
    uVar6 = (undefined4)param_1[2];
    uVar7 = FUN_1000767f((uint)puVar8,&local_3d);
    if ((char)uVar7 != '\0') {
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    uVar6 = FUN_1000558f(param_1,'\x01');
    puVar8 = extraout_ECX_04;
    if ((char)uVar6 != '\0') goto LAB_10007016;
    if ((int)*param_1 == 0) {
      uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"?",1);
      return (int)uVar17;
    }
    uVar16 = FUN_10005c3a((int *)param_1,extraout_DL);
    cVar4 = (char)(uVar16 >> 0x20);
    uVar11 = (uint)(uVar16 >> 0x20) & 0xff;
    if ((uVar16 & 1) != 0) {
      pcVar12 = "{invalid syntax}";
      iVar13 = uVar11 * 9 + 0x10;
      if ((uVar16 & 0x100000000) != 0) {
        pcVar12 = "{recursion limit reached}";
      }
      uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar12,iVar13);
      cVar3 = (char)uVar17;
      uVar10 = (undefined3)((uint)iVar13 >> 8);
      goto joined_r0x10006a5a;
    }
    if (cVar4 == 'S') {
      puVar8 = (ulonglong *)0x0;
      uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)" { ",3);
      if ((char)uVar17 == '\0') {
        puVar14 = (ulonglong *)0x0;
LAB_10007163:
        do {
          if (((int)*param_1 == 0) ||
             (uVar6 = FUN_100069f8((int *)param_1,'E'), (char)uVar6 != '\0')) {
            puVar9 = *(undefined4 **)(param_1 + 2);
            pcVar12 = " }";
            uVar6 = 2;
            goto LAB_1000706c;
          }
          bVar15 = puVar14 != (ulonglong *)0x0;
          puVar14 = (ulonglong *)((int)puVar14 + -1);
          if ((bVar15) &&
             (uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004c9b2,2),
             puVar8 = extraout_ECX_13, (char)uVar17 != '\0')) break;
          if ((int)*param_1 == 0) {
            uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"?",1);
            cVar4 = (char)uVar17;
            puVar8 = extraout_ECX_14;
          }
          else {
            FUN_10005cc2((undefined1 *)&local_38,(int *)param_1);
            bVar1 = local_38._1_1_;
            if ((char)local_38 == '\x01') {
              pcVar12 = "{invalid syntax}";
              puVar8 = (ulonglong *)((uint)local_38._1_1_ * 9 + 0x10);
              if (local_38._1_1_ != 0) {
                pcVar12 = "{recursion limit reached}";
              }
              local_3c = puVar14;
              uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar12,puVar8);
              if ((char)uVar17 != '\0') break;
              *(undefined4 *)param_1 = 0;
              *(byte *)((int)param_1 + 4) = bVar1;
              puVar14 = local_3c;
              goto LAB_10007163;
            }
            if ((int)*param_1 != 0) {
              local_3c = puVar14;
              FUN_10005ccf((undefined8 *)&local_38,(int *)param_1);
              if (CONCAT22(local_38._2_2_,CONCAT11(local_38._1_1_,(char)local_38)) == 0) {
                uVar2 = (byte)uStack_34;
                pcVar12 = "{invalid syntax}";
                puVar8 = (ulonglong *)((uStack_34 & 0xff) * 9 + 0x10);
                if ((uStack_34 & 0xff) != 0) {
                  pcVar12 = "{recursion limit reached}";
                }
                uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar12,puVar8);
                if ((char)uVar17 != '\0') break;
                *(undefined4 *)param_1 = 0;
                *(undefined1 *)((int)param_1 + 4) = uVar2;
                puVar14 = local_3c;
              }
              else {
                local_28 = CONCAT44(uStack_34,
                                    CONCAT22(local_38._2_2_,CONCAT11(local_38._1_1_,(char)local_38))
                                   );
                local_20 = local_30;
                uVar11 = FUN_10005df2(*(undefined4 **)(param_1 + 2),(int *)&local_28);
                puVar8 = extraout_ECX_15;
                if ((char)uVar11 != '\0') break;
                puVar8 = (ulonglong *)0x0;
                uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)": ",2);
                if (((char)uVar17 != '\0') ||
                   (uVar6 = FUN_10006a0d(param_1,(ulonglong *)0x1), puVar8 = extraout_ECX_16,
                   puVar14 = local_3c, (char)uVar6 != '\0')) break;
              }
              goto LAB_10007163;
            }
            puVar8 = (ulonglong *)0x0;
            uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"?",1);
            cVar4 = (char)uVar17;
          }
        } while (cVar4 == '\0');
      }
      goto LAB_10007016;
    }
    if (uVar11 == 0x54) {
      puVar8 = (ulonglong *)0x0;
      uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"(",1);
      if ((char)uVar17 == '\0') {
        iVar13 = 0;
        do {
          if (((int)*param_1 == 0) ||
             (uVar6 = FUN_100069f8((int *)param_1,'E'), (char)uVar6 != '\0')) {
            puVar9 = *(undefined4 **)(param_1 + 2);
            goto LAB_1000705b;
          }
          bVar15 = iVar13 == 0;
          iVar13 = iVar13 + -1;
        } while (((bVar15) ||
                 (uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004c9b2,2)
                 , puVar8 = extraout_ECX_11, (char)uVar17 == '\0')) &&
                (uVar6 = FUN_10006a0d(param_1,(ulonglong *)0x1), puVar8 = extraout_ECX_12,
                (char)uVar6 == '\0'));
      }
      goto LAB_10007016;
    }
    if (uVar11 == 0x55) goto LAB_10006b10;
    uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"{invalid syntax}",0x10);
    cVar4 = (char)uVar17;
    uVar10 = (undefined3)((uint)extraout_ECX_10 >> 8);
    goto LAB_10006e89;
  case 0x61:
  case 0x69:
  case 0x6c:
  case 0x6e:
  case 0x73:
  case 0x78:
    uVar6 = FUN_100069f8((int *)param_1,'n');
    if ((char)uVar6 != '\0') {
      uVar6 = 0;
      uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"-",1);
      if ((char)uVar17 != '\0') {
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    goto LAB_10006b05;
  case 0x62:
    FUN_1000769f((undefined8 *)&local_38,(int *)param_1);
    iVar13 = CONCAT22(local_38._2_2_,CONCAT11(local_38._1_1_,(char)local_38));
    if (iVar13 == 0) {
      bVar1 = (byte)uStack_34;
LAB_10006f31:
      pcVar12 = "{invalid syntax}";
      if (bVar1 != 0) {
        pcVar12 = "{recursion limit reached}";
      }
      uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar12,
                            (uint)bVar1 * 9 + 0x10);
      if ((char)uVar17 == '\0') {
        *(undefined4 *)param_1 = 0;
        *(byte *)((int)param_1 + 4) = bVar1;
        return (int)uVar17;
      }
      return (int)uVar17;
    }
    FUN_10007704((uint *)&local_28,iVar13,uStack_34);
    if ((local_28 & 1) == 0) goto LAB_10006e77;
    if ((uint)local_20 == 0 && local_20._4_4_ == 0) {
      puVar9 = *(undefined4 **)(param_1 + 2);
      pcVar12 = "false";
      uVar6 = 5;
    }
    else {
      if ((uint)local_20 != 1 || local_20._4_4_ != 0) goto LAB_10006e77;
      puVar9 = *(undefined4 **)(param_1 + 2);
      pcVar12 = "true";
      uVar6 = 4;
    }
LAB_10006bf2:
    uVar17 = FUN_10005c12(puVar9,(undefined4 *)pcVar12,uVar6);
    cVar4 = (char)uVar17;
    goto LAB_10006b0a;
  case 99:
    FUN_1000769f(&local_28,(int *)param_1);
    if ((uint)local_28 == 0) {
      bVar1 = local_28._4_1_;
      goto LAB_10006f31;
    }
    local_3c = param_1;
    FUN_10007704((uint *)&local_28,(uint)local_28,local_28._4_4_);
    uVar11 = (uint)local_20;
    param_1 = local_3c;
    if (((uint)local_20 != 0xffffffff && (local_20._4_4_ == 0 && (~(byte)local_28 & 1) == 0)) &&
        0xffef07ff < ((uint)local_20 ^ 0xd800) - 0x110000) {
      puVar9 = *(undefined4 **)(local_3c + 2);
      if (puVar9 == (undefined4 *)0x0) goto LAB_10006b10;
      cVar4 = (**(code **)(puVar9[1] + 0x10))(*puVar9,0x27);
      if (cVar4 != '\0') {
        return CONCAT31((int3)((uint)extraout_ECX_08 >> 8),1);
      }
      do {
        while (param_1 = local_3c, uVar11 != 0x22) {
          if (uVar11 == 0xffffffff) {
            cVar4 = (**(code **)((*(undefined4 **)(local_3c + 2))[1] + 0x10))
                              (**(undefined4 **)(local_3c + 2),0x27);
            uVar6 = extraout_ECX_17;
            goto LAB_10007072;
          }
          FUN_100077c9((uint *)&local_28,uVar11);
          while (uVar5 = FUN_1000392a((uint *)&local_28), uVar11 = 0xffffffff, uVar5 != 0xffffffff)
          {
            cVar4 = (**(code **)((*(undefined4 **)(local_3c + 2))[1] + 0x10))
                              (**(undefined4 **)(local_3c + 2),uVar5);
            puVar8 = extraout_ECX_09;
            if (cVar4 != '\0') goto LAB_10007016;
          }
        }
        cVar4 = (**(code **)((*(undefined4 **)(local_3c + 2))[1] + 0x10))
                          (**(undefined4 **)(local_3c + 2),0x22);
        puVar8 = local_3c;
        uVar11 = 0xffffffff;
      } while (cVar4 == '\0');
      goto LAB_10007016;
    }
LAB_10006e77:
    uVar6 = 0;
    uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"{invalid syntax}",0x10);
    cVar4 = (char)uVar17;
    uVar10 = (undefined3)((uint)uVar6 >> 8);
LAB_10006e89:
    if (cVar4 == '\0') {
      *(int *)param_1 = 0;
      *(undefined1 *)((int)param_1 + 4) = 0;
      return 0;
    }
    return CONCAT31(uVar10,1);
  case 0x65:
    uVar6 = (undefined4)param_1[2];
    uVar7 = FUN_1000767f((uint)puVar8,&local_3d);
    if ((char)uVar7 != '\0') {
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    puVar8 = (ulonglong *)0x0;
    uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"*",1);
    if ((char)uVar17 != '\0') goto LAB_10007016;
    uVar6 = FUN_100079a5((int *)param_1);
    cVar4 = (char)uVar6;
    uVar6 = extraout_ECX_05;
    break;
  case 0x68:
  case 0x6a:
  case 0x6d:
  case 0x6f:
  case 0x74:
  case 0x79:
LAB_10006b05:
    uVar16 = FUN_10007580((int *)param_1,cVar4);
    cVar4 = (char)uVar16;
    uVar6 = extraout_ECX;
    goto LAB_10006b0a;
  case 0x70:
    puVar9 = *(undefined4 **)(param_1 + 2);
    pcVar12 = "_";
    uVar6 = 1;
    goto LAB_10006bf2;
  default:
    if (uVar11 == 0x41) {
      uVar6 = (undefined4)param_1[2];
      uVar7 = FUN_1000767f((uint)puVar8,&local_3d);
      if ((char)uVar7 != '\0') {
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      puVar8 = (ulonglong *)0x0;
      uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"[",1);
      if ((char)uVar17 == '\0') {
        iVar13 = 0;
        do {
          if (((int)*param_1 == 0) ||
             (uVar6 = FUN_100069f8((int *)param_1,'E'), (char)uVar6 != '\0')) {
            puVar9 = *(undefined4 **)(param_1 + 2);
            pcVar12 = "]";
            goto LAB_1000706a;
          }
          bVar15 = iVar13 == 0;
          iVar13 = iVar13 + -1;
        } while (((bVar15) ||
                 (uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004c9b2,2)
                 , puVar8 = extraout_ECX_06, (char)uVar17 == '\0')) &&
                (uVar6 = FUN_10006a0d(param_1,(ulonglong *)0x1), puVar8 = extraout_ECX_07,
                (char)uVar6 == '\0'));
      }
      goto LAB_10007016;
    }
    if (uVar11 != 0x42) goto switchD_10006aa0_caseD_53;
    local_3c = puVar8;
    FUN_10005c55(&local_38,(int *)param_1);
    if (CONCAT22(local_38._2_2_,CONCAT11(local_38._1_1_,(char)local_38)) == 0) {
      pcVar12 = "{invalid syntax}";
      puVar8 = (ulonglong *)((uStack_34 & 0xff) * 9 + 0x10);
      if ((uStack_34 & 0xff) != 0) {
        pcVar12 = "{recursion limit reached}";
      }
      uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar12,puVar8);
      if ((char)uVar17 != '\0') goto LAB_10007016;
      param_1[1] = local_30;
      *param_1 = CONCAT44(uStack_34,CONCAT22(local_38._2_2_,CONCAT11(local_38._1_1_,(char)local_38))
                         );
      goto LAB_10006b10;
    }
    if ((int)param_1[2] == 0) goto LAB_10006b10;
    local_20 = param_1[1];
    local_28 = *param_1;
    *param_1 = CONCAT44(uStack_34,CONCAT22(local_38._2_2_,CONCAT11(local_38._1_1_,(char)local_38)));
    param_1[1] = local_30;
    uVar6 = FUN_10006a0d(param_1,local_3c);
    cVar4 = (char)uVar6;
    *param_1 = local_28;
    param_1[1] = local_20;
    uVar6 = extraout_ECX_00;
LAB_10006b0a:
    uVar10 = (undefined3)((uint)uVar6 >> 8);
    goto joined_r0x10006b0e;
  }
LAB_10007072:
  uVar10 = (undefined3)((uint)uVar6 >> 8);
joined_r0x10006b0e:
  if (cVar4 != '\0') {
    return CONCAT31(uVar10,1);
  }
LAB_10006b10:
  if (local_3d != '\0') {
    uVar6 = 0;
    uVar17 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"}",1);
    if ((char)uVar17 != '\0') {
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  if ((int)*param_1 != 0) {
    *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 0xc) + -1;
  }
  return 0;
}



/* ===== 100073b8  FUN_100073b8  size=210 ===== */

void __fastcall FUN_100073b8(undefined1 *param_1,int *param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  byte bVar4;
  undefined1 extraout_DL;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint5 uVar10;
  
  cVar1 = FUN_10007543(param_2,'_');
  if (cVar1 == '\0') {
    uVar6 = 0;
    uVar7 = 0;
    do {
      cVar1 = FUN_10007543(param_2,'_');
      if (cVar1 != '\0') {
        if ((uVar6 & uVar7) != 0xffffffff) {
          uVar2 = 0;
          *(uint *)(param_1 + 8) = uVar6 + 1;
          *(uint *)(param_1 + 0xc) = uVar7 + (0xfffffffe < uVar6);
          goto LAB_10007480;
        }
        break;
      }
      uVar10 = FUN_10007565(param_2,extraout_DL);
      cVar1 = (char)(uVar10 >> 0x20);
      if ((uVar10 & 1) == 0) break;
      bVar4 = cVar1 - 0x30;
      if (9 < bVar4) {
        if ((byte)(cVar1 + 0x9fU) < 0x1a) {
          bVar4 = cVar1 + 0xa9;
        }
        else {
          if (0x19 < (byte)(cVar1 + 0xbfU)) break;
          bVar4 = cVar1 - 0x1d;
        }
      }
      param_2[2] = param_2[2] + 1;
      bVar9 = (int)((ulonglong)uVar7 * 0x3e >> 0x20) != 0;
      uVar7 = (uint)((ulonglong)uVar7 * 0x3e);
      uVar5 = (uint)((ulonglong)uVar6 * 0x3e >> 0x20);
      uVar3 = (uint)((ulonglong)uVar6 * 0x3e);
      uVar8 = uVar5 + uVar7;
      if (CARRY4(uVar5,uVar7) || bVar9) break;
      uVar7 = CONCAT11(bVar9,bVar4) & 0xff;
      uVar6 = uVar3 + uVar7;
      uVar3 = (uint)CARRY4(uVar3,uVar7);
      uVar7 = uVar8 + uVar3;
    } while (!CARRY4(uVar8,uVar3));
    uVar2 = 1;
    param_1[1] = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    uVar2 = 0;
  }
LAB_10007480:
  *param_1 = uVar2;
  return;
}



/* ===== 1000748a  FUN_1000748a  size=185 ===== */

undefined8 __fastcall FUN_1000748a(undefined4 *param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  undefined4 extraout_ECX_00;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  
  puVar1 = (undefined4 *)param_1[4];
  uVar3 = param_2;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = 0;
    uVar6 = FUN_10005c12(puVar1,(undefined4 *)&DAT_1004cc74,1);
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),1);
    if ((char)uVar6 != '\0') goto LAB_100074e7;
    if (param_2 == 0 && param_3 == 0) {
      uVar6 = FUN_10005c12(puVar1,(undefined4 *)"_",1);
      return uVar6;
    }
    uVar3 = param_1[5];
    if (param_3 == 0 && (uint)(uVar3 < param_2) <= (uint)-param_3) {
      puVar4 = (undefined4 *)(uVar3 - param_2);
      uVar5 = -(uint)(uVar3 < param_2) - param_3;
      if (uVar5 < (puVar4 < (undefined4 *)0x1a)) {
        uVar6 = FUN_1000610d(puVar1,(undefined4 *)((int)puVar4 + 0x61));
        return uVar6;
      }
      uVar6 = FUN_10005c12(puVar1,(undefined4 *)"_",1);
      uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      uVar2 = CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1);
      if ((char)uVar6 == '\0') {
        uVar6 = FUN_1000612d(puVar1,puVar4,uVar5);
        return uVar6;
      }
      goto LAB_100074e7;
    }
    uVar6 = FUN_10005c12(puVar1,(undefined4 *)"{invalid syntax}",0x10);
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar2 = CONCAT31((int3)((uint)extraout_ECX >> 8),1);
    if ((char)uVar6 != '\0') goto LAB_100074e7;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  uVar2 = 0;
LAB_100074e7:
  return CONCAT44(uVar3,uVar2);
}



/* ===== 10007543  FUN_10007543  size=34 ===== */

void __fastcall FUN_10007543(int *param_1,char param_2)

{
  undefined5 uVar1;
  
  uVar1 = FUN_10007565(param_1,param_2);
  if (((char)((uint5)uVar1 >> 0x20) == param_2 & (byte)uVar1) == 1) {
    param_1[2] = param_1[2] + 1;
  }
  return;
}



/* ===== 10007565  FUN_10007565  size=27 ===== */

undefined5 __fastcall FUN_10007565(int *param_1,undefined1 param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  if (uVar2 < uVar1) {
    param_2 = *(undefined1 *)(*param_1 + uVar2);
  }
  return CONCAT14(param_2,CONCAT31((int3)(uVar1 >> 8),uVar2 < uVar1));
}



/* ===== 10007580  FUN_10007580  size=255 ===== */

ulonglong __fastcall FUN_10007580(int *param_1,char param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined4 *local_28;
  uint local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  
  if (*param_1 == 0) {
    puVar3 = (undefined4 *)param_1[4];
    uVar6 = 0x11004c95c;
LAB_100075e4:
    uVar7 = FUN_10005c12(puVar3,(undefined4 *)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  }
  else {
    FUN_1000769f((undefined8 *)&local_28,param_1);
    puVar2 = local_28;
    if (local_28 == (undefined4 *)0x0) {
      pcVar4 = "{invalid syntax}";
      if ((local_24 & 0xff) != 0) {
        pcVar4 = "{recursion limit reached}";
      }
      uVar7 = FUN_10005c12((undefined4 *)param_1[4],(undefined4 *)pcVar4,
                           (local_24 & 0xff) * 9 + 0x10);
      if ((char)uVar7 != '\0') {
        return uVar7;
      }
      *param_1 = 0;
      *(undefined1 *)(param_1 + 1) = (undefined1)local_24;
      return uVar7;
    }
    FUN_10007704((uint *)&local_28,(int)local_28,local_24);
    if (((uint)local_28 & 1) == 0) {
      puVar3 = (undefined4 *)param_1[4];
      uVar6 = FUN_10005c12(puVar3,(undefined4 *)"0x",2);
      if ((char)uVar6 == '\0') {
        uVar6 = FUN_10005c12(puVar3,puVar2,local_24);
        goto LAB_1000763d;
      }
    }
    else {
      puVar3 = (undefined4 *)param_1[4];
      uVar6 = FUN_1000612d(puVar3,local_20,local_1c);
LAB_1000763d:
      uVar5 = (uint)((ulonglong)uVar6 >> 0x20);
      if ((char)uVar6 == '\0') {
        if ((puVar3 == (undefined4 *)0x0) || ((*(byte *)((int)puVar3 + 10) & 0x80) != 0)) {
          return (ulonglong)uVar5 << 0x20;
        }
        uVar6 = FUN_10007d3f(param_2,uVar5);
        if ((int)uVar6 == 0) {
          FUN_10003914(&PTR_s_C__Users_cid63__cargo_registry_s_1004cc64);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        goto LAB_100075e4;
      }
    }
    uVar7 = CONCAT44((int)((ulonglong)uVar6 >> 0x20),CONCAT31((int3)((ulonglong)uVar6 >> 8),1));
  }
  return uVar7;
}



/* ===== 1000767f  FUN_1000767f  size=8 ===== */

undefined4 __fastcall FUN_1000767f(uint param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  undefined4 *in_stack_00000004;
  
  if ((param_1 & 1) != 0) {
    return 0;
  }
  *param_2 = 1;
  uVar1 = FUN_10005c12(in_stack_00000004,(undefined4 *)"{",1);
  return (int)uVar1;
}



/* ===== 10007687  FUN_10007687  size=24 ===== */

undefined8 __fastcall FUN_10007687(undefined4 param_1,undefined1 *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  
  *param_2 = 1;
  uVar1 = FUN_10005c12(param_3,(undefined4 *)"{",1);
  return uVar1;
}



/* ===== 1000769f  FUN_1000769f  size=101 ===== */

void __fastcall FUN_1000769f(undefined8 *param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar1 = param_2[2];
  piVar3 = param_2;
  do {
    uVar4 = FUN_10005c3a(param_2,(char)piVar3);
    piVar3 = (int *)(uVar4 >> 0x20);
    cVar2 = (char)(uVar4 >> 0x20);
    if ((uVar4 & 1) != 0) {
      *(char *)((int)param_1 + 4) = cVar2;
      goto LAB_100076fc;
    }
  } while ((byte)(cVar2 + 0x9fU) < 6 || (byte)(cVar2 - 0x30U) < 10);
  if (cVar2 == '_') {
    uVar5 = FUN_10007cf9(*param_2,param_2[1],uVar1,param_2[2] - 1,
                         &PTR_s_C__Users_cid63__cargo_registry_s_1004cba8);
    *param_1 = uVar5;
  }
  else {
    *(undefined1 *)((int)param_1 + 4) = 0;
LAB_100076fc:
    *(undefined4 *)param_1 = 0;
  }
  return;
}



/* ===== 10007704  FUN_10007704  size=197 ===== */

void __fastcall FUN_10007704(uint *param_1,int param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  uint extraout_EDX;
  uint uVar4;
  uint uVar5;
  int local_64;
  int local_60;
  int local_58;
  int local_54;
  int local_50;
  undefined1 local_4c;
  int local_28;
  int local_24;
  char *local_20;
  undefined4 local_1c;
  
  local_24 = param_3;
  local_20 = "0";
  local_1c = 1;
  local_58 = 1;
  local_54 = 0;
  local_50 = param_3;
  local_4c = 0x30;
  local_28 = param_2;
  do {
    FUN_10004dfe(&local_64,&local_58);
  } while (local_64 == 0);
  local_58 = param_3;
  if (local_64 == 1) {
    local_58 = local_60;
  }
  uVar5 = 0;
  if ((uint)(param_3 - local_58) < 0x11) {
    local_58 = local_58 + param_2;
    local_54 = param_3 + param_2;
    uVar4 = 0;
    while (uVar3 = FUN_100050d3(&local_58), uVar3 != 0xffffffff) {
      bVar2 = FUN_100054da(uVar3,0x10);
      if (!bVar2) {
        FUN_10003914(&PTR_s_C__Users_cid63__cargo_registry_s_1004cb98);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar5 = uVar5 << 4 | uVar4 >> 0x1c;
      uVar4 = uVar4 << 4 | extraout_EDX;
    }
    param_1[3] = uVar5;
    param_1[2] = uVar4;
    uVar5 = 1;
  }
  param_1[1] = 0;
  *param_1 = uVar5;
  return;
}



/* ===== 100077c9  FUN_100077c9  size=476 ===== */

void __fastcall FUN_100077c9(uint *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  
  if (param_2 == 0) {
    *(undefined2 *)param_1 = 0x305c;
LAB_1000784b:
    *(undefined4 *)((int)param_1 + 6) = 0;
    *(undefined4 *)((int)param_1 + 2) = 0;
    *(undefined2 *)(param_1 + 3) = 0x200;
    return;
  }
  if (param_2 == 9) {
    *(undefined2 *)param_1 = 0x745c;
    goto LAB_1000784b;
  }
  if (param_2 == 10) {
    *(undefined2 *)param_1 = 0x6e5c;
    goto LAB_1000784b;
  }
  if (param_2 == 0xd) {
    *(undefined2 *)param_1 = 0x725c;
    goto LAB_1000784b;
  }
  if (param_2 == 0x22) {
    *(undefined2 *)param_1 = 0x225c;
    goto LAB_1000784b;
  }
  if (param_2 == 0x27) {
    *(undefined2 *)param_1 = 0x275c;
    goto LAB_1000784b;
  }
  if (param_2 == 0x5c) {
    *(undefined2 *)param_1 = 0x5c5c;
    goto LAB_1000784b;
  }
  if ((param_2 & 0x1ffffe) == 0xff9e || param_2 - 0x20 < 0x5f) goto LAB_10007835;
  if (((param_2 - 0x7f < 0x21 || param_2 < 0x20) ||
      (param_2 - 0x100000 < 0xfffe || (param_2 - 0xf0000 < 0xfffe || param_2 - 0xe000 < 0x1900))) ||
     ((param_2 - 9 < 0x18 && ((0x80001fU >> (param_2 - 9 & 0x1f) & 1) != 0)))) goto LAB_100078b1;
  if (param_2 < 0x85) goto LAB_10007835;
  uVar1 = param_2 >> 8;
  if (uVar1 == 0) {
    bVar2 = (&DAT_1004cdc8)[param_2 & 0xff];
LAB_10007907:
    if ((bVar2 & 1) != 0) goto LAB_100078b1;
  }
  else {
    if (uVar1 == 0x30) {
      bVar2 = param_2 == 0x3000;
      goto LAB_10007907;
    }
    if (uVar1 == 0x20) {
      bVar2 = (byte)(&DAT_1004cdc8)[param_2 & 0xff] >> 1;
      goto LAB_10007907;
    }
    if (uVar1 == 0x16) {
      bVar2 = param_2 == 0x1680;
      goto LAB_10007907;
    }
  }
  if (param_2 < 0x300) {
    if (param_2 < 0xad) goto LAB_10007835;
  }
  else {
    uVar1 = FUN_10003128(param_2);
    if ((char)uVar1 != '\0') goto LAB_100078b1;
  }
  uVar1 = FUN_100031cb(param_2);
  if (((char)uVar1 != '\0') || (uVar1 = FUN_1000326e(param_2), (char)uVar1 != '\0'))
  goto LAB_100078b1;
  if (0x377 < param_2) {
    if (param_2 < 0x3fffe) {
      uVar1 = FUN_10003311(param_2);
      if ((char)uVar1 == '\0') goto LAB_10007835;
    }
    else if ((param_2 - 0xe0100 < 0xf0 || param_2 - 0xe0020 < 0x60) || param_2 == 0xe0001)
    goto LAB_10007835;
LAB_100078b1:
    FUN_100033b4((undefined8 *)param_1,param_2);
    return;
  }
LAB_10007835:
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 3) = 0x8180;
  return;
}



/* ===== 100079a5  FUN_100079a5  size=391 ===== */

undefined4 __fastcall FUN_100079a5(int *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  char *pcVar7;
  uint uVar8;
  undefined8 uVar9;
  uint local_3c [4];
  int local_2c;
  uint local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  if (*param_1 == 0) {
    uVar9 = FUN_10005c12((undefined4 *)param_1[4],(undefined4 *)"?",1);
    return (int)uVar9;
  }
  FUN_1000769f((undefined8 *)&local_2c,param_1);
  if (local_2c == 0) {
    pcVar7 = "{invalid syntax}";
    if ((local_28 & 0xff) != 0) {
      pcVar7 = "{recursion limit reached}";
    }
    uVar9 = FUN_10005c12((undefined4 *)param_1[4],(undefined4 *)pcVar7,(local_28 & 0xff) * 9 + 0x10)
    ;
    if ((char)uVar9 == '\0') {
      *param_1 = 0;
      *(undefined1 *)(param_1 + 1) = (undefined1)local_28;
      return (int)uVar9;
    }
    return (int)uVar9;
  }
  if ((local_28 & 1) == 0) {
    uVar8 = local_28 & 0x7ffffffe;
    local_18 = local_2c;
    local_24 = local_2c + uVar8;
    local_20 = 0;
    local_1c = 2;
    uVar5 = extraout_EDX;
    local_28 = uVar8;
    local_14 = local_24;
    do {
      uVar4 = FUN_10007b2c(&local_2c,uVar5);
      uVar5 = extraout_EDX_00;
    } while (uVar4 < 0xfffffffe);
    if (uVar4 == 0xfffffffe) {
      puVar1 = (undefined4 *)param_1[4];
      if (puVar1 == (undefined4 *)0x0) {
        return 0;
      }
      cVar3 = (**(code **)(puVar1[1] + 0x10))(*puVar1,0x22);
      if (cVar3 != '\0') {
        return CONCAT31((int3)((uint)extraout_ECX >> 8),1);
      }
      local_2c = local_18;
      local_24 = local_14;
      local_20 = 0;
      local_1c = 2;
      uVar5 = extraout_EDX_01;
      local_28 = uVar8;
      do {
        while( true ) {
          uVar8 = FUN_10007b2c(&local_2c,uVar5);
          if (uVar8 == 0xfffffffe) {
            uVar5 = (**(code **)(puVar1[1] + 0x10))(*puVar1,0x22);
            return uVar5;
          }
          if (uVar8 == 0x27) break;
          if (uVar8 == 0xffffffff) {
            FUN_10005303();
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          FUN_100077c9(local_3c,uVar8);
          while (uVar8 = FUN_1000392a(local_3c), uVar5 = extraout_EDX_02, uVar8 != 0xffffffff) {
            cVar3 = (**(code **)(puVar1[1] + 0x10))(*puVar1,uVar8);
            uVar6 = extraout_ECX_00;
            if (cVar3 != '\0') goto LAB_10007aa8;
          }
        }
        cVar3 = (**(code **)(puVar1[1] + 0x10))(*puVar1,0x27);
        uVar6 = extraout_ECX_01;
        uVar5 = extraout_EDX_03;
      } while (cVar3 == '\0');
LAB_10007aa8:
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  uVar5 = 0;
  uVar9 = FUN_10005c12((undefined4 *)param_1[4],(undefined4 *)"{invalid syntax}",0x10);
  if ((char)uVar9 == '\0') {
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    return 0;
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}



/* ===== 10007b2c  FUN_10007b2c  size=279 ===== */

uint __fastcall FUN_10007b2c(int *param_1,undefined4 param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ulonglong uVar5;
  byte **local_4c;
  code *local_48;
  char **local_44;
  undefined1 *local_40;
  undefined4 *local_3c;
  code *local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char *local_28;
  int local_24;
  byte *local_20;
  uint local_1c;
  byte local_18 [4];
  uint local_14;
  
  uVar5 = FUN_10007c43(param_1,param_2);
  uVar3 = (undefined4)(uVar5 >> 0x20);
  if ((uVar5 & 1) == 0) {
    uVar2 = 0xfffffffe;
  }
  else {
    uVar4 = 1;
    local_18[0] = (byte)(uVar5 >> 0x20);
    uVar2 = uVar4;
    if ((char)local_18[0] < '\0') {
      if (local_18[0] < 0xc0) {
        return 0xffffffff;
      }
      if (local_18[0] < 0xe0) {
        uVar2 = 2;
      }
      else {
        uVar2 = 4 - (local_18[0] < 0xf0);
        if (0xf7 < local_18[0]) {
          return 0xffffffff;
        }
      }
    }
    local_20 = local_18;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    local_14 = 0xffffffff;
    local_1c = uVar2;
    for (; uVar4 < uVar2; uVar4 = uVar4 + 1) {
      uVar5 = FUN_10007c43(param_1,uVar3);
      uVar3 = (undefined4)(uVar5 >> 0x20);
      if ((uVar5 & 1) == 0) {
        return local_14;
      }
      local_18[uVar4] = (byte)(uVar5 >> 0x20);
    }
    FUN_10003b10(&local_4c,(int)local_18,uVar2);
    if ((char)local_4c == '\0') {
      local_28 = (char *)local_48;
      local_24 = (int)local_44;
      local_30 = (char *)local_48;
      local_2c = (char *)(local_48 + (int)local_44);
      uVar2 = FUN_100050d3((int *)&local_30);
      uVar4 = FUN_100050d3((int *)&local_30);
      if ((uVar2 == 0xffffffff) || (uVar4 != 0xffffffff)) {
        local_34 = FUN_10007ca7((char *)local_48,(int)(local_48 + (int)local_44));
        local_3c = &local_34;
        local_4c = &local_20;
        local_44 = &local_28;
        local_48 = FUN_10007cc1;
        local_40 = &LAB_100044bf;
        local_38 = FUN_10002111;
        FUN_10002253(&DAT_1004ca14,&local_4c,&PTR_s_C__Users_cid63__cargo_registry_s_1004ca8c);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    else {
      local_14 = 0xffffffff;
      uVar2 = local_14;
    }
  }
  return uVar2;
}



/* ===== 10007c43  FUN_10007c43  size=100 ===== */

undefined8 __fastcall FUN_10007c43(int *param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  code *pcVar5;
  undefined4 in_EAX;
  undefined4 uVar6;
  
  uVar2 = param_1[1];
  uVar3 = param_1[4];
  if (uVar3 <= uVar2) {
    pbVar4 = (byte *)*param_1;
    *param_1 = (int)(pbVar4 + uVar3);
    param_1[1] = uVar2 - uVar3;
    if (uVar3 != 2) {
      FUN_100038ec(&PTR_s_C__Users_cid63__cargo_registry_s_1004caac);
                    /* WARNING: Does not return */
      pcVar5 = (code *)invalidInstructionException();
      (*pcVar5)();
    }
    bVar1 = pbVar4[1];
    uVar6 = FUN_10007cd7((uint)*pbVar4);
    in_EAX = FUN_10007cd7((uint)bVar1);
    param_2 = CONCAT31((int3)((uint)in_EAX >> 8),(byte)in_EAX | (char)uVar6 << 4);
  }
  return CONCAT44(param_2,CONCAT31((int3)((uint)in_EAX >> 8),uVar3 <= uVar2));
}



/* ===== 10007ca7  FUN_10007ca7  size=26 ===== */

void __fastcall FUN_10007ca7(char *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 - (int)param_1;
  if (uVar1 < 0x10) {
    FUN_1000266d(param_1,param_1 + uVar1);
    return;
  }
  FUN_1000254e(param_1,uVar1);
  return;
}



/* ===== 10007cc1  FUN_10007cc1  size=22 ===== */

void __cdecl FUN_10007cc1(undefined4 *param_1,undefined4 *param_2)

{
  FUN_100046c9((byte *)*param_1,param_1[1],param_2);
  return;
}



/* ===== 10007cd7  FUN_10007cd7  size=34 ===== */

undefined4 __fastcall FUN_10007cd7(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  undefined4 extraout_EDX;
  
  bVar2 = FUN_100054da(param_1 & 0xff,0x10);
  if (bVar2) {
    return extraout_EDX;
  }
  FUN_10003914(&PTR_s_C__Users_cid63__cargo_registry_s_1004ca9c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10007cf9  FUN_10007cf9  size=70 ===== */

undefined8 __fastcall
FUN_10007cf9(int param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  code *pcVar1;
  
  if (((param_3 <= param_4) && (param_4 <= param_2)) &&
     ((param_3 == param_2 ||
      (((param_3 == 0 || (-0x41 < *(char *)(param_1 + param_3))) &&
       ((param_4 == param_2 || (-0x41 < *(char *)(param_1 + param_4))))))))) {
    return CONCAT44(param_4 - param_3,param_1 + param_3);
  }
  FUN_100041b9(param_1,param_2,param_3,param_4,param_5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10007d3f  FUN_10007d3f  size=34 ===== */

undefined8 __fastcall FUN_10007d3f(char param_1,uint param_2)

{
  undefined *puVar1;
  byte bVar2;
  
  bVar2 = param_1 + 0x9f;
  if (bVar2 < 0x1a) {
    param_2 = (uint)(byte)(&DAT_1004f778)[bVar2];
    puVar1 = (&PTR_DAT_1004f794)[bVar2];
  }
  else {
    puVar1 = (undefined *)0x0;
  }
  return CONCAT44(param_2,puVar1);
}



/* ===== 10007d61  FUN_10007d61  size=114 ===== */

void __fastcall FUN_10007d61(undefined1 *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  char local_28;
  undefined1 local_27;
  uint local_20;
  uint local_1c;
  
  cVar1 = FUN_10007543(param_2,param_3);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
LAB_10007dbf:
    uVar2 = 0;
  }
  else {
    FUN_100073b8(&local_28,param_2);
    if (local_28 == '\0') {
      if ((local_20 & local_1c) != 0xffffffff) {
        *(uint *)(param_1 + 8) = local_20 + 1;
        *(uint *)(param_1 + 0xc) = local_1c + (0xfffffffe < local_20);
        goto LAB_10007dbf;
      }
      param_1[1] = 0;
    }
    else {
      param_1[1] = local_27;
    }
    uVar2 = 1;
  }
  *param_1 = uVar2;
  return;
}



/* ===== 10007dd3  FUN_10007dd3  size=620 ===== */

undefined4 * __fastcall FUN_10007dd3(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  char *pcVar7;
  undefined3 uVar9;
  undefined4 *puVar8;
  uint *puVar10;
  uint uVar11;
  undefined **ppuVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  uint local_6c [7];
  undefined4 local_50;
  uint local_4c;
  undefined2 local_48;
  undefined *local_44;
  uint local_40;
  int local_38;
  undefined *local_1c;
  ulonglong *local_18;
  undefined4 *local_14;
  
  uVar2 = FUN_100069f8(param_1,'U');
  uVar3 = FUN_100069f8(param_1,'K');
  uVar9 = (undefined3)((uint)uVar2 >> 8);
  if ((char)uVar3 == '\0') {
    puVar8 = (undefined4 *)param_1[4];
    if ((char)uVar2 != '\0') {
      uVar13 = FUN_10005c12(puVar8,(undefined4 *)&DAT_1004cabc,7);
      uVar2 = CONCAT31(uVar9,1);
      if ((char)uVar13 != '\0') {
        return (undefined4 *)uVar2;
      }
    }
LAB_10007f0a:
    uVar13 = FUN_10005c12(puVar8,(undefined4 *)"fn(",3);
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),1);
    if ((char)uVar13 != '\0') {
      return (undefined4 *)uVar2;
    }
    uVar14 = FUN_1000803f(param_1);
    if ((uVar14 & 1) != 0) {
      return (undefined4 *)uVar2;
    }
    uVar13 = FUN_10005c12(*(undefined4 **)((int)param_1 + 0x10),(undefined4 *)")",1);
    if ((char)uVar13 != '\0') {
      return (undefined4 *)uVar2;
    }
    uVar3 = FUN_100069f8(param_1,'u');
    if ((char)uVar3 == '\0') {
      uVar13 = FUN_10005c12(*(undefined4 **)((int)param_1 + 0x10),(undefined4 *)" -> ",4);
      if ((char)uVar13 != '\0') {
        return (undefined4 *)uVar2;
      }
      uVar2 = FUN_10006157((ulonglong *)param_1);
      return (undefined4 *)uVar2;
    }
LAB_10007fc3:
    puVar8 = (undefined4 *)0x0;
  }
  else {
    uVar3 = FUN_100069f8(param_1,'C');
    if ((char)uVar3 == '\0') {
      if (*param_1 == 0) {
        uVar13 = FUN_10005c12((undefined4 *)param_1[4],(undefined4 *)"?",1);
        return (undefined4 *)(int)uVar13;
      }
      FUN_10005ccf((undefined8 *)&local_44,param_1);
      if (local_44 == (undefined *)0x0) {
        pcVar7 = "{invalid syntax}";
        if ((local_40 & 0xff) != 0) {
          pcVar7 = "{recursion limit reached}";
        }
        uVar13 = FUN_10005c12((undefined4 *)param_1[4],(undefined4 *)pcVar7,
                              (local_40 & 0xff) * 9 + 0x10);
        if ((char)uVar13 != '\0') {
          return (undefined4 *)(int)uVar13;
        }
        *param_1 = 0;
        *(undefined1 *)(param_1 + 1) = (undefined1)local_40;
        return (undefined4 *)(int)uVar13;
      }
      if ((local_40 == 0) || (uVar11 = local_40, local_38 != 0)) {
        uVar13 = FUN_10005c12((undefined4 *)param_1[4],(undefined4 *)"{invalid syntax}",0x10);
        if ((char)uVar13 != '\0') {
          return (undefined4 *)CONCAT31(uVar9,1);
        }
        *param_1 = 0;
        *(undefined1 *)(param_1 + 1) = 0;
        goto LAB_10007fc3;
      }
    }
    else {
      local_44 = &DAT_1004cac3;
      uVar11 = 1;
    }
    local_14 = (undefined4 *)param_1[4];
    local_1c = local_44;
    if ((char)uVar2 != '\0') {
      uVar13 = FUN_10005c12(local_14,(undefined4 *)&DAT_1004cabc,7);
      uVar2 = CONCAT31(uVar9,1);
      if ((char)uVar13 != '\0') {
        return (undefined4 *)uVar2;
      }
    }
    uVar13 = FUN_10005c12(local_14,(undefined4 *)&DAT_1004cac4,8);
    puVar8 = (undefined4 *)CONCAT31((int3)((uint)uVar2 >> 8),1);
    if ((char)uVar13 == '\0') {
      local_18 = (ulonglong *)param_1;
      FUN_100084d8(local_6c,0x5f,(uint)local_1c,uVar11);
      local_50 = 0;
      local_48 = 1;
      local_4c = uVar11;
      puVar4 = (undefined4 *)FUN_10008517((int)local_6c);
      if (puVar4 == (undefined4 *)0x0) {
        FUN_10003914(&PTR_s_C__Users_cid63__cargo_registry_s_1004cacc);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar13 = FUN_10005c12(local_14,puVar4,extraout_EDX);
      if ((char)uVar13 == '\0') {
        puVar10 = local_6c;
        ppuVar12 = &local_44;
        for (iVar6 = 0x28; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(char *)ppuVar12 = (char)*puVar10;
          puVar10 = (uint *)((int)puVar10 + 1);
          ppuVar12 = (undefined **)((int)ppuVar12 + 1);
        }
        do {
          puVar5 = (undefined4 *)FUN_10008517((int)&local_44);
          puVar4 = local_14;
          if (puVar5 == (undefined4 *)0x0) {
            uVar13 = FUN_10005c12(local_14,(undefined4 *)"\" ",2);
            uVar2 = CONCAT31((int3)((uint)puVar8 >> 8),1);
            param_1 = (int *)local_18;
            puVar8 = local_14;
            if ((char)uVar13 != '\0') {
              return (undefined4 *)uVar2;
            }
            goto LAB_10007f0a;
          }
          uVar13 = FUN_10005c12(local_14,(undefined4 *)"-",1);
        } while (((char)uVar13 == '\0') &&
                (uVar13 = FUN_10005c12(puVar4,puVar5,extraout_EDX_00), puVar8 = puVar4,
                (char)uVar13 == '\0'));
        puVar8 = (undefined4 *)CONCAT31((int3)((uint)puVar4 >> 8),1);
      }
    }
  }
  return puVar8;
}



/* ===== 1000803f  FUN_1000803f  size=83 ===== */

undefined8 __fastcall FUN_1000803f(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = 0;
  while (*param_1 != 0) {
    uVar1 = FUN_100069f8(param_1,'E');
    if ((char)uVar1 != '\0') break;
    if (iVar2 != 0) {
      uVar3 = FUN_10005c12((undefined4 *)param_1[4],(undefined4 *)&DAT_1004c9b2,2);
      if ((char)uVar3 == '\0') goto LAB_10008076;
LAB_10008088:
      uVar1 = 1;
      goto LAB_1000808b;
    }
LAB_10008076:
    uVar1 = FUN_10006157((ulonglong *)param_1);
    if ((char)uVar1 != '\0') goto LAB_10008088;
    iVar2 = iVar2 + 1;
  }
  uVar1 = 0;
LAB_1000808b:
  return CONCAT44(iVar2,uVar1);
}



/* ===== 10008092  FUN_10008092  size=393 ===== */

undefined4 __fastcall FUN_10008092(ulonglong *param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined3 extraout_var;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  int local_30 [2];
  undefined8 local_28;
  int local_20;
  uint uStack_1c;
  undefined8 local_18;
  
  iVar7 = 0;
  while( true ) {
    if (((int)*param_1 == 0) || (uVar3 = FUN_100069f8((int *)param_1,'E'), (char)uVar3 != '\0')) {
      return 0;
    }
    if (iVar7 != 0) {
      uVar8 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)" + ",3);
      uVar4 = (uint)uVar8;
      if ((char)uVar8 != '\0') break;
    }
    cVar2 = FUN_100083b0(param_1);
    uVar4 = CONCAT31(extraout_var,cVar2);
    uVar6 = uVar4;
    if (cVar2 == '\x02') break;
    while (uVar3 = FUN_100069f8((int *)param_1,'p'), (char)uVar3 != '\0') {
      if ((uVar6 & 1) == 0) {
        pcVar5 = "<";
        uVar3 = 1;
      }
      else {
        pcVar5 = &DAT_1004c9b2;
        uVar3 = 2;
      }
      uVar8 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar5,uVar3);
      uVar4 = (uint)uVar8;
      if ((char)uVar8 != '\0') goto LAB_1000820d;
      if ((int)*param_1 == 0) {
        uVar8 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"?",1);
        uVar4 = (uint)uVar8;
        cVar2 = (char)uVar8;
        goto joined_r0x100081d5;
      }
      FUN_10005ccf((undefined8 *)&local_20,(int *)param_1);
      if (local_20 == 0) {
        uVar1 = (undefined1)uStack_1c;
        pcVar5 = "{invalid syntax}";
        if ((uStack_1c & 0xff) != 0) {
          pcVar5 = "{recursion limit reached}";
        }
        uVar8 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar5,
                             (uStack_1c & 0xff) * 9 + 0x10);
        uVar4 = (uint)uVar8;
        if ((char)uVar8 != '\0') goto LAB_1000820d;
        *(undefined4 *)param_1 = 0;
        *(undefined1 *)((int)param_1 + 4) = uVar1;
        goto LAB_10008207;
      }
      local_28 = local_18;
      uVar4 = FUN_10005df2(*(undefined4 **)(param_1 + 2),local_30);
      if ((char)uVar4 != '\0') goto LAB_1000820d;
      uVar8 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)" = ",3);
      uVar4 = (uint)uVar8;
      if ((char)uVar8 != '\0') goto LAB_1000820d;
      uVar3 = FUN_100069f8((int *)param_1,'K');
      if ((char)uVar3 == '\0') {
        uVar4 = FUN_10006157(param_1);
      }
      else {
        uVar4 = FUN_10006a0d(param_1,(ulonglong *)0x0);
      }
      uVar6 = 1;
      if ((char)uVar4 != '\0') goto LAB_1000820d;
    }
    if ((uVar6 & 1) != 0) {
      uVar8 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)">",1);
      uVar4 = (uint)uVar8;
      cVar2 = (char)uVar8;
joined_r0x100081d5:
      if (cVar2 != '\0') break;
    }
LAB_10008207:
    iVar7 = iVar7 + 1;
  }
LAB_1000820d:
  return CONCAT31((int3)(uVar4 >> 8),1);
}



/* ===== 1000821b  FUN_1000821b  size=405 ===== */

undefined4 __fastcall FUN_1000821b(ulonglong *param_1,undefined1 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *puVar4;
  undefined3 uVar6;
  undefined4 uVar5;
  char *pcVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int iVar10;
  
  if ((int)*param_1 == 0) {
LAB_1000832f:
    puVar4 = *(undefined4 **)(param_1 + 2);
    pcVar7 = "?";
    uVar5 = 1;
LAB_10008339:
    uVar9 = FUN_10005c12(puVar4,(undefined4 *)pcVar7,uVar5);
    uVar5 = (undefined4)uVar9;
  }
  else {
    uVar8 = FUN_10005c3a((int *)param_1,param_2);
    uVar2 = (uint)(uVar8 >> 0x20);
    cVar1 = (char)(uVar8 >> 0x20);
    if ((uVar8 & 1) == 0) {
      if (cVar1 == 'N') {
        puVar4 = *(undefined4 **)(param_1 + 2);
        pcVar7 = &DAT_1004cc7b;
        uVar5 = 5;
        goto LAB_10008339;
      }
      uVar2 = uVar2 & 0xff;
      if (uVar2 == 0x4f) {
        if ((int)*param_1 == 0) goto LAB_1000832f;
        uVar2 = *(int *)((int)param_1 + 0xc) + 1;
        *(uint *)((int)param_1 + 0xc) = uVar2;
        if (500 < uVar2) {
          uVar5 = 0;
          uVar9 = FUN_10005c12(*(undefined4 **)(param_1 + 2),
                               (undefined4 *)"{recursion limit reached}",0x19);
          if ((char)uVar9 != '\0') {
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          *(undefined4 *)param_1 = 0;
          *(undefined1 *)((int)param_1 + 4) = 1;
          goto LAB_10008389;
        }
        uVar5 = FUN_1000821b(param_1,cVar1);
        if ((char)uVar5 != '\0') {
          return CONCAT31((int3)((uint)extraout_ECX_01 >> 8),1);
        }
        while( true ) {
          uVar5 = FUN_100069f8((int *)param_1,'E');
          if ((char)uVar5 != '\0') {
            if ((int)*param_1 != 0) {
              *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 0xc) + -1;
            }
            goto LAB_10008389;
          }
          if ((int)*param_1 == 0) break;
          uVar5 = 0;
          uVar9 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004cc78,3);
          if (((char)uVar9 != '\0') ||
             (uVar3 = FUN_1000821b(param_1,(char)((ulonglong)uVar9 >> 0x20)),
             uVar5 = extraout_ECX_02, (char)uVar3 != '\0')) {
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
        }
        uVar5 = 0;
        uVar9 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"{invalid syntax}",0x10);
        cVar1 = (char)uVar9;
        uVar6 = (undefined3)((uint)uVar5 >> 8);
      }
      else {
        if (uVar2 == 0x52) {
          uVar5 = FUN_10006a0d(param_1,(ulonglong *)0x0);
          if ((char)uVar5 != '\0') {
            return CONCAT31((int3)((uint)extraout_ECX >> 8),1);
          }
          uVar9 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)&DAT_1004cc75,3);
          if ((char)uVar9 != '\0') {
            return CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1);
          }
          uVar5 = FUN_10006a0d(param_1,(ulonglong *)0x0);
          return uVar5;
        }
        uVar5 = 0;
        uVar9 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"{invalid syntax}",0x10);
        uVar6 = (undefined3)((uint)uVar5 >> 8);
        cVar1 = (char)uVar9;
      }
      if (cVar1 != '\0') {
        return CONCAT31(uVar6,1);
      }
      *(undefined4 *)param_1 = 0;
      *(undefined1 *)((int)param_1 + 4) = 0;
    }
    else {
      pcVar7 = "{invalid syntax}";
      if ((uVar8 & 0x100000000) != 0) {
        pcVar7 = "{recursion limit reached}";
      }
      iVar10 = (uVar2 & 0xff) * 9 + 0x10;
      uVar9 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar7,iVar10);
      if ((char)uVar9 != '\0') {
        return CONCAT31((int3)((uint)iVar10 >> 8),1);
      }
      *(undefined4 *)param_1 = 0;
      *(char *)((int)param_1 + 4) = cVar1;
    }
LAB_10008389:
    uVar5 = 0;
  }
  return uVar5;
}



/* ===== 100083b0  FUN_100083b0  size=296 ===== */

char __fastcall FUN_100083b0(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  int local_20;
  uint uStack_1c;
  ulonglong local_18;
  
  uVar4 = FUN_100069f8((int *)param_1,'B');
  if ((char)uVar4 == '\0') {
    uVar4 = FUN_100069f8((int *)param_1,'I');
    uVar5 = FUN_1000558f(param_1,'\0');
    if ((char)uVar4 == '\0') {
      cVar3 = (char)uVar5 * '\x02';
    }
    else {
      cVar3 = '\x02';
      if (((char)uVar5 == '\0') &&
         (uVar7 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"<",1),
         (char)uVar7 == '\0')) {
        uVar4 = FUN_100068f4(param_1);
        cVar3 = (char)uVar4 + '\x01';
      }
    }
  }
  else if ((int)*param_1 == 0) {
    uVar7 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)"?",1);
    cVar3 = (char)uVar7 * '\x02';
  }
  else {
    FUN_10005c55(&local_20,(int *)param_1);
    if (local_20 == 0) {
      pcVar6 = "{invalid syntax}";
      if ((uStack_1c & 0xff) != 0) {
        pcVar6 = "{recursion limit reached}";
      }
      uVar7 = FUN_10005c12(*(undefined4 **)(param_1 + 2),(undefined4 *)pcVar6,
                           (uStack_1c & 0xff) * 9 + 0x10);
      if ((char)uVar7 != '\0') {
        return '\x02';
      }
      param_1[1] = local_18;
      *param_1 = CONCAT44(uStack_1c,local_20);
    }
    else if ((int)param_1[2] != 0) {
      uVar1 = param_1[1];
      uVar2 = *param_1;
      *param_1 = CONCAT44(uStack_1c,local_20);
      param_1[1] = local_18;
      cVar3 = FUN_100083b0(param_1);
      *param_1 = uVar2;
      param_1[1] = uVar1;
      return cVar3;
    }
    cVar3 = '\0';
  }
  return cVar3;
}



/* ===== 100084d8  FUN_100084d8  size=63 ===== */

void __fastcall FUN_100084d8(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 extraout_DL;
  uint local_14;
  
  local_14 = 0;
  FUN_10001f6c(param_2,(byte *)&local_14);
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = 0;
  param_1[4] = param_4;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 6) = extraout_DL;
  param_1[5] = local_14;
  return;
}



/* ===== 10008517  FUN_10008517  size=112 ===== */

int __fastcall FUN_10008517(int param_1)

{
  int iVar1;
  int iVar2;
  int local_1c [2];
  undefined4 local_14;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    iVar2 = *(int *)(param_1 + 4);
    FUN_10008587(local_1c,param_1);
    if (local_1c[0] == 1) {
      iVar1 = *(int *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0x1c) = local_14;
      return iVar2 + iVar1;
    }
    if (*(char *)(param_1 + 0x25) == '\0') {
      *(undefined1 *)(param_1 + 0x25) = 1;
      if (*(char *)(param_1 + 0x24) == '\x01') {
        iVar2 = *(int *)(param_1 + 0x1c);
      }
      else {
        iVar2 = *(int *)(param_1 + 0x1c);
        if (*(int *)(param_1 + 0x20) == iVar2) {
          return 0;
        }
      }
      return iVar2 + *(int *)(param_1 + 4);
    }
  }
  return 0;
}



/* ===== 10008587  FUN_10008587  size=171 ===== */

void __fastcall FUN_10008587(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  uVar1 = *(uint *)(param_2 + 8);
  uVar2 = *(uint *)(param_2 + 0x10);
  uVar5 = 0;
  if (uVar2 <= uVar1) {
    iVar3 = *(int *)(param_2 + 4);
    uVar7 = *(uint *)(param_2 + 0xc);
    uVar6 = (uint)*(byte *)(param_2 + 0x18);
    do {
      do {
        if (uVar2 < uVar7) {
LAB_10008623:
          uVar5 = 0;
          goto LAB_10008628;
        }
        lVar8 = FUN_1000533c(*(byte *)(param_2 + 0x13 + uVar6),iVar3 + uVar7,uVar2 - uVar7);
        if ((int)lVar8 != 1) {
          *(uint *)(param_2 + 0xc) = uVar2;
          goto LAB_10008623;
        }
        uVar7 = (int)((ulonglong)lVar8 >> 0x20) + 1 + uVar7;
        *(uint *)(param_2 + 0xc) = uVar7;
      } while ((uVar7 < uVar6) || (uVar1 < uVar7));
      bVar4 = FUN_10004dae((void *)(iVar3 + (uVar7 - uVar6)),uVar6,(void *)(param_2 + 0x14),uVar6);
    } while (!bVar4);
    uVar5 = 1;
    param_1[1] = uVar7 - uVar6;
    param_1[2] = uVar7;
  }
LAB_10008628:
  *param_1 = uVar5;
  return;
}



/* ===== 10008632  FUN_10008632  size=58 ===== */

int __fastcall FUN_10008632(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 unaff_BL;
  byte bVar3;
  
  bVar3 = *(byte *)(param_1 + 2);
  if (bVar3 == 2) {
    puVar1 = (undefined1 *)*param_1;
    if (puVar1 != (undefined1 *)param_1[1]) {
      *param_1 = (int)(puVar1 + 1);
      unaff_BL = *puVar1;
    }
    bVar3 = puVar1 != (undefined1 *)param_1[1];
    *(byte *)(param_1 + 2) = bVar3;
    *(undefined1 *)((int)param_1 + 9) = unaff_BL;
  }
  iVar2 = 0;
  if ((bVar3 & 1) != 0) {
    iVar2 = (int)param_1 + 9;
  }
  return iVar2;
}



/* ===== 1000866c  FUN_1000866c  size=79 ===== */

bool __fastcall FUN_1000866c(int param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  
  uVar1 = *param_2;
  if (uVar1 < 0x80) {
    *param_2 = uVar1 + 1;
    for (uVar3 = uVar1; param_3 < uVar3; uVar3 = uVar3 - 1) {
      *(undefined4 *)(param_1 + uVar3 * 4) = *(undefined4 *)(param_1 + -4 + uVar3 * 4);
    }
    if (0x7f < param_3) {
      FUN_100026ca(param_3,0x80,&PTR_s_C__Users_cid63__cargo_registry_s_1004ca04);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *(undefined4 *)(param_1 + param_3 * 4) = param_4;
  }
  return 0x7f < uVar1;
}



/* ===== 100086bb  FUN_100086bb  size=40 ===== */

ulonglong __fastcall FUN_100086bb(int *param_1,undefined1 param_2)

{
  byte bVar1;
  undefined4 extraout_EDX;
  undefined4 uVar2;
  undefined5 uVar3;
  
  uVar3 = FUN_10007565(param_1,param_2);
  bVar1 = (char)((uint5)uVar3 >> 0x20) - 0x30;
  uVar2 = CONCAT31((int3)((uint)extraout_EDX >> 8),bVar1);
  bVar1 = bVar1 < 10 & (byte)uVar3;
  if (bVar1 == 1) {
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  return CONCAT44(uVar2,CONCAT31((int3)((uint5)uVar3 >> 8),bVar1)) ^ 1;
}



/* ===== 100086e3  FUN_100086e3  size=57 ===== */

undefined4 __cdecl FUN_100086e3(uint *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  byte bVar2;
  
  bVar2 = param_1[1] < param_3 | (byte)*param_1;
  *param_1 = (uint)bVar2;
  param_1[1] = param_1[1] - param_3;
  if (bVar2 == 0) {
    uVar1 = (**(code **)(((undefined4 *)param_1[2])[1] + 0xc))
                      (*(undefined4 *)param_1[2],param_2,param_3);
  }
  else {
    uVar1 = CONCAT31((int3)(param_3 >> 8),1);
  }
  return uVar1;
}



/* ===== 1000871c  FUN_1000871c  size=1849 ===== */

undefined4 __cdecl FUN_1000871c(int *param_1,uint *param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  longlong lVar3;
  code *pcVar4;
  uint *puVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  void *pvVar11;
  int iVar12;
  undefined3 extraout_var_01;
  char *pcVar13;
  int iVar14;
  int extraout_EDX;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined **ppuVar20;
  char local_6c [4];
  uint local_68;
  int local_60;
  undefined4 local_5c;
  int local_58;
  uint local_54;
  ulonglong local_50;
  void *local_48;
  int local_44;
  uint *local_40;
  undefined4 local_3c;
  undefined8 local_34;
  int local_2c;
  byte *local_28;
  uint local_24;
  uint local_20;
  undefined8 local_1c;
  undefined1 *local_14;
  
  piVar2 = (int *)*param_1;
  if (*piVar2 == 0) {
    local_50 = *(ulonglong *)(piVar2 + 1);
    local_48 = (void *)0x0;
    local_44 = 0;
    local_40 = param_2;
    local_3c = 0;
    uVar9 = FUN_1000558f(&local_50,'\x01');
    return uVar9;
  }
  local_58 = piVar2[2];
  local_60 = 0;
  local_34 = (ulonglong)(uint)piVar2[1] << 0x20;
  iVar14 = *piVar2;
LAB_1000874b:
  if (local_60 == local_58) {
    return 0;
  }
  local_1c = CONCAT44(local_34._4_4_,iVar14);
  iVar12 = local_60 + 1;
  local_2c = local_60;
  local_34._0_4_ = iVar14;
  while( true ) {
    local_60 = iVar12;
    local_50 = CONCAT44((int)local_1c + (int)(local_1c >> 0x20),(int)local_1c);
    uVar8 = FUN_100050d3((int *)&local_50);
    if (uVar8 == 0xffffffff) {
      FUN_10003914(&PTR_s_C__Users_cid63__cargo_registry_s_1004cec8);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    uVar9 = FUN_100054cb(uVar8,10);
    if ((char)uVar9 == '\0') break;
    local_1c = FUN_100050a6((int)local_1c,local_1c._4_4_,1,
                            &PTR_s_C__Users_cid63__cargo_registry_s_1004cfd4);
    iVar12 = local_60;
  }
  uVar18 = FUN_10005502((int)local_34,local_34._4_4_,local_34._4_4_ - local_1c._4_4_,
                        &PTR_s_C__Users_cid63__cargo_registry_s_1004ced8);
  iVar14 = (int)((ulonglong)uVar18 >> 0x20);
  pcVar13 = (char *)uVar18;
  if (iVar14 == 1) {
    cVar7 = *pcVar13;
    local_20 = CONCAT31((int3)((ulonglong)uVar18 >> 0x28),1);
    if ((cVar7 == '+') || (cVar7 == '-')) goto LAB_10008e41;
  }
  else {
    if (iVar14 == 0) {
      local_20 = 0;
      goto LAB_10008e41;
    }
    cVar7 = *pcVar13;
  }
  uVar8 = iVar14 - (uint)(cVar7 == '+');
  pbVar10 = (byte *)(pcVar13 + (cVar7 == '+'));
  if (uVar8 < 9) {
    uVar15 = 0;
    while( true ) {
      bVar17 = uVar8 == 0;
      uVar8 = uVar8 - 1;
      iVar14 = (int)local_1c;
      if (bVar17) break;
      bVar17 = FUN_100054da((uint)*pbVar10,10);
      iVar14 = CONCAT31(extraout_var,bVar17);
      if (iVar14 != 1) goto LAB_10008e3c;
      pbVar10 = pbVar10 + 1;
      uVar15 = extraout_EDX + uVar15 * 10;
    }
  }
  else {
    local_24 = 0;
    while (bVar17 = uVar8 != 0, uVar8 = uVar8 - 1, bVar17) {
      bVar17 = FUN_100054da((uint)*pbVar10,10);
      iVar14 = CONCAT31(extraout_var_00,bVar17);
      if (iVar14 != 1) goto LAB_10008e3c;
      lVar3 = (ulonglong)local_24 * 10;
      uVar15 = extraout_EDX_00 + (uint)lVar3;
      local_20 = CONCAT31((int3)((ulonglong)lVar3 >> 8),2);
      if (((int)((ulonglong)lVar3 >> 0x20) != 0) ||
         (pbVar10 = pbVar10 + 1, local_24 = uVar15, CARRY4(extraout_EDX_00,(uint)lVar3)))
      goto LAB_10008e41;
    }
    uVar15 = local_24;
    iVar14 = (int)local_1c;
  }
  uVar8 = local_1c._4_4_;
  local_34 = FUN_100050a6(iVar14,local_1c._4_4_,uVar15,
                          &PTR_s_C__Users_cid63__cargo_registry_s_1004cef8);
  uVar19 = FUN_10005502(iVar14,uVar8,uVar15,&PTR_s_C__Users_cid63__cargo_registry_s_1004cf08);
  uVar8 = (uint)(uVar19 >> 0x20);
  pvVar11 = (void *)uVar19;
  if (((local_2c + 1 == local_58) && ((param_2[2] & 0x800000) != 0)) &&
     (uVar18 = FUN_10004dce(pvVar11,uVar8,0x68), (char)uVar18 != '\0')) {
    uVar18 = FUN_100050a6((int)pvVar11,uVar8,1,&PTR_s_C__Users_cid63__cargo_registry_s_1004cd7c);
    local_50 = CONCAT44((int)((ulonglong)uVar18 >> 0x20) + (int)uVar18,(int)uVar18);
    do {
      uVar15 = FUN_100050d3((int *)&local_50);
      if (uVar15 == 0xffffffff) {
        return 0;
      }
      uVar9 = FUN_100054cb(uVar15,0x10);
    } while ((char)uVar9 != '\0');
  }
  if ((local_2c == 0) ||
     (iVar12 = (**(code **)(param_2[1] + 0xc))(*param_2,"::"), (char)iVar12 == '\0')) {
    uVar18 = FUN_10004d8c(pvVar11,uVar8,&DAT_1004cf18,2);
    if ((char)uVar18 != '\0') {
      uVar19 = FUN_100050a6((int)pvVar11,uVar8,1,&PTR_s_C__Users_cid63__cargo_registry_s_1004cf1c);
    }
    local_24 = *param_2;
    local_20 = param_2[1];
    do {
      while( true ) {
        while( true ) {
          uVar8 = (uint)(uVar19 >> 0x20);
          pvVar11 = (void *)uVar19;
          uVar18 = FUN_10004dce(pvVar11,uVar8,0x2e);
          if ((char)uVar18 == '\0') break;
          uVar18 = FUN_100050a6((int)pvVar11,uVar8,1,
                                &PTR_s_C__Users_cid63__cargo_registry_s_1004cfa0);
          local_50 = CONCAT44((int)((ulonglong)uVar18 >> 0x20) + (int)uVar18,(int)uVar18);
          uVar15 = FUN_100050d3((int *)&local_50);
          if (uVar15 == 0x2e) {
            iVar12 = (**(code **)(local_20 + 0xc))(local_24,"::");
            if ((char)iVar12 != '\0') goto LAB_10008de1;
            ppuVar20 = &PTR_s_C__Users_cid63__cargo_registry_s_1004cfb0;
            uVar15 = 2;
          }
          else {
            iVar12 = (**(code **)(local_20 + 0xc))(local_24,&DAT_1004cfc0);
            if ((char)iVar12 != '\0') goto LAB_10008de1;
            ppuVar20 = &PTR_s_C__Users_cid63__cargo_registry_s_1004cfc4;
            uVar15 = 1;
          }
          uVar19 = FUN_100050a6((int)pvVar11,uVar8,uVar15,ppuVar20);
        }
        uVar18 = FUN_10004dce(pvVar11,uVar8,0x24);
        local_1c = uVar19;
        if ((char)uVar18 != '\0') break;
        local_44 = (int)pvVar11 + uVar8;
        local_40 = (uint *)0x0;
        local_50 = uVar19;
        local_48 = pvVar11;
        do {
          iVar14 = local_44;
          pvVar11 = local_48;
          uVar8 = FUN_100050d3((int *)&local_48);
          puVar5 = local_40;
          if (uVar8 == 0xffffffff) goto LAB_10008dbd;
          local_40 = (uint *)(((iVar14 + (int)local_40) - ((int)pvVar11 + local_44)) + (int)local_48
                             );
        } while ((uVar8 != 0x24) && (uVar8 != 0x2e));
        iVar14 = (int)local_1c;
        uVar8 = local_1c._4_4_;
        uVar18 = FUN_10005502((int)local_1c,local_1c._4_4_,(uint)puVar5,
                              &PTR_s_C__Users_cid63__cargo_registry_s_1004cf2c);
        iVar12 = (**(code **)(local_20 + 0xc))(local_24,uVar18);
        if ((char)iVar12 != '\0') goto LAB_10008de1;
        uVar19 = FUN_100050a6(iVar14,uVar8,(uint)puVar5,
                              &PTR_s_C__Users_cid63__cargo_registry_s_1004cf3c);
      }
      uVar18 = FUN_100050a6((int)pvVar11,uVar8,1,&PTR_s_C__Users_cid63__cargo_registry_s_1004cf4c);
      FUN_100084d8((uint *)&local_50,0x24,(uint)uVar18,(uint)((ulonglong)uVar18 >> 0x20));
      FUN_10008587((undefined4 *)local_6c,(int)&local_50);
      uVar15 = local_68;
      if (local_6c[0] == '\0') goto LAB_10008dbd;
      uVar16 = local_68;
      if (((uVar8 <= local_68) ||
          ((uVar16 = local_68 + 1, 0x1ffffffff < uVar19 && (*(char *)((int)local_1c + 1) < -0x40))))
         || ((uVar16 < local_1c._4_4_ && (*(char *)((int)local_1c + uVar16) < -0x40)))) {
        FUN_100041b9((int)local_1c,local_1c._4_4_,1,uVar16,
                     &PTR_s_C__Users_cid63__cargo_registry_s_1004cf5c);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      puVar1 = (undefined1 *)((int)local_1c + 1);
      uVar18 = FUN_100050a6((int)local_1c,local_1c._4_4_,local_68 + 2,
                            &PTR_s_C__Users_cid63__cargo_registry_s_1004cf6c);
      local_5c = (undefined4)((ulonglong)uVar18 >> 0x20);
      local_2c = (int)uVar18;
      local_14 = puVar1;
      bVar17 = FUN_10004dae(puVar1,uVar15,&DAT_1004cf7c,2);
      pcVar13 = "@";
      if (bVar17) {
LAB_10008b6d:
        iVar12 = (**(code **)(local_20 + 0xc))(local_24,pcVar13);
        uVar19 = CONCAT44(local_5c,local_2c);
        cVar7 = (char)iVar12;
      }
      else {
        bVar17 = FUN_10004dae(local_14,uVar15,&DAT_1004cf7e,2);
        pcVar13 = "*";
        if (bVar17) goto LAB_10008b6d;
        bVar17 = FUN_10004dae(local_14,uVar15,&DAT_1004cf80,2);
        pcVar13 = "&";
        if (bVar17) goto LAB_10008b6d;
        bVar17 = FUN_10004dae(local_14,uVar15,&DAT_1004cf82,2);
        pcVar13 = "<";
        if (bVar17) goto LAB_10008b6d;
        bVar17 = FUN_10004dae(local_14,uVar15,&DAT_1004cf84,2);
        pcVar13 = ">";
        if (bVar17) goto LAB_10008b6d;
        bVar17 = FUN_10004dae(local_14,uVar15,&DAT_1004cf86,2);
        pcVar13 = "(";
        if (bVar17) goto LAB_10008b6d;
        bVar17 = FUN_10004dae(local_14,uVar15,&DAT_1004cf88,2);
        pcVar13 = ")";
        if (bVar17) goto LAB_10008b6d;
        bVar17 = FUN_10004dae(local_14,uVar15,&DAT_1004cac3,1);
        pcVar13 = ",";
        if (bVar17) goto LAB_10008b6d;
        uVar18 = FUN_10004dce(local_14,uVar15,0x75);
        if ((char)uVar18 == '\0') goto LAB_10008dbd;
        uVar18 = FUN_100050a6((int)local_14,uVar15,1,
                              &PTR_s_C__Users_cid63__cargo_registry_s_1004cf8c);
        uVar8 = (uint)((ulonglong)uVar18 >> 0x20);
        local_28 = (byte *)uVar18;
        local_50 = CONCAT44(local_28 + uVar8,local_28);
        do {
          uVar15 = FUN_100050d3((int *)&local_50);
          if (uVar15 == 0xffffffff) break;
        } while (0xfffffff9 < uVar15 - 0x67 || 0xfffffff5 < uVar15 - 0x3a);
        bVar17 = true;
        if (uVar8 != 0) {
          if (uVar8 == 1) {
            bVar6 = *local_28;
            if ((bVar6 == 0x2b) || (bVar6 == 0x2d)) goto LAB_10008d63;
          }
          else {
            bVar6 = *local_28;
          }
          pbVar10 = local_28 + (bVar6 == 0x2b);
          local_14 = (undefined1 *)(uVar8 - (bVar6 == 0x2b));
          if (&DAT_00000008 < local_14) {
            uVar8 = 0;
            do {
              bVar17 = local_14 == (undefined1 *)0x0;
              local_14 = local_14 + -1;
              if (bVar17) goto LAB_10008d5a;
              local_28 = pbVar10;
              bVar17 = FUN_100054da((uint)*pbVar10,0x10);
              if ((0xfffffff < uVar8) || (!bVar17)) break;
              uVar16 = uVar8 * 0x10;
              uVar8 = extraout_EDX_02 + uVar16;
              pbVar10 = local_28 + 1;
            } while (uVar16 <= uVar8);
            bVar17 = true;
          }
          else {
            uVar8 = 0;
            local_54 = uVar15;
            while (bVar17 = local_14 != (undefined1 *)0x0, local_14 = local_14 + -1,
                  uVar15 = local_54, bVar17) {
              bVar17 = FUN_100054da((uint)*pbVar10,0x10);
              if (CONCAT31(extraout_var_01,bVar17) != 1) {
                bVar17 = true;
                uVar15 = local_54;
                goto LAB_10008d63;
              }
              pbVar10 = pbVar10 + 1;
              uVar8 = uVar8 * 0x10 + extraout_EDX_01;
            }
LAB_10008d5a:
            bVar17 = false;
          }
        }
LAB_10008d63:
        if ((uVar8 ^ 0xd800) - 0x110000 < 0xffef0800) {
          uVar8 = 0xffffffff;
        }
        if (bVar17) {
          uVar8 = 0xffffffff;
        }
        if ((uVar15 != 0xffffffff) || (uVar8 == 0xffffffff)) goto LAB_10008dbd;
        local_50 = CONCAT44(local_50._4_4_,uVar8);
        if ((uVar8 < 0x20) || (uVar8 - 0x7f < 0x21)) goto LAB_10008dbd;
        iVar12 = FUN_100047df((uint *)&local_50,param_2);
        uVar19 = CONCAT44(local_5c,local_2c);
        cVar7 = (char)iVar12;
      }
      if (cVar7 != '\0') break;
    } while( true );
  }
  goto LAB_10008de1;
LAB_10008dbd:
  cVar7 = (**(code **)(local_20 + 0xc))(local_24);
  iVar12 = local_60;
  iVar14 = (int)local_34;
  if (cVar7 != '\0') {
LAB_10008de1:
    return CONCAT31((int3)((uint)iVar12 >> 8),1);
  }
  goto LAB_1000874b;
LAB_10008e3c:
  local_20 = CONCAT31((int3)((uint)iVar14 >> 8),1);
LAB_10008e41:
  FUN_100051a2();
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}



/* ===== 10008e55  FUN_10008e55  size=30 ===== */

void __cdecl FUN_10008e55(undefined4 param_1,ushort *param_2,uint param_3)

{
  FUN_10002bdc(param_1,0x1004d054,param_2,param_3);
  return;
}



/* ===== 10008e73  FUN_10008e73  size=36 ===== */

void __cdecl FUN_10008e73(uint *param_1,uint param_2)

{
  undefined8 uVar1;
  byte local_c [4];
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  local_c[3] = 0;
  uVar1 = FUN_10001f6c(param_2,local_c);
  FUN_100086e3(param_1,(int)uVar1,(uint)((ulonglong)uVar1 >> 0x20));
  return;
}



/* ===== 10008e97  FUN_10008e97  size=16 ===== */

void FUN_10008e97(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  FUN_10008ea7(param_1,param_2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10008ea7  FUN_10008ea7  size=30 ===== */

void __fastcall FUN_10008ea7(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined **local_8;
  
  local_8 = &PTR_s_C__Users_cid63__rustup_toolchain_1004dc98;
  local_10 = param_1;
  local_c = param_2;
  FUN_10008ec5(&local_10);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10008ec5  FUN_10008ec5  size=10 ===== */

void __fastcall FUN_10008ec5(undefined4 *param_1)

{
  code *pcVar1;
  
  FUN_10008ecf(param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10008ecf  FUN_10008ecf  size=44 ===== */

void __fastcall FUN_10008ecf(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = *param_1;
  local_c = param_1[1];
  FUN_10008efb(&local_10,0x1004d93c,(char *)param_1[2],'\x01','\0');
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10008efb  FUN_10008efb  size=1150 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_10008efb(undefined4 param_1,int param_2,char *param_3,char param_4,char param_5)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  char **ppcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  int unaff_FS_OFFSET;
  bool bVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  ushort *puVar14;
  char cStack_69;
  undefined8 local_68;
  undefined4 local_60;
  char *local_5c;
  uint *local_58;
  int *local_54;
  undefined8 local_50;
  char *pcStack_48;
  undefined4 uStack_44;
  ushort local_40;
  int local_30;
  char *pcStack_2c;
  undefined1 uStack_28;
  undefined4 local_24;
  int local_20;
  undefined8 local_1c;
  
  cVar10 = param_5;
  iVar1 = _DAT_1005f070;
  LOCK();
  _DAT_1005f070 = _DAT_1005f070 + 1;
  UNLOCK();
  local_24 = param_1;
  local_20 = param_2;
  if (_DAT_1005f070 == 0 || iVar1 < -1) {
    ppcVar6 = (char **)&local_1c;
    pcStack_48 = (char *)&local_24;
    local_1c._4_4_ = local_1c._4_4_ & 0xffffff00;
    local_1c = (ulonglong)local_1c._4_4_ << 0x20;
    uStack_44 = FUN_10002772;
    puVar14 = (ushort *)&DAT_1004ea3c;
LAB_10009321:
    local_50._0_4_ = &param_3;
    local_50._4_4_ = FUN_1000939d;
    FUN_100093f6(&local_68,ppcVar6,puVar14,(uint)&local_50);
    if ((char)local_68 == '\x03') {
      (**(code **)(local_68._4_4_ + 0xc))(local_68._4_4_);
    }
    pcVar2 = (code *)swi(0x29);
    (*pcVar2)();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_5c = param_3;
  iVar1 = *(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _tls_index * 4);
  local_60 = param_1;
  if (*(char *)(iVar1 + 0x14) != '\0') {
    local_1c = (**(code **)(param_2 + 0x18))(param_1);
    pcStack_48 = (char *)&local_1c;
    if ((int)local_1c == 0) {
      local_1c = 1;
    }
    ppcVar6 = &pcStack_2c;
    pcStack_2c = (char *)0x0;
    uStack_28 = 0;
    uStack_44 = FUN_1000275c;
    puVar14 = (ushort *)&DAT_1004ea5e;
    goto LAB_10009321;
  }
  local_58 = (uint *)(iVar1 + 0x10);
  *local_58 = *local_58 + 1;
  *(undefined1 *)(iVar1 + 0x14) = 1;
  uVar4 = DAT_1005f034;
  do {
    uVar12 = FUN_10009379(uVar4);
    if ((int)uVar12 != 1) {
      uVar7 = 0;
      local_50._0_4_ = (char **)0x0;
      local_50._4_4_ = (code *)0x0;
      pcStack_48 = (char *)0x0;
      uStack_44 = (code *)0x0;
      local_40 = 0;
      uVar4 = DAT_1005f034;
      local_30 = param_2;
      goto LAB_10008f99;
    }
    LOCK();
    bVar11 = uVar4 != DAT_1005f034;
    uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
    if (bVar11) {
      uVar4 = DAT_1005f034;
      uVar7 = DAT_1005f034;
    }
    DAT_1005f034 = uVar7;
    UNLOCK();
  } while (bVar11);
  goto LAB_100090d2;
  while( true ) {
    LOCK();
    bVar11 = uVar4 == DAT_1005f034;
    uVar7 = uVar4 & 0xfffffffe;
    if (!bVar11) {
      uVar4 = DAT_1005f034;
      uVar7 = DAT_1005f034;
    }
    DAT_1005f034 = uVar7;
    UNLOCK();
    if (bVar11) break;
LAB_100091fa:
    if ((uVar4 & 4) == 0) {
      uVar9 = (uVar4 & 0xfffffffe) + 4;
      LOCK();
      bVar11 = uVar4 == DAT_1005f034;
      uVar7 = uVar9;
      if (!bVar11) {
        uVar4 = DAT_1005f034;
        uVar7 = DAT_1005f034;
      }
      DAT_1005f034 = uVar7;
      UNLOCK();
      if (bVar11) {
        FUN_10009496(&DAT_1005f034,uVar9);
        break;
      }
      goto LAB_100091fa;
    }
  }
  goto LAB_100091df;
  while( true ) {
    LOCK();
    bVar11 = uVar9 != DAT_1005f034;
    uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
    if (bVar11) {
      uVar9 = DAT_1005f034;
      uVar4 = DAT_1005f034;
    }
    DAT_1005f034 = uVar4;
    UNLOCK();
    uVar4 = uVar9;
    if (!bVar11) break;
LAB_10008f99:
    uVar9 = uVar4;
    uVar12 = FUN_10009379(uVar9);
    if ((int)uVar12 != 1) {
      if ((uVar9 & 2) == 0 && uVar7 < 7) {
        for (uVar4 = 0; uVar4 >> ((byte)uVar7 & 0x1f) == 0; uVar4 = uVar4 + 1) {
        }
        uVar7 = uVar7 + 1;
        uVar4 = DAT_1005f034;
        goto LAB_10008f99;
      }
      if (uStack_44 == (code *)0x0) {
        local_54 = FUN_10023f5f();
        if (uStack_44 != (code *)0x0) {
          local_68 = CONCAT44(local_54,&uStack_44);
          FUN_10024029((int *)&local_68);
          FUN_10002253("reentrant initC:\\Users\\cid63\\.rustup\\toolchains\\nightly-x86_64-pc-windows-gnu\\lib\\rustlib\\src\\rust\\library\\core\\src\\cell\\once.rs"
                       ,0x1d,&DAT_1004d200);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        FUN_10023ea9(&uStack_44);
        local_68 = ZEXT48(&uStack_44) << 0x20;
        uStack_44 = (code *)local_54;
        FUN_10024029((int *)&local_68);
      }
      local_50._4_4_ = (code *)0x0;
      local_40 = local_40 & 0xff00;
      local_50._0_4_ = (char **)(uVar9 & 0xfffffff0);
      if ((uVar9 & 2) == 0) {
        pcStack_48 = (char *)&local_50;
        LOCK();
        bVar11 = uVar9 != DAT_1005f034;
        uVar4 = (int)&local_50 + (uVar9 & 9) + 2;
        if (bVar11) {
          uVar9 = DAT_1005f034;
          uVar4 = DAT_1005f034;
        }
        DAT_1005f034 = uVar4;
        UNLOCK();
        uVar4 = uVar9;
        if (bVar11) goto LAB_10008f99;
      }
      else {
        pcStack_48 = (char *)0x0;
        uVar8 = (int)&local_50 + (uVar9 & 9) + 6;
        LOCK();
        bVar11 = uVar9 != DAT_1005f034;
        uVar4 = uVar9;
        uVar3 = uVar8;
        if (bVar11) {
          uVar4 = DAT_1005f034;
          uVar3 = DAT_1005f034;
        }
        DAT_1005f034 = uVar3;
        UNLOCK();
        if (bVar11) goto LAB_10008f99;
        if ((uVar9 & 4) == 0) {
          FUN_10009496(&DAT_1005f034,uVar8);
        }
      }
      while ((char)local_40 == '\0') {
        if (uStack_44 == (code *)0x0) {
          FUN_10003914(&PTR_s_C__Users_cid63__rustup_toolchain_1004e924);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        FUN_10023eb9(&uStack_44);
      }
      uVar7 = 0;
      uVar4 = DAT_1005f034;
      goto LAB_10008f99;
    }
  }
  FUN_10023ea9(&uStack_44);
  param_2 = local_30;
  cVar10 = param_5;
LAB_100090d2:
  if (DAT_1005f038 == 0) {
    uVar12 = (**(code **)(param_2 + 0x14))(local_60);
    cStack_69 = -1;
    if ((cVar10 == '\0') && (cStack_69 = '\x01', *local_58 < 2)) {
      cStack_69 = FUN_10009727();
    }
    pcStack_2c = local_5c;
    local_68 = FUN_10009950((undefined4 *)uVar12,
                            *(undefined **)((int)((ulonglong)uVar12 >> 0x20) + 0xc));
    local_50._4_4_ = (code *)&local_68;
    pcStack_48 = &cStack_69;
    local_50._0_4_ = &pcStack_2c;
    uVar13 = FUN_100099bf((int *)0x0);
    piVar5 = (int *)(uVar13 >> 0x20);
    if (piVar5 == (int *)0x0 || (uVar13 & 1) != 0) {
      local_1c._0_4_ = (char *)0x0;
      local_1c._4_4_ = local_1c._4_4_ & 0xffffff00;
      FUN_10009b0a((int *)&local_50,&local_1c,0x1004e97c);
      uVar4 = DAT_1005f034;
    }
    else {
      AcquireSRWLockExclusive((PSRWLOCK)(piVar5 + 2));
      FUN_10009b0a((int *)&local_50,piVar5 + 3,0x1004ea08);
      ReleaseSRWLockExclusive((PSRWLOCK)(piVar5 + 2));
      uVar12 = FUN_100099bf(piVar5);
      uVar4 = DAT_1005f034;
      if ((int)uVar12 != 1) {
        FUN_10009bec((int *)((ulonglong)uVar12 >> 0x20));
        uVar4 = DAT_1005f034;
      }
    }
  }
  else {
    local_50 = (**(code **)(param_2 + 0x14))(local_60);
    pcStack_48 = local_5c;
    uStack_44._0_2_ = CONCAT11(cVar10,param_4);
    (**(code **)(DAT_1005f03c + 0x14))(DAT_1005f038,&local_50);
    uVar4 = DAT_1005f034;
  }
  do {
    if ((uVar4 & 2) == 0) {
      if (uVar4 - 0x11 == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = uVar4 - 0x11 | 1;
      }
    }
    else {
      if ((uVar4 & 8) == 0) {
        piVar5 = (int *)FUN_1000947c((int *)(uVar4 & 0xfffffff0));
        LOCK();
        *piVar5 = *piVar5 + -0x10;
        UNLOCK();
        if (*piVar5 == 0) goto LAB_100091fa;
        break;
      }
      uVar7 = uVar4 & 0xfffffff6;
    }
    LOCK();
    bVar11 = uVar4 != DAT_1005f034;
    if (bVar11) {
      uVar4 = DAT_1005f034;
      uVar7 = DAT_1005f034;
    }
    DAT_1005f034 = uVar7;
    UNLOCK();
  } while (bVar11);
LAB_100091df:
  *(undefined1 *)(local_58 + 1) = 0;
  if (param_4 != '\0') {
    FUN_10009472();
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  local_68 = local_68 & 0xffffff0000000000;
  FUN_100093f6(&local_50,&local_68,
               (ushort *)
               "thread caused non-unwinding panic. aborting.\nC:\\Users\\cid63\\.rustup\\toolchains\\nightly-x86_64-pc-windows-gnu\\lib\\rustlib\\src\\rust\\library\\core\\src\\io\\cursor.rs"
               ,0x5b);
  if ((char)local_50 == '\x03') {
    (**(code **)((int)local_50._4_4_ + 0xc))(local_50._4_4_);
  }
  pcVar2 = (code *)swi(0x29);
  (*pcVar2)();
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}



/* ===== 10009379  FUN_10009379  size=36 ===== */

undefined8 __fastcall FUN_10009379(uint param_1)

{
  return CONCAT44((param_1 | 1) + 0x10,
                  (uint)(param_1 < 0xfffffff0 && (param_1 != 1 && (param_1 & 2) == 0)));
}



/* ===== 1000939d  FUN_1000939d  size=89 ===== */

void __cdecl FUN_1000939d(int *param_1,undefined4 *param_2)

{
  undefined4 *local_2c;
  code *local_28;
  undefined4 *local_24;
  undefined1 *local_20;
  undefined4 *local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_2c = &local_14;
  local_1c = (undefined4 *)*param_1;
  local_14 = *local_1c;
  local_10 = local_1c[1];
  local_28 = FUN_1000275c;
  local_24 = local_1c + 2;
  local_1c = local_1c + 3;
  local_20 = &LAB_1000417e;
  local_18 = &LAB_1000417e;
  FUN_1000a873(*param_2,param_2[1],(ushort *)&DAT_1004f61c,(uint)&local_2c);
  return;
}



/* ===== 100093f6  FUN_100093f6  size=124 ===== */

undefined8 * __cdecl
FUN_100093f6(undefined8 *param_1,undefined4 param_2,ushort *param_3,uint param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 local_1c;
  undefined4 local_14;
  
  *(undefined1 *)param_1 = 0xff;
  local_14 = param_2;
  local_1c = *param_1;
  uVar2 = FUN_10002bdc(&local_1c,0x1004d5ec,param_3,param_4);
  if ((char)uVar2 == '\0') {
    if ((char)local_1c == '\x03') {
      (**(code **)(local_1c._4_4_ + 0xc))(local_1c._4_4_);
    }
  }
  else {
    if ((char)local_1c == -1) {
      FUN_10002253("a formatting trait implementation returned an error when the underlying stream did notC:\\Users\\cid63\\.rustup\\toolchains\\nightly-x86_64-pc-windows-gnu\\lib\\rustlib\\src\\rust\\library\\core\\src\\io\\write.rs"
                   ,0xad,&DAT_1004d5c4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *param_1 = local_1c;
  }
  return param_1;
}



/* ===== 10009472  FUN_10009472  size=10 ===== */

void FUN_10009472(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000947c  FUN_1000947c  size=26 ===== */

void __fastcall FUN_1000947c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  while (piVar2[2] == 0) {
    piVar1 = (int *)*piVar2;
    piVar1[1] = (int)piVar2;
    piVar2 = piVar1;
  }
  param_1[2] = piVar2[2];
  return;
}



/* ===== 10009496  FUN_10009496  size=135 ===== */

void __fastcall FUN_10009496(uint *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  
  while( true ) {
    while( true ) {
      while( true ) {
        piVar4 = (int *)(param_2 & 0xfffffff0);
        iVar2 = FUN_1000947c(piVar4);
        if ((param_2 & 9) != 1) break;
        LOCK();
        uVar5 = *param_1;
        bVar6 = param_2 == uVar5;
        if (bVar6) {
          *param_1 = param_2 & 0xfffffff3;
          uVar5 = param_2;
        }
        UNLOCK();
        param_2 = uVar5;
        if (bVar6) {
          return;
        }
      }
      uVar5 = 0x11;
      if ((((param_2 & 8) == 0) && (uVar5 = 0, *(char *)(iVar2 + 0x11) == '\x01')) &&
         (*(int *)(iVar2 + 4) != 0)) break;
      LOCK();
      uVar3 = *param_1;
      bVar6 = param_2 == uVar3;
      if (bVar6) {
        *param_1 = uVar5;
        uVar3 = param_2;
      }
      UNLOCK();
      param_2 = uVar3;
      if (bVar6) {
        do {
          iVar1 = *(int *)(iVar2 + 4);
          FUN_1000951d(iVar2);
          iVar2 = iVar1;
        } while (iVar1 != 0);
        return;
      }
    }
    piVar4[2] = *(int *)(iVar2 + 4);
    LOCK();
    uVar5 = *param_1;
    bVar6 = param_2 == uVar5;
    if (bVar6) {
      *param_1 = param_2 & 0xfffffff3;
      uVar5 = param_2;
    }
    UNLOCK();
    if (bVar6) break;
    piVar4[2] = iVar2;
    param_2 = uVar5;
  }
  FUN_1000951d(iVar2);
  return;
}



/* ===== 1000951d  FUN_1000951d  size=61 ===== */

void __fastcall FUN_1000951d(int param_1)

{
  int iVar1;
  code *pcVar2;
  int *local_c;
  
  local_c = *(int **)(param_1 + 0xc);
  if (local_c == (int *)0x0) {
    FUN_10003914(&PTR_s_C__Users_cid63__rustup_toolchain_1004e934);
  }
  else {
    LOCK();
    iVar1 = *local_c;
    *local_c = *local_c + 1;
    UNLOCK();
    if (*local_c != 0 && SCARRY4(iVar1,1) == *local_c < 0) {
      *(undefined1 *)(param_1 + 0x10) = 1;
      FUN_1000955a((char *)(local_c + 10));
      FUN_100095a1(&local_c);
      return;
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}



/* ===== 1000955a  FUN_1000955a  size=71 ===== */

void __fastcall FUN_1000955a(char *param_1)

{
  char cVar1;
  code *pcVar2;
  HANDLE pvVar3;
  
  LOCK();
  cVar1 = *param_1;
  *param_1 = '\x01';
  UNLOCK();
  if (cVar1 == -1) {
    if (DAT_1005f080 == (code *)0x0) {
      pvVar3 = FUN_1000962a();
      (*(code *)PTR_FUN_1004a018)(pvVar3,param_1,0,0);
    }
    else {
      if (DAT_1005f080 == (code *)0x0) {
        FUN_10003914(&PTR_s_C__Users_cid63__rustup_toolchain_1004f3d8);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      (*DAT_1005f080)(param_1);
    }
  }
  return;
}



/* ===== 100095a1  FUN_100095a1  size=18 ===== */

void __fastcall FUN_100095a1(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*piVar1 == 0) {
    FUN_100095b3(param_1);
    return;
  }
  return;
}



/* ===== 100095b3  FUN_100095b3  size=88 ===== */

void __fastcall FUN_100095b3(undefined4 *param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  undefined1 *puVar3;
  int iVar4;
  code *pcVar5;
  
  pvVar2 = (LPVOID)*param_1;
  puVar3 = *(undefined1 **)((int)pvVar2 + 0x10);
  if ((puVar3 != (undefined1 *)0x0) &&
     (iVar4 = *(int *)((int)pvVar2 + 0x14), *puVar3 = 0, iVar4 != 0)) {
    FUN_1000960b(puVar3,1);
  }
  if ((*(uint *)((int)pvVar2 + 0x20) < 4) && (*(uint *)((int)pvVar2 + 0x20) != 1)) {
    if (pvVar2 != (LPVOID)0xffffffff) {
      LOCK();
      piVar1 = (int *)((int)pvVar2 + 4);
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        FUN_1000960b(pvVar2,8);
      }
    }
    return;
  }
  FUN_10002253("internal error: entered unreachable code: invalid Once state",0x79,
               &PTR_s_C__Users_cid63__rustup_toolchain_1004e0cc);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}



/* ===== 1000960b  FUN_1000960b  size=31 ===== */

void __fastcall FUN_1000960b(LPVOID param_1,uint param_2)

{
  HANDLE hHeap;
  
  if (8 < param_2) {
    param_1 = *(LPVOID *)((int)param_1 + -4);
  }
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return;
}



/* ===== 1000962a  FUN_1000962a  size=115 ===== */

HANDLE FUN_1000962a(void)

{
  code *pcVar1;
  HANDLE pvVar2;
  HANDLE pvVar3;
  bool bVar4;
  int *local_18;
  undefined1 *local_14;
  int local_10;
  HANDLE local_c;
  
  pvVar3 = DAT_1004a598;
  if (DAT_1004a598 == (HANDLE)0xffffffff) {
    local_c = (HANDLE)0xffffffff;
    local_10 = (*(code *)PTR_FUN_1004a014)(&local_c,0xc0000000,0,0);
    if (local_10 != 0) {
      local_18 = &local_10;
      local_14 = &LAB_10004681;
      FUN_10002253(&DAT_1004f438,&local_18,&PTR_s_C__Users_cid63__rustup_toolchain_1004f468);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    LOCK();
    bVar4 = DAT_1004a598 == (HANDLE)0xffffffff;
    pvVar2 = DAT_1004a598;
    if (bVar4) {
      DAT_1004a598 = local_c;
      pvVar2 = (HANDLE)0xffffffff;
    }
    UNLOCK();
    pvVar3 = local_c;
    if (!bVar4) {
      CloseHandle(local_c);
      pvVar3 = pvVar2;
    }
  }
  return pvVar3;
}



/* ===== 1000969d  FUN_1000969d  size=69 ===== */

void FUN_1000969d(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("ntdll");
  if (hModule != (HMODULE)0x0) {
    PTR_FUN_1004a018 = GetProcAddress(hModule,"NtReleaseKeyedEvent");
    if ((FARPROC)PTR_FUN_1004a018 != (FARPROC)0x0) goto LAB_100096c2;
  }
  PTR_FUN_1004a018 = (FARPROC)0x100096ca;
LAB_100096c2:
                    /* WARNING: Could not recover jumptable at 0x100096c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_1004a018)();
  return;
}



/* ===== 100096e2  FUN_100096e2  size=69 ===== */

void FUN_100096e2(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("ntdll");
  if (hModule != (HMODULE)0x0) {
    PTR_FUN_1004a014 = GetProcAddress(hModule,"NtCreateKeyedEvent");
    if ((FARPROC)PTR_FUN_1004a014 != (FARPROC)0x0) goto LAB_10009707;
  }
  PTR_FUN_1004a014 = (FARPROC)0x1000970f;
LAB_10009707:
                    /* WARNING: Could not recover jumptable at 0x1000970d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_1004a014)();
  return;
}



/* ===== 10009727  FUN_10009727  size=553 ===== */

char FUN_10009727(void)

{
  code *pcVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  DWORD DVar7;
  LPWSTR lpBuffer;
  uint nSize;
  uint uVar8;
  bool bVar9;
  int local_450;
  LPCWSTR local_44c;
  int local_448;
  int local_50;
  void *pvStack_4c;
  size_t local_48;
  uint local_40;
  LPWSTR local_3c;
  uint local_38;
  int local_34;
  void *pvStack_30;
  size_t local_2c;
  uint local_24;
  int local_20;
  LPCWSTR local_1c;
  LPWSTR local_18;
  uint local_14;
  
  if (0xfc < (byte)(DAT_1005f030 - 4)) {
    return DAT_1005f030 - 1;
  }
  FUN_100216d9(&local_450,0x1004e359,0xe);
  if (local_450 == -1) {
    if ((char)local_44c == '\x03') {
      (**(code **)(local_448 + 0xc))(local_448);
    }
  }
  else {
    local_20 = local_450;
    uVar8 = 0x200;
    local_14 = 0;
    local_1c = local_44c;
    local_40 = 0;
    local_3c = (LPWSTR)0x2;
    local_38 = 0;
    local_18 = (LPWSTR)0x2;
    do {
      while( true ) {
        if (uVar8 < 0x201) {
          local_24 = 0x200;
          lpBuffer = (LPWSTR)&local_450;
          nSize = uVar8;
        }
        else {
          FUN_1002188e(&local_40,uVar8 - local_14);
          local_38 = local_40;
          local_18 = local_3c;
          local_14 = local_40;
          local_24 = local_40;
          lpBuffer = local_3c;
          nSize = local_40;
        }
        SetLastError(0);
        uVar8 = GetEnvironmentVariableW(local_1c,lpBuffer,nSize);
        if (uVar8 == 0) {
          DVar7 = GetLastError();
          if (DVar7 != 0) {
            FUN_1000a324(&pvStack_4c);
            local_50 = -1;
            FUN_100218a8(local_14,local_18);
            goto LAB_100098d9;
          }
        }
        if (uVar8 != nSize) break;
        DVar7 = GetLastError();
        if (DVar7 != 0x7a) {
          FUN_100038ec(&PTR_s_C__Users_cid63__rustup_toolchain_1004d6d8);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        uVar8 = nSize * 2;
      }
    } while (nSize < uVar8);
    if (local_24 < uVar8) {
      FUN_1000203d(0,uVar8,local_24,&PTR_s_C__Users_cid63__rustup_toolchain_1004d6a0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    FUN_10001d2c(&local_50,(int)lpBuffer,uVar8);
    iVar2 = local_50;
    FUN_100218a8(local_14,local_18);
    if (iVar2 != -1) {
      pvStack_30 = pvStack_4c;
      local_2c = local_48;
      FUN_100218a8(local_20,local_1c);
      cVar5 = '\x02';
      if (local_50 != -1) {
        cVar4 = FUN_10023e07(pvStack_30,local_2c,"0",1);
        cVar5 = '\x02';
        if (cVar4 == '\0') {
          cVar5 = FUN_10023e07(pvStack_30,local_2c,&DAT_1004ea04,4);
        }
        FUN_1000a885(&local_34);
      }
      goto LAB_100098fa;
    }
LAB_100098d9:
    _local_34 = CONCAT44(pvStack_30,0xffffffff);
    if ((char)pvStack_4c == '\x03') {
      (**(code **)(local_48 + 0xc))(local_48);
    }
    FUN_100218a8(local_20,local_1c);
  }
  cVar5 = '\x02';
LAB_100098fa:
  bVar6 = 0;
  LOCK();
  bVar9 = DAT_1005f030 != 0;
  bVar3 = cVar5 + 1;
  if (bVar9) {
    bVar6 = DAT_1005f030;
    bVar3 = DAT_1005f030;
  }
  DAT_1005f030 = bVar3;
  UNLOCK();
  if (bVar9) {
    cVar5 = -1;
    if (bVar6 < 4) {
      cVar5 = bVar6 - 1;
    }
  }
  return cVar5;
}



/* ===== 10009950  FUN_10009950  size=111 ===== */

undefined8 __fastcall FUN_10009950(undefined4 *param_1,undefined *param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char local_20;
  char cStack_1f;
  char cStack_1e;
  char cStack_1d;
  char cStack_1c;
  char cStack_1b;
  char cStack_1a;
  char cStack_19;
  char cStack_18;
  char cStack_17;
  char cStack_16;
  char cStack_15;
  char cStack_14;
  char cStack_13;
  char cStack_12;
  char cStack_11;
  
  (*(code *)param_2)(&local_20,param_1);
  auVar5[0] = -(local_20 == '\\');
  auVar5[1] = -(cStack_1f == -10);
  auVar5[2] = -(cStack_1e == -0x17);
  auVar5[3] = -(cStack_1d == '_');
  auVar5[4] = -(cStack_1c == -0x24);
  auVar5[5] = -(cStack_1b == '\x02');
  auVar5[6] = -(cStack_1a == -10);
  auVar5[7] = -(cStack_19 == -0x47);
  auVar5[8] = -(cStack_18 == -0xf);
  auVar5[9] = -(cStack_17 == -0x3f);
  auVar5[10] = -(cStack_16 == 'p');
  auVar5[0xb] = -(cStack_15 == 'l');
  auVar5[0xc] = -(cStack_14 == -0xe);
  auVar5[0xd] = -(cStack_13 == 'a');
  auVar5[0xe] = -(cStack_12 == -0x3f);
  auVar5[0xf] = -(cStack_11 == '$');
  if ((ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe | (ushort)(auVar5[0xf] >> 7) << 0xf) ==
      0xffff) {
    iVar3 = 4;
    puVar1 = param_1;
  }
  else {
    (*(code *)param_2)(&local_20,param_1);
    auVar6[0] = -(local_20 == '`');
    auVar6[1] = -(cStack_1f == 'R');
    auVar6[2] = -(cStack_1e == -100);
    auVar6[3] = -(cStack_1d == 'S');
    auVar6[4] = -(cStack_1c == '\b');
    auVar6[5] = -(cStack_1b == -0x56);
    auVar6[6] = -(cStack_1a == 'O');
    auVar6[7] = -(cStack_19 == '\x1e');
    auVar6[8] = -(cStack_18 == -0x41);
    auVar6[9] = -(cStack_17 == -0x55);
    auVar6[10] = -(cStack_16 == -0x61);
    auVar6[0xb] = -(cStack_15 == -0x52);
    auVar6[0xc] = -(cStack_14 == -0x19);
    auVar6[0xd] = -(cStack_13 == -0x4e);
    auVar6[0xe] = -(cStack_12 == ':');
    auVar6[0xf] = -(cStack_11 == '\x1a');
    if ((ushort)((ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe | (ushort)(auVar6[0xf] >> 7) << 0xf)
        != 0xffff) {
      puVar2 = &DAT_1004ea30;
      uVar4 = 0xc;
      goto LAB_100099b7;
    }
    puVar1 = param_1 + 1;
    iVar3 = 8;
  }
  puVar2 = (undefined *)*puVar1;
  uVar4 = *(undefined4 *)((int)param_1 + iVar3);
LAB_100099b7:
  return CONCAT44(uVar4,puVar2);
}



/* ===== 100099bf  FUN_100099bf  size=331 ===== */

undefined8 __fastcall FUN_100099bf(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_EDI;
  int unaff_FS_OFFSET;
  undefined4 local_24;
  undefined1 local_20;
  char local_1c [4];
  int local_18;
  int local_14;
  
  if ((param_1 == (int *)0x0) && (DAT_1005f06c == '\0')) {
    unaff_EDI = 0;
    FUN_10009bec((int *)0x0);
  }
  else {
    DAT_1005f06c = '\x01';
    iVar3 = *(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _tls_index * 4);
    puVar1 = (undefined4 *)(iVar3 + 8);
    if (*(char *)(iVar3 + 0xc) != '\0') {
      if (*(char *)(iVar3 + 0xc) != '\x01') {
        FUN_10009bec(param_1);
        uVar6 = 1;
        goto LAB_10009a01;
      }
      iVar4 = *(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _tls_index * 4);
      if (*(int *)(iVar4 + 0x28) != 0) {
        local_24 = 0;
        local_20 = 0;
        FUN_100093f6((undefined8 *)local_1c,&local_24,
                     (ushort *)
                     "fatal runtime error: the System allocator may not use TLS with destructors, aborting\n"
                     ,0xab);
        if (local_1c[0] == '\x03') {
          (**(code **)(local_18 + 0xc))(local_18);
        }
        pcVar5 = (code *)swi(0x29);
        (*pcVar5)();
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      piVar2 = (int *)(iVar4 + 0x28);
      *piVar2 = -1;
      FUN_100239cd();
      local_14 = *(int *)(iVar4 + 0x34);
      if (*(int *)(iVar4 + 0x2c) == local_14) {
        iVar7 = FUN_10023b5e((uint *)(iVar4 + 0x2c),*(int *)(iVar4 + 0x2c));
        if (iVar7 != -1) {
          local_24 = 0;
          local_20 = 0;
          FUN_100093f6((undefined8 *)local_1c,&local_24,
                       (ushort *)
                       "fatal runtime error: Failed to grow TLS destructor list, aborting\n",0x85);
          if (local_1c[0] == '\x03') {
            (**(code **)(local_18 + 0xc))(local_18);
          }
          pcVar5 = (code *)swi(0x29);
          (*pcVar5)();
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        local_14 = *(int *)(iVar4 + 0x34);
        if (local_14 == *(int *)(iVar4 + 0x2c)) {
          local_14 = *(int *)(iVar4 + 0x2c);
          FUN_10023b44((uint *)(iVar4 + 0x2c));
        }
      }
      iVar7 = *(int *)(iVar4 + 0x30);
      *(undefined4 **)(iVar7 + local_14 * 8) = puVar1;
      *(code **)(iVar7 + 4 + local_14 * 8) = FUN_100239bb;
      *(undefined1 *)(iVar3 + 0xc) = 0;
      *(int *)(iVar4 + 0x34) = local_14 + 1;
      *piVar2 = *piVar2 + 1;
    }
    unaff_EDI = *puVar1;
    *puVar1 = param_1;
  }
  uVar6 = 0;
LAB_10009a01:
  return CONCAT44(unaff_EDI,uVar6);
}



/* ===== 10009b0a  FUN_10009b0a  size=226 ===== */

void __fastcall FUN_10009b0a(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  int unaff_FS_OFFSET;
  int local_2c;
  code *local_28;
  undefined1 *local_24;
  code *local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 local_11;
  
  FUN_1000a8cb();
  local_24 = (undefined1 *)*param_1;
  local_20 = (code *)param_1[1];
  local_18 = param_3;
  uVar2 = *(uint *)(*(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _tls_index * 4) + 0x18);
  if (uVar2 < 3) {
    piVar4 = (int *)0x0;
  }
  else {
    local_2c = uVar2 - 8;
    piVar4 = &local_2c;
  }
  local_1c = param_2;
  FUN_1002331c(&local_24,piVar4);
  cVar3 = DAT_1004a008;
  cVar1 = *(char *)param_1[2];
  if (cVar1 == '\0') {
    local_11 = 0;
LAB_10009bae:
    local_24 = &local_11;
    local_20 = FUN_1000a8da;
    (**(code **)(param_3 + 0x24))(&local_2c,param_2,&DAT_1004dce8,&local_24);
    cVar1 = (char)local_2c;
  }
  else {
    if (cVar1 == '\x01') {
      local_11 = 1;
      goto LAB_10009bae;
    }
    if (cVar1 != '\x02') goto LAB_10009bda;
    LOCK();
    DAT_1004a008 = '\0';
    UNLOCK();
    if (cVar3 == '\0') goto LAB_10009bda;
    (**(code **)(param_3 + 0x24))
              (&local_24,param_2,
               "note: run with `RUST_BACKTRACE=1` environment variable to display a backtrace\n",
               0x9d);
    local_28 = local_20;
    cVar1 = (char)local_24;
  }
  if (cVar1 == '\x03') {
    (**(code **)(local_28 + 0xc))(local_28);
  }
LAB_10009bda:
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1005f098);
  return;
}



/* ===== 10009bec  FUN_10009bec  size=20 ===== */

void __fastcall FUN_10009bec(int *param_1)

{
  if (param_1 != (int *)0x0) {
    LOCK();
    *param_1 = *param_1 + -1;
    UNLOCK();
    if (*param_1 == 0) {
      FUN_1000a897(param_1);
      return;
    }
  }
  return;
}



/* ===== 10009c00  FUN_10009c00  size=30 ===== */

undefined4 __cdecl FUN_10009c00(undefined4 param_1,byte *param_2,undefined4 param_3,DWORD *param_4)

{
  FUN_10009e90(param_4,param_2);
  return param_1;
}



/* ===== 10009c1e  FUN_10009c1e  size=30 ===== */

undefined4 __cdecl FUN_10009c1e(undefined4 param_1,byte *param_2,int param_3,int param_4)

{
  FUN_10009e00(param_1,param_2,param_3,param_4);
  return param_1;
}



/* ===== 10009c3c  FUN_10009c3c  size=7 ===== */

undefined4 FUN_10009c3c(void)

{
  return 0;
}



/* ===== 10009c43  FUN_10009c43  size=11 ===== */

void __cdecl FUN_10009c43(undefined1 *param_1)

{
  *param_1 = 0xff;
  return;
}



/* ===== 10009c4e  FUN_10009c4e  size=144 ===== */

void __cdecl FUN_10009c4e(undefined8 *param_1,byte *param_2,int param_3,DWORD *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined8 uVar4;
  byte local_1c [4];
  uint local_18;
  int local_14;
  
  local_14 = param_3;
  while( true ) {
    while( true ) {
      if (param_4 == (DWORD *)0x0) {
        *(undefined1 *)param_1 = 0xff;
        return;
      }
      FUN_10009e90(param_4,param_2);
      bVar1 = local_1c[0];
      if (local_1c[0] == 0xff) break;
      uVar2 = FUN_10009e3d(local_1c);
      if ((char)uVar2 == '\0') {
        pbVar3 = local_1c;
        goto LAB_10009ccb;
      }
      if (bVar1 == 3) {
        (**(code **)(local_18 + 0xc))(local_18);
      }
    }
    if (local_18 == 0) break;
    uVar4 = FUN_10001ffa(local_18,local_14,(uint)param_4,&DAT_1004f6d4);
    param_4 = (DWORD *)((ulonglong)uVar4 >> 0x20);
    local_14 = (int)uVar4;
  }
  pbVar3 = &DAT_1004eb90;
LAB_10009ccb:
  *param_1 = *(undefined8 *)pbVar3;
  return;
}



/* ===== 10009cde  FUN_10009cde  size=143 ===== */

void __cdecl FUN_10009cde(undefined8 *param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte local_20 [4];
  uint local_1c;
  int local_18;
  int local_14;
  
  local_18 = param_3;
  local_14 = param_4;
  FUN_10009d6d(&local_18,0);
  pbVar3 = local_20;
  while( true ) {
    while( true ) {
      if (local_14 == 0) {
        *(undefined1 *)param_1 = 0xff;
        return;
      }
      FUN_10009e00(pbVar3,param_2,local_18,local_14);
      bVar1 = local_20[0];
      if (local_20[0] == 0xff) break;
      uVar2 = FUN_10009e3d(pbVar3);
      if ((char)uVar2 == '\0') goto LAB_10009d5a;
      if (bVar1 == 3) {
        (**(code **)(local_1c + 0xc))(local_1c);
      }
    }
    if (local_1c == 0) break;
    FUN_10009d6d(&local_18,local_1c);
  }
  pbVar3 = &DAT_1004eb90;
LAB_10009d5a:
  *param_1 = *(undefined8 *)pbVar3;
  return;
}



/* ===== 10009d6d  FUN_10009d6d  size=147 ===== */

void __fastcall FUN_10009d6d(int *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined **ppuVar9;
  
  uVar2 = param_1[1];
  uVar7 = 0;
  iVar6 = uVar2 * 8;
  do {
    uVar8 = uVar2;
    if (iVar6 == 0) {
LAB_10009da8:
      puVar1 = (uint *)(*param_1 + uVar8 * 8);
      *param_1 = (int)puVar1;
      param_1[1] = uVar2 - uVar8;
      if (uVar2 - uVar8 == 0) {
        if (param_2 == 0) {
          return;
        }
        uVar5 = 0x4f;
        pcVar4 = "advancing io slices beyond their length";
        ppuVar9 = &PTR_s_C__Users_cid63__rustup_toolchain_1004e5f4;
      }
      else {
        if (param_2 <= *puVar1) {
          *puVar1 = *puVar1 - param_2;
          puVar1[1] = puVar1[1] + param_2;
          return;
        }
        uVar5 = 0x47;
        pcVar4 = "advancing IoSlice beyond its length";
        ppuVar9 = &PTR_s_C__Users_cid63__rustup_toolchain_1004de80;
      }
      FUN_10002253(pcVar4,uVar5,ppuVar9);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    puVar1 = (uint *)(*param_1 + uVar7 * 8);
    if (param_2 < *puVar1) {
      uVar8 = uVar7;
      if (uVar2 < uVar7) {
        FUN_1000203d(uVar7,uVar2,uVar2,&PTR_s_C__Users_cid63__rustup_toolchain_1004e5bc);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      goto LAB_10009da8;
    }
    uVar7 = uVar7 + 1;
    iVar6 = iVar6 + -8;
    param_2 = param_2 - *puVar1;
  } while( true );
}



/* ===== 10009e00  FUN_10009e00  size=61 ===== */

DWORD * __fastcall FUN_10009e00(undefined4 param_1,byte *param_2,int param_3,int param_4)

{
  DWORD *pDVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_3 + -8;
  iVar3 = param_4 << 3;
  do {
    if (iVar3 == 0) {
      pDVar1 = (DWORD *)0x0;
      break;
    }
    pDVar1 = *(DWORD **)(iVar2 + 8);
    iVar2 = iVar2 + 8;
    iVar3 = iVar3 + -8;
  } while (pDVar1 == (DWORD *)0x0);
  FUN_10009e90(pDVar1,param_2);
  return pDVar1;
}



/* ===== 10009e3d  FUN_10009e3d  size=64 ===== */

undefined4 __fastcall FUN_10009e3d(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  iVar1 = (&switchD_10009e50::switchdataD_10009e80)[*param_1] + 0x10009e48;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*param_1) {
  case 0:
    uVar2 = (**(code **)(PTR_PTR_1004a00c + 8))(*(undefined4 *)(param_1 + 4));
    return uVar2;
  case 1:
    bVar3 = param_1[1] == 0x23;
    break;
  case 2:
    iVar1 = *(int *)(param_1 + 4);
    bVar3 = *(char *)(iVar1 + 8) == '#';
    break;
  case 3:
    iVar1 = *(int *)(param_1 + 4);
    bVar3 = *(char *)(iVar1 + 0x10) == '#';
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),bVar3);
}



/* ===== 10009e90  FUN_10009e90  size=971 ===== */

void __cdecl FUN_10009e90(DWORD *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  DWORD *pDVar4;
  BOOL BVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  DWORD *pDVar9;
  LPWSTR lpNumberOfCharsWritten;
  DWORD *extraout_ECX;
  int extraout_EDX;
  uint uVar10;
  size_t extraout_EDX_00;
  uint uVar11;
  byte *pbVar12;
  DWORD *pDVar13;
  undefined8 uVar14;
  DWORD local_403c;
  DWORD *local_4038;
  uint local_3c;
  LPWSTR local_38;
  DWORD *local_34;
  WCHAR local_30 [2];
  uint local_2c;
  int local_28;
  uint uVar15;
  DWORD DVar16;
  undefined **ppuVar17;
  
  FUN_10024d20();
  pDVar13 = extraout_ECX;
  if (param_1 == (DWORD *)0x0) {
    extraout_ECX[1] = 0;
  }
  else {
    local_28 = extraout_EDX;
    pDVar4 = GetStdHandle(0xfffffff4);
    if (pDVar4 == (DWORD *)0xffffffff) {
      FUN_1000a324(&local_403c);
      pDVar4 = local_4038;
      if (((char)local_403c != -1) && ((char)local_403c != -1)) goto LAB_10009f03;
    }
    else if (pDVar4 == (DWORD *)0x0) {
      if ((undefined **)PTR_PTR_1004a00c != &PTR_LAB_1004dcdc) {
        PTR_PTR_1004a00c = (undefined *)&PTR_LAB_1004dcdc;
      }
      local_4038 = (DWORD *)0x6;
      local_403c = 0;
LAB_10009f03:
      extraout_ECX[1] = (DWORD)local_4038;
      *extraout_ECX = local_403c;
      return;
    }
    local_403c = 0;
    BVar5 = GetConsoleMode(pDVar4,&local_403c);
    local_34 = pDVar4;
    if (BVar5 == 0) {
      DVar16 = 0;
      local_28 = 0;
      local_2c = 0;
      local_30[0] = L'\0';
      local_30[1] = L'\0';
      local_38 = L"\xf039ᙵｪ\xe853꩷\x01䖋㷬ă";
      pDVar9 = (DWORD *)NtWriteFile();
      if (pDVar9 == (DWORD *)0x103) {
        DVar16 = 0xffffffff;
        pDVar9 = pDVar4;
        WaitForSingleObject(pDVar4,0xffffffff);
        if (pDVar9 == (DWORD *)0x103) {
          local_30[0] = L'\0';
          local_30[1] = L'\0';
          local_2c = local_2c & 0xffffff00;
          FUN_100093f6((undefined8 *)&local_403c,local_30,
                       (ushort *)
                       "fatal runtime error: I/O error: operation failed to complete synchronously, aborting\n"
                       ,0xab);
          if ((char)local_403c == '\x03') {
            (*(code *)local_4038[3])();
          }
          pcVar3 = (code *)swi(0x29);
          (*pcVar3)();
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
      }
      if ((int)pDVar9 < 0) {
        DVar16 = RtlNtStatusToDosError();
        if ((undefined **)PTR_PTR_1004a00c != &PTR_LAB_1004dcdc) {
          PTR_PTR_1004a00c = (undefined *)&PTR_LAB_1004dcdc;
        }
        *extraout_ECX = 0;
        extraout_ECX[1] = DVar16;
        return;
      }
      extraout_ECX[1] = DVar16;
    }
    else {
      for (pDVar4 = (DWORD *)0x0; pDVar4 < param_1; pDVar4 = (DWORD *)((int)pDVar4 + local_3c)) {
        uVar14 = FUN_10001ffa((uint)pDVar4,local_28,(uint)param_1,
                              &PTR_s_C__Users_cid63__rustup_toolchain_1004f094);
        uVar15 = (uint)((ulonglong)uVar14 >> 0x20);
        pbVar12 = (byte *)uVar14;
        uVar11 = (uint)param_2[4];
        uVar10 = 0x2000 - uVar11;
        uVar6 = uVar10;
        if (uVar15 < uVar10) {
          uVar6 = uVar15;
        }
        if ((uVar10 < uVar15) && (uVar6 = FUN_1000a25b((int)pbVar12,uVar6), uVar15 < uVar6)) {
          uVar10 = 0;
          ppuVar17 = &PTR_s_C__Users_cid63__rustup_toolchain_1004f024;
          goto LAB_1000a1cc;
        }
        uVar15 = uVar6;
        local_3c = uVar6;
        if (uVar11 != 0) {
          bVar1 = (&DAT_1004eb98)[*param_2];
          for (uVar6 = uVar11; uVar6 < bVar1; uVar6 = uVar6 + 1) {
            if (uVar15 == 0) goto LAB_1000a0d6;
            bVar2 = *pbVar12;
            if (-0x41 < (char)bVar2) break;
            if (3 < uVar6) {
              FUN_100026ca(uVar6,4,&PTR_s_C__Users_cid63__rustup_toolchain_1004f034);
              goto LAB_1000a203;
            }
            pbVar12 = pbVar12 + 1;
            param_2[uVar6] = bVar2;
            uVar15 = uVar15 - 1;
          }
          if (4 < uVar6) {
            uVar10 = 0;
            ppuVar17 = &PTR_s_C__Users_cid63__rustup_toolchain_1004f044;
            uVar15 = 4;
            goto LAB_1000a1cc;
          }
          uVar10 = 0x2000;
          lpNumberOfCharsWritten = (LPWSTR)&local_403c;
          pDVar4 = (DWORD *)0x10009fd9;
          FUN_1000a2b1((undefined4 *)&stack0xffffffe8,(LPCSTR)param_2,uVar6,lpNumberOfCharsWritten,
                       0x2000);
          if (((char)lpNumberOfCharsWritten == -1) || ((char)lpNumberOfCharsWritten == -1))
          goto LAB_1000a00d;
          uVar6 = (uint)lpNumberOfCharsWritten & 0xff;
LAB_1000a175:
          if (pDVar4 == (DWORD *)0x0) {
            *pDVar13 = (DWORD)lpNumberOfCharsWritten;
            pDVar13[1] = uVar10;
            return;
          }
          if (uVar6 == 3) {
            (**(code **)(uVar10 + 0xc))();
          }
          break;
        }
        uVar10 = 0;
LAB_1000a00d:
        uVar11 = FUN_1000a25b((int)pbVar12,uVar15);
        uVar6 = uVar15 - uVar11;
        if (uVar15 < uVar11) {
          FUN_10002253(&DAT_1004dca8,0x13,&PTR_s_C__Users_cid63__rustup_toolchain_1004f054);
LAB_1000a203:
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        if (uVar11 != 0) {
          if (0x2000 < uVar10) {
            uVar6 = 0x2000;
            ppuVar17 = &PTR_s_C__Users_cid63__rustup_toolchain_1004f064;
            uVar15 = 0x2000;
LAB_1000a1cc:
            FUN_1000203d(uVar10,uVar6,uVar15,ppuVar17);
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          uVar7 = 0x2000 - uVar10;
          local_38 = (LPWSTR)((int)&local_403c + uVar10 * 2);
          pDVar4 = (DWORD *)0x1000a055;
          uVar15 = uVar11;
          lpNumberOfCharsWritten = local_38;
          uVar10 = uVar7;
          FUN_1000a2b1((undefined4 *)&stack0xffffffe8,(LPCSTR)pbVar12,uVar11,local_38,uVar7);
          if (((char)lpNumberOfCharsWritten != -1) && ((char)lpNumberOfCharsWritten != -1)) {
            uVar6 = (uint)lpNumberOfCharsWritten & 0xff;
            goto LAB_1000a175;
          }
          uVar10 = uVar15 + uVar10;
        }
        if (uVar10 != 0) {
          local_30[0] = L'\0';
          local_30[1] = L'\0';
          lpNumberOfCharsWritten = local_30;
          pDVar4 = &local_403c;
          local_28 = 0x1000a093;
          pDVar13 = local_34;
          BVar5 = WriteConsoleW(local_34,pDVar4,uVar10,(LPDWORD)lpNumberOfCharsWritten,(LPVOID)0x0);
          uVar10 = 0x1000a09d;
          FUN_1000a2ee((undefined4 *)&stack0xffffffe8,BVar5);
          if (((char)lpNumberOfCharsWritten != -1) && ((char)lpNumberOfCharsWritten != -1)) {
            uVar6 = (uint)lpNumberOfCharsWritten & 0xff;
            goto LAB_1000a175;
          }
        }
        pvVar8 = (void *)FUN_1000a303(uVar6,param_2,4,
                                      &PTR_s_C__Users_cid63__rustup_toolchain_1004f074);
        pDVar4 = (DWORD *)0x1000a0d3;
        FUN_100035a8(pvVar8,extraout_EDX_00,pbVar12 + uVar11,uVar6,
                     &PTR_s_C__Users_cid63__rustup_toolchain_1004f084);
LAB_1000a0d6:
        param_2[4] = (byte)uVar6;
        if (local_3c == 0) break;
      }
      pDVar13[1] = (DWORD)pDVar4;
    }
  }
  *(undefined1 *)pDVar13 = 0xff;
  return;
}



/* ===== 1000a25b  FUN_1000a25b  size=86 ===== */

uint __fastcall FUN_1000a25b(int param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 3;
  if (param_2 < 3) {
    uVar5 = param_2;
  }
  uVar6 = 0;
  uVar4 = param_2;
  while( true ) {
    if (uVar5 == uVar6) {
      return param_2;
    }
    uVar1 = uVar4 - 1;
    if (param_2 == 0) break;
    uVar6 = uVar6 + 1;
    bVar2 = *(byte *)(param_1 + -1 + uVar4);
    uVar4 = uVar1;
    if (-0x41 < (char)bVar2) {
      if (uVar6 < (byte)(&DAT_1004eb98)[bVar2]) {
        param_2 = uVar1;
      }
      return param_2;
    }
  }
  FUN_100026ca(uVar1,0,&PTR_s_C__Users_cid63__rustup_toolchain_1004f0a4);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}



/* ===== 1000a2b1  FUN_1000a2b1  size=61 ===== */

void __fastcall
FUN_1000a2b1(undefined4 *param_1,LPCSTR param_2,int param_3,LPWSTR param_4,int param_5)

{
  int iVar1;
  
  if (param_5 == 0) {
    param_1[1] = 0;
  }
  else {
    iVar1 = MultiByteToWideChar(0xfde9,0,param_2,param_3,param_4,param_5);
    if (iVar1 < 1) {
      FUN_1000a324(param_1);
      return;
    }
    param_1[1] = iVar1;
  }
  *(undefined1 *)param_1 = 0xff;
  return;
}



/* ===== 1000a2ee  FUN_1000a2ee  size=21 ===== */

void __fastcall FUN_1000a2ee(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[1] = param_2;
    *(undefined1 *)param_1 = 0xff;
    return;
  }
  FUN_1000a324(param_1);
  return;
}



/* ===== 1000a303  FUN_1000a303  size=33 ===== */

undefined4 __fastcall FUN_1000a303(uint param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (param_1 <= param_3) {
    return param_2;
  }
  FUN_1000203d(0,param_1,param_3,param_4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000a324  FUN_1000a324  size=47 ===== */

void __fastcall FUN_1000a324(undefined4 *param_1)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  if ((undefined **)PTR_PTR_1004a00c != &PTR_LAB_1004dcdc) {
    PTR_PTR_1004a00c = (undefined *)&PTR_LAB_1004dcdc;
  }
  *param_1 = 0;
  param_1[1] = DVar1;
  return;
}



/* ===== 1000a86c  FUN_1000a86c  size=7 ===== */

undefined4 FUN_1000a86c(void)

{
  return 0;
}



/* ===== 1000a873  FUN_1000a873  size=18 ===== */

void __fastcall FUN_1000a873(undefined4 param_1,int param_2,ushort *param_3,uint param_4)

{
  FUN_10002bdc(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 1000a885  FUN_1000a885  size=18 ===== */

void __cdecl FUN_1000a885(int *param_1)

{
  FUN_10001c2f(*param_1,(LPVOID)param_1[1]);
  return;
}



/* ===== 1000a897  FUN_1000a897  size=39 ===== */

int * __fastcall FUN_1000a897(LPVOID param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)((int)param_1 + 0xc);
  FUN_1000a885(piVar2);
  if (param_1 != (LPVOID)0xffffffff) {
    LOCK();
    piVar1 = (int *)((int)param_1 + 4);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      piVar2 = (int *)FUN_1000a8be(param_1);
      return piVar2;
    }
  }
  return piVar2;
}



/* ===== 1000a8be  FUN_1000a8be  size=13 ===== */

void __fastcall FUN_1000a8be(LPVOID param_1)

{
  FUN_1000960b(param_1,4);
  return;
}



/* ===== 1000a8cb  FUN_1000a8cb  size=15 ===== */

void FUN_1000a8cb(void)

{
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_1005f098);
  return;
}



/* ===== 1000a8da  FUN_1000a8da  size=1878 ===== */

code * __cdecl FUN_1000a8da(undefined *param_1,undefined4 *param_2)

{
  HANDLE pvVar1;
  char cVar2;
  bool bVar3;
  undefined2 uVar4;
  DWORD DVar5;
  undefined3 extraout_var;
  uint uVar6;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  HANDLE pvVar7;
  uint uVar8;
  HANDLE pvVar9;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  undefined3 extraout_var_08;
  byte bVar10;
  byte bVar11;
  int iVar12;
  LPCWSTR pWVar13;
  code *extraout_EDX;
  code *extraout_EDX_00;
  code *extraout_EDX_01;
  code *extraout_EDX_02;
  code *extraout_EDX_03;
  code *extraout_EDX_04;
  code *extraout_EDX_05;
  code *extraout_EDX_06;
  code *extraout_EDX_07;
  code *extraout_EDX_08;
  code *pcVar14;
  code *pcVar15;
  WCHAR *pWVar16;
  code *pcVar17;
  uint *puVar18;
  undefined **ppuVar19;
  undefined1 local_5c6;
  undefined1 local_5c5;
  code *local_5c4;
  code *local_5c0;
  WCHAR *local_5bc;
  HANDLE local_5b8;
  uint uStack_5b4;
  LPCWSTR pWStack_5b0;
  uint uStack_5ac;
  undefined1 local_5a6;
  undefined1 local_5a5;
  code *local_5a4;
  WCHAR *local_5a0;
  code *local_59c;
  undefined4 **local_598;
  undefined1 *local_594;
  undefined4 *local_590;
  undefined1 *local_58c;
  undefined8 uStack_588;
  uint uStack_580;
  undefined8 local_578 [2];
  undefined1 local_568;
  WCHAR local_560 [2];
  undefined4 local_55c;
  undefined8 local_558;
  uint local_550 [8];
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_514;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 *local_434;
  undefined8 *local_430;
  undefined **local_42c;
  undefined4 local_428;
  undefined1 local_424;
  WCHAR local_420 [90];
  undefined4 uStack_36c;
  uint uStack_368;
  undefined4 uStack_35c;
  
  pcVar14 = (code *)0x200;
  local_5c0 = (code *)0x0;
  local_5c6 = (code)*param_1;
  local_5b8 = (HANDLE)CONCAT31(local_5b8._1_3_,local_5c6);
  local_5a4 = (code *)0x0;
  local_5a0 = (WCHAR *)0x2;
  local_59c = (code *)0x0;
  local_5bc = (WCHAR *)0x2;
  do {
    while( true ) {
      if (pcVar14 < (code *)0x201) {
        local_5c4 = (code *)0x200;
        pcVar15 = pcVar14;
        pWVar16 = local_420;
      }
      else {
        FUN_1002188e((uint *)&local_5a4,(int)pcVar14 - (int)local_5c0);
        local_59c = local_5a4;
        local_5bc = local_5a0;
        local_5c0 = local_5a4;
        local_5c4 = local_5a4;
        pcVar15 = local_5a4;
        pWVar16 = local_5a0;
      }
      SetLastError(0);
      pcVar14 = (code *)GetCurrentDirectoryW((DWORD)pcVar15,pWVar16);
      if ((pcVar14 == (code *)0x0) && (DVar5 = GetLastError(), DVar5 != 0)) {
        FUN_1000a324((undefined4 *)((int)&local_558 + 4));
        local_558 = CONCAT44(local_558._4_4_,0xffffffff);
        goto LAB_1000a9c1;
      }
      if (pcVar14 != pcVar15) break;
      DVar5 = GetLastError();
      if (DVar5 != 0x7a) {
        ppuVar19 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d6d8;
        goto LAB_1000b00a;
      }
      pcVar14 = (code *)((int)pcVar15 * 2);
    }
  } while (pcVar15 < pcVar14);
  if (local_5c4 < pcVar14) {
    FUN_1000203d(0,(uint)pcVar14,(uint)local_5c4,&PTR_s_C__Users_cid63__rustup_toolchain_1004d6a0);
                    /* WARNING: Does not return */
    pcVar14 = (code *)invalidInstructionException();
    (*pcVar14)();
  }
  FUN_10001d2c(&local_558,(int)pWVar16,(uint)pcVar14);
LAB_1000a9c1:
  FUN_100218a8((int)local_5c0,local_5bc);
  if ((uint)local_558 == 0xffffffff) {
    local_578[0] = CONCAT44(local_578[0]._4_4_,0xffffffff);
    if (local_558._4_1_ == '\x03') {
      (**(code **)(local_550[0] + 0xc))(local_550[0]);
    }
  }
  else {
    local_578[0] = local_558;
  }
  local_568 = local_5b8._0_1_;
  cVar2 = FUN_1000a873(*param_2,param_2[1],(ushort *)"stack backtrace:\n",0x23);
  pcVar14 = (code *)CONCAT31((int3)((uint)pcVar14 >> 8),1);
  if (cVar2 != '\0') goto LAB_1000aeeb;
  local_5a4 = (code *)&local_5c6;
  local_598 = &local_434;
  local_5a0 = local_560;
  local_434 = param_2;
  local_428 = 0;
  local_430 = local_578;
  local_560[0] = L'\0';
  local_560[1] = L'\0';
  local_59c = (code *)&local_5c5;
  local_5c5 = (code)0x0;
  local_594 = &local_5a5;
  local_424 = local_5c6;
  local_5a5 = local_5c6;
  local_590 = &local_55c;
  local_42c = &PTR_LAB_1004edb8;
  local_55c = 0;
  local_58c = &local_5a6;
  local_5a6 = 1;
  local_5bc = GetCurrentProcess();
  local_5c0 = GetCurrentThread();
  pWVar16 = local_420;
  for (iVar12 = 0x2d0; iVar12 != 0; iVar12 = iVar12 + -1) {
    *(undefined1 *)pWVar16 = 0;
    pWVar16 = (WCHAR *)((int)pWVar16 + 1);
  }
  RtlCaptureContext(local_420);
  pvVar7 = DAT_1005f094;
  if (DAT_1005f094 == (HANDLE)0x0) {
    pcVar14 = (code *)&local_558;
    pcVar15 = (code *)"L";
    pcVar17 = pcVar14;
    for (iVar12 = 0x21; iVar12 != 0; iVar12 = iVar12 + -1) {
      *pcVar17 = *pcVar15;
      pcVar15 = pcVar15 + 1;
      pcVar17 = pcVar17 + 1;
    }
    uVar6 = 0x1f;
    for (uVar8 = GetCurrentProcessId(); uVar8 != 0; uVar8 = uVar8 >> 4) {
      if (0x20 < uVar6) {
        FUN_100026ca(0xffffffff,0x21,&PTR_s_C__Users_cid63__rustup_toolchain_1004f4e4);
        goto LAB_1000b00f;
      }
      bVar10 = (byte)uVar8 & 0xf;
      bVar11 = bVar10 + 0x37;
      if (((byte)uVar8 & 0xf) < 10) {
        bVar11 = bVar10 | 0x30;
      }
      *(byte *)((int)&local_558 + uVar6) = bVar11;
      uVar6 = uVar6 - 1;
    }
    pvVar7 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)pcVar14);
    if (pvVar7 != (HANDLE)0x0) {
      pvVar9 = (HANDLE)0x0;
      LOCK();
      bVar3 = DAT_1005f094 != (HANDLE)0x0;
      pvVar1 = pvVar7;
      if (bVar3) {
        pvVar9 = DAT_1005f094;
        pvVar1 = DAT_1005f094;
      }
      DAT_1005f094 = pvVar1;
      UNLOCK();
      if (bVar3) {
        CloseHandle(pvVar7);
        pvVar7 = pvVar9;
      }
      goto LAB_1000aace;
    }
  }
  else {
LAB_1000aace:
    local_5b8 = pvVar7;
    WaitForSingleObjectEx(pvVar7,0xffffffff,0);
    if ((DAT_1005f040 != (HMODULE)0x0) ||
       (DAT_1005f040 = LoadLibraryA("dbghelp.dll"), DAT_1005f040 != (HMODULE)0x0)) {
      if (DAT_1005f091 == '\0') {
        pcVar14 = DAT_1005f044;
        if ((((DAT_1005f044 != (code *)0x0) ||
             (bVar3 = FUN_10022356("SymGetOptions"), pcVar14 = extraout_EDX,
             CONCAT31(extraout_var,bVar3) == 1)) &&
            ((DAT_1005f044 = pcVar14, uVar6 = (*DAT_1005f044)(), pcVar14 = DAT_1005f048,
             DAT_1005f048 != (code *)0x0 ||
             (bVar3 = FUN_10022356("SymSetOptions"), pcVar14 = extraout_EDX_00,
             CONCAT31(extraout_var_00,bVar3) == 1)))) &&
           ((DAT_1005f048 = pcVar14, (*DAT_1005f048)(uVar6 | 4), pcVar14 = DAT_1005f04c,
            DAT_1005f04c != (code *)0x0 ||
            (bVar3 = FUN_10022356("SymInitializeW"), pcVar14 = extraout_EDX_01,
            CONCAT31(extraout_var_01,bVar3) == 1)))) {
          DAT_1005f04c = pcVar14;
          pcVar14 = DAT_1005f04c;
          pvVar7 = GetCurrentProcess();
          (*pcVar14)(pvVar7,0,1);
          uStack_5b4 = 0;
          pWStack_5b0 = (LPCWSTR)0x2;
          uStack_5ac = 0;
          FUN_1002188e(&uStack_5b4,0x400);
          iVar12 = 0x3ff;
          pWVar13 = pWStack_5b0 + uStack_5ac;
          while (bVar3 = iVar12 != 0, iVar12 = iVar12 + -1, bVar3) {
            *pWVar13 = L'\0';
            pWVar13 = pWVar13 + 1;
          }
          *pWVar13 = L'\0';
          uStack_5ac = uStack_5ac + 0x400;
          pcVar14 = DAT_1005f050;
          if ((DAT_1005f050 != (code *)0x0) ||
             (bVar3 = FUN_10022356("SymGetSearchPathW"), uVar6 = uStack_5b4, pWVar13 = pWStack_5b0,
             pcVar14 = extraout_EDX_02, CONCAT31(extraout_var_02,bVar3) == 1)) {
            DAT_1005f050 = pcVar14;
            pcVar14 = DAT_1005f050;
            pvVar7 = GetCurrentProcess();
            iVar12 = (*pcVar14)(pvVar7,pWStack_5b0,uStack_5ac);
            if (iVar12 == 1) {
              uVar6 = lstrlenW(pWStack_5b0);
              if ((int)uVar6 < 0) {
                ppuVar19 = &PTR_s_C__Users_cid63__rustup_toolchain_1004ece4;
LAB_1000b00a:
                FUN_100038ec(ppuVar19);
LAB_1000b00f:
                    /* WARNING: Does not return */
                pcVar14 = (code *)invalidInstructionException();
                (*pcVar14)();
              }
              if (uVar6 <= uStack_5ac) {
                uStack_5ac = uVar6;
              }
            }
            else {
              uStack_5ac = 0;
              uVar4 = FUN_10022370(0x2e);
              FUN_10021927(&uStack_5b4,uVar4);
              uVar4 = FUN_10022370(0x3b);
              FUN_10021927(&uStack_5b4,uVar4);
            }
            uStack_588 = CONCAT44(pWStack_5b0,uStack_5b4);
            uStack_580 = uStack_5ac;
            pcVar14 = DAT_1005f058;
            if ((DAT_1005f058 == (code *)0x0) &&
               (bVar3 = FUN_10022356("EnumerateLoadedModulesW64"), pcVar14 = extraout_EDX_03,
               CONCAT31(extraout_var_03,bVar3) != 1)) {
              uVar6 = (uint)uStack_588;
              pWVar13 = uStack_588._4_4_;
            }
            else {
              DAT_1005f058 = pcVar14;
              pcVar14 = DAT_1005f058;
              pvVar7 = GetCurrentProcess();
              (*pcVar14)(pvVar7,&LAB_100223a1,&uStack_588);
              local_550[0] = uStack_580;
              local_558 = uStack_588;
              FUN_10021927((uint *)&local_558,0);
              uVar6 = (uint)local_558;
              pWVar13 = local_558._4_4_;
              pcVar14 = DAT_1005f054;
              if ((DAT_1005f054 != (code *)0x0) ||
                 (bVar3 = FUN_10022356("SymSetSearchPathW"), pcVar14 = extraout_EDX_04,
                 CONCAT31(extraout_var_04,bVar3) == 1)) {
                DAT_1005f054 = pcVar14;
                pcVar14 = DAT_1005f054;
                pvVar7 = GetCurrentProcess();
                (*pcVar14)(pvVar7,pWVar13);
              }
            }
          }
          FUN_100218a8(uVar6,pWVar13);
        }
        DAT_1005f091 = '\x01';
      }
      pcVar14 = DAT_1005f060;
      if (((DAT_1005f060 == (code *)0x0) &&
          (bVar3 = FUN_10022356("SymFunctionTableAccess64"), pcVar14 = extraout_EDX_05,
          CONCAT31(extraout_var_05,bVar3) != 1)) ||
         ((DAT_1005f060 = pcVar14, pcVar15 = DAT_1005f060, pcVar14 = DAT_1005f064,
          DAT_1005f064 == (code *)0x0 &&
          (bVar3 = FUN_10022356("SymGetModuleBase64"), pcVar14 = extraout_EDX_06,
          CONCAT31(extraout_var_06,bVar3) != 1)))) {
LAB_1000b024:
        FUN_10003914(&PTR_s_C__Users_cid63__rustup_toolchain_1004e348);
                    /* WARNING: Does not return */
        pcVar14 = (code *)invalidInstructionException();
        (*pcVar14)();
      }
      DAT_1005f064 = pcVar14;
      pcVar14 = DAT_1005f064;
      pcVar17 = DAT_1005f068;
      if ((DAT_1005f068 == (code *)0x0) &&
         (bVar3 = FUN_10022356("StackWalkEx"), pcVar17 = extraout_EDX_07,
         CONCAT31(extraout_var_07,bVar3) != 1)) {
        puVar18 = local_550 + 2;
        for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar18 = 0;
          puVar18 = puVar18 + 1;
        }
        local_558 = 1;
        uStack_440 = 0;
        local_550[1] = 0;
        local_550[0] = uStack_368;
        local_550[3] = 3;
        uStack_51c = 0;
        uStack_520 = uStack_35c;
        uStack_514 = 3;
        uStack_52c = 0;
        uStack_530 = uStack_36c;
        uStack_524 = 3;
        local_5c4 = pcVar15;
        do {
          pcVar15 = DAT_1005f05c;
          if ((DAT_1005f05c == (code *)0x0) &&
             (bVar3 = FUN_10022356("StackWalk64"), pcVar15 = extraout_EDX_08,
             CONCAT31(extraout_var_08,bVar3) != 1)) goto LAB_1000b024;
          DAT_1005f05c = pcVar15;
          pWVar16 = local_5bc;
          iVar12 = (*DAT_1005f05c)(0x14c,local_5bc,local_5c0,local_550,local_420,0,local_5c4,pcVar14
                                   ,0);
          if (iVar12 != 1) break;
          uStack_440 = (*pcVar14)(pWVar16,local_550[0],0);
          bVar3 = FUN_1000b030(&local_5a4,(int)&local_558);
        } while (bVar3);
      }
      else {
        DAT_1005f068 = pcVar17;
        pWVar16 = local_5bc;
        puVar18 = local_550 + 2;
        for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar18 = 0;
          puVar18 = puVar18 + 1;
        }
        local_558 = 0;
        uStack_448 = 0x110;
        uStack_444 = 0;
        uStack_440 = 0;
        local_550[1] = 0;
        local_550[0] = uStack_368;
        local_550[3] = 3;
        uStack_51c = 0;
        uStack_520 = uStack_35c;
        uStack_514 = 3;
        uStack_52c = 0;
        uStack_530 = uStack_36c;
        uStack_524 = 3;
        local_5c4 = DAT_1005f068;
        do {
          iVar12 = (*local_5c4)(0x14c,pWVar16,local_5c0,local_550,local_420,0,pcVar15,pcVar14,0,0);
          if (iVar12 != 1) break;
          uStack_440 = (*pcVar14)(pWVar16,local_550[0],0);
          bVar3 = FUN_1000b030(&local_5a4,(int)&local_558);
        } while (bVar3);
      }
    }
    ReleaseMutex(local_5b8);
  }
  pcVar14 = (code *)CONCAT31((int3)((uint)pcVar14 >> 8),1);
  if ((local_5c5 == (code)0x0) &&
     ((local_5c6 != (code)0x0 ||
      (cVar2 = FUN_1000a873(*param_2,param_2[1],
                            (ushort *)
                            "note: Some details are omitted, run with `RUST_BACKTRACE=full` for a verbose backtrace.\n"
                            ,0xb1), cVar2 == '\0')))) {
    pcVar14 = (code *)0x0;
  }
LAB_1000aeeb:
  FUN_1000dd23((int *)local_578);
  return pcVar14;
}



/* ===== 1000b030  FUN_1000b030  size=11507 ===== */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __fastcall FUN_1000b030(undefined4 *param_1,int param_2)

{
  undefined4 *********pppppppppuVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *********pppppppppuVar7;
  code *pcVar8;
  undefined5 uVar9;
  undefined1 uVar10;
  LPVOID pvVar11;
  bool bVar12;
  byte bVar13;
  HANDLE hObject;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined4 ********ppppppppuVar17;
  int iVar18;
  undefined8 *puVar19;
  undefined4 *********pppppppppuVar20;
  byte *pbVar21;
  undefined4 uVar22;
  bool bVar23;
  int iVar24;
  undefined4 *puVar25;
  undefined4 *********pppppppppuVar26;
  undefined4 ********ppppppppuVar27;
  undefined4 ********ppppppppuVar28;
  undefined4 *********pppppppppuVar29;
  uint uVar30;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int extraout_EDX_01;
  undefined4 extraout_EDX_02;
  uint extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 *********extraout_EDX_05;
  undefined4 *********extraout_EDX_06;
  uint extraout_EDX_07;
  undefined4 *********extraout_EDX_08;
  undefined4 *********extraout_EDX_09;
  undefined4 *********extraout_EDX_10;
  uint extraout_EDX_11;
  uint extraout_EDX_12;
  undefined4 extraout_EDX_13;
  undefined4 extraout_EDX_14;
  undefined4 *********pppppppppuVar31;
  char cVar32;
  int iVar33;
  undefined4 *********pppppppppuVar34;
  int iVar35;
  uint *puVar36;
  uint uVar37;
  int *piVar38;
  undefined4 *puVar39;
  undefined4 *puVar40;
  undefined1 *puVar41;
  uint uVar42;
  undefined4 *********pppppppppuVar43;
  int *piVar44;
  uint *puVar45;
  bool bVar46;
  undefined8 uVar47;
  undefined4 *********in_stack_fffff794;
  uint *puVar48;
  int ****ppppiVar49;
  undefined **ppuVar50;
  undefined4 *********local_858;
  undefined4 *********local_854;
  undefined4 *********local_850;
  undefined4 *********local_84c;
  uint *local_848;
  undefined4 *********local_844;
  undefined4 *********local_840;
  uint local_83c;
  undefined4 *********local_838;
  undefined4 *********local_834;
  undefined4 *********local_830;
  undefined4 ********local_82c;
  undefined4 *********local_828;
  undefined4 *********local_824;
  undefined4 ********local_818;
  undefined4 *********local_814;
  uint *local_810;
  undefined4 *********local_80c;
  undefined4 *********local_808;
  undefined4 *********local_800;
  char local_7f9;
  undefined4 *********local_7f8;
  undefined4 ********ppppppppuStack_7f4;
  undefined4 *********local_7f0;
  undefined4 *********pppppppppuStack_7ec;
  undefined4 uStack_7e8;
  undefined4 local_7e4;
  undefined4 uStack_7e0;
  undefined4 *********local_7dc;
  undefined4 *********local_7d8;
  uint local_7d4;
  undefined4 *********local_7d0;
  undefined4 *********pppppppppuStack_7cc;
  undefined4 *********local_7c8;
  undefined4 *********pppppppppuStack_7c4;
  undefined8 local_7c0;
  ulonglong local_7b8;
  undefined8 local_7b0;
  undefined8 local_7a8;
  uint *local_798;
  undefined4 *********local_794;
  undefined4 *********local_790;
  undefined4 *********local_78c;
  undefined4 *local_788;
  uint local_784;
  undefined4 *********local_780;
  uint local_77c;
  undefined4 *********local_778;
  undefined2 local_774;
  undefined1 uStack_772;
  undefined1 uStack_771;
  undefined4 *********pppppppppuStack_770;
  undefined4 *********local_76c;
  undefined8 local_768;
  undefined4 *********local_760;
  undefined8 local_758;
  undefined4 *********local_750;
  undefined4 *********local_74c;
  undefined8 local_748;
  undefined8 local_740;
  undefined8 local_738;
  undefined4 local_730;
  undefined4 ********local_72c;
  uint *local_728;
  undefined4 ********local_724;
  uint local_720;
  int *piStack_71c;
  uint local_718;
  undefined4 *********local_714;
  undefined4 local_710;
  undefined2 uStack_70c;
  undefined2 uStack_70a;
  undefined4 *********local_708;
  undefined4 *********local_704;
  undefined4 *********local_700;
  undefined4 *********local_6fc;
  char *local_6e8;
  undefined4 *********local_6e4;
  int local_6e0;
  int local_6dc;
  undefined4 local_6d8;
  undefined3 uStack_6d4;
  undefined4 *********local_6d0;
  undefined4 *********pppppppppuStack_6cc;
  undefined4 *********local_6c8;
  undefined4 *********local_6c4;
  undefined4 *********local_6c0;
  undefined4 *********local_6bc;
  undefined4 *********local_6b8;
  undefined4 *********local_6b4;
  undefined4 *********local_6b0;
  undefined1 *local_6ac;
  undefined4 *********local_6a8;
  undefined4 *********local_6a4;
  uint uStack_6a0;
  undefined4 *********local_69c;
  undefined4 local_68c;
  int local_688;
  undefined4 local_684;
  int local_680;
  undefined4 ********local_67c;
  int local_678;
  char *local_674;
  undefined4 *local_670;
  undefined4 local_66c;
  undefined4 local_668;
  undefined4 local_664;
  char *local_660;
  char *local_65c;
  char *local_658;
  undefined4 local_654;
  undefined4 local_650;
  undefined4 ********local_64c;
  char *local_648;
  int local_644;
  undefined4 local_640;
  byte abStack_63c [8];
  undefined4 *********pppppppppuStack_634;
  undefined4 *********pppppppppuStack_630;
  undefined4 *********local_62c;
  undefined8 local_628;
  undefined4 *********local_620;
  undefined4 ********ppppppppuStack_61c;
  int local_618;
  undefined4 uStack_614;
  int local_610;
  byte *local_600;
  int *local_5fc;
  short local_420 [264];
  undefined4 *********local_210;
  undefined4 *********local_20c;
  undefined4 local_208;
  undefined8 local_204;
  undefined4 *********local_1fc;
  undefined4 *********local_1f8;
  undefined8 local_1f4;
  undefined4 local_118;
  uint local_e0;
  char local_b8;
  char local_b7;
  uint local_ac;
  uint local_a4;
  undefined4 *********local_a0;
  undefined4 *********apppppppppuStack_9c [3];
  undefined8 local_90;
  ulonglong local_88;
  undefined1 local_80 [32];
  undefined1 local_60 [56];
  char local_28;
  
  local_65c = (char *)*param_1;
  if ((*local_65c == '\0') && (100 < *(uint *)param_1[1])) {
    return false;
  }
  local_660 = &local_7f9;
  local_674 = (char *)param_1[4];
  local_7f9 = '\0';
  local_654 = param_1[5];
  local_6e8 = (char *)param_1[2];
  local_67c = (undefined4 ********)param_1[3];
  local_650 = param_1[6];
  iVar33 = *(int *)(param_2 + 8);
  local_788 = param_1;
  local_678 = param_2;
  local_658 = local_674;
  local_64c = local_67c;
  local_648 = local_6e8;
  local_644 = param_2;
  if (DAT_1004a588 == -1) {
    local_710._0_1_ = 0;
    local_710._1_1_ = '\0';
    local_710._2_1_ = '\0';
    local_710._3_1_ = 0;
    uStack_70c = 4;
    uStack_70a = 0;
    local_708 = (undefined4 *********)0x0;
    in_stack_fffff794 = (undefined4 *********)0x1000b116;
    hObject = (HANDLE)CreateToolhelp32Snapshot(8,0);
    if (hObject != (HANDLE)0xffffffff) {
      local_838 = (undefined4 *********)0x0;
      pbVar21 = abStack_63c;
      for (iVar24 = 0x424; iVar24 != 0; iVar24 = iVar24 + -1) {
        *pbVar21 = 0;
        pbVar21 = pbVar21 + 1;
      }
      local_640._0_1_ = 0x28;
      local_640._1_1_ = '\x04';
      local_640._2_2_ = 0;
      in_stack_fffff794 = (undefined4 *********)0x1000b154;
      iVar24 = Module32FirstW(hObject,&local_640);
      if (iVar24 == 1) {
        local_84c = (undefined4 *********)&DAT_00000004;
        do {
          uVar14 = 0;
          for (iVar24 = 0x208; iVar24 != 0; iVar24 = iVar24 + -2) {
            if (local_420[uVar14] == 0) goto LAB_1000b18f;
            uVar14 = uVar14 + 1;
          }
          uVar14 = 0x104;
LAB_1000b18f:
          FUN_10001d2c(&local_6d0,(int)local_420,uVar14);
          FUN_1000e1c0(&local_210,(int)pppppppppuStack_6cc,(int)local_6c8);
          pppppppppuVar20 = local_208;
          pppppppppuVar1 = local_20c;
          if ((char)local_210 == '\0') {
LAB_1000b20f:
            FUN_1000a885((int *)&local_6d0);
          }
          else {
            uVar14 = (uint)(undefined4 *********)local_204;
            FUN_1000e72c(&local_210,(int)local_208,(uint)(undefined4 *********)local_204);
            if (local_210 != (undefined4 *********)0x0) {
LAB_1000b1f7:
              FUN_1000e8e3(pppppppppuVar1,pppppppppuVar20);
              goto LAB_1000b20f;
            }
            local_748 = ZEXT48(local_20c[0xf]);
            FUN_1000e7a1(&local_210,(int)pppppppppuVar20,uVar14,(uint *)&local_748);
            pppppppppuVar43 = local_62c;
            pppppppppuVar7 = local_6d0;
            if (local_210 == (undefined4 *********)0x0) goto LAB_1000b1f7;
            ppppppppuVar17 = local_210[0xd];
            local_7d0 = pppppppppuStack_6cc;
            pppppppppuStack_7cc = local_6c8;
            local_7c8 = local_6c4;
            ppppppppuVar27 = (undefined4 ********)FUN_1000e8ff(8);
            *ppppppppuVar27 = ppppppppuVar17;
            ppppppppuVar27[1] = (undefined4 *********)local_628;
            FUN_1000e8e3(pppppppppuVar1,pppppppppuVar20);
            if (pppppppppuVar7 != (undefined4 *********)0xffffffff) {
              if (local_838 ==
                  (undefined4 *********)
                  CONCAT13(local_710._3_1_,
                           CONCAT12(local_710._2_1_,CONCAT11(local_710._1_1_,(byte)local_710)))) {
                FUN_1000e91d(&local_710);
                local_84c = (undefined4 *********)CONCAT22(uStack_70a,uStack_70c);
              }
              local_84c[(int)local_838 * 8] = pppppppppuVar7;
              *(ulonglong *)(local_84c + (int)local_838 * 8 + 1) =
                   CONCAT44(pppppppppuStack_7cc,local_7d0);
              local_84c[(int)local_838 * 8 + 3] = local_7c8;
              local_708 = (undefined4 *********)((int)local_838 + 1);
              local_84c[(int)local_838 * 8 + 4] = (undefined4 ********)0x1;
              local_84c[(int)local_838 * 8 + 5] = ppppppppuVar27;
              local_84c[(int)local_838 * 8 + 6] = (undefined4 ********)0x1;
              local_84c[(int)local_838 * 8 + 7] =
                   (undefined4 ********)((int)pppppppppuVar43 - (int)ppppppppuVar17);
              local_838 = local_708;
            }
          }
          in_stack_fffff794 = (undefined4 *********)0x1000b224;
          iVar24 = Module32NextW(hObject,&local_640);
        } while (iVar24 == 1);
      }
      CloseHandle(hObject);
    }
    DAT_1004a580 = (uint *)0x0;
    abStack_63c[0] = (byte)local_710;
    abStack_63c[1] = local_710._1_1_;
    abStack_63c[2] = local_710._2_1_;
    abStack_63c[3] = local_710._3_1_;
    abStack_63c[4] = (byte)uStack_70c;
    abStack_63c[5] = (byte)((ushort)uStack_70c >> 8);
    abStack_63c[6] = (byte)uStack_70a;
    abStack_63c[7] = (byte)((ushort)uStack_70a >> 8);
    pppppppppuStack_634 = local_708;
    _DAT_1004a584 =
         CONCAT17(local_710._3_1_,
                  CONCAT16(local_710._2_1_,
                           CONCAT15(local_710._1_1_,
                                    CONCAT14((byte)local_710,
                                             CONCAT22(local_640._2_2_,
                                                      CONCAT11(local_640._1_1_,(byte)local_640))))))
    ;
    _DAT_1004a58c = CONCAT44(local_708,CONCAT13(abStack_63c[7],CONCAT12(abStack_63c[6],uStack_70c)))
    ;
  }
  puVar48 = DAT_1004a580;
  local_82c = (undefined4 ********)0x0;
  uVar14 = iVar33 - 1;
  if (iVar33 == 0) {
    uVar14 = 0;
  }
  ppppiVar49 = (int ****)&DAT_00000004;
  local_854 = (undefined4 *********)&DAT_00000004;
  for (iVar33 = DAT_1004a58c; iVar33 != (int)DAT_1004a590 * 0x20 + DAT_1004a58c;
      iVar33 = iVar33 + 0x20) {
    iVar24 = *(int *)(iVar33 + 0x18) << 3;
    piVar44 = *(int **)(iVar33 + 0x14);
    while (piVar38 = piVar44, iVar24 != 0) {
      iVar24 = iVar24 + -8;
      uVar30 = *piVar38 + *(int *)(iVar33 + 0x1c);
      piVar44 = piVar38 + 2;
      if ((uVar30 <= uVar14) && (uVar14 < uVar30 + piVar38[1])) {
        if (DAT_1004a580 <= &DAT_00000004) {
          pppppppppuVar1 = (undefined4 *********)(uVar14 - *(int *)(iVar33 + 0x1c));
          puVar36 = (uint *)0x0;
          iVar33 = 0x158;
          goto LAB_1000b466;
        }
        puVar45 = (uint *)0x0;
        ppuVar50 = &PTR_s_C__Users_cid63__rustup_toolchain_1004e7f0;
        puVar48 = (uint *)&DAT_00000004;
        puVar36 = DAT_1004a580;
        goto LAB_1000dc2f;
      }
    }
    local_82c = (undefined4 ********)((int)local_82c + 1);
  }
  goto LAB_1000db92;
LAB_1000b466:
  if ((int)DAT_1004a580 * -0x158 + iVar33 == 0x158) goto LAB_1000b486;
  if (*(undefined4 *********)(iVar33 + 0x10049ec8) == local_82c) {
    ppppiVar49 = (int ****)0x1000b600;
    FUN_1000e92d((uint)DAT_1004a580,&PTR_s_C__Users_cid63__rustup_toolchain_1004e7e0);
    puVar25 = (undefined4 *)0x0;
    if (puVar36 < puVar48) {
      puVar25 = &DAT_1004a020 + (int)puVar36 * 0x56;
      pppppppppuVar20 = &local_210;
      for (iVar24 = 0x158; puVar15 = &DAT_1004a020, iVar24 != 0; iVar24 = iVar24 + -1) {
        *(undefined1 *)pppppppppuVar20 = *(undefined1 *)puVar25;
        puVar25 = (undefined4 *)((int)puVar25 + 1);
        pppppppppuVar20 = (undefined4 *********)((int)pppppppppuVar20 + 1);
      }
      while (iVar33 != 0) {
        puVar25 = puVar15 + 0x56;
        iVar33 = iVar33 + -0x158;
        puVar39 = puVar15;
        puVar40 = &local_640;
        for (iVar24 = 0x158; iVar24 != 0; iVar24 = iVar24 + -1) {
          *(undefined1 *)puVar40 = *(undefined1 *)puVar39;
          puVar39 = (undefined4 *)((int)puVar39 + 1);
          puVar40 = (undefined4 *)((int)puVar40 + 1);
        }
        pppppppppuVar20 = &local_210;
        for (iVar24 = 0x158; iVar24 != 0; iVar24 = iVar24 + -1) {
          *(undefined1 *)puVar15 = *(undefined1 *)pppppppppuVar20;
          pppppppppuVar20 = (undefined4 *********)((int)pppppppppuVar20 + 1);
          puVar15 = (undefined4 *)((int)puVar15 + 1);
        }
        puVar39 = &local_640;
        pppppppppuVar20 = &local_210;
        for (iVar24 = 0x158; puVar15 = puVar25, iVar24 != 0; iVar24 = iVar24 + -1) {
          *(undefined1 *)pppppppppuVar20 = *(undefined1 *)puVar39;
          puVar39 = (undefined4 *)((int)puVar39 + 1);
          pppppppppuVar20 = (undefined4 *********)((int)pppppppppuVar20 + 1);
        }
      }
      goto LAB_1000d3b5;
    }
    goto LAB_1000d3ba;
  }
  puVar36 = (uint *)((int)puVar36 + 1);
  iVar33 = iVar33 + 0x158;
  goto LAB_1000b466;
LAB_1000bc5a:
  ppppppppuVar17 = local_724;
  if (local_858 == (undefined4 *********)0x0) goto LAB_1000bd2d;
  FUN_1001ed51(&local_b8,(int *)&local_6e4,iVar33);
  uVar30 = local_a4;
  uVar14 = local_ac;
  iVar24 = local_6e0;
  if (local_b7 == '\x03') {
    local_6e4 = (undefined4 *********)0x1;
    local_6e0 = 0;
    goto LAB_1000dcd5;
  }
  iVar33 = ((int)local_858 - local_6e0) + local_6dc;
  local_83c = local_a4;
  local_6dc = iVar33;
  if (ppppppppuVar17 == local_72c) {
    FUN_1001e960((uint *)&local_72c);
    local_848 = local_728;
  }
  local_858 = (undefined4 *********)iVar24;
  local_848[(int)ppppppppuVar17 * 2] = uVar30;
  local_848[(int)ppppppppuVar17 * 2 + 1] = uVar14;
  local_724 = (undefined4 ********)((int)ppppppppuVar17 + 1);
  goto LAB_1000bc5a;
LAB_1000bd2d:
  if ((undefined4 ********)0x1 < local_724) {
    if (local_724 < (undefined4 ********)0x15) {
      FUN_1001ea77(local_728,(uint)local_724,1);
    }
    else {
      FUN_1001e970(local_728,(uint *)local_724);
    }
  }
  local_854 = (undefined4 *********)0x0;
  local_720 = 0;
  piStack_71c = (int *)&DAT_00000008;
  local_718 = 0;
  local_774 = 0;
  uStack_772 = 0;
  uStack_771 = 0;
  pppppppppuStack_770 = (undefined4 *********)&DAT_00000010;
  local_76c = (undefined4 *********)0x0;
  local_66c = (int)local_830[8];
  local_668 = local_830[9];
  local_664 = 0;
  local_83c = 0xffffffff;
  local_828 = (undefined4 *********)extraout_EDX_03;
  local_814 = extraout_EDX_05;
  local_80c = extraout_EDX_06;
LAB_1000bdba:
  FUN_1001ac26(&local_640,&local_66c);
  ppppppppuVar17 = ppppppppuStack_61c;
  uVar14 = local_718;
  piVar44 = piStack_71c;
  pppppppppuVar20 =
       (undefined4 *********)CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640));
  if (pppppppppuVar20 != (undefined4 *********)0xfffffffe) {
    local_824 = (undefined4 *********)
                CONCAT13(abStack_63c[3],
                         CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
    local_768 = local_628;
    local_760 = local_620;
    local_6d8._0_3_ = (undefined3)((uint)local_618 >> 8);
    local_6d8._3_1_ = (undefined1)uStack_614;
    uStack_6d4 = (undefined3)((uint)uStack_614 >> 8);
    if (pppppppppuVar20 != (undefined4 *********)0xffffffff) goto code_r0x1000be55;
    if (1 < local_718) {
      if (local_718 < 0x15) {
        iVar33 = local_718 << 5;
        piVar38 = piStack_71c;
        while( true ) {
          piVar38 = piVar38 + 8;
          iVar33 = iVar33 + -0x20;
          if (iVar33 == 0) break;
          FUN_1001efcb((undefined8 *)piVar44,(undefined8 *)piVar38);
        }
      }
      else {
        FUN_1001eaf7(piStack_71c,local_718);
      }
    }
    piVar44 = piVar44 + uVar14 * 8;
    local_854 = (undefined4 *********)(uVar14 * -0x20);
    uVar14 = 0xffffffff;
    while (local_854 != (undefined4 *********)0x0) {
      uVar30 = piVar44[-7];
      if (uVar30 <= local_83c && (uint)(uVar14 < (uint)piVar44[-8]) <= local_83c - uVar30) {
        uVar14 = piVar44[-8];
        local_83c = uVar30;
      }
      local_854 = (undefined4 *********)((int)local_854 + 0x20);
      piVar44[-3] = local_83c;
      piVar44[-4] = uVar14;
      piVar44 = piVar44 + -8;
    }
    local_640._0_1_ = (byte)local_720;
    local_640._1_1_ = (char)(local_720 >> 8);
    local_640._2_2_ = (undefined2)(local_720 >> 0x10);
    abStack_63c[0] = (byte)piStack_71c;
    abStack_63c[1] = (byte)((uint)piStack_71c >> 8);
    abStack_63c[2] = (byte)((uint)piStack_71c >> 0x10);
    abStack_63c[3] = (byte)((uint)piStack_71c >> 0x18);
    abStack_63c[4] = (byte)local_718;
    abStack_63c[5] = (byte)(local_718 >> 8);
    abStack_63c[6] = (byte)(local_718 >> 0x10);
    abStack_63c[7] = (byte)(local_718 >> 0x18);
    uVar14 = local_718;
    if (local_718 < local_720) {
      FUN_100109fc(&local_640,local_718,8,0x20);
      uVar14 = CONCAT13(abStack_63c[7],
                        CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
    }
    local_83c = CONCAT13(abStack_63c[3],
                         CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
    local_640._0_1_ = (byte)local_774;
    local_640._1_1_ = (char)((ushort)local_774 >> 8);
    local_640._2_2_ = (undefined2)(CONCAT13(uStack_771,CONCAT12(uStack_772,local_774)) >> 0x10);
    abStack_63c[0] = (byte)pppppppppuStack_770;
    abStack_63c[1] = (byte)((uint)pppppppppuStack_770 >> 8);
    abStack_63c[2] = (byte)((uint)pppppppppuStack_770 >> 0x10);
    abStack_63c[3] = (byte)((uint)pppppppppuStack_770 >> 0x18);
    abStack_63c[4] = (byte)local_76c;
    abStack_63c[5] = (byte)((uint)local_76c >> 8);
    abStack_63c[6] = (byte)((uint)local_76c >> 0x10);
    abStack_63c[7] = (byte)((uint)local_76c >> 0x18);
    local_854 = local_76c;
    if (local_76c < (undefined4 *********)CONCAT22(local_640._2_2_,local_774)) {
      FUN_100109fc(&local_640,(uint)local_76c,0x10,400);
      local_854 = (undefined4 *********)
                  CONCAT13(abStack_63c[7],
                           CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
    }
    local_824 = (undefined4 *********)
                CONCAT13(abStack_63c[3],
                         CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
    in_stack_fffff794 = (undefined4 *********)0x1000cbbc;
    FUN_10001c40((int)local_72c,local_728,4,8);
    local_758 = CONCAT35((int3)(uVar14 >> 8),CONCAT14((char)uVar14,local_83c));
    local_750 = local_824;
    local_74c = local_854;
    iVar33 = (int)local_830[0x22];
    if (iVar33 != 0) {
      local_844 = (undefined4 *********)0x0;
      local_7f8 = (undefined4 *********)0x0;
      ppppppppuStack_7f4 = (undefined4 ********)&DAT_00000010;
      local_7f0 = (undefined4 *********)0x0;
      uVar22 = *(undefined4 *)(iVar33 + 0x20);
      local_710._0_1_ = (byte)uVar22;
      local_710._1_1_ = (char)((uint)uVar22 >> 8);
      local_710._2_1_ = (char)((uint)uVar22 >> 0x10);
      local_710._3_1_ = (undefined1)((uint)uVar22 >> 0x18);
      uStack_70c = (undefined2)*(undefined4 *)(iVar33 + 0x24);
      uStack_70a = (undefined2)((uint)*(undefined4 *)(iVar33 + 0x24) >> 0x10);
      local_708 = (undefined4 *********)0x0;
      local_828 = (undefined4 *********)&DAT_00000010;
      while( true ) {
        FUN_1001ac26(&local_640,&local_710);
        ppppppppuVar27 = ppppppppuStack_61c;
        bVar13 = abStack_63c[4];
        ppppppppuVar17 = ppppppppuStack_7f4;
        iVar24 = CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640));
        if (iVar24 == -2) break;
        local_7c8 = local_620;
        local_7d0 = (undefined4 *********)local_628;
        pppppppppuStack_7cc = (undefined4 *********)(local_628 >> 0x20);
        uVar9 = CONCAT14(local_768._7_1_,uStack_614);
        local_768 = CONCAT44((int)((uint5)uVar9 >> 8),
                             CONCAT13((undefined1)uStack_614,local_618._1_3_));
        if (iVar24 == -1) {
          local_640._0_1_ = (byte)local_7f8;
          local_640._1_1_ = (char)((uint)local_7f8 >> 8);
          local_640._2_2_ = (undefined2)((uint)local_7f8 >> 0x10);
          abStack_63c[0] = (byte)ppppppppuStack_7f4;
          abStack_63c[1] = (byte)((uint)ppppppppuStack_7f4 >> 8);
          abStack_63c[2] = (byte)((uint)ppppppppuStack_7f4 >> 0x10);
          abStack_63c[3] = (byte)((uint)ppppppppuStack_7f4 >> 0x18);
          abStack_63c[4] = (byte)local_7f0;
          abStack_63c[5] = (byte)((uint)local_7f0 >> 8);
          abStack_63c[6] = (byte)((uint)local_7f0 >> 0x10);
          abStack_63c[7] = (byte)((uint)local_7f0 >> 0x18);
          local_858 = local_7f0;
          if (local_7f0 < local_7f8) {
            in_stack_fffff794 = (undefined4 *********)0x1000cee2;
            FUN_100109fc(&local_640,(uint)local_7f0,0x10,0x150);
            local_858 = (undefined4 *********)
                        CONCAT13(abStack_63c[7],
                                 CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
          }
          local_834 = (undefined4 *********)
                      CONCAT13(abStack_63c[3],
                               CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
          goto LAB_1000cef6;
        }
        if ((char)local_618 == '\t') {
          local_618 = CONCAT31(local_618._1_3_,9);
          FUN_1001afe4(&local_210,(undefined4 *)(iVar33 + 8),&local_640);
          if (local_210 != (undefined4 *********)0x2 || local_20c != (undefined4 *********)0x0) {
            pppppppppuVar20 = &local_210;
            puVar25 = &local_640;
            for (iVar24 = 0x140; iVar24 != 0; iVar24 = iVar24 + -1) {
              *(undefined1 *)puVar25 = *(undefined1 *)pppppppppuVar20;
              pppppppppuVar20 = (undefined4 *********)((int)pppppppppuVar20 + 1);
              puVar25 = (undefined4 *)((int)puVar25 + 1);
            }
            if (local_844 == local_7f8) {
              FUN_1001e94d((uint *)&local_7f8);
              local_828 = (undefined4 *********)ppppppppuStack_7f4;
            }
            local_7f0 = (undefined4 *********)((int)local_844 + 1);
            puVar25 = &local_640;
            ppppppppuVar17 = local_828 + (int)local_844 * 0x54;
            for (iVar24 = 0x140; iVar24 != 0; iVar24 = iVar24 + -1) {
              *(undefined1 *)ppppppppuVar17 = *(undefined1 *)puVar25;
              puVar25 = (undefined4 *)((int)puVar25 + 1);
              ppppppppuVar17 = (undefined4 ********)((int)ppppppppuVar17 + 1);
            }
            local_828[(int)local_844 * 0x54 + 0x50] = ppppppppuVar27;
            local_844 = local_7f0;
          }
        }
      }
      local_834 = pppppppppuStack_634;
      local_858 = pppppppppuStack_630;
      FUN_1000eb97((int)ppppppppuStack_7f4,(int)local_844);
      in_stack_fffff794 = (undefined4 *********)0x1000ce8a;
      FUN_10001c40((int)local_7f8,ppppppppuVar17,0x10,0x150);
      if (bVar13 == -1) goto LAB_1000cef6;
      FUN_1000eae1((undefined4 *)&local_758);
      goto LAB_1000dcee;
    }
    local_858 = (undefined4 *********)0x0;
    local_834 = (undefined4 *********)&DAT_00000010;
LAB_1000cef6:
    uStack_772 = local_758._3_1_;
    local_774 = local_758._1_2_;
    local_844 = (undefined4 *********)local_758._4_4_;
    iVar33 = 0x28;
    pppppppppuVar20 = &local_6d0;
    puVar25 = &local_710;
    for (iVar24 = iVar33; iVar24 != 0; iVar24 = iVar24 + -1) {
      *(undefined1 *)puVar25 = *(undefined1 *)pppppppppuVar20;
      pppppppppuVar20 = (undefined4 *********)((int)pppppppppuVar20 + 1);
      puVar25 = (undefined4 *)((int)puVar25 + 1);
    }
    pppppppppuStack_7ec = (undefined4 *********)local_740;
    uStack_7e8 = (undefined4)((ulonglong)local_740 >> 0x20);
    local_760 = local_69c;
    local_768 = CONCAT44(uStack_6a0,local_6a4);
    ppppppppuStack_7f4 = (undefined4 ********)local_748;
    local_7f0 = (undefined4 *********)(local_748 >> 0x20);
    local_7e4 = (undefined4)local_738;
    uStack_7e0 = (undefined4)((ulonglong)local_738 >> 0x20);
    puVar25 = &local_710;
    pppppppppuVar20 = &pppppppppuStack_7cc;
    for (; iVar33 != 0; iVar33 = iVar33 + -1) {
      *(undefined1 *)pppppppppuVar20 = *(undefined1 *)puVar25;
      puVar25 = (undefined4 *)((int)puVar25 + 1);
      pppppppppuVar20 = (undefined4 *********)((int)pppppppppuVar20 + 1);
    }
    if (DAT_1004a580 == (uint *)&DAT_00000004) {
      DAT_1004a580 = (uint *)0x3;
      FUN_1000eb19((undefined4 *)&DAT_1004a538);
      FUN_1000eae1((undefined4 *)&DAT_1004a53c);
      iVar33 = DAT_1004a550;
      pvVar11 = DAT_1004a54c;
      FUN_1000eb97((int)DAT_1004a54c,DAT_1004a550);
      if (iVar33 != 0) {
        FUN_1000960b(pvVar11,0x10);
      }
      FUN_1000ead1(DAT_1004a458,DAT_1004a45c);
      FUN_1000e8e3(DAT_1004a570,DAT_1004a574);
      FUN_1000eb2b((int *)&DAT_1004a558);
    }
    puVar48 = DAT_1004a580;
    local_798 = (uint *)((int)DAT_1004a580 + 1);
    ppppiVar49 = (int ****)0x1000d015;
    FUN_1000e92d((uint)local_798,&PTR_s_C__Users_cid63__rustup_toolchain_1004e7d0);
    puVar25 = &DAT_1004a020;
    uVar10 = 0xff;
    for (local_848 = (uint *)((int)puVar48 * 0x158 + 0x158); local_848 != (uint *)0x0;
        local_848 = (uint *)((int)local_848 + -0x158)) {
      local_818 = (undefined4 ********)*puVar25;
      iVar33 = 0x2c;
      puVar15 = puVar25 + 1;
      pppppppppuVar20 = &local_6d0;
      for (iVar24 = iVar33; iVar24 != 0; iVar24 = iVar24 + -1) {
        *(undefined1 *)pppppppppuVar20 = *(undefined1 *)puVar15;
        puVar15 = (undefined4 *)((int)puVar15 + 1);
        pppppppppuVar20 = (undefined4 *********)((int)pppppppppuVar20 + 1);
      }
      local_750 = (undefined4 *********)puVar25[0xf];
      uVar2 = *(undefined1 *)(puVar25 + 0x10);
      local_758 = *(ulonglong *)(puVar25 + 0xd);
      pppppppppuVar20 = (undefined4 *********)puVar25[0xc];
      puVar41 = (undefined1 *)((int)puVar25 + 0x41);
      puVar15 = &local_640;
      for (iVar24 = 0xcf; iVar24 != 0; iVar24 = iVar24 + -1) {
        *(undefined1 *)puVar15 = *puVar41;
        puVar41 = puVar41 + 1;
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      }
      puVar15 = (undefined4 *)puVar25[0x44];
      local_7d4 = puVar25[0x46];
      local_740 = *(undefined8 *)(puVar25 + 0x4d);
      local_738 = *(undefined8 *)(puVar25 + 0x4f);
      local_748 = *(ulonglong *)(puVar25 + 0x4b);
      local_730 = puVar25[0x51];
      uVar3 = *(undefined1 *)(puVar25 + 0x45);
      local_778 = (undefined4 *********)puVar25[0x47];
      local_7dc = (undefined4 *********)puVar25[0x48];
      pppppppppuVar7 = (undefined4 *********)puVar25[0x49];
      local_66c = CONCAT13(local_66c._3_1_,*(undefined3 *)((int)puVar25 + 0x115));
      pppppppppuVar43 = (undefined4 *********)puVar25[0x4a];
      local_78c = (undefined4 *********)puVar25[0x52];
      local_790 = (undefined4 *********)puVar25[0x53];
      local_794 = (undefined4 *********)puVar25[0x54];
      local_7d8 = (undefined4 *********)puVar25[0x55];
      *puVar25 = local_82c;
      pppppppppuVar34 = &local_7d0;
      puVar39 = puVar25 + 1;
      for (; iVar33 != 0; iVar33 = iVar33 + -1) {
        *(undefined1 *)puVar39 = *(undefined1 *)pppppppppuVar34;
        pppppppppuVar34 = (undefined4 *********)((int)pppppppppuVar34 + 1);
        puVar39 = (undefined4 *)((int)puVar39 + 1);
      }
      puVar25[0xc] = local_850;
      *(ulonglong *)(puVar25 + 0xd) = local_768;
      puVar25[0xf] = local_760;
      *(undefined1 *)(puVar25 + 0x10) = uVar10;
      pppppppppuVar34 = &local_210;
      puVar41 = (undefined1 *)((int)puVar25 + 0x41);
      for (iVar33 = 0xcf; iVar33 != 0; iVar33 = iVar33 + -1) {
        *puVar41 = *(undefined1 *)pppppppppuVar34;
        pppppppppuVar34 = (undefined4 *********)((int)pppppppppuVar34 + 1);
        puVar41 = puVar41 + 1;
      }
      puVar25[0x44] = local_830;
      *(char *)(puVar25 + 0x45) = (char)local_83c;
      *(undefined2 *)((int)puVar25 + 0x115) = local_774;
      *(undefined1 *)((int)puVar25 + 0x117) = uStack_772;
      puVar25[0x46] = local_844;
      puVar25[0x47] = local_824;
      puVar25[0x48] = local_854;
      puVar25[0x49] = local_834;
      puVar25[0x4a] = local_858;
      *(ulonglong *)(puVar25 + 0x4b) = CONCAT44(ppppppppuStack_7f4,local_7f8);
      *(ulonglong *)(puVar25 + 0x4d) = CONCAT44(pppppppppuStack_7ec,local_7f0);
      puVar25[0x51] = uStack_7e0;
      *(ulonglong *)(puVar25 + 0x4f) = CONCAT44(local_7e4,uStack_7e8);
      puVar25[0x52] = local_840;
      puVar25[0x53] = local_84c;
      puVar25[0x54] = local_838;
      puVar25[0x55] = local_814;
      ppppiVar49 = (int ****)0x2c;
      puVar25 = puVar25 + 0x56;
      pppppppppuVar34 = &local_6d0;
      pppppppppuVar26 = &local_7d0;
      for (iVar33 = 0x2c; iVar33 != 0; iVar33 = iVar33 + -1) {
        *(undefined1 *)pppppppppuVar26 = *(undefined1 *)pppppppppuVar34;
        pppppppppuVar34 = (undefined4 *********)((int)pppppppppuVar34 + 1);
        pppppppppuVar26 = (undefined4 *********)((int)pppppppppuVar26 + 1);
      }
      local_760 = local_750;
      local_768 = local_758;
      puVar39 = &local_640;
      pppppppppuVar34 = &local_210;
      for (iVar33 = 0xcf; iVar33 != 0; iVar33 = iVar33 + -1) {
        *(undefined1 *)pppppppppuVar34 = *(undefined1 *)puVar39;
        puVar39 = (undefined4 *)((int)puVar39 + 1);
        pppppppppuVar34 = (undefined4 *********)((int)pppppppppuVar34 + 1);
      }
      local_774 = (undefined2)local_66c;
      uStack_7e0 = local_730;
      local_7f8 = (undefined4 *********)local_748;
      ppppppppuStack_7f4 = (undefined4 ********)(local_748 >> 0x20);
      local_7f0 = (undefined4 *********)local_740;
      pppppppppuStack_7ec = (undefined4 *********)((ulonglong)local_740 >> 0x20);
      uStack_7e8 = (undefined4)local_738;
      local_7e4 = (undefined4)((ulonglong)local_738 >> 0x20);
      uStack_772 = local_66c._2_1_;
      local_840 = local_78c;
      local_84c = local_790;
      local_838 = local_794;
      local_824 = local_778;
      local_83c = CONCAT31((int3)((uint)local_818 >> 8),uVar3);
      local_858 = pppppppppuVar43;
      local_854 = local_7dc;
      local_850 = pppppppppuVar20;
      local_844 = (undefined4 *********)local_7d4;
      local_834 = pppppppppuVar7;
      local_830 = (undefined4 *********)puVar15;
      local_82c = local_818;
      local_814 = local_7d8;
      uVar10 = uVar2;
    }
    DAT_1004a580 = local_798;
LAB_1000d3b5:
    puVar25 = &DAT_1004a020;
    goto LAB_1000d3ba;
  }
LAB_1000dc93:
  pppppppppuVar20 = pppppppppuStack_770;
  FUN_1001e908((int)pppppppppuStack_770,(int)local_854);
  FUN_10001c40(CONCAT13(uStack_771,CONCAT12(uStack_772,local_774)),pppppppppuVar20,0x10,400);
  FUN_10001c40(local_720,piStack_71c,8,0x20);
LAB_1000dcd5:
  in_stack_fffff794 = (undefined4 *********)0x1000dcec;
  FUN_10001c40((int)local_72c,local_728,4,8);
LAB_1000dcee:
  FUN_1000eb19(&local_670);
  pppppppppuVar31 = local_6a4;
  uVar14 = local_83c;
  pppppppppuVar26 = local_824;
LAB_1000dd09:
  local_824 = pppppppppuVar26;
  local_83c = uVar14;
  FUN_1000ead1((int)local_850,pppppppppuVar31);
LAB_1000b5d8:
  FUN_1000eb2b((int *)&local_748);
  ppppiVar49 = (int ****)0x1000b5ed;
  FUN_1000e8e3(local_840,pppppppppuVar7);
  goto LAB_1000b5ed;
code_r0x1000be55:
  local_714 = local_854;
  if ((((char)local_618 != '\t') || (pppppppppuVar20 == (undefined4 *********)0x1)) ||
     (pppppppppuVar20 == (undefined4 *********)0x5)) goto LAB_1000bdba;
  pppppppppuStack_7c4 = pppppppppuStack_634;
  local_7c0 = CONCAT44(local_62c,pppppppppuStack_630);
  local_7b8 = local_628;
  local_7b0 = CONCAT44(ppppppppuStack_61c,local_620);
  local_7a8 = CONCAT35(uStack_6d4,CONCAT41(local_6d8,9));
  pppppppppuVar43 = &local_7d0;
  local_7d0 = pppppppppuVar20;
  pppppppppuStack_7cc = local_824;
  local_7c8 = (undefined4 *********)
              CONCAT13(abStack_63c[7],
                       CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
  FUN_1001afe4(&local_640,puVar25,(int *)pppppppppuVar43);
  if (CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640)) == 2 &&
      CONCAT13(abStack_63c[3],CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0]))) == 0
     ) goto LAB_1000bdba;
  puVar15 = &local_640;
  pppppppppuVar34 = &local_210;
  for (iVar33 = 0x140; iVar33 != 0; iVar33 = iVar33 + -1) {
    *(undefined1 *)pppppppppuVar34 = *(undefined1 *)puVar15;
    puVar15 = (undefined4 *)((int)puVar15 + 1);
    pppppppppuVar34 = (undefined4 *********)((int)pppppppppuVar34 + 1);
  }
  if (pppppppppuVar20 == (undefined4 *********)0x2) {
    pppppppppuVar20 = (undefined4 *********)0x100;
    local_844._0_2_ = 0;
    goto LAB_1000c351;
  }
  FUN_100141f4(&local_640,(int)&local_210,0,(uint)pppppppppuVar43);
  if (local_640._1_1_ == '\x03') goto LAB_1000dc87;
  uStack_70a = CONCAT11(abStack_63c[3],abStack_63c[2]);
  local_710._2_1_ = (char)local_640._2_2_;
  local_710._3_1_ = (undefined1)((ushort)local_640._2_2_ >> 8);
  uStack_70c = (undefined2)
               (CONCAT13(abStack_63c[1],CONCAT12(abStack_63c[0],local_640._2_2_)) >> 0x10);
  local_708 = (undefined4 *********)
              CONCAT13(abStack_63c[7],
                       CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
  local_704 = pppppppppuStack_634;
  local_6fc = local_62c;
  local_700 = pppppppppuStack_630;
  local_710._0_1_ = (byte)local_640;
  local_710._1_1_ = local_640._1_1_;
  FUN_100142fe((char *)&local_640,(int)&local_710);
  if ((byte)local_640 != 0xff) goto LAB_1000dc87;
  piVar44 = (int *)CONCAT13(abStack_63c[3],
                            CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
  if (piVar44 == (int *)0x0) {
    FUN_10019a7a((int)&local_210);
    goto LAB_1000bdba;
  }
  uVar47 = FUN_10004c0e(piVar44);
  puVar19 = (undefined8 *)uVar47;
  local_818 = (undefined4 ********)0x0;
  bVar12 = false;
  local_7d4 = 0;
  local_814 = (undefined4 *********)0x0;
  local_844._0_2_ = 0;
  for (local_858 = (undefined4 *********)((int)((ulonglong)uVar47 >> 0x20) << 4);
      local_858 != (undefined4 *********)0x0;
      local_858 = (undefined4 *********)((int)local_858 + -0x10)) {
    local_7f0 = (undefined4 *********)puVar19[1];
    pppppppppuStack_7ec = (undefined4 *********)((ulonglong)puVar19[1] >> 0x20);
    local_7f8 = (undefined4 *********)*puVar19;
    ppppppppuStack_7f4 = (undefined4 ********)((ulonglong)*puVar19 >> 0x20);
    FUN_100143b3(&local_640,&local_710,&local_7f8);
    pppppppppuVar20 =
         (undefined4 *********)CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640));
    pppppppppuVar43 =
         (undefined4 *********)
         CONCAT13(abStack_63c[3],CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
    if (((uint)pppppppppuVar20 & (uint)pppppppppuVar43) == 0xffffffff) goto LAB_1000dc87;
    local_7c8 = (undefined4 *********)
                CONCAT13(abStack_63c[7],
                         CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
    local_7a8 = CONCAT44(uStack_614,local_618);
    uVar47 = CONCAT44(ppppppppuStack_61c,local_620);
    local_7b8 = local_628;
    pppppppppuStack_7c4 = pppppppppuStack_634;
    local_7c0 = CONCAT44(local_62c,pppppppppuStack_630);
    local_7b0._0_2_ = (short)local_620;
    local_7d0 = pppppppppuVar20;
    pppppppppuStack_7cc = pppppppppuVar43;
    local_7b0 = uVar47;
    if ((short)local_7b0 == 0x11) {
      FUN_10015d0d(&local_640,(uint *)&local_7d0);
      if (((byte)local_640 & 0x3f) == 0) {
        local_80c = (undefined4 *********)
                    CONCAT13(abStack_63c[7],
                             CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
        local_800 = pppppppppuStack_634;
      }
      else {
        if (CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640)) != 0xd)
        goto LAB_1000c33a;
        FUN_10017d49((byte *)&local_7f8,(int)local_830[4],local_830[5],(byte)local_118,local_e0,
                     CONCAT13(abStack_63c[7],
                              CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4]))));
        if ((char)local_7f8 != -1) goto LAB_1000dc87;
        local_80c = local_7f0;
        local_800 = pppppppppuStack_7ec;
      }
      bVar12 = true;
    }
    else if ((short)local_7b0 == 0x12) {
      FUN_10015d0d(&local_640,(uint *)&local_7d0);
      iVar33 = CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640));
      if (((byte)local_640 & 0x3f) == 0) {
        local_7d8 = (undefined4 *********)
                    CONCAT13(abStack_63c[7],
                             CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
        local_7dc = pppppppppuStack_634;
LAB_1000c306:
        local_814 = (undefined4 *********)CONCAT31((int3)((uint)local_7dc >> 8),1);
      }
      else if (iVar33 == 8) {
        local_790 = (undefined4 *********)
                    CONCAT13(abStack_63c[7],
                             CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
        local_794 = pppppppppuStack_634;
        local_7d4 = CONCAT31((int3)((uint)pppppppppuStack_634 >> 8),1);
      }
      else if (iVar33 == 0xd) {
        FUN_10017d49((byte *)&local_7f8,(int)local_830[4],local_830[5],(byte)local_118,local_e0,
                     CONCAT13(abStack_63c[7],
                              CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4]))));
        if ((char)local_7f8 == -1) {
          local_7d8 = local_7f0;
          local_7dc = pppppppppuStack_7ec;
          goto LAB_1000c306;
        }
        goto LAB_1000dc87;
      }
    }
    else if ((short)local_7b0 == 0x13) {
      FUN_10015d0d(&local_640,(uint *)&local_7d0);
      bVar46 = CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640)) == 0x27;
      bVar23 = CONCAT13(abStack_63c[3],
                        CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0]))) == 0;
      if (bVar46 && bVar23) {
        local_844._0_2_ = 1;
      }
      if (bVar46 && bVar23) {
        local_828._0_2_ = CONCAT11(abStack_63c[5],abStack_63c[4]);
      }
      local_828 = (undefined4 *********)(uint)(ushort)local_828;
    }
    else {
      bVar46 = (short)local_7b0 == 0x55;
      if (bVar46) {
        FUN_10015d0d(&local_640,(uint *)&local_7d0);
        FUN_10017c08((char *)&local_7f8,(int)puVar25,(int)&local_210,
                     CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640)),
                     CONCAT13(abStack_63c[3],
                              CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0]))),
                     CONCAT13(abStack_63c[7],
                              CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4]))));
        if ((char)local_7f8 != -1) goto LAB_1000dc87;
        local_818 = ppppppppuStack_7f4;
        local_808 = local_7f0;
      }
    }
LAB_1000c33a:
    puVar19 = puVar19 + 2;
  }
  if ((((uint)local_818 & 1) == 0) && (local_724 != (undefined4 ********)0x0)) {
    iVar33 = 0;
    for (ppppppppuVar27 = local_724; (undefined4 ********)0x1 < ppppppppuVar27;
        ppppppppuVar27 = (undefined4 ********)((int)ppppppppuVar27 - ((uint)ppppppppuVar27 >> 1))) {
      iVar24 = ((uint)ppppppppuVar27 >> 1) + iVar33;
      if ((undefined4 ********)local_728[iVar24 * 2] <= ppppppppuVar17) {
        iVar33 = iVar24;
      }
    }
    if ((undefined4 ********)local_728[iVar33 * 2] == ppppppppuVar17) {
      ppppppppuVar27 = (undefined4 ********)(iVar33 + -1);
      do {
        ppppppppuVar28 = ppppppppuVar27;
        if (ppppppppuVar28 == (undefined4 ********)0xffffffff) {
          puVar41 = (undefined1 *)0x0;
          goto LAB_1000c5ae;
        }
        if (local_724 <= (undefined4 ********)(iVar33 + -1)) {
          ppuVar50 = &PTR_s_C__Users_cid63__cargo_registry_s_1004e680;
          local_82c = ppppppppuVar28;
          ppppppppuVar17 = local_724;
          goto LAB_1000ca9f;
        }
        ppppppppuVar27 = (undefined4 ********)((int)ppppppppuVar28 + -1);
      } while ((undefined4 ********)local_728[(int)ppppppppuVar28 * 2] == ppppppppuVar17);
      puVar41 = (undefined1 *)((int)ppppppppuVar28 + 1);
LAB_1000c5ae:
      local_810 = local_728 + (int)puVar41 * 2;
      local_798 = local_728 + (int)local_724 * 2;
      local_784 = CONCAT31((int3)((uint)local_798 >> 8),1);
LAB_1000c5cc:
      do {
        if ((local_810 == local_798) || ((undefined4 ********)*local_810 != ppppppppuVar17))
        goto LAB_1000c8ac;
        uVar14 = local_810[1];
        local_7f8 = (undefined4 *********)local_830[6];
        ppppppppuStack_7f4 = local_830[7];
        FUN_100110d3((undefined1 *)&local_7d0,(int *)&local_7f8,uVar14);
        if ((char)local_7d0 != -1) {
          local_62c = pppppppppuStack_7c4;
          abStack_63c[5] = (byte)((uint)local_7d0 >> 8);
          abStack_63c[6] = (byte)((uint)local_7d0 >> 0x10);
          abStack_63c[7] = (byte)((uint)local_7d0 >> 0x18);
          pppppppppuStack_634 = pppppppppuStack_7cc;
          pppppppppuStack_630 = local_7c8;
          abStack_63c[4] = (char)local_7d0;
          goto LAB_1000dc87;
        }
        FUN_1001ed51((char *)&local_640,(int *)&local_7f8,uVar14);
        if (local_640._1_1_ == '\x03') goto LAB_1000dc87;
        pppppppppuStack_7cc =
             (undefined4 *********)
             CONCAT13(abStack_63c[3],
                      CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
        local_810 = local_810 + 2;
        local_7d0 = (undefined4 *********)
                    CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640));
        local_7c8 = (undefined4 *********)
                    CONCAT13(abStack_63c[7],
                             CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
        pppppppppuVar20 = local_78c;
        while (local_78c = pppppppppuVar20, local_7c8 != (undefined4 *********)0x0) {
          bVar13 = (byte)local_7d0;
          local_824 = (undefined4 *********)CONCAT31(local_824._1_3_,bVar13);
          uVar14 = (int)local_7d0 * 2;
          do {
            if (local_7c8 < (undefined4 *********)(uVar14 & 0xff)) {
              pppppppppuStack_7cc = (undefined4 *********)0x1;
              local_7c8 = (undefined4 *********)0x0;
              goto LAB_1000c5cc;
            }
            FUN_1001240a(&local_640,bVar13);
            pppppppppuVar20 = pppppppppuStack_634;
            if ((byte)local_640 != 0xff) {
LAB_1000c769:
              uVar30 = (uint)(byte)local_640;
              pppppppppuStack_7cc = (undefined4 *********)0x1;
              uVar14 = CONCAT13(abStack_63c[0],CONCAT21(local_640._2_2_,local_640._1_1_));
              local_7c8 = (undefined4 *********)0x0;
              bVar46 = false;
              uVar42 = (uint)CONCAT12(abStack_63c[3],CONCAT11(abStack_63c[2],abStack_63c[1]));
              bVar23 = true;
              goto LAB_1000c7a0;
            }
            uVar30 = CONCAT13(abStack_63c[7],
                              CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
            FUN_1001240a(&local_640,bVar13);
            if ((byte)local_640 != 0xff) goto LAB_1000c769;
            uVar37 = CONCAT13(abStack_63c[7],
                              CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
          } while ((pppppppppuStack_634 == (undefined4 *********)0x0 &&
                   pppppppppuVar20 == (undefined4 *********)0x0) && (uVar37 == 0 && uVar30 == 0));
          bVar23 = false;
          local_780 = pppppppppuStack_634;
          uVar14 = uVar30 >> 8 | (int)pppppppppuVar20 << 0x18;
          uVar42 = (uint)pppppppppuVar20 >> 8;
          bVar46 = true;
          local_77c = uVar37;
LAB_1000c7a0:
          pppppppppuVar43 = (undefined4 *********)(uVar42 << 8 | uVar14 >> 0x18);
          uVar37 = uVar30 & 0xff | uVar14 << 8;
          pppppppppuVar20 = local_78c;
          if (!bVar23) {
            if (!bVar46) break;
            pppppppppuVar34 = (undefined4 *********)0xffffffff;
            pppppppppuVar31 = (undefined4 *********)(0xffffffff >> ((char)local_7d0 * -8 & 0x1fU));
            pppppppppuVar26 = pppppppppuVar31;
            if (((char)local_7d0 * -8 & 0x20U) != 0) {
              pppppppppuVar26 = (undefined4 *********)0x0;
              pppppppppuVar34 = pppppppppuVar31;
            }
            if (pppppppppuVar43 < pppppppppuVar26 ||
                (uint)((int)pppppppppuVar43 - (int)pppppppppuVar26) <
                (uint)(uVar37 < ((uint)pppppppppuVar34 & 0xfffffffe))) {
              pppppppppuVar31 = (undefined4 *********)(local_77c + uVar37);
              pppppppppuVar29 =
                   (undefined4 *********)
                   ((undefined1 *)((int)local_780 + (int)pppppppppuVar43) + CARRY4(local_77c,uVar37)
                   );
              if (((!CARRY4((uint)local_780,(uint)pppppppppuVar43) &&
                    !CARRY4((uint)((int)local_780 + (int)pppppppppuVar43),
                            (uint)CARRY4(local_77c,uVar37))) &&
                  (pppppppppuVar29 <= pppppppppuVar26 &&
                   (uint)(pppppppppuVar34 < pppppppppuVar31) <=
                   (uint)((int)pppppppppuVar26 - (int)pppppppppuVar29))) &&
                 (pppppppppuVar20 = pppppppppuVar43,
                 local_77c != 0 || local_780 != (undefined4 *********)0x0)) {
                local_628 = CONCAT44(local_628._4_4_,local_854);
                local_62c = (undefined4 *********)0x0;
                pppppppppuStack_630 = (undefined4 *********)0x0;
                local_640._0_1_ = (byte)uVar30;
                local_640._1_1_ = (char)uVar14;
                local_640._2_2_ = (undefined2)(uVar14 >> 8);
                abStack_63c[0] = (byte)(uVar14 >> 0x18);
                abStack_63c[1] = (byte)uVar42;
                abStack_63c[2] = (byte)(uVar42 >> 8);
                abStack_63c[3] = (byte)(uVar42 >> 0x10);
                abStack_63c[4] = (byte)pppppppppuVar31;
                abStack_63c[5] = (byte)((uint)pppppppppuVar31 >> 8);
                abStack_63c[6] = (byte)((uint)pppppppppuVar31 >> 0x10);
                abStack_63c[7] = (byte)((uint)pppppppppuVar31 >> 0x18);
                pppppppppuStack_634 = pppppppppuVar29;
                FUN_1001ec8d(&local_720,(undefined8 *)&local_640);
                local_784 = 0;
              }
            }
          }
        }
      } while( true );
    }
  }
LAB_1000c8bc:
  local_7f8 = (undefined4 *********)((uint)local_7f8 & 0xffffff00);
  if (local_818 == (undefined4 ********)0x1) {
    FUN_10017de6(&local_640,(int)puVar25,(int)&local_210,(uint)local_808);
    pppppppppuVar20 =
         (undefined4 *********)CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640));
    if ((char)local_620 == '\x02') {
LAB_1000c8f9:
      if ((char)pppppppppuVar20 != -1) {
LAB_1000dc87:
        FUN_10019a7a((int)&local_210);
        goto LAB_1000dc93;
      }
      goto LAB_1000c351;
    }
    local_7c0 = CONCAT44(local_62c,pppppppppuStack_630);
    local_7b8 = local_628;
    local_7b0._5_3_ = (undefined3)((uint)ppppppppuStack_61c >> 8);
    pppppppppuStack_7cc =
         (undefined4 *********)
         CONCAT13(abStack_63c[3],CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
    local_7c8 = (undefined4 *********)
                CONCAT13(abStack_63c[7],
                         CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
    pppppppppuStack_7c4 = pppppppppuStack_634;
    local_7b0 = CONCAT71(CONCAT34(local_7b0._5_3_,CONCAT13(ppppppppuStack_61c._0_1_,local_620._1_3_)
                                 ),(char)local_620);
    local_7d0 = pppppppppuVar20;
    while( true ) {
      FUN_10017edc(&local_640,(uint *)&local_7d0);
      if (((byte)local_640 & 3) == 0) break;
      pppppppppuVar20 =
           (undefined4 *********)
           CONCAT13(abStack_63c[7],CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])))
      ;
      if (CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640)) == 2)
      goto LAB_1000c8f9;
      FUN_1001ecf3(&local_720,&local_714,(undefined1 *)&local_7f8,(uint)pppppppppuVar20,
                   (uint)pppppppppuStack_634,(uint)pppppppppuStack_630,(uint)local_62c);
    }
  }
  else if (bVar12) {
    pppppppppuVar20 = local_7d8;
    pppppppppuVar43 = local_7dc;
    if (((uint)local_814 & 1) == 0) {
      if ((local_7d4 & 1) == 0) goto LAB_1000ca54;
      pppppppppuVar20 = (undefined4 *********)((int)local_790 + (int)local_80c);
      pppppppppuVar43 =
           (undefined4 *********)
           ((undefined1 *)((int)local_794 + (int)local_800) +
           CARRY4((uint)local_790,(uint)local_80c));
    }
    FUN_1001ecf3(&local_720,&local_714,(undefined1 *)&local_7f8,(uint)local_80c,(uint)local_800,
                 (uint)pppppppppuVar20,(uint)pppppppppuVar43);
  }
LAB_1000ca54:
  pppppppppuVar20 = (undefined4 *********)(((uint)local_7f8 & 0xff) << 8);
LAB_1000c351:
  local_7d0 = (undefined4 *********)0x2;
  if (((((uint)pppppppppuVar20 & 0x100) == 0) &&
      (local_1fc != (undefined4 *********)0xffffffff || local_204._4_4_ != -2)) &&
     (FUN_1000ed7c((undefined8 *)&local_710,(int *)&local_7d0,(int)puVar25,(int)&local_210,
                   (uint *)((int)&local_204 + 4)), (byte)local_710 == 0xff)) {
    iVar33 = *(int *)(CONCAT22(uStack_70a,uStack_70c) + 8);
    for (local_858 = (undefined4 *********)(*(int *)(CONCAT22(uStack_70a,uStack_70c) + 0xc) * 0x18);
        local_858 != (undefined4 *********)0x0;
        local_858 = (undefined4 *********)((int)local_858 + -0x18)) {
      uVar22 = *(undefined4 *)(iVar33 + 8);
      uVar5 = *(undefined4 *)(iVar33 + 0xc);
      uVar6 = *(undefined4 *)(iVar33 + 0x10);
      pppppppppuStack_634 = *(undefined4 **********)(iVar33 + 0x14);
      local_628 = CONCAT44(local_628._4_4_,local_854);
      local_62c = (undefined4 *********)0x0;
      pppppppppuStack_630 = (undefined4 *********)0x0;
      abStack_63c[0] = (byte)uVar5;
      abStack_63c[1] = (byte)((uint)uVar5 >> 8);
      abStack_63c[2] = (byte)((uint)uVar5 >> 0x10);
      abStack_63c[3] = (byte)((uint)uVar5 >> 0x18);
      local_640._0_1_ = (byte)uVar22;
      local_640._1_1_ = (char)((uint)uVar22 >> 8);
      local_640._2_2_ = (undefined2)((uint)uVar22 >> 0x10);
      abStack_63c[4] = (byte)uVar6;
      abStack_63c[5] = (byte)((uint)uVar6 >> 8);
      abStack_63c[6] = (byte)((uint)uVar6 >> 0x10);
      abStack_63c[7] = (byte)((uint)uVar6 >> 0x18);
      iVar33 = iVar33 + 0x18;
      FUN_1001ec8d(&local_720,(undefined8 *)&local_640);
    }
  }
  pppppppppuStack_630 = (undefined4 *********)local_7c0;
  local_62c = (undefined4 *********)((ulonglong)local_7c0 >> 0x20);
  abStack_63c[4] = (byte)local_7c8;
  abStack_63c[5] = (byte)((uint)local_7c8 >> 8);
  abStack_63c[6] = (byte)((uint)local_7c8 >> 0x10);
  abStack_63c[7] = (byte)((uint)local_7c8 >> 0x18);
  pppppppppuStack_634 = pppppppppuStack_7c4;
  local_640._0_1_ = (byte)local_7d0;
  local_640._1_1_ = (char)((uint)local_7d0 >> 8);
  local_640._2_2_ = (undefined2)((uint)local_7d0 >> 0x10);
  abStack_63c[0] = (byte)pppppppppuStack_7cc;
  abStack_63c[1] = (byte)((uint)pppppppppuStack_7cc >> 8);
  abStack_63c[2] = (byte)((uint)pppppppppuStack_7cc >> 0x10);
  abStack_63c[3] = (byte)((uint)pppppppppuStack_7cc >> 0x18);
  if (local_854 == (undefined4 *********)CONCAT13(uStack_771,CONCAT12(uStack_772,local_774))) {
    FUN_1001ece0((uint *)&local_774);
    local_778 = pppppppppuStack_770;
  }
  pppppppppuVar43 = local_778;
  memmove(local_778 + (int)local_854 * 100,&local_210,0x140);
  *(undefined1 *)(pppppppppuVar43 + (int)local_854 * 100 + 0x50) = 0xfe;
  local_76c = (undefined4 *********)((int)local_854 + 1);
  pppppppppuVar20 = pppppppppuVar43 + (int)local_854 * 100 + 0x54;
  *pppppppppuVar20 =
       (undefined4 ********)CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640));
  pppppppppuVar20[1] =
       (undefined4 ********)
       CONCAT13(abStack_63c[3],CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
  pppppppppuVar20[2] =
       (undefined4 ********)
       CONCAT13(abStack_63c[7],CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
  pppppppppuVar20[3] = pppppppppuStack_634;
  *(ulonglong *)(pppppppppuVar43 + (int)local_854 * 100 + 0x58) =
       CONCAT44(local_62c,pppppppppuStack_630);
  pppppppppuVar43[(int)local_854 * 100 + 0x5a] = (undefined4 ********)0x2;
  *(undefined2 *)(pppppppppuVar43 + (int)local_854 * 100 + 0x60) = local_844._0_2_;
  *(ushort *)((int)pppppppppuVar43 + (int)local_854 * 400 + 0x182) = (ushort)local_828;
  pppppppppuVar43[(int)local_854 * 100 + 0x61] = ppppppppuVar17;
  local_854 = local_76c;
  goto LAB_1000bdba;
LAB_1000c8ac:
  pppppppppuVar20 = (undefined4 *********)0x100;
  if ((local_784 & 1) == 0) goto LAB_1000c351;
  goto LAB_1000c8bc;
LAB_1000db4d:
  ppppiVar49 = (int ****)0x1000db5b;
  FUN_1000ebb8(&local_640);
  if (bVar12) goto LAB_1000db92;
  goto LAB_1000db64;
LAB_1000b486:
  if (DAT_1004a590 <= local_82c) {
    ppuVar50 = &PTR_s_C__Users_cid63__rustup_toolchain_1004e224;
    ppppppppuVar17 = DAT_1004a590;
LAB_1000ca9f:
    FUN_100026ca(local_82c,ppppppppuVar17,ppuVar50);
LAB_1000dc59:
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  ppppiVar49 = *(int *****)(DAT_1004a58c + 8 + (int)local_82c * 0x20);
  FUN_1000e1c0(&local_640,*(int *)(DAT_1004a58c + 4 + (int)local_82c * 0x20),(int)ppppiVar49);
  pppppppppuVar20 = pppppppppuStack_634;
  if ((byte)local_640 != 0) {
    local_840 = (undefined4 *********)
                CONCAT13(abStack_63c[3],
                         CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
    pppppppppuVar7 =
         (undefined4 *********)
         CONCAT13(abStack_63c[7],CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
    local_748 = 0x400000000;
    local_740 = 0;
    local_738 = 4;
    local_838 = pppppppppuStack_634;
    FUN_1000e72c(&local_640,(int)pppppppppuVar7,(uint)pppppppppuStack_634);
    if (CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640)) == 0) {
      local_7d0 = *(undefined4 **********)
                   (CONCAT13(abStack_63c[3],
                             CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0]))) +
                   0x3c);
      pppppppppuStack_7cc = (undefined4 *********)0x0;
      in_stack_fffff794 = (undefined4 *********)0x1000b54a;
      FUN_1000e7a1(&local_640,(int)pppppppppuVar7,(uint)pppppppppuVar20,(uint *)&local_7d0);
      uVar14 = CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640));
      local_84c = pppppppppuVar7;
      if (uVar14 != 0) {
        pppppppppuVar34 = (undefined4 *********)(uint)*(ushort *)(uVar14 + 6);
        local_640._0_1_ = (byte)local_7d0;
        local_640._1_1_ = (char)((uint)local_7d0 >> 8);
        local_640._2_2_ = (undefined2)((uint)local_7d0 >> 0x10);
        abStack_63c[0] = (byte)pppppppppuStack_7cc;
        abStack_63c[1] = (byte)((uint)pppppppppuStack_7cc >> 8);
        abStack_63c[2] = (byte)((uint)pppppppppuStack_7cc >> 0x10);
        abStack_63c[3] = (byte)((uint)pppppppppuStack_7cc >> 0x18);
        in_stack_fffff794 = (undefined4 *********)&local_640;
        uVar47 = FUN_10004c60((int)pppppppppuVar7,(uint)pppppppppuVar20,(uint *)in_stack_fffff794,
                              (int)pppppppppuVar34 * 0x28,0);
        pppppppppuVar43 = (undefined4 *********)uVar47;
        local_83c = uVar14;
        if ((pppppppppuVar43 != (undefined4 *********)0x0) &&
           ((uint)((int)pppppppppuVar34 * 0x28) <= (uint)((ulonglong)uVar47 >> 0x20))) {
          local_210 = *(undefined4 **********)(uVar14 + 0xc);
          local_850 = *(undefined4 **********)(uVar14 + 0x10);
          local_20c = (undefined4 *********)0x0;
          if (local_210 == (undefined4 *********)0x0) {
            local_828 = (undefined4 *********)0x0;
            local_834 = (undefined4 *********)0x0;
            local_844 = (undefined4 *********)0x0;
            local_858 = (undefined4 *********)0x0;
            pppppppppuVar26 = (undefined4 *********)0x0;
            local_850 = (undefined4 *********)0x0;
            iVar33 = 1;
LAB_1000b6a4:
            uVar30 = 0;
            uVar14 = *(uint *)(uVar14 + 0x34);
            local_640._0_1_ = 0;
            local_640._1_1_ = '\0';
            local_640._2_2_ = 0;
            abStack_63c[0] = 4;
            abStack_63c[1] = '\0';
            abStack_63c[2] = '\0';
            abStack_63c[3] = 0;
            ppppppppuVar17 = (undefined4 ********)0x0;
            while( true ) {
              ppppppppuVar27 = ppppppppuVar17;
              abStack_63c[4] = (byte)ppppppppuVar27;
              abStack_63c[5] = (byte)((uint)ppppppppuVar27 >> 8);
              abStack_63c[6] = (byte)((uint)ppppppppuVar27 >> 0x10);
              abStack_63c[7] = (byte)((uint)ppppppppuVar27 >> 0x18);
              do {
                do {
                  local_83c = uVar14;
                  local_824 = pppppppppuVar26;
                  if (local_850 <= uVar30) {
                    if ((undefined4 ********)0x1 < ppppppppuVar27) {
                      if (ppppppppuVar27 < (undefined4 ********)0x15) {
                        FUN_1000ea51((uint *)local_854,(uint)ppppppppuVar27,1);
                      }
                      else {
                        FUN_1000e94a((uint *)local_854,(uint *)ppppppppuVar27);
                      }
                    }
                    local_850 = (undefined4 *********)
                                CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640));
                    if (local_850 == (undefined4 *********)0xffffffff) goto LAB_1000b5d8;
                    local_6c0 = local_828;
                    local_6bc = pppppppppuVar20;
                    local_6b8 = local_858;
                    pppppppppuVar31 =
                         (undefined4 *********)
                         CONCAT13(abStack_63c[3],
                                  CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
                    local_6b0 = local_834;
                    local_6ac = (undefined1 *)local_844;
                    pppppppppuStack_6cc = pppppppppuVar20;
                    uStack_6a0 = CONCAT13(abStack_63c[7],
                                          CONCAT12(abStack_63c[6],
                                                   CONCAT11(abStack_63c[5],abStack_63c[4])));
                    local_6d0 = pppppppppuVar7;
                    local_6c8 = pppppppppuVar43;
                    local_6c4 = pppppppppuVar34;
                    local_6b4 = pppppppppuVar26;
                    local_6a8 = local_850;
                    local_6a4 = pppppppppuVar31;
                    local_83c = FUN_10020b77((int *)&local_6d0,0);
                    if ((((((local_83c == 0) ||
                           (iVar33 = FUN_10020b77((int *)&local_6d0,1), uVar14 = local_83c,
                           iVar33 == 0)) ||
                          (local_824 = (undefined4 *********)FUN_10020b77((int *)&local_6d0,2),
                          local_824 == (undefined4 *********)0x0)) ||
                         ((iVar24 = FUN_10020b77((int *)&local_6d0,9), pppppppppuVar26 = local_824,
                          iVar24 == 0 || (iVar16 = FUN_10020b77((int *)&local_6d0,10), iVar16 == 0))
                         )) || (ppppppppuVar17 =
                                     (undefined4 ********)FUN_10020b77((int *)&local_6d0,0xb),
                               ppppppppuVar17 == (undefined4 ********)0x0)) ||
                       ((local_808 = (undefined4 *********)FUN_10020b77((int *)&local_6d0,0xe),
                        local_818 = ppppppppuVar17, local_808 == (undefined4 *********)0x0 ||
                        (iVar35 = FUN_10020b77((int *)&local_6d0,0xf), iVar35 == 0))))
                    goto LAB_1000dd09;
                    local_778 = (undefined4 *********)&DAT_00000010;
                    local_800 = (undefined4 *********)FUN_10020b77((int *)&local_6d0,0x10);
                    local_7d4 = extraout_EDX_07;
                    if ((((local_800 == (undefined4 *********)0x0) ||
                         (((local_7d8 = (undefined4 *********)FUN_10020b77((int *)&local_6d0,0x15),
                           local_7dc = extraout_EDX_08, local_7d8 == (undefined4 *********)0x0 ||
                           (iVar18 = FUN_10020b77((int *)&local_6d0,0x16),
                           local_78c = extraout_EDX_09, iVar18 == 0)) ||
                          (local_790 = (undefined4 *********)FUN_10020b77((int *)&local_6d0,0x18),
                          local_794 = extraout_EDX_10, local_790 == (undefined4 *********)0x0)))) ||
                        (((local_798 = (uint *)FUN_10020b77((int *)&local_6d0,0xc),
                          local_77c = extraout_EDX_11, local_798 == (uint *)0x0 ||
                          (local_780 = (undefined4 *********)FUN_10020b77((int *)&local_6d0,0xd),
                          local_784 = extraout_EDX_12, local_780 == (undefined4 *********)0x0)) ||
                         (local_680 = FUN_10020b77((int *)&local_6d0,0x13), local_680 == 0)))) ||
                       (local_684 = extraout_EDX_13,
                       local_688 = FUN_10020b77((int *)&local_6d0,0x14), local_688 == 0))
                    goto LAB_1000dd09;
                    local_68c = extraout_EDX_14;
                    local_830 = (undefined4 *********)FUN_1000e8ff(0x9c);
                    *local_830 = (undefined4 ********)0x1;
                    local_830[1] = (undefined4 ********)0x1;
                    local_830[2] = (undefined4 ********)local_83c;
                    local_830[3] = (undefined4 ********)extraout_EDX;
                    local_830[4] = (undefined4 ********)iVar33;
                    local_830[5] = (undefined4 ********)extraout_EDX_00;
                    local_830[6] = local_824;
                    local_830[7] = (undefined4 ********)extraout_EDX_01;
                    local_830[8] = (undefined4 ********)iVar24;
                    local_830[9] = (undefined4 ********)extraout_EDX_02;
                    local_830[10] = (undefined4 ********)iVar16;
                    local_830[0xb] = (undefined4 ********)extraout_EDX_03;
                    local_830[0xc] = ppppppppuVar17;
                    local_830[0xd] = (undefined4 ********)extraout_EDX_04;
                    local_830[0xe] = local_808;
                    local_830[0xf] = extraout_EDX_05;
                    local_830[0x10] = (undefined4 ********)iVar35;
                    local_830[0x11] = extraout_EDX_06;
                    local_830[0x12] = local_800;
                    local_830[0x13] = (undefined4 ********)local_7d4;
                    local_830[0x14] = local_7d8;
                    local_830[0x15] = local_7dc;
                    local_830[0x16] = (undefined4 ********)iVar18;
                    local_830[0x17] = local_78c;
                    local_830[0x18] = local_790;
                    local_830[0x19] = local_794;
                    local_830[0x1a] = (undefined4 ********)local_798;
                    local_830[0x1b] = (undefined4 ********)local_77c;
                    local_830[0x1c] = local_780;
                    local_830[0x1d] = (undefined4 ********)local_784;
                    local_830[0x1e] = (undefined4 ********)local_680;
                    local_830[0x1f] = (undefined4 ********)local_684;
                    puVar25 = local_830 + 2;
                    local_830[0x20] = (undefined4 ********)local_688;
                    local_830[0x21] = (undefined4 ********)local_68c;
                    local_830[0x22] = (undefined4 ********)0x0;
                    local_830[0x23] = (undefined4 ********)0x0;
                    local_830[0x25] = (undefined4 ********)0x0;
                    *(undefined1 *)(local_830 + 0x26) = 0;
                    local_72c = (undefined4 ********)0x0;
                    local_728 = (uint *)&DAT_00000004;
                    local_724 = (undefined4 ********)0x0;
                    local_6dc = 0;
                    iVar33 = 0;
                    local_848 = (uint *)&DAT_00000004;
                    local_858 = (undefined4 *********)extraout_EDX_01;
                    local_6e4 = local_824;
                    local_6e0 = extraout_EDX_01;
                    local_670 = local_830;
                    goto LAB_1000bc5a;
                  }
                  iVar24 = uVar30 * 0x12;
                  uVar30 = uVar30 + 1 + (uint)*(byte *)(iVar33 + 0x11 + iVar24);
                } while ((*(ushort *)(iVar33 + 0xe + iVar24) & 0x30) != 0x20);
                uVar37 = iVar24 + iVar33;
                uVar4 = *(ushort *)(uVar37 + 0xc);
                uVar42 = (int)(short)uVar4;
                if (uVar4 < 0xfeff) {
                  uVar42 = (uint)uVar4;
                }
              } while ((int)uVar42 < 1);
              if (pppppppppuVar34 <= (undefined4 *********)(uVar42 - 1)) break;
              iVar24 = *(int *)(uVar37 + 8);
              ppppppppuVar17 = pppppppppuVar43[(int)(uVar42 - 1) * 10 + 3];
              if (ppppppppuVar27 ==
                  (undefined4 ********)
                  CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640))) {
                FUN_1001e960(&local_640);
                local_854 = (undefined4 *********)
                            CONCAT13(abStack_63c[3],
                                     CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])
                                             ));
              }
              local_854[(int)ppppppppuVar27 * 2] =
                   (undefined4 ********)(iVar24 + uVar14 + (int)ppppppppuVar17);
              local_854[(int)ppppppppuVar27 * 2 + 1] = (undefined4 ********)uVar37;
              ppppppppuVar17 = (undefined4 ********)((int)ppppppppuVar27 + 1);
              local_818 = ppppppppuVar27;
            }
            FUN_1000ead1(CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640)),
                         local_854);
          }
          else {
            uVar30 = (uint)(ZEXT48(local_850) * 0x12);
            if ((int)(ZEXT48(local_850) * 0x12 >> 0x20) == 0) {
              in_stack_fffff794 = &local_210;
              uVar47 = FUN_10004c60((int)pppppppppuVar7,(uint)pppppppppuVar20,
                                    (uint *)in_stack_fffff794,uVar30,0);
              pppppppppuVar26 = local_20c;
              pppppppppuVar31 = local_210;
              iVar33 = (int)uVar47;
              if ((iVar33 != 0) && (uVar30 <= (uint)((ulonglong)uVar47 >> 0x20))) {
                local_824 = local_20c;
                abStack_63c[0] = (byte)local_20c;
                abStack_63c[1] = (byte)((uint)local_20c >> 8);
                abStack_63c[2] = (byte)((uint)local_20c >> 0x10);
                abStack_63c[3] = (byte)((uint)local_20c >> 0x18);
                local_858 = local_210;
                local_640._0_1_ = (byte)local_210;
                local_640._1_1_ = (char)((uint)local_210 >> 8);
                local_640._2_2_ = (undefined2)((uint)local_210 >> 0x10);
                in_stack_fffff794 = (undefined4 *********)&local_640;
                uVar47 = FUN_10004c60((int)pppppppppuVar7,(uint)pppppppppuVar20,
                                      (uint *)in_stack_fffff794,4,0);
                if (3 < (uint)((ulonglong)uVar47 >> 0x20) && (uint *)uVar47 != (uint *)0x0) {
                  uVar30 = *(uint *)uVar47;
                  local_834 = (undefined4 *********)(uVar30 + (int)pppppppppuVar31);
                  uVar30 = (uint)CARRY4(uVar30,(uint)pppppppppuVar31);
                  local_844 = (undefined4 *********)((int)pppppppppuVar26 + uVar30);
                  local_828 = pppppppppuVar7;
                  if (!CARRY4((uint)pppppppppuVar26,uVar30)) goto LAB_1000b6a4;
                }
              }
            }
          }
        }
      }
    }
    goto LAB_1000b5d8;
  }
LAB_1000b5ed:
  puVar25 = (undefined4 *)0x0;
LAB_1000d3ba:
  if (puVar25 != (undefined4 *)0x0) {
    puVar48 = (uint *)puVar25[0x46];
    iVar33 = puVar25[0x45];
    if (puVar48 == (uint *)0x0) {
      iVar24 = 0;
      uVar14 = 0;
    }
    else {
      iVar24 = 0;
      for (puVar36 = puVar48; (uint *)0x1 < puVar36;
          puVar36 = (uint *)((int)puVar36 - ((uint)puVar36 >> 1))) {
        iVar16 = ((uint)puVar36 >> 1) + iVar24;
        iVar35 = iVar16 * 0x20;
        piVar44 = (int *)(iVar33 + 0xc + iVar35);
        if (*piVar44 == 0 &&
            (uint)(pppppppppuVar1 < *(undefined4 **********)(iVar33 + 8 + iVar35)) <=
            (uint)-*piVar44) {
          iVar24 = iVar16;
        }
      }
      pppppppppuVar20 = *(undefined4 **********)(iVar33 + 8 + iVar24 * 0x20);
      uVar14 = *(uint *)(iVar33 + 0xc + iVar24 * 0x20);
      if (pppppppppuVar20 != pppppppppuVar1 || uVar14 != 0) {
        iVar24 = iVar24 + (uint)(uVar14 < (pppppppppuVar20 < pppppppppuVar1));
      }
      uVar14 = (uint)(pppppppppuVar20 == pppppppppuVar1 && uVar14 == 0);
    }
    puVar45 = (uint *)(iVar24 + uVar14);
    if (puVar48 < puVar45) {
      ppuVar50 = &PTR_s_C__Users_cid63__cargo_registry_s_1004e670;
      puVar36 = puVar48;
LAB_1000dc2f:
      FUN_1000203d((uint)puVar45,(uint)puVar36,(uint)puVar48,ppuVar50);
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
    local_6c8 = (undefined4 *********)((int)pppppppppuVar1 + 1);
    local_6c4 = (undefined4 *********)(uint)(local_6c8 == (undefined4 *********)0x0);
    local_6b8 = (undefined4 *********)((int)puVar45 * 0x20 + iVar33);
    local_6b4 = (undefined4 *********)((int)puVar48 * 0x20 + iVar33);
    pppppppppuStack_6cc = (undefined4 *********)0x0;
    local_6c0 = (undefined4 *********)(puVar25 + 0x45);
    local_6ac = (undefined1 *)0x0;
    uStack_6a0 = uStack_6a0 & 0xffffff00;
    local_6d0 = pppppppppuVar1;
    local_6b0 = pppppppppuVar1;
    local_6a8 = local_6c8;
    local_6a4 = local_6c4;
    uVar47 = FUN_10012a84((uint *)&local_6d0,(uint)local_6b4);
    pbVar21 = (byte *)uVar47;
    if (pbVar21 == (byte *)0x0) {
      local_a0 = (undefined4 *********)0x0;
      apppppppppuStack_9c[0] = (undefined4 *********)0x3;
      local_28 = '\x02';
    }
    else {
      in_stack_fffff794 = pppppppppuVar1;
      FUN_10012b18((undefined8 *)&local_210,pbVar21,(uint *)pppppppppuVar1,0,puVar25 + 0x44);
      abStack_63c[0] = 0;
      abStack_63c[1] = '\0';
      abStack_63c[2] = '\0';
      abStack_63c[3] = 0;
      local_640._0_1_ = (byte)pppppppppuVar1;
      local_640._1_1_ = (char)((uint)pppppppppuVar1 >> 8);
      local_640._2_2_ = (undefined2)((uint)pppppppppuVar1 >> 0x10);
      local_600 = pbVar21;
      local_5fc = puVar25 + 0x44;
      pppppppppuVar20 = &local_6d0;
      pbVar21 = abStack_63c + 4;
      for (iVar33 = 0x38; iVar33 != 0; iVar33 = iVar33 + -1) {
        *pbVar21 = *(byte *)pppppppppuVar20;
        pppppppppuVar20 = (undefined4 *********)((int)pppppppppuVar20 + 1);
        pbVar21 = pbVar21 + 1;
      }
      FUN_1001275b((undefined8 *)&local_a0,(int *)&local_210,&local_640);
    }
    while (local_28 != '\x02') {
      local_7c0 = local_90;
      local_7b8 = local_88;
      local_7d0 = local_a0;
      pppppppppuStack_7cc = apppppppppuStack_9c[0];
      local_7c8 = (undefined4 *********)apppppppppuStack_9c._4_8_;
      pppppppppuStack_7c4 = SUB84(apppppppppuStack_9c._4_8_,4);
      puVar41 = local_80;
      puVar15 = &local_640;
      for (iVar33 = 0x68; iVar33 != 0; iVar33 = iVar33 + -1) {
        *(undefined1 *)puVar15 = *puVar41;
        puVar41 = puVar41 + 1;
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      }
      FUN_1000eb19((undefined4 *)&local_7b8);
      local_758 = ZEXT48(&pppppppppuStack_7ec);
      local_7f0 = (undefined4 *********)local_80._8_8_;
      pppppppppuStack_7ec = SUB84(local_80._8_8_,4);
      local_7f8 = (undefined4 *********)local_80._0_8_;
      ppppppppuStack_7f4 = SUB84(local_80._0_8_,4);
      pppppppppuVar20 = local_7f0 + 0x50;
      if (*(char *)(local_7f0 + 0x50) == -2) {
        local_748 = CONCAT71(local_748._1_7_,0xff);
        local_748 = local_748 & 0xffffffff;
        FUN_100199d3(&local_710,(char *)pppppppppuVar20,&local_748);
        if ((char)local_708 != -2) {
          FUN_10019bcf((char)local_708);
          FUN_10002253("reentrant initC:\\Users\\cid63\\.rustup\\toolchains\\nightly-x86_64-pc-windows-gnu\\lib\\rustlib\\src\\rust\\library\\core\\src\\cell\\once.rs"
                       ,0x1d,&DAT_1004d200);
          goto LAB_1000dc59;
        }
        pppppppppuVar20 =
             (undefined4 *********)
             CONCAT13(local_710._3_1_,
                      CONCAT12(local_710._2_1_,CONCAT11(local_710._1_1_,(byte)local_710)));
        FUN_10019bcf(-2);
      }
      else {
        FUN_1001ac16((int *)((int)&local_758 + 4));
      }
      if (*(char *)pppppppppuVar20 == -1) {
        local_1fc = (undefined4 *********)pppppppppuVar20[1];
        if (local_1fc == (undefined4 *********)0x0) {
          cVar32 = '\0';
          ppppppppuVar17 = (undefined4 ********)*ppppppppuStack_7f4;
          local_1fc = local_7f8;
        }
        else {
          ppppppppuVar17 = local_1fc[0x50];
          cVar32 = '\x02';
        }
        ppppppppuVar17 = ppppppppuVar17 + 2;
      }
      else {
        local_710._2_1_ = *(char *)((int)pppppppppuVar20 + 3);
        local_710._0_1_ = (byte)*(undefined2 *)((int)pppppppppuVar20 + 1);
        local_710._1_1_ = (char)((ushort)*(undefined2 *)((int)pppppppppuVar20 + 1) >> 8);
        cVar32 = *(char *)(pppppppppuVar20 + 1);
        local_748 = CONCAT62(CONCAT51(local_748._3_5_,*(char *)((int)pppppppppuVar20 + 7)),
                             *(undefined2 *)((int)pppppppppuVar20 + 5));
        ppppppppuVar17 = pppppppppuVar20[2];
        local_1fc = (undefined4 *********)pppppppppuVar20[3];
      }
      local_208 = (undefined4 *********)
                  CONCAT13(local_710._2_1_,
                           CONCAT21(CONCAT11(local_710._1_1_,(byte)local_710),
                                    *(char *)pppppppppuVar20));
      local_204._0_3_ = CONCAT21((undefined2)local_748,cVar32);
      local_204 = CONCAT44(ppppppppuVar17,CONCAT13(local_748._2_1_,(undefined3)local_204));
      local_210 = (undefined4 *********)0x0;
      FUN_10013000(&local_6c8,(uint *)&pppppppppuStack_630,(char *)&local_208);
      local_6d0 = (undefined4 *********)0x0;
      puVar41 = local_60;
      pppppppppuVar20 = &local_210;
      for (iVar33 = 0x48; iVar33 != 0; iVar33 = iVar33 + -1) {
        *(undefined1 *)pppppppppuVar20 = *puVar41;
        puVar41 = puVar41 + 1;
        pppppppppuVar20 = (undefined4 *********)((int)pppppppppuVar20 + 1);
      }
      FUN_1001275b((undefined8 *)&local_a0,(int *)&local_6d0,(uint *)&local_210);
    }
    if (((uint)local_a0 & 1) == 0) {
      pppppppppuVar20 = apppppppppuStack_9c;
      puVar15 = &local_640;
      for (iVar33 = 0x34; iVar24 = local_618, iVar33 != 0; iVar33 = iVar33 + -1) {
        *(undefined1 *)puVar15 = *(undefined1 *)pppppppppuVar20;
        pppppppppuVar20 = (undefined4 *********)((int)pppppppppuVar20 + 1);
        puVar15 = (undefined4 *)((int)puVar15 + 1);
      }
      iVar33 = (int)(undefined4 *********)local_628;
      iVar16 = local_628._4_4_;
      bVar12 = false;
      local_838 = (undefined4 *********)
                  CONCAT22(local_640._2_2_,CONCAT11(local_640._1_1_,(byte)local_640));
      local_854 = (undefined4 *********)local_610;
      do {
        puVar41 = (undefined1 *)((int)local_838 + -3);
        if (local_838 < (undefined4 *********)0x3) {
          puVar41 = (undefined1 *)0x2;
        }
        if (puVar41 == (undefined1 *)0x1) {
          local_838 = (undefined4 *********)
                      CONCAT13(abStack_63c[3],
                               CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
          local_850 = (undefined4 *********)
                      CONCAT13(abStack_63c[7],
                               CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
          local_840 = pppppppppuStack_634;
          abStack_63c[0] = 2;
          abStack_63c[1] = '\0';
          abStack_63c[2] = '\0';
          abStack_63c[3] = 0;
          local_7d0 = pppppppppuStack_630;
          pppppppppuStack_7cc = local_62c;
          local_7c8 = (undefined4 *********)local_628;
          FUN_1000ebb8(&local_640);
          local_640._0_1_ = 3;
          local_640._1_1_ = '\0';
          local_640._2_2_ = 0;
          local_84c = (undefined4 *********)0x0;
          local_83c = 2;
          pppppppppuVar20 = (undefined4 *********)0x3;
LAB_1000dab9:
          local_1f4 = FUN_1000ebd4((int)(puVar25 + 2),(uint)pppppppppuVar1);
        }
        else {
          if (puVar41 != (undefined1 *)0x2) goto LAB_1000db4d;
          local_850 = (undefined4 *********)
                      CONCAT13(abStack_63c[3],
                               CONCAT12(abStack_63c[2],CONCAT11(abStack_63c[1],abStack_63c[0])));
          local_840 = (undefined4 *********)
                      CONCAT13(abStack_63c[7],
                               CONCAT12(abStack_63c[6],CONCAT11(abStack_63c[5],abStack_63c[4])));
          bVar46 = (undefined4 *********)iVar24 != local_854;
          local_640._0_1_ = 2;
          local_640._1_1_ = '\0';
          local_640._2_2_ = 0;
          local_6d0 = pppppppppuStack_634;
          pppppppppuStack_6cc = pppppppppuStack_630;
          local_6c8 = local_62c;
          if ((undefined4 *********)iVar24 == local_854) {
            local_824 = (undefined4 *********)local_620[5];
            if (local_824 == (undefined4 *********)0x0) {
              local_83c = 2;
            }
            else {
              local_818 = local_620[6];
              local_83c = (uint)*(ushort *)(iVar33 + 0x180);
            }
            local_7c8 = local_62c;
            local_7d0 = pppppppppuStack_634;
            pppppppppuStack_7cc = pppppppppuStack_630;
            FUN_1000ebb8(&local_640);
            local_640._0_1_ = 3;
            local_640._1_1_ = '\0';
            local_640._2_2_ = 0;
            pppppppppuVar20 = (undefined4 *********)0x3;
            local_84c = (undefined4 *********)0x1;
          }
          else {
            local_610 = (int)local_854 + -4;
            local_830 = (undefined4 *********)0x0;
            pbVar21 = *(byte **)((int)local_854 + -4);
            iVar35 = *(int *)(pbVar21 + 0x1c);
            pppppppppuVar7 = *(undefined4 **********)(pbVar21 + 0x20);
            local_854 = (undefined4 *********)local_610;
            if ((*pbVar21 & 1) != 0) {
              ppppppppuVar17 = *(undefined4 *********)(pbVar21 + 8);
              FUN_1000ed10((undefined8 *)&local_210,iVar33,iVar16);
              if ((char)local_210 != -1) {
                local_850 = local_208;
                pppppppppuVar20 = (undefined4 *********)0x2;
                local_838 = local_20c;
                local_840 = (undefined4 *********)local_204;
                goto LAB_1000da90;
              }
              if ((local_20c != (undefined4 *********)0x0) && (ppppppppuVar17 < local_20c[1])) {
                local_830 = (undefined4 *********)(*local_20c)[(int)ppppppppuVar17 * 3 + 1];
                local_84c = (undefined4 *********)(*local_20c)[(int)ppppppppuVar17 * 3 + 2];
              }
            }
            pppppppppuVar20 = (undefined4 *********)(uint)(iVar35 != 0);
            local_640._1_1_ = '\0';
            local_640._2_2_ = 0;
            abStack_63c[0] = (byte)iVar35;
            abStack_63c[1] = (byte)((uint)iVar35 >> 8);
            abStack_63c[2] = (byte)((uint)iVar35 >> 0x10);
            abStack_63c[3] = (byte)((uint)iVar35 >> 0x18);
            abStack_63c[5] = 0;
            abStack_63c[6] = 0;
            abStack_63c[7] = 0;
            pppppppppuStack_630 = local_830;
            local_62c = local_84c;
            local_824 = *(undefined4 **********)(pbVar21 + 0x10);
            if (local_824 == (undefined4 *********)0x0) {
              local_83c = 2;
            }
            else {
              local_818 = *(undefined4 *********)(pbVar21 + 0x14);
              local_83c = (uint)*(ushort *)(iVar33 + 0x180);
            }
            bVar46 = false;
            local_7c8 = local_6c8;
            local_7d0 = local_6d0;
            pppppppppuStack_7cc = pppppppppuStack_6cc;
            local_84c = (undefined4 *********)0x1;
            local_640._0_1_ = iVar35 != 0;
            abStack_63c[4] = pppppppppuVar7 != (undefined4 *********)0x0;
            pppppppppuStack_634 = pppppppppuVar7;
          }
LAB_1000da90:
          if ((bVar46) || (local_84c == (undefined4 *********)0x2)) goto LAB_1000db4d;
          if ((short)local_83c == 2) goto LAB_1000dab9;
          local_1f4 = CONCAT44(local_818,local_824);
        }
        local_204 = CONCAT44(pppppppppuStack_7cc,local_7d0);
        local_20c = local_850;
        local_208 = local_840;
        local_1fc = local_7c8;
        local_210 = local_838;
        local_1f8 = pppppppppuVar1;
        FUN_10021a2a(&local_660,(int *)&local_210);
        bVar12 = true;
        local_838 = pppppppppuVar20;
      } while( true );
    }
LAB_1000db64:
    ppppiVar49 = (int ****)0x0;
    uVar47 = FUN_1000ebd4((int)(puVar25 + 2),(uint)pppppppppuVar1);
    if ((int)uVar47 != 0) {
      local_640._0_1_ = -1;
      local_640._1_1_ = 0xff;
      local_640._2_2_ = 0xffff;
      abStack_63c[0] = (byte)uVar47;
      abStack_63c[1] = (byte)((ulonglong)uVar47 >> 8);
      abStack_63c[2] = (byte)((ulonglong)uVar47 >> 0x10);
      abStack_63c[3] = (byte)((ulonglong)uVar47 >> 0x18);
      abStack_63c[4] = (byte)((ulonglong)uVar47 >> 0x20);
      abStack_63c[5] = (byte)((ulonglong)uVar47 >> 0x28);
      abStack_63c[6] = (byte)((ulonglong)uVar47 >> 0x30);
      abStack_63c[7] = (byte)((ulonglong)uVar47 >> 0x38);
      ppppiVar49 = (int ****)0x1000db92;
      FUN_10021a2a(&local_660,&local_640);
    }
  }
LAB_1000db92:
  if ((local_7f9 == '\0') && (*local_674 != '\0')) {
    local_210 = (undefined4 *********)0x2;
    local_a0 = (undefined4 *********)local_67c;
    apppppppppuStack_9c[0] = (undefined4 *********)0x0;
    local_640._0_1_ = -1;
    local_640._1_1_ = 0xff;
    local_640._2_2_ = 0xffff;
    uVar22 = FUN_1000dd35((int *)&local_a0,*(int ***)(local_678 + 8),&local_640,(int *)&local_210,0,
                          in_stack_fffff794,0,ppppiVar49);
    *local_6e8 = (char)uVar22;
    local_a0[3] = (undefined4 ********)((int)local_a0[3] + 1);
  }
  *(int *)local_788[1] = *(int *)local_788[1] + 1;
  return *local_6e8 == '\0';
}



/* ===== 1000dd23  FUN_1000dd23  size=18 ===== */

int * __fastcall FUN_1000dd23(int *param_1)

{
  int *in_EAX;
  
  if (*param_1 != -1) {
    FUN_1000a885(param_1);
    return param_1;
  }
  return in_EAX;
}



/* ===== 1000dd35  FUN_1000dd35  size=728 ===== */

undefined4 __fastcall
FUN_1000dd35(int *param_1,int **param_2,int *param_3,int *param_4,byte param_5,undefined4 ***param_6
            ,int param_7,int ****param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int ******ppppppiVar6;
  ushort *puVar7;
  int *****local_50;
  undefined8 local_4c;
  int local_44;
  int ****local_28;
  code *local_24;
  int ****local_20;
  int **local_1c;
  int local_18;
  int *local_14;
  
  local_14 = (int *)*param_1;
  iVar4 = param_1[1];
  if ((param_2 == (int **)0x0) && ((char)local_14[4] == '\0')) {
LAB_1000dd52:
    uVar2 = 0;
    param_1[1] = iVar4 + 1;
  }
  else {
    puVar1 = (undefined4 *)*local_14;
    local_1c = param_2;
    if (iVar4 == 0) {
      local_50 = (int *****)(local_14 + 3);
      local_4c = CONCAT44(local_4c._4_4_,FUN_10002111);
      uVar2 = FUN_1000a873(*puVar1,puVar1[1],(ushort *)&DAT_1004e6b5,(uint)&local_50);
      if ((char)uVar2 == '\0') {
        if ((char)local_14[4] == '\x01') {
          local_50 = (int *****)&local_1c;
          local_44 = CONCAT22(local_44._2_2_,10);
          local_4c = 0x1000e00d;
          uVar2 = *(undefined4 *)*local_14;
          iVar3 = ((undefined4 *)*local_14)[1];
          puVar7 = (ushort *)&DAT_1004e6c0;
          goto LAB_1000de12;
        }
        goto LAB_1000de25;
      }
    }
    else {
      uVar2 = FUN_1000a873(*puVar1,puVar1[1],(ushort *)&DAT_1004e6cc,0xd);
      if ((char)uVar2 == '\0') {
        if ((char)local_14[4] == '\x01') {
          local_44 = CONCAT22(local_44._2_2_,0xd);
          local_50 = (int *****)&DAT_1004e690;
          local_4c = 0x1000275c;
          uVar2 = *(undefined4 *)*local_14;
          iVar3 = ((undefined4 *)*local_14)[1];
          puVar7 = (ushort *)&DAT_1004e698;
LAB_1000de12:
          uVar2 = FUN_1000a873(uVar2,iVar3,puVar7,(uint)&local_50);
          if ((char)uVar2 != '\0') goto LAB_1000debd;
        }
LAB_1000de25:
        piVar5 = local_14;
        if (*param_3 == -1) {
          uVar2 = FUN_1000a873(*(undefined4 *)*local_14,((undefined4 *)*local_14)[1],
                               (ushort *)"<unknown>",0x13);
          piVar5 = local_14;
        }
        else {
          iVar3 = 0x28;
          ppppppiVar6 = &local_50;
          local_18 = iVar4;
          if ((char)local_14[4] == '\0') {
            for (; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(char *)ppppppiVar6 = (char)*param_3;
              param_3 = (int *)((int)param_3 + 1);
              ppppppiVar6 = (int ******)((int)ppppppiVar6 + 1);
            }
            uVar2 = *(undefined4 *)*piVar5;
            iVar4 = ((undefined4 *)*piVar5)[1];
            puVar7 = (ushort *)&DAT_1004e6d2;
          }
          else {
            for (; iVar3 != 0; iVar3 = iVar3 + -1) {
              *(char *)ppppppiVar6 = (char)*param_3;
              param_3 = (int *)((int)param_3 + 1);
              ppppppiVar6 = (int ******)((int)ppppppiVar6 + 1);
            }
            uVar2 = *(undefined4 *)*piVar5;
            iVar4 = ((undefined4 *)*piVar5)[1];
            puVar7 = (ushort *)&DAT_1004dce8;
          }
          local_24 = FUN_1000e05b;
          local_28 = (int ****)&local_50;
          uVar2 = FUN_1000a873(uVar2,iVar4,puVar7,(uint)&local_28);
          iVar4 = local_18;
        }
        if (((char)uVar2 == '\0') &&
           (uVar2 = (**(code **)(((undefined4 *)*piVar5)[1] + 0xc))
                              (*(undefined4 *)*piVar5,&DAT_1004e6b4,1), (char)uVar2 == '\0')) {
          if ((~param_5 & 1) != 0 || *param_4 == 2) goto LAB_1000dd52;
          local_20 = (int ****)param_6;
          local_18 = iVar4;
          if ((char)local_14[4] == '\x01') {
            local_44 = CONCAT22(local_44._2_2_,10);
            local_50 = (int *****)&DAT_1004e690;
            local_4c = 0x1000275c;
            uVar2 = FUN_1000a873(*(undefined4 *)*local_14,((undefined4 *)*local_14)[1],
                                 (ushort *)&DAT_1004e698,(uint)&local_50);
            if ((char)uVar2 != '\0') goto LAB_1000debd;
          }
          uVar2 = FUN_1000a873(*(undefined4 *)*local_14,((undefined4 *)*local_14)[1],
                               (ushort *)&DAT_1004e6a0,0x21);
          if ((char)uVar2 == '\0') {
            local_4c = *(undefined8 *)param_4;
            local_44 = param_4[2];
            local_50 = (int *****)*local_14;
            uVar2 = (**(code **)(local_14[2] + 0x10))(local_14[1],local_50,&local_4c);
            if ((char)uVar2 == '\0') {
              local_50 = &local_20;
              local_4c._0_4_ = &LAB_1000417e;
              uVar2 = FUN_1000a873(*(undefined4 *)*local_14,((undefined4 *)*local_14)[1],
                                   (ushort *)&DAT_1004e6b0,(uint)&local_50);
              if ((char)uVar2 == '\0') {
                if (param_7 == 1) {
                  local_50 = &local_28;
                  local_28 = param_8;
                  local_4c._0_4_ = &LAB_1000417e;
                  uVar2 = FUN_1000a873(*(undefined4 *)*local_14,((undefined4 *)*local_14)[1],
                                       (ushort *)&DAT_1004e6b0,(uint)&local_50);
                  if ((char)uVar2 != '\0') goto LAB_1000debd;
                }
                uVar2 = FUN_1000a873(*(undefined4 *)*local_14,((undefined4 *)*local_14)[1],
                                     (ushort *)&DAT_1004e6b4,3);
                iVar4 = local_18;
                if ((char)uVar2 == '\0') goto LAB_1000dd52;
              }
            }
          }
        }
      }
    }
LAB_1000debd:
    uVar2 = CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar2;
}



/* ===== 1000e05b  FUN_1000e05b  size=357 ===== */

undefined4 __cdecl FUN_1000e05b(int *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  byte extraout_AL;
  char extraout_AL_00;
  undefined3 extraout_var;
  undefined4 uVar4;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 uVar6;
  undefined4 uVar5;
  code *pcVar7;
  uint uVar8;
  undefined8 uVar9;
  ushort *puVar10;
  int **local_2c;
  code *local_28;
  uint local_24;
  int *local_20;
  int local_1c;
  char *local_18;
  char *local_14;
  
  if (*param_1 == 2) {
    uVar9 = *(undefined8 *)(param_1 + 8);
    while( true ) {
      uVar8 = (uint)((ulonglong)uVar9 >> 0x20);
      if (uVar8 == 0) {
        return 0;
      }
      FUN_10003b10(&local_1c,(int)uVar9,uVar8);
      pcVar2 = local_14;
      pcVar1 = local_18;
      if (local_1c != 1) break;
      local_24 = uVar8;
      cVar3 = FUN_10002788((undefined4 *)param_2,&DAT_1004ed8e,(char *)0x3);
      uVar6 = extraout_var;
      if (cVar3 != '\0') goto LAB_1000e192;
      if (((uint)pcVar2 & 1) == 0) {
        return 0;
      }
      uVar9 = FUN_10001ffa((uint)(pcVar1 + ((uint)pcVar2 >> 8 & 0xff)),(int)uVar9,local_24,
                           &PTR_s_C__Users_cid63__rustup_toolchain_1004ed94);
    }
    cVar3 = FUN_10002788((undefined4 *)param_2,local_18,local_14);
    uVar6 = extraout_var_00;
    if (cVar3 == '\0') {
      return 0;
    }
    goto LAB_1000e192;
  }
  if (*param_1 == 1) {
    local_20 = param_1 + 1;
    local_1c = 0;
    local_18 = (char *)0xf4240;
    local_14 = param_2;
    local_2c = &local_20;
    if ((*(uint *)(param_2 + 8) >> 0x17 & 1) == 0) {
      puVar10 = (ushort *)&DAT_1004dce8;
    }
    else {
      puVar10 = (ushort *)&DAT_1004e6d2;
    }
    local_28 = FUN_1000871c;
    FUN_10008e55(&local_1c,puVar10,(uint)&local_2c);
    if ((extraout_AL & (byte)local_1c) == 0) {
      uVar6 = extraout_var_01;
      if (extraout_AL == 0) {
        if ((byte)local_1c != 0) {
          FUN_10005164();
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
        goto LAB_1000e19a;
      }
    }
    else {
      (**(code **)(*(int *)(param_2 + 4) + 0xc))(*(undefined4 *)param_2,"{size limit reached}",0x14)
      ;
      uVar6 = extraout_var_02;
      if (extraout_AL_00 == '\0') {
LAB_1000e19a:
        uVar5 = *(undefined4 *)param_2;
        pcVar7 = *(code **)(*(int *)(param_2 + 4) + 0xc);
        goto LAB_1000e1a5;
      }
    }
LAB_1000e192:
    uVar5 = CONCAT31(uVar6,1);
  }
  else {
    uVar5 = *(undefined4 *)param_2;
    pcVar7 = *(code **)(*(int *)(param_2 + 4) + 0xc);
    uVar4 = (*pcVar7)(uVar5,param_1[4],param_1[5]);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
LAB_1000e1a5:
    uVar5 = (*pcVar7)(uVar5,param_1[6],param_1[7]);
  }
  return uVar5;
}



/* ===== 1000e1c0  FUN_1000e1c0  size=1388 ===== */

void __fastcall FUN_1000e1c0(undefined4 *param_1,int param_2,int param_3)

{
  code *pcVar1;
  bool bVar2;
  WCHAR WVar3;
  short sVar4;
  DWORD DVar5;
  LPCWSTR pWVar6;
  BOOL BVar7;
  HANDLE pvVar8;
  char cVar9;
  short sVar10;
  HANDLE hFile;
  HANDLE hFile_00;
  HANDLE pvVar11;
  LPCWSTR lpFileName;
  LPCWSTR pWVar12;
  _BY_HANDLE_FILE_INFORMATION *lpBuffer;
  int iVar13;
  HANDLE nBufferLength;
  int iVar14;
  LPCWSTR pWVar15;
  undefined8 uVar16;
  _BY_HANDLE_FILE_INFORMATION local_448 [19];
  LPCWSTR local_48;
  LPCWSTR local_44;
  LPCWSTR local_40;
  LPCWSTR local_3c;
  LPCWSTR local_38;
  LPCWSTR local_34;
  _BY_HANDLE_FILE_INFORMATION *local_30;
  HANDLE local_2c;
  _BY_HANDLE_FILE_INFORMATION *local_28;
  HANDLE local_24;
  undefined4 *local_20;
  HANDLE local_1c;
  _BY_HANDLE_FILE_INFORMATION *local_18;
  LPCWSTR local_14;
  
  local_20 = param_1;
  FUN_100216d9(local_448,param_2,param_3);
  lpFileName = (LPCWSTR)local_448[0].ftCreationTime.dwLowDateTime;
  pWVar15 = (LPCWSTR)local_448[0].dwFileAttributes;
  pWVar12 = (LPCWSTR)local_448[0].ftCreationTime.dwLowDateTime;
  pWVar6 = (LPCWSTR)local_448[0].ftCreationTime.dwHighDateTime;
  if ((LPCWSTR)local_448[0].dwFileAttributes != (LPCWSTR)0xffffffff) {
    local_3c = (LPCWSTR)local_448[0].dwFileAttributes;
    local_38 = (LPCWSTR)local_448[0].ftCreationTime.dwLowDateTime;
    local_34 = (LPCWSTR)local_448[0].ftCreationTime.dwHighDateTime;
    bVar2 = FUN_1002184c((void *)local_448[0].ftCreationTime.dwLowDateTime,
                         local_448[0].ftCreationTime.dwHighDateTime,&DAT_1004dc14);
    if (((!bVar2) &&
        (bVar2 = FUN_1002184c(lpFileName,local_448[0].ftCreationTime.dwHighDateTime,"\\"), !bVar2))
       && (bVar2 = FUN_1002186c(lpFileName,local_448[0].ftCreationTime.dwHighDateTime,"",1), !bVar2)
       ) {
      if (local_448[0].ftCreationTime.dwHighDateTime < (LPCWSTR)0xf8) {
        if ((LPCWSTR)local_448[0].ftCreationTime.dwHighDateTime == (LPCWSTR)0x3) {
          if (*(LPCWSTR)((DWORD)lpFileName + 1) != L':') goto LAB_1000e2a7;
          WVar3 = *(LPCWSTR)((DWORD)lpFileName + 2);
          if (WVar3 == L'\0') {
            if ((*lpFileName != L'/') && (*lpFileName != L'\\')) goto LAB_1000e4ff;
            goto LAB_1000e2a7;
          }
LAB_1000e285:
          if ((WVar3 != L'/') && (WVar3 != L'\\')) goto LAB_1000e2a7;
          WVar3 = *lpFileName;
          if ((WVar3 != L'/') && (WVar3 != L'\\')) goto LAB_1000e4ff;
        }
        else {
          if (local_448[0].ftCreationTime.dwHighDateTime < (LPCWSTR)0x3) {
            if ((LPCWSTR)local_448[0].ftCreationTime.dwHighDateTime != (LPCWSTR)0x2)
            goto LAB_1000e2ce;
          }
          else if (*(LPCWSTR)((DWORD)lpFileName + 1) == L':') {
            WVar3 = *(WCHAR *)((DWORD)lpFileName + 2);
            goto LAB_1000e285;
          }
LAB_1000e2a7:
          WVar3 = *lpFileName;
        }
        if (((WVar3 == L'\\') || (WVar3 == L'/')) &&
           ((*(LPCWSTR)((DWORD)lpFileName + 1) == L'/' ||
            (*(LPCWSTR)((DWORD)lpFileName + 1) == L'\\')))) goto LAB_1000e4ff;
      }
LAB_1000e2ce:
      local_40 = (LPCWSTR)local_448[0].ftCreationTime.dwHighDateTime;
      pvVar8 = (HANDLE)0x200;
      local_14 = lpFileName;
      local_1c = (HANDLE)0x0;
      local_2c = (HANDLE)0x0;
      local_28 = (_BY_HANDLE_FILE_INFORMATION *)0x2;
      local_24 = (HANDLE)0x0;
      local_30 = (_BY_HANDLE_FILE_INFORMATION *)0x2;
      do {
        while( true ) {
          if (pvVar8 < (HANDLE)0x201) {
            pvVar11 = (HANDLE)0x200;
            lpBuffer = local_448;
            nBufferLength = pvVar8;
          }
          else {
            FUN_1002188e((uint *)&local_2c,(int)pvVar8 - (int)local_1c);
            local_24 = local_2c;
            local_30 = local_28;
            local_1c = local_2c;
            pvVar11 = local_2c;
            lpBuffer = local_28;
            nBufferLength = local_2c;
          }
          SetLastError(0);
          local_18 = lpBuffer;
          pvVar8 = (HANDLE)GetFullPathNameW(local_14,(DWORD)nBufferLength,(LPWSTR)lpBuffer,
                                            (LPWSTR *)0x0);
          if ((pvVar8 == (HANDLE)0x0) && (DVar5 = GetLastError(), DVar5 != 0)) {
            FUN_1000a324(&local_48);
            cVar9 = (char)local_48;
            FUN_100218a8((int)local_1c,local_30);
            lpFileName = local_14;
            pWVar6 = local_40;
            if ((cVar9 == -1) || ((char)local_48 == -1)) goto LAB_1000e4f7;
            FUN_100218a8((int)local_3c,local_14);
            lpFileName = local_48;
            pWVar12 = local_48;
            pWVar6 = local_44;
            goto LAB_1000e552;
          }
          uVar16 = CONCAT44(pvVar8,local_18);
          if (pvVar8 != nBufferLength) break;
          DVar5 = GetLastError();
          if (DVar5 != 0x7a) {
            FUN_100038ec(&PTR_s_C__Users_cid63__rustup_toolchain_1004d6d8);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          pvVar8 = (HANDLE)((int)nBufferLength * 2);
        }
      } while (nBufferLength < pvVar8);
      if (pvVar11 < pvVar8) {
        FUN_1000203d(0,(uint)pvVar8,(uint)pvVar11,&PTR_s_C__Users_cid63__rustup_toolchain_1004d6a0);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_34 = (LPCWSTR)0x0;
      if (pvVar8 < (HANDLE)0x3) {
        if (pvVar8 == (HANDLE)0x2) {
          sVar10 = (short)local_18->dwFileAttributes;
LAB_1000e3f6:
          if (sVar10 == 0x5c) {
            sVar4 = *(short *)((int)&local_18->dwFileAttributes + 2);
LAB_1000e403:
            if (sVar4 == 0x5c) {
LAB_1000e409:
              uVar16 = FUN_10021903(2,(int)local_18,(uint)pvVar8,
                                    &PTR_s_C__Users_cid63__rustup_toolchain_1004dc2c);
              local_14 = (LPCWSTR)&DAT_1004dc3c;
              iVar14 = 8;
              goto LAB_1000e435;
            }
          }
        }
        local_14 = (LPCWSTR)0x2;
        iVar14 = 0;
      }
      else {
        sVar4 = *(short *)((int)&local_18->dwFileAttributes + 2);
        iVar14 = 4;
        if ((sVar4 == 0x3a) && ((short)(local_18->ftCreationTime).dwLowDateTime == 0x5c)) {
LAB_1000e392:
          local_14 = L"\\\\?\\훨ငx";
        }
        else {
          sVar10 = (short)local_18->dwFileAttributes;
          if (pvVar8 == (HANDLE)0x3) goto LAB_1000e3f6;
          if ((sVar10 == 0x5c) && (sVar4 != 0x3f)) {
            if (sVar4 != 0x5c) goto LAB_1000e403;
            sVar10 = (short)(local_18->ftCreationTime).dwLowDateTime;
            if (sVar10 == 0x3f) {
              if (*(short *)((int)&(local_18->ftCreationTime).dwLowDateTime + 2) == 0x5c)
              goto LAB_1000e6fa;
            }
            else if ((sVar10 == 0x2e) &&
                    (*(short *)((int)&(local_18->ftCreationTime).dwLowDateTime + 2) == 0x5c)) {
              uVar16 = FUN_10021903(4,(int)local_18,(uint)pvVar8,
                                    &PTR_s_C__Users_cid63__rustup_toolchain_1004dc1c);
              goto LAB_1000e392;
            }
            goto LAB_1000e409;
          }
LAB_1000e6fa:
          iVar14 = 0;
          local_14 = (LPCWSTR)0x2;
        }
      }
LAB_1000e435:
      iVar13 = (int)((ulonglong)uVar16 >> 0x20);
      local_18 = (_BY_HANDLE_FILE_INFORMATION *)uVar16;
      FUN_10001de6((uint *)&local_3c,0,iVar13 + 1 + iVar14,(LPVOID)0x2,2);
      FUN_100218b9((uint *)&local_3c,local_14,(int)(local_14 + iVar14));
      FUN_100218b9((uint *)&local_3c,local_18,(int)&local_18->dwFileAttributes + iVar13 * 2);
      FUN_10021927((uint *)&local_3c,0);
      FUN_100218a8((int)local_1c,local_30);
      lpFileName = local_38;
      pWVar6 = local_34;
LAB_1000e4f7:
      pWVar15 = local_3c;
      pWVar12 = lpFileName;
      if (local_3c == (LPCWSTR)0xffffffff) goto LAB_1000e552;
    }
LAB_1000e4ff:
    pWVar6 = CreateFileW(lpFileName,0x80000000,7,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
    if (pWVar6 == (LPCWSTR)0xffffffff) {
      FUN_1000a324(&local_448[0].dwFileAttributes);
      pWVar12 = (LPCWSTR)(local_448[0].dwFileAttributes & 0xff);
    }
    else {
      pWVar12 = (LPCWSTR)0xff;
      local_448[0].dwFileAttributes = CONCAT31(local_448[0].dwFileAttributes._1_3_,0xff);
      local_448[0].ftCreationTime.dwLowDateTime = (DWORD)pWVar6;
    }
    FUN_100218a8((int)pWVar15,lpFileName);
    lpFileName = pWVar12;
    pWVar12 = (LPCWSTR)local_448[0].dwFileAttributes;
    pWVar6 = (LPCWSTR)local_448[0].ftCreationTime.dwLowDateTime;
  }
LAB_1000e552:
  local_448[0].ftCreationTime.dwLowDateTime = (DWORD)pWVar6;
  local_448[0].dwFileAttributes = (DWORD)pWVar12;
  cVar9 = -1;
  if ((char)lpFileName != -1) {
    cVar9 = (char)local_448[0].dwFileAttributes;
  }
  bVar2 = FUN_100216b7(cVar9,local_448[0].ftCreationTime.dwLowDateTime);
  if (!bVar2) {
    *local_20 = 0;
    return;
  }
  local_448[0].nFileIndexLow = 0;
  local_448[0].nFileSizeHigh = 0;
  local_448[0].nFileSizeLow = 0;
  local_448[0].nNumberOfLinks = 0;
  local_448[0].nFileIndexHigh = 0;
  local_448[0].ftLastAccessTime.dwHighDateTime = 0;
  local_448[0].ftLastWriteTime.dwLowDateTime = 0;
  local_448[0].ftLastWriteTime.dwHighDateTime = 0;
  local_448[0].dwVolumeSerialNumber = 0;
  local_448[0].dwFileAttributes = 0;
  local_448[0].ftCreationTime.dwLowDateTime = 0;
  local_448[0].ftCreationTime.dwHighDateTime = 0;
  local_448[0].ftLastAccessTime.dwLowDateTime = 0;
  BVar7 = GetFileInformationByHandle(hFile,local_448);
  FUN_1000a2ee(&local_2c,BVar7);
  if (((char)local_2c == -1) || ((char)local_2c == -1)) {
    if ((local_448[0].dwFileAttributes & 0x400) != 0) {
      local_3c = (LPCWSTR)0x0;
      local_38 = (LPCWSTR)0x0;
      BVar7 = GetFileInformationByHandleEx(hFile,FileAttributeTagInfo,&local_3c,8);
      FUN_1000a2ee(&local_2c,BVar7);
      if (((char)local_2c != -1) && ((char)local_2c != -1)) goto LAB_1000e5e4;
    }
    if (local_448[0].nFileSizeHigh == 0) {
      cVar9 = -1;
      local_1c = (HANDLE)local_448[0].nFileSizeLow;
      if (hFile == (HANDLE)0x0) {
        pvVar8 = (HANDLE)0x0;
      }
      else {
        local_2c = (HANDLE)0x0;
        pvVar8 = GetCurrentProcess();
        BVar7 = DuplicateHandle(pvVar8,hFile,pvVar8,&local_2c,0,0,2);
        FUN_1000a2ee(&local_448[0].dwFileAttributes,BVar7);
        pvVar8 = local_2c;
        if (((char)local_448[0].dwFileAttributes != -1) &&
           ((char)local_448[0].dwFileAttributes != -1)) {
          pvVar8 = (HANDLE)local_448[0].ftCreationTime.dwLowDateTime;
          cVar9 = (char)local_448[0].dwFileAttributes;
        }
      }
      bVar2 = FUN_100216b7(cVar9,(int)pvVar8);
      if (bVar2) {
        pvVar8 = CreateFileMappingA(hFile_00,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCSTR)0x0);
        if (pvVar8 != (HANDLE)0x0) {
          local_14 = MapViewOfFile(pvVar8,4,0,0,(SIZE_T)local_1c);
          CloseHandle(pvVar8);
          if (local_14 != (LPCWSTR)0x0) {
            local_20[1] = hFile_00;
            local_20[2] = local_14;
            local_20[3] = local_1c;
            *local_20 = 1;
            goto LAB_1000e6cd;
          }
        }
        *local_20 = 0;
        CloseHandle(hFile_00);
        goto LAB_1000e6cd;
      }
    }
  }
  else {
LAB_1000e5e4:
    if ((char)local_2c == '\x03') {
      (*(code *)(local_28->ftLastAccessTime).dwLowDateTime)(local_28);
    }
  }
  *local_20 = 0;
LAB_1000e6cd:
  CloseHandle(hFile);
  return;
}



/* ===== 1000e72c  FUN_1000e72c  size=117 ===== */

void __fastcall FUN_1000e72c(undefined4 *param_1,int param_2,uint param_3)

{
  short *psVar1;
  undefined8 uVar2;
  uint local_20 [4];
  
  local_20[1] = 0;
  local_20[0] = 0;
  uVar2 = FUN_10004c60(param_2,param_3,local_20,0x40,0);
  psVar1 = (short *)uVar2;
  if ((uint)((ulonglong)uVar2 >> 0x20) < 0x40 || psVar1 == (short *)0x0) {
    *param_1 = "Invalid DOS header size or alignment";
    param_1[1] = 0x24;
  }
  else if (*psVar1 == 0x5a4d) {
    param_1[1] = psVar1;
    *param_1 = 0;
  }
  else {
    *param_1 = "Invalid DOS magic";
    param_1[1] = 0x11;
  }
  return;
}



/* ===== 1000e7a1  FUN_1000e7a1  size=322 ===== */

void __fastcall FUN_1000e7a1(undefined4 *param_1,int param_2,uint param_3,uint *param_4)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  uint local_20 [4];
  
  uVar4 = FUN_10004c60(param_2,param_3,param_4,0x78,0);
  piVar3 = (int *)uVar4;
  if ((uint)((ulonglong)uVar4 >> 0x20) < 0x78 || piVar3 == (int *)0x0) {
    param_1[1] = "Invalid PE headers offset or size";
    param_1[2] = 0x21;
  }
  else if (*piVar3 == 0x4550) {
    if ((short)piVar3[6] == 0x10b) {
      uVar1 = *(ushort *)(piVar3 + 5);
      if (uVar1 < 0x60) {
        param_1[1] = "PE optional header size is too small";
        param_1[2] = 0x24;
      }
      else {
        uVar4 = FUN_10004c60(param_2,param_3,param_4,uVar1 - 0x60,(0x5f < uVar1) - 1);
        if ((int)uVar4 == 0) {
          param_1[1] = "Invalid PE optional header size";
          param_1[2] = 0x1f;
        }
        else {
          uVar2 = piVar3[0x1d];
          local_20[1] = 0;
          local_20[0] = 0;
          if (uVar2 < 0x20000000) {
            uVar4 = FUN_10004c60((int)uVar4,(uint)((ulonglong)uVar4 >> 0x20),local_20,uVar2 * 8,0);
            if (((int)uVar4 != 0) && (uVar2 * 8 <= (uint)((ulonglong)uVar4 >> 0x20))) {
              *param_1 = piVar3;
              param_1[1] = (int)uVar4;
              param_1[2] = uVar2;
              return;
            }
          }
          param_1[1] = 
          "Invalid PE number of RVA and sizesC:\\Users\\cid63\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\object-0.39.1\\src\\read\\coff\\section.rs"
          ;
          param_1[2] = 0x22;
        }
      }
    }
    else {
      param_1[1] = "Invalid PE optional header magic";
      param_1[2] = 0x20;
    }
  }
  else {
    param_1[1] = "Invalid PE magic";
    param_1[2] = 0x10;
  }
  *param_1 = 0;
  return;
}



/* ===== 1000e8e3  FUN_1000e8e3  size=28 ===== */

void __fastcall FUN_1000e8e3(HANDLE param_1,LPCVOID param_2)

{
  UnmapViewOfFile(param_2);
  CloseHandle(param_1);
  return;
}



/* ===== 1000e8ff  FUN_1000e8ff  size=30 ===== */

void __fastcall FUN_1000e8ff(SIZE_T param_1)

{
  code *pcVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_10023cc4(param_1);
  if (pvVar2 != (LPVOID)0x0) {
    return;
  }
  FUN_100018fb(4,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000e91d  FUN_1000e91d  size=16 ===== */

undefined4 __fastcall FUN_1000e91d(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x20;
  FUN_10010a45(param_1,&DAT_00000004,0x20);
  return uVar1;
}



/* ===== 1000e92d  FUN_1000e92d  size=12 ===== */

uint __fastcall FUN_1000e92d(uint param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if (param_1 < 5) {
    return param_1;
  }
  FUN_1000203d(0,param_1,4,param_2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000e939  FUN_1000e939  size=17 ===== */

void __fastcall FUN_1000e939(undefined4 param_1,uint param_2)

{
  code *pcVar1;
  undefined4 in_EAX;
  
  FUN_1000203d(0,param_2,4,in_EAX);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1000e94a  FUN_1000e94a  size=263 ===== */

uint * __fastcall FUN_1000e94a(uint *param_1,uint *param_2)

{
  uint uVar1;
  code *pcVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined **ppuVar7;
  uint *local_34;
  uint local_30;
  uint local_24;
  uint *local_20;
  uint *local_1c;
  uint local_18;
  uint local_14;
  
  if (param_1[2] < *param_1) {
    for (puVar3 = (uint *)0x2; param_2 != puVar3; puVar3 = (uint *)((int)puVar3 + 1)) {
      if (param_1[(int)puVar3 * 2 + -2] <= param_1[(int)puVar3 * 2]) {
LAB_1000e984:
        uVar4 = 0x1f;
        if (((uint)param_2 | 1) != 0) {
          for (; ((uint)param_2 | 1) >> uVar4 == 0; uVar4 = uVar4 - 1) {
          }
        }
        puVar3 = (uint *)0x0;
        FUN_10020d60(param_1,param_2,(uint *)0x0,(uint *)((uVar4 ^ 0x1f) * 2 ^ 0x3e));
        return puVar3;
      }
    }
    uVar5 = (uint)param_2 >> 1;
    FUN_100209f3((int *)&local_34,(int)param_1,uVar5,uVar5,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d838);
    local_18 = local_30;
    local_20 = local_34;
    FUN_100209f3((int *)&local_34,(int)(param_1 + (int)param_2 * 2 + uVar5 * -2),uVar5,uVar5,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d848);
    uVar6 = 0;
    local_14 = local_30;
    local_1c = local_34;
    for (uVar4 = uVar5 - 1; uVar4 != 0xffffffff; uVar4 = uVar4 - 1) {
      if (local_18 == uVar6) {
        ppuVar7 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d858;
        uVar4 = local_18;
        local_30 = local_18;
LAB_1000ea49:
        FUN_100026ca(uVar4,local_30,ppuVar7);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (local_30 <= uVar5 - 1) {
        ppuVar7 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d868;
        goto LAB_1000ea49;
      }
      local_24 = local_20[uVar6 * 2];
      uVar1 = local_20[uVar6 * 2 + 1];
      *(undefined8 *)(local_20 + uVar6 * 2) = *(undefined8 *)(local_34 + uVar4 * 2);
      uVar6 = uVar6 + 1;
      local_34[uVar4 * 2] = local_24;
      local_34[uVar4 * 2 + 1] = uVar1;
    }
  }
  else {
    for (local_34 = (uint *)0x2; param_2 != local_34; local_34 = (uint *)((int)local_34 + 1)) {
      if (param_1[(int)local_34 * 2] < param_1[(int)local_34 * 2 + -2]) goto LAB_1000e984;
    }
  }
  return local_34;
}



/* ===== 1000ea51  FUN_1000ea51  size=128 ===== */

void __fastcall FUN_1000ea51(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  
  if (param_2 <= param_3 - 1U) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  puVar5 = param_1 + param_3 * 2;
  iVar6 = param_3 * -8 + 8;
  do {
    if (param_1 + param_2 * 2 == puVar5) {
      return;
    }
    uVar2 = *puVar5;
    if (uVar2 < puVar5[-2]) {
      uVar3 = puVar5[1];
      puVar7 = puVar5;
      iVar9 = iVar6;
      do {
        puVar7[1] = puVar7[-1];
        *puVar7 = puVar7[-2];
        puVar8 = param_1;
        if (iVar9 == 0) break;
        iVar9 = iVar9 + 8;
        puVar1 = puVar7 + -4;
        puVar7 = puVar7 + -2;
        puVar8 = puVar7;
      } while (uVar2 < *puVar1);
      *puVar8 = uVar2;
      puVar8[1] = uVar3;
    }
    puVar5 = puVar5 + 2;
    iVar6 = iVar6 + -8;
  } while( true );
}



/* ===== 1000ead1  FUN_1000ead1  size=16 ===== */

undefined4 __fastcall FUN_1000ead1(int param_1,LPVOID param_2)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  FUN_10001c40(param_1,param_2,4,8);
  return uVar1;
}



/* ===== 1000eae1  FUN_1000eae1  size=56 ===== */

void __fastcall FUN_1000eae1(undefined4 *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  
  if (param_1[1] != 0) {
    FUN_1000960b((LPVOID)*param_1,8);
  }
  pvVar1 = (LPVOID)param_1[2];
  iVar2 = param_1[3];
  FUN_1001e908((int)pvVar1,iVar2);
  if (iVar2 != 0) {
    FUN_1000960b(pvVar1,0x10);
  }
  return;
}



/* ===== 1000eb19  FUN_1000eb19  size=18 ===== */

void __fastcall FUN_1000eb19(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*piVar1 == 0) {
    FUN_1001e81c(param_1);
    return;
  }
  return;
}



/* ===== 1000eb2b  FUN_1000eb2b  size=108 ===== */

undefined4 __fastcall FUN_1000eb2b(int *param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined4 uVar7;
  
  piVar1 = (int *)param_1[1];
  iVar3 = param_1[2];
  piVar4 = piVar1;
  while (bVar6 = iVar3 != 0, iVar3 = iVar3 + -1, bVar6) {
    FUN_1000a885(piVar4);
    piVar4 = piVar4 + 3;
  }
  FUN_10001c40(*param_1,piVar1,4,0xc);
  pvVar2 = (LPVOID)param_1[4];
  iVar3 = param_1[5];
  puVar5 = (undefined4 *)((int)pvVar2 + 4);
  while (bVar6 = iVar3 != 0, iVar3 = iVar3 + -1, bVar6) {
    FUN_1000e8e3((HANDLE)puVar5[-1],(LPCVOID)*puVar5);
    puVar5 = puVar5 + 3;
  }
  uVar7 = 4;
  FUN_10001c40(param_1[3],pvVar2,4,0xc);
  return uVar7;
}



/* ===== 1000eb97  FUN_1000eb97  size=33 ===== */

void __fastcall FUN_1000eb97(int param_1,int param_2)

{
  bool bVar1;
  
  while (bVar1 = param_2 != 0, param_2 = param_2 + -1, bVar1) {
    FUN_10019a7a(param_1);
    param_1 = param_1 + 0x150;
  }
  return;
}



/* ===== 1000ebb8  FUN_1000ebb8  size=28 ===== */

void __fastcall FUN_1000ebb8(uint *param_1)

{
  if (*param_1 < 3) {
    FUN_10001c40(param_1[0xb],(LPVOID)param_1[9],4,4);
  }
  return;
}



/* ===== 1000ebd4  FUN_1000ebd4  size=238 ===== */

undefined8 __fastcall FUN_1000ebd4(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint extraout_EDX;
  uint uVar9;
  
  uVar9 = *(uint *)(param_1 + 0x30);
  if (uVar9 != 0) {
    iVar2 = *(int *)(param_1 + 0x2c);
    uVar4 = 0;
    for (uVar8 = uVar9; 1 < uVar8; uVar8 = uVar8 - (uVar8 >> 1)) {
      uVar1 = (uVar8 >> 1) + uVar4;
      if (*(uint *)(iVar2 + uVar1 * 8) <= param_2) {
        uVar4 = uVar1;
      }
    }
    uVar8 = *(uint *)(iVar2 + uVar4 * 8);
    if ((uVar8 == param_2) || (iVar5 = uVar4 + (uVar8 < param_2), uVar4 = iVar5 - 1, iVar5 != 0)) {
      if (uVar9 <= uVar4) {
        FUN_100026ca(uVar4,uVar9,&PTR_s_C__Users_cid63__rustup_toolchain_1004e894);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      puVar7 = *(uint **)(iVar2 + 4 + uVar4 * 8);
      if ((char)*puVar7 == '\0') {
        puVar6 = FUN_1000ecc2((int *)(param_1 + 0x10),puVar7[1]);
        puVar7 = (uint *)"Invalid COFF symbol name offset";
        if (puVar6 != (uint *)0x0) {
          puVar7 = puVar6;
        }
        uVar9 = extraout_EDX;
        if (puVar6 == (uint *)0x0) {
          puVar7 = puVar6;
          uVar9 = 0x1f;
        }
      }
      else if ((~(0x1010100 - *puVar7 | *puVar7) & 0x80808080) == 0) {
        iVar2 = -4 - ((uint)puVar7 & 3);
        do {
          iVar5 = iVar2;
          uVar9 = 8;
          if (iVar5 == 0) goto LAB_1000ecab;
          iVar2 = iVar5 + 1;
        } while (*(char *)((int)puVar7 + iVar5 + 8) != '\0');
        uVar9 = iVar5 + 8;
      }
      else {
        uVar4 = 0xffffffff;
        do {
          uVar9 = 8;
          if (uVar4 == 7) break;
          iVar2 = uVar4 + 1;
          uVar4 = uVar4 + 1;
          uVar9 = uVar4;
        } while (*(char *)((int)puVar7 + iVar2) != '\0');
      }
      goto LAB_1000ecab;
    }
  }
  puVar7 = (uint *)0x0;
LAB_1000ecab:
  return CONCAT44(uVar9,puVar7);
}



/* ===== 1000ecc2  FUN_1000ecc2  size=78 ===== */

uint * __fastcall FUN_1000ecc2(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  puVar3 = (uint *)0x0;
  if (*param_1 != 0) {
    uVar2 = param_2 + param_1[2];
    uVar1 = (uint)CARRY4(param_2,param_1[2]);
    if ((!CARRY4(param_1[3],uVar1)) && (param_1[3] + uVar1 == 0 && param_1[5] == 0)) {
      uVar1 = param_1[4];
      if ((uVar2 <= uVar1) && (uVar1 <= (uint)param_1[1])) {
        puVar4 = (uint *)(*param_1 + uVar2);
        uVar5 = FUN_10004cd8(puVar4,uVar1 - uVar2);
        if (((int)uVar5 == 1) && (puVar3 = puVar4, uVar1 - uVar2 < (uint)((ulonglong)uVar5 >> 0x20))
           ) {
          puVar3 = (uint *)0x0;
        }
      }
    }
  }
  return puVar3;
}



/* ===== 1000ed10  FUN_1000ed10  size=108 ===== */

void __fastcall FUN_1000ed10(undefined8 *param_1,int param_2,int param_3)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined8 local_20;
  
  if (*(int *)(param_2 + 0x10) == -2 && *(int *)(param_2 + 0x14) == -1) {
    *(undefined4 *)((int)param_1 + 4) = 0;
  }
  else {
    FUN_1000ed7c((undefined8 *)&local_28,(int *)(param_2 + 0x150),param_3,param_2,
                 (uint *)(param_2 + 0x10));
    if ((char)local_28 != -1) {
      param_1[1] = local_20;
      *param_1 = CONCAT44(uStack_24,local_28);
      return;
    }
    *(undefined4 *)((int)param_1 + 4) = uStack_24;
  }
  *(undefined1 *)param_1 = 0xff;
  return;
}



/* ===== 1000ed7c  FUN_1000ed7c  size=3495 ===== */

void __fastcall FUN_1000ed7c(undefined8 *param_1,int *param_2,int param_3,int param_4,uint *param_5)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  byte *extraout_ECX;
  uint uVar16;
  byte **ppbVar17;
  byte *pbVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  int **ppiVar22;
  undefined8 *puVar23;
  byte *pbVar24;
  byte *pbVar25;
  int iVar26;
  undefined1 *puVar27;
  uint uVar28;
  int *piVar29;
  bool bVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  byte *local_298;
  byte *pbStack_294;
  byte *pbStack_290;
  byte *local_28c;
  byte *pbStack_284;
  byte *local_280;
  uint local_278;
  undefined8 uStack_260;
  byte *pbStack_258;
  byte *pbStack_254;
  byte *pbStack_250;
  byte *pbStack_24c;
  undefined1 auStack_248 [88];
  uint uStack_1f0;
  byte *local_1ec;
  byte *pbStack_1e8;
  undefined4 *puStack_1e4;
  byte *pbStack_1e0;
  byte *pbStack_1dc;
  int *piStack_1d8;
  byte *pbStack_1d4;
  byte *local_1d0;
  byte *pbStack_1cc;
  byte *pbStack_1c8;
  int local_1c4;
  byte *pbStack_1c0;
  int *piStack_1bc;
  byte *pbStack_1b8;
  undefined8 *local_1b4;
  byte *pbStack_1b0;
  uint uStack_1ac;
  uint uStack_1a8;
  uint uStack_1a4;
  byte *pbStack_1a0;
  byte *pbStack_19c;
  byte *pbStack_198;
  int *local_140;
  undefined4 uStack_13c;
  int iStack_138;
  int *piStack_134;
  uint uStack_130;
  byte *pbStack_12c;
  byte *pbStack_128;
  byte *pbStack_124;
  byte *pbStack_d0;
  byte *pbStack_cc;
  byte *pbStack_c8;
  byte *pbStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  byte *pbStack_b0;
  undefined8 uStack_ac;
  uint uStack_a4;
  byte *pbStack_98;
  uint uStack_94;
  byte *pbStack_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  byte *pbStack_7c;
  undefined1 uStack_78;
  byte *pbStack_77;
  byte bStack_73;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined1 uStack_37;
  uint uStack_36;
  byte *pbStack_30;
  byte *pbStack_2c;
  
  iVar26 = *param_2;
  if (iVar26 == 2) {
    local_1c4 = 0x1000ed92;
    uVar12 = param_5[0x2e];
    uVar16 = param_5[0x30];
    local_280 = (byte *)param_5[0x31];
    uVar13 = param_5[0x2f];
    pbVar25 = (byte *)param_5[0x1c];
    pbVar18 = (byte *)param_5[0x1d];
    local_1ec = (byte *)CONCAT31(local_1ec._1_3_,*(undefined1 *)((int)param_5 + 0xcd));
    local_1b4 = param_1;
    FUN_10010304((undefined8 *)&local_1d0,(void *)param_5[0x23],param_5[0x24]);
    uVar28 = param_5[0x26];
    uVar4 = param_5[0x27];
    uVar31 = FUN_10012702(uVar4,0x10,0x20);
    local_298 = (byte *)((ulonglong)uVar31 >> 0x20);
    uVar21 = (uint)uVar31;
    if (uVar4 <= (uint)uVar31) {
      uVar21 = uVar4;
    }
    iVar26 = 0;
    while (bVar30 = uVar21 != 0, uVar21 = uVar21 - 1, bVar30) {
      FUN_10010b54(&local_140,(int *)(uVar28 + iVar26));
      pbVar24 = local_298 + iVar26 + 0x10;
      *(uint *)pbVar24 = uStack_130;
      *(byte **)(pbVar24 + 4) = pbStack_12c;
      *(byte **)(pbVar24 + 8) = pbStack_128;
      *(byte **)(pbVar24 + 0xc) = pbStack_124;
      pbVar24 = local_298 + iVar26;
      *(int **)pbVar24 = local_140;
      *(undefined4 *)(pbVar24 + 4) = uStack_13c;
      *(int *)(pbVar24 + 8) = iStack_138;
      *(int **)(pbVar24 + 0xc) = piStack_134;
      iVar26 = iVar26 + 0x20;
    }
    FUN_10010304((undefined8 *)&pbStack_1a0,(void *)param_5[0x29],param_5[0x2a]);
    uVar28 = param_5[0x2c];
    uVar21 = param_5[0x2d];
    uVar32 = FUN_10012702(uVar21,0x10,0x70);
    pbStack_290 = (byte *)((ulonglong)uVar32 >> 0x20);
    uStack_1a4 = (uint)uVar32;
    uStack_1f0 = uVar21;
    uVar19 = uStack_1a4;
    if (uVar21 <= uStack_1a4) {
      uVar19 = uVar21;
    }
    iVar26 = 0;
    while (bVar30 = uVar19 != 0, uVar19 = uVar19 - 1, bVar30) {
      FUN_10010350(&local_140,(int *)(uVar28 + iVar26));
      ppiVar22 = &local_140;
      pbVar24 = pbStack_290 + iVar26;
      for (iVar15 = 0x70; iVar15 != 0; iVar15 = iVar15 + -1) {
        *pbVar24 = *(byte *)ppiVar22;
        ppiVar22 = (int **)((int)ppiVar22 + 1);
        pbVar24 = pbVar24 + 1;
      }
      iVar26 = iVar26 + 0x70;
    }
    pbStack_294 = (byte *)param_5[0x1e];
    pbStack_284 = (byte *)param_5[0x1f];
    uStack_1a8 = param_5[0x20];
    uStack_1ac = param_5[0x21];
    if ((*param_5 & param_5[1]) == 0xffffffff) {
      uStack_260 = 0xffffffffffffffff;
    }
    else {
      FUN_10010350((undefined4 *)&uStack_260,(int *)param_5);
    }
    uVar2 = (undefined1)param_5[0x32];
    pbVar24 = *(byte **)((int)param_5 + 0xc9);
    pbStack_1b0 = pbVar24;
    puVar23 = &uStack_260;
    ppiVar22 = &local_140;
    for (iVar26 = 0x70; iVar26 != 0; iVar26 = iVar26 + -1) {
      *(undefined1 *)ppiVar22 = *(undefined1 *)puVar23;
      puVar23 = (undefined8 *)((int)puVar23 + 1);
      ppiVar22 = (int **)((int)ppiVar22 + 1);
    }
    pbStack_1dc = (byte *)0x0;
    pbStack_b0 = pbStack_1c8;
    pbStack_98 = pbStack_198;
    piStack_1d8 = (int *)&DAT_00000008;
    pbStack_1e8 = (byte *)0x0;
    puStack_1e4 = (undefined4 *)&DAT_00000008;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    pbStack_d0 = pbVar25;
    pbStack_cc = pbVar18;
    pbStack_c8 = pbStack_294;
    pbStack_c4 = pbStack_284;
    uStack_c0 = uStack_1a8;
    uStack_bc = uStack_1ac;
    uStack_ac = uVar31;
    uStack_a4 = uVar4;
    uStack_94 = uStack_1a4;
    pbStack_90 = pbStack_290;
    uStack_8c = uStack_1f0;
    uStack_88 = uVar12;
    uStack_84 = uVar13;
    uStack_80 = uVar16;
    pbStack_7c = local_280;
    uVar16 = CONCAT31(CONCAT21((short)((uint)local_280 >> 0x10),uVar2),(byte)local_1ec);
    uStack_78 = uVar2;
    pbStack_77 = pbVar24;
    bStack_73 = (byte)local_1ec;
    uStack_60 = 1;
    uStack_5c = 0;
    uStack_58 = 1;
    uStack_54 = 0;
    uStack_4c = 0;
    uStack_50 = 0;
    uStack_38 = 0;
    uStack_37 = uVar2;
    uStack_36 = 0;
    pbStack_1d4 = (byte *)0x0;
    pbStack_1e0 = (byte *)0x0;
    uVar12 = 0;
    pbStack_30 = pbStack_294;
    pbStack_2c = pbStack_284;
LAB_1000f0dc:
    if ((uVar12 & 1) == 0) {
      uStack_3c = 0;
      uStack_40 = 0;
      uStack_36 = (uStack_36 >> 8 & 0xff) << 8;
    }
    else {
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 1;
      uStack_5c = 0;
      uStack_58 = 1;
      uStack_54 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_37 = uStack_78;
      uStack_36 = 0;
    }
    uStack_3c = 0;
    uStack_40 = 0;
    uStack_ac = uVar31;
    do {
      if (pbStack_2c == (byte *)0x0) goto LAB_1000fe80;
      bVar3 = *pbStack_30;
      uVar12 = (uint)bVar3;
      pbStack_30 = pbStack_30 + 1;
      pbStack_2c = pbStack_2c + -1;
      if (uVar12 == 0) {
        FUN_100122df((char *)&uStack_260,&pbStack_30);
        uVar12 = (uint)(byte)uStack_260;
        if (uVar12 == 0xff) {
          if (pbStack_254 == (byte *)0x0) {
            FUN_100111d1((char *)&uStack_260,(int *)&pbStack_30,(uint)pbStack_258);
            if ((byte)uStack_260 == 0xff) {
              if (pbStack_258 != (byte *)0x0) {
                pbStack_294 = uStack_260._4_4_ + 1;
                local_1d0 = pbStack_294;
                pbStack_1cc = pbStack_258 + -1;
                uVar12 = *uStack_260._4_4_ - 1;
                if (uVar12 < 4) {
                    /* WARNING: Could not recover jumptable at 0x1000f267. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)(*(int *)(&DAT_100102a0 + uVar12 * 4) + local_1c4))();
                  return;
                }
                pbStack_284 = (byte *)((uint)pbStack_284 & 0xffffff00 | (uint)*uStack_260._4_4_);
                uVar12 = 0x43;
                pbStack_290 = pbStack_258 + -1;
                goto LAB_1000f3b8;
              }
              local_298 = pbStack_290;
              pbStack_294 = (byte *)((uint)pbStack_294 & 0xffffff00 | 0x11);
              local_280 = (byte *)0x0;
              pbVar25 = uStack_260._4_4_;
            }
            else {
              local_298 = uStack_260._4_4_;
              pbStack_294 = (byte *)((uint)uStack_260._3_1_ << 0x18 | (uint)uStack_260._1_2_ << 8 |
                                    (uint)(byte)uStack_260);
              local_280 = pbStack_254;
              pbVar25 = pbStack_258;
            }
            goto LAB_1000fb0a;
          }
          uVar12 = 0x32;
          local_280 = extraout_ECX;
          pbVar25 = pbVar24;
        }
        else {
          uVar16 = (uint)uStack_260._1_3_;
          local_298 = uStack_260._4_4_;
          local_280 = pbStack_254;
          pbVar25 = pbStack_258;
        }
        pbStack_294 = (byte *)(uVar16 << 8 | uVar12);
        goto LAB_1000fb0a;
      }
      if (bVar3 < bStack_73) {
        if (uVar12 - 1 < 0xc) {
                    /* WARNING: Could not recover jumptable at 0x1000f1a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(*(int *)(&DAT_10010270 + (uVar12 - 1) * 4) + local_1c4))();
          return;
        }
        local_1d0 = pbStack_d0;
        pbStack_1cc = pbStack_cc;
        FUN_100110d3((undefined1 *)&uStack_260,(int *)&local_1d0,(uint)(byte)(bVar3 - 1));
        pbVar24 = pbStack_2c;
        pbVar18 = pbStack_30;
        uVar13 = (uint)(byte)uStack_260;
        if (uVar13 != 0xff) goto LAB_1000fd60;
        pbVar25 = local_1d0;
        if (pbStack_1cc == (byte *)0x0) {
LAB_1000fe0b:
          local_280 = (byte *)0x0;
          pbStack_294 = (byte *)((uint)pbStack_294 & 0xffffff00 | 0x11);
          goto LAB_1000fd84;
        }
        uVar28 = (uint)*local_1d0;
        if (uVar28 == 0) {
          pbStack_294 = (byte *)((uint)pbStack_294 & 0xffffff00 | uVar12);
          uVar12 = 0x3c;
        }
        else if (uVar28 == 1) {
          FUN_100122df((char *)&uStack_260,&pbStack_30);
          uVar13 = (uint)(byte)uStack_260;
          if (uVar13 != 0xff) goto LAB_1000fd60;
          pbStack_294 = pbStack_258;
          pbStack_284 = (byte *)((uint)pbStack_284 & 0xffffff00 | uVar12);
          uVar12 = 0x3d;
          pbStack_290 = pbStack_254;
        }
        else {
          while (bVar30 = uVar28 != 0, uVar28 = uVar28 - 1, bVar30) {
            FUN_100122df((char *)&uStack_260,&pbStack_30);
            uVar13 = (uint)(byte)uStack_260;
            if (uVar13 != 0xff) goto LAB_1000fd60;
          }
          pbVar25 = pbVar18;
          if (pbVar24 < pbStack_30 + -(int)pbVar18) goto LAB_1000fe0b;
          pbStack_294 = pbVar18;
          pbStack_284 = (byte *)((uint)pbStack_284 & 0xffffff00 | uVar12);
          uVar12 = 0x3e;
          pbStack_290 = pbStack_30 + -(int)pbVar18;
        }
      }
      else {
        pbStack_294 = (byte *)((uint)pbStack_294 & 0xffffff00 | uVar12);
        uVar12 = 0x2f;
      }
LAB_1000f3b8:
      local_298 = (byte *)0x0;
      ppbVar17 = &pbStack_1a0;
      puVar27 = auStack_248;
      for (iVar26 = 0x58; iVar26 != 0; iVar26 = iVar26 + -1) {
        *puVar27 = *(undefined1 *)ppbVar17;
        ppbVar17 = (byte **)((int)ppbVar17 + 1);
        puVar27 = puVar27 + 1;
      }
      uStack_260 = (ulonglong)uVar12;
      pbStack_258 = pbStack_294;
      pbStack_254 = pbStack_290;
      pbStack_250 = pbStack_284;
      pbStack_24c = local_1ec;
      if (0x2e < uVar12) {
                    /* WARNING: Could not recover jumptable at 0x1000f426. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(*(int *)(&UNK_100102b0 + (uVar12 - 0x2f) * 4) + local_1c4))();
        return;
      }
      FUN_10012272(&uStack_94,(undefined1 *)&uStack_260);
      pbVar24 = pbStack_284;
    } while( true );
  }
  goto LAB_1000ed98;
LAB_1000fd60:
  pbStack_294 = (byte *)((uint)uStack_260._3_1_ << 0x18 | (uint)uStack_260._1_2_ << 8 | uVar13);
  pbStack_290 = uStack_260._4_4_;
  local_280 = pbStack_254;
  pbVar25 = pbStack_258;
LAB_1000fd84:
  local_298 = pbStack_290;
LAB_1000fb0a:
  pbVar18 = pbStack_1e0;
  pbStack_30 = (byte *)0x1;
  pbStack_2c = (byte *)0x0;
  local_1ec = local_280;
  local_278 = (uint)pbStack_294 >> 8;
  pbStack_290 = local_298;
  if ((char)pbStack_294 != -1) {
    piVar20 = piStack_1d8;
    pbVar18 = pbStack_1d4;
    local_28c = pbStack_294;
    goto LAB_10010125;
  }
  if (local_298 == (byte *)0x0) goto LAB_1000fe80;
  uVar31 = uStack_ac;
  if (pbVar25[0x3b] == 0) {
    local_298 = *(byte **)pbVar25;
    iVar26 = *(int *)(pbVar25 + 4);
    uVar6 = *(undefined4 *)(pbVar25 + 0x14);
    uVar7 = *(undefined4 *)(pbVar25 + 0x10);
    uVar8 = *(undefined4 *)(pbVar25 + 0x18);
    pbVar24 = *(byte **)(pbVar25 + 0x20);
    if (((pbStack_1e0 == (byte *)0x0) ||
        (puVar1 = puStack_1e4 + (int)pbStack_1e0 * 6 + -6, puVar1 == (undefined4 *)0x0)) ||
       (puVar1[1] != iVar26 || (byte *)*puVar1 != local_298)) {
      if (pbStack_1e0 == pbStack_1e8) {
        FUN_10010655((uint *)&pbStack_1e8);
      }
      puStack_1e4[(int)pbVar18 * 6 + 1] = iVar26;
      puStack_1e4[(int)pbVar18 * 6] = local_298;
      puStack_1e4[(int)pbVar18 * 6 + 3] = uVar6;
      puStack_1e4[(int)pbVar18 * 6 + 2] = uVar7;
      puStack_1e4[(int)pbVar18 * 6 + 4] = uVar8;
      puStack_1e4[(int)pbVar18 * 6 + 5] = pbVar24;
      pbStack_1e0 = pbVar18 + 1;
      pbVar24 = pbVar18 + 1;
      uVar31 = uStack_ac;
    }
    else {
      puStack_1e4[(int)pbStack_1e0 * 6 + -3] = uVar6;
      puStack_1e4[(int)pbStack_1e0 * 6 + -4] = uVar7;
      puStack_1e4[(int)pbStack_1e0 * 6 + -2] = uVar8;
      puStack_1e4[(int)pbStack_1e0 * 6 + -1] = pbVar24;
    }
  }
  else {
    pbVar24 = pbVar25;
    if (pbStack_1e0 != (byte *)0x0) {
      pbVar18 = *(byte **)pbVar25;
      pbVar24 = *(byte **)(pbVar25 + 4);
      pbVar5 = (byte *)*puStack_1e4;
      local_298 = (byte *)puStack_1e4[1];
      pbStack_1a0 = (byte *)0x0;
      pbStack_19c = &DAT_00000008;
      pbStack_198 = (byte *)0x0;
      FUN_10004c3d((int)&pbStack_1a0,(int)&pbStack_1e8,3);
      if (local_298 < pbVar24 || (uint)((int)local_298 - (int)pbVar24) < (uint)(pbVar5 < pbVar18)) {
        uStack_260 = CONCAT44(pbStack_19c,pbStack_1a0);
        pbStack_258 = pbStack_198;
        if (pbStack_198 < pbStack_1a0) {
          FUN_100109fc((uint *)&uStack_260,(uint)pbStack_198,8,0x18);
        }
        pbVar11 = pbStack_1d4;
        pbVar10 = pbStack_258;
        iVar26 = (int)uStack_260._4_4_;
        if (pbStack_1d4 == pbStack_1dc) {
          FUN_10010655((uint *)&pbStack_1dc);
        }
        piStack_1d8[(int)pbVar11 * 6] = iVar26;
        piStack_1d8[(int)pbVar11 * 6 + 1] = (int)pbVar10;
        piStack_1d8[(int)pbVar11 * 6 + 3] = (int)local_298;
        piStack_1d8[(int)pbVar11 * 6 + 2] = (int)pbVar5;
        piStack_1d8[(int)pbVar11 * 6 + 5] = (int)pbVar24;
        piStack_1d8[(int)pbVar11 * 6 + 4] = (int)pbVar18;
        pbStack_1d4 = pbVar11 + 1;
        pbVar24 = pbVar18;
        uVar31 = uStack_ac;
      }
      else {
        FUN_10010645((int)pbStack_1a0,pbStack_19c);
        uVar31 = uStack_ac;
      }
    }
  }
  uVar12 = uStack_36 >> 8 & 0xff;
  pbStack_284 = pbVar25;
  goto LAB_1000f0dc;
LAB_1000fe80:
  piVar20 = piStack_1d8;
  pbStack_294 = pbStack_1d4;
  if ((byte *)0x1 < pbStack_1d4) {
    if (pbStack_1d4 < (byte *)0x15) {
      iVar26 = (int)pbStack_1d4 * 0x18;
      piVar29 = piStack_1d8;
      while( true ) {
        piVar29 = piVar29 + 6;
        iVar26 = iVar26 + -0x18;
        if (iVar26 == 0) break;
        FUN_1001141c((undefined8 *)piVar20,(undefined8 *)piVar29);
      }
    }
    else {
      FUN_100104cb((undefined8 *)piStack_1d8,(uint)pbStack_1d4);
    }
  }
  pbStack_1c0 = (byte *)0x0;
  piStack_1bc = (int *)&DAT_00000004;
  pbStack_1b8 = (byte *)0x0;
  puVar14 = FUN_100105f3((uint *)&local_140,0,0);
  if (puVar14 == (uint *)0x0) {
    ppbVar17 = (byte **)&uStack_260;
    FUN_10001ce7((undefined8 *)ppbVar17,(void *)0x1,0);
LAB_1000ff9d:
    FUN_10010948((uint *)&pbStack_1c0,(undefined8 *)ppbVar17);
    iVar26 = 0;
    uVar12 = 1;
    while( true ) {
      puVar14 = FUN_100105f3((uint *)&local_140,uVar12,iVar26);
      if (puVar14 == (uint *)0x0) break;
      FUN_10010665((byte *)&uStack_260,param_3,param_4,(int *)puVar14,(int)&local_140);
      if ((byte)uStack_260 != 0xff) {
        local_298 = uStack_260._4_4_;
        pbStack_290 = pbStack_1c0;
        pbVar18 = pbStack_1b8;
        piVar29 = piStack_1bc;
        goto LAB_1001010d;
      }
      pbStack_1a0 = uStack_260._4_4_;
      pbStack_19c = pbStack_258;
      pbStack_198 = pbStack_254;
      FUN_10010948((uint *)&pbStack_1c0,(undefined8 *)&pbStack_1a0);
      bVar30 = 0xfffffffe < uVar12;
      uVar12 = uVar12 + 1;
      iVar26 = iVar26 + (uint)bVar30;
    }
    uStack_260._0_4_ = pbStack_1c0;
    uStack_260._4_4_ = (byte *)piStack_1bc;
    pbStack_258 = pbStack_1b8;
    local_28c = pbStack_1b8;
    if (pbStack_1b8 < pbStack_1c0) {
      FUN_100109fc((uint *)&uStack_260,(uint)pbStack_1b8,4,0xc);
      local_28c = pbStack_258;
    }
    piVar20 = (int *)uStack_260._4_4_;
    uStack_260 = CONCAT44(piStack_1d8,pbStack_1dc);
    pbStack_258 = pbStack_1d4;
    if (pbStack_1d4 < pbStack_1dc) {
      FUN_100109fc((uint *)&uStack_260,(uint)pbStack_1d4,8,0x18);
    }
    pbVar25 = pbStack_258;
    local_278 = (uint)local_28c >> 8;
    local_298 = uStack_260._4_4_;
    FUN_1001097f((int)&local_140);
    FUN_10010645((int)pbStack_1e8,puStack_1e4);
    iVar26 = 0;
  }
  else {
    FUN_10010665((byte *)&uStack_260,param_3,param_4,(int *)puVar14,(int)&local_140);
    if ((byte)uStack_260 == 0xff) {
      ppbVar17 = &local_1d0;
      local_1d0 = uStack_260._4_4_;
      pbStack_1cc = pbStack_258;
      pbStack_1c8 = pbStack_254;
      goto LAB_1000ff9d;
    }
    local_298 = uStack_260._4_4_;
    pbStack_290 = (byte *)0x0;
    pbVar18 = (byte *)0x0;
    piVar29 = (int *)&DAT_00000004;
LAB_1001010d:
    local_280 = pbStack_254;
    pbVar25 = pbStack_258;
    local_28c = (byte *)(uint)(byte)uStack_260;
    local_278 = (uint)uStack_260._1_3_;
    FUN_1001047f(piVar29,(int)pbVar18);
    FUN_10001c40((int)pbStack_290,piVar29,4,0xc);
    pbVar18 = pbStack_294;
LAB_10010125:
    pbStack_294 = pbVar18;
    FUN_1001097f((int)&local_140);
    FUN_10010645((int)pbStack_1e8,puStack_1e4);
    FUN_1001049d((int)piVar20,(int)pbStack_294);
    FUN_10001c40((int)pbStack_1dc,piVar20,8,0x18);
    iVar26 = 1;
  }
  local_140 = param_2;
  if (*param_2 != 2) {
    uStack_130 = (uint)local_28c & 0xff | local_278 << 8;
    pbStack_12c = local_298;
    pbStack_124 = local_280;
    iStack_138 = iVar26;
    piStack_134 = piVar20;
    pbStack_128 = pbVar25;
    FUN_1001041f((int)&local_140);
    FUN_10002253("reentrant initC:\\Users\\cid63\\.rustup\\toolchains\\nightly-x86_64-pc-windows-gnu\\lib\\rustlib\\src\\rust\\library\\core\\src\\cell\\once.rs"
                 ,0x1d,&DAT_1004d200);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  FUN_1001040f(param_2);
  *param_2 = iVar26;
  param_2[1] = (int)piVar20;
  param_2[2] = (uint)local_28c & 0xff | local_278 << 8;
  param_2[3] = (int)local_298;
  param_2[4] = (int)pbVar25;
  param_2[5] = (int)local_280;
  iStack_138 = 2;
  FUN_1001041f((int)&local_140);
  iVar26 = *param_2;
  param_1 = local_1b4;
LAB_1000ed98:
  piVar20 = param_2 + iVar26 + 1;
  if (iVar26 == 1) {
    uVar31 = *(undefined8 *)piVar20;
    param_1[1] = *(undefined8 *)(piVar20 + 2);
    *param_1 = uVar31;
  }
  else {
    *(int **)((int)param_1 + 4) = piVar20;
    *(undefined1 *)param_1 = 0xff;
  }
  return;
}



