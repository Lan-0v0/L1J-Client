/* ===== 10030025  __forcdecpt_l  size=115 ===== */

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



/* ===== 10030098  __cropzeros_l  size=130 ===== */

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



/* ===== 1003011a  __positive  size=28 ===== */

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



/* ===== 10030136  __fassign_l  size=66 ===== */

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



/* ===== 10030178  __fassign  size=26 ===== */

/* Library Function - Single Match
    __fassign
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  __fassign_l(flag,argument,number,(_locale_t)0x0);
  return;
}



/* ===== 10030192  __shift  size=31 ===== */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 2008 Release */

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



/* ===== 100301b1  __forcdecpt  size=19 ===== */

/* Library Function - Single Match
    __forcdecpt
   
   Library: Visual Studio 2008 Release */

void __cdecl __forcdecpt(char *_Buf)

{
  __forcdecpt_l(_Buf,(_locale_t)0x0);
  return;
}



/* ===== 100301c4  __cropzeros  size=19 ===== */

/* Library Function - Single Match
    __cropzeros
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __cropzeros(char *_Buf)

{
  __cropzeros_l(_Buf,(_locale_t)0x0);
  return;
}



/* ===== 100301d7  __cftoe2_l  size=364 ===== */

/* Library Function - Single Match
    __cftoe2_l
   
   Library: Visual Studio 2008 Release */

int __cdecl
__cftoe2_l(uint param_1,int param_2,int param_3,int *param_4,char param_5,localeinfo_struct *param_6
          )

{
  undefined1 *in_EAX;
  int *piVar1;
  errno_t eVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char *_Dst;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_6);
  if ((in_EAX == (undefined1 *)0x0) || (param_1 == 0)) {
    piVar1 = __errno();
    iVar5 = 0x16;
  }
  else {
    iVar5 = param_2;
    if (param_2 < 1) {
      iVar5 = 0;
    }
    if (iVar5 + 9U < param_1) {
      if (param_5 != '\0') {
        __shift();
      }
      puVar3 = in_EAX;
      if (*param_4 == 0x2d) {
        *in_EAX = 0x2d;
        puVar3 = in_EAX + 1;
      }
      puVar4 = puVar3;
      if (0 < param_2) {
        puVar4 = puVar3 + 1;
        *puVar3 = *puVar4;
        *puVar4 = *(undefined1 *)**(undefined4 **)(local_14[0] + 0xbc);
      }
      _Dst = puVar4 + (uint)(param_5 == '\0') + param_2;
      if (param_1 == 0xffffffff) {
        puVar3 = (undefined1 *)0xffffffff;
      }
      else {
        puVar3 = in_EAX + (param_1 - (int)_Dst);
      }
      pcVar7 = "e+000";
      eVar2 = _strcpy_s(_Dst,(rsize_t)puVar3,"e+000");
      if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      if (param_3 != 0) {
        *_Dst = 'E';
      }
      if (*(char *)param_4[3] != '0') {
        iVar5 = param_4[1] + -1;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
          _Dst[1] = '-';
        }
        if (99 < iVar5) {
          pcVar7 = (char *)0x64;
          iVar6 = iVar5 / 100;
          iVar5 = iVar5 % 100;
          _Dst[2] = _Dst[2] + (char)iVar6;
        }
        if (9 < iVar5) {
          pcVar7 = (char *)0xa;
          iVar6 = iVar5 / 10;
          iVar5 = iVar5 % 10;
          _Dst[3] = _Dst[3] + (char)iVar6;
        }
        _Dst[4] = _Dst[4] + (char)iVar5;
      }
      if (((DAT_1006b064 & 1) != 0) && (_Dst[2] == '0')) {
        pcVar7 = (char *)0x3;
        _memmove(_Dst + 2,_Dst + 3,3);
      }
      if (local_8 == '\0') {
        return (int)pcVar7;
      }
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      return (int)pcVar7;
    }
    piVar1 = __errno();
    iVar5 = 0x22;
  }
  iVar6 = 0;
  *piVar1 = iVar5;
  __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar6;
}



/* ===== 10030346  __cftoe_l  size=208 ===== */

/* Library Function - Single Match
    __cftoe_l
   
   Library: Visual Studio 2008 Release */

void __cdecl
__cftoe_l(double *param_1,undefined1 *param_2,uint param_3,int param_4,int param_5,
         localeinfo_struct *param_6)

{
  int *piVar1;
  size_t _SizeInBytes;
  errno_t eVar2;
  _strflt local_30;
  char local_20 [24];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  else {
    if (param_3 == 0xffffffff) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = (param_3 - (local_30.sign == 0x2d)) - (uint)(0 < param_4);
    }
    eVar2 = __fptostr(param_2 + (uint)(0 < param_4) + (uint)(local_30.sign == 0x2d),_SizeInBytes,
                      param_4 + 1,&local_30);
    if (eVar2 == 0) {
      __cftoe2_l(param_3,param_4,param_5,&local_30.sign,'\0',param_6);
    }
    else {
      *param_2 = 0;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 10030416  __cftoe  size=32 ===== */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  errno_t eVar1;
  
  eVar1 = __cftoe_l(_Value,_Buf,_SizeInBytes,_Dec,_Caps,(localeinfo_struct *)0x0);
  return eVar1;
}



/* ===== 10030436  __cftoa_l  size=883 ===== */

/* Library Function - Single Match
    __cftoa_l
   
   Library: Visual Studio 2008 Release */

int __cdecl
__cftoa_l(double *param_1,undefined1 *param_2,uint param_3,size_t param_4,int param_5,
         localeinfo_struct *param_6)

{
  ushort uVar1;
  int *piVar2;
  size_t _SizeInBytes;
  errno_t eVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  short sVar8;
  int unaff_EBX;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  int iVar14;
  int iVar15;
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
    piVar2 = __errno();
    iVar14 = 0x16;
LAB_10030471:
    iVar15 = 0;
    *piVar2 = iVar14;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    if (local_1c != '\0') {
      *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
    }
    return iVar15;
  }
  *param_2 = 0;
  if (param_3 <= param_4 + 0xb) {
    piVar2 = __errno();
    iVar14 = 0x22;
    goto LAB_10030471;
  }
  local_10 = *(uint *)param_1;
  if ((*(uint *)((int)param_1 + 4) >> 0x14 & 0x7ff) == 0x7ff) {
    if (param_3 == 0xffffffff) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - 2;
    }
    eVar3 = __cftoe(param_1,param_2 + 2,_SizeInBytes,param_4,0);
    if (eVar3 != 0) {
      *param_2 = 0;
      if (local_1c == '\0') {
        return unaff_EBX;
      }
      *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      return unaff_EBX;
    }
    if (param_2[2] == '-') {
      *param_2 = 0x2d;
      param_2 = param_2 + 1;
    }
    *param_2 = 0x30;
    param_2[1] = ((param_5 == 0) - 1U & 0xe0) + 0x78;
    pcVar4 = _strrchr(param_2 + 2,0x65);
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = ((param_5 == 0) - 1U & 0xe0) + 0x70;
      pcVar4[3] = '\0';
    }
    goto LAB_10030795;
  }
  if ((*(uint *)((int)param_1 + 4) & 0x80000000) != 0) {
    *param_2 = 0x2d;
    param_2 = param_2 + 1;
  }
  *param_2 = 0x30;
  param_2[1] = ((param_5 == 0) - 1U & 0xe0) + 0x78;
  sVar8 = (-(ushort)(param_5 != 0) & 0xffe0) + 0x27;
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
  pcVar10 = param_2 + 3;
  pcVar4 = param_2 + 4;
  if (param_4 == 0) {
    *pcVar10 = '\0';
  }
  else {
    *pcVar10 = *(char *)**(undefined4 **)(local_28[0] + 0xbc);
  }
  if ((((ulonglong)*param_1 & 0xfffff00000000) != 0) || (local_c = 0, *(int *)param_1 != 0)) {
    local_10 = 0;
    local_c = 0xf0000;
    do {
      if ((int)param_4 < 1) break;
      uVar12 = __aullshr((byte)local_8,*(uint *)((int)param_1 + 4) & local_c & 0xfffff);
      uVar1 = (short)uVar12 + 0x30;
      if (0x39 < uVar1) {
        uVar1 = uVar1 + sVar8;
      }
      local_8 = local_8 + -4;
      *pcVar4 = (char)uVar1;
      local_10 = local_10 >> 4 | local_c << 0x1c;
      local_c = local_c >> 4;
      pcVar4 = pcVar4 + 1;
      param_4 = param_4 - 1;
    } while (-1 < (short)local_8);
    if ((-1 < (short)local_8) &&
       (uVar12 = __aullshr((byte)local_8,*(uint *)((int)param_1 + 4) & local_c & 0xfffff),
       pcVar9 = pcVar4, 8 < (ushort)uVar12)) {
      while( true ) {
        pcVar5 = pcVar9 + -1;
        if ((*pcVar5 != 'f') && (*pcVar5 != 'F')) break;
        *pcVar5 = '0';
        pcVar9 = pcVar5;
      }
      if (pcVar5 == pcVar10) {
        pcVar9[-2] = pcVar9[-2] + '\x01';
      }
      else if (*pcVar5 == '9') {
        *pcVar5 = (char)sVar8 + ':';
      }
      else {
        *pcVar5 = *pcVar5 + '\x01';
      }
    }
  }
  if (0 < (int)param_4) {
    _memset(pcVar4,0x30,param_4);
    pcVar4 = pcVar4 + param_4;
  }
  if (*pcVar10 == '\0') {
    pcVar4 = pcVar10;
  }
  *pcVar4 = ((param_5 == 0) - 1U & 0xe0) + 0x70;
  uVar12 = __aullshr(0x34,*(uint *)((int)param_1 + 4));
  uVar6 = (uint)(uVar12 & 0x7ff);
  uVar7 = uVar6 - local_18;
  uVar6 = -(uint)(uVar6 < local_18);
  if ((int)uVar6 < 0) {
    pcVar4[1] = '-';
    bVar11 = uVar7 != 0;
    uVar7 = -uVar7;
    uVar6 = -(uVar6 + bVar11);
  }
  else {
    pcVar4[1] = '+';
  }
  pcVar9 = pcVar4 + 2;
  *pcVar9 = '0';
  pcVar10 = pcVar9;
  if (((int)uVar6 < 0) || (((int)uVar6 < 1 && (uVar7 < 1000)))) {
LAB_10030744:
    if ((-1 < (int)uVar6) && ((0 < (int)uVar6 || (99 < uVar7)))) goto LAB_1003074f;
  }
  else {
    uVar13 = __alldvrm(uVar7,uVar6,1000,0);
    local_14 = (undefined4)((ulonglong)uVar13 >> 0x20);
    *pcVar9 = (char)uVar13 + '0';
    pcVar10 = pcVar4 + 3;
    uVar6 = 0;
    uVar7 = extraout_ECX;
    if (pcVar10 == pcVar9) goto LAB_10030744;
LAB_1003074f:
    uVar13 = __alldvrm(uVar7,uVar6,100,0);
    local_14 = (undefined4)((ulonglong)uVar13 >> 0x20);
    *pcVar10 = (char)uVar13 + '0';
    pcVar10 = pcVar10 + 1;
    uVar6 = 0;
    uVar7 = extraout_ECX_00;
  }
  if ((pcVar10 != pcVar9) || ((-1 < (int)uVar6 && ((0 < (int)uVar6 || (9 < uVar7)))))) {
    uVar13 = __alldvrm(uVar7,uVar6,10,0);
    *pcVar10 = (char)uVar13 + '0';
    pcVar10 = pcVar10 + 1;
    uVar7 = extraout_ECX_01;
  }
  *pcVar10 = (char)uVar7 + '0';
  pcVar10[1] = '\0';
LAB_10030795:
  if (local_1c == '\0') {
    return unaff_EBX;
  }
  *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  return unaff_EBX;
}



/* ===== 100307a9  __cftof2_l  size=247 ===== */

/* Library Function - Single Match
    __cftof2_l
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall
__cftof2_l(void *this,int param_1,size_t param_2,char param_3,localeinfo_struct *param_4)

{
  int iVar1;
  int *in_EAX;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  size_t sVar5;
  int local_14 [2];
  int local_c;
  char local_8;
  
  iVar1 = in_EAX[1];
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_4);
  if ((this == (void *)0x0) || (param_1 == 0)) {
    piVar2 = __errno();
    uVar4 = 0x16;
    *piVar2 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  else {
    if ((param_3 != '\0') && (iVar1 - 1U == param_2)) {
      puVar3 = (undefined1 *)((uint)(*in_EAX == 0x2d) + (iVar1 - 1U) + (int)this);
      *puVar3 = 0x30;
      puVar3[1] = 0;
    }
    if (*in_EAX == 0x2d) {
      *(undefined1 *)this = 0x2d;
      this = (void *)((int)this + 1);
    }
    if (in_EAX[1] < 1) {
      __shift();
      *(undefined1 *)this = 0x30;
      puVar3 = (undefined1 *)((int)this + 1);
    }
    else {
      puVar3 = (undefined1 *)((int)this + in_EAX[1]);
    }
    if (0 < (int)param_2) {
      __shift();
      *puVar3 = *(undefined1 *)**(undefined4 **)(local_14[0] + 0xbc);
      if (in_EAX[1] < 0) {
        sVar5 = -in_EAX[1];
        if ((param_3 != '\0') || ((int)sVar5 <= (int)param_2)) {
          param_2 = sVar5;
        }
        __shift();
        _memset(puVar3 + 1,0x30,param_2);
      }
    }
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
    uVar4 = 0;
  }
  return uVar4;
}



/* ===== 100308a0  __cftof_l  size=187 ===== */

/* Library Function - Single Match
    __cftof_l
   
   Library: Visual Studio 2008 Release */

void __cdecl
__cftof_l(double *param_1,undefined1 *param_2,int param_3,size_t param_4,localeinfo_struct *param_5)

{
  int *piVar1;
  size_t _SizeInBytes;
  errno_t eVar2;
  _strflt local_30;
  char local_20 [24];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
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
      __cftof2_l(param_2,param_3,param_4,'\0',param_5);
    }
    else {
      *param_2 = 0;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1003095b  __cftog_l  size=250 ===== */

/* Library Function - Single Match
    __cftog_l
   
   Library: Visual Studio 2008 Release */

void __cdecl
__cftog_l(double *param_1,undefined1 *param_2,uint param_3,size_t param_4,int param_5,
         localeinfo_struct *param_6)

{
  char *pcVar1;
  int *piVar2;
  errno_t eVar3;
  size_t _SizeInBytes;
  char *pcVar4;
  _strflt local_34;
  int local_24;
  char local_20 [24];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  __fltout2((_CRT_DOUBLE)*param_1,&local_34,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  else {
    local_24 = local_34.decpt + -1;
    if (param_3 == 0xffffffff) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - (local_34.sign == 0x2d);
    }
    eVar3 = __fptostr(param_2 + (local_34.sign == 0x2d),_SizeInBytes,param_4,&local_34);
    if (eVar3 == 0) {
      local_34.decpt = local_34.decpt + -1;
      if ((local_34.decpt < -4) || ((int)param_4 <= local_34.decpt)) {
        __cftoe2_l(param_3,param_4,param_5,&local_34.sign,'\x01',param_6);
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
        __cftof2_l(param_2,param_3,param_4,'\x01',param_6);
      }
    }
    else {
      *param_2 = 0;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 10030a55  __cfltcvt_l  size=136 ===== */

/* Library Function - Single Match
    __cfltcvt_l
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__cfltcvt_l(double *arg,char *buffer,size_t sizeInBytes,int format,int precision,int caps,
           _locale_t plocinfo)

{
  errno_t eVar1;
  errno_t extraout_EAX;
  
  if ((format == 0x65) || (format == 0x45)) {
    eVar1 = __cftoe_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
  }
  else {
    if (format == 0x66) {
      eVar1 = __cftof_l(arg,buffer,sizeInBytes,precision,plocinfo);
      return eVar1;
    }
    if ((format == 0x61) || (format == 0x41)) {
      __cftoa_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
      eVar1 = extraout_EAX;
    }
    else {
      eVar1 = __cftog_l(arg,buffer,sizeInBytes,precision,caps,plocinfo);
    }
  }
  return eVar1;
}



/* ===== 10030add  __cfltcvt  size=35 ===== */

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



/* ===== 10030b00  __setdefaultprecision  size=40 ===== */

/* Library Function - Single Match
    __setdefaultprecision
   
   Library: Visual Studio 2008 Release */

void __setdefaultprecision(void)

{
  errno_t eVar1;
  
  eVar1 = __controlfp_s((uint *)0x0,0x10000,0x30000);
  if (eVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return;
}



/* ===== 10030b2b  __ms_p5_test_fdiv  size=62 ===== */

/* WARNING: Removing unreachable block (ram,0x10030b60) */
/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4 __ms_p5_test_fdiv(void)

{
  return 0;
}



/* ===== 10030b69  __ms_p5_mp_test_fdiv  size=41 ===== */

/* Library Function - Single Match
    __ms_p5_mp_test_fdiv
   
   Library: Visual Studio 2008 Release */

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



/* ===== 10030c52  __calloc_impl  size=272 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __calloc_impl
   
   Library: Visual Studio 2008 Release */

int * __cdecl __calloc_impl(uint param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  uint *_Size;
  uint *dwBytes;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffe0 / param_1)) {
    _Size = (uint *)(param_1 * param_2);
    dwBytes = _Size;
    if (_Size == (uint *)0x0) {
      dwBytes = (uint *)0x1;
    }
    do {
      piVar1 = (int *)0x0;
      if (dwBytes < (uint *)0xffffffe1) {
        if ((DAT_1006bed4 == 3) &&
           (dwBytes = (uint *)((int)dwBytes + 0xfU & 0xfffffff0), _Size <= DAT_1006bee0)) {
          __lock(4);
          piVar1 = ___sbh_alloc_block(_Size);
          FUN_10030d4e();
          if (piVar1 != (int *)0x0) {
            _memset(piVar1,0,(size_t)_Size);
            goto LAB_10030d03;
          }
        }
        else {
LAB_10030d03:
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
        piVar1 = HeapAlloc(DAT_1006ae2c,8,(SIZE_T)dwBytes);
      }
      if (piVar1 != (int *)0x0) {
        return piVar1;
      }
      if (DAT_1006ae30 == 0) {
        if (param_3 == (undefined4 *)0x0) {
          return (int *)0x0;
        }
        *param_3 = 0xc;
        return (int *)0x0;
      }
      iVar2 = __callnewh((size_t)dwBytes);
    } while (iVar2 != 0);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xc;
    }
  }
  else {
    piVar1 = __errno();
    *piVar1 = 0xc;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return (int *)0x0;
}



/* ===== 10030d4e  FUN_10030d4e  size=9 ===== */

void FUN_10030d4e(void)

{
  FUN_10029e05(4);
  return;
}



/* ===== 10030d70  __wchartodigit  size=475 ===== */

/* Library Function - Single Match
    __wchartodigit
   
   Library: Visual Studio 2008 Release */

int __cdecl __wchartodigit(ushort param_1)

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
    if (param_1 < 0x66a) goto LAB_10030dbc;
    iVar1 = 0x6f0;
    if (param_1 < 0x6f0) {
      return -1;
    }
    if (param_1 < 0x6fa) goto LAB_10030dbc;
    iVar1 = 0x966;
    if (param_1 < 0x966) {
      return -1;
    }
    if (param_1 < 0x970) goto LAB_10030dbc;
    iVar1 = 0x9e6;
    if (param_1 < 0x9e6) {
      return -1;
    }
    if (param_1 < 0x9f0) goto LAB_10030dbc;
    iVar1 = 0xa66;
    if (param_1 < 0xa66) {
      return -1;
    }
    if (param_1 < 0xa70) goto LAB_10030dbc;
    iVar1 = 0xae6;
    if (param_1 < 0xae6) {
      return -1;
    }
    if (param_1 < 0xaf0) goto LAB_10030dbc;
    iVar1 = 0xb66;
    if (param_1 < 0xb66) {
      return -1;
    }
    if (param_1 < 0xb70) goto LAB_10030dbc;
    iVar1 = 0xc66;
    if (param_1 < 0xc66) {
      return -1;
    }
    if (param_1 < 0xc70) goto LAB_10030dbc;
    iVar1 = 0xce6;
    if (param_1 < 0xce6) {
      return -1;
    }
    if (param_1 < 0xcf0) goto LAB_10030dbc;
    iVar1 = 0xd66;
    if (param_1 < 0xd66) {
      return -1;
    }
    if (param_1 < 0xd70) goto LAB_10030dbc;
    iVar1 = 0xe50;
    if (param_1 < 0xe50) {
      return -1;
    }
    if (param_1 < 0xe5a) goto LAB_10030dbc;
    iVar1 = 0xed0;
    if (param_1 < 0xed0) {
      return -1;
    }
    if (param_1 < 0xeda) goto LAB_10030dbc;
    iVar1 = 0xf20;
    if (param_1 < 0xf20) {
      return -1;
    }
    if (param_1 < 0xf2a) goto LAB_10030dbc;
    iVar1 = 0x1040;
    if (param_1 < 0x1040) {
      return -1;
    }
    if (param_1 < 0x104a) goto LAB_10030dbc;
    iVar1 = 0x17e0;
    if (param_1 < 0x17e0) {
      return -1;
    }
    if (param_1 < 0x17ea) goto LAB_10030dbc;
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
LAB_10030dbc:
  return (uint)param_1 - iVar1;
}



/* ===== 10030f4b  __iswctype_l  size=138 ===== */

/* Library Function - Single Match
    __iswctype_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __iswctype_l(wint_t _C,wctype_t _Type,_locale_t _Locale)

{
  BOOL BVar1;
  localeinfo_struct local_18;
  int local_10;
  char local_c;
  WORD local_8 [2];
  
  if (_C == 0xffff) {
    local_8[0] = 0;
  }
  else if (_C < 0x100) {
    local_8[0] = *(ushort *)(PTR_DAT_1004cc44 + (uint)_C * 2) & _Type;
  }
  else {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_18,_Locale);
    BVar1 = ___crtGetStringTypeW(&local_18,1,(LPCWSTR)&_C,1,local_8);
    if (BVar1 == 0) {
      local_8[0] = 0;
    }
    if (local_c != '\0') {
      *(uint *)(local_10 + 0x70) = *(uint *)(local_10 + 0x70) & 0xfffffffd;
    }
  }
  return (uint)(local_8[0] & _Type);
}



/* ===== 10030fd5  _iswctype  size=118 ===== */

/* Library Function - Single Match
    _iswctype
   
   Library: Visual Studio 2008 Release */

int __cdecl _iswctype(wint_t _C,wctype_t _Type)

{
  int iVar1;
  undefined2 in_stack_00000006;
  undefined2 in_stack_0000000a;
  WORD local_8 [2];
  
  if (_C == 0xffff) {
    return 0;
  }
  if (_C < 0x100) {
    return (uint)(*(ushort *)(PTR_DAT_1004cc44 + (uint)_C * 2) & _Type);
  }
  if (DAT_1006adfc == 0) {
    ___crtGetStringTypeW((localeinfo_struct *)&PTR_DAT_1004c710,1,(LPCWSTR)&_C,1,local_8);
  }
  iVar1 = __iswctype_l((wint_t)__C,(wctype_t)__Type,(_locale_t)0x0);
  return iVar1;
}



/* ===== 1003104b  __lseeki64_nolock  size=133 ===== */

/* Library Function - Single Match
    __lseeki64_nolock
   
   Library: Visual Studio 2008 Release */

longlong __cdecl __lseeki64_nolock(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  HANDLE hFile;
  int *piVar2;
  DWORD DVar3;
  DWORD DVar4;
  LONG in_stack_00000008;
  LONG local_8;
  
  local_8 = (LONG)_Offset;
  hFile = (HANDLE)__get_osfhandle(_FileHandle);
  if (hFile == (HANDLE)0xffffffff) {
    piVar2 = __errno();
    *piVar2 = 9;
LAB_1003107c:
    DVar3 = 0xffffffff;
    local_8 = -1;
  }
  else {
    DVar3 = SetFilePointer(hFile,in_stack_00000008,&local_8,_Offset._4_4_);
    if (DVar3 == 0xffffffff) {
      DVar4 = GetLastError();
      if (DVar4 != 0) {
        __dosmaperr(DVar4);
        goto LAB_1003107c;
      }
    }
    pbVar1 = (byte *)((&DAT_1006bf00)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x40);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return CONCAT44(local_8,DVar3);
}



/* ===== 100310d0  __lseeki64  size=271 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __lseeki64
   
   Library: Visual Studio 2008 Release */

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int in_stack_ffffffc8;
  undefined8 local_28;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_1006bef4)) {
      iVar3 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)((&DAT_1006bf00)[_FileHandle >> 5] + 4 + iVar3) & 1) == 0) {
        puVar1 = ___doserrno();
        *puVar1 = 0;
        piVar2 = __errno();
        *piVar2 = 9;
        __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        local_28._4_4_ = 0xffffffff;
        local_28._0_4_ = 0xffffffff;
      }
      else {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_1006bf00)[_FileHandle >> 5] + 4 + iVar3) & 1) == 0) {
          piVar2 = __errno();
          *piVar2 = 9;
          puVar1 = ___doserrno();
          *puVar1 = 0;
          local_28 = -1;
        }
        else {
          local_28 = __lseeki64_nolock(_FileHandle,_Offset,in_stack_ffffffc8);
        }
        FUN_100311df();
      }
      goto LAB_100311d9;
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  local_28._0_4_ = 0xffffffff;
  local_28._4_4_ = 0xffffffff;
LAB_100311d9:
  return CONCAT44(local_28._4_4_,(undefined4)local_28);
}



/* ===== 100311df  FUN_100311df  size=10 ===== */

void FUN_100311df(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 100311e9  __write_nolock  size=1843 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    __write_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __write_nolock(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  WCHAR WVar1;
  wchar_t wVar2;
  ulong *puVar3;
  int *piVar4;
  int iVar5;
  _ptiddata p_Var6;
  BOOL BVar7;
  DWORD nNumberOfBytesToWrite;
  int iVar8;
  uint uVar9;
  char cVar10;
  WCHAR *pWVar11;
  char *pcVar12;
  int unaff_EDI;
  WCHAR *pWVar13;
  ushort uVar14;
  UINT local_1ae8;
  uint local_1ae4;
  char local_1add;
  int *local_1adc;
  char *local_1ad8;
  int local_1ad4;
  WCHAR *local_1ad0;
  char *local_1acc;
  WCHAR *local_1ac8;
  DWORD local_1ac4;
  WCHAR *local_1ac0;
  WCHAR local_1abc [852];
  CHAR local_1414 [3416];
  WCHAR local_6bc [854];
  undefined2 local_10;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_1ad0 = _Buf;
  local_1acc = (char *)0x0;
  local_1ad4 = 0;
  if (_MaxCharCount == 0) goto LAB_1003190f;
  if (_Buf == (void *)0x0) {
    puVar3 = ___doserrno();
    *puVar3 = 0;
    piVar4 = __errno();
    *piVar4 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    goto LAB_1003190f;
  }
  piVar4 = &DAT_1006bf00 + (_FileHandle >> 5);
  iVar8 = (_FileHandle & 0x1fU) * 0x40;
  cVar10 = (char)(*(char *)(*piVar4 + iVar8 + 0x24) * '\x02') >> 1;
  local_1add = cVar10;
  local_1adc = piVar4;
  if (((cVar10 == '\x02') || (cVar10 == '\x01')) && ((~_MaxCharCount & 1) == 0)) {
    puVar3 = ___doserrno();
    *puVar3 = 0;
    piVar4 = __errno();
    *piVar4 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    goto LAB_1003190f;
  }
  if ((*(byte *)(*piVar4 + iVar8 + 4) & 0x20) != 0) {
    __lseeki64_nolock(_FileHandle,0x200000000,unaff_EDI);
  }
  iVar5 = __isatty(_FileHandle);
  if ((iVar5 == 0) || ((*(byte *)(iVar8 + 4 + *piVar4) & 0x80) == 0)) {
LAB_10031580:
    if ((*(byte *)((undefined4 *)(*piVar4 + iVar8) + 1) & 0x80) == 0) {
      BVar7 = WriteFile(*(HANDLE *)(*piVar4 + iVar8),local_1ad0,_MaxCharCount,(LPDWORD)&local_1ad8,
                        (LPOVERLAPPED)0x0);
      if (BVar7 == 0) {
LAB_10031880:
        local_1ac4 = GetLastError();
      }
      else {
        local_1ac4 = 0;
        local_1acc = local_1ad8;
      }
LAB_1003188c:
      if (local_1acc != (char *)0x0) goto LAB_1003190f;
      goto LAB_10031895;
    }
    local_1ac4 = 0;
    if (cVar10 == '\0') {
      local_1ac8 = local_1ad0;
      if (_MaxCharCount == 0) goto LAB_100318d1;
      do {
        local_1ac0 = (WCHAR *)0x0;
        uVar9 = (int)local_1ac8 - (int)local_1ad0;
        pWVar11 = local_1abc;
        do {
          if (_MaxCharCount <= uVar9) break;
          pWVar13 = (WCHAR *)((int)local_1ac8 + 1);
          WVar1 = *local_1ac8;
          uVar9 = uVar9 + 1;
          if ((char)WVar1 == '\n') {
            local_1ad4 = local_1ad4 + 1;
            *(char *)pWVar11 = '\r';
            pWVar11 = (WCHAR *)((int)pWVar11 + 1);
            local_1ac0 = (WCHAR *)((int)local_1ac0 + 1);
          }
          *(char *)pWVar11 = (char)WVar1;
          pWVar11 = (WCHAR *)((int)pWVar11 + 1);
          local_1ac0 = (WCHAR *)((int)local_1ac0 + 1);
          local_1ac8 = pWVar13;
        } while (local_1ac0 < (WCHAR *)0x13ff);
        BVar7 = WriteFile(*(HANDLE *)(iVar8 + *piVar4),local_1abc,(int)pWVar11 - (int)local_1abc,
                          (LPDWORD)&local_1ad8,(LPOVERLAPPED)0x0);
        if (BVar7 == 0) goto LAB_10031880;
        local_1acc = local_1acc + (int)local_1ad8;
      } while (((int)pWVar11 - (int)local_1abc <= (int)local_1ad8) &&
              (piVar4 = local_1adc, (uint)((int)local_1ac8 - (int)local_1ad0) < _MaxCharCount));
      goto LAB_1003188c;
    }
    local_1ac0 = local_1ad0;
    if (cVar10 == '\x02') {
      if (_MaxCharCount != 0) {
        do {
          local_1ac8 = (WCHAR *)0x0;
          uVar9 = (int)local_1ac0 - (int)local_1ad0;
          pWVar11 = local_1abc;
          do {
            if (_MaxCharCount <= uVar9) break;
            pWVar13 = local_1ac0 + 1;
            WVar1 = *local_1ac0;
            uVar9 = uVar9 + 2;
            if (WVar1 == L'\n') {
              local_1ad4 = local_1ad4 + 2;
              *pWVar11 = L'\r';
              pWVar11 = pWVar11 + 1;
              local_1ac8 = local_1ac8 + 1;
            }
            local_1ac8 = local_1ac8 + 1;
            *pWVar11 = WVar1;
            pWVar11 = pWVar11 + 1;
            local_1ac0 = pWVar13;
          } while (local_1ac8 < (WCHAR *)0x13fe);
          BVar7 = WriteFile(*(HANDLE *)(iVar8 + *piVar4),local_1abc,(int)pWVar11 - (int)local_1abc,
                            (LPDWORD)&local_1ad8,(LPOVERLAPPED)0x0);
          if (BVar7 == 0) goto LAB_10031880;
          local_1acc = local_1acc + (int)local_1ad8;
        } while (((int)pWVar11 - (int)local_1abc <= (int)local_1ad8) &&
                (piVar4 = local_1adc, (uint)((int)local_1ac0 - (int)local_1ad0) < _MaxCharCount));
        goto LAB_1003188c;
      }
    }
    else if (_MaxCharCount != 0) {
      do {
        local_1ac8 = (WCHAR *)0x0;
        uVar9 = (int)local_1ac0 - (int)local_1ad0;
        pWVar11 = local_6bc;
        do {
          if (_MaxCharCount <= uVar9) break;
          WVar1 = *local_1ac0;
          local_1ac0 = local_1ac0 + 1;
          uVar9 = uVar9 + 2;
          if (WVar1 == L'\n') {
            *pWVar11 = L'\r';
            pWVar11 = pWVar11 + 1;
            local_1ac8 = local_1ac8 + 1;
          }
          local_1ac8 = local_1ac8 + 1;
          *pWVar11 = WVar1;
          pWVar11 = pWVar11 + 1;
        } while (local_1ac8 < (WCHAR *)0x6a8);
        pcVar12 = (char *)0x0;
        iVar5 = WideCharToMultiByte(0xfde9,0,local_6bc,((int)pWVar11 - (int)local_6bc) / 2,
                                    local_1414,0xd55,(LPCSTR)0x0,(LPBOOL)0x0);
        if (iVar5 == 0) goto LAB_10031880;
        do {
          BVar7 = WriteFile(*(HANDLE *)(iVar8 + *local_1adc),local_1414 + (int)pcVar12,
                            iVar5 - (int)pcVar12,(LPDWORD)&local_1ad8,(LPOVERLAPPED)0x0);
          if (BVar7 == 0) {
            local_1ac4 = GetLastError();
            break;
          }
          pcVar12 = pcVar12 + (int)local_1ad8;
        } while ((int)pcVar12 < iVar5);
      } while ((iVar5 <= (int)pcVar12) &&
              (local_1acc = (char *)((int)local_1ac0 - (int)local_1ad0), local_1acc < _MaxCharCount)
              );
      goto LAB_1003188c;
    }
  }
  else {
    p_Var6 = __getptd();
    local_1ae4 = (uint)(p_Var6->ptlocinfo->lc_category[0].wlocale == (wchar_t *)0x0);
    BVar7 = GetConsoleMode(*(HANDLE *)(iVar8 + *piVar4),&local_1ae8);
    if ((BVar7 == 0) || ((local_1ae4 != 0 && (cVar10 == '\0')))) goto LAB_10031580;
    local_1ae8 = GetConsoleCP();
    local_1ac8 = (WCHAR *)0x0;
    if (_MaxCharCount != 0) {
      local_1ac0 = (WCHAR *)0x0;
      pWVar11 = local_1ad0;
      do {
        piVar4 = local_1adc;
        if (local_1add == '\0') {
          cVar10 = (char)*pWVar11;
          local_1ae4 = (uint)(cVar10 == '\n');
          iVar5 = *local_1adc + iVar8;
          if (*(int *)(iVar5 + 0x38) == 0) {
            iVar5 = _isleadbyte(CONCAT22(cVar10 >> 7,(short)cVar10));
            if (iVar5 == 0) {
              uVar14 = 1;
              pWVar13 = pWVar11;
              goto LAB_100313e7;
            }
            if ((char *)((int)local_1ad0 + (_MaxCharCount - (int)pWVar11)) < (char *)0x2) {
              local_1acc = local_1acc + 1;
              *(char *)(iVar8 + 0x34 + *piVar4) = (char)*pWVar11;
              *(undefined4 *)(iVar8 + 0x38 + *piVar4) = 1;
              break;
            }
            iVar5 = _mbtowc((wchar_t *)&local_1ac4,(char *)pWVar11,2);
            if (iVar5 == -1) break;
            pWVar11 = (WCHAR *)((int)pWVar11 + 1);
            local_1ac0 = (WCHAR *)((int)local_1ac0 + 1);
          }
          else {
            local_10._0_1_ = *(CHAR *)(iVar5 + 0x34);
            *(undefined4 *)(iVar5 + 0x38) = 0;
            uVar14 = 2;
            pWVar13 = &local_10;
            local_10._1_1_ = cVar10;
LAB_100313e7:
            iVar5 = _mbtowc((wchar_t *)&local_1ac4,(char *)pWVar13,(uint)uVar14);
            if (iVar5 == -1) break;
          }
          pWVar11 = (WCHAR *)((int)pWVar11 + 1);
          local_1ac0 = (WCHAR *)((int)local_1ac0 + 1);
          nNumberOfBytesToWrite =
               WideCharToMultiByte(local_1ae8,0,(LPCWSTR)&local_1ac4,1,(LPSTR)&local_10,5,
                                   (LPCSTR)0x0,(LPBOOL)0x0);
          if (nNumberOfBytesToWrite == 0) break;
          BVar7 = WriteFile(*(HANDLE *)(iVar8 + *local_1adc),&local_10,nNumberOfBytesToWrite,
                            (LPDWORD)&local_1ac8,(LPOVERLAPPED)0x0);
          if (BVar7 == 0) goto LAB_10031880;
          local_1acc = (char *)((int)local_1ac0 + local_1ad4);
          if ((int)local_1ac8 < (int)nNumberOfBytesToWrite) break;
          if (local_1ae4 != 0) {
            local_10._0_1_ = '\r';
            BVar7 = WriteFile(*(HANDLE *)(iVar8 + *local_1adc),&local_10,1,(LPDWORD)&local_1ac8,
                              (LPOVERLAPPED)0x0);
            if (BVar7 == 0) goto LAB_10031880;
            if ((int)local_1ac8 < 1) break;
            local_1ad4 = local_1ad4 + 1;
            local_1acc = local_1acc + 1;
          }
        }
        else {
          if ((local_1add == '\x01') || (local_1add == '\x02')) {
            local_1ac4 = (DWORD)(ushort)*pWVar11;
            local_1ae4 = (uint)(*pWVar11 == L'\n');
            pWVar11 = pWVar11 + 1;
            local_1ac0 = local_1ac0 + 1;
          }
          if ((local_1add == '\x01') || (local_1add == '\x02')) {
            wVar2 = __putwch_nolock((wchar_t)local_1ac4);
            if (wVar2 != (wchar_t)local_1ac4) goto LAB_10031880;
            local_1acc = local_1acc + 2;
            if (local_1ae4 != 0) {
              local_1ac4 = 0xd;
              wVar2 = __putwch_nolock(L'\r');
              if (wVar2 != (wchar_t)local_1ac4) goto LAB_10031880;
              local_1acc = local_1acc + 1;
              local_1ad4 = local_1ad4 + 1;
            }
          }
        }
      } while (local_1ac0 < _MaxCharCount);
      goto LAB_1003188c;
    }
LAB_10031895:
    piVar4 = local_1adc;
    if (local_1ac4 != 0) {
      if (local_1ac4 == 5) {
        piVar4 = __errno();
        *piVar4 = 9;
        puVar3 = ___doserrno();
        *puVar3 = 5;
      }
      else {
        __dosmaperr(local_1ac4);
      }
      goto LAB_1003190f;
    }
  }
LAB_100318d1:
  if (((*(byte *)(iVar8 + 4 + *piVar4) & 0x40) == 0) || ((char)*local_1ad0 != '\x1a')) {
    piVar4 = __errno();
    *piVar4 = 0x1c;
    puVar3 = ___doserrno();
    *puVar3 = 0;
  }
LAB_1003190f:
  iVar8 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar8;
}



/* ===== 1003191c  __write  size=210 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 2008 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  ulong *puVar1;
  int *piVar2;
  int iVar3;
  int local_20;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_1006bef4)) {
      iVar3 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)((&DAT_1006bf00)[_FileHandle >> 5] + 4 + iVar3) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)((&DAT_1006bf00)[_FileHandle >> 5] + 4 + iVar3) & 1) == 0) {
          piVar2 = __errno();
          *piVar2 = 9;
          puVar1 = ___doserrno();
          *puVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = __write_nolock(_FileHandle,_Buf,_MaxCharCount);
        }
        FUN_100319ee();
        return local_20;
      }
    }
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return -1;
}



/* ===== 100319ee  FUN_100319ee  size=10 ===== */

void FUN_100319ee(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 100319f8  __getbuf  size=73 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __getbuf
   
   Library: Visual Studio 2008 Release */

void __cdecl __getbuf(FILE *_File)

{
  char *pcVar1;
  
  _DAT_1006ae20 = _DAT_1006ae20 + 1;
  pcVar1 = __malloc_crt(0x1000);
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



/* ===== 10031a41  __isatty  size=100 ===== */

/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2008 Release */

int __cdecl __isatty(int _FileHandle)

{
  int *piVar1;
  uint uVar2;
  
  if (_FileHandle == -2) {
    piVar1 = __errno();
    *piVar1 = 9;
    return 0;
  }
  if ((_FileHandle < 0) || (DAT_1006bef4 <= (uint)_FileHandle)) {
    piVar1 = __errno();
    *piVar1 = 9;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    uVar2 = 0;
  }
  else {
    uVar2 = (int)*(char *)((&DAT_1006bf00)[_FileHandle >> 5] + 4 + (_FileHandle & 0x1fU) * 0x40) &
            0x40;
  }
  return uVar2;
}



/* ===== 10031aa5  __fputwc_nolock  size=391 ===== */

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
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if ((_File->_flag & 0x40) == 0) {
    iVar3 = __fileno(_File);
    if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
      puVar5 = &DAT_1004c998;
    }
    else {
      iVar3 = __fileno(_File);
      uVar4 = __fileno(_File);
      puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_1006bf00)[iVar3 >> 5]);
    }
    if ((puVar5[0x24] & 0x7f) != 2) {
      iVar3 = __fileno(_File);
      if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
        puVar5 = &DAT_1004c998;
      }
      else {
        iVar3 = __fileno(_File);
        uVar4 = __fileno(_File);
        puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_1006bf00)[iVar3 >> 5]);
      }
      if ((puVar5[0x24] & 0x7f) != 1) {
        iVar3 = __fileno(_File);
        if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
          puVar5 = &DAT_1004c998;
        }
        else {
          iVar3 = __fileno(_File);
          uVar4 = __fileno(_File);
          puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_1006bf00)[iVar3 >> 5]);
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
          goto LAB_10031c1d;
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
LAB_10031c1d:
  wVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return wVar2;
}



