/* ===== 430190  FUN_00430190  size=113 ===== */

void __fastcall FUN_00430190(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00573fd0();
  *(int *)(param_1 + 0x50) = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  uVar4 = 0x8003;
  iVar1 = *(int *)(param_1 + 8) + DAT_008bf90c;
  iVar2 = *(int *)(param_1 + 4) + DAT_008bf908;
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041c3b0(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x50));
  FUN_00579120(uVar3,iVar2,iVar1,uVar4);
  return;
}



/* ===== 430210  FUN_00430210  size=244 ===== */

undefined4 * __thiscall
FUN_00430210(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7978;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00711894;
  param_1[8] = param_2;
  param_1[9] = param_3;
  param_1[10] = param_6;
  param_1[0xb] = param_7;
  FUN_0040cf50(local_18,&param_4);
  FUN_0041c3b0(param_2);
  iVar2 = FUN_00424970();
  param_1[3] = iVar2 + param_4;
  FUN_0041c3b0(param_2);
  iVar2 = FUN_004249a0();
  param_1[4] = iVar2 + param_5;
  *(undefined1 *)(param_1 + 5) = 1;
  param_1[0xc] = 0;
  FUN_0057e4c0(param_6,FUN_00430450,param_1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 430310  FUN_00430310  size=44 ===== */

void * __thiscall FUN_00430310(void *param_1,uint param_2)

{
  FUN_00430340();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 430340  FUN_00430340  size=96 ===== */

void __fastcall FUN_00430340(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e79a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00711894;
  local_8 = 0;
  FUN_0057e720(param_1,uVar1);
  local_8 = 0xffffffff;
  FUN_004433e0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4303a0  FUN_004303a0  size=15 ===== */

undefined1 FUN_004303a0(void)

{
  return 0;
}



/* ===== 4303b0  FUN_004303b0  size=150 ===== */

void __fastcall FUN_004303b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    local_30 = (int *)(param_1 + 4);
  }
  else {
    local_30 = (int *)FUN_004295a0(local_28,*(int *)(param_1 + 0x2c) + 0x14);
  }
  local_18 = local_30;
  local_14 = *local_30;
  local_10 = local_30[1];
  local_c = local_30[2];
  local_8 = local_30[3];
  iVar1 = local_10 + DAT_008bf90c;
  iVar2 = local_14 + DAT_008bf908;
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041c3b0(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x30));
  FUN_0042eb40(uVar3,iVar2,iVar1);
  return;
}



/* ===== 430450  FUN_00430450  size=82 ===== */

void FUN_00430450(int param_1)

{
  if (*(int *)(param_1 + 0x30) < *(int *)(param_1 + 0x24) + -1) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  FUN_0057e4c0(*(undefined4 *)(param_1 + 0x28),FUN_00430450,param_1);
  return;
}



/* ===== 4304b0  FUN_004304b0  size=19 ===== */

void FUN_004304b0(void)

{
  FUN_005a9c50(DAT_00780b84);
  return;
}



/* ===== 4304d0  FUN_004304d0  size=87 ===== */

void FUN_004304d0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_00780b84 != 0)) {
    *(int *)(*(int *)(DAT_00780b84 + 8) + 0x14) =
         *(int *)(*(int *)(DAT_00780b84 + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_00780b84 + 8) + 0x18) =
         *(int *)(*(int *)(DAT_00780b84 + 8) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 430530  FUN_00430530  size=3659 ===== */

undefined4 * __fastcall FUN_00430530(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 local_130;
  int local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined1 local_f8 [24];
  void *local_e0;
  undefined4 local_dc;
  void *local_d0;
  int local_cc;
  void *local_c0;
  undefined4 local_bc;
  void *local_b0;
  undefined4 local_ac;
  void *local_a0;
  undefined4 local_9c;
  void *local_90;
  undefined4 local_8c;
  void *local_80;
  undefined4 local_7c;
  void *local_70;
  undefined4 local_6c;
  void *local_60;
  undefined4 local_5c;
  void *local_50;
  undefined4 local_4c;
  void *local_40;
  undefined4 local_3c;
  void *local_30;
  undefined4 local_2c;
  void *local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7a7c;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00711928;
  local_28 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_28 == (void *)0x0) {
    local_100 = 0;
  }
  else {
    local_100 = FUN_00443980(0x14,0x23,0xffffffff);
  }
  local_24 = local_100;
  local_8._0_1_ = 0;
  param_1[2] = local_100;
  local_30 = operator_new(0x54);
  local_8._0_1_ = 2;
  if (local_30 == (void *)0x0) {
    local_104 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 0;
    pcVar9 = FUN_00431880;
    uVar8 = 1;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 1;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar3[1];
    uVar7 = *puVar3;
    uVar6 = 1;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    iVar4 = *(int *)*puVar3 + 2;
    uVar6 = 1;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    local_104 = FUN_004fea20(*(undefined4 *)*puVar3,iVar4,uVar7,uVar8,pcVar9,uVar10,uVar11,uVar12,
                             uVar14);
  }
  local_2c = local_104;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(0,local_104);
  for (local_20 = 0; local_20 < 9; local_20 = local_20 + 1) {
    local_40 = operator_new(0x54);
    local_8._0_1_ = 3;
    if (local_40 == (void *)0x0) {
      local_108 = 0;
    }
    else {
      uVar14 = param_1[2];
      uVar11 = 0;
      uVar10 = 3;
      iVar5 = local_20 + 1;
      pcVar9 = FUN_00431880;
      uVar8 = 2;
      FUN_004289c0(10);
      piVar2 = (int *)FUN_004289a0(uVar8);
      iVar4 = *(int *)(*piVar2 + 8) + (local_20 / 3) * -0x11;
      uVar8 = 2;
      FUN_004289c0(10);
      piVar2 = (int *)FUN_004289a0(uVar8);
      puVar3 = (undefined4 *)FUN_00414220((local_20 % 3) * 0x1c + *(int *)(*piVar2 + 4),iVar4);
      uVar8 = puVar3[1];
      uVar7 = *puVar3;
      uVar6 = 2;
      FUN_004289c0(10);
      puVar3 = (undefined4 *)FUN_004289a0(uVar6);
      iVar4 = *(int *)*puVar3 + 2 + local_20 * 3;
      uVar6 = 2;
      FUN_004289c0(10);
      puVar3 = (undefined4 *)FUN_004289a0(uVar6);
      local_108 = FUN_004fea20(local_20 * 3 + *(int *)*puVar3,iVar4,uVar7,uVar8,pcVar9,iVar5,uVar10,
                               uVar11,uVar14);
    }
    local_3c = local_108;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00443b00(local_20 + 1,local_108);
  }
  local_50 = operator_new(0x54);
  local_8._0_1_ = 4;
  if (local_50 == (void *)0x0) {
    local_10c = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 10;
    pcVar9 = FUN_00431880;
    uVar8 = 3;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 3;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar3[1];
    uVar7 = *puVar3;
    uVar6 = 3;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    iVar4 = *(int *)*puVar3 + 2;
    uVar6 = 3;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    local_10c = FUN_004fea20(*(undefined4 *)*puVar3,iVar4,uVar7,uVar8,pcVar9,uVar10,uVar11,uVar12,
                             uVar14);
  }
  local_4c = local_10c;
  local_8._0_1_ = 0;
  FUN_00443b00(10,local_10c);
  local_60 = operator_new(0x54);
  local_8._0_1_ = 5;
  if (local_60 == (void *)0x0) {
    local_110 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 0xb;
    pcVar9 = FUN_00431880;
    uVar8 = 4;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 4;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar3[1];
    uVar7 = *puVar3;
    uVar6 = 4;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    iVar4 = *(int *)*puVar3 + 2;
    uVar6 = 4;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    local_110 = FUN_004fea20(*(undefined4 *)*puVar3,iVar4,uVar7,uVar8,pcVar9,uVar10,uVar11,uVar12,
                             uVar14);
  }
  local_5c = local_110;
  local_8._0_1_ = 0;
  FUN_00443b00(0xb,local_110);
  local_70 = operator_new(0x54);
  local_8._0_1_ = 6;
  if (local_70 == (void *)0x0) {
    local_114 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 0xc;
    pcVar9 = FUN_00431880;
    uVar8 = 5;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 5;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar3[1];
    uVar7 = *puVar3;
    uVar6 = 5;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    iVar4 = *(int *)*puVar3 + 2;
    uVar6 = 5;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    local_114 = FUN_004fea20(*(undefined4 *)*puVar3,iVar4,uVar7,uVar8,pcVar9,uVar10,uVar11,uVar12,
                             uVar14);
  }
  local_6c = local_114;
  local_8._0_1_ = 0;
  FUN_00443b00(0xc,local_114);
  local_80 = operator_new(0x54);
  local_8._0_1_ = 7;
  if (local_80 == (void *)0x0) {
    local_118 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 0xd;
    pcVar9 = FUN_00431880;
    uVar8 = 6;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 6;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar3[1];
    uVar7 = *puVar3;
    uVar6 = 6;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    iVar4 = *(int *)*puVar3 + 2;
    uVar6 = 6;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    local_118 = FUN_004fea20(*(undefined4 *)*puVar3,iVar4,uVar7,uVar8,pcVar9,uVar10,uVar11,uVar12,
                             uVar14);
  }
  local_7c = local_118;
  local_8._0_1_ = 0;
  FUN_00443b00(0xd,local_118);
  local_90 = operator_new(0x54);
  local_8._0_1_ = 8;
  if (local_90 == (void *)0x0) {
    local_11c = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 0xe;
    pcVar9 = FUN_00431880;
    uVar8 = 7;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 7;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar3[1];
    uVar7 = *puVar3;
    uVar6 = 7;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    iVar4 = *(int *)*puVar3 + 2;
    uVar6 = 7;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    local_11c = FUN_004fea20(*(undefined4 *)*puVar3,iVar4,uVar7,uVar8,pcVar9,uVar10,uVar11,uVar12,
                             uVar14);
  }
  local_8c = local_11c;
  local_8._0_1_ = 0;
  FUN_00443b00(0xe,local_11c);
  local_a0 = operator_new(0x54);
  local_8._0_1_ = 9;
  if (local_a0 == (void *)0x0) {
    local_120 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 0xf;
    pcVar9 = FUN_00431880;
    uVar8 = 8;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 8;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar3[1];
    uVar7 = *puVar3;
    uVar6 = 8;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    iVar4 = *(int *)*puVar3 + 2;
    uVar6 = 8;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    local_120 = FUN_004fea20(*(undefined4 *)*puVar3,iVar4,uVar7,uVar8,pcVar9,uVar10,uVar11,uVar12,
                             uVar14);
  }
  local_9c = local_120;
  local_8._0_1_ = 0;
  FUN_00443b00(0xf,local_120);
  local_b0 = operator_new(0x54);
  local_8._0_1_ = 10;
  if (local_b0 == (void *)0x0) {
    local_124 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 0x10;
    pcVar9 = FUN_00431880;
    uVar8 = 9;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 9;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar3[1];
    uVar7 = *puVar3;
    uVar6 = 9;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    iVar4 = *(int *)*puVar3 + 2;
    uVar6 = 9;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    local_124 = FUN_004fea20(*(undefined4 *)*puVar3,iVar4,uVar7,uVar8,pcVar9,uVar10,uVar11,uVar12,
                             uVar14);
  }
  local_ac = local_124;
  local_8._0_1_ = 0;
  FUN_00443b00(0x10,local_124);
  local_c0 = operator_new(0x4c);
  local_8._0_1_ = 0xb;
  if (local_c0 == (void *)0x0) {
    local_128 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 0;
    pcVar9 = FUN_004304b0;
    uVar8 = 0;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 0;
    FUN_004289c0(10);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar3[1];
    uVar7 = *puVar3;
    uVar6 = 0;
    FUN_004289c0(10);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    local_128 = FUN_004fe430(*(undefined4 *)*puVar3,uVar7,uVar8,pcVar9,uVar10,uVar11,uVar12,uVar14);
  }
  local_bc = local_128;
  local_8._0_1_ = 0;
  FUN_00443b00(0x11,local_128);
  local_d0 = operator_new(0x60);
  local_8._0_1_ = 0xc;
  if (local_d0 == (void *)0x0) {
    local_12c = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    uVar10 = 0;
    uVar6 = 0;
    uVar7 = 10;
    uVar8 = 0x4e;
    puVar3 = (undefined4 *)FUN_00414220(0x1f,0x28);
    local_12c = FUN_00501ea0(&DAT_007118ec,*puVar3,puVar3[1],uVar8,uVar7,uVar6,uVar10,uVar11,uVar12,
                             uVar14);
  }
  local_cc = local_12c;
  local_8._0_1_ = 0;
  local_1c = local_12c;
  FUN_00501e80(0);
  *(undefined4 *)(local_1c + 0x5c) = 0;
  FUN_00502080(2);
  FUN_00502300(&DAT_007118f0);
  FUN_00443b00(0x12,local_1c);
  local_e0 = operator_new(0x88);
  local_8._0_1_ = 0xd;
  if (local_e0 == (void *)0x0) {
    local_130 = 0;
  }
  else {
    uVar14 = param_1[2];
    piVar2 = (int *)FUN_004289c0(10);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    iVar4 = FUN_004249a0(uVar14);
    iVar4 = iVar4 + 0x32;
    piVar2 = (int *)FUN_004289c0(10);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    uVar8 = FUN_00424970(iVar4);
    uVar6 = 3;
    uVar7 = 0;
    pcVar9 = FUN_004304d0;
    puVar3 = (undefined4 *)FUN_004141e0(1,1,0xa1,0x14);
    local_130 = FUN_004fda70(*puVar3,puVar3[1],puVar3[2],puVar3[3],pcVar9,uVar7,uVar6,uVar8,iVar4,
                             uVar14);
  }
  local_dc = local_130;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(0x13,local_130);
  uVar14 = 100;
  piVar2 = (int *)FUN_004289c0(10);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970(uVar14);
  FUN_00414220(iVar4 * -3 + 800,uVar14);
  *(int *)(param_1[2] + 0x14) = *(int *)(param_1[2] + 0x14) + local_18;
  *(int *)(param_1[2] + 0x18) = *(int *)(param_1[2] + 0x18) + local_14;
  piVar2 = &local_18;
  puVar13 = local_f8;
  FUN_00443b20(0x13);
  FUN_0040cf50(puVar13,piVar2);
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  piVar2 = (int *)FUN_004289c0(10);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970();
  param_1[8] = iVar4 + 4;
  piVar2 = (int *)FUN_004289c0(10);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_004249a0();
  param_1[9] = iVar4 + 4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 431380  FUN_00431380  size=44 ===== */

void * __thiscall FUN_00431380(void *param_1,uint param_2)

{
  FUN_004313b0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4313b0  FUN_004313b0  size=129 ===== */

void __fastcall FUN_004313b0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e7aa8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00711928;
  local_8 = 0;
  if (param_1[2] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1,uVar2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 431440  FUN_00431440  size=200 ===== */

void FUN_00431440(void)

{
  char *_Source;
  size_t sVar1;
  uint local_58;
  char local_54 [68];
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = FUN_00443b20(0x12);
  _Source = (char *)FUN_00502380();
  strcpy(local_54,_Source);
  local_8 = 0;
  while( true ) {
    sVar1 = strlen(local_54);
    if (sVar1 <= local_8) break;
    if (local_54[local_8] == ',') {
      local_58 = local_8;
      while( true ) {
        sVar1 = strlen(local_54);
        if (sVar1 - 1 <= local_58) break;
        local_54[local_58] = local_54[local_58 + 1];
        local_58 = local_58 + 1;
      }
      local_54[local_58] = '\0';
      local_8 = 0;
    }
    local_8 = local_8 + 1;
  }
  _atoi64(local_54);
  FUN_006ccf30();
  return;
}



/* ===== 431510  FUN_00431510  size=459 ===== */

void FUN_00431510(char *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined1 local_9c [64];
  char local_5c [68];
  uint local_18;
  undefined8 local_14;
  undefined4 local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = FUN_00443b20(0x12);
  lVar3 = _atoi64(param_1);
  local_14._4_4_ = (int)((ulonglong)lVar3 >> 0x20);
  local_14 = lVar3;
  if ((local_14._4_4_ < 1) && (lVar3 < 0)) {
    FUN_005020a0(DAT_00762a6c);
    lVar3 = local_14;
  }
  else {
    local_14._0_4_ = (uint)lVar3;
    if ((local_14._4_4_ < 1) && ((lVar3 < 0 || ((uint)local_14 < 10000)))) {
      FUN_005020a0(DAT_00762a98);
      lVar3 = local_14;
    }
    else if ((local_14._4_4_ < 1) && ((lVar3 < 0 || ((uint)local_14 < 100000)))) {
      FUN_005020a0(DAT_00762a8c);
      lVar3 = local_14;
    }
    else if ((local_14._4_4_ < 1) && ((lVar3 < 0 || ((uint)local_14 < 1000000)))) {
      FUN_005020a0(DAT_00762b00);
      lVar3 = local_14;
    }
    else if ((local_14._4_4_ < 1) && ((lVar3 < 0 || ((uint)local_14 < 10000000)))) {
      FUN_005020a0(DAT_00762ad4);
      lVar3 = local_14;
    }
    else if ((local_14._4_4_ < 1) && ((lVar3 < 0 || ((uint)local_14 < 100000000)))) {
      FUN_005020a0(DAT_00762a70);
      lVar3 = local_14;
    }
    else if ((-1 < lVar3) && ((0 < local_14._4_4_ || (99999999 < (uint)local_14)))) {
      FUN_005020a0(DAT_00762ae8);
      lVar3 = local_14;
    }
  }
  local_14 = lVar3;
  if (((uint)local_14 == -0x540be401) && (local_14._4_4_ == -3)) {
    strcpy(local_5c,s_Error_007118f4);
  }
  else if ((local_14._4_4_ < 1) && (local_14 < 0)) {
    iVar1 = -(uint)local_14;
    iVar2 = -(local_14._4_4_ + (uint)((uint)local_14 != 0));
    local_14 = CONCAT44(iVar2,iVar1);
    FUN_0045eb60(local_9c,iVar1,iVar2);
    sprintf(local_5c,(char *)&PTR_DAT_007118fc,local_9c);
  }
  else {
    FUN_0045eb60(local_5c,(uint)local_14,local_14._4_4_);
  }
  FUN_00502300(local_5c);
  FUN_006ccf30();
  return;
}



/* ===== 4316e0  FUN_004316e0  size=383 ===== */

/* WARNING: Removing unreachable block (ram,0x00431802) */
/* WARNING: Removing unreachable block (ram,0x00431813) */

void FUN_004316e0(void)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 local_7c;
  undefined4 local_78;
  char local_74 [104];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = *(undefined4 *)(DAT_00780b84 + 0x1c);
  lVar2 = 0;
  if (*(char *)(DAT_00780b84 + 0x18) == '\0') {
    lVar2 = FUN_00431440();
  }
  else {
    switch(local_8) {
    case 0:
      lVar2 = FUN_00431440();
      break;
    case 1:
      uVar1 = FUN_00431440();
      lVar2 = CONCAT44((int)((ulonglong)uVar1 >> 0x20) + *(int *)(DAT_00780b84 + 0x14) +
                       (uint)CARRY4((uint)uVar1,*(uint *)(DAT_00780b84 + 0x10)),
                       (uint)uVar1 + *(uint *)(DAT_00780b84 + 0x10));
      break;
    case 2:
      uVar1 = FUN_00431440();
      lVar2 = CONCAT44((*(int *)(DAT_00780b84 + 0x14) - (int)((ulonglong)uVar1 >> 0x20)) -
                       (uint)(*(uint *)(DAT_00780b84 + 0x10) < (uint)uVar1),
                       *(uint *)(DAT_00780b84 + 0x10) - (uint)uVar1);
      break;
    case 3:
      uVar1 = FUN_00431440();
      lVar2 = __allmul(*(undefined4 *)(DAT_00780b84 + 0x10),*(undefined4 *)(DAT_00780b84 + 0x14),
                       uVar1);
      break;
    case 4:
      lVar2 = FUN_00431440();
      if (lVar2 == 0) {
        lVar2 = -0x2540be401;
      }
      else {
        uVar1 = FUN_00431440();
        lVar2 = __alldiv(*(undefined4 *)(DAT_00780b84 + 0x10),*(undefined4 *)(DAT_00780b84 + 0x14),
                         uVar1);
      }
    }
  }
  if ((9999999999 < lVar2) || (lVar2 < -9999999999)) {
    lVar2 = -0x2540be401;
  }
  local_78 = (undefined4)((ulonglong)lVar2 >> 0x20);
  local_7c = (undefined4)lVar2;
  sprintf(local_74,s__I64d_00711900,local_7c,local_78);
  FUN_00431510(local_74);
  FUN_006ccf30();
  return;
}



/* ===== 431880  FUN_00431880  size=510 ===== */

void FUN_00431880(int param_1)

{
  int iVar1;
  char *_Str;
  size_t sVar2;
  undefined8 uVar3;
  longlong lVar4;
  char local_7c [108];
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = param_1;
  local_c = FUN_00443b20(0x12);
  _Str = (char *)FUN_00502380();
  iVar1 = DAT_00780b84;
  if ((local_8 < 0) || (9 < local_8)) {
    if ((local_8 < 10) || (0xd < local_8)) {
      if (local_8 == 0xe) {
        if (*(char *)(DAT_00780b84 + 0x18) == '\0') {
          FUN_00431510(&DAT_0071191c);
        }
        else {
          FUN_00502380();
          uVar3 = FUN_00431440();
          uVar3 = __alldiv(uVar3,10,0);
          sprintf(local_7c,s__I64d_00711914,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
          FUN_00431510(local_7c);
        }
      }
      else if (local_8 == 0xf) {
        *(undefined4 *)(DAT_00780b84 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(DAT_00780b84 + 0x1c) = 0;
        FUN_00431510(&DAT_00711920);
        *(undefined1 *)(DAT_00780b84 + 0x18) = 0;
      }
      else if (local_8 == 0x10) {
        FUN_004316e0();
        iVar1 = DAT_00780b84;
        *(undefined4 *)(DAT_00780b84 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(DAT_00780b84 + 0x1c) = 0;
        *(undefined1 *)(DAT_00780b84 + 0x18) = 0;
      }
    }
    else {
      FUN_004316e0();
      uVar3 = FUN_00431440();
      *(undefined8 *)(DAT_00780b84 + 0x10) = uVar3;
      *(undefined1 *)(DAT_00780b84 + 0x18) = 0;
      *(int *)(DAT_00780b84 + 0x1c) = local_8 + -9;
    }
  }
  else {
    sVar2 = strlen(_Str);
    if ((sVar2 < 0xd) || (*(char *)(DAT_00780b84 + 0x18) == '\0')) {
      if (*(char *)(DAT_00780b84 + 0x18) == '\0') {
        sprintf(local_7c,&DAT_00711910,local_8);
        *(undefined1 *)(DAT_00780b84 + 0x18) = 1;
      }
      else {
        uVar3 = FUN_00431440();
        lVar4 = __allmul(uVar3,10,0);
        sprintf(local_7c,s__I64d_00711908,(int)(lVar4 + local_8),
                (int)((ulonglong)(lVar4 + local_8) >> 0x20));
      }
      FUN_00431510(local_7c);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 431a80  FUN_00431a80  size=398 ===== */

void __fastcall FUN_00431a80(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_00768d30 == 0x1f) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(10);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(10);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(10);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar5,iVar4,iVar3);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(10);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(10);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(10);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar5,iVar4,iVar3,uVar2);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  uVar5 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(10);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar5,iVar4,iVar3);
  FUN_00443f40();
  return;
}



/* ===== 431c10  FUN_00431c10  size=151 ===== */

void __fastcall FUN_00431c10(undefined4 param_1)

{
  if (DAT_009e22b8 != 0) {
    FUN_00443b20(1);
    FUN_00443420();
    FUN_00443b20(2);
    FUN_00443420();
    FUN_00443b20(3);
    FUN_00443420();
    FUN_00443b20(4);
    FUN_00443420();
    FUN_00443b20(5);
    FUN_00443420();
    FUN_00443b20(6);
    FUN_00443420();
  }
  FUN_00443f90(param_1);
  return;
}



/* ===== 431cb0  FUN_00431cb0  size=42 ===== */

void FUN_00431cb0(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(6);
  FUN_00443400(extraout_var);
  FUN_00443fc0();
  return;
}



/* ===== 431ce0  FUN_00431ce0  size=254 ===== */

char __thiscall
FUN_00431ce0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  char cVar2;
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
               *(int *)(param_1 + 0x20) + *(int *)(*(int *)(param_1 + 8) + 0x14),
               *(int *)(param_1 + 0x24) + *(int *)(*(int *)(param_1 + 8) + 0x18));
  cVar1 = FUN_0041c7f0(&param_4);
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     (cVar2 = FUN_0041c7f0(&param_4), cVar2 != '\0')) {
    FUN_005a9680(param_1);
  }
  cVar2 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar2 == '\0') {
    if ((DAT_009e22b8 != 0) &&
       (cVar2 = FUN_00443b40(param_2,param_3,param_4,param_5), cVar2 != '\0')) {
      return '\x01';
    }
    if (cVar1 != '\0') {
      FUN_004f3770(3);
    }
  }
  else {
    cVar1 = '\x01';
  }
  return cVar1;
}



/* ===== 431de0  FUN_00431de0  size=230 ===== */

undefined4 __thiscall FUN_00431de0(int param_1,int param_2)

{
  if (param_1 == DAT_009e22c8) {
    if (param_2 < 0x2b) {
      if (param_2 == 0x2a) {
        FUN_00431880(0xc);
        return 1;
      }
      if (param_2 == 8) {
LAB_00431ec3:
        FUN_00431880(0xe);
        return 1;
      }
      if (param_2 == 0xd) {
LAB_00431ed1:
        FUN_00431880(0x10);
        return 1;
      }
    }
    else if (param_2 < 0x3e) {
      if (param_2 == 0x3d) goto LAB_00431ed1;
      switch(param_2) {
      case 0x2b:
        goto LAB_00431e8b;
      case 0x2d:
LAB_00431e99:
        FUN_00431880(0xb);
        return 1;
      case 0x2f:
        FUN_00431880(0xd);
        return 1;
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        FUN_00431880(param_2 + -0x30);
        return 1;
      }
    }
    else {
      if (param_2 == 0x102e) goto LAB_00431ec3;
      if (param_2 == 0x106b) {
LAB_00431e8b:
        FUN_00431880(10);
        return 1;
      }
      if (param_2 == 0x106d) goto LAB_00431e99;
    }
  }
  return 0;
}



/* ===== 431f10  FUN_00431f10  size=1403 ===== */

undefined4 * __fastcall FUN_00431f10(undefined4 *param_1)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7b86;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00711980;
  _eh_vector_constructor_iterator_
            (param_1 + 6,0xc,8,FUN_0055fd10,Concurrency::details::TaskStack::~TaskStack);
  local_8._0_1_ = 1;
  _eh_vector_constructor_iterator_
            (param_1 + 0x1e,0xc,8,FUN_0055fd10,Concurrency::details::TaskStack::~TaskStack);
  local_8._0_1_ = 2;
  _eh_vector_constructor_iterator_
            (param_1 + 0x36,0xc,8,FUN_0055fd10,Concurrency::details::TaskStack::~TaskStack);
  local_8._0_1_ = 3;
  FUN_00433910();
  local_8 = CONCAT31(local_8._1_3_,4);
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[5] = 0xffffffff;
  param_1[0x56] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  FUN_004339e0(10);
  for (local_18 = 0; local_18 < 10; local_18 = local_18 + 1) {
    FUN_00433bd0(&local_18);
  }
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 5;
  if (pvVar2 == (void *)0x0) {
    local_8c = 0;
  }
  else {
    local_8c = FUN_00443980(0xf,0x3e,0xffffffff);
  }
  local_8._0_1_ = 4;
  param_1[3] = local_8c;
  for (local_1c = 0; (int)local_1c < 10; local_1c = local_1c + 1) {
    pvVar2 = operator_new(0x54);
    local_8._0_1_ = 6;
    if (pvVar2 == (void *)0x0) {
      local_90 = 0;
    }
    else {
      uVar12 = param_1[3];
      uVar10 = 0;
      uVar8 = 3;
      uVar1 = FUN_00402800(3,0,uVar12);
      FUN_00402830();
      uVar3 = FUN_00432490();
      uVar3 = uVar1 ^ local_1c ^ uVar3;
      pcVar5 = FUN_00432c50;
      puVar4 = (undefined4 *)
               FUN_00414220(((int)local_1c % 5) * 0x1c + 0x19,((int)local_1c / 5) * 0x11 + 0x32);
      local_90 = FUN_004fea20(local_1c * 3 + 0xca0,local_1c * 3 + 0xca2,*puVar4,puVar4[1],pcVar5,
                              uVar3,uVar8,uVar10,uVar12);
    }
    local_8._0_1_ = 4;
    FUN_00443b00(local_1c,local_90);
  }
  pvVar2 = operator_new(0x60);
  local_8._0_1_ = 7;
  if (pvVar2 == (void *)0x0) {
    local_94 = 0;
  }
  else {
    uVar12 = param_1[3];
    uVar11 = 0;
    uVar9 = 3;
    uVar7 = 0;
    uVar6 = 0;
    uVar10 = 0xe;
    uVar8 = 0x56;
    puVar4 = (undefined4 *)FUN_00414220(0x1a,0x20);
    local_94 = FUN_00501ea0(&DAT_00711960,*puVar4,puVar4[1],uVar8,uVar10,uVar6,uVar7,uVar9,uVar11,
                            uVar12);
  }
  local_8._0_1_ = 4;
  local_14 = local_94;
  FUN_00501e80(0);
  *(undefined4 *)(local_14 + 0x5c) = 0;
  FUN_00502080(0);
  FUN_00443b00(10,local_14);
  pvVar2 = operator_new(0x54);
  local_8._0_1_ = 8;
  if (pvVar2 == (void *)0x0) {
    local_98 = 0;
  }
  else {
    uVar12 = param_1[3];
    uVar6 = 0;
    uVar10 = 3;
    uVar8 = 0;
    pcVar5 = FUN_00432d80;
    puVar4 = (undefined4 *)FUN_00414220(0x26,0x57);
    local_98 = FUN_004fea20(0xcbe,0xcc0,*puVar4,puVar4[1],pcVar5,uVar8,uVar10,uVar6,uVar12);
  }
  local_8._0_1_ = 4;
  FUN_00443b00(0xb,local_98);
  pvVar2 = operator_new(0x54);
  local_8._0_1_ = 9;
  if (pvVar2 == (void *)0x0) {
    local_9c = 0;
  }
  else {
    uVar12 = param_1[3];
    uVar6 = 0;
    uVar10 = 3;
    uVar8 = 0;
    pcVar5 = FUN_00432e40;
    puVar4 = (undefined4 *)FUN_00414220(0x4f,0x57);
    local_9c = FUN_004fea20(0xcc1,0xcc3,*puVar4,puVar4[1],pcVar5,uVar8,uVar10,uVar6,uVar12);
  }
  local_8._0_1_ = 4;
  FUN_00443b00(0xc,local_9c);
  pvVar2 = operator_new(0x54);
  local_8._0_1_ = 10;
  if (pvVar2 == (void *)0x0) {
    local_a0 = 0;
  }
  else {
    uVar12 = param_1[3];
    uVar6 = 0;
    uVar10 = 3;
    uVar8 = 0;
    pcVar5 = FUN_00432e60;
    puVar4 = (undefined4 *)FUN_00414220(0x7c,0x57);
    local_a0 = FUN_004fea20(0xcc4,0xcc6,*puVar4,puVar4[1],pcVar5,uVar8,uVar10,uVar6,uVar12);
  }
  local_8._0_1_ = 4;
  FUN_00443b00(0xd,local_a0);
  pvVar2 = operator_new(0x54);
  local_8._0_1_ = 0xb;
  if (pvVar2 == (void *)0x0) {
    local_a4 = 0;
  }
  else {
    uVar12 = param_1[3];
    uVar6 = 0;
    uVar10 = 3;
    uVar8 = 0;
    pcVar5 = FUN_00433230;
    puVar4 = (undefined4 *)FUN_00414220(0x8a,7);
    local_a4 = FUN_004fea20(0xccc,0xcce,*puVar4,puVar4[1],pcVar5,uVar8,uVar10,uVar6,uVar12);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  FUN_00443b00(0xe,local_a4);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 432490  FUN_00432490  size=41 ===== */

undefined4 __fastcall FUN_00432490(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3c4) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00402800();
  }
  return uVar1;
}



