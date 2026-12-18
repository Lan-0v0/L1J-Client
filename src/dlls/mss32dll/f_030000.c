/* ===== 21130020  DLSGetInfo  size=56 ===== */

undefined4 DLSGetInfo(int param_1)

{
                    /* 0x30020  332  DLSGetInfo */
  if (param_1 == 0) {
    return 5;
  }
  *(undefined4 *)(param_1 + 4) = 0x100;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 0x7fffffff;
  return 0;
}



/* ===== 21130060  DLSCompactMemory  size=5 ===== */

undefined4 DLSCompactMemory(void)

{
                    /* 0x30060  331  DLSCompactMemory */
  return 0;
}



/* ===== 21130070  DLSUnloadAll  size=86 ===== */

undefined4 DLSUnloadAll(int param_1)

{
  int iVar1;
  int iVar2;
  
                    /* 0x30070  338  DLSUnloadAll */
  if (param_1 == DAT_2115714c) {
    iVar1 = *(int *)(DAT_211591e4 + 4);
    iVar2 = DAT_211591e4;
    while (iVar1 != 0) {
      if ((param_1 == DAT_2115714c) && (*(int *)(iVar1 + 0x14) * 300 + *(int *)(iVar2 + 0x10) != 0))
      {
        FUN_21105b90();
        iVar2 = DAT_211591e4;
      }
      iVar1 = *(int *)(iVar2 + 4);
    }
    return 0;
  }
  return 5;
}



/* ===== 211300d0  DLSUnloadFile  size=62 ===== */

undefined4 DLSUnloadFile(int param_1,int param_2)

{
                    /* 0x300d0  339  DLSUnloadFile */
  if (param_1 != DAT_2115714c) {
    return 5;
  }
  if (param_2 * 300 + *(int *)(DAT_211591e4 + 0x10) == 0) {
    return 5;
  }
  FUN_21105b90();
  return 0;
}



/* ===== 21130110  DLSSetAttribute  size=8 ===== */

undefined4 DLSSetAttribute(void)

{
                    /* 0x30110  337  DLSSetAttribute */
  return 0xf;
}



/* ===== 21130120  _DLSMSSGetCPU@4  size=151 ===== */

uint _DLSMSSGetCPU_4(int param_1)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  
                    /* 0x30120  335  _DLSMSSGetCPU@4 */
  if ((param_1 == DAT_2115714c) && (DAT_2115714c != 0)) {
    DVar2 = _AIL_ms_count_0();
    iVar1 = DAT_2115714c;
    uVar3 = DVar2 - *(int *)(DAT_2115714c + 0x8ad0);
    if (uVar3 < 0x96) {
      return *(uint *)(DAT_2115714c + 0x8ad4);
    }
    *(DWORD *)(DAT_2115714c + 0x8ad0) = DVar2;
    iVar4 = *(int *)(iVar1 + 0x8ac8) + *(uint *)(iVar1 + 0x8acc) / 1000;
    *(int *)(iVar1 + 0x8ac8) = iVar4;
    *(uint *)(iVar1 + 0x8acc) = *(uint *)(iVar1 + 0x8acc) % 1000;
    if (uVar3 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)(iVar4 * 100) / uVar3;
    }
    *(undefined4 *)(iVar1 + 0x8ac8) = 0;
    *(uint *)(iVar1 + 0x8ad4) = uVar3;
    if (100 < (int)uVar3) {
      uVar3 = 100;
    }
    return uVar3;
  }
  return 0;
}



/* ===== 211301c0  _sprintf  size=88 ===== */

/* Library Function - Single Match
    _sprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl _sprintf(char *_Dest,char *_Format,...)

{
  int iVar1;
  FILE local_24;
  
  local_24._cnt = 0x7fffffff;
  local_24._flag = 0x42;
  local_24._base = _Dest;
  local_24._ptr = _Dest;
  iVar1 = __output(&local_24,(byte *)_Format,(wchar_t *)&stack0x0000000c);
  if (_Dest != (char *)0x0) {
    local_24._cnt = local_24._cnt + -1;
    if (local_24._cnt < 0) {
      __flsbuf(0,&local_24);
    }
    else {
      *local_24._ptr = '\0';
    }
  }
  return iVar1;
}



/* ===== 21130220  _memmove  size=672 ===== */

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
          goto switchD_211303db_caseD_2;
        case 3:
          goto switchD_211303db_caseD_3;
        }
        goto switchD_211303db_caseD_1;
      }
    }
    else {
      switch(_Size) {
      case 0:
        goto switchD_211303db_caseD_0;
      case 1:
        goto switchD_211303db_caseD_1;
      case 2:
        goto switchD_211303db_caseD_2;
      case 3:
        goto switchD_211303db_caseD_3;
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
              goto switchD_211303db_caseD_2;
            case 3:
              goto switchD_211303db_caseD_3;
            }
            goto switchD_211303db_caseD_1;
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
              goto switchD_211303db_caseD_2;
            case 3:
              goto switchD_211303db_caseD_3;
            }
            goto switchD_211303db_caseD_1;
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
              goto switchD_211303db_caseD_2;
            case 3:
              goto switchD_211303db_caseD_3;
            }
            goto switchD_211303db_caseD_1;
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
switchD_211303db_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return _Dst;
    case 2:
switchD_211303db_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return _Dst;
    case 3:
switchD_211303db_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return _Dst;
    }
switchD_211303db_caseD_0:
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
        goto switchD_21130255_caseD_2;
      case 3:
        goto switchD_21130255_caseD_3;
      }
      goto switchD_21130255_caseD_1;
    }
  }
  else {
    switch(_Size) {
    case 0:
      goto switchD_21130255_caseD_0;
    case 1:
      goto switchD_21130255_caseD_1;
    case 2:
      goto switchD_21130255_caseD_2;
    case 3:
      goto switchD_21130255_caseD_3;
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
            goto switchD_21130255_caseD_2;
          case 3:
            goto switchD_21130255_caseD_3;
          }
          goto switchD_21130255_caseD_1;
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
            goto switchD_21130255_caseD_2;
          case 3:
            goto switchD_21130255_caseD_3;
          }
          goto switchD_21130255_caseD_1;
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
            goto switchD_21130255_caseD_2;
          case 3:
            goto switchD_21130255_caseD_3;
          }
          goto switchD_21130255_caseD_1;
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
switchD_21130255_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)_Src;
    return _Dst;
  case 2:
switchD_21130255_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)_Src + 1);
    return _Dst;
  case 3:
switchD_21130255_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)_Src + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
    return _Dst;
  }
switchD_21130255_caseD_0:
  return _Dst;
}



/* ===== 2113055d  _vsprintf  size=87 ===== */

/* Library Function - Single Match
    _vsprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl _vsprintf(char *_Dest,char *_Format,va_list _Args)

{
  int iVar1;
  FILE local_24;
  
  local_24._cnt = 0x7fffffff;
  local_24._flag = 0x42;
  local_24._base = _Dest;
  local_24._ptr = _Dest;
  iVar1 = __output(&local_24,(byte *)_Format,(wchar_t *)_Args);
  if (_Dest != (char *)0x0) {
    local_24._cnt = local_24._cnt + -1;
    if (local_24._cnt < 0) {
      __flsbuf(0,&local_24);
    }
    else {
      *local_24._ptr = '\0';
    }
  }
  return iVar1;
}



/* ===== 211305b4  _longjmp  size=120 ===== */

/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    _longjmp
   
   Library: Visual Studio 2003 Release */

void __cdecl _longjmp(int *_Buf,int _Value)

{
  PVOID pvVar1;
  int iVar2;
  
  pvVar1 = (PVOID)_Buf[6];
  if (pvVar1 != ExceptionList) {
    __global_unwind2(pvVar1);
  }
  if (pvVar1 != (PVOID)0x0) {
    iVar2 = __rt_probe_read4_4();
    if ((iVar2 == 0) || (_Buf[8] != 0x56433230)) {
      __local_unwind2((int)pvVar1,_Buf[7]);
    }
    else if ((code *)_Buf[9] != (code *)0x0) {
      (*(code *)_Buf[9])(_Buf);
    }
  }
  FUN_2113162e();
                    /* WARNING: Could not recover jumptable at 0x21130629. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)_Buf[5])();
  return;
}



/* ===== 2113062d  __fsopen  size=42 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fsopen
   
   Library: Visual Studio 2003 Release */

FILE * __cdecl __fsopen(char *_Filename,char *_Mode,int _ShFlag)

{
  FILE *pFVar1;
  
  pFVar1 = __getstream();
  if (pFVar1 == (FILE *)0x0) {
    _DAT_21156250 = 0x18;
    return (FILE *)0x0;
  }
  pFVar1 = __openfile(_Filename,_Mode,_ShFlag,pFVar1);
  return pFVar1;
}



/* ===== 21130657  FUN_21130657  size=19 ===== */

void __cdecl FUN_21130657(char *param_1,char *param_2)

{
  __fsopen(param_1,param_2,0x40);
  return;
}



/* ===== 2113066a  _fprintf  size=50 ===== */

/* Library Function - Single Match
    _fprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl _fprintf(FILE *_File,char *_Format,...)

{
  int _Flag;
  int iVar1;
  
  _Flag = __stbuf(_File);
  iVar1 = __output(_File,(byte *)_Format,(wchar_t *)&stack0x0000000c);
  __ftbuf(_Flag,_File);
  return iVar1;
}



/* ===== 2113069c  _asctime  size=234 ===== */

/* Library Function - Single Match
    _asctime
   
   Library: Visual Studio 2003 Release */

char * __cdecl _asctime(tm *_Tm)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  iVar3 = _Tm->tm_wday;
  iVar1 = _Tm->tm_mon;
  iVar5 = 0;
  pcVar2 = &DAT_21156220;
  do {
    pcVar4 = pcVar2;
    *pcVar4 = "SunMonTueWedThuFriSat"[iVar5 + iVar3 * 3];
    (&DAT_21156224)[iVar5] = "JanFebMarAprMayJunJulAugSepOctNovDec"[iVar1 * 3 + iVar5];
    iVar5 = iVar5 + 1;
    pcVar2 = pcVar4 + 1;
  } while (iVar5 < 3);
  pcVar4[1] = ' ';
  pcVar4[5] = ' ';
  iVar3 = _Tm->tm_mday;
  pcVar4[6] = (char)(iVar3 / 10) + '0';
  pcVar4[7] = (char)(iVar3 % 10) + '0';
  pcVar4[8] = ' ';
  iVar3 = _Tm->tm_hour;
  pcVar4[9] = (char)(iVar3 / 10) + '0';
  pcVar4[10] = (char)(iVar3 % 10) + '0';
  pcVar4[0xb] = ':';
  iVar3 = _Tm->tm_min;
  pcVar4[0xc] = (char)(iVar3 / 10) + '0';
  pcVar4[0xd] = (char)(iVar3 % 10) + '0';
  pcVar4[0xe] = ':';
  iVar3 = _Tm->tm_sec;
  pcVar4[0xf] = (char)(iVar3 / 10) + '0';
  pcVar4[0x10] = (char)(iVar3 % 10) + '0';
  pcVar4[0x11] = ' ';
  iVar3 = _Tm->tm_year / 100 + 0x13;
  pcVar4[0x12] = (char)(iVar3 / 10) + '0';
  pcVar4[0x13] = (char)(iVar3 % 10) + '0';
  iVar3 = _Tm->tm_year % 100;
  pcVar4[0x14] = (char)(iVar3 / 10) + '0';
  pcVar4[0x15] = (char)(iVar3 % 10) + '0';
  pcVar4[0x16] = '\n';
  pcVar4[0x17] = '\0';
  return &DAT_21156220;
}



/* ===== 21130786  _localtime  size=384 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _localtime
   
   Library: Visual Studio 2003 Release */

tm * __cdecl _localtime(time_t *_Time)

{
  time_t *_Time_00;
  tm *_Time_01;
  int iVar1;
  
  _Time_00 = _Time;
  if ((int)*_Time < 0) {
    _Time_01 = (tm *)0x0;
  }
  else {
    ___tzset();
    iVar1 = (int)*_Time_00;
    if ((iVar1 < 0x3f481) || (0x7ffc0b7e < iVar1)) {
      _Time_01 = _gmtime(_Time_00);
      if ((DAT_21155154 == 0) || (iVar1 = __isindst(_Time_01), iVar1 == 0)) {
        _Time = (time_t *)(_Time_01->tm_sec - _DAT_21155150);
      }
      else {
        _Time = (time_t *)((_Time_01->tm_sec - DAT_21155158) - _DAT_21155150);
        _Time_01->tm_isdst = 1;
      }
      iVar1 = (int)_Time % 0x3c;
      _Time_01->tm_sec = iVar1;
      if (iVar1 < 0) {
        _Time_01->tm_sec = iVar1 + 0x3c;
        _Time = (time_t *)((int)_Time + -0x3c);
      }
      _Time = (time_t *)((int)_Time / 0x3c + _Time_01->tm_min);
      iVar1 = (int)_Time % 0x3c;
      _Time_01->tm_min = iVar1;
      if (iVar1 < 0) {
        _Time_01->tm_min = iVar1 + 0x3c;
        _Time = (time_t *)((int)_Time + -0x3c);
      }
      _Time = (time_t *)((int)_Time / 0x3c + _Time_01->tm_hour);
      iVar1 = (int)_Time % 0x18;
      _Time_01->tm_hour = iVar1;
      if (iVar1 < 0) {
        _Time_01->tm_hour = iVar1 + 0x18;
        _Time = _Time + -3;
      }
      iVar1 = (int)_Time / 0x18;
      if (iVar1 < 1) {
        if (-1 < iVar1) {
          return _Time_01;
        }
        _Time_01->tm_wday = (_Time_01->tm_wday + 7 + iVar1) % 7;
        _Time_01->tm_mday = _Time_01->tm_mday + iVar1;
        if (_Time_01->tm_mday < 1) {
          _Time_01->tm_year = _Time_01->tm_year + -1;
          _Time_01->tm_mday = _Time_01->tm_mday + 0x1f;
          _Time_01->tm_yday = 0x16c;
          _Time_01->tm_mon = 0xb;
          return _Time_01;
        }
      }
      else {
        _Time_01->tm_wday = (_Time_01->tm_wday + iVar1) % 7;
        _Time_01->tm_mday = _Time_01->tm_mday + iVar1;
      }
      _Time_01->tm_yday = _Time_01->tm_yday + iVar1;
    }
    else {
      _Time = (time_t *)(iVar1 - _DAT_21155150);
      _Time_01 = _gmtime((time_t *)&_Time);
      if ((DAT_21155154 != 0) && (iVar1 = __isindst(_Time_01), iVar1 != 0)) {
        _Time = (time_t *)((int)_Time - DAT_21155158);
        _Time_01 = _gmtime((time_t *)&_Time);
        _Time_01->tm_isdst = 1;
      }
    }
  }
  return _Time_01;
}



/* ===== 21130906  FID_conflict:__time32  size=57 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __time32
    _time
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

__time32_t __cdecl FID_conflict___time32(__time32_t *_Time)

{
  undefined8 uVar1;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  uVar1 = __aulldiv(local_c.dwLowDateTime + 0x2ac18000,
                    local_c.dwHighDateTime + 0xfe624e21 + (uint)(0xd53e7fff < local_c.dwLowDateTime)
                    ,10000000,0);
  if (_Time != (__time32_t *)0x0) {
    *_Time = (__time32_t)uVar1;
  }
  return (__time32_t)uVar1;
}



/* ===== 2113093f  _fclose  size=86 ===== */

/* Library Function - Single Match
    _fclose
   
   Library: Visual Studio 2003 Release */

int __cdecl _fclose(FILE *_File)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((_File->_flag & 0x40U) == 0) {
    if ((_File->_flag & 0x83U) != 0) {
      iVar2 = __flush(_File);
      __freebuf(_File);
      iVar1 = __close(_File->_file);
      if (iVar1 < 0) {
        iVar2 = -1;
      }
      else if (_File->_tmpfname != (char *)0x0) {
        _free(_File->_tmpfname);
        _File->_tmpfname = (char *)0x0;
      }
    }
  }
  else {
    iVar2 = -1;
  }
  _File->_flag = 0;
  return iVar2;
}



/* ===== 21130995  __CRT_INIT@12  size=267 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 2003 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  _OSVERSIONINFOA local_9c;
  
  if (param_2 == 1) {
    local_9c.szCSDVersion[0x7c] = -0x53;
    local_9c.szCSDVersion[0x7d] = '\t';
    local_9c.szCSDVersion[0x7e] = '\x13';
    local_9c.szCSDVersion[0x7f] = '!';
    local_9c.dwOSVersionInfoSize = 0x94;
    BVar1 = GetVersionExA(&local_9c);
    if (BVar1 != 0) {
      DAT_2115625c = local_9c.dwPlatformId;
      DAT_21156268 = local_9c.dwMajorVersion;
      _DAT_2115626c = local_9c.dwMinorVersion;
      _DAT_21156260 = local_9c.dwBuildNumber & 0x7fff;
      if (local_9c.dwPlatformId != 2) {
        _DAT_21156260 = _DAT_21156260 | 0x8000;
      }
      _DAT_21156264 = local_9c.dwMajorVersion * 0x100 + local_9c.dwMinorVersion;
      iVar2 = __heap_init();
      if (iVar2 != 0) {
        __RTC_Initialize();
        DAT_2115c0f0 = GetCommandLineA();
        DAT_21156240 = ___crtGetEnvironmentStringsA();
        iVar2 = __ioinit();
        if (-1 < iVar2) {
          iVar2 = __setargv();
          if (-1 < iVar2) {
            iVar2 = __setenvp();
            if (-1 < iVar2) {
              iVar2 = __cinit(0);
              if (iVar2 == 0) {
                DAT_2115623c = DAT_2115623c + 1;
                goto LAB_21130a60;
              }
            }
          }
          __ioterm();
        }
        __heap_term();
      }
    }
LAB_21130a39:
    uVar3 = 0;
  }
  else {
    if (param_2 == 0) {
      if (DAT_2115623c < 1) goto LAB_21130a39;
      DAT_2115623c = DAT_2115623c + -1;
      if (DAT_21156298 == 0) {
        local_9c.szCSDVersion[0x7c] = -0x6c;
        local_9c.szCSDVersion[0x7d] = '\n';
        local_9c.szCSDVersion[0x7e] = '\x13';
        local_9c.szCSDVersion[0x7f] = '!';
        __cexit();
      }
      local_9c.szCSDVersion[0x7c] = -0x67;
      local_9c.szCSDVersion[0x7d] = '\n';
      local_9c.szCSDVersion[0x7e] = '\x13';
      local_9c.szCSDVersion[0x7f] = '!';
      __ioterm();
      local_9c.szCSDVersion[0x7c] = -0x62;
      local_9c.szCSDVersion[0x7d] = '\n';
      local_9c.szCSDVersion[0x7e] = '\x13';
      local_9c.szCSDVersion[0x7f] = '!';
      __heap_term();
    }
LAB_21130a60:
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 21130aa0  entry  size=208 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

int entry(HMODULE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_20;
  
  local_20 = 1;
  if ((param_2 == 0) && (DAT_2115623c == 0)) {
LAB_21130b7a:
    local_20 = 0;
  }
  else {
    if ((param_2 == 1) || (param_2 == 2)) {
      if (DAT_2115c0f4 != (code *)0x0) {
        local_20 = (*DAT_2115c0f4)(param_1,param_2,param_3);
      }
      if ((local_20 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0))
      goto LAB_21130b7a;
    }
    local_20 = _DllMain_12(param_1,param_2);
    if ((param_2 == 1) && (local_20 == 0)) {
      __CRT_INIT_12(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar1 = __CRT_INIT_12(param_1,param_2);
      if (iVar1 == 0) {
        local_20 = 0;
      }
      if ((local_20 != 0) && (DAT_2115c0f4 != (code *)0x0)) {
        local_20 = (*DAT_2115c0f4)(param_1,param_2,param_3);
      }
    }
  }
  return local_20;
}



/* ===== 21130b84  __amsg_exit  size=48 ===== */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_21156248 == 1) || ((DAT_21156248 == 0 && (DAT_2115624c == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_21155130)(0xff);
  return;
}



/* ===== 21130bb7  __flsbuf  size=278 ===== */

/* Library Function - Single Match
    __flsbuf
   
   Library: Visual Studio 2003 Release */

int __cdecl __flsbuf(int _Ch,FILE *_File)

{
  uint uVar1;
  uint _FileHandle;
  char *_Buf;
  char *pcVar2;
  FILE *_File_00;
  int iVar3;
  undefined *puVar4;
  FILE *_MaxCharCount;
  
  _File_00 = _File;
  uVar1 = _File->_flag;
  _FileHandle = _File->_file;
  if (((uVar1 & 0x82) == 0) || ((uVar1 & 0x40) != 0)) {
LAB_21130cc0:
    _File->_flag = uVar1 | 0x20;
  }
  else {
    if ((uVar1 & 1) != 0) {
      _File->_cnt = 0;
      if ((uVar1 & 0x10) == 0) goto LAB_21130cc0;
      _File->_ptr = _File->_base;
      _File->_flag = uVar1 & 0xfffffffe;
    }
    uVar1 = _File->_flag;
    _File->_cnt = 0;
    _File = (FILE *)0x0;
    _File_00->_flag = uVar1 & 0xffffffef | 2;
    if (((uVar1 & 0x10c) == 0) &&
       (((_File_00 != (FILE *)&DAT_21155350 && (_File_00 != (FILE *)&DAT_21155370)) ||
        (iVar3 = __isatty(_FileHandle), iVar3 == 0)))) {
      __getbuf(_File_00);
    }
    if ((_File_00->_flag & 0x108) == 0) {
      _MaxCharCount = (FILE *)0x1;
      _File = (FILE *)__write(_FileHandle,&_Ch,1);
    }
    else {
      _Buf = _File_00->_base;
      pcVar2 = _File_00->_ptr;
      _File_00->_ptr = _Buf + 1;
      _MaxCharCount = (FILE *)(pcVar2 + -(int)_Buf);
      _File_00->_cnt = _File_00->_bufsiz + -1;
      if ((int)_MaxCharCount < 1) {
        if (_FileHandle == 0xffffffff) {
          puVar4 = &DAT_21155200;
        }
        else {
          puVar4 = (undefined *)((&DAT_2115bfe0)[(int)_FileHandle >> 5] + (_FileHandle & 0x1f) * 8);
        }
        if ((puVar4[4] & 0x20) != 0) {
          __lseek(_FileHandle,0,2);
        }
      }
      else {
        _File = (FILE *)__write(_FileHandle,_Buf,(uint)_MaxCharCount);
      }
      *_File_00->_base = (char)_Ch;
    }
    if (_File == _MaxCharCount) {
      return _Ch & 0xff;
    }
    _File_00->_flag = _File_00->_flag | 0x20;
  }
  return -1;
}



/* ===== 21130ccd  write_char  size=51 ===== */

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 2003 Release */

void __cdecl write_char(void)

{
  int *piVar1;
  byte in_AL;
  uint uVar2;
  FILE *in_ECX;
  int *unaff_ESI;
  
  if (((in_ECX->_flag & 0x40) == 0) || (in_ECX->_base != (char *)0x0)) {
    piVar1 = &in_ECX->_cnt;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      uVar2 = __flsbuf((int)(char)in_AL,in_ECX);
    }
    else {
      *in_ECX->_ptr = in_AL;
      in_ECX->_ptr = in_ECX->_ptr + 1;
      uVar2 = (uint)in_AL;
    }
    if (uVar2 == 0xffffffff) {
      *unaff_ESI = -1;
      return;
    }
  }
  *unaff_ESI = *unaff_ESI + 1;
  return;
}



/* ===== 21130d00  write_multi_char  size=36 ===== */

/* Library Function - Single Match
    _write_multi_char
   
   Library: Visual Studio 2003 Release */

void __cdecl write_multi_char(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    write_char();
  } while (*in_EAX != -1);
  return;
}



/* ===== 21130d24  write_string  size=55 ===== */

/* Library Function - Single Match
    _write_string
   
   Library: Visual Studio 2003 Release */

void __cdecl write_string(int param_1)

{
  int *in_EAX;
  int unaff_EDI;
  
  if (((*(byte *)(unaff_EDI + 0xc) & 0x40) == 0) || (*(int *)(unaff_EDI + 8) != 0)) {
    do {
      if (param_1 < 1) {
        return;
      }
      param_1 = param_1 + -1;
      write_char();
    } while (*in_EAX != -1);
  }
  else {
    *in_EAX = *in_EAX + param_1;
  }
  return;
}



/* ===== 21130d5b  __output  size=2010 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    __output
   
   Library: Visual Studio 2003 Release */

int __cdecl __output(undefined4 param_1,byte *param_2,wchar_t *param_3)

{
  byte bVar1;
  short *psVar2;
  byte *pbVar3;
  wchar_t *pwVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int extraout_ECX;
  uint uVar8;
  byte bVar9;
  wchar_t *pwVar10;
  wchar_t *pwVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined4 local_258;
  undefined4 local_254;
  size_t local_24c;
  int local_248;
  undefined4 local_244;
  int local_240;
  int local_23c;
  wchar_t *local_238;
  int local_234;
  int local_230;
  int local_22c;
  undefined1 local_228;
  char local_227;
  int local_224;
  size_t local_220;
  wchar_t *local_21c;
  int local_218;
  uint local_214;
  wchar_t local_210 [255];
  undefined2 local_11;
  undefined4 local_8;
  
  local_8 = DAT_211555d0;
  local_220 = 0;
  local_224 = 0;
  local_238 = (wchar_t *)0x0;
  bVar9 = *param_2;
  local_248 = 0;
  pbVar3 = param_2;
  pwVar11 = param_3;
  do {
    if ((bVar9 == 0) || (param_2 = pbVar3 + 1, local_224 < 0)) {
      return local_224;
    }
    if (((char)bVar9 < ' ') || ('x' < (char)bVar9)) {
      uVar5 = 0;
    }
    else {
      uVar5 = (int)*(char *)((int)&IMAGE_DEBUG_DIRECTORY_21141230.SizeOfData + (int)(char)bVar9) &
              0xf;
    }
    local_248 = (int)(char)(&DAT_21141260)[uVar5 * 8 + local_248] >> 4;
    param_3 = pwVar11;
    switch(local_248) {
    case 0:
switchD_21130de0_caseD_0:
      local_234 = 0;
      if ((PTR_DAT_211555c8[(uint)bVar9 * 2 + 1] & 0x80) != 0) {
        write_char();
        param_2 = pbVar3 + 2;
      }
      write_char();
      break;
    case 1:
      local_218 = -1;
      local_244 = 0;
      local_23c = 0;
      local_230 = 0;
      local_22c = 0;
      local_214 = 0;
      local_234 = 0;
      break;
    case 2:
      if (bVar9 == 0x20) {
        local_214 = local_214 | 2;
      }
      else if (bVar9 == 0x23) {
        local_214 = local_214 | 0x80;
      }
      else if (bVar9 == 0x2b) {
        local_214 = local_214 | 1;
      }
      else if (bVar9 == 0x2d) {
        local_214 = local_214 | 4;
      }
      else if (bVar9 == 0x30) {
        local_214 = local_214 | 8;
      }
      break;
    case 3:
      if (bVar9 == 0x2a) {
        local_230 = *(int *)pwVar11;
        param_3 = pwVar11 + 2;
        if (local_230 < 0) {
          local_214 = local_214 | 4;
          local_230 = -local_230;
        }
      }
      else {
        local_230 = (char)bVar9 + -0x30 + local_230 * 10;
      }
      break;
    case 4:
      local_218 = 0;
      break;
    case 5:
      if (bVar9 == 0x2a) {
        local_218 = *(int *)pwVar11;
        param_3 = pwVar11 + 2;
        if (local_218 < 0) {
          local_218 = -1;
        }
      }
      else {
        local_218 = (char)bVar9 + -0x30 + local_218 * 10;
      }
      break;
    case 6:
      if (bVar9 == 0x49) {
        bVar1 = *param_2;
        if ((bVar1 == 0x36) && (pbVar3[2] == 0x34)) {
          param_2 = pbVar3 + 3;
          local_214 = local_214 | 0x8000;
        }
        else if ((bVar1 == 0x33) && (pbVar3[2] == 0x32)) {
          param_2 = pbVar3 + 3;
          local_214 = local_214 & 0xffff7fff;
        }
        else if (((((bVar1 != 100) && (bVar1 != 0x69)) && (bVar1 != 0x6f)) &&
                 ((bVar1 != 0x75 && (bVar1 != 0x78)))) && (bVar1 != 0x58)) {
          local_248 = 0;
          goto switchD_21130de0_caseD_0;
        }
      }
      else if (bVar9 == 0x68) {
        local_214 = local_214 | 0x20;
      }
      else if (bVar9 == 0x6c) {
        local_214 = local_214 | 0x10;
      }
      else if (bVar9 == 0x77) {
        local_214 = local_214 | 0x800;
      }
      break;
    case 7:
      if ((char)bVar9 < 'h') {
        if ((char)bVar9 < 'e') {
          if ((char)bVar9 < 'Y') {
            if (bVar9 != 0x58) {
              if (bVar9 == 0x43) {
                if ((local_214 & 0x830) == 0) {
                  local_214 = local_214 | 0x800;
                }
                goto LAB_21131080;
              }
              if ((bVar9 != 0x45) && (bVar9 != 0x47)) {
                if (bVar9 == 0x53) {
                  if ((local_214 & 0x830) == 0) {
                    local_214 = local_214 | 0x800;
                  }
                  goto LAB_21131003;
                }
                goto LAB_211313f8;
              }
              local_244 = 1;
              bVar9 = bVar9 + 0x20;
              goto LAB_21131054;
            }
LAB_2113129e:
            local_240 = 7;
LAB_211312a1:
            local_220 = 0x10;
            if ((local_214 & 0x80) != 0) {
              local_227 = (char)local_240 + 'Q';
              local_228 = 0x30;
              local_22c = 2;
            }
            goto LAB_211310d1;
          }
          if (bVar9 == 0x5a) {
            param_3 = pwVar11 + 2;
            psVar2 = *(short **)pwVar11;
            pwVar11 = (wchar_t *)PTR_s__null__21155134;
            pwVar4 = (wchar_t *)PTR_s__null__21155134;
            if ((psVar2 == (short *)0x0) ||
               (local_21c = *(wchar_t **)(psVar2 + 2), pwVar4 = (wchar_t *)PTR_s__null__21155134,
               local_21c == (wchar_t *)0x0)) goto LAB_21131212;
            local_220 = (size_t)*psVar2;
            if ((local_214 & 0x800) == 0) {
              local_234 = 0;
            }
            else {
              local_220 = (int)local_220 / 2;
              local_234 = 1;
            }
          }
          else if (bVar9 == 99) {
LAB_21131080:
            if ((local_214 & 0x810) == 0) {
              local_210[0]._0_1_ = (char)*pwVar11;
              local_220 = 1;
            }
            else {
              local_220 = _wctomb((char *)local_210,*pwVar11);
              if ((int)local_220 < 0) {
                local_23c = 1;
              }
            }
            param_3 = pwVar11 + 2;
            local_21c = local_210;
          }
          else if (bVar9 == 100) goto LAB_211310c6;
        }
        else {
LAB_21131054:
          local_214 = local_214 | 0x40;
          pwVar10 = local_210;
          pwVar4 = local_210;
          if (local_218 < 0) {
            local_218 = 6;
          }
          else if (local_218 == 0) {
            if (bVar9 == 0x67) {
              local_218 = 1;
            }
          }
          else {
            if (0x200 < local_218) {
              local_218 = 0x200;
            }
            if ((0xa3 < local_218) &&
               (local_21c = local_210, local_238 = _malloc(local_218 + 0x15d), pwVar10 = local_238,
               pwVar4 = local_238, local_238 == (wchar_t *)0x0)) {
              local_218 = 0xa3;
              pwVar10 = local_210;
              pwVar4 = local_21c;
            }
          }
          local_21c = pwVar4;
          local_258 = *(undefined4 *)pwVar11;
          param_3 = pwVar11 + 4;
          local_254 = *(undefined4 *)(pwVar11 + 2);
          (*(code *)PTR___fptrap_211555b0)(&local_258,pwVar10,(int)(char)bVar9,local_218,local_244);
          uVar5 = local_214 & 0x80;
          if ((uVar5 != 0) && (local_218 == 0)) {
            (*(code *)PTR___fptrap_211555bc)(pwVar10);
          }
          if ((bVar9 == 0x67) && (uVar5 == 0)) {
            (*(code *)PTR___fptrap_211555b4)(pwVar10);
          }
          pwVar11 = pwVar10;
          pwVar4 = local_21c;
          if ((char)*pwVar10 == '-') {
            local_214 = local_214 | 0x100;
            pwVar11 = (wchar_t *)((int)pwVar10 + 1);
            pwVar4 = (wchar_t *)((int)pwVar10 + 1);
          }
LAB_21131212:
          local_21c = pwVar4;
          local_220 = _strlen((char *)pwVar11);
        }
LAB_211313f8:
        uVar5 = local_214;
        if (local_23c == 0) {
          if ((local_214 & 0x40) != 0) {
            if ((local_214 & 0x100) == 0) {
              if ((local_214 & 1) == 0) {
                if ((local_214 & 2) == 0) goto LAB_21131430;
                local_228 = 0x20;
              }
              else {
                local_228 = 0x2b;
              }
            }
            else {
              local_228 = 0x2d;
            }
            local_22c = 1;
          }
LAB_21131430:
          iVar7 = (local_230 - local_22c) - local_220;
          if ((local_214 & 0xc) == 0) {
            write_multi_char(0x20,iVar7);
          }
          write_string(local_22c);
          if (((uVar5 & 8) != 0) && ((uVar5 & 4) == 0)) {
            write_multi_char(0x30,iVar7);
          }
          if ((local_234 == 0) || ((int)local_220 < 1)) {
            write_string(local_220);
          }
          else {
            local_24c = local_220;
            pwVar11 = local_21c;
            do {
              local_24c = local_24c - 1;
              iVar6 = _wctomb((char *)((int)&local_11 + 1),*pwVar11);
              pwVar11 = pwVar11 + 1;
              if (iVar6 < 1) break;
              write_string(iVar6);
            } while (local_24c != 0);
          }
          if ((local_214 & 4) != 0) {
            write_multi_char(0x20,iVar7);
          }
        }
      }
      else {
        if (bVar9 == 0x69) {
LAB_211310c6:
          local_214 = local_214 | 0x40;
LAB_211310ca:
          local_220 = 10;
LAB_211310d1:
          if ((local_214 & 0x8000) == 0) {
            param_3 = pwVar11 + 2;
            if ((local_214 & 0x20) == 0) {
              uVar5 = *(uint *)pwVar11;
              if ((local_214 & 0x40) == 0) {
                uVar8 = 0;
                goto LAB_21131342;
              }
            }
            else if ((local_214 & 0x40) == 0) {
              uVar5 = (uint)(ushort)*pwVar11;
            }
            else {
              uVar5 = (uint)*pwVar11;
            }
            uVar8 = (int)uVar5 >> 0x1f;
          }
          else {
            uVar5 = *(uint *)pwVar11;
            uVar8 = *(uint *)(pwVar11 + 2);
            param_3 = pwVar11 + 4;
          }
LAB_21131342:
          if ((((local_214 & 0x40) != 0) && ((int)uVar8 < 1)) && ((int)uVar8 < 0)) {
            bVar12 = uVar5 != 0;
            uVar5 = -uVar5;
            uVar8 = -(uVar8 + bVar12);
            local_214 = local_214 | 0x100;
          }
          uVar13 = CONCAT44(uVar8,uVar5);
          if ((local_214 & 0x8000) == 0) {
            uVar8 = 0;
          }
          if (local_218 < 0) {
            local_218 = 1;
          }
          else {
            local_214 = local_214 & 0xfffffff7;
            if (0x200 < local_218) {
              local_218 = 0x200;
            }
          }
          if (uVar5 == 0 && uVar8 == 0) {
            local_22c = 0;
          }
          pwVar11 = &local_11;
          while( true ) {
            uVar5 = (uint)uVar13;
            iVar7 = local_218 + -1;
            if ((local_218 < 1) && (uVar5 == 0 && uVar8 == 0)) break;
            local_218 = iVar7;
            uVar13 = __aulldvrm(uVar5,uVar8,local_220,(int)local_220 >> 0x1f);
            uVar8 = (uint)((ulonglong)uVar13 >> 0x20);
            iVar7 = extraout_ECX + 0x30;
            if (0x39 < iVar7) {
              iVar7 = iVar7 + local_240;
            }
            *(char *)pwVar11 = (char)iVar7;
            pwVar11 = (wchar_t *)((int)pwVar11 + -1);
            local_24c = uVar5;
          }
          local_220 = (int)&local_11 + -(int)pwVar11;
          local_21c = (wchar_t *)((int)pwVar11 + 1);
          local_218 = iVar7;
          if (((local_214 & 0x200) != 0) && ((*(char *)local_21c != '0' || (local_220 == 0)))) {
            *(char *)pwVar11 = '0';
            local_220 = (int)&local_11 + -(int)pwVar11 + 1;
            local_21c = pwVar11;
          }
          goto LAB_211313f8;
        }
        if (bVar9 != 0x6e) {
          if (bVar9 == 0x6f) {
            local_220 = 8;
            if ((local_214 & 0x80) != 0) {
              local_214 = local_214 | 0x200;
            }
            goto LAB_211310d1;
          }
          if (bVar9 == 0x70) {
            local_218 = 8;
            goto LAB_2113129e;
          }
          if (bVar9 == 0x73) {
LAB_21131003:
            iVar7 = local_218;
            if (local_218 == -1) {
              iVar7 = 0x7fffffff;
            }
            param_3 = pwVar11 + 2;
            local_21c = *(wchar_t **)pwVar11;
            if ((local_214 & 0x810) == 0) {
              pwVar11 = local_21c;
              if (local_21c == (wchar_t *)0x0) {
                pwVar11 = (wchar_t *)PTR_s__null__21155134;
                local_21c = (wchar_t *)PTR_s__null__21155134;
              }
              for (; (iVar7 != 0 && (iVar7 = iVar7 + -1, (char)*pwVar11 != '\0'));
                  pwVar11 = (wchar_t *)((int)pwVar11 + 1)) {
              }
              local_220 = (int)pwVar11 - (int)local_21c;
            }
            else {
              if (local_21c == (wchar_t *)0x0) {
                local_21c = (wchar_t *)PTR_DAT_21155138;
              }
              local_234 = 1;
              for (pwVar11 = local_21c; (iVar7 != 0 && (iVar7 = iVar7 + -1, *pwVar11 != L'\0'));
                  pwVar11 = pwVar11 + 1) {
              }
              local_220 = (int)pwVar11 - (int)local_21c >> 1;
            }
            goto LAB_211313f8;
          }
          if (bVar9 != 0x75) {
            if (bVar9 != 0x78) goto LAB_211313f8;
            local_240 = 0x27;
            goto LAB_211312a1;
          }
          goto LAB_211310ca;
        }
        param_3 = pwVar11 + 2;
        if ((local_214 & 0x20) == 0) {
          **(int **)pwVar11 = local_224;
        }
        else {
          *(undefined2 *)*(int **)pwVar11 = (undefined2)local_224;
        }
        local_23c = 1;
      }
      if (local_238 != (wchar_t *)0x0) {
        _free(local_238);
        local_238 = (wchar_t *)0x0;
      }
    }
    bVar9 = *param_2;
    pbVar3 = param_2;
    pwVar11 = param_3;
  } while( true );
}



