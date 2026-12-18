/* ===== 540ad0  FUN_00540ad0  size=5378 ===== */

void __fastcall FUN_00540ad0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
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
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined1 local_19c [8];
  undefined1 local_194 [16];
  void *local_184;
  undefined4 local_180;
  void *local_174;
  undefined4 local_170;
  void *local_164;
  undefined4 local_160;
  void *local_154;
  undefined4 local_150;
  void *local_144;
  undefined4 local_140;
  void *local_134;
  undefined4 local_130;
  void *local_124;
  undefined4 local_120;
  void *local_114;
  undefined4 local_110;
  void *local_104;
  undefined4 local_100;
  void *local_ec;
  undefined4 local_e8;
  void *local_dc;
  undefined4 local_d8;
  void *local_cc;
  undefined4 local_c8;
  void *local_c4;
  undefined4 local_c0;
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
  void *local_4c;
  undefined4 local_48;
  void *local_3c;
  undefined4 local_38;
  void *local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2462;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00414220(0,0);
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0040cf50(local_24,*(int *)(param_1 + 8) + 0x14);
    local_2c = *(int *)(param_1 + 8);
    local_28 = local_2c;
    if (local_2c != 0) {
      FUN_0041cbf0(1);
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    *(undefined1 *)(param_1 + 0xbef) = 0;
    local_c4 = operator_new(0x1c);
    local_8 = 9;
    if (local_c4 == (void *)0x0) {
      local_1cc = 0;
    }
    else {
      local_1cc = FUN_00443980(0xc,0x27,0xffffffff);
    }
    local_c0 = local_1cc;
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = local_1cc;
    local_cc = operator_new(0x50);
    local_8 = 10;
    if (local_cc == (void *)0x0) {
      local_1d0 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar8 = 0;
      uVar4 = 0;
      uVar5 = 0x14;
      uVar6 = 0x18;
      puVar2 = (undefined4 *)FUN_00414220(0x92,0x75);
      local_1d0 = FUN_00505c60(0xc2d,*puVar2,puVar2[1],uVar6,uVar5,uVar4,uVar8,uVar12);
    }
    local_c8 = local_1d0;
    local_8 = 0xffffffff;
    FUN_00443b00(0xb,local_1d0);
    local_dc = operator_new(0x4c);
    local_8 = 0xb;
    if (local_dc == (void *)0x0) {
      local_1d4 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar10 = 0;
      uVar8 = 3;
      pcVar7 = FUN_005a9c70;
      uVar6 = 0;
      iVar3 = param_1;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 0;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar4 = 0;
      FUN_004bb090(3);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1d4 = FUN_004fe430(*(undefined4 *)*puVar2,uVar5,uVar6,pcVar7,iVar3,uVar8,uVar10,uVar12);
    }
    local_d8 = local_1d4;
    local_8 = 0xffffffff;
    FUN_00443b00(0,local_1d4);
    local_ec = operator_new(0x88);
    local_8 = 0xc;
    if (local_ec == (void *)0x0) {
      local_1d8 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      piVar1 = (int *)FUN_004bb090(3);
      FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
      uVar6 = FUN_004249a0(uVar12);
      piVar1 = (int *)FUN_004bb090(3);
      FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
      uVar5 = FUN_00424970(uVar6);
      uVar8 = 3;
      uVar4 = 0;
      pcVar7 = FUN_0053f800;
      puVar2 = (undefined4 *)FUN_004141e0(1,1,0xc1,0x14);
      local_1d8 = FUN_004fda70(*puVar2,puVar2[1],puVar2[2],puVar2[3],pcVar7,uVar4,uVar8,uVar5,uVar6,
                               uVar12);
    }
    local_e8 = local_1d8;
    local_8 = 0xffffffff;
    local_1c = local_1d8;
    FUN_00443b00(1,local_1d8);
    local_104 = operator_new(0x50);
    local_8 = 0xd;
    if (local_104 == (void *)0x0) {
      local_1dc = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 6;
      pcVar7 = FUN_0053f860;
      uVar6 = 0xe;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 0xe;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x37b;
      uVar4 = 0xe;
      FUN_004bb090(3);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1dc = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_100 = local_1dc;
    local_8 = 0xffffffff;
    FUN_00443b00(2,local_1dc);
    local_114 = operator_new(0x50);
    local_8 = 0xe;
    if (local_114 == (void *)0x0) {
      local_1e0 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 5;
      pcVar7 = FUN_0053f860;
      uVar6 = 0xd;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 0xd;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x37a;
      uVar4 = 0xd;
      FUN_004bb090(3);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1e0 = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_110 = local_1e0;
    local_8 = 0xffffffff;
    FUN_00443b00(3,local_1e0);
    local_124 = operator_new(0x50);
    local_8 = 0xf;
    if (local_124 == (void *)0x0) {
      local_1e4 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 4;
      pcVar7 = FUN_0053f860;
      uVar6 = 0xc;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 0xc;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x379;
      uVar4 = 0xc;
      FUN_004bb090(3);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1e4 = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_120 = local_1e4;
    local_8 = 0xffffffff;
    FUN_00443b00(4,local_1e4);
    local_134 = operator_new(0x50);
    local_8 = 0x10;
    if (local_134 == (void *)0x0) {
      local_1e8 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 3;
      pcVar7 = FUN_0053f860;
      uVar6 = 0xb;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 0xb;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x377;
      uVar4 = 0xb;
      FUN_004bb090(3);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1e8 = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_130 = local_1e8;
    local_8 = 0xffffffff;
    FUN_00443b00(5,local_1e8);
    local_144 = operator_new(0x50);
    local_8 = 0x11;
    if (local_144 == (void *)0x0) {
      local_1ec = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 2;
      pcVar7 = FUN_0053f860;
      uVar6 = 10;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 10;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x378;
      uVar4 = 10;
      FUN_004bb090(3);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1ec = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_140 = local_1ec;
    local_8 = 0xffffffff;
    FUN_00443b00(6,local_1ec);
    local_154 = operator_new(0x50);
    local_8 = 0x12;
    if (local_154 == (void *)0x0) {
      local_1f0 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 1;
      pcVar7 = FUN_0053f860;
      uVar6 = 9;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 9;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x374;
      uVar4 = 9;
      FUN_004bb090(3);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1f0 = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_150 = local_1f0;
    local_8 = 0xffffffff;
    FUN_00443b00(7,local_1f0);
    local_164 = operator_new(0x50);
    local_8 = 0x13;
    if (local_164 == (void *)0x0) {
      local_1f4 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 0;
      pcVar7 = FUN_0053f860;
      uVar6 = 8;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 8;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x375;
      uVar4 = 8;
      FUN_004bb090(3);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1f4 = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_160 = local_1f4;
    local_8 = 0xffffffff;
    FUN_00443b00(8,local_1f4);
    local_174 = operator_new(0x50);
    local_8 = 0x14;
    if (local_174 == (void *)0x0) {
      local_1f8 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 8;
      pcVar7 = FUN_0053f860;
      uVar6 = 7;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 7;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x39d;
      uVar4 = 7;
      FUN_004bb090(3);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1f8 = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_170 = local_1f8;
    local_8 = 0xffffffff;
    FUN_00443b00(9,local_1f8);
    local_184 = operator_new(0x54);
    local_8 = 0x15;
    if (local_184 == (void *)0x0) {
      local_1fc = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar9 = 0;
      uVar10 = 3;
      uVar8 = 0;
      pcVar7 = FUN_0053fa60;
      uVar6 = 1;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 1;
      FUN_004bb090(3);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar4 = 1;
      FUN_004bb090(3);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      iVar3 = *(int *)*puVar2 + 2;
      uVar4 = 1;
      FUN_004bb090(3);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1fc = FUN_004fea20(*(undefined4 *)*puVar2,iVar3,uVar5,uVar6,pcVar7,uVar8,uVar10,uVar9,
                               uVar12);
    }
    local_180 = local_1fc;
    local_8 = 0xffffffff;
    FUN_00443b00(10,local_1fc);
  }
  else {
    local_34 = operator_new(0x1c);
    local_8 = 0;
    if (local_34 == (void *)0x0) {
      local_1a8 = 0;
    }
    else {
      local_1a8 = FUN_00443980(8,0x27,0xffffffff);
    }
    local_30 = local_1a8;
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = local_1a8;
    local_3c = operator_new(0x4c);
    local_8 = 1;
    if (local_3c == (void *)0x0) {
      local_1ac = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar10 = 0;
      uVar8 = 3;
      pcVar7 = FUN_005a9c70;
      uVar6 = 0;
      iVar3 = param_1;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 0;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar4 = 0;
      FUN_004bb090(5);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1ac = FUN_004fe430(*(undefined4 *)*puVar2,uVar5,uVar6,pcVar7,iVar3,uVar8,uVar10,uVar12);
    }
    local_38 = local_1ac;
    local_8 = 0xffffffff;
    FUN_00443b00(0,local_1ac);
    local_4c = operator_new(0x88);
    local_8 = 2;
    if (local_4c == (void *)0x0) {
      local_1b0 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      piVar1 = (int *)FUN_004bb090(5);
      FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
      uVar6 = FUN_004249a0(uVar12);
      piVar1 = (int *)FUN_004bb090(5);
      FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
      uVar5 = FUN_00424970(uVar6);
      uVar8 = 3;
      uVar4 = 0;
      pcVar7 = FUN_0053f800;
      puVar2 = (undefined4 *)FUN_004141e0(1,1,0xc1,0x14);
      local_1b0 = FUN_004fda70(*puVar2,puVar2[1],puVar2[2],puVar2[3],pcVar7,uVar4,uVar8,uVar5,uVar6,
                               uVar12);
    }
    local_48 = local_1b0;
    local_8 = 0xffffffff;
    local_1c = local_1b0;
    FUN_00443b00(1,local_1b0);
    local_64 = operator_new(0x50);
    local_8 = 3;
    if (local_64 == (void *)0x0) {
      local_1b4 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 7;
      pcVar7 = FUN_0053f860;
      uVar6 = 0xb;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 0xb;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x37c;
      uVar4 = 0xb;
      FUN_004bb090(5);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1b4 = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_60 = local_1b4;
    local_8 = 0xffffffff;
    FUN_00443b00(2,local_1b4);
    local_74 = operator_new(0x50);
    local_8 = 4;
    if (local_74 == (void *)0x0) {
      local_1b8 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 5;
      pcVar7 = FUN_0053f860;
      uVar6 = 10;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 10;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x37a;
      uVar4 = 10;
      FUN_004bb090(5);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1b8 = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_70 = local_1b8;
    local_8 = 0xffffffff;
    FUN_00443b00(3,local_1b8);
    local_84 = operator_new(0x50);
    local_8 = 5;
    if (local_84 == (void *)0x0) {
      local_1bc = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 4;
      pcVar7 = FUN_0053f860;
      uVar6 = 9;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 9;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x379;
      uVar4 = 9;
      FUN_004bb090(5);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1bc = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_80 = local_1bc;
    local_8 = 0xffffffff;
    FUN_00443b00(4,local_1bc);
    local_94 = operator_new(0x50);
    local_8 = 6;
    if (local_94 == (void *)0x0) {
      local_1c0 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 3;
      pcVar7 = FUN_0053f860;
      uVar6 = 8;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 8;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x377;
      uVar4 = 8;
      FUN_004bb090(5);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1c0 = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_90 = local_1c0;
    local_8 = 0xffffffff;
    FUN_00443b00(5,local_1c0);
    local_a4 = operator_new(0x50);
    local_8 = 7;
    if (local_a4 == (void *)0x0) {
      local_1c4 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 2;
      pcVar7 = FUN_0053f860;
      uVar6 = 7;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 7;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x378;
      uVar4 = 7;
      FUN_004bb090(5);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1c4 = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_a0 = local_1c4;
    local_8 = 0xffffffff;
    FUN_00443b00(6,local_1c4);
    local_b4 = operator_new(0x50);
    local_8 = 8;
    if (local_b4 == (void *)0x0) {
      local_1c8 = 0;
    }
    else {
      uVar12 = *(undefined4 *)(param_1 + 8);
      uVar11 = 0;
      uVar9 = 3;
      uVar10 = 1;
      pcVar7 = FUN_0053f860;
      uVar6 = 6;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar6);
      uVar6 = *(undefined4 *)(*piVar1 + 8);
      uVar5 = 6;
      FUN_004bb090(5);
      piVar1 = (int *)FUN_004289a0(uVar5);
      puVar2 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar6);
      uVar6 = puVar2[1];
      uVar5 = *puVar2;
      uVar8 = 0x374;
      uVar4 = 6;
      FUN_004bb090(5);
      puVar2 = (undefined4 *)FUN_004289a0(uVar4);
      local_1c8 = FUN_004fe7d0(*(undefined4 *)*puVar2,uVar8,uVar5,uVar6,pcVar7,uVar10,uVar9,uVar11,
                               uVar12);
    }
    local_b0 = local_1c8;
    local_8 = 0xffffffff;
    FUN_00443b00(7,local_1c8);
  }
  FUN_0040cf50(local_194,local_18);
  FUN_0040cf50(local_19c,local_18);
  FUN_00443f90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 541fe0  FUN_00541fe0  size=22 ===== */

void __fastcall FUN_00541fe0(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  return;
}



/* ===== 542000  FUN_00542000  size=374 ===== */

undefined4 __thiscall
FUN_00542000(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;
  int local_10;
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
               *(int *)(*(int *)(param_1 + 8) + 0x14) + 0xbf,
               *(int *)(*(int *)(param_1 + 8) + 0x18) + 0x121);
  *(undefined1 *)(param_1 + 0x35) = 0xff;
  if (((((local_10 + 0x95 < param_5) && (param_5 < local_10 + 0xb7)) &&
       (iVar2 = (param_4 - local_14) + -0x1a, 0 < iVar2)) &&
      ((iVar2 < 0x88 && (*(char *)(param_1 + 0x35) = (char)(iVar2 / 0x22), param_2 == 0x203)))) &&
     (*(char *)(param_1 + 0x35) < *(char *)(param_1 + 0x34))) {
    FUN_00566ee0(&DAT_0071bb20,0xd5,0,*(undefined4 *)(param_1 + 0x10),
                 (int)*(char *)(param_1 + 0x30 + (int)*(char *)(param_1 + 0x35)));
  }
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
      uVar3 = 0;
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



/* ===== 542180  FUN_00542180  size=77 ===== */

undefined1 __fastcall FUN_00542180(int param_1)

{
  undefined1 uVar1;
  undefined1 local_1c [24];
  
  FUN_004141e0(0x92,0x75,0xaa,0x89);
  FUN_00428930(local_1c,*(int *)(param_1 + 8) + 0x14);
  uVar1 = FUN_0041c7f0(local_1c);
  return uVar1;
}



/* ===== 5421d0  FUN_005421d0  size=162 ===== */

undefined1 __fastcall FUN_005421d0(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 8);
  piVar3 = (int *)FUN_004bb090(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x18));
  iVar4 = FUN_004249a0();
  iVar4 = iVar4 + *(int *)(iVar1 + 0x18);
  iVar1 = *(int *)(param_1 + 8);
  piVar3 = (int *)FUN_004bb090(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar3 + 0x18));
  iVar5 = FUN_00424970(iVar4);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),iVar5 + *(int *)(iVar1 + 0x14),iVar4);
  uVar2 = FUN_0041c7f0(&stack0x00000004);
  return uVar2;
}



/* ===== 542280  FUN_00542280  size=122 ===== */

undefined4 * __thiscall FUN_00542280(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2488;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071bd1c;
  pcVar1 = _strdup(param_2);
  param_1[3] = pcVar1;
  param_1[0x1a] = DAT_00762a7c;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 542300  FUN_00542300  size=44 ===== */

void * __thiscall FUN_00542300(void *param_1,uint param_2)

{
  FUN_00542330();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 542330  FUN_00542330  size=100 ===== */

void __fastcall FUN_00542330(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f24b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071bd1c;
  local_8 = 0;
  free((void *)param_1[3]);
  local_8 = 0xffffffff;
  FUN_0041b850(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5423a0  FUN_005423a0  size=13 ===== */

void FUN_005423a0(void)

{
  return;
}



/* ===== 5423b0  FUN_005423b0  size=13 ===== */

void FUN_005423b0(void)

{
  return;
}



/* ===== 5423c0  FUN_005423c0  size=13 ===== */

void FUN_005423c0(void)

{
  return;
}



/* ===== 5423d0  FUN_005423d0  size=66 ===== */

void __thiscall FUN_005423d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),param_2,param_3,
               *(undefined4 *)(param_1 + 0x68),1);
  return;
}



/* ===== 542420  FUN_00542420  size=17 ===== */

undefined4 __fastcall FUN_00542420(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ===== 542440  FUN_00542440  size=246 ===== */

undefined4 * __thiscall
FUN_00542440(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f24e8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,0xc,0xc,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071bd44;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x25) = 1;
  *(undefined1 *)((int)param_1 + 0x95) = 1;
  *(undefined1 *)((int)param_1 + 0x71) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  FUN_004be450(0x200);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 542540  FUN_00542540  size=44 ===== */

void * __thiscall FUN_00542540(void *param_1,uint param_2)

{
  FUN_00542570();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 542570  FUN_00542570  size=194 ===== */

void __fastcall FUN_00542570(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2518;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071bd44;
  local_8 = 0;
  if (param_1[0x23] != 0) {
    operator_delete__((void *)param_1[0x23]);
  }
  if (param_1[0x24] != 0) {
    operator_delete__((void *)param_1[0x24]);
  }
  if (param_1[0x22] != 0) {
    operator_delete__((void *)param_1[0x22]);
  }
  local_8 = 0xffffffff;
  FUN_004be3a0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 542640  FUN_00542640  size=138 ===== */

void FUN_00542640(undefined4 param_1)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f254b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x6c);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_00542280(param_1);
  }
  local_8 = 0xffffffff;
  FUN_004be540(local_24);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5426d0  FUN_005426d0  size=216 ===== */

void __thiscall FUN_005426d0(int param_1,int param_2)

{
  longlong lVar1;
  void *pvVar2;
  
  *(int *)(param_1 + 0x78) = param_2;
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x74) - param_2;
  if (*(int *)(param_1 + 0x8c) != 0) {
    operator_delete__(*(void **)(param_1 + 0x8c));
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    operator_delete__(*(void **)(param_1 + 0x90));
  }
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x78) * 0x2c;
  pvVar2 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  *(void **)(param_1 + 0x8c) = pvVar2;
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x7c) * 0x2c;
  pvVar2 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  *(void **)(param_1 + 0x90) = pvVar2;
  *(undefined4 *)(param_1 + 0x80) = 0;
  return;
}



/* ===== 5427b0  FUN_005427b0  size=116 ===== */

void __thiscall FUN_005427b0(int param_1,uint param_2)

{
  void *pvVar1;
  
  *(uint *)(param_1 + 0x74) = param_2;
  if (*(int *)(param_1 + 0x88) != 0) {
    operator_delete__(*(void **)(param_1 + 0x88));
  }
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 0x2c >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 0x2c));
  *(void **)(param_1 + 0x88) = pvVar1;
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}



/* ===== 542830  FUN_00542830  size=179 ===== */

void __thiscall FUN_00542830(int param_1,undefined4 param_2)

{
  longlong lVar1;
  void *_Dst;
  
  lVar1 = (ulonglong)(*(int *)(param_1 + 0x78) + 1) * 0x2c;
  _Dst = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  if (*(int *)(param_1 + 0x8c) != 0) {
    memcpy(_Dst,*(void **)(param_1 + 0x8c),*(int *)(param_1 + 0x78) * 0x2c);
  }
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  if (*(int *)(param_1 + 0x8c) != 0) {
    operator_delete__(*(void **)(param_1 + 0x8c));
  }
  *(void **)(param_1 + 0x8c) = _Dst;
  FUN_00542df0(param_2,0);
  return;
}



/* ===== 5428f0  FUN_005428f0  size=267 ===== */

void __thiscall FUN_005428f0(int param_1,undefined1 param_2,char *param_3)

{
  longlong lVar1;
  int iVar2;
  void *_Dst;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x74) <= local_c) {
      lVar1 = (ulonglong)(*(int *)(param_1 + 0x74) + 1) * 0x2c;
      _Dst = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
      if (*(int *)(param_1 + 0x88) != 0) {
        memcpy(_Dst,*(void **)(param_1 + 0x88),*(int *)(param_1 + 0x74) * 0x2c);
      }
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      if (*(int *)(param_1 + 0x88) != 0) {
        operator_delete__(*(void **)(param_1 + 0x88));
      }
      *(void **)(param_1 + 0x88) = _Dst;
      FUN_00542d60(param_2,param_3);
      FUN_00542830(param_3);
      return;
    }
    iVar2 = _stricmp(param_3,(char *)(*(int *)(param_1 + 0x88) + 1 + local_c * 0x2c));
    if (iVar2 == 0) break;
    local_c = local_c + 1;
  }
  return;
}



/* ===== 542a00  FUN_00542a00  size=313 ===== */

void __thiscall FUN_00542a00(int param_1,char *param_2)

{
  longlong lVar1;
  int iVar2;
  void *_Dst;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x78) <= local_8) {
      return;
    }
    iVar2 = _stricmp((char *)(*(int *)(param_1 + 0x8c) + 1 + local_8 * 0x2c),param_2);
    if (iVar2 == 0) break;
    local_8 = local_8 + 1;
  }
  lVar1 = (ulonglong)(*(int *)(param_1 + 0x78) - 1) * 0x2c;
  _Dst = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  if (local_8 != 0) {
    memcpy(_Dst,*(void **)(param_1 + 0x8c),local_8 * 0x2c);
  }
  if (local_8 != *(int *)(param_1 + 0x78) + -1) {
    memcpy((void *)(local_8 * 0x2c + (int)_Dst),
           (void *)((local_8 + 1) * 0x2c + *(int *)(param_1 + 0x8c)),
           ((*(int *)(param_1 + 0x78) - local_8) + -1) * 0x2c);
  }
  operator_delete__(*(void **)(param_1 + 0x8c));
  *(void **)(param_1 + 0x8c) = _Dst;
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + -1;
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + -1;
  return;
}



/* ===== 542b40  FUN_00542b40  size=180 ===== */

void __thiscall FUN_00542b40(int param_1,char *param_2)

{
  longlong lVar1;
  int iVar2;
  void *pvVar3;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x7c) <= local_8) {
      return;
    }
    iVar2 = _stricmp((char *)(*(int *)(param_1 + 0x90) + 1 + local_8 * 0x2c),param_2);
    if (iVar2 == 0) break;
    local_8 = local_8 + 1;
  }
  operator_delete__(*(void **)(param_1 + 0x90));
  lVar1 = (ulonglong)(*(int *)(param_1 + 0x7c) - 1) * 0x2c;
  pvVar3 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  *(void **)(param_1 + 0x90) = pvVar3;
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
  return;
}



/* ===== 542c00  FUN_00542c00  size=337 ===== */

void __thiscall FUN_00542c00(int param_1,char *param_2)

{
  longlong lVar1;
  int iVar2;
  void *_Dst;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x74) <= local_8) {
      return;
    }
    iVar2 = _stricmp((char *)(*(int *)(param_1 + 0x88) + 1 + local_8 * 0x2c),param_2);
    if (iVar2 == 0) break;
    local_8 = local_8 + 1;
  }
  lVar1 = (ulonglong)(*(int *)(param_1 + 0x74) - 1) * 0x2c;
  _Dst = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  if (local_8 != 0) {
    memcpy(_Dst,*(void **)(param_1 + 0x88),local_8 * 0x2c);
  }
  if (local_8 != *(int *)(param_1 + 0x74) + -1) {
    memcpy((void *)(local_8 * 0x2c + (int)_Dst),
           (void *)((local_8 + 1) * 0x2c + *(int *)(param_1 + 0x88)),
           ((*(int *)(param_1 + 0x74) - local_8) + -1) * 0x2c);
  }
  operator_delete__(*(void **)(param_1 + 0x88));
  *(void **)(param_1 + 0x88) = _Dst;
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1;
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
  FUN_00542b40(param_2);
  FUN_00542a00(param_2);
  return;
}



/* ===== 542d60  FUN_00542d60  size=141 ===== */

void __thiscall FUN_00542d60(int param_1,undefined1 param_2,char *param_3)

{
  int iVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x24 + *(int *)(param_1 + 0x84) * 0x2c) =
       *(undefined4 *)(param_1 + 0x84);
  *(undefined1 *)(*(int *)(param_1 + 0x84) * 0x2c + *(int *)(param_1 + 0x88)) = param_2;
  iVar1 = *(int *)(param_1 + 0x84);
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
  strcpy((char *)(*(int *)(param_1 + 0x88) + 1 + iVar1 * 0x2c),param_3);
  return;
}



/* ===== 542df0  FUN_00542df0  size=108 ===== */

void __thiscall FUN_00542df0(int param_1,char *param_2,undefined1 param_3)

{
  int iVar1;
  
  *(undefined1 *)(*(int *)(param_1 + 0x8c) + 0x28 + *(int *)(param_1 + 0x80) * 0x2c) = param_3;
  iVar1 = *(int *)(param_1 + 0x80);
  *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
  strcpy((char *)(*(int *)(param_1 + 0x8c) + 1 + iVar1 * 0x2c),param_2);
  return;
}



/* ===== 542e60  FUN_00542e60  size=3650 ===== */

