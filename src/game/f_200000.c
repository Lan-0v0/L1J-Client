/* ===== 600700  FUN_00600700  size=67 ===== */

void __thiscall
FUN_00600700(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    (*(code *)PTR_FUN_009dc5a4)(param_1[1],param_3,param_2,param_4,param_5);
  }
  return;
}



/* ===== 600750  FUN_00600750  size=1884 ===== */

undefined4 * __fastcall FUN_00600750(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *unaff_FS_OFFSET;
  undefined1 local_174 [16];
  undefined1 local_164 [32];
  undefined1 local_144 [16];
  undefined1 local_134 [32];
  undefined1 local_114 [16];
  undefined1 local_104 [32];
  undefined1 local_e4 [16];
  undefined1 local_d4 [32];
  undefined1 local_b4 [16];
  undefined1 local_a4 [32];
  undefined1 local_84 [16];
  undefined1 local_74 [32];
  undefined1 local_54 [16];
  undefined1 local_44 [32];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f902b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00722c5c;
  _vector_constructor_iterator_(param_1 + 8,0x10,8,FUN_004292f0);
  _vector_constructor_iterator_(param_1 + 0x228,8,8,FUN_0040cf40);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 4);
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x128));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x128));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar2 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_44,uVar2);
  uVar2 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_54,uVar2);
  pcVar3 = (char *)FUN_004021a0(0x644);
  strcpy((char *)(param_1 + 0x28),pcVar3);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 4);
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x130));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x130));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar2 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_74,uVar2);
  uVar2 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_84,uVar2);
  pcVar3 = (char *)FUN_004021a0(0x645);
  strcpy((char *)(param_1 + 0x68),pcVar3);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 4);
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x138));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x138));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar2 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_a4,uVar2);
  uVar2 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_b4,uVar2);
  pcVar3 = (char *)FUN_004021a0(0x646);
  strcpy((char *)(param_1 + 0xa8),pcVar3);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 4);
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x140));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x140));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar2 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_d4,uVar2);
  uVar2 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_e4,uVar2);
  pcVar3 = (char *)FUN_004021a0(0x647);
  strcpy((char *)(param_1 + 0xe8),pcVar3);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 4);
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x148));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x148));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar2 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_104,uVar2);
  uVar2 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_114,uVar2);
  pcVar3 = (char *)FUN_004021a0(0x6fd);
  strcpy((char *)(param_1 + 0x128),pcVar3);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 4);
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x120));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x120));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar2 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_134,uVar2);
  uVar2 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_144,uVar2);
  pcVar3 = (char *)FUN_004021a0(0x7d7);
  strcpy((char *)(param_1 + 0x168),pcVar3);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 4);
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1e0));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1e0));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar2 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_164,uVar2);
  uVar2 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_174,uVar2);
  pcVar3 = (char *)FUN_004021a0(0xaa6);
  strcpy((char *)(param_1 + 0x1a8),pcVar3);
  for (local_24 = 0; local_24 < 8; local_24 = local_24 + 1) {
    *(undefined1 *)((int)param_1 + local_24 + 0x8e0) = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 600eb0  FUN_00600eb0  size=44 ===== */

void * __thiscall FUN_00600eb0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 600ee0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f9058;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004433e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 600f30  FUN_00600f30  size=2822 ===== */

void __thiscall FUN_00600f30(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined1 *puVar4;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined1 local_318 [8];
  undefined1 local_310 [8];
  void *local_308;
  undefined4 local_304;
  void *local_300;
  undefined4 local_2fc;
  void *local_2f8;
  undefined4 local_2f4;
  undefined1 local_2f0 [32];
  undefined1 local_2d0 [32];
  undefined1 local_2b0 [16];
  undefined1 local_2a0 [16];
  undefined1 local_290 [16];
  undefined1 local_280 [16];
  undefined1 local_270 [16];
  undefined1 local_260 [32];
  undefined1 local_240 [32];
  undefined1 local_220 [16];
  undefined1 local_210 [16];
  undefined1 local_200 [16];
  undefined1 local_1f0 [16];
  undefined1 local_1e0 [16];
  undefined1 local_1d0 [32];
  undefined1 local_1b0 [32];
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  undefined1 local_170 [16];
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [32];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [32];
  undefined1 local_e0 [16];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [32];
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f90aa;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*(char *)(param_1 + 8) != '\0') {
    local_50 = (undefined4 *)FUN_00443b20(0);
    local_4c = local_50;
    if (local_50 != (undefined4 *)0x0) {
      (**(code **)*local_50)(1);
    }
    local_58 = (undefined4 *)FUN_00443b20(1);
    local_54 = local_58;
    if (local_58 != (undefined4 *)0x0) {
      (**(code **)*local_58)(1);
    }
    local_60 = (undefined4 *)FUN_00443b20(2);
    local_5c = local_60;
    if (local_60 != (undefined4 *)0x0) {
      (**(code **)*local_60)(1);
    }
  }
  FUN_0040cf40(uVar1);
  FUN_0040cf40();
  FUN_004292f0();
  if (param_2 == 0) {
    local_20 = 0x21;
    local_14 = 0x21;
    if (DAT_009e2e4c == 0) {
      uVar2 = FUN_00414220(7,9);
      FUN_0040cf50(local_70,uVar2);
      uVar2 = FUN_00414220(0x1e,9);
      FUN_0040cf50(local_80,uVar2);
      uVar2 = FUN_00414220(0x1e,0x16);
      FUN_0040cf50(local_90,uVar2);
      *(int *)(param_1 + 0x24) = param_3 + 0x91c;
      *(int *)(param_1 + 0x28) = param_3 + 0x91f;
      *(int *)(param_1 + 0x2c) = param_3 * 3 + 0x922;
      *(int *)(param_1 + 0x34) = param_3 + 0x14a9;
      if (param_3 == 0) {
        *(undefined4 *)(param_1 + 0x30) = 0x14be;
      }
      else {
        *(int *)(param_1 + 0x30) = param_3 + 0x14a6;
      }
      local_24 = 0x92b;
      uVar2 = FUN_004141e0(0,5,local_20,local_14 + 5);
      FUN_00429320(local_b0,uVar2);
      *(int *)(param_1 + 0x54) = param_3 + 0xb74;
    }
    else {
      uVar2 = FUN_00414220(7,0xd);
      FUN_0040cf50(local_c0,uVar2);
      uVar2 = FUN_00414220(0x1e,9);
      FUN_0040cf50(local_d0,uVar2);
      uVar2 = FUN_00414220(0x1e,0x1a);
      FUN_0040cf50(local_e0,uVar2);
      *(int *)(param_1 + 0x24) = param_3 + 0xb4a;
      *(int *)(param_1 + 0x28) = param_3 + 0xb4d;
      *(int *)(param_1 + 0x2c) = param_3 * 3 + 0xb50;
      *(int *)(param_1 + 0x34) = param_3 + 0x14b5;
      *(int *)(param_1 + 0x30) = param_3 + 0x14b2;
      local_24 = 0xb59;
      uVar2 = FUN_004141e0(0,9,local_20,local_14 + 9);
      FUN_00429320(local_100,uVar2);
      *(int *)(param_1 + 0x54) = param_3 + 0xb7a;
    }
    local_28 = 0x92e;
    uVar2 = FUN_00414220(0x13,0);
    FUN_0040cf50(local_110,uVar2);
    uVar2 = FUN_00414220(0x24,0);
    FUN_0040cf50(local_120,uVar2);
    uVar2 = FUN_004141e0(7,9,0x1b,0x1d);
    FUN_00429320(local_140,uVar2);
    *(undefined **)(param_1 + 0x4c) = &DAT_00770960;
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  else {
    local_20 = 0x1e;
    local_14 = 0x1e;
    if (DAT_009e2e4c == 0) {
      *(int *)(param_1 + 0x24) = param_3 + 0x931;
      *(int *)(param_1 + 0x28) = param_3 + 0x934;
      *(int *)(param_1 + 0x2c) = param_3 * 3 + 0x937;
      *(int *)(param_1 + 0x34) = param_3 + 0x14af;
      *(int *)(param_1 + 0x30) = param_3 + 0x14ac;
      *(int *)(param_1 + 0x54) = param_3 + 0xb77;
    }
    else {
      *(int *)(param_1 + 0x24) = param_3 + 0xb5c;
      *(int *)(param_1 + 0x28) = param_3 + 0xb5f;
      *(int *)(param_1 + 0x2c) = param_3 * 3 + 0xb62;
      *(int *)(param_1 + 0x34) = param_3 + 0x14bb;
      *(int *)(param_1 + 0x30) = param_3 + 0x14b8;
      *(int *)(param_1 + 0x54) = param_3 + 0xb7d;
    }
    local_24 = 0x940;
    local_28 = 0x943;
    *(undefined **)(param_1 + 0x4c) = &DAT_007708a0;
    *(undefined4 *)(param_1 + 0x50) = 0x16f;
    if (param_3 == 0) {
      uVar2 = FUN_00414220(0x6c,3);
      FUN_0040cf50(local_150,uVar2);
      uVar2 = FUN_00414220(9,0xb);
      FUN_0040cf50(local_160,uVar2);
      uVar2 = FUN_00414220(0x85,0xb);
      FUN_0040cf50(local_170,uVar2);
      uVar2 = FUN_00414220(0x55,3);
      FUN_0040cf50(local_180,uVar2);
      uVar2 = FUN_00414220(0x7f,3);
      FUN_0040cf50(local_190,uVar2);
      uVar2 = FUN_004141e0(0x6c,3,0x80,0x17);
      FUN_00429320(local_1b0,uVar2);
      uVar2 = FUN_004141e0(0x66,0,local_20 + 0x66,local_14);
      FUN_00429320(local_1d0,uVar2);
    }
    else if (param_3 == 1) {
      uVar2 = FUN_00414220(0x84,3);
      FUN_0040cf50(local_1e0,uVar2);
      uVar2 = FUN_00414220(9,0xb);
      FUN_0040cf50(local_1f0,uVar2);
      uVar2 = FUN_00414220(0x9d,0xb);
      FUN_0040cf50(local_200,uVar2);
      uVar2 = FUN_00414220(0x6d,3);
      FUN_0040cf50(local_210,uVar2);
      uVar2 = FUN_00414220(0x97,3);
      FUN_0040cf50(local_220,uVar2);
      uVar2 = FUN_004141e0(0x84,3,0x98,0x17);
      FUN_00429320(local_240,uVar2);
      uVar2 = FUN_004141e0(0x7e,0,local_20 + 0x7e,local_14);
      FUN_00429320(local_260,uVar2);
    }
    else {
      uVar2 = FUN_00414220(0x9e,3);
      FUN_0040cf50(local_270,uVar2);
      uVar2 = FUN_00414220(9,0xb);
      FUN_0040cf50(local_280,uVar2);
      uVar2 = FUN_00414220(0xb7,0xb);
      FUN_0040cf50(local_290,uVar2);
      uVar2 = FUN_00414220(0x87,3);
      FUN_0040cf50(local_2a0,uVar2);
      uVar2 = FUN_00414220(0xb1,3);
      FUN_0040cf50(local_2b0,uVar2);
      uVar2 = FUN_004141e0(0x9e,3,0xb2,0x17);
      FUN_00429320(local_2d0,uVar2);
      uVar2 = FUN_004141e0(0x98,0,local_20 + 0x98,local_14);
      FUN_00429320(local_2f0,uVar2);
    }
  }
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
  local_40 = FUN_00424970();
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
  local_3c = FUN_004249a0();
  local_2f8 = operator_new(0x60);
  local_8 = 0;
  if (local_2f8 == (void *)0x0) {
    local_32c = 0;
  }
  else {
    local_32c = FUN_004fff70(local_24,local_24,local_1c,local_18,FUN_00601d20,0,3,0,0x667,
                             DAT_00762a98,*(undefined4 *)(param_1 + 100));
  }
  local_2f4 = local_32c;
  local_8 = 0xffffffff;
  FUN_00443b00(0,local_32c);
  local_300 = operator_new(0x60);
  local_8 = 1;
  if (local_300 == (void *)0x0) {
    local_330 = 0;
  }
  else {
    local_330 = FUN_004fff70(local_28,local_28,local_48,local_44,FUN_00601d60,0,3,0,0x668,
                             DAT_00762a98,*(undefined4 *)(param_1 + 100));
  }
  local_2fc = local_330;
  local_8 = 0xffffffff;
  FUN_00443b00(1,local_330);
  local_308 = operator_new(0x88);
  local_8 = 2;
  if (local_308 == (void *)0x0) {
    local_334 = 0;
  }
  else {
    local_334 = FUN_004fda70(local_38,local_34,local_30,local_2c,FUN_00601c50,0,0xffffffff,local_40,
                             local_3c,*(undefined4 *)(param_1 + 100));
  }
  local_304 = local_334;
  local_8 = 0xffffffff;
  FUN_00443b00(2,local_334);
  if (799 < *(int *)(*(int *)(param_1 + 100) + 0x14) + local_40) {
    *(int *)(*(int *)(param_1 + 100) + 0x14) = 799 - local_40;
  }
  iVar3 = *(int *)(param_1 + 100) + 0x14;
  puVar4 = local_310;
  FUN_00443b20(2);
  FUN_0040cf50(puVar4,iVar3);
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_0040cf50(local_318,*(int *)(param_1 + 100) + 0x14);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 601a40  FUN_00601a40  size=474 ===== */

undefined4 * __fastcall FUN_00601a40(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  undefined1 *puVar5;
  int *piVar6;
  undefined4 local_50;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [24];
  void *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f90e3;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00722cb8;
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_004292f0();
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  local_20 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_20 == (void *)0x0) {
    local_50 = 0;
  }
  else {
    local_50 = FUN_00443980(3,0x13,0xffffffff);
  }
  local_1c = local_50;
  local_8 = (uint)local_8._1_3_ << 8;
  param_1[0x19] = local_50;
  FUN_00600f30(DAT_009e2e48,DAT_008bf83c);
  FUN_0040cf40();
  uVar3 = FUN_00414220(0xffffffff,0xffffffff);
  cVar1 = FUN_0040cc80(uVar3);
  if (cVar1 == '\0') {
    FUN_0040cf50(local_40,&DAT_008bf8b8);
  }
  else {
    uVar3 = 0;
    FUN_0041c3b0(param_1[9]);
    iVar4 = FUN_00424970(uVar3);
    uVar3 = FUN_00414220(0x140 - iVar4 / 2,uVar3);
    FUN_0040cf50(local_38,uVar3);
  }
  *(int *)(param_1[0x19] + 0x14) = *(int *)(param_1[0x19] + 0x14) + local_18;
  *(int *)(param_1[0x19] + 0x18) = *(int *)(param_1[0x19] + 0x18) + local_14;
  piVar6 = &local_18;
  puVar5 = local_48;
  FUN_00443b20(2);
  FUN_0040cf50(puVar5,piVar6);
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[0x16] = DAT_008c4bec;
  param_1[0x17] = 6;
  iVar4 = FUN_00402830();
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(iVar4 + 0x292);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 601c20  FUN_00601c20  size=44 ===== */

void * __thiscall FUN_00601c20(void *param_1,uint param_2)

{
  FUN_00601de0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 601c50  FUN_00601c50  size=193 ===== */

void FUN_00601c50(int *param_1)

{
  undefined1 local_10 [8];
  int *local_8;
  
  if ((param_1 != (int *)0x0) && (local_8 = param_1, DAT_009e2de8 != 0)) {
    *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x14) =
         *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x18) =
         *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x18) + param_1[1];
    if (0x226 < *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x18)) {
      *(undefined4 *)(*(int *)(DAT_009e2de8 + 100) + 0x18) = 0x226;
    }
    if (*(int *)(*(int *)(DAT_009e2de8 + 100) + 0x18) + param_1[1] < 0) {
      *(undefined4 *)(*(int *)(DAT_009e2de8 + 100) + 0x18) = 0;
    }
    FUN_0040cf50(local_10,*(int *)(DAT_009e2de8 + 100) + 0x14);
  }
  return;
}



/* ===== 601d20  FUN_00601d20  size=56 ===== */

void FUN_00601d20(void)

{
  if (DAT_009e2de8 != 0) {
    DAT_009e2e48 = (uint)(DAT_009e2e48 == 0);
    FUN_00600f30(DAT_009e2e48,DAT_008bf83c);
  }
  return;
}



/* ===== 601d60  FUN_00601d60  size=60 ===== */

void FUN_00601d60(void)

{
  if (DAT_009e2de8 != 0) {
    DAT_008bf83c = (DAT_008bf83c + 1) % 3;
    FUN_00600f30(DAT_009e2e48,DAT_008bf83c);
  }
  return;
}



/* ===== 601da0  FUN_00601da0  size=50 ===== */

void FUN_00601da0(void)

{
  DAT_009e2e4c = (uint)(DAT_009e2e4c == 0);
  FUN_00600f30(DAT_009e2e48,DAT_008bf83c);
  return;
}



/* ===== 601de0  FUN_00601de0  size=138 ===== */

void __fastcall FUN_00601de0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f9108;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00722cb8;
  local_8 = 0;
  if ((param_1[0x19] != 0) && (param_1[0x19] != 0)) {
    FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 601e70  FUN_00601e70  size=22 ===== */

void __fastcall FUN_00601e70(undefined4 param_1)

{
  FUN_00443f90(param_1);
  return;
}



/* ===== 601e90  FUN_00601e90  size=22 ===== */

void __fastcall FUN_00601e90(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  return;
}



/* ===== 601eb0  FUN_00601eb0  size=368 ===== */

undefined4 __thiscall
FUN_00601eb0(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
  iVar2 = FUN_00424970();
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
  iVar3 = FUN_004249a0();
  FUN_004141e0(*(int *)(param_1 + 0x38) + *(int *)(*(int *)(param_1 + 100) + 0x14),
               *(int *)(param_1 + 0x3c) + *(int *)(*(int *)(param_1 + 100) + 0x18),
               *(int *)(param_1 + 0x40) + *(int *)(*(int *)(param_1 + 100) + 0x14),
               *(int *)(param_1 + 0x44) + *(int *)(*(int *)(param_1 + 100) + 0x18));
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x48) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x48) = 1;
  }
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14),
               *(int *)(*(int *)(param_1 + 100) + 0x18) + -5,
               iVar2 + *(int *)(*(int *)(param_1 + 100) + 0x14),
               iVar3 + *(int *)(*(int *)(param_1 + 100) + 0x18));
  FUN_00443b40(param_2,param_3,param_4,param_5);
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    DAT_007aadb4 = 0;
    uVar5 = 0;
  }
  else {
    if (param_2 == 0x200) {
      if ((param_3 & 1) == 0) {
        FUN_004f3770(3);
      }
    }
    else if (param_2 == 0x202) {
      puVar4 = (undefined4 *)FUN_00414220(0xffffffff,0xffffffff);
      FUN_00575440(*puVar4,puVar4[1]);
    }
    uVar5 = 1;
  }
  return uVar5;
}



/* ===== 602020  FUN_00602020  size=1954 ===== */

void __fastcall FUN_00602020(int param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_6c;
  int local_68;
  char local_64 [16];
  int local_54;
  int local_50;
  int local_4c;
  char local_48 [16];
  uint local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_38 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar4 = *(int *)(*(int *)(param_1 + 100) + 0x18) + DAT_008bf90c;
  iVar5 = *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908;
  uVar1 = DAT_007a83f0;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
  FUN_0041c370(uVar1,iVar5,iVar4);
  if (DAT_009dfec8 != 0) {
    if ((*(byte *)(DAT_009dfec8 + 0x25) & 8) == 0) {
      if ((*(byte *)(DAT_009dfec8 + 0x25) & 1) == 0) {
        local_54 = *(int *)(param_1 + 0x2c);
      }
      else {
        local_54 = *(int *)(param_1 + 0x2c) + 2;
      }
    }
    else {
      local_54 = *(int *)(param_1 + 0x2c) + 1;
    }
    local_30 = 0;
    local_2c = 0;
    FUN_0041c3b0(local_54);
    iVar4 = FUN_00424970();
    iVar5 = FUN_00402800();
    local_28 = (iVar4 * iVar5) / (int)DAT_009e2e28;
    FUN_0041c3b0(local_54);
    uVar1 = FUN_004249a0();
    local_24 = uVar1;
    if (0 < DAT_009e2e28) {
      uVar10 = 0x8003;
      iVar5 = *(int *)(param_1 + 0x20) + *(int *)(*(int *)(param_1 + 100) + 0x18) + DAT_008bf90c;
      iVar6 = *(int *)(param_1 + 0x1c) + *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908;
      uVar7 = DAT_007a83f0;
      uVar8 = local_30;
      uVar9 = local_2c;
      iVar4 = local_28;
      FUN_0041c3b0(local_54);
      FUN_00579300(uVar7,iVar6,iVar5,uVar8,uVar9,iVar4,uVar1,uVar10);
    }
    if (((*(char *)(param_1 + 0x60) != '\0') &&
        (((((*(int *)(DAT_009e2dfc + 0x1dc) == 2 || (*(int *)(DAT_009e2dfc + 0x1dc) == 3)) ||
           (*(int *)(DAT_009e2dfc + 0x1dc) == 4)) ||
          ((*(int *)(DAT_009e2dfc + 0x1dc) == 1 || (*(int *)(DAT_009e2dfc + 0x1d0) == 2)))) ||
         ((*(int *)(DAT_009e2dfc + 0x1d0) == 3 || (*(int *)(DAT_009e2dfc + 0x1d0) == 1)))))) &&
       ((((DAT_008bf5a0 == '\0' && (DAT_008bf5aa == '\0')) && (DAT_008bf5d8 == '\0')) ||
        (((DAT_008bf5aa != '\0' && (*(int *)(DAT_009e2dfc + 0x1dc) == 3)) ||
         (((DAT_008bf5a0 != '\0' && (*(int *)(DAT_009e2dfc + 0x1dc) == 3)) ||
          ((DAT_008bf5d8 != '\0' && (*(int *)(DAT_009e2dfc + 0x1dc) == 3)))))))))) {
      iVar6 = *(int *)(param_1 + 0x20) + *(int *)(*(int *)(param_1 + 100) + 0x18) + DAT_008bf90c;
      iVar5 = *(int *)(param_1 + 0x1c) + *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      uVar7 = local_30;
      uVar8 = local_2c;
      iVar4 = local_28;
      uVar9 = local_24;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x30));
      FUN_006027d0(uVar1,iVar5,iVar6,uVar7,uVar8,iVar4,uVar9);
    }
    if (DAT_009e2e24 == 0) {
      DAT_009e2e24 = 1;
    }
    local_1c = 0;
    local_18 = 0;
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x28));
    iVar4 = FUN_00424970();
    iVar5 = FUN_00402800();
    local_14 = (iVar4 * iVar5) / (int)DAT_009e2e24;
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x28));
    uVar1 = FUN_004249a0();
    local_10 = uVar1;
    if (0 < DAT_009e2e24) {
      uVar10 = 0x8003;
      iVar6 = *(int *)(param_1 + 0x18) + *(int *)(*(int *)(param_1 + 100) + 0x18) + DAT_008bf90c;
      iVar5 = *(int *)(param_1 + 0x14) + *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908;
      uVar7 = DAT_007a83f0;
      uVar8 = local_1c;
      uVar9 = local_18;
      iVar4 = local_14;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x28));
      FUN_00579300(uVar7,iVar5,iVar6,uVar8,uVar9,iVar4,uVar1,uVar10);
    }
    if (((*(char *)(param_1 + 0x60) != '\0') &&
        ((((*(int *)(DAT_009e2dfc + 0x1dc) == 2 || (*(int *)(DAT_009e2dfc + 0x1dc) == 3)) ||
          (*(int *)(DAT_009e2dfc + 0x1dc) == 4)) ||
         (((*(int *)(DAT_009e2dfc + 0x1dc) == 1 || (*(int *)(DAT_009e2dfc + 0x1d0) == 2)) ||
          ((*(int *)(DAT_009e2dfc + 0x1d0) == 3 || (*(int *)(DAT_009e2dfc + 0x1d0) == 1)))))))) &&
       ((((DAT_008bf5a0 == '\0' && (DAT_008bf5aa == '\0')) && (DAT_008bf5d8 == '\0')) ||
        ((((DAT_008bf5aa != '\0' && (*(int *)(DAT_009e2dfc + 0x1dc) == 3)) ||
          ((DAT_008bf5a0 != '\0' && (*(int *)(DAT_009e2dfc + 0x1dc) == 3)))) ||
         ((DAT_008bf5d8 != '\0' && (*(int *)(DAT_009e2dfc + 0x1dc) == 3)))))))) {
      iVar5 = *(int *)(param_1 + 0x18) + *(int *)(*(int *)(param_1 + 100) + 0x18) + DAT_008bf90c;
      iVar6 = *(int *)(param_1 + 0x14) + *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      uVar7 = local_1c;
      uVar8 = local_18;
      iVar4 = local_14;
      uVar9 = local_10;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x34));
      FUN_006027d0(uVar1,iVar6,iVar5,uVar7,uVar8,iVar4,uVar9);
    }
    uVar1 = FUN_00402800((int)DAT_009e2e28);
    sprintf(local_48,s__d__d_00722b9c,uVar1);
    uVar1 = FUN_00402800((int)DAT_009e2e24);
    sprintf(local_64,s__d__d_00722ba4,uVar1);
    sVar2 = strlen(local_48);
    local_50 = -5 - (10 - sVar2);
    local_4c = (-(uint)(DAT_009e2e4c != 0) & 2) - 2;
    iVar4 = *(int *)(param_1 + 0x1c);
    FUN_0041c3b0(local_54);
    iVar5 = FUN_00424970();
    local_c = iVar4 + -8 + iVar5 / 2 + *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908 +
              local_50;
    local_34 = *(int *)(param_1 + 0x20) + local_4c + *(int *)(*(int *)(param_1 + 100) + 0x18) + 2 +
               DAT_008bf90c;
    iVar4 = *(int *)(param_1 + 0x14);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x28));
    iVar5 = FUN_00424970();
    local_8 = iVar4 + -8 + iVar5 / 2 + *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908 +
              local_50;
    local_20 = *(int *)(param_1 + 0x18) + local_4c + *(int *)(*(int *)(param_1 + 100) + 0x18) + 2 +
               DAT_008bf90c;
    for (local_68 = -1; local_68 < 2; local_68 = local_68 + 2) {
      FUN_0046b980(DAT_007a83f0,local_48,local_c + local_68,local_34,DAT_00762a60,1);
      FUN_0046b980(DAT_007a83f0,local_64,local_8 + local_68,local_20,DAT_00762a60,1);
    }
    for (local_6c = -1; local_6c < 2; local_6c = local_6c + 2) {
      FUN_0046b980(DAT_007a83f0,local_48,local_c,local_34 + local_6c,DAT_00762a60,1);
      FUN_0046b980(DAT_007a83f0,local_64,local_8,local_20 + local_6c,DAT_00762a60,1);
    }
    FUN_0046b980(DAT_007a83f0,local_48,local_c,local_34,DAT_00762a98,1);
    FUN_0046b980(DAT_007a83f0,local_64,local_8,local_20,DAT_00762a98,1);
    uVar3 = *(uint *)(param_1 + 0x5c) & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    if (uVar3 != 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 100) + 0x18) + 6 + DAT_008bf90c;
      iVar5 = *(int *)(*(int *)(param_1 + 100) + 0x14) + 0x1b + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x54));
      FUN_0042eb40(uVar1,iVar5,iVar4);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 6027d0  FUN_006027d0  size=67 ===== */

void __thiscall FUN_006027d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    (*(code *)PTR_FUN_009dc59c)(param_1[1],param_2,param_3,param_4,&stack0x00000010);
  }
  return;
}



/* ===== 602820  FUN_00602820  size=1916 ===== */