/* ===== 21131558  __global_unwind2  size=32 ===== */

/* Library Function - Single Match
    __global_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x21131570,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ===== 2113159a  __local_unwind2  size=104 ===== */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  puStack_18 = &LAB_21131578;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_2113162e();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ===== 2113162e  FUN_2113162e  size=24 ===== */

void FUN_2113162e(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_21155144 = *(undefined4 *)(unaff_EBP + 8);
  DAT_21155140 = in_EAX;
  DAT_21155148 = unaff_EBP;
  return;
}



/* ===== 21131646  __rt_probe_read4@4  size=41 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __rt_probe_read4@4
   
   Library: Visual Studio 2003 Release */

void __rt_probe_read4_4(void)

{
  return;
}



/* ===== 21131688  __openfile  size=360 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __openfile
   
   Library: Visual Studio 2003 Release */

FILE * __cdecl __openfile(char *_Filename,char *_Mode,int _ShFlag,FILE *_File)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint _OpenFlag;
  uint uVar6;
  
  cVar1 = *_Mode;
  bVar4 = false;
  bVar3 = false;
  if (cVar1 == 'a') {
    _OpenFlag = 0x109;
  }
  else {
    if (cVar1 == 'r') {
      _OpenFlag = 0;
      uVar6 = DAT_211564a0 | 1;
      goto LAB_211316c9;
    }
    if (cVar1 != 'w') {
      return (FILE *)0x0;
    }
    _OpenFlag = 0x301;
  }
  uVar6 = DAT_211564a0 | 2;
LAB_211316c9:
  bVar2 = true;
LAB_211317a8:
  _Mode = _Mode + 1;
  cVar1 = *_Mode;
  if ((cVar1 == '\0') || (!bVar2)) {
    iVar5 = __sopen(_Filename,_OpenFlag,_ShFlag,0x1a4);
    if (iVar5 < 0) {
      return (FILE *)0x0;
    }
    _DAT_2115649c = _DAT_2115649c + 1;
    _File->_flag = uVar6;
    _File->_cnt = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_tmpfname = (char *)0x0;
    _File->_file = iVar5;
    return _File;
  }
  if (cVar1 < 'U') {
    if (cVar1 == 'T') {
      if ((_OpenFlag & 0x1000) == 0) {
        _OpenFlag = _OpenFlag | 0x1000;
        goto LAB_211317a8;
      }
    }
    else if (cVar1 == '+') {
      if ((_OpenFlag & 2) == 0) {
        _OpenFlag = _OpenFlag & 0xfffffffe | 2;
        uVar6 = uVar6 & 0xfffffffc | 0x80;
        goto LAB_211317a8;
      }
    }
    else if (cVar1 == 'D') {
      if ((_OpenFlag & 0x40) == 0) {
        _OpenFlag = _OpenFlag | 0x40;
        goto LAB_211317a8;
      }
    }
    else if (cVar1 == 'R') {
      if (!bVar3) {
        bVar3 = true;
        _OpenFlag = _OpenFlag | 0x10;
        goto LAB_211317a8;
      }
    }
    else if ((cVar1 == 'S') && (!bVar3)) {
      bVar3 = true;
      _OpenFlag = _OpenFlag | 0x20;
      goto LAB_211317a8;
    }
  }
  else {
    if (cVar1 == 'b') {
      if ((_OpenFlag & 0xc000) != 0) goto LAB_2113178a;
      _OpenFlag = _OpenFlag | 0x8000;
      goto LAB_211317a8;
    }
    if (cVar1 == 'c') {
      if (!bVar4) {
        bVar4 = true;
        uVar6 = uVar6 | 0x4000;
        goto LAB_211317a8;
      }
    }
    else {
      if (cVar1 != 'n') {
        if ((cVar1 != 't') || ((_OpenFlag & 0xc000) != 0)) goto LAB_2113178a;
        _OpenFlag = _OpenFlag | 0x4000;
        goto LAB_211317a8;
      }
      if (!bVar4) {
        bVar4 = true;
        uVar6 = uVar6 & 0xffffbfff;
        goto LAB_211317a8;
      }
    }
  }
LAB_2113178a:
  bVar2 = false;
  goto LAB_211317a8;
}



/* ===== 211317f0  ___crtExitProcess  size=47 ===== */

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("mscoree.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"CorExitProcess");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(param_1);
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ===== 21131820  __cinit  size=106 ===== */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2003 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (PTR___fpmath_21155bc0 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_21155bc0)(param_1);
  }
  iVar1 = 0;
  puVar2 = &DAT_2115400c;
  do {
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((code *)*puVar2 != (code *)0x0) {
      iVar1 = (*(code *)*puVar2)();
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_21154020);
  if (iVar1 == 0) {
    _atexit((_func_4879 *)&LAB_21132acf);
    puVar2 = &DAT_21154000;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < &DAT_21154008);
    iVar1 = 0;
  }
  return iVar1;
}



/* ===== 2113188a  doexit  size=193 ===== */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  bool bVar2;
  UINT uExitCode;
  
  if (DAT_2115629c == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_21156298 = 1;
  DAT_21156294 = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_2115c0e8 != (undefined4 *)0x0) {
      DAT_2115c0e4 = DAT_2115c0e4 + -1;
      bVar2 = DAT_2115c0e4 < DAT_2115c0e8;
      while (!bVar2) {
        if ((code *)*DAT_2115c0e4 != (code *)0x0) {
          (*(code *)*DAT_2115c0e4)();
        }
        DAT_2115c0e4 = DAT_2115c0e4 + -1;
        bVar2 = DAT_2115c0e4 < DAT_2115c0e8;
      }
    }
    puVar1 = &DAT_21154024;
    do {
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)();
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 < &DAT_2115402c);
  }
  puVar1 = &DAT_21154030;
  do {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_21154034);
  if (param_3 == 0) {
    DAT_2115629c = 1;
    ___crtExitProcess(param_1);
  }
  return;
}



/* ===== 2113194b  __exit  size=17 ===== */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  doexit(_Code,1,0);
  return;
}



/* ===== 2113195c  __cexit  size=15 ===== */

/* Library Function - Single Match
    __cexit
   
   Library: Visual Studio 2003 Release */

void __cdecl __cexit(void)

{
  doexit(0,0,1);
  return;
}



/* ===== 2113196b  __getstream  size=114 ===== */

/* Library Function - Single Match
    __getstream
   
   Library: Visual Studio 2003 Release */

FILE * __cdecl __getstream(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  FILE *pFVar4;
  
  iVar2 = 0;
  if (0 < DAT_2115bfc0) {
    do {
      iVar1 = *(int *)(DAT_2115afbc + iVar2 * 4);
      if (iVar1 == 0) {
        pvVar3 = _malloc(0x20);
        *(void **)(iVar2 * 4 + DAT_2115afbc) = pvVar3;
        pFVar4 = *(FILE **)(iVar2 * 4 + DAT_2115afbc);
        if (pFVar4 == (FILE *)0x0) {
          return (FILE *)0x0;
        }
LAB_211319c1:
        if (pFVar4 == (FILE *)0x0) {
          return (FILE *)0x0;
        }
        pFVar4->_file = -1;
        pFVar4->_cnt = 0;
        pFVar4->_flag = 0;
        pFVar4->_base = (char *)0x0;
        pFVar4->_ptr = (char *)0x0;
        pFVar4->_tmpfname = (char *)0x0;
        return pFVar4;
      }
      if ((*(byte *)(iVar1 + 0xc) & 0x83) == 0) {
        pFVar4 = *(FILE **)(DAT_2115afbc + iVar2 * 4);
        goto LAB_211319c1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_2115bfc0);
  }
  return (FILE *)0x0;
}



/* ===== 211319dd  __stbuf  size=136 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __stbuf
   
   Library: Visual Studio 2003 Release */

int __cdecl __stbuf(FILE *_File)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  
  iVar3 = __isatty(_File->_file);
  if (iVar3 == 0) {
    return 0;
  }
  if (_File == (FILE *)&DAT_21155350) {
    iVar3 = 0;
  }
  else {
    if (_File != (FILE *)&DAT_21155370) {
      return 0;
    }
    iVar3 = 1;
  }
  _DAT_2115649c = _DAT_2115649c + 1;
  if ((_File->_flag & 0x10c) != 0) {
    return 0;
  }
  piVar1 = &DAT_211562a0 + iVar3;
  if (*piVar1 == 0) {
    pvVar4 = _malloc(0x1000);
    *piVar1 = (int)pvVar4;
    if (pvVar4 == (void *)0x0) {
      _File->_base = (char *)&_File->_charbuf;
      _File->_ptr = (char *)&_File->_charbuf;
      _File->_bufsiz = 2;
      _File->_cnt = 2;
      goto LAB_21131a54;
    }
  }
  pcVar2 = (char *)*piVar1;
  _File->_base = pcVar2;
  _File->_ptr = pcVar2;
  _File->_bufsiz = 0x1000;
  _File->_cnt = 0x1000;
LAB_21131a54:
  *(ushort *)&_File->_flag = (ushort)_File->_flag | 0x1102;
  return 1;
}



/* ===== 21131a65  __ftbuf  size=60 ===== */

/* Library Function - Single Match
    __ftbuf
   
   Library: Visual Studio 2003 Release */

void __cdecl __ftbuf(int _Flag,FILE *_File)

{
  byte *pbVar1;
  
  if (_Flag == 0) {
    if ((_File->_flag & 0x1000) != 0) {
      __flush(_File);
    }
  }
  else if ((_File->_flag & 0x1000) != 0) {
    __flush(_File);
    pbVar1 = (byte *)((int)&_File->_flag + 1);
    *pbVar1 = *pbVar1 & 0xee;
    _File->_bufsiz = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
  }
  return;
}



/* ===== 21131aa1  __tzset  size=595 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __tzset
   
   Library: Visual Studio 2003 Release */

void __cdecl __tzset(void)

{
  char cVar1;
  char cVar2;
  UINT CodePage;
  uint *_Str1;
  int iVar3;
  size_t sVar4;
  long lVar5;
  DWORD DVar6;
  uint *_Str;
  int local_8;
  
  CodePage = DAT_211564bc;
  DAT_211551f4 = 0xffffffff;
  DAT_211551e8 = 0xffffffff;
  DAT_21156354 = 0;
  _Str1 = (uint *)_getenv("TZ");
  if ((_Str1 == (uint *)0x0) || ((char)*_Str1 == '\0')) {
    if (DAT_21156358 != (uint *)0x0) {
      _free(DAT_21156358);
      DAT_21156358 = (uint *)0x0;
    }
    DVar6 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_211562a8);
    if (DVar6 == 0xffffffff) {
      return;
    }
    _DAT_21155150 = DAT_211562a8 * 0x3c;
    DAT_21156354 = 1;
    if (DAT_211562ee != 0) {
      _DAT_21155150 = _DAT_21155150 + DAT_211562fc * 0x3c;
    }
    if ((DAT_21156342 == 0) || (DAT_21156350 == 0)) {
      DAT_21155154 = 0;
      DAT_21155158 = 0;
    }
    else {
      DAT_21155158 = (DAT_21156350 - DAT_211562fc) * 0x3c;
      DAT_21155154 = 1;
    }
    iVar3 = WideCharToMultiByte(CodePage,0,(LPCWSTR)&DAT_211562ac,-1,PTR_DAT_211551e0,0x3f,
                                (LPCSTR)0x0,&local_8);
    if ((iVar3 == 0) || (local_8 != 0)) {
      *PTR_DAT_211551e0 = 0;
    }
    else {
      PTR_DAT_211551e0[0x3f] = 0;
    }
    iVar3 = WideCharToMultiByte(CodePage,0,(LPCWSTR)&DAT_21156300,-1,PTR_DAT_211551e4,0x3f,
                                (LPCSTR)0x0,&local_8);
    if ((iVar3 != 0) && (local_8 == 0)) {
      PTR_DAT_211551e4[0x3f] = 0;
      return;
    }
  }
  else {
    if (DAT_21156358 != (uint *)0x0) {
      iVar3 = _strcmp((char *)_Str1,(char *)DAT_21156358);
      if (iVar3 == 0) {
        return;
      }
      if (DAT_21156358 != (uint *)0x0) {
        _free(DAT_21156358);
      }
    }
    sVar4 = _strlen((char *)_Str1);
    DAT_21156358 = _malloc(sVar4 + 1);
    if (DAT_21156358 == (uint *)0x0) {
      return;
    }
    FUN_21133b10(DAT_21156358,_Str1);
    _strncpy(PTR_DAT_211551e0,(char *)_Str1,3);
    _Str = (uint *)((int)_Str1 + 3);
    PTR_DAT_211551e0[3] = 0;
    cVar1 = *(char *)_Str;
    if (cVar1 == '-') {
      _Str = _Str1 + 1;
    }
    lVar5 = _atol((char *)_Str);
    _DAT_21155150 = lVar5 * 0xe10;
    for (; (cVar2 = (char)*_Str, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Str = (uint *)((int)_Str + 1)) {
    }
    if ((char)*_Str == ':') {
      _Str = (uint *)((int)_Str + 1);
      lVar5 = _atol((char *)_Str);
      _DAT_21155150 = _DAT_21155150 + lVar5 * 0x3c;
      for (; ('/' < (char)*_Str && ((char)*_Str < ':')); _Str = (uint *)((int)_Str + 1)) {
      }
      if ((char)*_Str == ':') {
        _Str = (uint *)((int)_Str + 1);
        lVar5 = _atol((char *)_Str);
        _DAT_21155150 = _DAT_21155150 + lVar5;
        for (; ('/' < (char)*_Str && ((char)*_Str < ':')); _Str = (uint *)((int)_Str + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      _DAT_21155150 = -_DAT_21155150;
    }
    DAT_21155154 = (int)(char)*_Str;
    if (DAT_21155154 != 0) {
      _strncpy(PTR_DAT_211551e4,(char *)_Str,3);
      PTR_DAT_211551e4[3] = 0;
      return;
    }
  }
  *PTR_DAT_211551e4 = 0;
  return;
}



/* ===== 21131cf4  cvtdate  size=440 ===== */

/* Library Function - Single Match
    _cvtdate
   
   Library: Visual Studio 2003 Release */

int __cdecl
cvtdate(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
       int param_8,int param_9)

{
  int in_EAX;
  int iVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = param_3 % 4;
  if (param_2 == 1) {
    if (((iVar2 == 0) && (param_3 % 100 != 0)) || ((param_3 + 0x76c) % 400 == 0)) {
      iVar4 = (&DAT_211555e0)[in_EAX];
    }
    else {
      iVar4 = *(int *)(&DAT_21155614 + in_EAX * 4);
    }
    iVar5 = iVar4 + 1;
    iVar3 = (param_3 * 0x16d + -0x63db +
            (param_3 + -1) / 4 + iVar5 + ((param_3 + 299) / 400 - (param_3 + -1) / 100)) % 7;
    iVar1 = (param_4 * 7 - iVar3) + param_5;
    if (iVar3 <= param_5) {
      iVar5 = iVar4 + -6;
    }
    iVar5 = iVar5 + iVar1;
    if (param_4 == 5) {
      if (((iVar2 == 0) && (param_3 % 100 != 0)) || ((param_3 + 0x76c) % 400 == 0)) {
        iVar1 = *(int *)(&DAT_211555e4 + in_EAX * 4);
      }
      else {
        iVar1 = (&DAT_21155618)[in_EAX];
      }
      if (iVar1 < iVar5) {
        iVar5 = iVar5 + -7;
      }
    }
  }
  else {
    if (((iVar2 == 0) && (iVar1 = param_3 / 100, param_3 % 100 != 0)) ||
       (iVar1 = (param_3 + 0x76c) / 400, (param_3 + 0x76c) % 400 == 0)) {
      iVar5 = (&DAT_211555e0)[in_EAX];
    }
    else {
      iVar5 = *(int *)(&DAT_21155614 + in_EAX * 4);
    }
    iVar5 = iVar5 + param_6;
  }
  iVar2 = (in_ECX * 0x3c + param_7) * 0x3c;
  if (param_1 == 1) {
    DAT_211551f0 = (iVar2 + param_8) * 1000 + param_9;
    DAT_211551e8 = param_3;
    DAT_211551ec = iVar5;
  }
  else {
    DAT_211551fc = (iVar2 + DAT_21155158 + param_8) * 1000 + param_9;
    if (DAT_211551fc < 0) {
      DAT_211551fc = DAT_211551fc + 86400000;
      DAT_211551f8 = iVar5 + -1;
    }
    else {
      iVar1 = 86400000;
      DAT_211551f8 = iVar5;
      if (86399999 < DAT_211551fc) {
        DAT_211551fc = DAT_211551fc + -86400000;
        DAT_211551f8 = iVar5 + 1;
      }
    }
    DAT_211551f4 = param_3;
  }
  return iVar1;
}



/* ===== 21131eac  __isindst  size=397 ===== */

/* Library Function - Single Match
    __isindst
   
   Library: Visual Studio 2003 Release */

int __cdecl __isindst(tm *_Time)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if (DAT_21155154 == 0) {
    return 0;
  }
  iVar1 = _Time->tm_year;
  if ((iVar1 != DAT_211551e8) || (iVar1 != DAT_211551f4)) {
    if (DAT_21156354 == 0) {
      cvtdate(1,1,iVar1,1,0,0,0,0,0);
      cvtdate(0,1,iVar1,5,0,0,0,0,0);
    }
    else {
      if (DAT_21156340 != 0) {
        uVar6 = (uint)DAT_21156346;
        uVar3 = 0;
        uVar4 = 0;
      }
      else {
        uVar3 = (uint)DAT_21156344;
        uVar6 = 0;
        uVar4 = (uint)DAT_21156346;
      }
      cvtdate(1,(uint)(DAT_21156340 == 0),iVar1,uVar4,uVar3,uVar6,(uint)DAT_2115634a,
              (uint)DAT_2115634c,(uint)DAT_2115634e);
      if (DAT_211562ec != 0) {
        uVar6 = (uint)DAT_211562f2;
        uVar3 = 0;
        uVar4 = 0;
      }
      else {
        uVar3 = (uint)DAT_211562f0;
        uVar6 = 0;
        uVar4 = (uint)DAT_211562f2;
      }
      cvtdate(0,(uint)(DAT_211562ec == 0),iVar1,uVar4,uVar3,uVar6,(uint)DAT_211562f6,
              (uint)DAT_211562f8,(uint)DAT_211562fa);
    }
  }
  iVar1 = _Time->tm_yday;
  if (DAT_211551ec < DAT_211551f8) {
    if ((iVar1 < DAT_211551ec) || (DAT_211551f8 < iVar1)) {
      return 0;
    }
    if ((DAT_211551ec < iVar1) && (iVar1 < DAT_211551f8)) {
      return 1;
    }
  }
  else {
    if (iVar1 < DAT_211551f8) {
      return 1;
    }
    if (DAT_211551ec < iVar1) {
      return 1;
    }
    if ((DAT_211551f8 < iVar1) && (iVar1 < DAT_211551ec)) {
      return 0;
    }
  }
  iVar5 = ((_Time->tm_hour * 0x3c + _Time->tm_min) * 0x3c + _Time->tm_sec) * 1000;
  if (iVar1 == DAT_211551ec) {
    bVar2 = DAT_211551f0 <= iVar5;
  }
  else {
    bVar2 = iVar5 < DAT_211551fc;
  }
  return (uint)bVar2;
}



/* ===== 21132039  ___tzset  size=21 ===== */

/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 2003 Release */

void ___tzset(void)

{
  if (DAT_2115635c == 0) {
    __tzset();
    DAT_2115635c = DAT_2115635c + 1;
  }
  return;
}



/* ===== 2113204e  _gmtime  size=245 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _gmtime
   
   Library: Visual Studio 2003 Release */

tm * __cdecl _gmtime(time_t *_Time)

{
  int iVar1;
  bool bVar2;
  tm *ptVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar1 = (int)*_Time;
  bVar2 = false;
  if (iVar1 < 0) {
    ptVar3 = (tm *)0x0;
  }
  else {
    iVar4 = iVar1 % 0x7861f80;
    iVar1 = (iVar1 / 0x7861f80) * 4;
    _DAT_21156374 = iVar1 + 0x46;
    iVar5 = iVar4;
    if (0x1e1337f < iVar4) {
      iVar5 = iVar4 + -0x1e13380;
      _DAT_21156374 = iVar1 + 0x47;
      if (0x1e1337f < iVar5) {
        iVar5 = iVar4 + -0x3c26700;
        _DAT_21156374 = iVar1 + 0x48;
        if (iVar5 < 0x1e28500) {
          bVar2 = true;
        }
        else {
          _DAT_21156374 = iVar1 + 0x49;
          iVar5 = iVar4 + -0x5a4ec00;
        }
      }
    }
    _DAT_2115637c = iVar5 / 0x15180;
    puVar6 = (undefined4 *)&DAT_211555e4;
    if (!bVar2) {
      puVar6 = &DAT_21155618;
    }
    _DAT_21156370 = 1;
    iVar1 = puVar6[1];
    while (iVar1 < _DAT_2115637c) {
      _DAT_21156370 = _DAT_21156370 + 1;
      iVar1 = puVar6[_DAT_21156370];
    }
    _DAT_21156370 = _DAT_21156370 + -1;
    _DAT_2115636c = _DAT_2115637c - puVar6[_DAT_21156370];
    _DAT_21156378 = ((int)*_Time / 0x15180 + 4) % 7;
    _DAT_21156368 = (iVar5 % 0x15180) / 0xe10;
    _DAT_21156360 = (iVar5 % 0x15180) % 0xe10;
    _DAT_21156364 = _DAT_21156360 / 0x3c;
    _DAT_21156360 = _DAT_21156360 % 0x3c;
    _DAT_21156380 = 0;
    ptVar3 = (tm *)&DAT_21156360;
  }
  return ptVar3;
}



/* ===== 21132150  __aulldiv  size=104 ===== */

/* Library Function - Single Match
    __aulldiv
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release */

undefined8 __aulldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ===== 211321b8  _free  size=56 ===== */

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2003 Release */

void __cdecl _free(void *_Memory)

{
  uint *puVar1;
  
  if (_Memory != (void *)0x0) {
    if (DAT_2115bfc8 == 3) {
      puVar1 = (uint *)___sbh_find_block((int)_Memory);
      if (puVar1 != (uint *)0x0) {
        ___sbh_free_block(puVar1,(int)_Memory);
        return;
      }
    }
    HeapFree(DAT_2115bfc4,0,_Memory);
  }
  return;
}



/* ===== 211321f0  __close  size=179 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 2003 Release */

int __cdecl __close(int _FileHandle)

{
  intptr_t iVar1;
  intptr_t iVar2;
  HANDLE hObject;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  
  if (DAT_2115bfcc <= (uint)_FileHandle) {
    DAT_21156254 = 0;
    _DAT_21156250 = 9;
    return -1;
  }
  iVar5 = (_FileHandle & 0x1fU) * 8;
  if ((*(byte *)((&DAT_2115bfe0)[_FileHandle >> 5] + 4 + iVar5) & 1) == 0) {
    _DAT_21156250 = 9;
    DAT_21156254 = 0;
    return -1;
  }
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if ((_FileHandle == 1) || (_FileHandle == 2)) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_21132269;
    }
    hObject = (HANDLE)__get_osfhandle(_FileHandle);
    BVar3 = CloseHandle(hObject);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      goto LAB_2113226b;
    }
  }
LAB_21132269:
  DVar4 = 0;
LAB_2113226b:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)((&DAT_2115bfe0)[_FileHandle >> 5] + 4 + iVar5) = 0;
  if (DVar4 == 0) {
    return 0;
  }
  __dosmaperr(DVar4);
  return -1;
}



/* ===== 211322a3  __freebuf  size=43 ===== */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 2003 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    _free(_File->_base);
    *(ushort *)&_File->_flag = (ushort)_File->_flag & 0xfbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ===== 211322ce  __flush  size=93 ===== */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 2003 Release */

int __cdecl __flush(FILE *_File)

{
  uint uVar1;
  int iVar2;
  uint _MaxCharCount;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _MaxCharCount = (int)_File->_ptr - (int)_File->_base;
    if (0 < (int)_MaxCharCount) {
      uVar1 = __write(_File->_file,_File->_base,_MaxCharCount);
      if (uVar1 == _MaxCharCount) {
        if ((char)_File->_flag < '\0') {
          _File->_flag = _File->_flag & 0xfffffffd;
        }
      }
      else {
        _File->_flag = _File->_flag | 0x20;
        iVar2 = -1;
      }
    }
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return iVar2;
}



/* ===== 2113232b  _fflush  size=59 ===== */

/* Library Function - Single Match
    _fflush
   
   Library: Visual Studio 2003 Release */

