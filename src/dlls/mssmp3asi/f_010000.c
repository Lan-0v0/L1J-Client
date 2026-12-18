/* ===== 26f10130  _memmove  size=672 ===== */

/* Library Function - Single Match
    _memmove
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release */

void * __cdecl _memmove(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((_Src < _Dst) && (_Dst < (void *)(_Size + (int)_Src))) {
    puVar3 = (undefined4 *)((_Size - 4) + (int)_Src);
    puVar4 = (undefined4 *)((_Size - 4) + (int)_Dst);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = _Size >> 2;
      uVar2 = _Size & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return _Dst;
        case 2:
          goto switchD_26f102eb_caseD_2;
        case 3:
          goto switchD_26f102eb_caseD_3;
        }
        goto switchD_26f102eb_caseD_1;
      }
    }
    else {
      switch(_Size) {
      case 0:
        goto switchD_26f102eb_caseD_0;
      case 1:
        goto switchD_26f102eb_caseD_1;
      case 2:
        goto switchD_26f102eb_caseD_2;
      case 3:
        goto switchD_26f102eb_caseD_3;
      default:
        uVar1 = _Size - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_26f102eb_caseD_2;
            case 3:
              goto switchD_26f102eb_caseD_3;
            }
            goto switchD_26f102eb_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_26f102eb_caseD_2;
            case 3:
              goto switchD_26f102eb_caseD_3;
            }
            goto switchD_26f102eb_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_26f102eb_caseD_2;
            case 3:
              goto switchD_26f102eb_caseD_3;
            }
            goto switchD_26f102eb_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_26f102eb_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return _Dst;
    case 2:
switchD_26f102eb_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return _Dst;
    case 3:
switchD_26f102eb_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return _Dst;
    }
switchD_26f102eb_caseD_0:
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    uVar1 = _Size >> 2;
    uVar2 = _Size & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *(undefined4 *)_Src;
        _Src = (undefined4 *)((int)_Src + 4);
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return _Dst;
      case 2:
        goto switchD_26f10165_caseD_2;
      case 3:
        goto switchD_26f10165_caseD_3;
      }
      goto switchD_26f10165_caseD_1;
    }
  }
  else {
    switch(_Size) {
    case 0:
      goto switchD_26f10165_caseD_0;
    case 1:
      goto switchD_26f10165_caseD_1;
    case 2:
      goto switchD_26f10165_caseD_2;
    case 3:
      goto switchD_26f10165_caseD_3;
    default:
      uVar1 = (_Size - 4) + ((uint)_Dst & 3);
      switch((uint)_Dst & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)_Dst + 2) = *(undefined1 *)((int)_Src + 2);
        _Src = (void *)((int)_Src + 3);
        puVar3 = (undefined4 *)((int)_Dst + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *(undefined4 *)_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_26f10165_caseD_2;
          case 3:
            goto switchD_26f10165_caseD_3;
          }
          goto switchD_26f10165_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        _Src = (void *)((int)_Src + 2);
        puVar3 = (undefined4 *)((int)_Dst + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *(undefined4 *)_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_26f10165_caseD_2;
          case 3:
            goto switchD_26f10165_caseD_3;
          }
          goto switchD_26f10165_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        _Src = (void *)((int)_Src + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)_Dst + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *(undefined4 *)_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_26f10165_caseD_2;
          case 3:
            goto switchD_26f10165_caseD_3;
          }
          goto switchD_26f10165_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = *(undefined4 *)((int)_Src + (uVar1 - 7) * 4);
  case 6:
    puVar3[uVar1 - 6] = *(undefined4 *)((int)_Src + (uVar1 - 6) * 4);
  case 5:
    puVar3[uVar1 - 5] = *(undefined4 *)((int)_Src + (uVar1 - 5) * 4);
  case 4:
    puVar3[uVar1 - 4] = *(undefined4 *)((int)_Src + (uVar1 - 4) * 4);
  case 3:
    puVar3[uVar1 - 3] = *(undefined4 *)((int)_Src + (uVar1 - 3) * 4);
  case 2:
    puVar3[uVar1 - 2] = *(undefined4 *)((int)_Src + (uVar1 - 2) * 4);
  case 1:
    puVar3[uVar1 - 1] = *(undefined4 *)((int)_Src + (uVar1 - 1) * 4);
    _Src = (void *)((int)_Src + uVar1 * 4);
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_26f10165_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)_Src;
    return _Dst;
  case 2:
switchD_26f10165_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)_Src + 1);
    return _Dst;
  case 3:
switchD_26f10165_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)_Src + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
    return _Dst;
  }
switchD_26f10165_caseD_0:
  return _Dst;
}



/* ===== 26f1046d  ___security_init_cookie  size=102 ===== */

/* Library Function - Single Match
    ___security_init_cookie
   
   Library: Visual Studio 2003 Release */

void __cdecl ___security_init_cookie(void)

{
  DWORD DVar1;
  DWORD DVar2;
  DWORD DVar3;
  LARGE_INTEGER local_14;
  _FILETIME local_c;
  
  if ((DAT_26f244b0 == 0) || (DAT_26f244b0 == 0xbb40e64e)) {
    GetSystemTimeAsFileTime(&local_c);
    DVar1 = GetCurrentProcessId();
    DVar2 = GetCurrentThreadId();
    DVar3 = GetTickCount();
    QueryPerformanceCounter(&local_14);
    DAT_26f244b0 = local_c.dwHighDateTime ^ local_c.dwLowDateTime ^ DVar1 ^ DVar2 ^ DVar3 ^
                   local_14.s.HighPart ^ local_14.s.LowPart;
    if (DAT_26f244b0 == 0) {
      DAT_26f244b0 = 0xbb40e64e;
    }
  }
  return;
}



/* ===== 26f104d3  ___security_error_handler  size=318 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* Library Function - Single Match
    ___security_error_handler
   
   Library: Visual Studio 2003 Release */

void ___security_error_handler(int param_1)

