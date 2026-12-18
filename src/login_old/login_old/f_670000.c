/* ===== 900368  __read  size=243 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __read
   
   Library: Visual Studio 2008 Release */

int __cdecl __read(int _FileHandle,void *_DstBuf,uint _MaxCharCount)

{
  int *piVar1;
  int iVar2;
  int local_20;
  
  if (_FileHandle == -2) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
    return -1;
  }
  if ((-1 < _FileHandle) && ((uint)_FileHandle < _DAT_1006bef4)) {
    iVar2 = (_FileHandle & 0x1fU) * 0x40;
    if ((*(byte *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 + iVar2) & 1) != 0) {
      if (_MaxCharCount < 0x80000000) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 + iVar2) & 1) == 0) {
          piVar1 = FID_conflict____doserrno();
          *piVar1 = 9;
          piVar1 = FID_conflict____doserrno();
          *piVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = __read_nolock(_FileHandle,_DstBuf,_MaxCharCount);
        }
        FUN_0090045b();
        return local_20;
      }
      piVar1 = FID_conflict____doserrno();
      *piVar1 = 0;
      piVar1 = FID_conflict____doserrno();
      *piVar1 = 0x16;
      goto LAB_009003b7;
    }
  }
  piVar1 = FID_conflict____doserrno();
  *piVar1 = 0;
  piVar1 = FID_conflict____doserrno();
  *piVar1 = 9;
LAB_009003b7:
  __invalid_parameter(0,0,0,0,0);
  return -1;
}



/* ===== 90045b  FUN_0090045b  size=10 ===== */

void FUN_0090045b(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 900465  __close_nolock  size=156 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
    if (((_FileHandle == 1) && ((*(byte *)(_DAT_1006bf00 + 0x84) & 1) != 0)) ||
       ((_FileHandle == 2 && ((*(byte *)(_DAT_1006bf00 + 0x44) & 1) != 0)))) {
      iVar1 = __get_osfhandle(2);
      iVar2 = __get_osfhandle(1);
      if (iVar2 == iVar1) goto LAB_009004cb;
    }
    iVar1 = __get_osfhandle(_FileHandle);
    iVar3 = (*_DAT_1003b274)(iVar1);
    if (iVar3 == 0) {
      uVar4 = (*_DAT_1003b22c)();
      goto LAB_009004cd;
    }
  }
LAB_009004cb:
  uVar4 = 0;
LAB_009004cd:
  __free_osfhnd(_FileHandle);
  *(undefined1 *)
   (*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 + (_FileHandle & 0x1fU) * 0x40) = 0;
  if (uVar4 == 0) {
    iVar3 = 0;
  }
  else {
    __dosmaperr(uVar4);
    iVar3 = -1;
  }
  return iVar3;
}



/* ===== 900501  __close  size=195 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __close
   
   Library: Visual Studio 2008 Release */

int __cdecl __close(int _FileHandle)

{
  int *piVar1;
  int iVar2;
  int local_20;
  
  if (_FileHandle == -2) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < _DAT_1006bef4)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 + iVar2) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 + iVar2) & 1) == 0) {
          piVar1 = FID_conflict____doserrno();
          *piVar1 = 9;
          local_20 = -1;
        }
        else {
          local_20 = __close_nolock(_FileHandle);
        }
        FUN_009005c4();
        return local_20;
      }
    }
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
    __invalid_parameter(0,0,0,0,0);
  }
  return -1;
}



/* ===== 9005c4  FUN_009005c4  size=10 ===== */

void FUN_009005c4(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 9005ce  __freebuf  size=49 ===== */

/* Library Function - Single Match
    __freebuf
   
   Library: Visual Studio 2008 Release */

void __cdecl __freebuf(FILE *_File)

{
  if (((_File->_flag & 0x83U) != 0) && ((_File->_flag & 8U) != 0)) {
    _free(_File->_base);
    _File->_flag = _File->_flag & 0xfffffbf7;
    _File->_ptr = (char *)0x0;
    _File->_base = (char *)0x0;
    _File->_cnt = 0;
  }
  return;
}



/* ===== 9005ff  __tolower_l  size=277 ===== */

/* Library Function - Single Match
    __tolower_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __tolower_l(int _C,_locale_t _Locale)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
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
LAB_00900660:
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
      piVar4 = FID_conflict____doserrno();
      *piVar4 = 0x2a;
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
    if (iVar3 == 0) goto LAB_00900660;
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



/* ===== 900714  _tolower  size=44 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _tolower
   
   Library: Visual Studio 2008 Release */

int __cdecl _tolower(int _C)

{
  if (_DAT_1006adfc == 0) {
    if (_C - 0x41U < 0x1a) {
      return _C + 0x20;
    }
  }
  else {
    _C = __tolower_l(_C,(_locale_t)0x0);
  }
  return _C;
}



/* ===== 900740  __malloc_crt  size=69 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __malloc_crt
   
   Library: Visual Studio 2008 Release */

void * __cdecl __malloc_crt(size_t _Size)

{
  void *pvVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    pvVar1 = _malloc(_Size);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_DAT_1006ae24 == 0) break;
    (*_DAT_1003b240)(uVar2);
    uVar2 = uVar2 + 1000;
    if (_DAT_1006ae24 < uVar2) {
      uVar2 = 0xffffffff;
    }
    if (uVar2 == 0xffffffff) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}



/* ===== 900785  __calloc_crt  size=76 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __calloc_crt
   
   Library: Visual Studio 2008 Release */

void * __cdecl __calloc_crt(size_t _Count,size_t _Size)

{
  void *pvVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    pvVar1 = (void *)__calloc_impl(_Count,_Size,0);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_DAT_1006ae24 == 0) break;
    (*_DAT_1003b240)(uVar2);
    uVar2 = uVar2 + 1000;
    if (_DAT_1006ae24 < uVar2) {
      uVar2 = 0xffffffff;
    }
    if (uVar2 == 0xffffffff) {
      return (void *)0x0;
    }
  }
  return (void *)0x0;
}



/* ===== 9007d1  __realloc_crt  size=78 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __realloc_crt
   
   Library: Visual Studio 2008 Release */

void * __cdecl __realloc_crt(void *_Ptr,size_t _NewSize)

{
  void *pvVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    pvVar1 = _realloc(_Ptr,_NewSize);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_NewSize == 0) {
      return (void *)0x0;
    }
    if (_DAT_1006ae24 == 0) {
      return (void *)0x0;
    }
    (*_DAT_1003b240)(uVar2);
    uVar2 = uVar2 + 1000;
    if (_DAT_1006ae24 < uVar2) {
      uVar2 = 0xffffffff;
    }
  } while (uVar2 != 0xffffffff);
  return (void *)0x0;
}



/* ===== 90081f  __recalloc_crt  size=82 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __recalloc_crt
   
   Library: Visual Studio 2008 Release */

void * __cdecl __recalloc_crt(void *_Ptr,size_t _Count,size_t _Size)

{
  void *pvVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    pvVar1 = __recalloc(_Ptr,_Count,_Size);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    if (_Size == 0) {
      return (void *)0x0;
    }
    if (_DAT_1006ae24 == 0) {
      return (void *)0x0;
    }
    (*_DAT_1003b240)(uVar2);
    uVar2 = uVar2 + 1000;
    if (_DAT_1006ae24 < uVar2) {
      uVar2 = 0xffffffff;
    }
  } while (uVar2 != 0xffffffff);
  return (void *)0x0;
}



/* ===== 900878  __aulldiv  size=104 ===== */

/* Library Function - Single Match
    __aulldiv
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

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



/* ===== 9008e8  _strlen  size=139 ===== */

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
    if (((uint)puVar2 & 3) == 0) goto LAB_00900918;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_0090094b:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_00900918:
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
  goto LAB_0090094b;
}



/* ===== 900973  FUN_00900973  size=129 ===== */

void FUN_00900973(undefined4 *param_1,undefined4 *param_2,uint param_3)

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



/* ===== 9009fa  __VEC_memcpy  size=227 ===== */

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
      FUN_00900973(param_1,param_2,param_3 - uVar3);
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



/* ===== 900add  FUN_00900add  size=45 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 FUN_00900add(void)

{
  return 1;
}



/* ===== 900b2d  __get_sse2_info  size=98 ===== */

/* WARNING: Removing unreachable block (ram,0x00900b6a) */
/* WARNING: Removing unreachable block (ram,0x00900b57) */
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
  if (((local_8 & 0x4000000) == 0) || (iVar2 = FUN_00900add(), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 900b9c  ___sbh_find_block  size=48 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 2008 Release */

uint ___sbh_find_block(int param_1)

{
  uint uVar1;
  
  uVar1 = _DAT_1006bedc;
  while( true ) {
    if (_DAT_1006bed8 * 0x14 + _DAT_1006bedc <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}



/* ===== 900bcc  ___sbh_free_block  size=790 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 2008 Release */

void ___sbh_free_block(uint *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  uint *puVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  byte bVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint local_8;
  
  uVar6 = param_1[4];
  puVar13 = (uint *)(param_2 + -4);
  uVar15 = param_2 - param_1[3] >> 0xf;
  piVar4 = (int *)(uVar15 * 0x204 + 0x144 + uVar6);
  local_8 = *puVar13 - 1;
  if ((local_8 & 1) == 0) {
    puVar11 = (uint *)(local_8 + (int)puVar13);
    uVar14 = *puVar11;
    uVar7 = *(uint *)(param_2 + -8);
    if ((uVar14 & 1) == 0) {
      uVar10 = ((int)uVar14 >> 4) - 1;
      if (0x3f < uVar10) {
        uVar10 = 0x3f;
      }
      if (puVar11[1] == puVar11[2]) {
        if (uVar10 < 0x20) {
          pcVar2 = (char *)(uVar10 + 4 + uVar6);
          uVar10 = ~(0x80000000U >> ((byte)uVar10 & 0x1f));
          puVar12 = (uint *)(uVar6 + 0x44 + uVar15 * 4);
          *puVar12 = *puVar12 & uVar10;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            *param_1 = *param_1 & uVar10;
          }
        }
        else {
          pcVar2 = (char *)(uVar10 + 4 + uVar6);
          uVar10 = ~(0x80000000U >> ((byte)uVar10 - 0x20 & 0x1f));
          puVar12 = (uint *)(uVar6 + 0xc4 + uVar15 * 4);
          *puVar12 = *puVar12 & uVar10;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            param_1[1] = param_1[1] & uVar10;
          }
        }
      }
      local_8 = local_8 + uVar14;
      *(uint *)(puVar11[2] + 4) = puVar11[1];
      *(uint *)(puVar11[1] + 8) = puVar11[2];
    }
    puVar11 = (uint *)(((int)local_8 >> 4) + -1);
    if ((uint *)0x3f < puVar11) {
      puVar11 = (uint *)0x3f;
    }
    puVar12 = param_1;
    if ((uVar7 & 1) == 0) {
      puVar13 = (uint *)((int)puVar13 - uVar7);
      puVar12 = (uint *)(((int)uVar7 >> 4) + -1);
      if ((uint *)0x3f < puVar12) {
        puVar12 = (uint *)0x3f;
      }
      local_8 = local_8 + uVar7;
      puVar11 = (uint *)(((int)local_8 >> 4) + -1);
      if ((uint *)0x3f < puVar11) {
        puVar11 = (uint *)0x3f;
      }
      if (puVar12 != puVar11) {
        if (puVar13[1] == puVar13[2]) {
          if (puVar12 < (uint *)0x20) {
            uVar14 = ~(0x80000000U >> ((byte)puVar12 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0x44 + uVar15 * 4);
            *puVar3 = *puVar3 & uVar14;
            pcVar2 = (char *)((int)puVar12 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              *param_1 = *param_1 & uVar14;
            }
          }
          else {
            uVar14 = ~(0x80000000U >> ((byte)puVar12 - 0x20 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0xc4 + uVar15 * 4);
            *puVar3 = *puVar3 & uVar14;
            pcVar2 = (char *)((int)puVar12 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              param_1[1] = param_1[1] & uVar14;
            }
          }
        }
        *(uint *)(puVar13[2] + 4) = puVar13[1];
        *(uint *)(puVar13[1] + 8) = puVar13[2];
      }
    }
    if (((uVar7 & 1) != 0) || (puVar12 != puVar11)) {
      piVar1 = piVar4 + (int)puVar11 * 2;
      uVar14 = piVar1[1];
      puVar13[2] = (uint)piVar1;
      puVar13[1] = uVar14;
      piVar1[1] = (int)puVar13;
      *(uint **)(puVar13[1] + 8) = puVar13;
      if (puVar13[1] == puVar13[2]) {
        cVar5 = *(char *)((int)puVar11 + uVar6 + 4);
        *(char *)((int)puVar11 + uVar6 + 4) = cVar5 + '\x01';
        bVar9 = (byte)puVar11;
        if (puVar11 < (uint *)0x20) {
          if (cVar5 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar9 & 0x1f);
          }
          puVar11 = (uint *)(uVar6 + 0x44 + uVar15 * 4);
          *puVar11 = *puVar11 | 0x80000000U >> (bVar9 & 0x1f);
        }
        else {
          if (cVar5 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar9 - 0x20 & 0x1f);
          }
          puVar11 = (uint *)(uVar6 + 0xc4 + uVar15 * 4);
          *puVar11 = *puVar11 | 0x80000000U >> (bVar9 - 0x20 & 0x1f);
        }
      }
    }
    *puVar13 = local_8;
    *(uint *)((local_8 - 4) + (int)puVar13) = local_8;
    *piVar4 = *piVar4 + -1;
    pcVar8 = _DAT_1003b124;
    if (*piVar4 == 0) {
      if (_DAT_1006ae28 != (uint *)0x0) {
        (*_DAT_1003b124)(_DAT_1006beec * 0x8000 + _DAT_1006ae28[3],0x8000,0x4000);
        _DAT_1006ae28[2] = _DAT_1006ae28[2] | 0x80000000U >> ((byte)_DAT_1006beec & 0x1f);
        *(undefined4 *)(_DAT_1006ae28[4] + 0xc4 + _DAT_1006beec * 4) = 0;
        *(char *)(_DAT_1006ae28[4] + 0x43) = *(char *)(_DAT_1006ae28[4] + 0x43) + -1;
        if (*(char *)(_DAT_1006ae28[4] + 0x43) == '\0') {
          _DAT_1006ae28[1] = _DAT_1006ae28[1] & 0xfffffffe;
        }
        if (_DAT_1006ae28[2] == 0xffffffff) {
          (*pcVar8)(_DAT_1006ae28[3],0,0x8000);
          (*_DAT_1003b0e8)(_DAT_1006ae2c,0,_DAT_1006ae28[4]);
          FUN_008f7188(_DAT_1006ae28,_DAT_1006ae28 + 5,
                       (_DAT_1006bed8 * 0x14 - (int)_DAT_1006ae28) + -0x14 + _DAT_1006bedc);
          _DAT_1006bed8 = _DAT_1006bed8 + -1;
          if (_DAT_1006ae28 < param_1) {
            param_1 = param_1 + -5;
          }
          _DAT_1006bee4 = _DAT_1006bedc;
        }
      }
      _DAT_1006ae28 = param_1;
      _DAT_1006beec = uVar15;
    }
  }
  return;
}



/* ===== 900ee2  ___sbh_alloc_new_region  size=176 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2008 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (_DAT_1006bed8 == _DAT_1006bee8) {
    iVar1 = (*_DAT_1003b0f4)(_DAT_1006ae2c,0,_DAT_1006bedc,(_DAT_1006bee8 + 0x10) * 0x14);
    if (iVar1 == 0) {
      return (undefined4 *)0x0;
    }
    _DAT_1006bee8 = _DAT_1006bee8 + 0x10;
    _DAT_1006bedc = iVar1;
  }
  puVar2 = (undefined4 *)(_DAT_1006bed8 * 0x14 + _DAT_1006bedc);
  iVar1 = (*_DAT_1003b0d4)(_DAT_1006ae2c,8,0x41c4);
  puVar2[4] = iVar1;
  if (iVar1 != 0) {
    iVar1 = (*_DAT_1003b220)(0,0x100000,0x2000,4);
    puVar2[3] = iVar1;
    if (iVar1 != 0) {
      puVar2[2] = 0xffffffff;
      *puVar2 = 0;
      puVar2[1] = 0;
      _DAT_1006bed8 = _DAT_1006bed8 + 1;
      *(undefined4 *)puVar2[4] = 0xffffffff;
      return puVar2;
    }
    (*_DAT_1003b0e8)(_DAT_1006ae2c,0,puVar2[4]);
  }
  return (undefined4 *)0x0;
}



/* ===== 900f92  ___sbh_alloc_new_group  size=264 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_alloc_new_group
   
   Library: Visual Studio 2008 Release */

int ___sbh_alloc_new_group(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar7 = 0;
  for (iVar3 = *(int *)(param_1 + 8); -1 < iVar3; iVar3 = iVar3 * 2) {
    iVar7 = iVar7 + 1;
  }
  iVar3 = iVar7 * 0x204 + 0x144 + iVar2;
  iVar6 = 0x3f;
  iVar4 = iVar3;
  do {
    *(int *)(iVar4 + 8) = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    iVar4 = iVar4 + 8;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar8 = iVar7 * 0x8000 + *(int *)(param_1 + 0xc);
  iVar6 = (*_DAT_1003b220)(uVar8,0x8000,0x1000,4);
  if (iVar6 == 0) {
    iVar7 = -1;
  }
  else {
    if (uVar8 <= uVar8 + 0x7000) {
      piVar5 = (int *)(uVar8 + 0x10);
      iVar6 = ((uVar8 + 0x7000) - uVar8 >> 0xc) + 1;
      do {
        piVar5[-2] = -1;
        piVar5[0x3fb] = -1;
        *piVar5 = (int)(piVar5 + 0x3ff);
        piVar5[-1] = 0xff0;
        piVar5[1] = (int)(piVar5 + -0x401);
        piVar5[0x3fa] = 0xff0;
        piVar5 = piVar5 + 0x400;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    *(uint *)(iVar3 + 0x1fc) = uVar8 + 0xc;
    *(int *)(uVar8 + 0x14) = iVar3 + 0x1f8;
    *(uint *)(iVar3 + 0x200) = uVar8 + 0x700c;
    *(int *)(uVar8 + 0x7010) = iVar3 + 0x1f8;
    *(undefined4 *)(iVar2 + 0x44 + iVar7 * 4) = 0;
    *(undefined4 *)(iVar2 + 0xc4 + iVar7 * 4) = 1;
    cVar1 = *(char *)(iVar2 + 0x43);
    *(char *)(iVar2 + 0x43) = cVar1 + '\x01';
    if (cVar1 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar7 & 0x1f));
  }
  return iVar7;
}



/* ===== 90109a  ___sbh_resize_block  size=737 ===== */

/* Library Function - Single Match
    ___sbh_resize_block
   
   Library: Visual Studio 2008 Release */

undefined4 ___sbh_resize_block(uint *param_1,int param_2,int param_3)

{
  char *pcVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_c;
  
  uVar8 = param_1[4];
  uVar10 = param_2 - param_1[3] >> 0xf;
  iVar5 = uVar10 * 0x204 + 0x144 + uVar8;
  uVar12 = param_3 + 0x17U & 0xfffffff0;
  param_3 = *(int *)(param_2 + -4) + -1;
  puVar9 = (uint *)(*(int *)(param_2 + -4) + -5 + param_2);
  uVar13 = *puVar9;
  if (param_3 < (int)uVar12) {
    if (((uVar13 & 1) != 0) || ((int)(uVar13 + param_3) < (int)uVar12)) {
      return 0;
    }
    local_c = ((int)uVar13 >> 4) - 1;
    if (0x3f < local_c) {
      local_c = 0x3f;
    }
    if (puVar9[1] == puVar9[2]) {
      if (local_c < 0x20) {
        pcVar1 = (char *)(local_c + 4 + uVar8);
        uVar11 = ~(0x80000000U >> ((byte)local_c & 0x1f));
        puVar2 = (uint *)(uVar8 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(local_c + 4 + uVar8);
        uVar11 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));
        puVar2 = (uint *)(uVar8 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(uint *)(puVar9[2] + 4) = puVar9[1];
    *(uint *)(puVar9[1] + 8) = puVar9[2];
    iVar6 = uVar13 + (param_3 - uVar12);
    if (0 < iVar6) {
      uVar13 = (iVar6 >> 4) - 1;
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
        cVar7 = *(char *)(uVar13 + 4 + uVar8);
        *(char *)(uVar13 + 4 + uVar8) = cVar7 + '\x01';
        if (uVar13 < 0x20) {
          if (cVar7 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> ((byte)uVar13 & 0x1f);
          }
          puVar9 = (uint *)(uVar8 + 0x44 + uVar10 * 4);
        }
        else {
          if (cVar7 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> ((byte)uVar13 - 0x20 & 0x1f);
          }
          puVar9 = (uint *)(uVar8 + 0xc4 + uVar10 * 4);
          uVar13 = uVar13 - 0x20;
        }
        *puVar9 = *puVar9 | 0x80000000U >> ((byte)uVar13 & 0x1f);
      }
      piVar4 = (int *)(param_2 + -4 + uVar12);
      *piVar4 = iVar6;
      *(int *)(iVar6 + -4 + (int)piVar4) = iVar6;
    }
    *(uint *)(param_2 + -4) = uVar12 + 1;
    *(uint *)(param_2 + -8 + uVar12) = uVar12 + 1;
  }
  else if ((int)uVar12 < param_3) {
    param_3 = param_3 - uVar12;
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
      if (puVar9[1] == puVar9[2]) {
        if (uVar12 < 0x20) {
          pcVar1 = (char *)(uVar12 + 4 + uVar8);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 & 0x1f));
          puVar2 = (uint *)(uVar8 + 0x44 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar12;
          }
        }
        else {
          pcVar1 = (char *)(uVar12 + 4 + uVar8);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f));
          puVar2 = (uint *)(uVar8 + 0xc4 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar12;
          }
        }
      }
      *(uint *)(puVar9[2] + 4) = puVar9[1];
      *(uint *)(puVar9[1] + 8) = puVar9[2];
      param_3 = param_3 + uVar13;
      uVar11 = (param_3 >> 4) - 1;
      if (0x3f < uVar11) {
        uVar11 = 0x3f;
      }
    }
    iVar5 = iVar5 + uVar11 * 8;
    iVar6 = *(int *)(iVar5 + 4);
    piVar4[2] = iVar5;
    piVar4[1] = iVar6;
    *(int **)(iVar5 + 4) = piVar4;
    *(int **)(piVar4[1] + 8) = piVar4;
    if (piVar4[1] == piVar4[2]) {
      cVar7 = *(char *)(uVar11 + 4 + uVar8);
      *(char *)(uVar11 + 4 + uVar8) = cVar7 + '\x01';
      if (uVar11 < 0x20) {
        if (cVar7 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> ((byte)uVar11 & 0x1f);
        }
        puVar9 = (uint *)(uVar8 + 0x44 + uVar10 * 4);
      }
      else {
        if (cVar7 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> ((byte)uVar11 - 0x20 & 0x1f);
        }
        puVar9 = (uint *)(uVar8 + 0xc4 + uVar10 * 4);
        uVar11 = uVar11 - 0x20;
      }
      *puVar9 = *puVar9 | 0x80000000U >> ((byte)uVar11 & 0x1f);
    }
    *piVar4 = param_3;
    *(int *)(param_3 + -4 + (int)piVar4) = param_3;
  }
  return 1;
}



/* ===== 90137b  ___sbh_alloc_block  size=741 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 2008 Release */