/* ===== 4324c0  FUN_004324c0  size=44 ===== */

void * __thiscall FUN_004324c0(void *param_1,uint param_2)

{
  FUN_004324f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4324f0  FUN_004324f0  size=273 ===== */

void __fastcall FUN_004324f0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006e7c0a;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00711980;
  local_8 = 4;
  if (param_1[0x56] != 0) {
    operator_delete__((void *)param_1[0x56]);
    param_1[0x56] = 0;
  }
  if (param_1[3] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0041cbf0(1);
  }
  local_8._0_1_ = 3;
  FID_conflict__CAtlWinModule(uVar1,uVar2);
  local_8._0_1_ = 2;
  _eh_vector_destructor_iterator_(param_1 + 0x36,0xc,8,Concurrency::details::TaskStack::~TaskStack);
  local_8._0_1_ = 1;
  _eh_vector_destructor_iterator_(param_1 + 0x1e,0xc,8,Concurrency::details::TaskStack::~TaskStack);
  local_8 = (uint)local_8._1_3_ << 8;
  _eh_vector_destructor_iterator_(param_1 + 6,0xc,8,Concurrency::details::TaskStack::~TaskStack);
  local_8 = 0xffffffff;
  FUN_0041d180();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 432610  FUN_00432610  size=688 ===== */

void __fastcall FUN_00432610(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint local_1c;
  int local_10;
  int local_8;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + -6;
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + -6;
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(0xc9c);
    FUN_004328c0(uVar4,iVar2,iVar1);
    uVar5 = 0x8003;
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18);
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14);
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(0xc9b);
    FUN_00579120(uVar3,uVar6,uVar4,uVar5);
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar6 = 0x8003;
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + 7;
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + 0x8a;
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(0xcc7);
      FUN_00579120(uVar4,iVar2,iVar1,uVar6);
    }
    else if (*(int *)(param_1 + 0x14) == 2) {
      uVar6 = 0x8003;
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + 7;
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + 0x8a;
      uVar4 = DAT_007a83f0;
      FUN_0041c3b0(0xcc9);
      FUN_00579120(uVar4,iVar2,iVar1,uVar6);
    }
    local_8 = 0;
    for (local_10 = 0; (local_10 < *(int *)(param_1 + 0x92c) && (local_10 < 0xb));
        local_10 = local_10 + 1) {
      if ((DAT_007aadb9 == '\x04') || (DAT_007aadb9 == '\x05')) {
        local_1c = 0;
        for (; (*(char *)((int)*(short *)(param_1 + 0x15c + local_10 * 2) +
                          *(int *)(param_1 + 0x158) + local_1c) != '\r' &&
               (local_1c <
                (uint)((int)*(short *)(param_1 + 0x15e + local_10 * 2) -
                      (int)*(short *)(param_1 + 0x15c + local_10 * 2)))); local_1c = local_1c + 1) {
        }
        if (local_1c != 0) {
          FUN_0046bf40(DAT_007a83f0,
                       (int)*(short *)(param_1 + 0x15c + local_10 * 2) + *(int *)(param_1 + 0x158),
                       local_1c,*(int *)(*(int *)(param_1 + 0xc) + 0x14) + 0x12,
                       *(int *)(*(int *)(param_1 + 0xc) + 0x18) + 0x7d + local_8,DAT_00762ae8,0);
        }
      }
      else {
        FUN_0046bf40(DAT_007a83f0,
                     (int)*(short *)(param_1 + 0x15c + local_10 * 2) + *(int *)(param_1 + 0x158),
                     (int)*(short *)(param_1 + 0x15e + local_10 * 2) -
                     (int)*(short *)(param_1 + 0x15c + local_10 * 2),
                     *(int *)(*(int *)(param_1 + 0xc) + 0x14) + 0x12,
                     *(int *)(*(int *)(param_1 + 0xc) + 0x18) + 0x7d + local_8,DAT_00762ae8,0);
      }
      local_8 = local_8 + 0xe;
    }
    FUN_00443f40();
  }
  return;
}



/* ===== 4328c0  FUN_004328c0  size=63 ===== */

void __thiscall FUN_004328c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    (*(code *)PTR_FUN_009dc5a0)(param_1[1],param_2,param_3,param_4);
  }
  return;
}



/* ===== 432900  FUN_00432900  size=679 ===== */

void __fastcall FUN_00432900(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int *local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  local_20 = 0x32;
  local_10 = 0x152;
  local_1c = 0x98;
  iVar1 = rand();
  iVar4 = iVar1 % local_1c + local_20;
  iVar1 = rand();
  FUN_00443a20(iVar1 % local_10 + local_20,iVar4);
  FUN_00443f90();
  *(undefined4 *)(param_1 + 0x138) = 0;
  for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
    FUN_0055fde0(0xffffffff);
    FUN_0055fde0(0xffffffff);
    FUN_0055fde0(0xffffffff);
  }
  local_8 = FUN_00443b20(10);
  FUN_00502300(&DAT_00711961);
  local_18 = FUN_00443b20(0xd);
  FUN_00443420();
  puVar2 = (undefined4 *)FUN_00433b70(local_3c);
  uVar6 = puVar2[1];
  uVar5 = *puVar2;
  puVar2 = (undefined4 *)FUN_00433b40(local_44);
  FUN_00434ab0(*puVar2,puVar2[1],uVar5,uVar6);
  local_c = (int *)0x0;
  for (local_14 = 0; local_14 < 10; local_14 = local_14 + 1) {
    piVar3 = (int *)FUN_00433ba0(local_14);
    local_24 = *piVar3;
    local_c = (int *)FUN_00443b20(local_14);
    (**(code **)(*local_c + 0x5c))((local_24 % 5) * 0x1c + 0x19,(local_24 / 5) * 0x11 + 0x32);
    FUN_00443400();
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    local_28 = (int *)FUN_00443b20(0xe);
    FUN_00443420();
    (**(code **)(*local_28 + 0x58))(0);
    local_2c = FUN_00443b20(0xc);
    FUN_00443420();
  }
  else if (*(int *)(param_1 + 0x14) == 3) {
    local_30 = (int *)FUN_00443b20(0xe);
    FUN_00443400();
    (**(code **)(*local_30 + 0x58))(1);
    local_34 = FUN_00443b20(0xc);
    FUN_00443400();
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00444030(1);
    FUN_00443fc0();
  }
  return;
}



/* ===== 432bb0  FUN_00432bb0  size=65 ===== */

void __fastcall FUN_00432bb0(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_00443fc0();
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00444030(0);
    FUN_00443f90();
  }
  return;
}



/* ===== 432c00  FUN_00432c00  size=62 ===== */

uint __thiscall
FUN_00432c00(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    param_1 = 0;
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return param_1 & 0xffffff00;
}



/* ===== 432c40  FUN_00432c40  size=15 ===== */

undefined1 FUN_00432c40(void)

{
  return 0;
}



/* ===== 432c50  FUN_00432c50  size=290 ===== */

void FUN_00432c50(undefined4 param_1)

{
  undefined4 uVar1;
  int local_20;
  undefined1 local_1c [12];
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = *(int *)(DAT_00780b88 + 0x138);
  if ((-1 < local_8) && (local_8 < 8)) {
    if (*(int *)(DAT_00780b88 + 0x13c) < 1) {
      FUN_0055fde0(param_1);
    }
    else {
      FUN_0055fde0(param_1);
    }
    *(int *)(DAT_00780b88 + 0x138) = *(int *)(DAT_00780b88 + 0x138) + 1;
    for (local_20 = 0; local_20 < *(int *)(DAT_00780b88 + 0x138); local_20 = local_20 + 1) {
      local_1c[local_20] = 0x2a;
    }
    local_1c[*(int *)(DAT_00780b88 + 0x138)] = 0;
    local_c = FUN_00443b20(10);
    FUN_00502300(local_1c);
    if (5 < *(int *)(DAT_00780b88 + 0x138)) {
      uVar1 = FUN_00443b20(0xd);
      FUN_00443400(uVar1);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 432d80  FUN_00432d80  size=190 ===== */

void FUN_00432d80(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (0 < *(int *)(DAT_00780b88 + 0x138)) {
    *(undefined4 *)(DAT_00780b88 + 0x138) = 0;
    for (iVar3 = 0; iVar3 < 8; iVar3 = iVar3 + 1) {
      if (*(int *)(DAT_00780b88 + 0x13c) < 1) {
        FUN_0055fde0(0xffffffff);
      }
      else {
        FUN_0055fde0(0xffffffff);
      }
    }
    uVar1 = FUN_00443b20(10);
    FUN_00502300(&DAT_00711962);
    uVar2 = FUN_00443b20(0xd);
    FUN_00443420(iVar3,uVar2,uVar1);
  }
  return;
}



/* ===== 432e40  FUN_00432e40  size=23 ===== */

void FUN_00432e40(void)

{
  (**(code **)(*DAT_00780b88 + 0x24))();
  return;
}



/* ===== 432e60  FUN_00432e60  size=964 ===== */

void FUN_00432e60(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_9c [32];
  int local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  undefined1 local_6c [32];
  undefined1 local_4c [32];
  int local_2c;
  undefined1 local_28 [32];
  int local_8;
  
  if (*(int *)(DAT_00780b88 + 0x14) == 0) {
    if (*(int *)(DAT_00780b88 + 0x13c) < 1) {
      iVar1 = FUN_00433630();
      if (iVar1 == 0) {
        uVar2 = FUN_004021a0(0x7ce);
        FUN_00433300(uVar2);
        FUN_00432d80(0);
      }
      else {
        *(int *)(DAT_00780b88 + 0x13c) = *(int *)(DAT_00780b88 + 0x13c) + 1;
        uVar2 = FUN_004021a0(0x7bb);
        FUN_00433300(uVar2);
        FUN_00432d80(0);
      }
    }
    else {
      iVar1 = FUN_004335d0();
      if (iVar1 == 0) {
        uVar2 = FUN_004021a0(0x7be);
        FUN_00433300(uVar2);
        FUN_00432d80(0);
      }
      else {
        local_8 = FUN_00433510();
        FUN_00433870(local_8,local_28);
        FUN_00566ee0(&DAT_00711964,0x29,0xe,local_8,local_8 << 2,local_28);
        memset(local_28,0,0x20);
        FUN_00432d80(0);
        FUN_00433780(0);
      }
    }
  }
  else if (*(int *)(DAT_00780b88 + 0x14) == 1) {
    iVar1 = FUN_00402800();
    if (iVar1 == -1) {
      for (local_74 = 0; local_74 < 8; local_74 = local_74 + 1) {
        local_78 = FUN_00402800();
        FUN_0055fde0(local_78);
      }
      uVar2 = FUN_004021a0(0x7c0);
      FUN_00433300(uVar2);
      FUN_00432d80(0);
    }
    else if (*(int *)(DAT_00780b88 + 0x13c) < 1) {
      iVar1 = FUN_00433630();
      if (iVar1 == 0) {
        uVar2 = FUN_004021a0(0x7ce);
        FUN_00433300(uVar2);
        FUN_00432d80(0);
      }
      else {
        *(int *)(DAT_00780b88 + 0x13c) = *(int *)(DAT_00780b88 + 0x13c) + 1;
        uVar2 = FUN_004021a0(0x7bb);
        FUN_00433300(uVar2);
        FUN_00432d80(0);
      }
    }
    else {
      iVar1 = FUN_004335d0();
      if (iVar1 == 0) {
        uVar2 = FUN_004021a0(0x7be);
        FUN_00433300(uVar2);
        FUN_00432d80(0);
      }
      else {
        local_2c = FUN_00433570();
        local_70 = FUN_00433510();
        FUN_004338c0(local_2c,local_4c);
        FUN_00433870(local_70,local_6c);
        FUN_00566ee0(s_ccdbdb_0071196c,0x29,0x10,local_2c,local_2c << 2,local_4c,local_70,
                     local_70 << 2,local_6c);
        memset(local_6c,0,0x20);
        memset(local_4c,0,0x20);
        FUN_00432d80(0);
        FUN_00433780(0);
      }
    }
  }
  else if (*(int *)(DAT_00780b88 + 0x14) == 3) {
    local_7c = FUN_00433510();
    FUN_00433870(local_7c,local_9c);
    FUN_00566ee0(&DAT_00711974,0x29,0x11,local_7c,local_7c << 2,local_9c);
    memset(local_9c,0,0x20);
    FUN_00432d80(0);
  }
  return;
}



/* ===== 433230  FUN_00433230  size=172 ===== */

void FUN_00433230(void)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00432d80(0);
  *(undefined4 *)(DAT_00780b88 + 0x13c) = 0;
  for (iVar2 = 0; iVar2 < 8; iVar2 = iVar2 + 1) {
    FUN_0055fde0(0xffffffff);
    FUN_0055fde0(0xffffffff);
  }
  FUN_004332e0(1);
  uVar1 = FUN_004021a0(0x7bf);
  FUN_00433300(uVar1);
  uVar1 = FUN_00443b20(0xe);
  FUN_00443420(iVar2,uVar1);
  return;
}



/* ===== 4332e0  FUN_004332e0  size=22 ===== */

void __thiscall FUN_004332e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



/* ===== 433300  FUN_00433300  size=291 ===== */

void __thiscall FUN_00433300(int param_1,char *param_2)

{
  size_t sVar1;
  void *pvVar2;
  char *pcVar3;
  char *local_8;
  
  *(undefined4 *)(param_1 + 0x92c) = 0;
  if (*(int *)(param_1 + 0x158) != 0) {
    operator_delete__(*(void **)(param_1 + 0x158));
    *(undefined4 *)(param_1 + 0x158) = 0;
  }
  sVar1 = strlen(param_2);
  pvVar2 = operator_new__(sVar1 + 1);
  *(void **)(param_1 + 0x158) = pvVar2;
  strcpy(*(char **)(param_1 + 0x158),param_2);
  local_8 = param_2;
  while( true ) {
    pcVar3 = strchr(local_8,10);
    if (pcVar3 == (char *)0x0) break;
    FUN_00433430((int)local_8 - (int)param_2,local_8,(int)(pcVar3 + 1) - (int)local_8);
    local_8 = pcVar3 + 1;
  }
  if (*local_8 != '\0') {
    sVar1 = strlen(local_8);
    FUN_00433430((int)local_8 - (int)param_2,local_8,sVar1);
  }
  sVar1 = strlen(param_2);
  *(short *)(param_1 + 0x15c + *(int *)(param_1 + 0x92c) * 2) = (short)sVar1;
  return;
}



/* ===== 433430  FUN_00433430  size=216 ===== */

void __thiscall FUN_00433430(int param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  int local_e4;
  undefined4 local_e0;
  short local_dc [102];
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 6;
  local_e0 = 0x19;
  local_c = FUN_00429670(param_3,param_4,local_dc,&local_e0,0,0);
  for (local_e4 = 0; local_e4 < local_c; local_e4 = local_e4 + 1) {
    *(short *)(param_1 + 0x15c + (*(int *)(param_1 + 0x92c) + local_e4) * 2) =
         local_dc[local_e4] + param_2;
  }
  *(int *)(param_1 + 0x92c) = *(int *)(param_1 + 0x92c) + local_c;
  FUN_006ccf30();
  return;
}



/* ===== 433510  FUN_00433510  size=81 ===== */

int __fastcall FUN_00433510(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < 8; local_c = local_c + 1) {
    iVar1 = FUN_00402800(param_1);
    if (iVar1 != -1) {
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}



/* ===== 433570  FUN_00433570  size=84 ===== */

int __fastcall FUN_00433570(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < 8; local_c = local_c + 1) {
    iVar1 = FUN_00402800(param_1);
    if (iVar1 != -1) {
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}



/* ===== 4335d0  FUN_004335d0  size=92 ===== */

undefined4 FUN_004335d0(void)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return 1;
    }
    iVar1 = FUN_00402800();
    iVar2 = FUN_00402800();
    if (iVar1 != iVar2) break;
    local_8 = local_8 + 1;
  }
  return 0;
}



/* ===== 433630  FUN_00433630  size=335 ===== */

undefined4 __fastcall FUN_00433630(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x138); local_8 = local_8 + 1) {
    iVar1 = FUN_00402800();
    iVar2 = FUN_00402800();
    if (iVar1 == iVar2) {
      local_c = local_c + 1;
    }
  }
  if (local_c == *(int *)(param_1 + 0x138)) {
    uVar3 = 0;
  }
  else {
    local_c = 0;
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x138) + -1; local_8 = local_8 + 1) {
      local_10 = FUN_00402800();
      local_14 = FUN_00402800();
      if (((local_8 == 0) && (local_10 == 0)) && (local_14 == 9)) {
        local_10 = 10;
      }
      else if (((local_8 == 4) && (local_10 == 9)) && (local_14 == 0)) {
        local_14 = 10;
      }
      lVar4 = labs(local_10 - local_14);
      if (lVar4 == 1) {
        local_c = local_c + 1;
      }
    }
    if (local_c == *(int *)(param_1 + 0x138) + -1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}



/* ===== 433780  FUN_00433780  size=83 ===== */

void __thiscall FUN_00433780(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 10; local_8 = local_8 + 1) {
    uVar1 = FUN_00443b20(local_8);
    if (param_2 == 0) {
      FUN_00443420(param_1,uVar1);
    }
    else {
      FUN_00443400();
    }
  }
  return;
}



/* ===== 4337e0  FUN_004337e0  size=135 ===== */

void __fastcall FUN_004337e0(undefined4 param_1)

{
  undefined4 local_8;
  
  FUN_00432d80(0,param_1);
  *(undefined4 *)(DAT_00780b88 + 0x13c) = 0;
  for (local_8 = 0; local_8 < 8; local_8 = local_8 + 1) {
    FUN_0055fde0(0xffffffff);
    FUN_0055fde0(0xffffffff);
    FUN_0055fde0(0xffffffff);
  }
  return;
}



/* ===== 433870  FUN_00433870  size=70 ===== */

void __thiscall FUN_00433870(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    uVar1 = FUN_00402800(param_1);
    *(undefined4 *)(param_3 + local_8 * 4) = uVar1;
  }
  return;
}



/* ===== 4338c0  FUN_004338c0  size=73 ===== */

void __thiscall FUN_004338c0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    uVar1 = FUN_00402800(param_1);
    *(undefined4 *)(param_3 + local_8 * 4) = uVar1;
  }
  return;
}



/* ===== 433910  FUN_00433910  size=101 ===== */