int __cdecl _fflush(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
    return iVar1;
  }
  iVar1 = __flush(_File);
  if (iVar1 != 0) {
    return -1;
  }
  if ((_File->_flag & 0x4000) != 0) {
    iVar1 = __commit(_File->_file);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



/* ===== 21132366  flsall  size=109 ===== */

/* Library Function - Single Match
    _flsall
   
   Library: Visual Studio 2003 Release */

int __cdecl flsall(int param_1)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar2 = 0;
  iVar4 = 0;
  if (0 < DAT_2115bfc0) {
    do {
      _File = *(FILE **)(DAT_2115afbc + iVar3 * 4);
      if ((_File != (FILE *)0x0) && ((_File->_flag & 0x83U) != 0)) {
        if (param_1 == 1) {
          iVar1 = _fflush(_File);
          if (iVar1 != -1) {
            iVar2 = iVar2 + 1;
          }
        }
        else if ((param_1 == 0) && ((_File->_flag & 2U) != 0)) {
          iVar1 = _fflush(_File);
          if (iVar1 == -1) {
            iVar4 = -1;
          }
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_2115bfc0);
  }
  if (param_1 != 1) {
    iVar2 = iVar4;
  }
  return iVar2;
}



/* ===== 211323d3  __flushall  size=9 ===== */

/* Library Function - Single Match
    __flushall
   
   Library: Visual Studio 2003 Release */

int __cdecl __flushall(void)

{
  int iVar1;
  
  iVar1 = flsall(1);
  return iVar1;
}



/* ===== 211323dc  __ioinit  size=427 ===== */

/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 2003 Release */

int __cdecl __ioinit(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  HANDLE hFile;
  byte *pbVar7;
  UINT *pUVar8;
  UINT UVar9;
  UINT UVar10;
  uint uVar11;
  _STARTUPINFOA local_44;
  
  puVar3 = _malloc(0x100);
  if (puVar3 == (undefined4 *)0x0) {
    iVar4 = -1;
  }
  else {
    DAT_2115bfcc = 0x20;
    DAT_2115bfe0 = puVar3;
    for (; puVar3 < DAT_2115bfe0 + 0x40; puVar3 = puVar3 + 2) {
      *puVar3 = 0xffffffff;
      *(undefined1 *)(puVar3 + 1) = 0;
      *(undefined1 *)((int)puVar3 + 5) = 10;
    }
    GetStartupInfoA(&local_44);
    if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
      UVar9 = *(UINT *)local_44.lpReserved2;
      pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
      pbVar7 = (byte *)(UVar9 + (int)pUVar8);
      if (0x7ff < (int)UVar9) {
        UVar9 = 0x800;
      }
      UVar10 = UVar9;
      if ((int)DAT_2115bfcc < (int)UVar9) {
        puVar3 = &DAT_2115bfe4;
        do {
          puVar5 = _malloc(0x100);
          UVar10 = DAT_2115bfcc;
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_2115bfcc = DAT_2115bfcc + 0x20;
          *puVar3 = puVar5;
          puVar2 = puVar5;
          for (; puVar5 < puVar2 + 0x40; puVar5 = puVar5 + 2) {
            *puVar5 = 0xffffffff;
            *(undefined1 *)(puVar5 + 1) = 0;
            *(undefined1 *)((int)puVar5 + 5) = 10;
            puVar2 = (undefined4 *)*puVar3;
          }
          puVar3 = puVar3 + 1;
          UVar10 = UVar9;
        } while ((int)DAT_2115bfcc < (int)UVar9);
      }
      uVar11 = 0;
      if (0 < (int)UVar10) {
        do {
          if (((*(HANDLE *)pbVar7 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
             (((*pUVar8 & 8) != 0 || (DVar6 = GetFileType(*(HANDLE *)pbVar7), DVar6 != 0)))) {
            puVar3 = (undefined4 *)((int)(&DAT_2115bfe0)[(int)uVar11 >> 5] + (uVar11 & 0x1f) * 8);
            *puVar3 = *(undefined4 *)pbVar7;
            *(byte *)(puVar3 + 1) = (byte)*pUVar8;
          }
          uVar11 = uVar11 + 1;
          pUVar8 = (UINT *)((int)pUVar8 + 1);
          pbVar7 = pbVar7 + 4;
        } while ((int)uVar11 < (int)UVar10);
      }
    }
    iVar4 = 0;
    do {
      piVar1 = DAT_2115bfe0 + iVar4 * 2;
      if (*piVar1 == -1) {
        *(undefined1 *)(piVar1 + 1) = 0x81;
        if (iVar4 == 0) {
          DVar6 = 0xfffffff6;
        }
        else {
          DVar6 = 0xfffffff5 - (iVar4 != 1);
        }
        hFile = GetStdHandle(DVar6);
        if ((hFile != (HANDLE)0xffffffff) && (DVar6 = GetFileType(hFile), DVar6 != 0)) {
          *piVar1 = (int)hFile;
          if ((DVar6 & 0xff) != 2) {
            if ((DVar6 & 0xff) == 3) {
              *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 8;
            }
            goto LAB_2113256c;
          }
        }
        *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
      }
      else {
        *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x80;
      }
LAB_2113256c:
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    SetHandleCount(DAT_2115bfcc);
    iVar4 = 0;
  }
  return iVar4;
}



/* ===== 21132587  __ioterm  size=35 ===== */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 2003 Release */

void __cdecl __ioterm(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_2115bfe0;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
      _free((void *)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x2115c0e0);
  return;
}



/* ===== 211325aa  __setenvp  size=199 ===== */

/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setenvp(void)

{
  undefined4 *puVar1;
  size_t sVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  
  if (DAT_2115c0ec == 0) {
    ___initmbctable();
  }
  iVar5 = 0;
  puVar4 = DAT_21156240;
  if (DAT_21156240 != (uint *)0x0) {
    for (; (char)*puVar4 != '\0'; puVar4 = (uint *)((int)puVar4 + sVar2 + 1)) {
      if ((char)*puVar4 != '=') {
        iVar5 = iVar5 + 1;
      }
      sVar2 = _strlen((char *)puVar4);
    }
    puVar1 = _malloc(iVar5 * 4 + 4);
    puVar4 = DAT_21156240;
    DAT_2115627c = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      do {
        if ((char)*puVar4 == '\0') {
          _free(DAT_21156240);
          DAT_21156240 = (uint *)0x0;
          *puVar1 = 0;
          DAT_2115c0e0 = 1;
          return 0;
        }
        sVar2 = _strlen((char *)puVar4);
        if ((char)*puVar4 != '=') {
          puVar3 = _malloc(sVar2 + 1);
          *puVar1 = puVar3;
          if (puVar3 == (uint *)0x0) {
            _free(DAT_2115627c);
            DAT_2115627c = (undefined4 *)0x0;
            return -1;
          }
          FUN_21133b10(puVar3,puVar4);
          puVar1 = puVar1 + 1;
        }
        puVar4 = (uint *)((int)puVar4 + sVar2 + 1);
      } while( true );
    }
  }
  return -1;
}



/* ===== 21132671  parse_cmdline  size=364 ===== */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 2003 Release */

void __cdecl parse_cmdline(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  byte *in_EAX;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte *in_ECX;
  uint uVar6;
  int *unaff_ESI;
  
  bVar1 = false;
  *unaff_ESI = 0;
  *param_2 = 1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = in_ECX;
    param_1 = param_1 + 1;
  }
  do {
    if (*in_EAX == 0x22) {
      bVar1 = !bVar1;
      pbVar3 = in_EAX + 1;
      bVar5 = 0x22;
    }
    else {
      *unaff_ESI = *unaff_ESI + 1;
      if (in_ECX != (byte *)0x0) {
        *in_ECX = *in_EAX;
        in_ECX = in_ECX + 1;
      }
      bVar5 = *in_EAX;
      pbVar3 = in_EAX + 1;
      if ((*(byte *)((int)&DAT_2115ad80 + bVar5 + 1) & 4) != 0) {
        *unaff_ESI = *unaff_ESI + 1;
        if (in_ECX != (byte *)0x0) {
          *in_ECX = *pbVar3;
          in_ECX = in_ECX + 1;
        }
        pbVar3 = in_EAX + 2;
      }
      if (bVar5 == 0) {
        pbVar3 = pbVar3 + -1;
        goto LAB_211326ea;
      }
    }
    in_EAX = pbVar3;
  } while ((bVar1) || ((bVar5 != 0x20 && (bVar5 != 9))));
  if (in_ECX != (byte *)0x0) {
    in_ECX[-1] = 0;
  }
LAB_211326ea:
  bVar1 = false;
  while (*pbVar3 != 0) {
    for (; (*pbVar3 == 0x20 || (*pbVar3 == 9)); pbVar3 = pbVar3 + 1) {
    }
    if (*pbVar3 == 0) break;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = in_ECX;
      param_1 = param_1 + 1;
    }
    *param_2 = *param_2 + 1;
    while( true ) {
      bVar2 = true;
      uVar6 = 0;
      for (; *pbVar3 == 0x5c; pbVar3 = pbVar3 + 1) {
        uVar6 = uVar6 + 1;
      }
      if (*pbVar3 == 0x22) {
        pbVar4 = pbVar3;
        if ((uVar6 & 1) == 0) {
          if ((!bVar1) || (pbVar4 = pbVar3 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar3;
          }
          bVar1 = !bVar1;
        }
        uVar6 = uVar6 >> 1;
        pbVar3 = pbVar4;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (in_ECX != (byte *)0x0) {
          *in_ECX = 0x5c;
          in_ECX = in_ECX + 1;
        }
        *unaff_ESI = *unaff_ESI + 1;
      }
      bVar5 = *pbVar3;
      if ((bVar5 == 0) || ((!bVar1 && ((bVar5 == 0x20 || (bVar5 == 9)))))) break;
      if (bVar2) {
        if (in_ECX == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_2115ad80 + bVar5 + 1) & 4) != 0) {
            pbVar3 = pbVar3 + 1;
            *unaff_ESI = *unaff_ESI + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_2115ad80 + bVar5 + 1) & 4) != 0) {
            *in_ECX = bVar5;
            in_ECX = in_ECX + 1;
            pbVar3 = pbVar3 + 1;
            *unaff_ESI = *unaff_ESI + 1;
          }
          *in_ECX = *pbVar3;
          in_ECX = in_ECX + 1;
        }
        *unaff_ESI = *unaff_ESI + 1;
      }
      pbVar3 = pbVar3 + 1;
    }
    if (in_ECX != (byte *)0x0) {
      *in_ECX = 0;
      in_ECX = in_ECX + 1;
    }
    *unaff_ESI = *unaff_ESI + 1;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  *param_2 = *param_2 + 1;
  return;
}



/* ===== 211327dd  __setargv  size=162 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2003 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  if (DAT_2115c0ec == 0) {
    ___initmbctable();
  }
  DAT_2115648c = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_21156388,0x104);
  _DAT_2115628c = &DAT_21156388;
  parse_cmdline((undefined4 *)0x0,&local_8);
  puVar1 = _malloc(in_ECX + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(puVar1,&local_8);
    _DAT_21156270 = local_8 + -1;
    iVar2 = 0;
    _DAT_21156274 = puVar1;
  }
  return iVar2;
}



/* ===== 2113287f  ___heap_select  size=26 ===== */

/* Library Function - Single Match
    ___heap_select
   
   Library: Visual Studio 2003 Release */

undefined4 ___heap_select(void)

{
  if ((DAT_2115625c == 2) && (4 < DAT_21156268)) {
    return 1;
  }
  return 3;
}



/* ===== 21132899  __heap_init  size=81 ===== */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 2003 Release */

int __cdecl __heap_init(void)

{
  int iVar1;
  int in_stack_00000004;
  
  DAT_2115bfc4 = HeapCreate((uint)(in_stack_00000004 == 0),0x1000,0);
  if (DAT_2115bfc4 == (HANDLE)0x0) {
    return 0;
  }
  DAT_2115bfc8 = ___heap_select();
  if ((DAT_2115bfc8 == 3) && (iVar1 = ___sbh_heap_init(0x3f8), iVar1 == 0)) {
    HeapDestroy(DAT_2115bfc4);
    return 0;
  }
  return 1;
}



/* ===== 211328ea  __heap_term  size=127 ===== */

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 2003 Release */

void __cdecl __heap_term(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_2115bfc8 == 3) {
    iVar1 = 0;
    if (0 < DAT_2115afa4) {
      puVar2 = (undefined4 *)((int)DAT_2115afa8 + 0xc);
      do {
        VirtualFree((LPVOID)*puVar2,0x100000,0x4000);
        VirtualFree((LPVOID)*puVar2,0,0x8000);
        HeapFree(DAT_2115bfc4,0,(LPVOID)puVar2[1]);
        puVar2 = puVar2 + 5;
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_2115afa4);
    }
    HeapFree(DAT_2115bfc4,0,DAT_2115afa8);
  }
  HeapDestroy(DAT_2115bfc4);
  return;
}



/* ===== 21132969  ___crtGetEnvironmentStringsA  size=290 ===== */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 2003 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  DWORD DVar3;
  WCHAR *pWVar4;
  int iVar6;
  size_t _Size;
  LPSTR lpMultiByteStr;
  LPCH _Src;
  char *pcVar7;
  void *_Dst;
  LPWCH lpWideCharStr;
  LPSTR local_8;
  WCHAR *pWVar5;
  char *pcVar8;
  
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_21156490 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_21156490 = 1;
      goto LAB_211329b7;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0x78) {
      DAT_21156490 = 2;
    }
  }
  if (DAT_21156490 != 1) {
    if ((DAT_21156490 != 2) && (DAT_21156490 != 0)) {
      return (LPVOID)0x0;
    }
    _Src = GetEnvironmentStrings();
    if (_Src == (LPCH)0x0) {
      return (LPVOID)0x0;
    }
    cVar1 = *_Src;
    pcVar7 = _Src;
    while (cVar1 != '\0') {
      do {
        pcVar8 = pcVar7;
        pcVar7 = pcVar8 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = pcVar8 + 2;
      cVar1 = *pcVar7;
    }
    _Dst = _malloc((size_t)(pcVar7 + (1 - (int)_Src)));
    if (_Dst == (void *)0x0) {
      _Dst = (void *)0x0;
    }
    else {
      _memcpy(_Dst,_Src,(size_t)(pcVar7 + (1 - (int)_Src)));
    }
    FreeEnvironmentStringsA(_Src);
    return _Dst;
  }
LAB_211329b7:
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar4 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar5 = pWVar4;
      pWVar4 = pWVar5 + 1;
    } while (*pWVar4 != L'\0');
    pWVar4 = pWVar5 + 2;
    WVar2 = *pWVar4;
  }
  iVar6 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  local_8 = (LPSTR)0x0;
  if (((_Size != 0) && (lpMultiByteStr = _malloc(_Size), lpMultiByteStr != (LPSTR)0x0)) &&
     (iVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                  (LPBOOL)0x0), local_8 = lpMultiByteStr, iVar6 == 0)) {
    _free(lpMultiByteStr);
    local_8 = (LPSTR)0x0;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return local_8;
}



/* ===== 21132a8b  __RTC_Initialize  size=61 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __RTC_Initialize
   
   Library: Visual Studio 2003 Release */

void __RTC_Initialize(void)

{
  undefined4 *local_20;
  
  for (local_20 = &DAT_2114fbc8; local_20 < &DAT_2114fbc8; local_20 = local_20 + 1) {
    if ((code *)*local_20 != (code *)0x0) {
      (*(code *)*local_20)();
    }
  }
  return;
}



/* ===== 21132b20  __chkstk  size=61 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __chkstk
   
   Library: Visual Studio 2003 Release */

void __chkstk(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  if (in_EAX < 0x1000) {
    *(undefined4 *)(&stack0x00000000 + -in_EAX) = unaff_retaddr;
    return;
  }
  puVar1 = &stack0x00000004;
  do {
    puVar1 = puVar1 + -0x1000;
    in_EAX = in_EAX - 0x1000;
  } while (0xfff < in_EAX);
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ===== 21132b5d  __XcptFilter  size=369 ===== */

/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 2003 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong *puVar6;
  undefined4 *puVar7;
  
  uVar4 = DAT_21156494;
  puVar6 = &DAT_21155210;
  do {
    if (*puVar6 == _ExceptionNum) break;
    puVar6 = puVar6 + 3;
  } while (puVar6 < &DAT_21155210 + DAT_21155290 * 3);
  if ((&DAT_21155210 + DAT_21155290 * 3 <= puVar6) || (*puVar6 != _ExceptionNum)) {
    puVar6 = (ulong *)0x0;
  }
  if ((puVar6 == (ulong *)0x0) || (pcVar1 = (code *)puVar6[2], pcVar1 == (code *)0x0)) {
    iVar5 = UnhandledExceptionFilter(_ExceptionPtr);
  }
  else if (pcVar1 == (code *)0x5) {
    puVar6[2] = 0;
    iVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_21156494 = _ExceptionPtr;
      if (puVar6[1] == 8) {
        if (DAT_21155288 < DAT_2115528c + DAT_21155288) {
          puVar7 = (undefined4 *)(DAT_21155288 * 0xc + 0x21155218);
          iVar5 = (DAT_2115528c + DAT_21155288) - DAT_21155288;
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        uVar3 = DAT_21155294;
        uVar2 = *puVar6;
        if (uVar2 == 0xc000008e) {
          DAT_21155294 = 0x83;
        }
        else if (uVar2 == 0xc0000090) {
          DAT_21155294 = 0x81;
        }
        else if (uVar2 == 0xc0000091) {
          DAT_21155294 = 0x84;
        }
        else if (uVar2 == 0xc0000093) {
          DAT_21155294 = 0x85;
        }
        else if (uVar2 == 0xc000008d) {
          DAT_21155294 = 0x82;
        }
        else if (uVar2 == 0xc000008f) {
          DAT_21155294 = 0x86;
        }
        else if (uVar2 == 0xc0000092) {
          DAT_21155294 = 0x8a;
        }
        (*pcVar1)(8,DAT_21155294);
        DAT_21155294 = uVar3;
      }
      else {
        puVar6[2] = 0;
        (*pcVar1)(puVar6[1]);
      }
    }
    iVar5 = -1;
    DAT_21156494 = (_EXCEPTION_POINTERS *)uVar4;
  }
  return iVar5;
}



/* ===== 21132cec  __SEH_prolog  size=59 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_2 */
/* Library Function - Single Match
    __SEH_prolog
   
   Library: Visual Studio */

void __cdecl __SEH_prolog(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 auStack_18 [4];
  undefined1 local_8 [8];
  
  iVar1 = -param_2;
  *(undefined4 *)((int)auStack_18 + iVar1 + 0xc) = unaff_EBX;
  *(undefined4 *)((int)auStack_18 + iVar1 + 8) = unaff_ESI;
  *(undefined4 *)((int)auStack_18 + iVar1 + 4) = unaff_EDI;
  *(undefined4 *)((int)auStack_18 + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



/* ===== 21132d27  __SEH_epilog  size=17 ===== */

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __SEH_epilog
   
   Library: Visual Studio */

void __SEH_epilog(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



/* ===== 21132e26  FUN_21132e26  size=27 ===== */

void FUN_21132e26(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ===== 21132e41  __NMSG_WRITE  size=375 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 2003 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  size_t sVar4;
  size_t sVar5;
  HANDLE hFile;
  int iVar6;
  uint *_Str;
  undefined1 auStackY_14c [4];
  UINT aUStackY_148 [3];
  undefined4 auStackY_13c [2];
  undefined4 uStackY_134;
  LPCVOID lpBuffer;
  LPDWORD lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  uint local_110 [65];
  undefined1 local_c;
  undefined4 local_8;
  
  local_8 = DAT_211555d0;
  uVar2 = 0;
  do {
    if (param_1 == (&DAT_21155298)[uVar2 * 2]) break;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x13);
  iVar6 = uVar2 * 8;
  if (param_1 == (&DAT_21155298)[uVar2 * 2]) {
    if ((DAT_21156248 == 1) || ((DAT_21156248 == 0 && (DAT_2115624c == 1)))) {
      lpOverlapped = (LPOVERLAPPED)0x0;
      lpNumberOfBytesWritten = (LPDWORD)&param_1;
      sVar4 = _strlen(*(char **)(iVar6 + 0x2115529c));
      lpBuffer = *(LPCVOID *)(iVar6 + 0x2115529c);
      uStackY_134 = 0x21132f95;
      hFile = GetStdHandle(0xfffffff4);
      uStackY_134 = 0x21132f9c;
      WriteFile(hFile,lpBuffer,sVar4,lpNumberOfBytesWritten,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      local_c = 0;
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_110,0x104);
      if (DVar3 == 0) {
        FUN_21133b10(local_110,(uint *)"<program name unknown>");
      }
      _Str = local_110;
      sVar4 = _strlen((char *)_Str);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)_Str);
        _Str = (uint *)(auStackY_14c + sVar4 + 1);
        _strncpy((char *)_Str,"...",3);
      }
      sVar4 = _strlen((char *)_Str);
      sVar5 = _strlen(*(char **)(iVar6 + 0x2115529c));
      iVar1 = -(sVar4 + sVar5 + 0x1f & 0xfffffffc);
      *(char **)((int)local_110 + iVar1 + -0x10) = "Runtime Error!\n\nProgram: ";
      *(int *)((int)local_110 + iVar1 + -0x14) = (int)local_110 + iVar1 + -0xc;
      *(undefined4 *)((int)local_110 + iVar1 + -0x18) = 0x21132f41;
      FUN_21133b10(*(uint **)((int)local_110 + iVar1 + -0x14),
                   *(uint **)((int)local_110 + iVar1 + -0x10));
      *(uint **)((int)local_110 + iVar1 + -0x18) = _Str;
      *(int *)((int)local_110 + iVar1 + -0x1c) = (int)local_110 + iVar1 + -0xc;
      *(undefined4 *)((int)local_110 + iVar1 + -0x20) = 0x21132f48;
      FUN_21133b20(*(uint **)((int)local_110 + iVar1 + -0x1c),
                   *(uint **)((int)local_110 + iVar1 + -0x18));
      *(undefined **)((int)local_110 + iVar1 + -0x20) = &DAT_21141730;
      *(int *)((int)&uStackY_134 + iVar1) = (int)local_110 + iVar1 + -0xc;
      *(undefined4 *)((int)auStackY_13c + iVar1 + 4) = 0x21132f53;
      FUN_21133b20(*(uint **)((int)&uStackY_134 + iVar1),*(uint **)((int)local_110 + iVar1 + -0x20))
      ;
      *(undefined4 *)((int)auStackY_13c + iVar1 + 4) = *(undefined4 *)(iVar6 + 0x2115529c);
      *(int *)((int)auStackY_13c + iVar1) = (int)local_110 + iVar1 + -0xc;
      *(undefined4 *)((int)aUStackY_148 + iVar1 + 8) = 0x21132f5f;
      FUN_21133b20(*(uint **)((int)auStackY_13c + iVar1),*(uint **)((int)auStackY_13c + iVar1 + 4));
      *(undefined4 *)((int)aUStackY_148 + iVar1 + 8) = 0x12010;
      *(char **)((int)aUStackY_148 + iVar1 + 4) = "Microsoft Visual C++ Runtime Library";
      *(int *)((int)aUStackY_148 + iVar1) = (int)local_110 + iVar1 + -0xc;
      *(undefined4 *)(auStackY_14c + iVar1) = 0x21132f6f;
      ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_148 + iVar1),
                        *(LPCSTR *)((int)aUStackY_148 + iVar1 + 4),
                        *(UINT *)((int)aUStackY_148 + iVar1 + 8));
    }
  }
  return;
}



/* ===== 21132fb8  __FF_MSGBANNER  size=57 ===== */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2003 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_21156248 == 1) || ((DAT_21156248 == 0 && (DAT_2115624c == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_21156498 != (code *)0x0) {
      (*DAT_21156498)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}



/* ===== 21132ff1  __lseek  size=140 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 2003 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  ulong uVar3;
  int iVar4;
  
  if ((uint)_FileHandle < DAT_2115bfcc) {
    iVar4 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)((&DAT_2115bfe0)[_FileHandle >> 5] + 4 + iVar4) & 1) != 0) {
      hFile = (HANDLE)__get_osfhandle(_FileHandle);
      if (hFile == (HANDLE)0xffffffff) {
        _DAT_21156250 = 9;
        return -1;
      }
      DVar2 = SetFilePointer(hFile,_Offset,(PLONG)0x0,_Origin);
      if (DVar2 == 0xffffffff) {
        uVar3 = GetLastError();
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        pbVar1 = (byte *)((&DAT_2115bfe0)[_FileHandle >> 5] + 4 + iVar4);
        *pbVar1 = *pbVar1 & 0xfd;
        return DVar2;
      }
      __dosmaperr(uVar3);
      return -1;
    }
  }
  DAT_21156254 = 0;
  _DAT_21156250 = 9;
  return -1;
}



/* ===== 2113307d  __write  size=496 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 2003 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int *piVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  BOOL BVar6;
  uint uVar7;
  int iVar8;
  int unaff_EDI;
  int iVar9;
  int local_41c;
  DWORD local_418;
  DWORD local_414;
  char *local_410;
  char local_40c [1028];
  undefined4 local_8;
  
  local_8 = DAT_211555d0;
  if ((uint)_FileHandle < DAT_2115bfcc) {
    piVar1 = &DAT_2115bfe0 + (_FileHandle >> 5);
    iVar8 = (_FileHandle & 0x1fU) * 8;
    bVar3 = *(byte *)(*piVar1 + 4 + iVar8);
    if ((bVar3 & 1) != 0) {
      local_414 = 0;
      local_41c = 0;
      if (_MaxCharCount == 0) {
        return 0;
      }
      if ((bVar3 & 0x20) != 0) {
        __lseeki64(_FileHandle,0x200000000,unaff_EDI);
      }
      if ((*(byte *)((undefined4 *)(*piVar1 + iVar8) + 1) & 0x80) == 0) {
        BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar8),_Buf,_MaxCharCount,&local_418,
                          (LPOVERLAPPED)0x0);
        if (BVar6 == 0) {
          _FileHandle = GetLastError();
        }
        else {
          _FileHandle = 0;
          local_414 = local_418;
        }
LAB_211331a8:
        if (local_414 != 0) {
          return local_414 - local_41c;
        }
        if (_FileHandle != 0) {
          if (_FileHandle == 5) {
            _DAT_21156250 = 9;
            DAT_21156254 = 5;
            return -1;
          }
          __dosmaperr(_FileHandle);
          return -1;
        }
      }
      else {
        local_410 = _Buf;
        _FileHandle = 0;
        if (_MaxCharCount != 0) {
          do {
            iVar9 = 0;
            uVar7 = (int)local_410 - (int)_Buf;
            pcVar5 = local_40c;
            do {
              if (_MaxCharCount <= uVar7) break;
              pcVar2 = local_410 + 1;
              cVar4 = *local_410;
              uVar7 = uVar7 + 1;
              if (cVar4 == '\n') {
                local_41c = local_41c + 1;
                *pcVar5 = '\r';
                pcVar5 = pcVar5 + 1;
                iVar9 = iVar9 + 1;
              }
              *pcVar5 = cVar4;
              pcVar5 = pcVar5 + 1;
              iVar9 = iVar9 + 1;
              local_410 = pcVar2;
            } while (iVar9 < 0x400);
            BVar6 = WriteFile(*(HANDLE *)(*piVar1 + iVar8),local_40c,(int)pcVar5 - (int)local_40c,
                              &local_418,(LPOVERLAPPED)0x0);
            if (BVar6 == 0) {
              _FileHandle = GetLastError();
              goto LAB_211331a8;
            }
            local_414 = local_414 + local_418;
            if (((int)local_418 < (int)pcVar5 - (int)local_40c) ||
               (_MaxCharCount <= (uint)((int)local_410 - (int)_Buf))) goto LAB_211331a8;
          } while( true );
        }
      }
      if (((*(byte *)(*piVar1 + 4 + iVar8) & 0x40) != 0) && (*(char *)_Buf == '\x1a')) {
        return 0;
      }
      _DAT_21156250 = 0x1c;
      DAT_21156254 = 0;
      return -1;
    }
  }
  DAT_21156254 = 0;
  _DAT_21156250 = 9;
  return -1;
}



/* ===== 2113326d  __getbuf  size=68 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 2003 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_2115649c = _DAT_2115649c + 1;
  pcVar1 = _malloc(0x1000);
  _File->_base = pcVar1;
  if (pcVar1 == (char *)0x0) {
    _File->_flag = _File->_flag | 4;
    _File->_base = (char *)&_File->_charbuf;
    _File->_bufsiz = 2;
  }
  else {
    _File->_flag = _File->_flag | 8;
    _File->_bufsiz = 0x1000;
  }
  _File->_cnt = 0;
  _File->_ptr = _File->_base;
  return;
}



/* ===== 211332b1  __isatty  size=39 ===== */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2003 Release */

int __cdecl __isatty(int _FileHandle)

{
  if (DAT_2115bfcc <= (uint)_FileHandle) {
    return 0;
  }
  return (int)*(char *)((&DAT_2115bfe0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 8) & 0x40;
}



/* ===== 211332d8  ___initstdio  size=166 ===== */

/* Library Function - Single Match
    ___initstdio
   
   Library: Visual Studio 2003 Release */

undefined4 ___initstdio(void)

{
  size_t sVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  sVar1 = 0x14;
  if (DAT_2115bfc0 == 0) {
    sVar1 = 0x200;
  }
  else if (0x13 < (int)DAT_2115bfc0) goto LAB_211332f7;
  DAT_2115bfc0 = sVar1;
LAB_211332f7:
  DAT_2115afbc = _calloc(DAT_2115bfc0,4);
  if (DAT_2115afbc == (void *)0x0) {
    DAT_2115bfc0 = 0x14;
    DAT_2115afbc = _calloc(0x14,4);
    if (DAT_2115afbc == (void *)0x0) {
      return 0x1a;
    }
  }
  iVar4 = 0;
  ppuVar2 = &PTR_DAT_21155330;
  do {
    *(undefined ***)(iVar4 + (int)DAT_2115afbc) = ppuVar2;
    ppuVar2 = ppuVar2 + 8;
    iVar4 = iVar4 + 4;
  } while ((int)ppuVar2 < 0x211555b0);
  uVar5 = 0;
  puVar3 = &DAT_21155340;
  do {
    iVar4 = *(int *)((&DAT_2115bfe0)[(int)uVar5 >> 5] + (uVar5 & 0x1f) * 8);
    if ((iVar4 == -1) || (iVar4 == 0)) {
      *puVar3 = 0xffffffff;
    }
    puVar3 = puVar3 + 8;
    uVar5 = uVar5 + 1;
  } while ((int)puVar3 < 0x211553a0);
  return 0;
}



/* ===== 2113337e  ___endstdio  size=20 ===== */

/* Library Function - Single Match
    ___endstdio
   
   Library: Visual Studio 2003 Release */

void ___endstdio(void)

{
  __flushall();
  if (DAT_21156294 != '\0') {
    __fcloseall();
    return;
  }
  return;
}



/* ===== 211333a0  _strlen  size=139 ===== */

/* Library Function - Single Match
    _strlen
   
   Library: Visual Studio */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_211333d0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_21133403:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_211333d0:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_21133403;
}



/* ===== 2113342b  __heap_alloc  size=70 ===== */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  int *piVar1;
  LPVOID pvVar2;
  
  if (((DAT_2115bfc8 == 3) && (_Size <= DAT_2115afac)) &&
     (piVar1 = ___sbh_alloc_block((uint *)_Size), piVar1 != (int *)0x0)) {
    return piVar1;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  if (DAT_2115bfc8 != 1) {
    _Size = _Size + 0xf & 0xfffffff0;
  }
  pvVar2 = HeapAlloc(DAT_2115bfc4,0,_Size);
  return pvVar2;
}



/* ===== 21133471  __nh_malloc  size=44 ===== */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = __heap_alloc(_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = __callnewh(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}



/* ===== 2113349d  _malloc  size=18 ===== */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_2115652c);
  return pvVar1;
}



/* ===== 211334af  _wctomb  size=102 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _wctomb
   
   Library: Visual Studio 2003 Release */

int __cdecl _wctomb(char *_MbCh,wchar_t _WCh)

{
  char *lpMultiByteStr;
  int iVar1;
  
  lpMultiByteStr = _MbCh;
  if (_MbCh == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    if (DAT_211564ac == 0) {
      if ((ushort)_WCh < 0x100) {
        *_MbCh = (char)_WCh;
        return 1;
      }
    }
    else {
      _MbCh = (char *)0x0;
      iVar1 = WideCharToMultiByte(DAT_211564bc,0,&_WCh,1,lpMultiByteStr,DAT_211558b0,(LPCSTR)0x0,
                                  (LPBOOL)&_MbCh);
      if ((iVar1 != 0) && (_MbCh == (char *)0x0)) {
        return iVar1;
      }
    }
    _DAT_21156250 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}



/* ===== 21133515  report_failure  size=41 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    _report_failure
   
   Library: Visual Studio 2003 Release */

void __cdecl report_failure(void)

{
  ___security_error_handler(1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(3);
}



/* ===== 21133546  __security_check_cookie  size=14 ===== */

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == DAT_211555d0) {
    return;
  }
  report_failure();
  return;
}



/* ===== 21133560  __aulldvrm  size=149 ===== */

/* Library Function - Single Match
    __aulldvrm
   
   Library: Visual Studio 2003 Release */

undefined8 __aulldvrm(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ===== 211335f5  __sopen  size=720 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __sopen
   
   Library: Visual Studio 2003 Release */

int __cdecl __sopen(char *_Filename,int _OpenFlag,int _ShareFlag,...)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  HANDLE hFile;
  int iVar4;
  long lVar5;
  DWORD DVar6;
  int iVar7;
  bool bVar8;
  byte in_stack_00000010;
  _SECURITY_ATTRIBUTES local_20;
  DWORD local_14;
  DWORD local_10;
  uint local_c;
  char local_6;
  byte local_5;
  
  bVar8 = -1 < (char)_OpenFlag;
  local_20.nLength = 0xc;
  local_20.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar8) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  local_20.bInheritHandle = (BOOL)bVar8;
  if (((_OpenFlag & 0x8000U) == 0) && (((_OpenFlag & 0x4000U) != 0 || (DAT_21156534 != 0x8000)))) {
    local_5 = local_5 | 0x80;
  }
  uVar3 = _OpenFlag & 3;
  if (uVar3 == 0) {
    local_14 = 0x80000000;
  }
  else if (uVar3 == 1) {
    local_14 = 0x40000000;
  }
  else {
    if (uVar3 != 2) {
      _DAT_21156250 = 0x16;
      DAT_21156254 = 0;
      return -1;
    }
    local_14 = 0xc0000000;
  }
  if (_ShareFlag == 0x10) {
    local_c = 0;
  }
  else if (_ShareFlag == 0x20) {
    local_c = 1;
  }
  else if (_ShareFlag == 0x30) {
    local_c = 2;
  }
  else {
    if (_ShareFlag != 0x40) {
      _DAT_21156250 = 0x16;
      DAT_21156254 = 0;
      return -1;
    }
    local_c = 3;
  }
  uVar3 = _OpenFlag & 0x700;
  if (uVar3 < 0x401) {
    if ((uVar3 == 0x400) || (uVar3 == 0)) {
      local_10 = 3;
    }
    else if (uVar3 == 0x100) {
      local_10 = 4;
    }
    else {
      if (uVar3 == 0x200) goto LAB_21133722;
      if (uVar3 != 0x300) {
        _DAT_21156250 = 0x16;
        DAT_21156254 = 0;
        return -1;
      }
      local_10 = 2;
    }
  }
  else {
    if (uVar3 != 0x500) {
      if (uVar3 == 0x600) {
LAB_21133722:
        local_10 = 5;
        goto LAB_21133732;
      }
      if (uVar3 != 0x700) {
        _DAT_21156250 = 0x16;
        DAT_21156254 = 0;
        return -1;
      }
    }
    local_10 = 1;
  }
LAB_21133732:
  DVar6 = 0x80;
  if (((_OpenFlag & 0x100U) != 0) && (-1 < (char)(~(byte)DAT_21156258 & in_stack_00000010))) {
    DVar6 = 1;
  }
  if ((_OpenFlag & 0x40U) != 0) {
    local_14 = CONCAT13(local_14._3_1_,0x10000);
    DVar6 = DVar6 | 0x4000000;
    if (DAT_2115625c == 2) {
      local_c = local_c | 4;
    }
  }
  if ((_OpenFlag & 0x1000U) != 0) {
    DVar6 = DVar6 | 0x100;
  }
  if ((_OpenFlag & 0x20U) == 0) {
    if ((_OpenFlag & 0x10U) != 0) {
      DVar6 = DVar6 | 0x10000000;
    }
  }
  else {
    DVar6 = DVar6 | 0x8000000;
  }
  uVar3 = __alloc_osfhnd();
  if (uVar3 == 0xffffffff) {
    DAT_21156254 = 0;
    _DAT_21156250 = 0x18;
  }
  else {
    hFile = CreateFileA(_Filename,local_14,local_c,&local_20,local_10,DVar6,(HANDLE)0x0);
    if (hFile != (HANDLE)0xffffffff) {
      DVar6 = GetFileType(hFile);
      if (DVar6 != 0) {
        if (DVar6 == 2) {
          local_5 = local_5 | 0x40;
        }
        else if (DVar6 == 3) {
          local_5 = local_5 | 8;
        }
        __set_osfhnd(uVar3,(intptr_t)hFile);
        bVar2 = local_5 | 1;
        iVar7 = (uVar3 & 0x1f) * 8;
        local_5 = local_5 & 0x48;
        *(byte *)((&DAT_2115bfe0)[(int)uVar3 >> 5] + 4 + iVar7) = bVar2;
        if (((local_5 == 0) && ((char)bVar2 < '\0')) && ((_OpenFlag & 2U) != 0)) {
          local_14 = __lseek(uVar3,-1,2);
          if (local_14 == -1) {
            if (DAT_21156254 != 0x83) {
LAB_211338b9:
              __close(uVar3);
              return -1;
            }
          }
          else {
            local_6 = '\0';
            iVar4 = __read(uVar3,&local_6,1);
            if ((((iVar4 == 0) && (local_6 == '\x1a')) &&
                (iVar4 = __chsize(uVar3,local_14), iVar4 == -1)) ||
               (lVar5 = __lseek(uVar3,0,0), lVar5 == -1)) goto LAB_211338b9;
          }
        }
        if (local_5 != 0) {
          return uVar3;
        }
        if ((_OpenFlag & 8U) != 0) {
          pbVar1 = (byte *)((&DAT_2115bfe0)[(int)uVar3 >> 5] + 4 + iVar7);
          *pbVar1 = *pbVar1 | 0x20;
          return uVar3;
        }
        return uVar3;
      }
      CloseHandle(hFile);
    }
    DVar6 = GetLastError();
    __dosmaperr(DVar6);
  }
  return -1;
}



