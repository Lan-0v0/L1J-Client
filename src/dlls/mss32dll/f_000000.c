/* ===== 21101000  FUN_21101000  size=108 ===== */

void FUN_21101000(undefined4 param_1)

{
  ULONG_PTR local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_2114bef0;
  puStack_10 = &LAB_21132d40;
  local_14 = ExceptionList;
  local_1c = &stack0xffffffc8;
  local_2c = 0x1000;
  local_28 = param_1;
  local_20 = 0;
  local_8 = 0;
  ExceptionList = &local_14;
  RaiseException(0x406d1388,0,4,&local_2c);
  ExceptionList = local_14;
  return;
}



/* ===== 21101080  _AIL_get_preference@4  size=14 ===== */

undefined4 _AIL_get_preference_4(int param_1)

{
                    /* 0x1080  102  _AIL_get_preference@4 */
  return (&DAT_21156660)[param_1];
}



/* ===== 21101090  FUN_21101090  size=324 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_21101090(void)

{
  DAT_21156664 = 0x40;
  _DAT_21156668 = 500;
  DAT_21156660 = 0x83;
  DAT_211566dc = 1;
  DAT_211566e8 = 8;
  DAT_211566ec = 0x60;
  DAT_2115668c = 0xc000;
  DAT_21156698 = 0x2000;
  DAT_21156714 = 100;
  DAT_211566f4 = 0;
  _DAT_211566a0 = 0x8000;
  DAT_2115669c = 0;
  DAT_21156708 = 8;
  DAT_211566f0 = 0;
  _DAT_211566a4 = 0xac44;
  DAT_211566f8 = 0;
  DAT_21156684 = 0;
  _DAT_21156704 = 0xfa;
  _DAT_2115670c = 1;
  _DAT_21156718 = 0;
  DAT_21156688 = 0x600;
  DAT_2115666c = 0x78;
  DAT_21156670 = 8;
  DAT_21156674 = 0x7f;
  DAT_21156678 = 1;
  DAT_2115667c = 0;
  DAT_21156680 = 2;
  DAT_21156690 = 5;
  DAT_21156694 = 0x10;
  DAT_211566a8 = 0;
  DAT_21156710 = 1;
  _DAT_211566b0 = 0x78;
  DAT_211566b4 = 0x40;
  DAT_211566b8 = 0;
  DAT_211566bc = 1;
  _DAT_211566c0 = 0;
  DAT_211566c4 = 1;
  DAT_211566cc = 1;
  DAT_211566d0 = 1;
  DAT_211566fc = 0x8000;
  DAT_21156720 = 0;
  return;
}



/* ===== 211011e0  FUN_211011e0  size=421 ===== */

void FUN_211011e0(void)

{
  int iVar1;
  uint local_c;
  uint local_8;
  code *local_4;
  
  FUN_21101090();
  _RIB_load_static_provider_library_8(0x2112c6b0);
  _RIB_load_application_providers_4("*.mix");
  local_8 = 0;
  iVar1 = _RIB_enumerate_providers_12((byte *)"MSS mixer services",&local_8,&local_c);
  while (iVar1 != 0) {
    iVar1 = RIB_request_interface_entry(local_c,"MSS mixer services",0,"MIXER_startup",&local_4);
    if (iVar1 == 0) {
      (*local_4)();
    }
    iVar1 = _RIB_enumerate_providers_12((byte *)"MSS mixer services",&local_8,&local_c);
  }
  _RIB_load_application_providers_4("*.asi");
  local_8 = 0;
  iVar1 = _RIB_enumerate_providers_12((byte *)"ASI codec",&local_8,&local_c);
  while (iVar1 != 0) {
    iVar1 = RIB_request_interface_entry(local_c,"ASI codec",0,"ASI_startup",&local_4);
    if (iVar1 == 0) {
      (*local_4)();
    }
    iVar1 = _RIB_enumerate_providers_12((byte *)"ASI codec",&local_8,&local_c);
  }
  _RIB_load_application_providers_4("*.m3d");
  local_8 = 0;
  iVar1 = _RIB_enumerate_providers_12((byte *)"MSS 3D audio services",&local_8,&local_c);
  while (iVar1 != 0) {
    iVar1 = RIB_request_interface_entry(local_c,"MSS 3D audio services",0,"M3D_startup",&local_4);
    if (iVar1 == 0) {
      (*local_4)();
    }
    iVar1 = _RIB_enumerate_providers_12((byte *)"MSS 3D audio services",&local_8,&local_c);
  }
  DAT_211591d8 = 0;
  _RIB_load_application_providers_4("*.flt");
  local_8 = 0;
  iVar1 = _RIB_enumerate_providers_12((byte *)"MSS pipeline filter",&local_8,&local_c);
  while (iVar1 != 0) {
    iVar1 = RIB_request_interface_entry(local_c,"MSS pipeline filter",0,"FLT_startup",&local_4);
    if (iVar1 == 0) {
      (*local_4)();
    }
    iVar1 = _RIB_enumerate_providers_12((byte *)"MSS pipeline filter",&local_8,&local_c);
  }
  return;
}



/* ===== 21101390  FUN_21101390  size=309 ===== */

void FUN_21101390(void)

{
  int iVar1;
  DWORD DVar2;
  DWORD DVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  DVar2 = _AIL_ms_count_0();
  DAT_2115948c = DAT_211566a8;
  if ((DAT_211566a8 == 0) || (DVar3 = SuspendThread(DAT_21156654), DVar3 != 0xffffffff)) {
    LOCK();
    DAT_211591c8 = DAT_211591c8 + 1;
    UNLOCK();
    if ((DAT_211591bc != 0) && ((DAT_211591c0 < 1 && (DAT_211591c8 == 1)))) {
      LOCK();
      DAT_211591b0 = DAT_211591b0 + 1;
      UNLOCK();
      iVar8 = DAT_2115665c;
      if (DAT_211591c4 != 0) {
        uVar4 = DVar2 - DAT_211591c4;
        if (DAT_211591cc < uVar4) {
          DAT_211591cc = uVar4;
        }
        if (100 < uVar4) {
          uVar4 = 100;
        }
        iVar8 = uVar4 * 1000;
      }
      DAT_21159488 = 0;
      iVar9 = DAT_211591bc;
      DAT_211591c4 = DVar2;
      if (0 < DAT_21156658) {
        do {
          iVar7 = DAT_21159488;
          piVar5 = (int *)(DAT_21159488 * 0x1c + iVar9);
          if (*piVar5 == 2) {
            iVar1 = piVar5[3];
            piVar5[3] = iVar1 + iVar8;
            iVar6 = piVar5[4];
            if (iVar6 <= iVar1 + iVar8) {
              do {
                piVar5[3] = piVar5[3] - iVar6;
                (*(code *)piVar5[1])(piVar5[2]);
                piVar5 = (int *)(DAT_21159488 * 0x1c + DAT_211591bc);
                iVar7 = DAT_21159488;
                iVar9 = DAT_211591bc;
                if (*(int *)(DAT_21159488 * 0x1c + DAT_211591bc) != 2) break;
                iVar6 = piVar5[4];
              } while (iVar6 <= piVar5[3]);
            }
          }
          DAT_21159488 = iVar7 + 1;
        } while (DAT_21159488 < DAT_21156658);
      }
      LOCK();
      DAT_211591b0 = DAT_211591b0 + -1;
      UNLOCK();
    }
    LOCK();
    DAT_211591c8 = DAT_211591c8 + -1;
    UNLOCK();
    if (DAT_2115948c != 0) {
      ResumeThread(DAT_21156654);
    }
  }
  return;
}



/* ===== 211014d0  FUN_211014d0  size=172 ===== */

undefined4 FUN_211014d0(void)

{
  DWORD DVar1;
  HANDLE local_8;
  HANDLE local_4;
  
  local_8 = DAT_21156548;
  local_4 = DAT_21159230;
  DVar1 = WaitForSingleObject(DAT_21156548,DAT_21156690);
  if (DVar1 != 0x102) {
    return 0;
  }
  do {
    if (DAT_21156710 == 0) {
      FUN_21101390();
    }
    else {
      DVar1 = WaitForSingleObject(DAT_21159230,1);
      if (DVar1 != 0) {
        DVar1 = WaitForMultipleObjects(2,&local_8,0,0xffffffff);
        if (DVar1 == 0) {
          return 0;
        }
        if (DVar1 != 1) goto LAB_21101552;
      }
      FUN_21101390();
      ReleaseMutex(DAT_21159230);
    }
LAB_21101552:
    DVar1 = WaitForSingleObject(DAT_21156548,DAT_21156690);
    if (DVar1 != 0x102) {
      return 0;
    }
  } while( true );
}



/* ===== 21101580  FUN_21101580  size=652 ===== */

void FUN_21101580(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint local_c;
  uint local_8;
  code *local_4;
  
  iVar2 = DAT_211591b8;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x1d4);
    _AIL_close_XMIDI_driver_4(iVar2);
    iVar2 = iVar1;
  }
  local_8 = 0;
  iVar2 = _RIB_enumerate_providers_12((byte *)"MSS 3D audio services",&local_8,&local_c);
  while (iVar2 != 0) {
    iVar2 = RIB_request_interface_entry(local_c,"MSS 3D audio services",0,"M3D_shutdown",&local_4);
    if (iVar2 == 0) {
      (*local_4)();
    }
    iVar2 = _RIB_enumerate_providers_12((byte *)"MSS 3D audio services",&local_8,&local_c);
  }
  LOCK();
  DAT_211591c0 = DAT_211591c0 + 1;
  UNLOCK();
  iVar2 = DAT_211591b4;
  while (iVar2 != 0) {
    DAT_2115922c = DAT_2115922c + 1;
    iVar1 = *(int *)(iVar2 + 0xcc);
    if (((DAT_21159224 != 0) &&
        (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)))) &&
       (iVar3 = FUN_21112290(), iVar3 != 0)) {
      _fprintf(DAT_2115c0fc,"AIL_close_digital_driver(0x%lX)\r\n",iVar2);
    }
    FUN_2112f250();
    DAT_2115922c = DAT_2115922c + -1;
    iVar2 = iVar1;
  }
  local_8 = 0;
  iVar2 = _RIB_enumerate_providers_12((byte *)"MSS pipeline filter",&local_8,&local_c);
  while (iVar2 != 0) {
    iVar2 = RIB_request_interface_entry(local_c,"MSS pipeline filter",0,"FLT_shutdown",&local_4);
    if (iVar2 == 0) {
      (*local_4)();
    }
    iVar2 = _RIB_enumerate_providers_12((byte *)"MSS pipeline filter",&local_8,&local_c);
  }
  local_8 = 0;
  iVar2 = _RIB_enumerate_providers_12((byte *)"ASI codec",&local_8,&local_c);
  while (iVar2 != 0) {
    iVar2 = RIB_request_interface_entry(local_c,"ASI codec",0,"ASI_shutdown",&local_4);
    if (iVar2 == 0) {
      (*local_4)();
    }
    iVar2 = _RIB_enumerate_providers_12((byte *)"ASI codec",&local_8,&local_c);
  }
  local_8 = 0;
  iVar2 = _RIB_enumerate_providers_12((byte *)"MSS mixer services",&local_8,&local_c);
  while (iVar2 != 0) {
    iVar2 = RIB_request_interface_entry(local_c,"MSS mixer services",0,"MIXER_shutdown",&local_4);
    if (iVar2 == 0) {
      (*local_4)();
    }
    iVar2 = _RIB_enumerate_providers_12((byte *)"MSS mixer services",&local_8,&local_c);
  }
  RIB_free_provider_library(0);
  if (DAT_211591bc != (int *)0x0) {
    _AIL_release_all_timers_0();
    iVar2 = 0;
    piVar4 = DAT_211591bc;
    if (0 < DAT_21156658) {
      do {
        if (*piVar4 != 0) goto LAB_211017ff;
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 7;
      } while (iVar2 < DAT_21156658);
    }
    if (DAT_211591d0 != (HANDLE)0x0) {
      SetEvent(DAT_21156548);
      WaitForSingleObject(DAT_211591d0,0xffffffff);
      CloseHandle(DAT_211591d0);
      CloseHandle(DAT_21156548);
      DAT_211591d0 = (HANDLE)0x0;
    }
    _AIL_mem_free_lock_4((int)DAT_211591bc);
    DAT_211591bc = (int *)0x0;
  }
LAB_211017ff:
  LOCK();
  DAT_211591c0 = DAT_211591c0 + -1;
  UNLOCK();
  return;
}



/* ===== 21101810  _AIL_lock@0  size=8 ===== */

void _AIL_lock_0(void)

{
                    /* 0x1810  110  _AIL_lock@0 */
  LOCK();
  DAT_211591c0 = DAT_211591c0 + 1;
  UNLOCK();
  return;
}



/* ===== 21101820  _AIL_unlock@0  size=8 ===== */

void _AIL_unlock_0(void)

{
                    /* 0x1820  324  _AIL_unlock@0 */
  LOCK();
  DAT_211591c0 = DAT_211591c0 + -1;
  UNLOCK();
  return;
}



/* ===== 21101830  _AIL_lock_mutex@0  size=60 ===== */

void _AIL_lock_mutex_0(void)

{
                    /* 0x1830  112  _AIL_lock_mutex@0 */
  if (DAT_21156710 != 0) {
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
    WaitForSingleObject(DAT_21159230,0xffffffff);
  }
  return;
}



/* ===== 21101870  _AIL_unlock_mutex@0  size=22 ===== */

void _AIL_unlock_mutex_0(void)

{
                    /* 0x1870  325  _AIL_unlock_mutex@0 */
  if (DAT_21156710 != 0) {
    ReleaseMutex(DAT_21159230);
  }
  return;
}



/* ===== 21101890  FUN_21101890  size=273 ===== */

int FUN_21101890(undefined4 param_1)

{
  DWORD DVar1;
  int iVar2;
  DWORD local_4;
  
  if (DAT_211591bc == 0) {
    DAT_21156658 = DAT_21156694;
    iVar2 = _AIL_mem_alloc_lock_4(DAT_21156694 * 0x1c);
    DVar1 = DAT_21156658;
    if (iVar2 == 0) {
      DAT_211591bc = iVar2;
      return -1;
    }
    local_4 = 0;
    DAT_211591bc = iVar2;
    if (0 < (int)DAT_21156658) {
      do {
        *(undefined4 *)(local_4 * 0x1c + iVar2) = 0;
        local_4 = local_4 + 1;
      } while ((int)local_4 < (int)DVar1);
    }
    DAT_21156548 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_211591d0 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_211014d0,(LPVOID)0x0,0,&local_4);
    FUN_21101000("MSS Timer");
    SetThreadPriority(DAT_211591d0,0xf);
  }
  iVar2 = DAT_211591bc;
  local_4 = 0;
  if (0 < (int)DAT_21156658) {
    do {
      if (*(int *)(local_4 * 0x1c + DAT_211591bc) == 0) break;
      local_4 = local_4 + 1;
    } while ((int)local_4 < (int)DAT_21156658);
  }
  if (local_4 == DAT_21156658) {
    return -1;
  }
  *(undefined4 *)(local_4 * 0x1c + DAT_211591bc) = 1;
  *(undefined4 *)(local_4 * 0x1c + 4 + iVar2) = param_1;
  *(undefined4 *)(local_4 * 0x1c + 0x10 + iVar2) = 10000;
  *(undefined4 *)(local_4 * 0x1c + 0xc + iVar2) = 0;
  return local_4;
}



/* ===== 211019b0  _AIL_get_timer_highest_delay@0  size=31 ===== */

int _AIL_get_timer_highest_delay_0(void)

{
  int iVar1;
  
                    /* 0x19b0  103  _AIL_get_timer_highest_delay@0 */
  if (DAT_211591cc < DAT_21156690) {
    return 0;
  }
  iVar1 = DAT_211591cc - DAT_21156690;
  DAT_211591cc = 0;
  return iVar1;
}



/* ===== 211019d0  FUN_211019d0  size=215 ===== */

HWND FUN_211019d0(void)

{
  DWORD DVar1;
  HMODULE pHVar2;
  BOOL BVar3;
  HWND hWnd;
  HMODULE pHVar4;
  uint uVar5;
  DWORD local_4;
  
  DVar1 = GetCurrentProcessId();
  pHVar2 = GetModuleHandleA((LPCSTR)0x0);
  if ((DAT_211591ac == (HWND)0x0) || (BVar3 = IsWindow(DAT_211591ac), BVar3 == 0)) {
    DAT_211591ac = (HWND)0x0;
    for (hWnd = GetTopWindow((HWND)0x0); hWnd != (HWND)0x0; hWnd = GetWindow(hWnd,2)) {
      GetWindowThreadProcessId(hWnd,&local_4);
      if (local_4 == DVar1) {
        pHVar4 = (HMODULE)GetWindowLongA(hWnd,-6);
        if ((pHVar4 == pHVar2) && (uVar5 = GetWindowLongA(hWnd,-0x10), (uVar5 & 0x40000000) == 0)) {
          DAT_211591ac = hWnd;
        }
        if (DAT_211591ac == (HWND)0x0) {
          DAT_211591ac = hWnd;
        }
      }
    }
    if ((DAT_211591ac == (HWND)0x0) && (DAT_211591ac = GetActiveWindow(), DAT_211591ac == (HWND)0x0)
       ) {
      DAT_211591ac = GetForegroundWindow();
      return DAT_211591ac;
    }
  }
  return DAT_211591ac;
}



/* ===== 21101ab0  FUN_21101ab0  size=263 ===== */

undefined4 FUN_21101ab0(void)

{
  char *pcVar1;
  char cVar2;
  HMODULE in_EAX;
  char *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  CHAR local_110 [272];
  
  GetModuleFileNameA(in_EAX,&DAT_21156550,0x10f);
  pcVar1 = &DAT_21156550;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  for (pcVar3 = pcVar3 + -0x21156550;
      ((pcVar3 != (char *)0x0 && (pcVar3[0x21156550] != '\\')) && (pcVar3[0x21156550] != ':'));
      pcVar3 = pcVar3 + -1) {
  }
  pcVar3[0x21156550] = '\0';
  GetWindowsDirectoryA(local_110,0x10f);
  iVar6 = 0x10f;
  iVar5 = 0;
  do {
    cVar4 = (&DAT_21156550)[iVar5];
    if (('`' < cVar4) && (cVar4 < '{')) {
      cVar4 = cVar4 + -0x20;
    }
    cVar2 = local_110[iVar5];
    if (('`' < cVar2) && (cVar2 < '{')) {
      cVar2 = cVar2 + -0x20;
    }
    if ((cVar4 < cVar2) || (cVar2 < cVar4)) {
      GetSystemDirectoryA(local_110,0x10f);
      iVar6 = 0x10f;
      iVar5 = 0;
      goto LAB_21101b60;
    }
    if (cVar4 == '\0') break;
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  goto LAB_21101b8f;
  while( true ) {
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) break;
LAB_21101b60:
    cVar4 = (&DAT_21156550)[iVar5];
    if (('`' < cVar4) && (cVar4 < '{')) {
      cVar4 = cVar4 + -0x20;
    }
    cVar2 = local_110[iVar5];
    if (('`' < cVar2) && (cVar2 < '{')) {
      cVar2 = cVar2 + -0x20;
    }
    if ((cVar4 < cVar2) || (cVar2 < cVar4)) {
      return 1;
    }
    if (cVar4 == '\0') break;
  }
LAB_21101b8f:
  MessageBoxA((HWND)0x0,
              "The MSS DLL file is installed in the Windows or Windows system directory - it must be installed in the application directory."
              ,"Miles Error",0x10);
  return 0;
}



/* ===== 21101bc0  _DllMain@12  size=63 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 _DllMain_12(HMODULE param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
                    /* 0x1bc0  340  _DllMain@12 */
  _DAT_2115671c = param_1;
  if (param_2 != 1) {
    return 1;
  }
  DisableThreadLibraryCalls(param_1);
  FUN_21101090();
  iVar1 = FUN_21101ab0();
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = FUN_21112090();
  return uVar2;
}



/* ===== 21101c00  FUN_21101c00  size=274 ===== */

undefined4 FUN_21101c00(int *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  int unaff_EDI;
  bool bVar5;
  
  pbVar4 = (byte *)(param_1 + 1);
  if ((char)param_1[1] == '\0') {
    if (param_1[0x41] != *(int *)(unaff_EDI + 0x11c)) {
      return 0;
    }
    if (*param_1 != *(int *)(unaff_EDI + 0x18)) {
      return 0;
    }
    pbVar4 = (byte *)(unaff_EDI + 0x9c);
    pbVar2 = (byte *)(param_1 + 0x21);
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) goto LAB_21101cf9;
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_21101cf9;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
  }
  else {
    if (param_1[0x41] != *(int *)(unaff_EDI + 0x11c)) {
      return 0;
    }
    if (*param_1 != *(int *)(unaff_EDI + 0x18)) {
      return 0;
    }
    pbVar2 = (byte *)(unaff_EDI + 0x1c);
    do {
      bVar1 = *pbVar4;
      bVar5 = bVar1 < *pbVar2;
      if (bVar1 != *pbVar2) {
LAB_21101cbc:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_21101cc1;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar5 = bVar1 < pbVar2[1];
      if (bVar1 != pbVar2[1]) goto LAB_21101cbc;
      pbVar4 = pbVar4 + 2;
      pbVar2 = pbVar2 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_21101cc1:
    if (iVar3 != 0) {
      return 0;
    }
    pbVar4 = (byte *)(unaff_EDI + 0x9c);
    pbVar2 = (byte *)(param_1 + 0x21);
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) goto LAB_21101cf9;
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_21101cf9;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
  }
LAB_21101cfe:
  if (iVar3 != 0) {
    return 0;
  }
  return 1;
LAB_21101cf9:
  iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
  goto LAB_21101cfe;
}



/* ===== 21101d20  FUN_21101d20  size=163 ===== */

void FUN_21101d20(void)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int *piVar3;
  
  *unaff_ESI = 0x80;
  iVar1 = _AIL_mem_alloc_lock_4(0x9400);
  unaff_ESI[0x203] = iVar1;
  iVar1 = 0;
  if (0 < *unaff_ESI) {
    iVar2 = 0;
    do {
      *(int *)(unaff_ESI[0x203] + iVar2 + 4) = unaff_ESI[0x203] + iVar2 + -0x128;
      *(int *)(unaff_ESI[0x203] + iVar2) = (int)((int *)(unaff_ESI[0x203] + iVar2) + 0x4a);
      *(undefined4 *)(unaff_ESI[0x203] + 0x14 + iVar2) = 0xffffffff;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x128;
    } while (iVar1 < *unaff_ESI);
  }
  *(undefined4 *)(unaff_ESI[0x203] + 4) = 0;
  *(undefined4 *)(*unaff_ESI * 0x128 + -0x128 + unaff_ESI[0x203]) = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = unaff_ESI[0x203];
  piVar3 = unaff_ESI + 3;
  for (iVar1 = 0x200; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  return;
}



/* ===== 21101dd0  FUN_21101dd0  size=63 ===== */

void __fastcall FUN_21101dd0(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[0x203] != 0) {
    iVar1 = unaff_ESI[1];
    while (iVar1 != 0) {
      FUN_211021a0(param_1,(int)unaff_ESI);
      param_1 = extraout_ECX;
      iVar1 = unaff_ESI[1];
    }
    *unaff_ESI = 0;
    _AIL_mem_free_lock_4(unaff_ESI[0x203]);
    unaff_ESI[0x203] = 0;
  }
  return;
}



/* ===== 21101e10  FUN_21101e10  size=141 ===== */

int __thiscall FUN_21101e10(void *this,int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  bool bVar7;
  
  iVar4 = 0;
  if (0 < *(int *)this) {
    piVar6 = (int *)(*(int *)((int)this + 0x80c) + 0x18);
    do {
      if ((piVar6[-1] != -1) && (param_1 == *piVar6)) {
        pbVar5 = (byte *)(piVar6 + 1);
        pbVar2 = param_2;
        do {
          bVar1 = *pbVar2;
          bVar7 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_21101e69:
            iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
            goto LAB_21101e6e;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar7 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_21101e69;
          pbVar2 = pbVar2 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
LAB_21101e6e:
        if (iVar3 == 0) {
          return iVar4 * 0x128 + *(int *)((int)this + 0x80c);
        }
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 0x4a;
    } while (iVar4 < *(int *)this);
  }
  return 0;
}



/* ===== 21101ea0  FUN_21101ea0  size=85 ===== */

int FUN_21101ea0(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int *unaff_ESI;
  
  pbVar5 = (byte *)(unaff_ESI + 0x21);
  uVar3 = 0;
  do {
    bVar1 = *pbVar5;
    uVar3 = uVar3 + bVar1;
    pbVar5 = pbVar5 + 1;
  } while (bVar1 != 0);
  iVar2 = *(int *)(param_1 + 0xc + (uVar3 & 0x1ff) * 4);
  while ((iVar2 != 0 && (iVar4 = FUN_21101c00(unaff_ESI), iVar4 == 0))) {
    iVar2 = *(int *)(iVar2 + 8);
  }
  return iVar2;
}



/* ===== 21101f00  FUN_21101f00  size=648 ===== */

int * FUN_21101f00(int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  int local_10;
  int *local_c;
  
  piVar14 = param_1;
  pbVar10 = (byte *)(param_2 + 0x21);
  uVar3 = 0;
  do {
    bVar1 = *pbVar10;
    uVar3 = uVar3 + bVar1;
    pbVar10 = pbVar10 + 1;
  } while (bVar1 != 0);
  uVar3 = uVar3 & 0x1ff;
  if (param_1[2] == 0) {
    iVar2 = *param_1;
    local_c = (int *)param_1[0x203];
    iVar7 = iVar2 + 0x80;
    iVar4 = _AIL_mem_alloc_lock_4(iVar7 * 0x128);
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    iVar11 = iVar4 - (int)local_c;
    if (0 < iVar2) {
      piVar5 = (int *)(iVar4 + 0xc);
      local_10 = iVar2;
      do {
        piVar6 = piVar5 + -3;
        piVar12 = local_c;
        piVar13 = piVar6;
        for (iVar8 = 0x4a; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar13 = *piVar12;
          piVar12 = piVar12 + 1;
          piVar13 = piVar13 + 1;
        }
        if (piVar5[-1] != 0) {
          piVar5[-1] = piVar5[-1] + iVar11;
        }
        if (*piVar5 != 0) {
          *piVar5 = *piVar5 + iVar11;
        }
        if (*piVar6 != 0) {
          *piVar6 = *piVar6 + iVar11;
        }
        if (piVar5[-2] != 0) {
          piVar5[-2] = piVar5[-2] + iVar11;
        }
        local_c = local_c + 0x4a;
        piVar5 = piVar5 + 0x4a;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    param_1 = (int *)0x80;
    piVar5 = piVar14;
    do {
      piVar6 = piVar5 + 4;
      if (piVar5[3] != 0) {
        piVar5[3] = piVar5[3] + iVar11;
      }
      if (*piVar6 != 0) {
        *piVar6 = *piVar6 + iVar11;
      }
      if (piVar5[5] != 0) {
        piVar5[5] = piVar5[5] + iVar11;
      }
      if (piVar5[6] != 0) {
        piVar5[6] = piVar5[6] + iVar11;
      }
      param_1 = (int *)((int)param_1 + -1);
      piVar5 = piVar6;
    } while (param_1 != (int *)0x0);
    if (iVar2 < iVar7) {
      iVar8 = iVar2 * 0x128 + -0x128 + iVar4;
      iVar9 = iVar7 - iVar2;
      do {
        *(undefined4 *)(iVar8 + 0x13c) = 0xffffffff;
        *(int *)(iVar8 + 300) = iVar8;
        *(int *)(iVar8 + 0x128) = iVar8 + 0x250;
        iVar8 = iVar8 + 0x128;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    iVar2 = iVar2 * 0x128 + iVar4;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar7 * 0x128 + -0x128 + iVar4) = 0;
    DAT_2115922c = DAT_2115922c + 1;
    bVar15 = DAT_21159224 != 0;
    piVar14[1] = piVar14[1] + iVar11;
    iVar11 = piVar14[0x203];
    piVar14[2] = iVar2;
    *piVar14 = iVar7;
    if (((bVar15) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)))) &&
       (iVar7 = FUN_21112290(), iVar7 != 0)) {
      _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",iVar11);
    }
    if (iVar11 != 0) {
      (*(code *)PTR_FUN_21155bb4)(iVar11);
    }
    DAT_2115922c = DAT_2115922c + -1;
    piVar14[0x203] = iVar4;
  }
  piVar5 = (int *)piVar14[2];
  piVar14[2] = *piVar5;
  *piVar5 = piVar14[1];
  piVar5[1] = 0;
  if (piVar14[1] != 0) {
    *(int **)(piVar14[1] + 4) = piVar5;
  }
  piVar14[1] = (int)piVar5;
  piVar5[4] = uVar3;
  piVar5[2] = piVar14[uVar3 + 3];
  piVar5[3] = 0;
  if (piVar14[uVar3 + 3] != 0) {
    *(int **)(piVar14[uVar3 + 3] + 0xc) = piVar5;
  }
  piVar14[uVar3 + 3] = (int)piVar5;
  piVar5[5] = (uint)((int)piVar5 - piVar14[0x203]) / 0x128;
  piVar14 = piVar5 + 6;
  for (iVar7 = 0x44; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar14 = *param_2;
    param_2 = param_2 + 1;
    piVar14 = piVar14 + 1;
  }
  return piVar5;
}



/* ===== 211021a0  FUN_211021a0  size=114 ===== */

void __fastcall FUN_211021a0(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  if (in_EAX[2] != 0) {
    *(int *)(in_EAX[2] + 0xc) = in_EAX[3];
  }
  if (in_EAX[3] != 0) {
    *(int *)(in_EAX[3] + 8) = in_EAX[2];
  }
  in_EAX[5] = -1;
  if (*in_EAX != 0) {
    *(int *)(*in_EAX + 4) = in_EAX[1];
  }
  if ((int *)in_EAX[1] != (int *)0x0) {
    *(int *)in_EAX[1] = *in_EAX;
  }
  if (*(int **)(param_2 + 4) == in_EAX) {
    *(int *)(param_2 + 4) = *in_EAX;
  }
  if (*(int **)(param_2 + 0xc + in_EAX[4] * 4) == in_EAX) {
    *(int *)(param_2 + 0xc + in_EAX[4] * 4) = in_EAX[2];
  }
  *in_EAX = *(int *)(param_2 + 8);
  in_EAX[1] = 0;
  if (*(int *)(param_2 + 8) != 0) {
    *(int **)(*(int *)(param_2 + 8) + 4) = in_EAX;
  }
  *(int **)(param_2 + 8) = in_EAX;
  return;
}



/* ===== 21102220  FUN_21102220  size=129 ===== */

void FUN_21102220(void)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  *unaff_ESI = 0x20;
  iVar1 = _AIL_mem_alloc_lock_4(0x4b00);
  unaff_ESI[3] = iVar1;
  iVar1 = 0;
  if (0 < *unaff_ESI) {
    iVar2 = 0;
    do {
      *(int *)(unaff_ESI[3] + iVar2 + 4) = unaff_ESI[3] + iVar2 + -600;
      *(int *)(unaff_ESI[3] + iVar2) = (int)((int *)(unaff_ESI[3] + iVar2) + 0x96);
      *(undefined4 *)(unaff_ESI[3] + 8 + iVar2) = 0xffffffff;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 600;
    } while (iVar1 < *unaff_ESI);
  }
  *(undefined4 *)(unaff_ESI[3] + 4) = 0;
  *(undefined4 *)(*unaff_ESI * 600 + -600 + unaff_ESI[3]) = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = unaff_ESI[3];
  return;
}



/* ===== 211022b0  FUN_211022b0  size=113 ===== */

void FUN_211022b0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[3] != 0) {
    iVar1 = unaff_ESI[1];
    while (iVar1 != 0) {
      piVar2 = (int *)unaff_ESI[1];
      piVar2[2] = -1;
      if (*piVar2 != 0) {
        *(int *)(*piVar2 + 4) = piVar2[1];
      }
      if ((int *)piVar2[1] != (int *)0x0) {
        *(int *)piVar2[1] = *piVar2;
      }
      if ((int *)unaff_ESI[1] == piVar2) {
        unaff_ESI[1] = *piVar2;
      }
      *piVar2 = unaff_ESI[2];
      piVar2[1] = 0;
      if (unaff_ESI[2] != 0) {
        *(int **)(unaff_ESI[2] + 4) = piVar2;
      }
      unaff_ESI[2] = piVar2;
      iVar1 = unaff_ESI[1];
    }
    *unaff_ESI = 0;
    _AIL_mem_free_lock_4(unaff_ESI[3]);
    unaff_ESI[3] = 0;
  }
  return;
}



/* ===== 21102330  FUN_21102330  size=449 ===== */

int * FUN_21102330(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *unaff_EBX;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  int local_10;
  
  if (unaff_EBX[2] == 0) {
    iVar1 = *unaff_EBX;
    iVar2 = unaff_EBX[3];
    iVar6 = iVar1 + 0x20;
    piVar3 = (int *)_AIL_mem_alloc_lock_4(iVar6 * 600);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar4 = (int *)((int)piVar3 - iVar2);
    if (0 < iVar1) {
      piVar5 = piVar3;
      local_10 = iVar1;
      do {
        piVar8 = (int *)((iVar2 - (int)piVar3) + (int)piVar5);
        piVar9 = piVar5;
        for (iVar7 = 0x96; iVar7 != 0; iVar7 = iVar7 + -1) {
          *piVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        }
        if (*piVar5 != 0) {
          *piVar5 = *piVar5 + (int)piVar4;
        }
        if (piVar5[1] != 0) {
          piVar5[1] = piVar5[1] + (int)piVar4;
        }
        piVar5 = piVar5 + 0x96;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    if (iVar1 < iVar6) {
      piVar5 = piVar3 + iVar1 * 0x96 + -0x96;
      local_10 = iVar6 - iVar1;
      do {
        piVar5[0x96] = (int)(piVar5 + 300);
        piVar5[0x98] = -1;
        piVar5[0x97] = (int)piVar5;
        piVar5 = piVar5 + 0x96;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
    }
    (piVar3 + iVar1 * 0x96)[1] = 0;
    piVar3[iVar6 * 0x96 + -0x96] = 0;
    DAT_2115922c = DAT_2115922c + 1;
    bVar10 = DAT_21159224 != 0;
    unaff_EBX[1] = unaff_EBX[1] + (int)piVar4;
    iVar2 = unaff_EBX[3];
    unaff_EBX[2] = (int)(piVar3 + iVar1 * 0x96);
    *unaff_EBX = iVar6;
    if (((bVar10) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)))) &&
       (iVar6 = FUN_21112290(), iVar6 != 0)) {
      _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",iVar2);
    }
    if (iVar2 != 0) {
      (*(code *)PTR_FUN_21155bb4)(iVar2);
      piVar3 = piVar4;
    }
    DAT_2115922c = DAT_2115922c + -1;
    unaff_EBX[3] = (int)piVar3;
  }
  piVar3 = (int *)unaff_EBX[2];
  unaff_EBX[2] = *piVar3;
  *piVar3 = unaff_EBX[1];
  piVar3[1] = 0;
  if (unaff_EBX[1] != 0) {
    *(int **)(unaff_EBX[1] + 4) = piVar3;
  }
  unaff_EBX[1] = (int)piVar3;
  piVar3[2] = (uint)((int)piVar3 - unaff_EBX[3]) / 600;
  return piVar3;
}



/* ===== 21102500  FUN_21102500  size=68 ===== */

void __fastcall FUN_21102500(int param_1)

{
  int *in_EAX;
  
  in_EAX[2] = -1;
  if (*in_EAX != 0) {
    *(int *)(*in_EAX + 4) = in_EAX[1];
  }
  if ((int *)in_EAX[1] != (int *)0x0) {
    *(int *)in_EAX[1] = *in_EAX;
  }
  if (*(int **)(param_1 + 4) == in_EAX) {
    *(int *)(param_1 + 4) = *in_EAX;
  }
  *in_EAX = *(int *)(param_1 + 8);
  in_EAX[1] = 0;
  if (*(int *)(param_1 + 8) != 0) {
    *(int **)(*(int *)(param_1 + 8) + 4) = in_EAX;
  }
  *(int **)(param_1 + 8) = in_EAX;
  return;
}



/* ===== 21102550  _RIB_load_static_provider_library@8  size=190 ===== */

uint _RIB_load_static_provider_library_8(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  void *this;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *unaff_retaddr;
  
                    /* 0x2550  354  _RIB_load_static_provider_library@8 */
  uVar6 = 0;
  if (DAT_211591d4 != 0) {
    piVar2 = (int *)(DAT_2115682c + 0x10);
    for (; uVar6 < DAT_21156820; uVar6 = uVar6 + 1) {
      if (((uVar6 != 0) && (piVar2[-2] != -1)) && (*piVar2 == param_1)) goto LAB_211025a9;
      piVar2 = piVar2 + 0x96;
    }
  }
  uVar6 = RIB_alloc_provider_handle(0);
  *(int *)(uVar6 * 600 + 0x10 + DAT_2115682c) = param_1;
LAB_211025a9:
  iVar5 = uVar6 * 600;
  piVar2 = (int *)(iVar5 + 0x214 + DAT_2115682c);
  *piVar2 = *piVar2 + 1;
  if (*(int *)(iVar5 + 0x214 + DAT_2115682c) == 1) {
    iVar3 = (**(code **)(iVar5 + 0x10 + DAT_2115682c))(uVar6,1);
    if (iVar3 == 0) {
      RIB_free_provider_handle(this,uVar6);
      return 0;
    }
    *(undefined4 *)(iVar5 + 0xc + DAT_2115682c) = 0;
    pcVar4 = (char *)(iVar5 + 0x14 + DAT_2115682c);
    do {
      cVar1 = *unaff_retaddr;
      unaff_retaddr = unaff_retaddr + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  return uVar6;
}



/* ===== 21102610  RIB_alloc_provider_handle  size=133 ===== */

int RIB_alloc_provider_handle(int param_1)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
                    /* 0x2610  342  RIB_alloc_provider_handle */
  iVar1 = DAT_211591d4 + 1;
  bVar3 = DAT_211591d4 == 0;
  DAT_211591d4 = iVar1;
  if (bVar3) {
    FUN_21101d20();
    FUN_21102220();
    FUN_21102330();
  }
  piVar2 = FUN_21102330();
  piVar2[3] = param_1;
  *(undefined4 *)(piVar2[2] * 600 + 0x10 + DAT_2115682c) = 0;
  *(undefined4 *)(piVar2[2] * 600 + 0x214 + DAT_2115682c) = 0;
  *(undefined1 *)(piVar2[2] * 600 + 0x14 + DAT_2115682c) = 0;
  return piVar2[2];
}



/* ===== 211026a0  RIB_free_provider_handle  size=81 ===== */

void __thiscall RIB_free_provider_handle(void *this,int param_1)

{
  void *extraout_ECX;
  
                    /* 0x26a0  350  RIB_free_provider_handle */
  if ((param_1 != -1) &&
     (this = DAT_2115682c, *(int *)((int)DAT_2115682c + param_1 * 600 + 8) != -1)) {
    FUN_21102500(0x21156820);
    this = extraout_ECX;
  }
  if ((DAT_211591d4 != 0) && (DAT_211591d4 = DAT_211591d4 + -1, DAT_211591d4 == 0)) {
    FUN_21101dd0(this);
    FUN_211022b0();
  }
  return;
}



/* ===== 21102700  RIB_load_provider_library  size=260 ===== */

uint RIB_load_provider_library(LPCSTR param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  UINT UVar4;
  HMODULE hModule;
  FARPROC pFVar5;
  int iVar6;
  LPCSTR pCVar7;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  
                    /* 0x2700  353  RIB_load_provider_library */
  iVar6 = DAT_2115682c;
  uVar9 = 0;
  if (DAT_211591d4 != 0) {
    iVar10 = DAT_2115682c + 0x14;
    for (; uVar9 < DAT_21156820; uVar9 = uVar9 + 1) {
      if (((uVar9 != 0) && (*(int *)(iVar10 + -0xc) != -1)) &&
         (iVar3 = FUN_21109da0(iVar10), iVar3 == 0)) goto LAB_21102773;
      iVar10 = iVar10 + 600;
    }
  }
  uVar9 = RIB_alloc_provider_handle(0);
  pcVar8 = (char *)(uVar9 * 600 + 0x14 + DAT_2115682c);
  pCVar7 = param_1;
  do {
    cVar2 = *pCVar7;
    pCVar7 = pCVar7 + 1;
    *pcVar8 = cVar2;
    pcVar8 = pcVar8 + 1;
    iVar6 = DAT_2115682c;
  } while (cVar2 != '\0');
LAB_21102773:
  iVar10 = uVar9 * 600;
  piVar1 = (int *)(iVar10 + 0x214 + iVar6);
  *piVar1 = *piVar1 + 1;
  if (*(int *)(iVar10 + 0x214 + DAT_2115682c) != 1) {
    return uVar9;
  }
  UVar4 = SetErrorMode(0x8000);
  hModule = LoadLibraryA(param_1);
  SetErrorMode(UVar4 & 0xffff);
  this = extraout_ECX;
  if (hModule != (HMODULE)0x0) {
    pFVar5 = GetProcAddress(hModule,"_RIB_Main@8");
    if ((pFVar5 != (FARPROC)0x0) && (iVar6 = (*pFVar5)(uVar9,1), iVar6 != 0)) {
      *(HMODULE *)(iVar10 + 0xc + DAT_2115682c) = hModule;
      *(FARPROC *)(iVar10 + 0x10 + DAT_2115682c) = pFVar5;
      return uVar9;
    }
    FreeLibrary(hModule);
    this = extraout_ECX_00;
  }
  RIB_free_provider_handle(this,uVar9);
  return 0;
}



/* ===== 21102810  RIB_free_provider_library  size=171 ===== */

void RIB_free_provider_library(int param_1)

{
  int *piVar1;
  HMODULE hLibModule;
  code *pcVar2;
  void *this;
  void *extraout_ECX;
  void *this_00;
  uint uVar3;
  int iVar4;
  
                    /* 0x2810  351  RIB_free_provider_library */
  if (param_1 == 0) {
    if (DAT_211591d4 != 0) {
      iVar4 = 0;
      uVar3 = 0;
      while (uVar3 < DAT_21156820) {
        if ((iVar4 != 0) && (*(int *)(iVar4 + 8 + (int)DAT_2115682c) != -1)) {
          RIB_free_provider_library(uVar3);
        }
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 600;
        if (DAT_211591d4 == 0) {
          return;
        }
      }
    }
  }
  else {
    iVar4 = param_1 * 600;
    piVar1 = (int *)(iVar4 + 0x214 + (int)DAT_2115682c);
    *piVar1 = *piVar1 + -1;
    if (*(int *)(iVar4 + 0x214 + (int)DAT_2115682c) < 1) {
      hLibModule = *(HMODULE *)(iVar4 + 0xc + (int)DAT_2115682c);
      if (hLibModule != (HMODULE)0x0) {
        FreeLibrary(hLibModule);
        RIB_free_provider_handle(this,param_1);
        return;
      }
      pcVar2 = *(code **)(iVar4 + 0x10 + (int)DAT_2115682c);
      this_00 = DAT_2115682c;
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1,0);
        this_00 = extraout_ECX;
      }
      RIB_free_provider_handle(this_00,param_1);
    }
  }
  return;
}



/* ===== 211028c0  RIB_register_interface  size=154 ===== */

undefined4 RIB_register_interface(int param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int local_110;
  char local_10c [128];
  char local_8c [128];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x28c0  357  RIB_register_interface */
  local_110 = param_1;
  iVar2 = -(int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)(local_10c + iVar2)] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  if (0 < param_3) {
    puVar4 = (undefined4 *)(param_4 + 4);
    do {
      pcVar3 = (char *)*puVar4;
      iVar2 = -(int)pcVar3;
      do {
        cVar1 = *pcVar3;
        pcVar3[(int)(local_8c + iVar2)] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      local_c = puVar4[-1];
      local_8 = puVar4[2];
      local_4 = puVar4[1];
      FUN_21101f00((int *)&DAT_21156930,&local_110);
      puVar4 = puVar4 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return 0;
}



/* ===== 21102960  RIB_request_interface  size=257 ===== */

undefined4 RIB_request_interface(int param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  byte local_10c [128];
  char local_8c [128];
  undefined4 local_c;
  
                    /* 0x2960  358  RIB_request_interface */
  pbVar3 = param_2;
  do {
    bVar1 = *pbVar3;
    pbVar3[(int)(local_10c + -(int)param_2)] = bVar1;
    pbVar3 = pbVar3 + 1;
  } while (bVar1 != 0);
  iVar4 = FUN_21101e10(&DAT_21156930,param_1,param_2);
  if (iVar4 == 0) {
    return 2;
  }
  iVar4 = 0;
  if (0 < param_3) {
    puVar7 = (undefined4 *)(param_4 + 8);
    do {
      pcVar5 = (char *)puVar7[-1];
      iVar6 = -(int)pcVar5;
      do {
        cVar2 = *pcVar5;
        pcVar5[(int)(local_8c + iVar6)] = cVar2;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      local_c = puVar7[-2];
      iVar6 = FUN_21101ea0(0x21156930);
      if (iVar6 == 0) {
        if (puVar7[-2] == 0) {
          *(undefined4 *)*puVar7 = 0;
          iVar4 = iVar4 + 1;
        }
        else {
          *(undefined4 *)*puVar7 = 0xffffffff;
          iVar4 = iVar4 + 1;
        }
      }
      else {
        *(undefined4 *)*puVar7 = *(undefined4 *)(iVar6 + 0x124);
      }
      puVar7 = puVar7 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    if (iVar4 != 0) {
      pcVar5 = "One or more requested entries not found";
      puVar7 = &DAT_21156830;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + 4;
        puVar7 = puVar7 + 1;
      }
      return 1;
    }
  }
  return 0;
}



/* ===== 21102a70  RIB_request_interface_entry  size=156 ===== */

undefined4
RIB_request_interface_entry
          (undefined4 param_1,char *param_2,undefined4 param_3,char *param_4,undefined4 *param_5)

{
  char cVar1;
  int iVar2;
  char local_10c [128];
  char local_8c [128];
  undefined4 local_c;
  
                    /* 0x2a70  359  RIB_request_interface_entry */
  local_c = param_3;
  iVar2 = -(int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)(local_10c + iVar2)] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  iVar2 = -(int)param_4;
  do {
    cVar1 = *param_4;
    param_4[(int)(local_8c + iVar2)] = cVar1;
    param_4 = param_4 + 1;
  } while (cVar1 != '\0');
  iVar2 = FUN_21101ea0(0x21156930);
  if (iVar2 == 0) {
    *param_5 = 0;
    return 2;
  }
  *param_5 = *(undefined4 *)(iVar2 + 0x124);
  return 0;
}



/* ===== 21102b10  RIB_unregister_interface  size=510 ===== */

undefined4 RIB_unregister_interface(int param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  undefined4 extraout_ECX;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 *local_114;
  byte local_10c [128];
  char local_8c [128];
  undefined4 local_c;
  
                    /* 0x2b10  363  RIB_unregister_interface */
  if ((param_4 != 0) && (param_2 != (byte *)0x0)) {
    iVar8 = -(int)param_2;
    do {
      bVar1 = *param_2;
      param_2[(int)(local_10c + iVar8)] = bVar1;
      param_2 = param_2 + 1;
    } while (bVar1 != 0);
    if (0 < param_3) {
      puVar11 = (undefined4 *)(param_4 + 4);
      iVar8 = 0;
      do {
        pcVar6 = (char *)*puVar11;
        iVar7 = -(int)pcVar6;
        do {
          cVar2 = *pcVar6;
          pcVar6[(int)(local_8c + iVar7)] = cVar2;
          pcVar6 = pcVar6 + 1;
        } while (cVar2 != '\0');
        local_c = puVar11[-1];
        iVar7 = FUN_21101ea0(0x21156930);
        if (iVar7 == 0) {
          iVar8 = iVar8 + 1;
        }
        else {
          FUN_211021a0(extraout_ECX,0x21156930);
        }
        puVar11 = puVar11 + 4;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      if (iVar8 != 0) {
        pcVar6 = "One or more entries not found";
        puVar11 = &DAT_21156830;
        for (iVar8 = 7; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar11 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          puVar11 = puVar11 + 1;
        }
        *(undefined2 *)puVar11 = *(undefined2 *)pcVar6;
        return 1;
      }
    }
    return 0;
  }
  local_114 = &DAT_2115693c;
LAB_21102be0:
  piVar3 = (int *)*local_114;
  piVar5 = DAT_21156938;
joined_r0x21102be4:
  do {
    DAT_21156938 = piVar5;
    piVar4 = piVar3;
    if (piVar4 == (int *)0x0) break;
    piVar3 = (int *)piVar4[2];
    piVar5 = DAT_21156938;
    if (piVar4[6] == param_1) {
      if (param_2 != (byte *)0x0) {
        pbVar10 = (byte *)(piVar4 + 7);
        pbVar9 = param_2;
        do {
          bVar1 = *pbVar9;
          bVar12 = bVar1 < *pbVar10;
          if (bVar1 != *pbVar10) {
LAB_21102c34:
            iVar8 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_21102c39;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar12 = bVar1 < pbVar10[1];
          if (bVar1 != pbVar10[1]) goto LAB_21102c34;
          pbVar9 = pbVar9 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar1 != 0);
        iVar8 = 0;
LAB_21102c39:
        if (iVar8 != 0) goto joined_r0x21102be4;
      }
      if (piVar3 != (int *)0x0) {
        piVar3[3] = piVar4[3];
      }
      if (piVar4[3] != 0) {
        *(int *)(piVar4[3] + 8) = piVar4[2];
      }
      piVar4[5] = -1;
      if (*piVar4 != 0) {
        *(int *)(*piVar4 + 4) = piVar4[1];
      }
      if ((int *)piVar4[1] != (int *)0x0) {
        *(int *)piVar4[1] = *piVar4;
      }
      if (DAT_21156934 == piVar4) {
        DAT_21156934 = (int *)*piVar4;
      }
      if ((int *)(&DAT_2115693c)[piVar4[4]] == piVar4) {
        (&DAT_2115693c)[piVar4[4]] = piVar4[2];
      }
      *piVar4 = (int)DAT_21156938;
      piVar4[1] = 0;
      piVar5 = piVar4;
      if (DAT_21156938 != (int *)0x0) {
        DAT_21156938[1] = (int)piVar4;
      }
    }
  } while( true );
  local_114 = local_114 + 1;
  if (0x2115713b < (int)local_114) {
    return 0;
  }
  goto LAB_21102be0;
}



/* ===== 21102d20  RIB_enumerate_interface  size=293 ===== */

undefined4
RIB_enumerate_interface(int param_1,byte *param_2,int param_3,uint *param_4,undefined4 *param_5)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  bool bVar9;
  
                    /* 0x2d20  343  RIB_enumerate_interface */
  uVar3 = *param_4;
  if (uVar3 == 0) {
    uVar7 = 0;
    iVar4 = DAT_2115693c;
  }
  else {
    uVar7 = uVar3 & 0x1ff;
    iVar4 = *(int *)((uVar3 >> 9) * 0x128 + 8 + DAT_2115713c);
    while (iVar4 == 0) {
      if (0x1ff < (int)uVar7) goto LAB_21102df8;
      piVar1 = &DAT_21156940 + uVar7;
      uVar7 = uVar7 + 1;
      iVar4 = *piVar1;
    }
    if (0x1ff < (int)uVar7) goto LAB_21102df8;
  }
  do {
    for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
      if (((param_1 == 0) || (*(int *)(iVar4 + 0x18) == param_1)) &&
         (*(int *)(iVar4 + 0x11c) == param_3)) {
        pbVar5 = (byte *)(iVar4 + 0x1c);
        pbVar8 = param_2;
        do {
          bVar2 = *pbVar5;
          bVar9 = bVar2 < *pbVar8;
          if (bVar2 != *pbVar8) {
LAB_21102dd4:
            iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_21102dd9;
          }
          if (bVar2 == 0) break;
          bVar2 = pbVar5[1];
          bVar9 = bVar2 < pbVar8[1];
          if (bVar2 != pbVar8[1]) goto LAB_21102dd4;
          pbVar5 = pbVar5 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar2 != 0);
        iVar6 = 0;
LAB_21102dd9:
        if (iVar6 == 0) {
          *param_4 = *(int *)(iVar4 + 0x14) << 9 | uVar7;
          *param_5 = *(undefined4 *)(iVar4 + 0x11c);
          param_5[1] = iVar4 + 0x9c;
          param_5[2] = *(undefined4 *)(iVar4 + 0x124);
          param_5[3] = *(undefined4 *)(iVar4 + 0x120);
          return 1;
        }
      }
    }
    piVar1 = &DAT_21156940 + uVar7;
    uVar7 = uVar7 + 1;
    iVar4 = *piVar1;
  } while ((int)uVar7 < 0x200);
LAB_21102df8:
  *param_4 = 0;
  return 0;
}



/* ===== 21102e50  _RIB_enumerate_providers@12  size=336 ===== */

undefined4 _RIB_enumerate_providers_12(byte *param_1,uint *param_2,uint *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *pbVar8;
  bool bVar9;
  uint local_4;
  
                    /* 0x2e50  344  _RIB_enumerate_providers@12 */
  if (param_2 == (uint *)0x0) {
    uVar7 = 1;
    param_2 = &local_4;
  }
  else if (*param_2 == 0) {
    uVar7 = 1;
  }
  else {
    uVar7 = *param_2 + 1;
  }
  do {
    if (DAT_21156820 <= uVar7) {
      *param_2 = 0;
      *param_3 = 0;
      return 0;
    }
    bVar9 = false;
    bVar2 = false;
    if (param_1 == (byte *)0x0) {
      puVar6 = &DAT_2115693c;
      iVar3 = DAT_2115693c;
      do {
        if (bVar9) goto LAB_21102f87;
        for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
          if (*(uint *)(iVar3 + 0x18) == uVar7) {
            bVar9 = true;
            break;
          }
        }
        iVar3 = puVar6[1];
        puVar6 = puVar6 + 1;
      } while ((int)puVar6 < 0x2115713c);
    }
    else {
      puVar6 = &DAT_2115693c;
      iVar3 = DAT_2115693c;
      do {
        if (bVar9) goto LAB_21102f87;
        for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
          if (*(uint *)(iVar3 + 0x18) == uVar7) {
            pbVar4 = (byte *)(iVar3 + 0x1c);
            pbVar8 = param_1;
            do {
              bVar1 = *pbVar4;
              bVar9 = bVar1 < *pbVar8;
              if (bVar1 != *pbVar8) {
LAB_21102f24:
                iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
                goto LAB_21102f29;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar4[1];
              bVar9 = bVar1 < pbVar8[1];
              if (bVar1 != pbVar8[1]) goto LAB_21102f24;
              pbVar4 = pbVar4 + 2;
              pbVar8 = pbVar8 + 2;
            } while (bVar1 != 0);
            iVar5 = 0;
LAB_21102f29:
            bVar9 = bVar2;
            if (iVar5 == 0) {
              bVar9 = true;
              bVar2 = true;
              break;
            }
          }
        }
        iVar3 = puVar6[1];
        puVar6 = puVar6 + 1;
      } while ((int)puVar6 < 0x2115713c);
    }
    if (bVar9) {
LAB_21102f87:
      *param_2 = uVar7;
      *param_3 = uVar7;
      return 1;
    }
    uVar7 = uVar7 + 1;
  } while( true );
}



/* ===== 21102fa0  RIB_type_string  size=209 ===== */

undefined * RIB_type_string(int param_1,undefined4 param_2)

{
  char *pcVar1;
  
                    /* 0x2fa0  362  RIB_type_string */
  switch(param_2) {
  case 3:
    pcVar1 = "0x%X";
    break;
  case 4:
    AIL_sprintf(&DAT_21159388,"%f");
    return &DAT_21159388;
  case 5:
    AIL_sprintf(&DAT_21159388,"%3.1f%%");
    return &DAT_21159388;
  case 6:
    pcVar1 = "True";
    if (param_1 == 0) {
      pcVar1 = "False";
    }
    AIL_sprintf(&DAT_21159388,pcVar1);
    return &DAT_21159388;
  case 7:
    pcVar1 = "%s";
    break;
  default:
    pcVar1 = "%d";
  }
  AIL_sprintf(&DAT_21159388,pcVar1);
  return &DAT_21159388;
}



/* ===== 21103090  FUN_21103090  size=242 ===== */

undefined4 __fastcall FUN_21103090(undefined4 param_1,char *param_2)

{
  char *in_EAX;
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  int iVar8;
  
  pcVar1 = param_2;
  do {
    cVar6 = *pcVar1;
    pcVar1 = pcVar1 + 1;
  } while (cVar6 != '\0');
  for (pcVar1 = pcVar1 + (-1 - (int)(param_2 + 1));
      (0 < (int)pcVar1 && (param_2[(int)pcVar1] != '.')); pcVar1 = pcVar1 + -1) {
  }
  pcVar1 = param_2 + (int)pcVar1;
  pcVar2 = pcVar1;
  do {
    cVar6 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar6 != '\0');
  do {
    pcVar7 = in_EAX;
    in_EAX = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  pcVar3 = in_EAX;
  do {
    cVar6 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar6 != '\0');
  iVar4 = (int)pcVar3 - (int)(pcVar7 + 2);
  while( true ) {
    if (iVar4 == 0) {
      return 0;
    }
    if ((int)pcVar2 - (int)(pcVar1 + 1) <= iVar4) {
      pcVar7 = in_EAX + (iVar4 - ((int)pcVar2 - (int)(pcVar1 + 1)));
      iVar8 = (int)pcVar1 - (int)pcVar7;
      while( true ) {
        cVar6 = *pcVar7;
        if (('`' < cVar6) && (cVar6 < '{')) {
          cVar6 = cVar6 + -0x20;
        }
        cVar5 = pcVar7[iVar8];
        if (('`' < cVar5) && (cVar5 < '{')) {
          cVar5 = cVar5 + -0x20;
        }
        if ((cVar6 < cVar5) || (cVar5 < cVar6)) break;
        if (cVar6 == '\0') {
          return 1;
        }
        pcVar7 = pcVar7 + 1;
      }
    }
    pcVar7 = in_EAX + iVar4 + 1;
    if (in_EAX[iVar4 + 1] == '\0') break;
    do {
      pcVar3 = pcVar7;
      in_EAX = pcVar3 + 1;
      pcVar7 = in_EAX;
    } while (*pcVar3 != '\0');
    do {
      cVar6 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar6 != '\0');
    iVar4 = (int)pcVar7 - (int)(pcVar3 + 2);
  }
  return 0;
}



/* ===== 21103190  RIB_find_file_provider  size=235 ===== */

undefined4 RIB_find_file_provider(byte *param_1,char *param_2,char *param_3)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 extraout_ECX;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  undefined4 *local_8;
  undefined4 local_4;
  
                    /* 0x3190  347  RIB_find_file_provider */
  local_8 = &DAT_2115693c;
  iVar3 = DAT_2115693c;
  do {
    while (iVar3 == 0) {
      iVar3 = local_8[1];
      local_8 = local_8 + 1;
      if (0x2115713b < (int)local_8) {
        return 0;
      }
    }
    if (*(int *)(iVar3 + 0x11c) == 0) {
      pbVar4 = (byte *)(iVar3 + 0x1c);
      pbVar6 = param_1;
      do {
        bVar1 = *pbVar4;
        bVar9 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_211031eb:
          iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_211031f0;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar9 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_211031eb;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_211031f0:
      if (iVar5 == 0) {
        iVar5 = 0x19;
        bVar9 = true;
        pcVar7 = (char *)(iVar3 + 0x9c);
        pcVar8 = "PROVIDER_query_attribute";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar9 = *pcVar7 == *pcVar8;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          pcVar2 = *(code **)(iVar3 + 0x124);
          iVar5 = RIB_request_interface_entry
                            (*(undefined4 *)(iVar3 + 0x18),(char *)(iVar3 + 0x1c),1,param_2,&local_4
                            );
          if (iVar5 == 0) {
            (*pcVar2)(local_4);
            iVar5 = FUN_21103090(extraout_ECX,param_3);
            if (iVar5 != 0) {
              return *(undefined4 *)(iVar3 + 0x18);
            }
          }
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 8);
  } while( true );
}



/* ===== 21103280  _RIB_find_files_provider@20  size=293 ===== */

undefined4
_RIB_find_files_provider_20(byte *param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  undefined4 *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x3280  348  _RIB_find_files_provider@20 */
  local_c = &DAT_2115693c;
  iVar4 = DAT_2115693c;
  do {
    while (iVar4 == 0) {
      iVar4 = local_c[1];
      local_c = local_c + 1;
      if (0x2115713b < (int)local_c) {
        return 0;
      }
    }
    if (*(int *)(iVar4 + 0x11c) == 0) {
      pbVar1 = (byte *)(iVar4 + 0x1c);
      pbVar5 = pbVar1;
      pbVar7 = param_1;
      do {
        bVar2 = *pbVar5;
        bVar10 = bVar2 < *pbVar7;
        if (bVar2 != *pbVar7) {
LAB_211032db:
          iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_211032e0;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar5[1];
        bVar10 = bVar2 < pbVar7[1];
        if (bVar2 != pbVar7[1]) goto LAB_211032db;
        pbVar5 = pbVar5 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar2 != 0);
      iVar6 = 0;
LAB_211032e0:
      if (iVar6 == 0) {
        iVar6 = 0x19;
        bVar10 = true;
        pcVar8 = (char *)(iVar4 + 0x9c);
        pcVar9 = "PROVIDER_query_attribute";
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar10 = *pcVar8 == *pcVar9;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar10);
        if (bVar10) {
          pcVar3 = *(code **)(iVar4 + 0x124);
          iVar6 = RIB_request_interface_entry
                            (*(undefined4 *)(iVar4 + 0x18),(char *)pbVar1,1,param_2,&local_8);
          if ((iVar6 == 0) &&
             (iVar6 = RIB_request_interface_entry
                                (*(undefined4 *)(iVar4 + 0x18),(char *)pbVar1,1,param_4,&local_4),
             iVar6 == 0)) {
            (*pcVar3)(local_8);
            (*pcVar3)(local_8);
            iVar6 = FUN_21103090(extraout_ECX,param_3);
            if ((iVar6 != 0) && (iVar6 = FUN_21103090(extraout_ECX_00,param_5), iVar6 != 0)) {
              return *(undefined4 *)(iVar4 + 0x18);
            }
          }
        }
      }
    }
    iVar4 = *(int *)(iVar4 + 8);
  } while( true );
}



/* ===== 211033b0  _RIB_find_file_dec_provider@20  size=276 ===== */

undefined4
_RIB_find_file_dec_provider_20(byte *param_1,char *param_2,int param_3,char *param_4,char *param_5)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 extraout_ECX;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  undefined4 *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x33b0  346  _RIB_find_file_dec_provider@20 */
  local_c = &DAT_2115693c;
  iVar4 = DAT_2115693c;
  do {
    while (iVar4 == 0) {
      iVar4 = local_c[1];
      local_c = local_c + 1;
      if (0x2115713b < (int)local_c) {
        return 0;
      }
    }
    if (*(int *)(iVar4 + 0x11c) == 0) {
      pbVar1 = (byte *)(iVar4 + 0x1c);
      pbVar5 = pbVar1;
      pbVar7 = param_1;
      do {
        bVar2 = *pbVar5;
        bVar10 = bVar2 < *pbVar7;
        if (bVar2 != *pbVar7) {
LAB_2110340b:
          iVar6 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_21103410;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar5[1];
        bVar10 = bVar2 < pbVar7[1];
        if (bVar2 != pbVar7[1]) goto LAB_2110340b;
        pbVar5 = pbVar5 + 2;
        pbVar7 = pbVar7 + 2;
      } while (bVar2 != 0);
      iVar6 = 0;
LAB_21103410:
      if (iVar6 == 0) {
        iVar6 = 0x19;
        bVar10 = true;
        pcVar8 = (char *)(iVar4 + 0x9c);
        pcVar9 = "PROVIDER_query_attribute";
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar10 = *pcVar8 == *pcVar9;
          pcVar8 = pcVar8 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar10);
        if (bVar10) {
          pcVar3 = *(code **)(iVar4 + 0x124);
          iVar6 = RIB_request_interface_entry
                            (*(undefined4 *)(iVar4 + 0x18),(char *)pbVar1,1,param_2,&local_8);
          if ((iVar6 == 0) &&
             (iVar6 = RIB_request_interface_entry
                                (*(undefined4 *)(iVar4 + 0x18),(char *)pbVar1,1,param_4,&local_4),
             iVar6 == 0)) {
            iVar6 = (*pcVar3)(local_8);
            (*pcVar3)(local_8);
            if ((param_3 == iVar6) && (iVar6 = FUN_21103090(extraout_ECX,param_5), iVar6 != 0)) {
              return *(undefined4 *)(iVar4 + 0x18);
            }
          }
        }
      }
    }
    iVar4 = *(int *)(iVar4 + 8);
  } while( true );
}



/* ===== 211034d0  _RIB_find_provider@12  size=235 ===== */

undefined4 _RIB_find_provider_12(byte *param_1,char *param_2,int param_3)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  undefined4 *local_8;
  undefined4 local_4;
  
                    /* 0x34d0  349  _RIB_find_provider@12 */
  local_8 = &DAT_2115693c;
  iVar3 = DAT_2115693c;
  do {
    while (iVar3 == 0) {
      iVar3 = local_8[1];
      local_8 = local_8 + 1;
      if (0x2115713b < (int)local_8) {
        return 0;
      }
    }
    if (*(int *)(iVar3 + 0x11c) == 0) {
      pbVar4 = (byte *)(iVar3 + 0x1c);
      pbVar6 = param_1;
      do {
        bVar1 = *pbVar4;
        bVar9 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_2110352b:
          iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_21103530;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar9 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_2110352b;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_21103530:
      if (iVar5 == 0) {
        iVar5 = 0x19;
        bVar9 = true;
        pcVar7 = (char *)(iVar3 + 0x9c);
        pcVar8 = "PROVIDER_query_attribute";
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar9 = *pcVar7 == *pcVar8;
          pcVar7 = pcVar7 + 1;
          pcVar8 = pcVar8 + 1;
        } while (bVar9);
        if (bVar9) {
          pcVar2 = *(code **)(iVar3 + 0x124);
          iVar5 = RIB_request_interface_entry
                            (*(undefined4 *)(iVar3 + 0x18),(char *)(iVar3 + 0x1c),1,param_2,&local_4
                            );
          if (iVar5 == 0) {
            (*pcVar2)(local_4);
            iVar5 = FUN_21109da0(param_3);
            if (iVar5 == 0) {
              return *(undefined4 *)(iVar3 + 0x18);
            }
          }
        }
      }
    }
    iVar3 = *(int *)(iVar3 + 8);
  } while( true );
}



/* ===== 211035c0  FUN_211035c0  size=256 ===== */

int __cdecl FUN_211035c0(char *param_1,char *param_2)

{
  CHAR *pCVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  HANDLE hFindFile;
  CHAR *pCVar6;
  BOOL BVar7;
  uint uVar8;
  CHAR *pCVar9;
  CHAR *pCVar10;
  undefined4 local_24c;
  CHAR local_248 [264];
  _WIN32_FIND_DATAA local_140;
  
  local_24c = 0;
  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3[(int)(local_248 + -(int)param_1)] = cVar2;
    pcVar3 = pcVar3 + 1;
    pcVar4 = param_2;
  } while (cVar2 != '\0');
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  uVar5 = (int)pcVar4 - (int)param_2;
  pcVar3 = (char *)((int)&local_24c + 3);
  do {
    pcVar4 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar4 != '\0');
  for (uVar8 = uVar5 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)param_2;
    param_2 = param_2 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar3 = *param_2;
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  hFindFile = FindFirstFileA(local_248,&local_140);
  if ((hFindFile != (HANDLE)0x0) && (pcVar3 = param_1, hFindFile != (HANDLE)0xffffffff)) {
    do {
      do {
        cVar2 = *pcVar3;
        pcVar3[(int)(local_248 + -(int)param_1)] = cVar2;
        pcVar3 = pcVar3 + 1;
      } while (cVar2 != '\0');
      pCVar1 = local_140.cFileName;
      pCVar6 = pCVar1;
      do {
        cVar2 = *pCVar6;
        pCVar6 = pCVar6 + 1;
      } while (cVar2 != '\0');
      pCVar10 = (CHAR *)((int)&local_24c + 3);
      do {
        pcVar3 = pCVar10 + 1;
        pCVar10 = pCVar10 + 1;
      } while (*pcVar3 != '\0');
      pCVar9 = pCVar1;
      for (uVar5 = (uint)((int)pCVar6 - (int)pCVar1) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pCVar10 = *(undefined4 *)pCVar9;
        pCVar9 = pCVar9 + 4;
        pCVar10 = pCVar10 + 4;
      }
      for (uVar5 = (int)pCVar6 - (int)pCVar1 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pCVar10 = *pCVar9;
        pCVar9 = pCVar9 + 1;
        pCVar10 = pCVar10 + 1;
      }
      uVar5 = RIB_load_provider_library(local_248);
      if (uVar5 != 0) {
        local_24c = local_24c + 1;
      }
      BVar7 = FindNextFileA(hFindFile,&local_140);
      pcVar3 = param_1;
    } while (BVar7 != 0);
    FindClose(hFindFile);
  }
  return local_24c;
}



/* ===== 211036d0  _RIB_load_application_providers@4  size=272 ===== */

int _RIB_load_application_providers_4(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  char local_200 [512];
  
                    /* 0x36d0  352  _RIB_load_application_providers@4 */
  iVar3 = 0;
  do {
    cVar2 = (&DAT_21156550)[iVar3];
    local_200[iVar3] = cVar2;
    iVar3 = iVar3 + 1;
  } while (cVar2 != '\0');
  puVar8 = (undefined2 *)&stack0xfffffdff;
  do {
    pcVar1 = (char *)((int)puVar8 + 1);
    puVar8 = (undefined2 *)((int)puVar8 + 1);
  } while (*pcVar1 != '\0');
  *puVar8 = 0x5c;
  iVar3 = FUN_211035c0(local_200,param_1);
  if (DAT_21159250 != '\0') {
    if (((DAT_21159250 != '/') && (DAT_21159250 != '\\')) && (DAT_21159251 != ':')) {
      iVar4 = 0;
      do {
        cVar2 = (&DAT_21156550)[iVar4];
        local_200[iVar4] = cVar2;
        iVar4 = iVar4 + 1;
      } while (cVar2 != '\0');
      puVar8 = (undefined2 *)&stack0xfffffdff;
      do {
        pcVar1 = (char *)((int)puVar8 + 1);
        puVar8 = (undefined2 *)((int)puVar8 + 1);
      } while (*pcVar1 != '\0');
      *puVar8 = 0x5c;
      pcVar1 = &DAT_21159250;
      do {
        pcVar5 = pcVar1;
        pcVar1 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
      puVar9 = (undefined4 *)&stack0xfffffdff;
      do {
        pcVar1 = (char *)((int)puVar9 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      } while (*pcVar1 != '\0');
      puVar7 = (undefined4 *)&DAT_21159250;
      for (uVar6 = (uint)(pcVar5 + -0x2115924f) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar6 = (uint)(pcVar5 + -0x2115924f) & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      iVar4 = FUN_211035c0(local_200,param_1);
      return iVar3 + iVar4;
    }
    iVar4 = FUN_211035c0(&DAT_21159250,param_1);
    iVar3 = iVar3 + iVar4;
  }
  return iVar3;
}



/* ===== 211037f0  _RIB_set_provider_user_data@12  size=40 ===== */

void _RIB_set_provider_user_data_12(int param_1,int param_2,undefined4 param_3)

{
                    /* 0x37f0  361  _RIB_set_provider_user_data@12 */
  if (param_1 != 0) {
    *(undefined4 *)(DAT_2115682c + 0x218 + (param_1 * 0x96 + param_2) * 4) = param_3;
  }
  return;
}



/* ===== 21103820  _RIB_provider_user_data@8  size=39 ===== */

undefined4 _RIB_provider_user_data_8(int param_1,int param_2)

{
                    /* 0x3820  356  _RIB_provider_user_data@8 */
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(DAT_2115682c + 0x218 + (param_1 * 0x96 + param_2) * 4);
}



/* ===== 21103850  _RIB_set_provider_system_data@12  size=40 ===== */

void _RIB_set_provider_system_data_12(int param_1,int param_2,undefined4 param_3)

{
                    /* 0x3850  360  _RIB_set_provider_system_data@12 */
  if (param_1 != 0) {
    *(undefined4 *)(DAT_2115682c + 0x238 + (param_1 * 0x96 + param_2) * 4) = param_3;
  }
  return;
}



/* ===== 21103880  _RIB_provider_system_data@8  size=39 ===== */

undefined4 _RIB_provider_system_data_8(int param_1,int param_2)

{
                    /* 0x3880  355  _RIB_provider_system_data@8 */
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined4 *)(DAT_2115682c + 0x238 + (param_1 * 0x96 + param_2) * 4);
}



/* ===== 211038b0  RIB_error  size=6 ===== */

undefined4 * RIB_error(void)

{
                    /* 0x38b0  345  RIB_error */
  return &DAT_21156830;
}



/* ===== 211038c0  FUN_211038c0  size=134 ===== */

undefined4 FUN_211038c0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *unaff_ESI;
  code *local_24;
  undefined4 local_20;
  undefined *local_1c;
  uint **local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  code **local_8;
  undefined4 local_4;
  
  local_24 = (code *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  local_18 = &param_1;
  local_8 = &local_24;
  local_20 = 1;
  local_1c = &DAT_2114272c;
  local_c = "PROVIDER_query_attribute";
  iVar1 = _RIB_enumerate_providers_12((byte *)"MSS 3D audio services",param_1,unaff_ESI);
  if (iVar1 != 0) {
    RIB_request_interface(*unaff_ESI,(byte *)"MSS 3D audio services",2,(int)&local_20);
    uVar2 = (*local_24)(param_1);
    *param_1 = uVar2;
    return 1;
  }
  return 0;
}



/* ===== 21103950  FUN_21103950  size=2356 ===== */

undefined4 FUN_21103950(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  undefined4 local_3f0;
  char *local_3ec;
  undefined4 *local_3e8;
  undefined4 local_3e4;
  undefined4 local_3e0;
  char *local_3dc;
  undefined4 *local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  char *local_3cc;
  undefined4 *local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  char *local_3bc;
  undefined4 *local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  char *local_3ac;
  undefined4 *local_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  char *local_39c;
  undefined4 *local_398;
  undefined4 local_394;
  undefined4 local_390;
  char *local_38c;
  undefined4 *local_388;
  undefined4 local_384;
  undefined4 local_380;
  char *local_37c;
  undefined4 *local_378;
  undefined4 local_374;
  undefined4 local_370;
  char *local_36c;
  undefined4 *local_368;
  undefined4 local_364;
  undefined4 local_360;
  char *local_35c;
  undefined4 *local_358;
  undefined4 local_354;
  undefined4 local_350;
  char *local_34c;
  undefined4 *local_348;
  undefined4 local_344;
  undefined4 local_340;
  char *local_33c;
  undefined4 *local_338;
  undefined4 local_334;
  undefined4 local_330;
  char *local_32c;
  undefined4 *local_328;
  undefined4 local_324;
  undefined4 local_320;
  char *local_31c;
  undefined4 *local_318;
  undefined4 local_314;
  undefined4 local_310;
  char *local_30c;
  undefined4 *local_308;
  undefined4 local_304;
  undefined4 local_300;
  char *local_2fc;
  undefined4 *local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  char *local_2ec;
  undefined4 *local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  char *local_2dc;
  undefined4 *local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  char *local_2cc;
  undefined4 *local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  char *local_2bc;
  undefined4 *local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  char *local_2ac;
  undefined4 *local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  char *local_29c;
  undefined4 *local_298;
  undefined4 local_294;
  undefined4 local_290;
  char *local_28c;
  undefined4 *local_288;
  undefined4 local_284;
  undefined4 local_280;
  char *local_27c;
  undefined4 *local_278;
  undefined4 local_274;
  undefined4 local_270;
  char *local_26c;
  undefined4 *local_268;
  undefined4 local_264;
  undefined4 local_260;
  char *local_25c;
  undefined4 *local_258;
  undefined4 local_254;
  undefined4 local_250;
  char *local_24c;
  undefined4 *local_248;
  undefined4 local_244;
  undefined4 local_240;
  char *local_23c;
  undefined4 *local_238;
  undefined4 local_234;
  undefined4 local_230;
  char *local_22c;
  undefined4 *local_228;
  undefined4 local_224;
  undefined4 local_220;
  char *local_21c;
  undefined4 *local_218;
  undefined4 local_214;
  undefined4 local_210;
  char *local_20c;
  undefined4 *local_208;
  undefined4 local_204;
  undefined4 local_200;
  char *local_1fc;
  undefined4 *local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  char *local_1ec;
  undefined4 *local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  char *local_1dc;
  undefined4 *local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  char *local_1cc;
  undefined4 *local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  char *local_1bc;
  undefined4 *local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  char *local_1ac;
  undefined4 *local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  char *local_19c;
  undefined4 *local_198;
  undefined4 local_194;
  undefined4 local_190;
  char *local_18c;
  undefined4 *local_188;
  undefined4 local_184;
  undefined4 local_180;
  char *local_17c;
  undefined4 *local_178;
  undefined4 local_174;
  undefined4 local_170;
  char *local_16c;
  undefined4 *local_168;
  undefined4 local_164;
  undefined4 local_160;
  char *local_15c;
  undefined4 *local_158;
  undefined4 local_154;
  undefined4 local_150;
  char *local_14c;
  undefined4 *local_148;
  undefined4 local_144;
  undefined4 local_140;
  char *local_13c;
  undefined4 *local_138;
  undefined4 local_134;
  undefined4 local_130;
  char *local_12c;
  undefined4 *local_128;
  undefined4 local_124;
  undefined4 local_120;
  char *local_11c;
  undefined4 *local_118;
  undefined4 local_114;
  undefined4 local_110;
  char *local_10c;
  undefined4 *local_108;
  undefined4 local_104;
  undefined4 local_100;
  char *local_fc;
  undefined4 *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  char *local_ec;
  undefined4 *local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  char *local_dc;
  undefined4 *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  char *local_cc;
  undefined4 *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  char *local_bc;
  undefined4 *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  char *local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  char *local_9c;
  undefined4 *local_98;
  undefined4 local_94;
  undefined4 local_90;
  char *local_8c;
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 local_80;
  char *local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  char *local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  char *local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  char *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  puVar1 = (undefined4 *)_AIL_mem_alloc_lock_4(0xfc);
  if (puVar1 == (undefined4 *)0x0) {
    return 5;
  }
  puVar4 = puVar1;
  for (iVar3 = 0x3f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  if (unaff_EBX != 0) {
    *(undefined4 **)(unaff_EBX * 600 + 0x238 + DAT_2115682c) = puVar1;
  }
  local_3e8 = puVar1 + 0x28;
  local_3d8 = puVar1 + 0x29;
  local_3c8 = puVar1 + 0x36;
  local_3b8 = puVar1 + 0x31;
  local_3a8 = puVar1 + 0x38;
  local_398 = puVar1 + 0x33;
  local_388 = puVar1 + 0x34;
  local_378 = puVar1 + 0x35;
  local_368 = puVar1 + 0x37;
  local_358 = puVar1 + 0x2e;
  local_348 = puVar1 + 0x2f;
  local_338 = puVar1 + 0x30;
  local_328 = puVar1 + 0x32;
  local_318 = puVar1 + 0x2b;
  local_308 = puVar1 + 0x2a;
  local_2f8 = puVar1 + 0x2d;
  local_3f0 = 0;
  local_3ec = "M3D_3D_sample_query_attribute";
  local_3e4 = 0;
  local_3e0 = 0;
  local_3dc = "M3D_3D_set_sample_preference";
  local_3d4 = 0;
  local_3d0 = 0;
  local_3cc = "M3D_3D_sample_cone";
  local_3c4 = 0;
  local_3c0 = 0;
  local_3bc = "M3D_set_3D_sample_cone";
  local_3b4 = 0;
  local_3b0 = 0;
  local_3ac = "M3D_set_3D_EOS";
  local_3a4 = 0;
  local_3a0 = 0;
  local_39c = "M3D_3D_sample_obstruction";
  local_394 = 0;
  local_390 = 0;
  local_38c = "M3D_3D_sample_occlusion";
  local_384 = 0;
  local_380 = 0;
  local_37c = "M3D_3D_sample_exclusion";
  local_374 = 0;
  local_370 = 0;
  local_36c = "M3D_3D_sample_effects_level";
  local_364 = 0;
  local_360 = 0;
  local_35c = "M3D_set_3D_sample_obstruction";
  local_354 = 0;
  local_350 = 0;
  local_34c = "M3D_set_3D_sample_occlusion";
  local_344 = 0;
  local_340 = 0;
  local_33c = "M3D_set_3D_sample_exclusion";
  local_334 = 0;
  local_330 = 0;
  local_32c = "M3D_set_3D_sample_effects_level";
  local_324 = 0;
  local_320 = 0;
  local_31c = "M3D_set_3D_room_type";
  local_314 = 0;
  local_310 = 0;
  local_30c = "M3D_3D_room_type";
  local_304 = 0;
  local_300 = 0;
  local_2fc = "M3D_set_3D_speaker_type";
  local_2f4 = 0;
  local_2f0 = 0;
  local_2e8 = puVar1 + 0x2c;
  local_2d8 = puVar1 + 0x3a;
  local_2c8 = puVar1 + 0x39;
  local_2b8 = puVar1 + 0x3c;
  local_2a8 = puVar1 + 0x3b;
  local_298 = puVar1 + 0x3e;
  local_288 = puVar1 + 0x3d;
  local_268 = puVar1 + 1;
  local_258 = puVar1 + 2;
  local_248 = puVar1 + 3;
  local_238 = puVar1 + 4;
  local_218 = puVar1 + 6;
  local_208 = puVar1 + 7;
  local_1f8 = puVar1 + 8;
  local_2ec = "M3D_3D_speaker_type";
  local_2e4 = 0;
  local_2e0 = 0;
  local_2dc = "M3D_set_3D_rolloff_factor";
  local_2d4 = 0;
  local_2d0 = 0;
  local_2cc = "M3D_3D_rolloff_factor";
  local_2c4 = 0;
  local_2c0 = 0;
  local_2bc = "M3D_set_3D_doppler_factor";
  local_2b4 = 0;
  local_2b0 = 0;
  local_2ac = "M3D_3D_doppler_factor";
  local_2a4 = 0;
  local_2a0 = 0;
  local_29c = "M3D_set_3D_distance_factor";
  local_294 = 0;
  local_290 = 0;
  local_28c = "M3D_3D_distance_factor";
  local_284 = 0;
  local_280 = 0;
  local_27c = "PROVIDER_query_attribute";
  local_274 = 0;
  local_270 = 0;
  local_26c = "M3D_startup";
  local_264 = 0;
  local_260 = 0;
  local_25c = "M3D_error";
  local_254 = 0;
  local_250 = 0;
  local_24c = "M3D_shutdown";
  local_244 = 0;
  local_240 = 0;
  local_23c = "M3D_set_provider_preference";
  local_234 = 0;
  local_230 = 0;
  local_22c = "M3D_activate";
  local_224 = 0;
  local_220 = 0;
  local_21c = "M3D_allocate_3D_sample_handle";
  local_214 = 0;
  local_210 = 0;
  local_20c = "M3D_release_3D_sample_handle";
  local_204 = 0;
  local_200 = 0;
  local_1fc = "M3D_start_3D_sample";
  local_1f4 = 0;
  local_1f0 = 0;
  local_1ec = "M3D_stop_3D_sample";
  local_1e8 = puVar1 + 9;
  local_1d8 = puVar1 + 10;
  local_1c8 = puVar1 + 0xb;
  local_1b8 = puVar1 + 0xc;
  local_1a8 = puVar1 + 0xd;
  local_198 = puVar1 + 0xe;
  local_188 = puVar1 + 0xf;
  local_178 = puVar1 + 0x10;
  local_168 = puVar1 + 0x11;
  local_158 = puVar1 + 0x12;
  local_148 = puVar1 + 0x13;
  local_138 = puVar1 + 0x14;
  local_128 = puVar1 + 0x15;
  local_118 = puVar1 + 0x16;
  local_108 = puVar1 + 0x17;
  local_f8 = puVar1 + 0x18;
  local_e8 = puVar1 + 0x19;
  local_1e4 = 0;
  local_1e0 = 0;
  local_1dc = "M3D_resume_3D_sample";
  local_1d4 = 0;
  local_1d0 = 0;
  local_1cc = "M3D_end_3D_sample";
  local_1c4 = 0;
  local_1c0 = 0;
  local_1bc = "M3D_set_3D_sample_data";
  local_1b4 = 0;
  local_1b0 = 0;
  local_1ac = "M3D_set_3D_sample_volume";
  local_1a4 = 0;
  local_1a0 = 0;
  local_19c = "M3D_set_3D_sample_playback_rate";
  local_194 = 0;
  local_190 = 0;
  local_18c = "M3D_set_3D_sample_offset";
  local_184 = 0;
  local_180 = 0;
  local_17c = "M3D_set_3D_sample_loop_count";
  local_174 = 0;
  local_170 = 0;
  local_16c = "M3D_set_3D_sample_loop_block";
  local_164 = 0;
  local_160 = 0;
  local_15c = "M3D_3D_sample_status";
  local_154 = 0;
  local_150 = 0;
  local_14c = "M3D_3D_sample_volume";
  local_144 = 0;
  local_140 = 0;
  local_13c = "M3D_3D_sample_playback_rate";
  local_134 = 0;
  local_130 = 0;
  local_12c = "M3D_3D_sample_offset";
  local_124 = 0;
  local_120 = 0;
  local_11c = "M3D_3D_sample_length";
  local_114 = 0;
  local_110 = 0;
  local_10c = "M3D_3D_sample_loop_count";
  local_104 = 0;
  local_100 = 0;
  local_fc = "M3D_set_3D_sample_distances";
  local_f4 = 0;
  local_f0 = 0;
  local_ec = "M3D_3D_sample_distances";
  local_d8 = puVar1 + 0x1a;
  local_b8 = puVar1 + 0x1c;
  local_98 = puVar1 + 0x1e;
  local_78 = puVar1 + 0x20;
  local_c8 = puVar1 + 0x1b;
  local_58 = puVar1 + 0x22;
  local_a8 = puVar1 + 0x1d;
  local_38 = puVar1 + 0x24;
  local_88 = puVar1 + 0x1f;
  local_18 = puVar1 + 0x26;
  local_68 = puVar1 + 0x21;
  local_48 = puVar1 + 0x23;
  local_28 = puVar1 + 0x25;
  local_8 = puVar1 + 0x27;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = "M3D_active_3D_sample_count";
  local_d4 = 0;
  local_d0 = 0;
  local_cc = "M3D_3D_open_listener";
  local_c4 = 0;
  local_c0 = 0;
  local_bc = "M3D_3D_close_listener";
  local_b4 = 0;
  local_b0 = 0;
  local_ac = "M3D_3D_open_object";
  local_a4 = 0;
  local_a0 = 0;
  local_9c = "M3D_3D_close_object";
  local_94 = 0;
  local_90 = 0;
  local_8c = "M3D_set_3D_position";
  local_84 = 0;
  local_80 = 0;
  local_7c = "M3D_set_3D_velocity";
  local_74 = 0;
  local_70 = 0;
  local_6c = "M3D_set_3D_velocity_vector";
  local_64 = 0;
  local_60 = 0;
  local_5c = "M3D_set_3D_orientation";
  local_54 = 0;
  local_50 = 0;
  local_4c = "M3D_3D_position";
  local_44 = 0;
  local_40 = 0;
  local_3c = "M3D_3D_velocity";
  local_34 = 0;
  local_30 = 0;
  local_2c = "M3D_3D_orientation";
  local_24 = 0;
  local_20 = 0;
  local_1c = "M3D_3D_update_position";
  local_14 = 0;
  local_10 = 0;
  local_c = "M3D_3D_auto_update_position";
  local_4 = 0;
  local_278 = puVar1;
  local_228 = puVar1 + 5;
  iVar3 = RIB_request_interface(unaff_EBX,(byte *)"MSS 3D audio services",0x28,(int)&local_280);
  if (iVar3 != 0) {
    _AIL_mem_free_lock_4((int)puVar1);
    return 4;
  }
  RIB_request_interface(unaff_EBX,(byte *)"MSS 3D sample services",0x17,(int)&local_3f0);
  uVar2 = (*(code *)puVar1[5])(1);
  return uVar2;
}



/* ===== 21104290  FUN_21104290  size=107 ===== */

int * FUN_21104290(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  
  if ((unaff_EBX != 0) && (iVar2 = *(int *)(unaff_EBX * 600 + 0x238 + DAT_2115682c), iVar2 != 0)) {
    piVar1 = (int *)_AIL_mem_alloc_lock_4(0x28);
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
      piVar1[6] = 0;
      piVar1[7] = 0;
      piVar1[8] = 0;
      piVar1[9] = 0;
      piVar1[1] = unaff_EBX;
      iVar2 = (**(code **)(iVar2 + 0x18))();
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        return piVar1;
      }
      _AIL_mem_free_lock_4((int)piVar1);
    }
    return (int *)0x0;
  }
  return (int *)0x0;
}



/* ===== 21104300  FUN_21104300  size=102 ===== */

undefined4 FUN_21104300(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EDI;
  uint local_24 [9];
  
  if (unaff_EDI == (undefined4 *)0x0) {
    return 0;
  }
  if ((unaff_EDI[1] != 0) &&
     (iVar1 = *(int *)(unaff_EDI[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    iVar2 = _AIL_WAV_info_8(param_1,local_24);
    if (iVar2 != 0) {
      uVar3 = (**(code **)(iVar1 + 0x30))(*unaff_EDI,local_24);
      return uVar3;
    }
    _AIL_set_error_4("Not a valid .WAV file");
  }
  return 0;
}



/* ===== 21104370  FUN_21104370  size=107 ===== */

int * FUN_21104370(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  
  if ((unaff_EBX != 0) && (iVar2 = *(int *)(unaff_EBX * 600 + 0x238 + DAT_2115682c), iVar2 != 0)) {
    piVar1 = (int *)_AIL_mem_alloc_lock_4(0x28);
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
      piVar1[6] = 0;
      piVar1[7] = 0;
      piVar1[8] = 0;
      piVar1[9] = 0;
      piVar1[1] = unaff_EBX;
      iVar2 = (**(code **)(iVar2 + 0x6c))();
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        return piVar1;
      }
      _AIL_mem_free_lock_4((int)piVar1);
    }
    return (int *)0x0;
  }
  return (int *)0x0;
}



/* ===== 211043e0  FUN_211043e0  size=107 ===== */

int * FUN_211043e0(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  
  if ((unaff_EBX != 0) && (iVar2 = *(int *)(unaff_EBX * 600 + 0x238 + DAT_2115682c), iVar2 != 0)) {
    piVar1 = (int *)_AIL_mem_alloc_lock_4(0x28);
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
      piVar1[6] = 0;
      piVar1[7] = 0;
      piVar1[8] = 0;
      piVar1[9] = 0;
      piVar1[1] = unaff_EBX;
      iVar2 = (**(code **)(iVar2 + 0x74))();
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        return piVar1;
      }
      _AIL_mem_free_lock_4((int)piVar1);
    }
    return (int *)0x0;
  }
  return (int *)0x0;
}



/* ===== 21104450  FUN_21104450  size=250 ===== */

void __fastcall
FUN_21104450(undefined4 param_1,undefined4 *param_2,float param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8)

{
  int iVar1;
  float fVar2;
  
  if (((param_2 != (undefined4 *)0x0) && (param_2[1] != 0)) &&
     (iVar1 = *(int *)(param_2[1] * 600 + 0x238 + DAT_2115682c), iVar1 != 0)) {
    fVar2 = SQRT(param_5 * param_5 + param_4 * param_4 + param_3 * param_3);
    if (1e-05 < fVar2) {
      fVar2 = 1.0 / fVar2;
      param_3 = param_3 * fVar2;
      param_4 = param_4 * fVar2;
      param_5 = fVar2 * param_5;
    }
    fVar2 = SQRT(param_8 * param_8 + param_7 * param_7 + param_6 * param_6);
    if (1e-05 < fVar2) {
      fVar2 = 1.0 / fVar2;
      param_6 = param_6 * fVar2;
      param_7 = param_7 * fVar2;
      param_8 = fVar2 * param_8;
    }
    (**(code **)(iVar1 + 0x88))(*param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



/* ===== 21104550  FUN_21104550  size=36 ===== */

int __fastcall FUN_21104550(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = DAT_211591d8;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(int *)(iVar1 + 0x38) == param_1) && (*(int *)(iVar1 + 0x3c) == param_2)) break;
    iVar1 = *(int *)(iVar1 + 0x44);
  }
  return iVar1;
}



/* ===== 21104580  FUN_21104580  size=134 ===== */

undefined4 FUN_21104580(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *unaff_ESI;
  code *local_24;
  undefined4 local_20;
  undefined *local_1c;
  uint **local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  code **local_8;
  undefined4 local_4;
  
  local_24 = (code *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  local_18 = &param_1;
  local_8 = &local_24;
  local_20 = 1;
  local_1c = &DAT_2114272c;
  local_c = "PROVIDER_query_attribute";
  iVar1 = _RIB_enumerate_providers_12((byte *)"MSS pipeline filter",param_1,unaff_ESI);
  if (iVar1 != 0) {
    RIB_request_interface(*unaff_ESI,(byte *)"MSS pipeline filter",2,(int)&local_20);
    uVar2 = (*local_24)(param_1);
    *param_1 = uVar2;
    return 1;
  }
  return 0;
}



/* ===== 21104610  FUN_21104610  size=775 ===== */

undefined4 * FUN_21104610(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_e0;
  char *local_dc;
  undefined4 *local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  char *local_cc;
  undefined4 *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  char *local_bc;
  undefined4 *local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  char *local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  char *local_9c;
  undefined4 *local_98;
  undefined4 local_94;
  undefined4 local_90;
  char *local_8c;
  undefined4 *local_88;
  undefined4 local_84;
  undefined4 local_80;
  char *local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  char *local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  char *local_5c;
  undefined4 *local_58;
  undefined4 local_54;
  undefined4 local_50;
  char *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  for (iVar3 = (int)DAT_211591d8; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x44)) {
    if ((*(int *)(iVar3 + 0x38) == param_2) && (*(int *)(iVar3 + 0x3c) == param_1)) {
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)_AIL_mem_alloc_lock_4(0x48);
  if (puVar1 == (undefined4 *)0x0) {
    _AIL_set_error_4("Out of memory");
    return (undefined4 *)0x0;
  }
  local_78 = puVar1 + 1;
  local_48 = puVar1 + 4;
  puVar4 = puVar1;
  for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_68 = puVar1 + 2;
  local_8 = puVar1 + 8;
  local_28 = puVar1 + 6;
  local_b8 = puVar1 + 0xb;
  local_58 = puVar1 + 3;
  local_d8 = puVar1 + 9;
  local_18 = puVar1 + 7;
  local_a8 = puVar1 + 0xc;
  local_c8 = puVar1 + 10;
  local_98 = puVar1 + 0xd;
  local_90 = 0;
  local_8c = "PROVIDER_query_attribute";
  local_84 = 0;
  local_80 = 0;
  local_7c = "FLT_startup";
  local_74 = 0;
  local_70 = 0;
  local_6c = "FLT_error";
  local_64 = 0;
  local_60 = 0;
  local_5c = "FLT_shutdown";
  local_54 = 0;
  local_50 = 0;
  local_4c = "FLT_set_provider_preference";
  local_44 = 0;
  local_40 = 0;
  local_3c = "FLT_open_driver";
  local_34 = 0;
  local_30 = 0;
  local_2c = "FLT_close_driver";
  local_24 = 0;
  local_20 = 0;
  local_1c = "FLT_premix_process";
  local_14 = 0;
  local_10 = 0;
  local_c = "FLT_postmix_process";
  local_4 = 0;
  local_e0 = 0;
  local_dc = "FLTSMP_open_sample";
  local_d4 = 0;
  local_d0 = 0;
  local_cc = "FLTSMP_close_sample";
  local_c4 = 0;
  local_c0 = 0;
  local_bc = "FLTSMP_sample_process";
  local_b4 = 0;
  local_b0 = 0;
  local_ac = "FLTSMP_sample_attribute";
  local_a4 = 0;
  local_a0 = 0;
  local_9c = "FLTSMP_set_sample_preference";
  local_94 = 0;
  local_88 = puVar1;
  local_38 = puVar1 + 5;
  iVar3 = RIB_request_interface(param_1,(byte *)"MSS pipeline filter",9,(int)&local_90);
  if (iVar3 == 0) {
    RIB_request_interface(param_1,(byte *)"Pipeline filter sample services",5,(int)&local_e0);
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    uVar2 = (*(code *)puVar1[5])
                      (param_2,*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x3c));
    puVar1[0x10] = uVar2;
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    if (puVar1[0x10] != 0) {
      puVar1[0xf] = local_8;
      puVar1[0xe] = param_2;
      puVar1[0x11] = DAT_211591d8;
      DAT_211591d8 = puVar1;
      return puVar1;
    }
    _AIL_mem_free_lock_4((int)puVar1);
    _AIL_set_error_4("Error loading filter");
    return (undefined4 *)0x0;
  }
  _AIL_set_error_4("Not a filter provider");
  _AIL_mem_free_lock_4((int)puVar1);
  return (undefined4 *)0x0;
}



/* ===== 21104920  FUN_21104920  size=45 ===== */

void FUN_21104920(int param_1)

{
  int iVar1;
  
  iVar1 = _AIL_sequence_user_data_8(param_1,0);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  iVar1 = _AIL_sequence_user_data_8(param_1,0);
  *(undefined4 *)(iVar1 + 0x10) = 1;
  _AIL_release_sequence_handle_4(param_1);
  return;
}



/* ===== 21104950  FUN_21104950  size=45 ===== */

void FUN_21104950(int param_1)

{
  int iVar1;
  
  iVar1 = _AIL_sample_user_data_8(param_1,0);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  iVar1 = _AIL_sample_user_data_8(param_1,0);
  *(undefined4 *)(iVar1 + 0x10) = 1;
  _AIL_release_sample_handle_4(param_1);
  return;
}



/* ===== 21104980  FUN_21104980  size=330 ===== */

undefined4 FUN_21104980(int param_1,int param_2,int param_3)

{
  uint in_EAX;
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int unaff_EDI;
  
  if (DAT_211591e0 != 0) {
    return 0;
  }
  if ((unaff_EDI == 0) && (in_EAX == 0)) {
    return 0;
  }
  iVar1 = _AIL_startup_0();
  DAT_21157148 = 0;
  DAT_21157144 = 0;
  DAT_21157140 = (undefined4 *)0x0;
  DAT_211591e0 = (iVar1 != 0) + 1;
  if (unaff_EDI != 0) {
    if (unaff_EDI == 2) {
      _AIL_set_preference_8(0xf,1);
    }
    DAT_21157144 = _AIL_open_digital_driver_16(param_1,param_2,param_3,(uint)(unaff_EDI == 2));
    if (DAT_21157144 == 0) goto LAB_21104aa3;
  }
  if (in_EAX == 0) {
    return 1;
  }
  uVar3 = in_EAX & 0xff;
  DAT_21157148 = _AIL_open_XMIDI_driver_4((uint)(uVar3 == 3));
  if (DAT_21157148 != 0) {
    if (uVar3 == 4) {
LAB_21104a43:
      pcVar2 = "vort_dls.dll";
    }
    else {
      if (((uVar3 != 5) && (uVar3 != 2)) && (uVar3 != 3)) {
        return 1;
      }
      if (uVar3 == 4) goto LAB_21104a43;
      pcVar2 = (char *)((uVar3 != 5) - 1 & 0x211428d8);
    }
    DAT_21157140 = _AIL_DLS_open_28(DAT_21157148,DAT_21157144,pcVar2,0,param_1,param_2,param_3);
    if (DAT_21157140 != (undefined4 *)0x0) {
      return 1;
    }
    _AIL_close_XMIDI_driver_4(DAT_21157148);
    DAT_21157148 = 0;
  }
  if (DAT_21157144 != 0) {
    _AIL_close_digital_driver_4(DAT_21157144);
    DAT_21157144 = 0;
  }
LAB_21104aa3:
  if (DAT_211591e0 == 2) {
    _AIL_shutdown_0();
  }
  DAT_211591e0 = 0;
  return 0;
}



/* ===== 21104ad0  FUN_21104ad0  size=230 ===== */

void FUN_21104ad0(void)

{
  int iVar1;
  int iVar2;
  
  if ((DAT_211591e0 != 0) && ((iVar1 = DAT_211591dc, DAT_21157148 != 0 || (DAT_21157144 != 0)))) {
    while (DAT_211591dc = iVar1, iVar1 != 0) {
      DAT_2115922c = DAT_2115922c + 1;
      if (((DAT_21159224 != 0) &&
          (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)))) &&
         (iVar2 = FUN_21112290(), iVar2 != 0)) {
        _fprintf(DAT_2115c0fc,"AIL_quick_unload(0x%lX)\r\n",iVar1);
      }
      FUN_21104e10();
      DAT_2115922c = DAT_2115922c + -1;
      iVar1 = DAT_211591dc;
    }
    if (DAT_21157140 != 0) {
      _AIL_DLS_close_8(DAT_21157140,0);
      DAT_21157140 = 0;
    }
    if (DAT_21157148 != 0) {
      _AIL_close_XMIDI_driver_4(DAT_21157148);
      DAT_21157148 = 0;
    }
    if (DAT_21157144 != 0) {
      _AIL_close_digital_driver_4(DAT_21157144);
      DAT_21157144 = 0;
    }
    if (DAT_211591e0 == 2) {
      _AIL_shutdown_0();
    }
    DAT_211591e0 = 0;
  }
  return;
}



/* ===== 21104bc0  FUN_21104bc0  size=551 ===== */

int * FUN_21104bc0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int *unaff_ESI;
  undefined4 uVar5;
  int local_8;
  int local_4;
  
  unaff_ESI[3] = 0;
  if (*unaff_ESI == 0) {
    _AIL_quick_unload_4(unaff_ESI);
    return (int *)0x0;
  }
  iVar2 = _AIL_file_type_8(*unaff_ESI,(void *)unaff_ESI[1]);
  switch(iVar2) {
  case 1:
  case 2:
  case 4:
    unaff_ESI[2] = 2;
    break;
  default:
    _AIL_quick_unload_4(unaff_ESI);
    _AIL_set_error_4("Unknown file type.");
    return (int *)0x0;
  case 5:
    iVar3 = _AIL_MIDI_to_XMI_20(*unaff_ESI,unaff_ESI[1],&local_8,&local_4,2);
    if (iVar3 == 0) {
      _AIL_quick_unload_4(unaff_ESI);
      return (int *)0x0;
    }
    if (unaff_ESI[0x11] == 0) {
      _AIL_mem_free_lock_4(*unaff_ESI);
    }
    *unaff_ESI = local_8;
    unaff_ESI[1] = local_4;
  case 6:
  case 7:
  case 8:
    unaff_ESI[2] = 1;
    break;
  case 0xd:
    unaff_ESI[2] = 4;
  }
  if (unaff_ESI[2] != 1) goto LAB_21104d64;
  if (DAT_21157148 == 0) {
    _AIL_quick_unload_4(unaff_ESI);
    _AIL_set_error_4("XMIDI support not enabled.");
    return (int *)0x0;
  }
  if (((DAT_21157140 == 0) || (piVar1 = unaff_ESI + 0xd, unaff_ESI[0xd] != 0)) ||
     (unaff_ESI[0xe] != 0)) {
LAB_21104d59:
    uVar5 = 1;
  }
  else {
    if (iVar2 == 7) {
      _AIL_find_DLS_24((int *)*unaff_ESI,(void *)unaff_ESI[1],(undefined4 *)0x0,(int *)0x0,
                       unaff_ESI + 0xe,0);
    }
    else {
      if (iVar2 != 8) goto LAB_21104d59;
      _AIL_extract_DLS_28(*unaff_ESI,(char *)unaff_ESI[1],(undefined4 *)0x0,(undefined4 *)0x0,piVar1
                          ,(undefined4 *)0x0,(undefined *)0x0);
      if ((*piVar1 != 0) && (unaff_ESI[0x11] == 0)) {
        _AIL_extract_DLS_28(*unaff_ESI,(char *)unaff_ESI[1],&local_4,(undefined4 *)0x0,
                            (undefined4 *)0x0,(undefined4 *)0x0,(undefined *)0x0);
        _AIL_mem_free_lock_4(*unaff_ESI);
        *unaff_ESI = local_4;
      }
    }
    if ((int *)*piVar1 == (int *)0x0) {
      piVar1 = (int *)unaff_ESI[0xe];
      if (piVar1 != (int *)0x0) {
        puVar4 = _AIL_DLS_load_memory_12(DAT_21157140,piVar1,0);
        unaff_ESI[0xc] = (int)puVar4;
      }
      uVar5 = 0;
    }
    else {
      puVar4 = _AIL_DLS_load_memory_12(DAT_21157140,(int *)*piVar1,0);
      unaff_ESI[0xc] = (int)puVar4;
      uVar5 = 0;
    }
  }
  _AIL_set_preference_8(0x1c,uVar5);
LAB_21104d64:
  if (((unaff_ESI[2] == 2) || (unaff_ESI[2] == 4)) && (DAT_21157144 == 0)) {
    _AIL_quick_unload_4(unaff_ESI);
    _AIL_set_error_4("Digital support not enabled.");
    return (int *)0x0;
  }
  unaff_ESI[7] = -0x40800000;
  unaff_ESI[0xb] = -0x40800000;
  unaff_ESI[8] = -0x40800000;
  unaff_ESI[5] = (int)DAT_211591dc;
  unaff_ESI[4] = 2;
  unaff_ESI[6] = -1;
  unaff_ESI[9] = 0x3f800000;
  unaff_ESI[10] = 0;
  DAT_211591dc = unaff_ESI;
  return unaff_ESI;
}



/* ===== 21104e10  FUN_21104e10  size=213 ===== */

void FUN_21104e10(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_ESI;
  
  if (unaff_ESI != (int *)0x0) {
    LOCK();
    DAT_211591c0 = DAT_211591c0 + 1;
    UNLOCK();
    iVar1 = unaff_ESI[3];
    if (iVar1 != 0) {
      iVar2 = unaff_ESI[2];
      if (iVar2 == 1) {
        _AIL_end_sequence_4(iVar1);
      }
      else if ((iVar2 == 2) || (iVar2 == 4)) {
        _AIL_end_sample_4(iVar1);
      }
      unaff_ESI[3] = 0;
    }
    LOCK();
    DAT_211591c0 = DAT_211591c0 + -1;
    UNLOCK();
    piVar4 = DAT_211591dc;
    if (*unaff_ESI != 0) {
      for (; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[5]) {
        if ((*piVar4 == *unaff_ESI) && (piVar4 != unaff_ESI)) goto LAB_21104e9e;
      }
      if (unaff_ESI[0xc] != 0) {
        _AIL_DLS_unload_8(DAT_21157140,unaff_ESI[0xc]);
      }
      if (unaff_ESI[0x11] == 0) {
        _AIL_mem_free_lock_4(*unaff_ESI);
      }
      if (unaff_ESI[0xd] != 0) {
        _AIL_mem_free_lock_4(unaff_ESI[0xd]);
      }
LAB_21104e9e:
      *unaff_ESI = 0;
    }
    if (unaff_ESI == DAT_211591dc) {
      DAT_211591dc = (int *)unaff_ESI[5];
      _AIL_mem_free_lock_4((int)unaff_ESI);
      return;
    }
    piVar4 = DAT_211591dc;
    if (DAT_211591dc != (int *)0x0) {
      while (piVar3 = (int *)piVar4[5], unaff_ESI != piVar3) {
        piVar4 = piVar3;
        if (piVar3 == (int *)0x0) {
          _AIL_mem_free_lock_4((int)unaff_ESI);
          return;
        }
      }
      piVar4[5] = *(int *)(piVar4[5] + 0x14);
    }
    _AIL_mem_free_lock_4((int)unaff_ESI);
  }
  return;
}



/* ===== 21104ef0  FUN_21104ef0  size=621 ===== */

undefined4 FUN_21104ef0(void)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  int local_8;
  
  if (unaff_ESI != (undefined4 *)0x0) {
    if (unaff_ESI[3] != 0) {
      _AIL_quick_halt_4((int)unaff_ESI);
    }
    iVar1 = unaff_ESI[2];
    if (iVar1 == 1) {
      iVar1 = _AIL_allocate_sequence_handle_4(DAT_21157148);
      unaff_ESI[3] = iVar1;
      if (iVar1 != 0) {
        iVar1 = _AIL_init_sequence_12(iVar1,*unaff_ESI,0);
        if (iVar1 != 1) {
          _AIL_release_sequence_handle_4(unaff_ESI[3]);
          return 0;
        }
        _AIL_set_sequence_user_data_12(unaff_ESI[3],0,unaff_ESI);
        _AIL_register_sequence_callback_8(unaff_ESI[3],FUN_21104920);
        if (unaff_ESI[6] != -1) {
          _AIL_set_sequence_tempo_12(unaff_ESI[3],unaff_ESI[6],0);
        }
        if (0.0 <= (float)unaff_ESI[7]) {
          if ((float)unaff_ESI[8] < 0.0 == ((float)unaff_ESI[8] == 0.0)) {
            local_8 = (int)(longlong)ROUND((float)unaff_ESI[8] * 127.0);
            iVar1 = local_8;
          }
          else {
            iVar1 = 0;
          }
          local_8 = (int)(longlong)ROUND((float)unaff_ESI[7] * 127.0);
          _AIL_set_sequence_volume_12(unaff_ESI[3],local_8,iVar1);
        }
        _AIL_DLS_set_reverb_levels_12(DAT_21157140,(float)unaff_ESI[9],(float)unaff_ESI[10]);
        _AIL_set_sequence_loop_count_8(unaff_ESI[3],unaff_EBX);
        unaff_ESI[4] = 3;
        if (unaff_ESI[0xf] == 0) {
          _AIL_start_sequence_4(unaff_ESI[3]);
          return 1;
        }
        _AIL_set_sequence_ms_position_8(unaff_ESI[3],unaff_ESI[0xf]);
        unaff_ESI[0xf] = 0;
        _AIL_resume_sequence_4(unaff_ESI[3]);
        return 1;
      }
    }
    else if ((iVar1 == 2) || (iVar1 == 4)) {
      iVar1 = _AIL_allocate_sample_handle_4(DAT_21157144);
      unaff_ESI[3] = iVar1;
      if (iVar1 != 0) {
        _AIL_init_sample_4(iVar1);
        if (unaff_ESI[2] == 2) {
          iVar1 = _AIL_set_sample_file_12((void *)unaff_ESI[3],*unaff_ESI,-1);
          if (iVar1 == 0) {
            _AIL_release_sample_handle_4(unaff_ESI[3]);
            return 0;
          }
        }
        else {
          iVar1 = _AIL_set_named_sample_file_20
                            ((void *)unaff_ESI[3],".MP3",(char *)*unaff_ESI,unaff_ESI[1],-1);
          if (iVar1 == 0) {
            _AIL_release_sample_handle_4(unaff_ESI[3]);
            return 0;
          }
        }
        _AIL_set_sample_user_data_12(unaff_ESI[3],0,unaff_ESI);
        _AIL_register_EOS_callback_8(unaff_ESI[3],FUN_21104950);
        if (unaff_ESI[6] != -1) {
          _AIL_set_sample_playback_rate_8(unaff_ESI[3],unaff_ESI[6]);
        }
        if (0.0 <= (float)unaff_ESI[7]) {
          _AIL_set_sample_volume_pan_12(unaff_ESI[3],(float)unaff_ESI[7],(float)unaff_ESI[8]);
        }
        _AIL_set_sample_reverb_levels_12(unaff_ESI[3],(float)unaff_ESI[9],(float)unaff_ESI[10]);
        if (0.0 <= (float)unaff_ESI[0xb]) {
          _AIL_set_sample_low_pass_cut_off_8((void *)unaff_ESI[3],(float)unaff_ESI[0xb]);
        }
        _AIL_set_sample_loop_count_8(unaff_ESI[3],unaff_EBX);
        unaff_ESI[4] = 3;
        if (unaff_ESI[0xf] == 0) {
          _AIL_start_sample_4(unaff_ESI[3]);
          return 1;
        }
        _AIL_set_sample_ms_position_8(unaff_ESI[3],unaff_ESI[0xf]);
        unaff_ESI[0xf] = 0;
        _AIL_resume_sample_4(unaff_ESI[3]);
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 21105160  FUN_21105160  size=105 ===== */

void FUN_21105160(void)

{
  int iVar1;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_ESI + 8);
  if (iVar1 == 1) {
    _AIL_ms_count_0();
    iVar1 = _AIL_sequence_status_4(*(int *)(unaff_ESI + 0xc));
    while (iVar1 == 4) {
      Sleep(1);
      iVar1 = _AIL_sequence_status_4(*(int *)(unaff_ESI + 0xc));
    }
  }
  else if ((iVar1 == 2) || (iVar1 == 4)) {
    _AIL_ms_count_0();
    iVar1 = _AIL_sample_status_4(*(int *)(unaff_ESI + 0xc));
    if (iVar1 == 4) {
      do {
        Sleep(1);
        iVar1 = _AIL_sample_status_4(*(int *)(unaff_ESI + 0xc));
      } while (iVar1 == 4);
      return;
    }
  }
  return;
}



/* ===== 211051d0  FUN_211051d0  size=178 ===== */

void FUN_211051d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  undefined4 local_8;
  
  if (unaff_ESI != 0) {
    *(undefined4 *)(unaff_ESI + 0x1c) = param_1;
    *(undefined4 *)(unaff_ESI + 0x20) = param_2;
    iVar1 = _AIL_quick_status_4(unaff_ESI);
    if (iVar1 == 3) {
      iVar1 = *(int *)(unaff_ESI + 8);
      if (iVar1 == 1) {
        if (0.0 <= *(float *)(unaff_ESI + 0x1c)) {
          if (*(float *)(unaff_ESI + 0x20) < 0.0 == (*(float *)(unaff_ESI + 0x20) == 0.0)) {
            local_8 = (int)(longlong)ROUND(*(float *)(unaff_ESI + 0x20) * 127.0);
            uVar2 = local_8;
          }
          else {
            uVar2 = 0;
          }
          local_8 = (int)(longlong)ROUND(*(float *)(unaff_ESI + 0x1c) * 127.0);
          _AIL_set_sequence_volume_12(*(undefined4 *)(unaff_ESI + 0xc),local_8,uVar2);
        }
      }
      else if (((iVar1 == 2) || (iVar1 == 4)) && (0.0 <= *(float *)(unaff_ESI + 0x1c))) {
        _AIL_set_sample_volume_pan_12
                  (*(undefined4 *)(unaff_ESI + 0xc),*(float *)(unaff_ESI + 0x1c),
                   *(float *)(unaff_ESI + 0x20));
        return;
      }
    }
  }
  return;
}



/* ===== 21105290  FUN_21105290  size=89 ===== */

void FUN_21105290(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    *(undefined4 *)(unaff_ESI + 0x24) = param_1;
    *(undefined4 *)(unaff_ESI + 0x28) = param_2;
    iVar1 = _AIL_quick_status_4(unaff_ESI);
    if (iVar1 == 3) {
      iVar1 = *(int *)(unaff_ESI + 8);
      if (iVar1 == 1) {
        if (DAT_21157140 != 0) {
          _AIL_DLS_set_reverb_levels_12
                    (DAT_21157140,*(float *)(unaff_ESI + 0x24),*(float *)(unaff_ESI + 0x28));
        }
      }
      else if ((iVar1 == 2) || (iVar1 == 4)) {
        _AIL_set_sample_reverb_levels_12
                  (*(undefined4 *)(unaff_ESI + 0xc),*(float *)(unaff_ESI + 0x24),
                   *(float *)(unaff_ESI + 0x28));
        return;
      }
    }
  }
  return;
}



/* ===== 211052f0  FUN_211052f0  size=312 ===== */

int FUN_211052f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  int local_4;
  
  if (unaff_ESI != (undefined4 *)0x0) {
    iVar1 = _AIL_quick_status_4((int)unaff_ESI);
    iVar2 = unaff_ESI[2];
    if (iVar1 == 3) {
      if (iVar2 == 1) {
        _AIL_sequence_ms_position_12(unaff_ESI[3],&local_4,(int *)0x0);
        return local_4;
      }
      if ((iVar2 == 2) || (iVar2 == 4)) {
        _AIL_sample_ms_position_12(unaff_ESI[3],&local_4,(undefined4 *)0x0);
        return local_4;
      }
    }
    else if (iVar2 == 1) {
      iVar2 = _AIL_allocate_sequence_handle_4(DAT_21157148);
      unaff_ESI[3] = iVar2;
      if (iVar2 != 0) {
        iVar2 = _AIL_init_sequence_12(iVar2,*unaff_ESI,0);
        if (iVar2 == 1) {
          _AIL_sequence_ms_position_12(unaff_ESI[3],&local_4,(int *)0x0);
          _AIL_release_sequence_handle_4(unaff_ESI[3]);
          unaff_ESI[3] = 0;
          return local_4;
        }
        _AIL_release_sequence_handle_4(unaff_ESI[3]);
        return 0;
      }
    }
    else if ((iVar2 == 2) || (iVar2 == 4)) {
      iVar2 = _AIL_allocate_sample_handle_4(DAT_21157144);
      unaff_ESI[3] = iVar2;
      if (iVar2 != 0) {
        _AIL_init_sample_4(iVar2);
        if (unaff_ESI[2] == 2) {
          iVar2 = _AIL_set_sample_file_12((void *)unaff_ESI[3],*unaff_ESI,-1);
          if (iVar2 == 0) {
            _AIL_release_sample_handle_4(unaff_ESI[3]);
            return 0;
          }
        }
        else {
          iVar2 = _AIL_set_named_sample_file_20
                            ((void *)unaff_ESI[3],".MP3",(char *)*unaff_ESI,unaff_ESI[1],-1);
          if (iVar2 == 0) {
            _AIL_release_sample_handle_4(unaff_ESI[3]);
            return 0;
          }
        }
        _AIL_sample_ms_position_12(unaff_ESI[3],&local_4,(undefined4 *)0x0);
        _AIL_release_sample_handle_4(unaff_ESI[3]);
        unaff_ESI[3] = 0;
        return local_4;
      }
    }
  }
  return 0;
}



/* ===== 21105430  FUN_21105430  size=108 ===== */

void FUN_21105430(void)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  *unaff_ESI = 0x80;
  iVar1 = _AIL_mem_alloc_lock_4(0x1a00);
  unaff_ESI[4] = iVar1;
  iVar1 = 0;
  if (0 < *unaff_ESI) {
    iVar2 = 0;
    do {
      *(int *)(unaff_ESI[4] + iVar2 + 4) = unaff_ESI[4] + iVar2 + -0x34;
      *(int *)(unaff_ESI[4] + iVar2) = (int)((int *)(unaff_ESI[4] + iVar2) + 0xd);
      *(undefined4 *)(unaff_ESI[4] + 0x14 + iVar2) = 0xffffffff;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x34;
    } while (iVar1 < *unaff_ESI);
  }
  *(undefined4 *)(unaff_ESI[4] + 4) = 0;
  *(undefined4 *)(*unaff_ESI * 0x34 + -0x34 + unaff_ESI[4]) = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = unaff_ESI[4];
  unaff_ESI[3] = 0;
  return;
}



/* ===== 211054a0  FUN_211054a0  size=57 ===== */

void FUN_211054a0(void)

{
  int iVar1;
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[4] != 0) {
    iVar1 = unaff_ESI[1];
    while (iVar1 != 0) {
      FUN_211056e0(unaff_ESI,(int *)unaff_ESI[1]);
      iVar1 = unaff_ESI[1];
    }
    *unaff_ESI = 0;
    _AIL_mem_free_lock_4(unaff_ESI[4]);
    unaff_ESI[4] = 0;
  }
  return;
}



/* ===== 211054e0  FUN_211054e0  size=501 ===== */

int * FUN_211054e0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *unaff_EBX;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  int *local_10;
  int local_c;
  
  if (unaff_EBX[2] == 0) {
    iVar2 = *unaff_EBX;
    local_10 = (int *)unaff_EBX[4];
    iVar5 = iVar2 + 0x80;
    iVar3 = _AIL_mem_alloc_lock_4(iVar5 * 0x34);
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    iVar7 = iVar3 - (int)local_10;
    if (0 < iVar2) {
      piVar4 = (int *)(iVar3 + 0xc);
      local_c = iVar2;
      do {
        piVar1 = piVar4 + -3;
        piVar8 = local_10;
        piVar9 = piVar1;
        for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        }
        if (piVar4[-1] != 0) {
          piVar4[-1] = piVar4[-1] + iVar7;
        }
        if (*piVar4 != 0) {
          *piVar4 = *piVar4 + iVar7;
        }
        if (*piVar1 != 0) {
          *piVar1 = *piVar1 + iVar7;
        }
        if (piVar4[-2] != 0) {
          piVar4[-2] = piVar4[-2] + iVar7;
        }
        local_10 = local_10 + 0xd;
        piVar4 = piVar4 + 0xd;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    if (unaff_EBX[3] != 0) {
      unaff_EBX[3] = unaff_EBX[3] + iVar7;
    }
    if (iVar2 < iVar5) {
      iVar6 = iVar2 * 0x34 + -0x34 + iVar3;
      local_c = iVar5 - iVar2;
      do {
        *(int *)(iVar6 + 0x34) = iVar6 + 0x68;
        *(undefined4 *)(iVar6 + 0x48) = 0xffffffff;
        *(int *)(iVar6 + 0x38) = iVar6;
        iVar6 = iVar6 + 0x34;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    iVar2 = iVar3 + iVar2 * 0x34;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar5 * 0x34 + -0x34 + iVar3) = 0;
    DAT_2115922c = DAT_2115922c + 1;
    bVar10 = DAT_21159224 != 0;
    unaff_EBX[1] = unaff_EBX[1] + iVar7;
    iVar6 = unaff_EBX[4];
    unaff_EBX[2] = iVar2;
    *unaff_EBX = iVar5;
    if (((bVar10) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)))) &&
       (iVar5 = FUN_21112290(), iVar5 != 0)) {
      _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",iVar6);
    }
    if (iVar6 != 0) {
      (*(code *)PTR_FUN_21155bb4)(iVar6);
      iVar3 = iVar7;
    }
    DAT_2115922c = DAT_2115922c + -1;
    unaff_EBX[4] = iVar3;
  }
  piVar4 = (int *)unaff_EBX[2];
  unaff_EBX[2] = *piVar4;
  *piVar4 = unaff_EBX[1];
  piVar4[1] = 0;
  if (unaff_EBX[1] != 0) {
    *(int **)(unaff_EBX[1] + 4) = piVar4;
  }
  unaff_EBX[1] = (int)piVar4;
  piVar4[4] = 0;
  piVar4[2] = unaff_EBX[3];
  piVar4[3] = 0;
  if (unaff_EBX[3] != 0) {
    *(int **)(unaff_EBX[3] + 0xc) = piVar4;
  }
  unaff_EBX[3] = (int)piVar4;
  iVar5 = unaff_EBX[4];
  piVar4[0xc] = 0;
  piVar4[10] = 0;
  piVar4[5] = (uint)((int)piVar4 - iVar5) / 0x34;
  piVar4[6] = -1;
  return piVar4;
}



/* ===== 211056e0  FUN_211056e0  size=174 ===== */

void __thiscall FUN_211056e0(void *this,int *param_1)

{
  int *piVar1;
  
  LOCK();
  DAT_211591c0 = DAT_211591c0 + 1;
  UNLOCK();
  if (param_1[0xc] != 0) {
    _AIL_mem_free_lock_4(param_1[0xc]);
    param_1[0xc] = 0;
  }
  if (param_1[10] != 0) {
    _AIL_mem_free_lock_4(param_1[10]);
    param_1[10] = 0;
  }
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 0xc) = param_1[3];
  }
  if (param_1[3] != 0) {
    *(int *)(param_1[3] + 8) = param_1[2];
  }
  param_1[5] = -1;
  if (*param_1 != 0) {
    *(int *)(*param_1 + 4) = param_1[1];
  }
  if ((int *)param_1[1] != (int *)0x0) {
    *(int *)param_1[1] = *param_1;
  }
  if (*(int **)((int)this + 4) == param_1) {
    *(int *)((int)this + 4) = *param_1;
  }
  piVar1 = (int *)((int)this + param_1[4] * 4 + 0xc);
  if ((int *)*piVar1 == param_1) {
    *piVar1 = param_1[2];
  }
  *param_1 = *(int *)((int)this + 8);
  param_1[1] = 0;
  if (*(int *)((int)this + 8) != 0) {
    *(int **)(*(int *)((int)this + 8) + 4) = param_1;
  }
  *(int **)((int)this + 8) = param_1;
  LOCK();
  DAT_211591c0 = DAT_211591c0 + -1;
  UNLOCK();
  return;
}



/* ===== 21105790  FUN_21105790  size=252 ===== */

void FUN_21105790(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int unaff_EBX;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  bool bVar8;
  int local_4;
  
  iVar3 = DAT_2115714c;
  local_4 = 0;
  if ((DAT_2115714c != 0) && (iVar5 = 0, 0 < *(int *)(DAT_2115714c + 0x8ab8))) {
    iVar4 = 0;
    do {
      piVar2 = (int *)(*(int *)(iVar3 + 0x8ab4) + iVar4);
      if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) &&
         (*(int *)(piVar2[5] * 0x34 + 0x18 + *(int *)((int)DAT_211591e8 + 0x10)) ==
          *(int *)(unaff_EBX + 0x14))) {
        *piVar2 = 0;
        local_4 = local_4 + 1;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc0;
    } while (iVar5 < *(int *)(iVar3 + 0x8ab8));
    if (local_4 != 0) {
      _AIL_delay_4(1);
    }
  }
  piVar2 = *(int **)((int)DAT_211591e8 + 4);
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    if (piVar1[6] == *(int *)(unaff_EBX + 0x14)) {
      FUN_211056e0(DAT_211591e8,piVar1);
    }
  }
  if (*(int *)(unaff_EBX + 0x120) != 0) {
    *(undefined4 *)(unaff_EBX + 0x120) = 0;
  }
  if (*(int *)(unaff_EBX + 0x124) != 0) {
    *(undefined4 *)(unaff_EBX + 0x124) = 0;
  }
  if (*(int *)(unaff_EBX + 0x118) != 0) {
    iVar3 = 0xe;
    bVar8 = true;
    pcVar6 = (char *)(unaff_EBX + 0x18);
    pcVar7 = "(Memory file)";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *pcVar6 == *pcVar7;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (!bVar8) {
      _AIL_mem_free_lock_4(*(int *)(unaff_EBX + 0x118));
      *(undefined4 *)(unaff_EBX + 0x118) = 0;
    }
  }
  if (*(int *)(unaff_EBX + 0x128) != 0) {
    _AIL_mem_free_lock_4(*(int *)(unaff_EBX + 0x128));
    *(undefined4 *)(unaff_EBX + 0x128) = 0;
  }
  return;
}



/* ===== 21105890  FUN_21105890  size=122 ===== */

void FUN_21105890(void)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  *unaff_ESI = 4;
  iVar1 = _AIL_mem_alloc_lock_4(0x4b0);
  unaff_ESI[4] = iVar1;
  iVar1 = 0;
  if (0 < *unaff_ESI) {
    iVar2 = 0;
    do {
      *(int *)(unaff_ESI[4] + iVar2 + 4) = unaff_ESI[4] + iVar2 + -300;
      *(int *)(unaff_ESI[4] + iVar2) = (int)((int *)(unaff_ESI[4] + iVar2) + 0x4b);
      *(undefined4 *)(unaff_ESI[4] + 0x14 + iVar2) = 0xffffffff;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 300;
    } while (iVar1 < *unaff_ESI);
  }
  *(undefined4 *)(unaff_ESI[4] + 4) = 0;
  *(undefined4 *)(*unaff_ESI * 300 + -300 + unaff_ESI[4]) = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = unaff_ESI[4];
  unaff_ESI[3] = 0;
  return;
}



/* ===== 21105910  FUN_21105910  size=56 ===== */

void FUN_21105910(void)

{
  int iVar1;
  undefined4 *in_EAX;
  
  if (in_EAX[4] != 0) {
    iVar1 = in_EAX[1];
    while (iVar1 != 0) {
      FUN_21105b90();
      iVar1 = in_EAX[1];
    }
    *in_EAX = 0;
    _AIL_mem_free_lock_4(in_EAX[4]);
    in_EAX[4] = 0;
  }
  return;
}



/* ===== 21105950  FUN_21105950  size=566 ===== */

int * FUN_21105950(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_EBX;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  int *local_10;
  int local_c;
  
  if (param_1[2] == 0) {
    iVar2 = *param_1;
    local_10 = (int *)param_1[4];
    iVar5 = iVar2 + 4;
    iVar3 = _AIL_mem_alloc_lock_4(iVar5 * 300);
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    iVar7 = iVar3 - (int)local_10;
    if (0 < iVar2) {
      piVar4 = (int *)(iVar3 + 0xc);
      local_c = iVar2;
      do {
        piVar1 = piVar4 + -3;
        piVar8 = local_10;
        piVar9 = piVar1;
        for (iVar6 = 0x4b; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        }
        if (piVar4[-1] != 0) {
          piVar4[-1] = piVar4[-1] + iVar7;
        }
        if (*piVar4 != 0) {
          *piVar4 = *piVar4 + iVar7;
        }
        if (*piVar1 != 0) {
          *piVar1 = *piVar1 + iVar7;
        }
        if (piVar4[-2] != 0) {
          piVar4[-2] = piVar4[-2] + iVar7;
        }
        local_10 = local_10 + 0x4b;
        piVar4 = piVar4 + 0x4b;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    if (param_1[3] != 0) {
      param_1[3] = param_1[3] + iVar7;
    }
    if (iVar2 < iVar5) {
      iVar6 = iVar2 * 300 + -300 + iVar3;
      local_c = iVar5 - iVar2;
      do {
        *(int *)(iVar6 + 300) = iVar6 + 600;
        *(undefined4 *)(iVar6 + 0x140) = 0xffffffff;
        *(int *)(iVar6 + 0x130) = iVar6;
        iVar6 = iVar6 + 300;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    iVar2 = iVar2 * 300 + iVar3;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar5 * 300 + -300 + iVar3) = 0;
    DAT_2115922c = DAT_2115922c + 1;
    bVar10 = DAT_21159224 != 0;
    param_1[1] = param_1[1] + iVar7;
    iVar7 = param_1[4];
    param_1[2] = iVar2;
    *param_1 = iVar5;
    if (((bVar10) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)))) &&
       (iVar5 = FUN_21112290(), iVar5 != 0)) {
      _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",iVar7);
    }
    if (iVar7 != 0) {
      (*(code *)PTR_FUN_21155bb4)(iVar7);
      iVar3 = unaff_EBX;
    }
    DAT_2115922c = DAT_2115922c + -1;
    param_1[4] = iVar3;
  }
  piVar4 = (int *)param_1[2];
  param_1[2] = *piVar4;
  *piVar4 = param_1[1];
  piVar4[1] = 0;
  if (param_1[1] != 0) {
    *(int **)(param_1[1] + 4) = piVar4;
  }
  param_1[1] = (int)piVar4;
  piVar4[4] = 0;
  piVar4[2] = param_1[3];
  piVar4[3] = 0;
  if (param_1[3] != 0) {
    *(int **)(param_1[3] + 0xc) = piVar4;
  }
  param_1[3] = (int)piVar4;
  iVar5 = param_1[4];
  piVar4[0x46] = 0;
  piVar4[0x48] = 0;
  piVar4[0x49] = 0;
  piVar4[0x4a] = 0;
  piVar4[5] = (uint)((int)piVar4 - iVar5) / 300;
  *(undefined1 *)(piVar4 + 6) = 0;
  return piVar4;
}



/* ===== 21105b90  FUN_21105b90  size=117 ===== */

void FUN_21105b90(void)

{
  int *piVar1;
  int *in_EAX;
  int unaff_ESI;
  
  FUN_21105790();
  if (in_EAX[2] != 0) {
    *(int *)(in_EAX[2] + 0xc) = in_EAX[3];
  }
  if (in_EAX[3] != 0) {
    *(int *)(in_EAX[3] + 8) = in_EAX[2];
  }
  in_EAX[5] = -1;
  if (*in_EAX != 0) {
    *(int *)(*in_EAX + 4) = in_EAX[1];
  }
  if ((int *)in_EAX[1] != (int *)0x0) {
    *(int *)in_EAX[1] = *in_EAX;
  }
  if (*(int **)(unaff_ESI + 4) == in_EAX) {
    *(int *)(unaff_ESI + 4) = *in_EAX;
  }
  piVar1 = (int *)(unaff_ESI + 0xc + in_EAX[4] * 4);
  if ((int *)*piVar1 == in_EAX) {
    *piVar1 = in_EAX[2];
  }
  *in_EAX = *(int *)(unaff_ESI + 8);
  in_EAX[1] = 0;
  if (*(int *)(unaff_ESI + 8) != 0) {
    *(int **)(*(int *)(unaff_ESI + 8) + 4) = in_EAX;
  }
  *(int **)(unaff_ESI + 8) = in_EAX;
  return;
}



/* ===== 21105c10  FUN_21105c10  size=169 ===== */

void __fastcall FUN_21105c10(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar4 = &DAT_21142ad0;
  puVar5 = (undefined4 *)(unaff_EBX * 0x74 + *(int *)(param_3 + 0x28));
  for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar2 = *(int *)(param_2 + 8);
  *(int *)(unaff_EBX * 0x44 + 0x40 + *(int *)(param_3 + 0x30)) = param_2 + 8;
  psVar3 = (short *)(iVar2 + param_2 + 8);
  uVar6 = 0;
  if (*(int *)(param_2 + 0xc) != 0) {
    do {
      uVar1 = 0;
      do {
        if ((((*psVar3 == (&DAT_211429e8)[uVar1 * 4]) && (psVar3[1] == (&DAT_211429ea)[uVar1 * 4]))
            && (psVar3[2] == (&DAT_211429ec)[uVar1 * 4])) &&
           (psVar3[3] == (&DAT_211429ee)[uVar1 * 4])) {
          if (uVar1 < 0x1d) {
            *(undefined4 *)(*(int *)(param_3 + 0x28) + (unaff_EBX * 0x1d + uVar1) * 4) =
                 *(undefined4 *)(psVar3 + 4);
          }
          break;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < 0x1d);
      uVar6 = uVar6 + 1;
      psVar3 = psVar3 + 6;
    } while (uVar6 < *(uint *)(param_2 + 0xc));
  }
  return;
}



/* ===== 21105cc0  FUN_21105cc0  size=425 ===== */

void __cdecl FUN_21105cc0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  
  iVar8 = param_2 * 0x44;
  *(undefined4 *)(iVar8 + 0xc + *(int *)(param_1 + 0x30)) = 0;
  puVar7 = (uint *)(param_3 + 0xc);
  if (puVar7 < (uint *)((*(uint *)(param_3 + 4) & 1) + *(uint *)(param_3 + 4) + 8 + param_3)) {
    do {
      uVar3 = *puVar7;
      if (uVar3 < 0x6b6e6c78) {
        if (uVar3 == 0x6b6e6c77) {
          puVar6 = (uint *)(iVar8 + 0x30 + *(int *)(param_1 + 0x30));
          *puVar6 = puVar7[2];
          puVar6[1] = puVar7[3];
          puVar6[2] = puVar7[4];
        }
        else if (uVar3 == 0x5453494c) {
          if (puVar7[2] == 0x7472616c) {
            iVar4 = (puVar7[1] & 1) + puVar7[1];
            puVar6 = puVar7 + 3;
            if (puVar6 < (uint *)(iVar4 + 8 + (int)puVar7)) {
              do {
                if (*puVar6 == 0x31747261) {
                  FUN_21105c10(iVar4,(int)puVar6,param_1);
                  break;
                }
                puVar6 = (uint *)((int)puVar6 + (puVar6[1] & 1) + puVar6[1] + 8);
                iVar4 = (puVar7[1] & 1) + puVar7[1];
              } while (puVar6 < (uint *)(iVar4 + 8 + (int)puVar7));
            }
          }
        }
        else if (uVar3 == 0x686e6772) {
          puVar6 = (uint *)(*(int *)(param_1 + 0x30) + iVar8);
          *puVar6 = puVar7[2];
          puVar6[1] = puVar7[3];
          puVar6[2] = puVar7[4];
        }
      }
      else if (uVar3 == 0x706d7377) {
        puVar1 = (uint *)(iVar8 + 0xc + *(int *)(param_1 + 0x30));
        puVar6 = puVar7 + 2;
        *puVar1 = *puVar6;
        puVar1[1] = puVar7[3];
        puVar1[2] = puVar7[4];
        puVar1[3] = puVar7[5];
        puVar1[4] = puVar7[6];
        if (puVar7[6] != 0) {
          puVar5 = (undefined4 *)(*puVar6 + (int)puVar6);
          puVar2 = (undefined4 *)(iVar8 + 0x20 + *(int *)(param_1 + 0x30));
          *puVar2 = *puVar5;
          puVar2[1] = puVar5[1];
          puVar2[2] = puVar5[2];
          puVar2[3] = puVar5[3];
        }
      }
      puVar7 = (uint *)((int)puVar7 + (puVar7[1] & 1) + puVar7[1] + 8);
    } while (puVar7 < (uint *)((*(uint *)(param_3 + 4) & 1) + *(uint *)(param_3 + 4) + 8 + param_3))
    ;
  }
  if (-1 < *(int *)(param_1 + 0x20)) {
    *(undefined4 *)(iVar8 + 0x3c + *(int *)(param_1 + 0x30)) = *(undefined4 *)(param_1 + 0x28);
    return;
  }
  *(int *)(iVar8 + 0x3c + *(int *)(param_1 + 0x30)) = param_2 * 0x74 + *(int *)(param_1 + 0x28);
  return;
}



/* ===== 21105e70  FUN_21105e70  size=570 ===== */

void __cdecl FUN_21105e70(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_4;
  
  piVar1 = FUN_211054e0();
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar1[6] = *(int *)(param_1 + 0x14);
  piVar6 = (int *)(param_2 + 0xc);
  piVar2 = piVar6;
  if (piVar6 < (int *)((*(uint *)(param_2 + 4) & 1) + *(uint *)(param_2 + 4) + 8 + param_2)) {
    do {
      if (*piVar2 == 0x68736e69) {
        piVar1[7] = piVar2[2];
        piVar1[8] = piVar2[3];
        piVar1[9] = piVar2[4];
        piVar1[8] = (uint)piVar1[8] >> 1 & 0x3fffffc0 | piVar1[8] & 0x8000007fU;
      }
      piVar2 = (int *)((int)piVar2 + (piVar2[1] & 1U) + piVar2[1] + 8);
    } while (piVar2 < (int *)((*(uint *)(param_2 + 4) & 1) + *(uint *)(param_2 + 4) + 8 + param_2));
  }
  puVar3 = (undefined4 *)_AIL_mem_alloc_lock_4(piVar1[7] * 0x44);
  piVar1[0xc] = (int)puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    for (uVar4 = (uint)(piVar1[7] * 0x44) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    if (piVar1[8] < 0) {
      piVar1[0xb] = piVar1[7];
    }
    else {
      piVar1[0xb] = 1;
    }
    puVar3 = (undefined4 *)_AIL_mem_alloc_lock_4(piVar1[0xb] * 0x74);
    piVar1[10] = (int)puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      for (uVar4 = (uint)(piVar1[0xb] * 0x74) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)puVar3 = 0;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
      }
      uVar4 = 0;
      local_4 = 0;
      if ((int *)((*(uint *)(param_2 + 4) & 1) + *(uint *)(param_2 + 4) + 8 + param_2) <= piVar6) {
        return;
      }
      do {
        if (*piVar6 == 0x5453494c) {
          if (piVar6[2] == 0x6e67726c) {
            piVar2 = piVar6 + 3;
            if (piVar2 < (int *)((piVar6[1] & 1U) + piVar6[1] + 8 + (int)piVar6)) {
              do {
                if ((uint)piVar1[7] <= uVar4) break;
                if ((*piVar2 == 0x5453494c) && (piVar2[2] == 0x206e6772)) {
                  FUN_21105cc0((int)piVar1,uVar4,(int)piVar2);
                  uVar4 = local_4 + 1;
                  local_4 = uVar4;
                }
                piVar2 = (int *)((int)piVar2 + (piVar2[1] & 1U) + piVar2[1] + 8);
              } while (piVar2 < (int *)((piVar6[1] & 1U) + piVar6[1] + 8 + (int)piVar6));
            }
          }
          else if ((piVar6[2] == 0x7472616c) &&
                  (piVar2 = piVar6 + 3,
                  piVar2 < (int *)((piVar6[1] & 1U) + piVar6[1] + 8 + (int)piVar6))) {
            do {
              if (*piVar2 == 0x31747261) {
                FUN_21105c10(uVar4,(int)piVar2,(int)piVar1);
                uVar4 = local_4;
                break;
              }
              piVar2 = (int *)((int)piVar2 + (piVar2[1] & 1U) + piVar2[1] + 8);
            } while (piVar2 < (int *)((piVar6[1] & 1U) + piVar6[1] + 8 + (int)piVar6));
          }
        }
        piVar6 = (int *)((int)piVar6 + (piVar6[1] & 1U) + piVar6[1] + 8);
        if ((int *)((*(uint *)(param_2 + 4) & 1) + *(uint *)(param_2 + 4) + 8 + param_2) <= piVar6)
        {
          return;
        }
      } while( true );
    }
  }
  FUN_211056e0(DAT_211591e8,piVar1);
  return;
}



/* ===== 211060b0  FUN_211060b0  size=1123 ===== */

void __cdecl FUN_211060b0(int param_1,undefined4 *param_2,int param_3,byte param_4)

{
  undefined4 *puVar1;
  short sVar2;
  undefined4 uVar3;
  float fVar4;
  char cVar5;
  char *pcVar6;
  BOOL BVar7;
  int iVar8;
  int *piVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
  int *local_18c;
  uint local_188;
  char local_180 [4];
  char local_17c [4];
  undefined1 local_178 [248];
  char local_80 [128];
  
  if ((param_4 & 2) != 0) {
    pcVar6 = (char *)(param_1 + 0x18);
    iVar8 = -(int)pcVar6;
    do {
      cVar5 = *pcVar6;
      pcVar6[(int)(local_180 + iVar8)] = cVar5;
      pcVar6 = pcVar6 + 1;
    } while (cVar5 != '\0');
    pcVar6 = local_180;
    uVar11 = 0;
    do {
      cVar5 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar5 != '\0');
    if (pcVar6 != local_180 + 1) {
      do {
        if (local_180[uVar11] == '.') break;
        pcVar6 = local_180;
        uVar11 = uVar11 + 1;
        do {
          cVar5 = *pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (cVar5 != '\0');
      } while (uVar11 < (uint)((int)pcVar6 - (int)(local_180 + 1)));
    }
    builtin_strncpy(local_180 + uVar11," Sam",4);
    builtin_strncpy(local_17c + uVar11,"ples",4);
    local_178[uVar11] = 0;
    BVar7 = CreateDirectoryA(local_180,(LPSECURITY_ATTRIBUTES)0x0);
    if (BVar7 != 0) {
      DAT_2115937c = 0;
    }
    iVar8 = DAT_2115937c;
    DAT_2115937c = DAT_2115937c + 1;
    _sprintf(local_80,"%s\\%d.wav",local_180,iVar8);
    uVar11 = param_2[1];
    for (piVar9 = param_2 + 3; piVar9 < (int *)((uVar11 & 1) + uVar11 + 8 + (int)param_2);
        piVar9 = (int *)((int)piVar9 + (piVar9[1] & 1U) + piVar9[1] + 8)) {
      if ((*piVar9 == 0x5453494c) && (piVar9[2] == 0x4f464e49)) {
        uVar12 = piVar9[1];
        for (piVar14 = piVar9 + 3; piVar14 < (int *)((uVar12 & 1) + uVar12 + 8 + (int)piVar9);
            piVar14 = (int *)((int)piVar14 + (piVar14[1] & 1U) + piVar14[1] + 8)) {
          if (*piVar14 == 0x4d414e49) {
            _sprintf(local_80,"%s\\%s.wav",local_180,piVar14 + 2);
          }
        }
      }
    }
    uVar13 = *param_2;
    uVar3 = param_2[2];
    *param_2 = 0x46464952;
    param_2[2] = 0x45564157;
    _AIL_file_write_12(local_80,param_2,param_2[1] + 8);
    *param_2 = uVar13;
    param_2[2] = uVar3;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x120) + 7) = 0;
  uVar11 = *(uint *)(*(int *)(param_1 + 0x120) + 4);
  uVar12 = 0;
  local_188 = 0;
  if (uVar11 != 0) {
    piVar9 = *(int **)(param_1 + 0x124);
    do {
      local_188 = uVar12;
      if (*piVar9 == param_3) break;
      uVar12 = uVar12 + 1;
      piVar9 = piVar9 + 1;
      local_188 = uVar12;
    } while (uVar12 < uVar11);
  }
  if (local_188 == uVar11) {
    return;
  }
  piVar9 = param_2 + 3;
  local_18c = piVar9;
  do {
    iVar8 = 4;
    piVar14 = local_18c;
LAB_211062a0:
    cVar5 = (char)*piVar14;
    if (('`' < cVar5) && (cVar5 < '{')) {
      cVar5 = cVar5 + -0x20;
    }
    cVar10 = *(char *)(((int)&DAT_21142904 - (int)local_18c) + (int)piVar14);
    if (('`' < cVar10) && (cVar10 < '{')) {
      cVar10 = cVar10 + -0x20;
    }
    if ((cVar10 <= cVar5) && (cVar5 <= cVar10)) {
      if (cVar5 != '\0') break;
      goto LAB_211062ca;
    }
    local_18c = (int *)((int)local_18c + (local_18c[1] & 1U) + local_18c[1] + 8);
  } while( true );
  piVar14 = (int *)((int)piVar14 + 1);
  iVar8 = iVar8 + -1;
  if (iVar8 == 0) {
LAB_211062ca:
    piVar14 = piVar9;
    if ((short)local_18c[2] != 1) goto LAB_211062d3;
    goto LAB_2110630f;
  }
  goto LAB_211062a0;
LAB_211062d3:
  iVar8 = 4;
  piVar15 = piVar14;
  while( true ) {
    cVar5 = (char)*piVar15;
    if (('`' < cVar5) && (cVar5 < '{')) {
      cVar5 = cVar5 + -0x20;
    }
    cVar10 = *(char *)(((int)&DAT_211428fc - (int)piVar14) + (int)piVar15);
    if (('`' < cVar10) && (cVar10 < '{')) {
      cVar10 = cVar10 + -0x20;
    }
    if ((cVar5 < cVar10) || (cVar10 < cVar5)) break;
    local_18c = piVar14;
    if (cVar5 == '\0') goto LAB_2110630f;
    piVar15 = (int *)((int)piVar15 + 1);
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) goto LAB_2110630f;
  }
  piVar14 = (int *)((int)piVar14 + (piVar14[1] & 1U) + piVar14[1] + 8);
  goto LAB_211062d3;
LAB_2110630f:
  sVar2 = *(short *)((int)local_18c + 10);
  uVar13 = 0;
  piVar14 = piVar9;
  if ((sVar2 != 1) || (*(short *)((int)local_18c + 0x16) != 8)) {
    if ((sVar2 == 2) && (*(short *)((int)local_18c + 0x16) == 8)) {
      uVar13 = 2;
    }
    else if ((sVar2 == 1) && (*(short *)((int)local_18c + 0x16) == 0x10)) {
      uVar13 = 1;
    }
    else if ((sVar2 == 2) && (*(short *)((int)local_18c + 0x16) == 0x10)) {
      uVar13 = 3;
    }
  }
  do {
    iVar8 = 4;
    piVar15 = piVar14;
    while( true ) {
      cVar5 = (char)*piVar15;
      if (('`' < cVar5) && (cVar5 < '{')) {
        cVar5 = cVar5 + -0x20;
      }
      cVar10 = *(char *)((int)piVar15 + ((int)&DAT_211428f4 - (int)piVar14));
      if (('`' < cVar10) && (cVar10 < '{')) {
        cVar10 = cVar10 + -0x20;
      }
      if ((cVar5 < cVar10) || (cVar10 < cVar5)) break;
      if (cVar5 == '\0') goto LAB_211063d2;
      piVar15 = (int *)((int)piVar15 + 1);
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) {
LAB_211063d2:
        iVar8 = local_188 * 0x3c;
        *(undefined4 *)(iVar8 + 4 + *(int *)(param_1 + 0x128)) = uVar13;
        fVar4 = (float)local_18c[3];
        if (local_18c[3] < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        *(float *)(iVar8 + 8 + *(int *)(param_1 + 0x128)) = fVar4;
        *(int *)(iVar8 + 0x10 + *(int *)(param_1 + 0x128)) = piVar14[1];
        *(int **)(iVar8 + 0xc + *(int *)(param_1 + 0x128)) = piVar14 + 2;
        *(undefined4 *)(iVar8 + 0x18 + *(int *)(param_1 + 0x128)) = 0;
        if (piVar9 < (int *)((param_2[1] & 1) + param_2[1] + 8 + (int)param_2)) {
          do {
            if (*piVar9 == 0x706d7377) {
              piVar14 = piVar9 + 2;
              piVar15 = (int *)(iVar8 + 0x18 + *(int *)(param_1 + 0x128));
              *piVar15 = *piVar14;
              piVar15[1] = piVar9[3];
              piVar15[2] = piVar9[4];
              piVar15[3] = piVar9[5];
              piVar15[4] = piVar9[6];
              if (piVar9[6] != 0) {
                pcVar6 = (char *)(*piVar14 + (int)piVar14);
                puVar1 = (undefined4 *)(iVar8 + 0x2c + *(int *)(param_1 + 0x128));
                *puVar1 = *(undefined4 *)pcVar6;
                puVar1[1] = *(undefined4 *)(pcVar6 + 4);
                puVar1[2] = *(undefined4 *)(pcVar6 + 8);
                puVar1[3] = *(undefined4 *)(pcVar6 + 0xc);
              }
              *(undefined4 *)(iVar8 + 0x14 + *(int *)(param_1 + 0x128)) = 1;
            }
            piVar9 = (int *)((int)piVar9 + (piVar9[1] & 1U) + piVar9[1] + 8);
          } while (piVar9 < (int *)((param_2[1] & 1) + param_2[1] + 8 + (int)param_2));
        }
        *(undefined4 *)(iVar8 + *(int *)(param_1 + 0x128)) = 1;
        return;
      }
    }
    piVar14 = (int *)((int)piVar14 + (piVar14[1] & 1U) + piVar14[1] + 8);
  } while( true );
}



/* ===== 21106520  FUN_21106520  size=117 ===== */

undefined4 FUN_21106520(void)

{
  LOCK();
  DAT_211591ec = DAT_211591ec + 1;
  UNLOCK();
  if (DAT_211591ec == 1) {
    DAT_211591e4 = _AIL_mem_alloc_lock_4(0x14);
    if (DAT_211591e4 == 0) {
      LOCK();
      DAT_211591ec = DAT_211591ec + -1;
      UNLOCK();
      return 0;
    }
    DAT_211591e8 = _AIL_mem_alloc_lock_4(0x14);
    if (DAT_211591e8 == 0) {
      _AIL_mem_free_lock_4(DAT_211591e4);
      DAT_211591e4 = 0;
      LOCK();
      DAT_211591ec = DAT_211591ec + -1;
      UNLOCK();
      return 0;
    }
    FUN_21105890();
    FUN_21105430();
  }
  return 1;
}



/* ===== 211065a0  FUN_211065a0  size=83 ===== */

void FUN_211065a0(void)

{
  LOCK();
  DAT_211591ec = DAT_211591ec + -1;
  UNLOCK();
  if (DAT_211591ec == 0) {
    FUN_21105910();
    FUN_211054a0();
    _AIL_mem_free_lock_4(DAT_211591e4);
    _AIL_mem_free_lock_4(DAT_211591e8);
    DAT_211591e4 = 0;
    DAT_211591e8 = 0;
  }
  return;
}



/* ===== 21106600  FUN_21106600  size=819 ===== */

undefined4 __thiscall FUN_21106600(void *this,undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  char *in_EAX;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint local_8;
  
  piVar4 = FUN_21105950(DAT_211591e4);
  if (piVar4 == (int *)0x0) {
    return 8;
  }
  iVar8 = 0x18 - (int)in_EAX;
  do {
    cVar3 = *in_EAX;
    in_EAX[(int)piVar4 + iVar8] = cVar3;
    in_EAX = in_EAX + 1;
  } while (cVar3 != '\0');
  piVar4[0x46] = (int)this;
  if ((*(int *)((int)this + 8) != 0x20534c44) && (*(int *)((int)this + 8) != 0x20534c4d)) {
    FUN_21105b90();
    return 0xb;
  }
  piVar10 = (int *)((int)this + 0xc);
  piVar5 = piVar10;
  if (piVar10 < (int *)((*(uint *)((int)this + 4) & 1) + *(uint *)((int)this + 4) + 8 + (int)this))
  {
    do {
      if (*piVar5 == 0x6c627470) {
        piVar1 = piVar5 + 2;
        piVar4[0x48] = (int)piVar1;
        piVar4[0x49] = *piVar1 + (int)piVar1;
      }
      piVar5 = (int *)((int)piVar5 + (piVar5[1] & 1U) + piVar5[1] + 8);
    } while (piVar5 < (int *)((*(uint *)((int)this + 4) & 1) + *(uint *)((int)this + 4) + 8 +
                             (int)this));
  }
  *(undefined1 *)(piVar4[0x48] + 7) = 0;
  puVar6 = (undefined4 *)_AIL_mem_alloc_lock_4(*(int *)(piVar4[0x48] + 4) * 0x3c);
  piVar4[0x4a] = (int)puVar6;
  if (puVar6 == (undefined4 *)0x0) {
    FUN_21105b90();
    return 8;
  }
  for (uVar7 = (uint)(*(int *)(piVar4[0x48] + 4) * 0x3c) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(undefined1 *)puVar6 = 0;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  if (piVar10 < (int *)((*(uint *)((int)this + 4) & 1) + *(uint *)((int)this + 4) + 8 + (int)this))
  {
    do {
      if (*piVar10 == 0x5453494c) {
        if (piVar10[2] == 0x6c707677) {
          piVar5 = piVar10 + 3;
          if (piVar5 < (int *)((piVar10[1] & 1U) + piVar10[1] + 8 + (int)piVar10)) {
            do {
              if ((*piVar5 == 0x5453494c) && (piVar5[2] == 0x65766177)) {
                FUN_211060b0((int)piVar4,piVar5,(int)piVar5 + (-0xc - (int)piVar10),param_2);
              }
              piVar5 = (int *)((int)piVar5 + (piVar5[1] & 1U) + piVar5[1] + 8);
            } while (piVar5 < (int *)((piVar10[1] & 1U) + piVar10[1] + 8 + (int)piVar10));
          }
        }
        else if ((piVar10[2] == 0x736e696c) &&
                (piVar5 = piVar10 + 3,
                piVar5 < (int *)((piVar10[1] & 1U) + piVar10[1] + 8 + (int)piVar10))) {
          do {
            if ((*piVar5 == 0x5453494c) && (piVar5[2] == 0x20736e69)) {
              FUN_21105e70((int)piVar4,(int)piVar5);
            }
            piVar5 = (int *)((int)piVar5 + (piVar5[1] & 1U) + piVar5[1] + 8);
          } while (piVar5 < (int *)((piVar10[1] & 1U) + piVar10[1] + 8 + (int)piVar10));
        }
      }
      else if (*piVar10 == 0x686c6f63) {
        piVar4[0x47] = piVar10[2];
      }
      piVar10 = (int *)((int)piVar10 + (piVar10[1] & 1U) + piVar10[1] + 8);
    } while (piVar10 < (int *)((*(uint *)((int)this + 4) & 1) + *(uint *)((int)this + 4) + 8 +
                              (int)this));
  }
  for (puVar6 = *(undefined4 **)(DAT_211591e8 + 4); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)*puVar6) {
    local_8 = 0;
    if (puVar6[7] != 0) {
      iVar8 = 0;
      do {
        iVar9 = puVar6[0xc] + iVar8;
        if (*(int *)(iVar9 + 0xc) == 0) {
          iVar11 = *(int *)(iVar9 + 0x38) * 0x3c;
          puVar2 = (undefined4 *)(iVar11 + 0x18 + piVar4[0x4a]);
          if (*(int *)(iVar11 + 0x18 + piVar4[0x4a]) == 0) {
            *(undefined4 *)(iVar9 + 0xc) = 0x14;
            *(undefined4 *)(iVar9 + 0x10) = 0x3c;
            *(undefined4 *)(iVar9 + 0x14) = 0;
            *(undefined4 *)(iVar9 + 0x18) = 0;
            *(undefined4 *)(iVar9 + 0x1c) = 0;
          }
          else {
            *(undefined4 *)(iVar9 + 0xc) = *puVar2;
            *(undefined4 *)(iVar9 + 0x10) = puVar2[1];
            *(undefined4 *)(iVar9 + 0x14) = puVar2[2];
            *(undefined4 *)(iVar9 + 0x18) = puVar2[3];
            *(undefined4 *)(iVar9 + 0x1c) = puVar2[4];
            puVar2 = (undefined4 *)(iVar11 + 0x2c + piVar4[0x4a]);
            *(undefined4 *)(iVar9 + 0x20) = *puVar2;
            *(undefined4 *)(iVar9 + 0x24) = puVar2[1];
            *(undefined4 *)(iVar9 + 0x28) = puVar2[2];
            *(undefined4 *)(iVar9 + 0x2c) = puVar2[3];
          }
        }
        local_8 = local_8 + 1;
        iVar8 = iVar8 + 0x44;
      } while (local_8 < (uint)puVar6[7]);
    }
  }
  *param_1 = piVar4;
  return 0;
}



/* ===== 21106940  FUN_21106940  size=1539 ===== */

void __cdecl FUN_21106940(undefined4 *param_1,int param_2)

{
  byte bVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  undefined4 *unaff_ESI;
  int iVar4;
  float10 fVar5;
  int local_8;
  
  iVar3 = *(int *)(param_1[1] * 0x34 + 0x18 + *(int *)(DAT_211591e8 + 0x10));
  iVar4 = *(int *)(DAT_211591e4 + 0x10);
  unaff_ESI[1] = param_2;
  unaff_ESI[3] = *(int *)(in_EAX + 0x38) * 0x3c + *(int *)(iVar3 * 300 + iVar4 + 0x128);
  *unaff_ESI = 1;
  unaff_ESI[2] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[4] = *param_1;
  unaff_ESI[5] = param_1[1];
  unaff_ESI[6] = in_EAX;
  bVar1 = *(byte *)(unaff_ESI[3] + 4);
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x11] = ((bVar1 & 1) != 0) + 1;
  unaff_ESI[7] = (*(uint *)(DAT_2115714c + 4) & 2 | 0x60) >> 1 |
                 (*(uint *)(unaff_ESI[3] + 4) & 1) << 1;
  iVar3 = *(int *)(*(int *)(in_EAX + 0x3c) + 0x5c);
  unaff_ESI[0xf] =
       ((float)(iVar3 * param_2 >> 7) + (float)(int)*(short *)(in_EAX + 0x12)) -
       (float)((int)((uint)*(ushort *)(in_EAX + 0x10) * iVar3) >> 7);
  fVar5 = (float10)log2(((float10)1.0 /
                        (float10)((uint)*(byte *)((int)param_1 + 3) *
                                 (uint)*(byte *)((int)param_1 + 3))) * (float10)16129.0);
  fVar5 = (float10)0.3010299956639812 * fVar5 * (float10)20.0;
  unaff_ESI[0x10] = (float)fVar5;
  if (*(int *)(in_EAX + 0x14) != -0x80000000) {
    unaff_ESI[0x10] = (float)(fVar5 - (float10)*(int *)(in_EAX + 0x14) * (float10)1.5258789e-06);
  }
  local_8 = (int)(longlong)ROUND((float)*(int *)(*(int *)(in_EAX + 0x3c) + 0x48) * 1.5258789e-06);
  unaff_ESI[0x2f] = (local_8 << 7) / 100;
  iVar3 = *(int *)(*(int *)(in_EAX + 0x3c) + 0x4c);
  if (iVar3 == -0x80000000) {
    unaff_ESI[0x19] = 0;
  }
  else {
    unaff_ESI[0x19] = 1;
    unaff_ESI[0x1a] = 0;
    fVar2 = (float)iVar3 * -1.5258789e-06;
    unaff_ESI[0x1b] = fVar2;
    unaff_ESI[0x1c] = fVar2;
    fVar5 = (float10)FUN_21137180();
    unaff_ESI[0x1e] = (float)fVar5;
    if (*(int *)(*(int *)(in_EAX + 0x3c) + 0x18) == -0x80000000) {
      unaff_ESI[0x1f] = 0;
    }
    else {
      fVar5 = (float10)FUN_21137180();
      local_8 = (int)(longlong)
                     ROUND((fVar5 * (float10)1e+06) / (float10)*(float *)(DAT_2115714c + 0x2c));
      unaff_ESI[0x20] = local_8;
      unaff_ESI[0x1f] = local_8;
      if (local_8 != 0) {
        unaff_ESI[0x1d] = fVar2 / (float)local_8;
      }
    }
    fVar5 = (float10)fVar2 -
            (float10)*(int *)(*(int *)(in_EAX + 0x3c) + 0x20) * (float10)1.5258789e-06 *
            (float10)fVar2 * (float10)0.01;
    unaff_ESI[0x22] = (float)fVar5;
    if (*(int *)(*(int *)(in_EAX + 0x3c) + 0x1c) != -0x80000000) {
      fVar5 = (float10)FUN_21137180();
      fVar5 = (float10)fVar2 / ((fVar5 * (float10)1e+06) / (float10)*(float *)(DAT_2115714c + 0x2c))
      ;
    }
    unaff_ESI[0x21] = (float)fVar5;
    if (*(int *)(*(int *)(in_EAX + 0x3c) + 0x24) == -0x80000000) {
      unaff_ESI[0x24] = 0;
    }
    else {
      fVar5 = (float10)FUN_21137180();
      local_8 = (int)(longlong)
                     ROUND((fVar5 * (float10)1e+06) / (float10)*(float *)(DAT_2115714c + 0x2c));
      unaff_ESI[0x24] = local_8;
      if (local_8 != 0) {
        unaff_ESI[0x23] = fVar2 / (float)local_8;
      }
    }
  }
  iVar3 = *(int *)(*(int *)(in_EAX + 0x3c) + 0x50);
  if (iVar3 == -0x80000000) {
    unaff_ESI[0x25] = 0;
  }
  else {
    unaff_ESI[0x25] = 1;
    unaff_ESI[0x26] = 0;
    fVar2 = (float)iVar3 * 1.5258789e-05;
    unaff_ESI[0x27] = fVar2;
    unaff_ESI[0x28] = fVar2;
    iVar3 = DAT_2115714c;
    if (*(int *)(*(int *)(in_EAX + 0x3c) + 0x30) == -0x80000000) {
      unaff_ESI[0x2a] = 0;
    }
    else {
      fVar5 = (float10)FUN_21137180();
      iVar3 = DAT_2115714c;
      local_8 = (int)(longlong)
                     ROUND((fVar5 * (float10)1e+06) / (float10)*(float *)(DAT_2115714c + 0x2c));
      unaff_ESI[0x2a] = local_8;
      if (local_8 != 0) {
        unaff_ESI[0x29] = fVar2 / (float)local_8;
      }
    }
    fVar5 = (float10)fVar2 -
            (float10)*(int *)(*(int *)(in_EAX + 0x3c) + 0x38) * (float10)1.5258789e-06 *
            (float10)fVar2 * (float10)0.01;
    unaff_ESI[0x2c] = (float)fVar5;
    if (*(int *)(*(int *)(in_EAX + 0x3c) + 0x34) != -0x80000000) {
      fVar5 = (float10)FUN_21137180();
      fVar5 = (float10)fVar2 / ((fVar5 * (float10)1e+06) / (float10)*(float *)(iVar3 + 0x2c));
    }
    unaff_ESI[0x2b] = (float)fVar5;
    if (*(int *)(*(int *)(in_EAX + 0x3c) + 0x3c) == -0x80000000) {
      unaff_ESI[0x2e] = 0;
    }
    else {
      fVar5 = (float10)FUN_21137180();
      local_8 = (int)(longlong)ROUND((fVar5 * (float10)1e+06) / (float10)*(float *)(iVar3 + 0x2c));
      unaff_ESI[0x2e] = local_8;
      if (local_8 != 0) {
        unaff_ESI[0x2d] = fVar2 / (float)local_8;
      }
    }
  }
  unaff_ESI[0x14] = 0;
  if (*(int *)(*(int *)(in_EAX + 0x3c) + 4) == -0x80000000) {
    unaff_ESI[0x12] = 0;
  }
  else {
    fVar5 = (float10)FUN_21137180();
    local_8 = (int)(longlong)
                   ROUND((fVar5 * (float10)1e+06) / (float10)*(float *)(DAT_2115714c + 0x2c));
    unaff_ESI[0x12] = local_8;
  }
  fVar5 = (float10)FUN_21137180();
  unaff_ESI[0x13] =
       (float)(fVar5 * (float10)440.0 * (float10)*(float *)(DAT_2115714c + 0x2c) *
               (float10)6.2831855 * (float10)1e-06);
  iVar3 = *(int *)(*(int *)(in_EAX + 0x3c) + 8);
  iVar4 = *(int *)(*(int *)(in_EAX + 0x3c) + 0x10);
  if (iVar3 == -0x80000000) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)iVar3 * 1.5258789e-06;
  }
  unaff_ESI[0x15] = fVar2;
  if (iVar4 == -0x80000000) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)iVar4 * 1.5258789e-06;
  }
  unaff_ESI[0x17] = fVar2;
  iVar3 = *(int *)(*(int *)(in_EAX + 0x3c) + 0xc);
  iVar4 = *(int *)(*(int *)(in_EAX + 0x3c) + 0x14);
  if (iVar3 == -0x80000000) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)iVar3 * 1.5258789e-05;
  }
  unaff_ESI[0x16] = fVar2;
  if (iVar4 == -0x80000000) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)iVar4 * 1.5258789e-05;
  }
  unaff_ESI[0x18] = fVar2;
  if (*(int *)(in_EAX + 0x1c) == 0) {
    unaff_ESI[0xe] = 0;
    unaff_ESI[0xc] = 0xffffffff;
    unaff_ESI[0xd] = 0xffffffff;
    return;
  }
  iVar3 = *(int *)(in_EAX + 0x28) * unaff_ESI[0x11];
  unaff_ESI[0xc] = iVar3;
  iVar4 = *(int *)(in_EAX + 0x2c) * unaff_ESI[0x11];
  unaff_ESI[0xe] = iVar4;
  unaff_ESI[0xd] = iVar3 + iVar4;
  return;
}



/* ===== 21106f50  FUN_21106f50  size=80 ===== */

undefined4 __fastcall FUN_21106f50(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  if (unaff_ESI != 0) {
    param_2 = param_2 | 0x80000000;
  }
  puVar1 = *(undefined4 **)(DAT_211591e8 + 4);
  for (puVar2 = puVar1; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
    if ((puVar2[8] == param_2) && (puVar2[9] == unaff_EDI)) {
      return puVar2[5];
    }
  }
  if (unaff_ESI != 0) {
    for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1) {
      if ((puVar1[8] == -0x80000000) && (puVar1[9] == unaff_EDI)) {
        return puVar1[5];
      }
    }
  }
  return 0xffffffff;
}



/* ===== 21106fa0  FUN_21106fa0  size=66 ===== */

void FUN_21106fa0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_2115714c;
  iVar4 = 0;
  if (0 < *(int *)(DAT_2115714c + 0x8ab8)) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(iVar2 + 0x8ab4);
      if (*(int *)(iVar1 + iVar3) != 0) {
        *(undefined4 *)(iVar1 + iVar3 + 8) = 1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc0;
    } while (iVar4 < *(int *)(iVar2 + 0x8ab8));
  }
  return;
}



/* ===== 21106ff0  FUN_21106ff0  size=207 ===== */

void __thiscall FUN_21106ff0(void *this,int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = DAT_2115714c;
  iVar1 = (int)this * 0xa0 + DAT_2115714c;
  *(undefined4 *)(iVar1 + 0x148) = 0;
  fVar2 = (float)DAT_21156680;
  *(undefined4 *)(((int)this * 5 + 10) * 0x20 + iVar3) = 0;
  *(float *)(iVar1 + 0x144) = fVar2 * 100.0;
  *(undefined4 *)(iVar1 + 0x13c) = 0;
  *(undefined1 *)(iVar1 + 0xbd) = 0;
  *(undefined1 *)(iVar1 + 0xc2) = 0;
  *(undefined1 *)(iVar1 + 0xe2) = 0;
  *(undefined1 *)(iVar1 + 0xfc) = 0;
  *(undefined1 *)(iVar1 + 0x117) = 0x28;
  *(undefined1 *)(iVar1 + 0x119) = 0;
  *(undefined1 *)(iVar1 + 0x120) = 0;
  *(undefined1 *)(iVar1 + 0x121) = 0;
  *(undefined1 *)(iVar1 + 0xbc) = 0;
  *(undefined1 *)(iVar1 + 0xdc) = 0;
  if (param_1 == 0x7f) {
    *(undefined1 *)(iVar1 + 0xc3) = 100;
    *(undefined1 *)(iVar1 + 0xc6) = 0x40;
    *(undefined1 *)(iVar1 + 199) = 0x7f;
  }
  if (param_2 != 0) {
    *(undefined4 *)(iVar1 + 0xac) = 0;
    *(undefined4 *)(iVar1 + 0xb0) = 0;
    *(undefined4 *)(iVar1 + 0xb4) = 0;
    uVar4 = FUN_21106f50(this,0);
    *(undefined4 *)(iVar1 + 0xb8) = uVar4;
  }
  return;
}



/* ===== 211070c0  FUN_211070c0  size=172 ===== */

void __fastcall FUN_211070c0(int param_1,int param_2)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == -1) {
    param_1 = (int)*(char *)(param_2 * 0xa0 + 0xc2 + DAT_2115714c);
  }
  if (in_EAX == 0xffffffff) {
    in_EAX = (uint)*(char *)(param_2 * 0xa0 + 0xe2 + DAT_2115714c);
  }
  uVar3 = param_1 << 7 | in_EAX;
  iVar1 = param_2 * 0xa0 + DAT_2115714c;
  uVar2 = (int)*(char *)(iVar1 + 0x121) << 7 | (int)*(char *)(iVar1 + 0x120);
  if (uVar2 == 0) {
    *(float *)(iVar1 + 0x144) = (float)(int)uVar3 * 0.78125;
  }
  else {
    if (uVar2 == 1) {
      *(float *)((param_2 * 5 + 10) * 0x20 + DAT_2115714c) =
           (float)(int)(uVar3 - 0x2000) * 0.012207031;
      return;
    }
    if (uVar2 == 2) {
      *(int *)(iVar1 + 0x13c) = param_1 + -0x40;
      return;
    }
  }
  return;
}



/* ===== 21107170  FUN_21107170  size=675 ===== */

void __cdecl FUN_21107170(undefined4 *param_1)

{
  bool bVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_c;
  
  iVar9 = DAT_2115714c;
  local_c = (uint)*(byte *)((int)param_1 + 2);
  if (*(byte *)((int)param_1 + 1) != 9) {
    local_c = local_c + *(int *)((uint)*(byte *)((int)param_1 + 1) * 0xa0 + 0x13c + DAT_2115714c);
    if ((int)local_c < 0x80) {
      if ((int)local_c < 0) {
        local_c = 0;
      }
    }
    else {
      local_c = 0x7f;
    }
  }
  uVar6 = *(uint *)(param_1[1] * 0x34 + 0x1c + *(int *)(DAT_211591e8 + 0x10));
  iVar3 = param_1[1] * 0x34 + *(int *)(DAT_211591e8 + 0x10);
  puVar2 = *(ushort **)(iVar3 + 0x30);
  uVar7 = 0;
  if (uVar6 != 0) {
    do {
      if (((int)(uint)*puVar2 <= (int)local_c) && ((int)local_c <= (int)(uint)puVar2[1])) break;
      uVar7 = uVar7 + 1;
      puVar2 = puVar2 + 0x22;
    } while (uVar7 < uVar6);
  }
  if (uVar7 == uVar6) {
    return;
  }
  if (*(int *)(*(int *)(puVar2 + 0x1c) * 0x3c +
              *(int *)(*(int *)(iVar3 + 0x18) * 300 + 0x128 + *(int *)(DAT_211591e4 + 0x10))) == 0)
  {
    return;
  }
  if (((puVar2[4] & 1) == 0) && (iVar3 = 0, 0 < *(int *)(DAT_2115714c + 0x8ab8))) {
    iVar8 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(iVar9 + 0x8ab4) + iVar8);
      if ((((*(int *)(*(int *)(iVar9 + 0x8ab4) + iVar8) != 0) && (puVar4[0x1a] != 3)) &&
          (puVar4[5] == param_1[1])) &&
         ((*(char *)((int)puVar4 + 0x11) == *(char *)((int)param_1 + 1) &&
          (*(char *)((int)puVar4 + 0x12) == *(char *)((int)param_1 + 2))))) {
        *puVar4 = 0;
      }
      iVar3 = iVar3 + 1;
      iVar8 = iVar8 + 0xc0;
    } while (iVar3 < *(int *)(iVar9 + 0x8ab8));
  }
  if ((puVar2[5] != 0) && (iVar3 = 0, 0 < *(int *)(iVar9 + 0x8ab8))) {
    iVar8 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(iVar9 + 0x8ab4) + iVar8);
      if ((((*(int *)(*(int *)(iVar9 + 0x8ab4) + iVar8) != 0) && (puVar4[0x1a] != 3)) &&
          (puVar4[5] == param_1[1])) && (*(ushort *)(puVar4[6] + 10) == puVar2[5])) {
        *puVar4 = 0;
      }
      iVar3 = iVar3 + 1;
      iVar8 = iVar8 + 0xc0;
    } while (iVar3 < *(int *)(iVar9 + 0x8ab8));
  }
  iVar3 = *(int *)(iVar9 + 0x8ab8);
  iVar8 = 0;
  if (0 < iVar3) {
    piVar5 = *(int **)(iVar9 + 0x8ab4);
    do {
      if (*piVar5 == 0) break;
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 0x30;
    } while (iVar8 < iVar3);
  }
  if (iVar8 == iVar3) {
    if (*(byte *)((int)param_1 + 1) == 9) {
      uVar6 = 0;
    }
    else {
      uVar6 = (uint)*(byte *)((int)param_1 + 1);
    }
    uVar7 = 0xf;
    bVar1 = false;
    if (uVar6 < 0x10) {
      do {
        if (bVar1) goto LAB_211073fd;
        if (uVar7 != 9) {
          piVar5 = (int *)(iVar9 + 0x8ab8);
          iVar3 = 0;
          if (0 < *piVar5) {
            puVar4 = *(undefined4 **)(iVar9 + 0x8ab4);
            do {
              if ((*(byte *)((int)puVar4 + 0x11) == uVar7) && (puVar4[0x1a] == 3)) {
                *puVar4 = 0;
                bVar1 = true;
                iVar9 = DAT_2115714c;
                break;
              }
              iVar3 = iVar3 + 1;
              puVar4 = puVar4 + 0x30;
              iVar9 = DAT_2115714c;
            } while (iVar3 < *piVar5);
          }
        }
        uVar7 = uVar7 - 1;
      } while ((int)uVar6 <= (int)uVar7);
      if (bVar1) goto LAB_211073fd;
    }
    bVar1 = false;
    uVar7 = 0xf;
    if (0xf < uVar6) {
      return;
    }
    do {
      if (bVar1) goto LAB_211073fd;
      if (uVar7 != 9) {
        piVar5 = (int *)(iVar9 + 0x8ab8);
        iVar3 = 0;
        if (0 < *piVar5) {
          puVar4 = *(undefined4 **)(iVar9 + 0x8ab4);
          do {
            if (*(byte *)((int)puVar4 + 0x11) == uVar7) {
              *puVar4 = 0;
              bVar1 = true;
              iVar9 = DAT_2115714c;
              break;
            }
            iVar3 = iVar3 + 1;
            puVar4 = puVar4 + 0x30;
            iVar9 = DAT_2115714c;
          } while (iVar3 < *piVar5);
        }
      }
      uVar7 = uVar7 - 1;
    } while ((int)uVar6 <= (int)uVar7);
    if (!bVar1) {
      return;
    }
  }
LAB_211073fd:
  FUN_21106940(param_1,local_c);
  return;
}



/* ===== 21107420  FUN_21107420  size=89 ===== */

void __cdecl FUN_21107420(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_2115714c;
  iVar5 = 0;
  if (0 < *(int *)(DAT_2115714c + 0x8ab8)) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar2 + 0x8ab4);
      iVar3 = iVar1 + iVar4;
      if (((*(int *)(iVar1 + iVar4) != 0) && (*(char *)(iVar3 + 0x11) == *(char *)(param_1 + 1))) &&
         (*(char *)(iVar3 + 0x12) == *(char *)(param_1 + 2))) {
        *(undefined4 *)(iVar3 + 8) = 1;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0xc0;
    } while (iVar5 < *(int *)(iVar2 + 0x8ab8));
  }
  return;
}



/* ===== 21107480  FUN_21107480  size=60 ===== */

void __fastcall FUN_21107480(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = in_EAX * 0xa0 + 0xac + DAT_2115714c;
  *(float *)(iVar1 + 0x9c) =
       (float)((param_2 + -0x40) * 0x80 + param_3) * 0.00012207031 * *(float *)(iVar1 + 0x98);
  return;
}



/* ===== 211074c0  FUN_211074c0  size=2784 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_211074c0(int param_1)

{
  uint uVar1;
  char *pcVar2;
  ulonglong uVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  longlong lVar8;
  int iVar9;
  undefined4 uVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  float10 fVar22;
  float10 fVar23;
  float fVar24;
  int iStack_5c;
  int iStack_50;
  uint uStack_4c;
  float local_40;
  float fStack_3c;
  float fStack_38;
  uint uStack_30;
  int iStack_24;
  uint uStack_10;
  undefined8 local_c;
  int local_4;
  
  local_4 = _AIL_us_count_0();
  iVar13 = *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x30) = local_4;
  if (iVar13 != -1) {
    iVar13 = local_4 - iVar13;
    if (iVar13 < 0) {
      iVar13 = -1;
    }
    local_c = (longlong)ROUND((float)((iVar13 + 500) / 1000) * *(float *)(param_1 + 8) * 0.001);
    if (9 < *(int *)(param_1 + 0xa0)) {
      iVar13 = *(int *)(DAT_2115714c + 0x98) - *(int *)(DAT_2115714c + 0x9c);
      if (iVar13 < 0) {
        iVar13 = iVar13 + 9;
      }
      if (iVar13 < 3) {
        *(undefined4 *)(param_1 + 0x8ac4) = 1;
      }
      else if (iVar13 < 6) {
        if (iVar13 == 4) {
          *(undefined4 *)(param_1 + 0x8ac4) = 0;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x8ac4) = 0xffffffff;
      }
    }
    local_40 = (float)((((int)local_c / 0x14) * *(int *)(param_1 + 0x8ac4) + (int)local_c) *
                       *(int *)(param_1 + 0xc) * 4);
    if (0xffff < (int)local_40) {
      local_40 = 9.18355e-41;
    }
    (**(code **)(param_1 + 0x8ad8))
              (*(undefined4 *)(param_1 + 0x8c),local_40,*(undefined4 *)(param_1 + 0x8abc));
    iVar13 = DAT_211591e8;
    if (*(int *)(param_1 + 0x8ab0) != *(int *)(param_1 + 0x8aac)) {
      do {
        pcVar2 = (char *)(param_1 + 0xaac + *(int *)(param_1 + 0x8ab0) * 8);
        if (*(int *)(*(int *)(param_1 + 0xab0 + *(int *)(param_1 + 0x8ab0) * 8) * 0x34 + 0x14 +
                    *(int *)(iVar13 + 0x10)) != -1) {
          cVar4 = *pcVar2;
          if (cVar4 == -0x80) {
            FUN_21107420((int)pcVar2);
          }
          else if (cVar4 == -0x70) {
            FUN_21107170((undefined4 *)pcVar2);
          }
          else if ((cVar4 == -0x50) && (pcVar2[2] == '{')) {
            FUN_21106fa0();
          }
        }
        if (*(int *)(param_1 + 0x8ab0) == 0xfff) {
          *(undefined4 *)(param_1 + 0x8ab0) = 0;
        }
        else {
          *(int *)(param_1 + 0x8ab0) = *(int *)(param_1 + 0x8ab0) + 1;
        }
      } while (*(int *)(param_1 + 0x8ab0) != *(int *)(param_1 + 0x8aac));
    }
    iStack_50 = 0;
    if (0 < *(int *)(param_1 + 0x8ab8)) {
      do {
        piVar18 = (int *)(iStack_50 * 0xc0 + *(int *)(param_1 + 0x8ab4));
        if (*(int *)(iStack_50 * 0xc0 + *(int *)(param_1 + 0x8ab4)) != 0) {
          iVar13 = (uint)*(byte *)((int)piVar18 + 0x11) * 0xa0 + 0xac + param_1;
          if ((piVar18[2] != 0) && (*(char *)(iVar13 + 0x50) < '@')) {
            piVar18[2] = 0;
            piVar18[0x1a] = 3;
            piVar18[0x26] = 3;
          }
          fStack_3c = 0.0;
          if (piVar18[0x19] == 0) {
LAB_211077c6:
            if (piVar18[0x25] != 0) {
              iVar5 = piVar18[0x26];
              if (iVar5 == 0) {
                if (piVar18[0x2a] < 1) {
                  piVar18[0x28] = 0;
                  piVar18[0x26] = 1;
                }
                else {
                  fVar24 = (float)piVar18[0x28];
                  piVar18[0x28] = (int)(fVar24 - (float)piVar18[0x29]);
                  if (fVar24 - (float)piVar18[0x29] < 0.0) {
                    piVar18[0x28] = 0;
                  }
                  piVar18[0x2a] = piVar18[0x2a] + -1;
                }
              }
              else if (iVar5 == 1) {
                if ((float)piVar18[0x27] <= 0.0) {
                  if ((float)piVar18[0x2c] < (float)piVar18[0x28]) goto LAB_211078a8;
                }
                else if ((float)piVar18[0x28] < (float)piVar18[0x2c]) {
LAB_211078a8:
                  piVar18[0x28] = (int)((float)piVar18[0x2b] + (float)piVar18[0x28]);
                  goto LAB_21107914;
                }
                piVar18[0x28] = piVar18[0x2c];
                piVar18[0x26] = 2;
              }
              else if (iVar5 == 3) {
                if ((float)piVar18[0x27] <= 0.0) {
                  if ((float)piVar18[0x28] <= (float)piVar18[0x27]) goto LAB_2110781a;
LAB_2110784d:
                  bVar7 = true;
                }
                else {
                  if ((float)piVar18[0x28] < (float)piVar18[0x27]) goto LAB_2110784d;
LAB_2110781a:
                  bVar7 = false;
                }
                if (piVar18[0x2e] < 1) {
                  piVar18[0x28] = piVar18[0x27];
                }
                else {
                  if (bVar7) {
                    piVar18[0x28] = (int)((float)piVar18[0x2d] + (float)piVar18[0x28]);
                  }
                  piVar18[0x2e] = piVar18[0x2e] + -1;
                }
              }
            }
LAB_21107914:
            if (piVar18[0x12] < 1) {
              fVar22 = (float10)fsin((float10)(float)piVar18[0x14]);
              fVar24 = (float)piVar18[0x13] + (float)piVar18[0x14];
              piVar18[0x14] = (int)fVar24;
              if (6.2831855 <= fVar24) {
                piVar18[0x14] = (int)(fVar24 - 6.2831855);
              }
              local_40 = (float)(((float10)(int)*(char *)(iVar13 + 0x11) *
                                  (float10)(float)piVar18[0x17] * (float10)0.0078125 +
                                 (float10)(float)piVar18[0x15]) * fVar22);
            }
            else {
              piVar18[0x12] = piVar18[0x12] + -1;
              local_40 = 0.0;
            }
            fVar22 = (float10)FUN_21137180();
            uVar3 = (ulonglong)
                    ROUND((fVar22 * (float10)*(float *)(piVar18[3] + 8) * (float10)65536.0) /
                          (float10)*(float *)(param_1 + 8));
            iVar9 = (int)*(char *)(iVar13 + 0x17);
            iVar16 = (int)*(char *)(iVar13 + 0x1b);
            iStack_24 = (int)uVar3;
            iVar5 = iStack_24;
            iVar13 = (int)*(char *)(iVar13 + 0x1a) + piVar18[0x2f];
            if (iVar13 < 0) {
              iVar13 = 0;
            }
            else if (0x7f < iVar13) {
              iVar13 = 0x7f;
            }
            if (iVar9 == 0) {
              fVar22 = (float10)999.0;
            }
            else {
              fVar22 = (float10)log2((float10)16129.0 / (float10)(iVar9 * iVar9));
              fVar22 = (float10)0.3010299956639812 * fVar22 * (float10)20.0;
            }
            if (iVar16 == 0) {
              fVar23 = (float10)999.0;
            }
            else {
              fVar23 = (float10)log2((float10)16129.0 / (float10)(iVar16 * iVar16));
              fVar23 = (float10)0.3010299956639812 * fVar23 * (float10)20.0;
            }
            fVar24 = (float)((fVar23 + (float10)(float)piVar18[0x10] + fVar22 + (float10)local_40 +
                             (float10)fStack_3c) - (float10)_DAT_211566c0);
            if (fVar24 < 0.0) {
              fVar24 = 0.0;
            }
            uVar17 = piVar18[7];
            if ((uVar17 & 1) == 0) {
              iStack_5c = 0;
              if (fVar24 <= 0.0) {
                iStack_24 = 0x800;
              }
              else {
                fVar22 = (float10)FUN_21137180();
                iStack_24 = (int)(longlong)ROUND((float10)2048.0 / fVar22);
              }
            }
            else {
              if (iVar13 == 0x7f) {
                fStack_38 = 999.0;
LAB_21107ac4:
                fVar22 = (float10)log2(SQRT((float10)127.0 / (float10)iVar13));
                fVar22 = (float10)0.3010299956639812 * fVar22 * (float10)20.0;
              }
              else {
                fVar22 = (float10)log2(SQRT((float10)127.0 / (float10)(0x7f - iVar13)));
                fStack_38 = (float)((float10)0.3010299956639812 * fVar22 * (float10)20.0);
                if (iVar13 != 0) goto LAB_21107ac4;
                fVar22 = (float10)999.0;
              }
              if (fStack_38 + fVar24 <= 0.0) {
                iVar13 = 0x800;
              }
              else {
                fVar23 = (float10)FUN_21137180();
                iStack_24 = (int)(longlong)ROUND((float10)2048.0 / fVar23);
                iVar13 = iStack_24;
              }
              if ((float)(fVar22 + (float10)fVar24) <= 0.0) {
                iStack_5c = 0x800;
                iStack_24 = iVar13;
              }
              else {
                fVar22 = (float10)FUN_21137180();
                iStack_24 = (int)(longlong)ROUND((float10)2048.0 / fVar22);
                iStack_5c = iStack_24;
                iStack_24 = iVar13;
              }
            }
            if (DAT_211566c4 == 0) {
              uVar17 = uVar17 & 0xfffffffb;
            }
            else {
              uVar17 = uVar17 | 4;
            }
            piVar18[7] = uVar17;
            if ((iVar5 == 0x10000) && ((uVar17 & 0x24) != 0)) {
              piVar18[7] = uVar17 & 0xffffffdb;
            }
            uVar15 = *(uint *)(param_1 + 0x8c);
            uVar17 = uVar15 + uStack_4c;
            local_c = CONCAT44(uVar15,(int)local_c);
            do {
              iVar13 = piVar18[8];
              uVar14 = *(int *)(piVar18[3] + 0xc) + iVar13;
              uStack_30 = 0;
              if (iVar13 < piVar18[0xd]) {
                iVar13 = piVar18[0xd] - iVar13;
                uStack_30 = iVar13 + uVar14;
              }
              else {
                iVar13 = *(int *)(piVar18[3] + 0x10) - iVar13;
              }
              uVar1 = iVar13 + uVar14;
              if ((iStack_24 == 0) && (iStack_5c == 0)) {
                bVar11 = (byte)((uint)piVar18[7] >> 1) & 1;
                bVar12 = (byte)piVar18[7] & 1 | 2;
                lVar8 = (ulonglong)(uint)((int)(uVar17 - uVar15) >> bVar12) * (uVar3 & 0xffffffff) +
                        (ulonglong)(piVar18[9] & 0xffff);
                iVar13 = ((uint)lVar8 >> 0x10 | (int)((ulonglong)lVar8 >> 0x20) << 0x10) << bVar11;
                if (iVar13 < (int)(uVar1 - uVar14)) {
                  local_c = CONCAT44(uVar17,(int)local_c);
                  uVar14 = uVar14 + iVar13;
                }
                else {
                  uVar20 = (int)(uVar1 - uVar14) >> bVar11;
                  uVar15 = uVar20 * 0x10000;
                  uVar14 = uVar15 + (iVar5 - 1U);
                  local_c = CONCAT44((int)local_c._4_4_ +
                                     ((int)(CONCAT44(((uVar20 >> 0x10) +
                                                     (uint)CARRY4(uVar15,iVar5 - 1U)) -
                                                     (uint)(uVar14 < (piVar18[9] & 0xffffU)),
                                                     uVar14 - (piVar18[9] & 0xffffU)) /
                                           (uVar3 & 0xffffffff)) << bVar12),(int)local_c);
                  uVar14 = uVar1;
                }
              }
              else {
                (**(code **)(param_1 + 0x8adc))
                          (&stack0xffffff98,piVar18 + 9,uVar1,(int)&local_c + 4,uVar17,piVar18 + 10,
                           piVar18 + 0xb,iVar5,iStack_24,iStack_5c,piVar18[7],
                           *(undefined4 *)(param_1 + 0x8abc));
              }
              piVar18[8] = uVar14 - *(int *)(piVar18[3] + 0xc);
            } while ((uStack_30 != 0) &&
                    (((uStack_30 <= uVar14 || (local_c._4_4_ < uVar17)) &&
                     (piVar18[8] = piVar18[0xc], uVar15 = (uint)local_c._4_4_,
                     local_c._4_4_ < uVar17))));
            if (*(int *)(piVar18[3] + 0x10) <= piVar18[8]) {
              *piVar18 = 0;
            }
          }
          else {
            iVar5 = piVar18[0x1a];
            if (iVar5 == 0) {
              iVar5 = piVar18[0x1f];
              if (iVar5 < 1) {
                piVar18[0x1c] = 0;
                piVar18[0x1a] = 1;
              }
              else {
                piVar18[0x1c] = 0x42bfcccd;
                fVar22 = ((float10)1.0 - (float10)iVar5 / (float10)piVar18[0x20]) *
                         (float10)(float)piVar18[0x1e];
                if ((float10)0.0 < fVar22) {
                  fVar22 = (float10)log2(fVar22 * (float10)1.5258789e-05);
                  piVar18[0x1c] =
                       (int)(float)((float10)0.3010299956639812 * fVar22 * (float10)-20.0);
                }
                if ((float)piVar18[0x1c] < 0.0) {
                  piVar18[0x1c] = 0;
                }
                piVar18[0x1f] = iVar5 + -1;
              }
            }
            else if (iVar5 == 1) {
              if ((float)piVar18[0x22] <= (float)piVar18[0x1c]) {
                piVar18[0x1c] = piVar18[0x22];
                piVar18[0x1a] = 2;
              }
              else {
                piVar18[0x1c] = (int)((float)piVar18[0x21] + (float)piVar18[0x1c]);
              }
            }
            else if (iVar5 == 3) {
              if (piVar18[0x24] < 1) {
                *piVar18 = 0;
              }
              else {
                piVar18[0x24] = piVar18[0x24] + -1;
                piVar18[0x1c] = (int)((float)piVar18[0x23] + (float)piVar18[0x1c]);
              }
            }
            if ((float)piVar18[0x1c] < 96.0) {
              if (*piVar18 != 0) {
                fStack_3c = (float)piVar18[0x1c];
                goto LAB_211077c6;
              }
            }
            else {
              *piVar18 = 0;
            }
          }
        }
        iStack_50 = iStack_50 + 1;
      } while (iStack_50 < *(int *)(param_1 + 0x8ab8));
    }
    local_c._4_4_ = *(undefined4 **)(param_1 + 0x8c);
    while (uStack_4c != 0) {
      piVar18 = (int *)(param_1 + 0x40 + *(int *)(param_1 + 0x98) * 8);
      if (*(int *)(param_1 + 0x44 + *(int *)(param_1 + 0x98) * 8) == -1) {
        piVar18[1] = 0;
      }
      uVar17 = *(int *)(param_1 + 0x88) - piVar18[1];
      if ((int)uStack_4c < (int)uVar17) {
        uVar17 = uStack_4c;
      }
      puVar19 = local_c._4_4_;
      puVar21 = (undefined4 *)(*piVar18 + piVar18[1]);
      for (uVar15 = uVar17 >> 2; uVar15 != 0; uVar15 = uVar15 - 1) {
        *puVar21 = *puVar19;
        puVar19 = puVar19 + 1;
        puVar21 = puVar21 + 1;
      }
      for (uVar15 = uVar17 & 3; uVar15 != 0; uVar15 = uVar15 - 1) {
        *(undefined1 *)puVar21 = *(undefined1 *)puVar19;
        puVar19 = (undefined4 *)((int)puVar19 + 1);
        puVar21 = (undefined4 *)((int)puVar21 + 1);
      }
      iVar13 = piVar18[1];
      local_c._4_4_ = (undefined4 *)((int)local_c._4_4_ + uVar17);
      uStack_4c = uStack_4c - uVar17;
      piVar18[1] = iVar13 + uVar17;
      if (*(int *)(param_1 + 0x88) <= (int)(iVar13 + uVar17)) {
        piVar18[1] = -1;
        iVar13 = (*(int *)(param_1 + 0x98) + 1) % 9;
        if (iVar13 != *(int *)(param_1 + 0x9c)) {
          *(int *)(param_1 + 0x98) = iVar13;
        }
        *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
      }
    }
    if ((5 < *(int *)(param_1 + 0xa0)) || (DAT_211566bc == 0)) {
      if (*(int *)(param_1 + 0x9c) != *(int *)(param_1 + 0x98)) {
        do {
          puVar19 = (undefined4 *)(param_1 + 0x40 + *(int *)(param_1 + 0x9c) * 8);
          if (((puVar19[1] != -1) && (puVar19[1] != 0)) ||
             (iVar13 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x1c)), iVar13 == -1)
             ) break;
          uVar6 = *puVar19;
          uVar10 = (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x1c),iVar13);
          (**(code **)(param_1 + 0x8ae0))
                    (uVar6,*(undefined4 *)(param_1 + 0x88),uVar10,*(undefined4 *)(param_1 + 4),
                     *(undefined4 *)(param_1 + 0x8abc));
          (**(code **)(param_1 + 0x28))(*(undefined4 *)(param_1 + 0x1c),iVar13);
          puVar19[1] = 0;
          iVar13 = (*(int *)(param_1 + 0x9c) + 1) % 9;
          if (iVar13 != *(int *)(param_1 + 0x98)) {
            *(int *)(param_1 + 0x9c) = iVar13;
          }
        } while (*(int *)(param_1 + 0x9c) != *(int *)(param_1 + 0x98));
      }
      uVar17 = _AIL_us_count_0();
      if (uVar17 < uStack_10) {
        iVar13 = (uVar17 - uStack_10) + -1;
      }
      else {
        iVar13 = uVar17 - uStack_10;
      }
      uVar17 = *(int *)(param_1 + 0x8acc) + iVar13;
      *(uint *)(param_1 + 0x8acc) = uVar17;
      if (10000000 < uVar17) {
        *(int *)(param_1 + 0x8ac8) = *(int *)(param_1 + 0x8ac8) + uVar17 / 1000;
        *(uint *)(param_1 + 0x8acc) = uVar17 % 1000;
      }
    }
  }
  return;
}



/* ===== 21107fb0  FUN_21107fb0  size=799 ===== */

uint FUN_21107fb0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *this;
  int iVar7;
  uint local_8;
  
  iVar7 = DAT_2115714c;
  local_8 = param_3 & 0xf0;
  this = (void *)(param_3 & 0xf);
  if ((local_8 == 0xb0) && (param_4 == 0x69)) {
    iVar7 = -1;
    iVar2 = 0;
    iVar5 = 0;
    do {
      if (*(uint *)(&DAT_21143dd4 + (iVar5 + (&DAT_21159380)[iVar2]) * 4) ==
          (param_5 | (int)this << 7)) {
        iVar6 = (&DAT_21159380)[iVar2] + 1;
        (&DAT_21159380)[iVar2] = iVar6;
        if (*(int *)(&DAT_21143dd4 + (iVar6 + iVar5) * 4) == -1) {
          (&DAT_21159380)[iVar2] = 0;
          iVar7 = iVar2;
          break;
        }
      }
      else {
        (&DAT_21159380)[iVar2] = 0;
      }
      iVar2 = iVar2 + 1;
      iVar5 = iVar5 + 7;
    } while (iVar2 < 2);
    if (iVar7 == 0) {
      *(undefined4 *)(DAT_2115714c + 0x8ac0) = 1;
    }
    else if (iVar7 == 1) {
      *(undefined4 *)(DAT_2115714c + 0x8ac0) = 0;
    }
LAB_2110803f:
    return (uint)(DAT_211566d0 == 0);
  }
  if ((((*(int *)(DAT_2115714c + 0x8ac0) == 0) || (0xef < local_8)) || (local_8 < 0x80)) ||
     (local_8 == 0xa0)) goto LAB_2110803f;
  if ((local_8 == 0x90) && (param_5 == 0)) {
    local_8 = 0x80;
  }
  bVar1 = false;
  if (local_8 == 0xc0) {
    *(int *)((int)this * 0xa0 + 0xb4 + DAT_2115714c) = param_4;
LAB_21108136:
    bVar1 = true;
  }
  else if (local_8 == 0xb0) {
    if (param_4 == 0x72) {
      if (DAT_211566b8 == 0) goto LAB_2110813b;
      iVar2 = (int)this * 0xa0 + DAT_2115714c;
      *(undefined4 *)(iVar2 + 0xb0) = 0;
      *(uint *)(iVar2 + 0xac) = param_5;
    }
    else if (param_4 == 0x20) {
      *(uint *)((int)this * 0xa0 + 0xac + DAT_2115714c) = param_5;
    }
    else {
      if (param_4 != 0) goto LAB_2110813b;
      *(uint *)((int)this * 0xa0 + 0xb0 + DAT_2115714c) = param_5;
    }
    goto LAB_21108136;
  }
LAB_2110813b:
  iVar2 = (int)this * 0xa0 + iVar7;
  if ((*(int *)(iVar2 + 0xb8) == -1) || (bVar1)) {
    uVar3 = FUN_21106f50((uint)(this == (void *)0x9),
                         *(int *)(iVar2 + 0xb0) * 0x80 + *(int *)(iVar2 + 0xac));
    *(undefined4 *)(iVar2 + 0xb8) = uVar3;
  }
  if (local_8 == 0xb0) {
    *(char *)(iVar2 + 0xbc + param_4) = (char)param_5;
    uVar4 = param_5;
    if (param_4 != 6) {
      if (param_4 != 0x26) {
        if (param_4 == 0x79) {
          FUN_21106ff0(this,param_5,0);
        }
        goto LAB_211081f3;
      }
      uVar4 = 0xffffffff;
    }
    FUN_211070c0(uVar4,(int)this);
  }
  else if (local_8 == 0xe0) {
    FUN_21107480(param_5,param_5,param_4);
  }
LAB_211081f3:
  if (*(int *)(iVar2 + 0xb8) != -1) {
    *(char *)(iVar7 + 0xaac + *(int *)(iVar7 + 0x8aac) * 8) = (char)local_8;
    *(char *)(iVar7 + 0xaad + *(int *)(iVar7 + 0x8aac) * 8) = (char)this;
    *(undefined1 *)(iVar7 + 0xaae + *(int *)(iVar7 + 0x8aac) * 8) = (undefined1)param_4;
    *(char *)(iVar7 + 0xaaf + *(int *)(iVar7 + 0x8aac) * 8) = (char)param_5;
    *(undefined4 *)(iVar7 + 0xab0 + *(int *)(iVar7 + 0x8aac) * 8) = *(undefined4 *)(iVar2 + 0xb8);
    if (*(int *)(iVar7 + 0x8aac) == 0xfff) {
      *(undefined4 *)(iVar7 + 0x8aac) = 0;
    }
    else {
      *(int *)(iVar7 + 0x8aac) = *(int *)(iVar7 + 0x8aac) + 1;
    }
  }
  if ((((local_8 != 0x90) && (local_8 != 0x80)) || (*(int *)(iVar2 + 0xb8) == -1)) &&
     (DAT_211566d0 != 0)) {
    if (*(code **)(iVar7 + 0xa4) == (code *)0x0) {
      return 0;
    }
    uVar4 = (**(code **)(iVar7 + 0xa4))(param_1,param_2,param_3,param_4,param_5);
    return uVar4;
  }
  return 1;
}



/* ===== 21108330  FUN_21108330  size=791 ===== */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_21108330(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  uint unaff_EBX;
  void *this;
  longlong local_44;
  int local_3c;
  int local_38;
  int local_34 [2];
  char *local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  int *local_8;
  undefined4 local_4;
  
  if (DAT_2115714c != (int *)0x0) {
    return 3;
  }
  piVar1 = (int *)_AIL_mem_alloc_lock_4(0x8ae4);
  DAT_2115714c = piVar1;
  if (piVar1 != (int *)0x0) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = piVar1;
    }
    for (iVar3 = 0x22b9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar1 = 0;
      piVar1 = piVar1 + 1;
    }
    iVar3 = FUN_21106520();
    piVar1 = DAT_2115714c;
    if (iVar3 != 0) {
      DAT_2115714c[6] = param_4;
      piVar1[2] = (int)(float)param_3;
      piVar1[9] = param_7;
      *piVar1 = param_2;
      piVar1[8] = param_6;
      piVar1[7] = param_5;
      iVar4 = ((unaff_EBX & 2) != 0) + 1;
      piVar1[10] = param_8;
      piVar1[3] = iVar4;
      local_8 = local_34;
      piVar1[1] = unaff_EBX;
      local_34[1] = 0;
      local_2c = "MIXER_flush";
      iVar3 = ((unaff_EBX & 1) != 0) + 1;
      piVar1[4] = iVar3;
      piVar1[5] = iVar3 * iVar4;
      local_28 = &local_38;
      local_18 = &local_3c;
      local_24 = 0;
      local_20 = 0;
      local_1c = "MIXER_merge";
      local_14 = 0;
      local_10 = 0;
      local_c = "MIXER_copy";
      local_4 = 0;
      _RIB_enumerate_providers_12((byte *)"MSS mixer services",(uint *)0x0,(uint *)&local_44);
      RIB_request_interface((uint)local_44,(byte *)"MSS mixer services",3,(int)(local_34 + 1));
      piVar1[0x22b7] = local_3c;
      piVar1[0x22b6] = local_38;
      piVar1[0x22b8] = local_34[0];
      this = (void *)0x0;
      do {
        FUN_21106ff0(this,0x7f,1);
        this = (void *)((int)this + 1);
      } while ((int)this < 0x10);
      piVar1[0x22ab] = 0;
      piVar1[0x22ac] = 0;
      iVar3 = DAT_211566b4;
      piVar1[0x22ae] = DAT_211566b4;
      puVar2 = (undefined4 *)_AIL_mem_alloc_lock_4(iVar3 * 0xc0);
      piVar1 = DAT_2115714c;
      DAT_2115714c[0x22ad] = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        for (iVar3 = (piVar1[0x22ae] * 3 & 0x3ffffffU) << 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar2 = 0;
          puVar2 = puVar2 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar2 = 0;
          puVar2 = (undefined4 *)((int)puVar2 + 1);
        }
        piVar1[0xb] = (int)(1e+06 / (float)_DAT_211566b0);
        iVar3 = _AIL_register_timer_4(FUN_211074c0);
        piVar1 = DAT_2115714c;
        DAT_2115714c[0xe] = iVar3;
        if (iVar3 == -1) {
          FUN_21108650();
          return 7;
        }
        _AIL_set_timer_user_8(iVar3,piVar1);
        local_44 = (longlong)ROUND((float)DAT_2115714c[0xb]);
        _AIL_set_timer_period_8(DAT_2115714c[0xe],(uint)local_44);
        piVar1 = DAT_2115714c;
        DAT_2115714c[0x22] = DAT_2115714c[6] / DAT_2115714c[4] << 2;
        iVar3 = 0;
        do {
          *(undefined4 *)(iVar3 + 0x44 + (int)piVar1) = 0;
          iVar4 = _AIL_mem_alloc_lock_4(piVar1[0x22]);
          piVar1 = DAT_2115714c;
          *(int *)(iVar3 + 0x40 + (int)DAT_2115714c) = iVar4;
          if (iVar4 == 0) {
            FUN_21108650();
            return 8;
          }
          iVar3 = iVar3 + 8;
        } while (iVar3 < 0x48);
        iVar3 = _AIL_mem_alloc_lock_4(0x10000);
        piVar1 = DAT_2115714c;
        DAT_2115714c[0x23] = iVar3;
        if (iVar3 != 0) {
          piVar1[0x26] = 0;
          piVar1[0x27] = 0;
          piVar1[0x28] = 0;
          iVar3 = _AIL_register_event_callback_8(*piVar1,FUN_21107fb0);
          piVar1 = DAT_2115714c;
          DAT_2115714c[0x29] = iVar3;
          iVar3 = _AIL_register_timbre_callback_8(*piVar1,&LAB_211082d0);
          piVar1 = DAT_2115714c;
          DAT_2115714c[0x2a] = iVar3;
          iVar3 = _AIL_MMX_available_0(extraout_ECX,(uint)piVar1);
          piVar1 = DAT_2115714c;
          DAT_2115714c[0x22af] = iVar3;
          piVar1[0xc] = -1;
          piVar1[0x22b1] = 0;
          piVar1[0x22b0] = 1;
          _AIL_start_timer_4(piVar1[0xe]);
          return 0;
        }
      }
      FUN_21108650();
      return 8;
    }
  }
  return 8;
}



/* ===== 21108650  FUN_21108650  size=247 ===== */

undefined4 FUN_21108650(void)

{
  int *in_EAX;
  int *piVar1;
  int iVar2;
  
  if (DAT_2115714c == (int *)0x0) {
    return 0x11;
  }
  if (in_EAX != DAT_2115714c) {
    return 5;
  }
  _AIL_register_event_callback_8(*DAT_2115714c,DAT_2115714c[0x29]);
  piVar1 = DAT_2115714c + 0x2a;
  iVar2 = *DAT_2115714c;
  DAT_2115714c[0x29] = 0;
  _AIL_register_timbre_callback_8(iVar2,*piVar1);
  piVar1 = DAT_2115714c;
  DAT_2115714c[0x2a] = 0;
  if (piVar1[0xe] != -1) {
    _AIL_release_timer_handle_4(piVar1[0xe]);
    DAT_2115714c[0xe] = -1;
  }
  _AIL_delay_4(1);
  DLSUnloadAll((int)in_EAX);
  FUN_211065a0();
  iVar2 = 0x40;
  piVar1 = DAT_2115714c;
  do {
    if (*(int *)(iVar2 + (int)piVar1) != 0) {
      _AIL_mem_free_lock_4(*(int *)(iVar2 + (int)piVar1));
      piVar1 = DAT_2115714c;
      *(undefined4 *)(iVar2 + (int)DAT_2115714c) = 0;
    }
    iVar2 = iVar2 + 8;
  } while (iVar2 < 0x88);
  if (piVar1[0x23] != 0) {
    _AIL_mem_free_lock_4(piVar1[0x23]);
    piVar1 = DAT_2115714c;
    DAT_2115714c[0x23] = 0;
  }
  if (piVar1[0x22ad] != 0) {
    _AIL_mem_free_lock_4(piVar1[0x22ad]);
    piVar1 = DAT_2115714c;
    DAT_2115714c[0x22ad] = 0;
  }
  _AIL_mem_free_lock_4((int)piVar1);
  DAT_2115714c = (int *)0x0;
  return 0;
}



/* ===== 21108750  FUN_21108750  size=294 ===== */

char * __thiscall FUN_21108750(void *this,int param_1)

{
  uint uVar1;
  char *in_EAX;
  char *pcVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  
  iVar6 = 0;
  pcVar2 = in_EAX + (int)this;
LAB_21108760:
  in_EAX = in_EAX + iVar6;
  if (pcVar2 <= in_EAX) {
    return (char *)0x0;
  }
  iVar6 = 4;
  pcVar7 = in_EAX;
  do {
    cVar5 = *pcVar7;
    if (('`' < cVar5) && (cVar5 < '{')) {
      cVar5 = cVar5 + -0x20;
    }
    cVar4 = pcVar7[(int)&DAT_21144108 + -(int)in_EAX];
    if (('`' < cVar4) && (cVar4 < '{')) {
      cVar4 = cVar4 + -0x20;
    }
    if ((cVar5 < cVar4) || (cVar4 < cVar5)) {
      iVar6 = 4;
      pcVar7 = in_EAX;
      goto LAB_211087c0;
    }
    if (cVar5 == '\0') break;
    pcVar7 = pcVar7 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  goto LAB_211087f9;
  while( true ) {
    pcVar7 = pcVar7 + 1;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) break;
LAB_211087c0:
    cVar5 = *pcVar7;
    if (('`' < cVar5) && (cVar5 < '{')) {
      cVar5 = cVar5 + -0x20;
    }
    cVar4 = pcVar7[(int)&DAT_21144100 + -(int)in_EAX];
    if (('`' < cVar4) && (cVar4 < '{')) {
      cVar4 = cVar4 + -0x20;
    }
    if (cVar5 < cVar4) {
      return (char *)0x0;
    }
    if (cVar4 < cVar5) {
      return (char *)0x0;
    }
    if (cVar5 == '\0') break;
  }
LAB_211087f9:
  uVar1 = *(uint *)(in_EAX + 4);
  pcVar7 = in_EAX + 8;
  iVar6 = ((uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8) + 8;
  iVar3 = 4;
  iVar8 = param_1 - (int)pcVar7;
  while( true ) {
    cVar5 = *pcVar7;
    if (('`' < cVar5) && (cVar5 < '{')) {
      cVar5 = cVar5 + -0x20;
    }
    cVar4 = pcVar7[iVar8];
    if (('`' < cVar4) && (cVar4 < '{')) {
      cVar4 = cVar4 + -0x20;
    }
    if ((cVar5 < cVar4) || (cVar4 < cVar5)) break;
    if (cVar5 == '\0') {
      return in_EAX;
    }
    pcVar7 = pcVar7 + 1;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return in_EAX;
    }
  }
  goto LAB_21108760;
}



/* ===== 21108880  FUN_21108880  size=1323 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_21108880(char *param_1,int param_2)

{
  undefined4 in_EAX;
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  code *unaff_EBX;
  code *unaff_EBP;
  code *unaff_ESI;
  undefined4 *unaff_retaddr;
  undefined1 local_1f4 [4];
  undefined1 local_1f0 [4];
  undefined1 local_1ec [4];
  code *local_1e8;
  undefined4 local_1e4;
  char *local_1e0;
  undefined1 *local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  char *local_1d0;
  undefined1 *local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  char *local_1c0;
  code **local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  char *local_1b0;
  undefined1 *local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  char *local_1a0;
  undefined1 *local_19c;
  undefined4 local_198;
  undefined4 local_194;
  char *local_190;
  undefined1 *local_18c;
  undefined4 local_188;
  undefined4 local_184;
  char *local_180;
  undefined1 *local_17c;
  undefined4 local_178;
  undefined4 local_174;
  char *local_170;
  undefined1 *local_16c;
  undefined4 local_168;
  undefined4 local_164;
  char *local_160;
  undefined1 *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  char *local_150;
  undefined1 *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  char *local_140;
  undefined1 *local_13c;
  undefined4 local_138;
  undefined4 local_134;
  char *local_130;
  undefined1 *local_12c;
  undefined4 local_128;
  undefined4 local_124;
  char *local_120;
  undefined1 *local_11c;
  undefined4 local_118;
  undefined4 local_114;
  char *local_110;
  undefined1 *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  char *local_100;
  undefined1 *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  char *local_f0;
  undefined1 *local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  char *local_e0;
  undefined1 *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  char *local_d0;
  undefined1 *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  char *local_c0;
  undefined1 *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  char *local_b0;
  undefined1 *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  char *local_a0;
  undefined1 *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  char *local_90;
  undefined1 *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  char *local_80;
  undefined1 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  char *local_70;
  undefined1 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  char *local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar1 = RIB_find_file_provider((byte *)"ASI codec","Input file types",param_1);
  if (iVar1 == 0) {
    AIL_debug_printf(0x211440b4);
    return 0;
  }
  local_1dc = local_1f0;
  local_1bc = &local_1e8;
  local_1ac = local_c;
  local_18c = local_1f4;
  local_17c = local_4;
  local_16c = local_28;
  local_15c = local_48;
  local_14c = local_8;
  local_1cc = local_10;
  local_13c = local_40;
  local_12c = local_20;
  local_19c = local_1ec;
  local_11c = local_38;
  local_10c = local_54;
  local_fc = local_30;
  local_ec = local_18;
  local_1e4 = 0;
  local_1e0 = "ASI_error";
  local_1d8 = 0;
  local_1d4 = 0;
  local_1d0 = "ASI_stream_attribute";
  local_1c8 = 0;
  local_1c4 = 0;
  local_1c0 = "ASI_stream_open";
  local_1b8 = 0;
  local_1b4 = 0;
  local_1b0 = "ASI_stream_seek";
  local_1a8 = 0;
  local_1a4 = 0;
  local_1a0 = "ASI_stream_close";
  local_198 = 0;
  local_194 = 0;
  local_190 = "ASI_stream_process";
  local_188 = 0;
  local_184 = 0;
  local_180 = "ASI_stream_set_preference";
  local_178 = 0;
  local_174 = 1;
  local_170 = "Input bit rate";
  local_168 = 0;
  local_164 = 1;
  local_160 = "Input sample rate";
  local_158 = 0;
  local_154 = 1;
  local_150 = "Input sample width";
  local_148 = 0;
  local_144 = 1;
  local_140 = "Input channels";
  local_138 = 0;
  local_134 = 1;
  local_130 = "Output bit rate";
  local_128 = 0;
  local_124 = 1;
  local_120 = "Output sample rate";
  local_118 = 0;
  local_114 = 1;
  local_110 = "Output sample width";
  local_108 = 0;
  local_104 = 1;
  local_100 = "Output channels";
  local_f8 = 0;
  local_f4 = 1;
  local_f0 = "Position";
  local_e8 = 0;
  local_cc = local_4c;
  local_bc = local_44;
  local_ac = local_3c;
  local_9c = local_34;
  local_8c = local_2c;
  local_7c = local_24;
  local_6c = local_1c;
  local_dc = local_50;
  local_c4 = 2;
  local_b4 = 2;
  local_a4 = 2;
  local_94 = 2;
  local_84 = 2;
  local_74 = 2;
  local_64 = 2;
  local_5c = local_14;
  local_e4 = 1;
  local_e0 = "Percent done";
  local_d8 = 0;
  local_d4 = 1;
  local_d0 = "Minimum input block size";
  local_c8 = 0;
  local_c0 = "Raw source sample rate";
  local_b8 = 0;
  local_b0 = "Raw source sample width";
  local_a8 = 0;
  local_a0 = "Raw source channels";
  local_98 = 0;
  local_90 = "Requested bit rate";
  local_88 = 0;
  local_80 = "Requested sample rate";
  local_78 = 0;
  local_70 = "Requested sample width";
  local_68 = 0;
  local_60 = "Requested channels";
  local_58 = 0;
  RIB_request_interface(iVar1,(byte *)"ASI codec",1,(int)&local_1e4);
  RIB_request_interface(iVar1,(byte *)"ASI stream",0x18,(int)&local_1d4);
  DAT_21157150 = param_2;
  _DAT_21157158 = 0;
  DAT_21157154 = in_EAX;
  iVar1 = (*local_1e8)(0,&DAT_21109a90);
  if (iVar1 == 0) {
    (*unaff_EBP)();
    AIL_debug_printf(0x21143e94);
    return 0;
  }
  if (param_2 == 0x10) {
    if (param_1 == (char *)0x0) goto LAB_21108d96;
    while( true ) {
      pcVar2 = (char *)0x400;
      if ((int)param_1 < 0x401) {
        pcVar2 = param_1;
      }
      iVar3 = (*unaff_ESI)(iVar1,unaff_retaddr,pcVar2);
      if (iVar3 == 0) break;
      unaff_retaddr = (undefined4 *)((int)unaff_retaddr + iVar3);
      param_1 = param_1 + -iVar3;
      if (param_1 == (char *)0x0) {
        (*unaff_EBX)(iVar1);
        return 1;
      }
    }
    if (param_1 == (char *)0x0) goto LAB_21108d96;
    uVar4 = 0;
  }
  else {
    if (param_1 == (char *)0x0) goto LAB_21108d96;
    while( true ) {
      uVar6 = (int)param_1 * 2;
      if (0x800 < uVar6) {
        uVar6 = 0x800;
      }
      iVar3 = (*unaff_ESI)(iVar1,&DAT_211594a0,uVar6);
      iVar3 = iVar3 >> 1;
      if (iVar3 == 0) break;
      iVar5 = 0;
      if (0 < iVar3) {
        do {
          *(byte *)(iVar5 + (int)unaff_retaddr) = (&DAT_211594a1)[iVar5 * 2] ^ 0x80;
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar3);
      }
      unaff_retaddr = (undefined4 *)((int)unaff_retaddr + iVar3);
      param_1 = param_1 + -iVar3;
      if (param_1 == (char *)0x0) {
        (*unaff_EBX)(iVar1);
        return 1;
      }
    }
    if (param_1 == (char *)0x0) goto LAB_21108d96;
    uVar4 = 0x80808080;
  }
  for (uVar6 = (uint)param_1 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *unaff_retaddr = uVar4;
    unaff_retaddr = unaff_retaddr + 1;
  }
  for (uVar6 = (uint)param_1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(char *)unaff_retaddr = (char)uVar4;
    unaff_retaddr = (undefined4 *)((int)unaff_retaddr + 1);
  }
LAB_21108d96:
  (*unaff_EBX)(iVar1);
  return 1;
}



/* ===== 21108db0  FUN_21108db0  size=78 ===== */

int FUN_21108db0(void)

{
  int *piVar1;
  byte bVar2;
  int in_EAX;
  int unaff_ESI;
  
  piVar1 = (int *)(in_EAX + 0xc);
  while( true ) {
    if ((int *)((*(uint *)(in_EAX + 4) & 1) + *(uint *)(in_EAX + 4) + 8 + in_EAX) <= piVar1) {
      return 0;
    }
    if (*piVar1 == 0x6c627470) break;
    piVar1 = (int *)((int)piVar1 + (piVar1[1] & 1U) + piVar1[1] + 8);
  }
  bVar2 = *(byte *)((int)piVar1 + 0xf);
  *(undefined1 *)((int)piVar1 + 0xf) = 0;
  if (bVar2 != 0) {
    return (uint)bVar2 * unaff_ESI;
  }
  return unaff_ESI * 4;
}



/* ===== 21108e00  FUN_21108e00  size=1434 ===== */

undefined4 __cdecl FUN_21108e00(int param_1,int *param_2,undefined *param_3)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  float local_f0;
  int *piStack_ec;
  int *local_e8;
  uint local_e4;
  int *local_e0;
  int *local_dc;
  uint local_d8;
  int local_d4;
  int local_d0;
  int *local_cc;
  int local_c8;
  int *local_c4;
  int local_c0;
  int *local_bc;
  int *piStack_b8;
  int local_b4;
  int aiStack_b0 [6];
  char acStack_96 [6];
  uint auStack_90 [18];
  uint auStack_48 [18];
  
  piVar10 = (int *)(param_1 + 0xc);
  piVar4 = (int *)((*(uint *)(param_1 + 4) & 1) + *(uint *)(param_1 + 4) + 8 + param_1);
  piVar8 = piVar10;
  while( true ) {
    if (piVar4 <= piVar8) {
      return 0;
    }
    if (*piVar8 == 0x6c627470) break;
    piVar8 = (int *)((int)piVar8 + (piVar8[1] & 1U) + piVar8[1] + 8);
  }
  local_b4 = (int)piVar8 + piVar8[2] + 8;
  iVar9 = 0;
  local_e4 = piVar8[3] & 0xffffff;
  local_c8 = 0;
  for (piVar8 = piVar10; piVar8 < piVar4;
      piVar8 = (int *)((int)piVar8 + (piVar8[1] & 1U) + piVar8[1] + 8)) {
    if ((*piVar8 == 0x5453494c) && (piVar8[2] == 0x6c707677)) {
      uVar6 = piVar8[1];
      for (piVar11 = piVar8 + 3; piVar11 < (int *)((uVar6 & 1) + uVar6 + 8 + (int)piVar8);
          piVar11 = (int *)((int)piVar11 + (piVar11[1] & 1U) + piVar11[1] + 8)) {
        if ((*piVar11 == 0x5453494c) && (piVar11[2] == 0x65766177)) {
          uVar5 = 0;
          if (local_e4 != 0) {
            do {
              if (*(int *)(local_b4 + uVar5 * 4) == (int)piVar11 + (-0xc - (int)piVar8)) {
                *(int *)(local_b4 + uVar5 * 4) = iVar9;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < local_e4);
          }
          iVar9 = iVar9 + 1;
        }
      }
    }
  }
  local_e0 = piVar10;
  local_bc = piVar10;
  if (piVar10 < (int *)((*(uint *)(param_1 + 4) & 1) + *(uint *)(param_1 + 4) + 8 + param_1)) {
    do {
      piVar4 = local_e0;
      if ((*local_e0 == 0x5453494c) && (local_e0[2] == 0x6c707677)) {
        piVar11 = (int *)((local_e0[1] & 1U) + local_e0[1] + 8 + (int)local_e0);
        piVar8 = local_e0 + 3;
        piVar10 = local_bc;
        if (piVar8 < piVar11) {
          local_d4 = local_c8 * 100;
          local_c4 = piVar11;
          do {
            if ((*piVar8 == 0x5453494c) && (piVar8[2] == 0x65766177)) {
              local_d4 = local_d4 + 100;
              piVar1 = (int *)((piVar8[1] & 1U) + piVar8[1] + 8 + (int)piVar8);
              local_c8 = local_c8 + 1;
              piVar10 = piVar8 + 3;
              local_dc = piVar8;
              local_cc = piVar1;
              if (param_3 != (undefined *)0x0) {
                local_f0 = (float)local_d4;
                if (local_d4 < 0) {
                  local_f0 = local_f0 + 4.2949673e+09;
                }
                fVar3 = (float)(int)local_e4;
                if ((int)local_e4 < 0) {
                  fVar3 = fVar3 + 4.2949673e+09;
                }
                local_f0 = local_f0 / fVar3;
                if (100.0 < local_f0) {
                  local_f0 = 100.0;
                }
                iVar9 = (*(code *)param_3)(2,local_f0);
                if (iVar9 == 0) {
                  _AIL_set_error_4("Decompression cancelled.");
                  return 0;
                }
              }
              local_c0 = 0;
              local_d8 = 0;
              local_f0 = 0.0;
              local_d0 = 0;
              piVar4 = local_e0;
              piVar11 = local_c4;
              if (piVar10 < piVar1) {
                do {
                  iVar9 = *piVar10;
                  if (iVar9 == 0x206d6370) {
                    local_d8 = (uint)*(ushort *)((int)piVar10 + 0x16);
                    *piVar10 = 0x20746d66;
                  }
                  else if (iVar9 == 0x20746d66) {
                    *piVar10 = 0x6b6e756a;
                    if ((short)piVar10[2] == 0x11) {
                      local_f0 = (float)(uint)*(ushort *)(piVar10 + 5);
                      local_d0 = 0;
                    }
                    else if ((short)piVar10[2] == 0) {
                      piVar4 = piVar10;
                      piVar11 = aiStack_b0;
                      for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
                        *piVar11 = *piVar4;
                        piVar4 = piVar4 + 1;
                        piVar11 = piVar11 + 1;
                      }
                      local_d0 = 1;
                      *(short *)piVar11 = (short)*piVar4;
                    }
                  }
                  else if (iVar9 == 0x74636166) {
                    local_c0 = piVar10[2];
                    *piVar10 = 0x6b6e756a;
                  }
                  else if (iVar9 == 0x61746164) {
                    iVar9 = ((int)(local_d8 + ((int)local_d8 >> 0x1f & 7U)) >> 3) * local_c0;
                    piVar4 = (int *)_AIL_mem_alloc_lock_4(iVar9 + 9);
                    if (piVar4 == (int *)0x0) {
                      return 0;
                    }
                    piStack_b8 = piVar10 + 2;
                    *piVar4 = 0x61746164;
                    piVar4[1] = iVar9;
                    local_e8 = piVar4;
                    if (local_d0 == 1) {
                      iVar9 = FUN_21108880(acStack_96,(int)piStack_b8);
                      if (iVar9 == 0) {
                        return 0;
                      }
                    }
                    else if (local_d8 == 0x10) {
                      piStack_ec = piVar4 + 2;
                      auStack_90[1] = 0;
                      auStack_90[2] = 0;
                      auStack_90[0] = (uint)local_f0;
                      FUN_21140310((int *)&piStack_ec,(int *)&piStack_b8,iVar9,piVar10[1],
                                   (int *)auStack_90);
                    }
                    else {
                      auStack_48[1] = 0;
                      auStack_48[2] = 0;
                      piStack_ec = piVar4 + 2;
                      auStack_48[0] = (uint)local_f0;
                      FUN_211405b5((int *)&piStack_ec,(int *)&piStack_b8,iVar9,piVar10[1],
                                   (int *)auStack_48);
                    }
                    iVar9 = (piVar10[1] & 1U) + 8 + piVar10[1];
                    iVar2 = (piVar4[1] & 1U) + 8 + piVar4[1];
                    piStack_ec = (int *)(iVar9 + (int)piVar10);
                    iVar9 = iVar2 - iVar9;
                    _memmove((void *)(iVar2 + (int)piVar10),piStack_ec,
                             ((*(uint *)(param_1 + 4) & 1) - (int)piStack_ec) +
                             *(int *)(param_1 + 4) + 8 + param_1);
                    iVar2 = piVar4[1];
                    piVar8 = piVar10;
                    for (uVar6 = iVar2 + 8U >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                      *piVar8 = *piVar4;
                      piVar4 = piVar4 + 1;
                      piVar8 = piVar8 + 1;
                    }
                    for (uVar6 = iVar2 + 8U & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                      *(char *)piVar8 = (char)*piVar4;
                      piVar4 = (int *)((int)piVar4 + 1);
                      piVar8 = (int *)((int)piVar8 + 1);
                    }
                    *param_2 = *param_2 + iVar9;
                    local_cc = (int *)((int)local_cc + iVar9);
                    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar9;
                    local_e0[1] = local_e0[1] + iVar9;
                    local_dc[1] = local_dc[1] + iVar9;
                    local_c4 = (int *)((int)local_c4 + iVar9);
                    _AIL_mem_free_lock_4((int)local_e8);
                    piVar8 = local_dc;
                  }
                  piVar10 = (int *)((piVar10[1] & 1U) + piVar10[1] + 8 + (int)piVar10);
                  piVar4 = local_e0;
                  piVar11 = local_c4;
                } while (piVar10 < local_cc);
              }
            }
            piVar8 = (int *)((int)piVar8 + (piVar8[1] & 1U) + piVar8[1] + 8);
            piVar10 = local_bc;
          } while (piVar8 < piVar11);
        }
      }
      local_e0 = (int *)((int)piVar4 + (piVar4[1] & 1U) + piVar4[1] + 8);
    } while (local_e0 < (int *)((*(uint *)(param_1 + 4) & 1) + *(uint *)(param_1 + 4) + 8 + param_1)
            );
  }
  uVar6 = *(uint *)(param_1 + 4);
  iVar9 = 0;
  for (; piVar10 < (int *)((uVar6 & 1) + uVar6 + 8 + param_1);
      piVar10 = (int *)((int)piVar10 + (piVar10[1] & 1U) + piVar10[1] + 8)) {
    if ((*piVar10 == 0x5453494c) && (piVar10[2] == 0x6c707677)) {
      uVar5 = piVar10[1];
      for (piVar4 = piVar10 + 3; piVar4 < (int *)((uVar5 & 1) + uVar5 + 8 + (int)piVar10);
          piVar4 = (int *)((int)piVar4 + (piVar4[1] & 1U) + piVar4[1] + 8)) {
        if ((*piVar4 == 0x5453494c) && (piVar4[2] == 0x65766177)) {
          uVar7 = 0;
          if (local_e4 != 0) {
            do {
              if (*(int *)(local_b4 + uVar7 * 4) == iVar9) {
                *(int *)(local_b4 + uVar7 * 4) = (int)piVar4 + (-0xc - (int)piVar10);
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < local_e4);
          }
          iVar9 = iVar9 + 1;
        }
      }
    }
  }
  return 1;
}



/* ===== 211093b0  FUN_211093b0  size=584 ===== */

undefined4
FUN_211093b0(char *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined *param_6)

{
  char *in_EAX;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *local_c;
  char *local_8;
  char *pcStack_4;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  local_c = (char *)0x0;
  local_8 = (char *)0x0;
  iVar1 = FUN_21109d50(in_EAX,0x21144108);
  if ((iVar1 == 0) || (iVar1 = FUN_21109d50(in_EAX,0x21144100), pcVar3 = param_1, iVar1 == 0)) {
    local_c = FUN_21108750(param_1,0x21143e70);
    if (local_c == (char *)0x0) {
      local_c = FUN_21108750(param_1,0x21143e68);
    }
    local_8 = FUN_21108750(param_1,0x21143e60);
    pcVar3 = (char *)0x0;
    in_EAX = (char *)0x0;
    if (local_8 != (char *)0x0) {
      in_EAX = local_8 + 0xc;
      uVar4 = *(uint *)(local_8 + 4);
      pcVar3 = (char *)((uVar4 & 0xff0000 | uVar4 >> 0x10) >> 8 |
                       (uVar4 << 0x10 | uVar4 & 0xff00) << 8);
    }
  }
  if ((param_6 != (undefined *)0x0) && (iVar1 = (*(code *)param_6)(0,0), iVar1 == 0)) {
    _AIL_set_error_4("Decompression cancelled.");
    return 0;
  }
  if (in_EAX == (char *)0x0) {
    _AIL_set_error_4("Unknown file type.");
    return 0;
  }
  if (*(int *)(in_EAX + 8) == 0x20534c4d) {
    iVar1 = FUN_21108db0();
    builtin_strncpy(in_EAX + 8,"DLS ",4);
    pcVar2 = (char *)0x0;
    if (param_4 != (undefined4 *)0x0) {
      pcVar2 = (char *)_AIL_mem_alloc_lock_4(iVar1);
      if (pcVar2 == (char *)0x0) {
        return 0;
      }
      pcVar5 = pcVar2;
      for (uVar4 = (uint)pcVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)in_EAX;
        in_EAX = in_EAX + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar4 = (uint)pcVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar5 = *in_EAX;
        in_EAX = in_EAX + 1;
        pcVar5 = pcVar5 + 1;
      }
      pcStack_4 = pcVar3;
      FUN_21108e00((int)pcVar2,(int *)&pcStack_4,param_6);
      *param_4 = pcVar2;
      pcVar2 = pcStack_4;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = pcVar2;
    }
  }
  else if (*(int *)(in_EAX + 8) == 0x20534c44) {
    if (param_4 != (undefined4 *)0x0) {
      pcVar2 = (char *)_AIL_mem_alloc_lock_4(pcVar3);
      if (pcVar2 == (char *)0x0) {
        return 0;
      }
      pcVar5 = pcVar2;
      for (uVar4 = (uint)pcVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)in_EAX;
        in_EAX = in_EAX + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar4 = (uint)pcVar3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar5 = *in_EAX;
        in_EAX = in_EAX + 1;
        pcVar5 = pcVar5 + 1;
      }
      *param_4 = pcVar2;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = pcVar3;
    }
  }
  if (local_c != (char *)0x0) {
    if (local_8 != (char *)0x0) {
      param_1 = local_8 + -(int)local_c;
    }
    if (param_2 != (undefined4 *)0x0) {
      pcVar3 = (char *)_AIL_mem_alloc_lock_4(param_1);
      if (pcVar3 == (char *)0x0) {
        return 0;
      }
      pcVar2 = pcVar3;
      for (uVar4 = (uint)param_1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar2 = *(undefined4 *)local_c;
        local_c = local_c + 4;
        pcVar2 = pcVar2 + 4;
      }
      for (uVar4 = (uint)param_1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar2 = *local_c;
        local_c = local_c + 1;
        pcVar2 = pcVar2 + 1;
      }
      *param_2 = pcVar3;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = param_1;
    }
  }
  if (param_6 != (undefined *)0x0) {
    (*(code *)param_6)(3,0);
  }
  return 1;
}



/* ===== 21109600  FUN_21109600  size=707 ===== */

char FUN_21109600(void *param_1)

{
  char cVar1;
  uint *in_EAX;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  void *pvVar6;
  uint local_24;
  uint *local_20;
  void *local_1c;
  int local_14;
  
  if ((in_EAX == (uint *)0x0) || (param_1 < (void *)0x8)) {
    return '\0';
  }
  iVar2 = _AIL_WAV_info_8(in_EAX,&local_24);
  if (iVar2 != 0) {
    switch(local_24) {
    case 1:
      return '\x01';
    default:
      iVar2 = _RIB_find_file_dec_provider_20
                        ((byte *)"ASI codec","Input wave tag",local_24,"Output file types",".raw");
      return (-(iVar2 != 0) & 0xbU) + 3;
    case 0x11:
      return (local_14 != 4) + '\x02';
    case 0x55:
      param_1 = local_1c;
      in_EAX = local_20;
      break;
    case 0x69:
      return ((local_14 != 4) - 1U & 0xc) + 3;
    }
  }
  iVar2 = FUN_21109d50(in_EAX,0x21143e28);
  if (iVar2 == 0) {
    return '\x04';
  }
  iVar2 = FUN_21109d50(in_EAX,0x21144108);
  if ((iVar2 == 0) && (iVar2 = FUN_21109d50(in_EAX + 2,0x21143e70), iVar2 == 0)) {
    pcVar3 = FUN_21108750(param_1,0x21143e60);
    if (pcVar3 != (char *)0x0) {
      if (*(int *)(pcVar3 + 0x14) == 0x20534c44) {
        return '\a';
      }
      if (*(int *)(pcVar3 + 0x14) == 0x20534c4d) {
        return '\b';
      }
    }
    return '\x06';
  }
  if (*in_EAX == 0x46464952) {
    if (in_EAX[2] == 0x20534c44) {
      return '\t';
    }
    if (in_EAX[2] == 0x20534c4d) {
      return '\n';
    }
  }
  puVar5 = in_EAX;
  pvVar6 = param_1;
  if (((((((char)*in_EAX == 'I') && (*(char *)((int)in_EAX + 1) == 'D')) &&
        (*(char *)((int)in_EAX + 2) == '3')) &&
       ((*(char *)((int)in_EAX + 3) != -1 && ((char)in_EAX[1] != -1)))) &&
      ((*(byte *)((int)in_EAX + 6) < 0x80 &&
       ((*(byte *)((int)in_EAX + 7) < 0x80 && ((byte)in_EAX[2] < 0x80)))))) &&
     (*(byte *)((int)in_EAX + 9) < 0x80)) {
    uVar4 = (((uint)*(byte *)((int)in_EAX + 6) << 7 | (uint)*(byte *)((int)in_EAX + 7)) << 7 |
            (uint)(byte)in_EAX[2]) << 7 | *(byte *)((int)in_EAX + 9) + 10;
    puVar5 = (uint *)(uVar4 + (int)in_EAX);
    pvVar6 = (void *)((int)param_1 - uVar4);
  }
  cVar1 = '\0';
  if (pvVar6 < (void *)0x1001) {
    if (pvVar6 < (void *)0x4) goto joined_r0x2110986c;
  }
  else {
    pvVar6 = (void *)0x1000;
  }
  do {
    pvVar6 = (void *)((int)pvVar6 + -1);
    if (((ushort)*puVar5 & 0xf0ff) == 0xf0ff) {
      if ((*puVar5 != 0xffffffff) && ((*puVar5 & 0xfc0000) != 0xfc0000)) {
        uVar4 = ((ushort)*puVar5 & 0x600) >> 9;
        if (uVar4 == 1) {
          return '\r';
        }
        if (uVar4 == 2) {
          cVar1 = '\f';
        }
        else if (uVar4 == 3) {
          cVar1 = '\v';
        }
      }
      puVar5 = (uint *)((int)puVar5 + 3);
    }
    puVar5 = (uint *)((int)puVar5 + 1);
  } while ((void *)0x3 < pvVar6);
  if (cVar1 != '\0') {
    return cVar1;
  }
joined_r0x2110986c:
  while( true ) {
    if (param_1 < (void *)0x4) {
      return '\0';
    }
    param_1 = (void *)((int)param_1 - 1);
    iVar2 = FUN_21109d50(in_EAX,0x21143e20);
    if (iVar2 == 0) break;
    in_EAX = (uint *)((int)in_EAX + 1);
  }
  return '\x05';
}



/* ===== 21109950  FUN_21109950  size=317 ===== */

undefined4 __fastcall
FUN_21109950(undefined4 *param_1,int *param_2,void *param_3,undefined4 *param_4,int *param_5)

{
  uint uVar1;
  int *in_EAX;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  if ((*param_2 == 0x46464952) && ((param_2[2] == 0x20534c44 || (param_2[2] == 0x20534c4d)))) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = param_2;
    }
    if (in_EAX != (int *)0x0) {
      *in_EAX = param_2[1] + 8;
    }
    return 1;
  }
  iVar2 = FUN_21109d50(param_2,0x21144108);
  if (iVar2 == 0) {
    iVar2 = FUN_21109d50(param_2 + 2,0x21143e70);
    if (iVar2 == 0) {
      pcVar3 = FUN_21108750(param_3,0x21143e60);
      if (pcVar3 == (char *)0x0) {
        if (param_1 != (undefined4 *)0x0) {
          *param_1 = 0;
        }
        if (in_EAX != (int *)0x0) {
          *in_EAX = 0;
        }
      }
      else {
        if (param_1 != (undefined4 *)0x0) {
          *param_1 = pcVar3 + 0xc;
        }
        if (in_EAX != (int *)0x0) {
          *in_EAX = *(int *)(pcVar3 + 0x10) + 8;
        }
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = param_2;
      }
      if (param_5 != (int *)0x0) {
        iVar5 = 0;
        iVar2 = 0;
        do {
          uVar1 = *(uint *)((int)param_2 + iVar2 + 4);
          param_2 = (int *)((int)param_2 + iVar2);
          iVar2 = ((uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8)
                  + 8;
          iVar5 = iVar5 + iVar2;
          iVar4 = FUN_21109d50(param_2,0x21144100);
        } while (iVar4 != 0);
        *param_5 = iVar5;
      }
      return 1;
    }
  }
  _AIL_set_error_4("Not an XMI file.");
  return 0;
}



/* ===== 21109af0  FUN_21109af0  size=42 ===== */

undefined4 FUN_21109af0(void)

{
  uint in_EAX;
  
  switch(in_EAX & 0xf0) {
  case 0x80:
  case 0x90:
  case 0xa0:
  case 0xb0:
  case 0xe0:
    return 3;
  case 0xc0:
  case 0xd0:
    return 2;
  default:
    return 0;
  }
}



/* ===== 21109b90  FUN_21109b90  size=441 ===== */

char * FUN_21109b90(char *param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar7 = 0;
LAB_21109ba0:
  param_1 = param_1 + iVar7;
  iVar7 = 4;
  pcVar4 = param_1;
  do {
    cVar3 = *pcVar4;
    if (('`' < cVar3) && (cVar3 < '{')) {
      cVar3 = cVar3 + -0x20;
    }
    cVar2 = pcVar4[(int)&DAT_21144108 + -(int)param_1];
    if (('`' < cVar2) && (cVar2 < '{')) {
      cVar2 = cVar2 + -0x20;
    }
    if ((cVar3 < cVar2) || (cVar2 < cVar3)) {
      iVar7 = 4;
      pcVar4 = param_1;
      goto LAB_21109be7;
    }
    if (cVar3 == '\0') break;
    pcVar4 = pcVar4 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  goto LAB_21109c1d;
  while( true ) {
    pcVar4 = pcVar4 + 1;
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) break;
LAB_21109be7:
    cVar3 = *pcVar4;
    if (('`' < cVar3) && (cVar3 < '{')) {
      cVar3 = cVar3 + -0x20;
    }
    cVar2 = pcVar4[(int)&DAT_21144100 + -(int)param_1];
    if (('`' < cVar2) && (cVar2 < '{')) {
      cVar2 = cVar2 + -0x20;
    }
    if (cVar3 < cVar2) {
      return (char *)0x0;
    }
    if (cVar2 < cVar3) {
      return (char *)0x0;
    }
    if (cVar3 == '\0') break;
  }
LAB_21109c1d:
  uVar1 = *(uint *)(param_1 + 4);
  pcVar4 = param_1 + 8;
  iVar7 = ((uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8) + 8;
  iVar6 = 4;
  iVar8 = (int)&DAT_21143e68 - (int)pcVar4;
LAB_21109c55:
  cVar3 = *pcVar4;
  if (('`' < cVar3) && (cVar3 < '{')) {
    cVar3 = cVar3 + -0x20;
  }
  cVar2 = pcVar4[iVar8];
  if (('`' < cVar2) && (cVar2 < '{')) {
    cVar2 = cVar2 + -0x20;
  }
  if ((cVar2 <= cVar3) && (cVar3 <= cVar2)) {
    if (cVar3 != '\0') goto code_r0x21109c83;
    goto LAB_21109c87;
  }
  goto LAB_21109ba0;
code_r0x21109c83:
  pcVar4 = pcVar4 + 1;
  iVar6 = iVar6 + -1;
  if (iVar6 == 0) {
LAB_21109c87:
    iVar6 = FUN_21109d50(param_1,0x21144108);
    if (iVar6 == 0) {
      return (char *)((param_2 != 0) - 1 & (uint)param_1);
    }
    pcVar4 = param_1 + 0xc;
    if (param_1 + iVar7 <= pcVar4) {
      return (char *)0x0;
    }
    goto LAB_21109cc0;
  }
  goto LAB_21109c55;
LAB_21109cc0:
  pcVar5 = pcVar4 + 8;
  iVar8 = 4;
  iVar6 = (int)&DAT_21143e68 - (int)pcVar5;
  do {
    cVar3 = *pcVar5;
    if (('`' < cVar3) && (cVar3 < '{')) {
      cVar3 = cVar3 + -0x20;
    }
    cVar2 = pcVar5[iVar6];
    if (('`' < cVar2) && (cVar2 < '{')) {
      cVar2 = cVar2 + -0x20;
    }
    if ((cVar3 < cVar2) || (cVar2 < cVar3)) goto LAB_21109d09;
    if (cVar3 == '\0') break;
    pcVar5 = pcVar5 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  bVar9 = param_2 == 0;
  param_2 = param_2 + -1;
  if (bVar9) {
    return pcVar4;
  }
LAB_21109d09:
  uVar1 = *(uint *)(pcVar4 + 4);
  pcVar4 = pcVar4 + ((uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uVar1 << 0x10 | uVar1 & 0xff00) << 8
                    ) + 8;
  if (param_1 + iVar7 <= pcVar4) {
    return (char *)0x0;
  }
  goto LAB_21109cc0;
}



/* ===== 21109d50  FUN_21109d50  size=77 ===== */

undefined4 __thiscall FUN_21109d50(void *this,int param_1)

{
  char cVar1;
  int in_EAX;
  char cVar2;
  int iVar3;
  
  if (in_EAX != 0) {
    iVar3 = param_1 - (int)this;
    do {
      cVar2 = *(char *)this;
      if (('`' < cVar2) && (cVar2 < '{')) {
        cVar2 = cVar2 + -0x20;
      }
      cVar1 = *(char *)((int)this + iVar3);
      if (('`' < cVar1) && (cVar1 < '{')) {
        cVar1 = cVar1 + -0x20;
      }
      if (cVar2 < cVar1) {
        return 0xffffffff;
      }
      if (cVar1 < cVar2) {
        return 1;
      }
      if (cVar2 == '\0') {
        return 0;
      }
      this = (void *)((int)this + 1);
      in_EAX = in_EAX + -1;
    } while (in_EAX != 0);
  }
  return 0;
}



/* ===== 21109da0  FUN_21109da0  size=64 ===== */

undefined4 __fastcall FUN_21109da0(int param_1)

{
  char cVar1;
  char *in_EAX;
  char cVar2;
  int iVar3;
  
  iVar3 = param_1 - (int)in_EAX;
  while( true ) {
    cVar2 = *in_EAX;
    if (('`' < cVar2) && (cVar2 < '{')) {
      cVar2 = cVar2 + -0x20;
    }
    cVar1 = in_EAX[iVar3];
    if (('`' < cVar1) && (cVar1 < '{')) {
      cVar1 = cVar1 + -0x20;
    }
    if (cVar2 < cVar1) {
      return 0xffffffff;
    }
    if (cVar1 < cVar2) {
      return 1;
    }
    if (cVar2 == '\0') break;
    in_EAX = in_EAX + 1;
  }
  return 0;
}



/* ===== 21109de0  FUN_21109de0  size=114 ===== */

int * FUN_21109de0(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)_AIL_mem_alloc_lock_4(0x1024);
  if (piVar1 != (int *)0x0) {
    iVar2 = _AIL_mem_alloc_lock_4(0xfc00);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      piVar1[0x401] = 0;
      piVar1[0x406] = 0;
      piVar1[0x403] = 0;
      piVar1[0x404] = 0;
      piVar1[0x402] = 0;
      piVar1[0x405] = 0;
      piVar1[0x400] = iVar2;
      piVar1[0x407] = 1;
      piVar1[0x408] = 0xfc00;
      return piVar1;
    }
    _AIL_mem_free_lock_4(0);
  }
  return (int *)0x0;
}



/* ===== 21109e60  FUN_21109e60  size=194 ===== */

undefined4 __fastcall FUN_21109e60(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *unaff_EBX;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  
  uVar7 = 1;
  if (unaff_EBX != (undefined4 *)0x0) {
    if (in_EAX != (undefined4 *)0x0) {
      *in_EAX = unaff_EBX[0x402];
    }
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)_AIL_mem_alloc_lock_4(unaff_EBX[0x402]);
      *param_1 = puVar2;
      if (puVar2 == (undefined4 *)0x0) {
        uVar7 = 0;
      }
      else {
        puVar3 = unaff_EBX;
        if (unaff_EBX[0x402] != 0) {
          do {
            uVar6 = unaff_EBX[0x402];
            if ((uint)unaff_EBX[0x408] <= (uint)unaff_EBX[0x402]) {
              uVar6 = unaff_EBX[0x408];
            }
            puVar5 = (undefined4 *)*puVar3;
            puVar3 = puVar3 + 1;
            puVar8 = puVar2;
            for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar8 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar8 = puVar8 + 1;
            }
            for (uVar4 = uVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
              puVar5 = (undefined4 *)((int)puVar5 + 1);
              puVar8 = (undefined4 *)((int)puVar8 + 1);
            }
            iVar1 = unaff_EBX[0x402];
            puVar2 = (undefined4 *)((int)puVar2 + uVar6);
            unaff_EBX[0x402] = iVar1 - uVar6;
          } while (iVar1 - uVar6 != 0);
          uVar7 = 1;
        }
      }
    }
    uVar6 = 0;
    do {
      _AIL_mem_free_lock_4(unaff_EBX[uVar6]);
      uVar6 = uVar6 + 1;
    } while (uVar6 <= (uint)unaff_EBX[0x404]);
    _AIL_mem_free_lock_4((int)unaff_EBX);
  }
  return uVar7;
}



/* ===== 21109f30  FUN_21109f30  size=93 ===== */

void __fastcall FUN_21109f30(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_EAX + 0x1000);
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar2 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  uVar1 = *(int *)(in_EAX + 0x1014) + param_2;
  *(uint *)(in_EAX + 0x1004) = *(int *)(in_EAX + 0x1004) + param_2;
  *(uint *)(in_EAX + 0x1014) = uVar1;
  *(uint *)(in_EAX + 0x1000) = *(int *)(in_EAX + 0x1000) + param_2;
  if (*(uint *)(in_EAX + 0x1008) < uVar1) {
    *(uint *)(in_EAX + 0x1008) = uVar1;
  }
  return;
}



/* ===== 21109f90  FUN_21109f90  size=241 ===== */

int __thiscall FUN_21109f90(void *this,undefined4 *param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  void *pvVar2;
  int unaff_ESI;
  uint uVar3;
  undefined4 local_4;
  
  if (((unaff_ESI == 0) || (in_EAX == 0)) || (*(int *)(unaff_ESI + 0x1018) != 0)) {
    return 0;
  }
  local_4 = 0;
  do {
    uVar3 = *(int *)(unaff_ESI + 0x1020) - *(int *)(unaff_ESI + 0x1004);
    if (in_EAX < uVar3) {
      uVar3 = in_EAX;
    }
    if (uVar3 != 0) {
      FUN_21109f30(this,uVar3,param_1);
      in_EAX = in_EAX - uVar3;
      local_4 = local_4 + uVar3;
    }
    if (in_EAX == 0) {
      return local_4;
    }
    pvVar2 = *(void **)(unaff_ESI + 0x100c);
    this = *(void **)(unaff_ESI + 0x1010);
    param_1 = (undefined4 *)((int)param_1 + uVar3);
    if (pvVar2 == this) {
      if (((void *)0x3ff < pvVar2) || (*(int *)(unaff_ESI + 0x101c) == 0)) {
LAB_2110a061:
        *(undefined4 *)(unaff_ESI + 0x1018) = 1;
        return 0;
      }
      uVar1 = _AIL_mem_alloc_lock_4(0xfc00);
      *(undefined4 *)(unaff_ESI + 4 + *(int *)(unaff_ESI + 0x100c) * 4) = uVar1;
      pvVar2 = *(void **)(unaff_ESI + 0x100c);
      this = *(void **)(unaff_ESI + 4 + (int)pvVar2 * 4);
      if (this == (void *)0x0) goto LAB_2110a061;
      *(int *)(unaff_ESI + 0x1010) = *(int *)(unaff_ESI + 0x1010) + 1;
    }
    *(uint *)(unaff_ESI + 0x100c) = (int)pvVar2 + 1U;
    *(undefined4 *)(unaff_ESI + 0x1000) = *(undefined4 *)(unaff_ESI + ((int)pvVar2 + 1U) * 4);
    *(undefined4 *)(unaff_ESI + 0x1004) = 0;
  } while( true );
}



/* ===== 2110a090  FUN_2110a090  size=228 ===== */

uint __fastcall FUN_2110a090(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_4;
  
  if (((param_2 != 0) && (in_EAX != 0)) && (*(int *)(param_2 + 0x1018) == 0)) {
    local_4 = 0;
    while( true ) {
      uVar2 = *(int *)(param_2 + 0x1020) - *(int *)(param_2 + 0x1004);
      if (in_EAX < uVar2) {
        uVar2 = in_EAX;
      }
      if (uVar2 != 0) {
        puVar4 = *(undefined4 **)(param_2 + 0x1000);
        puVar5 = param_3;
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        for (uVar3 = uVar2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        *(uint *)(param_2 + 0x1000) = *(int *)(param_2 + 0x1000) + uVar2;
        in_EAX = in_EAX - uVar2;
        local_4 = local_4 + uVar2;
        *(uint *)(param_2 + 0x1004) = *(int *)(param_2 + 0x1004) + uVar2;
        *(uint *)(param_2 + 0x1014) = *(int *)(param_2 + 0x1014) + uVar2;
      }
      if (in_EAX == 0) break;
      param_3 = (undefined4 *)((int)param_3 + uVar2);
      if (*(int *)(param_2 + 0x100c) == *(int *)(param_2 + 0x1010)) {
        return uVar2;
      }
      iVar1 = *(int *)(param_2 + 0x100c) + 1;
      *(int *)(param_2 + 0x100c) = iVar1;
      *(undefined4 *)(param_2 + 0x1000) = *(undefined4 *)(param_2 + iVar1 * 4);
      *(undefined4 *)(param_2 + 0x1004) = 0;
    }
    return local_4;
  }
  return 0;
}



/* ===== 2110a180  FUN_2110a180  size=77 ===== */

void __cdecl FUN_2110a180(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char local_400 [1024];
  
  _vsprintf(local_400,param_2,&stack0x0000000c);
  pcVar2 = local_400;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_21109f90(local_400,(undefined4 *)local_400);
  return;
}



/* ===== 2110a1d0  FUN_2110a1d0  size=30 ===== */

void __fastcall FUN_2110a1d0(void *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    param_1 = (void *)CONCAT31((int3)((uint)param_1 >> 8),cVar1);
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_21109f90(param_1,(undefined4 *)param_2);
  return;
}



/* ===== 2110a1f0  FUN_2110a1f0  size=69 ===== */

uint __fastcall FUN_2110a1f0(int param_1)

{
  uint in_EAX;
  
  if (param_1 != 0) {
    if (*(uint *)(param_1 + 0x1008) < in_EAX) {
      in_EAX = *(uint *)(param_1 + 0x1008);
    }
    *(uint *)(param_1 + 0x100c) = in_EAX / 0xfc00;
    *(uint *)(param_1 + 0x1004) = in_EAX % 0xfc00;
    *(uint *)(param_1 + 0x1000) = *(int *)(param_1 + (in_EAX / 0xfc00) * 4) + in_EAX % 0xfc00;
    *(uint *)(param_1 + 0x1014) = in_EAX;
    return in_EAX;
  }
  return 0;
}



/* ===== 2110a240  FUN_2110a240  size=136 ===== */

undefined8 FUN_2110a240(void)

{
  char cVar1;
  char cVar2;
  char *in_EAX;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  cVar1 = *in_EAX;
  iVar3 = 0;
  if (cVar1 == '-') {
    in_EAX = in_EAX + 1;
  }
  cVar2 = *in_EAX;
  while (('/' < cVar2 && (cVar2 < ':'))) {
    in_EAX = in_EAX + 1;
    iVar3 = cVar2 + -0x30 + iVar3 * 10;
    cVar2 = *in_EAX;
  }
  if (cVar1 == '-') {
    iVar3 = -iVar3;
  }
  if (*in_EAX == ',') {
    iVar5 = 0;
    pcVar4 = in_EAX + 1;
    if (in_EAX[1] == '-') {
      pcVar4 = in_EAX + 2;
    }
    cVar1 = *pcVar4;
    while (('/' < cVar1 && (cVar1 < ':'))) {
      pcVar4 = pcVar4 + 1;
      iVar5 = cVar1 + -0x30 + iVar5 * 10;
      cVar1 = *pcVar4;
    }
    if (in_EAX[1] == '-') {
      return CONCAT44(-iVar5,iVar3);
    }
  }
  else {
    iVar5 = -1;
  }
  return CONCAT44(iVar5,iVar3);
}



/* ===== 2110a2d0  FUN_2110a2d0  size=116 ===== */

undefined4 * __cdecl FUN_2110a2d0(int param_1)

{
  undefined4 *puVar1;
  DWORD DVar2;
  undefined4 *puVar3;
  HANDLE unaff_EDI;
  
  if (unaff_EDI == (HANDLE)0xffffffff) {
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)_AIL_mem_alloc_lock_4(0x10);
  puVar3 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = unaff_EDI;
    DVar2 = SetFilePointer(unaff_EDI,0,(PLONG)0x0,1);
    puVar1[2] = DVar2;
    if (param_1 == -1) {
      DVar2 = SetFilePointer(unaff_EDI,0,(PLONG)0x0,2);
      puVar1[1] = DVar2;
      SetFilePointer(unaff_EDI,puVar1[2],(PLONG)0x0,0);
      puVar1[1] = puVar1[1] - puVar1[2];
      return puVar1;
    }
    puVar1[1] = param_1;
    puVar3 = puVar1;
  }
  return puVar3;
}



/* ===== 2110a350  FUN_2110a350  size=142 ===== */

undefined4 * FUN_2110a350(void)

{
  LPCSTR in_EAX;
  HANDLE hFile;
  undefined4 *puVar1;
  DWORD DVar2;
  
  hFile = CreateFileA(in_EAX,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,(HANDLE)0x0);
  if (hFile == (HANDLE)0xffffffff) {
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)_AIL_mem_alloc_lock_4(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    if (hFile != (HANDLE)0xffffffff) {
      CloseHandle(hFile);
    }
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = hFile;
  DVar2 = SetFilePointer(hFile,0,(PLONG)0x0,1);
  puVar1[2] = DVar2;
  DVar2 = SetFilePointer(hFile,0,(PLONG)0x0,2);
  puVar1[1] = DVar2;
  SetFilePointer(hFile,puVar1[2],(PLONG)0x0,0);
  puVar1[1] = puVar1[1] - puVar1[2];
  return puVar1;
}



/* ===== 2110a3e0  FUN_2110a3e0  size=92 ===== */

undefined4 FUN_2110a3e0(void *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_21109d50(param_1,0x21144150);
  if (iVar1 == 0) {
    uVar3 = FUN_2110a240();
    puVar2 = FUN_2110a2d0((int)((ulonglong)uVar3 >> 0x20));
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[3] = 1;
    }
  }
  else {
    puVar2 = FUN_2110a350();
  }
  if (puVar2 == (undefined4 *)0x0) {
    return 0;
  }
  *param_2 = puVar2;
  return 1;
}



/* ===== 2110a440  FUN_2110a440  size=35 ===== */

void FUN_2110a440(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[3] == 0) {
      CloseHandle((HANDLE)*param_1);
    }
    _AIL_mem_free_lock_4((int)param_1);
  }
  return;
}



/* ===== 2110a470  FUN_2110a470  size=147 ===== */

uint FUN_2110a470(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  DWORD DVar2;
  uint uVar3;
  
  if (param_3 == 2) {
    uVar3 = param_1[1];
    uVar1 = param_2 + uVar3;
    if (uVar3 < param_2 + uVar3) {
      uVar1 = uVar3;
    }
    DVar2 = SetFilePointer((HANDLE)*param_1,param_1[2] + uVar1,(PLONG)0x0,0);
    return DVar2 - param_1[2];
  }
  if (param_3 == 1) {
    DVar2 = SetFilePointer((HANDLE)*param_1,param_2,(PLONG)0x0,1);
    uVar3 = DVar2 - param_1[2];
    if ((uint)param_1[1] < uVar3) {
      uVar3 = SetFilePointer((HANDLE)*param_1,0,(PLONG)0x0,2);
    }
    return uVar3;
  }
  if ((uint)param_1[1] < param_2) {
    param_2 = param_1[1];
  }
  DVar2 = SetFilePointer((HANDLE)*param_1,param_1[2] + param_2,(PLONG)0x0,0);
  return DVar2 - param_1[2];
}



/* ===== 2110a550  FUN_2110a550  size=46 ===== */

DWORD FUN_2110a550(undefined4 *param_1,LPVOID param_2,DWORD param_3)

{
  DWORD local_4;
  
  local_4 = 0;
  ReadFile((HANDLE)*param_1,param_2,param_3,&local_4,(LPOVERLAPPED)0x0);
  return local_4;
}



/* ===== 2110a580  _AIL_set_file_async_callbacks@20  size=132 ===== */

void _AIL_set_file_async_callbacks_20
               (undefined *param_1,undefined *param_2,undefined *param_3,int param_4,int param_5)

{
                    /* 0xa580  252  _AIL_set_file_async_callbacks@20 */
  PTR_FUN_211558c0 = param_1;
  if (param_1 == (undefined *)0x0) {
    PTR_FUN_211558c0 = FUN_2110a3e0;
  }
  PTR_FUN_211558c4 = param_2;
  if (param_2 == (undefined *)0x0) {
    PTR_FUN_211558c4 = FUN_2110a440;
  }
  PTR_FUN_211558c8 = param_3;
  if (param_3 == (undefined *)0x0) {
    PTR_FUN_211558c8 = FUN_2110a470;
  }
  if ((param_4 != 0) && (param_5 != 0)) {
    DAT_211591f4 = param_4;
    DAT_211591f8 = param_5;
    PTR_FUN_211558cc = &LAB_2110a510;
    return;
  }
  DAT_211591f4 = 0;
  DAT_211591f8 = 0;
  PTR_FUN_211558cc = (undefined *)0x0;
  return;
}



/* ===== 2110a610  _AIL_set_file_callbacks@16  size=109 ===== */

void _AIL_set_file_callbacks_16
               (undefined *param_1,undefined *param_2,undefined *param_3,undefined *param_4)

{
                    /* 0xa610  253  _AIL_set_file_callbacks@16 */
  PTR_FUN_211558c0 = param_1;
  if (param_1 == (undefined *)0x0) {
    PTR_FUN_211558c0 = FUN_2110a3e0;
  }
  PTR_FUN_211558c4 = param_2;
  if (param_2 == (undefined *)0x0) {
    PTR_FUN_211558c4 = FUN_2110a440;
  }
  PTR_FUN_211558c8 = param_3;
  if (param_3 == (undefined *)0x0) {
    PTR_FUN_211558c8 = FUN_2110a470;
  }
  DAT_211591f8 = 0;
  DAT_211591f4 = 0;
  PTR_FUN_211558cc = param_4;
  if (param_4 == (undefined *)0x0) {
    PTR_FUN_211558cc = FUN_2110a550;
  }
  return;
}



/* ===== 2110a680  FUN_2110a680  size=84 ===== */

undefined4 __fastcall FUN_2110a680(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_4;
  
  DAT_211591f0 = 0;
  local_4 = param_1;
  iVar1 = (*(code *)PTR_FUN_211558c0)(param_1,&local_4);
  if (iVar1 == 0) {
    _AIL_set_error_4("Unable to open file.");
    DAT_211591f0 = 3;
    return 0xffffffff;
  }
  uVar3 = 0;
  uVar2 = (*(code *)PTR_FUN_211558c8)(param_1,0,2);
  (*(code *)PTR_FUN_211558c4)(uVar3);
  return uVar2;
}



/* ===== 2110a6e0  FUN_2110a6e0  size=294 ===== */

/* WARNING: Removing unreachable block (ram,0x2110a747) */
/* WARNING: Removing unreachable block (ram,0x2110a787) */
/* WARNING: Removing unreachable block (ram,0x2110a7d7) */
/* WARNING: Removing unreachable block (ram,0x2110a759) */

uint * __fastcall FUN_2110a6e0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_EDI;
  undefined4 local_4;
  
  DAT_211591f0 = 0;
  local_4 = param_1;
  iVar1 = (*(code *)PTR_FUN_211558c0)(param_1,&local_4);
  if (iVar1 == 0) {
    DAT_211591f0 = 3;
    _AIL_set_error_4("Unable to open file.");
    return (uint *)0x0;
  }
  uVar2 = (*(code *)PTR_FUN_211558c8)(param_1,0);
  (*(code *)PTR_FUN_211558c8)(unaff_EDI,0,0);
  iVar1 = 2;
  while( true ) {
    if (uVar2 == 0) {
      (*(code *)PTR_FUN_211558c4)(param_1);
      return (uint *)0x2;
    }
    uVar4 = 0x8000;
    if (uVar2 < 0x8000) {
      uVar4 = uVar2;
    }
    uVar4 = uVar4 & 0xffff;
    uVar3 = (*(code *)PTR_FUN_211558cc)(param_1,iVar1,uVar4);
    if (uVar3 != uVar4) break;
    uVar2 = uVar2 - uVar4;
    iVar1 = iVar1 + uVar4;
  }
  (*(code *)PTR_FUN_211558c4)(param_1);
  DAT_211591f0 = 5;
  _AIL_set_error_4("Unable to read file.");
  return (uint *)0x0;
}



/* ===== 2110a810  FUN_2110a810  size=42 ===== */

ushort * __thiscall FUN_2110a810(void *this,ushort *param_1)

{
  byte bVar1;
  ushort *puVar2;
  int in_EAX;
  
  puVar2 = param_1;
  for (; in_EAX != 0; in_EAX = in_EAX + -1) {
    bVar1 = *(byte *)this;
    this = (void *)((int)this + 1);
    *puVar2 = (ushort)bVar1 << 8 ^ 0x8000;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}



/* ===== 2110a840  FUN_2110a840  size=659 ===== */

int __cdecl FUN_2110a840(uint *param_1,ushort *param_2,int param_3,int *param_4,int *param_5)

{
  ushort uVar1;
  ushort *puVar2;
  uint *puVar3;
  int in_EAX;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_18 = (int)(short)*param_2;
  puVar2 = (ushort *)*param_4;
  *param_1 = (int)puVar2 << 0x10 | (uint)*param_2;
  if (1 < param_3) {
    local_14 = (int)(short)param_2[1];
    local_10 = *param_5;
    param_1[1] = local_10 << 0x10 | (uint)param_2[1];
  }
  puVar9 = param_2 + param_3;
  param_1 = param_1 + param_3;
  uVar4 = in_EAX / (param_3 * 2) + 6U & 0xfffffff8;
  param_2 = puVar2;
  if (0 < (int)uVar4) {
    local_8 = (uVar4 - 1 >> 3) + 1;
    do {
      uVar5 = 0;
      iVar7 = 0;
      do {
        uVar1 = *puVar9;
        puVar9 = puVar9 + param_3;
        iVar10 = (int)*(short *)(&DAT_21142b78 + (int)param_2 * 2);
        local_18 = (short)uVar1 - local_18;
        uVar8 = 0;
        if (local_18 < 0) {
          uVar8 = 8;
          local_18 = -local_18;
        }
        if (iVar10 <= local_18) {
          uVar8 = uVar8 | 4;
          local_18 = local_18 - iVar10;
        }
        if (iVar10 >> 1 <= local_18) {
          uVar8 = uVar8 | 2;
          local_18 = local_18 - (iVar10 >> 1);
        }
        if (iVar10 >> 2 <= local_18) {
          uVar8 = uVar8 | 1;
          local_18 = local_18 - (iVar10 >> 2);
        }
        if ((uVar8 & 8) == 0) {
          local_18 = (iVar10 >> 3) - local_18;
        }
        else {
          local_18 = local_18 - (iVar10 >> 3);
        }
        local_18 = local_18 + (short)uVar1;
        if (local_18 < 0x8000) {
          if (local_18 < -0x8000) {
            local_18 = -0x8000;
          }
        }
        else {
          local_18 = 0x7fff;
        }
        param_2 = (ushort *)((int)param_2 + (int)*(short *)(&UNK_21142b58 + uVar8 * 2));
        if ((int)param_2 < 0) {
          param_2 = (ushort *)0x0;
        }
        else if (0x58 < (int)param_2) {
          param_2 = (ushort *)0x58;
        }
        bVar6 = (byte)iVar7;
        iVar7 = iVar7 + 4;
        uVar5 = uVar5 | uVar8 << (bVar6 & 0x1f);
      } while (iVar7 < 0x20);
      *param_1 = uVar5;
      puVar3 = param_1 + 1;
      if (1 < param_3) {
        puVar9 = puVar9 + -0xf;
        iVar7 = 0;
        local_c = 0;
        do {
          uVar1 = *puVar9;
          iVar11 = (int)*(short *)(&DAT_21142b78 + local_10 * 2);
          puVar9 = puVar9 + param_3;
          iVar10 = (short)uVar1 - local_14;
          uVar5 = 0;
          if (iVar10 < 0) {
            uVar5 = 8;
            iVar10 = -iVar10;
          }
          if (iVar11 <= iVar10) {
            uVar5 = uVar5 | 4;
            iVar10 = iVar10 - iVar11;
          }
          if (iVar11 >> 1 <= iVar10) {
            uVar5 = uVar5 | 2;
            iVar10 = iVar10 - (iVar11 >> 1);
          }
          if (iVar11 >> 2 <= iVar10) {
            uVar5 = uVar5 | 1;
            iVar10 = iVar10 - (iVar11 >> 2);
          }
          if ((uVar5 & 8) == 0) {
            iVar10 = (iVar11 >> 3) - iVar10;
          }
          else {
            iVar10 = iVar10 - (iVar11 >> 3);
          }
          local_14 = iVar10 + (short)uVar1;
          if (local_14 < 0x8000) {
            if (local_14 < -0x8000) {
              local_14 = -0x8000;
            }
          }
          else {
            local_14 = 0x7fff;
          }
          local_10 = local_10 + *(short *)(&UNK_21142b58 + uVar5 * 2);
          if (local_10 < 0) {
            local_10 = 0;
          }
          else if (0x58 < local_10) {
            local_10 = 0x58;
          }
          bVar6 = (byte)iVar7;
          iVar7 = iVar7 + 4;
          local_c = local_c | uVar5 << (bVar6 & 0x1f);
        } while (iVar7 < 0x20);
        puVar9 = puVar9 + -1;
        param_1[1] = local_c;
        puVar3 = param_1 + 2;
      }
      param_1 = puVar3;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  *param_4 = (int)param_2;
  if (1 < param_3) {
    *param_5 = local_10;
  }
  return ((int)uVar4 / 2 + 4) * param_3;
}



/* ===== 2110aae0  FUN_2110aae0  size=776 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_2110aae0(ushort *param_1,undefined4 *param_2,int *param_3)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  uint *local_1c;
  int local_10;
  int local_c;
  uint local_8;
  uint local_4;
  
  puVar2 = param_1;
  if ((param_1 != (ushort *)0x0) || (_DAT_00000004 == 0)) {
    if (*(int *)param_1 != 1) {
      _AIL_set_error_4("Data is already compressed.");
      return 0;
    }
    if (((*(int *)(param_1 + 8) == 8) || (*(int *)(param_1 + 8) == 0x10)) &&
       ((iVar9 = *(int *)(param_1 + 10), iVar9 == 1 || (iVar9 == 2)))) {
      iVar9 = 0x100 << ((byte)(iVar9 / 2) & 0x1f);
      if (0x2b11 < *(uint *)(param_1 + 6)) {
        iVar9 = (*(uint *)(param_1 + 6) / 0x2b11) * iVar9;
      }
      iVar8 = 4 << ((byte)(*(int *)(param_1 + 10) / 2) & 0x1f);
      uVar5 = *(uint *)(param_1 + 4);
      uVar10 = ((iVar9 - iVar8) * 8) / iVar8 + 1;
      uVar6 = *(int *)(param_1 + 10) * uVar10;
      uVar7 = uVar6 * 2;
      iVar8 = ((uVar5 + uVar10) / uVar10) * iVar9;
      local_c = iVar8 + 0x400;
      local_8 = uVar5;
      puVar3 = (undefined4 *)_AIL_mem_alloc_lock_4(iVar8 + 0x53c + uVar7);
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar3 = 0x46464952;
      puVar3[1] = 0x34;
      puVar3[2] = 0x45564157;
      puVar3[3] = 0x20746d66;
      puVar3[4] = 0x14;
      *(undefined2 *)(puVar3 + 5) = 0x11;
      local_1c = puVar3 + 0xf;
      puVar1 = (ushort *)((int)puVar3 + local_c + 0x78);
      *(ushort *)((int)puVar3 + 0x16) = param_1[10];
      puVar3[6] = *(undefined4 *)(param_1 + 6);
      iVar8 = *(int *)(param_1 + 6);
      param_1._0_2_ = (undefined2)iVar9;
      *(undefined2 *)(puVar3 + 8) = param_1._0_2_;
      *(short *)((int)puVar3 + 0x26) = (short)uVar10;
      *(undefined2 *)(puVar3 + 9) = 2;
      puVar3[10] = 0x74636166;
      puVar3[7] = (uint)(iVar8 * iVar9) / uVar10;
      *(undefined2 *)((int)puVar3 + 0x22) = 4;
      puVar3[0xb] = 4;
      iVar9 = *(int *)(puVar2 + 8);
      uVar10 = *(uint *)(puVar2 + 10);
      puVar3[0xd] = 0x61746164;
      puVar3[0xc] = (int)(((ulonglong)uVar5 /
                          (ulonglong)(uint)((int)(iVar9 + (iVar9 >> 0x1f & 7U)) >> 3)) /
                         (ulonglong)uVar10);
      param_1 = *(ushort **)(puVar2 + 2);
      local_10 = 0;
      local_c = 0;
      if (uVar5 != 0) {
        do {
          uVar10 = (uint)((ulonglong)uVar7 / (0x10 / (longlong)*(int *)(puVar2 + 8) & 0xffffffffU));
          if (uVar5 < uVar10) {
            puVar4 = puVar1;
            for (uVar10 = (uVar6 & 0x7fffffff) >> 1; uVar10 != 0; uVar10 = uVar10 - 1) {
              puVar4[0] = 0;
              puVar4[1] = 0;
              puVar4 = puVar4 + 2;
            }
            for (uVar10 = uVar7 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined1 *)puVar4 = 0;
              puVar4 = (ushort *)((int)puVar4 + 1);
            }
            local_4 = uVar5;
            if (*(int *)(puVar2 + 8) == 0x10) {
              puVar4 = param_1;
              puVar11 = puVar1;
              for (uVar10 = uVar5 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
                *(undefined4 *)puVar11 = *(undefined4 *)puVar4;
                puVar4 = puVar4 + 2;
                puVar11 = puVar11 + 2;
              }
              for (uVar5 = uVar5 & 3; uVar10 = local_8, uVar5 != 0; uVar5 = uVar5 - 1) {
                *(char *)puVar11 = (char)*puVar4;
                puVar4 = (ushort *)((int)puVar4 + 1);
                puVar11 = (ushort *)((int)puVar11 + 1);
              }
            }
            else {
              FUN_2110a810(param_1,puVar1);
              uVar10 = uVar5;
            }
            iVar9 = FUN_2110a840(local_1c,puVar1,*(int *)(puVar2 + 10),&local_c,&local_10);
            uVar5 = uVar10;
            uVar10 = local_4;
          }
          else {
            puVar4 = param_1;
            if (*(int *)(puVar2 + 8) == 8) {
              puVar4 = FUN_2110a810(param_1,puVar1);
            }
            iVar9 = FUN_2110a840(local_1c,puVar4,*(int *)(puVar2 + 10),&local_c,&local_10);
          }
          local_1c = (uint *)((int)local_1c + iVar9);
          param_1 = (ushort *)((int)param_1 + uVar10);
          uVar5 = uVar5 - uVar10;
          local_8 = uVar5;
        } while (uVar5 != 0);
        local_8 = 0;
      }
      iVar9 = ((int)local_1c - (int)puVar3) + -0x3c;
      puVar3[0xe] = iVar9;
      puVar3[1] = puVar3[1] + iVar9;
      if (param_3 != (int *)0x0) {
        *param_3 = (int)local_1c - (int)puVar3;
      }
      if (param_2 == (undefined4 *)0x0) {
        _AIL_mem_free_lock_4((int)puVar3);
        return 1;
      }
      *param_2 = puVar3;
      return 1;
    }
    _AIL_set_error_4("Unsupported PCM data format.");
  }
  return 0;
}



/* ===== 2110adf0  FUN_2110adf0  size=358 ===== */

undefined4 FUN_2110adf0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_EDI;
  int local_50;
  undefined4 *local_4c;
  int local_48 [18];
  
  if (((unaff_EDI != (int *)0x0) && (unaff_EDI[1] != 0)) && (unaff_EDI[6] != 0)) {
    if ((*unaff_EDI == 0x11) && (unaff_EDI[4] == 4)) {
      iVar4 = (unaff_EDI[5] * unaff_EDI[6] & 0xfffffffU) * 2;
      puVar3 = (undefined4 *)_AIL_mem_alloc_lock_4(iVar4 + 0x2c);
      if (puVar3 == (undefined4 *)0x0) {
        return 0;
      }
      *puVar3 = 0x46464952;
      puVar3[2] = 0x45564157;
      puVar3[3] = 0x20746d66;
      *(undefined2 *)(puVar3 + 5) = 1;
      puVar3[4] = 0x10;
      puVar3[1] = iVar4 + 0x24;
      *(short *)((int)puVar3 + 0x16) = (short)unaff_EDI[5];
      puVar3[6] = unaff_EDI[3];
      *(short *)(puVar3 + 8) =
           (short)((int)(unaff_EDI[5] * 0x10 + (unaff_EDI[5] * 0x10 >> 0x1f & 7U)) >> 3);
      iVar1 = unaff_EDI[5];
      iVar2 = unaff_EDI[3];
      *(undefined2 *)((int)puVar3 + 0x22) = 0x10;
      puVar3[9] = 0x61746164;
      puVar3[10] = iVar4;
      puVar3[7] = (iVar1 * iVar2 & 0xfffffffU) << 1;
      local_48[0] = unaff_EDI[7];
      local_50 = unaff_EDI[1];
      local_48[2] = 0;
      local_48[1] = 0;
      local_4c = puVar3 + 0xb;
      if (unaff_EDI[5] == 2) {
        FUN_2114041e((int *)&local_4c,&local_50,iVar4,unaff_EDI[2],local_48);
      }
      else {
        FUN_21140310((int *)&local_4c,&local_50,iVar4,unaff_EDI[2],local_48);
      }
      if (param_2 != (int *)0x0) {
        *param_2 = iVar4 + 0x2c;
      }
      if (param_1 != (undefined4 *)0x0) {
        *param_1 = puVar3;
        return 1;
      }
      _AIL_mem_free_lock_4((int)puVar3);
      return 1;
    }
    _AIL_set_error_4("Data is not IMA compressed.");
  }
  return 0;
}



/* ===== 2110af60  FUN_2110af60  size=144 ===== */

void __fastcall FUN_2110af60(void *param_1)

{
  char cVar1;
  char *pcVar2;
  void *this;
  void *extraout_ECX;
  char *unaff_EBX;
  int iVar3;
  
  pcVar2 = unaff_EBX;
  do {
    cVar1 = *pcVar2;
    param_1 = (void *)CONCAT31((int3)((uint)param_1 >> 8),cVar1);
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_21109f90(param_1,(undefined4 *)unaff_EBX);
  iVar3 = 0;
  pcVar2 = unaff_EBX;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  this = (void *)(0x10 - ((int)pcVar2 - (int)(unaff_EBX + 1)));
  if (0 < (int)this) {
    do {
      FUN_21109f90(this,(undefined4 *)&DAT_211446fc);
      iVar3 = iVar3 + 1;
      pcVar2 = unaff_EBX;
      this = extraout_ECX;
      do {
        cVar1 = *pcVar2;
        this = (void *)CONCAT31((int3)((uint)this >> 8),cVar1);
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
    } while (iVar3 < 0x10 - ((int)pcVar2 - (int)(unaff_EBX + 1)));
  }
  FUN_2110a180(DAT_211591fc,"(%X)\r\n");
  return;
}



/* ===== 2110aff0  FUN_2110aff0  size=102 ===== */

void __cdecl FUN_2110aff0(int param_1)

{
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *pvVar1;
  char local_100 [256];
  
  if (param_1 == -0x80000000) {
    AIL_sprintf(local_100,"Absolute zero");
    pvVar1 = extraout_ECX;
  }
  else {
    AIL_sprintf(local_100,"%.1f dB");
    pvVar1 = extraout_ECX_00;
  }
  FUN_2110af60(pvVar1);
  return;
}



/* ===== 2110b230  _AIL_list_DLS@20  size=2192 ===== */

/* WARNING: Removing unreachable block (ram,0x2110b397) */

undefined4 _AIL_list_DLS_20(void *param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  int iVar5;
  void *this;
  void *this_00;
  void *this_01;
  void *this_02;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this_03;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *this_04;
  void *extraout_ECX_03;
  void *extraout_ECX_04;
  void *this_05;
  void *extraout_ECX_05;
  void *pvVar6;
  void *this_06;
  short *psVar7;
  undefined4 *this_07;
  void *this_08;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  char *pcVar11;
  short *local_2d0;
  int local_2c8;
  int local_2c4;
  undefined1 auStack_2c0 [4];
  undefined4 *local_2bc;
  int *local_2b8;
  undefined4 *local_2b4;
  uint local_2b0;
  int local_2ac;
  uint local_2a8;
  uint local_2a4;
  longlong local_2a0;
  uint local_294;
  char *local_290 [2];
  char local_288 [128];
  char local_208 [256];
  char local_108 [260];
  
                    /* 0xb230  107  _AIL_list_DLS@20 */
  iVar5 = FUN_21106520();
  if (iVar5 != 0) {
    DAT_211591fc = FUN_21109de0();
    if (DAT_211591fc != (int *)0x0) {
      local_294 = param_4 & 1;
      iVar5 = FUN_21106600(param_1,&local_2ac,(byte)param_4);
      if (iVar5 == 0) {
        FUN_21109f90(this,(undefined4 *)
                          "DLS Listing - Version 6.6a        Copyright (C) 1991-2004, RAD Game Tools, Inc.\r\n"
                    );
        FUN_21109f90(this_00,(undefined4 *)
                             "____________________________________________________________________________\r\n\r\n"
                    );
        FUN_2110a180(DAT_211591fc,"Contents of DLS 1.0 file %s (%d instruments):\r\n");
        local_2b0 = 0;
        do {
          this_07 = DAT_211591e8;
          for (puVar10 = (undefined4 *)DAT_211591e8[1]; local_2b4 = puVar10,
              puVar10 != (undefined4 *)0x0; puVar10 = (undefined4 *)*puVar10) {
            if (local_2b0 == (puVar10[8] & 0x7fffffff)) {
              FUN_21109f90(this_07,(undefined4 *)
                                   "_______________________________________________________________________________\r\n"
                          );
              FUN_2110a180(DAT_211591fc,"\r\nBank %d (CC0=%d, CC32=%d), patch %d: ");
              if ((int)puVar10[8] < 0) {
                pcVar11 = "Drum kit";
              }
              else {
                pcVar11 = "Melodic instrument";
              }
              FUN_21109f90(this_01,(undefined4 *)pcVar11);
              FUN_2110a180(DAT_211591fc,", %d region(s)\r\n");
              FUN_21109f90(this_02,(undefined4 *)
                                   "_______________________________________________________________________________\r\n"
                          );
              local_2bc = (undefined4 *)puVar10[0xc];
              local_2a4 = 0;
              this_07 = local_2bc;
              if (puVar10[7] != 0) {
                do {
                  puVar10 = local_2bc;
                  FUN_2110a180(DAT_211591fc,"\r\n  Key region %d - %d, key group %d, option(s) %X");
                  pvVar6 = extraout_ECX;
                  if ((*(byte *)(puVar10 + 2) & 1) != 0) {
                    FUN_2110a180(DAT_211591fc," (Not self-exclusive)");
                    pvVar6 = extraout_ECX_00;
                  }
                  FUN_21109f90(pvVar6,(undefined4 *)&DAT_211444a0);
                  FUN_2110a180(DAT_211591fc,"\r\n       WSMPL: Unity note %d\r\n");
                  FUN_2110a180(DAT_211591fc,"              Fine tune %d cents\r\n");
                  FUN_21109f90(this_03,(undefined4 *)"              Attenuation ");
                  local_2b8 = (int *)puVar10[5];
                  if (local_2b8 == (int *)0x80000000) {
                    AIL_sprintf(local_208,"Absolute zero");
                    pvVar6 = extraout_ECX_01;
                  }
                  else {
                    AIL_sprintf(local_208,"%.1f dB");
                    pvVar6 = extraout_ECX_02;
                  }
                  FUN_2110af60(pvVar6);
                  FUN_2110a180(DAT_211591fc,"              Option(s): %X");
                  pvVar6 = this_04;
                  if ((puVar10[6] & 3) != 0) {
                    if ((puVar10[6] & 1) != 0) {
                      FUN_21109f90(this_04,(undefined4 *)" (No truncation)");
                      pvVar6 = extraout_ECX_03;
                    }
                    if ((*(byte *)(puVar10 + 6) & 2) != 0) {
                      FUN_21109f90(pvVar6,(undefined4 *)" (No compression)");
                      pvVar6 = extraout_ECX_04;
                    }
                  }
                  FUN_21109f90(pvVar6,(undefined4 *)&DAT_211444a0);
                  local_2a0 = (longlong)
                              ROUND(*(float *)(puVar10[0xe] * 0x3c + *(int *)(local_2ac + 0x128) + 8
                                              ));
                  FUN_2110a180(DAT_211591fc,"\r\n        WAVE: %d bytes, %d Hz %d-bit %s\r\n");
                  if ((uint)puVar10[7] < 2) {
                    if (puVar10[7] == 1) {
                      FUN_2110a180(DAT_211591fc,"\r\n       WLOOP: Type %d (%s)\r\n");
                      FUN_2110a180(DAT_211591fc,"              Start %d (Offset %d)\r\n");
                      FUN_2110a180(DAT_211591fc,"              Length %d (%d bytes)\r\n");
                    }
                  }
                  else {
                    FUN_2110a180(DAT_211591fc,"              *** ILLEGAL LOOP COUNT: %d ***\r\n");
                  }
                  FUN_2110a180(DAT_211591fc,"\r\n    WAVELINK: Option(s): %X ");
                  pvVar6 = this_05;
                  if ((*(byte *)(puVar10 + 0xc) & 1) != 0) {
                    FUN_21109f90(this_05,(undefined4 *)"(Phase master)");
                    pvVar6 = extraout_ECX_05;
                  }
                  FUN_21109f90(pvVar6,(undefined4 *)&DAT_211444a0);
                  FUN_2110a180(DAT_211591fc,"              Phase group %d\r\n");
                  FUN_2110a180(DAT_211591fc,"              Channel placement %d\r\n");
                  FUN_2110a180(DAT_211591fc,"              Pool table index %d\r\n");
                  if (local_294 != 0) {
                    FUN_21109f90(this_06,(undefined4 *)&DAT_211444a0);
                    if ((int)local_2b4[8] < 0) {
                      local_2b8 = (int *)local_2bc[0x10];
                    }
                    else {
                      local_2b8 = *(int **)(local_2b4[0xc] + 0x40);
                    }
                    local_2d0 = (short *)(*local_2b8 + (int)local_2b8);
                    local_2a8 = 0;
                    if (local_2b8[1] != 0) {
                      do {
                        local_2c8 = -1;
                        local_2c4 = -1;
                        local_2a0 = CONCAT44(local_2a0._4_4_,0xffffffff);
                        lVar4 = local_2a0;
                        sVar1 = local_2d0[1];
                        sVar2 = *local_2d0;
                        iVar5 = 2;
                        psVar7 = &DAT_2114293a;
                        iVar8 = 2;
                        do {
                          if (sVar2 == psVar7[-3]) {
                            local_2c8 = iVar5 + -2;
                          }
                          if (sVar1 == psVar7[-3]) {
                            local_2c4 = iVar5 + -2;
                          }
                          if (sVar2 == *psVar7) {
                            local_2c8 = iVar5 + -1;
                          }
                          if (sVar1 == *psVar7) {
                            local_2c4 = iVar5 + -1;
                          }
                          if (sVar2 == psVar7[3]) {
                            local_2c8 = iVar5;
                          }
                          if (sVar1 == psVar7[3]) {
                            local_2c4 = iVar5;
                          }
                          if (sVar2 == psVar7[6]) {
                            local_2c8 = iVar5 + 1;
                          }
                          if (sVar1 == psVar7[6]) {
                            local_2c4 = iVar5 + 1;
                          }
                          if (sVar2 == psVar7[9]) {
                            local_2c8 = iVar5 + 2;
                          }
                          if (sVar1 == psVar7[9]) {
                            local_2c4 = iVar5 + 2;
                          }
                          if (sVar2 == psVar7[0xc]) {
                            local_2c8 = iVar5 + 3;
                          }
                          if (sVar1 == psVar7[0xc]) {
                            local_2c4 = iVar5 + 3;
                          }
                          iVar5 = iVar5 + 6;
                          psVar7 = psVar7 + 0x12;
                          iVar8 = iVar8 + -1;
                        } while (iVar8 != 0);
                        sVar3 = local_2d0[2];
                        local_2a0._0_4_ = -1;
                        iVar5 = 2;
                        psVar7 = &DAT_21142982;
                        iVar8 = 3;
                        do {
                          if (sVar3 == psVar7[-3]) {
                            local_2a0._0_4_ = iVar5 + -2;
                          }
                          if (sVar3 == *psVar7) {
                            local_2a0._0_4_ = iVar5 + -1;
                          }
                          if (sVar3 == psVar7[3]) {
                            local_2a0._0_4_ = iVar5;
                          }
                          if (sVar3 == psVar7[6]) {
                            local_2a0._0_4_ = iVar5 + 1;
                          }
                          if (sVar3 == psVar7[9]) {
                            local_2a0._0_4_ = iVar5 + 2;
                          }
                          if (sVar3 == psVar7[0xc]) {
                            local_2a0._0_4_ = iVar5 + 3;
                          }
                          iVar5 = iVar5 + 6;
                          psVar7 = psVar7 + 0x12;
                          iVar8 = iVar8 + -1;
                        } while (iVar8 != 0);
                        uVar9 = 0;
                        do {
                          if ((((sVar2 == (&DAT_211429e8)[uVar9 * 4]) &&
                               (sVar1 == (&DAT_211429ea)[uVar9 * 4])) &&
                              (sVar3 == (&DAT_211429ec)[uVar9 * 4])) &&
                             (local_2d0[3] == (&DAT_211429ee)[uVar9 * 4])) break;
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < 0x1d);
                        local_2a0 = lVar4;
                        if (((local_2c8 == -1) || (local_2c4 == -1)) || ((int)local_2a0 == -1)) {
                          FUN_2110a180(DAT_211591fc,
                                       "    *** ILLEGAL SCALAR *** S=%Xh C=%Xh D=%Xh T=%Xh\r\n");
                        }
                        else {
                          local_290[0] = "TRN_NONE   ";
                          local_290[1] = "TRN_CONCAVE";
                          if (uVar9 < 0x1d) {
                            FUN_2110a180(DAT_211591fc,"    %s");
                            (*(code *)(&PTR_LAB_211558d4)[uVar9 * 2])
                                      (*(undefined4 *)(local_2d0 + 4));
                          }
                          else {
                            if ((ushort)local_2d0[3] < 2) {
                              AIL_sprintf(local_108,local_290[(ushort)local_2d0[3]]);
                            }
                            else {
                              AIL_sprintf(local_108,"TRN_UNKNOWN (%Xh)");
                            }
                            FUN_2110a180(DAT_211591fc,"    CID ??: %s %s %s %s = %X\r\n");
                          }
                        }
                        local_2d0 = local_2d0 + 6;
                        local_2a8 = local_2a8 + 1;
                      } while (local_2a8 < (uint)local_2b8[1]);
                    }
                  }
                  local_2a4 = local_2a4 + 1;
                  local_2bc = local_2bc + 0x11;
                  this_07 = local_2b4;
                  puVar10 = local_2b4;
                } while (local_2a4 < (uint)local_2b4[7]);
              }
            }
          }
          local_2b0 = local_2b0 + 1;
          if (0x3fff < (int)local_2b0) {
            FUN_21109f90(this_07,(undefined4 *)"\r\n(End of list)\r\n");
            auStack_2c0[0] = 0;
            FUN_21109f90(this_08,(undefined4 *)auStack_2c0);
            FUN_211065a0();
            iVar5 = FUN_21109e60(param_2);
            if (iVar5 == 0) {
              _AIL_set_error_4("Out of memory.");
            }
            return 1;
          }
        } while( true );
      }
      if (iVar5 != 8) {
        if (iVar5 == 0xb) {
          _AIL_set_error_4("Not a DLS file.");
          FUN_211065a0();
          return 0;
        }
        AIL_sprintf(local_288,"Error %d parsing file.");
        _AIL_set_error_4(local_288);
        FUN_211065a0();
        return 0;
      }
      _AIL_set_error_4("Out of memory.");
    }
    FUN_211065a0();
  }
  return 0;
}



/* ===== 2110bad0  FUN_2110bad0  size=77 ===== */

void __cdecl FUN_2110bad0(uint param_1,ushort param_2,int param_3)

{
  uint *in_EAX;
  uint uVar1;
  
  uVar1 = (((param_1 & 0xffff) << 7 | param_1 >> 0x10) << 7 | (uint)param_2) + param_3;
  param_1 = CONCAT22((short)(uVar1 >> 7),(short)(uVar1 >> 0xe)) & 0x7f007f;
  *in_EAX = param_1;
  *(ushort *)(in_EAX + 1) = (ushort)uVar1 & 0x7f;
  return;
}



/* ===== 2110bb20  FUN_2110bb20  size=126 ===== */

void __fastcall FUN_2110bb20(void *param_1)

{
  int in_EAX;
  uint uVar1;
  undefined1 local_4;
  undefined3 uStack_3;
  
  uStack_3 = (undefined3)((uint)param_1 >> 8);
  _local_4 = CONCAT31(uStack_3,0x20);
  FUN_21109f90(param_1,(undefined4 *)&local_4);
  if ((ushort)param_1 < (ushort)in_EAX) {
    uVar1 = in_EAX - (int)param_1 & 0xffff;
    do {
      _local_4 = CONCAT31(uStack_3,0x2e);
      FUN_21109f90(&local_4,(undefined4 *)&local_4);
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  FUN_2110a180(DAT_21157168," %.2X %.2X %.2X (%.3u %.3u %.3u)\r\n");
  return;
}



/* ===== 2110bba0  FUN_2110bba0  size=450 ===== */

uint __cdecl FUN_2110bba0(uint param_1,ushort param_2,char *param_3)

{
  uint uVar1;
  char cVar2;
  undefined *puVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int local_30;
  uint local_2c;
  uint local_20;
  uint local_8;
  
  local_30 = 0;
  local_2c = 0;
  do {
    uVar12 = (uint)*(ushort *)((int)&DAT_21143776 + local_2c);
    local_20 = *(uint *)((int)&DAT_2114376c + local_2c);
    uVar4 = *(ushort *)((int)&DAT_21143770 + local_2c);
    uVar10 = 0;
    if (uVar12 != 0) {
      uVar11 = ((param_1 & 0xffff) << 7 | param_1 >> 0x10) << 7 | (uint)param_2;
      do {
        uVar5 = ((local_20 & 0xffff) << 7 | local_20 >> 0x10) << 7 | (uint)uVar4;
        uVar1 = *(ushort *)((int)&DAT_21143772 + local_2c) + uVar5;
        if (((uVar5 <= uVar11) &&
            (uVar11 < (((uVar1 >> 0xe & 0x7f) << 7 | uVar1 >> 7 & 0x7f) << 7 | uVar1 & 0x7f))) &&
           (iVar13 = uVar11 - uVar5, iVar13 != -1)) {
          if (uVar12 < 2) {
            uVar6 = AIL_sprintf(param_3,(&PTR_s_Timbre_Temporary_Area__part_1_8__21143768)
                                        [local_30 * 5]);
          }
          else {
            uVar6 = AIL_sprintf(param_3,(&PTR_s_Timbre_Temporary_Area__part_1_8__21143768)
                                        [local_30 * 5]);
          }
          puVar3 = (&PTR_PTR_21143778)[local_30 * 5];
          if (puVar3 == (undefined *)0x0) {
            param_3[0x80] = '\0';
            param_3[0x100] = '\x03';
            param_3[0x101] = '\0';
            return CONCAT22((short)((uint)uVar6 >> 0x10),1);
          }
          pcVar8 = *(char **)(puVar3 + iVar13 * 8);
          pcVar9 = param_3 + 0x80;
          do {
            uVar7 = uVar6;
            cVar2 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            *pcVar9 = cVar2;
            pcVar9 = pcVar9 + 1;
            uVar6 = CONCAT31((int3)((uint)uVar7 >> 8),cVar2);
          } while (cVar2 != '\0');
          *(undefined2 *)(param_3 + 0x100) = *(undefined2 *)(puVar3 + iVar13 * 8 + 4);
          return CONCAT22((short)((uint)uVar7 >> 0x10),1);
        }
        uVar4 = (ushort)uVar1 & 0x7f;
        local_8 = CONCAT22((short)(uVar1 >> 7),(short)(uVar1 >> 0xe)) & 0x7f007f;
        uVar10 = uVar10 + 1;
        local_20 = local_8;
      } while (uVar10 < uVar12);
    }
    local_2c = local_2c + 0x14;
    local_30 = local_30 + 1;
    if (199 < local_2c) {
      return local_2c & 0xffff0000;
    }
  } while( true );
}



/* ===== 2110bd70  FUN_2110bd70  size=665 ===== */

void __thiscall FUN_2110bd70(void *this,short param_1)

{
  char cVar1;
  ushort uVar2;
  char *this_00;
  void *pvVar3;
  char *pcVar4;
  void *this_01;
  void *this_02;
  void *extraout_ECX;
  void *extraout_ECX_00;
  int iVar5;
  ushort uVar6;
  void *local_34;
  uint local_30;
  int local_2c;
  
  FUN_21109f90(this,(undefined4 *)
                    "              Roland MT-32 / LAPC-1 Programmer\'s Reference Guide\r\n\r\n");
  FUN_21109f90(this_01,(undefined4 *)
                       "Parameter                                               Hex      Decimal\r\n"
              );
  FUN_21109f90(this_02,(undefined4 *)
                       "_______________________________________________________ ________ _____________\r\n\r\n"
              );
  iVar5 = 0;
  local_2c = 10;
  local_34 = extraout_ECX;
  do {
    uVar2 = *(ushort *)((int)&DAT_21143776 + iVar5);
    if (uVar2 != 0) {
      local_30 = (uint)uVar2;
      local_34 = (void *)0x0;
      do {
        this_00 = *(char **)((int)&PTR_s_Timbre_Temporary_Area__part_1_8__21143768 + iVar5);
        pcVar4 = this_00;
        if (uVar2 < 2) {
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          pvVar3 = (void *)FUN_21109f90(this_00,(undefined4 *)this_00);
        }
        else {
          pvVar3 = (void *)FUN_2110a180(DAT_21157168,this_00);
        }
        if (param_1 == 0) {
          FUN_21109f90(pvVar3,(undefined4 *)&DAT_211444a0);
        }
        else {
          FUN_2110bb20(pvVar3);
        }
        if ((param_1 == 0) && (uVar6 = 0, *(short *)((int)&DAT_21143772 + iVar5) != 0)) {
          do {
            pvVar3 = (void *)FUN_2110a180(DAT_21157168,"   %s");
            FUN_2110bb20(pvVar3);
            uVar6 = uVar6 + 1;
          } while (uVar6 < *(ushort *)((int)&DAT_21143772 + iVar5));
        }
        local_34 = (void *)((int)local_34 + 1);
        local_30 = local_30 - 1;
      } while (local_30 != 0);
    }
    if (param_1 == 0) {
      FUN_21109f90(local_34,(undefined4 *)&DAT_211444a0);
      local_34 = extraout_ECX_00;
    }
    iVar5 = iVar5 + 0x14;
    local_2c = local_2c + -1;
  } while (local_2c != 0);
  FUN_21109f90(local_34,(undefined4 *)&DAT_21145c8c);
  return;
}



/* ===== 2110c010  FUN_2110c010  size=34 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_2110c010(void)

{
  undefined1 uVar1;
  
  uVar1 = *DAT_21157160;
  _DAT_21157170 = (int)DAT_21157160 - DAT_21157174;
  DAT_21157160 = DAT_21157160 + 1;
  return uVar1;
}



/* ===== 2110c040  FUN_2110c040  size=81 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_2110c040(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  
  uVar2 = 0;
  sVar4 = 4;
  iVar3 = (int)DAT_21157160 - DAT_21157174;
  do {
    bVar1 = *DAT_21157160;
    DAT_21157160 = DAT_21157160 + 1;
    _DAT_21157170 = iVar3;
    uVar2 = uVar2 << 7 | bVar1 & 0x7f;
    if (-1 < (char)bVar1) {
      return uVar2;
    }
    sVar4 = sVar4 + -1;
    iVar3 = iVar3 + 1;
  } while (sVar4 != 0);
  return uVar2;
}



/* ===== 2110c0a0  FUN_2110c0a0  size=54 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_2110c0a0(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  
  uVar3 = *DAT_21157160;
  puVar1 = DAT_21157160 + 1;
  puVar2 = DAT_21157160 + 2;
  _DAT_21157170 = DAT_21157160 + (2 - DAT_21157174);
  DAT_21157160 = DAT_21157160 + 3;
  return (uint)CONCAT21(CONCAT11(uVar3,*puVar1),*puVar2);
}



/* ===== 2110c0e0  FUN_2110c0e0  size=40 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_2110c0e0(void)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  
  uVar2 = *DAT_21157160;
  puVar1 = DAT_21157160 + 1;
  _DAT_21157170 = DAT_21157160 + (1 - DAT_21157174);
  DAT_21157160 = DAT_21157160 + 2;
  return CONCAT11(uVar2,*puVar1);
}



/* ===== 2110c110  FUN_2110c110  size=1149 ===== */

uint FUN_2110c110(void)

{
  byte bVar1;
  ushort in_AX;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 uVar7;
  uint *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  void *extraout_ECX;
  void *extraout_ECX_00;
  ushort uVar8;
  ushort uVar9;
  byte *pbVar10;
  char *unaff_EDI;
  bool bVar11;
  char *pcVar12;
  uint local_224;
  uint local_21c;
  byte local_204 [256];
  short local_104;
  byte local_100 [256];
  
  if (in_AX < 7) {
    pcVar12 = "%sUnrecognized message format";
  }
  else {
    if (((*unaff_EDI == 'A') && (unaff_EDI[1] == '\x10')) && (unaff_EDI[2] == '\x16')) {
      FUN_2110a180(DAT_21157168,"%sManufacturer ID = $41\r\n");
      FUN_2110a180(DAT_21157168,"%sDevice ID = $10\r\n");
      FUN_2110a180(DAT_21157168,"%sModel ID = $16\r\n");
      FUN_2110a180(DAT_21157168,"%sCommand = $%.2X ");
      switch(unaff_EDI[3]) {
      case '\x11':
        uVar6 = FUN_2110a1d0(DAT_21157168,"(Request data 1: RQ1)");
        return uVar6 & 0xffff0000;
      case '\x12':
        pcVar12 = "(Data set 1: DT1)";
        break;
      default:
        uVar6 = FUN_2110a1d0(extraout_ECX,"(Unknown or invalid command ID)");
        return uVar6 & 0xffff0000;
      case '@':
        uVar6 = FUN_2110a1d0(extraout_ECX,"(Want to send data: WSD)");
        return uVar6 & 0xffff0000;
      case 'A':
        uVar6 = FUN_2110a1d0(DAT_21157168,"(Request data: RQD)");
        return uVar6 & 0xffff0000;
      case 'B':
        pcVar12 = "(Data set: DAT)";
        break;
      case 'C':
        uVar6 = FUN_2110a1d0(DAT_21157168,"(Acknowledge: ACK)");
        return uVar6 & 0xffff0000;
      case 'E':
        uVar6 = FUN_2110a1d0(extraout_ECX,"(End of data: EOD)");
        return uVar6 & 0xffff0000;
      case 'N':
        uVar6 = FUN_2110a1d0(extraout_ECX,"(Communications error: ERR)");
        return uVar6 & 0xffff0000;
      case 'O':
        uVar6 = FUN_2110a1d0(DAT_21157168,"(Rejection: RJC)");
        return uVar6 & 0xffff0000;
      }
      FUN_2110a1d0(extraout_ECX,pcVar12);
      uVar9 = (ushort)(byte)unaff_EDI[6];
      uVar6 = (uint)in_AX;
      local_224 = (uint)CONCAT12(unaff_EDI[5],(ushort)(byte)unaff_EDI[4]);
      local_100[0] = 0x78;
      local_100[1] = 0x78;
      local_100[2] = 0x78;
      local_100[3] = 0;
      local_21c = 7;
      uVar8 = (ushort)(byte)unaff_EDI[4];
      if (7 < (int)(uVar6 - 2)) {
        do {
          if (uVar8 == 0x7f) {
            FUN_2110a180(DAT_21157168,"\r\n%s   All parameters reset");
            puVar2 = (uint *)FUN_2110bad0(local_224,uVar9,1);
          }
          else {
            uVar3 = FUN_2110bba0(local_224,uVar9,(char *)local_204);
            if ((short)uVar3 == 0) {
              pcVar12 = "\r\n%s(Undocumented address -- cannot parse message)";
              goto LAB_2110c572;
            }
            pbVar10 = local_204;
            pbVar4 = local_100;
            do {
              bVar1 = *pbVar4;
              bVar11 = bVar1 < *pbVar10;
              if (bVar1 != *pbVar10) {
LAB_2110c369:
                iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                goto LAB_2110c36e;
              }
              if (bVar1 == 0) break;
              bVar1 = pbVar4[1];
              bVar11 = bVar1 < pbVar10[1];
              if (bVar1 != pbVar10[1]) goto LAB_2110c369;
              pbVar4 = pbVar4 + 2;
              pbVar10 = pbVar10 + 2;
            } while (bVar1 != 0);
            iVar5 = 0;
LAB_2110c36e:
            if (iVar5 != 0) {
              FUN_2110a180(DAT_21157168,"\r\n%sAddress $%.2X $%.2X $%.2X: %s");
              iVar5 = 0;
              do {
                pbVar10 = local_204 + iVar5;
                local_100[iVar5] = *pbVar10;
                iVar5 = iVar5 + 1;
              } while (*pbVar10 != 0);
            }
            if (local_104 == 0) {
              FUN_2110a180(DAT_21157168,"\r\n%s   %s");
              pcVar12 = " \'%c\'";
LAB_2110c466:
              FUN_2110a180(DAT_21157168,pcVar12);
            }
            else {
              if (local_104 == 1) {
                FUN_2110a180(DAT_21157168,"\r\n%s   %s");
                pcVar12 = " = %u";
                goto LAB_2110c466;
              }
              if (local_104 == 2) {
                FUN_2110a180(DAT_21157168,"\r\n%s   %s");
                pcVar12 = " = %u";
                goto LAB_2110c466;
              }
            }
            puVar2 = (uint *)FUN_2110bad0(local_224,uVar9,1);
          }
          local_224 = *puVar2;
          uVar9 = (ushort)puVar2[1];
          local_21c = local_21c + 1;
          if ((int)(uVar6 - 2) <= (int)(local_21c & 0xffff)) break;
          uVar8 = (ushort)local_224;
        } while( true );
      }
      FUN_2110a180(DAT_21157168,"\r\n%sChecksum = $%.2X");
      uVar7 = extraout_var;
      if (unaff_EDI[uVar6 - 1] != -9) {
        FUN_2110a1d0(extraout_ECX_00,"\r\nWARNING: Missing $F7 EOX terminator");
        uVar7 = extraout_var_00;
      }
      return CONCAT22(uVar7,1);
    }
    pcVar12 = "%sUnrecognized manufacturer/device code";
  }
LAB_2110c572:
  uVar6 = FUN_2110a180(DAT_21157168,pcVar12);
  return uVar6 & 0xffff0000;
}



/* ===== 2110c600  FUN_2110c600  size=5210 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_2110c600(void)

{
  char *pcVar1;
  char *pcVar2;
  byte *pbVar3;
  void *pvVar4;
  undefined4 uVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  char cVar9;
  byte *extraout_ECX;
  byte *extraout_ECX_00;
  byte *extraout_ECX_01;
  byte *extraout_ECX_02;
  byte *extraout_ECX_03;
  byte *extraout_ECX_04;
  byte *extraout_ECX_05;
  byte *extraout_ECX_06;
  byte *extraout_ECX_07;
  byte *extraout_ECX_08;
  byte *extraout_ECX_09;
  byte *extraout_ECX_10;
  byte *extraout_ECX_11;
  byte *extraout_ECX_12;
  byte *extraout_ECX_13;
  byte *extraout_ECX_14;
  byte *extraout_ECX_15;
  byte *extraout_ECX_16;
  byte *extraout_ECX_17;
  byte *extraout_ECX_18;
  byte *extraout_ECX_19;
  byte *extraout_ECX_20;
  byte *extraout_ECX_21;
  byte *extraout_ECX_22;
  byte *extraout_ECX_23;
  void *this;
  byte *this_00;
  byte *extraout_ECX_24;
  byte *extraout_ECX_25;
  byte *this_01;
  byte *extraout_ECX_26;
  void *this_02;
  byte *extraout_ECX_27;
  byte *this_03;
  byte *extraout_ECX_28;
  byte *extraout_ECX_29;
  void *extraout_ECX_30;
  byte *extraout_ECX_31;
  undefined4 extraout_ECX_32;
  undefined4 extraout_ECX_33;
  byte *extraout_ECX_34;
  undefined4 extraout_ECX_35;
  undefined4 extraout_ECX_36;
  byte *extraout_ECX_37;
  undefined4 extraout_ECX_38;
  undefined4 extraout_ECX_39;
  byte *extraout_ECX_40;
  undefined4 extraout_ECX_41;
  undefined4 extraout_ECX_42;
  byte *extraout_ECX_43;
  undefined4 extraout_ECX_44;
  undefined4 extraout_ECX_45;
  byte *extraout_ECX_46;
  undefined4 extraout_ECX_47;
  undefined4 extraout_ECX_48;
  byte *extraout_ECX_49;
  undefined4 extraout_ECX_50;
  undefined4 extraout_ECX_51;
  byte *extraout_ECX_52;
  byte *extraout_ECX_53;
  byte *extraout_ECX_54;
  byte *extraout_ECX_55;
  byte *extraout_ECX_56;
  byte *extraout_ECX_57;
  byte *extraout_ECX_58;
  byte *extraout_ECX_59;
  byte *extraout_ECX_60;
  byte *extraout_ECX_61;
  byte *extraout_ECX_62;
  byte *extraout_ECX_63;
  byte *extraout_ECX_64;
  byte *extraout_ECX_65;
  byte *extraout_ECX_66;
  byte *pbVar10;
  byte *extraout_ECX_67;
  int iVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  byte local_1c [4];
  uint local_18;
  int local_14;
  uint local_10;
  byte *local_c;
  char local_8 [4];
  undefined1 local_4;
  
  local_8[0] = *DAT_21157160;
  local_8[1] = DAT_21157160[1];
  pcVar14 = (char *)(DAT_21157160 + 4);
  local_8[2] = DAT_21157160[2];
  local_8[3] = DAT_21157160[3];
  pcVar1 = (char *)(DAT_21157160 + 5);
  pcVar2 = (char *)(DAT_21157160 + 6);
  local_1c[0] = DAT_21157160[7];
  _DAT_21157170 = DAT_21157160 + 7 + -(int)DAT_21157174;
  DAT_21157160 = DAT_21157160 + 8;
  local_4 = 0;
  pbVar10 = _DAT_21157170 + CONCAT31(CONCAT21(CONCAT11(*pcVar14,*pcVar1),*pcVar2),local_1c[0]) + 1;
  local_c = pbVar10;
  FUN_2110a180(DAT_21157168,"Offset $%.4X: Chunk %s, length $%.4X\r\n");
  iVar12 = 4;
  iVar11 = 0;
  do {
    cVar9 = local_8[iVar11];
    if (('`' < cVar9) && (cVar9 < '{')) {
      cVar9 = cVar9 + -0x20;
    }
    cVar6 = (&DAT_21143e20)[iVar11];
    if (('`' < cVar6) && (cVar6 < '{')) {
      cVar6 = cVar6 + -0x20;
    }
    if ((cVar9 < cVar6) || (cVar6 < cVar9)) goto LAB_2110c7c0;
    if (cVar9 == '\0') break;
    iVar11 = iVar11 + 1;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  _DAT_21157170 = DAT_21157160 + (1 - (int)DAT_21157174);
  DAT_21157160 = DAT_21157160 + 2;
  FUN_2110a180(DAT_21157168,"    MIDI file format: %u\r\n");
  bVar7 = *DAT_21157160;
  pbVar3 = DAT_21157160 + 1;
  _DAT_21157170 = DAT_21157160 + (1 - (int)DAT_21157174);
  DAT_21157160 = DAT_21157160 + 2;
  _DAT_2115716c = (uint)CONCAT11(bVar7,*pbVar3);
  FUN_2110a180(DAT_21157168,"    # of tracks: %u\r\n");
  bVar7 = *DAT_21157160;
  _DAT_21157170 = DAT_21157160 + (1 - (int)DAT_21157174);
  DAT_21157160 = DAT_21157160 + 2;
  if ((char)bVar7 < '\0') {
    FUN_2110a180(DAT_21157168,"    SMPTE division: %u frames per second, %u ticks per frame\r\n");
  }
  else {
    FUN_2110a180(DAT_21157168,"    MIDI division: %u delta-time ticks per quarter-note\r\n");
  }
LAB_2110c7c0:
  iVar12 = 4;
  iVar11 = 0;
  do {
    cVar9 = local_8[iVar11];
    if (('`' < cVar9) && (cVar9 < '{')) {
      cVar9 = cVar9 + -0x20;
    }
    cVar6 = (&DAT_21145958)[iVar11];
    if (('`' < cVar6) && (cVar6 < '{')) {
      cVar6 = cVar6 + -0x20;
    }
    if ((cVar9 < cVar6) || (cVar6 < cVar9)) {
      DAT_21157160 = (byte *)((int)DAT_21157174 + (int)pbVar10);
      return DAT_21159200 == 0;
    }
    if (cVar9 == '\0') break;
    iVar11 = iVar11 + 1;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  local_18 = 0;
  local_14 = 0;
LAB_2110c800:
  FUN_2110c040();
  FUN_2110a180(DAT_21157168,"    DTime %.4lu: ");
  if (0x7f < *DAT_21157160) {
    _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
    local_18 = (uint)*DAT_21157160;
    DAT_21157160 = DAT_21157160 + 1;
  }
  uVar13 = local_18;
  if ((0x7f < local_18) && (local_18 < 0xf0)) {
    uVar13 = local_18 & 0xf0;
    FUN_2110a180(DAT_21157168,"Ch %.2u ");
  }
  switch(uVar13) {
  case 0x80:
    _DAT_21157170 = DAT_21157160 + (1 - (int)DAT_21157174);
    DAT_21157160 = DAT_21157160 + 2;
    FUN_2110a180(DAT_21157168,"note %.3u off, release velocity %.3u");
    pbVar10 = extraout_ECX;
    goto LAB_2110da06;
  default:
    pcVar14 = "Undefined or illegal status byte $%.2X";
    goto LAB_2110d9fe;
  case 0x90:
    pbVar10 = DAT_21157160 + 1;
    _DAT_21157170 = pbVar10 + -(int)DAT_21157174;
    DAT_21157160 = DAT_21157160 + 2;
    if (*pbVar10 == 0) {
      pcVar14 = "note %.3u off";
      goto LAB_2110d9fe;
    }
    FUN_2110a180(DAT_21157168,"note %.3u on, attack velocity %.3u");
    pbVar10 = extraout_ECX_00;
    goto LAB_2110da06;
  case 0xa0:
    _DAT_21157170 = DAT_21157160 + (1 - (int)DAT_21157174);
    DAT_21157160 = DAT_21157160 + 2;
    FUN_2110a180(DAT_21157168,"polyphonic key pressure %.3u applied to note %.3u");
    pbVar10 = extraout_ECX_01;
    goto LAB_2110da06;
  case 0xb0:
    break;
  case 0xc0:
    _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
    DAT_21157160 = DAT_21157160 + 1;
    pcVar14 = "program change to %.3u";
    goto LAB_2110d9fe;
  case 0xd0:
    _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
    DAT_21157160 = DAT_21157160 + 1;
    pcVar14 = "channel pressure %.3u applied";
    goto LAB_2110d9fe;
  case 0xe0:
    _DAT_21157170 = DAT_21157160 + (1 - (int)DAT_21157174);
    DAT_21157160 = DAT_21157160 + 2;
    pcVar14 = "pitch wheel set to %.5u";
    goto LAB_2110d9fe;
  case 0xf0:
    FUN_2110a180(DAT_21157168,"system exclusive message, type $F0\r\n");
    uVar13 = FUN_2110c040();
    if (DAT_2115715c == 0) {
      FUN_21109f90(this,(undefined4 *)"        ");
      iVar11 = 0;
      pbVar10 = extraout_ECX_25;
      while (uVar13 != 0) {
        _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
        uVar13 = uVar13 - 1;
        DAT_21157160 = DAT_21157160 + 1;
        FUN_2110a180(DAT_21157168,"%.2X ");
        iVar11 = iVar11 + 1;
        pbVar10 = this_01;
        if (iVar11 == 8) {
          if (uVar13 == 0) break;
          FUN_21109f90(this_01,(undefined4 *)"\r\n        ");
          iVar11 = 0;
          pbVar10 = extraout_ECX_26;
        }
      }
    }
    else {
      uVar8 = 0;
      if (uVar13 != 0) {
        pbVar10 = DAT_21157160 + -(int)DAT_21157174;
        do {
          bVar7 = *DAT_21157160;
          DAT_21157160 = DAT_21157160 + 1;
          _DAT_21157170 = pbVar10;
          (&DAT_21157178)[uVar8] = bVar7;
          uVar8 = uVar8 + 1;
          pbVar10 = pbVar10 + 1;
        } while (uVar8 < uVar13);
      }
      uVar13 = FUN_2110c110();
      pbVar10 = this_00;
      if ((short)uVar13 == 0) {
        FUN_21109f90(this_00,(undefined4 *)"\r\n           (Hex dump not displayed.)");
        pbVar10 = extraout_ECX_24;
      }
    }
    goto LAB_2110da06;
  case 0xf1:
    _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
    DAT_21157160 = DAT_21157160 + 1;
    pcVar14 = "MTC quarter-frame message type $%.2X";
    goto LAB_2110d9fe;
  case 0xf2:
    _DAT_21157170 = DAT_21157160 + (1 - (int)DAT_21157174);
    DAT_21157160 = DAT_21157160 + 2;
    pcVar14 = "song position pointer = %.5u";
    goto LAB_2110d9fe;
  case 0xf3:
    _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
    DAT_21157160 = DAT_21157160 + 1;
    pcVar14 = "song select = %.3u";
    goto LAB_2110d9fe;
  case 0xf6:
    FUN_21109f90(DAT_21157174,(undefined4 *)"tune request");
    pbVar10 = extraout_ECX_29;
    goto LAB_2110da06;
  case 0xf7:
    FUN_21109f90(DAT_21157174,(undefined4 *)"system exclusive message, type $F7\r\n");
    uVar13 = FUN_2110c040();
    FUN_21109f90(this_02,(undefined4 *)"        ");
    iVar11 = 0;
    pbVar10 = extraout_ECX_27;
    while (uVar13 != 0) {
      _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
      uVar13 = uVar13 - 1;
      DAT_21157160 = DAT_21157160 + 1;
      FUN_2110a180(DAT_21157168,"%.2X ");
      iVar11 = iVar11 + 1;
      pbVar10 = this_03;
      if (iVar11 == 8) {
        if (uVar13 == 0) break;
        FUN_21109f90(this_03,(undefined4 *)"\r\n        ");
        iVar11 = 0;
        pbVar10 = extraout_ECX_28;
      }
    }
    goto LAB_2110da06;
  case 0xff:
    FUN_21109f90(DAT_21157174,(undefined4 *)"meta-event: ");
    bVar7 = *DAT_21157160;
    _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
    DAT_21157160 = DAT_21157160 + 1;
    uVar13 = FUN_2110c040();
    switch(bVar7) {
    case 0:
      FUN_2110c0e0();
      FUN_2110a180(DAT_21157168,"sequence number %lu");
      iVar11 = uVar13 - 2;
      pbVar10 = extraout_ECX_31;
      if (iVar11 != 0) {
        pbVar10 = DAT_21157160 + iVar11;
        pbVar3 = DAT_21157160 + -(int)DAT_21157174;
        do {
          _DAT_21157170 = pbVar3;
          iVar11 = iVar11 + -1;
          pbVar3 = _DAT_21157170 + 1;
          DAT_21157160 = pbVar10;
        } while (iVar11 != 0);
      }
      break;
    case 1:
      FUN_2110a1d0(extraout_ECX_30,"text \"");
      uVar5 = extraout_ECX_32;
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        local_1c[0] = *DAT_21157160;
        _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
        DAT_21157160 = DAT_21157160 + 1;
        FUN_21109f90((void *)CONCAT31((int3)((uint)uVar5 >> 8),local_1c[0]),(undefined4 *)local_1c);
        uVar5 = extraout_ECX_33;
      }
      FUN_2110a1d0(DAT_21157168,"\"");
      pbVar10 = extraout_ECX_34;
      break;
    case 2:
      FUN_2110a1d0(extraout_ECX_30,"copyright notice \"");
      uVar5 = extraout_ECX_35;
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        local_1c[0] = *DAT_21157160;
        _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
        DAT_21157160 = DAT_21157160 + 1;
        FUN_21109f90((void *)CONCAT31((int3)((uint)uVar5 >> 8),local_1c[0]),(undefined4 *)local_1c);
        uVar5 = extraout_ECX_36;
      }
      FUN_2110a1d0(DAT_21157168,"\"");
      pbVar10 = extraout_ECX_37;
      break;
    case 3:
      FUN_2110a1d0(extraout_ECX_30,"sequence/track name \"");
      uVar5 = extraout_ECX_38;
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        local_1c[0] = *DAT_21157160;
        _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
        DAT_21157160 = DAT_21157160 + 1;
        FUN_21109f90((void *)CONCAT31((int3)((uint)uVar5 >> 8),local_1c[0]),(undefined4 *)local_1c);
        uVar5 = extraout_ECX_39;
      }
      FUN_2110a1d0(DAT_21157168,"\"");
      pbVar10 = extraout_ECX_40;
      break;
    case 4:
      FUN_2110a1d0(extraout_ECX_30,"instrument name \"");
      uVar5 = extraout_ECX_41;
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        local_1c[0] = *DAT_21157160;
        _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
        DAT_21157160 = DAT_21157160 + 1;
        FUN_21109f90((void *)CONCAT31((int3)((uint)uVar5 >> 8),local_1c[0]),(undefined4 *)local_1c);
        uVar5 = extraout_ECX_42;
      }
      FUN_2110a1d0(DAT_21157168,"\"");
      pbVar10 = extraout_ECX_43;
      break;
    case 5:
      FUN_2110a1d0(extraout_ECX_30,"lyric \"");
      uVar5 = extraout_ECX_44;
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        local_1c[0] = *DAT_21157160;
        _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
        DAT_21157160 = DAT_21157160 + 1;
        FUN_21109f90((void *)CONCAT31((int3)((uint)uVar5 >> 8),local_1c[0]),(undefined4 *)local_1c);
        uVar5 = extraout_ECX_45;
      }
      FUN_2110a1d0(DAT_21157168,"\"");
      pbVar10 = extraout_ECX_46;
      break;
    case 6:
      FUN_2110a1d0(extraout_ECX_30,"marker \"");
      uVar5 = extraout_ECX_47;
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        local_1c[0] = *DAT_21157160;
        _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
        DAT_21157160 = DAT_21157160 + 1;
        FUN_21109f90((void *)CONCAT31((int3)((uint)uVar5 >> 8),local_1c[0]),(undefined4 *)local_1c);
        uVar5 = extraout_ECX_48;
      }
      FUN_2110a1d0(DAT_21157168,"\"");
      pbVar10 = extraout_ECX_49;
      break;
    case 7:
      FUN_2110a1d0(extraout_ECX_30,"cue point \"");
      uVar5 = extraout_ECX_50;
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        local_1c[0] = *DAT_21157160;
        _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
        DAT_21157160 = DAT_21157160 + 1;
        FUN_21109f90((void *)CONCAT31((int3)((uint)uVar5 >> 8),local_1c[0]),(undefined4 *)local_1c);
        uVar5 = extraout_ECX_51;
      }
      FUN_2110a1d0(DAT_21157168,"\"");
      pbVar10 = extraout_ECX_52;
      break;
    default:
      FUN_2110a180(DAT_21157168,"undefined event code $%.2X");
      pbVar10 = extraout_ECX_66;
      if (uVar13 != 0) {
        pbVar10 = DAT_21157160 + uVar13;
        pbVar3 = DAT_21157160 + -(int)DAT_21157174;
        do {
          _DAT_21157170 = pbVar3;
          uVar13 = uVar13 - 1;
          pbVar3 = _DAT_21157170 + 1;
          DAT_21157160 = pbVar10;
        } while (uVar13 != 0);
      }
      break;
    case 0x20:
      FUN_2110c010();
      FUN_2110a180(DAT_21157168,"MIDI channel prefix %.3u");
      iVar11 = uVar13 - 1;
      pbVar10 = extraout_ECX_53;
      if (iVar11 != 0) {
        pbVar10 = DAT_21157160 + iVar11;
        pbVar3 = DAT_21157160 + -(int)DAT_21157174;
        do {
          _DAT_21157170 = pbVar3;
          iVar11 = iVar11 + -1;
          pbVar3 = _DAT_21157170 + 1;
          DAT_21157160 = pbVar10;
        } while (iVar11 != 0);
      }
      break;
    case 0x2f:
      FUN_2110a1d0(DAT_21157168,"end of track");
      pbVar10 = extraout_ECX_54;
      if (uVar13 != 0) {
        pbVar10 = DAT_21157160 + uVar13;
        pbVar3 = DAT_21157160 + -(int)DAT_21157174;
        do {
          _DAT_21157170 = pbVar3;
          uVar13 = uVar13 - 1;
          pbVar3 = _DAT_21157170 + 1;
          DAT_21157160 = pbVar10;
        } while (uVar13 != 0);
      }
      local_14 = 1;
      break;
    case 0x51:
      FUN_2110c0a0();
      FUN_2110a180(DAT_21157168,"tempo in uS/MIDI quarter-note = %lu");
      iVar11 = uVar13 - 3;
      pbVar10 = extraout_ECX_55;
      if (iVar11 != 0) {
        pbVar10 = DAT_21157160 + iVar11;
        pbVar3 = DAT_21157160 + -(int)DAT_21157174;
        do {
          _DAT_21157170 = pbVar3;
          iVar11 = iVar11 + -1;
          pbVar3 = _DAT_21157170 + 1;
          DAT_21157160 = pbVar10;
        } while (iVar11 != 0);
      }
      break;
    case 0x54:
      FUN_2110c010();
      FUN_2110c010();
      FUN_2110c010();
      bVar7 = FUN_2110c010();
      local_10 = (uint)bVar7;
      FUN_2110c010();
      FUN_2110a180(DAT_21157168,"SMPTE offset %.3u:%.3u:%.3u %.3u:%.3u");
      iVar11 = uVar13 - 5;
      pbVar10 = extraout_ECX_56;
      if (iVar11 != 0) {
        pbVar10 = DAT_21157160 + iVar11;
        pbVar3 = DAT_21157160 + -(int)DAT_21157174;
        do {
          _DAT_21157170 = pbVar3;
          iVar11 = iVar11 + -1;
          pbVar3 = _DAT_21157170 + 1;
          DAT_21157160 = pbVar10;
        } while (iVar11 != 0);
      }
      break;
    case 0x58:
      FUN_2110c010();
      FUN_2110c010();
      FUN_2110c010();
      FUN_2110c010();
      FUN_2110a180(DAT_21157168,"time signature %u/%u, c = %.3u, b = %.3u");
      iVar11 = uVar13 - 4;
      pbVar10 = extraout_ECX_57;
      if (iVar11 != 0) {
        pbVar10 = DAT_21157160 + iVar11;
        pbVar3 = DAT_21157160 + -(int)DAT_21157174;
        do {
          _DAT_21157170 = pbVar3;
          iVar11 = iVar11 + -1;
          pbVar3 = _DAT_21157170 + 1;
          DAT_21157160 = pbVar10;
        } while (iVar11 != 0);
      }
      break;
    case 0x59:
      FUN_2110c010();
      FUN_2110c010();
      FUN_2110a180(DAT_21157168,"key signature %u %u");
      iVar11 = uVar13 - 2;
      pbVar10 = extraout_ECX_58;
      if (iVar11 != 0) {
        pbVar10 = DAT_21157160 + iVar11;
        pbVar3 = DAT_21157160 + -(int)DAT_21157174;
        do {
          _DAT_21157170 = pbVar3;
          iVar11 = iVar11 + -1;
          pbVar3 = _DAT_21157170 + 1;
          DAT_21157160 = pbVar10;
        } while (iVar11 != 0);
      }
      break;
    case 0x7c:
      FUN_2110a1d0(extraout_ECX_30,"MSS reset beat / measure counter (obsolete) ");
      pbVar10 = extraout_ECX_59;
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
        DAT_21157160 = DAT_21157160 + 1;
        FUN_2110a180(DAT_21157168,"%u ");
        pbVar10 = extraout_ECX_60;
      }
      break;
    case 0x7d:
      FUN_2110c010();
      FUN_2110a180(DAT_21157168,"MSS callback trigger %u (obsolete) ");
      pbVar10 = extraout_ECX_61;
      while (uVar13 = uVar13 - 1, uVar13 != 0) {
        _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
        DAT_21157160 = DAT_21157160 + 1;
        FUN_2110a180(DAT_21157168,"%u ");
        pbVar10 = extraout_ECX_62;
      }
      break;
    case 0x7e:
      FUN_2110c010();
      FUN_2110a180(DAT_21157168,"MSS track index %u (obsolete) ");
      pbVar10 = extraout_ECX_63;
      while (uVar13 = uVar13 - 1, uVar13 != 0) {
        _DAT_21157170 = DAT_21157160 + -(int)DAT_21157174;
        DAT_21157160 = DAT_21157160 + 1;
        FUN_2110a180(DAT_21157168,"%u ");
        pbVar10 = extraout_ECX_64;
      }
      break;
    case 0x7f:
      FUN_2110a180(DAT_21157168,"%lu bytes of sequencer-specific meta-event data");
      pbVar10 = extraout_ECX_65;
      if (uVar13 != 0) {
        pbVar10 = DAT_21157160 + uVar13;
        pbVar3 = DAT_21157160 + -(int)DAT_21157174;
        do {
          _DAT_21157170 = pbVar3;
          uVar13 = uVar13 - 1;
          pbVar3 = _DAT_21157170 + 1;
          DAT_21157160 = pbVar10;
        } while (uVar13 != 0);
      }
    }
    goto LAB_2110da06;
  }
  uVar13 = (uint)*DAT_21157160;
  _DAT_21157170 = DAT_21157160 + (1 - (int)DAT_21157174);
  DAT_21157160 = DAT_21157160 + 2;
  pvVar4 = (void *)(uVar13 - 1);
  switch(uVar13) {
  case 1:
    FUN_2110a180(DAT_21157168,"modulation controller %s = %.3u");
    pbVar10 = extraout_ECX_02;
    goto LAB_2110da06;
  case 2:
    FUN_2110a180(DAT_21157168,"breath controller %s = %.3u");
    pbVar10 = extraout_ECX_03;
    goto LAB_2110da06;
  default:
    if (0x7f < uVar13) {
      pcVar14 = "MIDI file syntax error: data value %.3u";
      break;
    }
    FUN_2110a180(DAT_21157168,"undefined controller #%.3u, value = %.3u");
    pbVar10 = extraout_ECX_23;
    goto LAB_2110da06;
  case 4:
    FUN_2110a180(DAT_21157168,"foot controller %s = %.3u");
    pbVar10 = extraout_ECX_04;
    goto LAB_2110da06;
  case 5:
    FUN_2110a180(DAT_21157168,"portamento time %s = %.3u");
    pbVar10 = extraout_ECX_05;
    goto LAB_2110da06;
  case 6:
    FUN_2110a180(DAT_21157168,"data entry %s = %.3u");
    pbVar10 = extraout_ECX_06;
    goto LAB_2110da06;
  case 7:
    FUN_2110a180(DAT_21157168,"main volume %s = %.3u");
    pbVar10 = extraout_ECX_07;
    goto LAB_2110da06;
  case 8:
    FUN_2110a180(DAT_21157168,"balance controller %s = %.3u");
    pbVar10 = extraout_ECX_08;
    goto LAB_2110da06;
  case 10:
    FUN_2110a180(DAT_21157168,"pan controller %s = %.3u");
    pbVar10 = extraout_ECX_09;
    goto LAB_2110da06;
  case 0xb:
    FUN_2110a180(DAT_21157168,"expression controller %s = %.3u");
    pbVar10 = extraout_ECX_10;
    goto LAB_2110da06;
  case 0x10:
    FUN_2110a180(DAT_21157168,"general purpose controller #1 %s = %.3u");
    pbVar10 = extraout_ECX_11;
    goto LAB_2110da06;
  case 0x11:
    FUN_2110a180(DAT_21157168,"general purpose controller #2 %s = %.3u");
    pbVar10 = extraout_ECX_12;
    goto LAB_2110da06;
  case 0x12:
    FUN_2110a180(DAT_21157168,"general purpose controller #3 %s = %.3u");
    pbVar10 = extraout_ECX_13;
    goto LAB_2110da06;
  case 0x13:
    FUN_2110a180(DAT_21157168,"general purpose controller #4 %s = %.3u");
    pbVar10 = extraout_ECX_14;
    goto LAB_2110da06;
  case 0x20:
    pcVar14 = "MSS sysex start address MSB (queue 0) %.3u";
    break;
  case 0x21:
    pcVar14 = "MSS sysex start address KSB (queue 0) %.3u";
    break;
  case 0x22:
    pcVar14 = "MSS sysex start address LSB (queue 0) %.3u";
    break;
  case 0x23:
    pcVar14 = "MSS sysex data byte (queue 0) %.3u";
    break;
  case 0x24:
    pcVar14 = "MSS final sysex data byte (queue 0) %.3u";
    break;
  case 0x25:
    pcVar14 = "MSS sysex start address MSB (queue 1) %.3u";
    break;
  case 0x26:
    pcVar14 = "MSS sysex start address KSB (queue 1) %.3u";
    break;
  case 0x27:
    pcVar14 = "MSS sysex start address LSB (queue 1) %.3u";
    break;
  case 0x28:
    pcVar14 = "MSS sysex data byte (queue 1) %.3u";
    break;
  case 0x29:
    pcVar14 = "MSS final sysex data byte (queue 1) %.3u";
    break;
  case 0x2a:
    pcVar14 = "MSS sysex start address MSB (queue 2) %.3u";
    break;
  case 0x2b:
    pcVar14 = "MSS sysex start address KSB (queue 2) %.3u";
    break;
  case 0x2c:
    pcVar14 = "MSS sysex start address LSB (queue 2) %.3u";
    break;
  case 0x2d:
    pcVar14 = "MSS sysex data byte (queue 2) %.3u";
    break;
  case 0x2e:
    pcVar14 = "MSS final sysex data byte (queue 2) %.3u";
    break;
  case 0x3a:
    pcVar14 = "MSS rhythm setup timbre %.3u";
    break;
  case 0x3b:
    pcVar14 = "MSS MT-32 patch reverb switch %.3u";
    break;
  case 0x3c:
    pcVar14 = "MSS MT-32 patch bender range %.3u";
    break;
  case 0x3d:
    pcVar14 = "MSS MT-32 reverb mode %.3u";
    break;
  case 0x3e:
    pcVar14 = "MSS MT-32 reverb time %.3u";
    break;
  case 0x3f:
    pcVar14 = "MSS MT-32 reverb level %.3u";
    break;
  case 0x40:
    pcVar14 = "damper pedal (sustain) = %s";
    break;
  case 0x41:
    pcVar14 = "portamento = %s";
    break;
  case 0x42:
    pcVar14 = "sostenuto %s";
    break;
  case 0x43:
    pcVar14 = "soft pedal = %s";
    break;
  case 0x45:
    pcVar14 = "hold 2 = %s";
    break;
  case 0x50:
    pcVar14 = "general purpose controller #5 = %.3u";
    break;
  case 0x51:
    pcVar14 = "general purpose controller #6 = %.3u";
    break;
  case 0x52:
    pcVar14 = "general purpose controller #7 = %.3u";
    break;
  case 0x53:
    pcVar14 = "general purpose controller #8 = %.3u";
    break;
  case 0x5b:
    pcVar14 = "external effects depth = %.3u";
    break;
  case 0x5c:
    pcVar14 = "tremolo depth = %.3u";
    break;
  case 0x5d:
    pcVar14 = "chorus depth = %.3u";
    break;
  case 0x5e:
    pcVar14 = "celeste (detune) depth = %.3u";
    break;
  case 0x5f:
    pcVar14 = "phaser depth = %.3u";
    break;
  case 0x60:
    FUN_2110a1d0(pvVar4,"data increment");
    pbVar10 = extraout_ECX_15;
    goto LAB_2110da06;
  case 0x61:
    FUN_2110a1d0(pvVar4,"data decrement");
    pbVar10 = extraout_ECX_16;
    goto LAB_2110da06;
  case 0x62:
    pcVar14 = "non-registered parameter LSB %.3u selected";
    break;
  case 99:
    pcVar14 = "non-registered parameter MSB %.3u selected";
    break;
  case 100:
    pcVar14 = "registered parameter LSB %.3u selected";
    break;
  case 0x65:
    pcVar14 = "registered parameter MSB %.3u selected";
    break;
  case 0x6e:
    pcVar14 = "MSS channel lock/release %.3u";
    break;
  case 0x6f:
    pcVar14 = "MSS channel lock protection %.3u";
    break;
  case 0x70:
    pcVar14 = "MSS voice protection %.3u";
    break;
  case 0x71:
    pcVar14 = "MSS timbre protection %.3u";
    break;
  case 0x72:
    pcVar14 = "MSS patch bank select, bank %.3u";
    break;
  case 0x73:
    pcVar14 = "MSS indirect controller prefix, array[%.3u]";
    break;
  case 0x74:
    pcVar14 = "MSS loop controller: FOR loop = 1 to %.3u";
    break;
  case 0x75:
    pcVar14 = "MSS loop controller: NEXT/BREAK value %.3u";
    break;
  case 0x76:
    FUN_2110a1d0(DAT_21157168,"MSS clear beat / measure count controller");
    pbVar10 = extraout_ECX_17;
    goto LAB_2110da06;
  case 0x77:
    pcVar14 = "MSS callback trigger controller %.3u";
    break;
  case 0x78:
    pcVar14 = "MSS sequence index controller %.3u";
    break;
  case 0x79:
    FUN_2110a1d0(DAT_21157168,"reset all controllers");
    pbVar10 = extraout_ECX_18;
    goto LAB_2110da06;
  case 0x7a:
    pcVar14 = "local control %s";
    break;
  case 0x7b:
    FUN_2110a1d0(pvVar4,"all notes off");
    pbVar10 = extraout_ECX_19;
    goto LAB_2110da06;
  case 0x7c:
    FUN_2110a1d0(DAT_21157168,"omni mode off");
    pbVar10 = extraout_ECX_20;
    goto LAB_2110da06;
  case 0x7d:
    FUN_2110a1d0(pvVar4,"omni mode on");
    pbVar10 = extraout_ECX_21;
    goto LAB_2110da06;
  case 0x7e:
    pcVar14 = "mono mode on, %.3u channels";
    break;
  case 0x7f:
    FUN_2110a1d0(DAT_21157168,"poly mode on");
    pbVar10 = extraout_ECX_22;
    goto LAB_2110da06;
  }
LAB_2110d9fe:
  FUN_2110a180(DAT_21157168,pcVar14);
  pbVar10 = extraout_ECX_67;
LAB_2110da06:
  FUN_21109f90(pbVar10,(undefined4 *)&DAT_211444a0);
  if (local_14 != 0) {
    _DAT_2115716c = _DAT_2115716c - 1;
    if (_DAT_2115716c == 0) {
      DAT_21159200 = 1;
    }
    DAT_21157160 = (byte *)((int)DAT_21157174 + (int)local_c);
    return DAT_21159200 == 0;
  }
  goto LAB_2110c800;
}



/* ===== 2110dd90  _AIL_list_MIDI@20  size=339 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
_AIL_list_MIDI_20(char *param_1,int param_2,undefined4 *param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  undefined3 extraout_var;
  int iVar4;
  char cVar5;
  void *this;
  void *extraout_ECX;
  void *this_00;
  void *this_01;
  void *this_02;
  char *pcVar6;
  int iVar7;
  int iVar8;
  short sVar9;
  
                    /* 0xdd90  108  _AIL_list_MIDI@20 */
  if (param_1 == (char *)0x0) {
    return 0;
  }
  _DAT_21157164 = param_1 + param_2;
  DAT_21157174 = param_1;
  iVar7 = (int)&DAT_21144b88 - (int)param_1;
  DAT_21157160 = param_1;
  iVar4 = param_2;
  do {
    iVar8 = 4;
    pcVar6 = DAT_21157160;
LAB_2110ddc8:
    cVar5 = *pcVar6;
    if (('`' < cVar5) && (cVar5 < '{')) {
      cVar5 = cVar5 + -0x20;
    }
    cVar2 = pcVar6[iVar7];
    if (('`' < cVar2) && (cVar2 < '{')) {
      cVar2 = cVar2 + -0x20;
    }
    if ((cVar2 <= cVar5) && (cVar5 <= cVar2)) {
      if (cVar5 != '\0') break;
      goto LAB_2110ddf2;
    }
    DAT_21157160 = DAT_21157160 + 1;
    iVar7 = iVar7 + -1;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      _AIL_set_error_4("Not a standard MIDI file!");
      return 0;
    }
  } while( true );
  pcVar6 = pcVar6 + 1;
  iVar8 = iVar8 + -1;
  if (iVar8 != 0) goto LAB_2110ddc8;
LAB_2110ddf2:
  if (iVar4 == 0) {
    _AIL_set_error_4("Not a standard MIDI file!");
    return 0;
  }
  DAT_21157168 = FUN_21109de0();
  uVar1 = param_5;
  if (DAT_21157168 == (int *)0x0) {
    return 0;
  }
  if ((param_5 & 2) == 0) {
    this_00 = this;
    if ((param_5 & 4) == 0) goto LAB_2110de51;
    sVar9 = 1;
  }
  else {
    sVar9 = 0;
  }
  FUN_2110bd70(this,sVar9);
  this_00 = extraout_ECX;
LAB_2110de51:
  DAT_2115715c = uVar1 & 1;
  FUN_21109f90(this_00,(undefined4 *)
                       "MIDI Listing - Version 6.6a        Copyright (C) 1991-2004, RAD Game Tools, Inc.\r\n"
              );
  FUN_21109f90(this_01,(undefined4 *)
                       "____________________________________________________________________________\r\n\r\n"
              );
  DAT_21159200 = 0;
  do {
    bVar3 = FUN_2110c600();
  } while (CONCAT31(extraout_var,bVar3) != 0);
  param_1 = (char *)CONCAT31(param_1._1_3_,bVar3);
  FUN_21109f90(this_02,&param_1);
  iVar4 = FUN_21109e60(param_3);
  if (iVar4 == 0) {
    _AIL_set_error_4("Out of memory.");
  }
  return 1;
}



/* ===== 2110def0  FUN_2110def0  size=183 ===== */

void __cdecl FUN_2110def0(int param_1)

{
  int in_EAX;
  char *pcVar1;
  
  if (in_EAX == 0) {
    return;
  }
  switch(in_EAX) {
  case 1:
    if (param_1 != 2) {
      _AIL_set_error_4("Undefined file error.");
      break;
    }
  case 7:
    _AIL_set_error_4("Out of memory.");
    break;
  case 2:
    _AIL_set_error_4("File not a standard MIDI file.");
    break;
  case 3:
    _AIL_set_error_4("MIDI event too long in file.");
    break;
  case 4:
    _AIL_set_error_4("Illegal MIDI status byte in file.");
    break;
  case 5:
    _AIL_set_error_4("Illegal MIDI event in file.");
    break;
  case 6:
    _AIL_set_error_4("Too many tracks in MIDI file.");
    break;
  case 8:
    pcVar1 = "Unpaired MIDI note-on event in file.";
    goto LAB_2110df8c;
  case 9:
    pcVar1 = "Too many simultaneous notes in file.";
    goto LAB_2110df8c;
  case 10:
    pcVar1 = "Too many branch point controllers in file.";
    goto LAB_2110df8c;
  case 0xb:
    _AIL_set_error_4("Too many timbre request controller pairs in file.");
    break;
  case 0xc:
    pcVar1 = "Duplicate branch point controller in file.";
LAB_2110df8c:
    _AIL_set_error_4(pcVar1);
    if (DAT_211572b8 != 0) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  _longjmp(&DAT_21157278,1);
}



/* ===== 2110dfe0  FUN_2110dfe0  size=96 ===== */

bool __fastcall FUN_2110dfe0(void *param_1)

{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  void *this;
  void *extraout_ECX;
  void *this_00;
  char *unaff_EDI;
  
  FUN_21109f90(param_1,(undefined4 *)&DAT_21144100);
  FUN_21109f90(this,(undefined4 *)&DAT_21159204);
  pcVar2 = unaff_EDI;
  this_00 = extraout_ECX;
  do {
    cVar1 = *pcVar2;
    this_00 = (void *)CONCAT31((int3)((uint)this_00 >> 8),cVar1);
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_21109f90(this_00,(undefined4 *)unaff_EDI);
  if (in_EAX != 0) {
    return *(int *)(in_EAX + 0x1018) == 0;
  }
  return true;
}



/* ===== 2110e040  FUN_2110e040  size=150 ===== */

void __fastcall FUN_2110e040(int param_1)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  void *this;
  
  if (in_EAX == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(in_EAX + 0x1014);
  }
  uVar2 = (iVar1 - param_1) + 4;
  this = (void *)(param_1 - 8);
  DAT_211572bc = (uVar2 * 0x10000 | uVar2 & 0xff00 | uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  if (in_EAX != 0) {
    if (*(void **)(in_EAX + 0x1008) < this) {
      this = *(void **)(in_EAX + 0x1008);
    }
    *(uint *)(in_EAX + 0x100c) = (uint)this / 0xfc00;
    *(uint *)(in_EAX + 0x1004) = (uint)this % 0xfc00;
    *(uint *)(in_EAX + 0x1000) = *(int *)(in_EAX + ((uint)this / 0xfc00) * 4) + (uint)this % 0xfc00;
    *(void **)(in_EAX + 0x1014) = this;
  }
  FUN_21109f90(this,&DAT_211572bc);
  return;
}



/* ===== 2110e0e0  FUN_2110e0e0  size=182 ===== */

bool __fastcall FUN_2110e0e0(uint *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *this;
  int in_EAX;
  uint uVar3;
  char *pcVar4;
  void *this_00;
  void *this_01;
  char local_8 [4];
  uint local_4;
  
  puVar2 = (undefined4 *)param_1[3];
  this = (char *)param_1[2];
  uVar3 = (*param_1 & 1) + *param_1;
  local_4 = (uVar3 & 0xff0000 | uVar3 >> 0x10) >> 8 | (uVar3 & 0xff00 | uVar3 * 0x10000) << 8;
  pcVar4 = this;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_21109f90(this,(undefined4 *)this);
  FUN_21109f90(this_00,&local_4);
  FUN_21109f90(this_01,puVar2);
  if ((local_4 & 1) != 0) {
    local_8[0] = cVar1;
    FUN_21109f90(local_8,(undefined4 *)local_8);
  }
  if (in_EAX != 0) {
    return *(int *)(in_EAX + 0x1018) == 0;
  }
  return true;
}



/* ===== 2110e1a0  FUN_2110e1a0  size=326 ===== */

bool __thiscall FUN_2110e1a0(void *this,undefined4 *param_1)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  char *in_EAX;
  char *pcVar4;
  void *this_00;
  void *this_01;
  undefined4 extraout_ECX;
  void *this_02;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  void *this_03;
  void *this_04;
  int iVar6;
  undefined4 *puVar7;
  
  puVar3 = param_1;
  puVar7 = (undefined4 *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x403] = 0;
    param_1[0x401] = 0;
    param_1[0x405] = 0;
    puVar7 = (undefined4 *)param_1[0x402];
    param_1[0x400] = *param_1;
  }
  uVar1 = ((uint)puVar7 & 1) + 4 + (int)puVar7;
  this_00 = (void *)((uVar1 & 0xff00 | uVar1 * 0x10000) << 8);
  param_1 = (undefined4 *)((uVar1 & 0xff0000 | uVar1 >> 0x10) >> 8 | (uint)this_00);
  FUN_21109f90(this_00,(undefined4 *)&DAT_21144108);
  FUN_21109f90(this_01,&param_1);
  pcVar4 = in_EAX;
  do {
    cVar2 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  FUN_21109f90(in_EAX + 1,(undefined4 *)in_EAX);
  uVar5 = extraout_ECX;
  param_1 = puVar7;
  if ((undefined4 *)0x200 < puVar7) {
    iVar6 = ((int)puVar7 - 0x201U >> 9) + 1;
    do {
      FUN_2110a090(uVar5,(int)puVar3,(undefined4 *)&DAT_211572c0);
      FUN_21109f90(this_02,(undefined4 *)&DAT_211572c0);
      iVar6 = iVar6 + -1;
      uVar5 = extraout_ECX_00;
    } while (iVar6 != 0);
  }
  FUN_2110a090(uVar5,(int)puVar3,(undefined4 *)&DAT_211572c0);
  FUN_21109f90(this_03,(undefined4 *)&DAT_211572c0);
  if (((uint)param_1 & 1) != 0) {
    param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
    FUN_21109f90(this_04,&param_1);
  }
  if (this != (void *)0x0) {
    return *(int *)((int)this + 0x1018) == 0;
  }
  return true;
}



/* ===== 2110e2f0  FUN_2110e2f0  size=47 ===== */

uint FUN_2110e2f0(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar3 = 0;
  iVar4 = 4;
  do {
    pbVar2 = *(byte **)(unaff_EDI + 0x628 + unaff_ESI * 4);
    bVar1 = *pbVar2;
    *(byte **)(unaff_EDI + 0x628 + unaff_ESI * 4) = pbVar2 + 1;
    uVar3 = uVar3 << 7 | bVar1 & 0x7f;
    if (-1 < (char)bVar1) {
      return uVar3;
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return uVar3;
}



/* ===== 2110e330  FUN_2110e330  size=109 ===== */

uint __cdecl FUN_2110e330(undefined4 *param_1)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_4;
  
  local_4 = CONCAT31(CONCAT21(CONCAT11((char)in_EAX,(char)(in_EAX >> 7)),(char)(in_EAX >> 0xe)),
                     (char)(in_EAX >> 0x15)) & 0x7fffffff | 0x808080;
  uVar1 = 0;
  do {
    uVar3 = uVar1;
    if ((*(byte *)((int)&local_4 + uVar1) & 0x7f) != 0) break;
    uVar1 = uVar1 + 1;
    uVar3 = 3;
  } while (uVar1 < 4);
  uVar1 = 0;
  if (uVar3 < 4) {
    uVar1 = 4 - uVar3;
    puVar4 = (undefined4 *)((int)&local_4 + uVar3);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_1 = *puVar4;
      puVar4 = puVar4 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  return uVar1;
}



/* ===== 2110e3a0  FUN_2110e3a0  size=57 ===== */

uint __fastcall FUN_2110e3a0(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  
  puVar4 = *(undefined1 **)(param_2 + 0x628 + param_1 * 4);
  uVar1 = *puVar4;
  *(undefined1 **)(param_2 + 0x628 + param_1 * 4) = puVar4 + 1;
  uVar2 = puVar4[1];
  *(undefined1 **)(param_2 + 0x628 + param_1 * 4) = puVar4 + 2;
  uVar3 = puVar4[2];
  *(undefined1 **)(param_2 + 0x628 + param_1 * 4) = puVar4 + 3;
  return (uint)CONCAT21(CONCAT11(uVar1,uVar2),uVar3);
}



/* ===== 2110e3e0  FUN_2110e3e0  size=481 ===== */

undefined4 FUN_2110e3e0(void)

{
  char cVar1;
  undefined4 *in_EAX;
  uint uVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint local_c;
  uint *local_8;
  int local_4;
  
  uVar6 = in_EAX[1];
  pcVar5 = (char *)*in_EAX;
  if (3 < uVar6) {
    iVar7 = (int)&DAT_21143e20 - (int)pcVar5;
    do {
      uVar6 = uVar6 - 1;
      local_8 = (uint *)0x4;
      pcVar4 = pcVar5;
LAB_2110e410:
      cVar3 = *pcVar4;
      if (('`' < cVar3) && (cVar3 < '{')) {
        cVar3 = cVar3 + -0x20;
      }
      cVar1 = pcVar4[iVar7];
      if (('`' < cVar1) && (cVar1 < '{')) {
        cVar1 = cVar1 + -0x20;
      }
      if ((cVar1 <= cVar3) && (cVar3 <= cVar1)) {
        if (cVar3 != '\0') goto code_r0x2110e436;
        goto LAB_2110e442;
      }
      pcVar5 = pcVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (3 < uVar6);
  }
  return 2;
code_r0x2110e436:
  pcVar4 = pcVar4 + 1;
  local_8 = (uint *)((int)local_8 + -1);
  if (local_8 == (uint *)0x0) {
LAB_2110e442:
    uVar6 = *(uint *)(pcVar5 + 4);
    uVar2 = (uint)(ushort)(*(ushort *)(pcVar5 + 10) >> 8 | *(ushort *)(pcVar5 + 10) << 8);
    in_EAX[3] = uVar2;
    if (0x40 < uVar2) {
      return 6;
    }
    pcVar4 = pcVar5 + ((uVar6 & 0xff0000 | uVar6 >> 0x10) >> 8 |
                      (uVar6 << 0x10 | uVar6 & 0xff00) << 8) + 8;
    in_EAX[2] = (uint)(ushort)(*(ushort *)(pcVar5 + 8) >> 8 | *(ushort *)(pcVar5 + 8) << 8);
    uVar6 = (uint)(ushort)(*(ushort *)(pcVar5 + 0xc) >> 8 | *(ushort *)(pcVar5 + 0xc) << 8);
    in_EAX[4] = uVar6;
    local_8 = in_EAX + 0x1ea;
    in_EAX[5] = (int)(50000000 / (ulonglong)uVar6);
    in_EAX[0x187] = 0;
    in_EAX[0x189] = in_EAX[3] + -1;
    local_c = 0;
    goto LAB_2110e504;
  }
  goto LAB_2110e410;
LAB_2110e504:
  uVar6 = *(uint *)(pcVar4 + 4);
  local_4 = 4;
  pcVar5 = pcVar4;
  do {
    cVar3 = *pcVar5;
    if (('`' < cVar3) && (cVar3 < '{')) {
      cVar3 = cVar3 + -0x20;
    }
    cVar1 = pcVar5[(int)&DAT_21145958 - (int)pcVar4];
    if (('`' < cVar1) && (cVar1 < '{')) {
      cVar1 = cVar1 + -0x20;
    }
    if ((cVar3 < cVar1) || (cVar1 < cVar3)) goto LAB_2110e5ac;
    if (cVar3 == '\0') break;
    pcVar5 = pcVar5 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  local_8[-0x60] = (uint)(pcVar4 + 8);
  *(undefined1 *)(local_c + 0x728 + (int)in_EAX) = 0;
  *(undefined1 *)(local_c + 0x768 + (int)in_EAX) = 1;
  uVar2 = FUN_2110e2f0();
  local_c = local_c + 1;
  *local_8 = uVar2;
  local_8 = local_8 + 1;
LAB_2110e5ac:
  pcVar4 = pcVar4 + ((uVar6 & 0xff0000 | uVar6 >> 0x10) >> 8 | (uVar6 << 0x10 | uVar6 & 0xff00) << 8
                    ) + 8;
  if ((uint)in_EAX[3] <= local_c) {
    return 0;
  }
  goto LAB_2110e504;
}



/* ===== 2110e5d0  FUN_2110e5d0  size=122 ===== */

char __fastcall FUN_2110e5d0(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_2 + 0x18);
  switch(bVar1 & 0xf0) {
  case 0x80:
    return -0x80;
  case 0x90:
    return (-(*(char *)(param_2 + 0x1a) != '\0') & 0x10U) + 0x80;
  case 0xa0:
    return -0x60;
  case 0xb0:
    return -0x50;
  case 0xc0:
    return -0x40;
  case 0xd0:
    return -0x30;
  case 0xe0:
    return -0x20;
  case 0xf0:
    if ((bVar1 == 0xf0) || (bVar1 == 0xf7)) {
      return -0x10;
    }
    if (bVar1 == 0xff) {
      return -1;
    }
  }
  return '\0';
}



/* ===== 2110e6f0  FUN_2110e6f0  size=474 ===== */

undefined4 __fastcall FUN_2110e6f0(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  byte *pbVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int in_EAX;
  uint uVar8;
  uint uVar9;
  
  pbVar4 = *(byte **)(param_1 + 0x628 + in_EAX * 4);
  bVar1 = *pbVar4;
  if (0x7f < bVar1) {
    *(byte **)(param_1 + 0x628 + in_EAX * 4) = pbVar4 + 1;
    *(byte *)(param_1 + 0x728 + in_EAX) = bVar1;
  }
  if (0x7f < *(byte *)(param_1 + 0x728 + in_EAX)) {
    *(undefined4 *)(param_1 + 0x618) = 0;
    *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_1 + 0x728 + in_EAX);
    *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + 1;
    bVar1 = *(byte *)(param_1 + 0x728 + in_EAX);
    switch(bVar1 & 0xf0) {
    case 0x80:
    case 0x90:
    case 0xa0:
    case 0xb0:
    case 0xe0:
      puVar7 = *(undefined1 **)(param_1 + 0x628 + in_EAX * 4);
      uVar3 = *puVar7;
      *(undefined1 **)(param_1 + 0x628 + in_EAX * 4) = puVar7 + 1;
      *(undefined1 *)(*(int *)(param_1 + 0x618) + 0x18 + param_1) = uVar3;
      *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + 1;
    case 0xc0:
    case 0xd0:
      puVar7 = *(undefined1 **)(param_1 + 0x628 + in_EAX * 4);
      uVar3 = *puVar7;
      *(undefined1 **)(param_1 + 0x628 + in_EAX * 4) = puVar7 + 1;
      *(undefined1 *)(*(int *)(param_1 + 0x618) + 0x18 + param_1) = uVar3;
      *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + 1;
      break;
    case 0xf0:
      if ((bVar1 != 0xf0) && (bVar1 != 0xf7)) {
        if (bVar1 != 0xff) {
          return 4;
        }
        pcVar5 = *(char **)(param_1 + 0x628 + in_EAX * 4);
        cVar2 = *pcVar5;
        *(char **)(param_1 + 0x628 + in_EAX * 4) = pcVar5 + 1;
        *(char *)(*(int *)(param_1 + 0x618) + 0x18 + param_1) = cVar2;
        *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + 1;
        if (cVar2 == '/') {
          *(undefined1 *)(param_1 + 0x768 + in_EAX) = 0;
        }
        else if (cVar2 == 'Q') {
          uVar6 = *(undefined4 *)(param_1 + 0x628 + in_EAX * 4);
          FUN_2110e2f0();
          uVar8 = FUN_2110e3a0(in_EAX,param_1);
          *(uint *)(param_1 + 0x14) = (uVar8 * 100) / *(uint *)(param_1 + 0x10);
          *(undefined4 *)(param_1 + 0x628 + in_EAX * 4) = uVar6;
        }
      }
      uVar8 = FUN_2110e2f0();
      uVar9 = FUN_2110e330((undefined4 *)(*(int *)(param_1 + 0x618) + 0x18 + param_1));
      *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + uVar9;
      uVar9 = 0;
      if (uVar8 != 0) {
        do {
          if (0x5ff < *(uint *)(param_1 + 0x618)) {
            return 3;
          }
          puVar7 = *(undefined1 **)(param_1 + 0x628 + in_EAX * 4);
          uVar3 = *puVar7;
          *(undefined1 **)(param_1 + 0x628 + in_EAX * 4) = puVar7 + 1;
          *(undefined1 *)(*(int *)(param_1 + 0x618) + 0x18 + param_1) = uVar3;
          uVar9 = uVar9 + 1;
          *(int *)(param_1 + 0x618) = *(int *)(param_1 + 0x618) + 1;
        } while (uVar9 < uVar8);
      }
    }
    uVar8 = FUN_2110e2f0();
    *(uint *)(param_1 + 0x7a8 + in_EAX * 4) = uVar8;
    *(uint *)(param_1 + 0x620) = *(byte *)(param_1 + 0x18) & 0xf;
    return 0;
  }
  return 5;
}



/* ===== 2110e950  FUN_2110e950  size=145 ===== */

undefined4 __fastcall FUN_2110e950(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  
  iVar4 = *(int *)(param_1 + 0x624);
  iVar1 = *(int *)(param_1 + 0xc);
  iVar3 = -1;
  uVar7 = 0xffffffff;
  iVar5 = iVar1;
  do {
    if ((*(char *)(param_1 + 0x768 + iVar4) != '\0') &&
       (uVar2 = *(uint *)(param_1 + 0x7a8 + iVar4 * 4), uVar2 <= uVar7)) {
      iVar3 = iVar4;
      uVar7 = uVar2;
    }
    if (iVar4 == 0) {
      iVar4 = iVar1;
    }
    iVar4 = iVar4 + -1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  if (iVar3 == -1) {
    return 0;
  }
  iVar4 = 0;
  *(int *)(param_1 + 0x624) = iVar3;
  *(uint *)(param_1 + 0x61c) = uVar7;
  if (0 < iVar1) {
    piVar6 = (int *)(param_1 + 0x7a8);
    do {
      if (*(char *)(param_1 + 0x768 + iVar4) != '\0') {
        *piVar6 = *piVar6 - uVar7;
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xc));
  }
  iVar4 = 0;
  FUN_2110e6f0(param_1);
  FUN_2110def0(iVar4);
  return 1;
}



/* ===== 2110e9f0  FUN_2110e9f0  size=169 ===== */

undefined4 FUN_2110e9f0(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_ESI;
  
  *(undefined8 *)(unaff_ESI + 1) = 0;
  *(undefined2 *)(unaff_ESI + 0x6a) = 0;
  *(undefined2 *)(unaff_ESI + 0x16b) = 0;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  puVar3 = unaff_ESI + 0x59;
  *unaff_ESI = (int)(100000000 / (ulonglong)(uint)unaff_ESI[0x69]);
  unaff_ESI[5] = 0xffffffff;
  unaff_ESI[6] = 0xffffffff;
  unaff_ESI[7] = 0xffffffff;
  unaff_ESI[8] = 0xffffffff;
  unaff_ESI[9] = 0xffffffff;
  unaff_ESI[10] = 0xffffffff;
  unaff_ESI[0xb] = 0xffffffff;
  unaff_ESI[0xc] = 0xffffffff;
  uVar1 = 0;
  do {
    *puVar3 = 0;
    *(undefined1 *)((int)unaff_ESI + uVar1 + 0x154) = 0;
    uVar1 = uVar1 + 1;
    puVar3 = puVar3 + 1;
  } while (uVar1 < 0x10);
  unaff_ESI[0x62] = 0x7f;
  uVar2 = _AIL_mem_alloc_lock_4(unaff_ESI[0x216d]);
  unaff_ESI[0x216f] = uVar2;
  FUN_2110def0(2);
  unaff_ESI[0x2170] = unaff_ESI[0x216f];
  unaff_ESI[0x216c] = 0;
  return 0;
}



/* ===== 2110eaa0  FUN_2110eaa0  size=133 ===== */

void __fastcall FUN_2110eaa0(int *param_1)

{
  double dVar1;
  double dVar2;
  int in_EAX;
  
  dVar1 = (double)*(int *)(in_EAX + 0x61c);
  if (*(int *)(in_EAX + 0x61c) < 0) {
    dVar1 = dVar1 + 4294967296.0;
  }
  dVar2 = (double)*(int *)(in_EAX + 0x14);
  if (*(int *)(in_EAX + 0x14) < 0) {
    dVar2 = dVar2 + 4294967296.0;
  }
  dVar1 = dVar2 * dVar1 + *(double *)(param_1 + 1);
  *(double *)(param_1 + 1) = dVar1;
  dVar2 = (double)*param_1;
  if (*param_1 < 0) {
    dVar2 = dVar2 + 4294967296.0;
  }
  if (dVar2 <= dVar1) {
    do {
      *(double *)(param_1 + 1) = *(double *)(param_1 + 1) - dVar2;
      param_1[3] = param_1[3] + 1;
      param_1[4] = param_1[4] + 1;
      dVar1 = (double)*param_1;
      if (*param_1 < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
    } while (dVar1 < *(double *)(param_1 + 1) != (dVar1 == *(double *)(param_1 + 1)));
  }
  return;
}



/* ===== 2110eb30  FUN_2110eb30  size=98 ===== */

void FUN_2110eb30(void)

{
  int in_EAX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_EAX + 0x10);
  while (0x7f < uVar1) {
    **(undefined1 **)(in_EAX + 0x85c0) = 0x7f;
    *(int *)(in_EAX + 0x85c0) = *(int *)(in_EAX + 0x85c0) + 1;
    *(int *)(in_EAX + 0x85b0) = *(int *)(in_EAX + 0x85b0) + 1;
    uVar1 = *(int *)(in_EAX + 0x10) - 0x7f;
    *(uint *)(in_EAX + 0x10) = uVar1;
  }
  if (*(int *)(in_EAX + 0x10) != 0) {
    **(undefined1 **)(in_EAX + 0x85c0) = (char)*(int *)(in_EAX + 0x10);
    *(int *)(in_EAX + 0x85c0) = *(int *)(in_EAX + 0x85c0) + 1;
    *(int *)(in_EAX + 0x85b0) = *(int *)(in_EAX + 0x85b0) + 1;
  }
  *(undefined4 *)(in_EAX + 0x10) = 0;
  return;
}



/* ===== 2110eba0  FUN_2110eba0  size=83 ===== */

void FUN_2110eba0(void)

{
  int in_EAX;
  uint uVar1;
  int unaff_ESI;
  
  if (*(int *)(in_EAX + 0x10) != 0) {
    in_EAX = FUN_2110eb30();
  }
  uVar1 = 0;
  if (*(int *)(unaff_ESI + 0x618) != 0) {
    do {
      **(undefined1 **)(in_EAX + 0x85c0) = *(undefined1 *)(unaff_ESI + 0x18 + uVar1);
      *(int *)(in_EAX + 0x85c0) = *(int *)(in_EAX + 0x85c0) + 1;
      *(int *)(in_EAX + 0x85b0) = *(int *)(in_EAX + 0x85b0) + 1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(unaff_ESI + 0x618));
  }
  return;
}



/* ===== 2110ec00  FUN_2110ec00  size=106 ===== */

undefined4 __fastcall FUN_2110ec00(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  int unaff_EBX;
  uint uVar3;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x1a8);
  if (0x7f < uVar1) {
    return 10;
  }
  uVar3 = 0;
  if (uVar1 != 0) {
    puVar2 = (ushort *)(param_1 + 0x1ac);
    do {
      if (*puVar2 == (ushort)*(byte *)(unaff_EBX + 0x1a)) {
        return 0xc;
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 4;
    } while (uVar3 < uVar1);
  }
  *(int *)(param_1 + 0x1b0 + uVar1 * 8) = *(int *)(param_1 + 0x85c0) - *(int *)(param_1 + 0x85bc);
  *(ushort *)(param_1 + 0x1ac + uVar1 * 8) = (ushort)*(byte *)(unaff_EBX + 0x1a);
  *(short *)(param_1 + 0x1a8) = *(short *)(param_1 + 0x1a8) + 1;
  return 0;
}



/* ===== 2110ec70  FUN_2110ec70  size=256 ===== */

undefined4 __thiscall FUN_2110ec70(void *this,int param_1)

{
  char cVar1;
  undefined3 extraout_var;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int extraout_EDX;
  int iVar6;
  uint uVar7;
  int unaff_EDI;
  int iVar2;
  
  iVar6 = *(int *)(param_1 + 0x620);
  uVar7 = (uint)*(ushort *)(unaff_EDI + 0x5ac);
  if (0x3fff < uVar7) {
    return 0xb;
  }
  cVar1 = FUN_2110e5d0(this,param_1);
  iVar2 = CONCAT31(extraout_var,cVar1);
  if (iVar2 == 0x90) {
    uVar5 = *(uint *)(unaff_EDI + 0x164 + iVar6 * 4);
    uVar4 = 0;
    iVar6 = extraout_EDX;
    if (uVar7 != 0) {
      pcVar3 = (char *)(unaff_EDI + 0x5ae);
      iVar6 = extraout_EDX;
      do {
        if (((byte)pcVar3[1] == uVar5) && (iVar6 = param_1, *pcVar3 == *(char *)(param_1 + 0x19)))
        break;
        uVar4 = uVar4 + 1;
        pcVar3 = pcVar3 + 2;
      } while (uVar4 < uVar7);
    }
    if (uVar4 == uVar7) {
      *(char *)(unaff_EDI + 0x5af + uVar7 * 2) = (char)uVar5;
      *(undefined1 *)(unaff_EDI + 0x5ae + uVar7 * 2) = *(undefined1 *)(iVar6 + 0x19);
      *(short *)(unaff_EDI + 0x5ac) = *(short *)(unaff_EDI + 0x5ac) + 1;
    }
  }
  else if (iVar2 == 0xb0) {
    if (*(char *)(extraout_EDX + 0x19) == 'r') {
      *(undefined1 *)(unaff_EDI + 0x154 + iVar6) = *(undefined1 *)(extraout_EDX + 0x1a);
      return 0;
    }
  }
  else if (iVar2 == 0xc0) {
    uVar5 = 0;
    if (uVar7 != 0) {
      pcVar3 = (char *)(unaff_EDI + 0x5ae);
      do {
        if ((pcVar3[1] == *(char *)(unaff_EDI + 0x154 + iVar6)) &&
           (*pcVar3 == *(char *)(extraout_EDX + 0x19))) break;
        uVar5 = uVar5 + 1;
        pcVar3 = pcVar3 + 2;
      } while (uVar5 < uVar7);
    }
    if (uVar5 == uVar7) {
      *(undefined1 *)(unaff_EDI + 0x5af + uVar7 * 2) = *(undefined1 *)(unaff_EDI + 0x154 + iVar6);
      *(undefined1 *)(unaff_EDI + 0x5ae + uVar7 * 2) = *(undefined1 *)(extraout_EDX + 0x19);
      *(short *)(unaff_EDI + 0x5ac) = *(short *)(unaff_EDI + 0x5ac) + 1;
      return 0;
    }
  }
  return 0;
}



/* ===== 2110ed70  FUN_2110ed70  size=383 ===== */

void FUN_2110ed70(void)

{
  char cVar1;
  uint uVar2;
  void *_Src;
  int iVar3;
  int in_EAX;
  uint uVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  int unaff_ESI;
  int *piVar8;
  int local_18;
  uint local_14;
  
  cVar1 = *(char *)(in_EAX + 0x19);
  uVar2 = *(uint *)(in_EAX + 0x620);
  piVar8 = (int *)(unaff_ESI + 0xd4);
  local_14 = 0;
  do {
    if ((*(byte *)(unaff_ESI + 0x14 + local_14) == uVar2) &&
       (*(char *)(local_14 + 0x34 + unaff_ESI) == cVar1)) {
      *(undefined1 *)(unaff_ESI + 0x14 + local_14) = 0xff;
      uVar4 = *(int *)(unaff_ESI + 0xc) - piVar8[-0x20];
      iVar3 = 0;
      do {
        iVar6 = iVar3;
        uVar4 = uVar4 >> 7;
        iVar3 = iVar6 + 1;
      } while (uVar4 != 0);
      if (iVar6 != 0) {
        _Src = (void *)*piVar8;
        _memmove((void *)((int)_Src + iVar6),_Src,*(int *)(unaff_ESI + 0x85c0) - (int)_Src);
        *(int *)(unaff_ESI + 0x85b0) = *(int *)(unaff_ESI + 0x85b0) + iVar6;
        *(int *)(unaff_ESI + 0x85c0) = *(int *)(unaff_ESI + 0x85c0) + iVar6;
        pcVar7 = (char *)(unaff_ESI + 0x15);
        piVar5 = (int *)(unaff_ESI + 0xd8);
        local_18 = 8;
        do {
          if ((pcVar7[-1] != -1) && (-1 < piVar5[-1] - (int)_Src)) {
            piVar5[-1] = piVar5[-1] + iVar6;
          }
          if ((*pcVar7 != -1) && (-1 < *piVar5 - (int)_Src)) {
            *piVar5 = *piVar5 + iVar6;
          }
          if ((pcVar7[1] != -1) && (-1 < piVar5[1] - (int)_Src)) {
            piVar5[1] = piVar5[1] + iVar6;
          }
          if ((pcVar7[2] != -1) && (-1 < piVar5[2] - (int)_Src)) {
            piVar5[2] = piVar5[2] + iVar6;
          }
          piVar5 = piVar5 + 4;
          pcVar7 = pcVar7 + 4;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
        uVar4 = 0;
        if (*(short *)(unaff_ESI + 0x1a8) != 0) {
          piVar5 = (int *)(unaff_ESI + 0x1b0);
          do {
            if (-1 < (*piVar5 - (int)_Src) + *(int *)(unaff_ESI + 0x85bc)) {
              *piVar5 = *piVar5 + iVar6;
            }
            uVar4 = uVar4 + 1;
            piVar5 = piVar5 + 2;
          } while (uVar4 < *(ushort *)(unaff_ESI + 0x1a8));
        }
      }
      FUN_2110e330((undefined4 *)(*piVar8 + -1));
    }
    local_14 = local_14 + 1;
    piVar8 = piVar8 + 1;
  } while (local_14 < 0x20);
  return;
}



/* ===== 2110ef00  FUN_2110ef00  size=110 ===== */

undefined4 __fastcall FUN_2110ef00(int param_1)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (*(char *)(in_EAX + 0x14 + uVar2) == -1) {
      iVar1 = FUN_2110eba0();
      **(undefined1 **)(iVar1 + 0x85c0) = 0;
      *(int *)(iVar1 + 0x85c0) = *(int *)(iVar1 + 0x85c0) + 1;
      *(int *)(iVar1 + 0x85b0) = *(int *)(iVar1 + 0x85b0) + 1;
      *(undefined1 *)(uVar2 + 0x14 + iVar1) = *(undefined1 *)(param_1 + 0x620);
      *(undefined1 *)(uVar2 + 0x34 + iVar1) = *(undefined1 *)(param_1 + 0x19);
      *(undefined4 *)(iVar1 + 0x54 + uVar2 * 4) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(iVar1 + 0xd4 + uVar2 * 4) = *(undefined4 *)(iVar1 + 0x85c0);
      return 0;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x20);
  return 1;
}



/* ===== 2110ef70  FUN_2110ef70  size=146 ===== */

bool FUN_2110ef70(void)

{
  short *psVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int unaff_EDI;
  uint local_28 [2];
  undefined *local_20;
  ushort *local_1c;
  uint local_14 [2];
  undefined *local_c;
  short *local_8;
  
  local_1c = (ushort *)(unaff_EDI + 0x5ac);
  local_28[0] = (uint)*local_1c * 2 + 2;
  psVar1 = (short *)(unaff_EDI + 0x1a8);
  local_14[0] = (uint)*(ushort *)(unaff_EDI + 0x1a8) * 8 + 4;
  local_20 = &DAT_2114851c;
  local_c = &DAT_21148514;
  local_8 = psVar1;
  if ((*local_1c != 0) && (bVar2 = FUN_2110e0e0(local_28), CONCAT31(extraout_var,bVar2) == 0)) {
    return true;
  }
  if ((*psVar1 != 0) && (bVar2 = FUN_2110e0e0(local_14), CONCAT31(extraout_var_00,bVar2) == 0)) {
    return true;
  }
  bVar2 = FUN_2110e0e0((uint *)(unaff_EDI + 0x85b0));
  return (bool)('\x01' - (CONCAT31(extraout_var_01,bVar2) != 0));
}



/* ===== 2110f010  FUN_2110f010  size=754 ===== */

void __cdecl FUN_2110f010(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  void *this;
  void *this_00;
  undefined4 unaff_ESI;
  void *unaff_EDI;
  undefined4 *puVar7;
  undefined4 local_4c [16];
  int *local_c;
  undefined4 *local_8;
  
  puVar4 = (undefined4 *)_AIL_mem_alloc_lock_4(0x8a8);
  local_8 = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    local_c = (int *)_AIL_mem_alloc_lock_4(0x85c4);
    if (local_c != (int *)0x0) {
      puVar4 = &DAT_21157278;
      puVar7 = local_4c;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      iVar6 = __setjmp3(&DAT_21157278,0,unaff_EDI,unaff_ESI);
      puVar4 = local_8;
      if (iVar6 != 0) {
        _AIL_mem_free_lock_4((int)local_8);
        _AIL_mem_free_lock_4((int)local_c);
        puVar4 = local_4c;
        puVar7 = &DAT_21157278;
        for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar7 = puVar7 + 1;
        }
                    /* WARNING: Subroutine does not return */
        _longjmp(&DAT_21157278,1);
      }
      local_8[1] = param_2;
      *local_8 = param_1;
      iVar6 = 0;
      FUN_2110e3e0();
      FUN_2110def0(iVar6);
      piVar2 = local_c;
      local_c[0x216d] = 0x40000;
      local_c[0x216e] = (int)&DAT_2114850c;
      local_c[0x69] = param_4;
      FUN_2110e9f0();
      iVar6 = FUN_2110e950((int)puVar4);
      while (iVar6 != 0) {
        if ((uint)(piVar2[0x216d] - piVar2[0x216c]) < 0x610) goto LAB_2110f043;
        FUN_2110eaa0(piVar2);
        cVar3 = FUN_2110e5d0(extraout_ECX,(int)puVar4);
        uVar5 = CONCAT31(extraout_var,cVar3);
        if (uVar5 < 0xb1) {
          if (uVar5 == 0xb0) {
            FUN_2110eba0();
            if (*(char *)((int)puVar4 + 0x19) == 'r') {
              iVar6 = 0;
              FUN_2110ec70(this_00,(int)puVar4);
              FUN_2110def0(iVar6);
            }
            else if (*(char *)((int)puVar4 + 0x19) == 'x') {
              iVar6 = 0;
              FUN_2110ec00((int)piVar2);
              FUN_2110def0(iVar6);
              puVar4 = local_8;
            }
          }
          else if (uVar5 != 0) {
            if (uVar5 == 0x80) {
              FUN_2110ed70();
            }
            else {
              if (uVar5 != 0x90) goto LAB_2110f219;
              if ((void *)piVar2[puVar4[0x188] + 0x59] != (void *)0x0) {
                iVar6 = 0;
                FUN_2110ec70((void *)piVar2[puVar4[0x188] + 0x59],(int)puVar4);
                FUN_2110def0(iVar6);
              }
              iVar6 = FUN_2110ef00((int)puVar4);
              if ((iVar6 != 0) &&
                 (_AIL_set_error_4("Too many simultaneous notes in file."), DAT_211572b8 == 0))
              goto LAB_2110f04d;
            }
          }
        }
        else {
          if (uVar5 == 0xc0) {
            iVar6 = 0;
            FUN_2110ec70(this,(int)puVar4);
            FUN_2110def0(iVar6);
          }
          else if (((uVar5 == 0xff) && (bVar1 = *(byte *)((int)puVar4 + 0x19), 2 < bVar1)) &&
                  ((bVar1 < 5 || (bVar1 == 0x2f)))) goto LAB_2110f222;
LAB_2110f219:
          FUN_2110eba0();
        }
LAB_2110f222:
        iVar6 = FUN_2110e950((int)puVar4);
      }
      FUN_2110eb30();
      *(undefined1 *)piVar2[0x2170] = 0xff;
      iVar6 = piVar2[0x2170];
      piVar2[0x2170] = iVar6 + 1;
      piVar2[0x216c] = piVar2[0x216c] + 1;
      *(undefined1 *)(iVar6 + 1) = 0x2f;
      iVar6 = piVar2[0x2170];
      piVar2[0x2170] = iVar6 + 1;
      piVar2[0x216c] = piVar2[0x216c] + 1;
      *(undefined1 *)(iVar6 + 1) = 0;
      piVar2[0x216c] = piVar2[0x216c] + 1;
      piVar2[0x2170] = piVar2[0x2170] + 1;
      uVar5 = 0;
      do {
        if (*(char *)((int)piVar2 + uVar5 + 0x14) != -1) break;
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x20);
      FUN_2110def0(0);
      iVar6 = 6;
      FUN_2110ef70();
      FUN_2110def0(iVar6);
      _AIL_mem_free_lock_4(piVar2[0x216f]);
      _AIL_mem_free_lock_4((int)local_8);
      _AIL_mem_free_lock_4((int)piVar2);
      puVar4 = local_4c;
      puVar7 = &DAT_21157278;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      return;
    }
    _AIL_mem_free_lock_4((int)puVar4);
  }
LAB_2110f043:
  _AIL_set_error_4("Out of memory.");
LAB_2110f04d:
                    /* WARNING: Subroutine does not return */
  _longjmp(&DAT_21157278,1);
}



/* ===== 2110f310  FUN_2110f310  size=472 ===== */

/* WARNING: Removing unreachable block (ram,0x2110f33a) */
/* WARNING: Removing unreachable block (ram,0x2110f340) */
/* WARNING: Removing unreachable block (ram,0x2110f354) */
/* WARNING: Removing unreachable block (ram,0x2110f364) */
/* WARNING: Removing unreachable block (ram,0x2110f366) */
/* WARNING: Removing unreachable block (ram,0x2110f37a) */

undefined4
FUN_2110f310(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            uint param_5)

{
  int iVar1;
  int *this;
  int *piVar2;
  undefined4 uVar3;
  void *this_00;
  void *this_01;
  void *this_02;
  void *this_03;
  void *this_04;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *pvVar4;
  undefined4 unaff_ESI;
  void *unaff_EDI;
  uint uVar5;
  int local_28;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  uVar5 = 0;
  iVar1 = __setjmp3(&DAT_21157278,0,unaff_EDI,unaff_ESI);
  if (iVar1 != 0) {
    return 0;
  }
  DAT_211572b8 = param_5 >> 1 & 1;
  this = FUN_21109de0();
  piVar2 = FUN_21109de0();
  FUN_21109f90(this_00,(undefined4 *)&DAT_21148504);
  local_8[0] = 0;
  FUN_21109f90(this_01,(undefined4 *)local_8);
  local_c[0] = 0;
  FUN_21109f90(local_c,(undefined4 *)local_c);
  local_10[0] = 0;
  FUN_21109f90(this_02,(undefined4 *)local_10);
  local_14[0] = 2;
  FUN_21109f90(this_03,(undefined4 *)local_14);
  local_18[0] = 1;
  FUN_21109f90(local_18,(undefined4 *)local_18);
  local_1c[0] = 0;
  FUN_21109f90(this_04,(undefined4 *)local_1c);
  FUN_2110e1a0(this,piVar2);
  pvVar4 = extraout_ECX;
  if (piVar2 != (int *)0x0) {
    do {
      _AIL_mem_free_lock_4(piVar2[uVar5]);
      uVar5 = uVar5 + 1;
    } while (uVar5 <= (uint)piVar2[0x404]);
    _AIL_mem_free_lock_4((int)piVar2);
    pvVar4 = extraout_ECX_00;
  }
  FUN_2110dfe0(pvVar4);
  uVar5 = 0;
  if (this == (int *)0x0) {
    local_28 = 0;
  }
  else {
    local_28 = this[0x402];
  }
  piVar2 = FUN_21109de0();
  FUN_2110f010(param_1,param_2,piVar2,DAT_2115666c);
  FUN_2110e1a0(this,piVar2);
  if (piVar2 != (int *)0x0) {
    do {
      _AIL_mem_free_lock_4(piVar2[uVar5]);
      uVar5 = uVar5 + 1;
    } while (uVar5 <= (uint)piVar2[0x404]);
    _AIL_mem_free_lock_4((int)piVar2);
  }
  FUN_2110e040(local_28);
  uVar3 = FUN_21109e60(param_3);
  return uVar3;
}



/* ===== 2110f530  FUN_2110f530  size=812 ===== */

undefined4 * FUN_2110f530(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  LPCSTR in_EAX;
  undefined4 *puVar1;
  FARPROC pFVar2;
  uint uVar3;
  int iVar4;
  HMODULE hModule;
  undefined4 *puVar5;
  char *pcVar6;
  
  if (in_EAX == (LPCSTR)0x0) {
    hModule = (HMODULE)0x0;
  }
  else {
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    hModule = LoadLibraryA(in_EAX);
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    if (hModule < (HMODULE)0x21) {
      _AIL_set_error_4("Error loading DLS library.");
      return (undefined4 *)0x0;
    }
  }
  puVar1 = (undefined4 *)_AIL_mem_alloc_lock_4(0x58);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar5 = puVar1;
  for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar1[0x12] = param_1;
  puVar1[0x13] = param_2;
  puVar1[0x15] = hModule;
  if (hModule == (HMODULE)0x0) {
    puVar1[2] = DLSMSSOpen;
    puVar1[3] = 0;
    puVar1[4] = DLSClose;
    puVar1[5] = DLSLoadFile;
    puVar1[6] = DLSLoadMemFile;
    puVar1[7] = DLSUnloadFile;
    puVar1[8] = DLSUnloadAll;
    puVar1[9] = DLSGetInfo;
    puVar1[10] = DLSCompactMemory;
    puVar1[0xb] = DLSSetAttribute;
  }
  else {
    pFVar2 = GetProcAddress(hModule,"DLSMSSOpen");
    puVar1[2] = pFVar2;
    pFVar2 = GetProcAddress(hModule,"DLSOpen");
    puVar1[3] = pFVar2;
    pFVar2 = GetProcAddress(hModule,"DLSClose");
    puVar1[4] = pFVar2;
    pFVar2 = GetProcAddress(hModule,"DLSLoadFile");
    puVar1[5] = pFVar2;
    pFVar2 = GetProcAddress(hModule,"DLSLoadMemFile");
    puVar1[6] = pFVar2;
    pFVar2 = GetProcAddress(hModule,"DLSUnloadFile");
    puVar1[7] = pFVar2;
    pFVar2 = GetProcAddress(hModule,"DLSUnloadAll");
    puVar1[8] = pFVar2;
    pFVar2 = GetProcAddress(hModule,"DLSGetInfo");
    puVar1[9] = pFVar2;
    pFVar2 = GetProcAddress(hModule,"DLSCompactMemory");
    puVar1[10] = pFVar2;
    pFVar2 = GetProcAddress(hModule,"DLSSetAttribute");
    puVar1[0xb] = pFVar2;
  }
  if (puVar1[2] == 0) {
    if ((code *)puVar1[3] == (code *)0x0) {
      pcVar6 = "DLS library functions not found - probably not a DLS DLL.";
    }
    else {
      iVar4 = (*(code *)puVar1[3])(puVar1 + 0xc,0);
      if (iVar4 == 0) {
        return puVar1;
      }
      pcVar6 = "DLSOpen call failed.";
    }
  }
  else {
    if ((param_1 != 0) && (param_2 != 0)) {
      uVar3 = (uint)(param_4 == 0x10) | (param_5 != 2) - 1 & 2;
      puVar1[0xd] = uVar3;
      iVar4 = _AIL_minimum_sample_buffer_size_12(param_2,param_3,uVar3);
      puVar1[0xe] = iVar4;
      iVar4 = _AIL_mem_alloc_lock_4(iVar4);
      puVar1[0xf] = iVar4;
      if (iVar4 != 0) {
        iVar4 = _AIL_mem_alloc_lock_4(puVar1[0xe]);
        puVar1[0x10] = iVar4;
        if (iVar4 == 0) {
          _AIL_mem_free_lock_4(puVar1[0xf]);
        }
        else {
          iVar4 = _AIL_allocate_sample_handle_4(param_2);
          puVar1[0x11] = iVar4;
          if (iVar4 == 0) {
            pcVar6 = "Unable to allocate a sample handle.";
          }
          else {
            _AIL_init_sample_4(iVar4);
            _AIL_set_sample_type_12(puVar1[0x11],puVar1[0xd],puVar1[0xd] & 1);
            _AIL_set_sample_playback_rate_8(puVar1[0x11],param_3);
            if (DAT_21156710 != 0) {
              ReleaseMutex(DAT_21159230);
            }
            iVar4 = (*(code *)puVar1[2])
                              (puVar1 + 0xc,0,param_1,puVar1[0xd],param_3,puVar1[0xe],puVar1,
                               &LAB_2110f4f0,&LAB_2110f500,&LAB_2110f510);
            if (iVar4 == 0) {
              if (DAT_21156710 == 0) {
                return puVar1;
              }
              while (DAT_21159230 == (HANDLE)0x0) {
                DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
              }
              WaitForSingleObject(DAT_21159230,0xffffffff);
              return puVar1;
            }
            if (DAT_21156710 != 0) {
              while (DAT_21159230 == (HANDLE)0x0) {
                DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
              }
              WaitForSingleObject(DAT_21159230,0xffffffff);
            }
            pcVar6 = "DLSMSSOpen call failed.";
          }
          _AIL_set_error_4(pcVar6);
          _AIL_mem_free_lock_4(puVar1[0xf]);
          _AIL_mem_free_lock_4(puVar1[0x10]);
        }
      }
      goto LAB_2110f842;
    }
    pcVar6 = "Trying to use the MSS DLS library with a null driver.";
  }
  _AIL_set_error_4(pcVar6);
LAB_2110f842:
  if (hModule != (HMODULE)0x0) {
    FreeLibrary(hModule);
  }
  _AIL_mem_free_lock_4((int)puVar1);
  return (undefined4 *)0x0;
}



/* ===== 2110f860  FUN_2110f860  size=360 ===== */

void FUN_2110f860(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_EBX;
  undefined4 *puVar3;
  bool bVar4;
  
  if (unaff_EBX != (undefined4 *)0x0) {
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    (*(code *)unaff_EBX[4])(unaff_EBX[0xc],param_1);
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
    if (unaff_EBX[0x15] != 0) {
      if (DAT_21156710 != 0) {
        ReleaseMutex(DAT_21159230);
      }
      FreeLibrary((HMODULE)unaff_EBX[0x15]);
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
      }
    }
    if (unaff_EBX[0x11] != 0) {
      _AIL_release_sample_handle_4(unaff_EBX[0x11]);
    }
    if (unaff_EBX[0xf] != 0) {
      _AIL_mem_free_lock_4(unaff_EBX[0xf]);
    }
    if (unaff_EBX[0x10] != 0) {
      _AIL_mem_free_lock_4(unaff_EBX[0x10]);
    }
    puVar3 = (undefined4 *)unaff_EBX[0x14];
    while (puVar3 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)puVar3[1];
      DAT_2115922c = DAT_2115922c + 1;
      *puVar3 = 0;
      bVar4 = DAT_21159224 != 0;
      puVar3[1] = 0;
      if (((bVar4) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)))) &&
         (iVar2 = FUN_21112290(), iVar2 != 0)) {
        _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",puVar3);
      }
      (*(code *)PTR_FUN_21155bb4)(puVar3);
      DAT_2115922c = DAT_2115922c + -1;
      puVar3 = puVar1;
    }
    puVar3 = unaff_EBX;
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _AIL_mem_free_lock_4((int)unaff_EBX);
    return;
  }
  return;
}



/* ===== 2110f9d0  FUN_2110f9d0  size=441 ===== */

uint * FUN_2110f9d0(int *param_1,uint param_2)

{
  char *pcVar1;
  int in_EAX;
  int iVar2;
  uint *puVar3;
  char *pcVar4;
  undefined4 local_10c;
  CHAR local_108 [8];
  char local_100 [120];
  _OFSTRUCT local_88;
  
  if ((in_EAX != 0) && (param_1 != (int *)0x0)) {
    if (*(code **)(in_EAX + 0x18) == (code *)0x0) {
      if (*param_1 == 0x46464952) {
        iVar2 = param_1[1];
        GetTempPathA(0x7f,local_108);
        pcVar1 = (char *)((int)&local_10c + 3);
        do {
          pcVar4 = pcVar1;
          pcVar1 = pcVar4 + 1;
        } while (pcVar4[1] != '\0');
        builtin_strncpy(pcVar4 + 1,"temp.dls",9);
        if (DAT_21156710 != 0) {
          ReleaseMutex(DAT_21159230);
        }
        iVar2 = _AIL_file_write_12(local_108,param_1,iVar2 + 8);
        if (iVar2 == 0) {
          _AIL_set_error_4("Could not write temporary DLS file.");
          if (DAT_21156710 != 0) {
            while (DAT_21159230 == (HANDLE)0x0) {
              DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
            }
            WaitForSingleObject(DAT_21159230,0xffffffff);
          }
          return (uint *)0x0;
        }
        puVar3 = _AIL_DLS_load_file_12(in_EAX,(int)local_108,param_2);
        OpenFile(local_108,&local_88,0x200);
        if (DAT_21156710 != 0) {
          while (DAT_21159230 == (HANDLE)0x0) {
            DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
          }
          WaitForSingleObject(DAT_21159230,0xffffffff);
        }
        return puVar3;
      }
    }
    else {
      iVar2 = (**(code **)(in_EAX + 0x18))
                        (*(undefined4 *)(in_EAX + 0x30),param_2 | 1,&local_10c,param_1);
      if (iVar2 == 0) {
        puVar3 = (uint *)_AIL_mem_alloc_lock_4(8);
        if (puVar3 == (uint *)0x0) {
          return (uint *)0x0;
        }
        *puVar3 = 0;
        puVar3[1] = 0;
        *puVar3 = local_10c;
        puVar3[1] = *(uint *)(in_EAX + 0x50);
        *(uint **)(in_EAX + 0x50) = puVar3;
        return puVar3;
      }
    }
    _AIL_set_error_4("Unable to load DLS memory file.");
  }
  return (uint *)0x0;
}



/* ===== 2110fb90  FUN_2110fb90  size=483 ===== */

void FUN_2110fb90(void)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  int iVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  bool bVar4;
  
  if (unaff_EBX == 0) {
    return;
  }
  if (in_EAX == (undefined4 *)0x0) {
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    if (*(code **)(unaff_EBX + 0x20) != (code *)0x0) {
      (**(code **)(unaff_EBX + 0x20))(*(undefined4 *)(unaff_EBX + 0x30),1);
    }
    if (DAT_21156710 == 0) goto LAB_2110fc5a;
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
  }
  else {
    if (in_EAX != (undefined4 *)0xffffffff) {
      puVar3 = *(undefined4 **)(unaff_EBX + 0x50);
      if (puVar3 == (undefined4 *)0x0) {
        return;
      }
      if (puVar3 == in_EAX) {
        *(undefined4 *)(unaff_EBX + 0x50) = in_EAX[1];
      }
      else {
        do {
          puVar1 = (undefined4 *)puVar3[1];
          if (puVar1 == in_EAX) {
            puVar3[1] = *(undefined4 *)(puVar3[1] + 4);
            break;
          }
          puVar3 = puVar1;
        } while (puVar1 != (undefined4 *)0x0);
      }
      if (DAT_21156710 != 0) {
        ReleaseMutex(DAT_21159230);
      }
      if (*(code **)(unaff_EBX + 0x1c) != (code *)0x0) {
        (**(code **)(unaff_EBX + 0x1c))(*(undefined4 *)(unaff_EBX + 0x30),*in_EAX);
      }
      if (DAT_21156710 != 0) {
        while (DAT_21159230 == (HANDLE)0x0) {
          DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
        }
        WaitForSingleObject(DAT_21159230,0xffffffff);
      }
      *in_EAX = 0;
      in_EAX[1] = 0;
      _AIL_mem_free_lock_4((int)in_EAX);
      return;
    }
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    if (*(code **)(unaff_EBX + 0x20) != (code *)0x0) {
      (**(code **)(unaff_EBX + 0x20))(*(undefined4 *)(unaff_EBX + 0x30),0);
    }
    if (DAT_21156710 == 0) goto LAB_2110fc5a;
    while (DAT_21159230 == (HANDLE)0x0) {
      DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
    }
  }
  WaitForSingleObject(DAT_21159230,0xffffffff);
LAB_2110fc5a:
  puVar3 = *(undefined4 **)(unaff_EBX + 0x50);
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  do {
    puVar1 = (undefined4 *)puVar3[1];
    DAT_2115922c = DAT_2115922c + 1;
    *puVar3 = 0;
    bVar4 = DAT_21159224 != 0;
    puVar3[1] = 0;
    if (((bVar4) && (((DAT_2115922c == 1 || (DAT_21159228 != 0)) && (DAT_211591b0 == 0)))) &&
       (iVar2 = FUN_21112290(), iVar2 != 0)) {
      _fprintf(DAT_2115c0fc,"AIL_mem_free_lock(0x%lX)\r\n",puVar3);
    }
    (*(code *)PTR_FUN_21155bb4)(puVar3);
    DAT_2115922c = DAT_2115922c + -1;
    puVar3 = puVar1;
  } while (puVar1 != (undefined4 *)0x0);
  return;
}



/* ===== 2110fd80  FUN_2110fd80  size=93 ===== */

void FUN_2110fd80(void)

{
  int in_EAX;
  
  if (in_EAX != 0) {
    if (DAT_21156710 != 0) {
      ReleaseMutex(DAT_21159230);
    }
    if (*(code **)(in_EAX + 0x28) != (code *)0x0) {
      (**(code **)(in_EAX + 0x28))(*(undefined4 *)(in_EAX + 0x30));
    }
    if (DAT_21156710 != 0) {
      while (DAT_21159230 == (HANDLE)0x0) {
        DAT_21159230 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,(LPCSTR)0x0);
      }
      WaitForSingleObject(DAT_21159230,0xffffffff);
    }
  }
  return;
}



/* ===== 2110fde0  FUN_2110fde0  size=185 ===== */

void FUN_2110fde0(LPSTR param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int unaff_EBX;
  char *pcVar3;
  LPSTR pCVar4;
  undefined4 local_20 [3];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  undefined4 uStack_4;
  
  if (unaff_EBX != 0) {
    if ((param_1 != (LPSTR)0x0) && (*(int *)(unaff_EBX + 0x24) != 0)) {
      if (*(HMODULE *)(unaff_EBX + 0x54) == (HMODULE)0x0) {
        pcVar3 = "Miles DLS Software Synthesizer";
        pCVar4 = param_1;
        for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined4 *)pCVar4 = *(undefined4 *)pcVar3;
          pcVar3 = pcVar3 + 4;
          pCVar4 = pCVar4 + 4;
        }
        *(undefined2 *)pCVar4 = *(undefined2 *)pcVar3;
        pCVar4[2] = pcVar3[2];
      }
      else {
        GetModuleFileNameA(*(HMODULE *)(unaff_EBX + 0x54),param_1,0x7f);
      }
      local_20[0] = 0x20;
      iVar2 = (**(code **)(unaff_EBX + 0x24))(local_20);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x80) = uStack_14;
        *(undefined4 *)(param_1 + 0x84) = uStack_10;
        *(undefined4 *)(param_1 + 0x88) = uStack_c;
        *(uint *)(param_1 + 0x8c) = uStack_8 & 1;
        *(undefined4 *)(param_1 + 0x90) = uStack_4;
      }
    }
    if (param_2 != (uint *)0x0) {
      if (*(int *)(unaff_EBX + 0x54) == 0) {
        uVar1 = _DLSMSSGetCPU_4(*(int *)(unaff_EBX + 0x30));
        *param_2 = uVar1;
        return;
      }
      *param_2 = 0;
    }
  }
  return;
}



/* ===== 2110fea0  FUN_2110fea0  size=144 ===== */

void __fastcall FUN_2110fea0(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x44) != 0) {
    iVar1 = (*DAT_211591f8)(*(int *)(unaff_ESI + 0x44));
    if (iVar1 != 0) {
      if (param_1 == 0) {
        *(undefined4 *)(unaff_ESI + 0xc0) = 1;
      }
      *(undefined4 *)(unaff_ESI + 0x44) = 0;
    }
  }
  if (*(int *)(unaff_ESI + 0x48) != 0) {
    iVar1 = (*DAT_211591f8)(*(int *)(unaff_ESI + 0x48));
    if (iVar1 != 0) {
      if (param_1 == 0) {
        *(undefined4 *)(unaff_ESI + 0xc0) = 1;
      }
      *(undefined4 *)(unaff_ESI + 0x48) = 0;
    }
  }
  iVar1 = *(int *)(unaff_ESI + 0x4c);
  if (iVar1 != 0) {
    iVar2 = (*DAT_211591f8)();
    if (iVar2 != 0) {
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_ESI + 0xc0) = 1;
      }
      *(undefined4 *)(unaff_ESI + 0x4c) = 0;
    }
  }
  return;
}



/* ===== 2110ff30  FUN_2110ff30  size=394 ===== */

uint __fastcall FUN_2110ff30(int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  void *pvVar5;
  
  uVar4 = 0xffffffff;
  if (DAT_211591f4 != 0) {
    FUN_2110fea0(param_1);
  }
  if ((((*(int *)(in_EAX + 0x70) != 0) || (*(int *)(in_EAX + 0xd0) == 1)) &&
      (*(int *)(in_EAX + 0xdc) == 1)) &&
     (*(int *)(in_EAX + 0x44 + *(int *)(in_EAX + 0x6c) * 4) == 0)) {
    if (*(int *)(in_EAX + 0xc4) == 0) {
      uVar4 = _AIL_sample_buffer_ready_4(*(int *)(in_EAX + 0xc));
      if (uVar4 != 0xffffffff) {
        *(undefined4 *)(in_EAX + 0x58 + uVar4 * 4) = *(undefined4 *)(in_EAX + 0x60);
        *(int *)(in_EAX + 0x60) = *(int *)(in_EAX + 0x60) + 1;
        *(undefined4 *)(in_EAX + 0x50 + uVar4 * 4) =
             *(undefined4 *)(in_EAX + 0x38 + *(int *)(in_EAX + 0x6c) * 4);
        iVar2 = *(int *)(in_EAX + 0x6c);
        iVar1 = *(int *)(in_EAX + 0x2c + iVar2 * 4);
        if (iVar1 == 0) {
          pvVar5 = *(void **)(in_EAX + 0x70);
          uVar3 = *(undefined4 *)(in_EAX + 0x14 + iVar2 * 4);
        }
        else {
          *(int *)(in_EAX + 0x70) = iVar1 + -1;
          *(undefined4 *)(in_EAX + 0x2c + iVar2 * 4) = 0;
          _AIL_request_EOB_ASI_reset_8(*(int *)(in_EAX + 0xc),uVar4);
          pvVar5 = *(void **)(in_EAX + 0x70);
          uVar3 = *(undefined4 *)(in_EAX + 0x14 + *(int *)(in_EAX + 0x6c) * 4);
        }
        _AIL_load_sample_buffer_16(*(undefined4 *)(in_EAX + 0xc),uVar4,uVar3,pvVar5);
        *(undefined4 *)(in_EAX + 0xb0) = 1;
        if (((*(int *)(in_EAX + 0xd0) == 1) && (*(int *)(in_EAX + 0x70) == 0)) &&
           (*(undefined4 *)(in_EAX + 0xd0) = 2, *(int *)(in_EAX + 0xe0) != 0)) {
          *(undefined4 *)(in_EAX + 0x10c) = 1;
        }
        uVar3 = *(undefined4 *)(in_EAX + 0x74);
        *(int *)(in_EAX + 0x74) = *(int *)(in_EAX + 0x7c);
        iVar2 = *(int *)(in_EAX + 0x7c) + 1;
        *(undefined4 *)(in_EAX + 0x6c) = uVar3;
        *(int *)(in_EAX + 0x7c) = iVar2;
        if (iVar2 == 3) {
          *(undefined4 *)(in_EAX + 0x7c) = 0;
        }
        *(undefined4 *)(in_EAX + 0x70) = *(undefined4 *)(in_EAX + 0x78);
        *(undefined4 *)(in_EAX + 0x78) = *(undefined4 *)(in_EAX + 0x80);
        *(undefined4 *)(in_EAX + 0x80) = 0;
      }
    }
    else {
      _AIL_set_sample_address_12
                (*(int *)(in_EAX + 0xc),*(undefined4 *)(in_EAX + 0x14),*(int *)(in_EAX + 0x70));
      if (*(int *)(in_EAX + 200) != 0) {
        _AIL_set_sample_position_8(*(undefined4 *)(in_EAX + 0xc),*(int *)(in_EAX + 200));
        *(undefined4 *)(in_EAX + 200) = 0;
      }
      _AIL_resume_sample_4(*(undefined4 *)(in_EAX + 0xc));
      *(undefined4 *)(in_EAX + 0xcc) = 4;
      *(undefined4 *)(in_EAX + 0xb0) = 1;
    }
  }
  if ((*(int *)(in_EAX + 0x10c) != 0) && (*(int *)(in_EAX + 0xe0) != 0)) {
    iVar2 = _AIL_sample_status_4(*(int *)(in_EAX + 0xc));
    if (iVar2 != 4) {
      *(undefined4 *)(in_EAX + 0x10c) = 0;
      (**(code **)(in_EAX + 0xe0))();
    }
  }
  return uVar4;
}