/* ===== 10031c2c  __get_printf_count_output  size=22 ===== */

/* Library Function - Single Match
    __get_printf_count_output
   
   Library: Visual Studio 2008 Release */

int __cdecl __get_printf_count_output(void)

{
  return (uint)(DAT_1006b03c == (DAT_1004bd50 | 1));
}



/* ===== 10031c42  __mbtowc_l  size=279 ===== */

/* Library Function - Single Match
    __mbtowc_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __mbtowc_l(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes,_locale_t _Locale)

{
  wchar_t *pwVar1;
  int iVar2;
  int *piVar3;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  if ((_SrcCh != (char *)0x0) && (_SrcSizeInBytes != 0)) {
    if (*_SrcCh != '\0') {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
      if ((local_14.locinfo)->lc_category[0].wlocale != (wchar_t *)0x0) {
        iVar2 = __isleadbyte_l((uint)(byte)*_SrcCh,&local_14);
        if (iVar2 == 0) {
          iVar2 = MultiByteToWideChar((local_14.locinfo)->lc_codepage,9,_SrcCh,1,_DstCh,
                                      (uint)(_DstCh != (wchar_t *)0x0));
          if (iVar2 != 0) goto LAB_10031c91;
        }
        else {
          pwVar1 = (local_14.locinfo)->locale_name[3];
          if ((((1 < (int)pwVar1) && ((int)pwVar1 <= (int)_SrcSizeInBytes)) &&
              (iVar2 = MultiByteToWideChar((local_14.locinfo)->lc_codepage,9,_SrcCh,(int)pwVar1,
                                           _DstCh,(uint)(_DstCh != (wchar_t *)0x0)), iVar2 != 0)) ||
             (((local_14.locinfo)->locale_name[3] <= _SrcSizeInBytes && (_SrcCh[1] != '\0')))) {
            pwVar1 = (local_14.locinfo)->locale_name[3];
            if (local_8 == '\0') {
              return (int)pwVar1;
            }
            *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
            return (int)pwVar1;
          }
        }
        piVar3 = __errno();
        *piVar3 = 0x2a;
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        return -1;
      }
      if (_DstCh != (wchar_t *)0x0) {
        *_DstCh = (ushort)(byte)*_SrcCh;
      }
LAB_10031c91:
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
      return 1;
    }
    if (_DstCh != (wchar_t *)0x0) {
      *_DstCh = L'\0';
    }
  }
  return 0;
}



/* ===== 10031d59  _mbtowc  size=26 ===== */

/* Library Function - Single Match
    _mbtowc
   
   Library: Visual Studio 2008 Release */

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  int iVar1;
  
  iVar1 = __mbtowc_l(_DstCh,_SrcCh,_SrcSizeInBytes,(_locale_t)0x0);
  return iVar1;
}



/* ===== 10031d73  __isleadbyte_l  size=56 ===== */

/* Library Function - Single Match
    __isleadbyte_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __isleadbyte_l(int _C,_locale_t _Locale)

{
  ushort uVar1;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
  uVar1 = *(ushort *)(*(int *)(local_14[0] + 200) + (_C & 0xffU) * 2);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1 & 0x8000;
}



/* ===== 10031dab  _isleadbyte  size=19 ===== */

/* Library Function - Single Match
    _isleadbyte
   
   Library: Visual Studio 2008 Release */

int __cdecl _isleadbyte(int _C)

{
  int iVar1;
  
  iVar1 = __isleadbyte_l(_C,(_locale_t)0x0);
  return iVar1;
}



/* ===== 10031dbe  __wctomb_s_l  size=364 ===== */

/* Library Function - Single Match
    __wctomb_s_l
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__wctomb_s_l(int *_SizeConverted,char *_MbCh,size_t _SizeInBytes,wchar_t _WCh,_locale_t _Locale)

{
  char *lpMultiByteStr;
  size_t _Size;
  int iVar1;
  int *piVar2;
  DWORD DVar3;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _Size = _SizeInBytes;
  lpMultiByteStr = _MbCh;
  if ((_MbCh == (char *)0x0) && (_SizeInBytes != 0)) {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = 0;
    }
LAB_10031de2:
    iVar1 = 0;
  }
  else {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = -1;
    }
    if (0x7fffffff < _SizeInBytes) {
      piVar2 = __errno();
      *piVar2 = 0x16;
      __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      return 0x16;
    }
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
    if (*(int *)(local_14[0] + 0x14) == 0) {
      if ((ushort)_WCh < 0x100) {
        if (lpMultiByteStr != (char *)0x0) {
          if (_Size == 0) goto LAB_10031e79;
          *lpMultiByteStr = (char)_WCh;
        }
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = 1;
        }
LAB_10031eb4:
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        goto LAB_10031de2;
      }
      if ((lpMultiByteStr != (char *)0x0) && (_Size != 0)) {
        _memset(lpMultiByteStr,0,_Size);
      }
    }
    else {
      _MbCh = (char *)0x0;
      iVar1 = WideCharToMultiByte(*(UINT *)(local_14[0] + 4),0,&_WCh,1,lpMultiByteStr,_Size,
                                  (LPCSTR)0x0,(LPBOOL)&_MbCh);
      if (iVar1 == 0) {
        DVar3 = GetLastError();
        if (DVar3 == 0x7a) {
          if ((lpMultiByteStr != (char *)0x0) && (_Size != 0)) {
            _memset(lpMultiByteStr,0,_Size);
          }
LAB_10031e79:
          piVar2 = __errno();
          *piVar2 = 0x22;
          __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          if (local_8 == '\0') {
            return 0x22;
          }
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
          return 0x22;
        }
      }
      else if (_MbCh == (char *)0x0) {
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = iVar1;
        }
        goto LAB_10031eb4;
      }
    }
    piVar2 = __errno();
    *piVar2 = 0x2a;
    piVar2 = __errno();
    iVar1 = *piVar2;
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return iVar1;
}



/* ===== 10031f2a  _wctomb_s  size=29 ===== */

/* Library Function - Single Match
    _wctomb_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _wctomb_s(int *_SizeConverted,char *_MbCh,rsize_t _SizeInBytes,wchar_t _WCh)

{
  errno_t eVar1;
  
  eVar1 = __wctomb_s_l(_SizeConverted,_MbCh,_SizeInBytes,_WCh,(_locale_t)0x0);
  return eVar1;
}



/* ===== 10031f47  ___crtMessageBoxA  size=361 ===== */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2008 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  int iVar1;
  HMODULE hModule;
  FARPROC pFVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  undefined1 local_18 [8];
  byte local_10;
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = __encoded_null();
  local_8 = 0;
  if (DAT_1006b040 == 0) {
    hModule = LoadLibraryA("USER32.DLL");
    if (hModule == (HMODULE)0x0) {
      return 0;
    }
    pFVar2 = GetProcAddress(hModule,"MessageBoxA");
    if (pFVar2 == (FARPROC)0x0) {
      return 0;
    }
    DAT_1006b040 = __encode_pointer((int)pFVar2);
    pFVar2 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_1006b044 = __encode_pointer((int)pFVar2);
    pFVar2 = GetProcAddress(hModule,"GetLastActivePopup");
    DAT_1006b048 = __encode_pointer((int)pFVar2);
    pFVar2 = GetProcAddress(hModule,"GetUserObjectInformationA");
    DAT_1006b050 = __encode_pointer((int)pFVar2);
    if (DAT_1006b050 != 0) {
      pFVar2 = GetProcAddress(hModule,"GetProcessWindowStation");
      DAT_1006b04c = __encode_pointer((int)pFVar2);
    }
  }
  if ((DAT_1006b04c != iVar1) && (DAT_1006b050 != iVar1)) {
    pcVar3 = (code *)__decode_pointer(DAT_1006b04c);
    pcVar4 = (code *)__decode_pointer(DAT_1006b050);
    if (((pcVar3 != (code *)0x0) && (pcVar4 != (code *)0x0)) &&
       (((iVar5 = (*pcVar3)(), iVar5 == 0 ||
         (iVar5 = (*pcVar4)(iVar5,1,local_18,0xc,local_c), iVar5 == 0)) || ((local_10 & 1) == 0))))
    {
      _UType = _UType | 0x200000;
      goto LAB_10032089;
    }
  }
  if ((((DAT_1006b044 != iVar1) &&
       (pcVar3 = (code *)__decode_pointer(DAT_1006b044), pcVar3 != (code *)0x0)) &&
      (local_8 = (*pcVar3)(), local_8 != 0)) &&
     ((DAT_1006b048 != iVar1 &&
      (pcVar3 = (code *)__decode_pointer(DAT_1006b048), pcVar3 != (code *)0x0)))) {
    local_8 = (*pcVar3)(local_8);
  }
LAB_10032089:
  pcVar3 = (code *)__decode_pointer(DAT_1006b040);
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  iVar1 = (*pcVar3)(local_8,_LpText,_LpCaption,_UType);
  return iVar1;
}



/* ===== 100320b0  __set_error_mode  size=75 ===== */

/* Library Function - Single Match
    __set_error_mode
   
   Library: Visual Studio 2008 Release */

int __cdecl __set_error_mode(int _Mode)

{
  int *piVar1;
  int iVar2;
  
  if (-1 < _Mode) {
    if (_Mode < 3) {
      iVar2 = DAT_1006a5f0;
      DAT_1006a5f0 = _Mode;
      return iVar2;
    }
    if (_Mode == 3) {
      return DAT_1006a5f0;
    }
  }
  piVar1 = __errno();
  *piVar1 = 0x16;
  __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return -1;
}



/* ===== 10032104  __isdigit_l  size=81 ===== */

/* Library Function - Single Match
    __isdigit_l
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl __isdigit_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = *(ushort *)(local_14.locinfo[1].lc_category[0].locale + _C * 2) & 4;
  }
  else {
    uVar1 = __isctype_l(_C,4,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



/* ===== 10032155  _isdigit  size=46 ===== */

/* Library Function - Single Match
    _isdigit
   
   Library: Visual Studio 2008 Release */

int __cdecl _isdigit(int _C)

{
  int iVar1;
  
  if (DAT_1006adfc == 0) {
    return *(ushort *)(PTR_DAT_1004c6f8 + _C * 2) & 4;
  }
  iVar1 = __isdigit_l(_C,(_locale_t)0x0);
  return iVar1;
}



/* ===== 10032183  __isxdigit_l  size=86 ===== */

/* Library Function - Single Match
    __isxdigit_l
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl __isxdigit_l(int _C,_locale_t _Locale)

{
  uint uVar1;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
  if ((int)(local_14.locinfo)->locale_name[3] < 2) {
    uVar1 = *(ushort *)(local_14.locinfo[1].lc_category[0].locale + _C * 2) & 0x80;
  }
  else {
    uVar1 = __isctype_l(_C,0x80,&local_14);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



/* ===== 100321d9  _isxdigit  size=48 ===== */

/* Library Function - Single Match
    _isxdigit
   
   Library: Visual Studio 2008 Release */

int __cdecl _isxdigit(int _C)

{
  int iVar1;
  
  if (DAT_1006adfc == 0) {
    return *(ushort *)(PTR_DAT_1004c6f8 + _C * 2) & 0x80;
  }
  iVar1 = __isxdigit_l(_C,(_locale_t)0x0);
  return iVar1;
}



/* ===== 10032209  __freea  size=32 ===== */

/* Library Function - Single Match
    __freea
   
   Library: Visual Studio 2008 Release */

void __cdecl __freea(void *_Memory)

{
  if ((_Memory != (void *)0x0) && (*(int *)((int)_Memory + -8) == 0xdddd)) {
    _free((int *)((int)_Memory + -8));
  }
  return;
}



/* ===== 10032229  __crtLCMapStringA_stat  size=933 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    int __cdecl __crtLCMapStringA_stat(struct localeinfo_struct *,unsigned long,unsigned long,char
   const *,int,char *,int,int,int)
   
   Library: Visual Studio 2008 Release */

int __cdecl
__crtLCMapStringA_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  char *pcVar5;
  uint cchWideChar;
  undefined4 *puVar6;
  LPCWSTR lpDestStr;
  UINT UVar7;
  int *in_ECX;
  char *pcVar8;
  LPSTR lpMultiByteStr;
  void *local_14;
  LPCWSTR local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (DAT_1006b054 == 0) {
    iVar3 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_1006b054 = 2;
      }
    }
    else {
      DAT_1006b054 = 1;
    }
  }
  pcVar5 = (char *)param_3;
  pcVar8 = param_4;
  if (0 < (int)param_4) {
    do {
      pcVar8 = pcVar8 + -1;
      if (*pcVar5 == '\0') goto LAB_1003229a;
      pcVar5 = pcVar5 + 1;
    } while (pcVar8 != (char *)0x0);
    pcVar8 = (char *)0xffffffff;
LAB_1003229a:
    pcVar5 = param_4 + -(int)pcVar8;
    bVar2 = (int)(pcVar5 + -1) < (int)param_4;
    param_4 = pcVar5 + -1;
    if (bVar2) {
      param_4 = pcVar5;
    }
  }
  if ((DAT_1006b054 == 2) || (DAT_1006b054 == 0)) {
    local_10 = (LPCWSTR)0x0;
    local_14 = (void *)0x0;
    if (param_1 == (localeinfo_struct *)0x0) {
      param_1 = *(localeinfo_struct **)(*in_ECX + 0x14);
    }
    if (param_7 == 0) {
      param_7 = *(int *)(*in_ECX + 4);
    }
    UVar7 = ___ansicp((LCID)param_1);
    if (UVar7 == 0xffffffff) goto LAB_100325bc;
    if (UVar7 == param_7) {
      LCMapStringA((LCID)param_1,param_2,(LPCSTR)param_3,(int)param_4,(LPSTR)param_5,(int)param_6);
    }
    else {
      local_10 = (LPCWSTR)___convertcp(param_7,UVar7,(char *)param_3,(uint *)&param_4,(LPSTR)0x0,0);
      if (local_10 == (LPCWSTR)0x0) goto LAB_100325bc;
      local_c = LCMapStringA((LCID)param_1,param_2,(LPCSTR)local_10,(int)param_4,(LPSTR)0x0,0);
      if (local_c != 0) {
        if (((int)local_c < 1) || (0xffffffe0 < local_c)) {
          pcVar5 = (char *)0x0;
        }
        else if (local_c + 8 < 0x401) {
          if (&stack0x00000000 == (undefined1 *)0x24) goto LAB_10032599;
          pcVar5 = &stack0xffffffe4;
        }
        else {
          pcVar5 = _malloc(local_c + 8);
          if (pcVar5 != (char *)0x0) {
            pcVar5[0] = -0x23;
            pcVar5[1] = -0x23;
            pcVar5[2] = '\0';
            pcVar5[3] = '\0';
            pcVar5 = pcVar5 + 8;
          }
        }
        if (pcVar5 != (char *)0x0) {
          _memset(pcVar5,0,local_c);
          local_c = LCMapStringA((LCID)param_1,param_2,(LPCSTR)local_10,(int)param_4,pcVar5,local_c)
          ;
          if (local_c != 0) {
            local_14 = (void *)___convertcp(UVar7,param_7,pcVar5,&local_c,(LPSTR)param_5,
                                            (int)param_6);
          }
          __freea(pcVar5);
        }
      }
    }
LAB_10032599:
    if (local_10 != (LPCWSTR)0x0) {
      _free(local_10);
    }
    if ((local_14 != (void *)0x0) && ((void *)param_5 != local_14)) {
      _free(local_14);
    }
    goto LAB_100325bc;
  }
  if (DAT_1006b054 != 1) goto LAB_100325bc;
  local_c = 0;
  if (param_7 == 0) {
    param_7 = *(int *)(*in_ECX + 4);
  }
  cchWideChar = MultiByteToWideChar(param_7,(uint)(param_8 != 0) * 8 + 1,(LPCSTR)param_3,
                                    (int)param_4,(LPWSTR)0x0,0);
  if (cchWideChar == 0) goto LAB_100325bc;
  if (((int)cchWideChar < 1) || (0xffffffe0 / cchWideChar < 2)) {
    local_10 = (LPCWSTR)0x0;
  }
  else {
    uVar1 = cchWideChar * 2 + 8;
    if (uVar1 < 0x401) {
      puVar6 = (undefined4 *)&stack0xffffffdc;
      local_10 = (LPCWSTR)&stack0xffffffdc;
      if (&stack0x00000000 != (undefined1 *)0x24) {
LAB_10032342:
        local_10 = (LPCWSTR)(puVar6 + 2);
      }
    }
    else {
      puVar6 = _malloc(uVar1);
      local_10 = (LPCWSTR)0x0;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0xdddd;
        goto LAB_10032342;
      }
    }
  }
  if (local_10 == (LPCWSTR)0x0) goto LAB_100325bc;
  iVar3 = MultiByteToWideChar(param_7,1,(LPCSTR)param_3,(int)param_4,local_10,cchWideChar);
  if ((iVar3 != 0) &&
     (local_c = LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,(LPWSTR)0x0,0), local_c != 0
     )) {
    if ((param_2 & 0x400) == 0) {
      if (((int)local_c < 1) || (0xffffffe0 / local_c < 2)) {
        lpDestStr = (LPCWSTR)0x0;
      }
      else {
        uVar1 = local_c * 2 + 8;
        if (uVar1 < 0x401) {
          if (&stack0x00000000 == (undefined1 *)0x24) goto LAB_10032452;
          lpDestStr = (LPCWSTR)&stack0xffffffe4;
        }
        else {
          lpDestStr = _malloc(uVar1);
          if (lpDestStr != (LPCWSTR)0x0) {
            lpDestStr[0] = L'\xdddd';
            lpDestStr[1] = L'\0';
            lpDestStr = lpDestStr + 4;
          }
        }
      }
      if (lpDestStr != (LPCWSTR)0x0) {
        iVar3 = LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,lpDestStr,local_c);
        if (iVar3 != 0) {
          lpMultiByteStr = (LPSTR)param_5;
          pcVar5 = param_6;
          if (param_6 == (char *)0x0) {
            lpMultiByteStr = (LPSTR)0x0;
            pcVar5 = (char *)0x0;
          }
          local_c = WideCharToMultiByte(param_7,0,lpDestStr,local_c,lpMultiByteStr,(int)pcVar5,
                                        (LPCSTR)0x0,(LPBOOL)0x0);
        }
        __freea(lpDestStr);
      }
    }
    else if ((param_6 != (char *)0x0) && ((int)local_c <= (int)param_6)) {
      LCMapStringW((LCID)param_1,param_2,local_10,cchWideChar,(LPWSTR)param_5,(int)param_6);
    }
  }
LAB_10032452:
  __freea(local_10);
LAB_100325bc:
  iVar3 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar3;
}



/* ===== 100325ce  ___crtLCMapStringA  size=69 ===== */

/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 2008 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  int iVar1;
  int in_stack_ffffffec;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&stack0xffffffec,_Plocinfo);
  iVar1 = __crtLCMapStringA_stat
                    ((localeinfo_struct *)_LocaleName,_DwMapFlag,(ulong)_LpSrcStr,(char *)_CchSrc,
                     (int)_LpDestStr,(char *)_CchDest,_Code_page,_BError,in_stack_ffffffec);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



/* ===== 10032613  __crtGetStringTypeA_stat  size=442 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    int __cdecl __crtGetStringTypeA_stat(struct localeinfo_struct *,unsigned long,char const
   *,int,unsigned short *,int,int,int)
   
   Library: Visual Studio 2008 Release */

int __cdecl
__crtGetStringTypeA_stat
          (localeinfo_struct *param_1,ulong param_2,char *param_3,int param_4,ushort *param_5,
          int param_6,int param_7,int param_8)

{
  uint _Size;
  BOOL BVar1;
  DWORD DVar2;
  uint cchWideChar;
  undefined4 *puVar3;
  int iVar4;
  ushort *puVar5;
  int *in_ECX;
  LPCWSTR lpWideCharStr;
  void *_Memory;
  int *local_c;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  lpWideCharStr = (LPCWSTR)0x0;
  local_c = in_ECX;
  if (DAT_1006b058 == 0) {
    BVar1 = GetStringTypeW(1,L"",1,(LPWORD)&local_c);
    if (BVar1 == 0) {
      DVar2 = GetLastError();
      if (DVar2 == 0x78) {
        DAT_1006b058 = 2;
      }
      goto LAB_1003266e;
    }
    DAT_1006b058 = 1;
  }
  else {
LAB_1003266e:
    if ((DAT_1006b058 == 2) || (DAT_1006b058 == 0)) {
      _Memory = (void *)0x0;
      if (param_6 == 0) {
        param_6 = *(int *)(*in_ECX + 0x14);
      }
      if (param_5 == (ushort *)0x0) {
        param_5 = *(ushort **)(*in_ECX + 4);
      }
      puVar5 = (ushort *)___ansicp(param_6);
      if ((puVar5 != (ushort *)0xffffffff) &&
         (((puVar5 == param_5 ||
           (_Memory = (void *)___convertcp((UINT)param_5,(UINT)puVar5,(char *)param_2,
                                           (uint *)&param_3,(LPSTR)0x0,0), param_2 = (ulong)_Memory,
           _Memory != (void *)0x0)) &&
          (GetStringTypeA(param_6,(DWORD)param_1,(LPCSTR)param_2,(int)param_3,(LPWORD)param_4),
          _Memory != (void *)0x0)))) {
        _free(_Memory);
      }
      goto LAB_100327bb;
    }
    if (DAT_1006b058 != 1) goto LAB_100327bb;
  }
  local_c = (int *)0x0;
  if (param_5 == (ushort *)0x0) {
    param_5 = *(ushort **)(*in_ECX + 4);
  }
  cchWideChar = MultiByteToWideChar((UINT)param_5,(uint)(param_7 != 0) * 8 + 1,(LPCSTR)param_2,
                                    (int)param_3,(LPWSTR)0x0,0);
  if (cchWideChar == 0) goto LAB_100327bb;
  if ((0 < (int)cchWideChar) && (cchWideChar < 0x7ffffff1)) {
    _Size = cchWideChar * 2 + 8;
    if (_Size < 0x401) {
      puVar3 = (undefined4 *)&stack0xffffffe8;
      lpWideCharStr = (LPCWSTR)&stack0xffffffe8;
      if (&stack0x00000000 != (undefined1 *)0x18) {
LAB_100326fe:
        lpWideCharStr = (LPCWSTR)(puVar3 + 2);
      }
    }
    else {
      puVar3 = _malloc(_Size);
      lpWideCharStr = (LPCWSTR)0x0;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0xdddd;
        goto LAB_100326fe;
      }
    }
  }
  if (lpWideCharStr != (LPCWSTR)0x0) {
    _memset(lpWideCharStr,0,cchWideChar * 2);
    iVar4 = MultiByteToWideChar((UINT)param_5,1,(LPCSTR)param_2,(int)param_3,lpWideCharStr,
                                cchWideChar);
    if (iVar4 != 0) {
      local_c = (int *)GetStringTypeW((DWORD)param_1,lpWideCharStr,iVar4,(LPWORD)param_4);
    }
    __freea(lpWideCharStr);
  }
LAB_100327bb:
  iVar4 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar4;
}



/* ===== 100327cd  ___crtGetStringTypeA  size=66 ===== */

/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  int iVar1;
  int in_stack_00000020;
  int in_stack_ffffffec;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&stack0xffffffec,_Plocinfo);
  iVar1 = __crtGetStringTypeA_stat
                    ((localeinfo_struct *)_DWInfoType,(ulong)_LpSrcStr,(char *)_CchSrc,
                     (int)_LpCharType,(ushort *)_Code_page,_BError,in_stack_00000020,
                     in_stack_ffffffec);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



/* ===== 1003280f  ___free_lc_time  size=405 ===== */

/* Library Function - Single Match
    ___free_lc_time
   
   Library: Visual Studio 2008 Release */

void __cdecl ___free_lc_time(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    _free((void *)param_1[1]);
    _free((void *)param_1[2]);
    _free((void *)param_1[3]);
    _free((void *)param_1[4]);
    _free((void *)param_1[5]);
    _free((void *)param_1[6]);
    _free((void *)*param_1);
    _free((void *)param_1[8]);
    _free((void *)param_1[9]);
    _free((void *)param_1[10]);
    _free((void *)param_1[0xb]);
    _free((void *)param_1[0xc]);
    _free((void *)param_1[0xd]);
    _free((void *)param_1[7]);
    _free((void *)param_1[0xe]);
    _free((void *)param_1[0xf]);
    _free((void *)param_1[0x10]);
    _free((void *)param_1[0x11]);
    _free((void *)param_1[0x12]);
    _free((void *)param_1[0x13]);
    _free((void *)param_1[0x14]);
    _free((void *)param_1[0x15]);
    _free((void *)param_1[0x16]);
    _free((void *)param_1[0x17]);
    _free((void *)param_1[0x18]);
    _free((void *)param_1[0x19]);
    _free((void *)param_1[0x1a]);
    _free((void *)param_1[0x1b]);
    _free((void *)param_1[0x1c]);
    _free((void *)param_1[0x1d]);
    _free((void *)param_1[0x1e]);
    _free((void *)param_1[0x1f]);
    _free((void *)param_1[0x20]);
    _free((void *)param_1[0x21]);
    _free((void *)param_1[0x22]);
    _free((void *)param_1[0x23]);
    _free((void *)param_1[0x24]);
    _free((void *)param_1[0x25]);
    _free((void *)param_1[0x26]);
    _free((void *)param_1[0x27]);
    _free((void *)param_1[0x28]);
    _free((void *)param_1[0x29]);
    _free((void *)param_1[0x2a]);
  }
  return;
}



/* ===== 100329a4  ___free_lconv_num  size=69 ===== */

/* Library Function - Single Match
    ___free_lconv_num
   
   Library: Visual Studio 2008 Release */

void __cdecl ___free_lconv_num(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((undefined *)*param_1 != PTR_DAT_1004cd08) {
      _free((undefined *)*param_1);
    }
    if ((undefined *)param_1[1] != PTR_DAT_1004cd0c) {
      _free((undefined *)param_1[1]);
    }
    if ((undefined *)param_1[2] != PTR_DAT_1004cd10) {
      _free((undefined *)param_1[2]);
    }
  }
  return;
}



/* ===== 100329e9  ___free_lconv_mon  size=142 ===== */

/* Library Function - Single Match
    ___free_lconv_mon
   
   Library: Visual Studio 2008 Release */

void __cdecl ___free_lconv_mon(int param_1)

{
  if (param_1 != 0) {
    if (*(undefined **)(param_1 + 0xc) != PTR_DAT_1004cd14) {
      _free(*(undefined **)(param_1 + 0xc));
    }
    if (*(undefined **)(param_1 + 0x10) != PTR_DAT_1004cd18) {
      _free(*(undefined **)(param_1 + 0x10));
    }
    if (*(undefined **)(param_1 + 0x14) != PTR_DAT_1004cd1c) {
      _free(*(undefined **)(param_1 + 0x14));
    }
    if (*(undefined **)(param_1 + 0x18) != PTR_DAT_1004cd20) {
      _free(*(undefined **)(param_1 + 0x18));
    }
    if (*(undefined **)(param_1 + 0x1c) != PTR_DAT_1004cd24) {
      _free(*(undefined **)(param_1 + 0x1c));
    }
    if (*(undefined **)(param_1 + 0x20) != PTR_DAT_1004cd28) {
      _free(*(undefined **)(param_1 + 0x20));
    }
    if (*(undefined **)(param_1 + 0x24) != PTR_DAT_1004cd2c) {
      _free(*(undefined **)(param_1 + 0x24));
    }
  }
  return;
}



/* ===== 10032a80  _strcspn  size=70 ===== */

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



/* ===== 10032ad0  _strpbrk  size=64 ===== */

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



/* ===== 10032b10  ___crtLCMapStringW  size=87 ===== */

/* Library Function - Single Match
    ___crtLCMapStringW
   
   Library: Visual Studio 2008 Release */