/* ===== 211338c5  __onexit  size=130 ===== */

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  
  sVar1 = __msize(DAT_2115c0e8);
  if (sVar1 < (uint)((int)DAT_2115c0e4 + (4 - (int)DAT_2115c0e8))) {
    sVar3 = 0x800;
    if (sVar1 < 0x800) {
      sVar3 = sVar1;
    }
    pvVar2 = _realloc(DAT_2115c0e8,sVar3 + sVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = _realloc(DAT_2115c0e8,sVar1 + 0x10);
      if (pvVar2 == (void *)0x0) {
        return (_onexit_t)0x0;
      }
    }
    DAT_2115c0e4 = (undefined4 *)((int)pvVar2 + ((int)DAT_2115c0e4 - (int)DAT_2115c0e8 >> 2) * 4);
    DAT_2115c0e8 = pvVar2;
  }
  *DAT_2115c0e4 = _Func;
  DAT_2115c0e4 = DAT_2115c0e4 + 1;
  return _Func;
}



/* ===== 21133947  _atexit  size=18 ===== */

/* Library Function - Single Match
    _atexit
   
   Library: Visual Studio 2003 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



/* ===== 21133981  _atol  size=88 ===== */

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



/* ===== 211339e0  _strncpy  size=292 ===== */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 2003 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x21133a2c;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_21133a73;
        goto LAB_21133ae9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x21133ae5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_21133ae9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_21133a73;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x21133ae5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x21133ae5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x21133ae5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x21133a2c:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_21133a73:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ===== 21133b10  FUN_21133b10  size=7 ===== */

uint * __cdecl FUN_21133b10(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_21133c00;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_21133c00:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ===== 21133b20  FUN_21133b20  size=232 ===== */

uint * __cdecl FUN_21133b20(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_21133b40;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_21133b73;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x21133b8f;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_21133b40:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x21133b8f;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x21133b8f;
    }
  }
LAB_21133b73:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x21133b8f:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_21133c00:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_21133c00;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ===== 21133c10  _strcmp  size=135 ===== */

/* Library Function - Single Match
    _strcmp
   
   Library: Visual Studio 2003 Release */

int __cdecl _strcmp(char *_Str1,char *_Str2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  if (((uint)_Str1 & 3) != 0) {
    if (((uint)_Str1 & 1) != 0) {
      bVar4 = *_Str1;
      _Str1 = _Str1 + 1;
      bVar5 = bVar4 < (byte)*_Str2;
      if (bVar4 != *_Str2) goto LAB_21133c54;
      _Str2 = _Str2 + 1;
      if (bVar4 == 0) {
        return 0;
      }
      if (((uint)_Str1 & 2) == 0) goto LAB_21133c20;
    }
    uVar1 = *(undefined2 *)_Str1;
    _Str1 = _Str1 + 2;
    bVar4 = (byte)uVar1;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) goto LAB_21133c54;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((ushort)uVar1 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) goto LAB_21133c54;
    if (bVar4 == 0) {
      return 0;
    }
    _Str2 = _Str2 + 2;
  }
LAB_21133c20:
  while( true ) {
    uVar2 = *(undefined4 *)_Str1;
    bVar4 = (byte)uVar2;
    bVar5 = bVar4 < (byte)*_Str2;
    if (bVar4 != *_Str2) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 8);
    bVar5 = bVar4 < (byte)_Str2[1];
    if (bVar4 != _Str2[1]) break;
    if (bVar4 == 0) {
      return 0;
    }
    bVar4 = (byte)((uint)uVar2 >> 0x10);
    bVar5 = bVar4 < (byte)_Str2[2];
    if (bVar4 != _Str2[2]) break;
    bVar3 = (byte)((uint)uVar2 >> 0x18);
    if (bVar4 == 0) {
      return 0;
    }
    bVar5 = bVar3 < (byte)_Str2[3];
    if (bVar3 != _Str2[3]) break;
    _Str2 = _Str2 + 4;
    _Str1 = _Str1 + 4;
    if (bVar3 == 0) {
      return 0;
    }
  }
LAB_21133c54:
  return (uint)bVar5 * -2 + 1;
}



/* ===== 21133c98  _getenv  size=129 ===== */

/* Library Function - Single Match
    _getenv
   
   Library: Visual Studio 2003 Release */

char * __cdecl _getenv(char *_VarName)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (DAT_2115c0e0 == 0) {
    return (char *)0x0;
  }
  if (((DAT_2115627c != (int *)0x0) ||
      (((DAT_21156284 != 0 && (iVar1 = ___wtomb_environ(), iVar1 == 0)) &&
       (DAT_2115627c != (int *)0x0)))) && (piVar3 = DAT_2115627c, _VarName != (char *)0x0)) {
    _MaxCount = _strlen(_VarName);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,(uchar *)_VarName,_MaxCount), iVar1 == 0)) {
        return (char *)(*piVar3 + 1 + _MaxCount);
      }
    }
  }
  return (char *)0x0;
}



/* ===== 21133d19  ___sbh_heap_init  size=72 ===== */

/* Library Function - Single Match
    ___sbh_heap_init
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl ___sbh_heap_init(undefined4 param_1)

{
  DAT_2115afa8 = HeapAlloc(DAT_2115bfc4,0,0x140);
  if (DAT_2115afa8 == (LPVOID)0x0) {
    return 0;
  }
  DAT_2115afa0 = 0;
  DAT_2115afa4 = 0;
  DAT_2115afb0 = DAT_2115afa8;
  DAT_2115afac = param_1;
  DAT_2115afb4 = 0x10;
  return 1;
}



/* ===== 21133d61  ___sbh_find_block  size=43 ===== */

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 2003 Release */

uint __cdecl ___sbh_find_block(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_2115afa8;
  while( true ) {
    if (DAT_2115afa8 + DAT_2115afa4 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}



/* ===== 21133d8c  ___sbh_free_block  size=792 ===== */

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 2003 Release */

void __cdecl ___sbh_free_block(uint *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  uint *puVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint local_8;
  
  uVar6 = param_1[4];
  puVar12 = (uint *)(param_2 + -4);
  uVar14 = param_2 - param_1[3] >> 0xf;
  piVar4 = (int *)(uVar14 * 0x204 + 0x144 + uVar6);
  local_8 = *puVar12 - 1;
  if ((local_8 & 1) == 0) {
    puVar10 = (uint *)(local_8 + (int)puVar12);
    uVar13 = *puVar10;
    uVar7 = *(uint *)(param_2 + -8);
    if ((uVar13 & 1) == 0) {
      uVar9 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar9) {
        uVar9 = 0x3f;
      }
      if (puVar10[1] == puVar10[2]) {
        if (uVar9 < 0x20) {
          pcVar2 = (char *)(uVar9 + 4 + uVar6);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 & 0x1f));
          puVar11 = (uint *)(uVar6 + 0x44 + uVar14 * 4);
          *puVar11 = *puVar11 & uVar9;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            *param_1 = *param_1 & uVar9;
          }
        }
        else {
          pcVar2 = (char *)(uVar9 + 4 + uVar6);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 - 0x20 & 0x1f));
          puVar11 = (uint *)(uVar6 + 0xc4 + uVar14 * 4);
          *puVar11 = *puVar11 & uVar9;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            param_1[1] = param_1[1] & uVar9;
          }
        }
      }
      local_8 = local_8 + uVar13;
      *(uint *)(puVar10[2] + 4) = puVar10[1];
      *(uint *)(puVar10[1] + 8) = puVar10[2];
    }
    puVar10 = (uint *)(((int)local_8 >> 4) - 1);
    if ((uint *)0x3f < puVar10) {
      puVar10 = (uint *)0x3f;
    }
    puVar11 = param_1;
    if ((uVar7 & 1) == 0) {
      puVar12 = (uint *)((int)puVar12 - uVar7);
      puVar11 = (uint *)(((int)uVar7 >> 4) - 1);
      if ((uint *)0x3f < puVar11) {
        puVar11 = (uint *)0x3f;
      }
      local_8 = local_8 + uVar7;
      puVar10 = (uint *)(((int)local_8 >> 4) - 1);
      if ((uint *)0x3f < puVar10) {
        puVar10 = (uint *)0x3f;
      }
      if (puVar11 != puVar10) {
        if (puVar12[1] == puVar12[2]) {
          if (puVar11 < (uint *)0x20) {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0x44 + uVar14 * 4);
            *puVar3 = *puVar3 & uVar13;
            pcVar2 = (char *)((int)puVar11 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              *param_1 = *param_1 & uVar13;
            }
          }
          else {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 - 0x20 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0xc4 + uVar14 * 4);
            *puVar3 = *puVar3 & uVar13;
            pcVar2 = (char *)((int)puVar11 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              param_1[1] = param_1[1] & uVar13;
            }
          }
        }
        *(uint *)(puVar12[2] + 4) = puVar12[1];
        *(uint *)(puVar12[1] + 8) = puVar12[2];
      }
    }
    if (((uVar7 & 1) != 0) || (puVar11 != puVar10)) {
      piVar1 = piVar4 + (int)puVar10 * 2;
      uVar13 = piVar1[1];
      puVar12[2] = (uint)piVar1;
      puVar12[1] = uVar13;
      piVar1[1] = (int)puVar12;
      *(uint **)(puVar12[1] + 8) = puVar12;
      if (puVar12[1] == puVar12[2]) {
        cVar5 = *(char *)((int)puVar10 + uVar6 + 4);
        *(char *)((int)puVar10 + uVar6 + 4) = cVar5 + '\x01';
        bVar8 = (byte)puVar10;
        if (puVar10 < (uint *)0x20) {
          if (cVar5 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
          }
          puVar10 = (uint *)(uVar6 + 0x44 + uVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 & 0x1f);
        }
        else {
          if (cVar5 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
          }
          puVar10 = (uint *)(uVar6 + 0xc4 + uVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
      }
    }
    *puVar12 = local_8;
    *(uint *)((local_8 - 4) + (int)puVar12) = local_8;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      if (DAT_2115afa0 != (uint *)0x0) {
        VirtualFree((LPVOID)(DAT_2115afb8 * 0x8000 + DAT_2115afa0[3]),0x8000,0x4000);
        DAT_2115afa0[2] = DAT_2115afa0[2] | 0x80000000U >> ((byte)DAT_2115afb8 & 0x1f);
        *(undefined4 *)(DAT_2115afa0[4] + 0xc4 + DAT_2115afb8 * 4) = 0;
        *(char *)(DAT_2115afa0[4] + 0x43) = *(char *)(DAT_2115afa0[4] + 0x43) + -1;
        if (*(char *)(DAT_2115afa0[4] + 0x43) == '\0') {
          DAT_2115afa0[1] = DAT_2115afa0[1] & 0xfffffffe;
        }
        if (DAT_2115afa0[2] == 0xffffffff) {
          VirtualFree((LPVOID)DAT_2115afa0[3],0,0x8000);
          HeapFree(DAT_2115bfc4,0,(LPVOID)DAT_2115afa0[4]);
          _memmove(DAT_2115afa0,DAT_2115afa0 + 5,
                   (DAT_2115afa4 * 0x14 - (int)DAT_2115afa0) + -0x14 + DAT_2115afa8);
          DAT_2115afa4 = DAT_2115afa4 + -1;
          if (DAT_2115afa0 < param_1) {
            param_1 = param_1 + -5;
          }
          DAT_2115afb0 = DAT_2115afa8;
        }
      }
      DAT_2115afa0 = param_1;
      DAT_2115afb8 = uVar14;
    }
  }
  return;
}



/* ===== 211340a4  ___sbh_alloc_new_region  size=183 ===== */

/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_2115afa4 == DAT_2115afb4) {
    pvVar2 = HeapReAlloc(DAT_2115bfc4,0,DAT_2115afa8,(DAT_2115afb4 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_2115afb4 = DAT_2115afb4 + 0x10;
    DAT_2115afa8 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_2115afa8 + DAT_2115afa4 * 0x14);
  pvVar2 = HeapAlloc(DAT_2115bfc4,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_2115afa4 = DAT_2115afa4 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_2115bfc4,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}



/* ===== 2113415b  ___sbh_alloc_new_group  size=262 ===== */

/* Library Function - Single Match
    ___sbh_alloc_new_group
   
   Library: Visual Studio 2003 Release */

int __cdecl ___sbh_alloc_new_group(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  LPVOID pvVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  LPVOID lpAddress;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar8 = 0;
  for (iVar3 = *(int *)(param_1 + 8); -1 < iVar3; iVar3 = iVar3 << 1) {
    iVar8 = iVar8 + 1;
  }
  iVar3 = iVar8 * 0x204 + 0x144 + iVar2;
  iVar7 = 0x3f;
  iVar4 = iVar3;
  do {
    *(int *)(iVar4 + 8) = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    iVar4 = iVar4 + 8;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  lpAddress = (LPVOID)(iVar8 * 0x8000 + *(int *)(param_1 + 0xc));
  pvVar5 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pvVar5 == (LPVOID)0x0) {
    iVar8 = -1;
  }
  else {
    if (lpAddress <= (LPVOID)((int)lpAddress + 0x7000U)) {
      piVar6 = (int *)((int)lpAddress + 0x10);
      iVar7 = ((uint)((int)((int)lpAddress + 0x7000U) - (int)lpAddress) >> 0xc) + 1;
      do {
        piVar6[-2] = -1;
        piVar6[0x3fb] = -1;
        *piVar6 = (int)(piVar6 + 0x3ff);
        piVar6[-1] = 0xff0;
        piVar6[1] = (int)(piVar6 + -0x401);
        piVar6[0x3fa] = 0xff0;
        piVar6 = piVar6 + 0x400;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    *(int *)(iVar3 + 0x1fc) = (int)lpAddress + 0xc;
    *(int *)((int)lpAddress + 0x14) = iVar3 + 0x1f8;
    *(int *)(iVar3 + 0x200) = (int)lpAddress + 0x700c;
    *(int *)((int)lpAddress + 0x7010) = iVar3 + 0x1f8;
    *(undefined4 *)(iVar2 + 0x44 + iVar8 * 4) = 0;
    *(undefined4 *)(iVar2 + 0xc4 + iVar8 * 4) = 1;
    cVar1 = *(char *)(iVar2 + 0x43);
    *(char *)(iVar2 + 0x43) = cVar1 + '\x01';
    if (cVar1 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar8 & 0x1f));
  }
  return iVar8;
}



/* ===== 21134261  ___sbh_resize_block  size=735 ===== */

/* Library Function - Single Match
    ___sbh_resize_block
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl ___sbh_resize_block(uint *param_1,int param_2,int param_3)

{
  char *pcVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_c;
  
  uVar7 = param_1[4];
  uVar10 = param_2 - param_1[3] >> 0xf;
  iVar5 = uVar10 * 0x204 + 0x144 + uVar7;
  uVar12 = param_3 + 0x17U & 0xfffffff0;
  iVar9 = *(int *)(param_2 + -4) + -1;
  puVar8 = (uint *)(*(int *)(param_2 + -4) + -5 + param_2);
  uVar13 = *puVar8;
  if (iVar9 < (int)uVar12) {
    if (((uVar13 & 1) != 0) || ((int)(uVar13 + iVar9) < (int)uVar12)) {
      return 0;
    }
    local_c = ((int)uVar13 >> 4) - 1;
    if (0x3f < local_c) {
      local_c = 0x3f;
    }
    if (puVar8[1] == puVar8[2]) {
      if (local_c < 0x20) {
        pcVar1 = (char *)(local_c + 4 + uVar7);
        uVar11 = ~(0x80000000U >> ((byte)local_c & 0x1f));
        puVar2 = (uint *)(uVar7 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(local_c + 4 + uVar7);
        uVar11 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));
        puVar2 = (uint *)(uVar7 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(uint *)(puVar8[2] + 4) = puVar8[1];
    *(uint *)(puVar8[1] + 8) = puVar8[2];
    iVar9 = uVar13 + (iVar9 - uVar12);
    if (0 < iVar9) {
      uVar13 = (iVar9 >> 4) - 1;
      iVar3 = param_2 + -4 + uVar12;
      if (0x3f < uVar13) {
        uVar13 = 0x3f;
      }
      iVar5 = iVar5 + uVar13 * 8;
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar5 + 4);
      *(int *)(iVar3 + 8) = iVar5;
      *(int *)(iVar5 + 4) = iVar3;
      *(int *)(*(int *)(iVar3 + 4) + 8) = iVar3;
      if (*(int *)(iVar3 + 4) == *(int *)(iVar3 + 8)) {
        cVar6 = *(char *)(uVar13 + 4 + uVar7);
        *(char *)(uVar13 + 4 + uVar7) = cVar6 + '\x01';
        if (uVar13 < 0x20) {
          if (cVar6 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> ((byte)uVar13 & 0x1f);
          }
          puVar8 = (uint *)(uVar7 + 0x44 + uVar10 * 4);
        }
        else {
          if (cVar6 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> ((byte)uVar13 - 0x20 & 0x1f);
          }
          puVar8 = (uint *)(uVar7 + 0xc4 + uVar10 * 4);
          uVar13 = uVar13 - 0x20;
        }
        *puVar8 = *puVar8 | 0x80000000U >> ((byte)uVar13 & 0x1f);
      }
      piVar4 = (int *)(param_2 + -4 + uVar12);
      *piVar4 = iVar9;
      *(int *)(iVar9 + -4 + (int)piVar4) = iVar9;
    }
    *(uint *)(param_2 + -4) = uVar12 + 1;
    *(uint *)(param_2 + -8 + uVar12) = uVar12 + 1;
  }
  else if ((int)uVar12 < iVar9) {
    param_3 = iVar9 - uVar12;
    *(uint *)(param_2 + -4) = uVar12 + 1;
    piVar4 = (int *)(param_2 + -4 + uVar12);
    uVar11 = (param_3 >> 4) - 1;
    piVar4[-1] = uVar12 + 1;
    if (0x3f < uVar11) {
      uVar11 = 0x3f;
    }
    if ((uVar13 & 1) == 0) {
      uVar12 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar12) {
        uVar12 = 0x3f;
      }
      if (puVar8[1] == puVar8[2]) {
        if (uVar12 < 0x20) {
          pcVar1 = (char *)(uVar12 + 4 + uVar7);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 & 0x1f));
          puVar2 = (uint *)(uVar7 + 0x44 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar12;
          }
        }
        else {
          pcVar1 = (char *)(uVar12 + 4 + uVar7);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f));
          puVar2 = (uint *)(uVar7 + 0xc4 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar12;
          }
        }
      }
      *(uint *)(puVar8[2] + 4) = puVar8[1];
      *(uint *)(puVar8[1] + 8) = puVar8[2];
      param_3 = param_3 + uVar13;
      uVar11 = (param_3 >> 4) - 1;
      if (0x3f < uVar11) {
        uVar11 = 0x3f;
      }
    }
    iVar5 = iVar5 + uVar11 * 8;
    iVar9 = *(int *)(iVar5 + 4);
    piVar4[2] = iVar5;
    piVar4[1] = iVar9;
    *(int **)(iVar5 + 4) = piVar4;
    *(int **)(piVar4[1] + 8) = piVar4;
    if (piVar4[1] == piVar4[2]) {
      cVar6 = *(char *)(uVar11 + 4 + uVar7);
      *(char *)(uVar11 + 4 + uVar7) = cVar6 + '\x01';
      if (uVar11 < 0x20) {
        if (cVar6 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> ((byte)uVar11 & 0x1f);
        }
        puVar8 = (uint *)(uVar7 + 0x44 + uVar10 * 4);
      }
      else {
        if (cVar6 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> ((byte)uVar11 - 0x20 & 0x1f);
        }
        puVar8 = (uint *)(uVar7 + 0xc4 + uVar10 * 4);
        uVar11 = uVar11 - 0x20;
      }
      *puVar8 = *puVar8 | 0x80000000U >> ((byte)uVar11 & 0x1f);
    }
    *piVar4 = param_3;
    *(int *)(param_3 + -4 + (int)piVar4) = param_3;
  }
  return 1;
}



/* ===== 21134540  ___sbh_alloc_block  size=764 ===== */

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 2003 Release */

int * __cdecl ___sbh_alloc_block(uint *param_1)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint local_c;
  int local_8;
  
  uVar7 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar8 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  puVar9 = DAT_2115afa8 + DAT_2115afa4 * 5;
  bVar6 = (byte)iVar8;
  param_1 = DAT_2115afb0;
  if (iVar8 < 0x20) {
    uVar14 = 0xffffffff >> (bVar6 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    uVar14 = 0;
    local_c = 0xffffffff >> (bVar6 - 0x20 & 0x1f);
  }
  for (; (param_1 < puVar9 && ((param_1[1] & local_c) == 0 && (*param_1 & uVar14) == 0));
      param_1 = param_1 + 5) {
  }
  puVar12 = DAT_2115afa8;
  if (param_1 == puVar9) {
    for (; (puVar12 < DAT_2115afb0 && ((puVar12[1] & local_c) == 0 && (*puVar12 & uVar14) == 0));
        puVar12 = puVar12 + 5) {
    }
    param_1 = puVar12;
    if (puVar12 == DAT_2115afb0) {
      for (; (puVar12 < puVar9 && (puVar12[2] == 0)); puVar12 = puVar12 + 5) {
      }
      puVar13 = DAT_2115afa8;
      param_1 = puVar12;
      if (puVar12 == puVar9) {
        for (; (puVar13 < DAT_2115afb0 && (puVar13[2] == 0)); puVar13 = puVar13 + 5) {
        }
        param_1 = puVar13;
        if ((puVar13 == DAT_2115afb0) &&
           (param_1 = ___sbh_alloc_new_region(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar8 = ___sbh_alloc_new_group((int)param_1);
      *(int *)param_1[4] = iVar8;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar5 = (int *)param_1[4];
  local_8 = *piVar5;
  if ((local_8 == -1) ||
     ((piVar5[local_8 + 0x31] & local_c) == 0 && (piVar5[local_8 + 0x11] & uVar14) == 0)) {
    local_8 = 0;
    puVar9 = (uint *)(piVar5 + 0x11);
    if ((piVar5[0x31] & local_c) == 0 && (*puVar9 & uVar14) == 0) {
      do {
        puVar12 = puVar9 + 0x21;
        local_8 = local_8 + 1;
        puVar9 = puVar9 + 1;
      } while ((*puVar12 & local_c) == 0 && (*puVar9 & uVar14) == 0);
    }
  }
  piVar3 = piVar5 + local_8 * 0x81 + 0x51;
  iVar8 = 0;
  uVar14 = piVar5[local_8 + 0x11] & uVar14;
  if (uVar14 == 0) {
    uVar14 = piVar5[local_8 + 0x31] & local_c;
    iVar8 = 0x20;
  }
  for (; -1 < (int)uVar14; uVar14 = uVar14 << 1) {
    iVar8 = iVar8 + 1;
  }
  piVar11 = (int *)piVar3[iVar8 * 2 + 1];
  iVar10 = *piVar11 - uVar7;
  iVar15 = (iVar10 >> 4) + -1;
  if (0x3f < iVar15) {
    iVar15 = 0x3f;
  }
  DAT_2115afb0 = param_1;
  if (iVar15 != iVar8) {
    if (piVar11[1] == piVar11[2]) {
      if (iVar8 < 0x20) {
        pcVar2 = (char *)((int)piVar5 + iVar8 + 4);
        uVar14 = ~(0x80000000U >> ((byte)iVar8 & 0x1f));
        piVar5[local_8 + 0x11] = uVar14 & piVar5[local_8 + 0x11];
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          *param_1 = *param_1 & uVar14;
        }
      }
      else {
        pcVar2 = (char *)((int)piVar5 + iVar8 + 4);
        uVar14 = ~(0x80000000U >> ((byte)iVar8 - 0x20 & 0x1f));
        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] & uVar14;
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          param_1[1] = param_1[1] & uVar14;
        }
      }
    }
    *(int *)(piVar11[2] + 4) = piVar11[1];
    *(int *)(piVar11[1] + 8) = piVar11[2];
    if (iVar10 == 0) goto LAB_211347f9;
    piVar1 = piVar3 + iVar15 * 2;
    iVar8 = piVar1[1];
    piVar11[2] = (int)piVar1;
    piVar11[1] = iVar8;
    piVar1[1] = (int)piVar11;
    *(int **)(piVar11[1] + 8) = piVar11;
    if (piVar11[1] == piVar11[2]) {
      cVar4 = *(char *)(iVar15 + 4 + (int)piVar5);
      *(char *)(iVar15 + 4 + (int)piVar5) = cVar4 + '\x01';
      bVar6 = (byte)iVar15;
      if (iVar15 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar6 & 0x1f);
        }
        piVar5[local_8 + 0x11] = piVar5[local_8 + 0x11] | 0x80000000U >> (bVar6 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar6 - 0x20 & 0x1f);
        }
        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] | 0x80000000U >> (bVar6 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar10 != 0) {
    *piVar11 = iVar10;
    *(int *)(iVar10 + -4 + (int)piVar11) = iVar10;
  }
LAB_211347f9:
  piVar11 = (int *)((int)piVar11 + iVar10);
  *piVar11 = uVar7 + 1;
  *(uint *)((int)piVar11 + (uVar7 - 4)) = uVar7 + 1;
  iVar8 = *piVar3;
  *piVar3 = iVar8 + 1;
  if (((iVar8 == 0) && (param_1 == DAT_2115afa0)) && (local_8 == DAT_2115afb8)) {
    DAT_2115afa0 = (uint *)0x0;
  }
  *piVar5 = local_8;
  return piVar11 + 1;
}



/* ===== 2113483c  __dosmaperr  size=95 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __dosmaperr
   
   Library: Visual Studio 2003 Release */

void __cdecl __dosmaperr(ulong param_1)

{
  uint uVar1;
  
  DAT_21156254 = param_1;
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_21155650)[uVar1 * 2]) {
      _DAT_21156250 = *(undefined4 *)(uVar1 * 8 + 0x21155654);
      return;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x2d);
  if ((0x12 < param_1) && (param_1 < 0x25)) {
    _DAT_21156250 = 0xd;
    return;
  }
  if ((param_1 < 0xbc) || (_DAT_21156250 = 8, 0xca < param_1)) {
    _DAT_21156250 = 0x16;
  }
  return;
}



/* ===== 2113489b  __alloc_osfhnd  size=157 ===== */

/* Library Function - Single Match
    __alloc_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __alloc_osfhnd(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = -1;
  iVar6 = 0;
  iVar4 = 0;
  piVar3 = &DAT_2115bfe0;
  do {
    puVar2 = (undefined4 *)*piVar3;
    puVar1 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = _malloc(0x100);
      if (puVar2 != (undefined4 *)0x0) {
        DAT_2115bfcc = DAT_2115bfcc + 0x20;
        (&DAT_2115bfe0)[iVar6] = puVar2;
        puVar1 = puVar2;
        for (; puVar2 < puVar1 + 0x40; puVar2 = puVar2 + 2) {
          *puVar2 = 0xffffffff;
          *(undefined1 *)(puVar2 + 1) = 0;
          *(undefined1 *)((int)puVar2 + 5) = 10;
          puVar1 = (undefined4 *)(&DAT_2115bfe0)[iVar6];
        }
        iVar5 = iVar6 << 5;
      }
      return iVar5;
    }
    for (; puVar2 < puVar1 + 0x40; puVar2 = puVar2 + 2) {
      if ((*(byte *)(puVar2 + 1) & 1) == 0) {
        *puVar2 = 0xffffffff;
        iVar5 = ((int)puVar2 - *piVar3 >> 3) + iVar4;
        if (iVar5 != -1) {
          return iVar5;
        }
        break;
      }
      puVar1 = (undefined4 *)*piVar3;
    }
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + 1;
    iVar4 = iVar4 + 0x20;
    if (0x2115c0df < (int)piVar3) {
      return iVar5;
    }
  } while( true );
}



/* ===== 21134938  __set_osfhnd  size=119 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int iVar1;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_2115bfcc) {
    iVar1 = (param_1 & 0x1fU) * 8;
    if (*(int *)(iVar1 + (&DAT_2115bfe0)[param_1 >> 5]) == -1) {
      if (DAT_2115624c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_2113498e;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)param_2);
      }
LAB_2113498e:
      *(intptr_t *)(iVar1 + (&DAT_2115bfe0)[param_1 >> 5]) = param_2;
      return 0;
    }
  }
  DAT_21156254 = 0;
  _DAT_21156250 = 9;
  return -1;
}



/* ===== 211349af  __free_osfhnd  size=122 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 2003 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  int iVar2;
  DWORD nStdHandle;
  
  if ((uint)param_1 < DAT_2115bfcc) {
    iVar2 = (param_1 & 0x1fU) * 8;
    piVar1 = (int *)((&DAT_2115bfe0)[param_1 >> 5] + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_2115624c == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_21134a08;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_21134a08:
      *(undefined4 *)(iVar2 + (&DAT_2115bfe0)[param_1 >> 5]) = 0xffffffff;
      return 0;
    }
  }
  DAT_21156254 = 0;
  _DAT_21156250 = 9;
  return -1;
}



/* ===== 21134a29  __get_osfhandle  size=60 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2003 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  intptr_t *piVar1;
  
  if (((uint)_FileHandle < DAT_2115bfcc) &&
     (piVar1 = (intptr_t *)((&DAT_2115bfe0)[_FileHandle >> 5] + (_FileHandle & 0x1fU) * 8),
     (*(byte *)(piVar1 + 1) & 1) != 0)) {
    return *piVar1;
  }
  DAT_21156254 = 0;
  _DAT_21156250 = 9;
  return -1;
}



/* ===== 21134a65  __commit  size=87 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2003 Release */

int __cdecl __commit(int _FileHandle)

{
  HANDLE hFile;
  BOOL BVar1;
  DWORD DVar2;
  
  DVar2 = DAT_21156254;
  if (((uint)_FileHandle < DAT_2115bfcc) &&
     ((*(byte *)((&DAT_2115bfe0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 8) & 1) != 0)) {
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    BVar1 = FlushFileBuffers(hFile);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
    }
    else {
      DVar2 = 0;
    }
    if (DVar2 == 0) {
      return 0;
    }
  }
  DAT_21156254 = DVar2;
  _DAT_21156250 = 9;
  return -1;
}



/* ===== 21134abc  _CPtoLCID  size=47 ===== */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 2003 Release */

undefined4 _CPtoLCID(void)

{
  int in_EAX;
  
  if (in_EAX == 0x3a4) {
    return 0x411;
  }
  if (in_EAX == 0x3a8) {
    return 0x804;
  }
  if (in_EAX == 0x3b5) {
    return 0x412;
  }
  if (in_EAX != 0x3b6) {
    return 0;
  }
  return 0x404;
}



/* ===== 21134aeb  setSBCS  size=41 ===== */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_2115ad80;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_2115ae84 = 0;
  DAT_2115ad78 = 0;
  DAT_2115ad74 = 0;
  DAT_2115ae90 = 0;
  DAT_2115ae94 = 0;
  DAT_2115ae98 = 0;
  return;
}



/* ===== 21134b14  setSBUpLow  size=396 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _setSBUpLow
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBUpLow(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  undefined4 *puVar9;
  _locale_t _BError;
  ushort local_51c [256];
  undefined1 local_31c [256];
  undefined1 local_21c [256];
  undefined4 local_11c [64];
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_211555d0;
  BVar2 = GetCPInfo((UINT)DAT_2115ae84,&local_1c);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      *(char *)((int)local_11c + uVar3) = (char)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_11c[0]._0_1_ = 0x20;
    if (local_1c.LeadByte[0] != 0) {
      pBVar8 = local_1c.LeadByte + 1;
      do {
        uVar3 = (uint)local_1c.LeadByte[0];
        if (uVar3 <= *pBVar8) {
          uVar6 = (*pBVar8 - uVar3) + 1;
          puVar9 = (undefined4 *)((int)local_11c + uVar3);
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar9 = 0x20202020;
            puVar9 = puVar9 + 1;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar9 = 0x20;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
        }
        local_1c.LeadByte[0] = pBVar8[1];
        pBVar8 = pBVar8 + 2;
      } while (local_1c.LeadByte[0] != 0);
    }
    BVar2 = 1;
    ___crtGetStringTypeA
              ((_locale_t)0x1,(DWORD)local_11c,(LPCSTR)0x100,(int)local_51c,DAT_2115ae84,
               (int)DAT_2115ad74,0);
    _BError = DAT_2115ad74;
    ___crtLCMapStringA(DAT_2115ad74,(LPCWSTR)0x100,(DWORD)local_11c,(LPCSTR)0x100,(int)local_21c,
                       (LPSTR)0x100,(int)DAT_2115ae84,0,BVar2);
    ___crtLCMapStringA(DAT_2115ad74,(LPCWSTR)0x200,(DWORD)local_11c,(LPCSTR)0x100,(int)local_31c,
                       (LPSTR)0x100,(int)DAT_2115ae84,0,(BOOL)_BError);
    uVar3 = 0;
    do {
      if ((local_51c[uVar3] & 1) == 0) {
        if ((local_51c[uVar3] & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_2115ad80 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar4 = local_31c[uVar3];
          goto LAB_21134c26;
        }
        (&DAT_2115aea0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_2115ad80 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar4 = local_21c[uVar3];
LAB_21134c26:
        (&DAT_2115aea0)[uVar3] = uVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_2115ad80 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar5 = (char)uVar3 + -0x20;
          goto LAB_21134c69;
        }
        (&DAT_2115aea0)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_2115ad80 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar5 = (char)uVar3 + ' ';
LAB_21134c69:
        (&DAT_2115aea0)[uVar3] = cVar5;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}



/* ===== 21134ca0  __setmbcp  size=486 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmbcp(int _CodePage)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  int extraout_ECX;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  uint local_20;
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_211555d0;
  DAT_211564c4 = 0;
  if (_CodePage == -2) {
    DAT_211564c4 = 1;
    _CodePage = GetOEMCP();
  }
  else if (_CodePage == -3) {
    DAT_211564c4 = 1;
    _CodePage = GetACP();
  }
  else if (_CodePage == -4) {
    DAT_211564c4 = 1;
    _CodePage = DAT_211564bc;
  }
  if (_CodePage == DAT_2115ae84) {
    return 0;
  }
  if (_CodePage != 0) {
    iVar10 = 0;
    uVar5 = 0;
    do {
      if (*(int *)((int)&DAT_211557c0 + uVar5) == _CodePage) {
        puVar13 = &DAT_2115ad80;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_20 = 0;
        *(undefined1 *)puVar13 = 0;
        pbVar11 = (byte *)(iVar10 * 0x30 + 0x211557d0);
        do {
          bVar4 = *pbVar11;
          pbVar12 = pbVar11;
          while ((bVar4 != 0 && (bVar3 = pbVar12[1], bVar3 != 0))) {
            uVar5 = (uint)bVar4;
            if (uVar5 <= bVar3) {
              bVar4 = (&DAT_211557b8)[local_20];
              do {
                pbVar2 = (byte *)((int)&DAT_2115ad80 + uVar5 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar5 = uVar5 + 1;
              } while (uVar5 <= bVar3);
            }
            pbVar12 = pbVar12 + 2;
            bVar4 = *pbVar12;
          }
          local_20 = local_20 + 1;
          pbVar11 = pbVar11 + 8;
        } while (local_20 < 4);
        DAT_2115ae84 = _CodePage;
        DAT_2115ad78 = 1;
        DAT_2115ad74 = _CPtoLCID();
        DAT_2115ae90 = *(undefined4 *)(&DAT_211557c4 + extraout_ECX);
        DAT_2115ae94 = *(undefined4 *)(&DAT_211557c8 + extraout_ECX);
        DAT_2115ae98 = *(undefined4 *)(&DAT_211557cc + extraout_ECX);
        goto LAB_21134e6d;
      }
      uVar5 = uVar5 + 0x30;
      iVar10 = iVar10 + 1;
    } while (uVar5 < 0xf0);
    BVar6 = GetCPInfo(_CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_2115ad80;
      for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      uVar5 = 1;
      DAT_2115ad74 = 0;
      DAT_2115ae84 = _CodePage;
      if (local_1c.MaxCharSize < 2) {
        DAT_2115ad78 = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar4 = *pBVar8;
            if (bVar4 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar4; uVar7 = uVar7 + 1) {
              pbVar11 = (byte *)((int)&DAT_2115ad80 + uVar7 + 1);
              *pbVar11 = *pbVar11 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        do {
          pbVar11 = (byte *)((int)&DAT_2115ad80 + uVar5 + 1);
          *pbVar11 = *pbVar11 | 8;
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0xff);
        DAT_2115ad74 = _CPtoLCID();
        DAT_2115ad78 = 1;
      }
      DAT_2115ae90 = 0;
      DAT_2115ae94 = 0;
      DAT_2115ae98 = 0;
      goto LAB_21134e6d;
    }
    if (DAT_211564c4 == 0) {
      return -1;
    }
  }
  setSBCS();
LAB_21134e6d:
  setSBUpLow();
  return 0;
}



/* ===== 21134e86  ___initmbctable  size=30 ===== */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_2115c0ec == 0) {
    __setmbcp(-3);
    DAT_2115c0ec = 1;
  }
  return 0;
}