int * ___sbh_alloc_block(uint *param_1)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint local_c;
  int local_8;
  
  puVar10 = _DAT_1006bedc + _DAT_1006bed8 * 5;
  uVar8 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar9 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  bVar7 = (byte)iVar9;
  param_1 = _DAT_1006bee4;
  if (iVar9 < 0x20) {
    uVar16 = 0xffffffff >> (bVar7 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    uVar16 = 0;
    local_c = 0xffffffff >> (bVar7 - 0x20 & 0x1f);
  }
  for (; (param_1 < puVar10 && ((param_1[1] & local_c) == 0 && (*param_1 & uVar16) == 0));
      param_1 = param_1 + 5) {
  }
  puVar14 = _DAT_1006bedc;
  if (param_1 == puVar10) {
    for (; (puVar14 < _DAT_1006bee4 && ((puVar14[1] & local_c) == 0 && (*puVar14 & uVar16) == 0));
        puVar14 = puVar14 + 5) {
    }
    param_1 = puVar14;
    if (puVar14 == _DAT_1006bee4) {
      for (; (puVar14 < puVar10 && (puVar14[2] == 0)); puVar14 = puVar14 + 5) {
      }
      puVar15 = _DAT_1006bedc;
      param_1 = puVar14;
      if (puVar14 == puVar10) {
        for (; (puVar15 < _DAT_1006bee4 && (puVar15[2] == 0)); puVar15 = puVar15 + 5) {
        }
        param_1 = puVar15;
        if ((puVar15 == _DAT_1006bee4) &&
           (param_1 = (uint *)___sbh_alloc_new_region(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      uVar6 = ___sbh_alloc_new_group(param_1);
      *(undefined4 *)param_1[4] = uVar6;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar5 = (int *)param_1[4];
  local_8 = *piVar5;
  if ((local_8 == -1) ||
     ((piVar5[local_8 + 0x31] & local_c) == 0 && (piVar5[local_8 + 0x11] & uVar16) == 0)) {
    local_8 = 0;
    puVar10 = (uint *)(piVar5 + 0x11);
    uVar12 = piVar5[0x31];
    while ((uVar12 & local_c) == 0 && (*puVar10 & uVar16) == 0) {
      local_8 = local_8 + 1;
      puVar14 = puVar10 + 0x21;
      puVar10 = puVar10 + 1;
      uVar12 = *puVar14;
    }
  }
  piVar3 = piVar5 + local_8 * 0x81 + 0x51;
  iVar9 = 0;
  uVar16 = piVar5[local_8 + 0x11] & uVar16;
  if (uVar16 == 0) {
    uVar16 = piVar5[local_8 + 0x31] & local_c;
    iVar9 = 0x20;
  }
  for (; -1 < (int)uVar16; uVar16 = uVar16 * 2) {
    iVar9 = iVar9 + 1;
  }
  piVar13 = (int *)piVar3[iVar9 * 2 + 1];
  iVar11 = *piVar13 - uVar8;
  iVar17 = (iVar11 >> 4) + -1;
  if (0x3f < iVar17) {
    iVar17 = 0x3f;
  }
  _DAT_1006bee4 = param_1;
  if (iVar17 != iVar9) {
    if (piVar13[1] == piVar13[2]) {
      if (iVar9 < 0x20) {
        pcVar2 = (char *)((int)piVar5 + iVar9 + 4);
        uVar16 = ~(0x80000000U >> ((byte)iVar9 & 0x1f));
        piVar5[local_8 + 0x11] = uVar16 & piVar5[local_8 + 0x11];
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          *param_1 = *param_1 & uVar16;
        }
      }
      else {
        pcVar2 = (char *)((int)piVar5 + iVar9 + 4);
        uVar16 = ~(0x80000000U >> ((byte)iVar9 - 0x20 & 0x1f));
        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] & uVar16;
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          param_1[1] = param_1[1] & uVar16;
        }
      }
    }
    *(int *)(piVar13[2] + 4) = piVar13[1];
    *(int *)(piVar13[1] + 8) = piVar13[2];
    if (iVar11 == 0) goto LAB_0090161d;
    piVar1 = piVar3 + iVar17 * 2;
    iVar9 = piVar1[1];
    piVar13[2] = (int)piVar1;
    piVar13[1] = iVar9;
    piVar1[1] = (int)piVar13;
    *(int **)(piVar13[1] + 8) = piVar13;
    if (piVar13[1] == piVar13[2]) {
      cVar4 = *(char *)(iVar17 + 4 + (int)piVar5);
      *(char *)(iVar17 + 4 + (int)piVar5) = cVar4 + '\x01';
      bVar7 = (byte)iVar17;
      if (iVar17 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar7 & 0x1f);
        }
        piVar5[local_8 + 0x11] = piVar5[local_8 + 0x11] | 0x80000000U >> (bVar7 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar7 - 0x20 & 0x1f);
        }
        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] | 0x80000000U >> (bVar7 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar11 != 0) {
    *piVar13 = iVar11;
    *(int *)(iVar11 + -4 + (int)piVar13) = iVar11;
  }
LAB_0090161d:
  piVar13 = (int *)((int)piVar13 + iVar11);
  *piVar13 = uVar8 + 1;
  *(uint *)((int)piVar13 + (uVar8 - 4)) = uVar8 + 1;
  iVar9 = *piVar3;
  *piVar3 = iVar9 + 1;
  if (((iVar9 == 0) && (param_1 == _DAT_1006ae28)) && (local_8 == _DAT_1006beec)) {
    _DAT_1006ae28 = (uint *)0x0;
  }
  *piVar5 = local_8;
  return piVar13 + 1;
}



/* ===== 901660  __heap_init  size=48 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 2008 Release */

int __cdecl __heap_init(void)

{
  int in_stack_00000004;
  
  _DAT_1006ae2c = (*_DAT_1003b128)(in_stack_00000004 == 0,0x1000,0);
  if (_DAT_1006ae2c == 0) {
    return 0;
  }
  _DAT_1006bed4 = 1;
  return 1;
}



/* ===== 901690  __heap_term  size=116 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 2008 Release */

void __cdecl __heap_term(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  pcVar1 = _DAT_1003b0e8;
  if (_DAT_1006bed4 == 3) {
    iVar2 = 0;
    if (0 < _DAT_1006bed8) {
      puVar3 = (undefined4 *)(_DAT_1006bedc + 0x10);
      do {
        (*_DAT_1003b124)(puVar3[-1],0,0x8000);
        (*pcVar1)(_DAT_1006ae2c,0,*puVar3);
        puVar3 = puVar3 + 5;
        iVar2 = iVar2 + 1;
      } while (iVar2 < _DAT_1006bed8);
    }
    (*pcVar1)(_DAT_1006ae2c,0,_DAT_1006bedc);
  }
  (*_DAT_1003b12c)(_DAT_1006ae2c);
  _DAT_1006ae2c = 0;
  return;
}



/* ===== 901704  __isctype_l  size=184 ===== */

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



/* ===== 9017bc  FUN_009017bc  size=8 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009017bc(void)

{
  _DAT_1006bed0 = 0;
  return;
}



/* ===== 9017c4  __setenvp  size=219 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 2008 Release */

int __cdecl __setenvp(void)

{
  undefined4 *puVar1;
  size_t sVar2;
  char *_Dst;
  errno_t eVar3;
  char *pcVar4;
  int iVar5;
  
  if (_DAT_1006d034 == 0) {
    ___initmbctable();
  }
  iVar5 = 0;
  pcVar4 = _DAT_1006a5e8;
  if (_DAT_1006a5e8 != (char *)0x0) {
    for (; *pcVar4 != '\0'; pcVar4 = pcVar4 + sVar2 + 1) {
      if (*pcVar4 != '=') {
        iVar5 = iVar5 + 1;
      }
      sVar2 = _strlen(pcVar4);
    }
    puVar1 = __calloc_crt(iVar5 + 1,4);
    pcVar4 = _DAT_1006a5e8;
    _DAT_1006a5bc = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      do {
        if (*pcVar4 == '\0') {
          _free(_DAT_1006a5e8);
          _DAT_1006a5e8 = (char *)0x0;
          *puVar1 = 0;
          _DAT_1006d028 = 1;
          return 0;
        }
        sVar2 = _strlen(pcVar4);
        sVar2 = sVar2 + 1;
        if (*pcVar4 != '=') {
          _Dst = __calloc_crt(sVar2,1);
          *puVar1 = _Dst;
          if (_Dst == (char *)0x0) {
            _free(_DAT_1006a5bc);
            _DAT_1006a5bc = (undefined4 *)0x0;
            return -1;
          }
          eVar3 = _strcpy_s(_Dst,sVar2,pcVar4);
          if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          puVar1 = puVar1 + 1;
        }
        pcVar4 = pcVar4 + sVar2;
      } while( true );
    }
  }
  return -1;
}



/* ===== 9018a2  parse_cmdline  size=410 ===== */

/* Library Function - Single Match
    _parse_cmdline
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl parse_cmdline(undefined4 *param_1,byte *param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *in_EDX;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  byte *pbVar8;
  int *unaff_EDI;
  
  *unaff_EDI = 0;
  *param_3 = 1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = param_2;
    param_1 = param_1 + 1;
  }
  bVar2 = false;
  pbVar5 = param_2;
  do {
    if (*in_EDX == 0x22) {
      bVar2 = !bVar2;
      bVar6 = 0x22;
      pbVar7 = in_EDX + 1;
    }
    else {
      *unaff_EDI = *unaff_EDI + 1;
      if (pbVar5 != (byte *)0x0) {
        *pbVar5 = *in_EDX;
        param_2 = pbVar5 + 1;
      }
      bVar6 = *in_EDX;
      pbVar7 = in_EDX + 1;
      iVar3 = __ismbblead((uint)bVar6);
      if (iVar3 != 0) {
        *unaff_EDI = *unaff_EDI + 1;
        if (param_2 != (byte *)0x0) {
          *param_2 = *pbVar7;
          param_2 = param_2 + 1;
        }
        pbVar7 = in_EDX + 2;
      }
      pbVar5 = param_2;
      if (bVar6 == 0) {
        pbVar7 = pbVar7 + -1;
        goto LAB_00901936;
      }
    }
    in_EDX = pbVar7;
  } while ((bVar2) || ((bVar6 != 0x20 && (bVar6 != 9))));
  if (pbVar5 != (byte *)0x0) {
    pbVar5[-1] = 0;
  }
LAB_00901936:
  bVar2 = false;
  while (*pbVar7 != 0) {
    for (; (*pbVar7 == 0x20 || (*pbVar7 == 9)); pbVar7 = pbVar7 + 1) {
    }
    if (*pbVar7 == 0) break;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = pbVar5;
      param_1 = param_1 + 1;
    }
    *param_3 = *param_3 + 1;
    while( true ) {
      bVar1 = true;
      uVar4 = 0;
      for (; *pbVar7 == 0x5c; pbVar7 = pbVar7 + 1) {
        uVar4 = uVar4 + 1;
      }
      if (*pbVar7 == 0x22) {
        pbVar8 = pbVar7;
        if (((uVar4 & 1) == 0) && ((!bVar2 || (pbVar8 = pbVar7 + 1, *pbVar8 != 0x22)))) {
          bVar1 = false;
          bVar2 = !bVar2;
          pbVar8 = pbVar7;
        }
        uVar4 = uVar4 >> 1;
        pbVar7 = pbVar8;
      }
      while (uVar4 != 0) {
        uVar4 = uVar4 - 1;
        if (pbVar5 != (byte *)0x0) {
          *pbVar5 = 0x5c;
          pbVar5 = pbVar5 + 1;
        }
        *unaff_EDI = *unaff_EDI + 1;
        param_2 = pbVar5;
      }
      bVar6 = *pbVar7;
      if ((bVar6 == 0) || ((!bVar2 && ((bVar6 == 0x20 || (bVar6 == 9)))))) break;
      if (bVar1) {
        if (pbVar5 == (byte *)0x0) {
          iVar3 = __ismbblead((int)(char)bVar6);
          if (iVar3 != 0) {
            pbVar7 = pbVar7 + 1;
            *unaff_EDI = *unaff_EDI + 1;
          }
        }
        else {
          iVar3 = __ismbblead((int)(char)bVar6);
          if (iVar3 != 0) {
            *param_2 = *pbVar7;
            pbVar7 = pbVar7 + 1;
            *unaff_EDI = *unaff_EDI + 1;
            param_2 = param_2 + 1;
          }
          *param_2 = *pbVar7;
          param_2 = param_2 + 1;
        }
        *unaff_EDI = *unaff_EDI + 1;
        pbVar5 = param_2;
      }
      pbVar7 = pbVar7 + 1;
    }
    if (pbVar5 != (byte *)0x0) {
      *pbVar5 = 0;
      pbVar5 = pbVar5 + 1;
      param_2 = pbVar5;
    }
    *unaff_EDI = *unaff_EDI + 1;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  *param_3 = *param_3 + 1;
  return;
}



/* ===== 901a3c  __setargv  size=187 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2008 Release */

int __cdecl __setargv(void)

{
  uint _Size;
  void *pvVar1;
  int iVar2;
  uint local_10;
  uint local_c;
  char *local_8;
  
  if (_DAT_1006d034 == 0) {
    ___initmbctable();
  }
  DAT_1006af3c = 0;
  (*_DAT_1003b100)(0,0x1006ae38,0x104);
  _DAT_1006a5cc = 0x1006ae38;
  if ((_DAT_1006d024 == (char *)0x0) || (local_8 = _DAT_1006d024, *_DAT_1006d024 == '\0')) {
    local_8 = (char *)0x1006ae38;
  }
  parse_cmdline(0,0,&local_c);
  if ((local_c < 0x3fffffff) && (local_10 != 0xffffffff)) {
    iVar2 = local_c * 4;
    _Size = iVar2 + local_10;
    if ((local_10 <= _Size) && (pvVar1 = __malloc_crt(_Size), pvVar1 != (void *)0x0)) {
      parse_cmdline(pvVar1,(void *)(iVar2 + (int)pvVar1),&local_c);
      _DAT_1006a5b0 = local_c - 1;
      _DAT_1006a5b4 = pvVar1;
      return 0;
    }
  }
  return -1;
}



/* ===== 901af7  ___crtGetEnvironmentStringsA  size=311 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 2008 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  short sVar2;
  code *pcVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  size_t _Size;
  void *pvVar7;
  char *pcVar8;
  char *pcVar9;
  short *psVar11;
  void *local_8;
  char *pcVar10;
  
  pcVar3 = _DAT_1003b13c;
  psVar11 = (short *)0x0;
  if (_DAT_1006af40 == 0) {
    psVar11 = (short *)(*_DAT_1003b13c)();
    if (psVar11 != (short *)0x0) {
      _DAT_1006af40 = 1;
      goto LAB_00901b4c;
    }
    iVar6 = (*_DAT_1003b22c)();
    if (iVar6 == 0x78) {
      _DAT_1006af40 = 2;
    }
  }
  if (_DAT_1006af40 != 1) {
    if ((_DAT_1006af40 != 2) && (_DAT_1006af40 != 0)) {
      return (LPVOID)0x0;
    }
    pcVar8 = (char *)(*_DAT_1003b134)();
    if (pcVar8 == (char *)0x0) {
      return (LPVOID)0x0;
    }
    cVar1 = *pcVar8;
    pcVar9 = pcVar8;
    while (cVar1 != '\0') {
      do {
        pcVar10 = pcVar9;
        pcVar9 = pcVar10 + 1;
      } while (*pcVar9 != '\0');
      pcVar9 = pcVar10 + 2;
      cVar1 = *pcVar9;
    }
    pvVar7 = __malloc_crt((size_t)(pcVar9 + (1 - (int)pcVar8)));
    if (pvVar7 == (void *)0x0) {
      (*_DAT_1003b130)(pcVar8);
      return (LPVOID)0x0;
    }
    FUN_008fa848(pvVar7,pcVar8,pcVar9 + (1 - (int)pcVar8));
    (*_DAT_1003b130)(pcVar8);
    return pvVar7;
  }
LAB_00901b4c:
  if ((psVar11 == (short *)0x0) && (psVar11 = (short *)(*pcVar3)(), psVar11 == (short *)0x0)) {
    return (LPVOID)0x0;
  }
  pcVar3 = _DAT_1003b25c;
  sVar2 = *psVar11;
  psVar5 = psVar11;
  while (sVar2 != 0) {
    do {
      psVar4 = psVar5;
      psVar5 = psVar4 + 1;
    } while (*psVar5 != 0);
    psVar5 = psVar4 + 2;
    sVar2 = *psVar5;
  }
  iVar6 = ((int)psVar5 - (int)psVar11 >> 1) + 1;
  _Size = (*_DAT_1003b25c)(0,0,psVar11,iVar6,0,0,0,0);
  local_8 = (void *)0x0;
  if (((_Size != 0) && (pvVar7 = __malloc_crt(_Size), pvVar7 != (void *)0x0)) &&
     (iVar6 = (*pcVar3)(0,0,psVar11,iVar6,pvVar7,_Size,0,0), local_8 = pvVar7, iVar6 == 0)) {
    _free(pvVar7);
    local_8 = (void *)0x0;
  }
  (*_DAT_1003b138)(psVar11);
  return local_8;
}



/* ===== 901c2e  ___security_init_cookie  size=150 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___security_init_cookie
   
   Library: Visual Studio 2008 Release */

void __cdecl ___security_init_cookie(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_c = 0;
  local_8 = 0;
  if ((_DAT_1004bd50 == 0xbb40e64e) || ((_DAT_1004bd50 & 0xffff0000) == 0)) {
    (*_DAT_1003b0c8)(&local_c);
    uVar4 = local_8 ^ local_c;
    uVar1 = (*_DAT_1003b234)();
    uVar2 = (*_DAT_1003b238)();
    uVar3 = (*_DAT_1003b244)();
    (*_DAT_1003b140)(&local_14);
    _DAT_1004bd50 = uVar4 ^ uVar1 ^ uVar2 ^ uVar3 ^ local_10 ^ local_14;
    if (_DAT_1004bd50 == 0xbb40e64e) {
      _DAT_1004bd50 = 0xbb40e64f;
    }
    else if ((_DAT_1004bd50 & 0xffff0000) == 0) {
      _DAT_1004bd50 = _DAT_1004bd50 | _DAT_1004bd50 << 0x10;
    }
  }
  _DAT_1004bd54 = ~_DAT_1004bd50;
  return;
}



/* ===== 901cc4  fastzero_I  size=79 ===== */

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



/* ===== 901d1b  __VEC_memzero  size=143 ===== */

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



/* ===== 901daa  bad_exception  size=30 ===== */

/* Library Function - Single Match
    public: __thiscall std::bad_exception::bad_exception(char const *)
   
   Library: Visual Studio 2008 Release */

bad_exception * __thiscall std::bad_exception::bad_exception(bad_exception *this,char *param_1)

{
  exception::exception((exception *)this,&param_1);
  *(undefined4 *)this = 0x1003e79c;
  return this;
}



/* ===== 901dd3  FUN_00901dd3  size=39 ===== */

undefined4 * __thiscall FUN_00901dd3(undefined4 *param_1,byte param_2)

{
  *param_1 = 0x1003e79c;
  FUN_008f713b();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 901dfa  ___TypeMatch  size=95 ===== */

/* Library Function - Single Match
    ___TypeMatch
   
   Library: Visual Studio 2008 Release */

undefined4 ___TypeMatch(byte *param_1,byte *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 == 0) || (*(char *)(iVar1 + 8) == '\0')) {
LAB_00901e52:
    uVar2 = 1;
  }
  else {
    if (iVar1 == *(int *)(param_2 + 4)) {
LAB_00901e31:
      if (((((*param_2 & 2) == 0) || ((*param_1 & 8) != 0)) &&
          (((*param_3 & 1) == 0 || ((*param_1 & 1) != 0)))) &&
         (((*param_3 & 2) == 0 || ((*param_1 & 2) != 0)))) goto LAB_00901e52;
    }
    else {
      iVar1 = _strcmp((char *)(iVar1 + 8),(char *)(*(int *)(param_2 + 4) + 8));
      if (iVar1 == 0) goto LAB_00901e31;
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 901e59  ___FrameUnwindFilter  size=73 ===== */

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



/* ===== 901ea2  ___FrameUnwindToState  size=166 ===== */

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
  FUN_00901f68();
  if (iVar4 != param_4) {
    _inconsistency();
  }
  *(int *)(param_1 + 8) = iVar4;
  return;
}



/* ===== 901f68  FUN_00901f68  size=27 ===== */

void FUN_00901f68(void)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (0 < p_Var1->_ProcessingThrow) {
    p_Var1 = __getptd();
    p_Var1->_ProcessingThrow = p_Var1->_ProcessingThrow + -1;
  }
  return;
}



/* ===== 901fc8  ___DestructExceptionObject  size=67 ===== */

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



/* ===== 90201d  ___AdjustPointer  size=41 ===== */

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



/* ===== 902046  IsInExceptionSpec  size=123 ===== */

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



/* ===== 9020c1  FUN_009020c1  size=72 ===== */

/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */

void FUN_009020c1(void *param_1)

{
  _ptiddata p_Var1;
  
  p_Var1 = __getptd();
  if (p_Var1->_curexcspec != (void *)0x0) {
    _inconsistency();
  }
  FUN_008fe05e();
  terminate();
  p_Var1 = __getptd();
  p_Var1->_curexcspec = param_1;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}



/* ===== 90210a  CallCatchBlock  size=172 ===== */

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
  undefined4 local_8;
  
  local_8 = 0x10046e28;
  uStack_c = 0x902116;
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
  local_8 = 1;
  local_20 = _CallCatchBlock2(param_2,param_4,in_ECX,(int)param_5,param_6);
  local_8 = 0xfffffffe;
  FUN_00902230();
  return local_20;
}



/* ===== 902230  FUN_00902230  size=118 ===== */

void FUN_00902230(void)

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



/* ===== 9022a6  ___BuildCatchObjectHelper  size=371 ===== */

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
          FUN_008f7188(param_2,uVar3);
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
        FUN_008f7188(param_2,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_4 + 0x14));
        if (*(int *)(param_4 + 0x14) != 4) {
          return '\0';
        }
        iVar2 = *param_2;
        if (iVar2 == 0) {
          return '\0';
        }
        goto LAB_0090232b;
      }
    }
  }
  else {
    iVar2 = _ValidateRead(*(void **)(param_1 + 0x18),1);
    if ((iVar2 != 0) && (iVar2 = _ValidateRead(param_2,1), iVar2 != 0)) {
      iVar2 = *(int *)(param_1 + 0x18);
      *param_2 = iVar2;
LAB_0090232b:
      iVar2 = ___AdjustPointer(iVar2,param_4 + 8);
      *param_2 = iVar2;
      return '\0';
    }
  }
  _inconsistency();
  return '\0';
}



/* ===== 902425  ___BuildCatchObject  size=133 ===== */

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



/* ===== 9024b7  CatchIt  size=110 ===== */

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



/* ===== 902525  FindHandlerForForeignException  size=244 ===== */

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



/* ===== 902619  FindHandler  size=839 ===== */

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
                                (*(type_info **)(iVar6 + 4 + piVar7[1]),(type_info *)0x1004cae8);
              if (bVar2) goto LAB_0090275a;
              iVar4 = iVar4 + 1;
              iVar6 = iVar6 + 0x10;
            } while (iVar4 < *piVar7);
          }
          goto LAB_00902755;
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
                  goto LAB_00902872;
                }
              }
              local_10 = local_10 + 0x10;
            }
          }
LAB_00902872:
          p_Var5 = p_Var5 + 0x14;
        }
      }
      if (param_6 != '\0') {
        ___DestructExceptionObject(param_1,1);
      }
      if ((((local_5 != '\0') || ((*(uint *)param_5 & 0x1fffffff) < 0x19930521)) ||
          (*(int *)(param_5 + 0x1c) == 0)) ||
         (uVar1 = IsInExceptionSpec(param_1,unaff_EDI), uVar1 != '\0')) goto LAB_00902948;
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
      FUN_009020c1(*(undefined4 *)(param_5 + 0x1c));
      p_Var8 = param_5;
    }
  }
  if (*(int *)(param_5 + 0xc) != 0) {
    if (param_6 != '\0') {
LAB_00902755:
      terminate();
LAB_0090275a:
      ___DestructExceptionObject(param_1,1);
      std::bad_exception::bad_exception((bad_exception *)&stack0xffffffd0,(char *)0x1003e7a4);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(&stack0xffffffd0,0x10046e8c);
    }
    FindHandlerForForeignException
              ((EHExceptionRecord *)p_Var8,param_2,param_3,param_4,param_5,local_c,param_7,param_8);
  }
LAB_00902948:
  p_Var3 = __getptd();
  if (p_Var3->_curexcspec != (void *)0x0) {
    _inconsistency();
  }
  return;
}



/* ===== 902960  FUN_00902960  size=29 ===== */

exception * __thiscall FUN_00902960(exception *param_1,exception *param_2)

{
  std::exception::exception(param_1,param_2);
  *(undefined4 *)param_1 = 0x1003e79c;
  return param_1;
}



/* ===== 90297d  ___InternalCxxFrameHandler  size=230 ===== */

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



/* ===== 902a68  __CallSettingFrame@12  size=76 ===== */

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



/* ===== 902ab4  _abort  size=279 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 2008 Release */

void __cdecl _abort(void)

{
  code *pcVar1;
  _PHNDLR p_Var2;
  undefined4 local_32c [20];
  undefined4 *local_2dc;
  undefined4 *local_2d8;
  undefined4 local_2d4 [39];
  
  if ((DAT_1004cb10 & 1) != 0) {
    __NMSG_WRITE(10);
  }
  p_Var2 = ___get_sigabrt();
  if (p_Var2 != (_PHNDLR)0x0) {
    _raise(0x16);
  }
  if ((DAT_1004cb10 & 2) != 0) {
    local_2d4[0] = 0x10001;
    _memset(local_32c,0,0x50);
    local_2dc = local_32c;
    local_2d8 = local_2d4;
    local_32c[0] = 0x40000015;
    (*_DAT_1003b0dc)(0);
    (*_DAT_1003b0d8)(&local_2dc);
  }
  __exit(3);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



/* ===== 902bcb  FUN_00902bcb  size=33 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00902bcb(uint param_1,uint param_2)

{
  _DAT_1004cb10 = ~param_2 & _DAT_1004cb10 | param_1 & param_2;
  return;
}



/* ===== 902bec  ___check_float_string  size=90 ===== */

/* Library Function - Single Match
    ___check_float_string
   
   Library: Visual Studio 2008 Release */

undefined4 ___check_float_string(size_t param_1,void *param_2,undefined4 *param_3)

{
  size_t _Count;
  void *pvVar1;
  size_t *unaff_ESI;
  undefined4 *unaff_EDI;
  
  _Count = *unaff_ESI;
  if (param_1 == _Count) {
    if ((void *)*unaff_EDI == param_2) {
      pvVar1 = __calloc_crt(_Count,4);
      *unaff_EDI = pvVar1;
      if (pvVar1 == (void *)0x0) {
        return 0;
      }
      *param_3 = 1;
      FUN_008fa848(*unaff_EDI,param_2,*unaff_ESI * 2);
    }
    else {
      pvVar1 = __recalloc_crt((void *)*unaff_EDI,_Count,4);
      if (pvVar1 == (void *)0x0) {
        return 0;
      }
      *unaff_EDI = pvVar1;
    }
    *unaff_ESI = *unaff_ESI << 1;
  }
  return 1;
}



/* ===== 902c46  __hextodec  size=54 ===== */

/* Library Function - Single Match
    __hextodec
   
   Library: Visual Studio 2008 Release */

uint __hextodec(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0xff00) == 0) {
    iVar1 = _isdigit(param_1 & 0xff);
    if (iVar1 != 0) {
      return param_1 & 0xffff;
    }
  }
  return (param_1 & 0xffdf) - 7;
}



/* ===== 902c7c  __un_inc  size=24 ===== */

/* Library Function - Single Match
    __un_inc
   
   Library: Visual Studio 2008 Release */

void __un_inc(wint_t param_1,FILE *param_2)

{
  if (param_1 != 0xffff) {
    __ungetwc_nolock(param_1,param_2);
    return;
  }
  return;
}



/* ===== 902c94  __whiteout  size=50 ===== */

/* Library Function - Single Match
    __whiteout
   
   Library: Visual Studio 2008 Release */

wint_t __whiteout(FILE *param_1)

{
  wint_t _C;
  int iVar1;
  int *unaff_ESI;
  
  do {
    *unaff_ESI = *unaff_ESI + 1;
    _C = __fgetwc_nolock(param_1);
    if (_C == 0xffff) {
      return 0xffff;
    }
    iVar1 = _iswctype(_C,8);
  } while (iVar1 != 0);
  return _C;
}



/* ===== 902cc6  __winput_s_l  size=4638 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __winput_s_l
   
   Library: Visual Studio 2008 Release */

int __cdecl __winput_s_l(FILE *_File,wchar_t *param_2,_locale_t _Locale,va_list _ArgList)