int __cdecl
___crtLCMapStringW(LPCWSTR _LocaleName,DWORD _DWMapFlag,LPCWSTR _LpSrcStr,int _CchSrc,
                  LPWSTR _LpDestStr,int _CchDest)

{
  int iVar1;
  short *psVar2;
  LPWSTR pWVar3;
  int in_stack_0000001c;
  _LocaleUpdate local_14 [8];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,(localeinfo_struct *)_LocaleName);
  psVar2 = (short *)_CchSrc;
  pWVar3 = _LpDestStr;
  if (0 < (int)_LpDestStr) {
    do {
      pWVar3 = (LPWSTR)((int)pWVar3 + -1);
      if (*psVar2 == 0) goto LAB_10032b3f;
      psVar2 = psVar2 + 1;
    } while (pWVar3 != (LPWSTR)0x0);
    pWVar3 = (LPWSTR)0xffffffff;
LAB_10032b3f:
    _LpDestStr = (LPWSTR)((int)_LpDestStr + (-1 - (int)pWVar3));
  }
  iVar1 = LCMapStringW(_DWMapFlag,(DWORD)_LpSrcStr,(LPCWSTR)_CchSrc,(int)_LpDestStr,(LPWSTR)_CchDest
                       ,in_stack_0000001c);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



/* ===== 10032c06  __tsopen_nolock  size=1821 ===== */

/* Library Function - Single Match
    __tsopen_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl
__tsopen_nolock(undefined4 *param_1,LPCWSTR param_2,uint param_3,int param_4,byte param_5)

{
  byte *pbVar1;
  byte bVar2;
  uint *in_EAX;
  errno_t eVar3;
  uint uVar4;
  ulong *puVar5;
  int *piVar6;
  DWORD DVar7;
  long lVar8;
  int iVar9;
  HANDLE pvVar10;
  byte bVar11;
  int unaff_EDI;
  int iVar12;
  bool bVar13;
  longlong lVar14;
  _SECURITY_ATTRIBUTES local_38;
  undefined4 local_28;
  uint local_24;
  HANDLE local_20;
  uint local_1c;
  DWORD local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  byte local_7;
  byte local_6;
  byte local_5;
  
  bVar13 = (param_3 & 0x80) == 0;
  local_24 = 0;
  local_6 = 0;
  local_38.nLength = 0xc;
  local_38.lpSecurityDescriptor = (LPVOID)0x0;
  if (bVar13) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  local_38.bInheritHandle = (BOOL)bVar13;
  eVar3 = __get_fmode((int *)&local_24);
  if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x74000) != 0 || (local_24 != 0x8000)))) {
    local_5 = local_5 | 0x80;
  }
  uVar4 = param_3 & 3;
  if (uVar4 == 0) {
    local_c = 0x80000000;
  }
  else {
    if (uVar4 == 1) {
      if (((param_3 & 8) == 0) || ((param_3 & 0x70000) == 0)) {
        local_c = 0x40000000;
        goto LAB_10032cd3;
      }
    }
    else if (uVar4 != 2) goto LAB_10032c8f;
    local_c = 0xc0000000;
  }
LAB_10032cd3:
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
    if (param_4 != 0x80) goto LAB_10032c8f;
    local_14 = (uint)(local_c == 0x80000000);
  }
  uVar4 = param_3 & 0x700;
  if (uVar4 < 0x401) {
    if ((uVar4 == 0x400) || (uVar4 == 0)) {
      local_18 = 3;
    }
    else if (uVar4 == 0x100) {
      local_18 = 4;
    }
    else {
      if (uVar4 == 0x200) goto LAB_10032dd8;
      if (uVar4 != 0x300) goto LAB_10032c8f;
      local_18 = 2;
    }
  }
  else {
    if (uVar4 != 0x500) {
      if (uVar4 == 0x600) {
LAB_10032dd8:
        local_18 = 5;
        goto LAB_10032d87;
      }
      if (uVar4 != 0x700) {
LAB_10032c8f:
        puVar5 = ___doserrno();
        *puVar5 = 0;
        *in_EAX = 0xffffffff;
        piVar6 = __errno();
        *piVar6 = 0x16;
        __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        return 0x16;
      }
    }
    local_18 = 1;
  }
LAB_10032d87:
  local_10 = 0x80;
  if (((param_3 & 0x100) != 0) && (-1 < (char)(~(byte)DAT_1006a5ac & param_5))) {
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
  uVar4 = __alloc_osfhnd();
  *in_EAX = uVar4;
  if (uVar4 == 0xffffffff) {
    puVar5 = ___doserrno();
    *puVar5 = 0;
    *in_EAX = 0xffffffff;
    piVar6 = __errno();
    *piVar6 = 0x18;
    goto LAB_10032ea0;
  }
  *param_1 = 1;
  local_20 = CreateFileW(param_2,local_c,local_14,&local_38,local_18,local_10,(HANDLE)0x0);
  if (local_20 == (HANDLE)0xffffffff) {
    if (((local_c & 0xc0000000) == 0xc0000000) && ((param_3 & 1) != 0)) {
      local_c = local_c & 0x7fffffff;
      local_20 = CreateFileW(param_2,local_c,local_14,&local_38,local_18,local_10,(HANDLE)0x0);
      if (local_20 != (HANDLE)0xffffffff) goto LAB_10032eac;
    }
    pbVar1 = (byte *)((&DAT_1006bf00)[(int)*in_EAX >> 5] + 4 + (*in_EAX & 0x1f) * 0x40);
    *pbVar1 = *pbVar1 & 0xfe;
    DVar7 = GetLastError();
    __dosmaperr(DVar7);
    goto LAB_10032ea0;
  }
LAB_10032eac:
  DVar7 = GetFileType(local_20);
  if (DVar7 == 0) {
    pbVar1 = (byte *)((&DAT_1006bf00)[(int)*in_EAX >> 5] + 4 + (*in_EAX & 0x1f) * 0x40);
    *pbVar1 = *pbVar1 & 0xfe;
    DVar7 = GetLastError();
    __dosmaperr(DVar7);
    CloseHandle(local_20);
    if (DVar7 == 0) {
      piVar6 = __errno();
      *piVar6 = 0xd;
    }
    goto LAB_10032ea0;
  }
  if (DVar7 == 2) {
    local_5 = local_5 | 0x40;
  }
  else if (DVar7 == 3) {
    local_5 = local_5 | 8;
  }
  __set_osfhnd(*in_EAX,(intptr_t)local_20);
  bVar11 = local_5 | 1;
  *(byte *)((&DAT_1006bf00)[(int)*in_EAX >> 5] + 4 + (*in_EAX & 0x1f) * 0x40) = bVar11;
  pbVar1 = (byte *)((&DAT_1006bf00)[(int)*in_EAX >> 5] + 0x24 + (*in_EAX & 0x1f) * 0x40);
  *pbVar1 = *pbVar1 & 0x80;
  local_7 = local_5 & 0x48;
  if (local_7 == 0) {
    bVar2 = local_5 & 0x80;
    local_5 = bVar11;
    if (bVar2 == 0) goto LAB_10033221;
    if ((param_3 & 2) == 0) goto LAB_10032fe7;
    local_1c = __lseek_nolock(*in_EAX,-1,2);
    if (local_1c == 0xffffffff) {
      puVar5 = ___doserrno();
      bVar11 = local_5;
      if (*puVar5 == 0x83) goto LAB_10032fe7;
    }
    else {
      local_28 = 0;
      iVar12 = __read_nolock(*in_EAX,&local_28,1);
      if ((((iVar12 != 0) || ((short)local_28 != 0x1a)) ||
          (iVar12 = __chsize_nolock(*in_EAX,CONCAT44(unaff_EDI,(int)local_1c >> 0x1f)), iVar12 != -1
          )) && (lVar8 = __lseek_nolock(*in_EAX,0,0), bVar11 = local_5, lVar8 != -1))
      goto LAB_10032fe7;
    }
LAB_10032f99:
    __close_nolock(*in_EAX);
    goto LAB_10032ea0;
  }
LAB_10032fe7:
  local_5 = bVar11;
  if ((local_5 & 0x80) != 0) {
    if ((param_3 & 0x74000) == 0) {
      if ((local_24 & 0x74000) == 0) {
        param_3 = param_3 | 0x4000;
      }
      else {
        param_3 = param_3 | local_24 & 0x74000;
      }
    }
    uVar4 = param_3 & 0x74000;
    if (uVar4 == 0x4000) {
      local_6 = 0;
    }
    else if ((uVar4 == 0x10000) || (uVar4 == 0x14000)) {
      if ((param_3 & 0x301) == 0x301) goto LAB_10033056;
    }
    else if ((uVar4 == 0x20000) || (uVar4 == 0x24000)) {
LAB_10033056:
      local_6 = 2;
    }
    else if ((uVar4 == 0x40000) || (uVar4 == 0x44000)) {
      local_6 = 1;
    }
    if (((param_3 & 0x70000) != 0) && (local_1c = 0, (local_5 & 0x40) == 0)) {
      uVar4 = local_c & 0xc0000000;
      if (uVar4 == 0x40000000) {
        if (local_18 == 0) goto LAB_10033221;
        if (2 < local_18) {
          if (local_18 < 5) {
            lVar14 = __lseeki64_nolock(*in_EAX,0x200000000,unaff_EDI);
            if (lVar14 == 0) goto LAB_100330bb;
            lVar14 = __lseeki64_nolock(*in_EAX,0,unaff_EDI);
            uVar4 = (uint)lVar14 & (uint)((ulonglong)lVar14 >> 0x20);
            goto LAB_10033187;
          }
LAB_100330b2:
          if (local_18 != 5) goto LAB_10033221;
        }
LAB_100330bb:
        iVar12 = 0;
        if (local_6 == 1) {
          local_1c = 0xbfbbef;
          local_18 = 3;
        }
        else {
          if (local_6 != 2) goto LAB_10033221;
          local_1c = 0xfeff;
          local_18 = 2;
        }
        do {
          iVar9 = __write(*in_EAX,(void *)((int)&local_1c + iVar12),local_18 - iVar12);
          if (iVar9 == -1) goto LAB_10032f99;
          iVar12 = iVar12 + iVar9;
        } while (iVar12 < (int)local_18);
      }
      else {
        if (uVar4 != 0x80000000) {
          if ((uVar4 == 0xc0000000) && (local_18 != 0)) {
            if (2 < local_18) {
              if (4 < local_18) goto LAB_100330b2;
              lVar14 = __lseeki64_nolock(*in_EAX,0x200000000,unaff_EDI);
              if (lVar14 != 0) {
                lVar14 = __lseeki64_nolock(*in_EAX,0,unaff_EDI);
                if (lVar14 == -1) goto LAB_10032f99;
                goto LAB_1003310c;
              }
            }
            goto LAB_100330bb;
          }
          goto LAB_10033221;
        }
LAB_1003310c:
        iVar12 = __read_nolock(*in_EAX,&local_1c,3);
        if (iVar12 == -1) goto LAB_10032f99;
        if (iVar12 == 2) {
LAB_10033195:
          if ((local_1c & 0xffff) == 0xfffe) {
            __close_nolock(*in_EAX);
            piVar6 = __errno();
            *piVar6 = 0x16;
            return 0x16;
          }
          if ((local_1c & 0xffff) == 0xfeff) {
            lVar8 = __lseek_nolock(*in_EAX,2,0);
            if (lVar8 == -1) goto LAB_10032f99;
            local_6 = 2;
            goto LAB_10033221;
          }
        }
        else if (iVar12 == 3) {
          if (local_1c == 0xbfbbef) {
            local_6 = 1;
            goto LAB_10033221;
          }
          goto LAB_10033195;
        }
        uVar4 = __lseek_nolock(*in_EAX,0,0);
LAB_10033187:
        if (uVar4 == 0xffffffff) goto LAB_10032f99;
      }
    }
  }
LAB_10033221:
  uVar4 = local_c;
  pbVar1 = (byte *)((&DAT_1006bf00)[(int)*in_EAX >> 5] + 0x24 + (*in_EAX & 0x1f) * 0x40);
  *pbVar1 = *pbVar1 ^ (*pbVar1 ^ local_6) & 0x7f;
  pbVar1 = (byte *)((&DAT_1006bf00)[(int)*in_EAX >> 5] + 0x24 + (*in_EAX & 0x1f) * 0x40);
  *pbVar1 = (char)(param_3 >> 0x10) << 7 | *pbVar1 & 0x7f;
  if ((local_7 == 0) && ((param_3 & 8) != 0)) {
    pbVar1 = (byte *)((&DAT_1006bf00)[(int)*in_EAX >> 5] + 4 + (*in_EAX & 0x1f) * 0x40);
    *pbVar1 = *pbVar1 | 0x20;
  }
  if (((local_c & 0xc0000000) == 0xc0000000) && ((param_3 & 1) != 0)) {
    CloseHandle(local_20);
    pvVar10 = CreateFileW(param_2,uVar4 & 0x7fffffff,local_14,&local_38,3,local_10,(HANDLE)0x0);
    if (pvVar10 == (HANDLE)0xffffffff) {
      DVar7 = GetLastError();
      __dosmaperr(DVar7);
      pbVar1 = (byte *)((&DAT_1006bf00)[(int)*in_EAX >> 5] + 4 + (*in_EAX & 0x1f) * 0x40);
      *pbVar1 = *pbVar1 & 0xfe;
      __free_osfhnd(*in_EAX);
LAB_10032ea0:
      piVar6 = __errno();
      return *piVar6;
    }
    *(HANDLE *)((*in_EAX & 0x1f) * 0x40 + (&DAT_1006bf00)[(int)*in_EAX >> 5]) = pvVar10;
  }
  return 0;
}



/* ===== 10033326  __wsopen_helper  size=153 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __wsopen_helper
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__wsopen_helper(wchar_t *_Filename,int _OFlag,int _ShFlag,int _PMode,int *_PFileHandle,int _BSecure)

{
  int *piVar1;
  errno_t eVar2;
  undefined4 local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_10046f48;
  uStack_c = 0x10033332;
  local_20[0] = 0;
  if (((_PFileHandle == (int *)0x0) || (*_PFileHandle = -1, _Filename == (wchar_t *)0x0)) ||
     ((_BSecure != 0 && ((_PMode & 0xfffffe7fU) != 0)))) {
    piVar1 = __errno();
    eVar2 = 0x16;
    *piVar1 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  else {
    local_8 = (undefined *)0x0;
    eVar2 = __tsopen_nolock(local_20,_Filename,_OFlag,_ShFlag,(byte)_PMode);
    local_8 = (undefined *)0xfffffffe;
    FUN_100333c4();
    if (eVar2 != 0) {
      *_PFileHandle = -1;
    }
  }
  return eVar2;
}



/* ===== 100333c4  FUN_100333c4  size=46 ===== */

void FUN_100333c4(void)

{
  byte *pbVar1;
  int unaff_EBP;
  int unaff_ESI;
  uint *unaff_EDI;
  
  if (*(int *)(unaff_EBP + -0x1c) != unaff_ESI) {
    if (*(int *)(unaff_EBP + -0x20) != unaff_ESI) {
      pbVar1 = (byte *)((&DAT_1006bf00)[(int)*unaff_EDI >> 5] + 4 + (*unaff_EDI & 0x1f) * 0x40);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    __unlock_fhandle(*unaff_EDI);
  }
  return;
}



/* ===== 100333f2  __wsopen_s  size=32 ===== */

/* Library Function - Single Match
    __wsopen_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__wsopen_s(int *_FileHandle,wchar_t *_Filename,int _OpenFlag,int _ShareFlag,int _PermissionFlag)

{
  errno_t eVar1;
  
  eVar1 = __wsopen_helper(_Filename,_OpenFlag,_ShareFlag,_PermissionFlag,_FileHandle,1);
  return eVar1;
}



/* ===== 10033412  __wcsnicmp_l  size=234 ===== */

/* Library Function - Single Match
    __wcsnicmp_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __wcsnicmp_l(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount,_locale_t _Locale)

{
  wchar_t wVar1;
  wchar_t wVar2;
  wint_t wVar3;
  wint_t wVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  localeinfo_struct local_14;
  int local_c;
  char local_8;
  
  iVar5 = 0;
  if (_MaxCount != 0) {
    if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
      piVar6 = __errno();
      *piVar6 = 0x16;
      __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      iVar5 = 0x7fffffff;
    }
    else {
      _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,_Locale);
      if ((local_14.locinfo)->lc_category[0].wlocale == (wchar_t *)0x0) {
        do {
          wVar1 = *_Str1;
          if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
            wVar1 = wVar1 + L' ';
          }
          uVar8 = (uint)(ushort)wVar1;
          wVar2 = *_Str2;
          if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
            wVar2 = wVar2 + L' ';
          }
          _Str1 = _Str1 + 1;
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
          uVar7 = (uint)(ushort)wVar2;
        } while (((_MaxCount != 0) && (wVar1 != L'\0')) && (wVar1 == wVar2));
      }
      else {
        do {
          wVar3 = __towlower_l(*_Str1,&local_14);
          uVar8 = (uint)wVar3;
          wVar4 = __towlower_l(*_Str2,&local_14);
          _Str1 = _Str1 + 1;
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
          uVar7 = (uint)wVar4;
          if ((_MaxCount == 0) || (wVar3 == 0)) break;
        } while (wVar3 == wVar4);
      }
      iVar5 = uVar8 - uVar7;
      if (local_8 != '\0') {
        *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
      }
    }
  }
  return iVar5;
}



/* ===== 100334fc  __wcsnicmp  size=166 ===== */

/* Library Function - Single Match
    __wcsnicmp
   
   Library: Visual Studio 2008 Release */

int __cdecl __wcsnicmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  wchar_t wVar1;
  wchar_t wVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_1006adfc == 0) {
    iVar3 = 0;
    if (_MaxCount != 0) {
      if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
        piVar4 = __errno();
        *piVar4 = 0x16;
        __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        iVar3 = 0x7fffffff;
      }
      else {
        do {
          wVar1 = *_Str1;
          if ((0x40 < (ushort)wVar1) && ((ushort)wVar1 < 0x5b)) {
            wVar1 = wVar1 + L' ';
          }
          wVar2 = *_Str2;
          if ((0x40 < (ushort)wVar2) && ((ushort)wVar2 < 0x5b)) {
            wVar2 = wVar2 + L' ';
          }
          _Str1 = _Str1 + 1;
          _Str2 = _Str2 + 1;
          _MaxCount = _MaxCount - 1;
        } while (((_MaxCount != 0) && (wVar1 != L'\0')) && (wVar1 == wVar2));
        iVar3 = (uint)(ushort)wVar1 - (uint)(ushort)wVar2;
      }
    }
  }
  else {
    iVar3 = __wcsnicmp_l(_Str1,_Str2,_MaxCount,(_locale_t)0x0);
  }
  return iVar3;
}



/* ===== 100335a4  __global_unwind2  size=32 ===== */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x100335bc,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ===== 10033609  __local_unwind2  size=132 ===== */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __cdecl __local_unwind2(int param_1,uint param_2)

{
  uint uVar1;
  void *local_20;
  undefined1 *puStack_1c;
  undefined4 local_18;
  int iStack_14;
  
  iStack_14 = param_1;
  puStack_1c = &LAB_100335c4;
  local_20 = ExceptionList;
  ExceptionList = &local_20;
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if ((uVar1 == 0xffffffff) || ((param_2 != 0xffffffff && (uVar1 <= param_2)))) break;
    local_18 = *(undefined4 *)(*(int *)(param_1 + 8) + uVar1 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_18;
    if (*(int *)(*(int *)(param_1 + 8) + 4 + uVar1 * 0xc) == 0) {
      __NLG_Notify(0x101);
      FUN_100336d8();
    }
  }
  ExceptionList = local_20;
  return;
}



/* ===== 100336b0  __NLG_Notify1  size=9 ===== */

/* Library Function - Single Match
    __NLG_Notify1
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

undefined4 __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_1004cd58 = param_1;
  DAT_1004cd54 = in_EAX;
  DAT_1004cd5c = unaff_EBP;
  return in_EAX;
}



/* ===== 100336b9  __NLG_Notify  size=31 ===== */

/* Library Function - Single Match
    __NLG_Notify
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __NLG_Notify(ulong param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_1004cd58 = param_1;
  DAT_1004cd54 = in_EAX;
  DAT_1004cd5c = unaff_EBP;
  return;
}



/* ===== 100336d8  FUN_100336d8  size=3 ===== */

void FUN_100336d8(void)

{
  code *in_EAX;
  
  (*in_EAX)();
  return;
}



/* ===== 100336db  __set_osfhnd  size=129 ===== */

/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2008 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int *piVar1;
  ulong *puVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if ((-1 < param_1) && ((uint)param_1 < DAT_1006bef4)) {
    iVar3 = (param_1 & 0x1fU) * 0x40;
    if (*(int *)(iVar3 + (&DAT_1006bf00)[param_1 >> 5]) == -1) {
      if (DAT_1006a5f4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_10033738;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)param_2);
      }
LAB_10033738:
      *(intptr_t *)(iVar3 + (&DAT_1006bf00)[param_1 >> 5]) = param_2;
      return 0;
    }
  }
  piVar1 = __errno();
  *piVar1 = 9;
  puVar2 = ___doserrno();
  *puVar2 = 0;
  return -1;
}



/* ===== 1003375c  __free_osfhnd  size=134 ===== */

/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 2008 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  ulong *puVar2;
  int iVar3;
  DWORD nStdHandle;
  
  if ((-1 < param_1) && ((uint)param_1 < DAT_1006bef4)) {
    iVar3 = (param_1 & 0x1fU) * 0x40;
    piVar1 = (int *)((&DAT_1006bf00)[param_1 >> 5] + iVar3);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (DAT_1006a5f4 == 1) {
        if (param_1 == 0) {
          nStdHandle = 0xfffffff6;
        }
        else if (param_1 == 1) {
          nStdHandle = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_100337be;
          nStdHandle = 0xfffffff4;
        }
        SetStdHandle(nStdHandle,(HANDLE)0x0);
      }
LAB_100337be:
      *(undefined4 *)(iVar3 + (&DAT_1006bf00)[param_1 >> 5]) = 0xffffffff;
      return 0;
    }
  }
  piVar1 = __errno();
  *piVar1 = 9;
  puVar2 = ___doserrno();
  *puVar2 = 0;
  return -1;
}



/* ===== 100337e2  __get_osfhandle  size=119 ===== */

/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2008 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  ulong *puVar1;
  int *piVar2;
  intptr_t *piVar3;
  intptr_t iVar4;
  
  if (_FileHandle == -2) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    return -1;
  }
  if (((_FileHandle < 0) || (DAT_1006bef4 <= (uint)_FileHandle)) ||
     (piVar3 = (intptr_t *)((_FileHandle & 0x1fU) * 0x40 + (&DAT_1006bf00)[_FileHandle >> 5]),
     (*(byte *)(piVar3 + 1) & 1) == 0)) {
    puVar1 = ___doserrno();
    *puVar1 = 0;
    piVar2 = __errno();
    *piVar2 = 9;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar4 = -1;
  }
  else {
    iVar4 = *piVar3;
  }
  return iVar4;
}



/* ===== 10033859  ___lock_fhandle  size=146 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___lock_fhandle
   
   Library: Visual Studio 2008 Release */

int __cdecl ___lock_fhandle(int _Filehandle)

{
  BOOL BVar1;
  int iVar2;
  uint local_20;
  
  iVar2 = (_Filehandle & 0x1fU) * 0x40 + (&DAT_1006bf00)[_Filehandle >> 5];
  local_20 = 1;
  if (*(int *)(iVar2 + 8) == 0) {
    __lock(10);
    if (*(int *)(iVar2 + 8) == 0) {
      BVar1 = ___crtInitCritSecAndSpinCount((LPCRITICAL_SECTION)(iVar2 + 0xc),4000);
      local_20 = (uint)(BVar1 != 0);
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
    FUN_100338f0();
  }
  if (local_20 != 0) {
    EnterCriticalSection
              ((LPCRITICAL_SECTION)
               ((&DAT_1006bf00)[_Filehandle >> 5] + 0xc + (_Filehandle & 0x1fU) * 0x40));
  }
  return local_20;
}



/* ===== 100338f0  FUN_100338f0  size=9 ===== */

void FUN_100338f0(void)

{
  FUN_10029e05(10);
  return;
}



/* ===== 100338f9  __unlock_fhandle  size=39 ===== */

/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 2008 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  LeaveCriticalSection
            ((LPCRITICAL_SECTION)
             ((&DAT_1006bf00)[_Filehandle >> 5] + 0xc + (_Filehandle & 0x1fU) * 0x40));
  return;
}



/* ===== 10033920  __alloc_osfhnd  size=386 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __alloc_osfhnd
   
   Library: Visual Studio 2008 Release */

int __cdecl __alloc_osfhnd(void)

{
  bool bVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_20;
  
  local_20 = -1;
  iVar5 = 0;
  bVar1 = false;
  iVar2 = __mtinitlocknum(0xb);
  if (iVar2 == 0) {
    local_20 = -1;
  }
  else {
    __lock(0xb);
    for (; iVar5 < 0x40; iVar5 = iVar5 + 1) {
      puVar4 = (undefined4 *)(&DAT_1006bf00)[iVar5];
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = __calloc_crt(0x20,0x40);
        if (puVar4 != (undefined4 *)0x0) {
          (&DAT_1006bf00)[iVar5] = puVar4;
          DAT_1006bef4 = DAT_1006bef4 + 0x20;
          for (; puVar4 < (undefined4 *)((&DAT_1006bf00)[iVar5] + 0x800); puVar4 = puVar4 + 0x10) {
            *(undefined1 *)(puVar4 + 1) = 0;
            *puVar4 = 0xffffffff;
            *(undefined1 *)((int)puVar4 + 5) = 10;
            puVar4[2] = 0;
          }
          local_20 = iVar5 << 5;
          *(undefined1 *)((&DAT_1006bf00)[local_20 >> 5] + 4) = 1;
          iVar2 = ___lock_fhandle(local_20);
          if (iVar2 == 0) {
            local_20 = -1;
          }
        }
        break;
      }
      for (; puVar4 < (undefined4 *)((&DAT_1006bf00)[iVar5] + 0x800); puVar4 = puVar4 + 0x10) {
        if ((*(byte *)(puVar4 + 1) & 1) == 0) {
          if (puVar4[2] == 0) {
            __lock(10);
            if (puVar4[2] == 0) {
              BVar3 = ___crtInitCritSecAndSpinCount((LPCRITICAL_SECTION)(puVar4 + 3),4000);
              if (BVar3 == 0) {
                bVar1 = true;
              }
              else {
                puVar4[2] = puVar4[2] + 1;
              }
            }
            FUN_100339f3();
          }
          if (!bVar1) {
            EnterCriticalSection((LPCRITICAL_SECTION)(puVar4 + 3));
            if ((*(byte *)(puVar4 + 1) & 1) == 0) {
              *(undefined1 *)(puVar4 + 1) = 1;
              *puVar4 = 0xffffffff;
              local_20 = ((int)puVar4 - (&DAT_1006bf00)[iVar5] >> 6) + iVar5 * 0x20;
              break;
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)(puVar4 + 3));
          }
        }
      }
      if (local_20 != -1) break;
    }
    FUN_10033ab1();
  }
  return local_20;
}



/* ===== 100339f3  FUN_100339f3  size=9 ===== */

void FUN_100339f3(void)

{
  FUN_10029e05(10);
  return;
}



/* ===== 10033ab1  FUN_10033ab1  size=9 ===== */

void FUN_10033ab1(void)

{
  FUN_10029e05(0xb);
  return;
}



/* ===== 10033aba  __commit  size=215 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2008 Release */

int __cdecl __commit(int _FileHandle)

{
  int *piVar1;
  HANDLE hFile;
  BOOL BVar2;
  ulong *puVar3;
  int iVar4;
  DWORD local_20;
  
  if (_FileHandle == -2) {
    piVar1 = __errno();
    *piVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < DAT_1006bef4)) {
      iVar4 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)(iVar4 + 4 + (&DAT_1006bf00)[_FileHandle >> 5]) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)(iVar4 + 4 + (&DAT_1006bf00)[_FileHandle >> 5]) & 1) != 0) {
          hFile = (HANDLE)__get_osfhandle(_FileHandle);
          BVar2 = FlushFileBuffers(hFile);
          if (BVar2 == 0) {
            local_20 = GetLastError();
          }
          else {
            local_20 = 0;
          }
          if (local_20 == 0) goto LAB_10033b7c;
          puVar3 = ___doserrno();
          *puVar3 = local_20;
        }
        piVar1 = __errno();
        *piVar1 = 9;
        local_20 = 0xffffffff;
LAB_10033b7c:
        FUN_10033b91();
        return local_20;
      }
    }
    piVar1 = __errno();
    *piVar1 = 9;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return -1;
}



/* ===== 10033b91  FUN_10033b91  size=10 ===== */

void FUN_10033b91(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 10033b9b  __recalloc  size=123 ===== */

/* Library Function - Single Match
    __recalloc
   
   Library: Visual Studio 2008 Release */

void * __cdecl __recalloc(void *_Memory,size_t _Count,size_t _Size)

{
  int *piVar1;
  void *pvVar2;
  uint _NewSize;
  size_t sVar3;
  
  sVar3 = 0;
  if ((_Count == 0) || (_Size <= 0xffffffe0 / _Count)) {
    _NewSize = _Count * _Size;
    if (_Memory != (void *)0x0) {
      sVar3 = __msize(_Memory);
    }
    pvVar2 = _realloc(_Memory,_NewSize);
    if ((pvVar2 != (void *)0x0) && (sVar3 < _NewSize)) {
      _memset((void *)(sVar3 + (int)pvVar2),0,_NewSize - sVar3);
    }
  }
  else {
    piVar1 = __errno();
    *piVar1 = 0xc;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    pvVar2 = (void *)0x0;
  }
  return pvVar2;
}



/* ===== 10033c16  __ungetc_nolock  size=241 ===== */

/* Library Function - Single Match
    __ungetc_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __ungetc_nolock(int _Ch,FILE *_File)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined *puVar4;
  
  if ((_File->_flag & 0x40) != 0) {
LAB_10033c9f:
    if (_Ch != -1) {
      uVar2 = _File->_flag;
      if (((uVar2 & 1) != 0) || (((char)uVar2 < '\0' && ((uVar2 & 2) == 0)))) {
        if (_File->_base == (char *)0x0) {
          __getbuf(_File);
        }
        if (_File->_ptr == _File->_base) {
          if (_File->_cnt != 0) {
            return -1;
          }
          _File->_ptr = _File->_ptr + 1;
        }
        _File->_ptr = _File->_ptr + -1;
        pcVar1 = _File->_ptr;
        if ((_File->_flag & 0x40) == 0) {
          *pcVar1 = (char)_Ch;
        }
        else if (*pcVar1 != (char)_Ch) {
          _File->_ptr = pcVar1 + 1;
          return -1;
        }
        _File->_cnt = _File->_cnt + 1;
        _File->_flag = _File->_flag & 0xffffffefU | 1;
        return _Ch & 0xff;
      }
    }
    return -1;
  }
  uVar2 = __fileno(_File);
  if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
    puVar4 = &DAT_1004c998;
  }
  else {
    puVar4 = (undefined *)((uVar2 & 0x1f) * 0x40 + (&DAT_1006bf00)[(int)uVar2 >> 5]);
  }
  if ((puVar4[0x24] & 0x7f) == 0) {
    if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
      puVar4 = &DAT_1004c998;
    }
    else {
      puVar4 = (undefined *)((uVar2 & 0x1f) * 0x40 + (&DAT_1006bf00)[(int)uVar2 >> 5]);
    }
    if ((puVar4[0x24] & 0x80) == 0) goto LAB_10033c9f;
  }
  piVar3 = __errno();
  *piVar3 = 0x16;
  __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return -1;
}



/* ===== 10033d07  _ungetc  size=104 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _ungetc
   
   Library: Visual Studio 2008 Release */

int __cdecl _ungetc(int _Ch,FILE *_File)

{
  int *piVar1;
  int iVar2;
  
  if (_File == (FILE *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    iVar2 = -1;
  }
  else {
    __lock_file(_File);
    iVar2 = __ungetc_nolock(_Ch,_File);
    FUN_10033d6f();
  }
  return iVar2;
}



/* ===== 10033d6f  FUN_10033d6f  size=10 ===== */

void FUN_10033d6f(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 0xc));
  return;
}



/* ===== 10033d79  x_ismbbtype_l  size=83 ===== */

/* Library Function - Single Match
    int __cdecl x_ismbbtype_l(struct localeinfo_struct *,unsigned int,int,int)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl x_ismbbtype_l(localeinfo_struct *param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int local_14;
  int local_10;
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_14,param_1);
  if ((*(byte *)(local_10 + 0x1d + (param_2 & 0xff)) & (byte)param_4) == 0) {
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (uint)*(ushort *)(*(int *)(local_14 + 200) + (param_2 & 0xff) * 2) & param_3;
    }
    iVar2 = 0;
    if (uVar1 == 0) goto LAB_10033dbd;
  }
  iVar2 = 1;
LAB_10033dbd:
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar2;
}



/* ===== 10033dcc  __ismbblead  size=24 ===== */

/* Library Function - Single Match
    __ismbblead
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl __ismbblead(uint _C)

{
  int iVar1;
  
  iVar1 = x_ismbbtype_l((localeinfo_struct *)0x0,_C,0,4);
  return iVar1;
}



/* ===== 10033de4  _ValidateRead  size=18 ===== */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  return (uint)(param_1 != (void *)0x0);
}



/* ===== 10033df6  __fgetwc_nolock  size=427 ===== */

/* Library Function - Single Match
    __fgetwc_nolock
   
   Library: Visual Studio 2008 Release */

wint_t __cdecl __fgetwc_nolock(FILE *_File)