{
  DWORD DVar1;
  size_t sVar2;
  uint *_Str;
  char *pcVar3;
  uint *local_12c;
  uint local_128 [65];
  undefined1 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_26f167c8;
  uStack_c = 0x26f104e2;
  local_20 = DAT_26f244b0;
  if (DAT_26f24df0 == (code *)0x0) {
    if (param_1 == 1) {
      pcVar3 = "Buffer overrun detected!";
      local_12c = (uint *)0x26f16630;
    }
    else {
      pcVar3 = "Unknown security failure detected!";
      local_12c = (uint *)0x26f166f0;
    }
    local_24 = 0;
    DVar1 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_128,0x104);
    if (DVar1 == 0) {
      FUN_26f0e0b0(local_128,(uint *)"<program name unknown>");
    }
    _Str = local_128;
    sVar2 = _strlen((char *)_Str);
    if (0x3c < sVar2 + 0xb) {
      sVar2 = _strlen((char *)_Str);
      _Str = (uint *)(&stack0xfffffea7 + sVar2);
      _strncpy((char *)_Str,"...",3);
    }
    _strlen((char *)_Str);
    local_1c = &stack0xfffffec8;
    FUN_26f0e0b0((uint *)&stack0xfffffec8,(uint *)pcVar3);
    FUN_26f0e0c0((uint *)&stack0xfffffec8,(uint *)&DAT_26f16530);
    FUN_26f0e0c0((uint *)&stack0xfffffec8,(uint *)0x26f16624);
    FUN_26f0e0c0((uint *)&stack0xfffffec8,_Str);
    FUN_26f0e0c0((uint *)&stack0xfffffec8,(uint *)&DAT_26f16530);
    FUN_26f0e0c0((uint *)&stack0xfffffec8,local_12c);
    ___crtMessageBoxA(&stack0xfffffec8,"Microsoft Visual C++ Runtime Library",0x12010);
  }
  else {
    local_8 = (undefined *)0x0;
    (*DAT_26f24df0)();
    local_8 = (undefined *)0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ===== 26f10620  _memset  size=96 ===== */

/* Library Function - Single Match
    _memset
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release, Visual Studio 2019 Release */

void * __cdecl _memset(void *_Dst,int _Val,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  size_t sVar3;
  uint *puVar4;
  
  if (_Size == 0) {
    return _Dst;
  }
  uVar1 = _Val & 0xff;
  puVar4 = _Dst;
  if (3 < _Size) {
    uVar2 = -(int)_Dst & 3;
    sVar3 = _Size;
    if (uVar2 != 0) {
      sVar3 = _Size - uVar2;
      do {
        *(undefined1 *)puVar4 = (undefined1)_Val;
        puVar4 = (uint *)((int)puVar4 + 1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    uVar1 = uVar1 * 0x1010101;
    _Size = sVar3 & 3;
    uVar2 = sVar3 >> 2;
    if (uVar2 != 0) {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
      }
      if (_Size == 0) {
        return _Dst;
      }
    }
  }
  do {
    *(char *)puVar4 = (char)uVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
    _Size = _Size - 1;
  } while (_Size != 0);
  return _Dst;
}



/* ===== 26f10680  ___ansicp  size=67 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    ___ansicp
   
   Library: Visual Studio 2003 Release */

long __cdecl ___ansicp(LCID param_1)

{
  int iVar1;
  long lVar2;
  CHAR local_10 [6];
  undefined1 local_a;
  undefined4 local_8;
  
  local_8 = DAT_26f244b0;
  local_a = 0;
  iVar1 = GetLocaleInfoA(param_1,0x1004,local_10,6);
  if (iVar1 == 0) {
    lVar2 = -1;
  }
  else {
    lVar2 = _atol(local_10);
  }
  return lVar2;
}



/* ===== 26f106c3  ___convertcp  size=434 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___convertcp
   
   Library: Visual Studio 2003 Release */

LPSTR __cdecl
___convertcp(UINT param_1,UINT param_2,char *param_3,size_t *param_4,LPSTR param_5,int param_6)

{
  size_t cbMultiByte;
  bool bVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  size_t sVar5;
  LPCWSTR local_4c;
  size_t local_3c;
  LPSTR lpMultiByteStr;
  _cpinfo local_34;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_26f167d8;
  uStack_c = 0x26f106cf;
  local_20 = DAT_26f244b0;
  lpMultiByteStr = (LPSTR)0x0;
  bVar2 = false;
  cbMultiByte = *param_4;
  bVar1 = false;
  if (param_1 != param_2) {
    BVar3 = GetCPInfo(param_1,&local_34);
    if ((((BVar3 != 0) && (local_34.MaxCharSize == 1)) &&
        (BVar3 = GetCPInfo(param_2,&local_34), BVar3 != 0)) && (local_34.MaxCharSize == 1)) {
      bVar1 = true;
    }
    if ((bVar1) && (local_3c = cbMultiByte, cbMultiByte == 0xffffffff)) {
      sVar5 = _strlen(param_3);
      local_3c = sVar5 + 1;
    }
    if ((!bVar1) &&
       (local_3c = MultiByteToWideChar(param_1,1,param_3,cbMultiByte,(LPWSTR)0x0,0), local_3c == 0))
    {
      return (LPSTR)0x0;
    }
    local_8 = (undefined *)0x0;
    local_1c = &stack0xffffffa8;
    local_4c = (LPCWSTR)&stack0xffffffa8;
    _memset(&stack0xffffffa8,0,local_3c * 2);
    local_8 = (undefined *)0xffffffff;
    if (&stack0x00000000 == (undefined1 *)0x58) {
      local_4c = _calloc(2,local_3c);
      if (local_4c == (LPCWSTR)0x0) {
        return (LPSTR)0x0;
      }
      bVar2 = true;
    }
    iVar4 = MultiByteToWideChar(param_1,1,param_3,cbMultiByte,local_4c,local_3c);
    if (iVar4 != 0) {
      if (param_5 == (LPSTR)0x0) {
        if (((bVar1) ||
            (local_3c = WideCharToMultiByte(param_2,0,local_4c,local_3c,(LPSTR)0x0,0,(LPCSTR)0x0,
                                            (LPBOOL)0x0), local_3c != 0)) &&
           (lpMultiByteStr = _calloc(1,local_3c), lpMultiByteStr != (LPSTR)0x0)) {
          sVar5 = WideCharToMultiByte(param_2,0,local_4c,local_3c,lpMultiByteStr,local_3c,
                                      (LPCSTR)0x0,(LPBOOL)0x0);
          if (sVar5 == 0) {
            _free(lpMultiByteStr);
            lpMultiByteStr = (LPSTR)0x0;
          }
          else if (cbMultiByte != 0xffffffff) {
            *param_4 = sVar5;
          }
        }
      }
      else {
        iVar4 = WideCharToMultiByte(param_2,0,local_4c,local_3c,param_5,param_6,(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar4 != 0) {
          lpMultiByteStr = param_5;
        }
      }
    }
  }
  if (bVar2) {
    _free(local_4c);
  }
  return lpMultiByteStr;
}



/* ===== 26f1088c  __resetstkoflw  size=227 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* Library Function - Single Match
    __resetstkoflw
   
   Library: Visual Studio 2003 Release */

int __cdecl __resetstkoflw(void)

{
  SIZE_T SVar1;
  BOOL BVar2;
  LPCVOID pvVar3;
  LPCVOID pvVar4;
  undefined4 uStack_60;
  _SYSTEM_INFO local_50;
  _MEMORY_BASIC_INFORMATION local_2c;
  DWORD local_10;
  SIZE_T local_c;
  LPCVOID local_8;
  
  uStack_60 = 0x26f1089d;
  SVar1 = VirtualQuery(&uStack_60,&local_2c,0x1c);
  if (SVar1 != 0) {
    GetSystemInfo(&local_50);
    pvVar4 = (LPCVOID)((~(local_50.dwPageSize - 1) & (uint)&uStack_60) - local_50.dwPageSize);
    pvVar3 = (LPCVOID)(((-(uint)(DAT_26f24c00 != 1) & 0xfffffff1) + 0x11) * local_50.dwPageSize +
                      (int)local_2c.AllocationBase);
    local_c = local_50.dwPageSize;
    if (pvVar3 <= pvVar4) {
      local_8 = pvVar4;
      if (DAT_26f24c00 != 1) {
        local_8 = local_2c.AllocationBase;
        do {
          SVar1 = VirtualQuery(local_8,&local_2c,0x1c);
          if (SVar1 == 0) {
            return 0;
          }
          local_8 = (LPCVOID)((int)local_8 + local_2c.RegionSize);
        } while ((local_2c.State & 0x1000) == 0);
        local_8 = local_2c.BaseAddress;
        if ((local_2c.Protect._1_1_ & 1) != 0) {
          return 1;
        }
        if (pvVar4 < local_2c.BaseAddress) {
          return 0;
        }
        if (local_2c.BaseAddress < pvVar3) {
          local_8 = pvVar3;
        }
        VirtualAlloc(local_8,local_c,0x1000,4);
      }
      BVar2 = VirtualProtect(local_8,local_c,(-(uint)(DAT_26f24c00 != 1) & 0x103) + 1,&local_10);
      return BVar2;
    }
  }
  return 0;
}



/* ===== 26f1096f  _calloc  size=123 ===== */

/* Library Function - Single Match
    _calloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _calloc(size_t _Count,size_t _Size)

{
  int *_Dst;
  LPVOID pvVar1;
  int iVar2;
  uint *_Size_00;
  uint *dwBytes;
  
  _Size_00 = (uint *)(_Count * _Size);
  dwBytes = _Size_00;
  if (_Size_00 == (uint *)0x0) {
    dwBytes = (uint *)0x1;
  }
  do {
    if (dwBytes < (uint *)0xffffffe1) {
      if (((DAT_26f2bc04 == 3) &&
          (dwBytes = (uint *)((int)dwBytes + 0xfU & 0xfffffff0),
          _Size_00 < DAT_26f2b9bc || (int)_Size_00 - (int)DAT_26f2b9bc == 0)) &&
         (_Dst = ___sbh_alloc_block(_Size_00), _Dst != (int *)0x0)) {
        _memset(_Dst,0,(size_t)_Size_00);
        return _Dst;
      }
      pvVar1 = HeapAlloc(DAT_26f2bc00,8,(SIZE_T)dwBytes);
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
    }
    if (DAT_26f24dc4 == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh((size_t)dwBytes);
  } while (iVar2 != 0);
  return (void *)0x0;
}



/* ===== 26f109ea  _atol  size=88 ===== */

/* Library Function - Single Match
    _atol
   
   Library: Visual Studio 2003 Release */

long __cdecl _atol(char *_Str)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  
  while( true ) {
    iVar1 = __ismbcspace((uint)(byte)*_Str);
    if (iVar1 == 0) break;
    _Str = _Str + 1;
  }
  uVar2 = (uint)(byte)*_Str;
  pbVar5 = (byte *)(_Str + 1);
  if ((uVar2 == 0x2d) || (uVar3 = uVar2, uVar2 == 0x2b)) {
    uVar3 = (uint)*pbVar5;
    pbVar5 = (byte *)(_Str + 2);
  }
  iVar1 = 0;
  while( true ) {
    if ((uVar3 < 0x30) || (0x39 < uVar3)) {
      iVar4 = -1;
    }
    else {
      iVar4 = uVar3 - 0x30;
    }
    if (iVar4 == -1) break;
    iVar1 = iVar4 + iVar1 * 10;
    uVar3 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
  }
  if (uVar2 == 0x2d) {
    iVar1 = -iVar1;
  }
  return iVar1;
}



/* ===== 26f10a42  __ismbcspace  size=144 ===== */

/* Library Function - Single Match
    __ismbcspace
   
   Library: Visual Studio 2003 Release */

int __cdecl __ismbcspace(uint _Ch)

{
  uint uVar1;
  uint uVar2;
  BOOL BVar3;
  int iVar4;
  undefined4 local_8;
  
  uVar2 = _Ch;
  if (_Ch < 0x100) {
    if (1 < DAT_26f244c8) {
      iVar4 = __isctype(_Ch,8);
      return iVar4;
    }
    return (byte)PTR_DAT_26f244c0[_Ch * 2] & 8;
  }
  local_8 = 0;
  uVar1 = _Ch >> 8;
  _Ch = CONCAT13((char)uVar2,CONCAT12((char)uVar1,(undefined2)_Ch));
  if (DAT_26f2b9d0 != 0) {
    BVar3 = ___crtGetStringTypeA
                      ((_locale_t)0x1,(int)&_Ch + 2,(LPCSTR)0x2,(int)&local_8,DAT_26f2bae4,
                       DAT_26f2b9cc,1);
    if (((BVar3 != 0) && (local_8._2_2_ == 0)) && ((local_8 & 8) != 0)) {
      return 1;
    }
  }
  return 0;
}



/* ===== 26f10b14  __isctype  size=126 ===== */

/* Library Function - Single Match
    __isctype
   
   Library: Visual Studio 2003 Release */

int __cdecl __isctype(int _C,int _Type)

{
  undefined4 uVar1;
  LPCSTR _LpSrcStr;
  BOOL BVar2;
  undefined4 in_ECX;
  undefined4 local_8;
  
  if (_C + 1U < 0x101) {
    _C._2_2_ = *(ushort *)(PTR_DAT_26f244c0 + _C * 2);
  }
  else {
    local_8._2_2_ = (undefined2)((uint)in_ECX >> 0x10);
    if ((PTR_DAT_26f244c0[(_C >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8._0_2_ = (ushort)(byte)_C;
      _LpSrcStr = (LPCSTR)0x1;
    }
    else {
      local_8 = CONCAT31(CONCAT21(local_8._2_2_,(byte)_C),(char)((uint)_C >> 8));
      uVar1 = local_8;
      local_8._3_1_ = (undefined1)((uint)in_ECX >> 0x18);
      local_8._0_2_ = (ushort)uVar1;
      local_8._0_3_ = (uint3)(ushort)local_8;
      _LpSrcStr = (LPCSTR)0x2;
    }
    BVar2 = ___crtGetStringTypeA
                      ((_locale_t)0x1,(DWORD)&local_8,_LpSrcStr,(int)&_C + 2,DAT_26f24de0,
                       DAT_26f24dd0,1);
    if (BVar2 == 0) {
      return 0;
    }
  }
  return (uint)_C._2_2_ & _Type;
}



/* ===== 26f10b92  _AIL_MMX_available@0  size=6 ===== */

void _AIL_MMX_available_0(void)

{
                    /* WARNING: Could not recover jumptable at 0x26f10b92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _AIL_MMX_available_0();
  return;
}



/* ===== 26f10b98  _AIL_mem_alloc_lock@4  size=6 ===== */

void _AIL_mem_alloc_lock_4(void)

{
                    /* WARNING: Could not recover jumptable at 0x26f10b98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _AIL_mem_alloc_lock_4();
  return;
}



/* ===== 26f10b9e  _AIL_mem_free_lock@4  size=6 ===== */

void _AIL_mem_free_lock_4(void)

{
                    /* WARNING: Could not recover jumptable at 0x26f10b9e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _AIL_mem_free_lock_4();
  return;
}



/* ===== 26f10ba4  RIB_unregister_interface  size=6 ===== */

void RIB_unregister_interface(void)

{
                    /* WARNING: Could not recover jumptable at 0x26f10ba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RIB_unregister_interface();
  return;
}



/* ===== 26f10baa  RIB_register_interface  size=6 ===== */

void RIB_register_interface(void)

{
                    /* WARNING: Could not recover jumptable at 0x26f10baa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RIB_register_interface();
  return;
}



/* ===== 26f10bb0  RtlUnwind  size=6 ===== */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x26f10bb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ===== 26f10bb7  FUN_26f10bb7  size=56 ===== */

void FUN_26f10bb7(void)

{
  PTR_LAB_26f2458c = __cfltcvt;
  PTR_LAB_26f24590 = &LAB_26f10ef2;
  PTR_LAB_26f24594 = __fassign;
  PTR_LAB_26f24598 = FUN_26f10e9a;
  PTR_LAB_26f2459c = &LAB_26f10f3d;
  PTR_LAB_26f245a0 = __cfltcvt;
  return;
}



/* ===== 26f10bef  __fpmath  size=30 ===== */

/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 2003 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_26f10bb7();
  DAT_26f2b968 = __ms_p5_mp_test_fdiv();
  if (param_1 != 0) {
    __setdefaultprecision();
  }
  return;
}



/* ===== 26f10c50  FUN_26f10c50  size=84 ===== */

void FUN_26f10c50(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  float10 in_ST1;
  
  if ((DAT_26f2b9a8 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    FUN_26f11400();
    return;
  }
  FUN_26f10cad(SUB84((double)in_ST1,0),(uint)((ulonglong)(double)in_ST1 >> 0x20),
               SUB84((double)in_ST0,0),(uint)((ulonglong)(double)in_ST0 >> 0x20));
  return;
}



/* ===== 26f10cad  FUN_26f10cad : DECOMPILE FAILED ===== */

/* ===== 26f10e72  FUN_26f10e72  size=40 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26f10e72(void)

{
  float10 in_ST0;
  
  if (ROUND(in_ST0) == in_ST0) {
    return;
  }
  return;
}



/* ===== 26f10e9a  FUN_26f10e9a  size=88 ===== */

void __cdecl FUN_26f10e9a(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = _tolower((int)*param_1);
  if (iVar3 != 0x65) {
    do {
      param_1 = param_1 + 1;
      if (DAT_26f244c8 < 2) {
        uVar4 = (byte)PTR_DAT_26f244c0[*param_1 * 2] & 4;
      }
      else {
        uVar4 = __isctype((int)*param_1,4);
      }
    } while (uVar4 != 0);
  }
  cVar2 = *param_1;
  *param_1 = DAT_26f244cc;
  do {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
    *param_1 = cVar2;
    cVar2 = cVar1;
  } while (*param_1 != '\0');
  return;
}



/* ===== 26f10f57  __fassign  size=62 ===== */

/* Library Function - Single Match
    __fassign
   
   Library: Visual Studio 2003 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  _CRT_FLOAT local_c;
  undefined4 local_8;
  
  if (flag != 0) {
    FID_conflict___atodbl(&local_c,number);
    *(float *)argument = local_c.f;
    *(undefined4 *)(argument + 4) = local_8;
    return;
  }
  FID_conflict___atodbl((_CRT_FLOAT *)&flag,number);
  *(int *)argument = flag;
  return;
}



/* ===== 26f10f95  __shift  size=29 ===== */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 2003 Release */

void __shift(void)

{
  char *in_EAX;
  size_t sVar1;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    sVar1 = _strlen(in_EAX);
    _memmove(in_EAX + unaff_EDI,in_EAX,sVar1 + 1);
  }
  return;
}



/* ===== 26f10fb2  __cftoe  size=241 ===== */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  int *_Digits;
  char *pcVar1;
  char *pcVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  STRFLT _PtFlt;
  
  _Digits = DAT_26f2b96c;
  if (DAT_26f2b970 == '\0') {
    _PtFlt = *(STRFLT *)_Value;
    _Digits = (int *)__fltout();
    __fptostr(_Buf + (uint)(0 < (int)_SizeInBytes) + (uint)(*_Digits == 0x2d),_SizeInBytes + 1,
              (int)_Digits,_PtFlt);
  }
  else {
    __shift();
  }
  pcVar1 = _Buf;
  if (*_Digits == 0x2d) {
    *_Buf = '-';
    pcVar1 = _Buf + 1;
  }
  pcVar2 = pcVar1;
  if (0 < (int)_SizeInBytes) {
    pcVar2 = pcVar1 + 1;
    *pcVar1 = *pcVar2;
    *pcVar2 = DAT_26f244cc;
  }
  puVar3 = FUN_26f0e0b0((uint *)(pcVar2 + _SizeInBytes + (DAT_26f2b970 == '\0')),(uint *)"e+000");
  if (_Dec != 0) {
    *(undefined1 *)puVar3 = 0x45;
  }
  if (*(char *)_Digits[3] != '0') {
    iVar4 = _Digits[1] + -1;
    if (iVar4 < 0) {
      iVar4 = -iVar4;
      *(undefined1 *)((int)puVar3 + 1) = 0x2d;
    }
    if (99 < iVar4) {
      iVar5 = iVar4 / 100;
      iVar4 = iVar4 % 100;
      *(char *)((int)puVar3 + 2) = *(char *)((int)puVar3 + 2) + (char)iVar5;
    }
    if (9 < iVar4) {
      iVar5 = iVar4 / 10;
      iVar4 = iVar4 % 10;
      *(char *)((int)puVar3 + 3) = *(char *)((int)puVar3 + 3) + (char)iVar5;
    }
    *(char *)(puVar3 + 1) = (char)puVar3[1] + (char)iVar4;
  }
  return (errno_t)_Buf;
}



/* ===== 26f110a3  __cftof  size=221 ===== */

/* Library Function - Single Match
    __cftof
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __cftof(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec)

{
  int *_Digits;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  STRFLT _PtFlt;
  
  _Digits = DAT_26f2b96c;
  if (DAT_26f2b970 == '\0') {
    _PtFlt = *(STRFLT *)_Value;
    _Digits = (int *)__fltout();
    __fptostr(_Buf + (*_Digits == 0x2d),_Digits[1] + _SizeInBytes,(int)_Digits,_PtFlt);
  }
  else if (DAT_26f2b974 == _SizeInBytes) {
    iVar1 = (*DAT_26f2b96c == 0x2d) + DAT_26f2b974;
    _Buf[iVar1] = '0';
    (_Buf + iVar1)[1] = '\0';
  }
  pcVar2 = _Buf;
  if (*_Digits == 0x2d) {
    *_Buf = '-';
    pcVar2 = _Buf + 1;
  }
  if (_Digits[1] < 1) {
    __shift();
    *pcVar2 = '0';
    pcVar2 = pcVar2 + 1;
  }
  else {
    pcVar2 = pcVar2 + _Digits[1];
  }
  if (0 < (int)_SizeInBytes) {
    __shift();
    *pcVar2 = DAT_26f244cc;
    if (_Digits[1] < 0) {
      sVar3 = -_Digits[1];
      if ((DAT_26f2b970 != '\0') || ((int)sVar3 <= (int)_SizeInBytes)) {
        _SizeInBytes = sVar3;
      }
      __shift();
      _memset(pcVar2 + 1,0x30,_SizeInBytes);
    }
  }
  return (errno_t)_Buf;
}



/* ===== 26f11180  __cftog  size=170 ===== */

/* Library Function - Single Match
    __cftog
   
   Library: Visual Studio 2003 Release */

void __cdecl __cftog(double *param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int unaff_EDI;
  char *pcVar4;
  STRFLT _PtFlt;
  
  _PtFlt = *(STRFLT *)param_1;
  DAT_26f2b96c = (int *)__fltout();
  DAT_26f2b974 = DAT_26f2b96c[1] + -1;
  iVar1 = *DAT_26f2b96c;
  __fptostr(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_26f2b96c,_PtFlt);
  iVar3 = DAT_26f2b96c[1] + -1;
  DAT_26f2b978 = DAT_26f2b974 < iVar3;
  DAT_26f2b974 = iVar3;
  if ((iVar3 < -4) || ((int)param_3 <= iVar3)) {
    DAT_26f2b970 = 1;
    __cftoe(param_1,param_2,param_3,param_4,unaff_EDI);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_26f2b978) {
      do {
        pcVar4 = pcVar2;
        pcVar2 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar4[-1] = '\0';
    }
    DAT_26f2b970 = 1;
    __cftof(param_1,param_2,param_3,unaff_EDI);
  }
  DAT_26f2b970 = 0;
  return;
}



/* ===== 26f1122a  __cfltcvt  size=81 ===== */

/* Library Function - Single Match
    __cfltcvt
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  errno_t eVar1;
  int unaff_EBP;
  
  if ((sizeInBytes == 0x65) || (sizeInBytes == 0x45)) {
    eVar1 = __cftoe(arg,buffer,format,precision,unaff_EBP);
  }
  else {
    if (sizeInBytes == 0x66) {
      eVar1 = __cftof(arg,buffer,format,unaff_EBP);
      return eVar1;
    }
    eVar1 = __cftog(arg,buffer,format,precision);
  }
  return eVar1;
}



/* ===== 26f1127b  __setdefaultprecision  size=18 ===== */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 2003 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ===== 26f1128d  __ms_p5_test_fdiv  size=64 ===== */

/* WARNING: Removing unreachable block (ram,0x26f112c4) */
/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 2003 Release */

undefined4 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ===== 26f112cd  __ms_p5_mp_test_fdiv  size=41 ===== */

/* Library Function - Single Match
    __ms_p5_mp_test_fdiv
   
   Library: Visual Studio 2003 Release */

void __ms_p5_mp_test_fdiv(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("KERNEL32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"IsProcessorFeaturePresent");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(0);
      return;
    }
  }
  __ms_p5_test_fdiv();
  return;
}



/* ===== 26f112f6  FUN_26f112f6  size=46 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

undefined4 FUN_26f112f6(void)

{
  return 1;
}



/* ===== 26f1132b  ___sse2_available_init  size=206 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x26f1136f) */
/* WARNING: Removing unreachable block (ram,0x26f1135c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sse2_available_init
   
   Library: Visual Studio 2003 Release */

undefined4 ___sse2_available_init(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar4;
  uint local_20;
  int local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = DAT_26f244b0;
  local_20 = 0;
  local_1c = 0;
  local_18 = local_18 & 0xffffff00;
  uVar4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40
          | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000
  ;
  uVar2 = uVar4 ^ 0x200000;
  if (((uint)((uVar2 & 0x4000) != 0) * 0x4000 | (uint)((uVar2 & 0x200) != 0) * 0x200 |
       (uint)((uVar2 & 0x100) != 0) * 0x100 | (uint)((uVar2 & 0x40) != 0) * 0x40 |
       (uint)((uVar2 & 0x10) != 0) * 0x10 | (uint)((uVar2 & 4) != 0) * 4 |
       (uint)((uVar2 & 0x200000) != 0) * 0x200000 | (uint)((uVar2 & 0x40000) != 0) * 0x40000) !=
      uVar4) {
    iVar3 = cpuid_basic_info(0);
    local_18 = *(uint *)(iVar3 + 4);
    local_14 = *(undefined4 *)(iVar3 + 8);
    local_10 = *(undefined4 *)(iVar3 + 0xc);
    piVar1 = (int *)cpuid_Version_info(1);
    local_1c = *piVar1;
    local_20 = piVar1[2];
  }
  _DAT_26f2b9ac = 0;
  DAT_26f2b9a8 = 0;
  if (((local_20 & 0x4000000) != 0) && (iVar3 = FUN_26f112f6(), iVar3 != 0)) {
    _DAT_26f2b9ac = 1;
    iVar3 = _strncmp("AuthenticAMD",(char *)&local_18,0xc);
    if ((iVar3 != 0) ||
       (uVar2 = local_1c >> 8 & 0xf,
       (~-(uint)(uVar2 != 0xf) & local_1c >> 0x14 & 0xffU) + uVar2 != 0xf)) {
      DAT_26f2b9a8 = 1;
    }
  }
  return 0;
}



/* ===== 26f11400  FUN_26f11400  size=25 ===== */

void FUN_26f11400(void)

{
  float10 in_ST0;
  float10 in_ST1;
  
  FUN_26f11419((double)in_ST1,SUB84((double)in_ST0,0),(uint)((ulonglong)(double)in_ST0 >> 0x20));
  return;
}



/* ===== 26f11419  FUN_26f11419  size=2861 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_26f11419(double param_1,int param_2,uint param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  ushort uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  longlong lVar19;
  ulonglong uVar20;
  ulonglong in_XMM2_Qb;
  undefined1 auVar21 [16];
  longlong lVar24;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 in_XMM3 [16];
  undefined1 auVar25 [16];
  ulonglong uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  
  dVar11 = (double)((ulonglong)param_1 >> 0x2c);
  uVar10 = (ushort)((ulonglong)param_1 >> 0x30);
  uVar3 = (SUB82(dVar11,0) & 0xff) + 1 & 0x1fe;
  dVar33 = (double)((ulonglong)param_1 & 0xfffffffffffff | 0x3ff0000000000000) *
           *(double *)(&DAT_26f1f470 + uVar3 * 4);
  dVar29 = *(double *)(&DAT_26f1f470 + uVar3 * 4);
  dVar12 = *(double *)(&DAT_26f1f880 + uVar3 * 8);
  dVar31 = *(double *)(&UNK_26f1f888 + uVar3 * 8);
  uVar3 = 0x7fef - uVar10;
  iVar6 = SUB84(param_1,0);
  uVar7 = (uint)((ulonglong)param_1 >> 0x20);
  dVar30 = param_1;
  if ((uVar10 - 0x10 | uVar3) < 0x80000000) {
    uVar3 = 0;
    uVar8 = 0x3fe7f;
LAB_26f11496:
    uVar4 = ((ushort)((ulonglong)dVar33 >> 0x26) & 0xff) + 1 & 0x1fe;
    dVar27 = (double)((ulonglong)dVar30 & 0xfffffffffffff | DAT_26f22d10);
    dVar13 = (double)((ulonglong)dVar27 & 0xfffffffff8000000);
    in_XMM3._8_8_ = in_XMM3._8_8_ >> 0x1f;
    dVar27 = dVar27 - dVar13;
    uVar5 = ((ushort)((ulonglong)(dVar33 * *(double *)(&DAT_26f20090 + uVar4 * 4)) >> 0x1f) & 0x1ff)
            + 1 & 0x3fe;
    dVar28 = dVar29 * *(double *)(&DAT_26f20090 + uVar4 * 4) *
             *(double *)(&DAT_26f20cb0 + uVar5 * 4);
    dVar33 = dVar33 * *(double *)(&DAT_26f20090 + uVar4 * 4) *
             *(double *)(&DAT_26f20cb0 + uVar5 * 4);
    dVar30 = dVar12 + *(double *)(&DAT_26f204a0 + uVar4 * 8) +
             (double)(int)((longlong)dVar11 - (ulonglong)uVar8 >> 8) +
             *(double *)(&DAT_26f214c0 + uVar5 * 8);
    dVar32 = dVar31 + *(double *)(&DAT_26f204a8 + uVar4 * 8) +
             *(double *)(&DAT_26f214c8 + uVar5 * 8);
    dVar12 = (double)((ulonglong)dVar28 & 0xfffffffff8000000);
    dVar28 = dVar28 - dVar12;
    dVar34 = dVar33 + -1.442694902420044;
    dVar31 = dVar30 + dVar34;
    dVar29 = (double)CONCAT44(param_3,param_2);
    uVar2 = (ushort)(param_3 >> 0x10);
    dVar30 = dVar30 - dVar31;
    in_XMM3._0_8_ = 0xfffffffff8000000;
    uVar4 = (uint)(ushort)((ulonglong)dVar31 >> 0x30);
    dVar12 = (((dVar33 - dVar12 * dVar13) - dVar13 * dVar28) - dVar12 * dVar27) - dVar27 * dVar28;
    dVar33 = dVar34 - dVar12;
    dVar11 = dVar31 - dVar12;
    uVar8 = uVar2 & 0x7ff0;
    if (uVar8 < 0x7ff0) {
      iVar6 = (uVar8 - 0x3ff0) + (uVar4 & 0x7ff0);
      if ((0x40a0U - iVar6 | iVar6 - 0x3c70U) < 0x80000000) {
LAB_26f115e8:
        dVar13 = (double)((ulonglong)dVar29 & 0xfffffffff8000000);
        dVar27 = (double)((ulonglong)dVar11 & 0xfffffffff8000000);
        dVar12 = (dVar30 + dVar34) - (dVar12 - (dVar31 - dVar11));
        dVar31 = dVar13 * dVar27 * 128.0;
        uVar7 = (uint)ROUND(dVar31);
        dVar29 = dVar13 * (dVar11 - dVar27) + dVar27 * (dVar29 - dVar13) +
                 (dVar11 - dVar27) * (dVar29 - dVar13);
        if (0 < (int)(0x1ff7f - uVar7 | uVar7 + 0x1e1ff)) {
          iVar6 = (uVar7 & 0x7f) * 0x10;
          auVar14._0_8_ = (double)((ulonglong)((uVar3 + uVar7 & 0xffffff80) + 0x1ff80) << 0x2d);
          auVar14._8_4_ = 0;
          auVar14._12_4_ = (int)((ulonglong)auVar14._0_8_ >> 0x20);
          dVar30 = *(double *)(&DAT_26f224f0 + iVar6) * auVar14._0_8_;
          dVar29 = (dVar31 - ((dVar31 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
                   dVar29 + ((dVar33 * 0.16015105075297303 + dVar33 * dVar33 * -0.08325619496072671)
                             * dVar33 * dVar33 +
                             dVar33 * 9.597935033233511e-08 + dVar33 * dVar33 * -0.3465736568077919
                            + dVar32 + dVar12) * (double)CONCAT44(param_3,param_2);
          return (float10)(dVar29 * dVar29 * dVar30 *
                           (dVar29 * 0.0013333558146428443 + 0.009618129107628477) * dVar29 * dVar29
                           + *(double *)(&UNK_26f224f8 + iVar6) * auVar14._8_8_ +
                           (dVar29 * 0.055504108664821576 + 0.2402265069591007) * dVar29 * dVar29 *
                           dVar30 + dVar29 * 0.6931471805599453 * dVar30 + dVar30);
        }
        if ((int)uVar7 < 1) {
          if ((int)uVar7 < -0x3fdff) {
LAB_26f11e7a:
            dVar29 = (double)((ulonglong)uVar3 << 0x2d);
            iVar9 = 0x19;
            goto LAB_26f11c21;
          }
          uVar3 = uVar3 + 0x80;
          uVar8 = (uVar7 & 0xffffff80) + 0x3fe80;
          uVar10 = 0;
        }
        else {
          if (0x3ffff < uVar7) goto LAB_26f11e9d;
          uVar3 = uVar3 + 0x3ff00;
          uVar8 = uVar7 - 0x80 & 0xffffff80;
          uVar10 = 0x3ff0;
        }
        iVar6 = (uVar7 & 0x7f) * 0x10;
        uVar7 = ((int)-(uVar8 - 0x1ff80) >> 7) + 2;
        auVar18._0_8_ = (double)((ulonglong)uVar8 << 0x2d);
        auVar18._8_4_ = 0;
        auVar18._12_4_ = (int)((ulonglong)auVar18._0_8_ >> 0x20);
        dVar11 = *(double *)(&DAT_26f224f0 + iVar6) * auVar18._0_8_;
        dVar12 = (dVar31 - ((dVar31 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
                 dVar29 + ((dVar33 * 0.16015105075297303 + dVar33 * dVar33 * -0.08325619496072671) *
                           dVar33 * dVar33 +
                           dVar33 * 9.597935033233511e-08 + dVar33 * dVar33 * -0.3465736568077919 +
                          dVar32 + dVar12) * (double)CONCAT44(param_3,param_2);
        dVar29 = (double)((ulonglong)uVar3 << 0x2d);
        uVar26 = (ulonglong)(uVar7 + (uVar7 & 0x20));
        dVar31 = (double)(-1L << uVar26 & (ulonglong)dVar11);
        dVar12 = dVar12 * dVar12 * dVar11 *
                 (dVar12 * 0.0013333558146428443 + 0.009618129107628477) * dVar12 * dVar12 +
                 *(double *)(&UNK_26f224f8 + iVar6) * auVar18._8_8_ +
                 (dVar12 * 0.055504108664821576 + 0.2402265069591007) * dVar12 * dVar12 * dVar11 +
                 dVar12 * 0.6931471805599453 * dVar11;
        dVar30 = (double)((ulonglong)(dVar31 + dVar12) & -1L << uVar26);
        dVar12 = dVar12 + (dVar31 - dVar30) + (dVar11 - dVar31);
        if ((int)(uVar8 - 0x1ff80) < 1) {
          dVar29 = dVar12 * dVar29 + dVar30 * dVar29;
          dVar29 = dVar29 + (double)((ulonglong)uVar10 << 0x30) * dVar29;
          iVar9 = 0x18;
          if ((((ushort)((ulonglong)dVar29 >> 0x30) & 0x7ff0) != 0x7ff0) &&
             (iVar9 = 0x19, ((ulonglong)dVar29 & 0x7ff0000000000000) != 0)) {
            return (float10)dVar29;
          }
        }
        else {
          dVar29 = (dVar12 + dVar30) * dVar29;
          dVar29 = dVar29 + (double)((ulonglong)uVar10 << 0x30) * dVar29;
          iVar9 = 0x18;
          if ((((ushort)((ulonglong)dVar29 >> 0x30) & 0x7ff0) != 0x7ff0) &&
             (iVar9 = 0x19, ((ulonglong)dVar29 & 0x7ff0000000000000) != 0)) {
            return (float10)dVar29;
          }
        }
      }
      else {
        dVar31 = dVar29 * dVar11;
        uVar7 = (ushort)((ulonglong)dVar31 >> 0x30) & 0x7ff0;
        uVar8 = uVar7 - 0x3c70;
        if ((0x40a0 - uVar7 | uVar8) < 0x80000000) goto LAB_26f115e8;
        if (0x7fffffff < uVar8) {
          return (float10)(double)((ulonglong)(uVar3 | 0x1ff80) << 0x2d);
        }
        if (((uVar2 ^ (uVar10 & 0x7ff0) + 0xc010) & 0x8000) != 0) goto LAB_26f11e7a;
LAB_26f11e9d:
        iVar9 = 0x18;
        if (uVar3 == 0) {
          dVar29 = INFINITY;
        }
        else {
          dVar29 = -INFINITY;
        }
      }
      goto LAB_26f11c21;
    }
    dVar29 = (double)CONCAT44(param_3,param_2);
    auVar21._8_8_ = in_XMM2_Qb;
    auVar21._0_8_ = dVar29;
    dVar12 = (double)CONCAT44(uVar3,uVar4);
    if (iVar6 != 0) goto LAB_26f11b2c;
    if (uVar7 == 0x3ff00000) goto LAB_26f11c0a;
    dVar12 = (double)CONCAT44(uVar3,uVar7);
    if (uVar7 != 0xbff00000) goto LAB_26f11b2c;
    auVar16._0_4_ = -(uint)((int)((ulonglong)dVar29 & 0xfffffffffffff) == 0);
    auVar16._4_4_ = -(uint)((int)(((ulonglong)dVar29 & 0xfffffffffffff) >> 0x20) == 0);
    auVar16._8_4_ = -(uint)((int)(in_XMM3._8_8_ & in_XMM2_Qb) == 0);
    auVar16._12_4_ = -(uint)((int)((in_XMM3._8_8_ & in_XMM2_Qb) >> 0x20) == 0);
    if ((ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) | (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
                 (ushort)((byte)(auVar16._12_4_ >> 7) & 1) << 0xc |
                 (ushort)((byte)(auVar16._12_4_ >> 0xf) & 1) << 0xd |
                 (ushort)((byte)(auVar16._12_4_ >> 0x17) & 1) << 0xe |
                (ushort)(byte)(auVar16._12_4_ >> 0x1f) << 0xf) == 0xff) {
      return (float10)1;
    }
  }
  else {
    auVar21._4_4_ = param_3;
    auVar21._0_4_ = param_2;
    in_XMM3._0_8_ = 0x7fffffffffffffff;
    auVar21._8_8_ = in_XMM2_Qb;
    uVar8 = param_3 & 0x7fffffff;
    if (uVar8 < 0x7ff00000) {
      if (param_2 == 0 && uVar8 == 0) {
        dVar29 = 1.0;
        iVar9 = 0x1a;
        if (iVar6 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          iVar9 = 0x1d;
          if (((uVar7 & 0x7fffffff) < 0x7ff00001) &&
             (((uVar7 & 0x7fffffff) < 0x7ff00000 || (iVar6 == 0)))) {
            return (float10)1.0;
          }
        }
        goto LAB_26f11c21;
      }
      if ((int)uVar3 < 0) {
        auVar25._8_8_ = in_XMM3._8_8_ << 0x34;
        auVar25._0_8_ = 0xfff0000000000000;
        iVar9 = (uVar8 >> 0x14) - 0x3f3;
        in_XMM3 = (undefined1  [16])0x0;
        uVar26 = (ulonglong)
                 CONCAT22((ushort)(-1 < iVar9) * (short)((uint)iVar9 >> 0x10),
                          (ushort)(-1 < (short)iVar9) * (short)iVar9);
        lVar19 = SUB168(auVar21 | auVar25,0) << uVar26;
        lVar24 = SUB168(auVar21 | auVar25,8) << uVar26;
        auVar22._0_4_ = -(uint)((int)lVar19 == 0);
        auVar22._4_4_ = -(uint)((int)((ulonglong)lVar19 >> 0x20) == 0);
        auVar22._8_4_ = -(uint)((int)lVar24 == 0);
        auVar22._12_4_ = -(uint)((int)((ulonglong)lVar24 >> 0x20) == 0);
        bVar1 = SUB161(auVar22 >> 7,0) & 1 | (SUB161(auVar22 >> 0xf,0) & 1) << 1 |
                (SUB161(auVar22 >> 0x17,0) & 1) << 2 | (SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
                (SUB161(auVar22 >> 0x27,0) & 1) << 4 | (SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
                (SUB161(auVar22 >> 0x37,0) & 1) << 6 | SUB161(auVar22 >> 0x3f,0) << 7;
        uVar8 = 0x7fef - uVar3 & 0x7fff;
        uVar26 = auVar22._8_8_;
        if (0x7fef < uVar8) {
          auVar15._0_4_ = -(uint)((int)((ulonglong)param_1 & 0xfffffffffffff) == 0);
          auVar15._4_4_ = -(uint)((int)(((ulonglong)param_1 & 0xfffffffffffff) >> 0x20) == 0);
          auVar15._8_4_ = 0xffffffff;
          auVar15._12_4_ = 0xffffffff;
          if ((byte)(SUB161(auVar15 >> 7,0) & 1 | (SUB161(auVar15 >> 0xf,0) & 1) << 1 |
                     (SUB161(auVar15 >> 0x17,0) & 1) << 2 | (SUB161(auVar15 >> 0x1f,0) & 1) << 3 |
                     (SUB161(auVar15 >> 0x27,0) & 1) << 4 | (SUB161(auVar15 >> 0x2f,0) & 1) << 5 |
                     (SUB161(auVar15 >> 0x37,0) & 1) << 6 | SUB161(auVar15 >> 0x3f,0) << 7) == 0xff)
          {
            if (((ulonglong)param_1 & 0x8000000000000000) != 0) {
              if ((bVar1 != 0xff) ||
                 (uVar20 = (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4),
                 lVar19 = CONCAT44(param_3,param_2) << uVar20, lVar24 = uVar26 << uVar20,
                 auVar23._0_4_ = -(uint)((int)lVar19 == 0),
                 auVar23._4_4_ = -(uint)((int)((ulonglong)lVar19 >> 0x20) == 0),
                 auVar23._8_4_ = -(uint)((int)lVar24 == 0),
                 auVar23._12_4_ = -(uint)((int)((ulonglong)lVar24 >> 0x20) == 0),
                 (byte)(SUB161(auVar23 >> 7,0) & 1 | (SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                        (SUB161(auVar23 >> 0x17,0) & 1) << 2 | (SUB161(auVar23 >> 0x1f,0) & 1) << 3
                        | (SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                        (SUB161(auVar23 >> 0x2f,0) & 1) << 5 | (SUB161(auVar23 >> 0x37,0) & 1) << 6
                       | SUB161(auVar23 >> 0x3f,0) << 7) == 0xff)) {
                if ((param_3 & 0x80000000) != 0) {
                  return (float10)0;
                }
                goto LAB_26f11b9e;
              }
              if ((param_3 & 0x80000000) == 0) {
                return (float10)-INFINITY;
              }
              goto LAB_26f11a39;
            }
            if ((param_3 & 0x80000000) != 0) {
              return (float10)0;
            }
            goto LAB_26f11b9e;
          }
          goto LAB_26f11a7f;
        }
        if (bVar1 == 0xff) {
          uVar20 = (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4);
          in_XMM3 = ZEXT816(0x8000000000000000);
          lVar19 = CONCAT44(param_3,param_2) << uVar20;
          lVar24 = uVar26 << uVar20;
          auVar21._0_4_ = -(uint)((int)lVar19 == 0);
          auVar21._4_4_ = -(uint)((int)((ulonglong)lVar19 >> 0x20) == in_XMM3._4_4_);
          auVar21._8_4_ = -(uint)((int)lVar24 == 0);
          auVar21._12_4_ = -(uint)((int)((ulonglong)lVar24 >> 0x20) == 0);
          uVar3 = (ushort)((ushort)(SUB161(auVar21 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7) + 0x3ff01 & 0x40000;
          if (0xf < uVar8) {
            uVar8 = 0xbfe7f;
            in_XMM3 = ZEXT816(0xfffffffffffff);
            in_XMM2_Qb = auVar21._8_8_;
            goto LAB_26f11496;
          }
          goto LAB_26f118b4;
        }
        uVar20 = (ulonglong)param_1 >> 0x20;
        in_XMM2_Qb = uVar26 >> 0x20;
        uVar3 = 0;
        uVar8 = 0;
        if (iVar6 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          dVar29 = -NAN;
          iVar9 = 0x1c;
          goto LAB_26f11c21;
        }
LAB_26f1193a:
        dVar30 = dVar11;
        if ((uVar8 & 0x7fffffff) == 0) {
          if ((param_3 & 0x80000000) == 0) {
            if ((uVar8 & uVar3 << 0xd) == 0) {
              return (float10)0;
            }
LAB_26f11a39:
            return (float10)-0.0;
          }
          dVar29 = (double)((ulonglong)(uVar8 & uVar3 << 0xd | 0x7ff00000) << 0x20);
          iVar9 = 0x1b;
          goto LAB_26f11c21;
        }
      }
      else {
        uVar3 = 0;
LAB_26f118b4:
        dVar33 = 2.225073858507201e-308;
        in_XMM2_Qb = auVar21._8_8_;
        uVar20 = 0x3ff0000000000000;
        dVar11 = param_1 * 1.8446744073709552e+19;
        uVar8 = uVar7;
        dVar30 = dVar11;
        if (iVar6 == 0) goto LAB_26f1193a;
      }
      dVar11 = (double)((ulonglong)ABS(dVar30) >> 0x2c);
      uVar8 = (SUB82(dVar11,0) & 0xff) + 1 & 0x1fe;
      dVar33 = (double)((ulonglong)dVar33 & (ulonglong)dVar30 | uVar20) *
               *(double *)(&DAT_26f1f470 + uVar8 * 4);
      dVar29 = *(double *)(&DAT_26f1f470 + uVar8 * 4);
      dVar12 = *(double *)(&DAT_26f1f880 + uVar8 * 8);
      dVar31 = *(double *)(&UNK_26f1f888 + uVar8 * 8);
      uVar8 = 0x43e7f;
      goto LAB_26f11496;
    }
    dVar12 = param_1;
    if ((0x7fefffff < (uVar7 & 0x7fffffff)) && ((0x7ff00000 < (uVar7 & 0x7fffffff) || (iVar6 != 0)))
       ) {
LAB_26f11a7f:
      dVar29 = param_1 + param_1;
      iVar9 = 0x3ee;
      goto LAB_26f11c21;
    }
LAB_26f11b2c:
    dVar29 = auVar21._0_8_;
    uVar26 = in_XMM3._8_8_ & auVar21._8_8_;
    auVar17._0_4_ = -(uint)((int)((ulonglong)dVar29 & 0xfffffffffffff) == 0);
    auVar17._4_4_ = -(uint)((int)(((ulonglong)dVar29 & 0xfffffffffffff) >> 0x20) == 0);
    auVar17._8_4_ = -(uint)((int)uVar26 == 0);
    auVar17._12_4_ = -(uint)((int)(uVar26 >> 0x20) == 0);
    if ((byte)(SUB161(auVar17 >> 7,0) & 1 | (SUB161(auVar17 >> 0xf,0) & 1) << 1 |
               (SUB161(auVar17 >> 0x17,0) & 1) << 2 | (SUB161(auVar17 >> 0x1f,0) & 1) << 3 |
               (SUB161(auVar17 >> 0x27,0) & 1) << 4 | (SUB161(auVar17 >> 0x2f,0) & 1) << 5 |
               (SUB161(auVar17 >> 0x37,0) & 1) << 6 | SUB161(auVar17 >> 0x3f,0) << 7) == 0xff) {
      if (dVar12 != -1.0) {
        if ((auVar21._6_2_ & 0x8000) == 0) {
          if ((uVar10 & 0x7ff0) < 0x3ff0) {
            return (float10)0;
          }
        }
        else if (0x3fef < (uVar10 & 0x7ff0)) {
          return (float10)0;
        }
LAB_26f11b9e:
        return (float10)INFINITY;
      }
LAB_26f11c0a:
      dVar29 = (double)CONCAT44(param_3,param_2) + -NAN;
      iVar9 = 0x1c;
      goto LAB_26f11c21;
    }
  }
  dVar29 = dVar29 + dVar29;
  iVar9 = 0x3ee;
LAB_26f11c21:
  ___libm_error_support(&param_1,(undefined8 *)&param_2,(undefined8 *)&stack0xfffffff4,iVar9);
  return (float10)dVar29;
}



/* ===== 26f120ae  FUN_26f120ae  size=114 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined5 __fastcall FUN_26f120ae(undefined4 param_1,undefined1 param_2)

{
  undefined4 extraout_EAX;
  undefined4 in_EAX;
  undefined1 extraout_DL;
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar1;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  fVar1 = ABS(in_ST0);
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(_DAT_26f245ce < fVar1) << 8 | (ushort)(NAN(_DAT_26f245ce) || NAN(fVar1)) << 10 |
       (ushort)(_DAT_26f245ce == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 0x41) == 0) {
    fVar2 = ROUND(in_ST0);
    fVar1 = (float10)0;
    *(ushort *)(unaff_EBP + -0xa0) =
         (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
         (ushort)(fVar2 == fVar1) << 0xe;
    fVar2 = in_ST0 - fVar2;
    fVar1 = (float10)0;
    *(ushort *)(unaff_EBP + -0xa0) =
         (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
         (ushort)(fVar2 == fVar1) << 0xe;
    f2xm1(ABS(fVar2));
    return CONCAT14(*(undefined1 *)(unaff_EBP + -0x9f),in_EAX);
  }
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(in_ST0 < fVar1) << 8 | (ushort)(NAN(in_ST0) || NAN(fVar1)) << 10 |
       (ushort)(in_ST0 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) == 0) {
    return CONCAT14(param_2,unaff_retaddr);
  }
  *(undefined1 *)(unaff_EBP + -0x90) = 4;
  FUN_26f12266();
  return CONCAT14(extraout_DL,extraout_EAX);
}



/* ===== 26f12258  FUN_26f12258  size=5 ===== */

void FUN_26f12258(void)

{
  return;
}



/* ===== 26f12266  FUN_26f12266  size=5 ===== */

float10 FUN_26f12266(void)

{
  return (float10)0;
}



/* ===== 26f12330  FUN_26f12330  size=23 ===== */

float10 __fastcall
FUN_26f12330(undefined4 param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float10 in_ST0;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  double dStack_c;
  
  local_14 = param_7;
  local_10 = param_8;
  dStack_c = (double)in_ST0;
  uStack_1c = param_5;
  uStack_18 = param_6;
  uStack_20 = param_1;
  __87except(param_2,&local_24,&param_3);
  return (float10)dStack_c;
}



/* ===== 26f12347  __startOneArgErrorHandling  size=60 ===== */

/* Library Function - Single Match
    __startOneArgErrorHandling
   
   Library: Visual Studio 2003 Release */

float10 __fastcall
__startOneArgErrorHandling
          (undefined4 param_1,int param_2,ushort param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  float10 in_ST0;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  double local_c;
  
  local_c = (double)in_ST0;
  local_1c = param_5;
  local_18 = param_6;
  local_20 = param_1;
  __87except(param_2,&local_24,&param_3);
  return (float10)local_c;
}



/* ===== 26f12390  FUN_26f12390  size=21 ===== */

undefined1  [10] FUN_26f12390(void)

{
  float10 in_ST0;
  float10 fVar1;
  undefined1 auVar2 [10];
  
  fVar1 = (float10)f2xm1(-(ROUND(in_ST0) - in_ST0));
  auVar2 = (undefined1  [10])fscale((float10)1 + fVar1,ROUND(in_ST0));
  return auVar2;
}



/* ===== 26f123a5  FUN_26f123a5  size=23 ===== */

void FUN_26f123a5(void)

{
  return;
}



/* ===== 26f123d5  __fload_withFB  size=67 ===== */

/* Library Function - Single Match
    __fload_withFB
   
   Library: Visual Studio */

uint __fastcall __fload_withFB(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 4) & 0x7ff00000;
  if (uVar1 != 0x7ff00000) {
    return uVar1;
  }
  return *(uint *)(param_2 + 4);
}



/* ===== 26f1242e  FUN_26f1242e  size=13 ===== */

void FUN_26f1242e(void)

{
  return;
}



/* ===== 26f12479  FUN_26f12479  size=163 ===== */

void __fastcall
FUN_26f12479(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  ushort in_FPUStatusWord;
  float10 in_ST0;
  ushort unaff_retaddr;
  uint uStack_4;
  
  uStack_4 = (uint)((ulonglong)(double)in_ST0 >> 0x20);
  if (((ulonglong)(double)in_ST0 & 0x7ff0000000000000) == 0) {
    fscale(in_ST0,(float10)1536.0);
  }
  else if ((uStack_4 & 0x7ff00000) == 0x7ff00000) {
    fscale(in_ST0,(float10)-1536.0);
  }
  else if (((unaff_retaddr == 0x27f) || ((unaff_retaddr & 0x20) != 0)) ||
          ((in_FPUStatusWord & 0x20) == 0)) {
    return;
  }
  if (param_2 == 0x1d) {
    FUN_26f12330(param_1,0x1d,unaff_retaddr,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  __startOneArgErrorHandling(param_1,param_2,unaff_retaddr,param_3,param_4,param_5);
  return;
}



/* ===== 26f1251c  __d_inttype  size=110 ===== */

/* Library Function - Single Match
    __d_inttype
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl __d_inttype(double param_1)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = __fpclass(param_1);
  if ((uVar1 & 0x90) == 0) {
    fVar2 = __frnd(param_1);
    if ((double)fVar2 == param_1) {
      fVar2 = __frnd(param_1 / 2.0);
      if ((float10)(param_1 / 2.0) == fVar2) {
        return 2;
      }
      return 1;
    }
  }
  return 0;
}



/* ===== 26f1258a  __powhlp  size=354 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __powhlp
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl __powhlp(int param_1,int param_2,double param_3,double *param_4)

{
  double dVar1;
  double dVar2;
  int iVar3;
  undefined4 uVar4;
  
  dVar1 = (double)CONCAT44(param_2,param_1);
  uVar4 = 0;
  if (dVar1 < 0.0) {
    dVar1 = -dVar1;
  }
  dVar2 = _DAT_26f247f0;
  if (param_3._4_4_ == 0x7ff00000) {
    if (param_3._0_4_ != 0) goto LAB_26f12635;
    if (1.0 < dVar1) goto LAB_26f126e5;
    if (1.0 <= dVar1) goto LAB_26f125e8;
  }
  else {
    if (param_3 == -INFINITY) {
      if (1.0 < dVar1) {
        dVar2 = 0.0;
        goto LAB_26f126e5;
      }
      if (dVar1 < 1.0) goto LAB_26f126e5;
LAB_26f125e8:
      uVar4 = 1;
      dVar2 = _DAT_26f247f8;
      goto LAB_26f126e5;
    }
LAB_26f12635:
    if (param_2 != 0x7ff00000) {
      if (param_2 != -0x100000) {
        return 0;
      }
      if (param_1 != 0) {
        return 0;
      }
      iVar3 = __d_inttype(param_3);
      if (param_3 <= 0.0) {
        if (0.0 <= param_3) {
          dVar2 = 1.0;
        }
        else {
          dVar2 = _DAT_26f24810;
          if (iVar3 != 1) {
            dVar2 = 0.0;
          }
        }
      }
      else {
        dVar2 = _DAT_26f247f0;
        if (iVar3 == 1) {
          dVar2 = -_DAT_26f247f0;
        }
      }
      goto LAB_26f126e5;
    }
    if (param_1 != 0) {
      return 0;
    }
    if (0.0 < param_3) goto LAB_26f126e5;
    if (0.0 <= param_3) {
      dVar2 = 1.0;
      goto LAB_26f126e5;
    }
  }
  dVar2 = 0.0;
LAB_26f126e5:
  *param_4 = dVar2;
  return uVar4;
}



/* ===== 26f126ec  _tolower  size=213 ===== */

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 2003 Release */

int __cdecl _tolower(int _C)

{
  uint uVar1;
  LPCSTR _LpSrcStr;
  int iVar2;
  uint in_ECX;
  BOOL unaff_EDI;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((DAT_26f24dd0 == (_locale_t)0x0) || ((DAT_26f244b4 != 0 && ((uint)_C < 0x80)))) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    local_c = in_ECX;
    local_8 = in_ECX;
    if ((uint)_C < 0x100) {
      if (DAT_26f244c8 < 2) {
        uVar1 = (byte)PTR_DAT_26f244c0[_C * 2] & 1;
      }
      else {
        uVar1 = __isctype(_C,1);
      }
      if (uVar1 == 0) {
        return _C;
      }
    }
    uVar1 = local_8;
    if ((PTR_DAT_26f244c0[(_C >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8._0_2_ = (ushort)(byte)_C;
      _LpSrcStr = (LPCSTR)0x1;
    }
    else {
      local_8._0_2_ = CONCAT11((byte)_C,(char)((uint)_C >> 8));
      local_8._3_1_ = SUB41(uVar1,3);
      local_8._0_3_ = (uint3)(ushort)local_8;
      _LpSrcStr = (LPCSTR)0x2;
    }
    iVar2 = ___crtLCMapStringA(DAT_26f24dd0,(LPCWSTR)0x100,(DWORD)&local_8,_LpSrcStr,(int)&local_c,
                               (LPSTR)0x3,DAT_26f24de0,1,unaff_EDI);
    if (iVar2 != 0) {
      if (iVar2 != 1) {
        return (uint)CONCAT11((undefined1)local_c,local_c._1_1_);
      }
      return local_c & 0xff;
    }
  }
  return _C;
}



/* ===== 26f127c1  __ZeroTail  size=50 ===== */

/* Library Function - Single Match
    __ZeroTail
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl __ZeroTail(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_2 / 0x20;
  uVar1 = *(uint *)(param_1 + iVar2 * 4) & ~(-1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f));
  while( true ) {
    if (uVar1 != 0) {
      return 0;
    }
    iVar2 = iVar2 + 1;
    if (2 < iVar2) break;
    uVar1 = *(uint *)(param_1 + iVar2 * 4);
  }
  return 1;
}



/* ===== 26f127f3  __IncMan  size=77 ===== */

/* Library Function - Single Match
    __IncMan
   
   Library: Visual Studio 2003 Release */

void __cdecl __IncMan(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + (param_2 / 0x20) * 4);
  iVar1 = ___addl(*puVar3,1 << (0x1fU - (char)(param_2 % 0x20) & 0x1f),puVar3);
  iVar2 = param_2 / 0x20 + -1;
  if (-1 < iVar2) {
    puVar3 = (uint *)(param_1 + iVar2 * 4);
    do {
      if (iVar1 == 0) {
        return;
      }
      iVar1 = ___addl(*puVar3,1,puVar3);
      iVar2 = iVar2 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar2);
  }
  return;
}



/* ===== 26f12840  __RoundMan  size=114 ===== */

/* Library Function - Single Match
    __RoundMan
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl __RoundMan(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar5;
  undefined4 local_8;
  
  local_8 = 0;
  iVar2 = param_2 / 0x20;
  bVar4 = 0x1f - (char)(param_2 % 0x20);
  if (((*(uint *)(param_1 + iVar2 * 4) & 1 << (bVar4 & 0x1f)) != 0) &&
     (iVar3 = __ZeroTail(param_1,param_2), iVar3 == 0)) {
    local_8 = __IncMan(param_1,param_2 + -1);
  }
  puVar1 = (uint *)(param_1 + iVar2 * 4);
  *puVar1 = *puVar1 & -1 << (bVar4 & 0x1f);
  iVar2 = iVar2 + 1;
  if (iVar2 < 3) {
    puVar5 = (undefined4 *)(param_1 + iVar2 * 4);
    for (iVar3 = 3 - iVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  return local_8;
}



/* ===== 26f128b2  __CopyMan  size=27 ===== */

/* Library Function - Single Match
    __CopyMan
   
   Library: Visual Studio 2003 Release */

void __cdecl __CopyMan(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 3;
  iVar1 = param_1 - (int)param_2;
  do {
    *(undefined4 *)(iVar1 + (int)param_2) = *param_2;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ===== 26f128cd  __IsZeroMan  size=25 ===== */

/* Library Function - Single Match
    __IsZeroMan
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl __IsZeroMan(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + iVar1 * 4) != 0) {
      return 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return 1;
}



/* ===== 26f128e6  __ShrMan  size=123 ===== */

/* Library Function - Single Match
    __ShrMan
   
   Library: Visual Studio 2003 Release */

void __cdecl __ShrMan(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint local_8;
  
  bVar3 = (byte)(param_2 % 0x20);
  iVar2 = 0;
  local_8 = 0;
  do {
    uVar1 = *(uint *)(param_1 + iVar2 * 4);
    *(uint *)(param_1 + iVar2 * 4) = uVar1 >> (bVar3 & 0x1f) | local_8;
    local_8 = (uVar1 & ~(-1 << (bVar3 & 0x1f))) << (0x20 - bVar3 & 0x1f);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  iVar2 = 2;
  puVar4 = (undefined4 *)(param_1 + (2 - param_2 / 0x20) * 4);
  do {
    if (iVar2 < param_2 / 0x20) {
      *(undefined4 *)(param_1 + iVar2 * 4) = 0;
    }
    else {
      *(undefined4 *)(param_1 + iVar2 * 4) = *puVar4;
    }
    iVar2 = iVar2 + -1;
    puVar4 = puVar4 + -1;
  } while (-1 < iVar2);
  return;
}



/* ===== 26f12961  __ld12cvt  size=344 ===== */

/* Library Function - Single Match
    __ld12cvt
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl __ld12cvt(ushort *param_1,uint *param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_1c [3];
  uint local_10;
  uint local_c;
  int local_8;
  
  uVar1 = param_1[5];
  local_10 = *(uint *)(param_1 + 3);
  local_c = *(uint *)(param_1 + 1);
  local_8 = (uint)*param_1 << 0x10;
  uVar4 = uVar1 & 0x7fff;
  iVar5 = uVar4 - 0x3fff;
  if (iVar5 == -0x3fff) {
    iVar5 = 0;
    iVar2 = __IsZeroMan((int)&local_10);
    if (iVar2 != 0) {
LAB_26f12a79:
      uVar3 = 0;
      goto LAB_26f12a7b;
    }
    local_10 = 0;
    local_c = 0;
  }
  else {
    __CopyMan((int)local_1c,&local_10);
    iVar2 = __RoundMan((int)&local_10,param_3[2]);
    if (iVar2 != 0) {
      iVar5 = uVar4 - 0x3ffe;
    }
    iVar2 = param_3[1];
    if (iVar5 < iVar2 - param_3[2]) {
      local_10 = 0;
      local_c = 0;
    }
    else {
      if (iVar2 < iVar5) {
        if (*param_3 <= iVar5) {
          local_c = 0;
          local_8 = 0;
          local_10 = 0x80000000;
          __ShrMan((int)&local_10,param_3[3]);
          iVar5 = param_3[5] + *param_3;
          uVar3 = 1;
          goto LAB_26f12a7b;
        }
        local_10 = local_10 & 0x7fffffff;
        iVar5 = param_3[5] + iVar5;
        __ShrMan((int)&local_10,param_3[3]);
        goto LAB_26f12a79;
      }
      __CopyMan((int)&local_10,local_1c);
      __ShrMan((int)&local_10,iVar2 - iVar5);
      __RoundMan((int)&local_10,param_3[2]);
      __ShrMan((int)&local_10,param_3[3] + 1);
    }
  }
  iVar5 = 0;
  uVar3 = 2;
LAB_26f12a7b:
  local_10 = iVar5 << (0x1fU - (char)param_3[3] & 0x1f) |
             -(uint)((uVar1 & 0x8000) != 0) & 0x80000000 | local_10;
  if (param_3[4] == 0x40) {
    param_2[1] = local_10;
    *param_2 = local_c;
  }
  else if (param_3[4] == 0x20) {
    *param_2 = local_10;
  }
  return uVar3;
}



/* ===== 26f12ab9  FID_conflict:__ld12tod  size=22 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 2003 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_26f24650);
  return IVar1;
}



/* ===== 26f12acf  FID_conflict:__ld12tod  size=22 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 2003 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_26f24668);
  return IVar1;
}



/* ===== 26f12ae5  FID_conflict:__atodbl  size=61 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_18;
  _LDBL12 local_14;
  undefined4 local_8;
  
  local_8 = DAT_26f244b0;
  ___strgtold12(&local_14,&local_18,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ===== 26f12b22  FID_conflict:__atodbl  size=61 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Multiple Matches With Different Base Names
    __atodbl
    __atoflt
   
   Library: Visual Studio 2003 Release */

int __cdecl FID_conflict___atodbl(_CRT_FLOAT *_Result,char *_Str)

{
  INTRNCVT_STATUS IVar1;
  char *local_18;
  _LDBL12 local_14;
  undefined4 local_8;
  
  local_8 = DAT_26f244b0;
  ___strgtold12(&local_14,&local_18,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ===== 26f12b5f  __fptostr  size=119 ===== */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  char *_Str;
  char *_Dst;
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  char cVar4;
  
  _Dst = _Buf;
  pcVar3 = *(char **)(_Digits + 0xc);
  _Str = _Buf + 1;
  *_Buf = '0';
  pcVar1 = _Str;
  if (0 < (int)_SizeInBytes) {
    _Buf = (char *)_SizeInBytes;
    _SizeInBytes = 0;
    do {
      cVar4 = *pcVar3;
      if (cVar4 == '\0') {
        cVar4 = '0';
      }
      else {
        pcVar3 = pcVar3 + 1;
      }
      *pcVar1 = cVar4;
      pcVar1 = pcVar1 + 1;
      _Buf = _Buf + -1;
    } while (_Buf != (char *)0x0);
  }
  *pcVar1 = '\0';
  if ((-1 < (int)_SizeInBytes) && ('4' < *pcVar3)) {
    while (pcVar1 = pcVar1 + -1, *pcVar1 == '9') {
      *pcVar1 = '0';
    }
    *pcVar1 = *pcVar1 + '\x01';
  }
  if (*_Dst == '1') {
    *(int *)(_Digits + 4) = *(int *)(_Digits + 4) + 1;
  }
  else {
    sVar2 = _strlen(_Str);
    pcVar1 = _memmove(_Dst,_Str,sVar2 + 1);
  }
  return (errno_t)pcVar1;
}



/* ===== 26f12bd6  ___dtold  size=186 ===== */

/* Library Function - Single Match
    ___dtold
   
   Library: Visual Studio 2003 Release */

void __cdecl ___dtold(uint *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  uint local_8;
  
  uVar1 = *(ushort *)((int)param_2 + 6);
  local_8 = 0x80000000;
  uVar3 = uVar1 >> 4;
  uVar4 = uVar3 & 0x7ff;
  uVar2 = *param_2;
  if ((uVar3 & 0x7ff) == 0) {
    if (((param_2[1] & 0xfffff) == 0) && (uVar2 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      *(undefined2 *)(param_1 + 2) = 0;
      return;
    }
    uVar4 = uVar4 + 0x3c01;
    local_8 = 0;
  }
  else if (uVar4 == 0x7ff) {
    uVar4 = 0x7fff;
  }
  else {
    uVar4 = uVar4 + 0x3c00;
  }
  param_1[1] = uVar2 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | local_8;
  *param_1 = uVar2 << 0xb;
  while (local_8 == 0) {
    uVar2 = param_1[1];
    uVar4 = uVar4 - 1;
    param_1[1] = uVar2 << 1 | *param_1 >> 0x1f;
    *param_1 = *param_1 * 2;
    local_8 = uVar2 << 1 & 0x80000000;
  }
  *(ushort *)(param_1 + 2) = uVar1 & 0x8000 | uVar4;
  return;
}



/* ===== 26f12c90  __fltout  size=116 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fltout
   
   Library: Visual Studio 2003 Release */

undefined * __fltout(void)

{
  undefined4 in_stack_ffffffd4;
  undefined2 uVar1;
  uint local_14;
  uint uStack_10;
  undefined2 uStack_c;
  undefined4 local_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd4 >> 0x10);
  local_8 = DAT_26f244b0;
  ___dtold(&local_14,(uint *)&stack0x00000004);
  _DAT_26f2b9a0 = _I10_OUTPUT(local_14,uStack_10,CONCAT22(uVar1,uStack_c),0x11,0,&DAT_26f2b97c);
  _DAT_26f2b998 = (int)DAT_26f2b97e;
  _DAT_26f2b99c = (int)DAT_26f2b97c;
  _DAT_26f2b9a4 = &DAT_26f2b980;
  return &DAT_26f2b998;
}



/* ===== 26f12d0d  __abstract_cw  size=146 ===== */

/* Library Function - Single Match
    __abstract_cw
   
   Library: Visual Studio 2003 Release */

uint __abstract_cw(void)

{
  uint uVar1;
  ushort uVar2;
  ushort unaff_BX;
  
  uVar1 = 0;
  if ((unaff_BX & 1) != 0) {
    uVar1 = 0x10;
  }
  if ((unaff_BX & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((unaff_BX & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((unaff_BX & 0x10) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((unaff_BX & 0x20) != 0) {
    uVar1 = uVar1 | 1;
  }
  if ((unaff_BX & 2) != 0) {
    uVar1 = uVar1 | 0x80000;
  }
  uVar2 = unaff_BX & 0xc00;
  if ((unaff_BX & 0xc00) != 0) {
    if (uVar2 == 0x400) {
      uVar1 = uVar1 | 0x100;
    }
    else if (uVar2 == 0x800) {
      uVar1 = uVar1 | 0x200;
    }
    else if (uVar2 == 0xc00) {
      uVar1 = uVar1 | 0x300;
    }
  }
  if ((unaff_BX & 0x300) == 0) {
    uVar1 = uVar1 | 0x20000;
  }
  else if ((unaff_BX & 0x300) == 0x200) {
    uVar1 = uVar1 | 0x10000;
  }
  if ((unaff_BX & 0x1000) != 0) {
    uVar1 = uVar1 | 0x40000;
  }
  return uVar1;
}



/* ===== 26f12d9f  __hw_cw  size=142 ===== */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 2003 Release */

uint __hw_cw(void)

{
  uint uVar1;
  uint uVar2;
  uint unaff_EBX;
  
  uVar1 = (uint)((unaff_EBX & 0x10) != 0);
  if ((unaff_EBX & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((unaff_EBX & 4) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((unaff_EBX & 2) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if ((unaff_EBX & 1) != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if ((unaff_EBX & 0x80000) != 0) {
    uVar1 = uVar1 | 2;
  }
  uVar2 = unaff_EBX & 0x300;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar1 = uVar1 | 0x400;
    }
    else if (uVar2 == 0x200) {
      uVar1 = uVar1 | 0x800;
    }
    else if (uVar2 == 0x300) {
      uVar1 = uVar1 | 0xc00;
    }
  }
  if ((unaff_EBX & 0x30000) == 0) {
    uVar1 = uVar1 | 0x300;
  }
  else if ((unaff_EBX & 0x30000) == 0x10000) {
    uVar1 = uVar1 | 0x200;
  }
  if ((unaff_EBX & 0x40000) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  return uVar1;
}



/* ===== 26f12e2d  __control87  size=50 ===== */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 2003 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __abstract_cw();
  __hw_cw();
  return uVar1 & ~_Mask | _NewValue & _Mask;
}



/* ===== 26f12e5f  __controlfp  size=22 ===== */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 2003 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ===== 26f12e80  _strncmp  size=57 ===== */

/* Library Function - Single Match
    _strncmp
   
   Library: Visual Studio 2003 Release */

int __cdecl _strncmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  uVar5 = 0;
  sVar3 = _MaxCount;
  pcVar6 = _Str1;
  if (_MaxCount != 0) {
    do {
      if (sVar3 == 0) break;
      sVar3 = sVar3 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar4 = _MaxCount - sVar3;
    do {
      pcVar6 = _Str2;
      pcVar7 = _Str1;
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar7 = _Str1 + 1;
      pcVar6 = _Str2 + 1;
      cVar2 = *_Str1;
      cVar1 = *_Str2;
      _Str2 = pcVar6;
      _Str1 = pcVar7;
    } while (cVar1 == cVar2);
    uVar5 = 0;
    if ((byte)pcVar6[-1] <= (byte)pcVar7[-1]) {
      if (pcVar6[-1] == pcVar7[-1]) {
        return 0;
      }
      uVar5 = 0xfffffffe;
    }
    uVar5 = ~uVar5;
  }
  return uVar5;
}



/* ===== 26f12eb9  ___libm_error_support  size=652 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___libm_error_support
   
   Library: Visual Studio 2003 Release */

void __cdecl
___libm_error_support(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,int param_4)

{
  int iVar1;
  undefined4 local_28;
  char *local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = DAT_26f244b0;
  if (0xa1 < param_4) {
    if (param_4 < 0x3eb) {
      if (param_4 != 0x3ea) {
        if (param_4 == 0xa2) {
          local_28 = 4;
          goto LAB_26f1306b;
        }
        if (param_4 == 0xa6) {
          local_28 = 3;
          local_24 = "exp10";
        }
        else {
          if (param_4 != 0xaa) {
            if (param_4 == 0xab) {
              local_24 = "log2";
              goto LAB_26f13103;
            }
            if (param_4 == 1000) {
              local_24 = "log";
            }
            else {
              if (param_4 != 0x3e9) {
                return;
              }
              local_24 = "log10";
            }
            goto LAB_26f130f9;
          }
          local_28 = 2;
          local_24 = "log2";
        }
        goto LAB_26f13072;
      }
      local_24 = "exp";
    }
    else if (param_4 == 0x3eb) {
      local_24 = "atan";
    }
    else if (param_4 == 0x3ec) {
      local_24 = "ceil";
    }
    else if (param_4 == 0x3ed) {
      local_24 = "floor";
    }
    else {
      if (param_4 == 0x3ee) goto LAB_26f130d1;
      if (param_4 != 0x3ef) {
        return;
      }
      local_24 = "modf";
    }
LAB_26f130f9:
    *param_3 = *param_1;
    goto LAB_26f13103;
  }
  if (param_4 == 0xa1) {
    local_28 = 3;
LAB_26f1306b:
    local_24 = "exp2";
    goto LAB_26f13072;
  }
  if (param_4 < 0x19) {
    if (param_4 == 0x18) {
      local_28 = 3;
      goto LAB_26f12f63;
    }
    if (param_4 == 2) {
      local_28 = 2;
      local_24 = "log";
    }
    else {
      if (param_4 == 3) {
        local_24 = "log";
LAB_26f13103:
        local_20 = *param_1;
        local_28 = 1;
        local_18 = *param_2;
        local_10 = *param_3;
        iVar1 = (*(code *)PTR_FUN_26f24680)(&local_28);
        if (iVar1 == 0) {
          _DAT_26f24bf4 = 0x21;
        }
        goto LAB_26f13135;
      }
      if (param_4 == 8) {
        local_28 = 2;
        local_24 = "log10";
      }
      else {
        if (param_4 == 9) {
          local_24 = "log10";
          goto LAB_26f13103;
        }
        if (param_4 != 0xe) {
          if (param_4 != 0xf) {
            return;
          }
          local_24 = "exp";
          goto LAB_26f12fb0;
        }
        local_28 = 3;
        local_24 = "exp";
      }
    }
  }
  else {
    if (param_4 == 0x19) {
      local_24 = "pow";
LAB_26f12fb0:
      local_20 = *param_1;
      local_18 = *param_2;
      local_10 = *param_3;
      local_28 = 4;
      (*(code *)PTR_FUN_26f24680)(&local_28);
      goto LAB_26f13135;
    }
    if (param_4 == 0x1a) {
      *param_3 = 0x3ff0000000000000;
      return;
    }
    if (param_4 != 0x1b) {
      if (param_4 != 0x1c) {
        if (param_4 != 0x1d) {
          return;
        }
        local_24 = "pow";
        goto LAB_26f130f9;
      }
LAB_26f130d1:
      local_24 = "pow";
      goto LAB_26f13103;
    }
    local_28 = 2;
LAB_26f12f63:
    local_24 = "pow";
  }
LAB_26f13072:
  local_20 = *param_1;
  local_18 = *param_2;
  local_10 = *param_3;
  iVar1 = (*(code *)PTR_FUN_26f24680)(&local_28);
  if (iVar1 == 0) {
    _DAT_26f24bf4 = 0x22;
  }
LAB_26f13135:
  *param_3 = local_10;
  return;
}



/* ===== 26f13150  FUN_26f13150  size=279 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl
FUN_26f13150(int param_1,uint param_2,ushort param_3,undefined4 param_4,uint param_5,uint param_6)

{
  float10 fVar1;
  uint uVar2;
  float10 fVar3;
  
  fVar1 = (float10)CONCAT28(param_3,CONCAT44(param_2,param_1));
  while (!CARRY4(param_2,param_2)) {
    if (param_1 == 0 && param_2 == 0) {
      return 0;
    }
    if ((param_3 & 0x7fff) != 0) {
      return param_3 & 0x7fff;
    }
    uVar2 = param_6 & 0x7fff;
    if (uVar2 == 0) {
      if (CARRY4(param_5,param_5)) {
        return param_5 * 2;
      }
    }
    else if ((uVar2 == 0x7fff) || (uVar2 = param_5 * 2, !CARRY4(param_5,param_5))) {
      return uVar2;
    }
    fVar3 = fVar1 * (float10)_DAT_26f246a8;
    param_1 = SUB104(fVar3,0);
    param_3 = (ushort)((unkuint10)fVar3 >> 0x40);
    param_2 = (uint)((unkuint10)fVar3 >> 0x20);
  }
  uVar2 = param_2 * 2 ^ 0xe000000;
  if ((uVar2 & 0xe000000) != 0) {
    return uVar2;
  }
  uVar2 = (param_2 & 0x7fffffff) >> 0x1b;
  if ((&DAT_26f24690)[uVar2] != '\0') {
    if (((param_3 & 0x7fff) != 0) && ((param_3 & 0x7fff) != 0x7fff)) {
      if ((param_6 & 0x7fff) != 1) {
        return param_6 & 0x7fff;
      }
      return 1;
    }
    return param_3 & 0x7fff;
  }
  return uVar2;
}



/* ===== 26f13941  FUN_26f13941  size=21 ===== */

undefined4 FUN_26f13941(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_26f13150((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST0 >> 0x40)));
  return in_EAX;
}



/* ===== 26f13edb  __87except  size=248 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    __87except
   
   Library: Visual Studio 2003 Release */

void __cdecl __87except(int param_1,int *param_2,ushort *param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  uint local_94;
  uint local_90 [12];
  undefined8 local_60;
  uint local_50;
  undefined4 local_14;
  
  local_14 = DAT_26f244b0;
  local_94 = (uint)*param_3;
  iVar2 = *param_2;
  if (iVar2 == 1) {
LAB_26f13f33:
    uVar3 = 8;
  }
  else if (iVar2 == 2) {
    uVar3 = 4;
  }
  else if (iVar2 == 3) {
    uVar3 = 0x11;
  }
  else if (iVar2 == 4) {
    uVar3 = 0x12;
  }
  else {
    if (iVar2 == 5) goto LAB_26f13f33;
    if (iVar2 == 7) {
      *param_2 = 1;
      goto LAB_26f13f8f;
    }
    if (iVar2 != 8) goto LAB_26f13f8f;
    uVar3 = 0x10;
  }
  bVar1 = __handle_exc(uVar3,(double *)(param_2 + 6),local_94);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    if (((param_1 == 0x10) || (param_1 == 0x16)) || (param_1 == 0x1d)) {
      local_60 = *(undefined8 *)(param_2 + 4);
      local_50 = local_50 & 0xffffffe3 | 3;
    }
    else {
      local_50 = local_50 & 0xfffffffe;
    }
    __raise_exc(local_90,&local_94,uVar3,param_1,(undefined8 *)(param_2 + 2),
                (undefined8 *)(param_2 + 6));
  }
LAB_26f13f8f:
  __ctrlfp();
  if (((*param_2 != 8) && (DAT_26f24818 == 0)) && (iVar2 = FUN_26f14a8e(), iVar2 != 0)) {
    return;
  }
  __set_errno(*param_2);
  return;
}



/* ===== 26f13fd3  __frnd  size=17 ===== */

/* Library Function - Single Match
    __frnd
   
   Library: Visual Studio 2003 Release */

float10 __cdecl __frnd(double param_1)

{
  return (float10)ROUND(param_1);
}



/* ===== 26f13fe4  __fpclass  size=156 ===== */

/* Library Function - Single Match
    __fpclass
   
   Library: Visual Studio 2003 Release */

int __cdecl __fpclass(double _X)

{
  int iVar1;
  
  if ((_X._6_2_ & 0x7ff0) == 0x7ff0) {
    iVar1 = __sptype(_X._0_4_,(uint)((ulonglong)_X >> 0x20));
    if (iVar1 == 1) {
      return 0x200;
    }
    if (iVar1 == 2) {
      iVar1 = 4;
    }
    else {
      if (iVar1 != 3) {
        return 1;
      }
      iVar1 = 2;
    }
    return iVar1;
  }
  if ((((ulonglong)_X & 0x7ff0000000000000) == 0) &&
     ((((ulonglong)_X & 0xfffff00000000) != 0 || (_X._0_4_ != 0)))) {
    return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffff90) + 0x80;
  }
  if (_X == 0.0) {
    return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffffe0) + 0x40;
  }
  return (-(uint)(((ulonglong)_X & 0x8000000000000000) != 0) & 0xffffff08) + 0x100;
}



/* ===== 26f14080  __set_exp  size=42 ===== */

/* Library Function - Single Match
    __set_exp
   
   Library: Visual Studio 2003 Release */

float10 __cdecl __set_exp(undefined8 param_1,short param_2)

{
  undefined8 local_c;
  
  local_c = (double)CONCAT26((param_2 + 0x3fe) * 0x10 | param_1._6_2_ & 0x800f,(int6)param_1);
  return (float10)local_c;
}



/* ===== 26f140aa  __sptype  size=91 ===== */

/* Library Function - Single Match
    __sptype
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl __sptype(int param_1,uint param_2)

{
  undefined4 uStack_8;
  
  if (param_2 == 0x7ff00000) {
    if (param_1 == 0) {
      return 1;
    }
  }
  else if ((param_2 == 0xfff00000) && (param_1 == 0)) {
    return 2;
  }
  if ((param_2._2_2_ & 0x7ff8) == 0x7ff8) {
    uStack_8 = 3;
  }
  else {
    if (((param_2._2_2_ & 0x7ff8) != 0x7ff0) || (((param_2 & 0x7ffff) == 0 && (param_1 == 0)))) {
      return 0;
    }
    uStack_8 = 4;
  }
  return uStack_8;
}



/* ===== 26f14105  __decomp  size=188 ===== */

/* Library Function - Single Match
    __decomp
   
   Library: Visual Studio 2003 Release */

float10 __cdecl __decomp(uint param_1,uint param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int extraout_EDX;
  float10 fVar3;
  
  if ((double)CONCAT17(param_2._3_1_,CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))) ==
      0.0) {
    fVar3 = (float10)0;
    iVar2 = 0;
  }
  else if (((param_2 & 0x7ff00000) == 0) && (((param_2 & 0xfffff) != 0 || (param_1 != 0)))) {
    if (0.0 <= (double)CONCAT17(param_2._3_1_,
                                CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1)))) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    while ((param_2._2_1_ & 0x10) == 0) {
      iVar2 = CONCAT13(param_2._3_1_,CONCAT12(param_2._2_1_,(ushort)param_2)) << 1;
      param_2._0_2_ = (ushort)iVar2;
      param_2._2_1_ = (byte)((uint)iVar2 >> 0x10);
      param_2._3_1_ = (byte)((uint)iVar2 >> 0x18);
      if ((param_1 & 0x80000000) != 0) {
        param_2._0_2_ = (ushort)param_2 | 1;
      }
      param_1 = param_1 << 1;
    }
    if (bVar1) {
      param_2._3_1_ = param_2._3_1_ | 0x80;
    }
    fVar3 = __set_exp(CONCAT17(param_2._3_1_,
                               CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))) &
                      0xffefffffffffffff,0);
    iVar2 = extraout_EDX;
  }
  else {
    fVar3 = __set_exp(CONCAT17(param_2._3_1_,
                               CONCAT16(param_2._2_1_,CONCAT24((ushort)param_2,param_1))),0);
    iVar2 = ((param_2 >> 0x10 & 0x7ff0) >> 4) - 0x3fe;
  }
  *param_3 = iVar2;
  return (float10)(double)fVar3;
}



/* ===== 26f141c1  ___addl  size=33 ===== */

/* Library Function - Single Match
    ___addl
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl ___addl(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1 + param_2;
  uVar2 = 0;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}



/* ===== 26f141e2  ___add_12  size=94 ===== */

/* Library Function - Single Match
    ___add_12
   
   Library: Visual Studio 2003 Release */

void __cdecl ___add_12(uint *param_1,uint *param_2)

{
  int iVar1;
  
  iVar1 = ___addl(*param_1,*param_2,param_1);
  if (iVar1 != 0) {
    iVar1 = ___addl(param_1[1],1,param_1 + 1);
    if (iVar1 != 0) {
      param_1[2] = param_1[2] + 1;
    }
  }
  iVar1 = ___addl(param_1[1],param_2[1],param_1 + 1);
  if (iVar1 != 0) {
    param_1[2] = param_1[2] + 1;
  }
  ___addl(param_1[2],param_2[2],param_1 + 2);
  return;
}



/* ===== 26f14240  ___shl_12  size=46 ===== */

/* Library Function - Single Match
    ___shl_12
   
   Library: Visual Studio 2003 Release */

void __cdecl ___shl_12(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  *param_1 = uVar1 * 2;
  param_1[1] = uVar2 * 2 | uVar1 >> 0x1f;
  param_1[2] = param_1[2] << 1 | uVar2 >> 0x1f;
  return;
}



/* ===== 26f1426e  ___shr_12  size=45 ===== */

/* Library Function - Single Match
    ___shr_12
   
   Library: Visual Studio 2003 Release */

void __cdecl ___shr_12(uint *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[1];
  param_1[1] = uVar1 >> 1 | param_1[2] << 0x1f;
  param_1[2] = param_1[2] >> 1;
  *param_1 = *param_1 >> 1 | uVar1 << 0x1f;
  return;
}



/* ===== 26f1429b  ___mtold12  size=222 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    ___mtold12
   
   Library: Visual Studio 2003 Release */

void __cdecl ___mtold12(char *param_1,int param_2,uint *param_3)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  puVar2 = param_3;
  local_8 = DAT_26f244b0;
  sVar1 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  if (param_2 != 0) {
    param_3 = (uint *)param_2;
    do {
      local_14 = *puVar2;
      local_10 = puVar2[1];
      local_c = puVar2[2];
      ___shl_12(puVar2);
      ___shl_12(puVar2);
      ___add_12(puVar2,&local_14);
      ___shl_12(puVar2);
      local_14 = (uint)*param_1;
      local_10 = 0;
      local_c = 0;
      ___add_12(puVar2,&local_14);
      param_1 = param_1 + 1;
      param_3 = (uint *)((int)param_3 + -1);
    } while (param_3 != (uint *)0x0);
  }
  if (puVar2[2] == 0) {
    do {
      sVar1 = sVar1 + -0x10;
      uVar3 = puVar2[1] >> 0x10;
      puVar2[1] = *puVar2 >> 0x10 | puVar2[1] << 0x10;
      *puVar2 = *puVar2 << 0x10;
    } while (uVar3 == 0);
    puVar2[2] = uVar3;
  }
  while ((puVar2[2] & 0x8000) == 0) {
    ___shl_12(puVar2);
    sVar1 = sVar1 + -1;
  }
  *(short *)((int)puVar2 + 10) = sVar1;
  return;
}



/* ===== 26f14379  ___strgtold12  size=1111 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    ___strgtold12
   
   Library: Visual Studio 2003 Release */

uint __cdecl
___strgtold12(_LDBL12 *pld12,char **p_end_ptr,char *str,int mult12,int scale,int decpt,
             int implicit_E)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int local_58;
  int local_50;
  uint local_4c;
  byte *local_44;
  char *local_40;
  int local_3c;
  uint local_38;
  char local_34 [23];
  char local_1d;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined4 local_12;
  ushort local_e;
  undefined4 local_8;
  
  local_8 = DAT_26f244b0;
  local_40 = local_34;
  uVar4 = 0;
  local_50 = 1;
  local_38 = 0;
  bVar1 = false;
  bVar3 = false;
  bVar2 = false;
  local_58 = 0;
  local_3c = 0;
  local_4c = 0;
  local_44 = (byte *)str;
  for (; (((bVar7 = *str, bVar7 == 0x20 || (bVar7 == 9)) || (bVar7 == 10)) || (bVar7 == 0xd));
      str = str + 1) {
  }
  iVar11 = 0;
LAB_26f143d2:
  iVar6 = 1;
  bVar7 = *str;
  pbVar9 = (byte *)(str + 1);
  pbVar10 = local_44;
  switch(iVar11) {
  case 0:
    if (('0' < (char)bVar7) && ((char)bVar7 < ':')) {
LAB_26f143ef:
      iVar11 = 3;
      goto LAB_26f145ff;
    }
    if (bVar7 == DAT_26f244cc) goto LAB_26f143fe;
    if (bVar7 == 0x2b) {
      uVar4 = 0;
      iVar11 = 2;
      str = (char *)pbVar9;
    }
    else if (bVar7 == 0x2d) {
      uVar4 = 0x8000;
      iVar11 = 2;
      str = (char *)pbVar9;
    }
    else {
      iVar11 = iVar6;
      str = (char *)pbVar9;
      if (bVar7 != 0x30) goto LAB_26f1441a;
    }
    goto LAB_26f143d2;
  case 1:
    bVar1 = true;
    if (('0' < (char)bVar7) && ((char)bVar7 < ':')) goto LAB_26f143ef;
    if (bVar7 == DAT_26f244cc) goto LAB_26f144fc;
    if ((bVar7 == 0x2b) || (bVar7 == 0x2d)) goto LAB_26f14478;
    iVar11 = iVar6;
    str = (char *)pbVar9;
    if (bVar7 != 0x30) goto LAB_26f1445d;
    goto LAB_26f143d2;
  case 2:
    if (('0' < (char)bVar7) && ((char)bVar7 < ':')) goto LAB_26f143ef;
    if (bVar7 == DAT_26f244cc) {
LAB_26f143fe:
      iVar11 = 5;
      str = (char *)pbVar9;
    }
    else {
      iVar11 = iVar6;
      str = (char *)pbVar9;
      if (bVar7 != 0x30) goto LAB_26f146d9;
    }
    goto LAB_26f143d2;
  case 3:
    while( true ) {
      if (DAT_26f244c8 < 2) {
        uVar5 = (byte)PTR_DAT_26f244c0[(uint)bVar7 * 2] & 4;
      }
      else {
        uVar5 = __isctype((uint)bVar7,4);
      }
      if (uVar5 == 0) break;
      if (local_38 < 0x19) {
        local_38 = local_38 + 1;
        *local_40 = bVar7 - 0x30;
        local_40 = local_40 + 1;
      }
      else {
        local_3c = local_3c + 1;
      }
      bVar7 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    }
    if (bVar7 != DAT_26f244cc) goto LAB_26f14561;
LAB_26f144fc:
    bVar1 = true;
    iVar11 = 4;
    str = (char *)pbVar9;
    goto LAB_26f143d2;
  case 4:
    bVar3 = true;
    if (local_38 == 0) {
      while (bVar7 == 0x30) {
        local_3c = local_3c + -1;
        bVar7 = *pbVar9;
        pbVar9 = pbVar9 + 1;
      }
    }
    while( true ) {
      if (DAT_26f244c8 < 2) {
        uVar5 = (byte)PTR_DAT_26f244c0[(uint)bVar7 * 2] & 4;
      }
      else {
        uVar5 = __isctype((uint)bVar7,4);
      }
      if (uVar5 == 0) break;
      if (local_38 < 0x19) {
        local_38 = local_38 + 1;
        local_3c = local_3c + -1;
        *local_40 = bVar7 - 0x30;
        local_40 = local_40 + 1;
      }
      bVar7 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    }
LAB_26f14561:
    if ((bVar7 == 0x2b) || (bVar7 == 0x2d)) {
LAB_26f14478:
      bVar1 = true;
      iVar11 = 0xb;
      str = (char *)(pbVar9 + -1);
    }
    else {
LAB_26f1445d:
      bVar1 = true;
      if (((char)bVar7 < 'D') ||
         (('E' < (char)bVar7 && (((char)bVar7 < 'd' || ('e' < (char)bVar7)))))) goto LAB_26f1441a;
      iVar11 = 6;
      str = (char *)pbVar9;
    }
    goto LAB_26f143d2;
  case 5:
    bVar3 = true;
    if (DAT_26f244c8 < 2) {
      uVar5 = (byte)PTR_DAT_26f244c0[(uint)bVar7 * 2] & 4;
    }
    else {
      uVar5 = __isctype((uint)bVar7,4);
    }
    iVar11 = 4;
    if (uVar5 != 0) goto LAB_26f145ff;
    goto LAB_26f146d9;
  case 6:
    local_44 = (byte *)(str + -1);
    if (((char)bVar7 < '1') || ('9' < (char)bVar7)) {
      if (bVar7 == 0x2b) goto LAB_26f1463a;
      if (bVar7 == 0x2d) goto LAB_26f1462e;
      pbVar10 = local_44;
      if (bVar7 != 0x30) goto LAB_26f146d9;
LAB_26f145cd:
      iVar11 = 8;
      str = (char *)pbVar9;
      goto LAB_26f143d2;
    }
    break;
  case 7:
    if (((char)bVar7 < '1') || ('9' < (char)bVar7)) {
      if (bVar7 == 0x30) goto LAB_26f145cd;
      goto LAB_26f146d9;
    }
    break;
  case 8:
    bVar2 = true;
    while (bVar7 == 0x30) {
      bVar7 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    }
    if (((char)bVar7 < '1') || ('9' < (char)bVar7)) goto LAB_26f1441a;
    break;
  case 9:
    bVar2 = true;
    local_58 = 0;
    goto LAB_26f1465d;
  default:
    goto switchD_26f143de_caseD_a;
  case 0xb:
    if (implicit_E != 0) {
      local_44 = (byte *)str;
      if (bVar7 == 0x2b) {
LAB_26f1463a:
        iVar11 = 7;
        str = (char *)pbVar9;
      }
      else {
        pbVar10 = (byte *)str;
        if (bVar7 != 0x2d) goto LAB_26f146d9;
LAB_26f1462e:
        local_50 = -1;
        iVar11 = 7;
        str = (char *)pbVar9;
      }
      goto LAB_26f143d2;
    }
    iVar11 = 10;
    pbVar9 = (byte *)str;
switchD_26f143de_caseD_a:
    str = (char *)pbVar9;
    pbVar10 = pbVar9;
    if (iVar11 != 10) goto LAB_26f143d2;
    goto LAB_26f146d9;
  }
  iVar11 = 9;
LAB_26f145ff:
  str = (char *)(pbVar9 + -1);
  goto LAB_26f143d2;
LAB_26f1465d:
  if (DAT_26f244c8 < 2) {
    uVar5 = (byte)PTR_DAT_26f244c0[(uint)bVar7 * 2] & 4;
  }
  else {
    uVar5 = __isctype((uint)bVar7,4);
  }
  if (uVar5 == 0) goto LAB_26f146a5;
  local_58 = (char)bVar7 + -0x30 + local_58 * 10;
  if (0x1450 < local_58) goto LAB_26f1469d;
  bVar7 = *pbVar9;
  pbVar9 = pbVar9 + 1;
  goto LAB_26f1465d;
LAB_26f1469d:
  local_58 = 0x1451;
LAB_26f146a5:
  while( true ) {
    if (DAT_26f244c8 < 2) {
      uVar5 = (byte)PTR_DAT_26f244c0[(uint)bVar7 * 2] & 4;
    }
    else {
      uVar5 = __isctype((uint)bVar7,4);
    }
    if (uVar5 == 0) break;
    bVar7 = *pbVar9;
    pbVar9 = pbVar9 + 1;
  }
LAB_26f1441a:
  pbVar10 = pbVar9 + -1;
LAB_26f146d9:
  *p_end_ptr = (char *)pbVar10;
  if (bVar1) {
    if (0x18 < local_38) {
      if ('\x04' < local_1d) {
        local_1d = local_1d + '\x01';
      }
      local_38 = 0x18;
      local_40 = local_40 + -1;
      local_3c = local_3c + 1;
    }
    if (local_38 != 0) {
      while (local_40 = local_40 + -1, *local_40 == '\0') {
        local_38 = local_38 - 1;
        local_3c = local_3c + 1;
      }
      ___mtold12(local_34,local_38,(uint *)&local_18);
      if (local_50 < 0) {
        local_58 = -local_58;
      }
      uVar5 = local_58 + local_3c;
      if (!bVar2) {
        uVar5 = uVar5 + scale;
      }
      if (!bVar3) {
        uVar5 = uVar5 - decpt;
      }
      if (0x1450 < (int)uVar5) {
        uVar8 = 0;
        local_e = 0x7fff;
        local_12 = 0x80000000;
        local_18 = 0;
        local_4c = 2;
        goto LAB_26f147ad;
      }
      if (-0x1451 < (int)uVar5) {
        ___multtenpow12((int *)&local_18,uVar5,mult12);
        uVar8 = CONCAT22(uStack_14,uStack_16);
        goto LAB_26f147ad;
      }
      local_4c = 1;
    }
  }
  else {
    local_4c = 4;
  }
  local_18 = 0;
  local_e = 0;
  local_12 = 0;
  uVar8 = 0;
LAB_26f147ad:
  *(undefined4 *)(pld12->ld12 + 6) = local_12;
  *(undefined4 *)(pld12->ld12 + 2) = uVar8;
  *(ushort *)(pld12->ld12 + 10) = local_e | uVar4;
  *(undefined2 *)pld12->ld12 = local_18;
  return local_4c;
}



/* ===== 26f14800  $I10_OUTPUT  size=654 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl
_I10_OUTPUT(int param_1,uint param_2,uint param_3,int param_4,byte param_5,short *param_6)

{
  short *psVar1;
  char cVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  short sVar6;
  int iVar7;
  char *pcVar8;
  short *local_34;
  uint local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined2 local_14;
  undefined4 local_12;
  undefined4 local_e;
  undefined1 local_a;
  char cStack_9;
  undefined4 local_8;
  
  local_8 = DAT_26f244b0;
  uVar3 = param_3 & 0x7fff;
  local_20 = 0xcc;
  local_1f = 0xcc;
  local_1e = 0xcc;
  local_1d = 0xcc;
  local_1c = 0xcc;
  local_1b = 0xcc;
  local_1a = 0xcc;
  local_19 = 0xcc;
  local_18 = 0xcc;
  local_17 = 0xcc;
  local_16 = 0xfb;
  local_15 = 0x3f;
  if ((param_3 & 0x8000) == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar3 == 0) && (param_2 == 0)) && (param_1 == 0)) {
LAB_26f14976:
    *(undefined1 *)(param_6 + 2) = 0x30;
LAB_26f14a79:
    *param_6 = 0;
    *(undefined1 *)(param_6 + 1) = 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)((int)param_6 + 5) = 0;
  }
  else {
    if ((short)uVar3 == 0x7fff) {
      *param_6 = 1;
      if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
        if (((param_3 & 0x8000) == 0) || (param_2 != 0xc0000000)) {
          if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_26f148ec;
          pcVar8 = "1#INF";
        }
        else {
          if (param_1 != 0) {
LAB_26f148ec:
            pcVar8 = "1#QNAN";
            goto LAB_26f148f1;
          }
          pcVar8 = "1#IND";
        }
        FUN_26f0e0b0((uint *)(param_6 + 2),(uint *)pcVar8);
        *(undefined1 *)((int)param_6 + 3) = 5;
      }
      else {
        pcVar8 = "1#SNAN";
LAB_26f148f1:
        FUN_26f0e0b0((uint *)(param_6 + 2),(uint *)pcVar8);
        *(undefined1 *)((int)param_6 + 3) = 6;
      }
      return 0;
    }
    local_14 = 0;
    sVar6 = (short)(((uVar3 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar3 * 0x4d10 >>
                   0x10);
    local_a = (undefined1)uVar3;
    cStack_9 = (char)(uVar3 >> 8);
    local_12 = param_1;
    local_e = param_2;
    ___multtenpow12((int *)&local_14,-(int)sVar6,1);
    if (0x3ffe < CONCAT11(cStack_9,local_a)) {
      sVar6 = sVar6 + 1;
      ___ld12mul((int *)&local_14,(int *)&local_20);
    }
    *param_6 = sVar6;
    if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar6, param_4 < 1)) goto LAB_26f14976;
    if (0x15 < param_4) {
      param_4 = 0x15;
    }
    iVar7 = CONCAT11(cStack_9,local_a) - 0x3ffe;
    local_a = 0;
    cStack_9 = '\0';
    param_3 = 8;
    do {
      ___shl_12((uint *)&local_14);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
    if (iVar7 < 0) {
      for (uVar3 = -iVar7 & 0xff; uVar3 != 0; uVar3 = uVar3 - 1) {
        ___shr_12((uint *)&local_14);
      }
    }
    param_3 = param_4 + 1;
    psVar4 = param_6 + 2;
    local_34 = psVar4;
    iVar7 = local_12;
    uVar3 = local_e;
    if (0 < (int)param_3) {
      do {
        local_e._2_2_ = (undefined2)(uVar3 >> 0x10);
        local_e._0_2_ = (undefined2)uVar3;
        local_12._2_2_ = (undefined2)((uint)iVar7 >> 0x10);
        local_12._0_2_ = (undefined2)iVar7;
        local_2c = CONCAT22((undefined2)local_12,local_14);
        uStack_28 = CONCAT22((undefined2)local_e,local_12._2_2_);
        uStack_24 = CONCAT13(cStack_9,CONCAT12(local_a,local_e._2_2_));
        local_12 = iVar7;
        local_e = uVar3;
        ___shl_12((uint *)&local_14);
        ___shl_12((uint *)&local_14);
        ___add_12((uint *)&local_14,&local_2c);
        ___shl_12((uint *)&local_14);
        psVar4 = (short *)((int)local_34 + 1);
        param_3 = param_3 - 1;
        *(char *)local_34 = cStack_9 + '0';
        cStack_9 = '\0';
        local_34 = psVar4;
        iVar7 = local_12;
        uVar3 = local_e;
      } while (param_3 != 0);
    }
    psVar5 = psVar4 + -1;
    psVar1 = param_6 + 2;
    if (*(char *)((int)psVar4 + -1) < '5') {
      for (; (psVar1 <= psVar5 && ((char)*psVar5 == '0')); psVar5 = (short *)((int)psVar5 + -1)) {
      }
      if (psVar5 < psVar1) {
        *(char *)psVar1 = '0';
        goto LAB_26f14a79;
      }
    }
    else {
      for (; (psVar1 <= psVar5 && ((char)*psVar5 == '9')); psVar5 = (short *)((int)psVar5 + -1)) {
        *(char *)psVar5 = '0';
      }
      if (psVar5 < psVar1) {
        psVar5 = (short *)((int)psVar5 + 1);
        *param_6 = *param_6 + 1;
      }
      *(char *)psVar5 = (char)*psVar5 + '\x01';
    }
    cVar2 = ((char)psVar5 - (char)param_6) + -3;
    *(char *)((int)param_6 + 3) = cVar2;
    *(undefined1 *)(cVar2 + 4 + (int)param_6) = 0;
  }
  return 1;
}



/* ===== 26f14a8e  FUN_26f14a8e  size=3 ===== */

undefined4 FUN_26f14a8e(void)

{
  return 0;
}



/* ===== 26f14a91  __raise_exc  size=677 ===== */

/* Library Function - Single Match
    __raise_exc
   
   Library: Visual Studio 2003 Release */

void __cdecl
__raise_exc(uint *param_1,uint *param_2,uint param_3,int param_4,undefined8 *param_5,
           undefined8 *param_6)

{
  uint *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  
  uVar3 = param_3;
  puVar1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  if ((param_3 & 0x10) != 0) {
    param_1[1] = param_1[1] | 1;
    param_3 = 0xc000008f;
  }
  if ((uVar3 & 2) != 0) {
    param_1[1] = param_1[1] | 2;
    param_3 = 0xc0000093;
  }
  if ((uVar3 & 1) != 0) {
    param_1[1] = param_1[1] | 4;
    param_3 = 0xc0000091;
  }
  if ((uVar3 & 4) != 0) {
    param_1[1] = param_1[1] | 8;
    param_3 = 0xc000008e;
  }
  if ((uVar3 & 8) != 0) {
    param_1[1] = param_1[1] | 0x10;
    param_3 = 0xc0000090;
  }
  param_1[2] = param_1[2] ^ (~(*param_2 << 4) ^ param_1[2]) & 0x10;
  param_1[2] = param_1[2] ^ (~(*param_2 << 1) ^ param_1[2]) & 8;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 1) ^ param_1[2]) & 4;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 3) ^ param_1[2]) & 2;
  param_1[2] = param_1[2] ^ (~(*param_2 >> 5) ^ param_1[2]) & 1;
  uVar3 = __statfp();
  puVar2 = param_6;
  if ((uVar3 & 1) != 0) {
    param_1[3] = param_1[3] | 0x10;
  }
  if ((uVar3 & 4) != 0) {
    param_1[3] = param_1[3] | 8;
  }
  if ((uVar3 & 8) != 0) {
    param_1[3] = param_1[3] | 4;
  }
  if ((uVar3 & 0x10) != 0) {
    param_1[3] = param_1[3] | 2;
  }
  if ((uVar3 & 0x20) != 0) {
    param_1[3] = param_1[3] | 1;
  }
  uVar3 = *puVar1 & 0xc00;
  if (uVar3 == 0) {
    *param_1 = *param_1 & 0xfffffffc;
  }
  else {
    if (uVar3 == 0x400) {
      uVar3 = *param_1 & 0xfffffffd | 1;
    }
    else {
      if (uVar3 != 0x800) {
        if (uVar3 == 0xc00) {
          *param_1 = *param_1 | 3;
        }
        goto LAB_26f14bee;
      }
      uVar3 = *param_1 & 0xfffffffe | 2;
    }
    *param_1 = uVar3;
  }
LAB_26f14bee:
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    uVar3 = *param_1 & 0xffffffeb | 8;
LAB_26f14c24:
    *param_1 = uVar3;
  }
  else {
    if (uVar3 == 0x200) {
      uVar3 = *param_1 & 0xffffffe7 | 4;
      goto LAB_26f14c24;
    }
    if (uVar3 == 0x300) {
      *param_1 = *param_1 & 0xffffffe3;
    }
  }
  *param_1 = *param_1 ^ (param_4 << 5 ^ *param_1) & 0x1ffe0;
  param_1[8] = param_1[8] | 1;
  param_1[8] = param_1[8] & 0xffffffe3 | 2;
  *(undefined8 *)(param_1 + 4) = *param_5;
  param_1[0x18] = param_1[0x18] | 1;
  param_1[0x18] = param_1[0x18] & 0xffffffe3 | 2;
  *(undefined8 *)(param_1 + 0x14) = *param_6;
  __clrfp();
  RaiseException(param_3,0,1,(ULONG_PTR *)&param_1);
  if ((param_1[2] & 0x10) != 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  if ((param_1[2] & 8) != 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((param_1[2] & 4) != 0) {
    *puVar1 = *puVar1 & 0xfffffff7;
  }
  if ((param_1[2] & 2) != 0) {
    *puVar1 = *puVar1 & 0xffffffef;
  }
  if ((param_1[2] & 1) != 0) {
    *puVar1 = *puVar1 & 0xffffffdf;
  }
  uVar3 = *param_1 & 3;
  if (uVar3 == 0) {
    *puVar1 = *puVar1 & 0xfffff3ff;
  }
  else {
    if (uVar3 == 1) {
      uVar3 = *puVar1 & 0xfffff7ff | 0x400;
    }
    else {
      if (uVar3 != 2) {
        if (uVar3 == 3) {
          *(byte *)((int)puVar1 + 1) = *(byte *)((int)puVar1 + 1) | 0xc;
        }
        goto LAB_26f14cfd;
      }
      uVar3 = *puVar1 & 0xfffffbff | 0x800;
    }
    *puVar1 = uVar3;
  }
LAB_26f14cfd:
  uVar3 = *param_1 >> 2 & 7;
  if (uVar3 == 0) {
    uVar3 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else {
    if (uVar3 != 1) {
      if (uVar3 == 2) {
        *puVar1 = *puVar1 & 0xfffff3ff;
      }
      goto LAB_26f14d2c;
    }
    uVar3 = *puVar1 & 0xfffff3ff | 0x200;
  }
  *puVar1 = uVar3;
LAB_26f14d2c:
  *puVar2 = *(undefined8 *)(param_1 + 0x14);
  return;
}



/* ===== 26f14d36  __handle_exc  size=548 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __handle_exc
   
   Library: Visual Studio 2003 Release */

bool __cdecl __handle_exc(uint param_1,double *param_2,uint param_3)

{
  double dVar1;
  bool bVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  undefined8 local_14;
  int local_c;
  uint local_8;
  
  uVar3 = param_1 & 0x1f;
  bVar2 = true;
  local_8 = uVar3;
  if (((param_1 & 8) != 0) && ((param_3 & 1) != 0)) {
    FUN_26f14fbb();
    uVar3 = param_1 & 0x17;
    goto LAB_26f14f38;
  }
  if (((param_1 & 4) != 0) && ((param_3 & 4) != 0)) {
    FUN_26f14fbb();
    uVar3 = param_1 & 0x1b;
    goto LAB_26f14f38;
  }
  if (((param_1 & 1) == 0) || ((param_3 & 8) == 0)) {
    if (((param_1 & 2) != 0) && ((param_3 & 0x10) != 0)) {
      bVar4 = (param_1 & 0x10) != 0;
      if (*param_2 != 0.0) {
        fVar5 = __decomp(SUB84(*param_2,0),(uint)((ulonglong)*param_2 >> 0x20),&local_c);
        dVar1 = (double)fVar5;
        local_c = local_c + -0x600;
        if (local_c < -0x432) {
          local_14 = dVar1 * 0.0;
          bVar4 = bVar2;
        }
        else {
          local_14 = (double)((ulonglong)dVar1 & 0xfffffffffffff | 0x10000000000000);
          if (local_c < -0x3fd) {
            local_c = -0x3fd - local_c;
            do {
              if ((((ulonglong)local_14 & 1) != 0) && (!bVar4)) {
                bVar4 = bVar2;
              }
              uVar3 = (uint)local_14 >> 1;
              if (((ulonglong)local_14 & 0x100000000) != 0) {
                local_14._3_1_ = (byte)((ulonglong)local_14 >> 0x18) >> 1;
                local_14._0_3_ = (undefined3)uVar3;
                local_14._0_4_ = CONCAT13(local_14._3_1_,(undefined3)local_14) | 0x80000000;
                uVar3 = (uint)local_14;
              }
              local_14._0_4_ = uVar3;
              local_14 = (double)CONCAT44(local_14._4_4_ >> 1,(uint)local_14);
              local_c = local_c + -1;
            } while (local_c != 0);
          }
          if (dVar1 < 0.0) {
            local_14 = -local_14;
          }
        }
        *param_2 = local_14;
        bVar2 = bVar4;
      }
      if (bVar2) {
        FUN_26f14fbb();
      }
      uVar3 = local_8 & 0xfffffffd;
      local_8 = uVar3;
    }
    goto LAB_26f14f38;
  }
  FUN_26f14fbb();
  uVar3 = param_3 & 0xc00;
  dVar1 = _DAT_26f247f0;
  if (uVar3 == 0) {
    if (*param_2 <= 0.0) {
      dVar1 = -_DAT_26f247f0;
    }
LAB_26f14e54:
    *param_2 = dVar1;
  }
  else {
    if (uVar3 == 0x400) {
      dVar1 = _DAT_26f24800;
      if (*param_2 <= 0.0) {
        dVar1 = -_DAT_26f247f0;
      }
      goto LAB_26f14e54;
    }
    if (uVar3 == 0x800) {
      if (*param_2 <= 0.0) {
        dVar1 = -_DAT_26f24800;
      }
      goto LAB_26f14e54;
    }
    if (uVar3 == 0xc00) {
      dVar1 = _DAT_26f24800;
      if (*param_2 <= 0.0) {
        dVar1 = -_DAT_26f24800;
      }
      goto LAB_26f14e54;
    }
  }
  uVar3 = param_1 & 0x1e;
LAB_26f14f38:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    FUN_26f14fbb();
    uVar3 = uVar3 & 0xffffffef;
  }
  return uVar3 == 0;
}



/* ===== 26f14f5a  __set_errno  size=38 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __set_errno(int _Value)

{
  if (_Value == 1) {
    _DAT_26f24bf4 = 0x21;
  }
  else if ((1 < _Value) && (_Value < 4)) {
    _DAT_26f24bf4 = 0x22;
    return _Value;
  }
  return _Value;
}



/* ===== 26f14f80  __statfp  size=11 ===== */

/* Library Function - Single Match
    __statfp
   
   Library: Visual Studio 2003 Release */

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ===== 26f14f8b  __clrfp  size=12 ===== */

/* Library Function - Single Match
    __clrfp
   
   Library: Visual Studio 2003 Release */

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ===== 26f14f97  __ctrlfp  size=36 ===== */

/* Library Function - Single Match
    __ctrlfp
   
   Library: Visual Studio 2003 Release */

int __ctrlfp(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



/* ===== 26f14fbb  FUN_26f14fbb  size=86 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26f14fbb(void)

{
  return;
}



/* ===== 26f15011  ___ld12mul  size=562 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    ___ld12mul
   
   Library: Visual Studio 2003 Release */

void __cdecl ___ld12mul(int *param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  ushort uVar11;
  int *local_2c;
  ushort *local_28;
  ushort *local_24;
  int local_20;
  int local_1c;
  short *local_18;
  byte local_14;
  undefined1 uStack_13;
  undefined2 uStack_12;
  short local_10;
  undefined2 uStack_e;
  undefined2 local_c;
  undefined1 uStack_a;
  byte bStack_9;
  undefined4 local_8;
  
  piVar5 = param_2;
  piVar4 = param_1;
  local_8 = DAT_26f244b0;
  local_20 = 0;
  local_14 = 0;
  uStack_13 = 0;
  uStack_12 = 0;
  local_10 = 0;
  uStack_e = 0;
  local_c = 0;
  uStack_a = 0;
  bStack_9 = 0;
  uVar10 = *(ushort *)((int)param_2 + 10) & 0x7fff;
  uVar7 = *(ushort *)((int)param_1 + 10) & 0x7fff;
  uVar11 = (*(ushort *)((int)param_2 + 10) ^ *(ushort *)((int)param_1 + 10)) & 0x8000;
  uVar6 = (ushort)uVar7;
  piVar1 = (int *)(uVar10 + uVar7);
  if (((uVar6 < 0x7fff) && (uVar9 = (ushort)uVar10, uVar9 < 0x7fff)) && ((ushort)piVar1 < 0xbffe)) {
    if ((ushort)piVar1 < 0x3fc0) goto LAB_26f150be;
    if (uVar6 == 0) {
      piVar1 = (int *)((int)piVar1 + 1);
      uVar6 = 0;
      if ((((param_1[2] & 0x7fffffffU) != 0) || (param_1[1] != 0)) || (*param_1 != 0))
      goto LAB_26f150a8;
    }
    else {
LAB_26f150a8:
      param_1 = piVar1;
      if (((uVar9 == 0) && (param_1 = (int *)((int)param_1 + 1), (param_2[2] & 0x7fffffffU) == 0))
         && ((param_2[1] == 0 && (*param_2 == 0)))) {
LAB_26f150be:
        piVar4[2] = 0;
        piVar4[1] = 0;
        *piVar4 = 0;
        return;
      }
      local_1c = 0;
      local_18 = &local_10;
      param_2 = (int *)0x5;
      do {
        if (0 < (int)param_2) {
          local_28 = (ushort *)(local_1c * 2 + (int)piVar4);
          local_24 = (ushort *)(piVar5 + 2);
          local_2c = param_2;
          do {
            iVar8 = ___addl(*(uint *)(local_18 + -2),(uint)*local_24 * (uint)*local_28,
                            (uint *)(local_18 + -2));
            if (iVar8 != 0) {
              *local_18 = *local_18 + 1;
            }
            local_28 = local_28 + 1;
            local_24 = local_24 + -1;
            local_2c = (int *)((int)local_2c + -1);
          } while (local_2c != (int *)0x0);
        }
        local_18 = local_18 + 1;
        local_1c = local_1c + 1;
        param_2 = (int *)((int)param_2 + -1);
      } while (0 < (int)param_2);
      param_1 = (int *)((int)param_1 + 0xc002);
      if ((short)(ushort)param_1 < 1) {
LAB_26f15172:
        iVar8 = (int)param_1 + 0xffff;
        param_1._0_2_ = (ushort)iVar8;
        if ((short)(ushort)param_1 < 0) {
          uVar7 = -iVar8;
          uVar10 = uVar7 & 0xffff;
          param_1._0_2_ = (ushort)param_1 + (short)uVar7;
          do {
            if ((local_14 & 1) != 0) {
              local_20 = local_20 + 1;
            }
            ___shr_12((uint *)&local_14);
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
          if (local_20 != 0) {
            local_14 = local_14 | 1;
          }
        }
      }
      else {
        do {
          if ((bStack_9 & 0x80) != 0) break;
          ___shl_12((uint *)&local_14);
          param_1 = (int *)((int)param_1 + 0xffff);
        } while (0 < (short)(ushort)param_1);
        if ((short)(ushort)param_1 < 1) goto LAB_26f15172;
      }
      if ((0x8000 < CONCAT11(uStack_13,local_14)) ||
         (sVar2 = CONCAT11(bStack_9,uStack_a), iVar3 = CONCAT22(local_c,uStack_e),
         iVar8 = CONCAT22(local_10,uStack_12),
         (CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)) {
        if (CONCAT22(local_10,uStack_12) == -1) {
          iVar8 = 0;
          if (CONCAT22(local_c,uStack_e) == -1) {
            if (CONCAT11(bStack_9,uStack_a) == -1) {
              param_1._0_2_ = (ushort)param_1 + 1;
              sVar2 = -0x8000;
              iVar3 = 0;
              iVar8 = 0;
            }
            else {
              sVar2 = CONCAT11(bStack_9,uStack_a) + 1;
              iVar3 = 0;
              iVar8 = 0;
            }
          }
          else {
            sVar2 = CONCAT11(bStack_9,uStack_a);
            iVar3 = CONCAT22(local_c,uStack_e) + 1;
          }
        }
        else {
          iVar8 = CONCAT22(local_10,uStack_12) + 1;
          sVar2 = CONCAT11(bStack_9,uStack_a);
          iVar3 = CONCAT22(local_c,uStack_e);
        }
      }
      local_10 = (short)((uint)iVar8 >> 0x10);
      uStack_12 = (undefined2)iVar8;
      local_c = (undefined2)((uint)iVar3 >> 0x10);
      uStack_e = (undefined2)iVar3;
      bStack_9 = (byte)((ushort)sVar2 >> 8);
      uStack_a = (undefined1)sVar2;
      if (0x7ffe < (ushort)param_1) goto LAB_26f1521b;
      *(undefined2 *)piVar4 = uStack_12;
      *(uint *)((int)piVar4 + 2) = CONCAT22(uStack_e,local_10);
      *(uint *)((int)piVar4 + 6) = CONCAT13(bStack_9,CONCAT12(uStack_a,local_c));
      uVar6 = (ushort)param_1 | uVar11;
    }
    *(ushort *)((int)piVar4 + 10) = uVar6;
  }
  else {
LAB_26f1521b:
    piVar4[1] = 0;
    *piVar4 = 0;
    piVar4[2] = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;
  }
  return;
}



/* ===== 26f15243  ___multtenpow12  size=134 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 2003 Release */

void __cdecl ___multtenpow12(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  ushort local_14;
  undefined4 local_12;
  undefined2 uStack_e;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = DAT_26f244b0;
  iVar3 = 0x26f248c0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0x26f24a20;
    }
    if (param_3 == 0) {
      *(undefined2 *)param_1 = 0;
    }
    while (param_2 != 0) {
      uVar1 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      iVar3 = iVar3 + 0x54;
      param_2 = uVar1;
      if (uVar2 != 0) {
        puVar4 = (ushort *)(iVar3 + uVar2 * 0xc);
        if (0x7fff < *puVar4) {
          local_14 = (ushort)*(undefined4 *)puVar4;
          local_12._0_2_ = (undefined2)((uint)*(undefined4 *)puVar4 >> 0x10);
          local_12._2_2_ = (undefined2)*(undefined4 *)(puVar4 + 2);
          uStack_e = (undefined2)((uint)*(undefined4 *)(puVar4 + 2) >> 0x10);
          uStack_c = *(undefined4 *)(puVar4 + 4);
          local_12 = CONCAT22(local_12._2_2_,(undefined2)local_12) + -1;
          puVar4 = &local_14;
        }
        ___ld12mul(param_1,(int *)puVar4);
      }
    }
  }
  return;
}