void __fastcall FUN_00602820(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_74;
  int local_70;
  char local_6c [16];
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  char local_4c [16];
  uint local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar5 = *(int *)(*(int *)(param_1 + 100) + 0x18) + DAT_008bf90c;
  iVar6 = *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908;
  uVar1 = DAT_007a83f0;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x24));
  FUN_0041c370(uVar1,iVar6,iVar5);
  if (DAT_009dfec8 != 0) {
    if ((*(byte *)(DAT_009dfec8 + 0x25) & 8) == 0) {
      if ((*(byte *)(DAT_009dfec8 + 0x25) & 1) == 0) {
        local_5c = *(int *)(param_1 + 0x2c);
      }
      else {
        local_5c = *(int *)(param_1 + 0x2c) + 2;
      }
    }
    else {
      local_5c = *(int *)(param_1 + 0x2c) + 1;
    }
    FUN_0041c3b0(local_5c);
    local_20 = FUN_00424970();
    iVar5 = FUN_00402800();
    local_54 = (iVar5 * local_20) / (int)DAT_009e2e28;
    local_50 = local_20 - local_54;
    local_30 = 0;
    local_2c = local_20;
    local_34 = local_50;
    FUN_0041c3b0(local_5c);
    uVar1 = FUN_004249a0();
    local_28 = uVar1;
    if (0 < DAT_009e2e28) {
      uVar9 = 0x8003;
      iVar4 = *(int *)(param_1 + 0x20) + *(int *)(*(int *)(param_1 + 100) + 0x18) + DAT_008bf90c;
      iVar2 = local_50 + *(int *)(param_1 + 0x1c) + *(int *)(*(int *)(param_1 + 100) + 0x14) +
              DAT_008bf908;
      uVar7 = DAT_007a83f0;
      iVar5 = local_34;
      uVar8 = local_30;
      iVar6 = local_2c;
      FUN_0041c3b0(local_5c);
      FUN_00579300(uVar7,iVar2,iVar4,iVar5,uVar8,iVar6,uVar1,uVar9);
    }
    if (((*(char *)(param_1 + 0x60) != '\0') &&
        (((((*(int *)(DAT_009e2dfc + 0x1dc) == 2 || (*(int *)(DAT_009e2dfc + 0x1dc) == 3)) ||
           (*(int *)(DAT_009e2dfc + 0x1dc) == 4)) ||
          ((*(int *)(DAT_009e2dfc + 0x1dc) == 1 || (*(int *)(DAT_009e2dfc + 0x1d0) == 2)))) ||
         ((*(int *)(DAT_009e2dfc + 0x1d0) == 3 || (*(int *)(DAT_009e2dfc + 0x1d0) == 1)))))) &&
       ((((DAT_008bf5a0 == '\0' && (DAT_008bf5aa == '\0')) && (DAT_008bf5d8 == '\0')) ||
        (((DAT_008bf5aa != '\0' && (*(int *)(DAT_009e2dfc + 0x1dc) == 3)) ||
         (((DAT_008bf5a0 != '\0' && (*(int *)(DAT_009e2dfc + 0x1dc) == 3)) ||
          ((DAT_008bf5d8 != '\0' && (*(int *)(DAT_009e2dfc + 0x1dc) == 3)))))))))) {
      iVar4 = *(int *)(param_1 + 0x20) + *(int *)(*(int *)(param_1 + 100) + 0x18) + DAT_008bf90c;
      iVar2 = local_50 + *(int *)(param_1 + 0x1c) + *(int *)(*(int *)(param_1 + 100) + 0x14) +
              DAT_008bf908;
      uVar1 = DAT_007a83f0;
      iVar5 = local_34;
      uVar7 = local_30;
      iVar6 = local_2c;
      uVar8 = local_28;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x30));
      FUN_006027d0(uVar1,iVar2,iVar4,iVar5,uVar7,iVar6,uVar8);
    }
    local_1c = 0;
    local_18 = 0;
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x28));
    iVar5 = FUN_00424970();
    iVar6 = FUN_00402800();
    local_14 = (iVar5 * iVar6) / (int)DAT_009e2e24;
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x28));
    uVar1 = FUN_004249a0();
    local_10 = uVar1;
    if (0 < DAT_009e2e24) {
      uVar10 = 0x8003;
      iVar2 = *(int *)(param_1 + 0x18) + *(int *)(*(int *)(param_1 + 100) + 0x18) + DAT_008bf90c;
      iVar6 = *(int *)(param_1 + 0x14) + *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908;
      uVar7 = DAT_007a83f0;
      uVar8 = local_1c;
      uVar9 = local_18;
      iVar5 = local_14;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x28));
      FUN_00579300(uVar7,iVar6,iVar2,uVar8,uVar9,iVar5,uVar1,uVar10);
    }
    if (((*(char *)(param_1 + 0x60) != '\0') &&
        ((((*(int *)(DAT_009e2dfc + 0x1dc) == 2 || (*(int *)(DAT_009e2dfc + 0x1dc) == 3)) ||
          (*(int *)(DAT_009e2dfc + 0x1dc) == 4)) ||
         (((*(int *)(DAT_009e2dfc + 0x1dc) == 1 || (*(int *)(DAT_009e2dfc + 0x1d0) == 2)) ||
          ((*(int *)(DAT_009e2dfc + 0x1d0) == 3 || (*(int *)(DAT_009e2dfc + 0x1d0) == 1)))))))) &&
       ((((DAT_008bf5a0 == '\0' && (DAT_008bf5aa == '\0')) && (DAT_008bf5d8 == '\0')) ||
        ((((DAT_008bf5aa != '\0' && (*(int *)(DAT_009e2dfc + 0x1dc) == 3)) ||
          ((DAT_008bf5a0 != '\0' && (*(int *)(DAT_009e2dfc + 0x1dc) == 3)))) ||
         ((DAT_008bf5d8 != '\0' && (*(int *)(DAT_009e2dfc + 0x1dc) == 3)))))))) {
      iVar6 = *(int *)(param_1 + 0x18) + *(int *)(*(int *)(param_1 + 100) + 0x18) + DAT_008bf90c;
      iVar2 = *(int *)(param_1 + 0x14) + *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      uVar7 = local_1c;
      uVar8 = local_18;
      iVar5 = local_14;
      uVar9 = local_10;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x34));
      FUN_006027d0(uVar1,iVar2,iVar6,uVar7,uVar8,iVar5,uVar9);
    }
    uVar1 = FUN_00402800((int)DAT_009e2e28);
    sprintf(local_4c,s__d__d_00722bac,uVar1);
    uVar1 = FUN_00402800((int)DAT_009e2e24);
    sprintf(local_6c,s__d__d_00722bb4,uVar1);
    local_58 = (-(uint)(DAT_009e2e4c != 0) & 2) - 2;
    iVar5 = *(int *)(param_1 + 0x1c);
    FUN_0041c3b0(local_5c);
    iVar6 = FUN_00424970();
    local_c = iVar5 + -0x1c + iVar6 / 2 + *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908;
    local_38 = *(int *)(param_1 + 0x20) + local_58 + *(int *)(*(int *)(param_1 + 100) + 0x18) + 2 +
               DAT_008bf90c;
    iVar5 = *(int *)(param_1 + 0x14);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x28));
    iVar6 = FUN_00424970();
    local_8 = iVar5 + -0xc + iVar6 / 2 + *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908;
    local_24 = *(int *)(param_1 + 0x18) + local_58 + *(int *)(*(int *)(param_1 + 100) + 0x18) + 2 +
               DAT_008bf90c;
    for (local_70 = -1; local_70 < 2; local_70 = local_70 + 2) {
      FUN_0046b980(DAT_007a83f0,local_4c,local_c + local_70,local_38,DAT_00762a60,1);
      FUN_0046b980(DAT_007a83f0,local_6c,local_8 + local_70,local_24,DAT_00762a60,1);
    }
    for (local_74 = -1; local_74 < 2; local_74 = local_74 + 2) {
      FUN_0046b980(DAT_007a83f0,local_4c,local_c,local_38 + local_74,DAT_00762a60,1);
      FUN_0046b980(DAT_007a83f0,local_6c,local_8,local_24 + local_74,DAT_00762a60,1);
    }
    FUN_0046b980(DAT_007a83f0,local_4c,local_c,local_38,DAT_00762a98,1);
    FUN_0046b980(DAT_007a83f0,local_6c,local_8,local_24,DAT_00762a98,1);
    uVar3 = *(uint *)(param_1 + 0x5c) & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    if (uVar3 != 0) {
      iVar5 = *(int *)(*(int *)(param_1 + 100) + 0x18) + 8 + DAT_008bf90c;
      iVar6 = *(int *)(*(int *)(param_1 + 100) + 0x14) + 6 + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0x54));
      FUN_0042eb40(uVar1,iVar6,iVar5);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 602fa0  FUN_00602fa0  size=1223 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00602fa0(int param_1)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int local_74;
  int local_70;
  undefined1 local_68 [8];
  char local_60 [52];
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_2c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  puVar7 = &DAT_008bf908;
  piVar5 = &local_18;
  FUN_00428720(local_68,*(int *)(param_1 + 100) + 0x14);
  FUN_00428720(piVar5,puVar7);
  local_c = FUN_0057e820(DAT_009e2e14);
  local_10 = ((*(int *)(local_c + 8) + 0x17) % 0x18) / 2;
  local_8 = 0;
  if (DAT_009e2e39 == '\0') {
    local_8 = *(int *)(*(int *)(param_1 + 0x4c) + local_10 * 0x10) + -1 +
              *(int *)(*(int *)(param_1 + 0x4c) + 4 + local_10 * 0x10);
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(local_8);
    FUN_0041c370(uVar4,local_18,local_14);
  }
  else {
    iVar1 = FUN_0057e7c0();
    local_1c = iVar1 - _DAT_009e2e3c;
    if (local_1c < 0x546) {
      if (*(int *)(local_10 * 0x10 + *(int *)(param_1 + 0x4c)) == *(int *)(param_1 + 0x50) + 0x94d)
      {
        local_70 = *(int *)(param_1 + 0x50) + 0x972;
      }
      else {
        if (*(int *)(local_10 * 0x10 + *(int *)(param_1 + 0x4c)) == *(int *)(param_1 + 0x50) + 0x96f
           ) {
          local_74 = *(int *)(param_1 + 0x50) + 0x96d;
        }
        else {
          local_74 = *(int *)(*(int *)(param_1 + 0x4c) + local_10 * 0x10) + -1;
        }
        local_70 = local_74;
      }
      local_8 = local_70;
      if ((899 < local_1c) &&
         (local_8 = (local_1c - 900) / 0x96 + *(int *)(*(int *)(param_1 + 0x4c) + local_10 * 0x10),
         *(int *)(*(int *)(param_1 + 0x4c) + local_10 * 0x10) + -1 +
         *(int *)(*(int *)(param_1 + 0x4c) + 4 + local_10 * 0x10) < local_8)) {
        local_8 = *(int *)(*(int *)(param_1 + 0x4c) + local_10 * 0x10) + -1 +
                  *(int *)(*(int *)(param_1 + 0x4c) + 4 + local_10 * 0x10);
      }
      uVar4 = DAT_007a83f0;
      iVar1 = local_18;
      iVar3 = local_14;
      FUN_0041c3b0(local_8);
      FUN_0041c370(uVar4,iVar1,iVar3);
      iVar1 = local_14 + *(int *)(*(int *)(param_1 + 0x4c) + 0xc + local_10 * 0x10);
      iVar3 = local_18 + *(int *)(*(int *)(param_1 + 0x4c) + 8 + local_10 * 0x10);
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(local_1c / 0x96 + 0x977);
      FUN_0042eb40(uVar4,iVar3,iVar1);
      if ((0x1c1 < local_1c) && (local_1c < 0x41a)) {
        uVar4 = DAT_007a83f0;
        FUN_0041c3b0(local_1c / 0x96 + 0x970);
        FUN_0042eb40(uVar4,local_18,local_14);
      }
    }
    else {
      local_8 = (local_1c - 900) / 0x96 + *(int *)(*(int *)(param_1 + 0x4c) + local_10 * 0x10);
      if (*(int *)(*(int *)(param_1 + 0x4c) + local_10 * 0x10) + -1 +
          *(int *)(*(int *)(param_1 + 0x4c) + 4 + local_10 * 0x10) < local_8) {
        local_8 = *(int *)(*(int *)(param_1 + 0x4c) + local_10 * 0x10) + -1 +
                  *(int *)(*(int *)(param_1 + 0x4c) + 4 + local_10 * 0x10);
      }
      if (*(int *)(*(int *)(param_1 + 0x4c) + 4 + local_10 * 0x10) * 0x96 + 900U <= local_1c) {
        DAT_009e2e39 = '\0';
      }
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(local_8);
      FUN_0041c370(uVar4,local_18,local_14);
    }
  }
  if ((local_8 < 0x4c7) || (0x4d8 < local_8)) {
    if ((DAT_007a852c != 1) && (DAT_007a852c = 1, DAT_009dfec8 != 0)) {
      FUN_00449ff0(DAT_007686cc,(*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000,
                   *(undefined4 *)(DAT_009dfec8 + 0x38));
    }
  }
  else if ((DAT_007a852c != 2) && (DAT_007a852c = 2, DAT_009dfec8 != 0)) {
    FUN_00449ff0(DAT_007686cc,(*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000,
                 *(undefined4 *)(DAT_009dfec8 + 0x38));
  }
  if (*(char *)(param_1 + 0x48) != '\0') {
    local_28 = FUN_0057e820(DAT_009e2e14);
    sprintf(local_60,s__02d__02d_00722bbc,*(undefined4 *)(local_28 + 8),
            *(undefined4 *)(local_28 + 4));
    iVar1 = *(int *)(*(int *)(param_1 + 100) + 0x14) + DAT_008bf908 + -7 + *(int *)(param_1 + 0x38);
    iVar3 = *(int *)(*(int *)(param_1 + 100) + 0x18) + DAT_008bf90c + 7 + *(int *)(param_1 + 0x3c);
    uVar8 = 0;
    uVar4 = DAT_00762ae4;
    uVar6 = DAT_00762a60;
    local_24 = iVar3;
    local_20 = iVar1;
    sVar2 = strlen(local_60);
    FUN_0046c9e0(DAT_007a83f0,local_60,sVar2,iVar1,iVar3,uVar4,uVar6,uVar8);
  }
  FUN_006ccf30();
  return;
}



/* ===== 603470  FUN_00603470  size=57 ===== */

void __fastcall FUN_00603470(undefined4 param_1)

{
  if (DAT_009e2e48 == 0) {
    FUN_00602020();
  }
  else {
    FUN_00602820(param_1);
  }
  FUN_00602fa0();
  FUN_00443f40();
  return;
}



/* ===== 6034b0  FUN_006034b0  size=188 ===== */

void __thiscall FUN_006034b0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x58) == 0) {
    if ((param_2 * 100) / (int)DAT_009e2e28 < 0x24) {
      *(undefined4 *)(param_1 + 0x58) = 1;
      *(undefined4 *)(param_1 + 0x5c) = 6;
      FUN_0057e4c0(300,FUN_00603570,0);
    }
  }
  else if (*(int *)(param_1 + 0x58) == 1) {
    if (*(int *)(param_1 + 0x5c) == 0) {
      if ((param_2 * 100) / (int)DAT_009e2e28 < 0x24) {
        *(undefined4 *)(param_1 + 0x58) = 2;
      }
      else {
        *(undefined4 *)(param_1 + 0x58) = 0;
      }
    }
  }
  else if ((*(int *)(param_1 + 0x58) == 2) && (0x23 < (param_2 * 100) / (int)DAT_009e2e28)) {
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}



/* ===== 603570  FUN_00603570  size=65 ===== */

void FUN_00603570(void)

{
  if ((DAT_009e2de8 != 0) && (0 < *(int *)(DAT_009e2de8 + 0x5c))) {
    *(int *)(DAT_009e2de8 + 0x5c) = *(int *)(DAT_009e2de8 + 0x5c) + -1;
    FUN_0057e4c0(0x96,FUN_00603570,0);
  }
  return;
}



/* ===== 6035c0  FUN_006035c0  size=607 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_006035c0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined2 *puVar11;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_50 [16];
  void *local_40;
  undefined4 local_3c;
  void *local_28;
  undefined4 local_24;
  void *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9159;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00722cf4;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_0041c3b0(0x13a3);
  local_14 = FUN_00424970();
  FUN_0041c3b0(0x13a3);
  local_18 = FUN_004249a0();
  local_20 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_20 == (void *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = FUN_00443980(2,0x42,0xffffffff);
  }
  local_1c = local_58;
  local_8._0_1_ = 0;
  param_1[3] = local_58;
  local_28 = operator_new(0x88);
  local_8._0_1_ = 2;
  if (local_28 == (void *)0x0) {
    local_5c = 0;
  }
  else {
    uVar10 = param_1[3];
    uVar6 = 0xffffffff;
    uVar5 = 0;
    pcVar4 = FUN_00603f60;
    uVar7 = local_14;
    uVar8 = local_18;
    puVar2 = (undefined4 *)FUN_004141e0(0,0,0x2a,10);
    local_5c = FUN_004fda70(*puVar2,puVar2[1],puVar2[2],puVar2[3],pcVar4,uVar5,uVar6,uVar7,uVar8,
                            uVar10);
  }
  local_24 = local_5c;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_5c);
  local_40 = operator_new(0x54);
  local_8._0_1_ = 3;
  if (local_40 == (void *)0x0) {
    local_60 = 0;
  }
  else {
    uVar10 = param_1[3];
    uVar5 = 0;
    uVar8 = 3;
    uVar7 = 0;
    pcVar4 = FUN_00603fe0;
    puVar2 = (undefined4 *)FUN_00414220(0,0);
    local_60 = FUN_004fea20(0x13a3,0x13a3,*puVar2,puVar2[1],pcVar4,uVar7,uVar8,uVar5,uVar10);
  }
  local_3c = local_60;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(1,local_60);
  iVar3 = FUN_00443b20(1);
  *(undefined4 *)(iVar3 + 0x50) = 0x13a3;
  *(int *)(param_1[3] + 0x14) = *(int *)(param_1[3] + 0x14) + _DAT_008bf8c0;
  *(int *)(param_1[3] + 0x18) = *(int *)(param_1[3] + 0x18) + _DAT_008bf8c4;
  puVar11 = &DAT_008bf8c0;
  puVar9 = local_50;
  FUN_00443b20(0);
  FUN_0040cf50(puVar9,puVar11);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 603820  FUN_00603820  size=44 ===== */

void * __thiscall FUN_00603820(void *param_1,uint param_2)

{
  FUN_00603850();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 603850  FUN_00603850  size=148 ===== */

void __fastcall FUN_00603850(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f9188;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00722cf4;
  local_8 = 0;
  if (param_1[3] != 0) {
    if (param_1[3] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[3] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6038f0  FUN_006038f0  size=29 ===== */

void __fastcall FUN_006038f0(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  FUN_00443f90();
  return;
}



/* ===== 603910  FUN_00603910  size=29 ===== */

void __fastcall FUN_00603910(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  FUN_00443fc0();
  return;
}



/* ===== 603930  FUN_00603930  size=231 ===== */

undefined4 __thiscall
FUN_00603930(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_0041c3b0(0x13a3);
    iVar2 = FUN_00424970();
    FUN_0041c3b0(0x13a3);
    iVar3 = FUN_004249a0();
    FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18),
                 iVar2 + *(int *)(*(int *)(param_1 + 0xc) + 0x14),
                 iVar3 + *(int *)(*(int *)(param_1 + 0xc) + 0x18));
    FUN_00443b40(param_2,param_3,param_4,param_5);
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      if ((param_2 == 0x200) && ((param_3 & 1) == 0)) {
        FUN_004f3770(3);
      }
      return 1;
    }
  }
  DAT_007aadb4 = 0;
  return 0;
}



/* ===== 603a20  FUN_00603a20  size=979 ===== */

void __fastcall FUN_00603a20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *_Str;
  size_t sVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_20;
  undefined4 local_14;
  
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_00443f40();
    if (*(char *)(param_1 + 0x10) != '\0') {
      if (*(char *)(param_1 + 0x11) != '\0') {
        iVar1 = func_0x02d70b27();
        if (0x95 < (uint)(iVar1 - *(int *)(param_1 + 0x18))) {
          *(int *)(param_1 + 0x18) = iVar1;
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          if (0x17 < *(int *)(param_1 + 0x14)) {
            *(undefined4 *)(param_1 + 0x14) = 0x18;
            *(undefined1 *)(param_1 + 0x11) = 0;
          }
        }
      }
      FUN_00424d80(*(int *)(param_1 + 0x14) + 0x5eb);
      FUN_0056c0b0(DAT_007a83f0,*(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908,
                   *(int *)(*(int *)(param_1 + 0xc) + 0x18) + -0xc + DAT_008bf90c,0x1f);
    }
    iVar1 = FUN_00443b20(1);
    if (*(char *)(iVar1 + 0x2d) != '\0') {
      iVar1 = *(int *)(param_1 + 0xc);
      FUN_0041c3b0(0x13a3);
      iVar2 = FUN_004249a0();
      iVar2 = iVar2 + *(int *)(iVar1 + 0x18);
      iVar1 = *(int *)(param_1 + 0xc);
      FUN_0041c3b0(0x13a3);
      iVar3 = FUN_00424970(iVar2);
      FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14),
                   *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18),iVar3 + *(int *)(iVar1 + 0x14),
                   iVar2);
      _Str = (char *)FUN_004021a0(0xc0b);
      sVar4 = strlen(_Str);
      uVar5 = FUN_004021a0(0xc0b);
      iVar1 = FUN_0046d940(uVar5);
      uVar6 = iVar1 + 0xe;
      local_38 = local_20 + -10;
      local_30 = local_14 + -0x32;
      if (local_38 < 0) {
        local_38 = 0;
      }
      if (799 < (int)(local_38 + uVar6)) {
        local_38 = 0x31d - uVar6;
      }
      if (local_30 < 0) {
        local_30 = 2;
      }
      local_38 = local_38 + DAT_008bf908;
      local_30 = local_30 + DAT_008bf90c;
      uVar8 = uVar6 & 0x80000003;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
      }
      iVar1 = uVar6 - uVar8;
      FUN_00549430(DAT_007a83f0,local_38,local_30,iVar1,0x16);
      FUN_00547050(DAT_007a83f0,local_38,local_30,iVar1 + -1,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_38 + 1,local_30 + 1,iVar1 + -2,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_38,local_30 + 1,1,0x15,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_38 + 1,local_30 + 2,1,0x14,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_38 + 1,local_30 + 0x15,iVar1 + -1,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_38 + 2,local_30 + 0x14,iVar1 + -2,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_38 + -1 + iVar1,local_30,1,0x15,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_38 + -2 + iVar1,local_30 + 1,1,0x14,DAT_00762a84);
      uVar9 = 1;
      local_30 = local_30 + 5;
      local_38 = local_38 + 5;
      uVar5 = DAT_00762a98;
      uVar7 = FUN_004021a0(0xc0b);
      FUN_0046bf40(DAT_007a83f0,uVar7,sVar4,local_38,local_30,uVar5,uVar9);
    }
  }
  return;
}



/* ===== 603e00  FUN_00603e00  size=168 ===== */

void __thiscall FUN_00603e00(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x10) = param_2;
  DAT_00773027 = param_2;
  DAT_00773026 = param_2;
  iVar1 = FUN_00443b20(1);
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(undefined1 *)(param_1 + 0x11) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0x13a3;
    *(undefined4 *)(iVar1 + 0x50) = 0x13a3;
    *(undefined4 *)(iVar1 + 0x4c) = 0x13a3;
  }
  else {
    *(undefined4 *)(iVar1 + 0x24) = 0x13a4;
    *(undefined4 *)(iVar1 + 0x50) = 0x13a4;
    *(undefined4 *)(iVar1 + 0x4c) = 0x13a4;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 0x11) = 1;
    uVar2 = func_0x02d70b27();
    *(undefined4 *)(param_1 + 0x18) = uVar2;
  }
  return;
}



/* ===== 603eb0  FUN_00603eb0  size=173 ===== */

void FUN_00603eb0(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (-1 < *param_1) {
    FUN_0041c3b0(0x13a3);
    iVar1 = FUN_00424970();
    if ((iVar1 + *param_1 < 0x321) && (-1 < param_1[1])) {
      FUN_0041c3b0(0x13a3);
      iVar1 = FUN_004249a0();
      if (iVar1 + param_1[1] < 0x259) goto LAB_00603f20;
    }
  }
  FUN_0040cf50(local_c,&DAT_009e2e58);
LAB_00603f20:
  FUN_0040cf50(local_14,param_1);
  puVar2 = local_1c;
  FUN_00443b20(0);
  FUN_0040cf50(puVar2,param_1);
  return;
}



/* ===== 603f60  FUN_00603f60  size=115 ===== */

void FUN_00603f60(int *param_1)

{
  undefined1 local_10 [8];
  int *local_8;
  
  if ((param_1 != (int *)0x0) && (local_8 = param_1, DAT_009e2e54 != 0)) {
    *(int *)(*(int *)(DAT_009e2e54 + 0xc) + 0x14) =
         *(int *)(*(int *)(DAT_009e2e54 + 0xc) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e2e54 + 0xc) + 0x18) =
         *(int *)(*(int *)(DAT_009e2e54 + 0xc) + 0x18) + param_1[1];
    FUN_0040cf50(local_10,*(int *)(DAT_009e2e54 + 0xc) + 0x14);
  }
  return;
}



/* ===== 603fe0  FUN_00603fe0  size=34 ===== */

void FUN_00603fe0(void)

{
  FUN_00603e00(*(char *)(DAT_009e2e54 + 0x10) == '\0');
  return;
}



/* ===== 604010  FUN_00604010  size=3266 ===== */