{
  size_t _Size;
  wchar_t wVar1;
  void *pvVar2;
  undefined2 uVar3;
  ushort uVar4;
  wchar_t wVar5;
  wint_t wVar6;
  int *piVar7;
  wchar_t *pwVar8;
  va_list pcVar9;
  int iVar10;
  char *_Dst;
  errno_t eVar11;
  code *pcVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  wchar_t wVar16;
  uint uVar17;
  int iVar18;
  wchar_t *pwVar19;
  wchar_t *pwVar20;
  bool bVar21;
  longlong lVar22;
  localeinfo_struct local_34c;
  int local_344;
  char local_340;
  int local_33c;
  int local_338;
  uint local_334;
  va_list local_330;
  va_list local_32c;
  uint local_328;
  void *local_324;
  uint local_320;
  int local_31c;
  int local_318;
  int local_314;
  rsize_t local_310;
  int local_30c;
  int local_308;
  wchar_t *local_304;
  wchar_t *local_300;
  byte local_2f9;
  uint local_2f8;
  undefined8 local_2f4;
  int local_2ec;
  wchar_t *local_2e8;
  char local_2e3;
  char local_2e2;
  char local_2e1;
  FILE *local_2e0;
  char local_2da;
  char local_2d9;
  int local_2d8;
  uint local_2d4;
  char local_2cd;
  int local_2cc;
  char local_2c5;
  wchar_t local_2c4 [350];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_32c = _ArgList;
  local_2e8 = local_2c4;
  local_2e0 = _File;
  local_300 = param_2;
  local_31c = 0x15e;
  local_318 = 0;
  local_324 = (void *)0x0;
  local_33c = 0;
  local_2d4 = 0;
  local_338 = 0;
  if ((param_2 == (wchar_t *)0x0) || (_File == (FILE *)0x0)) {
    piVar7 = FID_conflict____doserrno();
    *piVar7 = 0x16;
    __invalid_parameter(0,0,0,0,0);
  }
  else {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)&local_34c,_Locale);
    wVar5 = *param_2;
    local_2e2 = '\0';
    local_2cc = 0;
    local_314 = 0;
    if (wVar5 != L'\0') {
      do {
        iVar15 = _iswctype(wVar5,8);
        if (iVar15 == 0) {
          if ((*local_300 == L'%') && (local_300[1] != L'%')) {
            local_30c = 0;
            local_320 = 0;
            local_2ec = 0;
            local_308 = 0;
            local_2d8 = 0;
            local_310 = 0;
            local_2f9 = 0;
            local_2e3 = '\0';
            local_2d9 = '\0';
            local_2c5 = '\0';
            local_2e1 = '\0';
            local_2cd = '\0';
            local_2da = '\x01';
            local_2f8 = 0;
            pwVar19 = local_300;
            do {
              pwVar20 = pwVar19 + 1;
              uVar17 = (uint)(ushort)*pwVar20;
              pwVar8 = pwVar20;
              if ((*pwVar20 & 0xff00U) == 0) {
                iVar15 = _isdigit(uVar17 & 0xff);
                if (iVar15 == 0) goto LAB_00902e96;
                local_308 = local_308 + 1;
                local_2d8 = local_2d8 * 10 + -0x30 + uVar17;
              }
              else {
LAB_00902e96:
                if (uVar17 < 0x4f) {
                  if (uVar17 != 0x4e) {
                    if (uVar17 == 0x2a) {
                      local_2d9 = local_2d9 + '\x01';
                    }
                    else if (uVar17 != 0x46) {
                      if (uVar17 == 0x49) {
                        wVar5 = pwVar19[2];
                        if ((wVar5 == L'6') && (pwVar8 = pwVar19 + 3, *pwVar8 == L'4'))
                        goto LAB_00902edb;
                        if ((((((wVar5 != L'3') || (pwVar8 = pwVar19 + 3, *pwVar8 != L'2')) &&
                              (pwVar8 = pwVar20, wVar5 != L'd')) &&
                             ((wVar5 != L'i' && (wVar5 != L'o')))) && (wVar5 != L'x')) &&
                           (wVar5 != L'X')) goto LAB_00902f3b;
                      }
                      else if (uVar17 == 0x4c) {
                        local_2da = local_2da + '\x01';
                      }
                      else {
LAB_00902f3b:
                        local_2c5 = local_2c5 + '\x01';
                        pwVar8 = pwVar20;
                      }
                    }
                  }
                }
                else if (uVar17 == 0x68) {
                  local_2da = local_2da + -1;
                  local_2cd = local_2cd + -1;
                }
                else {
                  if (uVar17 == 0x6c) {
                    pwVar8 = pwVar19 + 2;
                    if (*pwVar8 == L'l') {
LAB_00902edb:
                      local_2f8 = local_2f8 + 1;
                      local_2f4 = 0;
                      goto LAB_00902f66;
                    }
                    local_2da = local_2da + '\x01';
                  }
                  else if (uVar17 != 0x77) goto LAB_00902f3b;
                  local_2cd = local_2cd + '\x01';
                  pwVar8 = pwVar20;
                }
              }
LAB_00902f66:
              pwVar19 = pwVar8;
            } while (local_2c5 == '\0');
            if (local_2d9 == '\0') {
              local_304 = *(wchar_t **)local_32c;
              local_330 = local_32c;
              local_32c = local_32c + 4;
            }
            else {
              local_304 = (wchar_t *)0x0;
            }
            local_2c5 = '\0';
            if ((local_2cd == '\0') && ((*pwVar8 == L'S' || (local_2cd = '\x01', *pwVar8 == L'C'))))
            {
              local_2cd = -1;
            }
            local_328 = (ushort)*pwVar8 | 0x20;
            local_300 = pwVar8;
            if (local_328 != 0x6e) {
              if ((local_328 == 99) || (local_328 == 0x7b)) {
                local_2cc = local_2cc + 1;
                uVar4 = __fgetwc_nolock(local_2e0);
              }
              else {
                uVar4 = __whiteout(local_2e0);
              }
              local_2d4 = (uint)uVar4;
              if (uVar4 == 0xffff) break;
            }
            uVar17 = local_328;
            if ((local_308 != 0) && (local_2d8 == 0)) {
LAB_00903e27:
              __un_inc(local_2d4,local_2e0);
              break;
            }
            if ((local_2d9 == '\0') &&
               (((local_328 == 99 || (local_328 == 0x73)) || (local_328 == 0x7b)))) {
              local_304 = *(wchar_t **)local_330;
              pcVar9 = local_330 + 4;
              local_32c = local_330 + 8;
              local_310 = *(rsize_t *)(local_330 + 4);
              local_330 = pcVar9;
              if (local_310 == 0) {
                if (local_2cd < '\x01') {
                  *(undefined1 *)local_304 = 0;
                }
                else {
                  *local_304 = L'\0';
                }
                piVar7 = FID_conflict____doserrno();
                *piVar7 = 0xc;
                break;
              }
            }
            if ((int)local_328 < 0x70) {
              if (local_328 == 0x6f) {
LAB_00903a30:
                if ((wchar_t)local_2d4 == L'-') {
                  local_2e3 = '\x01';
                }
                else if ((wchar_t)local_2d4 != L'+') goto LAB_00903a7f;
                local_2d8 = local_2d8 + -1;
                if ((local_2d8 == 0) && (local_308 != 0)) {
                  local_2c5 = '\x01';
                }
                else {
                  local_2cc = local_2cc + 1;
                  wVar6 = __fgetwc_nolock(local_2e0);
                  local_2d4 = (uint)wVar6;
                }
                goto LAB_00903a7f;
              }
              if (local_328 == 99) {
                if (local_308 == 0) {
                  local_2d8 = local_2d8 + 1;
                  local_308 = 1;
                }
LAB_009035ca:
                pwVar19 = local_300;
                if ('\0' < local_2cd) {
                  local_2e1 = '\x01';
                }
LAB_009035da:
                local_300 = pwVar19;
                pwVar19 = local_304;
                uVar17 = local_328;
                local_2cc = local_2cc + -1;
                __un_inc(local_2d4,local_2e0);
                pwVar8 = pwVar19;
                if (uVar17 == 99) goto LAB_00903600;
                do {
                  local_310 = local_310 - 1;
LAB_00903600:
                  if ((local_308 != 0) &&
                     (iVar15 = local_2d8 + -1, bVar21 = local_2d8 == 0, local_2d8 = iVar15, bVar21))
                  {
LAB_009039da:
                    if (pwVar8 == pwVar19) goto LAB_00903e3a;
                    if ((local_2d9 == '\0') && (local_314 = local_314 + 1, local_328 != 99)) {
                      if (local_2e1 == '\0') {
                        *(undefined1 *)local_304 = 0;
                      }
                      else {
                        *local_304 = L'\0';
                      }
                    }
                    goto LAB_00903d44;
                  }
                  local_2cc = local_2cc + 1;
                  wVar5 = __fgetwc_nolock(local_2e0);
                  local_2d4 = (uint)(ushort)wVar5;
                  if (wVar5 == L'\xffff') {
LAB_009039c6:
                    local_2cc = local_2cc + -1;
                    __un_inc(local_2d4,local_2e0);
                    goto LAB_009039da;
                  }
                  if (uVar17 != 99) {
                    if (uVar17 == 0x73) {
                      if ((8 < (ushort)wVar5) && ((ushort)wVar5 < 0xe)) goto LAB_009039c6;
                      if (wVar5 != L' ') goto LAB_009036a0;
                    }
                    if ((uVar17 != 0x7b) ||
                       (uVar17 = local_328,
                       ((int)(char)(*(byte *)((uint)((ushort)wVar5 >> 3) + (int)local_324) ^
                                   local_2f9) & 1 << ((byte)wVar5 & 7)) == 0)) goto LAB_009039c6;
                  }
LAB_009036a0:
                  if (local_2d9 != '\0') {
                    pwVar8 = pwVar8 + 1;
                    goto LAB_00903600;
                  }
                  if (local_310 == 0) {
LAB_00903e07:
                    piVar7 = FID_conflict____doserrno();
                    *piVar7 = 0xc;
                    if (local_2e1 == '\0') {
                      *(undefined1 *)pwVar8 = 0;
                    }
                    else {
                      *pwVar8 = L'\0';
                    }
                    goto LAB_00903e3a;
                  }
                  if (local_2e1 == '\0') {
                    local_2f8 = 0;
                    eVar11 = _wctomb_s((int *)&local_2f8,(char *)pwVar19,local_310,wVar5);
                    if (eVar11 == 0x22) goto LAB_00903e07;
                    if (0 < (int)local_2f8) {
                      pwVar19 = (wchar_t *)((int)pwVar19 + local_2f8);
                      local_310 = local_310 - local_2f8;
                      local_304 = pwVar19;
                    }
                    goto LAB_00903600;
                  }
                  *pwVar19 = wVar5;
                  pwVar19 = pwVar19 + 1;
                  local_304 = pwVar19;
                } while( true );
              }
              if (local_328 == 100) goto LAB_00903a30;
              if ((int)local_328 < 0x65) {
LAB_00903701:
                if (*local_300 != (wchar_t)local_2d4) {
                  __un_inc(local_2d4,local_2e0);
                  local_338 = 1;
                  break;
                }
                local_2e2 = local_2e2 + -1;
                if (local_2d9 == '\0') {
                  local_32c = local_330;
                }
              }
              else {
                if (0x67 < (int)local_328) {
                  if (local_328 == 0x69) {
                    uVar17 = 100;
                    goto LAB_009030ef;
                  }
                  if (local_328 != 0x6e) goto LAB_00903701;
                  iVar15 = local_2cc;
                  lVar22 = local_2f4;
                  if (local_2d9 != '\0') goto LAB_00903d44;
                  goto LAB_00903d18;
                }
                iVar15 = 0;
                if ((wchar_t)local_2d4 == L'-') {
                  *local_2e8 = L'-';
                  iVar15 = 1;
LAB_00903133:
                  local_2d8 = local_2d8 + -1;
                  local_2cc = local_2cc + 1;
                  wVar6 = __fgetwc_nolock(local_2e0);
                  local_2d4 = (uint)wVar6;
                }
                else if ((wchar_t)local_2d4 == L'+') goto LAB_00903133;
                if (local_308 == 0) {
                  local_2d8 = -1;
                }
                if ((local_2d4 & 0xff00) == 0) {
                  do {
                    iVar10 = _isdigit(local_2d4 & 0xff);
                    if ((iVar10 == 0) ||
                       (iVar10 = local_2d8 + -1, bVar21 = local_2d8 == 0, local_2d8 = iVar10, bVar21
                       )) break;
                    local_2ec = local_2ec + 1;
                    local_2e8[iVar15] = (short)(char)local_2d4;
                    iVar15 = iVar15 + 1;
                    iVar10 = ___check_float_string(iVar15,local_2c4,&local_318);
                    if (iVar10 == 0) goto LAB_00903e3a;
                    local_2cc = local_2cc + 1;
                    wVar6 = __fgetwc_nolock(local_2e0);
                    local_2d4 = (uint)wVar6;
                  } while ((wVar6 & 0xff00) == 0);
                }
                local_334 = 0x2e;
                __mbtowc_l((wchar_t *)&local_334,*(char **)local_34c.locinfo[1].lc_codepage,
                           (size_t)(local_34c.locinfo)->locale_name[3],&local_34c);
                if (((local_334 & 0xffff) == (int)(char)local_2d4) &&
                   (iVar10 = local_2d8 + -1, bVar21 = local_2d8 != 0, local_2d8 = iVar10, bVar21)) {
                  local_2cc = local_2cc + 1;
                  wVar6 = __fgetwc_nolock(local_2e0);
                  local_2d4 = (uint)wVar6;
                  local_2e8[iVar15] = (wchar_t)local_334;
                  iVar15 = iVar15 + 1;
                  iVar10 = ___check_float_string(iVar15,local_2c4,&local_318);
                  if (iVar10 == 0) break;
                  if ((local_2d4 & 0xff00) == 0) {
                    do {
                      iVar10 = _isdigit(local_2d4 & 0xff);
                      if ((iVar10 == 0) ||
                         (iVar10 = local_2d8 + -1, bVar21 = local_2d8 == 0, local_2d8 = iVar10,
                         bVar21)) break;
                      local_2ec = local_2ec + 1;
                      local_2e8[iVar15] = (wchar_t)local_2d4;
                      iVar15 = iVar15 + 1;
                      iVar10 = ___check_float_string(iVar15,local_2c4,&local_318);
                      if (iVar10 == 0) goto LAB_00903e3a;
                      local_2cc = local_2cc + 1;
                      wVar6 = __fgetwc_nolock(local_2e0);
                      local_2d4 = (uint)wVar6;
                    } while ((wVar6 & 0xff00) == 0);
                  }
                }
                if ((local_2ec != 0) &&
                   ((((wchar_t)local_2d4 == 0x65 || ((wchar_t)local_2d4 == 0x45)) &&
                    (iVar10 = local_2d8 + -1, bVar21 = local_2d8 != 0, local_2d8 = iVar10, bVar21)))
                   ) {
                  local_2e8[iVar15] = L'e';
                  iVar18 = iVar15 + 1;
                  iVar10 = ___check_float_string(iVar18,local_2c4,&local_318);
                  if (iVar10 == 0) break;
                  local_2cc = local_2cc + 1;
                  wVar6 = __fgetwc_nolock(local_2e0);
                  local_2d4 = (uint)wVar6;
                  if (wVar6 == 0x2d) {
                    local_2e8[iVar18] = L'-';
                    iVar18 = iVar15 + 2;
                    iVar15 = ___check_float_string(iVar18,local_2c4,&local_318);
                    if (iVar15 == 0) break;
LAB_00903423:
                    iVar15 = iVar18;
                    if (local_2d8 == 0) {
                      local_2d8 = 0;
                    }
                    else {
                      local_2cc = local_2cc + 1;
                      local_2d8 = local_2d8 + -1;
                      wVar6 = __fgetwc_nolock(local_2e0);
                      local_2d4 = (uint)wVar6;
                    }
                  }
                  else {
                    iVar15 = iVar18;
                    if (wVar6 == 0x2b) goto LAB_00903423;
                  }
                  if ((local_2d4 & 0xff00) == 0) {
                    do {
                      iVar10 = _isdigit(local_2d4 & 0xff);
                      if ((iVar10 == 0) ||
                         (iVar10 = local_2d8 + -1, bVar21 = local_2d8 == 0, local_2d8 = iVar10,
                         bVar21)) break;
                      local_2ec = local_2ec + 1;
                      local_2e8[iVar15] = (wchar_t)local_2d4;
                      iVar15 = iVar15 + 1;
                      iVar10 = ___check_float_string(iVar15,local_2c4,&local_318);
                      if (iVar10 == 0) goto LAB_00903e3a;
                      local_2cc = local_2cc + 1;
                      wVar6 = __fgetwc_nolock(local_2e0);
                      local_2d4 = (uint)wVar6;
                    } while ((wVar6 & 0xff00) == 0);
                  }
                }
                local_2cc = local_2cc + -1;
                __un_inc(local_2d4,local_2e0);
                if (local_2ec == 0) break;
                if (local_2d9 != '\0') goto LAB_00903d44;
                local_314 = local_314 + 1;
                iVar10 = local_31c * 2;
                _Size = iVar10 + 2;
                local_2e8[iVar15] = L'\0';
                _Dst = __malloc_crt(_Size);
                if (_Dst == (char *)0x0) break;
                eVar11 = _wcstombs_s((size_t *)0x0,_Dst,_Size,local_2e8,iVar10 + 1);
                if ((eVar11 != 0) && ((eVar11 == 0x16 || (eVar11 == 0x22)))) {
                    /* WARNING: Subroutine does not return */
                  __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                pcVar12 = (code *)__decode_pointer(_DAT_1004c0e4,local_2da + -1,local_304,_Dst,
                                                   &local_34c);
                (*pcVar12)();
                _free(_Dst);
              }
            }
            else {
              if (local_328 == 0x70) {
                local_2da = '\x01';
                goto LAB_00903a30;
              }
              if (local_328 == 0x73) goto LAB_009035ca;
              if (local_328 == 0x75) goto LAB_00903a30;
              if (local_328 != 0x78) {
                if (local_328 != 0x7b) goto LAB_00903701;
                if ('\0' < local_2cd) {
                  local_2e1 = '\x01';
                }
                pwVar19 = local_300 + 1;
                if (*pwVar19 == L'^') {
                  pwVar19 = local_300 + 2;
                  local_2f9 = 0xff;
                }
                if (local_324 == (void *)0x0) {
                  local_324 = __malloc_crt(0x2000);
                  if (local_324 == (void *)0x0) break;
                  local_33c = 1;
                }
                pvVar2 = local_324;
                _memset(local_324,0,0x2000);
                if (*pwVar19 == L']') {
                  local_320 = 0x5d;
                  *(undefined1 *)((int)pvVar2 + 0xb) = 0x20;
                  pwVar19 = pwVar19 + 1;
                }
                while (wVar5 = *pwVar19, wVar5 != L']') {
                  if (((wVar5 == L'-') && (wVar16 = (wchar_t)local_320, wVar16 != L'\0')) &&
                     (wVar1 = pwVar19[1], wVar1 != L']')) {
                    uVar17 = (uint)(ushort)wVar1;
                    if ((ushort)wVar1 <= (ushort)wVar16) {
                      uVar17 = local_320 & 0xffff;
                      local_320 = (uint)(ushort)wVar1;
                      wVar16 = wVar1;
                    }
                    if ((ushort)wVar16 <= (ushort)(wchar_t)uVar17) {
                      uVar14 = local_320 & 0xffff;
                      local_2f8 = (uVar17 - local_320) + 1 & 0xffff;
                      do {
                        pbVar13 = (byte *)((uVar14 >> 3) + (int)pvVar2);
                        *pbVar13 = *pbVar13 | '\x01' << ((byte)uVar14 & 7);
                        uVar14 = uVar14 + 1;
                        local_2f8 = local_2f8 - 1;
                      } while (local_2f8 != 0);
                    }
                    local_320 = 0;
                    pwVar19 = pwVar19 + 2;
                  }
                  else {
                    local_320 = (uint)(ushort)wVar5;
                    pbVar13 = (byte *)((uint)((ushort)wVar5 >> 3) + (int)pvVar2);
                    *pbVar13 = *pbVar13 | '\x01' << ((byte)wVar5 & 7);
                    pwVar19 = pwVar19 + 1;
                  }
                }
                if (*pwVar19 != L'\0') goto LAB_009035da;
                break;
              }
LAB_009030ef:
              if ((wchar_t)local_2d4 == L'-') {
                local_2e3 = '\x01';
LAB_00903888:
                local_2d8 = local_2d8 + -1;
                if ((local_2d8 == 0) && (local_308 != 0)) {
                  local_2c5 = '\x01';
                }
                else {
                  local_2cc = local_2cc + 1;
                  wVar6 = __fgetwc_nolock(local_2e0);
                  local_2d4 = (uint)wVar6;
                }
              }
              else if ((wchar_t)local_2d4 == L'+') goto LAB_00903888;
              if ((short)local_2d4 == 0x30) {
                local_2cc = local_2cc + 1;
                wVar6 = __fgetwc_nolock(local_2e0);
                local_2d4 = (uint)wVar6;
                if ((wVar6 == 0x78) || (wVar6 == 0x58)) {
                  local_2cc = local_2cc + 1;
                  wVar6 = __fgetwc_nolock(local_2e0);
                  local_2d4 = (uint)wVar6;
                  if ((local_308 != 0) && (local_2d8 = local_2d8 + -2, local_2d8 < 1)) {
                    local_2c5 = local_2c5 + '\x01';
                  }
                  uVar17 = 0x78;
                }
                else {
                  local_2ec = 1;
                  if (uVar17 == 0x78) {
                    local_2cc = local_2cc + -1;
                    __un_inc(local_2d4,local_2e0);
                    local_2d4 = 0x30;
                  }
                  else {
                    if ((local_308 != 0) && (local_2d8 = local_2d8 + -1, local_2d8 == 0)) {
                      local_2c5 = local_2c5 + '\x01';
                    }
                    uVar17 = 0x6f;
                  }
                }
              }
LAB_00903a7f:
              lVar22 = local_2f4;
              if (local_2f8 == 0) {
                if (local_2c5 == '\0') {
                  while ((uVar14 = local_2d4, uVar17 != 0x78 && (uVar17 != 0x70))) {
                    if ((local_2d4 & 0xff00) != 0) goto LAB_00903cc1;
                    iVar15 = _isdigit(local_2d4 & 0xff);
                    if (iVar15 == 0) goto LAB_00903cc1;
                    if (uVar17 == 0x6f) {
                      if (0x37 < (ushort)uVar14) goto LAB_00903cc1;
                      local_30c = local_30c << 3;
                    }
                    else {
                      local_30c = local_30c * 10;
                    }
LAB_00903c7d:
                    local_2ec = local_2ec + 1;
                    local_30c = local_30c + -0x30 + (uVar14 & 0xffff);
                    if ((local_308 != 0) &&
                       (local_2d8 = local_2d8 + -1, lVar22 = local_2f4, local_2d8 == 0))
                    goto LAB_00903cd5;
                    local_2cc = local_2cc + 1;
                    wVar6 = __fgetwc_nolock(local_2e0);
                    local_2d4 = (uint)wVar6;
                  }
                  if ((local_2d4 & 0xff00) == 0) {
                    iVar15 = _isxdigit(local_2d4 & 0xff);
                    if (iVar15 != 0) {
                      local_30c = local_30c << 4;
                      uVar14 = __hextodec(uVar14);
                      uVar14 = uVar14 & 0xffff;
                      local_2d4 = uVar14;
                      goto LAB_00903c7d;
                    }
                  }
LAB_00903cc1:
                  local_2cc = local_2cc + -1;
                  __un_inc(uVar14,local_2e0);
                  lVar22 = local_2f4;
                }
LAB_00903cd5:
                if (local_2e3 != '\0') {
                  local_30c = -local_30c;
                }
              }
              else {
                if (local_2c5 == '\0') {
                  while ((uVar14 = local_2d4, uVar17 != 0x78 && (uVar17 != 0x70))) {
                    if ((local_2d4 & 0xff00) != 0) goto LAB_00903ba9;
                    iVar15 = _isdigit(local_2d4 & 0xff);
                    if (iVar15 == 0) goto LAB_00903ba9;
                    if (uVar17 == 0x6f) {
                      if (0x37 < (ushort)uVar14) goto LAB_00903ba9;
                      local_2f4 = local_2f4 << 3;
                    }
                    else {
                      lVar22 = __allmul(local_2f4,10,0);
                      local_2f4 = lVar22;
                    }
LAB_00903b5f:
                    local_2ec = local_2ec + 1;
                    local_2f4 = local_2f4 + (int)((uVar14 & 0xffff) - 0x30);
                    if ((local_308 != 0) &&
                       (local_2d8 = local_2d8 + -1, lVar22 = local_2f4, local_2d8 == 0))
                    goto LAB_00903bbd;
                    local_2cc = local_2cc + 1;
                    wVar6 = __fgetwc_nolock(local_2e0);
                    local_2d4 = (uint)wVar6;
                  }
                  if ((local_2d4 & 0xff00) == 0) {
                    iVar15 = _isxdigit(local_2d4 & 0xff);
                    if (iVar15 != 0) {
                      local_2f4 = local_2f4 << 4;
                      uVar14 = __hextodec(uVar14);
                      uVar14 = uVar14 & 0xffff;
                      local_2d4 = uVar14;
                      goto LAB_00903b5f;
                    }
                  }
LAB_00903ba9:
                  local_2cc = local_2cc + -1;
                  __un_inc(uVar14,local_2e0);
                  lVar22 = local_2f4;
                }
LAB_00903bbd:
                local_2f4._4_4_ = (int)((ulonglong)lVar22 >> 0x20);
                local_2f4._0_4_ = (int)lVar22;
                if (local_2e3 != '\0') {
                  lVar22 = CONCAT44(-(local_2f4._4_4_ + (uint)((int)local_2f4 != 0)),-(int)local_2f4
                                   );
                }
              }
              if (uVar17 == 0x46) {
                local_2ec = 0;
              }
              local_2f4 = lVar22;
              if (local_2ec == 0) break;
              if (local_2d9 == '\0') {
                local_314 = local_314 + 1;
                iVar15 = local_30c;
LAB_00903d18:
                local_2f4 = lVar22;
                if (local_2f8 == 0) {
                  if (local_2da == '\0') {
                    *local_304 = (wchar_t)iVar15;
                  }
                  else {
                    *(int *)local_304 = iVar15;
                  }
                }
                else {
                  *(longlong *)local_304 = lVar22;
                }
              }
            }
LAB_00903d44:
            local_2e2 = local_2e2 + '\x01';
            local_300 = local_300 + 1;
          }
          else {
            pwVar19 = local_300;
            if ((*local_300 == L'%') && (local_300[1] == L'%')) {
              pwVar19 = local_300 + 1;
            }
            local_2cc = local_2cc + 1;
            wVar5 = __fgetwc_nolock(local_2e0);
            local_2d4 = (uint)(ushort)wVar5;
            local_300 = pwVar19 + 1;
            if (*pwVar19 != wVar5) goto LAB_00903e27;
          }
          pwVar19 = local_300;
          if (((wchar_t)local_2d4 == -1) && ((*local_300 != L'%' || (local_300[1] != L'n')))) break;
        }
        else {
          local_2cc = local_2cc + -1;
          uVar3 = __whiteout(local_2e0,local_2e0);
          __un_inc(uVar3);
          pwVar19 = local_300;
          do {
            pwVar19 = pwVar19 + 1;
            iVar15 = _iswctype(*pwVar19,8);
          } while (iVar15 != 0);
        }
        local_300 = pwVar19;
        wVar5 = *local_300;
      } while (wVar5 != L'\0');
LAB_00903e3a:
      if (local_33c == 1) {
        _free(local_324);
      }
      if (local_318 == 1) {
        _free(local_2e8);
      }
      if ((wchar_t)local_2d4 == -1) {
        if (local_340 != '\0') {
          *(uint *)(local_344 + 0x70) = *(uint *)(local_344 + 0x70) & 0xfffffffd;
        }
        goto LAB_00903ed9;
      }
      if (local_338 == 1) {
        piVar7 = FID_conflict____doserrno();
        *piVar7 = 0x16;
        __invalid_parameter(0,0,0,0,0);
      }
    }
    if (local_340 != '\0') {
      *(uint *)(local_344 + 0x70) = *(uint *)(local_344 + 0x70) & 0xfffffffd;
    }
  }
LAB_00903ed9:
  iVar15 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar15;
}



/* ===== 903f7d  __forcdecpt_l  size=115 ===== */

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



/* ===== 903ff0  __cropzeros_l  size=130 ===== */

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



/* ===== 904072  __positive  size=28 ===== */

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



/* ===== 90408e  __fassign_l  size=66 ===== */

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



/* ===== 9040d0  __fassign  size=26 ===== */

/* Library Function - Single Match
    __fassign
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __fassign(int flag,char *argument,char *number)

{
  __fassign_l(flag,argument,number,(_locale_t)0x0);
  return;
}



/* ===== 9040ea  __shift  size=31 ===== */

/* Library Function - Single Match
    __shift
   
   Library: Visual Studio 2008 Release */

void __shift(void)

