/* ===== 830004  __updatetlocinfoEx_nolock  size=62 ===== */

/* Library Function - Single Match
    __updatetlocinfoEx_nolock
   
   Library: Visual Studio 2008 Release */

int * __updatetlocinfoEx_nolock(void)

{
  int *piVar1;
  undefined4 *in_EAX;
  int *unaff_EDI;
  
  if ((unaff_EDI != (int *)0x0) && (in_EAX != (undefined4 *)0x0)) {
    piVar1 = (int *)*in_EAX;
    if (piVar1 != unaff_EDI) {
      *in_EAX = unaff_EDI;
      FUN_0082fedc();
      if (piVar1 != (int *)0x0) {
        FUN_0082ff6b(piVar1);
        if ((*piVar1 == 0) && (piVar1 != (int *)&DAT_00311ef0)) {
          ___freetlocinfo(piVar1);
        }
      }
    }
    return unaff_EDI;
  }
  return (int *)0x0;
}



/* ===== 830042  ___updatetlocinfo  size=106 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___updatetlocinfo
   
   Library: Visual Studio 2008 Release */

pthreadlocinfo __cdecl ___updatetlocinfo(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (((p_Var1->_ownlocale & DAT_00311ee4) == 0) || (p_Var1->ptlocinfo == (pthreadlocinfo)0x0)) {
    FUN_0082e9c7(0xc);
    __updatetlocinfoEx_nolock();
    FUN_008300ac();
  }
  else {
    p_Var1 = __getptd();
    p_Var1 = (_ptiddata)p_Var1->ptlocinfo;
  }
  if (p_Var1 == (_ptiddata)0x0) {
    __amsg_exit(0x20);
  }
  return (pthreadlocinfo)p_Var1;
}



/* ===== 8300ac  FUN_008300ac  size=12 ===== */

void FUN_008300ac(void)

{
  FUN_0082e8ed(0xc);
  return;
}



/* ===== 8300b8  FUN_008300b8  size=525 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0083042d) */
/* WARNING: Removing unreachable block (ram,0x0083043d) */
/* WARNING: Removing unreachable block (ram,0x00830442) */

void __thiscall
FUN_008300b8(int *param_1,int param_2,int param_3,char *param_4,undefined4 *param_5,
            undefined4 param_6,int param_7,int param_8,int param_9)

{
  uint _Size;
  bool bVar1;
  code *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iStack_3c;
  int iStack_38;
  char *pcStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 *local_10;
  
  if (DAT_00348f30 == 0) {
    iStack_28 = 0;
    uStack_2c = 0;
    puStack_30 = (undefined4 *)0x1;
    pcStack_34 = &DAT_002fdb10;
    iStack_38 = 0x100;
    iStack_3c = 0;
    iVar3 = func_0x00d10371();
    if (iVar3 == 0) {
      iStack_28 = 0x830102;
      iVar3 = (*DAT_002f9428)();
      if (iVar3 == 0x78) {
        DAT_00348f30 = 2;
      }
    }
    else {
      DAT_00348f30 = 1;
    }
  }
  pcVar2 = DAT_002f9418;
  pcVar4 = param_4;
  puVar8 = param_5;
  if (0 < (int)param_5) {
    do {
      puVar8 = (undefined4 *)((int)puVar8 + -1);
      if (*pcVar4 == '\0') goto LAB_00830129;
      pcVar4 = pcVar4 + 1;
    } while (puVar8 != (undefined4 *)0x0);
    puVar8 = (undefined4 *)0xffffffff;
LAB_00830129:
    puVar8 = (undefined4 *)((int)param_5 - (int)puVar8);
    puVar5 = (undefined4 *)((int)puVar8 + -1);
    bVar1 = (int)puVar5 < (int)param_5;
    param_5 = puVar5;
    if (bVar1) {
      param_5 = puVar8;
    }
  }
  if ((DAT_00348f30 == 2) || (DAT_00348f30 == 0)) {
    if (param_2 == 0) {
      param_2 = *(int *)(*param_1 + 0x14);
    }
    if (param_8 == 0) {
      param_8 = *(int *)(*param_1 + 4);
    }
    iStack_28 = param_2;
    uStack_2c = 0x83031a;
    iVar3 = FUN_00839e60();
    if (iVar3 != -1) {
      if (iVar3 == param_8) {
        iStack_28 = param_7;
        uStack_2c = param_6;
        puStack_30 = param_5;
        pcStack_34 = param_4;
        iStack_38 = param_3;
        iStack_3c = param_2;
        func_0x00d3519d();
                    /* WARNING: Read-only address (ram,0x002f9418) is written */
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
                    /* WARNING: Read-only address (ram,0x002f9418) is written */
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
      }
      else {
        iStack_28 = 0;
        uStack_2c = 0;
        puStack_30 = &param_5;
        pcStack_34 = param_4;
        iStack_3c = param_8;
        iStack_38 = iVar3;
        iVar3 = FUN_00839ea9();
        if (iVar3 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
    }
    goto LAB_0083044b;
  }
  if (DAT_00348f30 != 1) goto LAB_0083044b;
  if (param_8 == 0) {
    param_8 = *(int *)(*param_1 + 4);
  }
  iStack_28 = 0;
  uStack_2c = 0;
  puStack_30 = param_5;
  pcStack_34 = param_4;
  iStack_38 = (uint)(param_9 != 0) * 8 + 1;
  iStack_3c = param_8;
  uVar6 = (*DAT_002f9418)();
  if (uVar6 == 0) goto LAB_0083044b;
  if (((int)uVar6 < 1) || (0xffffffe0 / uVar6 < 2)) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    _Size = uVar6 * 2 + 8;
    if (_Size < 0x401) {
      piVar7 = &iStack_3c;
      local_10 = &iStack_3c;
      if (&stack0x00000000 != (undefined1 *)0x3c) {
        iStack_3c = 0xcccc;
LAB_008301d1:
        local_10 = piVar7 + 2;
      }
    }
    else {
      piVar7 = _malloc(_Size);
      local_10 = (undefined4 *)0x0;
      if (piVar7 != (undefined4 *)0x0) {
        *piVar7 = 0xdddd;
        goto LAB_008301d1;
      }
    }
  }
  if (local_10 != (undefined4 *)0x0) {
    iVar3 = (*pcVar2)(param_8,1,param_4,param_5,local_10,uVar6);
    if (iVar3 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    __freea(local_10);
  }
LAB_0083044b:
  FUN_00827616();
  return;
}



/* ===== 83045d  ___crtLCMapStringA  size=69 ===== */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 2008 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  _LocaleUpdate local_14 [8];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,_Plocinfo);
  iVar1 = FUN_008300b8(_LocaleName,_DwMapFlag,_LpSrcStr,_CchSrc,_LpDestStr,_CchDest,_Code_page,
                       _BError);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



/* ===== 8304a2  _strnlen  size=29 ===== */

/* Library Function - Single Match
    _strnlen
   
   Library: Visual Studio 2008 Release */

size_t __cdecl _strnlen(char *_Str,size_t _MaxCount)

{
  uint uVar1;
  
  uVar1 = 0;
  if (_MaxCount != 0) {
    do {
      if (*_Str == '\0') {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      _Str = _Str + 1;
    } while (uVar1 < _MaxCount);
  }
  return uVar1;
}



/* ===== 830555  __towlower_l  size=181 ===== */

/* Library Function - Single Match
    __towlower_l
   
   Library: Visual Studio 2008 Release */

wint_t __cdecl __towlower_l(wint_t _C,_locale_t _Locale)

{
  wchar_t *pwVar1;
  wint_t wVar2;
  int iVar3;
  undefined2 in_stack_00000006;
  localeinfo_struct local_18;
  int local_10;
  char local_c;
  ushort local_8 [2];
  
  wVar2 = 0xffff;
  if (_C != 0xffff) {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_18,_Locale);
    pwVar1 = (local_18.locinfo)->lc_category[0].wlocale;
    if (pwVar1 == (wchar_t *)0x0) {
      wVar2 = _C;
      if ((ushort)(_C - 0x41) < 0x1a) {
        wVar2 = _C + 0x20;
      }
    }
    else if (_C < 0x100) {
      iVar3 = __iswctype_l(_C,1,&local_18);
      wVar2 = _C;
      if (iVar3 != 0) {
        wVar2 = (wint_t)*(byte *)((int)local_18.locinfo[1].lc_category[0].wlocale + (__C & 0xffff));
      }
    }
    else {
      iVar3 = FUN_0083a05d(&local_18,pwVar1,0x100,&_C,1,local_8,1,(local_18.locinfo)->lc_codepage);
      wVar2 = _C;
      if (iVar3 != 0) {
        wVar2 = local_8[0];
      }
    }
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
  }
  return wVar2;
}



/* ===== 83060a  __flsbuf  size=356 ===== */

/* Library Function - Single Match
    __flsbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl __flsbuf(int _Ch,FILE *_File)

{
  char *_Buf;
  char *pcVar1;
  FILE *_File_00;
  undefined4 *puVar2;
  int iVar3;
  undefined *puVar4;
  int unaff_EDI;
  uint uVar5;
  longlong lVar6;
  uint local_8;
  
  _File_00 = _File;
  _File = (FILE *)__fileno(_File);
  uVar5 = _File_00->_flag;
  if ((uVar5 & 0x82) == 0) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 9;
LAB_00830630:
    _File_00->_flag = _File_00->_flag | 0x20;
    return -1;
  }
  if ((uVar5 & 0x40) != 0) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x22;
    goto LAB_00830630;
  }
  if ((uVar5 & 1) != 0) {
    _File_00->_cnt = 0;
    if ((uVar5 & 0x10) == 0) {
      _File_00->_flag = uVar5 | 0x20;
      return -1;
    }
    _File_00->_ptr = _File_00->_base;
    _File_00->_flag = uVar5 & 0xfffffffe;
  }
  uVar5 = _File_00->_flag;
  _File_00->_flag = uVar5 & 0xffffffef | 2;
  _File_00->_cnt = 0;
  local_8 = 0;
  if (((uVar5 & 0x10c) == 0) &&
     (((iVar3 = FUN_00831f4e(), _File_00 != (FILE *)(iVar3 + 0x20) &&
       (iVar3 = FUN_00831f4e(), _File_00 != (FILE *)(iVar3 + 0x40))) ||
      (iVar3 = __isatty((int)_File), iVar3 == 0)))) {
    __getbuf(_File_00);
  }
  if ((_File_00->_flag & 0x108U) == 0) {
    uVar5 = 1;
    local_8 = __write((int)_File,&_Ch,1);
  }
  else {
    _Buf = _File_00->_base;
    pcVar1 = _File_00->_ptr;
    _File_00->_ptr = _Buf + 1;
    uVar5 = (int)pcVar1 - (int)_Buf;
    _File_00->_cnt = _File_00->_bufsiz + -1;
    if ((int)uVar5 < 1) {
      if ((_File == (FILE *)0xffffffff) || (_File == (FILE *)0xfffffffe)) {
        puVar4 = &DAT_00311838;
      }
      else {
        puVar4 = (undefined *)(((uint)_File & 0x1f) * 0x40 + (&DAT_00352c80)[(int)_File >> 5]);
      }
      if (((puVar4[4] & 0x20) != 0) &&
         (lVar6 = __lseeki64((int)_File,0x200000000,unaff_EDI), lVar6 == -1)) goto LAB_00830758;
    }
    else {
      local_8 = __write((int)_File,_Buf,uVar5);
    }
    *_File_00->_base = (char)_Ch;
  }
  if (local_8 == uVar5) {
    return _Ch & 0xff;
  }
LAB_00830758:
  _File_00->_flag = _File_00->_flag | 0x20;
  return -1;
}



/* ===== 83076e  write_char  size=47 ===== */

/* Library Function - Single Match
    _write_char
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl write_char(wchar_t param_1)

{
  wint_t wVar1;
  FILE *in_EAX;
  int *unaff_ESI;
  
  if (((in_EAX->_flag & 0x40) == 0) || (in_EAX->_base != (char *)0x0)) {
    wVar1 = __fputwc_nolock(param_1,in_EAX);
    if (wVar1 == 0xffff) {
      *unaff_ESI = -1;
      return;
    }
  }
  *unaff_ESI = *unaff_ESI + 1;
  return;
}



/* ===== 83079d  write_multi_char  size=39 ===== */

/* Library Function - Single Match
    _write_multi_char
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl write_multi_char(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  do {
    if (param_2 < 1) {
      return;
    }
    param_2 = param_2 + -1;
    write_char(param_1);
  } while (*in_EAX != -1);
  return;
}



/* ===== 8307c4  FUN_008307c4  size=368 ===== */

void FUN_008307c4(int param_1,ushort *param_2,localeinfo_struct *param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  _LocaleUpdate local_45c [8];
  int local_454;
  char local_450;
  undefined4 local_44c;
  undefined4 local_448;
  ushort *local_444;
  undefined4 local_440;
  int local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined4 local_420;
  uint local_41c;
  undefined4 local_418;
  undefined4 local_410;
  undefined4 local_40c;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_434 = param_1;
  local_420 = param_4;
  local_44c = 0;
  local_40c = 0;
  local_430 = 0;
  local_410 = 0;
  local_428 = 0;
  local_440 = 0;
  local_42c = 0;
  _LocaleUpdate::_LocaleUpdate(local_45c,param_3);
  if ((local_434 == 0) || (param_2 == (ushort *)0x0)) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_450 != '\0') {
      *(uint *)(local_454 + 0x70) = *(uint *)(local_454 + 0x70) & 0xfffffffd;
    }
  }
  else {
    uVar1 = *param_2;
    uVar4 = 0;
    local_424 = 0;
    local_418 = 0;
    local_448 = 0;
    while (local_41c = (uint)uVar1, uVar1 != 0) {
      local_444 = param_2 + 1;
      if ((ushort)(uVar1 - 0x20) < 0x59) {
        uVar3 = (int)(char)(&DAT_002fdb68)[local_41c] & 0xf;
      }
      else {
        uVar3 = 0;
      }
      uVar4 = (int)(char)(&DAT_002fdb88)[uVar3 * 8 + uVar4] >> 4;
      if (uVar4 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x008308de */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&DAT_002cdf3c + uVar4 * 4))();
        return;
      }
      param_2 = local_444;
      uVar1 = *local_444;
    }
    local_41c = 0;
    if (local_450 != '\0') {
      *(uint *)(local_454 + 0x70) = *(uint *)(local_454 + 0x70) & 0xfffffffd;
    }
  }
  FUN_00827616();
  return;
}



/* ===== 8313ae  FUN_008313ae  size=424 ===== */

void FUN_008313ae(int param_1,ushort *param_2,localeinfo_struct *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  _LocaleUpdate local_450 [8];
  int local_448;
  char local_444;
  int local_440;
  uint local_438;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  uint local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_410;
  undefined4 local_40c;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_440 = param_1;
  local_41c = param_4;
  local_40c = 0;
  local_430 = 0;
  local_410 = 0;
  local_428 = 0;
  local_42c = 0;
  _LocaleUpdate::_LocaleUpdate(local_450,param_3);
  if (param_1 == 0) {
LAB_00831419:
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
  }
  else {
    if (param_2 != (ushort *)0x0) {
      local_420 = (uint)*param_2;
      local_424 = 0;
      local_418 = 0;
      local_438 = 0;
      if (*param_2 != 0) {
        do {
          param_2 = param_2 + 1;
          if ((ushort)((short)local_420 - 0x20U) < 0x59) {
            uVar2 = (byte)(&DAT_002fdbc8)[local_420] & 0xf;
          }
          else {
            uVar2 = 0;
          }
          local_438 = (uint)((byte)(&DAT_002fdbe8)[local_438 + uVar2 * 9] >> 4);
          if (local_438 == 8) goto LAB_00831419;
          if (local_438 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x008314ef */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(&DAT_002ceb2e + local_438 * 4))();
            return;
          }
          local_420 = (uint)*param_2;
        } while (*param_2 != 0);
        if ((local_438 != 0) && (local_438 != 7)) goto LAB_00831454;
      }
      if (local_444 != '\0') {
        *(uint *)(local_448 + 0x70) = *(uint *)(local_448 + 0x70) & 0xfffffffd;
      }
      goto LAB_00831f1d;
    }
LAB_00831454:
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
  }
  FUN_00827c62(0,0,0,0,0);
  if (local_444 != '\0') {
    *(uint *)(local_448 + 0x70) = *(uint *)(local_448 + 0x70) & 0xfffffffd;
  }
LAB_00831f1d:
  FUN_00827616();
  return;
}



/* ===== 831f4e  FUN_00831f4e  size=6 ===== */

undefined * FUN_00831f4e(void)

{
  return &DAT_00311fe0;
}



/* ===== 832025  FUN_00832025  size=65 ===== */

void FUN_00832025(undefined *param_1)

{
  if ((param_1 < &DAT_00311fe0) || (&DAT_00312240 < param_1)) {
    func_0x00cfe375(param_1 + 0x20);
  }
  else {
    FUN_0082e9c7(((int)(param_1 + -0x311fe0) >> 5) + 0x10);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x8000;
  }
  return;
}



/* ===== 832066  FUN_00832066  size=50 ===== */

void FUN_00832066(int param_1,int param_2)

{
  if (param_1 < 0x14) {
    FUN_0082e9c7(param_1 + 0x10);
    *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x8000;
    return;
  }
  func_0x00ceb9c9(param_2 + 0x20);
  return;
}



/* ===== 832098  __unlock_file  size=60 ===== */

/* Library Function - Single Match
    __unlock_file
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __unlock_file(FILE *_File)

{
  if (((FILE *)0x311fdf < _File) && (_File < (FILE *)0x312241)) {
    _File->_flag = _File->_flag & 0xffff7fff;
    FUN_0082e8ed(((int)(_File + -0x188ff) >> 5) + 0x10);
    return;
  }
  (*DAT_002f93b8)(_File + 1);
  return;
}



/* ===== 8320d4  __unlock_file2  size=47 ===== */

/* Library Function - Single Match
    __unlock_file2
   
   Library: Visual Studio 2008 Release */

void __cdecl __unlock_file2(int _Index,void *_File)

{
  if (_Index < 0x14) {
    *(uint *)((int)_File + 0xc) = *(uint *)((int)_File + 0xc) & 0xffff7fff;
    FUN_0082e8ed(_Index + 0x10);
    return;
  }
  (*DAT_002f93b8)((int)_File + 0x20);
  return;
}



/* ===== 832103  __openfile  size=713 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __openfile
   
   Library: Visual Studio 2008 Release */

FILE * __cdecl __openfile(char *_Filename,char *_Mode,int _ShFlag,FILE *_File)

{
  char cVar1;
  bool bVar2;
  uchar uVar3;
  undefined4 *puVar4;
  int iVar5;
  errno_t eVar6;
  char *pcVar7;
  uchar *puVar8;
  uchar *puVar9;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = DAT_0034907c;
  local_10 = 0;
  local_c = 0;
  local_14 = 0;
  for (pcVar7 = _Mode; *pcVar7 == ' '; pcVar7 = pcVar7 + 1) {
  }
  cVar1 = *pcVar7;
  if (cVar1 == 'a') {
    _Mode = (char *)0x109;
LAB_00832171:
    local_8 = DAT_0034907c | 2;
  }
  else {
    if (cVar1 != 'r') {
      if (cVar1 != 'w') {
        puVar4 = (undefined4 *)FUN_0082bcf7();
        *puVar4 = 0x16;
        FUN_00827c62(0,0,0,0,0);
        return (FILE *)0x0;
      }
      _Mode = (char *)0x301;
      goto LAB_00832171;
    }
    local_8 = DAT_0034907c | 1;
    _Mode = (char *)0x0;
  }
  bVar2 = true;
  puVar8 = (uchar *)(pcVar7 + 1);
  uVar3 = *puVar8;
  if (uVar3 != '\0') {
    do {
      if (!bVar2) break;
      if ((char)uVar3 < 'T') {
        if (uVar3 == 'S') {
          if (local_c != 0) goto LAB_008322ac;
          _Mode = (char *)((uint)_Mode | 0x20);
          local_c = 1;
        }
        else if (uVar3 != ' ') {
          if (uVar3 == '+') {
            if (((uint)_Mode & 2) != 0) goto LAB_008322ac;
            _Mode = (char *)((uint)_Mode & 0xfffffffe | 2);
            local_8 = local_8 & 0xfffffffc | 0x80;
          }
          else if (uVar3 == ',') {
            local_14 = 1;
LAB_008322ac:
            bVar2 = false;
          }
          else if (uVar3 == 'D') {
            if (((uint)_Mode & 0x40) != 0) goto LAB_008322ac;
            _Mode = (char *)((uint)_Mode | 0x40);
          }
          else if (uVar3 == 'N') {
            _Mode = (char *)((uint)_Mode | 0x80);
          }
          else {
            if (uVar3 != 'R') goto LAB_0083236b;
            if (local_c != 0) goto LAB_008322ac;
            _Mode = (char *)((uint)_Mode | 0x10);
            local_c = 1;
          }
        }
      }
      else if (uVar3 == 'T') {
        if (((uint)_Mode & 0x1000) != 0) goto LAB_008322ac;
        _Mode = (char *)((uint)_Mode | 0x1000);
      }
      else if (uVar3 == 'b') {
        if (((uint)_Mode & 0xc000) != 0) goto LAB_008322ac;
        _Mode = (char *)((uint)_Mode | 0x8000);
      }
      else if (uVar3 == 'c') {
        if (local_10 != 0) goto LAB_008322ac;
        local_8 = local_8 | 0x4000;
        local_10 = 1;
      }
      else if (uVar3 == 'n') {
        if (local_10 != 0) goto LAB_008322ac;
        local_8 = local_8 & 0xffffbfff;
        local_10 = 1;
      }
      else {
        if (uVar3 != 't') goto LAB_0083236b;
        if (((uint)_Mode & 0xc000) != 0) goto LAB_008322ac;
        _Mode = (char *)((uint)_Mode | 0x4000);
      }
      puVar8 = puVar8 + 1;
      uVar3 = *puVar8;
    } while (uVar3 != '\0');
    if (local_14 != 0) {
      for (; *puVar8 == ' '; puVar8 = puVar8 + 1) {
      }
      iVar5 = __mbsnbcmp(&DAT_002fdb14,puVar8,3);
      if (iVar5 != 0) goto LAB_0083236b;
      for (puVar8 = puVar8 + 3; *puVar8 == ' '; puVar8 = puVar8 + 1) {
      }
      if (*puVar8 != '=') goto LAB_0083236b;
      do {
        puVar9 = puVar8;
        puVar8 = puVar9 + 1;
      } while (*puVar8 == ' ');
      iVar5 = __mbsnbicmp(puVar8,&DAT_002fdb18,5);
      if (iVar5 == 0) {
        puVar8 = puVar9 + 6;
        _Mode = (char *)((uint)_Mode | 0x40000);
      }
      else {
        iVar5 = __mbsnbicmp(puVar8,&DAT_002fdb20,8);
        if (iVar5 == 0) {
          puVar8 = puVar9 + 9;
          _Mode = (char *)((uint)_Mode | 0x20000);
        }
        else {
          iVar5 = __mbsnbicmp(puVar8,&DAT_002fdb2c,7);
          if (iVar5 != 0) goto LAB_0083236b;
          puVar8 = puVar9 + 8;
          _Mode = (char *)((uint)_Mode | 0x10000);
        }
      }
    }
  }
  for (; *puVar8 == ' '; puVar8 = puVar8 + 1) {
  }
  if (*puVar8 == '\0') {
    eVar6 = __sopen_s(&local_14,_Filename,(int)_Mode,_ShFlag,0x180);
    if (eVar6 != 0) {
      return (FILE *)0x0;
    }
    _DAT_00348f34 = _DAT_00348f34 + 1;
    _File->_flag = local_8;
    _File->_cnt = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_tmpfname = (char *)0x0;
    _File->_file = local_14;
    return _File;
  }
LAB_0083236b:
  puVar4 = (undefined4 *)FUN_0082bcf7();
  *puVar4 = 0x16;
  FUN_00827c62(0,0,0,0,0);
  return (FILE *)0x0;
}



/* ===== 8323cc  FUN_008323cc  size=300 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 * FUN_008323cc(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *_File;
  
  puVar6 = (undefined4 *)0x0;
  FUN_0082e9c7(1);
  iVar5 = 0;
  do {
    _File = puVar6;
    if (DAT_00352c40 <= iVar5) {
LAB_008324ca:
      if (_File != (undefined4 *)0x0) {
        _File[3] = _File[3] & 0x8000;
        _File[1] = 0;
        _File[2] = 0;
        *_File = 0;
        _File[7] = 0;
        _File[4] = 0xffffffff;
      }
      FUN_008324fb();
      return _File;
    }
    piVar1 = (int *)(DAT_00351c24 + iVar5 * 4);
    if (*piVar1 == 0) {
      iVar5 = iVar5 * 4;
      uVar4 = FUN_0082e1a7(0x38);
      *(undefined4 *)(iVar5 + DAT_00351c24) = uVar4;
      if (*(int *)(DAT_00351c24 + iVar5) != 0) {
        iVar3 = FUN_008378dc(*(int *)(DAT_00351c24 + iVar5) + 0x20,4000);
        if (iVar3 == 0) {
          FUN_00827a9d(*(undefined4 *)(iVar5 + DAT_00351c24));
          *(undefined4 *)(iVar5 + DAT_00351c24) = 0;
        }
        else {
          func_0x00d54e2b(*(int *)(iVar5 + DAT_00351c24) + 0x20);
          _File = *(undefined4 **)(iVar5 + DAT_00351c24);
          _File[3] = 0;
        }
      }
      goto LAB_008324ca;
    }
    uVar2 = *(uint *)(*piVar1 + 0xc);
    if (((uVar2 & 0x83) == 0) && ((uVar2 & 0x8000) == 0)) {
      if ((iVar5 - 3U < 0x11) && (iVar3 = __mtinitlocknum(iVar5 + 0x10), iVar3 == 0))
      goto LAB_008324ca;
      FUN_00832066(iVar5,*(undefined4 *)(DAT_00351c24 + iVar5 * 4));
      _File = *(undefined4 **)(DAT_00351c24 + iVar5 * 4);
      if ((*(byte *)(_File + 3) & 0x83) == 0) goto LAB_008324ca;
      __unlock_file2(iVar5,_File);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}



/* ===== 8324fb  FUN_008324fb  size=9 ===== */

void FUN_008324fb(void)

{
  FUN_0082e8ed(1);
  return;
}



/* ===== 832504  __local_unwind4  size=144 ===== */

/* Library Function - Single Match
    __local_unwind4
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __local_unwind4(uint *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvStack_28;
  undefined *puStack_24;
  uint local_20;
  uint uStack_1c;
  int iStack_18;
  uint *puStack_14;
  
  puStack_14 = param_1;
  iStack_18 = param_2;
  uStack_1c = param_3;
  puStack_24 = &DAT_002cf194;
  pvStack_28 = ExceptionList;
  local_20 = DAT_003115e0 ^ (uint)&pvStack_28;
  ExceptionList = &pvStack_28;
  while( true ) {
    uVar2 = *(uint *)(param_2 + 0xc);
    if ((uVar2 == 0xfffffffe) || ((param_3 != 0xfffffffe && (uVar2 <= param_3)))) break;
    puVar1 = (undefined4 *)((*(uint *)(param_2 + 8) ^ *param_1) + 0x10 + uVar2 * 0xc);
    *(undefined4 *)(param_2 + 0xc) = *puVar1;
    if (puVar1[1] == 0) {
      __NLG_Notify(0x101);
      FUN_0083b374();
    }
  }
  ExceptionList = pvStack_28;
  return;
}



/* ===== 8325f6  _EH4_CallFilterFunc  size=23 ===== */

/* Library Function - Single Match
    @_EH4_CallFilterFunc@8
   
   Library: Visual Studio 2008 Release
   __fastcall _EH4_CallFilterFunc,8 */

void __fastcall _EH4_CallFilterFunc(code *param_1)

{
  (*param_1)();
  return;
}



/* ===== 83260d  _EH4_TransferToHandler  size=25 ===== */

/* Library Function - Single Match
    @_EH4_TransferToHandler@8
   
   Library: Visual Studio 2008 Release
   __fastcall _EH4_TransferToHandler,8 */

void __fastcall _EH4_TransferToHandler(code *UNRECOVERED_JUMPTABLE)

{
  __NLG_Notify(1);
                    /* WARNING: Could not recover jumptable at 0x00832624. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ===== 832626  _EH4_GlobalUnwind  size=26 ===== */

/* Library Function - Single Match
    @_EH4_GlobalUnwind@4
   
   Library: Visual Studio 2008 Release
   __fastcall _EH4_GlobalUnwind,4 */

void __fastcall _EH4_GlobalUnwind(undefined4 param_1)

{
  thunk_EXT_FUN_00d56c74(param_1,&DAT_002cf23b,0,0);
  return;
}



/* ===== 832640  _EH4_LocalUnwind  size=23 ===== */

/* Library Function - Single Match
    @_EH4_LocalUnwind@16
   
   Library: Visual Studio 2008 Release
   __fastcall _EH4_LocalUnwind,16 */

void __fastcall
_EH4_LocalUnwind(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __local_unwind4(param_4,param_1,param_2);
  return;
}



/* ===== 832657  FUN_00832657  size=1843 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void FUN_00832657(uint param_1,ushort *param_2,ushort *param_3)

{
  ushort *puVar1;
  ushort uVar2;
  wchar_t wVar3;
  undefined4 *puVar4;
  int iVar5;
  _ptiddata p_Var6;
  int iVar7;
  ushort *puVar8;
  char cVar9;
  ushort *puVar10;
  int *piVar11;
  char *pcVar12;
  int iVar13;
  size_t _SrcSizeInBytes;
  undefined4 local_1ae8;
  uint local_1ae4;
  char local_1add;
  int *local_1adc;
  ushort *local_1ad8;
  int local_1ad4;
  ushort *local_1ad0;
  ushort *local_1acc;
  ushort *local_1ac8;
  uint local_1ac4;
  ushort *local_1ac0;
  ushort local_1abc [852];
  char local_1414 [3416];
  ushort local_6bc [854];
  undefined2 local_10;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_1ad0 = param_2;
  local_1acc = (ushort *)0x0;
  local_1ad4 = 0;
  if (param_3 == (ushort *)0x0) goto LAB_00832d7d;
  if (param_2 == (ushort *)0x0) {
    puVar4 = (undefined4 *)FUN_0082bd0a();
    *puVar4 = 0;
    puVar4 = (undefined4 *)FUN_0082bcf7();
    *puVar4 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    goto LAB_00832d7d;
  }
  piVar11 = &DAT_00352c80 + ((int)param_1 >> 5);
  iVar13 = (param_1 & 0x1f) * 0x40;
  cVar9 = (char)(*(char *)(*piVar11 + iVar13 + 0x24) * '\x02') >> 1;
  local_1add = cVar9;
  local_1adc = piVar11;
  if (((cVar9 == '\x02') || (cVar9 == '\x01')) && ((~(uint)param_3 & 1) == 0)) {
    puVar4 = (undefined4 *)FUN_0082bd0a();
    *puVar4 = 0;
    puVar4 = (undefined4 *)FUN_0082bcf7();
    *puVar4 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    goto LAB_00832d7d;
  }
  if ((*(byte *)(*piVar11 + iVar13 + 4) & 0x20) != 0) {
    FUN_0083a0b4(param_1,0,0,2);
  }
  iVar5 = __isatty(param_1);
  if ((iVar5 == 0) || ((*(byte *)(iVar13 + 4 + *piVar11) & 0x80) == 0)) {
LAB_008329ee:
    if ((*(byte *)((undefined4 *)(*piVar11 + iVar13) + 1) & 0x80) == 0) {
      iVar5 = (*DAT_002f92ec)(*(undefined4 *)(*piVar11 + iVar13),local_1ad0,param_3,&local_1ad8,0);
      if (iVar5 == 0) {
LAB_00832cee:
        local_1ac4 = (*DAT_002f9428)();
      }
      else {
        local_1ac4 = 0;
        local_1acc = local_1ad8;
      }
LAB_00832cfa:
      if (local_1acc != (ushort *)0x0) goto LAB_00832d7d;
      goto LAB_00832d03;
    }
    local_1ac4 = 0;
    if (cVar9 == '\0') {
      local_1ac8 = local_1ad0;
      if (param_3 == (ushort *)0x0) goto LAB_00832d3f;
      do {
        local_1ac0 = (ushort *)0x0;
        puVar8 = (ushort *)((int)local_1ac8 - (int)local_1ad0);
        puVar10 = local_1abc;
        do {
          if (param_3 <= puVar8) break;
          puVar1 = (ushort *)((int)local_1ac8 + 1);
          uVar2 = *local_1ac8;
          puVar8 = (ushort *)((int)puVar8 + 1);
          if ((char)uVar2 == '\n') {
            local_1ad4 = local_1ad4 + 1;
            *(char *)puVar10 = '\r';
            puVar10 = (ushort *)((int)puVar10 + 1);
            local_1ac0 = (ushort *)((int)local_1ac0 + 1);
          }
          *(char *)puVar10 = (char)uVar2;
          puVar10 = (ushort *)((int)puVar10 + 1);
          local_1ac0 = (ushort *)((int)local_1ac0 + 1);
          local_1ac8 = puVar1;
        } while (local_1ac0 < (ushort *)0x13ff);
        iVar5 = (*DAT_002f92ec)(*(undefined4 *)(iVar13 + *piVar11),local_1abc,
                                (int)puVar10 - (int)local_1abc,&local_1ad8,0);
        if (iVar5 == 0) goto LAB_00832cee;
        local_1acc = (ushort *)((int)local_1acc + (int)local_1ad8);
      } while (((int)puVar10 - (int)local_1abc <= (int)local_1ad8) &&
              (piVar11 = local_1adc, (ushort *)((int)local_1ac8 - (int)local_1ad0) < param_3));
      goto LAB_00832cfa;
    }
    local_1ac0 = local_1ad0;
    if (cVar9 == '\x02') {
      if (param_3 != (ushort *)0x0) {
        do {
          local_1ac8 = (ushort *)0x0;
          puVar8 = (ushort *)((int)local_1ac0 - (int)local_1ad0);
          puVar10 = local_1abc;
          do {
            if (param_3 <= puVar8) break;
            puVar1 = local_1ac0 + 1;
            uVar2 = *local_1ac0;
            puVar8 = puVar8 + 1;
            if (uVar2 == 10) {
              local_1ad4 = local_1ad4 + 2;
              *puVar10 = 0xd;
              puVar10 = puVar10 + 1;
              local_1ac8 = local_1ac8 + 1;
            }
            local_1ac8 = local_1ac8 + 1;
            *puVar10 = uVar2;
            puVar10 = puVar10 + 1;
            local_1ac0 = puVar1;
          } while (local_1ac8 < (ushort *)0x13fe);
          iVar5 = (*DAT_002f92ec)(*(undefined4 *)(iVar13 + *piVar11),local_1abc,
                                  (int)puVar10 - (int)local_1abc,&local_1ad8,0);
          if (iVar5 == 0) goto LAB_00832cee;
          local_1acc = (ushort *)((int)local_1acc + (int)local_1ad8);
        } while (((int)puVar10 - (int)local_1abc <= (int)local_1ad8) &&
                (piVar11 = local_1adc, (ushort *)((int)local_1ac0 - (int)local_1ad0) < param_3));
        goto LAB_00832cfa;
      }
    }
    else if (param_3 != (ushort *)0x0) {
      do {
        local_1ac8 = (ushort *)0x0;
        puVar8 = (ushort *)((int)local_1ac0 - (int)local_1ad0);
        puVar10 = local_6bc;
        do {
          if (param_3 <= puVar8) break;
          uVar2 = *local_1ac0;
          local_1ac0 = local_1ac0 + 1;
          puVar8 = puVar8 + 1;
          if (uVar2 == 10) {
            *puVar10 = 0xd;
            puVar10 = puVar10 + 1;
            local_1ac8 = local_1ac8 + 1;
          }
          local_1ac8 = local_1ac8 + 1;
          *puVar10 = uVar2;
          puVar10 = puVar10 + 1;
        } while (local_1ac8 < (ushort *)0x6a8);
        pcVar12 = (char *)0x0;
        iVar5 = func_0x00cc1d3e(0xfde9,0,local_6bc,((int)puVar10 - (int)local_6bc) / 2,local_1414,
                                0xd55,0,0);
        if (iVar5 == 0) goto LAB_00832cee;
        do {
          iVar7 = (*DAT_002f92ec)(*(undefined4 *)(iVar13 + *local_1adc),local_1414 + (int)pcVar12,
                                  iVar5 - (int)pcVar12,&local_1ad8,0);
          if (iVar7 == 0) {
            local_1ac4 = (*DAT_002f9428)();
            break;
          }
          pcVar12 = pcVar12 + (int)local_1ad8;
        } while ((int)pcVar12 < iVar5);
      } while ((iVar5 <= (int)pcVar12) &&
              (local_1acc = (ushort *)((int)local_1ac0 - (int)local_1ad0), local_1acc < param_3));
      goto LAB_00832cfa;
    }
  }
  else {
    p_Var6 = __getptd();
    local_1ae4 = (uint)(p_Var6->ptlocinfo->lc_category[0].wlocale == (wchar_t *)0x0);
    iVar5 = func_0x00d596d4(*(undefined4 *)(iVar13 + *piVar11),&local_1ae8);
    if ((iVar5 == 0) || ((local_1ae4 != 0 && (cVar9 == '\0')))) goto LAB_008329ee;
    local_1ae8 = func_0x00cd0cb0();
    local_1ac8 = (ushort *)0x0;
    if (param_3 != (ushort *)0x0) {
      local_1ac0 = (ushort *)0x0;
      puVar10 = local_1ad0;
      do {
        piVar11 = local_1adc;
        if (local_1add == '\0') {
          cVar9 = (char)*puVar10;
          local_1ae4 = (uint)(cVar9 == '\n');
          iVar5 = *local_1adc + iVar13;
          if (*(int *)(iVar5 + 0x38) == 0) {
            iVar5 = _isleadbyte((int)cVar9);
            if (iVar5 == 0) {
              _SrcSizeInBytes = 1;
              puVar8 = puVar10;
              goto LAB_00832855;
            }
            if ((char *)(((int)local_1ad0 - (int)puVar10) + (int)param_3) < (char *)0x2) {
              local_1acc = (ushort *)((int)local_1acc + 1);
              *(char *)(iVar13 + 0x34 + *piVar11) = (char)*puVar10;
              *(undefined4 *)(iVar13 + 0x38 + *piVar11) = 1;
              break;
            }
            iVar5 = _mbtowc((wchar_t *)&local_1ac4,(char *)puVar10,2);
            if (iVar5 == -1) break;
            puVar10 = (ushort *)((int)puVar10 + 1);
            local_1ac0 = (ushort *)((int)local_1ac0 + 1);
          }
          else {
            local_10._0_1_ = *(undefined1 *)(iVar5 + 0x34);
            *(undefined4 *)(iVar5 + 0x38) = 0;
            _SrcSizeInBytes = 2;
            puVar8 = &local_10;
            local_10._1_1_ = cVar9;
LAB_00832855:
            iVar5 = _mbtowc((wchar_t *)&local_1ac4,(char *)puVar8,_SrcSizeInBytes);
            if (iVar5 == -1) break;
          }
          puVar10 = (ushort *)((int)puVar10 + 1);
          local_1ac0 = (ushort *)((int)local_1ac0 + 1);
          iVar5 = func_0x00d4c62e(local_1ae8,0,&local_1ac4,1,&local_10,5,0,0);
          if (iVar5 == 0) break;
          iVar7 = (*DAT_002f92ec)(*(undefined4 *)(iVar13 + *local_1adc),&local_10,iVar5,&local_1ac8,
                                  0);
          if (iVar7 == 0) goto LAB_00832cee;
          local_1acc = (ushort *)((int)local_1ac0 + local_1ad4);
          if ((int)local_1ac8 < iVar5) break;
          if (local_1ae4 != 0) {
            local_10._0_1_ = 0xd;
            iVar5 = (*DAT_002f92ec)(*(undefined4 *)(iVar13 + *local_1adc),&local_10,1,&local_1ac8,0)
            ;
            if (iVar5 == 0) goto LAB_00832cee;
            if ((int)local_1ac8 < 1) break;
            local_1ad4 = local_1ad4 + 1;
            local_1acc = (ushort *)((int)local_1acc + 1);
          }
        }
        else {
          if ((local_1add == '\x01') || (local_1add == '\x02')) {
            local_1ac4 = (uint)*puVar10;
            local_1ae4 = (uint)(*puVar10 == 10);
            puVar10 = puVar10 + 1;
            local_1ac0 = local_1ac0 + 1;
          }
          if ((local_1add == '\x01') || (local_1add == '\x02')) {
            wVar3 = FUN_0083b377(local_1ac4);
            if (wVar3 != (wchar_t)local_1ac4) goto LAB_00832cee;
            local_1acc = local_1acc + 1;
            if (local_1ae4 != 0) {
              local_1ac4 = 0xd;
              wVar3 = FUN_0083b377(0xd);
              if (wVar3 != (wchar_t)local_1ac4) goto LAB_00832cee;
              local_1acc = (ushort *)((int)local_1acc + 1);
              local_1ad4 = local_1ad4 + 1;
            }
          }
        }
      } while (local_1ac0 < param_3);
      goto LAB_00832cfa;
    }
LAB_00832d03:
    piVar11 = local_1adc;
    if (local_1ac4 != 0) {
      if (local_1ac4 == 5) {
        puVar4 = (undefined4 *)FUN_0082bcf7();
        *puVar4 = 9;
        puVar4 = (undefined4 *)FUN_0082bd0a();
        *puVar4 = 5;
      }
      else {
        __dosmaperr(local_1ac4);
      }
      goto LAB_00832d7d;
    }
  }
LAB_00832d3f:
  if (((*(byte *)(iVar13 + 4 + *piVar11) & 0x40) == 0) || ((char)*local_1ad0 != '\x1a')) {
    puVar4 = (undefined4 *)FUN_0082bcf7();
    *puVar4 = 0x1c;
    puVar4 = (undefined4 *)FUN_0082bd0a();
    *puVar4 = 0;
  }
LAB_00832d7d:
  FUN_00827616();
  return;
}



/* ===== 832d8a  __write  size=210 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 2008 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  undefined4 *puVar1;
  int iVar2;
  int local_20;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_0082bd0a();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00352c64)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)((&DAT_00352c80)[_FileHandle >> 5] + 4 + iVar2) & 1) != 0) {
        FUN_0083b5ba(_FileHandle);
        if ((*(byte *)((&DAT_00352c80)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_0082bcf7();
          *puVar1 = 9;
          puVar1 = (undefined4 *)FUN_0082bd0a();
          *puVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = FUN_00832657(_FileHandle,_Buf,_MaxCharCount);
        }
        FUN_00832e5c();
        return local_20;
      }
    }
    puVar1 = (undefined4 *)FUN_0082bd0a();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
    FUN_00827c62(0,0,0,0,0);
  }
  return -1;
}



/* ===== 832e5c  FUN_00832e5c  size=10 ===== */

void FUN_00832e5c(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 832e66  __fileno  size=50 ===== */

/* Library Function - Single Match
    __fileno
   
   Library: Visual Studio 2008 Release */

int __cdecl __fileno(FILE *_File)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (_File == (FILE *)0x0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    iVar2 = _File->_file;
  }
  return iVar2;
}



/* ===== 832e98  __flush  size=104 ===== */

/* Library Function - Single Match
    __flush
   
   Library: Visual Studio 2008 Release */

int __cdecl __flush(FILE *_File)

{
  int _FileHandle;
  uint uVar1;
  int iVar2;
  uint uVar3;
  char *_Buf;
  
  iVar2 = 0;
  if ((((byte)_File->_flag & 3) == 2) && ((_File->_flag & 0x108U) != 0)) {
    _Buf = _File->_base;
    uVar3 = (int)_File->_ptr - (int)_Buf;
    if (0 < (int)uVar3) {
      uVar1 = uVar3;
      _FileHandle = __fileno(_File);
      uVar1 = __write(_FileHandle,_Buf,uVar1);
      if (uVar1 == uVar3) {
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



/* ===== 832f00  __fflush_nolock  size=72 ===== */

/* Library Function - Single Match
    __fflush_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __fflush_nolock(FILE *_File)

{
  int iVar1;
  
  if (_File == (FILE *)0x0) {
    iVar1 = flsall(0);
  }
  else {
    iVar1 = __flush(_File);
    if (iVar1 == 0) {
      if ((_File->_flag & 0x4000U) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = __fileno(_File);
        iVar1 = FUN_0083b81b(iVar1);
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}



/* ===== 832f48  flsall  size=187 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _flsall
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl flsall(int param_1)

{
  int *piVar1;
  FILE *_File;
  int iVar2;
  int iVar3;
  int local_28;
  int local_20;
  
  local_20 = 0;
  local_28 = 0;
  FUN_0082e9c7(1);
  for (iVar3 = 0; iVar3 < DAT_00352c40; iVar3 = iVar3 + 1) {
    piVar1 = (int *)(DAT_00351c24 + iVar3 * 4);
    if ((*piVar1 != 0) && (iVar2 = *piVar1, (*(byte *)(iVar2 + 0xc) & 0x83) != 0)) {
      FUN_00832066(iVar3,iVar2);
      _File = *(FILE **)(DAT_00351c24 + iVar3 * 4);
      if ((_File->_flag & 0x83U) != 0) {
        if (param_1 == 1) {
          iVar2 = __fflush_nolock(_File);
          if (iVar2 != -1) {
            local_20 = local_20 + 1;
          }
        }
        else if ((param_1 == 0) && ((_File->_flag & 2U) != 0)) {
          iVar2 = __fflush_nolock(_File);
          if (iVar2 == -1) {
            local_28 = -1;
          }
        }
      }
      FUN_00832fea();
    }
  }
  FUN_00833019();
  if (param_1 != 1) {
    local_20 = local_28;
  }
  return local_20;
}



/* ===== 832fea  FUN_00832fea  size=17 ===== */

void FUN_00832fea(void)

{
  int unaff_ESI;
  
  __unlock_file2(unaff_ESI,*(void **)(DAT_00351c24 + unaff_ESI * 4));
  return;
}



/* ===== 833019  FUN_00833019  size=9 ===== */

void FUN_00833019(void)

{
  FUN_0082e8ed(1);
  return;
}



/* ===== 83302b  __close_nolock  size=156 ===== */

/* Library Function - Single Match
    __close_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __close_nolock(int _FileHandle)

{
  intptr_t iVar1;
  intptr_t iVar2;
  int iVar3;
  ulong uVar4;
  
  iVar1 = __get_osfhandle(_FileHandle);
  if (iVar1 != -1) {
    if (((_FileHandle == 1) && ((*(byte *)(DAT_00352c80 + 0x84) & 1) != 0)) ||
       ((_FileHandle == 2 && ((*(byte *)(DAT_00352c80 + 0x44) & 1) != 0)))) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_00833091;
    }
    iVar1 = __get_osfhandle(_FileHandle);
    iVar3 = (*DAT_002f9434)(iVar1);
    if (iVar3 == 0) {
      uVar4 = (*DAT_002f9428)();
      goto LAB_00833093;
    }
  }
LAB_00833091:
  uVar4 = 0;
LAB_00833093:
  FUN_0083b4bd(_FileHandle);
  *(undefined1 *)((&DAT_00352c80)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x40) = 0;
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    __dosmaperr(uVar4);
    iVar3 = -1;
  }
  return iVar3;
}



/* ===== 8330c7  __close  size=195 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 2008 Release */

int __cdecl __close(int _FileHandle)

{
  undefined4 *puVar1;
  int iVar2;
  int local_20;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_0082bd0a();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00352c64)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)((&DAT_00352c80)[_FileHandle >> 5] + 4 + iVar2) & 1) != 0) {
        FUN_0083b5ba(_FileHandle);
        if ((*(byte *)((&DAT_00352c80)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_0082bcf7();
          *puVar1 = 9;
          local_20 = -1;
        }
        else {
          local_20 = __close_nolock(_FileHandle);
        }
        FUN_0083318a();
        return local_20;
      }
    }
    puVar1 = (undefined4 *)FUN_0082bd0a();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
    FUN_00827c62(0,0,0,0,0);
  }
  return -1;
}



/* ===== 83318a  FUN_0083318a  size=10 ===== */

void FUN_0083318a(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 833194  __freebuf  size=49 ===== */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 2008 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    FUN_00827a9d(_File->_base);
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ===== 8331c5  __wopenfile  size=692 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __wopenfile
   
   Library: Visual Studio 2008 Release */

FILE * __cdecl __wopenfile(wchar_t *_Filename,wchar_t *_Mode,int _ShFlag,FILE *_File)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  wchar_t wVar5;
  undefined4 *puVar6;
  int iVar7;
  errno_t eVar8;
  uint _OpenFlag;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  uint local_8;
  
  bVar3 = false;
  bVar2 = false;
  bVar4 = false;
  for (pwVar10 = _Mode; *pwVar10 == L' '; pwVar10 = pwVar10 + 1) {
  }
  wVar5 = *pwVar10;
  if (wVar5 == L'a') {
    _OpenFlag = 0x109;
LAB_00833235:
    local_8 = DAT_0034907c | 2;
  }
  else {
    if (wVar5 != L'r') {
      if (wVar5 != L'w') goto LAB_00833202;
      _OpenFlag = 0x301;
      goto LAB_00833235;
    }
    _OpenFlag = 0;
    local_8 = DAT_0034907c | 1;
  }
  bVar1 = true;
  pwVar10 = pwVar10 + 1;
  wVar5 = *pwVar10;
  if (wVar5 != L'\0') {
    do {
      if (!bVar1) break;
      if ((ushort)wVar5 < 0x54) {
        if (wVar5 == L'S') {
          if (bVar2) goto LAB_00833363;
          bVar2 = true;
          _OpenFlag = _OpenFlag | 0x20;
        }
        else if (wVar5 != L' ') {
          if (wVar5 == L'+') {
            if ((_OpenFlag & 2) != 0) goto LAB_00833363;
            _OpenFlag = _OpenFlag & 0xfffffffe | 2;
            local_8 = local_8 & 0xfffffffc | 0x80;
          }
          else if (wVar5 == L',') {
            bVar4 = true;
LAB_00833363:
            bVar1 = false;
          }
          else if (wVar5 == L'D') {
            if ((_OpenFlag & 0x40) != 0) goto LAB_00833363;
            _OpenFlag = _OpenFlag | 0x40;
          }
          else if (wVar5 == L'N') {
            _OpenFlag = _OpenFlag | 0x80;
          }
          else {
            if (wVar5 != L'R') goto LAB_00833202;
            if (bVar2) goto LAB_00833363;
            bVar2 = true;
            _OpenFlag = _OpenFlag | 0x10;
          }
        }
      }
      else if (wVar5 == L'T') {
        if ((_OpenFlag & 0x1000) != 0) goto LAB_00833363;
        _OpenFlag = _OpenFlag | 0x1000;
      }
      else if (wVar5 == L'b') {
        if ((_OpenFlag & 0xc000) != 0) goto LAB_00833363;
        _OpenFlag = _OpenFlag | 0x8000;
      }
      else if (wVar5 == L'c') {
        if (bVar3) goto LAB_00833363;
        local_8 = local_8 | 0x4000;
        bVar3 = true;
      }
      else if (wVar5 == L'n') {
        if (bVar3) goto LAB_00833363;
        local_8 = local_8 & 0xffffbfff;
        bVar3 = true;
      }
      else {
        if (wVar5 != L't') goto LAB_00833202;
        if ((_OpenFlag & 0xc000) != 0) goto LAB_00833363;
        _OpenFlag = _OpenFlag | 0x4000;
      }
      pwVar10 = pwVar10 + 1;
      wVar5 = *pwVar10;
    } while (wVar5 != L'\0');
    if (bVar4) {
      for (; *pwVar10 == L' '; pwVar10 = pwVar10 + 1) {
      }
      iVar7 = _wcsncmp((wchar_t *)&DAT_002fdb34,pwVar10,3);
      if (iVar7 != 0) goto LAB_00833202;
      for (pwVar10 = pwVar10 + 3; *pwVar10 == L' '; pwVar10 = pwVar10 + 1) {
      }
      if (*pwVar10 != L'=') goto LAB_00833202;
      do {
        pwVar9 = pwVar10;
        pwVar10 = pwVar9 + 1;
      } while (*pwVar10 == L' ');
      iVar7 = __wcsnicmp(pwVar10,(wchar_t *)&DAT_002fdb3c,5);
      if (iVar7 == 0) {
        pwVar10 = pwVar9 + 6;
        _OpenFlag = _OpenFlag | 0x40000;
      }
      else {
        iVar7 = __wcsnicmp(pwVar10,(wchar_t *)&DAT_002fdb48,8);
        if (iVar7 == 0) {
          pwVar10 = pwVar9 + 9;
          _OpenFlag = _OpenFlag | 0x20000;
        }
        else {
          iVar7 = __wcsnicmp(pwVar10,(wchar_t *)&DAT_002fdb5c,7);
          if (iVar7 != 0) goto LAB_00833202;
          pwVar10 = pwVar9 + 8;
          _OpenFlag = _OpenFlag | 0x10000;
        }
      }
    }
  }
  for (; *pwVar10 == L' '; pwVar10 = pwVar10 + 1) {
  }
  if (*pwVar10 == L'\0') {
    eVar8 = __wsopen_s((int *)&_Mode,_Filename,_OpenFlag,_ShFlag,0x180);
    if (eVar8 != 0) {
      return (FILE *)0x0;
    }
    _DAT_00348f34 = _DAT_00348f34 + 1;
    _File->_flag = local_8;
    _File->_cnt = 0;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_tmpfname = (char *)0x0;
    _File->_file = (int)_Mode;
    return _File;
  }
LAB_00833202:
  puVar6 = (undefined4 *)FUN_0082bcf7();
  *puVar6 = 0x16;
  FUN_00827c62(0,0,0,0,0);
  return (FILE *)0x0;
}



/* ===== 833479  FUN_00833479  size=117 ===== */

int FUN_00833479(uint param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  intptr_t iVar2;
  undefined4 *puVar3;
  int iVar4;
  ulong uVar5;
  
  iVar2 = __get_osfhandle(param_1);
  if (iVar2 == -1) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 9;
    iVar4 = -1;
  }
  else {
    iVar4 = func_0x00d62d6a(iVar2,param_2,0,param_3);
    if (iVar4 == -1) {
      uVar5 = (*DAT_002f9428)();
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      pbVar1 = (byte *)((&DAT_00352c80)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x40);
      *pbVar1 = *pbVar1 & 0xfd;
    }
    else {
      __dosmaperr(uVar5);
      iVar4 = -1;
    }
  }
  return iVar4;
}



/* ===== 8334ee  __lseek  size=210 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __lseek
   
   Library: Visual Studio 2008 Release */

long __cdecl __lseek(int _FileHandle,long _Offset,int _Origin)

{
  undefined4 *puVar1;
  int iVar2;
  long local_20;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_0082bd0a();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00352c64)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)((&DAT_00352c80)[_FileHandle >> 5] + 4 + iVar2) & 1) != 0) {
        FUN_0083b5ba(_FileHandle);
        if ((*(byte *)((&DAT_00352c80)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_0082bcf7();
          *puVar1 = 9;
          puVar1 = (undefined4 *)FUN_0082bd0a();
          *puVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = FUN_00833479(_FileHandle,_Offset,_Origin);
        }
        FUN_008335c0();
        return local_20;
      }
    }
    puVar1 = (undefined4 *)FUN_0082bd0a();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
    FUN_00827c62(0,0,0,0,0);
  }
  return -1;
}



/* ===== 8335c0  FUN_008335c0  size=10 ===== */

void FUN_008335c0(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 8335ca  __filbuf  size=299 ===== */

/* Library Function - Single Match
    __filbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl __filbuf(FILE *_File)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  char *_DstBuf;
  
  if (_File == (FILE *)0x0) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    uVar4 = _File->_flag;
    if (((uVar4 & 0x83) != 0) && ((uVar4 & 0x40) == 0)) {
      if ((uVar4 & 2) == 0) {
        _File->_flag = uVar4 | 1;
        if ((uVar4 & 0x10c) == 0) {
          __getbuf(_File);
        }
        else {
          _File->_ptr = _File->_base;
        }
        uVar4 = _File->_bufsiz;
        _DstBuf = _File->_base;
        iVar3 = __fileno(_File);
        iVar3 = __read(iVar3,_DstBuf,uVar4);
        _File->_cnt = iVar3;
        if ((iVar3 != 0) && (iVar3 != -1)) {
          if ((_File->_flag & 0x82) == 0) {
            iVar3 = __fileno(_File);
            if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
              puVar5 = &DAT_00311838;
            }
            else {
              iVar3 = __fileno(_File);
              uVar4 = __fileno(_File);
              puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00352c80)[iVar3 >> 5]);
            }
            if ((puVar5[4] & 0x82) == 0x82) {
              _File->_flag = _File->_flag | 0x2000;
            }
          }
          if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8U) != 0)) &&
             ((_File->_flag & 0x400U) == 0)) {
            _File->_bufsiz = 0x1000;
          }
          _File->_cnt = _File->_cnt + -1;
          bVar1 = *_File->_ptr;
          _File->_ptr = _File->_ptr + 1;
          return (uint)bVar1;
        }
        _File->_flag = _File->_flag | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
        _File->_cnt = 0;
      }
      else {
        _File->_flag = uVar4 | 0x20;
      }
    }
  }
  return -1;
}



/* ===== 8336f5  FUN_008336f5  size=1474 ===== */

int FUN_008336f5(uint param_1,byte *param_2,byte *param_3)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  ulong uVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined2 uVar14;
  uint local_1c;
  int local_18;
  byte *local_14;
  byte *local_10;
  undefined2 local_c;
  char local_6;
  char local_5;
  
  uVar4 = (uint)param_3;
  local_18 = -2;
  if (param_1 == 0xfffffffe) {
    puVar5 = (undefined4 *)FUN_0082bd0a();
    *puVar5 = 0;
    puVar5 = (undefined4 *)FUN_0082bcf7();
    *puVar5 = 9;
    return -1;
  }
  if (((int)param_1 < 0) || (DAT_00352c64 <= param_1)) {
    puVar5 = (undefined4 *)FUN_0082bd0a();
    *puVar5 = 0;
    puVar5 = (undefined4 *)FUN_0082bcf7();
    *puVar5 = 9;
    FUN_00827c62(0,0,0,0,0);
    return -1;
  }
  piVar1 = &DAT_00352c80 + ((int)param_1 >> 5);
  iVar11 = (param_1 & 0x1f) * 0x40;
  bVar2 = *(byte *)(*piVar1 + iVar11 + 4);
  if ((bVar2 & 1) == 0) {
    puVar5 = (undefined4 *)FUN_0082bd0a();
    *puVar5 = 0;
    puVar5 = (undefined4 *)FUN_0082bcf7();
    *puVar5 = 9;
    goto LAB_008337ff;
  }
  if (param_3 < 0x80000000) {
    local_14 = (byte *)0x0;
    if ((param_3 == (byte *)0x0) || ((bVar2 & 2) != 0)) {
      return 0;
    }
    if (param_2 != (byte *)0x0) {
      local_6 = (char)(*(char *)(*piVar1 + iVar11 + 0x24) * '\x02') >> 1;
      if (local_6 == '\x01') {
        if ((~(uint)param_3 & 1) == 0) goto LAB_008337ed;
        uVar6 = (uint)param_3 >> 1;
        param_3 = (byte *)0x4;
        if (3 < uVar6) {
          param_3 = (byte *)uVar6;
        }
        local_10 = (byte *)FUN_0082e1a7(param_3);
        if (local_10 == (byte *)0x0) {
          puVar5 = (undefined4 *)FUN_0082bcf7();
          *puVar5 = 0xc;
          puVar5 = (undefined4 *)FUN_0082bd0a();
          *puVar5 = 8;
          return -1;
                    /* WARNING: Read-only address (ram,0x002f9418) is written */
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
        }
        uVar13 = FUN_0083a0b4(param_1,0,0,1);
        iVar8 = *piVar1;
        *(int *)(iVar11 + 0x28 + iVar8) = (int)uVar13;
        *(int *)(iVar11 + 0x2c + iVar8) = (int)((ulonglong)uVar13 >> 0x20);
      }
      else {
        if (local_6 == '\x02') {
          if ((~(uint)param_3 & 1) == 0) goto LAB_008337ed;
          param_3 = (byte *)((uint)param_3 & 0xfffffffe);
        }
        local_10 = param_2;
      }
      pbVar7 = local_10;
      uVar6 = (uint)param_3;
      if ((((*(byte *)(*piVar1 + iVar11 + 4) & 0x48) != 0) &&
          (bVar2 = *(byte *)(*piVar1 + iVar11 + 5), bVar2 != 10)) && (param_3 != (byte *)0x0)) {
        *local_10 = bVar2;
        pbVar7 = local_10 + 1;
        uVar6 = (int)param_3 - 1;
        local_14 = (byte *)0x1;
        *(undefined1 *)(iVar11 + 5 + *piVar1) = 10;
        if (((local_6 != '\0') && (bVar2 = *(byte *)(iVar11 + 0x25 + *piVar1), bVar2 != 10)) &&
           (uVar6 != 0)) {
          *pbVar7 = bVar2;
          pbVar7 = local_10 + 2;
          uVar6 = (int)param_3 - 2;
          local_14 = (byte *)0x2;
          *(undefined1 *)(iVar11 + 0x25 + *piVar1) = 10;
          if (((local_6 == '\x01') && (bVar2 = *(byte *)(iVar11 + 0x26 + *piVar1), bVar2 != 10)) &&
             (uVar6 != 0)) {
            *pbVar7 = bVar2;
            pbVar7 = local_10 + 3;
            local_14 = (byte *)0x3;
            *(undefined1 *)(iVar11 + 0x26 + *piVar1) = 10;
            uVar6 = (int)param_3 - 3;
          }
        }
      }
      param_3 = (byte *)uVar6;
      iVar8 = func_0x00cb0901(*(undefined4 *)(iVar11 + *piVar1),pbVar7,param_3,&local_1c,0);
      if (((iVar8 == 0) || ((int)local_1c < 0)) || (param_3 < local_1c)) {
        uVar9 = (*DAT_002f9428)();
        if (uVar9 != 5) {
          if (uVar9 == 0x6d) {
            local_18 = 0;
            goto LAB_00833b0c;
          }
          goto LAB_00833b01;
        }
        puVar5 = (undefined4 *)FUN_0082bcf7();
        *puVar5 = 9;
        puVar5 = (undefined4 *)FUN_0082bd0a();
        *puVar5 = 5;
      }
      else {
        local_14 = (byte *)((int)local_14 + local_1c);
        pbVar7 = (byte *)(iVar11 + 4 + *piVar1);
        if ((*pbVar7 & 0x80) == 0) goto LAB_00833b0c;
        if (local_6 == '\x02') {
          if ((local_1c == 0) || (*(short *)local_10 != 10)) {
            *pbVar7 = *pbVar7 & 0xfb;
          }
          else {
            *pbVar7 = *pbVar7 | 4;
          }
          local_14 = local_10 + (int)local_14;
          param_3 = local_10;
          pbVar7 = local_10;
          if (local_10 < local_14) {
            do {
              sVar3 = *(short *)param_3;
              if (sVar3 == 0x1a) {
                pbVar10 = (byte *)(iVar11 + 4 + *piVar1);
                if ((*pbVar10 & 0x40) == 0) {
                  *pbVar10 = *pbVar10 | 2;
                }
                else {
                  *(undefined2 *)pbVar7 = *(undefined2 *)param_3;
                  pbVar7 = pbVar7 + 2;
                }
                break;
              }
              if (sVar3 == 0xd) {
                if (param_3 < local_14 + -2) {
                  if (*(short *)(param_3 + 2) == 10) {
                    pbVar10 = param_3 + 4;
                    goto LAB_00833baf;
                  }
LAB_00833c42:
                  param_3 = param_3 + 2;
                  uVar14 = 0xd;
LAB_00833c44:
                  *(undefined2 *)pbVar7 = uVar14;
                }
                else {
                  pbVar10 = param_3 + 2;
                  iVar8 = func_0x00d37ca1(*(undefined4 *)(iVar11 + *piVar1),&local_c,2,&local_1c,0);
                  if (((iVar8 == 0) && (iVar8 = (*DAT_002f9428)(), iVar8 != 0)) || (local_1c == 0))
                  goto LAB_00833c42;
                  if ((*(byte *)(iVar11 + 4 + *piVar1) & 0x48) == 0) {
                    if ((pbVar7 == local_10) && (local_c == 10)) goto LAB_00833baf;
                    FUN_0083a0b4(param_1,0xfffffffe,0xffffffff,1);
                    if (local_c == 10) goto LAB_00833c4a;
                    goto LAB_00833c42;
                  }
                  if (local_c == 10) {
LAB_00833baf:
                    param_3 = pbVar10;
                    uVar14 = 10;
                    goto LAB_00833c44;
                  }
                  pbVar7[0] = 0xd;
                  pbVar7[1] = 0;
                  *(undefined1 *)(iVar11 + 5 + *piVar1) = (undefined1)local_c;
                  *(undefined1 *)(iVar11 + 0x25 + *piVar1) = local_c._1_1_;
                  *(undefined1 *)(iVar11 + 0x26 + *piVar1) = 10;
                  param_3 = pbVar10;
                }
                pbVar7 = pbVar7 + 2;
                pbVar10 = param_3;
              }
              else {
                *(short *)pbVar7 = sVar3;
                pbVar7 = pbVar7 + 2;
                pbVar10 = param_3 + 2;
              }
LAB_00833c4a:
              param_3 = pbVar10;
            } while (param_3 < local_14);
          }
          local_14 = (byte *)((int)pbVar7 - (int)local_10);
          goto LAB_00833b0c;
        }
        if ((local_1c == 0) || (*local_10 != 10)) {
          *pbVar7 = *pbVar7 & 0xfb;
        }
        else {
          *pbVar7 = *pbVar7 | 4;
        }
        local_14 = local_10 + (int)local_14;
        param_3 = local_10;
        pbVar7 = local_10;
        if (local_10 < local_14) {
          do {
            bVar2 = *param_3;
            if (bVar2 == 0x1a) {
              pbVar10 = (byte *)(iVar11 + 4 + *piVar1);
              if ((*pbVar10 & 0x40) == 0) {
                *pbVar10 = *pbVar10 | 2;
              }
              else {
                *pbVar7 = *param_3;
                pbVar7 = pbVar7 + 1;
              }
              break;
            }
            if (bVar2 == 0xd) {
              if (param_3 < local_14 + -1) {
                if (param_3[1] == 10) {
                  pbVar10 = param_3 + 2;
                  goto LAB_0083398c;
                }
LAB_00833a03:
                param_3 = param_3 + 1;
                *pbVar7 = 0xd;
              }
              else {
                pbVar10 = param_3 + 1;
                iVar8 = func_0x00d0637e(*(undefined4 *)(iVar11 + *piVar1),&local_5,1,&local_1c,0);
                if (((iVar8 == 0) && (iVar8 = (*DAT_002f9428)(), iVar8 != 0)) || (local_1c == 0))
                goto LAB_00833a03;
                if ((*(byte *)(iVar11 + 4 + *piVar1) & 0x48) == 0) {
                  if ((pbVar7 == local_10) && (local_5 == '\n')) goto LAB_0083398c;
                  FUN_0083a0b4(param_1,0xffffffff,0xffffffff,1);
                  if (local_5 == '\n') goto LAB_00833a07;
                  goto LAB_00833a03;
                }
                if (local_5 == '\n') {
LAB_0083398c:
                  param_3 = pbVar10;
                  *pbVar7 = 10;
                }
                else {
                  *pbVar7 = 0xd;
                  *(char *)(iVar11 + 5 + *piVar1) = local_5;
                  param_3 = pbVar10;
                }
              }
              pbVar7 = pbVar7 + 1;
              pbVar10 = param_3;
            }
            else {
              *pbVar7 = bVar2;
              pbVar7 = pbVar7 + 1;
              pbVar10 = param_3 + 1;
            }
LAB_00833a07:
            param_3 = pbVar10;
          } while (param_3 < local_14);
        }
        local_14 = (byte *)((int)pbVar7 - (int)local_10);
        if ((local_6 != '\x01') || (local_14 == (byte *)0x0)) goto LAB_00833b0c;
        bVar2 = pbVar7[-1];
        if ((char)bVar2 < '\0') {
          iVar8 = 1;
          pbVar7 = pbVar7 + -1;
          while ((((&DAT_00312260)[bVar2] == '\0' && (iVar8 < 5)) && (local_10 <= pbVar7))) {
            pbVar7 = pbVar7 + -1;
            bVar2 = *pbVar7;
            iVar8 = iVar8 + 1;
          }
          if ((char)(&DAT_00312260)[*pbVar7] == 0) {
            puVar5 = (undefined4 *)FUN_0082bcf7();
            *puVar5 = 0x2a;
            goto LAB_00833b08;
          }
          if ((char)(&DAT_00312260)[*pbVar7] + 1 == iVar8) {
            pbVar7 = pbVar7 + iVar8;
          }
          else if ((*(byte *)(*piVar1 + iVar11 + 4) & 0x48) == 0) {
            FUN_0083a0b4(param_1,-iVar8,-iVar8 >> 0x1f,1);
          }
          else {
            pbVar10 = pbVar7 + 1;
            *(byte *)(*piVar1 + iVar11 + 5) = *pbVar7;
            if (1 < iVar8) {
              *(byte *)(iVar11 + 0x25 + *piVar1) = *pbVar10;
              pbVar10 = pbVar7 + 2;
            }
            if (iVar8 == 3) {
              *(byte *)(iVar11 + 0x26 + *piVar1) = *pbVar10;
              pbVar10 = pbVar10 + 1;
            }
            pbVar7 = pbVar10 + -iVar8;
          }
        }
        iVar8 = (int)pbVar7 - (int)local_10;
        local_14 = (byte *)(*DAT_002f9418)(0xfde9,0,local_10,iVar8,param_2,uVar4 >> 1);
        if (local_14 != (byte *)0x0) {
          bVar12 = local_14 != (byte *)iVar8;
          local_14 = (byte *)((int)local_14 * 2);
          *(uint *)(iVar11 + 0x30 + *piVar1) = (uint)bVar12;
          goto LAB_00833b0c;
        }
        uVar9 = (*DAT_002f9428)();
LAB_00833b01:
        __dosmaperr(uVar9);
      }
LAB_00833b08:
      local_18 = -1;
LAB_00833b0c:
      if (local_10 != param_2) {
        FUN_00827a9d(local_10);
      }
      if (local_18 == -2) {
        return (int)local_14;
      }
      return local_18;
    }
  }
LAB_008337ed:
  puVar5 = (undefined4 *)FUN_0082bd0a();
  *puVar5 = 0;
  puVar5 = (undefined4 *)FUN_0082bcf7();
  *puVar5 = 0x16;
LAB_008337ff:
  FUN_00827c62(0,0,0,0,0);
                    /* WARNING: Read-only address (ram,0x002f9418) is written */
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
  return -1;
}



/* ===== 833cb7  __read  size=243 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __read
   
   Library: Visual Studio 2008 Release */

int __cdecl __read(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  undefined4 *puVar1;
  int iVar2;
  int local_20;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_0082bd0a();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
    return -1;
  }
  if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00352c64)) {
    iVar2 = (_FileHandle & 0x1fU) * 0x40;
    if ((*(byte *)((&DAT_00352c80)[_FileHandle >> 5] + 4 + iVar2) & 1) != 0) {
      if (_MaxCharCount < 0x80000000) {
        FUN_0083b5ba(_FileHandle);
        if ((*(byte *)((&DAT_00352c80)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
          puVar1 = (undefined4 *)FUN_0082bcf7();
          *puVar1 = 9;
          puVar1 = (undefined4 *)FUN_0082bd0a();
          *puVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = FUN_008336f5(_FileHandle,_DstBuf,_MaxCharCount);
        }
        FUN_00833daa();
        return local_20;
      }
      puVar1 = (undefined4 *)FUN_0082bd0a();
      *puVar1 = 0;
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0x16;
      goto LAB_00833d06;
    }
  }
  puVar1 = (undefined4 *)FUN_0082bd0a();
  *puVar1 = 0;
  puVar1 = (undefined4 *)FUN_0082bcf7();
  *puVar1 = 9;
LAB_00833d06:
  FUN_00827c62(0,0,0,0,0);
  return -1;
}



/* ===== 833daa  FUN_00833daa  size=10 ===== */

void FUN_00833daa(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 833db4  write_char  size=51 ===== */

/* Library Function - Single Match
    _write_char
   
   Library: Visual Studio 2008 Release */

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



/* ===== 833de7  write_multi_char  size=38 ===== */

/* Library Function - Single Match
    _write_multi_char
   
   Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release, Visual Studio 2008 Release,
   Visual Studio 2010 Release */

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



/* ===== 833e0d  FUN_00833e0d  size=465 ===== */

void FUN_00833e0d(FILE *param_1,char *param_2,localeinfo_struct *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  _LocaleUpdate local_260 [8];
  int local_258;
  char local_254;
  FILE *local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  char *local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_21c;
  char local_215;
  undefined4 local_214;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_250 = param_1;
  local_228 = param_4;
  local_24c = 0;
  local_214 = 0;
  local_238 = 0;
  local_21c = 0;
  local_234 = 0;
  local_244 = 0;
  local_23c = 0;
  _LocaleUpdate::_LocaleUpdate(local_260,param_3);
  if (param_1 != (FILE *)0x0) {
    if ((param_1->_flag & 0x40) == 0) {
      uVar2 = __fileno(param_1);
      if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
        puVar4 = &DAT_00311838;
      }
      else {
        puVar4 = (undefined *)((uVar2 & 0x1f) * 0x40 + (&DAT_00352c80)[(int)uVar2 >> 5]);
      }
      if ((puVar4[0x24] & 0x7f) == 0) {
        if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
          puVar4 = &DAT_00311838;
        }
        else {
          puVar4 = (undefined *)((uVar2 & 0x1f) * 0x40 + (&DAT_00352c80)[(int)uVar2 >> 5]);
        }
        if ((puVar4[0x24] & 0x80) == 0) goto LAB_00833f11;
      }
    }
    else {
LAB_00833f11:
      uVar2 = 0;
      if (param_2 != (char *)0x0) {
        local_215 = *param_2;
        local_22c = 0;
        local_224 = 0;
        local_248 = 0;
        while (local_215 != '\0') {
          local_240 = param_2 + 1;
          if ((byte)(local_215 - 0x20U) < 0x59) {
            uVar3 = (int)(char)(&DAT_002fdb68)[local_215] & 0xf;
          }
          else {
            uVar3 = 0;
          }
          uVar2 = (int)(char)(&DAT_002fdb88)[uVar3 * 8 + uVar2] >> 4;
          if (uVar2 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x00833f8a */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(&DAT_002d1585 + uVar2 * 4))();
            return;
          }
          param_2 = local_240;
          local_215 = *local_240;
        }
        local_215 = 0;
        if (local_254 != '\0') {
          *(uint *)(local_258 + 0x70) = *(uint *)(local_258 + 0x70) & 0xfffffffd;
        }
        goto LAB_00834975;
      }
    }
  }
  puVar1 = (undefined4 *)FUN_0082bcf7();
  *puVar1 = 0x16;
  FUN_00827c62(0,0,0,0,0);
  if (local_254 != '\0') {
    *(uint *)(local_258 + 0x70) = *(uint *)(local_258 + 0x70) & 0xfffffffd;
  }
LAB_00834975:
  FUN_00827616();
  return;
}



/* ===== 8349f2  FUN_008349f2  size=520 ===== */

void FUN_008349f2(FILE *param_1,char *param_2,localeinfo_struct *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined *puVar3;
  _LocaleUpdate local_254 [8];
  int local_24c;
  char local_248;
  uint local_244;
  char *local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_21c;
  char local_215;
  undefined4 local_214;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_228 = param_4;
  local_214 = 0;
  local_238 = 0;
  local_21c = 0;
  local_234 = 0;
  local_23c = 0;
  _LocaleUpdate::_LocaleUpdate(local_254,param_3);
  if (param_1 == (FILE *)0x0) {
LAB_00834a5d:
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
  }
  else {
    if ((param_1->_flag & 0x40) == 0) {
      uVar2 = __fileno(param_1);
      if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
        puVar3 = &DAT_00311838;
      }
      else {
        puVar3 = (undefined *)((uVar2 & 0x1f) * 0x40 + (&DAT_00352c80)[(int)uVar2 >> 5]);
      }
      if ((puVar3[0x24] & 0x7f) == 0) {
        if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
          puVar3 = &DAT_00311838;
        }
        else {
          puVar3 = (undefined *)((uVar2 & 0x1f) * 0x40 + (&DAT_00352c80)[(int)uVar2 >> 5]);
        }
        if ((puVar3[0x24] & 0x80) == 0) goto LAB_00834af6;
      }
      goto LAB_00834a5d;
    }
LAB_00834af6:
    if (param_2 == (char *)0x0) goto LAB_00834a5d;
    local_215 = *param_2;
    local_22c = 0;
    local_224 = 0;
    local_244 = 0;
    if (local_215 == '\0') {
LAB_00835578:
      if (local_248 != '\0') {
        *(uint *)(local_24c + 0x70) = *(uint *)(local_24c + 0x70) & 0xfffffffd;
      }
      goto LAB_00835591;
    }
    do {
      param_2 = param_2 + 1;
      uVar2 = 0;
      if ((byte)(local_215 - 0x20U) < 0x59) {
        uVar2 = (byte)(&DAT_002fdbc8)[local_215] & 0xf;
      }
      local_244 = (uint)((byte)(&DAT_002fdbe8)[local_244 + uVar2 * 9] >> 4);
      local_240 = param_2;
      if (local_244 == 8) goto LAB_00834a5d;
      if (local_244 < 8) {
                    /* WARNING: Could not emulate address calculation at 0x00834b84 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&DAT_002d21a2 + local_244 * 4))();
        return;
      }
      local_215 = *param_2;
    } while (local_215 != '\0');
    if ((local_244 == 0) || (local_244 == 7)) goto LAB_00835578;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
  }
  FUN_00827c62(0,0,0,0,0);
  if (local_248 != '\0') {
    *(uint *)(local_24c + 0x70) = *(uint *)(local_24c + 0x70) & 0xfffffffd;
  }
LAB_00835591:
  FUN_00827616();
  return;
}



/* ===== 8355c2  __wchartodigit  size=475 ===== */

/* Library Function - Single Match
    __wchartodigit
   
   Library: Visual Studio 2008 Release */

int __wchartodigit(ushort param_1)

{
  int iVar1;
  ushort uVar2;
  
  if (param_1 < 0x30) {
    return -1;
  }
  if (param_1 < 0x3a) {
    return param_1 - 0x30;
  }
  iVar1 = 0xff10;
  if (param_1 < 0xff10) {
    iVar1 = 0x660;
    if (param_1 < 0x660) {
      return -1;
    }
    if (param_1 < 0x66a) goto LAB_0083560e;
    iVar1 = 0x6f0;
    if (param_1 < 0x6f0) {
      return -1;
    }
    if (param_1 < 0x6fa) goto LAB_0083560e;
    iVar1 = 0x966;
    if (param_1 < 0x966) {
      return -1;
    }
    if (param_1 < 0x970) goto LAB_0083560e;
    iVar1 = 0x9e6;
    if (param_1 < 0x9e6) {
      return -1;
    }
    if (param_1 < 0x9f0) goto LAB_0083560e;
    iVar1 = 0xa66;
    if (param_1 < 0xa66) {
      return -1;
    }
    if (param_1 < 0xa70) goto LAB_0083560e;
    iVar1 = 0xae6;
    if (param_1 < 0xae6) {
      return -1;
    }
    if (param_1 < 0xaf0) goto LAB_0083560e;
    iVar1 = 0xb66;
    if (param_1 < 0xb66) {
      return -1;
    }
    if (param_1 < 0xb70) goto LAB_0083560e;
    iVar1 = 0xc66;
    if (param_1 < 0xc66) {
      return -1;
    }
    if (param_1 < 0xc70) goto LAB_0083560e;
    iVar1 = 0xce6;
    if (param_1 < 0xce6) {
      return -1;
    }
    if (param_1 < 0xcf0) goto LAB_0083560e;
    iVar1 = 0xd66;
    if (param_1 < 0xd66) {
      return -1;
    }
    if (param_1 < 0xd70) goto LAB_0083560e;
    iVar1 = 0xe50;
    if (param_1 < 0xe50) {
      return -1;
    }
    if (param_1 < 0xe5a) goto LAB_0083560e;
    iVar1 = 0xed0;
    if (param_1 < 0xed0) {
      return -1;
    }
    if (param_1 < 0xeda) goto LAB_0083560e;
    iVar1 = 0xf20;
    if (param_1 < 0xf20) {
      return -1;
    }
    if (param_1 < 0xf2a) goto LAB_0083560e;
    iVar1 = 0x1040;
    if (param_1 < 0x1040) {
      return -1;
    }
    if (param_1 < 0x104a) goto LAB_0083560e;
    iVar1 = 0x17e0;
    if (param_1 < 0x17e0) {
      return -1;
    }
    if (param_1 < 0x17ea) goto LAB_0083560e;
    iVar1 = 0x1810;
    if (param_1 < 0x1810) {
      return -1;
    }
    uVar2 = 0x181a;
  }
  else {
    uVar2 = 0xff1a;
  }
  if (uVar2 <= param_1) {
    return -1;
  }
LAB_0083560e:
  return (uint)param_1 - iVar1;
}



/* ===== 83579d  __iswctype_l  size=138 ===== */

/* Library Function - Single Match
    __iswctype_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __iswctype_l(wint_t _C,wctype_t _Type,_locale_t _Locale)

{
  int iVar1;
  int local_18 [2];
  int local_10;
  char local_c;
  ushort local_8 [2];
  
  if (_C == 0xffff) {
    local_8[0] = 0;
  }
  else if (_C < 0x100) {
    local_8[0] = *(ushort *)(DAT_003125a0 + (uint)_C * 2) & _Type;
  }
  else {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_18,_Locale);
    iVar1 = FUN_0083c291(local_18,1,&_C,1,local_8,*(undefined4 *)(local_18[0] + 4),
                         *(undefined4 *)(local_18[0] + 0x14));
    if (iVar1 == 0) {
      local_8[0] = 0;
    }
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
  }
  return (uint)(local_8[0] & _Type);
}



/* ===== 835827  _iswctype  size=118 ===== */

/* Library Function - Single Match
    _iswctype
   
   Library: Visual Studio 2008 Release */

int __cdecl _iswctype(wint_t _C,wctype_t _Type)

{
  int iVar1;
  undefined2 in_stack_00000006;
  undefined2 in_stack_0000000a;
  undefined1 local_8 [4];
  
  if (_C == 0xffff) {
    return 0;
  }
  if (_C < 0x100) {
    return (uint)(*(ushort *)(DAT_003125a0 + (uint)_C * 2) & _Type);
  }
  if (DAT_00348f0c == 0) {
    FUN_0083c291(&DAT_00311fd0,1,&_C,1,local_8,DAT_00311ef4,DAT_00311f04);
  }
  iVar1 = __iswctype_l((wint_t)__C,(wctype_t)__Type,(_locale_t)0x0);
  return iVar1;
}



/* ===== 83589d  __isctype_l  size=184 ===== */

/* Library Function - Single Match
    __isctype_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __isctype_l(int _C,int _Type,_locale_t _Locale)

{
  int iVar1;
  BOOL BVar2;
  CHAR CVar3;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  CHAR local_c;
  CHAR local_b;
  undefined1 local_a;
  ushort local_8 [2];
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if (_C + 1U < 0x101) {
    local_8[0] = *(ushort *)(local_1c.locinfo[1].lc_category[0].locale + _C * 2);
  }
  else {
    iVar1 = __isleadbyte_l(_C >> 8 & 0xff,&local_1c);
    CVar3 = (CHAR)_C;
    if (iVar1 == 0) {
      local_b = '\0';
      iVar1 = 1;
      local_c = CVar3;
    }
    else {
      _C._0_1_ = (CHAR)((uint)_C >> 8);
      local_c = (CHAR)_C;
      local_a = 0;
      iVar1 = 2;
      local_b = CVar3;
    }
    BVar2 = ___crtGetStringTypeA
                      (&local_1c,1,&local_c,iVar1,local_8,(local_1c.locinfo)->lc_codepage,
                       (BOOL)(local_1c.locinfo)->lc_category[0].wlocale);
    if (BVar2 == 0) {
      if (local_10 != '\0') {
        *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      }
      return 0;
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return (uint)local_8[0] & _Type;
}



/* ===== 835955  __mbstowcs_l_helper  size=417 ===== */

/* Library Function - Single Match
    __mbstowcs_l_helper
   
   Library: Visual Studio 2008 Release */

uint __mbstowcs_l_helper(ushort *param_1,byte *param_2,uint param_3,localeinfo_struct *param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  size_t sVar5;
  byte *pbVar6;
  localeinfo_struct local_18;
  int local_10;
  char local_c;
  uint local_8;
  
  local_8 = 0;
  if (param_1 != (ushort *)0x0) {
    if (param_3 == 0) {
      return 0;
    }
    if (param_3 != 0) {
      *param_1 = 0;
    }
  }
  if (param_2 == (byte *)0x0) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    return 0xffffffff;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_18,param_4);
  pcVar1 = DAT_002f9418;
  if (param_1 == (ushort *)0x0) {
    if ((local_18.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
      sVar5 = _strlen((char *)param_2);
      goto LAB_00835ae5;
    }
    iVar4 = (*DAT_002f9418)((local_18.locinfo)->lc_codepage,9,param_2,0xffffffff,0,0);
    if (iVar4 == 0) {
      puVar3 = (undefined4 *)FUN_0082bcf7();
      *puVar3 = 0x2a;
      goto LAB_00835ad3;
    }
  }
  else {
    if ((local_18.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
      if (param_3 != 0) {
        do {
          *param_1 = (ushort)param_2[local_8];
          if (param_2[local_8] == 0) {
            if (local_c != '\0') {
              *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
              return local_8;
            }
            return local_8;
          }
          local_8 = local_8 + 1;
          param_1 = param_1 + 1;
        } while (local_8 < param_3);
      }
      if (local_c != '\0') {
        *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
        return local_8;
      }
      return local_8;
    }
    iVar4 = (*DAT_002f9418)((local_18.locinfo)->lc_codepage,9,param_2,0xffffffff,param_1,param_3);
    if (iVar4 == 0) {
      iVar4 = (*DAT_002f9428)();
      pbVar6 = param_2;
      uVar2 = param_3;
      if (iVar4 == 0x7a) {
        while (local_8 = uVar2, local_8 != 0) {
                    /* WARNING: Read-only address (ram,0x002f9418) is written */
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
          local_8 = local_8 - 1;
          if (*pbVar6 == 0) break;
          iVar4 = __isleadbyte_l((uint)*pbVar6,&local_18);
          if ((iVar4 != 0) && (pbVar6 = pbVar6 + 1, *pbVar6 == 0)) goto LAB_00835a91;
          pbVar6 = pbVar6 + 1;
          uVar2 = local_8;
        }
        sVar5 = (*pcVar1)((local_18.locinfo)->lc_codepage,1,param_2,(int)pbVar6 - (int)param_2,
                          param_1,param_3);
        if (sVar5 != 0) goto LAB_00835ae5;
LAB_00835a91:
        puVar3 = (undefined4 *)FUN_0082bcf7();
        *puVar3 = 0x2a;
        *param_1 = 0;
      }
      else {
        puVar3 = (undefined4 *)FUN_0082bcf7();
        *puVar3 = 0x2a;
        *param_1 = 0;
      }
LAB_00835ad3:
      if (local_c != '\0') {
        *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
      }
                    /* WARNING: Read-only address (ram,0x002f9418) is written */
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
                    /* WARNING: Read-only address (ram,0x002f9418) is written */
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
      return 0xffffffff;
    }
  }
  sVar5 = iVar4 - 1;
LAB_00835ae5:
  if (local_c != '\0') {
    *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    return sVar5;
  }
  return sVar5;
}



/* ===== 835af6  __mbstowcs_s_l  size=272 ===== */

/* Library Function - Single Match
    __mbstowcs_s_l
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__mbstowcs_s_l(size_t *_PtNumOfCharConverted,wchar_t *_DstBuf,size_t _SizeInWords,char *_SrcBuf,
              size_t _MaxCount,_locale_t _Locale)

{
  undefined4 *puVar1;
  size_t sVar2;
  errno_t *peVar3;
  int iVar4;
  uint uVar5;
  errno_t eVar6;
  _LocaleUpdate local_18 [8];
  int local_10;
  char local_c;
  errno_t local_8;
  
  local_8 = 0;
  if (_DstBuf == (wchar_t *)0x0) {
    if (_SizeInWords != 0) {
LAB_00835b18:
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0x16;
      FUN_00827c62(0,0,0,0,0);
      return 0x16;
    }
  }
  else {
    if (_SizeInWords == 0) goto LAB_00835b18;
    *_DstBuf = L'\0';
  }
  if (_PtNumOfCharConverted != (size_t *)0x0) {
    *_PtNumOfCharConverted = 0;
  }
  _LocaleUpdate::_LocaleUpdate(local_18,_Locale);
  sVar2 = _MaxCount;
  if (_SizeInWords < _MaxCount) {
    sVar2 = _SizeInWords;
  }
  if (0x7fffffff < sVar2) {
    peVar3 = (errno_t *)FUN_0082bcf7();
    eVar6 = 0x16;
LAB_00835bbb:
    *peVar3 = eVar6;
    FUN_00827c62(0,0,0,0,0);
    if (local_c == '\0') {
      return eVar6;
    }
    *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    return eVar6;
  }
  iVar4 = __mbstowcs_l_helper(_DstBuf,_SrcBuf,sVar2,local_18);
  if (iVar4 == -1) {
    if (_DstBuf != (wchar_t *)0x0) {
      *_DstBuf = L'\0';
    }
    peVar3 = (errno_t *)FUN_0082bcf7();
    eVar6 = *peVar3;
    if (local_c == '\0') {
      return eVar6;
    }
    *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    return eVar6;
  }
  uVar5 = iVar4 + 1;
  if (_DstBuf != (wchar_t *)0x0) {
    if (_SizeInWords < uVar5) {
      if (_MaxCount != 0xffffffff) {
        *_DstBuf = L'\0';
        peVar3 = (errno_t *)FUN_0082bcf7();
        eVar6 = 0x22;
        goto LAB_00835bbb;
      }
      local_8 = 0x50;
      uVar5 = _SizeInWords;
    }
    _DstBuf[uVar5 - 1] = L'\0';
  }
  if (_PtNumOfCharConverted != (size_t *)0x0) {
    *_PtNumOfCharConverted = uVar5;
  }
  if (local_c == '\0') {
    return local_8;
  }
  *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
  return local_8;
}



/* ===== 835c06  _store_str  size=32 ===== */

/* Library Function - Single Match
    void __cdecl _store_str(char *,char * *,unsigned int *)
   
   Library: Visual Studio 2008 Release */

void __cdecl _store_str(char *param_1,char **param_2,uint *param_3)

{
  int iVar1;
  int *in_EAX;
  int *in_ECX;
  char *in_EDX;
  
  iVar1 = *in_EAX;
  for (; (iVar1 != 0 && (*in_EDX != '\0')); in_EDX = in_EDX + 1) {
    *(char *)*in_ECX = *in_EDX;
    *in_ECX = *in_ECX + 1;
    *in_EAX = *in_EAX + -1;
    iVar1 = *in_EAX;
  }
  return;
}



/* ===== 835c26  _store_num  size=123 ===== */

/* Library Function - Single Match
    void __cdecl _store_num(int,int,char * *,unsigned int *,unsigned int)
   
   Library: Visual Studio 2008 Release */

void __cdecl _store_num(int param_1,int param_2,char **param_3,uint *param_4,uint param_5)

{
  char cVar1;
  uint uVar2;
  int in_EAX;
  int iVar3;
  char *pcVar4;
  uint *in_ECX;
  uint in_EDX;
  char *pcVar5;
  int *unaff_EDI;
  int local_8;
  
  local_8 = 0;
  if (param_1 == 0) {
    if (in_EDX < *in_ECX) {
      iVar3 = in_EDX - 1;
      if (in_EDX != 0) {
        do {
          local_8 = local_8 + 1;
          *(char *)(iVar3 + *unaff_EDI) = (char)(in_EAX % 10) + '0';
          iVar3 = iVar3 + -1;
          in_EAX = in_EAX / 10;
        } while (iVar3 != -1);
      }
      *unaff_EDI = *unaff_EDI + local_8;
      *in_ECX = *in_ECX - local_8;
    }
    else {
      *in_ECX = 0;
    }
  }
  else {
    uVar2 = *in_ECX;
    pcVar5 = (char *)*unaff_EDI;
    do {
      if (uVar2 < 2) break;
      iVar3 = in_EAX / 10;
      *pcVar5 = (char)(in_EAX % 10) + '0';
      pcVar5 = pcVar5 + 1;
      *in_ECX = *in_ECX - 1;
      uVar2 = *in_ECX;
      in_EAX = iVar3;
    } while (0 < iVar3);
    pcVar4 = (char *)*unaff_EDI;
    *unaff_EDI = (int)pcVar5;
    pcVar5 = pcVar5 + -1;
    do {
      cVar1 = *pcVar5;
      *pcVar5 = *pcVar4;
      pcVar5 = pcVar5 + -1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < pcVar5);
  }
  return;
}



/* ===== 835ca1  _expandtime  size=1000 ===== */

/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    int __cdecl _expandtime(struct localeinfo_struct *,char,struct tm const *,char * *,unsigned int
   *,struct __lc_time_data *,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __cdecl
_expandtime(localeinfo_struct *param_1,char param_2,tm *param_3,char **param_4,uint *param_5,
           __lc_time_data *param_6,uint param_7)

{
  int iVar1;
  char in_AL;
  undefined4 *puVar2;
  char **in_ECX;
  tm *in_EDX;
  uint *unaff_EBX;
  char **unaff_ESI;
  char *unaff_EDI;
  bool bVar3;
  bool bVar4;
  undefined3 in_stack_00000009;
  int iVar5;
  
  if (in_AL < 'Z') {
    if (in_AL == 'Y') {
      if ((-0x76d < in_EDX->tm_year) && (in_EDX->tm_year < 0x1fa4)) goto LAB_00835eee;
LAB_00835e56:
      puVar2 = (undefined4 *)FUN_0082bcf7();
      goto LAB_00835f7e;
    }
    if (in_AL < 'J') {
      if (in_AL == 'I') {
        if ((-1 < in_EDX->tm_hour) && (in_EDX->tm_hour < 0x18)) goto LAB_00835eee;
      }
      else {
        if (in_AL == '\x04') {
          return 1;
        }
        if (in_AL == '\r') {
          return 1;
        }
        if (in_AL == '%') {
          **in_ECX = '%';
          *in_ECX = *in_ECX + 1;
          *_param_2 = *_param_2 - 1;
          return 1;
        }
        if (in_AL == 'A') {
          iVar5 = in_EDX->tm_wday;
joined_r0x00835f72:
          if ((-1 < iVar5) && (iVar5 < 7)) goto LAB_00836079;
        }
        else if (in_AL == 'B') {
          iVar5 = in_EDX->tm_mon;
joined_r0x00835f58:
          if ((-1 < iVar5) && (iVar5 < 0xc)) goto LAB_00836079;
        }
        else {
          if (in_AL != 'H') {
            return 0;
          }
          iVar1 = in_EDX->tm_hour;
          if (-1 < iVar1) {
            bVar4 = SBORROW4(iVar1,0x17);
            iVar5 = iVar1 + -0x17;
            bVar3 = iVar1 == 0x17;
            goto LAB_00835d07;
          }
        }
      }
    }
    else {
      if (in_AL == 'M') {
        iVar5 = in_EDX->tm_min;
      }
      else {
        if (in_AL != 'S') {
          if (in_AL == 'U') {
            iVar5 = in_EDX->tm_wday;
          }
          else {
            if (in_AL != 'W') {
              if (in_AL != 'X') {
                return 0;
              }
LAB_00835f35:
              iVar5 = 2;
LAB_00835f39:
              iVar5 = _store_winword(param_1,iVar5,in_EDX,in_ECX,_param_2,(__lc_time_data *)param_3)
              ;
              if (iVar5 == 0) {
                return 0;
              }
              return 1;
            }
            iVar5 = in_EDX->tm_wday;
          }
          if ((-1 < iVar5) && (iVar5 < 7)) {
            iVar5 = in_EDX->tm_yday;
joined_r0x00835eb5:
            if ((-1 < iVar5) && (iVar5 < 0x16e)) goto LAB_00835eee;
          }
          goto LAB_00835f79;
        }
        iVar5 = in_EDX->tm_sec;
      }
      if (-1 < iVar5) {
        bVar4 = SBORROW4(iVar5,0x3b);
        iVar5 = iVar5 + -0x3b;
        bVar3 = iVar5 == 0;
LAB_00835d07:
        if (bVar3 || bVar4 != iVar5 < 0) {
LAB_00835eee:
          _store_num((int)param_4,(int)unaff_EDI,unaff_ESI,unaff_EBX,(uint)in_ECX);
          return 1;
        }
      }
    }
  }
  else if (in_AL < 'n') {
    if (in_AL != 'm') {
      if (in_AL == 'Z') {
LAB_00835fd0:
        ___tzset();
        FUN_00837462();
LAB_00836079:
        _store_str(unaff_EDI,unaff_ESI,unaff_EBX);
        return 1;
      }
      if (in_AL == 'a') {
        iVar5 = in_EDX->tm_wday;
        goto joined_r0x00835f72;
      }
      if (in_AL == 'b') {
        iVar5 = in_EDX->tm_mon;
        goto joined_r0x00835f58;
      }
      if (in_AL == 'c') {
        iVar5 = _store_winword(param_1,(uint)(param_4 != (char **)0x0),in_EDX,in_ECX,_param_2,
                               (__lc_time_data *)param_3);
        if (iVar5 == 0) {
          return 0;
        }
        if (*_param_2 == 0) {
          return 0;
        }
        **in_ECX = ' ';
        *in_ECX = *in_ECX + 1;
        *_param_2 = *_param_2 - 1;
        goto LAB_00835f35;
      }
      if (in_AL != 'd') {
        if (in_AL != 'j') {
          return 0;
        }
        iVar5 = in_EDX->tm_yday;
        goto joined_r0x00835eb5;
      }
      if ((0 < in_EDX->tm_mday) && (in_EDX->tm_mday < 0x20)) goto LAB_00835eee;
      goto LAB_00835e56;
    }
    if ((-1 < in_EDX->tm_mon) && (in_EDX->tm_mon < 0xc)) goto LAB_00835eee;
  }
  else if (in_AL == 'p') {
    if ((-1 < in_EDX->tm_hour) && (in_EDX->tm_hour < 0x18)) goto LAB_00836079;
  }
  else if (in_AL == 'w') {
    if ((-1 < in_EDX->tm_wday) && (in_EDX->tm_wday < 7)) goto LAB_00835eee;
  }
  else {
    if (in_AL == 'x') {
      if (param_4 == (char **)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = 1;
      }
      goto LAB_00835f39;
    }
    if (in_AL != 'y') {
      if (in_AL != 'z') {
        return 0;
      }
      goto LAB_00835fd0;
    }
    if (-1 < in_EDX->tm_year) goto LAB_00835eee;
  }
LAB_00835f79:
  puVar2 = (undefined4 *)FUN_0082bcf7();
LAB_00835f7e:
  *puVar2 = 0x16;
  FUN_00827c62(0,0,0,0,0);
  return 0;
}



/* ===== 836089  _store_winword  size=1121 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    int __cdecl _store_winword(struct localeinfo_struct *,int,struct tm const *,char * *,unsigned
   int *,struct __lc_time_data *)
   
   Library: Visual Studio 2008 Release */

int __cdecl
_store_winword(localeinfo_struct *param_1,int param_2,tm *param_3,char **param_4,uint *param_5,
              __lc_time_data *param_6)

{
  code cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_EBX;
  char **ppcVar6;
  __lc_time_data *unaff_ESI;
  uint *unaff_EDI;
  code *_Str1;
  code *pcVar7;
  char *pcVar8;
  char *pcVar9;
  short local_24;
  short local_22;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  int local_14;
  code *local_10;
  char **local_c;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0) {
    _Str1 = (code *)param_6->ww_sdatefmt;
  }
  else if (param_2 == 1) {
    _Str1 = (code *)param_6->ww_ldatefmt;
  }
  else {
    _Str1 = (code *)param_6->ww_timefmt;
  }
  if (param_6->refcount != 1) {
    local_10 = DAT_002f9210;
    if (param_2 == 2) {
      local_10 = DAT_002f920c;
    }
    local_24 = (short)param_3->tm_year + 0x76c;
    local_22 = (short)param_3->tm_mon + 1;
    local_1e = (undefined2)param_3->tm_mday;
    local_1c = (undefined2)param_3->tm_hour;
    local_1a = (undefined2)param_3->tm_min;
    local_18 = (undefined2)param_3->tm_sec;
    local_16 = 0;
    local_14 = (*local_10)(param_6->ww_caltype,0,&local_24,_Str1,0,0);
    if (local_14 != 0) {
      if ((int)(local_14 + 8U) < 0x401) {
        puVar2 = (undefined4 *)&stack0xffffffd0;
        ppcVar6 = (char **)&stack0xffffffd0;
        if (&stack0x00000000 != (undefined1 *)0x30) {
          unaff_EDI = (uint *)0xcccc;
LAB_0083616d:
          ppcVar6 = (char **)(puVar2 + 2);
        }
      }
      else {
        puVar2 = _malloc(local_14 + 8U);
        ppcVar6 = (char **)0x0;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0xdddd;
          goto LAB_0083616d;
        }
      }
      local_c = ppcVar6;
      if (ppcVar6 != (char **)0x0) {
        iVar3 = (*local_10)(param_6->ww_caltype,0,&local_24,_Str1,ppcVar6,local_14);
        while ((iVar3 = iVar3 + -1, 0 < iVar3 && (*param_5 != 0))) {
          local_14 = iVar3;
          **param_4 = *(char *)ppcVar6;
          *param_4 = *param_4 + 1;
          ppcVar6 = (char **)((int)ppcVar6 + 1);
          *param_5 = *param_5 - 1;
        }
        __freea(local_c);
LAB_008361bf:
        iVar3 = FUN_00827616();
        return iVar3;
      }
    }
  }
  cVar1 = *_Str1;
joined_r0x008361d5:
  if ((cVar1 == (code)0x0) || (*param_5 == 0)) goto LAB_008361bf;
  local_c = (char **)0x0;
  local_10 = _Str1;
  uVar5 = 0;
  do {
    uVar4 = uVar5;
    local_10 = local_10 + 1;
    uVar5 = uVar4 + 1;
  } while (*local_10 == cVar1);
  iVar3 = (int)(char)cVar1;
  if (iVar3 < 0x65) {
    if (iVar3 == 100) {
      if (uVar4 == 0) {
        local_c = (char **)0x1;
      }
      else {
joined_r0x00836358:
        if ((uVar4 != 1) && (uVar4 != 2)) {
joined_r0x0083635e:
          if (uVar4 != 3) goto LAB_00836229;
        }
      }
      goto LAB_008364c0;
    }
    if (iVar3 != 0x27) {
      if (iVar3 == 0x41) {
LAB_008362b1:
        iVar3 = ___ascii_stricmp((char *)_Str1,&DAT_002fdd74);
        if (iVar3 == 0) {
          local_10 = _Str1 + 5;
        }
        else {
          iVar3 = ___ascii_stricmp((char *)_Str1,&DAT_002fdd70);
          if (iVar3 == 0) {
            local_10 = _Str1 + 3;
          }
        }
      }
      else if (iVar3 == 0x48) {
        if (uVar4 != 0) goto joined_r0x008364b0;
        local_c = (char **)0x1;
      }
      else {
        if (iVar3 != 0x4d) {
          if (iVar3 != 0x61) goto LAB_00836229;
          goto LAB_008362b1;
        }
        if (uVar4 != 0) goto joined_r0x00836358;
        local_c = (char **)0x1;
      }
      goto LAB_008364c0;
    }
    _Str1 = _Str1 + uVar5;
    if ((uVar5 & 1) != 0) {
      cVar1 = *_Str1;
      if (cVar1 == (code)0x0) goto LAB_008361bf;
      do {
        if (*param_5 == 0) break;
        if (cVar1 == (code)0x27) {
          _Str1 = _Str1 + 1;
          break;
        }
        iVar3 = __isleadbyte_l((int)(char)cVar1,param_1);
        pcVar7 = _Str1;
        if ((iVar3 != 0) && (1 < *param_5)) {
          pcVar7 = _Str1 + 1;
          if (*pcVar7 == (code)0x0) goto LAB_008361bf;
          **param_4 = (char)*_Str1;
          *param_4 = *param_4 + 1;
          *param_5 = *param_5 - 1;
        }
        **param_4 = (char)*pcVar7;
        *param_4 = *param_4 + 1;
        _Str1 = pcVar7 + 1;
        *param_5 = *param_5 - 1;
        cVar1 = *_Str1;
      } while (cVar1 != (code)0x0);
    }
  }
  else {
    if (iVar3 == 0x68) {
      if (uVar4 == 0) {
        local_c = (char **)0x1;
      }
      else {
joined_r0x008364b0:
        if (uVar5 != 2) {
LAB_00836229:
          iVar3 = __isleadbyte_l(iVar3,param_1);
          pcVar7 = _Str1;
          if ((iVar3 != 0) && (1 < *param_5)) {
            pcVar7 = _Str1 + 1;
            if (*pcVar7 == (code)0x0) goto LAB_008361bf;
            **param_4 = (char)*_Str1;
            *param_4 = *param_4 + 1;
            *param_5 = *param_5 - 1;
          }
          **param_4 = (char)*pcVar7;
          *param_4 = *param_4 + 1;
          *param_5 = *param_5 - 1;
          _Str1 = pcVar7 + 1;
          goto LAB_00836260;
        }
      }
    }
    else if (iVar3 == 0x6d) {
      if (uVar4 != 0) goto joined_r0x008364b0;
      local_c = (char **)0x1;
    }
    else if (iVar3 == 0x73) {
      if (uVar4 != 0) goto joined_r0x008364b0;
      local_c = (char **)0x1;
    }
    else {
      if (iVar3 == 0x74) {
        if (param_3->tm_hour < 0xc) {
          pcVar9 = param_6->ampm[0];
        }
        else {
          pcVar9 = param_6->ampm[1];
        }
        if ((uVar5 == 1) && (*param_5 != 0)) {
          iVar3 = __isleadbyte_l((int)*pcVar9,param_1);
          pcVar8 = pcVar9;
          if ((iVar3 != 0) && (1 < *param_5)) {
            pcVar8 = pcVar9 + 1;
            if (*pcVar8 == '\0') goto LAB_008361bf;
            **param_4 = *pcVar9;
            *param_4 = *param_4 + 1;
            *param_5 = *param_5 - 1;
          }
          **param_4 = *pcVar8;
          *param_4 = *param_4 + 1;
          *param_5 = *param_5 - 1;
          _Str1 = local_10;
          goto LAB_00836260;
        }
        while ((_Str1 = local_10, *pcVar9 != '\0' && (*param_5 != 0))) {
          iVar3 = __isleadbyte_l((int)*pcVar9,param_1);
          pcVar8 = pcVar9;
          if ((iVar3 != 0) && (1 < *param_5)) {
            pcVar8 = pcVar9 + 1;
            if (*pcVar8 == '\0') goto LAB_008361bf;
            **param_4 = *pcVar9;
            *param_4 = *param_4 + 1;
            *param_5 = *param_5 - 1;
          }
          **param_4 = *pcVar8;
          *param_4 = *param_4 + 1;
          pcVar9 = pcVar8 + 1;
          *param_5 = *param_5 - 1;
        }
        goto LAB_00836260;
      }
      if (iVar3 != 0x79) goto LAB_00836229;
      if (uVar4 != 1) goto joined_r0x0083635e;
    }
LAB_008364c0:
    iVar3 = _expandtime(param_1,(char)param_5,(tm *)param_6,local_c,unaff_EDI,unaff_ESI,unaff_EBX);
    _Str1 = local_10;
    if (iVar3 == 0) goto LAB_008361bf;
  }
LAB_00836260:
  cVar1 = *_Str1;
  goto joined_r0x008361d5;
}



/* ===== 8364ea  __Strftime_l  size=420 ===== */

/* Library Function - Single Match
    __Strftime_l
   
   Library: Visual Studio 2008 Release */

int __Strftime_l(char *param_1,uint param_2,char *param_3,int param_4,tm *param_5,
                localeinfo_struct *param_6)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint unaff_EBX;
  uint *unaff_ESI;
  char *pcVar4;
  __lc_time_data *unaff_EDI;
  localeinfo_struct local_24;
  int local_1c;
  char local_18;
  char *local_14;
  tm *local_10;
  int local_c;
  uint local_8;
  
  local_c = 0;
  local_14 = param_1;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_24,param_6);
  if (param_1 == (char *)0x0) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_18 != '\0') {
      *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  if (param_2 == 0) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_18 != '\0') {
      *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  *param_1 = '\0';
  if (param_3 != (char *)0x0) {
    if (param_5 == (tm *)0x0) {
      param_5 = (tm *)local_24.locinfo[1].lc_category[0].wrefcount;
    }
    local_8 = param_2;
    local_10 = param_5;
    if (param_2 != 0) {
      do {
        cVar1 = *param_3;
        if (cVar1 == '\0') break;
        if (cVar1 == '%') {
          if (param_4 == 0) goto LAB_00836663;
          pcVar4 = param_3 + 1;
          cVar1 = *pcVar4;
          if (cVar1 == '#') {
            pcVar4 = param_3 + 2;
          }
          iVar3 = _expandtime(&local_24,(char)&local_8,local_10,(char **)(uint)(cVar1 == '#'),
                              unaff_ESI,unaff_EDI,unaff_EBX);
          if (iVar3 == 0) {
            if (local_8 != 0) {
              local_c = 1;
            }
            goto LAB_00836639;
          }
        }
        else {
          iVar3 = __isleadbyte_l((int)cVar1,&local_24);
          pcVar4 = param_3;
          if ((iVar3 != 0) && (1 < local_8)) {
            pcVar4 = param_3 + 1;
            if (*pcVar4 == '\0') {
              local_c = 1;
              goto LAB_00836639;
            }
            *param_1 = *param_3;
            param_1 = param_1 + 1;
            local_8 = local_8 - 1;
          }
          *param_1 = *pcVar4;
          param_1 = param_1 + 1;
          local_8 = local_8 - 1;
        }
        param_3 = pcVar4 + 1;
      } while (local_8 != 0);
      if (local_8 != 0) {
        *param_1 = '\0';
        if (local_18 == '\0') {
          return param_2 - local_8;
        }
        *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
        return param_2 - local_8;
      }
    }
LAB_00836639:
    *local_14 = '\0';
    if ((local_c == 0) && (local_8 == 0)) {
      puVar2 = (undefined4 *)FUN_0082bcf7();
      *puVar2 = 0x22;
      goto LAB_0083667b;
    }
  }
LAB_00836663:
  puVar2 = (undefined4 *)FUN_0082bcf7();
  *puVar2 = 0x16;
  FUN_00827c62(0,0,0,0,0);
LAB_0083667b:
  if (local_18 != '\0') {
    *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
  }
  return 0;
}



/* ===== 83668e  FUN_0083668e  size=578 ===== */

void FUN_0083668e(int param_1,ushort *param_2,uint param_3,localeinfo_struct *param_4)

{
  char cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *local_30;
  uint local_28;
  int local_24 [2];
  int local_1c;
  char local_18;
  int local_14;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_30 = param_2;
  local_28 = 0;
  local_14 = 0;
  if ((param_1 != 0) && (param_3 == 0)) goto LAB_00836813;
  if (param_2 == (ushort *)0x0) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    goto LAB_00836813;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_24,param_4);
  if (param_1 == 0) {
    if (*(int *)(local_24[0] + 0x14) == 0) {
      FUN_0082bc4f(param_2);
    }
    else {
      iVar5 = func_0x00d3bb4f(*(undefined4 *)(local_24[0] + 4),0,param_2,0xffffffff,0,0,0,&local_14)
      ;
      if ((iVar5 == 0) || (local_14 != 0)) goto LAB_008367f9;
    }
LAB_00836748:
    if (local_18 != '\0') {
      *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
    }
  }
  else {
    if (*(int *)(local_24[0] + 0x14) == 0) {
      if (param_3 != 0) {
        do {
          if (0xff < *param_2) goto LAB_008367f9;
          *(char *)(param_1 + local_28) = (char)*param_2;
          uVar2 = *param_2;
          param_2 = param_2 + 1;
          if (uVar2 == 0) goto LAB_00836748;
          local_28 = local_28 + 1;
        } while (local_28 < param_3);
      }
      if (local_18 != '\0') {
        *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
      }
      goto LAB_00836813;
    }
    if (*(int *)(local_24[0] + 0xac) == 1) {
      puVar4 = param_2;
      uVar7 = param_3;
      if (param_3 != 0) {
        do {
          if (*puVar4 == 0) break;
          puVar4 = puVar4 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        if ((uVar7 != 0) && (*puVar4 == 0)) {
          param_3 = ((int)puVar4 - (int)param_2 >> 1) + 1;
        }
      }
      iVar5 = func_0x00d53765(*(undefined4 *)(local_24[0] + 4),0,param_2,param_3,param_1,param_3,0,
                              &local_14);
      if (iVar5 != 0) {
joined_r0x008367db:
        if (local_14 == 0) goto LAB_00836748;
      }
    }
    else {
      iVar5 = func_0x00d5fa95(*(undefined4 *)(local_24[0] + 4),0,param_2,0xffffffff,param_1,param_3,
                              0,&local_14);
      if (iVar5 != 0) goto joined_r0x008367db;
      if (local_14 == 0) {
        iVar5 = (*DAT_002f9428)();
        uVar7 = 0;
        if (iVar5 == 0x7a) {
          while (uVar7 < param_3) {
            uVar6 = func_0x00cd0774(*(undefined4 *)(local_24[0] + 4),0,local_30,1,local_10,
                                    *(undefined4 *)(local_24[0] + 0xac),0,&local_14);
            if ((((uVar6 == 0) || (local_14 != 0)) || ((int)uVar6 < 0)) || (5 < uVar6))
            goto LAB_008367f9;
            if (param_3 < uVar6 + uVar7) break;
            iVar5 = 0;
            if (0 < (int)uVar6) {
              do {
                cVar1 = local_10[iVar5];
                *(char *)(param_1 + uVar7) = cVar1;
                if (cVar1 == '\0') goto LAB_00836881;
                iVar5 = iVar5 + 1;
                uVar7 = uVar7 + 1;
              } while (iVar5 < (int)uVar6);
            }
            local_30 = local_30 + 1;
          }
LAB_00836881:
          if (local_18 != '\0') {
            *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
          }
          goto LAB_00836813;
        }
      }
    }
LAB_008367f9:
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x2a;
    if (local_18 != '\0') {
      *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
    }
  }
LAB_00836813:
  FUN_00827616();
  return;
}



/* ===== 8368d0  __wcstombs_s_l  size=186 ===== */

/* Library Function - Single Match
    __wcstombs_s_l
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__wcstombs_s_l(size_t *_PtNumOfCharConverted,char *_Dst,size_t _DstSizeInBytes,wchar_t *_Src,
              size_t _MaxCountInBytes,_locale_t _Locale)

{
  size_t sVar1;
  int iVar2;
  errno_t *peVar3;
  uint uVar4;
  errno_t eVar5;
  errno_t local_8;
  
  local_8 = 0;
  if (_Dst == (char *)0x0) {
    if (_DstSizeInBytes == 0) goto LAB_008368ec;
  }
  else if (_DstSizeInBytes != 0) {
LAB_008368ec:
    if (_Dst != (char *)0x0) {
      *_Dst = '\0';
    }
    if (_PtNumOfCharConverted != (size_t *)0x0) {
      *_PtNumOfCharConverted = 0;
    }
    sVar1 = _MaxCountInBytes;
    if (_DstSizeInBytes < _MaxCountInBytes) {
      sVar1 = _DstSizeInBytes;
    }
    if (sVar1 < 0x80000000) {
      iVar2 = FUN_0083668e(_Dst,_Src,sVar1,_Locale);
      if (iVar2 == -1) {
        if (_Dst != (char *)0x0) {
          *_Dst = '\0';
        }
        peVar3 = (errno_t *)FUN_0082bcf7();
        return *peVar3;
      }
      uVar4 = iVar2 + 1;
      if (_Dst != (char *)0x0) {
        if (_DstSizeInBytes < uVar4) {
          if ((_MaxCountInBytes != 0xffffffff) && (*_Dst = '\0', _DstSizeInBytes <= uVar4)) {
            peVar3 = (errno_t *)FUN_0082bcf7();
            eVar5 = 0x22;
            goto LAB_0083693a;
          }
          local_8 = 0x50;
          uVar4 = _DstSizeInBytes;
        }
        _Dst[uVar4 - 1] = '\0';
      }
      if (_PtNumOfCharConverted == (size_t *)0x0) {
        return local_8;
      }
      *_PtNumOfCharConverted = uVar4;
      return local_8;
    }
  }
  peVar3 = (errno_t *)FUN_0082bcf7();
  eVar5 = 0x16;
LAB_0083693a:
  *peVar3 = eVar5;
  FUN_00827c62(0,0,0,0,0);
  return eVar5;
}



/* ===== 83698a  FUN_0083698a  size=17 ===== */

void FUN_0083698a(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00837450();
  *puVar1 = param_1;
  return;
}



/* ===== 83699b  FUN_0083699b  size=17 ===== */

void FUN_0083699b(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00837456();
  *puVar1 = param_1;
  return;
}



/* ===== 8369ac  FUN_008369ac  size=17 ===== */

void FUN_008369ac(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0083745c();
  *puVar1 = param_1;
  return;
}



/* ===== 8369bd  FUN_008369bd  size=741 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

void FUN_008369bd(void)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  long lVar5;
  errno_t eVar6;
  char *_Str1;
  int iVar7;
  size_t sVar8;
  int *piVar9;
  char *pcVar10;
  long local_2c;
  int local_28;
  undefined4 *local_24;
  long local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0030a7a8;
  uStack_c = 0x8369c9;
  bVar3 = false;
  local_20[0] = 0;
  local_28 = 0;
  local_2c = 0;
  local_24 = (undefined4 *)0x0;
  FUN_0082e9c7(7);
  local_8 = (undefined *)0x0;
  local_24 = (undefined4 *)FUN_00837462();
  eVar6 = __get_timezone(local_20);
  if (eVar6 != 0) {
    FUN_00827b3a(0,0,0,0,0);
  }
  eVar6 = __get_daylight(&local_28);
  if (eVar6 != 0) {
    FUN_00827b3a(0,0,0,0,0);
  }
  eVar6 = __get_dstbias(&local_2c);
  if (eVar6 != 0) {
    FUN_00827b3a(0,0,0,0,0);
  }
  ____lc_codepage_func();
  DAT_00348fec = 0;
  DAT_00312430 = 0xffffffff;
  DAT_00312424 = 0xffffffff;
  _Str1 = __getenv_helper_nolock(&DAT_002fdd7c);
  if ((_Str1 == (char *)0x0) || (*_Str1 == '\0')) {
    if (DAT_00348ff0 != (char *)0x0) {
      FUN_00827a9d(DAT_00348ff0);
      DAT_00348ff0 = (char *)0x0;
    }
    iVar7 = func_0x00d536a7(&DAT_00348f40);
    if (iVar7 != -1) {
      DAT_00348fec = 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    if (DAT_00348ff0 != (char *)0x0) {
      iVar7 = _strcmp(_Str1,DAT_00348ff0);
      if (iVar7 == 0) goto LAB_00836bd9;
      if (DAT_00348ff0 != (char *)0x0) {
        FUN_00827a9d(DAT_00348ff0);
      }
    }
    sVar8 = _strlen(_Str1);
    DAT_00348ff0 = (char *)FUN_0082e1a7(sVar8 + 1);
    if (DAT_00348ff0 != (char *)0x0) {
      pcVar10 = _Str1;
      sVar8 = _strlen(_Str1);
      eVar6 = _strcpy_s(DAT_00348ff0,sVar8 + 1,pcVar10);
      if (eVar6 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
      goto LAB_00836be0;
    }
  }
LAB_00836bd9:
  bVar3 = true;
LAB_00836be0:
  FUN_008369ac(local_20[0]);
  FUN_0083698a(local_28);
  FUN_0083699b(local_2c);
  local_8 = (undefined *)0xfffffffe;
  FUN_00836c69();
  puVar4 = local_24;
  if (!bVar3) {
    eVar6 = _strncpy_s((char *)*local_24,0x40,_Str1,3);
    if (eVar6 != 0) {
      FUN_00827b3a(0,0,0,0,0);
    }
    pcVar10 = _Str1 + 3;
    cVar1 = *pcVar10;
    if (cVar1 == '-') {
      pcVar10 = _Str1 + 4;
    }
    local_20[0] = FUN_0082a03e(pcVar10);
    local_20[0] = local_20[0] * 0xe10;
    for (; (cVar2 = *pcVar10, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        pcVar10 = pcVar10 + 1) {
    }
    if (*pcVar10 == ':') {
      pcVar10 = pcVar10 + 1;
      iVar7 = FUN_0082a03e(pcVar10);
      local_20[0] = local_20[0] + iVar7 * 0x3c;
      for (; ('/' < *pcVar10 && (*pcVar10 < ':')); pcVar10 = pcVar10 + 1) {
      }
      if (*pcVar10 == ':') {
        pcVar10 = pcVar10 + 1;
        iVar7 = FUN_0082a03e(pcVar10);
        local_20[0] = local_20[0] + iVar7;
        for (; ('/' < *pcVar10 && (*pcVar10 < ':')); pcVar10 = pcVar10 + 1) {
        }
      }
    }
    if (cVar1 == '-') {
      local_20[0] = -local_20[0];
    }
    local_28 = (int)*pcVar10;
    if (local_28 == 0) {
      *(undefined1 *)puVar4[1] = 0;
    }
    else {
      eVar6 = _strncpy_s((char *)puVar4[1],0x40,pcVar10,3);
      if (eVar6 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
    }
    lVar5 = local_20[0];
    piVar9 = (int *)FUN_0083745c();
    iVar7 = local_28;
    *piVar9 = lVar5;
    piVar9 = (int *)FUN_00837450();
    *piVar9 = iVar7;
  }
  return;
}



/* ===== 836c69  FUN_00836c69  size=9 ===== */

void FUN_00836c69(void)

{
  FUN_0082e8ed(7);
  return;
}



/* ===== 836d03  cvtdate  size=503 ===== */

/* Library Function - Single Match
    _cvtdate
   
   Library: Visual Studio 2008 Release */

int __cdecl
cvtdate(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7,
       int param_8,int param_9)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  errno_t eVar3;
  int in_ECX;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  long local_8;
  
  local_8 = 0;
  if (param_2 == 1) {
    uVar1 = param_3 & 0x80000003;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
    }
    if (((uVar1 == 0) && ((int)param_3 % 100 != 0)) || ((int)(param_3 + 0x76c) % 400 == 0)) {
      iVar5 = (&DAT_00312530)[in_EAX];
    }
    else {
      iVar5 = *(int *)(&DAT_00312564 + in_EAX * 4);
    }
    iVar6 = iVar5 + 1;
    iVar4 = (int)(param_3 * 0x16d + -0x63db +
                 ((int)((param_3 - 1) + ((int)(param_3 - 1) >> 0x1f & 3U)) >> 2) + iVar6 +
                 ((int)(param_3 + 299) / 400 - (int)(param_3 - 1) / 100)) % 7;
    iVar2 = (param_4 * 7 - iVar4) + param_5;
    if (iVar4 <= param_5) {
      iVar6 = iVar5 + -6;
    }
    iVar6 = iVar6 + iVar2;
    if (param_4 == 5) {
      if (((uVar1 == 0) && ((int)param_3 % 100 != 0)) || ((int)(param_3 + 0x76c) % 400 == 0)) {
        iVar2 = (&DAT_00312534)[in_EAX];
      }
      else {
        iVar2 = *(int *)(&DAT_00312568 + in_EAX * 4);
      }
      if (iVar2 < iVar6) {
        iVar6 = iVar6 + -7;
      }
    }
  }
  else {
    uVar1 = param_3 & 0x80000003;
    bVar7 = uVar1 == 0;
    if ((int)uVar1 < 0) {
      bVar7 = (uVar1 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (((bVar7) && (iVar2 = (int)param_3 / 100, (int)param_3 % 100 != 0)) ||
       (iVar2 = (int)(param_3 + 0x76c) / 400, (int)(param_3 + 0x76c) % 400 == 0)) {
      iVar6 = (&DAT_00312530)[in_EAX];
    }
    else {
      iVar6 = *(int *)(&DAT_00312564 + in_EAX * 4);
    }
    iVar6 = iVar6 + param_6;
  }
  param_9 = ((in_ECX * 0x3c + param_7) * 0x3c + param_8) * 1000 + param_9;
  if (param_1 == 1) {
    DAT_00312424 = param_3;
    DAT_00312428 = iVar6;
    DAT_0031242c = param_9;
  }
  else {
    DAT_00312434 = iVar6;
    DAT_00312438 = param_9;
    eVar3 = __get_dstbias(&local_8);
    if (eVar3 != 0) {
      FUN_00827b3a(0,0,0,0,0);
    }
    iVar2 = local_8 * 1000;
    DAT_00312438 = DAT_00312438 + iVar2;
    if (DAT_00312438 < 0) {
      DAT_00312438 = DAT_00312438 + 86400000;
      DAT_00312434 = DAT_00312434 + -1;
    }
    else {
      iVar2 = 86400000;
      if (86399999 < DAT_00312438) {
        DAT_00312438 = DAT_00312438 + -86400000;
        DAT_00312434 = DAT_00312434 + 1;
      }
    }
    DAT_00312430 = param_3;
  }
  return iVar2;
}



/* ===== 836efa  __isindst_nolock  size=472 ===== */

/* Library Function - Single Match
    __isindst_nolock
   
   Library: Visual Studio 2008 Release */

bool __isindst_nolock(void)

{
  bool bVar1;
  errno_t eVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_EDI;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0;
  eVar2 = __get_daylight(&local_8);
  if (eVar2 != 0) {
    FUN_00827b3a(0,0,0,0,0);
  }
  if (local_8 == 0) {
    return false;
  }
  iVar5 = unaff_EDI[5];
  if ((iVar5 != DAT_00312424) || (iVar5 != DAT_00312430)) {
    if (DAT_00348fec == 0) {
      uVar4 = 2;
      local_c = 1;
      if (iVar5 < 0x6b) {
        uVar4 = 1;
        local_c = 5;
      }
      cvtdate(1,1,iVar5,uVar4,0,0,0,0,0);
      cvtdate(0,1,unaff_EDI[5],local_c,0,0,0,0,0);
    }
    else {
      if (DAT_00348fd8 != 0) {
        uVar7 = 0;
        uVar6 = 0;
        uVar8 = DAT_00348fde;
      }
      else {
        uVar7 = DAT_00348fdc;
        uVar6 = DAT_00348fde;
        uVar8 = 0;
      }
      cvtdate(1,DAT_00348fd8 == 0,iVar5,uVar6,uVar7,uVar8,DAT_00348fe2,DAT_00348fe4,DAT_00348fe6);
      if (DAT_00348f84 != 0) {
        uVar7 = 0;
        uVar6 = 0;
        iVar5 = unaff_EDI[5];
        uVar8 = DAT_00348f8a;
      }
      else {
        iVar5 = unaff_EDI[5];
        uVar7 = DAT_00348f88;
        uVar6 = DAT_00348f8a;
        uVar8 = 0;
      }
      cvtdate(0,DAT_00348f84 == 0,iVar5,uVar6,uVar7,uVar8,DAT_00348f8e,DAT_00348f90,DAT_00348f92);
    }
  }
  iVar5 = unaff_EDI[7];
  if (DAT_00312428 < DAT_00312434) {
    if ((iVar5 < DAT_00312428) || (DAT_00312434 < iVar5)) {
      return false;
    }
    if ((DAT_00312428 < iVar5) && (iVar5 < DAT_00312434)) {
      return true;
    }
  }
  else {
    if (iVar5 < DAT_00312434) {
      return true;
    }
    if (DAT_00312428 < iVar5) {
      return true;
    }
    if ((DAT_00312434 < iVar5) && (iVar5 < DAT_00312428)) {
      return false;
    }
  }
  iVar3 = ((unaff_EDI[2] * 0x3c + unaff_EDI[1]) * 0x3c + *unaff_EDI) * 1000;
  if (iVar5 == DAT_00312428) {
    bVar1 = DAT_0031242c <= iVar3;
  }
  else {
    bVar1 = iVar3 < DAT_00312438;
  }
  return bVar1;
}



/* ===== 8370d2  ___tzset  size=70 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___tzset
   
   Library: Visual Studio 2008 Release */

void __cdecl ___tzset(void)

{
  if (DAT_00348ff4 == 0) {
    FUN_0082e9c7(6);
    if (DAT_00348ff4 == 0) {
      FUN_008369bd();
      DAT_00348ff4 = DAT_00348ff4 + 1;
    }
    FUN_00837118();
  }
  return;
}



/* ===== 837118  FUN_00837118  size=9 ===== */

void FUN_00837118(void)

{
  FUN_0082e8ed(6);
  return;
}



/* ===== 837121  __isindst  size=56 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __isindst
   
   Library: Visual Studio 2008 Release */

int __cdecl __isindst(tm *_Time)

{
  int iVar1;
  
  FUN_0082e9c7(6);
  iVar1 = __isindst_nolock();
  FUN_00837159();
  return iVar1;
}



/* ===== 837159  FUN_00837159  size=9 ===== */

void FUN_00837159(void)

{
  FUN_0082e8ed(6);
  return;
}



/* ===== 837162  __gmtime64_s  size=579 ===== */

/* Library Function - Single Match
    __gmtime64_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __gmtime64_s(tm *_Tm,__time64_t *_Time)

{
  tm *ptVar1;
  uint uVar2;
  bool bVar3;
  tm *ptVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  
  ptVar4 = _Tm;
  bVar3 = false;
  if ((_Tm == (tm *)0x0) || (_memset(_Tm,0xff,0x24), _Time == (__time64_t *)0x0)) {
    puVar5 = (undefined4 *)FUN_0082bcf7();
    *puVar5 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    return 0x16;
  }
  uVar7 = (uint)*_Time;
  uVar2 = *(uint *)((int)_Time + 4);
  lVar11 = *_Time;
  if (((0x7fffffff < uVar2) && (((int)uVar2 < -1 || (uVar7 < 0xffff5740)))) ||
     ((6 < (int)uVar2 && ((7 < (int)uVar2 || (0x934126cf < uVar7)))))) {
    puVar5 = (undefined4 *)FUN_0082bcf7();
    *puVar5 = 0x16;
    return 0x16;
  }
  iVar6 = __alldiv(uVar7,uVar2,0x1e13380,0);
  _Tm = (tm *)(iVar6 + 0x46);
  ptVar1 = (tm *)(iVar6 + 0x45);
  lVar10 = __allmul(iVar6,iVar6 >> 0x1f,0xfffffe93,0xffffffff);
  lVar10 = __allmul(lVar10 - (((iVar6 + 0x171) / 400 - (int)ptVar1 / 100) + -0x11 +
                             ((int)((int)&ptVar1->tm_sec + ((int)ptVar1 >> 0x1f & 3U)) >> 2)),
                    0x15180,0);
  lVar10 = lVar10 + lVar11;
  iVar8 = (int)lVar10;
  if ((lVar10 < 0x100000000) && (lVar10 < 0)) {
    lVar10 = lVar10 + 0x1e13380;
    uVar7 = (uint)ptVar1 & 0x80000003;
    bVar9 = uVar7 == 0;
    if ((int)uVar7 < 0) {
      bVar9 = (uVar7 - 1 | 0xfffffffc) == 0xffffffff;
    }
    _Tm = ptVar1;
    if (((!bVar9) || ((int)ptVar1 % 100 == 0)) && ((iVar6 + 0x7b1) % 400 != 0)) goto LAB_008372e6;
    lVar10 = CONCAT44((int)((ulonglong)lVar10 >> 0x20) + (uint)(0xfffeae7f < (uint)lVar10),
                      iVar8 + 0x1e28500);
  }
  else {
    uVar7 = (uint)_Tm & 0x80000003;
    bVar9 = uVar7 == 0;
    if ((int)uVar7 < 0) {
      bVar9 = (uVar7 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (((!bVar9) || ((int)_Tm % 100 == 0)) && ((iVar6 + 0x7b2) % 400 != 0)) goto LAB_008372e6;
  }
  bVar3 = true;
LAB_008372e6:
  ptVar4->tm_year = (int)_Tm;
  iVar6 = __alldiv(lVar10,0x15180,0);
  ptVar4->tm_yday = iVar6;
  lVar11 = __allmul(iVar6,iVar6 >> 0x1f,0xfffeae80,0xffffffff);
  puVar5 = &DAT_00312534;
  if (!bVar3) {
    puVar5 = (undefined4 *)&DAT_00312568;
  }
  iVar8 = 1;
  iVar6 = puVar5[1];
  while (iVar6 < ptVar4->tm_yday) {
    iVar8 = iVar8 + 1;
    iVar6 = puVar5[iVar8];
  }
  ptVar4->tm_mon = iVar8 + -1;
  ptVar4->tm_mday = ptVar4->tm_yday - puVar5[iVar8 + -1];
  iVar6 = __alldiv((int)*_Time,*(undefined4 *)((int)_Time + 4),0x15180,0);
  ptVar4->tm_wday = (iVar6 + 4) % 7;
  iVar6 = __alldiv(lVar11 + lVar10,0xe10,0);
  ptVar4->tm_hour = iVar6;
  lVar12 = __allmul(iVar6,iVar6 >> 0x1f,0xfffff1f0,0xffffffff);
  lVar12 = lVar11 + lVar10 + lVar12;
  iVar6 = __alldiv(lVar12,0x3c,0);
  ptVar4->tm_min = iVar6;
  ptVar4->tm_isdst = 0;
  ptVar4->tm_sec = (int)lVar12 + iVar6 * -0x3c;
  return 0;
}



/* ===== 8373a5  __get_daylight  size=57 ===== */

/* Library Function - Single Match
    __get_daylight
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __get_daylight(int *_Daylight)

{
  undefined4 *puVar1;
  errno_t eVar2;
  
  if (_Daylight == (int *)0x0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    eVar2 = 0x16;
  }
  else {
    *_Daylight = DAT_00312444;
    eVar2 = 0;
  }
  return eVar2;
}



/* ===== 8373de  __get_dstbias  size=57 ===== */

/* Library Function - Single Match
    __get_dstbias
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __get_dstbias(long *_Daylight_savings_bias)

{
  undefined4 *puVar1;
  errno_t eVar2;
  
  if (_Daylight_savings_bias == (long *)0x0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    eVar2 = 0x16;
  }
  else {
    *_Daylight_savings_bias = DAT_00312448;
    eVar2 = 0;
  }
  return eVar2;
}



/* ===== 837417  __get_timezone  size=57 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __get_dstbias
    __get_timezone
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __get_timezone(long *_Timezone)

{
  undefined4 *puVar1;
  errno_t eVar2;
  
  if (_Timezone == (long *)0x0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    eVar2 = 0x16;
  }
  else {
    *_Timezone = DAT_00312440;
    eVar2 = 0;
  }
  return eVar2;
}



/* ===== 837450  FUN_00837450  size=6 ===== */

undefined4 * FUN_00837450(void)

{
  return &DAT_00312444;
}



/* ===== 837456  FUN_00837456  size=6 ===== */

undefined4 * FUN_00837456(void)

{
  return &DAT_00312448;
}



/* ===== 83745c  FUN_0083745c  size=6 ===== */

undefined4 * FUN_0083745c(void)

{
  return &DAT_00312440;
}



/* ===== 837462  FUN_00837462  size=6 ===== */

undefined * FUN_00837462(void)

{
  return &DAT_003124d0;
}



/* ===== 837470  __allrem  size=178 ===== */

/* Library Function - Single Match
    __allrem
   
   Library: Visual Studio 2008 Release */

undefined8 __allrem(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  bVar13 = (int)param_2 < 0;
  if (bVar13) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar12 - param_2;
  }
  uVar11 = (uint)bVar13;
  if ((int)param_4 < 0) {
    bVar13 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar13 - param_4;
  }
  uVar4 = param_1;
  uVar3 = param_3;
  uVar8 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    iVar5 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) %
                 (ulonglong)param_3);
    iVar6 = 0;
    if ((int)(uVar11 - 1) < 0) goto LAB_0083751d;
  }
  else {
    do {
      uVar10 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar7 = uVar8 >> 1;
      uVar4 = (uint)(CONCAT14((uVar8 & 1) != 0,uVar4) >> 1);
      uVar8 = uVar7;
      uVar9 = uVar10;
    } while (uVar10 != 0);
    uVar1 = CONCAT44(uVar7,uVar4) / (ulonglong)uVar3;
    uVar3 = (int)uVar1 * param_4;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)param_3;
    uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = (uint)lVar2;
    uVar9 = uVar8 + uVar3;
    if (((CARRY4(uVar8,uVar3)) || (param_2 < uVar9)) || ((param_2 <= uVar9 && (param_1 < uVar4)))) {
      bVar13 = uVar4 < param_3;
      uVar4 = uVar4 - param_3;
      uVar9 = (uVar9 - param_4) - (uint)bVar13;
    }
    iVar5 = uVar4 - param_1;
    iVar6 = (uVar9 - param_2) - (uint)(uVar4 < param_1);
    if (-1 < (int)(uVar11 - 1)) goto LAB_0083751d;
  }
  bVar13 = iVar5 != 0;
  iVar5 = -iVar5;
  iVar6 = -(uint)bVar13 - iVar6;
LAB_0083751d:
  return CONCAT44(iVar6,iVar5);
}



/* ===== 837522  __initp_misc_cfltcvt_tab  size=33 ===== */

/* Library Function - Single Match
    __initp_misc_cfltcvt_tab
   
   Library: Visual Studio 2008 Release */

void __initp_misc_cfltcvt_tab(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    puVar1 = (undefined4 *)((int)&DAT_003124e0 + uVar3);
    uVar2 = FUN_0082d993(*puVar1);
    uVar3 = uVar3 + 4;
    *puVar1 = uVar2;
  } while (uVar3 < 0x28);
  return;
}



/* ===== 837550  __ValidateImageBase  size=53 ===== */

/* Library Function - Single Match
    __ValidateImageBase
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

BOOL __cdecl __ValidateImageBase(PBYTE pImageBase)

{
  if ((*(short *)pImageBase == 0x5a4d) &&
     (*(int *)(pImageBase + *(int *)(pImageBase + 0x3c)) == 0x4550)) {
    return (uint)((short)*(int *)((int)(pImageBase + *(int *)(pImageBase + 0x3c)) + 0x18) == 0x10b);
  }
  return 0;
}



/* ===== 837590  __FindPESection  size=68 ===== */

/* Library Function - Single Match
    __FindPESection
   
   Library: Visual Studio 2008 Release */

PIMAGE_SECTION_HEADER __cdecl __FindPESection(PBYTE pImageBase,DWORD_PTR rva)

{
  int iVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  uint uVar3;
  
  iVar1 = *(int *)(pImageBase + 0x3c);
  uVar3 = 0;
  p_Var2 = (PIMAGE_SECTION_HEADER)
           (pImageBase + *(ushort *)(pImageBase + iVar1 + 0x14) + 0x18 + iVar1);
  if (*(ushort *)(pImageBase + iVar1 + 6) != 0) {
    do {
      if ((p_Var2->VirtualAddress <= rva) &&
         (rva < (p_Var2->Misc).PhysicalAddress + p_Var2->VirtualAddress)) {
        return p_Var2;
      }
      uVar3 = uVar3 + 1;
      p_Var2 = p_Var2 + 1;
    } while (uVar3 < *(ushort *)(pImageBase + iVar1 + 6));
  }
  return (PIMAGE_SECTION_HEADER)0x0;
}



/* ===== 8375e0  __IsNonwritableInCurrentImage  size=166 ===== */

/* Library Function - Single Match
    __IsNonwritableInCurrentImage
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl __IsNonwritableInCurrentImage(PBYTE pTarget)

{
  BOOL BVar1;
  PIMAGE_SECTION_HEADER p_Var2;
  void *local_14;
  undefined *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  puStack_10 = &DAT_002c8a50;
  local_14 = ExceptionList;
  local_c = DAT_003115e0 ^ 0x30a808;
  ExceptionList = &local_14;
  local_8 = 0;
  BVar1 = __ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_00290000);
  if (BVar1 != 0) {
    p_Var2 = __FindPESection((PBYTE)&IMAGE_DOS_HEADER_00290000,(DWORD_PTR)(pTarget + -0x290000));
    if (p_Var2 != (PIMAGE_SECTION_HEADER)0x0) {
      ExceptionList = local_14;
      return ~(p_Var2->Characteristics >> 0x1f) & 1;
    }
  }
  ExceptionList = local_14;
  return 0;
}



/* ===== 83769d  FUN_0083769d  size=30 ===== */

void FUN_0083769d(undefined4 param_1)

{
  DAT_00348ff8 = param_1;
  DAT_00348ffc = param_1;
  DAT_00349000 = param_1;
  DAT_00349004 = param_1;
  return;
}



/* ===== 8376bb  siglookup  size=55 ===== */

/* Library Function - Single Match
    _siglookup
   
   Library: Visual Studio 2008 Release */

uint __cdecl siglookup(uint param_1)

{
  uint uVar1;
  int in_EDX;
  
  uVar1 = param_1;
  do {
    if (*(int *)(uVar1 + 4) == in_EDX) break;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < DAT_00311834 * 0xc + param_1);
  if ((DAT_00311834 * 0xc + param_1 <= uVar1) || (*(int *)(uVar1 + 4) != in_EDX)) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 8376f2  FUN_008376f2  size=13 ===== */

void FUN_008376f2(void)

{
  FUN_0082da0e(DAT_00349000);
  return;
}



/* ===== 8376ff  _raise  size=411 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2008 Release */

int __cdecl _raise(int _SigNum)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 local_34;
  undefined4 local_30;
  int local_28;
  int local_20;
  
  iVar5 = 0;
  local_20 = 0;
  if (_SigNum < 0xc) {
    if (_SigNum != 0xb) {
      if (_SigNum == 2) {
        puVar4 = &DAT_00348ff8;
        uVar3 = DAT_00348ff8;
        goto LAB_008377b4;
      }
      if (_SigNum != 4) {
        if (_SigNum == 6) goto LAB_00837792;
        if (_SigNum != 8) goto LAB_00837776;
      }
    }
    iVar5 = FUN_0082dc1e();
    if (iVar5 == 0) {
      return -1;
    }
    iVar1 = siglookup(*(undefined4 *)(iVar5 + 0x5c));
    puVar4 = (undefined4 *)(iVar1 + 8);
    pcVar2 = (code *)*puVar4;
  }
  else {
    if (_SigNum == 0xf) {
      puVar4 = &DAT_00349004;
      uVar3 = DAT_00349004;
    }
    else if (_SigNum == 0x15) {
      puVar4 = &DAT_00348ffc;
      uVar3 = DAT_00348ffc;
    }
    else {
      if (_SigNum != 0x16) {
LAB_00837776:
        puVar4 = (undefined4 *)FUN_0082bcf7();
        *puVar4 = 0x16;
        FUN_00827c62(0,0,0,0,0);
        return -1;
      }
LAB_00837792:
      puVar4 = &DAT_00349000;
      uVar3 = DAT_00349000;
    }
LAB_008377b4:
    local_20 = 1;
    pcVar2 = (code *)FUN_0082da0e(uVar3);
  }
  iVar1 = 0;
  if (pcVar2 == (code *)0x1) {
    return 0;
  }
  if (pcVar2 == (code *)0x0) {
    iVar1 = __exit(3);
  }
  if (local_20 != iVar1) {
    FUN_0082e9c7(iVar1);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = *(undefined4 *)(iVar5 + 0x60);
    *(undefined4 *)(iVar5 + 0x60) = 0;
    if (_SigNum == 8) {
      local_34 = *(undefined4 *)(iVar5 + 100);
      *(undefined4 *)(iVar5 + 100) = 0x8c;
      goto LAB_00837818;
    }
  }
  else {
LAB_00837818:
    if (_SigNum == 8) {
      for (local_28 = DAT_00311828; local_28 < DAT_0031182c + DAT_00311828; local_28 = local_28 + 1)
      {
        *(undefined4 *)(local_28 * 0xc + 8 + *(int *)(iVar5 + 0x5c)) = 0;
      }
      goto LAB_00837852;
    }
  }
  uVar3 = __encoded_null();
  *puVar4 = uVar3;
LAB_00837852:
  FUN_00837873();
  if (_SigNum == 8) {
    (*pcVar2)(8,*(undefined4 *)(iVar5 + 100));
  }
  else {
    (*pcVar2)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  *(undefined4 *)(iVar5 + 0x60) = local_30;
  if (_SigNum == 8) {
    *(undefined4 *)(iVar5 + 100) = local_34;
  }
  return 0;
}



/* ===== 837873  FUN_00837873  size=15 ===== */

void FUN_00837873(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    FUN_0082e8ed(0);
  }
  return;
}



/* ===== 8378af  FUN_008378af  size=15 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008378af(undefined4 param_1)

{
  _DAT_0034900c = param_1;
  return;
}



/* ===== 8378be  FUN_008378be  size=15 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008378be(undefined4 param_1)

{
  _DAT_00349018 = param_1;
  return;
}



/* ===== 8378cd  FUN_008378cd  size=15 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008378cd(undefined4 param_1)

{
  _DAT_0034901c = param_1;
  return;
}



/* ===== 8378dc  FUN_008378dc  size=49 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 FUN_008378dc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x00d13213(param_1,param_2);
  return uVar1;
}



/* ===== 83793c  FUN_0083793c  size=129 ===== */

void FUN_0083793c(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  param_3 = param_3 >> 7;
  do {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    uVar4 = param_2[4];
    uVar5 = param_2[5];
    uVar6 = param_2[6];
    uVar7 = param_2[7];
    uVar8 = param_2[8];
    uVar9 = param_2[9];
    uVar10 = param_2[10];
    uVar11 = param_2[0xb];
    uVar12 = param_2[0xc];
    uVar13 = param_2[0xd];
    uVar14 = param_2[0xe];
    uVar15 = param_2[0xf];
    *param_1 = *param_2;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = uVar4;
    param_1[5] = uVar5;
    param_1[6] = uVar6;
    param_1[7] = uVar7;
    param_1[8] = uVar8;
    param_1[9] = uVar9;
    param_1[10] = uVar10;
    param_1[0xb] = uVar11;
    param_1[0xc] = uVar12;
    param_1[0xd] = uVar13;
    param_1[0xe] = uVar14;
    param_1[0xf] = uVar15;
    uVar1 = param_2[0x11];
    uVar2 = param_2[0x12];
    uVar3 = param_2[0x13];
    uVar4 = param_2[0x14];
    uVar5 = param_2[0x15];
    uVar6 = param_2[0x16];
    uVar7 = param_2[0x17];
    uVar8 = param_2[0x18];
    uVar9 = param_2[0x19];
    uVar10 = param_2[0x1a];
    uVar11 = param_2[0x1b];
    uVar12 = param_2[0x1c];
    uVar13 = param_2[0x1d];
    uVar14 = param_2[0x1e];
    uVar15 = param_2[0x1f];
    param_1[0x10] = param_2[0x10];
    param_1[0x11] = uVar1;
    param_1[0x12] = uVar2;
    param_1[0x13] = uVar3;
    param_1[0x14] = uVar4;
    param_1[0x15] = uVar5;
    param_1[0x16] = uVar6;
    param_1[0x17] = uVar7;
    param_1[0x18] = uVar8;
    param_1[0x19] = uVar9;
    param_1[0x1a] = uVar10;
    param_1[0x1b] = uVar11;
    param_1[0x1c] = uVar12;
    param_1[0x1d] = uVar13;
    param_1[0x1e] = uVar14;
    param_1[0x1f] = uVar15;
    param_2 = param_2 + 0x20;
    param_1 = param_1 + 0x20;
    param_3 = param_3 - 1;
  } while (param_3 != 0);
  return;
}



/* ===== 8379c3  __VEC_memcpy  size=227 ===== */

/* Library Function - Single Match
    __VEC_memcpy
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2019 */

undefined4 * __VEC_memcpy(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  
  uVar3 = (int)param_2 >> 0x1f;
  iVar1 = (((uint)param_2 ^ uVar3) - uVar3 & 0xf ^ uVar3) - uVar3;
  uVar3 = (int)param_1 >> 0x1f;
  uVar6 = ((uint)param_1 ^ uVar3) - uVar3 & 0xf ^ uVar3;
  if (iVar1 == 0 && uVar6 == uVar3) {
    uVar3 = param_3 & 0x7f;
    if (param_3 != uVar3) {
      FUN_0083793c(param_1,param_2,param_3 - uVar3);
    }
    if (uVar3 != 0) {
      puVar4 = (undefined1 *)((int)param_2 + (param_3 - uVar3));
      puVar7 = (undefined1 *)((int)param_1 + (param_3 - uVar3));
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
    }
  }
  else if (iVar1 == uVar6 - uVar3) {
    iVar1 = 0x10 - iVar1;
    puVar5 = param_2;
    puVar8 = param_1;
    for (iVar2 = iVar1; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar8 = (undefined4 *)((int)puVar8 + 1);
    }
    __VEC_memcpy((undefined1 *)((int)param_1 + iVar1),(undefined1 *)((int)param_2 + iVar1),
                 param_3 - iVar1);
  }
  else {
    puVar5 = param_1;
    for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
    for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  return param_1;
}



/* ===== 837aa6  FUN_00837aa6  size=45 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 FUN_00837aa6(void)

{
  return 1;
}



/* ===== 837af6  __get_sse2_info  size=98 ===== */

/* WARNING: Removing unreachable block (ram,0x00837b33) */
/* WARNING: Removing unreachable block (ram,0x00837b20) */
/* Library Function - Single Match
    __get_sse2_info
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4 __get_sse2_info(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uVar4;
  undefined4 local_8;
  
  local_8 = 0;
  uVar4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | 0x40
          | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
          (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000
  ;
  uVar1 = uVar4 ^ 0x200000;
  if (((uint)((uVar1 & 0x4000) != 0) * 0x4000 | (uint)((uVar1 & 0x200) != 0) * 0x200 |
       (uint)((uVar1 & 0x100) != 0) * 0x100 | (uint)((uVar1 & 0x40) != 0) * 0x40 |
       (uint)((uVar1 & 0x10) != 0) * 0x10 | (uint)((uVar1 & 4) != 0) * 4 |
       (uint)((uVar1 & 0x200000) != 0) * 0x200000 | (uint)((uVar1 & 0x40000) != 0) * 0x40000) !=
      uVar4) {
    cpuid_basic_info(0);
    iVar2 = cpuid_Version_info(1);
    local_8 = *(uint *)(iVar2 + 8);
  }
  if (((local_8 & 0x4000000) == 0) || (iVar2 = FUN_00837aa6(), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 837b65  bad_exception  size=30 ===== */

/* Library Function - Single Match
    public: __thiscall std::bad_exception::bad_exception(char const *)
   
   Library: Visual Studio 2008 Release */

bad_exception * __thiscall std::bad_exception::bad_exception(bad_exception *this,char *param_1)

{
  exception::exception((exception *)this,&param_1);
  *(undefined **)this = &DAT_002fddc8;
  return this;
}



/* ===== 837b8e  FUN_00837b8e  size=39 ===== */

exception * __thiscall FUN_00837b8e(exception *param_1,byte param_2)

{
  *(undefined **)param_1 = &DAT_002fddc8;
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_008097be(param_1);
  }
  return param_1;
}



/* ===== 837bb5  ___TypeMatch  size=95 ===== */

/* Library Function - Single Match
    ___TypeMatch
   
   Library: Visual Studio 2008 Release */

undefined4 ___TypeMatch(byte *param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
LAB_00837c0d:
    uVar2 = 1;
  }
  else {
    if (iVar1 == *(int *)(param_2 + 4)) {
LAB_00837bec:
      if (((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
          (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) goto LAB_00837c0d;
    }
    else {
      iVar1 = _strcmp((char *)(iVar1 + 8),(char *)(*(int *)(param_2 + 4) + 8));
      if (iVar1 == 0) goto LAB_00837bec;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 837c14  ___FrameUnwindFilter  size=73 ===== */

/* Library Function - Single Match
    ___FrameUnwindFilter
   
   Library: Visual Studio 2008 Release */

undefined4 ___FrameUnwindFilter(undefined4 *param_1)

{
  _ptiddata p_Var1;
  undefined4 extraout_EAX;
  
  if (*(int *)*param_1 == -0x1fbcb0b3) {
    p_Var1 = __getptd();
    if (0 < p_Var1->_ProcessingThrow) {
      p_Var1 = __getptd();
      p_Var1->_ProcessingThrow = p_Var1->_ProcessingThrow + -1;
    }
  }
  else if (*(int *)*param_1 == -0x1f928c9d) {
    p_Var1 = __getptd();
    p_Var1->_ProcessingThrow = 0;
    terminate();
    return extraout_EAX;
  }
  return 0;
}



/* ===== 837c5d  ___FrameUnwindToState  size=166 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___FrameUnwindToState
   
   Library: Visual Studio 2008 Release */

void ___FrameUnwindToState(int param_1,undefined4 param_2,int param_3,int param_4)

{
  _ptiddata p_Var1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)(param_3 + 4) < 0x81) {
    iVar4 = (int)*(char *)(param_1 + 8);
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
  }
  p_Var1 = __getptd();
  p_Var1->_ProcessingThrow = p_Var1->_ProcessingThrow + 1;
  while (iVar4 != param_4) {
    if ((iVar4 < 0) || (*(int *)(param_3 + 4) <= iVar4)) {
      _inconsistency();
    }
    iVar2 = iVar4 * 8;
    piVar3 = (int *)(*(int *)(param_3 + 8) + iVar2);
    iVar4 = *piVar3;
    if (piVar3[1] != 0) {
      *(int *)(param_1 + 8) = iVar4;
      __CallSettingFrame_12(*(undefined4 *)(*(int *)(param_3 + 8) + 4 + iVar2),param_1,0x103);
    }
  }
  FUN_00837d23();
  if (iVar4 != param_4) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar4;
  return;
}



/* ===== 837d23  FUN_00837d23  size=27 ===== */

void FUN_00837d23(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (0 < p_Var1->_ProcessingThrow) {
    p_Var1 = __getptd();
    p_Var1->_ProcessingThrow = p_Var1->_ProcessingThrow + -1;
  }
  return;
}



/* ===== 837d83  ___DestructExceptionObject  size=67 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___DestructExceptionObject
   
   Library: Visual Studio 2008 Release */

void ___DestructExceptionObject(int *param_1)

{
  int iVar1;
  
  if ((((param_1 != (int *)0x0) && (*param_1 == -0x1f928c9d)) && (param_1[7] != 0)) &&
     (iVar1 = *(int *)(param_1[7] + 4), iVar1 != 0)) {
    FID_conflict__CallMemberFunction1(param_1[6],iVar1);
  }
  return;
}



/* ===== 837dd8  ___AdjustPointer  size=41 ===== */

/* Library Function - Single Match
    ___AdjustPointer
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int ___AdjustPointer(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2 + param_1;
  if (-1 < param_2[1]) {
    iVar1 = iVar1 + *(int *)(*(int *)(param_2[1] + param_1) + param_2[2]) + param_2[1];
  }
  return iVar1;
}



/* ===== 837e01  IsInExceptionSpec  size=123 ===== */

/* Library Function - Single Match
    unsigned char __cdecl IsInExceptionSpec(struct EHExceptionRecord *,struct _s_ESTypeList const *)
   
   Library: Visual Studio 2008 Release */

uchar __cdecl IsInExceptionSpec(EHExceptionRecord *param_1,_s_ESTypeList *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EDI;
  int local_c;
  uchar local_5;
  
  if (unaff_EDI == (int *)0x0) {
    _inconsistency();
    terminate();
  }
  local_c = 0;
  local_5 = '\0';
  if (0 < *unaff_EDI) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
      iVar2 = *piVar3;
      if (0 < iVar2) {
        do {
          piVar3 = piVar3 + 1;
          iVar1 = ___TypeMatch(unaff_EDI[1] + local_c * 0x10,*piVar3,*(undefined4 *)(param_1 + 0x1c)
                              );
          if (iVar1 != 0) {
            local_5 = '\x01';
            break;
          }
          iVar2 = iVar2 + -1;
        } while (0 < iVar2);
      }
      local_c = local_c + 1;
    } while (local_c < *unaff_EDI);
  }
  return local_5;
}



/* ===== 837e7c  FUN_00837e7c  size=72 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */

void FUN_00837e7c(void *param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_curexcspec != (void *)0x0) {
    _inconsistency();
  }
  FUN_0082f536();
  terminate();
  p_Var1 = __getptd();
  p_Var1->_curexcspec = param_1;
                    /* WARNING: Subroutine does not return */
  FUN_0082bc69(0,0);
}



/* ===== 837ec5  CallCatchBlock  size=172 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void * __cdecl CallCatchBlock(struct EHExceptionRecord *,struct EHRegistrationNode *,struct
   _CONTEXT *,struct _s_FuncInfo const *,void *,int,unsigned long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void * __cdecl
CallCatchBlock(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,
              _s_FuncInfo *param_4,void *param_5,int param_6,ulong param_7)

{
  _ptiddata p_Var1;
  void *in_ECX;
  undefined1 local_40 [8];
  undefined4 local_38;
  void *local_34;
  void *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  void *local_20;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0030a928;
  uStack_c = 0x837ed1;
  local_38 = 0;
  local_28 = *(undefined4 *)(param_2 + -4);
  local_2c = __CreateFrameInfo(local_40,*(undefined4 *)(param_1 + 0x18));
  p_Var1 = __getptd();
  local_30 = p_Var1->_curexception;
  p_Var1 = __getptd();
  local_34 = p_Var1->_curcontext;
  p_Var1 = __getptd();
  p_Var1->_curexception = param_1;
  p_Var1 = __getptd();
  p_Var1->_curcontext = param_3;
  local_8 = (undefined *)0x1;
  local_20 = _CallCatchBlock2(param_2,param_4,in_ECX,(int)param_5,param_6);
  local_8 = (undefined *)0xfffffffe;
  FUN_00837feb();
  return local_20;
}



/* ===== 837feb  FUN_00837feb  size=118 ===== */

void FUN_00837feb(void)

{
  _ptiddata p_Var1;
  int iVar2;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(undefined4 *)(unaff_EDI + -4) = *(undefined4 *)(unaff_EBP + -0x24);
  __FindAndUnlinkFrame(*(undefined4 *)(unaff_EBP + -0x28));
  p_Var1 = __getptd();
  p_Var1->_curexception = *(void **)(unaff_EBP + -0x2c);
  p_Var1 = __getptd();
  p_Var1->_curcontext = *(void **)(unaff_EBP + -0x30);
  if ((((*unaff_ESI == -0x1f928c9d) && (unaff_ESI[4] == 3)) &&
      ((iVar2 = unaff_ESI[5], iVar2 == 0x19930520 ||
       ((iVar2 == 0x19930521 || (iVar2 == 0x19930522)))))) &&
     ((*(int *)(unaff_EBP + -0x34) == 0 && (*(int *)(unaff_EBP + -0x1c) != 0)))) {
    iVar2 = __IsExceptionObjectToBeDestroyed(unaff_ESI[6]);
    if (iVar2 != 0) {
      ___DestructExceptionObject();
    }
  }
  return;
}



/* ===== 838061  ___BuildCatchObjectHelper  size=371 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___BuildCatchObjectHelper
   
   Library: Visual Studio 2008 Release */

char ___BuildCatchObjectHelper(int param_1,int *param_2,uint *param_3,byte *param_4)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_stack_ffffffd0;
  
  if (((param_3[1] == 0) || (*(char *)(param_3[1] + 8) == '\0')) ||
     ((param_3[2] == 0 && ((*param_3 & 0x80000000) == 0)))) {
    return '\0';
  }
  if (-1 < (int)*param_3) {
    param_2 = (int *)(param_3[2] + 0xc + (int)param_2);
  }
  if ((*param_3 & 8) == 0) {
    pvVar1 = *(void **)(param_1 + 0x18);
    if ((*param_4 & 1) == 0) {
      if (*(int *)(param_4 + 0x18) == 0) {
        iVar2 = _ValidateRead(pvVar1,1);
        if ((iVar2 != 0) && (iVar2 = _ValidateRead(param_2,1), iVar2 != 0)) {
          uVar3 = ___AdjustPointer(*(undefined4 *)(param_1 + 0x18),param_4 + 8,
                                   *(undefined4 *)(param_4 + 0x14));
          FUN_0082ad40(param_2,uVar3);
          return '\0';
        }
      }
      else {
        iVar2 = _ValidateRead(pvVar1,1);
        if (((iVar2 != 0) && (iVar2 = _ValidateRead(param_2,1), iVar2 != 0)) &&
           (iVar2 = _ValidateRead(*(void **)(param_4 + 0x18),in_stack_ffffffd0), iVar2 != 0)) {
          return ((*param_4 & 4) != 0) + '\x01';
        }
      }
    }
    else {
      iVar2 = _ValidateRead(pvVar1,1);
      if ((iVar2 != 0) && (iVar2 = _ValidateRead(param_2,1), iVar2 != 0)) {
        FUN_0082ad40(param_2,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_4 + 0x14));
        if (*(int *)(param_4 + 0x14) != 4) {
          return '\0';
        }
        iVar2 = *param_2;
        if (iVar2 == 0) {
          return '\0';
        }
        goto LAB_008380e6;
      }
    }
  }
  else {
    iVar2 = _ValidateRead(*(void **)(param_1 + 0x18),1);
    if ((iVar2 != 0) && (iVar2 = _ValidateRead(param_2,1), iVar2 != 0)) {
      iVar2 = *(int *)(param_1 + 0x18);
      *param_2 = iVar2;
LAB_008380e6:
      iVar2 = ___AdjustPointer(iVar2,param_4 + 8);
      *param_2 = iVar2;
      return '\0';
    }
  }
  _inconsistency();
  return '\0';
}



/* ===== 8381e0  ___BuildCatchObject  size=133 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___BuildCatchObject
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void ___BuildCatchObject(int param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_2;
  if ((*param_3 & 0x80000000) == 0) {
    iVar3 = param_3[2] + 0xc + param_2;
  }
  iVar1 = ___BuildCatchObjectHelper(param_1,param_2,param_3,param_4);
  if (iVar1 == 1) {
    uVar2 = ___AdjustPointer(*(undefined4 *)(param_1 + 0x18),param_4 + 8);
    FID_conflict__CallMemberFunction1(iVar3,*(undefined4 *)(param_4 + 0x18),uVar2);
  }
  else if (iVar1 == 2) {
    uVar2 = ___AdjustPointer(*(undefined4 *)(param_1 + 0x18),param_4 + 8,1);
    FID_conflict__CallMemberFunction1(iVar3,*(undefined4 *)(param_4 + 0x18),uVar2);
  }
  return;
}



/* ===== 838272  CatchIt  size=110 ===== */

/* Library Function - Single Match
    void __cdecl CatchIt(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,struct _s_HandlerType const *,struct _s_CatchableType const
   *,struct _s_TryBlockMapEntry const *,int,struct EHRegistrationNode *,unsigned char)
   
   Library: Visual Studio 2008 Release */

void __cdecl
CatchIt(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
       _s_FuncInfo *param_5,_s_HandlerType *param_6,_s_CatchableType *param_7,
       _s_TryBlockMapEntry *param_8,int param_9,EHRegistrationNode *param_10,uchar param_11)

{
  void *pvVar1;
  EHRegistrationNode *unaff_ESI;
  int unaff_EDI;
  EHRegistrationNode *pEVar2;
  
  if (param_5 != (_s_FuncInfo *)0x0) {
    ___BuildCatchObject(param_1);
  }
  if (param_7 == (_s_CatchableType *)0x0) {
    param_7 = (_s_CatchableType *)unaff_ESI;
  }
  _UnwindNestedFrames((EHRegistrationNode *)param_7,param_1);
  pEVar2 = unaff_ESI;
  ___FrameUnwindToState();
  *(int *)(unaff_ESI + 8) = *(int *)(unaff_EDI + 4) + 1;
  pvVar1 = CallCatchBlock(param_1,unaff_ESI,(_CONTEXT *)param_2,param_4,param_6,0x100,(ulong)pEVar2)
  ;
  if (pvVar1 != (void *)0x0) {
    _JumpToContinuation(pvVar1,unaff_ESI);
  }
  return;
}



/* ===== 8382e0  FindHandlerForForeignException  size=244 ===== */

/* Library Function - Single Match
    void __cdecl FindHandlerForForeignException(struct EHExceptionRecord *,struct EHRegistrationNode
   *,struct _CONTEXT *,void *,struct _s_FuncInfo const *,int,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 2008 Release */

void __cdecl
FindHandlerForForeignException
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,int param_7,EHRegistrationNode *param_8)

{
  _ptiddata p_Var1;
  void *pvVar2;
  int iVar3;
  _s_TryBlockMapEntry *p_Var4;
  int iVar5;
  _s_TryBlockMapEntry *unaff_EBX;
  EHRegistrationNode *unaff_ESI;
  int unaff_EDI;
  uint extraout_var;
  uint uVar6;
  uint local_8;
  
  if (*(int *)param_1 != -0x7ffffffd) {
    p_Var1 = __getptd();
    uVar6 = extraout_var;
    if (p_Var1->_translator != (void *)0x0) {
      p_Var1 = __getptd();
      pvVar2 = (void *)__encoded_null();
      if (((p_Var1->_translator != pvVar2) && (*(int *)param_1 != -0x1fbcb0b3)) &&
         (iVar3 = _CallSETranslator(param_1,param_2,param_3,param_4,param_5,param_7,param_8),
         iVar3 != 0)) {
        return;
      }
    }
    if (*(int *)(param_5 + 0xc) == 0) {
      _inconsistency();
    }
    p_Var4 = _GetRangeOfTrysToCheck(param_5,param_7,param_6,&local_8,(uint *)&stack0xfffffff4);
    if (local_8 < uVar6) {
      do {
        if ((*(int *)p_Var4 <= param_6) && (param_6 <= *(int *)(p_Var4 + 4))) {
          iVar5 = *(int *)(p_Var4 + 0xc) * 0x10 + *(int *)(p_Var4 + 0x10);
          iVar3 = *(int *)(iVar5 + -0xc);
          if (((iVar3 == 0) || (*(char *)(iVar3 + 8) == '\0')) &&
             ((*(byte *)(iVar5 + -0x10) & 0x40) == 0)) {
            CatchIt(param_1,(EHRegistrationNode *)param_3,param_4,param_5,(_s_FuncInfo *)0x0,
                    (_s_HandlerType *)param_7,(_s_CatchableType *)param_8,unaff_EBX,unaff_EDI,
                    unaff_ESI,(uchar)uVar6);
          }
        }
        local_8 = local_8 + 1;
        p_Var4 = p_Var4 + 0x14;
      } while (local_8 < uVar6);
    }
  }
  return;
}



/* ===== 8383d4  FindHandler  size=839 ===== */

/* Library Function - Single Match
    void __cdecl FindHandler(struct EHExceptionRecord *,struct EHRegistrationNode *,struct _CONTEXT
   *,void *,struct _s_FuncInfo const *,unsigned char,int,struct EHRegistrationNode *)
   
   Library: Visual Studio 2008 Release */

void __cdecl
FindHandler(EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
           _s_FuncInfo *param_5,uchar param_6,int param_7,EHRegistrationNode *param_8)

{
  uchar uVar1;
  bool bVar2;
  _ptiddata p_Var3;
  int iVar4;
  _s_TryBlockMapEntry *p_Var5;
  EHRegistrationNode *unaff_EBX;
  int iVar6;
  int *piVar7;
  int unaff_ESI;
  _s_FuncInfo *p_Var8;
  _s_ESTypeList *unaff_EDI;
  EHRegistrationNode *pEVar9;
  bad_exception in_stack_ffffffd0;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  if (*(int *)(param_5 + 4) < 0x81) {
    local_c = (int)(char)param_2[8];
  }
  else {
    local_c = *(int *)(param_2 + 8);
  }
  if ((local_c < -1) || (*(int *)(param_5 + 4) <= local_c)) {
    _inconsistency();
  }
  p_Var8 = (_s_FuncInfo *)param_1;
  if (*(int *)param_1 == -0x1f928c9d) {
    if (((*(int *)(param_1 + 0x10) == 3) &&
        (((iVar4 = *(int *)(param_1 + 0x14), iVar4 == 0x19930520 || (iVar4 == 0x19930521)) ||
         (iVar4 == 0x19930522)))) && (*(int *)(param_1 + 0x1c) == 0)) {
      p_Var3 = __getptd();
      if (p_Var3->_curexception == (void *)0x0) {
        return;
      }
      p_Var3 = __getptd();
      param_1 = p_Var3->_curexception;
      p_Var3 = __getptd();
      param_3 = p_Var3->_curcontext;
      iVar4 = _ValidateRead(param_1,1);
      if (iVar4 == 0) {
        _inconsistency();
      }
      if ((((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
          ((iVar4 = *(int *)(param_1 + 0x14), iVar4 == 0x19930520 ||
           ((iVar4 == 0x19930521 || (iVar4 == 0x19930522)))))) && (*(int *)(param_1 + 0x1c) == 0)) {
        _inconsistency();
      }
      p_Var3 = __getptd();
      if (p_Var3->_curexcspec != (void *)0x0) {
        p_Var3 = __getptd();
        piVar7 = p_Var3->_curexcspec;
        p_Var3 = __getptd();
        iVar4 = 0;
        p_Var3->_curexcspec = (void *)0x0;
        uVar1 = IsInExceptionSpec(param_1,unaff_EDI);
        if (uVar1 == '\0') {
          iVar6 = 0;
          if (0 < *piVar7) {
            do {
              bVar2 = type_info::operator==
                                (*(type_info **)(iVar6 + 4 + piVar7[1]),(type_info *)&DAT_0031250c);
              if (bVar2) goto LAB_00838515;
              iVar4 = iVar4 + 1;
              iVar6 = iVar6 + 0x10;
            } while (iVar4 < *piVar7);
          }
          goto LAB_00838510;
        }
      }
    }
    p_Var8 = (_s_FuncInfo *)param_1;
    if (((*(int *)param_1 == -0x1f928c9d) && (*(int *)(param_1 + 0x10) == 3)) &&
       ((iVar4 = *(int *)(param_1 + 0x14), iVar4 == 0x19930520 ||
        ((iVar4 == 0x19930521 || (iVar4 == 0x19930522)))))) {
      if (*(int *)(param_5 + 0xc) != 0) {
        p_Var5 = _GetRangeOfTrysToCheck(param_5,param_7,local_c,&local_14,&local_20);
        for (; local_14 < local_20; local_14 = local_14 + 1) {
          if ((*(int *)p_Var5 <= local_c) && (local_c <= *(int *)(p_Var5 + 4))) {
            local_10 = *(int *)(p_Var5 + 0x10);
            for (local_1c = *(int *)(p_Var5 + 0xc); 0 < local_1c; local_1c = local_1c + -1) {
              piVar7 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
              for (local_18 = *piVar7; 0 < local_18; local_18 = local_18 + -1) {
                piVar7 = piVar7 + 1;
                p_Var8 = (_s_FuncInfo *)*piVar7;
                iVar4 = ___TypeMatch(local_10,p_Var8,*(undefined4 *)(param_1 + 0x1c));
                if (iVar4 != 0) {
                  local_5 = '\x01';
                  CatchIt(param_1,(EHRegistrationNode *)param_3,param_4,param_5,p_Var8,
                          (_s_HandlerType *)param_7,(_s_CatchableType *)param_8,
                          (_s_TryBlockMapEntry *)unaff_EDI,unaff_ESI,unaff_EBX,
                          (uchar)in_stack_ffffffd0);
                  goto LAB_0083862d;
                }
              }
              local_10 = local_10 + 0x10;
            }
          }
LAB_0083862d:
          p_Var5 = p_Var5 + 0x14;
        }
      }
      if (param_6 != '\0') {
        ___DestructExceptionObject(param_1,1);
      }
      if ((((local_5 != '\0') || ((*(uint *)param_5 & 0x1fffffff) < 0x19930521)) ||
          (*(int *)(param_5 + 0x1c) == 0)) ||
         (uVar1 = IsInExceptionSpec(param_1,unaff_EDI), uVar1 != '\0')) goto LAB_00838703;
      __getptd();
      __getptd();
      p_Var3 = __getptd();
      p_Var3->_curexception = param_1;
      p_Var3 = __getptd();
      p_Var3->_curcontext = param_3;
      pEVar9 = param_8;
      if (param_8 == (EHRegistrationNode *)0x0) {
        pEVar9 = param_2;
      }
      _UnwindNestedFrames(pEVar9,param_1);
      ___FrameUnwindToState(param_2,param_4,param_5,0xffffffff);
      FUN_00837e7c(*(undefined4 *)(param_5 + 0x1c));
      p_Var8 = param_5;
    }
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (param_6 != '\0') {
LAB_00838510:
      terminate();
LAB_00838515:
      ___DestructExceptionObject(param_1,1);
      std::bad_exception::bad_exception((bad_exception *)&stack0xffffffd0,&DAT_002fddd0);
                    /* WARNING: Subroutine does not return */
      FUN_0082bc69(&stack0xffffffd0,&DAT_0030a98c);
    }
    FindHandlerForForeignException
              ((EHExceptionRecord *)p_Var8,param_2,param_3,param_4,param_5,local_c,param_7,param_8);
  }
LAB_00838703:
  p_Var3 = __getptd();
  if (p_Var3->_curexcspec != (void *)0x0) {
    _inconsistency();
  }
  return;
}



/* ===== 83871b  FUN_0083871b  size=29 ===== */

exception * __thiscall FUN_0083871b(exception *param_1,exception *param_2)

{
  std::exception::exception(param_1,param_2);
  *(undefined **)param_1 = &DAT_002fddc8;
  return param_1;
}



/* ===== 838738  ___InternalCxxFrameHandler  size=230 ===== */

/* Library Function - Single Match
    ___InternalCxxFrameHandler
   
   Library: Visual Studio 2008 Release */

undefined4
___InternalCxxFrameHandler
          (EHExceptionRecord *param_1,EHRegistrationNode *param_2,_CONTEXT *param_3,void *param_4,
          _s_FuncInfo *param_5,int param_6,EHRegistrationNode *param_7,uchar param_8)

{
  _ptiddata p_Var1;
  undefined4 uVar2;
  
  p_Var1 = __getptd();
  if ((((*(int *)((p_Var1->_setloc_data)._cacheout + 0x27) != 0) || (*(int *)param_1 == -0x1f928c9d)
       ) || (*(int *)param_1 == -0x7fffffda)) ||
     (((*(uint *)param_5 & 0x1fffffff) < 0x19930522 || (((byte)param_5[0x20] & 1) == 0)))) {
    if (((byte)param_1[4] & 0x66) == 0) {
      if ((*(int *)(param_5 + 0xc) != 0) ||
         ((0x19930520 < (*(uint *)param_5 & 0x1fffffff) && (*(int *)(param_5 + 0x1c) != 0)))) {
        if ((*(int *)param_1 == -0x1f928c9d) &&
           (((2 < *(uint *)(param_1 + 0x10) && (0x19930522 < *(uint *)(param_1 + 0x14))) &&
            (*(code **)(*(int *)(param_1 + 0x1c) + 8) != (code *)0x0)))) {
          uVar2 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))
                            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          return uVar2;
        }
        FindHandler(param_1,param_2,param_3,param_4,param_5,param_8,param_6,param_7);
      }
    }
    else if ((*(int *)(param_5 + 4) != 0) && (param_6 == 0)) {
      ___FrameUnwindToState(param_2,param_4,param_5,0xffffffff);
    }
  }
  return 1;
}



/* ===== 838820  __CallSettingFrame@12  size=76 ===== */

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Library Function - Single Match
    __CallSettingFrame@12
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

void __CallSettingFrame_12(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  
  pcVar1 = (code *)__NLG_Notify1(param_3);
  (*pcVar1)();
  if (param_3 == 0x100) {
    param_3 = 2;
  }
  __NLG_Notify1(param_3);
  return;
}



/* ===== 83886c  FUN_0083886c  size=279 ===== */

void FUN_0083886c(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_32c [20];
  undefined4 *local_2dc;
  undefined4 *local_2d8;
  undefined4 local_2d4 [39];
  
  if (((byte)DAT_00312530 & 1) != 0) {
    FUN_0082d02f(10);
  }
  iVar2 = FUN_008376f2();
  if (iVar2 != 0) {
    _raise(0x16);
  }
  if (((byte)DAT_00312530 & 2) != 0) {
    local_2d4[0] = 0x10001;
    _memset(local_32c,0,0x50);
    local_2dc = local_32c;
    local_2d8 = local_2d4;
    local_32c[0] = 0x40000015;
    func_0x00ce0030(0);
    func_0x00cc6c3b(&local_2dc);
  }
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 838983  FUN_00838983  size=33 ===== */

void FUN_00838983(uint param_1,uint param_2)

{
  DAT_00312530 = ~param_2 & DAT_00312530 | param_1 & param_2;
  return;
}



/* ===== 8389a4  fastzero_I  size=79 ===== */

/* Library Function - Single Match
    _fastzero_I
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2019 */

void __cdecl fastzero_I(undefined1 (*param_1) [16],uint param_2)

{
  param_2 = param_2 >> 7;
  do {
    *param_1 = (undefined1  [16])0x0;
    param_1[1] = (undefined1  [16])0x0;
    param_1[2] = (undefined1  [16])0x0;
    param_1[3] = (undefined1  [16])0x0;
    param_1[4] = (undefined1  [16])0x0;
    param_1[5] = (undefined1  [16])0x0;
    param_1[6] = (undefined1  [16])0x0;
    param_1[7] = (undefined1  [16])0x0;
    param_1 = param_1 + 8;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  return;
}



/* ===== 8389fb  __VEC_memzero  size=143 ===== */

/* Library Function - Single Match
    __VEC_memzero
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2005 Release, Visual Studio 2008 Debug, Visual
   Studio 2008 Release */

undefined1 * __VEC_memzero(undefined1 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  
  uVar2 = (int)param_1 >> 0x1f;
  iVar3 = (((uint)param_1 ^ uVar2) - uVar2 & 0xf ^ uVar2) - uVar2;
  if (iVar3 == 0) {
    uVar2 = param_3 & 0x7f;
    if (param_3 != uVar2) {
      fastzero_I(param_1,param_3 - uVar2);
    }
    if (uVar2 != 0) {
      puVar4 = param_1 + (param_3 - uVar2);
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
    }
  }
  else {
    iVar3 = 0x10 - iVar3;
    puVar4 = param_1;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    __VEC_memzero(param_1 + iVar3,0,param_3 - iVar3);
  }
  return param_1;
}



/* ===== 838a8a  __forcdecpt_l  size=115 ===== */

/* Library Function - Single Match
    __forcdecpt_l
   
   Library: Visual Studio 2008 Release */

void __cdecl __forcdecpt_l(char *_Buf,_locale_t _Locale)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  iVar3 = _tolower((int)*_Buf);
  bVar4 = iVar3 == 0x65;
  while (!bVar4) {
    _Buf = _Buf + 1;
    iVar3 = _isdigit((uint)(byte)*_Buf);
    bVar4 = iVar3 == 0;
  }
  iVar3 = _tolower((int)*_Buf);
  if (iVar3 == 0x78) {
    _Buf = _Buf + 2;
  }
  bVar2 = *_Buf;
  *_Buf = *(byte *)**(undefined4 **)(local_14[0] + 0xbc);
  do {
    _Buf = _Buf + 1;
    bVar1 = *_Buf;
    *_Buf = bVar2;
    bVar2 = bVar1;
  } while (*_Buf != 0);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return;
}



/* ===== 838afd  __cropzeros_l  size=130 ===== */

/* Library Function - Single Match
    __cropzeros_l
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __cropzeros_l(char *_Buf,_locale_t _Locale)

{
  char *pcVar1;
  char cVar3;
  int local_14 [2];
  int local_c;
  char local_8;
  char *pcVar2;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  cVar3 = *_Buf;
  if (cVar3 != '\0') {
    do {
      if (cVar3 == *(char *)**(undefined4 **)(local_14[0] + 0xbc)) break;
      _Buf = _Buf + 1;
      cVar3 = *_Buf;
    } while (cVar3 != '\0');
  }
  if (*_Buf != '\0') {
    do {
      _Buf = _Buf + 1;
      cVar3 = *_Buf;
      pcVar1 = _Buf;
      if ((cVar3 == '\0') || (cVar3 == 'e')) break;
    } while (cVar3 != 'E');
    do {
      pcVar2 = pcVar1;
      pcVar1 = pcVar2 + -1;
    } while (*pcVar1 == '0');
    if (*pcVar1 == *(char *)**(undefined4 **)(local_14[0] + 0xbc)) {
      pcVar1 = pcVar2 + -2;
    }
    do {
      cVar3 = *_Buf;
      pcVar1 = pcVar1 + 1;
      _Buf = _Buf + 1;
      *pcVar1 = cVar3;
    } while (cVar3 != '\0');
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return;
}



/* ===== 838b7f  __positive  size=28 ===== */

/* Library Function - Single Match
    __positive
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl __positive(double *arg)

{
  double dVar1;
  
  dVar1 = *arg;
  if (!NAN(dVar1) && 0.0 < dVar1 != (dVar1 == 0.0)) {
    return 1;
  }
  return 0;
}



/* ===== 838b9b  __fassign_l  size=66 ===== */

/* Library Function - Single Match
    __fassign_l
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __fassign_l(int flag,char *argument,char *number,_locale_t param_4)

{
  _CRT_FLOAT local_c;
  undefined4 local_8;
  
  if (flag == 0) {
    FID_conflict___atoflt_l((_CRT_FLOAT *)&flag,number,param_4);
    *(int *)argument = flag;
  }
  else {
    FID_conflict___atoflt_l(&local_c,number,param_4);
    *(float *)argument = local_c.f;
    *(undefined4 *)(argument + 4) = local_8;
  }
  return;
}



/* ===== 838bdd  __fassign  size=26 ===== */

/* Library Function - Single Match
    __fassign
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  __fassign_l(flag,argument,number,(_locale_t)0x0);
  return;
}



/* ===== 838bf7  __shift  size=31 ===== */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 2008 Release */

void __shift(void)

{
  char *in_EAX;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    _strlen(in_EAX);
    FUN_0082ad40(in_EAX + unaff_EDI);
  }
  return;
}



/* ===== 838c16  __forcdecpt  size=19 ===== */

/* Library Function - Single Match
    __forcdecpt
   
   Library: Visual Studio 2008 Release */

void __cdecl __forcdecpt(char *_Buf)

{
  __forcdecpt_l(_Buf,(_locale_t)0x0);
  return;
}



/* ===== 838c29  __cropzeros  size=19 ===== */

/* Library Function - Single Match
    __cropzeros
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __cropzeros(char *_Buf)

{
  __cropzeros_l(_Buf,(_locale_t)0x0);
  return;
}



/* ===== 838c3c  __cftoe2_l  size=367 ===== */

/* Library Function - Single Match
    __cftoe2_l
   
   Library: Visual Studio 2008 Release */

undefined4
__cftoe2_l(uint param_1,int param_2,int param_3,int *param_4,char param_5,localeinfo_struct *param_6
          )

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  errno_t eVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *_Dst;
  undefined4 uVar7;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_6);
  if ((in_EAX == (undefined1 *)0x0) || (param_1 == 0)) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    uVar7 = 0x16;
  }
  else {
    iVar3 = param_2;
    if (param_2 < 1) {
      iVar3 = 0;
    }
    if (iVar3 + 9U < param_1) {
      if (param_5 != '\0') {
        __shift();
      }
      puVar5 = in_EAX;
      if (*param_4 == 0x2d) {
        *in_EAX = 0x2d;
        puVar5 = in_EAX + 1;
      }
      puVar6 = puVar5;
      if (0 < param_2) {
        puVar6 = puVar5 + 1;
        *puVar5 = *puVar6;
        *puVar6 = *(undefined1 *)**(undefined4 **)(local_14[0] + 0xbc);
      }
      _Dst = puVar6 + (uint)(param_5 == '\0') + param_2;
      if (param_1 == 0xffffffff) {
        puVar5 = (undefined1 *)0xffffffff;
      }
      else {
        puVar5 = in_EAX + (param_1 - (int)_Dst);
      }
      eVar2 = _strcpy_s(_Dst,(rsize_t)puVar5,&DAT_002fdde0);
      if (eVar2 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
      if (param_3 != 0) {
        *_Dst = 'E';
      }
      if (*(char *)param_4[3] != '0') {
        iVar3 = param_4[1] + -1;
        if (iVar3 < 0) {
          iVar3 = -iVar3;
          _Dst[1] = '-';
        }
        if (99 < iVar3) {
          iVar4 = iVar3 / 100;
          iVar3 = iVar3 % 100;
          _Dst[2] = _Dst[2] + (char)iVar4;
        }
        if (9 < iVar3) {
          iVar4 = iVar3 / 10;
          iVar3 = iVar3 % 10;
          _Dst[3] = _Dst[3] + (char)iVar4;
        }
        _Dst[4] = _Dst[4] + (char)iVar3;
      }
      if (((DAT_00349080 & 1) != 0) && (_Dst[2] == '0')) {
        FUN_0082ad40(_Dst + 2,_Dst + 3,3);
      }
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return 0;
    }
    puVar1 = (undefined4 *)FUN_0082bcf7();
    uVar7 = 0x22;
  }
  *puVar1 = uVar7;
  FUN_00827c62(0,0,0,0,0);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar7;
}



/* ===== 838dab  __cftoe_l  size=208 ===== */

/* Library Function - Single Match
    __cftoe_l
   
   Library: Visual Studio 2008 Release */

void __cftoe_l(double *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  undefined4 *puVar1;
  size_t _SizeInBytes;
  errno_t eVar2;
  _strflt local_30;
  char local_20 [24];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    if (param_3 == -1) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = (param_3 - (uint)(local_30.sign == 0x2d)) - (uint)(0 < param_4);
    }
    eVar2 = __fptostr(param_2 + (uint)(0 < param_4) + (uint)(local_30.sign == 0x2d),_SizeInBytes,
                      param_4 + 1,&local_30);
    if (eVar2 == 0) {
      __cftoe2_l(param_3,param_4,param_5,&local_30,0,param_6);
    }
    else {
      *param_2 = 0;
    }
  }
  FUN_00827616();
  return;
}



/* ===== 838e7b  __cftoe  size=32 ===== */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  errno_t eVar1;
  
  eVar1 = __cftoe_l(_Value,_Buf,_SizeInBytes,_Dec,_Caps,0);
  return eVar1;
}



/* ===== 838e9b  __cftoa_l  size=883 ===== */

/* Library Function - Single Match
    __cftoa_l
   
   Library: Visual Studio 2008 Release */

errno_t __cftoa_l(double *param_1,undefined1 *param_2,uint param_3,size_t param_4,int param_5,
                 localeinfo_struct *param_6)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  errno_t *peVar4;
  size_t _SizeInBytes;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  int iVar9;
  undefined4 extraout_EDX_00;
  short sVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  errno_t eVar14;
  int local_28 [2];
  int local_20;
  char local_1c;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_18 = 0x3ff;
  local_8 = 0x30;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_28,param_6);
  if ((int)param_4 < 0) {
    param_4 = 0;
  }
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    peVar4 = (errno_t *)FUN_0082bcf7();
    eVar14 = 0x16;
LAB_00838ed6:
    *peVar4 = eVar14;
    FUN_00827c62(0,0,0,0,0);
    if (local_1c != '\0') {
      *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
    }
    return eVar14;
  }
  *param_2 = 0;
  if (param_3 <= param_4 + 0xb) {
    peVar4 = (errno_t *)FUN_0082bcf7();
    eVar14 = 0x22;
    goto LAB_00838ed6;
  }
  local_10 = *(uint *)param_1;
  if ((*(uint *)((int)param_1 + 4) >> 0x14 & 0x7ff) == 0x7ff) {
    if (param_3 == 0xffffffff) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - 2;
    }
    eVar14 = __cftoe(param_1,param_2 + 2,_SizeInBytes,param_4,0);
    if (eVar14 != 0) {
      *param_2 = 0;
      if (local_1c == '\0') {
        return eVar14;
      }
      *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      return eVar14;
    }
    if (param_2[2] == '-') {
      *param_2 = 0x2d;
      param_2 = param_2 + 1;
    }
    *param_2 = 0x30;
    param_2[1] = ((param_5 == 0) - 1U & 0xe0) + 0x78;
    pcVar5 = _strrchr(param_2 + 2,0x65);
    if (pcVar5 != (char *)0x0) {
      *pcVar5 = ((param_5 == 0) - 1U & 0xe0) + 0x70;
      pcVar5[3] = '\0';
    }
    goto LAB_008391fa;
  }
  if ((*(uint *)((int)param_1 + 4) & 0x80000000) != 0) {
    *param_2 = 0x2d;
    param_2 = param_2 + 1;
  }
  *param_2 = 0x30;
  param_2[1] = ((param_5 == 0) - 1U & 0xe0) + 0x78;
  sVar10 = (-(ushort)(param_5 != 0) & 0xffe0) + 0x27;
  if (((ulonglong)*param_1 & 0x7ff0000000000000) == 0) {
    param_2[2] = 0x30;
    if (*(int *)param_1 == 0 && ((ulonglong)*param_1 & 0xfffff00000000) == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 0x3fe;
    }
  }
  else {
    param_2[2] = 0x31;
  }
  pcVar12 = param_2 + 3;
  pcVar5 = param_2 + 4;
  if (param_4 == 0) {
    *pcVar12 = '\0';
  }
  else {
    *pcVar12 = *(char *)**(undefined4 **)(local_28[0] + 0xbc);
  }
  if ((((ulonglong)*param_1 & 0xfffff00000000) != 0) || (local_c = 0, *(int *)param_1 != 0)) {
    local_10 = 0;
    local_c = 0xf0000;
    do {
      if ((int)param_4 < 1) break;
      sVar2 = __aullshr();
      uVar3 = sVar2 + 0x30;
      if (0x39 < uVar3) {
        uVar3 = uVar3 + sVar10;
      }
      local_8 = local_8 + -4;
      *pcVar5 = (char)uVar3;
      local_10 = local_10 >> 4 | local_c << 0x1c;
      local_c = local_c >> 4;
      pcVar5 = pcVar5 + 1;
      param_4 = param_4 - 1;
    } while (-1 < (short)local_8);
    if ((-1 < (short)local_8) && (uVar3 = __aullshr(), pcVar11 = pcVar5, 8 < uVar3)) {
      while( true ) {
        pcVar6 = pcVar11 + -1;
        if ((*pcVar6 != 'f') && (*pcVar6 != 'F')) break;
        *pcVar6 = '0';
        pcVar11 = pcVar6;
      }
      if (pcVar6 == pcVar12) {
        pcVar11[-2] = pcVar11[-2] + '\x01';
      }
      else if (*pcVar6 == '9') {
        *pcVar6 = (char)sVar10 + ':';
      }
      else {
        *pcVar6 = *pcVar6 + '\x01';
      }
    }
  }
  if (0 < (int)param_4) {
    _memset(pcVar5,0x30,param_4);
    pcVar5 = pcVar5 + param_4;
  }
  if (*pcVar12 == '\0') {
    pcVar5 = pcVar12;
  }
  *pcVar5 = ((param_5 == 0) - 1U & 0xe0) + 0x70;
  uVar7 = __aullshr();
  uVar8 = (uVar7 & 0x7ff) - local_18;
  iVar9 = -(uint)((uVar7 & 0x7ff) < local_18);
  if (iVar9 < 0) {
    pcVar5[1] = '-';
    bVar13 = uVar8 != 0;
    uVar8 = -uVar8;
    iVar9 = -(iVar9 + (uint)bVar13);
  }
  else {
    pcVar5[1] = '+';
  }
  pcVar11 = pcVar5 + 2;
  *pcVar11 = '0';
  pcVar12 = pcVar11;
  if ((iVar9 < 0) || ((iVar9 < 1 && (uVar8 < 1000)))) {
LAB_008391a9:
    if ((-1 < iVar9) && ((0 < iVar9 || (99 < uVar8)))) goto LAB_008391b4;
  }
  else {
    cVar1 = __alldvrm(uVar8,iVar9,1000,0);
    *pcVar11 = cVar1 + '0';
    pcVar12 = pcVar5 + 3;
    iVar9 = 0;
    uVar8 = extraout_ECX;
    local_14 = extraout_EDX;
    if (pcVar12 == pcVar11) goto LAB_008391a9;
LAB_008391b4:
    cVar1 = __alldvrm(uVar8,iVar9,100,0);
    *pcVar12 = cVar1 + '0';
    pcVar12 = pcVar12 + 1;
    iVar9 = 0;
    uVar8 = extraout_ECX_00;
    local_14 = extraout_EDX_00;
  }
  if ((pcVar12 != pcVar11) || ((-1 < iVar9 && ((0 < iVar9 || (9 < uVar8)))))) {
    cVar1 = __alldvrm(uVar8,iVar9,10,0);
    *pcVar12 = cVar1 + '0';
    pcVar12 = pcVar12 + 1;
    uVar8 = extraout_ECX_01;
  }
  *pcVar12 = (char)uVar8 + '0';
  pcVar12[1] = '\0';
LAB_008391fa:
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
  return 0;
}



/* ===== 83920e  __cftof2_l  size=247 ===== */

/* Library Function - Single Match
    __cftof2_l
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall
__cftof2_l(undefined1 *param_1,int param_2,size_t param_3,char param_4,localeinfo_struct *param_5)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  undefined4 *puVar3;
  undefined4 uVar4;
  size_t sVar5;
  int local_14 [2];
  int local_c;
  char local_8;
  
  iVar1 = in_EAX[1];
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_5);
  if ((param_1 == (undefined1 *)0x0) || (param_2 == 0)) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    uVar4 = 0x16;
    *puVar3 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  else {
    if ((param_4 != '\0') && (iVar1 - 1U == param_3)) {
      iVar2 = *in_EAX;
      param_1[(uint)(iVar2 == 0x2d) + (iVar1 - 1U)] = 0x30;
      (param_1 + (uint)(iVar2 == 0x2d) + (iVar1 - 1U))[1] = 0;
    }
    if (*in_EAX == 0x2d) {
      *param_1 = 0x2d;
      param_1 = param_1 + 1;
    }
    if (in_EAX[1] < 1) {
      __shift();
      *param_1 = 0x30;
      param_1 = param_1 + 1;
    }
    else {
      param_1 = param_1 + in_EAX[1];
    }
    if (0 < (int)param_3) {
      __shift();
      *param_1 = *(undefined1 *)**(undefined4 **)(local_14[0] + 0xbc);
      if (in_EAX[1] < 0) {
        sVar5 = -in_EAX[1];
        if ((param_4 != '\0') || ((int)sVar5 <= (int)param_3)) {
          param_3 = sVar5;
        }
        __shift();
        _memset(param_1 + 1,0x30,param_3);
      }
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    uVar4 = 0;
  }
  return uVar4;
}



/* ===== 839305  __cftof_l  size=187 ===== */

/* Library Function - Single Match
    __cftof_l
   
   Library: Visual Studio 2008 Release */

void __cftof_l(double *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  size_t _SizeInBytes;
  errno_t eVar2;
  _strflt local_30;
  char local_20 [24];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    if (param_3 == -1) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - (uint)(local_30.sign == 0x2d);
    }
    eVar2 = __fptostr(param_2 + (local_30.sign == 0x2d),_SizeInBytes,local_30.decpt + param_4,
                      &local_30);
    if (eVar2 == 0) {
      __cftof2_l(param_3,param_4,0,param_5);
    }
    else {
      *param_2 = 0;
    }
  }
  FUN_00827616();
  return;
}



/* ===== 8393c0  __cftog_l  size=250 ===== */

/* Library Function - Single Match
    __cftog_l
   
   Library: Visual Studio 2008 Release */

void __cftog_l(double *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  char *pcVar1;
  undefined4 *puVar2;
  errno_t eVar3;
  size_t _SizeInBytes;
  char *pcVar4;
  _strflt local_34;
  int local_24;
  char local_20 [24];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  __fltout2((_CRT_DOUBLE)*param_1,&local_34,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    local_24 = local_34.decpt + -1;
    if (param_3 == -1) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - (uint)(local_34.sign == 0x2d);
    }
    eVar3 = __fptostr(param_2 + (local_34.sign == 0x2d),_SizeInBytes,param_4,&local_34);
    if (eVar3 == 0) {
      local_34.decpt = local_34.decpt + -1;
      if ((local_34.decpt < -4) || (param_4 <= local_34.decpt)) {
        __cftoe2_l(param_3,param_4,param_5,&local_34,1,param_6);
      }
      else {
        pcVar1 = param_2 + (local_34.sign == 0x2d);
        if (local_24 < local_34.decpt) {
          do {
            pcVar4 = pcVar1;
            pcVar1 = pcVar4 + 1;
          } while (*pcVar4 != '\0');
          pcVar4[-1] = '\0';
        }
        __cftof2_l(param_3,param_4,1,param_6);
      }
    }
    else {
      *param_2 = 0;
    }
  }
  FUN_00827616();
  return;
}



/* ===== 8394ba  __cfltcvt_l  size=136 ===== */

/* Library Function - Single Match
    __cfltcvt_l
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__cfltcvt_l(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps,
           _locale_t plocinfo)

{
  errno_t eVar1;
  
  if ((format == 0x65) || (format == 0x45)) {
    eVar1 = __cftoe_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
  }
  else {
    if (format == 0x66) {
      eVar1 = __cftof_l(arg,buffer,sizeInBytes,precision,plocinfo);
      return eVar1;
    }
    if ((format == 0x61) || (format == 0x41)) {
      eVar1 = __cftoa_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
    }
    else {
      eVar1 = __cftog_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
    }
  }
  return eVar1;
}



/* ===== 839542  __cfltcvt  size=35 ===== */

/* Library Function - Single Match
    __cfltcvt
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release,
   Visual Studio 2012 Release */

errno_t __cdecl
__cfltcvt(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps)

{
  errno_t eVar1;
  
  eVar1 = __cfltcvt_l(arg,buffer,sizeInBytes,format,precision,caps,(_locale_t)0x0);
  return eVar1;
}



/* ===== 839565  __setdefaultprecision  size=43 ===== */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 2008 Release */

void __setdefaultprecision(void)

{
  errno_t eVar1;
  
  eVar1 = __controlfp_s((uint *)0x0,0x10000,0x30000);
  if (eVar1 != 0) {
    FUN_00827b3a(0,0,0,0,0);
  }
  return;
}



/* ===== 839590  __ms_p5_test_fdiv  size=62 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4 __ms_p5_test_fdiv(void)

{
  if (1.0 < _DAT_002fdde8 - (_DAT_002fdde8 / _DAT_002fddf0) * _DAT_002fddf0) {
    return 1;
  }
  return 0;
}



/* ===== 8395ce  FUN_008395ce  size=41 ===== */

void FUN_008395ce(void)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = func_0x00cef86a(&DAT_002fde14);
  if (iVar1 != 0) {
    pcVar2 = (code *)func_0x00d4ac6c(iVar1,&DAT_002fddf8);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(0);
      return;
    }
  }
  __ms_p5_test_fdiv();
  return;
}



/* ===== 8395f7  FUN_008395f7  size=196 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_008395f7(int param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == 0) {
    FUN_0083c9bb();
  }
  else {
    iVar1 = FUN_0083ca84(param_1);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_0082bd0a();
      *puVar2 = 0xf;
      puVar2 = (undefined4 *)FUN_0082bcf7();
      *puVar2 = 0xd;
      goto LAB_00839639;
    }
  }
  if (param_2 != (undefined2 *)0x0) {
    if (param_3 < 1) {
      puVar2 = (undefined4 *)FUN_0082bcf7();
      *puVar2 = 0x16;
LAB_00839639:
      FUN_00827c62(0,0,0,0,0);
      FUN_00827616();
      return;
    }
    *param_2 = 0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 839743  FUN_00839743  size=64 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 FUN_00839743(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0082e9c7(7);
  uVar1 = FUN_008395f7(0,param_1,param_2);
  FUN_00839783();
  return uVar1;
}



/* ===== 839783  FUN_00839783  size=9 ===== */

void FUN_00839783(void)

{
  FUN_0082e8ed(7);
  return;
}



/* ===== 83978c  FUN_0083978c  size=245 ===== */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0083978c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_18 [8];
  byte local_10;
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = __encoded_null();
  local_8 = 0;
  if (DAT_00349020 == 0) {
    iVar1 = func_0x00cf3dcb(&DAT_002fde84);
    if (iVar1 == 0) {
      return 0;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((DAT_0034902c != iVar1) && (DAT_00349030 != iVar1)) {
    pcVar2 = (code *)FUN_0082da0e(DAT_0034902c);
    pcVar3 = (code *)FUN_0082da0e(DAT_00349030);
    if (((pcVar2 != (code *)0x0) && (pcVar3 != (code *)0x0)) &&
       (((iVar4 = (*pcVar2)(), iVar4 == 0 ||
         (iVar4 = (*pcVar3)(iVar4,1,local_18,0xc,local_c), iVar4 == 0)) || ((local_10 & 1) == 0))))
    {
      param_3 = param_3 | 0x200000;
      goto LAB_008398ce;
    }
  }
  if ((((DAT_00349024 != iVar1) &&
       (pcVar2 = (code *)FUN_0082da0e(DAT_00349024), pcVar2 != (code *)0x0)) &&
      (local_8 = (*pcVar2)(), local_8 != 0)) &&
     ((DAT_00349028 != iVar1 && (pcVar2 = (code *)FUN_0082da0e(DAT_00349028), pcVar2 != (code *)0x0)
      ))) {
    local_8 = (*pcVar2)(local_8);
  }
LAB_008398ce:
  pcVar2 = (code *)FUN_0082da0e(DAT_00349020);
  if (pcVar2 == (code *)0x0) {
    return 0;
  }
  uVar5 = (*pcVar2)(local_8,param_1,param_2,param_3);
  return uVar5;
}



/* ===== 8398f5  __set_error_mode  size=75 ===== */

/* Library Function - Single Match
    __set_error_mode
   
   Library: Visual Studio 2008 Release */

int __cdecl __set_error_mode(int _Mode)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (-1 < _Mode) {
    if (_Mode < 3) {
      iVar2 = DAT_003484dc;
      DAT_003484dc = _Mode;
      return iVar2;
    }
    if (_Mode == 3) {
      return DAT_003484dc;
    }
  }
  puVar1 = (undefined4 *)FUN_0082bcf7();
  *puVar1 = 0x16;
  FUN_00827c62(0,0,0,0,0);
  return -1;
}



/* ===== 839940  FUN_00839940  size=442 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void __thiscall
FUN_00839940(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,int param_8)

{
  uint _Size;
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 **ppuVar4;
  undefined4 *puVar5;
  undefined4 **_Dst;
  undefined4 *puVar6;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  int **ppiStack_1c;
  int *local_c;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  _Dst = (undefined4 **)0x0;
  local_c = param_1;
  if (DAT_00349070 == 0) {
    ppiStack_1c = &local_c;
    puStack_20 = (undefined4 *)0x1;
    puStack_24 = (undefined4 *)&DAT_002fdb10;
    puStack_28 = (undefined4 *)0x1;
    puStack_2c = (undefined4 *)0x839974;
    iVar2 = func_0x00d28d43();
    if (iVar2 == 0) {
      ppiStack_1c = (int **)0x839987;
      iVar2 = (*DAT_002f9428)();
      if (iVar2 == 0x78) {
        ppiStack_1c = (int **)0x2;
        DAT_00349070 = 2;
      }
      goto LAB_0083999b;
    }
    DAT_00349070 = 1;
  }
  else {
LAB_0083999b:
    if ((DAT_00349070 == 2) || (DAT_00349070 == 0)) {
      puVar6 = (undefined4 *)0x0;
      if (param_7 == (undefined4 *)0x0) {
        param_7 = *(undefined4 **)(*param_1 + 0x14);
      }
      if (param_6 == (undefined4 *)0x0) {
        param_6 = *(undefined4 **)(*param_1 + 4);
      }
      ppiStack_1c = (int **)param_7;
      puStack_20 = (undefined4 *)0x839a97;
      puVar5 = (undefined4 *)FUN_00839e60();
      if (puVar5 != (undefined4 *)0xffffffff) {
        if (puVar5 != param_6) {
          ppiStack_1c = (int **)0x0;
          puStack_20 = (undefined4 *)0x0;
          puStack_24 = &param_4;
          puStack_28 = param_3;
          puStack_30 = param_6;
          puStack_2c = puVar5;
          puVar6 = (undefined4 *)FUN_00839ea9();
          param_3 = puVar6;
          if (puVar6 == (undefined4 *)0x0) goto LAB_00839ae8;
        }
        ppiStack_1c = (int **)param_5;
        puStack_20 = param_4;
        puStack_24 = param_3;
        puStack_28 = param_2;
        puStack_2c = param_7;
        puStack_30 = (undefined4 *)0x839ad8;
        func_0x00d2972f();
        if (puVar6 != (undefined4 *)0x0) {
          puStack_30 = puVar6;
          FUN_00827a9d();
        }
      }
      goto LAB_00839ae8;
    }
    if (DAT_00349070 != 1) goto LAB_00839ae8;
  }
  pcVar1 = DAT_002f9418;
  local_c = (int *)0x0;
  if (param_6 == (undefined4 *)0x0) {
    param_6 = *(undefined4 **)(*param_1 + 4);
  }
  ppiStack_1c = (int **)0x0;
  puStack_20 = (undefined4 *)0x0;
  puStack_24 = param_4;
  puStack_28 = param_3;
  puStack_2c = (undefined4 *)((uint)(param_8 != 0) * 8 + 1);
  puStack_30 = param_6;
  uVar3 = (*DAT_002f9418)();
  if (uVar3 == 0) goto LAB_00839ae8;
  if ((0 < (int)uVar3) && (uVar3 < 0x7ffffff1)) {
    _Size = uVar3 * 2 + 8;
    if (_Size < 0x401) {
      ppuVar4 = &puStack_30;
      _Dst = &puStack_30;
      if (&stack0x00000000 != (undefined1 *)0x30) {
        puStack_30 = (undefined4 *)0xcccc;
LAB_00839a2b:
        _Dst = ppuVar4 + 2;
      }
    }
    else {
      ppuVar4 = _malloc(_Size);
      _Dst = (undefined4 **)0x0;
      if (ppuVar4 != (undefined4 **)0x0) {
        *ppuVar4 = (undefined4 *)0xdddd;
        goto LAB_00839a2b;
      }
    }
  }
  if (_Dst != (undefined4 **)0x0) {
    _memset(_Dst,0,uVar3 * 2);
    iVar2 = (*pcVar1)(param_6,1,param_3,param_4,_Dst,uVar3);
    if (iVar2 != 0) {
      local_c = (int *)func_0x00ccec81(param_2,_Dst,iVar2,param_5);
    }
    __freea(_Dst);
  }
LAB_00839ae8:
  FUN_00827616();
  return;
}



/* ===== 839afa  ___crtGetStringTypeA  size=66 ===== */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  BOOL BVar1;
  undefined4 in_stack_00000020;
  _LocaleUpdate local_14 [8];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,_Plocinfo);
  BVar1 = FUN_00839940(_DWInfoType,_LpSrcStr,_CchSrc,_LpCharType,_Code_page,_BError,
                       in_stack_00000020);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return BVar1;
}



/* ===== 839b3c  ___free_lc_time  size=405 ===== */

/* Library Function - Single Match
    ___free_lc_time
   
   Library: Visual Studio 2008 Release */

void ___free_lc_time(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_00827a9d(param_1[1]);
    FUN_00827a9d(param_1[2]);
    FUN_00827a9d(param_1[3]);
    FUN_00827a9d(param_1[4]);
    FUN_00827a9d(param_1[5]);
    FUN_00827a9d(param_1[6]);
    FUN_00827a9d(*param_1);
    FUN_00827a9d(param_1[8]);
    FUN_00827a9d(param_1[9]);
    FUN_00827a9d(param_1[10]);
    FUN_00827a9d(param_1[0xb]);
    FUN_00827a9d(param_1[0xc]);
    FUN_00827a9d(param_1[0xd]);
    FUN_00827a9d(param_1[7]);
    FUN_00827a9d(param_1[0xe]);
    FUN_00827a9d(param_1[0xf]);
    FUN_00827a9d(param_1[0x10]);
    FUN_00827a9d(param_1[0x11]);
    FUN_00827a9d(param_1[0x12]);
    FUN_00827a9d(param_1[0x13]);
    FUN_00827a9d(param_1[0x14]);
    FUN_00827a9d(param_1[0x15]);
    FUN_00827a9d(param_1[0x16]);
    FUN_00827a9d(param_1[0x17]);
    FUN_00827a9d(param_1[0x18]);
    FUN_00827a9d(param_1[0x19]);
    FUN_00827a9d(param_1[0x1a]);
    FUN_00827a9d(param_1[0x1b]);
    FUN_00827a9d(param_1[0x1c]);
    FUN_00827a9d(param_1[0x1d]);
    FUN_00827a9d(param_1[0x1e]);
    FUN_00827a9d(param_1[0x1f]);
    FUN_00827a9d(param_1[0x20]);
    FUN_00827a9d(param_1[0x21]);
    FUN_00827a9d(param_1[0x22]);
    FUN_00827a9d(param_1[0x23]);
    FUN_00827a9d(param_1[0x24]);
    FUN_00827a9d(param_1[0x25]);
    FUN_00827a9d(param_1[0x26]);
    FUN_00827a9d(param_1[0x27]);
    FUN_00827a9d(param_1[0x28]);
    FUN_00827a9d(param_1[0x29]);
    FUN_00827a9d(param_1[0x2a]);
  }
  return;
}



/* ===== 839cd1  ___free_lconv_num  size=69 ===== */

/* Library Function - Single Match
    ___free_lconv_num
   
   Library: Visual Studio 2008 Release */

void ___free_lconv_num(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != DAT_003125a8) {
      FUN_00827a9d(*param_1);
    }
    if (param_1[1] != DAT_003125ac) {
      FUN_00827a9d(param_1[1]);
    }
    if (param_1[2] != DAT_003125b0) {
      FUN_00827a9d(param_1[2]);
    }
  }
  return;
}



/* ===== 839d16  ___free_lconv_mon  size=142 ===== */

/* Library Function - Single Match
    ___free_lconv_mon
   
   Library: Visual Studio 2008 Release */

void ___free_lconv_mon(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != DAT_003125b4) {
      FUN_00827a9d(*(int *)(param_1 + 0xc));
    }
    if (*(int *)(param_1 + 0x10) != DAT_003125b8) {
      FUN_00827a9d(*(int *)(param_1 + 0x10));
    }
    if (*(int *)(param_1 + 0x14) != DAT_003125bc) {
      FUN_00827a9d(*(int *)(param_1 + 0x14));
    }
    if (*(int *)(param_1 + 0x18) != DAT_003125c0) {
      FUN_00827a9d(*(int *)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != DAT_003125c4) {
      FUN_00827a9d(*(int *)(param_1 + 0x1c));
    }
    if (*(int *)(param_1 + 0x20) != DAT_003125c8) {
      FUN_00827a9d(*(int *)(param_1 + 0x20));
    }
    if (*(int *)(param_1 + 0x24) != DAT_003125cc) {
      FUN_00827a9d(*(int *)(param_1 + 0x24));
    }
  }
  return;
}



/* ===== 839da4  ____lc_codepage_func  size=38 ===== */

/* Library Function - Single Match
    ____lc_codepage_func
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

UINT __cdecl ____lc_codepage_func(void)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  
  p_Var1 = __getptd();
  ptVar2 = p_Var1->ptlocinfo;
  if ((ptVar2 != DAT_00311fc8) && ((p_Var1->_ownlocale & DAT_00311ee4) == 0)) {
    ptVar2 = ___updatetlocinfo();
  }
  return ptVar2->lc_codepage;
}



/* ===== 839dd0  _strcspn  size=70 ===== */

/* Library Function - Single Match
    _strcspn
   
   Library: Visual Studio */

size_t __cdecl _strcspn(char *_Str,char *_Control)

{
  byte bVar1;
  size_t sVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  sVar2 = 0xffffffff;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = *_Str;
    if (bVar1 == 0) {
      return sVar2;
    }
    _Str = _Str + 1;
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return sVar2;
}



/* ===== 839e20  _strpbrk  size=64 ===== */

/* Library Function - Single Match
    _strpbrk
   
   Library: Visual Studio */

char * __cdecl _strpbrk(char *_Str,char *_Control)

{
  byte bVar1;
  byte *pbVar2;
  byte abStack_28 [32];
  
  abStack_28[0x1c] = 0;
  abStack_28[0x1d] = 0;
  abStack_28[0x1e] = 0;
  abStack_28[0x1f] = 0;
  abStack_28[0x18] = 0;
  abStack_28[0x19] = 0;
  abStack_28[0x1a] = 0;
  abStack_28[0x1b] = 0;
  abStack_28[0x14] = 0;
  abStack_28[0x15] = 0;
  abStack_28[0x16] = 0;
  abStack_28[0x17] = 0;
  abStack_28[0x10] = 0;
  abStack_28[0x11] = 0;
  abStack_28[0x12] = 0;
  abStack_28[0x13] = 0;
  abStack_28[0xc] = 0;
  abStack_28[0xd] = 0;
  abStack_28[0xe] = 0;
  abStack_28[0xf] = 0;
  abStack_28[8] = 0;
  abStack_28[9] = 0;
  abStack_28[10] = 0;
  abStack_28[0xb] = 0;
  abStack_28[4] = 0;
  abStack_28[5] = 0;
  abStack_28[6] = 0;
  abStack_28[7] = 0;
  abStack_28[0] = 0;
  abStack_28[1] = 0;
  abStack_28[2] = 0;
  abStack_28[3] = 0;
  while( true ) {
    bVar1 = *_Control;
    if (bVar1 == 0) break;
    _Control = _Control + 1;
    abStack_28[(int)(uint)bVar1 >> 3] = abStack_28[(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
  }
  do {
    pbVar2 = (byte *)_Str;
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return (char *)0x0;
    }
    _Str = (char *)(pbVar2 + 1);
  } while ((abStack_28[(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) == 0);
  return (char *)pbVar2;
}



/* ===== 839e60  FUN_00839e60  size=73 ===== */

void FUN_00839e60(undefined4 param_1)

{
  int iVar1;
  undefined1 local_10 [6];
  undefined1 local_a;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_a = 0;
  iVar1 = func_0x00d16c68(param_1,0x1004,local_10,6);
  if (iVar1 != 0) {
    FUN_0082a03e(local_10);
  }
  FUN_00827616();
  return;
}



/* ===== 839ea9  FUN_00839ea9  size=90 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00839ea9(int param_1,int param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5)

{
  if (param_1 != param_2) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  FUN_00827616(param_5,param_4,0,param_3,*param_4,0);
  return;
}



/* ===== 83a05d  FUN_0083a05d  size=87 ===== */

void FUN_0083a05d(localeinfo_struct *param_1,undefined4 param_2,undefined4 param_3,short *param_4,
                 int param_5,undefined4 param_6,undefined4 param_7)

{
  short *psVar1;
  int iVar2;
  _LocaleUpdate local_14 [8];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,param_1);
  psVar1 = param_4;
  iVar2 = param_5;
  if (0 < param_5) {
    do {
      iVar2 = iVar2 + -1;
      if (*psVar1 == 0) goto LAB_0083a08c;
      psVar1 = psVar1 + 1;
    } while (iVar2 != 0);
    iVar2 = -1;
LAB_0083a08c:
    param_5 = (param_5 - iVar2) + -1;
  }
  func_0x00d60090(param_2,param_3,param_4,param_5,param_6,param_7);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return;
}



/* ===== 83a0b4  FUN_0083a0b4  size=133 ===== */

undefined8 FUN_0083a0b4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  intptr_t iVar2;
  undefined4 *puVar3;
  int iVar4;
  ulong uVar5;
  undefined4 local_8;
  
  local_8 = param_3;
  iVar2 = __get_osfhandle(param_1);
  if (iVar2 == -1) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 9;
LAB_0083a0e5:
    iVar4 = -1;
    local_8 = 0xffffffff;
  }
  else {
    iVar4 = func_0x00cc2765(iVar2,param_2,&local_8,param_4);
    if (iVar4 == -1) {
      uVar5 = (*DAT_002f9428)();
      if (uVar5 != 0) {
        __dosmaperr(uVar5);
        goto LAB_0083a0e5;
      }
    }
    pbVar1 = (byte *)((&DAT_00352c80)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x40);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return CONCAT44(local_8,iVar4);
}



/* ===== 83a139  __lseeki64  size=271 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __lseeki64
   
   Library: Visual Studio 2008 Release */

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined4 in_stack_00000008;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_0082bd0a();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_00352c64)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)((&DAT_00352c80)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
        puVar1 = (undefined4 *)FUN_0082bd0a();
        *puVar1 = 0;
        puVar1 = (undefined4 *)FUN_0082bcf7();
        *puVar1 = 9;
        FUN_00827c62(0,0,0,0,0);
        return -1;
      }
      FUN_0083b5ba(_FileHandle);
      if ((*(byte *)((&DAT_00352c80)[_FileHandle >> 5] + 4 + iVar2) & 1) == 0) {
        puVar1 = (undefined4 *)FUN_0082bcf7();
        *puVar1 = 9;
        puVar1 = (undefined4 *)FUN_0082bd0a();
        *puVar1 = 0;
        lVar3 = -1;
      }
      else {
        lVar3 = FUN_0083a0b4(_FileHandle,in_stack_00000008,_Offset);
      }
      FUN_0083a248();
      return lVar3;
    }
    puVar1 = (undefined4 *)FUN_0082bd0a();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
    FUN_00827c62(0,0,0,0,0);
  }
  return -1;
}



/* ===== 83a248  FUN_0083a248  size=10 ===== */

void FUN_0083a248(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 83a252  __getbuf  size=73 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 2008 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_00348f34 = _DAT_00348f34 + 1;
  pcVar1 = (char *)FUN_0082e1a7(0x1000);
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



/* ===== 83a29b  __isatty  size=100 ===== */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2008 Release */

int __cdecl __isatty(int _FileHandle)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
    return 0;
  }
  if ((_FileHandle < 0) || (DAT_00352c64 <= (uint)_FileHandle)) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
    FUN_00827c62(0,0,0,0,0);
    uVar2 = 0;
  }
  else {
    uVar2 = (int)*(char *)((&DAT_00352c80)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x40) &
            0x40;
  }
  return uVar2;
}



/* ===== 83a2ff  __fputwc_nolock  size=391 ===== */

/* Library Function - Single Match
    __fputwc_nolock
   
   Library: Visual Studio 2008 Release */

wint_t __cdecl __fputwc_nolock(wchar_t _Ch,FILE *_File)

{
  int *piVar1;
  wint_t wVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  errno_t eVar6;
  int local_14;
  char local_10 [8];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  if ((_File->_flag & 0x40) == 0) {
    iVar3 = __fileno(_File);
    if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
      puVar5 = &DAT_00311838;
    }
    else {
      iVar3 = __fileno(_File);
      uVar4 = __fileno(_File);
      puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00352c80)[iVar3 >> 5]);
    }
    if ((puVar5[0x24] & 0x7f) != 2) {
      iVar3 = __fileno(_File);
      if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
        puVar5 = &DAT_00311838;
      }
      else {
        iVar3 = __fileno(_File);
        uVar4 = __fileno(_File);
        puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00352c80)[iVar3 >> 5]);
      }
      if ((puVar5[0x24] & 0x7f) != 1) {
        iVar3 = __fileno(_File);
        if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
          puVar5 = &DAT_00311838;
        }
        else {
          iVar3 = __fileno(_File);
          uVar4 = __fileno(_File);
          puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_00352c80)[iVar3 >> 5]);
        }
        if ((puVar5[4] & 0x80) != 0) {
          eVar6 = _wctomb_s(&local_14,local_10,5,_Ch);
          if ((eVar6 == 0) && (iVar3 = 0, 0 < local_14)) {
            do {
              piVar1 = &_File->_cnt;
              *piVar1 = *piVar1 + -1;
              if (*piVar1 < 0) {
                uVar4 = __flsbuf((int)local_10[iVar3],_File);
              }
              else {
                *_File->_ptr = local_10[iVar3];
                uVar4 = (uint)(byte)*_File->_ptr;
                _File->_ptr = _File->_ptr + 1;
              }
            } while ((uVar4 != 0xffffffff) && (iVar3 = iVar3 + 1, iVar3 < local_14));
          }
          goto LAB_0083a477;
        }
      }
    }
  }
  piVar1 = &_File->_cnt;
  *piVar1 = *piVar1 + -2;
  if (*piVar1 < 0) {
    __flswbuf((uint)(ushort)_Ch,_File);
  }
  else {
    *(wchar_t *)_File->_ptr = _Ch;
    _File->_ptr = _File->_ptr + 2;
  }
LAB_0083a477:
  wVar2 = FUN_00827616();
  return wVar2;
}



/* ===== 83a49c  __mbtowc_l  size=279 ===== */

/* Library Function - Single Match
    __mbtowc_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __mbtowc_l(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes,_locale_t _Locale)

{
  wchar_t *pwVar1;
  int iVar2;
  undefined4 *puVar3;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  if ((_SrcCh != (char *)0x0) && (_SrcSizeInBytes != 0)) {
    if (*_SrcCh != '\0') {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
      if ((local_14.locinfo)->lc_category[0].wlocale != (wchar_t *)0x0) {
        iVar2 = __isleadbyte_l((uint)(byte)*_SrcCh,&local_14);
        if (iVar2 == 0) {
          iVar2 = (*DAT_002f9418)((local_14.locinfo)->lc_codepage,9,_SrcCh,1,_DstCh,
                                  _DstCh != (wchar_t *)0x0);
          if (iVar2 != 0) goto LAB_0083a4eb;
        }
        else {
          pwVar1 = (local_14.locinfo)->locale_name[3];
          if ((((1 < (int)pwVar1) && ((int)pwVar1 <= (int)_SrcSizeInBytes)) &&
              (iVar2 = (*DAT_002f9418)((local_14.locinfo)->lc_codepage,9,_SrcCh,pwVar1,_DstCh,
                                       _DstCh != (wchar_t *)0x0), iVar2 != 0)) ||
             (((local_14.locinfo)->locale_name[3] <= _SrcSizeInBytes && (_SrcCh[1] != '\0')))) {
            pwVar1 = (local_14.locinfo)->locale_name[3];
            if (local_8 == '\0') {
              return (int)pwVar1;
            }
            *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
            return (int)pwVar1;
          }
        }
        puVar3 = (undefined4 *)FUN_0082bcf7();
        *puVar3 = 0x2a;
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        return -1;
      }
      if (_DstCh != (wchar_t *)0x0) {
        *_DstCh = (ushort)(byte)*_SrcCh;
      }
LAB_0083a4eb:
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return 1;
    }
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = L'\0';
    }
  }
                    /* WARNING: Read-only address (ram,0x002f9418) is written */
  return 0;
}



/* ===== 83a5b3  _mbtowc  size=26 ===== */

/* Library Function - Single Match
    _mbtowc
   
   Library: Visual Studio 2008 Release */

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  int iVar1;
  
  iVar1 = __mbtowc_l(_DstCh,_SrcCh,_SrcSizeInBytes,(_locale_t)0x0);
  return iVar1;
}



/* ===== 83a66c  FUN_0083a66c  size=556 ===== */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0083a66c(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,byte param_5)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int local_24 [3];
  undefined4 local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined1 local_6;
  byte local_5;
  
  local_24[0] = 0;
  local_6 = 0;
  if ((param_3 & 0x80) == 0) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  iVar1 = FUN_0083cff3(local_24);
  if (iVar1 != 0) {
    FUN_00827b3a(0,0,0,0,0);
  }
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x74000) != 0 || (local_24[0] != 0x8000)))) {
    local_5 = local_5 | 0x80;
  }
  uVar2 = param_3 & 3;
  if (uVar2 == 0) {
    local_c = 0x80000000;
  }
  else {
    if (uVar2 == 1) {
      if (((param_3 & 8) == 0) || ((param_3 & 0x70000) == 0)) {
        local_c = 0x40000000;
        goto LAB_0083a739;
      }
    }
    else if (uVar2 != 2) goto LAB_0083a6f5;
    local_c = 0xc0000000;
  }
LAB_0083a739:
  if (param_4 == 0x10) {
    local_14 = 0;
  }
  else if (param_4 == 0x20) {
    local_14 = 1;
  }
  else if (param_4 == 0x30) {
    local_14 = 2;
  }
  else if (param_4 == 0x40) {
    local_14 = 3;
  }
  else {
    if (param_4 != 0x80) goto LAB_0083a6f5;
    local_14 = (uint)(local_c == 0x80000000);
  }
  uVar2 = param_3 & 0x700;
  if (uVar2 < 0x401) {
    if ((uVar2 == 0x400) || (uVar2 == 0)) {
      local_18 = 3;
      goto LAB_0083a7ed;
    }
    if (uVar2 == 0x100) {
      local_18 = 4;
      goto LAB_0083a7ed;
    }
    if (uVar2 != 0x200) {
      if (uVar2 != 0x300) goto LAB_0083a6f5;
      local_18 = 2;
      goto LAB_0083a7ed;
    }
LAB_0083a83e:
    local_18 = 5;
  }
  else {
    if (uVar2 != 0x500) {
      if (uVar2 == 0x600) goto LAB_0083a83e;
      if (uVar2 != 0x700) {
LAB_0083a6f5:
        puVar3 = (undefined4 *)FUN_0082bd0a();
        *puVar3 = 0;
        *in_EAX = -1;
        puVar3 = (undefined4 *)FUN_0082bcf7();
        *puVar3 = 0x16;
        FUN_00827c62(0,0,0,0,0);
        return 0x16;
      }
    }
    local_18 = 1;
  }
LAB_0083a7ed:
  local_10 = 0x80;
  if (((param_3 & 0x100) != 0) && (-1 < (char)(~(byte)DAT_003484e4 & param_5))) {
    local_10 = 1;
  }
  if ((param_3 & 0x40) != 0) {
    local_10 = local_10 | 0x4000000;
    local_c = local_c | 0x10000;
    local_14 = local_14 | 4;
  }
  if ((param_3 & 0x1000) != 0) {
    local_10 = local_10 | 0x100;
  }
  if ((param_3 & 0x20) == 0) {
    if ((param_3 & 0x10) != 0) {
      local_10 = local_10 | 0x10000000;
    }
  }
  else {
    local_10 = local_10 | 0x8000000;
  }
  iVar1 = FUN_0083b681();
  *in_EAX = iVar1;
  if (iVar1 == -1) {
    puVar3 = (undefined4 *)FUN_0082bd0a();
    *puVar3 = 0;
    *in_EAX = -1;
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x18;
    puVar3 = (undefined4 *)FUN_0082bcf7();
    return *puVar3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 83ad8b  __sopen_helper  size=153 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    __sopen_helper
    __wsopen_helper
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__sopen_helper(char *_Filename,int _OFlag,int _ShFlag,int _PMode,int *_PFileHandle,int _BSecure)

{
  undefined4 *puVar1;
  errno_t eVar2;
  undefined4 local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0030aa28;
  uStack_c = 0x83ad97;
  local_20[0] = 0;
  if (((_PFileHandle == (int *)0x0) || (*_PFileHandle = -1, _Filename == (char *)0x0)) ||
     ((_BSecure != 0 && ((_PMode & 0xfffffe7fU) != 0)))) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    eVar2 = 0x16;
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    local_8 = (undefined *)0x0;
    eVar2 = FUN_0083a66c(local_20,_Filename,_OFlag,_ShFlag,_PMode);
    local_8 = (undefined *)0xfffffffe;
    FUN_0083ae29();
    if (eVar2 != 0) {
      *_PFileHandle = -1;
    }
  }
  return eVar2;
}



/* ===== 83ae29  FUN_0083ae29  size=46 ===== */

void FUN_0083ae29(void)

{
  byte *pbVar1;
  int unaff_EBP;
  int unaff_ESI;
  uint *unaff_EDI;
  
  if (*(int *)(unaff_EBP + -0x1c) != unaff_ESI) {
    if (*(int *)(unaff_EBP + -0x20) != unaff_ESI) {
      pbVar1 = (byte *)((&DAT_00352c80)[(int)*unaff_EDI >> 5] + 4 + (*unaff_EDI & 0x1f) * 0x40);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    __unlock_fhandle(*unaff_EDI);
  }
  return;
}



/* ===== 83ae57  __sopen_s  size=32 ===== */

/* Library Function - Single Match
    __sopen_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__sopen_s(int *_FileHandle,char *_Filename,int _OpenFlag,int _ShareFlag,int _PermissionMode)

{
  errno_t eVar1;
  
  eVar1 = __sopen_helper(_Filename,_OpenFlag,_ShareFlag,_PermissionMode,_FileHandle,1);
  return eVar1;
}



/* ===== 83ae77  __mbsnbicmp_l  size=555 ===== */

/* Library Function - Single Match
    __mbsnbicmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __mbsnbicmp_l(uchar *_Str1,uchar *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  size_t sVar1;
  uchar *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  _LocaleUpdate local_1c [4];
  int local_18;
  int local_14;
  char local_10;
  ushort local_c;
  ushort local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_1c,_Locale);
  if (_MaxCount == 0) {
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    iVar3 = 0;
  }
  else if (*(int *)(local_18 + 8) == 0) {
    iVar3 = __strnicmp((char *)_Str1,(char *)_Str2,_MaxCount);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
  }
  else if (_Str1 == (uchar *)0x0) {
    puVar4 = (undefined4 *)FUN_0082bcf7();
    *puVar4 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    iVar3 = 0x7fffffff;
  }
  else {
    if (_Str2 != (uchar *)0x0) {
      do {
        uVar5 = (uint)*_Str1;
        sVar1 = _MaxCount - 1;
        puVar2 = _Str1 + 1;
        if ((*(byte *)(uVar5 + 0x1d + local_18) & 4) == 0) {
          if ((*(byte *)(uVar5 + local_18 + 0x1d) & 0x10) != 0) {
            uVar5 = (uint)*(byte *)(uVar5 + local_18 + 0x11d);
          }
          local_c = (ushort)uVar5;
          _Str1 = puVar2;
LAB_0083afe7:
          uVar5 = (uint)*_Str2;
          pbVar6 = _Str2 + 1;
          if ((*(byte *)(uVar5 + 0x1d + local_18) & 4) == 0) {
            if ((*(byte *)(uVar5 + local_18 + 0x1d) & 0x10) != 0) {
              uVar5 = (uint)*(byte *)(uVar5 + local_18 + 0x11d);
            }
            goto LAB_0083b061;
          }
          if (sVar1 == 0) {
LAB_0083b001:
            _MaxCount = sVar1;
            local_8 = 0;
          }
          else {
            sVar1 = _MaxCount - 2;
            if (*pbVar6 == 0) goto LAB_0083b001;
            local_8 = CONCAT11(*_Str2,*pbVar6);
            pbVar6 = _Str2 + 2;
            _MaxCount = sVar1;
            if ((local_8 < *(ushort *)(local_18 + 0x10)) || (*(ushort *)(local_18 + 0x12) < local_8)
               ) {
              if ((*(ushort *)(local_18 + 0x16) <= local_8) &&
                 (local_8 <= *(ushort *)(local_18 + 0x18))) {
                local_8 = local_8 + *(short *)(local_18 + 0x1a);
              }
            }
            else {
              local_8 = local_8 + *(short *)(local_18 + 0x14);
            }
          }
        }
        else {
          if (sVar1 != 0) {
            if (*puVar2 == '\0') {
              local_c = 0;
              _Str1 = puVar2;
            }
            else {
              local_c = CONCAT11(*_Str1,*puVar2);
              _Str1 = _Str1 + 2;
              if ((local_c < *(ushort *)(local_18 + 0x10)) ||
                 (*(ushort *)(local_18 + 0x12) < local_c)) {
                if ((*(ushort *)(local_18 + 0x16) <= local_c) &&
                   (local_c <= *(ushort *)(local_18 + 0x18))) {
                  local_c = local_c + *(short *)(local_18 + 0x1a);
                }
              }
              else {
                local_c = local_c + *(short *)(local_18 + 0x14);
              }
            }
            goto LAB_0083afe7;
          }
          uVar5 = (uint)*_Str2;
          if ((*(byte *)(uVar5 + 0x1d + local_18) & 4) != 0) {
LAB_0083b07b:
            if (local_10 != '\0') {
              *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
            }
            return 0;
          }
          local_c = 0;
          pbVar6 = _Str2;
          _Str1 = puVar2;
LAB_0083b061:
          local_8 = (ushort)uVar5;
          _MaxCount = sVar1;
        }
        if (local_8 != local_c) {
          iVar3 = (-(uint)(local_8 < local_c) & 2) - 1;
          if (local_10 == '\0') {
            return iVar3;
          }
          *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
          return iVar3;
        }
        if ((local_c == 0) || (_Str2 = pbVar6, _MaxCount == 0)) goto LAB_0083b07b;
      } while( true );
    }
    puVar4 = (undefined4 *)FUN_0082bcf7();
    *puVar4 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_10 != '\0') {
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
    }
    iVar3 = 0x7fffffff;
  }
  return iVar3;
}



/* ===== 83b0a2  __mbsnbicmp  size=26 ===== */

/* Library Function - Single Match
    __mbsnbicmp
   
   Library: Visual Studio 2008 Release */

int __cdecl __mbsnbicmp(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  iVar1 = __mbsnbicmp_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  return iVar1;
}



/* ===== 83b0bc  __mbsnbcmp_l  size=362 ===== */

/* Library Function - Single Match
    __mbsnbcmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __mbsnbcmp_l(uchar *_Str1,uchar *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  size_t sVar1;
  uchar *puVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  ushort uVar7;
  byte *pbVar8;
  _LocaleUpdate local_14 [4];
  int local_10;
  int local_c;
  char local_8;
  
  if (_MaxCount == 0) {
    iVar4 = 0;
  }
  else {
    _LocaleUpdate::_LocaleUpdate(local_14,_Locale);
    if (*(int *)(local_10 + 8) == 0) {
      iVar4 = _strncmp((char *)_Str1,(char *)_Str2,_MaxCount);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
    }
    else if (_Str1 == (uchar *)0x0) {
      puVar5 = (undefined4 *)FUN_0082bcf7();
      *puVar5 = 0x16;
      FUN_00827c62(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      iVar4 = 0x7fffffff;
    }
    else {
      if (_Str2 != (uchar *)0x0) {
        do {
          bVar3 = *_Str1;
          uVar7 = (ushort)bVar3;
          sVar1 = _MaxCount - 1;
          puVar2 = _Str1 + 1;
          if ((*(byte *)(bVar3 + 0x1d + local_10) & 4) == 0) {
LAB_0083b1cb:
            _Str1 = puVar2;
            uVar6 = (uint)*_Str2;
            pbVar8 = _Str2 + 1;
            if ((*(byte *)(uVar6 + 0x1d + local_10) & 4) != 0) {
              if (sVar1 != 0) {
                sVar1 = _MaxCount - 2;
                if (*pbVar8 != 0) {
                  uVar6 = (uint)CONCAT11(*_Str2,*pbVar8);
                  pbVar8 = _Str2 + 2;
                  goto LAB_0083b1fd;
                }
              }
              _MaxCount = sVar1;
              uVar6 = 0;
              sVar1 = _MaxCount;
            }
          }
          else {
            if (sVar1 != 0) {
              if (*puVar2 == '\0') {
                uVar7 = 0;
              }
              else {
                uVar7 = CONCAT11(bVar3,*puVar2);
                puVar2 = _Str1 + 2;
              }
              goto LAB_0083b1cb;
            }
            uVar6 = (uint)*_Str2;
            uVar7 = 0;
            pbVar8 = _Str2;
            _Str1 = puVar2;
            if ((*(byte *)(uVar6 + 0x1d + local_10) & 4) != 0) {
LAB_0083b19b:
              if (local_8 != '\0') {
                *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
              }
              return 0;
            }
          }
LAB_0083b1fd:
          _MaxCount = sVar1;
          if ((ushort)uVar6 != uVar7) {
            iVar4 = (-(uint)((ushort)uVar6 < uVar7) & 2) - 1;
            if (local_8 == '\0') {
              return iVar4;
            }
            *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
            return iVar4;
          }
          if ((uVar7 == 0) || (_Str2 = pbVar8, _MaxCount == 0)) goto LAB_0083b19b;
        } while( true );
      }
      puVar5 = (undefined4 *)FUN_0082bcf7();
      *puVar5 = 0x16;
      FUN_00827c62(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      iVar4 = 0x7fffffff;
    }
  }
  return iVar4;
}



/* ===== 83b226  __mbsnbcmp  size=26 ===== */

/* Library Function - Single Match
    __mbsnbcmp
   
   Library: Visual Studio 2008 Release */

int __cdecl __mbsnbcmp(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  iVar1 = __mbsnbcmp_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  return iVar1;
}



/* ===== 83b240  __global_unwind2  size=32 ===== */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __global_unwind2(undefined4 param_1)

{
  thunk_EXT_FUN_00d56c74(param_1,&DAT_002d7e58,0,0,&stack0xfffffffc);
  return;
}



/* ===== 83b2a5  __local_unwind2  size=132 ===== */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __local_unwind2(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  void *local_20;
  undefined *puStack_1c;
  undefined4 local_18;
  int iStack_14;
  
  iStack_14 = param_1;
  puStack_1c = &DAT_002d7e60;
  local_20 = ExceptionList;
  uVar2 = DAT_003115e0 ^ (uint)&local_20;
  ExceptionList = &local_20;
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if ((uVar1 == 0xffffffff) || ((param_2 != 0xffffffff && (uVar1 <= param_2)))) break;
    local_18 = *(undefined4 *)(*(int *)(param_1 + 8) + uVar1 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_18;
    if (*(int *)(*(int *)(param_1 + 8) + 4 + uVar1 * 0xc) == 0) {
      __NLG_Notify(0x101);
      FUN_0083b374(uVar2);
    }
  }
  ExceptionList = local_20;
  return;
}



/* ===== 83b34c  __NLG_Notify1  size=9 ===== */

/* Library Function - Single Match
    __NLG_Notify1
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

undefined4 __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_003125f8 = param_1;
  DAT_003125f4 = in_EAX;
  DAT_003125fc = unaff_EBP;
  return in_EAX;
}



/* ===== 83b355  __NLG_Notify  size=31 ===== */

/* Library Function - Single Match
    __NLG_Notify
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __NLG_Notify(ulong param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_003125f8 = param_1;
  DAT_003125f4 = in_EAX;
  DAT_003125fc = unaff_EBP;
  return;
}



/* ===== 83b374  FUN_0083b374  size=3 ===== */

void FUN_0083b374(void)

{
  code *in_EAX;
  
  (*in_EAX)();
  return;
}



/* ===== 83b377  FUN_0083b377  size=197 ===== */

void FUN_0083b377(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  if (DAT_00312600 != 0) {
    if (DAT_00312614 == -2) {
      FUN_0083d02c();
    }
    if (DAT_00312614 == -1) goto LAB_0083b423;
    iVar1 = func_0x00d00e9e(DAT_00312614,&stack0x00000004,1,local_14,0);
    if (iVar1 != 0) {
      DAT_00312600 = 1;
      goto LAB_0083b423;
    }
    if ((DAT_00312600 != 2) || (iVar1 = (*DAT_002f9428)(), iVar1 != 0x78)) goto LAB_0083b423;
    DAT_00312600 = 0;
  }
  uVar2 = func_0x00d1c363(0,&stack0x00000004,1,local_10,5,0,0);
  uVar2 = func_0x00d1e057(uVar2);
  if (DAT_00312614 != -1) {
    func_0x00d124f9(DAT_00312614,local_10,uVar2,local_14,0);
  }
LAB_0083b423:
  FUN_00827616();
  return;
}



/* ===== 83b43c  FUN_0083b43c  size=129 ===== */

undefined4 FUN_0083b43c(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((-1 < (int)param_1) && (param_1 < DAT_00352c64)) {
    iVar2 = (param_1 & 0x1f) * 0x40;
    if (*(int *)(iVar2 + (&DAT_00352c80)[(int)param_1 >> 5]) == -1) {
      if (DAT_003115a4 == 1) {
        if (param_1 == 0) {
          uVar3 = 0xfffffff6;
        }
        else if (param_1 == 1) {
          uVar3 = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0083b499;
          uVar3 = 0xfffffff4;
        }
        func_0x00d16c4e(uVar3,param_2);
      }
LAB_0083b499:
      *(undefined4 *)(iVar2 + (&DAT_00352c80)[(int)param_1 >> 5]) = param_2;
      return 0;
    }
  }
  puVar1 = (undefined4 *)FUN_0082bcf7();
  *puVar1 = 9;
  puVar1 = (undefined4 *)FUN_0082bd0a();
  *puVar1 = 0;
  return 0xffffffff;
}



/* ===== 83b4bd  FUN_0083b4bd  size=134 ===== */

undefined4 FUN_0083b4bd(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((-1 < (int)param_1) && (param_1 < DAT_00352c64)) {
    iVar3 = (param_1 & 0x1f) * 0x40;
    piVar1 = (int *)((&DAT_00352c80)[(int)param_1 >> 5] + iVar3);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_003115a4 == 1) {
        if (param_1 == 0) {
          uVar4 = 0xfffffff6;
        }
        else if (param_1 == 1) {
          uVar4 = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_0083b51f;
          uVar4 = 0xfffffff4;
        }
        func_0x00d2edbf(uVar4,0);
      }
LAB_0083b51f:
      *(undefined4 *)(iVar3 + (&DAT_00352c80)[(int)param_1 >> 5]) = 0xffffffff;
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_0082bcf7();
  *puVar2 = 9;
  puVar2 = (undefined4 *)FUN_0082bd0a();
  *puVar2 = 0;
  return 0xffffffff;
}



/* ===== 83b543  __get_osfhandle  size=119 ===== */

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2008 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  undefined4 *puVar1;
  intptr_t *piVar2;
  intptr_t iVar3;
  
  if (_FileHandle == -2) {
    puVar1 = (undefined4 *)FUN_0082bd0a();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
    return -1;
  }
  if (((_FileHandle < 0) || (DAT_00352c64 <= (uint)_FileHandle)) ||
     (piVar2 = (intptr_t *)((_FileHandle & 0x1fU) * 0x40 + (&DAT_00352c80)[_FileHandle >> 5]),
     (*(byte *)(piVar2 + 1) & 1) == 0)) {
    puVar1 = (undefined4 *)FUN_0082bd0a();
    *puVar1 = 0;
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
    FUN_00827c62(0,0,0,0,0);
    iVar3 = -1;
  }
  else {
    iVar3 = *piVar2;
  }
  return iVar3;
}



/* ===== 83b5ba  FUN_0083b5ba  size=146 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

bool FUN_0083b5ba(uint param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = (param_1 & 0x1f) * 0x40 + (&DAT_00352c80)[(int)param_1 >> 5];
  bVar3 = true;
  if (*(int *)(iVar2 + 8) == 0) {
    FUN_0082e9c7(10);
    if (*(int *)(iVar2 + 8) == 0) {
      iVar1 = FUN_008378dc(iVar2 + 0xc,4000);
      bVar3 = iVar1 != 0;
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
    FUN_0083b651();
  }
  if (bVar3 != false) {
    func_0x00cd4fff((&DAT_00352c80)[(int)param_1 >> 5] + 0xc + (param_1 & 0x1f) * 0x40);
  }
  return bVar3;
}



/* ===== 83b651  FUN_0083b651  size=9 ===== */

void FUN_0083b651(void)

{
  FUN_0082e8ed(10);
  return;
}



/* ===== 83b65a  __unlock_fhandle  size=39 ===== */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 2008 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  (*DAT_002f93b8)((&DAT_00352c80)[_Filehandle >> 5] + 0xc + (_Filehandle & 0x1fU) * 0x40);
  return;
}



/* ===== 83b681  FUN_0083b681  size=386 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int FUN_0083b681(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_20;
  
  local_20 = -1;
  iVar4 = 0;
  bVar1 = false;
  iVar2 = __mtinitlocknum(0xb);
  if (iVar2 == 0) {
    local_20 = -1;
  }
  else {
    FUN_0082e9c7(0xb);
    for (; iVar4 < 0x40; iVar4 = iVar4 + 1) {
      puVar3 = (undefined4 *)(&DAT_00352c80)[iVar4];
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)FUN_0082e1ec(0x20,0x40);
        if (puVar3 != (undefined4 *)0x0) {
          (&DAT_00352c80)[iVar4] = puVar3;
          DAT_00352c64 = DAT_00352c64 + 0x20;
          for (; puVar3 < (undefined4 *)((&DAT_00352c80)[iVar4] + 0x800); puVar3 = puVar3 + 0x10) {
            *(undefined1 *)(puVar3 + 1) = 0;
            *puVar3 = 0xffffffff;
            *(undefined1 *)((int)puVar3 + 5) = 10;
            puVar3[2] = 0;
          }
          local_20 = iVar4 << 5;
          *(undefined1 *)((&DAT_00352c80)[local_20 >> 5] + 4) = 1;
          iVar2 = FUN_0083b5ba(local_20);
          if (iVar2 == 0) {
            local_20 = -1;
          }
        }
        break;
      }
      for (; puVar3 < (undefined4 *)((&DAT_00352c80)[iVar4] + 0x800); puVar3 = puVar3 + 0x10) {
        if ((*(byte *)(puVar3 + 1) & 1) == 0) {
          if (puVar3[2] == 0) {
            FUN_0082e9c7(10);
            if (puVar3[2] == 0) {
              iVar2 = FUN_008378dc(puVar3 + 3,4000);
              if (iVar2 == 0) {
                bVar1 = true;
              }
              else {
                puVar3[2] = puVar3[2] + 1;
              }
            }
            FUN_0083b754();
          }
          if (!bVar1) {
            func_0x00d5860c(puVar3 + 3);
            if ((*(byte *)(puVar3 + 1) & 1) == 0) {
              *(undefined1 *)(puVar3 + 1) = 1;
              *puVar3 = 0xffffffff;
              local_20 = ((int)puVar3 - (&DAT_00352c80)[iVar4] >> 6) + iVar4 * 0x20;
              break;
            }
            (*DAT_002f93b8)(puVar3 + 3);
          }
        }
      }
      if (local_20 != -1) break;
    }
    FUN_0083b812();
  }
  return local_20;
}



/* ===== 83b754  FUN_0083b754  size=9 ===== */

void FUN_0083b754(void)

{
  FUN_0082e8ed(10);
  return;
}



/* ===== 83b812  FUN_0083b812  size=9 ===== */

void FUN_0083b812(void)

{
  FUN_0082e8ed(0xb);
  return;
}



/* ===== 83b81b  FUN_0083b81b  size=215 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

int FUN_0083b81b(uint param_1)

{
  undefined4 *puVar1;
  intptr_t iVar2;
  int *piVar3;
  int iVar4;
  int local_20;
  
  if (param_1 == 0xfffffffe) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
  }
  else {
    if ((-1 < (int)param_1) && (param_1 < DAT_00352c64)) {
      iVar4 = (param_1 & 0x1f) * 0x40;
      if ((*(byte *)(iVar4 + 4 + (&DAT_00352c80)[(int)param_1 >> 5]) & 1) != 0) {
        FUN_0083b5ba(param_1);
        if ((*(byte *)(iVar4 + 4 + (&DAT_00352c80)[(int)param_1 >> 5]) & 1) != 0) {
          iVar2 = __get_osfhandle(param_1);
          iVar4 = func_0x00cf1bc6(iVar2);
          if (iVar4 == 0) {
            local_20 = (*DAT_002f9428)();
          }
          else {
            local_20 = 0;
          }
          if (local_20 == 0) goto LAB_0083b8dd;
          piVar3 = (int *)FUN_0082bd0a();
          *piVar3 = local_20;
        }
        puVar1 = (undefined4 *)FUN_0082bcf7();
        *puVar1 = 9;
        local_20 = -1;
LAB_0083b8dd:
        FUN_0083b8f2();
        return local_20;
      }
    }
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 9;
    FUN_00827c62(0,0,0,0,0);
  }
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
  return -1;
}



/* ===== 83b8f2  FUN_0083b8f2  size=10 ===== */

void FUN_0083b8f2(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 83b8fc  FUN_0083b8fc  size=556 ===== */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0083b8fc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,byte param_5)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int local_24 [3];
  undefined4 local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  undefined1 local_6;
  byte local_5;
  
  local_24[0] = 0;
  local_6 = 0;
  if ((param_3 & 0x80) == 0) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  iVar1 = FUN_0083cff3(local_24);
  if (iVar1 != 0) {
    FUN_00827b3a(0,0,0,0,0);
  }
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x74000) != 0 || (local_24[0] != 0x8000)))) {
    local_5 = local_5 | 0x80;
  }
  uVar2 = param_3 & 3;
  if (uVar2 == 0) {
    local_c = 0x80000000;
  }
  else {
    if (uVar2 == 1) {
      if (((param_3 & 8) == 0) || ((param_3 & 0x70000) == 0)) {
        local_c = 0x40000000;
        goto LAB_0083b9c9;
      }
    }
    else if (uVar2 != 2) goto LAB_0083b985;
    local_c = 0xc0000000;
  }
LAB_0083b9c9:
  if (param_4 == 0x10) {
    local_14 = 0;
  }
  else if (param_4 == 0x20) {
    local_14 = 1;
  }
  else if (param_4 == 0x30) {
    local_14 = 2;
  }
  else if (param_4 == 0x40) {
    local_14 = 3;
  }
  else {
    if (param_4 != 0x80) goto LAB_0083b985;
    local_14 = (uint)(local_c == 0x80000000);
  }
  uVar2 = param_3 & 0x700;
  if (uVar2 < 0x401) {
    if ((uVar2 == 0x400) || (uVar2 == 0)) {
      local_18 = 3;
      goto LAB_0083ba7d;
    }
    if (uVar2 == 0x100) {
      local_18 = 4;
      goto LAB_0083ba7d;
    }
    if (uVar2 != 0x200) {
      if (uVar2 != 0x300) goto LAB_0083b985;
      local_18 = 2;
      goto LAB_0083ba7d;
    }
LAB_0083bace:
    local_18 = 5;
  }
  else {
    if (uVar2 != 0x500) {
      if (uVar2 == 0x600) goto LAB_0083bace;
      if (uVar2 != 0x700) {
LAB_0083b985:
        puVar3 = (undefined4 *)FUN_0082bd0a();
        *puVar3 = 0;
        *in_EAX = -1;
        puVar3 = (undefined4 *)FUN_0082bcf7();
        *puVar3 = 0x16;
        FUN_00827c62(0,0,0,0,0);
        return 0x16;
      }
    }
    local_18 = 1;
  }
LAB_0083ba7d:
  local_10 = 0x80;
  if (((param_3 & 0x100) != 0) && (-1 < (char)(~(byte)DAT_003484e4 & param_5))) {
    local_10 = 1;
  }
  if ((param_3 & 0x40) != 0) {
    local_10 = local_10 | 0x4000000;
    local_c = local_c | 0x10000;
    local_14 = local_14 | 4;
  }
  if ((param_3 & 0x1000) != 0) {
    local_10 = local_10 | 0x100;
  }
  if ((param_3 & 0x20) == 0) {
    if ((param_3 & 0x10) != 0) {
      local_10 = local_10 | 0x10000000;
    }
  }
  else {
    local_10 = local_10 | 0x8000000;
  }
  iVar1 = FUN_0083b681();
  *in_EAX = iVar1;
  if (iVar1 == -1) {
    puVar3 = (undefined4 *)FUN_0082bd0a();
    *puVar3 = 0;
    *in_EAX = -1;
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x18;
    puVar3 = (undefined4 *)FUN_0082bcf7();
    return *puVar3;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 83c01c  __sopen_helper  size=153 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Multiple Matches With Different Base Names
    __sopen_helper
    __wsopen_helper
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__sopen_helper(char *_Filename,int _OFlag,int _ShFlag,int _PMode,int *_PFileHandle,int _BSecure)

{
  undefined4 *puVar1;
  errno_t eVar2;
  undefined4 local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_0030aab0;
  uStack_c = 0x83c028;
  local_20[0] = 0;
  if (((_PFileHandle == (int *)0x0) || (*_PFileHandle = -1, _Filename == (char *)0x0)) ||
     ((_BSecure != 0 && ((_PMode & 0xfffffe7fU) != 0)))) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    eVar2 = 0x16;
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  else {
    local_8 = (undefined *)0x0;
    eVar2 = FUN_0083b8fc(local_20,_Filename,_OFlag,_ShFlag,_PMode);
    local_8 = (undefined *)0xfffffffe;
    FUN_0083c0ba();
    if (eVar2 != 0) {
      *_PFileHandle = -1;
    }
  }
  return eVar2;
}



/* ===== 83c0ba  FUN_0083c0ba  size=46 ===== */

void FUN_0083c0ba(void)

{
  byte *pbVar1;
  int unaff_EBP;
  int unaff_ESI;
  uint *unaff_EDI;
  
  if (*(int *)(unaff_EBP + -0x1c) != unaff_ESI) {
    if (*(int *)(unaff_EBP + -0x20) != unaff_ESI) {
      pbVar1 = (byte *)((&DAT_00352c80)[(int)*unaff_EDI >> 5] + 4 + (*unaff_EDI & 0x1f) * 0x40);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    __unlock_fhandle(*unaff_EDI);
  }
  return;
}



/* ===== 83c0e8  __wsopen_s  size=32 ===== */

/* Library Function - Single Match
    __wsopen_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__wsopen_s(int *_FileHandle,wchar_t *_Filename,int _OpenFlag,int _ShareFlag,int _PermissionFlag)

{
  errno_t eVar1;
  
  eVar1 = __sopen_helper((char *)_Filename,_OpenFlag,_ShareFlag,_PermissionFlag,_FileHandle,1);
  return eVar1;
}



/* ===== 83c108  FUN_0083c108  size=364 ===== */

undefined4
FUN_0083c108(int *param_1,undefined1 *param_2,uint param_3,ushort param_4,localeinfo_struct *param_5
            )

{
  undefined1 *_Dst;
  uint _Size;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _Size = param_3;
  _Dst = param_2;
  if ((param_2 == (undefined1 *)0x0) && (param_3 != 0)) {
    if (param_1 != (int *)0x0) {
      *param_1 = 0;
    }
LAB_0083c12c:
    uVar1 = 0;
  }
  else {
    if (param_1 != (int *)0x0) {
      *param_1 = -1;
    }
    if (0x7fffffff < param_3) {
      puVar2 = (undefined4 *)FUN_0082bcf7();
      *puVar2 = 0x16;
      FUN_00827c62(0,0,0,0,0);
      return 0x16;
    }
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_5);
    if (*(int *)(local_14[0] + 0x14) == 0) {
      if (param_4 < 0x100) {
        if (_Dst != (undefined1 *)0x0) {
          if (_Size == 0) goto LAB_0083c1c3;
          *_Dst = (char)param_4;
        }
        if (param_1 != (int *)0x0) {
          *param_1 = 1;
        }
LAB_0083c1fe:
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        goto LAB_0083c12c;
      }
      if ((_Dst != (undefined1 *)0x0) && (_Size != 0)) {
        _memset(_Dst,0,_Size);
      }
    }
    else {
      param_2 = (undefined1 *)0x0;
      iVar3 = func_0x00d597e8(*(undefined4 *)(local_14[0] + 4),0,&param_4,1,_Dst,_Size,0,&param_2);
      if (iVar3 == 0) {
        iVar3 = (*DAT_002f9428)();
        if (iVar3 == 0x7a) {
          if ((_Dst != (undefined1 *)0x0) && (_Size != 0)) {
            _memset(_Dst,0,_Size);
          }
LAB_0083c1c3:
          puVar2 = (undefined4 *)FUN_0082bcf7();
          *puVar2 = 0x22;
          FUN_00827c62(0,0,0,0,0);
          if (local_8 == '\0') {
            return 0x22;
          }
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
          return 0x22;
        }
      }
      else if (param_2 == (undefined1 *)0x0) {
        if (param_1 != (int *)0x0) {
          *param_1 = iVar3;
        }
        goto LAB_0083c1fe;
      }
    }
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x2a;
    puVar2 = (undefined4 *)FUN_0082bcf7();
    uVar1 = *puVar2;
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
  return uVar1;
}



/* ===== 83c274  _wctomb_s  size=29 ===== */

/* Library Function - Single Match
    _wctomb_s
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

errno_t __cdecl _wctomb_s(int *_SizeConverted,char *_MbCh,rsize_t _SizeInBytes,wchar_t _WCh)

{
  errno_t eVar1;
  undefined2 in_stack_00000012;
  
  eVar1 = FUN_0083c108(_SizeConverted,_MbCh,_SizeInBytes,__WCh,0);
  return eVar1;
}



/* ===== 83c291  FUN_0083c291  size=62 ===== */

undefined4
FUN_0083c291(localeinfo_struct *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  _LocaleUpdate local_14 [8];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,param_1);
  if (param_4 < -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = func_0x00cca551(param_2,param_3,param_4,param_5);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



/* ===== 83c2cf  ___ascii_stricmp  size=57 ===== */

/* Library Function - Single Match
    ___ascii_stricmp
   
   Library: Visual Studio 2008 Release */

int __cdecl ___ascii_stricmp(char *_Str1,char *_Str2)

{
  uint uVar1;
  uint uVar2;
  
  do {
    uVar1 = (uint)(byte)*_Str1;
    _Str1 = _Str1 + 1;
    if (uVar1 - 0x41 < 0x1a) {
      uVar1 = uVar1 + 0x20;
    }
    uVar2 = (uint)(byte)*_Str2;
    _Str2 = _Str2 + 1;
    if (uVar2 - 0x41 < 0x1a) {
      uVar2 = uVar2 + 0x20;
    }
  } while ((uVar1 != 0) && (uVar1 == uVar2));
  return uVar1 - uVar2;
}



/* ===== 83c308  __getenv_helper_nolock  size=135 ===== */

/* Library Function - Single Match
    __getenv_helper_nolock
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

char * __cdecl __getenv_helper_nolock(char *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_00352d80 != 0) &&
      ((DAT_003484f4 != (int *)0x0 ||
       (((DAT_003484fc != 0 && (iVar1 = FUN_0083d180(), iVar1 == 0)) && (DAT_003484f4 != (int *)0x0)
        ))))) && (piVar3 = DAT_003484f4, param_1 != (char *)0x0)) {
    _MaxCount = _strlen(param_1);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,(uchar *)param_1,_MaxCount), iVar1 == 0)) {
        return (char *)(*piVar3 + 1 + _MaxCount);
      }
    }
  }
  return (char *)0x0;
}



/* ===== 83c398  _ValidateRead  size=18 ===== */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  return (uint)(param_1 != (void *)0x0);
}



/* ===== 83c3aa  __tolower_l  size=277 ===== */

/* Library Function - Single Match
    __tolower_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __tolower_l(int _C,_locale_t _Locale)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  CHAR CVar5;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  byte local_c;
  undefined1 local_b;
  CHAR local_8;
  CHAR local_7;
  undefined1 local_6;
  
  iVar1 = _C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if ((uint)_C < 0x100) {
    if ((int)(local_1c.locinfo)->locale_name[3] < 2) {
      uVar2 = *(ushort *)(local_1c.locinfo[1].lc_category[0].locale + _C * 2) & 1;
    }
    else {
      uVar2 = __isctype_l(_C,1,&local_1c);
    }
    if (uVar2 == 0) {
LAB_0083c40b:
      if (local_10 == '\0') {
        return iVar1;
      }
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)local_1c.locinfo[1].lc_category[0].wlocale + _C);
  }
  else {
    CVar5 = (CHAR)_C;
    if (((int)(local_1c.locinfo)->locale_name[3] < 2) ||
       (iVar3 = __isleadbyte_l(_C >> 8 & 0xff,&local_1c), iVar3 == 0)) {
      puVar4 = (undefined4 *)FUN_0082bcf7();
      *puVar4 = 0x2a;
      local_7 = '\0';
      iVar3 = 1;
      local_8 = CVar5;
    }
    else {
      _C._0_1_ = (CHAR)((uint)_C >> 8);
      local_8 = (CHAR)_C;
      local_6 = 0;
      iVar3 = 2;
      local_7 = CVar5;
    }
    iVar3 = ___crtLCMapStringA(&local_1c,(local_1c.locinfo)->lc_category[0].wlocale,0x100,&local_8,
                               iVar3,(LPSTR)&local_c,3,(local_1c.locinfo)->lc_codepage,1);
    if (iVar3 == 0) goto LAB_0083c40b;
    uVar2 = (uint)local_c;
    if (iVar3 != 1) {
      uVar2 = (uint)CONCAT11(local_c,local_b);
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return uVar2;
}



/* ===== 83c4bf  _tolower  size=44 ===== */

/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 2008 Release */

int __cdecl _tolower(int _C)

{
  if (DAT_00348f0c == 0) {
    if (_C - 0x41U < 0x1a) {
      return _C + 0x20;
    }
  }
  else {
    _C = __tolower_l(_C,(_locale_t)0x0);
  }
  return _C;
}



/* ===== 83c4eb  FID_conflict:__atoflt_l  size=168 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl_l
    __atoflt_l
   
   Library: Visual Studio 2008 Release */

int __cdecl FID_conflict___atoflt_l(_CRT_FLOAT *_Result,char *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  int iVar2;
  undefined1 local_2c [4];
  _LocaleUpdate local_28 [8];
  int local_20;
  char local_1c;
  uint local_18;
  _LDBL12 local_14;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  _LocaleUpdate::_LocaleUpdate(local_28,_Locale);
  local_18 = FUN_0083dc9f(&local_14,local_2c,_Str,0,0,0,0,local_28);
  IVar1 = FID_conflict___ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  if ((local_18 & 3) == 0) {
    if (IVar1 == INTRNCVT_OVERFLOW) {
LAB_0083c544:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_0083c584;
    }
    if (IVar1 != INTRNCVT_UNDERFLOW) {
LAB_0083c576:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_0083c584;
    }
  }
  else if ((local_18 & 1) == 0) {
    if ((local_18 & 2) == 0) goto LAB_0083c576;
    goto LAB_0083c544;
  }
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
LAB_0083c584:
  iVar2 = FUN_00827616();
  return iVar2;
}



/* ===== 83c593  FID_conflict:__atoflt_l  size=168 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl_l
    __atoflt_l
   
   Library: Visual Studio 2008 Release */

int __cdecl FID_conflict___atoflt_l(_CRT_FLOAT *_Result,char *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  int iVar2;
  undefined1 local_2c [4];
  _LocaleUpdate local_28 [8];
  int local_20;
  char local_1c;
  uint local_18;
  _LDBL12 local_14;
  uint local_8;
  
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  _LocaleUpdate::_LocaleUpdate(local_28,_Locale);
  local_18 = FUN_0083dc9f(&local_14,local_2c,_Str,0,0,0,0,local_28);
  IVar1 = FID_conflict___ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  if ((local_18 & 3) == 0) {
    if (IVar1 == INTRNCVT_OVERFLOW) {
LAB_0083c5ec:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_0083c62c;
    }
    if (IVar1 != INTRNCVT_UNDERFLOW) {
LAB_0083c61e:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_0083c62c;
    }
  }
  else if ((local_18 & 1) == 0) {
    if ((local_18 & 2) == 0) goto LAB_0083c61e;
    goto LAB_0083c5ec;
  }
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
LAB_0083c62c:
  iVar2 = FUN_00827616();
  return iVar2;
}



/* ===== 83c63b  __fptostr  size=191 ===== */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char cVar5;
  char *pcVar6;
  errno_t eVar7;
  
  pcVar6 = _PtFlt->mantissa;
  if ((_Buf == (char *)0x0) || (_SizeInBytes == 0)) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    eVar7 = 0x16;
    *puVar1 = 0x16;
  }
  else {
    *_Buf = '\0';
    iVar2 = _Digits;
    if (_Digits < 1) {
      iVar2 = 0;
    }
    if (iVar2 + 1U < _SizeInBytes) {
      *_Buf = '0';
      pcVar3 = _Buf;
      for (; pcVar3 = pcVar3 + 1, 0 < _Digits; _Digits = _Digits + -1) {
        cVar5 = *pcVar6;
        if (cVar5 == '\0') {
          cVar5 = '0';
        }
        else {
          pcVar6 = pcVar6 + 1;
        }
        *pcVar3 = cVar5;
      }
      *pcVar3 = '\0';
      if ((-1 < _Digits) && ('4' < *pcVar6)) {
        while (pcVar3 = pcVar3 + -1, *pcVar3 == '9') {
          *pcVar3 = '0';
        }
        *pcVar3 = *pcVar3 + '\x01';
      }
      if (*_Buf == '1') {
        _PtFlt->decpt = _PtFlt->decpt + 1;
      }
      else {
        sVar4 = _strlen(_Buf + 1);
        FUN_0082ad40(_Buf,_Buf + 1,sVar4 + 1);
      }
      return 0;
    }
    puVar1 = (undefined4 *)FUN_0082bcf7();
    eVar7 = 0x22;
    *puVar1 = 0x22;
  }
  FUN_00827c62(0,0,0,0,0);
  return eVar7;
}



/* ===== 83c6fa  ___dtold  size=189 ===== */

/* Library Function - Single Match
    ___dtold
   
   Library: Visual Studio 2008 Release */

void ___dtold(uint *param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint local_8;
  
  uVar2 = *(ushort *)((int)param_2 + 6) >> 4;
  uVar4 = *(ushort *)((int)param_2 + 6) & 0x8000;
  uVar3 = uVar2 & 0x7ff;
  uVar1 = *param_2;
  local_8 = 0x80000000;
  if ((uVar2 & 0x7ff) == 0) {
    if (((param_2[1] & 0xfffff) == 0) && (uVar1 == 0)) {
      param_1[1] = 0;
      *param_1 = 0;
      goto LAB_0083c7ae;
    }
    uVar3 = uVar3 + 0x3c01;
    local_8 = 0;
  }
  else if (uVar3 == 0x7ff) {
    uVar3 = 0x7fff;
  }
  else {
    uVar3 = uVar3 + 0x3c00;
  }
  param_1[1] = uVar1 >> 0x15 | (param_2[1] & 0xfffff) << 0xb | local_8;
  *param_1 = uVar1 << 0xb;
  while (local_8 == 0) {
    uVar1 = param_1[1];
    uVar3 = uVar3 - 1;
    param_1[1] = uVar1 * 2 | *param_1 >> 0x1f;
    *param_1 = *param_1 * 2;
    local_8 = uVar1 * 2 & 0x80000000;
  }
  uVar4 = uVar4 | uVar3;
LAB_0083c7ae:
  *(ushort *)(param_1 + 2) = uVar4;
  return;
}



/* ===== 83c7b7  __fltout2  size=144 ===== */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 2008 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  int iVar1;
  errno_t eVar2;
  STRFLT p_Var3;
  undefined4 in_stack_ffffffb0;
  undefined2 uVar4;
  short local_30;
  char local_2e;
  char local_2c [24];
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  uint local_8;
  
  uVar4 = (undefined2)((uint)in_stack_ffffffb0 >> 0x10);
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  ___dtold(&local_14,&_Dbl);
  iVar1 = _I10_OUTPUT(local_14,uStack_10,CONCAT22(uVar4,uStack_c),0x11,0,&local_30);
  _Flt->flag = iVar1;
  _Flt->sign = (int)local_2e;
  _Flt->decpt = (int)local_30;
  eVar2 = _strcpy_s(_ResultStr,_SizeInBytes,local_2c);
  if (eVar2 != 0) {
    FUN_00827b3a(0,0,0,0,0);
  }
  _Flt->mantissa = _ResultStr;
  p_Var3 = (STRFLT)FUN_00827616();
  return p_Var3;
}



/* ===== 83c850  __alldvrm  size=223 ===== */

/* Library Function - Single Match
    __alldvrm
   
   Library: Visual Studio 2008 Release */

undefined8 __alldvrm(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ===== 83c930  __aullshr  size=31 ===== */

/* Library Function - Single Match
    __aullshr
   
   Library: Visual Studio 2008 Release */

ulonglong __fastcall __aullshr(byte param_1,uint param_2)

{
  uint in_EAX;
  
  if (0x3f < param_1) {
    return 0;
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 >> (param_1 & 0x1f),
                    in_EAX >> (param_1 & 0x1f) | param_2 << 0x20 - (param_1 & 0x1f));
  }
  return (ulonglong)(param_2 >> (param_1 & 0x1f));
}



/* ===== 83c94f  __controlfp_s  size=108 ===== */

/* Library Function - Single Match
    __controlfp_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __controlfp_s(uint *_CurrentState,uint _NewValue,uint _Mask)

{
  uint uVar1;
  undefined4 *puVar2;
  errno_t eVar3;
  
  uVar1 = _Mask & 0xfff7ffff;
  if ((_NewValue & uVar1 & 0xfcf0fce0) == 0) {
    if (_CurrentState == (uint *)0x0) {
      __control87(_NewValue,uVar1);
    }
    else {
      uVar1 = __control87(_NewValue,uVar1);
      *_CurrentState = uVar1;
    }
    eVar3 = 0;
  }
  else {
    if (_CurrentState != (uint *)0x0) {
      uVar1 = __control87(0,0);
      *_CurrentState = uVar1;
    }
    puVar2 = (undefined4 *)FUN_0082bcf7();
    eVar3 = 0x16;
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
  }
  return eVar3;
}



/* ===== 83c9bb  FUN_0083c9bb  size=36 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0083c9bb(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 83ca84  FUN_0083ca84  size=57 ===== */

undefined4 FUN_0083ca84(uint param_1)

{
  char cVar1;
  int iVar2;
  
  if (param_1 != 0) {
    cVar1 = (char)param_1;
    param_1 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,cVar1 + '@'));
    iVar2 = func_0x00d3bce7(&param_1);
    if ((iVar2 == 0) || (iVar2 == 1)) {
      return 0;
    }
  }
  return 1;
}



/* ===== 83cabd  __strnicmp_l  size=242 ===== */

/* Library Function - Single Match
    __strnicmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __strnicmp_l(char *_Str1,char *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  if (_MaxCount == 0) {
    iVar2 = 0;
  }
  else {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
    if ((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) {
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0x16;
      FUN_00827c62(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      iVar2 = 0x7fffffff;
    }
    else if (_MaxCount < 0x80000000) {
      if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
        iVar2 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
      }
      else {
        do {
          iVar2 = __tolower_l((uint)(byte)*_Str1,&local_14);
          _Str1 = _Str1 + 1;
          iVar3 = __tolower_l((uint)(byte)*_Str2,&local_14);
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
          if ((_MaxCount == 0) || (iVar2 == 0)) break;
        } while (iVar2 == iVar3);
        iVar2 = iVar2 - iVar3;
      }
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_0082bcf7();
      *puVar1 = 0x16;
      FUN_00827c62(0,0,0,0,0);
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      iVar2 = 0x7fffffff;
    }
  }
  return iVar2;
}



/* ===== 83cbaf  __strnicmp  size=94 ===== */

/* Library Function - Single Match
    __strnicmp
   
   Library: Visual Studio 2008 Release */

int __cdecl __strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_00348f0c == 0) {
    if (((_Str1 != (char *)0x0) && (_Str2 != (char *)0x0)) && (_MaxCount < 0x80000000)) {
      iVar2 = ___ascii_strnicmp(_Str1,_Str2,_MaxCount);
      return iVar2;
    }
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    iVar2 = 0x7fffffff;
  }
  else {
    iVar2 = __strnicmp_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  }
  return iVar2;
}



/* ===== 83cc0d  __flswbuf  size=372 ===== */

/* Library Function - Single Match
    __flswbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl __flswbuf(int _Ch,FILE *_File)

{
  uint uVar1;
  char *_Buf;
  char *pcVar2;
  uint _FileHandle;
  undefined4 *puVar3;
  int iVar4;
  undefined *puVar5;
  int unaff_EDI;
  uint _MaxCharCount;
  longlong lVar6;
  uint local_8;
  
  _FileHandle = __fileno(_File);
  uVar1 = _File->_flag;
  if ((uVar1 & 0x82) == 0) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 9;
LAB_0083cc33:
    _File->_flag = _File->_flag | 0x20;
    return 0xffff;
  }
  if ((uVar1 & 0x40) != 0) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x22;
    goto LAB_0083cc33;
  }
  if ((uVar1 & 1) != 0) {
    _File->_cnt = 0;
    if ((uVar1 & 0x10) == 0) {
      _File->_flag = uVar1 | 0x20;
      return 0xffff;
    }
    _File->_ptr = _File->_base;
    _File->_flag = uVar1 & 0xfffffffe;
  }
  uVar1 = _File->_flag;
  _File->_cnt = 0;
  local_8 = 0;
  _MaxCharCount = 2;
  _File->_flag = uVar1 & 0xffffffef | 2;
  if (((uVar1 & 0x10c) == 0) &&
     (((iVar4 = FUN_00831f4e(), _File != (FILE *)(iVar4 + 0x20) &&
       (iVar4 = FUN_00831f4e(), _File != (FILE *)(iVar4 + 0x40))) ||
      (iVar4 = __isatty(_FileHandle), iVar4 == 0)))) {
    __getbuf(_File);
  }
  if ((_File->_flag & 0x108U) == 0) {
    local_8 = CONCAT22(local_8._2_2_,(short)_Ch);
    local_8 = __write(_FileHandle,&local_8,2);
  }
  else {
    _Buf = _File->_base;
    pcVar2 = _File->_ptr;
    _File->_ptr = _Buf + 2;
    _MaxCharCount = (int)pcVar2 - (int)_Buf;
    _File->_cnt = _File->_bufsiz + -2;
    if ((int)_MaxCharCount < 1) {
      if ((_FileHandle == 0xffffffff) || (_FileHandle == 0xfffffffe)) {
        puVar5 = &DAT_00311838;
      }
      else {
        puVar5 = (undefined *)((_FileHandle & 0x1f) * 0x40 + (&DAT_00352c80)[(int)_FileHandle >> 5])
        ;
      }
      if (((puVar5[4] & 0x20) != 0) &&
         (lVar6 = __lseeki64(_FileHandle,0x200000000,unaff_EDI), lVar6 == -1)) goto LAB_0083cd6a;
    }
    else {
      local_8 = __write(_FileHandle,_Buf,_MaxCharCount);
    }
    *(short *)_File->_base = (short)_Ch;
  }
  if (local_8 == _MaxCharCount) {
    return _Ch & 0xffff;
  }
LAB_0083cd6a:
  _File->_flag = _File->_flag | 0x20;
  return 0xffff;
}



/* ===== 83cd81  FUN_0083cd81  size=438 ===== */

undefined4 FUN_0083cd81(int param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  intptr_t iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  longlong lVar13;
  longlong lVar14;
  uint local_14;
  uint local_10;
  
  local_14 = 0;
  local_10 = 0;
  lVar13 = FUN_0083a0b4(param_1,0,0,1);
  if (lVar13 == -1) goto LAB_0083ce09;
  lVar14 = FUN_0083a0b4(param_1,0,0,2);
  iVar3 = (int)((ulonglong)lVar14 >> 0x20);
  if (lVar14 == -1) goto LAB_0083ce09;
  uVar9 = param_2 - (uint)lVar14;
  uVar6 = (uint)(param_2 < (uint)lVar14);
  iVar5 = param_3 - iVar3;
  iVar10 = iVar5 - uVar6;
  if ((iVar10 < 0) ||
     ((iVar10 == 0 || SBORROW4(param_3,iVar3) != SBORROW4(iVar5,uVar6) && (uVar9 == 0)))) {
    if ((iVar10 < 1) && (iVar10 < 0)) {
      lVar14 = FUN_0083a0b4(param_1,param_2,param_3,0);
      if (lVar14 == -1) goto LAB_0083ce09;
      iVar8 = __get_osfhandle(param_1);
      iVar3 = func_0x00cef9b6(iVar8);
      local_14 = (iVar3 != 0) - 1;
      local_10 = (int)local_14 >> 0x1f;
      if ((local_14 & local_10) == 0xffffffff) {
        puVar4 = (undefined4 *)FUN_0082bcf7();
        *puVar4 = 0xd;
        puVar4 = (undefined4 *)FUN_0082bd0a();
        uVar2 = (*DAT_002f9428)();
        *puVar4 = uVar2;
        goto LAB_0083cf07;
      }
    }
  }
  else {
    uVar2 = func_0x00d16d88(8,0x1000);
    iVar3 = (*DAT_002f91ac)(uVar2);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)FUN_0082bcf7();
      *puVar4 = 0xc;
      goto LAB_0083ce09;
    }
    iVar5 = __setmode_nolock(param_1,0x8000);
    while( true ) {
      uVar6 = uVar9;
      if ((-1 < iVar10) && ((0 < iVar10 || (0xfff < uVar9)))) {
        uVar6 = 0x1000;
      }
      uVar6 = FUN_00832657(param_1,iVar3,uVar6);
      if (uVar6 == 0xffffffff) break;
      bVar11 = uVar9 < uVar6;
      uVar9 = uVar9 - uVar6;
      bVar12 = SBORROW4(iVar10,(int)uVar6 >> 0x1f);
      iVar1 = iVar10 - ((int)uVar6 >> 0x1f);
      iVar10 = iVar1 - (uint)bVar11;
      if ((iVar10 < 0) || ((iVar10 == 0 || bVar12 != SBORROW4(iVar1,(uint)bVar11) && (uVar9 == 0))))
      goto LAB_0083ce5b;
    }
    piVar7 = (int *)FUN_0082bd0a();
    if (*piVar7 == 5) {
      puVar4 = (undefined4 *)FUN_0082bcf7();
      *puVar4 = 0xd;
    }
    local_14 = 0xffffffff;
    local_10 = 0xffffffff;
LAB_0083ce5b:
    __setmode_nolock(param_1,iVar5);
    uVar2 = func_0x00d2d75e(0,iVar3);
    func_0x00d04df3(uVar2);
LAB_0083cf07:
    if ((local_14 & local_10) == 0xffffffff) goto LAB_0083ce09;
  }
  lVar13 = FUN_0083a0b4(param_1,lVar13,0);
  if (lVar13 != -1) {
    return 0;
  }
LAB_0083ce09:
  puVar4 = (undefined4 *)FUN_0082bcf7();
                    /* WARNING: Read-only address (ram,0x002f91ac) is written */
                    /* WARNING: Read-only address (ram,0x002f9428) is written */
  return *puVar4;
}



/* ===== 83cf37  __setmode_nolock  size=188 ===== */

/* Library Function - Single Match
    __setmode_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __setmode_nolock(int _FileHandle,int _Mode)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  
  piVar2 = &DAT_00352c80 + (_FileHandle >> 5);
  iVar7 = (_FileHandle & 0x1fU) * 0x40;
  iVar1 = *piVar2 + iVar7;
  cVar3 = *(char *)(iVar1 + 0x24);
  bVar4 = *(byte *)(iVar1 + 4);
  if (_Mode == 0x4000) {
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 0x80;
    pbVar5 = (byte *)(*piVar2 + 0x24 + iVar7);
    *pbVar5 = *pbVar5 & 0x80;
  }
  else if (_Mode == 0x8000) {
    *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0x7f;
  }
  else {
    if ((_Mode == 0x10000) || (_Mode == 0x20000)) {
      *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 0x80;
      pbVar5 = (byte *)(*piVar2 + 0x24 + iVar7);
      bVar6 = *pbVar5 & 0x82 | 2;
    }
    else {
      if (_Mode != 0x40000) goto LAB_0083cfd5;
      *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 0x80;
      pbVar5 = (byte *)(*piVar2 + 0x24 + iVar7);
      bVar6 = *pbVar5 & 0x81 | 1;
    }
    *pbVar5 = bVar6;
  }
LAB_0083cfd5:
  if ((bVar4 & 0x80) == 0) {
    return 0x8000;
  }
  return (-(uint)((char)(cVar3 * '\x02') >> 1 != '\0') & 0xc000) + 0x4000;
}



/* ===== 83cff3  FUN_0083cff3  size=57 ===== */

undefined4 FUN_0083cff3(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    uVar2 = 0x16;
  }
  else {
    *param_1 = DAT_00349084;
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 83d02c  FUN_0083d02c  size=31 ===== */

void FUN_0083d02c(void)

{
  DAT_00312614 = func_0x00d41882(&DAT_002fedb0,0x40000000,3,0,3,0,0);
  return;
}



/* ===== 83d078  __mbsnbicoll_l  size=238 ===== */

/* Library Function - Single Match
    __mbsnbicoll_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __mbsnbicoll_l(uchar *_Str1,uchar *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  undefined4 *puVar1;
  int iVar2;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_MaxCount == 0) {
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  if ((_Str1 == (uchar *)0x0) || (_Str2 == (uchar *)0x0)) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    return 0x7fffffff;
  }
  if (_MaxCount < 0x80000000) {
    if ((local_14.mbcinfo)->ismbcodepage == 0) {
      iVar2 = __strnicoll_l((char *)_Str1,(char *)_Str2,_MaxCount,_Locale);
    }
    else {
      iVar2 = ___crtCompareStringA
                        (&local_14,*(LPCWSTR *)(local_14.mbcinfo)->mbulinfo,0x1001,(LPCSTR)_Str1,
                         _MaxCount,(LPCSTR)_Str2,_MaxCount,(local_14.mbcinfo)->mbcodepage);
      if (iVar2 == 0) goto LAB_0083d143;
      iVar2 = iVar2 + -2;
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
LAB_0083d143:
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  return iVar2;
}



/* ===== 83d166  __mbsnbicoll  size=26 ===== */

/* Library Function - Single Match
    __mbsnbicoll
   
   Library: Visual Studio 2008 Release */

int __cdecl __mbsnbicoll(uchar *_Str1,uchar *_Str2,size_t _MaxCount)

{
  int iVar1;
  
  iVar1 = __mbsnbicoll_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  return iVar1;
}



/* ===== 83d180  FUN_0083d180  size=39 ===== */

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0083d180(void)

{
  if (*DAT_003484fc != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return 0;
}



/* ===== 83d217  FID_conflict:__ld12tod  size=1348 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 2008 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  undefined4 uVar1;
  int iVar2;
  INTRNCVT_STATUS IVar3;
  int iVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  _LDBL12 *p_Var9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint local_24 [4];
  uint local_14;
  uint local_10;
  int local_c;
  _LDBL12 *local_8;
  
  local_24[3] = *(ushort *)(_Ifp->ld12 + 10) & 0x8000;
  uVar10 = *(uint *)(_Ifp->ld12 + 6);
  local_24[0] = uVar10;
  uVar1 = *(undefined4 *)(_Ifp->ld12 + 2);
  uVar11 = *(ushort *)(_Ifp->ld12 + 10) & 0x7fff;
  iVar12 = uVar11 - 0x3fff;
  iVar2 = (uint)*(ushort *)_Ifp->ld12 << 0x10;
  local_24[1] = uVar1;
  local_24[2] = iVar2;
  if (iVar12 == -0x3fff) {
    iVar12 = 0;
    iVar2 = 0;
    do {
      if (local_24[iVar2] != 0) {
        local_24[0] = 0;
        local_24[1] = 0;
        IVar3 = INTRNCVT_UNDERFLOW;
        goto LAB_0083d718;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    IVar3 = INTRNCVT_OK;
  }
  else {
    _Ifp = (_LDBL12 *)0x0;
    iVar13 = DAT_00312620 - 1;
    iVar4 = (int)(DAT_00312620 + ((int)DAT_00312620 >> 0x1f & 0x1fU)) >> 5;
    uVar8 = DAT_00312620 & 0x8000001f;
    local_14 = iVar12;
    local_10 = iVar4;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
    }
    puVar7 = local_24 + iVar4;
    bVar5 = (byte)(0x1f - uVar8);
    local_c = 0x1f - uVar8;
    if ((*puVar7 & 1 << (bVar5 & 0x1f)) != 0) {
      uVar8 = local_24[iVar4] & ~(-1 << (bVar5 & 0x1f));
      while( true ) {
        if (uVar8 != 0) {
          iVar4 = (int)(iVar13 + (iVar13 >> 0x1f & 0x1fU)) >> 5;
          local_8 = (_LDBL12 *)0x0;
          p_Var9 = (_LDBL12 *)(1 << (0x1f - ((byte)iVar13 & 0x1f) & 0x1f));
          puVar6 = local_24 + iVar4;
          _Ifp = (_LDBL12 *)(p_Var9->ld12 + *puVar6);
          if (_Ifp < (_LDBL12 *)*puVar6) goto LAB_0083d34c;
          bVar14 = _Ifp < p_Var9;
          do {
            local_8 = (_LDBL12 *)0x0;
            if (!bVar14) goto LAB_0083d353;
LAB_0083d34c:
            do {
              local_8 = (_LDBL12 *)0x1;
LAB_0083d353:
              iVar4 = iVar4 + -1;
              *puVar6 = (uint)_Ifp;
              if ((iVar4 < 0) || (local_8 == (_LDBL12 *)0x0)) {
                _Ifp = local_8;
                goto LAB_0083d361;
              }
              local_8 = (_LDBL12 *)0x0;
              puVar6 = local_24 + iVar4;
              _Ifp = (_LDBL12 *)(((_LDBL12 *)*puVar6)->ld12 + 1);
            } while (_Ifp < (_LDBL12 *)*puVar6);
            bVar14 = _Ifp == (_LDBL12 *)0x0;
          } while( true );
        }
        iVar4 = iVar4 + 1;
        if (2 < iVar4) break;
        uVar8 = local_24[iVar4];
      }
    }
LAB_0083d361:
    *puVar7 = *puVar7 & -1 << ((byte)local_c & 0x1f);
    iVar4 = local_10 + 1;
    if (iVar4 < 3) {
      puVar7 = local_24 + iVar4;
      for (iVar13 = 3 - iVar4; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    if (_Ifp != (_LDBL12 *)0x0) {
      iVar12 = uVar11 - 0x3ffe;
    }
    if (iVar12 < (int)(DAT_0031261c - DAT_00312620)) {
      local_24[0] = 0;
      local_24[1] = 0;
    }
    else {
      if (DAT_0031261c < iVar12) {
        if (iVar12 < DAT_00312618) {
          local_24[0] = local_24[0] & 0x7fffffff;
          iVar12 = iVar12 + DAT_0031262c;
          iVar2 = (int)(DAT_00312624 + ((int)DAT_00312624 >> 0x1f & 0x1fU)) >> 5;
          uVar10 = DAT_00312624 & 0x8000001f;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
          }
          local_10 = 0;
          _Ifp = (_LDBL12 *)0x0;
          local_8 = (_LDBL12 *)(0x20 - uVar10);
          do {
            local_14 = local_24[(int)_Ifp] & ~(-1 << ((byte)uVar10 & 0x1f));
            local_24[(int)_Ifp] = local_24[(int)_Ifp] >> ((byte)uVar10 & 0x1f) | local_10;
            _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
            local_10 = local_14 << ((byte)(0x20 - uVar10) & 0x1f);
          } while ((int)_Ifp < 3);
          iVar4 = 2;
          puVar7 = local_24 + (2 - iVar2);
          do {
            if (iVar4 < iVar2) {
              local_24[iVar4] = 0;
            }
            else {
              local_24[iVar4] = *puVar7;
            }
            iVar4 = iVar4 + -1;
            puVar7 = puVar7 + -1;
          } while (-1 < iVar4);
          IVar3 = INTRNCVT_OK;
        }
        else {
          local_24[1] = 0;
          local_24[2] = 0;
          local_24[0] = 0x80000000;
          iVar12 = (int)(DAT_00312624 + ((int)DAT_00312624 >> 0x1f & 0x1fU)) >> 5;
          uVar10 = DAT_00312624 & 0x8000001f;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
          }
          local_10 = 0;
          _Ifp = (_LDBL12 *)0x0;
          local_8 = (_LDBL12 *)(0x20 - uVar10);
          do {
            uVar11 = local_24[(int)_Ifp];
            local_14 = uVar11 & ~(-1 << ((byte)uVar10 & 0x1f));
            local_24[(int)_Ifp] = uVar11 >> ((byte)uVar10 & 0x1f) | local_10;
            _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
            local_10 = local_14 << ((byte)(0x20 - uVar10) & 0x1f);
          } while ((int)_Ifp < 3);
          iVar2 = 2;
          puVar7 = local_24 + (2 - iVar12);
          do {
            if (iVar2 < iVar12) {
              local_24[iVar2] = 0;
            }
            else {
              local_24[iVar2] = *puVar7;
            }
            iVar2 = iVar2 + -1;
            puVar7 = puVar7 + -1;
          } while (-1 < iVar2);
          iVar12 = DAT_0031262c + DAT_00312618;
          IVar3 = INTRNCVT_OVERFLOW;
        }
        goto LAB_0083d718;
      }
      local_14 = DAT_0031261c - local_14;
      local_24[0] = uVar10;
      local_24[1] = uVar1;
      iVar12 = (int)(local_14 + ((int)local_14 >> 0x1f & 0x1fU)) >> 5;
      uVar10 = local_14 & 0x8000001f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      local_10 = 0;
      _Ifp = (_LDBL12 *)0x0;
      local_8 = (_LDBL12 *)(0x20 - uVar10);
      do {
        uVar11 = local_24[(int)_Ifp];
        local_14 = uVar11 & ~(-1 << ((byte)uVar10 & 0x1f));
        local_24[(int)_Ifp] = uVar11 >> ((byte)uVar10 & 0x1f) | local_10;
        _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
        local_10 = local_14 << ((byte)(0x20 - uVar10) & 0x1f);
      } while ((int)_Ifp < 3);
      iVar2 = 2;
      puVar7 = local_24 + (2 - iVar12);
      do {
        if (iVar2 < iVar12) {
          local_24[iVar2] = 0;
        }
        else {
          local_24[iVar2] = *puVar7;
        }
        iVar2 = iVar2 + -1;
        puVar7 = puVar7 + -1;
      } while (-1 < iVar2);
      iVar2 = DAT_00312620 - 1;
      iVar12 = (int)(DAT_00312620 + ((int)DAT_00312620 >> 0x1f & 0x1fU)) >> 5;
      uVar10 = DAT_00312620 & 0x8000001f;
      local_10 = iVar12;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      bVar5 = (byte)(0x1f - uVar10);
      puVar7 = local_24 + iVar12;
      local_14 = 0x1f - uVar10;
      if ((*puVar7 & 1 << (bVar5 & 0x1f)) != 0) {
        uVar10 = local_24[iVar12] & ~(-1 << (bVar5 & 0x1f));
        while (uVar10 == 0) {
          iVar12 = iVar12 + 1;
          if (2 < iVar12) goto LAB_0083d504;
          uVar10 = local_24[iVar12];
        }
        iVar12 = (int)(iVar2 + (iVar2 >> 0x1f & 0x1fU)) >> 5;
        bVar14 = false;
        uVar8 = 1 << (0x1f - ((byte)iVar2 & 0x1f) & 0x1f);
        uVar11 = local_24[iVar12];
        uVar10 = uVar11 + uVar8;
        if ((uVar10 < uVar11) || (uVar10 < uVar8)) {
          bVar14 = true;
        }
        local_24[iVar12] = uVar10;
        while ((iVar12 = iVar12 + -1, -1 < iVar12 && (bVar14))) {
          uVar11 = local_24[iVar12];
          uVar10 = uVar11 + 1;
          bVar14 = false;
          if ((uVar10 < uVar11) || (uVar10 == 0)) {
            bVar14 = true;
          }
          local_24[iVar12] = uVar10;
        }
      }
LAB_0083d504:
      *puVar7 = *puVar7 & -1 << ((byte)local_14 & 0x1f);
      iVar12 = local_10 + 1;
      if (iVar12 < 3) {
        puVar7 = local_24 + iVar12;
        for (iVar2 = 3 - iVar12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
      uVar10 = DAT_00312624 + 1;
      iVar12 = (int)(uVar10 + ((int)uVar10 >> 0x1f & 0x1fU)) >> 5;
      uVar10 = uVar10 & 0x8000001f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      local_10 = 0;
      _Ifp = (_LDBL12 *)0x0;
      local_8 = (_LDBL12 *)(0x20 - uVar10);
      do {
        uVar11 = local_24[(int)_Ifp];
        local_14 = uVar11 & ~(-1 << ((byte)uVar10 & 0x1f));
        local_24[(int)_Ifp] = uVar11 >> ((byte)uVar10 & 0x1f) | local_10;
        _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
        local_10 = local_14 << ((byte)(0x20 - uVar10) & 0x1f);
      } while ((int)_Ifp < 3);
      iVar2 = 2;
      puVar7 = local_24 + (2 - iVar12);
      do {
        if (iVar2 < iVar12) {
          local_24[iVar2] = 0;
        }
        else {
          local_24[iVar2] = *puVar7;
        }
        iVar2 = iVar2 + -1;
        puVar7 = puVar7 + -1;
      } while (-1 < iVar2);
    }
    iVar12 = 0;
    IVar3 = INTRNCVT_UNDERFLOW;
  }
LAB_0083d718:
  local_24[0] = iVar12 << (0x1fU - (char)DAT_00312624 & 0x1f) |
                -(uint)(local_24[3] != 0) & 0x80000000 | local_24[0];
  if (DAT_00312628 == 0x40) {
    *(uint *)((int)&_D->x + 4) = local_24[0];
    *(uint *)&_D->x = local_24[1];
  }
  else if (DAT_00312628 == 0x20) {
    *(uint *)&_D->x = local_24[0];
  }
  return IVar3;
}



/* ===== 83d75b  FID_conflict:__ld12tod  size=1348 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __ld12tod
    __ld12tof
   
   Library: Visual Studio 2008 Release */

INTRNCVT_STATUS __cdecl FID_conflict___ld12tod(_LDBL12 *_Ifp,_CRT_DOUBLE *_D)

{
  undefined4 uVar1;
  int iVar2;
  INTRNCVT_STATUS IVar3;
  int iVar4;
  byte bVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  _LDBL12 *p_Var9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint local_24 [4];
  uint local_14;
  uint local_10;
  int local_c;
  _LDBL12 *local_8;
  
  local_24[3] = *(ushort *)(_Ifp->ld12 + 10) & 0x8000;
  uVar10 = *(uint *)(_Ifp->ld12 + 6);
  local_24[0] = uVar10;
  uVar1 = *(undefined4 *)(_Ifp->ld12 + 2);
  uVar11 = *(ushort *)(_Ifp->ld12 + 10) & 0x7fff;
  iVar12 = uVar11 - 0x3fff;
  iVar2 = (uint)*(ushort *)_Ifp->ld12 << 0x10;
  local_24[1] = uVar1;
  local_24[2] = iVar2;
  if (iVar12 == -0x3fff) {
    iVar12 = 0;
    iVar2 = 0;
    do {
      if (local_24[iVar2] != 0) {
        local_24[0] = 0;
        local_24[1] = 0;
        IVar3 = INTRNCVT_UNDERFLOW;
        goto LAB_0083dc5c;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    IVar3 = INTRNCVT_OK;
  }
  else {
    _Ifp = (_LDBL12 *)0x0;
    iVar13 = DAT_00312638 - 1;
    iVar4 = (int)(DAT_00312638 + ((int)DAT_00312638 >> 0x1f & 0x1fU)) >> 5;
    uVar8 = DAT_00312638 & 0x8000001f;
    local_14 = iVar12;
    local_10 = iVar4;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
    }
    puVar7 = local_24 + iVar4;
    bVar5 = (byte)(0x1f - uVar8);
    local_c = 0x1f - uVar8;
    if ((*puVar7 & 1 << (bVar5 & 0x1f)) != 0) {
      uVar8 = local_24[iVar4] & ~(-1 << (bVar5 & 0x1f));
      while( true ) {
        if (uVar8 != 0) {
          iVar4 = (int)(iVar13 + (iVar13 >> 0x1f & 0x1fU)) >> 5;
          local_8 = (_LDBL12 *)0x0;
          p_Var9 = (_LDBL12 *)(1 << (0x1f - ((byte)iVar13 & 0x1f) & 0x1f));
          puVar6 = local_24 + iVar4;
          _Ifp = (_LDBL12 *)(p_Var9->ld12 + *puVar6);
          if (_Ifp < (_LDBL12 *)*puVar6) goto LAB_0083d890;
          bVar14 = _Ifp < p_Var9;
          do {
            local_8 = (_LDBL12 *)0x0;
            if (!bVar14) goto LAB_0083d897;
LAB_0083d890:
            do {
              local_8 = (_LDBL12 *)0x1;
LAB_0083d897:
              iVar4 = iVar4 + -1;
              *puVar6 = (uint)_Ifp;
              if ((iVar4 < 0) || (local_8 == (_LDBL12 *)0x0)) {
                _Ifp = local_8;
                goto LAB_0083d8a5;
              }
              local_8 = (_LDBL12 *)0x0;
              puVar6 = local_24 + iVar4;
              _Ifp = (_LDBL12 *)(((_LDBL12 *)*puVar6)->ld12 + 1);
            } while (_Ifp < (_LDBL12 *)*puVar6);
            bVar14 = _Ifp == (_LDBL12 *)0x0;
          } while( true );
        }
        iVar4 = iVar4 + 1;
        if (2 < iVar4) break;
        uVar8 = local_24[iVar4];
      }
    }
LAB_0083d8a5:
    *puVar7 = *puVar7 & -1 << ((byte)local_c & 0x1f);
    iVar4 = local_10 + 1;
    if (iVar4 < 3) {
      puVar7 = local_24 + iVar4;
      for (iVar13 = 3 - iVar4; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    if (_Ifp != (_LDBL12 *)0x0) {
      iVar12 = uVar11 - 0x3ffe;
    }
    if (iVar12 < (int)(DAT_00312634 - DAT_00312638)) {
      local_24[0] = 0;
      local_24[1] = 0;
    }
    else {
      if (DAT_00312634 < iVar12) {
        if (iVar12 < DAT_00312630) {
          local_24[0] = local_24[0] & 0x7fffffff;
          iVar12 = iVar12 + DAT_00312644;
          iVar2 = (int)(DAT_0031263c + ((int)DAT_0031263c >> 0x1f & 0x1fU)) >> 5;
          uVar10 = DAT_0031263c & 0x8000001f;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
          }
          local_10 = 0;
          _Ifp = (_LDBL12 *)0x0;
          local_8 = (_LDBL12 *)(0x20 - uVar10);
          do {
            local_14 = local_24[(int)_Ifp] & ~(-1 << ((byte)uVar10 & 0x1f));
            local_24[(int)_Ifp] = local_24[(int)_Ifp] >> ((byte)uVar10 & 0x1f) | local_10;
            _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
            local_10 = local_14 << ((byte)(0x20 - uVar10) & 0x1f);
          } while ((int)_Ifp < 3);
          iVar4 = 2;
          puVar7 = local_24 + (2 - iVar2);
          do {
            if (iVar4 < iVar2) {
              local_24[iVar4] = 0;
            }
            else {
              local_24[iVar4] = *puVar7;
            }
            iVar4 = iVar4 + -1;
            puVar7 = puVar7 + -1;
          } while (-1 < iVar4);
          IVar3 = INTRNCVT_OK;
        }
        else {
          local_24[1] = 0;
          local_24[2] = 0;
          local_24[0] = 0x80000000;
          iVar12 = (int)(DAT_0031263c + ((int)DAT_0031263c >> 0x1f & 0x1fU)) >> 5;
          uVar10 = DAT_0031263c & 0x8000001f;
          if ((int)uVar10 < 0) {
            uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
          }
          local_10 = 0;
          _Ifp = (_LDBL12 *)0x0;
          local_8 = (_LDBL12 *)(0x20 - uVar10);
          do {
            uVar11 = local_24[(int)_Ifp];
            local_14 = uVar11 & ~(-1 << ((byte)uVar10 & 0x1f));
            local_24[(int)_Ifp] = uVar11 >> ((byte)uVar10 & 0x1f) | local_10;
            _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
            local_10 = local_14 << ((byte)(0x20 - uVar10) & 0x1f);
          } while ((int)_Ifp < 3);
          iVar2 = 2;
          puVar7 = local_24 + (2 - iVar12);
          do {
            if (iVar2 < iVar12) {
              local_24[iVar2] = 0;
            }
            else {
              local_24[iVar2] = *puVar7;
            }
            iVar2 = iVar2 + -1;
            puVar7 = puVar7 + -1;
          } while (-1 < iVar2);
          iVar12 = DAT_00312644 + DAT_00312630;
          IVar3 = INTRNCVT_OVERFLOW;
        }
        goto LAB_0083dc5c;
      }
      local_14 = DAT_00312634 - local_14;
      local_24[0] = uVar10;
      local_24[1] = uVar1;
      iVar12 = (int)(local_14 + ((int)local_14 >> 0x1f & 0x1fU)) >> 5;
      uVar10 = local_14 & 0x8000001f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      local_10 = 0;
      _Ifp = (_LDBL12 *)0x0;
      local_8 = (_LDBL12 *)(0x20 - uVar10);
      do {
        uVar11 = local_24[(int)_Ifp];
        local_14 = uVar11 & ~(-1 << ((byte)uVar10 & 0x1f));
        local_24[(int)_Ifp] = uVar11 >> ((byte)uVar10 & 0x1f) | local_10;
        _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
        local_10 = local_14 << ((byte)(0x20 - uVar10) & 0x1f);
      } while ((int)_Ifp < 3);
      iVar2 = 2;
      puVar7 = local_24 + (2 - iVar12);
      do {
        if (iVar2 < iVar12) {
          local_24[iVar2] = 0;
        }
        else {
          local_24[iVar2] = *puVar7;
        }
        iVar2 = iVar2 + -1;
        puVar7 = puVar7 + -1;
      } while (-1 < iVar2);
      iVar2 = DAT_00312638 - 1;
      iVar12 = (int)(DAT_00312638 + ((int)DAT_00312638 >> 0x1f & 0x1fU)) >> 5;
      uVar10 = DAT_00312638 & 0x8000001f;
      local_10 = iVar12;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      bVar5 = (byte)(0x1f - uVar10);
      puVar7 = local_24 + iVar12;
      local_14 = 0x1f - uVar10;
      if ((*puVar7 & 1 << (bVar5 & 0x1f)) != 0) {
        uVar10 = local_24[iVar12] & ~(-1 << (bVar5 & 0x1f));
        while (uVar10 == 0) {
          iVar12 = iVar12 + 1;
          if (2 < iVar12) goto LAB_0083da48;
          uVar10 = local_24[iVar12];
        }
        iVar12 = (int)(iVar2 + (iVar2 >> 0x1f & 0x1fU)) >> 5;
        bVar14 = false;
        uVar8 = 1 << (0x1f - ((byte)iVar2 & 0x1f) & 0x1f);
        uVar11 = local_24[iVar12];
        uVar10 = uVar11 + uVar8;
        if ((uVar10 < uVar11) || (uVar10 < uVar8)) {
          bVar14 = true;
        }
        local_24[iVar12] = uVar10;
        while ((iVar12 = iVar12 + -1, -1 < iVar12 && (bVar14))) {
          uVar11 = local_24[iVar12];
          uVar10 = uVar11 + 1;
          bVar14 = false;
          if ((uVar10 < uVar11) || (uVar10 == 0)) {
            bVar14 = true;
          }
          local_24[iVar12] = uVar10;
        }
      }
LAB_0083da48:
      *puVar7 = *puVar7 & -1 << ((byte)local_14 & 0x1f);
      iVar12 = local_10 + 1;
      if (iVar12 < 3) {
        puVar7 = local_24 + iVar12;
        for (iVar2 = 3 - iVar12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
      uVar10 = DAT_0031263c + 1;
      iVar12 = (int)(uVar10 + ((int)uVar10 >> 0x1f & 0x1fU)) >> 5;
      uVar10 = uVar10 & 0x8000001f;
      if ((int)uVar10 < 0) {
        uVar10 = (uVar10 - 1 | 0xffffffe0) + 1;
      }
      local_10 = 0;
      _Ifp = (_LDBL12 *)0x0;
      local_8 = (_LDBL12 *)(0x20 - uVar10);
      do {
        uVar11 = local_24[(int)_Ifp];
        local_14 = uVar11 & ~(-1 << ((byte)uVar10 & 0x1f));
        local_24[(int)_Ifp] = uVar11 >> ((byte)uVar10 & 0x1f) | local_10;
        _Ifp = (_LDBL12 *)(_Ifp->ld12 + 1);
        local_10 = local_14 << ((byte)(0x20 - uVar10) & 0x1f);
      } while ((int)_Ifp < 3);
      iVar2 = 2;
      puVar7 = local_24 + (2 - iVar12);
      do {
        if (iVar2 < iVar12) {
          local_24[iVar2] = 0;
        }
        else {
          local_24[iVar2] = *puVar7;
        }
        iVar2 = iVar2 + -1;
        puVar7 = puVar7 + -1;
      } while (-1 < iVar2);
    }
    iVar12 = 0;
    IVar3 = INTRNCVT_UNDERFLOW;
  }
LAB_0083dc5c:
  local_24[0] = iVar12 << (0x1fU - (char)DAT_0031263c & 0x1f) |
                -(uint)(local_24[3] != 0) & 0x80000000 | local_24[0];
  if (DAT_00312640 == 0x40) {
    *(uint *)((int)&_D->x + 4) = local_24[0];
    *(uint *)&_D->x = local_24[1];
  }
  else if (DAT_00312640 == 0x20) {
    *(uint *)&_D->x = local_24[0];
  }
  return IVar3;
}



/* ===== 83dc9f  FUN_0083dc9f  size=1166 ===== */

/* WARNING: Removing unreachable block (ram,0x0083df61) */
/* WARNING: Removing unreachable block (ram,0x0083df2a) */
/* WARNING: Removing unreachable block (ram,0x0083e312) */
/* WARNING: Removing unreachable block (ram,0x0083df39) */
/* WARNING: Removing unreachable block (ram,0x0083df41) */
/* WARNING: Removing unreachable block (ram,0x0083df47) */
/* WARNING: Removing unreachable block (ram,0x0083df4a) */
/* WARNING: Removing unreachable block (ram,0x0083df51) */
/* WARNING: Removing unreachable block (ram,0x0083df5b) */
/* WARNING: Removing unreachable block (ram,0x0083dfb6) */
/* WARNING: Removing unreachable block (ram,0x0083dfb0) */
/* WARNING: Removing unreachable block (ram,0x0083dfbc) */
/* WARNING: Removing unreachable block (ram,0x0083dfd9) */
/* WARNING: Removing unreachable block (ram,0x0083dfdb) */
/* WARNING: Removing unreachable block (ram,0x0083dfe3) */
/* WARNING: Removing unreachable block (ram,0x0083dfe6) */
/* WARNING: Removing unreachable block (ram,0x0083dfeb) */
/* WARNING: Removing unreachable block (ram,0x0083dfee) */
/* WARNING: Removing unreachable block (ram,0x0083e31b) */
/* WARNING: Removing unreachable block (ram,0x0083dff9) */
/* WARNING: Removing unreachable block (ram,0x0083e332) */
/* WARNING: Removing unreachable block (ram,0x0083e339) */
/* WARNING: Removing unreachable block (ram,0x0083e004) */
/* WARNING: Removing unreachable block (ram,0x0083e017) */
/* WARNING: Removing unreachable block (ram,0x0083e019) */
/* WARNING: Removing unreachable block (ram,0x0083e026) */
/* WARNING: Removing unreachable block (ram,0x0083e02b) */
/* WARNING: Removing unreachable block (ram,0x0083e031) */
/* WARNING: Removing unreachable block (ram,0x0083e03a) */
/* WARNING: Removing unreachable block (ram,0x0083e041) */
/* WARNING: Removing unreachable block (ram,0x0083e059) */
/* WARNING: Removing unreachable block (ram,0x0083e06a) */
/* WARNING: Removing unreachable block (ram,0x0083e078) */
/* WARNING: Removing unreachable block (ram,0x0083e0b7) */
/* WARNING: Removing unreachable block (ram,0x0083e0c0) */
/* WARNING: Removing unreachable block (ram,0x0083e2d8) */
/* WARNING: Removing unreachable block (ram,0x0083e0ce) */
/* WARNING: Removing unreachable block (ram,0x0083e0d8) */
/* WARNING: Removing unreachable block (ram,0x0083e2f3) */
/* WARNING: Removing unreachable block (ram,0x0083e0e5) */
/* WARNING: Removing unreachable block (ram,0x0083e0ec) */
/* WARNING: Removing unreachable block (ram,0x0083e0f6) */
/* WARNING: Removing unreachable block (ram,0x0083e0fb) */
/* WARNING: Removing unreachable block (ram,0x0083e10b) */
/* WARNING: Removing unreachable block (ram,0x0083e110) */
/* WARNING: Removing unreachable block (ram,0x0083e11a) */
/* WARNING: Removing unreachable block (ram,0x0083e11f) */
/* WARNING: Removing unreachable block (ram,0x0083e131) */
/* WARNING: Removing unreachable block (ram,0x0083e13e) */
/* WARNING: Removing unreachable block (ram,0x0083e14d) */
/* WARNING: Removing unreachable block (ram,0x0083e15a) */
/* WARNING: Removing unreachable block (ram,0x0083e177) */
/* WARNING: Removing unreachable block (ram,0x0083e17b) */
/* WARNING: Removing unreachable block (ram,0x0083e182) */
/* WARNING: Removing unreachable block (ram,0x0083e18b) */
/* WARNING: Removing unreachable block (ram,0x0083e18e) */
/* WARNING: Removing unreachable block (ram,0x0083e19f) */
/* WARNING: Removing unreachable block (ram,0x0083e1ad) */
/* WARNING: Removing unreachable block (ram,0x0083e1b8) */
/* WARNING: Removing unreachable block (ram,0x0083e1bf) */
/* WARNING: Removing unreachable block (ram,0x0083e1ea) */
/* WARNING: Removing unreachable block (ram,0x0083e1ef) */
/* WARNING: Removing unreachable block (ram,0x0083e1fa) */
/* WARNING: Removing unreachable block (ram,0x0083e203) */
/* WARNING: Removing unreachable block (ram,0x0083e209) */
/* WARNING: Removing unreachable block (ram,0x0083e20c) */
/* WARNING: Removing unreachable block (ram,0x0083e232) */
/* WARNING: Removing unreachable block (ram,0x0083e237) */
/* WARNING: Removing unreachable block (ram,0x0083e23c) */
/* WARNING: Removing unreachable block (ram,0x0083e249) */
/* WARNING: Removing unreachable block (ram,0x0083e25a) */
/* WARNING: Removing unreachable block (ram,0x0083e28b) */
/* WARNING: Removing unreachable block (ram,0x0083e260) */
/* WARNING: Removing unreachable block (ram,0x0083e286) */
/* WARNING: Removing unreachable block (ram,0x0083e26a) */
/* WARNING: Removing unreachable block (ram,0x0083e280) */
/* WARNING: Removing unreachable block (ram,0x0083e279) */
/* WARNING: Removing unreachable block (ram,0x0083e28e) */
/* WARNING: Removing unreachable block (ram,0x0083e2bb) */
/* WARNING: Removing unreachable block (ram,0x0083e298) */
/* WARNING: Removing unreachable block (ram,0x0083e123) */
/* WARNING: Removing unreachable block (ram,0x0083e100) */
/* WARNING: Removing unreachable block (ram,0x0083e2f6) */
/* WARNING: Removing unreachable block (ram,0x0083e03c) */
/* WARNING: Removing unreachable block (ram,0x0083e300) */
/* WARNING: Removing unreachable block (ram,0x0083e341) */

void FUN_0083dc9f(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int in_stack_00000020;
  
  if (in_stack_00000020 == 0) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    FUN_00827616();
    return;
  }
  for (; (((cVar1 = *param_3, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\n')) ||
         (cVar1 == '\r')); param_3 = param_3 + 1) {
  }
                    /* WARNING: Could not recover jumptable at 0x0083dd32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_002daf67)();
  return;
}



/* ===== 83e397  $I10_OUTPUT  size=2340 ===== */

/* WARNING: Removing unreachable block (ram,0x0083e8d2) */
/* WARNING: Removing unreachable block (ram,0x0083e8dc) */
/* WARNING: Removing unreachable block (ram,0x0083e8e1) */
/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 2008 Release */

void __cdecl
_I10_OUTPUT(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  bool bVar4;
  errno_t eVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  ushort uVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  uint uVar16;
  short *psVar17;
  short *psVar18;
  ushort uVar19;
  ushort uVar20;
  short *psVar21;
  int iVar22;
  uint uVar23;
  char *pcVar24;
  undefined4 uVar25;
  ushort *local_70;
  ushort *local_6c;
  undefined *local_68;
  int local_5c;
  int local_58;
  int local_54;
  short local_50;
  ushort *local_4c;
  int local_48;
  int local_44;
  ushort local_40;
  undefined4 uStack_3e;
  ushort uStack_3a;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined4 local_24;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined1 local_1a;
  byte bStack_19;
  byte local_14;
  undefined1 uStack_13;
  undefined4 uStack_12;
  undefined4 uStack_e;
  ushort uStack_a;
  uint local_8;
  
  uVar16 = CONCAT22(uStack_20._2_2_,(undefined2)uStack_20);
  uVar6 = CONCAT22(local_24._2_2_,(ushort)local_24);
  iVar22 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
  iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_14 = (byte)param_1;
  uStack_13 = (undefined1)((uint)param_1 >> 8);
  uStack_12._0_2_ = (ushort)((uint)param_1 >> 0x10);
  uStack_12._2_2_ = (ushort)param_2;
  uVar23 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12);
  uStack_e._0_2_ = (ushort)(param_2 >> 0x10);
  uStack_e._2_2_ = param_3;
  uVar9 = CONCAT22(param_3,(ushort)uStack_e);
  uVar11 = CONCAT22(param_3,(ushort)uStack_e);
  uVar7 = param_3 & 0x8000;
  uVar13 = param_3 & 0x7fff;
  local_34 = 0xcccccccc;
  local_30 = 0xcccccccc;
  local_2c._0_1_ = 0xcc;
  local_2c._1_1_ = 0xcc;
  uStack_2a = 0xfb;
  uStack_29 = 0x3f;
  uVar25 = 1;
  if (uVar7 == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar13 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *param_6 = 0;
    *(byte *)(param_6 + 1) = ((uVar7 != 0x8000) - 1U & 0xd) + 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    iVar1 = iVar22;
    goto LAB_0083ec6f;
  }
  if ((short)uVar13 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
      if ((uVar7 == 0) || (param_2 != 0xc0000000)) {
        if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_0083e4cd;
        pcVar24 = &DAT_002fedc0;
      }
      else {
        if (param_1 != 0) {
LAB_0083e4cd:
          pcVar24 = &DAT_002fedb8;
          goto LAB_0083e4d2;
        }
        pcVar24 = &DAT_002fedc8;
      }
      eVar5 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar24);
      if (eVar5 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 5;
    }
    else {
      pcVar24 = &DAT_002fedd0;
LAB_0083e4d2:
      eVar5 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar24);
      if (eVar5 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 6;
    }
    uVar9 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
    uVar16 = CONCAT22(uStack_20._2_2_,(undefined2)uStack_20);
    uVar6 = CONCAT22(local_24._2_2_,(ushort)local_24);
    iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
    goto LAB_0083ec6f;
  }
  local_50 = (short)(((uVar13 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar13 * 0x4d10
                    >> 0x10);
  local_24._0_2_ = 0;
  uVar15 = -(int)local_50;
  local_1a = (undefined1)uVar13;
  bStack_19 = (byte)(uVar13 >> 8);
  uStack_20._2_2_ = uStack_12._2_2_;
  uVar16 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12);
  uStack_1c = (ushort)uStack_e;
  local_24._2_2_ = (ushort)param_1;
  uVar6 = param_1 << 0x10;
  local_68 = &DAT_003125f0;
  if (uVar15 != 0) {
    iVar1 = iVar22;
    uVar23 = uStack_12;
    uVar11 = uVar9;
    uVar6 = param_1 << 0x10;
    uVar16 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12);
    if ((int)uVar15 < 0) {
      local_68 = &DAT_00312750;
      uVar15 = (int)local_50;
    }
joined_r0x0083e560:
    if (uVar15 != 0) {
      local_68 = local_68 + 0x54;
      uVar9 = uVar15 & 7;
      uVar15 = (int)uVar15 >> 3;
      if (uVar9 != 0) {
        puVar10 = (ushort *)(local_68 + uVar9 * 0xc);
        if (0x7fff < *puVar10) {
          local_40 = (ushort)*(undefined4 *)puVar10;
          uStack_3e._0_2_ = (undefined2)((uint)*(undefined4 *)puVar10 >> 0x10);
          puVar2 = puVar10 + 4;
          uStack_3e._2_2_ = (undefined2)*(undefined4 *)(puVar10 + 2);
          uStack_3a = (ushort)((uint)*(undefined4 *)(puVar10 + 2) >> 0x10);
          puVar10 = &local_40;
          local_38 = *(int *)puVar2;
          iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e) + -1;
          uStack_3e._0_2_ = (undefined2)iVar1;
          uStack_3e._2_2_ = (undefined2)((uint)iVar1 >> 0x10);
        }
        local_58 = 0;
        local_14 = 0;
        uStack_13 = 0;
        uStack_12._0_2_ = 0;
        uStack_12._2_2_ = 0;
        uVar23 = 0;
        uStack_e._0_2_ = 0;
        uStack_e._2_2_ = 0;
        uVar11 = 0;
        uStack_a = 0;
        uVar19 = (puVar10[5] ^ CONCAT11(bStack_19,local_1a)) & 0x8000;
        uVar8 = CONCAT11(bStack_19,local_1a) & 0x7fff;
        uVar12 = puVar10[5] & 0x7fff;
        uVar20 = uVar12 + uVar8;
        if (((uVar8 < 0x7fff) && (uVar12 < 0x7fff)) && (uVar20 < 0xbffe)) {
          if (0x3fbf < uVar20) {
            if (((uVar8 == 0) &&
                (uVar20 = uVar20 + 1,
                (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) & 0x7fffffff) == 0)) &&
               ((uVar16 == 0 && (uVar6 == 0)))) {
              local_1a = 0;
              bStack_19 = 0;
              goto joined_r0x0083e560;
            }
            if ((((uVar12 != 0) || (uVar20 = uVar20 + 1, (*(uint *)(puVar10 + 4) & 0x7fffffff) != 0)
                 ) || (*(int *)(puVar10 + 2) != 0)) || (*(int *)puVar10 != 0)) {
              local_5c = 0;
              psVar21 = (short *)((int)&uStack_12 + 2);
              local_44 = 5;
              do {
                local_54 = local_44;
                if (0 < local_44) {
                  local_70 = (ushort *)((int)&local_24 + local_5c * 2);
                  local_6c = puVar10 + 4;
                  do {
                    bVar4 = false;
                    uVar11 = *(uint *)(psVar21 + -2) + (uint)*local_70 * (uint)*local_6c;
                    if ((uVar11 < *(uint *)(psVar21 + -2)) ||
                       (uVar11 < (uint)*local_70 * (uint)*local_6c)) {
                      bVar4 = true;
                    }
                    *(uint *)(psVar21 + -2) = uVar11;
                    if (bVar4) {
                      *psVar21 = *psVar21 + 1;
                    }
                    local_70 = local_70 + 1;
                    local_6c = local_6c + -1;
                    local_54 = local_54 + -1;
                  } while (0 < local_54);
                }
                psVar21 = psVar21 + 1;
                local_5c = local_5c + 1;
                local_44 = local_44 + -1;
              } while (0 < local_44);
              uVar20 = uVar20 + 0xc002;
              if ((short)uVar20 < 1) {
LAB_0083e713:
                uVar20 = uVar20 - 1;
                if ((short)uVar20 < 0) {
                  uVar11 = (uint)(ushort)-uVar20;
                  uVar20 = 0;
                  do {
                    if ((local_14 & 1) != 0) {
                      local_58 = local_58 + 1;
                    }
                    iVar3 = CONCAT22(uStack_a,uStack_e._2_2_);
                    uVar23 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
                    iVar22 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
                    uStack_e._2_2_ = (ushort)(CONCAT22(uStack_a,uStack_e._2_2_) >> 1);
                    uStack_a = uStack_a >> 1;
                    uStack_e._0_2_ = (ushort)uStack_e >> 1 | (ushort)((uint)(iVar3 << 0x1f) >> 0x10)
                    ;
                    uVar6 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) >> 1;
                    uStack_12._0_2_ =
                         (ushort)uStack_12 >> 1 | (ushort)((uint)(iVar22 << 0x1f) >> 0x10);
                    uVar11 = uVar11 - 1;
                    uStack_12._2_2_ = (ushort)(uVar23 >> 1);
                    local_14 = (byte)uVar6;
                    uStack_13 = (undefined1)(uVar6 >> 8);
                  } while (uVar11 != 0);
                  if (local_58 != 0) {
                    local_14 = local_14 | 1;
                  }
                }
              }
              else {
                do {
                  uVar12 = (ushort)uStack_e;
                  uVar8 = (ushort)uStack_12;
                  if ((uStack_a & 0x8000) != 0) break;
                  iVar22 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) << 1;
                  local_14 = (byte)iVar22;
                  uStack_13 = (undefined1)((uint)iVar22 >> 8);
                  uStack_12._0_2_ = (ushort)((uint)iVar22 >> 0x10);
                  iVar22 = CONCAT22((ushort)uStack_e,uStack_12._2_2_) * 2;
                  uStack_12._2_2_ = (ushort)iVar22 | uVar8 >> 0xf;
                  uStack_e._0_2_ = (ushort)((uint)iVar22 >> 0x10);
                  iVar22 = CONCAT22(uStack_a,uStack_e._2_2_) * 2;
                  uStack_e._2_2_ = (ushort)iVar22 | uVar12 >> 0xf;
                  uVar20 = uVar20 - 1;
                  uStack_a = (ushort)((uint)iVar22 >> 0x10);
                } while (0 < (short)uVar20);
                if ((short)uVar20 < 1) goto LAB_0083e713;
              }
              if ((0x8000 < CONCAT11(uStack_13,local_14)) ||
                 (uVar11 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e),
                 uVar23 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12),
                 (CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)) {
                if (CONCAT22(uStack_12._2_2_,(ushort)uStack_12) == -1) {
                  uStack_12._0_2_ = 0;
                  uStack_12._2_2_ = 0;
                  uVar23 = 0;
                  if (CONCAT22(uStack_e._2_2_,(ushort)uStack_e) == -1) {
                    uStack_e._0_2_ = 0;
                    uStack_e._2_2_ = 0;
                    if (uStack_a == 0xffff) {
                      uStack_a = 0x8000;
                      uVar20 = uVar20 + 1;
                      uVar11 = 0;
                      uVar23 = 0;
                    }
                    else {
                      uStack_a = uStack_a + 1;
                      uVar11 = 0;
                      uVar23 = 0;
                    }
                  }
                  else {
                    uVar11 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e) + 1;
                    uStack_e._0_2_ = (ushort)uVar11;
                    uStack_e._2_2_ = (ushort)(uVar11 >> 0x10);
                  }
                }
                else {
                  uVar23 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12) + 1;
                  uStack_12._0_2_ = (ushort)uVar23;
                  uStack_12._2_2_ = (ushort)(uVar23 >> 0x10);
                  uVar11 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
                }
              }
              if (uVar20 < 0x7fff) {
                bStack_19 = (byte)(uVar20 >> 8) | (byte)(uVar19 >> 8);
                local_24 = uVar23;
                uStack_20 = uVar11;
                uStack_1c = uStack_a;
                local_1a = (undefined1)uVar20;
                uVar6 = uVar23;
                uVar16 = uVar11;
              }
              else {
                uStack_20._0_2_ = 0;
                uStack_20._2_2_ = 0;
                local_24._0_2_ = 0;
                local_24._2_2_ = 0;
                iVar22 = ((uVar19 == 0) - 1 & 0x80000000) + 0x7fff8000;
                uStack_1c = (ushort)iVar22;
                local_1a = (undefined1)((uint)iVar22 >> 0x10);
                bStack_19 = (byte)((uint)iVar22 >> 0x18);
                uVar6 = 0;
                uVar16 = 0;
              }
              goto joined_r0x0083e560;
            }
          }
          uStack_1c = 0;
          local_1a = 0;
          bStack_19 = 0;
        }
        else {
          iVar22 = ((uVar19 == 0) - 1 & 0x80000000) + 0x7fff8000;
          uStack_1c = (ushort)iVar22;
          local_1a = (undefined1)((uint)iVar22 >> 0x10);
          bStack_19 = (byte)((uint)iVar22 >> 0x18);
        }
        uStack_20._0_2_ = 0;
        uStack_20._2_2_ = 0;
        local_24._0_2_ = 0;
        local_24._2_2_ = 0;
        uVar23 = 0;
        uVar11 = 0;
        uVar6 = 0;
        uVar16 = 0;
      }
      goto joined_r0x0083e560;
    }
  }
  uVar13 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
  uStack_12 = uVar23;
  uVar9 = uVar11;
  if (0x3ffe < (ushort)(uVar13 >> 0x10)) {
    local_50 = local_50 + 1;
    local_54 = 0;
    local_14 = 0;
    uStack_13 = 0;
    uStack_12._0_2_ = 0;
    uStack_12._2_2_ = 0;
    uStack_12 = 0;
    uStack_e._0_2_ = 0;
    uStack_e._2_2_ = 0;
    uVar9 = 0;
    uStack_a = 0;
    uVar11 = uVar13 >> 0x10 & 0x7fff;
    iVar22 = uVar11 + 0x3ffb;
    if (((ushort)uVar11 < 0x7fff) && ((ushort)iVar22 < 0xbffe)) {
      if (0x3fbf < (ushort)iVar22) {
        if (((((ushort)uVar11 == 0) &&
             (iVar22 = uVar11 + 0x3ffc,
             (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) & 0x7fffffff) == 0)) && (uVar16 == 0)
            ) && (uVar6 == 0)) {
          local_1a = 0;
          bStack_19 = 0;
          goto LAB_0083eaa7;
        }
        local_5c = 0;
        psVar21 = (short *)((int)&uStack_12 + 2);
        local_44 = 5;
        do {
          local_58 = local_44;
          if (0 < local_44) {
            local_4c = &local_2c;
            puVar10 = (ushort *)((int)&local_24 + local_5c * 2);
            do {
              bVar4 = false;
              uVar11 = *(uint *)(psVar21 + -2) + (uint)*local_4c * (uint)*puVar10;
              if ((uVar11 < *(uint *)(psVar21 + -2)) || (uVar11 < (uint)*local_4c * (uint)*puVar10))
              {
                bVar4 = true;
              }
              *(uint *)(psVar21 + -2) = uVar11;
              if (bVar4) {
                *psVar21 = *psVar21 + 1;
              }
              local_4c = local_4c + -1;
              puVar10 = puVar10 + 1;
              local_58 = local_58 + -1;
            } while (0 < local_58);
          }
          psVar21 = psVar21 + 1;
          local_5c = local_5c + 1;
          local_44 = local_44 + -1;
        } while (0 < local_44);
        iVar22 = iVar22 + 0xc002;
        if ((short)iVar22 < 1) {
LAB_0083e9a0:
          uVar20 = (ushort)(iVar22 + 0xffff);
          if ((short)uVar20 < 0) {
            uVar11 = -(iVar22 + 0xffff);
            uVar23 = uVar11 & 0xffff;
            uVar20 = uVar20 + (short)uVar11;
            do {
              if ((local_14 & 1) != 0) {
                local_54 = local_54 + 1;
              }
              iVar3 = CONCAT22(uStack_a,uStack_e._2_2_);
              uVar11 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
              iVar22 = CONCAT22((ushort)uStack_e,uStack_12._2_2_);
              uStack_e._2_2_ = (ushort)(CONCAT22(uStack_a,uStack_e._2_2_) >> 1);
              uStack_a = uStack_a >> 1;
              uStack_e._0_2_ = (ushort)uStack_e >> 1 | (ushort)((uint)(iVar3 << 0x1f) >> 0x10);
              uVar6 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) >> 1;
              uStack_12._0_2_ = (ushort)uStack_12 >> 1 | (ushort)((uint)(iVar22 << 0x1f) >> 0x10);
              uVar23 = uVar23 - 1;
              uStack_12._2_2_ = (ushort)(uVar11 >> 1);
              local_14 = (byte)uVar6;
              uStack_13 = (undefined1)(uVar6 >> 8);
            } while (uVar23 != 0);
            if (local_54 != 0) {
              local_14 = local_14 | 1;
            }
          }
        }
        else {
          do {
            uVar8 = (ushort)uStack_e;
            uVar20 = (ushort)uStack_12;
            if ((short)uStack_a < 0) break;
            iVar3 = CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) << 1;
            local_14 = (byte)iVar3;
            uStack_13 = (undefined1)((uint)iVar3 >> 8);
            uStack_12._0_2_ = (ushort)((uint)iVar3 >> 0x10);
            iVar3 = CONCAT22((ushort)uStack_e,uStack_12._2_2_) * 2;
            uStack_12._2_2_ = (ushort)iVar3 | uVar20 >> 0xf;
            uStack_e._0_2_ = (ushort)((uint)iVar3 >> 0x10);
            iVar3 = CONCAT22(uStack_a,uStack_e._2_2_) * 2;
            uStack_e._2_2_ = (ushort)iVar3 | uVar8 >> 0xf;
            iVar22 = iVar22 + 0xffff;
            uStack_a = (ushort)((uint)iVar3 >> 0x10);
          } while (0 < (short)iVar22);
          uVar20 = (ushort)iVar22;
          if ((short)uVar20 < 1) goto LAB_0083e9a0;
        }
        if ((0x8000 < CONCAT11(uStack_13,local_14)) ||
           (uVar9 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e),
           uStack_12 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12),
           (CONCAT22((ushort)uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)) {
          if (CONCAT22(uStack_12._2_2_,(ushort)uStack_12) == -1) {
            uStack_12 = 0;
            if (CONCAT22(uStack_e._2_2_,(ushort)uStack_e) == -1) {
              if (uStack_a == 0xffff) {
                uStack_a = 0x8000;
                uVar20 = uVar20 + 1;
                uVar9 = 0;
                uStack_12 = 0;
              }
              else {
                uStack_a = uStack_a + 1;
                uVar9 = 0;
                uStack_12 = 0;
              }
            }
            else {
              uVar9 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e) + 1;
            }
          }
          else {
            uStack_12 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12) + 1;
            uVar9 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
          }
        }
        if (uVar20 < 0x7fff) {
          bStack_19 = (byte)(uVar20 >> 8) | bStack_19 & 0x80;
          uStack_1c = uStack_a;
          local_1a = (undefined1)uVar20;
          uVar6 = uStack_12;
          uVar16 = uVar9;
        }
        else {
          iVar22 = (((bStack_19 & 0x80) == 0) - 1 & 0x80000000) + 0x7fff8000;
          uStack_1c = (ushort)iVar22;
          local_1a = (undefined1)((uint)iVar22 >> 0x10);
          bStack_19 = (byte)((uint)iVar22 >> 0x18);
          uVar6 = 0;
          uVar16 = 0;
        }
        goto LAB_0083eaa7;
      }
      iVar22 = 0;
    }
    else {
      iVar22 = (((bStack_19 & 0x80) == 0) - 1 & 0x80000000) + 0x7fff8000;
    }
    uStack_1c = (ushort)iVar22;
    local_1a = (undefined1)((uint)iVar22 >> 0x10);
    bStack_19 = (byte)((uint)iVar22 >> 0x18);
    uStack_12 = 0;
    uVar9 = 0;
    uVar6 = 0;
    uVar16 = 0;
  }
LAB_0083eaa7:
  *param_6 = local_50;
  if (((param_5 & 1) == 0) || (param_4 = param_4 + local_50, 0 < param_4)) {
    if (0x15 < param_4) {
      param_4 = 0x15;
    }
    iVar22 = (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) >> 0x10) - 0x3ffe;
    local_1a = 0;
    bStack_19 = 0;
    local_48 = 8;
    uVar11 = uVar6;
    uVar23 = uVar16;
    do {
      uVar6 = uVar11 << 1;
      uVar16 = uVar23 * 2 | uVar11 >> 0x1f;
      iVar3 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) * 2;
      uStack_1c = (ushort)iVar3 | (ushort)(uVar23 >> 0x1f);
      local_48 = local_48 + -1;
      uStack_20._0_2_ = (undefined2)uVar16;
      uStack_20._2_2_ = (ushort)(uVar23 * 2 >> 0x10);
      local_1a = (undefined1)((uint)iVar3 >> 0x10);
      bStack_19 = (byte)((uint)iVar3 >> 0x18);
      uVar11 = uVar6;
      uVar23 = uVar16;
    } while (local_48 != 0);
    if ((iVar22 < 0) && (uVar23 = -iVar22 & 0xff, uVar23 != 0)) {
      do {
        iVar22 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
        uVar6 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) >> 1;
        uStack_1c = (ushort)uVar6;
        local_1a = (undefined1)(uVar6 >> 0x10);
        bStack_19 = bStack_19 >> 1;
        uVar13 = CONCAT22(uStack_20._2_2_,(undefined2)uStack_20) >> 1;
        uVar16 = uVar13 | iVar22 << 0x1f;
        uVar6 = uVar11 >> 1 | CONCAT22(uStack_20._2_2_,(undefined2)uStack_20) << 0x1f;
        uVar23 = uVar23 - 1;
        uStack_20._0_2_ = (undefined2)uVar13;
        uStack_20._2_2_ = (ushort)(uVar16 >> 0x10);
        local_24._0_2_ = (ushort)(uVar11 >> 1);
        local_24._2_2_ = (ushort)(uVar6 >> 0x10);
        uVar11 = CONCAT22(local_24._2_2_,(ushort)local_24);
      } while (0 < (int)uVar23);
    }
    psVar21 = param_6 + 2;
    psVar17 = psVar21;
    for (param_4 = param_4 + 1; 0 < param_4; param_4 = param_4 + -1) {
      uStack_20._2_2_ = (ushort)(uVar16 >> 0x10);
      uStack_20._0_2_ = (undefined2)uVar16;
      local_24._2_2_ = (ushort)(uVar6 >> 0x10);
      local_24._0_2_ = (ushort)uVar6;
      iVar1 = CONCAT22((undefined2)uStack_20,local_24._2_2_);
      local_38 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
      uVar23 = (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) * 2 |
               (uint)(uStack_20._2_2_ >> 0xf)) * 2 | (uVar16 & 0x7fffffff) >> 0x1e;
      uVar13 = (uVar16 * 2 | (uint)(local_24._2_2_ >> 0xf)) * 2 | (uVar6 & 0x7fffffff) >> 0x1e;
      uVar11 = uVar6 * 5;
      if ((uVar11 < uVar6 * 4) || (uVar15 = uVar13, uVar11 < uVar6)) {
        uVar15 = uVar13 + 1;
        bVar4 = false;
        if ((uVar15 < uVar13) || (uVar15 == 0)) {
          bVar4 = true;
        }
        if (bVar4) {
          uVar23 = uVar23 + 1;
        }
      }
      uVar13 = uVar16 + uVar15;
      if ((uVar13 < uVar15) || (uVar13 < uVar16)) {
        uVar23 = uVar23 + 1;
      }
      iVar22 = (uVar23 + local_38) * 2;
      uStack_1c = (ushort)iVar22 | (ushort)(uVar13 >> 0x1f);
      uVar6 = uVar6 * 10;
      local_1a = (undefined1)((uint)iVar22 >> 0x10);
      uVar16 = uVar13 * 2 | uVar11 >> 0x1f;
      *(char *)psVar17 = (char)((uint)iVar22 >> 0x18) + '0';
      psVar17 = (short *)((int)psVar17 + 1);
      bStack_19 = 0;
      local_40 = (ushort)local_24;
      uStack_3a = uStack_20._2_2_;
    }
    psVar18 = psVar17 + -1;
    if (*(char *)((int)psVar17 + -1) < '5') {
      for (; (psVar21 <= psVar18 && ((char)*psVar18 == '0')); psVar18 = (short *)((int)psVar18 + -1)
          ) {
      }
      if (psVar18 < psVar21) {
        *param_6 = 0;
        *(undefined1 *)((int)param_6 + 3) = 1;
        *(byte *)(param_6 + 1) = ((uVar7 != 0x8000) - 1U & 0xd) + 0x20;
        *(char *)psVar21 = '0';
        *(undefined1 *)((int)param_6 + 5) = 0;
        goto LAB_0083ec6f;
      }
    }
    else {
      for (; (psVar21 <= psVar18 && ((char)*psVar18 == '9')); psVar18 = (short *)((int)psVar18 + -1)
          ) {
        *(char *)psVar18 = '0';
      }
      if (psVar18 < psVar21) {
        psVar18 = (short *)((int)psVar18 + 1);
        *param_6 = *param_6 + 1;
      }
      *(char *)psVar18 = (char)*psVar18 + '\x01';
    }
    cVar14 = ((char)psVar18 - (char)param_6) + -3;
    *(char *)((int)param_6 + 3) = cVar14;
    *(undefined1 *)(cVar14 + 4 + (int)param_6) = 0;
  }
  else {
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(byte *)(param_6 + 1) = ((uVar7 != 0x8000) - 1U & 0xd) + 0x20;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
  }
LAB_0083ec6f:
  uStack_3e = iVar1;
  local_24 = uVar6;
  uStack_20 = uVar16;
  uStack_e = uVar9;
  FUN_00827616(uVar25);
  return;
}



/* ===== 83ecbb  __hw_cw  size=142 ===== */

/* Library Function - Single Match
    __hw_cw
   
   Library: Visual Studio 2008 Release */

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



/* ===== 83ed49  ___hw_cw_sse2  size=160 ===== */

/* Library Function - Single Match
    ___hw_cw_sse2
   
   Library: Visual Studio 2008 Release */

uint __fastcall ___hw_cw_sse2(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  if ((param_2 & 0x10) != 0) {
    uVar1 = 0x80;
  }
  if ((param_2 & 8) != 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_2 & 4) != 0) {
    uVar1 = uVar1 | 0x400;
  }
  if ((param_2 & 2) != 0) {
    uVar1 = uVar1 | 0x800;
  }
  if ((param_2 & 1) != 0) {
    uVar1 = uVar1 | 0x1000;
  }
  if ((param_2 & 0x80000) != 0) {
    uVar1 = uVar1 | 0x100;
  }
  uVar2 = param_2 & 0x300;
  if (uVar2 != 0) {
    if (uVar2 == 0x100) {
      uVar1 = uVar1 | 0x2000;
    }
    else if (uVar2 == 0x200) {
      uVar1 = uVar1 | 0x4000;
    }
    else if (uVar2 == 0x300) {
      uVar1 = uVar1 | 0x6000;
    }
  }
  param_2 = param_2 & 0x3000000;
  if (param_2 == 0x1000000) {
    uVar1 = uVar1 | 0x8040;
  }
  else {
    if (param_2 == 0x2000000) {
      return uVar1 | 0x40;
    }
    if (param_2 == 0x3000000) {
      return uVar1 | 0x8000;
    }
  }
  return uVar1;
}



/* ===== 83ede9  __control87  size=783 ===== */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 2008 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort in_FPUControlWord;
  
  uVar5 = 0;
  if ((in_FPUControlWord & 1) != 0) {
    uVar5 = 0x10;
  }
  if ((in_FPUControlWord & 4) != 0) {
    uVar5 = uVar5 | 8;
  }
  if ((in_FPUControlWord & 8) != 0) {
    uVar5 = uVar5 | 4;
  }
  if ((in_FPUControlWord & 0x10) != 0) {
    uVar5 = uVar5 | 2;
  }
  if ((in_FPUControlWord & 0x20) != 0) {
    uVar5 = uVar5 | 1;
  }
  if ((in_FPUControlWord & 2) != 0) {
    uVar5 = uVar5 | 0x80000;
  }
  uVar1 = in_FPUControlWord & 0xc00;
  if ((in_FPUControlWord & 0xc00) != 0) {
    if (uVar1 == 0x400) {
      uVar5 = uVar5 | 0x100;
    }
    else if (uVar1 == 0x800) {
      uVar5 = uVar5 | 0x200;
    }
    else if (uVar1 == 0xc00) {
      uVar5 = uVar5 | 0x300;
    }
  }
  if ((in_FPUControlWord & 0x300) == 0) {
    uVar5 = uVar5 | 0x20000;
  }
  else if ((in_FPUControlWord & 0x300) == 0x200) {
    uVar5 = uVar5 | 0x10000;
  }
  if ((in_FPUControlWord & 0x1000) != 0) {
    uVar5 = uVar5 | 0x40000;
  }
  uVar2 = ~_Mask & uVar5 | _NewValue & _Mask;
  if (uVar2 != uVar5) {
    uVar5 = __hw_cw();
    uVar2 = 0;
    if ((uVar5 & 1) != 0) {
      uVar2 = 0x10;
    }
    if ((uVar5 & 4) != 0) {
      uVar2 = uVar2 | 8;
    }
    if ((uVar5 & 8) != 0) {
      uVar2 = uVar2 | 4;
    }
    if ((uVar5 & 0x10) != 0) {
      uVar2 = uVar2 | 2;
    }
    if ((uVar5 & 0x20) != 0) {
      uVar2 = uVar2 | 1;
    }
    if ((uVar5 & 2) != 0) {
      uVar2 = uVar2 | 0x80000;
    }
    uVar3 = uVar5 & 0xc00;
    if (uVar3 != 0) {
      if (uVar3 == 0x400) {
        uVar2 = uVar2 | 0x100;
      }
      else if (uVar3 == 0x800) {
        uVar2 = uVar2 | 0x200;
      }
      else if (uVar3 == 0xc00) {
        uVar2 = uVar2 | 0x300;
      }
    }
    if ((uVar5 & 0x300) == 0) {
      uVar2 = uVar2 | 0x20000;
    }
    else if ((uVar5 & 0x300) == 0x200) {
      uVar2 = uVar2 | 0x10000;
    }
    if ((uVar5 & 0x1000) != 0) {
      uVar2 = uVar2 | 0x40000;
    }
  }
  uVar5 = 0;
  if (DAT_00351c20 != 0) {
    if ((char)MXCSR < '\0') {
      uVar5 = 0x10;
    }
    if ((MXCSR & 0x200) != 0) {
      uVar5 = uVar5 | 8;
    }
    if ((MXCSR & 0x400) != 0) {
      uVar5 = uVar5 | 4;
    }
    if ((MXCSR & 0x800) != 0) {
      uVar5 = uVar5 | 2;
    }
    if ((MXCSR & 0x1000) != 0) {
      uVar5 = uVar5 | 1;
    }
    if ((MXCSR & 0x100) != 0) {
      uVar5 = uVar5 | 0x80000;
    }
    uVar3 = MXCSR & 0x6000;
    if (uVar3 != 0) {
      if (uVar3 == 0x2000) {
        uVar5 = uVar5 | 0x100;
      }
      else if (uVar3 == 0x4000) {
        uVar5 = uVar5 | 0x200;
      }
      else if (uVar3 == 0x6000) {
        uVar5 = uVar5 | 0x300;
      }
    }
    uVar3 = MXCSR & 0x8040;
    if (uVar3 == 0x40) {
      uVar5 = uVar5 | 0x2000000;
    }
    else if (uVar3 == 0x8000) {
      uVar5 = uVar5 | 0x3000000;
    }
    else if (uVar3 == 0x8040) {
      uVar5 = uVar5 | 0x1000000;
    }
    if ((~(_Mask & 0x308031f) & uVar5 | _Mask & 0x308031f & _NewValue) != uVar5) {
      uVar4 = ___hw_cw_sse2();
      ___set_fpsr_sse2(uVar4);
      uVar5 = 0;
      if ((char)MXCSR < '\0') {
        uVar5 = 0x10;
      }
      if ((MXCSR & 0x200) != 0) {
        uVar5 = uVar5 | 8;
      }
      if ((MXCSR & 0x400) != 0) {
        uVar5 = uVar5 | 4;
      }
      if ((MXCSR & 0x800) != 0) {
        uVar5 = uVar5 | 2;
      }
      if ((MXCSR & 0x1000) != 0) {
        uVar5 = uVar5 | 1;
      }
      if ((MXCSR & 0x100) != 0) {
        uVar5 = uVar5 | 0x80000;
      }
      uVar3 = MXCSR & 0x6000;
      if (uVar3 != 0) {
        if (uVar3 == 0x2000) {
          uVar5 = uVar5 | 0x100;
        }
        else if (uVar3 == 0x4000) {
          uVar5 = uVar5 | 0x200;
        }
        else if (uVar3 == 0x6000) {
          uVar5 = uVar5 | 0x300;
        }
      }
      uVar3 = MXCSR & 0x8040;
      if (uVar3 == 0x40) {
        uVar5 = uVar5 | 0x2000000;
      }
      else if (uVar3 == 0x8000) {
        uVar5 = uVar5 | 0x3000000;
      }
      else if (uVar3 == 0x8040) {
        uVar5 = uVar5 | 0x1000000;
      }
    }
    uVar3 = uVar5 ^ uVar2;
    uVar2 = uVar5 | uVar2;
    if ((uVar3 & 0x8031f) != 0) {
      uVar2 = uVar2 | 0x80000000;
    }
  }
  return uVar2;
}



/* ===== 83f0f8  __toupper_l  size=278 ===== */

/* Library Function - Single Match
    __toupper_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __toupper_l(int _C,_locale_t _Locale)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  CHAR CVar5;
  localeinfo_struct local_1c;
  int local_14;
  char local_10;
  byte local_c;
  undefined1 local_b;
  CHAR local_8;
  CHAR local_7;
  undefined1 local_6;
  
  iVar1 = _C;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_1c,_Locale);
  if ((uint)_C < 0x100) {
    if ((int)(local_1c.locinfo)->locale_name[3] < 2) {
      uVar2 = *(ushort *)(local_1c.locinfo[1].lc_category[0].locale + _C * 2) & 2;
    }
    else {
      uVar2 = __isctype_l(_C,2,&local_1c);
    }
    if (uVar2 == 0) {
LAB_0083f157:
      if (local_10 == '\0') {
        return iVar1;
      }
      *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
      return iVar1;
    }
    uVar2 = (uint)*(byte *)((int)local_1c.locinfo[1].lc_category[0].refcount + _C);
  }
  else {
    CVar5 = (CHAR)_C;
    if (((int)(local_1c.locinfo)->locale_name[3] < 2) ||
       (iVar3 = __isleadbyte_l(_C >> 8 & 0xff,&local_1c), iVar3 == 0)) {
      puVar4 = (undefined4 *)FUN_0082bcf7();
      *puVar4 = 0x2a;
      local_7 = '\0';
      iVar3 = 1;
      local_8 = CVar5;
    }
    else {
      _C._0_1_ = (CHAR)((uint)_C >> 8);
      local_8 = (CHAR)_C;
      local_6 = 0;
      iVar3 = 2;
      local_7 = CVar5;
    }
    iVar3 = ___crtLCMapStringA(&local_1c,(local_1c.locinfo)->lc_category[0].wlocale,0x200,&local_8,
                               iVar3,(LPSTR)&local_c,3,(local_1c.locinfo)->lc_codepage,1);
    if (iVar3 == 0) goto LAB_0083f157;
    uVar2 = (uint)local_c;
    if (iVar3 != 1) {
      uVar2 = (uint)CONCAT11(local_c,local_b);
    }
  }
  if (local_10 != '\0') {
    *(uint *)(local_14 + 0x70) = *(uint *)(local_14 + 0x70) & 0xfffffffd;
  }
  return uVar2;
}



/* ===== 83f20e  _toupper  size=44 ===== */

/* Library Function - Single Match
    _toupper
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl _toupper(int _C)

{
  if (DAT_00348f0c == 0) {
    if (_C - 0x61U < 0x1a) {
      return _C + -0x20;
    }
  }
  else {
    _C = __toupper_l(_C,(_locale_t)0x0);
  }
  return _C;
}



/* ===== 83f240  ___ascii_strnicmp  size=97 ===== */

/* Library Function - Single Match
    ___ascii_strnicmp
   
   Library: Visual Studio 2008 Release */

int __cdecl ___ascii_strnicmp(char *_Str1,char *_Str2,size_t _MaxCount)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  if (_MaxCount != 0) {
    do {
      bVar2 = *_Str1;
      cVar1 = *_Str2;
      uVar3 = CONCAT11(bVar2,cVar1);
      if (bVar2 == 0) break;
      uVar3 = CONCAT11(bVar2,cVar1);
      uVar4 = (uint)uVar3;
      if (cVar1 == '\0') break;
      _Str1 = _Str1 + 1;
      _Str2 = _Str2 + 1;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar4 = (uint)CONCAT11(bVar2 + 0x20,cVar1);
      }
      uVar3 = (ushort)uVar4;
      bVar2 = (byte)uVar4;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        uVar3 = (ushort)CONCAT31((int3)(uVar4 >> 8),bVar2 + 0x20);
      }
      bVar2 = (byte)(uVar3 >> 8);
      bVar6 = bVar2 < (byte)uVar3;
      if (bVar2 != (byte)uVar3) goto LAB_0083f291;
      _MaxCount = _MaxCount - 1;
    } while (_MaxCount != 0);
    iVar5 = 0;
    bVar2 = (byte)(uVar3 >> 8);
    bVar6 = bVar2 < (byte)uVar3;
    if (bVar2 != (byte)uVar3) {
LAB_0083f291:
      iVar5 = -1;
      if (!bVar6) {
        iVar5 = 1;
      }
    }
  }
  return iVar5;
}



/* ===== 83f2a1  strncnt  size=30 ===== */

/* Library Function - Single Match
    int __cdecl strncnt(char const *,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl strncnt(char *param_1,int param_2)

{
  char *in_EAX;
  char *pcVar1;
  
  pcVar1 = param_1;
  for (; (pcVar1 != (char *)0x0 && (*in_EAX != '\0')); in_EAX = in_EAX + 1) {
    pcVar1 = pcVar1 + -1;
  }
  return (int)(param_1 + (-1 - (int)(pcVar1 + -1)));
}



/* ===== 83f2bf  FUN_0083f2bf  size=880 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void __fastcall
FUN_0083f2bf(int *param_1,byte *param_2,byte *param_3,byte *param_4,char *param_5,byte *param_6,
            char *param_7,byte *param_8)

{
  uint _Size;
  code *pcVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte **ppbVar7;
  byte *pbVar8;
  int unaff_EDI;
  byte *pbVar9;
  byte *pbStack_64;
  char *pcStack_60;
  byte *pbStack_5c;
  byte *pbStack_54;
  byte *pbStack_50;
  byte *pbStack_4c;
  char *pcStack_48;
  byte *pbStack_44;
  byte *local_28;
  byte *local_24;
  byte *local_20;
  uint local_1c;
  byte local_16 [14];
  uint local_8;
  
  pbVar3 = param_6;
  local_8 = DAT_003115e0 ^ (uint)&stack0xfffffffc;
  local_20 = param_6;
  if (DAT_00349088 == 0) {
    pbStack_44 = &DAT_002fdb10;
    pcStack_48 = (char *)0x1;
    pbStack_4c = &DAT_002fdb10;
    pbStack_50 = (byte *)0x0;
    pbStack_54 = (byte *)0x0;
    iVar2 = func_0x00d14182();
    if (iVar2 == 0) {
      iVar2 = (*DAT_002f9428)();
      if (iVar2 == 0x78) {
        DAT_00349088 = 2;
      }
    }
    else {
      DAT_00349088 = 1;
    }
  }
  if ((int)param_5 < 1) {
    if ((int)param_5 < -1) goto LAB_0083f61d;
  }
  else {
    pbStack_44 = (byte *)0x83f332;
    param_5 = (char *)strncnt(param_5,unaff_EDI);
  }
  if ((int)param_7 < 1) {
    if ((int)param_7 < -1) goto LAB_0083f61d;
  }
  else {
    pbStack_44 = (byte *)0x83f346;
    param_7 = (char *)strncnt(param_7,unaff_EDI);
  }
  if ((DAT_00349088 == 2) || (DAT_00349088 == 0)) {
    pbVar9 = (byte *)0x0;
    pbVar4 = (byte *)0x0;
    if (param_3 == (byte *)0x0) {
      param_3 = *(byte **)(*param_1 + 0x14);
    }
    if (param_8 == (byte *)0x0) {
      param_8 = *(byte **)(*param_1 + 4);
    }
    pbStack_44 = (byte *)0x83f58e;
    pbVar8 = (byte *)FUN_00839e60();
    if (pbVar8 == (byte *)0xffffffff) goto LAB_0083f61d;
    local_28 = param_2;
    if (pbVar8 != param_8) {
      pbStack_44 = (byte *)0x0;
      pcStack_48 = (char *)&param_5;
      pbStack_54 = param_8;
      pbStack_50 = pbVar8;
      pbStack_4c = param_2;
      pbVar4 = (byte *)FUN_00839ea9();
      if (pbVar4 == (byte *)0x0) goto LAB_0083f61d;
      pbStack_44 = (byte *)0x0;
      pcStack_48 = (char *)&param_7;
      pbStack_4c = pbVar3;
      pbStack_54 = param_8;
      pbStack_50 = pbVar8;
      pbVar9 = (byte *)FUN_00839ea9();
      local_28 = pbVar4;
      local_20 = pbVar9;
      if (pbVar9 == (byte *)0x0) {
        pbStack_44 = (byte *)0x83f5e3;
        FUN_00827a9d();
        goto LAB_0083f61d;
      }
    }
    pbStack_44 = local_20;
    pcStack_48 = param_5;
    pbStack_4c = local_28;
    pbStack_50 = param_4;
    pbStack_54 = param_3;
    func_0x00cc11c8();
    if (pbVar4 != (byte *)0x0) {
      pbStack_5c = (byte *)0x83f613;
      FUN_00827a9d();
      pcStack_60 = (char *)0x83f619;
      pbStack_5c = pbVar9;
      FUN_00827a9d();
    }
    goto LAB_0083f61d;
  }
  if (DAT_00349088 != 1) goto LAB_0083f61d;
  if (param_8 == (byte *)0x0) {
    param_8 = *(byte **)(*param_1 + 4);
  }
  if ((param_5 == (char *)0x0) || (param_7 == (char *)0x0)) {
    if ((param_5 == param_7) || ((1 < (int)param_7 || (1 < (int)param_5)))) goto LAB_0083f61d;
    pbStack_44 = param_8;
    pcStack_48 = (char *)0x83f3c5;
    iVar2 = func_0x00cf48c0();
    if (iVar2 == 0) goto LAB_0083f61d;
    if (0 < (int)param_5) {
      if (1 < local_1c) {
        pbVar3 = local_16;
        while (((local_16[0] != 0 && (pbVar3[1] != 0)) &&
               ((*param_2 < *pbVar3 || (pbVar3[1] < *param_2))))) {
          pbVar3 = pbVar3 + 2;
          local_16[0] = *pbVar3;
        }
      }
      goto LAB_0083f61d;
    }
    if (0 < (int)param_7) {
      if ((1 < local_1c) && (pbVar4 = local_16, local_16[0] != 0)) {
        while (pbVar4[1] != 0) {
          if (((*pbVar4 <= *pbVar3) && (*pbVar3 <= pbVar4[1])) ||
             (pbVar4 = pbVar4 + 2, *pbVar4 == 0)) break;
        }
      }
      goto LAB_0083f61d;
    }
  }
  pcVar1 = DAT_002f9418;
  pbStack_44 = (byte *)0x0;
  pcStack_48 = param_5;
  pbStack_50 = (byte *)0x9;
  pbStack_54 = param_8;
  pbStack_4c = param_2;
  uVar5 = (*DAT_002f9418)();
  if (uVar5 == 0) goto LAB_0083f61d;
  if (((int)uVar5 < 1) || (0xffffffe0 / uVar5 < 2)) {
    local_24 = (byte *)0x0;
  }
  else {
    uVar6 = uVar5 * 2 + 8;
    if (uVar6 < 0x401) {
      ppbVar7 = &pbStack_54;
      local_24 = (byte *)&pbStack_54;
      if (&stack0x00000000 != (undefined1 *)0x54) {
        pbStack_54 = (byte *)0xcccc;
LAB_0083f496:
        local_24 = (byte *)(ppbVar7 + 2);
      }
    }
    else {
      pbStack_5c = (byte *)0x83f48b;
      ppbVar7 = _malloc(uVar6);
      local_24 = (byte *)0x0;
      if (ppbVar7 != (byte **)0x0) {
        *ppbVar7 = (byte *)0xdddd;
        goto LAB_0083f496;
      }
    }
  }
  if (local_24 == (byte *)0x0) goto LAB_0083f61d;
  pbStack_5c = local_24;
  pcStack_60 = param_5;
  pbStack_64 = param_2;
  iVar2 = (*pcVar1)();
  if ((iVar2 != 0) && (uVar6 = (*pcVar1)(param_8,9,pbVar3,param_7,0,0), uVar6 != 0)) {
    if (((int)uVar6 < 1) || (0xffffffe0 / uVar6 < 2)) {
      ppbVar7 = (byte **)0x0;
    }
    else {
      _Size = uVar6 * 2 + 8;
      if (_Size < 0x401) {
        if (&stack0x00000000 == (undefined1 *)0x6c) goto LAB_0083f557;
        ppbVar7 = &pbStack_64;
      }
      else {
        ppbVar7 = _malloc(_Size);
        if (ppbVar7 != (byte **)0x0) {
          *ppbVar7 = (byte *)0xdddd;
          ppbVar7 = ppbVar7 + 2;
        }
      }
    }
    if (ppbVar7 != (byte **)0x0) {
      iVar2 = (*pcVar1)(param_8,1,pbVar3,param_7,ppbVar7,uVar6);
      if (iVar2 != 0) {
        func_0x00cd09c2(param_3,param_4,local_24,uVar5,ppbVar7,uVar6);
      }
      __freea(ppbVar7);
    }
  }
LAB_0083f557:
  __freea(local_24);
LAB_0083f61d:
  FUN_00827616();
  return;
}



/* ===== 83f62f  ___crtCompareStringA  size=66 ===== */

/* Library Function - Single Match
    ___crtCompareStringA
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

int __cdecl
___crtCompareStringA
          (_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwCmpFlags,LPCSTR _LpString1,
          int _CchCount1,LPCSTR _LpString2,int _CchCount2,int _Code_page)

{
  int iVar1;
  _LocaleUpdate local_14 [8];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,_Plocinfo);
  iVar1 = FUN_0083f2bf(_LocaleName,_DwCmpFlags,_CchCount1,_LpString2,_CchCount2,_Code_page);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



/* ===== 83f671  __strnicoll_l  size=250 ===== */

/* Library Function - Single Match
    __strnicoll_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __strnicoll_l(char *_Str1,char *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  LPCWSTR _LocaleName;
  undefined4 *puVar1;
  int iVar2;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if (_MaxCount == 0) {
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    return 0;
  }
  if ((_Str1 == (char *)0x0) || (_Str2 == (char *)0x0)) {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    return 0x7fffffff;
  }
  if (_MaxCount < 0x80000000) {
    _LocaleName = (LPCWSTR)(local_14.locinfo)->lc_category[0].locale;
    if (_LocaleName == (LPCWSTR)0x0) {
      iVar2 = __strnicmp_l(_Str1,_Str2,_MaxCount,&local_14);
    }
    else {
      iVar2 = ___crtCompareStringA
                        (&local_14,_LocaleName,0x1001,_Str1,_MaxCount,_Str2,_MaxCount,
                         (local_14.locinfo)->lc_collate_cp);
      if (iVar2 == 0) {
        puVar1 = (undefined4 *)FUN_0082bcf7();
        *puVar1 = 0x16;
        goto LAB_0083f748;
      }
      iVar2 = iVar2 + -2;
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_0082bcf7();
    *puVar1 = 0x16;
    FUN_00827c62(0,0,0,0,0);
LAB_0083f748:
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    iVar2 = 0x7fffffff;
  }
  return iVar2;
}



/* ===== 83f76b  findenv  size=82 ===== */

/* Library Function - Single Match
    _findenv
   
   Library: Visual Studio 2008 Release */

int __cdecl findenv(uchar *param_1)

{
  int iVar1;
  int *piVar2;
  size_t unaff_EDI;
  
  piVar2 = DAT_003484f4;
  while( true ) {
    if ((uchar *)*piVar2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_003484f4 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,(uchar *)*piVar2,unaff_EDI);
    if ((iVar1 == 0) &&
       ((*(char *)(unaff_EDI + *piVar2) == '=' || (*(char *)(unaff_EDI + *piVar2) == '\0')))) break;
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_003484f4 >> 2;
}



/* ===== 83f7bd  copy_environ  size=90 ===== */

/* Library Function - Single Match
    _copy_environ
   
   Library: Visual Studio 2008 Release */

undefined4 * __cdecl copy_environ(void)

{
  int iVar1;
  int *in_EAX;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  puVar2 = (undefined4 *)0x0;
  if (in_EAX != (int *)0x0) {
    iVar1 = *in_EAX;
    piVar4 = in_EAX;
    while (iVar1 != 0) {
      piVar4 = piVar4 + 1;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
      iVar1 = *piVar4;
    }
    puVar2 = (undefined4 *)FUN_0082e1ec((int)puVar2 + 1,4);
    puVar5 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      __amsg_exit(9);
    }
    for (; (char *)*in_EAX != (char *)0x0; in_EAX = in_EAX + 1) {
      pcVar3 = __strdup((char *)*in_EAX);
      *puVar5 = pcVar3;
      puVar5 = puVar5 + 1;
    }
    *puVar5 = 0;
  }
  return puVar2;
}



/* ===== 83f817  FUN_0083f817  size=587 ===== */

undefined4 FUN_0083f817(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uchar *_Str;
  undefined4 *puVar2;
  uchar *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  size_t sVar7;
  char *_Dst;
  errno_t eVar8;
  int *piVar9;
  bool bVar10;
  undefined4 uVar11;
  uchar *_Src;
  undefined4 local_10;
  
  local_10 = 0;
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    return 0xffffffff;
  }
  _Str = (uchar *)*param_1;
  if (((_Str == (uchar *)0x0) || (puVar3 = __mbschr(_Str,0x3d), puVar3 == (uchar *)0x0)) ||
     (_Str == puVar3)) {
LAB_0083f8a7:
    puVar2 = (undefined4 *)FUN_0082bcf7();
    *puVar2 = 0x16;
    return 0xffffffff;
  }
  bVar10 = puVar3[1] == '\0';
  if (DAT_003484f4 == DAT_003484f8) {
    DAT_003484f4 = (int *)copy_environ();
  }
  if (DAT_003484f4 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_003484fc == (undefined4 *)0x0)) {
      if (bVar10) {
        return 0;
      }
      DAT_003484f4 = (int *)FUN_0082e1a7(4);
      if (DAT_003484f4 == (int *)0x0) {
        return 0xffffffff;
      }
      *DAT_003484f4 = 0;
      if (DAT_003484fc == (undefined4 *)0x0) {
        DAT_003484fc = (undefined4 *)FUN_0082e1a7(4);
        if (DAT_003484fc == (undefined4 *)0x0) {
          return 0xffffffff;
        }
        *DAT_003484fc = 0;
      }
    }
    else {
      iVar4 = FUN_0083d180();
      if (iVar4 != 0) goto LAB_0083f8a7;
    }
  }
  piVar6 = DAT_003484f4;
  if (DAT_003484f4 == (int *)0x0) {
    return 0xffffffff;
  }
  uVar5 = findenv(_Str);
  if (((int)uVar5 < 0) || (*piVar6 == 0)) {
    if (bVar10) {
      FUN_00827a9d(_Str);
      *param_1 = 0;
      return 0;
    }
    if ((int)uVar5 < 0) {
      uVar5 = -uVar5;
    }
    uVar1 = uVar5 + 2;
    if ((int)uVar1 < (int)uVar5) {
      return 0xffffffff;
    }
    if (0x3ffffffe < uVar1) {
      return 0xffffffff;
    }
    piVar6 = (int *)FUN_0082e286(DAT_003484f4,4,uVar1);
    if (piVar6 == (int *)0x0) {
      return 0xffffffff;
    }
    piVar6[uVar5] = (int)_Str;
    (piVar6 + uVar5)[1] = 0;
    *param_1 = 0;
  }
  else {
    piVar9 = piVar6 + uVar5;
    FUN_00827a9d(*piVar9);
    if (!bVar10) {
      *piVar9 = (int)_Str;
      *param_1 = 0;
      goto LAB_0083f9b5;
    }
    while (*piVar9 != 0) {
      *piVar9 = piVar9[1];
      uVar5 = uVar5 + 1;
      piVar9 = piVar6 + uVar5;
    }
    if ((0x3ffffffe < uVar5) ||
       (piVar6 = (int *)FUN_0082e286(DAT_003484f4,uVar5,4), piVar6 == (int *)0x0))
    goto LAB_0083f9b5;
  }
  DAT_003484f4 = piVar6;
LAB_0083f9b5:
  if (param_2 != 0) {
    uVar11 = 1;
    sVar7 = _strlen((char *)_Str);
    _Dst = (char *)FUN_0082e1ec(sVar7 + 2,uVar11);
    if (_Dst != (char *)0x0) {
      _Src = _Str;
      sVar7 = _strlen((char *)_Str);
      eVar8 = _strcpy_s(_Dst,sVar7 + 2,(char *)_Src);
      if (eVar8 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
      puVar3[(int)_Dst - (int)_Str] = '\0';
      iVar4 = func_0x00d6c2de(_Dst,~-(uint)bVar10 & (uint)(puVar3 + ((int)_Dst - (int)_Str) + 1));
      if (iVar4 == 0) {
        local_10 = 0xffffffff;
        puVar2 = (undefined4 *)FUN_0082bcf7();
        *puVar2 = 0x2a;
      }
      FUN_00827a9d(_Dst);
    }
  }
  if (bVar10) {
    FUN_00827a9d(_Str);
    *param_1 = 0;
    return local_10;
  }
  return local_10;
}



/* ===== 83fa62  ___mtold12  size=462 ===== */

/* Library Function - Single Match
    ___mtold12
   
   Library: Visual Studio 2008 Release */

void ___mtold12(char *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  sVar6 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar2 = *param_3;
    uVar8 = param_3[1];
    uVar9 = *param_3;
    uVar1 = param_3[1];
    uVar10 = param_3[2];
    bVar4 = false;
    uVar7 = (param_3[2] * 2 | uVar8 >> 0x1f) * 2 | (uVar8 & 0x7fffffff) >> 0x1e;
    uVar3 = uVar2 * 4;
    uVar8 = (uVar8 * 2 | uVar2 >> 0x1f) * 2 | (uVar2 & 0x7fffffff) >> 0x1e;
    uVar2 = uVar3 + uVar9;
    *param_3 = uVar3;
    param_3[1] = uVar8;
    param_3[2] = uVar7;
    if ((uVar2 < uVar3) || (uVar2 < uVar9)) {
      bVar4 = true;
    }
    bVar5 = false;
    *param_3 = uVar2;
    if (bVar4) {
      uVar9 = uVar8 + 1;
      if ((uVar9 < uVar8) || (uVar9 == 0)) {
        bVar5 = true;
      }
      param_3[1] = uVar9;
      if (bVar5) {
        param_3[2] = uVar7 + 1;
      }
    }
    uVar9 = param_3[1] + uVar1;
    bVar4 = false;
    if ((uVar9 < param_3[1]) || (uVar9 < uVar1)) {
      bVar4 = true;
    }
    param_3[1] = uVar9;
    if (bVar4) {
      param_3[2] = param_3[2] + 1;
    }
    param_3[2] = param_3[2] + uVar10;
    bVar4 = false;
    uVar1 = uVar2 * 2;
    uVar10 = uVar9 * 2 | uVar2 >> 0x1f;
    uVar9 = param_3[2] * 2 | uVar9 >> 0x1f;
    *param_3 = uVar1;
    param_3[1] = uVar10;
    param_3[2] = uVar9;
    uVar2 = uVar1 + (int)*param_1;
    if ((uVar2 < uVar1) || (uVar2 < (uint)(int)*param_1)) {
      bVar4 = true;
    }
    *param_3 = uVar2;
    if (bVar4) {
      uVar2 = uVar10 + 1;
      bVar4 = false;
      if ((uVar2 < uVar10) || (uVar2 == 0)) {
        bVar4 = true;
      }
      param_3[1] = uVar2;
      if (bVar4) {
        param_3[2] = uVar9 + 1;
      }
    }
    param_1 = param_1 + 1;
  }
  while (param_3[2] == 0) {
    param_3[2] = param_3[1] >> 0x10;
    sVar6 = sVar6 + -0x10;
    param_3[1] = param_3[1] << 0x10 | *param_3 >> 0x10;
    *param_3 = *param_3 << 0x10;
  }
  uVar2 = param_3[2];
  while ((uVar2 & 0x8000) == 0) {
    uVar9 = *param_3;
    uVar1 = param_3[1];
    sVar6 = sVar6 + -1;
    *param_3 = uVar9 * 2;
    uVar2 = param_3[2] * 2;
    param_3[1] = uVar1 * 2 | uVar9 >> 0x1f;
    param_3[2] = uVar2 | uVar1 >> 0x1f;
  }
  *(short *)((int)param_3 + 10) = sVar6;
  FUN_00827616();
  return;
}



/* ===== 83fc30  ___set_fpsr_sse2  size=68 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___set_fpsr_sse2
   
   Library: Visual Studio 2008 Release */

void ___set_fpsr_sse2(uint param_1)

{
  if (DAT_00351c20 != 0) {
    if (((param_1 & 0x40) == 0) || (DAT_00312924 == 0)) {
      MXCSR = param_1 & 0xffffffbf;
    }
    else {
      MXCSR = param_1;
    }
  }
  return;
}



/* ===== 83fca2  __strdup  size=85 ===== */

/* Library Function - Single Match
    __strdup
   
   Library: Visual Studio 2008 Release */

char * __cdecl __strdup(char *_Src)

{
  char *_Dst;
  size_t sVar1;
  errno_t eVar2;
  
  if (_Src == (char *)0x0) {
    _Dst = (char *)0x0;
  }
  else {
    sVar1 = _strlen(_Src);
    _Dst = _malloc(sVar1 + 1);
    if (_Dst == (char *)0x0) {
      _Dst = (char *)0x0;
    }
    else {
      eVar2 = _strcpy_s(_Dst,sVar1 + 1,_Src);
      if (eVar2 != 0) {
        FUN_00827b3a(0,0,0,0,0);
      }
    }
  }
  return _Dst;
}



/* ===== 83fcf7  __mbschr_l  size=188 ===== */

/* Library Function - Single Match
    __mbschr_l
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl __mbschr_l(uchar *_Str,uint _Ch,_locale_t _Locale)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  _LocaleUpdate local_14 [4];
  int local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,_Locale);
  if (_Str == (uchar *)0x0) {
    puVar3 = (undefined4 *)FUN_0082bcf7();
    *puVar3 = 0x16;
    FUN_00827c62(0,0,0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    _Str = (byte *)0x0;
  }
  else {
    if (*(int *)(local_10 + 8) == 0) {
      _Str = (uchar *)_strchr((char *)_Str,_Ch);
    }
    else {
      while( true ) {
        bVar2 = *_Str;
        if (bVar2 == 0) break;
        if ((*(byte *)(bVar2 + 0x1d + local_10) & 4) == 0) {
          pbVar4 = _Str;
          if (_Ch == bVar2) break;
        }
        else {
          bVar1 = _Str[1];
          if (bVar1 == 0) goto LAB_0083fda1;
          pbVar4 = _Str + 1;
          if (_Ch == CONCAT11(bVar2,bVar1)) goto LAB_0083fd93;
        }
        _Str = pbVar4 + 1;
      }
      if (_Ch != (ushort)bVar2) {
LAB_0083fda1:
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        return (uchar *)0x0;
      }
    }
LAB_0083fd93:
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return _Str;
}



/* ===== 83fdb3  __mbschr  size=23 ===== */

/* Library Function - Single Match
    __mbschr
   
   Library: Visual Studio 2008 Release */

uchar * __cdecl __mbschr(uchar *_Str,uint _Ch)

{
  uchar *puVar1;
  
  puVar1 = __mbschr_l(_Str,_Ch,(_locale_t)0x0);
  return puVar1;
}



/* ===== 83fde0  _strchr  size=195 ===== */

/* Library Function - Single Match
    _strchr
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

char * __cdecl _strchr(char *_Str,int _Val)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  while (((uint)_Str & 3) != 0) {
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    _Str = (char *)((int)_Str + 1);
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
  }
  while( true ) {
    while( true ) {
      uVar1 = *(uint *)_Str;
      uVar4 = uVar1 ^ CONCAT22(CONCAT11((char)_Val,(char)_Val),CONCAT11((char)_Val,(char)_Val));
      uVar3 = uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff;
      puVar5 = (uint *)((int)_Str + 4);
      if (((uVar4 ^ 0xffffffff ^ uVar4 + 0x7efefeff) & 0x81010100) != 0) break;
      _Str = (char *)puVar5;
      if ((uVar3 & 0x81010100) != 0) {
        if ((uVar3 & 0x1010100) != 0) {
          return (char *)0x0;
        }
        if ((uVar1 + 0x7efefeff & 0x80000000) == 0) {
          return (char *)0x0;
        }
      }
    }
    uVar1 = *(uint *)_Str;
    if ((char)uVar1 == (char)_Val) {
      return (char *)(uint *)_Str;
    }
    if ((char)uVar1 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 8);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 1);
    }
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
    cVar2 = (char)(uVar1 >> 0x10);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 2);
    }
    if (cVar2 == '\0') break;
    cVar2 = (char)(uVar1 >> 0x18);
    if (cVar2 == (char)_Val) {
      return (char *)((int)_Str + 3);
    }
    _Str = (char *)puVar5;
    if (cVar2 == '\0') {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}



/* ===== 83febc  thunk_EXT_FUN_00d56c74  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_00d56c74(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 83fed4  thunk_EXT_FUN_00d3c51b  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_00d3c51b(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