undefined4 * __fastcall FUN_00604010(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int *unaff_FS_OFFSET;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 local_74 [32];
  undefined1 local_54 [32];
  undefined1 local_34 [16];
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f925d;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00604ce0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00722d30;
  FUN_0040cf40();
  FUN_004292f0();
  _vector_constructor_iterator_(param_1 + 0xc,0x10,8,FUN_004292f0);
  param_1[10] = 0;
  param_1[0xb] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2c) = 0xff;
  piVar2 = (int *)FUN_004289c0(0x13);
  uVar3 = *(undefined4 *)(*(int *)(*piVar2 + 0x14) + 8);
  piVar2 = (int *)FUN_004289c0(0x13);
  uVar3 = FUN_00414220(*(undefined4 *)(*(int *)(*piVar2 + 0x14) + 4),uVar3);
  FUN_0040cf50(local_34,uVar3);
  for (local_1c = 0; (int)local_1c < 8; local_1c = local_1c + 1) {
    uVar1 = local_1c & 0x80000001;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffe) + 1;
    }
    local_20 = param_1[3] + 0x11 + uVar1 * 0x40;
    iVar4 = param_1[4];
    local_24 = iVar4 + 0x12;
    if ((int)local_1c < 6) {
      if ((int)local_1c < 4) {
        if (1 < (int)local_1c) {
          local_24 = iVar4 + 0x2c;
        }
      }
      else {
        local_24 = iVar4 + 0x43;
      }
    }
    else {
      local_24 = iVar4 + 0x5d;
    }
    uVar3 = FUN_004141e0(local_20,local_24,local_20 + 0x3e,local_24 + 0x19);
    FUN_00429320(local_54,uVar3);
  }
  piVar2 = (int *)FUN_004289c0(0x13);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
  iVar4 = FUN_004249a0();
  iVar4 = iVar4 + param_1[4];
  piVar2 = (int *)FUN_004289c0(0x13);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
  iVar5 = FUN_00424970(iVar4);
  uVar3 = FUN_004141e0(param_1[3],param_1[4],iVar5 + param_1[3],iVar4);
  FUN_00429320(local_74,uVar3);
  *(undefined1 *)(param_1 + 9) = 0;
  pvVar6 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar6 == (void *)0x0) {
    local_154 = 0;
  }
  else {
    local_154 = FUN_00443980(5,0x3c,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[1] = local_154;
  pvVar6 = operator_new(0x54);
  local_8._0_1_ = 2;
  if (pvVar6 == (void *)0x0) {
    local_158 = 0;
  }
  else {
    uVar3 = param_1[1];
    uVar14 = 0;
    uVar13 = 3;
    uVar12 = 0;
    pcVar11 = FUN_00605bb0;
    uVar10 = 1;
    FUN_004289c0(0x13);
    piVar2 = (int *)FUN_004289a0(uVar10);
    iVar4 = param_1[4] + *(int *)(*piVar2 + 8);
    uVar10 = 1;
    FUN_004289c0(0x13);
    piVar2 = (int *)FUN_004289a0(uVar10);
    puVar7 = (undefined4 *)FUN_00414220(param_1[3] + *(int *)(*piVar2 + 4),iVar4);
    uVar10 = puVar7[1];
    uVar9 = *puVar7;
    uVar8 = 1;
    FUN_004289c0(0x13);
    puVar7 = (undefined4 *)FUN_004289a0(uVar8);
    iVar4 = *(int *)*puVar7 + 2;
    uVar8 = 1;
    FUN_004289c0(0x13);
    puVar7 = (undefined4 *)FUN_004289a0(uVar8);
    local_158 = FUN_004fea20(*(undefined4 *)*puVar7,iVar4,uVar9,uVar10,pcVar11,uVar12,uVar13,uVar14,
                             uVar3);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_158);
  pvVar6 = operator_new(0x54);
  local_8._0_1_ = 3;
  if (pvVar6 == (void *)0x0) {
    local_15c = 0;
  }
  else {
    uVar3 = param_1[1];
    uVar14 = 0;
    uVar13 = 3;
    uVar12 = 1;
    pcVar11 = FUN_00605bb0;
    uVar10 = 2;
    FUN_004289c0(0x13);
    piVar2 = (int *)FUN_004289a0(uVar10);
    iVar4 = param_1[4] + *(int *)(*piVar2 + 8);
    uVar10 = 2;
    FUN_004289c0(0x13);
    piVar2 = (int *)FUN_004289a0(uVar10);
    puVar7 = (undefined4 *)FUN_00414220(param_1[3] + *(int *)(*piVar2 + 4),iVar4);
    uVar10 = puVar7[1];
    uVar9 = *puVar7;
    uVar8 = 2;
    FUN_004289c0(0x13);
    puVar7 = (undefined4 *)FUN_004289a0(uVar8);
    iVar4 = *(int *)*puVar7 + 2;
    uVar8 = 2;
    FUN_004289c0(0x13);
    puVar7 = (undefined4 *)FUN_004289a0(uVar8);
    local_15c = FUN_004fea20(*(undefined4 *)*puVar7,iVar4,uVar9,uVar10,pcVar11,uVar12,uVar13,uVar14,
                             uVar3);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_15c);
  pvVar6 = operator_new(0x54);
  local_8._0_1_ = 4;
  if (pvVar6 == (void *)0x0) {
    local_160 = 0;
  }
  else {
    uVar3 = param_1[1];
    uVar14 = 0;
    uVar13 = 3;
    uVar12 = 2;
    pcVar11 = FUN_00605bb0;
    uVar10 = 3;
    FUN_004289c0(0x13);
    piVar2 = (int *)FUN_004289a0(uVar10);
    iVar4 = param_1[4] + *(int *)(*piVar2 + 8);
    uVar10 = 3;
    FUN_004289c0(0x13);
    piVar2 = (int *)FUN_004289a0(uVar10);
    puVar7 = (undefined4 *)FUN_00414220(param_1[3] + *(int *)(*piVar2 + 4),iVar4);
    uVar10 = puVar7[1];
    uVar9 = *puVar7;
    uVar8 = 3;
    FUN_004289c0(0x13);
    puVar7 = (undefined4 *)FUN_004289a0(uVar8);
    iVar4 = *(int *)*puVar7 + 1;
    uVar8 = 3;
    FUN_004289c0(0x13);
    puVar7 = (undefined4 *)FUN_004289a0(uVar8);
    local_160 = FUN_004fea20(*(undefined4 *)*puVar7,iVar4,uVar9,uVar10,pcVar11,uVar12,uVar13,uVar14,
                             uVar3);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_160);
  pvVar6 = operator_new(0x54);
  local_8._0_1_ = 5;
  if (pvVar6 == (void *)0x0) {
    local_164 = 0;
  }
  else {
    uVar3 = param_1[1];
    uVar14 = 0;
    uVar13 = 3;
    uVar12 = 3;
    pcVar11 = FUN_00605bb0;
    uVar10 = 4;
    FUN_004289c0(0x13);
    piVar2 = (int *)FUN_004289a0(uVar10);
    iVar4 = param_1[4] + *(int *)(*piVar2 + 8);
    uVar10 = 4;
    FUN_004289c0(0x13);
    piVar2 = (int *)FUN_004289a0(uVar10);
    puVar7 = (undefined4 *)FUN_00414220(param_1[3] + *(int *)(*piVar2 + 4),iVar4);
    uVar10 = puVar7[1];
    uVar9 = *puVar7;
    uVar8 = 4;
    FUN_004289c0(0x13);
    puVar7 = (undefined4 *)FUN_004289a0(uVar8);
    iVar4 = *(int *)*puVar7 + 1;
    uVar8 = 4;
    FUN_004289c0(0x13);
    puVar7 = (undefined4 *)FUN_004289a0(uVar8);
    local_164 = FUN_004fea20(*(undefined4 *)*puVar7,iVar4,uVar9,uVar10,pcVar11,uVar12,uVar13,uVar14,
                             uVar3);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_164);
  pvVar6 = operator_new(0x54);
  local_8._0_1_ = 6;
  if (pvVar6 == (void *)0x0) {
    local_168 = 0;
  }
  else {
    uVar3 = param_1[1];
    uVar14 = 0;
    uVar13 = 3;
    uVar12 = 4;
    pcVar11 = FUN_00605bb0;
    uVar10 = 5;
    FUN_004289c0(0x13);
    piVar2 = (int *)FUN_004289a0(uVar10);
    iVar4 = param_1[4] + *(int *)(*piVar2 + 8);
    uVar10 = 5;
    FUN_004289c0(0x13);
    piVar2 = (int *)FUN_004289a0(uVar10);
    puVar7 = (undefined4 *)FUN_00414220(param_1[3] + *(int *)(*piVar2 + 4),iVar4);
    uVar10 = puVar7[1];
    uVar9 = *puVar7;
    uVar8 = 5;
    FUN_004289c0(0x13);
    puVar7 = (undefined4 *)FUN_004289a0(uVar8);
    iVar4 = *(int *)*puVar7 + 1;
    uVar8 = 5;
    FUN_004289c0(0x13);
    puVar7 = (undefined4 *)FUN_004289a0(uVar8);
    local_168 = FUN_004fea20(*(undefined4 *)*puVar7,iVar4,uVar9,uVar10,pcVar11,uVar12,uVar13,uVar14,
                             uVar3);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_168);
  pvVar6 = operator_new(0x10);
  local_8._0_1_ = 7;
  if (pvVar6 == (void *)0x0) {
    local_16c = 0;
  }
  else {
    local_16c = FUN_00580290(5,1);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_16c;
  FUN_00414220(0x1e5,0x1db);
  pvVar6 = operator_new(0x5c);
  local_8._0_1_ = 8;
  if (pvVar6 == (void *)0x0) {
    local_170 = 0;
  }
  else {
    pcVar11 = FUN_00605cc0;
    iVar5 = local_14 + -0x10;
    uVar10 = 0;
    iVar4 = local_18;
    uVar3 = FUN_004021a0(0x695);
    puVar7 = (undefined4 *)FUN_004141e0(local_18 + 0xb,local_14 + 6,local_18 + 0x25,local_14 + 0x11)
    ;
    local_170 = FUN_0057fca0(*puVar7,puVar7[1],puVar7[2],puVar7[3],uVar3,uVar10,iVar4,iVar5,pcVar11)
    ;
  }
  local_8._0_1_ = 0;
  FUN_005803a0(0,local_170);
  pvVar6 = operator_new(0x5c);
  local_8._0_1_ = 9;
  if (pvVar6 == (void *)0x0) {
    local_174 = 0;
  }
  else {
    pcVar11 = FUN_00605cc0;
    iVar5 = local_14 + -0x10;
    uVar10 = 1;
    iVar4 = local_18;
    uVar3 = FUN_004021a0(0x7d1);
    puVar7 = (undefined4 *)
             FUN_004141e0(local_18 + 0x26,local_14 + 6,local_18 + 0x3c,local_14 + 0x11);
    local_174 = FUN_0057fca0(*puVar7,puVar7[1],puVar7[2],puVar7[3],uVar3,uVar10,iVar4,iVar5,pcVar11)
    ;
  }
  local_8._0_1_ = 0;
  FUN_005803a0(1,local_174);
  pvVar6 = operator_new(0x5c);
  local_8._0_1_ = 10;
  if (pvVar6 == (void *)0x0) {
    local_178 = 0;
  }
  else {
    pcVar11 = FUN_00605cc0;
    iVar4 = local_14 + 0x4e;
    iVar5 = local_18 + 0x3c;
    uVar10 = 2;
    uVar3 = FUN_004021a0(0x696);
    puVar7 = (undefined4 *)
             FUN_004141e0(local_18 + 0x52,local_14 + 99,local_18 + 0x65,local_14 + 0x77);
    local_178 = FUN_0057fca0(*puVar7,puVar7[1],puVar7[2],puVar7[3],uVar3,uVar10,iVar5,iVar4,pcVar11)
    ;
  }
  local_8._0_1_ = 0;
  FUN_005803a0(2,local_178);
  pvVar6 = operator_new(0x5c);
  local_8._0_1_ = 0xb;
  if (pvVar6 == (void *)0x0) {
    local_17c = 0;
  }
  else {
    pcVar11 = FUN_00605cc0;
    iVar4 = local_14 + 0x4e;
    iVar5 = local_18 + 0x3c;
    uVar10 = 3;
    uVar3 = FUN_004021a0(0x697);
    puVar7 = (undefined4 *)
             FUN_004141e0(local_18 + 0x66,local_14 + 99,local_18 + 0x79,local_14 + 0x77);
    local_17c = FUN_0057fca0(*puVar7,puVar7[1],puVar7[2],puVar7[3],uVar3,uVar10,iVar5,iVar4,pcVar11)
    ;
  }
  local_8._0_1_ = 0;
  FUN_005803a0(3,local_17c);
  pvVar6 = operator_new(0x5c);
  local_8._0_1_ = 0xc;
  if (pvVar6 == (void *)0x0) {
    local_180 = 0;
  }
  else {
    pcVar11 = FUN_00605cc0;
    iVar4 = local_14 + 0x4e;
    iVar5 = local_18 + 0x3c;
    uVar10 = 4;
    uVar3 = FUN_004021a0(0x698);
    puVar7 = (undefined4 *)
             FUN_004141e0(local_18 + 0x7a,local_14 + 99,local_18 + 0x8d,local_14 + 0x77);
    local_180 = FUN_0057fca0(*puVar7,puVar7[1],puVar7[2],puVar7[3],uVar3,uVar10,iVar5,iVar4,pcVar11)
    ;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_005803a0(4,local_180);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 604ce0  FUN_00604ce0  size=23 ===== */

undefined4 * __fastcall FUN_00604ce0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00722d40;
  return param_1;
}



/* ===== 604d00  FUN_00604d00  size=20 ===== */

void __fastcall FUN_00604d00(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00722d40;
  return;
}



/* ===== 604d20  FUN_00604d20  size=11 ===== */

void FUN_00604d20(void)

{
  return;
}



/* ===== 604d30  FUN_00604d30  size=15 ===== */

undefined1 FUN_00604d30(void)

{
  return 0;
}



/* ===== 604d40  FUN_00604d40  size=44 ===== */

void * __thiscall FUN_00604d40(void *param_1,uint param_2)

{
  FUN_00604d00();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 604d70  FUN_00604d70  size=44 ===== */

void * __thiscall FUN_00604d70(void *param_1,uint param_2)

{
  FUN_00604da0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 604da0  FUN_00604da0  size=210 ===== */

void __fastcall FUN_00604da0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f9288;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00722d30;
  local_8 = 0;
  if (param_1[1] != 0) {
    if (param_1[1] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    if (param_1[2] != 0) {
      FUN_00581d10(1);
    }
    param_1[2] = 0;
  }
  local_8 = 0xffffffff;
  FUN_00604d00(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 604e80  FUN_00604e80  size=307 ===== */

void __thiscall FUN_00604e80(int param_1,char param_2)

{
  int *piVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    if (param_2 == '\0') {
      for (local_c = 3; local_c < 5; local_c = local_c + 1) {
        FUN_00443b20(local_c);
        FUN_00443420();
        piVar1 = (int *)FUN_00443b20(local_c);
        (**(code **)(*piVar1 + 0x58))(0);
      }
      FUN_005803c0(3);
      FUN_00518a70();
      FUN_005803c0(4);
      FUN_00518a70();
    }
    else {
      for (local_8 = 2; local_8 < 5; local_8 = local_8 + 1) {
        FUN_00443b20(local_8);
        FUN_00443400();
        piVar1 = (int *)FUN_00443b20(local_8);
        (**(code **)(*piVar1 + 0x58))(1);
      }
      FUN_005803c0(2);
      FUN_00518a50();
      FUN_005803c0(3);
      FUN_00518a50();
      FUN_005803c0(4);
      FUN_00518a50();
    }
  }
  return;
}



/* ===== 604fc0  FUN_00604fc0  size=470 ===== */

void __thiscall FUN_00604fc0(int param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    if (param_2 == '\0') {
      for (local_10 = 2; local_10 < 5; local_10 = local_10 + 1) {
        FUN_00443b20(local_10);
        FUN_00443420();
        piVar2 = (int *)FUN_00443b20(local_10);
        (**(code **)(*piVar2 + 0x58))(0);
      }
      for (local_10 = 2; local_10 < 5; local_10 = local_10 + 1) {
        FUN_005803c0(local_10);
        FUN_00518a70();
      }
    }
    else {
      iVar1 = FUN_00518bf0(*(undefined4 *)(DAT_009dfec8 + 0xc));
      if ((iVar1 == 0) && (iVar1 = FUN_00534190(), iVar1 != 0)) {
        FUN_00443b20(2);
        FUN_00443400();
        piVar2 = (int *)FUN_00443b20(2);
        (**(code **)(*piVar2 + 0x58))(1);
        FUN_005803c0(2);
        FUN_00518a50();
      }
      else {
        for (local_c = 2; local_c < 5; local_c = local_c + 1) {
          FUN_00443b20(local_c);
          FUN_00443400();
          piVar2 = (int *)FUN_00443b20(local_c);
          (**(code **)(*piVar2 + 0x58))(1);
        }
        for (local_c = 2; local_c < 5; local_c = local_c + 1) {
          FUN_005803c0(local_c);
          FUN_00518a50();
        }
      }
    }
  }
  else {
    for (local_8 = 2; local_8 < 5; local_8 = local_8 + 1) {
      FUN_005803c0(local_8);
      FUN_00518a70();
    }
  }
  return;
}



/* ===== 6051a0  FUN_006051a0  size=1123 ===== */

undefined4 __thiscall
FUN_006051a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *local_2c;
  int local_c;
  int local_8;
  
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    FUN_005803e0(param_2,param_3,param_4,param_5);
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
    local_8 = 7;
    if (*(char *)(param_1 + 0x24) != '\0') {
      local_8 = 8;
    }
    for (local_c = 0; local_c < 8; local_c = local_c + 1) {
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 != '\0') {
        if (0x200 < param_2) {
          if (param_2 < 0x203) {
            if (local_c < local_8) {
              *(int *)(param_1 + 0x2c) = local_c;
              if (DAT_008bf1f0 == (code *)0x0) {
                if (DAT_007ab4ff != '\0') {
                  if (*(char *)(param_1 + 0x24) == '\0') {
                    puVar2 = (undefined4 *)FUN_00534130(local_c);
                  }
                  else {
                    puVar2 = (undefined4 *)FUN_00534130(local_c);
                  }
                  if (puVar2 != (undefined4 *)0x0) {
                    DAT_008bf300 = FUN_0059b260(*puVar2);
                    if ((DAT_008bf300 != 0) &&
                       (cVar1 = FUN_0040e630(*(undefined4 *)(DAT_008bf300 + 0x34),
                                             *(undefined4 *)(DAT_008bf300 + 0x38),DAT_008bf1ec),
                       cVar1 != '\0')) {
                      if ((DAT_00773027 == '\0') && (DAT_007ab1fe == '\0')) {
                        FUN_004f3770(8);
                      }
                      else {
                        FUN_004f3770(0xf);
                      }
                      cVar1 = FUN_0059c0d0();
                      if (DAT_007ab1fe == '\0') {
                        if (DAT_00773027 == '\0') {
                          if ((((cVar1 == '\x02') || (cVar1 == '\x03')) || (cVar1 == '\n')) ||
                             ((cVar1 == '\v' || (cVar1 == '\x05')))) {
                            FUN_0056f110(cVar1,0);
                          }
                        }
                        else if (((cVar1 == '\x02') || (cVar1 == '\x03')) ||
                                ((cVar1 == '\x05' || ((cVar1 == '\n' || (cVar1 == '\v')))))) {
                          FUN_0056f110(cVar1,0);
                        }
                      }
                      else {
                        FUN_0056f110(cVar1,1);
                      }
                    }
                    DAT_008bf300 = 0;
                    FUN_004f3770(3);
                  }
                }
              }
              else {
                if (*(char *)(param_1 + 0x24) == '\0') {
                  local_2c = (undefined4 *)FUN_00534130(local_c);
                }
                else {
                  local_2c = (undefined4 *)FUN_00534130(local_c);
                }
                if (local_2c != (undefined4 *)0x0) {
                  if (*(char *)(param_1 + 0xb0) == '\x03') {
                    if (*(char *)(param_1 + 0x24) == '\0') {
                      FUN_005fec30(*local_2c);
                    }
                  }
                  else if (*(char *)(param_1 + 0xb0) == '\x04') {
                    if (*(char *)(param_1 + 0x24) == '\0') {
                      FUN_005fe970(*local_2c);
                    }
                  }
                  else {
                    DAT_008bf300 = FUN_0059b260(*local_2c);
                    if ((DAT_008bf300 != 0) &&
                       (cVar1 = FUN_0040e630(*(undefined4 *)(DAT_008bf300 + 0x34),
                                             *(undefined4 *)(DAT_008bf300 + 0x38),DAT_008bf1ec),
                       cVar1 != '\0')) {
                      (*DAT_008bf1f0)(param_4,param_5);
                    }
                  }
                }
                DAT_008bf1f0 = (code *)0x0;
                DAT_008bf300 = 0;
                FUN_004f3770(3);
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
            }
          }
          else if (param_2 == 0x207) {
            if (local_c < local_8) {
              *(int *)(param_1 + 0x2c) = local_c;
              if (*(char *)(param_1 + 0x24) == '\0') {
                puVar2 = (undefined4 *)FUN_00534130(local_c);
              }
              else {
                puVar2 = (undefined4 *)FUN_00534130(local_c);
              }
              if (puVar2 == (undefined4 *)0x0) {
                DAT_008bf300 = 0;
              }
              else {
                DAT_008bf300 = FUN_0059b260(*puVar2);
              }
            }
            else {
              DAT_008bf300 = 0;
              FUN_004f3770(3);
              *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
            }
          }
        }
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 605610  FUN_00605610  size=1353 ===== */

void __fastcall FUN_00605610(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    piVar1 = (int *)FUN_004289c0(0x13);
    iVar3 = DAT_008bf90c + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    piVar1 = (int *)FUN_004289c0(0x13);
    iVar4 = DAT_008bf908 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar6 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0x13);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_0041c370(uVar6,iVar4,iVar3);
    for (local_10 = 0; local_10 < *(int *)(*(int *)(param_1 + 4) + 4); local_10 = local_10 + 1) {
      piVar1 = (int *)FUN_00443b20(local_10);
      (**(code **)(*piVar1 + 0x28))();
    }
    iVar3 = *(int *)(param_1 + 0x10) + DAT_008bf90c;
    uVar6 = 1;
    FUN_004289c0(0x13);
    piVar1 = (int *)FUN_004289a0(uVar6);
    iVar3 = iVar3 + *(int *)(*piVar1 + 8);
    iVar4 = *(int *)(param_1 + 0xc) + DAT_008bf908;
    uVar6 = 1;
    FUN_004289c0(0x13);
    piVar1 = (int *)FUN_004289a0(uVar6);
    iVar4 = iVar4 + *(int *)(*piVar1 + 4);
    uVar5 = 1;
    uVar6 = DAT_007a83f0;
    FUN_004289c0(0x13);
    puVar2 = (undefined4 *)FUN_004289a0(uVar5);
    FUN_0041c3b0(*(int *)*puVar2 + 2);
    FUN_0041c370(uVar6,iVar4,iVar3);
    FUN_00605b60(*(int *)(param_1 + 0xc) + 0x12,*(int *)(param_1 + 0x10) + 0x20);
    if (-1 < *(int *)(param_1 + 0x2c)) {
      local_14 = (*(int *)(param_1 + 0x2c) < 4) - 1 & 2;
      if (5 < *(int *)(param_1 + 0x2c)) {
        local_14 = local_14 + 2;
      }
      iVar4 = *(int *)(param_1 + 0x34 + *(int *)(param_1 + 0x2c) * 0x10) + local_14 + DAT_008bf90c;
      uVar6 = 6;
      FUN_004289c0(0x13);
      piVar1 = (int *)FUN_004289a0(uVar6);
      iVar4 = iVar4 + *(int *)(*piVar1 + 8);
      iVar3 = *(int *)(param_1 + 0x30 + *(int *)(param_1 + 0x2c) * 0x10) + -2 + DAT_008bf908;
      uVar6 = 6;
      FUN_004289c0(0x13);
      piVar1 = (int *)FUN_004289a0(uVar6);
      iVar3 = iVar3 + *(int *)(*piVar1 + 4);
      uVar5 = 6;
      uVar6 = DAT_007a83f0;
      FUN_004289c0(0x13);
      puVar2 = (undefined4 *)FUN_004289a0(uVar5);
      FUN_0041c3b0(*(undefined4 *)*puVar2);
      FUN_0041c370(uVar6,iVar3,iVar4);
    }
  }
  else {
    piVar1 = (int *)FUN_004289c0(0x13);
    iVar3 = DAT_008bf90c + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    piVar1 = (int *)FUN_004289c0(0x13);
    iVar4 = DAT_008bf908 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar6 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0x13);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_0041c370(uVar6,iVar4,iVar3);
    iVar3 = *(int *)(param_1 + 0x10) + DAT_008bf90c;
    uVar6 = 0;
    FUN_004289c0(0x13);
    piVar1 = (int *)FUN_004289a0(uVar6);
    iVar3 = iVar3 + *(int *)(*piVar1 + 8);
    iVar4 = *(int *)(param_1 + 0xc) + DAT_008bf908;
    uVar6 = 0;
    FUN_004289c0(0x13);
    piVar1 = (int *)FUN_004289a0(uVar6);
    iVar4 = iVar4 + *(int *)(*piVar1 + 4);
    uVar5 = 0;
    uVar6 = DAT_007a83f0;
    FUN_004289c0(0x13);
    puVar2 = (undefined4 *)FUN_004289a0(uVar5);
    FUN_0041c3b0(*(undefined4 *)*puVar2);
    FUN_0041c370(uVar6,iVar4,iVar3);
    for (local_8 = 0; local_8 < *(int *)(*(int *)(param_1 + 4) + 4); local_8 = local_8 + 1) {
      piVar1 = (int *)FUN_00443b20(local_8);
      (**(code **)(*piVar1 + 0x28))();
    }
    iVar3 = *(int *)(param_1 + 0x10) + DAT_008bf90c;
    uVar6 = 2;
    FUN_004289c0(0x13);
    piVar1 = (int *)FUN_004289a0(uVar6);
    iVar3 = iVar3 + *(int *)(*piVar1 + 8);
    iVar4 = *(int *)(param_1 + 0xc) + DAT_008bf908;
    uVar6 = 2;
    FUN_004289c0(0x13);
    piVar1 = (int *)FUN_004289a0(uVar6);
    iVar4 = iVar4 + *(int *)(*piVar1 + 4);
    uVar5 = 2;
    uVar6 = DAT_007a83f0;
    FUN_004289c0(0x13);
    puVar2 = (undefined4 *)FUN_004289a0(uVar5);
    FUN_0041c3b0(*(int *)*puVar2 + 2);
    FUN_0041c370(uVar6,iVar4,iVar3);
    FUN_00605b60(*(int *)(param_1 + 0xc) + 0x11,*(int *)(param_1 + 0x10) + 0x22);
    if (-1 < *(int *)(param_1 + 0x2c)) {
      local_c = (*(int *)(param_1 + 0x2c) < 4) - 1 & 3;
      if (5 < *(int *)(param_1 + 0x2c)) {
        local_c = local_c + 2;
      }
      iVar4 = *(int *)(param_1 + 0x34 + *(int *)(param_1 + 0x2c) * 0x10) + local_c + DAT_008bf90c;
      uVar6 = 6;
      FUN_004289c0(0x13);
      piVar1 = (int *)FUN_004289a0(uVar6);
      iVar4 = iVar4 + *(int *)(*piVar1 + 8);
      iVar3 = *(int *)(param_1 + 0x30 + *(int *)(param_1 + 0x2c) * 0x10) + -2 + DAT_008bf908;
      uVar6 = 6;
      FUN_004289c0(0x13);
      piVar1 = (int *)FUN_004289a0(uVar6);
      iVar3 = iVar3 + *(int *)(*piVar1 + 4);
      uVar5 = 6;
      uVar6 = DAT_007a83f0;
      FUN_004289c0(0x13);
      puVar2 = (undefined4 *)FUN_004289a0(uVar5);
      FUN_0041c3b0(*(undefined4 *)*puVar2);
      FUN_0041c370(uVar6,iVar3,iVar4);
    }
  }
  return;
}



/* ===== 605b60  FUN_00605b60  size=80 ===== */

void __thiscall FUN_00605b60(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
    iVar1 = local_8;
    uVar2 = param_2;
    uVar3 = param_3;
    FUN_004d8820(local_8);
    FUN_0053de00(iVar1,uVar2,uVar3);
  }
  return;
}



/* ===== 605bb0  FUN_00605bb0  size=130 ===== */

void FUN_00605bb0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_00605c70();
    *(undefined1 *)(iVar1 + 0x24) = 0;
    FUN_00604fc0(1);
    FUN_00605c40();
  }
  else if (param_1 == 1) {
    iVar1 = FUN_00605c70();
    FUN_00604fc0(0);
    *(undefined1 *)(iVar1 + 0x24) = 1;
    FUN_00605c40();
  }
  else {
    FUN_005fedd0(param_1);
  }
  return;
}



/* ===== 605c40  FUN_00605c40  size=41 ===== */

void __fastcall FUN_00605c40(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xb0) = 0xff;
  return;
}



/* ===== 605c70  FUN_00605c70  size=20 ===== */

undefined4 __fastcall FUN_00605c70(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1f0);
}



/* ===== 605c90  FUN_00605c90  size=37 ===== */

bool FUN_00605c90(void)

{
  char cVar1;
  
  cVar1 = FUN_0041c7f0(&stack0x00000004);
  return cVar1 != '\0';
}



/* ===== 605cc0  FUN_00605cc0  size=78 ===== */

void FUN_00605cc0(int param_1)

{
  if (*(char *)(*(int *)(*(int *)(*(int *)(*(int *)(DAT_009e2dfc + 500) + 8) + 0xc) +
                        (param_1 + -1) * 4) + 0x49) != '\0') {
    FUN_0042e420();
  }
  return;
}



/* ===== 605d10  FUN_00605d10  size=271 ===== */

undefined4 * __fastcall FUN_00605d10(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_FS_OFFSET;
  undefined1 local_30 [32];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f92b8;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00604ce0(uVar2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00722d50;
  FUN_004292f0();
  iVar1 = *(int *)(DAT_009e2ea0 + 0x1d4);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1d4));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(iVar1 + 8);
  iVar1 = *(int *)(DAT_009e2ea0 + 0x1d4);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1d4));
  iVar4 = FUN_00424970(iVar3);
  uVar5 = FUN_004141e0(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x1d4) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x1d4) + 8),
                       iVar4 + *(int *)(iVar1 + 4),iVar3);
  FUN_00429320(local_30,uVar5);
  param_1[5] = 0xffffffff;
  param_1[6] = 5;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 605e20  FUN_00605e20  size=44 ===== */

void * __thiscall FUN_00605e20(void *param_1,uint param_2)

{
  FUN_00605e50();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 605e50  FUN_00605e50  size=84 ===== */

void __fastcall FUN_00605e50(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f92e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00722d50;
  local_8 = 0xffffffff;
  FUN_00604d00(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 605eb0  FUN_00605eb0  size=113 ===== */

uint __thiscall
FUN_00605eb0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  if (*(int *)(param_1 + 0x18) == 2) {
    param_1 = FUN_005c3cf0(param_2,param_3,param_4,param_5,*(undefined4 *)(param_1 + 4),
                           *(undefined4 *)(param_1 + 8));
  }
  else if (*(int *)(param_1 + 0x18) == 1) {
    param_1 = FUN_005c1270(param_2,param_3,param_4,param_5,*(undefined4 *)(param_1 + 4),
                           *(undefined4 *)(param_1 + 8));
  }
  else {
    param_1 = param_1 & 0xffffff00;
  }
  return param_1;
}



/* ===== 605f30  FUN_00605f30  size=285 ===== */

void __fastcall FUN_00605f30(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x18) == 2) {
    FUN_005c3270(DAT_008bf908 + *(int *)(param_1 + 4),DAT_008bf90c + 5 + *(int *)(param_1 + 8),0);
  }
  else if (*(int *)(param_1 + 0x18) == 1) {
    FUN_005c0560(DAT_008bf908 + *(int *)(param_1 + 4),DAT_008bf90c + 5 + *(int *)(param_1 + 8),0);
  }
  else {
    iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1d0) + 8);
    iVar2 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1d0) + 4);
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1d0));
    FUN_00424d40(uVar3,iVar2,iVar1);
    iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1d4) + 8);
    iVar2 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1d4) + 4);
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1d4));
    FUN_0041c370(uVar3,iVar2,iVar1);
  }
  return;
}



/* ===== 606050  FUN_00606050  size=355 ===== */

void __thiscall FUN_00606050(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_8;
  
  if (*(int *)(param_1 + 0x14) != param_2) {
    cVar2 = FUN_005ca240(DAT_009e23c4);
    if (cVar2 == '\0') {
      cVar2 = FUN_005ca240(DAT_009e23d8);
      if (cVar2 == '\0') {
        piVar4 = *(int **)(DAT_009e2eb4 + 100);
        for (local_8 = 0; local_8 < *piVar4; local_8 = local_8 + 1) {
          puVar3 = (undefined4 *)FUN_004f6e70(local_8);
          if ((*(int *)*puVar3 <= param_2) && (param_2 <= ((int *)*puVar3)[1])) {
            *(undefined4 *)(param_1 + 0x18) = 4;
            return;
          }
        }
        iVar1 = *(int *)(DAT_009e2eb4 + 0x54);
        for (local_8 = 0; local_8 < *(int *)(iVar1 + 0x28); local_8 = local_8 + 1) {
          piVar4 = (int *)FUN_005ca480(local_8);
          if (*(int *)(*piVar4 + 0xc) == param_2) {
            (**(code **)(*DAT_009e23c4 + 0x38))(*piVar4);
            *(undefined4 *)(param_1 + 0x18) = 2;
            return;
          }
        }
        FUN_005bbc00(param_2,param_3,param_4);
        *(undefined4 *)(param_1 + 0x18) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x18) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 2;
    }
  }
  return;
}



/* ===== 6061c0  FUN_006061c0  size=397 ===== */

undefined4 * __fastcall FUN_006061c0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_44 [16];
  undefined1 local_34 [32];
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9318;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00604ce0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00722d60;
  FUN_004292f0();
  FUN_0040cf40();
  for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
    param_1[local_14 + 1] = 0;
    param_1[local_14 + 0xd] = 0;
    param_1[local_14 + 0x19] = 0;
    param_1[local_14 + 0x25] = 0;
  }
  uVar2 = FUN_004141e0(*(int *)(*(int *)(DAT_009e2ea0 + 0x1cc) + 4) + 10,
                       *(int *)(*(int *)(DAT_009e2ea0 + 0x1cc) + 8) + 0x14,
                       *(int *)(*(int *)(DAT_009e2ea0 + 0x1cc) + 4) + 0x92,
                       *(int *)(*(int *)(DAT_009e2ea0 + 0x1cc) + 8) + 0x7a);
  FUN_00429320(local_34,uVar2);
  uVar2 = FUN_00414220(0xffffffff,0xffffffff);
  FUN_0040cf50(local_44,uVar2);
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0xffffffff;
  param_1[0x3a] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 606350  FUN_00606350  size=44 ===== */

void * __thiscall FUN_00606350(void *param_1,uint param_2)