{
  FILE *_File_00;
  wint_t wVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  int *piVar5;
  size_t _SrcSizeInBytes;
  undefined4 local_8;
  
  _File_00 = _File;
  if ((_File->_flag & 0x40) == 0) {
    iVar2 = __fileno(_File);
    if ((iVar2 == -1) || (iVar2 = __fileno(_File_00), iVar2 == -2)) {
      puVar4 = &DAT_1004c998;
    }
    else {
      iVar2 = __fileno(_File_00);
      uVar3 = __fileno(_File_00);
      puVar4 = (undefined *)((uVar3 & 0x1f) * 0x40 + (&DAT_1006bf00)[iVar2 >> 5]);
    }
    if ((puVar4[0x24] & 0x7f) != 0) {
      piVar5 = &_File_00->_cnt;
      *piVar5 = *piVar5 + -1;
      if (*piVar5 < 0) {
        uVar3 = __filbuf(_File_00);
      }
      else {
        uVar3 = (uint)(byte)*_File_00->_ptr;
        _File_00->_ptr = _File_00->_ptr + 1;
      }
      if (uVar3 != 0xffffffff) {
        piVar5 = &_File_00->_cnt;
        *piVar5 = *piVar5 + -1;
        _File = (FILE *)CONCAT31(_File._1_3_,(char)uVar3);
        if (*piVar5 < 0) {
          uVar3 = __filbuf(_File_00);
        }
        else {
          uVar3 = (uint)(byte)*_File_00->_ptr;
          _File_00->_ptr = _File_00->_ptr + 1;
        }
        if (uVar3 != 0xffffffff) {
          _File._0_2_ = CONCAT11((char)uVar3,_File._0_1_);
          _File = (FILE *)(uint)(ushort)_File;
          goto LAB_10033e99;
        }
      }
      return 0xffff;
    }
    if ((_File_00->_flag & 0x40) == 0) {
      iVar2 = __fileno(_File_00);
      if ((iVar2 == -1) || (iVar2 = __fileno(_File_00), iVar2 == -2)) {
        puVar4 = &DAT_1004c998;
      }
      else {
        iVar2 = __fileno(_File_00);
        uVar3 = __fileno(_File_00);
        puVar4 = (undefined *)((uVar3 & 0x1f) * 0x40 + (&DAT_1006bf00)[iVar2 >> 5]);
      }
      if ((puVar4[4] & 0x80) != 0) {
        _SrcSizeInBytes = 1;
        piVar5 = &_File_00->_cnt;
        *piVar5 = *piVar5 + -1;
        if (*piVar5 < 0) {
          uVar3 = __filbuf(_File_00);
        }
        else {
          uVar3 = (uint)(byte)*_File_00->_ptr;
          _File_00->_ptr = _File_00->_ptr + 1;
        }
        if (uVar3 == 0xffffffff) {
          return 0xffff;
        }
        local_8 = CONCAT31(local_8._1_3_,(char)uVar3);
        iVar2 = _isleadbyte(uVar3 & 0xff);
        if (iVar2 != 0) {
          piVar5 = &_File_00->_cnt;
          *piVar5 = *piVar5 + -1;
          if (*piVar5 < 0) {
            uVar3 = __filbuf(_File_00);
          }
          else {
            uVar3 = (uint)(byte)*_File_00->_ptr;
            _File_00->_ptr = _File_00->_ptr + 1;
          }
          if (uVar3 == 0xffffffff) {
            _ungetc((int)(char)local_8,_File_00);
            return 0xffff;
          }
          local_8._0_2_ = CONCAT11((char)uVar3,(char)local_8);
          _SrcSizeInBytes = 2;
        }
        iVar2 = _mbtowc((wchar_t *)&_File,(char *)&local_8,_SrcSizeInBytes);
        if (iVar2 == -1) {
          piVar5 = __errno();
          *piVar5 = 0x2a;
          return 0xffff;
        }
LAB_10033e99:
        return (ushort)_File;
      }
    }
  }
  piVar5 = &_File_00->_cnt;
  *piVar5 = *piVar5 + -2;
  if (*piVar5 < 0) {
    iVar2 = __filwbuf(_File_00);
    wVar1 = (wint_t)iVar2;
  }
  else {
    wVar1 = *(wint_t *)_File_00->_ptr;
    _File_00->_ptr = (char *)((int)_File_00->_ptr + 2);
  }
  return wVar1;
}



/* ===== 10033fa1  __ungetwc_nolock  size=442 ===== */

/* Library Function - Single Match
    __ungetwc_nolock
   
   Library: Visual Studio 2008 Release */

wint_t __cdecl __ungetwc_nolock(wint_t _Ch,FILE *_File)

{
  wint_t *pwVar1;
  wint_t wVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  errno_t eVar6;
  undefined4 local_14;
  char local_10;
  undefined1 local_f;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (_Ch != 0xffff) {
    uVar4 = _File->_flag;
    if (((uVar4 & 1) != 0) || (((char)uVar4 < '\0' && ((uVar4 & 2) == 0)))) {
      if (_File->_base == (char *)0x0) {
        __getbuf(_File);
      }
      if ((_File->_flag & 0x40) == 0) {
        iVar3 = __fileno(_File);
        if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
          puVar5 = &DAT_1004c998;
        }
        else {
          iVar3 = __fileno(_File);
          uVar4 = __fileno(_File);
          puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_1006bf00)[iVar3 >> 5]);
        }
        if ((puVar5[4] & 0x80) != 0) {
          iVar3 = __fileno(_File);
          if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
            puVar5 = &DAT_1004c998;
          }
          else {
            iVar3 = __fileno(_File);
            uVar4 = __fileno(_File);
            puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_1006bf00)[iVar3 >> 5]);
          }
          if ((puVar5[0x24] & 0x7f) == 0) {
            eVar6 = _wctomb_s(&local_14,&local_10,5,_Ch);
            if (eVar6 != 0) goto LAB_10034134;
          }
          else {
            local_10 = (char)_Ch;
            local_f = (char)(_Ch >> 8);
            local_14 = 2;
          }
          iVar3 = local_14;
          if (_File->_ptr < _File->_base + local_14) {
            if ((_File->_cnt != 0) || (_File->_bufsiz < local_14)) goto LAB_10034134;
            _File->_ptr = _File->_base + local_14;
          }
          while (iVar3 = iVar3 + -1, -1 < iVar3) {
            _File->_ptr = _File->_ptr + -1;
            *_File->_ptr = (&local_10)[iVar3];
          }
          _File->_cnt = _File->_cnt + local_14;
          _File->_flag = _File->_flag & 0xffffffefU | 1;
          goto LAB_10034134;
        }
      }
      if (_File->_ptr < _File->_base + 2) {
        if ((_File->_cnt != 0) || ((uint)_File->_bufsiz < 2)) goto LAB_10034134;
        _File->_ptr = _File->_base + 2;
      }
      _File->_ptr = _File->_ptr + -2;
      pwVar1 = (wint_t *)_File->_ptr;
      if ((_File->_flag & 0x40) == 0) {
        *pwVar1 = _Ch;
      }
      else if (*pwVar1 != _Ch) {
        _File->_ptr = (char *)(pwVar1 + 1);
        goto LAB_10034134;
      }
      _File->_cnt = _File->_cnt + 2;
      _File->_flag = _File->_flag & 0xffffffefU | 1;
    }
  }
LAB_10034134:
  wVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return wVar2;
}



/* ===== 1003415b  __wcstombs_l_helper  size=578 ===== */

/* Library Function - Single Match
    __wcstombs_l_helper
   
   Library: Visual Studio 2008 Release */

void __cdecl
__wcstombs_l_helper(LPSTR param_1,LPCWSTR param_2,uint param_3,localeinfo_struct *param_4)

{
  char cVar1;
  WCHAR WVar2;
  int *piVar3;
  LPCWSTR pWVar4;
  int iVar5;
  DWORD DVar6;
  uint uVar7;
  uint uVar8;
  LPCWSTR local_30;
  uint local_28;
  int local_24 [2];
  int local_1c;
  char local_18;
  BOOL local_14;
  CHAR local_10 [8];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_30 = param_2;
  local_28 = 0;
  local_14 = 0;
  if ((param_1 != (LPSTR)0x0) && (param_3 == 0)) goto LAB_100342e0;
  if (param_2 == (LPCWSTR)0x0) {
    piVar3 = __errno();
    *piVar3 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    goto LAB_100342e0;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_24,param_4);
  if (param_1 == (LPSTR)0x0) {
    if (*(int *)(local_24[0] + 0x14) == 0) {
      FUN_100243ea(param_2);
    }
    else {
      iVar5 = WideCharToMultiByte(*(UINT *)(local_24[0] + 4),0,param_2,-1,(LPSTR)0x0,0,(LPCSTR)0x0,
                                  &local_14);
      if ((iVar5 == 0) || (local_14 != 0)) goto LAB_100342c6;
    }
LAB_10034215:
    if (local_18 != '\0') {
      *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
    }
  }
  else {
    if (*(int *)(local_24[0] + 0x14) == 0) {
      if (param_3 != 0) {
        do {
          if (0xff < (ushort)*param_2) goto LAB_100342c6;
          param_1[local_28] = (CHAR)*param_2;
          WVar2 = *param_2;
          param_2 = param_2 + 1;
          if (WVar2 == L'\0') goto LAB_10034215;
          local_28 = local_28 + 1;
        } while (local_28 < param_3);
      }
      if (local_18 != '\0') {
        *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
      }
      goto LAB_100342e0;
    }
    if (*(int *)(local_24[0] + 0xac) == 1) {
      pWVar4 = param_2;
      uVar8 = param_3;
      if (param_3 != 0) {
        do {
          if (*pWVar4 == L'\0') break;
          pWVar4 = pWVar4 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        if ((uVar8 != 0) && (*pWVar4 == L'\0')) {
          param_3 = ((int)pWVar4 - (int)param_2 >> 1) + 1;
        }
      }
      iVar5 = WideCharToMultiByte(*(UINT *)(local_24[0] + 4),0,param_2,param_3,param_1,param_3,
                                  (LPCSTR)0x0,&local_14);
      if (iVar5 != 0) {
joined_r0x100342a8:
        if (local_14 == 0) goto LAB_10034215;
      }
    }
    else {
      iVar5 = WideCharToMultiByte(*(UINT *)(local_24[0] + 4),0,param_2,-1,param_1,param_3,
                                  (LPCSTR)0x0,&local_14);
      if (iVar5 != 0) goto joined_r0x100342a8;
      if (local_14 == 0) {
        DVar6 = GetLastError();
        uVar8 = 0;
        if (DVar6 == 0x7a) {
          while (uVar8 < param_3) {
            uVar7 = WideCharToMultiByte(*(UINT *)(local_24[0] + 4),0,local_30,1,local_10,
                                        *(int *)(local_24[0] + 0xac),(LPCSTR)0x0,&local_14);
            if ((((uVar7 == 0) || (local_14 != 0)) || ((int)uVar7 < 0)) || (5 < uVar7))
            goto LAB_100342c6;
            if (param_3 < uVar7 + uVar8) break;
            iVar5 = 0;
            if (0 < (int)uVar7) {
              do {
                cVar1 = local_10[iVar5];
                param_1[uVar8] = cVar1;
                if (cVar1 == '\0') goto LAB_1003434e;
                iVar5 = iVar5 + 1;
                uVar8 = uVar8 + 1;
              } while (iVar5 < (int)uVar7);
            }
            local_30 = local_30 + 1;
          }
LAB_1003434e:
          if (local_18 != '\0') {
            *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
          }
          goto LAB_100342e0;
        }
      }
    }
LAB_100342c6:
    piVar3 = __errno();
    *piVar3 = 0x2a;
    if (local_18 != '\0') {
      *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
    }
  }
LAB_100342e0:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1003439d  __wcstombs_s_l  size=186 ===== */

/* Library Function - Single Match
    __wcstombs_s_l
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__wcstombs_s_l(size_t *_PtNumOfCharConverted,char *_Dst,size_t _DstSizeInBytes,wchar_t *_Src,
              size_t _MaxCountInBytes,_locale_t _Locale)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  errno_t local_8;
  
  local_8 = 0;
  if (_Dst == (char *)0x0) {
    if (_DstSizeInBytes == 0) goto LAB_100343b9;
  }
  else if (_DstSizeInBytes != 0) {
LAB_100343b9:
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
      iVar2 = __wcstombs_l_helper(_Dst,_Src,sVar1,_Locale);
      if (iVar2 == -1) {
        if (_Dst != (char *)0x0) {
          *_Dst = '\0';
        }
        piVar3 = __errno();
        return *piVar3;
      }
      uVar4 = iVar2 + 1;
      if (_Dst != (char *)0x0) {
        if (_DstSizeInBytes < uVar4) {
          if ((_MaxCountInBytes != 0xffffffff) && (*_Dst = '\0', _DstSizeInBytes <= uVar4)) {
            piVar3 = __errno();
            iVar2 = 0x22;
            goto LAB_10034407;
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
  piVar3 = __errno();
  iVar2 = 0x16;
LAB_10034407:
  *piVar3 = iVar2;
  __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return iVar2;
}



/* ===== 10034457  _wcstombs_s  size=32 ===== */

/* Library Function - Single Match
    _wcstombs_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
_wcstombs_s(size_t *_PtNumOfCharConverted,char *_Dst,size_t _DstSizeInBytes,wchar_t *_Src,
           size_t _MaxCountInBytes)

{
  errno_t eVar1;
  
  eVar1 = __wcstombs_s_l(_PtNumOfCharConverted,_Dst,_DstSizeInBytes,_Src,_MaxCountInBytes,
                         (_locale_t)0x0);
  return eVar1;
}



/* ===== 10034480  _strrchr  size=45 ===== */

/* Library Function - Single Match
    _strrchr
   
   Library: Visual Studio 2008 Release */

char * __cdecl _strrchr(char *_Str,int _Ch)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = -1;
  do {
    pcVar4 = _Str;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = _Str + 1;
    cVar1 = *_Str;
    _Str = pcVar4;
  } while (cVar1 != '\0');
  iVar2 = -(iVar2 + 1);
  pcVar4 = pcVar4 + -1;
  do {
    pcVar3 = pcVar4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar3 = pcVar4 + -1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while ((char)_Ch != cVar1);
  pcVar3 = pcVar3 + 1;
  if (*pcVar3 != (char)_Ch) {
    pcVar3 = (char *)0x0;
  }
  return pcVar3;
}



/* ===== 100344ad  FID_conflict:__atoflt_l  size=168 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl_l
    __atoflt_l
   
   Library: Visual Studio 2008 Release */

int __cdecl FID_conflict___atoflt_l(_CRT_FLOAT *_Result,char *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  int iVar2;
  char *local_2c;
  localeinfo_struct local_28;
  int local_20;
  char local_1c;
  uint local_18;
  _LDBL12 local_14;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,_Locale);
  local_18 = ___strgtold12_l(&local_14,&local_2c,_Str,0,0,0,0,&local_28);
  IVar1 = FID_conflict___ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  if ((local_18 & 3) == 0) {
    if (IVar1 == INTRNCVT_OVERFLOW) {
LAB_10034506:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_10034546;
    }
    if (IVar1 != INTRNCVT_UNDERFLOW) {
LAB_10034538:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_10034546;
    }
  }
  else if ((local_18 & 1) == 0) {
    if ((local_18 & 2) == 0) goto LAB_10034538;
    goto LAB_10034506;
  }
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
LAB_10034546:
  iVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



/* ===== 10034555  FID_conflict:__atoflt_l  size=168 ===== */

/* Library Function - Multiple Matches With Different Base Names
    __atodbl_l
    __atoflt_l
   
   Library: Visual Studio 2008 Release */

int __cdecl FID_conflict___atoflt_l(_CRT_FLOAT *_Result,char *_Str,_locale_t _Locale)

{
  INTRNCVT_STATUS IVar1;
  int iVar2;
  char *local_2c;
  localeinfo_struct local_28;
  int local_20;
  char local_1c;
  uint local_18;
  _LDBL12 local_14;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_28,_Locale);
  local_18 = ___strgtold12_l(&local_14,&local_2c,_Str,0,0,0,0,&local_28);
  IVar1 = FID_conflict___ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  if ((local_18 & 3) == 0) {
    if (IVar1 == INTRNCVT_OVERFLOW) {
LAB_100345ae:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_100345ee;
    }
    if (IVar1 != INTRNCVT_UNDERFLOW) {
LAB_100345e0:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_100345ee;
    }
  }
  else if ((local_18 & 1) == 0) {
    if ((local_18 & 2) == 0) goto LAB_100345e0;
    goto LAB_100345ae;
  }
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
LAB_100345ee:
  iVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



/* ===== 100345fd  __fptostr  size=191 ===== */

/* Library Function - Single Match
    __fptostr
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __fptostr(char *_Buf,size_t _SizeInBytes,int _Digits,STRFLT _PtFlt)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  char cVar5;
  char *pcVar6;
  errno_t eVar7;
  
  pcVar6 = _PtFlt->mantissa;
  if ((_Buf == (char *)0x0) || (_SizeInBytes == 0)) {
    piVar1 = __errno();
    eVar7 = 0x16;
    *piVar1 = 0x16;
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
        _memmove(_Buf,_Buf + 1,sVar4 + 1);
      }
      return 0;
    }
    piVar1 = __errno();
    eVar7 = 0x22;
    *piVar1 = 0x22;
  }
  __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  return eVar7;
}



/* ===== 100346bc  ___dtold  size=189 ===== */

/* Library Function - Single Match
    ___dtold
   
   Library: Visual Studio 2008 Release */

void __cdecl ___dtold(uint *param_1,uint *param_2)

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
      goto LAB_10034770;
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
LAB_10034770:
  *(ushort *)(param_1 + 2) = uVar4;
  return;
}



/* ===== 10034779  __fltout2  size=141 ===== */

/* Library Function - Single Match
    __fltout2
   
   Library: Visual Studio 2008 Release */

STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl,STRFLT _Flt,char *_ResultStr,size_t _SizeInBytes)