undefined4 FUN_00433910(void)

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
  puStack_c = &LAB_006e7c38;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_004342f0();
  FUN_00434220();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00433da0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 433980  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006e7c68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00433e50(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4339e0  FUN_004339e0  size=306 ===== */

void __thiscall FUN_004339e0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_40;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7c90;
  local_10 = *unaff_FS_OFFSET;
  uStack_40 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_40;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_00433d00();
  if (uVar1 < param_2) {
    FUN_00433f00();
  }
  else {
    uVar1 = FUN_00433ca0();
    if (uVar1 < param_2) {
      iVar2 = FUN_00434320(param_2);
      local_8 = 0;
      local_18 = iVar2;
      puVar3 = (undefined4 *)FUN_00433b70(local_24);
      uVar5 = puVar3[1];
      uVar4 = *puVar3;
      puVar3 = (undefined4 *)FUN_00433b40(local_2c);
      FUN_00434b00(*puVar3,puVar3[1],uVar4,uVar5,iVar2);
      local_8 = 0xffffffff;
      local_1c = FUN_00433ce0();
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_00433e20(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
        FUN_00434300(*(undefined4 *)(param_1 + 0xc),
                     *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
      }
      *(uint *)(param_1 + 0x14) = local_18 + param_2 * 4;
      *(int *)(param_1 + 0x10) = local_18 + local_1c * 4;
      *(int *)(param_1 + 0xc) = local_18;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 433b40  FUN_00433b40  size=35 ===== */

undefined4 __thiscall FUN_00433b40(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 433b70  FUN_00433b70  size=35 ===== */

undefined4 __thiscall FUN_00433b70(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 433ba0  FUN_00433ba0  size=48 ===== */

int __thiscall FUN_00433ba0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00433ce0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 433bd0  FUN_00433bd0  size=115 ===== */

void __thiscall FUN_00433bd0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00433ce0();
  uVar2 = FUN_00433ca0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00433ec0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00433b70(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00433d20(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 433c50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e7cb8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00434290(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 433ca0  FUN_00433ca0  size=52 ===== */

int __fastcall FUN_00433ca0(int param_1)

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



/* ===== 433ce0  FUN_00433ce0  size=26 ===== */

int __fastcall FUN_00433ce0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 433d00  FUN_00433d00  size=22 ===== */

void __fastcall FUN_00433d00(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 433d20  FUN_00433d20  size=118 ===== */

undefined4 FUN_00433d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00433ce0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00433b40(local_10);
    local_20 = FUN_00434960(uVar2);
  }
  local_8 = local_20;
  FUN_004343c0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00433b40(local_18);
  FUN_004348c0(uVar2,uVar3);
  return param_1;
}



/* ===== 433da0  FUN_00433da0  size=126 ===== */

undefined4 __thiscall FUN_00433da0(int param_1,uint param_2)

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
    uVar1 = FUN_00433d00();
    if (uVar1 < param_2) {
      FUN_00433f00();
    }
    else {
      uVar2 = FUN_00434320(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 433e20  FUN_00433e20  size=36 ===== */

void __thiscall FUN_00433e20(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00434b30(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 433e50  FUN_00433e50  size=106 ===== */

void __fastcall FUN_00433e50(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00433e20(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00434300(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 433ec0  FUN_00433ec0  size=49 ===== */

int __thiscall FUN_00433ec0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00434b70(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 433f00  FUN_00433f00  size=84 ===== */

void FUN_00433f00(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7ce9;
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



/* ===== 433f80  FID_conflict:bad_exception  size=93 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall std::bad_alloc::bad_alloc(class std::bad_alloc const &)
    public: __thiscall std::bad_exception::bad_exception(class std::bad_exception const &)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

undefined4 * __thiscall FID_conflict_bad_exception(undefined4 *param_1,undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7d18;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00433fe0(param_2);
  *param_1 = &PTR_FUN_007119d0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 433fe0  FUN_00433fe0  size=110 ===== */

exception * __thiscall
FUN_00433fe0(exception *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7d55;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::exception::exception(param_1);
  local_8 = 0;
  *(undefined ***)param_1 = &PTR_FUN_007119dc;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0xc),
             param_2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 434050  FUN_00434050  size=101 ===== */

void __fastcall FUN_00434050(exception *param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e7d85;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)param_1 = &PTR_FUN_007119dc;
  local_8 = 0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0xc));
  local_8 = 0xffffffff;
  std::exception::~exception(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4340c0  FUN_004340c0  size=23 ===== */

void __fastcall FUN_004340c0(int param_1)

{
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0xc));
  return;
}



/* ===== 4340e0  FUN_004340e0  size=44 ===== */

void * __thiscall FUN_004340e0(void *param_1,uint param_2)

{
  FUN_00434050();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 434110  FUN_00434110  size=84 ===== */

void __fastcall FUN_00434110(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e7da8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007119d0;
  local_8 = 0xffffffff;
  FUN_00434050(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 434170  FUN_00434170  size=44 ===== */

void * __thiscall FUN_00434170(void *param_1,uint param_2)

{
  FUN_00434110();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4341a0  FUN_004341a0  size=117 ===== */

exception * __thiscall FUN_004341a0(exception *param_1,exception *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7de5;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::exception::exception(param_1,param_2);
  local_8 = 0;
  *(undefined ***)param_1 = &PTR_FUN_007119dc;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 0xc),
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 + 0xc));
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 434220  FUN_00434220  size=112 ===== */

undefined4 FUN_00434220(void)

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
  puStack_c = &LAB_006e7e08;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00434880(&stack0x00000004);
  FUN_00434770();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00434880();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 434290  FUN_00434290  size=94 ===== */

void __fastcall FUN_00434290(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e7e38;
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



/* ===== 4342f0  FUN_004342f0  size=14 ===== */

undefined4 __fastcall FUN_004342f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 434300  FUN_00434300  size=25 ===== */

void FUN_00434300(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 434320  FUN_00434320  size=27 ===== */

void __thiscall FUN_00434320(undefined4 param_1,undefined4 param_2)

{
  FUN_00434bc0(param_2,0,param_1);
  return;
}



/* ===== 434340  _Vector_iterator<>  size=32 ===== */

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
  FUN_00434900(param_2,param_3);
  return param_1;
}



/* ===== 434360  FID_conflict:bad_exception  size=93 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall std::bad_alloc::bad_alloc(class std::bad_alloc const &)
    public: __thiscall std::bad_exception::bad_exception(class std::bad_exception const &)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

undefined4 * __thiscall FID_conflict_bad_exception(undefined4 *param_1,undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7e68;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004341a0(param_2);
  *param_1 = &PTR_FUN_007119d0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4343c0  FUN_004343c0  size=768 ===== */

void __thiscall
FUN_004343c0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006e7e90;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00433ca0();
  if (param_4 != 0) {
    iVar1 = FUN_00433d00();
    iVar2 = FUN_00433ce0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00433f00();
    }
    else {
      iVar1 = FUN_00433ce0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00433d00();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00433ce0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00433ce0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00434320(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_00433ec0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00433ce0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00433e20(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00434300(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00433ec0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00434d30(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00434d60(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00434d30(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 434770  FUN_00434770  size=182 ===== */

undefined4 * __fastcall FUN_00434770(undefined4 *param_1)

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
  puStack_c = &LAB_006e7ec9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00434dd0(&stack0x00000004);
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



/* ===== 434830  FUN_00434830  size=24 ===== */

undefined4 * __thiscall FUN_00434830(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return param_1;
}



/* ===== 434850  FUN_00434850  size=14 ===== */

undefined4 __fastcall FUN_00434850(undefined4 param_1)

{
  return param_1;
}



/* ===== 434860  FUN_00434860  size=8 ===== */

undefined4 FUN_00434860(undefined4 param_1,undefined4 param_2)

{
  return param_2;
}



/* ===== 434870  FUN_00434870  size=5 ===== */

void FUN_00434870(void)

{
  return;
}



/* ===== 434880  FUN_00434880  size=16 ===== */

undefined4 __fastcall FUN_00434880(undefined4 param_1)

{
  return param_1;
}



/* ===== 434890  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004348ae) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 4348c0  FUN_004348c0  size=57 ===== */

undefined4 * FUN_004348c0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00434a10(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 434900  FUN_00434900  size=83 ===== */

int __thiscall FUN_00434900(int param_1,uint param_2,int param_3)

{
  FUN_004349b0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 434960  FUN_00434960  size=72 ===== */

int __thiscall FUN_00434960(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 4349b0  FUN_004349b0  size=22 ===== */

undefined4 __fastcall FUN_004349b0(undefined4 param_1)

{
  FUN_004349d0();
  return param_1;
}



/* ===== 4349d0  FUN_004349d0  size=22 ===== */

undefined4 __fastcall FUN_004349d0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4349f0  FUN_004349f0  size=27 ===== */

void __thiscall FUN_004349f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00434de0(param_2,0,param_1);
  return;
}



/* ===== 434a10  FUN_00434a10  size=28 ===== */

undefined4 __thiscall FUN_00434a10(undefined4 param_1,undefined4 param_2)

{
  FUN_00434a30(param_2);
  return param_1;
}



/* ===== 434a30  FUN_00434a30  size=121 ===== */

int __thiscall FUN_00434a30(int param_1,int param_2)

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



/* ===== 434ab0  FUN_00434ab0  size=75 ===== */

void FUN_00434ab0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_00434e30(&stack0x0000000c);
  if (cVar1 != '\0') {
    uVar2 = FUN_00434ed0(param_1,param_2);
    uVar2 = FUN_00434eb0(&stack0x0000000c,uVar2);
    uVar2 = FUN_00434eb0(&param_1,uVar2);
    FUN_00434ee0(uVar2);
  }
  return;
}



/* ===== 434b00  FUN_00434b00  size=48 ===== */

void __thiscall
FUN_00434b00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  FUN_00434f90(param_2,param_3,param_4,param_5,param_6,param_1 + 8);
  return;
}



/* ===== 434b30  FUN_00434b30  size=52 ===== */

void __thiscall
FUN_00434b30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00434fe0(&param_2,&param_3,param_1);
  FUN_00434ff0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 434b70  FUN_00434b70  size=66 ===== */

void __thiscall
FUN_00434b70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00434fe0(&param_2,&param_2,uVar2);
  FUN_00435000(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 434bc0  FUN_00434bc0  size=77 ===== */

void FUN_00434bc0(uint param_1)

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



/* ===== 434c10  FUN_00434c10  size=94 ===== */

exception * __fastcall FUN_00434c10(exception *param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7ef9;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::exception::exception(param_1,(char **)&stack0x00000004);
  *(undefined ***)param_1 = &PTR_FUN_007119e8;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 434c70  FUN_00434c70  size=85 ===== */

void __fastcall FUN_00434c70(exception *param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e7f29;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)param_1 = &PTR_FUN_007119e8;
  local_8 = 0xffffffff;
  std::exception::~exception(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 434cd0  FUN_00434cd0  size=44 ===== */

void * __thiscall FUN_00434cd0(void *param_1,uint param_2)

{
  FUN_00434c70();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 434d00  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00435020(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 434d30  FUN_00434d30  size=43 ===== */

void FUN_00434d30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00435070(&param_2,param_3);
  uVar1 = FUN_00435070(&param_1,uVar1);
  FUN_00435090(uVar1);
  return;
}



/* ===== 434d60  FUN_00434d60  size=100 ===== */

void __thiscall FUN_00434d60(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004350d0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004350c0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00435070(&param_3,param_4,*puVar2);
  uVar3 = FUN_00435070(&param_2,uVar3);
  FUN_004350e0(uVar3);
  return;
}



/* ===== 434dd0  FUN_00434dd0  size=16 ===== */

undefined4 __fastcall FUN_00434dd0(undefined4 param_1)

{
  return param_1;
}



/* ===== 434de0  FUN_00434de0  size=77 ===== */

void FUN_00434de0(uint param_1)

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



/* ===== 434e30  FUN_00434e30  size=35 ===== */

bool FUN_00434e30(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00434e60(param_1);
  return cVar1 == '\0';
}



/* ===== 434e60  FUN_00434e60  size=76 ===== */

undefined4 __thiscall FUN_00434e60(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 434eb0  FUN_00434eb0  size=25 ===== */

void __thiscall FUN_00434eb0(uint param_1,undefined4 param_2)

{
  FUN_00435130(param_2,param_1 >> 0x18);
  return;
}



/* ===== 434ed0  FUN_00434ed0  size=7 ===== */

undefined4 FUN_00434ed0(void)

{
  return 0;
}



/* ===== 434ee0  FUN_00434ee0  size=175 ===== */

void FUN_00434ee0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_8;
  
  local_8 = param_1;
  local_14 = 2;
  while (local_8 = local_8 + 4, local_8 != param_2) {
    local_18 = 0x7fff;
    local_1c = rand();
    local_1c = local_1c & 0x7fff;
    for (; (local_18 < local_14 && (local_18 != 0xffffffff)); local_18 = local_18 << 0xf | 0x7fff) {
      uVar1 = rand();
      local_1c = local_1c << 0xf | uVar1 & 0x7fff;
    }
    FUN_00435140(local_8,param_1 + (local_1c % local_14) * 4);
    local_14 = local_14 + 1;
  }
  return;
}



/* ===== 434f90  FUN_00434f90  size=80 ===== */

void __thiscall FUN_00434f90(uint3 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004350d0(&stack0x00000014,uVar3);
  uVar2 = FUN_00434eb0(&stack0x0000000c,in_stack_00000014,in_stack_00000018,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00434eb0(&stack0x00000004,uVar2);
  FUN_00435160(uVar2);
  return;
}



/* ===== 434fe0  FUN_00434fe0  size=11 ===== */

undefined1 __fastcall FUN_00434fe0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 434ff0  FUN_00434ff0  size=5 ===== */

void FUN_00434ff0(void)

{
  return;
}



/* ===== 435000  FUN_00435000  size=25 ===== */

void FUN_00435000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00435180(param_1,param_2,param_3);
  return;
}



/* ===== 435020  FUN_00435020  size=80 ===== */

void __thiscall
FUN_00435020(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004350d0(&param_4,uVar3);
  uVar2 = FUN_00435070(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00435070(&param_2,uVar2);
  FUN_00435160(uVar2);
  return;
}



/* ===== 435070  FUN_00435070  size=25 ===== */

void __thiscall FUN_00435070(uint param_1,undefined4 param_2)

{
  FUN_004351c0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 435090  FUN_00435090  size=36 ===== */

void FUN_00435090(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 4350c0  FUN_004350c0  size=11 ===== */

undefined4 FUN_004350c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4350d0  FUN_004350d0  size=11 ===== */

undefined1 __fastcall FUN_004350d0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4350e0  FUN_004350e0  size=67 ===== */

void __thiscall
FUN_004350e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00434fe0(&param_2,&param_4,uVar2);
  FUN_004351d0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 435130  FUN_00435130  size=13 ===== */

void FUN_00435130(void)

{
  FUN_00435220();
  return;
}



/* ===== 435140  FUN_00435140  size=21 ===== */

void FUN_00435140(undefined4 param_1,undefined4 param_2)

{
  FUN_00435240(param_1,param_2);
  return;
}



/* ===== 435160  FUN_00435160  size=29 ===== */

void FUN_00435160(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00435270(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 435180  FUN_00435180  size=58 ===== */

void __thiscall FUN_00435180(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_004352d0((int)&uStack_8 + 2,&param_2,0);
  FUN_004352e0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 4351c0  FUN_004351c0  size=10 ===== */

undefined4 FUN_004351c0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 4351d0  FUN_004351d0  size=76 ===== */

void * FUN_004351d0(void *param_1,int param_2,int param_3)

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



/* ===== 435220  FUN_00435220  size=17 ===== */

undefined4 __fastcall FUN_00435220(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 435240  FUN_00435240  size=42 ===== */

void FUN_00435240(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  return;
}



/* ===== 435270  FUN_00435270  size=84 ===== */

void __thiscall
FUN_00435270(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00434fe0(&param_2,&param_4,uVar3);
  uVar2 = FUN_00435070(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00435070(&param_2,uVar2);
  FUN_00435320(uVar2);
  return;
}



/* ===== 4352d0  FUN_004352d0  size=11 ===== */

undefined4 FUN_004352d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4352e0  FUN_004352e0  size=61 ===== */

void FUN_004352e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00435070(&param_1,param_2,param_3,0);
  FUN_00435370(uVar1);
  return;
}



/* ===== 435320  FUN_00435320  size=74 ===== */

void * FUN_00435320(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 435370  FUN_00435370  size=43 ===== */

void FUN_00435370(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 4353a0  FID_conflict:bad_exception  size=94 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: __thiscall std::bad_alloc::bad_alloc(class std::bad_alloc const &)
    public: __thiscall std::bad_exception::bad_exception(class std::bad_exception const &)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

exception * __thiscall FID_conflict_bad_exception(exception *param_1,exception *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7f59;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::exception::exception(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_007119e8;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 435400  FUN_00435400  size=404 ===== */

int FUN_00435400(void)

{
  int local_8;
  
  memset(&DAT_00796c10,0,0xac44);
  memset(&DAT_007969c0,0,0x24c);
  for (local_8 = 0; local_8 < 0x96; local_8 = local_8 + 1) {
    *(undefined2 *)(&DAT_00796c72 + local_8 * 0x126) = (undefined2)DAT_00762a98;
  }
  for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
    *(undefined2 *)(&DAT_00796a22 + local_8 * 0x126) = (undefined2)DAT_00762a98;
  }
  DAT_00780db0 = 0;
  DAT_00780dac = (0x96 - DAT_00762a18) % 0x96;
  DAT_00780d9a = 1;
  memset(&DAT_0078bd78,0,0xac44);
  memset(&DAT_00781130,0,0xac44);
  for (local_8 = 0; local_8 < 0x96; local_8 = local_8 + 1) {
    *(undefined2 *)(&DAT_0078bdda + local_8 * 0x126) = (undefined2)DAT_00762a98;
    *(undefined2 *)(&DAT_00781192 + local_8 * 0x126) = (undefined2)DAT_00762a98;
  }
  DAT_00780da8 = 0;
  DAT_00780da4 = (0x96 - DAT_00762a18) % 0x96;
  DAT_00780d99 = 1;
  DAT_00780da0 = 0;
  DAT_00780d9c = (0x96 - DAT_00762a20) % 0x96;
  DAT_00780d98 = 1;
  return (0x96 - DAT_00762a20) / 0x96;
}



/* ===== 4355a0  FUN_004355a0  size=221 ===== */

undefined * FUN_004355a0(int param_1,int param_2)

{
  param_1 = param_1 / 0xc;
  memset(&DAT_00780b98,0,0x200);
  if (param_2 == 0) {
    FUN_0046b5c0(&DAT_00780b98,&DAT_00796c10 + ((DAT_00780dac + param_1) % 0x96) * 0x126,1);
  }
  else if (param_2 == 1) {
    FUN_0046b5c0(&DAT_00780b98,&DAT_0078bd78 + ((DAT_00780da4 + param_1) % 0x96) * 0x126,1);
  }
  else if (param_2 == 2) {
    FUN_0046b5c0(&DAT_00780b98,&DAT_00781130 + ((DAT_00780d9c + param_1) % 0x96) * 0x126,1);
  }
  return &DAT_00780b98;
}



/* ===== 435680  FUN_00435680  size=632 ===== */

int FUN_00435680(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar1 = param_2;
  pcVar3 = param_1;
  pcVar2 = param_2;
  while( true ) {
    while( true ) {
      while( true ) {
        param_2 = pcVar2;
        param_1 = pcVar3;
        if (param_3 < 1) {
          *param_1 = '\0';
          return (int)param_2 - (int)pcVar1;
        }
        if (((int)*param_2 & 0x80U) == 0) break;
        if (param_3 == 1) {
          *param_1 = '\0';
          return (int)param_2 - (int)pcVar1;
        }
        *param_1 = *param_2;
        param_1[1] = param_2[1];
        param_3 = param_3 + -2;
        pcVar3 = param_1 + 2;
        pcVar2 = param_2 + 2;
      }
      if (*param_2 != '\\') break;
      *param_1 = *param_2;
      pcVar3 = param_1 + 1;
      pcVar2 = param_2 + 1;
      if (*pcVar2 == 'f') {
        *pcVar3 = *pcVar2;
        param_1[2] = param_2[2];
        pcVar3 = param_1 + 3;
        pcVar2 = param_2 + 3;
      }
      else if (*pcVar2 == 'b') {
        *pcVar3 = *pcVar2;
        param_1[2] = param_2[2];
        pcVar3 = param_1 + 3;
        pcVar2 = param_2 + 3;
      }
      else if (*pcVar2 == 'd') {
        *pcVar3 = *pcVar2;
        param_1[2] = param_2[2];
        pcVar3 = param_1 + 3;
        pcVar2 = param_2 + 3;
      }
      else if (*pcVar2 == 'i') {
        *pcVar3 = *pcVar2;
        pcVar3 = param_1 + 2;
        pcVar2 = param_2 + 2;
        if (('/' < *pcVar2) && (*pcVar2 < '6')) {
          *pcVar3 = *pcVar2;
          param_3 = param_3 + -2;
          pcVar3 = param_1 + 3;
          pcVar2 = param_2 + 3;
        }
      }
      else if ((*pcVar2 != '\0') && (((int)*pcVar2 & 0x80U) == 0)) {
        *pcVar3 = *pcVar2;
        param_3 = param_3 + -1;
        pcVar3 = param_1 + 2;
        pcVar2 = param_2 + 2;
      }
    }
    if (*param_2 == '\0') break;
    *param_1 = *param_2;
    param_3 = param_3 + -1;
    pcVar3 = param_1 + 1;
    pcVar2 = param_2 + 1;
  }
  *param_1 = '\0';
  return (int)param_2 - (int)pcVar1;
}



/* ===== 435900  FUN_00435900  size=288 ===== */

void FUN_00435900(char *param_1,int param_2)

{
  size_t sVar1;
  undefined1 *puVar2;
  char local_e4 [132];
  FILE *local_60;
  undefined1 local_5c [16];
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  puVar2 = local_5c;
  FUN_00402830(puVar2);
  FUN_00403a50(puVar2);
  sprintf(local_4c,s__s_log_txt_00711a40,local_5c);
  memset(local_5c,0,0xd);
  local_60 = fopen(local_4c,&DAT_00711a4c);
  sVar1 = strlen(param_1);
  if (sVar1 != 0) {
    _strtime(local_e4);
    if (DAT_0077c8f4 == 1) {
      if (param_2 == DAT_00762ac0) {
        fprintf(local_60,s___s___s_00711a50,local_e4,param_1);
      }
    }
    else if (DAT_0077c8f4 == 2) {
      if (param_2 != DAT_00762ac0) {
        fprintf(local_60,s___s___s_00711a5c,local_e4,param_1);
      }
    }
    else {
      fprintf(local_60,s___s___s_00711a68,local_e4,param_1);
    }
  }
  fclose(local_60);
  FUN_006ccf30();
  return;
}



/* ===== 435a20  FUN_00435a20  size=499 ===== */

void FUN_00435a20(int param_1)

{
  FILE *_File;
  undefined1 *puVar1;
  int local_ec;
  int local_e8;
  int local_e4;
  undefined1 local_dc [16];
  char local_cc [128];
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  puVar1 = local_dc;
  FUN_00402830(puVar1);
  FUN_00403a50(puVar1);
  sprintf(local_4c,s__s_chat_buffer_d_txt_00711a74,local_dc,param_1);
  memset(local_dc,0,0xd);
  _File = fopen(local_4c,&DAT_00711a8c);
  _strtime(local_cc);
  fprintf(_File,s___s__00711a90,local_cc);
  if (param_1 == 0) {
    for (local_e4 = 0; local_e4 <= DAT_00780db0; local_e4 = local_e4 + 1) {
      fprintf(_File,s___3d___s_00711a98,local_e4,&DAT_00796c10 + local_e4 * 0x126);
    }
  }
  else if (param_1 == 1) {
    for (local_e8 = 0; local_e8 <= DAT_00780da8; local_e8 = local_e8 + 1) {
      fprintf(_File,s___3d___s_00711aa4,local_e8,&DAT_0078bd78 + local_e8 * 0x126);
    }
  }
  else if (param_1 == 2) {
    for (local_ec = 0; local_ec <= DAT_00780da0; local_ec = local_ec + 1) {
      fprintf(_File,s___3d___s_00711ab0,local_ec,&DAT_00781130 + local_ec * 0x126);
    }
  }
  fprintf(_File,&DAT_00711abc);
  fclose(_File);
  FUN_006ccf30();
  return;
}



/* ===== 435c20  FUN_00435c20  size=238 ===== */

void FUN_00435c20(char *param_1)

{
  char local_114 [260];
  uint local_10;
  size_t local_c;
  char *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (0 < DAT_0077c8f4) {
    FUN_00435900(param_1,DAT_00762ac0);
  }
  while( true ) {
    local_8 = strchr(param_1,10);
    if (local_8 == (char *)0x0) break;
    local_c = (int)local_8 - (int)param_1;
    if (local_8[-1] == '\r') {
      local_c = local_c - 1;
    }
    strncpy(local_114,param_1,local_c);
    local_114[local_c] = '\0';
    FUN_00435d10(local_114,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    param_1 = local_8 + 1;
  }
  if (*param_1 != '\0') {
    FUN_00435d10(param_1,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
  }
  FUN_006ccf30();
  return;
}



/* ===== 435d10  FUN_00435d10  size=868 ===== */

void FUN_00435d10(char *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  bool bVar1;
  char *_Str;
  int iVar2;
  int local_c;
  
  if (param_4 == -1) {
    FUN_004360b0(param_1,param_2,param_3);
    FUN_00436540(param_1,param_2,param_3);
  }
  else {
    switch(param_4) {
    case 3:
      iVar2 = strncmp(param_1,s__________00711a34,8);
      if (iVar2 == 0) {
        FUN_004360b0(param_1,param_2,param_3);
        FUN_00436540(param_1,param_2,param_3);
        FUN_004369d0(param_1,param_2,param_3);
      }
      else {
        if (DAT_00762002 != '\0') {
          FUN_004360b0(param_1,param_2,param_3);
          FUN_00436540(param_1,param_2,param_3);
        }
        if (DAT_0076200b != '\0') {
          FUN_004369d0(param_1,param_2,param_3);
        }
      }
      break;
    case 4:
      if (DAT_00762009 != '\0') {
        FUN_004360b0(param_1,param_2,param_3);
        FUN_00436540(param_1,param_2,param_3);
      }
      if (DAT_0076200d != '\0') {
        FUN_004369d0(param_1,param_2,param_3);
      }
      break;
    default:
      FUN_004360b0(param_1,param_2,param_3);
      FUN_00436540(param_1,param_2,param_3);
      break;
    case 7:
      bVar1 = false;
      for (local_c = 0; local_c < DAT_009dfdac; local_c = local_c + 1) {
        _Str = (char *)FUN_004021a0(local_c);
        iVar2 = atoi(_Str);
        if (param_5 == iVar2) {
          bVar1 = true;
          break;
        }
      }
      if ((DAT_0077c8c9 == '\0') || (!bVar1)) {
        FUN_004360b0(param_1,param_2,param_3);
        FUN_00436540(param_1,param_2,param_3);
      }
      if ((DAT_0076200f == '\0') || (!bVar1)) {
        FUN_004369d0(param_1,param_2,param_3);
      }
      break;
    case 0xb:
    case 0xe:
      if (DAT_0076200a != '\0') {
        FUN_004360b0(param_1,param_2,param_3);
        FUN_00436540(param_1,param_2,param_3);
      }
      if (DAT_0076200e != '\0') {
        FUN_004369d0(param_1,param_2,param_3);
      }
      break;
    case 0xc:
      if (DAT_00762003 != '\0') {
        FUN_004360b0(param_1,param_2,param_3);
        FUN_00436540(param_1,param_2,param_3);
      }
      if (DAT_0076200c != '\0') {
        FUN_004369d0(param_1,param_2,param_3);
      }
      break;
    case 0x12:
      FUN_004360b0(param_1,param_2,param_3);
      FUN_00436540(param_1,param_2,param_3);
      FUN_004369d0(param_1,param_2,param_3);
      break;
    case 0x13:
      FUN_004360b0(param_1,0xffffffff,param_3);
      FUN_00436540(param_1,0xffffffff,param_3);
      FUN_004369d0(param_1,0xffffffff,param_3);
    }
  }
  return;
}



/* ===== 4360b0  FUN_004360b0  size=1155 ===== */

void FUN_004360b0(char *param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  bool bVar4;
  int local_3c;
  int local_38;
  int local_34;
  int local_2c;
  undefined1 local_28 [2];
  short local_26;
  uint local_14;
  int local_10;
  char local_9;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  bVar4 = param_2 == -1;
  local_8 = 0x37;
  if ((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) {
    local_8 = 0x29;
  }
  if ((((*param_1 == '\\') && (param_1[1] == 'F')) && (cVar1 = param_1[2] + -0x30, -1 < cVar1)) &&
     (cVar1 < '\x05')) {
    param_2 = *(int *)(&DAT_00762b80 + cVar1 * 4);
  }
  FUN_0043c6c0();
  sVar2 = strlen(param_1);
  if ((local_8 < (int)sVar2) &&
     (iVar3 = func_0x02d404e8(DAT_0076ba30,param_1[local_8 + -1]), iVar3 != 0)) {
    local_10 = FUN_00435680(&DAT_00796c10 + DAT_00780db0 * 0x126,param_1,local_8 + -1);
  }
  else {
    local_10 = FUN_00435680(&DAT_00796c10 + DAT_00780db0 * 0x126,param_1,local_8);
  }
  if (((DAT_0076ba30 == 0x4e4) &&
      (local_9 = FUN_00429670(param_1,sVar2,local_28,&local_8,0,0), '\x01' < local_9)) &&
     (local_26 < local_10)) {
    local_10 = (int)local_26;
    (&DAT_00796c10)[local_10 + DAT_00780db0 * 0x126] = 0;
  }
  *(undefined2 *)(&DAT_00796c70 + DAT_00780db0 * 0x126) = (undefined2)param_2;
  *(undefined2 *)(&DAT_00796c72 + DAT_00780db0 * 0x126) = param_3;
  *(bool *)(DAT_00780db0 * 0x126 + 0x796c74) = bVar4;
  if (bVar4) {
    for (local_34 = 0; local_34 < 0x60; local_34 = local_34 + 1) {
      iVar3 = rand();
      *(short *)(DAT_00780db0 * 0x126 + 0x796c76 + local_34 * 2) = (short)(iVar3 % 0x4d);
    }
  }
  param_1 = param_1 + local_10;
  local_2c = sVar2 - local_10;
  while( true ) {
    DAT_00780db0 = (DAT_00780db0 + 1) % 0x96;
    DAT_00780dac = (DAT_00780dac + 1) % 0x96;
    if (local_2c < 1) break;
    if (DAT_0076ba30 == 0x3a4) {
      strcpy(&DAT_00796c10 + DAT_00780db0 * 0x126,s__j_007119f0);
      local_38 = 6;
    }
    else if ((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) {
      strcpy(&DAT_00796c10 + DAT_00780db0 * 0x126,s__c_007119f8);
      local_38 = 6;
    }
    else {
      strcpy(&DAT_00796c10 + DAT_00780db0 * 0x126,&DAT_00711a00);
      local_38 = 2;
    }
    *(undefined2 *)(&DAT_00796c70 + DAT_00780db0 * 0x126) = (undefined2)param_2;
    *(undefined2 *)(&DAT_00796c72 + DAT_00780db0 * 0x126) = param_3;
    *(bool *)(DAT_00780db0 * 0x126 + 0x796c74) = bVar4;
    if (bVar4) {
      for (local_3c = 0; local_3c < 0x60; local_3c = local_3c + 1) {
        iVar3 = rand();
        *(short *)(DAT_00780db0 * 0x126 + 0x796c76 + local_3c * 2) = (short)(iVar3 % 0x4d);
      }
    }
    if ((local_8 < local_2c) && (((int)param_1[local_8 + -5] & 0x80U) != 0)) {
      local_10 = FUN_00435680(&DAT_00796c10 + local_38 + DAT_00780db0 * 0x126,param_1,local_8 + -5);
    }
    else {
      local_10 = FUN_00435680(&DAT_00796c10 + local_38 + DAT_00780db0 * 0x126,param_1,local_8 + -4);
    }
    if (((DAT_0076ba30 == 0x4e4) &&
        (local_9 = FUN_00429670(param_1,local_2c,local_28,&local_8,0,0), '\x01' < local_9)) &&
       (local_26 < local_10)) {
      local_10 = (int)local_26;
      (&DAT_00796c10)[local_10 + DAT_00780db0 * 0x126] = 0;
    }
    param_1 = param_1 + local_10;
    local_2c = local_2c - local_10;
  }
  DAT_00780d9a = 1;
  FUN_006ccf30();
  return;
}



/* ===== 436540  FUN_00436540  size=1155 ===== */

void FUN_00436540(char *param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  bool bVar4;
  int local_3c;
  int local_38;
  int local_34;
  int local_2c;
  undefined1 local_28 [2];
  short local_26;
  uint local_14;
  int local_10;
  char local_9;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  bVar4 = param_2 == -1;
  local_8 = 0x27;
  if ((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) {
    local_8 = 0x1d;
  }
  if ((((*param_1 == '\\') && (param_1[1] == 'F')) && (cVar1 = param_1[2] + -0x30, -1 < cVar1)) &&
     (cVar1 < '\x05')) {
    param_2 = *(int *)(&DAT_00762b80 + cVar1 * 4);
  }
  FUN_0043c6c0();
  sVar2 = strlen(param_1);
  if ((local_8 < (int)sVar2) &&
     (iVar3 = func_0x02d404e8(DAT_0076ba30,param_1[local_8 + -1]), iVar3 != 0)) {
    local_10 = FUN_00435680(&DAT_0078bd78 + DAT_00780da8 * 0x126,param_1,local_8 + -1);
  }
  else {
    local_10 = FUN_00435680(&DAT_0078bd78 + DAT_00780da8 * 0x126,param_1,local_8);
  }
  if (((DAT_0076ba30 == 0x4e4) &&
      (local_9 = FUN_00429670(param_1,sVar2,local_28,&local_8,0,0), '\x01' < local_9)) &&
     (local_26 < local_10)) {
    local_10 = (int)local_26;
    (&DAT_0078bd78)[local_10 + DAT_00780da8 * 0x126] = 0;
  }
  *(undefined2 *)(&DAT_0078bdd8 + DAT_00780da8 * 0x126) = (undefined2)param_2;
  *(undefined2 *)(&DAT_0078bdda + DAT_00780da8 * 0x126) = param_3;
  *(bool *)(DAT_00780da8 * 0x126 + 0x78bddc) = bVar4;
  if (bVar4) {
    for (local_34 = 0; local_34 < 0x60; local_34 = local_34 + 1) {
      iVar3 = rand();
      *(short *)(DAT_00780da8 * 0x126 + 0x78bdde + local_34 * 2) = (short)(iVar3 % 0x4d);
    }
  }
  param_1 = param_1 + local_10;
  local_2c = sVar2 - local_10;
  while( true ) {
    DAT_00780da8 = (DAT_00780da8 + 1) % 0x96;
    DAT_00780da4 = (DAT_00780da4 + 1) % 0x96;
    if (local_2c < 1) break;
    if (DAT_0076ba30 == 0x3a4) {
      strcpy(&DAT_0078bd78 + DAT_00780da8 * 0x126,s__j_00711a04);
      local_38 = 6;
    }
    else if ((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) {
      strcpy(&DAT_0078bd78 + DAT_00780da8 * 0x126,s__c_00711a0c);
      local_38 = 6;
    }
    else {
      strcpy(&DAT_0078bd78 + DAT_00780da8 * 0x126,&DAT_00711a14);
      local_38 = 4;
    }
    *(undefined2 *)(&DAT_0078bdd8 + DAT_00780da8 * 0x126) = (undefined2)param_2;
    *(undefined2 *)(&DAT_0078bdda + DAT_00780da8 * 0x126) = param_3;
    *(bool *)(DAT_00780da8 * 0x126 + 0x78bddc) = bVar4;
    if (bVar4) {
      for (local_3c = 0; local_3c < 0x60; local_3c = local_3c + 1) {
        iVar3 = rand();
        *(short *)(DAT_00780da8 * 0x126 + 0x78bdde + local_3c * 2) = (short)(iVar3 % 0x4d);
      }
    }
    if ((local_8 < local_2c) && (((int)param_1[local_8 + -5] & 0x80U) != 0)) {
      local_10 = FUN_00435680(&DAT_0078bd78 + local_38 + DAT_00780da8 * 0x126,param_1,local_8 + -5);
    }
    else {
      local_10 = FUN_00435680(&DAT_0078bd78 + local_38 + DAT_00780da8 * 0x126,param_1,local_8 + -4);
    }
    if (((DAT_0076ba30 == 0x4e4) &&
        (local_9 = FUN_00429670(param_1,local_2c,local_28,&local_8,0,0), '\x01' < local_9)) &&
       (local_26 < local_10)) {
      local_10 = (int)local_26;
      (&DAT_0078bd78)[local_10 + DAT_00780da8 * 0x126] = 0;
    }
    param_1 = param_1 + local_10;
    local_2c = local_2c - local_10;
  }
  DAT_00780d99 = 1;
  FUN_006ccf30();
  return;
}



/* ===== 4369d0  FUN_004369d0  size=1155 ===== */

void FUN_004369d0(char *param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  bool bVar4;
  int local_3c;
  int local_38;
  int local_34;
  int local_2c;
  undefined1 local_28 [2];
  short local_26;
  uint local_14;
  int local_10;
  char local_9;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  bVar4 = param_2 == -1;
  local_8 = 0x27;
  if ((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) {
    local_8 = 0x1d;
  }
  if ((((*param_1 == '\\') && (param_1[1] == 'F')) && (cVar1 = param_1[2] + -0x30, -1 < cVar1)) &&
     (cVar1 < '\x05')) {
    param_2 = *(int *)(&DAT_00762b80 + cVar1 * 4);
  }
  FUN_0043c6c0();
  sVar2 = strlen(param_1);
  if ((local_8 < (int)sVar2) &&
     (iVar3 = func_0x02d404e8(DAT_0076ba30,param_1[local_8 + -1]), iVar3 != 0)) {
    local_10 = FUN_00435680(&DAT_00781130 + DAT_00780da0 * 0x126,param_1,local_8 + -1);
  }
  else {
    local_10 = FUN_00435680(&DAT_00781130 + DAT_00780da0 * 0x126,param_1,local_8);
  }
  if (((DAT_0076ba30 == 0x4e4) &&
      (local_9 = FUN_00429670(param_1,sVar2,local_28,&local_8,0,0), '\x01' < local_9)) &&
     (local_26 < local_10)) {
    local_10 = (int)local_26;
    (&DAT_00781130)[local_10 + DAT_00780da0 * 0x126] = 0;
  }
  *(undefined2 *)(&DAT_00781190 + DAT_00780da0 * 0x126) = (undefined2)param_2;
  *(undefined2 *)(&DAT_00781192 + DAT_00780da0 * 0x126) = param_3;
  *(bool *)(DAT_00780da0 * 0x126 + 0x781194) = bVar4;
  if (bVar4) {
    for (local_34 = 0; local_34 < 0x60; local_34 = local_34 + 1) {
      iVar3 = rand();
      *(short *)(DAT_00780da0 * 0x126 + 0x781196 + local_34 * 2) = (short)(iVar3 % 0x4d);
    }
  }
  param_1 = param_1 + local_10;
  local_2c = sVar2 - local_10;
  while( true ) {
    DAT_00780da0 = (DAT_00780da0 + 1) % 0x96;
    DAT_00780d9c = (DAT_00780d9c + 1) % 0x96;
    if (local_2c < 1) break;
    if (DAT_0076ba30 == 0x3a4) {
      strcpy(&DAT_00781130 + DAT_00780da0 * 0x126,s__j_00711a1c);
      local_38 = 6;
    }
    else if ((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) {
      strcpy(&DAT_00781130 + DAT_00780da0 * 0x126,s__c_00711a24);
      local_38 = 6;
    }
    else {
      strcpy(&DAT_00781130 + DAT_00780da0 * 0x126,&DAT_00711a2c);
      local_38 = 4;
    }
    *(undefined2 *)(&DAT_00781190 + DAT_00780da0 * 0x126) = (undefined2)param_2;
    *(undefined2 *)(&DAT_00781192 + DAT_00780da0 * 0x126) = param_3;
    *(bool *)(DAT_00780da0 * 0x126 + 0x781194) = bVar4;
    if (bVar4) {
      for (local_3c = 0; local_3c < 0x60; local_3c = local_3c + 1) {
        iVar3 = rand();
        *(short *)(DAT_00780da0 * 0x126 + 0x781196 + local_3c * 2) = (short)(iVar3 % 0x4d);
      }
    }
    if ((local_8 < local_2c) && (((int)param_1[local_8 + -5] & 0x80U) != 0)) {
      local_10 = FUN_00435680(&DAT_00781130 + local_38 + DAT_00780da0 * 0x126,param_1,local_8 + -5);
    }
    else {
      local_10 = FUN_00435680(&DAT_00781130 + local_38 + DAT_00780da0 * 0x126,param_1,local_8 + -4);
    }
    if (((DAT_0076ba30 == 0x4e4) &&
        (local_9 = FUN_00429670(param_1,local_2c,local_28,&local_8,0,0), '\x01' < local_9)) &&
       (local_26 < local_10)) {
      local_10 = (int)local_26;
      (&DAT_00781130)[local_10 + DAT_00780da0 * 0x126] = 0;
    }
    param_1 = param_1 + local_10;
    local_2c = local_2c - local_10;
  }
  DAT_00780d98 = 1;
  FUN_006ccf30();
  return;
}



/* ===== 436e60  FUN_00436e60  size=353 ===== */

void FUN_00436e60(char *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
                 )

{
  char local_11c [256];
  uint local_1c;
  size_t local_18;
  char *local_14;
  int local_10;
  char local_9;
  size_t local_8;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (0 < DAT_0077c8f4) {
    FUN_00435900(param_1,param_2);
  }
  if (DAT_007ab50e != '\0') {
    local_9 = '\0';
    local_8 = strlen(param_1);
    for (local_10 = 0; local_10 < (int)local_8; local_10 = local_10 + 1) {
      if (0x7f < (byte)param_1[local_10]) {
        local_9 = '\x01';
        break;
      }
    }
    if (local_9 != '\0') goto LAB_00436fb3;
  }
  while (local_14 = strchr(param_1,10), local_14 != (char *)0x0) {
    local_18 = (int)local_14 - (int)param_1;
    if (local_14[-1] == '\r') {
      local_18 = local_18 - 1;
    }
    strncpy(local_11c,param_1,local_18);
    local_11c[local_18] = '\0';
    FUN_00435d10(local_11c,param_2,param_3,0xffffffff,0xffffffff);
    param_1 = local_14 + 1;
  }
  if (*param_1 != '\0') {
    if (param_4 == -1) {
      FUN_00435d10(param_1,param_2,param_3,0xffffffff,0xffffffff);
    }
    else {
      FUN_00435d10(param_1,param_2,param_3,param_4,param_5);
    }
  }
LAB_00436fb3:
  FUN_006ccf30();
  return;
}



/* ===== 436fd0  FUN_00436fd0  size=74 ===== */

void FUN_00436fd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_005784f0(param_1);
  if ((cVar1 == '\0') && (param_1 < DAT_009dfd10)) {
    uVar3 = 7;
    uVar2 = FUN_004021a0(param_1);
    FUN_00436e60(uVar2,param_2,param_3,uVar3,param_1);
  }
  return;
}



/* ===== 437020  FUN_00437020  size=109 ===== */

void FUN_00437020(undefined4 param_1,char *param_2)

{
  char local_214 [516];
  uint local_10;
  va_list local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = &stack0x0000000c;
  local_8 = vsprintf(local_214,param_2,local_c);
  local_c = (va_list)0x0;
  if (0 < local_8) {
    FUN_00436e60(local_214,param_1,DAT_00762a98,0xffffffff,0xffffffff);
  }
  FUN_006ccf30();
  return;
}



/* ===== 437090  FUN_00437090  size=105 ===== */

void FUN_00437090(void)

{
  DAT_007a1855 = 0;
  if (DAT_009e22bc != (int *)0x0) {
    (**(code **)(*DAT_009e22bc + 0x24))();
  }
  if (DAT_007ab200 != (int *)0x0) {
    (**(code **)(*DAT_007ab200 + 0x7c))();
  }
  DAT_009e22bc = (int *)0x0;
  if (DAT_007ab200 != (int *)0x0) {
    (**(code **)(*DAT_007ab200 + 0x6c))();
  }
  return;
}



/* ===== 437100  FUN_00437100  size=26 ===== */

void FUN_00437100(void)

{
  FUN_00437120(DAT_00780dac,1);
  FUN_00437090();
  return;
}



/* ===== 437120  FUN_00437120  size=1277 ===== */

void FUN_00437120(int param_1,char param_2)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *local_230;
  size_t local_22c;
  char local_224 [512];
  uint local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_24 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1 < 0) {
    param_1 = param_1 + 0x96;
  }
  local_10 = (-(uint)(param_2 != '\0') & 0x35) + 0x101;
  local_c = param_1;
  local_8 = DAT_00762a14;
  do {
    if (DAT_00762a18 * 0xc + DAT_00762a14 <= local_8) {
      if ((DAT_007a1855 != '\0') && (DAT_009e22bc != (int *)0x0)) {
        (**(code **)(*DAT_009e22bc + 8))();
      }
      FUN_006ccf30();
      return;
    }
    if (param_2 == '\0') {
      local_230 = &DAT_0078bd78 + local_c * 0x126;
    }
    else {
      local_230 = &DAT_00796c10 + local_c * 0x126;
    }
    local_14 = local_230;
    if (((local_8 == DAT_00762a14) && (DAT_007aadb9 == '\0')) &&
       ((DAT_0076ba30 == 0x3b5 || (DAT_0076ba30 == 0x4e4)))) {
      if ((DAT_007a9020 == '\0') || (DAT_007a8e0c == 0)) {
        if (DAT_007a8e0c == 0) {
          FUN_0046b980(DAT_007a83f0,local_230,DAT_008bf908 + 0x8d,local_8 + DAT_008bf90c,
                       *(undefined2 *)(local_230 + 0x60),1);
        }
        else {
          sVar2 = strlen((char *)DAT_007a8d98[DAT_007a8e10]);
          if (sVar2 != 0) {
            if (DAT_007ab54c == 0) {
              iVar1 = FUN_0046d940(DAT_007a8d98[DAT_007a8e10],local_8 + DAT_008bf90c,DAT_00762ae4,
                                   DAT_00762a60,0);
              iVar1 = (local_10 - iVar1 / 2) + DAT_008bf908;
              sVar2 = strlen((char *)DAT_007a8d98[DAT_007a8e10]);
              FUN_0046c9e0(DAT_007a83f0,DAT_007a8d98[DAT_007a8e10],sVar2,iVar1);
            }
            else {
              iVar1 = FUN_0057e7c0();
              if ((uint)(iVar1 - DAT_007ab54c) < 30000) {
                if (param_2 == '\0') {
                  FUN_0046b980(DAT_007a83f0,&DAT_007ab950,DAT_008bf908 + 0x8d,local_8 + DAT_008bf90c
                               ,DAT_00762ab8,1);
                }
                else {
                  FUN_0046b980(DAT_007a83f0,&DAT_007ab550,DAT_008bf908 + 0x8d,local_8 + DAT_008bf90c
                               ,DAT_00762ab8,1);
                }
              }
              else {
                DAT_007ab54c = 0;
              }
            }
          }
        }
      }
      else {
        local_18 = DAT_007a9018 + 5;
        iVar1 = atoi((char *)DAT_007a8d98[4]);
        if (iVar1 + 4 < local_18) {
          local_18 = atoi((char *)DAT_007a8d98[4]);
          local_18 = local_18 + 4;
        }
        sVar2 = strlen((char *)DAT_007a8d98[local_18]);
        if (sVar2 == 0) {
          FUN_0046b980(DAT_007a83f0,local_14,DAT_008bf908 + 0x8d,local_8 + DAT_008bf90c,
                       *(undefined2 *)(local_14 + 0x60),1);
        }
        else {
          local_20 = 1;
          iVar1 = atoi((char *)DAT_007a8d98[3]);
          if (iVar1 == 0) {
            local_20 = 0xe10;
          }
          else if (iVar1 == 1) {
            local_20 = 0x3c;
          }
          else if (iVar1 == 2) {
            local_20 = 1;
          }
          iVar1 = FUN_0046d940(local_224);
          local_1c = local_10 - iVar1 / 2;
          uVar4 = DAT_007a8d98[2];
          iVar3 = DAT_007a9018 + 1;
          iVar1 = atoi((char *)*DAT_007a8d98);
          sprintf(local_224,(char *)DAT_007a8d98[local_18],(iVar1 * iVar3) / local_20,uVar4);
          uVar6 = 0;
          iVar1 = local_8 + DAT_008bf90c;
          iVar3 = local_1c + DAT_008bf908;
          uVar4 = DAT_00762ae4;
          uVar5 = DAT_00762a60;
          sVar2 = strlen(local_224);
          FUN_0046c9e0(DAT_007a83f0,local_224,sVar2,iVar3,iVar1,uVar4,uVar5,uVar6);
        }
      }
    }
    else {
      iVar1 = FUN_0046d940(local_230);
      if (0x15b < iVar1) {
        local_22c = strlen(local_14);
        do {
          local_22c = local_22c - 1;
          if ((int)local_22c < 0) break;
          local_14[local_22c] = '\0';
          iVar1 = FUN_0046d940(local_14);
        } while (0x15b < iVar1);
      }
      FUN_0046b980(DAT_007a83f0,local_14,DAT_008bf908 + 0x8d,local_8 + DAT_008bf90c,
                   *(undefined2 *)(local_14 + 0x60),1);
    }
    local_c = (local_c + 1) % 0x96;
    local_8 = local_8 + 0xc;
  } while( true );
}



/* ===== 437620  FUN_00437620  size=241 ===== */

void FUN_00437620(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
    if (DAT_00780da4 != DAT_00780da8) {
      DAT_00780da4 = (DAT_00780da4 + 0x95) % 0x96;
      iVar1 = FUN_00443b20(9);
      *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + -1;
      iVar1 = FUN_00443b20(9);
      uVar2 = *(undefined4 *)(iVar1 + 0x58);
      FUN_00443b20(9);
      FUN_004fe000(uVar2);
    }
  }
  else if (DAT_00780dac != DAT_00780db0) {
    DAT_00780dac = (DAT_00780dac + 0x95) % 0x96;
    iVar1 = FUN_00443b20(9);
    *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + -1;
    iVar1 = FUN_00443b20(9);
    uVar2 = *(undefined4 *)(iVar1 + 0x58);
    FUN_00443b20(9);
    FUN_004fe000(uVar2);
  }
  return;
}



/* ===== 437720  FUN_00437720  size=308 ===== */

int FUN_00437720(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
    iVar1 = (DAT_00780da8 - (DAT_00780da4 + 1)) + 0x96;
    iVar2 = iVar1 / 0x96;
    if (DAT_00762a18 <= iVar1 % 0x96) {
      DAT_00780da4 = (DAT_00780da4 + 1) % 0x96;
      DAT_00780d99 = 1;
      iVar2 = FUN_00443b20(9);
      *(int *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x58) + 1;
      iVar2 = FUN_00443b20(9);
      uVar3 = *(undefined4 *)(iVar2 + 0x58);
      FUN_00443b20(9);
      iVar2 = FUN_004fe000(uVar3);
    }
  }
  else {
    iVar1 = (DAT_00780db0 - (DAT_00780dac + 1)) + 0x96;
    iVar2 = iVar1 / 0x96;
    if (DAT_00762a18 <= iVar1 % 0x96) {
      DAT_00780dac = (DAT_00780dac + 1) % 0x96;
      DAT_00780d9a = 1;
      iVar2 = FUN_00443b20(9);
      *(int *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x58) + 1;
      iVar2 = FUN_00443b20(9);
      uVar3 = *(undefined4 *)(iVar2 + 0x58);
      FUN_00443b20(9);
      iVar2 = FUN_004fe000(uVar3);
    }
  }
  return iVar2;
}



/* ===== 437860  FUN_00437860  size=136 ===== */

int FUN_00437860(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
    param_1 = DAT_00780da8 + 0x96 + param_1;
    iVar2 = param_1 % 0x96;
    iVar1 = param_1 / 0x96;
    if (iVar2 != DAT_00780da4) {
      DAT_00780d99 = 1;
      iVar1 = iVar2;
      DAT_00780da4 = iVar2;
    }
  }
  else {
    param_1 = DAT_00780db0 + 0x96 + param_1;
    iVar2 = param_1 % 0x96;
    iVar1 = param_1 / 0x96;
    if (iVar2 != DAT_00780dac) {
      DAT_00780d9a = 1;
      iVar1 = iVar2;
      DAT_00780dac = iVar2;
    }
  }
  return iVar1;
}



/* ===== 4378f0  FUN_004378f0  size=118 ===== */

void FUN_004378f0(void)

{
  int iVar1;
  
  if ((*(int *)(DAT_009e2dfc + 0x1ec) == 3) && (DAT_00780d9c != DAT_00780da0)) {
    DAT_00780d9c = (DAT_00780d9c + 0x95) % 0x96;
    iVar1 = FUN_00443b20(6);
    *(int *)(iVar1 + 0x58) = *(int *)(iVar1 + 0x58) + -1;
    FUN_004fe000(*(undefined4 *)(iVar1 + 0x58));
  }
  return;
}



/* ===== 437970  FUN_00437970  size=146 ===== */

int FUN_00437970(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_009e2dfc;
  if ((*(int *)(DAT_009e2dfc + 0x1ec) == 3) &&
     (iVar1 = (DAT_00780da0 - (DAT_00780d9c + 1)) + 0x96, iVar2 = iVar1 / 0x96,
     DAT_00762a20 <= iVar1 % 0x96)) {
    DAT_00780d9c = (DAT_00780d9c + 1) % 0x96;
    DAT_00780d98 = 1;
    iVar2 = FUN_00443b20(6);
    *(int *)(iVar2 + 0x58) = *(int *)(iVar2 + 0x58) + 1;
    iVar2 = FUN_004fe000(*(undefined4 *)(iVar2 + 0x58));
  }
  return iVar2;
}



/* ===== 437a10  FUN_00437a10  size=81 ===== */

int FUN_00437a10(int param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
    param_1 = DAT_00780da0 + 0x96 + param_1;
    iVar1 = param_1 % 0x96;
    param_1 = param_1 / 0x96;
    if (iVar1 != DAT_00780d9c) {
      DAT_00780d98 = 1;
      param_1 = iVar1;
      DAT_00780d9c = iVar1;
    }
  }
  return param_1;
}



/* ===== 437a70  FUN_00437a70  size=290 ===== */

void __thiscall
FUN_00437a70(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_124;
  size_t sStack_120;
  char acStack_11c [260];
  uint local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(char *)(param_1 + 0x14) != '\0') {
    FUN_004292f0();
    if (*(int *)(param_1 + 0x20) == 0) {
      local_14 = 0x8c;
      local_10 = DAT_00762a14 + -2;
      local_c = 0x1e2;
      local_8 = 600;
    }
    else if (*(int *)(param_1 + 0x20) == 1) {
      local_14 = 0x8c;
      local_10 = DAT_00762a14 + -2;
      local_c = 0x186;
      local_8 = 600;
    }
    else if (*(int *)(param_1 + 0x20) == 2) {
      local_14 = 0x188;
      local_10 = DAT_00762a1c + -2;
      local_c = 0x282;
      local_8 = 600;
    }
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      switch(param_2) {
      case 0x200:
        FUN_004f3770(1);
        break;
      case 0x201:
        cVar1 = FUN_00437e10();
        if (cVar1 != '\0') {
          uVar2 = FUN_004355a0(param_5,*(undefined4 *)(param_1 + 0x20),param_4 / 6,1);
          FUN_00437e70(acStack_11c,uVar2);
          FUN_00576a90(acStack_11c);
          FUN_00643230(acStack_11c);
        }
        break;
      case 0x203:
        if (DAT_007ab200 != (int *)0x0) {
          param_4 = param_4 - (local_14 + 3);
          param_5 = param_5 - local_10;
          uVar2 = FUN_004355a0(param_5,*(undefined4 *)(param_1 + 0x20),param_4 / 6,1);
          iVar3 = FUN_00437e70(acStack_11c,uVar2);
          if (iVar3 != 0) {
            if (DAT_007a22d4 == DAT_007ab200) {
              (**(code **)(*DAT_007ab200 + 0x74))(acStack_11c);
            }
            else {
              (**(code **)(*DAT_007ab200 + 0x70))(&DAT_007119f7,acStack_11c,1,FUN_0040d6f0,0);
            }
          }
        }
        break;
      case 0x206:
        if (DAT_007ab200 != (int *)0x0) {
          param_4 = param_4 - (local_14 + 3);
          param_5 = param_5 - local_10;
          uStack_124 = 1;
          cVar1 = FUN_0040a200(&uStack_124);
          if (cVar1 == '\0') {
            if (DAT_0076ba30 == 0x3b5) {
              strcpy(acStack_11c,&LAB_00711acc);
            }
            else {
              strcpy(acStack_11c,s__exclude_00711ad4);
            }
          }
          else {
            strcpy(acStack_11c,s__silence_00711ac0);
          }
          sStack_120 = strlen(acStack_11c);
          uVar2 = FUN_004355a0(param_5,*(undefined4 *)(param_1 + 0x20),param_4 / 6,0);
          iVar3 = FUN_00437e70(acStack_11c + sStack_120,uVar2);
          if (iVar3 != 0) {
            if (DAT_007a22d4 == DAT_007ab200) {
              (**(code **)(*DAT_007ab200 + 0x78))(acStack_11c);
            }
            else {
              (**(code **)(*DAT_007ab200 + 0x70))(&DAT_007119ff,acStack_11c,1,FUN_0040d6f0,0);
            }
          }
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 437e10  FUN_00437e10  size=56 ===== */

undefined1 FUN_00437e10(void)

{
  char cVar1;
  
  if ((DAT_009e3030 != 0) && (cVar1 = FUN_00437e50(2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



/* ===== 437e50  FUN_00437e50  size=26 ===== */

bool __thiscall FUN_00437e50(int param_1,uint param_2)

{
  return ((int)*(char *)(param_1 + 0x10) & param_2) != 0;
}



/* ===== 437e70  FUN_00437e70  size=304 ===== */

size_t FUN_00437e70(char *param_1,int param_2,int param_3,char param_4)

{
  int iVar1;
  undefined1 *local_10;
  int local_c;
  size_t local_8;
  
  local_c = param_3;
  do {
    if (local_c < 0) {
LAB_00437ee8:
      if (local_c < 0) {
        local_c = 0;
      }
      local_10 = (undefined1 *)(param_2 + local_c);
      local_8 = 0;
      if (DAT_0076ba30 == 0x3a4) {
        while (iVar1 = FUN_00438010(param_2,local_c + local_8), iVar1 != 0) {
          local_8 = local_8 + 1;
        }
      }
      else {
        while( true ) {
          iVar1 = FUN_00437fb0(*local_10);
          local_10 = local_10 + 1;
          if (iVar1 == 0) break;
          local_8 = local_8 + 1;
        }
      }
      strncpy(param_1,(char *)(param_2 + local_c),local_8);
      if (param_4 != '\0') {
        param_1[local_8] = ' ';
        local_8 = local_8 + 1;
      }
      param_1[local_8] = '\0';
      return local_8;
    }
    if (DAT_0076ba30 == 0x3a4) {
      iVar1 = FUN_00438010(param_2,local_c);
      if (iVar1 == 0) {
        local_c = local_c + 1;
        goto LAB_00437ee8;
      }
    }
    else {
      iVar1 = FUN_00437fb0(*(undefined1 *)(param_2 + local_c));
      if (iVar1 == 0) {
        local_c = local_c + 1;
        goto LAB_00437ee8;
      }
    }
    local_c = local_c + -1;
  } while( true );
}



/* ===== 437fb0  FUN_00437fb0  size=85 ===== */

undefined4 FUN_00437fb0(char param_1)

{
  undefined4 uVar1;
  
  if (((((param_1 < '0') || ('9' < param_1)) && ((param_1 < 'A' || ('Z' < param_1)))) &&
      (((param_1 < 'a' || ('z' < param_1)) && (-1 < param_1)))) && (param_1 != '\\')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 438010  FUN_00438010  size=143 ===== */

undefined4 FUN_00438010(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = (char *)(param_1 + param_2);
  if (((((*pcVar1 < '0') || ('9' < *pcVar1)) && ((*pcVar1 < 'A' || ('Z' < *pcVar1)))) &&
      (((*pcVar1 < 'a' || ('z' < *pcVar1)) && (-1 < *pcVar1)))) && (*pcVar1 != '\\')) {
    if (pcVar1[-1] == '\0') {
      uVar2 = 0;
    }
    else if (pcVar1[-1] < '\0') {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4380b0  FUN_004380b0  size=69 ===== */

void FUN_004380b0(void)

{
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
    FUN_00437120(DAT_00780da4,0);
    FUN_00438100(DAT_00780d9c);
  }
  else {
    FUN_00437120(DAT_00780dac,1);
  }
  return;
}



/* ===== 438100  FUN_00438100  size=346 ===== */

void FUN_00438100(int param_1)

{
  int iVar1;
  size_t local_14;
  int local_c;
  int local_8;
  
  if (param_1 < 0) {
    param_1 = param_1 + 0x96;
  }
  local_c = param_1;
  local_8 = DAT_00762a1c;
  do {
    if (DAT_00762a20 * 0xc + DAT_00762a1c <= local_8) {
      if ((DAT_007a1855 != '\0') && (DAT_009e22bc != (int *)0x0)) {
        (**(code **)(*DAT_009e22bc + 8))();
      }
      return;
    }
    iVar1 = FUN_0046d940(&DAT_00781130 + local_c * 0x126);
    if (0x15b < iVar1) {
      local_14 = strlen(&DAT_00781130 + local_c * 0x126);
      do {
        local_14 = local_14 - 1;
        if ((int)local_14 < 0) break;
        (&DAT_00781130)[local_14 + local_c * 0x126] = 0;
        iVar1 = FUN_0046d940(&DAT_00781130 + local_c * 0x126);
      } while (0x15b < iVar1);
    }
    FUN_0046b980(DAT_007a83f0,&DAT_00781130 + local_c * 0x126,DAT_008bf908 + 0x188,
                 local_8 + DAT_008bf90c,*(undefined2 *)(&DAT_00781190 + local_c * 0x126),1);
    local_c = (local_c + 1) % 0x96;
    local_8 = local_8 + 0xc;
  } while( true );
}



/* ===== 438260  FUN_00438260  size=711 ===== */

void FUN_00438260(void)

{
  uint uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_44;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7f8b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = 0;
  local_18 = 0x34;
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
    local_14 = -0x60;
    local_18 = 0x24;
  }
  puVar2 = (undefined4 *)FUN_00443b20(1);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1,uVar1);
  }
  if ((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) {
    DAT_007ab200 = (int *)FUN_004d9890(0xb8,DAT_00762a14 + 4 + DAT_00762a18 * 0xc,
                                       local_18 * 6 + -0x17,0xc,DAT_0076ba30,8,FUN_004cb5e0);
    FUN_00443b00(1,DAT_007ab200);
  }
  else if (DAT_0076ba30 == 0x3a4) {
    DAT_007ab200 = (int *)FUN_004d9890(0xb8,DAT_00762a14 + 4 + DAT_00762a18 * 0xc,
                                       local_18 * 6 + -0x17,0xc,0x3a4,8,FUN_004cb5e0);
    FUN_00443b00(1,DAT_007ab200);
  }
  else {
    DAT_007ab200 = (int *)FUN_004d9890(0xb5,DAT_00762a14 + 4 + DAT_00762a18 * 0xc,
                                       local_18 * 6 + -0x14,0xc,DAT_0076ba30,8,FUN_004cb5e0);
    FUN_00443b00(1,DAT_007ab200);
  }
  (**(code **)(*DAT_007ab200 + 100))(DAT_00762a98);
  FUN_00425280(0x34);
  puVar2 = (undefined4 *)FUN_00443b20(10);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  pvVar3 = operator_new(0x54);
  local_8 = 0;
  if (pvVar3 == (void *)0x0) {
    local_44 = 0;
  }
  else {
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 3;
    uVar5 = 0;
    pcVar4 = FUN_0043c650;
    puVar2 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0xdc) + 4) + local_14,
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0xdc) + 8));
    local_44 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0xdc),
                            **(undefined4 **)(DAT_009e2ea0 + 0xe0),*puVar2,puVar2[1],pcVar4,uVar5,
                            uVar6,uVar7,uVar8);
  }
  local_8 = 0xffffffff;
  FUN_00443b00(10,local_44);
  FUN_00438530(DAT_007ab4e4,1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 438530  FUN_00438530  size=6066 ===== */

void FUN_00438530(int param_1,char param_2)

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
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined4 local_3c0;
  undefined4 local_3bc;
  undefined4 local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  undefined4 local_3ac;
  undefined4 local_3a8;
  undefined4 local_3a4;
  int local_398;
  undefined1 local_390 [16];
  undefined1 local_380 [32];
  undefined1 local_360 [16];
  undefined1 local_350 [32];
  undefined1 local_330 [16];
  undefined1 local_320 [32];
  undefined1 local_300 [16];
  undefined1 local_2f0 [32];
  undefined1 local_2d0 [16];
  undefined1 local_2c0 [32];
  undefined1 local_2a0 [16];
  undefined1 local_290 [32];
  undefined1 local_270 [16];
  undefined1 local_260 [32];
  undefined1 local_240 [16];
  undefined1 local_230 [32];
  undefined1 local_210 [16];
  undefined1 local_200 [32];
  undefined1 local_1e0 [16];
  undefined1 local_1d0 [32];
  undefined1 local_1b0 [16];
  undefined1 local_1a0 [32];
  undefined1 local_180 [16];
  undefined1 local_170 [40];
  void *local_148;
  undefined4 local_144;
  void *local_138;
  undefined4 local_134;
  void *local_128;
  undefined4 local_124;
  void *local_118;
  undefined4 local_114;
  void *local_108;
  undefined4 local_104;
  void *local_f8;
  undefined4 local_f4;
  void *local_e8;
  undefined4 local_e4;
  void *local_d8;
  undefined4 local_d4;
  void *local_c8;
  undefined4 local_c4;
  void *local_b8;
  undefined4 local_b4;
  void *local_a8;
  undefined4 local_a4;
  void *local_98;
  undefined4 local_94;
  void *local_88;
  undefined4 local_84;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  void *local_58;
  int local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8071;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00443b20(9);
  local_40 = *(int *)(iVar2 + 0x58);
  local_2c = 0;
  local_14 = 0;
  local_24 = &DAT_00780dac;
  local_38 = &DAT_00780db0;
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
    local_2c = -0x60;
    local_14 = -0x60;
    local_24 = &DAT_00780da4;
    local_38 = &DAT_00780da8;
  }
  if (param_2 == '\0') {
    if (param_1 == 0) {
      *local_24 = (*local_24 + 0x9f) % 0x96;
      DAT_00762a14 = 0x1f2;
      DAT_00762a18 = 7;
      local_40 = local_40 + 9;
    }
    else {
      if ((*local_24 + 0x96) % 0x96 != *local_38) {
        *local_24 = (*local_24 + 0x93) % 0x96;
      }
      DAT_00762a14 = DAT_00762a14 - *(int *)(DAT_009e2ea0 + 0x20c);
      DAT_00762a18 = DAT_00762a18 + 3;
      local_40 = local_40 + -3;
    }
  }
  else {
    DAT_00762a14 = 0x1f2 - param_1 * *(int *)(DAT_009e2ea0 + 0x20c);
    DAT_00762a18 = param_1 * 3 + 7;
    *local_24 = ((*local_38 - DAT_00762a18) + 0x96) % 0x96;
    local_40 = 0x96 - DAT_00762a18;
  }
  if (0x96 - DAT_00762a18 < local_40) {
    local_40 = 0x96 - DAT_00762a18;
  }
  local_3c = DAT_007ab4e4 * *(int *)(DAT_009e2ea0 + 0x20c);
  local_50 = (undefined4 *)FUN_00443b20(9);
  local_4c = local_50;
  if (local_50 != (undefined4 *)0x0) {
    (**(code **)*local_50)(1,uVar1);
  }
  local_58 = operator_new(0x78);
  local_8 = 0;
  if (local_58 == (void *)0x0) {
    local_398 = 0;
  }
  else {
    uVar13 = 0;
    uVar11 = 3;
    pcVar9 = FUN_00437860;
    uVar7 = 0;
    uVar8 = **(undefined4 **)(DAT_009e2ea0 + 0x114);
    puVar3 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x10c) + 4) + local_14,
                          *(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x10c) + 8));
    uVar10 = puVar3[1];
    uVar12 = *puVar3;
    uVar14 = **(undefined4 **)(DAT_009e2ea0 + 0x10c);
    puVar3 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x104) + 4) + local_14,
                          *(int *)(*(int *)(DAT_009e2ea0 + 0x104) + 8) - local_3c);
    uVar6 = puVar3[1];
    uVar5 = *puVar3;
    uVar4 = **(undefined4 **)(DAT_009e2ea0 + 0x104);
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x104));
    iVar2 = FUN_004249a0(uVar4,uVar5,uVar6,uVar14,uVar12,uVar10,uVar8,uVar7,pcVar9,uVar11,uVar13);
    puVar3 = (undefined4 *)
             FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x104) + 4) + local_14,
                          ((iVar2 + *(int *)(*(int *)(DAT_009e2ea0 + 0x104) + 8)) - local_3c) + -1);
    local_398 = FUN_005005a0(**(int **)(DAT_009e2ea0 + 0xf4) + DAT_007ab4e4,*puVar3,puVar3[1],uVar4,
                             uVar5,uVar6,uVar14,uVar12,uVar10,uVar8,uVar7,pcVar9,uVar11,uVar13);
  }
  local_54 = local_398;
  local_8 = 0xffffffff;
  local_34 = local_398;
  *(undefined4 *)(local_398 + 0x50) = 0;
  *(int *)(local_398 + 0x54) = 0x96 - DAT_00762a18;
  *(undefined4 *)(local_398 + 0x4c) = 1;
  *(int *)(local_398 + 0x58) = local_40;
  *(int *)(*(int *)(local_398 + 0x5c) + 0x68) = 0x96 - DAT_00762a18;
  FUN_004fe000(local_40);
  FUN_00443b00(9,local_34);
  for (local_44 = 2; local_44 < 8; local_44 = local_44 + 1) {
    local_78 = (undefined4 *)FUN_00443b20(local_44);
    local_74 = local_78;
    if (local_78 != (undefined4 *)0x0) {
      (**(code **)*local_78)(1);
    }
  }
  local_80 = (undefined4 *)FUN_00443b20(0x17);
  local_7c = local_80;
  if (local_80 != (undefined4 *)0x0) {
    (**(code **)*local_80)(1);
  }
  local_88 = operator_new(0x54);
  local_8 = 1;
  if (local_88 == (void *)0x0) {
    local_3a4 = 0;
  }
  else {
    uVar14 = 0;
    uVar12 = 0;
    uVar10 = 3;
    uVar8 = 0;
    pcVar9 = FUN_0043c8b0;
    puVar3 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 4),
                          *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 8) - local_3c);
    local_3a4 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x1e0),
                             **(undefined4 **)(DAT_009e2ea0 + 0x1e4),*puVar3,puVar3[1],pcVar9,uVar8,
                             uVar10,uVar12,uVar14);
  }
  local_84 = local_3a4;
  local_8 = 0xffffffff;
  FUN_00443b00(0x17,local_3a4);
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
    local_98 = operator_new(0x54);
    local_8 = 2;
    if (local_98 == (void *)0x0) {
      local_3a8 = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar9 = FUN_0043c7c0;
      puVar3 = (undefined4 *)
               FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 4) + local_2c,
                            *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 8) - local_3c);
      local_3a8 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x120),
                               **(undefined4 **)(DAT_009e2ea0 + 0x124),*puVar3,puVar3[1],pcVar9,
                               uVar8,uVar10,uVar12,uVar14);
    }
    local_94 = local_3a8;
    local_8 = 0xffffffff;
    FUN_00443b00(2,local_3a8);
    local_a8 = operator_new(0x54);
    local_8 = 3;
    if (local_a8 == (void *)0x0) {
      local_3ac = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar9 = FUN_0043cba0;
      puVar3 = (undefined4 *)
               FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 500) + 4),
                            *(int *)(*(int *)(DAT_009e2ea0 + 500) + 8) - local_3c);
      local_3ac = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 500),
                               **(undefined4 **)(DAT_009e2ea0 + 0x1f8),*puVar3,puVar3[1],pcVar9,
                               uVar8,uVar10,uVar12,uVar14);
    }
    local_a4 = local_3ac;
    local_8 = 0xffffffff;
    FUN_00443b00(4,local_3ac);
    local_b8 = operator_new(0x54);
    local_8 = 4;
    if (local_b8 == (void *)0x0) {
      local_3b0 = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar9 = FUN_0043cc80;
      puVar3 = (undefined4 *)
               FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x1fc) + 4),
                            *(int *)(*(int *)(DAT_009e2ea0 + 0x1fc) + 8) - local_3c);
      local_3b0 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x1fc),
                               **(undefined4 **)(DAT_009e2ea0 + 0x200),*puVar3,puVar3[1],pcVar9,
                               uVar8,uVar10,uVar12,uVar14);
    }
    local_b4 = local_3b0;
    local_8 = 0xffffffff;
    FUN_00443b00(5,local_3b0);
    local_c8 = operator_new(0x54);
    local_8 = 5;
    if (local_c8 == (void *)0x0) {
      local_3b4 = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar9 = FUN_0043ce40;
      puVar3 = (undefined4 *)
               FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x204) + 4),
                            *(int *)(*(int *)(DAT_009e2ea0 + 0x204) + 8) - local_3c);
      local_3b4 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x204),
                               **(undefined4 **)(DAT_009e2ea0 + 0x208),*puVar3,puVar3[1],pcVar9,
                               uVar8,uVar10,uVar12,uVar14);
    }
    local_c4 = local_3b4;
    local_8 = 0xffffffff;
    FUN_00443b00(7,local_3b4);
    local_d8 = operator_new(0x54);
    local_8 = 6;
    if (local_d8 == (void *)0x0) {
      local_3b8 = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar9 = FUN_0043cac0;
      puVar3 = (undefined4 *)
               FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x128) + 4),
                            *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 8) - local_3c);
      local_3b8 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x128),
                               **(undefined4 **)(DAT_009e2ea0 + 300),*puVar3,puVar3[1],pcVar9,uVar8,
                               uVar10,uVar12,uVar14);
    }
    local_d4 = local_3b8;
    local_8 = 0xffffffff;
    FUN_00443b00(3,local_3b8);
    local_e8 = operator_new(0x54);
    local_8 = 7;
    if (local_e8 == (void *)0x0) {
      local_3bc = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar9 = FUN_0043cd60;
      puVar3 = (undefined4 *)
               FUN_00414220(*(undefined4 *)(*(int *)(DAT_009e2ea0 + 0x140) + 4),
                            *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 8) - local_3c);
      local_3bc = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x140),
                               **(undefined4 **)(DAT_009e2ea0 + 0x144),*puVar3,puVar3[1],pcVar9,
                               uVar8,uVar10,uVar12,uVar14);
    }
    local_e4 = local_3bc;
    local_8 = 0xffffffff;
    FUN_00443b00(6,local_3bc);
    FUN_00443b20(3);
    FUN_00443420();
    FUN_00443b20(6);
    FUN_00443420();
  }
  else {
    local_f8 = operator_new(0x54);
    local_8 = 8;
    if (local_f8 == (void *)0x0) {
      local_3c0 = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar9 = FUN_0043c7c0;
      puVar3 = (undefined4 *)
               FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 4) + local_2c,
                            *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 8) - local_3c);
      local_3c0 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x120),
                               **(undefined4 **)(DAT_009e2ea0 + 0x124),*puVar3,puVar3[1],pcVar9,
                               uVar8,uVar10,uVar12,uVar14);
    }
    local_f4 = local_3c0;
    local_8 = 0xffffffff;
    FUN_00443b00(2,local_3c0);
    local_108 = operator_new(0x54);
    local_8 = 9;
    if (local_108 == (void *)0x0) {
      local_3c4 = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar9 = FUN_0043cac0;
      puVar3 = (undefined4 *)
               FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 4) + local_2c,
                            *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 8) - local_3c);
      local_3c4 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x128),
                               **(undefined4 **)(DAT_009e2ea0 + 300),*puVar3,puVar3[1],pcVar9,uVar8,
                               uVar10,uVar12,uVar14);
    }
    local_104 = local_3c4;
    local_8 = 0xffffffff;
    FUN_00443b00(3,local_3c4);
    local_118 = operator_new(0x54);
    local_8 = 10;
    if (local_118 == (void *)0x0) {
      local_3c8 = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar9 = FUN_0043cba0;
      puVar3 = (undefined4 *)
               FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 4) + local_2c,
                            *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 8) - local_3c);
      local_3c8 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x130),
                               **(undefined4 **)(DAT_009e2ea0 + 0x134),*puVar3,puVar3[1],pcVar9,
                               uVar8,uVar10,uVar12,uVar14);
    }
    local_114 = local_3c8;
    local_8 = 0xffffffff;
    FUN_00443b00(4,local_3c8);
    local_128 = operator_new(0x54);
    local_8 = 0xb;
    if (local_128 == (void *)0x0) {
      local_3cc = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar9 = FUN_0043cc80;
      puVar3 = (undefined4 *)
               FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 4) + local_2c,
                            *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 8) - local_3c);
      local_3cc = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x138),
                               **(undefined4 **)(DAT_009e2ea0 + 0x13c),*puVar3,puVar3[1],pcVar9,
                               uVar8,uVar10,uVar12,uVar14);
    }
    local_124 = local_3cc;
    local_8 = 0xffffffff;
    FUN_00443b00(5,local_3cc);
    local_138 = operator_new(0x54);
    local_8 = 0xc;
    if (local_138 == (void *)0x0) {
      local_3d0 = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar9 = FUN_0043cd60;
      puVar3 = (undefined4 *)
               FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 4) + local_2c,
                            *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 8) - local_3c);
      local_3d0 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x140),
                               **(undefined4 **)(DAT_009e2ea0 + 0x144),*puVar3,puVar3[1],pcVar9,
                               uVar8,uVar10,uVar12,uVar14);
    }
    local_134 = local_3d0;
    local_8 = 0xffffffff;
    FUN_00443b00(6,local_3d0);
    local_148 = operator_new(0x54);
    local_8 = 0xd;
    if (local_148 == (void *)0x0) {
      local_3d4 = 0;
    }
    else {
      uVar14 = 0;
      uVar12 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar9 = FUN_0043ce40;
      puVar3 = (undefined4 *)
               FUN_00414220(*(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 4) + local_2c,
                            *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 8) - local_3c);
      local_3d4 = FUN_004fea20(**(undefined4 **)(DAT_009e2ea0 + 0x148),
                               **(undefined4 **)(DAT_009e2ea0 + 0x14c),*puVar3,puVar3[1],pcVar9,
                               uVar8,uVar10,uVar12,uVar14);
    }
    local_144 = local_3d4;
    local_8 = 0xffffffff;
    FUN_00443b00(7,local_3d4);
  }
  if (DAT_007a1857 == '\0') {
    for (local_44 = 3; local_44 < 8; local_44 = local_44 + 1) {
      local_48 = FUN_00443b20(local_44);
      if (local_48 != 0) {
        FUN_00443420();
      }
    }
  }
  local_20 = FUN_00443b20(0);
  local_30 = 0;
  local_18 = 0;
  local_28 = 0;
  local_1c = 0;
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
    uVar8 = FUN_004141e0(0,0,0,0);
    FUN_00429320(local_170,uVar8);
    uVar8 = FUN_00414220(0,0);
    FUN_0040cf50(local_180,uVar8);
    local_30 = *(int *)(*(int *)(DAT_009e2ea0 + 500) + 4);
    local_18 = *(int *)(*(int *)(DAT_009e2ea0 + 500) + 8) - local_3c;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 500));
    local_28 = FUN_00424970();
    local_28 = local_28 + local_30;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 500));
    local_1c = FUN_004249a0();
    local_1c = local_1c + local_18;
    uVar8 = FUN_004141e0(local_30,local_18,local_28,local_1c);
    FUN_00429320(local_1a0,uVar8);
    uVar8 = FUN_00414220(local_30 + -7,local_18 + -10);
    FUN_0040cf50(local_1b0,uVar8);
    local_30 = *(int *)(*(int *)(DAT_009e2ea0 + 0x1fc) + 4);
    local_18 = *(int *)(*(int *)(DAT_009e2ea0 + 0x1fc) + 8) - local_3c;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1fc));
    local_28 = FUN_00424970();
    local_28 = local_28 + local_30;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1fc));
    local_1c = FUN_004249a0();
    local_1c = local_1c + local_18;
    uVar8 = FUN_004141e0(local_30,local_18,local_28,local_1c);
    FUN_00429320(local_1d0,uVar8);
    uVar8 = FUN_00414220(local_30 + -7,local_18 + -10);
    FUN_0040cf50(local_1e0,uVar8);
    uVar8 = FUN_004141e0(0,0,0,0);
    FUN_00429320(local_200,uVar8);
    uVar8 = FUN_00414220(0,0);
    FUN_0040cf50(local_210,uVar8);
    local_30 = *(int *)(*(int *)(DAT_009e2ea0 + 0x204) + 4);
    local_18 = *(int *)(*(int *)(DAT_009e2ea0 + 0x204) + 8) - local_3c;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x204));
    local_28 = FUN_00424970();
    local_28 = local_28 + local_30;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x204));
    local_1c = FUN_004249a0();
    local_1c = local_1c + local_18;
    uVar8 = FUN_004141e0(local_30,local_18,local_28,local_1c);
    FUN_00429320(local_230,uVar8);
    uVar8 = FUN_00414220(local_30 + -7,local_18 + -10);
    FUN_0040cf50(local_240,uVar8);
  }
  else {
    local_30 = *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 4) + local_2c;
    local_18 = *(int *)(*(int *)(DAT_009e2ea0 + 0x128) + 8) - local_3c;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x128));
    local_28 = FUN_00424970();
    local_28 = local_28 + local_30;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x128));
    local_1c = FUN_004249a0();
    local_1c = local_1c + local_18;
    uVar8 = FUN_004141e0(local_30,local_18,local_28,local_1c);
    FUN_00429320(local_260,uVar8);
    uVar8 = FUN_00414220(local_30 + -7,local_18 + -10);
    FUN_0040cf50(local_270,uVar8);
    local_30 = *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 4) + local_2c;
    local_18 = *(int *)(*(int *)(DAT_009e2ea0 + 0x130) + 8) - local_3c;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x130));
    local_28 = FUN_00424970();
    local_28 = local_28 + local_30;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x130));
    local_1c = FUN_004249a0();
    local_1c = local_1c + local_18;
    uVar8 = FUN_004141e0(local_30,local_18,local_28,local_1c);
    FUN_00429320(local_290,uVar8);
    uVar8 = FUN_00414220(local_30 + -7,local_18 + -10);
    FUN_0040cf50(local_2a0,uVar8);
    local_30 = *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 4) + local_2c;
    local_18 = *(int *)(*(int *)(DAT_009e2ea0 + 0x138) + 8) - local_3c;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x138));
    local_28 = FUN_00424970();
    local_28 = local_28 + local_30;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x138));
    local_1c = FUN_004249a0();
    local_1c = local_1c + local_18;
    uVar8 = FUN_004141e0(local_30,local_18,local_28,local_1c);
    FUN_00429320(local_2c0,uVar8);
    uVar8 = FUN_00414220(local_30 + -7,local_18 + -10);
    FUN_0040cf50(local_2d0,uVar8);
    local_30 = *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 4) + local_2c;
    local_18 = *(int *)(*(int *)(DAT_009e2ea0 + 0x140) + 8) - local_3c;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x140));
    local_28 = FUN_00424970();
    local_28 = local_28 + local_30;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x140));
    local_1c = FUN_004249a0();
    local_1c = local_1c + local_18;
    uVar8 = FUN_004141e0(local_30,local_18,local_28,local_1c);
    FUN_00429320(local_2f0,uVar8);
    uVar8 = FUN_00414220(local_30 + -7,local_18 + -10);
    FUN_0040cf50(local_300,uVar8);
    local_30 = *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 4) + local_2c;
    local_18 = *(int *)(*(int *)(DAT_009e2ea0 + 0x148) + 8) - local_3c;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x148));
    local_28 = FUN_00424970();
    local_28 = local_28 + local_30;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x148));
    local_1c = FUN_004249a0();
    local_1c = local_1c + local_18;
    uVar8 = FUN_004141e0(local_30,local_18,local_28,local_1c);
    FUN_00429320(local_320,uVar8);
    uVar8 = FUN_00414220(local_30 + -7,local_18 + -10);
    FUN_0040cf50(local_330,uVar8);
  }
  local_30 = *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 4) + local_2c;
  local_18 = *(int *)(*(int *)(DAT_009e2ea0 + 0x120) + 8) - local_3c;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x120));
  local_28 = FUN_00424970();
  local_28 = local_28 + local_30;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x120));
  local_1c = FUN_004249a0();
  local_1c = local_1c + local_18;
  uVar8 = FUN_004141e0(local_30,local_18,local_28,local_1c);
  FUN_00429320(local_350,uVar8);
  uVar8 = FUN_00414220(local_30 + -7,local_18 + -10);
  FUN_0040cf50(local_360,uVar8);
  local_30 = *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 4);
  local_18 = *(int *)(*(int *)(DAT_009e2ea0 + 0x1e0) + 8) - local_3c;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1e0));
  local_28 = FUN_00424970();
  local_28 = local_28 + local_30;
  FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1e0));
  local_1c = FUN_004249a0();
  local_1c = local_1c + local_18;
  uVar8 = FUN_004141e0(local_30,local_18,local_28,local_1c);
  FUN_00429320(local_380,uVar8);
  uVar8 = FUN_00414220(local_30 + -7,local_18 + -10);
  FUN_0040cf50(local_390,uVar8);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 439cf0  FUN_00439cf0  size=204 ===== */