void __fastcall FUN_00542e60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  char local_19c [263];
  char local_95;
  char local_94 [132];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  local_1a0 = 0;
  do {
    if (*(int *)(param_1 + 0x74) <= local_1a0) {
      local_8 = 0;
      FUN_00544930();
      FUN_00542640(param_1 + 0x96);
      local_8 = local_8 + 1;
      FUN_00543cb0(DAT_00762a98);
      FUN_00542640(param_1 + 0x196);
      local_8 = local_8 + 1;
      FUN_00543cb0(DAT_00762a98);
      if ((DAT_007aafe8 & 0x20) == 0) {
        if (*(byte *)(DAT_009dfec8 + 0xcd) < 7) {
          uVar2 = FUN_004021a0(0x9ab);
          uVar3 = FUN_004021a0(0x9ac);
          sprintf(local_94,s____s___s_0071bb78,uVar3,uVar2);
        }
        else {
          uVar2 = FUN_004021a0(0x305);
          uVar3 = FUN_004021a0(0x9ac);
          sprintf(local_94,s____s___s_0071bb84,uVar3,uVar2);
        }
      }
      else {
        uVar2 = FUN_004021a0(0x305);
        uVar3 = FUN_004021a0(0x9ac);
        sprintf(local_94,s____s___s_0071bb6c,uVar3,uVar2);
      }
      FUN_00542640(local_94);
      local_8 = local_8 + 1;
      FUN_00543cb0(DAT_00762a98);
      FUN_00542640(param_1 + 0x116);
      local_8 = local_8 + 1;
      FUN_00543cb0(DAT_00762a98);
      if (*(char *)(param_1 + 0x94) == '\0') {
        uVar2 = *(undefined4 *)(param_1 + 0x78);
        uVar3 = FUN_004021a0(0x307);
        sprintf(local_19c,s____s__d__0071bb9c,uVar3,uVar2);
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x78);
        uVar3 = FUN_004021a0(0x307);
        sprintf(local_19c,s____s__d__0071bb90,uVar3,uVar2);
      }
      FUN_00542640(local_19c);
      FUN_00543cb0(DAT_00762a98);
      if (*(char *)(param_1 + 0x94) != '\0') {
        for (local_1a8 = 0; local_1a8 < *(int *)(param_1 + 0x78); local_1a8 = local_1a8 + 1) {
          if (*(char *)(*(int *)(param_1 + 0x8c) + local_1a8 * 0x2c) == '\x02') {
            uVar2 = FUN_004021a0(0x305);
            sprintf(local_19c,s___11s___s__0071bba8,*(int *)(param_1 + 0x8c) + 1 + local_1a8 * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x8c) + local_1a8 * 0x2c) == '\x03') {
            uVar2 = FUN_004021a0(0x756);
            sprintf(local_19c,s___11s___s__0071bbb8,*(int *)(param_1 + 0x8c) + 1 + local_1a8 * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x8c) + local_1a8 * 0x2c) == '\x04') {
            uVar2 = FUN_004021a0(0x303);
            sprintf(local_19c,s___11s___s__0071bbc8,*(int *)(param_1 + 0x8c) + 1 + local_1a8 * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x8c) + local_1a8 * 0x2c) == '\x05') {
            uVar2 = FUN_004021a0(0x757);
            sprintf(local_19c,s___11s___s__0071bbd8,*(int *)(param_1 + 0x8c) + 1 + local_1a8 * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x8c) + local_1a8 * 0x2c) == '\x06') {
            uVar2 = FUN_004021a0(0x304);
            sprintf(local_19c,s___11s___s__0071bbe8,*(int *)(param_1 + 0x8c) + 1 + local_1a8 * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x8c) + local_1a8 * 0x2c) == '\a') {
            uVar2 = FUN_004021a0(0x305);
            sprintf(local_19c,s___11s___s__0071bbf8,*(int *)(param_1 + 0x8c) + 1 + local_1a8 * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x8c) + local_1a8 * 0x2c) == '\b') {
            uVar2 = FUN_004021a0(0x757);
            sprintf(local_19c,s___11s___s__0071bc08,*(int *)(param_1 + 0x8c) + 1 + local_1a8 * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x8c) + local_1a8 * 0x2c) == '\t') {
            uVar2 = FUN_004021a0(0x304);
            sprintf(local_19c,s___11s___s__0071bc18,*(int *)(param_1 + 0x8c) + 1 + local_1a8 * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x8c) + local_1a8 * 0x2c) == '\n') {
            uVar2 = FUN_004021a0(0x303);
            sprintf(local_19c,s___11s___s__0071bc28,*(int *)(param_1 + 0x8c) + 1 + local_1a8 * 0x2c,
                    uVar2);
          }
          else {
            sprintf(local_19c,s___11s___s__0071bc40,*(int *)(param_1 + 0x8c) + 1 + local_1a8 * 0x2c,
                    &DAT_0071bc38);
          }
          FUN_00542640(local_19c);
          if ((DAT_007aafe8 & 0x100000) != 0) {
            if (*(char *)(*(int *)(param_1 + 0x8c) + 0x28 + local_1a8 * 0x2c) == '\0') {
              FUN_00543cb0(DAT_00762a94);
            }
            else {
              FUN_00543cb0(DAT_00762a8c);
            }
          }
        }
      }
      if (*(char *)(param_1 + 0x95) == '\0') {
        uVar2 = *(undefined4 *)(param_1 + 0x7c);
        uVar3 = FUN_004021a0(0x308);
        sprintf(local_19c,s____s__d__0071bc5c,uVar3,uVar2);
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 0x7c);
        uVar3 = FUN_004021a0(0x308);
        sprintf(local_19c,s____s__d__0071bc50,uVar3,uVar2);
      }
      FUN_00542640(local_19c);
      if (*(char *)(param_1 + 0x94) == '\0') {
        FUN_00543cb0(DAT_00762a98);
      }
      else {
        FUN_00543cb0(DAT_00762a98);
      }
      if (*(char *)(param_1 + 0x95) != '\0') {
        for (local_1ac = 0; local_1ac < *(int *)(param_1 + 0x7c); local_1ac = local_1ac + 1) {
          if (*(char *)(*(int *)(param_1 + 0x90) + local_1ac * 0x2c) == '\x02') {
            uVar2 = FUN_004021a0(0x305);
            sprintf(local_19c,s___11s___s__0071bc68,*(int *)(param_1 + 0x90) + 1 + local_1ac * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x90) + local_1ac * 0x2c) == '\x03') {
            uVar2 = FUN_004021a0(0x756);
            sprintf(local_19c,s___11s___s__0071bc78,*(int *)(param_1 + 0x90) + 1 + local_1ac * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x90) + local_1ac * 0x2c) == '\x04') {
            uVar2 = FUN_004021a0(0x303);
            sprintf(local_19c,s___11s___s__0071bc88,*(int *)(param_1 + 0x90) + 1 + local_1ac * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x90) + local_1ac * 0x2c) == '\x05') {
            uVar2 = FUN_004021a0(0x757);
            sprintf(local_19c,s___11s___s__0071bc98,*(int *)(param_1 + 0x90) + 1 + local_1ac * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x90) + local_1ac * 0x2c) == '\x06') {
            uVar2 = FUN_004021a0(0x304);
            sprintf(local_19c,s___11s___s__0071bca8,*(int *)(param_1 + 0x90) + 1 + local_1ac * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x90) + local_1ac * 0x2c) == '\a') {
            uVar2 = FUN_004021a0(0x305);
            sprintf(local_19c,s___11s___s__0071bcb8,*(int *)(param_1 + 0x90) + 1 + local_1ac * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x90) + local_1ac * 0x2c) == '\b') {
            uVar2 = FUN_004021a0(0x757);
            sprintf(local_19c,s___11s___s__0071bcc8,*(int *)(param_1 + 0x90) + 1 + local_1ac * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x90) + local_1ac * 0x2c) == '\t') {
            uVar2 = FUN_004021a0(0x304);
            sprintf(local_19c,s___11s___s__0071bcd8,*(int *)(param_1 + 0x90) + 1 + local_1ac * 0x2c,
                    uVar2);
          }
          else if (*(char *)(*(int *)(param_1 + 0x90) + local_1ac * 0x2c) == '\n') {
            uVar2 = FUN_004021a0(0x303);
            sprintf(local_19c,s___11s___s__0071bce8,*(int *)(param_1 + 0x90) + 1 + local_1ac * 0x2c,
                    uVar2);
          }
          else {
            sprintf(local_19c,s___11s___s__0071bd00,*(int *)(param_1 + 0x90) + 1 + local_1ac * 0x2c,
                    &DAT_0071bcf8);
          }
          FUN_00542640(local_19c);
          if (*(char *)(param_1 + 0x94) == '\0') {
            FUN_00543cb0(DAT_00762a7c);
          }
          else {
            FUN_00543cb0(DAT_00762a7c);
          }
        }
      }
      FUN_006ccf30();
      return;
    }
    local_95 = '\x01';
    for (local_1a4 = 0; local_1a4 < *(int *)(param_1 + 0x78); local_1a4 = local_1a4 + 1) {
      iVar1 = _stricmp((char *)(*(int *)(param_1 + 0x8c) + 1 + local_1a4 * 0x2c),
                       (char *)(*(int *)(param_1 + 0x88) + 1 + local_1a0 * 0x2c));
      if (iVar1 == 0) {
        *(undefined1 *)(local_1a4 * 0x2c + *(int *)(param_1 + 0x8c)) =
             *(undefined1 *)(local_1a0 * 0x2c + *(int *)(param_1 + 0x88));
        *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x24 + local_1a4 * 0x2c) =
             *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x24 + local_1a0 * 0x2c);
        local_95 = '\0';
        break;
      }
    }
    if (local_95 != '\0') {
      *(undefined1 *)(local_c * 0x2c + *(int *)(param_1 + 0x90)) =
           *(undefined1 *)(local_1a0 * 0x2c + *(int *)(param_1 + 0x88));
      *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x24 + local_c * 0x2c) =
           *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x24 + local_1a0 * 0x2c);
      strcpy((char *)(*(int *)(param_1 + 0x90) + 1 + local_c * 0x2c),
             (char *)(*(int *)(param_1 + 0x88) + 1 + local_1a0 * 0x2c));
      local_c = local_c + 1;
    }
    local_1a0 = local_1a0 + 1;
  } while( true );
}



/* ===== 543cb0  FUN_00543cb0  size=22 ===== */

void __thiscall FUN_00543cb0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}



/* ===== 543cd0  FUN_00543cd0  size=1524 ===== */

void __fastcall FUN_00543cd0(int param_1)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  char local_4a4 [260];
  int local_3a0;
  char local_39c [260];
  int local_298;
  char local_294 [260];
  int local_190;
  undefined4 local_18c;
  int local_188;
  char local_184 [104];
  int local_11c;
  uint local_118;
  char local_114 [256];
  uint local_14;
  char *local_10;
  uint local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(char *)(param_1 + 0x71) == '\0') {
LAB_00543e67:
    local_8 = 4;
    for (local_11c = 4; local_11c < *(int *)(param_1 + 0x2c); local_11c = local_11c + 1) {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_11c * 4) + 8) != '\0') {
        if (local_11c == local_8) {
          *(char *)(param_1 + 0x94) = '\x01' - (*(char *)(param_1 + 0x94) != '\0');
          FUN_004be4c0();
          FUN_00542e60();
        }
        else if ((local_11c == local_8 + 1) && (*(char *)(param_1 + 0x94) == '\0')) {
          *(char *)(param_1 + 0x95) = '\x01' - (*(char *)(param_1 + 0x95) != '\0');
          FUN_004be4c0();
          FUN_00542e60();
        }
        else if ((*(char *)(param_1 + 0x94) == '\0') ||
                (local_11c != *(int *)(param_1 + 0x78) + 1 + local_8)) {
          if (*(char *)(param_1 + 0x30) == '\0') {
            if ((local_11c < *(int *)(param_1 + 0x78) + 1 + local_8) &&
               (*(char *)(param_1 + 0x94) != '\0')) {
              local_188 = local_11c - (local_8 + 1);
              sprintf(local_184,&DAT_0071bd10,*(int *)(param_1 + 0x8c) + 1 + local_188 * 0x2c);
              FUN_004164e0(local_184);
            }
          }
          else {
            local_18c = 0x864;
            if (*(char *)(param_1 + 0x94) == '\0') {
              if (*(char *)(param_1 + 0x95) != '\0') {
                local_3a0 = local_11c - (local_8 + 2);
                DAT_008ccca4 = *(int *)(param_1 + 0x90) + 1 + local_3a0 * 0x2c;
                if (*(char *)(*(int *)(param_1 + 0x90) + local_3a0 * 0x2c) != '\0') {
                  iVar4 = *(int *)(param_1 + 0x90) + 1 + local_3a0 * 0x2c;
                  pcVar3 = (char *)FUN_004021a0(0x864);
                  sprintf(local_4a4,pcVar3,iVar4);
                  FUN_00402240(local_4a4,1,FUN_005442d0,0);
                }
              }
            }
            else if (local_11c < *(int *)(param_1 + 0x78) + 1 + local_8) {
              local_190 = local_11c - (local_8 + 1);
              DAT_008ccca4 = *(int *)(param_1 + 0x8c) + 1 + local_190 * 0x2c;
              if (*(char *)(*(int *)(param_1 + 0x8c) + local_190 * 0x2c) != '\0') {
                iVar4 = *(int *)(param_1 + 0x8c) + 1 + local_190 * 0x2c;
                pcVar3 = (char *)FUN_004021a0(0x864);
                sprintf(local_294,pcVar3,iVar4);
                FUN_00402240(local_294,1,FUN_005442d0,0);
              }
            }
            else {
              local_298 = local_11c - (*(int *)(param_1 + 0x78) + 2 + local_8);
              DAT_008ccca4 = *(int *)(param_1 + 0x90) + 1 + local_298 * 0x2c;
              if (*(char *)(*(int *)(param_1 + 0x90) + local_298 * 0x2c) != '\0') {
                iVar4 = *(int *)(param_1 + 0x90) + 1 + local_298 * 0x2c;
                pcVar3 = (char *)FUN_004021a0(0x864);
                sprintf(local_39c,pcVar3,iVar4);
                FUN_00402240(local_39c,1,FUN_005442d0,0);
              }
            }
          }
        }
        else {
          *(char *)(param_1 + 0x95) = '\x01' - (*(char *)(param_1 + 0x95) != '\0');
          FUN_004be4c0();
          FUN_00542e60();
        }
      }
    }
LAB_005442b6:
    FUN_006ccf30();
    return;
  }
  local_c = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= (int)local_c) goto LAB_00543e67;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 8) != '\0') break;
    local_c = local_c + 1;
  }
  strcpy(local_114,*(char **)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0xc));
  local_10 = local_114;
  if ((local_114[0] == '-') || (local_114[0] == '+')) goto LAB_00543e67;
  local_118 = 0;
  while ((sVar2 = strlen(local_10), local_c < sVar2 && (local_10[local_118] == ' '))) {
    local_10 = local_10 + 1;
  }
  local_118 = 0;
  do {
    sVar2 = strlen(local_10);
    if (sVar2 <= local_118) {
LAB_00543e0b:
      (**(code **)(*DAT_007ab200 + 0x78))(local_10);
      (**(code **)(*DAT_007ab200 + 0x20))(0xd,0);
      cVar1 = FUN_005a9600(DAT_008ccca8);
      if (cVar1 != '\0') {
        FUN_005a9c50(DAT_008ccca8);
      }
      goto LAB_005442b6;
    }
    if (local_10[local_118] == ' ') {
      local_10[local_118] = '\0';
      goto LAB_00543e0b;
    }
    local_118 = local_118 + 1;
  } while( true );
}



/* ===== 5442d0  FUN_005442d0  size=551 ===== */

/* WARNING: Removing unreachable block (ram,0x005444ce) */

void FUN_005442d0(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined1 local_1c [16];
  uint local_c;
  char local_5;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_5 = -1;
  if ((param_1 == 0) && (*param_2 != '\0')) {
    if (*(byte *)(DAT_009dfec8 + 0xcd) < 7) {
      pcVar3 = param_2;
      pcVar1 = (char *)FUN_004021a0(0x305);
      iVar2 = _stricmp(pcVar1,pcVar3);
      if (iVar2 == 0) {
        local_5 = '\x02';
      }
      else {
        pcVar3 = param_2;
        pcVar1 = (char *)FUN_004021a0(0x756);
        iVar2 = _stricmp(pcVar1,pcVar3);
        if (iVar2 == 0) {
          local_5 = '\x03';
        }
        else {
          pcVar3 = param_2;
          pcVar1 = (char *)FUN_004021a0(0x303);
          iVar2 = _stricmp(pcVar1,pcVar3);
          if (iVar2 == 0) {
            local_5 = '\x04';
          }
          else {
            pcVar3 = param_2;
            pcVar1 = (char *)FUN_004021a0(0x757);
            iVar2 = _stricmp(pcVar1,pcVar3);
            if (iVar2 == 0) {
              local_5 = '\x05';
            }
            else {
              pcVar3 = (char *)FUN_004021a0(0x304);
              iVar2 = _stricmp(pcVar3,param_2);
              if (iVar2 == 0) {
                local_5 = '\x06';
              }
            }
          }
        }
      }
    }
    else {
      pcVar3 = param_2;
      pcVar1 = (char *)FUN_004021a0(0x305);
      iVar2 = _stricmp(pcVar1,pcVar3);
      if (iVar2 == 0) {
        local_5 = '\a';
      }
      else {
        pcVar3 = param_2;
        pcVar1 = (char *)FUN_004021a0(0x757);
        iVar2 = _stricmp(pcVar1,pcVar3);
        if (iVar2 == 0) {
          local_5 = '\b';
        }
        else {
          pcVar3 = param_2;
          pcVar1 = (char *)FUN_004021a0(0x304);
          iVar2 = _stricmp(pcVar1,pcVar3);
          if (iVar2 == 0) {
            local_5 = '\t';
          }
          else {
            pcVar3 = (char *)FUN_004021a0(0x303);
            iVar2 = _stricmp(pcVar3,param_2);
            if (iVar2 == 0) {
              local_5 = '\n';
            }
          }
        }
      }
    }
    if (local_5 != -1) {
      FUN_00576840(DAT_008ccca4,local_1c);
      FUN_00566ee0(&DAT_0071bb64,0x58,1,local_5,local_1c);
    }
  }
  FUN_00437090();
  FUN_006ccf30();
  return;
}



/* ===== 544500  FUN_00544500  size=200 ===== */

void __fastcall FUN_00544500(int param_1)

{
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00414220(0xd,0x12);
  local_10 = *(int *)(param_1 + 0x28);
  for (; (local_10 < *(int *)(param_1 + 0x2c) && (local_8 + *(int *)(param_1 + 0x24) < 0x147));
      local_8 = local_8 + *(int *)(param_1 + 0x24)) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 8) != '\0') {
      FUN_00547870(DAT_007a83f0,local_c,local_8,*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4),
                   *(undefined4 *)(param_1 + 0x24),&PTR_IMAGE_NT_HEADERS32_009e1eb0);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_10 * 4) + 4))(local_c,local_8);
    local_10 = local_10 + 1;
  }
  return;
}



/* ===== 5445d0  FUN_005445d0  size=15 ===== */

undefined1 FUN_005445d0(void)

{
  return 0;
}



/* ===== 5445e0  FUN_005445e0  size=50 ===== */

void __thiscall FUN_005445e0(int param_1,int param_2,undefined1 param_3)

{
  *(undefined1 *)(param_2 * 0x2c + *(int *)(param_1 + 0x88)) = param_3;
  FUN_004be4c0();
  FUN_00542e60();
  return;
}



/* ===== 544620  FUN_00544620  size=46 ===== */

void FUN_00544620(undefined4 param_1,undefined1 param_2)

{
  undefined4 extraout_var;
  
  FUN_00544650(param_1,param_2);
  FUN_004be4c0(extraout_var);
  FUN_00542e60();
  return;
}



/* ===== 544650  FUN_00544650  size=130 ===== */

void __thiscall FUN_00544650(int param_1,char *param_2,undefined1 param_3)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x74) <= local_8) {
      return;
    }
    iVar1 = _stricmp((char *)(*(int *)(param_1 + 0x88) + 1 + local_8 * 0x2c),param_2);
    if ((iVar1 == 0) && (*(char *)(*(int *)(param_1 + 0x88) + local_8 * 0x2c) != '\x04')) break;
    local_8 = local_8 + 1;
  }
  *(undefined1 *)(local_8 * 0x2c + *(int *)(param_1 + 0x88)) = param_3;
  return;
}



/* ===== 5446e0  FUN_005446e0  size=105 ===== */

undefined1 __thiscall FUN_005446e0(int param_1,char *param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x74) <= local_8) {
      return 0;
    }
    iVar1 = _stricmp((char *)(*(int *)(param_1 + 0x88) + 1 + local_8 * 0x2c),param_2);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return *(undefined1 *)(local_8 * 0x2c + *(int *)(param_1 + 0x88));
}



/* ===== 544750  FUN_00544750  size=446 ===== */

void __fastcall FUN_00544750(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00545440(param_1);
  puVar2 = (undefined4 *)FUN_0053afa0(local_14);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_00539800(local_24);
    cVar1 = FUN_005454c0(uVar3);
    if (cVar1 == '\0') break;
    pcVar4 = (char *)FUN_00545460();
    if (*pcVar4 == '\x04') {
      puVar5 = (undefined1 *)FUN_00545460();
      *puVar5 = 0x10;
    }
    else {
      pcVar4 = (char *)FUN_00545460();
      if (*pcVar4 == '\x03') {
        puVar5 = (undefined1 *)FUN_00545460();
        *puVar5 = 0xf;
      }
      else {
        pcVar4 = (char *)FUN_00545460();
        if (*pcVar4 == '\x06') {
          puVar5 = (undefined1 *)FUN_00545460();
          *puVar5 = 0xe;
        }
        else {
          pcVar4 = (char *)FUN_00545460();
          if (*pcVar4 == '\x05') {
            puVar5 = (undefined1 *)FUN_00545460();
            *puVar5 = 0xd;
          }
        }
      }
    }
    FUN_00545480(local_1c,0);
  }
  pcVar7 = FUN_00544910;
  puVar2 = (undefined4 *)FUN_00539800(local_2c);
  uVar3 = puVar2[1];
  uVar6 = *puVar2;
  puVar2 = (undefined4 *)FUN_0053afa0(local_34);
  FUN_00545630(*puVar2,puVar2[1],uVar6,uVar3,pcVar7);
  puVar2 = (undefined4 *)FUN_0053afa0(local_3c);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_00539800(local_4c);
    cVar1 = FUN_005454c0(uVar3);
    if (cVar1 == '\0') break;
    pcVar4 = (char *)FUN_00545460();
    if (*pcVar4 == '\x10') {
      puVar5 = (undefined1 *)FUN_00545460();
      *puVar5 = 4;
    }
    else {
      pcVar4 = (char *)FUN_00545460();
      if (*pcVar4 == '\x0f') {
        puVar5 = (undefined1 *)FUN_00545460();
        *puVar5 = 3;
      }
      else {
        pcVar4 = (char *)FUN_00545460();
        if (*pcVar4 == '\x0e') {
          puVar5 = (undefined1 *)FUN_00545460();
          *puVar5 = 6;
        }
        else {
          pcVar4 = (char *)FUN_00545460();
          if (*pcVar4 == '\r') {
            puVar5 = (undefined1 *)FUN_00545460();
            *puVar5 = 5;
          }
        }
      }
    }
    FUN_00545480(local_44,0);
  }
  return;
}



/* ===== 544910  FUN_00544910  size=26 ===== */

bool FUN_00544910(byte *param_1,byte *param_2)

{
  return *param_2 < *param_1;
}



/* ===== 544930  FUN_00544930  size=506 ===== */

void __fastcall FUN_00544930(int param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  size_t sVar6;
  undefined4 local_a0 [11];
  undefined4 local_74 [11];
  uint local_48;
  uint local_44;
  undefined1 local_40 [24];
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2580;
  local_10 = *unaff_FS_OFFSET;
  local_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00538560(local_48);
  local_8 = 0;
  for (local_44 = 0; (int)local_44 < *(int *)(param_1 + 0x78); local_44 = local_44 + 1) {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x8c) + local_44 * 0x2c);
    puVar5 = local_74;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_00538680(local_74);
  }
  FUN_00544750(local_28);
  local_44 = 0;
  while( true ) {
    uVar1 = FUN_00538630();
    if (uVar1 <= local_44) break;
    iVar3 = FUN_00538650(local_44);
    *(uint *)(iVar3 + 0x24) = local_44;
    sVar6 = 0x2c;
    pvVar2 = (void *)FUN_00538650(local_44);
    memcpy((void *)(local_44 * 0x2c + *(int *)(param_1 + 0x8c)),pvVar2,sVar6);
    local_44 = local_44 + 1;
  }
  FUN_00538560();
  local_8 = CONCAT31(local_8._1_3_,1);
  for (local_44 = 0; (int)local_44 < *(int *)(param_1 + 0x7c); local_44 = local_44 + 1) {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x90) + local_44 * 0x2c);
    puVar5 = local_a0;
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_00538680(local_a0);
  }
  FUN_00544750(local_40);
  local_44 = 0;
  while( true ) {
    uVar1 = FUN_00538630();
    if (uVar1 <= local_44) break;
    iVar3 = FUN_00538650(local_44);
    *(uint *)(iVar3 + 0x24) = local_44;
    sVar6 = 0x2c;
    pvVar2 = (void *)FUN_00538650(local_44);
    memcpy((void *)(local_44 * 0x2c + *(int *)(param_1 + 0x90)),pvVar2,sVar6);
    local_44 = local_44 + 1;
  }
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 544b30  FUN_00544b30  size=204 ===== */

void __fastcall FUN_00544b30(int param_1)

{
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00414220(0x19,0x31);
  FUN_0041dea0(local_18,&stack0x00000004);
  for (local_10 = *(int *)(param_1 + 0x28);
      (local_10 < *(int *)(param_1 + 0x2c) && (local_10 < *(int *)(param_1 + 0x28) + 0x11));
      local_10 = local_10 + 1) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 8) != '\0') {
      FUN_00547870(DAT_007a83f0,local_c,local_8,0x91,*(undefined4 *)(param_1 + 0x24),
                   &PTR_IMAGE_NT_HEADERS32_009e1eb0);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_10 * 4) + 4))(local_c,local_8);
    local_8 = local_8 + *(int *)(param_1 + 0x24);
  }
  return;
}



/* ===== 544c00  FUN_00544c00  size=19 ===== */

void FUN_00544c00(void)

{
  FUN_005a9c50(DAT_008ccca8);
  return;
}



/* ===== 544c20  FUN_00544c20  size=38 ===== */

void FUN_00544c20(undefined4 param_1)

{
  if (DAT_007a9128 != 0) {
    *(undefined4 *)(*(int *)(DAT_008ccca8 + 8) + 0x28) = param_1;
  }
  return;
}



/* ===== 544c50  FUN_00544c50  size=87 ===== */