{
  int iVar1;
  errno_t eVar2;
  STRFLT p_Var3;
  short local_30;
  char local_2e;
  char local_2c [24];
  uint local_14;
  uint uStack_10;
  ushort uStack_c;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  ___dtold(&local_14,(uint *)&_Dbl);
  iVar1 = _I10_OUTPUT(local_14,uStack_10,uStack_c,0x11,0,&local_30);
  _Flt->flag = iVar1;
  _Flt->sign = (int)local_2e;
  _Flt->decpt = (int)local_30;
  eVar2 = _strcpy_s(_ResultStr,_SizeInBytes,local_2c);
  if (eVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  _Flt->mantissa = _ResultStr;
  p_Var3 = (STRFLT)__security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return p_Var3;
}



/* ===== 10034810  __alldvrm  size=223 ===== */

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



/* ===== 100348f0  __aullshr  size=31 ===== */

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



/* ===== 1003490f  __controlfp_s  size=108 ===== */

/* Library Function - Single Match
    __controlfp_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __controlfp_s(uint *_CurrentState,uint _NewValue,uint _Mask)

{
  uint uVar1;
  int *piVar2;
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
    piVar2 = __errno();
    eVar3 = 0x16;
    *piVar2 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  return eVar3;
}



/* ===== 1003497b  _atol  size=22 ===== */

/* Library Function - Single Match
    _atol
   
   Library: Visual Studio 2008 Release */

long __cdecl _atol(char *_Str)

{
  long lVar1;
  
  lVar1 = _strtol(_Str,(char **)0x0,10);
  return lVar1;
}



/* ===== 10034991  ___crtGetStringTypeW  size=62 ===== */

/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl
___crtGetStringTypeW
          (localeinfo_struct *param_1,DWORD param_2,LPCWSTR param_3,int param_4,LPWORD param_5)

{
  BOOL BVar1;
  _LocaleUpdate local_14 [8];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,param_1);
  if (param_4 < -1) {
    BVar1 = 0;
  }
  else {
    BVar1 = GetStringTypeW(param_2,param_3,param_4,param_5);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return BVar1;
}



/* ===== 100349cf  __putwch_nolock  size=197 ===== */

/* Library Function - Single Match
    __putwch_nolock
   
   Library: Visual Studio 2008 Release */

wint_t __cdecl __putwch_nolock(wchar_t _WCh)

{
  wint_t wVar1;
  BOOL BVar2;
  DWORD DVar3;
  UINT CodePage;
  wchar_t *lpWideCharStr;
  int cchWideChar;
  CHAR *lpMultiByteStr;
  int cbMultiByte;
  LPCSTR lpDefaultChar;
  LPBOOL lpUsedDefaultChar;
  DWORD local_14;
  CHAR local_10 [8];
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (DAT_1004cd60 != 0) {
    if (DAT_1004cda4 == (HANDLE)0xfffffffe) {
      ___initconout();
    }
    if (DAT_1004cda4 == (HANDLE)0xffffffff) goto LAB_10034a7b;
    BVar2 = WriteConsoleW(DAT_1004cda4,&_WCh,1,&local_14,(LPVOID)0x0);
    if (BVar2 != 0) {
      DAT_1004cd60 = 1;
      goto LAB_10034a7b;
    }
    if ((DAT_1004cd60 != 2) || (DVar3 = GetLastError(), DVar3 != 0x78)) goto LAB_10034a7b;
    DAT_1004cd60 = 0;
  }
  lpUsedDefaultChar = (LPBOOL)0x0;
  lpDefaultChar = (LPCSTR)0x0;
  cbMultiByte = 5;
  lpMultiByteStr = local_10;
  cchWideChar = 1;
  lpWideCharStr = &_WCh;
  DVar3 = 0;
  CodePage = GetConsoleOutputCP();
  DVar3 = WideCharToMultiByte(CodePage,DVar3,lpWideCharStr,cchWideChar,lpMultiByteStr,cbMultiByte,
                              lpDefaultChar,lpUsedDefaultChar);
  if (DAT_1004cda4 != (HANDLE)0xffffffff) {
    WriteConsoleA(DAT_1004cda4,local_10,DVar3,&local_14,(LPVOID)0x0);
  }
LAB_10034a7b:
  wVar1 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return wVar1;
}



/* ===== 10034a94  __flswbuf  size=372 ===== */

/* Library Function - Single Match
    __flswbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl __flswbuf(int _Ch,FILE *_File)

{
  uint uVar1;
  char *_Buf;
  char *pcVar2;
  uint _FileHandle;
  int *piVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined *puVar6;
  int unaff_EDI;
  uint _MaxCharCount;
  longlong lVar7;
  uint local_8;
  
  _FileHandle = __fileno(_File);
  uVar1 = _File->_flag;
  if ((uVar1 & 0x82) == 0) {
    piVar3 = __errno();
    *piVar3 = 9;
LAB_10034aba:
    _File->_flag = _File->_flag | 0x20;
    return 0xffff;
  }
  if ((uVar1 & 0x40) != 0) {
    piVar3 = __errno();
    *piVar3 = 0x22;
    goto LAB_10034aba;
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
     (((ppuVar4 = FUN_1002b075(), _File != (FILE *)(ppuVar4 + 8) &&
       (ppuVar4 = FUN_1002b075(), _File != (FILE *)(ppuVar4 + 0x10))) ||
      (iVar5 = __isatty(_FileHandle), iVar5 == 0)))) {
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
        puVar6 = &DAT_1004c998;
      }
      else {
        puVar6 = (undefined *)((_FileHandle & 0x1f) * 0x40 + (&DAT_1006bf00)[(int)_FileHandle >> 5])
        ;
      }
      if (((puVar6[4] & 0x20) != 0) &&
         (lVar7 = __lseeki64(_FileHandle,0x200000000,unaff_EDI), lVar7 == -1)) goto LAB_10034bf1;
    }
    else {
      local_8 = __write(_FileHandle,_Buf,_MaxCharCount);
    }
    *(short *)_File->_base = (short)_Ch;
  }
  if (local_8 == _MaxCharCount) {
    return _Ch & 0xffff;
  }
LAB_10034bf1:
  _File->_flag = _File->_flag | 0x20;
  return 0xffff;
}



/* ===== 10034c10  __alloca_probe_16  size=22 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* Library Function - Single Match
    __alloca_probe_16
   
   Library: Visual Studio 2008 Release */

uint __alloca_probe_16(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 0xf;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



/* ===== 10034c26  __alloca_probe_8  size=22 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* Library Function - Single Match
    __alloca_probe_8
   
   Library: Visual Studio */

uint __alloca_probe_8(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 7;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



/* ===== 10034c3c  ___ansicp  size=73 ===== */

/* Library Function - Single Match
    ___ansicp
   
   Library: Visual Studio 2008 Release */

void __cdecl ___ansicp(LCID param_1)

{
  int iVar1;
  CHAR local_10 [6];
  undefined1 local_a;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_a = 0;
  iVar1 = GetLocaleInfoA(param_1,0x1004,local_10,6);
  if (iVar1 != 0) {
    _atol(local_10);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 10034c85  ___convertcp  size=436 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    ___convertcp
   
   Library: Visual Studio 2008 Release */

void __cdecl
___convertcp(UINT param_1,UINT param_2,char *param_3,uint *param_4,LPSTR param_5,int param_6)

{
  uint _Size;
  uint cbMultiByte;
  bool bVar1;
  BOOL BVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int iVar5;
  LPSTR lpMultiByteStr;
  uint uVar6;
  bool bVar7;
  LPCWSTR local_20;
  _cpinfo local_1c;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  cbMultiByte = *param_4;
  bVar1 = false;
  if (param_1 == param_2) goto LAB_10034e27;
  BVar2 = GetCPInfo(param_1,&local_1c);
  if ((((BVar2 == 0) || (local_1c.MaxCharSize != 1)) ||
      (BVar2 = GetCPInfo(param_2,&local_1c), BVar2 == 0)) || (local_1c.MaxCharSize != 1)) {
    uVar6 = MultiByteToWideChar(param_1,1,param_3,cbMultiByte,(LPWSTR)0x0,0);
    bVar7 = false;
    if (uVar6 == 0) goto LAB_10034e27;
  }
  else {
    bVar1 = true;
    uVar6 = cbMultiByte;
    if (cbMultiByte == 0xffffffff) {
      sVar3 = _strlen(param_3);
      uVar6 = sVar3 + 1;
    }
    bVar7 = uVar6 == 0;
  }
  if ((bVar7 || (int)uVar6 < 0) || (0x7ffffff0 < uVar6)) {
    local_20 = (LPCWSTR)0x0;
  }
  else {
    _Size = uVar6 * 2 + 8;
    if (_Size < 0x401) {
      puVar4 = (undefined4 *)&stack0xffffffbc;
      local_20 = (LPCWSTR)&stack0xffffffbc;
      if (&stack0x00000000 != (undefined1 *)0x44) {
LAB_10034d67:
        local_20 = (LPCWSTR)(puVar4 + 2);
      }
    }
    else {
      puVar4 = _malloc(_Size);
      local_20 = (LPCWSTR)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0xdddd;
        goto LAB_10034d67;
      }
    }
  }
  if (local_20 != (LPCWSTR)0x0) {
    _memset(local_20,0,uVar6 * 2);
    iVar5 = MultiByteToWideChar(param_1,1,param_3,cbMultiByte,local_20,uVar6);
    if (iVar5 != 0) {
      if (param_5 == (LPSTR)0x0) {
        if (((bVar1) ||
            (uVar6 = WideCharToMultiByte(param_2,0,local_20,uVar6,(LPSTR)0x0,0,(LPCSTR)0x0,
                                         (LPBOOL)0x0), uVar6 != 0)) &&
           (lpMultiByteStr = __calloc_crt(1,uVar6), lpMultiByteStr != (LPSTR)0x0)) {
          uVar6 = WideCharToMultiByte(param_2,0,local_20,uVar6,lpMultiByteStr,uVar6,(LPCSTR)0x0,
                                      (LPBOOL)0x0);
          if (uVar6 == 0) {
            _free(lpMultiByteStr);
          }
          else if (cbMultiByte != 0xffffffff) {
            *param_4 = uVar6;
          }
        }
      }
      else {
        WideCharToMultiByte(param_2,0,local_20,uVar6,param_5,param_6,(LPCSTR)0x0,(LPBOOL)0x0);
      }
    }
    __freea(local_20);
  }
LAB_10034e27:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 10034e39  __chsize_nolock  size=438 ===== */

/* Library Function - Single Match
    __chsize_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __chsize_nolock(int _FileHandle,longlong _Size)

{
  int iVar1;
  HANDLE pvVar2;
  LPVOID _Buf;
  int *piVar3;
  int iVar4;
  uint uVar5;
  ulong *puVar6;
  BOOL BVar7;
  uint uVar8;
  int unaff_EDI;
  int iVar9;
  bool bVar10;
  bool bVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint in_stack_00000008;
  DWORD DVar14;
  SIZE_T dwBytes;
  uint local_14;
  uint local_10;
  
  local_14 = 0;
  local_10 = 0;
  uVar12 = __lseeki64_nolock(_FileHandle,0x100000000,unaff_EDI);
  if (uVar12 == 0xffffffffffffffff) goto LAB_10034ec1;
  lVar13 = __lseeki64_nolock(_FileHandle,0x200000000,unaff_EDI);
  iVar4 = (int)((ulonglong)lVar13 >> 0x20);
  if (lVar13 == -1) goto LAB_10034ec1;
  uVar8 = in_stack_00000008 - (uint)lVar13;
  uVar5 = (uint)(in_stack_00000008 < (uint)lVar13);
  iVar1 = (int)_Size - iVar4;
  iVar9 = iVar1 - uVar5;
  if ((iVar9 < 0) ||
     ((iVar9 == 0 || SBORROW4((int)_Size,iVar4) != SBORROW4(iVar1,uVar5) && (uVar8 == 0)))) {
    if ((iVar9 < 1) && (iVar9 < 0)) {
      lVar13 = __lseeki64_nolock(_FileHandle,_Size & 0xffffffff,unaff_EDI);
      if (lVar13 == -1) goto LAB_10034ec1;
      pvVar2 = (HANDLE)__get_osfhandle(_FileHandle);
      BVar7 = SetEndOfFile(pvVar2);
      local_14 = (BVar7 != 0) - 1;
      local_10 = (int)local_14 >> 0x1f;
      if ((local_14 & local_10) == 0xffffffff) {
        piVar3 = __errno();
        *piVar3 = 0xd;
        puVar6 = ___doserrno();
        DVar14 = GetLastError();
        *puVar6 = DVar14;
        goto LAB_10034fbf;
      }
    }
  }
  else {
    dwBytes = 0x1000;
    DVar14 = 8;
    pvVar2 = GetProcessHeap();
    _Buf = HeapAlloc(pvVar2,DVar14,dwBytes);
    if (_Buf == (LPVOID)0x0) {
      piVar3 = __errno();
      *piVar3 = 0xc;
      goto LAB_10034ec1;
    }
    iVar4 = __setmode_nolock(_FileHandle,0x8000);
    while( true ) {
      uVar5 = uVar8;
      if ((-1 < iVar9) && ((0 < iVar9 || (0xfff < uVar8)))) {
        uVar5 = 0x1000;
      }
      uVar5 = __write_nolock(_FileHandle,_Buf,uVar5);
      if (uVar5 == 0xffffffff) break;
      bVar10 = uVar8 < uVar5;
      uVar8 = uVar8 - uVar5;
      bVar11 = SBORROW4(iVar9,(int)uVar5 >> 0x1f);
      iVar1 = iVar9 - ((int)uVar5 >> 0x1f);
      iVar9 = iVar1 - (uint)bVar10;
      if ((iVar9 < 0) || ((iVar9 == 0 || bVar11 != SBORROW4(iVar1,(uint)bVar10) && (uVar8 == 0))))
      goto LAB_10034f13;
    }
    puVar6 = ___doserrno();
    if (*puVar6 == 5) {
      piVar3 = __errno();
      *piVar3 = 0xd;
    }
    local_14 = 0xffffffff;
    local_10 = 0xffffffff;
LAB_10034f13:
    __setmode_nolock(_FileHandle,iVar4);
    DVar14 = 0;
    pvVar2 = GetProcessHeap();
    HeapFree(pvVar2,DVar14,_Buf);
LAB_10034fbf:
    if ((local_14 & local_10) == 0xffffffff) goto LAB_10034ec1;
  }
  lVar13 = __lseeki64_nolock(_FileHandle,uVar12 >> 0x20,unaff_EDI);
  if (lVar13 != -1) {
    return 0;
  }
LAB_10034ec1:
  piVar3 = __errno();
  return *piVar3;
}



/* ===== 10034fef  __setmode_nolock  size=188 ===== */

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
  
  piVar2 = &DAT_1006bf00 + (_FileHandle >> 5);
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
      if (_Mode != 0x40000) goto LAB_1003508d;
      *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 0x80;
      pbVar5 = (byte *)(*piVar2 + 0x24 + iVar7);
      bVar6 = *pbVar5 & 0x81 | 1;
    }
    *pbVar5 = bVar6;
  }
LAB_1003508d:
  if ((bVar4 & 0x80) == 0) {
    return 0x8000;
  }
  return (-(uint)((char)(cVar3 * '\x02') >> 1 != '\0') & 0xc000) + 0x4000;
}



/* ===== 100350ab  __get_fmode  size=57 ===== */

/* Library Function - Single Match
    __get_fmode
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __get_fmode(int *_PMode)

{
  int *piVar1;
  errno_t eVar2;
  
  if (_PMode == (int *)0x0) {
    piVar1 = __errno();
    *piVar1 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    eVar2 = 0x16;
  }
  else {
    *_PMode = DAT_1006b070;
    eVar2 = 0;
  }
  return eVar2;
}



/* ===== 100350e4  __filwbuf  size=313 ===== */

/* Library Function - Single Match
    __filwbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl __filwbuf(FILE *_File)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  char *_DstBuf;
  
  if (_File == (FILE *)0x0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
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
        if (((iVar3 != 0) && (iVar3 != 1)) && (iVar3 != -1)) {
          if ((_File->_flag & 0x82) == 0) {
            iVar3 = __fileno(_File);
            if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
              puVar5 = &DAT_1004c998;
            }
            else {
              iVar3 = __fileno(_File);
              uVar4 = __fileno(_File);
              puVar5 = (undefined *)((uVar4 & 0x1f) * 0x40 + (&DAT_1006bf00)[iVar3 >> 5]);
            }
            if ((puVar5[4] & 0x82) == 0x82) {
              _File->_flag = _File->_flag | 0x2000;
            }
          }
          if (((_File->_bufsiz == 0x200) && ((_File->_flag & 8U) != 0)) &&
             ((_File->_flag & 0x400U) == 0)) {
            _File->_bufsiz = 0x1000;
          }
          _File->_cnt = _File->_cnt + -2;
          uVar1 = *(ushort *)_File->_ptr;
          _File->_ptr = (char *)((int)_File->_ptr + 2);
          return (uint)uVar1;
        }
        _File->_flag = _File->_flag | (-(uint)(iVar3 != 0) & 0x10) + 0x10;
        _File->_cnt = 0;
      }
      else {
        _File->_flag = uVar4 | 0x20;
      }
    }
  }
  return 0xffff;
}



/* ===== 1003521d  FID_conflict:__ld12tod  size=1348 ===== */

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
        goto LAB_1003571e;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    IVar3 = INTRNCVT_OK;
  }
  else {
    _Ifp = (_LDBL12 *)0x0;
    iVar13 = DAT_1004cd78 - 1;
    iVar4 = (int)(DAT_1004cd78 + ((int)DAT_1004cd78 >> 0x1f & 0x1fU)) >> 5;
    uVar8 = DAT_1004cd78 & 0x8000001f;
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
          if (_Ifp < (_LDBL12 *)*puVar6) goto LAB_10035352;
          bVar14 = _Ifp < p_Var9;
          do {
            local_8 = (_LDBL12 *)0x0;
            if (!bVar14) goto LAB_10035359;
LAB_10035352:
            do {
              local_8 = (_LDBL12 *)0x1;
LAB_10035359:
              iVar4 = iVar4 + -1;
              *puVar6 = (uint)_Ifp;
              if ((iVar4 < 0) || (local_8 == (_LDBL12 *)0x0)) {
                _Ifp = local_8;
                goto LAB_10035367;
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
LAB_10035367:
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
    if (iVar12 < (int)(DAT_1004cd74 - DAT_1004cd78)) {
      local_24[0] = 0;
      local_24[1] = 0;
    }
    else {
      if (DAT_1004cd74 < iVar12) {
        if (iVar12 < DAT_1004cd70) {
          local_24[0] = local_24[0] & 0x7fffffff;
          iVar12 = iVar12 + DAT_1004cd84;
          iVar2 = (int)(DAT_1004cd7c + ((int)DAT_1004cd7c >> 0x1f & 0x1fU)) >> 5;
          uVar10 = DAT_1004cd7c & 0x8000001f;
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
          iVar12 = (int)(DAT_1004cd7c + ((int)DAT_1004cd7c >> 0x1f & 0x1fU)) >> 5;
          uVar10 = DAT_1004cd7c & 0x8000001f;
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
          iVar12 = DAT_1004cd84 + DAT_1004cd70;
          IVar3 = INTRNCVT_OVERFLOW;
        }
        goto LAB_1003571e;
      }
      local_14 = DAT_1004cd74 - local_14;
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
      iVar2 = DAT_1004cd78 - 1;
      iVar12 = (int)(DAT_1004cd78 + ((int)DAT_1004cd78 >> 0x1f & 0x1fU)) >> 5;
      uVar10 = DAT_1004cd78 & 0x8000001f;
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
          if (2 < iVar12) goto LAB_1003550a;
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
LAB_1003550a:
      *puVar7 = *puVar7 & -1 << ((byte)local_14 & 0x1f);
      iVar12 = local_10 + 1;
      if (iVar12 < 3) {
        puVar7 = local_24 + iVar12;
        for (iVar2 = 3 - iVar12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
      uVar10 = DAT_1004cd7c + 1;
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
LAB_1003571e:
  local_24[0] = iVar12 << (0x1fU - (char)DAT_1004cd7c & 0x1f) |
                -(uint)(local_24[3] != 0) & 0x80000000 | local_24[0];
  if (DAT_1004cd80 == 0x40) {
    *(uint *)((int)&_D->x + 4) = local_24[0];
    *(uint *)&_D->x = local_24[1];
  }
  else if (DAT_1004cd80 == 0x20) {
    *(uint *)&_D->x = local_24[0];
  }
  return IVar3;
}



/* ===== 10035761  FID_conflict:__ld12tod  size=1348 ===== */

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
        goto LAB_10035c62;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    IVar3 = INTRNCVT_OK;
  }
  else {
    _Ifp = (_LDBL12 *)0x0;
    iVar13 = DAT_1004cd90 - 1;
    iVar4 = (int)(DAT_1004cd90 + ((int)DAT_1004cd90 >> 0x1f & 0x1fU)) >> 5;
    uVar8 = DAT_1004cd90 & 0x8000001f;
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
          if (_Ifp < (_LDBL12 *)*puVar6) goto LAB_10035896;
          bVar14 = _Ifp < p_Var9;
          do {
            local_8 = (_LDBL12 *)0x0;
            if (!bVar14) goto LAB_1003589d;
LAB_10035896:
            do {
              local_8 = (_LDBL12 *)0x1;
LAB_1003589d:
              iVar4 = iVar4 + -1;
              *puVar6 = (uint)_Ifp;
              if ((iVar4 < 0) || (local_8 == (_LDBL12 *)0x0)) {
                _Ifp = local_8;
                goto LAB_100358ab;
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
LAB_100358ab:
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
    if (iVar12 < (int)(DAT_1004cd8c - DAT_1004cd90)) {
      local_24[0] = 0;
      local_24[1] = 0;
    }
    else {
      if (DAT_1004cd8c < iVar12) {
        if (iVar12 < DAT_1004cd88) {
          local_24[0] = local_24[0] & 0x7fffffff;
          iVar12 = iVar12 + DAT_1004cd9c;
          iVar2 = (int)(DAT_1004cd94 + ((int)DAT_1004cd94 >> 0x1f & 0x1fU)) >> 5;
          uVar10 = DAT_1004cd94 & 0x8000001f;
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
          iVar12 = (int)(DAT_1004cd94 + ((int)DAT_1004cd94 >> 0x1f & 0x1fU)) >> 5;
          uVar10 = DAT_1004cd94 & 0x8000001f;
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
          iVar12 = DAT_1004cd9c + DAT_1004cd88;
          IVar3 = INTRNCVT_OVERFLOW;
        }
        goto LAB_10035c62;
      }
      local_14 = DAT_1004cd8c - local_14;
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
      iVar2 = DAT_1004cd90 - 1;
      iVar12 = (int)(DAT_1004cd90 + ((int)DAT_1004cd90 >> 0x1f & 0x1fU)) >> 5;
      uVar10 = DAT_1004cd90 & 0x8000001f;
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
          if (2 < iVar12) goto LAB_10035a4e;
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
LAB_10035a4e:
      *puVar7 = *puVar7 & -1 << ((byte)local_14 & 0x1f);
      iVar12 = local_10 + 1;
      if (iVar12 < 3) {
        puVar7 = local_24 + iVar12;
        for (iVar2 = 3 - iVar12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
      uVar10 = DAT_1004cd94 + 1;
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
LAB_10035c62:
  local_24[0] = iVar12 << (0x1fU - (char)DAT_1004cd94 & 0x1f) |
                -(uint)(local_24[3] != 0) & 0x80000000 | local_24[0];
  if (DAT_1004cd98 == 0x40) {
    *(uint *)((int)&_D->x + 4) = local_24[0];
    *(uint *)&_D->x = local_24[1];
  }
  else if (DAT_1004cd98 == 0x20) {
    *(uint *)&_D->x = local_24[0];
  }
  return IVar3;
}



/* ===== 10035ca5  ___strgtold12_l  size=1735 ===== */

/* Library Function - Single Match
    ___strgtold12_l
   
   Library: Visual Studio 2008 Release */

uint __cdecl
___strgtold12_l(_LDBL12 *pld12,char **p_end_ptr,char *str,int mult12,int scale,int decpt,
               int implicit_E,_locale_t _Locale)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  ushort uVar7;
  char cVar8;
  int *piVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ushort uVar15;
  int iVar16;
  undefined *puVar17;
  ushort uVar18;
  char *pcVar19;
  undefined4 uVar20;
  ushort uVar21;
  undefined4 uVar22;
  char *pcVar23;
  short *psVar24;
  int local_6c;
  int local_68;
  ushort *local_64;
  ushort *local_60;
  int local_5c;
  char *local_58;
  int local_54;
  uint local_50;
  ushort local_4c;
  undefined4 uStack_4a;
  undefined2 uStack_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  byte local_30;
  undefined1 uStack_2f;
  undefined4 uStack_2e;
  undefined4 uStack_2a;
  ushort uStack_26;
  char local_24 [23];
  char local_d;
  uint local_8;
  
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  iVar16 = 0;
  pcVar23 = local_24;
  uVar7 = 0;
  local_6c = 1;
  local_50 = 0;
  bVar4 = false;
  bVar6 = false;
  bVar5 = false;
  local_68 = 0;
  local_54 = 0;
  if (_Locale != (_locale_t)0x0) {
    local_58 = str;
    for (; (((cVar8 = *str, cVar8 == ' ' || (cVar8 == '\t')) || (cVar8 == '\n')) || (cVar8 == '\r'))
        ; str = str + 1) {
    }
LAB_10035d2c:
    cVar8 = *str;
    pcVar19 = str + 1;
    switch(iVar16) {
    case 0:
      if ((byte)(cVar8 - 0x31U) < 9) {
LAB_10035d49:
        iVar16 = 3;
        goto LAB_10035d4b;
      }
      if (cVar8 == **(char **)_Locale->locinfo[1].lc_codepage) {
LAB_10035d60:
        iVar16 = 5;
        str = pcVar19;
      }
      else if (cVar8 == '+') {
        uVar7 = 0;
        iVar16 = 2;
        str = pcVar19;
      }
      else {
        if (cVar8 != '-') {
          if (cVar8 == '0') goto LAB_10035d7a;
          goto LAB_10035f05;
        }
        iVar16 = 2;
        uVar7 = 0x8000;
        str = pcVar19;
      }
      goto LAB_10035d2c;
    case 1:
      bVar4 = true;
      if ((byte)(cVar8 - 0x31U) < 9) goto LAB_10035d49;
      if (cVar8 == **(char **)_Locale->locinfo[1].lc_codepage) goto LAB_10035db1;
      if ((cVar8 == '+') || (cVar8 == '-')) goto LAB_10035de1;
      if (cVar8 == '0') goto LAB_10035d7a;
      goto LAB_10035dc1;
    case 2:
      if ((byte)(cVar8 - 0x31U) < 9) goto LAB_10035d49;
      if (cVar8 == **(char **)_Locale->locinfo[1].lc_codepage) goto LAB_10035d60;
      str = local_58;
      if (cVar8 != '0') goto LAB_10035f30;
LAB_10035d7a:
      iVar16 = 1;
      str = pcVar19;
      goto LAB_10035d2c;
    case 3:
      while (('/' < cVar8 && (cVar8 < ':'))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar23 = cVar8 + -0x30;
          pcVar23 = pcVar23 + 1;
        }
        else {
          local_54 = local_54 + 1;
        }
        cVar8 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      }
      if (cVar8 != **(char **)_Locale->locinfo[1].lc_codepage) goto LAB_10035e54;
LAB_10035db1:
      bVar4 = true;
      iVar16 = 4;
      str = pcVar19;
      goto LAB_10035d2c;
    case 4:
      bVar6 = true;
      if (local_50 == 0) {
        while (cVar8 == '0') {
          local_54 = local_54 + -1;
          cVar8 = *pcVar19;
          pcVar19 = pcVar19 + 1;
        }
      }
      while (('/' < cVar8 && (cVar8 < ':'))) {
        if (local_50 < 0x19) {
          local_50 = local_50 + 1;
          *pcVar23 = cVar8 + -0x30;
          pcVar23 = pcVar23 + 1;
          local_54 = local_54 + -1;
        }
        cVar8 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      }
LAB_10035e54:
      if ((cVar8 == '+') || (cVar8 == '-')) {
LAB_10035de1:
        bVar4 = true;
        iVar16 = 0xb;
        str = pcVar19 + -1;
      }
      else {
LAB_10035dc1:
        bVar4 = true;
        if ((cVar8 < 'D') || (('E' < cVar8 && ((cVar8 < 'd' || ('e' < cVar8)))))) goto LAB_10035f05;
        iVar16 = 6;
        str = pcVar19;
      }
      goto LAB_10035d2c;
    case 5:
      bVar6 = true;
      str = local_58;
      if ((byte)(cVar8 - 0x30U) < 10) {
        iVar16 = 4;
        goto LAB_10035d4b;
      }
      goto LAB_10035f30;
    case 6:
      local_58 = str + -1;
      if (8 < (byte)(cVar8 - 0x31U)) {
        if (cVar8 == '+') goto LAB_10035eec;
        if (cVar8 == '-') goto LAB_10035ee0;
LAB_10035ed3:
        str = local_58;
        if (cVar8 != '0') goto LAB_10035f30;
        iVar16 = 8;
        str = pcVar19;
        goto LAB_10035d2c;
      }
      break;
    case 7:
      if (8 < (byte)(cVar8 - 0x31U)) goto LAB_10035ed3;
      break;
    case 8:
      bVar5 = true;
      while (cVar8 == '0') {
        cVar8 = *pcVar19;
        pcVar19 = pcVar19 + 1;
      }
      if (8 < (byte)(cVar8 - 0x31U)) goto LAB_10035f05;
      break;
    case 9:
      bVar5 = true;
      local_68 = 0;
      goto LAB_10035f92;
    default:
      goto switchD_10035d38_caseD_a;
    case 0xb:
      if (implicit_E != 0) {
        local_58 = str;
        if (cVar8 == '+') {
LAB_10035eec:
          iVar16 = 7;
          str = pcVar19;
        }
        else {
          if (cVar8 != '-') goto LAB_10035f30;
LAB_10035ee0:
          local_6c = -1;
          iVar16 = 7;
          str = pcVar19;
        }
        goto LAB_10035d2c;
      }
      iVar16 = 10;
      pcVar19 = str;
switchD_10035d38_caseD_a:
      str = pcVar19;
      if (iVar16 != 10) goto LAB_10035d2c;
      goto LAB_10035f30;
    }
    iVar16 = 9;
LAB_10035d4b:
    str = pcVar19 + -1;
    goto LAB_10035d2c;
  }
  piVar9 = __errno();
  *piVar9 = 0x16;
  __invalid_parameter((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  uVar3 = CONCAT22(local_40._2_2_,(undefined2)local_40);
  uVar13 = CONCAT22(uStack_38._2_2_,(ushort)uStack_38);
  goto LAB_1003635d;
LAB_10035f92:
  if ((cVar8 < '0') || ('9' < cVar8)) goto LAB_10035fad;
  local_68 = local_68 * 10 + -0x30 + (int)cVar8;
  if (local_68 < 0x1451) {
    cVar8 = *pcVar19;
    pcVar19 = pcVar19 + 1;
    goto LAB_10035f92;
  }
  local_68 = 0x1451;
LAB_10035fad:
  while (('/' < cVar8 && (cVar8 < ':'))) {
    cVar8 = *pcVar19;
    pcVar19 = pcVar19 + 1;
  }
LAB_10035f05:
  str = pcVar19 + -1;
LAB_10035f30:
  *p_end_ptr = str;
  if (bVar4) {
    if (0x18 < local_50) {
      if ('\x04' < local_d) {
        local_d = local_d + '\x01';
      }
      pcVar23 = pcVar23 + -1;
      local_54 = local_54 + 1;
      local_50 = 0x18;
    }
    if (local_50 == 0) goto LAB_1003633f;
    while (pcVar23 = pcVar23 + -1, *pcVar23 == '\0') {
      local_50 = local_50 - 1;
      local_54 = local_54 + 1;
    }
    ___mtold12(local_24,local_50,&local_40);
    iVar2 = CONCAT22(local_3c._2_2_,(undefined2)local_3c);
    uVar3 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    iVar1 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
    uVar14 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e);
    uVar13 = CONCAT22(uStack_38._2_2_,(ushort)uStack_38);
    uVar12 = CONCAT22(uStack_38._2_2_,(ushort)uStack_38);
    iVar16 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a);
    if (local_6c < 0) {
      local_68 = -local_68;
    }
    local_58 = (char *)(local_68 + local_54);
    if (!bVar5) {
      local_58 = (char *)((int)local_58 + scale);
    }
    if (!bVar6) {
      local_58 = (char *)((int)local_58 - decpt);
    }
    if ((int)local_58 < 0x1451) {
      if ((int)local_58 < -0x1450) goto LAB_1003633f;
      puVar17 = &DAT_1004cd50;
      if (local_58 != (char *)0x0) {
        if ((int)local_58 < 0) {
          local_58 = (char *)-(int)local_58;
          puVar17 = &DAT_1004ceb0;
        }
        if (mult12 == 0) {
          local_40._0_2_ = 0;
        }
        iVar16 = uStack_4a;
        uVar12 = uVar13;
        uVar14 = uStack_2e;
        iVar1 = uStack_2a;
        uVar3 = CONCAT22(local_40._2_2_,(undefined2)local_40);
        iVar2 = local_3c;
joined_r0x1003603a:
        if (local_58 != (char *)0x0) {
          uStack_38._2_2_ = (ushort)(uVar12 >> 0x10);
          uVar13 = (int)local_58 >> 3;
          puVar17 = puVar17 + 0x54;
          uVar10 = (uint)local_58 & 7;
          local_58 = (char *)uVar13;
          if (uVar10 != 0) {
            puVar11 = (ushort *)(puVar17 + uVar10 * 0xc);
            if (0x7fff < *puVar11) {
              local_4c = (ushort)*(undefined4 *)puVar11;
              uStack_4a._0_2_ = (undefined2)((uint)*(undefined4 *)puVar11 >> 0x10);
              uStack_4a._2_2_ = (undefined2)*(undefined4 *)(puVar11 + 2);
              uStack_46 = (undefined2)((uint)*(undefined4 *)(puVar11 + 2) >> 0x10);
              local_44 = *(undefined4 *)(puVar11 + 4);
              iVar16 = CONCAT22(uStack_4a._2_2_,(undefined2)uStack_4a) + -1;
              uStack_4a._0_2_ = (undefined2)iVar16;
              uStack_4a._2_2_ = (undefined2)((uint)iVar16 >> 0x10);
              puVar11 = &local_4c;
            }
            local_54 = 0;
            local_30 = 0;
            uStack_2f = 0;
            uStack_2e._0_2_ = 0;
            uStack_2e._2_2_ = 0;
            uVar14 = 0;
            uStack_2a._0_2_ = 0;
            uStack_2a._2_2_ = 0;
            iVar1 = 0;
            uStack_26 = 0;
            uVar15 = puVar11[5] & 0x7fff;
            uVar21 = (puVar11[5] ^ uStack_38._2_2_) & 0x8000;
            uVar18 = uVar15 + (uStack_38._2_2_ & 0x7fff);
            if ((((uStack_38._2_2_ & 0x7fff) < 0x7fff) && (uVar15 < 0x7fff)) && (uVar18 < 0xbffe)) {
              if (0x3fbf < uVar18) {
                if ((((uVar12 & 0x7fff0000) == 0) &&
                    (uVar18 = uVar18 + 1, (uVar12 & 0x7fffffff) == 0)) &&
                   ((iVar2 == 0 && (uVar3 == 0)))) {
                  uStack_38._2_2_ = 0;
                  uVar12 = uVar12 & 0xffff;
                  uVar14 = 0;
                  iVar1 = 0;
                }
                else if (((uVar15 == 0) &&
                         (uVar18 = uVar18 + 1, (*(uint *)(puVar11 + 4) & 0x7fffffff) == 0)) &&
                        ((*(int *)(puVar11 + 2) == 0 && (*(int *)puVar11 == 0)))) {
                  uStack_38._0_2_ = 0;
                  uStack_38._2_2_ = 0;
                  uVar12 = 0;
                  local_3c._0_2_ = 0;
                  local_3c._2_2_ = 0;
                  local_40._0_2_ = 0;
                  local_40._2_2_ = 0;
                  uVar3 = 0;
                  iVar2 = 0;
                }
                else {
                  local_6c = 0;
                  psVar24 = (short *)((int)&uStack_2e + 2);
                  local_5c = 5;
                  do {
                    local_68 = local_5c;
                    if (0 < local_5c) {
                      local_60 = (ushort *)((int)&local_40 + local_6c * 2);
                      local_64 = puVar11 + 4;
                      do {
                        bVar4 = false;
                        uVar14 = *(uint *)(psVar24 + -2) + (uint)*local_64 * (uint)*local_60;
                        if ((uVar14 < *(uint *)(psVar24 + -2)) ||
                           (uVar14 < (uint)*local_64 * (uint)*local_60)) {
                          bVar4 = true;
                        }
                        *(uint *)(psVar24 + -2) = uVar14;
                        if (bVar4) {
                          *psVar24 = *psVar24 + 1;
                        }
                        local_60 = local_60 + 1;
                        local_64 = local_64 + -1;
                        local_68 = local_68 + -1;
                      } while (0 < local_68);
                    }
                    psVar24 = psVar24 + 1;
                    local_6c = local_6c + 1;
                    local_5c = local_5c + -1;
                  } while (0 < local_5c);
                  uVar18 = uVar18 + 0xc002;
                  if ((short)uVar18 < 1) {
LAB_100361f5:
                    uVar18 = uVar18 - 1;
                    if ((short)uVar18 < 0) {
                      uVar14 = (uint)(ushort)-uVar18;
                      uVar18 = 0;
                      do {
                        if ((local_30 & 1) != 0) {
                          local_54 = local_54 + 1;
                        }
                        iVar2 = CONCAT22(uStack_26,uStack_2a._2_2_);
                        uVar12 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        iVar1 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_);
                        uStack_2a._2_2_ = (ushort)(CONCAT22(uStack_26,uStack_2a._2_2_) >> 1);
                        uStack_26 = uStack_26 >> 1;
                        uStack_2a._0_2_ =
                             (ushort)uStack_2a >> 1 | (ushort)((uint)(iVar2 << 0x1f) >> 0x10);
                        uVar13 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) >> 1;
                        uStack_2e._0_2_ =
                             (ushort)uStack_2e >> 1 | (ushort)((uint)(iVar1 << 0x1f) >> 0x10);
                        uVar14 = uVar14 - 1;
                        uStack_2e._2_2_ = (ushort)(uVar12 >> 1);
                        local_30 = (byte)uVar13;
                        uStack_2f = (undefined1)(uVar13 >> 8);
                      } while (uVar14 != 0);
                      if (local_54 != 0) {
                        local_30 = local_30 | 1;
                      }
                    }
                  }
                  else {
                    do {
                      uVar15 = (ushort)uStack_2e;
                      if ((short)uStack_26 < 0) break;
                      iVar1 = CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) << 1;
                      local_30 = (byte)iVar1;
                      uStack_2f = (undefined1)((uint)iVar1 >> 8);
                      uStack_2e._0_2_ = (ushort)((uint)iVar1 >> 0x10);
                      iVar1 = CONCAT22((ushort)uStack_2a,uStack_2e._2_2_) * 2;
                      uStack_2e._2_2_ = (ushort)iVar1 | uVar15 >> 0xf;
                      iVar2 = CONCAT22(uStack_26,uStack_2a._2_2_) * 2;
                      uStack_2a._2_2_ = (ushort)iVar2 | (ushort)uStack_2a >> 0xf;
                      uVar18 = uVar18 - 1;
                      uStack_2a._0_2_ = (ushort)((uint)iVar1 >> 0x10);
                      uStack_26 = (ushort)((uint)iVar2 >> 0x10);
                    } while (0 < (short)uVar18);
                    if ((short)uVar18 < 1) goto LAB_100361f5;
                  }
                  if ((0x8000 < CONCAT11(uStack_2f,local_30)) ||
                     (iVar1 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a),
                     uVar14 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e),
                     (CONCAT22((ushort)uStack_2e,CONCAT11(uStack_2f,local_30)) & 0x1ffff) == 0x18000
                     )) {
                    if (CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) == -1) {
                      uStack_2e._0_2_ = 0;
                      uStack_2e._2_2_ = 0;
                      uVar14 = 0;
                      if (CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) == -1) {
                        uStack_2a._0_2_ = 0;
                        uStack_2a._2_2_ = 0;
                        if (uStack_26 == 0xffff) {
                          uStack_26 = 0x8000;
                          uVar18 = uVar18 + 1;
                          iVar1 = 0;
                          uVar14 = 0;
                        }
                        else {
                          uStack_26 = uStack_26 + 1;
                          iVar1 = 0;
                          uVar14 = 0;
                        }
                      }
                      else {
                        iVar1 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a) + 1;
                        uStack_2a._0_2_ = (ushort)iVar1;
                        uStack_2a._2_2_ = (ushort)((uint)iVar1 >> 0x10);
                      }
                    }
                    else {
                      uVar14 = CONCAT22(uStack_2e._2_2_,(ushort)uStack_2e) + 1;
                      uStack_2e._0_2_ = (ushort)uVar14;
                      uStack_2e._2_2_ = (ushort)(uVar14 >> 0x10);
                      iVar1 = CONCAT22(uStack_2a._2_2_,(ushort)uStack_2a);
                    }
                  }
                  if (uVar18 < 0x7fff) {
                    local_40 = uVar14;
                    local_3c = iVar1;
                    uStack_38._0_2_ = uStack_26;
                    uStack_38._2_2_ = uVar18 | uVar21;
                    uVar12 = CONCAT22(uVar18 | uVar21,uStack_26);
                    uVar3 = uVar14;
                    iVar2 = iVar1;
                  }
                  else {
                    local_3c._0_2_ = 0;
                    local_3c._2_2_ = 0;
                    local_40._0_2_ = 0;
                    local_40._2_2_ = 0;
                    uVar12 = ((uVar21 == 0) - 1 & 0x80000000) + 0x7fff8000;
                    uStack_38._0_2_ = (ushort)uVar12;
                    uStack_38._2_2_ = (ushort)(uVar12 >> 0x10);
                    uVar3 = 0;
                    iVar2 = 0;
                  }
                }
                goto joined_r0x1003603a;
              }
              uVar12 = 0;
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            else {
              local_3c._0_2_ = 0;
              local_3c._2_2_ = 0;
              uVar12 = ((uVar21 == 0) - 1 & 0x80000000) + 0x7fff8000;
              local_40._0_2_ = 0;
              local_40._2_2_ = 0;
            }
            uStack_38._0_2_ = (ushort)uVar12;
            uStack_38._2_2_ = (ushort)(uVar12 >> 0x10);
            uVar14 = 0;
            iVar1 = 0;
            uVar3 = 0;
            iVar2 = 0;
          }
          goto joined_r0x1003603a;
        }
      }
      local_3c._2_2_ = (undefined2)((uint)iVar2 >> 0x10);
      local_3c._0_2_ = (undefined2)iVar2;
      local_40._2_2_ = (undefined2)(uVar3 >> 0x10);
      local_40._0_2_ = (undefined2)uVar3;
      uStack_38._2_2_ = (ushort)(uVar12 >> 0x10);
      uStack_38._0_2_ = (ushort)uVar12;
      uVar22 = CONCAT22((undefined2)local_3c,local_40._2_2_);
      uVar20 = CONCAT22((ushort)uStack_38,local_3c._2_2_);
      uStack_4a = iVar16;
      uVar13 = uVar12;
      uStack_2e = uVar14;
      uStack_2a = iVar1;
      local_3c = iVar2;
    }
    else {
      uVar22 = 0;
      uStack_38._2_2_ = 0x7fff;
      uVar20 = 0x80000000;
      local_40._0_2_ = 0;
    }
  }
  else {
LAB_1003633f:
    uVar3 = CONCAT22(local_40._2_2_,(undefined2)local_40);
    uVar13 = CONCAT22(uStack_38._2_2_,(ushort)uStack_38);
    local_40._0_2_ = 0;
    uStack_38._2_2_ = 0;
    uVar20 = 0;
    uVar22 = 0;
  }
  *(undefined2 *)pld12->ld12 = (undefined2)local_40;
  *(ushort *)(pld12->ld12 + 10) = uStack_38._2_2_ | uVar7;
  *(undefined4 *)(pld12->ld12 + 2) = uVar22;
  *(undefined4 *)(pld12->ld12 + 6) = uVar20;
LAB_1003635d:
  uStack_38 = uVar13;
  local_40 = uVar3;
  uVar14 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return uVar14;
}



/* ===== 1003639d  $I10_OUTPUT  size=2334 ===== */

/* WARNING: Removing unreachable block (ram,0x100368d8) */
/* WARNING: Removing unreachable block (ram,0x100368e2) */
/* WARNING: Removing unreachable block (ram,0x100368e7) */
/* Library Function - Single Match
    _$I10_OUTPUT
   
   Library: Visual Studio 2008 Release */

void __cdecl
_I10_OUTPUT(int param_1,uint param_2,ushort param_3,int param_4,byte param_5,short *param_6)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  errno_t eVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *puVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  short *psVar15;
  short *psVar16;
  ushort uVar17;
  ushort uVar18;
  short *psVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  char *pcVar24;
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
  ushort uStack_20;
  ushort uStack_1e;
  ushort uStack_1c;
  undefined1 local_1a;
  byte bStack_19;
  byte local_14;
  undefined1 uStack_13;
  ushort uStack_12;
  undefined4 local_10;
  ushort local_c;
  ushort uStack_a;
  uint local_8;
  
  uVar14 = CONCAT22(local_24._2_2_,(ushort)local_24);
  iVar3 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
  iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
  local_8 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_14 = (byte)param_1;
  uStack_13 = (undefined1)((uint)param_1 >> 8);
  uStack_12 = (ushort)((uint)param_1 >> 0x10);
  local_10._0_2_ = (ushort)param_2;
  iVar20 = CONCAT22((ushort)local_10,uStack_12);
  local_10._2_2_ = (ushort)(param_2 >> 0x10);
  local_c = param_3;
  uVar7 = param_3 & 0x8000;
  uVar12 = param_3 & 0x7fff;
  local_34 = 0xcccccccc;
  local_30 = 0xcccccccc;
  local_2c._0_1_ = 0xcc;
  local_2c._1_1_ = 0xcc;
  uStack_2a = 0xfb;
  uStack_29 = 0x3f;
  if (uVar7 == 0) {
    *(undefined1 *)(param_6 + 1) = 0x20;
  }
  else {
    *(undefined1 *)(param_6 + 1) = 0x2d;
  }
  if ((((short)uVar12 == 0) && (param_2 == 0)) && (param_1 == 0)) {
    *param_6 = 0;
    *(byte *)(param_6 + 1) = ((uVar7 != 0x8000) - 1U & 0xd) + 0x20;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
    iVar1 = iVar3;
    goto LAB_10036c75;
  }
  if ((short)uVar12 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
      if ((uVar7 == 0) || (param_2 != 0xc0000000)) {
        if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_100364d3;
        pcVar24 = "1#INF";
      }
      else {
        if (param_1 != 0) {
LAB_100364d3:
          pcVar24 = "1#QNAN";
          goto LAB_100364d8;
        }
        pcVar24 = "1#IND";
      }
      eVar6 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar24);
      if (eVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 5;
    }
    else {
      pcVar24 = "1#SNAN";
LAB_100364d8:
      eVar6 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar24);
      if (eVar6 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 6;
    }
    param_2 = CONCAT22(local_10._2_2_,(ushort)local_10);
    uVar14 = CONCAT22(local_24._2_2_,(ushort)local_24);
    iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
    goto LAB_10036c75;
  }
  local_50 = (short)(((uVar12 >> 8) + (param_2 >> 0x18) * 2) * 0x4d + -0x134312f4 + uVar12 * 0x4d10
                    >> 0x10);
  local_24._0_2_ = 0;
  uVar14 = -(int)local_50;
  local_1a = (undefined1)uVar12;
  bStack_19 = (byte)(uVar12 >> 8);
  uStack_1e = (ushort)local_10;
  uStack_1c = local_10._2_2_;
  local_24._2_2_ = (ushort)param_1;
  local_68 = &DAT_1004cd50;
  uStack_20 = uStack_12;
  if (uVar14 != 0) {
    iVar4 = param_1;
    iVar1 = iVar3;
    if ((int)uVar14 < 0) {
      local_68 = &DAT_1004ceb0;
      uVar14 = (int)local_50;
    }
    while (uVar14 != 0) {
      uStack_20 = (ushort)((uint)iVar4 >> 0x10);
      local_24._2_2_ = (ushort)iVar4;
      iVar3 = CONCAT22(local_c,local_10._2_2_);
      local_68 = local_68 + 0x54;
      if ((uVar14 & 7) != 0) {
        puVar9 = (ushort *)(local_68 + (uVar14 & 7) * 0xc);
        if (0x7fff < *puVar9) {
          local_40 = (ushort)*(undefined4 *)puVar9;
          uStack_3e._0_2_ = (undefined2)((uint)*(undefined4 *)puVar9 >> 0x10);
          puVar2 = puVar9 + 4;
          uStack_3e._2_2_ = (undefined2)*(undefined4 *)(puVar9 + 2);
          uStack_3a = (ushort)((uint)*(undefined4 *)(puVar9 + 2) >> 0x10);
          puVar9 = &local_40;
          local_38 = *(int *)puVar2;
          iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e) + -1;
          uStack_3e._0_2_ = (undefined2)iVar1;
          uStack_3e._2_2_ = (undefined2)((uint)iVar1 >> 0x10);
        }
        local_58 = 0;
        local_14 = 0;
        uStack_13 = 0;
        uStack_12 = 0;
        local_10._0_2_ = 0;
        iVar20 = 0;
        local_10._2_2_ = 0;
        local_c = 0;
        iVar3 = 0;
        uStack_a = 0;
        uVar17 = (puVar9[5] ^ CONCAT11(bStack_19,local_1a)) & 0x8000;
        uVar8 = CONCAT11(bStack_19,local_1a) & 0x7fff;
        uVar11 = puVar9[5] & 0x7fff;
        uVar18 = uVar11 + uVar8;
        if (((uVar8 < 0x7fff) && (uVar11 < 0x7fff)) && (uVar18 < 0xbffe)) {
          if (0x3fbf < uVar18) {
            if (((uVar8 == 0) &&
                (uVar18 = uVar18 + 1,
                (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) & 0x7fffffff) == 0)) &&
               ((CONCAT22(uStack_1e,uStack_20) == 0 &&
                (CONCAT22(local_24._2_2_,(ushort)local_24) == 0)))) {
              local_1a = 0;
              bStack_19 = 0;
              goto LAB_100367e9;
            }
            if ((((uVar11 == 0) && (uVar18 = uVar18 + 1, (*(uint *)(puVar9 + 4) & 0x7fffffff) == 0))
                && (*(int *)(puVar9 + 2) == 0)) && (*(int *)puVar9 == 0)) goto LAB_10036608;
            local_5c = 0;
            psVar19 = (short *)&local_10;
            local_44 = 5;
            do {
              local_54 = local_44;
              if (0 < local_44) {
                local_70 = (ushort *)((int)&local_24 + local_5c * 2);
                local_6c = puVar9 + 4;
                do {
                  bVar5 = false;
                  uVar12 = *(uint *)(psVar19 + -2) + (uint)*local_70 * (uint)*local_6c;
                  if ((uVar12 < *(uint *)(psVar19 + -2)) ||
                     (uVar12 < (uint)*local_70 * (uint)*local_6c)) {
                    bVar5 = true;
                  }
                  *(uint *)(psVar19 + -2) = uVar12;
                  if (bVar5) {
                    *psVar19 = *psVar19 + 1;
                  }
                  local_70 = local_70 + 1;
                  local_6c = local_6c + -1;
                  local_54 = local_54 + -1;
                } while (0 < local_54);
              }
              psVar19 = psVar19 + 1;
              local_5c = local_5c + 1;
              local_44 = local_44 + -1;
            } while (0 < local_44);
            uVar18 = uVar18 + 0xc002;
            if ((short)uVar18 < 1) {
LAB_10036719:
              uVar18 = uVar18 - 1;
              if ((short)uVar18 < 0) {
                uVar12 = (uint)(ushort)-uVar18;
                uVar18 = 0;
                do {
                  if ((local_14 & 1) != 0) {
                    local_58 = local_58 + 1;
                  }
                  iVar3 = CONCAT22(uStack_a,local_c);
                  uVar21 = CONCAT22(local_10._2_2_,(ushort)local_10);
                  iVar20 = CONCAT22(local_10._2_2_,(ushort)local_10);
                  local_c = (ushort)(CONCAT22(uStack_a,local_c) >> 1);
                  uStack_a = uStack_a >> 1;
                  local_10._2_2_ = local_10._2_2_ >> 1 | (ushort)((uint)(iVar3 << 0x1f) >> 0x10);
                  uVar22 = CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) >> 1;
                  uStack_12 = uStack_12 >> 1 | (ushort)((uint)(iVar20 << 0x1f) >> 0x10);
                  uVar12 = uVar12 - 1;
                  local_10._0_2_ = (ushort)(uVar21 >> 1);
                  local_14 = (byte)uVar22;
                  uStack_13 = (undefined1)(uVar22 >> 8);
                } while (uVar12 != 0);
                if (local_58 != 0) {
                  local_14 = local_14 | 1;
                }
              }
            }
            else {
              do {
                uVar11 = local_10._2_2_;
                uVar8 = uStack_12;
                if ((uStack_a & 0x8000) != 0) break;
                iVar20 = CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) << 1;
                local_14 = (byte)iVar20;
                uStack_13 = (undefined1)((uint)iVar20 >> 8);
                uStack_12 = (ushort)((uint)iVar20 >> 0x10);
                iVar20 = CONCAT22(local_10._2_2_,(ushort)local_10) * 2;
                local_10._0_2_ = (ushort)iVar20 | uVar8 >> 0xf;
                local_10._2_2_ = (ushort)((uint)iVar20 >> 0x10);
                iVar20 = CONCAT22(uStack_a,local_c) * 2;
                local_c = (ushort)iVar20 | uVar11 >> 0xf;
                uVar18 = uVar18 - 1;
                uStack_a = (ushort)((uint)iVar20 >> 0x10);
              } while (0 < (short)uVar18);
              if ((short)uVar18 < 1) goto LAB_10036719;
            }
            if ((0x8000 < CONCAT11(uStack_13,local_14)) ||
               (iVar3 = CONCAT22(local_c,local_10._2_2_),
               iVar20 = CONCAT22((ushort)local_10,uStack_12),
               (CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)) {
              if (CONCAT22((ushort)local_10,uStack_12) == -1) {
                uStack_12 = 0;
                local_10._0_2_ = 0;
                iVar20 = 0;
                if (CONCAT22(local_c,local_10._2_2_) == -1) {
                  local_10._2_2_ = 0;
                  local_c = 0;
                  if (uStack_a == 0xffff) {
                    uStack_a = 0x8000;
                    uVar18 = uVar18 + 1;
                    iVar3 = 0;
                    iVar20 = 0;
                  }
                  else {
                    uStack_a = uStack_a + 1;
                    iVar3 = 0;
                    iVar20 = 0;
                  }
                }
                else {
                  iVar3 = CONCAT22(local_c,local_10._2_2_) + 1;
                  local_10._2_2_ = (ushort)iVar3;
                  local_c = (ushort)((uint)iVar3 >> 0x10);
                }
              }
              else {
                iVar20 = CONCAT22((ushort)local_10,uStack_12) + 1;
                uStack_12 = (ushort)iVar20;
                local_10._0_2_ = (ushort)((uint)iVar20 >> 0x10);
                iVar3 = CONCAT22(local_c,local_10._2_2_);
              }
            }
            local_10._0_2_ = (ushort)((uint)iVar20 >> 0x10);
            uStack_12 = (ushort)iVar20;
            local_c = (ushort)((uint)iVar3 >> 0x10);
            local_10._2_2_ = (ushort)iVar3;
            if (uVar18 < 0x7fff) {
              bStack_19 = (byte)(uVar18 >> 8) | (byte)(uVar17 >> 8);
              local_24._0_2_ = uStack_12;
              local_24._2_2_ = (ushort)local_10;
              uStack_20 = local_10._2_2_;
              iVar4 = CONCAT22(local_10._2_2_,(ushort)local_10);
              uStack_1e = local_c;
              uStack_1c = uStack_a;
              local_1a = (undefined1)uVar18;
            }
            else {
              uStack_20 = 0;
              uStack_1e = 0;
              local_24._0_2_ = 0;
              local_24._2_2_ = 0;
              iVar4 = 0;
              iVar10 = ((uVar17 == 0) - 1 & 0x80000000) + 0x7fff8000;
              uStack_1c = (ushort)iVar10;
              local_1a = (undefined1)((uint)iVar10 >> 0x10);
              bStack_19 = (byte)((uint)iVar10 >> 0x18);
            }
            goto LAB_100367e9;
          }
LAB_10036608:
          uStack_1c = 0;
          local_1a = 0;
          bStack_19 = 0;
        }
        else {
          iVar20 = ((uVar17 == 0) - 1 & 0x80000000) + 0x7fff8000;
          uStack_1c = (ushort)iVar20;
          local_1a = (undefined1)((uint)iVar20 >> 0x10);
          bStack_19 = (byte)((uint)iVar20 >> 0x18);
        }
        uStack_20 = 0;
        uStack_1e = 0;
        local_24._0_2_ = 0;
        local_24._2_2_ = 0;
        iVar4 = 0;
        iVar20 = 0;
        iVar3 = 0;
      }
LAB_100367e9:
      uStack_20 = (ushort)((uint)iVar4 >> 0x10);
      local_24._2_2_ = (ushort)iVar4;
      local_c = (ushort)((uint)iVar3 >> 0x10);
      local_10._2_2_ = (ushort)iVar3;
      local_10._0_2_ = (ushort)((uint)iVar20 >> 0x10);
      uStack_12 = (ushort)iVar20;
      param_1 = CONCAT22(uStack_12,local_24._2_2_);
      param_2 = CONCAT22(local_10._2_2_,(ushort)local_10);
      uVar14 = (int)uVar14 >> 3;
    }
  }
  uStack_12 = (ushort)((uint)param_1 >> 0x10);
  local_24._2_2_ = (ushort)param_1;
  uVar12 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
  uVar14 = CONCAT22(local_24._2_2_,(ushort)local_24);
  if (0x3ffe < (ushort)(uVar12 >> 0x10)) {
    local_50 = local_50 + 1;
    local_54 = 0;
    local_14 = 0;
    uStack_13 = 0;
    uStack_12 = 0;
    local_10._0_2_ = 0;
    local_10._2_2_ = 0;
    local_c = 0;
    uStack_a = 0;
    uVar14 = uVar12 >> 0x10 & 0x7fff;
    iVar20 = uVar14 + 0x3ffb;
    if (((ushort)uVar14 < 0x7fff) && ((ushort)iVar20 < 0xbffe)) {
      if (0x3fbf < (ushort)iVar20) {
        if (((((ushort)uVar14 == 0) &&
             (iVar20 = uVar14 + 0x3ffc,
             (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) & 0x7fffffff) == 0)) &&
            (CONCAT22(uStack_1e,uStack_20) == 0)) &&
           (CONCAT22(local_24._2_2_,(ushort)local_24) == 0)) {
          local_1a = 0;
          bStack_19 = 0;
          param_2 = 0;
          uVar14 = CONCAT22(local_24._2_2_,(ushort)local_24);
          goto LAB_10036aad;
        }
        local_5c = 0;
        psVar19 = (short *)&local_10;
        local_44 = 5;
        do {
          local_58 = local_44;
          if (0 < local_44) {
            local_4c = &local_2c;
            puVar9 = (ushort *)((int)&local_24 + local_5c * 2);
            do {
              bVar5 = false;
              uVar14 = *(uint *)(psVar19 + -2) + (uint)*local_4c * (uint)*puVar9;
              if ((uVar14 < *(uint *)(psVar19 + -2)) || (uVar14 < (uint)*local_4c * (uint)*puVar9))
              {
                bVar5 = true;
              }
              *(uint *)(psVar19 + -2) = uVar14;
              if (bVar5) {
                *psVar19 = *psVar19 + 1;
              }
              local_4c = local_4c + -1;
              puVar9 = puVar9 + 1;
              local_58 = local_58 + -1;
            } while (0 < local_58);
          }
          psVar19 = psVar19 + 1;
          local_5c = local_5c + 1;
          local_44 = local_44 + -1;
        } while (0 < local_44);
        iVar20 = iVar20 + 0xc002;
        if ((short)iVar20 < 1) {
LAB_100369a6:
          uVar18 = (ushort)(iVar20 + 0xffff);
          if ((short)uVar18 < 0) {
            uVar14 = -(iVar20 + 0xffff);
            uVar12 = uVar14 & 0xffff;
            uVar18 = uVar18 + (short)uVar14;
            do {
              if ((local_14 & 1) != 0) {
                local_54 = local_54 + 1;
              }
              iVar3 = CONCAT22(uStack_a,local_c);
              uVar14 = CONCAT22(local_10._2_2_,(ushort)local_10);
              iVar20 = CONCAT22(local_10._2_2_,(ushort)local_10);
              local_c = (ushort)(CONCAT22(uStack_a,local_c) >> 1);
              uStack_a = uStack_a >> 1;
              local_10._2_2_ = local_10._2_2_ >> 1 | (ushort)((uint)(iVar3 << 0x1f) >> 0x10);
              uVar21 = CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) >> 1;
              uStack_12 = uStack_12 >> 1 | (ushort)((uint)(iVar20 << 0x1f) >> 0x10);
              uVar12 = uVar12 - 1;
              local_10._0_2_ = (ushort)(uVar14 >> 1);
              local_14 = (byte)uVar21;
              uStack_13 = (undefined1)(uVar21 >> 8);
            } while (uVar12 != 0);
            if (local_54 != 0) {
              local_14 = local_14 | 1;
            }
          }
        }
        else {
          do {
            uVar8 = local_10._2_2_;
            uVar18 = uStack_12;
            if ((short)uStack_a < 0) break;
            iVar3 = CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) << 1;
            local_14 = (byte)iVar3;
            uStack_13 = (undefined1)((uint)iVar3 >> 8);
            uStack_12 = (ushort)((uint)iVar3 >> 0x10);
            iVar3 = CONCAT22(local_10._2_2_,(ushort)local_10) * 2;
            local_10._0_2_ = (ushort)iVar3 | uVar18 >> 0xf;
            local_10._2_2_ = (ushort)((uint)iVar3 >> 0x10);
            iVar3 = CONCAT22(uStack_a,local_c) * 2;
            local_c = (ushort)iVar3 | uVar8 >> 0xf;
            iVar20 = iVar20 + 0xffff;
            uStack_a = (ushort)((uint)iVar3 >> 0x10);
          } while (0 < (short)iVar20);
          uVar18 = (ushort)iVar20;
          if ((short)uVar18 < 1) goto LAB_100369a6;
        }
        if ((0x8000 < CONCAT11(uStack_13,local_14)) ||
           (iVar20 = CONCAT22(local_c,local_10._2_2_), uVar14 = CONCAT22((ushort)local_10,uStack_12)
           , (CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)) & 0x1ffff) == 0x18000)) {
          if (CONCAT22((ushort)local_10,uStack_12) == -1) {
            uVar14 = 0;
            if (CONCAT22(local_c,local_10._2_2_) == -1) {
              if (uStack_a == 0xffff) {
                uStack_a = 0x8000;
                uVar18 = uVar18 + 1;
                iVar20 = 0;
                uVar14 = 0;
              }
              else {
                uStack_a = uStack_a + 1;
                iVar20 = 0;
                uVar14 = 0;
              }
            }
            else {
              iVar20 = CONCAT22(local_c,local_10._2_2_) + 1;
            }
          }
          else {
            uVar14 = CONCAT22((ushort)local_10,uStack_12) + 1;
            iVar20 = CONCAT22(local_c,local_10._2_2_);
          }
        }
        local_10._0_2_ = (ushort)(uVar14 >> 0x10);
        uStack_12 = (ushort)uVar14;
        local_c = (ushort)((uint)iVar20 >> 0x10);
        local_10._2_2_ = (ushort)iVar20;
        param_2 = CONCAT22(local_10._2_2_,(ushort)local_10);
        if (uVar18 < 0x7fff) {
          bStack_19 = (byte)(uVar18 >> 8) | bStack_19 & 0x80;
          uStack_20 = local_10._2_2_;
          uStack_1e = local_c;
          uStack_1c = uStack_a;
          local_1a = (undefined1)uVar18;
        }
        else {
          uStack_20 = 0;
          uStack_1e = 0;
          uVar14 = 0;
          iVar20 = (((bStack_19 & 0x80) == 0) - 1 & 0x80000000) + 0x7fff8000;
          uStack_1c = (ushort)iVar20;
          local_1a = (undefined1)((uint)iVar20 >> 0x10);
          bStack_19 = (byte)((uint)iVar20 >> 0x18);
          param_2 = CONCAT22(local_10._2_2_,(ushort)local_10);
        }
        goto LAB_10036aad;
      }
      iVar20 = 0;
    }
    else {
      iVar20 = (((bStack_19 & 0x80) == 0) - 1 & 0x80000000) + 0x7fff8000;
    }
    uStack_1e = 0;
    uStack_20 = 0;
    uStack_1c = (ushort)iVar20;
    local_1a = (undefined1)((uint)iVar20 >> 0x10);
    bStack_19 = (byte)((uint)iVar20 >> 0x18);
    param_2 = 0;
    uVar14 = 0;
  }