int FUN_00439cf0(int param_1,int param_2)

{
  undefined4 local_8;
  
  if (param_1 == 0) {
    DAT_00780d9c = (DAT_00780d9c + 0x9f) % 0x96;
    DAT_00762a1c = 0x1f2;
    DAT_00762a20 = 8;
    local_8 = param_2 + 9;
  }
  else {
    if ((DAT_00780d9c + 0x96) % 0x96 != DAT_00780da0) {
      DAT_00780d9c = (DAT_00780d9c + 0x93) % 0x96;
    }
    DAT_00762a1c = DAT_00762a1c - *(int *)(DAT_009e2ea0 + 0x20c);
    DAT_00762a20 = DAT_00762a20 + 3;
    local_8 = param_2 + -3;
  }
  if (0x96 - DAT_00762a20 < local_8) {
    local_8 = 0x96 - DAT_00762a20;
  }
  return local_8;
}



/* ===== 439dc0  FUN_00439dc0  size=236 ===== */

void FUN_00439dc0(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char local_114 [260];
  uint local_10;
  size_t local_c;
  char *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  while( true ) {
    local_8 = strchr(param_1,10);
    if (local_8 == (char *)0x0) break;
    local_c = (int)local_8 - (int)param_1;
    if (local_8[-1] == '\r') {
      local_c = local_c - 1;
    }
    strncpy(local_114,param_1,local_c);
    local_114[local_c] = '\0';
    FUN_00439eb0(local_114,param_2,param_3);
    FUN_00439fd0(local_114,param_2,param_3);
    param_1 = local_8 + 1;
  }
  if (*param_1 != '\0') {
    FUN_00439eb0(param_1,param_2,param_3);
    FUN_00439fd0(param_1,param_2,param_3);
  }
  FUN_006ccf30();
  return;
}