{
  FUN_00606380();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 606380  FUN_00606380  size=84 ===== */

void __fastcall FUN_00606380(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f9348;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00722d60;
  local_8 = 0xffffffff;
  FUN_00604d00(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6063e0  FUN_006063e0  size=1221 ===== */

void __fastcall FUN_006063e0(int param_1)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  int local_16c;
  undefined1 local_164 [68];
  char *local_120;
  int local_11c;
  int local_118;
  byte local_111;
  int local_110;
  char local_10c [256];
  uint local_c;
  uint local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  do {
    if (0xb < (int)local_8) {
      FUN_006ccf30();
      return;
    }
    local_111 = (byte)local_8;
    (&DAT_00766040)[local_8 & 0xff] = 0;
    *(undefined4 *)(param_1 + 4 + local_8 * 4) = 0;
    *(undefined4 *)(param_1 + 0x34 + local_8 * 4) = 0;
    *(undefined4 *)(param_1 + 100 + local_8 * 4) = 0;
    *(undefined4 *)(param_1 + 0x94 + local_8 * 4) = 0;
    if ((&DAT_007a9830)[(local_8 & 0xff) * 0x40] != '\0') {
      FUN_005779c0(&DAT_007a9830 + (local_8 & 0xff) * 0x40,local_10c,1,0xff);
      iVar1 = strcmp(s___nameId_00722bc8,local_10c);
      if (iVar1 == 0) {
        for (local_118 = 0; local_118 < *(int *)(DAT_007a9128 + 0x2c); local_118 = local_118 + 1) {
          local_11c = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_118 * 4);
          if ((*(int *)(&DAT_007a9b78 + (uint)local_111 * 4) == *(int *)(local_11c + 0x84)) &&
             ((uint)(byte)(&DAT_007a9094)[local_111] == *(uint *)(local_11c + 0x6c))) {
            (&DAT_00766040)[local_111] = 1;
            *(int *)(param_1 + 4 + local_8 * 4) = local_11c;
            *(undefined4 *)(&DAT_007a9b30 + (uint)local_111 * 4) = *(undefined4 *)(local_11c + 4);
            sVar2 = strlen(*(char **)(local_11c + 0xc));
            local_120 = operator_new__(sVar2 + 1);
            strcpy(local_120,*(char **)(local_11c + 0xc));
            FUN_004a5c90(local_120);
            FUN_004ada00(local_111,local_120,*(undefined1 *)(local_11c + 0x6c),1);
            operator_delete__(local_120);
            break;
          }
        }
      }
      else if ((&DAT_007a9088)[local_111] == '\0') {
        if ((&DAT_007a9134)[local_111] == '\0') {
          if ((&DAT_007a9b60)[local_111] == '\0') {
            for (local_110 = 0; local_110 < *(int *)(DAT_009dfae4 + 0x2c); local_110 = local_110 + 1
                ) {
              iVar1 = FUN_004ad0c0(local_10c,
                                   *(undefined4 *)
                                    (*(int *)(*(int *)(DAT_009dfae4 + 0x58) + local_110 * 4) + 0xc),
                                   0x40);
              if (iVar1 == 0) {
                *(undefined4 *)(param_1 + 0x34 + local_8 * 4) =
                     *(undefined4 *)(*(int *)(DAT_009dfae4 + 0x58) + local_110 * 4);
                break;
              }
            }
          }
          else {
            uVar3 = FUN_005fbfc0(local_10c);
            *(undefined4 *)(param_1 + 0x94 + local_8 * 4) = uVar3;
          }
        }
        else {
          for (local_110 = 0; local_110 < *(int *)(DAT_009e2350 + 0x2c); local_110 = local_110 + 1)
          {
            iVar1 = FUN_004ad0c0(local_10c,
                                 *(undefined4 *)
                                  (*(int *)(*(int *)(DAT_009e2350 + 0x58) + local_110 * 4) + 0xc),
                                 0x40);
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 100 + local_8 * 4) =
                   *(undefined4 *)(*(int *)(DAT_009e2350 + 0x58) + local_110 * 4);
              break;
            }
          }
        }
      }
      else {
        memset(local_164,0,0x40);
        for (local_16c = 0; local_16c < *(int *)(DAT_007a9128 + 0x2c); local_16c = local_16c + 1) {
          iVar1 = FUN_004ad160(local_10c,
                               *(undefined4 *)
                                (*(int *)(*(int *)(DAT_007a9128 + 0x58) + local_16c * 4) + 0xc),0x40
                              );
          if ((iVar1 == 0) &&
             (iVar1 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_16c * 4),
             (uint)(byte)(&DAT_007a9094)[local_111] == *(uint *)(iVar1 + 0x6c))) {
            (&DAT_00766040)[local_111] = 1;
            *(int *)(param_1 + 4 + local_8 * 4) = iVar1;
            *(undefined4 *)(&DAT_007a9b30 + (uint)local_111 * 4) = *(undefined4 *)(iVar1 + 4);
            *(undefined4 *)(&DAT_007a9b78 + (uint)local_111 * 4) = *(undefined4 *)(iVar1 + 0x84);
            break;
          }
        }
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 6068b0  FUN_006068b0  size=678 ===== */

void __thiscall FUN_006068b0(int param_1,int param_2,undefined1 param_3)

{
  char cVar1;
  uint uVar2;
  
  *(undefined1 *)(DAT_009e2dfc + 0x1cc) = 0xff;
  if (DAT_007686cc == 0x1fd) {
    if (DAT_009dfae4 != 0) {
      FUN_00571270(param_2,param_3,0);
    }
  }
  else if (((DAT_007ab4c4 == 3) && (DAT_007ab50c == '\0')) && (DAT_007aadba == '\0')) {
    uVar2 = FUN_0057e7c0();
    if (((&DAT_007a9088)[param_2] == '\0') || (cVar1 = FUN_004c7090(0x18), cVar1 != '\0')) {
      if ((((&DAT_007a9134)[param_2] == '\0') || (DAT_009e2350 == 0)) ||
         (cVar1 = FUN_004c7090(0x18), cVar1 != '\0')) {
        if (((&DAT_007a9b60)[param_2] == '\0') || (*(int *)(param_1 + 0x94 + param_2 * 4) == 0)) {
          if ((DAT_009dfae4 != 0) && (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')) {
            FUN_00571270(param_2,param_3,1);
          }
        }
        else {
          FUN_00642db0(0);
        }
      }
      else {
        FUN_005b0b10(param_2,1);
      }
    }
    else if ((DAT_007a9128 == 0) || (uVar2 < *(uint *)(DAT_009e2dfc + 0x120))) {
      if ((*(int *)(param_1 + 0xe4) != param_2) &&
         (cVar1 = FUN_0057e5e0(FUN_005faae0,0), cVar1 == '\0')) {
        *(int *)(param_1 + 0xe8) = param_2;
        if (uVar2 < *(uint *)(DAT_009e2dfc + 0x120)) {
          *(int *)(DAT_009e2dfc + 0x118) = *(int *)(DAT_009e2dfc + 0x120) + 0xb4;
          FUN_0057e4c0(*(int *)(DAT_009e2dfc + 0x120) - uVar2,FUN_005faae0,0);
        }
        else {
          *(uint *)(DAT_009e2dfc + 0x118) = uVar2 + 0x168;
          FUN_0057e4c0(0xb4,FUN_005faae0,0);
        }
      }
    }
    else {
      if ((*(int *)(param_1 + 0xe4) == param_2) || (*(int *)(param_1 + 0xe8) != -1)) {
        if (uVar2 < *(uint *)(DAT_009e2dfc + 0x118)) {
          param_2 = *(int *)(param_1 + 0xe8);
        }
        *(undefined4 *)(param_1 + 0xe8) = 0xffffffff;
      }
      if ((*(int *)(param_1 + 4 + param_2 * 4) == 0) ||
         (*(char *)(*(int *)(param_1 + 4 + param_2 * 4) + 9) == '\0')) {
        *(int *)(param_1 + 0xe4) = param_2;
        FUN_004b4500(param_2,0,1);
      }
    }
  }
  return;
}



/* ===== 606b60  FUN_00606b60  size=2516 ===== */

void __fastcall FUN_00606b60(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  size_t sVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  size_t local_170;
  undefined4 local_16c;
  char *local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_134;
  char *local_130;
  char local_12c [260];
  uint local_28;
  size_t local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_28 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00414220(*(int *)(param_1 + 0xc4) + DAT_008bf908,*(int *)(param_1 + 200) + DAT_008bf90c);
  FUN_00414220(*(int *)(param_1 + 0xc4) + 2 + DAT_008bf908,
               *(int *)(param_1 + 200) + 2 + DAT_008bf90c);
  local_18 = 0;
  do {
    if (0xb < (int)local_18) {
      if (DAT_007ab4fd != '\0') {
        iVar2 = ((int)(DAT_007ab508 + ((int)DAT_007ab508 >> 0x1f & 3U)) >> 2) * 0x22 + local_8;
        uVar3 = DAT_007ab508 & 0x80000003;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
        }
        iVar4 = uVar3 * 0x22 + local_c;
        uVar1 = DAT_007a83f0;
        FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1c4));
        FUN_0041c370(uVar1,iVar4,iVar2);
      }
      if ((-1 < (int)DAT_0076604c) && ((int)DAT_0076604c < 0xc)) {
        local_130 = (char *)0x0;
        if ((&DAT_007a9088)[DAT_0076604c] == '\0') {
          if (((&DAT_007a9b60)[DAT_0076604c] == '\0') ||
             (*(int *)(param_1 + 0x94 + DAT_0076604c * 4) == 0)) {
            if (((&DAT_007a9134)[DAT_0076604c] == '\0') ||
               (*(int *)(param_1 + 100 + DAT_0076604c * 4) == 0)) {
              if (*(int *)(param_1 + 0x34 + DAT_0076604c * 4) != 0) {
                local_130 = *(char **)(*(int *)(param_1 + 0x34 + DAT_0076604c * 4) + 0xc);
              }
            }
            else {
              local_130 = *(char **)(*(int *)(param_1 + 100 + DAT_0076604c * 4) + 0xc);
            }
          }
          else {
            local_130 = (char *)FUN_00642d70();
          }
        }
        else if (*(int *)(param_1 + 4 + DAT_0076604c * 4) != 0) {
          local_130 = *(char **)(*(int *)(param_1 + 4 + DAT_0076604c * 4) + 0xc);
        }
        if (local_130 != (char *)0x0) {
          sVar6 = strlen(local_130);
          local_170 = sVar6;
          if (0x30 < (int)sVar6) {
            local_170 = 0x20;
          }
          uVar3 = DAT_0076604c & 0x80000003;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
          }
          iVar2 = *(int *)(param_1 + 0xc4) + uVar3 * 0x22 + local_170 * 6;
          if (*(int *)(param_1 + 0xcc) < iVar2) {
            uVar3 = DAT_0076604c & 0x80000003;
            if ((int)uVar3 < 0) {
              uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
            }
            local_134 = (*(int *)(param_1 + 0xc4) + uVar3 * 0x22) -
                        (iVar2 - *(int *)(param_1 + 0xcc));
          }
          else {
            uVar3 = DAT_0076604c & 0x80000003;
            if ((int)uVar3 < 0) {
              uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
            }
            local_134 = uVar3 * 0x22 + *(int *)(param_1 + 0xc4);
          }
          if ((int)sVar6 < 0x31) {
            FUN_0046c9e0(DAT_007a83f0,local_130,sVar6,DAT_008bf908 + local_134,
                         DAT_008bf90c + *(int *)(param_1 + 200) + 10 +
                         ((int)(DAT_0076604c + ((int)DAT_0076604c >> 0x1f & 3U)) >> 2) * 0x22,
                         DAT_00762a98,DAT_00762a60,0);
          }
          else {
            local_148 = 0;
            local_140 = 0;
            local_144 = 0;
            local_14c = local_130;
            while (*local_14c != '\0') {
              iVar2 = func_0x02d404e8(DAT_0076ba30,*local_14c);
              if (iVar2 == 0) {
                local_148 = local_148 + 1;
                local_14c = local_14c + 1;
              }
              else {
                local_148 = local_148 + 2;
                local_14c = local_14c + 2;
              }
              if (0x20 < local_148) {
                FUN_0046c9e0(DAT_007a83f0,local_130 + local_140,local_148,DAT_008bf908 + local_134,
                             ((int)(DAT_0076604c + ((int)DAT_0076604c >> 0x1f & 3U)) >> 2) * 0x22 +
                             4 + DAT_008bf90c + *(int *)(param_1 + 200) + local_144,DAT_00762a98,
                             DAT_00762a60,0);
                local_140 = local_140 + local_148;
                local_144 = local_144 + 0xc;
                local_148 = 0;
              }
            }
            FUN_0046c9e0(DAT_007a83f0,local_130 + local_140,local_148,DAT_008bf908 + local_134,
                         ((int)(DAT_0076604c + ((int)DAT_0076604c >> 0x1f & 3U)) >> 2) * 0x22 + 4 +
                         DAT_008bf90c + *(int *)(param_1 + 200) + local_144,DAT_00762a98,
                         DAT_00762a60,0);
          }
        }
      }
      FUN_006ccf30();
      return;
    }
    if ((&DAT_007a9088)[local_18] == '\0') {
      uVar3 = (int)local_18 >> 0x1f;
      if (*(int *)(param_1 + 0x94 + local_18 * 4) == 0) {
        if (((&DAT_007a9134)[local_18] == '\0') || (*(int *)(param_1 + 100 + local_18 * 4) == 0)) {
          if (*(int *)(param_1 + 0x34 + local_18 * 4) != 0) {
            uVar7 = local_18 & 0x80000003;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
            }
            puVar5 = (undefined4 *)
                     FUN_00414220(uVar7 * 0x22 + local_14,
                                  ((int)(local_18 + (uVar3 & 3)) >> 2) * 0x22 + local_10);
            FUN_0056c100(DAT_007a83f0,*puVar5,puVar5[1]);
          }
        }
        else {
          uVar7 = local_18 & 0x80000003;
          if ((int)uVar7 < 0) {
            uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
          }
          puVar5 = (undefined4 *)
                   FUN_00414220(uVar7 * 0x22 + local_14,
                                ((int)(local_18 + (uVar3 & 3)) >> 2) * 0x22 + local_10);
          FUN_004a6a00(DAT_007a83f0,*puVar5,puVar5[1]);
        }
      }
      else {
        uVar7 = local_18 & 0x80000003;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
        }
        FUN_00642fa0(uVar7 * 0x22 + local_14,((int)(local_18 + (uVar3 & 3)) >> 2) * 0x22 + local_10)
        ;
      }
    }
    else if (*(int *)(param_1 + 4 + local_18 * 4) != 0) {
      local_1c = 0;
      uVar1 = FUN_004021a0(0x75);
      iVar2 = FUN_00576e50(*(undefined4 *)(*(int *)(param_1 + 4 + local_18 * 4) + 0xc),uVar1);
      if (iVar2 == 0) {
        uVar1 = FUN_004021a0(9);
        iVar2 = FUN_00576e50(*(undefined4 *)(*(int *)(param_1 + 4 + local_18 * 4) + 0xc),uVar1);
        if (iVar2 != 0) goto LAB_00606c77;
      }
      else {
LAB_00606c77:
        if ((*(short *)(*(int *)(param_1 + 4 + local_18 * 4) + 0x6a) != 0x1d1) &&
           (*(short *)(*(int *)(param_1 + 4 + local_18 * 4) + 0x6a) != 0x1d2)) {
          local_1c = 1;
          iVar2 = ((int)(local_18 + ((int)local_18 >> 0x1f & 3U)) >> 2) * 0x22 + local_10;
          uVar3 = local_18 & 0x80000003;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
          }
          iVar4 = uVar3 * 0x22 + local_14;
          puVar9 = &DAT_009e12b0;
          uVar1 = FUN_00458cf0(0xa8c);
          FUN_00547330(DAT_007a83f0,uVar1,puVar9,iVar4,iVar2);
        }
      }
      uVar3 = local_18 & 0x80000003;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
      }
      puVar5 = (undefined4 *)
               FUN_00414220(uVar3 * 0x22 + local_14,
                            ((int)(local_18 + ((int)local_18 >> 0x1f & 3U)) >> 2) * 0x22 + local_10)
      ;
      FUN_004a6a00(DAT_007a83f0,*puVar5,puVar5[1]);
      if (local_1c != 0) {
        iVar2 = local_10 + 1 + ((int)(local_18 + ((int)local_18 >> 0x1f & 3U)) >> 2) * 0x22;
        uVar3 = local_18 & 0x80000003;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
        }
        iVar4 = local_14 + 1 + uVar3 * 0x22;
        puVar9 = &DAT_009e12b0;
        uVar1 = FUN_00458cf0(0xa8d);
        FUN_00547330(DAT_007a83f0,uVar1,puVar9,iVar4,iVar2);
      }
      if (1 < *(uint *)(*(int *)(param_1 + 4 + local_18 * 4) + 0x70)) {
        if (*(uint *)(*(int *)(param_1 + 4 + local_18 * 4) + 0x70) < 100000) {
          local_16c = *(undefined4 *)(*(int *)(param_1 + 4 + local_18 * 4) + 0x70);
        }
        else {
          local_16c = 99999;
        }
        sprintf(local_12c,&DAT_00722bd4,local_16c);
        local_24 = strlen(local_12c);
        uVar3 = local_18 & 0x80000003;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
        }
        local_20 = *(int *)(param_1 + 0xc4) + 0x1b + uVar3 * 0x22 + local_24 * -5;
        FUN_0046c9e0(DAT_007a83f0,local_12c,local_24,DAT_008bf908 + local_20,
                     DAT_008bf90c + *(int *)(param_1 + 200) + 0x16 +
                     ((int)(local_18 + ((int)local_18 >> 0x1f & 3U)) >> 2) * 0x22,DAT_00762a94,
                     DAT_00762a60,0);
      }
      if (*(char *)(*(int *)(param_1 + 4 + local_18 * 4) + 9) != '\0') {
        uVar1 = 0x14;
        iVar2 = ((int)(local_18 + ((int)local_18 >> 0x1f & 3U)) >> 2) * 0x22 + local_10;
        uVar3 = local_18 & 0x80000003;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
        }
        iVar4 = uVar3 * 0x22 + local_14;
        uVar8 = DAT_007a83f0;
        FUN_0041c3b0(0x126c);
        FUN_00428750(uVar8,iVar4,iVar2,uVar1);
        iVar2 = local_10 + 1 + ((int)(local_18 + ((int)local_18 >> 0x1f & 3U)) >> 2) * 0x22;
        uVar3 = local_18 & 0x80000003;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
        }
        iVar4 = local_14 + 0x17 + uVar3 * 0x22;
        uVar1 = DAT_007a83f0;
        FUN_0041c3b0(0x126d);
        FUN_0041c370(uVar1,iVar4,iVar2);
      }
    }
    local_18 = local_18 + 1;
  } while( true );
}



/* ===== 607540  FUN_00607540  size=615 ===== */

undefined4 __thiscall
FUN_00607540(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [8];
  int local_8;
  
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    DAT_0076604c = -1;
    if (((((DAT_007a22dc == DAT_007a9128) && (*(char *)(DAT_007a9128 + 0x44) != '\0')) ||
         ((DAT_007a22dc == DAT_009dfae4 && (*(char *)(DAT_009dfae4 + 0x44) != '\0')))) ||
        ((DAT_007a22dc == DAT_009e2350 && (*(char *)(DAT_009e2350 + 0x44) != '\0')))) ||
       (((DAT_009e2e31 != '\0' && (DAT_009e2e30 != '\0')) || (cVar1 = FUN_005fb740(), cVar1 != '\0')
        ))) {
      *(undefined1 *)(param_1 + 0xdc) = 0;
      *(undefined1 *)(param_1 + 0xdd) = 0;
      uVar2 = 0;
    }
    else {
      if (DAT_009e2e37 != '\0') {
        *(undefined1 *)(param_1 + 0xdd) = 0;
      }
      if (*(char *)(param_1 + 0xdc) != '\0') {
        FUN_004f3770(5);
      }
      if ((*(char *)(param_1 + 0xdc) != '\0') && (param_2 == 0x202)) {
        FUN_00607910(param_4,param_5);
        *(undefined1 *)(param_1 + 0xdd) = 0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      uVar2 = 0;
    }
  }
  else if (((((DAT_007a22dc == DAT_007a9128) && (*(char *)(DAT_007a9128 + 0x44) != '\0')) ||
            ((DAT_007a22dc == DAT_009dfae4 && (*(char *)(DAT_009dfae4 + 0x44) != '\0')))) ||
           (((DAT_007a22dc == DAT_009e2350 && (*(char *)(DAT_009e2350 + 0x44) != '\0')) ||
            ((DAT_009e2e31 != '\0' && (DAT_009e2e30 != '\0')))))) ||
          (cVar1 = FUN_005fb740(), cVar1 != '\0')) {
    *(undefined1 *)(param_1 + 0xdc) = 0;
    *(undefined1 *)(param_1 + 0xdd) = 0;
    uVar2 = 0;
  }
  else {
    FUN_004f3770(3);
    local_8 = (param_4 - *(int *)(param_1 + 0xc4)) / 0x22 +
              ((param_5 - *(int *)(param_1 + 200)) / 0x22) * 4;
    if (local_8 < 0xc) {
      if (local_8 < 0) {
        local_8 = 0;
      }
    }
    else {
      local_8 = 0xb;
    }
    switch(param_2 + -0x200) {
    case 0:
      cVar1 = FUN_006209e0();
      if (cVar1 == '\0') {
        FUN_004f3770(0xe);
      }
      else {
        FUN_004f3770(0x19);
      }
      if ((*(char *)(param_1 + 0xdd) == '\0') || (DAT_009e2e37 != '\0')) {
        DAT_0076604c = local_8;
      }
      else {
        *(undefined1 *)(param_1 + 0xdc) = 1;
        FUN_004f3770(5);
      }
      break;
    case 1:
      DAT_0076604c = local_8;
      DAT_007ab508 = local_8;
      FUN_0040cf50(auStack_10,&param_4);
      *(undefined1 *)(param_1 + 0xdc) = 0;
      *(undefined1 *)(param_1 + 0xdd) = 1;
      *(int *)(param_1 + 0xe0) = local_8;
      DAT_007ab4fd = 1;
      FUN_00607a60(local_8);
      break;
    case 2:
      if ((*(char *)(param_1 + 0xdc) != '\0') && (DAT_009e2e37 == '\0')) {
        FUN_004adac0(*(undefined4 *)(param_1 + 0xe0),local_8);
        FUN_0056a140(0xf0,0x7f);
        FUN_0060b0b0();
      }
      *(undefined1 *)(param_1 + 0xdc) = 0;
      *(undefined1 *)(param_1 + 0xdd) = 0;
      break;
    case 3:
      DAT_0076604c = local_8;
      DAT_007ab508 = local_8;
      DAT_007ab4fd = 1;
      FUN_006068b0(local_8,0);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 607910  FUN_00607910  size=336 ===== */

void __thiscall FUN_00607910(int param_1,int param_2,int param_3)

{
  char cVar1;
  size_t sVar2;
  char *_Dest;
  
  FUN_004f3770(3);
  cVar1 = FUN_0041c7f0(&param_2);
  if (cVar1 == '\0') {
    if ((-1 < DAT_007ab508) && (DAT_007ab508 < 0xc)) {
      sVar2 = strlen(s_Empty_00722bd8);
      _Dest = operator_new__(sVar2 + 1);
      strcpy(_Dest,s_Empty_00722be0);
      FUN_004ada00(DAT_007ab508,_Dest,3,0);
      *(undefined1 *)(param_1 + 0xdc) = 0;
      operator_delete(_Dest);
      FUN_0056a140(0xf0,0x7f);
    }
  }
  else {
    if (DAT_009e2e37 != '\0') {
      return;
    }
    FUN_004adc60(DAT_007ab508,
                 (param_2 - *(int *)(DAT_009e2dfc + 0x4c)) / 0x22 +
                 ((param_3 - *(int *)(DAT_009e2dfc + 0x50)) / 0x22) * 4 +
                 *(int *)(DAT_009e2dfc + 0x110) * 8);
    *(undefined1 *)(param_1 + 0xdc) = 0;
    FUN_0056a140(0xf0,0x7f);
  }
  FUN_0060b0b0();
  return;
}



/* ===== 607a60  FUN_00607a60  size=367 ===== */

void __thiscall FUN_00607a60(int param_1,int param_2)

{
  char cVar1;
  undefined1 local_10c;
  undefined1 local_10b [255];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_006209e0();
  if (cVar1 != '\0') {
    local_8 = 0;
    if (((&DAT_007a9088)[param_2] == '\0') || (*(int *)(param_1 + 4 + param_2 * 4) == 0)) {
      if (((&DAT_007a9134)[param_2] == '\0') || (*(int *)(param_1 + 100 + param_2 * 4) == 0)) {
        if (((&DAT_007a9b60)[param_2] == '\0') || (*(int *)(param_1 + 0x94 + param_2 * 4) == 0)) {
          if (*(int *)(param_1 + 0x34 + param_2 * 4) != 0) {
            local_8 = *(int *)(*(int *)(param_1 + 0x34 + param_2 * 4) + 0xc);
          }
        }
        else {
          local_8 = FUN_00642d70();
        }
      }
      else {
        local_8 = *(int *)(*(int *)(param_1 + 100 + param_2 * 4) + 0xc);
      }
    }
    else {
      local_8 = *(int *)(*(int *)(param_1 + 4 + param_2 * 4) + 0xc);
    }
    if (local_8 != 0) {
      local_10c = 0;
      memset(local_10b,0,0xff);
      FUN_004183d0(&local_10c,local_8);
      FUN_004a5c90(&local_10c);
      FUN_004a5ea0(&local_10c);
      FUN_00405410(&local_10c);
    }
    FUN_006209b0();
  }
  FUN_006ccf30();
  return;
}



/* ===== 607bd0  FUN_00607bd0  size=99 ===== */

void FUN_00607bd0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  
  iVar1 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1cc) + 8);
  iVar2 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1cc) + 4);
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1cc));
  uVar4 = extraout_var;
  FUN_0041c370(uVar3,iVar2,iVar1);
  FUN_00606b60(uVar4);
  return;
}



/* ===== 607c40  FUN_00607c40  size=3627 ===== */