{
  char *in_EAX;
  int unaff_EDI;
  
  if (unaff_EDI != 0) {
    _strlen(in_EAX);
    FUN_008f7188(in_EAX + unaff_EDI);
  }
  return;
}



/* ===== 904109  __forcdecpt  size=19 ===== */

/* Library Function - Single Match
    __forcdecpt
   
   Library: Visual Studio 2008 Release */

void __cdecl __forcdecpt(char *_Buf)

{
  __forcdecpt_l(_Buf,(_locale_t)0x0);
  return;
}



/* ===== 90411c  __cropzeros  size=19 ===== */

/* Library Function - Single Match
    __cropzeros
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __cdecl __cropzeros(char *_Buf)

{
  __cropzeros_l(_Buf,(_locale_t)0x0);
  return;
}



/* ===== 90412f  __cftoe2_l  size=364 ===== */

/* Library Function - Single Match
    __cftoe2_l
   
   Library: Visual Studio 2008 Release */

int __cftoe2_l(uint param_1,int param_2,int param_3,int *param_4,char param_5,
              localeinfo_struct *param_6)

{
  undefined1 *in_EAX;
  int *piVar1;
  errno_t eVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *_Dst;
  int iVar6;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_6);
  if ((in_EAX == (undefined1 *)0x0) || (param_1 == 0)) {
    piVar1 = FID_conflict____doserrno();
    iVar6 = 0x16;
  }
  else {
    iVar6 = param_2;
    if (param_2 < 1) {
      iVar6 = 0;
    }
    if (iVar6 + 9U < param_1) {
      if (param_5 != '\0') {
        __shift();
      }
      puVar4 = in_EAX;
      if (*param_4 == 0x2d) {
        *in_EAX = 0x2d;
        puVar4 = in_EAX + 1;
      }
      puVar5 = puVar4;
      if (0 < param_2) {
        puVar5 = puVar4 + 1;
        *puVar4 = *puVar5;
        *puVar5 = *(undefined1 *)**(undefined4 **)(local_14[0] + 0xbc);
      }
      _Dst = puVar5 + (uint)(param_5 == '\0') + param_2;
      if (param_1 == 0xffffffff) {
        puVar4 = (undefined1 *)0xffffffff;
      }
      else {
        puVar4 = in_EAX + (param_1 - (int)_Dst);
      }
      eVar2 = _strcpy_s(_Dst,(rsize_t)puVar4,(char *)0x1003e7b4);
      if (eVar2 == 0) {
        if (param_3 != 0) {
          *_Dst = 'E';
        }
        if (*(char *)param_4[3] != '0') {
          iVar6 = param_4[1] + -1;
          if (iVar6 < 0) {
            iVar6 = -iVar6;
            _Dst[1] = '-';
          }
          if (99 < iVar6) {
            iVar3 = iVar6 / 100;
            iVar6 = iVar6 % 100;
            _Dst[2] = _Dst[2] + (char)iVar3;
          }
          if (9 < iVar6) {
            iVar3 = iVar6 / 10;
            iVar6 = iVar6 % 10;
            _Dst[3] = _Dst[3] + (char)iVar3;
          }
          _Dst[4] = _Dst[4] + (char)iVar6;
        }
        if (((DAT_1006b064 & 1) != 0) && (_Dst[2] == '0')) {
          FUN_008f7188(_Dst + 2,_Dst + 3,3);
        }
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    piVar1 = FID_conflict____doserrno();
    iVar6 = 0x22;
  }
  *piVar1 = iVar6;
  __invalid_parameter(0,0,0,0,0);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar6;
}



/* ===== 90429e  __cftoe_l  size=208 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __cftoe_l
   
   Library: Visual Studio 2008 Release */

void __cftoe_l(double *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

{
  int *piVar1;
  size_t _SizeInBytes;
  errno_t eVar2;
  _strflt local_30;
  char local_20 [24];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 90436e  __cftoe  size=32 ===== */

/* Library Function - Single Match
    __cftoe
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __cftoe(double *_Value,char *_Buf,size_t _SizeInBytes,int _Dec,int _Caps)

{
  errno_t eVar1;
  
  eVar1 = __cftoe_l(_Value,_Buf,_SizeInBytes,_Dec,_Caps,0);
  return eVar1;
}



/* ===== 90438e  __cftoa_l  size=883 ===== */

/* Library Function - Single Match
    __cftoa_l
   
   Library: Visual Studio 2008 Release */

int __cftoa_l(double *param_1,undefined1 *param_2,uint param_3,size_t param_4,int param_5,
             localeinfo_struct *param_6)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  int *piVar4;
  size_t _SizeInBytes;
  errno_t eVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  short sVar10;
  char *pcVar11;
  char *pcVar12;
  bool bVar13;
  int iVar14;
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
    piVar4 = FID_conflict____doserrno();
    iVar14 = 0x16;
LAB_009043c9:
    *piVar4 = iVar14;
    __invalid_parameter(0,0,0,0,0);
    if (local_1c != '\0') {
      *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
    }
    return iVar14;
  }
  *param_2 = 0;
  if (param_3 <= param_4 + 0xb) {
    piVar4 = FID_conflict____doserrno();
    iVar14 = 0x22;
    goto LAB_009043c9;
  }
  local_10 = *(uint *)param_1;
  if ((*(uint *)((int)param_1 + 4) >> 0x14 & 0x7ff) == 0x7ff) {
    if (param_3 == 0xffffffff) {
      _SizeInBytes = 0xffffffff;
    }
    else {
      _SizeInBytes = param_3 - 2;
    }
    eVar5 = __cftoe(param_1,param_2 + 2,_SizeInBytes,param_4,0);
    if (eVar5 != 0) {
      *param_2 = 0;
      if (local_1c == '\0') {
        return eVar5;
      }
      *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      return eVar5;
    }
    if (param_2[2] == '-') {
      *param_2 = 0x2d;
      param_2 = param_2 + 1;
    }
    *param_2 = 0x30;
    param_2[1] = ((param_5 == 0) - 1U & 0xe0) + 0x78;
    pcVar6 = _strrchr(param_2 + 2,0x65);
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = ((param_5 == 0) - 1U & 0xe0) + 0x70;
      pcVar6[3] = '\0';
    }
    goto LAB_009046ed;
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
  pcVar6 = param_2 + 4;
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
      *pcVar6 = (char)uVar3;
      local_10 = local_10 >> 4 | local_c << 0x1c;
      local_c = local_c >> 4;
      pcVar6 = pcVar6 + 1;
      param_4 = param_4 - 1;
    } while (-1 < (short)local_8);
    if ((-1 < (short)local_8) && (uVar3 = __aullshr(), pcVar11 = pcVar6, 8 < uVar3)) {
      while( true ) {
        pcVar7 = pcVar11 + -1;
        if ((*pcVar7 != 'f') && (*pcVar7 != 'F')) break;
        *pcVar7 = '0';
        pcVar11 = pcVar7;
      }
      if (pcVar7 == pcVar12) {
        pcVar11[-2] = pcVar11[-2] + '\x01';
      }
      else if (*pcVar7 == '9') {
        *pcVar7 = (char)sVar10 + ':';
      }
      else {
        *pcVar7 = *pcVar7 + '\x01';
      }
    }
  }
  if (0 < (int)param_4) {
    _memset(pcVar6,0x30,param_4);
    pcVar6 = pcVar6 + param_4;
  }
  if (*pcVar12 == '\0') {
    pcVar6 = pcVar12;
  }
  *pcVar6 = ((param_5 == 0) - 1U & 0xe0) + 0x70;
  uVar8 = __aullshr();
  uVar9 = (uVar8 & 0x7ff) - local_18;
  iVar14 = -(uint)((uVar8 & 0x7ff) < local_18);
  if (iVar14 < 0) {
    pcVar6[1] = '-';
    bVar13 = uVar9 != 0;
    uVar9 = -uVar9;
    iVar14 = -(iVar14 + (uint)bVar13);
  }
  else {
    pcVar6[1] = '+';
  }
  pcVar11 = pcVar6 + 2;
  *pcVar11 = '0';
  pcVar12 = pcVar11;
  if ((iVar14 < 0) || ((iVar14 < 1 && (uVar9 < 1000)))) {
LAB_0090469c:
    if ((-1 < iVar14) && ((0 < iVar14 || (99 < uVar9)))) goto LAB_009046a7;
  }
  else {
    cVar1 = __alldvrm(uVar9,iVar14,1000,0);
    *pcVar11 = cVar1 + '0';
    pcVar12 = pcVar6 + 3;
    iVar14 = 0;
    uVar9 = extraout_ECX;
    local_14 = extraout_EDX;
    if (pcVar12 == pcVar11) goto LAB_0090469c;
LAB_009046a7:
    cVar1 = __alldvrm(uVar9,iVar14,100,0);
    *pcVar12 = cVar1 + '0';
    pcVar12 = pcVar12 + 1;
    iVar14 = 0;
    uVar9 = extraout_ECX_00;
    local_14 = extraout_EDX_00;
  }
  if ((pcVar12 != pcVar11) || ((-1 < iVar14 && ((0 < iVar14 || (9 < uVar9)))))) {
    cVar1 = __alldvrm(uVar9,iVar14,10,0);
    *pcVar12 = cVar1 + '0';
    pcVar12 = pcVar12 + 1;
    uVar9 = extraout_ECX_01;
  }
  *pcVar12 = (char)uVar9 + '0';
  pcVar12[1] = '\0';
LAB_009046ed:
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
  return 0;
}



/* ===== 904701  __cftof2_l  size=247 ===== */

/* Library Function - Single Match
    __cftof2_l
   
   Library: Visual Studio 2008 Release */

undefined4 __thiscall
__cftof2_l(undefined1 *param_1,int param_2,size_t param_3,char param_4,localeinfo_struct *param_5)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int *piVar3;
  undefined4 uVar4;
  size_t sVar5;
  int local_14 [2];
  int local_c;
  char local_8;
  
  iVar1 = in_EAX[1];
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,param_5);
  if ((param_1 == (undefined1 *)0x0) || (param_2 == 0)) {
    piVar3 = FID_conflict____doserrno();
    uVar4 = 0x16;
    *piVar3 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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



/* ===== 9047f8  __cftof_l  size=187 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __cftof_l
   
   Library: Visual Studio 2008 Release */

void __cftof_l(double *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  size_t _SizeInBytes;
  errno_t eVar2;
  _strflt local_30;
  char local_20 [24];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  __fltout2((_CRT_DOUBLE)*param_1,&local_30,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 9048b3  __cftog_l  size=250 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __cftog_l
   
   Library: Visual Studio 2008 Release */

void __cftog_l(double *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5,
              undefined4 param_6)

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
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  __fltout2((_CRT_DOUBLE)*param_1,&local_34,local_20,0x16);
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 9049ad  __cfltcvt_l  size=136 ===== */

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



/* ===== 904a35  __cfltcvt  size=35 ===== */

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



/* ===== 904a58  __setdefaultprecision  size=40 ===== */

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



/* ===== 904a83  __ms_p5_test_fdiv  size=62 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ms_p5_test_fdiv
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release */

undefined4 __ms_p5_test_fdiv(void)

{
  if (1.0 < _DAT_1003e7c0 - (_DAT_1003e7c0 / _DAT_1003e7c8) * _DAT_1003e7c8) {
    return 1;
  }
  return 0;
}



/* ===== 904ac1  __ms_p5_mp_test_fdiv  size=41 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ms_p5_mp_test_fdiv
   
   Library: Visual Studio 2008 Release */

void __ms_p5_mp_test_fdiv(void)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = (*_DAT_1003b284)(0x1003e7ec);
  if (iVar1 != 0) {
    pcVar2 = (code *)(*_DAT_1003b268)(iVar1,0x1003e7d0);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(0);
      return;
    }
  }
  __ms_p5_test_fdiv();
  return;
}



/* ===== 904baa  __calloc_impl  size=272 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __calloc_impl
   
   Library: Visual Studio 2008 Release */

void * __calloc_impl(uint param_1,uint param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  void *_Dst;
  uint _Size;
  
  if ((param_1 == 0) || (param_2 <= 0xffffffe0 / param_1)) {
    param_1 = param_1 * param_2;
    _Size = param_1;
    if (param_1 == 0) {
      _Size = 1;
    }
    do {
      _Dst = (void *)0x0;
      if (_Size < 0xffffffe1) {
        if ((_DAT_1006bed4 == 3) && (_Size = _Size + 0xf & 0xfffffff0, param_1 <= _DAT_1006bee0)) {
          __lock(4);
          _Dst = (void *)___sbh_alloc_block(param_1);
          FUN_00904ca6();
          if (_Dst != (void *)0x0) {
            _memset(_Dst,0,param_1);
            goto LAB_00904c5b;
          }
        }
        else {
LAB_00904c5b:
          if (_Dst != (void *)0x0) {
            return _Dst;
          }
        }
        _Dst = (void *)(*_DAT_1003b0d4)(_DAT_1006ae2c,8,_Size);
      }
      if (_Dst != (void *)0x0) {
        return _Dst;
      }
      if (_DAT_1006ae30 == 0) {
        if (param_3 == (undefined4 *)0x0) {
          return (void *)0x0;
        }
        *param_3 = 0xc;
        return (void *)0x0;
      }
      iVar2 = __callnewh(_Size);
    } while (iVar2 != 0);
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0xc;
    }
  }
  else {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0xc;
    __invalid_parameter(0,0,0,0,0);
  }
  return (void *)0x0;
}



/* ===== 904ca6  FUN_00904ca6  size=9 ===== */

void FUN_00904ca6(void)

{
  FUN_008fdd5d(4);
  return;
}



/* ===== 904cc8  __wchartodigit  size=475 ===== */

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
    if (param_1 < 0x66a) goto LAB_00904d14;
    iVar1 = 0x6f0;
    if (param_1 < 0x6f0) {
      return -1;
    }
    if (param_1 < 0x6fa) goto LAB_00904d14;
    iVar1 = 0x966;
    if (param_1 < 0x966) {
      return -1;
    }
    if (param_1 < 0x970) goto LAB_00904d14;
    iVar1 = 0x9e6;
    if (param_1 < 0x9e6) {
      return -1;
    }
    if (param_1 < 0x9f0) goto LAB_00904d14;
    iVar1 = 0xa66;
    if (param_1 < 0xa66) {
      return -1;
    }
    if (param_1 < 0xa70) goto LAB_00904d14;
    iVar1 = 0xae6;
    if (param_1 < 0xae6) {
      return -1;
    }
    if (param_1 < 0xaf0) goto LAB_00904d14;
    iVar1 = 0xb66;
    if (param_1 < 0xb66) {
      return -1;
    }
    if (param_1 < 0xb70) goto LAB_00904d14;
    iVar1 = 0xc66;
    if (param_1 < 0xc66) {
      return -1;
    }
    if (param_1 < 0xc70) goto LAB_00904d14;
    iVar1 = 0xce6;
    if (param_1 < 0xce6) {
      return -1;
    }
    if (param_1 < 0xcf0) goto LAB_00904d14;
    iVar1 = 0xd66;
    if (param_1 < 0xd66) {
      return -1;
    }
    if (param_1 < 0xd70) goto LAB_00904d14;
    iVar1 = 0xe50;
    if (param_1 < 0xe50) {
      return -1;
    }
    if (param_1 < 0xe5a) goto LAB_00904d14;
    iVar1 = 0xed0;
    if (param_1 < 0xed0) {
      return -1;
    }
    if (param_1 < 0xeda) goto LAB_00904d14;
    iVar1 = 0xf20;
    if (param_1 < 0xf20) {
      return -1;
    }
    if (param_1 < 0xf2a) goto LAB_00904d14;
    iVar1 = 0x1040;
    if (param_1 < 0x1040) {
      return -1;
    }
    if (param_1 < 0x104a) goto LAB_00904d14;
    iVar1 = 0x17e0;
    if (param_1 < 0x17e0) {
      return -1;
    }
    if (param_1 < 0x17ea) goto LAB_00904d14;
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
LAB_00904d14:
  return (uint)param_1 - iVar1;
}



/* ===== 904ea3  __iswctype_l  size=138 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
    local_8[0] = *(ushort *)(_DAT_1004cc44 + (uint)_C * 2) & _Type;
  }
  else {
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_18,_Locale);
    iVar1 = ___crtGetStringTypeW
                      (local_18,1,&_C,1,local_8,*(undefined4 *)(local_18[0] + 4),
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



/* ===== 904f2d  _iswctype  size=118 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
    return (uint)(*(ushort *)(_DAT_1004cc44 + (uint)_C * 2) & _Type);
  }
  if (_DAT_1006adfc == 0) {
    ___crtGetStringTypeW(0x1004c710,1,&_C,1,local_8,_DAT_1004c634,_DAT_1004c644);
  }
  iVar1 = __iswctype_l((wint_t)__C,(wctype_t)__Type,(_locale_t)0x0);
  return iVar1;
}



/* ===== 904fa3  __lseeki64_nolock  size=133 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseeki64_nolock
   
   Library: Visual Studio 2008 Release */

longlong __cdecl __lseeki64_nolock(int _FileHandle,longlong _Offset,int _Origin)

{
  byte *pbVar1;
  intptr_t iVar2;
  int *piVar3;
  int iVar4;
  ulong uVar5;
  undefined4 in_stack_00000008;
  undefined4 local_8;
  
  local_8 = (undefined4)_Offset;
  iVar2 = __get_osfhandle(_FileHandle);
  if (iVar2 == -1) {
    piVar3 = FID_conflict____doserrno();
    *piVar3 = 9;
LAB_00904fd4:
    iVar4 = -1;
    local_8 = 0xffffffff;
  }
  else {
    iVar4 = (*_DAT_1003b200)(iVar2,in_stack_00000008,&local_8,_Offset._4_4_);
    if (iVar4 == -1) {
      uVar5 = (*_DAT_1003b22c)();
      if (uVar5 != 0) {
        __dosmaperr(uVar5);
        goto LAB_00904fd4;
      }
    }
    pbVar1 = (byte *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 +
                     (_FileHandle & 0x1fU) * 0x40);
    *pbVar1 = *pbVar1 & 0xfd;
  }
  return CONCAT44(local_8,iVar4);
}



/* ===== 905028  __lseeki64  size=271 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __lseeki64
   
   Library: Visual Studio 2008 Release */

longlong __cdecl __lseeki64(int _FileHandle,longlong _Offset,int _Origin)

{
  int *piVar1;
  int iVar2;
  int in_stack_ffffffc8;
  undefined8 local_28;
  
  if (_FileHandle == -2) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < _DAT_1006bef4)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 + iVar2) & 1) == 0) {
        piVar1 = FID_conflict____doserrno();
        *piVar1 = 0;
        piVar1 = FID_conflict____doserrno();
        *piVar1 = 9;
        __invalid_parameter(0,0,0,0,0);
        local_28._4_4_ = 0xffffffff;
        local_28._0_4_ = 0xffffffff;
      }
      else {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 + iVar2) & 1) == 0) {
          piVar1 = FID_conflict____doserrno();
          *piVar1 = 9;
          piVar1 = FID_conflict____doserrno();
          *piVar1 = 0;
          local_28 = -1;
        }
        else {
          local_28 = __lseeki64_nolock(_FileHandle,_Offset,in_stack_ffffffc8);
        }
        FUN_00905137();
      }
      goto LAB_00905131;
    }
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
    __invalid_parameter(0,0,0,0,0);
  }
  local_28._0_4_ = 0xffffffff;
  local_28._4_4_ = 0xffffffff;
LAB_00905131:
  return CONCAT44(local_28._4_4_,(undefined4)local_28);
}



/* ===== 905137  FUN_00905137  size=10 ===== */

void FUN_00905137(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 905141  __write_nolock  size=1843 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __write_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __write_nolock(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  wchar_t wVar1;
  int *piVar2;
  int iVar3;
  _ptiddata p_Var4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  ushort *puVar9;
  char *pcVar10;
  int unaff_EDI;
  ushort *puVar11;
  ushort uVar12;
  undefined4 local_1ae8;
  uint local_1ae4;
  char local_1add;
  int *local_1adc;
  char *local_1ad8;
  int local_1ad4;
  ushort *local_1ad0;
  char *local_1acc;
  ushort *local_1ac8;
  uint local_1ac4;
  ushort *local_1ac0;
  ushort local_1abc [852];
  char local_1414 [3416];
  ushort local_6bc [854];
  undefined2 local_10;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_1ad0 = _Buf;
  local_1acc = (char *)0x0;
  local_1ad4 = 0;
  if (_MaxCharCount == 0) goto LAB_00905867;
  if (_Buf == (void *)0x0) {
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0;
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    goto LAB_00905867;
  }
  piVar2 = (int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4);
  iVar6 = (_FileHandle & 0x1fU) * 0x40;
  cVar8 = (char)(*(char *)(*piVar2 + iVar6 + 0x24) * '\x02') >> 1;
  local_1add = cVar8;
  local_1adc = piVar2;
  if (((cVar8 == '\x02') || (cVar8 == '\x01')) && ((~_MaxCharCount & 1) == 0)) {
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0;
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    goto LAB_00905867;
  }
  if ((*(byte *)(*piVar2 + iVar6 + 4) & 0x20) != 0) {
    __lseeki64_nolock(_FileHandle,0x200000000,unaff_EDI);
  }
  iVar3 = __isatty(_FileHandle);
  if ((iVar3 == 0) || ((*(byte *)(iVar6 + 4 + *piVar2) & 0x80) == 0)) {
LAB_009054d8:
    if ((*(byte *)((undefined4 *)(*piVar2 + iVar6) + 1) & 0x80) == 0) {
      iVar3 = (*_DAT_1003b204)(*(undefined4 *)(*piVar2 + iVar6),local_1ad0,_MaxCharCount,&local_1ad8
                               ,0);
      if (iVar3 == 0) {
LAB_009057d8:
        local_1ac4 = (*_DAT_1003b22c)();
      }
      else {
        local_1ac4 = 0;
        local_1acc = local_1ad8;
      }
LAB_009057e4:
      if (local_1acc != (char *)0x0) goto LAB_00905867;
      goto LAB_009057ed;
    }
    local_1ac4 = 0;
    if (cVar8 == '\0') {
      local_1ac8 = local_1ad0;
      if (_MaxCharCount == 0) goto LAB_00905829;
      do {
        local_1ac0 = (ushort *)0x0;
        uVar7 = (int)local_1ac8 - (int)local_1ad0;
        puVar9 = local_1abc;
        do {
          if (_MaxCharCount <= uVar7) break;
          puVar11 = (ushort *)((int)local_1ac8 + 1);
          uVar12 = *local_1ac8;
          uVar7 = uVar7 + 1;
          if ((char)uVar12 == '\n') {
            local_1ad4 = local_1ad4 + 1;
            *(char *)puVar9 = '\r';
            puVar9 = (ushort *)((int)puVar9 + 1);
            local_1ac0 = (ushort *)((int)local_1ac0 + 1);
          }
          *(char *)puVar9 = (char)uVar12;
          puVar9 = (ushort *)((int)puVar9 + 1);
          local_1ac0 = (ushort *)((int)local_1ac0 + 1);
          local_1ac8 = puVar11;
        } while (local_1ac0 < (ushort *)0x13ff);
        iVar3 = (*_DAT_1003b204)(*(undefined4 *)(iVar6 + *piVar2),local_1abc,
                                 (int)puVar9 - (int)local_1abc,&local_1ad8,0);
        if (iVar3 == 0) goto LAB_009057d8;
        local_1acc = local_1acc + (int)local_1ad8;
      } while (((int)puVar9 - (int)local_1abc <= (int)local_1ad8) &&
              (piVar2 = local_1adc, (uint)((int)local_1ac8 - (int)local_1ad0) < _MaxCharCount));
      goto LAB_009057e4;
    }
    local_1ac0 = local_1ad0;
    if (cVar8 == '\x02') {
      if (_MaxCharCount != 0) {
        do {
          local_1ac8 = (ushort *)0x0;
          uVar7 = (int)local_1ac0 - (int)local_1ad0;
          puVar9 = local_1abc;
          do {
            if (_MaxCharCount <= uVar7) break;
            puVar11 = local_1ac0 + 1;
            uVar12 = *local_1ac0;
            uVar7 = uVar7 + 2;
            if (uVar12 == 10) {
              local_1ad4 = local_1ad4 + 2;
              *puVar9 = 0xd;
              puVar9 = puVar9 + 1;
              local_1ac8 = local_1ac8 + 1;
            }
            local_1ac8 = local_1ac8 + 1;
            *puVar9 = uVar12;
            puVar9 = puVar9 + 1;
            local_1ac0 = puVar11;
          } while (local_1ac8 < (ushort *)0x13fe);
          iVar3 = (*_DAT_1003b204)(*(undefined4 *)(iVar6 + *piVar2),local_1abc,
                                   (int)puVar9 - (int)local_1abc,&local_1ad8,0);
          if (iVar3 == 0) goto LAB_009057d8;
          local_1acc = local_1acc + (int)local_1ad8;
        } while (((int)puVar9 - (int)local_1abc <= (int)local_1ad8) &&
                (piVar2 = local_1adc, (uint)((int)local_1ac0 - (int)local_1ad0) < _MaxCharCount));
        goto LAB_009057e4;
      }
    }
    else if (_MaxCharCount != 0) {
      do {
        local_1ac8 = (ushort *)0x0;
        uVar7 = (int)local_1ac0 - (int)local_1ad0;
        puVar9 = local_6bc;
        do {
          if (_MaxCharCount <= uVar7) break;
          uVar12 = *local_1ac0;
          local_1ac0 = local_1ac0 + 1;
          uVar7 = uVar7 + 2;
          if (uVar12 == 10) {
            *puVar9 = 0xd;
            puVar9 = puVar9 + 1;
            local_1ac8 = local_1ac8 + 1;
          }
          local_1ac8 = local_1ac8 + 1;
          *puVar9 = uVar12;
          puVar9 = puVar9 + 1;
        } while (local_1ac8 < (ushort *)0x6a8);
        pcVar10 = (char *)0x0;
        iVar3 = (*_DAT_1003b25c)(0xfde9,0,local_6bc,((int)puVar9 - (int)local_6bc) / 2,local_1414,
                                 0xd55,0,0);
        if (iVar3 == 0) goto LAB_009057d8;
        do {
          iVar5 = (*_DAT_1003b204)(*(undefined4 *)(iVar6 + *local_1adc),local_1414 + (int)pcVar10,
                                   iVar3 - (int)pcVar10,&local_1ad8,0);
          if (iVar5 == 0) {
            local_1ac4 = (*_DAT_1003b22c)();
            break;
          }
          pcVar10 = pcVar10 + (int)local_1ad8;
        } while ((int)pcVar10 < iVar3);
      } while ((iVar3 <= (int)pcVar10) &&
              (local_1acc = (char *)((int)local_1ac0 - (int)local_1ad0), local_1acc < _MaxCharCount)
              );
      goto LAB_009057e4;
    }
  }
  else {
    p_Var4 = __getptd();
    local_1ae4 = (uint)(p_Var4->ptlocinfo->lc_category[0].wlocale == (wchar_t *)0x0);
    iVar3 = (*_DAT_1003b148)(*(undefined4 *)(iVar6 + *piVar2),(short)&local_1ae8);
    if ((iVar3 == 0) || ((local_1ae4 != 0 && (cVar8 == '\0')))) goto LAB_009054d8;
    local_1ae8 = (*_DAT_1003b144)();
    local_1ac8 = (ushort *)0x0;
    if (_MaxCharCount != 0) {
      local_1ac0 = (ushort *)0x0;
      puVar9 = local_1ad0;
      do {
        piVar2 = local_1adc;
        if (local_1add == '\0') {
          cVar8 = (char)*puVar9;
          local_1ae4 = (uint)(cVar8 == '\n');
          iVar3 = *local_1adc + iVar6;
          if (*(int *)(iVar3 + 0x38) == 0) {
            iVar3 = _isleadbyte(CONCAT22(cVar8 >> 7,(short)cVar8));
            if (iVar3 == 0) {
              uVar12 = 1;
              puVar11 = puVar9;
              goto LAB_0090533f;
            }
            if ((char *)((int)local_1ad0 + (_MaxCharCount - (int)puVar9)) < (char *)0x2) {
              local_1acc = local_1acc + 1;
              *(char *)(iVar6 + 0x34 + *piVar2) = (char)*puVar9;
              *(undefined4 *)(iVar6 + 0x38 + *piVar2) = 1;
              break;
            }
            iVar3 = _mbtowc((wchar_t *)&local_1ac4,(char *)puVar9,2);
            if (iVar3 == -1) break;
            puVar9 = (ushort *)((int)puVar9 + 1);
            local_1ac0 = (ushort *)((int)local_1ac0 + 1);
          }
          else {
            local_10._0_1_ = *(undefined1 *)(iVar3 + 0x34);
            *(undefined4 *)(iVar3 + 0x38) = 0;
            uVar12 = 2;
            puVar11 = &local_10;
            local_10._1_1_ = cVar8;
LAB_0090533f:
            iVar3 = _mbtowc((wchar_t *)&local_1ac4,(char *)puVar11,(uint)uVar12);
            if (iVar3 == -1) break;
          }
          puVar9 = (ushort *)((int)puVar9 + 1);
          local_1ac0 = (ushort *)((int)local_1ac0 + 1);
          iVar3 = (*_DAT_1003b25c)(local_1ae8,0,&local_1ac4,1,&local_10,5,0,0);
          if (iVar3 == 0) break;
          iVar5 = (*_DAT_1003b204)(*(undefined4 *)(iVar6 + *local_1adc),&local_10,iVar3,&local_1ac8,
                                   0);
          if (iVar5 == 0) goto LAB_009057d8;
          local_1acc = (char *)((int)local_1ac0 + local_1ad4);
          if ((int)local_1ac8 < iVar3) break;
          if (local_1ae4 != 0) {
            local_10._0_1_ = 0xd;
            iVar3 = (*_DAT_1003b204)(*(undefined4 *)(iVar6 + *local_1adc),&local_10,1,&local_1ac8,0)
            ;
            if (iVar3 == 0) goto LAB_009057d8;
            if ((int)local_1ac8 < 1) break;
            local_1ad4 = local_1ad4 + 1;
            local_1acc = local_1acc + 1;
          }
        }
        else {
          if ((local_1add == '\x01') || (local_1add == '\x02')) {
            local_1ac4 = (uint)*puVar9;
            local_1ae4 = (uint)(*puVar9 == 10);
            puVar9 = puVar9 + 1;
            local_1ac0 = local_1ac0 + 1;
          }
          if ((local_1add == '\x01') || (local_1add == '\x02')) {
            wVar1 = __putwch_nolock((wchar_t)local_1ac4);
            if (wVar1 != (wchar_t)local_1ac4) goto LAB_009057d8;
            local_1acc = local_1acc + 2;
            if (local_1ae4 != 0) {
              local_1ac4 = 0xd;
              wVar1 = __putwch_nolock(L'\r');
              if (wVar1 != (wchar_t)local_1ac4) goto LAB_009057d8;
              local_1acc = local_1acc + 1;
              local_1ad4 = local_1ad4 + 1;
            }
          }
        }
      } while (local_1ac0 < _MaxCharCount);
      goto LAB_009057e4;
    }
LAB_009057ed:
    piVar2 = local_1adc;
    if (local_1ac4 != 0) {
      if (local_1ac4 == 5) {
        piVar2 = FID_conflict____doserrno();
        *piVar2 = 9;
        piVar2 = FID_conflict____doserrno();
        *piVar2 = 5;
      }
      else {
        __dosmaperr(local_1ac4);
      }
      goto LAB_00905867;
    }
  }
LAB_00905829:
  if (((*(byte *)(iVar6 + 4 + *piVar2) & 0x40) == 0) || ((char)*local_1ad0 != '\x1a')) {
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0x1c;
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0;
  }
LAB_00905867:
  iVar6 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar6;
}



/* ===== 905874  __write  size=210 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __write
   
   Library: Visual Studio 2008 Release */

int __cdecl __write(int _FileHandle,void *_Buf,uint _MaxCharCount)

{
  int *piVar1;
  int iVar2;
  int local_20;
  
  if (_FileHandle == -2) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < _DAT_1006bef4)) {
      iVar2 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 + iVar2) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 + iVar2) & 1) == 0) {
          piVar1 = FID_conflict____doserrno();
          *piVar1 = 9;
          piVar1 = FID_conflict____doserrno();
          *piVar1 = 0;
          local_20 = -1;
        }
        else {
          local_20 = __write_nolock(_FileHandle,_Buf,_MaxCharCount);
        }
        FUN_00905946();
        return local_20;
      }
    }
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
    __invalid_parameter(0,0,0,0,0);
  }
  return -1;
}