/* ===== 439eb0  FUN_00439eb0  size=281 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00439eb0(char *param_1,undefined2 param_2,undefined2 param_3)

{
  size_t sVar1;
  int iVar2;
  int local_14;
  
  strcpy(&DAT_007969c0,&DAT_00711a03);
  strcpy(&DAT_00796ae6,&DAT_00711a0b);
  sVar1 = strlen(param_1);
  iVar2 = FUN_00435680(&DAT_007969c0,param_1,0x37);
  _DAT_00796a20 = param_2;
  _DAT_00796a22 = param_3;
  if (0 < (int)(sVar1 - iVar2)) {
    local_14 = 0;
    if (DAT_0076ba30 == 0x3a4) {
      strcpy(&DAT_00796ae6,&DAT_00711ae0);
      local_14 = 2;
    }
    else if ((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) {
      strcpy(&DAT_00796ae6,&DAT_00711ae4);
      local_14 = 2;
    }
    _DAT_00796b46 = param_2;
    _DAT_00796b48 = param_3;
    FUN_00435680(&DAT_00796ae6 + local_14,param_1 + iVar2,0x37);
  }
  return;
}



/* ===== 439fd0  FUN_00439fd0  size=373 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00439fd0(char *param_1,undefined2 param_2,undefined2 param_3)

{
  size_t sVar1;
  int iVar2;
  int local_14;
  int local_10;
  
  strcpy(&DAT_00780db8,&DAT_00711a13);
  strcpy(&DAT_00780ede,&DAT_00711a19);
  strcpy(&DAT_00781004,&DAT_00711a1a);
  sVar1 = strlen(param_1);
  local_10 = FUN_00435680(&DAT_00780db8,param_1,0x27);
  _DAT_00780e18 = param_2;
  _DAT_00780e1a = param_3;
  param_1 = param_1 + local_10;
  for (local_10 = sVar1 - local_10; 0 < local_10; local_10 = local_10 - iVar2) {
    local_14 = 0;
    if (DAT_0076ba30 == 0x3a4) {
      strcpy(&DAT_00780ede,&DAT_00711ae8);
      local_14 = 2;
    }
    else if ((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) {
      strcpy(&DAT_00780ede,&DAT_00711aec);
      local_14 = 2;
    }
    DAT_00780f3e = param_2;
    DAT_00780f40 = param_3;
    iVar2 = FUN_00435680(&DAT_00780ede + local_14,param_1,0x27);
    param_1 = param_1 + iVar2;
  }
  return;
}



/* ===== 43a150  FUN_0043a150  size=436 ===== */

void FUN_0043a150(undefined4 param_1,int param_2,int param_3)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_c;
  int local_8;
  
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 3) {
    iVar3 = DAT_008bf90c + param_3 + -0xc;
    iVar4 = DAT_008bf908 + 0x8c + param_2;
    uVar5 = param_1;
    FUN_0041c3b0(0xc8e);
    FUN_0041c370(uVar5,iVar4,iVar3);
    for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
      uVar6 = 0;
      uVar2 = (uint)*(ushort *)(&DAT_00780e18 + local_8 * 0x126);
      iVar4 = param_3 + -7 + local_8 * 0xd + DAT_008bf90c;
      iVar3 = param_2 + 0x90 + DAT_008bf908;
      uVar5 = DAT_00762ad0;
      sVar1 = strlen(&DAT_00780db8 + local_8 * 0x126);
      FUN_0046c9e0(param_1,&DAT_00780db8 + local_8 * 0x126,sVar1,iVar3,iVar4,uVar2,uVar5,uVar6);
    }
  }
  else {
    iVar3 = DAT_008bf90c + param_3;
    iVar4 = DAT_008bf908 + 0x8c + param_2;
    uVar5 = param_1;
    FUN_0041c3b0(0xc8d);
    FUN_0041c370(uVar5,iVar4,iVar3);
    for (local_c = 0; local_c < 2; local_c = local_c + 1) {
      uVar6 = 0;
      uVar2 = (uint)*(ushort *)(&DAT_00796a20 + local_c * 0x126);
      iVar4 = param_3 + 5 + local_c * 0xd + DAT_008bf90c;
      iVar3 = param_2 + 0x90 + DAT_008bf908;
      uVar5 = DAT_00762ad0;
      sVar1 = strlen(&DAT_007969c0 + local_c * 0x126);
      FUN_0046c9e0(param_1,&DAT_007969c0 + local_c * 0x126,sVar1,iVar3,iVar4,uVar2,uVar5,uVar6);
    }
  }
  return;
}



/* ===== 43a310  FUN_0043a310  size=253 ===== */

void FUN_0043a310(int *param_1)

{
  undefined1 local_34 [16];
  undefined1 local_24 [16];
  int local_14;
  undefined1 local_10 [8];
  int *local_8;
  
  if (param_1 != (int *)0x0) {
    local_8 = param_1;
    FUN_00414220(*param_1,param_1[1]);
    if (DAT_00780b94 != 0) {
      *(int *)(*(int *)(DAT_00780b94 + 8) + 0x14) =
           *(int *)(*(int *)(DAT_00780b94 + 8) + 0x14) + *local_8;
      *(int *)(*(int *)(DAT_00780b94 + 8) + 0x18) =
           *(int *)(*(int *)(DAT_00780b94 + 8) + 0x18) + local_8[1];
      for (local_14 = 0; local_14 < 5; local_14 = local_14 + 1) {
        FUN_0043a410(local_24,local_10);
        FUN_0043a410(local_34,local_10);
        if ((DAT_0076ba30 != 0x3b5) && (DAT_0076ba30 != 0x4e4)) {
          FUN_0058a810(DAT_007669cc,0);
        }
      }
    }
  }
  return;
}



/* ===== 43a410  FUN_0043a410  size=81 ===== */

undefined4 * __thiscall FUN_0043a410(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_0041dea0(local_c,param_3);
  FUN_0041dea0(local_14,param_3);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  return param_2;
}



/* ===== 43a470  FUN_0043a470  size=171 ===== */

void FUN_0043a470(int param_1,int param_2)