void FUN_00544c50(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_008ccca8 != 0)) {
    *(int *)(*(int *)(DAT_008ccca8 + 0x10) + 0x14) =
         *(int *)(*(int *)(DAT_008ccca8 + 0x10) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_008ccca8 + 0x10) + 0x18) =
         *(int *)(*(int *)(DAT_008ccca8 + 0x10) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 544cb0  FUN_00544cb0  size=807 ===== */

undefined4 * __thiscall FUN_00544cb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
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
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f25e4;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071bdac;
  FUN_0041c3b0(0x3d3);
  uVar2 = FUN_00424970(uVar1);
  param_1[5] = uVar2;
  FUN_0041c3b0(0x3d3);
  uVar2 = FUN_004249a0();
  param_1[6] = uVar2;
  pvVar3 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    local_6c = 0;
  }
  else {
    local_6c = FUN_00443980(3,0x13,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[4] = local_6c;
  pvVar3 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar3 == (void *)0x0) {
    local_70 = 0;
  }
  else {
    uVar2 = param_1[4];
    uVar15 = 0;
    uVar14 = 3;
    uVar11 = 0;
    pcVar9 = FUN_00544c00;
    puVar4 = (undefined4 *)FUN_00414220(param_1[5] + -0x20,0xf);
    local_70 = FUN_004fe430(0x3c9,*puVar4,puVar4[1],pcVar9,uVar11,uVar14,uVar15,uVar2);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_70);
  pvVar3 = operator_new(0x78);
  local_8._0_1_ = 3;
  if (pvVar3 == (void *)0x0) {
    local_74 = 0;
  }
  else {
    uVar2 = param_1[4];
    uVar16 = 3;
    pcVar9 = FUN_00544c20;
    uVar12 = 0;
    uVar10 = 0x3d0;
    FUN_0041c3b0(0x3ce);
    iVar5 = FUN_004249a0(uVar10,uVar12,pcVar9,uVar16,uVar2);
    FUN_0041c3b0(0x3cb);
    iVar6 = FUN_004249a0();
    puVar4 = (undefined4 *)FUN_00414220(param_1[5] + -0x1f,iVar5 + 0x2a + iVar6);
    uVar11 = puVar4[1];
    uVar14 = *puVar4;
    uVar8 = 0x3cc;
    puVar4 = (undefined4 *)FUN_00414220(param_1[5] + -0x20,0x2f);
    uVar15 = puVar4[1];
    uVar13 = *puVar4;
    uVar7 = 0x3ce;
    FUN_0041c3b0(0x3ce);
    iVar5 = FUN_004249a0(uVar7,uVar13,uVar15,uVar8,uVar14,uVar11);
    puVar4 = (undefined4 *)FUN_00414220(param_1[5] + -0x20,iVar5 + 0x2d);
    local_74 = FUN_005005a0(0x3cb,*puVar4,puVar4[1],uVar7,uVar13,uVar15,uVar8,uVar14,uVar11,uVar10,
                            uVar12,pcVar9,uVar16,uVar2);
  }
  local_8._0_1_ = 0;
  pvVar3 = operator_new(0x88);
  local_8._0_1_ = 4;
  if (pvVar3 == (void *)0x0) {
    local_78 = 0;
  }
  else {
    uVar2 = param_1[4];
    uVar11 = param_1[6];
    uVar14 = param_1[5];
    uVar13 = 3;
    uVar15 = 0;
    pcVar9 = FUN_00544c50;
    puVar4 = (undefined4 *)FUN_004141e0(7,6,0xc6,0x1a);
    local_78 = FUN_004fda70(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar9,uVar15,uVar13,uVar14,uVar11
                            ,uVar2);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(1,local_78);
  *(undefined4 *)(local_74 + 0x50) = 0;
  *(undefined4 *)(local_74 + 0x54) = 299;
  *(undefined4 *)(local_74 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_74 + 0x5c) + 0x68) = 299;
  FUN_00443b00(2,local_74);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 544fe0  FUN_00544fe0  size=44 ===== */

void * __thiscall FUN_00544fe0(void *param_1,uint param_2)

{
  FUN_00545010();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 545010  FUN_00545010  size=148 ===== */

void __fastcall FUN_00545010(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2608;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071bdac;
  local_8 = 0;
  if (param_1[4] != 0) {
    if (param_1[4] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[4] = 0;
  }
  local_8 = 0xffffffff;
  FUN_005a8ca0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5450b0  FUN_005450b0  size=408 ===== */

void __fastcall FUN_005450b0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 local_c [8];
  
  if (DAT_00768d30 == 0x1f) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0xb + DAT_008bf90c;
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + 8 + DAT_008bf908;
    uVar5 = DAT_007a83f0;
    FUN_0041c3b0(0x3d2);
    FUN_00424d40(uVar5,iVar3,iVar2);
  }
  else if (DAT_00768d30 != 0) {
    uVar4 = DAT_00768d30 & 0xffff;
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0xb + DAT_008bf90c;
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + 8 + DAT_008bf908;
    uVar5 = DAT_007a83f0;
    FUN_0041c3b0(0x3d2);
    FUN_00428750(uVar5,iVar3,iVar2,uVar4);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  uVar5 = DAT_007a83f0;
  FUN_0041c3b0(0x3d3);
  FUN_0041c370(uVar5,iVar3,iVar2);
  if (*(int *)(*(int *)(param_1 + 8) + 0x2c) < 3) {
    iVar2 = FUN_00443b20(2);
    *(undefined4 *)(iVar2 + 0x54) = 2;
    iVar2 = FUN_00443b20(2);
    *(undefined4 *)(*(int *)(iVar2 + 0x5c) + 0x68) = 2;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar3 = FUN_00443b20(2);
    *(int *)(iVar3 + 0x54) = iVar2 + -1;
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar3 = FUN_00443b20(2);
    *(int *)(*(int *)(iVar3 + 0x5c) + 0x68) = iVar2 + -1;
  }
  FUN_00443f40();
  puVar1 = (undefined4 *)FUN_00428720(local_c,&DAT_008bf908);
  FUN_00544b30(*puVar1,puVar1[1]);
  return;
}



/* ===== 545250  FUN_00545250  size=423 ===== */

undefined4 __thiscall
FUN_00545250(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0041c3b0(0x3d3);
  iVar2 = FUN_004249a0();
  iVar2 = iVar2 + *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  FUN_0041c3b0(0x3d3);
  iVar3 = FUN_00424970(iVar2);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
               iVar3 + *(int *)(*(int *)(param_1 + 0x10) + 0x14),iVar2);
  cVar1 = FUN_0041c7f0(&param_4);
  if (((cVar1 != '\0') && (DAT_007aadb4 = param_1, DAT_007a22dc == DAT_008cccac)) &&
     (param_2 == 0x202)) {
    DAT_007a22dc = 0;
    FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
  }
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0' && (FUN_005a9680(param_1), param_2 == 0x206))))
  {
    FUN_005a9c50(param_1);
    return 1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    FUN_00428930(&local_c,*(int *)(param_1 + 0x10) + 0x14);
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(param_2,param_3,local_c,local_8);
    if (cVar1 == '\0') {
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        DAT_007aadb4 = 0;
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 545400  FUN_00545400  size=31 ===== */

void FUN_00545400(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_005013c0(extraout_var);
  return;
}



/* ===== 545420  FUN_00545420  size=31 ===== */

void FUN_00545420(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_00501410(extraout_var);
  return;
}



/* ===== 545440  FUN_00545440  size=22 ===== */

undefined4 __fastcall FUN_00545440(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 545460  FUN_00545460  size=19 ===== */

void __fastcall FUN_00545460(undefined4 param_1)

{
  FUN_00545530(param_1);
  return;
}



/* ===== 545480  FUN_00545480  size=54 ===== */

undefined4 * __thiscall FUN_00545480(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_005454f0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 5454c0  FUN_005454c0  size=35 ===== */

bool FUN_005454c0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00545580(param_1);
  return cVar1 == '\0';
}



/* ===== 5454f0  FUN_005454f0  size=22 ===== */

undefined4 __fastcall FUN_005454f0(undefined4 param_1)

{
  FUN_005455d0();
  return param_1;
}



/* ===== 545510  _String_const_iterator<>  size=32 ===== */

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
  FUN_0053bde0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 545530  FUN_00545530  size=71 ===== */

undefined4 __fastcall FUN_00545530(int param_1)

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



/* ===== 545580  FUN_00545580  size=76 ===== */

undefined4 __thiscall FUN_00545580(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 5455d0  FUN_005455d0  size=83 ===== */

int __fastcall FUN_005455d0(int param_1)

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
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x2c;
  return param_1;
}



/* ===== 545630  FUN_00545630  size=56 ===== */

void FUN_00545630(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  
  uVar2 = in_stack_00000014;
  uVar1 = FUN_00545670(&stack0x00000004);
  uVar2 = FUN_00545690(&stack0x0000000c,uVar1,uVar2);
  uVar2 = FUN_00545690(&stack0x00000004,uVar2);
  FUN_005456b0(uVar2);
  return;
}



/* ===== 545670  FUN_00545670  size=25 ===== */

void FUN_00545670(undefined4 param_1)

{
  FUN_0053b870(param_1);
  return;
}



/* ===== 545690  FUN_00545690  size=25 ===== */

void __thiscall FUN_00545690(uint param_1,undefined4 param_2)

{
  FUN_005457d0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5456b0  FUN_005456b0  size=273 ===== */

void FUN_005456b0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int local_10;
  int local_c;
  int local_8;
  
  while ((local_8 = (param_2 - param_1) / 0x2c, 0x20 < local_8 && (0 < param_3))) {
    FUN_005457e0(&local_10,param_1,param_2,param_4);
    param_3 = (param_3 / 2) / 2 + param_3 / 2;
    if ((local_10 - param_1) / 0x2c < (param_2 - local_c) / 0x2c) {
      FUN_005456b0(param_1,local_10,param_3,param_4);
      param_1 = local_c;
    }
    else {
      FUN_005456b0(local_c,param_2,param_3,param_4);
      param_2 = local_10;
    }
  }
  if (local_8 < 0x21) {
    if (1 < local_8) {
      FUN_00545b20(param_1,param_2,param_4);
    }
  }
  else {
    FUN_00545a90(param_1,param_2,param_4);
    FUN_00545af0(param_1,param_2,param_4);
  }
  return;
}



/* ===== 5457d0  FUN_005457d0  size=13 ===== */

void FUN_005457d0(void)

{
  FUN_00545b50();
  return;
}



/* ===== 5457e0  FUN_005457e0  size=670 ===== */

undefined4 FUN_005457e0(undefined4 param_1,uint param_2,uint param_3,code *param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = ((int)(param_3 - param_2) / 0x58) * 0x2c + param_2;
  FUN_00545ba0(param_2,local_8,param_3 - 0x2c,param_4);
  local_10 = local_8;
  local_18 = local_8 + 0x2c;
  while (((param_2 < local_10 && (cVar3 = (*param_4)(local_10 - 0x2c,local_10), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(local_10,local_10 - 0x2c), cVar3 == '\0'))) {
    local_10 = local_10 - 0x2c;
  }
  while (((local_18 < param_3 && (cVar3 = (*param_4)(local_18,local_10), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(local_10,local_18), cVar3 == '\0'))) {
    local_18 = local_18 + 0x2c;
  }
  local_c = local_18;
  local_14 = local_10;
  do {
    while (param_3 <= local_c) {
LAB_00545927:
      for (; param_2 < local_14; local_14 = local_14 - 0x2c) {
        cVar3 = (*param_4)(local_14 - 0x2c,local_10);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(local_10,local_14 - 0x2c);
          if (cVar3 != '\0') break;
          local_10 = local_10 - 0x2c;
          FUN_00545ca0(local_10,local_14 - 0x2c);
        }
      }
      if ((local_14 == param_2) && (local_c == param_3)) {
        FUN_00545b70(&local_10,&local_18);
        return param_1;
      }
      if (local_14 == param_2) {
        if (local_18 != local_c) {
          FUN_00545ca0(local_10,local_18);
        }
        uVar2 = local_c;
        uVar1 = local_10;
        local_18 = local_18 + 0x2c;
        local_10 = local_10 + 0x2c;
        local_c = local_c + 0x2c;
        FUN_00545ca0(uVar1,uVar2);
      }
      else if (local_c == param_3) {
        local_14 = local_14 - 0x2c;
        local_10 = local_10 - 0x2c;
        if (local_14 != local_10) {
          FUN_00545ca0(local_14,local_10);
        }
        local_18 = local_18 - 0x2c;
        FUN_00545ca0(local_10,local_18);
      }
      else {
        local_14 = local_14 - 0x2c;
        FUN_00545ca0(local_c,local_14);
        local_c = local_c + 0x2c;
      }
    }
    cVar3 = (*param_4)(local_10,local_c);
    if (cVar3 == '\0') {
      cVar3 = (*param_4)(local_c,local_10);
      uVar1 = local_18;
      if (cVar3 != '\0') goto LAB_00545927;
      local_18 = local_18 + 0x2c;
      FUN_00545ca0(uVar1,local_c);
    }
    local_c = local_c + 0x2c;
  } while( true );
}



/* ===== 545a90  FUN_00545a90  size=88 ===== */

void FUN_00545a90(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < (param_2 - param_1) / 0x2c) {
    uVar1 = FUN_00545cd0(param_1);
    uVar1 = FUN_00545cc0(param_1,uVar1);
    uVar1 = FUN_0053d110(&param_2,param_3,uVar1);
    uVar1 = FUN_0053d110(&param_1,uVar1);
    FUN_00545ce0(uVar1);
  }
  return;
}



/* ===== 545af0  FUN_00545af0  size=43 ===== */

void FUN_00545af0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0053d110(&param_2,param_3);
  uVar1 = FUN_0053d110(&param_1,uVar1);
  FUN_00545d60(uVar1);
  return;
}



/* ===== 545b20  FUN_00545b20  size=38 ===== */

void FUN_00545b20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00545cd0(param_1);
  FUN_00545da0(param_1,param_2,param_3,uVar1);
  return;
}



/* ===== 545b50  FUN_00545b50  size=17 ===== */

undefined4 __fastcall FUN_00545b50(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 545b70  FUN_00545b70  size=37 ===== */

undefined4 * __thiscall FUN_00545b70(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 545ba0  FUN_00545ba0  size=242 ===== */

void __thiscall
FUN_00545ba0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  
  if ((param_4 - param_2) / 0x2c < 0x29) {
    FUN_00545e90(param_2,param_3,param_4,param_5,param_1);
  }
  else {
    iVar1 = (param_4 - param_2) / 0x2c + 1;
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    FUN_00545e90(param_2,iVar1 * 0x2c + param_2,iVar1 * 0x58 + param_2,param_5);
    FUN_00545e90(param_3 + iVar1 * -0x2c,param_3,iVar1 * 0x2c + param_3,param_5);
    FUN_00545e90(param_4 + iVar1 * -0x58,param_4 + iVar1 * -0x2c,param_4,param_5);
    FUN_00545e90(iVar1 * 0x2c + param_2,param_3,param_4 + iVar1 * -0x2c,param_5);
  }
  return;
}



/* ===== 545ca0  FUN_00545ca0  size=21 ===== */

void FUN_00545ca0(undefined4 param_1,undefined4 param_2)

{
  FUN_00545f10(param_1,param_2);
  return;
}



/* ===== 545cc0  FUN_00545cc0  size=7 ===== */

undefined4 FUN_00545cc0(void)

{
  return 0;
}



/* ===== 545cd0  FUN_00545cd0  size=7 ===== */

undefined4 FUN_00545cd0(void)

{
  return 0;
}



/* ===== 545ce0  FUN_00545ce0  size=117 ===== */

void FUN_00545ce0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_70 [11];
  undefined4 uStack_44;
  undefined4 local_38 [11];
  int local_c;
  int local_8;
  
  local_8 = (param_2 - param_1) / 0x2c;
  local_c = local_8 / 2;
  while (0 < local_c) {
    local_c = local_c + -1;
    puVar2 = (undefined4 *)(local_c * 0x2c + param_1);
    puVar3 = local_38;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    uStack_44 = param_3;
    puVar2 = local_38;
    puVar3 = auStack_70;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_00545f70(param_1,local_c,local_8);
  }
  return;
}



/* ===== 545d60  FUN_00545d60  size=57 ===== */

void FUN_00545d60(int param_1,int param_2,undefined4 param_3)

{
  for (; 1 < (param_2 - param_1) / 0x2c; param_2 = param_2 + -0x2c) {
    FUN_00546050(param_1,param_2,param_3);
  }
  return;
}



/* ===== 545da0  FUN_00545da0  size=234 ===== */

void FUN_00545da0(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_3c [11];
  uint local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1 != param_2) {
    local_8 = param_1;
    while (local_8 = local_8 + 0xb, local_8 != param_2) {
      puVar4 = local_8;
      puVar3 = local_3c;
      local_c = local_8;
      for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar3 = puVar3 + 1;
      }
      cVar1 = (*param_3)(local_3c,param_1);
      if (cVar1 == '\0') {
        while( true ) {
          puVar4 = local_c + -0xb;
          cVar1 = (*param_3)(local_3c,puVar4);
          if (cVar1 == '\0') break;
          puVar3 = puVar4;
          puVar5 = local_c;
          for (iVar2 = 0xb; local_c = puVar4, iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar5 = puVar5 + 1;
          }
        }
        puVar4 = local_3c;
        puVar3 = local_c;
        for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar3 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      else {
        local_c = local_c + 0xb;
        FUN_005460a0(param_1,local_8,local_c);
        puVar4 = local_3c;
        puVar3 = param_1;
        for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar3 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 545e90  FUN_00545e90  size=116 ===== */

void FUN_00545e90(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  char cVar1;
  
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_00545ca0(param_2,param_1);
  }
  cVar1 = (*param_4)(param_3,param_2);
  if (cVar1 != '\0') {
    FUN_00545ca0(param_3,param_2);
  }
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_00545ca0(param_2,param_1);
  }
  return;
}



/* ===== 545f10  FUN_00545f10  size=81 ===== */

void FUN_00545f10(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_34 [11];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1 != param_2) {
    puVar2 = param_1;
    puVar3 = local_34;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = param_2;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    puVar2 = local_34;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 545f70  FUN_00545f70  size=212 ===== */

void FUN_00545f70(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *in_stack_0000003c;
  undefined4 auStack_48 [9];
  undefined4 uStack_24;
  int iStack_20;
  code *pcStack_1c;
  int local_10;
  
  iVar1 = param_2;
  while (iVar3 = param_2 * 2, local_10 = iVar3 + 2, local_10 < param_3) {
    pcStack_1c = (code *)((iVar3 + 1) * 0x2c + param_1);
    iStack_20 = local_10 * 0x2c + param_1;
    uStack_24 = 0x545fb6;
    cVar2 = (*in_stack_0000003c)();
    if (cVar2 != '\0') {
      local_10 = iVar3 + 1;
    }
    puVar4 = (undefined4 *)(local_10 * 0x2c + param_1);
    puVar5 = (undefined4 *)(param_2 * 0x2c + param_1);
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    param_2 = local_10;
  }
  if (local_10 == param_3) {
    puVar4 = (undefined4 *)((param_3 + -1) * 0x2c + param_1);
    puVar5 = (undefined4 *)(param_2 * 0x2c + param_1);
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    param_2 = param_3 + -1;
  }
  pcStack_1c = in_stack_0000003c;
  puVar4 = (undefined4 *)&stack0x00000010;
  puVar5 = auStack_48;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00546110(param_1,param_2,iVar1);
  return;
}



/* ===== 546050  FUN_00546050  size=75 ===== */

void FUN_00546050(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < (param_2 - param_1) / 0x2c) {
    uVar1 = FUN_00545cd0(param_1);
    uVar1 = FUN_0053d110(&param_2,param_3,uVar1);
    uVar1 = FUN_0053d110(&param_1,uVar1);
    FUN_005461a0(uVar1);
  }
  return;
}



/* ===== 5460a0  FUN_005460a0  size=104 ===== */

void __thiscall FUN_005460a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0053ccf0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0053d160(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0053d110(&param_3,param_4,*puVar2);
  uVar3 = FUN_0053d110(&param_2,uVar3);
  FUN_0053d510(uVar3);
  return;
}



/* ===== 546110  FUN_00546110  size=131 ===== */

void FUN_00546110(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *in_stack_0000003c;
  int local_c;
  
  while (local_c = (param_2 + -1) / 2, param_3 < param_2) {
    cVar1 = (*in_stack_0000003c)(local_c * 0x2c + param_1,&stack0x00000010);
    if (cVar1 == '\0') break;
    puVar3 = (undefined4 *)(local_c * 0x2c + param_1);
    puVar4 = (undefined4 *)(param_2 * 0x2c + param_1);
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    param_2 = local_c;
  }
  puVar3 = (undefined4 *)&stack0x00000010;
  puVar4 = (undefined4 *)(param_2 * 0x2c + param_1);
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}



/* ===== 5461a0  FUN_005461a0  size=88 ===== */

void FUN_005461a0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_6c [11];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_30 [11];
  
  puVar2 = (undefined4 *)(param_2 + -0x2c);
  puVar3 = local_30;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  uStack_3c = param_1;
  uStack_40 = 0x5461c1;
  uStack_3c = FUN_00545cc0();
  uStack_40 = param_3;
  puVar2 = local_30;
  puVar3 = auStack_6c;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00546200(param_1,param_2 + -0x2c,param_2 + -0x2c);
  return;
}



/* ===== 546200  FUN_00546200  size=73 ===== */

void FUN_00546200(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_0000003c;
  undefined4 auStack_40 [11];
  undefined4 uStack_14;
  
  puVar2 = param_1;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_3 = *puVar2;
    puVar2 = puVar2 + 1;
    param_3 = param_3 + 1;
  }
  uStack_14 = in_stack_0000003c;
  puVar2 = (undefined4 *)&stack0x00000010;
  puVar3 = auStack_40;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00545f70(param_1,0,(param_2 - (int)param_1) / 0x2c);
  return;
}



/* ===== 546250  FUN_00546250  size=1132 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00546250(void *param_1,int param_2,undefined4 *param_3,undefined4 param_4,uint *param_5,
                 uint *param_6,undefined1 *param_7)

{
  int iVar1;
  int local_44;
  uint local_40;
  int local_3c;
  int local_38;
  undefined8 local_34;
  void *local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [8];
  uint local_c;
  void *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_28 = (void *)*param_3;
  local_8 = (void *)0x0;
  if (param_1 == (void *)0x0) {
    local_28 = (void *)0x0;
    *param_3 = 0;
  }
  else {
    memcpy(local_14,param_1,8);
    iVar1 = thunk_EXT_FUN_67581400(local_14);
    if (iVar1 == 0) {
      local_28 = (void *)0x0;
      *param_3 = 0;
    }
    else {
      DAT_008cccb8 = thunk_EXT_FUN_67591e60(s_1_2_8_0071bde8,0,0);
      if (DAT_008cccb8 == 0) {
        local_28 = (void *)0x0;
        *param_3 = 0;
      }
      else {
        DAT_008cccbc = thunk_EXT_FUN_67581430();
        if (DAT_008cccbc == 0) {
          thunk_EXT_FUN_67593de0();
          local_28 = (void *)0x0;
          *param_3 = 0;
        }
        else {
          iVar1 = setjmp3(DAT_008cccb8);
          if (iVar1 == 0) {
            local_18 = param_2 + -8;
            local_1c = (int)param_1 + 8;
            thunk_EXT_FUN_675945a0();
            thunk_EXT_FUN_67581310(DAT_008cccb8);
            thunk_EXT_FUN_675927a0(DAT_008cccb8);
            thunk_EXT_FUN_67584d60
                      (DAT_008cccb8,DAT_008cccbc,param_4,param_5,&local_44,&local_38,0,0);
            if (local_44 == 0x10) {
              thunk_EXT_FUN_67597610();
            }
            if (local_38 == 3) {
              thunk_EXT_FUN_67598db0();
            }
            if (local_44 < 8) {
              thunk_EXT_FUN_67598db0();
            }
            iVar1 = thunk_EXT_FUN_67584620();
            if (iVar1 != 0) {
              thunk_EXT_FUN_67598db0();
            }
            if ((local_38 == 0) || (local_38 == 4)) {
              thunk_EXT_FUN_67598df0();
            }
            iVar1 = thunk_EXT_FUN_67584960();
            if (iVar1 != 0) {
              thunk_EXT_FUN_67597540(DAT_008cccb8,local_3c,2,1,0x3ff0000000000000);
              *param_7 = *(undefined1 *)(local_3c + 2);
              param_7[1] = *(undefined1 *)(local_3c + 4);
              param_7[2] = *(undefined1 *)(local_3c + 6);
            }
            iVar1 = thunk_EXT_FUN_67584b50();
            if (iVar1 != 0) {
              thunk_EXT_FUN_67598d50(DAT_008cccb8,_DAT_0071be18,local_34);
            }
            thunk_EXT_FUN_67592dd0(DAT_008cccb8);
            thunk_EXT_FUN_67584d60
                      (DAT_008cccb8,DAT_008cccbc,param_4,param_5,&local_44,&local_38,0,0);
            local_24 = thunk_EXT_FUN_67584650(DAT_008cccb8);
            local_40 = thunk_EXT_FUN_67584920(DAT_008cccb8);
            local_40 = local_40 & 0xff;
            *param_6 = local_40;
            local_28 = malloc(local_24 * *param_5);
            if (local_28 == (void *)0x0) {
              thunk_EXT_FUN_67593de0();
              local_28 = (void *)0x0;
              *param_3 = 0;
            }
            else {
              *param_3 = local_28;
              local_8 = malloc(*param_5 << 2);
              if (local_8 == (void *)0x0) {
                thunk_EXT_FUN_67593de0();
                free(local_28);
                local_28 = (void *)0x0;
                *param_3 = 0;
              }
              else {
                for (local_20 = 0; local_20 < *param_5; local_20 = local_20 + 1) {
                  *(void **)((int)local_8 + local_20 * 4) =
                       (void *)(local_20 * local_24 + (int)local_28);
                }
                thunk_EXT_FUN_67593770(DAT_008cccb8);
                thunk_EXT_FUN_675938c0(DAT_008cccb8);
                free(local_8);
                local_8 = (void *)0x0;
              }
            }
          }
          else {
            thunk_EXT_FUN_67593de0();
            local_28 = (void *)0x0;
            *param_3 = 0;
          }
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5466c0  FUN_005466c0  size=113 ===== */

void FUN_005466c0(undefined4 param_1,void *param_2,uint param_3)

{
  void *_Src;
  int *piVar1;
  
  piVar1 = (int *)thunk_EXT_FUN_67581b00(param_1);
  if ((uint)piVar1[1] < param_3) {
    thunk_EXT_FUN_675a4cf0(param_1,s_Premature_end_of_src_buffer_0071bdf0);
  }
  _Src = (void *)*piVar1;
  memcpy(param_2,_Src,param_3);
  piVar1[1] = piVar1[1] - param_3;
  *piVar1 = (int)_Src + param_3;
  return;
}



/* ===== 546740  FUN_00546740  size=99 ===== */

undefined4 __thiscall FUN_00546740(int *param_1,undefined4 param_2)

{
  FUN_00414220(((*param_1 - DAT_008bf8c8) + 1U & 0xfffffffe) * 0xc + -0x18 +
               (param_1[1] - DAT_008bf8cc) * 0x18,
               (*param_1 - DAT_008bf8c8 & 0xfffffffeU) * -6 + (param_1[1] - DAT_008bf8cc) * 0xc);
  return param_2;
}



/* ===== 5467b0  FUN_005467b0  size=41 ===== */

undefined4 FUN_005467b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [8];
  
  uVar1 = param_1;
  FUN_00546740(local_c);
  FUN_005467e0(uVar1);
  return param_1;
}



/* ===== 5467e0  FUN_005467e0  size=59 ===== */

undefined4 * __thiscall FUN_005467e0(int *param_1,undefined4 *param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00414220(*param_1 + -0x30,param_1[1] + -0x30);
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 546820  FUN_00546820  size=170 ===== */

undefined4 __thiscall FUN_00546820(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_14;
  
  iVar2 = (*param_1 / 2 + param_1[1] + 1) / 0x18;
  iVar1 = ((int)((*param_1 + param_1[1] * -2 & 0xfffffffeU) + 0x12ee) / 0x30) * 2;
  local_14 = iVar1 + -200;
  if (local_14 * 0xc + iVar2 * 0x18 <= *param_1) {
    local_14 = iVar1 + -199;
  }
  FUN_00414220(DAT_008bf8c8 + local_14,DAT_008bf8cc + iVar2);
  return param_2;
}



/* ===== 5468d0  FUN_005468d0  size=41 ===== */

undefined4 FUN_005468d0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_c [8];
  
  uVar1 = param_1;
  FUN_00546900(local_c);
  FUN_00546820(uVar1);
  return param_1;
}



/* ===== 546900  FUN_00546900  size=59 ===== */

undefined4 * __thiscall FUN_00546900(int *param_1,undefined4 *param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00414220(*param_1 + 0x30,param_1[1] + 0x30);
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 546940  FUN_00546940  size=67 ===== */

int __thiscall FUN_00546940(int *param_1,int *param_2)

{
  return (*param_1 - *param_2) * (*param_1 - *param_2) +
         (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]);
}



/* ===== 546990  FUN_00546990  size=76 ===== */

int __thiscall FUN_00546990(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = (*param_1 - *param_2) * (*param_1 - *param_2);
  return ((int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2) +
         (param_1[1] - param_2[1]) * (param_1[1] - param_2[1]);
}



/* ===== 5469e0  FUN_005469e0  size=177 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_005469e0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *param_1 - _DAT_008bf910;
  iVar1 = param_1[1] - _DAT_008bf914;
  if (iVar3 * 2 < iVar1) {
    if (iVar3 * -2 < iVar1) {
      uVar2 = 5;
    }
    else if (-iVar3 < iVar1 * 4) {
      uVar2 = 6;
    }
    else if (iVar3 < iVar1 * 4) {
      uVar2 = 7;
    }
    else {
      uVar2 = 0;
    }
  }
  else if (iVar3 < iVar1 * 4) {
    uVar2 = 4;
  }
  else if (-iVar3 < iVar1 * 4) {
    uVar2 = 3;
  }
  else if (iVar3 * -2 < iVar1) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 546aa0  FUN_00546aa0  size=231 ===== */

undefined4 __thiscall FUN_00546aa0(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_2 - *param_1;
  uVar2 = param_2[1] - param_1[1];
  if ((iVar1 != 0) || ((uVar2 & 0x7fffffff) != 0)) {
    if (uVar2 * 0x14 + iVar1 * -0x18 == 0 || (int)(uVar2 * 0x14) < iVar1 * 0x18) {
      if (uVar2 * 0x14 + iVar1 * -4 == 0 || (int)(uVar2 * 0x14) < iVar1 * 4) {
        if (uVar2 * 0x14 + iVar1 * 4 == 0 || (int)(uVar2 * 0x14) < iVar1 * -4) {
          if (uVar2 * 0x14 + iVar1 * 0x18 == 0 || (int)(uVar2 * 0x14) < iVar1 * -0x18) {
            param_3 = 0;
          }
          else {
            param_3 = 1;
          }
        }
        else {
          param_3 = 2;
        }
      }
      else {
        param_3 = 3;
      }
    }
    else if (uVar2 * 0x14 + iVar1 * 0x18 == 0 || (int)(uVar2 * 0x14) < iVar1 * -0x18) {
      if (uVar2 * 0x14 + iVar1 * 4 == 0 || (int)(uVar2 * 0x14) < iVar1 * -4) {
        if (uVar2 * 0x14 + iVar1 * -4 == 0 || (int)(uVar2 * 0x14) < iVar1 * 4) {
          param_3 = 7;
        }
        else {
          param_3 = 6;
        }
      }
      else {
        param_3 = 5;
      }
    }
    else {
      param_3 = 4;
    }
  }
  return param_3;
}



/* ===== 546ba0  FUN_00546ba0  size=226 ===== */

int * __thiscall FUN_00546ba0(int *param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  long lVar2;
  int local_10;
  int local_c;
  
  FUN_0040cf40();
  uVar1 = *param_3;
  lVar2 = labs((uVar1 & 0xfffffffe) - *param_1);
  local_c = lVar2 >> 1;
  lVar2 = labs(param_3[1] - param_1[1]);
  if ((local_c == 0) && (lVar2 == 0)) {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    if (lVar2 < local_c) {
      local_c = (lVar2 << 0x10) / local_c;
      local_10 = 0x10000;
    }
    else {
      local_10 = (local_c << 0x10) / lVar2;
      local_c = 0x10000;
    }
    if ((int)((uVar1 & 0xfffffffe) - *param_1) < 0) {
      local_10 = -local_10;
    }
    if ((int)(param_3[1] - param_1[1]) < 0) {
      local_c = -local_c;
    }
    *param_2 = local_10 << 1;
    param_2[1] = local_c;
  }
  return param_2;
}



/* ===== 546c90  FUN_00546c90  size=57 ===== */

undefined4 __thiscall FUN_00546c90(int *param_1,undefined4 param_2,int param_3)

{
  FUN_00414220(*param_1 + *(int *)(&DAT_008cccc0 + param_3 * 8),
               param_1[1] + *(int *)(&DAT_008cccc4 + param_3 * 8));
  return param_2;
}



/* ===== 546cd0  FUN_00546cd0  size=65 ===== */

undefined4 __thiscall FUN_00546cd0(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  FUN_00414220(*(int *)(&DAT_008cccc0 + param_3 * 8) * param_4 + *param_1,
               *(int *)(&DAT_008cccc4 + param_3 * 8) * param_4 + param_1[1]);
  return param_2;
}



/* ===== 546d20  FUN_00546d20  size=188 ===== */

void FUN_00546d20(int *param_1,undefined4 *param_2,int param_3,int param_4,uint param_5,int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  iVar2 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar2 == 0) {
    puVar5 = (undefined4 *)
             (DAT_0076a2f4 + (param_4 + DAT_007ab4d4) * DAT_0076a2e0 + (DAT_007ab4d0 + param_3) * 2)
    ;
    iVar2 = DAT_0076a2e0 + param_5 * -2;
    if (((uint)puVar5 & 2) == 0) {
      uVar4 = param_5 >> 1;
      uVar3 = uVar4;
      if ((param_5 & 1) == 0) {
        do {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar5 = *param_2;
            param_2 = param_2 + 1;
            puVar5 = puVar5 + 1;
          }
          puVar5 = (undefined4 *)((int)puVar5 + iVar2);
          param_6 = param_6 + -1;
          uVar3 = uVar4;
        } while (param_6 != 0);
      }
      else {
        do {
          for (; uVar3 != 0; uVar3 = uVar3 - 1) {
            *puVar5 = *param_2;
            param_2 = param_2 + 1;
            puVar5 = puVar5 + 1;
          }
          *(undefined2 *)puVar5 = *(undefined2 *)param_2;
          puVar5 = (undefined4 *)((int)puVar5 + iVar2 + 2);
          param_6 = param_6 + -1;
          uVar3 = uVar4;
          param_2 = (undefined4 *)((int)param_2 + 2);
        } while (param_6 != 0);
      }
    }
    else if ((param_5 & 1) == 0) {
      do {
        *(undefined2 *)puVar5 = *(undefined2 *)param_2;
        uVar3 = param_5 >> 1;
        puVar1 = (undefined4 *)((int)param_2 + 2);
        puVar5 = (undefined4 *)((int)puVar5 + 2);
        while (uVar3 = uVar3 - 1, uVar3 != 0) {
          *puVar5 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar5 = puVar5 + 1;
        }
        param_2 = (undefined4 *)((int)puVar1 + 2);
        *(undefined2 *)puVar5 = *(undefined2 *)puVar1;
        puVar5 = (undefined4 *)((int)puVar5 + iVar2 + 2);
        param_6 = param_6 + -1;
      } while (param_6 != 0);
    }
    else {
      do {
        *(undefined2 *)puVar5 = *(undefined2 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 2);
        puVar5 = (undefined4 *)((int)puVar5 + 2);
        for (uVar3 = param_5 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar5 = *param_2;
          param_2 = param_2 + 1;
          puVar5 = puVar5 + 1;
        }
        puVar5 = (undefined4 *)((int)puVar5 + iVar2);
        param_6 = param_6 + -1;
      } while (param_6 != 0);
    }
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 546de0  FUN_00546de0  size=357 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00546de0(int *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined2 param_7,undefined2 param_8)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  iVar2 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar2 == 0) {
    puVar3 = (undefined2 *)
             (DAT_0076a2f4 + (param_4 + DAT_007ab4d4) * DAT_0076a2e0 + (DAT_007ab4d0 + param_3) * 2)
    ;
    _DAT_009dc57c = DAT_0076a2e0 + param_5 * -2;
    iVar2 = param_5;
LAB_00546e51:
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      if (cVar1 < '\0') {
        *puVar3 = param_7;
      }
      else {
        *puVar3 = param_8;
      }
      puVar4 = puVar3 + 1;
      if (iVar2 != 1) {
        if ((char)(cVar1 << 1) < '\0') {
          *puVar4 = param_7;
        }
        else {
          *puVar4 = param_8;
        }
        puVar4 = puVar3 + 2;
        if (iVar2 != 2) {
          if ((char)(cVar1 << 2) < '\0') {
            *puVar4 = param_7;
          }
          else {
            *puVar4 = param_8;
          }
          puVar4 = puVar3 + 3;
          if (iVar2 != 3) {
            if ((char)(cVar1 << 3) < '\0') {
              *puVar4 = param_7;
            }
            else {
              *puVar4 = param_8;
            }
            puVar4 = puVar3 + 4;
            if (iVar2 != 4) {
              if ((char)(cVar1 << 4) < '\0') {
                *puVar4 = param_7;
              }
              else {
                *puVar4 = param_8;
              }
              puVar4 = puVar3 + 5;
              if (iVar2 != 5) {
                if ((char)(cVar1 << 5) < '\0') {
                  *puVar4 = param_7;
                }
                else {
                  *puVar4 = param_8;
                }
                puVar4 = puVar3 + 6;
                if (iVar2 != 6) {
                  if ((char)(cVar1 << 6) < '\0') {
                    *puVar4 = param_7;
                  }
                  else {
                    *puVar4 = param_8;
                  }
                  puVar4 = puVar3 + 7;
                  if (iVar2 != 7) {
                    if ((char)(cVar1 << 7) < '\0') {
                      *puVar4 = param_7;
                    }
                    else {
                      *puVar4 = param_8;
                    }
                    puVar3 = puVar3 + 8;
                    iVar2 = iVar2 + -8;
                    puVar4 = puVar3;
                    if (iVar2 != 0) goto LAB_00546e51;
                  }
                }
              }
            }
          }
        }
      }
      puVar3 = (undefined2 *)((int)puVar4 + _DAT_009dc57c);
      param_6 = param_6 + -1;
      iVar2 = param_5;
    } while (param_6 != 0);
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 546f50  FUN_00546f50  size=244 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00546f50(int *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined2 param_7)

{
  char cVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  
  iVar2 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar2 == 0) {
    puVar3 = (undefined2 *)
             (DAT_0076a2f4 + (param_4 + DAT_007ab4d4) * DAT_0076a2e0 + (DAT_007ab4d0 + param_3) * 2)
    ;
    _DAT_009dc57c = DAT_0076a2e0 + param_5 * -2;
    iVar2 = param_5;
LAB_00546fb8:
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      if (cVar1 < '\0') {
        *puVar3 = param_7;
      }
      puVar4 = puVar3 + 1;
      if (iVar2 != 1) {
        if ((char)(cVar1 << 1) < '\0') {
          puVar3[1] = param_7;
        }
        puVar4 = puVar3 + 2;
        if (iVar2 != 2) {
          if ((char)(cVar1 << 2) < '\0') {
            puVar3[2] = param_7;
          }
          puVar4 = puVar3 + 3;
          if (iVar2 != 3) {
            if ((char)(cVar1 << 3) < '\0') {
              puVar3[3] = param_7;
            }
            puVar4 = puVar3 + 4;
            if (iVar2 != 4) {
              if ((char)(cVar1 << 4) < '\0') {
                puVar3[4] = param_7;
              }
              puVar4 = puVar3 + 5;
              if (iVar2 != 5) {
                if ((char)(cVar1 << 5) < '\0') {
                  puVar3[5] = param_7;
                }
                puVar4 = puVar3 + 6;
                if (iVar2 != 6) {
                  if ((char)(cVar1 << 6) < '\0') {
                    puVar3[6] = param_7;
                  }
                  puVar4 = puVar3 + 7;
                  if (iVar2 != 7) {
                    if ((char)(cVar1 << 7) < '\0') {
                      puVar3[7] = param_7;
                    }
                    puVar3 = puVar3 + 8;
                    iVar2 = iVar2 + -8;
                    puVar4 = puVar3;
                    if (iVar2 != 0) goto LAB_00546fb8;
                  }
                }
              }
            }
          }
        }
      }
      puVar3 = (undefined2 *)((int)puVar4 + _DAT_009dc57c);
      param_6 = param_6 + -1;
      iVar2 = param_5;
    } while (param_6 != 0);
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 547050  FUN_00547050  size=108 ===== */

void FUN_00547050(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined4 local_6c [20];
  undefined4 local_1c;
  
  local_6c[0] = 100;
  local_7c = param_2 + DAT_007ab4d0;
  local_78 = param_3 + DAT_007ab4d4;
  local_74 = param_2 + param_4 + DAT_007ab4d0;
  local_70 = param_3 + param_5 + DAT_007ab4d4;
  local_1c = param_6;
  (**(code **)(*param_1 + 0x14))(param_1,&local_7c,0,0,0x1000400,local_6c);
  return;
}



/* ===== 5470c0  FUN_005470c0  size=161 ===== */

void FUN_005470c0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  FUN_00547050(param_1,param_2,param_3,param_4 - param_2,1,param_6);
  FUN_00547050(param_1,param_2,param_3 + 1,1,(param_5 - param_3) + -1,param_6);
  FUN_00547050(param_1,param_4 + -1,param_3 + 1,1,(param_5 - param_3) + -1,param_6);
  FUN_00547050(param_1,param_2 + 1,param_5 + -1,(param_4 - param_2) + -2,1,param_6);
  return;
}



/* ===== 547170  FUN_00547170  size=133 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00547170(char *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = (**(code **)(*DAT_007a83f8 + 100))(DAT_007a83f8,0,&DAT_0076a2d0,1,0);
  if (iVar2 == 0) {
    pcVar3 = (char *)(DAT_0076a2f4 + param_3 * 0x280 + param_2);
    _DAT_009dc57c = 800 - param_4;
    iVar2 = param_4;
    do {
      do {
        pcVar1 = param_1 + 1;
        if (*param_1 != '\0') {
          *pcVar3 = *param_1;
        }
        pcVar3 = pcVar3 + 1;
        iVar2 = iVar2 + -1;
        param_1 = pcVar1;
      } while (iVar2 != 0);
      pcVar3 = pcVar3 + _DAT_009dc57c;
      param_5 = param_5 + -1;
      iVar2 = param_4;
    } while (param_5 != 0);
    (**(code **)(*DAT_007a83f8 + 0x80))(DAT_007a83f8,0);
  }
  return;
}



/* ===== 547200  FUN_00547200  size=135 ===== */

void FUN_00547200(undefined2 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  
  iVar1 = (**(code **)(*DAT_007a83f8 + 100))(DAT_007a83f8,0,&DAT_0076a2d0,1,0);
  if (iVar1 == 0) {
    puVar3 = (undefined2 *)
             (DAT_0076a2f4 + (param_3 + DAT_007ab4d4) * DAT_0076a2e0 + (DAT_007ab4d0 + param_2) * 2)
    ;
    iVar2 = DAT_0076a2e0 + param_4 * -2;
    iVar1 = param_4;
    do {
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        *param_1 = *puVar3;
        puVar3 = puVar3 + 1;
        param_1 = param_1 + 1;
      }
      puVar3 = (undefined2 *)((int)puVar3 + iVar2);
      param_5 = param_5 + -1;
      iVar1 = param_4;
    } while (param_5 != 0);
    (**(code **)(*DAT_007a83f8 + 0x80))(DAT_007a83f8,0);
  }
  return;
}