/* ===== 905946  FUN_00905946  size=10 ===== */

void FUN_00905946(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 905950  __getbuf  size=73 ===== */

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



/* ===== 905999  __isatty  size=100 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __isatty
   
   Library: Visual Studio 2008 Release */

int __cdecl __isatty(int _FileHandle)

{
  int *piVar1;
  uint uVar2;
  
  if (_FileHandle == -2) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
    return 0;
  }
  if ((_FileHandle < 0) || (_DAT_1006bef4 <= (uint)_FileHandle)) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
    __invalid_parameter(0,0,0,0,0);
    uVar2 = 0;
  }
  else {
    uVar2 = (int)*(char *)(*(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4) + 4 +
                          (_FileHandle & 0x1fU) * 0x40) & 0x40;
  }
  return uVar2;
}



/* ===== 9059fd  __fputwc_nolock  size=391 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __fputwc_nolock
   
   Library: Visual Studio 2008 Release */

wint_t __cdecl __fputwc_nolock(wchar_t _Ch,FILE *_File)

{
  int *piVar1;
  wint_t wVar2;
  int iVar3;
  uint uVar4;
  errno_t eVar5;
  int local_14;
  char local_10 [8];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if ((_File->_flag & 0x40) == 0) {
    iVar3 = __fileno(_File);
    if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
      iVar3 = 0x1004c998;
    }
    else {
      iVar3 = __fileno(_File);
      uVar4 = __fileno(_File);
      iVar3 = (uVar4 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + (iVar3 >> 5) * 4);
    }
    if ((*(byte *)(iVar3 + 0x24) & 0x7f) != 2) {
      iVar3 = __fileno(_File);
      if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
        iVar3 = 0x1004c998;
      }
      else {
        iVar3 = __fileno(_File);
        uVar4 = __fileno(_File);
        iVar3 = (uVar4 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + (iVar3 >> 5) * 4);
      }
      if ((*(byte *)(iVar3 + 0x24) & 0x7f) != 1) {
        iVar3 = __fileno(_File);
        if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
          iVar3 = 0x1004c998;
        }
        else {
          iVar3 = __fileno(_File);
          uVar4 = __fileno(_File);
          iVar3 = (uVar4 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + (iVar3 >> 5) * 4);
        }
        if ((*(byte *)(iVar3 + 4) & 0x80) != 0) {
          eVar5 = _wctomb_s(&local_14,local_10,5,_Ch);
          if ((eVar5 == 0) && (iVar3 = 0, 0 < local_14)) {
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
          goto LAB_00905b75;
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
LAB_00905b75:
  wVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return wVar2;
}



/* ===== 905b9a  __mbtowc_l  size=279 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
          iVar2 = (*_DAT_1003b29c)((local_14.locinfo)->lc_codepage,9,_SrcCh,1,_DstCh,
                                   _DstCh != (wchar_t *)0x0);
          if (iVar2 != 0) goto LAB_00905be9;
        }
        else {
          pwVar1 = (local_14.locinfo)->locale_name[3];
          if ((((1 < (int)pwVar1) && ((int)pwVar1 <= (int)_SrcSizeInBytes)) &&
              (iVar2 = (*_DAT_1003b29c)((local_14.locinfo)->lc_codepage,9,_SrcCh,pwVar1,_DstCh,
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
        piVar3 = FID_conflict____doserrno();
        *piVar3 = 0x2a;
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        return -1;
      }
      if (_DstCh != (wchar_t *)0x0) {
        *_DstCh = (ushort)(byte)*_SrcCh;
      }
LAB_00905be9:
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



/* ===== 905cb1  _mbtowc  size=26 ===== */

/* Library Function - Single Match
    _mbtowc
   
   Library: Visual Studio 2008 Release */

int __cdecl _mbtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SrcSizeInBytes)

{
  int iVar1;
  
  iVar1 = __mbtowc_l(_DstCh,_SrcCh,_SrcSizeInBytes,(_locale_t)0x0);
  return iVar1;
}



/* ===== 905ccb  __isleadbyte_l  size=56 ===== */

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



/* ===== 905d03  _isleadbyte  size=19 ===== */

/* Library Function - Single Match
    _isleadbyte
   
   Library: Visual Studio 2008 Release */

int __cdecl _isleadbyte(int _C)

{
  int iVar1;
  
  iVar1 = __isleadbyte_l(_C,(_locale_t)0x0);
  return iVar1;
}



/* ===== 905d16  __wctomb_s_l  size=364 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __wctomb_s_l
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl
__wctomb_s_l(int *_SizeConverted,char *_MbCh,size_t _SizeInBytes,wchar_t _WCh,_locale_t _Locale)

{
  char *_Dst;
  size_t _Size;
  int iVar1;
  int *piVar2;
  int local_14 [2];
  int local_c;
  char local_8;
  
  _Size = _SizeInBytes;
  _Dst = _MbCh;
  if ((_MbCh == (char *)0x0) && (_SizeInBytes != 0)) {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = 0;
    }
LAB_00905d3a:
    iVar1 = 0;
  }
  else {
    if (_SizeConverted != (int *)0x0) {
      *_SizeConverted = -1;
    }
    if (0x7fffffff < _SizeInBytes) {
      piVar2 = FID_conflict____doserrno();
      *piVar2 = 0x16;
      __invalid_parameter(0,0,0,0,0);
      return 0x16;
    }
    _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_14,_Locale);
    if (*(int *)(local_14[0] + 0x14) == 0) {
      if ((ushort)_WCh < 0x100) {
        if (_Dst != (char *)0x0) {
          if (_Size == 0) goto LAB_00905dd1;
          *_Dst = (char)_WCh;
        }
        if (_SizeConverted != (int *)0x0) {
          *_SizeConverted = 1;
        }
LAB_00905e0c:
        if (local_8 != '\0') {
          *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
        }
        goto LAB_00905d3a;
      }
      if ((_Dst != (char *)0x0) && (_Size != 0)) {
        _memset(_Dst,0,_Size);
      }
    }
    else {
      _MbCh = (char *)0x0;
      iVar1 = (*_DAT_1003b25c)(*(undefined4 *)(local_14[0] + 4),0,&_WCh,1,_Dst,_Size,0,&_MbCh);
      if (iVar1 == 0) {
        iVar1 = (*_DAT_1003b22c)();
        if (iVar1 == 0x7a) {
          if ((_Dst != (char *)0x0) && (_Size != 0)) {
            _memset(_Dst,0,_Size);
          }
LAB_00905dd1:
          piVar2 = FID_conflict____doserrno();
          *piVar2 = 0x22;
          __invalid_parameter(0,0,0,0,0);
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
        goto LAB_00905e0c;
      }
    }
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0x2a;
    piVar2 = FID_conflict____doserrno();
    iVar1 = *piVar2;
    if (local_8 != '\0') {
      *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
    }
  }
  return iVar1;
}



/* ===== 905e82  _wctomb_s  size=29 ===== */

/* Library Function - Single Match
    _wctomb_s
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl _wctomb_s(int *_SizeConverted,char *_MbCh,rsize_t _SizeInBytes,wchar_t _WCh)

{
  errno_t eVar1;
  
  eVar1 = __wctomb_s_l(_SizeConverted,_MbCh,_SizeInBytes,_WCh,(_locale_t)0x0);
  return eVar1;
}



/* ===== 905e9f  ___crtMessageBoxA  size=361 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2008 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  code *pcVar6;
  undefined1 local_18 [8];
  byte local_10;
  undefined1 local_c [4];
  int local_8;
  
  iVar1 = __encoded_null();
  local_8 = 0;
  if (_DAT_1006b040 == 0) {
    iVar2 = (*_DAT_1003b250)(0x1003efb4);
    pcVar5 = _DAT_1003b268;
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = (*_DAT_1003b268)(iVar2,0x1003efa8);
    if (iVar3 == 0) {
      return 0;
    }
    _DAT_1006b040 = __encode_pointer(iVar3);
    uVar4 = (*pcVar5)(iVar2,0x1003ef98);
    _DAT_1006b044 = __encode_pointer(uVar4);
    uVar4 = (*pcVar5)(iVar2,0x1003ef84);
    _DAT_1006b048 = __encode_pointer(uVar4);
    uVar4 = (*pcVar5)(iVar2,0x1003ef68);
    _DAT_1006b050 = __encode_pointer(uVar4);
    if (_DAT_1006b050 != 0) {
      uVar4 = (*pcVar5)(iVar2,0x1003ef50);
      _DAT_1006b04c = __encode_pointer(uVar4);
    }
  }
  if ((_DAT_1006b04c != iVar1) && (_DAT_1006b050 != iVar1)) {
    pcVar5 = (code *)__decode_pointer(_DAT_1006b04c);
    pcVar6 = (code *)__decode_pointer(_DAT_1006b050);
    if (((pcVar5 != (code *)0x0) && (pcVar6 != (code *)0x0)) &&
       (((iVar2 = (*pcVar5)(), iVar2 == 0 ||
         (iVar2 = (*pcVar6)(iVar2,1,local_18,0xc,local_c), iVar2 == 0)) || ((local_10 & 1) == 0))))
    {
      _UType = _UType | 0x200000;
      goto LAB_00905fe1;
    }
  }
  if ((((_DAT_1006b044 != iVar1) &&
       (pcVar5 = (code *)__decode_pointer(_DAT_1006b044), pcVar5 != (code *)0x0)) &&
      (local_8 = (*pcVar5)(), local_8 != 0)) &&
     ((_DAT_1006b048 != iVar1 &&
      (pcVar5 = (code *)__decode_pointer(_DAT_1006b048), pcVar5 != (code *)0x0)))) {
    local_8 = (*pcVar5)(local_8);
  }
LAB_00905fe1:
  pcVar5 = (code *)__decode_pointer(_DAT_1006b040);
  if (pcVar5 == (code *)0x0) {
    return 0;
  }
  iVar1 = (*pcVar5)(local_8,_LpText,_LpCaption,_UType);
  return iVar1;
}



/* ===== 906008  __set_error_mode  size=75 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __set_error_mode
   
   Library: Visual Studio 2008 Release */

int __cdecl __set_error_mode(int _Mode)

{
  int *piVar1;
  int iVar2;
  
  if (-1 < _Mode) {
    if (_Mode < 3) {
      iVar2 = _DAT_1006a5f0;
      _DAT_1006a5f0 = _Mode;
      return iVar2;
    }
    if (_Mode == 3) {
      return _DAT_1006a5f0;
    }
  }
  piVar1 = FID_conflict____doserrno();
  *piVar1 = 0x16;
  __invalid_parameter(0,0,0,0,0);
  return -1;
}



/* ===== 90605c  __isdigit_l  size=81 ===== */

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



/* ===== 9060ad  _isdigit  size=46 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _isdigit
   
   Library: Visual Studio 2008 Release */

int __cdecl _isdigit(int _C)

{
  int iVar1;
  
  if (_DAT_1006adfc == 0) {
    return *(ushort *)(_DAT_1004c6f8 + _C * 2) & 4;
  }
  iVar1 = __isdigit_l(_C,(_locale_t)0x0);
  return iVar1;
}



/* ===== 9060db  __isxdigit_l  size=86 ===== */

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



/* ===== 906131  _isxdigit  size=48 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    _isxdigit
   
   Library: Visual Studio 2008 Release */

int __cdecl _isxdigit(int _C)

{
  int iVar1;
  
  if (_DAT_1006adfc == 0) {
    return *(ushort *)(_DAT_1004c6f8 + _C * 2) & 0x80;
  }
  iVar1 = __isxdigit_l(_C,(_locale_t)0x0);
  return iVar1;
}



/* ===== 906161  __freea  size=32 ===== */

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



/* ===== 906181  __crtLCMapStringA_stat  size=933 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    int __cdecl __crtLCMapStringA_stat(struct localeinfo_struct *,unsigned long,unsigned long,char
   const *,int,char *,int,int,int)
   
   Library: Visual Studio 2008 Release */

int __cdecl
__crtLCMapStringA_stat
          (localeinfo_struct *param_1,ulong param_2,ulong param_3,char *param_4,int param_5,
          char *param_6,int param_7,int param_8,int param_9)

{
  uint _Size;
  bool bVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  localeinfo_struct **pplVar7;
  uint uVar8;
  undefined4 ****ppppuVar9;
  ulong uVar10;
  int *in_ECX;
  char *pcVar11;
  undefined4 ***pppuStack_4c;
  localeinfo_struct *plStack_3c;
  ulong uStack_38;
  undefined4 ***pppuStack_34;
  char **ppcStack_30;
  int iStack_2c;
  localeinfo_struct *plStack_28;
  void *local_14;
  undefined4 ***local_10;
  
  uVar3 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (_DAT_1006b054 == 0) {
    plStack_28 = (localeinfo_struct *)0x0;
    iStack_2c = 0;
    ppcStack_30 = (char **)0x1;
    pppuStack_34 = (undefined4 ****)0x1003efc0;
    uStack_38 = 0x100;
    plStack_3c = (localeinfo_struct *)0x0;
    iVar4 = (*_DAT_1003b154)();
    if (iVar4 == 0) {
      plStack_28 = (localeinfo_struct *)0x9061cb;
      iVar4 = (*_DAT_1003b22c)();
      if (iVar4 == 0x78) {
        _DAT_1006b054 = 2;
      }
    }
    else {
      _DAT_1006b054 = 1;
    }
  }
  pcVar2 = _DAT_1003b29c;
  pcVar5 = (char *)param_3;
  pcVar11 = param_4;
  if (0 < (int)param_4) {
    do {
      pcVar11 = pcVar11 + -1;
      if (*pcVar5 == '\0') goto LAB_009061f2;
      pcVar5 = pcVar5 + 1;
    } while (pcVar11 != (char *)0x0);
    pcVar11 = (char *)0xffffffff;
LAB_009061f2:
    pcVar5 = param_4 + -(int)pcVar11;
    bVar1 = (int)(pcVar5 + -1) < (int)param_4;
    param_4 = pcVar5 + -1;
    if (bVar1) {
      param_4 = pcVar5;
    }
  }
  if ((_DAT_1006b054 == 2) || (_DAT_1006b054 == 0)) {
    local_10 = (undefined4 ****)0x0;
    local_14 = (void *)0x0;
    if (param_1 == (localeinfo_struct *)0x0) {
      param_1 = *(localeinfo_struct **)(*in_ECX + 0x14);
    }
    if (param_7 == 0) {
      param_7 = *(int *)(*in_ECX + 4);
    }
    plStack_28 = param_1;
    iStack_2c = 0x9063e3;
    uVar10 = ___ansicp();
    if (uVar10 == 0xffffffff) goto LAB_00906514;
    if (uVar10 == param_7) {
      plStack_28 = (localeinfo_struct *)param_6;
      iStack_2c = param_5;
      ppcStack_30 = (char **)param_4;
      pppuStack_34 = (undefined4 ***)param_3;
      uStack_38 = param_2;
      plStack_3c = param_1;
      (*_DAT_1003b150)();
    }
    else {
      plStack_28 = (localeinfo_struct *)0x0;
      iStack_2c = 0;
      ppcStack_30 = &param_4;
      pppuStack_34 = (undefined4 ***)param_3;
      plStack_3c = (localeinfo_struct *)param_7;
      uStack_38 = uVar10;
      local_10 = (undefined4 ***)___convertcp();
      pcVar2 = _DAT_1003b150;
      if ((undefined4 ****)local_10 == (undefined4 ****)0x0) goto LAB_00906514;
      plStack_28 = (localeinfo_struct *)0x0;
      iStack_2c = 0;
      ppcStack_30 = (char **)param_4;
      uStack_38 = param_2;
      plStack_3c = param_1;
      pppuStack_34 = local_10;
      uVar6 = (*_DAT_1003b150)();
      if (uVar6 != 0) {
        if (((int)uVar6 < 1) || (0xffffffe0 < uVar6)) {
          ppppuVar9 = (undefined4 ****)0x0;
        }
        else if (uVar6 + 8 < 0x401) {
          if (&stack0x00000000 == (undefined1 *)0x3c) goto LAB_009064f1;
          plStack_3c = (localeinfo_struct *)0xcccc;
          ppppuVar9 = &pppuStack_34;
        }
        else {
          ppppuVar9 = _malloc(uVar6 + 8);
          if (ppppuVar9 != (undefined4 ****)0x0) {
            *ppppuVar9 = (undefined4 ***)0xdddd;
            ppppuVar9 = ppppuVar9 + 2;
          }
        }
        if (ppppuVar9 != (undefined4 ****)0x0) {
          pppuStack_4c = (undefined4 ***)0x906489;
          _memset(ppppuVar9,0,uVar6);
          pppuStack_4c = local_10;
          iVar4 = (*pcVar2)();
          if (iVar4 != 0) {
            pppuStack_4c = ppppuVar9;
            local_14 = (void *)___convertcp();
          }
          __freea(ppppuVar9);
        }
      }
    }
LAB_009064f1:
    if ((undefined4 ****)local_10 != (undefined4 ****)0x0) {
      _free(local_10);
    }
    if ((local_14 != (void *)0x0) && ((void *)param_5 != local_14)) {
      _free(local_14);
    }
    goto LAB_00906514;
  }
  if (_DAT_1006b054 != 1) goto LAB_00906514;
  if (param_7 == 0) {
    param_7 = *(int *)(*in_ECX + 4);
  }
  plStack_28 = (localeinfo_struct *)0x0;
  iStack_2c = 0;
  ppcStack_30 = (char **)param_4;
  pppuStack_34 = (undefined4 ***)param_3;
  uStack_38 = (uint)(param_8 != 0) * 8 + 1;
  plStack_3c = (localeinfo_struct *)param_7;
  uVar6 = (*_DAT_1003b29c)();
  if (uVar6 == 0) goto LAB_00906514;
  if (((int)uVar6 < 1) || (0xffffffe0 / uVar6 < 2)) {
    local_10 = (undefined4 ***)0x0;
  }
  else {
    uVar8 = uVar6 * 2 + 8;
    if (uVar8 < 0x401) {
      pplVar7 = &plStack_3c;
      local_10 = (undefined4 ***)&plStack_3c;
      if (&stack0x00000000 != (undefined1 *)0x3c) {
        plStack_3c = (localeinfo_struct *)0xcccc;
LAB_0090629a:
        local_10 = (undefined4 ***)(pplVar7 + 2);
      }
    }
    else {
      pplVar7 = _malloc(uVar8);
      local_10 = (undefined4 ***)0x0;
      if (pplVar7 != (localeinfo_struct **)0x0) {
        *pplVar7 = (localeinfo_struct *)0xdddd;
        goto LAB_0090629a;
      }
    }
  }
  if (local_10 == (undefined4 ***)0x0) goto LAB_00906514;
  pppuStack_4c = (undefined4 ***)param_3;
  iVar4 = (*pcVar2)();
  pcVar2 = _DAT_1003b154;
  if ((iVar4 != 0) && (uVar8 = (*_DAT_1003b154)(param_1,param_2,local_10,uVar6,0,0), uVar8 != 0)) {
    if ((param_2 & 0x400) == 0) {
      if (((int)uVar8 < 1) || (0xffffffe0 / uVar8 < 2)) {
        ppppuVar9 = (undefined4 ****)0x0;
      }
      else {
        _Size = uVar8 * 2 + 8;
        if (_Size < 0x401) {
          if (&stack0x00000000 == (undefined1 *)0x54) goto LAB_009063aa;
          ppppuVar9 = &pppuStack_4c;
        }
        else {
          ppppuVar9 = _malloc(_Size);
          if (ppppuVar9 != (undefined4 ****)0x0) {
            *ppppuVar9 = (undefined4 ***)0xdddd;
            ppppuVar9 = ppppuVar9 + 2;
          }
        }
      }
      if (ppppuVar9 != (undefined4 ****)0x0) {
        iVar4 = (*_DAT_1003b154)(param_1,param_2,local_10,uVar6,ppppuVar9,uVar8);
        if (iVar4 != 0) {
          iVar4 = param_5;
          pcVar5 = param_6;
          if (param_6 == (char *)0x0) {
            iVar4 = 0;
            pcVar5 = (char *)0x0;
          }
          (*_DAT_1003b25c)(param_7,0,ppppuVar9,uVar8,iVar4,pcVar5,0,0);
        }
        __freea(ppppuVar9);
      }
    }
    else if ((param_6 != (char *)0x0) && ((int)uVar8 <= (int)param_6)) {
      (*pcVar2)(param_1,param_2,local_10,uVar6,param_5,param_6);
    }
  }
LAB_009063aa:
  __freea(local_10);
LAB_00906514:
  iVar4 = __security_check_cookie(uVar3 ^ (uint)&stack0xfffffffc);
  return iVar4;
}



/* ===== 906526  ___crtLCMapStringA  size=69 ===== */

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



/* ===== 90656b  __crtGetStringTypeA_stat  size=442 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  int *in_ECX;
  undefined4 *_Dst;
  void *_Memory;
  
  uVar2 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _Dst = (undefined4 *)0x0;
  if (_DAT_1006b058 == 0) {
    iVar3 = (*_DAT_1003b15c)();
    if (iVar3 == 0) {
      iVar3 = (*_DAT_1003b22c)();
      if (iVar3 == 0x78) {
        _DAT_1006b058 = 2;
      }
      goto LAB_009065c6;
    }
    _DAT_1006b058 = 1;
  }
  else {
LAB_009065c6:
    if ((_DAT_1006b058 == 2) || (_DAT_1006b058 == 0)) {
      _Memory = (void *)0x0;
      if (param_5 == (ushort *)0x0) {
        param_5 = *(ushort **)(*in_ECX + 4);
      }
      puVar6 = (ushort *)___ansicp();
      if ((puVar6 != (ushort *)0xffffffff) &&
         (((puVar6 == param_5 || (_Memory = (void *)___convertcp(), _Memory != (void *)0x0)) &&
          ((*_DAT_1003b158)(), _Memory != (void *)0x0)))) {
        _free(_Memory);
      }
      goto LAB_00906713;
    }
    if (_DAT_1006b058 != 1) goto LAB_00906713;
  }
  pcVar1 = _DAT_1003b29c;
  if (param_5 == (ushort *)0x0) {
    param_5 = *(ushort **)(*in_ECX + 4);
  }
  uVar4 = (*_DAT_1003b29c)();
  if (uVar4 == 0) goto LAB_00906713;
  if ((0 < (int)uVar4) && (uVar4 < 0x7ffffff1)) {
    _Size = uVar4 * 2 + 8;
    if (_Size < 0x401) {
      puVar5 = (undefined4 *)&stack0xffffffd0;
      _Dst = (undefined4 *)&stack0xffffffd0;
      if (&stack0x00000000 != (undefined1 *)0x30) {
LAB_00906656:
        _Dst = puVar5 + 2;
      }
    }
    else {
      puVar5 = _malloc(_Size);
      _Dst = (undefined4 *)0x0;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 0xdddd;
        goto LAB_00906656;
      }
    }
  }
  if (_Dst != (undefined4 *)0x0) {
    _memset(_Dst,0,uVar4 * 2);
    iVar3 = (*pcVar1)(param_5,1,param_2,param_3,_Dst,uVar4);
    if (iVar3 != 0) {
      (*_DAT_1003b15c)(param_1,_Dst,iVar3,param_4);
    }
    __freea(_Dst);
  }
LAB_00906713:
  iVar3 = __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return iVar3;
}



/* ===== 906725  ___crtGetStringTypeA  size=66 ===== */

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



/* ===== 906767  ___free_lc_time  size=405 ===== */

/* Library Function - Single Match
    ___free_lc_time
   
   Library: Visual Studio 2008 Release */

void ___free_lc_time(undefined4 *param_1)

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



/* ===== 9068fc  ___free_lconv_num  size=69 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___free_lconv_num
   
   Library: Visual Studio 2008 Release */

void ___free_lconv_num(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((void *)*param_1 != _DAT_1004cd08) {
      _free((void *)*param_1);
    }
    if ((void *)param_1[1] != _DAT_1004cd0c) {
      _free((void *)param_1[1]);
    }
    if ((void *)param_1[2] != _DAT_1004cd10) {
      _free((void *)param_1[2]);
    }
  }
  return;
}