/* ===== 21134eb0  _memcpy  size=672 ===== */

/* Library Function - Single Match
    _memcpy
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release */

void * __cdecl _memcpy(void *_Dst,void *_Src,size_t _Size)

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
          goto switchD_2113506b_caseD_2;
        case 3:
          goto switchD_2113506b_caseD_3;
        }
        goto switchD_2113506b_caseD_1;
      }
    }
    else {
      switch(_Size) {
      case 0:
        goto switchD_2113506b_caseD_0;
      case 1:
        goto switchD_2113506b_caseD_1;
      case 2:
        goto switchD_2113506b_caseD_2;
      case 3:
        goto switchD_2113506b_caseD_3;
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
              goto switchD_2113506b_caseD_2;
            case 3:
              goto switchD_2113506b_caseD_3;
            }
            goto switchD_2113506b_caseD_1;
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
              goto switchD_2113506b_caseD_2;
            case 3:
              goto switchD_2113506b_caseD_3;
            }
            goto switchD_2113506b_caseD_1;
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
              goto switchD_2113506b_caseD_2;
            case 3:
              goto switchD_2113506b_caseD_3;
            }
            goto switchD_2113506b_caseD_1;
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
switchD_2113506b_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return _Dst;
    case 2:
switchD_2113506b_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return _Dst;
    case 3:
switchD_2113506b_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return _Dst;
    }
switchD_2113506b_caseD_0:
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
        goto switchD_21134ee5_caseD_2;
      case 3:
        goto switchD_21134ee5_caseD_3;
      }
      goto switchD_21134ee5_caseD_1;
    }
  }
  else {
    switch(_Size) {
    case 0:
      goto switchD_21134ee5_caseD_0;
    case 1:
      goto switchD_21134ee5_caseD_1;
    case 2:
      goto switchD_21134ee5_caseD_2;
    case 3:
      goto switchD_21134ee5_caseD_3;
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
            goto switchD_21134ee5_caseD_2;
          case 3:
            goto switchD_21134ee5_caseD_3;
          }
          goto switchD_21134ee5_caseD_1;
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
            goto switchD_21134ee5_caseD_2;
          case 3:
            goto switchD_21134ee5_caseD_3;
          }
          goto switchD_21134ee5_caseD_1;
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
            goto switchD_21134ee5_caseD_2;
          case 3:
            goto switchD_21134ee5_caseD_3;
          }
          goto switchD_21134ee5_caseD_1;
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
switchD_21134ee5_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)_Src;
    return _Dst;
  case 2:
switchD_21134ee5_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)_Src + 1);
    return _Dst;
  case 3:
switchD_21134ee5_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)_Src + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
    return _Dst;
  }
switchD_21134ee5_caseD_0:
  return _Dst;
}



/* ===== 211351ed  __ValidateEH3RN  size=553 ===== */

/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl __ValidateEH3RN(void *param_1)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  uint *puVar5;
  SIZE_T SVar6;
  int *piVar7;
  LONG LVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  _MEMORY_BASIC_INFORMATION local_24;
  void *local_8;
  
  pvVar4 = param_1;
  puVar9 = *(uint **)((int)param_1 + 8);
  if ((((uint)puVar9 & 3) != 0) ||
     ((local_8 = StackLimit, StackLimit <= puVar9 && (puVar9 < StackBase)))) {
    return 0;
  }
  puVar1 = (uint *)((int)param_1 + 0xc);
  if (*puVar1 == 0xffffffff) {
    return 1;
  }
  uVar11 = 0;
  param_1 = (void *)0x0;
  puVar5 = puVar9;
  do {
    if ((*puVar5 != 0xffffffff) && (uVar11 <= *puVar5)) {
      return 0;
    }
    if (puVar5[1] != 0) {
      param_1 = (void *)((int)param_1 + 1);
    }
    uVar11 = uVar11 + 1;
    puVar5 = puVar5 + 3;
  } while (uVar11 <= *puVar1);
  if ((param_1 != (void *)0x0) &&
     ((pvVar2 = *(void **)((int)pvVar4 + -8), pvVar2 < StackLimit || (pvVar4 <= pvVar2)))) {
    return 0;
  }
  uVar11 = (uint)puVar9 & 0xfffff000;
  iVar14 = 0;
  if (0 < DAT_211564c8) {
    do {
      if ((&DAT_211564d0)[iVar14] == uVar11) {
        if (iVar14 < 1) {
          return 1;
        }
        LVar8 = InterlockedExchange((LONG *)&DAT_21156510,1);
        if (LVar8 != 0) {
          return 1;
        }
        if ((&DAT_211564d0)[iVar14] == uVar11) goto LAB_211353e8;
        iVar14 = DAT_211564c8 + -1;
        if (iVar14 < 0) goto LAB_211353d6;
        goto LAB_211353c6;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < DAT_211564c8);
  }
  SVar6 = VirtualQuery(puVar9,&local_24,0x1c);
  if (SVar6 == 0) {
    return 0xffffffff;
  }
  if (local_24.Type != 0x1000000) {
    return 0xffffffff;
  }
  if (((byte)local_24.Protect & 0xcc) != 0) {
    if (((*(short *)local_24.AllocationBase != 0x5a4d) ||
        (piVar7 = (int *)(*(int *)((int)local_24.AllocationBase + 0x3c) +
                         (int)local_24.AllocationBase), *piVar7 != 0x4550)) ||
       ((short)piVar7[6] != 0x10b)) {
      return 0xffffffff;
    }
    uVar10 = (uint)*(ushort *)(piVar7 + 5);
    if (*(short *)((int)piVar7 + 6) == 0) {
      return 0xffffffff;
    }
    uVar3 = *(uint *)((int)piVar7 + uVar10 + 0x24);
    if (((uVar3 <= (uint)((int)puVar9 - (int)local_24.AllocationBase)) &&
        ((uint)((int)puVar9 - (int)local_24.AllocationBase) <
         *(int *)((int)piVar7 + uVar10 + 0x20) + uVar3)) &&
       ((*(byte *)((int)piVar7 + uVar10 + 0x3f) & 0x80) != 0)) {
      return 0;
    }
  }
  LVar8 = InterlockedExchange((LONG *)&DAT_21156510,1);
  iVar14 = DAT_211564c8;
  if (LVar8 != 0) {
    return 1;
  }
  iVar12 = DAT_211564c8;
  if (0 < DAT_211564c8) {
    puVar9 = (uint *)(&DAT_211564cc + DAT_211564c8 * 4);
    do {
      if (*puVar9 == uVar11) break;
      iVar12 = iVar12 + -1;
      puVar9 = puVar9 + -1;
    } while (0 < iVar12);
  }
  if (iVar12 == 0) {
    iVar12 = 0xf;
    if (DAT_211564c8 < 0x10) {
      iVar12 = DAT_211564c8;
    }
    iVar13 = 0;
    if (-1 < iVar12) {
      do {
        puVar9 = &DAT_211564d0 + iVar13;
        uVar10 = *puVar9;
        iVar13 = iVar13 + 1;
        *puVar9 = uVar11;
        uVar11 = uVar10;
      } while (iVar13 <= iVar12);
    }
    if (iVar14 < 0x10) {
      DAT_211564c8 = iVar14 + 1;
    }
  }
  InterlockedExchange((LONG *)&DAT_21156510,0);
  return 1;
  while (iVar14 = iVar14 + -1, -1 < iVar14) {
LAB_211353c6:
    if ((&DAT_211564d0)[iVar14] == uVar11) break;
  }
  if (iVar14 < 0) {
LAB_211353d6:
    if (DAT_211564c8 < 0x10) {
      DAT_211564c8 = DAT_211564c8 + 1;
    }
    iVar14 = DAT_211564c8 + -1;
  }
  else if (iVar14 == 0) goto LAB_21135400;
LAB_211353e8:
  iVar12 = 0;
  if (-1 < iVar14) {
    do {
      puVar9 = &DAT_211564d0 + iVar12;
      uVar10 = *puVar9;
      iVar12 = iVar12 + 1;
      *puVar9 = uVar11;
      uVar11 = uVar10;
    } while (iVar12 <= iVar14);
  }
LAB_21135400:
  InterlockedExchange((LONG *)&DAT_21156510,0);
  return 1;
}



/* ===== 21135416  ___crtMessageBoxA  size=249 ===== */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  int iVar2;
  undefined1 local_14 [8];
  byte local_c;
  undefined1 local_8 [4];
  
  iVar2 = 0;
  if (DAT_21156514 == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if ((hModule == (HMODULE)0x0) ||
       (DAT_21156514 = GetProcAddress(hModule,"MessageBoxA"), DAT_21156514 == (FARPROC)0x0)) {
      return 0;
    }
    DAT_21156518 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_2115651c = GetProcAddress(hModule,"GetLastActivePopup");
    if ((DAT_2115625c == 2) &&
       (DAT_21156524 = GetProcAddress(hModule,"GetUserObjectInformationA"),
       DAT_21156524 != (FARPROC)0x0)) {
      DAT_21156520 = GetProcAddress(hModule,"GetProcessWindowStation");
    }
  }
  if ((DAT_21156520 == (FARPROC)0x0) ||
     (((iVar1 = (*DAT_21156520)(), iVar1 != 0 &&
       (iVar1 = (*DAT_21156524)(iVar1,1,local_14,0xc,local_8), iVar1 != 0)) && ((local_c & 1) != 0))
     )) {
    if (((DAT_21156518 != (FARPROC)0x0) && (iVar2 = (*DAT_21156518)(), iVar2 != 0)) &&
       (DAT_2115651c != (FARPROC)0x0)) {
      iVar2 = (*DAT_2115651c)(iVar2);
    }
  }
  else if (DAT_21156268 < 4) {
    _UType = _UType | 0x40000;
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar2 = (*DAT_21156514)(iVar2,_LpText,_LpCaption,_UType);
  return iVar2;
}



/* ===== 2113550f  __lseeki64  size=159 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseeki64
   
   Library: Visual Studio 2003 Release */

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  HANDLE hFile;
  DWORD DVar2;
  DWORD DVar3;
  int iVar4;
  LONG in_stack_00000008;
  LONG local_8;
  
  if ((uint)_FileHandle < DAT_2115bfcc) {
    iVar4 = (_FileHandle & 0x1fU) * 8;
    if ((*(byte *)((&DAT_2115bfe0)[_FileHandle >> 5] + 4 + iVar4) & 1) == 0) goto LAB_21135593;
    local_8 = (LONG)_Offset;
    hFile = (HANDLE)__get_osfhandle(_FileHandle);
    if (hFile == (HANDLE)0xffffffff) goto LAB_2113559a;
    DVar2 = SetFilePointer(hFile,in_stack_00000008,&local_8,_Offset._4_4_);
    if (DVar2 != 0xffffffff) {
LAB_21135582:
      pbVar1 = (byte *)((&DAT_2115bfe0)[_FileHandle >> 5] + 4 + iVar4);
      *pbVar1 = *pbVar1 & 0xfd;
      goto LAB_211355aa;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0) goto LAB_21135582;
    __dosmaperr(DVar3);
  }
  else {
LAB_21135593:
    DAT_21156254 = 0;
LAB_2113559a:
    _DAT_21156250 = 9;
  }
  DVar2 = 0xffffffff;
  local_8 = -1;
LAB_211355aa:
  return CONCAT44(local_8,DVar2);
}



/* ===== 211355ae  _calloc  size=123 ===== */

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
      if (((DAT_2115bfc8 == 3) &&
          (dwBytes = (uint *)((int)dwBytes + 0xfU & 0xfffffff0),
          _Size_00 < DAT_2115afac || (int)_Size_00 - (int)DAT_2115afac == 0)) &&
         (_Dst = ___sbh_alloc_block(_Size_00), _Dst != (int *)0x0)) {
        _memset(_Dst,0,(size_t)_Size_00);
        return _Dst;
      }
      pvVar1 = HeapAlloc(DAT_2115bfc4,8,(SIZE_T)dwBytes);
      if (pvVar1 != (LPVOID)0x0) {
        return pvVar1;
      }
    }
    if (DAT_2115652c == 0) {
      return (void *)0x0;
    }
    iVar2 = __callnewh((size_t)dwBytes);
  } while (iVar2 != 0);
  return (void *)0x0;
}



/* ===== 21135629  __fcloseall  size=88 ===== */

/* Library Function - Single Match
    __fcloseall
   
   Library: Visual Studio 2003 Release */

int __cdecl __fcloseall(void)

{
  FILE *_File;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 3;
  iVar3 = 0;
  if (3 < DAT_2115bfc0) {
    do {
      _File = *(FILE **)(DAT_2115afbc + iVar2 * 4);
      if (_File != (FILE *)0x0) {
        if ((_File->_flag & 0x83) != 0) {
          iVar1 = _fclose(_File);
          if (iVar1 != -1) {
            iVar3 = iVar3 + 1;
          }
        }
        if (0x13 < iVar2) {
          _free(*(void **)(DAT_2115afbc + iVar2 * 4));
          *(undefined4 *)(DAT_2115afbc + iVar2 * 4) = 0;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_2115bfc0);
  }
  return iVar3;
}



/* ===== 21135681  __fptrap  size=9 ===== */

/* Library Function - Single Match
    __fptrap
   
   Library: Visual Studio 2003 Release */

void __cdecl __fptrap(void)

{
  __amsg_exit(2);
  return;
}



/* ===== 2113568a  __callnewh  size=27 ===== */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2003 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if (DAT_21156528 != (code *)0x0) {
    iVar1 = (*DAT_21156528)(_Size);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ===== 211356a5  ___security_init_cookie  size=102 ===== */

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
  
  if ((DAT_211555d0 == 0) || (DAT_211555d0 == 0xbb40e64e)) {
    GetSystemTimeAsFileTime(&local_c);
    DVar1 = GetCurrentProcessId();
    DVar2 = GetCurrentThreadId();
    DVar3 = GetTickCount();
    QueryPerformanceCounter(&local_14);
    DAT_211555d0 = local_c.dwHighDateTime ^ local_c.dwLowDateTime ^ DVar1 ^ DVar2 ^ DVar3 ^
                   local_14.s.HighPart ^ local_14.s.LowPart;
    if (DAT_211555d0 == 0) {
      DAT_211555d0 = 0xbb40e64e;
    }
  }
  return;
}



/* ===== 2113570b  ___security_error_handler  size=318 ===== */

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
  
  local_8 = &DAT_21141e98;
  uStack_c = 0x2113571a;
  local_20 = DAT_211555d0;
  if (DAT_21156530 == (code *)0x0) {
    if (param_1 == 1) {
      pcVar3 = "Buffer overrun detected!";
      local_12c = (uint *)0x21141d00;
    }
    else {
      pcVar3 = "Unknown security failure detected!";
      local_12c = (uint *)0x21141dc0;
    }
    local_24 = 0;
    DVar1 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_128,0x104);
    if (DVar1 == 0) {
      FUN_21133b10(local_128,(uint *)"<program name unknown>");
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
    FUN_21133b10((uint *)&stack0xfffffec8,(uint *)pcVar3);
    FUN_21133b20((uint *)&stack0xfffffec8,(uint *)&DAT_21141730);
    FUN_21133b20((uint *)&stack0xfffffec8,(uint *)"Program: ");
    FUN_21133b20((uint *)&stack0xfffffec8,_Str);
    FUN_21133b20((uint *)&stack0xfffffec8,(uint *)&DAT_21141730);
    FUN_21133b20((uint *)&stack0xfffffec8,local_12c);
    ___crtMessageBoxA(&stack0xfffffec8,"Microsoft Visual C++ Runtime Library",0x12010);
  }
  else {
    local_8 = (undefined *)0x0;
    (*DAT_21156530)();
    local_8 = (undefined *)0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __exit(3);
}



/* ===== 21135853  __chsize  size=348 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __chsize
   
   Library: Visual Studio 2003 Release */

int __cdecl __chsize(int _FileHandle,long _Size)

{
  long _Offset;
  long lVar1;
  int _Mode;
  uint _MaxCharCount;
  int iVar2;
  HANDLE hFile;
  BOOL BVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_1008 [4096];
  undefined4 local_8;
  
  iVar4 = 0;
  local_8 = DAT_211555d0;
  if (((uint)_FileHandle < DAT_2115bfcc) &&
     ((*(byte *)((&DAT_2115bfe0)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 8) & 1) != 0)) {
    _Offset = __lseek(_FileHandle,0,1);
    if ((_Offset != -1) && (lVar1 = __lseek(_FileHandle,0,2), lVar1 != -1)) {
      uVar5 = _Size - lVar1;
      if ((int)uVar5 < 1) {
        if ((int)uVar5 < 0) {
          __lseek(_FileHandle,_Size,0);
          hFile = (HANDLE)__get_osfhandle(_FileHandle);
          BVar3 = SetEndOfFile(hFile);
          iVar4 = (BVar3 != 0) - 1;
          if (iVar4 == -1) {
            _DAT_21156250 = 0xd;
            DAT_21156254 = GetLastError();
          }
        }
      }
      else {
        _memset(local_1008,0,0x1000);
        _Mode = __setmode(_FileHandle,0x8000);
        do {
          _MaxCharCount = 0x1000;
          if ((int)uVar5 < 0x1000) {
            _MaxCharCount = uVar5;
          }
          iVar2 = __write(_FileHandle,local_1008,_MaxCharCount);
          if (iVar2 == -1) {
            if (DAT_21156254 == 5) {
              _DAT_21156250 = 0xd;
            }
            iVar4 = -1;
            break;
          }
          uVar5 = uVar5 - iVar2;
        } while (0 < (int)uVar5);
        __setmode(_FileHandle,_Mode);
      }
      __lseek(_FileHandle,_Offset,0);
      return iVar4;
    }
  }
  else {
    _DAT_21156250 = 9;
  }
  return -1;
}



/* ===== 211359af  __read  size=494 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __read
   
   Library: Visual Studio 2003 Release */

int __cdecl __read(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  BOOL BVar6;
  DWORD DVar7;
  LPVOID lpBuffer;
  char *pcVar8;
  int iVar9;
  DWORD local_14;
  char *local_10;
  char *local_c;
  char local_5;
  
  if ((uint)_FileHandle < DAT_2115bfcc) {
    piVar1 = &DAT_2115bfe0 + (_FileHandle >> 5);
    iVar9 = (_FileHandle & 0x1fU) * 8;
    bVar3 = *(byte *)(*piVar1 + iVar9 + 4);
    if ((bVar3 & 1) != 0) {
      local_10 = (char *)0x0;
      if ((_MaxCharCount == 0) || ((bVar3 & 2) != 0)) {
        return 0;
      }
      lpBuffer = _DstBuf;
      if (((bVar3 & 0x48) != 0) && (*(char *)(*piVar1 + iVar9 + 5) != '\n')) {
        _MaxCharCount = _MaxCharCount - 1;
        *(undefined1 *)_DstBuf = *(undefined1 *)(*piVar1 + 5 + iVar9);
        lpBuffer = (LPVOID)((int)_DstBuf + 1);
        local_10 = (char *)0x1;
        *(undefined1 *)(*piVar1 + 5 + iVar9) = 10;
      }
      BVar6 = ReadFile(*(HANDLE *)(*piVar1 + iVar9),lpBuffer,_MaxCharCount,&local_14,
                       (LPOVERLAPPED)0x0);
      if (BVar6 == 0) {
        DVar7 = GetLastError();
        if (DVar7 == 5) {
          _DAT_21156250 = 9;
          DAT_21156254 = 5;
          return -1;
        }
        if (DVar7 == 0x6d) {
          return 0;
        }
        __dosmaperr(DVar7);
        return -1;
      }
      if ((*(byte *)(*piVar1 + 4 + iVar9) & 0x80) == 0) {
        return (int)local_10 + local_14;
      }
      if ((local_14 == 0) || (*(char *)_DstBuf != '\n')) {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar9);
        *pbVar2 = *pbVar2 & 0xfb;
      }
      else {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar9);
        *pbVar2 = *pbVar2 | 4;
      }
      local_10 = (char *)((int)local_10 + local_14 + (int)_DstBuf);
      local_c = _DstBuf;
      pcVar8 = _DstBuf;
      if (_DstBuf < local_10) {
        do {
          cVar4 = *local_c;
          if (cVar4 == '\x1a') {
            if ((*(byte *)(*piVar1 + 4 + iVar9) & 0x40) == 0) {
              pbVar2 = (byte *)(*piVar1 + 4 + iVar9);
              *pbVar2 = *pbVar2 | 2;
            }
            break;
          }
          if (cVar4 == '\r') {
            if (local_c < local_10 + -1) {
              pcVar5 = local_c + 1;
              if (local_c[1] == '\n') {
                local_c = local_c + 2;
                goto LAB_21135b3d;
              }
LAB_21135b57:
              local_c = pcVar5;
              *pcVar8 = '\r';
            }
            else {
              local_c = local_c + 1;
              BVar6 = ReadFile(*(HANDLE *)(*piVar1 + iVar9),&local_5,1,&local_14,(LPOVERLAPPED)0x0);
              if (((BVar6 == 0) && (DVar7 = GetLastError(), pcVar5 = local_c, DVar7 != 0)) ||
                 (pcVar5 = local_c, local_14 == 0)) goto LAB_21135b57;
              if ((*(byte *)(*piVar1 + 4 + iVar9) & 0x48) == 0) {
                if ((pcVar8 == _DstBuf) && (local_5 == '\n')) goto LAB_21135b3d;
                __lseek(_FileHandle,-1,1);
                pcVar5 = local_c;
                if (local_5 == '\n') goto LAB_21135b5b;
                goto LAB_21135b57;
              }
              if (local_5 == '\n') {
LAB_21135b3d:
                *pcVar8 = '\n';
              }
              else {
                *pcVar8 = '\r';
                *(char *)(*piVar1 + 5 + iVar9) = local_5;
              }
            }
            pcVar8 = pcVar8 + 1;
          }
          else {
            *pcVar8 = cVar4;
            pcVar8 = pcVar8 + 1;
            local_c = local_c + 1;
          }
LAB_21135b5b:
        } while (local_c < local_10);
      }
      return (int)pcVar8 - (int)_DstBuf;
    }
  }
  DAT_21156254 = 0;
  _DAT_21156250 = 9;
  return -1;
}