LAB_10036aad:
  *param_6 = local_50;
  if (((param_5 & 1) == 0) || (param_4 = param_4 + local_50, 0 < param_4)) {
    if (0x15 < param_4) {
      param_4 = 0x15;
    }
    iVar20 = (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) >> 0x10) - 0x3ffe;
    local_1a = 0;
    bStack_19 = 0;
    local_48 = 8;
    uVar12 = uVar14;
    do {
      uVar14 = uVar12 << 1;
      iVar3 = CONCAT22(uStack_1e,uStack_20) * 2;
      uStack_20 = (ushort)iVar3 | (ushort)(uVar12 >> 0x1f);
      iVar4 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) * 2;
      uStack_1c = (ushort)iVar4 | uStack_1e >> 0xf;
      local_48 = local_48 + -1;
      uStack_1e = (ushort)((uint)iVar3 >> 0x10);
      local_1a = (undefined1)((uint)iVar4 >> 0x10);
      bStack_19 = (byte)((uint)iVar4 >> 0x18);
      uVar12 = uVar14;
    } while (local_48 != 0);
    if ((iVar20 < 0) && (uVar21 = -iVar20 & 0xff, uVar21 != 0)) {
      do {
        iVar3 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
        uVar22 = CONCAT22(uStack_1e,uStack_20);
        iVar20 = CONCAT22(uStack_1e,uStack_20);
        uVar14 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) >> 1;
        uStack_1c = (ushort)uVar14;
        local_1a = (undefined1)(uVar14 >> 0x10);
        bStack_19 = bStack_19 >> 1;
        uStack_1e = uStack_1e >> 1 | (ushort)((uint)(iVar3 << 0x1f) >> 0x10);
        uVar14 = uVar12 >> 1 | iVar20 << 0x1f;
        uVar21 = uVar21 - 1;
        uStack_20 = (ushort)(uVar22 >> 1);
        local_24._0_2_ = (ushort)(uVar12 >> 1);
        local_24._2_2_ = (ushort)(uVar14 >> 0x10);
        uVar12 = CONCAT22(local_24._2_2_,(ushort)local_24);
      } while (0 < (int)uVar21);
    }
    psVar19 = param_6 + 2;
    psVar15 = psVar19;
    uVar18 = uStack_1e;
    for (iVar20 = param_4 + 1; 0 < iVar20; iVar20 = iVar20 + -1) {
      local_24._2_2_ = (ushort)(uVar14 >> 0x10);
      local_24._0_2_ = (ushort)uVar14;
      iVar1 = CONCAT22(uStack_20,local_24._2_2_);
      local_38 = CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c));
      uVar21 = (CONCAT13(bStack_19,CONCAT12(local_1a,uStack_1c)) * 2 | (uint)(uVar18 >> 0xf)) * 2 |
               (CONCAT22(uVar18,uStack_20) & 0x7fffffff) >> 0x1e;
      uVar22 = (CONCAT22(uVar18,uStack_20) * 2 | (uint)(local_24._2_2_ >> 0xf)) * 2 |
               (uVar14 & 0x7fffffff) >> 0x1e;
      uVar12 = uVar14 * 5;
      if ((uVar12 < uVar14 * 4) || (uVar23 = uVar22, uVar12 < uVar14)) {
        uVar23 = uVar22 + 1;
        bVar5 = false;
        if ((uVar23 < uVar22) || (uVar23 == 0)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar21 = uVar21 + 1;
        }
      }
      uVar22 = CONCAT22(uVar18,uStack_20) + uVar23;
      if ((uVar22 < uVar23) || (uVar22 < CONCAT22(uVar18,uStack_20))) {
        uVar21 = uVar21 + 1;
      }
      iVar3 = (uVar21 + local_38) * 2;
      uStack_1c = (ushort)iVar3 | (ushort)(uVar22 >> 0x1f);
      uVar14 = uVar14 * 10;
      local_1a = (undefined1)((uint)iVar3 >> 0x10);
      uStack_20 = (ushort)(uVar22 * 2) | (ushort)(uVar12 >> 0x1f);
      *(char *)psVar15 = (char)((uint)iVar3 >> 0x18) + '0';
      psVar15 = (short *)((int)psVar15 + 1);
      uStack_1e = (ushort)(uVar22 * 2 >> 0x10);
      bStack_19 = 0;
      local_40 = (ushort)local_24;
      uStack_3a = uVar18;
      uVar18 = uStack_1e;
    }
    psVar16 = psVar15 + -1;
    uStack_1e = uVar18;
    if (*(char *)((int)psVar15 + -1) < '5') {
      for (; (psVar19 <= psVar16 && ((char)*psVar16 == '0')); psVar16 = (short *)((int)psVar16 + -1)
          ) {
      }
      if (psVar16 < psVar19) {
        *param_6 = 0;
        *(undefined1 *)((int)param_6 + 3) = 1;
        *(byte *)(param_6 + 1) = ((uVar7 != 0x8000) - 1U & 0xd) + 0x20;
        *(char *)psVar19 = '0';
        *(undefined1 *)((int)param_6 + 5) = 0;
        goto LAB_10036c75;
      }
    }
    else {
      for (; (psVar19 <= psVar16 && ((char)*psVar16 == '9')); psVar16 = (short *)((int)psVar16 + -1)
          ) {
        *(char *)psVar16 = '0';
      }
      if (psVar16 < psVar19) {
        psVar16 = (short *)((int)psVar16 + 1);
        *param_6 = *param_6 + 1;
      }
      *(char *)psVar16 = (char)*psVar16 + '\x01';
    }
    cVar13 = ((char)psVar16 - (char)param_6) + -3;
    *(char *)((int)param_6 + 3) = cVar13;
    *(undefined1 *)(cVar13 + 4 + (int)param_6) = 0;
  }
  else {
    *param_6 = 0;
    *(undefined1 *)((int)param_6 + 3) = 1;
    *(byte *)(param_6 + 1) = ((uVar7 != 0x8000) - 1U & 0xd) + 0x20;
    *(undefined1 *)(param_6 + 2) = 0x30;
    *(undefined1 *)((int)param_6 + 5) = 0;
  }
LAB_10036c75:
  uStack_3e = iVar1;
  local_24 = uVar14;
  local_10 = param_2;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 10036cc1  __hw_cw  size=142 ===== */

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



/* ===== 10036d4f  ___hw_cw_sse2  size=160 ===== */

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
  uVar2 = param_2 & 0x3000000;
  if (uVar2 == 0x1000000) {
    uVar1 = uVar1 | 0x8040;
  }
  else {
    if (uVar2 == 0x2000000) {
      return uVar1 | 0x40;
    }
    if (uVar2 == 0x3000000) {
      return uVar1 | 0x8000;
    }
  }
  return uVar1;
}



/* ===== 10036def  __control87  size=783 ===== */

/* Library Function - Single Match
    __control87
   
   Library: Visual Studio 2008 Release */

uint __cdecl __control87(uint _NewValue,uint _Mask)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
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
  if (DAT_1006bef0 != 0) {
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
    uVar4 = MXCSR & 0x8040;
    if (uVar4 == 0x40) {
      uVar5 = uVar5 | 0x2000000;
    }
    else if (uVar4 == 0x8000) {
      uVar5 = uVar5 | 0x3000000;
    }
    else if (uVar4 == 0x8040) {
      uVar5 = uVar5 | 0x1000000;
    }
    uVar4 = ~(_Mask & 0x308031f) & uVar5 | _Mask & 0x308031f & _NewValue;
    if (uVar4 != uVar5) {
      uVar5 = ___hw_cw_sse2(uVar3,uVar4);
      ___set_fpsr_sse2(uVar5);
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



/* ===== 100370fe  ___initconout  size=31 ===== */

/* Library Function - Single Match
    ___initconout
   
   Library: Visual Studio 2008 Release */

void __cdecl ___initconout(void)

{
  DAT_1004cda4 = CreateFileA("CONOUT$",0x40000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
  return;
}



/* ===== 10037150  ___ascii_strnicmp  size=97 ===== */

/* Library Function - Single Match
    ___ascii_strnicmp
   
   Library: Visual Studio */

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
      if (bVar2 != (byte)uVar3) goto LAB_100371a1;
      _MaxCount = _MaxCount - 1;
    } while (_MaxCount != 0);
    iVar5 = 0;
    bVar2 = (byte)(uVar3 >> 8);
    bVar6 = bVar2 < (byte)uVar3;
    if (bVar2 != (byte)uVar3) {
LAB_100371a1:
      iVar5 = -1;
      if (!bVar6) {
        iVar5 = 1;
      }
    }
  }
  return iVar5;
}



/* ===== 100371b1  ___mtold12  size=462 ===== */

/* Library Function - Single Match
    ___mtold12
   
   Library: Visual Studio 2008 Release */

void __cdecl ___mtold12(char *param_1,int param_2,uint *param_3)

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
  uint uVar11;
  
  uVar7 = DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  sVar6 = 0x404e;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar2 = *param_3;
    uVar9 = param_3[1];
    uVar10 = *param_3;
    uVar1 = param_3[1];
    uVar11 = param_3[2];
    bVar4 = false;
    uVar8 = (param_3[2] * 2 | uVar9 >> 0x1f) * 2 | (uVar9 & 0x7fffffff) >> 0x1e;
    uVar3 = uVar2 * 4;
    uVar9 = (uVar9 * 2 | uVar2 >> 0x1f) * 2 | (uVar2 & 0x7fffffff) >> 0x1e;
    uVar2 = uVar3 + uVar10;
    *param_3 = uVar3;
    param_3[1] = uVar9;
    param_3[2] = uVar8;
    if ((uVar2 < uVar3) || (uVar2 < uVar10)) {
      bVar4 = true;
    }
    bVar5 = false;
    *param_3 = uVar2;
    if (bVar4) {
      uVar10 = uVar9 + 1;
      if ((uVar10 < uVar9) || (uVar10 == 0)) {
        bVar5 = true;
      }
      param_3[1] = uVar10;
      if (bVar5) {
        param_3[2] = uVar8 + 1;
      }
    }
    uVar10 = param_3[1] + uVar1;
    bVar4 = false;
    if ((uVar10 < param_3[1]) || (uVar10 < uVar1)) {
      bVar4 = true;
    }
    param_3[1] = uVar10;
    if (bVar4) {
      param_3[2] = param_3[2] + 1;
    }
    param_3[2] = param_3[2] + uVar11;
    bVar4 = false;
    uVar1 = uVar2 * 2;
    uVar11 = uVar10 * 2 | uVar2 >> 0x1f;
    uVar10 = param_3[2] * 2 | uVar10 >> 0x1f;
    *param_3 = uVar1;
    param_3[1] = uVar11;
    param_3[2] = uVar10;
    uVar2 = uVar1 + (int)*param_1;
    if ((uVar2 < uVar1) || (uVar2 < (uint)(int)*param_1)) {
      bVar4 = true;
    }
    *param_3 = uVar2;
    if (bVar4) {
      uVar2 = uVar11 + 1;
      bVar4 = false;
      if ((uVar2 < uVar11) || (uVar2 == 0)) {
        bVar4 = true;
      }
      param_3[1] = uVar2;
      if (bVar4) {
        param_3[2] = uVar10 + 1;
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
    uVar10 = *param_3;
    uVar1 = param_3[1];
    sVar6 = sVar6 + -1;
    *param_3 = uVar10 * 2;
    uVar2 = param_3[2] * 2;
    param_3[1] = uVar1 * 2 | uVar10 >> 0x1f;
    param_3[2] = uVar2 | uVar1 >> 0x1f;
  }
  *(short *)((int)param_3 + 10) = sVar6;
  __security_check_cookie(uVar7 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 1003737f  ___set_fpsr_sse2  size=68 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    ___set_fpsr_sse2
   
   Library: Visual Studio 2008 Release */

void __cdecl ___set_fpsr_sse2(uint param_1)

{
  if (DAT_1006bef0 != 0) {
    if (((param_1 & 0x40) == 0) || (DAT_1004d084 == 0)) {
      MXCSR = param_1 & 0xffffffbf;
    }
    else {
      MXCSR = param_1;
    }
  }
  return;
}



/* ===== 100374ce  RtlUnwind  size=6 ===== */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x100374ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}



/* ===== 100374d4  ClosePrinter  size=6 ===== */

BOOL ClosePrinter(HANDLE hPrinter)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100374d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ClosePrinter(hPrinter);
  return BVar1;
}



/* ===== 100374da  DocumentPropertiesW  size=6 ===== */

LONG DocumentPropertiesW(HWND hWnd,HANDLE hPrinter,LPWSTR pDeviceName,PDEVMODEW pDevModeOutput,
                        PDEVMODEW pDevModeInput,DWORD fMode)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100374da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DocumentPropertiesW(hWnd,hPrinter,pDeviceName,pDevModeOutput,pDevModeInput,fMode);
  return LVar1;
}



/* ===== 100374e0  OpenPrinterW  size=6 ===== */

BOOL OpenPrinterW(LPWSTR pPrinterName,LPHANDLE phPrinter,LPPRINTER_DEFAULTSW pDefault)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100374e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = OpenPrinterW(pPrinterName,phPrinter,pDefault);
  return BVar1;
}



/* ===== 100374e6  FUN_100374e6  size=29 ===== */

undefined4 * __thiscall FUN_100374e6(void *this,undefined4 param_1)

{
  FUN_100108b0(this,param_1);
  *(undefined ***)this = std::out_of_range::vftable;
  return this;
}



/* ===== 1003750e  FUN_1003750e  size=39 ===== */

exception * __thiscall FUN_1003750e(void *this,byte param_1)

{
  *(undefined ***)this = std::out_of_range::vftable;
  FUN_10010930(this);
  if ((param_1 & 1) != 0) {
    FUN_10012635(this);
  }
  return this;
}



/* ===== 10037535  FUN_10037535  size=55 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */

void FUN_10037535(void)

{
  undefined1 local_54 [40];
  undefined1 local_2c [36];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x10037541;
  FUN_100102b0(local_2c,"string too long");
  local_8 = 0;
  FUN_100109e0(local_54,local_2c);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_54,&DAT_10047130);
}



/* ===== 1003756d  FUN_1003756d  size=55 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */

void FUN_1003756d(void)

{
  undefined1 local_54 [40];
  undefined1 local_2c [36];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x10037579;
  FUN_100102b0(local_2c,"invalid string position");
  local_8 = 0;
  FUN_100374e6(local_54,local_2c);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_54,&DAT_1004700c);
}



/* ===== 100375a5  FUN_100375a5  size=29 ===== */

undefined4 * __thiscall FUN_100375a5(void *this,exception *param_1)

{
  FUN_10011030(this,param_1);
  *(undefined ***)this = std::out_of_range::vftable;
  return this;
}



/* ===== 100375c2  FUN_100375c2  size=31 ===== */

void __fastcall FUN_100375c2(undefined4 *param_1)

{
  if ((void *)*param_1 != (void *)0x0) {
    _free((void *)*param_1);
    *param_1 = 0;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}



/* ===== 100375e1  FUN_100375e1  size=22 ===== */

void * __fastcall FUN_100375e1(void *param_1)

{
  _memset(param_1,0,0x18);
  return param_1;
}



/* ===== 100375f7  FUN_100375f7  size=45 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 __fastcall FUN_100375f7(LPCRITICAL_SECTION param_1)

{
  InitializeCriticalSection(param_1);
  return 0;
}



/* ===== 10037642  FUN_10037642  size=28 ===== */

int __fastcall FUN_10037642(int param_1)

{
  FUN_100375e1((void *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return param_1;
}



/* ===== 1003765e  FUN_1003765e  size=24 ===== */

void __fastcall FUN_1003765e(int param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  FUN_100375c2((undefined4 *)(param_1 + 0x2c));
  return;
}



/* ===== 10037676  FUN_10037676  size=64 ===== */

undefined4 * __fastcall FUN_10037676(undefined4 *param_1)

{
  int iVar1;
  
  FUN_10037642((int)param_1);
  *param_1 = 0x38;
  param_1[2] = 0x10000000;
  param_1[1] = 0x10000000;
  param_1[3] = 0x900;
  param_1[4] = &DAT_1003f9ac;
  iVar1 = FUN_100375f7((LPCRITICAL_SECTION)(param_1 + 5));
  if (iVar1 < 0) {
    DAT_1006be9c = 1;
  }
  return param_1;
}



/* ===== 100376b6  DelayLoad_CreateStdAccessibleObject  size=10 ===== */

void DelayLoad_CreateStdAccessibleObject(void)

{
  FUN_100376c0();
  return;
}



/* ===== 100376c0  FUN_100376c0  size=17 ===== */

void FUN_100376c0(void)

{
  int *in_EAX;
  FARPROC UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = ___delayLoadHelper2_8(&ImgDelayDescr_10048e14.grAttrs,in_EAX);
                    /* WARNING: Could not recover jumptable at 0x100376cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ===== 100376d1  CreateStdAccessibleObject  size=6 ===== */

HRESULT CreateStdAccessibleObject(HWND hwnd,LONG idObject,IID *riid,void **ppvObject)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100376d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = CreateStdAccessibleObject(hwnd,idObject,riid,ppvObject);
  return HVar1;
}



/* ===== 100376d7  DelayLoad_LresultFromObject  size=10 ===== */

void DelayLoad_LresultFromObject(void)

{
  FUN_100376c0();
  return;
}



/* ===== 100376e1  LresultFromObject  size=6 ===== */

LRESULT LresultFromObject(IID *riid,WPARAM wParam,LPUNKNOWN punk)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x100376e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = LresultFromObject(riid,wParam,punk);
  return LVar1;
}



/* ===== 100376e7  ___delayLoadHelper2@8  size=573 ===== */

/* Library Function - Single Match
    ___delayLoadHelper2@8
   
   Library: Visual Studio 2008 Release */

FARPROC ___delayLoadHelper2_8(uint *param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  FARPROC pFVar4;
  HMODULE hLibModule;
  HMODULE pHVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint local_48;
  uint *local_44;
  int *local_40;
  LPCSTR local_3c;
  uint local_38;
  char *local_34;
  HMODULE local_30;
  FARPROC local_2c;
  DWORD local_28;
  int *local_1c;
  int local_10;
  uint local_8;
  
  puVar3 = param_1;
  local_1c = (int *)(param_1[2] + 0x10000000);
  local_10 = param_1[5] + 0x10000000;
  local_3c = (LPCSTR)(param_1[1] + 0x10000000);
  puVar1 = param_1 + 4;
  local_8 = param_1[7];
  local_40 = param_2;
  local_48 = 0x24;
  local_44 = param_1;
  local_38 = 0;
  local_34 = (char *)0x0;
  local_30 = (HMODULE)0x0;
  local_2c = (FARPROC)0x0;
  local_28 = 0;
  if ((*param_1 & 1) == 0) {
    param_2 = (int *)&local_48;
    RaiseException(0xc06d0057,0,1,(ULONG_PTR *)&param_2);
    pFVar4 = (FARPROC)0x0;
  }
  else {
    hLibModule = (HMODULE)*local_1c;
    param_1 = (uint *)(((int)((int)param_2 - (param_1[3] + 0x10000000)) >> 2) * 4);
    uVar2 = *(uint *)(*puVar1 + 0x10000000 + (int)param_1);
    local_38 = ~(uVar2 >> 0x1f) & 1;
    local_34 = IMAGE_DOS_HEADER_10000000.e_magic + uVar2 + 2;
    if (local_38 == 0) {
      local_34 = (char *)(uVar2 & 0xffff);
    }
    pFVar4 = (FARPROC)0x0;
    if ((DAT_1006b0b8 == (code *)0x0) ||
       (pFVar4 = (FARPROC)(*DAT_1006b0b8)(0,&local_48), pFVar4 == (FARPROC)0x0)) {
      if (hLibModule == (HMODULE)0x0) {
        if ((((DAT_1006b0b8 == (code *)0x0) ||
             (hLibModule = (HMODULE)(*DAT_1006b0b8)(1,&local_48), hLibModule == (HMODULE)0x0)) &&
            (hLibModule = LoadLibraryA(local_3c), hLibModule == (HMODULE)0x0)) &&
           ((local_28 = GetLastError(), DAT_1006b0b4 == (code *)0x0 ||
            (hLibModule = (HMODULE)(*DAT_1006b0b4)(3,&local_48), hLibModule == (HMODULE)0x0)))) {
          param_2 = (int *)&local_48;
          RaiseException(0xc06d007e,0,1,(ULONG_PTR *)&param_2);
          return local_2c;
        }
        pHVar5 = (HMODULE)InterlockedExchange(local_1c,(LONG)hLibModule);
        if (pHVar5 == hLibModule) {
          FreeLibrary(hLibModule);
        }
        else if ((puVar3[6] != 0) && (puVar6 = LocalAlloc(0x40,8), puVar6 != (undefined4 *)0x0)) {
          puVar6[1] = puVar3;
          *puVar6 = DAT_1006b0b0;
          DAT_1006b0b0 = puVar6;
        }
      }
      local_30 = hLibModule;
      if (DAT_1006b0b8 != (code *)0x0) {
        pFVar4 = (FARPROC)(*DAT_1006b0b8)(2,&local_48);
      }
      if (((pFVar4 == (FARPROC)0x0) &&
          (((((puVar3[5] == 0 || (puVar3[7] == 0)) ||
             (piVar7 = (int *)((int)&hLibModule->unused + hLibModule[0xf].unused), *piVar7 != 0x4550
             )) || ((piVar7[2] != local_8 || (hLibModule != (HMODULE)piVar7[0xd])))) ||
           (pFVar4 = *(FARPROC *)((int)param_1 + local_10),
           *(FARPROC *)((int)param_1 + local_10) == (FARPROC)0x0)))) &&
         (pFVar4 = GetProcAddress(hLibModule,local_34), pFVar4 == (FARPROC)0x0)) {
        local_28 = GetLastError();
        if (DAT_1006b0b4 != (code *)0x0) {
          pFVar4 = (FARPROC)(*DAT_1006b0b4)(4,&local_48);
        }
        if (pFVar4 == (FARPROC)0x0) {
          param_1 = &local_48;
          RaiseException(0xc06d007f,0,1,(ULONG_PTR *)&param_1);
          pFVar4 = local_2c;
        }
      }
      *param_2 = (int)pFVar4;
    }
    if (DAT_1006b0b8 != (code *)0x0) {
      local_28 = 0;
      local_30 = hLibModule;
      local_2c = pFVar4;
      (*DAT_1006b0b8)(5,&local_48);
    }
  }
  return pFVar4;
}



/* ===== 10037930  Unwind@10037930  size=8 ===== */

void Unwind_10037930(void)

{
  int unaff_EBP;
  
  CPaintDC::~CPaintDC((CPaintDC *)(unaff_EBP + -100));
  return;
}



/* ===== 1003795d  Unwind@1003795d  size=8 ===== */

void Unwind_1003795d(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x1c));
  return;
}