/* ===== 906941  ___free_lconv_mon  size=142 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___free_lconv_mon
   
   Library: Visual Studio 2008 Release */

void ___free_lconv_mon(int param_1)

{
  if (param_1 != 0) {
    if (*(void **)(param_1 + 0xc) != _DAT_1004cd14) {
      _free(*(void **)(param_1 + 0xc));
    }
    if (*(void **)(param_1 + 0x10) != _DAT_1004cd18) {
      _free(*(void **)(param_1 + 0x10));
    }
    if (*(void **)(param_1 + 0x14) != _DAT_1004cd1c) {
      _free(*(void **)(param_1 + 0x14));
    }
    if (*(void **)(param_1 + 0x18) != _DAT_1004cd20) {
      _free(*(void **)(param_1 + 0x18));
    }
    if (*(void **)(param_1 + 0x1c) != _DAT_1004cd24) {
      _free(*(void **)(param_1 + 0x1c));
    }
    if (*(void **)(param_1 + 0x20) != _DAT_1004cd28) {
      _free(*(void **)(param_1 + 0x20));
    }
    if (*(void **)(param_1 + 0x24) != _DAT_1004cd2c) {
      _free(*(void **)(param_1 + 0x24));
    }
  }
  return;
}



/* ===== 9069d8  _strcspn  size=70 ===== */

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



/* ===== 906a28  _strpbrk  size=64 ===== */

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



/* ===== 906a68  ___crtLCMapStringW  size=87 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  undefined4 in_stack_0000001c;
  _LocaleUpdate local_14 [8];
  int local_c;
  char local_8;
  
  _LocaleUpdate::_LocaleUpdate(local_14,(localeinfo_struct *)_LocaleName);
  psVar2 = (short *)_CchSrc;
  pWVar3 = _LpDestStr;
  if (0 < (int)_LpDestStr) {
    do {
      pWVar3 = (LPWSTR)((int)pWVar3 + -1);
      if (*psVar2 == 0) goto LAB_00906a97;
      psVar2 = psVar2 + 1;
    } while (pWVar3 != (LPWSTR)0x0);
    pWVar3 = (LPWSTR)0xffffffff;
LAB_00906a97:
    _LpDestStr = (LPWSTR)((int)_LpDestStr + (-1 - (int)pWVar3));
  }
  iVar1 = (*_DAT_1003b154)(_DWMapFlag,_LpSrcStr,_CchSrc,_LpDestStr,_CchDest,in_stack_0000001c);
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar1;
}



/* ===== 906b5e  __tsopen_nolock  size=1821 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __tsopen_nolock
   
   Library: Visual Studio 2008 Release */

int __tsopen_nolock(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,byte param_5)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  uint *in_EAX;
  errno_t eVar4;
  uint uVar5;
  int *piVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  byte bVar11;
  int unaff_EDI;
  bool bVar12;
  longlong lVar13;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  byte local_7;
  byte local_6;
  byte local_5;
  
  bVar12 = (param_3 & 0x80) == 0;
  local_24 = 0;
  local_6 = 0;
  local_38 = 0xc;
  local_34 = 0;
  if (bVar12) {
    local_5 = 0;
  }
  else {
    local_5 = 0x10;
  }
  local_30 = (uint)bVar12;
  eVar4 = __get_fmode((int *)&local_24);
  if (eVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x74000) != 0 || (local_24 != 0x8000)))) {
    local_5 = local_5 | 0x80;
  }
  uVar5 = param_3 & 3;
  if (uVar5 == 0) {
    local_c = 0x80000000;
  }
  else {
    if (uVar5 == 1) {
      if (((param_3 & 8) == 0) || ((param_3 & 0x70000) == 0)) {
        local_c = 0x40000000;
        goto LAB_00906c2b;
      }
    }
    else if (uVar5 != 2) goto LAB_00906be7;
    local_c = 0xc0000000;
  }
LAB_00906c2b:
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
    if (param_4 != 0x80) goto LAB_00906be7;
    local_14 = (uint)(local_c == 0x80000000);
  }
  uVar5 = param_3 & 0x700;
  if (uVar5 < 0x401) {
    if ((uVar5 == 0x400) || (uVar5 == 0)) {
      local_18 = 3;
    }
    else if (uVar5 == 0x100) {
      local_18 = 4;
    }
    else {
      if (uVar5 == 0x200) goto LAB_00906d30;
      if (uVar5 != 0x300) goto LAB_00906be7;
      local_18 = 2;
    }
  }
  else {
    if (uVar5 != 0x500) {
      if (uVar5 == 0x600) {
LAB_00906d30:
        local_18 = 5;
        goto LAB_00906cdf;
      }
      if (uVar5 != 0x700) {
LAB_00906be7:
        piVar6 = FID_conflict____doserrno();
        *piVar6 = 0;
        *in_EAX = 0xffffffff;
        piVar6 = FID_conflict____doserrno();
        *piVar6 = 0x16;
        __invalid_parameter(0,0,0,0,0);
        return 0x16;
      }
    }
    local_18 = 1;
  }
LAB_00906cdf:
  local_10 = 0x80;
  if (((param_3 & 0x100) != 0) && (-1 < (char)(~(byte)_DAT_1006a5ac & param_5))) {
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
  uVar5 = __alloc_osfhnd();
  *in_EAX = uVar5;
  pcVar3 = _DAT_1003b198;
  if (uVar5 == 0xffffffff) {
    piVar6 = FID_conflict____doserrno();
    *piVar6 = 0;
    *in_EAX = 0xffffffff;
    piVar6 = FID_conflict____doserrno();
    *piVar6 = 0x18;
    goto LAB_00906df8;
  }
  *param_1 = 1;
  local_20 = (*pcVar3)(param_2,local_c,local_14,&local_38,local_18,local_10,0);
  if (local_20 == -1) {
    if (((local_c & 0xc0000000) == 0xc0000000) && ((param_3 & 1) != 0)) {
      local_c = local_c & 0x7fffffff;
      local_20 = (*pcVar3)(param_2,local_c,local_14,&local_38,local_18,local_10,0);
      if (local_20 != -1) goto LAB_00906e04;
    }
    pbVar1 = (byte *)(*(int *)(&DAT_1006bf00 + ((int)*in_EAX >> 5) * 4) + 4 +
                     (*in_EAX & 0x1f) * 0x40);
    *pbVar1 = *pbVar1 & 0xfe;
    uVar7 = (*_DAT_1003b22c)();
    __dosmaperr(uVar7);
    goto LAB_00906df8;
  }
LAB_00906e04:
  iVar8 = (*_DAT_1003b11c)(local_20);
  if (iVar8 == 0) {
    pbVar1 = (byte *)(*(int *)(&DAT_1006bf00 + ((int)*in_EAX >> 5) * 4) + 4 +
                     (*in_EAX & 0x1f) * 0x40);
    *pbVar1 = *pbVar1 & 0xfe;
    uVar7 = (*_DAT_1003b22c)();
    __dosmaperr(uVar7);
    (*_DAT_1003b274)(local_20);
    if (uVar7 == 0) {
      piVar6 = FID_conflict____doserrno();
      *piVar6 = 0xd;
    }
    goto LAB_00906df8;
  }
  if (iVar8 == 2) {
    local_5 = local_5 | 0x40;
  }
  else if (iVar8 == 3) {
    local_5 = local_5 | 8;
  }
  __set_osfhnd(*in_EAX,local_20);
  bVar11 = local_5 | 1;
  *(byte *)(*(int *)(&DAT_1006bf00 + ((int)*in_EAX >> 5) * 4) + 4 + (*in_EAX & 0x1f) * 0x40) =
       bVar11;
  pbVar1 = (byte *)(*(int *)(&DAT_1006bf00 + ((int)*in_EAX >> 5) * 4) + 0x24 +
                   (*in_EAX & 0x1f) * 0x40);
  *pbVar1 = *pbVar1 & 0x80;
  local_7 = local_5 & 0x48;
  if (local_7 == 0) {
    bVar2 = local_5 & 0x80;
    local_5 = bVar11;
    if (bVar2 == 0) goto LAB_00907179;
    if ((param_3 & 2) == 0) goto LAB_00906f3f;
    local_1c = __lseek_nolock(*in_EAX,-1,2);
    if (local_1c == 0xffffffff) {
      piVar6 = FID_conflict____doserrno();
      bVar11 = local_5;
      if (*piVar6 == 0x83) goto LAB_00906f3f;
    }
    else {
      local_28 = 0;
      iVar8 = __read_nolock(*in_EAX,&local_28,1);
      if ((((iVar8 != 0) || ((short)local_28 != 0x1a)) ||
          (iVar8 = __chsize_nolock(*in_EAX,CONCAT44(unaff_EDI,(int)local_1c >> 0x1f)), iVar8 != -1))
         && (lVar9 = __lseek_nolock(*in_EAX,0,0), bVar11 = local_5, lVar9 != -1)) goto LAB_00906f3f;
    }
LAB_00906ef1:
    __close_nolock(*in_EAX);
    goto LAB_00906df8;
  }
LAB_00906f3f:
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
    uVar5 = param_3 & 0x74000;
    if (uVar5 == 0x4000) {
      local_6 = 0;
    }
    else if ((uVar5 == 0x10000) || (uVar5 == 0x14000)) {
      if ((param_3 & 0x301) == 0x301) goto LAB_00906fae;
    }
    else if ((uVar5 == 0x20000) || (uVar5 == 0x24000)) {
LAB_00906fae:
      local_6 = 2;
    }
    else if ((uVar5 == 0x40000) || (uVar5 == 0x44000)) {
      local_6 = 1;
    }
    if (((param_3 & 0x70000) != 0) && (local_1c = 0, (local_5 & 0x40) == 0)) {
      uVar5 = local_c & 0xc0000000;
      if (uVar5 == 0x40000000) {
        if (local_18 == 0) goto LAB_00907179;
        if (2 < local_18) {
          if (local_18 < 5) {
            lVar13 = __lseeki64_nolock(*in_EAX,0x200000000,unaff_EDI);
            if (lVar13 == 0) goto LAB_00907013;
            lVar13 = __lseeki64_nolock(*in_EAX,0,unaff_EDI);
            uVar5 = (uint)lVar13 & (uint)((ulonglong)lVar13 >> 0x20);
            goto LAB_009070df;
          }
LAB_0090700a:
          if (local_18 != 5) goto LAB_00907179;
        }
LAB_00907013:
        iVar8 = 0;
        if (local_6 == 1) {
          local_1c = 0xbfbbef;
          local_18 = 3;
        }
        else {
          if (local_6 != 2) goto LAB_00907179;
          local_1c = 0xfeff;
          local_18 = 2;
        }
        do {
          iVar10 = __write(*in_EAX,(void *)((int)&local_1c + iVar8),local_18 - iVar8);
          if (iVar10 == -1) goto LAB_00906ef1;
          iVar8 = iVar8 + iVar10;
        } while (iVar8 < (int)local_18);
      }
      else {
        if (uVar5 != 0x80000000) {
          if ((uVar5 == 0xc0000000) && (local_18 != 0)) {
            if (2 < local_18) {
              if (4 < local_18) goto LAB_0090700a;
              lVar13 = __lseeki64_nolock(*in_EAX,0x200000000,unaff_EDI);
              if (lVar13 != 0) {
                lVar13 = __lseeki64_nolock(*in_EAX,0,unaff_EDI);
                if (lVar13 == -1) goto LAB_00906ef1;
                goto LAB_00907064;
              }
            }
            goto LAB_00907013;
          }
          goto LAB_00907179;
        }
LAB_00907064:
        iVar8 = __read_nolock(*in_EAX,&local_1c,3);
        if (iVar8 == -1) goto LAB_00906ef1;
        if (iVar8 == 2) {
LAB_009070ed:
          if ((local_1c & 0xffff) == 0xfffe) {
            __close_nolock(*in_EAX);
            piVar6 = FID_conflict____doserrno();
            *piVar6 = 0x16;
            return 0x16;
          }
          if ((local_1c & 0xffff) == 0xfeff) {
            lVar9 = __lseek_nolock(*in_EAX,2,0);
            if (lVar9 == -1) goto LAB_00906ef1;
            local_6 = 2;
            goto LAB_00907179;
          }
        }
        else if (iVar8 == 3) {
          if (local_1c == 0xbfbbef) {
            local_6 = 1;
            goto LAB_00907179;
          }
          goto LAB_009070ed;
        }
        uVar5 = __lseek_nolock(*in_EAX,0,0);
LAB_009070df:
        if (uVar5 == 0xffffffff) goto LAB_00906ef1;
      }
    }
  }
LAB_00907179:
  uVar5 = local_c;
  pbVar1 = (byte *)(*(int *)(&DAT_1006bf00 + ((int)*in_EAX >> 5) * 4) + 0x24 +
                   (*in_EAX & 0x1f) * 0x40);
  *pbVar1 = *pbVar1 ^ (*pbVar1 ^ local_6) & 0x7f;
  pbVar1 = (byte *)(*(int *)(&DAT_1006bf00 + ((int)*in_EAX >> 5) * 4) + 0x24 +
                   (*in_EAX & 0x1f) * 0x40);
  *pbVar1 = (char)(param_3 >> 0x10) << 7 | *pbVar1 & 0x7f;
  if ((local_7 == 0) && ((param_3 & 8) != 0)) {
    pbVar1 = (byte *)(*(int *)(&DAT_1006bf00 + ((int)*in_EAX >> 5) * 4) + 4 +
                     (*in_EAX & 0x1f) * 0x40);
    *pbVar1 = *pbVar1 | 0x20;
  }
  if (((local_c & 0xc0000000) == 0xc0000000) && ((param_3 & 1) != 0)) {
    (*_DAT_1003b274)(local_20);
    iVar8 = (*_DAT_1003b198)(param_2,uVar5 & 0x7fffffff,local_14,&local_38,3,local_10,0);
    if (iVar8 == -1) {
      uVar7 = (*_DAT_1003b22c)();
      __dosmaperr(uVar7);
      pbVar1 = (byte *)(*(int *)(&DAT_1006bf00 + ((int)*in_EAX >> 5) * 4) + 4 +
                       (*in_EAX & 0x1f) * 0x40);
      *pbVar1 = *pbVar1 & 0xfe;
      __free_osfhnd(*in_EAX);
LAB_00906df8:
      piVar6 = FID_conflict____doserrno();
      return *piVar6;
    }
    *(int *)((*in_EAX & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + ((int)*in_EAX >> 5) * 4)) = iVar8;
  }
  return 0;
}



/* ===== 90727e  __wsopen_helper  size=153 ===== */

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
  undefined4 local_8;
  
  local_8 = 0x10046f48;
  uStack_c = 0x90728a;
  local_20[0] = 0;
  if (((_PFileHandle == (int *)0x0) || (*_PFileHandle = -1, _Filename == (wchar_t *)0x0)) ||
     ((_BSecure != 0 && ((_PMode & 0xfffffe7fU) != 0)))) {
    piVar1 = FID_conflict____doserrno();
    eVar2 = 0x16;
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
  }
  else {
    local_8 = 0;
    eVar2 = __tsopen_nolock(local_20,_Filename,_OFlag,_ShFlag,_PMode);
    local_8 = 0xfffffffe;
    FUN_0090731c();
    if (eVar2 != 0) {
      *_PFileHandle = -1;
    }
  }
  return eVar2;
}



/* ===== 90731c  FUN_0090731c  size=46 ===== */

void FUN_0090731c(void)

{
  byte *pbVar1;
  int unaff_EBP;
  int unaff_ESI;
  uint *unaff_EDI;
  
  if (*(int *)(unaff_EBP + -0x1c) != unaff_ESI) {
    if (*(int *)(unaff_EBP + -0x20) != unaff_ESI) {
      pbVar1 = (byte *)(*(int *)(&DAT_1006bf00 + ((int)*unaff_EDI >> 5) * 4) + 4 +
                       (*unaff_EDI & 0x1f) * 0x40);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    __unlock_fhandle(*unaff_EDI);
  }
  return;
}



/* ===== 90734a  __wsopen_s  size=32 ===== */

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



/* ===== 90736a  __wcsnicmp_l  size=234 ===== */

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
      piVar6 = FID_conflict____doserrno();
      *piVar6 = 0x16;
      __invalid_parameter(0,0,0,0,0);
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



/* ===== 907454  __wcsnicmp  size=166 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __wcsnicmp
   
   Library: Visual Studio 2008 Release */

int __cdecl __wcsnicmp(wchar_t *_Str1,wchar_t *_Str2,size_t _MaxCount)

{
  wchar_t wVar1;
  wchar_t wVar2;
  int iVar3;
  int *piVar4;
  
  if (_DAT_1006adfc == 0) {
    iVar3 = 0;
    if (_MaxCount != 0) {
      if ((_Str1 == (wchar_t *)0x0) || (_Str2 == (wchar_t *)0x0)) {
        piVar4 = FID_conflict____doserrno();
        *piVar4 = 0x16;
        __invalid_parameter(0,0,0,0,0);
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



/* ===== 9074fc  __global_unwind2  size=32 ===== */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __global_unwind2(undefined4 param_1)

{
  FUN_0090b426(param_1,0x100335bc,0,0,&stack0xfffffffc);
  return;
}



/* ===== 907561  __local_unwind2  size=132 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __local_unwind2(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  void *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int iStack_14;
  
  iStack_14 = param_1;
  uStack_1c = 0x100335c4;
  local_20 = ExceptionList;
  uVar2 = _DAT_1004bd50 ^ (uint)&local_20;
  ExceptionList = &local_20;
  while( true ) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if ((uVar1 == 0xffffffff) || ((param_2 != 0xffffffff && (uVar1 <= param_2)))) break;
    local_18 = *(undefined4 *)(*(int *)(param_1 + 8) + uVar1 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_18;
    if (*(int *)(*(int *)(param_1 + 8) + 4 + uVar1 * 0xc) == 0) {
      __NLG_Notify(0x101);
      FUN_00907630(uVar2);
    }
  }
  ExceptionList = local_20;
  return;
}



/* ===== 907608  __NLG_Notify1  size=9 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __NLG_Notify1
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

undefined4 __fastcall __NLG_Notify1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  _DAT_1004cd58 = param_1;
  _DAT_1004cd54 = in_EAX;
  _DAT_1004cd5c = unaff_EBP;
  return in_EAX;
}



/* ===== 907611  __NLG_Notify  size=31 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __NLG_Notify
   
   Libraries: Visual Studio 2017 Debug, Visual Studio 2017 Release, Visual Studio 2019 Debug, Visual
   Studio 2019 Release */

void __NLG_Notify(ulong param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  _DAT_1004cd58 = param_1;
  _DAT_1004cd54 = in_EAX;
  _DAT_1004cd5c = unaff_EBP;
  return;
}



/* ===== 907630  FUN_00907630  size=3 ===== */

void FUN_00907630(void)

{
  code *in_EAX;
  
  (*in_EAX)();
  return;
}



/* ===== 907633  __set_osfhnd  size=129 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 2008 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((-1 < param_1) && ((uint)param_1 < _DAT_1006bef4)) {
    iVar2 = (param_1 & 0x1fU) * 0x40;
    if (*(int *)(iVar2 + *(int *)(&DAT_1006bf00 + (param_1 >> 5) * 4)) == -1) {
      if (_DAT_1006a5f4 == 1) {
        if (param_1 == 0) {
          uVar3 = 0xfffffff6;
        }
        else if (param_1 == 1) {
          uVar3 = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00907690;
          uVar3 = 0xfffffff4;
        }
        (*_DAT_1003b160)(uVar3,param_2);
      }
LAB_00907690:
      *(intptr_t *)(iVar2 + *(int *)(&DAT_1006bf00 + (param_1 >> 5) * 4)) = param_2;
      return 0;
    }
  }
  piVar1 = FID_conflict____doserrno();
  *piVar1 = 9;
  piVar1 = FID_conflict____doserrno();
  *piVar1 = 0;
  return -1;
}



/* ===== 9076b4  __free_osfhnd  size=134 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __free_osfhnd
   
   Library: Visual Studio 2008 Release */

int __cdecl __free_osfhnd(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((-1 < param_1) && ((uint)param_1 < _DAT_1006bef4)) {
    iVar2 = (param_1 & 0x1fU) * 0x40;
    piVar1 = (int *)(*(int *)(&DAT_1006bf00 + (param_1 >> 5) * 4) + iVar2);
    if (((*(byte *)(piVar1 + 1) & 1) != 0) && (*piVar1 != -1)) {
      if (_DAT_1006a5f4 == 1) {
        if (param_1 == 0) {
          uVar3 = 0xfffffff6;
        }
        else if (param_1 == 1) {
          uVar3 = 0xfffffff5;
        }
        else {
          if (param_1 != 2) goto LAB_00907716;
          uVar3 = 0xfffffff4;
        }
        (*_DAT_1003b160)(uVar3,0);
      }
LAB_00907716:
      *(undefined4 *)(iVar2 + *(int *)(&DAT_1006bf00 + (param_1 >> 5) * 4)) = 0xffffffff;
      return 0;
    }
  }
  piVar1 = FID_conflict____doserrno();
  *piVar1 = 9;
  piVar1 = FID_conflict____doserrno();
  *piVar1 = 0;
  return -1;
}



/* ===== 90773a  __get_osfhandle  size=119 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_osfhandle
   
   Library: Visual Studio 2008 Release */

intptr_t __cdecl __get_osfhandle(int _FileHandle)

{
  int *piVar1;
  intptr_t *piVar2;
  intptr_t iVar3;
  
  if (_FileHandle == -2) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
    return -1;
  }
  if (((_FileHandle < 0) || (_DAT_1006bef4 <= (uint)_FileHandle)) ||
     (piVar2 = (intptr_t *)
               ((_FileHandle & 0x1fU) * 0x40 + *(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4)),
     (*(byte *)(piVar2 + 1) & 1) == 0)) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0;
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
    __invalid_parameter(0,0,0,0,0);
    iVar3 = -1;
  }
  else {
    iVar3 = *piVar2;
  }
  return iVar3;
}



/* ===== 9077b1  ___lock_fhandle  size=146 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___lock_fhandle
   
   Library: Visual Studio 2008 Release */

int __cdecl ___lock_fhandle(int _Filehandle)

{
  int iVar1;
  int iVar2;
  uint local_20;
  
  iVar2 = (_Filehandle & 0x1fU) * 0x40 + *(int *)(&DAT_1006bf00 + (_Filehandle >> 5) * 4);
  local_20 = 1;
  if (*(int *)(iVar2 + 8) == 0) {
    __lock(10);
    if (*(int *)(iVar2 + 8) == 0) {
      iVar1 = ___crtInitCritSecAndSpinCount(iVar2 + 0xc,4000);
      local_20 = (uint)(iVar1 != 0);
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
    FUN_00907848();
  }
  if (local_20 != 0) {
    (*_DAT_1003b18c)(*(int *)(&DAT_1006bf00 + (_Filehandle >> 5) * 4) + 0xc +
                     (_Filehandle & 0x1fU) * 0x40);
  }
  return local_20;
}



/* ===== 907848  FUN_00907848  size=9 ===== */

void FUN_00907848(void)

{
  FUN_008fdd5d(10);
  return;
}



/* ===== 907851  __unlock_fhandle  size=39 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __unlock_fhandle
   
   Library: Visual Studio 2008 Release */

void __cdecl __unlock_fhandle(int _Filehandle)

{
  (*_DAT_1003b194)(*(int *)(&DAT_1006bf00 + (_Filehandle >> 5) * 4) + 0xc +
                   (_Filehandle & 0x1fU) * 0x40);
  return;
}



/* ===== 907878  __alloc_osfhnd  size=386 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __alloc_osfhnd
   
   Library: Visual Studio 2008 Release */

int __cdecl __alloc_osfhnd(void)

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
    __lock(0xb);
    for (; iVar4 < 0x40; iVar4 = iVar4 + 1) {
      puVar3 = *(undefined4 **)(&DAT_1006bf00 + iVar4 * 4);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = __calloc_crt(0x20,0x40);
        if (puVar3 != (undefined4 *)0x0) {
          *(undefined4 **)(&DAT_1006bf00 + iVar4 * 4) = puVar3;
          _DAT_1006bef4 = _DAT_1006bef4 + 0x20;
          for (; puVar3 < (undefined4 *)(*(int *)(&DAT_1006bf00 + iVar4 * 4) + 0x800);
              puVar3 = puVar3 + 0x10) {
            *(undefined1 *)(puVar3 + 1) = 0;
            *puVar3 = 0xffffffff;
            *(undefined1 *)((int)puVar3 + 5) = 10;
            puVar3[2] = 0;
          }
          local_20 = iVar4 << 5;
          *(undefined1 *)(*(int *)(&DAT_1006bf00 + (local_20 >> 5) * 4) + 4) = 1;
          iVar2 = ___lock_fhandle(local_20);
          if (iVar2 == 0) {
            local_20 = -1;
          }
        }
        break;
      }
      for (; puVar3 < (undefined4 *)(*(int *)(&DAT_1006bf00 + iVar4 * 4) + 0x800);
          puVar3 = puVar3 + 0x10) {
        if ((*(byte *)(puVar3 + 1) & 1) == 0) {
          if (puVar3[2] == 0) {
            __lock(10);
            if (puVar3[2] == 0) {
              iVar2 = ___crtInitCritSecAndSpinCount(puVar3 + 3,4000);
              if (iVar2 == 0) {
                bVar1 = true;
              }
              else {
                puVar3[2] = puVar3[2] + 1;
              }
            }
            FUN_0090794b();
          }
          if (!bVar1) {
            (*_DAT_1003b18c)(puVar3 + 3);
            if ((*(byte *)(puVar3 + 1) & 1) == 0) {
              *(undefined1 *)(puVar3 + 1) = 1;
              *puVar3 = 0xffffffff;
              local_20 = ((int)puVar3 - *(int *)(&DAT_1006bf00 + iVar4 * 4) >> 6) + iVar4 * 0x20;
              break;
            }
            (*_DAT_1003b194)(puVar3 + 3);
          }
        }
      }
      if (local_20 != -1) break;
    }
    FUN_00907a09();
  }
  return local_20;
}



/* ===== 90794b  FUN_0090794b  size=9 ===== */

void FUN_0090794b(void)

{
  FUN_008fdd5d(10);
  return;
}



/* ===== 907a09  FUN_00907a09  size=9 ===== */

void FUN_00907a09(void)

{
  FUN_008fdd5d(0xb);
  return;
}



/* ===== 907a12  __commit  size=215 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __commit
   
   Library: Visual Studio 2008 Release */

int __cdecl __commit(int _FileHandle)

{
  int *piVar1;
  intptr_t iVar2;
  int iVar3;
  int local_20;
  
  if (_FileHandle == -2) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
  }
  else {
    if ((-1 < _FileHandle) && ((uint)_FileHandle < _DAT_1006bef4)) {
      iVar3 = (_FileHandle & 0x1fU) * 0x40;
      if ((*(byte *)(iVar3 + 4 + *(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4)) & 1) != 0) {
        ___lock_fhandle(_FileHandle);
        if ((*(byte *)(iVar3 + 4 + *(int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4)) & 1) != 0) {
          iVar2 = __get_osfhandle(_FileHandle);
          iVar3 = (*_DAT_1003b1a0)(iVar2);
          if (iVar3 == 0) {
            local_20 = (*_DAT_1003b22c)();
          }
          else {
            local_20 = 0;
          }
          if (local_20 == 0) goto LAB_00907ad4;
          piVar1 = FID_conflict____doserrno();
          *piVar1 = local_20;
        }
        piVar1 = FID_conflict____doserrno();
        *piVar1 = 9;
        local_20 = -1;
LAB_00907ad4:
        FUN_00907ae9();
        return local_20;
      }
    }
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 9;
    __invalid_parameter(0,0,0,0,0);
  }
  return -1;
}



