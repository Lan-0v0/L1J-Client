/* ===== 460040  FUN_00460040  size=37 ===== */

void FUN_00460040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004be7c0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 460070  FUN_00460070  size=139 ===== */

undefined4 __thiscall FUN_00460070(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  if (param_2 == 0x102e) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 8) != '\0') {
        iVar1 = FUN_0045fbe0(param_1,*(undefined4 *)(*(int *)(param_1 + 0x58) + local_8 * 4));
        if (iVar1 != 0) {
          FUN_00566ee0(&DAT_00713864,0x65,
                       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0xc));
        }
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 460100  FUN_00460100  size=19 ===== */

void FUN_00460100(void)

{
  FUN_005a9c50(DAT_007a8684);
  return;
}



/* ===== 460120  FUN_00460120  size=38 ===== */

void FUN_00460120(undefined4 param_1)

{
  if (DAT_007a9128 != 0) {
    *(undefined4 *)(*(int *)(DAT_007a8684 + 8) + 0x28) = param_1;
  }
  return;
}



/* ===== 460150  FUN_00460150  size=87 ===== */

void FUN_00460150(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_007a8684 != 0)) {
    *(int *)(*(int *)(DAT_007a8684 + 0x10) + 0x14) =
         *(int *)(*(int *)(DAT_007a8684 + 0x10) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_007a8684 + 0x10) + 0x18) =
         *(int *)(*(int *)(DAT_007a8684 + 0x10) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 4601b0  FUN_004601b0  size=1118 ===== */

undefined4 * __thiscall FUN_004601b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9e14;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_007138fc;
  pvVar1 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar1 == (void *)0x0) {
    local_6c = 0;
  }
  else {
    local_6c = FUN_00443980(3,0x13,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[4] = local_6c;
  pvVar1 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar1 == (void *)0x0) {
    local_70 = 0;
  }
  else {
    uVar17 = param_1[4];
    uVar15 = 0;
    uVar14 = 3;
    uVar12 = 0;
    pcVar11 = FUN_00460100;
    uVar10 = 0;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar2 + 8);
    uVar9 = 0;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar9);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar10);
    uVar10 = puVar3[1];
    uVar9 = *puVar3;
    uVar8 = 0;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar8);
    local_70 = FUN_004fe430(*(undefined4 *)*puVar3,uVar9,uVar10,pcVar11,uVar12,uVar14,uVar15,uVar17)
    ;
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_70);
  pvVar1 = operator_new(0x78);
  local_8._0_1_ = 3;
  if (pvVar1 == (void *)0x0) {
    local_74 = 0;
  }
  else {
    uVar17 = param_1[4];
    uVar16 = 3;
    pcVar11 = FUN_00460120;
    uVar13 = 0;
    uVar10 = 4;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)*puVar3;
    uVar9 = 2;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar9);
    uVar9 = *(undefined4 *)(*piVar2 + 8);
    uVar8 = 2;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar9);
    uVar9 = puVar3[1];
    uVar8 = *puVar3;
    uVar12 = 2;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar12);
    uVar12 = *(undefined4 *)*puVar3;
    uVar14 = 3;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar14);
    uVar14 = *(undefined4 *)(*piVar2 + 8);
    uVar15 = 3;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar15);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar14);
    uVar14 = puVar3[1];
    uVar15 = *puVar3;
    uVar7 = 3;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)*puVar3;
    uVar6 = 1;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar6);
    uVar6 = *(undefined4 *)(*piVar2 + 8);
    uVar5 = 1;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar5);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar6);
    uVar6 = puVar3[1];
    uVar5 = *puVar3;
    uVar4 = 1;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar4);
    local_74 = FUN_005005a0(*(undefined4 *)*puVar3,uVar5,uVar6,uVar7,uVar15,uVar14,uVar12,uVar8,
                            uVar9,uVar10,uVar13,pcVar11,uVar16,uVar17);
  }
  local_8._0_1_ = 0;
  pvVar1 = operator_new(0x88);
  local_8._0_1_ = 4;
  if (pvVar1 == (void *)0x0) {
    local_78 = 0;
  }
  else {
    uVar17 = param_1[4];
    piVar2 = (int *)FUN_004289c0(0xc);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    uVar10 = FUN_004249a0(uVar17);
    piVar2 = (int *)FUN_004289c0(0xc);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    uVar9 = FUN_00424970(uVar10);
    uVar12 = 3;
    uVar8 = 0;
    pcVar11 = FUN_00460150;
    puVar3 = (undefined4 *)FUN_004141e0(1,1,0xc1,0x14);
    local_78 = FUN_004fda70(*puVar3,puVar3[1],puVar3[2],puVar3[3],pcVar11,uVar8,uVar12,uVar9,uVar10,
                            uVar17);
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



/* ===== 460610  FUN_00460610  size=44 ===== */

void * __thiscall FUN_00460610(void *param_1,uint param_2)

{
  FUN_00460a00();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 460640  FUN_00460640  size=557 ===== */

void __fastcall FUN_00460640(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_c [8];
  
  if (DAT_00768d30 == 0x1f) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(0xc);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(0xc);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar6 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xc);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar6,iVar5,iVar4);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(0xc);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(0xc);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar6 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xc);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar6,iVar5,iVar4,uVar2);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  uVar6 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(0xc);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar6,iVar5,iVar4);
  if (*(int *)(*(int *)(param_1 + 8) + 0x2c) < 3) {
    iVar4 = FUN_00443b20(2);
    *(undefined4 *)(iVar4 + 0x54) = 2;
    iVar4 = FUN_00443b20(2);
    *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0x68) = 2;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar5 = FUN_00443b20(2);
    *(int *)(iVar5 + 0x54) = iVar4 + -1;
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar5 = FUN_00443b20(2);
    *(int *)(*(int *)(iVar5 + 0x5c) + 0x68) = iVar4 + -1;
  }
  FUN_00443f40();
  puVar3 = (undefined4 *)FUN_00428720(local_c,&DAT_008bf908);
  FUN_0045fe80(*puVar3,puVar3[1]);
  return;
}



/* ===== 460870  FUN_00460870  size=400 ===== */

undefined4 __thiscall
FUN_00460870(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004289c0(0xc);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  piVar2 = (int *)FUN_004289c0(0xc);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970(iVar3);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
               iVar4 + *(int *)(*(int *)(param_1 + 0x10) + 0x14),iVar3);
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    DAT_007aadb4 = param_1;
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
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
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



/* ===== 460a00  FUN_00460a00  size=138 ===== */