undefined4 * __fastcall FUN_00607c40(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int *unaff_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 local_20c;
  int local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined1 local_1e4 [16];
  undefined1 local_1d4 [32];
  undefined1 local_1b4 [16];
  undefined1 local_1a4 [32];
  undefined1 local_184 [16];
  undefined1 local_174 [32];
  undefined1 local_154 [16];
  undefined1 local_144 [32];
  undefined1 local_124 [16];
  undefined1 local_114 [32];
  undefined1 local_f4 [16];
  undefined1 local_e4 [40];
  void *local_bc;
  undefined4 local_b8;
  void *local_9c;
  int local_98;
  void *local_8c;
  undefined4 local_88;
  void *local_7c;
  undefined4 local_78;
  void *local_6c;
  undefined4 local_68;
  void *local_5c;
  undefined4 local_58;
  void *local_4c;
  undefined4 local_48;
  void *local_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  int *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f93e7;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00604ce0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00722d70;
  _vector_constructor_iterator_(param_1 + 5,0x10,8,FUN_004292f0);
  _vector_constructor_iterator_(param_1 + 0x45,8,8,FUN_0040cf40);
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  local_34 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_34 == (void *)0x0) {
    local_1ec = 0;
  }
  else {
    local_1ec = FUN_00443980(8,0x3d,0xffffffff);
  }
  local_30 = local_1ec;
  local_8._0_1_ = 0;
  param_1[1] = local_1ec;
  local_3c = operator_new(0x54);
  local_8._0_1_ = 2;
  if (local_3c == (void *)0x0) {
    local_1f0 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar11 = 3;
    uVar9 = 1;
    pcVar8 = FUN_0043c7c0;
    puVar2 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 4) + 0x9d,
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x120) + 8));
    local_1f0 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x120),
                             **(undefined4 **)(DAT_009e2ea0 + 0x124),*puVar2,puVar2[1],pcVar8,uVar9,
                             uVar11,uVar12,uVar14);
  }
  local_38 = local_1f0;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_1f0);
  local_4c = operator_new(0x54);
  local_8._0_1_ = 3;
  if (local_4c == (void *)0x0) {
    local_1f4 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar11 = 3;
    uVar9 = 1;
    pcVar8 = FUN_0043cac0;
    puVar2 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 4) + 0x9d,
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x128) + 8));
    local_1f4 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x128),
                             **(undefined4 **)(DAT_009e2ea0 + 300),*puVar2,puVar2[1],pcVar8,uVar9,
                             uVar11,uVar12,uVar14);
  }
  local_48 = local_1f4;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_1f4);
  local_5c = operator_new(0x54);
  local_8._0_1_ = 4;
  if (local_5c == (void *)0x0) {
    local_1f8 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar11 = 3;
    uVar9 = 1;
    pcVar8 = FUN_0043cba0;
    puVar2 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 4) + 0x9d,
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x130) + 8));
    local_1f8 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x130),
                             **(undefined4 **)(DAT_009e2ea0 + 0x134),*puVar2,puVar2[1],pcVar8,uVar9,
                             uVar11,uVar12,uVar14);
  }
  local_58 = local_1f8;
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_1f8);
  local_6c = operator_new(0x54);
  local_8._0_1_ = 5;
  if (local_6c == (void *)0x0) {
    local_1fc = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar11 = 3;
    uVar9 = 1;
    pcVar8 = FUN_0043cc80;
    puVar2 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 4) + 0x9d,
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x138) + 8));
    local_1fc = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x138),
                             **(undefined4 **)(DAT_009e2ea0 + 0x13c),*puVar2,puVar2[1],pcVar8,uVar9,
                             uVar11,uVar12,uVar14);
  }
  local_68 = local_1fc;
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_1fc);
  local_7c = operator_new(0x54);
  local_8._0_1_ = 6;
  if (local_7c == (void *)0x0) {
    local_200 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar11 = 3;
    uVar9 = 1;
    pcVar8 = FUN_0043cd60;
    puVar2 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 4) + 0x9d,
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x140) + 8));
    local_200 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x140),
                             **(undefined4 **)(DAT_009e2ea0 + 0x144),*puVar2,puVar2[1],pcVar8,uVar9,
                             uVar11,uVar12,uVar14);
  }
  local_78 = local_200;
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_200);
  local_8c = operator_new(0x54);
  local_8._0_1_ = 7;
  if (local_8c == (void *)0x0) {
    local_204 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar11 = 3;
    uVar9 = 1;
    pcVar8 = FUN_0043ce40;
    puVar2 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 4) + 0x9d,
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x148) + 8));
    local_204 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x148),
                             **(undefined4 **)(DAT_009e2ea0 + 0x14c),*puVar2,puVar2[1],pcVar8,uVar9,
                             uVar11,uVar12,uVar14);
  }
  local_88 = local_204;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(5,local_204);
  for (local_28 = 0; local_28 < 6; local_28 = local_28 + 1) {
    local_2c = (int *)FUN_00443b20(local_28);
    if (local_28 != 0) {
      FUN_00443420();
    }
    (**(code **)(*local_2c + 0x58))(0);
  }
  local_9c = operator_new(0x78);
  local_8._0_1_ = 8;
  if (local_9c == (void *)0x0) {
    local_208 = 0;
  }
  else {
    uVar15 = 0;
    uVar13 = 3;
    pcVar8 = FUN_00437a10;
    uVar10 = 0;
    uVar9 = **(undefined4 **)(DAT_009e2ea0 + 0x114);
    puVar2 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x10c) + 4) + 0x9d,
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x10c) + 8));
    uVar11 = puVar2[1];
    uVar12 = *puVar2;
    uVar14 = **(undefined4 **)(DAT_009e2ea0 + 0x10c);
    puVar2 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x104) + 4) + 0x9d,
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x104) + 8));
    uVar7 = puVar2[1];
    uVar6 = *puVar2;
    uVar5 = **(undefined4 **)(DAT_009e2ea0 + 0x104);
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x104));
    iVar3 = FUN_004249a0(uVar5,uVar6,uVar7,uVar14,uVar12,uVar11,uVar9,uVar10,pcVar8,uVar13,uVar15);
    puVar2 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x104) + 4) + 0x9d,
                          iVar3 + -1 + *(int *)(*(int *)(DAT_009e2ea0 + 0x104) + 8));
    local_208 = FUN_005005a0(**(undefined4 **)(DAT_009e2ea0 + 0xf4),*puVar2,puVar2[1],uVar5,uVar6,
                             uVar7,uVar14,uVar12,uVar11,uVar9,uVar10,pcVar8,uVar13,uVar15);
  }
  local_98 = local_208;
  local_8._0_1_ = 0;
  local_24 = local_208;
  *(undefined4 *)(local_208 + 0x50) = 0;
  *(int *)(local_208 + 0x54) = 0x96 - DAT_00762a20;
  *(undefined4 *)(local_208 + 0x4c) = 1;
  *(int *)(local_208 + 0x58) = 0x96 - DAT_00762a20;
  *(int *)(*(int *)(local_208 + 0x5c) + 0x68) = 0x96 - DAT_00762a20;
  FUN_004fe000(0x96 - DAT_00762a20);
  FUN_00443b00(6,local_24);
  local_bc = operator_new(0x54);
  local_8._0_1_ = 9;
  if (local_bc == (void *)0x0) {
    local_20c = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar11 = 3;
    uVar9 = 1;
    pcVar8 = FUN_0043c650;
    puVar2 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0xdc) + 4) + 0x9d,
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0xdc) + 8));
    local_20c = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0xdc),
                             **(undefined4 **)(DAT_009e2ea0 + 0xe0),*puVar2,puVar2[1],pcVar8,uVar9,
                             uVar11,uVar12,uVar14);
  }
  local_b8 = local_20c;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(7,local_20c);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 4) + 0x9d;
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x128));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x128));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar9 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_e4,uVar9);
  uVar9 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_f4,uVar9);
  pcVar4 = (char *)FUN_004021a0(0x644);
  strcpy((char *)(param_1 + 0x25),pcVar4);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 4) + 0x9d;
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x130));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x130));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar9 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_114,uVar9);
  uVar9 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_124,uVar9);
  pcVar4 = (char *)FUN_004021a0(0x645);
  strcpy((char *)(param_1 + 0x29),pcVar4);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 4) + 0x9d;
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x138));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x138));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar9 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_144,uVar9);
  uVar9 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_154,uVar9);
  pcVar4 = (char *)FUN_004021a0(0x646);
  strcpy((char *)(param_1 + 0x2d),pcVar4);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 4) + 0x9d;
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x140));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x140));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar9 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_174,uVar9);
  uVar9 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_184,uVar9);
  pcVar4 = (char *)FUN_004021a0(0x647);
  strcpy((char *)(param_1 + 0x31),pcVar4);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 4) + 0x9d;
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x148));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x148));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar9 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_1a4,uVar9);
  uVar9 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_1b4,uVar9);
  pcVar4 = (char *)FUN_004021a0(0x6fd);
  strcpy((char *)(param_1 + 0x35),pcVar4);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 4) + 0x9d;
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 8);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x120));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x120));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar9 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_1d4,uVar9);
  uVar9 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_1e4,uVar9);
  pcVar4 = (char *)FUN_004021a0(0x7d7);
  strcpy((char *)(param_1 + 0x39),pcVar4);
  for (local_28 = 0; local_28 < 8; local_28 = local_28 + 1) {
    *(undefined1 *)((int)param_1 + local_28 + 0x154) = 0;
  }
  FUN_00609620(param_1[3]);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 608a70  FUN_00608a70  size=44 ===== */

void * __thiscall FUN_00608a70(void *param_1,uint param_2)

{
  FUN_00608aa0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 608aa0  FUN_00608aa0  size=148 ===== */

void __fastcall FUN_00608aa0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f9418;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00722d70;
  local_8 = 0;
  if (param_1[1] != 0) {
    if (param_1[1] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[1] = 0;
  }
  local_8 = 0xffffffff;
  FUN_00604d00(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 608b40  FUN_00608b40  size=180 ===== */

void __fastcall FUN_00608b40(int param_1)

{
  int *piVar1;
  undefined4 local_10;
  undefined4 local_8;
  
  *(char *)(param_1 + 8) = '\x01' - (*(char *)(param_1 + 8) != '\0');
  if (*(char *)(param_1 + 8) == '\0') {
    for (local_10 = 1; local_10 < 6; local_10 = local_10 + 1) {
      piVar1 = (int *)FUN_00443b20(local_10);
      FUN_00443420();
      (**(code **)(*piVar1 + 0x58))(0);
    }
  }
  else {
    for (local_8 = 1; local_8 < 6; local_8 = local_8 + 1) {
      piVar1 = (int *)FUN_00443b20(local_8);
      FUN_00443400();
      (**(code **)(*piVar1 + 0x58))(1);
    }
  }
  return;
}



/* ===== 608c00  FUN_00608c00  size=348 ===== */

undefined1 __thiscall
FUN_00608c00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_20;
  int local_c;
  undefined1 local_5;
  
  iVar5 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(DAT_009e2ea0 + 0x20c);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xd0));
  iVar3 = FUN_004249a0();
  iVar5 = iVar3 + -0x72 + iVar5 * iVar1;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xd0));
  uVar4 = FUN_00424970(iVar5);
  FUN_004141e0(0,0,uVar4,iVar5);
  FUN_00429620(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0xd4) + 4),
               *(int *)(*(int *)(DAT_009e2ea0 + 0xd4) + 8) - local_c);
  local_5 = 0;
  cVar2 = FUN_0041c7f0(&param_4);
  if (cVar2 == '\0') {
    if (DAT_007aadb4 != 3) {
      DAT_007aadb4 = 0;
    }
  }
  else {
    local_5 = FUN_00443b40(param_2,param_3,param_4,param_5);
    DAT_007aadb4 = 4;
  }
  for (local_20 = 0; local_20 < 8; local_20 = local_20 + 1) {
    if ((*(char *)(param_1 + 8) != '\0') || (local_20 == 5)) {
      cVar2 = FUN_0041c7f0(&param_4);
      if (cVar2 == '\0') {
        *(undefined1 *)(param_1 + local_20 + 0x154) = 0;
      }
      else {
        *(undefined1 *)(param_1 + local_20 + 0x154) = 1;
      }
    }
  }
  return local_5;
}



/* ===== 608d60  FUN_00608d60  size=1901 ===== */

void __fastcall FUN_00608d60(int param_1)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar5 = *(int *)(param_1 + 0xc) * *(int *)(DAT_009e2ea0 + 0x20c);
  local_14 = 0;
  local_10 = 0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xd0));
  local_c = FUN_00424970();
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xd0));
  iVar1 = FUN_004249a0();
  local_8 = iVar1 + -0x72 + iVar5;
  iVar1 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0xd0) + 8)) - local_8;
  iVar6 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0xd0) + 4);
  puVar10 = &local_14;
  uVar8 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xd0));
  FUN_00600700(uVar8,puVar10,iVar6,iVar1);
  uVar12 = 0x8003;
  iVar6 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0xd4) + 8)) - local_8;
  iVar4 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0xd4) + 4);
  uVar8 = DAT_007a83f0;
  uVar13 = local_14;
  uVar9 = local_10;
  uVar11 = local_c;
  iVar1 = local_8;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0xd4));
  FUN_00579300(uVar8,iVar4,iVar6,uVar13,uVar9,uVar11,iVar1,uVar12);
  piVar2 = (int *)FUN_00443b20(6);
  (**(code **)(*piVar2 + 0x28))();
  piVar2 = (int *)FUN_00443b20(7);
  (**(code **)(*piVar2 + 0x28))();
  if (*(char *)(param_1 + 8) != '\0') {
    iVar6 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x11c) + 8)) - iVar5;
    iVar1 = DAT_008bf908 + 0x9d + *(int *)(*(int *)(DAT_009e2ea0 + 0x11c) + 4);
    uVar8 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x11c));
    FUN_0041c370(uVar8,iVar1,iVar6);
    iVar6 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 8)) - iVar5;
    iVar1 = DAT_008bf908 + 0x9d + *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 4);
    uVar8 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x124));
    FUN_0041c370(uVar8,iVar1,iVar6);
    if (DAT_0076200b == '\0') {
      local_40 = **(undefined4 **)(DAT_009e2ea0 + 0x128);
    }
    else {
      local_40 = **(undefined4 **)(DAT_009e2ea0 + 300);
    }
    iVar6 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 8)) - iVar5;
    iVar1 = DAT_008bf908 + 0x9d + *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 4);
    uVar8 = DAT_007a83f0;
    FUN_0041c3b0(local_40);
    FUN_0041c370(uVar8,iVar1,iVar6);
    if (DAT_0076200e == '\0') {
      local_44 = **(undefined4 **)(DAT_009e2ea0 + 0x130);
    }
    else {
      local_44 = **(undefined4 **)(DAT_009e2ea0 + 0x134);
    }
    iVar6 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 8)) - iVar5;
    iVar1 = DAT_008bf908 + 0x9d + *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 4);
    uVar8 = DAT_007a83f0;
    FUN_0041c3b0(local_44);
    FUN_0041c370(uVar8,iVar1,iVar6);
    if (DAT_0076200d == '\0') {
      local_48 = **(undefined4 **)(DAT_009e2ea0 + 0x138);
    }
    else {
      local_48 = **(undefined4 **)(DAT_009e2ea0 + 0x13c);
    }
    iVar6 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 8)) - iVar5;
    iVar1 = DAT_008bf908 + 0x9d + *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 4);
    uVar8 = DAT_007a83f0;
    FUN_0041c3b0(local_48);
    FUN_0041c370(uVar8,iVar1,iVar6);
    if (DAT_0076200c == '\0') {
      local_4c = **(undefined4 **)(DAT_009e2ea0 + 0x140);
    }
    else {
      local_4c = **(undefined4 **)(DAT_009e2ea0 + 0x144);
    }
    iVar6 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 8)) - iVar5;
    iVar1 = DAT_008bf908 + 0x9d + *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 4);
    uVar8 = DAT_007a83f0;
    FUN_0041c3b0(local_4c);
    FUN_0041c370(uVar8,iVar1,iVar6);
    if (DAT_0076200f == '\0') {
      local_50 = **(undefined4 **)(DAT_009e2ea0 + 0x14c);
    }
    else {
      local_50 = **(undefined4 **)(DAT_009e2ea0 + 0x148);
    }
    iVar5 = (DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 8)) - iVar5;
    iVar1 = DAT_008bf908 + 0x9d + *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 4);
    uVar8 = DAT_007a83f0;
    FUN_0041c3b0(local_50);
    FUN_0041c370(uVar8,iVar1,iVar5);
  }
  for (local_20 = 0; local_20 < 8; local_20 = local_20 + 1) {
    if ((*(char *)(param_1 + local_20 + 0x154) != '\0') &&
       ((*(char *)(param_1 + 8) != '\0' || (local_20 == 5)))) {
      iVar1 = DAT_008bf908 + -10 + *(int *)(param_1 + 0x114 + local_20 * 8);
      iVar5 = DAT_008bf90c + -10 + *(int *)(param_1 + 0x118 + local_20 * 8);
      iVar6 = FUN_0046d940(param_1 + 0x94 + local_20 * 0x10);
      uVar7 = iVar6 + 0xeU & 0x80000003;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
      }
      iVar6 = (iVar6 + 0xeU) - uVar7;
      FUN_00549430(DAT_007a83f0,iVar1,iVar5,iVar6,0x16);
      FUN_00547050(DAT_007a83f0,iVar1,iVar5,iVar6 + -1,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,iVar1 + 1,iVar5 + 1,iVar6 + -2,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,iVar1,iVar5 + 1,1,0x15,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,iVar1 + 1,iVar5 + 2,1,0x14,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,iVar1 + 1,iVar5 + 0x15,iVar6 + -1,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,iVar1 + 2,iVar5 + 0x14,iVar6 + -2,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,iVar1 + -1 + iVar6,iVar5,1,0x15,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,iVar1 + -2 + iVar6,iVar5 + 1,1,0x14,DAT_00762a84);
      uVar13 = 1;
      iVar5 = iVar5 + 5;
      iVar1 = iVar1 + 5;
      uVar8 = DAT_00762a98;
      sVar3 = strlen((char *)(param_1 + 0x94 + local_20 * 0x10));
      FUN_0046bf40(DAT_007a83f0,param_1 + 0x94 + local_20 * 0x10,sVar3,iVar1,iVar5,uVar8,uVar13);
    }
  }
  return;
}



/* ===== 6094d0  FUN_006094d0  size=323 ===== */

void __fastcall FUN_006094d0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0057e7c0();
  if (((uint)(iVar2 - *(int *)(param_1 + 0x10)) < 0x7d1) || (*(int *)(param_1 + 0xc) == 0)) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  }
  else {
    while (iVar3 = *(int *)(param_1 + 0xc), *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1,
          iVar3 < 3) {
      FUN_00609620(DAT_007ab4e4);
    }
  }
  if (3 < *(int *)(param_1 + 0xc)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0xdc);
  iVar3 = FUN_00443b20(7);
  *(undefined4 *)(iVar3 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0xe0);
  iVar3 = FUN_00443b20(7);
  *(undefined4 *)(iVar3 + 0x4c) = *puVar1;
  FUN_00609620(*(undefined4 *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0xc) == 3) {
    puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0xe8);
    iVar3 = FUN_00443b20(7);
    *(undefined4 *)(iVar3 + 0x24) = *puVar1;
    puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0xec);
    iVar3 = FUN_00443b20(7);
    *(undefined4 *)(iVar3 + 0x4c) = *puVar1;
  }
  FUN_0057e6b0(FUN_0060a310,0);
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0057e4c0(2000,FUN_0060a310,0);
  }
  *(int *)(param_1 + 0x10) = iVar2;
  return;
}



/* ===== 609620  FUN_00609620  size=3304 ===== */

void __thiscall FUN_00609620(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  int local_1f0;
  undefined1 local_1e4 [16];
  undefined1 local_1d4 [32];
  undefined1 local_1b4 [16];
  undefined1 local_1a4 [32];
  undefined1 local_184 [16];
  undefined1 local_174 [32];
  undefined1 local_154 [16];
  undefined1 local_144 [32];
  undefined1 local_124 [16];
  undefined1 local_114 [32];
  undefined1 local_f4 [16];
  undefined1 local_e4 [40];
  void *local_bc;
  undefined4 local_b8;
  void *local_ac;
  undefined4 local_a8;
  void *local_9c;
  undefined4 local_98;
  void *local_8c;
  undefined4 local_88;
  void *local_7c;
  undefined4 local_78;
  void *local_6c;
  undefined4 local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  void *local_44;
  int local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int *local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9499;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00443b20(6);
  local_2c = *(undefined4 *)(iVar2 + 0x58);
  local_2c = FUN_00439cf0(param_2,local_2c,uVar1);
  local_28 = *(int *)(param_1 + 0xc) * *(int *)(DAT_009e2ea0 + 0x20c);
  local_3c = (undefined4 *)FUN_00443b20(6);
  local_38 = local_3c;
  if (local_3c != (undefined4 *)0x0) {
    (**(code **)*local_3c)(1);
  }
  local_44 = operator_new(0x78);
  local_8 = 0;
  if (local_44 == (void *)0x0) {
    local_1f0 = 0;
  }
  else {
    uVar13 = 0;
    uVar11 = 3;
    pcVar9 = FUN_00437a10;
    uVar7 = 0;
    uVar8 = **(undefined4 **)(DAT_009e2ea0 + 0x114);
    puVar3 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x10c) + 4) + 0x9d,
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x10c) + 8));
    uVar10 = puVar3[1];
    uVar12 = *puVar3;
    uVar14 = **(undefined4 **)(DAT_009e2ea0 + 0x10c);
    puVar3 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x104) + 4) + 0x9d,
                          *(int *)(*(int *)(DAT_009e2ea0 + 0x104) + 8) - local_28);
    uVar6 = puVar3[1];
    uVar5 = *puVar3;
    uVar4 = **(undefined4 **)(DAT_009e2ea0 + 0x104);
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x104));
    iVar2 = FUN_004249a0(uVar4,uVar5,uVar6,uVar14,uVar12,uVar10,uVar8,uVar7,pcVar9,uVar11,uVar13);
    puVar3 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x104) + 4) + 0x9d,
                          ((iVar2 + *(int *)(*(int *)(DAT_009e2ea0 + 0x104) + 8)) - local_28) + -1);
    local_1f0 = FUN_005005a0(**(int **)(DAT_009e2ea0 + 0xf4) + *(int *)(param_1 + 0xc),*puVar3,
                             puVar3[1],uVar4,uVar5,uVar6,uVar14,uVar12,uVar10,uVar8,uVar7,pcVar9,
                             uVar11,uVar13);
  }
  local_40 = local_1f0;
  local_8 = 0xffffffff;
  local_24 = local_1f0;
  *(undefined4 *)(local_1f0 + 0x50) = 0;
  *(int *)(local_1f0 + 0x54) = 0x96 - DAT_00762a20;
  *(undefined4 *)(local_1f0 + 0x4c) = 1;
  *(undefined4 *)(local_1f0 + 0x58) = local_2c;
  *(int *)(*(int *)(local_1f0 + 0x5c) + 0x68) = 0x96 - DAT_00762a20;
  FUN_004fe000(local_2c);
  FUN_00443b00(6,local_24);
  for (local_30 = 0; local_30 < 6; local_30 = local_30 + 1) {
    local_64 = (undefined4 *)FUN_00443b20(local_30);
    local_60 = local_64;
    if (local_64 != (undefined4 *)0x0) {
      (**(code **)*local_64)(1);
    }
  }
  local_6c = operator_new(0x54);
  local_8 = 1;
  if (local_6c == (void *)0x0) {
    local_1f8 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar10 = 3;
    uVar8 = 1;
    pcVar9 = FUN_0043c7c0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 4) + 0x9d,
                          *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 8) - local_28);
    local_1f8 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x120),
                             **(undefined4 **)(DAT_009e2ea0 + 0x124),*puVar3,puVar3[1],pcVar9,uVar8,
                             uVar10,uVar12,uVar14);
  }
  local_68 = local_1f8;
  local_8 = 0xffffffff;
  FUN_00443b00(0,local_1f8);
  local_7c = operator_new(0x54);
  local_8 = 2;
  if (local_7c == (void *)0x0) {
    local_1fc = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar10 = 3;
    uVar8 = 1;
    pcVar9 = FUN_0043cac0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 4) + 0x9d,
                          *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 8) - local_28);
    local_1fc = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x128),
                             **(undefined4 **)(DAT_009e2ea0 + 300),*puVar3,puVar3[1],pcVar9,uVar8,
                             uVar10,uVar12,uVar14);
  }
  local_78 = local_1fc;
  local_8 = 0xffffffff;
  FUN_00443b00(1,local_1fc);
  local_8c = operator_new(0x54);
  local_8 = 3;
  if (local_8c == (void *)0x0) {
    local_200 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar10 = 3;
    uVar8 = 1;
    pcVar9 = FUN_0043cba0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 4) + 0x9d,
                          *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 8) - local_28);
    local_200 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x130),
                             **(undefined4 **)(DAT_009e2ea0 + 0x134),*puVar3,puVar3[1],pcVar9,uVar8,
                             uVar10,uVar12,uVar14);
  }
  local_88 = local_200;
  local_8 = 0xffffffff;
  FUN_00443b00(2,local_200);
  local_9c = operator_new(0x54);
  local_8 = 4;
  if (local_9c == (void *)0x0) {
    local_204 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar10 = 3;
    uVar8 = 1;
    pcVar9 = FUN_0043cc80;
    puVar3 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 4) + 0x9d,
                          *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 8) - local_28);
    local_204 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x138),
                             **(undefined4 **)(DAT_009e2ea0 + 0x13c),*puVar3,puVar3[1],pcVar9,uVar8,
                             uVar10,uVar12,uVar14);
  }
  local_98 = local_204;
  local_8 = 0xffffffff;
  FUN_00443b00(3,local_204);
  local_ac = operator_new(0x54);
  local_8 = 5;
  if (local_ac == (void *)0x0) {
    local_208 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar10 = 3;
    uVar8 = 1;
    pcVar9 = FUN_0043cd60;
    puVar3 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 4) + 0x9d,
                          *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 8) - local_28);
    local_208 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x140),
                             **(undefined4 **)(DAT_009e2ea0 + 0x144),*puVar3,puVar3[1],pcVar9,uVar8,
                             uVar10,uVar12,uVar14);
  }
  local_a8 = local_208;
  local_8 = 0xffffffff;
  FUN_00443b00(4,local_208);
  local_bc = operator_new(0x54);
  local_8 = 6;
  if (local_bc == (void *)0x0) {
    local_20c = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar10 = 3;
    uVar8 = 1;
    pcVar9 = FUN_0043ce40;
    puVar3 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 4) + 0x9d,
                          *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 8) - local_28);
    local_20c = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x148),
                             **(undefined4 **)(DAT_009e2ea0 + 0x14c),*puVar3,puVar3[1],pcVar9,uVar8,
                             uVar10,uVar12,uVar14);
  }
  local_b8 = local_20c;
  local_8 = 0xffffffff;
  FUN_00443b00(5,local_20c);
  if (*(char *)(param_1 + 8) == '\0') {
    for (local_30 = 0; local_30 < 6; local_30 = local_30 + 1) {
      local_34 = (int *)FUN_00443b20(local_30);
      if (local_30 != 0) {
        FUN_00443420();
      }
      (**(code **)(*local_34 + 0x58))(0);
    }
  }
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 4) + 0x9d;
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 8) - local_28;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x128));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x128));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar8 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_e4,uVar8);
  uVar8 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_f4,uVar8);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 4) + 0x9d;
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 8) - local_28;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x130));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x130));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar8 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_114,uVar8);
  uVar8 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_124,uVar8);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 4) + 0x9d;
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 8) - local_28;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x138));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x138));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar8 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_144,uVar8);
  uVar8 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_154,uVar8);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 4) + 0x9d;
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 8) - local_28;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x140));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x140));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar8 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_174,uVar8);
  uVar8 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_184,uVar8);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 4) + 0x9d;
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 8) - local_28;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x148));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x148));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar8 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_1a4,uVar8);
  uVar8 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_1b4,uVar8);
  local_20 = *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 4) + 0x9d;
  local_14 = *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 8) - local_28;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x120));
  local_1c = FUN_00424970();
  local_1c = local_1c + local_20;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x120));
  local_18 = FUN_004249a0();
  local_18 = local_18 + local_14;
  uVar8 = FUN_004141e0(local_20,local_14,local_1c,local_18);
  FUN_00429320(local_1d4,uVar8);
  uVar8 = FUN_00414220(local_20 + -7,local_14 + -10);
  FUN_0040cf50(local_1e4,uVar8);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 60a310  FUN_0060a310  size=83 ===== */

void FUN_0060a310(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0xe8);
  iVar2 = FUN_00443b20(7);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0xec);
  iVar2 = FUN_00443b20(7);
  *(undefined4 *)(iVar2 + 0x4c) = *puVar1;
  return;
}



/* ===== 60a370  FUN_0060a370  size=765 ===== */

undefined4 * __fastcall FUN_0060a370(undefined4 *param_1)