{
  undefined1 local_d4 [128];
  undefined4 local_54;
  char local_50 [16];
  undefined1 local_40 [56];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_54 = 0;
  if (param_1 == 0) {
    FUN_00576410(param_2 + 1,local_50,0xd,local_40,0x37);
    if (local_50[0] != '\0') {
      FUN_00576840(local_50,local_d4);
      FUN_00401db0(local_d4);
      if ((&DAT_007730b8)[DAT_007730b4 * 0xd] != '$') {
        FUN_00566ee0(&PTR_DAT_00711af0,0x7a,&DAT_007730b8 + DAT_007730b4 * 0xd,local_40);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 43a520  FUN_0043a520  size=1241 ===== */

void FUN_0043a520(char *param_1,undefined1 param_2)

{
  undefined4 uVar1;
  char *_Source;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char local_21c [272];
  char local_10c;
  char local_10b [259];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_007686cc != 0x1fd) {
    strcpy(&local_10c,param_1);
    FUN_0043c700(&local_10c,&DAT_00711af4);
    if (local_10c == '!') {
      if (local_10b[0] != '\0') {
        if (DAT_007aadb9 == '\0') {
          FUN_00566ee0(&PTR_DAT_00711af8,0xbe,0,local_10b);
        }
        else if (DAT_009e2e2b == '\0') {
          uVar5 = 0xffffffff;
          uVar4 = 0xffffffff;
          uVar2 = DAT_00762ac0;
          uVar3 = DAT_00762a98;
          uVar1 = FUN_004021a0(0x8b);
          FUN_00436e60(uVar1,uVar2,uVar3,uVar4,uVar5);
        }
        else {
          FUN_00566ee0(&PTR_DAT_00711afc,0xbe,2,local_10b);
        }
      }
    }
    else if (local_10c == '\'') {
      FUN_00566ee0(&PTR_DAT_00711b00,0xbe,0,local_10b);
    }
    else if (local_10c == '&') {
      if ((local_10b[0] != '\0') && (DAT_008bf5a7 == '\0')) {
        FUN_00566ee0(&PTR_DAT_00711b04,0x3e,3,local_10b);
      }
    }
    else if (local_10c == '%') {
      FUN_00566ee0(&PTR_DAT_00711b08,0xbe,0xd,local_10b);
    }
    else if (local_10c == '+') {
      FUN_00566ee0(&PTR_DAT_00711b0c,0xbe,0x11,local_10b);
    }
    else if (local_10c == '@') {
      FUN_00566ee0(&PTR_DAT_00711b10,0xbe,4,local_10b);
    }
    else if (local_10c == '#') {
      FUN_00566ee0(&PTR_DAT_00711b14,0xbe,0xb,local_10b);
    }
    else if (local_10c == '$') {
      if (DAT_0077c838 < 0x9dd2) {
        FUN_00566ee0(&PTR_DAT_00711b1c,0xbe,0,local_10b);
      }
      else {
        FUN_00566ee0(&PTR_DAT_00711b18,0x3e,0xc,local_10b);
      }
    }
    else if (local_10c == '*') {
      FUN_00566ee0(&PTR_DAT_00711b20,0xbe,0xe,local_10b);
    }
    else if (local_10c == '/') {
      FUN_00405a50(&local_10c,param_2);
    }
    else if (local_10c == '~') {
      FUN_00566ee0(&PTR_DAT_00711b24,0xbe,0xf,local_10b);
    }
    else if (DAT_007ab51c == '\0') {
      if (DAT_008bf5a7 == '\0') {
        if (DAT_007a1858 == 1) {
          FUN_00566ee0(&PTR_DAT_00711b2c,0xbe,4,&local_10c);
        }
        else if (DAT_007a1858 == 2) {
          FUN_00566ee0(&PTR_DAT_00711b30,0xbe,0xb,&local_10c);
        }
        else if (DAT_007a1858 == 3) {
          FUN_00566ee0(&PTR_DAT_00711b34,0x3e,3,&local_10c);
        }
        else if (DAT_007a1858 == 4) {
          if (DAT_0077c838 < 0x9dd2) {
            FUN_00566ee0(&PTR_DAT_00711b3c,0xbe,0,&local_10c);
          }
          else {
            FUN_00566ee0(&PTR_DAT_00711b38,0x3e,0xc,&local_10c);
          }
        }
        else if (DAT_007a1858 == 5) {
          FUN_00566ee0(&PTR_DAT_00711b40,0xbe,0xe,&local_10c);
        }
        else if (DAT_007a1858 == 6) {
          FUN_00566ee0(&PTR_DAT_00711b44,0xbe,0xf,&local_10c);
        }
        else if (DAT_007a1858 == 7) {
          FUN_00566ee0(&PTR_DAT_00711b48,0xbe,0xd,&local_10c);
        }
        else {
          FUN_00566ee0(&PTR_DAT_00711b4c,0xbe,0,&local_10c);
        }
      }
    }
    else if (DAT_009e2e2b == '\0') {
      uVar5 = 0xffffffff;
      uVar4 = 0xffffffff;
      uVar2 = DAT_00762ac0;
      uVar3 = DAT_00762a98;
      uVar1 = FUN_004021a0(0x8b);
      FUN_00436e60(uVar1,uVar2,uVar3,uVar4,uVar5);
    }
    else {
      strcpy(local_21c,&local_10c);
      _Source = (char *)FUN_004021a0(0x49f);
      strcat(local_21c,_Source);
      FUN_00566ee0(&PTR_DAT_00711b28,0xbe,2,local_21c);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 43aa00  FUN_0043aa00  size=1637 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043aa00(int param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 local_124;
  char local_11d;
  int local_11c;
  int local_118;
  char local_114 [264];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (((*param_2 != '\0') && (*param_2 != '/')) && (param_1 == 0)) {
    local_8 = 0;
    if (*param_2 == '\"') {
      local_114[0] = *param_2;
      iVar1 = local_8;
      while (local_8 = iVar1 + 1, param_2[local_8] != ' ') {
        if (param_2[local_8] == '\0') {
          local_114[iVar1 + 1] = '\0';
          goto LAB_0043ab39;
        }
        local_114[iVar1 + 1] = param_2[local_8];
        iVar1 = local_8;
      }
      local_114[iVar1 + 1] = ' ';
      local_8 = local_8 + 1;
    }
    else if (((*param_2 == '!') || (*param_2 == '&')) ||
            ((*param_2 == '@' || ((*param_2 == '#' || (*param_2 == '$')))))) {
      local_114[0] = *param_2;
      local_8 = 1;
    }
LAB_0043ab39:
    local_118 = local_8;
    if (((DAT_0076ba30 == 0x3b5) && (DAT_007aafe4 != 0)) && (DAT_007a8b7c != '\0')) {
      local_114[local_8] = '\\';
      local_114[local_118 + 1] = 'k';
      local_118 = local_118 + 2;
    }
    if (DAT_0076ba30 == 0x3a4) {
      if ((DAT_007aafe4 != 0x3a4) && (DAT_007a8b7c != '\0')) {
        local_114[local_118] = '\\';
        local_114[local_118 + 1] = 'j';
        local_118 = local_118 + 2;
      }
    }
    else if (((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) &&
            ((DAT_007aafe4 != 0x3b6 && ((DAT_007aafe4 != 0x3a8 && (DAT_007a8b7c != '\0')))))) {
      local_114[local_118] = '\\';
      local_114[local_118 + 1] = 'c';
      local_118 = local_118 + 2;
    }
    while (param_2[local_8] != '\0') {
      if (param_2[local_8] == '\\') {
        if ((param_2[local_8 + 1] == 'f') || (param_2[local_8 + 1] == 'b')) {
          if ((param_2[local_8 + 2] < '0') || ('|' < param_2[local_8 + 2])) goto LAB_0043aee7;
          if ((param_2[local_8 + 2] < '0') || ('7' < param_2[local_8 + 2])) {
            local_114[local_118] = param_2[local_8];
            local_8 = local_8 + 1;
            local_114[local_118 + 1] = param_2[local_8];
            local_8 = local_8 + 1;
            local_114[local_118 + 2] = param_2[local_8];
          }
          else {
            local_114[local_118] = param_2[local_8];
            local_8 = local_8 + 1;
            local_114[local_118 + 1] = param_2[local_8];
            local_8 = local_8 + 1;
            local_114[local_118 + 2] = param_2[local_8] + '\"';
          }
          local_8 = local_8 + 1;
          local_118 = local_118 + 3;
        }
        else {
          if (((param_2[local_8 + 1] != 'i') || (param_2[local_8 + 2] < '0')) ||
             ('5' < param_2[local_8 + 2])) goto LAB_0043aee7;
          local_114[local_118] = param_2[local_8];
          local_8 = local_8 + 1;
          local_114[local_118 + 1] = param_2[local_8];
          local_8 = local_8 + 1;
          local_114[local_118 + 2] = param_2[local_8];
          local_118 = local_118 + 3;
          local_8 = local_8 + 1;
        }
      }
      else {
LAB_0043aee7:
        local_114[local_118] = param_2[local_8];
        local_118 = local_118 + 1;
        local_8 = local_8 + 1;
      }
    }
    local_114[local_118] = '\0';
    strcpy(param_2,local_114);
  }
  local_124 = 1;
  cVar2 = FUN_0040a200(&local_124);
  if (cVar2 == '\0') {
    local_11c = FUN_0057e7c0();
    if (18999 < local_11c - _DAT_007a185c) {
      _DAT_007a185c = FUN_0057e7c0();
      local_11d = *param_2;
      if (((((local_11d == '\"') || (local_11d == '!')) ||
           ((local_11d == '#' || ((local_11d == '@' || (local_11d == '%')))))) ||
          (local_11d == '\'')) || (local_11d == '$')) {
        FUN_00566ee0(&PTR_DAT_00711b50,0x3e,0xc,param_2 + 1);
      }
      else {
        FUN_00566ee0(&PTR_DAT_00711b54,0x3e,0xc,param_2);
      }
    }
  }
  else if (*param_2 == '\"') {
    FUN_0043a470(param_1,param_2);
  }
  else if ((param_1 == 0) && (*param_2 != '\0')) {
    FUN_0043a520(param_2,0);
  }
  FUN_006ccf30();
  return;
}



/* ===== 43b070  FUN_0043b070  size=137 ===== */

void FUN_0043b070(int param_1)

{
  int iVar1;
  char local_20c [512];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = param_1;
  iVar1 = strcmp(local_20c,&DAT_00711a1b);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(DAT_00780b94 + 0xc + local_8 * 4) + 0x5c))(local_20c);
    FUN_00512730(local_20c,1);
    FUN_0043aa00(0,local_20c);
  }
  FUN_006ccf30();
  return;
}



/* ===== 43b100  FUN_0043b100  size=246 ===== */

void FUN_0043b100(void)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  int local_8;
  
  iVar2 = strcmp(&DAT_007a1860 + DAT_00780b90 * 0x200,&DAT_00711a23);
  if (iVar2 != 0) {
    FUN_00512730(&DAT_007a1860 + DAT_00780b90 * 0x200,1);
    FUN_0043aa00(0,&DAT_007a1860 + DAT_00780b90 * 0x200);
  }
  local_8 = 1;
  do {
    if (5 < local_8) {
LAB_0043b1b8:
      local_c = 1;
      cVar1 = FUN_0040a3f0(&local_c);
      if (cVar1 != '\0') {
        *(undefined1 *)(DAT_00780b94 + 0x20) = 1;
        FUN_0057e4c0(20000,FUN_0043b100,0);
      }
      return;
    }
    iVar2 = strcmp(&DAT_007a1860 + ((local_8 + DAT_00780b90) % 5) * 0x200,&DAT_00711a2b);
    if (iVar2 != 0) {
      DAT_00780b90 = (local_8 + DAT_00780b90) % 5;
      goto LAB_0043b1b8;
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 43b200  FUN_0043b200  size=57 ===== */

void FUN_0043b200(void)

{
  if (*(char *)(DAT_00780b94 + 0x20) != '\0') {
    FUN_0057e6b0(FUN_0043b100,0);
    *(undefined1 *)(DAT_00780b94 + 0x20) = 0;
    FUN_005a9c50(DAT_00780b94);
  }
  return;
}



/* ===== 43b240  FUN_0043b240  size=323 ===== */

void FUN_0043b240(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_8 = param_1;
  DAT_00780b90 = 0;
  for (local_c = 0; local_c < 5; local_c = local_c + 1) {
    (**(code **)(**(int **)(local_8 + 0xc + local_c * 4) + 0x5c))(&DAT_007a1860 + local_c * 0x200);
  }
  local_10 = 1;
  cVar1 = FUN_0040a200(&local_10);
  if (cVar1 == '\0') {
    FUN_0057e6b0(FUN_0043b100,0);
    for (local_c = 0; local_c < 5; local_c = local_c + 1) {
      iVar2 = strcmp(&DAT_007a1860 + local_c * 0x200,&DAT_00711a32);
      if (iVar2 != 0) {
        DAT_00780b90 = local_c;
        FUN_0057e4c0(20000,FUN_0043b100,0);
        *(undefined1 *)(DAT_00780b94 + 0x20) = 1;
        FUN_005a9c50(local_8);
        return;
      }
    }
  }
  else {
    for (local_c = 0; local_c < 5; local_c = local_c + 1) {
      iVar2 = strcmp(&DAT_007a1860 + local_c * 0x200,&DAT_00711a31);
      if (iVar2 != 0) {
        FUN_0043b100(0);
      }
    }
  }
  FUN_005a9c50(local_8);
  return;
}



/* ===== 43b390  FUN_0043b390  size=2980 ===== */

undefined4 * __thiscall FUN_0043b390(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 local_d4 [16];
  undefined1 local_c4 [16];
  void *local_b4;
  undefined4 local_b0;
  void *local_a4;
  undefined4 local_a0;
  void *local_94;
  undefined4 local_90;
  void *local_84;
  undefined4 local_80;
  void *local_74;
  undefined4 local_70;
  void *local_64;
  undefined4 local_60;
  void *local_54;
  undefined4 local_50;
  void *local_3c;
  undefined4 local_38;
  void *local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8112;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00711bf0;
  param_1[1] = param_2;
  local_24 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_24 == (void *)0x0) {
    local_dc = 0;
  }
  else {
    local_dc = FUN_00443980(0xe,0xc,0xffffffff);
  }
  local_20 = local_dc;
  local_8._0_1_ = 0;
  param_1[2] = local_dc;
  local_2c = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (local_2c == (void *)0x0) {
    local_e0 = 0;
  }
  else {
    uVar15 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    pcVar9 = FUN_005a9c50;
    uVar8 = 0;
    puVar4 = param_1;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    iVar6 = DAT_008bf90c + *(int *)(*piVar2 + 8);
    uVar8 = 0;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar3 = (undefined4 *)FUN_00414220(DAT_008bf908 + *(int *)(*piVar2 + 4),iVar6);
    uVar8 = puVar3[1];
    uVar10 = *puVar3;
    uVar7 = 0;
    FUN_004289c0(7);
    puVar3 = (undefined4 *)FUN_004289a0(uVar7);
    local_e0 = FUN_004fe430(*(undefined4 *)*puVar3,uVar10,uVar8,pcVar9,puVar4,uVar11,uVar12,uVar15);
  }
  local_28 = local_e0;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_e0);
  local_3c = operator_new(0x88);
  local_8._0_1_ = 3;
  if (local_3c == (void *)0x0) {
    local_e4 = 0;
  }
  else {
    uVar15 = param_1[2];
    piVar2 = (int *)FUN_004289c0(7);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    iVar6 = FUN_004249a0(uVar15);
    iVar6 = iVar6 + 0x1e;
    piVar2 = (int *)FUN_004289c0(7);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    uVar8 = FUN_00424970(iVar6);
    uVar7 = 3;
    uVar10 = 0;
    pcVar9 = FUN_0043a310;
    puVar4 = (undefined4 *)FUN_004141e0(1,1,0xef,0x14);
    local_e4 = FUN_004fda70(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar9,uVar10,uVar7,uVar8,iVar6,
                            uVar15);
  }
  local_38 = local_e4;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_e4);
  local_54 = operator_new(0x4c);
  local_8._0_1_ = 4;
  if (local_54 == (void *)0x0) {
    local_e8 = 0;
  }
  else {
    uVar15 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    pcVar9 = FUN_0043b240;
    uVar8 = 8;
    puVar4 = param_1;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    iVar6 = DAT_008bf90c + *(int *)(*piVar2 + 8);
    uVar8 = 8;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar3 = (undefined4 *)FUN_00414220(DAT_008bf908 + *(int *)(*piVar2 + 4),iVar6);
    uVar8 = puVar3[1];
    uVar10 = *puVar3;
    uVar7 = 8;
    FUN_004289c0(7);
    puVar3 = (undefined4 *)FUN_004289a0(uVar7);
    local_e8 = FUN_004fe430(*(undefined4 *)*puVar3,uVar10,uVar8,pcVar9,puVar4,uVar11,uVar12,uVar15);
  }
  local_50 = local_e8;
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_e8);
  local_64 = operator_new(0x4c);
  local_8._0_1_ = 5;
  if (local_64 == (void *)0x0) {
    local_ec = 0;
  }
  else {
    uVar15 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    pcVar9 = FUN_0043b200;
    uVar8 = 7;
    puVar4 = param_1;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    iVar6 = DAT_008bf90c + *(int *)(*piVar2 + 8);
    uVar8 = 7;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar3 = (undefined4 *)FUN_00414220(DAT_008bf908 + *(int *)(*piVar2 + 4),iVar6);
    uVar8 = puVar3[1];
    uVar10 = *puVar3;
    uVar7 = 7;
    FUN_004289c0(7);
    puVar3 = (undefined4 *)FUN_004289a0(uVar7);
    local_ec = FUN_004fe430(*(undefined4 *)*puVar3,uVar10,uVar8,pcVar9,puVar4,uVar11,uVar12,uVar15);
  }
  local_60 = local_ec;
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_ec);
  local_74 = operator_new(0x4c);
  local_8._0_1_ = 6;
  if (local_74 == (void *)0x0) {
    local_f0 = 0;
  }
  else {
    uVar15 = param_1[2];
    uVar13 = 0;
    uVar12 = 3;
    uVar11 = 0;
    pcVar9 = FUN_0043b070;
    uVar8 = 2;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    iVar6 = DAT_008bf90c + *(int *)(*piVar2 + 8);
    uVar8 = 2;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar4 = (undefined4 *)FUN_00414220(DAT_008bf908 + *(int *)(*piVar2 + 4),iVar6);
    uVar8 = puVar4[1];
    uVar10 = *puVar4;
    uVar7 = 2;
    FUN_004289c0(7);
    puVar4 = (undefined4 *)FUN_004289a0(uVar7);
    local_f0 = FUN_004fe430(*(undefined4 *)*puVar4,uVar10,uVar8,pcVar9,uVar11,uVar12,uVar13,uVar15);
  }
  local_70 = local_f0;
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_f0);
  local_84 = operator_new(0x4c);
  local_8._0_1_ = 7;
  if (local_84 == (void *)0x0) {
    local_f4 = 0;
  }
  else {
    uVar15 = param_1[2];
    uVar13 = 0;
    uVar12 = 3;
    uVar11 = 1;
    pcVar9 = FUN_0043b070;
    uVar8 = 3;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    iVar6 = DAT_008bf90c + *(int *)(*piVar2 + 8);
    uVar8 = 3;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar4 = (undefined4 *)FUN_00414220(DAT_008bf908 + *(int *)(*piVar2 + 4),iVar6);
    uVar8 = puVar4[1];
    uVar10 = *puVar4;
    uVar7 = 3;
    FUN_004289c0(7);
    puVar4 = (undefined4 *)FUN_004289a0(uVar7);
    local_f4 = FUN_004fe430(*(undefined4 *)*puVar4,uVar10,uVar8,pcVar9,uVar11,uVar12,uVar13,uVar15);
  }
  local_80 = local_f4;
  local_8._0_1_ = 0;
  FUN_00443b00(5,local_f4);
  local_94 = operator_new(0x4c);
  local_8._0_1_ = 8;
  if (local_94 == (void *)0x0) {
    local_f8 = 0;
  }
  else {
    uVar15 = param_1[2];
    uVar13 = 0;
    uVar12 = 3;
    uVar11 = 2;
    pcVar9 = FUN_0043b070;
    uVar8 = 4;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    iVar6 = DAT_008bf90c + *(int *)(*piVar2 + 8);
    uVar8 = 4;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar4 = (undefined4 *)FUN_00414220(DAT_008bf908 + *(int *)(*piVar2 + 4),iVar6);
    uVar8 = puVar4[1];
    uVar10 = *puVar4;
    uVar7 = 4;
    FUN_004289c0(7);
    puVar4 = (undefined4 *)FUN_004289a0(uVar7);
    local_f8 = FUN_004fe430(*(undefined4 *)*puVar4,uVar10,uVar8,pcVar9,uVar11,uVar12,uVar13,uVar15);
  }
  local_90 = local_f8;
  local_8._0_1_ = 0;
  FUN_00443b00(6,local_f8);
  local_a4 = operator_new(0x4c);
  local_8._0_1_ = 9;
  if (local_a4 == (void *)0x0) {
    local_fc = 0;
  }
  else {
    uVar15 = param_1[2];
    uVar13 = 0;
    uVar12 = 3;
    uVar11 = 3;
    pcVar9 = FUN_0043b070;
    uVar8 = 5;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    iVar6 = DAT_008bf90c + *(int *)(*piVar2 + 8);
    uVar8 = 5;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar4 = (undefined4 *)FUN_00414220(DAT_008bf908 + *(int *)(*piVar2 + 4),iVar6);
    uVar8 = puVar4[1];
    uVar10 = *puVar4;
    uVar7 = 5;
    FUN_004289c0(7);
    puVar4 = (undefined4 *)FUN_004289a0(uVar7);
    local_fc = FUN_004fe430(*(undefined4 *)*puVar4,uVar10,uVar8,pcVar9,uVar11,uVar12,uVar13,uVar15);
  }
  local_a0 = local_fc;
  local_8._0_1_ = 0;
  FUN_00443b00(7,local_fc);
  local_b4 = operator_new(0x4c);
  local_8._0_1_ = 10;
  if (local_b4 == (void *)0x0) {
    local_100 = 0;
  }
  else {
    uVar15 = param_1[2];
    uVar13 = 0;
    uVar12 = 3;
    uVar11 = 4;
    pcVar9 = FUN_0043b070;
    uVar8 = 6;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    iVar6 = DAT_008bf90c + *(int *)(*piVar2 + 8);
    uVar8 = 6;
    FUN_004289c0(7);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar4 = (undefined4 *)FUN_00414220(DAT_008bf908 + *(int *)(*piVar2 + 4),iVar6);
    uVar8 = puVar4[1];
    uVar10 = *puVar4;
    uVar7 = 6;
    FUN_004289c0(7);
    puVar4 = (undefined4 *)FUN_004289a0(uVar7);
    local_100 = FUN_004fe430(*(undefined4 *)*puVar4,uVar10,uVar8,pcVar9,uVar11,uVar12,uVar13,uVar15)
    ;
  }
  local_b0 = local_100;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(8,local_100);
  uVar15 = 100;
  piVar2 = (int *)FUN_004289c0(7);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar6 = FUN_00424970(uVar15);
  FUN_00414220(0x140 - (iVar6 >> 1),uVar15);
  *(int *)(param_1[2] + 0x14) = *(int *)(param_1[2] + 0x14) + local_18;
  *(int *)(param_1[2] + 0x18) = *(int *)(param_1[2] + 0x18) + local_14;
  piVar2 = &local_18;
  puVar14 = local_c4;
  FUN_00443b20(1);
  FUN_0040cf50(puVar14,piVar2);
  for (local_1c = 0; local_1c < 5; local_1c = local_1c + 1) {
    if (((DAT_0076ba30 == 0x3b5) || (DAT_0076ba30 == 0x4e4)) || (DAT_0076ba30 == 0x3a8)) {
      uVar7 = 0;
      uVar10 = 0xc;
      uVar8 = 0x9d;
      uVar15 = 9;
      iVar6 = DAT_0076ba30;
      FUN_004289c0(7);
      piVar2 = (int *)FUN_004289a0(uVar15);
      iVar5 = local_1c * 0x11 + *(int *)(*piVar2 + 8);
      uVar15 = 9;
      FUN_004289c0(7);
      piVar2 = (int *)FUN_004289a0(uVar15);
      uVar15 = FUN_00589980(*(undefined4 *)(*piVar2 + 4),iVar5,uVar8,uVar10,iVar6,uVar7);
      param_1[local_1c + 3] = uVar15;
      FUN_0043bf40(0x28);
    }
    else {
      uVar15 = FUN_00589980(0xd7,local_1c * 0x11 + 0x93,0x9d,0xc,DAT_0076ba30,0);
      param_1[local_1c + 3] = uVar15;
      FUN_00589c40(param_1[local_1c + 3]);
      FUN_0043bf40(0x28);
    }
    FUN_00425280(0x28);
    FUN_0043a410(local_d4,&local_18);
    (**(code **)(*(int *)param_1[local_1c + 3] + 100))(DAT_00762a98);
    FUN_00443b00(local_1c + 9,param_1[local_1c + 3]);
  }
  *(undefined1 *)(param_1 + 8) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 43bf40  FUN_0043bf40  size=22 ===== */

void __thiscall FUN_0043bf40(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x54) = param_2;
  return;
}



/* ===== 43bf60  FUN_0043bf60  size=44 ===== */

void * __thiscall FUN_0043bf60(void *param_1,uint param_2)

{
  FUN_0043bf90();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 43bf90  FUN_0043bf90  size=129 ===== */

void __fastcall FUN_0043bf90(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e8138;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00711bf0;
  local_8 = 0;
  if (param_1[2] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1,uVar2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 43c020  FUN_0043c020  size=630 ===== */

void __fastcall FUN_0043c020(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_8;
  
  if (DAT_00768d30 == 0x1f) {
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(7);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(7);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar7 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(7);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar7,iVar5,iVar4);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(7);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(7);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar7 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(7);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar7,iVar5,iVar4,uVar2);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  uVar7 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(7);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar7,iVar5,iVar4);
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  uVar7 = 1;
  FUN_004289c0(7);
  piVar1 = (int *)FUN_004289a0(uVar7);
  iVar4 = iVar4 + *(int *)(*piVar1 + 8);
  iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  uVar7 = 1;
  FUN_004289c0(7);
  piVar1 = (int *)FUN_004289a0(uVar7);
  iVar5 = iVar5 + *(int *)(*piVar1 + 4);
  uVar6 = 1;
  uVar7 = DAT_007a83f0;
  FUN_004289c0(7);
  puVar3 = (undefined4 *)FUN_004289a0(uVar6);
  FUN_0041c3b0(*(undefined4 *)*puVar3);
  FUN_0041c370(uVar7,iVar5,iVar4);
  for (local_8 = 0; local_8 < *(int *)(*(int *)(param_1 + 8) + 4); local_8 = local_8 + 1) {
    if ((local_8 != 3) || (*(char *)(param_1 + 0x20) != '\0')) {
      (**(code **)(**(int **)(**(int **)(param_1 + 8) + local_8 * 4) + 0x28))();
    }
  }
  return;
}



/* ===== 43c2a0  FUN_0043c2a0  size=100 ===== */

void __fastcall FUN_0043c2a0(int param_1)

{
  int local_8;
  
  FUN_00443f90();
  FUN_00444090();
  for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
    (**(code **)(**(int **)(param_1 + 0xc + local_8 * 4) + 0x60))(&DAT_007a1860 + local_8 * 0x200);
  }
  return;
}



/* ===== 43c310  FUN_0043c310  size=103 ===== */

void __fastcall FUN_0043c310(int param_1)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
    (**(code **)(**(int **)(param_1 + 0xc + local_8 * 4) + 0x5c))(&DAT_007a1860 + local_8 * 0x200);
  }
  FUN_004440e0();
  FUN_00443fc0();
  return;
}



/* ===== 43c380  FUN_0043c380  size=291 ===== */

undefined4 __thiscall
FUN_0043c380(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)FUN_004289c0(7);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(*(int *)(param_1 + 8) + 0x18);
  piVar2 = (int *)FUN_004289c0(7);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970(iVar3);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
               iVar4 + *(int *)(*(int *)(param_1 + 8) + 0x14),iVar3);
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0' && (FUN_005a9680(param_1), param_2 == 0x206))))
  {
    FUN_005a9c50(param_1);
    return 1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}



/* ===== 43c4b0  FUN_0043c4b0  size=66 ===== */

void FUN_0043c4b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0xe8);
  iVar2 = FUN_00443b20(10);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0xec);
  iVar2 = FUN_00443b20(10);
  *(undefined4 *)(iVar2 + 0x4c) = *puVar1;
  return;
}



/* ===== 43c500  FUN_0043c500  size=321 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043c500(void)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_0057e7c0();
  if (((uint)(iVar3 - _DAT_007a2260) < 0x7d1) || (DAT_007ab4e4 == 0)) {
    DAT_007ab4e4 = DAT_007ab4e4 + 1;
  }
  else {
    while (iVar4 = DAT_007ab4e4 + 1, bVar2 = DAT_007ab4e4 < 3, DAT_007ab4e4 = iVar4, bVar2) {
      FUN_00438530(iVar4,0);
    }
  }
  if (3 < DAT_007ab4e4) {
    DAT_007ab4e4 = 0;
  }
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0xdc);
  iVar4 = FUN_00443b20(10);
  *(undefined4 *)(iVar4 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0xe0);
  iVar4 = FUN_00443b20(10);
  *(undefined4 *)(iVar4 + 0x4c) = *puVar1;
  FUN_00438530(DAT_007ab4e4,0);
  if (DAT_007ab4e4 == 3) {
    puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0xe8);
    iVar4 = FUN_00443b20(10);
    *(undefined4 *)(iVar4 + 0x24) = *puVar1;
    puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0xec);
    iVar4 = FUN_00443b20(10);
    *(undefined4 *)(iVar4 + 0x4c) = *puVar1;
  }
  FUN_0057e6b0(FUN_0043c4b0,0);
  if (DAT_007ab4e4 != 0) {
    FUN_0057e4c0(2000,FUN_0043c4b0,0);
  }
  _DAT_007a2260 = iVar3;
  return;
}



/* ===== 43c650  FUN_0043c650  size=51 ===== */

void FUN_0043c650(int param_1)

{
  if (param_1 == 0) {
    FUN_0043c500(1);
  }
  else {
    FUN_006094d0(1);
  }
  return;
}



/* ===== 43c690  FUN_0043c690  size=41 ===== */

bool FUN_0043c690(void)

{
  int iVar1;
  
  iVar1 = FUN_00443b20(9);
  return *(int *)(iVar1 + 0x58) == *(int *)(iVar1 + 0x54);
}



/* ===== 43c6c0  FUN_0043c6c0  size=51 ===== */

void FUN_0043c6c0(void)

{
  int iVar1;
  
  iVar1 = FUN_00443b20(9);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x58) != *(int *)(iVar1 + 0x54))) {
    FUN_00437620();
  }
  return;
}



/* ===== 43c700  FUN_0043c700  size=185 ===== */

void FUN_0043c700(char *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  
  sVar1 = strlen(param_1);
  if ((sVar1 != 0) && (sVar1 = strlen(param_2), sVar1 != 0)) {
    while (*param_1 != '\0') {
      iVar2 = _strnicmp(param_1,param_2,sVar1);
      if (iVar2 == 0) {
        strncpy(param_1,&DAT_00711b58,sVar1);
        param_1 = param_1 + sVar1;
      }
      if (*param_1 != '\0') {
        if (((int)*param_1 & 0x80U) != 0) {
          param_1 = param_1 + 1;
        }
        if (*param_1 != '\0') {
          param_1 = param_1 + 1;
        }
      }
    }
  }
  return;
}



/* ===== 43c7c0  FUN_0043c7c0  size=229 ===== */

void FUN_0043c7c0(int param_1)