/* ===== 907ae9  FUN_00907ae9  size=10 ===== */

void FUN_00907ae9(void)

{
  int unaff_EBP;
  
  __unlock_fhandle(*(int *)(unaff_EBP + 8));
  return;
}



/* ===== 907af3  __recalloc  size=123 ===== */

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
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0xc;
    __invalid_parameter(0,0,0,0,0);
    pvVar2 = (void *)0x0;
  }
  return pvVar2;
}



/* ===== 907b6e  __ungetc_nolock  size=241 ===== */

/* Library Function - Single Match
    __ungetc_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __ungetc_nolock(int _Ch,FILE *_File)

{
  char *pcVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  if ((_File->_flag & 0x40) != 0) {
LAB_00907bf7:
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
    iVar4 = 0x1004c998;
  }
  else {
    iVar4 = (uVar2 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + ((int)uVar2 >> 5) * 4);
  }
  if ((*(byte *)(iVar4 + 0x24) & 0x7f) == 0) {
    if ((uVar2 == 0xffffffff) || (uVar2 == 0xfffffffe)) {
      iVar4 = 0x1004c998;
    }
    else {
      iVar4 = (uVar2 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + ((int)uVar2 >> 5) * 4);
    }
    if ((*(byte *)(iVar4 + 0x24) & 0x80) == 0) goto LAB_00907bf7;
  }
  piVar3 = FID_conflict____doserrno();
  *piVar3 = 0x16;
  __invalid_parameter(0,0,0,0,0);
  return -1;
}



/* ===== 907c5f  _ungetc  size=104 ===== */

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
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    iVar2 = -1;
  }
  else {
    __lock_file(_File);
    iVar2 = __ungetc_nolock(_Ch,_File);
    FUN_00907cc7();
  }
  return iVar2;
}



/* ===== 907cc7  FUN_00907cc7  size=10 ===== */

void FUN_00907cc7(void)

{
  int unaff_EBP;
  
  __unlock_file(*(FILE **)(unaff_EBP + 0xc));
  return;
}



/* ===== 907cd1  x_ismbbtype_l  size=83 ===== */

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
    if (uVar1 == 0) goto LAB_00907d15;
  }
  iVar2 = 1;
LAB_00907d15:
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return iVar2;
}



/* ===== 907d24  __ismbblead  size=24 ===== */

/* Library Function - Single Match
    __ismbblead
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int __cdecl __ismbblead(uint _C)

{
  int iVar1;
  
  iVar1 = x_ismbbtype_l((localeinfo_struct *)0x0,_C,0,4);
  return iVar1;
}



/* ===== 907d3c  _ValidateRead  size=18 ===== */

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 2008 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  return (uint)(param_1 != (void *)0x0);
}



/* ===== 907d4e  __fgetwc_nolock  size=427 ===== */

/* Library Function - Single Match
    __fgetwc_nolock
   
   Library: Visual Studio 2008 Release */

wint_t __cdecl __fgetwc_nolock(FILE *_File)

{
  FILE *_File_00;
  wint_t wVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  size_t _SrcSizeInBytes;
  undefined4 local_8;
  
  _File_00 = _File;
  if ((_File->_flag & 0x40) == 0) {
    iVar2 = __fileno(_File);
    if ((iVar2 == -1) || (iVar2 = __fileno(_File_00), iVar2 == -2)) {
      iVar2 = 0x1004c998;
    }
    else {
      iVar2 = __fileno(_File_00);
      uVar3 = __fileno(_File_00);
      iVar2 = (uVar3 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + (iVar2 >> 5) * 4);
    }
    if ((*(byte *)(iVar2 + 0x24) & 0x7f) != 0) {
      piVar4 = &_File_00->_cnt;
      *piVar4 = *piVar4 + -1;
      if (*piVar4 < 0) {
        uVar3 = __filbuf(_File_00);
      }
      else {
        uVar3 = (uint)(byte)*_File_00->_ptr;
        _File_00->_ptr = _File_00->_ptr + 1;
      }
      if (uVar3 != 0xffffffff) {
        piVar4 = &_File_00->_cnt;
        *piVar4 = *piVar4 + -1;
        _File = (FILE *)CONCAT31(_File._1_3_,(char)uVar3);
        if (*piVar4 < 0) {
          uVar3 = __filbuf(_File_00);
        }
        else {
          uVar3 = (uint)(byte)*_File_00->_ptr;
          _File_00->_ptr = _File_00->_ptr + 1;
        }
        if (uVar3 != 0xffffffff) {
          _File._0_2_ = CONCAT11((char)uVar3,_File._0_1_);
          _File = (FILE *)(uint)(ushort)_File;
          goto LAB_00907df1;
        }
      }
      return 0xffff;
    }
    if ((_File_00->_flag & 0x40) == 0) {
      iVar2 = __fileno(_File_00);
      if ((iVar2 == -1) || (iVar2 = __fileno(_File_00), iVar2 == -2)) {
        iVar2 = 0x1004c998;
      }
      else {
        iVar2 = __fileno(_File_00);
        uVar3 = __fileno(_File_00);
        iVar2 = (uVar3 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + (iVar2 >> 5) * 4);
      }
      if ((*(byte *)(iVar2 + 4) & 0x80) != 0) {
        _SrcSizeInBytes = 1;
        piVar4 = &_File_00->_cnt;
        *piVar4 = *piVar4 + -1;
        if (*piVar4 < 0) {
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
          piVar4 = &_File_00->_cnt;
          *piVar4 = *piVar4 + -1;
          if (*piVar4 < 0) {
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
          piVar4 = FID_conflict____doserrno();
          *piVar4 = 0x2a;
          return 0xffff;
        }
LAB_00907df1:
        return (ushort)_File;
      }
    }
  }
  piVar4 = &_File_00->_cnt;
  *piVar4 = *piVar4 + -2;
  if (*piVar4 < 0) {
    iVar2 = __filwbuf(_File_00);
    wVar1 = (wint_t)iVar2;
  }
  else {
    wVar1 = *(wint_t *)_File_00->_ptr;
    _File_00->_ptr = (char *)((int)_File_00->_ptr + 2);
  }
  return wVar1;
}



/* ===== 907ef9  __ungetwc_nolock  size=442 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __ungetwc_nolock
   
   Library: Visual Studio 2008 Release */

wint_t __cdecl __ungetwc_nolock(wint_t _Ch,FILE *_File)

{
  wint_t *pwVar1;
  wint_t wVar2;
  int iVar3;
  uint uVar4;
  errno_t eVar5;
  undefined4 local_14;
  char local_10;
  undefined1 local_f;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (_Ch != 0xffff) {
    uVar4 = _File->_flag;
    if (((uVar4 & 1) != 0) || (((char)uVar4 < '\0' && ((uVar4 & 2) == 0)))) {
      if (_File->_base == (char *)0x0) {
        __getbuf(_File);
      }
      if ((_File->_flag & 0x40) == 0) {
        iVar3 = __fileno(_File);
        if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
          iVar3 = 0x1004c998;
        }
        else {
          iVar3 = __fileno(_File);
          uVar4 = __fileno(_File);
          iVar3 = (uVar4 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + (iVar3 >> 5) * 4);
        }
        if ((*(byte *)(iVar3 + 4) & 0x80) != 0) {
          iVar3 = __fileno(_File);
          if ((iVar3 == -1) || (iVar3 = __fileno(_File), iVar3 == -2)) {
            iVar3 = 0x1004c998;
          }
          else {
            iVar3 = __fileno(_File);
            uVar4 = __fileno(_File);
            iVar3 = (uVar4 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + (iVar3 >> 5) * 4);
          }
          if ((*(byte *)(iVar3 + 0x24) & 0x7f) == 0) {
            eVar5 = _wctomb_s(&local_14,&local_10,5,_Ch);
            if (eVar5 != 0) goto LAB_0090808c;
          }
          else {
            local_10 = (char)_Ch;
            local_f = (char)(_Ch >> 8);
            local_14 = 2;
          }
          iVar3 = local_14;
          if (_File->_ptr < _File->_base + local_14) {
            if ((_File->_cnt != 0) || (_File->_bufsiz < local_14)) goto LAB_0090808c;
            _File->_ptr = _File->_base + local_14;
          }
          while (iVar3 = iVar3 + -1, -1 < iVar3) {
            _File->_ptr = _File->_ptr + -1;
            *_File->_ptr = (&local_10)[iVar3];
          }
          _File->_cnt = _File->_cnt + local_14;
          _File->_flag = _File->_flag & 0xffffffefU | 1;
          goto LAB_0090808c;
        }
      }
      if (_File->_ptr < _File->_base + 2) {
        if ((_File->_cnt != 0) || ((uint)_File->_bufsiz < 2)) goto LAB_0090808c;
        _File->_ptr = _File->_base + 2;
      }
      _File->_ptr = _File->_ptr + -2;
      pwVar1 = (wint_t *)_File->_ptr;
      if ((_File->_flag & 0x40) == 0) {
        *pwVar1 = _Ch;
      }
      else if (*pwVar1 != _Ch) {
        _File->_ptr = (char *)(pwVar1 + 1);
        goto LAB_0090808c;
      }
      _File->_cnt = _File->_cnt + 2;
      _File->_flag = _File->_flag & 0xffffffefU | 1;
    }
  }
LAB_0090808c:
  wVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return wVar2;
}



/* ===== 9080b3  __wcstombs_l_helper  size=578 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __wcstombs_l_helper
   
   Library: Visual Studio 2008 Release */

void __wcstombs_l_helper(int param_1,ushort *param_2,uint param_3,localeinfo_struct *param_4)

{
  char cVar1;
  ushort uVar2;
  int *piVar3;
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
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_30 = param_2;
  local_28 = 0;
  local_14 = 0;
  if ((param_1 != 0) && (param_3 == 0)) goto LAB_00908238;
  if (param_2 == (ushort *)0x0) {
    piVar3 = FID_conflict____doserrno();
    *piVar3 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    goto LAB_00908238;
  }
  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)local_24,param_4);
  if (param_1 == 0) {
    if (*(int *)(local_24[0] + 0x14) == 0) {
      FUN_008f8342(param_2);
    }
    else {
      iVar5 = (*_DAT_1003b25c)(*(undefined4 *)(local_24[0] + 4),0,param_2,0xffffffff,0,0,0,&local_14
                              );
      if ((iVar5 == 0) || (local_14 != 0)) goto LAB_0090821e;
    }
LAB_0090816d:
    if (local_18 != '\0') {
      *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
    }
  }
  else {
    if (*(int *)(local_24[0] + 0x14) == 0) {
      if (param_3 != 0) {
        do {
          if (0xff < *param_2) goto LAB_0090821e;
          *(char *)(param_1 + local_28) = (char)*param_2;
          uVar2 = *param_2;
          param_2 = param_2 + 1;
          if (uVar2 == 0) goto LAB_0090816d;
          local_28 = local_28 + 1;
        } while (local_28 < param_3);
      }
      if (local_18 != '\0') {
        *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
      }
      goto LAB_00908238;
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
      iVar5 = (*_DAT_1003b25c)(*(undefined4 *)(local_24[0] + 4),0,param_2,param_3,param_1,param_3,0,
                               &local_14);
      if (iVar5 != 0) {
joined_r0x00908200:
        if (local_14 == 0) goto LAB_0090816d;
      }
    }
    else {
      iVar5 = (*_DAT_1003b25c)(*(undefined4 *)(local_24[0] + 4),0,param_2,0xffffffff,param_1,param_3
                               ,0,&local_14);
      if (iVar5 != 0) goto joined_r0x00908200;
      if (local_14 == 0) {
        iVar5 = (*_DAT_1003b22c)();
        uVar7 = 0;
        if (iVar5 == 0x7a) {
          while (uVar7 < param_3) {
            uVar6 = (*_DAT_1003b25c)(*(undefined4 *)(local_24[0] + 4),0,local_30,1,local_10,
                                     *(undefined4 *)(local_24[0] + 0xac),0,&local_14);
            if ((((uVar6 == 0) || (local_14 != 0)) || ((int)uVar6 < 0)) || (5 < uVar6))
            goto LAB_0090821e;
            if (param_3 < uVar6 + uVar7) break;
            iVar5 = 0;
            if (0 < (int)uVar6) {
              do {
                cVar1 = local_10[iVar5];
                *(char *)(param_1 + uVar7) = cVar1;
                if (cVar1 == '\0') goto LAB_009082a6;
                iVar5 = iVar5 + 1;
                uVar7 = uVar7 + 1;
              } while (iVar5 < (int)uVar6);
            }
            local_30 = local_30 + 1;
          }
LAB_009082a6:
          if (local_18 != '\0') {
            *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
          }
          goto LAB_00908238;
        }
      }
    }
LAB_0090821e:
    piVar3 = FID_conflict____doserrno();
    *piVar3 = 0x2a;
    if (local_18 != '\0') {
      *(uint *)(local_1c + 0x70) = *(uint *)(local_1c + 0x70) & 0xfffffffd;
    }
  }
LAB_00908238:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 9082f5  __wcstombs_s_l  size=186 ===== */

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
    if (_DstSizeInBytes == 0) goto LAB_00908311;
  }
  else if (_DstSizeInBytes != 0) {
LAB_00908311:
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
        piVar3 = FID_conflict____doserrno();
        return *piVar3;
      }
      uVar4 = iVar2 + 1;
      if (_Dst != (char *)0x0) {
        if (_DstSizeInBytes < uVar4) {
          if ((_MaxCountInBytes != 0xffffffff) && (*_Dst = '\0', _DstSizeInBytes <= uVar4)) {
            piVar3 = FID_conflict____doserrno();
            iVar2 = 0x22;
            goto LAB_0090835f;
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
  piVar3 = FID_conflict____doserrno();
  iVar2 = 0x16;
LAB_0090835f:
  *piVar3 = iVar2;
  __invalid_parameter(0,0,0,0,0);
  return iVar2;
}



/* ===== 9083af  _wcstombs_s  size=32 ===== */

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



/* ===== 9083d8  _strrchr  size=45 ===== */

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



/* ===== 908405  FID_conflict:__atoflt_l  size=168 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _LocaleUpdate::_LocaleUpdate(local_28,_Locale);
  local_18 = FUN_00909bfd(&local_14,local_2c,_Str,0,0,0,0,local_28);
  IVar1 = FID_conflict___ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  if ((local_18 & 3) == 0) {
    if (IVar1 == INTRNCVT_OVERFLOW) {
LAB_0090845e:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_0090849e;
    }
    if (IVar1 != INTRNCVT_UNDERFLOW) {
LAB_00908490:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_0090849e;
    }
  }
  else if ((local_18 & 1) == 0) {
    if ((local_18 & 2) == 0) goto LAB_00908490;
    goto LAB_0090845e;
  }
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
LAB_0090849e:
  iVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



/* ===== 9084ad  FID_conflict:__atoflt_l  size=168 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  _LocaleUpdate::_LocaleUpdate(local_28,_Locale);
  local_18 = FUN_00909bfd(&local_14,local_2c,_Str,0,0,0,0,local_28);
  IVar1 = FID_conflict___ld12tod(&local_14,(_CRT_DOUBLE *)_Result);
  if ((local_18 & 3) == 0) {
    if (IVar1 == INTRNCVT_OVERFLOW) {
LAB_00908506:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_00908546;
    }
    if (IVar1 != INTRNCVT_UNDERFLOW) {
LAB_00908538:
      if (local_1c != '\0') {
        *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
      }
      goto LAB_00908546;
    }
  }
  else if ((local_18 & 1) == 0) {
    if ((local_18 & 2) == 0) goto LAB_00908538;
    goto LAB_00908506;
  }
  if (local_1c != '\0') {
    *(uint *)(local_20 + 0x70) = *(uint *)(local_20 + 0x70) & 0xfffffffd;
  }
LAB_00908546:
  iVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return iVar2;
}



/* ===== 908555  __fptostr  size=191 ===== */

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
    piVar1 = FID_conflict____doserrno();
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
        FUN_008f7188(_Buf,_Buf + 1,sVar4 + 1);
      }
      return 0;
    }
    piVar1 = FID_conflict____doserrno();
    eVar7 = 0x22;
    *piVar1 = 0x22;
  }
  __invalid_parameter(0,0,0,0,0);
  return eVar7;
}



/* ===== 908614  ___dtold  size=189 ===== */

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
      goto LAB_009086c8;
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
LAB_009086c8:
  *(ushort *)(param_1 + 2) = uVar4;
  return;
}



/* ===== 9086d1  __fltout2  size=141 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  ___dtold(&local_14,&_Dbl);
  iVar1 = _I10_OUTPUT(local_14,uStack_10,CONCAT22(uVar4,uStack_c),0x11,0,&local_30);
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



/* ===== 908768  __alldvrm  size=223 ===== */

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



/* ===== 908848  __aullshr  size=31 ===== */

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



/* ===== 908867  __controlfp_s  size=108 ===== */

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
    piVar2 = FID_conflict____doserrno();
    eVar3 = 0x16;
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
  }
  return eVar3;
}



/* ===== 9088d3  _atol  size=22 ===== */

/* Library Function - Single Match
    _atol
   
   Library: Visual Studio 2008 Release */

long __cdecl _atol(char *_Str)

{
  long lVar1;
  
  lVar1 = _strtol(_Str,(char **)0x0,10);
  return lVar1;
}



/* ===== 9088e9  ___crtGetStringTypeW  size=62 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___crtGetStringTypeW
   
   Library: Visual Studio 2008 Release */

undefined4
___crtGetStringTypeW
          (localeinfo_struct *param_1,undefined4 param_2,undefined4 param_3,int param_4,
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
    uVar1 = (*_DAT_1003b15c)(param_2,param_3,param_4,param_5);
  }
  if (local_8 != '\0') {
    *(uint *)(local_c + 0x70) = *(uint *)(local_c + 0x70) & 0xfffffffd;
  }
  return uVar1;
}



/* ===== 908927  __putwch_nolock  size=197 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __putwch_nolock
   
   Library: Visual Studio 2008 Release */

wint_t __cdecl __putwch_nolock(wchar_t _WCh)

{
  wint_t wVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_14 [4];
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (_DAT_1004cd60 != 0) {
    if (_DAT_1004cda4 == -2) {
      ___initconout();
    }
    if (_DAT_1004cda4 == -1) goto LAB_009089d3;
    iVar2 = (*_DAT_1003b16c)(_DAT_1004cda4,&_WCh,1,local_14,0);
    if (iVar2 != 0) {
      _DAT_1004cd60 = 1;
      goto LAB_009089d3;
    }
    if ((_DAT_1004cd60 != 2) || (iVar2 = (*_DAT_1003b22c)(), iVar2 != 0x78)) goto LAB_009089d3;
    _DAT_1004cd60 = 0;
  }
  uVar3 = (*_DAT_1003b168)(0,&_WCh,1,local_10,5,0,0);
  uVar3 = (*_DAT_1003b25c)(uVar3);
  if (_DAT_1004cda4 != -1) {
    (*_DAT_1003b164)(_DAT_1004cda4,local_10,uVar3,local_14,0);
  }
LAB_009089d3:
  wVar1 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return wVar1;
}



/* ===== 9089ec  __flswbuf  size=372 ===== */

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
  int iVar4;
  int unaff_EDI;
  uint _MaxCharCount;
  longlong lVar5;
  uint local_8;
  
  _FileHandle = __fileno(_File);
  uVar1 = _File->_flag;
  if ((uVar1 & 0x82) == 0) {
    piVar3 = FID_conflict____doserrno();
    *piVar3 = 9;
LAB_00908a12:
    _File->_flag = _File->_flag | 0x20;
    return 0xffff;
  }
  if ((uVar1 & 0x40) != 0) {
    piVar3 = FID_conflict____doserrno();
    *piVar3 = 0x22;
    goto LAB_00908a12;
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
     (((iVar4 = FUN_008fefcd(), _File != (FILE *)(iVar4 + 0x20) &&
       (iVar4 = FUN_008fefcd(), _File != (FILE *)(iVar4 + 0x40))) ||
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
        iVar4 = 0x1004c998;
      }
      else {
        iVar4 = (_FileHandle & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + ((int)_FileHandle >> 5) * 4);
      }
      if (((*(byte *)(iVar4 + 4) & 0x20) != 0) &&
         (lVar5 = __lseeki64(_FileHandle,0x200000000,unaff_EDI), lVar5 == -1)) goto LAB_00908b49;
    }
    else {
      local_8 = __write(_FileHandle,_Buf,_MaxCharCount);
    }
    *(short *)_File->_base = (short)_Ch;
  }
  if (local_8 == _MaxCharCount) {
    return _Ch & 0xffff;
  }
LAB_00908b49:
  _File->_flag = _File->_flag | 0x20;
  return 0xffff;
}



/* ===== 908b68  __alloca_probe_16  size=22 ===== */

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



/* ===== 908b7e  __alloca_probe_8  size=22 ===== */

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



/* ===== 908b94  ___ansicp  size=73 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___ansicp
   
   Library: Visual Studio 2008 Release */

void ___ansicp(undefined4 param_1)