/* ===== 21135b9d  _realloc  size=354 ===== */

/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  uint *puVar2;
  int iVar3;
  int *_Dst;
  uint *_Size;
  LPVOID pvVar4;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
  }
  else {
    if (_NewSize == 0) {
      _free(_Memory);
    }
    else if (DAT_2115bfc8 == 3) {
      do {
        if (_NewSize < (uint *)0xffffffe1) {
          puVar2 = (uint *)___sbh_find_block((int)_Memory);
          if (puVar2 == (uint *)0x0) {
LAB_21135c85:
            if ((uint *)_NewSize == (uint *)0x0) {
              _NewSize = 1;
            }
            _NewSize = _NewSize + 0xf & 0xfffffff0;
            _Dst = HeapReAlloc(DAT_2115bfc4,0,_Memory,_NewSize);
          }
          else {
            if (DAT_2115afac < _NewSize) {
LAB_21135c45:
              if ((uint *)_NewSize == (uint *)0x0) {
                _NewSize = 1;
              }
              _NewSize = _NewSize + 0xf & 0xfffffff0;
              _Dst = HeapAlloc(DAT_2115bfc4,0,_NewSize);
              if (_Dst != (int *)0x0) {
                _Size = (uint *)(*(int *)((int)_Memory + -4) - 1);
                if (_NewSize <= _Size) {
                  _Size = (uint *)_NewSize;
                }
                _memcpy(_Dst,_Memory,(size_t)_Size);
                ___sbh_free_block(puVar2,(int)_Memory);
              }
            }
            else {
              iVar3 = ___sbh_resize_block(puVar2,(int)_Memory,_NewSize);
              _Dst = _Memory;
              if (iVar3 == 0) {
                _Dst = ___sbh_alloc_block((uint *)_NewSize);
                if (_Dst == (int *)0x0) goto LAB_21135c45;
                puVar2 = (uint *)(*(int *)((int)_Memory + -4) - 1);
                if (_NewSize <= puVar2) {
                  puVar2 = (uint *)_NewSize;
                }
                _memcpy(_Dst,_Memory,(size_t)puVar2);
                puVar2 = (uint *)___sbh_find_block((int)_Memory);
                ___sbh_free_block(puVar2,(int)_Memory);
              }
              if (_Dst == (int *)0x0) goto LAB_21135c45;
            }
            if (puVar2 == (uint *)0x0) goto LAB_21135c85;
          }
          if (_Dst != (int *)0x0) {
            return _Dst;
          }
        }
        if (DAT_2115652c == 0) {
          return (void *)0x0;
        }
        iVar3 = __callnewh(_NewSize);
      } while (iVar3 != 0);
    }
    else {
      do {
        if (_NewSize < 0xffffffe1) {
          if (_NewSize == 0) {
            _NewSize = 1;
          }
          pvVar4 = HeapReAlloc(DAT_2115bfc4,0,_Memory,_NewSize);
          if (pvVar4 != (LPVOID)0x0) {
            return pvVar4;
          }
        }
        if (DAT_2115652c == 0) {
          return (void *)0x0;
        }
        iVar3 = __callnewh(_NewSize);
      } while (iVar3 != 0);
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}



/* ===== 21135cff  __msize  size=56 ===== */

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2003 Release */

size_t __cdecl __msize(void *_Memory)

{
  uint uVar1;
  SIZE_T SVar2;
  
  if ((DAT_2115bfc8 == 3) && (uVar1 = ___sbh_find_block((int)_Memory), uVar1 != 0)) {
    return *(int *)((int)_Memory + -4) - 9;
  }
  SVar2 = HeapSize(DAT_2115bfc4,0,_Memory);
  return SVar2;
}



/* ===== 21135d37  __ismbcspace  size=144 ===== */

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
    if (1 < DAT_211558b0) {
      iVar4 = __isctype(_Ch,8);
      return iVar4;
    }
    return (byte)PTR_DAT_211555c8[_Ch * 2] & 8;
  }
  local_8 = 0;
  uVar1 = _Ch >> 8;
  _Ch = CONCAT13((char)uVar2,CONCAT12((char)uVar1,(undefined2)_Ch));
  if (DAT_2115ad78 != 0) {
    BVar3 = ___crtGetStringTypeA
                      ((_locale_t)0x1,(int)&_Ch + 2,(LPCSTR)0x2,(int)&local_8,DAT_2115ae84,
                       DAT_2115ad74,1);
    if (((BVar3 != 0) && (local_8._2_2_ == 0)) && ((local_8 & 8) != 0)) {
      return 1;
    }
  }
  return 0;
}



/* ===== 21135dd0  __allmul  size=52 ===== */

/* Library Function - Single Match
    __allmul
   
   Library: Visual Studio */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ===== 21135e04  __mbsnbicoll  size=63 ===== */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2003 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  int unaff_EBP;
  
  if (_MaxCount == 0) {
    return 0;
  }
  iVar1 = ___crtCompareStringA
                    (DAT_2115ad74,(LPCWSTR)0x1,(DWORD)_Str1,(LPCSTR)_MaxCount,(int)_Str2,
                     (LPCSTR)_MaxCount,DAT_2115ae84,unaff_EBP);
  if (iVar1 == 0) {
    return 0x7fffffff;
  }
  return iVar1 + -2;
}



/* ===== 21135e43  ___wtomb_environ  size=144 ===== */

/* Library Function - Single Match
    ___wtomb_environ
   
   Library: Visual Studio 2003 Release */

int __cdecl ___wtomb_environ(void)