/* ===== 10037965  Unwind@10037965  size=8 ===== */

void Unwind_10037965(void)

{
  int unaff_EBP;
  
  FUN_1001edf2((undefined4 *)(unaff_EBP + -0x38));
  return;
}



/* ===== 100379a3  Unwind@100379a3  size=11 ===== */

void Unwind_100379a3(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x418));
  return;
}



/* ===== 100379d6  Unwind@100379d6  size=11 ===== */

void Unwind_100379d6(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x418));
  return;
}



/* ===== 10037a09  Unwind@10037a09  size=8 ===== */

void Unwind_10037a09(void)

{
  int unaff_EBP;
  
  FUN_1000bb40(unaff_EBP + -0x14);
  return;
}



/* ===== 10037a47  Unwind@10037a47  size=9 ===== */

void Unwind_10037a47(void)

{
  int unaff_EBP;
  
  FUN_100020b0(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10037a6b  Unwind@10037a6b  size=12 ===== */

void Unwind_10037a6b(void)

{
  int unaff_EBP;
  
  FUN_100131aa(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10037aad  Unwind@10037aad  size=8 ===== */

void Unwind_10037aad(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x60));
  return;
}



/* ===== 10037aeb  Unwind@10037aeb  size=11 ===== */

void Unwind_10037aeb(void)

{
  int unaff_EBP;
  
  FUN_1000bb40(unaff_EBP + -0x224);
  return;
}



/* ===== 10037b1e  Unwind@10037b1e  size=8 ===== */

void Unwind_10037b1e(void)

{
  int unaff_EBP;
  
  CInternalGlobalLock::Unlock((CInternalGlobalLock *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10037b26  Unwind@10037b26  size=8 ===== */

void Unwind_10037b26(void)

{
  int unaff_EBP;
  
  CDC::~CDC((CDC *)(unaff_EBP + -0x28));
  return;
}



/* ===== 10037b2e  Unwind@10037b2e  size=8 ===== */

void Unwind_10037b2e(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd((CWnd *)(unaff_EBP + -0x7c));
  return;
}



/* ===== 10037b36  Unwind@10037b36  size=8 ===== */

void Unwind_10037b36(void)

{
  int unaff_EBP;
  
  CDC::~CDC((CDC *)(unaff_EBP + -0x28));
  return;
}



/* ===== 10037b59  Unwind@10037b59  size=10 ===== */

void Unwind_10037b59(void)

{
  int unaff_EBP;
  
  FUN_10012635(*(void **)(unaff_EBP + -0x1c));
  return;
}



/* ===== 10037b7e  Unwind@10037b7e  size=11 ===== */

void Unwind_10037b7e(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x418));
  return;
}



/* ===== 10037bb1  Unwind@10037bb1  size=8 ===== */

void Unwind_10037bb1(void)

{
  int unaff_EBP;
  
  CWaitCursor::~CWaitCursor((CWaitCursor *)(unaff_EBP + 0xb));
  return;
}



/* ===== 10037bd4  Unwind@10037bd4  size=8 ===== */

void Unwind_10037bd4(void)

{
  int unaff_EBP;
  
  FUN_100157c4((int *)(unaff_EBP + 0xc));
  return;
}



/* ===== 10037c12  Unwind@10037c12  size=11 ===== */

void Unwind_10037c12(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x114));
  return;
}



/* ===== 10037c45  Unwind@10037c45  size=8 ===== */

void Unwind_10037c45(void)

{
  int unaff_EBP;
  
  FUN_1000ff80(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10037c68  Unwind@10037c68  size=11 ===== */

void Unwind_10037c68(void)

{
  int unaff_EBP;
  
  FUN_1001a156((int *)(unaff_EBP + -0x118));
  return;
}



/* ===== 10037c73  Unwind@10037c73  size=11 ===== */

void Unwind_10037c73(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x11c));
  return;
}



/* ===== 10037c7e  Unwind@10037c7e  size=11 ===== */

void Unwind_10037c7e(void)

{
  int unaff_EBP;
  
  FUN_1001a156((int *)(unaff_EBP + -0x94));
  return;
}



/* ===== 10037c89  Unwind@10037c89  size=11 ===== */

void Unwind_10037c89(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x11c));
  return;
}



/* ===== 10037cbc  Unwind@10037cbc  size=8 ===== */

void Unwind_10037cbc(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10037cdf  Unwind@10037cdf  size=11 ===== */

void Unwind_10037cdf(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x418));
  return;
}



/* ===== 10037d12  Unwind@10037d12  size=11 ===== */

void Unwind_10037d12(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0x34));
  return;
}



/* ===== 10037d1d  Unwind@10037d1d  size=11 ===== */

void Unwind_10037d1d(void)

{
  int unaff_EBP;
  
  CThreadLocalObject::~CThreadLocalObject
            ((CThreadLocalObject *)(*(int *)(unaff_EBP + -0x10) + 0x74));
  return;
}



/* ===== 10037d43  Unwind@10037d43  size=8 ===== */

void Unwind_10037d43(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10037d66  Unwind@10037d66  size=11 ===== */

void Unwind_10037d66(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x14) + 0x34));
  return;
}



/* ===== 10037d71  Unwind@10037d71  size=11 ===== */

void Unwind_10037d71(void)

{
  int unaff_EBP;
  
  CThreadLocalObject::~CThreadLocalObject
            ((CThreadLocalObject *)(*(int *)(unaff_EBP + -0x14) + 0x74));
  return;
}



/* ===== 10037d7c  Unwind@10037d7c  size=9 ===== */

void Unwind_10037d7c(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + 8));
  return;
}



/* ===== 10037d85  Unwind@10037d85  size=9 ===== */

void Unwind_10037d85(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + 8));
  return;
}



/* ===== 10037d8e  Unwind@10037d8e  size=9 ===== */

void Unwind_10037d8e(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + 8));
  return;
}



/* ===== 10037db2  Unwind@10037db2  size=9 ===== */

void Unwind_10037db2(void)

{
  int unaff_EBP;
  
  CNoTrackObject::operator_delete(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10037dd6  Unwind@10037dd6  size=11 ===== */

void Unwind_10037dd6(void)

{
  int unaff_EBP;
  
  FUN_1001bc53((CActivationContext *)(unaff_EBP + -0x230));
  return;
}



/* ===== 10037e09  Unwind@10037e09  size=8 ===== */

void Unwind_10037e09(void)

{
  int unaff_EBP;
  
  CWinThread::~CWinThread(*(CWinThread **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10037e2c  Unwind@10037e2c  size=11 ===== */

void Unwind_10037e2c(void)

{
  int unaff_EBP;
  
  CWinThread::~CWinThread(*(CWinThread **)(unaff_EBP + -0x41c));
  return;
}



/* ===== 10037e37  Unwind@10037e37  size=11 ===== */

void Unwind_10037e37(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x418));
  return;
}



/* ===== 10037e85  Unwind@10037e85  size=8 ===== */

void Unwind_10037e85(void)

{
  int unaff_EBP;
  
  CCmdTarget::~CCmdTarget(*(CCmdTarget **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10037ea8  Unwind@10037ea8  size=25 ===== */

void Unwind_10037ea8(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_1000fd30(*(int **)(unaff_EBP + 8));
    return;
  }
  return;
}



/* ===== 10037edc  Unwind@10037edc  size=11 ===== */

void Unwind_10037edc(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x228));
  return;
}



/* ===== 10037ee7  Unwind@10037ee7  size=11 ===== */

void Unwind_10037ee7(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x224));
  return;
}



/* ===== 10037ef2  Unwind@10037ef2  size=11 ===== */

void Unwind_10037ef2(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x224));
  return;
}



/* ===== 10037f25  Unwind@10037f25  size=11 ===== */

void Unwind_10037f25(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x220));
  return;
}



/* ===== 10037f30  Unwind@10037f30  size=11 ===== */

void Unwind_10037f30(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x234));
  return;
}



/* ===== 10037f3b  Unwind@10037f3b  size=11 ===== */

void Unwind_10037f3b(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x228));
  return;
}



/* ===== 10037fbf  Unwind@10037fbf  size=16 ===== */

void Unwind_10037fbf(void)

{
  fn();
  return;
}



/* ===== 10038005  Unwind@10038005  size=11 ===== */

void Unwind_10038005(void)

{
  int unaff_EBP;
  
  FUN_10021224(*(int *)(unaff_EBP + -0x10) + 4);
  return;
}



/* ===== 10038010  Unwind@10038010  size=11 ===== */

void Unwind_10038010(void)

{
  int unaff_EBP;
  
  FUN_1001f43c((CMapPtrToPtr *)(*(int *)(unaff_EBP + -0x10) + 0x1c));
  return;
}



/* ===== 1003801b  Unwind@1003801b  size=11 ===== */

void Unwind_1003801b(void)

{
  int unaff_EBP;
  
  FUN_1001f43c((CMapPtrToPtr *)(*(int *)(unaff_EBP + -0x10) + 0x38));
  return;
}



/* ===== 10038041  Unwind@10038041  size=8 ===== */

void Unwind_10038041(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038049  Unwind@10038049  size=8 ===== */

void Unwind_10038049(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x18));
  return;
}



/* ===== 1003806c  Unwind@1003806c  size=8 ===== */

void Unwind_1003806c(void)

{
  int unaff_EBP;
  
  CDC::~CDC(*(CDC **)(unaff_EBP + -0x10));
  return;
}



/* ===== 1003808f  Unwind@1003808f  size=10 ===== */

void Unwind_1003808f(void)

{
  int unaff_EBP;
  
  FUN_10012635(*(void **)(unaff_EBP + 8));
  return;
}



/* ===== 100380b4  Unwind@100380b4  size=11 ===== */

void Unwind_100380b4(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x418));
  return;
}



/* ===== 100380e7  Unwind@100380e7  size=8 ===== */

void Unwind_100380e7(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 100380ef  Unwind@100380ef  size=8 ===== */

void Unwind_100380ef(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 0x10));
  return;
}



/* ===== 10038112  Unwind@10038112  size=11 ===== */

void Unwind_10038112(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0xc));
  return;
}



/* ===== 10038138  Unwind@10038138  size=9 ===== */

void Unwind_10038138(void)

{
  int unaff_EBP;
  
  FUN_100020b0(*(void **)(unaff_EBP + -0x14));
  return;
}



/* ===== 1003815c  Unwind@1003815c  size=9 ===== */

void Unwind_1003815c(void)

{
  int unaff_EBP;
  
  FUN_100020b0(*(void **)(unaff_EBP + -0x20));
  return;
}



/* ===== 10038180  Unwind@10038180  size=9 ===== */

void Unwind_10038180(void)

{
  int unaff_EBP;
  
  FUN_100020b0(*(void **)(unaff_EBP + -0x18));
  return;
}



/* ===== 10038189  Unwind@10038189  size=9 ===== */

void Unwind_10038189(void)

{
  int unaff_EBP;
  
  FUN_100020b0(*(void **)(unaff_EBP + -0x18));
  return;
}



/* ===== 100381e3  Unwind@100381e3  size=8 ===== */

void Unwind_100381e3(void)

{
  int unaff_EBP;
  
  FUN_100102f0(unaff_EBP + -0x28);
  return;
}



/* ===== 10038210  Unwind@10038210  size=8 ===== */

void Unwind_10038210(void)

{
  int unaff_EBP;
  
  exception::~exception(*(exception **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038240  Unwind@10038240  size=8 ===== */

void Unwind_10038240(void)

{
  int unaff_EBP;
  
  exception::~exception(*(exception **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038270  Unwind@10038270  size=8 ===== */

void Unwind_10038270(void)

{
  int unaff_EBP;
  
  FUN_1001c019(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ===== 100382a0  Unwind@100382a0  size=8 ===== */

void Unwind_100382a0(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



/* ===== 100382a8  Unwind@100382a8  size=11 ===== */

void Unwind_100382a8(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x74));
  return;
}



/* ===== 100382b3  Unwind@100382b3  size=14 ===== */

void Unwind_100382b3(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 200));
  return;
}



/* ===== 100382c1  Unwind@100382c1  size=14 ===== */

void Unwind_100382c1(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x11c));
  return;
}



/* ===== 100382cf  Unwind@100382cf  size=14 ===== */

void Unwind_100382cf(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x170));
  return;
}



/* ===== 100382dd  Unwind@100382dd  size=14 ===== */

void Unwind_100382dd(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x1c4));
  return;
}



/* ===== 100382eb  Unwind@100382eb  size=14 ===== */

void Unwind_100382eb(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x218));
  return;
}



/* ===== 100382f9  Unwind@100382f9  size=14 ===== */

void Unwind_100382f9(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x26c));
  return;
}



/* ===== 10038330  Unwind@10038330  size=8 ===== */

void Unwind_10038330(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038338  Unwind@10038338  size=11 ===== */

void Unwind_10038338(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x78));
  return;
}



/* ===== 10038360  Unwind@10038360  size=8 ===== */

void Unwind_10038360(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038368  Unwind@10038368  size=11 ===== */

void Unwind_10038368(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x74));
  return;
}



/* ===== 10038373  Unwind@10038373  size=14 ===== */

void Unwind_10038373(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0xcc));
  return;
}



/* ===== 10038381  Unwind@10038381  size=14 ===== */

void Unwind_10038381(void)

{
  int unaff_EBP;
  
  CStringArray::~CStringArray((CStringArray *)(*(int *)(unaff_EBP + -0x10) + 0x120));
  return;
}



/* ===== 1003838f  Unwind@1003838f  size=14 ===== */

void Unwind_1003838f(void)

{
  int unaff_EBP;
  
  CStringArray::~CStringArray((CStringArray *)(*(int *)(unaff_EBP + -0x10) + 0x134));
  return;
}



/* ===== 100383c0  Unwind@100383c0  size=8 ===== */

void Unwind_100383c0(void)

{
  int unaff_EBP;
  
  CWnd::~CWnd(*(CWnd **)(unaff_EBP + 4));
  return;
}



/* ===== 100383f0  Unwind@100383f0  size=8 ===== */

void Unwind_100383f0(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



/* ===== 100383f8  Unwind@100383f8  size=11 ===== */

void Unwind_100383f8(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x7c));
  return;
}



/* ===== 10038403  Unwind@10038403  size=14 ===== */

void Unwind_10038403(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0xd0));
  return;
}



/* ===== 10038430  Unwind@10038430  size=8 ===== */

void Unwind_10038430(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + 4));
  return;
}



/* ===== 10038438  Unwind@10038438  size=11 ===== */

void Unwind_10038438(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x7c));
  return;
}



/* ===== 10038443  Unwind@10038443  size=14 ===== */

void Unwind_10038443(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0xd0));
  return;
}



/* ===== 10038470  Unwind@10038470  size=17 ===== */

void Unwind_10038470(void)

{
  fn();
  return;
}



/* ===== 100384a0  Unwind@100384a0  size=8 ===== */

void Unwind_100384a0(void)

{
  FUN_1000ff10();
  return;
}



/* ===== 100384d0  Unwind@100384d0  size=8 ===== */

void Unwind_100384d0(void)

{
  int unaff_EBP;
  
  FUN_1000ff80(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038500  Unwind@10038500  size=8 ===== */

void Unwind_10038500(void)

{
  int unaff_EBP;
  
  FUN_1000ff80(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10038530  Unwind@10038530  size=10 ===== */

void Unwind_10038530(void)

{
  int unaff_EBP;
  
  FUN_1000fec0(*(undefined4 **)(unaff_EBP + 4));
  return;
}



/* ===== 1003853a  Unwind@1003853a  size=8 ===== */

void Unwind_1003853a(void)

{
  FUN_1000ff10();
  return;
}



/* ===== 10038560  Unwind@10038560  size=10 ===== */

void Unwind_10038560(void)

{
  int unaff_EBP;
  
  FUN_1000fc50(*(undefined4 **)(unaff_EBP + 4));
  return;
}



/* ===== 10038590  Unwind@10038590  size=8 ===== */

void Unwind_10038590(void)

{
  int unaff_EBP;
  
  FUN_1001c019(*(undefined4 **)(unaff_EBP + -0x10));
  return;
}



/* ===== 100385c0  Unwind@100385c0  size=8 ===== */

void Unwind_100385c0(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + 4));
  return;
}



/* ===== 100385c8  Unwind@100385c8  size=11 ===== */

void Unwind_100385c8(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x74));
  return;
}



/* ===== 100385d3  Unwind@100385d3  size=14 ===== */

void Unwind_100385d3(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 200));
  return;
}



/* ===== 100385e1  Unwind@100385e1  size=14 ===== */

void Unwind_100385e1(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x11c));
  return;
}



/* ===== 100385ef  Unwind@100385ef  size=14 ===== */

void Unwind_100385ef(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x170));
  return;
}



/* ===== 100385fd  Unwind@100385fd  size=14 ===== */

void Unwind_100385fd(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x1c4));
  return;
}



/* ===== 1003860b  Unwind@1003860b  size=14 ===== */

void Unwind_1003860b(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x218));
  return;
}



/* ===== 10038619  Unwind@10038619  size=14 ===== */

void Unwind_10038619(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x26c));
  return;
}



/* ===== 10038650  Unwind@10038650  size=8 ===== */

void Unwind_10038650(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + 4));
  return;
}



/* ===== 10038658  Unwind@10038658  size=11 ===== */

void Unwind_10038658(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x78));
  return;
}



/* ===== 10038680  Unwind@10038680  size=8 ===== */

void Unwind_10038680(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + 4));
  return;
}



/* ===== 10038688  Unwind@10038688  size=11 ===== */

void Unwind_10038688(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x74));
  return;
}



/* ===== 10038693  Unwind@10038693  size=14 ===== */

void Unwind_10038693(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0xcc));
  return;
}



/* ===== 100386a1  Unwind@100386a1  size=14 ===== */

void Unwind_100386a1(void)

{
  int unaff_EBP;
  
  CStringArray::~CStringArray((CStringArray *)(*(int *)(unaff_EBP + 4) + 0x120));
  return;
}



/* ===== 100386af  Unwind@100386af  size=14 ===== */

void Unwind_100386af(void)

{
  int unaff_EBP;
  
  CStringArray::~CStringArray((CStringArray *)(*(int *)(unaff_EBP + 4) + 0x134));
  return;
}



/* ===== 100386e0  Unwind@100386e0  size=8 ===== */

void Unwind_100386e0(void)

{
  int unaff_EBP;
  
  exception::~exception(*(exception **)(unaff_EBP + -0x10));
  return;
}



/* ===== 100386e8  Unwind@100386e8  size=11 ===== */

void Unwind_100386e8(void)

{
  int unaff_EBP;
  
  FUN_100102f0(*(int *)(unaff_EBP + -0x10) + 0xc);
  return;
}



/* ===== 10038730  Unwind@10038730  size=25 ===== */

void Unwind_10038730(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_1000fd30(*(int **)(unaff_EBP + 4));
    return;
  }
  return;
}



/* ===== 10038749  Unwind@10038749  size=8 ===== */

void Unwind_10038749(void)

{
  int unaff_EBP;
  
  FUN_1000ff80(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10038770  Unwind@10038770  size=8 ===== */

void Unwind_10038770(void)

{
  int unaff_EBP;
  
  exception::~exception(*(exception **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038778  Unwind@10038778  size=11 ===== */

void Unwind_10038778(void)

{
  int unaff_EBP;
  
  FUN_100102f0(*(int *)(unaff_EBP + -0x10) + 0xc);
  return;
}



/* ===== 100387a0  Unwind@100387a0  size=8 ===== */

void Unwind_100387a0(void)

{
  int unaff_EBP;
  
  FUN_10010930(*(exception **)(unaff_EBP + -0x10));
  return;
}



/* ===== 100387d0  Unwind@100387d0  size=8 ===== */

void Unwind_100387d0(void)

{
  int unaff_EBP;
  
  FUN_10010930(*(exception **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038800  Unwind@10038800  size=8 ===== */

void Unwind_10038800(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 4));
  return;
}



/* ===== 10038808  Unwind@10038808  size=8 ===== */

void Unwind_10038808(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 8));
  return;
}



/* ===== 10038810  Unwind@10038810  size=8 ===== */

void Unwind_10038810(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10038840  Unwind@10038840  size=14 ===== */

void Unwind_10038840(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x314));
  return;
}



/* ===== 1003884e  Unwind@1003884e  size=14 ===== */

void Unwind_1003884e(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x318));
  return;
}



/* ===== 1003885c  Unwind@1003885c  size=14 ===== */

void Unwind_1003885c(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x31c));
  return;
}



/* ===== 1003886a  Unwind@1003886a  size=14 ===== */

void Unwind_1003886a(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 800));
  return;
}



/* ===== 100388a0  Unwind@100388a0  size=8 ===== */

void Unwind_100388a0(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



/* ===== 100388a8  Unwind@100388a8  size=14 ===== */

void Unwind_100388a8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0xbc));
  return;
}



/* ===== 100388b6  Unwind@100388b6  size=14 ===== */

void Unwind_100388b6(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0xc0));
  return;
}



/* ===== 100388c4  Unwind@100388c4  size=14 ===== */

void Unwind_100388c4(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0xc4));
  return;
}



/* ===== 100388d2  Unwind@100388d2  size=14 ===== */

void Unwind_100388d2(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 200));
  return;
}



/* ===== 100388e0  Unwind@100388e0  size=14 ===== */

void Unwind_100388e0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0xcc));
  return;
}



/* ===== 100388ee  Unwind@100388ee  size=14 ===== */

void Unwind_100388ee(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0xd0));
  return;
}



/* ===== 10038920  Unwind@10038920  size=8 ===== */

void Unwind_10038920(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038928  Unwind@10038928  size=11 ===== */

void Unwind_10038928(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x7c));
  return;
}



/* ===== 10038933  Unwind@10038933  size=14 ===== */

void Unwind_10038933(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0xd0));
  return;
}



/* ===== 10038941  Unwind@10038941  size=14 ===== */

void Unwind_10038941(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0x124));
  return;
}



/* ===== 1003894f  Unwind@1003894f  size=14 ===== */

void Unwind_1003894f(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0x128));
  return;
}



/* ===== 1003895d  Unwind@1003895d  size=14 ===== */

void Unwind_1003895d(void)

{
  int unaff_EBP;
  
  CStringArray::~CStringArray((CStringArray *)(*(int *)(unaff_EBP + -0x10) + 300));
  return;
}



/* ===== 1003896b  Unwind@1003896b  size=14 ===== */

void Unwind_1003896b(void)

{
  int unaff_EBP;
  
  FUN_1001aa42((undefined4 *)(*(int *)(unaff_EBP + -0x10) + 0x140));
  return;
}



/* ===== 10038979  Unwind@10038979  size=14 ===== */

void Unwind_10038979(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0x15c));
  return;
}



/* ===== 10038987  Unwind@10038987  size=14 ===== */

void Unwind_10038987(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0x16c));
  return;
}



/* ===== 10038995  Unwind@10038995  size=14 ===== */

void Unwind_10038995(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0x170));
  return;
}



/* ===== 100389a3  Unwind@100389a3  size=14 ===== */

void Unwind_100389a3(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0x174));
  return;
}



/* ===== 100389d0  Unwind@100389d0  size=8 ===== */

void Unwind_100389d0(void)

{
  int unaff_EBP;
  
  FUN_1000ff80(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038a00  Unwind@10038a00  size=25 ===== */

void Unwind_10038a00(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_1000fd30(*(int **)(unaff_EBP + 4));
    return;
  }
  return;
}



/* ===== 10038a40  Unwind@10038a40  size=8 ===== */

void Unwind_10038a40(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038a48  Unwind@10038a48  size=14 ===== */

void Unwind_10038a48(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0xa4));
  return;
}



/* ===== 10038a56  Unwind@10038a56  size=14 ===== */

void Unwind_10038a56(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0xa8));
  return;
}



/* ===== 10038a64  Unwind@10038a64  size=14 ===== */

void Unwind_10038a64(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0xac));
  return;
}



/* ===== 10038a72  Unwind@10038a72  size=14 ===== */

void Unwind_10038a72(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0xb0));
  return;
}



/* ===== 10038a80  Unwind@10038a80  size=14 ===== */

void Unwind_10038a80(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0xb4));
  return;
}



/* ===== 10038a8e  Unwind@10038a8e  size=14 ===== */

void Unwind_10038a8e(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0xb8));
  return;
}



/* ===== 10038a9c  Unwind@10038a9c  size=14 ===== */

void Unwind_10038a9c(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0xbc));
  return;
}



/* ===== 10038aaa  Unwind@10038aaa  size=14 ===== */

void Unwind_10038aaa(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x110));
  return;
}



/* ===== 10038ab8  Unwind@10038ab8  size=14 ===== */

void Unwind_10038ab8(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x164));
  return;
}



/* ===== 10038ac6  Unwind@10038ac6  size=14 ===== */

void Unwind_10038ac6(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x1b8));
  return;
}



/* ===== 10038ad4  Unwind@10038ad4  size=14 ===== */

void Unwind_10038ad4(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x20c));
  return;
}



/* ===== 10038ae2  Unwind@10038ae2  size=14 ===== */

void Unwind_10038ae2(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x260));
  return;
}



/* ===== 10038af0  Unwind@10038af0  size=14 ===== */

void Unwind_10038af0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + -0x10) + 0x2c0));
  return;
}



/* ===== 10038afe  Unwind@10038afe  size=14 ===== */

void Unwind_10038afe(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x2c4));
  return;
}



/* ===== 10038b0c  Unwind@10038b0c  size=14 ===== */

void Unwind_10038b0c(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 800));
  return;
}



/* ===== 10038b40  Unwind@10038b40  size=8 ===== */

void Unwind_10038b40(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038b48  Unwind@10038b48  size=11 ===== */

void Unwind_10038b48(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + -0x10) + 0x74));
  return;
}



/* ===== 10038b53  Unwind@10038b53  size=14 ===== */

void Unwind_10038b53(void)

{
  int unaff_EBP;
  
  FUN_10002370((CDialog *)(*(int *)(unaff_EBP + -0x10) + 200));
  return;
}



/* ===== 10038b61  Unwind@10038b61  size=14 ===== */

void Unwind_10038b61(void)

{
  int unaff_EBP;
  
  FUN_100044a0((CDialog *)(*(int *)(unaff_EBP + -0x10) + 0x43c));
  return;
}



/* ===== 10038b6f  Unwind@10038b6f  size=14 ===== */

void Unwind_10038b6f(void)

{
  int unaff_EBP;
  
  FUN_10005440((CDialog *)(*(int *)(unaff_EBP + -0x10) + 0x560));
  return;
}



/* ===== 10038b7d  Unwind@10038b7d  size=14 ===== */

void Unwind_10038b7d(void)

{
  int unaff_EBP;
  
  FUN_100067b0((CDialog *)(*(int *)(unaff_EBP + -0x10) + 0x6dc));
  return;
}



/* ===== 10038b8b  Unwind@10038b8b  size=14 ===== */

void Unwind_10038b8b(void)

{
  int unaff_EBP;
  
  FUN_10007960((CDialog *)(*(int *)(unaff_EBP + -0x10) + 0x824));
  return;
}



/* ===== 10038b99  Unwind@10038b99  size=14 ===== */

void Unwind_10038b99(void)

{
  int unaff_EBP;
  
  FUN_10008260((CDialog *)(*(int *)(unaff_EBP + -0x10) + 0x8f8));
  return;
}



/* ===== 10038ba7  Unwind@10038ba7  size=14 ===== */

void Unwind_10038ba7(void)

{
  int unaff_EBP;
  
  FUN_10008c40((CDialog *)(*(int *)(unaff_EBP + -0x10) + 3000));
  return;
}



/* ===== 10038bd0  Unwind@10038bd0  size=25 ===== */

void Unwind_10038bd0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x10) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x10) = *(uint *)(unaff_EBP + -0x10) & 0xfffffffe;
    FUN_1000fd30(*(int **)(unaff_EBP + 4));
    return;
  }
  return;
}



/* ===== 10038c10  Unwind@10038c10  size=8 ===== */

void Unwind_10038c10(void)

{
  int unaff_EBP;
  
  FUN_100102f0(unaff_EBP + -0x50);
  return;
}



/* ===== 10038c18  Unwind@10038c18  size=8 ===== */

void Unwind_10038c18(void)

{
  int unaff_EBP;
  
  FUN_10010930((exception *)(unaff_EBP + -0x34));
  return;
}



/* ===== 10038c60  Unwind@10038c60  size=8 ===== */

void Unwind_10038c60(void)

{
  FUN_1000ff10();
  return;
}



/* ===== 10038c68  Unwind@10038c68  size=10 ===== */

void Unwind_10038c68(void)

{
  int unaff_EBP;
  
  FUN_1000fec0(*(undefined4 **)(unaff_EBP + 4));
  return;
}



/* ===== 10038cb0  Unwind@10038cb0  size=10 ===== */

void Unwind_10038cb0(void)

{
  int unaff_EBP;
  
  FUN_1000fc50(*(undefined4 **)(unaff_EBP + 4));
  return;
}



/* ===== 10038ce0  Unwind@10038ce0  size=10 ===== */

void Unwind_10038ce0(void)

{
  int unaff_EBP;
  
  FUN_1000ee80((undefined4 *)(unaff_EBP + -0x30));
  return;
}



/* ===== 10038cea  Unwind@10038cea  size=10 ===== */

void Unwind_10038cea(void)

{
  int unaff_EBP;
  
  FUN_1000fc50((undefined4 *)(unaff_EBP + -0x30));
  return;
}



/* ===== 10038d10  Unwind@10038d10  size=8 ===== */

void Unwind_10038d10(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 8));
  return;
}



/* ===== 10038d18  Unwind@10038d18  size=8 ===== */

void Unwind_10038d18(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 4));
  return;
}



/* ===== 10038d20  Unwind@10038d20  size=8 ===== */

void Unwind_10038d20(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038d28  Unwind@10038d28  size=8 ===== */

void Unwind_10038d28(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038d30  Unwind@10038d30  size=8 ===== */

void Unwind_10038d30(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038d38  Unwind@10038d38  size=8 ===== */

void Unwind_10038d38(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038d40  Unwind@10038d40  size=8 ===== */

void Unwind_10038d40(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038d48  Unwind@10038d48  size=8 ===== */

void Unwind_10038d48(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038d50  Unwind@10038d50  size=8 ===== */

void Unwind_10038d50(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038d80  Unwind@10038d80  size=8 ===== */

void Unwind_10038d80(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 0xc));
  return;
}



/* ===== 10038d88  Unwind@10038d88  size=8 ===== */

void Unwind_10038d88(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10038d90  Unwind@10038d90  size=8 ===== */

void Unwind_10038d90(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10038d98  Unwind@10038d98  size=8 ===== */

void Unwind_10038d98(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + 0xc));
  return;
}



/* ===== 10038dc0  Unwind@10038dc0  size=8 ===== */

void Unwind_10038dc0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 0xc));
  return;
}



/* ===== 10038dc8  Unwind@10038dc8  size=8 ===== */

void Unwind_10038dc8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10038dd0  Unwind@10038dd0  size=8 ===== */

void Unwind_10038dd0(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + 0xc));
  return;
}



/* ===== 10038e00  Unwind@10038e00  size=8 ===== */

void Unwind_10038e00(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 8));
  return;
}



/* ===== 10038e08  Unwind@10038e08  size=8 ===== */

void Unwind_10038e08(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10038e10  Unwind@10038e10  size=8 ===== */

void Unwind_10038e10(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x18));
  return;
}



/* ===== 10038e18  Unwind@10038e18  size=8 ===== */

void Unwind_10038e18(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x28));
  return;
}



/* ===== 10038e20  Unwind@10038e20  size=8 ===== */

void Unwind_10038e20(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10038e28  Unwind@10038e28  size=8 ===== */

void Unwind_10038e28(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + 8));
  return;
}



/* ===== 10038e50  Unwind@10038e50  size=8 ===== */

void Unwind_10038e50(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10038e58  Unwind@10038e58  size=25 ===== */

void Unwind_10038e58(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffffe;
    FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
    return;
  }
  return;
}



/* ===== 10038e71  Unwind@10038e71  size=8 ===== */

void Unwind_10038e71(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10038e79  Unwind@10038e79  size=8 ===== */

void Unwind_10038e79(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10038e81  Unwind@10038e81  size=8 ===== */

void Unwind_10038e81(void)

{
  int unaff_EBP;
  
  FUN_1000ff80(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10038e89  Unwind@10038e89  size=8 ===== */

void Unwind_10038e89(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10038ec0  Unwind@10038ec0  size=14 ===== */

void Unwind_10038ec0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x314));
  return;
}



/* ===== 10038ece  Unwind@10038ece  size=14 ===== */

void Unwind_10038ece(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x318));
  return;
}



/* ===== 10038edc  Unwind@10038edc  size=14 ===== */

void Unwind_10038edc(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x31c));
  return;
}



/* ===== 10038eea  Unwind@10038eea  size=14 ===== */

void Unwind_10038eea(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 800));
  return;
}



/* ===== 10038f20  Unwind@10038f20  size=11 ===== */

void Unwind_10038f20(void)

{
  int unaff_EBP;
  
  FUN_10012635(*(void **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038f50  Unwind@10038f50  size=8 ===== */

void Unwind_10038f50(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 4));
  return;
}



/* ===== 10038f58  Unwind@10038f58  size=8 ===== */

void Unwind_10038f58(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10038f60  Unwind@10038f60  size=8 ===== */

void Unwind_10038f60(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 10038f68  Unwind@10038f68  size=8 ===== */

void Unwind_10038f68(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10038f70  Unwind@10038f70  size=8 ===== */

void Unwind_10038f70(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + 4));
  return;
}



/* ===== 10038f78  Unwind@10038f78  size=8 ===== */

void Unwind_10038f78(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10038f80  Unwind@10038f80  size=8 ===== */

void Unwind_10038f80(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + 4));
  return;
}



/* ===== 10038fb0  Unwind@10038fb0  size=8 ===== */

void Unwind_10038fb0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 4));
  return;
}



/* ===== 10038fb8  Unwind@10038fb8  size=8 ===== */

void Unwind_10038fb8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038fc0  Unwind@10038fc0  size=8 ===== */