{
  int iVar1;
  char local_10 [6];
  undefined1 local_a;
  uint local_8;
  
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  local_a = 0;
  iVar1 = (*_DAT_1003b14c)(param_1,0x1004,local_10,6);
  if (iVar1 != 0) {
    _atol(local_10);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 908bdd  ___convertcp  size=436 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___convertcp
   
   Library: Visual Studio 2008 Release */

void ___convertcp(int param_1,int param_2,char *param_3,uint *param_4,int param_5,undefined4 param_6
                 )

{
  uint _Size;
  uint uVar1;
  bool bVar2;
  code *pcVar3;
  code *pcVar4;
  int iVar5;
  size_t sVar6;
  int *piVar7;
  void *_Memory;
  uint uVar8;
  bool bVar9;
  int iStack_4c;
  int *piStack_48;
  undefined4 *local_20;
  int local_1c [5];
  uint local_8;
  
  pcVar3 = _DAT_1003b10c;
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  uVar1 = *param_4;
  bVar2 = false;
  if (param_1 == param_2) goto LAB_00908d7f;
  piStack_48 = local_1c;
  iStack_4c = param_1;
  iVar5 = (*_DAT_1003b10c)();
  pcVar4 = _DAT_1003b29c;
  if ((((iVar5 == 0) || (local_1c[0] != 1)) || (iVar5 = (*pcVar3)(param_2,local_1c), iVar5 == 0)) ||
     (local_1c[0] != 1)) {
    uVar8 = (*pcVar4)(param_1,1,param_3,uVar1,0,0);
    bVar9 = false;
    if (uVar8 == 0) goto LAB_00908d7f;
  }
  else {
    bVar2 = true;
    uVar8 = uVar1;
    if (uVar1 == 0xffffffff) {
      sVar6 = _strlen(param_3);
      uVar8 = sVar6 + 1;
    }
    bVar9 = uVar8 == 0;
  }
  if ((bVar9 || (int)uVar8 < 0) || (0x7ffffff0 < uVar8)) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    _Size = uVar8 * 2 + 8;
    if (_Size < 0x401) {
      piVar7 = &iStack_4c;
      local_20 = &iStack_4c;
      if (&stack0x00000000 != (undefined1 *)0x4c) {
        iStack_4c = 0xcccc;
LAB_00908cbf:
        local_20 = piVar7 + 2;
      }
    }
    else {
      piVar7 = _malloc(_Size);
      local_20 = (undefined4 *)0x0;
      if (piVar7 != (undefined4 *)0x0) {
        *piVar7 = 0xdddd;
        goto LAB_00908cbf;
      }
    }
  }
  if (local_20 != (undefined4 *)0x0) {
    _memset(local_20,0,uVar8 * 2);
    iVar5 = (*pcVar4)(param_1,1,param_3,uVar1,local_20,uVar8);
    pcVar3 = _DAT_1003b25c;
    if (iVar5 != 0) {
      if (param_5 == 0) {
        if (((bVar2) || (uVar8 = (*_DAT_1003b25c)(param_2,0,local_20,uVar8,0,0,0,0), uVar8 != 0)) &&
           (_Memory = __calloc_crt(1,uVar8), _Memory != (void *)0x0)) {
          uVar8 = (*pcVar3)(param_2,0,local_20,uVar8,_Memory,uVar8,0,0);
          if (uVar8 == 0) {
            _free(_Memory);
          }
          else if (uVar1 != 0xffffffff) {
            *param_4 = uVar8;
          }
        }
      }
      else {
        (*_DAT_1003b25c)(param_2,0,local_20,uVar8,param_5,param_6,0,0);
      }
    }
    __freea(local_20);
  }
LAB_00908d7f:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 908d91  __chsize_nolock  size=438 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __chsize_nolock
   
   Library: Visual Studio 2008 Release */

int __cdecl __chsize_nolock(int _FileHandle,longlong _Size)

{
  int iVar1;
  undefined4 uVar2;
  void *_Buf;
  int *piVar3;
  int iVar4;
  uint uVar5;
  intptr_t iVar6;
  uint uVar7;
  int unaff_EDI;
  int iVar8;
  bool bVar9;
  bool bVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint in_stack_00000008;
  uint local_14;
  uint local_10;
  
  local_14 = 0;
  local_10 = 0;
  uVar11 = __lseeki64_nolock(_FileHandle,0x100000000,unaff_EDI);
  if (uVar11 == 0xffffffffffffffff) goto LAB_00908e19;
  lVar12 = __lseeki64_nolock(_FileHandle,0x200000000,unaff_EDI);
  iVar4 = (int)((ulonglong)lVar12 >> 0x20);
  if (lVar12 == -1) goto LAB_00908e19;
  uVar7 = in_stack_00000008 - (uint)lVar12;
  uVar5 = (uint)(in_stack_00000008 < (uint)lVar12);
  iVar1 = (int)_Size - iVar4;
  iVar8 = iVar1 - uVar5;
  if ((iVar8 < 0) ||
     ((iVar8 == 0 || SBORROW4((int)_Size,iVar4) != SBORROW4(iVar1,uVar5) && (uVar7 == 0)))) {
    if ((iVar8 < 1) && (iVar8 < 0)) {
      lVar12 = __lseeki64_nolock(_FileHandle,_Size & 0xffffffff,unaff_EDI);
      if (lVar12 == -1) goto LAB_00908e19;
      iVar6 = __get_osfhandle(_FileHandle);
      iVar4 = (*_DAT_1003b19c)(iVar6);
      local_14 = (iVar4 != 0) - 1;
      local_10 = (int)local_14 >> 0x1f;
      if ((local_14 & local_10) == 0xffffffff) {
        piVar3 = FID_conflict____doserrno();
        *piVar3 = 0xd;
        piVar3 = FID_conflict____doserrno();
        iVar4 = (*_DAT_1003b22c)();
        *piVar3 = iVar4;
        goto LAB_00908f17;
      }
    }
  }
  else {
    uVar2 = (*_DAT_1003b170)(8,0x1000);
    _Buf = (void *)(*_DAT_1003b0d4)(uVar2);
    if (_Buf == (void *)0x0) {
      piVar3 = FID_conflict____doserrno();
      *piVar3 = 0xc;
      goto LAB_00908e19;
    }
    iVar4 = __setmode_nolock(_FileHandle,0x8000);
    while( true ) {
      uVar5 = uVar7;
      if ((-1 < iVar8) && ((0 < iVar8 || (0xfff < uVar7)))) {
        uVar5 = 0x1000;
      }
      uVar5 = __write_nolock(_FileHandle,_Buf,uVar5);
      if (uVar5 == 0xffffffff) break;
      bVar9 = uVar7 < uVar5;
      uVar7 = uVar7 - uVar5;
      bVar10 = SBORROW4(iVar8,(int)uVar5 >> 0x1f);
      iVar1 = iVar8 - ((int)uVar5 >> 0x1f);
      iVar8 = iVar1 - (uint)bVar9;
      if ((iVar8 < 0) || ((iVar8 == 0 || bVar10 != SBORROW4(iVar1,(uint)bVar9) && (uVar7 == 0))))
      goto LAB_00908e6b;
    }
    piVar3 = FID_conflict____doserrno();
    if (*piVar3 == 5) {
      piVar3 = FID_conflict____doserrno();
      *piVar3 = 0xd;
    }
    local_14 = 0xffffffff;
    local_10 = 0xffffffff;
LAB_00908e6b:
    __setmode_nolock(_FileHandle,iVar4);
    uVar2 = (*_DAT_1003b170)(0,_Buf);
    (*_DAT_1003b0e8)(uVar2);
LAB_00908f17:
    if ((local_14 & local_10) == 0xffffffff) goto LAB_00908e19;
  }
  lVar12 = __lseeki64_nolock(_FileHandle,uVar11 >> 0x20,unaff_EDI);
  if (lVar12 != -1) {
    return 0;
  }
LAB_00908e19:
  piVar3 = FID_conflict____doserrno();
  return *piVar3;
}



/* ===== 908f47  __setmode_nolock  size=188 ===== */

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
  
  piVar2 = (int *)(&DAT_1006bf00 + (_FileHandle >> 5) * 4);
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
      if (_Mode != 0x40000) goto LAB_00908fe5;
      *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) | 0x80;
      pbVar5 = (byte *)(*piVar2 + 0x24 + iVar7);
      bVar6 = *pbVar5 & 0x81 | 1;
    }
    *pbVar5 = bVar6;
  }
LAB_00908fe5:
  if ((bVar4 & 0x80) == 0) {
    return 0x8000;
  }
  return (-(uint)((char)(cVar3 * '\x02') >> 1 != '\0') & 0xc000) + 0x4000;
}



/* ===== 909003  __get_fmode  size=57 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __get_fmode
   
   Library: Visual Studio 2008 Release */

errno_t __cdecl __get_fmode(int *_PMode)

{
  int *piVar1;
  errno_t eVar2;
  
  if (_PMode == (int *)0x0) {
    piVar1 = FID_conflict____doserrno();
    *piVar1 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    eVar2 = 0x16;
  }
  else {
    *_PMode = _DAT_1006b070;
    eVar2 = 0;
  }
  return eVar2;
}



/* ===== 90903c  __filwbuf  size=313 ===== */

/* Library Function - Single Match
    __filwbuf
   
   Library: Visual Studio 2008 Release */

int __cdecl __filwbuf(FILE *_File)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  char *_DstBuf;
  
  if (_File == (FILE *)0x0) {
    piVar2 = FID_conflict____doserrno();
    *piVar2 = 0x16;
    __invalid_parameter(0,0,0,0,0);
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
              iVar3 = 0x1004c998;
            }
            else {
              iVar3 = __fileno(_File);
              uVar4 = __fileno(_File);
              iVar3 = (uVar4 & 0x1f) * 0x40 + *(int *)(&DAT_1006bf00 + (iVar3 >> 5) * 4);
            }
            if ((*(byte *)(iVar3 + 4) & 0x82) == 0x82) {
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



/* ===== 909175  FID_conflict:__ld12tod  size=1348 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
        goto LAB_00909676;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    IVar3 = INTRNCVT_OK;
  }
  else {
    _Ifp = (_LDBL12 *)0x0;
    iVar13 = _DAT_1004cd78 - 1;
    iVar4 = (int)(_DAT_1004cd78 + ((int)_DAT_1004cd78 >> 0x1f & 0x1fU)) >> 5;
    uVar8 = _DAT_1004cd78 & 0x8000001f;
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
          if (_Ifp < (_LDBL12 *)*puVar6) goto LAB_009092aa;
          bVar14 = _Ifp < p_Var9;
          do {
            local_8 = (_LDBL12 *)0x0;
            if (!bVar14) goto LAB_009092b1;
LAB_009092aa:
            do {
              local_8 = (_LDBL12 *)0x1;
LAB_009092b1:
              iVar4 = iVar4 + -1;
              *puVar6 = (uint)_Ifp;
              if ((iVar4 < 0) || (local_8 == (_LDBL12 *)0x0)) {
                _Ifp = local_8;
                goto LAB_009092bf;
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
LAB_009092bf:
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
    if (iVar12 < (int)(_DAT_1004cd74 - _DAT_1004cd78)) {
      local_24[0] = 0;
      local_24[1] = 0;
    }
    else {
      if (_DAT_1004cd74 < iVar12) {
        if (iVar12 < _DAT_1004cd70) {
          local_24[0] = local_24[0] & 0x7fffffff;
          iVar12 = iVar12 + _DAT_1004cd84;
          iVar2 = (int)(_DAT_1004cd7c + ((int)_DAT_1004cd7c >> 0x1f & 0x1fU)) >> 5;
          uVar10 = _DAT_1004cd7c & 0x8000001f;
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
          iVar12 = (int)(_DAT_1004cd7c + ((int)_DAT_1004cd7c >> 0x1f & 0x1fU)) >> 5;
          uVar10 = _DAT_1004cd7c & 0x8000001f;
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
          iVar12 = _DAT_1004cd84 + _DAT_1004cd70;
          IVar3 = INTRNCVT_OVERFLOW;
        }
        goto LAB_00909676;
      }
      local_14 = _DAT_1004cd74 - local_14;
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
      iVar2 = _DAT_1004cd78 - 1;
      iVar12 = (int)(_DAT_1004cd78 + ((int)_DAT_1004cd78 >> 0x1f & 0x1fU)) >> 5;
      uVar10 = _DAT_1004cd78 & 0x8000001f;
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
          if (2 < iVar12) goto LAB_00909462;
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
LAB_00909462:
      *puVar7 = *puVar7 & -1 << ((byte)local_14 & 0x1f);
      iVar12 = local_10 + 1;
      if (iVar12 < 3) {
        puVar7 = local_24 + iVar12;
        for (iVar2 = 3 - iVar12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
      uVar10 = _DAT_1004cd7c + 1;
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
LAB_00909676:
  local_24[0] = iVar12 << (0x1fU - (char)_DAT_1004cd7c & 0x1f) |
                -(uint)(local_24[3] != 0) & 0x80000000 | local_24[0];
  if (_DAT_1004cd80 == 0x40) {
    *(uint *)((int)&_D->x + 4) = local_24[0];
    *(uint *)&_D->x = local_24[1];
  }
  else if (_DAT_1004cd80 == 0x20) {
    *(uint *)&_D->x = local_24[0];
  }
  return IVar3;
}



/* ===== 9096b9  FID_conflict:__ld12tod  size=1348 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
        goto LAB_00909bba;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    IVar3 = INTRNCVT_OK;
  }
  else {
    _Ifp = (_LDBL12 *)0x0;
    iVar13 = _DAT_1004cd90 - 1;
    iVar4 = (int)(_DAT_1004cd90 + ((int)_DAT_1004cd90 >> 0x1f & 0x1fU)) >> 5;
    uVar8 = _DAT_1004cd90 & 0x8000001f;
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
          if (_Ifp < (_LDBL12 *)*puVar6) goto LAB_009097ee;
          bVar14 = _Ifp < p_Var9;
          do {
            local_8 = (_LDBL12 *)0x0;
            if (!bVar14) goto LAB_009097f5;
LAB_009097ee:
            do {
              local_8 = (_LDBL12 *)0x1;
LAB_009097f5:
              iVar4 = iVar4 + -1;
              *puVar6 = (uint)_Ifp;
              if ((iVar4 < 0) || (local_8 == (_LDBL12 *)0x0)) {
                _Ifp = local_8;
                goto LAB_00909803;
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
LAB_00909803:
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
    if (iVar12 < (int)(_DAT_1004cd8c - _DAT_1004cd90)) {
      local_24[0] = 0;
      local_24[1] = 0;
    }
    else {
      if (_DAT_1004cd8c < iVar12) {
        if (iVar12 < _DAT_1004cd88) {
          local_24[0] = local_24[0] & 0x7fffffff;
          iVar12 = iVar12 + _DAT_1004cd9c;
          iVar2 = (int)(_DAT_1004cd94 + ((int)_DAT_1004cd94 >> 0x1f & 0x1fU)) >> 5;
          uVar10 = _DAT_1004cd94 & 0x8000001f;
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
          iVar12 = (int)(_DAT_1004cd94 + ((int)_DAT_1004cd94 >> 0x1f & 0x1fU)) >> 5;
          uVar10 = _DAT_1004cd94 & 0x8000001f;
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
          iVar12 = _DAT_1004cd9c + _DAT_1004cd88;
          IVar3 = INTRNCVT_OVERFLOW;
        }
        goto LAB_00909bba;
      }
      local_14 = _DAT_1004cd8c - local_14;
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
      iVar2 = _DAT_1004cd90 - 1;
      iVar12 = (int)(_DAT_1004cd90 + ((int)_DAT_1004cd90 >> 0x1f & 0x1fU)) >> 5;
      uVar10 = _DAT_1004cd90 & 0x8000001f;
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
          if (2 < iVar12) goto LAB_009099a6;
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
LAB_009099a6:
      *puVar7 = *puVar7 & -1 << ((byte)local_14 & 0x1f);
      iVar12 = local_10 + 1;
      if (iVar12 < 3) {
        puVar7 = local_24 + iVar12;
        for (iVar2 = 3 - iVar12; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
      uVar10 = _DAT_1004cd94 + 1;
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
LAB_00909bba:
  local_24[0] = iVar12 << (0x1fU - (char)_DAT_1004cd94 & 0x1f) |
                -(uint)(local_24[3] != 0) & 0x80000000 | local_24[0];
  if (_DAT_1004cd98 == 0x40) {
    *(uint *)((int)&_D->x + 4) = local_24[0];
    *(uint *)&_D->x = local_24[1];
  }
  else if (_DAT_1004cd98 == 0x20) {
    *(uint *)&_D->x = local_24[0];
  }
  return IVar3;
}



/* ===== 909bfd  FUN_00909bfd  size=1166 ===== */

/* WARNING: Removing unreachable block (ram,0x00909ebf) */
/* WARNING: Removing unreachable block (ram,0x00909e88) */
/* WARNING: Removing unreachable block (ram,0x0090a270) */
/* WARNING: Removing unreachable block (ram,0x00909e97) */
/* WARNING: Removing unreachable block (ram,0x00909e9f) */
/* WARNING: Removing unreachable block (ram,0x00909ea5) */
/* WARNING: Removing unreachable block (ram,0x00909ea8) */
/* WARNING: Removing unreachable block (ram,0x00909eaf) */
/* WARNING: Removing unreachable block (ram,0x00909eb9) */
/* WARNING: Removing unreachable block (ram,0x00909f14) */
/* WARNING: Removing unreachable block (ram,0x00909f0e) */
/* WARNING: Removing unreachable block (ram,0x00909f1a) */
/* WARNING: Removing unreachable block (ram,0x00909f37) */
/* WARNING: Removing unreachable block (ram,0x00909f39) */
/* WARNING: Removing unreachable block (ram,0x00909f41) */
/* WARNING: Removing unreachable block (ram,0x00909f44) */
/* WARNING: Removing unreachable block (ram,0x00909f49) */
/* WARNING: Removing unreachable block (ram,0x00909f4c) */
/* WARNING: Removing unreachable block (ram,0x0090a279) */
/* WARNING: Removing unreachable block (ram,0x00909f57) */
/* WARNING: Removing unreachable block (ram,0x0090a290) */
/* WARNING: Removing unreachable block (ram,0x0090a297) */
/* WARNING: Removing unreachable block (ram,0x00909f62) */
/* WARNING: Removing unreachable block (ram,0x00909f75) */
/* WARNING: Removing unreachable block (ram,0x00909f77) */
/* WARNING: Removing unreachable block (ram,0x00909f84) */
/* WARNING: Removing unreachable block (ram,0x00909f89) */
/* WARNING: Removing unreachable block (ram,0x00909f8f) */
/* WARNING: Removing unreachable block (ram,0x00909f98) */
/* WARNING: Removing unreachable block (ram,0x00909f9f) */
/* WARNING: Removing unreachable block (ram,0x00909fb7) */
/* WARNING: Removing unreachable block (ram,0x00909fc8) */
/* WARNING: Removing unreachable block (ram,0x00909fd6) */
/* WARNING: Removing unreachable block (ram,0x0090a015) */
/* WARNING: Removing unreachable block (ram,0x0090a01e) */
/* WARNING: Removing unreachable block (ram,0x0090a236) */
/* WARNING: Removing unreachable block (ram,0x0090a02c) */
/* WARNING: Removing unreachable block (ram,0x0090a036) */
/* WARNING: Removing unreachable block (ram,0x0090a251) */
/* WARNING: Removing unreachable block (ram,0x0090a043) */
/* WARNING: Removing unreachable block (ram,0x0090a04a) */
/* WARNING: Removing unreachable block (ram,0x0090a054) */
/* WARNING: Removing unreachable block (ram,0x0090a059) */
/* WARNING: Removing unreachable block (ram,0x0090a069) */
/* WARNING: Removing unreachable block (ram,0x0090a06e) */
/* WARNING: Removing unreachable block (ram,0x0090a078) */
/* WARNING: Removing unreachable block (ram,0x0090a07d) */
/* WARNING: Removing unreachable block (ram,0x0090a08f) */
/* WARNING: Removing unreachable block (ram,0x0090a09c) */
/* WARNING: Removing unreachable block (ram,0x0090a0ab) */
/* WARNING: Removing unreachable block (ram,0x0090a0b8) */
/* WARNING: Removing unreachable block (ram,0x0090a0d5) */
/* WARNING: Removing unreachable block (ram,0x0090a0d9) */
/* WARNING: Removing unreachable block (ram,0x0090a0e0) */
/* WARNING: Removing unreachable block (ram,0x0090a0e9) */
/* WARNING: Removing unreachable block (ram,0x0090a0ec) */
/* WARNING: Removing unreachable block (ram,0x0090a0fd) */
/* WARNING: Removing unreachable block (ram,0x0090a10b) */
/* WARNING: Removing unreachable block (ram,0x0090a116) */
/* WARNING: Removing unreachable block (ram,0x0090a11d) */
/* WARNING: Removing unreachable block (ram,0x0090a148) */
/* WARNING: Removing unreachable block (ram,0x0090a14d) */
/* WARNING: Removing unreachable block (ram,0x0090a158) */
/* WARNING: Removing unreachable block (ram,0x0090a161) */
/* WARNING: Removing unreachable block (ram,0x0090a167) */
/* WARNING: Removing unreachable block (ram,0x0090a16a) */
/* WARNING: Removing unreachable block (ram,0x0090a190) */
/* WARNING: Removing unreachable block (ram,0x0090a195) */
/* WARNING: Removing unreachable block (ram,0x0090a19a) */
/* WARNING: Removing unreachable block (ram,0x0090a1a7) */
/* WARNING: Removing unreachable block (ram,0x0090a1b8) */
/* WARNING: Removing unreachable block (ram,0x0090a1e9) */
/* WARNING: Removing unreachable block (ram,0x0090a1be) */
/* WARNING: Removing unreachable block (ram,0x0090a1e4) */
/* WARNING: Removing unreachable block (ram,0x0090a1c8) */
/* WARNING: Removing unreachable block (ram,0x0090a1de) */
/* WARNING: Removing unreachable block (ram,0x0090a1d7) */
/* WARNING: Removing unreachable block (ram,0x0090a1ec) */
/* WARNING: Removing unreachable block (ram,0x0090a219) */
/* WARNING: Removing unreachable block (ram,0x0090a1f6) */
/* WARNING: Removing unreachable block (ram,0x0090a081) */
/* WARNING: Removing unreachable block (ram,0x0090a05e) */
/* WARNING: Removing unreachable block (ram,0x0090a254) */
/* WARNING: Removing unreachable block (ram,0x00909f9a) */
/* WARNING: Removing unreachable block (ram,0x0090a25e) */
/* WARNING: Removing unreachable block (ram,0x0090a29f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00909bfd(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int in_stack_00000020;
  
  uVar2 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
  if (in_stack_00000020 == 0) {
    piVar3 = FID_conflict____doserrno();
    *piVar3 = 0x16;
    __invalid_parameter(0,0,0,0,0);
    __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
    return;
  }
  for (; (((cVar1 = *param_3, cVar1 == ' ' || (cVar1 == '\t')) || (cVar1 == '\n')) ||
         (cVar1 == '\r')); param_3 = param_3 + 1) {
  }
                    /* WARNING: Could not recover jumptable at 0x00909c90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_1003636d)();
  return;
}



/* ===== 90a2f5  $I10_OUTPUT  size=2334 ===== */

/* WARNING: Removing unreachable block (ram,0x0090a830) */
/* WARNING: Removing unreachable block (ram,0x0090a83a) */
/* WARNING: Removing unreachable block (ram,0x0090a83f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  ushort *local_70;
  ushort *local_6c;
  int local_68;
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
  local_8 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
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
    goto LAB_0090abcd;
  }
  if ((short)uVar13 == 0x7fff) {
    *param_6 = 1;
    if (((param_2 == 0x80000000) && (param_1 == 0)) || ((param_2 & 0x40000000) != 0)) {
      if ((uVar7 == 0) || (param_2 != 0xc0000000)) {
        if ((param_2 != 0x80000000) || (param_1 != 0)) goto LAB_0090a42b;
        pcVar24 = (char *)0x1003f904;
      }
      else {
        if (param_1 != 0) {
LAB_0090a42b:
          pcVar24 = (char *)0x1003f8fc;
          goto LAB_0090a430;
        }
        pcVar24 = (char *)0x1003f90c;
      }
      eVar5 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar24);
      if (eVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 5;
    }
    else {
      pcVar24 = (char *)0x1003f914;
LAB_0090a430:
      eVar5 = _strcpy_s((char *)(param_6 + 2),0x16,pcVar24);
      if (eVar5 != 0) {
                    /* WARNING: Subroutine does not return */
        __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      *(undefined1 *)((int)param_6 + 3) = 6;
    }
    uVar9 = CONCAT22(uStack_e._2_2_,(ushort)uStack_e);
    uVar16 = CONCAT22(uStack_20._2_2_,(undefined2)uStack_20);
    uVar6 = CONCAT22(local_24._2_2_,(ushort)local_24);
    iVar1 = CONCAT22(uStack_3e._2_2_,(undefined2)uStack_3e);
    goto LAB_0090abcd;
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
  local_68 = 0x1004cd50;
  if (uVar15 != 0) {
    iVar1 = iVar22;
    uVar23 = uStack_12;
    uVar11 = uVar9;
    uVar6 = param_1 << 0x10;
    uVar16 = CONCAT22(uStack_12._2_2_,(ushort)uStack_12);
    if ((int)uVar15 < 0) {
      local_68 = 0x1004ceb0;
      uVar15 = (int)local_50;
    }
joined_r0x0090a4be:
    if (uVar15 != 0) {
      local_68 = local_68 + 0x54;
      uVar9 = uVar15 & 7;
      uVar15 = (int)uVar15 >> 3;
      if (uVar9 != 0) {
        puVar10 = (ushort *)(uVar9 * 0xc + local_68);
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
              goto joined_r0x0090a4be;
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
LAB_0090a671:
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
                if ((short)uVar20 < 1) goto LAB_0090a671;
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
              goto joined_r0x0090a4be;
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
      goto joined_r0x0090a4be;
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
          goto LAB_0090aa05;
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
LAB_0090a8fe:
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
          if ((short)uVar20 < 1) goto LAB_0090a8fe;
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
        goto LAB_0090aa05;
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
LAB_0090aa05:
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
        goto LAB_0090abcd;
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
LAB_0090abcd:
  uStack_3e = iVar1;
  local_24 = uVar6;
  uStack_20 = uVar16;
  uStack_e = uVar9;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}



/* ===== 90ac19  __hw_cw  size=142 ===== */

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



/* ===== 90aca7  ___hw_cw_sse2  size=160 ===== */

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



/* ===== 90ad47  __control87  size=783 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  if (_DAT_1006bef0 != 0) {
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



/* ===== 90b056  ___initconout  size=31 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___initconout
   
   Library: Visual Studio 2008 Release */

void __cdecl ___initconout(void)

{
  _DAT_1004cda4 = (*_DAT_1003b280)(0x1003f91c,0x40000000,3,0,3,0,0);
  return;
}



/* ===== 90b0a8  ___ascii_strnicmp  size=97 ===== */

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
      if (bVar2 != (byte)uVar3) goto LAB_0090b0f9;
      _MaxCount = _MaxCount - 1;
    } while (_MaxCount != 0);
    iVar5 = 0;
    bVar2 = (byte)(uVar3 >> 8);
    bVar6 = bVar2 < (byte)uVar3;
    if (bVar2 != (byte)uVar3) {
LAB_0090b0f9:
      iVar5 = -1;
      if (!bVar6) {
        iVar5 = 1;
      }
    }
  }
  return iVar5;
}



/* ===== 90b109  ___mtold12  size=462 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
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
  uint uVar11;
  
  uVar7 = _DAT_1004bd50 ^ (uint)&stack0xfffffffc;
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



/* ===== 90b2d7  ___set_fpsr_sse2  size=68 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___set_fpsr_sse2
   
   Library: Visual Studio 2008 Release */

void ___set_fpsr_sse2(uint param_1)

{
  if (_DAT_1006bef0 != 0) {
    if (((param_1 & 0x40) == 0) || (_DAT_1004d084 == 0)) {
      MXCSR = param_1 & 0xffffffbf;
    }
    else {
      MXCSR = param_1;
    }
  }
  return;
}



/* ===== 90b426  FUN_0090b426  size=6 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090b426(void)

{
                    /* WARNING: Could not recover jumptable at 0x0090b426. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_1003b0ec)();
  return;
}



/* ===== 90b42c  FUN_0090b42c  size=6 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090b42c(void)

{
                    /* WARNING: Could not recover jumptable at 0x0090b42c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_1003b480)();
  return;
}



/* ===== 90b432  FUN_0090b432  size=6 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090b432(void)

{
                    /* WARNING: Could not recover jumptable at 0x0090b432. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_1003b484)();
  return;
}



/* ===== 90b438  FUN_0090b438  size=6 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090b438(void)

{
                    /* WARNING: Could not recover jumptable at 0x0090b438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_1003b488)();
  return;
}



/* ===== 90b43e  FUN_0090b43e  size=29 ===== */

undefined4 * __thiscall FUN_0090b43e(undefined4 *param_1,undefined4 param_2)

{
  FUN_008e4808(param_2);
  *param_1 = 0x1003f96c;
  return param_1;
}



/* ===== 90b466  FUN_0090b466  size=39 ===== */

undefined4 * __thiscall FUN_0090b466(undefined4 *param_1,byte param_2)

{
  *param_1 = 0x1003f96c;
  FUN_008e4888();
  if ((param_2 & 1) != 0) {
    FUN_008e658d(param_1);
  }
  return param_1;
}



/* ===== 90b48d  FUN_0090b48d  size=55 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */

void FUN_0090b48d(void)

{
  undefined1 local_54 [40];
  undefined1 local_2c [36];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x90b499;
  FUN_008e4208(0x1003f974);
  local_8 = 0;
  FUN_008e4938(local_2c);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_54,0x10047130);
}



/* ===== 90b4c5  FUN_0090b4c5  size=55 ===== */

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */

void FUN_0090b4c5(void)

{
  undefined1 local_54 [40];
  undefined1 local_2c [36];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x90b4d1;
  FUN_008e4208(0x1003f984);
  local_8 = 0;
  FUN_0090b43e(local_2c);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_54,0x1004700c);
}



/* ===== 90b4fd  FUN_0090b4fd  size=29 ===== */

undefined4 * __thiscall FUN_0090b4fd(undefined4 *param_1,undefined4 param_2)

{
  FUN_008e4f88(param_2);
  *param_1 = 0x1003f96c;
  return param_1;
}



/* ===== 90e1a8  FUN_0090e1a8  size=66 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0090e1a8(void)

{
  void *local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = 0x10039eda;
  local_c = ExceptionList;
  local_4 = 0xffffffff;
  ExceptionList = &local_c;
  CWinApp::~CWinApp((CWinApp *)&DAT_1006bdf8);
  ExceptionList = local_c;
  return;
}