void __fastcall FUN_00460a00(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9e38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007138fc;
  local_8 = 0;
  if ((param_1[4] != 0) && (param_1[4] != 0)) {
    FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_005a8ca0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 460a90  FUN_00460a90  size=31 ===== */

void FUN_00460a90(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_005013c0(extraout_var);
  return;
}



/* ===== 460ab0  FUN_00460ab0  size=31 ===== */

void FUN_00460ab0(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_00501410(extraout_var);
  return;
}



/* ===== 460ad0  FUN_00460ad0  size=149 ===== */

undefined4 * __fastcall FUN_00460ad0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9e92;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00713de4;
  FUN_00465a30();
  local_8._0_1_ = 1;
  FUN_00465a30();
  local_8._0_1_ = 2;
  FUN_00465da0();
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_00460c40();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 460b70  FUN_00460b70  size=44 ===== */

void * __thiscall FUN_00460b70(void *param_1,uint param_2)

{
  FUN_00460ba0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 460ba0  FUN_00460ba0  size=146 ===== */

void __fastcall FUN_00460ba0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006e9ee2;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00713de4;
  local_8 = 3;
  FUN_00460d00(uVar1);
  local_8._0_1_ = 2;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 1;
  FID_conflict__CAtlWinModule();
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 460c40  FUN_00460c40  size=191 ===== */

void __fastcall FUN_00460c40(int param_1)

{
  undefined4 local_8;
  
  *(undefined1 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x240) = 0;
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 500) = 0;
  *(undefined4 *)(param_1 + 0x244) = 0;
  *(undefined4 *)(param_1 + 0x248) = 0;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  for (local_8 = 0; local_8 < 3; local_8 = local_8 + 1) {
    *(undefined4 *)(param_1 + 0x1cc + local_8 * 4) = 0xffffffff;
  }
  memset((void *)(param_1 + 0x1d8),0,0xd);
  return;
}



/* ===== 460d00  FUN_00460d00  size=27 ===== */

void __fastcall FUN_00460d00(undefined4 param_1)

{
  FUN_004636f0(param_1);
  FUN_00463640();
  return;
}



/* ===== 460d20  FUN_00460d20  size=29 ===== */

void FUN_00460d20(undefined4 param_1,undefined4 param_2)

{
  FUN_00678300(param_1,param_2);
  return;
}



/* ===== 460d40  FUN_00460d40  size=37 ===== */

void FUN_00460d40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006781e0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 460d70  FUN_00460d70  size=56 ===== */

void __thiscall FUN_00460d70(int param_1,char param_2)

{
  *(char *)(param_1 + 0x1c8) = param_2;
  FUN_00678640(param_2);
  if (param_2 != '\0') {
    FUN_00460dd0(4);
  }
  return;
}



/* ===== 460db0  FUN_00460db0  size=27 ===== */

void __fastcall FUN_00460db0(undefined4 param_1)

{
  FUN_00463c80(param_1);
  FUN_00678500();
  return;
}



/* ===== 460dd0  FUN_00460dd0  size=1478 ===== */

void __thiscall FUN_00460dd0(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 local_1fc [4];
  char local_1f8 [20];
  char local_1e4 [132];
  int *local_160;
  int *local_15c;
  int *local_158;
  char local_154 [20];
  int *local_140;
  int *local_13c;
  int *local_138;
  char local_134 [260];
  uint local_30;
  int *local_2c;
  uint local_28;
  int *local_24;
  uint local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  int local_c;
  int *local_8;
  
  local_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((char)param_1[0x72] == '\0') {
    *(undefined1 *)(param_1 + 0x72) = 1;
    FUN_00678640(1);
  }
  local_8 = (int *)(**(code **)(*param_1 + 0x50))(param_2);
  (**(code **)(*local_8 + 0x58))(1,1,1);
  if (param_2 == 4) {
    FUN_004613a0();
    local_10 = (int *)(**(code **)(*local_8 + 0x40))(s_Search_Control_00713938);
    (**(code **)(*local_10 + 0x1c))();
    piVar1 = (int *)FUN_00465a00(0);
    local_c = *piVar1;
    uVar2 = FUN_004021a0(0xc46);
    (**(code **)(**(int **)(local_c + 0xdc) + 0x8c))(uVar2);
    piVar1 = (int *)FUN_00465a00(1);
    local_c = *piVar1;
    uVar2 = FUN_004021a0(0xc47);
    (**(code **)(**(int **)(local_c + 0xdc) + 0x8c))(uVar2);
    piVar1 = (int *)FUN_00465a00(2);
    local_c = *piVar1;
    uVar2 = FUN_004021a0(0xc4b);
    (**(code **)(**(int **)(local_c + 0xdc) + 0x8c))(uVar2);
    for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
      param_1[local_14 + 0x73] = -1;
    }
    memset(param_1 + 0x76,0,0xd);
    FUN_004613f0(1);
  }
  else if (param_2 == 0) {
    param_1[0x7b] = 100000;
    local_18 = (int *)(**(code **)(*local_8 + 0x3c))(1);
    (**(code **)(*local_18 + 0x94))(param_1[0x7b],param_1[0x7b] >> 0x1f);
    local_1c = (**(code **)(*local_8 + 0x40))(s_Level_Control_00713948);
    local_20 = 0;
    while (uVar3 = FUN_004659e0(), local_20 < uVar3) {
      puVar4 = (undefined4 *)FUN_00465a00(local_20);
      local_24 = (int *)*puVar4;
      (**(code **)(*local_24 + 0x1c))();
      (**(code **)(*local_24 + 0x80))();
      local_20 = local_20 + 1;
    }
    local_1c = (**(code **)(*local_8 + 0x40))(s_Class_Control_00713958);
    local_28 = 0;
    while (uVar3 = FUN_004659e0(), local_28 < uVar3) {
      puVar4 = (undefined4 *)FUN_00465a00(local_28);
      local_2c = (int *)*puVar4;
      (**(code **)(*local_2c + 0x1c))();
      (**(code **)(*local_2c + 0x80))();
      local_28 = local_28 + 1;
    }
  }
  else if (param_2 == 1) {
    if (param_1[0x90] != 0) {
      sprintf(local_154,&DAT_00713968,*(int *)(param_1[0x90] + 8) / 100);
      FUN_004b9b70(local_154);
      pcVar6 = local_154;
      pcVar5 = (char *)FUN_004021a0(0xc51);
      sprintf(local_134,pcVar5,pcVar6);
      local_138 = (int *)(**(code **)(*local_8 + 0x3c))(0);
      (**(code **)(*local_138 + 0x8c))(local_134);
      local_15c = (int *)(**(code **)(*local_8 + 0x40))(s_Betting_Control_0071396c);
      local_140 = (int *)(**(code **)(*local_15c + 0x3c))(0);
      (**(code **)(*local_140 + 0x8c))(param_1[0x90] + 0xc);
      local_140 = (int *)(**(code **)(*local_15c + 0x3c))(1);
      (**(code **)(*local_140 + 0x8c))(param_1[0x90] + 0x34);
      local_13c = (int *)(**(code **)(*local_15c + 0x3c))(2);
      (**(code **)(*local_13c + 0x1c))();
      (**(code **)(*local_13c + 0x80))();
      local_158 = (int *)(**(code **)(*local_15c + 0x3c))(3);
      (**(code **)(*local_158 + 0x1c))();
    }
  }
  else if (param_2 == 2) {
    if (param_1[0x90] != 0) {
      sprintf(local_1f8,&DAT_0071397c,*(undefined4 *)(param_1[0x90] + 8));
      FUN_004b9b70(local_1f8);
      pcVar6 = local_1f8;
      pcVar5 = (char *)FUN_004021a0(0xc3f);
      sprintf(local_1e4,pcVar5,pcVar6);
      local_160 = (int *)(**(code **)(*local_8 + 0x3c))(0);
      (**(code **)(*local_160 + 0x8c))(local_1e4);
    }
  }
  else if (param_2 == 3) {
    memset(local_1fc,0,3);
    local_1fc[0] = 0x74;
    FUN_00566ee0(&DAT_00713980,0x25,*(undefined4 *)(DAT_007a8694 + 0x1e8),local_1fc,&DAT_00713947);
    FUN_00463130();
  }
  FUN_006ccf30();
  return;
}



/* ===== 4613a0  FUN_004613a0  size=70 ===== */

void FUN_004613a0(void)

{
  undefined4 extraout_var;
  undefined1 local_8 [4];
  
  memset(local_8,0,3);
  local_8[0] = 0x73;
  FUN_00566ee0(&DAT_00713988,0x25,*(undefined4 *)(DAT_007a8694 + 0x1e8),local_8,&DAT_00713956,
               extraout_var);
  return;
}



/* ===== 4613f0  FUN_004613f0  size=7474 ===== */

void __thiscall FUN_004613f0(int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  size_t sVar6;
  int iVar7;
  undefined1 local_2d4 [8];
  undefined1 local_2cc [8];
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined1 local_2bc [8];
  undefined1 local_2b4 [8];
  undefined1 local_2ac [8];
  undefined1 local_2a4 [8];
  undefined4 local_29c;
  undefined4 local_298;
  undefined1 local_294 [8];
  undefined1 local_28c [8];
  undefined1 local_284 [8];
  undefined1 local_27c [8];
  undefined4 local_274;
  undefined4 local_270;
  undefined1 local_26c [8];
  undefined1 local_264 [8];
  undefined4 local_25c;
  undefined4 local_258;
  undefined1 local_254 [8];
  undefined1 local_24c [8];
  undefined4 local_244;
  undefined4 local_240;
  undefined1 local_23c [8];
  undefined1 local_234 [8];
  undefined1 local_22c [8];
  undefined1 local_224 [8];
  undefined4 local_21c;
  undefined4 local_218;
  undefined1 local_214 [8];
  undefined1 local_20c [8];
  undefined1 local_204 [8];
  undefined1 local_1fc [8];
  undefined4 local_1f4;
  undefined4 local_1f0;
  uint local_1ec;
  int local_1e8;
  int local_1e4;
  int *local_1e0;
  int *local_1dc;
  int local_1d8;
  int *local_1d4;
  int local_1d0;
  int *local_1cc;
  int *local_1c8;
  int local_1c4;
  int *local_1c0;
  int local_1bc;
  int *local_1b8;
  char local_1b4 [108];
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int *local_138;
  int local_134;
  int *local_130;
  char local_12c [108];
  int local_c0;
  int *local_bc;
  uint local_b8;
  int local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  char local_99;
  int local_98;
  int local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  int *local_68;
  int local_64;
  int *local_60;
  char local_5c [68];
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_60 = (int *)(**(code **)(*param_1 + 0x50))(4);
  local_c = (**(code **)(*local_60 + 0x40))(s_Maker_List_00713990);
  local_6c = 0;
  while (uVar2 = FUN_004659e0(), local_6c < uVar2) {
    puVar3 = (undefined4 *)FUN_00465a00(local_6c);
    (**(code **)(*(int *)*puVar3 + 0x58))(0,1,1);
    local_6c = local_6c + 1;
  }
  local_8 = (**(code **)(*local_60 + 0x40))(s_Challenger_List_0071399c);
  local_70 = 0;
  while (uVar2 = FUN_004659e0(), local_70 < uVar2) {
    puVar3 = (undefined4 *)FUN_00465a00(local_70);
    (**(code **)(*(int *)*puVar3 + 0x58))(0,1,1);
    local_70 = local_70 + 1;
  }
  local_10 = (**(code **)(*local_60 + 0x40))(s_Status_List_007139ac);
  local_74 = 0;
  while (uVar2 = FUN_004659e0(), local_74 < uVar2) {
    puVar3 = (undefined4 *)FUN_00465a00(local_74);
    (**(code **)(*(int *)*puVar3 + 0x58))(0,1,1);
    local_74 = local_74 + 1;
  }
  if ((param_2 != 0) && (cVar1 = FUN_00465b80(), cVar1 == '\0')) {
    FUN_00465d40();
    local_78 = 0;
    while (uVar2 = FUN_00465b60(), local_78 < uVar2) {
      piVar4 = (int *)FUN_00465ba0(local_78);
      if (*(char *)(*piVar4 + 0x5c) == '\0') {
        uVar5 = FUN_00465ba0(local_78);
        FUN_00465bd0(uVar5);
      }
      else {
        puVar3 = (undefined4 *)FUN_00465b00(local_1fc);
        local_1f4 = *puVar3;
        local_1f0 = puVar3[1];
        uVar5 = FUN_00465ba0(local_78);
        FUN_00465c50(local_204,local_1f4,local_1f0,uVar5);
      }
      local_78 = local_78 + 1;
    }
    if (-1 < param_1[0x73]) {
      FUN_00465f20();
      puVar3 = (undefined4 *)FUN_00465b00(local_20c);
      local_80 = *puVar3;
      local_7c = puVar3[1];
      while( true ) {
        uVar5 = FUN_00465b30(local_214);
        cVar1 = FUN_00465fa0(uVar5);
        if (cVar1 == '\0') break;
        piVar4 = (int *)FUN_00465f40();
        local_84 = *piVar4;
        if ((int)*(char *)(local_84 + 0x19) == param_1[0x73]) {
          FUN_00465f60(local_22c,0);
        }
        else {
          local_21c = local_80;
          local_218 = local_7c;
          puVar3 = (undefined4 *)FUN_00465cd0(local_224,local_80,local_7c);
          local_80 = *puVar3;
          local_7c = puVar3[1];
        }
      }
    }
    if (-1 < param_1[0x74]) {
      FUN_00465f20();
      puVar3 = (undefined4 *)FUN_00465b00(local_234);
      local_8c = *puVar3;
      local_88 = puVar3[1];
      while( true ) {
        uVar5 = FUN_00465b30(local_23c);
        cVar1 = FUN_00465fa0(uVar5);
        if (cVar1 == '\0') break;
        piVar4 = (int *)FUN_00465f40();
        local_94 = *piVar4;
        FUN_00402830();
        local_90 = FUN_004027d0();
        local_90 = local_90 + 2;
        FUN_00402830();
        local_98 = FUN_004027d0();
        local_98 = local_98 + -2;
        if (local_90 < 1) {
          local_90 = 1;
        }
        if (99 < local_90) {
          local_90 = 99;
        }
        if (local_98 < 1) {
          local_98 = 1;
        }
        if (99 < local_98) {
          local_98 = 99;
        }
        if (param_1[0x74] == 0) {
          if (local_90 < *(char *)(local_94 + 0x1a)) {
            FUN_00465f60(local_254,0);
          }
          else {
            local_244 = local_8c;
            local_240 = local_88;
            puVar3 = (undefined4 *)FUN_00465cd0(local_24c,local_8c,local_88);
            local_8c = *puVar3;
            local_88 = puVar3[1];
          }
        }
        else if (param_1[0x74] == 1) {
          if ((local_90 < *(char *)(local_94 + 0x1a)) || (*(char *)(local_94 + 0x1a) < local_98)) {
            local_25c = local_8c;
            local_258 = local_88;
            puVar3 = (undefined4 *)FUN_00465cd0(local_264,local_8c,local_88);
            local_8c = *puVar3;
            local_88 = puVar3[1];
          }
          else {
            FUN_00465f60(local_26c,0);
          }
        }
        else if (param_1[0x74] == 2) {
          if (*(char *)(local_94 + 0x1a) < local_98) {
            FUN_00465f60(local_284,0);
          }
          else {
            local_274 = local_8c;
            local_270 = local_88;
            puVar3 = (undefined4 *)FUN_00465cd0(local_27c,local_8c,local_88);
            local_8c = *puVar3;
            local_88 = puVar3[1];
          }
        }
      }
    }
    if (-1 < param_1[0x75]) {
      local_99 = '\0';
      if (param_1[0x75] == 0) {
        local_99 = '\x01';
      }
      else if (param_1[0x75] == 1) {
        local_99 = '\x02';
      }
      else if (param_1[0x75] == 2) {
        local_99 = '\x03';
      }
      else if (param_1[0x75] == 3) {
        local_99 = '\x04';
      }
      FUN_00465f20();
      puVar3 = (undefined4 *)FUN_00465b00(local_28c);
      local_a4 = *puVar3;
      local_a0 = puVar3[1];
      while( true ) {
        uVar5 = FUN_00465b30(local_294);
        cVar1 = FUN_00465fa0(uVar5);
        if (cVar1 == '\0') break;
        piVar4 = (int *)FUN_00465f40();
        local_a8 = *piVar4;
        if (*(char *)(local_a8 + 2) == local_99) {
          FUN_00465f60(local_2ac,0);
        }
        else {
          local_29c = local_a4;
          local_298 = local_a0;
          puVar3 = (undefined4 *)FUN_00465cd0(local_2a4,local_a4,local_a0);
          local_a4 = *puVar3;
          local_a0 = puVar3[1];
        }
      }
    }
    sVar6 = strlen((char *)(param_1 + 0x76));
    if (sVar6 != 0) {
      FUN_00465f20();
      puVar3 = (undefined4 *)FUN_00465b00(local_2b4);
      local_b0 = *puVar3;
      local_ac = puVar3[1];
      while( true ) {
        uVar5 = FUN_00465b30(local_2bc);
        cVar1 = FUN_00465fa0(uVar5);
        if (cVar1 == '\0') break;
        piVar4 = (int *)FUN_00465f40();
        local_b4 = *piVar4;
        iVar7 = strcmp((char *)(local_b4 + 0xc),(char *)(param_1 + 0x76));
        if ((iVar7 == 0) ||
           (iVar7 = strcmp((char *)(local_b4 + 0x34),(char *)(param_1 + 0x76)), iVar7 == 0)) {
          FUN_00465f60(local_2d4,0);
        }
        else {
          local_2c4 = local_b0;
          local_2c0 = local_ac;
          puVar3 = (undefined4 *)FUN_00465cd0(local_2cc,local_b0,local_ac);
          local_b0 = *puVar3;
          local_ac = puVar3[1];
        }
      }
    }
  }
  local_64 = 0;
  local_b8 = param_1[0x7c] << 2;
  while ((uVar2 = FUN_00465b60(), local_b8 < uVar2 && (local_64 < 4))) {
    piVar4 = (int *)FUN_00465ba0(local_b8);
    local_c0 = *piVar4;
    sVar6 = strlen((char *)(local_c0 + 0xc));
    if (sVar6 != 0) {
      puVar3 = (undefined4 *)FUN_00465a00(local_64);
      (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      puVar3 = (undefined4 *)FUN_00465a00(local_64);
      local_138 = (int *)(**(code **)(*(int *)*puVar3 + 0x3c))(0);
      sprintf(local_12c,s__d_Wins_007139b8,*(undefined4 *)(local_c0 + 0x30));
      (**(code **)(*local_138 + 0x8c))(local_12c);
      puVar3 = (undefined4 *)FUN_00465a00(local_64);
      local_138 = (int *)(**(code **)(*(int *)*puVar3 + 0x3c))(2);
      sVar6 = strlen((char *)(local_c0 + 0x1b));
      if (sVar6 == 0) {
        (**(code **)(*local_138 + 0x8c))(&DAT_007139c0);
      }
      else {
        (**(code **)(*local_138 + 0x8c))(local_c0 + 0x1b);
      }
      puVar3 = (undefined4 *)FUN_00465a00(local_64);
      local_130 = (int *)(**(code **)(*(int *)*puVar3 + 0x3c))(1);
      FUN_00659c80(*(undefined4 *)(local_c0 + 0x2c));
      if (local_130[0x37] < 1) {
        (**(code **)(*local_130 + 0x58))(0,1,1);
      }
      else {
        (**(code **)(*local_130 + 0x58))(1,1,1);
      }
      puVar3 = (undefined4 *)FUN_00465a00(local_64);
      local_138 = (int *)(**(code **)(*(int *)*puVar3 + 0x3c))(3);
      (**(code **)(*local_138 + 0x8c))(local_c0 + 0xc);
      puVar3 = (undefined4 *)FUN_00465a00(local_64);
      local_134 = (**(code **)(*(int *)*puVar3 + 0x3c))(4);
      sVar6 = strlen((char *)(local_c0 + 0x34));
      if (sVar6 == 0) {
        FUN_00402830();
        local_144 = FUN_004027d0();
        local_144 = local_144 + 2;
        FUN_00402830();
        local_148 = FUN_004027d0();
        local_148 = local_148 + -2;
        if (local_144 < 1) {
          local_144 = 1;
        }
        if (99 < local_144) {
          local_144 = 99;
        }
        if (local_148 < 1) {
          local_148 = 1;
        }
        if (99 < local_148) {
          local_148 = 99;
        }
        if (local_144 < *(char *)(local_c0 + 0x1a)) {
          *(undefined4 *)(local_134 + 0xe0) = 0x1247;
          FUN_00656be0(0xd16);
        }
        else if (*(char *)(local_c0 + 0x1a) < local_148) {
          *(undefined4 *)(local_134 + 0xe0) = 0x1248;
          FUN_00656be0(0xd17);
        }
        else {
          *(undefined4 *)(local_134 + 0xe0) = 0x1246;
          FUN_00656be0(0xd18);
        }
      }
      else {
        local_13c = *(char *)(local_c0 + 0x42) + 2;
        local_140 = *(char *)(local_c0 + 0x42) + -2;
        if (local_13c < 1) {
          local_13c = 1;
        }
        if (99 < local_13c) {
          local_13c = 99;
        }
        if (local_140 < 1) {
          local_140 = 1;
        }
        if (99 < local_140) {
          local_140 = 99;
        }
        if (local_13c < *(char *)(local_c0 + 0x1a)) {
          *(undefined4 *)(local_134 + 0xe0) = 0x1247;
          FUN_00656be0(0xd19);
        }
        else if (*(char *)(local_c0 + 0x1a) < local_140) {
          *(undefined4 *)(local_134 + 0xe0) = 0x1248;
          FUN_00656be0(0xd1a);
        }
        else {
          *(undefined4 *)(local_134 + 0xe0) = 0x1246;
          FUN_00656be0(0xd1b);
        }
      }
      puVar3 = (undefined4 *)FUN_00465a00(local_64);
      local_134 = (**(code **)(*(int *)*puVar3 + 0x3c))(5);
      if (*(char *)(local_c0 + 0x5d) == '\0') {
        *(undefined4 *)(local_134 + 0xe0) = 0xffffffff;
      }
      else if (*(char *)(local_c0 + 0x5d) == '\x01') {
        *(undefined4 *)(local_134 + 0xe0) = 0x1624;
      }
      else if (*(char *)(local_c0 + 0x5d) == '\x02') {
        *(undefined4 *)(local_134 + 0xe0) = 0x1625;
      }
      else if (*(char *)(local_c0 + 0x5d) == '\x03') {
        *(undefined4 *)(local_134 + 0xe0) = 0x1626;
      }
      puVar3 = (undefined4 *)FUN_00465a00(local_64);
      local_134 = (**(code **)(*(int *)*puVar3 + 0x3c))(6);
      if (*(char *)(local_c0 + 0x19) == '\0') {
        *(undefined4 *)(local_134 + 0xe0) = 0x123f;
        FUN_00656be0(0);
      }
      else if (*(char *)(local_c0 + 0x19) == '\x01') {
        *(undefined4 *)(local_134 + 0xe0) = 0x1240;
        FUN_00656be0(2);
      }
      else if (*(char *)(local_c0 + 0x19) == '\x02') {
        *(undefined4 *)(local_134 + 0xe0) = 0x1241;
        FUN_00656be0(6);
      }
      else if (*(char *)(local_c0 + 0x19) == '\x03') {
        *(undefined4 *)(local_134 + 0xe0) = 0x1242;
        FUN_00656be0(4);
      }
      else if (*(char *)(local_c0 + 0x19) == '\x04') {
        *(undefined4 *)(local_134 + 0xe0) = 0x1243;
        FUN_00656be0(8);
      }
      else if (*(char *)(local_c0 + 0x19) == '\x05') {
        *(undefined4 *)(local_134 + 0xe0) = 0x1244;
        FUN_00656be0(0x516);
      }
      else if (*(char *)(local_c0 + 0x19) == '\x06') {
        *(undefined4 *)(local_134 + 0xe0) = 0x1245;
        FUN_00656be0(0x518);
      }
    }
    puVar3 = (undefined4 *)FUN_00465a00(local_64);
    (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
    sVar6 = strlen((char *)(local_c0 + 0x34));
    if (sVar6 == 0) {
      puVar3 = (undefined4 *)FUN_00465a00(local_64);
      local_1e0 = (int *)(**(code **)(*(int *)*puVar3 + 0x3c))(0);
      (**(code **)(*local_1e0 + 0x58))(1,1,1);
      puVar3 = (undefined4 *)FUN_00465a00(local_64);
      local_1dc = (int *)(**(code **)(*(int *)*puVar3 + 0x3c))(1);
      (**(code **)(*local_1dc + 0x58))(0,1,1);
      for (local_1e8 = 0; local_1e8 < 10; local_1e8 = local_1e8 + 1) {
        puVar3 = (undefined4 *)FUN_00465a00(local_1e8);
        (**(code **)(*(int *)*puVar3 + 0x58))(0,1,1);
      }
      if ((*(byte *)(local_c0 + 3) & 1) != 0) {
        puVar3 = (undefined4 *)FUN_00465a00(0);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      if ((*(byte *)(local_c0 + 3) & 2) != 0) {
        puVar3 = (undefined4 *)FUN_00465a00(1);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      if ((*(byte *)(local_c0 + 3) & 4) != 0) {
        puVar3 = (undefined4 *)FUN_00465a00(2);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      if ((*(byte *)(local_c0 + 3) & 8) != 0) {
        puVar3 = (undefined4 *)FUN_00465a00(3);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      if ((*(byte *)(local_c0 + 3) & 0x10) != 0) {
        puVar3 = (undefined4 *)FUN_00465a00(4);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      if ((*(byte *)(local_c0 + 3) & 0x20) != 0) {
        puVar3 = (undefined4 *)FUN_00465a00(5);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      if ((*(byte *)(local_c0 + 3) & 0x40) != 0) {
        puVar3 = (undefined4 *)FUN_00465a00(6);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      local_1d8 = *(char *)(local_c0 + 0x1a) + 2;
      local_1e4 = *(char *)(local_c0 + 0x1a) + -2;
      if (local_1d8 < 1) {
        local_1d8 = 1;
      }
      if (99 < local_1d8) {
        local_1d8 = 99;
      }
      if (local_1e4 < 1) {
        local_1e4 = 1;
      }
      if (99 < local_1e4) {
        local_1e4 = 99;
      }
      if (local_1d8 < *(char *)(local_c0 + 4)) {
        puVar3 = (undefined4 *)FUN_00465a00(7);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      if (*(char *)(local_c0 + 5) < local_1e4) {
        puVar3 = (undefined4 *)FUN_00465a00(9);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      if ((*(char *)(local_c0 + 5) <= local_1d8) && (local_1e4 <= *(char *)(local_c0 + 4))) {
        puVar3 = (undefined4 *)FUN_00465a00(8);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      puVar3 = (undefined4 *)FUN_00465a00(10);
      local_1d4 = (int *)*puVar3;
      (**(code **)(*local_1d4 + 0x94))(*(int *)(local_c0 + 8),*(int *)(local_c0 + 8) >> 0x1f);
    }
    else {
      puVar3 = (undefined4 *)FUN_00465a00(local_64);
      local_1cc = (int *)(**(code **)(*(int *)*puVar3 + 0x3c))(0);
      (**(code **)(*local_1cc + 0x58))(0,1,1);
      puVar3 = (undefined4 *)FUN_00465a00(local_64);
      local_1c8 = (int *)(**(code **)(*(int *)*puVar3 + 0x3c))(1);
      (**(code **)(*local_1c8 + 0x58))(1,1,1);
      local_1c0 = (int *)(**(code **)(*local_1c8 + 0x3c))(0);
      sprintf(local_1b4,s__d_Wins_007139c4,*(undefined4 *)(local_c0 + 0x58));
      (**(code **)(*local_1c0 + 0x8c))(local_1b4);
      local_1c0 = (int *)(**(code **)(*local_1c8 + 0x3c))(2);
      sVar6 = strlen((char *)(local_c0 + 0x43));
      if (sVar6 == 0) {
        (**(code **)(*local_1c0 + 0x8c))(&DAT_007139cc);
      }
      else {
        (**(code **)(*local_1c0 + 0x8c))(local_c0 + 0x43);
      }
      local_1b8 = (int *)(**(code **)(*local_1c8 + 0x3c))(1);
      FUN_00659c80(*(undefined4 *)(local_c0 + 0x54));
      if (local_1b8[0x37] < 1) {
        (**(code **)(*local_1b8 + 0x58))(0,1,1);
      }
      else {
        (**(code **)(*local_1b8 + 0x58))(1,1,1);
      }
      local_1c0 = (int *)(**(code **)(*local_1c8 + 0x3c))(3);
      (**(code **)(*local_1c0 + 0x8c))(local_c0 + 0x34);
      local_1bc = (**(code **)(*local_1c8 + 0x3c))(4);
      local_1c4 = *(char *)(local_c0 + 0x1a) + 2;
      local_1d0 = *(char *)(local_c0 + 0x1a) + -2;
      if (local_1c4 < 1) {
        local_1c4 = 1;
      }
      if (99 < local_1c4) {
        local_1c4 = 99;
      }
      if (local_1d0 < 1) {
        local_1d0 = 1;
      }
      if (99 < local_1d0) {
        local_1d0 = 99;
      }
      if (local_1c4 < *(char *)(local_c0 + 0x42)) {
        *(undefined4 *)(local_1bc + 0xe0) = 0x1247;
        FUN_00656be0(0xd19);
      }
      else if (*(char *)(local_c0 + 0x42) < local_1d0) {
        *(undefined4 *)(local_1bc + 0xe0) = 0x1248;
        FUN_00656be0(0xd1a);
      }
      else {
        *(undefined4 *)(local_1bc + 0xe0) = 0x1246;
        FUN_00656be0(0xd1b);
      }
      local_1bc = (**(code **)(*local_1c8 + 0x3c))(5);
      if (*(char *)(local_c0 + 0x5d) == '\0') {
        *(undefined4 *)(local_1bc + 0xe0) = 0xffffffff;
      }
      else if (*(char *)(local_c0 + 0x5d) == '\x01') {
        *(undefined4 *)(local_1bc + 0xe0) = 0x1624;
      }
      else if (*(char *)(local_c0 + 0x5d) == '\x02') {
        *(undefined4 *)(local_1bc + 0xe0) = 0x1625;
      }
      else if (*(char *)(local_c0 + 0x5d) == '\x03') {
        *(undefined4 *)(local_1bc + 0xe0) = 0x1626;
      }
      local_1bc = (**(code **)(*local_1c8 + 0x3c))(6);
      if (*(char *)(local_c0 + 0x41) == '\0') {
        *(undefined4 *)(local_1bc + 0xe0) = 0x123f;
        FUN_00656be0(0);
      }
      else if (*(char *)(local_c0 + 0x41) == '\x01') {
        *(undefined4 *)(local_1bc + 0xe0) = 0x1240;
        FUN_00656be0(2);
      }
      else if (*(char *)(local_c0 + 0x41) == '\x02') {
        *(undefined4 *)(local_1bc + 0xe0) = 0x1241;
        FUN_00656be0(6);
      }
      else if (*(char *)(local_c0 + 0x41) == '\x03') {
        *(undefined4 *)(local_1bc + 0xe0) = 0x1242;
        FUN_00656be0(4);
      }
      else if (*(char *)(local_c0 + 0x41) == '\x04') {
        *(undefined4 *)(local_1bc + 0xe0) = 0x1243;
        FUN_00656be0(8);
      }
      else if (*(char *)(local_c0 + 0x41) == '\x05') {
        *(undefined4 *)(local_1bc + 0xe0) = 0x1244;
        FUN_00656be0(0x516);
      }
      else if (*(char *)(local_c0 + 0x41) == '\x06') {
        *(undefined4 *)(local_1bc + 0xe0) = 0x1245;
        FUN_00656be0(0x518);
      }
    }
    puVar3 = (undefined4 *)FUN_00465a00(local_64);
    local_bc = (int *)*puVar3;
    (**(code **)(*local_bc + 0x58))(1,1,1);
    local_1ec = 0;
    while (uVar2 = FUN_004659e0(), local_1ec < uVar2) {
      puVar3 = (undefined4 *)FUN_00465a00(local_1ec);
      (**(code **)(*(int *)*puVar3 + 0x58))(0,1,1);
      local_1ec = local_1ec + 1;
    }
    if (*(char *)(local_c0 + 2) == '\x01') {
      if (*(char *)(local_c0 + 0x5c) == '\0') {
        puVar3 = (undefined4 *)FUN_00465a00(0);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      else {
        puVar3 = (undefined4 *)FUN_00465a00(3);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
    }
    else if (*(char *)(local_c0 + 2) == '\x02') {
      if (*(char *)(local_c0 + 0x5c) == '\0') {
        puVar3 = (undefined4 *)FUN_00465a00(1);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      else {
        puVar3 = (undefined4 *)FUN_00465a00(3);
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
    }
    else if (*(char *)(local_c0 + 2) == '\x03') {
      puVar3 = (undefined4 *)FUN_00465a00(2);
      (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
    }
    local_64 = local_64 + 1;
    local_b8 = local_b8 + 1;
  }
  local_14 = 0;
  iVar7 = FUN_00465b60();
  if (iVar7 != 0) {
    local_14 = FUN_00465b60();
    local_14 = local_14 >> 2;
    uVar2 = FUN_00465b60();
    if (uVar2 % 4 == 0) {
      local_14 = local_14 - 1;
    }
  }
  local_68 = (int *)(**(code **)(*local_60 + 0x40))(s_PageLabel_007139d0);
  sprintf(local_5c,s__d____d_007139dc,param_1[0x7c] + 1,local_14 + 1);
  (**(code **)(*local_68 + 0x8c))(local_5c);
  FUN_006ccf30();
  return;
}



/* ===== 463130  FUN_00463130  size=1190 ===== */

void __fastcall FUN_00463130(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint local_68;
  uint local_64;
  int local_5c;
  char local_54 [68];
  uint local_10;
  undefined4 local_c;
  uint local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(3);
  local_c = (**(code **)(*piVar1 + 0x40))(s_Ranker_List_007139e4);
  for (local_64 = 0; uVar2 = FUN_004659e0(), local_64 < uVar2; local_64 = local_64 + 1) {
    puVar3 = (undefined4 *)FUN_00465a00(local_64);
    (**(code **)(*(int *)*puVar3 + 0x58))(0,1,1);
  }
  local_5c = 0;
  local_68 = *(int *)(param_1 + 500) * 10;
  for (; (uVar2 = FUN_00465e70(), local_68 < uVar2 && (local_5c < 10)); local_5c = local_5c + 1) {
    piVar4 = (int *)FUN_00465e90(local_68);
    iVar5 = *piVar4;
    uVar6 = 0;
    FUN_00465a00(local_5c);
    puVar3 = (undefined4 *)FUN_00465a00(uVar6);
    (**(code **)(*(int *)*puVar3 + 0x88))(local_68 + 1);
    uVar6 = 1;
    FUN_00465a00(local_5c);
    puVar3 = (undefined4 *)FUN_00465a00(uVar6);
    (**(code **)(*(int *)*puVar3 + 0x8c))(iVar5);
    uVar6 = 2;
    FUN_00465a00(local_5c);
    puVar3 = (undefined4 *)FUN_00465a00(uVar6);
    piVar4 = (int *)*puVar3;
    if (*(char *)(iVar5 + 0xd) == '\0') {
      uVar6 = FUN_004021a0(0);
      (**(code **)(*piVar4 + 0x8c))(uVar6);
    }
    else if (*(char *)(iVar5 + 0xd) == '\x01') {
      uVar6 = FUN_004021a0(2);
      (**(code **)(*piVar4 + 0x8c))(uVar6);
    }
    else if (*(char *)(iVar5 + 0xd) == '\x02') {
      uVar6 = FUN_004021a0(6);
      (**(code **)(*piVar4 + 0x8c))(uVar6);
    }
    else if (*(char *)(iVar5 + 0xd) == '\x03') {
      uVar6 = FUN_004021a0(4);
      (**(code **)(*piVar4 + 0x8c))(uVar6);
    }
    else if (*(char *)(iVar5 + 0xd) == '\x04') {
      uVar6 = FUN_004021a0(8);
      (**(code **)(*piVar4 + 0x8c))(uVar6);
    }
    else if (*(char *)(iVar5 + 0xd) == '\x05') {
      uVar6 = FUN_004021a0(0x516);
      (**(code **)(*piVar4 + 0x8c))(uVar6);
    }
    else if (*(char *)(iVar5 + 0xd) == '\x06') {
      uVar6 = FUN_004021a0(0x518);
      (**(code **)(*piVar4 + 0x8c))(uVar6);
    }
    uVar6 = 3;
    FUN_00465a00(local_5c);
    puVar3 = (undefined4 *)FUN_00465a00(uVar6);
    (**(code **)(*(int *)*puVar3 + 0x88))(*(undefined4 *)(iVar5 + 0x24));
    uVar6 = 4;
    FUN_00465a00(local_5c);
    puVar3 = (undefined4 *)FUN_00465a00(uVar6);
    (**(code **)(*(int *)*puVar3 + 0x88))(*(undefined4 *)(iVar5 + 0x28));
    uVar6 = 5;
    FUN_00465a00(local_5c);
    puVar3 = (undefined4 *)FUN_00465a00(uVar6);
    (**(code **)(*(int *)*puVar3 + 0x88))(*(undefined4 *)(iVar5 + 0x2c));
    uVar6 = 6;
    FUN_00465a00(local_5c);
    puVar3 = (undefined4 *)FUN_00465a00(uVar6);
    (**(code **)(*(int *)*puVar3 + 0x88))(*(undefined4 *)(iVar5 + 0x30));
    puVar3 = (undefined4 *)FUN_00465a00(local_5c);
    (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
    local_68 = local_68 + 1;
  }
  local_8 = 0;
  iVar5 = FUN_00465e70();
  if (iVar5 != 0) {
    local_8 = FUN_00465e70();
    local_8 = local_8 / 10;
    uVar2 = FUN_00465e70();
    if (uVar2 % 10 == 0) {
      local_8 = local_8 - 1;
    }
  }
  piVar1 = (int *)(**(code **)(*piVar1 + 0x40))(s_PageLabel_007139f0);
  sprintf(local_54,s__d____d_007139fc,*(int *)(param_1 + 500) + 1,local_8 + 1);
  (**(code **)(*piVar1 + 0x8c))(local_54);
  FUN_006ccf30();
  return;
}



/* ===== 4635e0  FUN_004635e0  size=94 ===== */

void __thiscall FUN_004635e0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_1 + 0x240) = 0;
  uVar1 = param_2 + *(int *)(param_1 + 0x1f0) * 4;
  uVar2 = FUN_00465b60();
  if (uVar1 < uVar2) {
    puVar3 = (undefined4 *)FUN_00465ba0(uVar1);
    *(undefined4 *)(param_1 + 0x240) = *puVar3;
  }
  return;
}



/* ===== 463640  FUN_00463640  size=161 ===== */

void __fastcall FUN_00463640(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 500) = 0;
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00465e70();
    if (uVar1 <= local_8) break;
    piVar2 = (int *)FUN_00465e90(local_8);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)FUN_00465e90(local_8);
      operator_delete((void *)*puVar3);
      puVar3 = (undefined4 *)FUN_00465e90(local_8);
      *puVar3 = 0;
    }
    local_8 = local_8 + 1;
  }
  FUN_00465ec0();
  return;
}



/* ===== 4636f0  FUN_004636f0  size=175 ===== */

void __fastcall FUN_004636f0(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00465b60();
    if (uVar1 <= local_8) break;
    piVar2 = (int *)FUN_00465ba0(local_8);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)FUN_00465ba0(local_8);
      operator_delete((void *)*puVar3);
      puVar3 = (undefined4 *)FUN_00465ba0(local_8);
      *puVar3 = 0;
    }
    local_8 = local_8 + 1;
  }
  FUN_00465d40();
  FUN_00465d40();
  return;
}



/* ===== 4637a0  FUN_004637a0  size=412 ===== */

void __thiscall FUN_004637a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(5);
  switch(param_2) {
  case 0xc82:
  case 0xc83:
  case 0xc84:
  case 0xc85:
  case 0xc86:
  case 0xc87:
  case 0xc88:
  case 0xc89:
  case 0xc8a:
  case 0xc8b:
  case 0xc8c:
  case 0xc8d:
  case 0xc8e:
  case 0xca7:
  case 0xcaa:
    if ((char)param_1[0x72] == '\0') {
      *(undefined1 *)(param_1 + 0x72) = 1;
      FUN_00678640(1);
    }
    (**(code **)(*piVar1 + 0x58))(1,1,1);
    (**(code **)(*piVar1 + 0x8c))(param_3);
    piVar1[0x3f] = 1;
    piVar1[0x37] = DAT_00762a98;
    piVar1[0x38] = DAT_00762a6c;
    FUN_0057e720(FUN_00463e60);
    FUN_0057e4c0(10000,FUN_00463e60,piVar1);
    break;
  case 0xd26:
    iVar2 = FUN_00615490(DAT_007686cc);
    if (iVar2 != 0) {
      if ((char)param_1[0x72] == '\0') {
        *(undefined1 *)(param_1 + 0x72) = 1;
        FUN_00678640(1);
      }
      (**(code **)(*piVar1 + 0x58))(1,1,1);
      (**(code **)(*piVar1 + 0x8c))(param_3);
      piVar1[0x3f] = 1;
      piVar1[0x37] = DAT_00762a98;
      piVar1[0x38] = DAT_00762a6c;
      FUN_0057e720(FUN_00463e60);
      FUN_0057e4c0(10000,FUN_00463e60,piVar1);
    }
  }
  return;
}



/* ===== 4639f0  FUN_004639f0  size=188 ===== */

void __thiscall FUN_004639f0(int param_1,int param_2,int param_3)

{
  *(int *)(param_1 + 0x244) = param_2;
  *(int *)(param_1 + 0x248) = param_3;
  *(undefined4 *)(param_1 + 0x24c) = 0;
  if (param_2 == 3) {
    *(undefined4 *)(param_1 + 0x24c) = 300;
    FUN_00463ab0(3);
    FUN_0057e720(FUN_00463ea0);
    FUN_0057e4c0(1000,FUN_00463ea0,param_1);
  }
  else if ((param_2 == 4) && (param_3 != 0)) {
    FUN_00463ab0(param_3 + 3);
    FUN_0057e720(FUN_00463f10);
    FUN_0057e4c0(10000,FUN_00463f10,param_1);
  }
  return;
}



/* ===== 463ab0  FUN_00463ab0  size=435 ===== */

void __thiscall FUN_00463ab0(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(6);
  piVar2 = (int *)(**(code **)(*piVar1 + 0x3c))(0);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(1);
  iVar3 = FUN_00615490(DAT_007686cc);
  if (iVar3 != 0) {
    if ((char)param_1[0x72] == '\0') {
      *(undefined1 *)(param_1 + 0x72) = 1;
      FUN_00678640(1);
    }
    (**(code **)(*piVar2 + 0x58))(0,1,1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    switch(param_2) {
    case 3:
      (**(code **)(*piVar2 + 0x58))(1,1,1);
      piVar1 = (int *)(**(code **)(*piVar2 + 0x3c))(0);
      (**(code **)(*piVar1 + 0x58))(1,1,1);
      break;
    case 4:
      (**(code **)(*piVar1 + 0x58))(1,1,1);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(0);
      (**(code **)(*piVar1 + 0x58))(1,1,1);
      break;
    case 5:
      (**(code **)(*piVar1 + 0x58))(1,1,1);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(1);
      (**(code **)(*piVar1 + 0x58))(1,1,1);
      break;
    case 6:
      (**(code **)(*piVar1 + 0x58))(1,1,1);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(2);
      (**(code **)(*piVar1 + 0x58))(1,1,1);
    }
  }
  return;
}



/* ===== 463c80  FUN_00463c80  size=476 ===== */

void __fastcall FUN_00463c80(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x50))(7);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x3c))(0);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x3c))(1);
  iVar5 = FUN_00615490(DAT_007686cc);
  if (iVar5 != 0) {
    if ((char)param_1[0x72] == '\0') {
      *(undefined1 *)(param_1 + 0x72) = 1;
      FUN_00678640(1);
    }
    (**(code **)(*piVar2 + 0x58))(1,1,1);
    if (param_1[0x91] != 3) {
      (**(code **)(*piVar3 + 0x58))(0,1,1);
    }
    if ((param_1[0x91] == 0) || (param_1[0x91] == 1)) {
      (**(code **)(*piVar4 + 0x58))(0,1,1);
    }
    iVar5 = param_1[0x93];
    iVar1 = param_1[0x93];
    iVar6 = (**(code **)(*piVar3 + 0x3c))(0);
    iVar7 = (**(code **)(*piVar3 + 0x3c))(1);
    iVar8 = (**(code **)(*piVar3 + 0x3c))(2);
    iVar9 = (**(code **)(*piVar3 + 0x3c))(3);
    *(int *)(iVar6 + 0xe0) = (iVar5 / 0x3c) / 10 + 0xd72;
    *(int *)(iVar7 + 0xe0) = (iVar5 / 0x3c) % 10 + 0xd72;
    *(int *)(iVar8 + 0xe0) = (iVar1 % 0x3c) / 10 + 0xd72;
    *(int *)(iVar9 + 0xe0) = (iVar1 % 0x3c) % 10 + 0xd72;
    iVar5 = (**(code **)(*piVar4 + 0x3c))(0);
    *(int *)(iVar5 + 0xe0) = param_1[0x91] + 0x164f;
  }
  return;
}



/* ===== 463e60  FUN_00463e60  size=54 ===== */

void FUN_00463e60(int *param_1)

{
  (**(code **)(*param_1 + 0x58))(0,1,1);
  (**(code **)(*param_1 + 0x8c))(&DAT_00713957);
  return;
}



/* ===== 463ea0  FUN_00463ea0  size=106 ===== */

void FUN_00463ea0(int param_1)

{
  if (*(int *)(param_1 + 0x244) == 3) {
    *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + -1;
    if (*(int *)(param_1 + 0x24c) == 0x129) {
      FUN_00463ab0(0xffffffff);
    }
    if (0 < *(int *)(param_1 + 0x24c)) {
      FUN_0057e4c0(1000,FUN_00463ea0,param_1);
    }
  }
  return;
}



/* ===== 463f10  FUN_00463f10  size=36 ===== */

void FUN_00463f10(int param_1)

{
  if (*(int *)(param_1 + 0x244) == 4) {
    FUN_00463ab0(0xffffffff);
  }
  return;
}



/* ===== 463f40  FUN_00463f40  size=65 ===== */

bool __thiscall FUN_00463f40(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x202) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(4,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return param_3 == 0x202;
}



/* ===== 463f90  FUN_00463f90  size=62 ===== */

bool __thiscall FUN_00463f90(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x1b) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(4,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return param_3 == 0x1b;
}



/* ===== 463fd0  FUN_00463fd0  size=350 ===== */

undefined4 FUN_00463fd0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_10;
  
  if (param_2 == 0x202) {
    for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
      *(undefined4 *)(DAT_007a8694 + 0x1cc + local_10 * 4) = 0xffffffff;
    }
    memset((void *)(DAT_007a8694 + 0x1d8),0,0xd);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xb0) + 0x40))(s_Search_Control_00713a04);
    (**(code **)(*piVar2 + 0x1c))();
    piVar2 = (int *)FUN_00465a00(0);
    iVar1 = *piVar2;
    uVar3 = FUN_004021a0(0xc46);
    (**(code **)(**(int **)(iVar1 + 0xdc) + 0x8c))(uVar3);
    piVar2 = (int *)FUN_00465a00(1);
    iVar1 = *piVar2;
    uVar3 = FUN_004021a0(0xc47);
    (**(code **)(**(int **)(iVar1 + 0xdc) + 0x8c))(uVar3);
    piVar2 = (int *)FUN_00465a00(2);
    iVar1 = *piVar2;
    uVar3 = FUN_004021a0(0xc4b);
    (**(code **)(**(int **)(iVar1 + 0xdc) + 0x8c))(uVar3);
    FUN_004613a0();
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 464130  FUN_00464130  size=33 ===== */

bool FUN_00464130(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_00460dd0(0);
  }
  return param_2 == 0x202;
}



/* ===== 464160  FUN_00464160  size=112 ===== */

bool __thiscall FUN_00464160(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  char *_Src;
  
  if (param_3 == 0x202) {
    piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0xb0) + 0x40))(s_Search_Edit_00713a14,param_1)
    ;
    _Src = (char *)(**(code **)(*piVar1 + 0x90))();
    strcpy_s((char *)(DAT_007a8694 + 0x1d8),0xd,_Src);
    FUN_004613f0(1);
  }
  return param_3 == 0x202;
}



/* ===== 4641d0  FUN_004641d0  size=48 ===== */

bool FUN_004641d0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    *(undefined4 *)(DAT_007a8694 + 0x1f0) = 0;
    FUN_004613f0(0);
  }
  return param_2 == 0x202;
}