/* ===== 547290  FUN_00547290  size=146 ===== */

void FUN_00547290(int *param_1,char *param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  iVar2 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar2 == 0) {
    puVar6 = (undefined2 *)
             ((param_4 + param_2[1]) * DAT_0076a2e0 + (param_3 + *param_2) * 2 + DAT_0076a2f4);
    iVar2 = (int)param_2[3];
    pbVar5 = (byte *)(param_2 + 4);
    do {
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      puVar7 = puVar6;
      for (uVar3 = (uint)bVar1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar7 = (undefined2 *)((int)puVar7 + (uint)*pbVar5);
        for (uVar4 = (uint)pbVar5[1]; pbVar5 = pbVar5 + 2, uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar7 = *(undefined2 *)pbVar5;
          puVar7 = puVar7 + 1;
        }
      }
      puVar6 = (undefined2 *)((int)puVar6 + DAT_0076a2e0);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 547330  FUN_00547330  size=106 ===== */

void FUN_00547330(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar1 == 0) {
    FUN_005529b0(param_2,param_5 * DAT_0076a2e0 + DAT_0076a2f4 + param_4 * 2,DAT_0076a2e0,0,
                 DAT_0076a2f4);
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 5473a0  FUN_005473a0  size=102 ===== */

void FUN_005473a0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar1 == 0) {
    (*(code *)PTR_FUN_009dc578)
              (param_2,param_5 * DAT_0076a2e0 + DAT_0076a2f4 + param_4 * 2,DAT_0076a2e0,param_3);
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 547410  FUN_00547410  size=98 ===== */

void FUN_00547410(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar1 == 0) {
    (*(code *)PTR_FUN_009dc574)
              (param_2,param_4 * DAT_0076a2e0 + DAT_0076a2f4 + param_3 * 2,DAT_0076a2e0);
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 547480  FUN_00547480  size=98 ===== */

void FUN_00547480(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar1 == 0) {
    (*(code *)PTR_FUN_009dc570)
              (param_2,param_4 * DAT_0076a2e0 + DAT_0076a2f4 + param_3 * 2,DAT_0076a2e0);
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 5474f0  FUN_005474f0  size=102 ===== */

void FUN_005474f0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar1 == 0) {
    (*(code *)PTR_FUN_009dc56c)
              (param_2,param_5 * DAT_0076a2e0 + DAT_0076a2f4 + param_4 * 2,DAT_0076a2e0,param_3);
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 547560  FUN_00547560  size=98 ===== */

void FUN_00547560(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar1 == 0) {
    (*(code *)PTR_FUN_009dc568)
              (param_2,param_5 * DAT_0076a2e0 + DAT_0076a2f4 + param_4 * 2,DAT_0076a2e0);
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 5475d0  FUN_005475d0  size=98 ===== */

void FUN_005475d0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar1 == 0) {
    (*(code *)PTR_FUN_009dc564)
              (param_2,param_5 * DAT_0076a2e0 + DAT_0076a2f4 + param_4 * 2,DAT_0076a2e0);
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 547640  FUN_00547640  size=231 ===== */

void FUN_00547640(int param_1,int param_2,char *param_3,int param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  uint local_1c;
  uint local_18;
  int local_14;
  byte *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  
  local_8 = (undefined1 *)((param_3[1] + param_5) * param_2 + param_1 + param_4 + (int)*param_3);
  local_14 = (int)param_3[3];
  local_10 = (byte *)(param_3 + 4);
  while( true ) {
    bVar1 = *local_10;
    local_10 = local_10 + 1;
    local_18 = (uint)bVar1;
    local_c = local_8;
    while (uVar2 = local_18 - 1, local_18 != 0) {
      local_c = local_c + ((int)(uint)*local_10 >> 1);
      local_1c = (uint)local_10[1];
      local_10 = local_10 + local_1c * 2 + 2;
      do {
        *local_c = 1;
        local_c = local_c + 1;
        local_1c = local_1c - 1;
        local_18 = uVar2;
      } while (local_1c != 0);
    }
    if (0x23 < (uint)(param_3[1] + param_5 + local_14)) break;
    local_8 = local_8 + param_2;
    local_14 = local_14 + -1;
    if (local_14 == 0) {
      return;
    }
  }
  return;
}



/* ===== 547730  FUN_00547730  size=153 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00547730(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)(param_2 + 0x2c);
  iVar2 = 1;
  _DAT_009dc560 = 0xc;
  DAT_009ac53c = param_3;
  iVar4 = DAT_009ac53c;
  iVar3 = iVar2;
  do {
    do {
      DAT_009ac53c = iVar4;
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      *puVar5 = uVar1;
      puVar5 = puVar5 + 1;
      iVar2 = iVar2 + -1;
      iVar4 = DAT_009ac53c;
    } while (iVar2 != 0);
    iVar2 = iVar3 + 1;
    puVar5 = (undefined4 *)((int)puVar5 + DAT_009ac53c);
    _DAT_009dc560 = _DAT_009dc560 + -1;
    iVar4 = DAT_009ac53c + -4;
    iVar3 = iVar2;
  } while (_DAT_009dc560 != 0);
  puVar5 = puVar5 + 2;
  iVar3 = 0xb;
  _DAT_009dc560 = 0xb;
  DAT_009ac53c = DAT_009ac53c + 0xc;
  iVar4 = iVar3;
  do {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      *puVar5 = uVar1;
      puVar5 = puVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = iVar4 + -1;
    puVar5 = (undefined4 *)((int)puVar5 + DAT_009ac53c);
    DAT_009ac53c = DAT_009ac53c + 4;
    _DAT_009dc560 = _DAT_009dc560 + -1;
    iVar4 = iVar3;
  } while (_DAT_009dc560 != 0);
  return;
}



/* ===== 5477d0  FUN_005477d0  size=147 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005477d0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 1;
  _DAT_009dc560 = 0xc;
  DAT_009ac53c = param_3;
  iVar4 = DAT_009ac53c;
  iVar3 = iVar2;
  do {
    do {
      DAT_009ac53c = iVar4;
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
      iVar2 = iVar2 + -1;
      iVar4 = DAT_009ac53c;
    } while (iVar2 != 0);
    iVar2 = iVar3 + 1;
    param_2 = (undefined4 *)((int)param_2 + DAT_009ac53c);
    _DAT_009dc560 = _DAT_009dc560 + -1;
    iVar4 = DAT_009ac53c + -4;
    iVar3 = iVar2;
  } while (_DAT_009dc560 != 0);
  iVar3 = 0xb;
  _DAT_009dc560 = 0xb;
  DAT_009ac53c = DAT_009ac53c + 4;
  iVar4 = iVar3;
  do {
    do {
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      *param_2 = uVar1;
      param_2 = param_2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = iVar4 + -1;
    param_2 = (undefined4 *)((int)param_2 + DAT_009ac53c);
    DAT_009ac53c = DAT_009ac53c + 4;
    _DAT_009dc560 = _DAT_009dc560 + -1;
    iVar4 = iVar3;
  } while (_DAT_009dc560 != 0);
  return;
}



/* ===== 547870  FUN_00547870  size=208 ===== */

void FUN_00547870(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int local_10;
  ushort *local_c;
  int local_8;
  
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar1 == 0) {
    local_8 = param_3 * DAT_0076a2e0 + DAT_0076a2f4;
    for (; 0 < param_5; param_5 = param_5 + -1) {
      local_c = (ushort *)(local_8 + param_2 * 2);
      for (local_10 = param_4; 0 < local_10; local_10 = local_10 + -1) {
        *local_c = *(short *)(param_6 + (*local_c & 0xff) * 2) +
                   *(short *)(param_6 + 0x200 + ((int)(uint)*local_c >> 8) * 2);
        local_c = local_c + 1;
      }
      local_8 = local_8 + (DAT_0076a2e0 >> 1) * 2;
    }
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 547940  FUN_00547940  size=270 ===== */

void FUN_00547940(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  int local_18;
  ushort *local_14;
  char *local_10;
  int local_8;
  
  local_10 = (char *)(param_6 + param_8 + param_9 * param_7);
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar1 == 0) {
    local_8 = param_3 * DAT_0076a2e0 + DAT_0076a2f4;
    for (; 0 < param_5; param_5 = param_5 + -1) {
      local_14 = (ushort *)(local_8 + param_2 * 2);
      for (local_18 = param_4; 0 < local_18; local_18 = local_18 + -1) {
        if (*local_10 != '\0') {
          *local_14 = *(short *)(param_10 + (*local_14 & 0xff) * 2) +
                      *(short *)(param_10 + 0x200 + ((int)(uint)*local_14 >> 8) * 2);
        }
        local_14 = local_14 + 1;
        local_10 = local_10 + 1;
      }
      local_8 = local_8 + (DAT_0076a2e0 >> 1) * 2;
      local_10 = local_10 + (param_7 - param_4);
    }
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 547a50  FUN_00547a50  size=217 ===== */

void FUN_00547a50(short *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int local_14;
  void *local_10;
  int local_c;
  short *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_c);
  iVar1 = iVar1 + param_4 * local_c * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + param_1[1] * local_c * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_10 = (void *)(iVar1 + param_3 * 2);
    local_8 = param_1 + 4;
    if (local_8 != (short *)0x0) {
      for (local_14 = 0; local_14 < param_1[1]; local_14 = local_14 + 1) {
        memcpy(local_10,local_8,(int)*param_1 << 1);
        local_8 = local_8 + *param_1;
        local_10 = (void *)((int)local_10 + local_c * 2);
      }
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 547b30  FUN_00547b30  size=217 ===== */

void FUN_00547b30(short *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int local_14;
  void *local_10;
  int local_c;
  short *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_c);
  iVar1 = iVar1 + param_4 * local_c * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + param_1[1] * local_c * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_10 = (void *)(iVar1 + param_3 * 2);
    local_8 = param_1 + 4;
    if (local_8 != (short *)0x0) {
      for (local_14 = 0; local_14 < param_1[1]; local_14 = local_14 + 1) {
        memcpy(local_10,local_8,(int)*param_1 << 1);
        local_8 = local_8 + *param_1;
        local_10 = (void *)((int)local_10 + local_c * 2);
      }
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 547c10  FUN_00547c10  size=270 ===== */

void FUN_00547c10(short *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int local_18;
  int local_14;
  short *local_10;
  int local_c;
  short *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_c);
  iVar1 = iVar1 + param_4 * local_c * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + param_1[1] * local_c * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_10 = (short *)(iVar1 + param_3 * 2);
    local_8 = param_1 + 4;
    if (local_8 != (short *)0x0) {
      for (local_14 = 0; local_14 < param_1[1]; local_14 = local_14 + 1) {
        for (local_18 = 0; local_18 < *param_1; local_18 = local_18 + 1) {
          if (*local_8 != param_1[3]) {
            *local_10 = *local_8;
          }
          local_10 = local_10 + 1;
          local_8 = local_8 + 1;
        }
        local_10 = local_10 + (local_c - *param_1);
      }
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 547d20  FUN_00547d20  size=194 ===== */

void FUN_00547d20(short *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int local_18;
  void *local_14;
  int local_10;
  int local_c;
  short *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_10);
  local_c = param_3[2] - *param_3;
  local_14 = (void *)(iVar1 + (param_5 * local_10 + param_4) * 2);
  local_8 = param_1 + (int)*param_1 * param_3[1] + *param_3 + 4;
  for (local_18 = param_3[1]; local_18 < param_3[3]; local_18 = local_18 + 1) {
    memcpy(local_14,local_8,local_c << 1);
    local_8 = local_8 + *param_1;
    local_14 = (void *)((int)local_14 + local_10 * 2);
  }
  (**(code **)(*param_2 + 0x80))(param_2,0);
  return;
}



/* ===== 547df0  FUN_00547df0  size=256 ===== */

void FUN_00547df0(short *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int local_1c;
  int local_18;
  short *local_14;
  int local_10;
  int local_c;
  short *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_10);
  local_c = param_3[2] - *param_3;
  local_14 = (short *)(iVar1 + (param_5 * local_10 + param_4) * 2);
  local_8 = param_1 + (int)*param_1 * param_3[1] + *param_3 + 4;
  for (local_18 = param_3[1]; local_18 < param_3[3]; local_18 = local_18 + 1) {
    for (local_1c = 0; local_1c < local_c; local_1c = local_1c + 1) {
      if (*local_8 != param_1[3]) {
        *local_14 = *local_8;
      }
      local_14 = local_14 + 1;
      local_8 = local_8 + 1;
    }
    local_8 = local_8 + (*param_1 - local_c);
    local_14 = local_14 + (local_10 - local_c);
  }
  (**(code **)(*param_2 + 0x80))(param_2,0);
  return;
}



/* ===== 547ef0  FUN_00547ef0  size=256 ===== */

void FUN_00547ef0(short *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int local_1c;
  int local_18;
  short *local_14;
  int local_10;
  int local_c;
  short *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_10);
  local_c = param_3[2] - *param_3;
  local_14 = (short *)(iVar1 + (param_5 * local_10 + param_4) * 2);
  local_8 = param_1 + (int)*param_1 * param_3[1] + *param_3 + 4;
  for (local_18 = param_3[1]; local_18 < param_3[3]; local_18 = local_18 + 1) {
    for (local_1c = 0; local_1c < local_c; local_1c = local_1c + 1) {
      if (*local_8 != param_1[3]) {
        *local_14 = *local_8;
      }
      local_14 = local_14 + 1;
      local_8 = local_8 + 1;
    }
    local_8 = local_8 + (*param_1 - local_c);
    local_14 = local_14 + (local_10 - local_c);
  }
  (**(code **)(*param_2 + 0x80))(param_2,0);
  return;
}



/* ===== 547ff0  FUN_00547ff0  size=135 ===== */

void FUN_00547ff0(short *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *local_18;
  void *local_14;
  int local_10;
  
  iVar2 = (int)*param_1;
  local_14 = (void *)((int)param_1 + param_3 * 2 + param_4 * iVar2 * 2 + 8);
  local_18 = (void *)((int)param_1 + *param_2 * 2 + param_2[1] * iVar2 * 2 + 8);
  local_10 = param_2[3];
  iVar1 = param_2[2];
  do {
    memcpy(local_14,local_18,iVar1 << 1);
    local_14 = (void *)((int)local_14 + iVar2 * 2);
    local_18 = (void *)((int)local_18 + iVar2 * 2);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}



/* ===== 548080  FUN_00548080  size=191 ===== */

undefined4 FUN_00548080(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  void *local_14;
  int local_10;
  int local_c;
  void *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_c = param_3[2] - *param_3;
    local_14 = (void *)(iVar1 + (param_3[1] * local_10 + *param_3) * 2);
    local_8 = (void *)(param_1 + 8);
    if (local_8 != (void *)0x0) {
      for (local_18 = param_3[1]; local_18 < param_3[3]; local_18 = local_18 + 1) {
        memcpy(local_8,local_14,local_c << 1);
        local_14 = (void *)((int)local_14 + local_10 * 2);
        local_8 = (void *)((int)local_8 + local_c * 2);
      }
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 548140  FUN_00548140  size=156 ===== */

void FUN_00548140(uint param_1,int param_2)

{
  short sVar1;
  int local_14;
  int local_10;
  int local_c;
  
  if ((DAT_007a85c4 <= param_1) && (param_1 + 0x5720 <= DAT_007a85c8)) {
    local_c = 0xc;
    do {
      local_10 = 0;
      local_14 = 0x10;
      do {
        sVar1 = *(short *)(param_2 + local_10 * 2);
        if (sVar1 != 0) {
          *(short *)(param_1 + local_10 * 2) = sVar1;
        }
        local_10 = local_10 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      param_1 = param_1 + 0x740;
      param_2 = param_2 + 0x20;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}



/* ===== 5481e0  FUN_005481e0  size=224 ===== */

void FUN_005481e0(char *param_1,undefined2 *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint local_18;
  uint local_14;
  int local_10;
  byte *local_c;
  undefined2 *local_8;
  
  local_8 = (undefined2 *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_c = (byte *)(param_1 + 4);
  local_10 = (int)param_1[3];
  while (0 < local_10) {
    bVar1 = *local_c;
    local_c = local_c + 1;
    param_2 = local_8;
    local_14 = (uint)bVar1;
    while (uVar2 = local_14 - 1, 0 < (int)local_14) {
      param_2 = (undefined2 *)((uint)*local_c + (int)param_2);
      local_18 = (uint)local_c[1];
      while( true ) {
        local_c = local_c + 2;
        local_14 = uVar2;
        if ((int)local_18 < 1) break;
        *param_2 = *(undefined2 *)local_c;
        param_2 = param_2 + 1;
        local_18 = local_18 - 1;
      }
    }
    local_8 = (undefined2 *)((int)local_8 + param_3);
    local_10 = local_10 + -1;
  }
  return;
}



/* ===== 5482c0  FUN_005482c0  size=243 ===== */

void FUN_005482c0(char *param_1,short *param_2,int param_3,ushort param_4)

{
  byte bVar1;
  uint uVar2;
  uint local_18;
  uint local_14;
  int local_10;
  byte *local_c;
  short *local_8;
  
  local_8 = (short *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_c = (byte *)(param_1 + 4);
  local_10 = (int)param_1[3];
  while (0 < local_10) {
    bVar1 = *local_c;
    local_c = local_c + 1;
    param_2 = local_8;
    local_14 = (uint)bVar1;
    while (uVar2 = local_14 - 1, 0 < (int)local_14) {
      param_2 = (short *)((uint)*local_c + (int)param_2);
      local_18 = (uint)local_c[1];
      while( true ) {
        local_c = local_c + 2;
        local_14 = uVar2;
        if ((int)local_18 < 1) break;
        *param_2 = (*(short *)local_c >> 1 & 0x7befU) + (param_4 & 0x7bef);
        param_2 = param_2 + 1;
        local_18 = local_18 - 1;
      }
    }
    local_8 = (short *)((int)local_8 + param_3);
    local_10 = local_10 + -1;
  }
  return;
}



/* ===== 5483c0  FUN_005483c0  size=480 ===== */

void FUN_005483c0(char *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  uint local_18;
  uint local_14;
  int local_10;
  ushort *local_c;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_c = (ushort *)(param_1 + 4);
  local_10 = (int)param_1[3];
  while (0 < local_10) {
    uVar1 = *local_c;
    local_c = (ushort *)((int)local_c + 1);
    param_2 = local_8;
    local_14 = (uint)(byte)uVar1;
    while (uVar4 = local_14 - 1, 0 < (int)local_14) {
      param_2 = (ushort *)((uint)(byte)*local_c + (int)param_2);
      local_18 = (uint)*(byte *)((int)local_c + 1);
      while( true ) {
        local_c = local_c + 1;
        local_14 = uVar4;
        if ((int)local_18 < 1) break;
        sVar8 = (short)((int)((int)(short)*local_c & 0xf800U) >> 0xb);
        sVar2 = (short)(*local_c & 0x7e0) >> 5;
        sVar9 = (short)((int)((int)(short)*param_2 & 0xf800U) >> 0xb);
        sVar3 = (short)(*param_2 & 0x7e0) >> 5;
        iVar5 = (sVar8 * 0x20 - (int)sVar8 * (int)sVar9) + sVar9 * 0x20;
        iVar6 = (sVar2 * 0x40 - (int)sVar2 * (int)sVar3) + sVar3 * 0x40;
        iVar7 = ((short)(*local_c & 0x1f) * 0x20 -
                (int)(short)(*local_c & 0x1f) * (int)(short)(*param_2 & 0x1f)) +
                (short)(*param_2 & 0x1f) * 0x20;
        *param_2 = (short)((int)(iVar5 + (iVar5 >> 0x1f & 0x1fU)) >> 5) << 0xb |
                   (short)((int)(iVar6 + (iVar6 >> 0x1f & 0x3fU)) >> 6) << 5 |
                   (ushort)((int)(iVar7 + (iVar7 >> 0x1f & 0x1fU)) >> 5);
        param_2 = param_2 + 1;
        local_18 = local_18 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_10 = local_10 + -1;
  }
  return;
}



/* ===== 5485a0  FUN_005485a0  size=426 ===== */

void FUN_005485a0(char *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  uint local_18;
  uint local_14;
  int local_10;
  ushort *local_c;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_c = (ushort *)(param_1 + 4);
  local_10 = (int)param_1[3];
  while (0 < local_10) {
    uVar1 = *local_c;
    local_c = (ushort *)((int)local_c + 1);
    param_2 = local_8;
    local_14 = (uint)(byte)uVar1;
    while (uVar2 = local_14 - 1, 0 < (int)local_14) {
      param_2 = (ushort *)((uint)(byte)*local_c + (int)param_2);
      local_18 = (uint)*(byte *)((int)local_c + 1);
      while( true ) {
        local_c = local_c + 1;
        local_14 = uVar2;
        if ((int)local_18 < 1) break;
        *param_2 = (short)((int)(short)((int)((int)(short)*local_c & 0xf800U) >> 0xb) *
                           (int)(short)((int)((int)(short)*param_2 & 0xf800U) >> 0xb) >> 5) << 0xb |
                   (short)((int)((short)(*local_c & 0x7e0) >> 5) *
                           (int)((short)(*param_2 & 0x7e0) >> 5) >> 6) << 5 |
                   (ushort)((int)(short)(*local_c & 0x1f) * (int)(short)(*param_2 & 0x1f) >> 5);
        param_2 = param_2 + 1;
        local_18 = local_18 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_10 = local_10 + -1;
  }
  return;
}



/* ===== 548750  FUN_00548750  size=489 ===== */

void FUN_00548750(char *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  short sVar4;
  ushort local_3c;
  short local_38;
  short local_34;
  uint local_18;
  uint local_14;
  int local_10;
  ushort *local_c;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_c = (ushort *)(param_1 + 4);
  local_10 = (int)param_1[3];
  while (0 < local_10) {
    uVar1 = *local_c;
    local_c = (ushort *)((int)local_c + 1);
    param_2 = local_8;
    local_14 = (uint)(byte)uVar1;
    while (uVar3 = local_14 - 1, 0 < (int)local_14) {
      param_2 = (ushort *)((uint)(byte)*local_c + (int)param_2);
      local_18 = (uint)*(byte *)((int)local_c + 1);
      while( true ) {
        local_c = local_c + 1;
        local_14 = uVar3;
        if ((int)local_18 < 1) break;
        local_34 = (short)((int)((int)(short)*local_c & 0xf800U) >> 0xb);
        local_38 = (short)(*local_c & 0x7e0) >> 5;
        sVar4 = (short)((int)((int)(short)*param_2 & 0xf800U) >> 0xb);
        sVar2 = (short)(*param_2 & 0x7e0) >> 5;
        if ((uint)((int)local_34 + (int)sVar4) < 0x20) {
          local_34 = local_34 + sVar4;
        }
        else {
          local_34 = 0x1f;
        }
        if ((uint)((int)local_38 + (int)sVar2) < 0x40) {
          local_38 = local_38 + sVar2;
        }
        else {
          local_38 = 0x3f;
        }
        if ((uint)((int)(short)(*local_c & 0x1f) + (int)(short)(*param_2 & 0x1f)) < 0x20) {
          local_3c = (*local_c & 0x1f) + (*param_2 & 0x1f);
        }
        else {
          local_3c = 0x1f;
        }
        *param_2 = local_34 << 0xb | local_38 << 5 | local_3c;
        param_2 = param_2 + 1;
        local_18 = local_18 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_10 = local_10 + -1;
  }
  return;
}



/* ===== 548940  FUN_00548940  size=450 ===== */

void FUN_00548940(char *param_1,ushort *param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  uint local_18;
  uint local_14;
  int local_10;
  ushort *local_c;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_c = (ushort *)(param_1 + 4);
  local_10 = (int)param_1[3];
  while (0 < local_10) {
    uVar1 = *local_c;
    local_c = (ushort *)((int)local_c + 1);
    param_2 = local_8;
    local_14 = (uint)(byte)uVar1;
    while (uVar2 = local_14 - 1, 0 < (int)local_14) {
      param_2 = (ushort *)((uint)(byte)*local_c + (int)param_2);
      local_18 = (uint)*(byte *)((int)local_c + 1);
      while( true ) {
        local_c = local_c + 1;
        local_14 = uVar2;
        if ((int)local_18 < 1) break;
        *param_2 = (short)((uint)((short)((int)((int)(short)*local_c & 0xf800U) >> 0xb) * param_4 +
                                 (int)(short)((int)((int)(short)*param_2 & 0xf800U) >> 0xb) *
                                 (0x20 - param_4)) >> 5) << 0xb |
                   (short)((uint)(((short)(*local_c & 0x7e0) >> 5) * param_4 +
                                 (int)((short)(*param_2 & 0x7e0) >> 5) * (0x20 - param_4)) >> 5) <<
                   5 | (ushort)((uint)((short)(*local_c & 0x1f) * param_4 +
                                      (int)(short)(*param_2 & 0x1f) * (0x20 - param_4)) >> 5);
        param_2 = param_2 + 1;
        local_18 = local_18 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_10 = local_10 + -1;
  }
  return;
}



/* ===== 548b10  FUN_00548b10  size=247 ===== */

void FUN_00548b10(char *param_1,short *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint local_18;
  uint local_14;
  int local_10;
  byte *local_c;
  short *local_8;
  
  local_8 = (short *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_c = (byte *)(param_1 + 4);
  local_10 = (int)param_1[3];
  while (0 < local_10) {
    bVar1 = *local_c;
    local_c = local_c + 1;
    param_2 = local_8;
    local_14 = (uint)bVar1;
    while (uVar2 = local_14 - 1, 0 < (int)local_14) {
      param_2 = (short *)((uint)*local_c + (int)param_2);
      local_18 = (uint)local_c[1];
      while( true ) {
        local_c = local_c + 2;
        local_14 = uVar2;
        if ((int)local_18 < 1) break;
        *param_2 = (*(short *)local_c >> 1 & 0x7befU) + (*param_2 >> 1 & 0x7befU);
        param_2 = param_2 + 1;
        local_18 = local_18 - 1;
      }
    }
    local_8 = (short *)((int)local_8 + param_3);
    local_10 = local_10 + -1;
  }
  return;
}



/* ===== 548c10  FUN_00548c10  size=494 ===== */

void FUN_00548c10(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  local_8 = param_5 * param_3 + param_1 + param_4;
  local_c = 0x1e0;
  do {
    local_14 = 0;
    local_10 = 400;
    do {
      cVar1 = (&DAT_009dc540)[(int)(uint)*(byte *)(param_2 + local_14) >> 3];
      if (cVar1 != '\x1f') {
        uVar2 = *(ushort *)(local_8 + local_14 * 4);
        iVar3 = (int)(short)((int)((int)(short)uVar2 & 0xf800U) >> 0xb) * (int)cVar1;
        iVar4 = (int)((short)(uVar2 & 0x7e0) >> 5) * (int)cVar1;
        iVar5 = (int)(short)(uVar2 & 0x1f) * (int)cVar1;
        uVar2 = *(ushort *)(local_8 + 2 + local_14 * 4);
        *(ushort *)(local_8 + local_14 * 4) =
             (short)((int)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5) << 0xb |
             (short)((int)(iVar4 + (iVar4 >> 0x1f & 0x1fU)) >> 5) << 5 |
             (ushort)((int)(iVar5 + (iVar5 >> 0x1f & 0x1fU)) >> 5);
        iVar3 = (int)(short)((int)((int)(short)uVar2 & 0xf800U) >> 0xb) * (int)cVar1;
        iVar4 = (int)((short)(uVar2 & 0x7e0) >> 5) * (int)cVar1;
        iVar5 = (int)(short)(uVar2 & 0x1f) * (int)cVar1;
        *(ushort *)(local_8 + 2 + local_14 * 4) =
             (short)((int)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5) << 0xb |
             (short)((int)(iVar4 + (iVar4 >> 0x1f & 0x1fU)) >> 5) << 5 |
             (ushort)((int)(iVar5 + (iVar5 >> 0x1f & 0x1fU)) >> 5);
      }
      local_14 = local_14 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    local_8 = local_8 + param_3;
    uVar6 = local_c & 0x80000001;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
    }
    if (uVar6 != 0) {
      param_2 = param_2 + 400;
    }
    local_c = local_c - 1;
  } while (local_c != 0);
  return;
}



/* ===== 548e00  FUN_00548e00  size=297 ===== */

void FUN_00548e00(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  
  iVar1 = param_5;
  local_10 = 0;
  local_8 = 0;
  if (400 < param_3 + param_5) {
    param_5 = 400 - param_3;
  }
  if (0xf0 < param_4 + param_6) {
    param_6 = 0xf0 - param_4;
  }
  if (param_4 < 0) {
    local_8 = -param_4;
    param_6 = param_6 + param_4;
    param_4 = 0;
  }
  if (param_3 < 0) {
    local_10 = -param_3;
    param_5 = param_5 + param_3;
    param_3 = 0;
  }
  if ((0 < param_5) && (0 < param_6)) {
    param_1 = (param_4 * 800) / 2 + param_1 + param_3;
    param_2 = local_8 * iVar1 + param_2 + local_10;
    do {
      local_18 = 0;
      local_14 = param_5;
      do {
        if (*(byte *)(param_1 + local_18) < *(byte *)(param_2 + local_18)) {
          *(undefined1 *)(param_1 + local_18) = *(undefined1 *)(param_2 + local_18);
        }
        local_18 = local_18 + 1;
        local_14 = local_14 + -1;
      } while (local_14 != 0);
      param_2 = param_2 + iVar1;
      param_1 = param_1 + 400;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}



/* ===== 548f30  FUN_00548f30  size=24 ===== */

void FUN_00548f30(void *param_1)

{
  memset(param_1,0,96000);
  return;
}



/* ===== 548f50  FUN_00548f50  size=108 ===== */

void FUN_00548f50(int param_1)

{
  if (0xf < param_1) {
    param_1 = 0xf;
  }
  if (param_1 != DAT_0076a34c) {
    DAT_0076a34c = param_1;
    memcpy(&DAT_009dc540,&DAT_0076a350 + param_1 * 0x20,0x20);
  }
  return;
}



/* ===== 548fc0  FUN_00548fc0  size=644 ===== */

void FUN_00548fc0(int param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int local_1c;
  uint local_18;
  int local_14;
  int local_c;
  
  for (; param_4 != 0; param_4 = param_4 + -1) {
    local_1c = param_7;
    do {
      bVar1 = *param_2;
      pbVar2 = param_2 + 1;
      param_2 = param_2 + *pbVar2 + 2;
      local_1c = (local_1c - (uint)bVar1) - (uint)*pbVar2;
    } while (0 < local_1c);
  }
  do {
    local_c = 0;
    local_14 = param_3;
    while( true ) {
      local_18 = (uint)*param_2;
      if (local_14 <= (int)local_18) {
        local_18 = local_18 - local_14;
        local_14 = param_5;
        param_2 = param_2 + 1;
        goto LAB_005490de;
      }
      iVar3 = local_14 - local_18;
      local_18 = (uint)param_2[1];
      if (iVar3 <= (int)local_18) break;
      local_14 = iVar3 - local_18;
      param_2 = param_2 + local_18 + 2;
    }
    param_2 = param_2 + iVar3 + 2;
    local_14 = param_5;
    local_18 = local_18 - iVar3;
    while (local_14 = local_14 - local_18, 0 < local_14) {
      for (; local_18 != 0; local_18 = local_18 - 1) {
        *(undefined2 *)(param_1 + local_c * 2) = *(undefined2 *)(param_8 + (uint)*param_2 * 2);
        local_c = local_c + 1;
        param_2 = param_2 + 1;
      }
      if (local_14 < 1) goto LAB_0054916b;
      local_18 = (uint)*param_2;
      param_2 = param_2 + 1;
LAB_005490de:
      local_14 = local_14 - local_18;
      if (local_14 < 0) {
        local_18 = ((param_7 - param_5) - param_3) + local_14;
        goto LAB_00549229;
      }
      local_c = local_c + local_18;
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      local_18 = (uint)bVar1;
    }
    for (iVar3 = local_18 + local_14; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined2 *)(param_1 + local_c * 2) = *(undefined2 *)(param_8 + (uint)*param_2 * 2);
      local_c = local_c + 1;
      param_2 = param_2 + 1;
    }
    local_18 = ((param_7 - param_5) - param_3) + local_14;
    param_2 = param_2 + -local_14;
    if (local_18 != 0) {
      do {
        local_18 = local_18 - *param_2;
        param_2 = param_2 + 1;
LAB_00549229:
        bVar1 = *param_2;
        param_2 = param_2 + bVar1 + 1;
        local_18 = local_18 - bVar1;
      } while (0 < (int)local_18);
    }
LAB_0054916b:
    param_1 = param_1 + 0x740;
    param_6 = param_6 + -1;
    if (param_6 == 0) {
      return;
    }
  } while( true );
}



/* ===== 549260  FUN_00549260  size=160 ===== */

void FUN_00549260(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_10 = param_2 + (param_4 * param_7 + param_3) * 2;
  do {
    local_18 = 0;
    local_14 = param_5;
    do {
      if (*(short *)(local_10 + local_18 * 2) != 0) {
        *(undefined2 *)(param_1 + local_18 * 2) = *(undefined2 *)(local_10 + local_18 * 2);
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
    local_10 = local_10 + param_7 * 2;
    param_1 = param_1 + 0x740;
    param_6 = param_6 + -1;
  } while (param_6 != 0);
  return;
}



/* ===== 549300  FUN_00549300  size=126 ===== */

void FUN_00549300(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  undefined4 local_10;
  undefined4 local_c;
  
  param_2 = param_4 * param_7 + param_2 + param_3;
  do {
    local_10 = 0;
    local_c = param_5;
    do {
      *(undefined2 *)(param_1 + local_10 * 2) =
           *(undefined2 *)(param_8 + (uint)*(byte *)(param_2 + local_10) * 2);
      local_10 = local_10 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
    param_2 = param_2 + param_7;
    param_1 = param_1 + 0x740;
    param_6 = param_6 + -1;
  } while (param_6 != 0);
  return;
}



/* ===== 549380  FUN_00549380  size=5 ===== */

void FUN_00549380(void)

{
  return;
}



/* ===== 549390  FUN_00549390  size=5 ===== */

void FUN_00549390(void)

{
  return;
}



/* ===== 5493a0  FUN_005493a0  size=138 ===== */

void FUN_005493a0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (*param_1 >> 0x10) * (*param_1 & 0xffff);
  if ((short)param_1[1] != 0) {
    *(ushort *)((int)param_1 + 6) =
         *(ushort *)((int)param_1 + 6) + (*(ushort *)((int)param_1 + 6) & 0x7fe0);
  }
  param_1 = param_1 + 2;
  uVar2 = uVar1 & 3;
  uVar1 = uVar1 >> 2;
  do {
    *param_1 = *param_1 + (*param_1 & 0x7fe07fe0);
    param_1[1] = param_1[1] + (param_1[1] & 0x7fe07fe0);
    param_1 = param_1 + 2;
    uVar1 = uVar1 - 1;
  } while (uVar1 != 0);
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(ushort *)param_1 = (ushort)*param_1 + ((ushort)*param_1 & 0x7fe0);
    param_1 = (uint *)((int)param_1 + 2);
  }
  return;
}



/* ===== 549430  FUN_00549430  size=207 ===== */

void FUN_00549430(int *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar1 == 0) {
    iVar1 = DAT_0076a2e0 + param_4 * -2;
    if (DAT_007a226c == '\0') {
      puVar3 = (uint *)(param_2 * 2 + DAT_0076a2f4 + param_3 * DAT_0076a2e0);
      do {
        uVar2 = param_4 >> 1;
        do {
          *puVar3 = *puVar3 >> 1 & 0x3def3def;
          puVar3 = puVar3 + 1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
        puVar3 = (uint *)((int)puVar3 + iVar1);
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
    else {
      puVar3 = (uint *)(param_2 * 2 + DAT_0076a2f4 + param_3 * DAT_0076a2e0);
      do {
        uVar2 = param_4 >> 1;
        do {
          *puVar3 = *puVar3 >> 1 & 0x7bef7bef;
          puVar3 = puVar3 + 1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
        puVar3 = (uint *)((int)puVar3 + iVar1);
        param_5 = param_5 + -1;
      } while (param_5 != 0);
    }
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 549500  FUN_00549500  size=273 ===== */

void FUN_00549500(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  ushort *local_24;
  int local_20;
  int local_1c;
  ushort *local_18;
  int local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = FUN_0043f550(param_1,&local_10);
  local_18 = (ushort *)(iVar1 + param_3 * local_10 * 2 + param_2 * 2);
  for (local_1c = 0; local_1c < param_5; local_1c = local_1c + 1) {
    local_24 = local_18;
    local_20 = param_4;
    while (0 < local_20) {
      local_c = (uint)*(ushort *)
                       (&DAT_009bc540 + ((int)(*local_24 & 0x7c0) >> 6) * 0x40 + param_6 * 0x800);
      local_8 = (uint)*(ushort *)(&DAT_009ac540 + (*local_24 & 0x1f) * 0x40 + param_6 * 0x800);
      *local_24 = *(ushort *)
                   (&DAT_009cc540 + ((int)(uint)*local_24 >> 0xb) * 0x40 + param_6 * 0x800) |
                  *(ushort *)
                   (&DAT_009bc540 + ((int)(*local_24 & 0x7c0) >> 6) * 0x40 + param_6 * 0x800) |
                  *(ushort *)(&DAT_009ac540 + (*local_24 & 0x1f) * 0x40 + param_6 * 0x800);
      local_24 = local_24 + 1;
      local_20 = local_20 + -1;
    }
    local_18 = local_18 + local_10;
  }
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}



/* ===== 549620  FUN_00549620  size=312 ===== */

void FUN_00549620(int *param_1,int param_2,int param_3,int param_4,int param_5,ushort param_6,
                 int param_7)

{
  int iVar1;
  ushort *local_24;
  int local_20;
  int local_1c;
  ushort *local_18;
  int local_10;
  uint local_c;
  uint local_8;
  
  iVar1 = FUN_0043f550(param_1,&local_10);
  local_18 = (ushort *)(iVar1 + param_3 * local_10 * 2 + param_2 * 2);
  for (local_1c = 0; local_1c < param_5; local_1c = local_1c + 1) {
    local_24 = local_18;
    local_20 = param_4;
    while (0 < local_20) {
      local_c = (uint)*(ushort *)
                       (&DAT_009bc540 +
                       ((int)(param_6 & 0x7c0) >> 6) * 2 +
                       ((int)(*local_24 & 0x7c0) >> 6) * 0x40 + param_7 * 0x800);
      local_8 = (uint)*(ushort *)
                       (&DAT_009ac540 +
                       (param_6 & 0x1f) * 2 + (*local_24 & 0x1f) * 0x40 + param_7 * 0x800);
      *local_24 = *(ushort *)
                   (&DAT_009cc540 +
                   ((int)(uint)param_6 >> 0xb) * 2 +
                   ((int)(uint)*local_24 >> 0xb) * 0x40 + param_7 * 0x800) |
                  *(ushort *)
                   (&DAT_009bc540 +
                   ((int)(param_6 & 0x7c0) >> 6) * 2 +
                   ((int)(*local_24 & 0x7c0) >> 6) * 0x40 + param_7 * 0x800) |
                  *(ushort *)
                   (&DAT_009ac540 +
                   (param_6 & 0x1f) * 2 + (*local_24 & 0x1f) * 0x40 + param_7 * 0x800);
      local_24 = local_24 + 1;
      local_20 = local_20 + -1;
    }
    local_18 = local_18 + local_10;
  }
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}



/* ===== 549760  FUN_00549760  size=707 ===== */

void FUN_00549760(short *param_1,int param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int local_1c;
  int local_18;
  ushort *local_14;
  int local_10;
  ushort *local_c;
  ushort *local_8;
  
  iVar1 = FUN_0043f550(param_3,&local_10);
  local_14 = (ushort *)(iVar1 + (param_5 * local_10 + param_4) * 2);
  local_8 = (ushort *)(param_1 + 4);
  local_c = (ushort *)(param_2 + 8);
  for (local_18 = 0; local_18 < param_1[1]; local_18 = local_18 + 1) {
    for (local_1c = 0; local_1c < *param_1; local_1c = local_1c + 1) {
      if (((*local_8 != 0) || (*local_c != 0)) || (param_6 == 0)) {
        if (DAT_007a226c == '\0') {
          *local_14 = (short)(((short)(*local_c & 0x7c00) >> 10) * param_6 +
                              (int)((short)(*local_8 & 0x7c00) >> 10) * (0x20 - param_6) >> 5) << 10
                      | (short)(((short)(*local_c & 0x3e0) >> 5) * param_6 +
                                (int)((short)(*local_8 & 0x3e0) >> 5) * (0x20 - param_6) >> 5) << 5
                      | (ushort)((short)(*local_c & 0x1f) * param_6 +
                                 (int)(short)(*local_8 & 0x1f) * (0x20 - param_6) >> 5);
        }
        else {
          *local_14 = (short)((short)((int)((int)(short)*local_c & 0xf800U) >> 0xb) * param_6 +
                              (int)(short)((int)((int)(short)*local_8 & 0xf800U) >> 0xb) *
                              (0x20 - param_6) >> 5) << 0xb |
                      (short)(((short)(*local_c & 0x7e0) >> 5) * param_6 +
                              (int)((short)(*local_8 & 0x7e0) >> 5) * (0x20 - param_6) >> 5) << 5 |
                      (ushort)((short)(*local_c & 0x1f) * param_6 +
                               (int)(short)(*local_8 & 0x1f) * (0x20 - param_6) >> 5);
        }
      }
      local_14 = local_14 + 1;
      local_8 = local_8 + 1;
      local_c = local_c + 1;
    }
    local_14 = local_14 + (local_10 - *param_1);
  }
  (**(code **)(*param_3 + 0x80))(param_3,0);
  return;
}



/* ===== 549a30  FUN_00549a30  size=482 ===== */

void FUN_00549a30(short *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int local_18;
  int local_14;
  ushort *local_10;
  int local_c;
  ushort *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_c);
  local_10 = (ushort *)(iVar1 + (param_4 * local_c + param_3) * 2);
  local_8 = (ushort *)(param_1 + 4);
  if (local_8 != (ushort *)0x0) {
    for (local_14 = 0; local_14 < param_1[1]; local_14 = local_14 + 1) {
      for (local_18 = 0; local_18 < *param_1; local_18 = local_18 + 1) {
        if (((*local_8 != 0) || (param_5 == 0)) || (param_5 == 0x20)) {
          if (DAT_007a226c == '\0') {
            *local_10 = (short)(((short)(*local_8 & 0x7c00) >> 10) * param_5 >> 5) << 10 |
                        (short)(((short)(*local_8 & 0x3e0) >> 5) * param_5 >> 5) << 5 |
                        (ushort)((short)(*local_8 & 0x1f) * param_5 >> 5);
          }
          else {
            *local_10 = (short)((short)((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * param_5 >> 5
                               ) << 0xb |
                        (short)(((short)(*local_8 & 0x7e0) >> 5) * param_5 >> 5) << 5 |
                        (ushort)((short)(*local_8 & 0x1f) * param_5 >> 5);
          }
        }
        local_10 = local_10 + 1;
        local_8 = local_8 + 1;
      }
      local_10 = local_10 + (local_c - *param_1);
    }
  }
  (**(code **)(*param_2 + 0x80))(param_2,0);
  return;
}



/* ===== 549c20  FUN_00549c20  size=638 ===== */

void FUN_00549c20(short *param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int local_18;
  int local_14;
  ushort *local_10;
  int local_c;
  ushort *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_c);
  local_10 = (ushort *)(iVar1 + (param_4 * local_c + param_3) * 2);
  local_8 = (ushort *)(param_1 + 4);
  if (local_8 != (ushort *)0x0) {
    for (local_14 = 0; local_14 < param_1[1]; local_14 = local_14 + 1) {
      for (local_18 = 0; local_18 < *param_1; local_18 = local_18 + 1) {
        if (*local_8 != param_1[3]) {
          if (DAT_007a226c == '\0') {
            *local_10 = (short)((int)((short)(*local_10 & 0x7c00) >> 10) *
                                (int)((short)(*local_8 & 0x7c00) >> 10) >> 5) << 10 |
                        (short)((int)((short)(*local_10 & 0x3e0) >> 5) *
                                (int)((short)(*local_8 & 0x3e0) >> 5) >> 5) << 5 |
                        (ushort)((int)(short)(*local_10 & 0x1f) * (int)(short)(*local_8 & 0x1f) >> 5
                                );
          }
          else {
            *local_10 = (short)((int)(short)((int)((int)(short)*local_10 & 0xf800U) >> 0xb) *
                                (int)(short)((int)((int)(short)*local_8 & 0xf800U) >> 0xb) >> 5) <<
                        0xb | (short)((int)((short)(*local_10 & 0x7e0) >> 5) *
                                      (int)((short)(*local_8 & 0x7e0) >> 5) >> 6) << 5 |
                        (ushort)((int)(short)(*local_10 & 0x1f) * (int)(short)(*local_8 & 0x1f) >> 5
                                );
          }
        }
        local_10 = local_10 + 1;
        local_8 = local_8 + 1;
      }
      local_10 = local_10 + (local_c - *param_1);
    }
  }
  (**(code **)(*param_2 + 0x80))(param_2,0);
  return;
}



/* ===== 549ea0  FUN_00549ea0  size=105 ===== */

void FUN_00549ea0(void)

{
  undefined4 uVar1;
  int local_c;
  int local_8;
  
  for (local_c = 0; local_c < 0x40; local_c = local_c + 1) {
    for (local_8 = 0; local_8 < 0x40; local_8 = local_8 + 1) {
      uVar1 = FUN_006cd580();
      *(undefined4 *)(&DAT_009a8538 + local_c * 4 + local_8 * 0x100) = uVar1;
    }
  }
  return;
}



/* ===== 549f10  FUN_00549f10  size=2123 ===== */

undefined4 FUN_00549f10(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  short local_44;
  short local_40;
  int local_38;
  short local_24;
  int local_20;
  int local_18;
  ushort *local_14;
  ushort *local_8;
  
  local_8 = (ushort *)*param_1;
  local_14 = (ushort *)param_1[1];
  iVar1 = param_1[2];
  iVar2 = param_1[3];
  iVar3 = param_1[4];
  local_18 = 0;
  local_38 = 0;
  for (local_4c = 0; local_4c < (int)(900 / (longlong)DAT_0076a750); local_4c = local_4c + 1) {
    for (local_20 = 0; local_20 < 0x4b0; local_20 = local_20 + 1) {
      if (local_38 == 0) {
        if (local_18 == 0) {
          *local_14 = *local_8;
        }
        else if (local_18 == 1) {
          *local_14 = (ushort)(*(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) * 4 +
                                       ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 0x100) <<
                              0xb) |
                      (ushort)(*(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 4 +
                                       ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 0x100) << 5) |
                      (ushort)*(undefined4 *)
                               (&DAT_009a8538 +
                               (uint)((byte)local_8[1] & 0x1f) * 4 +
                               (uint)((byte)*local_8 & 0x1f) * 0x100);
          local_8 = local_8 + 1;
        }
        else {
          *local_14 = (ushort)(*(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 4 +
                                       ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) * 0x100) <<
                              0xb) |
                      (ushort)(*(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 4 +
                                       ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 0x100) << 5)
                      | (ushort)*(undefined4 *)
                                 (&DAT_009a8538 +
                                 (uint)((byte)*local_8 & 0x1f) * 4 +
                                 (uint)((byte)local_8[1] & 0x1f) * 0x100);
          local_8 = local_8 + 1;
        }
        if (local_18 == 2) {
          local_50 = 0;
        }
        else {
          local_50 = local_18 + 1;
        }
        local_18 = local_50;
      }
      else if (local_38 == 1) {
        if (local_18 == 0) {
          *local_14 = (ushort)(*(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)local_8[iVar3] & 0xf800U) >> 0xb) * 4 +
                                       ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 0x100) <<
                              0xb) |
                      (ushort)(*(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)local_8[iVar3] & 0x7e0U) >> 5) * 4 +
                                       ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 0x100) << 5) |
                      (ushort)*(undefined4 *)
                               (&DAT_009a8538 +
                               (uint)((byte)local_8[iVar3] & 0x1f) * 4 +
                               (uint)((byte)*local_8 & 0x1f) * 0x100);
        }
        else if (local_18 == 1) {
          local_24 = *(short *)(&DAT_009a8538 +
                               ((int)((int)(short)local_8[iVar3 + 1] & 0xf800U) >> 0xb) * 4 +
                               ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) * 0x100);
          local_44 = *(short *)(&DAT_009a8538 +
                               ((int)((int)(short)local_8[iVar3 + 1] & 0x7e0U) >> 5) * 4 +
                               ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 0x100);
          local_40 = *(short *)(&DAT_009a8538 +
                               (uint)((byte)local_8[iVar3 + 1] & 0x1f) * 4 +
                               (uint)((byte)local_8[1] & 0x1f) * 0x100);
          *local_14 = (ushort)(*(int *)(&DAT_009a8538 +
                                       local_24 * 4 +
                                       ((int)((int)(short)local_14[-1] & 0xf800U) >> 0xb) * 0x100)
                              << 0xb) |
                      (ushort)(*(int *)(&DAT_009a8538 +
                                       local_44 * 4 +
                                       ((int)((int)(short)local_14[-1] & 0x7e0U) >> 5) * 0x100) << 5
                              ) |
                      (ushort)*(undefined4 *)
                               (&DAT_009a8538 +
                               local_40 * 4 + (uint)((byte)local_14[-1] & 0x1f) * 0x100);
          local_8 = local_8 + 1;
        }
        else {
          *local_14 = (ushort)(*(int *)(&DAT_009a8538 +
                                       local_24 * 4 +
                                       *(short *)(&DAT_009a8538 +
                                                 ((int)((int)(short)local_8[iVar3 + 1] & 0xf800U) >>
                                                 0xb) * 4 +
                                                 ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) *
                                                 0x100) * 0x100) << 0xb) |
                      (ushort)(*(int *)(&DAT_009a8538 +
                                       local_44 * 4 +
                                       *(short *)(&DAT_009a8538 +
                                                 ((int)((int)(short)local_8[iVar3 + 1] & 0x7e0U) >>
                                                 5) * 4 + ((int)((int)(short)local_8[1] & 0x7e0U) >>
                                                          5) * 0x100) * 0x100) << 5) |
                      (ushort)*(undefined4 *)
                               (&DAT_009a8538 +
                               local_40 * 4 +
                               *(short *)(&DAT_009a8538 +
                                         (uint)((byte)local_8[iVar3 + 1] & 0x1f) * 4 +
                                         (uint)((byte)local_8[1] & 0x1f) * 0x100) * 0x100);
          local_8 = local_8 + 1;
        }
        if (local_18 == 2) {
          local_54 = 0;
        }
        else {
          local_54 = local_18 + 1;
        }
        local_18 = local_54;
      }
      else {
        if (local_18 == 0) {
          *local_14 = (ushort)(*(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 4 +
                                       ((int)((int)(short)local_8[iVar3] & 0xf800U) >> 0xb) * 0x100)
                              << 0xb) |
                      (ushort)(*(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 4 +
                                       ((int)((int)(short)local_8[iVar3] & 0x7e0U) >> 5) * 0x100) <<
                              5) |
                      (ushort)*(undefined4 *)
                               (&DAT_009a8538 +
                               (uint)((byte)*local_8 & 0x1f) * 4 +
                               (uint)((byte)local_8[iVar3] & 0x1f) * 0x100);
        }
        else if (local_18 == 1) {
          local_24 = *(short *)(&DAT_009a8538 +
                               ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) * 4 +
                               ((int)((int)(short)local_8[iVar3 + 1] & 0xf800U) >> 0xb) * 0x100);
          local_44 = *(short *)(&DAT_009a8538 +
                               ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 4 +
                               ((int)((int)(short)local_8[iVar3 + 1] & 0x7e0U) >> 5) * 0x100);
          local_40 = *(short *)(&DAT_009a8538 +
                               (uint)((byte)local_8[1] & 0x1f) * 4 +
                               (uint)((byte)local_8[iVar3 + 1] & 0x1f) * 0x100);
          *local_14 = (ushort)(*(int *)(&DAT_009a8538 +
                                       local_24 * 4 +
                                       ((int)((int)(short)local_14[-1] & 0xf800U) >> 0xb) * 0x100)
                              << 0xb) |
                      (ushort)(*(int *)(&DAT_009a8538 +
                                       local_44 * 4 +
                                       ((int)((int)(short)local_14[-1] & 0x7e0U) >> 5) * 0x100) << 5
                              ) |
                      (ushort)*(undefined4 *)
                               (&DAT_009a8538 +
                               local_40 * 4 + (uint)((byte)local_14[-1] & 0x1f) * 0x100);
          local_8 = local_8 + 1;
        }
        else {
          *local_14 = (ushort)(*(int *)(&DAT_009a8538 +
                                       local_24 * 4 +
                                       *(short *)(&DAT_009a8538 +
                                                 ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) *
                                                 4 + ((int)((int)(short)local_8[iVar3 + 1] & 0xf800U
                                                           ) >> 0xb) * 0x100) * 0x100) << 0xb) |
                      (ushort)(*(int *)(&DAT_009a8538 +
                                       local_44 * 4 +
                                       *(short *)(&DAT_009a8538 +
                                                 ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 4 +
                                                 ((int)((int)(short)local_8[iVar3 + 1] & 0x7e0U) >>
                                                 5) * 0x100) * 0x100) << 5) |
                      (ushort)*(undefined4 *)
                               (&DAT_009a8538 +
                               local_40 * 4 +
                               *(short *)(&DAT_009a8538 +
                                         (uint)((byte)local_8[1] & 0x1f) * 4 +
                                         (uint)((byte)local_8[iVar3 + 1] & 0x1f) * 0x100) * 0x100);
          local_8 = local_8 + 1;
        }
        if (local_18 == 2) {
          local_58 = 0;
        }
        else {
          local_58 = local_18 + 1;
        }
        local_18 = local_58;
      }
      local_14 = local_14 + 1;
    }
    if (local_38 == 0) {
      local_8 = local_8 + -800;
    }
    else {
      local_8 = local_8 + iVar1;
    }
    local_14 = local_14 + iVar2;
    if (local_38 == 2) {
      local_5c = 0;
    }
    else {
      local_5c = local_38 + 1;
    }
    local_38 = local_5c;
  }
  func_0x02d90000(&DAT_008ccd34);
  return 1;
}



/* ===== 54a760  FUN_0054a760  size=735 ===== */

void FUN_0054a760(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uintptr_t uVar2;
  int local_248;
  int local_244;
  int local_240;
  uint local_234;
  int local_230;
  undefined4 local_22c [4];
  int local_21c;
  int local_208;
  undefined4 local_1ac [4];
  int local_19c;
  int local_188;
  uintptr_t local_12c [73];
  int local_8;
  
  (**(code **)(*param_3 + 0x80))(param_3,0);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  local_22c[0] = 0x7c;
  iVar1 = (**(code **)(*param_3 + 100))(param_3,0,local_22c,1,0);
  if (iVar1 == 0) {
    uVar2 = local_21c >> 1;
    local_8 = local_208 + param_4[1] * uVar2 * 2 + *param_4 * 2;
    local_1ac[0] = 0x7c;
    iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_1ac,1,0);
    if (iVar1 == 0) {
      local_19c = local_19c >> 1;
      local_230 = local_188 + param_2[1] * local_19c * 2 + *param_2 * 2;
      for (local_240 = 0; local_240 < DAT_0076a750; local_240 = local_240 + 1) {
        local_12c[local_240 * 6] =
             local_8 + local_240 * uVar2 * (int)(600 / (longlong)DAT_0076a750) * 2;
        local_12c[local_240 * 6 + 2] = uVar2 - 800;
        local_12c[local_240 * 6 + 1] =
             local_230 + local_240 * local_19c * (int)(900 / (longlong)DAT_0076a750) * 2;
        local_12c[local_240 * 6 + 3] = local_19c - 0x4b0;
        local_12c[local_240 * 6 + 4] = uVar2;
        local_12c[local_240 * 6 + 5] = 0;
      }
      DAT_008ccd34 = 0;
      for (local_244 = 1; local_244 < DAT_0076a750; local_244 = local_244 + 1) {
        uVar2 = _beginthreadex((void *)0x0,0,FUN_00549f10,local_12c + local_244 * 6,0,&local_234);
        local_12c[local_244 * 6 + 5] = uVar2;
      }
      FUN_00549f10(local_12c);
      do {
      } while (DAT_008ccd34 < DAT_0076a750);
      for (local_248 = 1; local_248 < DAT_0076a750; local_248 = local_248 + 1) {
        func_0x02d404dc(local_12c[local_248 * 6 + 5]);
      }
      (**(code **)(*param_3 + 0x80))(param_3,0);
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
  }
  return;
}



/* ===== 54aa40  FUN_0054aa40  size=3204 ===== */

void FUN_0054aa40(int *param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  short sVar9;
  int iVar10;
  ushort *puVar11;
  ushort uVar12;
  ushort uVar13;
  int iVar14;
  short sVar15;
  short sVar16;
  ushort uVar17;
  ushort *puVar18;
  ushort *local_1a8;
  ushort *local_1a4;
  ushort *local_194;
  ushort *local_188;
  ushort *local_178;
  int local_120;
  int local_114;
  ushort *local_110;
  undefined4 local_10c [4];
  int local_fc;
  int local_e8;
  undefined4 local_8c [4];
  int local_7c;
  int local_68;
  ushort *local_8;
  
  (**(code **)(*param_3 + 0x80))(param_3,0);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  local_10c[0] = 0x7c;
  iVar10 = (**(code **)(*param_3 + 100))(param_3,0,local_10c,1,0);
  if (iVar10 == 0) {
    iVar14 = local_fc >> 1;
    local_8 = (ushort *)(local_e8 + param_4[1] * iVar14 * 2 + *param_4 * 2);
    local_8c[0] = 0x7c;
    iVar10 = (**(code **)(*param_1 + 100))(param_1,0,local_8c,1,0);
    if (iVar10 == 0) {
      local_7c = local_7c >> 1;
      local_110 = (ushort *)(local_68 + param_2[1] * local_7c * 2 + *param_2 * 2);
      if ((param_5 == 0) || (param_5 == 4)) {
        for (local_120 = 0; local_120 < 300; local_120 = local_120 + 1) {
          for (local_114 = 0; local_114 < 400; local_114 = local_114 + 1) {
            *local_110 = (ushort)(((int)(short)((int)((int)(short)*local_8 & 0xf800U) >> 0xb) +
                                   (int)(short)((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) +
                                   (int)(short)((int)((int)(short)local_8[iVar14] & 0xf800U) >> 0xb)
                                   + 2 + (int)(short)((int)((int)(short)local_8[iVar14 + 1] &
                                                           0xf800U) >> 0xb) >> 2) << 0xb) |
                         (ushort)(((int)((short)(*local_8 & 0x7e0) >> 5) +
                                   (int)((short)(local_8[1] & 0x7e0) >> 5) +
                                   (int)((short)(local_8[iVar14] & 0x7e0) >> 5) + 2 +
                                   (int)((short)(local_8[iVar14 + 1] & 0x7e0) >> 5) >> 2) << 5) |
                         (ushort)((int)(short)(*local_8 & 0x1f) + (int)(short)(local_8[1] & 0x1f) +
                                  (int)(short)(local_8[iVar14] & 0x1f) + 2 +
                                  (int)(short)(local_8[iVar14 + 1] & 0x1f) >> 2);
            local_8 = local_8 + 2;
            local_110 = local_110 + 1;
          }
          local_8 = local_8 + iVar14 * 2 + -800;
          local_110 = local_110 + local_7c + -400;
        }
      }
      else if ((param_5 == 2) || (param_5 == 6)) {
        for (local_120 = 0; local_120 < 900; local_120 = local_120 + 3) {
          local_1a8 = local_8;
          local_194 = local_8 + iVar14;
          local_1a4 = local_110;
          local_178 = local_110 + local_7c;
          local_188 = local_178 + local_7c;
          for (local_114 = 0; local_114 < 0x4b0; local_114 = local_114 + 3) {
            sVar2 = (short)((int)((int)(short)*local_1a8 & 0xf800U) >> 0xb);
            sVar5 = (short)(*local_1a8 & 0x7e0) >> 5;
            uVar12 = *local_1a8 & 0x1f;
            *local_1a4 = *local_1a8;
            puVar11 = local_1a8 + 1;
            sVar3 = (short)((int)((int)(short)*local_194 & 0xf800U) >> 0xb);
            sVar15 = (short)(*local_194 & 0x7e0) >> 5;
            uVar6 = *local_194 & 0x1f;
            *local_188 = *local_194;
            puVar18 = local_194 + 1;
            *local_178 = (ushort)((sVar2 + 1 + (int)sVar3 >> 1) << 0xb) |
                         (ushort)((sVar5 + 1 + (int)sVar15 >> 1) << 5) |
                         (ushort)((short)uVar12 + 1 + (int)(short)uVar6 >> 1);
            sVar4 = (short)((int)((int)(short)*puVar11 & 0xf800U) >> 0xb);
            sVar7 = (short)(*puVar11 & 0x7e0) >> 5;
            uVar13 = *puVar11 & 0x1f;
            local_1a4[1] = (ushort)((sVar2 + 1 + (int)sVar4 >> 1) << 0xb) |
                           (ushort)((sVar5 + 1 + (int)sVar7 >> 1) << 5) |
                           (ushort)((short)uVar12 + 1 + (int)(short)uVar13 >> 1);
            sVar9 = (short)((int)((int)(short)*puVar18 & 0xf800U) >> 0xb);
            sVar16 = (short)(*puVar18 & 0x7e0) >> 5;
            uVar8 = *puVar18 & 0x1f;
            local_188[1] = (ushort)((sVar3 + 1 + (int)sVar9 >> 1) << 0xb) |
                           (ushort)((sVar15 + 1 + (int)sVar16 >> 1) << 5) |
                           (ushort)((short)uVar6 + 1 + (int)(short)uVar8 >> 1);
            local_178[1] = (ushort)(((int)sVar2 + (int)sVar3 + (int)sVar4 + 2 + (int)sVar9 >> 2) <<
                                   0xb) |
                           (ushort)(((int)sVar5 + (int)sVar15 + (int)sVar7 + 2 + (int)sVar16 >> 2)
                                   << 5) |
                           (ushort)((int)(short)uVar12 + (int)(short)uVar6 + (int)(short)uVar13 + 2
                                    + (int)(short)uVar8 >> 2);
            local_1a4[2] = *puVar11;
            local_1a4 = local_1a4 + 3;
            local_1a8 = local_1a8 + 2;
            local_188[2] = *puVar18;
            local_188 = local_188 + 3;
            local_194 = local_194 + 2;
            local_178[2] = (ushort)((sVar4 + 1 + (int)sVar9 >> 1) << 0xb) |
                           (ushort)((sVar7 + 1 + (int)sVar16 >> 1) << 5) |
                           (ushort)((short)uVar13 + 1 + (int)(short)uVar8 >> 1);
            local_178 = local_178 + 3;
          }
          local_8 = local_8 + iVar14 * 2;
          local_110 = local_110 + local_7c * 3;
        }
      }
      else if ((param_5 == 3) || (param_5 == 7)) {
        for (local_120 = 0; local_120 < 600; local_120 = local_120 + 1) {
          for (local_114 = 0; local_114 < 800; local_114 = local_114 + 1) {
            sVar2 = (short)((int)((int)(short)*local_8 & 0xf800U) >> 0xb);
            sVar5 = (short)(*local_8 & 0x7e0) >> 5;
            uVar17 = *local_8 & 0x1f;
            sVar3 = (short)((int)((int)(short)local_8[1] & 0xf800U) >> 0xb);
            sVar7 = (short)(local_8[1] & 0x7e0) >> 5;
            uVar6 = local_8[1];
            sVar4 = (short)((int)((int)(short)local_8[iVar14] & 0xf800U) >> 0xb);
            sVar9 = (short)(local_8[iVar14] & 0x7e0) >> 5;
            uVar8 = local_8[iVar14];
            uVar12 = local_8[iVar14 + 1];
            uVar13 = local_8[iVar14 + 1];
            uVar1 = local_8[iVar14 + 1];
            *local_110 = *local_8;
            local_110[1] = (ushort)((sVar2 + 1 + (int)sVar3 >> 1) << 0xb) |
                           (ushort)((sVar5 + 1 + (int)sVar7 >> 1) << 5) |
                           (ushort)((short)uVar17 + 1 + (int)(short)(uVar6 & 0x1f) >> 1);
            local_110[local_7c] =
                 (ushort)((sVar2 + 1 + (int)sVar4 >> 1) << 0xb) |
                 (ushort)((sVar5 + 1 + (int)sVar9 >> 1) << 5) |
                 (ushort)((short)uVar17 + 1 + (int)(short)(uVar8 & 0x1f) >> 1);
            local_110[local_7c + 1] =
                 (ushort)(((int)sVar2 + (int)sVar3 + (int)sVar4 + 2 +
                           (int)(short)((int)((int)(short)uVar12 & 0xf800U) >> 0xb) >> 2) << 0xb) |
                 (ushort)(((int)sVar5 + (int)sVar7 + (int)sVar9 + 2 +
                           (int)((short)(uVar13 & 0x7e0) >> 5) >> 2) << 5) |
                 (ushort)((int)(short)uVar17 + (int)(short)(uVar6 & 0x1f) +
                          (int)(short)(uVar8 & 0x1f) + 2 + (int)(short)(uVar1 & 0x1f) >> 2);
            local_8 = local_8 + 1;
            local_110 = local_110 + 2;
          }
          local_8 = local_8 + iVar14 + -800;
          local_110 = local_110 + local_7c * 2 + -0x640;
        }
      }
      (**(code **)(*param_3 + 0x80))(param_3,0);
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
  }
  return;
}



/* ===== 54b6d0  FUN_0054b6d0  size=4318 ===== */

void FUN_0054b6d0(int *param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  ushort uVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  short sVar13;
  short sVar14;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  short local_18c;
  short local_188;
  int local_180;
  short local_170;
  int local_168;
  int local_120;
  int local_114;
  ushort *local_110;
  undefined4 local_10c [4];
  int local_fc;
  int local_e8;
  undefined4 local_8c [4];
  int local_7c;
  int local_68;
  ushort *local_8;
  
  (**(code **)(*param_3 + 0x80))(param_3,0);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  local_10c[0] = 0x7c;
  iVar10 = (**(code **)(*param_3 + 100))(param_3,0,local_10c,1,0);
  if (iVar10 == 0) {
    iVar12 = local_fc >> 1;
    local_8 = (ushort *)(local_e8 + param_4[1] * iVar12 * 2 + *param_4 * 2);
    local_8c[0] = 0x7c;
    iVar10 = (**(code **)(*param_1 + 100))(param_1,0,local_8c,1,0);
    if (iVar10 == 0) {
      local_7c = local_7c >> 1;
      local_110 = (ushort *)(local_68 + param_2[1] * local_7c * 2 + *param_2 * 2);
      if ((param_5 == 0) || (param_5 == 4)) {
        for (local_120 = 0; local_120 < 300; local_120 = local_120 + 1) {
          for (local_114 = 0; local_114 < 400; local_114 = local_114 + 1) {
            *local_110 = (ushort)(((int)(short)((int)((int)(short)*local_8 & 0xf800U) >> 0xb) +
                                   (int)(short)((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) +
                                   (int)(short)((int)((int)(short)local_8[iVar12] & 0xf800U) >> 0xb)
                                   + 2 + (int)(short)((int)((int)(short)local_8[iVar12 + 1] &
                                                           0xf800U) >> 0xb) >> 2) << 0xb) |
                         (ushort)(((int)((short)(*local_8 & 0x7e0) >> 5) +
                                   (int)((short)(local_8[1] & 0x7e0) >> 5) +
                                   (int)((short)(local_8[iVar12] & 0x7e0) >> 5) + 2 +
                                   (int)((short)(local_8[iVar12 + 1] & 0x7e0) >> 5) >> 2) << 5) |
                         (ushort)((int)(short)(*local_8 & 0x1f) + (int)(short)(local_8[1] & 0x1f) +
                                  (int)(short)(local_8[iVar12] & 0x1f) + 2 +
                                  (int)(short)(local_8[iVar12 + 1] & 0x1f) >> 2);
            local_8 = local_8 + 2;
            local_110 = local_110 + 1;
          }
          local_8 = local_8 + iVar12 * 2 + -800;
          local_110 = local_110 + local_7c + -400;
        }
      }
      else if ((param_5 == 2) || (param_5 == 6)) {
        local_168 = 0;
        local_180 = 0;
        for (local_120 = 0; local_120 < 900; local_120 = local_120 + 1) {
          for (local_114 = 0; local_114 < 0x4b0; local_114 = local_114 + 1) {
            if (local_180 == 0) {
              if (local_168 == 0) {
                *local_110 = *local_8;
              }
              else if (local_168 == 1) {
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) * 4 +
                                              ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 0x100
                                              ) << 0xb) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 4 +
                                              ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 0x100)
                                     << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      (uint)((byte)local_8[1] & 0x1f) * 4 +
                                      (uint)((byte)*local_8 & 0x1f) * 0x100);
                local_8 = local_8 + 1;
              }
              else {
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 4 +
                                              ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) *
                                              0x100) << 0xb) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 4 +
                                              ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 0x100)
                                     << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      (uint)((byte)*local_8 & 0x1f) * 4 +
                                      (uint)((byte)local_8[1] & 0x1f) * 0x100);
                local_8 = local_8 + 1;
              }
              if (local_168 == 2) {
                local_1d4 = 0;
              }
              else {
                local_1d4 = local_168 + 1;
              }
              local_168 = local_1d4;
            }
            else if (local_180 == 1) {
              if (local_168 == 0) {
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)local_8[iVar12] & 0xf800U) >> 0xb)
                                              * 4 + ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) *
                                                    0x100) << 0xb) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)local_8[iVar12] & 0x7e0U) >> 5) * 4
                                              + ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 0x100)
                                     << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      (uint)((byte)local_8[iVar12] & 0x1f) * 4 +
                                      (uint)((byte)*local_8 & 0x1f) * 0x100);
              }
              else if (local_168 == 1) {
                local_170 = *(short *)(&DAT_009a8538 +
                                      ((int)((int)(short)local_8[iVar12 + 1] & 0xf800U) >> 0xb) * 4
                                      + ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) * 0x100);
                local_18c = *(short *)(&DAT_009a8538 +
                                      ((int)((int)(short)local_8[iVar12 + 1] & 0x7e0U) >> 5) * 4 +
                                      ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 0x100);
                local_188 = *(short *)(&DAT_009a8538 +
                                      (uint)((byte)local_8[iVar12 + 1] & 0x1f) * 4 +
                                      (uint)((byte)local_8[1] & 0x1f) * 0x100);
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              local_170 * 4 +
                                              ((int)((int)(short)local_110[-1] & 0xf800U) >> 0xb) *
                                              0x100) << 0xb) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              local_18c * 4 +
                                              ((int)((int)(short)local_110[-1] & 0x7e0U) >> 5) *
                                              0x100) << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      local_188 * 4 + (uint)((byte)local_110[-1] & 0x1f) * 0x100);
                local_8 = local_8 + 1;
              }
              else {
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              local_170 * 4 +
                                              *(short *)(&DAT_009a8538 +
                                                        ((int)((int)(short)local_8[iVar12 + 1] &
                                                              0xf800U) >> 0xb) * 4 +
                                                        ((int)((int)(short)local_8[1] & 0xf800U) >>
                                                        0xb) * 0x100) * 0x100) << 0xb) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              local_18c * 4 +
                                              *(short *)(&DAT_009a8538 +
                                                        ((int)((int)(short)local_8[iVar12 + 1] &
                                                              0x7e0U) >> 5) * 4 +
                                                        ((int)((int)(short)local_8[1] & 0x7e0U) >> 5
                                                        ) * 0x100) * 0x100) << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      local_188 * 4 +
                                      *(short *)(&DAT_009a8538 +
                                                (uint)((byte)local_8[iVar12 + 1] & 0x1f) * 4 +
                                                (uint)((byte)local_8[1] & 0x1f) * 0x100) * 0x100);
                local_8 = local_8 + 1;
              }
              if (local_168 == 2) {
                local_1d8 = 0;
              }
              else {
                local_1d8 = local_168 + 1;
              }
              local_168 = local_1d8;
            }
            else {
              if (local_168 == 0) {
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 4 +
                                              ((int)((int)(short)local_8[iVar12] & 0xf800U) >> 0xb)
                                              * 0x100) << 0xb) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 4 +
                                              ((int)((int)(short)local_8[iVar12] & 0x7e0U) >> 5) *
                                              0x100) << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      (uint)((byte)*local_8 & 0x1f) * 4 +
                                      (uint)((byte)local_8[iVar12] & 0x1f) * 0x100);
              }
              else if (local_168 == 1) {
                local_170 = *(short *)(&DAT_009a8538 +
                                      ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) * 4 +
                                      ((int)((int)(short)local_8[iVar12 + 1] & 0xf800U) >> 0xb) *
                                      0x100);
                local_18c = *(short *)(&DAT_009a8538 +
                                      ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 4 +
                                      ((int)((int)(short)local_8[iVar12 + 1] & 0x7e0U) >> 5) * 0x100
                                      );
                local_188 = *(short *)(&DAT_009a8538 +
                                      (uint)((byte)local_8[1] & 0x1f) * 4 +
                                      (uint)((byte)local_8[iVar12 + 1] & 0x1f) * 0x100);
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              local_170 * 4 +
                                              ((int)((int)(short)local_110[-1] & 0xf800U) >> 0xb) *
                                              0x100) << 0xb) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              local_18c * 4 +
                                              ((int)((int)(short)local_110[-1] & 0x7e0U) >> 5) *
                                              0x100) << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      local_188 * 4 + (uint)((byte)local_110[-1] & 0x1f) * 0x100);
                local_8 = local_8 + 1;
              }
              else {
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              local_170 * 4 +
                                              *(short *)(&DAT_009a8538 +
                                                        ((int)((int)(short)local_8[1] & 0xf800U) >>
                                                        0xb) * 4 +
                                                        ((int)((int)(short)local_8[iVar12 + 1] &
                                                              0xf800U) >> 0xb) * 0x100) * 0x100) <<
                                     0xb) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              local_18c * 4 +
                                              *(short *)(&DAT_009a8538 +
                                                        ((int)((int)(short)local_8[1] & 0x7e0U) >> 5
                                                        ) * 4 + ((int)((int)(short)local_8[iVar12 + 
                                                  1] & 0x7e0U) >> 5) * 0x100) * 0x100) << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      local_188 * 4 +
                                      *(short *)(&DAT_009a8538 +
                                                (uint)((byte)local_8[1] & 0x1f) * 4 +
                                                (uint)((byte)local_8[iVar12 + 1] & 0x1f) * 0x100) *
                                      0x100);
                local_8 = local_8 + 1;
              }
              if (local_168 == 2) {
                local_1dc = 0;
              }
              else {
                local_1dc = local_168 + 1;
              }
              local_168 = local_1dc;
            }
            local_110 = local_110 + 1;
          }
          if (local_180 == 0) {
            local_8 = local_8 + -800;
          }
          else {
            local_8 = local_8 + iVar12 + -800;
          }
          local_110 = local_110 + local_7c + -0x4b0;
          if (local_180 == 2) {
            local_1e0 = 0;
          }
          else {
            local_1e0 = local_180 + 1;
          }
          local_180 = local_1e0;
        }
      }
      else if ((param_5 == 3) || (param_5 == 7)) {
        for (local_120 = 0; local_120 < 600; local_120 = local_120 + 1) {
          for (local_114 = 0; local_114 < 800; local_114 = local_114 + 1) {
            sVar6 = (short)((int)((int)(short)*local_8 & 0xf800U) >> 0xb);
            sVar13 = (short)(*local_8 & 0x7e0) >> 5;
            uVar9 = *local_8 & 0x1f;
            sVar7 = (short)((int)((int)(short)local_8[1] & 0xf800U) >> 0xb);
            sVar14 = (short)(local_8[1] & 0x7e0) >> 5;
            uVar1 = local_8[1];
            sVar8 = (short)((int)((int)(short)local_8[iVar12] & 0xf800U) >> 0xb);
            sVar11 = (short)(local_8[iVar12] & 0x7e0) >> 5;
            uVar2 = local_8[iVar12];
            uVar3 = local_8[iVar12 + 1];
            uVar4 = local_8[iVar12 + 1];
            uVar5 = local_8[iVar12 + 1];
            *local_110 = *local_8;
            local_110[1] = (ushort)((sVar6 + 1 + (int)sVar7 >> 1) << 0xb) |
                           (ushort)((sVar13 + 1 + (int)sVar14 >> 1) << 5) |
                           (ushort)((short)uVar9 + 1 + (int)(short)(uVar1 & 0x1f) >> 1);
            local_110[local_7c] =
                 (ushort)((sVar6 + 1 + (int)sVar8 >> 1) << 0xb) |
                 (ushort)((sVar13 + 1 + (int)sVar11 >> 1) << 5) |
                 (ushort)((short)uVar9 + 1 + (int)(short)(uVar2 & 0x1f) >> 1);
            local_110[local_7c + 1] =
                 (ushort)(((int)sVar6 + (int)sVar7 + (int)sVar8 + 2 +
                           (int)(short)((int)((int)(short)uVar3 & 0xf800U) >> 0xb) >> 2) << 0xb) |
                 (ushort)(((int)sVar13 + (int)sVar14 + (int)sVar11 + 2 +
                           (int)((short)(uVar4 & 0x7e0) >> 5) >> 2) << 5) |
                 (ushort)((int)(short)uVar9 + (int)(short)(uVar1 & 0x1f) +
                          (int)(short)(uVar2 & 0x1f) + 2 + (int)(short)(uVar5 & 0x1f) >> 2);
            local_8 = local_8 + 1;
            local_110 = local_110 + 2;
          }
          local_8 = local_8 + iVar12 + -800;
          local_110 = local_110 + local_7c * 2 + -0x640;
        }
      }
      (**(code **)(*param_3 + 0x80))(param_3,0);
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
  }
  return;
}