{
  uint uVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9515;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005f7ff0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00722d84;
  pvVar2 = operator_new(0xb4);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = FUN_00604010();
  }
  local_8._0_1_ = 0;
  param_1[0x7d] = local_58;
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 2;
  if (pvVar2 == (void *)0x0) {
    local_5c = 0;
  }
  else {
    local_5c = FUN_00605d10();
  }
  local_8._0_1_ = 0;
  param_1[0x7e] = local_5c;
  pvVar2 = operator_new(0xec);
  local_8._0_1_ = 3;
  if (pvVar2 == (void *)0x0) {
    local_60 = 0;
  }
  else {
    local_60 = FUN_006061c0();
  }
  local_8._0_1_ = 0;
  param_1[0x7f] = local_60;
  pvVar2 = operator_new(0x15c);
  local_8._0_1_ = 4;
  if (pvVar2 == (void *)0x0) {
    local_64 = 0;
  }
  else {
    local_64 = FUN_00607c40();
  }
  local_8._0_1_ = 0;
  param_1[0x80] = local_64;
  param_1[0x7b] = 0;
  param_1[0x7c] = param_1[0x7e];
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 5;
  if (pvVar2 == (void *)0x0) {
    local_68 = 0;
  }
  else {
    local_68 = FUN_00443980(2,0x3f,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[0x7a] = local_68;
  pvVar2 = operator_new(0x54);
  local_8._0_1_ = 6;
  if (pvVar2 == (void *)0x0) {
    local_6c = 0;
  }
  else {
    local_6c = FUN_004feb30(*(undefined4 *)(DAT_009e2ea0 + 0xb8),FUN_0060a870,0,3,0,param_1[0x7a]);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_6c);
  pvVar2 = operator_new(0x54);
  local_8._0_1_ = 7;
  if (pvVar2 == (void *)0x0) {
    local_70 = 0;
  }
  else {
    local_70 = FUN_004feb30(*(undefined4 *)(DAT_009e2ea0 + 0x58),FUN_0060a870,1,3,0,param_1[0x7a]);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(1,local_70);
  piVar3 = (int *)FUN_00443b20(0);
  piVar4 = (int *)FUN_00443b20(1);
  FUN_00443400();
  (**(code **)(*piVar3 + 0x58))(1);
  FUN_00443420();
  (**(code **)(*piVar4 + 0x58))(0);
  *(undefined1 *)(param_1 + 0x81) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 60a670  FUN_0060a670  size=44 ===== */

void * __thiscall FUN_0060a670(void *param_1,uint param_2)

{
  FUN_0060a6a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 60a6a0  FUN_0060a6a0  size=457 ===== */

void __fastcall FUN_0060a6a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f9538;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00722d84;
  local_8 = 0;
  if (param_1[0x7d] != 0) {
    if ((undefined4 *)param_1[0x7d] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x7d])(1,uVar1);
    }
    param_1[0x7d] = 0;
  }
  if (param_1[0x7e] != 0) {
    if ((undefined4 *)param_1[0x7e] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x7e])(1);
    }
    param_1[0x7e] = 0;
  }
  if (param_1[0x7f] != 0) {
    if ((undefined4 *)param_1[0x7f] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x7f])(1);
    }
    param_1[0x7f] = 0;
  }
  if (param_1[0x80] != 0) {
    if ((undefined4 *)param_1[0x80] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x80])(1);
    }
    param_1[0x80] = 0;
  }
  if (param_1[0x7a] != 0) {
    if (param_1[0x7a] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[0x7a] = 0;
  }
  local_8 = 0xffffffff;
  FUN_005f96e0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 60a870  FUN_0060a870  size=48 ===== */

void FUN_0060a870(int param_1)

{
  if (param_1 == 0) {
    FUN_0060a8a0(0);
  }
  else {
    FUN_0060a8a0(1);
  }
  return;
}



/* ===== 60a8a0  FUN_0060a8a0  size=377 ===== */

void __thiscall FUN_0060a8a0(int param_1,undefined1 param_2)

{
  int *piVar1;
  int *piVar2;
  
  *(undefined1 *)(param_1 + 0x204) = param_2;
  piVar1 = (int *)FUN_00443b20(0);
  piVar2 = (int *)FUN_00443b20(1);
  if ((*(char *)(param_1 + 0x140) == '\0') && (*(char *)(param_1 + 0x1cd) == '\0')) {
    if (*(char *)(param_1 + 0x204) == '\0') {
      FUN_00443420();
      (**(code **)(*piVar1 + 0x58))(0);
      FUN_00443400();
      (**(code **)(*piVar2 + 0x58))(1);
      FUN_005803c0(4);
      FUN_00518a70();
      FUN_005803c0(5);
      FUN_00518a50();
    }
    else {
      FUN_00443400();
      (**(code **)(*piVar1 + 0x58))(1);
      FUN_00443420();
      (**(code **)(*piVar2 + 0x58))(0);
      FUN_005803c0(4);
      FUN_00518a50();
      FUN_005803c0(5);
      FUN_00518a70();
    }
  }
  else {
    FUN_00443420();
    (**(code **)(*piVar1 + 0x58))(0);
    FUN_00443420();
    (**(code **)(*piVar2 + 0x58))(0);
    FUN_005803c0(4);
    FUN_00518a70();
    FUN_005803c0(5);
    FUN_00518a70();
  }
  return;
}



/* ===== 60aa20  FUN_0060aa20  size=944 ===== */

void __thiscall FUN_0060aa20(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9576;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  switch(param_2) {
  case 0:
    *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(param_1 + 0x1f8);
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(param_1 + 0x1fc);
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(param_1 + 500);
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(param_1 + 0x200);
  }
  if (((*(int *)(param_1 + 0x1ec) == 3) || (param_2 != 3)) &&
     ((*(int *)(param_1 + 0x1ec) != 3 || (param_2 == 3)))) {
    *(int *)(param_1 + 0x1ec) = param_2;
  }
  else {
    puVar2 = (undefined4 *)FUN_00443b20(*(undefined4 *)(DAT_009e2dfc + 0x34));
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    if ((*(int *)(param_1 + 0x1ec) == 3) || (param_2 != 3)) {
      pvVar3 = operator_new(0x4c);
      local_8 = 1;
      if (pvVar3 == (void *)0x0) {
        local_50 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(param_1 + 0x20);
        uVar7 = 3;
        uVar6 = 0;
        pcVar5 = FUN_005f7e40;
        puVar2 = (undefined4 *)FUN_00414220(0x27a,0x201);
        local_50 = FUN_004fd7a0(0xc77,*puVar2,puVar2[1],pcVar5,uVar6,uVar7,uVar8);
      }
      local_14 = local_50;
    }
    else {
      pvVar3 = operator_new(0x4c);
      local_8 = 0;
      if (pvVar3 == (void *)0x0) {
        local_4c = 0;
      }
      else {
        uVar8 = *(undefined4 *)(param_1 + 0x20);
        uVar7 = 3;
        uVar6 = 0;
        pcVar5 = FUN_005f7e40;
        puVar2 = (undefined4 *)FUN_00414220(0x283,0x20b);
        local_4c = FUN_004fd7a0(0xcdd,*puVar2,puVar2[1],pcVar5,uVar6,uVar7,uVar8);
      }
      local_14 = local_4c;
    }
    local_8 = 0xffffffff;
    FUN_00443b00(*(undefined4 *)(DAT_009e2dfc + 0x34),local_14);
    FUN_004fd9f0(DAT_009e2e37 == '\0');
    *(int *)(param_1 + 0x1ec) = param_2;
    FUN_00438260();
  }
  if (param_2 == 3) {
    FUN_005803c0(0x13);
    FUN_00518a70(uVar1);
    FUN_005803c0(0x14);
    FUN_00518a50();
    *(undefined4 *)(*(int *)(DAT_009e02a0 + 8) + 0x14) = 0xffffffd0;
    FUN_00443b20(0x14);
    FUN_00443420();
    FUN_00443b20(0x15);
    FUN_00443400();
    FUN_00443b20(0x16);
    FUN_00443400();
  }
  else {
    FUN_005803c0(0x13);
    FUN_00518a50();
    FUN_005803c0(0x14);
    FUN_00518a70();
    *(undefined4 *)(*(int *)(DAT_009e02a0 + 8) + 0x14) = 0x30;
    FUN_00443b20(0x14);
    FUN_00443400();
    FUN_00443b20(0x15);
    FUN_00443420();
    FUN_00443b20(0x16);
    FUN_00443420();
  }
  if (param_2 != 1) {
    DAT_007ab4fd = 0;
  }
  if (((param_2 == 2) && (iVar4 = FUN_00534190(), iVar4 == 0)) &&
     (iVar4 = FUN_00534190(), 0 < iVar4)) {
    FUN_00605bb0(1);
  }
  if ((param_2 == 0) && (-1 < DAT_007686cc)) {
    FUN_00606050(DAT_007686cc,*(undefined4 *)(DAT_009dfec8 + 0x34),
                 *(undefined4 *)(DAT_009dfec8 + 0x38));
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 60ade0  FUN_0060ade0  size=67 ===== */

void __fastcall FUN_0060ade0(int param_1)

{
  undefined4 local_10;
  
  if (*(int *)(param_1 + 0x1ec) == 3) {
    local_10 = 0;
  }
  else {
    local_10 = *(int *)(param_1 + 0x1ec) + 1;
  }
  FUN_0060aa20(local_10);
  return;
}



/* ===== 60ae30  FUN_0060ae30  size=219 ===== */

undefined4 __thiscall
FUN_0060ae30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)FUN_00443b20(*(undefined4 *)(DAT_009e2dfc + 0x34));
  cVar1 = (**(code **)(*piVar2 + 0x24))(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      cVar1 = FUN_005faeb0(param_2,param_3,param_4,param_5);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(**(int **)(param_1 + 0x1f0) + 8))(param_2,param_3,param_4,param_5);
        if (cVar1 == '\0') {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 60af10  FUN_0060af10  size=212 ===== */

void __fastcall FUN_0060af10(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(**(int **)(param_1 + 0x1f0) + 4))();
  FUN_005fe060();
  if (*(int *)(param_1 + 0x1ec) == 3) {
    iVar3 = DAT_008bf90c + -1 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c0) + 8);
    iVar2 = DAT_008bf908 + -1 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1c0) + 4);
    uVar1 = DAT_007a83f0;
    FUN_0041c3b0(0xcdc);
    FUN_0041c370(uVar1,iVar2,iVar3);
  }
  if ((*(char *)(param_1 + 0x140) == '\0') && (*(char *)(param_1 + 0x1cd) == '\0')) {
    if (*(char *)(param_1 + 0x204) == '\0') {
      FUN_005fddb0();
    }
    else {
      FUN_0060aff0();
    }
  }
  FUN_00443f40();
  return;
}



/* ===== 60aff0  FUN_0060aff0  size=180 ===== */

void FUN_0060aff0(void)

{
  undefined4 uVar1;
  uint uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_004b4bf0();
  sprintf(local_4c,&DAT_00722be8,uVar1,0);
  FUN_004b9b70(local_4c);
  uVar2 = (uint)(ushort)DAT_00762a98;
  pcVar6 = local_4c;
  iVar4 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0xbc) + 8);
  iVar5 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0xbc) + 4);
  sVar3 = strlen(local_4c);
  FUN_00469550(DAT_007a83f0,iVar5 + sVar3 * -4,iVar4,pcVar6,uVar2);
  FUN_006ccf30();
  return;
}



/* ===== 60b0b0  FUN_0060b0b0  size=33 ===== */

void __fastcall FUN_0060b0b0(undefined4 param_1)

{
  FUN_005fbad0(param_1);
  FUN_006063e0();
  return;
}



/* ===== 60b0e0  FUN_0060b0e0  size=33 ===== */

void __fastcall FUN_0060b0e0(undefined4 param_1)

{
  FUN_005fbfe0(param_1);
  FUN_006063e0();
  return;
}



/* ===== 60b110  FUN_0060b110  size=128 ===== */

void FUN_0060b110(int param_1,char *param_2)

{
  int local_8;
  
  FUN_005fe090(param_1,param_2);
  for (local_8 = 0; local_8 < 0xc; local_8 = local_8 + 1) {
    if ((((&DAT_007a9830)[local_8 * 0x40] != '\0') && ((&DAT_007a9088)[local_8] != '\0')) &&
       (*(int *)(&DAT_007a9b30 + local_8 * 4) == param_1)) {
      strcpy(&DAT_007a9830 + local_8 * 0x40,param_2);
    }
  }
  return;
}



/* ===== 60b190  FUN_0060b190  size=351 ===== */

void __fastcall FUN_0060b190(undefined4 param_1)

{
  int iVar1;
  int local_15c;
  int local_158;
  undefined1 local_14c [256];
  undefined1 local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_005fc060(param_1);
  memset(local_4c,0,0x40);
  for (local_158 = 0; local_158 < 0xc; local_158 = local_158 + 1) {
    if ((&DAT_007a9830)[local_158 * 0x40] != '\0') {
      FUN_005779c0(&DAT_007a9830 + local_158 * 0x40,local_14c,1,0xff);
    }
    for (local_15c = 0; local_15c < *(int *)(DAT_007a9128 + 0x2c); local_15c = local_15c + 1) {
      iVar1 = FUN_004ad160(local_14c,
                           *(undefined4 *)
                            (*(int *)(*(int *)(DAT_007a9128 + 0x58) + local_15c * 4) + 0xc),0x40);
      if ((iVar1 == 0) &&
         (iVar1 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_15c * 4),
         (uint)(byte)(&DAT_007a9094)[local_158] == *(uint *)(iVar1 + 0x6c))) {
        *(undefined4 *)(&DAT_007a9b30 + local_158 * 4) = *(undefined4 *)(iVar1 + 4);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 60b2f0  FUN_0060b2f0  size=173 ===== */

void FUN_0060b2f0(void)

{
  if (DAT_009e2dfc != 0) {
    if (((*(int *)(DAT_009e2dfc + 0x1d0) == 0) || (*(int *)(DAT_009e2dfc + 0x1d0) == 1)) ||
       (*(int *)(DAT_009e2dfc + 0x1d0) == 3)) {
      *(undefined1 *)(DAT_009e2dfc + 0x1cf) = 1;
      *(undefined4 *)(DAT_009e2dfc + 0x1d4) = 0;
    }
    else if (*(int *)(DAT_009e2dfc + 0x1d0) == 2) {
      *(char *)(DAT_009e2dfc + 0x1cf) = '\x01' - (*(char *)(DAT_009e2dfc + 0x1cf) != '\0');
      *(undefined4 *)(DAT_009e2dfc + 0x1d4) = 0;
      FUN_0057e4c0(500,FUN_0060b2f0,0);
    }
  }
  return;
}



/* ===== 60b3a0  FUN_0060b3a0  size=45 ===== */

void FUN_0060b3a0(void)

{
  if (DAT_009e2e2b < 0x28) {
    FUN_0060b3d0(2);
  }
  else {
    FUN_0060b3d0(0);
  }
  return;
}



/* ===== 60b3d0  FUN_0060b3d0  size=643 ===== */

void __thiscall FUN_0060b3d0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  char local_10c [256];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = ((DAT_0077c838 < 0x115c3) - 1 & 0xc4) + 0x1d;
  if ((param_2 == 0) || (param_2 == 1)) {
    FUN_00443420();
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x58))(0);
    *(int *)(param_1 + 0x1d0) = param_2;
    *(undefined4 *)(param_1 + 0x1d4) = 0;
    *(undefined1 *)(param_1 + 0x1cf) = 1;
    FUN_0057e6b0(FUN_0060b2f0,0);
    if ((int)(uint)DAT_009e2e2b < local_8) {
      if (DAT_009dfe3c != 0) {
        uVar4 = FUN_004021a0(0x260);
        FUN_005803c0(0xb);
        FUN_0057fdb0(uVar4);
      }
    }
    else {
      iVar2 = (0x708 - DAT_009e2e40) / 0x3c;
      pcVar3 = (char *)FUN_004021a0(0x9af);
      sprintf(local_10c,pcVar3,iVar2);
      if (DAT_009dfe3c != 0) {
        pcVar3 = local_10c;
        FUN_005803c0(0xb);
        FUN_0057fdb0(pcVar3);
      }
    }
  }
  else if (param_2 == 2) {
    FUN_00443400();
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x58))(1);
    *(undefined4 *)(param_1 + 0x1d0) = 2;
    *(undefined4 *)(param_1 + 0x1d4) = 0;
    *(undefined1 *)(param_1 + 0x1cf) = 1;
    cVar1 = FUN_0057e5e0(FUN_0060b2f0,0);
    if (cVar1 != '\0') {
      FUN_0057e6b0(FUN_0060b2f0,0);
    }
    FUN_0057e4c0(500,FUN_0060b2f0,0);
    if (DAT_009dfe3c != 0) {
      uVar4 = FUN_004021a0(0xc2c);
      FUN_005803c0(0xb);
      FUN_0057fdb0(uVar4);
    }
  }
  else if (param_2 == 3) {
    FUN_00443400();
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x58))(1);
    *(undefined4 *)(param_1 + 0x1d0) = 3;
    *(undefined4 *)(param_1 + 0x1d4) = 0;
    *(undefined1 *)(param_1 + 0x1cf) = 1;
    FUN_0057e6b0(FUN_0060b2f0,0);
  }
  FUN_006ccf30();
  return;
}



/* ===== 60b660  FUN_0060b660  size=336 ===== */

void FUN_0060b660(void)

{
  if (DAT_009e2dfc != 0) {
    if (((*(int *)(DAT_009e2dfc + 0x1dc) == 0) || (*(int *)(DAT_009e2dfc + 0x1dc) == 1)) ||
       (*(int *)(DAT_009e2dfc + 0x1dc) == 4)) {
      *(undefined1 *)(DAT_009e2dfc + 0x1d8) = 1;
      *(undefined4 *)(DAT_009e2dfc + 0x1e0) = 0;
    }
    else if (*(int *)(DAT_009e2dfc + 0x1dc) == 2) {
      if (*(int *)(DAT_009e2dfc + 0x1e0) < 10) {
        *(char *)(DAT_009e2dfc + 0x1d8) = '\x01' - (*(char *)(DAT_009e2dfc + 0x1d8) != '\0');
        *(int *)(DAT_009e2dfc + 0x1e0) = *(int *)(DAT_009e2dfc + 0x1e0) + 1;
        FUN_0057e4c0(500,FUN_0060b660,0);
      }
      else {
        *(undefined4 *)(DAT_009e2dfc + 0x1dc) = 4;
        *(undefined1 *)(DAT_009e2dfc + 0x1d8) = 1;
        *(undefined4 *)(DAT_009e2dfc + 0x1e0) = 0;
      }
    }
    else if (*(int *)(DAT_009e2dfc + 0x1dc) == 3) {
      *(char *)(DAT_009e2dfc + 0x1d8) = '\x01' - (*(char *)(DAT_009e2dfc + 0x1d8) != '\0');
      *(undefined4 *)(DAT_009e2dfc + 0x1e0) = 0;
      FUN_0057e4c0(500,FUN_0060b660,0);
    }
  }
  return;
}



/* ===== 60b7b0  FUN_0060b7b0  size=132 ===== */

void __fastcall FUN_0060b7b0(int param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = DAT_0077c838 < 0x115c3;
  uVar2 = (uint)DAT_009e2e2a;
  if (DAT_009e2e2a < 0x78) {
    FUN_0060b840(0);
  }
  else if (DAT_009e2e2a < 200) {
    FUN_0060b840(2);
  }
  else {
    FUN_0060b840(3);
  }
  *(int *)(param_1 + 0x1e4) =
       (int)((ulonglong)(uVar2 * 100) / (ulonglong)(longlong)(int)((bVar1 - 1 & 0xd3) + 0x1d));
  return;
}



/* ===== 60b840  FUN_0060b840  size=515 ===== */

void __thiscall FUN_0060b840(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_2 == 0) || (param_2 == 1)) {
    FUN_00443420();
    (**(code **)(**(int **)(param_1 + 0x30) + 0x58))(0);
    *(int *)(param_1 + 0x1dc) = param_2;
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    *(undefined1 *)(param_1 + 0x1d8) = 1;
    FUN_0057e6b0(FUN_0060b660,0);
    if (DAT_009dfe3c != 0) {
      uVar2 = FUN_004021a0(0x25f);
      FUN_005803c0(8);
      FUN_0057fdb0(uVar2);
    }
  }
  else if ((param_2 == 2) || (param_2 == 3)) {
    iVar3 = (int)((ulonglong)((uint)DAT_009e2e2a * 100) /
                 (ulonglong)(longlong)(int)(((DAT_0077c838 < 0x115c3) - 1 & 0xd3) + 0x1d));
    FUN_00443400();
    (**(code **)(**(int **)(param_1 + 0x30) + 0x58))(1);
    *(int *)(param_1 + 0x1dc) = param_2;
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    *(undefined1 *)(param_1 + 0x1d8) = 1;
    if ((*(int *)(param_1 + 0x1e4) < iVar3) &&
       (iVar3 != *(int *)(param_1 + 0x1e4) && -1 < iVar3 - *(int *)(param_1 + 0x1e4))) {
      cVar1 = FUN_0057e5e0(FUN_0060b660,0);
      if (cVar1 != '\0') {
        FUN_0057e6b0(FUN_0060b660,0);
      }
      FUN_0057e4c0(500,FUN_0060b660,0);
    }
    if (DAT_009dfe3c != 0) {
      uVar2 = FUN_004021a0(0xc2c);
      FUN_005803c0(8);
      FUN_0057fdb0(uVar2);
    }
  }
  else if (param_2 == 4) {
    FUN_00443400();
    (**(code **)(**(int **)(param_1 + 0x30) + 0x58))(1);
    *(undefined4 *)(param_1 + 0x1dc) = 4;
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    *(undefined1 *)(param_1 + 0x1d8) = 1;
    FUN_0057e6b0(FUN_0060b660,0);
  }
  return;
}



/* ===== 60ba50  FUN_0060ba50  size=1408 ===== */