/* ===== 464200  FUN_00464200  size=73 ===== */

undefined4 FUN_00464200(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x202) {
    if (0 < *(int *)(DAT_007a8694 + 0x1f0)) {
      *(int *)(DAT_007a8694 + 0x1f0) = *(int *)(DAT_007a8694 + 0x1f0) + -1;
      FUN_004613f0(0);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 464250  FUN_00464250  size=166 ===== */

undefined4 __thiscall FUN_00464250(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0x202) {
    uVar1 = FUN_00465b60(param_1);
    uVar1 = uVar1 >> 2;
    iVar2 = FUN_00465b60();
    if (iVar2 != 0) {
      uVar3 = FUN_00465b60();
      if (uVar3 % 4 == 0) {
        uVar1 = uVar1 - 1;
      }
    }
    if (*(int *)(DAT_007a8694 + 0x1f0) < (int)uVar1) {
      *(int *)(DAT_007a8694 + 0x1f0) = *(int *)(DAT_007a8694 + 0x1f0) + 1;
      FUN_004613f0(0);
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* ===== 464300  FUN_00464300  size=133 ===== */

undefined4 __thiscall FUN_00464300(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0x202) {
    uVar1 = FUN_00465b60(param_1);
    uVar1 = uVar1 >> 2;
    iVar2 = FUN_00465b60();
    if (iVar2 != 0) {
      uVar3 = FUN_00465b60();
      if (uVar3 % 4 == 0) {
        uVar1 = uVar1 - 1;
      }
    }
    *(uint *)(DAT_007a8694 + 0x1f0) = uVar1;
    FUN_004613f0(0);
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* ===== 464390  FUN_00464390  size=60 ===== */

bool FUN_00464390(int param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_004635e0(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x88));
    FUN_00460dd0(1);
  }
  return param_2 == 0x202;
}



/* ===== 4643d0  FUN_004643d0  size=60 ===== */

bool FUN_004643d0(int param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_004635e0(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x88));
    FUN_00460dd0(2);
  }
  return param_2 == 0x202;
}



/* ===== 464410  FUN_00464410  size=80 ===== */

bool FUN_00464410(undefined4 param_1,int param_2)

{
  undefined4 local_8;
  
  if (param_2 == 0x202) {
    memset(&local_8,0,3);
    local_8 = CONCAT31(local_8._1_3_,0x65);
    FUN_00566ee0(&DAT_00713a20,0x25,*(undefined4 *)(DAT_007a8694 + 0x1e8),&local_8,&DAT_00713966);
  }
  return param_2 == 0x202;
}



/* ===== 464460  FUN_00464460  size=267 ===== */

undefined4 FUN_00464460(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  uint local_10;
  
  if (param_2 == 0x202) {
    iVar1 = *(int *)(param_1 + 0xb0);
    (**(code **)(**(int **)(iVar1 + 0xe8) + 0x58))
              (*(char *)(*(int *)(iVar1 + 0xe8) + 0x9d) == '\0',1,1);
    if (*(char *)(*(int *)(iVar1 + 0xe8) + 0x9d) != '\0') {
      for (local_10 = 0; uVar2 = FUN_004659e0(), local_10 < uVar2; local_10 = local_10 + 1) {
        piVar3 = (int *)FUN_00465a00(local_10);
        piVar3 = (int *)*piVar3;
        if (*(int *)(DAT_007a8694 + 0x1cc + *(int *)(iVar1 + 0x88) * 4) == piVar3[0x22]) {
          if ((char)piVar3[0x3f] == '\0') {
            (**(code **)(*piVar3 + 0x80))();
          }
          break;
        }
      }
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* ===== 464570  FUN_00464570  size=199 ===== */

bool FUN_00464570(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0x201) {
    iVar1 = *(int *)(param_1[0x2c] + 0xb0);
    (**(code **)(*(int *)param_1[0x2c] + 0x1c))();
    (**(code **)(*param_1 + 0x80))();
    (**(code **)(**(int **)(iVar1 + 0xdc) + 0x8c))(param_1[0x3d] + 0x100);
    *(int *)(DAT_007a8694 + 0x1cc + *(int *)(iVar1 + 0x88) * 4) = param_1[0x22];
    *(undefined4 *)(DAT_007a8694 + 0x1f0) = 0;
    FUN_004613f0(1);
  }
  return param_2 == 0x201;
}



/* ===== 464640  FUN_00464640  size=65 ===== */

bool __thiscall FUN_00464640(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x202) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(3,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return param_3 == 0x202;
}



/* ===== 464690  FUN_00464690  size=62 ===== */

bool __thiscall FUN_00464690(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x1b) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(3,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return param_3 == 0x1b;
}



/* ===== 4646d0  FUN_004646d0  size=46 ===== */

bool FUN_004646d0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    *(undefined4 *)(DAT_007a8694 + 500) = 0;
    FUN_00463130();
  }
  return param_2 == 0x202;
}



/* ===== 464700  FUN_00464700  size=71 ===== */

undefined4 FUN_00464700(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x202) {
    if (0 < *(int *)(DAT_007a8694 + 500)) {
      *(int *)(DAT_007a8694 + 500) = *(int *)(DAT_007a8694 + 500) + -1;
      FUN_00463130();
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 464750  FUN_00464750  size=170 ===== */

undefined4 __thiscall FUN_00464750(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0x202) {
    uVar1 = FUN_00465e70(param_1);
    uVar1 = uVar1 / 10;
    iVar2 = FUN_00465e70();
    if (iVar2 != 0) {
      uVar3 = FUN_00465e70();
      if (uVar3 % 10 == 0) {
        uVar1 = uVar1 - 1;
      }
    }
    if (*(int *)(DAT_007a8694 + 500) < (int)uVar1) {
      *(int *)(DAT_007a8694 + 500) = *(int *)(DAT_007a8694 + 500) + 1;
      FUN_00463130();
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* ===== 464800  FUN_00464800  size=137 ===== */

undefined4 __thiscall FUN_00464800(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0x202) {
    uVar1 = FUN_00465e70(param_1);
    uVar1 = uVar1 / 10;
    iVar2 = FUN_00465e70();
    if (iVar2 != 0) {
      uVar3 = FUN_00465e70();
      if (uVar3 % 10 == 0) {
        uVar1 = uVar1 - 1;
      }
    }
    *(uint *)(DAT_007a8694 + 500) = uVar1;
    FUN_00463130();
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* ===== 464890  FUN_00464890  size=65 ===== */

bool __thiscall FUN_00464890(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x202) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(0,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return param_3 == 0x202;
}



/* ===== 4648e0  FUN_004648e0  size=62 ===== */

bool __thiscall FUN_004648e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x1b) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(0,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return param_3 == 0x1b;
}



/* ===== 464920  FUN_00464920  size=126 ===== */

bool FUN_00464920(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 == 0x202) {
    DAT_007a8694[0x7b] = DAT_007a8694[0x7b] + 100000;
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(0);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(1);
    (**(code **)(*piVar1 + 0x94))(DAT_007a8694[0x7b],DAT_007a8694[0x7b] >> 0x1f);
  }
  return param_2 == 0x202;
}



/* ===== 4649a0  FUN_004649a0  size=144 ===== */

undefined4 FUN_004649a0(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x202) {
    if (100000 < DAT_007a8694[0x7b]) {
      DAT_007a8694[0x7b] = DAT_007a8694[0x7b] + -100000;
      piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(0);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(1);
      (**(code **)(*piVar1 + 0x94))(DAT_007a8694[0x7b],DAT_007a8694[0x7b] >> 0x1f);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 464a30  FUN_00464a30  size=919 ===== */

void FUN_00464a30(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint local_d8;
  int local_d4;
  undefined1 local_d0;
  undefined1 local_cf;
  undefined4 local_cc;
  int local_c8;
  char local_c4 [4];
  undefined1 auStack_c0 [7];
  char local_b9;
  undefined1 local_b8;
  char local_b7;
  undefined1 local_b6;
  int local_44;
  int local_40;
  int *local_3c;
  char local_38;
  undefined1 local_37;
  int local_2c;
  undefined1 local_28 [8];
  char local_20 [12];
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0x202) {
    memset(&local_d0,0,3);
    local_d0 = 0x72;
    local_cf = 0x30;
    memset(local_c4,0,0x80);
    local_40 = DAT_007a8694[0x7b] / 5000;
    sprintf(local_20,&DAT_00713a28,local_40);
    for (local_d4 = 0; local_d4 < 4; local_d4 = local_d4 + 1) {
      local_c4[local_d4] = local_20[local_d4];
    }
    local_28[0] = 0x70;
    local_28[1] = 0x6b;
    local_28[2] = 0x65;
    local_28[3] = 0x6d;
    local_28[4] = 100;
    local_28[5] = 0x72;
    local_28[6] = 0x69;
    local_3c = (int *)(**(code **)(*DAT_007a8694 + 0x50))(0);
    local_cc = (**(code **)(*local_3c + 0x40))(s_Class_Control_00713a30);
    for (local_d8 = 0; uVar1 = FUN_004659e0(), local_d8 < uVar1; local_d8 = local_d8 + 1) {
      piVar2 = (int *)FUN_00465a00(local_d8);
      if (*(char *)(*piVar2 + 0xfc) == '\0') {
        auStack_c0[local_d8] = 0x20;
      }
      else {
        auStack_c0[local_d8] = local_28[local_d8];
      }
    }
    FUN_00402830();
    local_10 = FUN_004027d0();
    local_c8 = local_10 + -2;
    local_2c = local_10 + 2;
    local_cc = (**(code **)(*local_3c + 0x40))(s_Level_Control_00713a40);
    piVar2 = (int *)FUN_00465a00(0);
    local_c = *piVar2;
    piVar2 = (int *)FUN_00465a00(1);
    local_8 = *piVar2;
    piVar2 = (int *)FUN_00465a00(2);
    local_44 = *piVar2;
    if (*(char *)(local_c + 0xfc) == '\0') {
      if (*(char *)(local_44 + 0xfc) != '\0') {
        local_c8 = 1;
        if (*(char *)(local_8 + 0xfc) == '\0') {
          local_2c = local_10 + -3;
        }
        else {
          local_2c = local_10 + 2;
        }
      }
    }
    else {
      local_2c = 99;
      if (*(char *)(local_8 + 0xfc) == '\0') {
        local_c8 = local_10 + 3;
      }
      else {
        local_c8 = local_10 + -2;
      }
      if (*(char *)(local_44 + 0xfc) != '\0') {
        local_c8 = 1;
      }
    }
    if (local_2c < 1) {
      local_2c = 1;
    }
    if (99 < local_2c) {
      local_2c = 99;
    }
    if (local_c8 < 1) {
      local_c8 = 1;
    }
    if (99 < local_c8) {
      local_c8 = 99;
    }
    sprintf(&local_38,&DAT_00713a50,local_2c);
    local_b9 = local_38;
    local_b8 = local_37;
    sprintf(&local_38,&DAT_00713a58,local_c8);
    local_b7 = local_38;
    local_b6 = local_37;
    FUN_00566ee0(&DAT_00713a60,0x25,DAT_007a8694[0x7a],&local_d0,local_c4);
    (**(code **)(*local_3c + 0x58))(0,1,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 464dd0  FUN_00464dd0  size=65 ===== */

bool __thiscall FUN_00464dd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x202) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(0,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return param_3 == 0x202;
}



/* ===== 464e20  FUN_00464e20  size=232 ===== */

undefined4 FUN_00464e20(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  uint local_10;
  int local_c;
  
  if (param_2 == 0x201) {
    if (param_1[0x22] == 1) {
      if ((char)param_1[0x3f] != '\0') {
        (**(code **)(*param_1 + 0x80))();
      }
      uVar1 = 0;
    }
    else {
      if ((char)param_1[0x3f] != '\0') {
        local_c = 0;
        for (local_10 = 0; uVar2 = FUN_004659e0(), local_10 < uVar2; local_10 = local_10 + 1) {
          piVar3 = (int *)FUN_00465a00(local_10);
          if (*(char *)(*piVar3 + 0xfc) != '\0') {
            local_c = local_c + 1;
          }
        }
        if (local_c == 1) {
          (**(code **)(*param_1 + 0x80))();
          return 0;
        }
      }
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 464f10  FUN_00464f10  size=183 ===== */

undefined4 FUN_00464f10(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint local_10;
  int local_c;
  
  if (param_2 == 0x201) {
    if ((char)param_1[0x3f] != '\0') {
      local_c = 0;
      for (local_10 = 0; uVar1 = FUN_004659e0(), local_10 < uVar1; local_10 = local_10 + 1) {
        piVar2 = (int *)FUN_00465a00(local_10);
        if (*(char *)(*piVar2 + 0xfc) != '\0') {
          local_c = local_c + 1;
        }
      }
      if (local_c == 1) {
        (**(code **)(*param_1 + 0x80))();
        return 0;
      }
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 464fd0  FUN_00464fd0  size=81 ===== */

bool __thiscall FUN_00464fd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x202) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(1,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    DAT_007a8694[0x90] = 0;
  }
  return param_3 == 0x202;
}



/* ===== 465030  FUN_00465030  size=78 ===== */

bool __thiscall FUN_00465030(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x1b) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(1,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    DAT_007a8694[0x90] = 0;
  }
  return param_3 == 0x1b;
}



/* ===== 465080  FUN_00465080  size=427 ===== */

void FUN_00465080(undefined4 param_1,int param_2)

{
  undefined1 local_ac;
  undefined1 local_ab;
  int *local_a8;
  char local_a4;
  undefined1 local_a3;
  undefined1 local_a2;
  undefined1 local_a1;
  int local_24;
  int *local_20;
  int local_1c;
  char local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  uint local_c;
  int *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0x202) {
    if (DAT_007a8694[0x90] != 0) {
      memset(&local_ac,0,3);
      local_ac = 0x72;
      local_20 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(1);
      local_a8 = (int *)(**(code **)(*local_20 + 0x40))(s_Betting_Control_00713a68);
      local_1c = (**(code **)(*local_a8 + 0x3c))(2);
      local_24 = (**(code **)(*local_a8 + 0x3c))(3);
      if (*(char *)(local_1c + 0xfc) == '\0') {
        if (*(char *)(local_24 + 0xfc) != '\0') {
          local_ab = 0x33;
        }
      }
      else {
        local_ab = 0x32;
      }
      memset(&local_a4,0,0x80);
      sprintf(&local_18,&DAT_00713a78,(int)*(short *)DAT_007a8694[0x90]);
      local_a4 = local_18;
      local_a3 = local_17;
      local_a2 = local_16;
      local_a1 = local_15;
      FUN_00566ee0(&DAT_00713a80,0x25,DAT_007a8694[0x7a],&local_ac,&local_a4);
    }
    local_8 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(1);
    (**(code **)(*local_8 + 0x58))(0,1,1);
    DAT_007a8694[0x90] = 0;
  }
  FUN_006ccf30();
  return;
}



/* ===== 465230  FUN_00465230  size=81 ===== */

bool __thiscall FUN_00465230(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x202) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(1,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    DAT_007a8694[0x90] = 0;
  }
  return param_3 == 0x202;
}



/* ===== 465290  FUN_00465290  size=81 ===== */

bool __thiscall FUN_00465290(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x202) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(2,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    DAT_007a8694[0x90] = 0;
  }
  return param_3 == 0x202;
}



/* ===== 4652f0  FUN_004652f0  size=78 ===== */

bool __thiscall FUN_004652f0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x1b) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(2,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    DAT_007a8694[0x90] = 0;
  }
  return param_3 == 0x1b;
}



/* ===== 465340  FUN_00465340  size=294 ===== */

void FUN_00465340(undefined4 param_1,int param_2)

{
  undefined1 local_a0;
  undefined1 local_9f;
  char local_9c;
  undefined1 local_9b;
  undefined1 local_9a;
  undefined1 local_99;
  char local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  uint local_c;
  int *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0x202) {
    if (DAT_007a8694[0x90] != 0) {
      memset(&local_a0,0,3);
      local_a0 = 0x72;
      local_9f = 0x31;
      memset(&local_9c,0,0x80);
      sprintf(&local_18,&DAT_00713a88,(int)*(short *)DAT_007a8694[0x90]);
      local_9c = local_18;
      local_9b = local_17;
      local_9a = local_16;
      local_99 = local_15;
      FUN_00566ee0(&DAT_00713a90,0x25,DAT_007a8694[0x7a],&local_a0,&local_9c);
    }
    local_8 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(2);
    (**(code **)(*local_8 + 0x58))(0,1,1);
    DAT_007a8694[0x90] = 0;
  }
  FUN_006ccf30();
  return;
}



/* ===== 465470  FUN_00465470  size=81 ===== */

bool __thiscall FUN_00465470(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x202) {
    piVar1 = (int *)(**(code **)(*DAT_007a8694 + 0x50))(2,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    DAT_007a8694[0x90] = 0;
  }
  return param_3 == 0x202;
}



/* ===== 4654d0  FUN_004654d0  size=974 ===== */

code * FUN_004654d0(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_FightListWin_Exit_00713a98);
  if (iVar1 == 0) {
    pcVar2 = FUN_00463f40;
  }
  else {
    iVar1 = strcmp(param_1,s_FightListWin_ReFresh_00713aac);
    if (iVar1 == 0) {
      pcVar2 = FUN_00463fd0;
    }
    else {
      iVar1 = strcmp(param_1,s_FightListWin_Register_00713ac4);
      if (iVar1 == 0) {
        pcVar2 = FUN_00464130;
      }
      else {
        iVar1 = strcmp(param_1,s_FightListWin_Search_00713adc);
        if (iVar1 == 0) {
          pcVar2 = FUN_00464160;
        }
        else {
          iVar1 = strcmp(param_1,s_FightListWin_FirstPage_00713af0);
          if (iVar1 == 0) {
            pcVar2 = FUN_004641d0;
          }
          else {
            iVar1 = strcmp(param_1,s_FightListWin_PrevPage_00713b08);
            if (iVar1 == 0) {
              pcVar2 = FUN_00464200;
            }
            else {
              iVar1 = strcmp(param_1,s_FightListWin_NextPage_00713b20);
              if (iVar1 == 0) {
                pcVar2 = FUN_00464250;
              }
              else {
                iVar1 = strcmp(param_1,s_FightListWin_LastPage_00713b38);
                if (iVar1 == 0) {
                  pcVar2 = FUN_00464300;
                }
                else {
                  iVar1 = strcmp(param_1,s_StatusList_Observe_00713b50);
                  if (iVar1 == 0) {
                    pcVar2 = FUN_00464390;
                  }
                  else {
                    iVar1 = strcmp(param_1,s_StatusList_Challenge_00713b64);
                    if (iVar1 == 0) {
                      pcVar2 = FUN_004643d0;
                    }
                    else {
                      iVar1 = strcmp(param_1,s_StatusList_Enter_00713b7c);
                      if (iVar1 == 0) {
                        pcVar2 = FUN_00464410;
                      }
                      else {
                        iVar1 = strcmp(param_1,s_ComboBox_Expand_00713b90);
                        if (iVar1 == 0) {
                          pcVar2 = FUN_00464460;
                        }
                        else {
                          iVar1 = strcmp(param_1,s_ComboList_Select_00713ba0);
                          if (iVar1 == 0) {
                            pcVar2 = FUN_00464570;
                          }
                          else {
                            iVar1 = strcmp(param_1,s_FightRankWin_Exit_00713bb4);
                            if (iVar1 == 0) {
                              pcVar2 = FUN_00464640;
                            }
                            else {
                              iVar1 = strcmp(param_1,s_FightRankWin_FirstPage_00713bc8);
                              if (iVar1 == 0) {
                                pcVar2 = FUN_004646d0;
                              }
                              else {
                                iVar1 = strcmp(param_1,s_FightRankWin_PrevPage_00713be0);
                                if (iVar1 == 0) {
                                  pcVar2 = FUN_00464700;
                                }
                                else {
                                  iVar1 = strcmp(param_1,s_FightRankWin_NextPage_00713bf8);
                                  if (iVar1 == 0) {
                                    pcVar2 = FUN_00464750;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,s_FightRankWin_LastPage_00713c10);
                                    if (iVar1 == 0) {
                                      pcVar2 = FUN_00464800;
                                    }
                                    else {
                                      iVar1 = strcmp(param_1,s_FightRegisterWin_Exit_00713c28);
                                      if (iVar1 == 0) {
                                        pcVar2 = FUN_00464890;
                                      }
                                      else {
                                        iVar1 = strcmp(param_1,s_FightRegisterWin_Up_00713c40);
                                        if (iVar1 == 0) {
                                          pcVar2 = FUN_00464920;
                                        }
                                        else {
                                          iVar1 = strcmp(param_1,s_FightRegisterWin_Down_00713c54);
                                          if (iVar1 == 0) {
                                            pcVar2 = FUN_004649a0;
                                          }
                                          else {
                                            iVar1 = strcmp(param_1,s_FightRegisterWin_Ok_00713c6c);
                                            if (iVar1 == 0) {
                                              pcVar2 = FUN_00464a30;
                                            }
                                            else {
                                              iVar1 = strcmp(param_1,
                                                  s_FightRegisterWin_Cancel_00713c80);
                                              if (iVar1 == 0) {
                                                pcVar2 = FUN_00464dd0;
                                              }
                                              else {
                                                iVar1 = strcmp(param_1,
                                                  s_FightRegisterWin_Level_00713c98);
                                                if (iVar1 == 0) {
                                                  pcVar2 = FUN_00464e20;
                                                }
                                                else {
                                                  iVar1 = strcmp(param_1,
                                                  s_FightRegisterWin_Class_00713cb0);
                                                  if (iVar1 == 0) {
                                                    pcVar2 = FUN_00464f10;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(param_1,
                                                  s_FightObserveWin_Exit_00713cc8);
                                                  if (iVar1 == 0) {
                                                    pcVar2 = FUN_00464fd0;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(param_1,
                                                  s_FightObserveWin_Ok_00713ce0);
                                                  if (iVar1 == 0) {
                                                    pcVar2 = FUN_00465080;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(param_1,
                                                  s_FightObserveWin_Cancel_00713cf4);
                                                  if (iVar1 == 0) {
                                                    pcVar2 = FUN_00465230;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(param_1,
                                                  s_FightChallengeWin_Exit_00713d0c);
                                                  if (iVar1 == 0) {
                                                    pcVar2 = FUN_00465290;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(param_1,
                                                  s_FightChallengeWin_Ok_00713d24);
                                                  if (iVar1 == 0) {
                                                    pcVar2 = FUN_00465340;
                                                  }
                                                  else {
                                                    iVar1 = strcmp(param_1,
                                                  s_FightChallengeWin_Cancel_00713d3c);
                                                  if (iVar1 == 0) {
                                                    pcVar2 = FUN_00465470;
                                                  }
                                                  else {
                                                    pcVar2 = (code *)FUN_00679d10(param_1);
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
          }
        }
      }
    }
  }
  return pcVar2;
}



/* ===== 465930  FUN_00465930  size=168 ===== */

code * FUN_00465930(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_FightListWin_Exit_Key_00713d58);
  if (iVar1 == 0) {
    pcVar2 = FUN_00463f90;
  }
  else {
    iVar1 = strcmp(param_1,s_FightRankWin_Exit_Key_00713d70);
    if (iVar1 == 0) {
      pcVar2 = FUN_00464690;
    }
    else {
      iVar1 = strcmp(param_1,s_FightRegisterWin_Exit_Key_00713d88);
      if (iVar1 == 0) {
        pcVar2 = FUN_004648e0;
      }
      else {
        iVar1 = strcmp(param_1,s_FightObserveWin_Exit_Key_00713da4);
        if (iVar1 == 0) {
          pcVar2 = FUN_00465030;
        }
        else {
          iVar1 = strcmp(param_1,s_FightChallengeWin_Exit_Key_00713dc0);
          if (iVar1 == 0) {
            pcVar2 = FUN_004652f0;
          }
          else {
            pcVar2 = (code *)FUN_00679d10(param_1);
          }
        }
      }
    }
  }
  return pcVar2;
}



/* ===== 4659e0  FUN_004659e0  size=26 ===== */

int __fastcall FUN_004659e0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 465a00  FUN_00465a00  size=48 ===== */

int __thiscall FUN_00465a00(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004659e0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 465a30  FUN_00465a30  size=101 ===== */

undefined4 FUN_00465a30(void)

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
  puStack_c = &LAB_006e9f08;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00466750();
  FUN_00466680();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00466170();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 465aa0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006e9f38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00466220(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 465b00  FUN_00465b00  size=35 ===== */

undefined4 __thiscall FUN_00465b00(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 465b30  FUN_00465b30  size=35 ===== */

undefined4 __thiscall FUN_00465b30(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 465b60  FUN_00465b60  size=26 ===== */

int __fastcall FUN_00465b60(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 465b80  FUN_00465b80  size=26 ===== */

bool __fastcall FUN_00465b80(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00465b60(param_1);
  return iVar1 == 0;
}



/* ===== 465ba0  FUN_00465ba0  size=48 ===== */

int __thiscall FUN_00465ba0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00465b60();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 465bd0  FUN_00465bd0  size=115 ===== */

void __thiscall FUN_00465bd0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00465b60();
  uVar2 = FUN_00466070();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00466640(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00465b30(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00465c50(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 465c50  FUN_00465c50  size=118 ===== */

undefined4 FUN_00465c50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00465b60();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00465b00(local_10);
    local_20 = FUN_00466b20(uVar2);
  }
  local_8 = local_20;
  FUN_00466290(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00465b00(local_18);
  FUN_00466a70(uVar2,uVar3);
  return param_1;
}



/* ===== 465cd0  FUN_00465cd0  size=102 ===== */

undefined4 __thiscall FUN_00465cd0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_004672b0(param_4 + 4,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_004661f0(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  FUN_004660b0(param_2,param_3,param_4);
  return param_2;
}



/* ===== 465d40  FUN_00465d40  size=87 ===== */

void FUN_00465d40(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00465b30(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00465b00(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_004660d0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 465da0  FUN_00465da0  size=101 ===== */

undefined4 FUN_00465da0(void)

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
  puStack_c = &LAB_006e9f68;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00466a20();
  FUN_00466950();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00466860();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 465e10  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006e9f98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004668e0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 465e70  FUN_00465e70  size=26 ===== */

int __fastcall FUN_00465e70(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 465e90  FUN_00465e90  size=48 ===== */

int __thiscall FUN_00465e90(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00465e70();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 465ec0  FUN_00465ec0  size=87 ===== */

void FUN_00465ec0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00466790(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00466760(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_004667c0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 465f20  FUN_00465f20  size=22 ===== */

undefined4 __fastcall FUN_00465f20(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 465f40  FUN_00465f40  size=19 ===== */

void __fastcall FUN_00465f40(undefined4 param_1)

{
  FUN_00466ad0(param_1);
  return;
}



/* ===== 465f60  FUN_00465f60  size=54 ===== */

undefined4 * __thiscall FUN_00465f60(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_00466a50();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 465fa0  FUN_00465fa0  size=35 ===== */

bool FUN_00465fa0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00466b70(param_1);
  return cVar1 == '\0';
}



/* ===== 465fd0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e9fc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004666f0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 466020  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e9ff8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004669c0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 466070  FUN_00466070  size=52 ===== */

int __fastcall FUN_00466070(int param_1)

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



/* ===== 4660b0  FUN_004660b0  size=32 ===== */

undefined4 __thiscall
FUN_004660b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 4660d0  FUN_004660d0  size=145 ===== */

undefined4 * __thiscall
FUN_004660d0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004660b0(&local_c,param_3,param_4);
  FUN_004660b0(local_14,param_5,param_6);
  cVar1 = FUN_00465fa0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004672b0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_004661f0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 466170  FUN_00466170  size=126 ===== */

undefined4 __thiscall FUN_00466170(int param_1,uint param_2)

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
    uVar1 = FUN_00466c00();
    if (uVar1 < param_2) {
      FUN_00466c20();
    }
    else {
      uVar2 = FUN_00466d90(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4661f0  FUN_004661f0  size=36 ===== */

void __thiscall FUN_004661f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00467320(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 466220  FUN_00466220  size=106 ===== */

void __fastcall FUN_00466220(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004661f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00466d70(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 466290  FUN_00466290  size=768 ===== */

void __thiscall
FUN_00466290(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006ea020;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00466070();
  if (param_4 != 0) {
    iVar1 = FUN_00466c00();
    iVar2 = FUN_00465b60();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00466c20();
    }
    else {
      iVar1 = FUN_00465b60();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00466c00();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00465b60();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00465b60();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00466d90(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_00466640(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00465b60();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_004661f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00466d70(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00466640(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00467390(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_004673c0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00467390(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 466640  FUN_00466640  size=49 ===== */

int __thiscall FUN_00466640(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00467430(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 466680  FUN_00466680  size=112 ===== */

undefined4 FUN_00466680(void)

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
  puStack_c = &LAB_006ea048;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00466d60(&stack0x00000004);
  FUN_00466ca0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00466d60();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4666f0  FUN_004666f0  size=94 ===== */

void __fastcall FUN_004666f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ea078;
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



/* ===== 466750  FUN_00466750  size=14 ===== */

undefined4 __fastcall FUN_00466750(undefined4 param_1)

{
  return param_1;
}



/* ===== 466760  FUN_00466760  size=35 ===== */

undefined4 __thiscall FUN_00466760(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 466790  FUN_00466790  size=35 ===== */

undefined4 __thiscall FUN_00466790(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 4667c0  FUN_004667c0  size=145 ===== */

undefined4 * __thiscall
FUN_004667c0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00466db0(&local_c,param_3,param_4);
  FUN_00466db0(local_14,param_5,param_6);
  cVar1 = FUN_004670b0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00467480(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00466df0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 466860  FUN_00466860  size=126 ===== */

undefined4 __thiscall FUN_00466860(int param_1,uint param_2)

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
    uVar1 = FUN_00466dd0();
    if (uVar1 < param_2) {
      FUN_00466e20();
    }
    else {
      uVar2 = FUN_00466f90(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4668e0  FUN_004668e0  size=106 ===== */

void __fastcall FUN_004668e0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00466df0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00466f70(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 466950  FUN_00466950  size=112 ===== */

undefined4 FUN_00466950(void)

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
  puStack_c = &LAB_006ea0a8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00466f60(&stack0x00000004);
  FUN_00466ea0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00466f60();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4669c0  FUN_004669c0  size=94 ===== */

void __fastcall FUN_004669c0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ea0d8;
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



/* ===== 466a20  FUN_00466a20  size=14 ===== */

undefined4 __fastcall FUN_00466a20(undefined4 param_1)

{
  return param_1;
}



/* ===== 466a30  _Vector_iterator<>  size=32 ===== */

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
  FUN_00466fd0(param_2,param_3);
  return param_1;
}



/* ===== 466a50  FUN_00466a50  size=22 ===== */

undefined4 __fastcall FUN_00466a50(undefined4 param_1)

{
  FUN_00467030();
  return param_1;
}



/* ===== 466a70  FUN_00466a70  size=57 ===== */

undefined4 * FUN_00466a70(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00466fb0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 466ab0  _String_const_iterator<>  size=32 ===== */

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
  FUN_00466bc0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 466ad0  FUN_00466ad0  size=71 ===== */

undefined4 __fastcall FUN_00466ad0(int param_1)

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



/* ===== 466b20  FUN_00466b20  size=72 ===== */

int __thiscall FUN_00466b20(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 466b70  FUN_00466b70  size=76 ===== */

undefined4 __thiscall FUN_00466b70(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 466bc0  FUN_00466bc0  size=22 ===== */

undefined4 __fastcall FUN_00466bc0(undefined4 param_1)

{
  FUN_00466be0();
  return param_1;
}



/* ===== 466be0  FUN_00466be0  size=22 ===== */

undefined4 __fastcall FUN_00466be0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 466c00  FUN_00466c00  size=22 ===== */

void __fastcall FUN_00466c00(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 466c20  FUN_00466c20  size=84 ===== */

void FUN_00466c20(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea109;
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



/* ===== 466ca0  FUN_00466ca0  size=182 ===== */

undefined4 * __fastcall FUN_00466ca0(undefined4 *param_1)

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
  puStack_c = &LAB_006ea149;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_004674f0(&stack0x00000004);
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



/* ===== 466d60  FUN_00466d60  size=16 ===== */

undefined4 __fastcall FUN_00466d60(undefined4 param_1)

{
  return param_1;
}



/* ===== 466d70  FUN_00466d70  size=25 ===== */

void FUN_00466d70(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 466d90  FUN_00466d90  size=27 ===== */

void __thiscall FUN_00466d90(undefined4 param_1,undefined4 param_2)

{
  FUN_00467500(param_2,0,param_1);
  return;
}



/* ===== 466db0  FUN_00466db0  size=32 ===== */

undefined4 __thiscall
FUN_00466db0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 466dd0  FUN_00466dd0  size=22 ===== */

void __fastcall FUN_00466dd0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 466df0  FUN_00466df0  size=36 ===== */

void __thiscall FUN_00466df0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00467550(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 466e20  FUN_00466e20  size=84 ===== */

void FUN_00466e20(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea179;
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



/* ===== 466ea0  FUN_00466ea0  size=182 ===== */

undefined4 * __fastcall FUN_00466ea0(undefined4 *param_1)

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
  puStack_c = &LAB_006ea1b9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00467590(&stack0x00000004);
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



/* ===== 466f60  FUN_00466f60  size=16 ===== */

undefined4 __fastcall FUN_00466f60(undefined4 param_1)

{
  return param_1;
}



/* ===== 466f70  FUN_00466f70  size=25 ===== */

void FUN_00466f70(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 466f90  FUN_00466f90  size=27 ===== */

void __thiscall FUN_00466f90(undefined4 param_1,undefined4 param_2)

{
  FUN_004675a0(param_2,0,param_1);
  return;
}



/* ===== 466fb0  FUN_00466fb0  size=28 ===== */

undefined4 __thiscall FUN_00466fb0(undefined4 param_1,undefined4 param_2)

{
  FUN_00467140(param_2);
  return param_1;
}



/* ===== 466fd0  FUN_00466fd0  size=83 ===== */

int __thiscall FUN_00466fd0(int param_1,uint param_2,int param_3)

{
  FUN_00466bc0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    func_0x6558ccc9();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 467030  FUN_00467030  size=83 ===== */

int __fastcall FUN_00467030(int param_1)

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



/* ===== 467090  _Vector_iterator<>  size=32 ===== */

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
  FUN_004671c0(param_2,param_3);
  return param_1;
}



/* ===== 4670b0  FUN_004670b0  size=35 ===== */

bool FUN_004670b0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00467220(param_1);
  return cVar1 == '\0';
}



/* ===== 4670e0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004670fe) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 467110  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0046712e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 467140  FUN_00467140  size=121 ===== */

int __thiscall FUN_00467140(int param_1,int param_2)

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



/* ===== 4671c0  FUN_004671c0  size=83 ===== */

int __thiscall FUN_004671c0(int param_1,uint param_2,int param_3)

{
  FUN_00467270();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 467220  FUN_00467220  size=76 ===== */

undefined4 __thiscall FUN_00467220(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 467270  FUN_00467270  size=22 ===== */

undefined4 __fastcall FUN_00467270(undefined4 param_1)

{
  FUN_00467290();
  return param_1;
}



/* ===== 467290  FUN_00467290  size=22 ===== */

undefined4 __fastcall FUN_00467290(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4672b0  FUN_004672b0  size=104 ===== */

void __thiscall FUN_004672b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00467620(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00467610(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004675f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004675f0(&param_2,uVar3);
  FUN_00467630(uVar3);
  return;
}



/* ===== 467320  FUN_00467320  size=52 ===== */

void __thiscall
FUN_00467320(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00467620(&param_2,&param_3,param_1);
  FUN_00467680(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 467360  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00467690(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 467390  FUN_00467390  size=43 ===== */

void FUN_00467390(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004675f0(&param_2,param_3);
  uVar1 = FUN_004675f0(&param_1,uVar1);
  FUN_004676e0(uVar1);
  return;
}



/* ===== 4673c0  FUN_004673c0  size=100 ===== */

void __thiscall FUN_004673c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00467710(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00467610(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004675f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004675f0(&param_2,uVar3);
  FUN_00467720(uVar3);
  return;
}



/* ===== 467430  FUN_00467430  size=66 ===== */

void __thiscall
FUN_00467430(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00467620(&param_2,&param_2,uVar2);
  FUN_00467770(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 467480  FUN_00467480  size=104 ===== */

void __thiscall FUN_00467480(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004677c0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004677b0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00467790(&param_3,param_4,*puVar2);
  uVar3 = FUN_00467790(&param_2,uVar3);
  FUN_004677d0(uVar3);
  return;
}



/* ===== 4674f0  FUN_004674f0  size=16 ===== */

undefined4 __fastcall FUN_004674f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 467500  FUN_00467500  size=77 ===== */

void FUN_00467500(uint param_1)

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



/* ===== 467550  FUN_00467550  size=52 ===== */

void __thiscall
FUN_00467550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004677c0(&param_2,&param_3,param_1);
  FUN_00467820(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 467590  FUN_00467590  size=16 ===== */

undefined4 __fastcall FUN_00467590(undefined4 param_1)

{
  return param_1;
}



/* ===== 4675a0  FUN_004675a0  size=77 ===== */

void FUN_004675a0(uint param_1)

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



/* ===== 4675f0  FUN_004675f0  size=25 ===== */

void __thiscall FUN_004675f0(uint param_1,undefined4 param_2)

{
  FUN_00467830(param_2,param_1 >> 0x18);
  return;
}



/* ===== 467610  FUN_00467610  size=11 ===== */

undefined4 FUN_00467610(undefined4 param_1)

{
  return param_1;
}



/* ===== 467620  FUN_00467620  size=11 ===== */

undefined1 __fastcall FUN_00467620(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 467630  FUN_00467630  size=74 ===== */

void * FUN_00467630(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 467680  FUN_00467680  size=5 ===== */

void FUN_00467680(void)

{
  return;
}



/* ===== 467690  FUN_00467690  size=80 ===== */

void __thiscall
FUN_00467690(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00467710(&param_4,uVar3);
  uVar2 = FUN_004675f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004675f0(&param_2,uVar2);
  FUN_00467840(uVar2);
  return;
}



/* ===== 4676e0  FUN_004676e0  size=36 ===== */

void FUN_004676e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 467710  FUN_00467710  size=11 ===== */

undefined1 __fastcall FUN_00467710(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 467720  FUN_00467720  size=67 ===== */

void __thiscall
FUN_00467720(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00467620(&param_2,&param_4,uVar2);
  FUN_00467860(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 467770  FUN_00467770  size=25 ===== */

void FUN_00467770(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004678b0(param_1,param_2,param_3);
  return;
}



/* ===== 467790  FUN_00467790  size=25 ===== */

void __thiscall FUN_00467790(uint param_1,undefined4 param_2)

{
  FUN_004678f0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4677b0  FUN_004677b0  size=11 ===== */

undefined4 FUN_004677b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4677c0  FUN_004677c0  size=11 ===== */

undefined1 __fastcall FUN_004677c0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4677d0  FUN_004677d0  size=74 ===== */

void * FUN_004677d0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 467820  FUN_00467820  size=5 ===== */

void FUN_00467820(void)

{
  return;
}



/* ===== 467830  FUN_00467830  size=10 ===== */

undefined4 FUN_00467830(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 467840  FUN_00467840  size=29 ===== */

void FUN_00467840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00467900(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 467860  FUN_00467860  size=76 ===== */

void * FUN_00467860(void *param_1,int param_2,int param_3)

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



/* ===== 4678b0  FUN_004678b0  size=58 ===== */

void __thiscall FUN_004678b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00467960((int)&uStack_8 + 2,&param_2,0);
  FUN_00467970(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 4678f0  FUN_004678f0  size=10 ===== */

undefined4 FUN_004678f0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 467900  FUN_00467900  size=84 ===== */

void __thiscall
FUN_00467900(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00467620(&param_2,&param_4,uVar3);
  uVar2 = FUN_004675f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004675f0(&param_2,uVar2);
  FUN_004679b0(uVar2);
  return;
}



/* ===== 467960  FUN_00467960  size=11 ===== */

undefined4 FUN_00467960(undefined4 param_1)

{
  return param_1;
}



/* ===== 467970  FUN_00467970  size=61 ===== */

void FUN_00467970(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004675f0(&param_1,param_2,param_3,0);
  FUN_00467a00(uVar1);
  return;
}



/* ===== 4679b0  FUN_004679b0  size=74 ===== */

void * FUN_004679b0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 467a00  FUN_00467a00  size=43 ===== */

void FUN_00467a00(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 467a30  FUN_00467a30  size=105 ===== */

void FUN_00467a30(undefined4 param_1)

{
  char cVar1;
  char *local_c;
  char *local_8;
  
  func_0x02d400e4(param_1,&DAT_007a86d8,0x104);
  local_8 = &DAT_007a86d8;
  local_c = &DAT_007a86d8;
  while (cVar1 = *local_8, cVar1 != '\0') {
    local_8 = (char *)func_0x02e40c90(local_8);
    if ((cVar1 == '\\') || (cVar1 == '/')) {
      local_c = local_8;
    }
  }
  *local_c = '\0';
  return;
}



/* ===== 467aa0  FUN_00467aa0  size=48 ===== */

void FUN_00467aa0(char *param_1,char *param_2)

{
  strcpy(param_1,&DAT_007a86d8);
  strcat(param_1,param_2);
  return;
}



/* ===== 467ad0  FUN_00467ad0  size=72 ===== */

void FUN_00467ad0(undefined4 param_1,char *param_2)

{
  char local_114 [268];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00467aa0(local_114,param_1);
  fopen(local_114,param_2);
  FUN_006ccf30();
  return;
}



/* ===== 467b20  FUN_00467b20  size=76 ===== */

void FUN_00467b20(undefined4 param_1,int param_2,int param_3)

{
  char local_114 [268];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00467aa0(local_114,param_1);
  _open(local_114,param_2,param_3);
  FUN_006ccf30();
  return;
}



/* ===== 467b70  FUN_00467b70  size=72 ===== */

void FUN_00467b70(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_114 [268];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00467aa0(local_114,param_1);
  stat32(local_114,param_2);
  FUN_006ccf30();
  return;
}



/* ===== 467bc0  FUN_00467bc0  size=180 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00467bc0(undefined4 param_1)

{
  undefined4 *puVar1;
  char local_114 [264];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _DAT_007a8698 = param_1;
  local_8 = 1;
  puVar1 = (undefined4 *)&stack0x00000008;
  while( true ) {
    *(undefined4 *)(&DAT_007a8698 + local_8 * 4) = *puVar1;
    if (*(int *)(&DAT_007a8698 + local_8 * 4) == 0) break;
    local_8 = local_8 + 1;
    puVar1 = puVar1 + 1;
  }
  *(undefined4 *)(&DAT_007a8698 + local_8 * 4) = 0;
  FUN_00467aa0(local_114,param_1,0);
  _execv(local_114,(char **)&DAT_007a8698);
  FUN_006ccf30();
  return;
}



/* ===== 467c80  FUN_00467c80  size=130 ===== */

void FUN_00467c80(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char local_23c [264];
  char local_134 [264];
  uint local_2c;
  undefined1 local_28 [36];
  
  local_2c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00467b70(param_1,local_28);
  if (iVar1 == 0) {
    FUN_00467aa0(local_134,param_2);
    remove(local_134);
    FUN_00467aa0(local_23c,param_1);
    rename(local_23c,local_134);
  }
  FUN_006ccf30();
  return;
}



/* ===== 467d10  FUN_00467d10  size=87 ===== */

undefined4 * __fastcall FUN_00467d10(undefined4 *param_1)

{
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  param_1[8] = 0;
  param_1[2] = 0;
  return param_1;
}



/* ===== 467d70  FUN_00467d70  size=89 ===== */

void __fastcall FUN_00467d70(int *param_1)

{
  if (*(char *)((int)param_1 + 0x2d) == '\0') {
    if (-1 < *param_1) {
      _close(*param_1);
    }
    if (param_1[4] != 0) {
      operator_delete((void *)param_1[4]);
      param_1[4] = 0;
    }
  }
  return;
}



/* ===== 467dd0  FUN_00467dd0  size=407 ===== */

void __thiscall FUN_00467dd0(int *param_1,undefined4 param_2)

{
  int iVar1;
  char local_114 [264];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00468dc0(local_114,param_2);
  FUN_00468de0(local_114,&DAT_00713e64);
  iVar1 = FUN_004a0550(local_114,&local_8,0);
  param_1[4] = iVar1;
  if (param_1[4] != 0) {
    param_1[2] = *(int *)param_1[4];
    if ((char)param_1[0xb] != '\0') {
      FUN_00445130(param_1[4] + 4,local_8 + -4);
    }
    param_1[6] = param_1[4] + 4;
    FUN_00468dc0(local_114,&DAT_007a86d8);
    FUN_00468de0(local_114,param_2);
    FUN_00468de0(local_114,&DAT_00713e6c);
    iVar1 = _open(local_114,0x8000,0);
    *param_1 = iVar1;
    if (*param_1 < 0) {
      if (param_1 != (int *)0x0) {
        FUN_00467f70(1);
      }
    }
    else {
      param_1[10] = 0;
      *(undefined1 *)(param_1 + 7) = 0;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 467f70  FUN_00467f70  size=44 ===== */

void * __thiscall FUN_00467f70(void *param_1,uint param_2)

{
  FUN_00467d70();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 467fa0  FUN_00467fa0  size=40 ===== */

undefined4 * __thiscall FUN_00467fa0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)((int)param_1 + 0x2d) = 1;
  return param_1;
}



/* ===== 467fd0  FUN_00467fd0  size=32 ===== */

void __thiscall FUN_00467fd0(int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x2c) = 1;
  FUN_00467dd0(param_2);
  return;
}



/* ===== 467ff0  FUN_00467ff0  size=327 ===== */

void __thiscall FUN_00467ff0(int *param_1,char *param_2)

{
  long *plVar1;
  void *pvVar2;
  undefined1 local_24 [4];
  undefined1 local_20 [24];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((((param_2 != (char *)0x0) && (*param_2 != '\0')) && (param_1[6] != 0)) &&
     ((char)param_1[7] == '\0')) {
    FUN_00468e00(local_20,param_2);
    plVar1 = (long *)FUN_00468140(local_24,param_1[6],param_1[2]);
    if (plVar1 != (long *)0x0) {
      if ((char)param_1[0xb] == '\0') {
        _lseek(*param_1,*plVar1,0);
        param_1[8] = *plVar1;
      }
      else {
        pvVar2 = operator_new__(plVar1[6]);
        param_1[8] = (int)pvVar2;
        _lseek(*param_1,*plVar1,0);
        _read(*param_1,(void *)param_1[8],plVar1[6]);
        FUN_00445130(param_1[8],plVar1[6]);
      }
      param_1[9] = 0;
      param_1[10] = plVar1[6];
      *(undefined1 *)(param_1 + 7) = 1;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 468140  FUN_00468140  size=136 ===== */

int FUN_00468140(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_8 = param_3 + -1;
  while( true ) {
    while( true ) {
      if (local_8 < local_c) {
        return 0;
      }
      iVar1 = (local_c + local_8) / 2;
      iVar2 = ___ascii_stricmp((char *)(param_1 + 4),(char *)(param_2 + 4 + iVar1 * 0x1c));
      if (-1 < iVar2) break;
      local_8 = iVar1 + -1;
    }
    if (iVar2 < 1) break;
    local_c = iVar1 + 1;
  }
  return iVar1 * 0x1c + param_2;
}



/* ===== 4681d0  ___ascii_stricmp  size=112 ===== */

/* Library Function - Single Match
    ___ascii_stricmp
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug */

int __cdecl ___ascii_stricmp(char *_Str1,char *_Str2)

{
  uint local_c;
  uint local_8;
  
  do {
    local_8 = (uint)(byte)*_Str1;
    _Str1 = _Str1 + 1;
    if ((0x40 < local_8) && (local_8 < 0x5b)) {
      local_8 = local_8 + 0x20;
    }
    local_c = (uint)(byte)*_Str2;
    _Str2 = _Str2 + 1;
    if ((0x40 < local_c) && (local_c < 0x5b)) {
      local_c = local_c + 0x20;
    }
  } while ((local_8 != 0) && (local_8 == local_c));
  return local_8 - local_c;
}



/* ===== 468240  FUN_00468240  size=81 ===== */

void __fastcall FUN_00468240(int param_1)

{
  if ((*(char *)(param_1 + 0x2c) != '\0') && (*(int *)(param_1 + 0x20) != 0)) {
    operator_delete__(*(void **)(param_1 + 0x20));
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 4682a0  FUN_004682a0  size=243 ===== */

int __thiscall FUN_004682a0(int *param_1,int param_2,int param_3)

{
  char local_9;
  int local_8;
  
  if ((char)param_1[7] == '\0') {
    param_2 = 0;
  }
  else {
    local_8 = 0;
    while( true ) {
      do {
        if ((param_3 + -1 <= local_8) || (param_1[10] <= param_1[9])) goto LAB_00468375;
        if ((char)param_1[0xb] == '\0') {
          _read(*param_1,&local_9,1);
          param_1[9] = param_1[9] + 1;
        }
        else {
          local_9 = *(char *)(param_1[8] + param_1[9]);
          param_1[9] = param_1[9] + 1;
        }
      } while (local_9 == '\r');
      if (local_9 == '\n') break;
      *(char *)(param_2 + local_8) = local_9;
      local_8 = local_8 + 1;
    }
    *(undefined1 *)(param_2 + local_8) = 0;
    local_8 = local_8 + 1;
LAB_00468375:
    if (local_8 == 0) {
      param_2 = 0;
    }
    else {
      *(undefined1 *)(param_2 + local_8) = 0;
    }
  }
  return param_2;
}



/* ===== 4683a0  FUN_004683a0  size=121 ===== */

size_t __thiscall FUN_004683a0(int param_1,void *param_2,size_t param_3)

{
  if ((*(char *)(param_1 + 0x1c) == '\0') || (*(int *)(param_1 + 0x28) <= *(int *)(param_1 + 0x24)))
  {
    param_3 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x28) < (int)(*(int *)(param_1 + 0x24) + param_3)) {
      param_3 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24);
    }
    memcpy(param_2,(void *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24)),param_3);
    *(size_t *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + param_3;
  }
  return param_3;
}



/* ===== 468420  FUN_00468420  size=69 ===== */

void __thiscall FUN_00468420(int *param_1,void *param_2)

{
  _read(*param_1,param_2,param_1[10]);
  if ((char)param_1[0xb] != '\0') {
    FUN_00445130(param_2,param_1[10]);
  }
  return;
}



/* ===== 468470  FUN_00468470  size=46 ===== */

int __thiscall FUN_00468470(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x28) <= param_2)) {
    param_2 = 0;
  }
  else {
    *(int *)(param_1 + 0x24) = param_2;
  }
  return param_2;
}



/* ===== 4684a0  FUN_004684a0  size=248 ===== */

void __thiscall FUN_004684a0(int *param_1,char *param_2,uint *param_3,char param_4)

{
  long *plVar1;
  void *_DstBuf;
  undefined1 local_24 [4];
  char local_20 [24];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  strcpy(local_20,param_2);
  plVar1 = (long *)FUN_00468140(local_24,param_1[6],param_1[2]);
  if (plVar1 != (long *)0x0) {
    *param_3 = plVar1[6];
    _DstBuf = operator_new__((uint)(param_4 != '\0') + plVar1[6]);
    if (_DstBuf != (void *)0x0) {
      _lseek(*param_1,*plVar1,0);
      _read(*param_1,_DstBuf,*param_3);
      if (param_4 != '\0') {
        *(undefined1 *)((int)_DstBuf + *param_3) = 0;
      }
      if ((char)param_1[0xb] != '\0') {
        FUN_00445130(_DstBuf,*param_3);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4685a0  FUN_004685a0  size=134 ===== */

void __thiscall FUN_004685a0(int param_1,char *param_2)

{
  undefined1 local_24 [4];
  undefined1 local_20 [24];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (((*(int *)(param_1 + 0x18) != 0) && (param_2 != (char *)0x0)) && (*param_2 != '\0')) {
    FUN_00468e00(local_20,param_2);
    FUN_00468140(local_24,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 8));
  }
  FUN_006ccf30();
  return;
}



/* ===== 468630  FUN_00468630  size=443 ===== */

void FUN_00468630(char *param_1)

{
  int iVar1;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined2 local_60;
  undefined1 local_5e;
  undefined4 local_5d;
  undefined4 local_59;
  undefined1 local_55;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  char local_44 [3];
  char local_41;
  char local_40;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  char *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_34 = 0x10;
  local_94 = DAT_00713e74;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = DAT_00713e78;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = DAT_00713e7c;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = DAT_00713e80;
  local_60 = DAT_00713e84;
  local_5e = DAT_00713e86;
  local_5d = 0;
  local_59 = 0;
  local_55 = 0;
  local_54 = DAT_00713e88;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_2c = DAT_00713e8c;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = DAT_00713e90;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_8 = param_1;
  do {
    if (*local_8 == '\0') {
      FUN_00576890(param_1,local_44);
      local_30 = 0;
      goto LAB_0046875b;
    }
    iVar1 = func_0x02d404e8(DAT_0076ba30,*local_8);
    local_8 = local_8 + 1;
  } while (iVar1 == 0);
LAB_004687dd:
  FUN_006ccf30();
  return;
LAB_0046875b:
  if (4 < local_30) goto LAB_00468785;
  iVar1 = strcmp(local_44,(char *)(&local_94 + local_30 * 4));
  if (iVar1 == 0) goto LAB_004687dd;
  local_30 = local_30 + 1;
  goto LAB_0046875b;
LAB_00468785:
  local_30 = 0;
  while ((local_30 < 2 &&
         ((((iVar1 = strncmp(local_44,(char *)(&local_2c + local_30 * 4),3), iVar1 != 0 ||
            (local_41 < '1')) || ('8' < local_41)) || (local_40 != '\0'))))) {
    local_30 = local_30 + 1;
  }
  goto LAB_004687dd;
}



/* ===== 4687f0  FUN_004687f0  size=858 ===== */

void FUN_004687f0(void)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  char local_28 [16];
  uint local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea238;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = uVar1;
  pvVar2 = operator_new(0x30);
  local_8 = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_00467d10(uVar1);
  }
  local_8 = 0xffffffff;
  DAT_007a87e0 = FUN_00467fd0(&DAT_00713e94);
  if (DAT_007a87e0 != 0) {
    pvVar2 = operator_new(0x30);
    local_8 = 1;
    if (pvVar2 != (void *)0x0) {
      FUN_00467d10(uVar1);
    }
    local_8 = 0xffffffff;
    DAT_007a87e4 = FUN_00467dd0(s_Sprite_00713e9c);
    if (DAT_007a87e4 != 0) {
      pvVar2 = operator_new(0x30);
      local_8 = 2;
      if (pvVar2 != (void *)0x0) {
        FUN_00467d10();
      }
      local_8 = 0xffffffff;
      DAT_007a87e8 = FUN_00467dd0(&DAT_00713ea4);
      if (DAT_007a87e8 != 0) {
        pvVar2 = operator_new(0x30);
        local_8 = 3;
        if (pvVar2 != (void *)0x0) {
          FUN_00467d10();
        }
        local_8 = 0xffffffff;
        DAT_007a87ec = FUN_00467fa0(DAT_007a87e4);
        if (DAT_007a87ec != 0) {
          pvVar2 = operator_new(0x30);
          local_8 = 4;
          if (pvVar2 != (void *)0x0) {
            FUN_00467d10();
          }
          local_8 = 0xffffffff;
          DAT_007a87f0 = FUN_00467fa0(DAT_007a87e4);
          if (DAT_007a87f0 != 0) {
            for (local_14 = 0; local_14 < 0x10; local_14 = local_14 + 1) {
              sprintf_s(local_28,0x10,s_Sprite_02d_00713eac,local_14);
              pvVar2 = operator_new(0x30);
              local_8 = 5;
              if (pvVar2 != (void *)0x0) {
                FUN_00467d10();
              }
              local_8 = 0xffffffff;
              uVar3 = FUN_00467dd0(local_28);
              *(undefined4 *)(&DAT_007a87f8 + local_14 * 4) = uVar3;
              pvVar2 = operator_new(0x30);
              local_8 = 6;
              if (pvVar2 != (void *)0x0) {
                FUN_00467d10();
              }
              local_8 = 0xffffffff;
              uVar3 = FUN_00467fa0(*(undefined4 *)(&DAT_007a87f8 + local_14 * 4));
              *(undefined4 *)(&DAT_007a8838 + local_14 * 4) = uVar3;
              pvVar2 = operator_new(0x30);
              local_8 = 7;
              if (pvVar2 != (void *)0x0) {
                FUN_00467d10();
              }
              local_8 = 0xffffffff;
              uVar3 = FUN_00467fa0(*(undefined4 *)(&DAT_007a87f8 + local_14 * 4));
              *(undefined4 *)(&DAT_007a8878 + local_14 * 4) = uVar3;
            }
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 468b50  FUN_00468b50  size=612 ===== */

void FUN_00468b50(void)

{
  int local_8;
  
  if (DAT_007a87f0 != 0) {
    if (DAT_007a87f0 != 0) {
      FUN_00467f70(1);
    }
    DAT_007a87f0 = 0;
  }
  if (DAT_007a87ec != 0) {
    if (DAT_007a87ec != 0) {
      FUN_00467f70(1);
    }
    DAT_007a87ec = 0;
  }
  if (DAT_007a87e8 != 0) {
    if (DAT_007a87e8 != 0) {
      FUN_00467f70(1);
    }
    DAT_007a87e8 = 0;
  }
  if (DAT_007a87e4 != 0) {
    if (DAT_007a87e4 != 0) {
      FUN_00467f70(1);
    }
    DAT_007a87e4 = 0;
  }
  if (DAT_007a87e0 != 0) {
    if (DAT_007a87e0 != 0) {
      FUN_00467f70(1);
    }
    DAT_007a87e0 = 0;
  }
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    if ((*(int *)(&DAT_007a87f8 + local_8 * 4) != 0) && (*(int *)(&DAT_007a87f8 + local_8 * 4) != 0)
       ) {
      if (*(int *)(&DAT_007a87f8 + local_8 * 4) != 0) {
        FUN_00467f70(1);
      }
      *(undefined4 *)(&DAT_007a87f8 + local_8 * 4) = 0;
    }
    if ((*(int *)(&DAT_007a8838 + local_8 * 4) != 0) && (*(int *)(&DAT_007a8838 + local_8 * 4) != 0)
       ) {
      if (*(int *)(&DAT_007a8838 + local_8 * 4) != 0) {
        FUN_00467f70(1);
      }
      *(undefined4 *)(&DAT_007a8838 + local_8 * 4) = 0;
    }
    if ((*(int *)(&DAT_007a8878 + local_8 * 4) != 0) && (*(int *)(&DAT_007a8878 + local_8 * 4) != 0)
       ) {
      if (*(int *)(&DAT_007a8878 + local_8 * 4) != 0) {
        FUN_00467f70(1);
      }
      *(undefined4 *)(&DAT_007a8878 + local_8 * 4) = 0;
    }
  }
  return;
}



/* ===== 468dc0  FUN_00468dc0  size=27 ===== */

void FUN_00468dc0(char *param_1,char *param_2)

{
  strcpy_s(param_1,0x104,param_2);
  return;
}



/* ===== 468de0  FUN_00468de0  size=27 ===== */

void FUN_00468de0(char *param_1,char *param_2)

{
  strcat_s(param_1,0x104,param_2);
  return;
}



/* ===== 468e00  FUN_00468e00  size=24 ===== */

void FUN_00468e00(char *param_1,char *param_2)

{
  strcpy_s(param_1,0x14,param_2);
  return;
}



/* ===== 468e20  FUN_00468e20  size=350 ===== */

undefined4 * __thiscall
FUN_00468e20(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *unaff_FS_OFFSET;
  undefined1 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea268;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0058f8f0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00713ec0;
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
  pcVar3 = _strdup(&DAT_00713eb7);
  param_1[0x18] = pcVar3;
  param_1[0x1c] = in_stack_00000024;
  param_1[0x13] = 1;
  param_1[0x74] = in_stack_00000028;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 468f80  FUN_00468f80  size=44 ===== */

void * __thiscall FUN_00468f80(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 468fb0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ea298;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0058fbe0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 469000  FUN_00469000  size=430 ===== */

undefined4 * __thiscall
FUN_00469000(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 param_4)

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
  puStack_c = &LAB_006ea2d3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0058f8f0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00713ec0;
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
  pcVar3 = _strdup(&DAT_00713eb8);
  param_1[0x18] = pcVar3;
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
  param_1[0x74] = in_stack_0000002c;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4691b0  FUN_004691b0  size=590 ===== */

void __fastcall FUN_004691b0(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  int *local_48;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  int *local_20;
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea2fb;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041dea0(local_28,param_1 + 0x6e);
  param_1[0xd] = param_1[0x6c] + 0x8000 >> 0x10 & 0xfffffffe;
  param_1[0xe] = param_1[0x6d] + 0x8000 >> 0x10;
  FUN_0040cf50(local_30,param_1 + 0xd);
  param_1[0x72] = param_1[0x72] + -1;
  cVar1 = FUN_0040cc80(param_1 + 0x70);
  if (cVar1 == '\0') {
    FUN_0057e4c0(0x3c,FUN_00469400,param_1,uVar2);
  }
  else {
    if ((param_1[0x1c] != 0) && (0 < *(short *)param_1[0x1c])) {
      for (local_18 = 0; local_18 < *(short *)param_1[0x1c]; local_18 = local_18 + 1) {
        local_1c = FUN_0059b260(*(undefined4 *)(*(int *)(param_1[0x1c] + 4) + local_18 * 4));
        if (local_1c != 0) {
          if (0 < *(short *)(*(int *)(param_1[0x1c] + 8) + local_18 * 2)) {
            FUN_00599280();
          }
          pvVar3 = operator_new(0x1c0);
          local_8 = 0;
          if (pvVar3 == (void *)0x0) {
            local_48 = (int *)0x0;
          }
          else {
            local_48 = (int *)FUN_004bbbf0(0,param_1[0x74],(int)*(char *)((int)param_1 + 0x15),0,
                                           *(undefined4 *)(local_1c + 0x34),
                                           *(undefined4 *)(local_1c + 0x38),0,0);
          }
          local_8 = 0xffffffff;
          local_20 = local_48;
          (**(code **)(*local_48 + 4))();
        }
      }
    }
    param_1[0x72] = 0;
  }
  FUN_005971c0(local_14);
  if (0 < (int)param_1[0x72]) {
    FUN_005902e0();
  }
  if (((int)param_1[0x72] < 1) && (FUN_0059b2a0(), param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 469400  FUN_00469400  size=21 ===== */

void FUN_00469400(void)

{
  FUN_00590200();
  FUN_004691b0();
  return;
}



/* ===== 469420  FUN_00469420  size=294 ===== */

void __fastcall FUN_00469420(int param_1)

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
  FUN_004691b0();
  return;
}



/* ===== 469550  FUN_00469550  size=178 ===== */

void FUN_00469550(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,undefined2 param_5
                 )

{
  size_t sVar1;
  uint local_c;
  int local_8;
  
  local_8 = param_2;
  local_c = 0;
  while( true ) {
    sVar1 = strlen(param_4);
    if (sVar1 <= local_c) break;
    FUN_00469760(param_1,local_8,param_3,param_4[local_c],param_5);
    if ((param_4[local_c] == '1') || (param_4[local_c] == '/')) {
      local_8 = local_8 + 4;
    }
    else if ((param_4[local_c] == '.') || (param_4[local_c] == ',')) {
      local_8 = local_8 + 2;
    }
    else {
      local_8 = local_8 + 5;
    }
    local_c = local_c + 1;
  }
  return;
}



/* ===== 469610  FUN_00469610  size=334 ===== */

void FUN_00469610(undefined4 param_1,int param_2,int param_3,char *param_4,undefined2 param_5,
                 undefined2 param_6)

{
  size_t sVar1;
  uint local_c;
  int local_8;
  
  local_8 = param_2;
  local_c = 0;
  while( true ) {
    sVar1 = strlen(param_4);
    if (sVar1 <= local_c) break;
    FUN_00469760(param_1,local_8 + -1,param_3,param_4[local_c],param_6);
    FUN_00469760(param_1,local_8 + 1,param_3,param_4[local_c],param_6);
    FUN_00469760(param_1,local_8,param_3 + -1,param_4[local_c],param_6);
    FUN_00469760(param_1,local_8,param_3 + 1,param_4[local_c],param_6);
    FUN_00469760(param_1,local_8,param_3,param_4[local_c],param_5);
    if ((param_4[local_c] == '1') || (param_4[local_c] == '/')) {
      local_8 = local_8 + 4;
    }
    else if ((param_4[local_c] == '.') || (param_4[local_c] == ',')) {
      local_8 = local_8 + 2;
    }
    else {
      local_8 = local_8 + 5;
    }
    local_c = local_c + 1;
  }
  return;
}



/* ===== 469760  FUN_00469760  size=388 ===== */

void FUN_00469760(int *param_1,int param_2,int param_3,char param_4,undefined2 param_5)

{
  int iVar1;
  int local_1c;
  byte local_15;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_0043f550(param_1,&local_c);
  local_10 = iVar1 + param_3 * local_c * 2 + param_2 * 2;
  local_8 = -1;
  if ((param_4 < '0') || ('9' < param_4)) {
    if (param_4 == '/') {
      local_8 = 0x1e;
    }
    else if ((param_4 == '.') || (param_4 == ',')) {
      local_8 = 0x21;
    }
    else if (param_4 == '%') {
      local_8 = 0x24;
    }
    else if (param_4 == '-') {
      local_8 = 0x27;
    }
  }
  else {
    local_8 = (param_4 + -0x30) * 3;
  }
  if (local_8 != -1) {
    for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
      local_15 = (&DAT_0076324c)[local_8 + local_14];
      for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
        if ((local_15 & 1) != 0) {
          *(undefined2 *)(local_10 + local_1c * 2) = param_5;
        }
        local_15 = (byte)((int)(uint)local_15 >> 1);
      }
      local_10 = local_10 + local_c * 2;
      for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
        if ((local_15 & 1) != 0) {
          *(undefined2 *)(local_10 + local_1c * 2) = param_5;
        }
        local_15 = (byte)((int)(uint)local_15 >> 1);
      }
      local_10 = local_10 + local_c * 2;
    }
    (**(code **)(*param_1 + 0x80))(param_1,0);
  }
  return;
}



/* ===== 4698f0  FUN_004698f0  size=153 ===== */

void FUN_004698f0(void *param_1,byte *param_2)

{
  int local_10;
  byte local_9;
  int local_8;
  
  memset(param_1,0,0x90);
  for (local_8 = 0; local_8 < 0xc; local_8 = local_8 + 1) {
    local_9 = 0x80;
    for (local_10 = 0; local_10 < 0xc; local_10 = local_10 + 1) {
      if ((*param_2 & local_9) != 0) {
        *(undefined1 *)((int)param_1 + local_8 * 0xc + local_10) = 0xff;
      }
      local_9 = local_9 >> 1;
      if (local_9 == 0) {
        local_9 = 0x80;
        param_2 = param_2 + 1;
      }
    }
    param_2 = param_2 + 1;
  }
  return;
}



/* ===== 469990  FUN_00469990  size=52 ===== */

uint FUN_00469990(int param_1,int param_2,int param_3)

{
  uint in_EAX;
  
  if ((((-1 < param_1) && (-1 < param_2)) && (param_1 < 0xc)) &&
     (in_EAX = param_2 >> 0xb, in_EAX == 0)) {
    return CONCAT31((int3)(param_2 >> 0x13),*(undefined1 *)(param_3 + param_2 * 0xc + param_1));
  }
  return in_EAX & 0xffffff00;
}



/* ===== 4699d0  FUN_004699d0  size=275 ===== */

undefined4 FUN_004699d0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = FUN_00469990(param_1 + -1,param_2 + -1,param_3);
  if (((cVar1 != '\0') && (cVar1 = FUN_00469990(param_1,param_2 + -1,param_3), cVar1 != '\0')) &&
     (cVar1 = FUN_00469990(param_1 + 1,param_2 + -1,param_3), cVar1 != '\0')) {
    cVar1 = FUN_00469990(param_1 + -1,param_2,param_3);
    if (((cVar1 != '\0') && (cVar1 = FUN_00469990(param_1 + 1,param_2,param_3), cVar1 != '\0')) &&
       (cVar1 = FUN_00469990(param_1 + -1,param_2 + 1,param_3), cVar1 != '\0')) {
      cVar1 = FUN_00469990(param_1,param_2 + 1,param_3);
      if ((cVar1 != '\0') && (cVar1 = FUN_00469990(param_1 + 1,param_2 + 1,param_3), cVar1 != '\0'))
      {
        return 0;
      }
    }
  }
  return 1;
}



/* ===== 469af0  FUN_00469af0  size=88 ===== */

int FUN_00469af0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = param_1;
  while ((local_c < 0xc && (cVar1 = FUN_00469990(param_1 + local_c,param_2,param_3), cVar1 != '\0'))
        ) {
    local_8 = local_8 + 1;
    local_c = local_c + 1;
  }
  return local_8;
}



/* ===== 469b50  FUN_00469b50  size=284 ===== */

void FUN_00469b50(int param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  char local_a4 [148];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memcpy(local_a4,param_2,0x90);
  for (local_8 = 0; local_8 < 0xc; local_8 = local_8 + 1) {
    for (local_c = 0; local_c < 0xc; local_c = local_c + 1) {
      if (local_a4[local_8 * 0xc + local_c] != '\0') {
        cVar1 = FUN_004699d0(local_c,local_8,local_a4);
        if (cVar1 == '\0') {
          iVar2 = FUN_00469af0(local_c,local_8,local_a4);
          if (iVar2 == 1) {
            *(undefined1 *)(param_1 + local_8 * 0xc + local_c) = 0xff;
            local_a4[local_8 * 0xc + local_c] = '\0';
          }
        }
        else {
          *(undefined1 *)(param_1 + local_8 * 0xc + local_c) = 0xff;
          local_a4[local_8 * 0xc + local_c] = '\0';
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 469c70  FUN_00469c70  size=234 ===== */

void FUN_00469c70(int param_1,int param_2)

{
  int local_a0;
  undefined1 local_9c [148];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_007a8b74 = operator_new__((param_1 / 0x18) * 0x90);
  DAT_007a8b78 = operator_new__((param_2 / 0xc) * 0x48);
  for (local_a0 = 0; local_a0 < param_1 / 0x18; local_a0 = local_a0 + 1) {
    FUN_004698f0(local_9c,local_a0 * 0x18 + DAT_007a8b70);
    FUN_00469b50((void *)(local_a0 * 0x90 + (int)DAT_007a8b74),local_9c);
  }
  FUN_006ccf30();
  return;
}



/* ===== 469d60  FUN_00469d60  size=584 ===== */

undefined4 FUN_00469d60(void)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  DAT_007a8b70 = FUN_004a0550(s_font_kor_fnt_00713ec8,&local_10,0);
  if (DAT_007a8b70 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_004c1240(local_10);
    DAT_007a8b4c = FUN_00469fb0(DAT_007a8b70,local_10,0xc,0xc);
    DAT_007a8b6c = FUN_004a0550(s_font_eng_fnt_00713ed8,&local_8,0);
    if (DAT_007a8b6c == 0) {
      uVar1 = 0;
    }
    else {
      FUN_004c1240(local_8);
      DAT_007a8b48 = FUN_00469fb0(DAT_007a8b6c,local_8,6,0xc);
      if (DAT_007a8b7d != '\0') {
        FUN_00469c70(local_10,local_8);
      }
      DAT_007a8b50 = FUN_004a0550(s_font_small_fnt_00713ee8,&local_c,0);
      if (DAT_007a8b50 == 0) {
        uVar1 = 0;
      }
      else {
        FUN_004c1240(local_c);
        DAT_007a8b60 = CreateFontA(0xc,0,0,0,400,0,0,0,0x80,0,0,0,0,(LPCSTR)0x0);
        DAT_007a8b5c = CreateFontA(0xc,0,0,0,400,0,0,0,0x80,0,0,0,0x31,(LPCSTR)0x0);
        DAT_007a8b58 = CreateFontA(0xc,0,0,0,400,0,0,0,0x88,0,0,0,0,(LPCSTR)0x0);
        DAT_007a8b54 = CreateFontA(0xc,0,0,0,400,0,0,0,0x86,0,0,0,0,(LPCSTR)0x0);
        DAT_007a8b18 = 1;
        DAT_007a8b1c = 2;
        DAT_007a8b22 = 3;
        DAT_007a8b23 = 4;
        DAT_007a8b24 = 5;
        DAT_007a8b25 = 6;
        DAT_007a8b26 = 7;
        DAT_007a8b27 = 8;
        DAT_007a8b28 = 9;
        DAT_007a8b29 = 10;
        DAT_007a8b2a = 0xb;
        DAT_007a8b2b = 0xc;
        DAT_007a8b2c = 0xd;
        DAT_007a8b2d = 0xe;
        DAT_007a8b2e = 0xf;
        DAT_007a8b2f = 0x10;
        DAT_007a8b30 = 0x11;
        DAT_007a8b31 = 0x12;
        DAT_007a8b32 = 0x13;
        DAT_007a8b37 = 0x14;
        DAT_007a8b3f = 0x15;
        DAT_007a8b45 = 0x16;
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}



/* ===== 469fb0  FUN_00469fb0  size=868 ===== */

void * FUN_00469fb0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  iVar1 = (int)(param_3 + 7 + (param_3 + 7 >> 0x1f & 7U)) >> 3;
  local_14 = (param_2 / iVar1) / param_4;
  pvVar2 = operator_new__(local_14 * iVar1 * (param_4 + 2));
  local_24 = param_1;
  local_10 = pvVar2;
  for (; 0 < local_14; local_14 = local_14 + -1) {
    for (local_2c = 0; local_2c < iVar1; local_2c = local_2c + 1) {
      *(char *)((int)local_10 + local_2c) = (char)((int)(uint)*(byte *)(local_24 + local_2c) >> 1);
    }
    for (local_2c = 1; local_2c < iVar1; local_2c = local_2c + 1) {
      *(byte *)((int)local_10 + local_2c) =
           *(byte *)((int)local_10 + local_2c) | *(char *)(local_24 + local_2c + -1) << 7;
    }
    for (local_c = 0; local_10 = (void *)((int)local_10 + iVar1), local_c < param_4;
        local_c = local_c + 1) {
      for (local_2c = 0; local_2c < iVar1; local_2c = local_2c + 1) {
        *(undefined1 *)((int)local_10 + local_2c) = *(undefined1 *)(local_24 + local_2c);
      }
      for (local_2c = 0; local_2c < iVar1; local_2c = local_2c + 1) {
        *(byte *)((int)local_10 + local_2c) =
             *(byte *)((int)local_10 + local_2c) |
             (byte)((int)(uint)*(byte *)(local_24 + local_2c) >> 2);
      }
      for (local_2c = 1; local_2c < iVar1; local_2c = local_2c + 1) {
        *(byte *)((int)local_10 + local_2c) =
             *(byte *)((int)local_10 + local_2c) | *(char *)(local_24 + local_2c + -1) << 6;
      }
      if (local_c < param_4 + -1) {
        for (local_2c = 0; local_2c < iVar1; local_2c = local_2c + 1) {
          *(byte *)((int)local_10 + local_2c) =
               *(byte *)((int)local_10 + local_2c) |
               (byte)((int)(uint)*(byte *)(local_24 + local_2c + iVar1) >> 1);
        }
        for (local_2c = 1; local_2c < iVar1; local_2c = local_2c + 1) {
          *(byte *)((int)local_10 + local_2c) =
               *(byte *)((int)local_10 + local_2c) |
               *(char *)(local_24 + -1 + local_2c + iVar1) << 7;
        }
      }
      if (0 < local_c) {
        for (local_2c = 0; local_2c < iVar1; local_2c = local_2c + 1) {
          *(byte *)((int)local_10 + local_2c) =
               *(byte *)((int)local_10 + local_2c) |
               (byte)((int)(uint)*(byte *)(local_24 + (local_2c - iVar1)) >> 1);
        }
        for (local_2c = 1; local_2c < iVar1; local_2c = local_2c + 1) {
          *(byte *)((int)local_10 + local_2c) =
               *(byte *)((int)local_10 + local_2c) |
               *(char *)(local_24 + -1 + (local_2c - iVar1)) << 7;
        }
      }
      local_24 = local_24 + iVar1;
    }
    for (local_2c = 0; local_2c < iVar1; local_2c = local_2c + 1) {
      *(char *)((int)local_10 + local_2c) =
           (char)((int)(uint)*(byte *)(local_24 + (local_2c - iVar1)) >> 1);
    }
    for (local_2c = 1; local_2c < iVar1; local_2c = local_2c + 1) {
      *(byte *)((int)local_10 + local_2c) =
           *(byte *)((int)local_10 + local_2c) | *(char *)(local_24 + -1 + (local_2c - iVar1)) << 7;
    }
    local_10 = (void *)((int)local_10 + iVar1);
  }
  return pvVar2;
}



/* ===== 46a320  FUN_0046a320  size=286 ===== */

void FUN_0046a320(void)

{
  if (DAT_007a8b70 != (void *)0x0) {
    operator_delete(DAT_007a8b70);
    operator_delete(DAT_007a8b4c);
  }
  if (DAT_007a8b6c != (void *)0x0) {
    operator_delete(DAT_007a8b6c);
    operator_delete(DAT_007a8b48);
  }
  if (DAT_007a8b74 != (void *)0x0) {
    operator_delete(DAT_007a8b74);
  }
  if (DAT_007a8b78 != (void *)0x0) {
    operator_delete(DAT_007a8b78);
  }
  if (DAT_007a8b50 != (void *)0x0) {
    operator_delete(DAT_007a8b50);
  }
  if (DAT_007a8b60 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_007a8b60);
  }
  if (DAT_007a8b5c != (HGDIOBJ)0x0) {
    DeleteObject(DAT_007a8b5c);
  }
  if (DAT_007a8b58 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_007a8b58);
  }
  if (DAT_007a8b54 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_007a8b54);
  }
  return;
}



/* ===== 46a440  FUN_0046a440  size=356 ===== */

void FUN_0046a440(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  if (((int)param_2 < 0xa4a1) || (0xa4d3 < (int)param_2)) {
    if (((int)param_2 < 0xb0a1) ||
       (((0xc8fe < (int)param_2 || ((param_2 & 0xff) < 0xa1)) || (0xfe < (param_2 & 0xff))))) {
      if ((param_2 & 0xff00) == 0) {
        if ((int)param_2 < 0x20) {
          FUN_00546de0(param_1,DAT_007a8b6c,param_3,param_4,6,0xc,param_5,param_6);
        }
        else {
          FUN_00546de0(param_1,(param_2 - 0x20) * 0xc + DAT_007a8b6c,param_3,param_4,6,0xc,param_5,
                       param_6);
        }
      }
      else {
        FUN_00546de0(param_1,&DAT_007a88b8,param_3,param_4,0xc,0xc,param_5,param_6);
      }
    }
    else {
      FUN_00546de0(param_1,(((((int)param_2 >> 8) + -0xb0) * 0x5e + (param_2 & 0xff)) * 2 + -0xdc) *
                           0xc + DAT_007a8b70,param_3,param_4,0xc,0xc,param_5,param_6);
    }
  }
  else {
    FUN_00546de0(param_1,(param_2 * 2 + -0x14942) * 0xc + DAT_007a8b70,param_3,param_4,0xc,0xc,
                 param_5,param_6);
  }
  return;
}



/* ===== 46a5b0  FUN_0046a5b0  size=439 ===== */

void FUN_0046a5b0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((int)param_1 < 0xa4a1) || (0xa4d3 < (int)param_1)) {
    if (((int)param_1 < 0xb0a1) ||
       (((0xc8fe < (int)param_1 || ((param_1 & 0xff) < 0xa1)) || (0xfe < (param_1 & 0xff))))) {
      if (((param_1 & 0xff00) == 0) && (0x1f < (int)param_1)) {
        FUN_00546f50(DAT_007a83f0,(param_1 - 0x20) * 0xc + DAT_007a8b6c,param_2,param_3,6,0xc,
                     param_4);
      }
    }
    else if (DAT_007a8b7d == '\0') {
      FUN_00546f50(DAT_007a83f0,
                   (((((int)param_1 >> 8) + -0xb0) * 0x5e + (param_1 & 0xff)) * 2 + -0xdc) * 0xc +
                   DAT_007a8b70,param_2,param_3,0xc,0xc,param_4);
    }
    else {
      FUN_0054f8d0(DAT_007a83f0,
                   ((((int)param_1 >> 8) + -0xb0) * 0x5e + -0x6e + (param_1 & 0xff)) * 0x90 +
                   DAT_007a8b74,param_2,param_3,0xc,0xc,param_4);
    }
  }
  else if (DAT_007a8b7d == '\0') {
    FUN_00546f50(DAT_007a83f0,(param_1 * 2 + -0x14942) * 0xc + DAT_007a8b70,param_2,param_3,0xc,0xc,
                 param_4);
  }
  else {
    FUN_0054f8d0(DAT_007a83f0,(param_1 - 0xa4a1) * 0x90 + DAT_007a8b74,param_2,param_3,0xc,0xc,
                 param_4);
  }
  return;
}



/* ===== 46a770  FUN_0046a770  size=404 ===== */

int FUN_0046a770(HGDIOBJ param_1,LPCSTR param_2,UINT param_3,int param_4,int param_5,uint param_6,
                uint param_7)

{
  HDC local_10;
  tagSIZE local_c;
  
  (**(code **)(*DAT_007a83f0 + 0x44))(DAT_007a83f0,&local_10);
  SelectObject(local_10,param_1);
  SetBkMode(local_10,2);
  if (DAT_007a226c == '\0') {
    SetTextColor(local_10,(int)(param_6 & 0x7c00) >> 7 | ((int)(param_6 & 0x3e0) >> 2) << 8 |
                          (param_6 & 0x1f) << 0x13);
    SetBkColor(local_10,(int)(param_7 & 0x7c00) >> 7 | ((int)(param_7 & 0x3e0) >> 2) << 8 |
                        (param_7 & 0x1f) << 0x13);
  }
  else {
    SetTextColor(local_10,(int)(param_6 & 0xf800) >> 8 | ((int)(param_6 & 0x7e0) >> 3) << 8 |
                          (param_6 & 0x1f) << 0x13);
    SetBkColor(local_10,(int)(param_7 & 0xf800) >> 8 | ((int)(param_7 & 0x7e0) >> 3) << 8 |
                        (param_7 & 0x1f) << 0x13);
  }
  ExtTextOutA(local_10,param_4,param_5,0,(RECT *)0x0,param_2,param_3,(INT *)0x0);
  GetTextExtentPoint32A(local_10,param_2,param_3,&local_c);
  (**(code **)(*DAT_007a83f0 + 0x68))(DAT_007a83f0,local_10);
  return param_4 + local_c.cx;
}



/* ===== 46a910  FUN_0046a910  size=632 ===== */

int __thiscall
FUN_0046a910(uint param_1,char *param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,undefined4 param_8)

{
  if (param_3 != 0) {
    if ((param_4 == 0x3b6) && (DAT_007a8b58 != 0)) {
      param_5 = FUN_0046a770(DAT_007a8b58,param_2,param_3,param_5,param_6,param_7,param_8);
    }
    else if ((param_4 == 0x3a8) && (DAT_007a8b54 != 0)) {
      param_5 = FUN_0046a770(DAT_007a8b54,param_2,param_3,param_5,param_6,param_7,param_8);
    }
    else if ((param_4 == 0x3a4) && (DAT_007a8b64 != 0)) {
      param_5 = FUN_0046a770(DAT_007a8b64,param_2,param_3,param_5,param_6,param_7,param_8);
    }
    else {
      while (0 < param_3) {
        if (((int)*param_2 & 0x80U) == 0) {
          if ('\x1f' < *param_2) {
            FUN_00546de0(DAT_007a83f0,(*param_2 + -0x20) * 0xc + DAT_007a8b6c,param_5,param_6,6,0xc,
                         param_7,param_8,param_1);
            param_5 = param_5 + 6;
          }
          param_2 = param_2 + 1;
          param_3 = param_3 + -1;
        }
        else {
          param_1 = (uint)CONCAT11(*param_2,param_2[1]);
          if ((param_1 < 0xa4a1) || (0xa4d3 < param_1)) {
            if ((param_1 < 0xb0a1) ||
               (((0xc8fe < param_1 || ((param_1 & 0xff) < 0xa1)) || (0xfe < (param_1 & 0xff))))) {
              FUN_00546de0(DAT_007a83f0,&DAT_007a88b8,param_5,param_6,0xc,0xc,param_7,param_8);
            }
            else {
              FUN_00546de0(DAT_007a83f0,
                           (((((int)param_1 >> 8) + -0xb0) * 0x5e + (param_1 & 0xff)) * 2 + -0xdc) *
                           0xc + DAT_007a8b70,param_5,param_6,0xc,0xc,param_7,param_8);
            }
          }
          else {
            FUN_00546de0(DAT_007a83f0,(param_1 * 2 + -0x14942) * 0xc + DAT_007a8b70,param_5,param_6,
                         0xc,0xc,param_7,param_8);
          }
          param_2 = param_2 + 2;
          param_5 = param_5 + 0xc;
          param_3 = param_3 + -2;
        }
      }
    }
  }
  return param_5;
}



/* ===== 46aba0  FUN_0046aba0  size=270 ===== */

int FUN_0046aba0(int *param_1,HGDIOBJ param_2,LPCSTR param_3,UINT param_4,int param_5,int param_6,
                uint param_7)

{
  HDC local_10;
  tagSIZE local_c;
  
  (**(code **)(*param_1 + 0x44))(param_1,&local_10);
  SelectObject(local_10,param_2);
  SetBkMode(local_10,1);
  if (DAT_007a226c == '\0') {
    SetTextColor(local_10,(int)(param_7 & 0x7c00) >> 7 | ((int)(param_7 & 0x3e0) >> 2) << 8 |
                          (param_7 & 0x1f) << 0x13);
  }
  else {
    SetTextColor(local_10,(int)(param_7 & 0xf800) >> 8 | ((int)(param_7 & 0x7e0) >> 3) << 8 |
                          (param_7 & 0x1f) << 0x13);
  }
  ExtTextOutA(local_10,param_5,param_6,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  GetTextExtentPoint32A(local_10,param_3,param_4,&local_c);
  (**(code **)(*param_1 + 0x68))(param_1,local_10);
  return param_5 + local_c.cx;
}



/* ===== 46acb0  FUN_0046acb0  size=1080 ===== */

int __thiscall
FUN_0046acb0(uint param_1,undefined4 param_2,char *param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8)

{
  if (param_4 != 0) {
    if ((param_5 == 0x3b6) && (DAT_007a8b58 != 0)) {
      param_6 = FUN_0046aba0(param_2,DAT_007a8b58,param_3,param_4,param_6,param_7,param_8);
    }
    else if ((param_5 == 0x3a8) && (DAT_007a8b54 != 0)) {
      param_6 = FUN_0046aba0(param_2,DAT_007a8b54,param_3,param_4,param_6,param_7,param_8);
    }
    else if ((param_5 == 0x3a4) && (DAT_007a8b64 != 0)) {
      param_6 = FUN_0046aba0(param_2,DAT_007a8b64,param_3,param_4,param_6,param_7,param_8);
    }
    else {
      while (0 < param_4) {
        if (((int)*param_3 & 0x80U) == 0) {
          if ('\x1f' < *param_3) {
            FUN_00546f50(param_2,(*param_3 + -0x20) * 0xc + DAT_007a8b6c,param_6,param_7,6,0xc,
                         param_8,param_1);
            param_6 = param_6 + 6;
          }
          param_3 = param_3 + 1;
          param_4 = param_4 + -1;
        }
        else {
          param_1 = (uint)CONCAT11(*param_3,param_3[1]);
          if ((param_1 < 0xa4a1) || (0xa4d3 < param_1)) {
            if ((0xb0a0 < param_1) &&
               (((param_1 < 0xc8ff && (0xa0 < (param_1 & 0xff))) && ((param_1 & 0xff) < 0xff)))) {
              if (DAT_007a8b7d == '\0') {
                FUN_00546f50(param_2,(((((int)param_1 >> 8) + -0xb0) * 0x5e + (param_1 & 0xff)) * 2
                                     + -0xdc) * 0xc + DAT_007a8b70,param_6,param_7,0xc,0xc,param_8);
              }
              else {
                FUN_0054f8d0(param_2,((((int)param_1 >> 8) + -0xb0) * 0x5e + -0x6e +
                                     (param_1 & 0xff)) * 0x90 + DAT_007a8b74,param_6,param_7,0xc,0xc
                             ,param_8);
              }
            }
          }
          else if (DAT_007a8b7d == '\0') {
            FUN_00546f50(param_2,(param_1 * 2 + -0x14942) * 0xc + DAT_007a8b70,param_6,param_7,0xc,
                         0xc,param_8);
          }
          else {
            FUN_0054f8d0(param_2,(param_1 - 0xa4a1) * 0x90 + DAT_007a8b74,param_6,param_7,0xc,0xc,
                         param_8);
          }
          if (((int)param_1 < 0xa4a1) || (0xa4d3 < (int)param_1)) {
            if (((0xb0a0 < (int)param_1) && (((int)param_1 < 0xc8ff && (0xa0 < (param_1 & 0xff)))))
               && ((param_1 & 0xff) < 0xff)) {
              if (DAT_007a8b7d == '\0') {
                FUN_00546f50(param_2,(((((int)param_1 >> 8) + -0xb0) * 0x5e + (param_1 & 0xff)) * 2
                                     + -0xdc) * 0xc + DAT_007a8b70,param_6,param_7,0xc,0xc,param_8);
              }
              else {
                FUN_0054f8d0(param_2,((((int)param_1 >> 8) + -0xb0) * 0x5e + -0x6e +
                                     (param_1 & 0xff)) * 0x90 + DAT_007a8b74,param_6,param_7,0xc,0xc
                             ,param_8);
              }
            }
          }
          else if (DAT_007a8b7d == '\0') {
            FUN_00546f50(param_2,(param_1 * 2 + -0x14942) * 0xc + DAT_007a8b70,param_6,param_7,0xc,
                         0xc,param_8);
          }
          else {
            FUN_0054f8d0(param_2,(param_1 - 0xa4a1) * 0x90 + DAT_007a8b74,param_6,param_7,0xc,0xc,
                         param_8);
          }
          param_3 = param_3 + 2;
          param_6 = param_6 + 0xc;
          param_4 = param_4 + -2;
        }
      }
    }
  }
  return param_6;
}



/* ===== 46b100  FUN_0046b100  size=195 ===== */

void FUN_0046b100(char *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  char *pcVar1;
  uint local_10;
  
  pcVar1 = param_1;
  param_3 = param_3 + DAT_008bf908;
  param_4 = param_4 + DAT_008bf90c;
  while (*param_1 != '\0') {
    if (param_2 == 0) {
      local_10 = (int)*param_1 & 0x80;
    }
    else {
      local_10 = func_0x02d404e8(param_2,*param_1);
    }
    if (local_10 == 0) {
      param_5 = param_5 + -6;
      if (param_5 < 0) break;
      param_1 = param_1 + 1;
    }
    else {
      param_5 = param_5 + -0xc;
      if (param_5 < 0) break;
      param_1 = param_1 + 2;
    }
  }
  FUN_0046acb0(DAT_007a83f0,pcVar1,(int)param_1 - (int)pcVar1,param_2,param_3,param_4,param_6);
  return;
}



/* ===== 46b1d0  FUN_0046b1d0  size=1003 ===== */

void FUN_0046b1d0(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 ,char param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_10;
  char *local_c;
  int local_8;
  
  local_8 = DAT_007aafe4;
  local_c = param_1;
  while (*param_1 != '\0') {
    if (local_8 == 0) {
      local_10 = (int)*param_1 & 0x80;
    }
    else {
      local_10 = func_0x02d404e8(local_8,*param_1);
    }
    if (local_10 == 0) {
      if (*param_1 == '\\') {
        if (param_1[1] == 'f') {
          if ((param_1[2] < '0') || ('|' < param_1[2])) {
            param_1 = param_1 + 1;
          }
          else {
            param_2 = FUN_0046a910(local_c,(int)param_1 - (int)local_c,local_8,param_2,param_3,
                                   param_4,param_5);
            if ((param_6 == '\0') ||
               (((param_6 != '\0' && (0x21 < param_1[2] + -0x30)) && (param_1[2] + -0x30 < 0x2a))))
            {
              param_4 = *(undefined4 *)(&DAT_007629a0 + param_1[2] * 4);
            }
            param_1 = param_1 + 3;
            local_c = param_1;
          }
        }
        else if (param_1[1] == 'b') {
          if ((param_1[2] < '0') || ('|' < param_1[2])) {
            param_1 = param_1 + 1;
          }
          else {
            param_2 = FUN_0046a910(local_c,(int)param_1 - (int)local_c,local_8,param_2,param_3,
                                   param_4,param_5);
            param_1 = param_1 + 3;
            local_c = param_1;
          }
        }
        else if (param_1[1] == 'i') {
          if ((param_1[2] < '0') || ('5' < param_1[2])) {
            param_1 = param_1 + 1;
          }
          else {
            param_2 = FUN_0046a910(local_c,(int)param_1 - (int)local_c,local_8,param_2,param_3,
                                   param_4,param_5);
            uVar2 = DAT_007a83f8;
            iVar1 = param_2;
            uVar3 = param_3;
            FUN_0041c3b0(param_1[2] + 0x16);
            FUN_00424d40(uVar2,iVar1,uVar3);
            param_1 = param_1 + 3;
            param_2 = param_2 + 0xc;
            local_c = param_1;
          }
        }
        else if (param_1[1] == 'k') {
          param_2 = FUN_0046a910(local_c,(int)param_1 - (int)local_c,local_8,param_2,param_3,param_4
                                 ,param_5);
          param_1 = param_1 + 2;
          local_c = param_1;
          if (DAT_007a8b7c != '\0') {
            local_8 = 0;
          }
        }
        else if (param_1[1] == 'j') {
          param_2 = FUN_0046a910(local_c,(int)param_1 - (int)local_c,local_8,param_2,param_3,param_4
                                 ,param_5);
          param_1 = param_1 + 2;
          local_c = param_1;
          if (DAT_007a8b7c != '\0') {
            local_8 = 0x3a4;
          }
        }
        else if (param_1[1] == 'c') {
          param_2 = FUN_0046a910(local_c,(int)param_1 - (int)local_c,local_8,param_2,param_3,param_4
                                 ,param_5);
          param_1 = param_1 + 2;
          local_c = param_1;
          if (DAT_007a8b7c != '\0') {
            iVar1 = func_0x02d404e2();
            if (iVar1 == 0x3a8) {
              local_8 = 0x3a8;
            }
            else {
              local_8 = 0x3b6;
            }
          }
        }
        else if (param_1[1] == '\\') {
          param_2 = FUN_0046a910(local_c,param_1 + (1 - (int)local_c),local_8,param_2,param_3,
                                 param_4,param_5);
          param_1 = param_1 + 2;
          local_c = param_1;
        }
        else {
          param_1 = param_1 + 1;
        }
      }
      else {
        param_1 = param_1 + 1;
      }
    }
    else {
      param_1 = param_1 + 2;
    }
  }
  FUN_0046a910(local_c,(int)param_1 - (int)local_c,local_8,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 46b5c0  FUN_0046b5c0  size=948 ===== */

void FUN_0046b5c0(void *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  uint local_10;
  char *local_c;
  int local_8;
  
  local_8 = DAT_007aafe4;
  local_c = param_2;
  while (pcVar1 = param_2, *param_2 != '\0') {
    if (local_8 == 0) {
      local_10 = (int)*param_2 & 0x80;
    }
    else {
      local_10 = func_0x02d404e8(local_8,*param_2);
    }
    if (local_10 == 0) {
      if (*param_2 == '\\') {
        if (param_2[1] == 'f') {
          if ((param_2[2] < '0') || ('|' < param_2[2])) {
            param_2 = param_2 + 1;
          }
          else {
            memcpy(param_1,local_c,(int)param_2 - (int)local_c);
            param_1 = (void *)(((int)param_2 - (int)local_c) + (int)param_1);
            param_2 = param_2 + 3;
            local_c = param_2;
          }
        }
        else if (param_2[1] == 'b') {
          if ((param_2[2] < '0') || ('|' < param_2[2])) {
            param_2 = param_2 + 1;
          }
          else {
            memcpy(param_1,local_c,(int)param_2 - (int)local_c);
            param_1 = (void *)(((int)param_2 - (int)local_c) + (int)param_1);
            param_2 = param_2 + 3;
            local_c = param_2;
          }
        }
        else if (param_2[1] == 'i') {
          if ((param_2[2] < '0') || ('5' < param_2[2])) {
            param_2 = param_2 + 1;
          }
          else {
            memcpy(param_1,local_c,(int)param_2 - (int)local_c);
            param_1 = (void *)(((int)param_2 - (int)local_c) + (int)param_1);
            param_2 = param_2 + 3;
            local_c = param_2;
          }
        }
        else if (param_2[1] == 'k') {
          memcpy(param_1,local_c,(int)param_2 - (int)local_c);
          param_1 = (void *)(((int)param_2 - (int)local_c) + (int)param_1);
          param_2 = param_2 + 2;
          local_c = param_2;
          if (DAT_007a8b7c != '\0') {
            local_8 = 0;
          }
        }
        else if (param_2[1] == 'j') {
          memcpy(param_1,local_c,(int)param_2 - (int)local_c);
          param_1 = (void *)(((int)param_2 - (int)local_c) + (int)param_1);
          param_2 = param_2 + 2;
          local_c = param_2;
          if (DAT_007a8b7c != '\0') {
            local_8 = 0x3a4;
          }
        }
        else if (param_2[1] == 'c') {
          memcpy(param_1,local_c,(int)param_2 - (int)local_c);
          param_1 = (void *)(((int)param_2 - (int)local_c) + (int)param_1);
          param_2 = param_2 + 2;
          local_c = param_2;
          if (DAT_007a8b7c != '\0') {
            iVar2 = func_0x02d404e2();
            if (iVar2 == 0x3a8) {
              local_8 = 0x3a8;
            }
            else {
              local_8 = 0x3b6;
            }
          }
        }
        else if (param_2[1] == '\\') {
          memcpy(param_1,local_c,(int)param_2 - (int)local_c);
          param_1 = (void *)(((int)param_2 - (int)local_c) + (int)param_1);
          param_2 = param_2 + 2;
          local_c = param_2;
        }
        else if (param_2[1] == 'd') {
          if ((param_2[2] < '8') && ('/' < param_2[2])) {
            memcpy(param_1,local_c,(int)param_2 - (int)local_c);
            param_2 = param_2 + 3;
          }
          else {
            memcpy(param_1,local_c,(int)param_2 - (int)local_c);
            param_2 = param_2 + 2;
          }
          param_1 = (void *)(((int)pcVar1 - (int)local_c) + (int)param_1);
          local_c = param_2;
        }
        else {
          param_2 = param_2 + 1;
        }
      }
      else {
        param_2 = param_2 + 1;
      }
    }
    else {
      param_2 = param_2 + 2;
    }
  }
  memcpy(param_1,local_c,(int)param_2 - (int)local_c);
  return;
}



/* ===== 46b980  FUN_0046b980  size=1458 ===== */

void FUN_0046b980(undefined4 param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5
                 ,char param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint local_14;
  char *local_c;
  int local_8;
  
  local_8 = DAT_007aafe4;
  local_c = param_2;
  while (*param_2 != '\0') {
    if (local_8 == 0) {
      local_14 = (int)*param_2 & 0x80;
    }
    else {
      local_14 = func_0x02d404e8(local_8,*param_2);
    }
    if (local_14 == 0) {
      if (*param_2 == '\\') {
        if (param_2[1] == 'f') {
          if ((param_2[2] < '0') || ('|' < param_2[2])) {
            param_2 = param_2 + 1;
          }
          else {
            param_3 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_3,
                                   param_4,param_5);
            if ((param_6 == '\0') ||
               (((param_6 != '\0' && (0x21 < param_2[2] + -0x30)) && (param_2[2] + -0x30 < 0x2a))))
            {
              param_5 = *(undefined4 *)(&DAT_007629a0 + param_2[2] * 4);
            }
            param_2 = param_2 + 3;
            local_c = param_2;
          }
        }
        else if (param_2[1] == 'F') {
          if (((char)(param_2[2] + -0x30) < '\0') || ('\x04' < (char)(param_2[2] + -0x30))) {
            param_2 = param_2 + 1;
          }
          else {
            param_3 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_3,
                                   param_4,param_5);
            param_2 = param_2 + 3;
            local_c = param_2;
          }
        }
        else if (param_2[1] == 'a') {
          if ((param_2[2] < 'A') || ('Y' < param_2[2])) {
            param_2 = param_2 + 1;
          }
          else {
            param_3 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_3,
                                   param_4,param_5);
            if ((param_6 == '\0') ||
               (((param_6 != '\0' && (0x3a < param_2[2] + -6)) && (param_2[2] + -6 < 0x48)))) {
              param_5 = *(undefined4 *)(&DAT_00762a48 + param_2[2] * 4);
            }
            param_2 = param_2 + 3;
            local_c = param_2;
          }
        }
        else if (param_2[1] == 'b') {
          if ((param_2[2] < '0') || ('|' < param_2[2])) {
            param_2 = param_2 + 1;
          }
          else {
            param_3 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_3,
                                   param_4,param_5);
            param_2 = param_2 + 3;
            local_c = param_2;
          }
        }
        else if (param_2[1] == 'i') {
          if ((param_2[2] < '0') || ('5' < param_2[2])) {
            param_2 = param_2 + 1;
          }
          else {
            param_3 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_3,
                                   param_4,param_5);
            param_2 = param_2 + 3;
            local_c = param_2;
          }
        }
        else if (param_2[1] == 'k') {
          param_3 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_3,param_4
                                 ,param_5);
          param_2 = param_2 + 2;
          local_c = param_2;
          if (DAT_007a8b7c != '\0') {
            local_8 = 0;
          }
        }
        else if (param_2[1] == 'j') {
          param_3 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_3,param_4
                                 ,param_5);
          param_2 = param_2 + 2;
          local_c = param_2;
          if (DAT_007a8b7c != '\0') {
            local_8 = 0x3a4;
          }
        }
        else if (param_2[1] == 'c') {
          param_3 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_3,param_4
                                 ,param_5);
          param_2 = param_2 + 2;
          local_c = param_2;
          if (DAT_007a8b7c != '\0') {
            iVar1 = func_0x02d404e2();
            if (iVar1 == 0x3a8) {
              local_8 = 0x3a8;
            }
            else {
              local_8 = 0x3b6;
            }
          }
        }
        else if (param_2[1] == '\\') {
          param_3 = FUN_0046acb0(param_1,local_c,param_2 + (1 - (int)local_c),local_8,param_3,
                                 param_4,param_5);
          param_2 = param_2 + 2;
          local_c = param_2;
        }
        else if (param_2[1] == 'd') {
          if ((param_2[2] < '8') && ('/' < param_2[2])) {
            uVar2 = param_1;
            iVar1 = param_3;
            uVar3 = param_4;
            FUN_0041c3b0(param_2[2] + 0x11c3);
            FUN_0041c370(uVar2,iVar1,uVar3);
            param_3 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_3 + 0xc
                                   ,param_4,param_5);
            param_2 = param_2 + 3;
          }
          else {
            param_3 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_3,
                                   param_4,param_5);
            param_2 = param_2 + 2;
          }
          local_c = param_2;
        }
        else {
          param_2 = param_2 + 1;
        }
      }
      else {
        param_2 = param_2 + 1;
      }
    }
    else {
      param_2 = param_2 + 2;
    }
  }
  FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_3,param_4,param_5);
  return;
}



/* ===== 46bf40  FUN_0046bf40  size=1110 ===== */

void FUN_0046bf40(undefined4 param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,char param_7)

{
  int iVar1;
  uint local_10;
  char *local_c;
  int local_8;
  
  local_8 = DAT_007aafe4;
  local_c = param_2;
  while ((*param_2 != '\0' && (0 < param_3))) {
    if (local_8 == 0) {
      local_10 = (int)*param_2 & 0x80;
    }
    else {
      local_10 = func_0x02d404e8(local_8,*param_2);
    }
    if (local_10 == 0) {
      if ((*param_2 == '\\') && (1 < param_3)) {
        if ((param_2[1] == 'f') && (2 < param_3)) {
          if ((param_2[2] < '0') || ('|' < param_2[2])) {
            param_2 = param_2 + 1;
            param_3 = param_3 + -1;
          }
          else {
            param_4 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,
                                   param_5,param_6);
            if ((param_7 == '\0') ||
               (((param_7 != '\0' && (0x21 < param_2[2] + -0x30)) && (param_2[2] + -0x30 < 0x2a))))
            {
              param_6 = *(undefined4 *)(&DAT_007629a0 + param_2[2] * 4);
            }
            param_2 = param_2 + 3;
            param_3 = param_3 + -3;
            local_c = param_2;
          }
        }
        else if ((param_2[1] == 'b') && (2 < param_3)) {
          if ((param_2[2] < '0') || ('|' < param_2[2])) {
            param_2 = param_2 + 1;
            param_3 = param_3 + -1;
          }
          else {
            param_4 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,
                                   param_5,param_6);
            param_2 = param_2 + 3;
            param_3 = param_3 + -3;
            local_c = param_2;
          }
        }
        else if ((param_2[1] == 'i') && (2 < param_3)) {
          if ((param_2[2] < '0') || ('5' < param_2[2])) {
            param_2 = param_2 + 1;
            param_3 = param_3 + -1;
          }
          else {
            param_4 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,
                                   param_5,param_6);
            param_2 = param_2 + 3;
            param_3 = param_3 + -3;
            local_c = param_2;
          }
        }
        else if (param_2[1] == 'k') {
          param_4 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,param_5
                                 ,param_6);
          param_2 = param_2 + 2;
          param_3 = param_3 + -2;
          local_c = param_2;
          if (DAT_007a8b7c != '\0') {
            local_8 = 0;
          }
        }
        else if (param_2[1] == 'j') {
          param_4 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,param_5
                                 ,param_6);
          param_2 = param_2 + 2;
          param_3 = param_3 + -2;
          local_c = param_2;
          if (DAT_007a8b7c != '\0') {
            local_8 = 0x3a4;
          }
        }
        else if (param_2[1] == 'c') {
          param_4 = FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,param_5
                                 ,param_6);
          param_2 = param_2 + 2;
          param_3 = param_3 + -2;
          local_c = param_2;
          if (DAT_007a8b7c != '\0') {
            iVar1 = func_0x02d404e2();
            if (iVar1 == 0x3a8) {
              local_8 = 0x3a8;
            }
            else {
              local_8 = 0x3b6;
            }
          }
        }
        else if (param_2[1] == '\\') {
          param_4 = FUN_0046acb0(param_1,local_c,param_2 + (1 - (int)local_c),local_8,param_4,
                                 param_5,param_6);
          param_2 = param_2 + 2;
          param_3 = param_3 + -2;
          local_c = param_2;
        }
        else {
          param_2 = param_2 + 1;
          param_3 = param_3 + -1;
        }
      }
      else {
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
      }
    }
    else {
      param_2 = param_2 + 2;
      param_3 = param_3 + -2;
    }
  }
  FUN_0046acb0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,param_5,param_6);
  return;
}



/* ===== 46c3a0  FUN_0046c3a0  size=547 ===== */

int FUN_0046c3a0(int *param_1,HGDIOBJ param_2,LPCSTR param_3,UINT param_4,int param_5,int param_6,
                uint param_7,uint param_8)

{
  HDC local_10;
  tagSIZE local_c;
  
  (**(code **)(*param_1 + 0x44))(param_1,&local_10);
  SelectObject(local_10,param_2);
  SetBkMode(local_10,1);
  if (DAT_007a226c == '\0') {
    SetTextColor(local_10,(int)(param_8 & 0x7c00) >> 7 | ((int)(param_8 & 0x3e0) >> 2) << 8 |
                          (param_8 & 0x1f) << 0x13);
  }
  else {
    SetTextColor(local_10,(int)(param_8 & 0xf800) >> 8 | ((int)(param_8 & 0x7e0) >> 3) << 8 |
                          (param_8 & 0x1f) << 0x13);
  }
  ExtTextOutA(local_10,param_5 + -1,param_6,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  ExtTextOutA(local_10,param_5 + 1,param_6,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  ExtTextOutA(local_10,param_5,param_6 + -1,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  ExtTextOutA(local_10,param_5,param_6 + 1,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  if (DAT_007a226c == '\0') {
    SetTextColor(local_10,(int)(param_7 & 0x7c00) >> 7 | ((int)(param_7 & 0x3e0) >> 2) << 8 |
                          (param_7 & 0x1f) << 0x13);
  }
  else {
    SetTextColor(local_10,(int)(param_7 & 0xf800) >> 8 | ((int)(param_7 & 0x7e0) >> 3) << 8 |
                          (param_7 & 0x1f) << 0x13);
  }
  ExtTextOutA(local_10,param_5,param_6,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  GetTextExtentPoint32A(local_10,param_3,param_4,&local_c);
  (**(code **)(*param_1 + 0x68))(param_1,local_10);
  return param_5 + local_c.cx;
}



/* ===== 46c5d0  FUN_0046c5d0  size=826 ===== */

int FUN_0046c5d0(undefined4 param_1,char *param_2,int param_3,int param_4,int param_5,int param_6,
                undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_5;
  if (param_3 != 0) {
    if ((param_4 == 0x3b6) && (DAT_007a8b58 != 0)) {
      param_5 = FUN_0046c3a0(param_1,DAT_007a8b58,param_2,param_3,param_5,param_6,param_7,param_8);
    }
    else if ((param_4 == 0x3a8) && (DAT_007a8b54 != 0)) {
      param_5 = FUN_0046c3a0(param_1,DAT_007a8b54,param_2,param_3,param_5,param_6,param_7,param_8);
    }
    else {
      param_5 = iVar1;
      if ((param_4 == 0x3a4) && (DAT_007a8b64 != 0)) {
        param_5 = FUN_0046c3a0(param_1,DAT_007a8b64,param_2,param_3,param_5,param_6,param_7,param_8)
        ;
      }
      else {
        while (0 < param_3) {
          if (((int)*param_2 & 0x80U) == 0) {
            if ('\x1f' < *param_2) {
              FUN_00546f50(param_1,(*param_2 + -0x20) * 0xe + DAT_007a8b48,param_5 + -1,param_6 + -1
                           ,8,0xe,param_8);
              FUN_00546f50(param_1,(*param_2 + -0x20) * 0xc + DAT_007a8b6c,param_5,param_6,6,0xc,
                           param_7);
              param_5 = param_5 + 6;
            }
            param_2 = param_2 + 1;
            param_3 = param_3 + -1;
          }
          else {
            uVar2 = (uint)CONCAT11(*param_2,param_2[1]);
            if ((uVar2 < 0xa4a1) || (0xa4d3 < uVar2)) {
              if ((0xb0a0 < uVar2) &&
                 (((uVar2 < 0xc8ff && (0xa0 < (uVar2 & 0xff))) && ((uVar2 & 0xff) < 0xff)))) {
                FUN_00546f50(param_1,(((((int)uVar2 >> 8) + -0xb0) * 0x5e + (uVar2 & 0xff)) * 2 +
                                     -0xdc) * 0xe + DAT_007a8b4c,param_5 + -1,param_6 + -1,0xe,0xe,
                             param_8);
                FUN_00546f50(param_1,(((((int)uVar2 >> 8) + -0xb0) * 0x5e + (uVar2 & 0xff)) * 2 +
                                     -0xdc) * 0xc + DAT_007a8b70,param_5,param_6,0xc,0xc,param_7);
              }
            }
            else {
              FUN_00546f50(param_1,(uVar2 * 2 + -0x14942) * 0xe + DAT_007a8b4c,param_5 + -1,
                           param_6 + -1,0xe,0xe,param_8);
              FUN_00546f50(param_1,(uVar2 * 2 + -0x14942) * 0xc + DAT_007a8b70,param_5,param_6,0xc,
                           0xc,param_7);
            }
            param_2 = param_2 + 2;
            param_5 = param_5 + 0xc;
            param_3 = param_3 + -2;
          }
          if (DAT_008bf908 + 800 < param_5) {
            param_6 = param_6 + 0xc;
            param_5 = iVar1;
          }
        }
      }
    }
  }
  return param_5;
}



/* ===== 46c920  FUN_0046c920  size=178 ===== */

void FUN_0046c920(undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  char *_Dest;
  int iVar2;
  
  _Dest = operator_new__(param_3 + 1);
  strcpy(_Dest,param_2);
  bVar1 = true;
  if (2 < param_3) {
    do {
      iVar2 = FUN_0046d940(_Dest);
      if (iVar2 + param_4 < 0x36f) {
        bVar1 = false;
      }
      else {
        param_3 = param_3 + -1;
        _Dest[param_3] = '\0';
        if (param_3 == 2) break;
      }
    } while (bVar1);
  }
  FUN_0046c9e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,0);
  operator_delete(_Dest);
  return;
}



/* ===== 46c9e0  FUN_0046c9e0  size=1205 ===== */

void FUN_0046c9e0(undefined4 param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,char param_8)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  uint local_1c;
  char *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ea32e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = DAT_007aafe4;
  local_18 = param_2;
  if ((DAT_007a8b88 & 1) == 0) {
    DAT_007a8b88 = DAT_007a8b88 | 1;
    DAT_007a8b84 = DAT_00762a98;
  }
  local_8 = 0xffffffff;
  if (param_8 != '\0') {
    param_6 = DAT_007a8b84;
  }
  while ((*param_2 != '\0' && (0 < param_3))) {
    if (local_14 == 0) {
      local_1c = (int)*param_2 & 0x80;
    }
    else {
      local_1c = func_0x02d404e8(local_14,*param_2);
    }
    if (local_1c == 0) {
      if ((*param_2 == '\\') && (1 < param_3)) {
        if ((param_2[1] == 'f') && (2 < param_3)) {
          if ((param_2[2] < '0') || ('|' < param_2[2])) {
            param_2 = param_2 + 1;
            param_3 = param_3 + -1;
          }
          else {
            param_4 = FUN_0046c5d0(param_1,local_18,(int)param_2 - (int)local_18,local_14,param_4,
                                   param_5,param_6,param_7,uVar1);
            param_6 = *(undefined4 *)(&DAT_007629a0 + param_2[2] * 4);
            param_2 = param_2 + 3;
            param_3 = param_3 + -3;
            local_18 = param_2;
          }
        }
        else if ((param_2[1] == 'b') && (2 < param_3)) {
          if ((param_2[2] < '0') || ('|' < param_2[2])) {
            param_2 = param_2 + 1;
            param_3 = param_3 + -1;
          }
          else {
            param_4 = FUN_0046c5d0(param_1,local_18,(int)param_2 - (int)local_18,local_14,param_4,
                                   param_5,param_6,param_7,uVar1);
            param_2 = param_2 + 3;
            param_3 = param_3 + -3;
            local_18 = param_2;
          }
        }
        else if ((param_2[1] == 'i') && (2 < param_3)) {
          if ((param_2[2] < '0') || ('5' < param_2[2])) {
            param_2 = param_2 + 1;
            param_3 = param_3 + -1;
          }
          else {
            param_4 = FUN_0046c5d0(param_1,local_18,(int)param_2 - (int)local_18,local_14,param_4,
                                   param_5,param_6,param_7,uVar1);
            param_2 = param_2 + 3;
            param_3 = param_3 + -3;
            local_18 = param_2;
          }
        }
        else if (param_2[1] == 'k') {
          param_4 = FUN_0046c5d0(param_1,local_18,(int)param_2 - (int)local_18,local_14,param_4,
                                 param_5,param_6,param_7,uVar1);
          param_2 = param_2 + 2;
          param_3 = param_3 + -2;
          local_18 = param_2;
          if (DAT_007a8b7c != '\0') {
            local_14 = 0;
          }
        }
        else if (param_2[1] == 'j') {
          param_4 = FUN_0046c5d0(param_1,local_18,(int)param_2 - (int)local_18,local_14,param_4,
                                 param_5,param_6,param_7,uVar1);
          param_2 = param_2 + 2;
          param_3 = param_3 + -2;
          local_18 = param_2;
          if (DAT_007a8b7c != '\0') {
            local_14 = 0x3a4;
          }
        }
        else if (param_2[1] == 'c') {
          param_4 = FUN_0046c5d0(param_1,local_18,(int)param_2 - (int)local_18,local_14,param_4,
                                 param_5,param_6,param_7,uVar1);
          param_2 = param_2 + 2;
          param_3 = param_3 + -2;
          local_18 = param_2;
          if (DAT_007a8b7c != '\0') {
            iVar2 = func_0x02d404e2();
            if (iVar2 == 0x3a8) {
              local_14 = 0x3a8;
            }
            else {
              local_14 = 0x3b6;
            }
          }
        }
        else if (param_2[1] == '\\') {
          param_4 = FUN_0046c5d0(param_1,local_18,param_2 + (1 - (int)local_18),local_14,param_4,
                                 param_5,param_6,param_7,uVar1);
          param_2 = param_2 + 2;
          param_3 = param_3 + -2;
          local_18 = param_2;
        }
        else {
          param_2 = param_2 + 1;
          param_3 = param_3 + -1;
        }
      }
      else {
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
      }
    }
    else {
      param_2 = param_2 + 2;
      param_3 = param_3 + -2;
    }
  }
  DAT_007a8b84 = param_6;
  FUN_0046c5d0(param_1,local_18,(int)param_2 - (int)local_18,local_14,param_4,param_5,param_6,
               param_7,uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 46cea0  FUN_0046cea0  size=252 ===== */

int FUN_0046cea0(int *param_1,HGDIOBJ param_2,LPCSTR param_3,UINT param_4,int param_5,int param_6)

{
  HDC local_10;
  tagSIZE local_c;
  
  (**(code **)(*param_1 + 0x44))(param_1,&local_10);
  SelectObject(local_10,param_2);
  SetBkMode(local_10,1);
  SetTextColor(local_10,0);
  ExtTextOutA(local_10,param_5 + -2,param_6,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  ExtTextOutA(local_10,param_5 + 2,param_6,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  ExtTextOutA(local_10,param_5,param_6 + -2,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  ExtTextOutA(local_10,param_5,param_6 + 2,0,(RECT *)0x0,param_3,param_4,(INT *)0x0);
  GetTextExtentPoint32A(local_10,param_3,param_4,&local_c);
  (**(code **)(*param_1 + 0x68))(param_1,local_10);
  return param_5 + local_c.cx;
}



/* ===== 46cfa0  FUN_0046cfa0  size=596 ===== */

int __thiscall
FUN_0046cfa0(uint param_1,undefined4 param_2,char *param_3,int param_4,int param_5,int param_6,
            int param_7,undefined4 param_8,undefined4 param_9)

{
  if (param_4 != 0) {
    if ((param_5 == 0x3b6) && (DAT_007a8b58 != 0)) {
      param_6 = FUN_0046cea0(param_2,DAT_007a8b58,param_3,param_4,param_6,param_7,param_8,param_9);
    }
    else if ((param_5 == 0x3a8) && (DAT_007a8b54 != 0)) {
      param_6 = FUN_0046cea0(param_2,DAT_007a8b54,param_3,param_4,param_6,param_7,param_8,param_9);
    }
    else if ((param_5 == 0x3a4) && (DAT_007a8b64 != 0)) {
      param_6 = FUN_0046cea0(param_2,DAT_007a8b64,param_3,param_4,param_6,param_7,param_8,param_9);
    }
    else {
      while (0 < param_4) {
        if (((int)*param_3 & 0x80U) == 0) {
          if ('\x1f' < *param_3) {
            FUN_00546f50(param_2,(*param_3 + -0x20) * 0xe + DAT_007a8b48,param_6 + -2,param_7 + -2,8
                         ,0xe,param_9,param_1);
            param_6 = param_6 + 6;
          }
          param_3 = param_3 + 1;
          param_4 = param_4 + -1;
        }
        else {
          param_1 = (uint)CONCAT11(*param_3,param_3[1]);
          if ((param_1 < 0xa4a1) || (0xa4d3 < param_1)) {
            if ((0xb0a0 < param_1) &&
               (((param_1 < 0xc8ff && (0xa0 < (param_1 & 0xff))) && ((param_1 & 0xff) < 0xff)))) {
              FUN_00546f50(param_2,(((((int)param_1 >> 8) + -0xb0) * 0x5e + (param_1 & 0xff)) * 2 +
                                   -0xdc) * 0xe + DAT_007a8b4c,param_6 + -2,param_7 + -2,0xe,0xe,
                           param_9);
            }
          }
          else {
            FUN_00546f50(param_2,(param_1 * 2 + -0x14942) * 0xe + DAT_007a8b4c,param_6 + -2,
                         param_7 + -2,0xe,0xe,param_9);
          }
          param_3 = param_3 + 2;
          param_6 = param_6 + 0xc;
          param_4 = param_4 + -2;
        }
      }
    }
  }
  return param_6;
}



/* ===== 46d210  FUN_0046d210  size=1088 ===== */

void FUN_0046d210(undefined4 param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  uint local_10;
  char *local_c;
  int local_8;
  
  local_8 = DAT_007aafe4;
  local_c = param_2;
  while ((*param_2 != '\0' && (0 < param_3))) {
    if (local_8 == 0) {
      local_10 = (int)*param_2 & 0x80;
    }
    else {
      local_10 = func_0x02d404e8(local_8,*param_2);
    }
    if (local_10 == 0) {
      if ((*param_2 == '\\') && (1 < param_3)) {
        if ((param_2[1] == 'f') && (2 < param_3)) {
          if ((param_2[2] < '0') || ('|' < param_2[2])) {
            param_2 = param_2 + 1;
            param_3 = param_3 + -1;
          }
          else {
            param_4 = FUN_0046cfa0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,
                                   param_5,param_6,param_7);
            param_6 = *(undefined4 *)(&DAT_007629a0 + param_2[2] * 4);
            param_2 = param_2 + 3;
            param_3 = param_3 + -3;
            local_c = param_2;
          }
        }
        else if ((param_2[1] == 'b') && (2 < param_3)) {
          if ((param_2[2] < '0') || ('|' < param_2[2])) {
            param_2 = param_2 + 1;
            param_3 = param_3 + -1;
          }
          else {
            param_4 = FUN_0046cfa0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,
                                   param_5,param_6,param_7);
            param_2 = param_2 + 3;
            param_3 = param_3 + -3;
            local_c = param_2;
          }
        }
        else if ((param_2[1] == 'i') && (2 < param_3)) {
          if ((param_2[2] < '0') || ('5' < param_2[2])) {
            param_2 = param_2 + 1;
            param_3 = param_3 + -1;
          }
          else {
            param_4 = FUN_0046cfa0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,
                                   param_5,param_6,param_7);
            param_2 = param_2 + 3;
            param_3 = param_3 + -3;
            local_c = param_2;
          }
        }
        else if (param_2[1] == 'k') {
          param_4 = FUN_0046cfa0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,param_5
                                 ,param_6,param_7);
          param_2 = param_2 + 2;
          param_3 = param_3 + -2;
          local_c = param_2;
          if (DAT_007a8b7c != '\0') {
            local_8 = 0;
          }
        }
        else if (param_2[1] == 'j') {
          param_4 = FUN_0046cfa0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,param_5
                                 ,param_6,param_7);
          param_2 = param_2 + 2;
          param_3 = param_3 + -2;
          local_c = param_2;
          if (DAT_007a8b7c != '\0') {
            local_8 = 0x3a4;
          }
        }
        else if (param_2[1] == 'c') {
          param_4 = FUN_0046cfa0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,param_5
                                 ,param_6,param_7);
          param_2 = param_2 + 2;
          param_3 = param_3 + -2;
          local_c = param_2;
          if (DAT_007a8b7c != '\0') {
            iVar1 = func_0x02d404e2();
            if (iVar1 == 0x3a8) {
              local_8 = 0x3a8;
            }
            else {
              local_8 = 0x3b6;
            }
          }
        }
        else if (param_2[1] == '\\') {
          param_4 = FUN_0046cfa0(param_1,local_c,param_2 + (1 - (int)local_c),local_8,param_4,
                                 param_5,param_6,param_7);
          param_2 = param_2 + 2;
          param_3 = param_3 + -2;
          local_c = param_2;
        }
        else {
          param_2 = param_2 + 1;
          param_3 = param_3 + -1;
        }
      }
      else {
        param_2 = param_2 + 1;
        param_3 = param_3 + -1;
      }
    }
    else {
      param_2 = param_2 + 2;
      param_3 = param_3 + -2;
    }
  }
  FUN_0046cfa0(param_1,local_c,(int)param_2 - (int)local_c,local_8,param_4,param_5,param_6,param_7);
  return;
}



/* ===== 46d650  FUN_0046d650  size=121 ===== */

void FUN_0046d650(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  int local_8;
  
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    if (*param_1 < 'N') {
      local_8 = (int)(char)(&DAT_007a8af8)[*param_1];
    }
    else {
      local_8 = 0;
    }
    FUN_00546de0(DAT_007a83f0,DAT_007a8b50 + local_8 * 8,param_2,param_3,6,8,param_4,param_5);
    param_2 = param_2 + 6;
  }
  return;
}



/* ===== 46d6d0  FUN_0046d6d0  size=118 ===== */

void FUN_0046d6d0(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_8;
  
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    if (*param_1 < 'N') {
      local_8 = (int)(char)(&DAT_007a8af8)[*param_1];
    }
    else {
      local_8 = 0;
    }
    FUN_00546f50(DAT_007a83f8,DAT_007a8b50 + local_8 * 8,param_2,param_3,6,8,param_4);
    param_2 = param_2 + 6;
  }
  return;
}



/* ===== 46d750  FUN_0046d750  size=227 ===== */

void FUN_0046d750(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  if ((DAT_0076ba30 == 0x3a4) && (DAT_007a8b64 != 0)) {
    FUN_0046aba0(param_1,DAT_007a8b64,param_2,param_3,param_4,param_5,param_6);
  }
  else if ((DAT_0076ba30 == 0x3b6) && (DAT_007a8b58 != 0)) {
    FUN_0046aba0(param_1,DAT_007a8b58,param_2,param_3,param_4,param_5,param_6);
  }
  else if ((DAT_0076ba30 == 0x3a8) && (DAT_007a8b54 != 0)) {
    FUN_0046aba0(param_1,DAT_007a8b54,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    FUN_0046bf40(param_1,param_2,param_3,param_4,param_5,param_6,1);
  }
  return;
}



/* ===== 46d840  FUN_0046d840  size=243 ===== */

void FUN_0046d840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if ((DAT_0076ba30 == 0x3a4) && (DAT_007a8b64 != 0)) {
    FUN_0046c3a0(param_1,DAT_007a8b64,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else if ((DAT_0076ba30 == 0x3b6) && (DAT_007a8b58 != 0)) {
    FUN_0046c3a0(param_1,DAT_007a8b58,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else if ((DAT_0076ba30 == 0x3a8) && (DAT_007a8b54 != 0)) {
    FUN_0046c3a0(param_1,DAT_007a8b54,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    FUN_0046c9e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,0);
  }
  return;
}



/* ===== 46d940  FUN_0046d940  size=260 ===== */

int FUN_0046d940(char *param_1)

{
  HDC local_18;
  HGDIOBJ local_14;
  tagSIZE local_10;
  size_t local_8;
  
  if (DAT_007a83f0 == (int *)0x0) {
    local_10.cx = 0;
  }
  else {
    local_8 = strlen(param_1);
    if ((((DAT_0076ba30 == 0x3a4) && (DAT_007a8b64 != (HGDIOBJ)0x0)) ||
        ((DAT_0076ba30 == 0x3b6 && (DAT_007a8b58 != (HGDIOBJ)0x0)))) ||
       ((DAT_0076ba30 == 0x3a8 && (DAT_007a8b54 != (HGDIOBJ)0x0)))) {
      if (DAT_0076ba30 == 0x3a4) {
        local_14 = DAT_007a8b64;
      }
      else if (DAT_0076ba30 == 0x3a8) {
        local_14 = DAT_007a8b54;
      }
      else {
        local_14 = DAT_007a8b58;
      }
      (**(code **)(*DAT_007a83f0 + 0x44))(DAT_007a83f0,&local_18);
      SelectObject(local_18,local_14);
      GetTextExtentPoint32A(local_18,param_1,local_8,&local_10);
      (**(code **)(*DAT_007a83f0 + 0x68))(DAT_007a83f0,local_18);
    }
    else {
      local_10.cx = local_8 * 6;
    }
  }
  return local_10.cx;
}



/* ===== 46da50  FUN_0046da50  size=112 ===== */

void FUN_0046da50(char *param_1)

{
  size_t sVar1;
  uint local_8;
  
  sVar1 = strlen(param_1);
  if (sVar1 != 0) {
    local_8 = 0;
    while( true ) {
      sVar1 = strlen(param_1);
      if (sVar1 - 1 <= local_8) break;
      if ((param_1[local_8] == '\\') && (param_1[local_8 + 1] == 'n')) {
        param_1[local_8] = ' ';
        param_1[local_8 + 1] = '\n';
      }
      local_8 = local_8 + 1;
    }
  }
  return;
}



/* ===== 46dac0  FUN_0046dac0  size=84 ===== */

uint FUN_0046dac0(char *param_1)

{
  char *pcVar1;
  int local_8;
  
  pcVar1 = param_1;
  if ((*param_1 == '\\') && (pcVar1 = (char *)(int)param_1[1], pcVar1 == (char *)0x66)) {
    for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
      pcVar1 = (char *)(int)param_1[2];
      if (pcVar1 == (char *)(int)(char)(&DAT_00763278)[local_8]) {
        return CONCAT31(param_1[2] >> 7,1);
      }
    }
  }
  return (uint)pcVar1 & 0xffffff00;
}



/* ===== 46db20  FUN_0046db20  size=680 ===== */

void FUN_0046db20(int param_1)

{
  undefined1 local_54 [64];
  uint local_14;
  short local_10 [2];
  undefined4 local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = param_1;
  local_c = DAT_00762484;
  DAT_00762484 = 0;
  if ((DAT_007a22d4 == *(int **)(DAT_007a867c + 0x5c)) ||
     (DAT_007a22d4 == *(int **)(DAT_007a867c + 0x60))) {
    if ((DAT_0076ba30 == 0x3b5) || (DAT_0076ba30 == 0x4e4)) {
      (**(code **)(*DAT_007a22d4 + 0x20))(0x5c,0);
      (**(code **)(*DAT_007a22d4 + 0x20))(0x5c,0);
      (**(code **)(*DAT_007a22d4 + 0x20))(0x66,0);
      (**(code **)(*DAT_007a22d4 + 0x20))(0x30,0);
      (**(code **)(*DAT_007a22d4 + 0x20))(0x66,0);
      (**(code **)(*DAT_007a22d4 + 0x20))((int)(char)(&DAT_00763278)[local_8],0);
    }
    else {
      FUN_0058b070(0x5c);
      FUN_0058b070(0x5c);
      FUN_0058b070(0x66);
      FUN_0058b070(0x30);
      FUN_0058b070(0x66);
      FUN_0058b070((int)(char)(&DAT_00763278)[local_8]);
    }
  }
  else {
    if (DAT_007a22d4 != DAT_007ab200) {
      local_54[0] = 0;
      (**(code **)(*DAT_007ab200 + 0x70))(&DAT_00713ed5,local_54,1,FUN_0040d6f0,0);
    }
    local_10[0] = 0x5c;
    FUN_00588530(local_10,1);
    if (DAT_007a8b80[2] == 0) {
      local_10[0] = 0x5c;
      FUN_00588530(local_10,1);
      local_10[0] = 0x66;
      FUN_00588530(local_10,1);
      local_10[0] = 0x30;
      FUN_00588530(local_10,1);
    }
    local_10[0] = 0x66;
    FUN_00588530(local_10,1);
    local_10[0] = (short)(char)(&DAT_00763278)[local_8];
    FUN_00588530(local_10,1);
    (**(code **)(*DAT_007ab200 + 0x18))();
  }
  DAT_00762484 = local_c;
  if (DAT_007a8b80 != (undefined4 *)0x0) {
    if (DAT_007a8b80 != (undefined4 *)0x0) {
      (**(code **)*DAT_007a8b80)(1);
    }
    DAT_007a8b80 = (undefined4 *)0x0;
  }
  FUN_006ccf30();
  return;
}



/* ===== 46ddd0  FUN_0046ddd0  size=416 ===== */

undefined4 * __fastcall FUN_0046ddd0(undefined4 *param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea36e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00713efc;
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_38 = 0;
  }
  else {
    local_38 = FUN_00443980(0x10,0x13,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[3] = local_38;
  for (local_14 = 0; (int)local_14 < 0x10; local_14 = local_14 + 1) {
    pvVar2 = operator_new(0x60);
    local_8._0_1_ = 2;
    if (pvVar2 == (void *)0x0) {
      local_3c = 0;
    }
    else {
      uVar10 = param_1[3];
      uVar9 = 0;
      uVar8 = 3;
      pcVar6 = FUN_0046db20;
      uVar5 = 0x10;
      uVar4 = 0x10;
      uVar1 = local_14 & 0x80000007;
      if ((int)uVar1 < 0) {
        uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
      }
      uVar7 = local_14;
      puVar3 = (undefined4 *)
               FUN_00414220(uVar1 * 0x11 + 4,
                            ((int)(local_14 + ((int)local_14 >> 0x1f & 7U)) >> 3) * 0x11 + 3);
      local_3c = FUN_00501ea0(&DAT_00713ed6,*puVar3,puVar3[1],uVar4,uVar5,pcVar6,uVar7,uVar8,uVar9,
                              uVar10);
    }
    local_8._0_1_ = 0;
    FUN_00502060(*(undefined4 *)(&DAT_007629a0 + (char)(&DAT_00763278)[local_14] * 4));
    FUN_00443b00(local_14,local_3c);
  }
  *(undefined4 *)(param_1[3] + 0x14) = 0xed;
  *(undefined4 *)(param_1[3] + 0x18) = 0x1a8;
  param_1[2] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 46df70  FUN_0046df70  size=44 ===== */

void * __thiscall FUN_0046df70(void *param_1,uint param_2)

{
  FUN_0046dfa0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 46dfa0  FUN_0046dfa0  size=138 ===== */

void __fastcall FUN_0046dfa0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ea398;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00713efc;
  local_8 = 0;
  if ((param_1[3] != 0) && (param_1[3] != 0)) {
    FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 46e030  FUN_0046e030  size=22 ===== */

void __fastcall FUN_0046e030(undefined4 param_1)

{
  FUN_00443f90(param_1);
  return;
}



/* ===== 46e050  FUN_0046e050  size=22 ===== */

void __fastcall FUN_0046e050(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  return;
}



/* ===== 46e070  FUN_0046e070  size=180 ===== */

undefined4 __thiscall
FUN_0046e070(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0041c3b0(0x4fd);
  iVar2 = FUN_004249a0();
  iVar2 = iVar2 + *(int *)(*(int *)(param_1 + 0xc) + 0x18);
  FUN_0041c3b0(0x4fd);
  iVar3 = FUN_00424970(iVar2);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18),
               iVar3 + *(int *)(*(int *)(param_1 + 0xc) + 0x14),iVar2);
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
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
  return uVar4;
}



/* ===== 46e130  FUN_0046e130  size=82 ===== */

void __fastcall FUN_0046e130(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x4fd);
  FUN_00424d40(uVar3,iVar2,iVar1);
  FUN_00443f40();
  return;
}



/* ===== 46e190  FUN_0046e190  size=125 ===== */

size_t FUN_0046e190(char *param_1)

{
  size_t local_8;
  
  local_8 = strlen(param_1);
  do {
    if (*param_1 == '\0') {
      return local_8;
    }
    if ((*param_1 == '\\') && (param_1[1] == 'f')) {
      param_1 = param_1 + 2;
      if (*param_1 == '\0') {
        return local_8;
      }
      if (('/' < *param_1) && (*param_1 < '}')) {
        local_8 = local_8 - 3;
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}



/* ===== 46e210  FUN_0046e210  size=117 ===== */

undefined4 * __thiscall FUN_0046e210(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea3c8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00713f4c;
  pcVar1 = _strdup(param_2);
  param_1[0x1a] = pcVar1;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 46e290  FUN_0046e290  size=13 ===== */

void FUN_0046e290(void)

{
  return;
}



/* ===== 46e2a0  FUN_0046e2a0  size=13 ===== */

void FUN_0046e2a0(void)

{
  return;
}



/* ===== 46e2b0  FUN_0046e2b0  size=13 ===== */

void FUN_0046e2b0(void)

{
  return;
}



/* ===== 46e2c0  FUN_0046e2c0  size=44 ===== */

void * __thiscall FUN_0046e2c0(void *param_1,uint param_2)

{
  FUN_0046e2f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 46e2f0  FUN_0046e2f0  size=126 ===== */

void __fastcall FUN_0046e2f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ea3f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00713f4c;
  local_8 = 0;
  if (param_1[0x1a] != 0) {
    operator_delete((void *)param_1[0x1a]);
    param_1[0x1a] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0041b850(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 46e370  FUN_0046e370  size=168 ===== */

void __thiscall FUN_0046e370(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x6c) == '\0') {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0x68),param_2,param_3,DAT_00762a7c,1);
  }
  else {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0x68),param_2,param_3,DAT_00762a68,1);
    uVar3 = 1;
    param_2 = param_2 + 0x5a;
    uVar2 = DAT_00762a68;
    uVar1 = FUN_004021a0(0x425);
    FUN_0046b980(DAT_007a83f0,uVar1,param_2,param_3,uVar2,uVar3);
  }
  return;
}



/* ===== 46e420  FUN_0046e420  size=167 ===== */

undefined4 * __thiscall
FUN_0046e420(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea428;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,0xc,0xc,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00713f74;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_1[0x1d] = 0;
  pvVar1 = operator_new__(0x400);
  param_1[0x1e] = pvVar1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 46e4d0  FUN_0046e4d0  size=44 ===== */

void * __thiscall FUN_0046e4d0(void *param_1,uint param_2)

{
  FUN_0046e500();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 46e500  FUN_0046e500  size=134 ===== */

void __fastcall FUN_0046e500(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ea458;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00713f74;
  local_8 = 0;
  FUN_0046e650(uVar1);
  if (param_1[0x1e] != 0) {
    operator_delete((void *)param_1[0x1e]);
    param_1[0x1e] = 0;
  }
  local_8 = 0xffffffff;
  FUN_004be3a0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 46e590  FUN_0046e590  size=185 ===== */

void __thiscall FUN_0046e590(int param_1,undefined4 param_2)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea48b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x70);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_0046e210(param_2);
  }
  local_8 = 0xffffffff;
  if (*(int *)(param_1 + 0x74) < *(int *)(param_1 + 0x5c)) {
    *(undefined4 *)(*(int *)(param_1 + 0x78) + *(int *)(param_1 + 0x74) * 4) = local_24;
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
  }
  FUN_004be540(local_24);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 46e650  FUN_0046e650  size=29 ===== */

void __fastcall FUN_0046e650(int param_1)

{
  *(undefined4 *)(param_1 + 0x74) = 0;
  FUN_004be4c0();
  return;
}



/* ===== 46e670  FUN_0046e670  size=94 ===== */

void __thiscall FUN_0046e670(int param_1,char *param_2)

{
  int iVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x74); local_8 = local_8 + 1) {
    iVar1 = strcmp(*(char **)(*(int *)(*(int *)(param_1 + 0x78) + local_8 * 4) + 0x68),param_2);
    if (iVar1 == 0) {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x78) + local_8 * 4) + 0x6c) = 1;
    }
  }
  return;
}



/* ===== 46e6d0  FUN_0046e6d0  size=177 ===== */

void __fastcall FUN_0046e6d0(int param_1)

{
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x74); local_8 = local_8 + 1) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x78) + local_8 * 4) + 0x6c) != '\0') {
      FUN_004be540(*(undefined4 *)(*(int *)(param_1 + 0x78) + local_8 * 4));
    }
  }
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x74); local_8 = local_8 + 1) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x78) + local_8 * 4) + 0x6c) == '\0') {
      FUN_004be540(*(undefined4 *)(*(int *)(param_1 + 0x78) + local_8 * 4));
    }
  }
  return;
}



/* ===== 46e790  FUN_0046e790  size=184 ===== */

void __fastcall FUN_0046e790(int param_1)

{
  char local_a4 [152];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(*DAT_007ab200 + 0x18))();
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
LAB_0046e83a:
      FUN_006ccf30();
      return;
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 8) != '\0') {
      sprintf(local_a4,s__c_s_00713f34,0x22,
              *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x68));
      (**(code **)(*DAT_007ab200 + 0x78))(local_a4);
      goto LAB_0046e83a;
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 46e850  FUN_0046e850  size=200 ===== */

void __fastcall FUN_0046e850(int param_1)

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



/* ===== 46e920  FUN_0046e920  size=204 ===== */

void __fastcall FUN_0046e920(int param_1)

{
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00414220(0x15,0x22);
  FUN_0041dea0(local_18,&stack0x00000004);
  for (local_10 = *(int *)(param_1 + 0x28);
      (local_10 < *(int *)(param_1 + 0x2c) && (local_10 < *(int *)(param_1 + 0x28) + 0x11));
      local_10 = local_10 + 1) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 8) != '\0') {
      FUN_00547870(DAT_007a83f0,local_c,local_8,0x8f,*(undefined4 *)(param_1 + 0x24),
                   &PTR_IMAGE_NT_HEADERS32_009e1eb0);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_10 * 4) + 4))(local_c,local_8);
    local_8 = local_8 + *(int *)(param_1 + 0x24);
  }
  return;
}



/* ===== 46e9f0  FUN_0046e9f0  size=247 ===== */

void __fastcall FUN_0046e9f0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  while (local_8 < *(int *)(param_1 + 0x2c)) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 8) == '\0') {
      local_8 = local_8 + 1;
    }
    else {
      FUN_00566ee0(&DAT_00713f3c,0xd3,
                   *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x68));
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x58) + local_8 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar2 = (*(int *)(param_1 + 0x2c) - local_8) + -1;
      if (0 < iVar2) {
        memmove((void *)(*(int *)(param_1 + 0x58) + local_8 * 4),
                (void *)(*(int *)(param_1 + 0x58) + 4 + local_8 * 4),iVar2 * 4);
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    }
  }
  return;
}



/* ===== 46eaf0  FUN_0046eaf0  size=52 ===== */

uint __thiscall
FUN_0046eaf0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  if (*(char *)(param_1 + 0x70) == '\0') {
    param_1 = param_1 & 0xffffff00;
  }
  else {
    param_1 = FUN_004be7c0(param_2,param_3,param_4,param_5);
  }
  return param_1;
}



/* ===== 46eb30  FUN_0046eb30  size=103 ===== */

undefined4 __thiscall FUN_0046eb30(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  if (param_2 == 0x102e) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 8) != '\0') {
        FUN_00416680(param_1,*(undefined4 *)(*(int *)(param_1 + 0x58) + local_8 * 4));
        break;
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 46eba0  FUN_0046eba0  size=22 ===== */

void __thiscall FUN_0046eba0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x70) = param_2;
  return;
}



/* ===== 46ebc0  FUN_0046ebc0  size=83 ===== */

int __fastcall FUN_0046ebc0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x6c) != '\0') {
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}



/* ===== 46ec20  FUN_0046ec20  size=19 ===== */

void FUN_0046ec20(void)

{
  FUN_005a9c50(DAT_007a8b8c);
  return;
}



/* ===== 46ec40  FUN_0046ec40  size=38 ===== */

void FUN_0046ec40(undefined4 param_1)

{
  if (DAT_007a9128 != 0) {
    *(undefined4 *)(*(int *)(DAT_007a8b8c + 8) + 0x28) = param_1;
  }
  return;
}



/* ===== 46ec70  FUN_0046ec70  size=87 ===== */

void FUN_0046ec70(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_007a8b8c != 0)) {
    *(int *)(*(int *)(DAT_007a8b8c + 0x10) + 0x14) =
         *(int *)(*(int *)(DAT_007a8b8c + 0x10) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_007a8b8c + 0x10) + 0x18) =
         *(int *)(*(int *)(DAT_007a8b8c + 0x10) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 46ecd0  FUN_0046ecd0  size=1118 ===== */

undefined4 * __thiscall FUN_0046ecd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea4e4;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_00713fdc;
  pvVar1 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar1 == (void *)0x0) {
    local_6c = 0;
  }
  else {
    local_6c = FUN_00443980(3,0x13,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[4] = local_6c;
  pvVar1 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar1 == (void *)0x0) {
    local_70 = 0;
  }
  else {
    uVar17 = param_1[4];
    uVar15 = 0;
    uVar14 = 3;
    uVar12 = 0;
    pcVar11 = FUN_0046ec20;
    uVar10 = 0;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar2 + 8);
    uVar9 = 0;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar9);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar10);
    uVar10 = puVar3[1];
    uVar9 = *puVar3;
    uVar8 = 0;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar8);
    local_70 = FUN_004fe430(*(undefined4 *)*puVar3,uVar9,uVar10,pcVar11,uVar12,uVar14,uVar15,uVar17)
    ;
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_70);
  pvVar1 = operator_new(0x78);
  local_8._0_1_ = 3;
  if (pvVar1 == (void *)0x0) {
    local_74 = 0;
  }
  else {
    uVar17 = param_1[4];
    uVar16 = 3;
    pcVar11 = FUN_0046ec40;
    uVar13 = 0;
    uVar10 = 4;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)*puVar3;
    uVar9 = 2;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar9);
    uVar9 = *(undefined4 *)(*piVar2 + 8);
    uVar8 = 2;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar9);
    uVar9 = puVar3[1];
    uVar8 = *puVar3;
    uVar12 = 2;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar12);
    uVar12 = *(undefined4 *)*puVar3;
    uVar14 = 3;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar14);
    uVar14 = *(undefined4 *)(*piVar2 + 8);
    uVar15 = 3;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar15);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar14);
    uVar14 = puVar3[1];
    uVar15 = *puVar3;
    uVar7 = 3;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)*puVar3;
    uVar6 = 1;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar6);
    uVar6 = *(undefined4 *)(*piVar2 + 8);
    uVar5 = 1;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar5);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar6);
    uVar6 = puVar3[1];
    uVar5 = *puVar3;
    uVar4 = 1;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar4);
    local_74 = FUN_005005a0(*(undefined4 *)*puVar3,uVar5,uVar6,uVar7,uVar15,uVar14,uVar12,uVar8,
                            uVar9,uVar10,uVar13,pcVar11,uVar16,uVar17);
  }
  local_8._0_1_ = 0;
  pvVar1 = operator_new(0x88);
  local_8._0_1_ = 4;
  if (pvVar1 == (void *)0x0) {
    local_78 = 0;
  }
  else {
    uVar17 = param_1[4];
    piVar2 = (int *)FUN_004289c0(0xc);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    uVar10 = FUN_004249a0(uVar17);
    piVar2 = (int *)FUN_004289c0(0xc);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    uVar9 = FUN_00424970(uVar10);
    uVar12 = 3;
    uVar8 = 0;
    pcVar11 = FUN_0046ec70;
    puVar3 = (undefined4 *)FUN_004141e0(1,1,0xc1,0x14);
    local_78 = FUN_004fda70(*puVar3,puVar3[1],puVar3[2],puVar3[3],pcVar11,uVar8,uVar12,uVar9,uVar10,
                            uVar17);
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



/* ===== 46f130  FUN_0046f130  size=44 ===== */

void * __thiscall FUN_0046f130(void *param_1,uint param_2)

{
  FUN_0046f160();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 46f160  FUN_0046f160  size=138 ===== */

void __fastcall FUN_0046f160(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ea508;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00713fdc;
  local_8 = 0;
  if ((param_1[4] != 0) && (param_1[4] != 0)) {
    FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_005a8ca0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 46f1f0  FUN_0046f1f0  size=705 ===== */

void __fastcall FUN_0046f1f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 local_28 [8];
  char local_20 [20];
  uint local_c;
  size_t local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_00768d30 == 0x1f) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(0xc);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(0xc);
    iVar6 = iVar6 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar4 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xc);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar4,iVar6,iVar5);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(0xc);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(0xc);
    iVar6 = iVar6 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar4 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xc);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar4,iVar6,iVar5,uVar2);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  uVar4 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(0xc);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar4,iVar6,iVar5);
  if (*(int *)(*(int *)(param_1 + 8) + 0x2c) < 3) {
    iVar5 = FUN_00443b20(2);
    *(undefined4 *)(iVar5 + 0x54) = 2;
    iVar5 = FUN_00443b20(2);
    *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x68) = 2;
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar6 = FUN_00443b20(2);
    *(int *)(iVar6 + 0x54) = iVar5 + -1;
    iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar6 = FUN_00443b20(2);
    *(int *)(*(int *)(iVar6 + 0x5c) + 0x68) = iVar5 + -1;
  }
  FUN_00443f40();
  puVar3 = (undefined4 *)FUN_00428720(local_28,&DAT_008bf908);
  FUN_0046e920(*puVar3,puVar3[1]);
  uVar4 = FUN_0046ebc0(*(undefined4 *)(DAT_007a8b90 + 0x2c));
  sprintf(local_20,s__d____d_00713f40,uVar4);
  local_8 = strlen(local_20);
  FUN_0046bf40(DAT_007a83f0,local_20,local_8,
               *(int *)(*(int *)(param_1 + 0x10) + 0x14) + 0x87 + DAT_008bf908,
               *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0xf + DAT_008bf90c,DAT_00762a98,1);
  FUN_006ccf30();
  return;
}



/* ===== 46f4c0  FUN_0046f4c0  size=400 ===== */

undefined4 __thiscall
FUN_0046f4c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004289c0(0xc);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  piVar2 = (int *)FUN_004289c0(0xc);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970(iVar3);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
               iVar4 + *(int *)(*(int *)(param_1 + 0x10) + 0x14),iVar3);
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    DAT_007aadb4 = param_1;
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
        uVar5 = 0;
      }
      else {
        uVar5 = 1;
      }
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



/* ===== 46f650  FUN_0046f650  size=31 ===== */

void FUN_0046f650(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_005013c0(extraout_var);
  return;
}



/* ===== 46f670  FUN_0046f670  size=31 ===== */

void FUN_0046f670(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_00501410(extraout_var);
  return;
}



/* ===== 46f690  FUN_0046f690  size=203 ===== */

undefined4 * __fastcall FUN_0046f690(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea58c;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007141b4;
  FUN_00472a10();
  local_8._0_1_ = 1;
  FUN_00472c10();
  local_8._0_1_ = 2;
  FUN_00472e10();
  local_8._0_1_ = 3;
  FUN_00473010();
  local_8._0_1_ = 4;
  FUN_00440530();
  local_8._0_1_ = 5;
  FUN_00440530();
  local_8 = CONCAT31(local_8._1_3_,6);
  FUN_0046f860();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 46f760  FUN_0046f760  size=44 ===== */

CMFCButton * __thiscall FUN_0046f760(CMFCButton *param_1,uint param_2)

{
  CMFCButton::~CMFCButton(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 46f790  ~CMFCButton  size=200 ===== */

/* Library Function - Single Match
    public: virtual __thiscall CMFCButton::~CMFCButton(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CMFCButton::~CMFCButton(CMFCButton *this)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006ea60c;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_007141b4;
  local_8 = 6;
  FUN_0046fc60(uVar1);
  local_8._0_1_ = 5;
  ::FID_conflict__CAtlWinModule();
  local_8._0_1_ = 4;
  ::FID_conflict__CAtlWinModule();
  local_8._0_1_ = 3;
  ::FID_conflict__CAtlWinModule();
  local_8._0_1_ = 2;
  ::FID_conflict__CAtlWinModule();
  local_8._0_1_ = 1;
  ::FID_conflict__CAtlWinModule();
  local_8 = (uint)local_8._1_3_ << 8;
  ::FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 46f860  FUN_0046f860  size=941 ===== */

void __fastcall FUN_0046f860(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_1d8 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_1cc [28];
  code *local_1b0 [9];
  undefined1 local_18c [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_180 [28];
  code *local_164 [9];
  undefined1 local_140 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_134 [28];
  code *local_118 [9];
  undefined1 local_f4 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_e8 [28];
  code *local_cc [9];
  undefined1 local_a8 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_9c [28];
  code *local_80 [9];
  undefined1 local_5c [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  code *local_34 [9];
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea6b1;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined1 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  local_34[0] = FUN_00472840;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,&DAT_00714018);
  local_8 = 0;
  uVar2 = FUN_00473210(local_50,local_34);
  local_8._0_1_ = 1;
  FUN_004729d0(local_5c,uVar2);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__bad_alloc(uVar1);
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50);
  local_80[0] = FUN_00472870;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_9c,s_FirstPage_00714020);
  local_8 = 2;
  uVar2 = FUN_00473210(local_9c,local_80);
  local_8._0_1_ = 3;
  FUN_004729d0(local_a8,uVar2);
  local_8 = CONCAT31(local_8._1_3_,2);
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_9c);
  local_cc[0] = FUN_004728a0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_e8,s_PrevPage_0071402c);
  local_8 = 4;
  uVar2 = FUN_00473210(local_e8,local_cc);
  local_8._0_1_ = 5;
  FUN_004729d0(local_f4,uVar2);
  local_8 = CONCAT31(local_8._1_3_,4);
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_e8);
  local_118[0] = FUN_004728f0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_134,s_NextPage_00714038);
  local_8 = 6;
  uVar2 = FUN_00473210(local_134,local_118);
  local_8._0_1_ = 7;
  FUN_004729d0(local_140,uVar2);
  local_8 = CONCAT31(local_8._1_3_,6);
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_134);
  local_164[0] = FUN_00472950;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_180,s_LastPage_00714044);
  local_8 = 8;
  uVar2 = FUN_00473210(local_180,local_164);
  local_8._0_1_ = 9;
  FUN_004729d0(local_18c,uVar2);
  local_8 = CONCAT31(local_8._1_3_,8);
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_180);
  local_1b0[0] = FUN_00472990;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_1cc,s_TabClick_00714050);
  local_8 = 10;
  uVar2 = FUN_00473210(local_1cc,local_1b0);
  local_8._0_1_ = 0xb;
  FUN_004729d0(local_1d8,uVar2);
  local_8 = CONCAT31(local_8._1_3_,10);
  FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_1cc);
  FUN_0046ff80();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 46fc10  FID_conflict:~bad_alloc  size=76 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual __thiscall `anonymous
   namespace'::_ExceptionPtr_normal::~_ExceptionPtr_normal(void)
    public: virtual __thiscall std::bad_alloc::~bad_alloc(void)
    public: virtual __thiscall std::bad_exception::~bad_exception(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall
FID_conflict__bad_alloc(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ea6d9;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 46fc60  FUN_0046fc60  size=548 ===== */

void __fastcall FUN_0046fc60(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00472ae0(param_1);
    if (uVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_00472b00(local_8);
    operator_delete((void *)*puVar2);
    local_8 = local_8 + 1;
  }
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00472ce0();
    if (uVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_00472d00(local_8);
    operator_delete((void *)*puVar2);
    local_8 = local_8 + 1;
  }
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00472ee0();
    if (uVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_00472f00(local_8);
    operator_delete((void *)*puVar2);
    local_8 = local_8 + 1;
  }
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_004730e0();
    if (uVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_00473100(local_8);
    operator_delete((void *)*puVar2);
    local_8 = local_8 + 1;
  }
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00417940();
    if (uVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_00417960(local_8);
    operator_delete((void *)*puVar2);
    local_8 = local_8 + 1;
  }
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00417940();
    if (uVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_00417960(local_8);
    operator_delete((void *)*puVar2);
    local_8 = local_8 + 1;
  }
  FUN_00472bb0();
  FUN_00472db0();
  FUN_00472fb0();
  FUN_004731b0();
  FUN_00440680();
  FUN_00440680();
  return;
}



/* ===== 46fe90  FUN_0046fe90  size=37 ===== */

void FUN_0046fe90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006781e0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 46fec0  FUN_0046fec0  size=29 ===== */

void FUN_0046fec0(undefined4 param_1,undefined4 param_2)

{
  FUN_00678300(param_1,param_2);
  return;
}



/* ===== 46fee0  FUN_0046fee0  size=149 ===== */

void __thiscall FUN_0046fee0(int *param_1,undefined1 param_2)

{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x72) = param_2;
  FUN_00678640(param_2);
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(0);
  (**(code **)(*piVar1 + 0x58))((char)param_1[0x72],1,1);
  if ((char)param_1[0x72] != '\0') {
    param_1[0x73] = -1;
    param_1[0x74] = 0;
    param_1[0x75] = 0;
    FUN_0046fff0(0);
  }
  return;
}



/* ===== 46ff80  FUN_0046ff80  size=103 ===== */

void __fastcall FUN_0046ff80(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
    *(undefined1 *)(param_1 + local_8 + 0x1dc) = 0;
  }
  for (local_c = 0; local_c < 6; local_c = local_c + 1) {
    *(undefined4 *)(param_1 + 0x1e4 + local_c * 4) = 0;
  }
  FUN_0046fc60();
  return;
}



/* ===== 46fff0  FUN_0046fff0  size=1768 ===== */

void __thiscall FUN_0046fff0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_1c;
  
  if (param_1[0x73] != param_2) {
    param_1[0x73] = param_2;
    param_1[0x74] = 0;
    piVar1 = (int *)(**(code **)(*param_1 + 0x50))(0);
    iVar2 = (**(code **)(*piVar1 + 0x3c))(2);
    *(undefined4 *)(*(int *)(iVar2 + 0xd8) + 0xe0) = 0x15cb;
    *(undefined4 *)(*(int *)(iVar2 + 0xdc) + 0xe0) = 0x15cc;
    *(undefined4 *)(*(int *)(iVar2 + 0xe0) + 0xe0) = 0x15cd;
    iVar2 = (**(code **)(*piVar1 + 0x3c))(3);
    *(undefined4 *)(*(int *)(iVar2 + 0xd8) + 0xe0) = 0x15ce;
    *(undefined4 *)(*(int *)(iVar2 + 0xdc) + 0xe0) = 0x15cf;
    *(undefined4 *)(*(int *)(iVar2 + 0xe0) + 0xe0) = 0x15d0;
    iVar2 = (**(code **)(*piVar1 + 0x3c))(4);
    *(undefined4 *)(*(int *)(iVar2 + 0xd8) + 0xe0) = 0x15d1;
    *(undefined4 *)(*(int *)(iVar2 + 0xdc) + 0xe0) = 0x15d2;
    *(undefined4 *)(*(int *)(iVar2 + 0xe0) + 0xe0) = 0x15d3;
    iVar2 = (**(code **)(*piVar1 + 0x3c))(5);
    *(undefined4 *)(*(int *)(iVar2 + 0xd8) + 0xe0) = 0x15d4;
    *(undefined4 *)(*(int *)(iVar2 + 0xdc) + 0xe0) = 0x15d5;
    *(undefined4 *)(*(int *)(iVar2 + 0xe0) + 0xe0) = 0x15d6;
    iVar2 = (**(code **)(*piVar1 + 0x3c))(6);
    *(undefined4 *)(*(int *)(iVar2 + 0xd8) + 0xe0) = 0x15d7;
    *(undefined4 *)(*(int *)(iVar2 + 0xdc) + 0xe0) = 0x15d8;
    *(undefined4 *)(*(int *)(iVar2 + 0xe0) + 0xe0) = 0x15d9;
    iVar2 = (**(code **)(*piVar1 + 0x3c))(7);
    *(undefined4 *)(*(int *)(iVar2 + 0xd8) + 0xe0) = 0x15da;
    *(undefined4 *)(*(int *)(iVar2 + 0xdc) + 0xe0) = 0x15db;
    *(undefined4 *)(*(int *)(iVar2 + 0xe0) + 0xe0) = 0x15dc;
    for (local_1c = 0; local_1c < 6; local_1c = local_1c + 1) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x3c))(local_1c + 9);
      if (local_1c == param_1[0x73]) {
        (**(code **)(*piVar3 + 0x58))(1,1,1);
      }
      else {
        (**(code **)(*piVar3 + 0x58))(0,1,1);
      }
    }
    piVar3 = (int *)(**(code **)(*piVar1 + 0x40))(s_Page_Control_0071405c);
    iVar2 = (**(code **)(*piVar1 + 0x3c))(0);
    if (param_1[0x73] == 0) {
      iVar4 = (**(code **)(*piVar1 + 0x3c))(2);
      *(undefined4 *)(*(int *)(iVar4 + 0xd8) + 0xe0) = 0x15cd;
      *(undefined4 *)(*(int *)(iVar4 + 0xdc) + 0xe0) = 0x15cd;
      *(undefined4 *)(*(int *)(iVar4 + 0xe0) + 0xe0) = 0x15cd;
      (**(code **)(*piVar3 + 0x58))(0,1,1);
      *(undefined4 *)(iVar2 + 0xe0) = 0x15bf;
      if ((char)param_1[0x77] == '\0') {
        FUN_00566ee0(&DAT_0071406c,0xa2,0xf,0);
      }
      else {
        FUN_00470ce0();
      }
    }
    else if (param_1[0x73] == 1) {
      iVar4 = (**(code **)(*piVar1 + 0x3c))(3);
      *(undefined4 *)(*(int *)(iVar4 + 0xd8) + 0xe0) = 0x15d0;
      *(undefined4 *)(*(int *)(iVar4 + 0xdc) + 0xe0) = 0x15d0;
      *(undefined4 *)(*(int *)(iVar4 + 0xe0) + 0xe0) = 0x15d0;
      (**(code **)(*piVar3 + 0x58))(1,1,1);
      *(undefined4 *)(iVar2 + 0xe0) = 0x15c0;
      if (*(char *)((int)param_1 + 0x1dd) == '\0') {
        FUN_00566ee0(&DAT_00714070,0xa2,0xf,1);
      }
      else {
        FUN_00470ce0();
      }
    }
    else if (param_1[0x73] == 2) {
      iVar4 = (**(code **)(*piVar1 + 0x3c))(4);
      *(undefined4 *)(*(int *)(iVar4 + 0xd8) + 0xe0) = 0x15d3;
      *(undefined4 *)(*(int *)(iVar4 + 0xdc) + 0xe0) = 0x15d3;
      *(undefined4 *)(*(int *)(iVar4 + 0xe0) + 0xe0) = 0x15d3;
      (**(code **)(*piVar3 + 0x58))(1,1,1);
      *(undefined4 *)(iVar2 + 0xe0) = 0x15c1;
      if (*(char *)((int)param_1 + 0x1de) == '\0') {
        FUN_00566ee0(&DAT_00714074,0xa2,0xf,2);
      }
      else {
        FUN_00470ce0();
      }
    }
    else if (param_1[0x73] == 3) {
      iVar4 = (**(code **)(*piVar1 + 0x3c))(5);
      *(undefined4 *)(*(int *)(iVar4 + 0xd8) + 0xe0) = 0x15d6;
      *(undefined4 *)(*(int *)(iVar4 + 0xdc) + 0xe0) = 0x15d6;
      *(undefined4 *)(*(int *)(iVar4 + 0xe0) + 0xe0) = 0x15d6;
      (**(code **)(*piVar3 + 0x58))(1,1,1);
      *(undefined4 *)(iVar2 + 0xe0) = 0x15c2;
      if (*(char *)((int)param_1 + 0x1df) == '\0') {
        FUN_00566ee0(&DAT_00714078,0xa2,0xf,3);
      }
      else {
        FUN_00470ce0();
      }
    }
    else if (param_1[0x73] == 4) {
      iVar4 = (**(code **)(*piVar1 + 0x3c))(6);
      *(undefined4 *)(*(int *)(iVar4 + 0xd8) + 0xe0) = 0x15d9;
      *(undefined4 *)(*(int *)(iVar4 + 0xdc) + 0xe0) = 0x15d9;
      *(undefined4 *)(*(int *)(iVar4 + 0xe0) + 0xe0) = 0x15d9;
      (**(code **)(*piVar3 + 0x58))(1,1,1);
      *(undefined4 *)(iVar2 + 0xe0) = 0x15c3;
      if ((char)param_1[0x78] == '\0') {
        FUN_00566ee0(&DAT_0071407c,0xa2,0xf,4);
      }
      else {
        FUN_00470ce0();
      }
    }
    else if (param_1[0x73] == 5) {
      iVar4 = (**(code **)(*piVar1 + 0x3c))(7);
      *(undefined4 *)(*(int *)(iVar4 + 0xd8) + 0xe0) = 0x15dc;
      *(undefined4 *)(*(int *)(iVar4 + 0xdc) + 0xe0) = 0x15dc;
      *(undefined4 *)(*(int *)(iVar4 + 0xe0) + 0xe0) = 0x15dc;
      (**(code **)(*piVar3 + 0x58))(1,1,1);
      *(undefined4 *)(iVar2 + 0xe0) = 0x15c4;
      if (*(char *)((int)param_1 + 0x1e1) == '\0') {
        FUN_00566ee0(&DAT_00714080,0xa2,0xf,6);
      }
      else {
        FUN_00470ce0();
      }
    }
  }
  return;
}