/* ===== 54c7b0  FUN_0054c7b0  size=4328 ===== */

void FUN_0054c7b0(int *param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  ushort uVar12;
  int iVar13;
  short sVar14;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int local_1d4;
  short local_18c;
  short local_188;
  int local_180;
  short local_170;
  int local_168;
  int local_120;
  int local_114;
  ushort *local_110;
  undefined4 local_10c [4];
  int local_fc;
  int local_e8;
  undefined4 local_8c [4];
  int local_7c;
  int local_68;
  ushort *local_8;
  
  (**(code **)(*param_3 + 0x80))(param_3,0);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  local_10c[0] = 0x7c;
  iVar11 = (**(code **)(*param_3 + 100))(param_3,0,local_10c,1,0);
  if (iVar11 == 0) {
    iVar13 = local_fc >> 1;
    local_8 = (ushort *)(local_e8 + param_4[1] * iVar13 * 2 + *param_4 * 2);
    local_8c[0] = 0x7c;
    iVar11 = (**(code **)(*param_1 + 100))(param_1,0,local_8c,1,0);
    if (iVar11 == 0) {
      local_7c = local_7c >> 1;
      local_110 = (ushort *)(local_68 + param_2[1] * local_7c * 2 + *param_2 * 2);
      if ((param_5 == 0) || (param_5 == 4)) {
        for (local_120 = 0; local_120 < 300; local_120 = local_120 + 1) {
          for (local_114 = 0; local_114 < 400; local_114 = local_114 + 1) {
            *local_110 = (ushort)(((int)(short)((int)((int)(short)*local_8 & 0xf800U) >> 10) +
                                   (int)(short)((int)((int)(short)local_8[1] & 0xf800U) >> 10) +
                                   (int)(short)((int)((int)(short)local_8[iVar13] & 0xf800U) >> 10)
                                   + 2 + (int)(short)((int)((int)(short)local_8[iVar13 + 1] &
                                                           0xf800U) >> 10) >> 2) << 10) |
                         (ushort)(((int)((short)(*local_8 & 0x7e0) >> 5) +
                                   (int)((short)(local_8[1] & 0x7e0) >> 5) +
                                   (int)((short)(local_8[iVar13] & 0x7e0) >> 5) + 2 +
                                   (int)((short)(local_8[iVar13 + 1] & 0x7e0) >> 5) >> 2) << 5) |
                         (ushort)((int)(short)(*local_8 & 0x1f) + (int)(short)(local_8[1] & 0x1f) +
                                  (int)(short)(local_8[iVar13] & 0x1f) + 2 +
                                  (int)(short)(local_8[iVar13 + 1] & 0x1f) >> 2);
            local_8 = local_8 + 2;
            local_110 = local_110 + 1;
          }
          local_8 = local_8 + iVar13 * 2 + -800;
          local_110 = local_110 + local_7c + -400;
        }
      }
      else if ((param_5 == 2) || (param_5 == 6)) {
        local_168 = 0;
        local_180 = 0;
        for (local_120 = 0; local_120 < 900; local_120 = local_120 + 1) {
          for (local_114 = 0; local_114 < 0x4b0; local_114 = local_114 + 1) {
            if (local_180 == 0) {
              if (local_168 == 0) {
                *local_110 = *local_8;
              }
              else if (local_168 == 1) {
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)local_8[1] & 0xf800U) >> 10) * 4 +
                                              ((int)((int)(short)*local_8 & 0xf800U) >> 10) * 0x100)
                                     << 10) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 4 +
                                              ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 0x100)
                                     << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      (uint)((byte)local_8[1] & 0x1f) * 4 +
                                      (uint)((byte)*local_8 & 0x1f) * 0x100);
                local_8 = local_8 + 1;
              }
              else {
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)*local_8 & 0xf800U) >> 10) * 4 +
                                              ((int)((int)(short)local_8[1] & 0xf800U) >> 10) *
                                              0x100) << 10) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 4 +
                                              ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 0x100)
                                     << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      (uint)((byte)*local_8 & 0x1f) * 4 +
                                      (uint)((byte)local_8[1] & 0x1f) * 0x100);
                local_8 = local_8 + 1;
              }
              if (local_168 == 2) {
                local_1d4 = 0;
              }
              else {
                local_1d4 = local_168 + 1;
              }
              local_168 = local_1d4;
            }
            else if (local_180 == 1) {
              if (local_168 == 0) {
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)local_8[iVar13] & 0xf800U) >> 10) *
                                              4 + ((int)((int)(short)*local_8 & 0xf800U) >> 10) *
                                                  0x100) << 10) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)local_8[iVar13] & 0x7e0U) >> 5) * 4
                                              + ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 0x100)
                                     << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      (uint)((byte)local_8[iVar13] & 0x1f) * 4 +
                                      (uint)((byte)*local_8 & 0x1f) * 0x100);
              }
              else if (local_168 == 1) {
                local_170 = *(short *)(&DAT_009a8538 +
                                      ((int)((int)(short)local_8[iVar13 + 1] & 0xf800U) >> 10) * 4 +
                                      ((int)((int)(short)local_8[1] & 0xf800U) >> 10) * 0x100);
                local_18c = *(short *)(&DAT_009a8538 +
                                      ((int)((int)(short)local_8[iVar13 + 1] & 0x7e0U) >> 5) * 4 +
                                      ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 0x100);
                local_188 = *(short *)(&DAT_009a8538 +
                                      (uint)((byte)local_8[iVar13 + 1] & 0x1f) * 4 +
                                      (uint)((byte)local_8[1] & 0x1f) * 0x100);
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              local_170 * 4 +
                                              ((int)((int)(short)local_110[-1] & 0xf800U) >> 10) *
                                              0x100) << 10) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              local_18c * 4 +
                                              ((int)((int)(short)local_110[-1] & 0x7e0U) >> 5) *
                                              0x100) << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      local_188 * 4 + (uint)((byte)local_110[-1] & 0x1f) * 0x100);
                local_8 = local_8 + 1;
              }
              else {
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              local_170 * 4 +
                                              *(short *)(&DAT_009a8538 +
                                                        ((int)((int)(short)local_8[iVar13 + 1] &
                                                              0xf800U) >> 10) * 4 +
                                                        ((int)((int)(short)local_8[1] & 0xf800U) >>
                                                        10) * 0x100) * 0x100) << 10) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              local_18c * 4 +
                                              *(short *)(&DAT_009a8538 +
                                                        ((int)((int)(short)local_8[iVar13 + 1] &
                                                              0x7e0U) >> 5) * 4 +
                                                        ((int)((int)(short)local_8[1] & 0x7e0U) >> 5
                                                        ) * 0x100) * 0x100) << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      local_188 * 4 +
                                      *(short *)(&DAT_009a8538 +
                                                (uint)((byte)local_8[iVar13 + 1] & 0x1f) * 4 +
                                                (uint)((byte)local_8[1] & 0x1f) * 0x100) * 0x100);
                local_8 = local_8 + 1;
              }
              if (local_168 == 2) {
                local_1d8 = 0;
              }
              else {
                local_1d8 = local_168 + 1;
              }
              local_168 = local_1d8;
            }
            else {
              if (local_168 == 0) {
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)*local_8 & 0xf800U) >> 10) * 4 +
                                              ((int)((int)(short)local_8[iVar13] & 0xf800U) >> 10) *
                                              0x100) << 10) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 4 +
                                              ((int)((int)(short)local_8[iVar13] & 0x7e0U) >> 5) *
                                              0x100) << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      (uint)((byte)*local_8 & 0x1f) * 4 +
                                      (uint)((byte)local_8[iVar13] & 0x1f) * 0x100);
              }
              else if (local_168 == 1) {
                local_170 = *(short *)(&DAT_009a8538 +
                                      ((int)((int)(short)local_8[1] & 0xf800U) >> 10) * 4 +
                                      ((int)((int)(short)local_8[iVar13 + 1] & 0xf800U) >> 10) *
                                      0x100);
                local_18c = *(short *)(&DAT_009a8538 +
                                      ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 4 +
                                      ((int)((int)(short)local_8[iVar13 + 1] & 0x7e0U) >> 5) * 0x100
                                      );
                local_188 = *(short *)(&DAT_009a8538 +
                                      (uint)((byte)local_8[1] & 0x1f) * 4 +
                                      (uint)((byte)local_8[iVar13 + 1] & 0x1f) * 0x100);
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              local_170 * 4 +
                                              ((int)((int)(short)local_110[-1] & 0xf800U) >> 10) *
                                              0x100) << 10) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              local_18c * 4 +
                                              ((int)((int)(short)local_110[-1] & 0x7e0U) >> 5) *
                                              0x100) << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      local_188 * 4 + (uint)((byte)local_110[-1] & 0x1f) * 0x100);
                local_8 = local_8 + 1;
              }
              else {
                *local_110 = (ushort)(*(int *)(&DAT_009a8538 +
                                              local_170 * 4 +
                                              *(short *)(&DAT_009a8538 +
                                                        ((int)((int)(short)local_8[1] & 0xf800U) >>
                                                        10) * 4 + ((int)((int)(short)local_8[iVar13 
                                                  + 1] & 0xf800U) >> 10) * 0x100) * 0x100) << 10) |
                             (ushort)(*(int *)(&DAT_009a8538 +
                                              local_18c * 4 +
                                              *(short *)(&DAT_009a8538 +
                                                        ((int)((int)(short)local_8[1] & 0x7e0U) >> 5
                                                        ) * 4 + ((int)((int)(short)local_8[iVar13 + 
                                                  1] & 0x7e0U) >> 5) * 0x100) * 0x100) << 5) |
                             (ushort)*(undefined4 *)
                                      (&DAT_009a8538 +
                                      local_188 * 4 +
                                      *(short *)(&DAT_009a8538 +
                                                (uint)((byte)local_8[1] & 0x1f) * 4 +
                                                (uint)((byte)local_8[iVar13 + 1] & 0x1f) * 0x100) *
                                      0x100);
                local_8 = local_8 + 1;
              }
              if (local_168 == 2) {
                local_1dc = 0;
              }
              else {
                local_1dc = local_168 + 1;
              }
              local_168 = local_1dc;
            }
            local_110 = local_110 + 1;
          }
          if (local_180 == 0) {
            local_8 = local_8 + -800;
          }
          else {
            local_8 = local_8 + iVar13 + -800;
          }
          local_110 = local_110 + local_7c + -0x4b0;
          if (local_180 == 2) {
            local_1e0 = 0;
          }
          else {
            local_1e0 = local_180 + 1;
          }
          local_180 = local_1e0;
        }
      }
      else if ((param_5 == 3) || (param_5 == 7)) {
        for (local_120 = 0; local_120 < 600; local_120 = local_120 + 1) {
          for (local_114 = 0; local_114 < 800; local_114 = local_114 + 1) {
            sVar6 = (short)((int)((int)(short)*local_8 & 0xf800U) >> 10);
            sVar9 = (short)(*local_8 & 0x7e0) >> 5;
            uVar12 = *local_8 & 0x1f;
            sVar7 = (short)((int)((int)(short)local_8[1] & 0xf800U) >> 10);
            sVar10 = (short)(local_8[1] & 0x7e0) >> 5;
            uVar1 = local_8[1];
            sVar8 = (short)((int)((int)(short)local_8[iVar13] & 0xf800U) >> 10);
            sVar14 = (short)(local_8[iVar13] & 0x7e0) >> 5;
            uVar2 = local_8[iVar13];
            uVar3 = local_8[iVar13 + 1];
            uVar4 = local_8[iVar13 + 1];
            uVar5 = local_8[iVar13 + 1];
            *local_110 = *local_8;
            local_110[1] = (ushort)((sVar6 + 1 + (int)sVar7 >> 1) << 10) |
                           (ushort)((sVar9 + 1 + (int)sVar10 >> 1) << 5) |
                           (ushort)((short)uVar12 + 1 + (int)(short)(uVar1 & 0x1f) >> 1);
            local_110[local_7c] =
                 (ushort)((sVar6 + 1 + (int)sVar8 >> 1) << 10) |
                 (ushort)((sVar9 + 1 + (int)sVar14 >> 1) << 5) |
                 (ushort)((short)uVar12 + 1 + (int)(short)(uVar2 & 0x1f) >> 1);
            local_110[local_7c + 1] =
                 (ushort)(((int)sVar6 + (int)sVar7 + (int)sVar8 + 2 +
                           (int)(short)((int)((int)(short)uVar3 & 0xf800U) >> 10) >> 2) << 10) |
                 (ushort)(((int)sVar9 + (int)sVar10 + (int)sVar14 + 2 +
                           (int)((short)(uVar4 & 0x7e0) >> 5) >> 2) << 5) |
                 (ushort)((int)(short)uVar12 + (int)(short)(uVar1 & 0x1f) +
                          (int)(short)(uVar2 & 0x1f) + 2 + (int)(short)(uVar5 & 0x1f) >> 2);
            local_8 = local_8 + 1;
            local_110 = local_110 + 2;
          }
          local_8 = local_8 + iVar13 + -800;
          local_110 = local_110 + local_7c * 2 + -0x640;
        }
      }
      (**(code **)(*param_3 + 0x80))(param_3,0);
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
  }
  return;
}