void Unwind_10038fc0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 4));
  return;
}



/* ===== 10038fc8  Unwind@10038fc8  size=8 ===== */

void Unwind_10038fc8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10038ff0  Unwind@10038ff0  size=8 ===== */

void Unwind_10038ff0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10039020  Unwind@10039020  size=8 ===== */

void Unwind_10039020(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10039050  Unwind@10039050  size=11 ===== */

void Unwind_10039050(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0xdc));
  return;
}



/* ===== 1003905b  Unwind@1003905b  size=11 ===== */

void Unwind_1003905b(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0xdc));
  return;
}



/* ===== 100390a0  Unwind@100390a0  size=8 ===== */

void Unwind_100390a0(void)

{
  int unaff_EBP;
  
  FUN_1000ff80(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 100390d0  Unwind@100390d0  size=8 ===== */

void Unwind_100390d0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10039100  Unwind@10039100  size=8 ===== */

void Unwind_10039100(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x20));
  return;
}



/* ===== 10039108  Unwind@10039108  size=8 ===== */

void Unwind_10039108(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x20));
  return;
}



/* ===== 10039110  Unwind@10039110  size=8 ===== */

void Unwind_10039110(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x1c));
  return;
}



/* ===== 10039118  Unwind@10039118  size=8 ===== */

void Unwind_10039118(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x1c));
  return;
}



/* ===== 10039120  Unwind@10039120  size=8 ===== */

void Unwind_10039120(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x18));
  return;
}



/* ===== 10039128  Unwind@10039128  size=8 ===== */

void Unwind_10039128(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x18));
  return;
}



/* ===== 10039130  Unwind@10039130  size=8 ===== */

void Unwind_10039130(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10039138  Unwind@10039138  size=8 ===== */

void Unwind_10039138(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10039140  Unwind@10039140  size=8 ===== */

void Unwind_10039140(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10039148  Unwind@10039148  size=8 ===== */

void Unwind_10039148(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10039150  Unwind@10039150  size=8 ===== */

void Unwind_10039150(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x20));
  return;
}



/* ===== 10039180  Unwind@10039180  size=11 ===== */

void Unwind_10039180(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0xdc));
  return;
}



/* ===== 1003918b  Unwind@1003918b  size=11 ===== */

void Unwind_1003918b(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0xdc));
  return;
}



/* ===== 100391d0  Unwind@100391d0  size=14 ===== */

void Unwind_100391d0(void)

{
  DAT_1006beb4 = DAT_1006beb4 & 0xfffffffe;
  return;
}



/* ===== 100391de  Unwind@100391de  size=8 ===== */

void Unwind_100391de(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 100391e6  Unwind@100391e6  size=8 ===== */

void Unwind_100391e6(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039210  Unwind@10039210  size=14 ===== */

void Unwind_10039210(void)

{
  DAT_1006becc = DAT_1006becc & 0xfffffffe;
  return;
}



/* ===== 1003921e  Unwind@1003921e  size=8 ===== */

void Unwind_1003921e(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10039226  Unwind@10039226  size=8 ===== */

void Unwind_10039226(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039250  Unwind@10039250  size=8 ===== */

void Unwind_10039250(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x18));
  return;
}



/* ===== 10039258  Unwind@10039258  size=8 ===== */

void Unwind_10039258(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039260  Unwind@10039260  size=25 ===== */

void Unwind_10039260(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x1c) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x1c) = *(uint *)(unaff_EBP + -0x1c) & 0xfffffffe;
    FUN_1000fd30(*(int **)(unaff_EBP + 8));
    return;
  }
  return;
}



/* ===== 10039279  Unwind@10039279  size=8 ===== */

void Unwind_10039279(void)

{
  int unaff_EBP;
  
  FUN_1000ff80(*(int **)(unaff_EBP + 8));
  return;
}



/* ===== 100392a0  Unwind@100392a0  size=8 ===== */

void Unwind_100392a0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 0xc));
  return;
}



/* ===== 100392a8  Unwind@100392a8  size=8 ===== */

void Unwind_100392a8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 100392b0  Unwind@100392b0  size=8 ===== */

void Unwind_100392b0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x28));
  return;
}



/* ===== 100392b8  Unwind@100392b8  size=8 ===== */

void Unwind_100392b8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 100392c0  Unwind@100392c0  size=8 ===== */

void Unwind_100392c0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x30));
  return;
}



/* ===== 100392c8  Unwind@100392c8  size=8 ===== */

void Unwind_100392c8(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + 0xc));
  return;
}



/* ===== 100392f0  Unwind@100392f0  size=8 ===== */

void Unwind_100392f0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 0xc));
  return;
}



/* ===== 100392f8  Unwind@100392f8  size=8 ===== */

void Unwind_100392f8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10039300  Unwind@10039300  size=8 ===== */

void Unwind_10039300(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039308  Unwind@10039308  size=8 ===== */

void Unwind_10039308(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039310  Unwind@10039310  size=8 ===== */

void Unwind_10039310(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x30));
  return;
}



/* ===== 10039318  Unwind@10039318  size=8 ===== */

void Unwind_10039318(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + 0xc));
  return;
}



/* ===== 10039340  Unwind@10039340  size=8 ===== */

void Unwind_10039340(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10039348  Unwind@10039348  size=8 ===== */

void Unwind_10039348(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039370  Unwind@10039370  size=8 ===== */

void Unwind_10039370(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10039378  Unwind@10039378  size=8 ===== */

void Unwind_10039378(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10039380  Unwind@10039380  size=8 ===== */

void Unwind_10039380(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10039388  Unwind@10039388  size=8 ===== */

void Unwind_10039388(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10039390  Unwind@10039390  size=8 ===== */

void Unwind_10039390(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10039398  Unwind@10039398  size=8 ===== */

void Unwind_10039398(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 100393a0  Unwind@100393a0  size=8 ===== */

void Unwind_100393a0(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 100393d0  Unwind@100393d0  size=25 ===== */

void Unwind_100393d0(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 1) != 0) {
    *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffffe;
    FUN_1000fd30((int *)(unaff_EBP + -0x18));
    return;
  }
  return;
}



/* ===== 100393e9  Unwind@100393e9  size=25 ===== */

void Unwind_100393e9(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 2) != 0) {
    *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffffd;
    FUN_1000fd30((int *)(unaff_EBP + -0x1c));
    return;
  }
  return;
}



/* ===== 10039402  Unwind@10039402  size=25 ===== */

void Unwind_10039402(void)

{
  int unaff_EBP;
  
  if ((*(uint *)(unaff_EBP + -0x28) & 4) != 0) {
    *(uint *)(unaff_EBP + -0x28) = *(uint *)(unaff_EBP + -0x28) & 0xfffffffb;
    FUN_1000fd30((int *)(unaff_EBP + -0x20));
    return;
  }
  return;
}



/* ===== 1003941b  Unwind@1003941b  size=8 ===== */

void Unwind_1003941b(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x20));
  return;
}



/* ===== 10039423  Unwind@10039423  size=8 ===== */

void Unwind_10039423(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x1c));
  return;
}



/* ===== 1003942b  Unwind@1003942b  size=8 ===== */

void Unwind_1003942b(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x18));
  return;
}



/* ===== 10039450  Unwind@10039450  size=8 ===== */

void Unwind_10039450(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 8));
  return;
}



/* ===== 10039458  Unwind@10039458  size=8 ===== */

void Unwind_10039458(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 4));
  return;
}



/* ===== 10039460  Unwind@10039460  size=8 ===== */

void Unwind_10039460(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x18));
  return;
}



/* ===== 10039468  Unwind@10039468  size=8 ===== */

void Unwind_10039468(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10039470  Unwind@10039470  size=8 ===== */

void Unwind_10039470(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 10039478  Unwind@10039478  size=8 ===== */

void Unwind_10039478(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 10039480  Unwind@10039480  size=8 ===== */

void Unwind_10039480(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x10));
  return;
}



/* ===== 100394b0  Unwind@100394b0  size=8 ===== */

void Unwind_100394b0(void)

{
  int unaff_EBP;
  
  FUN_1000ff80(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ===== 100394e0  Unwind@100394e0  size=8 ===== */

void Unwind_100394e0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x14));
  return;
}



/* ===== 100394e8  Unwind@100394e8  size=8 ===== */

void Unwind_100394e8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x34));
  return;
}



/* ===== 100394f0  Unwind@100394f0  size=8 ===== */

void Unwind_100394f0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x30));
  return;
}



/* ===== 100394f8  Unwind@100394f8  size=8 ===== */

void Unwind_100394f8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x18));
  return;
}



/* ===== 10039500  Unwind@10039500  size=8 ===== */

void Unwind_10039500(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x30));
  return;
}



/* ===== 10039530  Unwind@10039530  size=8 ===== */

void Unwind_10039530(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x30));
  return;
}



/* ===== 10039538  Unwind@10039538  size=8 ===== */

void Unwind_10039538(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x18));
  return;
}



/* ===== 10039540  Unwind@10039540  size=8 ===== */

void Unwind_10039540(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x30));
  return;
}



/* ===== 10039548  Unwind@10039548  size=8 ===== */

void Unwind_10039548(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x18));
  return;
}



/* ===== 10039550  Unwind@10039550  size=8 ===== */

void Unwind_10039550(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039580  Unwind@10039580  size=8 ===== */

void Unwind_10039580(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 8));
  return;
}



/* ===== 10039588  Unwind@10039588  size=8 ===== */

void Unwind_10039588(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x3c));
  return;
}



/* ===== 10039590  Unwind@10039590  size=8 ===== */

void Unwind_10039590(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039598  Unwind@10039598  size=8 ===== */

void Unwind_10039598(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x3c));
  return;
}



/* ===== 100395a0  Unwind@100395a0  size=8 ===== */

void Unwind_100395a0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 100395a8  Unwind@100395a8  size=8 ===== */

void Unwind_100395a8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x3c));
  return;
}



/* ===== 100395b0  Unwind@100395b0  size=8 ===== */

void Unwind_100395b0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x34));
  return;
}



/* ===== 100395b8  Unwind@100395b8  size=8 ===== */

void Unwind_100395b8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100395c0  Unwind@100395c0  size=8 ===== */

void Unwind_100395c0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x30));
  return;
}



/* ===== 100395c8  Unwind@100395c8  size=8 ===== */

void Unwind_100395c8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x44));
  return;
}



/* ===== 100395d0  Unwind@100395d0  size=8 ===== */

void Unwind_100395d0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100395d8  Unwind@100395d8  size=8 ===== */

void Unwind_100395d8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100395e0  Unwind@100395e0  size=8 ===== */

void Unwind_100395e0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100395e8  Unwind@100395e8  size=8 ===== */

void Unwind_100395e8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x3c));
  return;
}



/* ===== 100395f0  Unwind@100395f0  size=8 ===== */

void Unwind_100395f0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x30));
  return;
}



/* ===== 100395f8  Unwind@100395f8  size=8 ===== */

void Unwind_100395f8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039600  Unwind@10039600  size=8 ===== */

void Unwind_10039600(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x3c));
  return;
}



/* ===== 10039608  Unwind@10039608  size=8 ===== */

void Unwind_10039608(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x30));
  return;
}



/* ===== 10039610  Unwind@10039610  size=8 ===== */

void Unwind_10039610(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039618  Unwind@10039618  size=8 ===== */

void Unwind_10039618(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x30));
  return;
}



/* ===== 10039620  Unwind@10039620  size=8 ===== */

void Unwind_10039620(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039628  Unwind@10039628  size=8 ===== */

void Unwind_10039628(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039630  Unwind@10039630  size=8 ===== */

void Unwind_10039630(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039638  Unwind@10039638  size=8 ===== */

void Unwind_10039638(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x30));
  return;
}



/* ===== 10039640  Unwind@10039640  size=8 ===== */

void Unwind_10039640(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039648  Unwind@10039648  size=8 ===== */

void Unwind_10039648(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039650  Unwind@10039650  size=8 ===== */

void Unwind_10039650(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x48));
  return;
}



/* ===== 10039658  Unwind@10039658  size=8 ===== */

void Unwind_10039658(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039660  Unwind@10039660  size=8 ===== */

void Unwind_10039660(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039668  Unwind@10039668  size=8 ===== */

void Unwind_10039668(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039670  Unwind@10039670  size=8 ===== */

void Unwind_10039670(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039678  Unwind@10039678  size=8 ===== */

void Unwind_10039678(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039680  Unwind@10039680  size=8 ===== */

void Unwind_10039680(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039688  Unwind@10039688  size=8 ===== */

void Unwind_10039688(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039690  Unwind@10039690  size=8 ===== */

void Unwind_10039690(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039698  Unwind@10039698  size=8 ===== */

void Unwind_10039698(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100396a0  Unwind@100396a0  size=8 ===== */

void Unwind_100396a0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x30));
  return;
}



/* ===== 100396a8  Unwind@100396a8  size=8 ===== */

void Unwind_100396a8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x44));
  return;
}



/* ===== 100396b0  Unwind@100396b0  size=8 ===== */

void Unwind_100396b0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100396b8  Unwind@100396b8  size=8 ===== */

void Unwind_100396b8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100396c0  Unwind@100396c0  size=8 ===== */

void Unwind_100396c0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100396c8  Unwind@100396c8  size=8 ===== */

void Unwind_100396c8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100396d0  Unwind@100396d0  size=8 ===== */

void Unwind_100396d0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100396d8  Unwind@100396d8  size=8 ===== */

void Unwind_100396d8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100396e0  Unwind@100396e0  size=8 ===== */

void Unwind_100396e0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x30));
  return;
}



/* ===== 100396e8  Unwind@100396e8  size=8 ===== */

void Unwind_100396e8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 100396f0  Unwind@100396f0  size=8 ===== */

void Unwind_100396f0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100396f8  Unwind@100396f8  size=8 ===== */

void Unwind_100396f8(void)

{
  int unaff_EBP;
  
  CStringArray::~CStringArray((CStringArray *)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039700  Unwind@10039700  size=8 ===== */

void Unwind_10039700(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039708  Unwind@10039708  size=8 ===== */

void Unwind_10039708(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x48));
  return;
}



/* ===== 10039710  Unwind@10039710  size=8 ===== */

void Unwind_10039710(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x30));
  return;
}



/* ===== 10039718  Unwind@10039718  size=8 ===== */

void Unwind_10039718(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039720  Unwind@10039720  size=8 ===== */

void Unwind_10039720(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039728  Unwind@10039728  size=8 ===== */

void Unwind_10039728(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039730  Unwind@10039730  size=8 ===== */

void Unwind_10039730(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x34));
  return;
}



/* ===== 10039738  Unwind@10039738  size=8 ===== */

void Unwind_10039738(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x30));
  return;
}



/* ===== 10039740  Unwind@10039740  size=8 ===== */

void Unwind_10039740(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039748  Unwind@10039748  size=8 ===== */

void Unwind_10039748(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039750  Unwind@10039750  size=8 ===== */

void Unwind_10039750(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039758  Unwind@10039758  size=8 ===== */

void Unwind_10039758(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x34));
  return;
}



/* ===== 10039760  Unwind@10039760  size=8 ===== */

void Unwind_10039760(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 10039768  Unwind@10039768  size=8 ===== */

void Unwind_10039768(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x38));
  return;
}



/* ===== 100397a0  Unwind@100397a0  size=8 ===== */

void Unwind_100397a0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ===== 100397d0  Unwind@100397d0  size=8 ===== */

void Unwind_100397d0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 100397d8  Unwind@100397d8  size=8 ===== */

void Unwind_100397d8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 100397e0  Unwind@100397e0  size=8 ===== */

void Unwind_100397e0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 100397e8  Unwind@100397e8  size=8 ===== */

void Unwind_100397e8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 100397f0  Unwind@100397f0  size=8 ===== */

void Unwind_100397f0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 100397f8  Unwind@100397f8  size=8 ===== */

void Unwind_100397f8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10039800  Unwind@10039800  size=8 ===== */

void Unwind_10039800(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10039808  Unwind@10039808  size=8 ===== */

void Unwind_10039808(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10039810  Unwind@10039810  size=8 ===== */

void Unwind_10039810(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10039818  Unwind@10039818  size=8 ===== */

void Unwind_10039818(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10039820  Unwind@10039820  size=8 ===== */

void Unwind_10039820(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10039828  Unwind@10039828  size=8 ===== */

void Unwind_10039828(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10039850  Unwind@10039850  size=8 ===== */

void Unwind_10039850(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039858  Unwind@10039858  size=8 ===== */

void Unwind_10039858(void)

{
  int unaff_EBP;
  
  CStringArray::~CStringArray((CStringArray *)(unaff_EBP + -0x20));
  return;
}



/* ===== 10039860  Unwind@10039860  size=8 ===== */

void Unwind_10039860(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039868  Unwind@10039868  size=8 ===== */

void Unwind_10039868(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039870  Unwind@10039870  size=8 ===== */

void Unwind_10039870(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039878  Unwind@10039878  size=8 ===== */

void Unwind_10039878(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039880  Unwind@10039880  size=8 ===== */

void Unwind_10039880(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039888  Unwind@10039888  size=8 ===== */

void Unwind_10039888(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039890  Unwind@10039890  size=8 ===== */

void Unwind_10039890(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039898  Unwind@10039898  size=8 ===== */

void Unwind_10039898(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 100398a0  Unwind@100398a0  size=8 ===== */

void Unwind_100398a0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 100398a8  Unwind@100398a8  size=8 ===== */

void Unwind_100398a8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 100398b0  Unwind@100398b0  size=8 ===== */

void Unwind_100398b0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 100398b8  Unwind@100398b8  size=8 ===== */

void Unwind_100398b8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 100398e0  Unwind@100398e0  size=8 ===== */

void Unwind_100398e0(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + 4));
  return;
}



/* ===== 100398e8  Unwind@100398e8  size=14 ===== */

void Unwind_100398e8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0xbc));
  return;
}



/* ===== 100398f6  Unwind@100398f6  size=14 ===== */

void Unwind_100398f6(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0xc0));
  return;
}



/* ===== 10039904  Unwind@10039904  size=14 ===== */

void Unwind_10039904(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0xc4));
  return;
}



/* ===== 10039912  Unwind@10039912  size=14 ===== */

void Unwind_10039912(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 200));
  return;
}



/* ===== 10039920  Unwind@10039920  size=14 ===== */

void Unwind_10039920(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0xcc));
  return;
}



/* ===== 1003992e  Unwind@1003992e  size=14 ===== */

void Unwind_1003992e(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0xd0));
  return;
}



/* ===== 10039960  Unwind@10039960  size=11 ===== */

void Unwind_10039960(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x7f8));
  return;
}



/* ===== 1003996b  Unwind@1003996b  size=11 ===== */

void Unwind_1003996b(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x7fc));
  return;
}



/* ===== 10039976  Unwind@10039976  size=11 ===== */

void Unwind_10039976(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x7fc));
  return;
}



/* ===== 10039981  Unwind@10039981  size=11 ===== */

void Unwind_10039981(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x800));
  return;
}



/* ===== 1003998c  Unwind@1003998c  size=11 ===== */

void Unwind_1003998c(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x7f0));
  return;
}



/* ===== 10039997  Unwind@10039997  size=11 ===== */

void Unwind_10039997(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x7f0));
  return;
}



/* ===== 100399d0  Unwind@100399d0  size=11 ===== */

void Unwind_100399d0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x8cc));
  return;
}



/* ===== 100399db  Unwind@100399db  size=11 ===== */

void Unwind_100399db(void)

{
  int unaff_EBP;
  
  CStringArray::~CStringArray((CStringArray *)(unaff_EBP + -0x8c8));
  return;
}



/* ===== 100399e6  Unwind@100399e6  size=11 ===== */

void Unwind_100399e6(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x8b0));
  return;
}



/* ===== 100399f1  Unwind@100399f1  size=11 ===== */

void Unwind_100399f1(void)

{
  int unaff_EBP;
  
  FUN_1000ff80(*(int **)(unaff_EBP + -0x8ac));
  return;
}



/* ===== 100399fc  Unwind@100399fc  size=11 ===== */

void Unwind_100399fc(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x8b4));
  return;
}



/* ===== 10039a07  Unwind@10039a07  size=11 ===== */

void Unwind_10039a07(void)

{
  int unaff_EBP;
  
  FUN_1000ff80((int *)(unaff_EBP + -0x8cc));
  return;
}



/* ===== 10039a40  Unwind@10039a40  size=8 ===== */

void Unwind_10039a40(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + 4));
  return;
}



/* ===== 10039a48  Unwind@10039a48  size=11 ===== */

void Unwind_10039a48(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x7c));
  return;
}



/* ===== 10039a53  Unwind@10039a53  size=14 ===== */

void Unwind_10039a53(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0xd0));
  return;
}



/* ===== 10039a61  Unwind@10039a61  size=14 ===== */

void Unwind_10039a61(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x124));
  return;
}



/* ===== 10039a6f  Unwind@10039a6f  size=14 ===== */

void Unwind_10039a6f(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x128));
  return;
}



/* ===== 10039a7d  Unwind@10039a7d  size=14 ===== */

void Unwind_10039a7d(void)

{
  int unaff_EBP;
  
  CStringArray::~CStringArray((CStringArray *)(*(int *)(unaff_EBP + 4) + 300));
  return;
}



/* ===== 10039a8b  Unwind@10039a8b  size=14 ===== */

void Unwind_10039a8b(void)

{
  int unaff_EBP;
  
  FUN_1001aa42((undefined4 *)(*(int *)(unaff_EBP + 4) + 0x140));
  return;
}



/* ===== 10039a99  Unwind@10039a99  size=14 ===== */

void Unwind_10039a99(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x15c));
  return;
}



/* ===== 10039aa7  Unwind@10039aa7  size=14 ===== */

void Unwind_10039aa7(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x16c));
  return;
}



/* ===== 10039ab5  Unwind@10039ab5  size=14 ===== */

void Unwind_10039ab5(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x170));
  return;
}



/* ===== 10039ac3  Unwind@10039ac3  size=14 ===== */

void Unwind_10039ac3(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x174));
  return;
}



/* ===== 10039af0  Unwind@10039af0  size=8 ===== */

void Unwind_10039af0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 4));
  return;
}



/* ===== 10039af8  Unwind@10039af8  size=8 ===== */

void Unwind_10039af8(void)

{
  int unaff_EBP;
  
  CStringArray::~CStringArray((CStringArray *)(unaff_EBP + -0x20));
  return;
}



/* ===== 10039b00  Unwind@10039b00  size=8 ===== */

void Unwind_10039b00(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039b08  Unwind@10039b08  size=8 ===== */

void Unwind_10039b08(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039b10  Unwind@10039b10  size=8 ===== */

void Unwind_10039b10(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x30));
  return;
}



/* ===== 10039b18  Unwind@10039b18  size=8 ===== */

void Unwind_10039b18(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039b20  Unwind@10039b20  size=8 ===== */

void Unwind_10039b20(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039b28  Unwind@10039b28  size=8 ===== */

void Unwind_10039b28(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039b50  Unwind@10039b50  size=11 ===== */

void Unwind_10039b50(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x590));
  return;
}



/* ===== 10039b5b  Unwind@10039b5b  size=11 ===== */

void Unwind_10039b5b(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x590));
  return;
}



/* ===== 10039b66  Unwind@10039b66  size=11 ===== */

void Unwind_10039b66(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x590));
  return;
}



/* ===== 10039b71  Unwind@10039b71  size=11 ===== */

void Unwind_10039b71(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x590));
  return;
}



/* ===== 10039b7c  Unwind@10039b7c  size=11 ===== */

void Unwind_10039b7c(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x590));
  return;
}



/* ===== 10039b87  Unwind@10039b87  size=11 ===== */

void Unwind_10039b87(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x590));
  return;
}



/* ===== 10039b92  Unwind@10039b92  size=11 ===== */

void Unwind_10039b92(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x590));
  return;
}



/* ===== 10039bd0  Unwind@10039bd0  size=8 ===== */

void Unwind_10039bd0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + -0x2c));
  return;
}



/* ===== 10039bd8  Unwind@10039bd8  size=8 ===== */

void Unwind_10039bd8(void)

{
  int unaff_EBP;
  
  CStringArray::~CStringArray((CStringArray *)(unaff_EBP + -0x20));
  return;
}



/* ===== 10039be0  Unwind@10039be0  size=8 ===== */

void Unwind_10039be0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039be8  Unwind@10039be8  size=8 ===== */

void Unwind_10039be8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039bf0  Unwind@10039bf0  size=8 ===== */

void Unwind_10039bf0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039bf8  Unwind@10039bf8  size=8 ===== */

void Unwind_10039bf8(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039c00  Unwind@10039c00  size=8 ===== */

void Unwind_10039c00(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039c08  Unwind@10039c08  size=8 ===== */

void Unwind_10039c08(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039c10  Unwind@10039c10  size=8 ===== */

void Unwind_10039c10(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039c18  Unwind@10039c18  size=8 ===== */

void Unwind_10039c18(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039c20  Unwind@10039c20  size=8 ===== */

void Unwind_10039c20(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039c28  Unwind@10039c28  size=8 ===== */

void Unwind_10039c28(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039c30  Unwind@10039c30  size=8 ===== */

void Unwind_10039c30(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039c38  Unwind@10039c38  size=8 ===== */

void Unwind_10039c38(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039c40  Unwind@10039c40  size=8 ===== */

void Unwind_10039c40(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x24));
  return;
}



/* ===== 10039c48  Unwind@10039c48  size=8 ===== */

void Unwind_10039c48(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x28));
  return;
}



/* ===== 10039c70  Unwind@10039c70  size=8 ===== */

void Unwind_10039c70(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + 4));
  return;
}



/* ===== 10039c78  Unwind@10039c78  size=14 ===== */

void Unwind_10039c78(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0xa4));
  return;
}



/* ===== 10039c86  Unwind@10039c86  size=14 ===== */

void Unwind_10039c86(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0xa8));
  return;
}



/* ===== 10039c94  Unwind@10039c94  size=14 ===== */

void Unwind_10039c94(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0xac));
  return;
}



/* ===== 10039ca2  Unwind@10039ca2  size=14 ===== */

void Unwind_10039ca2(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0xb0));
  return;
}



/* ===== 10039cb0  Unwind@10039cb0  size=14 ===== */

void Unwind_10039cb0(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0xb4));
  return;
}



/* ===== 10039cbe  Unwind@10039cbe  size=14 ===== */

void Unwind_10039cbe(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0xb8));
  return;
}



/* ===== 10039ccc  Unwind@10039ccc  size=14 ===== */

void Unwind_10039ccc(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0xbc));
  return;
}



/* ===== 10039cda  Unwind@10039cda  size=14 ===== */

void Unwind_10039cda(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x110));
  return;
}



/* ===== 10039ce8  Unwind@10039ce8  size=14 ===== */

void Unwind_10039ce8(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x164));
  return;
}



/* ===== 10039cf6  Unwind@10039cf6  size=14 ===== */

void Unwind_10039cf6(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x1b8));
  return;
}



/* ===== 10039d04  Unwind@10039d04  size=14 ===== */

void Unwind_10039d04(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x20c));
  return;
}



/* ===== 10039d12  Unwind@10039d12  size=14 ===== */

void Unwind_10039d12(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x260));
  return;
}



/* ===== 10039d20  Unwind@10039d20  size=14 ===== */

void Unwind_10039d20(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(*(int *)(unaff_EBP + 4) + 0x2c0));
  return;
}



/* ===== 10039d2e  Unwind@10039d2e  size=14 ===== */

void Unwind_10039d2e(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x2c4));
  return;
}



/* ===== 10039d3c  Unwind@10039d3c  size=14 ===== */

void Unwind_10039d3c(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 800));
  return;
}



/* ===== 10039d70  Unwind@10039d70  size=8 ===== */

void Unwind_10039d70(void)

{
  int unaff_EBP;
  
  FUN_1000fd30((int *)(unaff_EBP + 4));
  return;
}



/* ===== 10039d78  Unwind@10039d78  size=8 ===== */

void Unwind_10039d78(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + -0x10));
  return;
}



/* ===== 10039da0  Unwind@10039da0  size=8 ===== */

void Unwind_10039da0(void)

{
  int unaff_EBP;
  
  CDialog::~CDialog(*(CDialog **)(unaff_EBP + 4));
  return;
}



/* ===== 10039da8  Unwind@10039da8  size=11 ===== */

void Unwind_10039da8(void)

{
  int unaff_EBP;
  
  CComboBox::~CComboBox((CComboBox *)(*(int *)(unaff_EBP + 4) + 0x74));
  return;
}



/* ===== 10039db3  Unwind@10039db3  size=14 ===== */

void Unwind_10039db3(void)

{
  int unaff_EBP;
  
  FUN_10002370((CDialog *)(*(int *)(unaff_EBP + 4) + 200));
  return;
}



/* ===== 10039dc1  Unwind@10039dc1  size=14 ===== */

void Unwind_10039dc1(void)

{
  int unaff_EBP;
  
  FUN_100044a0((CDialog *)(*(int *)(unaff_EBP + 4) + 0x43c));
  return;
}



/* ===== 10039dcf  Unwind@10039dcf  size=14 ===== */

void Unwind_10039dcf(void)

{
  int unaff_EBP;
  
  FUN_10005440((CDialog *)(*(int *)(unaff_EBP + 4) + 0x560));
  return;
}



/* ===== 10039ddd  Unwind@10039ddd  size=14 ===== */

void Unwind_10039ddd(void)

{
  int unaff_EBP;
  
  FUN_100067b0((CDialog *)(*(int *)(unaff_EBP + 4) + 0x6dc));
  return;
}



/* ===== 10039deb  Unwind@10039deb  size=14 ===== */

void Unwind_10039deb(void)

{
  int unaff_EBP;
  
  FUN_10007960((CDialog *)(*(int *)(unaff_EBP + 4) + 0x824));
  return;
}



/* ===== 10039df9  Unwind@10039df9  size=14 ===== */

void Unwind_10039df9(void)

{
  int unaff_EBP;
  
  FUN_10008260((CDialog *)(*(int *)(unaff_EBP + 4) + 0x8f8));
  return;
}



/* ===== 10039e07  Unwind@10039e07  size=14 ===== */

void Unwind_10039e07(void)

{
  int unaff_EBP;
  
  FUN_10008c40((CDialog *)(*(int *)(unaff_EBP + 4) + 3000));
  return;
}



/* ===== 10039e30  Unwind@10039e30  size=8 ===== */

void Unwind_10039e30(void)

{
  int unaff_EBP;
  
  FUN_1000bb40(unaff_EBP + -0x14);
  return;
}



/* ===== 10039e38  Unwind@10039e38  size=10 ===== */

void Unwind_10039e38(void)

{
  int unaff_EBP;
  
  FUN_100020b0(*(void **)(unaff_EBP + -0x18));
  return;
}



/* ===== 10039e60  Unwind@10039e60  size=8 ===== */

void Unwind_10039e60(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10039e68  Unwind@10039e68  size=8 ===== */

void Unwind_10039e68(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10039e70  Unwind@10039e70  size=8 ===== */

void Unwind_10039e70(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10039e78  Unwind@10039e78  size=8 ===== */

void Unwind_10039e78(void)

{
  int unaff_EBP;
  
  FUN_1000fd30(*(int **)(unaff_EBP + 4));
  return;
}



/* ===== 10039eba  FUN_10039eba  size=10 ===== */

void __fastcall FUN_10039eba(void *param_1)

{
  code *pcVar1;
  undefined4 extraout_ECX;
  
  FUN_100726db(param_1);
  FUN_1007212e(extraout_ECX);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 10039ec4  FUN_10039ec4  size=8 ===== */

void __fastcall FUN_10039ec4(undefined4 param_1)

{
  code *pcVar1;
  
  FUN_1007212e(param_1);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 10039ed0  Unwind@10039ed0  size=10 ===== */

void Unwind_10039ed0(void)

{
  FUN_1001c019((undefined4 *)&DAT_1006bdf8);
  return;
}



/* ===== 1003a250  FUN_1003a250  size=66 ===== */

void FUN_1003a250(void)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_10039eda;
  local_c = ExceptionList;
  local_4 = 0xffffffff;
  ExceptionList = &local_c;
  FUN_1001c019((undefined4 *)&DAT_1006bdf8);
  ExceptionList = local_c;
  return;
}



/* ===== 1003a2ba  FUN_1003a2ba  size=10 ===== */

void FUN_1003a2ba(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&DAT_1006a068);
  return;
}



/* ===== 1003a2c4  FUN_1003a2c4  size=10 ===== */

void FUN_1003a2c4(void)

{
  CWnd::~CWnd((CWnd *)&DAT_10069f08);
  return;
}



/* ===== 1003a2ce  FUN_1003a2ce  size=10 ===== */

void FUN_1003a2ce(void)

{
  CWnd::~CWnd((CWnd *)&DAT_10069f60);
  return;
}



/* ===== 1003a2d8  FUN_1003a2d8  size=10 ===== */

void FUN_1003a2d8(void)

{
  CWnd::~CWnd((CWnd *)&DAT_10069fb8);
  return;
}



/* ===== 1003a2e2  FUN_1003a2e2  size=10 ===== */

void FUN_1003a2e2(void)

{
  CWnd::~CWnd((CWnd *)&DAT_1006a010);
  return;
}



/* ===== 1003a2ec  FUN_1003a2ec  size=11 ===== */

void FUN_1003a2ec(void)

{
  PTR_vftable_1004b510 = (undefined *)CSimpleException::vftable;
  return;
}



/* ===== 1003a2f7  FUN_1003a2f7  size=11 ===== */

void FUN_1003a2f7(void)

{
  PTR_vftable_1004b628 = (undefined *)CSimpleException::vftable;
  return;
}



/* ===== 1003a302  FUN_1003a302  size=11 ===== */

void FUN_1003a302(void)

{
  PTR_vftable_1004b740 = (undefined *)CSimpleException::vftable;
  return;
}



/* ===== 1003a30d  FUN_1003a30d  size=10 ===== */

void FUN_1003a30d(void)

{
  CThreadLocalObject::~CThreadLocalObject((CThreadLocalObject *)&DAT_1006a0a4);
  return;
}



/* ===== 1003a317  FUN_1003a317  size=10 ===== */

void FUN_1003a317(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&DAT_1006a0a0);
  return;
}



/* ===== 1003a321  FUN_1003a321  size=11 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003a321(void)

{
  _DAT_1006a300 = CSimpleException::vftable;
  return;
}



/* ===== 1003a32c  FUN_1003a32c  size=11 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003a32c(void)

{
  _DAT_1006a418 = CSimpleException::vftable;
  return;
}



/* ===== 1003a337  FUN_1003a337  size=10 ===== */

void FUN_1003a337(void)

{
  FUN_1001f9db(0x1006a538);
  return;
}



/* ===== 1003a341  FUN_1003a341  size=10 ===== */

void FUN_1003a341(void)

{
  FUN_1003765e(0x1006b074);
  return;
}



