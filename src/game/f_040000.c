/* ===== 4403e0  FUN_004403e0  size=50 ===== */

void __fastcall FUN_004403e0(undefined4 param_1)

{
  FUN_0057e6b0(FUN_00440500,param_1);
  FUN_0057e4c0(1000,FUN_00440500,param_1);
  return;
}



/* ===== 440420  FUN_00440420  size=28 ===== */

void __fastcall FUN_00440420(undefined4 param_1)

{
  FUN_0057e6b0(FUN_00440500,param_1);
  return;
}



/* ===== 440440  FUN_00440440  size=63 ===== */

void __fastcall FUN_00440440(int param_1)

{
  if (*(char *)(param_1 + 0x11) == '\0') {
    if (0 < *(int *)(param_1 + 0xc)) {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    }
  }
  else {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  return;
}



/* ===== 440480  FUN_00440480  size=60 ===== */

void __thiscall FUN_00440480(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    *(undefined1 *)(param_1 + 0x11) = 1;
  }
  else if (param_2 == '\x01') {
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(undefined1 *)(param_1 + 0x11) = 0;
  }
  return;
}



/* ===== 4404c0  FUN_004404c0  size=51 ===== */

void __thiscall FUN_004404c0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x14) != param_2) {
    FUN_00440420();
    FUN_0043fe70(0);
  }
  *(int *)(param_1 + 0x14) = param_2;
  return;
}



/* ===== 440500  FUN_00440500  size=44 ===== */

void FUN_00440500(undefined4 param_1)

{
  FUN_00440440(param_1);
  FUN_0057e4c0(1000,FUN_00440500,param_1);
  return;
}



/* ===== 440530  FUN_00440530  size=101 ===== */