{
  int *piVar1;
  undefined4 local_14;
  undefined4 local_c;
  
  if (param_1 == 0) {
    DAT_007a1857 = '\x01' - (DAT_007a1857 != '\0');
    if (DAT_007a1857 == '\0') {
      for (local_14 = 3; local_14 < 8; local_14 = local_14 + 1) {
        piVar1 = (int *)FUN_00443b20(local_14);
        if (piVar1 != (int *)0x0) {
          FUN_00443420();
          (**(code **)(*piVar1 + 0x58))(0);
        }
      }
    }
    else {
      for (local_c = 3; local_c < 8; local_c = local_c + 1) {
        piVar1 = (int *)FUN_00443b20(local_c);
        if (piVar1 != (int *)0x0) {
          FUN_00443400();
          (**(code **)(*piVar1 + 0x58))(1);
        }
      }
    }
  }
  else if (param_1 == 1) {
    FUN_00608b40();
  }
  return;
}



/* ===== 43c8b0  FUN_0043c8b0  size=292 ===== */

void FUN_0043c8b0(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_007669cc == 4) {
    (**(code **)(*DAT_009e2fa0 + 0x20))();
  }
  else {
    iVar2 = FUN_00402830();
    *(int *)(iVar2 + 0x1f0) = *(int *)(iVar2 + 0x1f0) + 1;
    if (DAT_007aafe0 == 0x3b5) {
      iVar2 = FUN_00417310(DAT_007669b8);
      if ((iVar2 == 100) || (iVar2 == 200)) {
        FUN_00624ae0();
        FUN_00623400(s_http___static_plaync_co_kr_ingam_00711b5c);
      }
      else {
        iVar2 = FUN_00620570();
        cVar1 = FUN_00624030();
        if ((cVar1 == '\0') && (cVar1 = FUN_00623c20(), cVar1 == '\0')) {
          iVar3 = FUN_00402830();
          *(undefined4 *)(iVar3 + 0x19c) = 1;
          if (iVar2 == 0) {
            FUN_00623ee0();
          }
          else {
            FUN_00623eb0(iVar2 + 3);
          }
          FUN_00620590();
          FUN_004059b0();
        }
        else {
          if (iVar2 != 0) {
            FUN_00623400(iVar2 + 3);
          }
          FUN_00620590();
          FUN_00624ae0();
        }
      }
    }
    else {
      FUN_00624ae0();
    }
  }
  return;
}



/* ===== 43c9e0  FUN_0043c9e0  size=198 ===== */

void FUN_0043c9e0(void)

{
  char cVar1;
  int iVar2;
  
  if (DAT_007669cc == 4) {
    (**(code **)(*DAT_009e2fa0 + 0x20))();
  }
  else {
    iVar2 = FUN_00402830();
    *(int *)(iVar2 + 0x1ec) = *(int *)(iVar2 + 0x1ec) + 1;
    iVar2 = FUN_00417310(DAT_007669b8);
    if ((iVar2 == 100) || (iVar2 == 200)) {
      FUN_00624ae0();
      FUN_00623400(s_http___static_plaync_co_kr_ingam_00711b9c);
    }
    else {
      cVar1 = FUN_00624030();
      if ((cVar1 == '\0') && (cVar1 = FUN_00623c20(), cVar1 == '\0')) {
        iVar2 = FUN_00402830();
        *(undefined4 *)(iVar2 + 0x19c) = 1;
        FUN_00623ee0();
        FUN_004059b0();
        return;
      }
      FUN_00624ae0();
    }
  }
  return;
}



/* ===== 43cab0  FUN_0043cab0  size=10 ===== */

void FUN_0043cab0(void)

{
  FUN_006205d0();
  return;
}



/* ===== 43cac0  FUN_0043cac0  size=221 ===== */

void FUN_0043cac0(int param_1)

{
  undefined1 local_18;
  int local_14;
  int local_10;
  
  if ((DAT_00762002 == '\0') && (DAT_0076200b == '\0')) {
    local_10 = 0;
  }
  else {
    local_10 = 1;
  }
  if (param_1 == 0) {
    DAT_00762002 = '\x01' - (DAT_00762002 != '\0');
  }
  else {
    DAT_0076200b = '\x01' - (DAT_0076200b != '\0');
  }
  if ((DAT_00762002 == '\0') && (DAT_0076200b == '\0')) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  if (local_10 != local_14) {
    if ((DAT_00762002 == '\0') && (DAT_0076200b == '\0')) {
      local_18 = 0;
    }
    else {
      local_18 = 1;
    }
    FUN_00566ee0(&DAT_00711bdc,0x4b,0,local_18);
  }
  return;
}



/* ===== 43cba0  FUN_0043cba0  size=221 ===== */

void FUN_0043cba0(int param_1)

{
  undefined1 local_18;
  int local_14;
  int local_10;
  
  if ((DAT_0076200a == '\0') && (DAT_0076200e == '\0')) {
    local_10 = 0;
  }
  else {
    local_10 = 1;
  }
  if (param_1 == 0) {
    DAT_0076200a = '\x01' - (DAT_0076200a != '\0');
  }
  else {
    DAT_0076200e = '\x01' - (DAT_0076200e != '\0');
  }
  if ((DAT_0076200a == '\0') && (DAT_0076200e == '\0')) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  if (local_10 != local_14) {
    if ((DAT_0076200a == '\0') && (DAT_0076200e == '\0')) {
      local_18 = 0;
    }
    else {
      local_18 = 1;
    }
    FUN_00566ee0(&DAT_00711be0,0x4b,10,local_18);
  }
  return;
}



/* ===== 43cc80  FUN_0043cc80  size=221 ===== */

void FUN_0043cc80(int param_1)

{
  undefined1 local_18;
  int local_14;
  int local_10;
  
  if ((DAT_00762009 == '\0') && (DAT_0076200d == '\0')) {
    local_10 = 0;
  }
  else {
    local_10 = 1;
  }
  if (param_1 == 0) {
    DAT_00762009 = '\x01' - (DAT_00762009 != '\0');
  }
  else {
    DAT_0076200d = '\x01' - (DAT_0076200d != '\0');
  }
  if ((DAT_00762009 == '\0') && (DAT_0076200d == '\0')) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  if (local_10 != local_14) {
    if ((DAT_00762009 == '\0') && (DAT_0076200d == '\0')) {
      local_18 = 1;
    }
    else {
      local_18 = 0;
    }
    FUN_00566ee0(&DAT_00711be4,0x4b,9,local_18);
  }
  return;
}



/* ===== 43cd60  FUN_0043cd60  size=221 ===== */

void FUN_0043cd60(int param_1)

{
  undefined1 local_18;
  int local_14;
  int local_10;
  
  if ((DAT_00762003 == '\0') && (DAT_0076200c == '\0')) {
    local_10 = 0;
  }
  else {
    local_10 = 1;
  }
  if (param_1 == 0) {
    DAT_00762003 = '\x01' - (DAT_00762003 != '\0');
  }
  else {
    DAT_0076200c = '\x01' - (DAT_0076200c != '\0');
  }
  if ((DAT_00762003 == '\0') && (DAT_0076200c == '\0')) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  if (local_10 != local_14) {
    if ((DAT_00762003 == '\0') && (DAT_0076200c == '\0')) {
      local_18 = 0;
    }
    else {
      local_18 = 1;
    }
    FUN_00566ee0(&DAT_00711be8,0x4b,6,local_18);
  }
  return;
}



/* ===== 43ce40  FUN_0043ce40  size=62 ===== */

void FUN_0043ce40(int param_1)

{
  if (param_1 == 0) {
    DAT_0077c8c9 = '\x01' - (DAT_0077c8c9 != '\0');
  }
  else {
    DAT_0076200f = '\x01' - (DAT_0076200f != '\0');
  }
  return;
}



/* ===== 43ce80  FUN_0043ce80  size=771 ===== */

void FUN_0043ce80(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_007a1854 = 1;
  FUN_00443b20(0xb);
  FUN_00443420();
  FUN_00443b20(0xc);
  FUN_00443400();
  FUN_00443b20(0xd);
  FUN_00443400();
  FUN_00443b20(0xe);
  FUN_00443400();
  FUN_00443b20(0xf);
  FUN_00443400();
  FUN_00443b20(0x10);
  FUN_00443400();
  FUN_00443b20(0x11);
  FUN_00443400();
  FUN_00443b20(0x12);
  FUN_00443400();
  FUN_00443b20(0x13);
  FUN_00443400();
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x160);
  iVar2 = FUN_00443b20(0xc);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x16c);
  iVar2 = FUN_00443b20(0xd);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x178);
  iVar2 = FUN_00443b20(0xe);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x184);
  iVar2 = FUN_00443b20(0xf);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 400);
  iVar2 = FUN_00443b20(0x10);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x19c);
  iVar2 = FUN_00443b20(0x11);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x1a8);
  iVar2 = FUN_00443b20(0x12);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x1b4);
  iVar2 = FUN_00443b20(0x13);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  if (DAT_007a1858 == 0) {
    puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x168);
    iVar2 = FUN_00443b20(0xc);
    *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  }
  else if (DAT_007a1858 == 1) {
    puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x174);
    iVar2 = FUN_00443b20(0xd);
    *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  }
  else if (DAT_007a1858 == 2) {
    puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x180);
    iVar2 = FUN_00443b20(0xe);
    *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  }
  else if (DAT_007a1858 == 3) {
    puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x18c);
    iVar2 = FUN_00443b20(0xf);
    *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  }
  else if (DAT_007a1858 == 4) {
    puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x198);
    iVar2 = FUN_00443b20(0x10);
    *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  }
  else if (DAT_007a1858 == 5) {
    puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x1a4);
    iVar2 = FUN_00443b20(0x11);
    *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  }
  else if (DAT_007a1858 == 6) {
    puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x1b0);
    iVar2 = FUN_00443b20(0x12);
    *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  }
  else if (DAT_007a1858 == 7) {
    puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x1bc);
    iVar2 = FUN_00443b20(0x13);
    *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  }
  return;
}



/* ===== 43d190  FUN_0043d190  size=263 ===== */

void FUN_0043d190(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_007a1854 = 0;
  DAT_007a1858 = 0;
  FUN_00443b20(0xc);
  FUN_00443420();
  FUN_00443b20(0xd);
  FUN_00443420();
  FUN_00443b20(0xe);
  FUN_00443420();
  FUN_00443b20(0xf);
  FUN_00443420();
  FUN_00443b20(0x10);
  FUN_00443420();
  FUN_00443b20(0x11);
  FUN_00443420();
  FUN_00443b20(0x12);
  FUN_00443420();
  FUN_00443b20(0x13);
  FUN_00443420();
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x160);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x164);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x4c) = *puVar1;
  FUN_00443b20(0xb);
  FUN_00443400();
  return;
}



/* ===== 43d2a0  FUN_0043d2a0  size=263 ===== */

void FUN_0043d2a0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_007a1854 = 0;
  DAT_007a1858 = 1;
  FUN_00443b20(0xc);
  FUN_00443420();
  FUN_00443b20(0xd);
  FUN_00443420();
  FUN_00443b20(0xe);
  FUN_00443420();
  FUN_00443b20(0xf);
  FUN_00443420();
  FUN_00443b20(0x10);
  FUN_00443420();
  FUN_00443b20(0x11);
  FUN_00443420();
  FUN_00443b20(0x12);
  FUN_00443420();
  FUN_00443b20(0x13);
  FUN_00443420();
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x16c);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x170);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x4c) = *puVar1;
  FUN_00443b20(0xb);
  FUN_00443400();
  return;
}



/* ===== 43d3b0  FUN_0043d3b0  size=263 ===== */

void FUN_0043d3b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_007a1854 = 0;
  DAT_007a1858 = 2;
  FUN_00443b20(0xc);
  FUN_00443420();
  FUN_00443b20(0xd);
  FUN_00443420();
  FUN_00443b20(0xe);
  FUN_00443420();
  FUN_00443b20(0xf);
  FUN_00443420();
  FUN_00443b20(0x10);
  FUN_00443420();
  FUN_00443b20(0x11);
  FUN_00443420();
  FUN_00443b20(0x12);
  FUN_00443420();
  FUN_00443b20(0x13);
  FUN_00443420();
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x178);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x17c);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x4c) = *puVar1;
  FUN_00443b20(0xb);
  FUN_00443400();
  return;
}



/* ===== 43d4c0  FUN_0043d4c0  size=263 ===== */

void FUN_0043d4c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_007a1854 = 0;
  DAT_007a1858 = 3;
  FUN_00443b20(0xc);
  FUN_00443420();
  FUN_00443b20(0xd);
  FUN_00443420();
  FUN_00443b20(0xe);
  FUN_00443420();
  FUN_00443b20(0xf);
  FUN_00443420();
  FUN_00443b20(0x10);
  FUN_00443420();
  FUN_00443b20(0x11);
  FUN_00443420();
  FUN_00443b20(0x12);
  FUN_00443420();
  FUN_00443b20(0x13);
  FUN_00443420();
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x184);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x188);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x4c) = *puVar1;
  FUN_00443b20(0xb);
  FUN_00443400();
  return;
}



/* ===== 43d5d0  FUN_0043d5d0  size=263 ===== */

void FUN_0043d5d0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_007a1854 = 0;
  DAT_007a1858 = 4;
  FUN_00443b20(0xc);
  FUN_00443420();
  FUN_00443b20(0xd);
  FUN_00443420();
  FUN_00443b20(0xe);
  FUN_00443420();
  FUN_00443b20(0xf);
  FUN_00443420();
  FUN_00443b20(0x10);
  FUN_00443420();
  FUN_00443b20(0x11);
  FUN_00443420();
  FUN_00443b20(0x12);
  FUN_00443420();
  FUN_00443b20(0x13);
  FUN_00443420();
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 400);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x194);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x4c) = *puVar1;
  FUN_00443b20(0xb);
  FUN_00443400();
  return;
}



/* ===== 43d6e0  FUN_0043d6e0  size=263 ===== */

void FUN_0043d6e0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_007a1854 = 0;
  DAT_007a1858 = 5;
  FUN_00443b20(0xc);
  FUN_00443420();
  FUN_00443b20(0xd);
  FUN_00443420();
  FUN_00443b20(0xe);
  FUN_00443420();
  FUN_00443b20(0xf);
  FUN_00443420();
  FUN_00443b20(0x10);
  FUN_00443420();
  FUN_00443b20(0x11);
  FUN_00443420();
  FUN_00443b20(0x12);
  FUN_00443420();
  FUN_00443b20(0x13);
  FUN_00443420();
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x19c);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x1a0);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x4c) = *puVar1;
  FUN_00443b20(0xb);
  FUN_00443400();
  return;
}



/* ===== 43d7f0  FUN_0043d7f0  size=263 ===== */

void FUN_0043d7f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_007a1854 = 0;
  DAT_007a1858 = 6;
  FUN_00443b20(0xc);
  FUN_00443420();
  FUN_00443b20(0xd);
  FUN_00443420();
  FUN_00443b20(0xe);
  FUN_00443420();
  FUN_00443b20(0xf);
  FUN_00443420();
  FUN_00443b20(0x10);
  FUN_00443420();
  FUN_00443b20(0x11);
  FUN_00443420();
  FUN_00443b20(0x12);
  FUN_00443420();
  FUN_00443b20(0x13);
  FUN_00443420();
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x1a8);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x1ac);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x4c) = *puVar1;
  FUN_00443b20(0xb);
  FUN_00443400();
  return;
}



/* ===== 43d900  FUN_0043d900  size=263 ===== */

void FUN_0043d900(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  DAT_007a1854 = 0;
  DAT_007a1858 = 7;
  FUN_00443b20(0xc);
  FUN_00443420();
  FUN_00443b20(0xd);
  FUN_00443420();
  FUN_00443b20(0xe);
  FUN_00443420();
  FUN_00443b20(0xf);
  FUN_00443420();
  FUN_00443b20(0x10);
  FUN_00443420();
  FUN_00443b20(0x11);
  FUN_00443420();
  FUN_00443b20(0x12);
  FUN_00443420();
  FUN_00443b20(0x13);
  FUN_00443420();
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x1b4);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x24) = *puVar1;
  puVar1 = *(undefined4 **)(DAT_009e2ea0 + 0x1b8);
  iVar2 = FUN_00443b20(0xb);
  *(undefined4 *)(iVar2 + 0x4c) = *puVar1;
  FUN_00443b20(0xb);
  FUN_00443400();
  return;
}



/* ===== 43da10  FUN_0043da10  size=63 ===== */

undefined4 * __fastcall FUN_0043da10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00711c2c;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  return param_1;
}



/* ===== 43da50  FUN_0043da50  size=44 ===== */

void * __thiscall FUN_0043da50(void *param_1,uint param_2)

{
  FUN_0043da80();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 43da80  FUN_0043da80  size=28 ===== */

void __fastcall FUN_0043da80(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00711c2c;
  FUN_0043daa0();
  return;
}



/* ===== 43daa0  FUN_0043daa0  size=103 ===== */

void __fastcall FUN_0043daa0(int param_1)

{
  void *pvVar1;
  undefined4 local_c;
  
  local_c = *(void **)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  while (local_c != (void *)0x0) {
    pvVar1 = *(void **)((int)local_c + 4);
    operator_delete(local_c);
    local_c = pvVar1;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* ===== 43db10  FUN_0043db10  size=54 ===== */

undefined4 __fastcall FUN_0043db10(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 4) == 0)) {
    uVar1 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
  }
  return uVar1;
}



/* ===== 43db50  FUN_0043db50  size=45 ===== */

undefined4 __fastcall FUN_0043db50(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
  }
  return uVar1;
}



/* ===== 43db80  FUN_0043db80  size=45 ===== */

undefined4 __fastcall FUN_0043db80(int param_1)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(*(int *)(param_1 + 0xc) + 4) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 8);
  }
  return uVar1;
}



/* ===== 43dbb0  FUN_0043dbb0  size=65 ===== */

undefined4 __fastcall FUN_0043dbb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(*(int *)(param_1 + 0xc) + 4) == 0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 4);
    *(int *)(param_1 + 0xc) = iVar1;
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}



/* ===== 43dc00  FUN_0043dc00  size=77 ===== */

int __thiscall FUN_0043dc00(undefined4 param_1,int param_2)

{
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = FUN_0043db10(param_1);
  while( true ) {
    if (local_8 == 0) {
      return -1;
    }
    if (param_2 == local_8) break;
    local_8 = FUN_0043dbb0();
    local_c = local_c + 1;
  }
  return local_c;
}



/* ===== 43dc50  FUN_0043dc50  size=87 ===== */

undefined4 __thiscall FUN_0043dc50(int param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0043db10();
    for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
      local_8 = FUN_0043dbb0();
    }
  }
  return local_8;
}



/* ===== 43dcb0  FUN_0043dcb0  size=45 ===== */

int __fastcall FUN_0043dcb0(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc) + 8;
  }
  return iVar1;
}



/* ===== 43dce0  FUN_0043dce0  size=65 ===== */

int __fastcall FUN_0043dce0(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(*(int *)(param_1 + 0xc) + 4) == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 4);
    *(int *)(param_1 + 0xc) = iVar1;
    iVar1 = iVar1 + 8;
  }
  return iVar1;
}



/* ===== 43dd30  FUN_0043dd30  size=68 ===== */

undefined4 __thiscall FUN_0043dd30(undefined4 param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = FUN_0043dcb0(param_1);
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    local_8 = FUN_0043dce0();
  }
  return local_8;
}



/* ===== 43dd80  FUN_0043dd80  size=125 ===== */

void FUN_0043dd80(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  
  uVar1 = FUN_0043dc50(param_1);
  uVar3 = extraout_var;
  uVar2 = FUN_0043dc50(param_2);
  FUN_0043e000(uVar1);
  FUN_0043dbb0(uVar3);
  FUN_0043e0e0();
  FUN_0043dc50(param_1);
  FUN_0043e000(uVar2);
  FUN_0043dbb0();
  FUN_0043e0e0();
  FUN_0043dc50(param_2);
  return;
}



/* ===== 43de00  FUN_0043de00  size=39 ===== */

void __thiscall FUN_0043de00(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0043dfc0(param_2);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  FUN_0043dbb0();
  return;
}



/* ===== 43de30  FUN_0043de30  size=63 ===== */

undefined4 __fastcall FUN_0043de30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0xc) == 0) || (**(int **)(param_1 + 0xc) == 0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = **(int **)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar1;
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}



/* ===== 43de70  FUN_0043de70  size=39 ===== */

void __thiscall FUN_0043de70(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0043dfc0(param_2);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  FUN_0043de30();
  return;
}



/* ===== 43dea0  FUN_0043dea0  size=135 ===== */

void __thiscall FUN_0043dea0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0xc);
  puVar1[2] = param_2;
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  *puVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    **(undefined4 **)(param_1 + 4) = puVar1;
  }
  *(undefined4 **)(param_1 + 4) = puVar1;
  *(undefined4 **)(param_1 + 0xc) = puVar1;
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 **)(param_1 + 8) = puVar1;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



/* ===== 43df30  FUN_0043df30  size=136 ===== */

void __thiscall FUN_0043df30(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = operator_new(0xc);
  puVar1[2] = param_2;
  *puVar1 = *(undefined4 *)(param_1 + 8);
  puVar1[1] = 0;
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 **)(*(int *)(param_1 + 8) + 4) = puVar1;
  }
  *(undefined4 **)(param_1 + 8) = puVar1;
  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 **)(param_1 + 4) = puVar1;
    *(undefined4 **)(param_1 + 0xc) = puVar1;
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return;
}



/* ===== 43dfc0  FUN_0043dfc0  size=57 ===== */

int __thiscall FUN_0043dfc0(int param_1,int param_2)

{
  undefined4 local_8;
  
  for (local_8 = *(int *)(param_1 + 4); (local_8 != 0 && (*(int *)(local_8 + 8) != param_2));
      local_8 = *(int *)(local_8 + 4)) {
  }
  return local_8;
}



/* ===== 43e000  FUN_0043e000  size=174 ===== */

void __thiscall FUN_0043e000(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    FUN_0043dea0(param_2);
  }
  else {
    piVar2 = operator_new(0xc);
    piVar2[2] = param_2;
    iVar1 = **(int **)(param_1 + 0xc);
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(param_1 + 0xc);
    if (iVar1 == 0) {
      *(int **)(param_1 + 4) = piVar2;
    }
    else {
      *(int **)(iVar1 + 4) = piVar2;
    }
    **(undefined4 **)(param_1 + 0xc) = piVar2;
    *(int **)(param_1 + 0xc) = piVar2;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  return;
}



/* ===== 43e0b0  FUN_0043e0b0  size=43 ===== */

void __thiscall FUN_0043e0b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0043dfc0(param_3);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  FUN_0043e000(param_2);
  return;
}



/* ===== 43e0e0  FUN_0043e0e0  size=161 ===== */

void __fastcall FUN_0043e0e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    if (iVar2 == 0) {
      *(int **)(param_1 + 4) = piVar3;
      *(int **)(param_1 + 0xc) = piVar3;
    }
    else {
      *(int **)(iVar2 + 4) = piVar3;
    }
    if (piVar3 == (int *)0x0) {
      *(int *)(param_1 + 8) = iVar2;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      *piVar3 = iVar2;
      *(int **)(param_1 + 0xc) = piVar3;
    }
    operator_delete(piVar1);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  }
  return;
}



/* ===== 43e190  FUN_0043e190  size=39 ===== */

void __thiscall FUN_0043e190(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0043dfc0(param_2);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  FUN_0043e0e0();
  return;
}



/* ===== 43e1c0  FUN_0043e1c0  size=134 ===== */

undefined4 __fastcall FUN_0043e1c0(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 local_c;
  
  local_c = 0;
  pvVar1 = *(void **)(param_1 + 4);
  if (pvVar1 != (void *)0x0) {
    puVar2 = *(undefined4 **)((int)pvVar1 + 4);
    *(undefined4 **)(param_1 + 4) = puVar2;
    *(undefined4 **)(param_1 + 0xc) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 8) = 0;
    }
    else {
      *puVar2 = 0;
    }
    local_c = *(undefined4 *)((int)pvVar1 + 8);
    operator_delete(pvVar1);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  }
  return local_c;
}



/* ===== 43e250  FUN_0043e250  size=135 ===== */

int __fastcall FUN_0043e250(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    *(int *)(param_1 + 8) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else {
      *(undefined4 *)(iVar2 + 4) = 0;
    }
    local_8 = piVar1[2];
    operator_delete(piVar1);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  }
  return local_8;
}



/* ===== 43e2e0  FUN_0043e2e0  size=154 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043e2e0(void)

{
  int local_8;
  
  if (DAT_007a226c != '\0') {
    DAT_00762b94 = 0x18e318e3;
    DAT_00762b98 = 0x1e001e0;
    DAT_00762b9c = 0x38003800;
    _DAT_00762ba4 = 0x39003900;
    _DAT_00762ba8 = 0x29452945;
    _DAT_00762bac = 0x31863186;
    DAT_00762bb0 = 0x10411041;
    for (local_8 = 0; local_8 < 0x4d; local_8 = local_8 + 1) {
      (&DAT_00762a60)[local_8] = ((&DAT_00762a60)[local_8] & 0xffe0) + (&DAT_00762a60)[local_8];
    }
  }
  return;
}



/* ===== 43e380  FUN_0043e380  size=445 ===== */

void FUN_0043e380(int param_1,code *param_2,code *param_3)

{
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
    local_10 = local_8 >> 5;
    local_c = local_8 & 0x1f;
    (*param_2)(&local_10,&local_c);
    if (0x1f < local_c) {
      local_c = 0x1f;
    }
    if (DAT_007a226c == '\0') {
      if (0x1f < local_10) {
        local_10 = 0x1f;
      }
      *(short *)(param_1 + local_8 * 2) = (short)(local_10 << 5) + (short)local_c;
    }
    else {
      if (0x3f < local_10) {
        local_10 = 0x3f;
      }
      *(short *)(param_1 + local_8 * 2) = (short)(local_10 << 5) + (short)local_c;
    }
  }
  for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
    if (DAT_007a226c == '\0') {
      local_14 = local_8 >> 2;
      local_10 = local_8 & 3;
    }
    else {
      local_14 = local_8 >> 3;
      local_10 = local_8 & 7;
    }
    local_10 = local_10 << 3;
    local_14 = local_14 & 0x1f;
    (*param_3)(&local_14,&local_10);
    if (0x1f < local_14) {
      local_14 = 0x1f;
    }
    if (DAT_007a226c == '\0') {
      if (0x1f < ((int)(uint)*(ushort *)(param_1 + local_8 * 2) >> 5) + local_10) {
        local_10 = 0x1f - ((int)(uint)*(ushort *)(param_1 + local_8 * 2) >> 5);
      }
      *(short *)(param_1 + 0x200 + local_8 * 2) = (short)(local_14 << 10) + (short)(local_10 << 5);
    }
    else {
      if (0x3f < ((int)(uint)*(ushort *)(param_1 + local_8 * 2) >> 5) + local_10) {
        local_10 = 0x3f - ((int)(uint)*(ushort *)(param_1 + local_8 * 2) >> 5);
      }
      *(short *)(param_1 + 0x200 + local_8 * 2) = (short)(local_14 << 0xb) + (short)(local_10 << 5);
    }
  }
  return;
}



/* ===== 43e540  FUN_0043e540  size=107 ===== */

undefined4 * __thiscall FUN_0043e540(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e816b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00440530(uVar1);
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined1 *)(param_1 + 2) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 43e5b0  FUN_0043e5b0  size=180 ===== */

void FUN_0043e5b0(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  undefined4 extraout_var;
  undefined4 uVar5;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e819b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004178e0(local_18);
  uVar5 = extraout_var;
  while( true ) {
    uVar3 = FUN_00417910(local_28);
    cVar1 = FUN_00417b00(uVar3);
    if (cVar1 == '\0') break;
    puVar4 = (undefined4 *)FUN_00417aa0();
    operator_delete__((void *)*puVar4);
    FUN_00417ac0(local_20,0);
  }
  FUN_00440680(uVar2,uVar5);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 43e670  FUN_0043e670  size=46 ===== */

void FUN_0043e670(char *param_1)

{
  char *local_8;
  
  local_8 = _strdup(param_1);
  FUN_00440600(&local_8);
  return;
}



/* ===== 43e6a0  FUN_0043e6a0  size=30 ===== */

undefined4 FUN_0043e6a0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00417960(param_1);
  return *puVar1;
}



/* ===== 43e6c0  FUN_0043e6c0  size=22 ===== */

void __fastcall FUN_0043e6c0(undefined4 param_1)

{
  FUN_00417940(param_1);
  return;
}



/* ===== 43e6e0  FUN_0043e6e0  size=143 ===== */

int __fastcall FUN_0043e6e0(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e81cb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004406e0(uVar1);
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  strcpy((char *)(param_1 + 0x21),&DAT_00711c30);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_0043e7d0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 43e770  FUN_0043e770  size=86 ===== */

void __fastcall FUN_0043e770(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e81fb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0043e7d0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 43e7d0  FUN_0043e7d0  size=227 ===== */

void __fastcall FUN_0043e7d0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_004407b0(local_c);
  while( true ) {
    uVar2 = FUN_004407e0(local_1c);
    cVar1 = FUN_004409a0(uVar2);
    if (cVar1 == '\0') break;
    piVar3 = (int *)FUN_00440940();
    if (*piVar3 != 0) {
      FUN_0043e8c0(1);
    }
    FUN_00440960(local_14,0);
  }
  FUN_004408c0();
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0043e8c0(1);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  return;
}



/* ===== 43e8c0  FUN_0043e8c0  size=44 ===== */

void * __thiscall FUN_0043e8c0(void *param_1,uint param_2)

{
  FUN_0043e5b0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 43e8f0  FUN_0043e8f0  size=145 ===== */

void FUN_0043e8f0(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e822b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x24);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_0043e540(param_1,param_2);
  }
  local_8 = 0xffffffff;
  local_14 = local_24;
  FUN_00440840(&local_14);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 43e990  FUN_0043e990  size=39 ===== */

void FUN_0043e990(undefined4 param_1,undefined4 param_2)

{
  FUN_00440810(param_1);
  FUN_0043e670(param_2);
  return;
}



/* ===== 43e9c0  FUN_0043e9c0  size=204 ===== */

void __thiscall FUN_0043e9c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_2c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e825b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0043e8c0(1);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  pvVar1 = operator_new(0x24);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_2c = 0;
  }
  else {
    local_2c = FUN_0043e540(param_2,param_3);
  }
  *(undefined4 *)(param_1 + 0x1c) = local_2c;
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 43ea90  FUN_0043ea90  size=28 ===== */