/* ===== 54d8a0  FUN_0054d8a0  size=160 ===== */

void FUN_0054d8a0(void)

{
  undefined4 uVar1;
  int local_10;
  int local_c;
  int local_8;
  
  for (local_10 = 0; local_10 < 5; local_10 = local_10 + 1) {
    for (local_8 = 0; local_8 < 0x40; local_8 = local_8 + 1) {
      for (local_c = 0; local_c < 0x40; local_c = local_c + 1) {
        uVar1 = FUN_006cd580(5 - local_10);
        *(undefined4 *)(&DAT_00994538 + local_c * 4 + local_8 * 0x100 + local_10 * 0x4000) = uVar1;
      }
    }
  }
  return;
}



/* ===== 54d940  FUN_0054d940  size=1666 ===== */

void FUN_0054d940(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_13c;
  int local_11c;
  int local_118;
  ushort *local_110;
  undefined4 local_10c [4];
  int local_fc;
  int local_e8;
  undefined4 local_8c [4];
  int local_7c;
  int local_68;
  ushort *local_8;
  
  (**(code **)(*param_3 + 0x80))(param_3,0);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  local_10c[0] = 0x7c;
  iVar1 = (**(code **)(*param_3 + 100))(param_3,0,local_10c,1,0);
  if (iVar1 == 0) {
    iVar2 = local_fc >> 1;
    local_8 = (ushort *)(local_e8 + param_4[1] * iVar2 * 2 + *param_4 * 2);
    local_8c[0] = 0x7c;
    iVar1 = (**(code **)(*param_1 + 100))(param_1,0,local_8c,1,0);
    if (iVar1 == 0) {
      local_110 = (ushort *)(local_68 + param_2[1] * (local_7c >> 1) * 2 + *param_2 * 2);
      local_118 = 0;
      local_13c = 0;
      for (local_148 = 0; local_148 < 600; local_148 = local_148 + 1) {
        for (local_11c = 0; local_11c < 800; local_11c = local_11c + 1) {
          if (local_13c == 0) {
            if (local_118 == 0) {
              *local_110 = *local_8;
              local_14c = 4;
            }
            else {
              *local_110 = (ushort)(*(int *)(&DAT_00994538 +
                                            ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) * 4 +
                                            ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 0x100 +
                                            local_118 * 0x4000) << 0xb) |
                           (ushort)(*(int *)(&DAT_00994538 +
                                            ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 4 +
                                            ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 0x100 +
                                            local_118 * 0x4000) << 5) |
                           (ushort)*(undefined4 *)
                                    (&DAT_00994538 +
                                    (uint)((byte)local_8[1] & 0x1f) * 4 +
                                    (uint)((byte)*local_8 & 0x1f) * 0x100 + local_118 * 0x4000);
              local_8 = local_8 + 1;
              local_14c = local_118 + -1;
            }
            local_118 = local_14c;
          }
          else {
            if (local_118 == 0) {
              *local_110 = (ushort)(*(int *)(&DAT_00994538 +
                                            ((int)((int)(short)local_8[iVar2] & 0xf800U) >> 0xb) * 4
                                            + ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 0x100
                                              + local_13c * 0x4000) << 0xb) |
                           (ushort)(*(int *)(&DAT_00994538 +
                                            ((int)((int)(short)local_8[iVar2] & 0x7e0U) >> 5) * 4 +
                                            ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 0x100 +
                                            local_13c * 0x4000) << 5) |
                           (ushort)*(undefined4 *)
                                    (&DAT_00994538 +
                                    (uint)((byte)local_8[iVar2] & 0x1f) * 4 +
                                    (uint)((byte)*local_8 & 0x1f) * 0x100 + local_13c * 0x4000);
              local_150 = 4;
            }
            else {
              *local_110 = (ushort)(*(int *)(&DAT_00994538 +
                                            *(short *)(&DAT_00994538 +
                                                      ((int)((int)(short)local_8[iVar2 + 1] &
                                                            0xf800U) >> 0xb) * 4 +
                                                      ((int)((int)(short)local_8[iVar2] & 0xf800U)
                                                      >> 0xb) * 0x100 + local_118 * 0x4000) * 4 +
                                            *(short *)(&DAT_00994538 +
                                                      ((int)((int)(short)local_8[1] & 0xf800U) >>
                                                      0xb) * 4 +
                                                      ((int)((int)(short)*local_8 & 0xf800U) >> 0xb)
                                                      * 0x100 + local_118 * 0x4000) * 0x100 +
                                            local_13c * 0x4000) << 0xb) |
                           (ushort)(*(int *)(&DAT_00994538 +
                                            *(short *)(&DAT_00994538 +
                                                      ((int)((int)(short)local_8[iVar2 + 1] & 0x7e0U
                                                            ) >> 5) * 4 +
                                                      ((int)((int)(short)local_8[iVar2] & 0x7e0U) >>
                                                      5) * 0x100 + local_118 * 0x4000) * 4 +
                                            *(short *)(&DAT_00994538 +
                                                      ((int)((int)(short)local_8[1] & 0x7e0U) >> 5)
                                                      * 4 + ((int)((int)(short)*local_8 & 0x7e0U) >>
                                                            5) * 0x100 + local_118 * 0x4000) * 0x100
                                            + local_13c * 0x4000) << 5) |
                           (ushort)*(undefined4 *)
                                    (&DAT_00994538 +
                                    *(short *)(&DAT_00994538 +
                                              (uint)((byte)local_8[iVar2 + 1] & 0x1f) * 4 +
                                              (uint)((byte)local_8[iVar2] & 0x1f) * 0x100 +
                                              local_118 * 0x4000) * 4 +
                                    *(short *)(&DAT_00994538 +
                                              (uint)((byte)local_8[1] & 0x1f) * 4 +
                                              (uint)((byte)*local_8 & 0x1f) * 0x100 +
                                              local_118 * 0x4000) * 0x100 + local_13c * 0x4000);
              local_8 = local_8 + 1;
              local_150 = local_118 + -1;
            }
            local_118 = local_150;
          }
          local_110 = local_110 + 1;
        }
        if (local_13c == 0) {
          local_8 = local_8 + -0x280;
          local_154 = 4;
        }
        else {
          local_8 = local_8 + iVar2 + -0x280;
          local_154 = local_13c + -1;
        }
        local_13c = local_154;
        local_110 = local_110 + (local_7c >> 1) + -800;
      }
      (**(code **)(*param_3 + 0x80))(param_3,0);
      (**(code **)(*param_1 + 0x80))(param_1,0);
    }
  }
  return;
}