{
  LPCWSTR lpWideCharStr;
  size_t _Size;
  int iVar1;
  undefined4 *puVar2;
  char *local_8;
  
  local_8 = (LPSTR)0x0;
  lpWideCharStr = (LPCWSTR)*DAT_21156284;
  puVar2 = DAT_21156284;
  while( true ) {
    if (lpWideCharStr == (LPCWSTR)0x0) {
      return 0;
    }
    _Size = WideCharToMultiByte(0,0,lpWideCharStr,-1,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
    if ((_Size == 0) || (local_8 = _malloc(_Size), local_8 == (LPSTR)0x0)) break;
    iVar1 = WideCharToMultiByte(0,0,(LPCWSTR)*puVar2,-1,local_8,_Size,(LPCSTR)0x0,(LPBOOL)0x0);
    if (iVar1 == 0) {
      _free(local_8);
      return -1;
    }
    iVar1 = ___crtsetenv(&local_8,0);
    if ((iVar1 < 0) && (local_8 != (LPSTR)0x0)) {
      _free(local_8);
      local_8 = (LPSTR)0x0;
    }
    puVar2 = puVar2 + 1;
    lpWideCharStr = (LPCWSTR)*puVar2;
  }
  return -1;
}



/* ===== 21135ed3  ___crtLCMapStringA  size=886 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 2003 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  UINT UVar8;
  LPCSTR lpSrcStr;
  int extraout_EAX;
  LPCSTR pCVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined4 uStackY_74;
  uint local_4c;
  LPCSTR local_2c;
  size_t local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_21141ea8;
  uStack_c = 0x21135edf;
  if (DAT_21156538 == 0) {
    uStackY_74 = 0x21135f00;
    iVar3 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_21156538 = 2;
      }
    }
    else {
      DAT_21156538 = 1;
    }
  }
  pcVar14 = (char *)_DwMapFlag;
  pCVar9 = _LpSrcStr;
  if (0 < (int)_LpSrcStr) {
    do {
      pCVar9 = pCVar9 + -1;
      if (*pcVar14 == '\0') goto LAB_21135f39;
      pcVar14 = pcVar14 + 1;
    } while (pCVar9 != (LPCSTR)0x0);
    pCVar9 = (LPCSTR)0xffffffff;
LAB_21135f39:
    _LpSrcStr = _LpSrcStr + (-1 - (int)pCVar9);
  }
  if ((DAT_21156538 != 2) && (DAT_21156538 != 0)) {
    if (DAT_21156538 == 1) {
      iVar3 = 0;
      bVar2 = false;
      bVar1 = false;
      if (_CchDest == 0) {
        _CchDest = DAT_211564bc;
      }
      uStackY_74 = 0x21135f99;
      iVar5 = MultiByteToWideChar(_CchDest,(uint)(_Code_page != 0) * 8 + 1,(LPCSTR)_DwMapFlag,
                                  (int)_LpSrcStr,(LPWSTR)0x0,0);
      if (iVar5 != 0) {
        puVar6 = (undefined1 *)(iVar5 * 2 + 3U & 0xfffffffc);
        iVar7 = -(int)puVar6;
        local_1c = &stack0xffffffa8 + iVar7;
        local_20 = &stack0xffffffa8 + iVar7;
        local_8 = (undefined *)0xffffffff;
        if (&stack0xffffffa8 == puVar6) {
          *(int *)(&stack0xffffffa4 + iVar7) = iVar5 * 2;
          *(undefined4 *)(&stack0xffffffa0 + iVar7) = 0x21135ff2;
          local_20 = _malloc(*(size_t *)(&stack0xffffffa4 + iVar7));
          if (local_20 == (undefined1 *)0x0) {
            return 0;
          }
          bVar2 = true;
        }
        *(int *)(&stack0xffffffa4 + iVar7) = iVar5;
        *(undefined1 **)(&stack0xffffffa0 + iVar7) = local_20;
        *(LPCSTR *)(&stack0xffffff9c + iVar7) = _LpSrcStr;
        *(DWORD *)(&stack0xffffff98 + iVar7) = _DwMapFlag;
        *(undefined4 *)(&stack0xffffff94 + iVar7) = 1;
        *(int *)(&stack0xffffff90 + iVar7) = _CchDest;
        puVar10 = (undefined1 *)((int)&uStackY_74 + iVar7);
        *(undefined4 *)((int)&uStackY_74 + iVar7) = 0x2113601a;
        iVar7 = MultiByteToWideChar(*(UINT *)(&stack0xffffff90 + iVar7),
                                    *(DWORD *)(&stack0xffffff94 + iVar7),
                                    *(LPCSTR *)(&stack0xffffff98 + iVar7),
                                    *(int *)(&stack0xffffff9c + iVar7),
                                    *(LPWSTR *)(&stack0xffffffa0 + iVar7),
                                    *(int *)(&stack0xffffffa4 + iVar7));
        puVar6 = puVar10;
        if (iVar7 != 0) {
          *(undefined4 *)(puVar10 + -4) = 0;
          *(undefined4 *)(puVar10 + -8) = 0;
          *(int *)(puVar10 + -0xc) = iVar5;
          *(undefined1 **)(puVar10 + -0x10) = local_20;
          *(LPCWSTR *)(puVar10 + -0x14) = _LocaleName;
          *(_locale_t *)(puVar10 + -0x18) = _Plocinfo;
          puVar11 = puVar10 + -0x1c;
          *(undefined4 *)(puVar10 + -0x1c) = 0x21136034;
          iVar3 = LCMapStringW(*(LCID *)(puVar10 + -0x18),*(DWORD *)(puVar10 + -0x14),
                               *(LPCWSTR *)(puVar10 + -0x10),*(int *)(puVar10 + -0xc),
                               *(LPWSTR *)(puVar10 + -8),*(int *)(puVar10 + -4));
          puVar6 = puVar11;
          if (iVar3 != 0) {
            if (((uint)_LocaleName & 0x400) == 0) {
              puVar6 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
              *(undefined4 *)(puVar11 + -4) = 0x21136089;
              iVar7 = -(int)puVar6;
              local_1c = puVar11 + iVar7;
              local_24 = puVar11 + iVar7;
              local_8 = (undefined *)0xffffffff;
              if (puVar11 == puVar6) {
                *(int *)(puVar11 + iVar7 + -4) = iVar3 * 2;
                *(undefined4 *)(puVar11 + iVar7 + -8) = 0x211360c0;
                local_24 = _malloc(*(size_t *)(puVar11 + iVar7 + -4));
                puVar6 = puVar11 + iVar7;
                if (local_24 == (undefined1 *)0x0) goto LAB_21136108;
                bVar1 = true;
              }
              *(int *)(puVar11 + iVar7 + -4) = iVar3;
              *(undefined1 **)(puVar11 + iVar7 + -8) = local_24;
              *(int *)(puVar11 + iVar7 + -0xc) = iVar5;
              *(undefined1 **)(puVar11 + iVar7 + -0x10) = local_20;
              *(LPCWSTR *)(puVar11 + iVar7 + -0x14) = _LocaleName;
              *(_locale_t *)(puVar11 + iVar7 + -0x18) = _Plocinfo;
              puVar13 = puVar11 + iVar7 + -0x1c;
              *(undefined4 *)(puVar11 + iVar7 + -0x1c) = 0x211360e3;
              iVar5 = LCMapStringW(*(LCID *)(puVar11 + iVar7 + -0x18),
                                   *(DWORD *)(puVar11 + iVar7 + -0x14),
                                   *(LPCWSTR *)(puVar11 + iVar7 + -0x10),
                                   *(int *)(puVar11 + iVar7 + -0xc),
                                   *(LPWSTR *)(puVar11 + iVar7 + -8),*(int *)(puVar11 + iVar7 + -4))
              ;
              puVar6 = puVar13;
              if (iVar5 != 0) {
                *(undefined4 *)(puVar13 + -4) = 0;
                *(undefined4 *)(puVar13 + -8) = 0;
                if (_LpDestStr == (LPSTR)0x0) {
                  *(undefined4 *)(puVar13 + -0xc) = 0;
                  *(undefined4 *)(puVar13 + -0x10) = 0;
                }
                else {
                  *(LPSTR *)(puVar13 + -0xc) = _LpDestStr;
                  *(int *)(puVar13 + -0x10) = _CchSrc;
                }
                *(int *)(puVar13 + -0x14) = iVar3;
                *(undefined1 **)(puVar13 + -0x18) = local_24;
                *(undefined4 *)(puVar13 + -0x1c) = 0;
                *(int *)(puVar13 + -0x20) = _CchDest;
                puVar6 = puVar13 + -0x24;
                *(undefined4 *)(puVar13 + -0x24) = 0x21136106;
                iVar3 = WideCharToMultiByte(*(UINT *)(puVar13 + -0x20),*(DWORD *)(puVar13 + -0x1c),
                                            *(LPCWSTR *)(puVar13 + -0x18),*(int *)(puVar13 + -0x14),
                                            *(LPSTR *)(puVar13 + -0x10),*(int *)(puVar13 + -0xc),
                                            *(LPCSTR *)(puVar13 + -8),*(LPBOOL *)(puVar13 + -4));
              }
            }
            else if ((_LpDestStr != (LPSTR)0x0) && (iVar3 <= (int)_LpDestStr)) {
              *(LPSTR *)(puVar11 + -4) = _LpDestStr;
              *(int *)(puVar11 + -8) = _CchSrc;
              *(int *)(puVar11 + -0xc) = iVar5;
              *(undefined1 **)(puVar11 + -0x10) = local_20;
              *(LPCWSTR *)(puVar11 + -0x14) = _LocaleName;
              *(_locale_t *)(puVar11 + -0x18) = _Plocinfo;
              puVar12 = puVar11 + -0x1c;
              *(undefined4 *)(puVar11 + -0x1c) = 0x2113606f;
              LCMapStringW(*(LCID *)(puVar11 + -0x18),*(DWORD *)(puVar11 + -0x14),
                           *(LPCWSTR *)(puVar11 + -0x10),*(int *)(puVar11 + -0xc),
                           *(LPWSTR *)(puVar11 + -8),*(int *)(puVar11 + -4));
              puVar6 = puVar12;
            }
          }
        }
LAB_21136108:
        if (bVar1) {
          *(undefined1 **)(puVar6 + -4) = local_24;
          *(undefined4 *)(puVar6 + -8) = 0x21136115;
          _free(*(void **)(puVar6 + -4));
        }
        if (bVar2) {
          *(undefined1 **)(puVar6 + -4) = local_20;
          *(undefined4 *)(puVar6 + -8) = 0x21136123;
          _free(*(void **)(puVar6 + -4));
          return iVar3;
        }
        return iVar3;
      }
    }
    return 0;
  }
  local_2c = (LPCSTR)0x0;
  pcVar14 = (char *)0x0;
  bVar1 = false;
  if (_Plocinfo == (_locale_t)0x0) {
    _Plocinfo = DAT_211564ac;
  }
  if (_CchDest == 0) {
    _CchDest = DAT_211564bc;
  }
  UVar8 = ___ansicp((LCID)_Plocinfo);
  if (UVar8 == 0xffffffff) {
    return 0;
  }
  if (UVar8 == _CchDest) {
    uStackY_74 = 0x21136274;
    local_4c = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                            (LPSTR)_CchSrc,(int)_LpDestStr);
    goto LAB_21136276;
  }
  uStackY_74 = 0x21136180;
  ___convertcp(_CchDest,UVar8,(char *)_DwMapFlag,(size_t *)&_LpSrcStr,(LPSTR)0x0,0);
  if (lpSrcStr == (LPCSTR)0x0) {
    return 0;
  }
  uStackY_74 = 0x2113619c;
  local_28 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,lpSrcStr,(int)_LpSrcStr,(LPSTR)0x0,0);
  if (local_28 != 0) {
    local_8 = (undefined *)0x0;
    local_1c = &stack0xffffffa8;
    pcVar14 = &stack0xffffffa8;
    _memset(&stack0xffffffa8,0,local_28);
    local_8 = (undefined *)0xffffffff;
    if (&stack0x00000000 == (undefined1 *)0x58) {
      pcVar14 = _malloc(local_28);
      if (pcVar14 != (char *)0x0) {
        _memset(pcVar14,0,local_28);
        bVar1 = true;
        goto LAB_21136207;
      }
    }
    else {
LAB_21136207:
      uStackY_74 = 0x2113621d;
      local_28 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,lpSrcStr,(int)_LpSrcStr,pcVar14,
                              local_28);
      if (local_28 != 0) {
        uStackY_74 = 0x2113623e;
        ___convertcp(UVar8,_CchDest,pcVar14,&local_28,(LPSTR)_CchSrc,(int)_LpDestStr);
        local_4c = (uint)(extraout_EAX != 0);
        goto LAB_2113624e;
      }
    }
    local_4c = 0;
  }
LAB_2113624e:
  local_2c = lpSrcStr;
  if (bVar1) {
    _free(pcVar14);
  }
LAB_21136276:
  if (local_2c != (LPCSTR)0x0) {
    _free(local_2c);
    return local_4c;
  }
  return local_4c;
}



/* ===== 2113628f  ___crtGetStringTypeA  size=421 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 2003 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  int iVar1;
  bool bVar2;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  LPWORD pWVar8;
  void *extraout_EAX;
  LCID Locale;
  undefined1 *puVar9;
  void *_Memory;
  LPWORD pWVar10;
  undefined4 uStackY_58;
  BOOL local_28;
  WORD local_20 [2];
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_21141ed0;
  uStack_c = 0x2113629b;
  _Memory = (void *)0x0;
  if (DAT_2115653c == 0) {
    BVar3 = GetStringTypeW(1,L"",1,local_20);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_2115653c = 2;
      }
    }
    else {
      DAT_2115653c = 1;
    }
  }
  if ((DAT_2115653c == 2) || (DAT_2115653c == 0)) {
    Locale = _Code_page;
    if (_Code_page == 0) {
      Locale = DAT_211564ac;
    }
    pWVar10 = _LpCharType;
    if (_LpCharType == (LPWORD)0x0) {
      pWVar10 = DAT_211564bc;
    }
    pWVar8 = (LPWORD)___ansicp(Locale);
    if (pWVar8 != (LPWORD)0xffffffff) {
      if (pWVar8 != pWVar10) {
        uStackY_58 = 0x21136412;
        ___convertcp((UINT)pWVar10,(UINT)pWVar8,(char *)_DWInfoType,(size_t *)&_LpSrcStr,(LPSTR)0x0,
                     0);
        _Memory = extraout_EAX;
        _DWInfoType = (DWORD)extraout_EAX;
        if (extraout_EAX == (void *)0x0) {
          return 0;
        }
      }
      BVar3 = GetStringTypeA(Locale,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                             (LPWORD)_CchSrc);
      if (_Memory != (void *)0x0) {
        _free(_Memory);
        return BVar3;
      }
      return BVar3;
    }
  }
  else if (DAT_2115653c == 1) {
    local_28 = 0;
    bVar2 = false;
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = DAT_211564bc;
    }
    uStackY_58 = 0x2113632d;
    iVar5 = MultiByteToWideChar((UINT)_LpCharType,(uint)(_BError != 0) * 8 + 1,(LPCSTR)_DWInfoType,
                                (int)_LpSrcStr,(LPWSTR)0x0,0);
    if (iVar5 != 0) {
      local_8 = (undefined *)0x0;
      puVar6 = (undefined1 *)(iVar5 * 2 + 3U & 0xfffffffc);
      iVar1 = -(int)puVar6;
      puVar7 = &stack0xffffffc4 + iVar1;
      local_1c = &stack0xffffffc4 + iVar1;
      *(int *)((int)local_20 + iVar1 + -0x20) = iVar5 * 2;
      *(undefined4 *)(&stack0xffffffbc + iVar1) = 0;
      *(undefined1 **)(&stack0xffffffb8 + iVar1) = &stack0xffffffc4 + iVar1;
      *(undefined4 *)(&stack0xffffffb4 + iVar1) = 0x2113635f;
      _memset(*(void **)(&stack0xffffffb8 + iVar1),*(int *)(&stack0xffffffbc + iVar1),
              *(size_t *)((int)local_20 + iVar1 + -0x20));
      local_8 = (undefined *)0xffffffff;
      if (&stack0xffffffc4 == puVar6) {
        *(int *)((int)local_20 + iVar1 + -0x20) = iVar5;
        *(undefined4 *)(&stack0xffffffbc + iVar1) = 2;
        *(undefined4 *)(&stack0xffffffb8 + iVar1) = 0x21136389;
        puVar7 = _calloc(*(size_t *)(&stack0xffffffbc + iVar1),
                         *(size_t *)((int)local_20 + iVar1 + -0x20));
        if (puVar7 == (void *)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      *(int *)((int)local_20 + iVar1 + -0x20) = iVar5;
      *(undefined1 **)(&stack0xffffffbc + iVar1) = puVar7;
      *(LPCSTR *)(&stack0xffffffb8 + iVar1) = _LpSrcStr;
      *(DWORD *)(&stack0xffffffb4 + iVar1) = _DWInfoType;
      *(undefined4 *)(&stack0xffffffb0 + iVar1) = 1;
      *(LPWORD *)(&stack0xffffffac + iVar1) = _LpCharType;
      puVar9 = (undefined1 *)((int)&uStackY_58 + iVar1);
      *(undefined4 *)((int)&uStackY_58 + iVar1) = 0x211363ab;
      iVar5 = MultiByteToWideChar(*(UINT *)(&stack0xffffffac + iVar1),
                                  *(DWORD *)(&stack0xffffffb0 + iVar1),
                                  *(LPCSTR *)(&stack0xffffffb4 + iVar1),
                                  *(int *)(&stack0xffffffb8 + iVar1),
                                  *(LPWSTR *)(&stack0xffffffbc + iVar1),
                                  *(int *)((int)local_20 + iVar1 + -0x20));
      puVar6 = puVar9;
      if (iVar5 != 0) {
        *(int *)(puVar9 + -4) = _CchSrc;
        *(int *)(puVar9 + -8) = iVar5;
        *(undefined1 **)(puVar9 + -0xc) = puVar7;
        *(_locale_t *)(puVar9 + -0x10) = _Plocinfo;
        puVar6 = puVar9 + -0x14;
        *(undefined4 *)(puVar9 + -0x14) = 0x211363bd;
        local_28 = GetStringTypeW(*(DWORD *)(puVar9 + -0x10),*(LPCWSTR *)(puVar9 + -0xc),
                                  *(int *)(puVar9 + -8),*(LPWORD *)(puVar9 + -4));
      }
      if (bVar2) {
        *(undefined1 **)(puVar6 + -4) = puVar7;
        *(undefined4 *)(puVar6 + -8) = 0x211363cc;
        _free(*(void **)(puVar6 + -4));
        return local_28;
      }
      return local_28;
    }
  }
  return 0;
}



/* ===== 21136450  _memset  size=96 ===== */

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



/* ===== 211364b0  __setmode  size=130 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setmode
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmode(int _FileHandle,int _Mode)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  if ((uint)_FileHandle < DAT_2115bfcc) {
    iVar3 = (_FileHandle & 0x1fU) * 8;
    piVar1 = &DAT_2115bfe0 + (_FileHandle >> 5);
    uVar4 = (uint)*(char *)(*piVar1 + 4 + iVar3);
    if ((uVar4 & 1) != 0) {
      if (_Mode == 0x8000) {
        pbVar2 = (byte *)(*piVar1 + 4 + iVar3);
        *pbVar2 = *pbVar2 & 0x7f;
      }
      else {
        if (_Mode != 0x4000) {
          _DAT_21156250 = 0x16;
          return -1;
        }
        pbVar2 = (byte *)(*piVar1 + 4 + iVar3);
        *pbVar2 = *pbVar2 | 0x80;
      }
      return (-(uint)((uVar4 & 0x80) != 0) & 0xffffc000) + 0x8000;
    }
  }
  _DAT_21156250 = 9;
  return -1;
}



/* ===== 21136532  __isctype  size=126 ===== */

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
    _C._2_2_ = *(ushort *)(PTR_DAT_211555c8 + _C * 2);
  }
  else {
    local_8._2_2_ = (undefined2)((uint)in_ECX >> 0x10);
    if ((PTR_DAT_211555c8[(_C >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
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
                      ((_locale_t)0x1,(DWORD)&local_8,_LpSrcStr,(int)&_C + 2,DAT_211564bc,
                       DAT_211564ac,1);
    if (BVar2 == 0) {
      return 0;
    }
  }
  return (uint)_C._2_2_ & _Type;
}



/* ===== 211365b0  _strncnt  size=28 ===== */

/* Library Function - Single Match
    _strncnt
   
   Library: Visual Studio 2003 Release */

size_t __cdecl _strncnt(char *_String,size_t _Cnt)

{
  char *pcVar1;
  char *in_EAX;
  
  pcVar1 = _String;
  for (; (pcVar1 != (char *)0x0 && (*in_EAX != '\0')); in_EAX = in_EAX + 1) {
    pcVar1 = pcVar1 + -1;
  }
  return (size_t)(_String + (-1 - (int)(pcVar1 + -1)));
}



/* ===== 211365cc  ___crtCompareStringA  size=848 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    ___crtCompareStringA
   
   Library: Visual Studio 2003 Release */

int __cdecl
___crtCompareStringA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwCmpFlags,LPCSTR _LpString1,
          int _CchCount1,LPCSTR _LpString2,int _CchCount2,int _Code_page)

{
  bool bVar1;
  bool bVar2;
  void *pvVar3;
  int iVar4;
  DWORD DVar5;
  BOOL BVar6;
  BYTE *pBVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  UINT UVar14;
  void *_Memory;
  void *extraout_EAX;
  UINT UVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  size_t unaff_EDI;
  void *_Memory_00;
  undefined4 uStackY_7c;
  int local_44;
  void *local_3c;
  _cpinfo local_34;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_21141ee0;
  uStack_c = 0x211365d8;
  local_20 = DAT_211555d0;
  _Memory_00 = (void *)0x0;
  if (DAT_21156540 == 0) {
    uStackY_7c = 0x211365fe;
    iVar4 = CompareStringW(0,0,L"",1,L"",1);
    if (iVar4 == 0) {
      DVar5 = GetLastError();
      if (DVar5 == 0x78) {
        DAT_21156540 = 2;
      }
    }
    else {
      DAT_21156540 = 1;
    }
  }
  if (0 < (int)_LpString1) {
    _LpString1 = (LPCSTR)_strncnt(_LpString1,unaff_EDI);
  }
  if (0 < (int)_LpString2) {
    _LpString2 = (LPCSTR)_strncnt(_LpString2,unaff_EDI);
  }
  if ((DAT_21156540 == 2) || (DAT_21156540 == 0)) {
    local_3c = (void *)0x0;
    if (_Plocinfo == (_locale_t)0x0) {
      _Plocinfo = DAT_211564ac;
    }
    UVar15 = _CchCount2;
    if (_CchCount2 == 0) {
      UVar15 = DAT_211564bc;
    }
    UVar14 = ___ansicp((LCID)_Plocinfo);
    if (UVar14 != 0xffffffff) {
      pvVar3 = (void *)_CchCount1;
      if (UVar14 == UVar15) {
LAB_2113690f:
        _CchCount1 = (int)pvVar3;
        uStackY_7c = 0x21136927;
        iVar4 = CompareStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(PCNZCH)_DwCmpFlags,
                               (int)_LpString1,(PCNZCH)_CchCount1,(int)_LpString2);
        if (_Memory_00 != (void *)0x0) {
          _free(_Memory_00);
          _free(local_3c);
          return iVar4;
        }
        return iVar4;
      }
      uStackY_7c = 0x211368d8;
      ___convertcp(UVar15,UVar14,(char *)_DwCmpFlags,(size_t *)&_LpString1,(LPSTR)0x0,0);
      if (_Memory != (void *)0x0) {
        uStackY_7c = 0x211368f3;
        ___convertcp(UVar15,UVar14,(char *)_CchCount1,(size_t *)&_LpString2,(LPSTR)0x0,0);
        _Memory_00 = _Memory;
        _DwCmpFlags = (DWORD)_Memory;
        pvVar3 = extraout_EAX;
        local_3c = extraout_EAX;
        if (extraout_EAX != (void *)0x0) goto LAB_2113690f;
        _free(_Memory);
      }
    }
  }
  else if (DAT_21156540 == 1) {
    bVar2 = false;
    bVar1 = false;
    local_44 = 0;
    if (_CchCount2 == 0) {
      _CchCount2 = DAT_211564bc;
    }
    if ((_LpString1 == (LPCSTR)0x0) || (_LpString2 == (LPCSTR)0x0)) {
      if (_LpString1 == _LpString2) {
        return 2;
      }
      if (1 < (int)_LpString2) {
        return 1;
      }
      if (1 < (int)_LpString1) {
        return 3;
      }
      BVar6 = GetCPInfo(_CchCount2,&local_34);
      if (BVar6 == 0) {
        return 0;
      }
      if (0 < (int)_LpString1) {
        if (local_34.MaxCharSize < 2) {
          return 3;
        }
        pBVar7 = local_34.LeadByte;
        while( true ) {
          if (local_34.LeadByte[0] == 0) {
            return 3;
          }
          if (pBVar7[1] == 0) break;
          if ((*pBVar7 <= *(byte *)_DwCmpFlags) && (*(byte *)_DwCmpFlags <= pBVar7[1])) {
            return 2;
          }
          pBVar7 = pBVar7 + 2;
          local_34.LeadByte[0] = *pBVar7;
        }
        return 3;
      }
      if (0 < (int)_LpString2) {
        if (local_34.MaxCharSize < 2) {
          return 1;
        }
        pBVar7 = local_34.LeadByte;
        if (local_34.LeadByte[0] != 0) {
          while( true ) {
            if (pBVar7[1] == 0) {
              return 1;
            }
            if ((*pBVar7 <= *(byte *)_CchCount1) && (*(byte *)_CchCount1 <= pBVar7[1])) break;
            pBVar7 = pBVar7 + 2;
            if (*pBVar7 == 0) {
              return 1;
            }
          }
          return 2;
        }
        return 1;
      }
    }
    uStackY_7c = 0x21136748;
    iVar4 = MultiByteToWideChar(_CchCount2,9,(LPCSTR)_DwCmpFlags,(int)_LpString1,(LPWSTR)0x0,0);
    if (iVar4 != 0) {
      puVar8 = (undefined1 *)(iVar4 * 2 + 3U & 0xfffffffc);
      iVar10 = -(int)puVar8;
      puVar9 = &stack0xffffffa0 + iVar10;
      local_1c = &stack0xffffffa0 + iVar10;
      local_8 = (undefined *)0xffffffff;
      if (&stack0xffffffa0 == puVar8) {
        *(int *)(&stack0xffffff9c + iVar10) = iVar4 * 2;
        *(undefined4 *)(&stack0xffffff98 + iVar10) = 0x211367a0;
        puVar9 = _malloc(*(size_t *)(&stack0xffffff9c + iVar10));
        if (puVar9 == (undefined1 *)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      *(int *)(&stack0xffffff9c + iVar10) = iVar4;
      *(undefined1 **)(&stack0xffffff98 + iVar10) = puVar9;
      *(LPCSTR *)(&stack0xffffff94 + iVar10) = _LpString1;
      *(DWORD *)(&stack0xffffff90 + iVar10) = _DwCmpFlags;
      *(undefined4 *)(&stack0xffffff8c + iVar10) = 1;
      *(int *)(&stack0xffffff88 + iVar10) = _CchCount2;
      puVar16 = (undefined1 *)((int)&uStackY_7c + iVar10);
      *(undefined4 *)((int)&uStackY_7c + iVar10) = 0x211367c1;
      iVar10 = MultiByteToWideChar(*(UINT *)(&stack0xffffff88 + iVar10),
                                   *(DWORD *)(&stack0xffffff8c + iVar10),
                                   *(LPCSTR *)(&stack0xffffff90 + iVar10),
                                   *(int *)(&stack0xffffff94 + iVar10),
                                   *(LPWSTR *)(&stack0xffffff98 + iVar10),
                                   *(int *)(&stack0xffffff9c + iVar10));
      puVar8 = puVar16;
      if (iVar10 != 0) {
        *(undefined4 *)(puVar16 + -4) = 0;
        *(undefined4 *)(puVar16 + -8) = 0;
        *(LPCSTR *)(puVar16 + -0xc) = _LpString2;
        *(int *)(puVar16 + -0x10) = _CchCount1;
        *(undefined4 *)(puVar16 + -0x14) = 9;
        *(int *)(puVar16 + -0x18) = _CchCount2;
        puVar17 = puVar16 + -0x1c;
        *(undefined4 *)(puVar16 + -0x1c) = 0x211367de;
        iVar10 = MultiByteToWideChar(*(UINT *)(puVar16 + -0x18),*(DWORD *)(puVar16 + -0x14),
                                     *(LPCSTR *)(puVar16 + -0x10),*(int *)(puVar16 + -0xc),
                                     *(LPWSTR *)(puVar16 + -8),*(int *)(puVar16 + -4));
        puVar8 = puVar17;
        if (iVar10 != 0) {
          puVar11 = (undefined1 *)(iVar10 * 2 + 3U & 0xfffffffc);
          *(undefined4 *)(puVar17 + -4) = 0x21136800;
          iVar13 = -(int)puVar11;
          puVar12 = puVar17 + iVar13;
          puVar8 = puVar17 + iVar13;
          local_1c = puVar17 + iVar13;
          local_8 = (undefined *)0xffffffff;
          if (puVar17 == puVar11) {
            sRamfffffffc = iVar10 * 2;
            uRamfffffff8 = 0x21136833;
            puVar12 = _malloc(sRamfffffffc);
            if (puVar12 == (undefined1 *)0x0) goto LAB_2113687a;
            bVar1 = true;
          }
          *(int *)(puVar17 + iVar13 + -4) = iVar10;
          *(undefined1 **)(puVar17 + iVar13 + -8) = puVar12;
          *(LPCSTR *)(puVar17 + iVar13 + -0xc) = _LpString2;
          *(int *)(puVar17 + iVar13 + -0x10) = _CchCount1;
          *(undefined4 *)(puVar17 + iVar13 + -0x14) = 1;
          *(int *)(puVar17 + iVar13 + -0x18) = _CchCount2;
          puVar18 = puVar17 + iVar13 + -0x1c;
          *(undefined4 *)(puVar17 + iVar13 + -0x1c) = 0x21136854;
          iVar13 = MultiByteToWideChar(*(UINT *)(puVar17 + iVar13 + -0x18),
                                       *(DWORD *)(puVar17 + iVar13 + -0x14),
                                       *(LPCSTR *)(puVar17 + iVar13 + -0x10),
                                       *(int *)(puVar17 + iVar13 + -0xc),
                                       *(LPWSTR *)(puVar17 + iVar13 + -8),
                                       *(int *)(puVar17 + iVar13 + -4));
          puVar8 = puVar18;
          if (iVar13 != 0) {
            *(int *)(puVar18 + -4) = iVar10;
            *(undefined1 **)(puVar18 + -8) = puVar12;
            *(int *)(puVar18 + -0xc) = iVar4;
            *(undefined1 **)(puVar18 + -0x10) = puVar9;
            *(LPCWSTR *)(puVar18 + -0x14) = _LocaleName;
            *(_locale_t *)(puVar18 + -0x18) = _Plocinfo;
            puVar8 = puVar18 + -0x1c;
            *(undefined4 *)(puVar18 + -0x1c) = 0x2113686a;
            local_44 = CompareStringW(*(LCID *)(puVar18 + -0x18),*(DWORD *)(puVar18 + -0x14),
                                      *(PCNZWCH *)(puVar18 + -0x10),*(int *)(puVar18 + -0xc),
                                      *(PCNZWCH *)(puVar18 + -8),*(int *)(puVar18 + -4));
          }
          if (bVar1) {
            *(undefined1 **)(puVar8 + -4) = puVar12;
            *(undefined4 *)(puVar8 + -8) = 0x21136879;
            _free(*(void **)(puVar8 + -4));
          }
        }
      }
LAB_2113687a:
      if (bVar2) {
        *(undefined1 **)(puVar8 + -4) = puVar9;
        *(undefined4 *)(puVar8 + -8) = 0x21136888;
        _free(*(void **)(puVar8 + -4));
        return local_44;
      }
      return local_44;
    }
  }
  return 0;
}



/* ===== 21136950  findenv  size=77 ===== */

/* Library Function - Single Match
    _findenv
   
   Library: Visual Studio 2003 Release */

int __cdecl findenv(uchar *param_1)

{
  int iVar1;
  int *piVar2;
  size_t unaff_EDI;
  
  piVar2 = DAT_2115627c;
  while( true ) {
    if ((uchar *)*piVar2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_2115627c >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,unaff_EDI);
    if ((iVar1 == 0) &&
       ((*(char *)(unaff_EDI + *piVar2) == '=' || (*(char *)(unaff_EDI + *piVar2) == '\0')))) break;
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_2115627c >> 2;
}



/* ===== 2113699d  copy_environ  size=97 ===== */

/* Library Function - Single Match
    _copy_environ
   
   Library: Visual Studio 2003 Release */

undefined4 * __cdecl copy_environ(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int *unaff_EDI;
  
  iVar5 = 0;
  if (unaff_EDI != (int *)0x0) {
    iVar1 = *unaff_EDI;
    piVar2 = unaff_EDI;
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      iVar5 = iVar5 + 1;
      iVar1 = *piVar2;
    }
    puVar3 = _malloc(iVar5 * 4 + 4);
    if (puVar3 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    pcVar4 = (char *)*unaff_EDI;
    puVar6 = puVar3;
    while (pcVar4 != (char *)0x0) {
      pcVar4 = __strdup(pcVar4);
      *puVar6 = pcVar4;
      puVar6 = puVar6 + 1;
      unaff_EDI = unaff_EDI + 1;
      pcVar4 = (char *)*unaff_EDI;
    }
    *puVar6 = 0;
    return puVar3;
  }
  return (undefined4 *)0x0;
}



/* ===== 211369fe  ___crtsetenv  size=469 ===== */

/* Library Function - Single Match
    ___crtsetenv
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtsetenv(char **_POption,int _Primary)

{
  uint *_Str;
  uint *puVar1;
  int iVar2;
  int *piVar3;
  size_t sVar4;
  uint *lpName;
  undefined1 *puVar5;
  BOOL BVar6;
  bool bVar7;
  int local_14;
  
  local_14 = 0;
  if (_POption == (char **)0x0) {
    return -1;
  }
  _Str = (uint *)*_POption;
  if (_Str == (uint *)0x0) {
    return -1;
  }
  puVar1 = FUN_21136eed(_Str,0x3d);
  if (puVar1 == (uint *)0x0) {
    return -1;
  }
  if (_Str == puVar1) {
    return -1;
  }
  bVar7 = *(char *)((int)puVar1 + 1) == '\0';
  if (DAT_2115627c == DAT_21156280) {
    DAT_2115627c = copy_environ();
  }
  if (DAT_2115627c == (int *)0x0) {
    if ((_Primary != 0) && (DAT_21156284 != (undefined4 *)0x0)) {
      iVar2 = ___wtomb_environ();
      if (iVar2 != 0) {
        return -1;
      }
      goto LAB_21136ab3;
    }
    if (!bVar7) {
      DAT_2115627c = _malloc(4);
      if (DAT_2115627c == (int *)0x0) {
        return -1;
      }
      *DAT_2115627c = 0;
      if (DAT_21156284 == (undefined4 *)0x0) {
        DAT_21156284 = _malloc(4);
        if (DAT_21156284 == (undefined4 *)0x0) {
          return -1;
        }
        *DAT_21156284 = 0;
      }
      goto LAB_21136ab3;
    }
LAB_21136a81:
    local_14 = 0;
  }
  else {
LAB_21136ab3:
    piVar3 = DAT_2115627c;
    iVar2 = findenv((uchar *)_Str);
    if ((iVar2 < 0) || (*piVar3 == 0)) {
      if (bVar7) {
        _free(_Str);
        *_POption = (char *)0x0;
        goto LAB_21136a81;
      }
      if (iVar2 < 0) {
        iVar2 = -iVar2;
      }
      piVar3 = _realloc(DAT_2115627c,iVar2 * 4 + 8);
      if (piVar3 == (int *)0x0) {
        return -1;
      }
      piVar3[iVar2] = (int)_Str;
      (piVar3 + iVar2)[1] = 0;
      *_POption = (char *)0x0;
LAB_21136b50:
      DAT_2115627c = piVar3;
    }
    else {
      piVar3 = piVar3 + iVar2;
      _free((void *)*piVar3);
      if (bVar7) {
        for (; *piVar3 != 0; piVar3 = piVar3 + 1) {
          *piVar3 = piVar3[1];
          iVar2 = iVar2 + 1;
        }
        piVar3 = _realloc(DAT_2115627c,iVar2 << 2);
        if (piVar3 != (int *)0x0) goto LAB_21136b50;
      }
      else {
        *piVar3 = (int)_Str;
        *_POption = (char *)0x0;
      }
    }
    if (_Primary != 0) {
      sVar4 = _strlen((char *)_Str);
      lpName = _malloc(sVar4 + 2);
      if (lpName != (uint *)0x0) {
        FUN_21133b10(lpName,_Str);
        puVar5 = (undefined1 *)(((int)lpName - (int)_Str) + (int)puVar1);
        *puVar5 = 0;
        BVar6 = SetEnvironmentVariableA((LPCSTR)lpName,(LPCSTR)(~-(uint)bVar7 & (uint)(puVar5 + 1)))
        ;
        if (BVar6 == 0) {
          local_14 = -1;
        }
        _free(lpName);
      }
    }
    if (bVar7) {
      _free(_Str);
    }
  }
  return local_14;
}



/* ===== 21136bd3  ___ansicp  size=67 ===== */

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
  
  local_8 = DAT_211555d0;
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



/* ===== 21136c16  ___convertcp  size=434 ===== */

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
  
  local_8 = &DAT_21141ef8;
  uStack_c = 0x21136c22;
  local_20 = DAT_211555d0;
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



/* ===== 21136ddf  __resetstkoflw  size=227 ===== */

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
  
  uStack_60 = 0x21136df0;
  SVar1 = VirtualQuery(&uStack_60,&local_2c,0x1c);
  if (SVar1 != 0) {
    GetSystemInfo(&local_50);
    pvVar4 = (LPCVOID)((~(local_50.dwPageSize - 1) & (uint)&uStack_60) - local_50.dwPageSize);
    pvVar3 = (LPCVOID)(((-(uint)(DAT_2115625c != 1) & 0xfffffff1) + 0x11) * local_50.dwPageSize +
                      (int)local_2c.AllocationBase);
    local_c = local_50.dwPageSize;
    if (pvVar3 <= pvVar4) {
      local_8 = pvVar4;
      if (DAT_2115625c != 1) {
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
      BVar2 = VirtualProtect(local_8,local_c,(-(uint)(DAT_2115625c != 1) & 0x103) + 1,&local_10);
      return BVar2;
    }
  }
  return 0;
}



/* ===== 21136ec2  __strdup  size=43 ===== */

/* Library Function - Single Match
    __strdup
   
   Library: Visual Studio 2003 Release */

char * __cdecl __strdup(char *_Src)

{
  size_t sVar1;
  uint *puVar2;
  
  if (_Src != (char *)0x0) {
    sVar1 = _strlen(_Src);
    puVar2 = _malloc(sVar1 + 1);
    if (puVar2 != (uint *)0x0) {
      puVar2 = FUN_21133b10(puVar2,(uint *)_Src);
      return (char *)puVar2;
    }
  }
  return (char *)0x0;
}



/* ===== 21136eed  FUN_21136eed  size=298 ===== */

uint * __cdecl FUN_21136eed(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  
  if (DAT_2115ad78 == 0) {
    while (((uint)param_1 & 3) != 0) {
      uVar2 = *param_1;
      if ((char)uVar2 == (char)param_2) {
        return param_1;
      }
      param_1 = (uint *)((int)param_1 + 1);
      if ((char)uVar2 == '\0') {
        return (uint *)0x0;
      }
    }
    while( true ) {
      while( true ) {
        uVar2 = *param_1;
        uVar7 = uVar2 ^ CONCAT22(CONCAT11((char)param_2,(char)param_2),
                                 CONCAT11((char)param_2,(char)param_2));
        uVar5 = uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff;
        puVar6 = param_1 + 1;
        if (((uVar7 ^ 0xffffffff ^ uVar7 + 0x7efefeff) & 0x81010100) != 0) break;
        param_1 = puVar6;
        if ((uVar5 & 0x81010100) != 0) {
          if ((uVar5 & 0x1010100) != 0) {
            return (uint *)0x0;
          }
          if ((uVar2 + 0x7efefeff & 0x80000000) == 0) {
            return (uint *)0x0;
          }
        }
      }
      uVar2 = *param_1;
      if ((char)uVar2 == (char)param_2) {
        return param_1;
      }
      if ((char)uVar2 == '\0') {
        return (uint *)0x0;
      }
      cVar3 = (char)(uVar2 >> 8);
      if (cVar3 == (char)param_2) {
        return (uint *)((int)param_1 + 1);
      }
      if (cVar3 == '\0') {
        return (uint *)0x0;
      }
      cVar3 = (char)(uVar2 >> 0x10);
      if (cVar3 == (char)param_2) {
        return (uint *)((int)param_1 + 2);
      }
      if (cVar3 == '\0') break;
      cVar3 = (char)(uVar2 >> 0x18);
      if (cVar3 == (char)param_2) {
        return (uint *)((int)param_1 + 3);
      }
      param_1 = puVar6;
      if (cVar3 == '\0') {
        return (uint *)0x0;
      }
    }
    return (uint *)0x0;
  }
  while( true ) {
    uVar4 = (ushort)(byte)*param_1;
    if (uVar4 == 0) break;
    if ((*(byte *)((int)&DAT_2115ad80 + uVar4 + 1) & 4) == 0) {
      puVar6 = param_1;
      if (param_2 == uVar4) break;
    }
    else {
      bVar1 = *(byte *)((int)param_1 + 1);
      if (bVar1 == 0) {
        return (uint *)0x0;
      }
      puVar6 = (uint *)((int)param_1 + 1);
      if (param_2 == CONCAT11((byte)*param_1,bVar1)) {
        return param_1;
      }
    }
    param_1 = (uint *)((int)puVar6 + 1);
  }
  return (uint *)(~-(uint)(param_2 != uVar4) & (uint)param_1);
}



/* ===== 2113702e  RtlUnwind  size=6 ===== */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x2113702e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ===== 21137035  FUN_21137035  size=56 ===== */

void FUN_21137035(void)

{
  PTR___fptrap_211555b0 = __cfltcvt;
  PTR___fptrap_211555b4 = &LAB_2113749f;
  PTR___fptrap_211555b8 = __fassign;
  PTR___fptrap_211555bc = __forcdecpt;
  PTR___fptrap_211555c0 = &LAB_211374ea;
  PTR___fptrap_211555c4 = __cfltcvt;
  return;
}



/* ===== 2113706d  __fpmath  size=30 ===== */

/* Library Function - Single Match
    __fpmath
   
   Library: Visual Studio 2003 Release */

void __cdecl __fpmath(int param_1)

{
  FUN_21137035();
  DAT_2115ad2c = __ms_p5_mp_test_fdiv();
  if (param_1 != 0) {
    __setdefaultprecision();
  }
  return;
}



/* ===== 21137090  __alldiv  size=170 ===== */

/* Library Function - Single Match
    __alldiv
   
   Library: Visual Studio */

undefined8 __alldiv(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar7 = param_1;
  uVar3 = param_3;
  uVar5 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar6 = uVar5 >> 1;
      uVar7 = (uint)(CONCAT14((uVar5 & 1) != 0,uVar7) >> 1);
      uVar5 = uVar6;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar6,uVar7) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ===== 21137180  FUN_21137180  size=84 ===== */

void FUN_21137180(void)

{
  ushort in_FPUControlWord;
  float10 in_ST0;
  float10 in_ST1;
  
  if ((DAT_2115ad6c != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    FUN_211379b0();
    return;
  }
  FUN_211371dd(SUB84((double)in_ST1,0),(uint)((ulonglong)(double)in_ST1 >> 0x20),
               SUB84((double)in_ST0,0),(uint)((ulonglong)(double)in_ST0 >> 0x20));
  return;
}



/* ===== 211371dd  FUN_211371dd : DECOMPILE FAILED ===== */

/* ===== 211373a2  FUN_211373a2  size=40 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_211373a2(void)

{
  float10 in_ST0;
  
  if (ROUND(in_ST0) == in_ST0) {
    return;
  }
  return;
}



/* ===== 211373cc  __setjmp3  size=123 ===== */

/* Library Function - Single Match
    __setjmp3
   
   Library: Visual Studio */

undefined4 __cdecl __setjmp3(undefined4 *param_1,int param_2,void *param_3,undefined4 param_4)

{
  void *pvVar1;
  uint uVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 *puVar3;
  undefined4 unaff_EDI;
  undefined4 *puVar4;
  undefined4 unaff_retaddr;
  
  *param_1 = unaff_EBP;
  param_1[1] = unaff_EBX;
  param_1[2] = unaff_EDI;
  param_1[3] = unaff_ESI;
  param_1[4] = register0x00000010;
  param_1[5] = unaff_retaddr;
  param_1[8] = 0x56433230;
  param_1[9] = 0;
  pvVar1 = ExceptionList;
  param_1[6] = ExceptionList;
  if (pvVar1 == (void *)0xffffffff) {
    param_1[7] = 0xffffffff;
  }
  else if ((param_2 == 0) || (param_1[9] = param_3, pvVar1 = param_3, param_2 == 1)) {
    param_1[7] = *(undefined4 *)((int)pvVar1 + 0xc);
  }
  else {
    param_1[7] = param_4;
    uVar2 = param_2 - 2;
    if (uVar2 != 0) {
      puVar3 = (undefined4 *)&stack0x00000014;
      puVar4 = param_1 + 10;
      if (6 < uVar2) {
        uVar2 = 6;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    }
  }
  return 0;
}



/* ===== 21137447  __forcdecpt  size=88 ===== */

/* Library Function - Single Match
    __forcdecpt
   
   Library: Visual Studio 2003 Release */

void __cdecl __forcdecpt(char *_Buf)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = _tolower((int)*_Buf);
  if (iVar3 != 0x65) {
    do {
      _Buf = _Buf + 1;
      if (DAT_211558b0 < 2) {
        uVar4 = (byte)PTR_DAT_211555c8[*_Buf * 2] & 4;
      }
      else {
        uVar4 = __isctype((int)*_Buf,4);
      }
    } while (uVar4 != 0);
  }
  cVar2 = *_Buf;
  *_Buf = DAT_211558b4;
  do {
    _Buf = _Buf + 1;
    cVar1 = *_Buf;
    *_Buf = cVar2;
    cVar2 = cVar1;
  } while (*_Buf != '\0');
  return;
}



/* ===== 21137504  __fassign  size=62 ===== */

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



/* ===== 21137542  __shift  size=29 ===== */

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



/* ===== 2113755f  __cftoe  size=241 ===== */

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
  
  _Digits = DAT_2115ad30;
  if (DAT_2115ad34 == '\0') {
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
    *pcVar2 = DAT_211558b4;
  }
  puVar3 = FUN_21133b10((uint *)(pcVar2 + _SizeInBytes + (DAT_2115ad34 == '\0')),(uint *)"e+000");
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



/* ===== 21137650  __cftof  size=221 ===== */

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
  
  _Digits = DAT_2115ad30;
  if (DAT_2115ad34 == '\0') {
    _PtFlt = *(STRFLT *)_Value;
    _Digits = (int *)__fltout();
    __fptostr(_Buf + (*_Digits == 0x2d),_Digits[1] + _SizeInBytes,(int)_Digits,_PtFlt);
  }
  else if (DAT_2115ad38 == _SizeInBytes) {
    iVar1 = (*DAT_2115ad30 == 0x2d) + DAT_2115ad38;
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
    *pcVar2 = DAT_211558b4;
    if (_Digits[1] < 0) {
      sVar3 = -_Digits[1];
      if ((DAT_2115ad34 != '\0') || ((int)sVar3 <= (int)_SizeInBytes)) {
        _SizeInBytes = sVar3;
      }
      __shift();
      _memset(pcVar2 + 1,0x30,_SizeInBytes);
    }
  }
  return (errno_t)_Buf;
}



/* ===== 2113772d  __cftog  size=170 ===== */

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
  DAT_2115ad30 = (int *)__fltout();
  DAT_2115ad38 = DAT_2115ad30[1] + -1;
  iVar1 = *DAT_2115ad30;
  __fptostr(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_2115ad30,_PtFlt);
  iVar3 = DAT_2115ad30[1] + -1;
  DAT_2115ad3c = DAT_2115ad38 < iVar3;
  DAT_2115ad38 = iVar3;
  if ((iVar3 < -4) || ((int)param_3 <= iVar3)) {
    DAT_2115ad34 = 1;
    __cftoe(param_1,param_2,param_3,param_4,unaff_EDI);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_2115ad3c) {
      do {
        pcVar4 = pcVar2;
        pcVar2 = pcVar4 + 1;
      } while (*pcVar4 != '\0');
      pcVar4[-1] = '\0';
    }
    DAT_2115ad34 = 1;
    __cftof(param_1,param_2,param_3,unaff_EDI);
  }
  DAT_2115ad34 = 0;
  return;
}



/* ===== 211377d7  __cfltcvt  size=81 ===== */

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



/* ===== 21137828  __setdefaultprecision  size=18 ===== */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 2003 Release */

void __setdefaultprecision(void)

{
  __controlfp(0x10000,0x30000);
  return;
}



/* ===== 2113783a  __ms_p5_test_fdiv  size=64 ===== */

/* WARNING: Removing unreachable block (ram,0x21137871) */
/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Library: Visual Studio 2003 Release */

undefined4 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ===== 2113787a  __ms_p5_mp_test_fdiv  size=41 ===== */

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



/* ===== 211378a3  FUN_211378a3  size=46 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

undefined4 FUN_211378a3(void)

{
  return 1;
}



/* ===== 211378d8  ___sse2_available_init  size=206 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x2113791c) */
/* WARNING: Removing unreachable block (ram,0x21137909) */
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
  
  local_8 = DAT_211555d0;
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
  _DAT_2115ad70 = 0;
  DAT_2115ad6c = 0;
  if (((local_20 & 0x4000000) != 0) && (iVar3 = FUN_211378a3(), iVar3 != 0)) {
    _DAT_2115ad70 = 1;
    iVar3 = _strncmp("AuthenticAMD",(char *)&local_18,0xc);
    if ((iVar3 != 0) ||
       (uVar2 = local_1c >> 8 & 0xf,
       (~-(uint)(uVar2 != 0xf) & local_1c >> 0x14 & 0xffU) + uVar2 != 0xf)) {
      DAT_2115ad6c = 1;
    }
  }
  return 0;
}



/* ===== 211379b0  FUN_211379b0  size=25 ===== */

void FUN_211379b0(void)

{
  float10 in_ST0;
  float10 in_ST1;
  
  FUN_211379c9((double)in_ST1,SUB84((double)in_ST0,0),(uint)((ulonglong)(double)in_ST0 >> 0x20));
  return;
}



/* ===== 211379c9  FUN_211379c9  size=2861 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_211379c9(double param_1,int param_2,uint param_3)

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
           *(double *)(&DAT_2114c0a0 + uVar3 * 4);
  dVar29 = *(double *)(&DAT_2114c0a0 + uVar3 * 4);
  dVar12 = *(double *)(&DAT_2114c4b0 + uVar3 * 8);
  dVar31 = *(double *)(&UNK_2114c4b8 + uVar3 * 8);
  uVar3 = 0x7fef - uVar10;
  iVar6 = SUB84(param_1,0);
  uVar7 = (uint)((ulonglong)param_1 >> 0x20);
  dVar30 = param_1;
  if ((uVar10 - 0x10 | uVar3) < 0x80000000) {
    uVar3 = 0;
    uVar8 = 0x3fe7f;
LAB_21137a46:
    uVar4 = ((ushort)((ulonglong)dVar33 >> 0x26) & 0xff) + 1 & 0x1fe;
    dVar27 = (double)((ulonglong)dVar30 & 0xfffffffffffff | DAT_2114f940);
    dVar13 = (double)((ulonglong)dVar27 & 0xfffffffff8000000);
    in_XMM3._8_8_ = in_XMM3._8_8_ >> 0x1f;
    dVar27 = dVar27 - dVar13;
    uVar5 = ((ushort)((ulonglong)(dVar33 * *(double *)(&DAT_2114ccc0 + uVar4 * 4)) >> 0x1f) & 0x1ff)
            + 1 & 0x3fe;
    dVar28 = dVar29 * *(double *)(&DAT_2114ccc0 + uVar4 * 4) *
             *(double *)(&DAT_2114d8e0 + uVar5 * 4);
    dVar33 = dVar33 * *(double *)(&DAT_2114ccc0 + uVar4 * 4) *
             *(double *)(&DAT_2114d8e0 + uVar5 * 4);
    dVar30 = dVar12 + *(double *)(&DAT_2114d0d0 + uVar4 * 8) +
             (double)(int)((longlong)dVar11 - (ulonglong)uVar8 >> 8) +
             *(double *)(&DAT_2114e0f0 + uVar5 * 8);
    dVar32 = dVar31 + *(double *)(&DAT_2114d0d8 + uVar4 * 8) +
             *(double *)(&DAT_2114e0f8 + uVar5 * 8);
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
LAB_21137b98:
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
          dVar30 = *(double *)(&DAT_2114f120 + iVar6) * auVar14._0_8_;
          dVar29 = (dVar31 - ((dVar31 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
                   dVar29 + ((dVar33 * 0.16015105075297303 + dVar33 * dVar33 * -0.08325619496072671)
                             * dVar33 * dVar33 +
                             dVar33 * 9.597935033233511e-08 + dVar33 * dVar33 * -0.3465736568077919
                            + dVar32 + dVar12) * (double)CONCAT44(param_3,param_2);
          return (float10)(dVar29 * dVar29 * dVar30 *
                           (dVar29 * 0.0013333558146428443 + 0.009618129107628477) * dVar29 * dVar29
                           + *(double *)(&UNK_2114f128 + iVar6) * auVar14._8_8_ +
                           (dVar29 * 0.055504108664821576 + 0.2402265069591007) * dVar29 * dVar29 *
                           dVar30 + dVar29 * 0.6931471805599453 * dVar30 + dVar30);
        }
        if ((int)uVar7 < 1) {
          if ((int)uVar7 < -0x3fdff) {
LAB_2113842a:
            dVar29 = (double)((ulonglong)uVar3 << 0x2d);
            iVar9 = 0x19;
            goto LAB_211381d1;
          }
          uVar3 = uVar3 + 0x80;
          uVar8 = (uVar7 & 0xffffff80) + 0x3fe80;
          uVar10 = 0;
        }
        else {
          if (0x3ffff < uVar7) goto LAB_2113844d;
          uVar3 = uVar3 + 0x3ff00;
          uVar8 = uVar7 - 0x80 & 0xffffff80;
          uVar10 = 0x3ff0;
        }
        iVar6 = (uVar7 & 0x7f) * 0x10;
        uVar7 = ((int)-(uVar8 - 0x1ff80) >> 7) + 2;
        auVar18._0_8_ = (double)((ulonglong)uVar8 << 0x2d);
        auVar18._8_4_ = 0;
        auVar18._12_4_ = (int)((ulonglong)auVar18._0_8_ >> 0x20);
        dVar11 = *(double *)(&DAT_2114f120 + iVar6) * auVar18._0_8_;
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
                 *(double *)(&UNK_2114f128 + iVar6) * auVar18._8_8_ +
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
        if ((0x40a0 - uVar7 | uVar8) < 0x80000000) goto LAB_21137b98;
        if (0x7fffffff < uVar8) {
          return (float10)(double)((ulonglong)(uVar3 | 0x1ff80) << 0x2d);
        }
        if (((uVar2 ^ (uVar10 & 0x7ff0) + 0xc010) & 0x8000) != 0) goto LAB_2113842a;
LAB_2113844d:
        iVar9 = 0x18;
        if (uVar3 == 0) {
          dVar29 = INFINITY;
        }
        else {
          dVar29 = -INFINITY;
        }
      }
      goto LAB_211381d1;
    }
    dVar29 = (double)CONCAT44(param_3,param_2);
    auVar21._8_8_ = in_XMM2_Qb;
    auVar21._0_8_ = dVar29;
    dVar12 = (double)CONCAT44(uVar3,uVar4);
    if (iVar6 != 0) goto LAB_211380dc;
    if (uVar7 == 0x3ff00000) goto LAB_211381ba;
    dVar12 = (double)CONCAT44(uVar3,uVar7);
    if (uVar7 != 0xbff00000) goto LAB_211380dc;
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
        goto LAB_211381d1;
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
                goto LAB_2113814e;
              }
              if ((param_3 & 0x80000000) == 0) {
                return (float10)-INFINITY;
              }
              goto LAB_21137fe9;
            }
            if ((param_3 & 0x80000000) != 0) {
              return (float10)0;
            }
            goto LAB_2113814e;
          }
          goto LAB_2113802f;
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
            goto LAB_21137a46;
          }
          goto LAB_21137e64;
        }
        uVar20 = (ulonglong)param_1 >> 0x20;
        in_XMM2_Qb = uVar26 >> 0x20;
        uVar3 = 0;
        uVar8 = 0;
        if (iVar6 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          dVar29 = -NAN;
          iVar9 = 0x1c;
          goto LAB_211381d1;
        }
LAB_21137eea:
        dVar30 = dVar11;
        if ((uVar8 & 0x7fffffff) == 0) {
          if ((param_3 & 0x80000000) == 0) {
            if ((uVar8 & uVar3 << 0xd) == 0) {
              return (float10)0;
            }
LAB_21137fe9:
            return (float10)-0.0;
          }
          dVar29 = (double)((ulonglong)(uVar8 & uVar3 << 0xd | 0x7ff00000) << 0x20);
          iVar9 = 0x1b;
          goto LAB_211381d1;
        }
      }
      else {
        uVar3 = 0;
LAB_21137e64:
        dVar33 = 2.225073858507201e-308;
        in_XMM2_Qb = auVar21._8_8_;
        uVar20 = 0x3ff0000000000000;
        dVar11 = param_1 * 1.8446744073709552e+19;
        uVar8 = uVar7;
        dVar30 = dVar11;
        if (iVar6 == 0) goto LAB_21137eea;
      }
      dVar11 = (double)((ulonglong)ABS(dVar30) >> 0x2c);
      uVar8 = (SUB82(dVar11,0) & 0xff) + 1 & 0x1fe;
      dVar33 = (double)((ulonglong)dVar33 & (ulonglong)dVar30 | uVar20) *
               *(double *)(&DAT_2114c0a0 + uVar8 * 4);
      dVar29 = *(double *)(&DAT_2114c0a0 + uVar8 * 4);
      dVar12 = *(double *)(&DAT_2114c4b0 + uVar8 * 8);
      dVar31 = *(double *)(&UNK_2114c4b8 + uVar8 * 8);
      uVar8 = 0x43e7f;
      goto LAB_21137a46;
    }
    dVar12 = param_1;
    if ((0x7fefffff < (uVar7 & 0x7fffffff)) && ((0x7ff00000 < (uVar7 & 0x7fffffff) || (iVar6 != 0)))
       ) {
LAB_2113802f:
      dVar29 = param_1 + param_1;
      iVar9 = 0x3ee;
      goto LAB_211381d1;
    }
LAB_211380dc:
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
LAB_2113814e:
        return (float10)INFINITY;
      }
LAB_211381ba:
      dVar29 = (double)CONCAT44(param_3,param_2) + -NAN;
      iVar9 = 0x1c;
      goto LAB_211381d1;
    }
  }
  dVar29 = dVar29 + dVar29;
  iVar9 = 0x3ee;
LAB_211381d1:
  ___libm_error_support(&param_1,(undefined8 *)&param_2,(undefined8 *)&stack0xfffffff4,iVar9);
  return (float10)dVar29;
}



/* ===== 2113865e  FUN_2113865e  size=114 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined5 __fastcall FUN_2113865e(undefined4 param_1,undefined1 param_2)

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
       (ushort)(_DAT_21155bfe < fVar1) << 8 | (ushort)(NAN(_DAT_21155bfe) || NAN(fVar1)) << 10 |
       (ushort)(_DAT_21155bfe == fVar1) << 0xe;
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
  FUN_21138816();
  return CONCAT14(extraout_DL,extraout_EAX);
}



/* ===== 21138808  FUN_21138808  size=5 ===== */

void FUN_21138808(void)

{
  return;
}



/* ===== 21138816  FUN_21138816  size=5 ===== */

float10 FUN_21138816(void)

{
  return (float10)0;
}



/* ===== 211388e0  FUN_211388e0  size=23 ===== */

float10 __fastcall
FUN_211388e0(undefined4 param_1,int param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5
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



/* ===== 211388f7  __startOneArgErrorHandling  size=60 ===== */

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



/* ===== 21138940  FUN_21138940  size=21 ===== */

undefined1  [10] FUN_21138940(void)

{
  float10 in_ST0;
  float10 fVar1;
  undefined1 auVar2 [10];
  
  fVar1 = (float10)f2xm1(-(ROUND(in_ST0) - in_ST0));
  auVar2 = (undefined1  [10])fscale((float10)1 + fVar1,ROUND(in_ST0));
  return auVar2;
}



/* ===== 21138955  FUN_21138955  size=23 ===== */

void FUN_21138955(void)

{
  return;
}



/* ===== 21138985  __fload_withFB  size=67 ===== */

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



/* ===== 211389de  FUN_211389de  size=13 ===== */

void FUN_211389de(void)

{
  return;
}



/* ===== 21138a29  FUN_21138a29  size=163 ===== */

void __fastcall
FUN_21138a29(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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
    FUN_211388e0(param_1,0x1d,unaff_retaddr,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  __startOneArgErrorHandling(param_1,param_2,unaff_retaddr,param_3,param_4,param_5);
  return;
}



/* ===== 21138acc  __d_inttype  size=110 ===== */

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



/* ===== 21138b3a  __powhlp  size=354 ===== */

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
  dVar2 = _DAT_21155e20;
  if (param_3._4_4_ == 0x7ff00000) {
    if (param_3._0_4_ != 0) goto LAB_21138be5;
    if (1.0 < dVar1) goto LAB_21138c95;
    if (1.0 <= dVar1) goto LAB_21138b98;
  }
  else {
    if (param_3 == -INFINITY) {
      if (1.0 < dVar1) {
        dVar2 = 0.0;
        goto LAB_21138c95;
      }
      if (dVar1 < 1.0) goto LAB_21138c95;
LAB_21138b98:
      uVar4 = 1;
      dVar2 = _DAT_21155e28;
      goto LAB_21138c95;
    }
LAB_21138be5:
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
          dVar2 = _DAT_21155e40;
          if (iVar3 != 1) {
            dVar2 = 0.0;
          }
        }
      }
      else {
        dVar2 = _DAT_21155e20;
        if (iVar3 == 1) {
          dVar2 = -_DAT_21155e20;
        }
      }
      goto LAB_21138c95;
    }
    if (param_1 != 0) {
      return 0;
    }
    if (0.0 < param_3) goto LAB_21138c95;
    if (0.0 <= param_3) {
      dVar2 = 1.0;
      goto LAB_21138c95;
    }
  }
  dVar2 = 0.0;