void FUN_0043ea90(undefined4 param_1)

{
  FUN_0043e670(param_1);
  return;
}



/* ===== 43eab0  FUN_0043eab0  size=34 ===== */

void FUN_0043eab0(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00440810(param_1);
  *(undefined1 *)(*piVar1 + 8) = 1;
  return;
}



/* ===== 43eae0  FUN_0043eae0  size=429 ===== */

void __fastcall FUN_0043eae0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  int local_2c;
  int local_28;
  int *local_24;
  undefined1 local_20 [8];
  char local_18 [16];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *(undefined1 *)(DAT_007a8d94 + 0x20) = 0;
  FUN_00494ff0();
  _itoa(*param_1,local_18,10);
  FUN_004950a0(local_18);
  FUN_004407b0(local_20);
  while( true ) {
    uVar2 = FUN_004407e0(local_3c);
    cVar1 = FUN_004409a0(uVar2);
    if (cVar1 == '\0') break;
    puVar3 = (undefined4 *)FUN_00440940();
    local_24 = (int *)*puVar3;
    _itoa(*local_24 + 1,local_18,10);
    FUN_004950a0(local_18);
    _itoa(local_24[1],local_18,10);
    FUN_004950a0(local_18);
    local_28 = 0;
    while( true ) {
      iVar4 = FUN_0043e6c0();
      if (iVar4 <= local_28) break;
      uVar2 = FUN_0043e6a0(local_28);
      FUN_004950a0(uVar2);
      local_28 = local_28 + 1;
    }
    local_2c = 0;
    while( true ) {
      iVar4 = FUN_0043e6c0();
      if (5 - iVar4 <= local_2c) break;
      FUN_004950a0(&DAT_00711c31);
      local_2c = local_2c + 1;
    }
    FUN_00440960(local_34,0);
  }
  (**(code **)(*DAT_007a8d94 + 0x58))(s_colscore_00711c34,0,1);
  cVar1 = FUN_005a9600(DAT_007a8d90);
  if (cVar1 == '\0') {
    FUN_005a9c50(DAT_007a8d90);
  }
  FUN_006ccf30();
  return;
}



/* ===== 43ec90  FUN_0043ec90  size=62 ===== */

void __fastcall FUN_0043ec90(int param_1)

{
  FUN_0057e6b0(FUN_0043ecf0,param_1);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_0057e4c0(500,FUN_0043ecf0,param_1);
  return;
}



/* ===== 43ecd0  FUN_0043ecd0  size=22 ===== */

void FUN_0043ecd0(undefined4 param_1)

{
  FUN_0043e7d0(param_1);
  return;
}



/* ===== 43ecf0  FUN_0043ecf0  size=235 ===== */

void FUN_0043ecf0(int param_1)

{
  if (*(int *)(param_1 + 0x3c) == 0) {
    FUN_005da4f0(0xc,2,0xffffffff,0xffffffff,0);
    *(undefined1 *)(param_1 + 0x38) = 1;
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    FUN_0057e4c0(1000,FUN_0043ecf0,param_1);
  }
  else if (*(int *)(param_1 + 0x3c) == 2) {
    FUN_005da4f0(0xd,2,0xffffffff,0xffffffff,0);
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    FUN_0057e4c0(1000,FUN_0043ecf0,param_1);
  }
  else if (*(int *)(param_1 + 0x3c) < 0xe) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    FUN_0057e4c0(1000,FUN_0043ecf0,param_1);
  }
  else {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)(param_1 + 0x38) = 0;
    FUN_0043e7d0();
  }
  return;
}



/* ===== 43ede0  FUN_0043ede0  size=68 ===== */

void __fastcall FUN_0043ede0(int param_1)

{
  if (*(char *)(param_1 + 0x38) != '\0') {
    FUN_0043ee30();
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_0043f720();
  }
  if (*(char *)(param_1 + 0x2c) != '\0') {
    FUN_0043fa50();
  }
  return;
}



/* ===== 43ee30  FUN_0043ee30  size=1146 ===== */

void __fastcall FUN_0043ee30(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  size_t sVar6;
  char *_Source;
  int iVar7;
  undefined4 uVar8;
  undefined1 local_138 [8];
  undefined1 local_130 [8];
  int local_128;
  char *local_124;
  int *local_120;
  undefined1 local_11c [8];
  char local_114;
  undefined1 local_113 [259];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = 200;
  local_8 = 100;
  local_114 = '\0';
  memset(local_113,0,0xff);
  if ((*(int *)(param_1 + 0x3c) < 1) || (2 < *(int *)(param_1 + 0x3c))) {
    FUN_005da170(0xd);
  }
  else {
    FUN_005da170(0xc);
  }
  if (2 < *(int *)(param_1 + 0x3c)) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      if (**(int **)(param_1 + 0x1c) < 6) {
        uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4);
        uVar3 = FUN_004021a0(0x809);
        uVar2 = **(undefined4 **)(param_1 + 0x1c);
        uVar4 = FUN_004021a0(0x808);
        sprintf(&local_114,s__s___2d__s___6d_00711c50,uVar4,uVar2,uVar3,uVar8);
      }
      else {
        uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 4);
        uVar2 = FUN_004021a0(0x809);
        uVar3 = FUN_004021a0(0x808);
        sprintf(&local_114,s__s______s___6d_00711c40,uVar3,uVar2,uVar8);
      }
      uVar2 = 0xa3c0a;
      uVar8 = 0x5cebf4;
      iVar5 = DAT_008bf90c + local_8;
      iVar7 = DAT_008bf908 + local_c;
      sVar6 = strlen(&local_114);
      FUN_0043f2b0(DAT_007a83f0,DAT_009e2314,&local_114,sVar6,iVar7,iVar5,uVar8,uVar2);
    }
    local_8 = local_8 + 0x32;
  }
  FUN_004407b0(local_11c);
  while( true ) {
    uVar8 = FUN_004407e0(local_138);
    cVar1 = FUN_004409a0(uVar8);
    if (cVar1 == '\0') break;
    local_120 = (int *)FUN_00440940();
    local_120 = (int *)*local_120;
    if (*(int *)(param_1 + 0x3c) < *local_120 + 4) break;
    iVar5 = local_120[1];
    uVar8 = FUN_004021a0(0x809);
    iVar7 = *local_120 + 1;
    uVar2 = FUN_004021a0(0x80a);
    sprintf(&local_114,s__s___2d__s___6d_00711c64,uVar2,iVar7,uVar8,iVar5);
    if ((char)local_120[2] == '\0') {
      uVar2 = 0xa3c0a;
      uVar8 = 0xffffff;
      iVar5 = DAT_008bf90c + local_8;
      iVar7 = DAT_008bf908 + local_c;
      sVar6 = strlen(&local_114);
      FUN_0043f2b0(DAT_007a83f0,DAT_009e2314,&local_114,sVar6,iVar7,iVar5,uVar8,uVar2);
    }
    else {
      uVar2 = 0xa3c0a;
      uVar8 = 0x5cebf4;
      iVar5 = DAT_008bf90c + local_8;
      iVar7 = DAT_008bf908 + local_c;
      sVar6 = strlen(&local_114);
      FUN_0043f2b0(DAT_007a83f0,DAT_009e2314,&local_114,sVar6,iVar7,iVar5,uVar8,uVar2);
    }
    local_8 = local_8 + 0x10;
    local_124 = &local_114;
    uVar8 = FUN_004021a0(0x80b);
    sprintf(local_124,&DAT_00711c78,uVar8);
    local_128 = 0;
    while (iVar5 = FUN_0043e6c0(), local_128 < iVar5) {
      _Source = (char *)FUN_0043e6a0(local_128);
      local_124 = strcat(local_124,_Source);
      local_124 = strcat(local_124,&DAT_00711c80);
      local_128 = local_128 + 1;
    }
    if ((char)local_120[2] == '\0') {
      uVar2 = 0xa3c0a;
      uVar8 = 0xffffff;
      iVar5 = DAT_008bf90c + local_8;
      iVar7 = DAT_008bf908 + local_c;
      sVar6 = strlen(&local_114);
      FUN_0043f2b0(DAT_007a83f0,DAT_009e2314,&local_114,sVar6,iVar7,iVar5,uVar8,uVar2);
    }
    else {
      uVar2 = 0xa3c0a;
      uVar8 = 0x5cebf4;
      iVar5 = DAT_008bf90c + local_8;
      iVar7 = DAT_008bf908 + local_c;
      sVar6 = strlen(&local_114);
      FUN_0043f2b0(DAT_007a83f0,DAT_009e2314,&local_114,sVar6,iVar7,iVar5,uVar8,uVar2);
    }
    local_8 = local_8 + 0x1e;
    FUN_00440960(local_130,0);
  }
  FUN_006ccf30();
  return;
}



/* ===== 43f2b0  FUN_0043f2b0  size=669 ===== */

void FUN_0043f2b0(int *param_1,HGDIOBJ param_2,char *param_3,UINT param_4,int param_5,int param_6,
                 COLORREF param_7,COLORREF param_8)

{
  uint uVar1;
  size_t c;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  tagSIZE *psizl;
  undefined4 *local_4c;
  HDC local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  tagSIZE local_20;
  undefined4 *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e828b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_2c = FUN_0043f550(param_1,&local_28,uVar1);
  (**(code **)(*param_1 + 0x44))(param_1,&local_34);
  SelectObject(local_34,param_2);
  SetBkMode(local_34,1);
  psizl = &local_20;
  c = strlen(param_3);
  GetTextExtentPoint32A(local_34,param_3,c,psizl);
  pvVar2 = operator_new(0xc);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_4c = (undefined4 *)0x0;
  }
  else {
    local_4c = (undefined4 *)FUN_00578b90(local_20.cx + 1,local_20.cy + 1);
  }
  local_8 = 0xffffffff;
  local_18 = local_4c;
  local_24 = local_4c[1] + 8;
  local_30 = 0;
  while (iVar3 = FUN_004249a0(), local_30 < iVar3) {
    local_14 = 0;
    while (iVar3 = FUN_00424970(), local_14 < iVar3) {
      iVar3 = local_2c + (local_30 + param_6) * local_28 * 2;
      iVar5 = local_14 + param_5;
      iVar4 = FUN_00424970();
      *(undefined2 *)(local_24 + (iVar4 * local_30 + local_14) * 2) =
           *(undefined2 *)(iVar3 + iVar5 * 2);
      local_14 = local_14 + 1;
    }
    local_30 = local_30 + 1;
  }
  SetTextColor(local_34,param_8);
  ExtTextOutA(local_34,param_5 + -1,param_6,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  ExtTextOutA(local_34,param_5 + 1,param_6,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  ExtTextOutA(local_34,param_5,param_6 + -1,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  ExtTextOutA(local_34,param_5,param_6 + 1,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  SetTextColor(local_34,param_7);
  ExtTextOutA(local_34,param_5,param_6,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  (**(code **)(*param_1 + 0x68))(param_1,local_34);
  FUN_00428750(param_1,param_5 + -1,param_6 + -1,5);
  if (local_18 != (undefined4 *)0x0) {
    (**(code **)*local_18)(1);
  }
  (**(code **)(*param_1 + 0x80))(param_1,0);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 43f550  FUN_0043f550  size=380 ===== */

int FUN_0043f550(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 local_8c [2];
  int local_84;
  int local_7c;
  int local_68;
  int local_c;
  int local_8;
  
  local_8 = (**(code **)(*param_1 + 0x80))(param_1,0);
  if (local_8 < 0) {
    DAT_007a85bc = local_8;
  }
  memset(local_8c,0,0x7c);
  local_8c[0] = 0x7c;
  local_c = (**(code **)(*param_1 + 100))(param_1,0,local_8c,1,0);
  if (local_c < 0) {
    if (local_c == -0x7789fe3e) {
      (**(code **)(*param_1 + 0x6c))(param_1);
      local_c = (**(code **)(*param_1 + 100))(param_1,0,local_8c,1,0);
    }
    if (local_c == -0x7789fe4d) {
      DAT_007a85bc = (**(code **)(*param_1 + 0x80))(param_1,0);
      local_c = (**(code **)(*param_1 + 100))(param_1,0,local_8c,1,0);
    }
    if (local_c < 0) {
      DAT_007a85b8 = local_c;
      iVar1 = func_0x02e0031d(DAT_007ab4dc,3);
      if (iVar1 == 0) {
        DAT_007a85b8 = -DAT_007a85b8;
      }
      (**(code **)(*param_1 + 0x6c))(param_1);
      local_c = (**(code **)(*param_1 + 100))(param_1,0,local_8c,1,0);
    }
    if (local_c < 0) {
      DAT_007a85b8 = local_c;
      return 0;
    }
  }
  *param_2 = local_7c >> 1;
  DAT_009dc5b4 = local_68 + *param_2 * local_84 * 2;
  return local_68;
}



/* ===== 43f6d0  FUN_0043f6d0  size=42 ===== */

void __thiscall FUN_0043f6d0(int param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x21),param_2,10);
  *(undefined1 *)(param_1 + 0x20) = 1;
  return;
}



/* ===== 43f700  FUN_0043f700  size=18 ===== */

void __fastcall FUN_0043f700(int param_1)

{
  *(undefined1 *)(param_1 + 0x20) = 0;
  return;
}



/* ===== 43f720  FUN_0043f720  size=669 ===== */

void __fastcall FUN_0043f720(int param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_14;
  undefined4 local_c;
  
  local_c = 0;
  if (DAT_008c4bb0 != (CPropertySet *)0x0) {
    iVar1 = FUN_0043f9c0();
    uVar2 = CPropertySet::GetCount(DAT_008c4bb0);
    local_c = iVar1 / 0x15;
    if (0x13 < iVar1 % 0x15) {
      local_c = local_c + 1;
    }
    if (uVar2 != 0) {
      local_c = local_c + 1;
    }
    local_c = (int)uVar2 / 0x15 + local_c;
    if (0x13 < (int)uVar2 % 0x15) {
      local_c = local_c + 1;
    }
  }
  iVar3 = local_c * 0x24 + 10;
  uVar9 = 3;
  FUN_004289c0(0x15);
  puVar4 = (undefined4 *)FUN_004289a0(uVar9);
  FUN_0041c3b0(*(undefined4 *)*puVar4);
  iVar5 = FUN_00424970();
  iVar1 = DAT_008bf90c + 3 + iVar3;
  iVar6 = DAT_008bf908 + 1;
  uVar8 = 0;
  uVar9 = DAT_007a83f0;
  FUN_004289c0(0x15);
  puVar4 = (undefined4 *)FUN_004289a0(uVar8);
  FUN_0041c3b0(*(undefined4 *)*puVar4);
  FUN_004328c0(uVar9,iVar6,iVar1);
  iVar1 = DAT_008bf90c + 1 + iVar3;
  iVar6 = DAT_008bf908 + 1;
  uVar8 = 1;
  uVar9 = DAT_007a83f0;
  FUN_004289c0(0x15);
  puVar4 = (undefined4 *)FUN_004289a0(uVar8);
  FUN_0041c3b0(*(undefined4 *)*puVar4);
  FUN_0042eb40(uVar9,iVar6,iVar1);
  iVar3 = DAT_008bf90c + 5 + iVar3;
  iVar1 = DAT_008bf908 + 0xc;
  uVar9 = DAT_007a83f0;
  FUN_0041c3b0(0x139a);
  FUN_0041c370(uVar9,iVar1,iVar3);
  local_14 = 0x2e;
  sVar7 = strlen((char *)(param_1 + 0x21));
  for (local_2c = 0; local_2c < (int)sVar7; local_2c = local_2c + 1) {
    local_30 = (int)*(char *)(param_1 + local_2c + 0x21) & 0xf;
    if (9 < local_30) {
      local_30 = 0;
    }
    iVar1 = DAT_008bf90c + local_c * 0x24 + 0x11;
    iVar3 = DAT_008bf908 + local_14;
    uVar8 = 3;
    uVar9 = DAT_007a83f0;
    FUN_004289c0(0x15);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    FUN_0041c3b0(*(int *)*puVar4 + local_30);
    FUN_0041c370(uVar9,iVar3,iVar1);
    local_14 = local_14 + 2 + iVar5;
    if (local_30 == 1) {
      local_14 = local_14 + 2;
    }
    if ((*(byte *)(param_1 + local_2c + 0x22) & 0xf) == 1) {
      local_14 = local_14 + -2;
    }
  }
  return;
}



/* ===== 43f9c0  FUN_0043f9c0  size=19 ===== */

void __fastcall FUN_0043f9c0(undefined4 param_1)

{
  FUN_00440920(param_1);
  return;
}



/* ===== 43f9e0  GetCount  size=22 ===== */

/* Library Function - Single Match
    public: unsigned long __thiscall CPropertySet::GetCount(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

ulong __thiscall CPropertySet::GetCount(CPropertySet *this)

{
  ulong uVar1;
  
  uVar1 = FUN_00440920(this);
  return uVar1;
}



/* ===== 43fa00  FUN_0043fa00  size=38 ===== */

void __thiscall FUN_0043fa00(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  return;
}



/* ===== 43fa30  FUN_0043fa30  size=18 ===== */

void __fastcall FUN_0043fa30(int param_1)

{
  *(undefined1 *)(param_1 + 0x2c) = 0;
  return;
}



/* ===== 43fa50  FUN_0043fa50  size=890 ===== */

void __fastcall FUN_0043fa50(int param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 local_14;
  undefined4 local_c;
  
  local_c = 0;
  if (DAT_008c4bb0 != (CPropertySet *)0x0) {
    iVar1 = FUN_0043f9c0();
    uVar2 = CPropertySet::GetCount(DAT_008c4bb0);
    local_c = iVar1 / 0x15;
    if (0x13 < iVar1 % 0x15) {
      local_c = local_c + 1;
    }
    if (uVar2 != 0) {
      local_c = local_c + 1;
    }
    local_c = (int)uVar2 / 0x15 + local_c;
    if (0x13 < (int)uVar2 % 0x15) {
      local_c = local_c + 1;
    }
  }
  local_c = local_c * 0x24;
  iVar3 = local_c + 10;
  FUN_0041c3b0(0x1384);
  iVar4 = FUN_00424970();
  FUN_0041c3b0(0x138e);
  iVar5 = FUN_00424970();
  iVar1 = DAT_008bf90c + 0x24 + iVar3;
  iVar8 = DAT_008bf908 + 1;
  uVar12 = 0;
  uVar13 = DAT_007a83f0;
  FUN_004289c0(0x15);
  puVar6 = (undefined4 *)FUN_004289a0(uVar12);
  FUN_0041c3b0(*(undefined4 *)*puVar6);
  FUN_004328c0(uVar13,iVar8,iVar1);
  iVar1 = DAT_008bf90c + 0x22 + iVar3;
  iVar8 = DAT_008bf908 + 1;
  uVar12 = 1;
  uVar13 = DAT_007a83f0;
  FUN_004289c0(0x15);
  puVar6 = (undefined4 *)FUN_004289a0(uVar12);
  FUN_0041c3b0(*(undefined4 *)*puVar6);
  FUN_0042eb40(uVar13,iVar8,iVar1);
  iVar3 = DAT_008bf90c + 0x26 + iVar3;
  iVar1 = DAT_008bf908 + 0xc;
  uVar13 = DAT_007a83f0;
  FUN_0041c3b0(0x1399);
  FUN_0041c370(uVar13,iVar1,iVar3);
  iVar3 = *(int *)(param_1 + 0x30) / 10;
  iVar10 = *(int *)(param_1 + 0x30) % 10;
  iVar8 = *(int *)(param_1 + 0x34) / 10;
  iVar1 = *(int *)(param_1 + 0x34);
  local_14 = 0x2e;
  iVar11 = local_c + 0x32;
  if (0 < iVar3) {
    iVar7 = DAT_008bf90c + iVar11;
    iVar9 = DAT_008bf908 + 0x2e;
    uVar13 = DAT_007a83f0;
    FUN_0041c3b0(iVar3 + 0x1384);
    FUN_0041c370(uVar13,iVar9,iVar7);
    local_14 = iVar4 + 0x30;
    if (iVar3 == 1) {
      local_14 = iVar4 + 0x2e;
    }
  }
  iVar7 = DAT_008bf90c + iVar11;
  iVar3 = DAT_008bf908 + local_14;
  uVar13 = DAT_007a83f0;
  FUN_0041c3b0(iVar10 + 0x1384);
  FUN_0041c370(uVar13,iVar3,iVar7);
  local_14 = local_14 + 2 + iVar4;
  if (iVar10 == 1) {
    local_14 = local_14 + -2;
  }
  iVar11 = DAT_008bf90c + iVar11;
  iVar3 = DAT_008bf908 + local_14;
  uVar13 = DAT_007a83f0;
  FUN_0041c3b0(0x1398);
  FUN_0041c370(uVar13,iVar3,iVar11);
  iVar3 = local_14 + 9;
  if (0 < iVar8) {
    iVar3 = DAT_008bf90c + local_c + 0x38;
    iVar4 = DAT_008bf908 + local_14 + 9;
    uVar13 = DAT_007a83f0;
    FUN_0041c3b0(iVar8 + 0x138e);
    FUN_0041c370(uVar13,iVar4,iVar3);
    iVar3 = local_14 + 0xb + iVar5;
    if (iVar8 == 1) {
      iVar3 = iVar3 + -2;
    }
  }
  local_14 = iVar3;
  iVar3 = DAT_008bf90c + local_c + 0x38;
  local_14 = DAT_008bf908 + local_14;
  uVar13 = DAT_007a83f0;
  FUN_0041c3b0(iVar1 % 10 + 0x138e);
  FUN_0041c370(uVar13,local_14,iVar3);
  return;
}



/* ===== 43fdd0  FUN_0043fdd0  size=69 ===== */

undefined1 * __fastcall FUN_0043fdd0(undefined1 *param_1)

{
  *param_1 = 0;
  FUN_00414220(0,2);
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 1;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return param_1;
}



/* ===== 43fe20  FUN_0043fe20  size=11 ===== */

void FUN_0043fe20(void)

{
  return;
}



/* ===== 43fe30  FUN_0043fe30  size=53 ===== */

void FUN_0043fe30(undefined4 param_1)

{
  undefined4 extraout_var;
  undefined4 uVar1;
  
  FUN_00440480(1);
  uVar1 = extraout_var;
  FUN_0043fe70(1);
  FUN_0043fe90(param_1);
  FUN_004403e0(uVar1);
  return;
}



/* ===== 43fe70  FUN_0043fe70  size=21 ===== */

void __thiscall FUN_0043fe70(undefined1 *param_1,undefined1 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 43fe90  FUN_0043fe90  size=22 ===== */

void __thiscall FUN_0043fe90(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



/* ===== 43feb0  FUN_0043feb0  size=1315 ===== */

void __fastcall FUN_0043feb0(char *param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_2c;
  int local_24;
  int local_10;
  
  if ((*param_1 != '\0') && (DAT_00762bb4 != '\0')) {
    local_10 = 0;
    if (DAT_008c4bb0 != (CPropertySet *)0x0) {
      iVar1 = FUN_0043f9c0();
      uVar2 = CPropertySet::GetCount(DAT_008c4bb0);
      local_10 = iVar1 / 0x15;
      if (0x13 < iVar1 % 0x15) {
        local_10 = local_10 + 1;
      }
      if (uVar2 != 0) {
        local_10 = local_10 + 1;
      }
      local_10 = (int)uVar2 / 0x15 + local_10;
      if (0x13 < (int)uVar2 % 0x15) {
        local_10 = local_10 + 1;
      }
    }
    iVar3 = local_10 * 0x24 + 10;
    uVar7 = 0;
    FUN_004289c0(0x15);
    puVar4 = (undefined4 *)FUN_004289a0(uVar7);
    FUN_0041c3b0(*(undefined4 *)*puVar4);
    FUN_00424970();
    uVar7 = 0;
    FUN_004289c0(0x15);
    puVar4 = (undefined4 *)FUN_004289a0(uVar7);
    FUN_0041c3b0(*(undefined4 *)*puVar4);
    FUN_004249a0();
    uVar7 = 3;
    FUN_004289c0(0x15);
    puVar4 = (undefined4 *)FUN_004289a0(uVar7);
    FUN_0041c3b0(*(undefined4 *)*puVar4);
    FUN_00424970();
    uVar7 = 3;
    FUN_004289c0(0x15);
    puVar4 = (undefined4 *)FUN_004289a0(uVar7);
    FUN_0041c3b0(*(undefined4 *)*puVar4);
    FUN_004249a0();
    iVar5 = DAT_008bf90c + *(int *)(param_1 + 8) + iVar3;
    iVar1 = DAT_008bf908 + *(int *)(param_1 + 4);
    uVar6 = 0;
    uVar7 = DAT_007a83f0;
    FUN_004289c0(0x15);
    puVar4 = (undefined4 *)FUN_004289a0(uVar6);
    FUN_0041c3b0(*(undefined4 *)*puVar4);
    FUN_004328c0(uVar7,iVar1,iVar5);
    iVar1 = DAT_008bf90c + *(int *)(param_1 + 8) + -2 + iVar3;
    iVar5 = DAT_008bf908 + *(int *)(param_1 + 4);
    uVar6 = 1;
    uVar7 = DAT_007a83f0;
    FUN_004289c0(0x15);
    puVar4 = (undefined4 *)FUN_004289a0(uVar6);
    FUN_0041c3b0(*(undefined4 *)*puVar4);
    FUN_0042eb40(uVar7,iVar5,iVar1);
    if ((param_1[0x10] == '\x01') && (300 < *(int *)(param_1 + 0xc))) {
      local_24 = *(int *)(param_1 + 0xc) / 0x3c;
    }
    else {
      local_24 = *(int *)(param_1 + 0xc);
    }
    local_2c = local_24 / 0x3c;
    if (999 < local_2c) {
      local_2c = 999;
    }
    if (99 < local_2c) {
      iVar1 = DAT_008bf90c + *(int *)(param_1 + 8) + 4 + iVar3;
      iVar5 = DAT_008bf908 + 0x1c + *(int *)(param_1 + 4);
      uVar6 = 2;
      uVar7 = DAT_007a83f0;
      FUN_004289c0(0x15);
      puVar4 = (undefined4 *)FUN_004289a0(uVar6);
      FUN_0041c3b0(local_2c / 100 + *(int *)*puVar4);
      FUN_0041c370(uVar7,iVar5,iVar1);
      local_2c = local_2c % 100;
    }
    iVar1 = DAT_008bf90c + *(int *)(param_1 + 8) + 4 + iVar3;
    iVar5 = DAT_008bf908 + 0x2a + *(int *)(param_1 + 4);
    uVar6 = 3;
    uVar7 = DAT_007a83f0;
    FUN_004289c0(0x15);
    puVar4 = (undefined4 *)FUN_004289a0(uVar6);
    FUN_0041c3b0(local_2c / 10 + *(int *)*puVar4);
    FUN_0041c370(uVar7,iVar5,iVar1);
    iVar1 = DAT_008bf90c + *(int *)(param_1 + 8) + 4 + iVar3;
    iVar5 = DAT_008bf908 + 0x38 + *(int *)(param_1 + 4);
    uVar6 = 4;
    uVar7 = DAT_007a83f0;
    FUN_004289c0(0x15);
    puVar4 = (undefined4 *)FUN_004289a0(uVar6);
    FUN_0041c3b0(local_2c % 10 + *(int *)*puVar4);
    FUN_0041c370(uVar7,iVar5,iVar1);
    iVar1 = DAT_008bf90c + *(int *)(param_1 + 8) + 4 + iVar3;
    iVar5 = DAT_008bf908 + 0x4b + *(int *)(param_1 + 4);
    uVar6 = 5;
    uVar7 = DAT_007a83f0;
    FUN_004289c0(0x15);
    puVar4 = (undefined4 *)FUN_004289a0(uVar6);
    FUN_0041c3b0(*(undefined4 *)*puVar4);
    FUN_0041c370(uVar7,iVar5,iVar1);
    iVar1 = DAT_008bf90c + *(int *)(param_1 + 8) + 4 + iVar3;
    iVar5 = DAT_008bf908 + 0x54 + *(int *)(param_1 + 4);
    uVar6 = 6;
    uVar7 = DAT_007a83f0;
    FUN_004289c0(0x15);
    puVar4 = (undefined4 *)FUN_004289a0(uVar6);
    FUN_0041c3b0((local_24 % 0x3c) / 10 + *(int *)*puVar4);
    FUN_0041c370(uVar7,iVar5,iVar1);
    iVar3 = DAT_008bf90c + *(int *)(param_1 + 8) + 4 + iVar3;
    iVar1 = DAT_008bf908 + 0x62 + *(int *)(param_1 + 4);
    uVar6 = 7;
    uVar7 = DAT_007a83f0;
    FUN_004289c0(0x15);
    puVar4 = (undefined4 *)FUN_004289a0(uVar6);
    FUN_0041c3b0((local_24 % 0x3c) % 10 + *(int *)*puVar4);
    FUN_0041c370(uVar7,iVar1,iVar3);
  }
  return;
}