undefined4 * __thiscall
FUN_0060ba50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  undefined1 local_144 [16];
  undefined1 local_134 [16];
  undefined1 local_124 [16];
  undefined1 local_114 [16];
  undefined1 local_104 [16];
  undefined1 local_f4 [16];
  undefined1 local_e4 [16];
  undefined1 local_d4 [16];
  undefined1 local_c4 [16];
  undefined1 local_b4 [16];
  undefined1 local_a4 [16];
  undefined1 local_94 [16];
  undefined1 local_84 [16];
  undefined1 local_74 [16];
  undefined1 local_64 [16];
  undefined1 local_54 [16];
  undefined1 local_44 [16];
  undefined1 local_34 [16];
  undefined1 local_24 [16];
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f95ab;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,0x20,0x20,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00722e44;
  _vector_constructor_iterator_(param_1 + 0x2e,8,0x12,FUN_0040cf40);
  FUN_00429320(local_24,&param_2);
  for (local_14 = 0; local_14 < 0x12; local_14 = local_14 + 1) {
    param_1[local_14 + 0x1c] = 0xffffffff;
  }
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 300) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 300) + 8));
  FUN_0040cf50(local_34,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x130) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x130) + 8));
  FUN_0040cf50(local_44,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x134) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x134) + 8));
  FUN_0040cf50(local_54,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x138) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x138) + 8));
  FUN_0040cf50(local_64,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x13c) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x13c) + 8));
  FUN_0040cf50(local_74,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x140) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x140) + 8));
  FUN_0040cf50(local_84,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x144) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x144) + 8));
  FUN_0040cf50(local_94,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x148) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x148) + 8));
  FUN_0040cf50(local_a4,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x14c) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x14c) + 8));
  FUN_0040cf50(local_b4,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x150) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x150) + 8));
  FUN_0040cf50(local_c4,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x154) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x154) + 8));
  FUN_0040cf50(local_d4,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x158) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x158) + 8));
  FUN_0040cf50(local_e4,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x15c) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x15c) + 8));
  FUN_0040cf50(local_f4,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x16c) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x16c) + 8));
  FUN_0040cf50(local_104,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x170) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x170) + 8));
  FUN_0040cf50(local_114,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x174) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x174) + 8));
  FUN_0040cf50(local_124,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x178) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x178) + 8));
  FUN_0040cf50(local_134,uVar1);
  uVar1 = FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x17c) + 4),
                       *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x17c) + 8));
  FUN_0040cf50(local_144,uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 60bfd0  FUN_0060bfd0  size=44 ===== */

void * __thiscall FUN_0060bfd0(void *param_1,uint param_2)

{
  FUN_0060c000();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 60c000  FUN_0060c000  size=84 ===== */

void __fastcall FUN_0060c000(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f95d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00722e44;
  local_8 = 0xffffffff;
  FUN_004be3a0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 60c060  FUN_0060c060  size=707 ===== */

void __fastcall FUN_0060c060(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x12; local_8 = local_8 + 1) {
    *(undefined4 *)(param_1 + 0x70 + local_8 * 4) = 0xffffffff;
  }
  for (local_8 = 0; local_8 < *(int *)(DAT_007a9128 + 0x2c); local_8 = local_8 + 1) {
    iVar1 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_8 * 4);
    uVar2 = FUN_004021a0(0x75);
    iVar3 = FUN_004107c0(*(undefined4 *)(iVar1 + 0xc),uVar2);
    if (iVar3 == 0) {
      uVar2 = FUN_004021a0(9);
      iVar3 = FUN_004107c0(*(undefined4 *)(iVar1 + 0xc),uVar2);
      if ((iVar3 != 0) && (*(char *)(iVar1 + 0x68) == '\x01')) {
        *(int *)(param_1 + 0x90) = local_8;
      }
    }
    else if (*(char *)(iVar1 + 0x68) == '\x12') {
      *(int *)(param_1 + 0x78) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '\x02') {
      *(int *)(param_1 + 0x7c) = local_8;
    }
    else if ((*(char *)(iVar1 + 0x68) == '\x13') || (*(char *)(iVar1 + 0x68) == '\n')) {
      *(int *)(param_1 + 0x80) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '\x16') {
      *(int *)(param_1 + 0x70) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '\x15') {
      *(int *)(param_1 + 0x98) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '\x14') {
      *(int *)(param_1 + 0x84) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '\x17') {
      if (*(int *)(param_1 + 0x88) == -1) {
        *(int *)(param_1 + 0x88) = local_8;
      }
      else {
        *(int *)(param_1 + 0x8c) = local_8;
      }
    }
    else if (*(char *)(iVar1 + 0x68) == '\x19') {
      *(int *)(param_1 + 0x94) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '\x18') {
      *(int *)(param_1 + 0x74) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '\x01') {
      *(int *)(param_1 + 0x90) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '%') {
      *(int *)(param_1 + 0x9c) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '(') {
      *(int *)(param_1 + 0xa0) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '-') {
      *(int *)(param_1 + 0xa4) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == ',') {
      *(int *)(param_1 + 0xa8) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '+') {
      *(int *)(param_1 + 0xac) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '/') {
      *(int *)(param_1 + 0xb0) = local_8;
    }
    else if (*(char *)(iVar1 + 0x68) == '0') {
      *(int *)(param_1 + 0xb4) = local_8;
    }
  }
  return;
}



/* ===== 60c330  FUN_0060c330  size=1756 ===== */

void __thiscall FUN_0060c330(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  size_t local_4c;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  int local_34;
  size_t local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (param_4 == 0) {
    local_10 = 0;
    local_c = 0xc;
  }
  else if (param_4 == 1) {
    local_10 = 0xd;
    local_c = 0x11;
  }
  for (local_8 = local_10; local_8 <= local_c; local_8 = local_8 + 1) {
    if (*(int *)(param_1 + 0x70 + local_8 * 4) != -1) {
      puVar8 = &DAT_008bf908;
      puVar6 = local_44;
      FUN_00428720(local_3c,&param_2);
      puVar8 = (undefined4 *)FUN_00428720(puVar6,puVar8);
      FUN_004a6a00(DAT_007a83f0,*puVar8,puVar8[1]);
    }
  }
  for (local_8 = local_10; local_8 <= local_c; local_8 = local_8 + 1) {
    if ((*(int *)(param_1 + 0x70 + local_8 * 4) != -1) && (*(int *)(param_1 + 0x148) == local_8)) {
      local_14 = *(int **)(*(int *)(DAT_007a9128 + 0x58) +
                          *(int *)(param_1 + 0x70 + local_8 * 4) * 4);
      FUN_00414220(*(int *)(param_1 + 0xb8 + local_8 * 8) + -0x20 + param_2 + DAT_008bf908,
                   *(int *)(param_1 + 0xbc + local_8 * 8) + 0x22 + param_3 + DAT_008bf90c);
      if ((*(byte *)(local_14 + 0x1d) & 1) == 0) {
        local_18 = 3;
      }
      else {
        local_18 = local_14[0x1b];
      }
      if ((local_14[5] == 0) || ((*(byte *)(local_14 + 0x1d) & 1) == 0)) {
        uVar9 = 0;
        iVar3 = *(int *)(param_1 + 0xbc + local_8 * 8) + 0x22 + param_3 + DAT_008bf90c;
        iVar1 = *(int *)(param_1 + 0xb8 + local_8 * 8) + -0x20 + param_2 + DAT_008bf908;
        uVar5 = DAT_00762a98;
        uVar7 = DAT_00762a60;
        sVar2 = strlen(*(char **)(*(int *)(*(int *)(DAT_007a9128 + 0x58) +
                                          *(int *)(param_1 + 0x70 + local_8 * 4) * 4) + 0xc));
        FUN_0046c9e0(DAT_007a83f0,
                     *(undefined4 *)
                      (*(int *)(*(int *)(DAT_007a9128 + 0x58) +
                               *(int *)(param_1 + 0x70 + local_8 * 4) * 4) + 0xc),sVar2,iVar1,iVar3,
                     uVar5,uVar7,uVar9);
      }
      else {
        if (local_14[4] < 1) {
          local_4c = strlen((char *)local_14[3]);
        }
        else {
          local_4c = local_14[4];
        }
        local_30 = local_4c;
        if ((int)local_4c < local_14[6]) {
          local_30 = local_14[6];
        }
        for (local_34 = 1; local_34 < local_14[5]; local_34 = local_34 + 1) {
          if ((int)local_30 < local_14[local_34 + 6] - local_14[local_34 + 5]) {
            local_30 = local_14[local_34 + 6] - local_14[local_34 + 5];
          }
        }
        local_30 = local_30 * 6 + 10;
        local_2c = (-(uint)(local_14[4] != 0) & 0xc) + 0x16 + local_14[5] * 0xc;
        if (800 < (int)(local_20 + local_30)) {
          local_20 = 800 - local_30;
        }
        if (600 < local_1c + local_2c) {
          local_1c = 600 - local_2c;
        }
        FUN_00549430(DAT_007a83f0,local_20,local_1c,local_30,local_2c);
        FUN_00547050(DAT_007a83f0,local_20,local_1c,local_30 + -1,1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_20 + 1,local_1c + 1,local_30 + -2,1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_20,local_1c + 1,1,local_2c + -1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_20 + 1,local_1c + 2,1,local_2c + -2,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_20 + 1,local_1c + -1 + local_2c,local_30 + -1,1,DAT_00762a84
                    );
        FUN_00547050(DAT_007a83f0,local_20 + 2,local_1c + -2 + local_2c,local_30 + -2,1,DAT_00762a84
                    );
        FUN_00547050(DAT_007a83f0,local_20 + -1 + local_30,local_1c,1,local_2c + -1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,local_20 + -2 + local_30,local_1c + 1,1,local_2c + -2,DAT_00762a84
                    );
        local_20 = local_20 + 5;
        local_1c = local_1c + 5;
        local_28 = (**(code **)(*local_14 + 0x18))();
        if (local_14[4] == 0) {
          FUN_0046b980(DAT_007a83f0,local_14[3],local_20,local_1c,
                       (int)(short)(&DAT_009e02a8)[local_18],1);
          FUN_0046bf40(DAT_007a83f0,local_28,local_14[6],local_20,local_1c + 0xc,
                       (int)(short)(&DAT_009e02a8)[local_18],1);
          for (local_24 = 1; local_24 < local_14[5]; local_24 = local_24 + 1) {
            if (local_14[local_24 + 6] != 0) {
              FUN_0046d750(DAT_007a83f0,local_28 + local_14[local_24 + 5],
                           local_14[local_24 + 6] - local_14[local_24 + 5],local_20,
                           (local_24 + 1) * 0xc + local_1c,(int)(short)(&DAT_009e02a8)[local_18]);
            }
          }
        }
        else {
          FUN_0046bf40(DAT_007a83f0,local_14[3],local_14[4],local_20,local_1c,
                       (int)(short)(&DAT_009e02a8)[local_18],1);
          iVar4 = (int)(short)(&DAT_009e02a8)[local_18];
          iVar1 = local_1c + 0xc;
          iVar3 = local_20;
          sVar2 = strlen((char *)(local_14[3] + local_14[4]));
          FUN_0046d750(DAT_007a83f0,local_14[3] + local_14[4],sVar2,iVar3,iVar1,iVar4);
          FUN_0046bf40(DAT_007a83f0,local_28,local_14[6],local_20,local_1c + 0x18,
                       (int)(short)(&DAT_009e02a8)[local_18],1);
          for (local_24 = 1; local_24 < local_14[5]; local_24 = local_24 + 1) {
            if (local_14[local_24 + 6] != 0) {
              FUN_0046d750(DAT_007a83f0,local_28 + local_14[local_24 + 5],
                           local_14[local_24 + 6] - local_14[local_24 + 5],local_20,
                           (local_24 + 2) * 0xc + local_1c,(int)(short)(&DAT_009e02a8)[local_18]);
            }
          }
        }
      }
    }
  }
  return;
}



/* ===== 60ca10  FUN_0060ca10  size=264 ===== */

void __fastcall FUN_0060ca10(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  if (((DAT_007ab50c == '\0') && (DAT_007aadba == '\0')) &&
     (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')) {
    uVar2 = FUN_0057e7c0();
    if (uVar2 < DAT_007a9080) {
      if (DAT_007a9132 != '\0') {
        FUN_00436fd0(0x157,DAT_00762ac0,DAT_00762a98);
      }
    }
    else {
      DAT_007a9132 = '\0';
      if ((*(int *)(param_1 + 0x148) != -1) &&
         (*(int *)(param_1 + 0x70 + *(int *)(param_1 + 0x148) * 4) != -1)) {
        iVar3 = *(int *)(*(int *)(DAT_007a9128 + 0x58) +
                        *(int *)(param_1 + 0x70 + *(int *)(param_1 + 0x148) * 4) * 4);
        switch(*(undefined1 *)(iVar3 + 0x68)) {
        case 1:
          FUN_004ac2c0(iVar3);
          DAT_007a9080 = uVar2 + 100;
          if (DAT_008bf5af != '\0') {
            FUN_004e1940(0x47);
          }
          break;
        default:
          FUN_004ac2c0(iVar3);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 3:
          FUN_0040f520(iVar3);
          iVar3 = FUN_0059ba20(0x11);
          DAT_007a9080 = iVar3 + uVar2;
          break;
        case 4:
          FUN_0040f230(iVar3);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 5:
          FUN_0040f670(iVar3,0);
          break;
        case 6:
          FUN_0040fc90(iVar3,1);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 7:
          FUN_0040ff30(iVar3);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 8:
          FUN_0040fff0(iVar3);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 9:
          FUN_0040fc90(iVar3,0);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 10:
          DAT_008ccc46 = 0;
          FUN_004ac2c0(iVar3);
          break;
        case 0xe:
          FUN_004100a0(iVar3,0x11b);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 0xf:
          FUN_004ac2c0(iVar3);
          DAT_007a9080 = uVar2 + 0xdac;
          DAT_007a9132 = '\x01';
          break;
        case 0x10:
          FUN_004108b0(iVar3);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 0x11:
          FUN_0040f7b0(iVar3,0);
          break;
        case 0x19:
          FUN_004ac2c0(iVar3);
          DAT_007a9080 = uVar2 + 100;
          if (DAT_008bf5ae != '\0') {
            FUN_004e1940(0x46);
          }
          break;
        case 0x1a:
          FUN_004100a0(iVar3,0x1ca);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 0x1b:
          FUN_004100a0(iVar3,0x1cb);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 0x1c:
          FUN_004107f0(iVar3,0x1e5);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 0x1d:
          FUN_0040fed0(iVar3);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 0x1e:
          FUN_0056e600(iVar3,uVar2,0);
          break;
        case 0x2b:
          FUN_004ac2c0(iVar3);
          break;
        case 0x2c:
          FUN_004ac2c0(iVar3);
          break;
        case 0x2d:
          FUN_004ac2c0(iVar3);
          break;
        case 0x2e:
          FUN_004100a0(iVar3,0x5a9);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 0x2f:
          FUN_004ac2c0(iVar3);
          break;
        case 0x30:
          FUN_004ac2c0(iVar3);
          break;
        case 0x32:
          FUN_00417260(iVar3);
          DAT_007a9080 = uVar2 + 100;
          break;
        case 0x37:
          FUN_004100a0(iVar3,0x85d);
          DAT_007a9080 = uVar2 + 100;
        }
      }
    }
  }
  return;
}



/* ===== 60cec0  FUN_0060cec0  size=436 ===== */

undefined4 __thiscall
FUN_0060cec0(int *param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  undefined4 uVar2;
  int local_10;
  int local_c;
  int local_8;
  
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    param_1[0x52] = -1;
    uVar2 = 0;
  }
  else {
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x202) {
        if ((char)param_1[0x11] != '\0') {
          (**(code **)(*param_1 + 0x58))(param_4,param_5);
        }
        DAT_007a22dc = (int *)0x0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
    }
    else if (param_2 == 0x200) {
      if ((param_3 & 1) == 0) {
        FUN_004f3770(3);
        param_1[0x52] = -1;
        if (param_6 == 0) {
          local_c = 0;
          local_8 = 0xc;
        }
        else if (param_6 == 1) {
          local_c = 0xd;
          local_8 = 0x11;
        }
        for (local_10 = local_c; local_10 <= local_8; local_10 = local_10 + 1) {
          if ((((param_1[local_10 * 2 + 0x2e] < param_4) &&
               (param_4 < param_1[local_10 * 2 + 0x2e] + 0x20)) &&
              (param_1[local_10 * 2 + 0x2f] < param_5)) &&
             (param_5 < param_1[local_10 * 2 + 0x2f] + 0x20)) {
            param_1[0x52] = local_10;
          }
        }
      }
    }
    else if (param_2 == 0x201) {
      *(undefined1 *)(param_1 + 0x11) = 0;
    }
    else if (param_2 == 0x203) {
      DAT_007a22dc = param_1;
      (**(code **)(*param_1 + 0x5c))();
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 60d080  FUN_0060d080  size=130 ===== */

void FUN_0060d080(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  size_t sVar1;
  undefined4 uVar2;
  char local_14 [12];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sprintf(local_14,&DAT_00722de0,param_1);
  if (DAT_007aadb9 == '\x03') {
    param_4 = param_4 + -1;
  }
  uVar2 = 1;
  sVar1 = strlen(local_14);
  FUN_0046b980(DAT_007a83f0,local_14,(param_3 + sVar1 * -6 + 1 >> 1) + param_2,param_4,param_5,uVar2
              );
  FUN_006ccf30();
  return;
}



/* ===== 60d110  FUN_0060d110  size=135 ===== */

void FUN_0060d110(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  size_t sVar1;
  undefined4 uVar2;
  char local_1c [20];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sprintf(local_1c,s__d__d_00722de4,param_1,param_2);
  if (DAT_007aadb9 == '\x03') {
    param_5 = param_5 + -1;
  }
  uVar2 = 1;
  sVar1 = strlen(local_1c);
  FUN_0046b980(DAT_007a83f0,local_1c,(param_4 + sVar1 * -6 + 1 >> 1) + param_3,param_5,param_6,uVar2
              );
  FUN_006ccf30();
  return;
}



/* ===== 60d1a0  FUN_0060d1a0  size=154 ===== */

void FUN_0060d1a0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  size_t sVar1;
  undefined4 uVar2;
  char local_1c [20];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sprintf(local_1c,s__d__02d___00722dec,param_1 / param_2,((param_1 * 100) / param_2) % 100);
  if (DAT_007aadb9 == '\x03') {
    param_5 = param_5 + -1;
  }
  uVar2 = 1;
  sVar1 = strlen(local_1c);
  FUN_0046b980(DAT_007a83f0,local_1c,(param_4 + sVar1 * -6 + 1 >> 1) + param_3,param_5,param_6,uVar2
              );
  FUN_006ccf30();
  return;
}



/* ===== 60d240  FUN_0060d240  size=137 ===== */

void FUN_0060d240(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  size_t sVar1;
  undefined4 uVar2;
  char local_1c [20];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sprintf(local_1c,s__d___00722df8,(param_1 * 100) / param_2);
  if (DAT_007aadb9 == '\x03') {
    param_5 = param_5 + -1;
  }
  uVar2 = 1;
  sVar1 = strlen(local_1c);
  FUN_0046b980(DAT_007a83f0,local_1c,(param_4 + sVar1 * -6 + 1 >> 1) + param_3,param_5,param_6,uVar2
              );
  FUN_006ccf30();
  return;
}



/* ===== 60d2d0  FUN_0060d2d0  size=2624 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060d2d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_10c;
  char local_dc [8];
  char local_d4 [108];
  uint local_68;
  double local_64;
  undefined4 local_5c [12];
  double local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  double local_c;
  
  local_68 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (0 < DAT_009e2e28) {
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x84));
    iVar1 = FUN_00424970();
    iVar2 = FUN_00402800();
    iVar1 = (iVar1 * iVar2) / (int)DAT_009e2e28;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x84));
    uVar3 = FUN_004249a0();
    uVar8 = 0x8003;
    uVar6 = 0;
    uVar7 = 0;
    iVar2 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x84) + 8);
    iVar5 = param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0x84) + 4);
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x84));
    FUN_00579300(uVar4,iVar5,iVar2,uVar6,uVar7,iVar1,uVar3,uVar8);
  }
  if (0 < DAT_009e2e24) {
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x88));
    iVar1 = FUN_00424970();
    iVar2 = FUN_00402800();
    iVar1 = (iVar1 * iVar2) / (int)DAT_009e2e24;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x88));
    uVar3 = FUN_004249a0();
    uVar8 = 0x8003;
    uVar6 = 0;
    uVar7 = 0;
    iVar2 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x88) + 8);
    iVar5 = param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0x88) + 4);
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x88));
    FUN_00579300(uVar4,iVar5,iVar2,uVar6,uVar7,iVar1,uVar3,uVar8);
  }
  uVar4 = FUN_00402800((int)DAT_009e2e28);
  sprintf(local_d4,s__d__d_00722e00,uVar4);
  FUN_00469550(DAT_007a83f0,param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xa0) + 4),
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xa0) + 8),local_d4,DAT_00762a90);
  uVar4 = FUN_00402800((int)DAT_009e2e24);
  sprintf(local_d4,s__d__d_00722e08,uVar4);
  FUN_00469550(DAT_007a83f0,param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xa4) + 4),
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xa4) + 8),local_d4,DAT_00762a88 & 0xffff)
  ;
  local_10 = 0x1d;
  if (0x115c2 < DAT_0077c838) {
    local_10 = 0xf0;
  }
  FUN_0060d240(DAT_009e2e2a,local_10,param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xa8) + 4),0x2a,
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xa8) + 8),DAT_00762a98);
  local_dc[0] = '\0';
  local_dc[1] = 3;
  local_dc[2] = 4;
  local_dc[3] = 1;
  local_dc[4] = 2;
  local_dc[5] = 5;
  FUN_00414220(param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xac) + 4),
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xac) + 8));
  FUN_00414220(param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xb4) + 4),
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xb4) + 8));
  FUN_00414220(param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xbc) + 4),
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xbc) + 8));
  FUN_00414220(param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xb0) + 4),
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xb0) + 8));
  FUN_00414220(param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xb8) + 4),
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xb8) + 8));
  FUN_00414220(param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xc0) + 4),
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xc0) + 8));
  for (local_10c = 0; local_10c < 6; local_10c = local_10c + 1) {
    FUN_0060d080((&DAT_009e2e18)[local_dc[local_10c]],local_5c[local_10c * 2],0x21,
                 local_5c[local_10c * 2 + 1],DAT_00762a98);
  }
  FUN_00402830(param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xc4) + 4),0x18,
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xc4) + 8),DAT_00762a88);
  uVar4 = FUN_004027d0();
  uVar4 = FUN_0056b810((int)DAT_009e24dc,uVar4);
  FUN_0060d080(uVar4);
  uVar4 = FUN_0056b6d0(DAT_009e2e19,param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 200) + 4),0x18,
                       param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 200) + 8),DAT_00762a88);
  FUN_0060d080(uVar4);
  FUN_0060d080((int)DAT_009e2e1e,param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xcc) + 4),0x12,
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xcc) + 8),DAT_00762a8c);
  FUN_0060d080((int)DAT_009e2e23,param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xd0) + 4),0x12,
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xd0) + 8),DAT_00762ae0);
  FUN_0060d080((int)DAT_009e2e22,param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xd4) + 4),0x12,
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xd4) + 8),DAT_00762a88);
  FUN_0060d080((int)DAT_009e2e1f,param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xd8) + 4),0x12,
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xd8) + 8),DAT_00762a7c);
  uVar4 = FUN_005f7b70(param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xdc) + 4),0x17,
                       param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xdc) + 8),DAT_00762a98);
  FUN_0060d080(uVar4);
  FUN_0060d080((int)DAT_009e2e33 - (int)DAT_009e2e36,
               param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xe0) + 4),0x12,
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xe0) + 8),DAT_00762a98);
  FUN_00402830();
  iVar1 = FUN_004027d0();
  iVar1 = FUN_005f7b30(iVar1 + -1);
  local_2c = (double)(DAT_009e2e2c - iVar1);
  FUN_00402830();
  uVar4 = FUN_004027d0();
  iVar1 = FUN_005f7b30(uVar4);
  FUN_00402830();
  iVar2 = FUN_004027d0();
  iVar2 = FUN_005f7b30(iVar2 + -1);
  local_64 = (double)(iVar1 - iVar2);
  local_c = (local_2c / local_64) * _DAT_00717870;
  local_20 = 0;
  local_1c = 0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x80));
  iVar1 = FUN_00424970();
  iVar2 = FUN_006cd580();
  local_18 = (iVar2 * iVar1) / 100;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x80));
  uVar7 = FUN_004249a0();
  uVar8 = 0x8003;
  iVar2 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x80) + 8);
  iVar5 = param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0x80) + 4);
  uVar4 = DAT_007a83f0;
  uVar3 = local_20;
  uVar6 = local_1c;
  iVar1 = local_18;
  local_14 = uVar7;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x80));
  FUN_00579300(uVar4,iVar5,iVar2,uVar3,uVar6,iVar1,uVar7,uVar8);
  FUN_00402830();
  uVar4 = FUN_004027d0();
  sprintf(local_d4,&DAT_00722e10,uVar4);
  FUN_00469550(DAT_007a83f0,param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0x98) + 4),
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x98) + 8),local_d4,DAT_00762a98 & 0xffff)
  ;
  FUN_00402830();
  iVar1 = FUN_004027d0();
  iVar1 = FUN_005f7b30(iVar1 + -1);
  if (DAT_009e2e2c - iVar1 < 0) {
    sprintf(local_d4,s_0_00___00722e20);
    FUN_00469550(DAT_007a83f0,param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0x9c) + 4),
                 param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x9c) + 8),local_d4,
                 DAT_00762a98 & 0xffff);
  }
  else {
    iVar1 = FUN_006cd580();
    uVar4 = FUN_006cd580(iVar1 % 100);
    sprintf(local_d4,s__02d__02d___00722e14,uVar4);
    FUN_00469550(DAT_007a83f0,param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0x9c) + 4),
                 param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x9c) + 8),local_d4,
                 DAT_00762a98 & 0xffff);
  }
  FUN_0060d080((int)DAT_009e2e20,param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0xe4) + 4),0x22,
               param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xe4) + 8),
               *(undefined2 *)(DAT_009dfec8 + 0x30));
  FUN_006ccf30();
  return;
}



/* ===== 60dd10  FUN_0060dd10  size=19 ===== */

void FUN_0060dd10(void)

{
  FUN_005a9c50(DAT_009e2e6c);
  return;
}



/* ===== 60dd30  FUN_0060dd30  size=87 ===== */

void FUN_0060dd30(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009e2e6c != 0)) {
    *(int *)(*(int *)(DAT_009e2e6c + 8) + 0x14) =
         *(int *)(*(int *)(DAT_009e2e6c + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e2e6c + 8) + 0x18) =
         *(int *)(*(int *)(DAT_009e2e6c + 8) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 60dd90  FUN_0060dd90  size=150 ===== */

void FUN_0060dd90(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00443b20(6);
  iVar2 = FUN_00443b20(7);
  if (param_1 == 3) {
    FUN_00494ff0();
    (**(code **)(*piVar1 + 0x58))(s_BSBonus_00722e28,0,1);
    *(undefined1 *)(iVar2 + 0x14) = 1;
    *(undefined1 *)(iVar2 + 0x2e) = 1;
    FUN_005016f0(0);
  }
  else {
    FUN_00494df0();
    *(undefined1 *)(iVar2 + 0x14) = 0;
    *(undefined1 *)(iVar2 + 0x2e) = 0;
  }
  *(int *)(DAT_009e2e6c + 0x10) = param_1;
  return;
}



/* ===== 60de30  FUN_0060de30  size=71 ===== */

void FUN_0060de30(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(DAT_009e2e6c + 0x10) == 3) {
    iVar1 = FUN_00443b20(6);
    iVar2 = FUN_00489040();
    *(int *)(*(int *)(iVar1 + 0x28c) + 0x80) = iVar2 * param_1;
  }
  return;
}



/* ===== 60de80  FUN_0060de80  size=64 ===== */

void __fastcall FUN_0060de80(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 3) {
    FUN_00443b20(7);
    FUN_005013c0();
    FUN_00443b20(6);
    FUN_00494940();
  }
  return;
}



/* ===== 60dec0  FUN_0060dec0  size=64 ===== */

void __fastcall FUN_0060dec0(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 3) {
    FUN_00443b20(7);
    FUN_00501410();
    FUN_00443b20(6);
    FUN_00494990();
  }
  return;
}



/* ===== 60df00  FUN_0060df00  size=1898 ===== */

undefined4 * __thiscall FUN_0060df00(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 uVar16;
  int local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9677;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00722ea8;
  param_1[1] = param_2;
  param_1[3] = param_3;
  param_1[4] = 0;
  FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x68) + 4),
               *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x68) + 8));
  FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x6c) + 4),
               *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x6c) + 8));
  FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x70) + 4),
               *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x70) + 8));
  FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x74) + 4),
               *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x74) + 8));
  iVar5 = *(int *)(*(int *)(DAT_009e2ea4 + 0x74) + 4) - *(int *)(*(int *)(DAT_009e2ea4 + 0x70) + 4);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x68));
  uVar2 = FUN_004249a0();
  pvVar3 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    local_cc = 0;
  }
  else {
    local_cc = FUN_00443980(8,0x1f,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_cc;
  pvVar3 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar3 == (void *)0x0) {
    local_d0 = 0;
  }
  else {
    uVar9 = param_1[2];
    uVar14 = 0;
    uVar13 = 3;
    uVar10 = 0;
    pcVar7 = FUN_0060dd10;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x38) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x38) + 8));
    local_d0 = FUN_004fe430(**(undefined4 **)(DAT_009e2ea4 + 0x38),*puVar4,puVar4[1],pcVar7,uVar10,
                            uVar13,uVar14,uVar9);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_d0);
  pvVar3 = operator_new(0x88);
  local_8._0_1_ = 3;
  if (pvVar3 == (void *)0x0) {
    local_d4 = 0;
  }
  else {
    uVar9 = param_1[2];
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x7c));
    uVar10 = FUN_004249a0(uVar9);
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x7c));
    uVar13 = FUN_00424970(uVar10);
    uVar11 = 3;
    uVar8 = 0;
    pcVar7 = FUN_0060dd30;
    uVar6 = 0x19;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x7c));
    uVar14 = FUN_00424970(uVar6,pcVar7,uVar8,uVar11,uVar13);
    puVar4 = (undefined4 *)FUN_004141e0(0,3,uVar14,uVar6);
    local_d4 = FUN_004fda70(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar7,uVar8,uVar11,uVar13,uVar10,
                            uVar9);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_d4);
  pvVar3 = operator_new(0x50);
  local_8._0_1_ = 4;
  if (pvVar3 == (void *)0x0) {
    local_d8 = 0;
  }
  else {
    local_d8 = FUN_00505c60(0x372,local_34,local_30,iVar5,uVar2,FUN_0060dd90,0,param_1[2]);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_d8);
  pvVar3 = operator_new(0x50);
  local_8._0_1_ = 5;
  if (pvVar3 == (void *)0x0) {
    local_dc = 0;
  }
  else {
    local_dc = FUN_00505c60(0x71c,local_2c,local_28,iVar5,uVar2,FUN_0060dd90,1,param_1[2]);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_dc);
  pvVar3 = operator_new(0x50);
  local_8._0_1_ = 6;
  if (pvVar3 == (void *)0x0) {
    local_e0 = 0;
  }
  else {
    local_e0 = FUN_00505c60(0x373,local_24,local_20,iVar5,uVar2,FUN_0060dd90,2,param_1[2]);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_e0);
  pvVar3 = operator_new(0x50);
  local_8._0_1_ = 7;
  if (pvVar3 == (void *)0x0) {
    local_e4 = 0;
  }
  else {
    local_e4 = FUN_00505c60(0x654,local_1c,local_18,iVar5,uVar2,FUN_0060dd90,3,param_1[2]);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(5,local_e4);
  pvVar3 = operator_new(0x2ac);
  local_8._0_1_ = 8;
  if (pvVar3 == (void *)0x0) {
    local_e8 = 0;
  }
  else {
    uVar2 = param_1[2];
    pcVar15 = s_BSBonus_00722e30;
    puVar4 = (undefined4 *)
             FUN_004141e0(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x124) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x124) + 8),
                          *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x128) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x128) + 8));
    local_e8 = FUN_00497690(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar15,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(6,local_e8);
  pvVar3 = operator_new(0x78);
  local_8._0_1_ = 9;
  if (pvVar3 == (void *)0x0) {
    local_ec = 0;
  }
  else {
    uVar2 = param_1[2];
    uVar16 = 3;
    pcVar7 = FUN_0060de30;
    uVar12 = 0;
    uVar9 = **(undefined4 **)(DAT_009e2ea4 + 0x120);
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x11c) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x11c) + 8));
    uVar10 = puVar4[1];
    uVar13 = *puVar4;
    uVar14 = **(undefined4 **)(DAT_009e2ea4 + 0x11c);
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x118) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x118) + 8));
    uVar6 = puVar4[1];
    uVar8 = *puVar4;
    uVar11 = **(undefined4 **)(DAT_009e2ea4 + 0x118);
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x114) + 4),
                          *(undefined4 *)(*(int *)(DAT_009e2ea4 + 0x114) + 8));
    local_ec = FUN_005005a0(**(undefined4 **)(DAT_009e2ea4 + 0x114),*puVar4,puVar4[1],uVar11,uVar8,
                            uVar6,uVar14,uVar13,uVar10,uVar9,uVar12,pcVar7,uVar16,uVar2);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  *(undefined4 *)(local_ec + 0x50) = 0;
  *(undefined4 *)(local_ec + 0x54) = 10;
  *(undefined4 *)(local_ec + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_ec + 0x5c) + 0x68) = 10;
  *(undefined1 *)(local_ec + 0x14) = 0;
  *(undefined1 *)(local_ec + 0x2e) = 0;
  FUN_00443b00(7,local_ec);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 60e670  FUN_0060e670  size=44 ===== */

void * __thiscall FUN_0060e670(void *param_1,uint param_2)

{
  FUN_0060e6a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 60e6a0  FUN_0060e6a0  size=185 ===== */

void __fastcall FUN_0060e6a0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f96a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00722ea8;
  local_8 = 0;
  if ((param_1[2] != 0) && (param_1[2] != 0)) {
    FUN_0041cbf0(1);
  }
  if ((undefined4 *)param_1[3] == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*(code *)**(undefined4 **)param_1[3])(1,uVar1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1,uVar2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 60e760  FUN_0060e760  size=153 ===== */

void __fastcall FUN_0060e760(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00428720(&local_c,&DAT_008bf908);
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0060e800(local_c,local_8);
  }
  else if (*(int *)(param_1 + 0x10) == 1) {
    FUN_0060ea10(local_c,local_8);
  }
  else if (*(int *)(param_1 + 0x10) == 2) {
    FUN_0060eb90(local_c,local_8);
  }
  else if (*(int *)(param_1 + 0x10) == 3) {
    FUN_0060ed70(local_c,local_8);
  }
  FUN_00443f40();
  return;
}



/* ===== 60e800  FUN_0060e800  size=527 ===== */

void __thiscall FUN_0060e800(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_8;
  
  if (DAT_00768d30 == 0x1f) {
    if (DAT_009e24d0 == 0) {
      local_10 = **(undefined4 **)(DAT_009e2ea4 + 0xe8);
    }
    else {
      local_10 = **(undefined4 **)(DAT_009e2ea4 + 0xec);
    }
    iVar1 = param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0xe8) + 8);
    iVar2 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xe8) + 4);
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(local_10);
    FUN_00424d40(uVar4,iVar2,iVar1);
  }
  else if (DAT_00768d30 != 0) {
    if (DAT_009e24d0 == 0) {
      local_14 = **(undefined4 **)(DAT_009e2ea4 + 0xe8);
    }
    else {
      local_14 = **(undefined4 **)(DAT_009e2ea4 + 0xec);
    }
    uVar3 = DAT_00768d30 & 0xffff;
    iVar1 = param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0xe8) + 8);
    iVar2 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xe8) + 4);
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(local_14);
    FUN_00428750(uVar4,iVar2,iVar1,uVar3);
  }
  iVar1 = param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0x68) + 8);
  iVar2 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x68) + 4);
  uVar4 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x68));
  FUN_00424d40(uVar4,iVar2,iVar1);
  iVar1 = param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0xf0) + 8);
  iVar2 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xf0) + 4);
  uVar4 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0xf0));
  FUN_0041c370(uVar4,iVar2,iVar1);
  local_8 = (int)DAT_009e2e13;
  if (0x2c < local_8) {
    local_8 = local_8 + -0x100;
  }
  FUN_0060d080(local_8,param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0xf4) + 4),0x2e,
               param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0xf4) + 8),DAT_00762a98);
  FUN_0060c060();
  FUN_0060c330(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),*(undefined4 *)(param_1 + 0x10));
  return;
}



/* ===== 60ea10  FUN_0060ea10  size=376 ===== */

void __thiscall FUN_0060ea10(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (DAT_00768d30 == 0x1f) {
    iVar2 = param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0x104) + 8);
    iVar3 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x104) + 4);
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x104));
    FUN_00424d40(uVar4,iVar3,iVar2);
  }
  else if (DAT_00768d30 != 0) {
    uVar1 = DAT_00768d30 & 0xffff;
    iVar2 = param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0x104) + 8);
    iVar3 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x104) + 4);
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x104));
    FUN_00428750(uVar4,iVar3,iVar2,uVar1);
  }
  iVar2 = param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0x68) + 8);
  iVar3 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x68) + 4);
  uVar4 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x6c));
  FUN_00424d40(uVar4,iVar3,iVar2);
  param_3 = param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0x108) + 8);
  param_2 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x108) + 4);
  uVar4 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x108));
  FUN_0041c370(uVar4,param_2,param_3);
  FUN_0060c060();
  FUN_0060c330(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),*(undefined4 *)(param_1 + 0x10));
  return;
}



/* ===== 60eb90  FUN_0060eb90  size=469 ===== */

void __thiscall FUN_0060eb90(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_8;
  
  if (DAT_00768d30 == 0x1f) {
    iVar2 = param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0x78) + 8);
    iVar3 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x78) + 4);
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x78));
    FUN_00424d40(uVar4,iVar3,iVar2);
  }
  else if (DAT_00768d30 != 0) {
    uVar1 = DAT_00768d30 & 0xffff;
    iVar2 = param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0x78) + 8);
    iVar3 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x78) + 4);
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x78));
    FUN_00428750(uVar4,iVar3,iVar2,uVar1);
  }
  iVar2 = param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0x68) + 8);
  iVar3 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x68) + 4);
  uVar4 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x70));
  FUN_00424d40(uVar4,iVar3,iVar2);
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  uVar4 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x7c));
  FUN_0041c370(uVar4,iVar3,iVar2);
  if (DAT_009e2e20 < 0) {
    local_8 = **(undefined4 **)(DAT_009e2ea4 + 0x8c);
  }
  else if (DAT_009e2e20 < 500) {
    local_8 = **(undefined4 **)(DAT_009e2ea4 + 0x90);
  }
  else {
    local_8 = **(undefined4 **)(DAT_009e2ea4 + 0x94);
  }
  iVar2 = param_3 + *(int *)(*(int *)(DAT_009e2ea4 + 0x8c) + 8);
  iVar3 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x8c) + 4);
  uVar4 = DAT_007a83f0;
  FUN_0041c3b0(local_8);
  FUN_0041c370(uVar4,iVar3,iVar2);
  FUN_0060d2d0(param_2,param_3);
  return;
}



/* ===== 60ed70  FUN_0060ed70  size=333 ===== */

void FUN_0060ed70(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (DAT_00768d30 == 0x1f) {
    iVar2 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x10c) + 8);
    iVar3 = param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0x10c) + 4);
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x10c));
    FUN_00424d40(uVar4,iVar3,iVar2);
  }
  else if (DAT_00768d30 != 0) {
    uVar1 = DAT_00768d30 & 0xffff;
    iVar2 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x10c) + 8);
    iVar3 = param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0x10c) + 4);
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x10c));
    FUN_00428750(uVar4,iVar3,iVar2,uVar1);
  }
  iVar2 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x68) + 8);
  iVar3 = param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0x68) + 4);
  uVar4 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x74));
  FUN_00424d40(uVar4,iVar3,iVar2);
  param_2 = param_2 + *(int *)(*(int *)(DAT_009e2ea4 + 0x110) + 8);
  param_1 = param_1 + *(int *)(*(int *)(DAT_009e2ea4 + 0x110) + 4);
  uVar4 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x110));
  FUN_0041c370(uVar4,param_1,param_2);
  return;
}



/* ===== 60eec0  FUN_0060eec0  size=259 ===== */

void __fastcall FUN_0060eec0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_007a8680 != 0) {
    FUN_0045c7a0();
  }
  FUN_00443b20(8);
  FUN_00443420();
  FUN_00443b20(9);
  FUN_00443420();
  FUN_00443b20(10);
  FUN_00443420();
  FUN_00443b20(0xb);
  FUN_00443420();
  FUN_00443b20(0xc);
  FUN_00443420();
  FUN_00443b20(7);
  FUN_00443420();
  FUN_00443f90();
  piVar1 = (int *)FUN_00443b20(6);
  iVar2 = FUN_00443b20(7);
  if (*(int *)(param_1 + 0x10) == 3) {
    FUN_00494ff0();
    (**(code **)(*piVar1 + 0x58))(s_BSBonus_00722e38,0,1);
    *(undefined1 *)(iVar2 + 0x14) = 1;
    *(undefined1 *)(iVar2 + 0x2e) = 1;
    FUN_005016f0(0);
  }
  return;
}