LAB_21138c95:
  *param_4 = dVar2;
  return uVar4;
}



/* ===== 21138c9c  _tolower  size=213 ===== */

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
  
  if ((DAT_211564ac == (_locale_t)0x0) || ((DAT_211555e0 != 0 && ((uint)_C < 0x80)))) {
    if ((0x40 < _C) && (_C < 0x5b)) {
      return _C + 0x20;
    }
  }
  else {
    local_c = in_ECX;
    local_8 = in_ECX;
    if ((uint)_C < 0x100) {
      if (DAT_211558b0 < 2) {
        uVar1 = (byte)PTR_DAT_211555c8[_C * 2] & 1;
      }
      else {
        uVar1 = __isctype(_C,1);
      }
      if (uVar1 == 0) {
        return _C;
      }
    }
    uVar1 = local_8;
    if ((PTR_DAT_211555c8[(_C >> 8 & 0xffU) * 2 + 1] & 0x80) == 0) {
      local_8._0_2_ = (ushort)(byte)_C;
      _LpSrcStr = (LPCSTR)0x1;
    }
    else {
      local_8._0_2_ = CONCAT11((byte)_C,(char)((uint)_C >> 8));
      local_8._3_1_ = SUB41(uVar1,3);
      local_8._0_3_ = (uint3)(ushort)local_8;
      _LpSrcStr = (LPCSTR)0x2;
    }
    iVar2 = ___crtLCMapStringA(DAT_211564ac,(LPCWSTR)0x100,(DWORD)&local_8,_LpSrcStr,(int)&local_c,
                               (LPSTR)0x3,DAT_211564bc,1,unaff_EDI);
    if (iVar2 != 0) {
      if (iVar2 != 1) {
        return (uint)CONCAT11((undefined1)local_c,local_c._1_1_);
      }
      return local_c & 0xff;
    }
  }
  return _C;
}



/* ===== 21138d71  __ZeroTail  size=50 ===== */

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



/* ===== 21138da3  __IncMan  size=77 ===== */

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



/* ===== 21138df0  __RoundMan  size=114 ===== */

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



/* ===== 21138e62  __CopyMan  size=27 ===== */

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



/* ===== 21138e7d  __IsZeroMan  size=25 ===== */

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



/* ===== 21138e96  __ShrMan  size=123 ===== */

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



/* ===== 21138f11  __ld12cvt  size=344 ===== */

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
LAB_21139029:
      uVar3 = 0;
      goto LAB_2113902b;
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
          goto LAB_2113902b;
        }
        local_10 = local_10 & 0x7fffffff;
        iVar5 = param_3[5] + iVar5;
        __ShrMan((int)&local_10,param_3[3]);
        goto LAB_21139029;
      }
      __CopyMan((int)&local_10,local_1c);
      __ShrMan((int)&local_10,iVar2 - iVar5);
      __RoundMan((int)&local_10,param_3[2]);
      __ShrMan((int)&local_10,param_3[3] + 1);
    }
  }
  iVar5 = 0;
  uVar3 = 2;
LAB_2113902b:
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



/* ===== 21139069  FID_conflict:__ld12tod  size=22 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 2003 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_21155c80);
  return IVar1;
}



/* ===== 2113907f  FID_conflict:__ld12tod  size=22 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 2003 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  INTRNCVT_STATUS IVar1;
  
  IVar1 = __ld12cvt((ushort *)_Ifp,(uint *)_D,(int *)&DAT_21155c98);
  return IVar1;
}



/* ===== 21139095  FID_conflict:__atodbl  size=61 ===== */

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
  
  local_8 = DAT_211555d0;
  ___strgtold12(&local_14,&local_18,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ===== 211390d2  FID_conflict:__atodbl  size=61 ===== */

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
  
  local_8 = DAT_211555d0;
  ___strgtold12(&local_14,&local_18,_Str,0,0,0,0);
  IVar1 = FID_conflict___ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  return IVar1;
}



/* ===== 2113910f  __fptostr  size=119 ===== */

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



/* ===== 21139186  ___dtold  size=186 ===== */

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



/* ===== 21139240  __fltout  size=116 ===== */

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
  local_8 = DAT_211555d0;
  ___dtold(&local_14,(uint *)&stack0x00000004);
  _DAT_2115ad64 = _I10_OUTPUT(local_14,uStack_10,CONCAT22(uVar1,uStack_c),0x11,0,&DAT_2115ad40);
  _DAT_2115ad5c = (int)DAT_2115ad42;
  _DAT_2115ad60 = (int)DAT_2115ad40;
  _DAT_2115ad68 = &DAT_2115ad44;
  return &DAT_2115ad5c;
}



/* ===== 211392b4  __abstract_cw  size=146 ===== */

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



/* ===== 21139346  __hw_cw  size=142 ===== */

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



/* ===== 211393d4  __control87  size=50 ===== */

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



/* ===== 21139406  __controlfp  size=22 ===== */

/* Library Function - Single Match
    __controlfp
   
   Library: Visual Studio 2003 Release */

uint __cdecl __controlfp(uint _NewValue,uint _Mask)

{
  uint uVar1;
  
  uVar1 = __control87(_NewValue,_Mask & 0xfff7ffff);
  return uVar1;
}



/* ===== 21139420  _strncmp  size=57 ===== */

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



/* ===== 21139459  ___libm_error_support  size=652 ===== */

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
  
  local_8 = DAT_211555d0;
  if (0xa1 < param_4) {
    if (param_4 < 0x3eb) {
      if (param_4 != 0x3ea) {
        if (param_4 == 0xa2) {
          local_28 = 4;
          goto LAB_2113960b;
        }
        if (param_4 == 0xa6) {
          local_28 = 3;
          local_24 = "exp10";
        }
        else {
          if (param_4 != 0xaa) {
            if (param_4 == 0xab) {
              local_24 = "log2";
              goto LAB_211396a3;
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
            goto LAB_21139699;
          }
          local_28 = 2;
          local_24 = "log2";
        }
        goto LAB_21139612;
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
      if (param_4 == 0x3ee) goto LAB_21139671;
      if (param_4 != 0x3ef) {
        return;
      }
      local_24 = "modf";
    }
LAB_21139699:
    *param_3 = *param_1;
    goto LAB_211396a3;
  }
  if (param_4 == 0xa1) {
    local_28 = 3;
LAB_2113960b:
    local_24 = "exp2";
    goto LAB_21139612;
  }
  if (param_4 < 0x19) {
    if (param_4 == 0x18) {
      local_28 = 3;
      goto LAB_21139503;
    }
    if (param_4 == 2) {
      local_28 = 2;
      local_24 = "log";
    }
    else {
      if (param_4 == 3) {
        local_24 = "log";
LAB_211396a3:
        local_20 = *param_1;
        local_28 = 1;
        local_18 = *param_2;
        local_10 = *param_3;
        iVar1 = (*(code *)PTR_FUN_21155cb0)(&local_28);
        if (iVar1 == 0) {
          _DAT_21156250 = 0x21;
        }
        goto LAB_211396d5;
      }
      if (param_4 == 8) {
        local_28 = 2;
        local_24 = "log10";
      }
      else {
        if (param_4 == 9) {
          local_24 = "log10";
          goto LAB_211396a3;
        }
        if (param_4 != 0xe) {
          if (param_4 != 0xf) {
            return;
          }
          local_24 = "exp";
          goto LAB_21139550;
        }
        local_28 = 3;
        local_24 = "exp";
      }
    }
  }
  else {
    if (param_4 == 0x19) {
      local_24 = "pow";
LAB_21139550:
      local_20 = *param_1;
      local_18 = *param_2;
      local_10 = *param_3;
      local_28 = 4;
      (*(code *)PTR_FUN_21155cb0)(&local_28);
      goto LAB_211396d5;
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
        goto LAB_21139699;
      }
LAB_21139671:
      local_24 = "pow";
      goto LAB_211396a3;
    }
    local_28 = 2;
LAB_21139503:
    local_24 = "pow";
  }
LAB_21139612:
  local_20 = *param_1;
  local_18 = *param_2;
  local_10 = *param_3;
  iVar1 = (*(code *)PTR_FUN_21155cb0)(&local_28);
  if (iVar1 == 0) {
    _DAT_21156250 = 0x22;
  }
LAB_211396d5:
  *param_3 = local_10;
  return;
}



/* ===== 211396f0  FUN_211396f0  size=279 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl
FUN_211396f0(int param_1,uint param_2,ushort param_3,undefined4 param_4,uint param_5,uint param_6)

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
    fVar3 = fVar1 * (float10)_DAT_21155cd8;
    param_1 = SUB104(fVar3,0);
    param_3 = (ushort)((unkuint10)fVar3 >> 0x40);
    param_2 = (uint)((unkuint10)fVar3 >> 0x20);
  }
  uVar2 = param_2 * 2 ^ 0xe000000;
  if ((uVar2 & 0xe000000) != 0) {
    return uVar2;
  }
  uVar2 = (param_2 & 0x7fffffff) >> 0x1b;
  if ((&DAT_21155cc0)[uVar2] != '\0') {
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



/* ===== 21139ee1  FUN_21139ee1  size=21 ===== */

undefined4 FUN_21139ee1(void)

{
  undefined4 in_EAX;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  undefined2 in_stack_ffffffe6;
  
  FUN_211396f0((int)in_ST1,(uint)((unkuint10)in_ST1 >> 0x20),(ushort)((unkuint10)in_ST1 >> 0x40),
               (int)in_ST0,(uint)((unkuint10)in_ST0 >> 0x20),
               CONCAT22(in_stack_ffffffe6,(short)((unkuint10)in_ST0 >> 0x40)));
  return in_EAX;
}



/* ===== 2113a47b  __87except  size=248 ===== */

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
  
  local_14 = DAT_211555d0;
  local_94 = (uint)*param_3;
  iVar2 = *param_2;
  if (iVar2 == 1) {
LAB_2113a4d3:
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
    if (iVar2 == 5) goto LAB_2113a4d3;
    if (iVar2 == 7) {
      *param_2 = 1;
      goto LAB_2113a52f;
    }
    if (iVar2 != 8) goto LAB_2113a52f;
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
LAB_2113a52f:
  __ctrlfp();
  if (((*param_2 != 8) && (DAT_21155e48 == 0)) && (iVar2 = FUN_2113b02e(), iVar2 != 0)) {
    return;
  }
  __set_errno(*param_2);
  return;
}



/* ===== 2113a573  __frnd  size=17 ===== */

/* Library Function - Single Match
    __frnd
   
   Library: Visual Studio 2003 Release */

float10 __cdecl __frnd(double param_1)

{
  return (float10)ROUND(param_1);
}



/* ===== 2113a584  __fpclass  size=156 ===== */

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



/* ===== 2113a620  __set_exp  size=42 ===== */

/* Library Function - Single Match
    __set_exp
   
   Library: Visual Studio 2003 Release */

float10 __cdecl __set_exp(undefined8 param_1,short param_2)

{
  undefined8 local_c;
  
  local_c = (double)CONCAT26((param_2 + 0x3fe) * 0x10 | param_1._6_2_ & 0x800f,(int6)param_1);
  return (float10)local_c;
}



/* ===== 2113a64a  __sptype  size=91 ===== */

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



/* ===== 2113a6a5  __decomp  size=188 ===== */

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



/* ===== 2113a761  ___addl  size=33 ===== */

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



/* ===== 2113a782  ___add_12  size=94 ===== */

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



/* ===== 2113a7e0  ___shl_12  size=46 ===== */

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



/* ===== 2113a80e  ___shr_12  size=45 ===== */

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



/* ===== 2113a83b  ___mtold12  size=222 ===== */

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
  local_8 = DAT_211555d0;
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



/* ===== 2113a919  ___strgtold12  size=1111 ===== */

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
  
  local_8 = DAT_211555d0;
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
LAB_2113a972:
  iVar6 = 1;
  bVar7 = *str;
  pbVar9 = (byte *)(str + 1);
  pbVar10 = local_44;
  switch(iVar11) {
  case 0:
    if (('0' < (char)bVar7) && ((char)bVar7 < ':')) {
LAB_2113a98f:
      iVar11 = 3;
      goto LAB_2113ab9f;
    }
    if (bVar7 == DAT_211558b4) goto LAB_2113a99e;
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
      if (bVar7 != 0x30) goto LAB_2113a9ba;
    }
    goto LAB_2113a972;
  case 1:
    bVar1 = true;
    if (('0' < (char)bVar7) && ((char)bVar7 < ':')) goto LAB_2113a98f;
    if (bVar7 == DAT_211558b4) goto LAB_2113aa9c;
    if ((bVar7 == 0x2b) || (bVar7 == 0x2d)) goto LAB_2113aa18;
    iVar11 = iVar6;
    str = (char *)pbVar9;
    if (bVar7 != 0x30) goto LAB_2113a9fd;
    goto LAB_2113a972;
  case 2:
    if (('0' < (char)bVar7) && ((char)bVar7 < ':')) goto LAB_2113a98f;
    if (bVar7 == DAT_211558b4) {
LAB_2113a99e:
      iVar11 = 5;
      str = (char *)pbVar9;
    }
    else {
      iVar11 = iVar6;
      str = (char *)pbVar9;
      if (bVar7 != 0x30) goto LAB_2113ac79;
    }
    goto LAB_2113a972;
  case 3:
    while( true ) {
      if (DAT_211558b0 < 2) {
        uVar5 = (byte)PTR_DAT_211555c8[(uint)bVar7 * 2] & 4;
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
    if (bVar7 != DAT_211558b4) goto LAB_2113ab01;
LAB_2113aa9c:
    bVar1 = true;
    iVar11 = 4;
    str = (char *)pbVar9;
    goto LAB_2113a972;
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
      if (DAT_211558b0 < 2) {
        uVar5 = (byte)PTR_DAT_211555c8[(uint)bVar7 * 2] & 4;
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
LAB_2113ab01:
    if ((bVar7 == 0x2b) || (bVar7 == 0x2d)) {
LAB_2113aa18:
      bVar1 = true;
      iVar11 = 0xb;
      str = (char *)(pbVar9 + -1);
    }
    else {
LAB_2113a9fd:
      bVar1 = true;
      if (((char)bVar7 < 'D') ||
         (('E' < (char)bVar7 && (((char)bVar7 < 'd' || ('e' < (char)bVar7)))))) goto LAB_2113a9ba;
      iVar11 = 6;
      str = (char *)pbVar9;
    }
    goto LAB_2113a972;
  case 5:
    bVar3 = true;
    if (DAT_211558b0 < 2) {
      uVar5 = (byte)PTR_DAT_211555c8[(uint)bVar7 * 2] & 4;
    }
    else {
      uVar5 = __isctype((uint)bVar7,4);
    }
    iVar11 = 4;
    if (uVar5 != 0) goto LAB_2113ab9f;
    goto LAB_2113ac79;
  case 6:
    local_44 = (byte *)(str + -1);
    if (((char)bVar7 < '1') || ('9' < (char)bVar7)) {
      if (bVar7 == 0x2b) goto LAB_2113abda;
      if (bVar7 == 0x2d) goto LAB_2113abce;
      pbVar10 = local_44;
      if (bVar7 != 0x30) goto LAB_2113ac79;
LAB_2113ab6d:
      iVar11 = 8;
      str = (char *)pbVar9;
      goto LAB_2113a972;
    }
    break;
  case 7:
    if (((char)bVar7 < '1') || ('9' < (char)bVar7)) {
      if (bVar7 == 0x30) goto LAB_2113ab6d;
      goto LAB_2113ac79;
    }
    break;
  case 8:
    bVar2 = true;
    while (bVar7 == 0x30) {
      bVar7 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    }
    if (((char)bVar7 < '1') || ('9' < (char)bVar7)) goto LAB_2113a9ba;
    break;
  case 9:
    bVar2 = true;
    local_58 = 0;
    goto LAB_2113abfd;
  default:
    goto switchD_2113a97e_caseD_a;
  case 0xb:
    if (implicit_E != 0) {
      local_44 = (byte *)str;
      if (bVar7 == 0x2b) {
LAB_2113abda:
        iVar11 = 7;
        str = (char *)pbVar9;
      }
      else {
        pbVar10 = (byte *)str;
        if (bVar7 != 0x2d) goto LAB_2113ac79;
LAB_2113abce:
        local_50 = -1;
        iVar11 = 7;
        str = (char *)pbVar9;
      }
      goto LAB_2113a972;
    }
    iVar11 = 10;
    pbVar9 = (byte *)str;
switchD_2113a97e_caseD_a:
    str = (char *)pbVar9;
    pbVar10 = pbVar9;
    if (iVar11 != 10) goto LAB_2113a972;
    goto LAB_2113ac79;
  }
  iVar11 = 9;
LAB_2113ab9f:
  str = (char *)(pbVar9 + -1);
  goto LAB_2113a972;
LAB_2113abfd:
  if (DAT_211558b0 < 2) {
    uVar5 = (byte)PTR_DAT_211555c8[(uint)bVar7 * 2] & 4;
  }
  else {
    uVar5 = __isctype((uint)bVar7,4);
  }
  if (uVar5 == 0) goto LAB_2113ac45;
  local_58 = (char)bVar7 + -0x30 + local_58 * 10;
  if (0x1450 < local_58) goto LAB_2113ac3d;
  bVar7 = *pbVar9;
  pbVar9 = pbVar9 + 1;
  goto LAB_2113abfd;
LAB_2113ac3d:
  local_58 = 0x1451;
LAB_2113ac45:
  while( true ) {
    if (DAT_211558b0 < 2) {
      uVar5 = (byte)PTR_DAT_211555c8[(uint)bVar7 * 2] & 4;
    }
    else {
      uVar5 = __isctype((uint)bVar7,4);
    }
    if (uVar5 == 0) break;
    bVar7 = *pbVar9;
    pbVar9 = pbVar9 + 1;
  }
LAB_2113a9ba:
  pbVar10 = pbVar9 + -1;
LAB_2113ac79:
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
        goto LAB_2113ad4d;
      }
      if (-0x1451 < (int)uVar5) {
        ___multtenpow12((int *)&local_18,uVar5,mult12);
        uVar8 = CONCAT22(uStack_14,uStack_16);
        goto LAB_2113ad4d;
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
LAB_2113ad4d:
  *(undefined4 *)(pld12->ld12 + 6) = local_12;
  *(undefined4 *)(pld12->ld12 + 2) = uVar8;
  *(ushort *)(pld12->ld12 + 10) = local_e | uVar4;
  *(undefined2 *)pld12->ld12 = local_18;
  return local_4c;
}



/* ===== 2113ada0  $I10_OUTPUT  size=654 ===== */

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
  
  local_8 = DAT_211555d0;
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
LAB_2113af16:
    *(undefined1 *)(param_6 + 2) = 0x30;
LAB_2113b019:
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
          if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_2113ae8c;
          pcVar8 = "1#INF";
        }
        else {
          if (param_1 != 0) {
LAB_2113ae8c:
            pcVar8 = "1#QNAN";
            goto LAB_2113ae91;
          }
          pcVar8 = "1#IND";
        }
        FUN_21133b10((uint *)(param_6 + 2),(uint *)pcVar8);
        *(undefined1 *)((int)param_6 + 3) = 5;
      }
      else {
        pcVar8 = "1#SNAN";
LAB_2113ae91:
        FUN_21133b10((uint *)(param_6 + 2),(uint *)pcVar8);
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
    if (((param_5 & 1) != 0) && (param_4 = param_4 + sVar6, param_4 < 1)) goto LAB_2113af16;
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
        goto LAB_2113b019;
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



/* ===== 2113b02e  FUN_2113b02e  size=3 ===== */

undefined4 FUN_2113b02e(void)

{
  return 0;
}



/* ===== 2113b031  __raise_exc  size=677 ===== */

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
        goto LAB_2113b18e;
      }
      uVar3 = *param_1 & 0xfffffffe | 2;
    }
    *param_1 = uVar3;
  }
LAB_2113b18e:
  uVar3 = *puVar1 & 0x300;
  if (uVar3 == 0) {
    uVar3 = *param_1 & 0xffffffeb | 8;
LAB_2113b1c4:
    *param_1 = uVar3;
  }
  else {
    if (uVar3 == 0x200) {
      uVar3 = *param_1 & 0xffffffe7 | 4;
      goto LAB_2113b1c4;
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
        goto LAB_2113b29d;
      }
      uVar3 = *puVar1 & 0xfffffbff | 0x800;
    }
    *puVar1 = uVar3;
  }
LAB_2113b29d:
  uVar3 = *param_1 >> 2 & 7;
  if (uVar3 == 0) {
    uVar3 = *puVar1 & 0xfffff3ff | 0x300;
  }
  else {
    if (uVar3 != 1) {
      if (uVar3 == 2) {
        *puVar1 = *puVar1 & 0xfffff3ff;
      }
      goto LAB_2113b2cc;
    }
    uVar3 = *puVar1 & 0xfffff3ff | 0x200;
  }
  *puVar1 = uVar3;
LAB_2113b2cc:
  *puVar2 = *(undefined8 *)(param_1 + 0x14);
  return;
}



/* ===== 2113b2d6  __handle_exc  size=548 ===== */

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
    FUN_2113b55b();
    uVar3 = param_1 & 0x17;
    goto LAB_2113b4d8;
  }
  if (((param_1 & 4) != 0) && ((param_3 & 4) != 0)) {
    FUN_2113b55b();
    uVar3 = param_1 & 0x1b;
    goto LAB_2113b4d8;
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
        FUN_2113b55b();
      }
      uVar3 = local_8 & 0xfffffffd;
      local_8 = uVar3;
    }
    goto LAB_2113b4d8;
  }
  FUN_2113b55b();
  uVar3 = param_3 & 0xc00;
  dVar1 = _DAT_21155e20;
  if (uVar3 == 0) {
    if (*param_2 <= 0.0) {
      dVar1 = -_DAT_21155e20;
    }
LAB_2113b3f4:
    *param_2 = dVar1;
  }
  else {
    if (uVar3 == 0x400) {
      dVar1 = _DAT_21155e30;
      if (*param_2 <= 0.0) {
        dVar1 = -_DAT_21155e20;
      }
      goto LAB_2113b3f4;
    }
    if (uVar3 == 0x800) {
      if (*param_2 <= 0.0) {
        dVar1 = -_DAT_21155e30;
      }
      goto LAB_2113b3f4;
    }
    if (uVar3 == 0xc00) {
      dVar1 = _DAT_21155e30;
      if (*param_2 <= 0.0) {
        dVar1 = -_DAT_21155e30;
      }
      goto LAB_2113b3f4;
    }
  }
  uVar3 = param_1 & 0x1e;
LAB_2113b4d8:
  if (((param_1 & 0x10) != 0) && ((param_3 & 0x20) != 0)) {
    FUN_2113b55b();
    uVar3 = uVar3 & 0xffffffef;
  }
  return uVar3 == 0;
}



/* ===== 2113b4fa  __set_errno  size=38 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __set_errno
   
   Library: Visual Studio 2003 Release */

errno_t __cdecl __set_errno(int _Value)

{
  if (_Value == 1) {
    _DAT_21156250 = 0x21;
  }
  else if ((1 < _Value) && (_Value < 4)) {
    _DAT_21156250 = 0x22;
    return _Value;
  }
  return _Value;
}



/* ===== 2113b520  __statfp  size=11 ===== */

/* Library Function - Single Match
    __statfp
   
   Library: Visual Studio 2003 Release */

int __statfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ===== 2113b52b  __clrfp  size=12 ===== */

/* Library Function - Single Match
    __clrfp
   
   Library: Visual Studio 2003 Release */

int __clrfp(void)

{
  short in_FPUStatusWord;
  
  return (int)in_FPUStatusWord;
}



/* ===== 2113b537  __ctrlfp  size=36 ===== */

/* Library Function - Single Match
    __ctrlfp
   
   Library: Visual Studio 2003 Release */

int __ctrlfp(void)

{
  short in_FPUControlWord;
  
  return (int)in_FPUControlWord;
}



/* ===== 2113b55b  FUN_2113b55b  size=86 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_2113b55b(void)

{
  return;
}



/* ===== 2113b5b1  ___ld12mul  size=562 ===== */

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
  local_8 = DAT_211555d0;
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
    if ((ushort)piVar1 < 0x3fc0) goto LAB_2113b65e;
    if (uVar6 == 0) {
      piVar1 = (int *)((int)piVar1 + 1);
      uVar6 = 0;
      if ((((param_1[2] & 0x7fffffffU) != 0) || (param_1[1] != 0)) || (*param_1 != 0))
      goto LAB_2113b648;
    }
    else {
LAB_2113b648:
      param_1 = piVar1;
      if (((uVar9 == 0) && (param_1 = (int *)((int)param_1 + 1), (param_2[2] & 0x7fffffffU) == 0))
         && ((param_2[1] == 0 && (*param_2 == 0)))) {
LAB_2113b65e:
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
LAB_2113b712:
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
        if ((short)(ushort)param_1 < 1) goto LAB_2113b712;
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
      if (0x7ffe < (ushort)param_1) goto LAB_2113b7bb;
      *(undefined2 *)piVar4 = uStack_12;
      *(uint *)((int)piVar4 + 2) = CONCAT22(uStack_e,local_10);
      *(uint *)((int)piVar4 + 6) = CONCAT13(bStack_9,CONCAT12(uStack_a,local_c));
      uVar6 = (ushort)param_1 | uVar11;
    }
    *(ushort *)((int)piVar4 + 10) = uVar6;
  }
  else {
LAB_2113b7bb:
    piVar4[1] = 0;
    *piVar4 = 0;
    piVar4[2] = (-(uint)(uVar11 != 0) & 0x80000000) + 0x7fff8000;
  }
  return;
}



/* ===== 2113b7e3  ___multtenpow12  size=134 ===== */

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
  
  local_8 = DAT_211555d0;
  iVar3 = 0x21155ef0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0x21156050;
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



/* ===== 2113ffea  FUN_2113ffea  size=98 ===== */

/* WARNING: Removing unreachable block (ram,0x21140037) */
/* WARNING: Removing unreachable block (ram,0x21140029) */
/* WARNING: Removing unreachable block (ram,0x2114000c) */

undefined8 __fastcall FUN_2113ffea(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar5;
  
  uVar5 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
          (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
          (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  uVar3 = uVar5 ^ 0x200000;
  uVar4 = 0;
  if (((uint)((uVar3 & 0x4000) != 0) * 0x4000 | (uint)((uVar3 & 0x800) != 0) * 0x800 |
       (uint)((uVar3 & 0x200) != 0) * 0x200 | (uint)((uVar3 & 0x100) != 0) * 0x100 |
       (uint)((uVar3 & 0x80) != 0) * 0x80 | (uint)((uVar3 & 0x40) != 0) * 0x40 |
       (uint)((uVar3 & 0x10) != 0) * 0x10 | (uint)((uVar3 & 4) != 0) * 4 | (uint)((uVar3 & 1) != 0)
       | (uint)((uVar3 & 0x200000) != 0) * 0x200000 | (uint)((uVar3 & 0x40000) != 0) * 0x40000) !=
      uVar5) {
    iVar1 = cpuid_Version_info(1);
    param_2 = *(uint *)(iVar1 + 8);
    if ((param_2 & 0x800000) != 0) {
      uVar4 = 1;
      if ((param_2 & 0x2000000) != 0) {
        uVar4 = 5;
      }
      puVar2 = (uint *)cpuid(0x80000000);
      param_2 = puVar2[2];
      if (0x80000000 < *puVar2) {
        iVar1 = cpuid(0x80000001);
        param_2 = *(uint *)(iVar1 + 8);
        if ((param_2 & 0x80000000) != 0) {
          uVar4 = uVar4 | 2;
        }
      }
    }
  }
  return CONCAT44(param_2,uVar4);
}