/* ===== 54dfd0  FUN_0054dfd0  size=4995 ===== */

void FUN_0054dfd0(int *param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  ushort uVar16;
  int local_1f8;
  int local_1f4;
  int local_1f0;
  int local_1ec;
  short local_1a4;
  short local_1a0;
  int local_198;
  short local_188;
  int local_180;
  int local_120;
  int local_114;
  uint *local_110;
  undefined4 local_10c [4];
  int local_fc;
  int local_e8;
  undefined4 local_8c [4];
  int local_7c;
  int local_68;
  ushort *local_8;
  
  (**(code **)(*param_3 + 0x80))(param_3,0);
  (**(code **)(*param_1 + 0x80))(param_1,0);
  local_10c[0] = 0x7c;
  iVar11 = (**(code **)(*param_3 + 100))(param_3,0,local_10c,1,0);
  if (iVar11 == 0) {
    iVar14 = local_fc >> 1;
    local_8 = (ushort *)(local_e8 + param_4[1] * iVar14 * 2 + *param_4 * 2);
    local_8c[0] = 0x7c;
    iVar11 = (**(code **)(*param_1 + 100))(param_1,0,local_8c,1,0);
    if (iVar11 == 0) {
      local_7c = local_7c >> 2;
      local_110 = (uint *)(local_68 + param_2[1] * local_7c * 4 + *param_2 * 4);
      if (DAT_007a83e0 == '\0') {
        if ((param_5 == 1) || (param_5 == 5)) {
          for (local_120 = 0; local_120 < 600; local_120 = local_120 + 1) {
            for (local_114 = 0; local_114 < 800; local_114 = local_114 + 1) {
              *local_110 = ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) << 0x13 |
                           ((int)((int)(short)*local_8 & 0x7e0U) >> 5) << 10 |
                           (uint)((byte)*local_8 & 0x1f) << 3;
              local_8 = local_8 + 1;
              local_110 = local_110 + 1;
            }
            local_8 = local_8 + iVar14 + -800;
            local_110 = local_110 + local_7c + -800;
          }
        }
        if ((param_5 == 0) || (param_5 == 4)) {
          for (local_120 = 0; local_120 < 300; local_120 = local_120 + 1) {
            for (local_114 = 0; local_114 < 400; local_114 = local_114 + 1) {
              *local_110 = ((int)(short)((int)((int)(short)*local_8 & 0xf800U) >> 0xb) +
                            (int)(short)((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) +
                            (int)(short)((int)((int)(short)local_8[iVar14] & 0xf800U) >> 0xb) + 2 +
                            (int)(short)((int)((int)(short)local_8[iVar14 + 1] & 0xf800U) >> 0xb) >>
                           2) << 0x13 |
                           ((int)((short)(*local_8 & 0x7e0) >> 5) +
                            (int)((short)(local_8[1] & 0x7e0) >> 5) +
                            (int)((short)(local_8[iVar14] & 0x7e0) >> 5) + 2 +
                            (int)((short)(local_8[iVar14 + 1] & 0x7e0) >> 5) >> 2) << 10 |
                           ((int)(short)(*local_8 & 0x1f) + (int)(short)(local_8[1] & 0x1f) +
                            (int)(short)(local_8[iVar14] & 0x1f) + 2 +
                            (int)(short)(local_8[iVar14 + 1] & 0x1f) >> 2) << 3;
              local_8 = local_8 + 2;
              local_110 = local_110 + 1;
            }
            local_8 = local_8 + iVar14 * 2 + -800;
            local_110 = local_110 + local_7c + -400;
          }
        }
        else if ((param_5 == 2) || (param_5 == 6)) {
          local_180 = 0;
          local_198 = 0;
          for (local_120 = 0; local_120 < 900; local_120 = local_120 + 1) {
            for (local_114 = 0; local_114 < 0x4b0; local_114 = local_114 + 1) {
              if (local_198 == 0) {
                if (local_180 == 0) {
                  *local_110 = (int)(short)*local_8;
                }
                else if (local_180 == 1) {
                  *local_110 = *(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) * 4 +
                                       ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 0x100) <<
                               0xb | *(int *)(&DAT_009a8538 +
                                             ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 4 +
                                             ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 0x100) <<
                                     5 | *(uint *)(&DAT_009a8538 +
                                                  (uint)((byte)local_8[1] & 0x1f) * 4 +
                                                  (uint)((byte)*local_8 & 0x1f) * 0x100);
                  local_8 = local_8 + 1;
                }
                else {
                  *local_110 = *(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 4 +
                                       ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) * 0x100) <<
                               0xb | *(int *)(&DAT_009a8538 +
                                             ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 4 +
                                             ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 0x100)
                                     << 5 |
                               *(uint *)(&DAT_009a8538 +
                                        (uint)((byte)*local_8 & 0x1f) * 4 +
                                        (uint)((byte)local_8[1] & 0x1f) * 0x100);
                  local_8 = local_8 + 1;
                }
                if (local_180 == 2) {
                  local_1ec = 0;
                }
                else {
                  local_1ec = local_180 + 1;
                }
                local_180 = local_1ec;
              }
              else if (local_198 == 1) {
                if (local_180 == 0) {
                  *local_110 = *(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)local_8[iVar14] & 0xf800U) >> 0xb) * 4 +
                                       ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 0x100) <<
                               0xb | *(int *)(&DAT_009a8538 +
                                             ((int)((int)(short)local_8[iVar14] & 0x7e0U) >> 5) * 4
                                             + ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 0x100)
                                     << 5 |
                               *(uint *)(&DAT_009a8538 +
                                        (uint)((byte)local_8[iVar14] & 0x1f) * 4 +
                                        (uint)((byte)*local_8 & 0x1f) * 0x100);
                }
                else if (local_180 == 1) {
                  local_188 = *(short *)(&DAT_009a8538 +
                                        ((int)((int)(short)local_8[iVar14 + 1] & 0xf800U) >> 0xb) *
                                        4 + ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) * 0x100
                                        );
                  local_1a4 = *(short *)(&DAT_009a8538 +
                                        ((int)((int)(short)local_8[iVar14 + 1] & 0x7e0U) >> 5) * 4 +
                                        ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 0x100);
                  local_1a0 = *(short *)(&DAT_009a8538 +
                                        (uint)((byte)local_8[iVar14 + 1] & 0x1f) * 4 +
                                        (uint)((byte)local_8[1] & 0x1f) * 0x100);
                  *local_110 = *(int *)(&DAT_009a8538 +
                                       local_188 * 4 + ((local_110[-1] & 0xf800) >> 0xb) * 0x100) <<
                               0xb | *(int *)(&DAT_009a8538 +
                                             local_1a4 * 4 + ((local_110[-1] & 0x7e0) >> 5) * 0x100)
                                     << 5 |
                               *(uint *)(&DAT_009a8538 +
                                        local_1a0 * 4 + (local_110[-1] & 0x1f) * 0x100);
                  local_8 = local_8 + 1;
                }
                else {
                  *local_110 = *(int *)(&DAT_009a8538 +
                                       local_188 * 4 +
                                       *(short *)(&DAT_009a8538 +
                                                 ((int)((int)(short)local_8[iVar14 + 1] & 0xf800U)
                                                 >> 0xb) * 4 +
                                                 ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) *
                                                 0x100) * 0x100) << 0xb |
                               *(int *)(&DAT_009a8538 +
                                       local_1a4 * 4 +
                                       *(short *)(&DAT_009a8538 +
                                                 ((int)((int)(short)local_8[iVar14 + 1] & 0x7e0U) >>
                                                 5) * 4 + ((int)((int)(short)local_8[1] & 0x7e0U) >>
                                                          5) * 0x100) * 0x100) << 5 |
                               *(uint *)(&DAT_009a8538 +
                                        local_1a0 * 4 +
                                        *(short *)(&DAT_009a8538 +
                                                  (uint)((byte)local_8[iVar14 + 1] & 0x1f) * 4 +
                                                  (uint)((byte)local_8[1] & 0x1f) * 0x100) * 0x100);
                  local_8 = local_8 + 1;
                }
                if (local_180 == 2) {
                  local_1f0 = 0;
                }
                else {
                  local_1f0 = local_180 + 1;
                }
                local_180 = local_1f0;
              }
              else {
                if (local_180 == 0) {
                  *local_110 = *(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) * 4 +
                                       ((int)((int)(short)local_8[iVar14] & 0xf800U) >> 0xb) * 0x100
                                       ) << 0xb |
                               *(int *)(&DAT_009a8538 +
                                       ((int)((int)(short)*local_8 & 0x7e0U) >> 5) * 4 +
                                       ((int)((int)(short)local_8[iVar14] & 0x7e0U) >> 5) * 0x100)
                               << 5 | *(uint *)(&DAT_009a8538 +
                                               (uint)((byte)*local_8 & 0x1f) * 4 +
                                               (uint)((byte)local_8[iVar14] & 0x1f) * 0x100);
                }
                else if (local_180 == 1) {
                  local_188 = *(short *)(&DAT_009a8538 +
                                        ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) * 4 +
                                        ((int)((int)(short)local_8[iVar14 + 1] & 0xf800U) >> 0xb) *
                                        0x100);
                  local_1a4 = *(short *)(&DAT_009a8538 +
                                        ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 4 +
                                        ((int)((int)(short)local_8[iVar14 + 1] & 0x7e0U) >> 5) *
                                        0x100);
                  local_1a0 = *(short *)(&DAT_009a8538 +
                                        (uint)((byte)local_8[1] & 0x1f) * 4 +
                                        (uint)((byte)local_8[iVar14 + 1] & 0x1f) * 0x100);
                  *local_110 = *(int *)(&DAT_009a8538 +
                                       local_188 * 4 + ((local_110[-1] & 0xf800) >> 0xb) * 0x100) <<
                               0xb | *(int *)(&DAT_009a8538 +
                                             local_1a4 * 4 + ((local_110[-1] & 0x7e0) >> 5) * 0x100)
                                     << 5 |
                               *(uint *)(&DAT_009a8538 +
                                        local_1a0 * 4 + (local_110[-1] & 0x1f) * 0x100);
                  local_8 = local_8 + 1;
                }
                else {
                  *local_110 = *(int *)(&DAT_009a8538 +
                                       local_188 * 4 +
                                       *(short *)(&DAT_009a8538 +
                                                 ((int)((int)(short)local_8[1] & 0xf800U) >> 0xb) *
                                                 4 + ((int)((int)(short)local_8[iVar14 + 1] &
                                                           0xf800U) >> 0xb) * 0x100) * 0x100) << 0xb
                               | *(int *)(&DAT_009a8538 +
                                         local_1a4 * 4 +
                                         *(short *)(&DAT_009a8538 +
                                                   ((int)((int)(short)local_8[1] & 0x7e0U) >> 5) * 4
                                                   + ((int)((int)(short)local_8[iVar14 + 1] & 0x7e0U
                                                           ) >> 5) * 0x100) * 0x100) << 5 |
                               *(uint *)(&DAT_009a8538 +
                                        local_1a0 * 4 +
                                        *(short *)(&DAT_009a8538 +
                                                  (uint)((byte)local_8[1] & 0x1f) * 4 +
                                                  (uint)((byte)local_8[iVar14 + 1] & 0x1f) * 0x100)
                                        * 0x100);
                  local_8 = local_8 + 1;
                }
                if (local_180 == 2) {
                  local_1f4 = 0;
                }
                else {
                  local_1f4 = local_180 + 1;
                }
                local_180 = local_1f4;
              }
              local_110 = local_110 + 1;
            }
            if (local_198 == 0) {
              local_8 = local_8 + -800;
            }
            else {
              local_8 = local_8 + iVar14 + -800;
            }
            local_110 = local_110 + local_7c + -0x4b0;
            if (local_198 == 2) {
              local_1f8 = 0;
            }
            else {
              local_1f8 = local_198 + 1;
            }
            local_198 = local_1f8;
          }
        }
        else if ((param_5 == 3) || (param_5 == 7)) {
          for (local_120 = 0; local_120 < 600; local_120 = local_120 + 1) {
            for (local_114 = 0; local_114 < 800; local_114 = local_114 + 1) {
              sVar7 = (short)((int)((int)(short)*local_8 & 0xf800U) >> 0xb);
              sVar12 = (short)(*local_8 & 0x7e0) >> 5;
              uVar16 = *local_8 & 0x1f;
              sVar8 = (short)((int)((int)(short)local_8[1] & 0xf800U) >> 0xb);
              sVar13 = (short)(local_8[1] & 0x7e0) >> 5;
              uVar1 = local_8[1];
              sVar9 = (short)((int)((int)(short)local_8[iVar14] & 0xf800U) >> 0xb);
              sVar10 = (short)(local_8[iVar14] & 0x7e0) >> 5;
              uVar2 = local_8[iVar14];
              uVar3 = local_8[iVar14 + 1];
              uVar4 = local_8[iVar14 + 1];
              uVar5 = local_8[iVar14 + 1];
              *local_110 = ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) << 0x13 |
                           ((int)((int)(short)*local_8 & 0x7e0U) >> 5) << 10 |
                           (uint)((byte)*local_8 & 0x1f) << 3;
              local_110[1] = (sVar7 + 1 + (int)sVar8 >> 1) << 0x13 |
                             (sVar12 + 1 + (int)sVar13 >> 1) << 10 |
                             ((short)uVar16 + 1 + (int)(short)(uVar1 & 0x1f) >> 1) << 3;
              local_110[local_7c] =
                   (sVar7 + 1 + (int)sVar9 >> 1) << 0x13 | (sVar12 + 1 + (int)sVar10 >> 1) << 10 |
                   ((short)uVar16 + 1 + (int)(short)(uVar2 & 0x1f) >> 1) << 3;
              local_110[local_7c + 1] =
                   ((int)sVar7 + (int)sVar8 + (int)sVar9 + 2 +
                    (int)(short)((int)((int)(short)uVar3 & 0xf800U) >> 0xb) >> 2) << 0x13 |
                   ((int)sVar12 + (int)sVar13 + (int)sVar10 + 2 + (int)((short)(uVar4 & 0x7e0) >> 5)
                   >> 2) << 10 |
                   ((int)(short)uVar16 + (int)(short)(uVar1 & 0x1f) + (int)(short)(uVar2 & 0x1f) + 2
                    + (int)(short)(uVar5 & 0x1f) >> 2) << 3;
              local_8 = local_8 + 1;
              local_110 = local_110 + 2;
            }
            local_8 = local_8 + iVar14 + -800;
            local_110 = local_110 + local_7c * 2 + -0x640;
          }
        }
        (**(code **)(*param_3 + 0x80))(param_3,0);
        (**(code **)(*param_1 + 0x80))(param_1,0);
      }
      else {
        iVar15 = param_4[2] - *param_4;
        iVar11 = param_4[3];
        iVar6 = param_4[1];
        for (local_120 = 0; local_120 < iVar11 - iVar6; local_120 = local_120 + 1) {
          for (local_114 = 0; local_114 < iVar15; local_114 = local_114 + 1) {
            *local_110 = ((int)((int)(short)*local_8 & 0xf800U) >> 0xb) << 0x13 |
                         ((int)((int)(short)*local_8 & 0x7e0U) >> 5) << 10 |
                         (uint)((byte)*local_8 & 0x1f) << 3;
            local_8 = local_8 + 1;
            local_110 = local_110 + 1;
          }
          local_8 = local_8 + (iVar14 - iVar15);
          local_110 = local_110 + (local_7c - iVar15);
        }
        (**(code **)(*param_3 + 0x80))(param_3,0);
        (**(code **)(*param_1 + 0x80))(param_1,0);
      }
    }
  }
  return;
}



