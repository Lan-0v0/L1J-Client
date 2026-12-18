/* ===== 5e0030  FUN_005e0030  size=108 ===== */

undefined4 * __thiscall FUN_005e0030(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7fa3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_007223ec;
  FUN_005e0500(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5e00a0  FUN_005e00a0  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_005e00a0(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5e00d0  FID_conflict:~bad_alloc  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall `anonymous
   namespace'::_ExceptionPtr_normal::~_ExceptionPtr_normal(void)
    public: virtual __thiscall std::bad_alloc::~bad_alloc(void)
    public: virtual __thiscall std::bad_exception::~bad_exception(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall FID_conflict__bad_alloc(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f7fc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005e05f0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e0120  ~CMFCFilterChunkValueImpl  size=107 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(CMFCFilterChunkValueImpl *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f8003;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_007223ec;
  local_8 = 1;
  FUN_005e0490(uVar1);
  local_8 = local_8 & 0xffffff00;
  ::FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e0190  FUN_005e0190  size=31 ===== */

void FUN_005e0190(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 5e01b0  FUN_005e01b0  size=537 ===== */

void __thiscall FUN_005e01b0(int param_1,char *param_2,int param_3)

{
  char *_Str1;
  char *_Str;
  int iVar1;
  void *pvVar2;
  int local_14;
  int local_8;
  
  iVar1 = strcmp(param_2,s_quest_00722390);
  if (iVar1 == 0) {
    for (local_8 = 0; *(int *)(param_3 + local_8 * 4) != 0; local_8 = local_8 + 2) {
    }
  }
  iVar1 = strcmp(param_2,&DAT_00722398);
  if (iVar1 == 0) {
    pvVar2 = operator_new(0x1c);
    *(void **)(param_1 + 0x78) = pvVar2;
    memset(*(void **)(param_1 + 0x78),-1,0x1c);
    for (local_14 = 0; *(int *)(param_3 + local_14 * 4) != 0; local_14 = local_14 + 2) {
      _Str1 = *(char **)(param_3 + local_14 * 4);
      _Str = *(char **)(param_3 + 4 + local_14 * 4);
      iVar1 = strcmp(_Str1,s_nameid_007223a0);
      if (iVar1 == 0) {
        iVar1 = atoi(_Str);
        **(int **)(param_1 + 0x78) = iVar1;
        *(undefined4 *)(param_1 + 0x74) = **(undefined4 **)(param_1 + 0x78);
      }
      iVar1 = strcmp(_Str1,(char *)&PTR_LAB_007223a8);
      if (iVar1 == 0) {
        iVar1 = atoi(_Str);
        *(int *)(*(int *)(param_1 + 0x78) + 4) = iVar1;
      }
      iVar1 = strcmp(_Str1,s_string_007223ac);
      if (iVar1 == 0) {
        iVar1 = atoi(_Str);
        *(int *)(*(int *)(param_1 + 0x78) + 8) = iVar1;
      }
      iVar1 = strcmp(_Str1,s_mincount_007223b4);
      if (iVar1 == 0) {
        iVar1 = atoi(_Str);
        *(int *)(*(int *)(param_1 + 0x78) + 0xc) = iVar1;
      }
      iVar1 = strcmp(_Str1,s_maxcount_007223c0);
      if (iVar1 == 0) {
        iVar1 = atoi(_Str);
        *(int *)(*(int *)(param_1 + 0x78) + 0x10) = iVar1;
      }
      iVar1 = strcmp(_Str1,&DAT_007223cc);
      if (iVar1 == 0) {
        iVar1 = atoi(_Str);
        *(char *)(*(int *)(param_1 + 0x78) + 0x14) = (char)iVar1;
      }
      iVar1 = strcmp(_Str1,s_displaytime_007223d4);
      if (iVar1 == 0) {
        iVar1 = atoi(_Str);
        *(int *)(*(int *)(param_1 + 0x78) + 0x18) = iVar1;
      }
    }
  }
  return;
}



/* ===== 5e03d0  FUN_005e03d0  size=74 ===== */

void __thiscall FUN_005e03d0(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_18 [20];
  
  iVar1 = strcmp(param_2,&DAT_007223e0);
  if (iVar1 == 0) {
    uVar2 = FUN_005e0720(param_1 + 0x74,param_1 + 0x78);
    FUN_005e06a0(local_18,uVar2);
  }
  return;
}



/* ===== 5e0420  FUN_005e0420  size=109 ===== */

undefined4 FUN_005e0420(undefined4 param_1,void *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t _Size;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_005e0700(local_c,&param_1);
  uVar2 = FUN_005e0680(local_14);
  cVar1 = FUN_005e0790(uVar2);
  if (cVar1 == '\0') {
    if (param_2 != (void *)0x0) {
      _Size = 0x1c;
      puVar3 = (undefined4 *)FUN_005e0570(&param_1);
      memcpy(param_2,(void *)*puVar3,_Size);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 5e0490  FUN_005e0490  size=108 ===== */

void FUN_005e0490(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_005e0660(local_c);
  uVar4 = extraout_var;
  while( true ) {
    uVar2 = FUN_005e0680(local_14);
    cVar1 = FUN_005e07f0(uVar2);
    if (cVar1 == '\0') break;
    iVar3 = FUN_005e0750();
    operator_delete(*(void **)(iVar3 + 4));
    FUN_005e0770();
  }
  FUN_005e06e0(uVar4);
  return;
}



/* ===== 5e0500  FUN_005e0500  size=98 ===== */

undefined4 __fastcall FUN_005e0500(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8028;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_005e0d70(uVar1);
  uVar3 = FUN_0047ec00(uVar2);
  FUN_005e0870(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5e0570  FUN_005e0570  size=117 ===== */

int FUN_005e0570(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  undefined1 local_2c [12];
  undefined4 local_20 [3];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005e0910(&local_c,param_1);
  uVar5 = extraout_var;
  uVar2 = FUN_005e0680(local_14);
  cVar1 = FUN_005e0790(uVar2);
  if (cVar1 != '\0') {
    local_20[0] = 0;
    uVar2 = FUN_005e0720(param_1,local_20);
    puVar3 = (undefined4 *)FUN_005e06a0(local_2c,uVar2);
    local_c = *puVar3;
    local_8 = puVar3[1];
  }
  iVar4 = FUN_005e0750(uVar5);
  return iVar4 + 4;
}



/* ===== 5e05f0  FUN_005e05f0  size=105 ===== */

void __fastcall FUN_005e05f0(_ExceptionPtr_normal *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006f806e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  _anon_026BA49F::_ExceptionPtr_normal::~_ExceptionPtr_normal(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e0660  FUN_005e0660  size=31 ===== */

undefined4 FUN_005e0660(undefined4 param_1)

{
  FUN_005e0de0(param_1);
  return param_1;
}



/* ===== 5e0680  FUN_005e0680  size=31 ===== */

undefined4 FUN_005e0680(undefined4 param_1)

{
  FUN_005e0e10(param_1);
  return param_1;
}



/* ===== 5e06a0  FUN_005e06a0  size=53 ===== */

undefined4 FUN_005e06a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_005e0680(local_c);
  FUN_005e0a90(param_1,param_2,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 5e06e0  FUN_005e06e0  size=32 ===== */

void __fastcall FUN_005e06e0(undefined4 param_1)

{
  FUN_005e0e40(param_1);
  FUN_005e0a30(8);
  return;
}



/* ===== 5e0700  FUN_005e0700  size=32 ===== */

undefined4 FUN_005e0700(undefined4 param_1,undefined4 param_2)

{
  FUN_005e0910(param_1,param_2);
  return param_1;
}



/* ===== 5e0720  FUN_005e0720  size=37 ===== */

undefined4 * __thiscall FUN_005e0720(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 5e0750  FUN_005e0750  size=19 ===== */

void __fastcall FUN_005e0750(undefined4 param_1)

{
  FUN_005e0f40(param_1);
  return;
}



/* ===== 5e0770  FUN_005e0770  size=22 ===== */

undefined4 __fastcall FUN_005e0770(undefined4 param_1)

{
  FUN_005e0fb0();
  return param_1;
}



/* ===== 5e0790  FUN_005e0790  size=85 ===== */

bool __thiscall FUN_005e0790(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 5e07f0  FUN_005e07f0  size=35 ===== */

bool FUN_005e07f0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005e0790(param_1);
  return cVar1 == '\0';
}



/* ===== 5e0820  ~_ExceptionPtr_normal  size=75 ===== */

/* Library Function - Single Match
    public: virtual __thiscall `anonymous
   namespace'::_ExceptionPtr_normal::~_ExceptionPtr_normal(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __thiscall
_anon_026BA49F::_ExceptionPtr_normal::~_ExceptionPtr_normal(_ExceptionPtr_normal *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8098;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00418010(uVar1,this);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e0870  FUN_005e0870  size=158 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_005e0870(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  undefined1 local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f80de;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005e12f0(param_2);
  local_8 = 0;
  FUN_005e1390(param_3);
  local_8._0_1_ = 1;
  FUN_005e2f30(param_3);
  FUN_005e16d0(&local_11);
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined4 *)(param_1 + 0x44) = _DAT_00714338;
  FUN_005e0a30(8);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5e0910  FUN_005e0910  size=277 ===== */

undefined4 * FUN_005e0910(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_2c;
  undefined1 local_24 [12];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = FUN_005e1220(param_2);
  FUN_005e18b0();
  uVar2 = FUN_005e1760(local_8);
  puVar3 = (undefined4 *)FUN_005e1160(local_18,uVar2);
  local_10 = *puVar3;
  local_c = puVar3[1];
  while( true ) {
    puVar3 = &local_10;
    FUN_005e1760(local_8 + 1);
    cVar1 = FUN_005e1940(puVar3);
    if (cVar1 == '\0') {
      FUN_005e0680(param_1);
      return param_1;
    }
    uVar2 = param_2;
    uVar4 = FUN_005e0750(param_2);
    uVar4 = FUN_005e1350(uVar4);
    cVar1 = FUN_00480410(uVar4,uVar2);
    if (cVar1 == '\0') break;
    FUN_005e0770();
  }
  uVar2 = FUN_005e0750();
  uVar2 = FUN_005e1350(uVar2);
  cVar1 = FUN_00480410(param_2,uVar2);
  if (cVar1 == '\0') {
    local_2c = &local_10;
  }
  else {
    local_2c = (undefined4 *)FUN_005e0680(local_24);
  }
  uVar2 = local_2c[1];
  *param_1 = *local_2c;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 5e0a30  FUN_005e0a30  size=85 ===== */

void __thiscall FUN_005e0a30(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_005e0680(local_14);
  FUN_005e1910(*puVar1,puVar1[1]);
  FUN_005e1790(param_2 + 1,local_c);
  *(int *)(param_1 + 0x3c) = param_2 + -1;
  *(int *)(param_1 + 0x40) = param_2;
  return;
}



/* ===== 5e0a90  FUN_005e0a90  size=733 ===== */

undefined4 __thiscall
FUN_005e0a90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  undefined1 local_79;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_48 [11];
  undefined1 local_3d;
  undefined1 local_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_005e1350(param_3);
  local_10 = FUN_005e1220(uVar2);
  uVar2 = FUN_005e1760(local_10 + 1);
  FUN_005e1160(&local_c,uVar2);
  do {
    uVar2 = FUN_005e1760(local_10);
    uVar2 = FUN_005e1160(local_24,uVar2);
    cVar1 = FUN_005e07f0(uVar2);
    if (cVar1 == '\0') goto LAB_005e0be1;
    FUN_005e18f0();
    uVar2 = FUN_005e0750();
    uVar2 = FUN_005e1350(uVar2);
    uVar3 = FUN_005e1350(param_3,uVar2);
    cVar1 = FUN_00480410(uVar3,uVar2);
  } while (cVar1 != '\0');
  uVar2 = FUN_005e1350(param_3);
  uVar3 = FUN_005e0750(uVar2);
  uVar3 = FUN_005e1350(uVar3);
  cVar1 = FUN_00480410(uVar3,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_005e0680(local_2c);
    cVar1 = FUN_005e07f0(uVar2);
    if (cVar1 != '\0') {
      local_34 = param_4;
      local_30 = param_5;
      FUN_005e1450(local_3c,param_4,param_5);
    }
    local_3d = 0;
    FUN_005e1880(&local_c,&local_3d);
  }
  else {
    FUN_005e0770();
LAB_005e0be1:
    uVar2 = FUN_005e0680(local_48);
    cVar1 = FUN_005e07f0(uVar2);
    if (cVar1 == '\0') {
      local_60 = local_c;
      local_5c = local_8;
      puVar4 = (undefined4 *)FUN_005e1410(local_68,local_c,local_8,param_3);
      param_4 = *puVar4;
      param_5 = puVar4[1];
    }
    else {
      local_50 = param_4;
      local_4c = param_5;
      local_58 = local_c;
      local_54 = local_8;
      FUN_005e1520(local_c,local_8,param_1 + 8,param_4,param_5);
    }
    while( true ) {
      uVar2 = FUN_005e1760(local_10);
      uVar2 = FUN_005e1160(local_70,uVar2);
      cVar1 = FUN_005e0790(uVar2);
      if (cVar1 == '\0') break;
      FUN_005e1910(param_4,param_5);
      puVar4 = (undefined4 *)FUN_005e1760(local_10);
      *puVar4 = local_78;
      puVar4[1] = local_74;
      if (local_10 == 0) break;
      local_10 = local_10 + -1;
    }
    fVar5 = (float10)FUN_005e1200();
    fVar6 = (float10)FUN_005e11b0();
    if ((float10)(double)fVar5 < fVar6) {
      local_18 = FUN_005e1740();
      local_18 = local_18 >> 1;
      local_14 = FUN_005e1190();
      local_1c = 0;
      for (; (local_1c < 3 && (local_14 < local_18)); local_14 = local_14 << 1) {
        local_1c = local_1c + 1;
      }
      FUN_005e0a30(local_14);
      FUN_005e1270();
    }
    local_79 = 1;
    FUN_005e1880(&param_4,&local_79);
  }
  return param_2;
}



/* ===== 5e0d70  FUN_005e0d70  size=14 ===== */

undefined4 __fastcall FUN_005e0d70(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e0d80  FID_conflict:~CAtlWinModule  size=83 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall ATL::CAtlWinModule::~CAtlWinModule(void)
    public: __thiscall CPaneContainerGC::~CPaneContainerGC(void)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2010 Debug */

void __fastcall FID_conflict__CAtlWinModule(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8108;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005e15c0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e0de0  FUN_005e0de0  size=46 ===== */

undefined4 __thiscall FUN_005e0de0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005e1360(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 5e0e10  FUN_005e0e10  size=35 ===== */

undefined4 __thiscall FUN_005e0e10(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 5e0e40  FUN_005e0e40  size=159 ===== */

void __fastcall FUN_005e0e40(int param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_005e1360(*(undefined4 *)(param_1 + 0x14));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_005e1360(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_005e1370(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar2 = (undefined4 *)FUN_005e1360(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_005e1690(local_8,1);
    local_8 = p_Var1;
  }
  return;
}



/* ===== 5e0ee0  FID_conflict:~CAtlWinModule  size=83 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall ATL::CAtlWinModule::~CAtlWinModule(void)
    public: __thiscall CPaneContainerGC::~CPaneContainerGC(void)
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2010 Debug */

void __fastcall FID_conflict__CAtlWinModule(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8138;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005e17b0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e0f40  FUN_005e0f40  size=98 ===== */

void __fastcall FUN_005e0f40(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar2 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  FUN_005e1380(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 5e0fb0  FUN_005e0fb0  size=109 ===== */

int __fastcall FUN_005e0fb0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar2 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  puVar3 = (undefined4 *)FUN_005e1360(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 5e1020  FID_conflict:~bad_alloc  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall `anonymous
   namespace'::_ExceptionPtr_normal::~_ExceptionPtr_normal(void)
    public: virtual __thiscall std::bad_alloc::~bad_alloc(void)
    public: virtual __thiscall std::bad_exception::~bad_exception(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall FID_conflict__bad_alloc(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8168;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e1070  FID_conflict:~bad_alloc  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall `anonymous
   namespace'::_ExceptionPtr_normal::~_ExceptionPtr_normal(void)
    public: virtual __thiscall std::bad_alloc::~bad_alloc(void)
    public: virtual __thiscall std::bad_exception::~bad_exception(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall FID_conflict__bad_alloc(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8198;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005e1820(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e10c0  FID_conflict:~bad_alloc  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall `anonymous
   namespace'::_ExceptionPtr_normal::~_ExceptionPtr_normal(void)
    public: virtual __thiscall std::bad_alloc::~bad_alloc(void)
    public: virtual __thiscall std::bad_exception::~bad_exception(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall FID_conflict__bad_alloc(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f81c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e1110  FID_conflict:~bad_alloc  size=75 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall `anonymous
   namespace'::_ExceptionPtr_normal::~_ExceptionPtr_normal(void)
    public: virtual __thiscall std::bad_alloc::~bad_alloc(void)
    public: virtual __thiscall std::bad_exception::~bad_exception(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall FID_conflict__bad_alloc(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f81f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005e1630(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e1160  FUN_005e1160  size=35 ===== */

undefined4 __thiscall FUN_005e1160(int param_1,undefined4 param_2)

{
  FUN_005e20e0(param_2,param_1 + 8);
  return param_2;
}



/* ===== 5e1190  FUN_005e1190  size=17 ===== */

undefined4 __fastcall FUN_005e1190(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



/* ===== 5e11b0  FUN_005e11b0  size=67 ===== */

float10 FUN_005e11b0(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_005e1970();
  uVar2 = FUN_005e1190();
  return (float10)(float)((float10)uVar1 / (float10)uVar2);
}



/* ===== 5e1200  FUN_005e1200  size=17 ===== */

float10 __fastcall FUN_005e1200(int param_1)

{
  return (float10)*(float *)(param_1 + 0x44);
}



/* ===== 5e1220  FUN_005e1220  size=72 ===== */

uint __thiscall FUN_005e1220(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = FUN_00481ac0(param_2);
  local_8 = local_8 & *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x40) <= local_8) {
    local_8 = local_8 - ((*(uint *)(param_1 + 0x3c) >> 1) + 1);
  }
  return local_8;
}



/* ===== 5e1270  FUN_005e1270  size=120 ===== */

void __fastcall FUN_005e1270(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 local_28 [12];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005e18b0(param_1);
  while( true ) {
    puVar2 = (undefined4 *)FUN_005e0de0(local_14);
    local_c = *puVar2;
    local_8 = puVar2[1];
    uVar3 = FUN_005e1760(0);
    uVar3 = FUN_005e1160(local_1c,uVar3);
    cVar1 = FUN_005e07f0(uVar3);
    if (cVar1 == '\0') break;
    uVar3 = local_c;
    uVar5 = local_8;
    uVar4 = FUN_005e0750(local_c,local_8);
    FUN_005e0a90(local_28,uVar4,uVar3,uVar5);
  }
  return;
}



/* ===== 5e12f0  FUN_005e12f0  size=93 ===== */

int __thiscall FUN_005e12f0(int param_1,undefined2 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8228;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  *(undefined2 *)(param_1 + 4) = *param_2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5e1350  FUN_005e1350  size=8 ===== */

undefined4 FUN_005e1350(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e1360  FUN_005e1360  size=8 ===== */

undefined4 FUN_005e1360(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e1370  FUN_005e1370  size=11 ===== */

int FUN_005e1370(int param_1)

{
  return param_1 + 4;
}



/* ===== 5e1380  FUN_005e1380  size=11 ===== */

int FUN_005e1380(int param_1)

{
  return param_1 + 8;
}



/* ===== 5e1390  FUN_005e1390  size=121 ===== */

int FUN_005e1390(undefined4 param_1)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  undefined4 uStack_20;
  uint uStack_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8258;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005e1990(param_1);
  FUN_005e1cd0();
  local_8 = 0;
  uStack_20 = 0x5e13de;
  uVar1 = FUN_005e1bd0();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5e1410  FUN_005e1410  size=63 ===== */

undefined4 FUN_005e1410(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  
  FUN_005e19c0(param_2,param_3,param_4);
  puVar1 = (undefined4 *)FUN_005e2050(extraout_var);
  FUN_005e19a0(param_1,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 5e1450  FUN_005e1450  size=208 ===== */

undefined4 __thiscall
FUN_005e1450(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  _Container_proxy *local_8;
  
  FUN_005e2010(local_10,0);
  local_8 = (_Container_proxy *)FUN_005e20c0();
  if (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)FUN_005e1360(local_8);
    puVar2 = (undefined4 *)FUN_005e1370(local_8);
    puVar2 = (undefined4 *)FUN_005e1360(*puVar2);
    *puVar2 = *puVar1;
    puVar1 = (undefined4 *)FUN_005e1370(local_8);
    puVar2 = (undefined4 *)FUN_005e1360(local_8);
    puVar2 = (undefined4 *)FUN_005e1370(*puVar2);
    *puVar2 = *puVar1;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_005e1690(local_8,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_005e19a0(param_2,param_3,param_4);
  return param_2;
}



/* ===== 5e1520  FUN_005e1520  size=149 ===== */

void __thiscall
FUN_005e1520(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_005e0e10(local_14);
  cVar1 = FUN_005e07f0(uVar2);
  if (cVar1 == '\0') {
    return;
  }
  local_c = param_5;
  local_8 = param_6;
  FUN_005e0fb0();
  if (param_1 == param_4) {
    cVar1 = FUN_005e07f0(&param_5);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_005e07f0(&local_c);
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_005e1a40(param_2,param_3,param_4,param_5,param_6,local_c,local_8,1,0);
  return;
}



/* ===== 5e15c0  FUN_005e15c0  size=103 ===== */

void __fastcall FUN_005e15c0(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_005e0e40();
  p_Var1 = (_Container_proxy *)FUN_005e1360(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_005e1370(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_005e1690(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5e1630  FUN_005e1630  size=94 ===== */

void __fastcall FUN_005e1630(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8288;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00418020(*param_1,1);
  local_8 = 0xffffffff;
  FUN_00418010(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e1690  FUN_005e1690  size=25 ===== */

void FUN_005e1690(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5e16b0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005e2f40(param_1,this);
  return;
}



/* ===== 5e16d0  FUN_005e16d0  size=107 ===== */

undefined4 FUN_005e16d0(undefined4 param_1)

{
  int *unaff_FS_OFFSET;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f82b8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005e1f40(param_1);
  FUN_005e1ed0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005e1e20();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5e1740  FUN_005e1740  size=22 ===== */

void __fastcall FUN_005e1740(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5e1760  FUN_005e1760  size=48 ===== */

int __thiscall FUN_005e1760(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_005e1d60();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 8;
}



/* ===== 5e1790  FUN_005e1790  size=29 ===== */

void FUN_005e1790(undefined4 param_1,undefined4 param_2)

{
  FUN_005e1d80(param_1,param_2);
  return;
}



/* ===== 5e17b0  FUN_005e17b0  size=106 ===== */

void __fastcall FUN_005e17b0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005e1ea0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_005e1f50(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5e1820  FUN_005e1820  size=94 ===== */

void __fastcall FUN_005e1820(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f82e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00418020(*param_1,1);
  local_8 = 0xffffffff;
  FUN_00418010(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e1880  FUN_005e1880  size=43 ===== */

undefined4 * __thiscall FUN_005e1880(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 5e18b0  FUN_005e18b0  size=22 ===== */

undefined4 __fastcall FUN_005e18b0(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 5e18d0  _Vector_iterator<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > >
   >::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Container_base0 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >::_Vector_iterator<class
   std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Container_base0 const *)
   
   Library: Visual Studio 2012 Release */

undefined4 __thiscall _Vector_iterator<>(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e1fc0(param_2,param_3);
  return param_1;
}



/* ===== 5e18f0  FUN_005e18f0  size=22 ===== */

undefined4 __fastcall FUN_005e18f0(undefined4 param_1)

{
  FUN_005e2050();
  return param_1;
}



/* ===== 5e1910  FUN_005e1910  size=42 ===== */

undefined4 __fastcall FUN_005e1910(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00417d10();
  uVar2 = FUN_005e20c0(uVar1);
  FUN_005e2140(uVar2,uVar1);
  return param_1;
}



/* ===== 5e1940  FUN_005e1940  size=35 ===== */

bool FUN_005e1940(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005e2110(param_1);
  return cVar1 == '\0';
}



/* ===== 5e1970  FUN_005e1970  size=22 ===== */

void __fastcall FUN_005e1970(undefined4 param_1)

{
  FUN_005e21a0(param_1);
  return;
}



/* ===== 5e1990  FUN_005e1990  size=16 ===== */

undefined4 __fastcall FUN_005e1990(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e19a0  FUN_005e19a0  size=32 ===== */

undefined4 __thiscall
FUN_005e19a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5e19c0  FUN_005e19c0  size=115 ===== */

void __thiscall
FUN_005e19c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_005e20c0(param_1);
  puVar2 = (undefined4 *)FUN_005e1370(uVar1,param_4);
  uVar3 = FUN_005e2270(uVar1,*puVar2,param_4);
  FUN_005e23b0(1);
  puVar2 = (undefined4 *)FUN_005e1370(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_005e1370(uVar3);
  puVar2 = (undefined4 *)FUN_005e1360(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 5e1a40  FUN_005e1a40  size=391 ===== */

void __thiscall
FUN_005e1a40(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  cVar1 = FUN_005e2f50(param_1 + 0x10,param_4 + 0x10);
  if (cVar1 == '\0') {
    FUN_005e2f60(param_2,param_3,param_5,param_6,param_7,param_8);
    FUN_005e21c0(local_10,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_1 != param_4) {
      FUN_005e23b0(param_9);
      *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) - param_9;
    }
    uVar2 = FUN_005e20c0();
    uVar3 = FUN_005e20c0();
    puVar4 = (undefined4 *)FUN_005e1370(uVar3);
    puVar4 = (undefined4 *)FUN_005e1360(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_005e20c0();
    uVar3 = FUN_005e20c0();
    puVar4 = (undefined4 *)FUN_005e1370(uVar3);
    puVar4 = (undefined4 *)FUN_005e1360(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_005e20c0();
    uVar3 = FUN_005e20c0();
    puVar4 = (undefined4 *)FUN_005e1370(uVar3);
    puVar4 = (undefined4 *)FUN_005e1360(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_005e20c0();
    puVar4 = (undefined4 *)FUN_005e1370(uVar2);
    local_8 = *puVar4;
    uVar2 = FUN_005e20c0();
    puVar4 = (undefined4 *)FUN_005e1370(uVar2);
    uVar2 = FUN_005e20c0();
    puVar5 = (undefined4 *)FUN_005e1370(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_005e20c0();
    puVar4 = (undefined4 *)FUN_005e1370(uVar2);
    uVar2 = FUN_005e20c0();
    puVar5 = (undefined4 *)FUN_005e1370(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_005e20c0();
    puVar4 = (undefined4 *)FUN_005e1370(uVar2);
    *puVar4 = local_8;
  }
  return;
}



/* ===== 5e1bd0  FUN_005e1bd0  size=172 ===== */

undefined4 FUN_005e1bd0(void)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  undefined4 *puVar2;
  uint uStack_30;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8310;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_005e24c0(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_005e1360(local_1c,puVar2);
  FUN_005e24e0(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_005e1370(local_1c,puVar2);
  FUN_005e24e0(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 5e1cd0  FUN_005e1cd0  size=112 ===== */

undefined4 FUN_005e1cd0(void)

{
  int *unaff_FS_OFFSET;
  undefined1 *puStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8338;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005e1990(&stack0x00000004);
  FUN_005e2450();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005e1990();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5e1d40  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005e2fb0(param_1,this);
  return;
}



/* ===== 5e1d60  FUN_005e1d60  size=26 ===== */

int __fastcall FUN_005e1d60(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
}



/* ===== 5e1d80  FUN_005e1d80  size=150 ===== */

void FUN_005e1d80(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined1 local_44 [8];
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *param_2;
  local_8 = param_2[1];
  puVar1 = (undefined4 *)FUN_005e2530(local_1c);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  puVar1 = (undefined4 *)FUN_005e2500(local_2c);
  local_24 = *puVar1;
  local_20 = puVar1[1];
  FUN_005e2590(local_34,local_24,local_20,local_14,local_10);
  puVar1 = (undefined4 *)FUN_005e2500(local_44);
  local_3c = *puVar1;
  local_38 = puVar1[1];
  FUN_005e2560(local_3c,local_38,param_1,&local_c);
  return;
}



/* ===== 5e1e20  FUN_005e1e20  size=126 ===== */

undefined4 __thiscall FUN_005e1e20(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_005e1740();
    if (uVar1 < param_2) {
      FUN_005e2630();
    }
    else {
      uVar2 = FUN_005e2770(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5e1ea0  FUN_005e1ea0  size=36 ===== */

void __thiscall FUN_005e1ea0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e2fc0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 5e1ed0  FUN_005e1ed0  size=112 ===== */

undefined4 FUN_005e1ed0(void)

{
  int *unaff_FS_OFFSET;
  undefined1 *puStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8368;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005e1f40(&stack0x00000004);
  FUN_005e26b0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005e1f40();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5e1f40  FUN_005e1f40  size=16 ===== */

undefined4 __fastcall FUN_005e1f40(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e1f50  FUN_005e1f50  size=25 ===== */

void FUN_005e1f50(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5e1f70  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005e1f8e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 5e1fa0  _String_const_iterator<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::_String_const_iterator<char,struct std::char_traits<char>,class
   std::allocator<char> >::_String_const_iterator<char,struct std::char_traits<char>,class
   std::allocator<char> >(void)
    public: __thiscall std::_String_const_iterator<unsigned short,struct std::char_traits<unsigned
   short>,class std::allocator<unsigned short> >::_String_const_iterator<unsigned short,struct
   std::char_traits<unsigned short>,class std::allocator<unsigned short> >(void)
    public: __thiscall std::_String_const_iterator<class std::_String_val<struct
   std::_Simple_types<char> > >::_String_const_iterator<class std::_String_val<struct
   std::_Simple_types<char> > >(void)
    public: __thiscall std::_String_const_iterator<class std::_String_val<struct
   std::_Simple_types<unsigned short> > >::_String_const_iterator<class std::_String_val<struct
   std::_Simple_types<unsigned short> > >(void)
     6 names - too many to list
   
   Library: Visual Studio */

int __fastcall _String_const_iterator<>(int param_1)

{
  FUN_005e2160();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 5e1fc0  FUN_005e1fc0  size=70 ===== */

int __thiscall FUN_005e1fc0(int param_1,undefined4 param_2,int param_3)

{
  FUN_005e2160();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 5e2010  FUN_005e2010  size=54 ===== */

undefined4 * __thiscall FUN_005e2010(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_005e0fb0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 5e2050  FUN_005e2050  size=109 ===== */

int __fastcall FUN_005e2050(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  puVar2 = (undefined4 *)FUN_005e1370(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar2;
  iVar3 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar3 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  return param_1;
}



/* ===== 5e20c0  FUN_005e20c0  size=17 ===== */

undefined4 __fastcall FUN_005e20c0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 5e20e0  FUN_005e20e0  size=37 ===== */

undefined4 __thiscall FUN_005e20e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005e27e0(param_3,param_1);
  _Vector_iterator<>(uVar1,param_3);
  return param_2;
}



/* ===== 5e2110  FUN_005e2110  size=42 ===== */

bool FUN_005e2110(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_005e27e0();
  iVar2 = FUN_005e20c0();
  return iVar1 == iVar2;
}



/* ===== 5e2140  FUN_005e2140  size=32 ===== */

undefined4 __thiscall FUN_005e2140(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e2790(param_2,param_3);
  return param_1;
}



/* ===== 5e2160  FUN_005e2160  size=22 ===== */

undefined4 __fastcall FUN_005e2160(undefined4 param_1)

{
  FUN_005e2180();
  return param_1;
}



/* ===== 5e2180  FUN_005e2180  size=22 ===== */

undefined4 __fastcall FUN_005e2180(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5e21a0  FUN_005e21a0  size=17 ===== */

undefined4 __fastcall FUN_005e21a0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 5e21c0  FUN_005e21c0  size=171 ===== */

undefined4
FUN_005e21c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar2 = FUN_005e0de0(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_005e0790(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_005e0e10(local_14);
    cVar1 = FUN_005e0790(uVar2);
    if (cVar1 != '\0') {
      FUN_005e0e40(uVar4);
      FUN_005e0e10(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_005e07f0(&param_4), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_005e1450(local_1c,param_2,param_3);
    param_2 = *puVar3;
    param_3 = puVar3[1];
  }
  FUN_005e19a0(param_1,param_4,param_5);
  return param_1;
}



/* ===== 5e2270  FUN_005e2270  size=211 ===== */

undefined4 FUN_005e2270(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined1 *puVar4;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8390;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_005e24c0(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_005e1360(uVar1,puVar4);
  FUN_005e24e0(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_005e1370(uVar1,puVar4);
  FUN_005e24e0(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_005e1380(uVar1,param_3);
  FUN_005e2800(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 5e23b0  FUN_005e23b0  size=138 ===== */

void __thiscall FUN_005e23b0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f83b9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_005e2820(uVar1);
  if ((uint)(iVar2 - *(int *)(param_1 + 0x18)) < param_2) {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_54,s_list<T>_too_long_00714228);
    local_8 = 0;
    FID_conflict_bad_exception(local_54);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_38,(ThrowInfo *)&DAT_0073c774);
  }
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + param_2;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e2450  FUN_005e2450  size=112 ===== */

undefined4 FUN_005e2450(void)

{
  int *unaff_FS_OFFSET;
  undefined1 *puStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f83e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005e1990(&stack0x00000004);
  FUN_005e2840();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005e3000();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5e24c0  FUN_005e24c0  size=27 ===== */

void __thiscall FUN_005e24c0(undefined4 param_1,undefined4 param_2)

{
  FUN_005e3010(param_2,0,param_1);
  return;
}



/* ===== 5e24e0  FUN_005e24e0  size=29 ===== */

void __thiscall FUN_005e24e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e3060(param_2,param_3,param_1);
  return;
}



/* ===== 5e2500  FUN_005e2500  size=35 ===== */

undefined4 __thiscall FUN_005e2500(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 5e2530  FUN_005e2530  size=35 ===== */

undefined4 __thiscall FUN_005e2530(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 5e2560  FUN_005e2560  size=37 ===== */

void FUN_005e2560(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005e28d0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5e2590  FUN_005e2590  size=145 ===== */

undefined4 * __thiscall
FUN_005e2590(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005e28b0(&local_c,param_3,param_4);
  FUN_005e28b0(local_14,param_5,param_6);
  cVar1 = FUN_005e2ca0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_005e30a0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_005e1ea0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 5e2630  FUN_005e2630  size=84 ===== */

void FUN_005e2630(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8419;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_54,s_vector<T>_too_long_007119b8);
  local_8 = 0;
  FID_conflict_bad_exception(local_54);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_38,(ThrowInfo *)&DAT_0073c774);
}



/* ===== 5e26b0  FUN_005e26b0  size=182 ===== */

undefined4 * __fastcall FUN_005e26b0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8459;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005e3110(&stack0x00000004);
  uVar2 = FUN_004349f0(1);
  iVar3 = FUN_00434860(4,uVar2);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar3 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_00434830(param_1);
  }
  *param_1 = local_24;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5e2770  FUN_005e2770  size=27 ===== */

void __thiscall FUN_005e2770(undefined4 param_1,undefined4 param_2)

{
  FUN_005e3120(param_2,0,param_1);
  return;
}



/* ===== 5e2790  FUN_005e2790  size=65 ===== */

/* WARNING: Removing unreachable block (ram,0x005e27ac) */
/* WARNING: Removing unreachable block (ram,0x005e27b2) */
/* WARNING: Removing unreachable block (ram,0x005e27b8) */

int __thiscall FUN_005e2790(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e2160();
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 5e27e0  FUN_005e27e0  size=17 ===== */

undefined4 __fastcall FUN_005e27e0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 5e2800  FUN_005e2800  size=29 ===== */

void __thiscall FUN_005e2800(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e3170(param_2,param_3,param_1);
  return;
}



/* ===== 5e2820  FUN_005e2820  size=22 ===== */

void __fastcall FUN_005e2820(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5e2840  FUN_005e2840  size=112 ===== */

undefined4 FUN_005e2840(void)

{
  int *unaff_FS_OFFSET;
  undefined1 *puStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8488;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005e1990(&stack0x00000004);
  FUN_005e2d00();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005e31c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5e28b0  FUN_005e28b0  size=32 ===== */

undefined4 __thiscall
FUN_005e28b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5e28d0  FUN_005e28d0  size=780 ===== */

void __thiscall
FUN_005e28d0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_50;
  uint local_40;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f84b0;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_005e2dc0();
  if (param_4 != 0) {
    iVar1 = FUN_005e1740();
    iVar2 = FUN_005e1d60();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_005e2630();
    }
    else {
      iVar1 = FUN_005e1d60();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_005e1740();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_005e1d60();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_005e1d60();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_005e2770(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 3;
        local_24 = 0;
        local_8 = 0;
        FUN_005e2e00(local_20 + local_1c * 8,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 8);
        local_8 = 0xffffffff;
        iVar1 = FUN_005e1d60();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_005e1ea0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_005e1f50(*(undefined4 *)(param_1 + 0xc),
                       *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
        }
        *(uint *)(param_1 + 0x14) = local_20 + local_18 * 8;
        *(uint *)(param_1 + 0x10) = local_20 + (iVar1 + param_4) * 8;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)(*(int *)(param_1 + 0x10) - param_3 >> 3) < param_4) {
        local_2c = *param_5;
        local_28 = param_5[1];
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_3 + param_4 * 8);
        local_8 = 2;
        FUN_005e2e00(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 3),&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 8;
        FUN_005e3200(param_3,*(int *)(param_1 + 0x10) + param_4 * -8,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -8,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_005e3230(param_3,local_30 + param_4 * -8,local_30);
        FUN_005e3200(param_3,param_3 + param_4 * 8,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e2c80  _Vector_iterator<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > >
   >::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Container_base0 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >::_Vector_iterator<class
   std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Container_base0 const *)
   
   Library: Visual Studio 2012 Release */

undefined4 __thiscall _Vector_iterator<>(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e2e40(param_2,param_3);
  return param_1;
}



/* ===== 5e2ca0  FUN_005e2ca0  size=35 ===== */

bool FUN_005e2ca0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005e2ea0(param_1);
  return cVar1 == '\0';
}



/* ===== 5e2cd0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005e2cee) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 5e2d00  FUN_005e2d00  size=182 ===== */

undefined4 * __fastcall FUN_005e2d00(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f84e9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005e32a0(&stack0x00000004);
  uVar2 = FUN_004349f0(1);
  iVar3 = FUN_00434860(4,uVar2);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar3 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_00434830(param_1);
  }
  *param_1 = local_24;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5e2dc0  FUN_005e2dc0  size=52 ===== */

int __fastcall FUN_005e2dc0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3;
  }
  return local_c;
}



/* ===== 5e2e00  FUN_005e2e00  size=49 ===== */

int __thiscall FUN_005e2e00(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_005e32b0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 8;
}



/* ===== 5e2e40  FUN_005e2e40  size=83 ===== */

int __thiscall FUN_005e2e40(int param_1,uint param_2,int param_3)

{
  FUN_005e2ef0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 5e2ea0  FUN_005e2ea0  size=76 ===== */

undefined4 __thiscall FUN_005e2ea0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 5e2ef0  FUN_005e2ef0  size=22 ===== */

undefined4 __fastcall FUN_005e2ef0(undefined4 param_1)

{
  FUN_005e2f10();
  return param_1;
}



/* ===== 5e2f10  FUN_005e2f10  size=22 ===== */

undefined4 __fastcall FUN_005e2f10(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5e2f30  FUN_005e2f30  size=16 ===== */

undefined4 __fastcall FUN_005e2f30(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e2f40  FUN_005e2f40  size=5 ===== */

void FUN_005e2f40(void)

{
  return;
}



/* ===== 5e2f50  FUN_005e2f50  size=7 ===== */

undefined1 FUN_005e2f50(void)

{
  return 1;
}



/* ===== 5e2f60  FUN_005e2f60  size=68 ===== */

void __thiscall
FUN_005e2f60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_005e3300(&local_5,&param_4,param_1);
  FUN_005e3310(param_2,param_3,param_4,param_5,param_6,param_7,local_6);
  return;
}



/* ===== 5e2fb0  FUN_005e2fb0  size=5 ===== */

void FUN_005e2fb0(void)

{
  return;
}



/* ===== 5e2fc0  FUN_005e2fc0  size=52 ===== */

void __thiscall
FUN_005e2fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005e3410(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 5e3000  FUN_005e3000  size=16 ===== */

undefined4 __fastcall FUN_005e3000(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e3010  FUN_005e3010  size=77 ===== */

void FUN_005e3010(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x10) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 << 4);
  return;
}



/* ===== 5e3060  FUN_005e3060  size=64 ===== */

void FUN_005e3060(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 5e30a0  FUN_005e30a0  size=104 ===== */

void __thiscall FUN_005e30a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005e3410(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005e3470(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005e3450(&param_3,param_4,*puVar2);
  uVar3 = FUN_005e3450(&param_2,uVar3);
  FUN_005e3480(uVar3);
  return;
}



/* ===== 5e3110  FUN_005e3110  size=16 ===== */

undefined4 __fastcall FUN_005e3110(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e3120  FUN_005e3120  size=77 ===== */

void FUN_005e3120(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 8) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 << 3);
  return;
}



/* ===== 5e3170  FUN_005e3170  size=70 ===== */

void FUN_005e3170(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00434860(8,param_1);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = uVar1;
  }
  return;
}



/* ===== 5e31c0  FUN_005e31c0  size=16 ===== */

undefined4 __fastcall FUN_005e31c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e31d0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005e34e0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 5e3200  FUN_005e3200  size=43 ===== */

void FUN_005e3200(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005e3450(&param_2,param_3);
  uVar1 = FUN_005e3450(&param_1,uVar1);
  FUN_005e3530(uVar1);
  return;
}



/* ===== 5e3230  FUN_005e3230  size=100 ===== */

void __thiscall FUN_005e3230(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005e3560(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005e3470(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005e3450(&param_3,param_4,*puVar2);
  uVar3 = FUN_005e3450(&param_2,uVar3);
  FUN_005e3570(uVar3);
  return;
}



/* ===== 5e32a0  FUN_005e32a0  size=16 ===== */

undefined4 __fastcall FUN_005e32a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e32b0  FUN_005e32b0  size=66 ===== */

void __thiscall
FUN_005e32b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005e3410(&param_2,&param_2,uVar2);
  FUN_005e35c0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5e3300  FUN_005e3300  size=11 ===== */

undefined4 FUN_005e3300(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e3310  FUN_005e3310  size=151 ===== */

void FUN_005e3310(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8510;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  while( true ) {
    cVar1 = FUN_005e07f0(&stack0x00000014);
    if (cVar1 == '\0') break;
    uVar2 = FUN_005e0f40();
    FUN_005e19c0(param_1,param_2,uVar2);
    FUN_005e0fb0();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e3410  FUN_005e3410  size=11 ===== */

undefined1 __fastcall FUN_005e3410(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5e3420  _Destroy_range<>  size=38 ===== */

/* Library Function - Multiple Matches With Same Base Name
    void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > > >(class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *,class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > *,struct
   std::_Wrap_alloc<class std::allocator<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > &,struct std::_Nonscalar_ptr_iterator_tag)
    void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Wrap_alloc<class
   std::allocator<class std::shared_ptr<struct Concurrency::details::_Task_impl<struct
   std::pair<unsigned char,class Concurrency::details::_CancellationTokenState *> > > > > &,struct
   std::_Nonscalar_ptr_iterator_tag)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

void _Destroy_range<>(_Container_proxy *param_1,_Container_proxy *param_2,
                     allocator<std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 5e3450  FUN_005e3450  size=25 ===== */

void __thiscall FUN_005e3450(uint param_1,undefined4 param_2)

{
  FUN_005e36c0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5e3470  FUN_005e3470  size=11 ===== */

undefined4 FUN_005e3470(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e3480  FUN_005e3480  size=85 ===== */

int FUN_005e3480(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = param_3 + (param_2 - param_1 >> 3) * 8;
  uVar2 = FUN_005e3450(&param_3,local_b,0,0);
  FUN_005e36d0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 5e34e0  FUN_005e34e0  size=80 ===== */

void __thiscall
FUN_005e34e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005e3560(&param_4,uVar3);
  uVar2 = FUN_005e3450(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005e3450(&param_2,uVar2);
  FUN_005e3710(uVar2);
  return;
}



/* ===== 5e3530  FUN_005e3530  size=42 ===== */

void FUN_005e3530(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
  }
  return;
}



/* ===== 5e3560  FUN_005e3560  size=11 ===== */

undefined1 __fastcall FUN_005e3560(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5e3570  FUN_005e3570  size=67 ===== */

void __thiscall
FUN_005e3570(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005e3410(&param_2,&param_4,uVar2);
  FUN_005e3730(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5e35c0  FUN_005e35c0  size=126 ===== */

void FUN_005e35c0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8530;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_005e3680(param_1,param_3);
    param_1 = param_1 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e3680  FUN_005e3680  size=29 ===== */

void __thiscall FUN_005e3680(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e3790(param_2,param_3,param_1);
  return;
}



/* ===== 5e36a0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005e37e0(param_1,this);
  return;
}



/* ===== 5e36c0  FUN_005e36c0  size=10 ===== */

undefined4 FUN_005e36c0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5e36d0  FUN_005e36d0  size=54 ===== */

undefined4 * FUN_005e36d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_1[1];
    *param_3 = *param_1;
    param_3[1] = uVar1;
    param_3 = param_3 + 2;
  }
  return param_3;
}



/* ===== 5e3710  FUN_005e3710  size=29 ===== */

void FUN_005e3710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005e37f0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5e3730  FUN_005e3730  size=87 ===== */

int FUN_005e3730(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 3) * -8;
  uVar1 = FUN_005e3450(&param_3,local_b,0,0);
  FUN_005e3850(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 5e3790  FUN_005e3790  size=70 ===== */

void FUN_005e3790(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00434860(8,param_1);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = uVar1;
  }
  return;
}



/* ===== 5e37e0  FUN_005e37e0  size=5 ===== */

void FUN_005e37e0(void)

{
  return;
}



/* ===== 5e37f0  FUN_005e37f0  size=84 ===== */

void __thiscall
FUN_005e37f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005e3410(&param_2,&param_4,uVar3);
  uVar2 = FUN_005e3450(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005e3450(&param_2,uVar2);
  FUN_005e3890(uVar2);
  return;
}



/* ===== 5e3850  FUN_005e3850  size=52 ===== */

undefined4 * FUN_005e3850(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  while (param_1 != param_2) {
    uVar1 = param_2[-1];
    param_3[-2] = param_2[-2];
    param_3[-1] = uVar1;
    param_2 = param_2 + -2;
    param_3 = param_3 + -2;
  }
  return param_3;
}



/* ===== 5e3890  FUN_005e3890  size=131 ===== */

int FUN_005e3890(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f8550;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_005e3680(param_3,param_1);
    param_3 = param_3 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 5e3950  FUN_005e3950  size=1083 ===== */

void FUN_005e3950(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *unaff_FS_OFFSET;
  undefined4 extraout_var;
  undefined4 uVar5;
  int local_6c;
  int local_68 [3];
  int local_5c;
  int local_58;
  char local_54 [32];
  char local_34 [32];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8578;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = uVar1;
  CGlobalUtils::CGlobalUtils((CGlobalUtils *)local_68);
  local_8 = 0;
  uVar5 = extraout_var;
  FUN_005770e0(s_bonus_tbl_00722448,0);
  if (local_68[0] == 0) {
    local_8 = 0xffffffff;
    FUN_00577020(uVar1,uVar5);
  }
  else {
    local_58 = 0;
    local_5c = 0;
    for (local_6c = 0; local_6c < local_68[0]; local_6c = local_6c + 1) {
      uVar2 = FUN_004021a0(local_6c);
      uVar2 = FUN_00576600(uVar2,local_34,0x20);
      iVar3 = strcmp(local_34,s_ClassType_00722454);
      if (iVar3 == 0) {
        FUN_00576600(uVar2,local_54,0x20);
        local_5c = atoi(local_54);
      }
      else {
        iVar3 = strcmp(local_34,s_AttrType_00722460);
        if (iVar3 == 0) {
          FUN_00576600(uVar2,local_54,0x20);
          local_58 = atoi(local_54);
        }
        else {
          iVar3 = strcmp(local_34,s_Bonus_0072246c);
          if (iVar3 == 0) {
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            puVar4 = operator_new(0x12);
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            *puVar4 = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[1] = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[2] = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[3] = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[4] = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[5] = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            *(short *)(puVar4 + 6) = (short)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[8] = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[9] = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[10] = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[0xb] = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[0xc] = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[0xd] = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[0xe] = (char)iVar3;
            uVar2 = FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[0xf] = (char)iVar3;
            FUN_00576600(uVar2,local_54,0x20);
            iVar3 = atoi(local_54);
            puVar4[0x10] = (char)iVar3;
            FUN_005e3d90(local_58,puVar4);
          }
        }
      }
    }
    local_8 = 0xffffffff;
    FUN_00577020(uVar1,uVar5);
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5e3d90  FUN_005e3d90  size=31 ===== */

void FUN_005e3d90(undefined4 param_1,undefined4 param_2)

{
  FUN_005e65f0(param_2);
  return;
}



/* ===== 5e3db0  FUN_005e3db0  size=555 ===== */

void __fastcall FUN_005e3db0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *(char *)(param_1 + 4);
  if (cVar1 == '\0') {
    FUN_005e4000(6,0);
    FUN_005e4000(7,0);
    uVar2 = 0x8af;
    FUN_00443b20(1);
    FUN_005e3fe0(uVar2);
    uVar2 = 0x8b9;
    FUN_00443b20(4);
    FUN_005e3fe0(uVar2);
    uVar2 = 0x8b0;
    FUN_00443b20(2);
    FUN_005e3fe0(uVar2);
    uVar2 = 0x8b6;
    FUN_00443b20(5);
    FUN_005e3fe0(uVar2);
    uVar2 = 0x8b2;
    FUN_00443b20(3);
    FUN_005e3fe0(uVar2);
  }
  else if (cVar1 == '\x01') {
    FUN_005e4000(6,1);
    FUN_005e4000(7,1);
    uVar2 = 0x8ae;
    FUN_00443b20(1);
    FUN_005e3fe0(uVar2);
    uVar2 = 0x8b8;
    FUN_00443b20(4);
    FUN_005e3fe0(uVar2);
    uVar2 = 0x8b1;
    FUN_00443b20(2);
    FUN_005e3fe0(uVar2);
    uVar2 = 0x8b7;
    FUN_00443b20(5);
    FUN_005e3fe0(uVar2);
    uVar2 = 0x8b2;
    FUN_00443b20(3);
    FUN_005e3fe0(uVar2);
  }
  else if (cVar1 == '\x03') {
    FUN_005e4000(6,0);
    FUN_005e4000(7,0);
    uVar2 = 0x8ae;
    FUN_00443b20(1);
    FUN_005e3fe0(uVar2);
    uVar2 = 0x8b8;
    FUN_00443b20(4);
    FUN_005e3fe0(uVar2);
    uVar2 = 0x8b0;
    FUN_00443b20(2);
    FUN_005e3fe0(uVar2);
    uVar2 = 0x8b6;
    FUN_00443b20(5);
    FUN_005e3fe0(uVar2);
    uVar2 = 0x8b3;
    FUN_00443b20(3);
    FUN_005e3fe0(uVar2);
  }
  return;
}



/* ===== 5e3fe0  FUN_005e3fe0  size=22 ===== */

void __thiscall FUN_005e3fe0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}



/* ===== 5e4000  FUN_005e4000  size=61 ===== */

void FUN_005e4000(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00443b20(param_1);
  *(undefined1 *)(iVar1 + 0x2e) = param_2;
  iVar1 = FUN_00443b20(param_1);
  *(undefined1 *)(iVar1 + 0x14) = param_2;
  return;
}



/* ===== 5e4040  FUN_005e4040  size=308 ===== */

void __fastcall FUN_005e4040(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  FUN_00402830(uVar2);
  FUN_004cfb00();
  FUN_0047ba10(uVar2);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  FUN_00402830(uVar2);
  FUN_004cfb00();
  FUN_0047ba10(uVar2);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  FUN_00402830(uVar2);
  FUN_004cfb00();
  FUN_0047ba10(uVar2);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  FUN_00402830(uVar2);
  FUN_004cfb00();
  FUN_0047ba10(uVar2);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  FUN_00402830(uVar2);
  FUN_004cfb00();
  FUN_0047ba10(uVar2);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  FUN_00402830(uVar2);
  FUN_004cfb00();
  FUN_0047ba10(uVar2);
  iVar1 = (int)*(short *)(param_1 + 0xe);
  FUN_00402830(iVar1);
  FUN_004cfb00();
  FUN_0047ba10(iVar1);
  return;
}



/* ===== 5e4180  FUN_005e4180  size=623 ===== */

void FUN_005e4180(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = FUN_005e4440();
  if (cVar1 != '\x01') {
    iVar2 = FUN_005e4410();
    FUN_00402830();
    FUN_004cfb00();
    iVar3 = FUN_0047d3d0();
    if ((0 < iVar2 + param_2) && (iVar2 + param_2 < 0x4c)) {
      switch(param_1) {
      case 0:
        param_2 = DAT_009e245c + param_2;
        if (((int)(uint)(byte)(&DAT_007701a8)[param_1 + iVar3 * 0xc] <= param_2) &&
           (param_2 <= (int)(uint)(byte)(&DAT_007701ae)[param_1 + iVar3 * 0xc])) {
          DAT_009e245c = param_2;
          FUN_005e4e80(param_1);
        }
        break;
      case 1:
        param_2 = DAT_009e2468 + param_2;
        if (((int)(uint)(byte)(&DAT_007701a8)[param_1 + iVar3 * 0xc] <= param_2) &&
           (param_2 <= (int)(uint)(byte)(&DAT_007701ae)[param_1 + iVar3 * 0xc])) {
          DAT_009e2468 = param_2;
          FUN_005e4e80(param_1);
        }
        break;
      case 2:
        param_2 = DAT_009e246c + param_2;
        if (((int)(uint)(byte)(&DAT_007701a8)[param_1 + iVar3 * 0xc] <= param_2) &&
           (param_2 <= (int)(uint)(byte)(&DAT_007701ae)[param_1 + iVar3 * 0xc])) {
          DAT_009e246c = param_2;
          FUN_005e4e80(param_1);
        }
        break;
      case 3:
        param_2 = DAT_009e2464 + param_2;
        if (((int)(uint)(byte)(&DAT_007701a8)[param_1 + iVar3 * 0xc] <= param_2) &&
           (param_2 <= (int)(uint)(byte)(&DAT_007701ae)[param_1 + iVar3 * 0xc])) {
          DAT_009e2464 = param_2;
          FUN_005e4e80(param_1);
        }
        break;
      case 4:
        param_2 = DAT_009e2470 + param_2;
        if (((int)(uint)(byte)(&DAT_007701a8)[param_1 + iVar3 * 0xc] <= param_2) &&
           (param_2 <= (int)(uint)(byte)(&DAT_007701ae)[param_1 + iVar3 * 0xc])) {
          DAT_009e2470 = param_2;
          FUN_005e4e80(param_1);
        }
        break;
      case 5:
        param_2 = DAT_009e2460 + param_2;
        if (((int)(uint)(byte)(&DAT_007701a8)[param_1 + iVar3 * 0xc] <= param_2) &&
           (param_2 <= (int)(uint)(byte)(&DAT_007701ae)[param_1 + iVar3 * 0xc])) {
          DAT_009e2460 = param_2;
          FUN_005e4e80(param_1);
        }
      }
    }
  }
  return;
}



/* ===== 5e4410  FUN_005e4410  size=47 ===== */

int __fastcall FUN_005e4410(int param_1)

{
  return *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) +
         *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x20);
}



/* ===== 5e4440  FUN_005e4440  size=17 ===== */

undefined1 __fastcall FUN_005e4440(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}



/* ===== 5e4460  FUN_005e4460  size=520 ===== */

void FUN_005e4460(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_00402830();
  FUN_004cfb00();
  FUN_0047d3d0();
  if ((param_2 < 1) || (iVar1 = FUN_005e4680(), iVar1 != 0)) {
    DAT_009e24c4 = 0;
    switch(param_1) {
    case 0:
      iVar1 = DAT_009e245c + param_2;
      if ((DAT_009e2474 <= iVar1) && (iVar1 < 0x24)) {
        DAT_009e24c4 = 0 < param_2;
        DAT_009e245c = iVar1;
        FUN_005e46a0(param_2);
      }
      break;
    case 1:
      iVar1 = DAT_009e2468 + param_2;
      if ((DAT_009e2480 <= iVar1) && (iVar1 < 0x24)) {
        if (0 < param_2) {
          DAT_009e24c4 = 4;
        }
        DAT_009e2468 = iVar1;
        FUN_005e46a0(param_2);
      }
      break;
    case 2:
      iVar1 = DAT_009e246c + param_2;
      if ((DAT_009e2484 <= iVar1) && (iVar1 < 0x24)) {
        if (0 < param_2) {
          DAT_009e24c4 = 5;
        }
        DAT_009e246c = iVar1;
        FUN_005e46a0(param_2);
      }
      break;
    case 3:
      iVar1 = DAT_009e2464 + param_2;
      if ((DAT_009e247c <= iVar1) && (iVar1 < 0x24)) {
        if (0 < param_2) {
          DAT_009e24c4 = 3;
        }
        DAT_009e2464 = iVar1;
        FUN_005e46a0(param_2);
      }
      break;
    case 4:
      iVar1 = DAT_009e2470 + param_2;
      if ((DAT_009e2488 <= iVar1) && (iVar1 < 0x24)) {
        if (0 < param_2) {
          DAT_009e24c4 = 6;
        }
        DAT_009e2470 = iVar1;
        FUN_005e46a0(param_2);
      }
      break;
    case 5:
      iVar1 = DAT_009e2460 + param_2;
      if ((DAT_009e2478 <= iVar1) && (iVar1 < 0x24)) {
        if (0 < param_2) {
          DAT_009e24c4 = 2;
        }
        DAT_009e2460 = iVar1;
        FUN_005e46a0(param_2);
      }
    }
  }
  return;
}



/* ===== 5e4680  FUN_005e4680  size=17 ===== */

undefined4 __fastcall FUN_005e4680(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}



/* ===== 5e46a0  FUN_005e46a0  size=47 ===== */

void __thiscall FUN_005e46a0(int param_1,int param_2)

{
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) - param_2;
  if (*(int *)(param_1 + 0x44) < 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



/* ===== 5e46d0  FUN_005e46d0  size=140 ===== */

void FUN_005e46d0(uint param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = (int)param_1 / 2;
  param_1 = param_1 & 0x80000001;
  if ((int)param_1 < 0) {
    param_1 = (param_1 - 1 | 0xfffffffe) + 1;
  }
  if (param_1 == 0) {
    param_1 = 0xffffffff;
  }
  cVar1 = FUN_005e4440(param_1,iVar3);
  if (cVar1 == '\x02') {
    FUN_005e4460(iVar3,param_1);
  }
  else {
    bVar2 = FUN_00536a00();
    if (bVar2 < 0x33) {
      FUN_005e4180(iVar3,param_1);
    }
    else {
      FUN_005e4460(iVar3,param_1);
    }
  }
  return;
}



/* ===== 5e4760  FUN_005e4760  size=36 ===== */

void FUN_005e4760(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  pcVar3 = FUN_005e4790;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x509);
  FUN_004f10a0(uVar1,uVar2,pcVar3);
  return;
}



/* ===== 5e4790  FUN_005e4790  size=41 ===== */

void FUN_005e4790(int param_1)

{
  if (param_1 == 1) {
    DAT_007a22d8 = 0;
    DAT_007a22dc = 0;
    DAT_007a22d4 = 0;
  }
  return;
}



/* ===== 5e47c0  FUN_005e47c0  size=36 ===== */

void FUN_005e47c0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  pcVar3 = FUN_005e4790;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x520);
  FUN_004f10a0(uVar1,uVar2,pcVar3);
  return;
}



/* ===== 5e47f0  FUN_005e47f0  size=47 ===== */

void FUN_005e47f0(void)

{
  char cVar1;
  
  cVar1 = FUN_005e4440();
  if (cVar1 == '\x01') {
    FUN_00566ee0(&DAT_00722474,0xec,2,7);
  }
  return;
}



/* ===== 5e4820  FUN_005e4820  size=264 ===== */

void __fastcall FUN_005e4820(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  
  cVar1 = FUN_005e4440(param_1);
  if ((cVar1 == '\x01') && (cVar1 = FUN_00536a40(), cVar1 == '\0')) {
    cVar1 = FUN_005e4440();
    if ((cVar1 == '\x01') && (iVar3 = FUN_005e4680(), 0 < iVar3)) {
      if ((DAT_009e2448 == -1) || (DAT_009e2448 == 0x548)) {
        FUN_0057e720(FUN_005e6340);
        FUN_0057e4c0(5000,FUN_005e6340,0);
      }
      DAT_009e2448 = 0x4fe;
    }
    else {
      cVar1 = '\0';
      bVar2 = FUN_00536a00();
      if (0x31 < bVar2) {
        cVar1 = DAT_009e24c4;
        FUN_00536b60(1);
      }
      FUN_00566ee0(&DAT_00722478,0xec,2,(int)cVar1);
      Init(DAT_009e245c,DAT_009e2460,DAT_009e2464,DAT_009e2468,DAT_009e246c,DAT_009e2470);
    }
  }
  return;
}



/* ===== 5e4930  Init  size=67 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall std::basic_streambuf<char,struct std::char_traits<char> >::_Init(char
   * *,char * *,int *,char * *,char * *,int *)
    protected: void __thiscall std::basic_streambuf<unsigned short,struct std::char_traits<unsigned
   short> >::_Init(unsigned short * *,unsigned short * *,int *,unsigned short * *,unsigned short *
   *,int *)
    protected: void __thiscall std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t>
   >::_Init(wchar_t * *,wchar_t * *,int *,wchar_t * *,wchar_t * *,int *)
   
   Library: Visual Studio */

void __thiscall
Init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
    undefined4 param_6,undefined4 param_7)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
  *(undefined4 *)(param_1 + 0x2c) = param_4;
  *(undefined4 *)(param_1 + 0x30) = param_5;
  *(undefined4 *)(param_1 + 0x34) = param_6;
  *(undefined4 *)(param_1 + 0x38) = param_7;
  return;
}



/* ===== 5e4980  FUN_005e4980  size=364 ===== */

void FUN_005e4980(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  
  cVar1 = FUN_005e4440();
  if ((cVar1 == '\0') && (iVar3 = FUN_005e4410(), -iVar3 != -0x4b && -1 < -iVar3 + 0x4b)) {
    if (DAT_009e2448 == -1) {
      FUN_0057e720(FUN_005e6340);
      FUN_0057e4c0(5000,FUN_005e6340,0);
    }
    DAT_009e2448 = 0x4fc;
  }
  else {
    cVar1 = FUN_005e4440();
    if (((cVar1 == '\x01') || (cVar1 = FUN_005e4440(), cVar1 == '\x02')) &&
       (iVar3 = FUN_005e4680(), 0 < iVar3)) {
      if ((DAT_009e2448 == -1) || (DAT_009e2448 == 0x548)) {
        FUN_0057e720(FUN_005e6340);
        FUN_0057e4c0(5000,FUN_005e6340,0);
      }
      DAT_009e2448 = 0x4fe;
    }
    else {
      cVar1 = FUN_005e4440();
      if ((cVar1 == '\x01') && (cVar1 = FUN_00536a40(), cVar1 == '\0')) {
        if ((DAT_009e2448 == -1) || (DAT_009e2448 == 0x548)) {
          FUN_0057e720(FUN_005e6340);
          FUN_0057e4c0(5000,FUN_005e6340,0);
        }
        DAT_009e2448 = 0x4fd;
      }
      else {
        uVar2 = FUN_005e4440();
        switch(uVar2) {
        case 0:
          FUN_00566ee0(s_cccccccc_0072247c,0xec,1,DAT_009e245c,DAT_009e2460,DAT_009e2464,
                       DAT_009e2468,DAT_009e246c,DAT_009e2470);
          Init(DAT_009e245c,DAT_009e2460,DAT_009e2464,DAT_009e2468,DAT_009e246c,DAT_009e2470);
          DAT_009e2448 = 0x548;
          FUN_00536a60(1);
          FUN_005e3db0();
          break;
        case 1:
          DAT_009e2448 = -1;
          cVar1 = FUN_00536a40();
          if (cVar1 != '\0') {
            FUN_00566ee0(&DAT_00722488,0xec,2,8,(int)DAT_009e24c4);
            Init(DAT_009e245c,DAT_009e2460,DAT_009e2464,DAT_009e2468,DAT_009e246c,DAT_009e2470);
          }
          FUN_00536a60(3);
          FUN_005e3db0();
          break;
        case 2:
          DAT_009e2448 = -1;
          FUN_00536a60(3);
          FUN_005e3db0();
          FUN_00566ee0(s_cccccccc_00722490,0xec,3,DAT_009e245c,DAT_009e2460,DAT_009e2464,
                       DAT_009e2468,DAT_009e246c,DAT_009e2470);
          FUN_005e4040();
          FUN_005e4c90();
          break;
        case 3:
          FUN_005e4c90();
        }
      }
    }
  }
  return;
}



/* ===== 5e4c90  FUN_005e4c90  size=135 ===== */

void FUN_005e4c90(void)

{
  char cVar1;
  undefined1 local_c [8];
  
  do {
    cVar1 = FUN_005eff10(0);
  } while (cVar1 != '\0');
  DAT_009dfdd0 = 0;
  DAT_007a22d8 = 0;
  DAT_007a22dc = 0;
  DAT_007a22d4 = 0;
  FUN_0040cf50(local_c,&DAT_009e243c);
  DAT_009e2430 = 0;
  FUN_00536a80();
  PTR_FUN_00766790 = FUN_004c9640;
  PTR_FUN_00766794 = FUN_004ca520;
  PTR_FUN_00766798 = FUN_004cb7a0;
  return;
}



/* ===== 5e4d20  FUN_005e4d20  size=12 ===== */

void FUN_005e4d20(void)

{
  DAT_009e24c6 = 0;
  return;
}



/* ===== 5e4d30  FUN_005e4d30  size=72 ===== */

void FUN_005e4d30(int param_1)

{
  if ((param_1 == 0x20) && (DAT_009e24c6 == '\0')) {
    FUN_005e4820(0);
    DAT_009e24c6 = '\x01';
    FUN_0057e720(FUN_005e4d20);
    FUN_0057e4c0(300,FUN_005e4d20,0);
  }
  return;
}



/* ===== 5e4d80  FUN_005e4d80  size=137 ===== */

void FUN_005e4d80(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 local_1c [8];
  undefined1 auStack_14 [8];
  int local_c;
  int local_8;
  
  param_3 = (param_3 * 0x280) / 800;
  param_4 = (param_4 * 0x1e0) / 600;
  FUN_0040cf40();
  switch(DAT_007669cc) {
  case 0:
  case 4:
    local_c = param_3 << 1;
    local_8 = param_4 << 1;
    break;
  case 1:
  case 5:
    FUN_0040cf50(auStack_14,&param_3);
    break;
  case 2:
  case 6:
    local_c = (param_3 << 1) / 3;
    local_8 = (param_4 << 1) / 3;
    break;
  case 3:
  case 7:
    local_c = param_3 >> 1;
    local_8 = param_4 >> 1;
  }
  FUN_0040cf50(local_1c,&local_c);
  if (DAT_009e24ec != 0) {
    FUN_00443b40(param_1,param_2,local_c,local_8);
  }
  return;
}



/* ===== 5e4e80  FUN_005e4e80  size=405 ===== */

void FUN_005e4e80(void)

{
  char cVar1;
  undefined1 local_5a [18];
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38 [6];
  int local_20 [4];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  cVar1 = FUN_005e5220();
  local_3c = (int)cVar1;
  cVar1 = FUN_005e5240();
  if (cVar1 == '\0') {
    local_20[0] = DAT_009e245c;
    local_20[1] = DAT_009e2460;
    local_20[2] = DAT_009e2464;
    local_20[3] = DAT_009e2468;
    local_10 = DAT_009e246c;
    local_c = DAT_009e2470;
    local_38[0] = (uint)(byte)(&DAT_007701a8)[local_3c * 0xc];
    local_38[1] = (uint)(byte)(&DAT_007701ad)[local_3c * 0xc];
    local_38[2] = (uint)(byte)(&DAT_007701ab)[local_3c * 0xc];
    local_38[3] = (uint)(byte)(&DAT_007701a9)[local_3c * 0xc];
    local_38[4] = (uint)(byte)(&DAT_007701aa)[local_3c * 0xc];
    local_38[5] = (uint)(byte)(&DAT_007701ac)[local_3c * 0xc];
  }
  else {
    local_20[0] = DAT_009e24a8;
    local_20[1] = DAT_009e24ac;
    local_20[2] = DAT_009e24b0;
    local_20[3] = DAT_009e24b4;
    local_10 = DAT_009e24b8;
    local_c = DAT_009e24bc;
    for (local_40 = 0; local_40 < 6; local_40 = local_40 + 1) {
      local_38[local_40] = 0;
    }
  }
  FUN_00536ac0();
  local_8 = 0;
  for (local_44 = 0; local_44 < 6; local_44 = local_44 + 1) {
    local_8 = (local_20[local_44] - local_38[local_44]) + -1;
    if ((-1 < local_8) && (local_48 = FUN_005e51c0(local_44,local_8), local_48 != 0)) {
      FUN_005e5020(local_5a,local_48);
    }
  }
  return;
}



/* ===== 5e5020  FUN_005e5020  size=402 ===== */

undefined4 * __thiscall FUN_005e5020(char *param_1,undefined4 *param_2,char *param_3)

{
  *param_1 = *param_1 + *param_3;
  param_1[1] = param_1[1] + param_3[1];
  param_1[2] = param_1[2] + param_3[2];
  param_1[3] = param_1[3] + param_3[3];
  param_1[4] = param_1[4] + param_3[4];
  param_1[5] = param_1[5] + param_3[5];
  *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + *(short *)(param_3 + 6);
  param_1[8] = param_1[8] + param_3[8];
  param_1[9] = param_1[9] + param_3[9];
  param_1[10] = param_1[10] + param_3[10];
  param_1[0xb] = param_1[0xb] + param_3[0xb];
  param_1[0xc] = param_1[0xc] + param_3[0xc];
  param_1[0xd] = param_1[0xd] + param_3[0xd];
  param_1[0xe] = param_1[0xe] + param_3[0xe];
  param_1[0xf] = param_1[0xf] + param_3[0xf];
  param_1[0x10] = param_1[0x10] + param_3[0x10];
  *param_2 = *(undefined4 *)param_1;
  param_2[1] = *(undefined4 *)(param_1 + 4);
  param_2[2] = *(undefined4 *)(param_1 + 8);
  param_2[3] = *(undefined4 *)(param_1 + 0xc);
  *(undefined2 *)(param_2 + 4) = *(undefined2 *)(param_1 + 0x10);
  return param_2;
}



/* ===== 5e51c0  FUN_005e51c0  size=95 ===== */

undefined4 FUN_005e51c0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = FUN_005e6610();
  if (param_2 < iVar1) {
    local_c = FUN_00537c50(param_2);
  }
  else {
    iVar1 = FUN_005e6610();
    local_c = FUN_00537c50(iVar1 + -1);
  }
  return local_c;
}



/* ===== 5e5220  FUN_005e5220  size=17 ===== */

undefined1 __fastcall FUN_005e5220(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}



/* ===== 5e5240  FUN_005e5240  size=17 ===== */

undefined1 __fastcall FUN_005e5240(int param_1)

{
  return *(undefined1 *)(param_1 + 0x7f);
}



/* ===== 5e5260  FUN_005e5260  size=4177 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e5260(void)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  size_t sVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  int local_240;
  undefined1 local_23c [260];
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  char local_124 [54];
  undefined1 local_ee;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_24 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((DAT_009e24ec != 0) && (iVar4 = FUN_004cfb00(), iVar4 != -1)) {
    local_10 = 0;
    local_c = 0;
    func_0x05df068a(DAT_007ab4dc,&local_10);
    DAT_009dfdd0 = FUN_0041c3b0(0x8ab);
    FUN_00424d40(DAT_007a83f0,0,0);
    FUN_00443f40();
    local_8 = DAT_00762a98;
    uVar1 = FUN_005e6320();
    uVar5 = FUN_00536a00(uVar1);
    sprintf_s(local_124,0x100,s__d____d_0072249c,uVar5 & 0xff);
    FUN_0046b980(DAT_007a83f0,local_124,0x1b0,0x2d,local_8,1);
    sVar3 = FUN_005e62c0();
    sprintf_s(local_124,0x100,&DAT_007224a4,(int)sVar3);
    FUN_0046b980(DAT_007a83f0,local_124,0x1b0,0x43,local_8,1);
    sVar3 = FUN_005e62e0();
    sprintf_s(local_124,0x100,&DAT_007224a8,(int)sVar3);
    FUN_0046b980(DAT_007a83f0,local_124,0x1b0,0x59,local_8,1);
    sVar3 = FUN_005e6300();
    sprintf_s(local_124,0x100,&DAT_007224ac,(int)sVar3);
    FUN_0046b980(DAT_007a83f0,local_124,0x1b0,0x6f,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224b0,DAT_009e245c);
    FUN_0046b980(DAT_007a83f0,local_124,0x18b,0x94,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224b4,DAT_009e2464);
    FUN_0046b980(DAT_007a83f0,local_124,0x203,0x94,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224b8,DAT_009e2468);
    FUN_0046b980(DAT_007a83f0,local_124,0x18b,0xa3,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224bc,DAT_009e2470);
    FUN_0046b980(DAT_007a83f0,local_124,0x203,0xa3,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224c0,DAT_009e246c);
    FUN_0046b980(DAT_007a83f0,local_124,0x18b,0xb2,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224c4,DAT_009e2460);
    FUN_0046b980(DAT_007a83f0,local_124,0x203,0xb2,local_8,1);
    local_128 = DAT_00762a98;
    cVar2 = FUN_005e4440();
    if (cVar2 == '\0') {
      iVar4 = FUN_005e4410();
      sprintf_s(local_124,0x100,&DAT_007224c8,0x4b - iVar4);
      FUN_0046b980(DAT_007a83f0,local_124,0x1ca,0xa5,local_8,1);
    }
    else {
      local_128 = DAT_00762a84;
      uVar6 = FUN_005e4680();
      sprintf_s(local_124,0x100,&DAT_007224cc,uVar6);
      FUN_0046b980(DAT_007a83f0,local_124,0x1ca,0xa5,local_8,1);
    }
    sprintf_s(local_124,0x100,&DAT_007224d0,(int)DAT_009e249d);
    if (DAT_009e249d < '\x01') {
      local_250 = local_128;
    }
    else {
      local_250 = DAT_00762a94;
    }
    local_8 = local_250;
    uVar10 = 1;
    uVar9 = 0xf0;
    uVar8 = 0x146;
    uVar6 = FUN_004021a0(0x1597);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_250,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x1b1,0xf0,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224d4,(int)DAT_009e24a1);
    if (DAT_009e24a1 < '\x01') {
      local_254 = local_128;
    }
    else {
      local_254 = DAT_00762a94;
    }
    local_8 = local_254;
    uVar10 = 1;
    uVar9 = 0xf0;
    uVar8 = 0x1d4;
    uVar6 = FUN_004021a0(0x1598);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_254,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x23e,0xf0,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224d8,(int)DAT_009e249e);
    if (DAT_009e249e < '\x01') {
      local_258 = local_128;
    }
    else {
      local_258 = DAT_00762a94;
    }
    local_8 = local_258;
    uVar10 = 1;
    uVar9 = 0x100;
    uVar8 = 0x146;
    uVar6 = FUN_004021a0(0x1599);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_258,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x1b1,0x100,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224dc,(int)DAT_009e24a2);
    if (DAT_009e24a2 < '\x01') {
      local_25c = local_128;
    }
    else {
      local_25c = DAT_00762a94;
    }
    local_8 = local_25c;
    uVar10 = 1;
    uVar9 = 0x100;
    uVar8 = 0x1d4;
    uVar6 = FUN_004021a0(0x159a);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_25c,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x23e,0x100,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224e0,(int)DAT_009e2494);
    if (DAT_009e2494 < '\x01') {
      local_260 = local_128;
    }
    else {
      local_260 = DAT_00762a94;
    }
    local_8 = local_260;
    uVar10 = 1;
    uVar9 = 0x110;
    uVar8 = 0x146;
    uVar6 = FUN_004021a0(0x159b);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_260,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x1b1,0x110,local_8,1);
    sprintf_s(local_124,0x100,s___d___007224e4,(int)DAT_009e24a3);
    if (DAT_009e24a3 < '\x01') {
      local_264 = local_128;
    }
    else {
      local_264 = DAT_00762a94;
    }
    local_8 = local_264;
    uVar10 = 1;
    uVar9 = 0x110;
    uVar8 = 0x1d4;
    uVar6 = FUN_004021a0(0x159c);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_264,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x23e,0x110,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224ec,(int)DAT_009e2495);
    if (DAT_009e2495 < '\x01') {
      local_268 = local_128;
    }
    else {
      local_268 = DAT_00762a94;
    }
    local_8 = local_268;
    uVar10 = 1;
    uVar9 = 0x120;
    uVar8 = 0x146;
    uVar6 = FUN_004021a0(0x159d);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_268,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x1b1,0x120,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224f0,(int)DAT_009e24a4);
    if (DAT_009e24a4 < '\x01') {
      local_26c = local_128;
    }
    else {
      local_26c = DAT_00762a94;
    }
    local_8 = local_26c;
    uVar10 = 1;
    uVar9 = 0x120;
    uVar8 = 0x1d4;
    uVar6 = FUN_004021a0(0x159e);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_26c,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x23e,0x120,local_8,1);
    sprintf_s(local_124,0x100,&DAT_007224f4,(int)DAT_009e249f);
    if (DAT_009e249f < '\x01') {
      local_270 = local_128;
    }
    else {
      local_270 = DAT_00762a94;
    }
    local_8 = local_270;
    uVar10 = 1;
    uVar9 = 0x130;
    uVar8 = 0x146;
    uVar6 = FUN_004021a0(0x159f);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_270,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x1b1,0x130,local_8,1);
    sprintf_s(local_124,0x100,s___d___007224f8,(int)DAT_009e249c);
    if (DAT_009e249c < '\x01') {
      local_274 = local_128;
    }
    else {
      local_274 = DAT_00762a94;
    }
    local_8 = local_274;
    uVar10 = 1;
    uVar9 = 0x130;
    uVar8 = 0x1d4;
    uVar6 = FUN_004021a0(0x15a0);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_274,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x23e,0x130,local_8,1);
    sprintf_s(local_124,0x100,&DAT_00722500,(int)DAT_009e24a0);
    if (DAT_009e24a0 < '\x01') {
      local_278 = local_128;
    }
    else {
      local_278 = DAT_00762a94;
    }
    local_8 = local_278;
    uVar10 = 1;
    uVar9 = 0x140;
    uVar8 = 0x146;
    uVar6 = FUN_004021a0(0x15a1);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_278,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x1b1,0x140,local_8,1);
    sprintf_s(local_124,0x100,s___d___00722504,(int)_DAT_009e249a);
    if (_DAT_009e249a < 1) {
      local_27c = local_128;
    }
    else {
      local_27c = DAT_00762a94;
    }
    local_8 = local_27c;
    uVar10 = 1;
    uVar9 = 0x140;
    uVar8 = 0x1d4;
    uVar6 = FUN_004021a0(0x15a2);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_27c,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x23e,0x140,local_8,1);
    sprintf_s(local_124,0x100,&DAT_0072250c,(int)DAT_009e2498);
    if (DAT_009e2498 < '\x01') {
      local_280 = local_128;
    }
    else {
      local_280 = DAT_00762a94;
    }
    local_8 = local_280;
    uVar10 = 1;
    uVar9 = 0x150;
    uVar8 = 0x146;
    uVar6 = FUN_004021a0(0x15a3);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_280,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x1b1,0x150,local_8,1);
    sprintf_s(local_124,0x100,&DAT_00722510,(int)DAT_009e2497);
    if (DAT_009e2497 < '\x01') {
      local_284 = local_128;
    }
    else {
      local_284 = DAT_00762a94;
    }
    local_8 = local_284;
    uVar10 = 1;
    uVar9 = 0x150;
    uVar8 = 0x1d4;
    uVar6 = FUN_004021a0(0x15a4);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_284,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x23e,0x150,local_8,1);
    sprintf_s(local_124,0x100,&DAT_00722514,(int)DAT_009e2499);
    if (DAT_009e2499 < '\x01') {
      local_288 = local_128;
    }
    else {
      local_288 = DAT_00762a94;
    }
    local_8 = local_288;
    uVar10 = 1;
    uVar9 = 0x160;
    uVar8 = 0x146;
    uVar6 = FUN_004021a0(0x15a5);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_288,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x1b1,0x160,local_8,1);
    sprintf_s(local_124,0x100,&DAT_00722518,(int)DAT_009e2496);
    if (DAT_009e2496 < '\x01') {
      local_28c = local_128;
    }
    else {
      local_28c = DAT_00762a94;
    }
    local_8 = local_28c;
    uVar10 = 1;
    uVar9 = 0x160;
    uVar8 = 0x1d4;
    uVar6 = FUN_004021a0(0x15c1);
    FUN_0046b980(DAT_007a83f0,uVar6,uVar8,uVar9,local_28c,uVar10);
    FUN_0046b980(DAT_007a83f0,local_124,0x23e,0x160,local_8,1);
    if (DAT_009e2448 != -1) {
      uVar6 = FUN_004021a0(DAT_009e2448);
      sprintf_s(local_124,0x100,&DAT_0072251c,uVar6);
      sVar7 = strlen(local_124);
      if (((int)sVar7 < 0x38) || (iVar4 = func_0x02d404e8(DAT_0076ba30,local_ee), iVar4 == 0)) {
        local_240 = FUN_00435680(local_23c,local_124,0x37);
      }
      else {
        local_240 = FUN_00435680(local_23c,local_124,0x36);
      }
      sVar7 = strlen(local_124);
      FUN_0046c920(DAT_007a83f0,local_23c,local_240,0x13b,0x19a,DAT_00762a98,DAT_00762a60);
      FUN_0046c920(DAT_007a83f0,local_124 + local_240,sVar7 - local_240,0x13b,0x1a9,DAT_00762a98,
                   DAT_00762a60);
    }
    local_138 = 0;
    local_134 = 0;
    local_130 = 0x280;
    local_12c = 0x1e0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 800;
    local_14 = 600;
    FUN_0054d940(DAT_007a83e8,&local_20,DAT_007a83f0,&local_138);
    FUN_0054f360(DAT_007a83e8,&local_20,&local_10);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5e62c0  FUN_005e62c0  size=18 ===== */

undefined2 __fastcall FUN_005e62c0(int param_1)

{
  return *(undefined2 *)(param_1 + 10);
}



/* ===== 5e62e0  FUN_005e62e0  size=18 ===== */

undefined2 __fastcall FUN_005e62e0(int param_1)

{
  return *(undefined2 *)(param_1 + 0xc);
}



/* ===== 5e6300  FUN_005e6300  size=18 ===== */

undefined2 __fastcall FUN_005e6300(int param_1)

{
  return *(undefined2 *)(param_1 + 0xe);
}



/* ===== 5e6320  FUN_005e6320  size=17 ===== */

undefined1 __fastcall FUN_005e6320(int param_1)

{
  return *(undefined1 *)(param_1 + 0x11);
}



/* ===== 5e6340  FUN_005e6340  size=40 ===== */

void FUN_005e6340(void)

{
  char cVar1;
  
  cVar1 = FUN_005e4440();
  DAT_009e2448 = (-(uint)(cVar1 != '\x01') & 0xfffffab7) + 0x548;
  return;
}



/* ===== 5e6370  FUN_005e6370  size=527 ===== */

void FUN_005e6370(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  DAT_009e2430 = 1;
  FUN_0040cf50(local_14,&DAT_008bf908);
  DAT_008bf908 = 0;
  DAT_008bf90c = 0;
  DAT_007a22d8 = 0;
  DAT_007a22dc = 0;
  DAT_007a22d4 = 0;
  PTR_FUN_00766798 = FUN_005e5260;
  PTR_FUN_00766790 = FUN_005e4d30;
  PTR_FUN_00766794 = FUN_005e4d80;
  local_c = FUN_005f02a0(&DAT_0076d6e0,0x15,0x2b,0x8ab);
  FUN_005efeb0(local_c,1);
  FUN_005e65d0(local_c);
  if (param_1 == 0) {
    FUN_005e3db0();
  }
  else if (param_1 == 1) {
    FUN_00536a60(1);
    FUN_005e3db0();
    DAT_009e2448 = 0x548;
    bVar1 = FUN_00536a00();
    if (0x32 < bVar1) {
      FUN_00536b60(1);
    }
  }
  FUN_00402830();
  FUN_004cfb00();
  local_8 = FUN_0047d3d0();
  DAT_009e2450 = (undefined1)local_8;
  FUN_00402830();
  FUN_004cfb00();
  uVar2 = FUN_0047d3d0();
  FUN_00536a20(uVar2);
  if (param_1 == 0) {
    Init((&DAT_007701a8)[local_8 * 0xc],(&DAT_007701ad)[local_8 * 0xc],
         (&DAT_007701ab)[local_8 * 0xc],(&DAT_007701a9)[local_8 * 0xc],
         (&DAT_007701aa)[local_8 * 0xc],(&DAT_007701ac)[local_8 * 0xc]);
  }
  else if (param_1 == 1) {
    FUN_005e4e80(0);
    Init(DAT_009e245c,DAT_009e2460,DAT_009e2464,DAT_009e2468,DAT_009e246c,DAT_009e2470);
  }
  FUN_004f65a0(0x52,1);
  return;
}



/* ===== 5e6580  Init  size=67 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: void __thiscall std::basic_streambuf<char,struct std::char_traits<char> >::_Init(char
   * *,char * *,int *,char * *,char * *,int *)
    protected: void __thiscall std::basic_streambuf<unsigned short,struct std::char_traits<unsigned
   short> >::_Init(unsigned short * *,unsigned short * *,int *,unsigned short * *,unsigned short *
   *,int *)
    protected: void __thiscall std::basic_streambuf<wchar_t,struct std::char_traits<wchar_t>
   >::_Init(wchar_t * *,wchar_t * *,int *,wchar_t * *,wchar_t * *,int *)
   
   Library: Visual Studio */

void __thiscall
Init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
    undefined4 param_6,undefined4 param_7)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 0x18) = param_5;
  *(undefined4 *)(param_1 + 0x1c) = param_6;
  *(undefined4 *)(param_1 + 0x20) = param_7;
  return;
}



/* ===== 5e65d0  FUN_005e65d0  size=25 ===== */

void __thiscall FUN_005e65d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x80) = param_2;
  return;
}



/* ===== 5e65f0  FUN_005e65f0  size=28 ===== */

void FUN_005e65f0(void)

{
  FUN_005e6650(&stack0x00000004);
  return;
}



/* ===== 5e6610  FUN_005e6610  size=22 ===== */

void __fastcall FUN_005e6610(undefined4 param_1)

{
  FUN_005e6630(param_1);
  return;
}



/* ===== 5e6630  FUN_005e6630  size=26 ===== */

int __fastcall FUN_005e6630(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 5e6650  FUN_005e6650  size=115 ===== */

void __thiscall FUN_005e6650(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_005e6630();
  uVar2 = FUN_005e66d0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005e6790(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00417bf0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_005e6710(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 5e66d0  FUN_005e66d0  size=52 ===== */

int __fastcall FUN_005e66d0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2;
  }
  return local_c;
}



/* ===== 5e6710  FUN_005e6710  size=118 ===== */

undefined4 FUN_005e6710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_005e6630();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00417bc0(local_10);
    local_20 = FUN_005e6c80(uVar2);
  }
  local_8 = local_20;
  FUN_005e67d0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00417bc0(local_18);
  FUN_005e6c40(uVar2,uVar3);
  return param_1;
}



/* ===== 5e6790  FUN_005e6790  size=49 ===== */

int __thiscall FUN_005e6790(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_005e6da0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 5e67d0  FUN_005e67d0  size=768 ===== */

void __thiscall
FUN_005e67d0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_48;
  uint local_38;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f85a0;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_005e66d0();
  if (param_4 != 0) {
    iVar1 = FUN_005e6b80();
    iVar2 = FUN_005e6630();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_005e6ba0();
    }
    else {
      iVar1 = FUN_005e6630();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_005e6b80();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_005e6630();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_005e6630();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_005e6c20(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_005e6790(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_005e6630();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_004182c0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_004182f0(*(undefined4 *)(param_1 + 0xc),
                       *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
        }
        *(uint *)(param_1 + 0x14) = local_20 + local_18 * 4;
        *(uint *)(param_1 + 0x10) = local_20 + (iVar1 + param_4) * 4;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)(*(int *)(param_1 + 0x10) - param_3 >> 2) < param_4) {
        local_28 = *param_5;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_3 + param_4 * 4);
        local_8 = 2;
        FUN_005e6790(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_005e6e20(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_005e6e50(param_3,local_2c + param_4 * -4,local_2c);
        FUN_005e6e20(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e6b80  FUN_005e6b80  size=22 ===== */

void __fastcall FUN_005e6b80(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5e6ba0  FUN_005e6ba0  size=84 ===== */

void FUN_005e6ba0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f85c9;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_54,s_vector<T>_too_long_007119b8);
  local_8 = 0;
  FID_conflict_bad_exception(local_54);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_38,(ThrowInfo *)&DAT_0073c774);
}



/* ===== 5e6c20  FUN_005e6c20  size=27 ===== */

void __thiscall FUN_005e6c20(undefined4 param_1,undefined4 param_2)

{
  FUN_005e6ec0(param_2,0,param_1);
  return;
}



/* ===== 5e6c40  FUN_005e6c40  size=57 ===== */

undefined4 * FUN_005e6c40(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005e6d00(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5e6c80  FUN_005e6c80  size=72 ===== */

int __thiscall FUN_005e6c80(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 5e6cd0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005e6cee) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 5e6d00  FUN_005e6d00  size=28 ===== */

undefined4 __thiscall FUN_005e6d00(undefined4 param_1,undefined4 param_2)

{
  FUN_005e6d20(param_2);
  return param_1;
}



/* ===== 5e6d20  FUN_005e6d20  size=121 ===== */

int __thiscall FUN_005e6d20(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  cVar2 = FUN_00417d50();
  if (cVar2 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = FUN_00417d10();
  if ((*(uint *)(iVar3 + 0x10) < (uint)(iVar1 + param_2 * 4)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(iVar1 + param_2 * 4) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2 * 4;
  return param_1;
}



/* ===== 5e6da0  FUN_005e6da0  size=66 ===== */

void __thiscall
FUN_005e6da0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004184d0(&param_2,&param_2,uVar2);
  FUN_005e6f10(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5e6df0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005e6f30(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 5e6e20  FUN_005e6e20  size=43 ===== */

void FUN_005e6e20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004184a0(&param_2,param_3);
  uVar1 = FUN_004184a0(&param_1,uVar1);
  FUN_005e6f80(uVar1);
  return;
}



/* ===== 5e6e50  FUN_005e6e50  size=100 ===== */

void __thiscall FUN_005e6e50(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005e6fb0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004184c0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004184a0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004184a0(&param_2,uVar3);
  FUN_005e6fc0(uVar3);
  return;
}



/* ===== 5e6ec0  FUN_005e6ec0  size=77 ===== */

void FUN_005e6ec0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 4) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 << 2);
  return;
}



/* ===== 5e6f10  FUN_005e6f10  size=25 ===== */

void FUN_005e6f10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005e7010(param_1,param_2,param_3);
  return;
}



/* ===== 5e6f30  FUN_005e6f30  size=80 ===== */

void __thiscall
FUN_005e6f30(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005e6fb0(&param_4,uVar3);
  uVar2 = FUN_004184a0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004184a0(&param_2,uVar2);
  FUN_005e7050(uVar2);
  return;
}



/* ===== 5e6f80  FUN_005e6f80  size=36 ===== */

void FUN_005e6f80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 5e6fb0  FUN_005e6fb0  size=11 ===== */

undefined1 __fastcall FUN_005e6fb0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5e6fc0  FUN_005e6fc0  size=67 ===== */

void __thiscall
FUN_005e6fc0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004184d0(&param_2,&param_4,uVar2);
  FUN_005e7070(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5e7010  FUN_005e7010  size=58 ===== */

void __thiscall FUN_005e7010(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_005e70c0((int)&uStack_8 + 2,&param_2,0);
  FUN_005e70d0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 5e7050  FUN_005e7050  size=29 ===== */

void FUN_005e7050(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005e7110(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5e7070  FUN_005e7070  size=76 ===== */

void * FUN_005e7070(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  _Dst = (void *)(param_3 + iVar1 * -4);
  if (0 < iVar1) {
    memmove_s(_Dst,iVar1 << 2,param_1,iVar1 << 2);
  }
  return _Dst;
}



/* ===== 5e70c0  FUN_005e70c0  size=11 ===== */

undefined4 FUN_005e70c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e70d0  FUN_005e70d0  size=61 ===== */

void FUN_005e70d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004184a0(&param_1,param_2,param_3,0);
  FUN_005e7170(uVar1);
  return;
}



/* ===== 5e7110  FUN_005e7110  size=84 ===== */

void __thiscall
FUN_005e7110(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004184d0(&param_2,&param_4,uVar3);
  uVar2 = FUN_004184a0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004184a0(&param_2,uVar2);
  FUN_005e71a0(uVar2);
  return;
}



/* ===== 5e7170  FUN_005e7170  size=43 ===== */

void FUN_005e7170(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 5e71a0  FUN_005e71a0  size=74 ===== */

void * FUN_005e71a0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 5e71f0  FUN_005e71f0  size=251 ===== */

undefined4 * __fastcall FUN_005e71f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined4 *local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8606;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = 0xffffffff;
  *(undefined1 *)(param_1 + 1) = 0;
  FUN_005e7350(uVar1);
  local_8 = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x7d) = 0;
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  param_1[0x20] = 0;
  local_20 = operator_new__(0x544);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_20 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    *local_20 = 8;
    _eh_vector_constructor_iterator_(local_20 + 1,0xa8,8,FUN_005e72f0,FUN_00401600);
    local_20 = local_20 + 1;
  }
  param_1[0x1e] = local_20;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5e72f0  FUN_005e72f0  size=93 ===== */

void * __fastcall FUN_005e72f0(void *param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8643;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  _eh_vector_constructor_iterator_(param_1,0x1c,6,FUN_005e7470,FUN_00417990);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5e7350  FUN_005e7350  size=268 ===== */

undefined1 * __fastcall FUN_005e7350(undefined1 *param_1)

{
  *param_1 = 1;
  param_1[1] = 0xff;
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[8] = 1;
  param_1[9] = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return param_1;
}



/* ===== 5e7460  FUN_005e7460  size=11 ===== */

void FUN_005e7460(void)

{
  return;
}



/* ===== 5e7470  FUN_005e7470  size=90 ===== */

undefined4 * __fastcall FUN_005e7470(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f866b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007108d0;
  FUN_005e74d0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5e74d0  FUN_005e74d0  size=101 ===== */

undefined4 FUN_005e74d0(void)

{
  int *unaff_FS_OFFSET;
  undefined4 uStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8698;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005e7630();
  FUN_005e75c0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005e7540();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5e7540  FUN_005e7540  size=126 ===== */

undefined4 __thiscall FUN_005e7540(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_005e6b80();
    if (uVar1 < param_2) {
      FUN_005e6ba0();
    }
    else {
      uVar2 = FUN_005e6c20(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5e75c0  FUN_005e75c0  size=112 ===== */

undefined4 FUN_005e75c0(void)

{
  int *unaff_FS_OFFSET;
  undefined1 *puStack_20;
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f86c8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005e7700(&stack0x00000004);
  FUN_005e7640();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005e7700();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5e7630  FUN_005e7630  size=14 ===== */

undefined4 __fastcall FUN_005e7630(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e7640  FUN_005e7640  size=182 ===== */

undefined4 * __fastcall FUN_005e7640(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f8709;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005e7710(&stack0x00000004);
  uVar2 = FUN_004349f0(1);
  iVar3 = FUN_00434860(4,uVar2);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar3 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_00434830(param_1);
  }
  *param_1 = local_24;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5e7700  FUN_005e7700  size=16 ===== */

undefined4 __fastcall FUN_005e7700(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e7710  FUN_005e7710  size=16 ===== */

undefined4 __fastcall FUN_005e7710(undefined4 param_1)

{
  return param_1;
}



/* ===== 5e7720  FUN_005e7720  size=142 ===== */

void __fastcall FUN_005e7720(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f873b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  if (*(int *)(param_1 + 0x78) != 0) {
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_00401590(3);
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  local_8 = 0xffffffff;
  FUN_005e7460(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5e77b0  FUN_005e77b0  size=26 ===== */

void FUN_005e77b0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004021a0(0x2c);
  FUN_005e77d0(uVar1);
  return;
}



/* ===== 5e77d0  FUN_005e77d0  size=48 ===== */

void FUN_005e77d0(undefined4 param_1)

{
  FUN_00444030(1);
  FUN_00443fc0();
  FUN_004f10a0(param_1,1,FUN_005e7800);
  return;
}



/* ===== 5e7800  FUN_005e7800  size=37 ===== */

void FUN_005e7800(void)

{
  FUN_00444030(0);
  FUN_00443f90();
  func_0x02df0b04(0);
  return;
}



/* ===== 5e7830  FUN_005e7830  size=391 ===== */

void FUN_005e7830(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_854 [4];
  int local_844;
  int local_840;
  undefined4 local_830 [4];
  int local_820;
  int local_81c;
  char local_80c [2052];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00444030(1);
  FUN_00443fc0();
  if ((param_2 == 0) || (param_3 == 0)) {
    sprintf_s(local_80c,0x800,&DAT_0072267c,param_1);
  }
  else {
    puVar1 = (undefined4 *)FUN_005e79c0(&param_2);
    puVar3 = local_830;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    if (param_3 < 0) {
      sprintf_s(local_80c,0x800,&DAT_007225fc,param_1,local_81c + 0x76c,local_820 + 1,local_830[3],
                local_830[2],local_830[1]);
    }
    else {
      puVar1 = (undefined4 *)FUN_005e79c0(&param_3);
      puVar3 = local_854;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar3 = puVar3 + 1;
      }
      sprintf_s(local_80c,0x800,&DAT_00722638,param_1,local_81c + 0x76c,local_820 + 1,local_830[3],
                local_830[2],local_830[1],local_840 + 0x76c,local_844 + 1,local_854[3],local_854[2],
                local_854[1]);
    }
  }
  FUN_004f10a0(local_80c,1,FUN_005e79e0);
  FUN_006ccf30();
  return;
}



/* ===== 5e79c0  FUN_005e79c0  size=18 ===== */

void FUN_005e79c0(__time32_t *param_1)

{
  _localtime32(param_1);
  return;
}



/* ===== 5e79e0  FUN_005e79e0  size=556 ===== */

void FUN_005e79e0(int param_1)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  LPCSTR pCVar3;
  INT IVar4;
  
  FUN_00444030(0);
  FUN_00443f90();
  if (param_1 == 2) {
    FUN_00444030(1);
    FUN_00443fc0();
    if (DAT_007aadb9 == '\x01') {
      IVar4 = 1;
      pCVar3 = (LPCSTR)0x0;
      pCVar2 = (LPCSTR)0x0;
      pCVar1 = (LPCSTR)FUN_004021a0(0xf7);
      ShellExecuteA((HWND)0x0,&DAT_00722578,pCVar1,pCVar2,pCVar3,IVar4);
    }
    else if (DAT_007aadb9 == '\x03') {
      if (DAT_007aafec < 0x340) {
        IVar4 = 1;
        pCVar3 = (LPCSTR)0x0;
        pCVar2 = (LPCSTR)0x0;
        pCVar1 = (LPCSTR)FUN_004021a0(0x1af);
        ShellExecuteA((HWND)0x0,&DAT_00722580,pCVar1,pCVar2,pCVar3,IVar4);
      }
      else {
        IVar4 = 1;
        pCVar3 = (LPCSTR)0x0;
        pCVar2 = (LPCSTR)0x0;
        pCVar1 = (LPCSTR)FUN_004021a0(600);
        ShellExecuteA((HWND)0x0,&DAT_00722588,pCVar1,pCVar2,pCVar3,IVar4);
      }
    }
    else if (DAT_007aadb9 == '\x04') {
      IVar4 = 1;
      pCVar3 = (LPCSTR)0x0;
      pCVar2 = (LPCSTR)0x0;
      pCVar1 = (LPCSTR)FUN_004021a0(0x22b);
      ShellExecuteA((HWND)0x0,&DAT_00722590,pCVar1,pCVar2,pCVar3,IVar4);
    }
    else if (DAT_007aadb9 == '\x05') {
      IVar4 = 1;
      pCVar3 = (LPCSTR)0x0;
      pCVar2 = (LPCSTR)0x0;
      pCVar1 = (LPCSTR)FUN_004021a0(0x2a5);
      ShellExecuteA((HWND)0x0,&DAT_00722598,pCVar1,pCVar2,pCVar3,IVar4);
    }
    else if (DAT_009e2588 == '\0') {
      IVar4 = 1;
      pCVar3 = (LPCSTR)0x0;
      pCVar2 = (LPCSTR)0x0;
      pCVar1 = (LPCSTR)FUN_004021a0(0xf5);
      ShellExecuteA((HWND)0x0,&DAT_007225e4,pCVar1,pCVar2,pCVar3,IVar4);
    }
    else {
      if (DAT_007aafec == 0xff) {
        ShellExecuteA((HWND)0x0,&DAT_007225d4,s_https___www1_lineage_co_kr_tourn_007225a0,
                      (LPCSTR)0x0,(LPCSTR)0x0,1);
      }
      else {
        IVar4 = 1;
        pCVar3 = (LPCSTR)0x0;
        pCVar2 = (LPCSTR)0x0;
        pCVar1 = (LPCSTR)FUN_004021a0(0x1b8);
        ShellExecuteA((HWND)0x0,&DAT_007225dc,pCVar1,pCVar2,pCVar3,IVar4);
      }
      DAT_009e2588 = '\0';
    }
    DAT_0076679c = 2;
    FUN_004cfc60();
    FUN_005f2670();
    func_0x02df0b04(0);
  }
  if (DAT_009e2574 != 0) {
    if (DAT_009e2574 == 1) {
      FUN_005ecd30(4);
    }
    else if (DAT_009e2574 == 2) {
      FUN_005ecd30(0x15);
    }
    else if (DAT_009e2574 == 3) {
      FUN_005ecd30(0x16);
    }
    DAT_009e2574 = 0;
  }
  return;
}



/* ===== 5e7c10  FUN_005e7c10  size=271 ===== */

void FUN_005e7c10(int param_1)

{
  int iVar1;
  FILE *_File;
  size_t _Size;
  size_t _Count;
  char local_20c [512];
  uint local_c;
  FILE *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00444030(1);
  FUN_00443fc0();
  FUN_004f10a0(param_1 + 1,0x41,FUN_005e7d20);
  sprintf_s(local_20c,0x200,s__sCapture_00722680,&DAT_007a86d8);
  _mkdir(local_20c);
  iVar1 = DAT_0077c8e0;
  DAT_0077c8e0 = DAT_0077c8e0 + 1;
  sprintf_s(local_20c,0x200,s__sCapture_News_04d_txt_0072268c,&DAT_007a86d8,iVar1);
  _File = fopen(local_20c,&DAT_007226a4);
  local_8 = _File;
  if (_File != (FILE *)0x0) {
    _Count = 1;
    _Size = strlen((char *)(param_1 + 1));
    fwrite((void *)(param_1 + 1),_Size,_Count,_File);
    fclose(local_8);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5e7d20  FUN_005e7d20  size=159 ===== */

void FUN_005e7d20(int param_1)

{
  FUN_00444030(0);
  FUN_00443f90();
  if (param_1 == 8) {
    DAT_0076679c = 2;
    FUN_004cfc60();
    FUN_005f2670();
    func_0x02df0b04(0);
    ShellExecuteA((HWND)0x0,&DAT_007225ec,&DAT_008c4328,(LPCSTR)0x0,(LPCSTR)0x0,1);
  }
  else if (param_1 == 1) {
    FUN_00566ee0(&DAT_007225f4,0x35,0);
    FUN_00443fc0();
  }
  else if (param_1 == 0x40) {
    FUN_00566ee0(&DAT_007225f8,0x35,1);
    FUN_00443fc0();
  }
  return;
}



/* ===== 5e7dc0  FUN_005e7dc0  size=993 ===== */

void FUN_005e7dc0(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  short local_8 [2];
  
  FUN_00514260(param_1 + 1,&DAT_007226c0,local_8);
  FUN_00444030(1);
  FUN_00443fc0();
  if ((local_8[0] < 0x111) || (0x113 < local_8[0])) {
    if ((local_8[0] == 0x133) || (local_8[0] == 0x1b5)) {
      iVar3 = (DAT_009e2564 / 0x3c) / 0x3c;
      iVar4 = (DAT_009e2564 / 0x3c) % 0x3c;
      if ((DAT_007aadb9 == '\x03') && (0x33f < DAT_007aafec)) {
        if (local_8[0] == 0x1b5) {
          iVar6 = iVar3;
          iVar8 = iVar4;
          pcVar2 = (char *)FUN_004021a0(0x256);
          sprintf_s(&DAT_009e25e8,0x200,pcVar2,iVar6,iVar8);
        }
        else {
          iVar6 = iVar3;
          iVar8 = iVar4;
          pcVar2 = (char *)FUN_004021a0(0x2e5);
          sprintf_s(&DAT_009e25e8,0x200,pcVar2,iVar6,iVar8);
        }
      }
      else {
        iVar6 = iVar3;
        iVar8 = iVar4;
        pcVar2 = (char *)FUN_004021a0((int)local_8[0]);
        sprintf_s(&DAT_009e25e8,0x200,pcVar2,iVar6,iVar8);
      }
      if (((iVar3 == 0) && (iVar4 == 0)) || (DAT_007ab51f != '\0')) {
        FUN_005e81b0(0);
      }
      else {
        FUN_004f10a0(&DAT_009e25e8,1,FUN_005e81b0);
      }
    }
    else if (local_8[0] == 0x13d) {
      func_0x02d90741(3000);
      pcVar7 = FUN_005e8260;
      uVar5 = 1;
      uVar1 = FUN_004021a0((int)local_8[0]);
      FUN_004f10a0(uVar1,uVar5,pcVar7);
    }
    else if (local_8[0] == 0x1b6) {
      DAT_007ab515 = 1;
      if ((DAT_007aadb9 == '\x03') && (0x33f < DAT_007aafec)) {
        pcVar7 = FUN_005e8200;
        uVar5 = 0x10;
        uVar1 = FUN_004021a0(599);
        FUN_004f10a0(uVar1,uVar5,pcVar7);
      }
      else {
        pcVar7 = FUN_005e8200;
        uVar5 = 0x10;
        uVar1 = FUN_004021a0(0x1b6);
        FUN_004f10a0(uVar1,uVar5,pcVar7);
      }
    }
    else {
      pcVar7 = FUN_005e81b0;
      uVar5 = 1;
      uVar1 = FUN_004021a0((int)local_8[0]);
      FUN_004f10a0(uVar1,uVar5,pcVar7);
    }
  }
  else {
    if (DAT_007aadb9 == '\x01') {
      uVar1 = FUN_004021a0(0xf7);
      pcVar2 = (char *)FUN_004021a0((int)local_8[0]);
      sprintf_s(&DAT_009e25e8,0x200,pcVar2,uVar1);
    }
    else if (DAT_007aadb9 == '\x03') {
      if (DAT_007aafec < 0x340) {
        uVar1 = FUN_004021a0(0x1af);
        pcVar2 = (char *)FUN_004021a0((int)local_8[0]);
        sprintf_s(&DAT_009e25e8,0x200,pcVar2,uVar1);
      }
      else {
        uVar1 = FUN_004021a0(600);
        pcVar2 = (char *)FUN_004021a0((int)local_8[0]);
        sprintf_s(&DAT_009e25e8,0x200,pcVar2,uVar1);
      }
    }
    else if (DAT_007aadb9 == '\x04') {
      uVar1 = FUN_004021a0(0x22b);
      pcVar2 = (char *)FUN_004021a0((int)local_8[0]);
      sprintf_s(&DAT_009e25e8,0x200,pcVar2,uVar1);
    }
    else if (DAT_007aadb9 == '\x05') {
      uVar1 = FUN_004021a0(0x2a5);
      pcVar2 = (char *)FUN_004021a0((int)local_8[0]);
      sprintf_s(&DAT_009e25e8,0x200,pcVar2,uVar1);
    }
    else {
      uVar1 = FUN_004021a0(0xf5);
      pcVar2 = (char *)FUN_004021a0((int)local_8[0]);
      sprintf_s(&DAT_009e25e8,0x200,pcVar2,uVar1);
    }
    FUN_004f10a0(&DAT_009e25e8,1,FUN_005e81b0);
  }
  return;
}



/* ===== 5e81b0  FUN_005e81b0  size=70 ===== */

void FUN_005e81b0(int param_1)

{
  FUN_00444030(0);
  FUN_00443f90();
  if ((param_1 == 1) || (param_1 == 0)) {
    FUN_00566ee0(&DAT_007226a8,0xfc);
    FUN_00443fc0();
  }
  return;
}



/* ===== 5e8200  FUN_005e8200  size=81 ===== */

void FUN_005e8200(void)

{
  FUN_00444030(0);
  FUN_00443f90();
  FUN_00444030(1);
  FUN_00443fc0();
  FUN_004f3770(3);
  FUN_00566ee0(&DAT_007226b8,0xcb);
  return;
}



/* ===== 5e8260  FUN_005e8260  size=57 ===== */

void FUN_005e8260(void)

{
  FUN_00444030(0);
  FUN_00443f90();
  FUN_004f3770(3);
  FUN_00566ee0(&DAT_007226bc,0xda);
  return;
}



/* ===== 5e82a0  FUN_005e82a0  size=89 ===== */

void FUN_005e82a0(int param_1)

{
  undefined4 uVar1;
  char local_5;
  
  if (DAT_0077c838 < 0x115d9) {
    FUN_005e8300(param_1);
  }
  else {
    uVar1 = FUN_00514260(param_1 + 1,&DAT_007226c4,&local_5);
    if (local_5 == '\0') {
      FUN_005e8300(uVar1);
    }
  }
  return;
}



/* ===== 5e8300  FUN_005e8300  size=453 ===== */

void FUN_005e8300(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  int local_58;
  undefined1 local_54 [68];
  uint local_10;
  int local_c;
  char local_5;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_5 = '\0';
  if ((DAT_007ab4e2 != '\0') || (DAT_009e2572 != '\0')) {
    if (DAT_009e2573 == '\0') {
      DAT_009e2572 = '\0';
      local_5 = '\x01';
    }
    else {
      DAT_009e2573 = '\0';
    }
  }
  FUN_00514260(param_1 + 1,&DAT_007226c8,&DAT_009e24dd);
  if (DAT_009e24dd != '\0') {
    if (DAT_009e2580 != (void *)0x0) {
      operator_delete(DAT_009e2580);
      DAT_009e2580 = (void *)0x0;
    }
    DAT_009e2580 = operator_new__(-(uint)((int)((ulonglong)(uint)(int)DAT_009e24dd * 0x48 >> 0x20)
                                         != 0) | (uint)((ulonglong)(uint)(int)DAT_009e24dd * 0x48));
    local_c = param_1 + 2;
    for (local_58 = 0; local_58 < DAT_009e24dd; local_58 = local_58 + 1) {
      *(undefined2 *)((int)DAT_009e2580 + local_58 * 0x48 + 0x44) = 0;
      local_c = FUN_00514260(local_c,&DAT_007226cc,0x40,local_54,
                             (int)DAT_009e2580 + local_58 * 0x48 + 0x40,
                             (int)DAT_009e2580 + local_58 * 0x48 + 0x44);
      FUN_005779c0(local_54,(void *)(local_58 * 0x48 + (int)DAT_009e2580),1,0x3f);
    }
    if (local_5 == '\0') {
      FUN_00444030(1);
      FUN_00443fc0();
      FUN_004f3770(3);
      pcVar2 = FUN_005e84d0;
      uVar1 = FUN_004021a0(0xfb);
      FUN_004f2b10(uVar1,pcVar2);
    }
    else {
      FUN_00566ee0(&DAT_007226d0,0x30,0);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5e84d0  FUN_005e84d0  size=320 ===== */

void FUN_005e84d0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  FUN_004f3770(2);
  bVar3 = false;
  if ((param_1 == 1) && (DAT_009e24e8 <= DAT_009e24dd)) {
    if (*(int *)(DAT_009e2580 + 0x40 + DAT_009e24e8 * 0x48) == 0) {
      FUN_00566ee0(&DAT_007226b0,0x30,0);
      bVar3 = false;
    }
    else {
      FUN_00566ee0(&DAT_007226ac,0xda);
      DAT_0076679c = 2;
      FUN_00566510();
      FUN_00448f60();
      func_0x02d90741(1000);
      DAT_009e2572 = 1;
      uVar1 = thunk_EXT_FUN_772b9fc0
                        (*(undefined4 *)(DAT_009e2580 + 0x40 + DAT_009e24e8 * 0x48),
                         *(undefined2 *)(DAT_009e2580 + 0x44 + DAT_009e24e8 * 0x48));
      iVar2 = FUN_00566070(DAT_007ab4dc,uVar1);
      bVar3 = iVar2 == 0;
    }
    FUN_00444030(0);
    FUN_00443f90();
    FUN_00443fc0();
  }
  else {
    FUN_00566ee0(&DAT_007226b4,0xda);
    FUN_00444030(0);
    FUN_00443f90();
  }
  if (bVar3) {
    FUN_005f1600();
    FUN_005e77d0(&DAT_007aaff0);
  }
  return;
}



/* ===== 5e8610  FUN_005e8610  size=36 ===== */

void FUN_005e8610(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  pcVar3 = FUN_005e8640;
  uVar2 = 1;
  uVar1 = FUN_004021a0(0x143);
  FUN_004f10a0(uVar1,uVar2,pcVar3);
  return;
}



/* ===== 5e8640  FUN_005e8640  size=78 ===== */

void FUN_005e8640(void)

{
  FUN_00444030(0);
  FUN_00443f90();
  FUN_00443fc0();
  DAT_0076679c = 2;
  FUN_00566510();
  func_0x02d90741(0);
  DAT_009e2573 = 1;
  func_0x02df0b04(0);
  return;
}



/* ===== 5e8690  FUN_005e8690  size=58 ===== */

void FUN_005e8690(void)

{
  if (DAT_009e24ec != 0) {
    FUN_00444030(1);
    FUN_00443fc0();
  }
  FUN_0057e4c0(1000,FUN_005e8610,0);
  return;
}



/* ===== 5e86d0  FUN_005e86d0  size=472 ===== */

void FUN_005e86d0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  int local_220;
  undefined1 local_21c [128];
  undefined1 local_19c [128];
  char local_11c [128];
  char local_9c [16];
  char local_8c [132];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  puVar5 = local_19c;
  FUN_00443b20(1);
  FUN_004a2440(puVar5);
  pcVar6 = local_8c;
  FUN_00443b20(2);
  FUN_004a2440(pcVar6);
  pcVar6 = local_11c;
  FUN_00443b20(3);
  FUN_004a2440(pcVar6);
  puVar5 = local_21c;
  FUN_00443b20(4);
  FUN_004a2440(puVar5);
  cVar1 = FUN_00401ec0(local_19c,0xc);
  if (((cVar1 != '\0') && (cVar1 = FUN_005e88b0(local_8c), cVar1 != '\0')) &&
     (cVar1 = FUN_005e8900(local_8c,local_11c,local_21c), cVar1 != '\0')) {
    iVar2 = strcmp(local_8c,local_11c);
    if (iVar2 == 0) {
      uVar7 = 0;
      uVar4 = 0;
      uVar3 = FUN_004021a0(0x156);
      FUN_005e7830(uVar3,uVar4,uVar7);
    }
    else {
      FUN_00443fc0();
      FUN_004f3770(2);
      FUN_00576840(local_19c,local_9c);
      for (local_220 = 0; local_220 < 0xd; local_220 = local_220 + 1) {
        iVar2 = (int)local_9c[local_220];
        FUN_00402830(iVar2);
        FUN_0055fde0(iVar2);
      }
      FUN_00566ee0(&DAT_007226d4,0x27,local_9c,local_8c,local_11c);
      FUN_0057e4c0(240000,FUN_005e77b0,0);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5e88b0  FUN_005e88b0  size=66 ===== */

undefined4 FUN_005e88b0(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  sVar1 = strlen(param_1);
  if (((int)sVar1 < 4) || (0xd < (int)sVar1)) {
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = FUN_004021a0(0x37);
    FUN_005e7830(uVar2,uVar3,uVar4);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5e8900  FUN_005e8900  size=70 ===== */

uint FUN_005e8900(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = strcmp(param_2,param_3);
  if (iVar1 == 0) {
    uVar3 = FUN_005e8950(param_1,param_2);
  }
  else {
    uVar5 = 0;
    uVar4 = 0;
    uVar2 = FUN_004021a0(0x36);
    uVar3 = FUN_005e7830(uVar2,uVar4,uVar5);
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}



/* ===== 5e8950  FUN_005e8950  size=260 ===== */

uint FUN_005e8950(char *param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_c;
  
  sVar1 = strlen(param_2);
  if (((int)sVar1 < 8) || (0xd < (int)sVar1)) {
    uVar8 = 0;
    uVar7 = 0;
    uVar2 = FUN_004021a0(0x37);
    uVar3 = FUN_005e7830(uVar2,uVar7,uVar8);
  }
  else {
    if (((param_1 != (char *)0x0) && (sVar4 = strlen(param_1), sVar4 == sVar1)) &&
       (iVar5 = FUN_005e8a60(param_1,param_2), iVar5 < 2)) {
      uVar8 = 0;
      uVar7 = 0;
      uVar2 = FUN_004021a0(0x31d);
      uVar3 = FUN_005e7830(uVar2,uVar7,uVar8);
      return uVar3 & 0xffffff00;
    }
    for (local_c = 0; local_c < (int)sVar1; local_c = local_c + 1) {
      pcVar6 = param_2 + local_c;
      if (((*pcVar6 < 'A') || (pcVar6 = (char *)(int)param_2[local_c], 0x5a < (int)pcVar6)) &&
         ((param_2[local_c] < 'a' || (pcVar6 = param_2 + local_c, 'z' < *pcVar6)))) {
        return CONCAT31((int3)((uint)pcVar6 >> 8),1);
      }
    }
    uVar8 = 0;
    uVar7 = 0;
    uVar2 = FUN_004021a0(0x38);
    uVar3 = FUN_005e7830(uVar2,uVar7,uVar8);
  }
  return uVar3 & 0xffffff00;
}



/* ===== 5e8a60  FUN_005e8a60  size=94 ===== */

int FUN_005e8a60(char *param_1,int param_2)

{
  size_t sVar1;
  int local_10;
  int local_c;
  
  sVar1 = strlen(param_1);
  local_c = 0;
  for (local_10 = 0; local_10 < (int)sVar1; local_10 = local_10 + 1) {
    if (param_1[local_10] != *(char *)(param_2 + local_10)) {
      local_c = local_c + 1;
    }
  }
  return local_c;
}



/* ===== 5e8ac0  FUN_005e8ac0  size=843 ===== */

void FUN_005e8ac0(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  size_t sVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  uint local_6a0;
  undefined1 local_69c [128];
  char local_61c [64];
  char local_5dc [64];
  char local_59c [512];
  char local_39c [128];
  char local_31c [128];
  char local_29c [16];
  char local_28c [128];
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  pcVar8 = local_39c;
  FUN_00443b20(1);
  FUN_004a2440(pcVar8);
  pcVar8 = local_28c;
  FUN_00443b20(2);
  FUN_004a2440(pcVar8);
  pcVar8 = local_31c;
  FUN_00443b20(3);
  FUN_004a2440(pcVar8);
  puVar9 = local_69c;
  FUN_00443b20(4);
  FUN_004a2440(puVar9);
  piVar2 = (int *)FUN_00443b20(5);
  (**(code **)(*piVar2 + 0x5c))(local_20c);
  piVar2 = (int *)FUN_00443b20(6);
  (**(code **)(*piVar2 + 0x5c))(local_5dc);
  piVar2 = (int *)FUN_00443b20(7);
  (**(code **)(*piVar2 + 0x5c))(local_59c);
  piVar2 = (int *)FUN_00443b20(8);
  (**(code **)(*piVar2 + 0x5c))(local_61c);
  cVar1 = FUN_00401ec0(local_39c,0xc);
  if (((cVar1 != '\0') && (cVar1 = FUN_005e88b0(local_28c), cVar1 != '\0')) &&
     (cVar1 = FUN_005e8900(local_28c,local_31c,local_69c), cVar1 != '\0')) {
    iVar3 = strcmp(local_28c,local_31c);
    if (iVar3 == 0) {
      uVar7 = 0;
      uVar6 = 0;
      uVar4 = FUN_004021a0(0x156);
      FUN_005e7830(uVar4,uVar6,uVar7);
    }
    else {
      sVar5 = strlen(local_20c);
      if ((sVar5 < 10) || (sVar5 = strlen(local_59c), sVar5 < 10)) {
        uVar7 = 0;
        uVar6 = 0;
        uVar4 = FUN_004021a0(0x159);
        FUN_005e7830(uVar4,uVar6,uVar7);
      }
      else {
        sVar5 = strlen(local_5dc);
        if ((sVar5 < 4) || (sVar5 = strlen(local_61c), sVar5 < 4)) {
          uVar7 = 0;
          uVar6 = 0;
          uVar4 = FUN_004021a0(0x15a);
          FUN_005e7830(uVar4,uVar6,uVar7);
        }
        else {
          FUN_00443fc0();
          FUN_004f3770(2);
          FUN_00576840(local_39c,local_29c);
          for (local_6a0 = 0; sVar5 = strlen(local_39c), local_6a0 <= sVar5;
              local_6a0 = local_6a0 + 1) {
            iVar3 = (int)local_29c[local_6a0];
            FUN_00402830(iVar3);
            FUN_0055fde0(iVar3);
          }
          FUN_00566ee0(s_csssssss_007226dc,0xc9,local_29c,local_28c,local_31c,local_20c,local_5dc,
                       local_59c,local_61c);
          FUN_0057e4c0(240000,FUN_005e77b0,0);
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5e8e10  FUN_005e8e10  size=40 ===== */

bool FUN_005e8e10(void)

{
  bool bVar1;
  
  bVar1 = DAT_007a22e0 == 0x15;
  if (bVar1) {
    FUN_005ef9e0(0);
    FUN_004f3770(1);
  }
  return bVar1;
}



/* ===== 5e8e40  FUN_005e8e40  size=600 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e8e40(char *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  size_t _Size;
  undefined4 uVar8;
  char local_564 [256];
  undefined1 auStack_464 [16];
  undefined4 local_454;
  undefined1 local_450 [4];
  undefined4 local_44c;
  byte local_445;
  uint local_444;
  undefined1 local_440 [47];
  char local_411;
  undefined4 local_410;
  char acStack_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  PTR_FUN_00766794 = FUN_005f1b50;
  PTR_FUN_00766790 = FUN_005f1a50;
  FUN_0057e770(FUN_005e77b0);
  cVar1 = FUN_005e8e10();
  if (cVar1 != '\0') goto LAB_005eab10;
  local_444 = 0xffffffff;
  local_440[0] = 0;
  DAT_0077c8e7 = 0;
  local_410 = 0;
  local_44c = 0;
  if (*param_1 == '3') {
    FUN_004d7770(&DAT_007226f8,&DAT_007226f0);
    local_454 = 0;
    FUN_00514260(param_1 + 1,s_cdschddh_007226fc,&local_445,&DAT_009e2564,0x29,local_440,&local_411,
                 &DAT_009e2568,&local_444,&local_454,local_450);
    iVar4 = (int)local_411;
    FUN_00402830(iVar4);
    FUN_0055fde0(iVar4);
    _Size = 0x29;
    puVar6 = local_440;
    iVar4 = FUN_00402830();
    memcpy((void *)(iVar4 + 0x170),puVar6,_Size);
    _DAT_008ccc50 = FUN_0057e7c0();
    if (DAT_007aadb9 == '\0') {
      if (local_411 < '\x12') {
        DAT_0077c8c6 = 1;
      }
      else {
        DAT_0077c8c6 = 0;
      }
    }
    if (0x5225 < DAT_0077c838) {
      if ((local_444 & 0x80000000) == 0) {
        DAT_009e256c = 0;
      }
      else {
        DAT_009e256c = 1;
        local_444 = local_444 & 0x7fffffff;
      }
    }
  }
  else {
    FUN_00514260(param_1 + 1,&DAT_00722708,&local_445,&DAT_009e2564);
  }
  if ((DAT_007aadb9 == '\0') && (0 < (int)local_444)) {
    DAT_009e258a = 1;
    DAT_009e2564 = local_444;
  }
  switch(local_445) {
  case 2:
    goto LAB_005eab10;
  case 3:
    FUN_005f2670();
    FUN_004cbb00();
    FUN_00566ee0(&DAT_0072270c,0x29,0xd,DAT_007ab540);
    if (DAT_0077c838 < 0xb80ccd) {
      FUN_00402830();
      iVar4 = FUN_004027d0();
      if (iVar4 < 10) {
        puVar6 = auStack_464;
        FUN_00402830(puVar6);
        FUN_00403a50(puVar6);
        FUN_004b22f0(auStack_464);
        memset(auStack_464,0,0xd);
      }
    }
    goto LAB_005eab10;
  case 4:
  case 0x30:
    FUN_005efac0(0);
    goto LAB_005eab10;
  case 5:
    FUN_005ee100();
    goto LAB_005eab10;
  case 6:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x3a);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 7:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x39);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 8:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x41);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 9:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x35);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 10:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x38);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0xb:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x3b);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0xc:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x3e);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0xd:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0xbb);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  default:
    uVar5 = (uint)local_445;
    uVar3 = FUN_004021a0(0x2d);
    sprintf_s(local_564,0x100,s__s__Result_Code___d__00722738,uVar3,uVar5);
    FUN_005e7830(local_564,0,0);
    break;
  case 0x11:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x3c);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x15:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x3f);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x16:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x42);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x17:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x3d);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x19:
  case 0x25:
    DAT_007ab529 = 1;
  case 0:
  case 1:
  case 0x18:
  case 0x21:
  case 0x22:
  case 0x23:
    if ((0xc3c8 < DAT_0077c838) && (0 < (int)local_444)) {
      DAT_009e258a = 1;
      DAT_007ab524 = (int)local_444 / 0x3c + 5;
      DAT_007aada0 = func_0x02e00329(DAT_007ab4dc,999,60000,0);
    }
    goto LAB_005eab10;
  case 0x1a:
    if (DAT_007aadb9 == '\x01') {
      uVar3 = FUN_004021a0(0xf6);
      pcVar2 = (char *)FUN_004021a0(0xbf);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    else if (DAT_007aadb9 == '\x03') {
      if (DAT_007aafec < 0x340) {
        uVar3 = FUN_004021a0(0x1ae);
        pcVar2 = (char *)FUN_004021a0(0xbf);
        sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
      }
      else {
        uVar3 = FUN_004021a0(0x252);
        pcVar2 = (char *)FUN_004021a0(0xbf);
        sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
      }
    }
    else if (DAT_007aadb9 == '\x04') {
      uVar3 = FUN_004021a0(0x22c);
      pcVar2 = (char *)FUN_004021a0(0xbf);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    else {
      uVar3 = FUN_004021a0(0xf4);
      pcVar2 = (char *)FUN_004021a0(0xbf);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    FUN_005e7830(acStack_40c,0,0);
    break;
  case 0x1b:
    if (DAT_007aadb9 == '\x01') {
      uVar3 = FUN_004021a0(0xf7);
      pcVar2 = (char *)FUN_004021a0(0xc0);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    else if (DAT_007aadb9 == '\x03') {
      if (DAT_007aafec < 0x340) {
        uVar3 = FUN_004021a0(0x1af);
        pcVar2 = (char *)FUN_004021a0(0xc0);
        sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
      }
      else {
        uVar3 = FUN_004021a0(600);
        pcVar2 = (char *)FUN_004021a0(0xc0);
        sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
      }
    }
    else if (DAT_007aadb9 == '\x04') {
      uVar3 = FUN_004021a0(0x22b);
      pcVar2 = (char *)FUN_004021a0(0xc0);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    else if (DAT_007aadb9 == '\x05') {
      uVar3 = FUN_004021a0(0x2a5);
      pcVar2 = (char *)FUN_004021a0(0xc0);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    else {
      uVar3 = FUN_004021a0(0xf5);
      pcVar2 = (char *)FUN_004021a0(0xc0);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    FUN_005eae20(acStack_40c);
    break;
  case 0x1c:
    if (DAT_007aadb9 == '\x01') {
      uVar3 = FUN_004021a0(0xf7);
      pcVar2 = (char *)FUN_004021a0(0xc1);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    else if (DAT_007aadb9 == '\x03') {
      if (DAT_007aafec < 0x340) {
        uVar3 = FUN_004021a0(0x1af);
        pcVar2 = (char *)FUN_004021a0(0xc1);
        sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
      }
      else {
        uVar3 = FUN_004021a0(600);
        pcVar2 = (char *)FUN_004021a0(0xc1);
        sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
      }
    }
    else if (DAT_007aadb9 == '\x04') {
      uVar3 = FUN_004021a0(0x22b);
      pcVar2 = (char *)FUN_004021a0(0xc1);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    else if (DAT_007aadb9 == '\x05') {
      uVar3 = FUN_004021a0(0x2a5);
      pcVar2 = (char *)FUN_004021a0(0xc1);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    else {
      uVar3 = FUN_004021a0(0xf5);
      pcVar2 = (char *)FUN_004021a0(0xc1);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    FUN_005e7830(acStack_40c,0,0);
    break;
  case 0x1d:
    if (DAT_007aadb9 == '\x01') {
      uVar3 = FUN_004021a0(0xf6);
      pcVar2 = (char *)FUN_004021a0(0xc2);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    else if (DAT_007aadb9 == '\x03') {
      if (DAT_007aafec < 0x340) {
        uVar3 = FUN_004021a0(0x1ae);
        pcVar2 = (char *)FUN_004021a0(0xc2);
        sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
      }
      else {
        uVar3 = FUN_004021a0(0x252);
        pcVar2 = (char *)FUN_004021a0(0xc2);
        sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
      }
    }
    else if (DAT_007aadb9 == '\x04') {
      uVar3 = FUN_004021a0(0x22c);
      pcVar2 = (char *)FUN_004021a0(0xc2);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    else {
      uVar3 = FUN_004021a0(0xf4);
      pcVar2 = (char *)FUN_004021a0(0xc2);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
    }
    FUN_005e7830(acStack_40c,0,0);
    break;
  case 0x1e:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0xf3);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x1f:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x166);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x20:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0xfa);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x24:
    if ((DAT_007aadb9 == '\x03') && (0x33f < DAT_007aafec)) {
      uVar8 = 0;
      uVar7 = 0;
      uVar3 = FUN_004021a0(0x253);
      FUN_005e7830(uVar3,uVar7,uVar8);
    }
    else {
      uVar8 = 0;
      uVar7 = 0;
      uVar3 = FUN_004021a0(0x132);
      FUN_005e7830(uVar3,uVar7,uVar8);
    }
    break;
  case 0x26:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x40b);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x27:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x14f);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x28:
    DAT_009e2574 = 1;
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x155);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x29:
    DAT_009e2574 = 2;
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x158);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x2b:
    puVar6 = local_440;
    pcVar2 = (char *)FUN_004021a0(0x162);
    sprintf_s(acStack_40c,0x400,pcVar2,puVar6);
    FUN_005e7830(acStack_40c,0,0);
    break;
  case 0x2e:
    uVar3 = FUN_004021a0(0x2d);
    FUN_005e77d0(uVar3);
    break;
  case 0x2f:
    DAT_009e2574 = 3;
    FUN_005e7830(&LAB_007703a0,0,0);
    break;
  case 0x31:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x197);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x32:
    if ((DAT_007aadb9 == '\x03') && (0x33f < DAT_007aafec)) {
      uVar8 = 0;
      uVar7 = 0;
      uVar3 = FUN_004021a0(0x255);
      FUN_005e7830(uVar3,uVar7,uVar8);
    }
    else {
      uVar8 = 0;
      uVar7 = 0;
      uVar3 = FUN_004021a0(0x1b4);
      FUN_005e7830(uVar3,uVar7,uVar8);
    }
    break;
  case 0x33:
    if (DAT_007aadb9 == '\0') {
      if ((0xc3c8 < DAT_0077c838) && (0 < (int)local_444)) {
        DAT_009e258a = 1;
        DAT_007ab524 = (int)local_444 / 0x3c + 5;
        func_0x02e00323(DAT_007ab4dc,999);
        DAT_007aada0 = func_0x02e00329(DAT_007ab4dc,999,60000,0);
      }
    }
    else if ((0 < (int)DAT_009e2564) &&
            ((DAT_009e258a = 1, DAT_007ab524 < 1 || ((int)DAT_009e2564 / 0x3c + 5 <= DAT_007ab524)))
            ) {
      DAT_007ab524 = (int)DAT_009e2564 / 0x3c + 5;
      func_0x02e00323(DAT_007ab4dc,999);
      DAT_007aada0 = func_0x02e00329(DAT_007ab4dc,999,60000,0);
    }
    goto LAB_005eab10;
  case 0x34:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x1cd);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x35:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x1d1);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x36:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x1d9);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x37:
    puVar6 = local_440;
    pcVar2 = (char *)FUN_004021a0(0x1ea);
    sprintf_s(acStack_40c,0x400,pcVar2,puVar6);
    FUN_005e7830(acStack_40c,local_410,local_44c);
    break;
  case 0x38:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x1eb);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x39:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x1ec);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x3a:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x1ed);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x3b:
    puVar6 = local_440;
    pcVar2 = (char *)FUN_004021a0(0x1ee);
    sprintf_s(acStack_40c,0x400,pcVar2,puVar6);
    FUN_005e7830(acStack_40c,0,0);
    break;
  case 0x3c:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x1ef);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x3d:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x1f0);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x3e:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x1f1);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x3f:
    puVar6 = local_440;
    pcVar2 = (char *)FUN_004021a0(0x1f2);
    sprintf_s(acStack_40c,0x400,pcVar2,puVar6);
    FUN_005e7830(acStack_40c,local_410,local_44c);
    break;
  case 0x40:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(499);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x41:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(500);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x42:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x1f5);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x43:
    if (((DAT_007aadb9 == '\x03') && (0x33f < DAT_007aafec)) && (0x297 < DAT_009dfd10)) {
      uVar3 = local_410;
      uVar7 = local_44c;
      uVar8 = FUN_004021a0(0x297);
      FUN_005e7830(uVar8,uVar3,uVar7);
    }
    else {
      uVar3 = local_410;
      uVar7 = local_44c;
      uVar8 = FUN_004021a0(0x1f6);
      FUN_005e7830(uVar8,uVar3,uVar7);
    }
    break;
  case 0x44:
    if ((DAT_007aadb9 == '\x03') && (0x33f < DAT_007aafec)) {
      uVar3 = local_410;
      uVar7 = local_44c;
      uVar8 = FUN_004021a0(0x259);
      FUN_005e7830(uVar8,uVar3,uVar7);
    }
    else {
      uVar3 = local_410;
      uVar7 = local_44c;
      uVar8 = FUN_004021a0(0x1f7);
      FUN_005e7830(uVar8,uVar3,uVar7);
    }
    break;
  case 0x45:
    if ((DAT_007aadb9 == '\x03') && (0x33f < DAT_007aafec)) {
      uVar3 = local_410;
      uVar7 = local_44c;
      uVar8 = FUN_004021a0(0x25a);
      FUN_005e7830(uVar8,uVar3,uVar7);
    }
    else {
      uVar3 = local_410;
      uVar7 = local_44c;
      uVar8 = FUN_004021a0(0x1f8);
      FUN_005e7830(uVar8,uVar3,uVar7);
    }
    break;
  case 0x47:
    FUN_005e7830(s_Your_account_is_temporarily_disa_00722710,local_410,local_44c);
    break;
  case 0x48:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x26c);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x49:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x26d);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x4b:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x2ea);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x4c:
    if (((DAT_007aadb9 == '\0') && (DAT_009e24d8 != 0)) && (DAT_007ab53b == '\0')) {
      uVar8 = 0;
      uVar7 = 0;
      uVar3 = FUN_004021a0(DAT_009e24d8 + 0x2ed);
      FUN_005e7830(uVar3,uVar7,uVar8);
    }
    break;
  case 0x4d:
    if (DAT_007aadb9 == '\0') {
      uVar3 = FUN_004021a0(0x2f1);
      pcVar2 = (char *)FUN_004021a0(0x2f2);
      sprintf_s(acStack_40c,0x400,pcVar2,uVar3);
      FUN_005eae50(acStack_40c);
    }
    break;
  case 0x4f:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x329);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x51:
    FUN_005ee1a0();
    goto LAB_005eab10;
  case 0x52:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x402);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x56:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x40a);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x57:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x40d);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x58:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x40e);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x59:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x40f);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x5a:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x410);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x5b:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x411);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x5c:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x412);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x5d:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x41e);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x5e:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x424);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x5f:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x426);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x60:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x427);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x61:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x432);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x62:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x433);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 99:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x448);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 100:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x449);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x65:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x450);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x66:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x451);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x67:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x452);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x68:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x453);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x69:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x454);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x6a:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x455);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x6b:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x457);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x6c:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x458);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x6d:
  case 0x6e:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x459);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x6f:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x45a);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x70:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x45b);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x71:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x45c);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x72:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x45d);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x73:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x45e);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x74:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x45f);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x75:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x461);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x76:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x460);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x77:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x464);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x78:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x466);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x79:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x468);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x7a:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x50f);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x7b:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x529);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x7c:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x563);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0x7d:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x567);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x7e:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x5db);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x80:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x5eb);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x81:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x5fe);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x82:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x5ff);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x83:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x60a);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x84:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x608);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x92:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x6c8);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0x93:
    uVar3 = FUN_004021a0(0x6cd);
    FUN_005e77d0(uVar3);
    break;
  case 0x94:
    uVar3 = FUN_004021a0(0x6ce);
    FUN_005e77d0(uVar3);
    break;
  case 0x95:
    uVar3 = FUN_004021a0(0x6cf);
    FUN_005e77d0(uVar3);
    break;
  case 0x96:
    uVar3 = FUN_004021a0(0x6d0);
    FUN_005e77d0(uVar3);
    break;
  case 0x97:
    uVar3 = FUN_004021a0(0x6d1);
    FUN_005e77d0(uVar3);
    break;
  case 0x98:
    uVar3 = FUN_004021a0(0x6d2);
    FUN_005e77d0(uVar3);
    break;
  case 0x99:
    uVar3 = FUN_004021a0(0x6d3);
    FUN_005e77d0(uVar3);
    break;
  case 0x9a:
    uVar3 = FUN_004021a0(0x6d4);
    FUN_005e77d0(uVar3);
    break;
  case 0x9b:
    uVar3 = FUN_004021a0(0x6d5);
    FUN_005e77d0(uVar3);
    break;
  case 0x9c:
    uVar3 = FUN_004021a0(0x6d6);
    FUN_005e77d0(uVar3);
    break;
  case 0x9d:
    uVar3 = FUN_004021a0(0x6d7);
    FUN_005e77d0(uVar3);
    break;
  case 0x9e:
    uVar3 = FUN_004021a0(0x6d8);
    FUN_005e77d0(uVar3);
    break;
  case 0x9f:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x6fe);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0xa0:
    uVar3 = FUN_004021a0(0x712);
    FUN_005e77d0(uVar3);
    break;
  case 0xa1:
    uVar3 = FUN_004021a0(0x713);
    FUN_005e77d0(uVar3);
    break;
  case 0xa2:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x717);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0xa4:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x5ff);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0xb2:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0x853);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0xb3:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0x9e6);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0xb4:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0xaa2);
    FUN_005e7830(uVar3,uVar7,uVar8);
    break;
  case 0xe2:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0xc0f);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0xe3:
    uVar3 = local_410;
    uVar7 = local_44c;
    uVar8 = FUN_004021a0(0xc10);
    FUN_005e7830(uVar8,uVar3,uVar7);
    break;
  case 0xe4:
    uVar8 = 0;
    uVar7 = 0;
    uVar3 = FUN_004021a0(0xd12);
    FUN_005e7830(uVar3,uVar7,uVar8);
  }
  FUN_005f2710();
LAB_005eab10:
  FUN_006ccf30();
  return;
}



/* ===== 5eae20  FUN_005eae20  size=48 ===== */

void FUN_005eae20(undefined4 param_1)

{
  FUN_00444030(1);
  FUN_00443fc0();
  FUN_004f10a0(param_1,6,FUN_005e79e0);
  return;
}



/* ===== 5eae50  FUN_005eae50  size=48 ===== */

void FUN_005eae50(undefined4 param_1)

{
  FUN_00444030(1);
  FUN_00443fc0();
  FUN_004f10a0(param_1,6,FUN_005eae80);
  return;
}



/* ===== 5eae80  FUN_005eae80  size=202 ===== */

void FUN_005eae80(int param_1)

{
  LPCSTR lpFile;
  LPCSTR lpParameters;
  LPCSTR lpDirectory;
  INT nShowCmd;
  
  FUN_00444030(0);
  FUN_00443f90();
  if (param_1 == 2) {
    FUN_00444030(1);
    FUN_00443fc0();
    nShowCmd = 1;
    lpDirectory = (LPCSTR)0x0;
    lpParameters = (LPCSTR)0x0;
    lpFile = (LPCSTR)FUN_004021a0(0x2f1);
    ShellExecuteA((HWND)0x0,&DAT_007226e8,lpFile,lpParameters,lpDirectory,nShowCmd);
    DAT_0076679c = 2;
    FUN_004cfc60();
    FUN_005f2670();
    func_0x02df0b04(0);
  }
  if (DAT_009e2574 != 0) {
    if (DAT_009e2574 == 1) {
      FUN_005ecd30(4);
    }
    else if (DAT_009e2574 == 2) {
      FUN_005ecd30(0x15);
    }
    else if (DAT_009e2574 == 3) {
      FUN_005ecd30(0x16);
    }
    DAT_009e2574 = 0;
  }
  return;
}



/* ===== 5eaf50  FUN_005eaf50  size=89 ===== */

void FUN_005eaf50(char *param_1,int param_2)

{
  sprintf(param_1,s__02X_02X_02X_02X_02X_02X_00722750,(uint)*(byte *)(param_2 + 0x214),
          (uint)*(byte *)(param_2 + 0x215),(uint)*(byte *)(param_2 + 0x216),
          (uint)*(byte *)(param_2 + 0x217),(uint)*(byte *)(param_2 + 0x218),
          (uint)*(byte *)(param_2 + 0x219));
  return;
}



/* ===== 5eafb0  FUN_005eafb0  size=294 ===== */

undefined4 FUN_005eafb0(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint local_18;
  size_t local_14;
  int local_10;
  uint *local_c;
  uint local_8;
  
  local_8 = 0;
  thunk_EXT_FUN_710003f0(0,&local_8,0);
  local_c = operator_new__(local_8);
  memset(local_c,0,local_8);
  memset(param_1,0,0x100);
  local_14 = local_8;
  local_10 = thunk_EXT_FUN_710003f0(local_c,&local_14,0);
  if (local_10 == 0) {
    local_10 = 0;
    for (local_18 = 0; local_18 < *local_c; local_18 = local_18 + 1) {
      if ((local_c + local_18 * 0xd7 + 1)[0x84] == 6) {
        FUN_005eaf50(param_1,local_c + local_18 * 0xd7 + 1);
      }
    }
    if (local_c != (uint *)0x0) {
      operator_delete__(local_c);
      local_c = (uint *)0x0;
    }
    iVar2 = strcmp(param_1,s_knight_00722520 + 7);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    if (local_c != (uint *)0x0) {
      operator_delete__(local_c);
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 5eb0e0  FUN_005eb0e0  size=69 ===== */

void FUN_005eb0e0(int param_1,int param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    *(char *)(param_1 + local_8) = *(char *)(param_1 + local_8) + *(char *)(param_2 + local_8);
  }
  *(undefined1 *)(param_1 + 0x10) = 0x30;
  return;
}



/* ===== 5eb130  FUN_005eb130  size=148 ===== */

void FUN_005eb130(undefined4 param_1,void *param_2,uint param_3)

{
  size_t sVar1;
  size_t local_78;
  undefined1 local_1c [16];
  uint local_c;
  size_t local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  FUN_00691c10();
  FUN_00691c60(param_1,0x10);
  sVar1 = strlen(s_43___asdfsag____gfgfd9038YYI_____0072276c);
  FUN_00691c60(s_43___asdfsag____gfgfd9038YYI_____00722790,sVar1);
  FUN_00691d70(local_1c);
  if (param_3 < 0x10) {
    local_78 = param_3;
  }
  else {
    local_78 = 0x10;
  }
  local_8 = local_78;
  memcpy(param_2,local_1c,local_78);
  FUN_006ccf30();
  return;
}



/* ===== 5eb1d0  FUN_005eb1d0  size=45 ===== */

undefined4 FUN_005eb1d0(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != (char *)0x0) && (iVar1 = strcmp(param_1,s_changepass_00722528 + 0xb), iVar1 != 0))
  {
    uVar2 = thunk_EXT_FUN_772b9a70(param_1);
    return uVar2;
  }
  return 0;
}



/* ===== 5eb200  FUN_005eb200  size=55 ===== */

bool FUN_005eb200(void)

{
  FILE *_File;
  
  _File = fopen(s_Lito_LtTime_dat_007227b8,&DAT_007227b4);
  if (_File != (FILE *)0x0) {
    fclose(_File);
  }
  return _File != (FILE *)0x0;
}



/* ===== 5eb240  FUN_005eb240  size=1004 ===== */

void FUN_005eb240(void)

{
  int local_114;
  int local_110;
  uint local_10c;
  uint local_108 [5];
  byte local_f1;
  undefined4 local_f0;
  char local_ec [28];
  uint local_d0;
  int local_cc;
  uint local_c8;
  char local_c4 [136];
  void *local_3c;
  char local_38 [8];
  char local_30 [32];
  uint local_10;
  int local_c;
  char *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_009e2589 = 1;
  local_d0 = 0;
  local_3c = (void *)0x0;
  local_cc = thunk_EXT_FUN_70ff88a0(0,&local_d0);
  if (local_cc == 0x6f) {
    local_3c = operator_new__(-(uint)((int)((ulonglong)local_d0 * 0x280 >> 0x20) != 0) |
                              (uint)((ulonglong)local_d0 * 0x280));
  }
  local_cc = thunk_EXT_FUN_70ff88a0(local_3c,&local_d0);
  if (local_cc == 0) {
    local_c8 = 0;
    for (local_10c = 0; local_10c < local_d0; local_10c = local_10c + 1) {
      if ('\0' < *(char *)((int)local_3c + local_10c * 0x280 + 0x1d8)) {
        local_c8 = local_10c;
        break;
      }
    }
    strcpy(local_c4,(char *)((int)local_3c + local_c8 * 0x280 + 0x10c));
    for (local_110 = 0; local_110 < 6; local_110 = local_110 + 1) {
      local_38[local_110] = *(char *)((int)local_3c + local_110 + local_c8 * 0x280 + 0x194);
    }
    local_8 = (char *)((int)local_3c + local_c8 * 0x280 + 0x1b0);
    strcpy(local_30,local_8);
    if (local_3c != (void *)0x0) {
      operator_delete__(local_3c);
      local_3c = (void *)0x0;
    }
    local_108[0] = 0;
    local_108[1] = 0;
    local_108[2] = 0;
    local_108[3] = 0;
    local_108[4] = 0;
    local_108[0] = FUN_005eb1d0(local_30);
    memset(local_ec,0,0x1a);
    for (local_110 = 0; local_110 < 6; local_110 = local_110 + 1) {
      local_ec[local_110] = local_38[local_110];
    }
    local_c = 0;
    for (local_110 = 0; local_110 < 5; local_110 = local_110 + 1) {
      for (local_114 = 0; local_114 < 4; local_114 = local_114 + 1) {
        local_ec[local_c + 6] =
             (char)(local_108[local_110] >> (0x18U - (char)(local_114 << 3) & 0x1f));
        local_c = local_c + 1;
      }
    }
    local_f1 = 0x4b;
    for (local_110 = 0; local_110 < 0x1a; local_110 = local_110 + 1) {
      local_f1 = local_f1 ^ local_ec[local_110] << 1;
    }
    local_f0 = 0;
    FUN_00566ee0(s_ccccccccdddddcd_007227d8,0x29,3,local_38[0],local_38[1],local_38[2],local_38[3],
                 local_38[4],local_38[5],local_108[0],local_108[1],local_108[2],local_108[3],
                 local_108[4],local_f1,0);
  }
  else {
    FUN_00566ee0(s_ccccccccdddddcd_007227c8,0x29,3,0,0,0,0,0,0,0,0,0,0,0,0,0);
    if (local_3c != (void *)0x0) {
      operator_delete__(local_3c);
      local_3c = (void *)0x0;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5eb630  FUN_005eb630  size=64 ===== */

void FUN_005eb630(void)

{
  uint local_8;
  
  FUN_005eb670(&local_8);
  if ((DAT_009e258c <= local_8) && (DAT_009e2589 == '\0')) {
    func_0x02e00323(DAT_007ab4dc,0x14d);
    FUN_005eb240();
  }
  return;
}



/* ===== 5eb670  FUN_005eb670  size=18 ===== */

void FUN_005eb670(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 5eb690  FUN_005eb690  size=618 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_005eb690(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  int local_5cc;
  int local_5c4;
  undefined1 local_5c0 [4];
  undefined4 local_5bc;
  undefined1 local_520 [132];
  int local_49c;
  undefined1 local_498 [4];
  undefined4 local_494;
  undefined1 local_3f8 [16];
  size_t local_3e8;
  undefined1 *local_3e4;
  undefined4 local_3e0 [14];
  char local_3a8 [16];
  undefined1 local_398 [256];
  undefined1 local_298 [128];
  undefined1 local_218 [516];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f876b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = uVar2;
  for (local_5c4 = 0; local_5c4 < 0xd; local_5c4 = local_5c4 + 1) {
    FUN_00402830(uVar2);
    cVar1 = FUN_00402800();
    local_3a8[local_5c4] = cVar1;
  }
  memset(local_398,0,0x100);
  memset(local_218,0,0x200);
  memset(local_3f8,0,0x10);
  if (DAT_0076ba30 == 0x3b5) {
    FUN_00692e00();
    local_8 = 0;
    FUN_00693140(local_218);
    FUN_005eafb0(local_398);
    FUN_005eb0e0(local_398,local_218);
    FUN_005eb130(local_398,local_3f8,0x10);
    local_8 = 0xffffffff;
    FUN_00692e50();
  }
  local_3e4 = local_3f8;
  local_3e8 = strlen(local_3a8);
  local_49c = 0;
  for (local_5cc = 0; local_5cc < 0xe; local_5cc = local_5cc + 1) {
    FUN_00402830();
    iVar3 = FUN_00402800();
    if (iVar3 == 0) break;
    FUN_00402830();
    uVar4 = FUN_00402800();
    local_3e0[local_5cc] = uVar4;
    local_49c = local_49c + 1;
  }
  memset(local_5c0,0,0x9c);
  memset(local_498,0,0x9c);
  local_5bc = 0x80;
  local_494 = 0x80;
  FUN_0055f280(local_5c0,local_3a8,local_298,local_3e8);
  FUN_0055f280(local_498,local_3e0,local_520,local_49c << 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 5eb9d0  FUN_005eb9d0  size=188 ===== */

void FUN_005eb9d0(undefined4 param_1)

{
  undefined1 uVar1;
  undefined1 local_1c [4];
  undefined4 local_18;
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  while (DAT_009e2571 == '\0') {
    func_0x02d90741(1000);
  }
  memset(local_1c,0,0x10);
  local_8 = 0x10;
  thunk_EXT_FUN_772b1af0(DAT_009df53c,local_1c,&local_8);
  FUN_005eb690(local_18,param_1);
  uVar1 = FUN_005eba90(local_18);
  FUN_0055ffd0(uVar1);
  FUN_0057e4c0(240000,FUN_005e77b0,0);
  func_0x02d404dc(DAT_009e24d4);
  DAT_009e24d4 = 0;
  FUN_006ccf30();
  return;
}



/* ===== 5eba90  FUN_005eba90  size=43 ===== */

undefined1 FUN_005eba90(uint param_1)

{
  uint uVar1;
  undefined1 local_5;
  
  local_5 = 0;
  uVar1 = FUN_00402800();
  if ((uVar1 == param_1) || ((param_1 & 0xff) == 0x7f)) {
    local_5 = 1;
  }
  return local_5;
}



/* ===== 5ebac0  FUN_005ebac0  size=807 ===== */

void FUN_005ebac0(void)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint local_140;
  undefined1 local_13c [4];
  undefined4 local_138;
  undefined4 local_12c;
  int local_128;
  int local_124;
  int local_120;
  undefined1 local_11c [128];
  undefined1 local_9c [132];
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_0056a140(1,0x7f);
  puVar7 = local_9c;
  FUN_00443b20(1);
  FUN_004a2440(puVar7);
  if ((DAT_007aafe8 & 0x80) == 0) {
    for (local_124 = 0; local_124 < 0xe; local_124 = local_124 + 1) {
      FUN_00443b20(2);
      uVar3 = FUN_00402800();
      uVar4 = FUN_00402800();
      uVar3 = uVar3 ^ uVar4;
      FUN_00402830(uVar3);
      FUN_0055fde0(uVar3);
    }
  }
  else {
    for (local_120 = 0; local_120 < 0xe; local_120 = local_120 + 1) {
      if (local_120 == 0) {
        FUN_00443b20(2);
        uVar3 = FUN_00402800();
        uVar4 = FUN_00402800();
        uVar3 = uVar3 ^ uVar4;
        FUN_00402830(uVar3);
        FUN_0055fde0(uVar3);
      }
      else {
        iVar6 = local_120;
        FUN_00443b20(2);
        uVar3 = FUN_00402800();
        uVar4 = FUN_00402800();
        uVar3 = _rotl(uVar3 ^ uVar4,iVar6);
        FUN_00402830();
        uVar4 = FUN_00402800();
        uVar3 = uVar3 ^ uVar4;
        FUN_00402830(uVar3);
        FUN_0055fde0(uVar3);
      }
    }
  }
  cVar1 = FUN_005ebdf0(local_9c);
  if (cVar1 != '\0') {
    FUN_00443b20(2);
    uVar5 = FUN_004a2720();
    cVar1 = FUN_005ebe40(uVar5);
    if (cVar1 != '\0') {
      FUN_00443fc0();
      FUN_004f3770(2);
      FUN_00576840(local_9c,local_18);
      for (local_128 = 0; local_128 < 0xd; local_128 = local_128 + 1) {
        iVar6 = (int)local_18[local_128];
        FUN_00402830(iVar6);
        FUN_0055fde0(iVar6);
      }
      if (DAT_009e2571 == '\0') {
        DAT_009e24d4 = _beginthreadex((void *)0x0,0,FUN_005eb9d0,local_11c,0,&local_140);
      }
      else {
        memset(local_13c,0,0x10);
        local_12c = 0x10;
        thunk_EXT_FUN_772b1af0(DAT_009df53c,local_13c,&local_12c);
        FUN_005eb690(local_138,local_11c);
        uVar2 = FUN_005eba90(local_138);
        FUN_0055ffd0(uVar2);
        FUN_0057e4c0(240000,FUN_005e77b0,0);
      }
      FUN_005ebe70();
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5ebdf0  FUN_005ebdf0  size=78 ===== */

bool FUN_005ebdf0(char *param_1)

{
  char cVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  sVar2 = strlen(param_1);
  cVar1 = FUN_00401ec0(param_1,0xc,sVar2);
  if (cVar1 == '\0') {
    uVar5 = 0;
    uVar4 = 0;
    uVar3 = FUN_004021a0(0x40c);
    FUN_005e7830(uVar3,uVar4,uVar5);
  }
  return cVar1 != '\0';
}



/* ===== 5ebe40  FUN_005ebe40  size=48 ===== */

undefined4 FUN_005ebe40(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((param_1 < 4) || (0xd < param_1)) {
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = FUN_004021a0(0x37);
    FUN_005e7830(uVar1,uVar2,uVar3);
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 5ebe70  FUN_005ebe70  size=250 ===== */

void FUN_005ebe70(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (((DAT_007a8e0c != 0) && (DAT_007aadb9 == '\0')) &&
     ((DAT_0076ba30 == 0x3b5 || (DAT_0076ba30 == 0x4e4)))) {
    iVar1 = atoi((char *)DAT_007a8d98[4]);
    DAT_007a8e10 = iVar1 + 6;
    DAT_007a9018 = 0;
    DAT_007a9020 = 0;
    FUN_0057e6b0(FUN_004cb8d0,0);
    FUN_0057e6b0(FUN_004cb850,0);
    FUN_0057e6b0(FUN_004cb7f0,0);
    uVar3 = 0;
    pcVar2 = FUN_004cb8d0;
    iVar1 = atoi((char *)*DAT_007a8d98);
    FUN_0057e4c0(iVar1 * 1000,pcVar2,uVar3);
    uVar3 = 0;
    pcVar2 = FUN_004cb850;
    iVar1 = atoi((char *)DAT_007a8d98[4]);
    iVar1 = atoi((char *)DAT_007a8d98[iVar1 + 5]);
    FUN_0057e4c0(iVar1 * 1000,pcVar2,uVar3);
  }
  return;
}



/* ===== 5ebf70  FUN_005ebf70  size=698 ===== */

void FUN_005ebf70(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_74 [68];
  uint local_30;
  undefined4 local_2c;
  undefined1 local_25;
  undefined1 local_24 [28];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_0056a140(1,0x7f);
  piVar2 = (int *)FUN_00443b20(0);
  (**(code **)(*piVar2 + 0x5c))(local_24);
  cVar1 = FUN_005ec230(local_24);
  if (cVar1 != '\0') {
    FUN_005efc20(&local_30,&local_2c);
    FUN_005efae0(local_30 & 0xff,local_2c,&local_25);
    iVar3 = FUN_00402800();
    if (((((iVar3 < (int)(uint)(byte)(&DAT_007701a8)[local_30 * 0xc]) ||
          (iVar3 = FUN_00402800(), (int)(uint)(byte)(&DAT_007701ae)[local_30 * 0xc] < iVar3)) ||
         (iVar3 = FUN_00402800(), iVar3 < (int)(uint)(byte)(&DAT_007701a9)[local_30 * 0xc])) ||
        ((((iVar3 = FUN_00402800(), (int)(uint)(byte)(&DAT_007701af)[local_30 * 0xc] < iVar3 ||
           (iVar3 = FUN_00402800(), iVar3 < (int)(uint)(byte)(&DAT_007701aa)[local_30 * 0xc])) ||
          ((iVar3 = FUN_00402800(), (int)(uint)(byte)(&DAT_007701b0)[local_30 * 0xc] < iVar3 ||
           ((iVar3 = FUN_00402800(), iVar3 < (int)(uint)(byte)(&DAT_007701ab)[local_30 * 0xc] ||
            (iVar3 = FUN_00402800(), (int)(uint)(byte)(&DAT_007701b1)[local_30 * 0xc] < iVar3))))))
         || (iVar3 = FUN_00402800(), iVar3 < (int)(uint)(byte)(&DAT_007701ac)[local_30 * 0xc])))) ||
       (((iVar3 = FUN_00402800(), (int)(uint)(byte)(&DAT_007701b2)[local_30 * 0xc] < iVar3 ||
         (iVar3 = FUN_00402800(), iVar3 < (int)(uint)(byte)(&DAT_007701ad)[local_30 * 0xc])) ||
        (iVar3 = FUN_00402800(), (int)(uint)(byte)(&DAT_007701b3)[local_30 * 0xc] < iVar3)))) {
      local_25 = 0;
      uVar6 = 0;
      uVar5 = 0;
      uVar4 = FUN_004021a0(0x3f);
      FUN_005e7830(uVar4,uVar5,uVar6);
    }
    else {
      local_25 = 1;
      FUN_00443fc0();
      FUN_004f3770(2);
      FUN_00576840(local_24,local_74);
      uVar4 = FUN_00402800();
      uVar4 = FUN_00402800(uVar4);
      uVar4 = FUN_00402800(uVar4);
      uVar4 = FUN_00402800(uVar4);
      uVar4 = FUN_00402800(uVar4);
      uVar4 = FUN_00402800(uVar4);
      FUN_00566ee0(s_cscccccccc_00722810,0xfd,local_74,local_30,local_2c,uVar4);
      FUN_0057e4c0(240000,FUN_005e77b0,0);
      FUN_00589cb0();
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5ec230  FUN_005ec230  size=57 ===== */

bool FUN_005ec230(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  cVar1 = FUN_00401ec0(param_1,0xc);
  if (cVar1 == '\0') {
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = FUN_004021a0(0x35);
    FUN_005e7830(uVar2,uVar3,uVar4);
  }
  return cVar1 != '\0';
}



/* ===== 5ec270  FUN_005ec270  size=234 ===== */

undefined4 FUN_005ec270(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  int *local_1c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f87ab;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (DAT_009e256c != '\0') {
    if (DAT_009e0250 == (int *)0x0) {
      pvVar3 = operator_new(0x164);
      local_8 = 0;
      if (pvVar3 == (void *)0x0) {
        local_1c = (int *)0x0;
      }
      else {
        local_1c = (int *)FUN_005a7270(param_1,FUN_005ef9e0);
      }
      local_8 = 0xffffffff;
      DAT_009e0250 = local_1c;
      FUN_005a7da0(3);
      (**(code **)(*DAT_009e0250 + 0x20))();
      (**(code **)(*DAT_009e0250 + 8))();
    }
    cVar1 = FUN_005ec360(uVar2);
    if (cVar1 == '\0') {
      uVar4 = 0;
      goto LAB_005ec34b;
    }
  }
  uVar4 = 1;
LAB_005ec34b:
  *unaff_FS_OFFSET = local_10;
  return uVar4;
}



/* ===== 5ec360  FUN_005ec360  size=25 ===== */

bool __fastcall FUN_005ec360(int param_1)

{
  return *(int *)(param_1 + 0x54) == 6;
}



/* ===== 5ec380  FUN_005ec380  size=1368 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ec380(void)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_5c;
  undefined4 local_54;
  int local_28;
  undefined1 local_24 [16];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f87e6;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0056a140(1,0x7f,local_14);
  FUN_00443fc0();
  FUN_004f3770(2);
  PTR_FUN_00766794 = FUN_004c7020;
  PTR_FUN_00766790 = FUN_004c7010;
  for (local_28 = 0; local_28 < 0xd; local_28 = local_28 + 1) {
    iVar1 = FUN_00402830();
    if (*(int *)(iVar1 + 0x3c8 + local_28 * 4) != 0) {
      iVar1 = FUN_00402830();
      if (*(int *)(iVar1 + 0x3c8 + local_28 * 4) != 0) {
        FUN_0047c4c0(1);
      }
      iVar1 = FUN_00402830();
      *(undefined4 *)(iVar1 + 0x3c8 + local_28 * 4) = 0;
    }
    pvVar2 = operator_new(0xc);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_54 = 0;
    }
    else {
      local_54 = FUN_0055fd10();
    }
    local_8 = 0xffffffff;
    iVar1 = FUN_00402830();
    *(undefined4 *)(iVar1 + 0x3c8 + local_28 * 4) = local_54;
    uVar3 = FUN_0047d3d0();
    FUN_00402830(uVar3);
    FUN_0055fde0(uVar3);
  }
  iVar1 = FUN_00402830();
  if (*(int *)(iVar1 + 0x3c0) != 0) {
    iVar1 = FUN_00402830();
    if (*(int *)(iVar1 + 0x3c0) != 0) {
      FUN_0047c4c0(1);
    }
    iVar1 = FUN_00402830();
    *(undefined4 *)(iVar1 + 0x3c0) = 0;
  }
  pvVar2 = operator_new(0xc);
  local_8 = 1;
  if (pvVar2 == (void *)0x0) {
    local_5c = 0;
  }
  else {
    local_5c = FUN_0055fd10();
  }
  local_8 = 0xffffffff;
  iVar1 = FUN_00402830();
  *(undefined4 *)(iVar1 + 0x3c0) = local_5c;
  uVar3 = FUN_0047d3d0();
  FUN_00402830(uVar3);
  FUN_0055fde0(uVar3);
  DAT_009e24dc = FUN_0047d3d0();
  DAT_009e256d = 0;
  if (DAT_009e24dc == '\x02') {
    PTR_DAT_0076b0d4 = &DAT_009df850;
    PTR_DAT_0076b258 = &DAT_0076b260;
  }
  else if (DAT_009e24dc == '\0') {
    PTR_DAT_0076b0d4 = &DAT_009df9e0;
    PTR_DAT_0076b258 = &DAT_0076b3f0;
  }
  else if (DAT_009e24dc == '\x04') {
    PTR_DAT_0076b0d4 = &DAT_009df788;
    PTR_DAT_0076b258 = &DAT_0076b4d0;
  }
  else if (DAT_009e24dc == '\x05') {
    PTR_DAT_0076b0d4 = &DAT_009df608;
    PTR_DAT_0076b258 = &DAT_0076b598;
  }
  else if (DAT_009e24dc == '\x06') {
    PTR_DAT_0076b0d4 = &DAT_009df5b0;
    PTR_DAT_0076b258 = &DAT_0076b5d8;
  }
  else {
    PTR_DAT_0076b0d4 = &DAT_009df648;
    PTR_DAT_0076b258 = &DAT_0076b0d8;
  }
  if (DAT_009e24dc == '\x01') {
    *(undefined4 *)(PTR_DAT_0076b0d4 + 0x20) = 0x658;
    *(undefined4 *)(PTR_DAT_0076b0d4 + 0x24) = 0x759;
    *(undefined4 *)(PTR_DAT_0076b0d4 + 0x28) = 0x75f;
    *(undefined4 *)(PTR_DAT_0076b258 + 0x15c) = 0x760;
    *(undefined4 *)(PTR_DAT_0076b258 + 0x160) = 0x75a;
    *(undefined4 *)(PTR_DAT_0076b0d4 + 0x34) = 0x92d;
    *(undefined4 *)(PTR_DAT_0076b0d4 + 0x38) = 0x927;
    *(undefined4 *)(PTR_DAT_0076b258 + 0x164) = 0x92e;
    *(undefined4 *)(PTR_DAT_0076b258 + 0x168) = 0x928;
  }
  else if ((DAT_009e24dc != '\x05') && (DAT_009e24dc != '\x06')) {
    *(undefined4 *)(PTR_DAT_0076b0d4 + 0x20) = 0x184;
    *(undefined4 *)(PTR_DAT_0076b0d4 + 0x24) = 0x185;
    *(undefined4 *)(PTR_DAT_0076b0d4 + 0x28) = 0x186;
    *(undefined4 *)(PTR_DAT_0076b0d4 + 0x34) = 0x2f3;
    *(undefined4 *)(PTR_DAT_0076b0d4 + 0x38) = 0x28b;
  }
  FUN_0055ffd0(0);
  FUN_0055ffd0(0);
  DAT_007ab50c = 0;
  DAT_008bf858 = 0;
  iVar1 = FUN_0047d3d0();
  if (iVar1 != 0) {
    FUN_0055ffd0(1);
    if (DAT_009e258a != '\0') {
      DAT_007ab524 = 5;
      func_0x02e00323(DAT_007ab4dc,999);
      DAT_009e258a = '\0';
    }
    iVar1 = FUN_0047d3d0();
    if (iVar1 < 0x33) {
      DAT_007ab50c = 1;
    }
  }
  DAT_009e24d0 = FUN_0047d3d0();
  if ((DAT_009e24dc != '\x02') || (iVar1 = FUN_0047d3d0(), iVar1 < 0x32)) {
    DAT_0077c8c7 = 0;
  }
  if ((DAT_009e24dc != '\x02') && (DAT_009e24dc != '\x04')) {
    DAT_0077c8c8 = 0;
  }
  DAT_0077c8c5 = 0;
  DAT_009dc8b0 = 0;
  FUN_005ec8e0(local_24);
  iVar1 = FUN_00576cb0(local_24,&DAT_009dc5b8);
  if (iVar1 == 0) {
    iVar1 = FUN_0057e7c0();
    if ((uint)(iVar1 - _DAT_009dc5c8) < 0x1194) {
      func_0x02d90741(0x1194 - (iVar1 - _DAT_009dc5c8));
    }
  }
  else {
    func_0x02d90741(0x4b0);
  }
  FUN_00566ee0(&DAT_00722820,0x83,local_24);
  FUN_004f49f0();
  FUN_0057e4c0(240000,FUN_005e77b0,0);
  memset(local_24,0,0xd);
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5ec8e0  FUN_005ec8e0  size=63 ===== */

void __thiscall FUN_005ec8e0(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 0xd; local_8 = local_8 + 1) {
    uVar1 = FUN_0047d3d0(param_1);
    *(undefined1 *)(param_2 + local_8) = uVar1;
  }
  return;
}



/* ===== 5ec920  FUN_005ec920  size=735 ===== */

void FUN_005ec920(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *_Format;
  undefined4 uVar3;
  code *pcVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  char local_234 [516];
  undefined1 local_30 [16];
  int local_20;
  undefined1 local_1c [16];
  uint local_c;
  uint local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_005ee210(0,3);
  local_8 = iVar1 + DAT_009e256f * 4;
  if (((DAT_009e256f < '\x01') || ((int)local_8 < 8)) && (local_8 != 0xffffffff)) {
    iVar1 = FUN_00402830();
    local_20 = *(int *)(iVar1 + 0x3a0 + local_8 * 4);
    FUN_005ec8e0(local_1c);
    iVar1 = FUN_00444470(local_1c,s__BANNED__00722824);
    if (iVar1 == 0) {
      pcVar4 = FUN_005ecc30;
      uVar3 = 1;
      uVar2 = FUN_004021a0(0x1cd);
      FUN_004f10a0(uVar2,uVar3,pcVar4);
    }
    else {
      iVar1 = FUN_0047d3d0();
      if (((iVar1 == -1) || (iVar1 = FUN_0047d3d0(), iVar1 == -1)) ||
         (iVar1 = FUN_0047d3d0(), iVar1 == 0)) {
        if (DAT_007aadb9 == '\x04') {
          if (((int)DAT_009e2570 < (int)(local_8 + 1)) && (local_8 == 4)) {
            uVar6 = 0;
            uVar3 = 0;
            uVar2 = FUN_004021a0(0x5a7);
            FUN_005e7830(uVar2,uVar3,uVar6);
            goto LAB_005ecbf7;
          }
          if (((int)DAT_009e2570 < (int)(local_8 + 1)) && (local_8 == 5)) {
            uVar6 = 0;
            uVar3 = 0;
            uVar2 = FUN_004021a0(0x5a7);
            FUN_005e7830(uVar2,uVar3,uVar6);
            goto LAB_005ecbf7;
          }
        }
        if (((int)DAT_009e2570 < (int)(local_8 + 1)) && (local_8 == 6)) {
          uVar6 = 0;
          uVar3 = 0;
          uVar2 = FUN_004021a0(0x5a7);
          FUN_005e7830(uVar2,uVar3,uVar6);
        }
        else if (((int)DAT_009e2570 < (int)(local_8 + 1)) && (local_8 == 7)) {
          uVar6 = 0;
          uVar3 = 0;
          uVar2 = FUN_004021a0(0x5a8);
          FUN_005e7830(uVar2,uVar3,uVar6);
        }
        else if ((DAT_007ab53d == '\0') || ((int)(local_8 + 1) <= (int)DAT_009e2570)) {
          if ((DAT_007aafe8 & 0x8000) == 0) {
            FUN_005ecd30(param_1);
          }
          else {
            FUN_00566ee0(&DAT_00722830,0x29,0x2b);
          }
        }
        else {
          uVar6 = 0;
          uVar3 = 0;
          uVar2 = FUN_004021a0(0x718);
          FUN_005e7830(uVar2,uVar3,uVar6);
        }
      }
      else if (*(char *)(local_20 + 0xb0) == '\0') {
        FUN_005ecc10(local_8 & 0xff);
        FUN_005ec380(local_20);
      }
      else {
        puVar5 = local_30;
        FUN_00402830(puVar5);
        FUN_005ec8e0(puVar5);
        puVar5 = local_30;
        _Format = (char *)FUN_004021a0(0x3ea);
        sprintf_s(local_234,0x200,_Format,puVar5);
        memset(local_30,0,0xd);
        FUN_004f10a0(local_234,5,FUN_005ecc60);
      }
    }
  }
LAB_005ecbf7:
  FUN_006ccf30();
  return;
}



/* ===== 5ecc10  FUN_005ecc10  size=22 ===== */

void __thiscall FUN_005ecc10(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 9) = param_2;
  return;
}



/* ===== 5ecc30  FUN_005ecc30  size=34 ===== */

void FUN_005ecc30(void)

{
  FUN_00444030(0);
  FUN_00443f90();
  FUN_005f1600();
  return;
}



/* ===== 5ecc60  FUN_005ecc60  size=198 ===== */

void FUN_005ecc60(int param_1)

{
  undefined1 *puVar1;
  undefined1 local_1c [16];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00444030(0);
  FUN_00443f90();
  FUN_005f1600();
  if (param_1 == 1) {
    local_8 = FUN_005ee210(0,3);
    local_8 = local_8 + DAT_009e256f * 4;
    if (local_8 != -1) {
      FUN_00444030(1);
      FUN_00443fc0();
      DAT_009e256e = '\x01';
      puVar1 = local_1c;
      FUN_00402830(puVar1);
      FUN_005ec8e0(puVar1);
      FUN_00566ee0(&DAT_0072281c,10,local_1c,(int)DAT_009e256e);
      memset(local_1c,0,0xd);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5ecd30  FUN_005ecd30  size=901 ===== */

void FUN_005ecd30(int param_1)

{
  int *piVar1;
  char *_Format;
  undefined4 uVar2;
  char local_11c [260];
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_0056a140(1,0x7f);
  local_c = param_1;
  if (param_1 == 6) {
    DAT_0076679c = 2;
    FUN_004cfc60();
    FUN_005f2670();
    func_0x02df0b04(0);
  }
  else if (param_1 == 8) {
    piVar1 = (int *)FUN_004f36d0(4);
    local_8 = FUN_005f02a0(&DAT_0076e4a8,0x1f,8,**(undefined4 **)(*piVar1 + 0x14));
    uVar2 = 1;
    FUN_00443b20(0xe);
    FUN_005ed0c0(uVar2);
    for (local_10 = 1; local_10 < 0xc; local_10 = local_10 + 1) {
      piVar1 = (int *)FUN_00443b20(local_10);
      (**(code **)(*piVar1 + 0x5c))(0x1818,0);
    }
    for (local_14 = 0xf; local_14 < 0x1b; local_14 = local_14 + 1) {
      piVar1 = (int *)FUN_00443b20(local_14);
      (**(code **)(*piVar1 + 0x5c))(0,0x1819);
    }
    piVar1 = (int *)FUN_00443b20(0x1b);
    (**(code **)(*piVar1 + 0x5c))(0x1818,0);
    piVar1 = (int *)FUN_00443b20(0x1c);
    (**(code **)(*piVar1 + 0x5c))(0x1818,0);
    piVar1 = (int *)FUN_00443b20(0x1d);
    (**(code **)(*piVar1 + 0x5c))(0x1818,0);
    piVar1 = (int *)FUN_00443b20(0x1e);
    (**(code **)(*piVar1 + 0x5c))(0x1818,0);
    FUN_005efeb0(local_8,1);
  }
  else if (param_1 == 0x15) {
    local_8 = FUN_005f02a0(&DAT_0076f128,0xd,0x15,0x5bb);
    FUN_005efeb0(local_8,1);
  }
  else if (param_1 == 0x16) {
    local_8 = FUN_005f02a0(&DAT_0076fa68,0xe,0x16,0x5bb);
    FUN_005efeb0(local_8,1);
  }
  else if (param_1 == 5) {
    if (DAT_007aadb9 != '\x03') {
      FUN_005ed0e0();
    }
  }
  else if (param_1 == 4) {
    if ((DAT_007aadb9 != '\x03') && (DAT_007aadb9 != '\x04')) {
      if (DAT_007aadb9 == '\x01') {
        uVar2 = FUN_004021a0(0x1e2);
        _Format = (char *)FUN_004021a0(0x1e3);
        sprintf_s(local_11c,0x100,_Format,uVar2);
        FUN_005e7830(local_11c,0,0);
      }
      else {
        local_8 = FUN_005f02a0(uRam0076ff04,uRam0076ff00,4,0x5bb);
        FUN_005efeb0(local_8,1);
      }
    }
  }
  else {
    local_8 = FUN_005f02a0(*(undefined4 *)(&DAT_0076fe04 + param_1 * 0x40),
                           *(undefined4 *)(&DAT_0076fe00 + param_1 * 0x40),param_1,
                           (-(uint)(param_1 != 3) & 0x28c) + 0x32f);
    FUN_005efeb0(local_8,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5ed0c0  FUN_005ed0c0  size=22 ===== */

void __thiscall FUN_005ed0c0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



/* ===== 5ed0e0  FUN_005ed0e0  size=284 ===== */

void FUN_005ed0e0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char local_4c [64];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_00577670();
  sprintf_s(local_4c,0x40,s_License__c_txt_00722834,(int)cVar1);
  DAT_009e2584 = (void *)FUN_004684a0(local_4c,&local_8,1);
  FUN_0056a140(1,0x7f);
  FUN_00444030(1);
  FUN_00443fc0();
  if (DAT_009e2584 != (void *)0x0) {
    iVar2 = FUN_005776e0();
    iVar3 = FUN_00577080(DAT_009e2584,local_8);
    if (iVar2 == iVar3) {
      FUN_004f10a0(DAT_009e2584,5,FUN_005ed200);
      goto LAB_005ed1f0;
    }
    FUN_00468240();
    if (DAT_009e2584 != (void *)0x0) {
      operator_delete(DAT_009e2584);
    }
  }
  FUN_00444030(0);
  FUN_00443f90();
  uVar5 = 1;
  uVar4 = FUN_004021a0(0x15e);
  FUN_004f0a10(uVar4,uVar5);
  func_0x02df0b04(0);
LAB_005ed1f0:
  FUN_006ccf30();
  return;
}



/* ===== 5ed200  FUN_005ed200  size=144 ===== */

void FUN_005ed200(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_00468240();
  if (DAT_009e2584 != (void *)0x0) {
    operator_delete(DAT_009e2584);
  }
  FUN_00444030(0);
  FUN_00443f90();
  if (param_1 == 1) {
    piVar1 = (int *)FUN_004f36d0(1);
    uVar2 = FUN_005f02a0(DAT_0076ff44,DAT_0076ff40,5,**(undefined4 **)(*piVar1 + 0x14));
    FUN_005efeb0(uVar2,1);
  }
  return;
}



/* ===== 5ed290  FUN_005ed290  size=132 ===== */

void FUN_005ed290(int param_1)

{
  bool bVar1;
  int *piVar2;
  int local_c;
  
  bVar1 = false;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    piVar2 = (int *)FUN_00443b20(local_c);
    if (local_c == param_1) {
      DAT_009e257c = param_1;
      if (1 < piVar2[6]) {
        bVar1 = true;
      }
    }
    else {
      (**(code **)(*piVar2 + 0x3c))();
    }
  }
  FUN_005ed320();
  if (bVar1) {
    FUN_005ec920(8);
  }
  return;
}



/* ===== 5ed320  FUN_005ed320  size=1467 ===== */

void FUN_005ed320(void)

{
  int iVar1;
  undefined4 uVar2;
  int local_154;
  undefined1 local_150 [20];
  int local_13c;
  undefined4 local_138;
  undefined1 local_134 [4];
  undefined1 local_130;
  undefined1 local_12f;
  undefined1 local_12e;
  undefined1 local_12d;
  undefined1 local_12c;
  undefined1 local_12b;
  undefined1 local_b0 [16];
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 local_98;
  undefined1 local_97;
  undefined1 local_96;
  undefined1 local_95;
  uint local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = FUN_005ee210(0,3);
  local_8 = local_8 + DAT_009e256f * 4;
  for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
    iVar1 = FUN_00402830();
    local_14 = *(undefined4 *)(iVar1 + 0x3a0 + (local_10 + DAT_009e256f * 4) * 4);
  }
  if (local_8 != -1) {
    FUN_00402830();
    local_c = FUN_0047d3d0();
    if (local_c != -1) {
      local_a0 = DAT_00762a98;
      iVar1 = FUN_00402830();
      local_138 = *(undefined4 *)(iVar1 + 0x3a0 + local_8 * 4);
      FUN_005ec8e0(local_b0);
      FUN_0046b980(DAT_007a83f0,local_b0,0xb9,0x137,local_a0,1);
      memset(local_b0,0,0xd);
      FUN_005ed8e0(local_150);
      FUN_0046b980(DAT_007a83f0,local_150,0xb9,0x14b,local_a0,1);
      memset(local_150,0,0x11);
      uVar2 = FUN_0047d3d0(0xb9,0x164,local_a0,1);
      uVar2 = FUN_0047d3d0(uVar2);
      uVar2 = FUN_005eda10(local_9c,uVar2);
      FUN_0046b980(DAT_007a83f0,uVar2);
      uVar2 = FUN_0047d3d0(0xb9,0x178,local_a0,1);
      uVar2 = FUN_005edab0(local_9c,uVar2);
      FUN_0046b980(DAT_007a83f0,uVar2);
      uVar2 = FUN_0047d3d0(0,0xb9,0x192,local_a0,1);
      uVar2 = FUN_005ed920(local_9c,uVar2);
      FUN_0046b980(DAT_007a83f0,uVar2);
      uVar2 = FUN_0047d3d0(0,0xb9,0x1a6,local_a0,1);
      uVar2 = FUN_005ed920(local_9c,uVar2);
      FUN_0046b980(DAT_007a83f0,uVar2);
      uVar2 = FUN_0047d3d0(0,0x1e0,0x13b,local_a0,1);
      uVar2 = FUN_005ed920(local_9c,uVar2);
      FUN_0046b980(DAT_007a83f0,uVar2);
      uVar2 = FUN_0047d3d0(0,0x1e0,0x156,local_a0,1);
      uVar2 = FUN_005ed920(local_9c,uVar2);
      FUN_0046b980(DAT_007a83f0,uVar2);
      uVar2 = FUN_0047d3d0(0,0x1e0,0x16a,local_a0,1);
      uVar2 = FUN_005ed920(local_9c,uVar2);
      FUN_0046b980(DAT_007a83f0,uVar2);
      uVar2 = FUN_0047d3d0(0,0x1e0,0x17e,local_a0,1);
      uVar2 = FUN_005ed920(local_9c,uVar2);
      FUN_0046b980(DAT_007a83f0,uVar2);
      uVar2 = FUN_0047d3d0(0,0x1e0,0x192,local_a0,1);
      uVar2 = FUN_005ed920(local_9c,uVar2);
      FUN_0046b980(DAT_007a83f0,uVar2);
      uVar2 = FUN_0047d3d0(0,0x1e0,0x1a6,local_a0,1);
      uVar2 = FUN_005ed920(local_9c,uVar2);
      FUN_0046b980(DAT_007a83f0,uVar2);
      uVar2 = FUN_0047d3d0(0,0x1e0,0x1ba,local_a0,1);
      uVar2 = FUN_005ed920(local_9c,uVar2);
      FUN_0046b980(DAT_007a83f0,uVar2);
      local_13c = FUN_0047d3d0();
      if (0x2c < local_13c) {
        local_13c = local_13c + -0x100;
      }
      uVar2 = FUN_005ed920(local_9c,local_13c,0,0xb9,0x1ba,local_a0,1);
      FUN_0046b980(DAT_007a83f0,uVar2);
      memset(local_134,0,0x80);
      uVar2 = FUN_0047d3d0(0);
      FUN_005ed920(local_9c,uVar2);
      for (local_154 = 0; local_154 < 4; local_154 = local_154 + 1) {
        local_134[local_154] = local_9c[local_154];
      }
      local_12d = 0x2e;
      local_130 = 0x2e;
      local_12f = local_98;
      local_12e = local_97;
      local_12c = local_96;
      local_12b = local_95;
      FUN_0046b980(DAT_007a83f0,local_134,0x211,0x169,local_a0,1);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5ed8e0  FUN_005ed8e0  size=64 ===== */

void __thiscall FUN_005ed8e0(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 0x11; local_8 = local_8 + 1) {
    uVar1 = FUN_0047d3d0(param_1);
    *(undefined1 *)(param_2 + local_8) = uVar1;
  }
  return;
}



/* ===== 5ed920  FUN_005ed920  size=43 ===== */

void FUN_005ed920(char *param_1,undefined4 param_2,undefined4 param_3)

{
  sprintf(param_1,&DAT_00722848,param_2);
  FUN_005ed950(param_1,param_3);
  return;
}



/* ===== 5ed950  FUN_005ed950  size=181 ===== */

char * FUN_005ed950(char *param_1,int param_2)

{
  size_t sVar1;
  bool bVar2;
  
  if (param_2 != 0) {
    sVar1 = strlen(param_1);
    bVar2 = -1 < param_2;
    if (!bVar2) {
      param_2 = -param_2;
    }
    if ((int)sVar1 < param_2) {
      param_2 = param_2 - sVar1;
      if (bVar2) {
        while (0 < param_2) {
          strcat(param_1,&DAT_00722844);
          param_2 = param_2 + -1;
        }
      }
      else {
        while (0 < param_2) {
          memmove(param_1 + 1,param_1,sVar1 + 1);
          *param_1 = ' ';
          param_2 = param_2 + -1;
        }
      }
    }
  }
  return param_1;
}



/* ===== 5eda10  FUN_005eda10  size=148 ===== */

char * FUN_005eda10(char *param_1,int param_2,int param_3)

{
  char *_Source;
  undefined4 local_3c [14];
  
  local_3c[0] = 0;
  local_3c[1] = 1;
  local_3c[2] = 2;
  local_3c[3] = 3;
  local_3c[4] = 6;
  local_3c[5] = 7;
  local_3c[6] = 4;
  local_3c[7] = 5;
  local_3c[8] = 8;
  local_3c[9] = 9;
  local_3c[10] = 0x516;
  local_3c[0xb] = 0x517;
  local_3c[0xc] = 0x518;
  local_3c[0xd] = 0x519;
  _Source = (char *)FUN_004021a0(local_3c[param_3 + param_2 * 2]);
  strcpy(param_1,_Source);
  return param_1;
}



/* ===== 5edab0  FUN_005edab0  size=107 ===== */

char * FUN_005edab0(char *param_1,short param_2)

{
  char *pcVar1;
  
  if (param_2 < 0) {
    pcVar1 = (char *)FUN_004021a0(0xc);
    strcpy(param_1,pcVar1);
  }
  else if (param_2 < 500) {
    pcVar1 = (char *)FUN_004021a0(0xd);
    strcpy(param_1,pcVar1);
  }
  else {
    pcVar1 = (char *)FUN_004021a0(0xe);
    strcpy(param_1,pcVar1);
  }
  return param_1;
}



/* ===== 5edb20  FUN_005edb20  size=626 ===== */

void FUN_005edb20(void)

{
  char *_Format;
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_48 [24];
  undefined1 local_30 [16];
  int local_20;
  undefined1 local_1c [16];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_0057e6b0(FUN_005edb20,0);
  FUN_00444030(0);
  FUN_00443f90();
  if (DAT_00770214 == 0) {
    FUN_004f0ff0();
    local_20 = FUN_005ee210(0,3);
    local_20 = local_20 + DAT_009e256f * 4;
    if (local_20 != -1) {
      FUN_00402830();
      iVar1 = FUN_0047d3d0();
      if (iVar1 != -1) {
        FUN_00443fc0();
        FUN_004f3770(2);
        DAT_009e256e = '\0';
        puVar3 = local_30;
        FUN_00402830(puVar3);
        FUN_005ec8e0(puVar3);
        if (DAT_009e256c == '\0') {
          FUN_00566ee0(&DAT_0072289c,10,local_30,(int)DAT_009e256e);
        }
        else if ((DAT_007aafe8 & 0x400) == 0) {
          uVar2 = FUN_005a8a80();
          FUN_00566ee0(&DAT_00722898,10,local_30,uVar2);
        }
        else {
          FUN_005a8b00(local_48);
          FUN_00566ee0(&DAT_00722894,10,local_30,0x18,local_48);
          memset(local_48,0,0x18);
        }
        FUN_004b39b0(local_30);
        FUN_0057e4c0(240000,FUN_005e77b0,0);
        memset(local_30,0,0xd);
      }
    }
    DAT_00770214 = 10;
  }
  else {
    DAT_00770214 = DAT_00770214 + -1;
    local_8 = FUN_005ee210(0,3);
    local_8 = local_8 + DAT_009e256f * 4;
    if (local_8 != -1) {
      FUN_005f1600();
      FUN_00444030(1);
      FUN_00443fc0();
      FUN_004f0ff0();
      puVar3 = local_1c;
      FUN_00402830(puVar3);
      FUN_005ec8e0(puVar3);
      puVar3 = local_1c;
      iVar1 = DAT_00770214;
      _Format = (char *)FUN_004021a0(0x270);
      sprintf_s(&DAT_009e27e8,0x200,_Format,puVar3,iVar1);
      memset(local_1c,0,0xd);
      FUN_004f10a0(&DAT_009e27e8,4,FUN_005edda0);
      FUN_0057e4c0(1000,FUN_005edb20,0);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5edda0  FUN_005edda0  size=50 ===== */

void FUN_005edda0(int param_1)

{
  if (param_1 == 4) {
    FUN_0057e6b0(FUN_005edb20,0);
    FUN_00444030(0);
    FUN_00443f90();
  }
  return;
}



/* ===== 5edde0  FUN_005edde0  size=486 ===== */

void FUN_005edde0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 local_30 [16];
  char local_20 [20];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = FUN_005ee210(0,3);
  local_8 = local_8 + DAT_009e256f * 4;
  if ((local_8 != -1) &&
     (iVar2 = FUN_00402830(), *(char *)(*(int *)(iVar2 + 0x3a0 + local_8 * 4) + 0xb0) == '\0')) {
    FUN_00402830();
    iVar2 = FUN_0047d3d0();
    if ((iVar2 != -1) && (cVar1 = FUN_005ec270(FUN_005edde0), cVar1 != '\0')) {
      FUN_0056a140(1,0x7f);
      pcVar3 = local_20;
      FUN_00402830(pcVar3);
      FUN_005ed8e0(pcVar3);
      FUN_00402830();
      iVar2 = FUN_0047d3d0();
      if ((iVar2 == 0) && (local_20[0] != '\0')) {
        FUN_00444030(1);
        FUN_00443fc0();
        if (DAT_009dfd10 < 0x29e) {
          sprintf_s(&DAT_009e29e8,0x200,s_Pledge_owner_cannot_be_deleted__007228a0);
        }
        else {
          pcVar3 = (char *)FUN_004021a0(0x29d);
          sprintf_s(&DAT_009e29e8,0x200,pcVar3);
        }
        FUN_004f10a0(&DAT_009e29e8,1,FUN_005ee0d0);
      }
      else {
        FUN_00444030(1);
        FUN_00443fc0();
        puVar4 = local_30;
        FUN_00402830(puVar4);
        FUN_005ec8e0(puVar4);
        puVar4 = local_30;
        pcVar3 = (char *)FUN_004021a0(0x43);
        sprintf_s(&DAT_009e29e8,0x200,pcVar3,puVar4);
        memset(local_30,0,0xd);
        DAT_00770214 = 10;
        FUN_004f10a0(&DAT_009e29e8,5,FUN_005edfd0);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5edfd0  FUN_005edfd0  size=254 ===== */

void FUN_005edfd0(int param_1)

{
  char *_Format;
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_1c [16];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00444030(0);
  FUN_00443f90();
  FUN_005f1600();
  if (param_1 == 1) {
    local_8 = FUN_005ee210(0,3);
    local_8 = local_8 + DAT_009e256f * 4;
    if (local_8 != -1) {
      FUN_00444030(1);
      FUN_00443fc0();
      puVar1 = local_1c;
      FUN_00402830(puVar1);
      FUN_005ec8e0(puVar1);
      puVar1 = local_1c;
      uVar2 = DAT_00770214;
      _Format = (char *)FUN_004021a0(0x270);
      sprintf_s(&DAT_009e2be8,0x200,_Format,puVar1,uVar2);
      memset(local_1c,0,0xd);
      FUN_004f10a0(&DAT_009e2be8,4,FUN_005edda0);
      FUN_0057e4c0(1000,FUN_005edb20,0);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5ee0d0  FUN_005ee0d0  size=34 ===== */

void FUN_005ee0d0(void)

{
  FUN_00444030(0);
  FUN_00443f90();
  FUN_005f1600();
  return;
}



/* ===== 5ee100  FUN_005ee100  size=149 ===== */

void FUN_005ee100(void)

{
  undefined4 uVar1;
  
  FUN_005ee210(0,3);
  uVar1 = 0xffffffff;
  FUN_00402830(0xffffffff);
  FUN_0047ba10(uVar1);
  if ((DAT_009e0250 != (undefined4 *)0x0) && (DAT_009e0250 != (undefined4 *)0x0)) {
    if (DAT_009e0250 != (undefined4 *)0x0) {
      (**(code **)*DAT_009e0250)(1);
    }
    DAT_009e0250 = (undefined4 *)0x0;
  }
  FUN_005f2a00();
  FUN_005ed320();
  FUN_005f2710();
  return;
}



/* ===== 5ee1a0  FUN_005ee1a0  size=112 ===== */

void FUN_005ee1a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = FUN_005ee210(0,3);
  iVar3 = (int)DAT_009e256f;
  bVar4 = DAT_009e256e == '\0';
  iVar2 = FUN_00402830();
  *(bool *)(*(int *)(iVar2 + 0x3a0 + (iVar1 + iVar3 * 4) * 4) + 0xb0) = bVar4;
  FUN_005f2a00();
  FUN_005ed320();
  FUN_005f2710();
  FUN_00444030(0);
  FUN_00443f90();
  FUN_005f1600();
  return;
}



/* ===== 5ee210  FUN_005ee210  size=73 ===== */

int FUN_005ee210(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  
  while( true ) {
    if (param_2 < param_1) {
      return -1;
    }
    piVar2 = (int *)FUN_00443b20(param_1);
    cVar1 = (**(code **)(*piVar2 + 0x58))();
    if (cVar1 != '\0') break;
    param_1 = param_1 + 1;
  }
  return param_1;
}



/* ===== 5ee260  FUN_005ee260  size=1216 ===== */

void FUN_005ee260(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  int local_b38;
  undefined1 local_b34 [128];
  undefined1 local_ab4 [128];
  undefined1 local_a34 [132];
  int local_9b0;
  undefined1 local_9ac [128];
  undefined1 local_92c [128];
  undefined1 local_8ac [128];
  char local_82c [64];
  char local_7ec [64];
  undefined1 local_7ac [128];
  undefined1 local_72c [128];
  char local_6ac [512];
  undefined1 local_4ac [128];
  undefined1 local_42c [128];
  char local_3ac [16];
  char local_39c [512];
  char local_19c [6];
  char local_196 [10];
  undefined1 local_18c [128];
  undefined1 local_10c [128];
  char local_8c [7];
  char local_85 [125];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_0056a140(1,0x7f);
  puVar7 = local_4ac;
  FUN_00443b20(1);
  FUN_004a2440(puVar7);
  puVar7 = local_72c;
  FUN_00443b20(2);
  FUN_004a2440(puVar7);
  puVar7 = local_a34;
  FUN_00443b20(3);
  FUN_004a2440(puVar7);
  piVar2 = (int *)FUN_00443b20(4);
  (**(code **)(*piVar2 + 0x5c))(local_39c);
  piVar2 = (int *)FUN_00443b20(5);
  (**(code **)(*piVar2 + 0x5c))(local_7ec);
  piVar2 = (int *)FUN_00443b20(6);
  (**(code **)(*piVar2 + 0x5c))(local_6ac);
  piVar2 = (int *)FUN_00443b20(7);
  (**(code **)(*piVar2 + 0x5c))(local_82c);
  local_9b0 = FUN_005ee210(0xb,0xc);
  local_9b0 = local_9b0 + -0xb;
  puVar7 = local_18c;
  FUN_00443b20(8);
  FUN_004a2440(puVar7);
  puVar7 = local_10c;
  FUN_00443b20(10);
  FUN_004a2440(puVar7);
  pcVar8 = local_8c;
  FUN_00443b20(9);
  FUN_004a2440(pcVar8);
  puVar7 = local_9ac;
  FUN_00443b20(0xd);
  FUN_004a2440(puVar7);
  puVar7 = local_b34;
  FUN_00443b20(0xe);
  FUN_004a2440(puVar7);
  puVar7 = local_ab4;
  FUN_00443b20(0xf);
  FUN_004a2440(puVar7);
  puVar7 = local_42c;
  FUN_00443b20(0x10);
  FUN_004a2440(puVar7);
  puVar7 = local_8ac;
  FUN_00443b20(0x11);
  FUN_004a2440(puVar7);
  puVar7 = local_92c;
  FUN_00443b20(0x12);
  FUN_004a2440(puVar7);
  puVar7 = local_7ac;
  FUN_00443b20(0x13);
  FUN_004a2440(puVar7);
  cVar1 = FUN_005ee720(local_4ac);
  if ((cVar1 != '\0') && (cVar1 = FUN_005e8900(0,local_72c,local_a34), cVar1 != '\0')) {
    if (DAT_007aadb9 == '\0') {
      cVar1 = FUN_005ee830(local_8c);
      if (cVar1 == '\0') {
        uVar9 = 0;
        uVar6 = 0;
        uVar3 = FUN_004021a0(0xbb);
        FUN_005e7830(uVar3,uVar6,uVar9);
        goto LAB_005ee712;
      }
      strncpy(local_19c,local_8c,6);
      strcpy(local_196,local_85);
    }
    else {
      strcpy(local_19c,local_8c);
    }
    sVar4 = strlen(local_39c);
    if ((sVar4 < 10) || (sVar4 = strlen(local_6ac), sVar4 < 10)) {
      uVar9 = 0;
      uVar6 = 0;
      uVar3 = FUN_004021a0(0x159);
      FUN_005e7830(uVar3,uVar6,uVar9);
    }
    else {
      sVar4 = strlen(local_7ec);
      if ((sVar4 < 4) || (sVar4 = strlen(local_82c), sVar4 < 4)) {
        uVar9 = 0;
        uVar6 = 0;
        uVar3 = FUN_004021a0(0x15a);
        FUN_005e7830(uVar3,uVar6,uVar9);
      }
      else {
        FUN_00443fc0();
        FUN_004f3770(2);
        FUN_00576840(local_4ac,local_3ac);
        for (local_b38 = 0; local_b38 < 0xd; local_b38 = local_b38 + 1) {
          iVar5 = (int)local_3ac[local_b38];
          FUN_00402830(iVar5);
          FUN_0055fde0(iVar5);
        }
        FUN_00566ee0(s_csssscsssssssssssss_007228d0,0xb,local_3ac,local_72c,local_18c,local_10c,
                     local_9b0,local_19c,local_9ac,local_b34,local_ab4,local_42c,local_8ac,local_92c
                     ,local_7ac,&DAT_007ab278,local_39c,local_7ec,local_6ac,local_82c);
        FUN_0057e4c0(240000,FUN_005e77b0,0);
      }
    }
  }
LAB_005ee712:
  FUN_006ccf30();
  return;
}



/* ===== 5ee720  FUN_005ee720  size=260 ===== */

char FUN_005ee720(char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char local_9;
  int local_8;
  
  local_9 = '\x01';
  sVar1 = strlen(param_1);
  if (((int)sVar1 < 2) || (0xc < (int)sVar1)) {
    local_9 = '\0';
  }
  else if (((*param_1 < 'a') || ('z' < *param_1)) && ((*param_1 < 'A' || ('Z' < *param_1)))) {
    local_9 = '\0';
  }
  else {
    for (local_8 = 1; local_8 < (int)sVar1; local_8 = local_8 + 1) {
      if (((param_1[local_8] < 'a') || ('z' < param_1[local_8])) &&
         (((param_1[local_8] < 'A' || ('Z' < param_1[local_8])) &&
          ((param_1[local_8] < '0' || ('9' < param_1[local_8])))))) {
        local_9 = '\0';
        break;
      }
    }
  }
  if (local_9 == '\0') {
    uVar4 = 0;
    uVar3 = 0;
    uVar2 = FUN_004021a0(0x35);
    FUN_005e7830(uVar2,uVar3,uVar4);
  }
  return local_9;
}



/* ===== 5ee830  FUN_005ee830  size=397 ===== */

uint FUN_005ee830(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  uint3 uVar4;
  int iVar5;
  int local_4c;
  int local_44;
  int local_3c [14];
  
  uVar1 = strncmp(param_1 + 2,&DAT_007228c0,2);
  if (((int)uVar1 < 0) || (uVar1 = strncmp(param_1 + 2,&DAT_007228c4,2), 0 < (int)uVar1)) {
    return uVar1 & 0xffffff00;
  }
  uVar1 = strncmp(param_1 + 4,&DAT_007228c8,2);
  if (((int)uVar1 < 0) || (uVar1 = strncmp(param_1 + 4,&DAT_007228cc,2), 0 < (int)uVar1)) {
    return uVar1 & 0xffffff00;
  }
  if (param_1[6] != '-') {
    return uVar1 & 0xffffff00;
  }
  if ((param_1[7] != '1') && (param_1[7] != '2')) {
    return (uint)(uint3)(param_1[7] >> 7) << 8;
  }
  sVar2 = strlen(param_1);
  if (0xe < sVar2) {
    return sVar2 & 0xffffff00;
  }
  for (local_4c = 0; local_4c < 0xe; local_4c = local_4c + 1) {
    local_3c[local_4c] = param_1[local_4c] + -0x30;
  }
  iVar5 = local_3c[1] * 3 + local_3c[0] * 2 + local_3c[2] * 4 + local_3c[3] * 5 + local_3c[4] * 6 +
          local_3c[5] * 7 + local_3c[7] * 8 + local_3c[8] * 9 + local_3c[9] * 2 + local_3c[10] * 3 +
          local_3c[0xb] * 4 + local_3c[0xc] * 5;
  iVar3 = iVar5 / 0xb;
  local_44 = 0xb - iVar5 % 0xb;
  if (9 < local_44) {
    iVar3 = local_44 / 10;
    local_44 = local_44 % 10;
  }
  uVar4 = (uint3)((uint)iVar3 >> 8);
  if (local_44 == local_3c[0xd]) {
    return CONCAT31(uVar4,1);
  }
  return (uint)uVar4 << 8;
}



/* ===== 5ee9c0  FUN_005ee9c0  size=670 ===== */

void FUN_005ee9c0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  int local_438;
  undefined1 local_434 [128];
  undefined1 local_3b4 [128];
  undefined1 local_334 [128];
  undefined1 local_2b4 [128];
  undefined1 local_234 [128];
  char local_1b4 [16];
  char local_1a4 [6];
  char local_19e [10];
  undefined1 local_194 [128];
  undefined1 local_114 [132];
  int local_90;
  char local_8c [7];
  char local_85 [125];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_0056a140(1,0x7f);
  iVar2 = FUN_005ee210(6,7);
  local_90 = 1 - (iVar2 + -6);
  puVar5 = local_234;
  FUN_00443b20(1);
  FUN_004a2440(puVar5);
  puVar5 = local_2b4;
  FUN_00443b20(2);
  FUN_004a2440(puVar5);
  puVar5 = local_194;
  FUN_00443b20(3);
  FUN_004a2440(puVar5);
  puVar5 = local_114;
  FUN_00443b20(5);
  FUN_004a2440(puVar5);
  pcVar6 = local_8c;
  FUN_00443b20(4);
  FUN_004a2440(pcVar6);
  puVar5 = local_434;
  FUN_00443b20(8);
  FUN_004a2440(puVar5);
  puVar5 = local_3b4;
  FUN_00443b20(9);
  FUN_004a2440(puVar5);
  puVar5 = local_334;
  FUN_00443b20(10);
  FUN_004a2440(puVar5);
  cVar1 = FUN_005ee720(local_234);
  if (cVar1 != '\0') {
    if (DAT_007aadb9 == '\0') {
      cVar1 = FUN_005ee830(local_8c);
      if (cVar1 == '\0') {
        uVar7 = 0;
        uVar4 = 0;
        uVar3 = FUN_004021a0(0xbb);
        FUN_005e7830(uVar3,uVar4,uVar7);
        goto LAB_005eec50;
      }
      strncpy(local_1a4,local_8c,6);
      strcpy(local_19e,local_85);
    }
    else {
      strcpy(local_1a4,local_8c);
    }
    FUN_00443fc0();
    FUN_004f3770(2);
    FUN_00576840(local_234,local_1b4);
    for (local_438 = 0; local_438 < 0xd; local_438 = local_438 + 1) {
      iVar2 = (int)local_1b4[local_438];
      FUN_00402830(iVar2);
      FUN_0055fde0(iVar2);
    }
    FUN_00566ee0(s_cssssscsss_007228e4,5,local_1b4,local_2b4,local_194,local_114,local_1a4,local_90,
                 local_434,local_3b4,local_334);
    FUN_0057e4c0(240000,FUN_005e77b0,0);
  }
LAB_005eec50:
  FUN_006ccf30();
  return;
}



/* ===== 5eec60  FUN_005eec60  size=128 ===== */

void FUN_005eec60(void)

{
  undefined4 local_14;
  undefined1 local_10 [4];
  uint local_c;
  int *local_8;
  
  local_c = FUN_0057e7c0();
  if (DAT_009e2578 <= local_c) {
    FUN_005efc20(&local_14,local_10);
    FUN_00566ee0(&DAT_007228f0,0x5d,local_14);
    FUN_0057e4c0(240000,FUN_005e77b0,0);
    DAT_009e2578 = local_c + 600;
  }
  local_8 = (int *)FUN_00443b20(9);
  (**(code **)(*local_8 + 0x3c))();
  return;
}



/* ===== 5eece0  FUN_005eece0  size=2652 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005eece0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  char local_10c [256];
  uint local_c;
  undefined4 local_8;
  
  local_150 = DAT_00762a98;
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = DAT_00762a98;
  sprintf_s(local_10c,0x100,&DAT_007228f4,(int)DAT_009e249d);
  if (DAT_009e249d < '\x01') {
    local_114 = local_150;
  }
  else {
    local_114 = DAT_00762a94;
  }
  local_8 = local_114;
  uVar4 = 1;
  uVar3 = 0x13b;
  uVar2 = 0x19;
  uVar1 = FUN_004021a0(0x1597);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_114,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x82,0x13b,local_8,1);
  sprintf_s(local_10c,0x100,&DAT_007228f8,(int)DAT_009e24a1);
  if (DAT_009e24a1 < '\x01') {
    local_118 = local_150;
  }
  else {
    local_118 = DAT_00762a94;
  }
  local_8 = local_118;
  uVar4 = 1;
  uVar3 = 0x13b;
  uVar2 = 0xa5;
  uVar1 = FUN_004021a0(0x1598);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_118,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x10e,0x13b,local_8,1);
  sprintf_s(local_10c,0x100,&DAT_007228fc,(int)DAT_009e249e);
  if (DAT_009e249e < '\x01') {
    local_11c = local_150;
  }
  else {
    local_11c = DAT_00762a94;
  }
  local_8 = local_11c;
  uVar4 = 1;
  uVar3 = 0x14b;
  uVar2 = 0x19;
  uVar1 = FUN_004021a0(0x1599);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_11c,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x82,0x14b,local_8,1);
  sprintf_s(local_10c,0x100,&DAT_00722900,(int)DAT_009e24a2);
  if (DAT_009e24a2 < '\x01') {
    local_120 = local_150;
  }
  else {
    local_120 = DAT_00762a94;
  }
  local_8 = local_120;
  uVar4 = 1;
  uVar3 = 0x14b;
  uVar2 = 0xa5;
  uVar1 = FUN_004021a0(0x159a);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_120,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x10e,0x14b,local_8,1);
  sprintf_s(local_10c,0x100,&DAT_00722904,(int)DAT_009e2494);
  if (DAT_009e2494 < '\x01') {
    local_124 = local_150;
  }
  else {
    local_124 = DAT_00762a94;
  }
  local_8 = local_124;
  uVar4 = 1;
  uVar3 = 0x15b;
  uVar2 = 0x19;
  uVar1 = FUN_004021a0(0x159b);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_124,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x82,0x15b,local_8,1);
  sprintf_s(local_10c,0x100,s___d___00722908,(int)DAT_009e24a3);
  if (DAT_009e24a3 < '\x01') {
    local_128 = local_150;
  }
  else {
    local_128 = DAT_00762a94;
  }
  local_8 = local_128;
  uVar4 = 1;
  uVar3 = 0x15b;
  uVar2 = 0xa5;
  uVar1 = FUN_004021a0(0x159c);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_128,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x10e,0x15b,local_8,1);
  sprintf_s(local_10c,0x100,&DAT_00722910,(int)DAT_009e2495);
  if (DAT_009e2495 < '\x01') {
    local_12c = local_150;
  }
  else {
    local_12c = DAT_00762a94;
  }
  local_8 = local_12c;
  uVar4 = 1;
  uVar3 = 0x16b;
  uVar2 = 0x19;
  uVar1 = FUN_004021a0(0x159d);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_12c,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x82,0x16b,local_8,1);
  sprintf_s(local_10c,0x100,&DAT_00722914,(int)DAT_009e24a4);
  if (DAT_009e24a4 < '\x01') {
    local_130 = local_150;
  }
  else {
    local_130 = DAT_00762a94;
  }
  local_8 = local_130;
  uVar4 = 1;
  uVar3 = 0x16b;
  uVar2 = 0xa5;
  uVar1 = FUN_004021a0(0x159e);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_130,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x10e,0x16b,local_8,1);
  sprintf_s(local_10c,0x100,&DAT_00722918,(int)DAT_009e249f);
  if (DAT_009e249f < '\x01') {
    local_134 = local_150;
  }
  else {
    local_134 = DAT_00762a94;
  }
  local_8 = local_134;
  uVar4 = 1;
  uVar3 = 0x17b;
  uVar2 = 0x19;
  uVar1 = FUN_004021a0(0x159f);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_134,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x82,0x17b,local_8,1);
  sprintf_s(local_10c,0x100,s___d___0072291c,(int)DAT_009e249c);
  if (DAT_009e249c < '\x01') {
    local_138 = local_150;
  }
  else {
    local_138 = DAT_00762a94;
  }
  local_8 = local_138;
  uVar4 = 1;
  uVar3 = 0x17b;
  uVar2 = 0xa5;
  uVar1 = FUN_004021a0(0x15a0);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_138,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x10e,0x17b,local_8,1);
  sprintf_s(local_10c,0x100,&DAT_00722924,(int)DAT_009e24a0);
  if (DAT_009e24a0 < '\x01') {
    local_13c = local_150;
  }
  else {
    local_13c = DAT_00762a94;
  }
  local_8 = local_13c;
  uVar4 = 1;
  uVar3 = 0x18b;
  uVar2 = 0x19;
  uVar1 = FUN_004021a0(0x15a1);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_13c,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x82,0x18b,local_8,1);
  sprintf_s(local_10c,0x100,s___d___00722928,(int)_DAT_009e249a);
  if (_DAT_009e249a < 1) {
    local_140 = local_150;
  }
  else {
    local_140 = DAT_00762a94;
  }
  local_8 = local_140;
  uVar4 = 1;
  uVar3 = 0x18b;
  uVar2 = 0xa5;
  uVar1 = FUN_004021a0(0x15a2);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_140,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x10e,0x18b,local_8,1);
  sprintf_s(local_10c,0x100,&DAT_00722930,(int)DAT_009e2498);
  if (DAT_009e2498 < '\x01') {
    local_144 = local_150;
  }
  else {
    local_144 = DAT_00762a94;
  }
  local_8 = local_144;
  uVar4 = 1;
  uVar3 = 0x19b;
  uVar2 = 0x19;
  uVar1 = FUN_004021a0(0x15a3);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_144,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x82,0x19b,local_8,1);
  sprintf_s(local_10c,0x100,&DAT_00722934,(int)DAT_009e2497);
  if (DAT_009e2497 < '\x01') {
    local_148 = local_150;
  }
  else {
    local_148 = DAT_00762a94;
  }
  local_8 = local_148;
  uVar4 = 1;
  uVar3 = 0x19b;
  uVar2 = 0xa5;
  uVar1 = FUN_004021a0(0x15a4);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_148,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x10e,0x19b,local_8,1);
  sprintf_s(local_10c,0x100,&DAT_00722938,(int)DAT_009e2499);
  if (DAT_009e2499 < '\x01') {
    local_14c = local_150;
  }
  else {
    local_14c = DAT_00762a94;
  }
  local_8 = local_14c;
  uVar4 = 1;
  uVar3 = 0x1ab;
  uVar2 = 0x19;
  uVar1 = FUN_004021a0(0x15a5);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_14c,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x82,0x1ab,local_8,1);
  sprintf_s(local_10c,0x100,&DAT_0072293c,(int)DAT_009e2496);
  if (DAT_009e2496 < '\x01') {
  }
  else {
    local_150 = DAT_00762a94;
  }
  local_8 = local_150;
  uVar4 = 1;
  uVar3 = 0x1ab;
  uVar2 = 0xa5;
  uVar1 = FUN_004021a0(0x15c1);
  FUN_0046b980(DAT_007a83f0,uVar1,uVar2,uVar3,local_150,uVar4);
  FUN_0046b980(DAT_007a83f0,local_10c,0x10e,0x1ab,local_8,1);
  FUN_006ccf30();
  return;
}



/* ===== 5ef740  FUN_005ef740  size=664 ===== */

void FUN_005ef740(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_94;
  int local_90;
  undefined1 local_8c [132];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_94 = 0;
  cVar1 = FUN_0040a3f0(&local_94);
  if (cVar1 != '\0') {
    uVar2 = FUN_00402800(2,0x195,0x13d,DAT_00762a98,1);
    uVar2 = FUN_005ed920(local_8c,uVar2);
    FUN_0046b980(DAT_007a83f0,uVar2);
    uVar2 = FUN_00402800(2,0x195,0x14b,DAT_00762a98,1);
    uVar2 = FUN_005ed920(local_8c,uVar2);
    FUN_0046b980(DAT_007a83f0,uVar2);
    uVar2 = FUN_00402800(2,0x195,0x15a,DAT_00762a98,1);
    uVar2 = FUN_005ed920(local_8c,uVar2);
    FUN_0046b980(DAT_007a83f0,uVar2);
    uVar2 = FUN_00402800(0xfffffffe,0x21d,0x13d,DAT_00762a98,1);
    uVar2 = FUN_005ed920(local_8c,uVar2);
    FUN_0046b980(DAT_007a83f0,uVar2);
    uVar2 = FUN_00402800(0xfffffffe,0x21d,0x14b,DAT_00762a98,1);
    uVar2 = FUN_005ed920(local_8c,uVar2);
    FUN_0046b980(DAT_007a83f0,uVar2);
    uVar2 = FUN_00402800(0xfffffffe,0x21d,0x15a,DAT_00762a98,1);
    uVar2 = FUN_005ed920(local_8c,uVar2);
    FUN_0046b980(DAT_007a83f0,uVar2);
  }
  iVar3 = FUN_00402800();
  iVar4 = FUN_00402800();
  iVar5 = FUN_00402800();
  iVar6 = FUN_00402800();
  iVar7 = FUN_00402800();
  local_90 = FUN_00402800();
  local_90 = (((((0x4b - iVar3) - iVar4) - iVar5) - iVar6) - iVar7) - local_90;
  if (DAT_007aadb9 == '\x05') {
    uVar2 = FUN_005ed920(local_8c,local_90,0xfffffffe,0x1d3,0x14b,DAT_00762a98,1);
    FUN_0046b980(DAT_007a83f0,uVar2);
  }
  else {
    uVar2 = FUN_005ed920(local_8c,local_90,0xfffffffe,0x1d8,0x14e,DAT_00762a98,1);
    FUN_0046b980(DAT_007a83f0,uVar2);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5ef9e0  FUN_005ef9e0  size=220 ===== */

void FUN_005ef9e0(undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_007aadb9 != '\x03') || (0x33f < DAT_007aafec)) {
    FUN_00566ee0(&DAT_00722940,0xda);
    iVar1 = FUN_00402830();
    *(undefined1 *)(iVar1 + 0x1fc) = 0;
    if ((DAT_009e0250 != (undefined4 *)0x0) && (DAT_009e0250 != (undefined4 *)0x0)) {
      if (DAT_009e0250 != (undefined4 *)0x0) {
        (**(code **)*DAT_009e0250)(1);
      }
      DAT_009e0250 = (undefined4 *)0x0;
    }
    FUN_0057e4c0(240000,FUN_005e77b0,0);
    FUN_005efac0(param_1);
    DAT_007ab515 = 0;
    if (DAT_007aada0 != 0) {
      func_0x02e00323(DAT_007ab4dc,999);
      DAT_007aada0 = 0;
    }
  }
  return;
}



/* ===== 5efac0  FUN_005efac0  size=32 ===== */

void FUN_005efac0(void)

{
  FUN_0056a140(1,0x7f);
  FUN_00589cb0();
  FUN_005eff10(1);
  return;
}



/* ===== 5efae0  FUN_005efae0  size=268 ===== */

undefined * FUN_005efae0(undefined1 param_1,int param_2,undefined1 *param_3)

{
  undefined *puVar1;
  
  switch(param_1) {
  case 0:
    *param_3 = 1;
    if (param_2 == 0) {
      puVar1 = &DAT_0076e2c8;
    }
    else {
      puVar1 = &DAT_0076e268;
    }
    break;
  case 1:
    *param_3 = 1;
    if (param_2 == 0) {
      puVar1 = &DAT_0076e148;
    }
    else {
      puVar1 = &DAT_0076e0e8;
    }
    break;
  case 2:
    *param_3 = 1;
    if (param_2 == 0) {
      puVar1 = &DAT_0076e088;
    }
    else {
      puVar1 = &DAT_0076e028;
    }
    break;
  case 3:
    *param_3 = 1;
    if (param_2 == 0) {
      puVar1 = &DAT_0076e208;
    }
    else {
      puVar1 = &DAT_0076e1a8;
    }
    break;
  case 4:
    *param_3 = 0;
    if (param_2 == 0) {
      puVar1 = &DAT_0076dfc8;
    }
    else {
      puVar1 = &DAT_0076df68;
    }
    break;
  case 5:
    *param_3 = 1;
    if (param_2 == 0) {
      puVar1 = &DAT_0076e388;
    }
    else {
      puVar1 = &DAT_0076e328;
    }
    break;
  case 6:
    *param_3 = 1;
    if (param_2 == 0) {
      puVar1 = &DAT_0076e448;
    }
    else {
      puVar1 = &DAT_0076e3e8;
    }
    break;
  case 0xff:
    *param_3 = 0;
    puVar1 = &DAT_0076df08;
    break;
  default:
    *param_3 = 0;
    puVar1 = &DAT_0076df08;
  }
  return puVar1;
}



/* ===== 5efc20  FUN_005efc20  size=81 ===== */

void FUN_005efc20(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_005ee210(1,7);
  *param_1 = iVar1;
  if (*param_1 != -1) {
    *param_1 = *param_1 + -1;
  }
  iVar1 = FUN_005ee210(10,0xb);
  *param_2 = iVar1;
  if (*param_2 != -1) {
    *param_2 = *param_2 + -10;
  }
  return;
}



/* ===== 5efc80  FUN_005efc80  size=21 ===== */

void FUN_005efc80(undefined4 param_1)

{
  FUN_005efca0(0xb,0xc,param_1);
  return;
}



/* ===== 5efca0  FUN_005efca0  size=121 ===== */

void FUN_005efca0(int param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  
  for (; param_1 <= param_2; param_1 = param_1 + 1) {
    piVar2 = (int *)FUN_00443b20(param_1);
    if (param_1 == param_3) {
      cVar1 = (**(code **)(*piVar2 + 0x58))();
      if (cVar1 == '\0') {
        (**(code **)(*piVar2 + 0x38))();
      }
    }
    else {
      cVar1 = (**(code **)(*piVar2 + 0x58))();
      if (cVar1 != '\0') {
        (**(code **)(*piVar2 + 0x3c))();
      }
    }
  }
  return;
}



/* ===== 5efd20  FUN_005efd20  size=21 ===== */

void FUN_005efd20(undefined4 param_1)

{
  FUN_005efca0(6,7,param_1);
  return;
}



/* ===== 5efd40  FUN_005efd40  size=31 ===== */

void FUN_005efd40(undefined4 param_1)

{
  FUN_005efca0(10,0xb,param_1);
  FUN_005efd60(1);
  return;
}



/* ===== 5efd60  FUN_005efd60  size=154 ===== */

void FUN_005efd60(char param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint local_14;
  undefined4 local_10;
  undefined1 local_9;
  int local_8;
  
  FUN_005efc20(&local_14,&local_10);
  local_8 = FUN_00443b20(8);
  uVar1 = FUN_005efae0(local_14 & 0xff,local_10,&local_9);
  FUN_0042f570(uVar1);
  *(undefined1 *)(local_8 + 0x49) = 1;
  FUN_0057e4c0(240000,FUN_005e77b0,0);
  iVar2 = FUN_0057e7c0();
  DAT_009e2578 = iVar2 + 600;
  if (param_1 != '\x01') {
    FUN_005f3240();
    FUN_00558590();
    FUN_005369e0(local_14);
  }
  return;
}



/* ===== 5efe00  FUN_005efe00  size=166 ===== */

void FUN_005efe00(undefined4 param_1)

{
  int *piVar1;
  int local_c;
  undefined1 local_8 [4];
  
  FUN_005efca0(1,7,param_1);
  FUN_005efd60(0);
  FUN_005efc20(&local_c,local_8);
  if (DAT_009e2590 != (&PTR_s_prince_007706d0)[local_c]) {
    FUN_00443b20(0xe);
    FUN_0055f910();
    piVar1 = (int *)FUN_00443b20(0xe);
    (**(code **)(*piVar1 + 0x58))((&PTR_s_prince_007706d0)[local_c]);
    FUN_00443b20(0xe);
    FUN_0055f810();
    DAT_009e2590 = (&PTR_s_prince_007706d0)[local_c];
  }
  return;
}



/* ===== 5efeb0  FUN_005efeb0  size=88 ===== */

void FUN_005efeb0(undefined4 param_1,undefined1 param_2)

{
  if (DAT_009e24ec != 0) {
    FUN_00444030(1);
    FUN_00443fc0();
  }
  *(int *)(&DAT_009e2530 + DAT_009e2560 * 4) = DAT_009e24ec;
  DAT_009e2560 = DAT_009e2560 + 1;
  FUN_005effc0(param_1,param_2);
  return;
}



/* ===== 5eff10  FUN_005eff10  size=173 ===== */

undefined4 FUN_005eff10(undefined1 param_1)

{
  undefined4 uVar1;
  
  if (DAT_009e24ec != 0) {
    if (*(int *)(DAT_009e24ec + 0xc) == 7) {
      DAT_009e256f = 0;
    }
    FUN_00444030(1);
    FUN_00443fc0();
    if (DAT_009e24ec == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_0041cbf0(1);
    }
    DAT_009e24ec = 0;
    if (0 < DAT_009e2560) {
      DAT_009e2560 = DAT_009e2560 + -1;
      FUN_005effc0(*(undefined4 *)(&DAT_009e2530 + DAT_009e2560 * 4),param_1,uVar1);
      return 1;
    }
  }
  return 0;
}



/* ===== 5effc0  FUN_005effc0  size=729 ===== */

void FUN_005effc0(int param_1,char param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  int local_34;
  undefined1 local_30 [16];
  int local_20;
  undefined1 local_1c [16];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_009e24ec = param_1;
  if (param_1 != 0) {
    if ((param_2 != '\0') && (*(int *)(param_1 + 0xc) == 0)) {
      DAT_007ab529 = 0;
    }
    if (param_2 == '\0') {
      FUN_00444030(1);
      FUN_00443fc0();
    }
    else {
      FUN_00444030(0);
      FUN_00443f90();
      FUN_005f1600();
      if (*(int *)(DAT_009e24ec + 0xc) == 8) {
        for (local_8 = 0; local_8 < 7; local_8 = local_8 + 1) {
          piVar3 = (int *)FUN_00443b20(local_8 + 1);
          cVar1 = (**(code **)(*piVar3 + 0x58))();
          if (cVar1 != '\0') {
            FUN_004f6660(local_8 + 1);
          }
        }
      }
      else if (*(int *)(DAT_009e24ec + 0xc) == 0x14) {
        FUN_004f6660(8);
      }
      else {
        FUN_004f6660(0);
      }
      if (*(int *)(DAT_009e24ec + 0xc) == 7) {
        FUN_005ed320();
        FUN_005f3840((int)DAT_009e256f);
      }
      else if (((*(int *)(DAT_009e24ec + 0xc) != 0x14) && (*(int *)(DAT_009e24ec + 0xc) != 0x28)) &&
              (*(int *)(DAT_009e24ec + 0xc) != 0x3b)) {
        FUN_00443c20(9,0);
      }
      if (*(int *)(DAT_009e24ec + 0xc) == 8) {
        FUN_005efd60(0);
      }
      else if (*(int *)(DAT_009e24ec + 0xc) == 0) {
        puVar4 = &DAT_00722539;
        FUN_00443b20(1);
        FUN_004a24d0(puVar4);
        puVar4 = &DAT_0072253a;
        FUN_00443b20(2);
        FUN_004a24d0(puVar4);
      }
      else if (*(int *)(DAT_009e24ec + 0xc) == 7) {
        FUN_005f2a00();
      }
      else if (*(int *)(DAT_009e24ec + 0xc) == 0x16) {
        for (local_20 = 0; local_20 < 0xd; local_20 = local_20 + 1) {
          FUN_00402830();
          uVar2 = FUN_00402800();
          local_1c[local_20] = uVar2;
        }
        puVar5 = local_1c;
        FUN_00443b20(1);
        FUN_004a24d0(puVar5);
        FUN_00443b20(1);
        FUN_00443420();
        FUN_00443c20(9,0);
      }
      else if (*(int *)(DAT_009e24ec + 0xc) == 0x15) {
        for (local_34 = 0; local_34 < 0xd; local_34 = local_34 + 1) {
          FUN_00402830();
          uVar2 = FUN_00402800();
          local_30[local_34] = uVar2;
        }
        puVar5 = local_30;
        FUN_00443b20(1);
        FUN_004a24d0(puVar5);
        FUN_00443b20(1);
        FUN_00443420();
        FUN_00443c20(9,0);
      }
    }
  }
  FUN_006ccf30();
  return;
}