/* ===== 60efd0  FUN_0060efd0  size=58 ===== */

void __fastcall FUN_0060efd0(int param_1)

{
  FUN_00443fc0();
  FUN_00443b20(7);
  FUN_00443400();
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x148) = 0xffffffff;
  return;
}



/* ===== 60f010  FUN_0060f010  size=414 ===== */

undefined4 __thiscall
FUN_0060f010(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_1c [24];
  
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x7c));
  iVar2 = FUN_004249a0();
  iVar2 = iVar2 + *(int *)(*(int *)(param_1 + 8) + 0x18);
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea4 + 0x7c));
  iVar3 = FUN_00424970(iVar2);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
               iVar3 + *(int *)(*(int *)(param_1 + 8) + 0x14),iVar2);
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0' &&
      (DAT_007aadb4 = param_1, FUN_005a9680(param_1), param_2 == 0x206)))) {
    FUN_005a9c50(param_1);
    return 1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x10) == 1)) {
      uVar4 = *(undefined4 *)(param_1 + 0x10);
      puVar5 = (undefined4 *)FUN_00428930(local_1c,*(int *)(param_1 + 8) + 0x14);
      cVar1 = FUN_0060cec0(param_2,param_3,*puVar5,puVar5[1],uVar4);
      if (cVar1 != '\0') {
        return 1;
      }
    }
    if (*(int *)(param_1 + 0x10) == 2) {
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 != '\0') {
        return 1;
      }
    }
    if (*(int *)(param_1 + 0x10) == 3) {
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 != '\0') {
        DAT_007aadb4 = param_1;
        return 1;
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 60f1b0  FUN_0060f1b0  size=95 ===== */

void __fastcall FUN_0060f1b0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x10) == 3) {
    iVar1 = FUN_00443b20(6);
    iVar2 = FUN_00443b20(7);
    FUN_00494f90();
    iVar3 = FUN_00489040();
    *(int *)(*(int *)(iVar1 + 0x28c) + 0x80) = iVar3 * *(int *)(iVar2 + 0x58);
  }
  return;
}



/* ===== 60f210  FUN_0060f210  size=490 ===== */

/* WARNING: Removing unreachable block (ram,0x0060f23c) */

void __thiscall FUN_0060f210(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_324;
  undefined1 local_320 [4];
  undefined2 local_31c;
  undefined1 local_31a;
  undefined1 local_319 [253];
  undefined2 local_21c;
  undefined1 local_21a;
  undefined1 local_219 [253];
  undefined2 local_11c;
  undefined1 local_11a;
  undefined1 local_119 [257];
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0xc) = 0x5a;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  local_c = 0;
  local_10 = 4;
  local_8 = 4;
  local_31c = DAT_00722ee0;
  local_31a = DAT_00722ee2;
  memset(local_319,0,0xfd);
  local_21c = DAT_00722ee4;
  local_21a = DAT_00722ee6;
  memset(local_219,0,0xfd);
  local_11c = DAT_00722ee8;
  local_11a = DAT_00722eea;
  memset(local_119,0,0xfd);
  if (((param_2 == 100) || (param_2 == 0x65)) || (param_2 == 0x66)) {
    strcpy((char *)(param_1 + 0x14),s_Software_PlayNC_Lineage_Test_00722eec);
  }
  else {
    strcpy((char *)(param_1 + 0x14),s_Software_PlayNC_Lineage_00722f0c);
  }
  iVar1 = func_0x05ec0a79(0x80000002,param_1 + 0x14,0,&DAT_00722ee3,0,0xf003f,0,&local_14,local_320)
  ;
  if (iVar1 == 0) {
    for (local_324 = 0; local_324 < 3; local_324 = local_324 + 1) {
      iVar1 = func_0x05ec0b1d(local_14,&local_31c + local_324 * 0x80,0,&local_8,&local_c,&local_10);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + local_324 * 4) = local_c;
      }
    }
    func_0x05ec0cde(local_14);
  }
  FUN_006ccf30();
  return;
}



/* ===== 60f400  FUN_0060f400  size=265 ===== */

void __fastcall FUN_0060f400(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0060f940(0);
  FUN_0057e8a0(uVar1);
  *param_1 = 0xd;
  param_1[1] = 9;
  param_1[2] = 0x1b;
  FUN_006ccf30();
  return;
}



/* ===== 60f710  FUN_0060f710  size=44 ===== */

void __fastcall FUN_0060f710(undefined4 param_1)

{
  FUN_006ccf30(param_1);
  return;
}



/* ===== 60f940  FUN_0060f940  size=18 ===== */

void FUN_0060f940(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 60f960  FUN_0060f960  size=129 ===== */

undefined4 * __thiscall
FUN_0060f960(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f96db;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006117e0(uVar1);
  *param_1 = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 60f9f0  FUN_0060f9f0  size=325 ===== */

void __fastcall FUN_0060f9f0(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f970b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (local_14 = 0; local_14 < *(int *)(param_1 + 4) + 1; local_14 = local_14 + 1) {
    if (*(int *)(param_1 + 0x14 + local_14 * 4) != 0) {
      if (*(int *)(param_1 + 0x14 + local_14 * 4) != 0) {
        FUN_005b6c00(1);
      }
      *(undefined4 *)(param_1 + 0x14 + local_14 * 4) = 0;
    }
  }
  for (local_14 = 0; local_14 < *(int *)(param_1 + 0x2c); local_14 = local_14 + 1) {
    piVar2 = (int *)FUN_004289a0(local_14);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_004289a0(local_14);
      if (*piVar2 != 0) {
        FUN_0060fb40(1);
      }
      puVar3 = (undefined4 *)FUN_004289a0(local_14);
      *puVar3 = 0;
    }
  }
  FUN_00611840(uVar1);
  local_8 = 0xffffffff;
  FUN_00611800();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 60fb40  FUN_0060fb40  size=44 ===== */

void * __thiscall FUN_0060fb40(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 60fb70  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f9738;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005b6c30(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 60fbc0  FUN_0060fbc0  size=118 ===== */

undefined4 * __thiscall FUN_0060fbc0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f9773;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072321c;
  FUN_006118a0(uVar1);
  param_1[0xb] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 60fc40  FUN_0060fc40  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_0060fc40(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 60fc70  ~CMFCFilterChunkValueImpl  size=107 ===== */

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
  
  puStack_c = &LAB_006f97a3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_0072321c;
  local_8 = 1;
  FUN_0060fce0(uVar1);
  local_8 = local_8 & 0xffffff00;
  FUN_006118c0();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 60fce0  FUN_0060fce0  size=150 ===== */

void __fastcall FUN_0060fce0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x30); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_004289c0(local_8);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_004289c0(local_8);
      if (*piVar1 != 0) {
        FUN_0060fd80(1);
      }
      puVar2 = (undefined4 *)FUN_004289c0(local_8);
      *puVar2 = 0;
    }
  }
  FUN_00611900();
  return;
}



/* ===== 60fd80  FUN_0060fd80  size=44 ===== */

void * __thiscall FUN_0060fd80(void *param_1,uint param_2)

{
  FUN_0060f9f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 60fdb0  FUN_0060fdb0  size=31 ===== */

void FUN_0060fdb0(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 60fdd0  FUN_0060fdd0  size=6249 ===== */

void __thiscall FUN_0060fdd0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  int *unaff_FS_OFFSET;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  int local_b8 [7];
  undefined1 local_9c [20];
  int local_88;
  char *local_84;
  char *local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f995e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar1 = strcmp(param_2,s_QUIT_WINDOW_00722f48);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    pvVar2 = operator_new(0x38);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_1c4 = 0;
    }
    else {
      local_1c4 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
    }
    local_8 = 0xffffffff;
    local_14 = local_1c4;
    FUN_00611920(local_1c4);
  }
  else {
    iVar1 = strcmp(param_2,s_NEW_QUIT_WINDOW_00722f54);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x2c) = 1;
      pvVar2 = operator_new(0x38);
      local_8 = 1;
      if (pvVar2 == (void *)0x0) {
        local_1c8 = 0;
      }
      else {
        local_1c8 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
      }
      local_8 = 0xffffffff;
      local_18 = local_1c8;
      FUN_00611920(local_1c8);
    }
    else {
      iVar1 = strcmp(param_2,s_MESSAGE_WINDOW_00722f64);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x2c) = 2;
        pvVar2 = operator_new(0x38);
        local_8 = 2;
        if (pvVar2 == (void *)0x0) {
          local_1cc = 0;
        }
        else {
          local_1cc = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
        }
        local_8 = 0xffffffff;
        local_1c = local_1cc;
        FUN_00611920(local_1cc);
      }
      else {
        iVar1 = strcmp(param_2,s_HYPER_TEXT_WINDOW_00722f74);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x2c) = 3;
          pvVar2 = operator_new(0x38);
          local_8 = 3;
          if (pvVar2 == (void *)0x0) {
            local_1d0 = 0;
          }
          else {
            local_1d0 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
          }
          local_8 = 0xffffffff;
          local_20 = local_1d0;
          FUN_00611920(local_1d0);
        }
        else {
          iVar1 = strcmp(param_2,s_VOLUME_WINDOW_00722f88);
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0x2c) = 4;
            pvVar2 = operator_new(0x38);
            local_8 = 4;
            if (pvVar2 == (void *)0x0) {
              local_1d4 = 0;
            }
            else {
              local_1d4 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
            }
            local_8 = 0xffffffff;
            local_24 = local_1d4;
            FUN_00611920(local_1d4);
          }
          else {
            iVar1 = strcmp(param_2,s_TRADE_WINDOW_00722f98);
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 0x2c) = 5;
              pvVar2 = operator_new(0x38);
              local_8 = 5;
              if (pvVar2 == (void *)0x0) {
                local_1d8 = 0;
              }
              else {
                local_1d8 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
              }
              local_8 = 0xffffffff;
              local_28 = local_1d8;
              FUN_00611920(local_1d8);
            }
            else {
              iVar1 = strcmp(param_2,s_TRANSACTION_WINDOW_00722fa8);
              if (iVar1 == 0) {
                *(undefined4 *)(param_1 + 0x2c) = 6;
                pvVar2 = operator_new(0x38);
                local_8 = 6;
                if (pvVar2 == (void *)0x0) {
                  local_1dc = 0;
                }
                else {
                  local_1dc = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
                }
                local_8 = 0xffffffff;
                local_2c = local_1dc;
                FUN_00611920(local_1dc);
              }
              else {
                iVar1 = strcmp(param_2,s_MACRO_WINDOW_00722fbc);
                if (iVar1 == 0) {
                  *(undefined4 *)(param_1 + 0x2c) = 7;
                  pvVar2 = operator_new(0x38);
                  local_8 = 7;
                  if (pvVar2 == (void *)0x0) {
                    local_1e0 = 0;
                  }
                  else {
                    local_1e0 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
                  }
                  local_8 = 0xffffffff;
                  local_30 = local_1e0;
                  FUN_00611920(local_1e0);
                }
                else {
                  iVar1 = strcmp(param_2,s_ADENA_EXCHANGE_WINDOW_00722fcc);
                  if (iVar1 == 0) {
                    *(undefined4 *)(param_1 + 0x2c) = 8;
                    pvVar2 = operator_new(0x38);
                    local_8 = 8;
                    if (pvVar2 == (void *)0x0) {
                      local_1e4 = 0;
                    }
                    else {
                      local_1e4 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
                    }
                    local_8 = 0xffffffff;
                    local_34 = local_1e4;
                    FUN_00611920(local_1e4);
                  }
                  else {
                    iVar1 = strcmp(param_2,s_EXCHANGE_WINDOW_00722fe4);
                    if (iVar1 == 0) {
                      *(undefined4 *)(param_1 + 0x2c) = 9;
                      pvVar2 = operator_new(0x38);
                      local_8 = 9;
                      if (pvVar2 == (void *)0x0) {
                        local_1e8 = 0;
                      }
                      else {
                        local_1e8 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
                      }
                      local_8 = 0xffffffff;
                      local_38 = local_1e8;
                      FUN_00611920(local_1e8);
                    }
                    else {
                      iVar1 = strcmp(param_2,s_CALCULATE_WINDOW_00722ff4);
                      if (iVar1 == 0) {
                        *(undefined4 *)(param_1 + 0x2c) = 10;
                        pvVar2 = operator_new(0x38);
                        local_8 = 10;
                        if (pvVar2 == (void *)0x0) {
                          local_1ec = 0;
                        }
                        else {
                          local_1ec = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
                        }
                        local_8 = 0xffffffff;
                        local_3c = local_1ec;
                        FUN_00611920(local_1ec);
                      }
                      else {
                        iVar1 = strcmp(param_2,s_PET_QUICK_WINDOW_00723008);
                        if (iVar1 == 0) {
                          *(undefined4 *)(param_1 + 0x2c) = 0xb;
                          pvVar2 = operator_new(0x38);
                          local_8 = 0xb;
                          if (pvVar2 == (void *)0x0) {
                            local_1f0 = 0;
                          }
                          else {
                            local_1f0 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
                          }
                          local_8 = 0xffffffff;
                          local_40 = local_1f0;
                          FUN_00611920(local_1f0);
                        }
                        else {
                          iVar1 = strcmp(param_2,s_BOOK_MARK_WINDOW_0072301c);
                          if (iVar1 == 0) {
                            *(undefined4 *)(param_1 + 0x2c) = 0xc;
                            pvVar2 = operator_new(0x38);
                            local_8 = 0xc;
                            if (pvVar2 == (void *)0x0) {
                              local_1f4 = 0;
                            }
                            else {
                              local_1f4 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
                            }
                            local_8 = 0xffffffff;
                            local_44 = local_1f4;
                            FUN_00611920(local_1f4);
                          }
                          else {
                            iVar1 = strcmp(param_2,s_COOK_BOOK_WINDOW_00723030);
                            if (iVar1 == 0) {
                              *(undefined4 *)(param_1 + 0x2c) = 0xd;
                              pvVar2 = operator_new(0x38);
                              local_8 = 0xd;
                              if (pvVar2 == (void *)0x0) {
                                local_1f8 = 0;
                              }
                              else {
                                local_1f8 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
                              }
                              local_8 = 0xffffffff;
                              local_48 = local_1f8;
                              FUN_00611920(local_1f8);
                            }
                            else {
                              iVar1 = strcmp(param_2,s_DRAGON_GATE_WINDOW_00723044);
                              if (iVar1 == 0) {
                                *(undefined4 *)(param_1 + 0x2c) = 0xe;
                                pvVar2 = operator_new(0x38);
                                local_8 = 0xe;
                                if (pvVar2 == (void *)0x0) {
                                  local_1fc = 0;
                                }
                                else {
                                  local_1fc = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
                                }
                                local_8 = 0xffffffff;
                                local_4c = local_1fc;
                                FUN_00611920(local_1fc);
                              }
                              else {
                                iVar1 = strcmp(param_2,s_PARTY_INTERFACE_00723058);
                                if (iVar1 == 0) {
                                  *(undefined4 *)(param_1 + 0x2c) = 0xf;
                                  pvVar2 = operator_new(0x38);
                                  local_8 = 0xf;
                                  if (pvVar2 == (void *)0x0) {
                                    local_200 = 0;
                                  }
                                  else {
                                    local_200 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
                                  }
                                  local_8 = 0xffffffff;
                                  local_50 = local_200;
                                  FUN_00611920(local_200);
                                }
                                else {
                                  iVar1 = strcmp(param_2,s_ADENA_WAREHOUSE_WINDOW_00723068);
                                  if (iVar1 == 0) {
                                    *(undefined4 *)(param_1 + 0x2c) = 0x10;
                                    pvVar2 = operator_new(0x38);
                                    local_8 = 0x10;
                                    if (pvVar2 == (void *)0x0) {
                                      local_204 = 0;
                                    }
                                    else {
                                      local_204 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0);
                                    }
                                    local_8 = 0xffffffff;
                                    local_54 = local_204;
                                    FUN_00611920(local_204);
                                  }
                                  else {
                                    iVar1 = strcmp(param_2,s_WAREHOUSE_WINDOW_00723080);
                                    if (iVar1 == 0) {
                                      *(undefined4 *)(param_1 + 0x2c) = 0x11;
                                      pvVar2 = operator_new(0x38);
                                      local_8 = 0x11;
                                      if (pvVar2 == (void *)0x0) {
                                        local_208 = 0;
                                      }
                                      else {
                                        local_208 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0,0
                                                                );
                                      }
                                      local_8 = 0xffffffff;
                                      local_58 = local_208;
                                      FUN_00611920(local_208);
                                    }
                                    else {
                                      iVar1 = strcmp(param_2,s_CASH_SHOP_WINDOW_00723094);
                                      if (iVar1 == 0) {
                                        *(undefined4 *)(param_1 + 0x2c) = 0x12;
                                        pvVar2 = operator_new(0x38);
                                        local_8 = 0x12;
                                        if (pvVar2 == (void *)0x0) {
                                          local_20c = 0;
                                        }
                                        else {
                                          local_20c = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c),0
                                                                   ,0);
                                        }
                                        local_8 = 0xffffffff;
                                        local_5c = local_20c;
                                        FUN_00611920(local_20c);
                                      }
                                      else {
                                        iVar1 = strcmp(param_2,s_PARTY_PET_RT_WINDOW_007230a8);
                                        if (iVar1 == 0) {
                                          *(undefined4 *)(param_1 + 0x2c) = 0x13;
                                          pvVar2 = operator_new(0x38);
                                          local_8 = 0x13;
                                          if (pvVar2 == (void *)0x0) {
                                            local_210 = 0;
                                          }
                                          else {
                                            local_210 = FUN_0060f960(*(undefined4 *)(param_1 + 0x2c)
                                                                     ,0,0);
                                          }
                                          local_8 = 0xffffffff;
                                          local_60 = local_210;
                                          FUN_00611920(local_210);
                                        }
                                        else {
                                          iVar1 = strcmp(param_2,s_MACRO_EXTEND_WINDOW_007230bc);
                                          if (iVar1 == 0) {
                                            *(undefined4 *)(param_1 + 0x2c) = 0x14;
                                            pvVar2 = operator_new(0x38);
                                            local_8 = 0x14;
                                            if (pvVar2 == (void *)0x0) {
                                              local_214 = 0;
                                            }
                                            else {
                                              local_214 = FUN_0060f960(*(undefined4 *)
                                                                        (param_1 + 0x2c),0,0);
                                            }
                                            local_8 = 0xffffffff;
                                            local_64 = local_214;
                                            FUN_00611920(local_214);
                                          }
                                          else {
                                            iVar1 = strcmp(param_2,s_TIME_MAIN_WINDOW_007230d0);
                                            if (iVar1 == 0) {
                                              *(undefined4 *)(param_1 + 0x2c) = 0x15;
                                              pvVar2 = operator_new(0x38);
                                              local_8 = 0x15;
                                              if (pvVar2 == (void *)0x0) {
                                                local_218 = 0;
                                              }
                                              else {
                                                local_218 = FUN_0060f960(*(undefined4 *)
                                                                          (param_1 + 0x2c),0,0);
                                              }
                                              local_8 = 0xffffffff;
                                              local_68 = local_218;
                                              FUN_00611920(local_218);
                                            }
                                            else {
                                              iVar1 = strcmp(param_2,s_TIME_SUB_WINDOW_007230e4);
                                              if (iVar1 == 0) {
                                                *(undefined4 *)(param_1 + 0x2c) = 0x16;
                                                pvVar2 = operator_new(0x38);
                                                local_8 = 0x16;
                                                if (pvVar2 == (void *)0x0) {
                                                  local_21c = 0;
                                                }
                                                else {
                                                  local_21c = FUN_0060f960(*(undefined4 *)
                                                                            (param_1 + 0x2c),0,0);
                                                }
                                                local_8 = 0xffffffff;
                                                local_6c = local_21c;
                                                FUN_00611920(local_21c);
                                              }
                                              else {
                                                iVar1 = strcmp(param_2,s_WEB_WINDOW_007230f4);
                                                if (iVar1 == 0) {
                                                  *(undefined4 *)(param_1 + 0x2c) = 0x17;
                                                  pvVar2 = operator_new(0x38);
                                                  local_8 = 0x17;
                                                  if (pvVar2 == (void *)0x0) {
                                                    local_220 = 0;
                                                  }
                                                  else {
                                                    local_220 = FUN_0060f960(*(undefined4 *)
                                                                              (param_1 + 0x2c),0,0);
                                                  }
                                                  local_8 = 0xffffffff;
                                                  local_70 = local_220;
                                                  FUN_00611920(local_220);
                                                }
                                                else {
                                                  iVar1 = strcmp(param_2,
                                                  s_GIFT_MESSAGE_WINDOW_00723100);
                                                  if (iVar1 == 0) {
                                                    *(undefined4 *)(param_1 + 0x2c) = 0x18;
                                                    pvVar2 = operator_new(0x38);
                                                    local_8 = 0x18;
                                                    if (pvVar2 == (void *)0x0) {
                                                      local_224 = 0;
                                                    }
                                                    else {
                                                      local_224 = FUN_0060f960(*(undefined4 *)
                                                                                (param_1 + 0x2c),0,0
                                                                              );
                                                    }
                                                    local_8 = 0xffffffff;
                                                    local_74 = local_224;
                                                    FUN_00611920(local_224);
                                                  }
                                                  else {
                                                    iVar1 = strcmp(param_2,s_NOTICE_WINDOW_00723114)
                                                    ;
                                                    if (iVar1 == 0) {
                                                      *(undefined4 *)(param_1 + 0x2c) = 0x19;
                                                      pvVar2 = operator_new(0x38);
                                                      local_8 = 0x19;
                                                      if (pvVar2 == (void *)0x0) {
                                                        local_228 = 0;
                                                      }
                                                      else {
                                                        local_228 = FUN_0060f960(*(undefined4 *)
                                                                                  (param_1 + 0x2c),0
                                                                                 ,0);
                                                      }
                                                      local_8 = 0xffffffff;
                                                      local_78 = local_228;
                                                      FUN_00611920(local_228);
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
                }
              }
            }
          }
        }
      }
    }
  }
  for (local_7c = 0; *(int *)(param_3 + local_7c * 4) != 0; local_7c = local_7c + 2) {
    local_84 = *(char **)(param_3 + local_7c * 4);
    local_80 = *(char **)(param_3 + 4 + local_7c * 4);
    iVar1 = strcmp(local_84,s_surfName_00723124);
    if (iVar1 != 0) {
      iVar1 = strcmp(local_84,s_surfNumber_00723130);
      if (iVar1 == 0) {
        piVar3 = (int *)FUN_004289c0(*(undefined4 *)(param_1 + 0x2c));
        local_88 = *piVar3;
        iVar1 = strcmp(param_2,s_SURF_IMAGE_0072313c);
        if ((iVar1 == 0) || (iVar1 = strcmp(param_2,s_WEB_CTRL_00723148), iVar1 == 0)) {
          FUN_00611640(0,0,0);
          local_8 = 0x1a;
          *(int *)(local_88 + 4) = *(int *)(local_88 + 4) + 1;
          pvVar2 = operator_new(0x14);
          local_8._0_1_ = 0x1b;
          if (pvVar2 == (void *)0x0) {
            local_22c = 0;
          }
          else {
            local_22c = FUN_00611680(local_9c);
          }
          local_8 = CONCAT31(local_8._1_3_,0x1a);
          *(undefined4 *)(local_88 + 0x14 + *(int *)(local_88 + 4) * 4) = local_22c;
          uVar4 = func_0x655460ad(local_80);
          **(undefined4 **)(local_88 + 0x14 + *(int *)(local_88 + 4) * 4) = uVar4;
          local_8 = 0xffffffff;
          FUN_005b6c30();
        }
        else {
          iVar1 = strcmp(param_2,s_IMAGE_00723154);
          if ((((iVar1 == 0) || (iVar1 = strcmp(param_2,s_IMAGE_BTN_0072315c), iVar1 == 0)) ||
              (iVar1 = strcmp(param_2,s_STAGE3_BTN_00723168), iVar1 == 0)) ||
             (iVar1 = strcmp(param_2,s_ITEM_LIST_ADJUST_00723174), iVar1 == 0)) {
            FUN_006116d0(0);
            local_8 = 0x1c;
            local_b8[0] = atoi(local_80);
            *(int *)(local_88 + 8) = *(int *)(local_88 + 8) + 1;
            pvVar2 = operator_new(0x1c);
            local_8._0_1_ = 0x1d;
            if (pvVar2 == (void *)0x0) {
              local_230 = 0;
            }
            else {
              local_230 = FUN_00611730(local_b8);
            }
            local_8 = CONCAT31(local_8._1_3_,0x1c);
            FUN_00611860(local_230);
            local_8 = 0xffffffff;
            FID_conflict__bad_alloc();
          }
        }
      }
      else {
        iVar1 = strcmp(local_84,&DAT_00723188);
        if (iVar1 == 0) {
          piVar3 = (int *)FUN_004289c0(*(undefined4 *)(param_1 + 0x2c));
          iVar1 = *piVar3;
          iVar5 = strcmp(param_2,s_SURF_IMAGE_00723190);
          if ((iVar5 == 0) || (iVar5 = strcmp(param_2,s_WEB_CTRL_0072319c), iVar5 == 0)) {
            iVar5 = atoi(local_80);
            *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 4) = iVar5;
          }
          else {
            iVar5 = atoi(local_80);
            piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
            *(int *)(*piVar3 + 4) = iVar5;
          }
        }
        else {
          iVar1 = strcmp(local_84,&DAT_007231a8);
          if (iVar1 == 0) {
            piVar3 = (int *)FUN_004289c0(*(undefined4 *)(param_1 + 0x2c));
            iVar1 = *piVar3;
            iVar5 = strcmp(param_2,s_SURF_IMAGE_007231b0);
            if ((iVar5 == 0) || (iVar5 = strcmp(param_2,s_WEB_CTRL_007231bc), iVar5 == 0)) {
              iVar5 = atoi(local_80);
              *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 8) = iVar5;
            }
            else {
              iVar5 = atoi(local_80);
              piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
              *(int *)(*piVar3 + 8) = iVar5;
            }
          }
          else {
            iVar1 = strcmp(local_84,s_xRPos_007231c8);
            if (iVar1 == 0) {
              piVar3 = (int *)FUN_004289c0(*(undefined4 *)(param_1 + 0x2c));
              iVar1 = *piVar3;
              iVar5 = strcmp(param_2,s_SURF_IMAGE_007231d0);
              if (iVar5 == 0) {
                iVar5 = atoi(local_80);
                *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 4) =
                     iVar5 + *(int *)(iVar1 + 0xc);
              }
              else {
                iVar6 = atoi(local_80);
                iVar5 = *(int *)(iVar1 + 0xc);
                piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
                *(int *)(*piVar3 + 4) = iVar6 + iVar5;
              }
            }
            else {
              iVar1 = strcmp(local_84,s_yRPos_007231dc);
              if (iVar1 == 0) {
                piVar3 = (int *)FUN_004289c0(*(undefined4 *)(param_1 + 0x2c));
                iVar1 = *piVar3;
                iVar5 = strcmp(param_2,s_SURF_IMAGE_007231e4);
                if (iVar5 == 0) {
                  iVar5 = atoi(local_80);
                  *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 8) =
                       iVar5 + *(int *)(iVar1 + 0x10);
                }
                else {
                  iVar6 = atoi(local_80);
                  iVar5 = *(int *)(iVar1 + 0x10);
                  piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
                  *(int *)(*piVar3 + 8) = iVar6 + iVar5;
                }
              }
              else {
                iVar1 = strcmp(local_84,&DAT_007231f0);
                if (iVar1 == 0) {
                  piVar3 = (int *)FUN_004289c0(*(undefined4 *)(param_1 + 0x2c));
                  iVar1 = *piVar3;
                  iVar5 = strcmp(param_2,s_SURF_IMAGE_007231f4);
                  if (iVar5 == 0) {
                    iVar5 = atoi(local_80);
                    *(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 0xc) = iVar5;
                  }
                  else {
                    iVar5 = atoi(local_80);
                    piVar3 = (int *)FUN_004289a0(*(undefined4 *)(iVar1 + 8));
                    *(int *)(*piVar3 + 0x18) = iVar5;
                  }
                }
                else {
                  iVar1 = strcmp(local_84,&DAT_00723200);
                  if (iVar1 == 0) {
                    piVar3 = (int *)FUN_004289c0(*(undefined4 *)(param_1 + 0x2c));
                    iVar1 = *piVar3;
                    iVar5 = atoi(local_80);
                    *(int *)(iVar1 + 0xc) = iVar5;
                  }
                  else {
                    iVar1 = strcmp(local_84,&DAT_00723204);
                    if (iVar1 == 0) {
                      piVar3 = (int *)FUN_004289c0(*(undefined4 *)(param_1 + 0x2c));
                      iVar1 = *piVar3;
                      iVar5 = atoi(local_80);
                      *(int *)(iVar1 + 0x10) = iVar5;
                    }
                    else {
                      iVar1 = strcmp(local_84,&DAT_00723208);
                      if (iVar1 == 0) {
                        piVar3 = (int *)FUN_004289c0(*(undefined4 *)(param_1 + 0x2c));
                        iVar1 = *piVar3;
                        iVar5 = strcmp(param_2,s_WEB_CTRL_0072320c);
                        if (iVar5 == 0) {
                          if (*(int *)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 0x10) == 0
                             ) {
                            sVar7 = strlen(local_80);
                            pvVar2 = operator_new__(sVar7 + 1);
                            *(void **)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 0x10) =
                                 pvVar2;
                          }
                          strcpy(*(char **)(*(int *)(iVar1 + 0x14 + *(int *)(iVar1 + 4) * 4) + 0x10)
                                 ,local_80);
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
  *unaff_FS_OFFSET = local_10;
  return;
}