/* ===== 54f360  FUN_0054f360  size=384 ===== */

void FUN_0054f360(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  switch(DAT_007669cc) {
  case 4:
    local_8 = 400;
    local_c = 300;
    break;
  case 5:
    local_8 = 800;
    local_c = 600;
    break;
  case 6:
    local_8 = 0x4b0;
    local_c = 900;
    break;
  case 7:
    local_8 = 0x640;
    local_c = 0x4b0;
    break;
  default:
    local_8 = 800;
    local_c = 600;
  }
  local_1c = *param_3;
  local_18 = param_3[1];
  local_14 = *param_3 + local_8;
  local_10 = param_3[1] + local_c;
  if ((((DAT_007669cc == 1) || (DAT_007669cc == 3)) || (DAT_007669cc == 5)) || (DAT_007669cc == 7))
  {
    (**(code **)(*DAT_007a83f8 + 0x14))(DAT_007a83f8,&local_1c,param_1,param_2,0x1000000,0);
  }
  else {
    local_2c = 0;
    local_28 = 0;
    local_24 = local_8;
    local_20 = local_c;
    func_0x02e208d8(&local_1c,*param_3,param_3[1],*param_3 + local_8,param_3[1] + local_c);
    (*(code *)PTR_FUN_009ac538)(DAT_007a83ec,&local_2c,param_1,param_2,DAT_007669cc);
    (**(code **)(*DAT_007a83f8 + 0x14))(DAT_007a83f8,&local_1c,DAT_007a83ec,&local_2c,0x1000000,0);
  }
  return;
}



/* ===== 54f4f0  FUN_0054f4f0  size=400 ===== */

void FUN_0054f4f0(undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  switch(DAT_007669cc) {
  case 4:
    local_8 = 400;
    local_c = 300;
    break;
  case 5:
    local_8 = 800;
    local_c = 600;
    break;
  case 6:
    local_8 = 0x4b0;
    local_c = 900;
    break;
  case 7:
    local_8 = 0x640;
    local_c = 0x4b0;
    break;
  default:
    local_8 = 800;
    local_c = 600;
  }
  local_1c = *param_3;
  local_18 = param_3[1];
  local_14 = (param_2[2] - *param_2) + *param_3;
  local_10 = (param_2[3] - param_2[1]) + param_3[1];
  if ((((DAT_007669cc == 1) || (DAT_007669cc == 3)) || (DAT_007669cc == 5)) || (DAT_007669cc == 7))
  {
    (**(code **)(*DAT_007a83f8 + 0x14))(DAT_007a83f8,&local_1c,param_1,param_2,0x1000000,0);
  }
  else {
    local_2c = 0;
    local_28 = 0;
    local_24 = local_8;
    local_20 = local_c;
    func_0x02e208d8(&local_1c,*param_3,param_3[1],*param_3 + local_8,param_3[1] + local_c);
    (*(code *)PTR_FUN_009ac538)(DAT_007a83ec,&local_2c,param_1,param_2,DAT_007669cc);
    (**(code **)(*DAT_007a83f8 + 0x14))(DAT_007a83f8,&local_1c,DAT_007a83ec,&local_2c,0x1000000,0);
  }
  return;
}



/* ===== 54f690  FUN_0054f690  size=566 ===== */

void FUN_0054f690(int *param_1,int param_2,int param_3,int param_4,int param_5,short param_6,
                 short param_7,short param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_14;
  int local_10;
  ushort *local_c;
  int local_8;
  
  iVar1 = FUN_0043f550(param_1,&local_8);
  local_c = (ushort *)(iVar1 + (param_3 * local_8 + param_2) * 2);
  if (DAT_007a226c == '\0') {
    param_7 = param_7 >> 3;
  }
  else {
    param_7 = param_7 >> 2;
  }
  for (local_10 = 0; local_10 < param_5; local_10 = local_10 + 1) {
    for (local_14 = 0; local_14 < param_4; local_14 = local_14 + 1) {
      if (DAT_007a226c == '\0') {
        iVar1 = (int)((short)(*local_c & 0x7c00) >> 10) * (int)(param_6 >> 3);
        iVar2 = (int)((short)(*local_c & 0x3e0) >> 5) * (int)param_7;
        iVar3 = (int)(short)(*local_c & 0x1f) * (int)(param_8 >> 3);
        *local_c = (short)((int)(iVar1 + (iVar1 >> 0x1f & 0x1fU)) >> 5) << 10 |
                   (short)((int)(iVar2 + (iVar2 >> 0x1f & 0x1fU)) >> 5) << 5 |
                   (ushort)((int)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5);
      }
      else {
        iVar1 = (int)(short)((int)((int)(short)*local_c & 0xf800U) >> 0xb) * (int)(param_6 >> 3);
        iVar2 = (int)((short)(*local_c & 0x7e0) >> 5) * (int)param_7;
        iVar3 = (int)(short)(*local_c & 0x1f) * (int)(param_8 >> 3);
        *local_c = (short)((int)(iVar1 + (iVar1 >> 0x1f & 0x1fU)) >> 5) << 0xb |
                   (short)((int)(iVar2 + (iVar2 >> 0x1f & 0x3fU)) >> 6) << 5 |
                   (ushort)((int)(iVar3 + (iVar3 >> 0x1f & 0x1fU)) >> 5);
      }
      local_c = local_c + 1;
    }
    local_c = local_c + (local_8 - param_4);
  }
  (**(code **)(*param_1 + 0x80))(param_1,0);
  return;
}



/* ===== 54f8d0  FUN_0054f8d0  size=502 ===== */

void FUN_0054f8d0(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 uint param_7)

{
  byte bVar1;
  int iVar2;
  int local_1c;
  int local_18;
  int local_10;
  
  iVar2 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_0076a2d0,1,0);
  if (iVar2 == 0) {
    local_10 = DAT_0076a2f4 + ((param_4 * DAT_0076a2e0) / 2) * 2 + param_3 * 2;
    for (local_18 = 0; local_18 < param_6; local_18 = local_18 + 1) {
      for (local_1c = 0; local_1c < param_5; local_1c = local_1c + 1) {
        bVar1 = *(byte *)(param_2 + local_18 * param_5 + local_1c);
        if (bVar1 == 0xff) {
          *(ushort *)(local_10 + local_1c * 2) = (ushort)param_7;
        }
        else if (bVar1 != 0) {
          *(ushort *)(local_10 + local_1c * 2) =
               (short)((int)((int)(short)((int)param_7 >> 0xb) * (uint)bVar1 +
                            (int)(short)((int)(uint)*(ushort *)(local_10 + local_1c * 2) >> 0xb) *
                            (0xff - (uint)bVar1)) / 0xff) << 0xb |
               (short)((int)((int)(short)((int)(param_7 & 0x7c0) >> 6) * (uint)bVar1 +
                            (int)(short)((int)(*(ushort *)(local_10 + local_1c * 2) & 0x7c0) >> 6) *
                            (0xff - (uint)bVar1)) / 0xff) << 6 |
               (ushort)((int)((int)(short)((ushort)param_7 & 0x1f) * (uint)bVar1 +
                             (int)(short)(*(ushort *)(local_10 + local_1c * 2) & 0x1f) *
                             (0xff - (uint)bVar1)) / 0xff);
        }
      }
      local_10 = local_10 + (DAT_0076a2e0 / 2) * 2;
    }
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 54fad0  FUN_0054fad0  size=144 ===== */

void FUN_0054fad0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  param_1 = param_4 * param_2 + param_1 + param_3;
  local_8 = 0x1e0;
  do {
    local_10 = 0;
    local_c = 400;
    do {
      *(uint *)(param_1 + local_10 * 4) =
           *(int *)(param_1 + local_10 * 4) >> 1 & 0x3e003e0U |
           *(int *)(param_1 + local_10 * 4) >> 4 & 0x8030803U;
      local_10 = local_10 + 1;
      local_c = local_c + -1;
    } while (local_c != 0);
    param_1 = param_1 + (param_2 >> 1) * 2;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  return;
}



/* ===== 54fb60  FUN_0054fb60  size=455 ===== */

void FUN_0054fb60(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort *puVar4;
  int local_20;
  int local_1c;
  ushort *local_c;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1 + param_4 * (param_2 / 2) * 2 + (param_3 >> 1) * 2);
  local_1c = 0x1e0;
  do {
    local_20 = 400;
    local_c = local_8;
    do {
      sVar2 = (short)((int)(uint)*local_c >> 0xb);
      sVar1 = (short)((int)(*local_c & 0x7c0) >> 6);
      uVar3 = *local_c & 0x1f;
      *local_c = *(ushort *)(&DAT_00930538 + (short)uVar3 * 2 + sVar1 * 0x40 + sVar2 * 0x800) |
                 *(ushort *)(&DAT_00920538 + (short)uVar3 * 2 + sVar1 * 0x40 + sVar2 * 0x800) |
                 *(ushort *)(&DAT_00910538 + (short)uVar3 * 2 + sVar1 * 0x40 + sVar2 * 0x800);
      puVar4 = local_c + 1;
      sVar2 = (short)((int)(uint)*puVar4 >> 0xb);
      sVar1 = (short)((int)(*puVar4 & 0x7c0) >> 6);
      uVar3 = *puVar4 & 0x1f;
      *puVar4 = *(ushort *)(&DAT_00930538 + (short)uVar3 * 2 + sVar1 * 0x40 + sVar2 * 0x800) |
                *(ushort *)(&DAT_00920538 + (short)uVar3 * 2 + sVar1 * 0x40 + sVar2 * 0x800) |
                *(ushort *)(&DAT_00910538 + (short)uVar3 * 2 + sVar1 * 0x40 + sVar2 * 0x800);
      local_c = local_c + 2;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    local_8 = local_8 + param_2 / 2;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  return;
}



/* ===== 54fd30  FUN_0054fd30  size=467 ===== */

void FUN_0054fd30(int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort *puVar4;
  int local_20;
  int local_1c;
  ushort *local_c;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1 + param_4 * (param_2 / 2) * 2 + (param_3 >> 1) * 2);
  local_1c = 0x1e0;
  do {
    local_20 = 400;
    local_c = local_8;
    do {
      sVar2 = (short)((int)(*local_c & 0x7c00) >> 10);
      sVar1 = (short)((int)(*local_c & 0x3e0) >> 5);
      uVar3 = *local_c & 0x1f;
      *local_c = *(ushort *)(&DAT_00930538 + (short)uVar3 * 2 + sVar1 * 0x40 + sVar2 * 0x800) |
                 *(ushort *)(&DAT_00920538 + (short)uVar3 * 2 + sVar1 * 0x40 + sVar2 * 0x800) |
                 *(ushort *)(&DAT_00910538 + (short)uVar3 * 2 + sVar1 * 0x40 + sVar2 * 0x800);
      puVar4 = local_c + 1;
      sVar2 = (short)((int)(*puVar4 & 0x7c00) >> 10);
      sVar1 = (short)((int)(*puVar4 & 0x3e0) >> 5);
      uVar3 = *puVar4 & 0x1f;
      *puVar4 = *(ushort *)(&DAT_00930538 + (short)uVar3 * 2 + sVar1 * 0x40 + sVar2 * 0x800) |
                *(ushort *)(&DAT_00920538 + (short)uVar3 * 2 + sVar1 * 0x40 + sVar2 * 0x800) |
                *(ushort *)(&DAT_00910538 + (short)uVar3 * 2 + sVar1 * 0x40 + sVar2 * 0x800);
      local_c = local_c + 2;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    local_8 = local_8 + param_2 / 2;
    local_1c = local_1c + -1;
  } while (local_1c != 0);
  return;
}



/* ===== 54ff10  FUN_0054ff10  size=486 ===== */

void FUN_0054ff10(short *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  ushort *local_30;
  int local_2c;
  ushort *local_28;
  int local_24;
  ushort *local_20;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  ushort *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_18);
  local_14 = param_3[2] - *param_3;
  iVar1 = iVar1 + param_5 * local_18 * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + (param_3[3] - param_3[1]) * local_18 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_20 = (ushort *)(iVar1 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    for (local_24 = param_3[1]; local_24 < param_3[3]; local_24 = local_24 + 1) {
      local_30 = local_20;
      local_28 = local_8;
      local_2c = local_14;
      while (0 < local_2c) {
        if (param_6 == 0x1f) {
          *local_30 = *local_28;
        }
        else if (param_6 != 0) {
          local_10 = (uint)*(ushort *)
                            (&DAT_009bc540 +
                            ((int)(*local_28 & 0x7c0) >> 6) * 2 +
                            ((int)(*local_30 & 0x7c0) >> 6) * 0x40 + param_6 * 0x800);
          local_c = (uint)*(ushort *)
                           (&DAT_009ac540 +
                           (*local_28 & 0x1f) * 2 + (*local_30 & 0x1f) * 0x40 + param_6 * 0x800);
          *local_30 = *(ushort *)
                       (&DAT_009cc540 +
                       ((int)(uint)*local_28 >> 0xb) * 2 +
                       ((int)(uint)*local_30 >> 0xb) * 0x40 + param_6 * 0x800) |
                      *(ushort *)
                       (&DAT_009bc540 +
                       ((int)(*local_28 & 0x7c0) >> 6) * 2 +
                       ((int)(*local_30 & 0x7c0) >> 6) * 0x40 + param_6 * 0x800) |
                      *(ushort *)
                       (&DAT_009ac540 +
                       (*local_28 & 0x1f) * 2 + (*local_30 & 0x1f) * 0x40 + param_6 * 0x800);
        }
        local_30 = local_30 + 1;
        local_28 = local_28 + 1;
        local_2c = local_2c + -1;
      }
      local_8 = local_8 + *param_1;
      local_20 = local_20 + local_18;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