undefined4 FUN_00440530(void)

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
  puStack_c = &LAB_006e82b8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00440dd0();
  FUN_00440d00();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00440bd0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4405a0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006e82e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00440c50(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 440600  FUN_00440600  size=115 ===== */

void __thiscall FUN_00440600(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00417940();
  uVar2 = FUN_00440a70();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00440cc0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00417910(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00440ab0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 440680  FUN_00440680  size=87 ===== */

void FUN_00440680(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00417910(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_004178e0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00440b30(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 4406e0  FUN_004406e0  size=101 ===== */

undefined4 FUN_004406e0(void)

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
  puStack_c = &LAB_006e8318;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00441160();
  FUN_00441090();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00440f60();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 440750  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006e8348;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00440fe0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4407b0  FUN_004407b0  size=35 ===== */

undefined4 __thiscall FUN_004407b0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 4407e0  FUN_004407e0  size=35 ===== */

undefined4 __thiscall FUN_004407e0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 440810  FUN_00440810  size=48 ===== */

int __thiscall FUN_00440810(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00440e20();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 440840  FUN_00440840  size=115 ===== */

void __thiscall FUN_00440840(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00440e20();
  uVar2 = FUN_00440de0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00441050(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_004407e0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00440e40(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 4408c0  FUN_004408c0  size=87 ===== */

void FUN_004408c0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_004407e0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_004407b0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00440ec0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 440920  FUN_00440920  size=17 ===== */

undefined4 __fastcall FUN_00440920(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 440940  FUN_00440940  size=19 ===== */

void __fastcall FUN_00440940(undefined4 param_1)

{
  FUN_004411b0(param_1);
  return;
}



/* ===== 440960  FUN_00440960  size=54 ===== */

undefined4 * __thiscall FUN_00440960(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_00441190();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 4409a0  FUN_004409a0  size=35 ===== */

bool FUN_004409a0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00441200(param_1);
  return cVar1 == '\0';
}



/* ===== 4409d0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e8378;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00440d70(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 440a20  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e83a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00441100(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 440a70  FUN_00440a70  size=52 ===== */

int __fastcall FUN_00440a70(int param_1)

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



/* ===== 440ab0  FUN_00440ab0  size=118 ===== */

undefined4 FUN_00440ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00417940();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_004178e0(local_10);
    local_20 = FUN_00441df0(uVar2);
  }
  local_8 = local_20;
  FUN_004412c0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_004178e0(local_18);
  FUN_00441db0(uVar2,uVar3);
  return param_1;
}



/* ===== 440b30  FUN_00440b30  size=145 ===== */

undefined4 * __thiscall
FUN_00440b30(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00441250(&local_c,param_3,param_4);
  FUN_00441250(local_14,param_5,param_6);
  cVar1 = FUN_00417b00(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00442170(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00441290(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 440bd0  FUN_00440bd0  size=126 ===== */

undefined4 __thiscall FUN_00440bd0(int param_1,uint param_2)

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
    uVar1 = FUN_00441270();
    if (uVar1 < param_2) {
      FUN_00441670();
    }
    else {
      uVar2 = FUN_004417e0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 440c50  FUN_00440c50  size=106 ===== */

void __fastcall FUN_00440c50(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00441290(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_004417c0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 440cc0  FUN_00440cc0  size=49 ===== */

int __thiscall FUN_00440cc0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_004421e0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 440d00  FUN_00440d00  size=112 ===== */

undefined4 FUN_00440d00(void)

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
  puStack_c = &LAB_006e83d8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004417b0(&stack0x00000004);
  FUN_004416f0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_004417b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 440d70  FUN_00440d70  size=94 ===== */

void __fastcall FUN_00440d70(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e8408;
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



/* ===== 440dd0  FUN_00440dd0  size=14 ===== */

undefined4 __fastcall FUN_00440dd0(undefined4 param_1)

{
  return param_1;
}



/* ===== 440de0  FUN_00440de0  size=52 ===== */

int __fastcall FUN_00440de0(int param_1)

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



/* ===== 440e20  FUN_00440e20  size=26 ===== */

int __fastcall FUN_00440e20(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 440e40  FUN_00440e40  size=118 ===== */

undefined4 FUN_00440e40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00440e20();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_004407b0(local_10);
    local_20 = FUN_00441f40(uVar2);
  }
  local_8 = local_20;
  FUN_00441870(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_004407b0(local_18);
  FUN_00441e40(uVar2,uVar3);
  return param_1;
}



/* ===== 440ec0  FUN_00440ec0  size=145 ===== */

undefined4 * __thiscall
FUN_00440ec0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00441800(&local_c,param_3,param_4);
  FUN_00441800(local_14,param_5,param_6);
  cVar1 = FUN_004409a0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00442230(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00441840(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 440f60  FUN_00440f60  size=126 ===== */

undefined4 __thiscall FUN_00440f60(int param_1,uint param_2)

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
    uVar1 = FUN_00441820();
    if (uVar1 < param_2) {
      FUN_00441c20();
    }
    else {
      uVar2 = FUN_00441d90(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 440fe0  FUN_00440fe0  size=106 ===== */

void __fastcall FUN_00440fe0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00441840(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00441d70(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 441050  FUN_00441050  size=49 ===== */

int __thiscall FUN_00441050(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_004422a0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 441090  FUN_00441090  size=112 ===== */

undefined4 FUN_00441090(void)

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
  puStack_c = &LAB_006e8438;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00441d60(&stack0x00000004);
  FUN_00441ca0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00441d60();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 441100  FUN_00441100  size=94 ===== */

void __fastcall FUN_00441100(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e8468;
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



/* ===== 441160  FUN_00441160  size=14 ===== */

undefined4 __fastcall FUN_00441160(undefined4 param_1)

{
  return param_1;
}



/* ===== 441170  _Vector_iterator<>  size=32 ===== */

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
  FUN_00441e80(param_2,param_3);
  return param_1;
}



/* ===== 441190  FUN_00441190  size=22 ===== */

undefined4 __fastcall FUN_00441190(undefined4 param_1)

{
  FUN_00441ee0();
  return param_1;
}



/* ===== 4411b0  FUN_004411b0  size=71 ===== */

undefined4 __fastcall FUN_004411b0(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(uint *)(iVar2 + 0x10) <= *(uint *)(param_1 + 4)) {
    _invalid_parameter_noinfo();
  }
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 441200  FUN_00441200  size=76 ===== */

undefined4 __thiscall FUN_00441200(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 441250  FUN_00441250  size=32 ===== */

undefined4 __thiscall
FUN_00441250(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 441270  FUN_00441270  size=22 ===== */

void __fastcall FUN_00441270(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 441290  FUN_00441290  size=36 ===== */

void __thiscall FUN_00441290(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004422f0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 4412c0  FUN_004412c0  size=768 ===== */

void __thiscall
FUN_004412c0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006e8490;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00440a70();
  if (param_4 != 0) {
    iVar1 = FUN_00441270();
    iVar2 = FUN_00417940();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00441670();
    }
    else {
      iVar1 = FUN_00417940();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00441270();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00417940();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00417940();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_004417e0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_00440cc0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00417940();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00441290(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_004417c0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00440cc0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00442360(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00442390(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00442360(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 441670  FUN_00441670  size=84 ===== */

void FUN_00441670(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e84b9;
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



/* ===== 4416f0  FUN_004416f0  size=182 ===== */

undefined4 * __fastcall FUN_004416f0(undefined4 *param_1)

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
  puStack_c = &LAB_006e84f9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00442400(&stack0x00000004);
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



/* ===== 4417b0  FUN_004417b0  size=16 ===== */

undefined4 __fastcall FUN_004417b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4417c0  FUN_004417c0  size=25 ===== */

void FUN_004417c0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4417e0  FUN_004417e0  size=27 ===== */

void __thiscall FUN_004417e0(undefined4 param_1,undefined4 param_2)

{
  FUN_00442410(param_2,0,param_1);
  return;
}



/* ===== 441800  FUN_00441800  size=32 ===== */

undefined4 __thiscall
FUN_00441800(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 441820  FUN_00441820  size=22 ===== */

void __fastcall FUN_00441820(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 441840  FUN_00441840  size=36 ===== */

void __thiscall FUN_00441840(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00442460(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 441870  FUN_00441870  size=768 ===== */

void __thiscall
FUN_00441870(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006e8520;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00440de0();
  if (param_4 != 0) {
    iVar1 = FUN_00441820();
    iVar2 = FUN_00440e20();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00441c20();
    }
    else {
      iVar1 = FUN_00440e20();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00441820();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00440e20();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00440e20();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00441d90(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_00441050(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00440e20();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00441840(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00441d70(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00441050(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_004424d0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00442500(param_3,local_2c + param_4 * -4,local_2c);
        FUN_004424d0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 441c20  FUN_00441c20  size=84 ===== */

void FUN_00441c20(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8549;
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



/* ===== 441ca0  FUN_00441ca0  size=182 ===== */

undefined4 * __fastcall FUN_00441ca0(undefined4 *param_1)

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
  puStack_c = &LAB_006e8589;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00442570(&stack0x00000004);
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



/* ===== 441d60  FUN_00441d60  size=16 ===== */

undefined4 __fastcall FUN_00441d60(undefined4 param_1)

{
  return param_1;
}



/* ===== 441d70  FUN_00441d70  size=25 ===== */

void FUN_00441d70(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 441d90  FUN_00441d90  size=27 ===== */

void __thiscall FUN_00441d90(undefined4 param_1,undefined4 param_2)

{
  FUN_00442580(param_2,0,param_1);
  return;
}



/* ===== 441db0  FUN_00441db0  size=57 ===== */

undefined4 * FUN_00441db0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00442030(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 441df0  FUN_00441df0  size=72 ===== */

int __thiscall FUN_00441df0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 441e40  FUN_00441e40  size=57 ===== */

undefined4 * FUN_00441e40(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00442050(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 441e80  FUN_00441e80  size=83 ===== */

int __thiscall FUN_00441e80(int param_1,uint param_2,int param_3)

{
  FUN_00441f90();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 441ee0  FUN_00441ee0  size=83 ===== */

int __fastcall FUN_00441ee0(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(uint *)(iVar2 + 0x10) <= *(uint *)(param_1 + 4)) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
  return param_1;
}



/* ===== 441f40  FUN_00441f40  size=72 ===== */

int __thiscall FUN_00441f40(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 441f90  FUN_00441f90  size=22 ===== */

undefined4 __fastcall FUN_00441f90(undefined4 param_1)

{
  FUN_00441fb0();
  return param_1;
}



/* ===== 441fb0  FUN_00441fb0  size=22 ===== */

undefined4 __fastcall FUN_00441fb0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 441fd0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00441fee) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 442000  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0044201e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 442030  FUN_00442030  size=28 ===== */

undefined4 __thiscall FUN_00442030(undefined4 param_1,undefined4 param_2)

{
  FUN_00442070(param_2);
  return param_1;
}



/* ===== 442050  FUN_00442050  size=28 ===== */

undefined4 __thiscall FUN_00442050(undefined4 param_1,undefined4 param_2)

{
  FUN_004420f0(param_2);
  return param_1;
}



/* ===== 442070  FUN_00442070  size=121 ===== */

int __thiscall FUN_00442070(int param_1,int param_2)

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



/* ===== 4420f0  FUN_004420f0  size=121 ===== */

int __thiscall FUN_004420f0(int param_1,int param_2)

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



/* ===== 442170  FUN_00442170  size=104 ===== */

void __thiscall FUN_00442170(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00442600(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004425f0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004425d0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004425d0(&param_2,uVar3);
  FUN_00442610(uVar3);
  return;
}



/* ===== 4421e0  FUN_004421e0  size=66 ===== */

void __thiscall
FUN_004421e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00442600(&param_2,&param_2,uVar2);
  FUN_00442660(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 442230  FUN_00442230  size=104 ===== */

void __thiscall FUN_00442230(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004426b0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004426a0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00442680(&param_3,param_4,*puVar2);
  uVar3 = FUN_00442680(&param_2,uVar3);
  FUN_004426c0(uVar3);
  return;
}



/* ===== 4422a0  FUN_004422a0  size=66 ===== */

void __thiscall
FUN_004422a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004426b0(&param_2,&param_2,uVar2);
  FUN_00442710(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4422f0  FUN_004422f0  size=52 ===== */

void __thiscall
FUN_004422f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00442600(&param_2,&param_3,param_1);
  FUN_00442730(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 442330  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00442740(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 442360  FUN_00442360  size=43 ===== */

void FUN_00442360(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004425d0(&param_2,param_3);
  uVar1 = FUN_004425d0(&param_1,uVar1);
  FUN_00442790(uVar1);
  return;
}



/* ===== 442390  FUN_00442390  size=100 ===== */

void __thiscall FUN_00442390(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004427c0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004425f0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004425d0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004425d0(&param_2,uVar3);
  FUN_004427d0(uVar3);
  return;
}



/* ===== 442400  FUN_00442400  size=16 ===== */

undefined4 __fastcall FUN_00442400(undefined4 param_1)

{
  return param_1;
}



/* ===== 442410  FUN_00442410  size=77 ===== */

void FUN_00442410(uint param_1)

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



/* ===== 442460  FUN_00442460  size=52 ===== */

void __thiscall
FUN_00442460(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004426b0(&param_2,&param_3,param_1);
  FUN_00442820(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 4424a0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00442830(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 4424d0  FUN_004424d0  size=43 ===== */

void FUN_004424d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00442680(&param_2,param_3);
  uVar1 = FUN_00442680(&param_1,uVar1);
  FUN_00442880(uVar1);
  return;
}



/* ===== 442500  FUN_00442500  size=100 ===== */

void __thiscall FUN_00442500(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004428b0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004426a0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00442680(&param_3,param_4,*puVar2);
  uVar3 = FUN_00442680(&param_2,uVar3);
  FUN_004428c0(uVar3);
  return;
}



/* ===== 442570  FUN_00442570  size=16 ===== */

undefined4 __fastcall FUN_00442570(undefined4 param_1)

{
  return param_1;
}



/* ===== 442580  FUN_00442580  size=77 ===== */

void FUN_00442580(uint param_1)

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



/* ===== 4425d0  FUN_004425d0  size=25 ===== */

void __thiscall FUN_004425d0(uint param_1,undefined4 param_2)

{
  FUN_00442910(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4425f0  FUN_004425f0  size=11 ===== */

undefined4 FUN_004425f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 442600  FUN_00442600  size=11 ===== */

undefined1 __fastcall FUN_00442600(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 442610  FUN_00442610  size=74 ===== */

void * FUN_00442610(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 442660  FUN_00442660  size=25 ===== */

void FUN_00442660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00442920(param_1,param_2,param_3);
  return;
}



/* ===== 442680  FUN_00442680  size=25 ===== */

void __thiscall FUN_00442680(uint param_1,undefined4 param_2)

{
  FUN_00442960(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4426a0  FUN_004426a0  size=11 ===== */

undefined4 FUN_004426a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4426b0  FUN_004426b0  size=11 ===== */

undefined1 __fastcall FUN_004426b0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4426c0  FUN_004426c0  size=74 ===== */

void * FUN_004426c0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 442710  FUN_00442710  size=25 ===== */

void FUN_00442710(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00442970(param_1,param_2,param_3);
  return;
}



/* ===== 442730  FUN_00442730  size=5 ===== */

void FUN_00442730(void)

{
  return;
}



/* ===== 442740  FUN_00442740  size=80 ===== */

void __thiscall
FUN_00442740(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004427c0(&param_4,uVar3);
  uVar2 = FUN_004425d0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004425d0(&param_2,uVar2);
  FUN_004429b0(uVar2);
  return;
}



/* ===== 442790  FUN_00442790  size=36 ===== */

void FUN_00442790(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 4427c0  FUN_004427c0  size=11 ===== */

undefined1 __fastcall FUN_004427c0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4427d0  FUN_004427d0  size=67 ===== */

void __thiscall
FUN_004427d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00442600(&param_2,&param_4,uVar2);
  FUN_004429d0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 442820  FUN_00442820  size=5 ===== */

void FUN_00442820(void)

{
  return;
}



/* ===== 442830  FUN_00442830  size=80 ===== */

void __thiscall
FUN_00442830(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004428b0(&param_4,uVar3);
  uVar2 = FUN_00442680(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00442680(&param_2,uVar2);
  FUN_00442a20(uVar2);
  return;
}



/* ===== 442880  FUN_00442880  size=36 ===== */

void FUN_00442880(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 4428b0  FUN_004428b0  size=11 ===== */

undefined1 __fastcall FUN_004428b0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4428c0  FUN_004428c0  size=67 ===== */

void __thiscall
FUN_004428c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004426b0(&param_2,&param_4,uVar2);
  FUN_00442a40(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 442910  FUN_00442910  size=10 ===== */

undefined4 FUN_00442910(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 442920  FUN_00442920  size=58 ===== */

void __thiscall FUN_00442920(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00442a90((int)&uStack_8 + 2,&param_2,0);
  FUN_00442aa0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 442960  FUN_00442960  size=10 ===== */

undefined4 FUN_00442960(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 442970  FUN_00442970  size=58 ===== */

void __thiscall FUN_00442970(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00442ae0((int)&uStack_8 + 2,&param_2,0);
  FUN_00442af0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 4429b0  FUN_004429b0  size=29 ===== */

void FUN_004429b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00442b30(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 4429d0  FUN_004429d0  size=76 ===== */

void * FUN_004429d0(void *param_1,int param_2,int param_3)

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



/* ===== 442a20  FUN_00442a20  size=29 ===== */

void FUN_00442a20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00442b90(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 442a40  FUN_00442a40  size=76 ===== */

void * FUN_00442a40(void *param_1,int param_2,int param_3)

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



/* ===== 442a90  FUN_00442a90  size=11 ===== */

undefined4 FUN_00442a90(undefined4 param_1)

{
  return param_1;
}



/* ===== 442aa0  FUN_00442aa0  size=61 ===== */

void FUN_00442aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004425d0(&param_1,param_2,param_3,0);
  FUN_00442bf0(uVar1);
  return;
}



/* ===== 442ae0  FUN_00442ae0  size=11 ===== */

undefined4 FUN_00442ae0(undefined4 param_1)

{
  return param_1;
}



/* ===== 442af0  FUN_00442af0  size=61 ===== */

void FUN_00442af0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00442680(&param_1,param_2,param_3,0);
  FUN_00442c20(uVar1);
  return;
}



/* ===== 442b30  FUN_00442b30  size=84 ===== */

void __thiscall
FUN_00442b30(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00442600(&param_2,&param_4,uVar3);
  uVar2 = FUN_004425d0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004425d0(&param_2,uVar2);
  FUN_00442c50(uVar2);
  return;
}



/* ===== 442b90  FUN_00442b90  size=84 ===== */

void __thiscall
FUN_00442b90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004426b0(&param_2,&param_4,uVar3);
  uVar2 = FUN_00442680(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00442680(&param_2,uVar2);
  FUN_00442ca0(uVar2);
  return;
}



/* ===== 442bf0  FUN_00442bf0  size=43 ===== */

void FUN_00442bf0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 442c20  FUN_00442c20  size=43 ===== */

void FUN_00442c20(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 442c50  FUN_00442c50  size=74 ===== */

void * FUN_00442c50(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 442ca0  FUN_00442ca0  size=74 ===== */

void * FUN_00442ca0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 442cf0  FUN_00442cf0  size=619 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00442cf0(void)

{
  uint uVar1;
  int iVar2;
  uint *_Str;
  size_t sVar3;
  undefined4 uVar4;
  uint local_18;
  uint *local_14;
  undefined1 local_c [4];
  char *local_8;
  
  DAT_007aa9b8 = 150000;
  DAT_00780850 = 0;
  uVar4 = 0;
  FUN_00402830(0);
  FUN_0055fde0(uVar4);
  local_8 = (char *)FUN_004a0550(s_lineage_cfg_00762bb8,local_c,0);
  if (local_8 != (char *)0x0) {
    iVar2 = strcmp(&DAT_00762bc4,local_8);
    if (iVar2 == 0) {
      local_14 = (uint *)(local_8 + 0x1c);
      while( true ) {
        uVar1 = *local_14;
        _Str = local_14 + 1;
        if (uVar1 == 0xffffffff) break;
        if (uVar1 < 10000) {
          local_18 = *_Str;
          local_14 = local_14 + 2;
        }
        else {
          sVar3 = strlen((char *)_Str);
          local_18 = sVar3 + 1;
          local_14 = _Str;
        }
        switch(uVar1) {
        case 0:
          DAT_007aa9b8 = *local_14;
          break;
        case 3:
          DAT_00780850 = *local_14;
          if ((DAT_00780850 != 0) && (DAT_00780850 != 1)) {
            DAT_00780850 = 0;
          }
          break;
        case 4:
          DAT_0076ba30 = *local_14;
          if ((DAT_0076ba30 == 0x3b6) && (iVar2 = func_0x02d404e2(), iVar2 == 0x3a8)) {
            DAT_0076ba30 = 0x3a8;
          }
          break;
        case 5:
          _DAT_007a9118 = *local_14;
          break;
        case 6:
          DAT_00762000 = (undefined1)*local_14;
          break;
        case 7:
          DAT_009e24e4 = *local_14;
          break;
        case 8:
          _DAT_009e24e0 = *local_14;
          break;
        case 9:
          DAT_00780884 = (undefined1)*local_14;
          break;
        case 0xb:
          _DAT_009dfac0 = *local_14;
          break;
        case 0xf:
          DAT_00762be0 = (undefined1)*local_14;
          break;
        case 0x11:
          DAT_0076bb44 = (undefined1)*local_14;
          break;
        case 0x12:
          DAT_007a83e0 = (undefined1)*local_14;
          break;
        case 0x13:
          DAT_0076670e = (undefined1)*local_14;
          break;
        case 0x14:
          DAT_007669c0 = *local_14;
          break;
        case 0x15:
          DAT_00768d04 = *local_14;
          break;
        case 0x16:
          DAT_0076adcc = *local_14;
          break;
        case 0x17:
          DAT_0076add0 = *local_14;
          break;
        case 0x1a:
          DAT_007669cc = *local_14;
          break;
        case 0x1b:
          DAT_007669d0 = *local_14;
          break;
        case 0x1c:
          DAT_007669c8 = *local_14;
          break;
        case 0x1f:
          DAT_0077c8ca = (undefined1)*local_14;
        }
        local_14 = (uint *)((int)local_14 + local_18);
      }
    }
    operator_delete(local_8);
  }
  return;
}



/* ===== 442ff0  FUN_00442ff0  size=733 ===== */

void FUN_00442ff0(void)

{
  undefined1 uVar1;
  int local_20;
  undefined1 auStack_1c [16];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  for (local_20 = 0; local_20 < 0xd; local_20 = local_20 + 1) {
    FUN_00402830();
    uVar1 = FUN_00402800();
    auStack_1c[local_20] = uVar1;
  }
  local_8 = FUN_00467b20(s_lineage_cfg_00762bb8,0x8301,0x180);
  if (-1 < local_8) {
    _write(local_8,&DAT_00762bc4,0x1c);
    FUN_004432d0(local_8,0,&DAT_007aa9b8,4);
    FUN_004432d0(local_8,0x15,&DAT_00768d04,4);
    FUN_004432d0(local_8,0x16,&DAT_0076adcc,4);
    FUN_004432d0(local_8,0x17,&DAT_0076add0,4);
    FUN_004432d0(local_8,3,&DAT_00780850,4);
    FUN_004432d0(local_8,4,&DAT_0076ba30,4);
    FUN_004432d0(local_8,5,&DAT_007a9118,4);
    FUN_004432d0(local_8,0xb,&DAT_009dfac0,4);
    FUN_004432d0(local_8,6,&DAT_00762000,1);
    FUN_004432d0(local_8,7,&DAT_009e24e4,4);
    FUN_004432d0(local_8,8,&DAT_009e24e0,4);
    FUN_004432d0(local_8,9,&DAT_00780884,1);
    FUN_004432d0(local_8,10,&DAT_007730a5,1);
    FUN_004432d0(local_8,0xd,&DAT_007730a5,1);
    FUN_004432d0(local_8,0xe,&DAT_0077c8c6,1);
    FUN_004432d0(local_8,0xf,&DAT_00762be0,1);
    FUN_004432d0(local_8,0x10,&DAT_00762008,1);
    FUN_004432d0(local_8,0x11,&DAT_0076bb44,1);
    FUN_004432d0(local_8,0x12,&DAT_007a83e0,1);
    FUN_004432d0(local_8,0x13,&DAT_0076670e,1);
    FUN_004432d0(local_8,0x14,&DAT_007aafec,4);
    if (DAT_007669cc == 0) {
      DAT_007669cc = 1;
    }
    if (DAT_007669cc == 4) {
      DAT_007669cc = 5;
    }
    FUN_004432d0(local_8,0x1a,&DAT_007669cc,4);
    FUN_004432d0(local_8,0x1b,&DAT_007669d0,4);
    FUN_004432d0(local_8,0x1c,&DAT_007669c8,4);
    FUN_004432d0(local_8,0x1f,&DAT_0077c8ca,1);
    FUN_004432d0(local_8,0xffffffff,0,0);
    _close(local_8);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4432d0  FUN_004432d0  size=70 ===== */

void FUN_004432d0(int param_1,undefined4 param_2,void *param_3,uint param_4)

{
  _write(param_1,&param_2,4);
  _write(param_1,&param_4,4);
  if (0 < (int)param_4) {
    _write(param_1,param_3,param_4);
  }
  return;
}



/* ===== 443320  FUN_00443320  size=46 ===== */

void FUN_00443320(int *param_1)

{
  (**(code **)(*param_1 + 0x40))();
  FUN_0057e4c0(0x7d,FUN_00443320,param_1);
  return;
}



/* ===== 443350  FUN_00443350  size=84 ===== */

undefined4 * __fastcall FUN_00443350(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00711c8c;
  FUN_004141e0(0,0,0,0);
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 1;
  *(undefined1 *)((int)param_1 + 0x16) = 1;
  param_1[7] = DAT_007a83f0;
  return param_1;
}



/* ===== 4433b0  FUN_004433b0  size=44 ===== */

void * __thiscall FUN_004433b0(void *param_1,uint param_2)

{
  FUN_004433e0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4433e0  FUN_004433e0  size=20 ===== */

void __fastcall FUN_004433e0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00711c8c;
  return;
}



/* ===== 443400  FUN_00443400  size=18 ===== */

void __fastcall FUN_00443400(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}



/* ===== 443420  FUN_00443420  size=39 ===== */

void __fastcall FUN_00443420(int param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 0;
  if (DAT_007a22dc == param_1) {
    DAT_007a22dc = 0;
  }
  return;
}



/* ===== 443450  FUN_00443450  size=60 ===== */

uint __fastcall FUN_00443450(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_007a22d8;
  piVar1 = DAT_007a22d8;
  if ((DAT_007a22d8 != param_1) && (piVar1 = param_1, DAT_007a22d8 != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*DAT_007a22d8 + 0x14))();
    piVar1 = param_1;
  }
  DAT_007a22d8 = piVar1;
  return (uint)piVar2 & 0xffffff00;
}



/* ===== 443490  FUN_00443490  size=31 ===== */

void __fastcall FUN_00443490(int param_1)

{
  if (DAT_007a22d8 == param_1) {
    DAT_007a22d8 = 0;
  }
  return;
}



/* ===== 4434b0  FUN_004434b0  size=13 ===== */

undefined1 FUN_004434b0(void)

{
  return 0;
}



/* ===== 4434c0  FUN_004434c0  size=11 ===== */

void FUN_004434c0(void)

{
  return;
}



/* ===== 4434d0  FUN_004434d0  size=15 ===== */

undefined1 FUN_004434d0(void)

{
  return 0;
}



/* ===== 4434e0  FUN_004434e0  size=11 ===== */

void FUN_004434e0(void)

{
  return;
}



/* ===== 4434f0  FUN_004434f0  size=13 ===== */

void FUN_004434f0(void)

{
  return;
}



/* ===== 443500  FUN_00443500  size=211 ===== */

undefined4 * __thiscall
FUN_00443500(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,char param_6,int param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined1 local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e85b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00711cec;
  FUN_00429320(local_20,&param_2);
  param_1[9] = param_7;
  if (param_6 == '\0') {
    param_1[8] = param_5 - param_7;
  }
  else {
    param_1[8] = param_3;
  }
  param_1[0xe] = param_8;
  param_1[0xf] = param_9;
  param_1[0x10] = param_10;
  param_1[0x11] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4435e0  FUN_004435e0  size=44 ===== */

void * __thiscall FUN_004435e0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 443610  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e85e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004433e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 443660  FUN_00443660  size=264 ===== */

undefined4 __thiscall
FUN_00443660(int *param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  
  if ((char)param_1[5] != '\0') {
    if ((param_2 == 0x20a) && (param_1[0x11] != 0)) {
      (*(code *)param_1[0x11])(param_3,param_4,param_5);
    }
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      switch(param_2) {
      case 0x200:
        if ((param_3 & 1) == 0) {
          FUN_004f3770(3);
        }
        else {
          (**(code **)(*param_1 + 0x30))();
          if (param_1[0xd] == 2) {
            (*(code *)param_1[0xe])(param_5 - param_1[10]);
          }
        }
        break;
      case 0x201:
      case 0x203:
        if (param_5 < param_1[8]) {
          param_1[0xd] = 1;
          param_1[0xb] = param_5;
        }
        else if (param_5 < param_1[8] + param_1[9]) {
          param_1[0xd] = 2;
          param_1[10] = param_5 - param_1[8];
        }
        else {
          param_1[0xd] = 3;
          param_1[0xb] = param_5;
        }
        (**(code **)(*param_1 + 0x30))();
        DAT_007a22dc = param_1;
        break;
      case 0x202:
        (**(code **)(*param_1 + 0x34))(1);
        param_1[0xd] = 0;
        DAT_007a22dc = (int *)0x0;
      }
      return 1;
    }
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        if ((param_3 & 1) != 0) {
          if (param_1[0xd] == 2) {
            (*(code *)param_1[0xe])(param_5 - param_1[10]);
          }
          else {
            (**(code **)(*param_1 + 0x34))(0);
          }
        }
      }
      else if (param_2 == 0x202) {
        (**(code **)(*param_1 + 0x34))(0);
        DAT_007a22dc = (int *)0x0;
      }
      return 1;
    }
  }
  return 0;
}



/* ===== 443860  FUN_00443860  size=69 ===== */

void __fastcall FUN_00443860(int param_1)

{
  if ((*(char *)(param_1 + 0x30) == '\0') &&
     ((*(undefined1 *)(param_1 + 0x30) = 1, *(int *)(param_1 + 0x34) == 1 ||
      (*(int *)(param_1 + 0x34) == 3)))) {
    FUN_0057e4c0(700,FUN_00443320,param_1);
  }
  return;
}



/* ===== 4438b0  FUN_004438b0  size=87 ===== */

void __thiscall FUN_004438b0(int *param_1,char param_2)

{
  if (((char)param_1[0xc] != '\0') &&
     ((*(undefined1 *)(param_1 + 0xc) = 0, param_1[0xd] == 1 || (param_1[0xd] == 3)))) {
    FUN_0057e6b0(FUN_00443320,param_1);
  }
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x40))();
  }
  return;
}



/* ===== 443910  FUN_00443910  size=81 ===== */

void __fastcall FUN_00443910(int param_1)

{
  if (*(int *)(param_1 + 0x34) == 1) {
    if (*(int *)(param_1 + 0x2c) < *(int *)(param_1 + 0x20)) {
      (**(code **)(param_1 + 0x3c))();
    }
  }
  else if ((*(int *)(param_1 + 0x34) == 3) &&
          (*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24) <= *(int *)(param_1 + 0x2c))) {
    (**(code **)(param_1 + 0x40))();
  }
  return;
}



/* ===== 443970  FUN_00443970  size=11 ===== */

void FUN_00443970(void)

{
  return;
}



/* ===== 443980  FUN_00443980  size=155 ===== */

undefined4 * __thiscall
FUN_00443980(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  
  FUN_0040cf40();
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  *param_1 = pvVar1;
  memset((void *)*param_1,0,param_2 << 2);
  param_1[1] = param_2;
  DAT_007a22dc = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[6] = 0;
  param_1[5] = 0;
  return param_1;
}



/* ===== 443a20  FUN_00443a20  size=31 ===== */

void __thiscall FUN_00443a20(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = param_3;
  return;
}



/* ===== 443a40  FUN_00443a40  size=34 ===== */

void FUN_00443a40(void)

{
  undefined1 local_c [8];
  
  FUN_0040cf50(local_c,&stack0x00000004);
  return;
}



/* ===== 443a70  FUN_00443a70  size=131 ===== */

void __fastcall FUN_00443a70(int *param_1)

{
  undefined4 *puVar1;
  
  while (param_1[1] = param_1[1] + -1, -1 < param_1[1]) {
    if ((*(int *)(*param_1 + param_1[1] * 4) != 0) &&
       (puVar1 = *(undefined4 **)(*param_1 + param_1[1] * 4), puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  operator_delete__((void *)*param_1);
  return;
}



/* ===== 443b00  FUN_00443b00  size=27 ===== */

void __thiscall FUN_00443b00(int *param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(*param_1 + param_2 * 4) = param_3;
  return;
}



/* ===== 443b20  FUN_00443b20  size=24 ===== */

undefined4 __thiscall FUN_00443b20(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + param_2 * 4);
}



/* ===== 443b40  FUN_00443b40  size=209 ===== */

undefined4 __thiscall
FUN_00443b40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int local_8;
  
  if ((char)param_1[2] != '\0') {
    if (DAT_007a22dc != (int *)0x0) {
      uVar2 = (**(code **)(*DAT_007a22dc + 0x24))(param_2,param_3,param_4,param_5);
      return uVar2;
    }
    for (local_8 = 0; local_8 < param_1[1]; local_8 = local_8 + 1) {
      if ((*(int *)(*param_1 + local_8 * 4) != 0) &&
         (cVar1 = (**(code **)(**(int **)(*param_1 + local_8 * 4) + 0x24))
                            (param_2,param_3,param_4,param_5), cVar1 != '\0')) {
        return 1;
      }
    }
    if (DAT_007a22d8 != (int *)0x0) {
      (**(code **)(*DAT_007a22d8 + 0x14))();
    }
  }
  return 0;
}



/* ===== 443c20  FUN_00443c20  size=443 ===== */

undefined4 __thiscall FUN_00443c20(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  int local_c;
  int local_8;
  
  if (((char)param_1[2] != '\0') && (DAT_007a22dc == 0)) {
    if ((param_2 == 9) && (DAT_007a22d4 != (int *)0x0)) {
      for (local_c = 0;
          (local_c < param_1[1] && (*(int **)(*param_1 + local_c * 4) != DAT_007a22d4));
          local_c = local_c + 1) {
      }
      if ((param_3 & 0x2000) == 0) {
        FUN_00443e20(local_c,1);
      }
      else {
        FUN_00443e20(local_c,0xffffffff);
      }
      return 1;
    }
    if ((DAT_007a22d4 != (int *)0x0) &&
       (cVar1 = (**(code **)(*DAT_007a22d4 + 0x20))(param_2,param_3), cVar1 != '\0')) {
      return 1;
    }
    for (local_8 = 0; (local_8 < param_1[1] && (*(int *)(*param_1 + local_8 * 4) != DAT_007a22d8));
        local_8 = local_8 + 1) {
    }
    if (param_2 < 0x21) {
      if (param_2 != 0x20) {
        if (param_2 == 9) {
          if ((param_3 & 0x2000) == 0) {
            FUN_00443e20(local_8,1);
          }
          else {
            FUN_00443e20(local_8,0xffffffff);
          }
          return 1;
        }
        if (param_2 != 0xd) {
          return 0;
        }
      }
      if (local_8 < param_1[1]) {
        (**(code **)(**(int **)(*param_1 + local_8 * 4) + 0x40))();
      }
      return 1;
    }
    if (param_2 == 0x1026) {
      FUN_00443e20(local_8,0xffffffff);
      return 1;
    }
    if (param_2 == 0x1028) {
      FUN_00443e20(local_8,1);
      return 1;
    }
  }
  return 0;
}



/* ===== 443de0  FUN_00443de0  size=62 ===== */

uint __thiscall FUN_00443de0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint in_EAX;
  
  if (DAT_007a22d4 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_007a22d4 + 0x20))(param_2,param_3,param_1);
    in_EAX = 0;
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}



/* ===== 443e20  FUN_00443e20  size=180 ===== */

void __thiscall FUN_00443e20(int *param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  
  iVar1 = param_2;
  do {
    param_2 = param_2 + param_3;
    if (param_2 < 0) {
      param_2 = param_1[1] + -1;
    }
    if (param_1[1] <= param_2) {
      param_2 = 0;
    }
    if (param_2 == iVar1) {
      return;
    }
    cVar2 = (**(code **)(**(int **)(*param_1 + param_2 * 4) + 0x10))();
    if (cVar2 != '\0') {
      if (DAT_007a22d4 == (int *)0x0) {
        return;
      }
      (**(code **)(*DAT_007a22d4 + 0x1c))();
      return;
    }
    cVar2 = (**(code **)(**(int **)(*param_1 + param_2 * 4) + 0x18))();
  } while (cVar2 == '\0');
  return;
}



/* ===== 443ee0  FUN_00443ee0  size=83 ===== */

void __thiscall FUN_00443ee0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int local_8;
  
  for (local_8 = 0; local_8 < param_1[1]; local_8 = local_8 + 1) {
    (**(code **)(**(int **)(*param_1 + local_8 * 4) + 0xc))(param_2,param_3);
  }
  return;
}



/* ===== 443f40  FUN_00443f40  size=73 ===== */

void __fastcall FUN_00443f40(int *param_1)

{
  int local_8;
  
  for (local_8 = 0; local_8 < param_1[1]; local_8 = local_8 + 1) {
    (**(code **)(**(int **)(*param_1 + local_8 * 4) + 0x28))();
  }
  return;
}



/* ===== 443f90  FUN_00443f90  size=38 ===== */

void __fastcall FUN_00443f90(int param_1)

{
  DAT_007a22d8 = 0;
  DAT_007a22dc = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}



/* ===== 443fc0  FUN_00443fc0  size=109 ===== */

void __fastcall FUN_00443fc0(int param_1)

{
  DAT_007a22e0 = *(undefined4 *)(param_1 + 0xc);
  *(undefined1 *)(param_1 + 8) = 0;
  if ((DAT_007a22d4 != DAT_007ab200) && (DAT_007a22d4 != (int *)0x0)) {
    (**(code **)(*DAT_007a22d4 + 0x1c))();
  }
  if (DAT_007a22d8 != (int *)0x0) {
    (**(code **)(*DAT_007a22d8 + 0x14))();
  }
  DAT_007a22dc = 0;
  return;
}



/* ===== 444030  FUN_00444030  size=82 ===== */

void __thiscall FUN_00444030(int *param_1,undefined1 param_2)

{
  int local_8;
  
  for (local_8 = 0; local_8 < param_1[1]; local_8 = local_8 + 1) {
    (**(code **)(**(int **)(*param_1 + local_8 * 4) + 0x48))(param_2);
  }
  return;
}



/* ===== 444090  FUN_00444090  size=73 ===== */

void __fastcall FUN_00444090(int *param_1)

{
  int local_8;
  
  for (local_8 = 0; local_8 < param_1[1]; local_8 = local_8 + 1) {
    (**(code **)(**(int **)(*param_1 + local_8 * 4) + 0x4c))();
  }
  return;
}



/* ===== 4440e0  FUN_004440e0  size=73 ===== */

void __fastcall FUN_004440e0(int *param_1)

{
  int local_8;
  
  for (local_8 = 0; local_8 < param_1[1]; local_8 = local_8 + 1) {
    (**(code **)(**(int **)(*param_1 + local_8 * 4) + 0x50))();
  }
  return;
}



/* ===== 444130  FUN_00444130  size=81 ===== */

void __thiscall FUN_00444130(int *param_1,undefined4 param_2)

{
  int local_8;
  
  for (local_8 = 0; local_8 < param_1[1]; local_8 = local_8 + 1) {
    (**(code **)(**(int **)(*param_1 + local_8 * 4) + 4))(param_2);
  }
  return;
}



/* ===== 444190  FUN_00444190  size=362 ===== */

undefined4 FUN_00444190(char *param_1,char *param_2,undefined4 *param_3)

{
  size_t sVar1;
  void *_Memory;
  undefined4 uVar2;
  size_t local_24;
  char *local_20;
  char *local_1c;
  int local_14;
  uint local_10;
  
  sVar1 = strlen(param_2);
  _Memory = malloc(sVar1 << 2);
  if (_Memory == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    *(undefined4 *)((int)_Memory + 4) = 1;
    local_14 = 0;
    for (local_10 = 2; local_10 < sVar1; local_10 = local_10 + 1) {
      for (; param_2[local_10 - 1] != param_2[local_14];
          local_14 = local_14 - *(int *)((int)_Memory + local_14 * 4)) {
        if (local_14 == 0) {
          *(uint *)((int)_Memory + local_10 * 4) = local_10;
          goto LAB_004441df;
        }
      }
      local_14 = local_14 + 1;
      *(uint *)((int)_Memory + local_10 * 4) = local_10 - local_14;
LAB_004441df:
    }
    *param_3 = 0;
    local_24 = 0;
    local_20 = param_1;
    local_1c = param_1;
    do {
      while( true ) {
        if (*local_1c == '\0') goto LAB_004442e7;
        if (param_2[local_24] == *local_1c) break;
        if (local_24 == 0) {
          local_20 = local_20 + 1;
          local_1c = local_1c + 1;
        }
        else {
          local_20 = local_20 + *(int *)((int)_Memory + local_24 * 4);
          local_24 = local_24 - *(int *)((int)_Memory + local_24 * 4);
        }
      }
      local_24 = local_24 + 1;
      local_1c = local_1c + 1;
    } while (local_24 != sVar1);
    *param_3 = local_20;
LAB_004442e7:
    free(_Memory);
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 444300  FUN_00444300  size=365 ===== */

char * FUN_00444300(char *param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  char *local_28;
  char *local_24;
  char *local_20;
  undefined1 local_19;
  uint local_18;
  char *local_14;
  char local_e;
  char local_d;
  uint local_c;
  uint local_8;
  
  if (*param_2 != '\0') {
    local_d = '\x01';
    local_c = 0;
    local_18 = 0;
    local_8 = 0;
    local_14 = param_2;
    local_e = *param_2;
    for (; *param_1 != '\0'; param_1 = param_1 + 1) {
      if (((local_d != '\0') && (9 < local_c)) && (local_c * 5 <= local_18)) {
        if (local_14 != (char *)0x0) {
          sVar2 = strnlen(local_14,local_18 - local_8);
          local_14 = local_14 + sVar2;
          if (*local_14 == '\0') {
            local_14 = (char *)0x0;
          }
          local_8 = local_18;
        }
        if (local_14 == (char *)0x0) {
          cVar1 = FUN_00444190(param_1,param_2,&local_20);
          if (cVar1 != '\0') {
            return local_20;
          }
          local_d = '\0';
          local_19 = 0;
        }
      }
      local_c = local_c + 1;
      local_18 = local_18 + 1;
      local_28 = param_1;
      local_24 = param_2;
      if (*param_1 == local_e) {
        do {
          local_24 = local_24 + 1;
          local_28 = local_28 + 1;
          if (*local_24 == '\0') {
            return param_1;
          }
          if (*local_28 == '\0') {
            return (char *)0x0;
          }
          local_18 = local_18 + 1;
        } while (*local_28 == *local_24);
      }
    }
    param_1 = (char *)0x0;
  }
  return param_1;
}



/* ===== 444470  FUN_00444470  size=114 ===== */

undefined4 FUN_00444470(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  int local_10;
  
  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  if (sVar1 == sVar2) {
    for (local_10 = 0; local_10 < (int)sVar1; local_10 = local_10 + 1) {
      if (param_1[local_10] != param_2[local_10]) {
        return 1;
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 4444f0  FUN_004444f0  size=26 ===== */

void FUN_004444f0(undefined4 param_1,uint param_2)

{
  FUN_00444510(param_1,param_2 & 0xfffffff8,1);
  return;
}



/* ===== 444510  FUN_00444510  size=82 ===== */

void FUN_00444510(int param_1,int param_2,int param_3)

{
  undefined4 local_8;
  
  local_8 = param_1;
  for (; 0 < param_2; param_2 = param_2 + -8) {
    if (param_3 == 0) {
      FUN_00444f50(local_8,local_8);
    }
    else {
      FUN_00444570(local_8,local_8);
    }
    local_8 = local_8 + 8;
  }
  return;
}



/* ===== 444570  FUN_00444570  size=464 ===== */

void FUN_00444570(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  undefined1 local_a4;
  undefined1 local_a3;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined1 *local_a0;
  undefined1 local_9c [8];
  undefined1 auStack_94 [120];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  uint local_10;
  undefined1 **local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00444740(param_1,&DAT_007a2af0,local_9c);
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    FUN_00444840(local_8,local_9c + local_8 * 8,auStack_94 + local_8 * 8);
  }
  local_a8 = local_18;
  local_a7 = local_17;
  local_a6 = local_16;
  local_a5 = local_15;
  local_a4 = local_1c;
  local_a3 = local_1b;
  local_a2 = local_1a;
  local_a1 = local_19;
  local_c = &local_a0;
  local_a0 = &local_18;
  FUN_00444740(&local_a8,&DAT_007a22f0,param_2);
  FUN_006ccf30();
  return;
}



/* ===== 444740  FUN_00444740  size=245 ===== */

void FUN_00444740(char *param_1,int param_2,byte *param_3)

{
  int local_1c;
  byte *local_18;
  byte *local_14;
  int local_10;
  char *local_c;
  byte *local_8;
  
  local_14 = param_3;
  for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
    *local_14 = 0;
    local_14 = local_14 + 1;
  }
  local_c = param_1;
  for (local_1c = 0; local_1c < 0x10; local_1c = local_1c + 2) {
    local_14 = param_3;
    local_8 = (byte *)(local_1c * 0x80 + param_2 + ((int)*local_c >> 4 & 0xfU) * 8);
    local_18 = (byte *)((local_1c + 1) * 0x80 + param_2 + ((int)*local_c & 0xfU) * 8);
    for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
      *local_14 = *local_14 | *local_8 | *local_18;
      local_18 = local_18 + 1;
      local_8 = local_8 + 1;
      local_14 = local_14 + 1;
    }
    local_c = local_c + 1;
  }
  return;
}



/* ===== 444840  FUN_00444840  size=353 ===== */

void FUN_00444840(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte local_10;
  byte local_f;
  byte local_e;
  byte local_d;
  byte *local_c;
  
  local_c = param_2 + 4;
  FUN_004449b0(local_c,param_1,&local_10);
  *param_3 = *local_c;
  param_3[1] = local_c[1];
  param_3[2] = local_c[2];
  param_3[3] = local_c[3];
  param_3[4] = *param_2 ^ local_10;
  param_3[5] = param_2[1] ^ local_f;
  param_3[6] = param_2[2] ^ local_e;
  param_3[7] = param_2[3] ^ local_d;
  return;
}



/* ===== 4449b0  FUN_004449b0  size=380 ===== */

void FUN_004449b0(undefined4 param_1,int param_2,undefined4 param_3)

{
  byte local_28 [8];
  byte *local_20;
  byte *local_1c;
  undefined1 local_18 [4];
  byte *local_14;
  byte local_10 [8];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = &DAT_007a82f0 + param_2 * 6;
  local_14 = local_10;
  local_20 = local_28;
  FUN_00444c70(param_1,local_14);
  *local_20 = *local_14 ^ *local_1c;
  local_20 = local_20 + 1;
  local_1c = local_1c + 1;
  local_14 = local_14 + 1;
  *local_20 = *local_14 ^ *local_1c;
  local_20 = local_20 + 1;
  local_1c = local_1c + 1;
  local_14 = local_14 + 1;
  *local_20 = *local_14 ^ *local_1c;
  local_20 = local_20 + 1;
  local_1c = local_1c + 1;
  local_14 = local_14 + 1;
  *local_20 = *local_14 ^ *local_1c;
  local_20 = local_20 + 1;
  local_1c = local_1c + 1;
  local_14 = local_14 + 1;
  *local_20 = *local_14 ^ *local_1c;
  local_20 = local_20 + 1;
  local_1c = local_1c + 1;
  local_14 = local_14 + 1;
  *local_20 = *local_14 ^ *local_1c;
  local_20 = local_20 + 1;
  local_1c = local_1c + 1;
  local_14 = local_14 + 1;
  FUN_00444e20(local_28,local_18);
  FUN_00444b30(local_18,param_3);
  FUN_006ccf30();
  return;
}



/* ===== 444b30  FUN_00444b30  size=306 ===== */

void FUN_00444b30(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  int local_14;
  byte *local_8;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  local_8 = param_1;
  for (local_14 = 0; local_14 < 4; local_14 = local_14 + 1) {
    pbVar1 = &DAT_007a32f0 + (uint)*local_8 * 4 + local_14 * 0x400;
    *param_2 = *param_2 | *pbVar1;
    param_2[1] = param_2[1] | pbVar1[1];
    param_2[2] = param_2[2] | pbVar1[2];
    param_2[3] = param_2[3] | pbVar1[3];
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 444c70  FUN_00444c70  size=418 ===== */

void FUN_00444c70(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar1 = *param_1;
  bVar2 = param_1[1];
  bVar3 = param_1[2];
  bVar4 = param_1[3];
  *param_2 = bVar4 << 7 | (byte)((int)((int)(char)bVar1 & 0xf8U) >> 1) | (char)(bVar1 & 0x18) >> 3;
  param_2[1] = bVar1 << 5 | (byte)((int)((int)(char)bVar2 & 0x80U) >> 3) | (bVar1 & 1) << 3 |
               (byte)((int)((int)(char)bVar2 & 0xe0U) >> 5);
  param_2[2] = (bVar2 & 0x18) << 3 | (bVar2 & 0x1f) << 1 |
               (byte)((int)((int)(char)bVar3 & 0x80U) >> 7);
  param_2[3] = bVar2 << 7 | (byte)((int)((int)(char)bVar3 & 0xf8U) >> 1) | (char)(bVar3 & 0x18) >> 3
  ;
  param_2[4] = bVar3 << 5 | (byte)((int)((int)(char)bVar4 & 0x80U) >> 3) | (bVar3 & 1) << 3 |
               (byte)((int)((int)(char)bVar4 & 0xe0U) >> 5);
  param_2[5] = (bVar4 & 0x18) << 3 | (bVar4 & 0x1f) << 1 |
               (byte)((int)((int)(char)bVar1 & 0x80U) >> 7);
  return;
}



/* ===== 444e20  FUN_00444e20  size=300 ===== */

void FUN_00444e20(byte *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  bVar1 = param_1[1];
  bVar2 = param_1[2];
  bVar3 = param_1[3];
  bVar4 = param_1[4];
  bVar5 = param_1[5];
  *param_2 = (&DAT_007a42f0)[(uint)*param_1 << 4 | (int)(char)bVar1 >> 4 & 0xfU];
  param_2[1] = (&DAT_007a52f0)[((int)(char)bVar1 & 0xfU) << 8 | (uint)bVar2];
  param_2[2] = (&DAT_007a62f0)[(uint)bVar3 << 4 | (int)(char)bVar4 >> 4 & 0xfU];
  param_2[3] = (&DAT_007a72f0)[((int)(char)bVar4 & 0xfU) << 8 | (uint)bVar5];
  return;
}



/* ===== 444f50  FUN_00444f50  size=469 ===== */

void FUN_00444f50(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  undefined1 local_a4;
  undefined1 local_a3;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined1 *local_a0;
  undefined1 local_9c [8];
  undefined1 auStack_94 [120];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  uint local_10;
  undefined1 **local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00444740(param_1,&DAT_007a2af0,local_9c);
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    FUN_00444840(0xf - local_8,local_9c + local_8 * 8,auStack_94 + local_8 * 8);
  }
  local_a8 = local_18;
  local_a7 = local_17;
  local_a6 = local_16;
  local_a5 = local_15;
  local_a4 = local_1c;
  local_a3 = local_1b;
  local_a2 = local_1a;
  local_a1 = local_19;
  local_c = &local_a0;
  local_a0 = &local_18;
  FUN_00444740(&local_a8,&DAT_007a22f0,param_2);
  FUN_006ccf30();
  return;
}



/* ===== 445130  FUN_00445130  size=26 ===== */

void FUN_00445130(undefined4 param_1,uint param_2)

{
  FUN_00444510(param_1,param_2 & 0xfffffff8,0);
  return;
}



/* ===== 445150  FUN_00445150  size=207 ===== */

void FUN_00445150(byte *param_1)

{
  uint uVar1;
  uint uVar2;
  byte local_18 [8];
  uint local_10;
  byte *local_c;
  uint local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memset(local_18,0,8);
  local_c = local_18;
  for (local_8 = 0; (*param_1 != 0 && ((int)local_8 < 0x28)); local_8 = local_8 + 1) {
    uVar2 = local_8 & 0x80000007;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffff8) + 1;
    }
    uVar1 = local_8 & 0x80000007;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
    }
    local_c[uVar1] = local_c[uVar2] ^ *param_1;
    param_1 = param_1 + 1;
  }
  FUN_004455e0(&DAT_007a2af0,&DAT_00762c00);
  FUN_004455e0(&DAT_007a22f0,&DAT_00762c40);
  FUN_004452f0(local_18);
  FUN_00445220();
  FUN_00445490();
  FUN_006ccf30();
  return;
}



/* ===== 445220  FUN_00445220  size=137 ===== */

void FUN_00445220(void)

{
  char cVar1;
  byte bVar2;
  uint local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    for (local_c = 0; (int)local_c < 0x1000; local_c = local_c + 1) {
      cVar1 = FUN_004452b0(local_8 << 1,(int)local_c >> 6);
      bVar2 = FUN_004452b0(local_8 * 2 + 1,local_c & 0x3f);
      (&DAT_007a42f0)[local_c + local_8 * 0x1000] = cVar1 << 4 | bVar2 & 0xf;
    }
  }
  return;
}



/* ===== 4452b0  FUN_004452b0  size=64 ===== */

int FUN_004452b0(int param_1,uint param_2)

{
  return (int)(char)(&DAT_00762cf8)
                    [param_1 * 0x40 + ((int)(param_2 & 0x1f) >> 1) +
                     ((int)(param_2 & 0x20) >> 4 | param_2 & 1) * 0x10];
}



/* ===== 4452f0  FUN_004452f0  size=406 ===== */

void FUN_004452f0(int param_1)

{
  int local_18;
  uint local_14;
  int local_8;
  
  for (local_14 = 0; (int)local_14 < 0x38; local_14 = local_14 + 1) {
    (&DAT_007a8350)[local_14] =
         ((int)*(char *)(param_1 + ((int)((int)(char)(&DAT_00762c80)[local_14] - 1U) >> 3)) &
         *(uint *)(&DAT_00762f18 + ((int)(char)(&DAT_00762c80)[local_14] - 1U & 7) * 4)) != 0;
  }
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    for (local_14 = 0; (int)local_14 < 6; local_14 = local_14 + 1) {
      (&DAT_007a82f0)[local_14 + local_8 * 6] = 0;
    }
  }
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    for (local_14 = 0; (int)local_14 < 0x38; local_14 = local_14 + 1) {
      local_18 = (int)(char)(&DAT_00762cb8)[local_8] + local_14;
      if ((int)(((0x1b < (int)local_14) - 1 & 0xffffffe4) + 0x38) <= local_18) {
        local_18 = local_18 + -0x1c;
      }
      (&DAT_007a8388)[local_14] = (&DAT_007a8350)[local_18];
    }
    for (local_14 = 0; (int)local_14 < 0x30; local_14 = local_14 + 1) {
      if ((&DAT_007a8387)[(char)(&DAT_00762cc8)[local_14]] != '\0') {
        (&DAT_007a82f0)[((int)local_14 >> 3) + local_8 * 6] =
             (&DAT_007a82f0)[((int)local_14 >> 3) + local_8 * 6] |
             (byte)*(undefined4 *)(&DAT_00762f18 + (local_14 & 7) * 4);
      }
    }
  }
  return;
}



/* ===== 445490  FUN_00445490  size=330 ===== */

void FUN_00445490(void)

{
  uint local_18;
  uint local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    for (local_18 = 0; (int)local_18 < 0x100; local_18 = local_18 + 1) {
      for (local_c = 0; (int)local_c < 4; local_c = local_c + 1) {
        (&DAT_007a32f0)[local_18 * 4 + local_8 * 0x400 + local_c] = 0;
      }
    }
  }
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    for (local_18 = 0; (int)local_18 < 0x100; local_18 = local_18 + 1) {
      for (local_c = 0; (int)local_c < 0x20; local_c = local_c + 1) {
        if (((int)((int)(char)(&DAT_00762ef8)[local_c] - 1U) >> 3 == local_8) &&
           ((local_18 &
            *(uint *)(&DAT_00762f18 + ((int)(char)(&DAT_00762ef8)[local_c] - 1U & 7) * 4)) != 0)) {
          (&DAT_007a32f0)[((int)local_c >> 3) + local_18 * 4 + local_8 * 0x400] =
               (&DAT_007a32f0)[((int)local_c >> 3) + local_18 * 4 + local_8 * 0x400] |
               (byte)*(undefined4 *)(&DAT_00762f18 + (local_c & 7) * 4);
        }
      }
    }
  }
  return;
}



/* ===== 4455e0  FUN_004455e0  size=320 ===== */

void FUN_004455e0(int param_1,int param_2)

{
  uint uVar1;
  uint local_18;
  uint local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    for (local_18 = 0; (int)local_18 < 0x10; local_18 = local_18 + 1) {
      for (local_c = 0; (int)local_c < 8; local_c = local_c + 1) {
        *(undefined1 *)(local_8 * 0x80 + param_1 + local_c + local_18 * 8) = 0;
      }
    }
  }
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    for (local_18 = 0; (int)local_18 < 0x10; local_18 = local_18 + 1) {
      for (local_c = 0; (int)local_c < 0x40; local_c = local_c + 1) {
        uVar1 = (int)*(char *)(param_2 + local_c) - 1;
        if (((int)uVar1 >> 2 == local_8) &&
           ((local_18 & *(uint *)(&DAT_00762f38 + (uVar1 & 3) * 4)) != 0)) {
          *(byte *)(local_8 * 0x80 + param_1 + local_18 * 8 + ((int)local_c >> 3)) =
               *(byte *)(local_8 * 0x80 + param_1 + local_18 * 8 + ((int)local_c >> 3)) |
               (byte)*(undefined4 *)(&DAT_00762f18 + (local_c & 7) * 4);
        }
      }
    }
  }
  return;
}



/* ===== 445720  FUN_00445720  size=448 ===== */

void FUN_00445720(void)

{
  FILE *_File;
  int iVar1;
  char local_224 [516];
  uint local_20;
  char local_19;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_007aadb9 == '\x04') {
    strcpy(local_224,&DAT_007a86d8);
    strcat(local_224,s_input_cfg_00711d44);
    local_19 = '0';
    _File = fopen(local_224,&DAT_00711d50);
    if (_File != (FILE *)0x0) {
      fseek(_File,0,0);
      fscanf(_File,&DAT_00711d54,&local_19);
      fclose(_File);
    }
    if (local_19 == '1') goto LAB_004458d2;
  }
  iVar1 = thunk_EXT_FUN_6f6ec390(PTR_IMAGE_DOS_HEADER_007ab4c8,0x500,&DAT_007a83d4,0);
  if ((((-1 < iVar1) &&
       (iVar1 = (**(code **)(*DAT_007a83d4 + 0xc))(DAT_007a83d4,&LAB_0072c89c,&DAT_007a83d8,0),
       -1 < iVar1)) &&
      (iVar1 = (**(code **)(*DAT_007a83d8 + 0x2c))(DAT_007a83d8,&DAT_0072b694), -1 < iVar1)) &&
     (iVar1 = (**(code **)(*DAT_007a83d8 + 0x34))
                        (DAT_007a83d8,DAT_007ab4dc,(-(uint)(DAT_007a83e0 != '\0') & 0xfffffffb) + 10
                        ), -1 < iVar1)) {
    local_18 = 0x14;
    local_14 = 0x10;
    local_10 = 0;
    local_c = 0;
    local_8 = 0x20;
    iVar1 = (**(code **)(*DAT_007a83d8 + 0x18))(DAT_007a83d8,1,&local_18);
    if (-1 < iVar1) {
      DAT_007a83d1 = 1;
    }
  }
LAB_004458d2:
  FUN_006ccf30();
  return;
}



/* ===== 4458e0  FUN_004458e0  size=137 ===== */

void FUN_004458e0(void)

{
  if (DAT_007a83c0 != 0) {
    func_0x02e00323(DAT_007ab4dc,0x309);
    DAT_007a83c0 = 0;
  }
  if (DAT_007a83d8 != (int *)0x0) {
    (**(code **)(*DAT_007a83d8 + 0x20))(DAT_007a83d8);
    (**(code **)(*DAT_007a83d8 + 8))(DAT_007a83d8);
    DAT_007a83d8 = (int *)0x0;
  }
  if (DAT_007a83d4 != (int *)0x0) {
    (**(code **)(*DAT_007a83d4 + 8))(DAT_007a83d4);
    DAT_007a83d4 = (int *)0x0;
  }
  return;
}



/* ===== 445970  FUN_00445970  size=127 ===== */

undefined1 FUN_00445970(undefined4 param_1)

{
  int iVar1;
  
  if ((DAT_007a83d1 != '\0') && (DAT_007ab4d8 != '\0')) {
    iVar1 = (**(code **)(*DAT_007a83d8 + 0x1c))(DAT_007a83d8);
    if (iVar1 < 0) {
      DAT_007a83d0 = 0;
    }
    else {
      DAT_007a83d0 = 1;
      DAT_007a83c4 = param_1;
      DAT_007a83cc = 0;
      DAT_007a83c8 = FUN_00445ee0();
      DAT_007a83c0 = func_0x02e00329(DAT_007ab4dc,0x309,100,0);
    }
  }
  return DAT_007a83d0;
}



/* ===== 4459f0  FUN_004459f0  size=81 ===== */

void FUN_004459f0(void)

{
  if ((DAT_007a83d1 != '\0') && (DAT_007a83d0 != '\0')) {
    (**(code **)(*DAT_007a83d8 + 0x20))(DAT_007a83d8);
    DAT_007a83d0 = '\0';
    func_0x02e00323(DAT_007ab4dc,0x309);
    DAT_007a83c0 = 0;
  }
  return;
}



/* ===== 445a50  FUN_00445a50  size=978 ===== */

/* WARNING: Removing unreachable block (ram,0x00445b23) */

void FUN_00445a50(void)

{
  byte bVar1;
  char local_324 [4];
  undefined4 local_320;
  undefined1 local_31c [260];
  uint local_218;
  char local_211;
  uint local_210;
  int local_20c;
  uint local_208;
  uint local_204 [128];
  
  local_218 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (((DAT_007a83d1 != '\0') && (DAT_007ab4d8 != '\0')) && (DAT_007a83d0 != '\0')) {
    local_20c = -0x7ff8ffe2;
    while (local_20c != 0) {
      local_208 = 0x20;
      local_20c = (**(code **)(*DAT_007a83d8 + 0x28))(DAT_007a83d8,0x10,local_204,&local_208,0);
      if (local_20c != 0) {
        while ((local_20c == -0x7ff8ffe2 || (local_20c == -0x7ff8fffb))) {
          local_20c = (**(code **)(*DAT_007a83d8 + 0x1c))(DAT_007a83d8);
        }
      }
    }
    for (local_210 = 0; local_210 < local_208; local_210 = local_210 + 1) {
      if ((local_204[local_210 * 4 + 1] & 0x80) == 0) {
        if (local_204[local_210 * 4] == 0x2a) {
          DAT_007a83cc = DAT_007a83cc & 0xfffffffe;
        }
        else if (local_204[local_210 * 4] == 0x36) {
          DAT_007a83cc = DAT_007a83cc & 0xfffffffd;
        }
      }
      else if (local_204[local_210 * 4] == 0x2a) {
        DAT_007a83cc = DAT_007a83cc | 1;
      }
      else if (local_204[local_210 * 4] == 0x36) {
        DAT_007a83cc = DAT_007a83cc | 2;
      }
      else if ((local_204[local_210 * 4] != 0x1d) && (local_204[local_210 * 4] != 0x9d)) {
        if (local_204[local_210 * 4] == 0x3a) {
          DAT_007a83c8 = FUN_00445f30();
        }
        else if ((local_204[local_210 * 4] == 0x1c) || (local_204[local_210 * 4] == 0x9c)) {
          FUN_005f3420();
        }
        else if (local_204[local_210 * 4] < 0x54) {
          local_320 = func_0x02e10000(local_204[local_210 * 4],1);
          bVar1 = func_0x02e10000(0x2a,1);
          func_0x02e10000(0x45,1);
          local_31c[0] = 0;
          memset(local_31c + 1,0,0xff);
          func_0x02e00b90(local_31c);
          if (DAT_007a83cc != 0) {
            local_31c[bVar1] = 0x80;
          }
          local_211 = '0';
          switch(local_204[local_210 * 4]) {
          case 0x49:
            local_211 = '1';
          case 0x48:
            local_211 = local_211 + '\x01';
          case 0x47:
            local_211 = local_211 + '\x01';
          case 0x4d:
            local_211 = local_211 + '\x01';
          case 0x4c:
            local_211 = local_211 + '\x01';
          case 0x4b:
            local_211 = local_211 + '\x01';
          case 0x51:
            local_211 = local_211 + '\x01';
          case 0x50:
            local_211 = local_211 + '\x01';
          case 0x4f:
            local_211 = local_211 + '\x01';
          case 0x52:
            break;
          default:
            func_0x02e004cb(local_320,local_204[local_210 * 4],local_31c,local_324,0);
            local_211 = local_324[0];
          }
          if (local_211 == '\t') {
            (*(code *)PTR_FUN_00766790)(9,-(uint)(DAT_007a83cc != 0) & 0x2000,0,0);
          }
          else {
            (**(code **)(*DAT_007a83c4 + 0x20))((int)local_211,-(uint)(DAT_007a83cc != 0) & 0x2000);
          }
        }
        else {
          local_211 = ' ';
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 445ee0  FUN_00445ee0  size=64 ===== */

void FUN_00445ee0(void)

{
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  func_0x02e00b90(local_10c);
  FUN_006ccf30();
  return;
}



/* ===== 445f30  FUN_00445f30  size=159 ===== */

void FUN_00445f30(void)

{
  undefined1 local_10c [20];
  byte local_f8;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  func_0x02e00b90(local_10c);
  if ((local_f8 & 1) == 0) {
    FUN_004459f0();
    func_0x02e10548(0x14,0,0,0);
    func_0x02e10548(0x14,0,2,0);
    FUN_00445970(DAT_007a83c4);
  }
  else {
    FUN_004459f0();
    func_0x02e10548(0x14,0,0,0);
    func_0x02e10548(0x14,0,2,0);
    FUN_00445970(DAT_007a83c4);
  }
  FUN_006ccf30();
  return;
}



/* ===== 445fe0  FUN_00445fe0  size=92 ===== */

int FUN_00445fe0(void)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  
  hdc = (HDC)func_0x02df09bd(0);
  iVar1 = GetDeviceCaps(hdc,0xe);
  iVar2 = GetDeviceCaps(hdc,0xc);
  func_0x02df0695(0,hdc);
  s_QWERTYUIOP___ASDFGHJKL_____ZXCVB_00762faf[0x45] = iVar1 * iVar2 == 0x10;
  return iVar1 * iVar2;
}



/* ===== 446040  FUN_00446040  size=123 ===== */

undefined4 FUN_00446040(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_24;
  undefined4 local_8;
  
  memset(&local_8c,0,0x7c);
  local_8c = 0x7c;
  local_88 = 7;
  local_24 = 0x840;
  local_84 = param_2;
  local_80 = param_1;
  iVar1 = (**(code **)(*DAT_007a8400 + 0x18))(DAT_007a8400,&local_8c,&local_8,0);
  if (iVar1 != 0) {
    local_8 = 0;
  }
  return local_8;
}



/* ===== 4460c0  FUN_004460c0  size=19 ===== */

void FUN_004460c0(int *param_1)

{
  (**(code **)(*param_1 + 8))(param_1);
  return;
}



/* ===== 4460e0  FUN_004460e0  size=200 ===== */

void FUN_004460e0(undefined4 param_1,undefined4 param_2)

{
  char local_194 [260];
  uint local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_24;
  int local_c;
  undefined4 local_8;
  
  local_90 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memset(&local_8c,0,0x7c);
  local_8c = 0x7c;
  local_88 = 7;
  local_24 = 0x40;
  local_84 = param_2;
  local_80 = param_1;
  local_c = (**(code **)(*DAT_007a8400 + 0x18))(DAT_007a8400,&local_8c,&local_8,0);
  if (local_c < 0) {
    sprintf(local_194,s_CreateSurface_FAILED___08lx_00711d58,local_c);
    func_0x02df0b0a(DAT_007ab4dc,local_194,s_Lineage_00711d74,0);
    local_8 = 0;
  }
  FUN_006ccf30();
  return;
}



/* ===== 4461b0  FUN_004461b0  size=340 ===== */

void FUN_004461b0(void)

{
  int iVar1;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = (**(code **)(*DAT_007a8400 + 0x10))(DAT_007a8400,0,&DAT_007a83e4,0);
  if (iVar1 < 0) {
    sprintf(local_10c,s_CreateClipper_FAILED__00711d7c);
    func_0x02df0b0a(DAT_007ab4dc,local_10c,s_Lineage_00711d94,0);
  }
  else {
    iVar1 = (**(code **)(*DAT_007a83e4 + 0x20))(DAT_007a83e4,0,DAT_007ab4dc);
    if (iVar1 < 0) {
      sprintf(local_10c,s_Clipper_SetHWnd_FAILED__00711d9c);
      func_0x02df0b0a(DAT_007ab4dc,local_10c,s_Lineage_00711db4,0);
    }
    else {
      iVar1 = (**(code **)(*DAT_007a83fc + 0x70))(DAT_007a83fc,DAT_007a83e4);
      if (iVar1 < 0) {
        sprintf(local_10c,s_SetClipper_FAILED__00711dbc);
        func_0x02df0b0a(DAT_007ab4dc,local_10c,s_Lineage_00711dd0,0);
      }
      else {
        (**(code **)(*DAT_007a83e4 + 8))(DAT_007a83e4);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 446310  FUN_00446310  size=230 ===== */

undefined4 __thiscall FUN_00446310(undefined4 param_1,char param_2)

{
  if (DAT_007a83f0 != (int *)0x0) {
    (**(code **)(*DAT_007a83f0 + 8))(DAT_007a83f0,param_1);
    DAT_007a83f0 = (int *)0x0;
  }
  if (DAT_007a83ec != (int *)0x0) {
    (**(code **)(*DAT_007a83ec + 8))(DAT_007a83ec);
    DAT_007a83ec = (int *)0x0;
  }
  if (DAT_007a83e8 != (int *)0x0) {
    (**(code **)(*DAT_007a83e8 + 8))(DAT_007a83e8);
    DAT_007a83e8 = (int *)0x0;
  }
  operator_delete(DAT_007a83dc);
  if (DAT_007a83fc != (int *)0x0) {
    (**(code **)(*DAT_007a83fc + 8))(DAT_007a83fc);
    DAT_007a83fc = (int *)0x0;
  }
  if ((param_2 != '\0') && (DAT_007a8400 != (int *)0x0)) {
    (**(code **)(*DAT_007a8400 + 8))(DAT_007a8400);
    DAT_007a8400 = (int *)0x0;
  }
  return 1;
}



/* ===== 446400  FUN_00446400  size=166 ===== */

void FUN_00446400(undefined4 param_1)

{
  undefined1 local_ac;
  undefined4 local_ab;
  undefined4 local_a7;
  undefined4 local_a3;
  undefined4 local_9f;
  undefined4 local_9b;
  undefined4 local_97;
  undefined4 local_93;
  undefined2 local_8f;
  undefined1 local_8d;
  undefined1 local_8c [4];
  undefined2 local_88;
  undefined4 local_84;
  undefined4 local_44;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_ac = 0;
  local_ab = 0;
  local_a7 = 0;
  local_a3 = 0;
  local_9f = 0;
  local_9b = 0;
  local_97 = 0;
  local_93 = 0;
  local_8f = 0;
  local_8d = 0;
  memset(local_8c,0,0x7c);
  local_88 = 0x9c;
  local_84 = 0x40000;
  local_44 = param_1;
  func_0x02e10942(&local_ac,1);
  FUN_006ccf30();
  return;
}



/* ===== 4464b0  FUN_004464b0  size=281 ===== */

bool FUN_004464b0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if (DAT_007a83e0 == '\0') {
    DAT_007669d0 = DAT_007669cc;
    DAT_007669cc = 5;
    FUN_00589cc0();
    if ((DAT_009e2fa4 != 0) && (cVar1 = FUN_00623c20(), cVar1 == '\x01')) {
      FUN_00623600(5);
    }
  }
  else {
    DAT_007a8408 = 1;
    if (((DAT_007ab4c4 == 3) && (iVar2 = FUN_00445fe0(), iVar2 != 0x10)) &&
       (cVar1 = FUN_00446400(0x10), cVar1 == '\0')) {
      uVar5 = 0;
      pcVar4 = s_Lineage_00711ef4;
      uVar3 = FUN_004021a0(0x674);
      func_0x02df0b0a(DAT_007ab4dc,uVar3,pcVar4,uVar5);
    }
    DAT_007669cc = param_1;
    FUN_00589cc0();
    if ((DAT_009e2fa4 != 0) && (cVar1 = FUN_00623c20(), cVar1 == '\x01')) {
      FUN_00623600(DAT_007669cc);
    }
  }
  DAT_007a83e0 = '\x01' - (DAT_007a83e0 != '\0');
  FUN_00446310(1);
  cVar1 = FUN_00446820();
  if (cVar1 != '\0') {
    FUN_00442ff0();
  }
  return cVar1 != '\0';
}



/* ===== 4465d0  FUN_004465d0  size=552 ===== */

bool FUN_004465d0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_8;
  
  switch(param_1) {
  case 4:
    local_8 = 400;
    local_1c = 300;
    break;
  case 5:
    local_8 = 800;
    local_1c = 600;
    break;
  case 6:
    local_8 = 0x4b0;
    local_1c = 900;
    break;
  case 7:
    local_8 = 0x640;
    local_1c = 0x4b0;
    break;
  default:
    local_8 = 800;
    local_1c = 600;
  }
  local_28 = 0x12ca0000;
  if ((param_1 == 7) && (DAT_007aa9f4 == 0x4b0)) {
    local_28 = 0x10080000;
  }
  func_0x02e30886(DAT_007ab4dc,0xfffffff0,local_28);
  func_0x02e30000(DAT_007ab4dc,&local_18);
  func_0x02e208d8(&local_38,local_18,local_14,local_18 + local_8,local_14 + local_1c);
  uVar2 = func_0x02e2063e(DAT_007ab4dc,0xffffffec);
  iVar3 = func_0x02e2039f(DAT_007ab4dc,uVar2);
  uVar2 = func_0x02e2063e(DAT_007ab4dc,0xfffffff0,iVar3 != 0);
  func_0x02e20000(&local_38,uVar2);
  local_20 = 0;
  local_24 = 0x16;
  if ((param_1 == 7) && (DAT_007aa9f4 == 0x4b0)) {
    local_20 = (DAT_007aa9f8 >> 1) + -800;
    local_24 = 0x14;
  }
  func_0x02df0d6d(DAT_007ab4dc,0,local_20,0,local_30 - local_38,local_2c - local_34,local_24);
  if ((DAT_009e2fa4 != (int *)0x0) && (cVar1 = FUN_00623c20(), cVar1 == '\x01')) {
    if (DAT_007669cc == 4) {
      (**(code **)(*DAT_009e2fa4 + 0x24))();
    }
    else {
      FUN_00623600(DAT_007669cc);
    }
  }
  if (DAT_007a83ec != (int *)0x0) {
    (**(code **)(*DAT_007a83ec + 8))(DAT_007a83ec);
    DAT_007a83ec = (int *)0x0;
  }
  DAT_007a83ec = (int *)FUN_00446040(local_8,local_1c);
  bVar4 = DAT_007a83ec != (int *)0x0;
  if (bVar4) {
    FUN_00589cc0();
  }
  else {
    func_0x02df0b0a(DAT_007ab4dc,s_Can_t_create_the_2x_virtual_surf_00711f04,s_Lineage_00711efc,0);
  }
  return bVar4;
}



/* ===== 446810  FUN_00446810  size=7 ===== */

undefined1 FUN_00446810(void)

{
  return 1;
}



/* ===== 446820  FUN_00446820  size=131 ===== */

undefined4 FUN_00446820(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (DAT_007a83e0 == '\0') {
    cVar1 = FUN_00446810(DAT_007aa9f8,DAT_007aa9f4);
    if (cVar1 == '\0') {
      uVar6 = 0xffffffff;
      uVar5 = 0xffffffff;
      uVar3 = DAT_00762ac0;
      uVar4 = DAT_00762a94;
      uVar2 = FUN_004021a0(0x6a5);
      FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
    }
  }
  cVar1 = FUN_00446bc0();
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    cVar1 = FUN_004468b0();
    if (cVar1 == '\0') {
      FUN_00446310(1);
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}



/* ===== 4468b0  FUN_004468b0  size=784 ===== */

void FUN_004468b0(void)

{
  char cVar1;
  int iVar2;
  undefined4 local_314;
  undefined4 local_310;
  int local_2c0;
  int local_2bc;
  int local_2b8;
  int local_2b4;
  undefined4 local_2ac;
  int local_294;
  undefined4 local_290;
  undefined4 local_28c [96];
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_28c[0] = 0x17c;
  iVar2 = (**(code **)(*DAT_007a8400 + 0x2c))(DAT_007a8400,local_28c,0);
  if (iVar2 == 0) {
    memset(&local_314,0,0x7c);
    local_314 = 0x7c;
    local_310 = 1;
    local_2ac = 0x200;
    local_294 = (**(code **)(*DAT_007a8400 + 0x18))(DAT_007a8400,&local_314,&DAT_007a83fc,0);
    if (local_294 == 0) {
      DAT_007a83f8 = DAT_007a83fc;
      if (DAT_007a83e1 == '\0') {
        memset(&local_314,0,0x7c);
        local_314 = 0x7c;
        local_294 = (**(code **)(*DAT_007a83fc + 0x58))(DAT_007a83fc,&local_314);
        if (local_294 == 0) {
          if (((local_2bc == 0x7c00) && (local_2b8 == 0x3e0)) && (local_2b4 == 0x1f)) {
            DAT_007a83e1 = '\x01';
            DAT_007a226c = 0;
          }
          else if (((local_2bc == 0xf800) && (local_2b8 == 0x7e0)) && (local_2b4 == 0x1f)) {
            DAT_007a83e1 = '\x01';
            DAT_007a226c = 1;
          }
          else if ((s_QWERTYUIOP___ASDFGHJKL_____ZXCVB_00762faf[0x45] == '\0') &&
                  (local_2c0 == 0x20)) {
            DAT_007a226c = 1;
            DAT_007a83e1 = '\x01';
          }
        }
        if (DAT_007a83e1 == '\0') goto LAB_00446bb2;
      }
      if ((DAT_007a83e0 != '\0') || (cVar1 = FUN_004461b0(), cVar1 != '\0')) {
        DAT_007a83f0 = FUN_00446040(0x3a0,0x2ac);
        if (DAT_007a83f0 == 0) {
          func_0x02df0b0a(DAT_007ab4dc,s_Can_t_create_the_virtual_surface_00711e04,
                          s_Lineage_00711dfc,0);
        }
        else {
          local_290 = 0;
          DAT_007a85c4 = FUN_0043f550(DAT_007a83f0,&local_290);
          DAT_007a85c8 = DAT_009dc5b4;
          DAT_007a83ec = FUN_00446040(0x640,0x4b0);
          if (DAT_007a83ec == 0) {
            func_0x02df0b0a(DAT_007ab4dc,s_Can_t_create_the_2x_virtual_surf_00711e30,
                            s_Lineage_00711e28,0);
          }
          else {
            DAT_007a83e8 = FUN_00446040(800,600);
            if (DAT_007a83e8 == 0) {
              func_0x02df0b0a(DAT_007ab4dc,s_Can_t_create_the_stretch_surface_00711e5c,
                              s_Lineage_00711e54,0);
            }
            else {
              DAT_007a83dc = operator_new__(0x9af80);
            }
          }
        }
      }
    }
    else {
      sprintf(local_10c,s_CreateSurface_FAILED___08lx_00711dd8,local_294);
      func_0x02df0b0a(DAT_007ab4dc,local_10c,s_Lineage_00711df4,0);
    }
  }
LAB_00446bb2:
  FUN_006ccf30();
  return;
}



/* ===== 446bc0  FUN_00446bc0  size=1248 ===== */

void FUN_00446bc0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 local_144;
  int local_140;
  int local_13c;
  int local_130;
  undefined4 local_12c;
  undefined4 local_128;
  int local_124;
  uint local_120;
  char local_11c [260];
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_00445fe0();
  if (((iVar2 != 0x10) && (DAT_007a83e0 == '\0')) && (cVar1 = FUN_00446400(0x10), cVar1 == '\0')) {
    uVar6 = 0;
    pcVar5 = s_Lineage_00711e80;
    uVar3 = FUN_004021a0(0x674);
    func_0x02df0b0a(DAT_007ab4dc,uVar3,pcVar5,uVar6);
  }
  if (DAT_007a8400 == (int *)0x0) {
    local_124 = thunk_EXT_FUN_653c8c08(0,&DAT_007a8400,&DAT_0072d8fc,0);
  }
  else {
    local_124 = 0;
  }
  if (DAT_007a8400 == (int *)0x0) {
    local_124 = thunk_EXT_FUN_653c8c08(0,&DAT_007a8400,&DAT_0072d8fc,0);
  }
  else {
    local_124 = 0;
  }
  if (local_124 == 0) {
    if (DAT_007a83e0 == '\0') {
      local_124 = (**(code **)(*DAT_007a8400 + 0x50))(DAT_007a8400,DAT_007ab4dc,8);
    }
    else {
      local_124 = (**(code **)(*DAT_007a8400 + 0x50))(DAT_007a8400,DAT_007ab4dc,0x11);
    }
    if (local_124 == 0) {
      if (DAT_007a83e0 == '\0') {
        if ((DAT_007669cc == 7) && (DAT_007aa9f4 == 0x4b0)) {
          iVar2 = FUN_00402830();
          *(undefined1 *)(iVar2 + 0x1c8) = 1;
          local_120 = 0x10080000;
        }
        else {
          iVar2 = FUN_00402830();
          *(undefined1 *)(iVar2 + 0x1c8) = 0;
          local_120 = 0x12ca0000;
        }
        func_0x02e30886(DAT_007ab4dc,0xfffffff0,local_120);
        if (DAT_007669cc < 4) {
          DAT_007669cc = 5;
        }
        switch(DAT_007669cc) {
        case 4:
          local_128 = 400;
          local_12c = 300;
          break;
        case 5:
          local_128 = 800;
          local_12c = 600;
          break;
        case 6:
          local_128 = 0x4b0;
          local_12c = 900;
          break;
        case 7:
          local_128 = 0x640;
          local_12c = 0x4b0;
          break;
        default:
          local_128 = 800;
          local_12c = 600;
        }
        func_0x02e208d8(&local_14,0,0,local_128,local_12c);
        uVar3 = func_0x02e2063e(DAT_007ab4dc,0xffffffec);
        iVar2 = func_0x02e2039f(DAT_007ab4dc,uVar3);
        uVar3 = func_0x02e2063e(DAT_007ab4dc,0xfffffff0,iVar2 != 0);
        func_0x02e20000(&local_14,uVar3);
        local_130 = 0;
        local_144 = 0x16;
        if ((DAT_007669cc == 7) && (DAT_007aa9f4 == 0x4b0)) {
          local_130 = (DAT_007aa9f8 >> 1) + -800;
          local_144 = 0x14;
        }
        func_0x02df0d6d(DAT_007ab4dc,0,local_130,0,local_c - local_14,local_8 - local_10,local_144);
        func_0x02df0d6d(DAT_007ab4dc,0xfffffffe,0,0,0,0,0x13);
        func_0x02e40000(0x30,0,&local_140,0);
        func_0x02e30000(DAT_007ab4dc,&local_14);
        if (local_14 < local_140) {
          local_14 = local_140;
        }
        if (local_10 < local_13c) {
          local_10 = local_13c;
        }
        func_0x02df0d6d(DAT_007ab4dc,0,local_14,local_10,0,0,0x15);
        DAT_007ab4d0 = 0;
        DAT_007ab4d4 = 0;
        func_0x02e309e9(DAT_007ab4dc,0,1);
        goto LAB_004470a1;
      }
      uVar4 = func_0x02e2063e(DAT_007ab4dc,0xfffffff0);
      local_120 = uVar4 & 0xff3dffff | 0x80000000;
      func_0x02e30886(DAT_007ab4dc,0xfffffff0,local_120);
      local_124 = (**(code **)(*DAT_007a8400 + 0x54))(DAT_007a8400,800,600,0x10,0,0);
      if (-1 < local_124) goto LAB_004470a1;
      sprintf(local_11c,s_SetMode_failed_err__x_00711ecc,local_124);
      func_0x02df0b0a(DAT_007ab4dc,local_11c,s_Lineage_00711ee4,0);
    }
    else {
      sprintf(local_11c,s_SetCooperativeLevel_failed_err___00711ea8,local_124);
    }
  }
  else {
    sprintf(local_11c,s_DirectDrawCreate_failed_err__d_00711e88,local_124);
  }
  func_0x02df0b0a(DAT_007ab4dc,local_11c,s_Lineage_00711eec,0);
  FUN_00446310(1);
LAB_004470a1:
  FUN_006ccf30();
  return;
}



/* ===== 4470c0  FUN_004470c0  size=321 ===== */

undefined4 * __thiscall
FUN_004470c0(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined2 param_8)

{
  uint uVar1;
  char *pcVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_30;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8623;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0058f8f0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00711f30;
  param_1[3] = param_2;
  FUN_0040cf50(local_18,&param_5);
  FUN_0040cf50(local_20,&param_5);
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  *(undefined2 *)(param_1 + 6) = param_3;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[8] = 0;
  *(undefined1 *)((int)param_1 + 0x16) = param_4;
  pcVar2 = _strdup(&DAT_00711f28);
  param_1[0x18] = pcVar2;
  if (param_7 == 0) {
    param_1[0x1c] = 0;
  }
  else {
    pvVar3 = operator_new(0xc);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (pvVar3 == (void *)0x0) {
      local_30 = 0;
    }
    else {
      local_30 = FUN_0059fcd0(param_7,param_8);
    }
    param_1[0x1c] = local_30;
  }
  *(undefined1 *)(param_1 + 0x6c) = 0;
  DAT_007a8414 = DAT_007a8414 + 0x1d;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 447210  FUN_00447210  size=44 ===== */

void * __thiscall FUN_00447210(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 447240  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e8648;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0058fbe0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 447290  FUN_00447290  size=466 ===== */

void __fastcall FUN_00447290(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined1 local_5;
  
  local_5 = 0;
  if (*(char *)(param_1 + 0x6c) == '\0') {
    FUN_005971c0(&local_c);
    if (*(short *)(param_1 + 6) == 0x27a3) {
      FUN_005758b0((int)*(char *)((int)param_1 + 0x1d),param_1[0xd],param_1[0xe],param_1[8],
                   param_1[3],DAT_007a8414);
    }
    else {
      FUN_00575740((int)*(char *)((int)param_1 + 0x1d),param_1[0xd],param_1[0xe],param_1[8],
                   param_1[3]);
    }
    if (param_1[0x25] != 0) {
      FUN_00598f70();
    }
    if (param_1[0x24] != 0) {
      FUN_00575740((int)*(char *)((int)param_1 + 0x1d),param_1[0xd],param_1[0xe],param_1[8] | 5,
                   param_1[3]);
    }
  }
  if ((((param_1[0x1c] != 0) && (**(short **)(param_1[0x1c] + 8) != 0)) &&
      (iVar1 = FUN_00447470((int)*(short *)(param_1 + 6),(int)*(char *)(param_1 + 5)),
      (*(byte *)(iVar1 + 0x16 + *(char *)((int)param_1 + 0x17) * 0x20) & 1) != 0)) &&
     (iVar1 = FUN_0059b260(**(undefined4 **)(param_1[0x1c] + 4)), iVar1 != 0)) {
    FUN_00599280();
  }
  if (*(char *)(param_1 + 0x6c) == '\0') {
    FUN_0057e4c0(local_c,FUN_004474a0,param_1);
    if (*(char *)((int)param_1 + 0x17) == '\0') {
      *(undefined1 *)(param_1 + 0x6c) = 1;
    }
  }
  else {
    FUN_0059b330();
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)(1);
    }
  }
  return;
}



/* ===== 447470  FUN_00447470  size=44 ===== */

undefined4 FUN_00447470(int param_1,int param_2)

{
  DAT_007a8598 = param_1;
  DAT_007a859c = param_2;
  return *(undefined4 *)(param_1 * 0x3d8 + DAT_009dfecc + 4 + param_2 * 8);
}



/* ===== 4474a0  FUN_004474a0  size=21 ===== */

void FUN_004474a0(void)

{
  FUN_00590200();
  FUN_00447290();
  return;
}



/* ===== 4474c0  FUN_004474c0  size=111 ===== */

void __fastcall FUN_004474c0(int param_1)

{
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  int local_8;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    local_8 = FUN_0059b260(**(undefined4 **)(*(int *)(param_1 + 0x70) + 4));
    if (local_8 != 0) {
      FUN_0040cf50(local_10,local_8 + 0x34);
      FUN_0040cf50(local_18,local_8 + 0x34);
    }
  }
  FUN_00599e80();
  FUN_00447290();
  return;
}



/* ===== 447530  FUN_00447530  size=478 ===== */

undefined4 * __thiscall
FUN_00447530(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  int in_stack_00000020;
  int in_stack_00000024;
  undefined2 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 local_4c;
  char local_48;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8683;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0058f8f0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00711f3c;
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_0040cf40();
  param_1[3] = param_2;
  FUN_0040cf50(local_18,&stack0x00000010);
  FUN_0040cf50(local_20,&stack0x00000010);
  local_48 = (char)in_stack_00000020;
  if (3 < in_stack_00000020) {
    local_48 = local_48 + -4;
  }
  *(char *)((int)param_1 + 0x15) = local_48;
  uVar2 = FUN_0041d9c0(local_28,0x10);
  FUN_0040cf50(local_30,uVar2);
  FUN_0040cf50(local_38,&stack0x00000018);
  *(undefined2 *)(param_1 + 6) = (undefined2)param_3;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  *(undefined1 *)((int)param_1 + 0x16) = param_4;
  pcVar3 = _strdup(&DAT_00711f29);
  param_1[0x18] = pcVar3;
  if (in_stack_00000024 == 0) {
    param_1[0x1c] = 0;
  }
  else {
    pvVar4 = operator_new(0xc);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (pvVar4 == (void *)0x0) {
      local_4c = 0;
    }
    else {
      local_4c = FUN_0059fcd0(in_stack_00000024,in_stack_00000028);
    }
    param_1[0x1c] = local_4c;
  }
  param_1[0x13] = 1;
  param_1[0x74] = in_stack_0000002c;
  *(undefined1 *)(param_1 + 0x73) = 0;
  param_1[8] = *(undefined4 *)(DAT_007a8de4 + param_3 * 4);
  DAT_007a8414 = DAT_007a8414 + 0x1d;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 447710  FUN_00447710  size=44 ===== */

void * __thiscall FUN_00447710(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 447740  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e86a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0058fbe0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 447790  FUN_00447790  size=1186 ===== */

void __fastcall FUN_00447790(undefined4 *param_1)

{
  undefined2 uVar1;
  char cVar2;
  uint uVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  int *local_88;
  undefined4 local_84;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined4 *local_38;
  undefined1 local_34 [8];
  void *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  int *local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e86e6;
  local_10 = *unaff_FS_OFFSET;
  uVar3 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*(char *)(param_1 + 0x73) == '\0') {
    FUN_005971c0(&local_14);
    if (*(short *)(param_1 + 6) == 0x27a1) {
      FUN_005758b0((int)*(char *)((int)param_1 + 0x1d),param_1[0xd],param_1[0xe],param_1[8],
                   param_1[3],DAT_007a8414);
    }
    else {
      FUN_00575740((int)*(char *)((int)param_1 + 0x1d),param_1[0xd],param_1[0xe],param_1[8],
                   param_1[3]);
    }
    if (param_1[0x25] != 0) {
      FUN_00598f70();
    }
    if (param_1[0x24] != 0) {
      FUN_00575740((int)*(char *)((int)param_1 + 0x1d),param_1[0xd],param_1[0xe],param_1[8] | 5,
                   param_1[3]);
    }
  }
  if (*(char *)(param_1 + 0x73) == '\0') {
    FUN_0057e4c0(local_14,FUN_00447c70,param_1,uVar3);
    if (*(char *)((int)param_1 + 0x17) == '\0') {
      *(undefined1 *)(param_1 + 0x73) = 1;
    }
    if (*(char *)((int)param_1 + 0x17) == '\x02') {
      local_2c = operator_new(0x1d8);
      local_8 = 0;
      if (local_2c == (void *)0x0) {
        local_74 = (undefined4 *)0x0;
      }
      else {
        if (param_1[0x1c] == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = **(undefined2 **)(param_1[0x1c] + 8);
        }
        if (param_1[0x1c] == 0) {
          local_70 = 0;
        }
        else {
          local_70 = **(undefined4 **)(param_1[0x1c] + 4);
        }
        local_74 = (undefined4 *)
                   FUN_00447530(0,(int)*(short *)(param_1 + 6),(int)*(char *)((int)param_1 + 0x16),
                                param_1[0xd],param_1[0xe],param_1[0x70],param_1[0x71],
                                (int)*(char *)((int)param_1 + 0x15),local_70,uVar1,param_1[0x74]);
      }
      local_28 = local_74;
      local_8 = 0xffffffff;
      local_18 = local_74;
      FUN_0040cf50(local_34,param_1 + 0x6c);
      if ((*(short *)(param_1 + 6) == 0x1cce) || (*(short *)(param_1 + 6) == 0x27a1)) {
        local_78 = (undefined4 *)FUN_00447c40(local_40,2);
      }
      else {
        local_78 = param_1 + 0x6e;
      }
      local_38 = local_78;
      FUN_0041dea0(local_48,local_78);
      local_18[0xd] = local_18[0x6c] + 0x8000 >> 0x10 & 0xfffffffe;
      local_18[0xe] = local_18[0x6d] + 0x8000 >> 0x10;
      FUN_0040cf50(local_50,param_1 + 0x6e);
      local_18[0x72] = param_1[0x72] + -1;
      cVar2 = FUN_0040cc80(param_1 + 0x70);
      if ((cVar2 == '\0') && (0 < (int)param_1[0x72])) {
        FUN_00599e80();
        FUN_00447790();
      }
      else {
        if (local_18 != (undefined4 *)0x0) {
          (**(code **)*local_18)(1);
        }
        pvVar4 = operator_new(0x1b8);
        local_8 = 1;
        if (pvVar4 == (void *)0x0) {
          local_88 = (int *)0x0;
        }
        else {
          if (param_1[0x1c] == 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = **(undefined2 **)(param_1[0x1c] + 8);
          }
          if (param_1[0x1c] == 0) {
            local_84 = 0;
          }
          else {
            local_84 = **(undefined4 **)(param_1[0x1c] + 4);
          }
          local_88 = (int *)FUN_004470c0(0,param_1[0x74],(int)*(char *)((int)param_1 + 0x16),
                                         param_1[0x70],param_1[0x71],local_84,uVar1);
        }
        local_8 = 0xffffffff;
        local_1c = local_88;
        local_88[8] = *(int *)(DAT_007a8de4 + param_1[0x74] * 4);
        (**(code **)(*local_88 + 4))();
        DAT_007a8414 = 0;
      }
    }
  }
  else {
    FUN_0059b330();
    if (param_1 != (undefined4 *)0x0) {
      local_24 = param_1;
      local_20 = param_1;
      (**(code **)*param_1)(1);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 447c40  FUN_00447c40  size=45 ===== */

undefined4 __thiscall FUN_00447c40(int *param_1,undefined4 param_2,int param_3)

{
  FUN_00414220(*param_1 * param_3,param_1[1] * param_3);
  return param_2;
}



/* ===== 447c70  FUN_00447c70  size=21 ===== */

void FUN_00447c70(void)

{
  FUN_00590200();
  FUN_00447790();
  return;
}



/* ===== 447c90  FUN_00447c90  size=322 ===== */

void __fastcall FUN_00447c90(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  int local_8;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    local_8 = FUN_0059b260(**(undefined4 **)(*(int *)(param_1 + 0x70) + 4));
    if (local_8 != 0) {
      FUN_0040cf50(local_10,local_8 + 0x34);
    }
  }
  uVar1 = FUN_00546aa0(param_1 + 0x1c0,(int)*(char *)(param_1 + 0x15));
  *(undefined1 *)(param_1 + 0x15) = uVar1;
  if ('\x03' < *(char *)(param_1 + 0x15)) {
    *(char *)(param_1 + 0x15) = *(char *)(param_1 + 0x15) + -4;
  }
  uVar2 = FUN_00546ba0(local_18,param_1 + 0x1c0);
  FUN_0040cf50(local_20,uVar2);
  lVar3 = labs(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x1c0));
  lVar4 = labs(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x1c4));
  if (lVar4 < lVar3) {
    local_28 = labs(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x1c0));
  }
  else {
    local_28 = labs(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x1c4));
  }
  *(long *)(param_1 + 0x1c8) = local_28;
  FUN_00599e80();
  FUN_00447790();
  return;
}



/* ===== 447de0  FUN_00447de0  size=181 ===== */

undefined4 * __thiscall FUN_00447de0(undefined4 *param_1,undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8744;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071206c;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_004489a0(1);
  local_8._0_1_ = 1;
  FUN_004489a0(1);
  local_8._0_1_ = 2;
  FUN_004489a0(1);
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_004489a0(1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 447ea0  FUN_00447ea0  size=44 ===== */

CUserTool * __thiscall FUN_00447ea0(CUserTool *param_1,uint param_2)

{
  CUserTool::~CUserTool(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 447ed0  ~CUserTool  size=152 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CUserTool::~CUserTool(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CUserTool::~CUserTool(CUserTool *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006e8794;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_0071206c;
  local_8 = 4;
  FUN_00447f70(uVar1);
  local_8._0_1_ = 3;
  FUN_004489c0();
  local_8._0_1_ = 2;
  FUN_004489c0();
  local_8._0_1_ = 1;
  FUN_004489c0();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_004489c0();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 447f70  FUN_00447f70  size=52 ===== */

void FUN_00447f70(void)

{
  if (DAT_008c4bb8 != (void *)0x0) {
    operator_delete(DAT_008c4bb8);
    DAT_008c4bb8 = (void *)0x0;
  }
  return;
}



/* ===== 447fb0  FUN_00447fb0  size=31 ===== */

void FUN_00447fb0(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 447fd0  FUN_00447fd0  size=1469 ===== */

void __thiscall FUN_00447fd0(int param_1,char *param_2,int param_3)

{
  char *_Str1;
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *unaff_FS_OFFSET;
  void *local_8c;
  char *local_60;
  int local_5c;
  char *local_58;
  char *local_54;
  int local_50;
  int local_4c [4];
  int local_3c;
  undefined1 local_38;
  undefined1 local_37;
  int local_34;
  int local_2c;
  int local_24;
  undefined1 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e87bb;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004485b0(uVar2);
  iVar3 = strcmp(param_2,s_effectlist_00711f44);
  if (iVar3 == 0) {
    for (local_50 = 0; *(int *)(param_3 + local_50 * 4) != 0; local_50 = local_50 + 2) {
      local_58 = *(char **)(param_3 + local_50 * 4);
      local_54 = *(char **)(param_3 + 4 + local_50 * 4);
      iVar3 = strcmp(local_58,s_count_00711f50);
      if (iVar3 == 0) {
        iVar3 = atoi(local_54);
        *(int *)(param_1 + 0x2c) = iVar3;
        uVar2 = *(uint *)(param_1 + 0x2c);
        lVar1 = (ulonglong)uVar2 * 0x3c;
        local_8c = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
        local_8 = 0;
        if (local_8c == (void *)0x0) {
          local_8c = (void *)0x0;
        }
        else {
          _vector_constructor_iterator_(local_8c,0x3c,uVar2,FUN_004485b0);
        }
        local_8 = 0xffffffff;
        DAT_008c4bb8 = local_8c;
        memset(local_8c,0,4);
      }
    }
  }
  iVar3 = strcmp(param_2,s_effect_00711f58);
  if (iVar3 == 0) {
    DAT_0076304c = DAT_0076304c + 1;
    for (local_5c = 0; *(int *)(param_3 + local_5c * 4) != 0; local_5c = local_5c + 2) {
      _Str1 = *(char **)(param_3 + local_5c * 4);
      local_60 = *(char **)(param_3 + 4 + local_5c * 4);
      iVar3 = strcmp(_Str1,&DAT_00711f60);
      if (iVar3 == 0) {
        atoi(local_60);
        FUN_00448590();
      }
      iVar3 = strcmp(_Str1,&DAT_00711f80);
      if (iVar3 == 0) {
        local_4c[0] = atoi(local_60);
      }
      else {
        iVar3 = strcmp(_Str1,s_duration_00711f88);
        if (iVar3 == 0) {
          local_4c[1] = atoi(local_60);
        }
        else {
          iVar3 = strcmp(_Str1,s_group_00711f94);
          if (iVar3 == 0) {
            local_4c[2] = atoi(local_60);
          }
          else {
            iVar3 = strcmp(_Str1,s_startMsg_00711f9c);
            if (iVar3 == 0) {
              local_4c[3] = atoi(local_60);
            }
            else {
              iVar3 = strcmp(_Str1,s_endMsg_00711fa8);
              if (iVar3 == 0) {
                local_3c = atoi(local_60);
              }
              else {
                iVar3 = strcmp(_Str1,s_remainInArea_00711fb0);
                if (iVar3 == 0) {
                  iVar3 = strcmp(local_60,&DAT_00711fc0);
                  if (iVar3 == 0) {
                    local_38 = 1;
                  }
                }
                else {
                  iVar3 = strcmp(_Str1,s_remainWhenDie_00711fc8);
                  if (iVar3 == 0) {
                    iVar3 = strcmp(local_60,&DAT_00711fd8);
                    if (iVar3 == 0) {
                      local_37 = 1;
                    }
                  }
                  else {
                    iVar3 = strcmp(_Str1,s_graphic_00711fe0);
                    if (iVar3 == 0) {
                      iVar3 = FUN_004a1a20(&local_60);
                      if (0 < iVar3) {
                        local_34 = iVar3;
                        FUN_00448a20(*(undefined4 *)(param_1 + 0x30));
                      }
                    }
                    else {
                      iVar3 = strcmp(_Str1,s_equipRemain_00711fe8);
                      if (iVar3 == 0) {
                        iVar3 = strcmp(local_60,s_weapon_00711ff4);
                        if (iVar3 == 0) {
                          FUN_00448a20(*(undefined4 *)(param_1 + 0x30));
                        }
                        else {
                          iVar3 = strcmp(local_60,s_shield_00711ffc);
                          if (iVar3 == 0) {
                            FUN_00448a20(*(undefined4 *)(param_1 + 0x30));
                          }
                        }
                      }
                      else {
                        iVar3 = strcmp(_Str1,s_removeCancel_00712004);
                        if (iVar3 == 0) {
                          iVar3 = strcmp(local_60,&DAT_00712014);
                          if (iVar3 == 0) {
                            FUN_00448a20(*(undefined4 *)(param_1 + 0x30));
                          }
                        }
                        else {
                          iVar3 = strcmp(_Str1,&DAT_0071201c);
                          if (iVar3 == 0) {
                            FUN_004ec2d0(local_60);
                          }
                          else {
                            iVar3 = strcmp(_Str1,s_offIcon_00712024);
                            if (iVar3 == 0) {
                              local_2c = atoi(local_60);
                            }
                            else {
                              iVar3 = strcmp(_Str1,s_priority_0071202c);
                              if (iVar3 == 0) {
                                local_24 = atoi(local_60);
                              }
                              else {
                                iVar3 = strcmp(_Str1,s_addChatMsg_00712038);
                                if (iVar3 == 0) {
                                  iVar3 = strcmp(local_60,s_false_00712044);
                                  if (iVar3 == 0) {
                                    local_20 = 0;
                                  }
                                }
                                else {
                                  iVar3 = strcmp(_Str1,s_bufDesc_0071204c);
                                  if (iVar3 == 0) {
                                    iVar3 = FUN_004a1a20(&local_60);
                                    if (-1 < iVar3) {
                                      local_1c = iVar3;
                                    }
                                  }
                                  else {
                                    iVar3 = strcmp(_Str1,s_spellId_00712054);
                                    if (iVar3 == 0) {
                                      iVar3 = FUN_004a1a20(&local_60);
                                      if (-1 < iVar3) {
                                        local_18 = iVar3;
                                      }
                                    }
                                    else {
                                      iVar3 = strcmp(_Str1,s_foodId_0071205c);
                                      if ((iVar3 == 0) &&
                                         (iVar3 = FUN_004a1a20(&local_60), -1 < iVar3)) {
                                        local_14 = iVar3;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (*(int *)(param_1 + 0x30) < *(int *)(param_1 + 0x2c)) {
      piVar4 = local_4c;
      piVar5 = (int *)(*(int *)(param_1 + 0x30) * 0x3c + (int)DAT_008c4bb8);
      for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
      }
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 448590  FUN_00448590  size=17 ===== */

int __fastcall FUN_00448590(int param_1)

{
  return param_1 + 8;
}



/* ===== 4485b0  FUN_004485b0  size=161 ===== */

undefined4 * __fastcall FUN_004485b0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  return param_1;
}



/* ===== 448660  `vector_constructor_iterator'  size=35 ===== */

/* Library Function - Single Match
    void __stdcall `vector constructor iterator'(void *,unsigned int,int,void * (__thiscall*)(void
   *))
   
   Library: Visual Studio */

void _vector_constructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_ptr_void_ptr *param_4)

{
  void *unaff_EBP;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(unaff_EBP);
  }
  return;
}



/* ===== 448690  FUN_00448690  size=13 ===== */

void FUN_00448690(void)

{
  return;
}



/* ===== 4486a0  FUN_004486a0  size=217 ===== */

void __thiscall FUN_004486a0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_8;
  
  if (param_2 == 1) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x34); local_8 = local_8 + 1) {
      piVar1 = (int *)FUN_00448a00(local_8);
      if ((&DAT_008bf568)[*piVar1] != '\0') {
        puVar2 = (undefined4 *)FUN_00448a00(local_8);
        FUN_004e1940(*puVar2);
      }
    }
  }
  else if (param_2 == 0x19) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x40); local_8 = local_8 + 1) {
      piVar1 = (int *)FUN_00448a00(local_8);
      if ((&DAT_008bf568)[*piVar1] != '\0') {
        puVar2 = (undefined4 *)FUN_00448a00(local_8);
        FUN_004e1940(*puVar2);
      }
    }
  }
  return;
}



/* ===== 448780  FUN_00448780  size=98 ===== */

void __fastcall FUN_00448780(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x4c); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_00448a00(local_8);
    if ((&DAT_008bf568)[*piVar1] != '\0') {
      puVar2 = (undefined4 *)FUN_00448a00(local_8);
      FUN_004e1940(*puVar2);
    }
  }
  return;
}



/* ===== 4487f0  FUN_004487f0  size=94 ===== */

int __thiscall FUN_004487f0(int param_1,int param_2)

{
  int *piVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x58) <= local_8) {
      return -1;
    }
    piVar1 = (int *)FUN_00448a00(local_8);
    if (*(int *)(DAT_008c4bb8 + 0x18 + *piVar1 * 0x3c) == param_2) break;
    local_8 = local_8 + 1;
  }
  return *piVar1;
}



/* ===== 448850  FUN_00448850  size=94 ===== */

int __thiscall FUN_00448850(int param_1,int param_2)

{
  int *piVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x58) <= local_8) {
      return -1;
    }
    piVar1 = (int *)FUN_00448a00(local_8);
    if (*(int *)(DAT_008c4bb8 + 0x24 + *piVar1 * 0x3c) == param_2) break;
    local_8 = local_8 + 1;
  }
  return *piVar1;
}



/* ===== 4488b0  FUN_004488b0  size=94 ===== */

int __thiscall FUN_004488b0(int param_1,int param_2)

{
  int *piVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x58) <= local_8) {
      return -1;
    }
    piVar1 = (int *)FUN_00448a00(local_8);
    if (*(int *)(DAT_008c4bb8 + 0x38 + *piVar1 * 0x3c) == param_2) break;
    local_8 = local_8 + 1;
  }
  return *piVar1;
}



/* ===== 448910  FUN_00448910  size=94 ===== */

int __thiscall FUN_00448910(int param_1,int param_2)

{
  int *piVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x58) <= local_8) {
      return -1;
    }
    piVar1 = (int *)FUN_00448a00(local_8);
    if (*(int *)(DAT_008c4bb8 + 0x34 + *piVar1 * 0x3c) == param_2) break;
    local_8 = local_8 + 1;
  }
  return *piVar1;
}



/* ===== 448970  FUN_00448970  size=43 ===== */

uint __thiscall FUN_00448970(uint param_1,int param_2)

{
  if (param_2 < *(int *)(param_1 + 0x2c)) {
    param_1 = CONCAT31((int3)((uint)DAT_008c4bb8 >> 8),
                       *(undefined1 *)(DAT_008c4bb8 + 0x2c + param_2 * 0x3c));
  }
  else {
    param_1 = param_1 & 0xffffff00;
  }
  return param_1;
}



/* ===== 4489a0  FUN_004489a0  size=28 ===== */

undefined4 __thiscall FUN_004489a0(undefined4 param_1,undefined4 param_2)

{
  FUN_00448a60(param_2);
  return param_1;
}



/* ===== 4489c0  FUN_004489c0  size=53 ===== */

void __fastcall FUN_004489c0(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 448a00  FUN_00448a00  size=25 ===== */

int __thiscall FUN_00448a00(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 448a20  FUN_00448a20  size=51 ===== */

void __thiscall FUN_00448a20(int *param_1,undefined4 param_2)

{
  FUN_00448ab0();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 448a60  FUN_00448a60  size=73 ===== */

void __thiscall FUN_00448a60(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 448ab0  FUN_00448ab0  size=41 ===== */

void __fastcall FUN_00448ab0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_00448ae0(param_1[1] << 1);
  }
  return;
}



/* ===== 448ae0  FUN_00448ae0  size=119 ===== */

void __thiscall FUN_00448ae0(int *param_1,uint param_2)

{
  void *_Dst;
  
  _Dst = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)param_2 * 4));
  memcpy(_Dst,(void *)param_1[2],*param_1 << 2);
  operator_delete__((void *)param_1[2]);
  param_1[1] = param_2;
  param_1[2] = (int)_Dst;
  return;
}



/* ===== 448b60  FUN_00448b60  size=122 ===== */

undefined4 FUN_00448b60(void)

{
  undefined4 uVar1;
  
  DAT_007a84c4 = operator_new__(0x180c);
  if (DAT_007a84c4 == (void *)0x0) {
    uVar1 = 0;
  }
  else {
    DAT_007a84c8 = operator_new__(0x30004);
    if (DAT_007a84c8 == (void *)0x0) {
      operator_delete(DAT_007a84c4);
      uVar1 = 0;
    }
    else {
      DAT_007a8430 = 0;
      DAT_007a8431 = 0;
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ===== 448be0  FUN_00448be0  size=85 ===== */

void FUN_00448be0(void)

{
  if (DAT_007a84c4 != (void *)0x0) {
    FUN_00448f60();
    operator_delete(DAT_007a84c4);
    operator_delete(DAT_007a84c8);
    DAT_007a84c4 = (void *)0x0;
    DAT_007a84c8 = (void *)0x0;
  }
  return;
}



/* ===== 448c40  FUN_00448c40  size=437 ===== */

void FUN_00448c40(int param_1)

{
  int _FileHandle;
  int local_c;
  char local_5;
  
  if (DAT_007a8430 == '\0') {
    local_5 = '\0';
    if (param_1 == 0) {
      strcpy(s_Emblem1293_dat_007a8420,s_Emblem_dat_007120d0);
    }
    else {
      sprintf(s_Emblem1293_dat_007a8420,s_Emblem_d_dat_007120c0,param_1);
    }
    _FileHandle = FUN_00467b20(s_Emblem1293_dat_007a8420,0x8000,0);
    if (_FileHandle != -1) {
      _lseek(_FileHandle,0,2);
      _lseek(_FileHandle,0,0);
      _read(_FileHandle,&local_c,4);
      if (local_c < DAT_00763050) {
        DAT_007a84cc = local_c;
        if (local_c < 0x101) {
          _read(_FileHandle,DAT_007a84c4,0xc00);
          _read(_FileHandle,DAT_007a84c8,DAT_007a84cc * 0x180);
          local_5 = '\x01';
        }
      }
      else {
        _read(_FileHandle,&DAT_007a84cc,4);
        if ((0 < DAT_007a84cc) && (DAT_007a84cc < 0x201)) {
          _read(_FileHandle,DAT_007a84c4,DAT_007a84cc * 0xc);
          _read(_FileHandle,DAT_007a84c8,DAT_007a84cc * 0x180);
          local_5 = '\x01';
        }
      }
      _close(_FileHandle);
    }
    if (local_5 == '\0') {
      memset(DAT_007a84c4,0,0x1804);
      DAT_007a84cc = 0;
    }
    DAT_007a8430 = '\x01';
    DAT_007a8431 = 0;
  }
  return;
}



/* ===== 448e00  FUN_00448e00  size=160 ===== */

void FUN_00448e00(ushort *param_1,int param_2)

{
  byte *pbVar1;
  int local_10;
  byte *local_c;
  int local_8;
  
  local_c = (byte *)(param_2 + 0x210);
  local_8 = 0xc;
  do {
    local_10 = 0x10;
    pbVar1 = local_c;
    do {
      local_c = pbVar1;
      *param_1 = (short)((int)(uint)local_c[2] >> 3) << 10 |
                 (short)((int)(uint)local_c[1] >> 3) << 5 | (ushort)((int)(uint)*local_c >> 3);
      param_1 = param_1 + 1;
      local_10 = local_10 + -1;
      pbVar1 = local_c + 3;
    } while (local_10 != 0);
    local_c = local_c + -0x5d;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



/* ===== 448ea0  FUN_00448ea0  size=190 ===== */

void FUN_00448ea0(ushort *param_1,int param_2)

{
  byte *pbVar1;
  int local_10;
  byte *local_c;
  int local_8;
  
  local_c = (byte *)(param_2 + 0x210);
  local_8 = 0xc;
  do {
    local_10 = 0x10;
    pbVar1 = local_c;
    do {
      local_c = pbVar1;
      *param_1 = (short)((int)(uint)local_c[2] >> 3) << 10 |
                 (short)((int)(uint)local_c[1] >> 3) << 5 | (ushort)((int)(uint)*local_c >> 3);
      *param_1 = *param_1 + (*param_1 & 0x7fe0);
      param_1 = param_1 + 1;
      local_10 = local_10 + -1;
      pbVar1 = local_c + 3;
    } while (local_10 != 0);
    local_c = local_c + -0x5d;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



/* ===== 448f60  FUN_00448f60  size=235 ===== */

void __fastcall FUN_00448f60(undefined4 param_1)

{
  int _FileHandle;
  
  if (((DAT_007a84c4 != (void *)0x0) && (DAT_007a8430 != '\0')) && (DAT_007a8431 != '\0')) {
    _FileHandle = FUN_00467b20(s_Emblem1293_dat_007a8420,0x8302,0x180,param_1);
    if (_FileHandle != 0) {
      _write(_FileHandle,&DAT_00763050,4);
      _write(_FileHandle,&DAT_007a84cc,4);
      if ((DAT_007a84c8 != (void *)0x0) && (DAT_007a84cc != 0)) {
        _write(_FileHandle,DAT_007a84c4,DAT_007a84cc * 0xc);
        _write(_FileHandle,DAT_007a84c8,DAT_007a84cc * 0x180);
      }
      _close(_FileHandle);
    }
    DAT_007a8431 = '\0';
    DAT_007a8430 = '\0';
  }
  return;
}



/* ===== 449050  FUN_00449050  size=232 ===== */

int FUN_00449050(int param_1)

{
  void *pvVar1;
  int iVar2;
  int local_c;
  
  iVar2 = DAT_007a84bc;
  if (DAT_007a84c0 != param_1) {
    pvVar1 = bsearch(&param_1,DAT_007a84c4,DAT_007a84cc,0xc,FUN_00449140);
    if (pvVar1 == (void *)0x0) {
      for (local_c = 0; local_c < DAT_007a84b8; local_c = local_c + 1) {
        if (param_1 == *(int *)(&DAT_007a8438 + local_c * 4)) {
          return 0;
        }
      }
      if (DAT_007a84b8 < 0x20) {
        FUN_00566ee0(&DAT_007120dc,0xf6,param_1);
        *(int *)(&DAT_007a8438 + DAT_007a84b8 * 4) = param_1;
        DAT_007a84b8 = DAT_007a84b8 + 1;
      }
      iVar2 = 0;
    }
    else {
      *(undefined4 *)((int)pvVar1 + 8) = DAT_009e2e14;
      DAT_007a84c0 = param_1;
      DAT_007a84bc = DAT_007a84c8 + *(int *)((int)pvVar1 + 4);
      iVar2 = DAT_007a84bc;
    }
  }
  return iVar2;
}



/* ===== 449140  FUN_00449140  size=34 ===== */

int FUN_00449140(int *param_1,int *param_2)

{
  return *param_1 - *param_2;
}



/* ===== 449170  FUN_00449170  size=534 ===== */

void FUN_00449170(int param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_007a84b8 <= local_8) goto LAB_004491fb;
    if (param_1 == *(int *)(&DAT_007a8438 + local_8 * 4)) break;
    local_8 = local_8 + 1;
  }
  if (local_8 < DAT_007a84b8 + -1) {
    for (local_c = local_8; local_c < DAT_007a84b8 + -1; local_c = local_c + 1) {
      *(undefined4 *)(&DAT_007a8438 + local_c * 4) = *(undefined4 *)(&DAT_007a843c + local_c * 4);
    }
  }
  DAT_007a84b8 = DAT_007a84b8 + -1;
LAB_004491fb:
  if (DAT_007a226c != '\0') {
    iVar1 = 0x30;
    puVar2 = param_2;
    do {
      *puVar2 = *puVar2 + (*puVar2 & 0x7fe07fe0);
      puVar2[1] = puVar2[1] + (puVar2[1] & 0x7fe07fe0);
      puVar2 = puVar2 + 2;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (DAT_007a84cc < 0x200) {
    *(int *)(DAT_007a84c4 + DAT_007a84cc * 0xc) = param_1;
    *(int *)(DAT_007a84c4 + 4 + DAT_007a84cc * 0xc) = DAT_007a84cc * 0x180;
    *(undefined4 *)(DAT_007a84c4 + 8 + DAT_007a84cc * 0xc) = DAT_009e2e14;
    memcpy((void *)(DAT_007a84cc * 0x180 + DAT_007a84c8),param_2,0x180);
    DAT_007a84cc = DAT_007a84cc + 1;
    FUN_00449390();
  }
  else {
    local_14 = 0;
    local_10 = *(uint *)(DAT_007a84c4 + 8);
    for (local_18 = 0; local_18 < 0x200; local_18 = local_18 + 1) {
      if (*(uint *)(DAT_007a84c4 + 8 + local_18 * 0xc) < local_10) {
        local_14 = local_18;
        local_10 = *(uint *)(DAT_007a84c4 + 8 + local_18 * 0xc);
      }
    }
    *(int *)(DAT_007a84c4 + local_14 * 0xc) = param_1;
    *(undefined4 *)(DAT_007a84c4 + 8 + local_14 * 0xc) = DAT_009e2e14;
    memcpy((void *)(DAT_007a84c8 + *(int *)(DAT_007a84c4 + 4 + local_14 * 0xc)),param_2,0x180);
    FUN_00449390();
  }
  DAT_007a8431 = 1;
  return;
}



/* ===== 449390  FUN_00449390  size=34 ===== */

void FUN_00449390(void)

{
  qsort(DAT_007a84c4,DAT_007a84cc,0xc,FUN_004493c0);
  return;
}



/* ===== 4493c0  FUN_004493c0  size=34 ===== */

int FUN_004493c0(int *param_1,int *param_2)

{
  return *param_1 - *param_2;
}



/* ===== 4493f0  FUN_004493f0  size=48 ===== */

int __thiscall FUN_004493f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00449050(param_3,param_1);
  if (iVar1 != 0) {
    FUN_00548140(param_2,iVar1);
  }
  return iVar1;
}



/* ===== 449420  FUN_00449420  size=440 ===== */

undefined4 * __thiscall
FUN_00449420(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  undefined1 in_stack_00000020;
  int in_stack_00000024;
  undefined2 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 local_48;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e87f3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0058f8f0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007120e4;
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_0040cf40();
  param_1[3] = param_2;
  FUN_0040cf50(local_18,&stack0x00000010);
  FUN_0040cf50(local_20,&stack0x00000010);
  *(undefined1 *)((int)param_1 + 0x15) = in_stack_00000020;
  uVar2 = FUN_0041d9c0(local_28,0x10);
  FUN_0040cf50(local_30,uVar2);
  FUN_0040cf50(local_38,&stack0x00000018);
  *(undefined2 *)(param_1 + 6) = (undefined2)param_3;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[8] = *(undefined4 *)(DAT_007a8de4 + param_3 * 4);
  *(undefined1 *)((int)param_1 + 0x16) = param_4;
  pcVar3 = _strdup(&DAT_007120df);
  param_1[0x18] = pcVar3;
  *(undefined1 *)(param_1 + 0x74) = 0;
  if (in_stack_00000024 == 0) {
    param_1[0x1c] = 0;
  }
  else {
    pvVar4 = operator_new(0xc);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (pvVar4 == (void *)0x0) {
      local_48 = 0;
    }
    else {
      local_48 = FUN_0059fcd0(in_stack_00000024,in_stack_00000028);
    }
    param_1[0x1c] = local_48;
  }
  param_1[0x13] = 1;
  param_1[0x73] = in_stack_0000002c;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4495e0  FUN_004495e0  size=44 ===== */

void * __thiscall FUN_004495e0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 449610  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e8818;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0058fbe0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 449660  FUN_00449660  size=516 ===== */

void __fastcall FUN_00449660(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  int *local_44;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  int *local_1c;
  int local_18;
  undefined1 local_14 [4];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e884b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041dea0(local_24,param_1 + 0x6e);
  param_1[0xd] = param_1[0x6c] + 0x8000 >> 0x10 & 0xfffffffe;
  param_1[0xe] = param_1[0x6d] + 0x8000 >> 0x10;
  FUN_0040cf50(local_2c,param_1 + 0xd);
  param_1[0x72] = param_1[0x72] + -1;
  cVar1 = FUN_0040cc80(param_1 + 0x70);
  if (cVar1 == '\0') {
    FUN_0057e4c0(0x3c,FUN_00449870,param_1,uVar2);
  }
  else {
    if (((param_1[0x1c] != 0) && (**(short **)(param_1[0x1c] + 8) != 0)) &&
       (local_18 = FUN_0059b260(**(undefined4 **)(param_1[0x1c] + 4)), local_18 != 0)) {
      FUN_00599280();
    }
    param_1[0x72] = 0;
  }
  FUN_005971c0(local_14);
  if (0 < (int)param_1[0x72]) {
    FUN_005902e0();
  }
  if ((int)param_1[0x72] < 1) {
    pvVar3 = operator_new(0x1c0);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_44 = (int *)0x0;
    }
    else {
      local_44 = (int *)FUN_004bbbf0(0,param_1[0x73],(int)*(char *)((int)param_1 + 0x15),0,
                                     param_1[0xd],param_1[0xe],0,0);
    }
    local_8 = 0xffffffff;
    local_1c = local_44;
    (**(code **)(*local_44 + 4))();
    FUN_0059b2a0();
    if (param_1 != (undefined4 *)0x0) {
      (**(code **)*param_1)(1);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 449870  FUN_00449870  size=21 ===== */

void FUN_00449870(void)

{
  FUN_00590200();
  FUN_00449660();
  return;
}



/* ===== 449890  FUN_00449890  size=337 ===== */

void __fastcall FUN_00449890(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  long local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  int local_8;
  
  if ((*(int *)(param_1 + 0x70) != 0) && (*(char *)(param_1 + 0x1d0) == '\0')) {
    local_8 = FUN_0059b260(**(undefined4 **)(*(int *)(param_1 + 0x70) + 4));
    if (local_8 != 0) {
      FUN_0040cf50(local_10,local_8 + 0x34);
    }
  }
  uVar1 = FUN_00546aa0(param_1 + 0x1c0,(int)*(char *)(param_1 + 0x15));
  *(undefined1 *)(param_1 + 0x15) = uVar1;
  if ('\x03' < *(char *)(param_1 + 0x15)) {
    *(char *)(param_1 + 0x15) = *(char *)(param_1 + 0x15) + -4;
  }
  uVar2 = FUN_00546ba0(local_18,param_1 + 0x1c0);
  FUN_0040cf50(local_20,uVar2);
  lVar3 = labs(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x1c0));
  lVar4 = labs(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x1c4));
  if (lVar4 < lVar3) {
    local_28 = labs(*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0x1c0));
  }
  else {
    local_28 = labs(*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x1c4));
  }
  *(long *)(param_1 + 0x1c8) = local_28;
  FUN_00599e20();
  FUN_00449660();
  return;
}



/* ===== 4499f0  FUN_004499f0  size=68 ===== */

undefined4 * __fastcall FUN_004499f0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 local_24 [32];
  
  FUN_004292f0();
  *param_1 = 0xffffffff;
  uVar1 = FUN_004141e0(0,0,0,0);
  FUN_00429320(local_24,uVar1);
  return param_1;
}



/* ===== 449a40  FUN_00449a40  size=144 ===== */

int __fastcall FUN_00449a40(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8883;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0044c080(uVar1);
  local_8 = 0;
  FUN_0044c280();
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 449ad0  ~_ExceptionPtr_static<>  size=90 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_alloc>::~_ExceptionPtr_static<class std::bad_alloc>(void)
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_exception>::~_ExceptionPtr_static<class std::bad_exception>(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall ~_ExceptionPtr_static<>(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e88b3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 449b30  FUN_00449b30  size=197 ===== */

undefined4 __fastcall FUN_00449b30(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_c;
  
  iVar2 = FUN_0057e7c0();
  if (iVar2 < *(int *)(param_1 + 0x34)) {
    uVar5 = 0;
  }
  else {
    iVar3 = FUN_0044bf50();
    if (iVar3 == 1) {
      local_c = 0;
    }
    else {
      do {
        local_c = rand();
        local_c = local_c % iVar3;
      } while (local_c == *(int *)(param_1 + 0x38));
    }
    uVar5 = 0;
    puVar4 = (undefined4 *)FUN_0044bf70(local_c);
    cVar1 = FUN_00569d10(*puVar4,uVar5);
    if (cVar1 == '\0') {
      uVar5 = 0;
    }
    else {
      iVar3 = FUN_0044bf70(local_c);
      *(int *)(param_1 + 0x34) = *(int *)(iVar3 + 4) * 1000 + iVar2;
      *(int *)(param_1 + 0x38) = local_c;
      FUN_0044bf70(local_c);
      uVar5 = 1;
    }
  }
  return uVar5;
}



/* ===== 449c00  FUN_00449c00  size=106 ===== */

void FUN_00449c00(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_00763070;
  iVar2 = FUN_0057e7c0();
  if (iVar2 < DAT_007a84d8 + 1000) {
    FUN_00569db0(uVar1,100 - ((iVar2 - DAT_007a84d8) * 100) / 1000);
    FUN_0057e4c0(0x28,FUN_00449c00,0);
  }
  return;
}



/* ===== 449c70  FUN_00449c70  size=99 ===== */

void FUN_00449c70(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_00763070;
  iVar2 = FUN_0057e7c0();
  if (iVar2 < DAT_007a84d8 + 1000) {
    FUN_00569db0(uVar1,((iVar2 - DAT_007a84d8) * 100) / 1000);
    FUN_0057e4c0(0x28,FUN_00449c70,0);
  }
  return;
}



/* ===== 449ce0  FUN_00449ce0  size=525 ===== */

void __fastcall FUN_00449ce0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (*(char *)(param_1 + 0x34) != '\0') {
    iVar1 = FUN_0057e7c0();
    if (*(char *)(param_1 + 0x40) == '\0') {
      if (*(char *)(param_1 + 0x41) == '\0') {
        if (*(int *)(param_1 + 0x30) + 999 <= iVar1) {
          *(int *)(param_1 + 0x30) = iVar1;
          if (*(int *)(param_1 + 0x38) != -1) {
            FUN_00569d10(*(undefined4 *)(param_1 + 0x38),1);
          }
          if (*(int *)(param_1 + 0x3c) != -1) {
            FUN_0044c370(*(undefined4 *)(param_1 + 0x3c));
            iVar1 = FUN_00433ce0();
            if (iVar1 != 0) {
              uVar2 = rand();
              FUN_0044c370(*(undefined4 *)(param_1 + 0x3c));
              uVar3 = FUN_00433ce0();
              uVar2 = uVar2 % uVar3;
              FUN_0044c370(*(undefined4 *)(param_1 + 0x3c));
              puVar4 = (undefined4 *)FUN_00433ba0(uVar2);
              FUN_0044c170(*puVar4);
              FUN_00449b30();
            }
          }
        }
      }
      else if (DAT_007a84d8 + 1000 <= iVar1) {
        *(undefined1 *)(param_1 + 0x41) = 0;
        *(undefined1 *)(param_1 + 0x42) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0x7f;
        FUN_00569db0(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x48));
        FUN_0057e6b0(FUN_00449c70,0);
      }
    }
    else if (DAT_007a84d8 + 1000 <= iVar1) {
      FUN_00569ee0(*(undefined4 *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined1 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x44);
      *(undefined1 *)(param_1 + 0x41) = 1;
      FUN_0057e6b0(FUN_00449c00,0);
      FUN_00569d10(*(undefined4 *)(param_1 + 0x38),1);
      FUN_00569db0(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x48));
      DAT_00763070 = *(undefined4 *)(param_1 + 0x38);
      DAT_007a84d8 = iVar1;
      FUN_0057e4c0(0x28,FUN_00449c70,0);
    }
  }
  return;
}



/* ===== 449ef0  FUN_00449ef0  size=175 ===== */

void __thiscall FUN_00449ef0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0044c370(param_2);
  if (((*(int *)(iVar1 + 0x1c) != *(int *)(param_1 + 0x38)) && (*(char *)(param_1 + 0x40) == '\0'))
     && (*(char *)(param_1 + 0x41) == '\0')) {
    if (*(int *)(param_1 + 0x38) == -1) {
      iVar1 = FUN_0044c370(param_2);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar1 + 0x1c);
    }
    else {
      *(undefined1 *)(param_1 + 0x40) = 1;
      iVar1 = FUN_0044c370(param_2);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar1 + 0x1c);
      DAT_007a84d8 = FUN_0057e7c0();
      DAT_00763070 = *(undefined4 *)(param_1 + 0x38);
      FUN_0057e4c0(0x28,FUN_00449c00,0);
    }
  }
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  return;
}



/* ===== 449fa0  FUN_00449fa0  size=79 ===== */

void __fastcall FUN_00449fa0(int param_1)

{
  if (*(int *)(param_1 + 0x38) != -1) {
    FUN_00569ee0(*(undefined4 *)(param_1 + 0x38));
  }
  if (*(int *)(param_1 + 0x44) != -1) {
    FUN_00569ee0(*(undefined4 *)(param_1 + 0x44));
  }
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  return;
}



/* ===== 449ff0  FUN_00449ff0  size=324 ===== */

void __thiscall FUN_00449ff0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  uint local_14;
  uint local_10;
  undefined1 local_c [8];
  
  FUN_00414220(param_3,param_4);
  local_10 = 0;
  do {
    uVar2 = FUN_0044c350();
    if (uVar2 <= local_10) {
      FUN_00449fa0();
      return;
    }
    local_14 = 0;
    while( true ) {
      FUN_0044c370(local_10);
      uVar2 = FUN_0044bc00();
      if (uVar2 <= local_14) break;
      uVar2 = local_14;
      FUN_0044c370(local_10);
      piVar3 = (int *)FUN_0044bc20(uVar2);
      if (param_2 == *piVar3) {
        uVar2 = local_14;
        FUN_0044c370(local_10);
        FUN_0044bc20(uVar2);
        cVar1 = FUN_0042a400();
        if (cVar1 == '\0') {
          puVar5 = local_c;
          uVar2 = local_14;
          FUN_0044c370(local_10);
          FUN_0044bc20(uVar2);
          cVar1 = FUN_0041c7f0(puVar5);
          if (cVar1 == '\0') goto LAB_0044a038;
        }
        iVar4 = FUN_0044c370(local_10);
        if ((*(int *)(iVar4 + 0x18) == 0) ||
           (iVar4 = FUN_0044c370(local_10), *(int *)(param_1 + 0x4c) == *(int *)(iVar4 + 0x18))) {
          FUN_00449ef0(local_10);
          return;
        }
      }
LAB_0044a038:
      local_14 = local_14 + 1;
    }
    local_10 = local_10 + 1;
  } while( true );
}



/* ===== 44a140  FUN_0044a140  size=3710 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_0044a140(int param_1)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined1 auStack_1492c [32];
  char acStack_1490c [24];
  uint uStack_148f4;
  uint uStack_148f0;
  uint uStack_148ec;
  uint uStack_148e8;
  int iStack_148e4;
  int iStack_148e0;
  int iStack_148dc;
  int iStack_148d8;
  int iStack_148d4;
  int iStack_148d0;
  uint uStack_148cc;
  uint uStack_148c8;
  char *pcStack_148c4;
  int iStack_148c0;
  int iStack_148bc;
  int iStack_148b8;
  int iStack_148b4;
  char acStack_148b0 [24];
  int iStack_14898;
  undefined4 uStack_14878;
  size_t sStack_14874;
  int iStack_14870;
  int iStack_1486c;
  uint uStack_14868;
  void *pvStack_14864;
  char acStack_14860 [81924];
  int local_85c;
  char *local_858;
  int local_854;
  char local_850 [512];
  undefined1 local_650 [24];
  int local_638;
  int local_634;
  char acStack_619 [1025];
  char local_218 [516];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e88e6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined1 *)(param_1 + 0x34) = 0;
  local_14 = uVar1;
  pvStack_14864 = (void *)FUN_004684a0(s_envsound_def_0071212c,&local_854,1);
  if (pvStack_14864 != (void *)0x0) {
    FUN_0044c420(uVar1);
    FUN_0044c220();
    *(undefined4 *)(param_1 + 0x4c) = 0;
    FUN_00449fa0();
    local_85c = 0;
    while (local_85c < local_854) {
      for (uStack_14868 = 0; uVar1 = uStack_14868, (int)uStack_14868 < 0x400;
          uStack_14868 = uStack_14868 + 1) {
        if (((*(char *)((int)pvStack_14864 + local_85c + uStack_14868) == '\n') ||
            (*(char *)((int)pvStack_14864 + local_85c + uStack_14868) == '\r')) ||
           (local_854 <= (int)(local_85c + uStack_14868))) {
          acStack_619[uStack_14868 + 1] = '\0';
          uVar1 = uStack_14868 + 1;
          if ((*(char *)((int)pvStack_14864 + local_85c + uVar1 + 1) == '\n') ||
             (*(char *)((int)pvStack_14864 + local_85c + uVar1 + 1) == '\r')) {
            uVar1 = uStack_14868 + 2;
          }
          break;
        }
        acStack_619[uStack_14868 + 1] = *(char *)((int)pvStack_14864 + local_85c + uStack_14868);
      }
      uStack_14868 = uVar1;
      local_85c = local_85c + uStack_14868;
      FUN_00576a90(acStack_619 + 1);
      if ((acStack_619[1] != ';') && (acStack_619[1] != '\0')) {
        uStack_14868 = 0;
        while (sVar2 = strlen(acStack_619 + 1), uStack_14868 < sVar2) {
          if (((acStack_619[uStack_14868 + 1] == '>') || (acStack_619[uStack_14868 + 1] == ']')) &&
             (iVar3 = isspace((int)acStack_619[uStack_14868 + 2]), iVar3 == 0)) {
            sVar2 = strlen(acStack_619 + 1);
            for (iStack_1486c = sVar2 + 1; (int)(uStack_14868 + 1) < iStack_1486c;
                iStack_1486c = iStack_1486c + -1) {
              acStack_619[iStack_1486c + 1] = acStack_619[iStack_1486c];
            }
            acStack_619[uStack_14868 + 2] = ' ';
          }
          uStack_14868 = uStack_14868 + 1;
        }
        uStack_14868 = 0;
        while (sVar2 = strlen(acStack_619 + 1), uStack_14868 < sVar2) {
          if ((acStack_619[uStack_14868 + 1] == '<') || (acStack_619[uStack_14868 + 1] == '[')) {
            sVar2 = strlen(acStack_619 + 1);
            for (iStack_14870 = sVar2 + 1; (int)uStack_14868 < iStack_14870;
                iStack_14870 = iStack_14870 + -1) {
              acStack_619[iStack_14870 + 1] = acStack_619[iStack_14870];
            }
            acStack_619[uStack_14868 + 1] = ' ';
            uStack_14868 = uStack_14868 + 1;
          }
          uStack_14868 = uStack_14868 + 1;
        }
        strcat(acStack_14860,acStack_619 + 1);
        strcat(acStack_14860,&DAT_0071213c);
      }
    }
    free(pvStack_14864);
    local_858 = acStack_14860;
    FUN_0044afc0();
    local_8 = 0;
    local_638 = -1;
LAB_0044a560:
    sVar2 = strlen(local_858);
    if (sVar2 != 0) {
      local_858 = (char *)FUN_00576600(local_858,local_218,0x1ff);
      if (local_218[0] != '\0') {
        if (local_218[0] == '[') {
          FUN_0044b080();
          local_8 = CONCAT31(local_8._1_3_,1);
          FUN_0044c020();
          iStack_14898 = 0;
          uStack_14878 = 0xffffffff;
          sStack_14874 = strlen(local_218);
          for (iStack_148b4 = 1; iStack_148b4 < (int)sStack_14874; iStack_148b4 = iStack_148b4 + 1)
          {
            if ((local_218[iStack_148b4] == ':') || (local_218[iStack_148b4] == ']')) {
              if (local_218[iStack_148b4] == ':') {
                iStack_14898 = atoi(local_218 + iStack_148b4 + 1);
              }
              local_218[iStack_148b4] = '\0';
              strcpy(acStack_148b0,local_218 + 1);
            }
          }
          while (local_858 = (char *)FUN_00576600(local_858,local_218,0x1ff),
                local_858 != (char *)0x0) {
            if ((local_218[0] == '[') && (local_218[1] == '/')) {
              sVar2 = strlen(acStack_148b0);
              iVar3 = strncmp(local_218 + 2,acStack_148b0,sVar2);
              if (iVar3 == 0) {
                FUN_0044c1a0(acStack_148b0);
              }
              break;
            }
            pcStack_148c4 = (char *)0x0;
            iStack_148c0 = atoi(local_218);
            iStack_148bc = iStack_14898;
            iStack_148b8 = -1;
            uStack_148c8 = 0;
            while( true ) {
              uVar1 = FUN_0044c150();
              if (uVar1 <= uStack_148c8) goto LAB_0044a82d;
              pcVar4 = (char *)FUN_0044c170(uStack_148c8);
              iVar3 = strcmp(local_218,pcVar4);
              if (iVar3 == 0) break;
              uStack_148c8 = uStack_148c8 + 1;
            }
            uStack_148cc = 0;
            while( true ) {
              FUN_0044c170(uStack_148c8);
              uVar1 = FUN_0044bf50();
              if (uVar1 <= uStack_148cc) break;
              uVar1 = uStack_148cc;
              FUN_0044c170(uStack_148c8);
              uVar5 = FUN_0044bf70(uVar1);
              FUN_0044bfa0(uVar5);
              uStack_148cc = uStack_148cc + 1;
            }
LAB_0044a82d:
            pcStack_148c4 = (char *)FUN_004107c0(local_218,&DAT_00712140);
            if (pcStack_148c4 != (char *)0x0) {
              pcStack_148c4 = pcStack_148c4 + 1;
              iStack_148bc = atoi(pcStack_148c4);
            }
            if ((pcStack_148c4 != (char *)0x0) &&
               (pcStack_148c4 = (char *)FUN_004107c0(pcStack_148c4,&DAT_00712144),
               pcStack_148c4 != (char *)0x0)) {
              pcStack_148c4 = pcStack_148c4 + 1;
              iStack_148b8 = atoi(pcStack_148c4);
            }
            FUN_0044bfa0(&iStack_148c0);
          }
          local_8 = local_8 & 0xffffff00;
          FUN_0044b0e0();
        }
        else {
          iVar3 = strcmp(local_218,s_<LOC>_00712148);
          if (iVar3 == 0) {
            iVar3 = FUN_0044bc00();
            if (iVar3 != 0) {
              FUN_0044c3a0(local_650);
            }
            iStack_148d0 = 0;
            FUN_0044bcd0();
            local_634 = -1;
            FUN_0044be20();
            local_638 = 0;
            FUN_004499f0();
            while (local_858 = (char *)FUN_00576600(local_858,local_218,0x1ff),
                  local_858 != (char *)0x0) {
              iVar3 = strcmp(local_218,s_<_LOC>_00712150);
              if (iVar3 == 0) {
                if (iStack_148e4 != -1) {
                  FUN_0044bc50(&iStack_148e4);
                }
                break;
              }
              iVar3 = strcmp(local_218,&DAT_00712158);
              if (iVar3 == 0) {
                FUN_0044bc50(&iStack_148e4);
                iStack_148e4 = -1;
                uVar5 = FUN_004141e0(0,0,0,0);
                FUN_00429320(auStack_1492c,uVar5);
                iStack_148d0 = 0;
              }
              else {
                if (iStack_148d0 == 0) {
                  iStack_148e4 = atoi(local_218);
                }
                else if (iStack_148d0 == 1) {
                  iStack_148e0 = atoi(local_218);
                }
                else if (iStack_148d0 == 2) {
                  iStack_148dc = atoi(local_218);
                }
                else if (iStack_148d0 == 3) {
                  iStack_148d8 = atoi(local_218);
                }
                else if (iStack_148d0 == 4) {
                  iStack_148d4 = atoi(local_218);
                }
                iStack_148d0 = iStack_148d0 + 1;
              }
            }
          }
          else {
            iVar3 = strcmp(local_218,s_<TIME>_0071215c);
            if (iVar3 == 0) {
              if (local_638 != 0) {
                FUN_0044c3a0(local_650);
                local_634 = -1;
                FUN_0044be20();
              }
              while ((local_858 = (char *)FUN_00576600(local_858,local_218,0x1ff),
                     local_858 != (char *)0x0 &&
                     (iVar3 = strcmp(local_218,s_<_TIME>_00712164), iVar3 != 0))) {
                iVar3 = _stricmp(local_218,&DAT_0071216c);
                if (iVar3 == 0) {
                  local_638 = 1;
                }
                else {
                  iVar3 = _stricmp(local_218,s_NIGHT_00712170);
                  if (iVar3 == 0) {
                    local_638 = 2;
                  }
                }
              }
            }
            else {
              iVar3 = strcmp(local_218,s_<MAIN_SOUND>_00712178);
              if (iVar3 == 0) {
                while ((local_858 = (char *)FUN_00576600(local_858,local_218,0x1ff),
                       local_858 != (char *)0x0 &&
                       (iVar3 = strcmp(local_218,s_<_MAIN_SOUND>_00712188), iVar3 != 0))) {
                  local_634 = atoi(local_218);
                }
              }
              else {
                iVar3 = strcmp(local_218,s_<ONE_SOUND>_00712198);
                if (iVar3 == 0) {
                  do {
                    local_858 = (char *)FUN_00576600(local_858,local_218,0x1ff);
                    if ((local_858 == (char *)0x0) ||
                       (iVar3 = strcmp(local_218,s_<_ONE_SOUND>_007121a4), iVar3 == 0)) break;
                    uStack_148e8 = 0;
                    while (uVar1 = FUN_0044c150(), uStack_148e8 < uVar1) {
                      pcVar4 = (char *)FUN_0044c170(uStack_148e8);
                      iVar3 = strcmp(local_218,pcVar4);
                      if (iVar3 == 0) {
                        FUN_00433bd0(&uStack_148e8);
                        break;
                      }
                      uStack_148e8 = uStack_148e8 + 1;
                    }
                  } while( true );
                }
              }
            }
          }
        }
      }
      goto LAB_0044a560;
    }
    iVar3 = FUN_0044bc00();
    if (iVar3 != 0) {
      FUN_0044c3a0(local_650);
    }
    uStack_148ec = 0;
    while (uVar1 = FUN_0044c350(), uStack_148ec < uVar1) {
      uStack_148f0 = 0;
      while( true ) {
        FUN_0044c370(uStack_148ec);
        uVar1 = FUN_0044bc00();
        if (uVar1 <= uStack_148f0) break;
        FUN_0044c370(uStack_148ec);
        FUN_0044c370(uStack_148ec);
        uVar1 = uStack_148f0;
        FUN_0044c370(uStack_148ec);
        FUN_0044bc20(uVar1);
        uVar1 = uStack_148f0;
        FUN_0044c370(uStack_148ec);
        FUN_0044bc20(uVar1);
        uVar1 = uStack_148f0;
        FUN_0044c370(uStack_148ec);
        iVar3 = FUN_0044bc20(uVar1);
        uVar5 = *(undefined4 *)(iVar3 + 8);
        uVar1 = uStack_148f0;
        FUN_0044c370(uStack_148ec);
        iVar3 = FUN_0044bc20(uVar1);
        uVar7 = *(undefined4 *)(iVar3 + 4);
        uVar1 = uStack_148f0;
        FUN_0044c370(uStack_148ec);
        puVar6 = (undefined4 *)FUN_0044bc20(uVar1);
        sprintf(local_850,s_map__d_area__d__d__d__d_timeCon__007121c8,*puVar6,uVar7,uVar5);
        uStack_148f4 = 0;
        while( true ) {
          FUN_0044c370(uStack_148ec);
          uVar1 = FUN_00433ce0();
          if (uVar1 <= uStack_148f4) break;
          uVar1 = uStack_148f4;
          FUN_0044c370(uStack_148ec);
          puVar6 = (undefined4 *)FUN_00433ba0(uVar1);
          sprintf(acStack_1490c,&DAT_007121fc,*puVar6);
          strcat(local_850,acStack_1490c);
          uStack_148f4 = uStack_148f4 + 1;
        }
        uStack_148f0 = uStack_148f0 + 1;
      }
      uStack_148ec = uStack_148ec + 1;
    }
    *(undefined1 *)(param_1 + 0x34) = 1;
    local_8 = 0xffffffff;
    ~_ExceptionPtr_static<>();
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 44afc0  FUN_0044afc0  size=93 ===== */

undefined4 __fastcall FUN_0044afc0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8923;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0044bb30(uVar1);
  local_8 = 0;
  FUN_00433910();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 44b020  ~_ExceptionPtr_static<>  size=90 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_alloc>::~_ExceptionPtr_static<class std::bad_alloc>(void)
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_exception>::~_ExceptionPtr_static<class std::bad_exception>(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall ~_ExceptionPtr_static<>(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e8953;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44b080  FUN_0044b080  size=81 ===== */

undefined4 __fastcall FUN_0044b080(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e897b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0044be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 44b0e0  FUN_0044b0e0  size=78 ===== */

void __fastcall FUN_0044b0e0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e89ab;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44b130  FUN_0044b130  size=93 ===== */

CMFCScanlinerBitmap * __fastcall FUN_0044b130(CMFCScanlinerBitmap *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e89e3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  CMFCScanlinerBitmap::CMFCScanlinerBitmap(param_1);
  local_8 = 0;
  FUN_0044c810(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 44b190  CMFCScanlinerBitmap  size=86 ===== */

/* Library Function - Single Match
    public: __thiscall CMFCScanlinerBitmap::CMFCScanlinerBitmap(void)
   
   Library: Visual Studio 2010 Debug */

CMFCScanlinerBitmap * __thiscall CMFCScanlinerBitmap::CMFCScanlinerBitmap(CMFCScanlinerBitmap *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8a08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0044c480(uVar1);
  local_8 = 0;
  FUN_0044b1f0();
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ===== 44b1f0  FUN_0044b1f0  size=19 ===== */

void __fastcall FUN_0044b1f0(undefined4 param_1)

{
  FUN_0044c740(param_1);
  return;
}



/* ===== 44b210  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e8a38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44b260  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e8a68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44b2b0  FUN_0044b2b0  size=98 ===== */

void __fastcall FUN_0044b2b0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006e8aa3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 1;
  FUN_0044b1f0(uVar1,param_1);
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44b320  FUN_0044b320  size=101 ===== */

undefined4 * __fastcall FUN_0044b320(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8acb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00433910(uVar1);
  local_8 = 0;
  *param_1 = 0xffffffff;
  FUN_0044be20();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 44b390  FUN_0044b390  size=1094 ===== */

void FUN_0044b390(void)

{
  int iVar1;
  size_t sVar2;
  int *unaff_FS_OFFSET;
  XInfoError local_2a0 [28];
  int local_284;
  int local_280;
  undefined1 local_264;
  int local_260;
  undefined1 local_244;
  char *local_240;
  int local_23c;
  char local_238;
  char local_237 [515];
  char local_34 [32];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8b1c;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0044b1f0();
  FUN_0044c9b0();
  local_23c = FUN_00467ff0();
  if (local_23c != 0) {
    while (iVar1 = FUN_004682a0(), iVar1 != 0) {
      if (local_238 != ';') {
        local_240 = (char *)0x0;
        if ((local_238 == '[') && (local_240 = (char *)FUN_004107c0(), local_240 != (char *)0x0)) {
          FUN_0044b320();
          local_8 = 0;
          local_260 = atoi(local_237);
          local_244 = 1;
          local_240 = local_240 + 1;
          do {
            local_240 = (char *)FUN_00576600();
            if (local_240 == (char *)0x0) break;
            sVar2 = strlen(local_34);
            if (sVar2 != 0) {
              atoi(local_34);
              FUN_00433bd0();
            }
            sVar2 = strlen(local_240);
          } while (sVar2 != 0);
          iVar1 = FUN_00433ce0();
          if (iVar1 != 0) {
            FUN_0044c930();
          }
          local_8 = 0xffffffff;
          FUN_0044ba00();
        }
        if ((local_238 == '<') && (local_240 = (char *)FUN_004107c0(), local_240 != (char *)0x0)) {
          FUN_0044b320();
          local_8 = 1;
          local_280 = atoi(local_237);
          local_264 = 0;
          local_240 = local_240 + 1;
          do {
            local_240 = (char *)FUN_00576600();
            if (local_240 == (char *)0x0) break;
            sVar2 = strlen(local_34);
            if (sVar2 != 0) {
              atoi(local_34);
              FUN_00433bd0();
            }
            sVar2 = strlen(local_240);
          } while (sVar2 != 0);
          iVar1 = FUN_00433ce0();
          if (iVar1 != 0) {
            FUN_0044c930();
          }
          local_8 = 0xffffffff;
          FUN_0044ba00();
        }
        if ((local_238 == '{') && (local_240 = (char *)FUN_004107c0(), local_240 != (char *)0x0)) {
          CMFCRibbonInfo::XInfoError::XInfoError(local_2a0);
          local_8 = 2;
          local_284 = atoi(local_237);
          local_240 = local_240 + 1;
          do {
            local_240 = (char *)FUN_00576600();
            if (local_240 == (char *)0x0) break;
            sVar2 = strlen(local_34);
            if (sVar2 != 0) {
              atoi(local_34);
              FUN_00433bd0();
            }
            sVar2 = strlen(local_240);
          } while (sVar2 != 0);
          iVar1 = FUN_00433ce0();
          if (iVar1 != 0) {
            FUN_0044b990(local_2a0);
            local_8 = CONCAT31((int3)((uint)local_8 >> 8),2);
            FUN_0044b860(local_284);
          }
          local_8 = 0xffffffff;
          FUN_0044b8f0();
        }
      }
    }
    FUN_00468240();
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 44b7e0  XInfoError  size=89 ===== */

/* Library Function - Single Match
    public: __thiscall CMFCRibbonInfo::XInfoError::XInfoError(void)
   
   Library: Visual Studio 2010 Debug */

XInfoError * __thiscall CMFCRibbonInfo::XInfoError::XInfoError(XInfoError *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8b5b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00433910(uVar1);
  local_8 = 0;
  FUN_0044b840();
  *unaff_FS_OFFSET = local_10;
  return this;
}



/* ===== 44b840  FUN_0044b840  size=22 ===== */

void __fastcall FUN_0044b840(undefined4 param_1)

{
  FUN_0044be20(param_1);
  return;
}



/* ===== 44b860  FUN_0044b860  size=142 ===== */

void FUN_0044b860(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined4 uStack00000008;
  undefined4 uVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_3c [44];
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006e8b90;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  uStack00000008 = param_1;
  uVar2 = FUN_0044c7a0(&param_1,&stack0x00000008);
  local_8._0_1_ = 1;
  uVar3 = uVar2;
  uVar4 = extraout_var;
  FUN_0044c540(local_3c,uVar2);
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_0044b940(uVar1,uVar2,uVar3,uVar4);
  local_8 = 0xffffffff;
  FUN_0044b8f0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44b8f0  FUN_0044b8f0  size=78 ===== */

void __fastcall FUN_0044b8f0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e8bbb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44b940  FUN_0044b940  size=78 ===== */

void __fastcall FUN_0044b940(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e8beb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0044b8f0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44b990  FUN_0044b990  size=100 ===== */

undefined4 * __thiscall FUN_0044b990(undefined4 *param_1,undefined4 *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8c1b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = *param_2;
  FUN_0044bd30(param_2 + 1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 44ba00  FUN_0044ba00  size=78 ===== */

void __fastcall FUN_0044ba00(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e8c4b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44ba50  FUN_0044ba50  size=218 ===== */

void __thiscall FUN_0044ba50(undefined4 param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  do {
    uVar1 = FUN_0044c8e0(param_1);
    if (uVar1 <= local_8) {
      return;
    }
    iVar2 = FUN_0044c900(local_8);
    if (*(char *)(iVar2 + 0x1c) == param_3) {
      local_c = 0;
      while( true ) {
        FUN_0044c900(local_8);
        uVar1 = FUN_00433ce0();
        if (uVar1 <= local_c) break;
        uVar1 = local_c;
        FUN_0044c900(local_8);
        piVar3 = (int *)FUN_00433ba0(uVar1);
        if (param_2 == *piVar3) {
          puVar4 = (undefined4 *)FUN_0044c900(local_8);
          FUN_00569e10(*puVar4);
          FUN_0044c900(local_8);
          return;
        }
        local_c = local_c + 1;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 44bb30  FUN_0044bb30  size=101 ===== */

undefined4 FUN_0044bb30(void)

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
  puStack_c = &LAB_006e8c78;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0044d0b0();
  FUN_0044cfe0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0044cea0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 44bba0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006e8ca8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0044cf20(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44bc00  FUN_0044bc00  size=31 ===== */

int __fastcall FUN_0044bc00(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x14;
}



/* ===== 44bc20  FUN_0044bc20  size=48 ===== */

int __thiscall FUN_0044bc20(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0044bc00();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x14 + *(int *)(param_1 + 0xc);
}



/* ===== 44bc50  FUN_0044bc50  size=115 ===== */

void __thiscall FUN_0044bc50(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0044bc00();
  uVar2 = FUN_0044cce0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0044cfa0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0044cd50(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0044cd80(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 44bcd0  FUN_0044bcd0  size=87 ===== */

void FUN_0044bcd0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0044cd50(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0044cd20(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0044ce00(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 44bd30  FUN_0044bd30  size=206 ===== */

int __thiscall FUN_0044bd30(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  int iStack_40;
  uint uStack_3c;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 *local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8cd8;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = (undefined1 *)&iStack_40;
  iStack_40 = param_1;
  FUN_00434880(param_2 + 8);
  FUN_00434220();
  local_8 = 0;
  iStack_40 = 0x44bd88;
  iStack_40 = FUN_00433ce0();
  cVar1 = FUN_00433da0();
  if (cVar1 != '\0') {
    local_8 = CONCAT31(local_8._1_3_,1);
    iStack_40 = *(int *)(param_1 + 0xc);
    puVar2 = (undefined4 *)FUN_0044d0f0(local_20);
    uVar3 = puVar2[1];
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_0044d0c0(local_28);
    uVar3 = FUN_00453200(*puVar2,puVar2[1],uVar4,uVar3);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 44be20  FUN_0044be20  size=87 ===== */

void FUN_0044be20(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00433b70(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00433b40(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0044d120(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 44be80  FUN_0044be80  size=101 ===== */

undefined4 FUN_0044be80(void)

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
  puStack_c = &LAB_006e8d08;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0044d590();
  FUN_0044d4c0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0044d380();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 44bef0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006e8d38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0044d400(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44bf50  FUN_0044bf50  size=31 ===== */

int __fastcall FUN_0044bf50(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0xc;
}



/* ===== 44bf70  FUN_0044bf70  size=48 ===== */

int __thiscall FUN_0044bf70(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0044bf50();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0xc + *(int *)(param_1 + 0xc);
}



/* ===== 44bfa0  FUN_0044bfa0  size=115 ===== */

void __thiscall FUN_0044bfa0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0044bf50();
  uVar2 = FUN_0044d1c0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0044d480(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0044d230(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0044d260(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 44c020  FUN_0044c020  size=87 ===== */

void FUN_0044c020(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0044d230(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0044d200(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0044d2e0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 44c080  FUN_0044c080  size=101 ===== */

undefined4 FUN_0044c080(void)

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
  puStack_c = &LAB_006e8d68;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0044d970();
  FUN_0044d8a0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0044d760();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 44c0f0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006e8d98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0044d7e0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44c150  FUN_0044c150  size=31 ===== */

int __fastcall FUN_0044c150(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x3c;
}



/* ===== 44c170  FUN_0044c170  size=48 ===== */

int __thiscall FUN_0044c170(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0044c150();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x3c + *(int *)(param_1 + 0xc);
}



/* ===== 44c1a0  FUN_0044c1a0  size=115 ===== */

void __thiscall FUN_0044c1a0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0044c150();
  uVar2 = FUN_0044d5a0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0044d860(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0044d610(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0044d640(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 44c220  FUN_0044c220  size=87 ===== */

void FUN_0044c220(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0044d610(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0044d5e0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0044d6c0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 44c280  FUN_0044c280  size=101 ===== */

undefined4 FUN_0044c280(void)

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
  puStack_c = &LAB_006e8dc8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0044dd50();
  FUN_0044dc80();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0044db40();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 44c2f0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006e8df8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0044dbc0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44c350  FUN_0044c350  size=31 ===== */

int __fastcall FUN_0044c350(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x38;
}



/* ===== 44c370  FUN_0044c370  size=48 ===== */

int __thiscall FUN_0044c370(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0044c350();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x38 + *(int *)(param_1 + 0xc);
}



/* ===== 44c3a0  FUN_0044c3a0  size=115 ===== */

void __thiscall FUN_0044c3a0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0044c350();
  uVar2 = FUN_0044d980();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0044dc40(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0044d9f0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0044da20(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 44c420  FUN_0044c420  size=87 ===== */

void FUN_0044c420(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0044d9f0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0044d9c0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0044daa0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 44c480  FUN_0044c480  size=93 ===== */

undefined4 __fastcall FUN_0044c480(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_12 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8e28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_0044e4f0(uVar1);
  FUN_0044ddb0(local_12,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 44c4e0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006e8e58;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0044e380(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44c540  FUN_0044c540  size=440 ===== */

/* WARNING: Removing unreachable block (ram,0x0044c5dc) */

undefined4 __thiscall FUN_0044c540(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 local_50;
  undefined1 local_45;
  undefined1 local_44 [11];
  undefined1 local_39;
  undefined1 local_38 [11];
  undefined1 local_2d;
  undefined1 local_2c [20];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  puVar2 = (undefined4 *)FUN_0044e360();
  local_10 = *puVar2;
  local_c = *(undefined4 *)(param_1 + 0x18);
  local_5 = '\x01';
  while (pcVar3 = (char *)FUN_0044dd60(local_10), *pcVar3 == '\0') {
    local_c = local_10;
    uVar4 = FUN_0044dd70(local_10);
    uVar5 = FUN_0044e480(param_3,uVar4);
    local_5 = FUN_0044e500(uVar5,uVar4);
    if (local_5 == '\0') {
      puVar2 = (undefined4 *)FUN_0044dda0(local_10);
      local_50 = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_0044dd90(local_10);
      local_50 = *puVar2;
    }
    local_10 = local_50;
  }
  _Vector_iterator<>(local_c,param_1);
  if (local_5 != '\0') {
    uVar4 = FUN_0044c710(local_2c);
    cVar1 = FUN_0044e590(uVar4);
    if (cVar1 != '\0') {
      local_2d = 1;
      puVar6 = &local_2d;
      uVar4 = FUN_0044dea0(local_38,1,local_c,param_3);
      FUN_0044e520(uVar4,puVar6);
      return param_2;
    }
    FUN_0044e570();
  }
  uVar4 = FUN_0044e480(param_3);
  uVar5 = FUN_0044e5e0(uVar4);
  uVar5 = FUN_0044dd70(uVar5);
  cVar1 = FUN_0044e500(uVar5,uVar4);
  if (cVar1 == '\0') {
    local_45 = 0;
    FUN_0044e520(local_18,&local_45);
  }
  else {
    local_39 = 1;
    puVar6 = &local_39;
    uVar4 = FUN_0044dea0(local_44,local_5,local_c,param_3);
    FUN_0044e520(uVar4,puVar6);
  }
  return param_2;
}



/* ===== 44c710  FUN_0044c710  size=39 ===== */

undefined4 __thiscall FUN_0044c710(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0044e320(param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 44c740  FUN_0044c740  size=88 ===== */

void __fastcall FUN_0044c740(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0044e360();
  FUN_0044de20(*puVar1);
  puVar1 = (undefined4 *)FUN_0044e360();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar1 = (undefined4 *)FUN_0044e320();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  puVar1 = (undefined4 *)FUN_0044e340();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  return;
}



/* ===== 44c7a0  FUN_0044c7a0  size=97 ===== */

undefined4 * __thiscall FUN_0044c7a0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8e8b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = *param_2;
  FUN_0044b990(param_3);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 44c810  FUN_0044c810  size=101 ===== */

undefined4 FUN_0044c810(void)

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
  puStack_c = &LAB_006e8eb8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0044e9c0();
  FUN_0044e8f0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0044e7c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 44c880  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006e8ee8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0044e840(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44c8e0  FUN_0044c8e0  size=26 ===== */

int __fastcall FUN_0044c8e0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 5;
}



/* ===== 44c900  FUN_0044c900  size=48 ===== */

int __thiscall FUN_0044c900(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0044c8e0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x20 + *(int *)(param_1 + 0xc);
}



/* ===== 44c930  FUN_0044c930  size=115 ===== */

void __thiscall FUN_0044c930(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0044c8e0();
  uVar2 = FUN_0044e600();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0044e8b0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0044e670(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0044e6a0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 44c9b0  FUN_0044c9b0  size=87 ===== */

void FUN_0044c9b0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0044e670(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0044e640(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0044e720(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 44ca10  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e8f18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0044d050(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44ca60  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e8f48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0044d530(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44cab0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e8f78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0044d910(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44cb00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e8fa8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0044dcf0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44cb50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e8fd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44cba0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e9008;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0044e960(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44cbf0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e9038;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44cc40  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e9068;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44cc90  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e9098;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0044e490(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44cce0  FUN_0044cce0  size=57 ===== */

int __fastcall FUN_0044cce0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x14;
  }
  return local_c;
}



/* ===== 44cd20  FUN_0044cd20  size=35 ===== */

undefined4 __thiscall FUN_0044cd20(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 44cd50  FUN_0044cd50  size=35 ===== */

undefined4 __thiscall FUN_0044cd50(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 44cd80  FUN_0044cd80  size=118 ===== */

undefined4 FUN_0044cd80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0044bc00();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0044cd20(local_10);
    local_20 = FUN_00450f50(uVar2);
  }
  local_8 = local_20;
  FUN_0044ea40(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0044cd20(local_18);
  FUN_00450f10(uVar2,uVar3);
  return param_1;
}



/* ===== 44ce00  FUN_0044ce00  size=145 ===== */

undefined4 * __thiscall
FUN_0044ce00(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0044e9d0(&local_c,param_3,param_4);
  FUN_0044e9d0(local_14,param_5,param_6);
  cVar1 = FUN_00450fa0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00453230(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0044ea10(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 44cea0  FUN_0044cea0  size=126 ===== */

undefined4 __thiscall FUN_0044cea0(int param_1,uint param_2)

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
    uVar1 = FUN_0044e9f0();
    if (uVar1 < param_2) {
      FUN_0044ee30();
    }
    else {
      uVar2 = FUN_0044efa0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x14 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 44cf20  FUN_0044cf20  size=113 ===== */

void __fastcall FUN_0044cf20(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0044ea10(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0044ef80(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x14);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 44cfa0  FUN_0044cfa0  size=49 ===== */

int __thiscall FUN_0044cfa0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_004532a0(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x14 + param_2;
}



/* ===== 44cfe0  FUN_0044cfe0  size=112 ===== */

undefined4 FUN_0044cfe0(void)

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
  puStack_c = &LAB_006e90c8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0044ef70(&stack0x00000004);
  FUN_0044eeb0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0044ef70();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 44d050  FUN_0044d050  size=94 ===== */

void __fastcall FUN_0044d050(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e90f8;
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



/* ===== 44d0b0  FUN_0044d0b0  size=14 ===== */

undefined4 __fastcall FUN_0044d0b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 44d0c0  FUN_0044d0c0  size=35 ===== */

undefined4 __thiscall FUN_0044d0c0(int param_1,undefined4 param_2)

{
  FUN_00434900(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 44d0f0  FUN_0044d0f0  size=35 ===== */

undefined4 __thiscall FUN_0044d0f0(int param_1,undefined4 param_2)

{
  FUN_00434900(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 44d120  FUN_0044d120  size=145 ===== */

undefined4 * __thiscall
FUN_0044d120(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0044efc0(&local_c,param_3,param_4);
  FUN_0044efc0(local_14,param_5,param_6);
  cVar1 = FUN_00434e30(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004532f0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00433e20(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 44d1c0  FUN_0044d1c0  size=57 ===== */

int __fastcall FUN_0044d1c0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0xc;
  }
  return local_c;
}



/* ===== 44d200  FUN_0044d200  size=35 ===== */

undefined4 __thiscall FUN_0044d200(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 44d230  FUN_0044d230  size=35 ===== */

undefined4 __thiscall FUN_0044d230(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 44d260  FUN_0044d260  size=118 ===== */

undefined4 FUN_0044d260(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0044bf50();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0044d200(local_10);
    local_20 = FUN_00451030(uVar2);
  }
  local_8 = local_20;
  FUN_0044f050(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0044d200(local_18);
  FUN_00450ff0(uVar2,uVar3);
  return param_1;
}



/* ===== 44d2e0  FUN_0044d2e0  size=145 ===== */

undefined4 * __thiscall
FUN_0044d2e0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0044efe0(&local_c,param_3,param_4);
  FUN_0044efe0(local_14,param_5,param_6);
  cVar1 = FUN_00451080(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00453360(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0044f020(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 44d380  FUN_0044d380  size=126 ===== */

undefined4 __thiscall FUN_0044d380(int param_1,uint param_2)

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
    uVar1 = FUN_0044f000();
    if (uVar1 < param_2) {
      FUN_0044f420();
    }
    else {
      uVar2 = FUN_0044f590(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0xc + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 44d400  FUN_0044d400  size=113 ===== */

void __fastcall FUN_0044d400(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0044f020(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0044f570(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0xc);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 44d480  FUN_0044d480  size=49 ===== */

int __thiscall FUN_0044d480(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_004533d0(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0xc + param_2;
}



/* ===== 44d4c0  FUN_0044d4c0  size=112 ===== */

undefined4 FUN_0044d4c0(void)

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
  puStack_c = &LAB_006e9128;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0044f560(&stack0x00000004);
  FUN_0044f4a0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0044f560();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 44d530  FUN_0044d530  size=94 ===== */

void __fastcall FUN_0044d530(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9158;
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



/* ===== 44d590  FUN_0044d590  size=14 ===== */

undefined4 __fastcall FUN_0044d590(undefined4 param_1)

{
  return param_1;
}



/* ===== 44d5a0  FUN_0044d5a0  size=57 ===== */

int __fastcall FUN_0044d5a0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x3c;
  }
  return local_c;
}



/* ===== 44d5e0  FUN_0044d5e0  size=35 ===== */

undefined4 __thiscall FUN_0044d5e0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 44d610  FUN_0044d610  size=35 ===== */

undefined4 __thiscall FUN_0044d610(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 44d640  FUN_0044d640  size=118 ===== */

undefined4 FUN_0044d640(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0044c150();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0044d5e0(local_10);
    local_20 = FUN_00451110(uVar2);
  }
  local_8 = local_20;
  FUN_0044f620(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0044d5e0(local_18);
  FUN_004510d0(uVar2,uVar3);
  return param_1;
}



/* ===== 44d6c0  FUN_0044d6c0  size=145 ===== */

undefined4 * __thiscall
FUN_0044d6c0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0044f5b0(&local_c,param_3,param_4);
  FUN_0044f5b0(local_14,param_5,param_6);
  cVar1 = FUN_00451160(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00453420(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0044f5f0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 44d760  FUN_0044d760  size=126 ===== */

undefined4 __thiscall FUN_0044d760(int param_1,uint param_2)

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
    uVar1 = FUN_0044f5d0();
    if (uVar1 < param_2) {
      FUN_0044fac0();
    }
    else {
      uVar2 = FUN_0044fc30(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x3c + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 44d7e0  FUN_0044d7e0  size=113 ===== */

void __fastcall FUN_0044d7e0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0044f5f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0044fc10(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x3c);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 44d860  FUN_0044d860  size=49 ===== */

int __thiscall FUN_0044d860(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00453490(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x3c + param_2;
}



/* ===== 44d8a0  FUN_0044d8a0  size=112 ===== */

undefined4 FUN_0044d8a0(void)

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
  puStack_c = &LAB_006e9188;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0044fc00(&stack0x00000004);
  FUN_0044fb40();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0044fc00();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 44d910  FUN_0044d910  size=94 ===== */

void __fastcall FUN_0044d910(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e91b8;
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



/* ===== 44d970  FUN_0044d970  size=14 ===== */

undefined4 __fastcall FUN_0044d970(undefined4 param_1)

{
  return param_1;
}



/* ===== 44d980  FUN_0044d980  size=57 ===== */

int __fastcall FUN_0044d980(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x38;
  }
  return local_c;
}



/* ===== 44d9c0  FUN_0044d9c0  size=35 ===== */

undefined4 __thiscall FUN_0044d9c0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 44d9f0  FUN_0044d9f0  size=35 ===== */

undefined4 __thiscall FUN_0044d9f0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 44da20  FUN_0044da20  size=118 ===== */

undefined4 FUN_0044da20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0044c350();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0044d9c0(local_10);
    local_20 = FUN_004511f0(uVar2);
  }
  local_8 = local_20;
  FUN_0044fcc0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0044d9c0(local_18);
  FUN_004511b0(uVar2,uVar3);
  return param_1;
}



/* ===== 44daa0  FUN_0044daa0  size=145 ===== */

undefined4 * __thiscall
FUN_0044daa0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0044fc50(&local_c,param_3,param_4);
  FUN_0044fc50(local_14,param_5,param_6);
  cVar1 = FUN_00451240(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004534e0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0044fc90(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 44db40  FUN_0044db40  size=126 ===== */

undefined4 __thiscall FUN_0044db40(int param_1,uint param_2)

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
    uVar1 = FUN_0044fc70();
    if (uVar1 < param_2) {
      FUN_00450150();
    }
    else {
      uVar2 = FUN_004502c0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x38 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 44dbc0  FUN_0044dbc0  size=113 ===== */

void __fastcall FUN_0044dbc0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0044fc90(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_004502a0(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x38);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 44dc40  FUN_0044dc40  size=49 ===== */

int __thiscall FUN_0044dc40(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00453550(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x38 + param_2;
}



/* ===== 44dc80  FUN_0044dc80  size=112 ===== */

undefined4 FUN_0044dc80(void)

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
  puStack_c = &LAB_006e91e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00450290(&stack0x00000004);
  FUN_004501d0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00450290();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 44dcf0  FUN_0044dcf0  size=94 ===== */

void __fastcall FUN_0044dcf0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9218;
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



/* ===== 44dd50  FUN_0044dd50  size=14 ===== */

undefined4 __fastcall FUN_0044dd50(undefined4 param_1)

{
  return param_1;
}



/* ===== 44dd60  FUN_0044dd60  size=11 ===== */

int FUN_0044dd60(int param_1)

{
  return param_1 + 0x2d;
}



/* ===== 44dd70  FUN_0044dd70  size=26 ===== */

void FUN_0044dd70(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00450300(param_1);
  FUN_0044e480(uVar1);
  return;
}



/* ===== 44dd90  FUN_0044dd90  size=8 ===== */

undefined4 FUN_0044dd90(undefined4 param_1)

{
  return param_1;
}



/* ===== 44dda0  FUN_0044dda0  size=11 ===== */

int FUN_0044dda0(int param_1)

{
  return param_1 + 8;
}



/* ===== 44ddb0  FUN_0044ddb0  size=109 ===== */

undefined4 FUN_0044ddb0(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_006e9248;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00450840(param_2);
  FUN_004507c0(param_1);
  local_8 = 0;
  uStack_20 = 0x44de02;
  FUN_00450410();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 44de20  FUN_0044de20  size=122 ===== */

void __thiscall FUN_0044de20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  while( true ) {
    pcVar2 = (char *)FUN_0044dd60(param_2,param_1);
    if (*pcVar2 != '\0') break;
    puVar3 = (undefined4 *)FUN_0044dda0(param_2);
    FUN_0044de20(*puVar3);
    puVar3 = (undefined4 *)FUN_0044dd90(param_2);
    uVar1 = *puVar3;
    FUN_00450870(param_2);
    FUN_00450850(param_2,1);
    param_2 = uVar1;
  }
  return;
}



/* ===== 44dea0  FUN_0044dea0  size=1126 ===== */

undefined4 __thiscall
FUN_0044dea0(int param_1,undefined4 param_2,char param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  undefined1 *puVar8;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_5c [28];
  undefined1 local_40 [40];
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9279;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = FUN_00450310(uVar2);
  if (*(uint *)(param_1 + 0x1c) < iVar3 - 1U) {
    local_14 = FUN_004506e0(*(undefined4 *)(param_1 + 0x18),param_4,*(undefined4 *)(param_1 + 0x18),
                            param_5,0);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    if (param_4 == *(int *)(param_1 + 0x18)) {
      piVar4 = (int *)FUN_0044e360();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_0044e320();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_0044e340();
      *piVar4 = local_14;
    }
    else if (param_3 == '\0') {
      piVar4 = (int *)FUN_0044dda0(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_0044e340();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_0044e340();
        *piVar4 = local_14;
      }
    }
    else {
      piVar4 = (int *)FUN_0044dd90(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_0044e320();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_0044e320();
        *piVar4 = local_14;
      }
    }
    local_18 = local_14;
    while( true ) {
      puVar5 = (undefined4 *)FUN_004502f0(local_18);
      pcVar6 = (char *)FUN_004502e0(*puVar5);
      if (*pcVar6 != '\0') break;
      piVar4 = (int *)FUN_004502f0(local_18);
      puVar5 = (undefined4 *)FUN_004502f0(local_18);
      puVar5 = (undefined4 *)FUN_004502f0(*puVar5);
      piVar7 = (int *)FUN_0044dd90(*puVar5);
      if (*piVar4 == *piVar7) {
        puVar5 = (undefined4 *)FUN_004502f0(local_18);
        puVar5 = (undefined4 *)FUN_004502f0(*puVar5);
        puVar5 = (undefined4 *)FUN_0044dda0(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_004502e0(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_004502e0(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          puVar5 = (undefined4 *)FUN_004502f0(*puVar5);
          puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          piVar4 = (int *)FUN_004502f0(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          piVar4 = (int *)FUN_0044dda0(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_004502f0(local_18);
            local_18 = *piVar4;
            FUN_00450480(local_18);
          }
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          puVar5 = (undefined4 *)FUN_004502f0(*puVar5);
          puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          puVar5 = (undefined4 *)FUN_004502f0(*puVar5);
          FUN_004505b0(*puVar5);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_004502f0(local_18);
        puVar5 = (undefined4 *)FUN_004502f0(*puVar5);
        puVar5 = (undefined4 *)FUN_0044dd90(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_004502e0(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_004502e0(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          puVar5 = (undefined4 *)FUN_004502f0(*puVar5);
          puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          piVar4 = (int *)FUN_004502f0(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          piVar4 = (int *)FUN_0044dd90(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_004502f0(local_18);
            local_18 = *piVar4;
            FUN_004505b0(local_18);
          }
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          puVar5 = (undefined4 *)FUN_004502f0(*puVar5);
          puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_004502f0(local_18);
          puVar5 = (undefined4 *)FUN_004502f0(*puVar5);
          FUN_00450480(*puVar5);
        }
      }
    }
    puVar5 = (undefined4 *)FUN_0044e360();
    puVar8 = (undefined1 *)FUN_004502e0(*puVar5);
    *puVar8 = 1;
    _Vector_iterator<>(local_14,param_1);
    *unaff_FS_OFFSET = local_10;
    return param_2;
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_5c,s_map_set<T>_too_long_0071222c);
  local_8 = 0;
  FID_conflict_bad_exception(local_5c);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_40,(ThrowInfo *)&DAT_0073c774);
}



/* ===== 44e320  FUN_0044e320  size=26 ===== */

void __fastcall FUN_0044e320(int param_1)

{
  FUN_0044dd90(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 44e340  FUN_0044e340  size=26 ===== */

void __fastcall FUN_0044e340(int param_1)

{
  FUN_0044dda0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 44e360  FUN_0044e360  size=26 ===== */

void __fastcall FUN_0044e360(int param_1)

{
  FUN_004502f0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 44e380  FUN_0044e380  size=208 ===== */

void __fastcall FUN_0044e380(int param_1)

{
  undefined4 *puVar1;
  _Container_proxy *p_Var2;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0044e450(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0044c710(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00450330(local_2c,local_1c,local_18,local_c,local_8);
  p_Var2 = (_Container_proxy *)FUN_0044dd90(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_004502f0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_0044dda0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  FUN_00450850(*(undefined4 *)(param_1 + 0x18),1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 44e450  FUN_0044e450  size=35 ===== */

undefined4 __thiscall FUN_0044e450(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x18),param_1);
  return param_2;
}



/* ===== 44e480  FUN_0044e480  size=8 ===== */

undefined4 FUN_0044e480(undefined4 param_1)

{
  return param_1;
}



/* ===== 44e490  FUN_0044e490  size=94 ===== */

void __fastcall FUN_0044e490(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e92a8;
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



/* ===== 44e4f0  FUN_0044e4f0  size=14 ===== */

undefined4 __fastcall FUN_0044e4f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 44e500  FUN_0044e500  size=28 ===== */

bool FUN_0044e500(int *param_1,int *param_2)

{
  return *param_1 < *param_2;
}



/* ===== 44e520  FUN_0044e520  size=43 ===== */

undefined4 * __thiscall FUN_0044e520(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 44e550  _Vector_iterator<>  size=32 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > >
   >::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Container_base0 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<unsigned char> > > >
   >::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<unsigned char> > *,struct std::_Container_base12 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >::_Vector_iterator<class
   std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Container_base0 const *)
    public: __thiscall std::_Vector_iterator<class std::_Vector_val<struct std::_Simple_types<class
   std::shared_ptr<struct Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >::_Vector_iterator<class
   std::_Vector_val<struct std::_Simple_types<class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > > > >(class std::shared_ptr<struct
   Concurrency::details::_Task_impl<struct std::pair<unsigned char,class
   Concurrency::details::_CancellationTokenState *> > > *,struct std::_Container_base12 const *)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

undefined4 __thiscall _Vector_iterator<>(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004508b0(param_2,param_3);
  return param_1;
}



/* ===== 44e570  FUN_0044e570  size=22 ===== */

undefined4 __fastcall FUN_0044e570(undefined4 param_1)

{
  FUN_004508f0();
  return param_1;
}



/* ===== 44e590  FUN_0044e590  size=76 ===== */

undefined4 __thiscall FUN_0044e590(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 44e5e0  FUN_0044e5e0  size=17 ===== */

undefined4 __fastcall FUN_0044e5e0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 44e600  FUN_0044e600  size=52 ===== */

int __fastcall FUN_0044e600(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 5;
  }
  return local_c;
}



/* ===== 44e640  FUN_0044e640  size=35 ===== */

undefined4 __thiscall FUN_0044e640(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 44e670  FUN_0044e670  size=35 ===== */

undefined4 __thiscall FUN_0044e670(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 44e6a0  FUN_0044e6a0  size=118 ===== */

undefined4 FUN_0044e6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0044c8e0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0044e640(local_10);
    local_20 = FUN_004512d0(uVar2);
  }
  local_8 = local_20;
  FUN_00450980(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0044e640(local_18);
  FUN_00451290(uVar2,uVar3);
  return param_1;
}



/* ===== 44e720  FUN_0044e720  size=145 ===== */

undefined4 * __thiscall
FUN_0044e720(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00450910(&local_c,param_3,param_4);
  FUN_00450910(local_14,param_5,param_6);
  cVar1 = FUN_00451320(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004535a0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00450950(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 44e7c0  FUN_0044e7c0  size=126 ===== */

undefined4 __thiscall FUN_0044e7c0(int param_1,uint param_2)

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
    uVar1 = FUN_00450930();
    if (uVar1 < param_2) {
      FUN_00450d60();
    }
    else {
      uVar2 = FUN_00450ed0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x20 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 44e840  FUN_0044e840  size=106 ===== */

void __fastcall FUN_0044e840(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00450950(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00450eb0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 5);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 44e8b0  FUN_0044e8b0  size=49 ===== */

int __thiscall FUN_0044e8b0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00453610(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x20 + param_2;
}



/* ===== 44e8f0  FUN_0044e8f0  size=112 ===== */

undefined4 FUN_0044e8f0(void)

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
  puStack_c = &LAB_006e92d8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00450ea0(&stack0x00000004);
  FUN_00450de0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00450ea0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 44e960  FUN_0044e960  size=94 ===== */

void __fastcall FUN_0044e960(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9308;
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



/* ===== 44e9c0  FUN_0044e9c0  size=14 ===== */

undefined4 __fastcall FUN_0044e9c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 44e9d0  FUN_0044e9d0  size=32 ===== */

undefined4 __thiscall
FUN_0044e9d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 44e9f0  FUN_0044e9f0  size=22 ===== */

void __fastcall FUN_0044e9f0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 44ea10  FUN_0044ea10  size=36 ===== */

void __thiscall FUN_0044ea10(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00453660(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 44ea40  FUN_0044ea40  size=839 ===== */

void __thiscall
FUN_0044ea40(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_68;
  uint local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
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
  puStack_c = &LAB_006e9330;
  local_10 = *unaff_FS_OFFSET;
  uStack_68 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_68;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0044cce0();
  if (param_4 != 0) {
    iVar1 = FUN_0044e9f0();
    iVar2 = FUN_0044bc00();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0044ee30();
    }
    else {
      iVar1 = FUN_0044bc00();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0044e9f0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_58 = 0;
        }
        else {
          local_58 = (local_18 >> 1) + local_18;
        }
        local_18 = local_58;
        iVar1 = FUN_0044bc00();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0044bc00();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0044efa0(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x14;
        local_24 = 0;
        local_8 = 0;
        FUN_0044cfa0(local_1c * 0x14 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x14 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_0044bc00();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0044ea10(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0044ef80(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x14);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x14 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x14 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x14) < param_4) {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = param_5[2];
        local_2c = param_5[3];
        local_28 = param_5[4];
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x14 + param_3);
        local_8 = 2;
        FUN_0044cfa0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x14,&local_38);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0x14 + *(int *)(param_1 + 0x10);
        FUN_004536d0(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x14,&local_38);
      }
      else {
        local_50 = *param_5;
        local_4c = param_5[1];
        local_48 = param_5[2];
        local_44 = param_5[3];
        local_40 = param_5[4];
        local_3c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_3c + param_4 * -0x14,local_3c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00453700(param_3,local_3c + param_4 * -0x14,local_3c);
        FUN_004536d0(param_3,param_4 * 0x14 + param_3,&local_50);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44ee30  FUN_0044ee30  size=84 ===== */

void FUN_0044ee30(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9359;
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



/* ===== 44eeb0  FUN_0044eeb0  size=182 ===== */

undefined4 * __fastcall FUN_0044eeb0(undefined4 *param_1)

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
  puStack_c = &LAB_006e9399;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00453770(&stack0x00000004);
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



/* ===== 44ef70  FUN_0044ef70  size=16 ===== */

undefined4 __fastcall FUN_0044ef70(undefined4 param_1)

{
  return param_1;
}



/* ===== 44ef80  FUN_0044ef80  size=25 ===== */

void FUN_0044ef80(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 44efa0  FUN_0044efa0  size=27 ===== */

void __thiscall FUN_0044efa0(undefined4 param_1,undefined4 param_2)

{
  FUN_00453780(param_2,0,param_1);
  return;
}



/* ===== 44efc0  FUN_0044efc0  size=32 ===== */

undefined4 __thiscall
FUN_0044efc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 44efe0  FUN_0044efe0  size=32 ===== */

undefined4 __thiscall
FUN_0044efe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 44f000  FUN_0044f000  size=22 ===== */

void __fastcall FUN_0044f000(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 44f020  FUN_0044f020  size=36 ===== */

void __thiscall FUN_0044f020(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004537d0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 44f050  FUN_0044f050  size=812 ===== */

void __thiscall
FUN_0044f050(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_58;
  uint local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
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
  puStack_c = &LAB_006e93c0;
  local_10 = *unaff_FS_OFFSET;
  uStack_58 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_58;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0044d1c0();
  if (param_4 != 0) {
    iVar1 = FUN_0044f000();
    iVar2 = FUN_0044bf50();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0044f420();
    }
    else {
      iVar1 = FUN_0044bf50();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0044f000();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_48 = 0;
        }
        else {
          local_48 = (local_18 >> 1) + local_18;
        }
        local_18 = local_48;
        iVar1 = FUN_0044bf50();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0044bf50();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0044f590(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0xc;
        local_24 = 0;
        local_8 = 0;
        FUN_0044d480(local_1c * 0xc + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0xc + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_0044bf50();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0044f020(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0044f570(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0xc);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0xc + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0xc + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0xc) < param_4) {
        local_30 = *param_5;
        local_2c = param_5[1];
        local_28 = param_5[2];
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0xc + param_3);
        local_8 = 2;
        FUN_0044d480(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0xc,&local_30);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0xc + *(int *)(param_1 + 0x10);
        FUN_00453840(param_3,*(int *)(param_1 + 0x10) + param_4 * -0xc,&local_30);
      }
      else {
        local_40 = *param_5;
        local_3c = param_5[1];
        local_38 = param_5[2];
        local_34 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_34 + param_4 * -0xc,local_34,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00453870(param_3,local_34 + param_4 * -0xc,local_34);
        FUN_00453840(param_3,param_4 * 0xc + param_3,&local_40);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 44f420  FUN_0044f420  size=84 ===== */

void FUN_0044f420(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e93e9;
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



/* ===== 44f4a0  FUN_0044f4a0  size=182 ===== */

undefined4 * __fastcall FUN_0044f4a0(undefined4 *param_1)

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
  puStack_c = &LAB_006e9429;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_004538e0(&stack0x00000004);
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



/* ===== 44f560  FUN_0044f560  size=16 ===== */

undefined4 __fastcall FUN_0044f560(undefined4 param_1)

{
  return param_1;
}



/* ===== 44f570  FUN_0044f570  size=25 ===== */

void FUN_0044f570(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 44f590  FUN_0044f590  size=27 ===== */

void __thiscall FUN_0044f590(undefined4 param_1,undefined4 param_2)

{
  FUN_004538f0(param_2,0,param_1);
  return;
}



/* ===== 44f5b0  FUN_0044f5b0  size=32 ===== */

undefined4 __thiscall
FUN_0044f5b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 44f5d0  FUN_0044f5d0  size=22 ===== */

void __fastcall FUN_0044f5d0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 44f5f0  FUN_0044f5f0  size=36 ===== */

void __thiscall FUN_0044f5f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00453940(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 44f620  FUN_0044f620  size=994 ===== */

void __thiscall
FUN_0044f620(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_bc;
  uint local_ac;
  undefined1 local_a4 [60];
  int local_68;
  undefined1 local_64 [60];
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9463;
  local_10 = *unaff_FS_OFFSET;
  uStack_bc = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_bc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_bc;
  local_18 = FUN_0044d5a0();
  if (param_4 != 0) {
    iVar1 = FUN_0044f5d0();
    iVar2 = FUN_0044c150();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0044fac0();
    }
    else {
      iVar1 = FUN_0044c150();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0044f5d0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_ac = 0;
        }
        else {
          local_ac = (local_18 >> 1) + local_18;
        }
        local_18 = local_ac;
        iVar1 = FUN_0044c150();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0044c150();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0044fc30(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x3c;
        local_24 = 0;
        local_8 = 0;
        FUN_0044d860(local_1c * 0x3c + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x3c + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_0044c150();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0044f5f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0044fc10(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x3c);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x3c + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x3c + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x3c) < param_4) {
        FUN_00451350(param_5);
        local_8 = 2;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x3c + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0044d860(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x3c,local_64);
        local_8 = 2;
        *(uint *)(param_1 + 0x10) = param_4 * 0x3c + *(int *)(param_1 + 0x10);
        FUN_004539b0(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x3c,local_64);
        local_8 = 0xffffffff;
        FUN_0044b0e0();
      }
      else {
        FUN_00451350(param_5);
        local_8 = 5;
        local_68 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_68 + param_4 * -0x3c,local_68,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_004539e0(param_3,local_68 + param_4 * -0x3c,local_68);
        FUN_004539b0(param_3,param_4 * 0x3c + param_3,local_a4);
        local_8 = 0xffffffff;
        FUN_0044b0e0();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 44fac0  FUN_0044fac0  size=84 ===== */

void FUN_0044fac0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9499;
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



/* ===== 44fb40  FUN_0044fb40  size=182 ===== */

undefined4 * __fastcall FUN_0044fb40(undefined4 *param_1)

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
  puStack_c = &LAB_006e94d9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00453a50(&stack0x00000004);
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



/* ===== 44fc00  FUN_0044fc00  size=16 ===== */

undefined4 __fastcall FUN_0044fc00(undefined4 param_1)

{
  return param_1;
}



/* ===== 44fc10  FUN_0044fc10  size=25 ===== */

void FUN_0044fc10(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 44fc30  FUN_0044fc30  size=27 ===== */

void __thiscall FUN_0044fc30(undefined4 param_1,undefined4 param_2)

{
  FUN_00453a60(param_2,0,param_1);
  return;
}



/* ===== 44fc50  FUN_0044fc50  size=32 ===== */

undefined4 __thiscall
FUN_0044fc50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 44fc70  FUN_0044fc70  size=22 ===== */

void __fastcall FUN_0044fc70(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 44fc90  FUN_0044fc90  size=36 ===== */

void __thiscall FUN_0044fc90(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00453ab0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 44fcc0  FUN_0044fcc0  size=981 ===== */

void __thiscall
FUN_0044fcc0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_b0;
  uint local_a0;
  undefined1 local_98 [56];
  int local_60;
  undefined1 local_5c [56];
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9513;
  local_10 = *unaff_FS_OFFSET;
  uStack_b0 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_b0;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0044d980();
  if (param_4 != 0) {
    iVar1 = FUN_0044fc70();
    iVar2 = FUN_0044c350();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00450150();
    }
    else {
      iVar1 = FUN_0044c350();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0044fc70();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_a0 = 0;
        }
        else {
          local_a0 = (local_18 >> 1) + local_18;
        }
        local_18 = local_a0;
        iVar1 = FUN_0044c350();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0044c350();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_004502c0(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x38;
        local_24 = 0;
        local_8 = 0;
        FUN_0044dc40(local_1c * 0x38 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x38 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_0044c350();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0044fc90(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_004502a0(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x38);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x38 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x38 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x38) < param_4) {
        FUN_00451400(param_5);
        local_8 = 2;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x38 + param_3);
        local_8 = CONCAT31(local_8._1_3_,3);
        FUN_0044dc40(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x38,local_5c);
        local_8 = 2;
        *(uint *)(param_1 + 0x10) = param_4 * 0x38 + *(int *)(param_1 + 0x10);
        FUN_00453b20(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x38,local_5c);
        local_8 = 0xffffffff;
        ~_ExceptionPtr_static<>();
      }
      else {
        FUN_00451400(param_5);
        local_8 = 5;
        local_60 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_60 + param_4 * -0x38,local_60,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00453b50(param_3,local_60 + param_4 * -0x38,local_60);
        FUN_00453b20(param_3,param_4 * 0x38 + param_3,local_98);
        local_8 = 0xffffffff;
        ~_ExceptionPtr_static<>();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



