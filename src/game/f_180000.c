/* ===== 580170  FUN_00580170  size=51 ===== */

void __fastcall FUN_00580170(int param_1)

{
  FUN_0057e6b0(*(undefined4 *)(param_1 + 0x54),*(int *)(param_1 + 4) + 1);
  FUN_0042e440();
  *(undefined1 *)(param_1 + 0x49) = 0;
  return;
}



/* ===== 5801b0  FUN_005801b0  size=206 ===== */

uint __thiscall FUN_005801b0(uint param_1,uint param_2)

{
  char cVar1;
  
  cVar1 = FUN_0041c7f0(&stack0x0000000c);
  if (cVar1 == '\0') {
    if ((*(char *)(param_1 + 0x48) != '\0') || (*(char *)(param_1 + 0x49) != '\0')) {
      param_1 = FUN_00580170();
    }
  }
  else if ((*(char *)(param_1 + 0x48) == '\0') && (*(char *)(param_1 + 0x49) == '\0')) {
    FUN_0057e4c0(700,*(undefined4 *)(param_1 + 0x54),*(int *)(param_1 + 4) + 1);
    *(undefined1 *)(param_1 + 0x49) = 1;
    if ((param_2 == 0x201) || (param_1 = param_2, param_2 == 0x203)) {
      param_1 = FUN_00580170();
    }
  }
  else if ((param_2 == 0x201) || (param_1 = param_2, param_2 == 0x203)) {
    param_1 = FUN_00580170();
  }
  return param_1 & 0xffffff00;
}



/* ===== 580290  FUN_00580290  size=106 ===== */

undefined4 * __thiscall FUN_00580290(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  void *pvVar1;
  
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[3] = pvVar1;
  memset((void *)param_1[3],0,param_2 << 2);
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 2) = 1;
  *param_1 = param_3;
  return param_1;
}



/* ===== 580300  FUN_00580300  size=149 ===== */

void __fastcall FUN_00580300(int param_1)

{
  while (*(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1, -1 < *(int *)(param_1 + 4)) {
    if (*(int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4) != 0) {
      if (*(int *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4) != 0) {
        FUN_0042e1e0(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 4) = 0;
    }
  }
  operator_delete__(*(void **)(param_1 + 0xc));
  return;
}



/* ===== 5803a0  FUN_005803a0  size=28 ===== */

void __thiscall FUN_005803a0(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 4) = param_3;
  return;
}



/* ===== 5803c0  FUN_005803c0  size=25 ===== */

undefined4 __thiscall FUN_005803c0(int param_1,int param_2)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 4);
}



/* ===== 5803e0  FUN_005803e0  size=92 ===== */

uint __thiscall
FUN_005803e0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 local_8;
  
  if (*(char *)(param_1 + 8) != '\0') {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
      FUN_005801b0(param_2,param_3,param_4,param_5);
    }
  }
  return param_1 & 0xffffff00;
}



/* ===== 580440  FUN_00580440  size=72 ===== */

void __fastcall FUN_00580440(int param_1)

{
  undefined4 local_8;
  
  if (*(char *)(param_1 + 8) != '\0') {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
      FUN_0057fe20();
    }
  }
  return;
}



/* ===== 580490  FUN_00580490  size=18 ===== */

void __fastcall FUN_00580490(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 1;
  return;
}



/* ===== 5804b0  FUN_005804b0  size=68 ===== */

void __fastcall FUN_005804b0(int param_1)

{
  undefined4 local_8;
  
  *(undefined1 *)(param_1 + 8) = 0;
  for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
    FUN_00580170();
  }
  return;
}



/* ===== 580500  FUN_00580500  size=67 ===== */

void __thiscall FUN_00580500(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 4); local_8 = local_8 + 1) {
    FUN_00580550(param_2);
  }
  return;
}



/* ===== 580550  FUN_00580550  size=21 ===== */

void __thiscall FUN_00580550(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 580570  FUN_00580570  size=5962 ===== */

void FUN_00580570(void)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 local_354;
  undefined4 local_350;
  undefined4 local_34c;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  undefined4 local_32c;
  undefined4 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined4 local_314;
  undefined4 local_310;
  int local_cc;
  int local_c8 [10];
  int local_a0;
  int local_9c;
  int local_98 [35];
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3604;
  local_98[0x22] = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)(local_98 + 0x22);
  pvVar1 = operator_new(0x10);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_310 = 0;
  }
  else {
    local_310 = FUN_00580290(0x1d,0);
  }
  local_8 = 0xffffffff;
  DAT_009dfe3c = local_310;
  FUN_00414220(0,0x1db);
  pvVar1 = operator_new(0x5c);
  local_8 = 1;
  if (pvVar1 == (void *)0x0) {
    local_314 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + 3;
    uVar7 = 0;
    uVar6 = 3;
    uVar2 = FUN_004021a0(0x25c);
    puVar3 = (undefined4 *)FUN_004141e0(10,local_98[0x21] + 0x19,0x7e,local_98[0x21] + 0x25);
    local_314 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(3,local_314);
  pvVar1 = operator_new(0x5c);
  local_8 = 2;
  if (pvVar1 == (void *)0x0) {
    local_318 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + 0x17;
    uVar7 = 0;
    uVar6 = 4;
    uVar2 = FUN_004021a0(2000);
    puVar3 = (undefined4 *)FUN_004141e0(10,local_98[0x21] + 0x2a,0x7e,local_98[0x21] + 0x39);
    local_318 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(4,local_318);
  pvVar1 = operator_new(0x5c);
  local_8 = 3;
  if (pvVar1 == (void *)0x0) {
    local_31c = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 5;
    uVar2 = 0;
    puVar3 = (undefined4 *)FUN_004141e0(0,0,0,0);
    local_31c = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,uVar8,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(5,local_31c);
  pvVar1 = operator_new(0x5c);
  local_8 = 4;
  if (pvVar1 == (void *)0x0) {
    local_320 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + 0x28;
    uVar7 = 0;
    uVar6 = 6;
    uVar2 = FUN_004021a0(0x25d);
    puVar3 = (undefined4 *)FUN_004141e0(8,local_98[0x21] + 0x41,0x41,local_98[0x21] + 0x4e);
    local_320 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(6,local_320);
  pvVar1 = operator_new(0x5c);
  local_8 = 5;
  if (pvVar1 == (void *)0x0) {
    local_324 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + 0x3c;
    uVar7 = 0;
    uVar6 = 7;
    uVar2 = FUN_004021a0(0x25e);
    puVar3 = (undefined4 *)FUN_004141e0(8,local_98[0x21] + 0x55,0x41,local_98[0x21] + 0x62);
    local_324 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(7,local_324);
  pvVar1 = operator_new(0x5c);
  local_8 = 6;
  if (pvVar1 == (void *)0x0) {
    local_328 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + 0x50;
    uVar7 = 0;
    uVar6 = 8;
    uVar2 = FUN_004021a0(0x25f);
    puVar3 = (undefined4 *)FUN_004141e0(8,local_98[0x21] + 0x69,0x41,local_98[0x21] + 0x76);
    local_328 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(8,local_328);
  pvVar1 = operator_new(0x5c);
  local_8 = 7;
  if (pvVar1 == (void *)0x0) {
    local_32c = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + 0x28;
    uVar7 = 0x32;
    uVar6 = 9;
    uVar2 = FUN_004021a0(0x641);
    puVar3 = (undefined4 *)FUN_004141e0(0x47,local_98[0x21] + 0x41,0x7f,local_98[0x21] + 0x4e);
    local_32c = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(9,local_32c);
  pvVar1 = operator_new(0x5c);
  local_8 = 8;
  if (pvVar1 == (void *)0x0) {
    local_330 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + 0x3c;
    uVar7 = 0x32;
    uVar6 = 10;
    uVar2 = FUN_004021a0(0x642);
    puVar3 = (undefined4 *)FUN_004141e0(0x47,local_98[0x21] + 0x55,0x7f,local_98[0x21] + 0x62);
    local_330 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(10,local_330);
  pvVar1 = operator_new(0x5c);
  local_8 = 9;
  if (pvVar1 == (void *)0x0) {
    local_334 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + 0x50;
    uVar7 = 0x32;
    uVar6 = 0xb;
    uVar2 = FUN_004021a0(0x260);
    puVar3 = (undefined4 *)FUN_004141e0(0x47,local_98[0x21] + 0x69,0x7f,local_98[0x21] + 0x76);
    local_334 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0xb,local_334);
  pvVar1 = operator_new(0x5c);
  local_8 = 10;
  if (pvVar1 == (void *)0x0) {
    local_338 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + -0x10;
    uVar7 = 0;
    uVar6 = 0;
    uVar2 = FUN_004021a0(0x694);
    puVar3 = (undefined4 *)FUN_004141e0(0xb,local_98[0x21] + 6,0x23,local_98[0x21] + 0x11);
    local_338 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0,local_338);
  pvVar1 = operator_new(0x5c);
  local_8 = 0xb;
  if (pvVar1 == (void *)0x0) {
    local_33c = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + -0x10;
    uVar7 = 0;
    uVar6 = 1;
    uVar2 = FUN_004021a0(0x695);
    puVar3 = (undefined4 *)FUN_004141e0(0x24,local_98[0x21] + 6,0x3c,local_98[0x21] + 0x11);
    local_33c = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(1,local_33c);
  pvVar1 = operator_new(0x5c);
  local_8 = 0xc;
  if (pvVar1 == (void *)0x0) {
    local_340 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + -0x10;
    uVar7 = 0;
    uVar6 = 2;
    uVar2 = FUN_004021a0(0x7d1);
    puVar3 = (undefined4 *)FUN_004141e0(0x41,local_98[0x21] + 6,0x59,local_98[0x21] + 0x11);
    local_340 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(2,local_340);
  pvVar1 = operator_new(0x5c);
  local_8 = 0xd;
  if (pvVar1 == (void *)0x0) {
    local_344 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + 0x4e;
    uVar7 = 0x3c;
    uVar6 = 0xc;
    uVar2 = FUN_004021a0(0x696);
    puVar3 = (undefined4 *)FUN_004141e0(0x46,local_98[0x21] + 99,0x59,local_98[0x21] + 0x77);
    local_344 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0xc,local_344);
  pvVar1 = operator_new(0x5c);
  local_8 = 0xe;
  if (pvVar1 == (void *)0x0) {
    local_348 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + 0x4e;
    uVar7 = 0x3c;
    uVar6 = 0xd;
    uVar2 = FUN_004021a0(0x697);
    puVar3 = (undefined4 *)FUN_004141e0(0x5a,local_98[0x21] + 99,0x6d,local_98[0x21] + 0x77);
    local_348 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0xd,local_348);
  pvVar1 = operator_new(0x5c);
  local_8 = 0xf;
  if (pvVar1 == (void *)0x0) {
    local_34c = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_98[0x21] + 0x4e;
    uVar7 = 0x3c;
    uVar6 = 0xe;
    uVar2 = FUN_004021a0(0x698);
    puVar3 = (undefined4 *)FUN_004141e0(0x6e,local_98[0x21] + 99,0x81,local_98[0x21] + 0x77);
    local_34c = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0xe,local_34c);
  for (local_cc = 0xc; local_cc < 0xf; local_cc = local_cc + 1) {
    FUN_005803c0(local_cc);
    FUN_00518a70();
  }
  FUN_00414220(0x283,0x1dc);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x10;
  if (pvVar1 == (void *)0x0) {
    local_350 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar5 = local_9c + -0x32;
    iVar4 = local_a0 + 10;
    uVar6 = 0xf;
    uVar2 = FUN_004021a0(0x264);
    puVar3 = (undefined4 *)
             FUN_004141e0(local_a0 + 0xb,local_9c + 0x12,local_a0 + 0x95,local_9c + 0x58);
    local_350 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,iVar4,iVar5,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0xf,local_350);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x11;
  if (pvVar1 == (void *)0x0) {
    local_354 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_9c + -0xf;
    iVar5 = local_a0 + 0x13;
    uVar6 = 0x10;
    uVar2 = FUN_004021a0(0x661);
    puVar3 = (undefined4 *)FUN_004141e0(local_a0 + 0xf,local_9c + 5,local_a0 + 0x24,local_9c + 0xf);
    local_354 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,iVar5,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x10,local_354);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x12;
  if (pvVar1 == (void *)0x0) {
    local_358 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_9c + -0xf;
    iVar5 = local_a0 + 0x13;
    uVar6 = 0x11;
    uVar2 = FUN_004021a0(0x662);
    puVar3 = (undefined4 *)FUN_004141e0(local_a0 + 0x25,local_9c + 5,local_a0 + 0x3b,local_9c + 0xf)
    ;
    local_358 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,iVar5,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x11,local_358);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x13;
  if (pvVar1 == (void *)0x0) {
    local_35c = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar4 = local_9c + -0xf;
    iVar5 = local_a0 + 0x13;
    uVar6 = 0x12;
    uVar2 = FUN_004021a0(0x663);
    puVar3 = (undefined4 *)FUN_004141e0(local_a0 + 0x3c,local_9c + 5,local_a0 + 0x52,local_9c + 0xf)
    ;
    local_35c = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,iVar5,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x12,local_35c);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x14;
  if (pvVar1 == (void *)0x0) {
    local_360 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    uVar8 = 499;
    uVar7 = 0x26c;
    uVar6 = 0x13;
    uVar2 = FUN_004021a0(0x643);
    puVar3 = (undefined4 *)FUN_004141e0(0x27a,0x201,0x28d,0x22d);
    local_360 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,uVar8,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x13,local_360);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x15;
  if (pvVar1 == (void *)0x0) {
    local_364 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    uVar8 = 0x1fd;
    uVar7 = 0x275;
    uVar6 = 0x14;
    uVar2 = FUN_004021a0(0x643);
    puVar3 = (undefined4 *)FUN_004141e0(0x283,0x20b,0x28d,0x21a);
    local_364 = FUN_0057fca0(*puVar3,puVar3[1],puVar3[2],puVar3[3],uVar2,uVar6,uVar7,uVar8,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x14,local_364);
  local_c8[0] = 4;
  local_c8[1] = 0x1b;
  local_c8[2] = 0x2e;
  local_c8[3] = 0x3f;
  local_c8[4] = 0x51;
  local_c8[5] = 0x60;
  local_c8[6] = 0x79;
  local_c8[7] = 0x88;
  local_c8[8] = 0x9a;
  _vector_constructor_iterator_(local_98,0x10,8,FUN_004292f0);
  for (local_cc = 0; local_cc < 8; local_cc = local_cc + 1) {
    local_98[local_cc * 4] = local_a0 + local_c8[local_cc];
    local_98[local_cc * 4 + 1] = local_9c + 0x5e;
    local_98[local_cc * 4 + 2] = local_a0 + -1 + local_c8[local_cc + 1];
    local_98[local_cc * 4 + 3] = local_9c + 0x70;
  }
  local_c8[9] = local_98[0x21] + 0x50;
  pvVar1 = operator_new(0x5c);
  local_8 = 0x16;
  if (pvVar1 == (void *)0x0) {
    local_368 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar5 = local_98[0] + -0x14;
    uVar6 = 0x15;
    iVar4 = local_c8[9];
    uVar2 = FUN_004021a0(0x6c7);
    local_368 = FUN_0057fca0(local_98[0],local_98[1],local_98[2],local_98[3],uVar2,uVar6,iVar5,iVar4
                             ,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x15,local_368);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x17;
  if (pvVar1 == (void *)0x0) {
    local_36c = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar5 = local_98[4] + -0x14;
    uVar6 = 0x16;
    iVar4 = local_c8[9];
    uVar2 = FUN_004021a0(0x4e2);
    local_36c = FUN_0057fca0(local_98[4],local_98[5],local_98[6],local_98[7],uVar2,uVar6,iVar5,iVar4
                             ,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x16,local_36c);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x18;
  if (pvVar1 == (void *)0x0) {
    local_370 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar5 = local_98[8] + -0x14;
    uVar6 = 0x17;
    iVar4 = local_c8[9];
    uVar2 = FUN_004021a0(0x266);
    local_370 = FUN_0057fca0(local_98[8],local_98[9],local_98[10],local_98[0xb],uVar2,uVar6,iVar5,
                             iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x17,local_370);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x19;
  if (pvVar1 == (void *)0x0) {
    local_374 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar5 = local_98[0xc] + -0x14;
    uVar6 = 0x18;
    iVar4 = local_c8[9];
    uVar2 = FUN_004021a0(0x267);
    local_374 = FUN_0057fca0(local_98[0xc],local_98[0xd],local_98[0xe],local_98[0xf],uVar2,uVar6,
                             iVar5,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x18,local_374);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x1a;
  if (pvVar1 == (void *)0x0) {
    local_378 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar5 = local_98[0x10] + -0x14;
    uVar6 = 0x19;
    iVar4 = local_c8[9];
    uVar2 = FUN_004021a0(0x268);
    local_378 = FUN_0057fca0(local_98[0x10],local_98[0x11],local_98[0x12],local_98[0x13],uVar2,uVar6
                             ,iVar5,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x19,local_378);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x1b;
  if (pvVar1 == (void *)0x0) {
    local_37c = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar5 = local_98[0x14] + -0x14;
    uVar6 = 0x1a;
    iVar4 = local_c8[9];
    uVar2 = FUN_004021a0(0x269);
    local_37c = FUN_0057fca0(local_98[0x14],local_98[0x15],local_98[0x16],local_98[0x17],uVar2,uVar6
                             ,iVar5,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x1a,local_37c);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x1c;
  if (pvVar1 == (void *)0x0) {
    local_380 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar5 = local_98[0x18] + -0x14;
    uVar6 = 0x1b;
    iVar4 = local_c8[9];
    uVar2 = FUN_004021a0(0x26a);
    local_380 = FUN_0057fca0(local_98[0x18],local_98[0x19],local_98[0x1a],local_98[0x1b],uVar2,uVar6
                             ,iVar5,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x1b,local_380);
  pvVar1 = operator_new(0x5c);
  local_8 = 0x1d;
  if (pvVar1 == (void *)0x0) {
    local_384 = 0;
  }
  else {
    pcVar9 = FUN_0057fbb0;
    iVar5 = local_98[0x1c] + -0x14;
    uVar6 = 0x1c;
    iVar4 = local_c8[9];
    uVar2 = FUN_004021a0(0x26b);
    local_384 = FUN_0057fca0(local_98[0x1c],local_98[0x1d],local_98[0x1e],local_98[0x1f],uVar2,uVar6
                             ,iVar5,iVar4,pcVar9);
  }
  local_8 = 0xffffffff;
  FUN_005803a0(0x1c,local_384);
  *unaff_FS_OFFSET = local_98[0x22];
  return;
}



/* ===== 581cc0  FUN_00581cc0  size=71 ===== */

void FUN_00581cc0(void)

{
  if (DAT_009dfe3c != 0) {
    if (DAT_009dfe3c != 0) {
      FUN_00581d10(1);
    }
    DAT_009dfe3c = 0;
  }
  return;
}



/* ===== 581d10  FUN_00581d10  size=44 ===== */

void * __thiscall FUN_00581d10(void *param_1,uint param_2)

{
  FUN_00580300();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 581d40  FUN_00581d40  size=143 ===== */

undefined4 * __thiscall
FUN_00581d40(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3638;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004a6170(param_2,0,0,param_3,1,0,0,param_5,0,0,0);
  *param_1 = &PTR_FUN_0071fd20;
  param_1[0x13c] = 0;
  param_1[0x13b] = param_4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 581dd0  FUN_00581dd0  size=44 ===== */

void * __thiscall FUN_00581dd0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 581e00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f3668;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004a63a0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 581e50  FUN_00581e50  size=145 ===== */

undefined4 * __thiscall
FUN_00581e50(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3698;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004a6170(param_2,0,0,param_3,1,0,0,param_5,param_6,0,0);
  *param_1 = &PTR_FUN_0071fd20;
  param_1[0x13c] = 0;
  param_1[0x13b] = param_4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 581ef0  FUN_00581ef0  size=185 ===== */

undefined4 * __thiscall
FUN_00581ef0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f36c8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004a6170(param_2,0,0,*(undefined2 *)(param_4 + 0x6a),*(undefined4 *)(param_4 + 0x6c),
               *(undefined4 *)(param_4 + 0x70),*(undefined1 *)(param_4 + 0x74),
               *(undefined4 *)(param_4 + 0xc),0,0,0);
  *param_1 = &PTR_FUN_0071fd20;
  param_1[0x13c] = 0;
  param_1[0x13b] = param_3;
  *(undefined2 *)((int)param_1 + 0x82) = *(undefined2 *)(param_4 + 0x82);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 581fb0  FUN_00581fb0  size=154 ===== */

undefined4 * __thiscall
FUN_00581fb0(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f36f8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004a6170(param_2,param_3,0,param_4,param_5,param_6,param_7,param_8,0,0,0);
  *param_1 = &PTR_FUN_0071fd20;
  param_1[0x13c] = 0;
  param_1[0x13b] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 582050  FUN_00582050  size=155 ===== */

undefined4 * __thiscall
FUN_00582050(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
            undefined4 param_9,undefined4 param_10)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3728;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004a6170(param_2,param_3,0,param_4,param_6,param_7,param_8,param_9,param_10,0,0);
  *param_1 = &PTR_FUN_0071fd20;
  param_1[0x13c] = 0;
  param_1[0x13b] = param_5;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5820f0  FUN_005820f0  size=327 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005820f0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 local_8;
  
  if ((*(char *)(param_2 + 1) == '1') &&
     ((*(char *)(param_2 + 2) < '0' || ('9' < *(char *)(param_2 + 2))))) {
    local_8 = DAT_00762ad4;
  }
  else if (*(char *)(param_2 + 1) == '2') {
    local_8 = DAT_00762b0c;
  }
  else if (*(char *)(param_2 + 1) == '3') {
    local_8 = DAT_00762a64;
  }
  else if (*(char *)(param_2 + 1) == '4') {
    local_8 = DAT_00762a8c;
  }
  else if (*(char *)(param_2 + 1) == '5') {
    local_8 = DAT_00762ab8;
  }
  else if (*(char *)(param_2 + 1) == '6') {
    local_8 = DAT_00762a68;
  }
  else if (*(char *)(param_2 + 1) == '7') {
    local_8 = _DAT_00762a90;
  }
  else if (*(char *)(param_2 + 1) == '8') {
    local_8 = DAT_00762a74;
  }
  else if (*(char *)(param_2 + 1) == '9') {
    local_8 = DAT_00762a6c;
  }
  else {
    local_8 = DAT_00762aa0;
  }
  if (param_3 < 1) {
    FUN_0046b980(param_1,param_2,param_4,param_5,local_8,1);
  }
  else {
    FUN_0046bf40(param_1,param_2,param_3,param_4,param_5,local_8,1);
  }
  return;
}



/* ===== 582240  FUN_00582240  size=2389 ===== */

void __thiscall
FUN_00582240(int *param_1,int param_2,int param_3,char param_4,int param_5,int param_6)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  size_t local_16c;
  int local_164;
  char local_15c [256];
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  char local_40 [3];
  undefined1 local_3d;
  char local_3c [3];
  undefined1 local_39;
  size_t local_38;
  char local_34 [20];
  uint local_20;
  int local_1c;
  size_t local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(*param_1 + 8))(param_2,param_3);
  local_c = param_2 + 0x2a;
  local_8 = param_3 + 10;
  if ((char)param_1[0x1d] == '\0') {
    local_1c = 3;
  }
  else {
    local_1c = param_1[0x1b];
  }
  if (param_1[4] == 0) {
    if ((param_1[3] == 0) || (*(char *)param_1[3] != '-')) {
      if ((param_1[3] == 0) ||
         ((*(char *)param_1[3] != '+' || (sVar2 = strlen((char *)param_1[3]), sVar2 < 5)))) {
        FUN_0046b980(DAT_007a83f0,param_1[3],local_c + -4,local_8 + -7,
                     (int)(short)(&DAT_009e02a8)[local_1c],1);
      }
      else {
        strncpy(local_40,(char *)param_1[3],3);
        local_3d = 0;
        FUN_005820f0(DAT_007a83f0,local_40,0,local_c + -4,local_8 + -7);
        FUN_0046b980(DAT_007a83f0,param_1[3] + 3,local_c + 0xc,local_8 + -7,
                     (int)(short)(&DAT_009e02a8)[local_1c],1);
      }
    }
    else if (('0' < *(char *)(param_1[3] + 1)) && (*(char *)(param_1[3] + 2) < '1')) {
      FUN_0046b980(DAT_007a83f0,param_1[3],param_2 + 0x26,param_3 + 3,DAT_00762a7c,1);
    }
  }
  else if ((param_1[3] == 0) || (*(char *)param_1[3] != '-')) {
    if ((param_1[3] == 0) ||
       ((*(char *)param_1[3] != '+' || (sVar2 = strlen((char *)param_1[3]), sVar2 < 5)))) {
      FUN_0046bf40(DAT_007a83f0,param_1[3],param_1[4],local_c + -4,local_8 + -7,
                   (int)(short)(&DAT_009e02a8)[local_1c],1);
    }
    else {
      strncpy(local_3c,(char *)param_1[3],3);
      local_39 = 0;
      FUN_005820f0(DAT_007a83f0,local_3c,param_1[4],local_c + -4,local_8 + -7);
      FUN_0046bf40(DAT_007a83f0,param_1[3] + 3,param_1[4] + -3,local_c + 0xc,local_8 + -7,
                   (int)(short)(&DAT_009e02a8)[local_1c],1);
    }
  }
  else if (('0' < *(char *)(param_1[3] + 1)) && (*(char *)(param_1[3] + 2) < '1')) {
    FUN_0046bf40(DAT_007a83f0,param_1[3],param_1[4],param_2 + 0x26,param_3 + 3,DAT_00762a7c,1);
  }
  sprintf(local_34,&DAT_0071fc34,param_1[0x13c]);
  FUN_004b9b70(local_34);
  local_18 = strlen(local_34);
  local_10 = param_2 + 0xb4;
  iVar3 = FUN_0046d940(local_34);
  local_14 = (local_10 - iVar3) + -4;
  FUN_0046b980(DAT_007a83f0,local_34,local_14,param_3 + 0x13,(int)(short)(&DAT_009e02a8)[local_1c],1
              );
  param_1[0x13d] = local_14 + -0xd;
  param_1[0x13e] = param_3 + 0x13;
  param_1[0x13f] = local_10;
  iVar6 = param_3 + 0x13;
  iVar3 = param_1[0x13d];
  uVar7 = 6;
  uVar9 = DAT_007a83f0;
  FUN_004289c0(5);
  puVar4 = (undefined4 *)FUN_004289a0(uVar7);
  FUN_0041c3b0(*(undefined4 *)*puVar4);
  FUN_0041c370(uVar9,iVar3,iVar6);
  param_3 = param_3 + 0x13;
  iVar3 = param_1[0x13f];
  uVar7 = 5;
  uVar9 = DAT_007a83f0;
  FUN_004289c0(5);
  puVar4 = (undefined4 *)FUN_004289a0(uVar7);
  FUN_0041c3b0(*(undefined4 *)*puVar4);
  FUN_0041c370(uVar9,iVar3,param_3);
  local_38 = 0;
  if (param_4 != '\0') {
    if (DAT_007aafe0 == 0x3b5) {
      iVar3 = param_1[0x13b];
      uVar9 = 0;
      pcVar8 = local_15c;
      FUN_00402830(pcVar8,iVar3,0);
      FUN_0047d070(pcVar8,iVar3,uVar9);
    }
    else {
      sprintf(local_15c,&DAT_0071fc38,param_1[0x13b]);
      FUN_004b9b70(local_15c);
    }
    local_38 = strlen(local_15c);
    iVar3 = FUN_0046d940(local_15c);
    iVar3 = param_1[0x13d] - iVar3;
    local_164 = (int)(short)(&DAT_009e02a8)[local_1c];
    if ((*(int *)(DAT_009dfe48 + 0x14) == 0xe) || (*(int *)(DAT_009dfe48 + 0x14) == 0xd)) {
      if ((uint)param_1[0x13b] < 10000) {
        local_164 = (int)(short)(&DAT_009e02a8)[local_1c];
      }
      else if (((uint)param_1[0x13b] < 10000) || (99999 < (uint)param_1[0x13b])) {
        if (((uint)param_1[0x13b] < 100000) || (999999 < (uint)param_1[0x13b])) {
          if (((uint)param_1[0x13b] < 1000000) || (9999999 < (uint)param_1[0x13b])) {
            if (((undefined *)param_1[0x13b] < &DAT_00989680) || (99999999 < (uint)param_1[0x13b]))
            {
              if (99999999 < (uint)param_1[0x13b]) {
                local_164 = DAT_00762ae8;
              }
            }
            else {
              local_164 = DAT_00762a70;
            }
          }
          else {
            local_164 = DAT_00762ad4;
          }
        }
        else {
          local_164 = DAT_00762b00;
        }
      }
      else {
        local_164 = DAT_00762a8c;
      }
    }
    else if (*(int *)(DAT_009dfe4c + 0xa0) != 3000) {
      local_164 = (int)(short)(&DAT_009e02a8)[local_1c];
    }
    FUN_0046b980(DAT_007a83f0,local_15c,iVar3 + -4,local_8 + 9,local_164,1);
    if (*(int *)(DAT_009dfe4c + 0xa0) == 7) {
      iVar5 = local_8 + 9;
      uVar9 = 7;
      FUN_004289c0(5);
      puVar4 = (undefined4 *)FUN_004289a0(uVar9);
      FUN_0041c3b0(*(undefined4 *)*puVar4);
      iVar6 = FUN_00424970(iVar5);
      iVar6 = ((iVar3 + -4) - iVar6) + -1;
      uVar7 = 7;
      uVar9 = DAT_007a83f0;
      FUN_004289c0(5);
      puVar4 = (undefined4 *)FUN_004289a0(uVar7);
      FUN_0041c3b0(*(undefined4 *)*puVar4);
      FUN_0041c370(uVar9,iVar6,iVar5);
    }
    iVar6 = FUN_00402830();
    local_58 = *(int *)(iVar6 + 0x1b8) + 0x50;
    local_54 = *(int *)(iVar6 + 0x1bc) + 0x3c;
    local_50 = iVar3 + -0xe;
    local_5c = local_8 + 9;
    local_4c = local_5c;
    local_48 = FUN_0046d940(local_15c);
    local_48 = iVar3 + -4 + local_48;
    local_44 = local_5c + 10;
    *(undefined1 *)((int)param_1 + 0x501) = 0;
    if ((9999 < (uint)param_1[0x13b]) &&
       (cVar1 = FUN_00582ba0(local_50,local_4c,local_48,local_44), cVar1 != '\0')) {
      *(undefined1 *)((int)param_1 + 0x501) = 1;
    }
  }
  param_1[0x13d] = param_1[0x13d] - param_5;
  param_1[0x13e] = param_1[0x13e] - param_6;
  param_1[0x13f] = param_1[0x13f] - param_5;
  if (param_1[4] != 0) {
    local_16c = strlen((char *)(param_1[3] + param_1[4]));
    if ((int)((0x10 - local_38) - local_18) < (int)local_16c) {
      local_16c = (0x10 - local_38) - local_18;
    }
    FUN_0046d750(DAT_007a83f0,param_1[3] + param_1[4],local_16c,local_c,local_8 + 7,
                 (int)(short)(&DAT_009e02a8)[local_1c]);
  }
  FUN_006ccf30();
  return;
}



/* ===== 582ba0  FUN_00582ba0  size=61 ===== */

undefined4 __thiscall FUN_00582ba0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  
  if ((((*param_1 < param_2) || (param_4 <= *param_1)) || (param_1[1] < param_3)) ||
     (param_5 <= param_1[1])) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 582be0  FUN_00582be0  size=144 ===== */

void __thiscall FUN_00582be0(int param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x4f0) == 0) {
    if (*(int *)(param_1 + 0x70) != 0) {
      *(undefined4 *)(param_1 + 0x4f0) = *(undefined4 *)(param_1 + 0x70);
    }
  }
  else {
    *(int *)(param_1 + 0x4f0) = *(int *)(param_1 + 0x4f0) + -1;
  }
  if ((param_2 != 0) && (param_2 < *(uint *)(param_1 + 0x4f0))) {
    *(uint *)(param_1 + 0x4f0) = param_2;
  }
  if ((9999999 < *(uint *)(param_1 + 0x4ec)) && (1 < *(uint *)(param_1 + 0x4f0))) {
    *(undefined4 *)(param_1 + 0x4f0) = 1;
  }
  return;
}



/* ===== 582c70  FUN_00582c70  size=382 ===== */

void __thiscall FUN_00582c70(int param_1,uint param_2)

{
  *(int *)(param_1 + 0x4f0) = *(int *)(param_1 + 0x4f0) + 1;
  if ((*(uint *)(param_1 + 0x70) < *(uint *)(param_1 + 0x4f0)) && (*(int *)(param_1 + 0x70) != 0)) {
    *(undefined4 *)(param_1 + 0x4f0) = 0;
  }
  if ((param_2 != 0) && (param_2 < *(uint *)(param_1 + 0x4f0))) {
    if (*(int *)(param_1 + 0x4f0) == param_2 + 1) {
      *(undefined4 *)(param_1 + 0x4f0) = 0;
    }
    else {
      *(uint *)(param_1 + 0x4f0) = param_2;
    }
  }
  if ((9999999 < *(uint *)(param_1 + 0x4ec)) && (1 < *(uint *)(param_1 + 0x4f0))) {
    *(undefined4 *)(param_1 + 0x4f0) = 0;
  }
  if ((*(uint *)(param_1 + 0x4ec) < 1000) && (0x270e < *(uint *)(param_1 + 0x4f0))) {
    *(undefined4 *)(param_1 + 0x4f0) = 9999;
  }
  else if ((*(uint *)(param_1 + 0x4ec) < 1000) ||
          ((9999 < *(uint *)(param_1 + 0x4ec) || (*(uint *)(param_1 + 0x4f0) < 1000)))) {
    if ((*(uint *)(param_1 + 0x4ec) < 10000) ||
       ((2999999 < *(uint *)(param_1 + 0x4ec) || (*(uint *)(param_1 + 0x4f0) < 0x15)))) {
      if ((2999999 < *(uint *)(param_1 + 0x4ec)) && (1 < *(uint *)(param_1 + 0x4f0))) {
        *(undefined4 *)(param_1 + 0x4f0) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x4f0) = 0x14;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x4f0) = 999;
  }
  return;
}



/* ===== 582df0  FUN_00582df0  size=36 ===== */

void __thiscall FUN_00582df0(int param_1,uint param_2)

{
  if (param_2 <= *(uint *)(param_1 + 0x70)) {
    *(uint *)(param_1 + 0x4f0) = param_2;
  }
  return;
}



/* ===== 582e20  FUN_00582e20  size=33 ===== */

void __thiscall FUN_00582e20(int param_1,uint param_2,uint param_3)

{
  if (param_2 <= param_3) {
    *(uint *)(param_1 + 0x4f0) = param_2;
  }
  return;
}



/* ===== 582e50  FUN_00582e50  size=201 ===== */

undefined4 * __thiscall
FUN_00582e50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3758;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,0x25,0x25,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071fd44;
  FUN_004292f0(uVar1);
  param_1[0x1c] = param_7;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)((int)param_1 + 0x95) = param_6;
  param_1[0x28] = 7;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 582f20  FUN_00582f20  size=44 ===== */

void * __thiscall FUN_00582f20(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 582f50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f3788;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004be3a0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 582fa0  FUN_00582fa0  size=152 ===== */

void FUN_00582fa0(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f37bb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x504);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_00581e50(param_1,param_2,param_3,param_4,param_5);
  }
  local_8 = 0xffffffff;
  FUN_004be540(local_20);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 583040  FUN_00583040  size=148 ===== */

void FUN_00583040(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f37eb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x504);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_00581d40(param_1,param_2,param_3,param_4);
  }
  local_8 = 0xffffffff;
  FUN_004be540(local_20);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5830e0  FUN_005830e0  size=210 ===== */

int FUN_005830e0(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  int local_28;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f381b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar1 = FUN_004a9f50(param_1);
  if (iVar1 == 0) {
    local_28 = 0;
  }
  else {
    pvVar2 = operator_new(0x504);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_00581ef0(param_1,param_2,iVar1);
    }
    local_8 = 0xffffffff;
    *(undefined1 *)(local_28 + 0x80) = *(undefined1 *)(iVar1 + 0x80);
    *(undefined1 *)(local_28 + 0x500) = param_3;
    FUN_004be540(local_28);
  }
  *unaff_FS_OFFSET = local_10;
  return local_28;
}



/* ===== 5831c0  FUN_005831c0  size=220 ===== */

void FUN_005831c0(undefined4 param_1,undefined1 param_2,undefined2 param_3,uint param_4,
                 undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  bool bVar2;
  int local_2c;
  uint local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f384b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = param_4;
  bVar2 = (param_4 & 0x80) != 0;
  if (bVar2) {
    local_18 = param_4 & 0x7f;
  }
  pvVar1 = operator_new(0x504);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_2c = 0;
  }
  else {
    local_2c = FUN_00581fb0(param_1,param_2,param_3,local_18,param_5,param_6,param_7);
  }
  local_8 = 0xffffffff;
  if (bVar2) {
    *(undefined1 *)(local_2c + 0x80) = 1;
  }
  FUN_004be540(local_2c);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5832a0  FUN_005832a0  size=228 ===== */

void FUN_005832a0(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,
                 uint param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
                 undefined4 param_9)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  bool bVar2;
  int local_2c;
  uint local_18;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f387b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = param_5;
  bVar2 = (param_5 & 0x80) != 0;
  if (bVar2) {
    local_18 = param_5 & 0x7f;
  }
  pvVar1 = operator_new(0x504);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_2c = 0;
  }
  else {
    local_2c = FUN_00582050(param_1,param_2,param_3,param_4,local_18,param_6,param_7,param_8,param_9
                           );
  }
  local_8 = 0xffffffff;
  if (bVar2) {
    *(undefined1 *)(local_2c + 0x80) = 1;
  }
  FUN_004be540(local_2c);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 583390  FUN_00583390  size=1061 ===== */

undefined4 __thiscall FUN_00583390(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_5c [16];
  undefined1 local_4c [16];
  undefined1 local_3c [16];
  undefined1 local_2c [16];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (DAT_007a22dc == param_1) {
    if (*(int *)(param_1 + 0x78) == 0) {
      DAT_007a22dc = 0;
      FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      return 1;
    }
    if (param_2 == 0x200) {
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        if (*(char *)(param_1 + 0x94) == '\0') {
          return 1;
        }
      }
      else if (*(char *)(param_1 + 0x94) != '\0') {
        return 1;
      }
      *(bool *)(param_1 + 0x94) = *(char *)(param_1 + 0x94) == '\0';
    }
    else if (param_2 == 0x202) {
      DAT_007a22dc = 0;
      if (*(char *)(param_1 + 0x94) != '\0') {
        local_8 = *(int *)(param_1 + 0x78);
        *(undefined4 *)(param_1 + 0x78) = 0;
        if (local_8 < 0) {
          FUN_00582be0(*(undefined4 *)(param_1 + 0x90));
        }
        else {
          FUN_00582c70(*(undefined4 *)(param_1 + 0x90));
        }
      }
      FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
    }
  }
  else if (param_2 == 0x200) {
    if ((param_3 & 1) == 0) {
      FUN_004f3770(3);
      local_c = (param_5 - *(int *)(param_1 + 8)) / 0x22;
      local_10 = *(int *)(param_1 + 0x28) + local_c;
      if (((local_10 < *(int *)(param_1 + 0x2c)) && (0xd < param_4)) && (param_4 < 0x31)) {
        if (*(int *)(param_1 + 0x4c) != local_10) {
          *(int *)(param_1 + 0x4c) = local_10;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
      }
    }
    cVar1 = FUN_006209e0();
    if (cVar1 != '\0') {
      FUN_004f3770(0x19);
    }
  }
  else {
    if (param_2 == 0x201) {
      iVar3 = FUN_004bf000(param_4,param_5);
      FUN_005851f0(*(undefined4 *)(*(int *)(param_1 + 0x58) + iVar3 * 4));
    }
    else if (param_2 != 0x203) {
      return 1;
    }
    uVar2 = FUN_004bf000(param_4,param_5);
    *(undefined4 *)(param_1 + 0x8c) = uVar2;
    if (*(int *)(param_1 + 0x8c) == -1) {
      *(undefined4 *)(param_1 + 0x78) = 0;
    }
    else {
      iVar3 = FUN_004bf440();
      if ((iVar3 != 1) ||
         (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x8c) * 4) + 8) == '\0'))
      {
        FUN_004bf0c0(0,*(undefined4 *)(param_1 + 0x8c));
      }
      local_1c = *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x8c) * 4) + 0x4f4)
                 - DAT_008bf908;
      local_18 = *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x8c) * 4) + 0x4fc)
                 - DAT_008bf908;
      local_14 = *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x8c) * 4) + 0x4f8)
                 - DAT_008bf90c;
      FUN_004141e0(local_1c,local_14,local_1c + 0xc,local_14 + 0xc);
      FUN_004141e0(local_18,local_14,local_18 + 0xc,local_14 + 0xc);
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 == '\0') {
          *(undefined4 *)(param_1 + 0x78) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x78) = 1;
          FUN_00429320(local_5c,local_2c);
          *(undefined1 *)(param_1 + 0x94) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x78) = 0xffffffff;
        FUN_00429320(local_4c,local_3c);
        *(undefined1 *)(param_1 + 0x94) = 1;
      }
      if (*(int *)(param_1 + 0x78) != 0) {
        DAT_007a22dc = param_1;
      }
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
  }
  return 1;
}



/* ===== 5837c0  FUN_005837c0  size=3365 ===== */

void __fastcall FUN_005837c0(int param_1)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_168 [8];
  undefined1 local_160 [8];
  int local_158;
  int local_154;
  int local_150;
  char local_14c [260];
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = -1;
  local_10 = -1;
  if (*(int *)(param_1 + 0x70) == 0x10) {
    *(undefined1 *)(param_1 + 0x95) = 0;
  }
  FUN_00414220(*(int *)(*(int *)(DAT_009dfe48 + 0x18) + 0x14) + 0x13 + DAT_008bf908,
               *(int *)(*(int *)(DAT_009dfe48 + 0x18) + 0x18) + 0x26 + DAT_008bf90c);
  local_c = local_1c;
  local_8 = local_18;
  FUN_0040cf50(local_160,&local_1c);
  for (local_20 = *(int *)(param_1 + 0x28);
      (local_20 < *(int *)(param_1 + 0x2c) && (local_20 < *(int *)(param_1 + 0x28) + 7));
      local_20 = local_20 + 1) {
    local_24 = *(int *)(*(int *)(param_1 + 0x58) + local_20 * 4);
    if (*(char *)(local_24 + 8) != '\0') {
      iVar1 = local_8 + -2;
      iVar3 = local_c + -2;
      uVar5 = DAT_007a83f0;
      FUN_0041c3b0(0x218);
      FUN_0041c370(uVar5,iVar3,iVar1);
    }
    if (*(int *)(local_24 + 0x4f0) != 0) {
      FUN_00547870(DAT_007a83f0,*(int *)(*(int *)(DAT_009dfe48 + 0x18) + 0x14) + 0x18 + DAT_008bf908
                   ,local_8 + -2,0xc0,*(int *)(param_1 + 0x24) + -2,&DAT_009e06b0);
    }
    FUN_00582240(local_c,local_8,*(undefined1 *)(param_1 + 0x95),
                 *(undefined4 *)(*(int *)(DAT_009dfe48 + 0x18) + 0x14),
                 *(undefined4 *)(*(int *)(DAT_009dfe48 + 0x18) + 0x18));
    if ((local_20 == *(int *)(param_1 + 0x4c)) && (local_10 = local_8 + 0x20, 300 < local_10)) {
      local_10 = local_8 + -0xc;
    }
    local_8 = local_8 + 0x24;
  }
  if ((*(char *)(param_1 + 0x94) != '\0') && (*(int *)(param_1 + 0x78) != 0)) {
    iVar1 = *(int *)(param_1 + 0x38) + -0x28 + *(int *)(param_1 + 0x80);
    iVar3 = *(int *)(param_1 + 0x34) + -0x15 + *(int *)(param_1 + 0x7c);
    uVar5 = DAT_007a83f0;
    FUN_0041c3b0((uint)(*(int *)(param_1 + 0x78) < 0) * 2 + 0x22b);
    FUN_0041c370(uVar5,iVar3,iVar1);
  }
  if (0 < local_10) {
    local_28 = *(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4);
    if (*(char *)(local_28 + 0x74) == '\0') {
      local_2c = 3;
    }
    else {
      local_2c = *(int *)(local_28 + 0x6c);
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 8) != '\0') {
      local_14 = *(int *)(*(int *)(DAT_009dfe48 + 0x18) + 0x14) + 0x22 + DAT_008bf908;
      local_3c = 0x8e;
      local_38 = (-(uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4)
                                  + 0x10) != 0) & 0xc) + 0x16 +
                 *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x14)
                 * 0xc;
      if (local_10 < 0x9e) {
        local_10 = local_10 + -0x21;
        if (0x14a < local_10 + local_38) {
          local_10 = 0x14a - local_38;
        }
      }
      else {
        local_10 = (local_10 + -10 +
                   (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                            0x14) + 1) * -0xc) -
                   (-(uint)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                             *(int *)(param_1 + 0x4c) * 4) + 0x10) != 0) & 0xc);
        if (local_10 < 10) {
          local_10 = 10;
        }
      }
      if (local_10 < 0x3c) {
        local_10 = 0x3c;
      }
      FUN_00549430(DAT_007a83f0,local_14,local_10,0x8e,local_38);
      FUN_00547050(DAT_007a83f0,local_14,local_10,local_3c + -1,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + 1,local_3c + -2,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_14,local_10 + 1,1,local_38 + -1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + 2,1,local_38 + -2,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + -1 + local_38,local_3c + -1,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_14 + 2,local_10 + -2 + local_38,local_3c + -2,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_14 + -1 + local_3c,local_10,1,local_38 + -1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_14 + -2 + local_3c,local_10 + 1,1,local_38 + -2,DAT_00762a84);
      local_14 = local_14 + 5;
      local_10 = local_10 + 5;
      local_34 = (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                             0x18))();
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10) == 0) {
        FUN_0046b980(DAT_007a83f0,
                     *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                     local_14,local_10,(int)(short)(&DAT_009e02a8)[local_2c],1);
        if (local_34 != 0) {
          FUN_0046bf40(DAT_007a83f0,local_34,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18),
                       local_14,local_10 + 0xc,(int)(short)(&DAT_009e02a8)[local_2c],1);
          for (local_30 = 1;
              local_30 <
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x14);
              local_30 = local_30 + 1) {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18 +
                        local_30 * 4) != 0) {
              FUN_0046d750(DAT_007a83f0,
                           local_34 +
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x14 + local_30 * 4),
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x18 + local_30 * 4) -
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x14 + local_30 * 4),local_14,
                           (local_30 + 1) * 0xc + local_10,(int)(short)(&DAT_009e02a8)[local_2c]);
            }
          }
        }
      }
      else {
        FUN_0046bf40(DAT_007a83f0,
                     *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                     *(undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10),
                     local_14,local_10,(int)(short)(&DAT_009e02a8)[local_2c],1);
        iVar3 = (int)(short)(&DAT_009e02a8)[local_2c];
        iVar4 = local_10 + 0xc;
        iVar1 = local_14;
        sVar2 = strlen((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                 *(int *)(param_1 + 0x4c) * 4) + 0xc) +
                               *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                *(int *)(param_1 + 0x4c) * 4) + 0x10)));
        FUN_0046d750(DAT_007a83f0,
                     *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                             0xc) +
                     *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) +
                             0x10),sVar2,iVar1,iVar4,iVar3);
        if (local_34 != 0) {
          FUN_0046bf40(DAT_007a83f0,local_34,
                       *(undefined4 *)
                        (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18),
                       local_14,local_10 + 0x18,(int)(short)(&DAT_009e02a8)[local_2c],1);
          for (local_30 = 1;
              local_30 <
              *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x14);
              local_30 = local_30 + 1) {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x18 +
                        local_30 * 4) != 0) {
              FUN_0046d750(DAT_007a83f0,
                           local_34 +
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x14 + local_30 * 4),
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x18 + local_30 * 4) -
                           *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4
                                            ) + 0x14 + local_30 * 4),local_14,
                           (local_30 + 2) * 0xc + local_10,(int)(short)(&DAT_009e02a8)[local_2c]);
            }
          }
        }
      }
    }
  }
  if (DAT_007aafe0 == 0x3b5) {
    FUN_0040cf50(local_168,&local_1c);
    local_40 = *(int *)(param_1 + 0x28);
    while( true ) {
      if ((*(int *)(param_1 + 0x2c) <= local_40) || (*(int *)(param_1 + 0x28) + 7 <= local_40))
      goto LAB_005844d6;
      local_44 = *(int *)(*(int *)(param_1 + 0x58) + local_40 * 4);
      if (*(char *)(local_44 + 0x501) != '\0') break;
      local_40 = local_40 + 1;
      local_8 = local_8 + 0x24;
    }
    sprintf(local_14c,&DAT_0071fc3c,*(undefined4 *)(local_44 + 0x4ec));
    FUN_004b9b70(local_14c);
    local_158 = (int)DAT_009e02aa;
    if (*(uint *)(local_44 + 0x4ec) < 10000) {
      local_158 = (int)DAT_009e02aa;
    }
    else if ((*(uint *)(local_44 + 0x4ec) < 10000) || (99999 < *(uint *)(local_44 + 0x4ec))) {
      if ((*(uint *)(local_44 + 0x4ec) < 100000) || (999999 < *(uint *)(local_44 + 0x4ec))) {
        if ((*(uint *)(local_44 + 0x4ec) < 1000000) || (9999999 < *(uint *)(local_44 + 0x4ec))) {
          if ((*(undefined **)(local_44 + 0x4ec) < &DAT_00989680) ||
             (99999999 < *(uint *)(local_44 + 0x4ec))) {
            if (99999999 < *(uint *)(local_44 + 0x4ec)) {
              local_158 = DAT_00762ae8;
            }
          }
          else {
            local_158 = DAT_00762a70;
          }
        }
        else {
          local_158 = DAT_00762ad4;
        }
      }
      else {
        local_158 = DAT_00762b00;
      }
    }
    else {
      local_158 = DAT_00762a8c;
    }
    local_154 = FUN_0046d940(local_14c);
    local_154 = local_154 + 0xc;
    local_150 = 0x16;
    local_14 = (*(int *)(*(int *)(DAT_009dfe48 + 0x18) + 0x14) + 0xa3 + DAT_008bf908) -
               local_154 / 2;
    local_10 = local_8;
    FUN_00547050(DAT_007a83f0,local_14,local_8,local_154,0x16,DAT_00762a60);
    FUN_00547050(DAT_007a83f0,local_14,local_10,local_154 + -1,1,DAT_00762a7c);
    FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + 1,local_154 + -2,1,DAT_00762a7c);
    FUN_00547050(DAT_007a83f0,local_14,local_10 + 1,1,local_150 + -1,DAT_00762a7c);
    FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + 2,1,local_150 + -2,DAT_00762a7c);
    FUN_00547050(DAT_007a83f0,local_14 + 1,local_10 + -1 + local_150,local_154 + -1,1,DAT_00762a84);
    FUN_00547050(DAT_007a83f0,local_14 + 2,local_10 + -2 + local_150,local_154 + -2,1,DAT_00762a84);
    FUN_00547050(DAT_007a83f0,local_14 + -1 + local_154,local_10,1,local_150 + -1,DAT_00762a84);
    FUN_00547050(DAT_007a83f0,local_14 + -2 + local_154,local_10 + 1,1,local_150 + -2,DAT_00762a84);
    local_14 = local_14 + 5;
    local_10 = local_10 + 5;
    FUN_0046b980(DAT_007a83f0,local_14c,local_14,local_10,local_158,1);
  }
LAB_005844d6:
  FUN_006ccf30();
  return;
}



/* ===== 5844f0  FUN_005844f0  size=32 ===== */

void __fastcall FUN_005844f0(undefined4 param_1)

{
  if (DAT_007aadba == '\0') {
    FUN_004c7090(0x18,param_1);
  }
  return;
}



/* ===== 584510  FUN_00584510  size=80 ===== */

undefined4 __fastcall FUN_00584510(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return 0;
    }
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 8) != '\0') break;
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x58) + local_8 * 4);
}



/* ===== 584560  FUN_00584560  size=106 ===== */

int __fastcall FUN_00584560(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    if (*(int *)(iVar1 + 0x4f0) != 0) {
      local_8 = *(int *)(iVar1 + 0x4f0) * *(int *)(iVar1 + 0x4ec) + local_8;
    }
  }
  return local_8;
}



/* ===== 5845d0  FUN_005845d0  size=90 ===== */

int __fastcall FUN_005845d0(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0x4f0) != 0) {
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}



/* ===== 584630  FUN_00584630  size=87 ===== */

int __fastcall FUN_00584630(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    if (iVar1 != 0) {
      local_8 = local_8 + *(int *)(iVar1 + 0x70);
    }
  }
  return local_8;
}



/* ===== 584690  FUN_00584690  size=90 ===== */

int __fastcall FUN_00584690(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    if (iVar1 != 0) {
      local_8 = local_8 + *(int *)(iVar1 + 0x4f0);
    }
  }
  return local_8;
}



/* ===== 5846f0  FUN_005846f0  size=657 ===== */

undefined4 __thiscall FUN_005846f0(int param_1,int param_2)

{
  int iVar1;
  uint local_18;
  uint local_8;
  
  iVar1 = FUN_00584510();
  if (iVar1 != 0) {
    if (param_2 < 0x3a) {
      if (0x2f < param_2) {
        *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) * 10 + -0x30 + param_2;
        if (*(int *)(iVar1 + 0x70) == 0) {
          local_8 = *(uint *)(param_1 + 0x90);
        }
        else if (*(int *)(param_1 + 0x90) == 0) {
          local_8 = *(uint *)(iVar1 + 0x70);
        }
        else if (*(int *)(iVar1 + 0x70) != 0) {
          if (*(uint *)(iVar1 + 0x70) < *(uint *)(param_1 + 0x90)) {
            local_18 = *(uint *)(iVar1 + 0x70);
          }
          else {
            local_18 = *(uint *)(param_1 + 0x90);
          }
          local_8 = local_18;
        }
        if (((*(int *)(DAT_009dfe48 + 0x14) == 0) && (*(uint *)(iVar1 + 0x4ec) < 1000)) &&
           (0x270e < (int)local_8)) {
          local_8 = 9999;
        }
        else if (((*(int *)(DAT_009dfe48 + 0x14) == 0) && (*(uint *)(iVar1 + 0x4ec) < 10000)) &&
                (999 < (int)local_8)) {
          local_8 = 999;
        }
        else if (((*(int *)(DAT_009dfe48 + 0x14) == 0) && (*(uint *)(iVar1 + 0x4ec) < 3000000)) &&
                (0x14 < (int)local_8)) {
          local_8 = 0x14;
        }
        else if (((*(int *)(DAT_009dfe48 + 0x14) == 0) && (2999999 < *(uint *)(iVar1 + 0x4ec))) &&
                (1 < (int)local_8)) {
          local_8 = 1;
        }
        if (local_8 < *(uint *)(param_1 + 0x98)) {
          *(uint *)(param_1 + 0x98) = local_8;
        }
        if (local_8 == 0) {
          FUN_00582df0(*(undefined4 *)(param_1 + 0x98));
        }
        else {
          FUN_00582e20(*(undefined4 *)(param_1 + 0x98),local_8);
        }
        return 1;
      }
      if (param_2 == 8) {
        if (DAT_007a1855 == '\0') {
          *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) / 10;
          if (*(int *)(param_1 + 0x90) == 0) {
            FUN_00582df0(*(undefined4 *)(param_1 + 0x98));
          }
          else {
            FUN_00582e20(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x90));
          }
          return 1;
        }
        return 0;
      }
      if (param_2 == 0xd) {
        if (DAT_007a1855 == '\0') {
          return 1;
        }
        return 0;
      }
    }
    else {
      if (param_2 == 0x106b) {
        FUN_00582c70(*(undefined4 *)(param_1 + 0x90));
        return 1;
      }
      if (param_2 == 0x106d) {
        FUN_00582be0(*(undefined4 *)(param_1 + 0x90));
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 584990  FUN_00584990  size=288 ===== */

int __thiscall FUN_00584990(int param_1,int param_2,undefined1 *param_3,int *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int local_c;
  int local_8;
  
  local_8 = 0;
  *param_4 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    if (*(int *)(iVar1 + 0x4f0) != 0) {
      puVar2 = param_3;
      if (param_3 != (undefined1 *)0x0) {
        *param_3 = *(undefined1 *)(iVar1 + 4);
        param_3[1] = (char)((uint)*(undefined4 *)(iVar1 + 4) >> 8);
        param_3[2] = *(undefined1 *)(iVar1 + 0x4f0);
        param_3[3] = (char)((uint)*(undefined4 *)(iVar1 + 0x4f0) >> 8);
        *param_4 = *param_4 + *(int *)(iVar1 + 0x4f0);
        puVar2 = param_3 + 4;
        if (param_2 == 0xf) {
          param_3[4] = *(undefined1 *)(iVar1 + 0x4ec);
          param_3[5] = (char)((uint)*(undefined4 *)(iVar1 + 0x4ec) >> 8);
          puVar2 = param_3 + 6;
        }
      }
      param_3 = puVar2;
      local_8 = local_8 + 1;
    }
  }
  return local_8;
}



/* ===== 584ab0  FUN_00584ab0  size=416 ===== */

int __thiscall FUN_00584ab0(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
    if (*(int *)(iVar3 + 0x4f0) != 0) {
      if (param_2 != (int *)0x0) {
        *(undefined1 *)param_2 = *(undefined1 *)(iVar3 + 4);
        *(char *)((int)param_2 + 1) = (char)((uint)*(undefined4 *)(iVar3 + 4) >> 8);
        *(char *)((int)param_2 + 2) = (char)((uint)*(undefined4 *)(iVar3 + 4) >> 0x10);
        *(char *)((int)param_2 + 3) = (char)((uint)*(undefined4 *)(iVar3 + 4) >> 0x18);
        *(undefined1 *)(param_2 + 1) = *(undefined1 *)(iVar3 + 0x4f0);
        *(char *)((int)param_2 + 5) = (char)((uint)*(undefined4 *)(iVar3 + 0x4f0) >> 8);
        *(char *)((int)param_2 + 6) = (char)((uint)*(undefined4 *)(iVar3 + 0x4f0) >> 0x10);
        if (*(int *)(param_1 + 0x70) == 0xe) {
          *(char *)((int)param_2 + 7) =
               (char)((uint)*(undefined4 *)(iVar3 + 0x4f0) >> 0x18) + *(char *)(iVar3 + 0x500);
          param_2 = param_2 + 2;
        }
        else {
          *(char *)((int)param_2 + 7) = (char)((uint)*(undefined4 *)(iVar3 + 0x4f0) >> 0x18);
          param_2 = param_2 + 2;
        }
      }
      local_8 = local_8 + 1;
    }
  }
  if ((*(int *)(param_1 + 0x70) != 0xe) && (0 < local_8)) {
    uVar2 = FUN_00402800();
    uVar1 = *(uint *)(param_1 + 0x74);
    iVar3 = FUN_00402800();
    *param_2 = (uVar2 ^ uVar1) + iVar3;
    *(undefined1 *)(param_2 + 1) = DAT_007ab4fe;
  }
  return local_8;
}



/* ===== 584c50  FUN_00584c50  size=98 ===== */

undefined4 __thiscall FUN_00584c50(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(DAT_009dfe48 + 0x14) == 0xd) {
    iVar2 = FUN_00584560(param_1);
    if (99999 < iVar2) {
      FUN_00415ec0();
      return 0;
    }
    cVar1 = FUN_00584cc0(param_2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  else {
    cVar1 = FUN_00584cc0(param_2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}



/* ===== 584cc0  FUN_00584cc0  size=319 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_00584cc0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *_Format;
  char local_1094 [128];
  undefined1 local_1014 [10];
  undefined1 local_100a [4086];
  uint local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_8 = 0x584ccd;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10 = 10;
  local_8 = FUN_00584ab0(local_100a);
  if ((*(int *)(DAT_009dfe48 + 0x14) == 0xe) && (8 < local_8)) {
    uVar2 = FUN_004021a0(0x3a6);
    _Format = (char *)FUN_004021a0(0x381);
    sprintf(local_1094,_Format,uVar2);
    cVar1 = FUN_005784f0(0x381);
    if (cVar1 == '\0') {
      FUN_00436e60(local_1094,DAT_00762ac0,DAT_00762a98,7,0x381);
    }
  }
  else {
    local_c = local_8 * 8 + 0x12;
    FUN_00566ea0(local_1014,0x1000,s_hcdch_0071fc40,local_c,0x28,*(undefined4 *)(param_1 + 0x74),
                 param_2,local_8);
    FUN_00566b60(local_1014,local_c);
    cVar1 = FUN_005a9600(DAT_009dfe48);
    if (cVar1 != '\0') {
      FUN_005a9c50(DAT_009dfe48);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 584e00  FUN_00584e00  size=238 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_00584e00(int param_1,int param_2)

{
  undefined1 local_101c [9];
  undefined1 local_1013 [4087];
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  char local_9;
  int local_8;
  
  local_8 = 0x584e0d;
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = 0;
  local_18 = 9;
  local_8 = FUN_00584990(param_2,local_1013,&local_14);
  if (0 < local_8) {
    if (param_2 == 0xf) {
      local_10 = local_8 * 6 + local_18;
      local_9 = -0x56;
    }
    else if (param_2 == 0x10) {
      local_10 = local_18 + local_8 * 4;
      local_9 = '\a';
      if (*(int *)(param_1 + 0x90) < local_14) goto LAB_00584ede;
    }
    FUN_00566ea0(local_101c,0x1000,&DAT_0071fc48,local_10,(int)local_9,
                 *(undefined4 *)(param_1 + 0x74),local_8);
    FUN_00566b60(local_101c,local_10);
  }
LAB_00584ede:
  FUN_006ccf30();
  return;
}



/* ===== 584ef0  FUN_00584ef0  size=103 ===== */

void __fastcall FUN_00584ef0(int param_1)

{
  int iVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (*(int *)(iVar1 + 0x4f0) != 0) {
      FUN_00566ee0(&DAT_0071fc50,0xee,*(undefined4 *)(iVar1 + 4),DAT_0077321c);
    }
  }
  return;
}



/* ===== 584f60  FUN_00584f60  size=374 ===== */

void __fastcall FUN_00584f60(int param_1)

{
  int iVar1;
  int local_424;
  int local_420;
  undefined1 local_41c [5];
  undefined1 local_417 [1027];
  uint local_14;
  int local_10;
  int local_c;
  undefined1 *local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_420 = 0;
  local_10 = 5;
  local_8 = local_417;
  for (local_424 = 0; local_424 < *(int *)(param_1 + 0x2c); local_424 = local_424 + 1) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_424 * 4);
    if (*(int *)(iVar1 + 0x4f0) != 0) {
      *local_8 = *(undefined1 *)(iVar1 + 4);
      local_8 = local_8 + 1;
      *local_8 = (char)((uint)*(undefined4 *)(iVar1 + 4) >> 8);
      local_8 = local_8 + 1;
      *local_8 = (char)((uint)*(undefined4 *)(iVar1 + 4) >> 0x10);
      local_8 = local_8 + 1;
      *local_8 = (char)((uint)*(undefined4 *)(iVar1 + 4) >> 0x18);
      local_8 = local_8 + 1;
      local_420 = local_420 + 1;
    }
  }
  local_c = local_10 + local_420 * 4;
  FUN_00566ea0(local_41c,0x403,&DAT_0071fc54,local_c,
               (-(uint)(*(char *)(param_1 + 0x95) != '\0') & 0x1f) + 0xb0,local_420);
  FUN_00566b60(local_41c,local_c);
  FUN_006ccf30();
  return;
}



/* ===== 5850e0  FUN_005850e0  size=259 ===== */

void FUN_005850e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_var;
  int local_90;
  char local_8c [64];
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_004021a0(9);
  sprintf(local_4c,&DAT_0071fc58,uVar1,extraout_var);
  uVar1 = FUN_004021a0(0x75);
  sprintf(local_8c,&DAT_0071fc60,uVar1);
  for (local_90 = 0; local_90 < *(int *)(param_1 + 0x2c); local_90 = local_90 + 1) {
    iVar2 = FUN_00576a20(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_90 * 4) + 0xc),
                         local_4c);
    if (iVar2 != 0) {
      iVar2 = FUN_00576a20(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_90 * 4) + 0xc),
                           local_8c);
      if (iVar2 != 0) {
        FUN_005830e0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_90 * 4) + 4),0,0);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5851f0  FUN_005851f0  size=166 ===== */

void __thiscall FUN_005851f0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 local_10c;
  undefined1 local_10b [255];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_006209e0(param_1);
  if (cVar1 != '\0') {
    local_8 = param_2;
    if (param_2 != 0) {
      local_10c = 0;
      memset(local_10b,0,0xff);
      FUN_004183d0(&local_10c,*(undefined4 *)(local_8 + 0xc));
      FUN_004a5c90(&local_10c);
      FUN_004a5ea0(&local_10c);
      FUN_00405410(&local_10c);
    }
    FUN_006209b0();
  }
  FUN_006ccf30();
  return;
}



/* ===== 5852a0  FUN_005852a0  size=267 ===== */

void FUN_005852a0(int param_1)

{
  char cVar1;
  char *_Format;
  undefined4 uVar2;
  char local_114 [256];
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = param_1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (*(int *)(param_1 + 0x14) == 1) {
    for (local_c = 0; local_c < *(int *)(DAT_009dfe4c + 0x2c); local_c = local_c + 1) {
      local_10 = *(int *)(*(int *)(DAT_009dfe4c + 0x58) + local_c * 4);
      if (*(int *)(local_10 + 0x4f0) != 0) {
        cVar1 = FUN_00586fc0((int)*(short *)(local_10 + 0x82));
        if (cVar1 != '\0') {
          *(int *)(local_8 + 0x2c) = local_c;
          uVar2 = *(undefined4 *)(local_10 + 0xc);
          _Format = (char *)FUN_004021a0(0xc3d);
          sprintf_s(local_114,0x100,_Format,uVar2);
          FUN_00402240(local_114,1,FUN_00586dd0,1);
          (**(code **)(*DAT_007ab200 + 0x18))();
          goto LAB_0058539d;
        }
      }
    }
  }
  FUN_00586cc0();
LAB_0058539d:
  FUN_006ccf30();
  return;
}



/* ===== 5853b0  FUN_005853b0  size=26 ===== */

void FUN_005853b0(undefined4 param_1)

{
  FUN_005a9c50(param_1);
  return;
}



/* ===== 5853d0  FUN_005853d0  size=38 ===== */

void FUN_005853d0(undefined4 param_1)

{
  if (DAT_009dfe48 != 0) {
    *(undefined4 *)(*(int *)(DAT_009dfe48 + 8) + 0x28) = param_1;
  }
  return;
}



/* ===== 585400  FUN_00585400  size=87 ===== */

void FUN_00585400(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009dfe48 != 0)) {
    *(int *)(*(int *)(DAT_009dfe48 + 0x18) + 0x14) =
         *(int *)(*(int *)(DAT_009dfe48 + 0x18) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009dfe48 + 0x18) + 0x18) =
         *(int *)(*(int *)(DAT_009dfe48 + 0x18) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 585460  FUN_00585460  size=1764 ===== */

undefined4 * __thiscall
FUN_00585460(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  code *pcVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  int local_90;
  undefined4 local_8c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f38fb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071fdac;
  FUN_00433910(uVar1);
  local_8._0_1_ = 1;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[5] = param_4;
  *(undefined1 *)(param_1 + 4) = 0;
  piVar2 = (int *)FUN_004289c0(5);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_00424970();
  param_1[7] = iVar3 + -1;
  piVar2 = (int *)FUN_004289c0(5);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  param_1[8] = iVar3 + -1;
  if (param_5 != '\0') {
    pvVar4 = operator_new(0x1c);
    local_8._0_1_ = 2;
    if (pvVar4 == (void *)0x0) {
      local_8c = 0;
    }
    else {
      local_8c = FUN_00443980(5,0xe,0xffffffff);
    }
    local_8._0_1_ = 1;
    param_1[6] = local_8c;
    pvVar4 = operator_new(0x78);
    local_8._0_1_ = 3;
    if (pvVar4 == (void *)0x0) {
      local_90 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar19 = 3;
      pcVar18 = FUN_005853d0;
      uVar17 = 0;
      uVar16 = 4;
      FUN_004289c0(5);
      puVar5 = (undefined4 *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)*puVar5;
      uVar15 = 2;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar15);
      uVar15 = *(undefined4 *)(*piVar2 + 8);
      uVar14 = 2;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar14);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar15);
      uVar15 = puVar5[1];
      uVar14 = *puVar5;
      uVar13 = 2;
      FUN_004289c0(5);
      puVar5 = (undefined4 *)FUN_004289a0(uVar13);
      uVar13 = *(undefined4 *)*puVar5;
      uVar12 = 3;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar12);
      uVar12 = *(undefined4 *)(*piVar2 + 8);
      uVar11 = 3;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar11);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar12);
      uVar12 = puVar5[1];
      uVar11 = *puVar5;
      uVar10 = 3;
      FUN_004289c0(5);
      puVar5 = (undefined4 *)FUN_004289a0(uVar10);
      uVar10 = *(undefined4 *)*puVar5;
      uVar9 = 1;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar9);
      uVar9 = *(undefined4 *)(*piVar2 + 8);
      uVar8 = 1;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar8);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar9);
      uVar9 = puVar5[1];
      uVar8 = *puVar5;
      uVar7 = 1;
      FUN_004289c0(5);
      puVar5 = (undefined4 *)FUN_004289a0(uVar7);
      local_90 = FUN_005005a0(*(undefined4 *)*puVar5,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,
                              uVar15,uVar16,uVar17,pcVar18,uVar19,uVar20);
    }
    local_8._0_1_ = 1;
    *(undefined4 *)(local_90 + 0x50) = 0;
    *(undefined4 *)(local_90 + 0x54) = 10;
    *(undefined4 *)(local_90 + 0x4c) = 1;
    *(undefined4 *)(*(int *)(local_90 + 0x5c) + 0x68) = 10;
    pvVar4 = operator_new(0x4c);
    local_8._0_1_ = 4;
    if (pvVar4 == (void *)0x0) {
      local_94 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar12 = 0;
      uVar13 = 3;
      pcVar18 = FUN_005853b0;
      uVar16 = 0;
      puVar5 = param_1;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)(*piVar2 + 8);
      uVar15 = 0;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar15);
      puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
      uVar16 = puVar6[1];
      uVar15 = *puVar6;
      uVar14 = 0;
      FUN_004289c0(5);
      puVar6 = (undefined4 *)FUN_004289a0(uVar14);
      local_94 = FUN_004fe430(*(undefined4 *)*puVar6,uVar15,uVar16,pcVar18,puVar5,uVar13,uVar12,
                              uVar20);
    }
    local_8._0_1_ = 1;
    FUN_00443b00(0,local_94);
    pvVar4 = operator_new(0x88);
    local_8._0_1_ = 5;
    if (pvVar4 == (void *)0x0) {
      local_98 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar16 = param_1[8];
      uVar15 = param_1[7];
      uVar13 = 3;
      uVar14 = 0;
      pcVar18 = FUN_00585400;
      puVar5 = (undefined4 *)FUN_004141e0(1,1,0xef,0x14);
      local_98 = FUN_004fda70(*puVar5,puVar5[1],puVar5[2],puVar5[3],pcVar18,uVar14,uVar13,uVar15,
                              uVar16,uVar20);
    }
    local_8._0_1_ = 1;
    FUN_00443b00(1,local_98);
    FUN_00443b00(2,local_90);
    pvVar4 = operator_new(0x4c);
    local_8._0_1_ = 6;
    if (pvVar4 == (void *)0x0) {
      local_9c = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar12 = 0;
      uVar13 = 3;
      pcVar18 = FUN_005852a0;
      uVar16 = 9;
      puVar5 = param_1;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)(*piVar2 + 8);
      uVar15 = 9;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar15);
      puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
      uVar16 = puVar6[1];
      uVar15 = *puVar6;
      uVar14 = 9;
      FUN_004289c0(5);
      puVar6 = (undefined4 *)FUN_004289a0(uVar14);
      local_9c = FUN_004fe430(*(undefined4 *)*puVar6,uVar15,uVar16,pcVar18,puVar5,uVar13,uVar12,
                              uVar20);
    }
    local_8._0_1_ = 1;
    FUN_00443b00(3,local_9c);
    pvVar4 = operator_new(0x4c);
    local_8._0_1_ = 7;
    if (pvVar4 == (void *)0x0) {
      local_a0 = 0;
    }
    else {
      uVar20 = param_1[6];
      uVar12 = 0;
      uVar13 = 3;
      pcVar18 = FUN_005a9c50;
      uVar16 = 10;
      puVar5 = param_1;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)(*piVar2 + 8);
      uVar15 = 10;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar15);
      puVar6 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
      uVar16 = puVar6[1];
      uVar15 = *puVar6;
      uVar14 = 10;
      FUN_004289c0(5);
      puVar6 = (undefined4 *)FUN_004289a0(uVar14);
      local_a0 = FUN_004fe430(*(undefined4 *)*puVar6,uVar15,uVar16,pcVar18,puVar5,uVar13,uVar12,
                              uVar20);
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    FUN_00443b00(4,local_a0);
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 585b50  FUN_00585b50  size=44 ===== */

void * __thiscall FUN_00585b50(void *param_1,uint param_2)

{
  FUN_00585b80();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 585b80  FUN_00585b80  size=163 ===== */

void __fastcall FUN_00585b80(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f3933;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071fdac;
  local_8 = 1;
  if (param_1[6] != 0) {
    if (param_1[6] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[6] = 0;
  }
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  FUN_005a8ca0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 585c30  FUN_00585c30  size=65 ===== */

void __fastcall FUN_00585c30(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_005a9600(DAT_007a8d90);
  if (cVar1 != '\0') {
    FUN_005a9c50(DAT_007a8d90);
  }
  FUN_00443f90();
  *(undefined1 *)(param_1 + 0x10) = 0;
  return;
}



/* ===== 585c80  FUN_00585c80  size=118 ===== */

void __fastcall FUN_00585c80(int param_1)

{
  FUN_00443fc0();
  if ((*(char *)(param_1 + 0x10) == '\0') &&
     ((((*(int *)(param_1 + 0x14) == 3 || (*(int *)(param_1 + 0x14) == 5)) ||
       (*(int *)(param_1 + 0x14) == 9)) ||
      (((*(int *)(param_1 + 0x14) == 0x14 || (*(int *)(param_1 + 0x14) == 0x15)) ||
       (*(int *)(param_1 + 0x14) == 0x12)))))) {
    FUN_00566ee0(&DAT_0071fc68,0x28,DAT_0077320c,*(undefined4 *)(param_1 + 0x14),0);
  }
  return;
}



/* ===== 585d00  FUN_00585d00  size=767 ===== */

void __thiscall
FUN_00585d00(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char local_244;
  undefined1 local_243 [255];
  char local_144 [260];
  uint local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [16];
  
  local_40 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18),
               *(int *)(param_1 + 0x1c) + *(int *)(*(int *)(param_1 + 0x18) + 0x14),
               *(int *)(param_1 + 0x20) + *(int *)(*(int *)(param_1 + 0x18) + 0x18));
  if (((param_2 == 0x201) || (param_2 == 0x204)) && (cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0'))
  {
    FUN_005a9680(param_1);
  }
  FUN_004295a0(local_14,*(int *)(param_1 + 0x18) + 0x14);
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    DAT_007aadb4 = param_1;
    if ((param_2 == 0x204) && ((param_3 & 4) != 0)) {
      FUN_00428930(&local_38,*(int *)(param_1 + 0x18) + 0x14);
      local_30 = FUN_004bf000(local_38,local_34);
      if ((-1 < local_30) &&
         ((local_30 < *(int *)(DAT_009dfe4c + 0x2c) &&
          (local_3c = *(int *)(*(int *)(DAT_009dfe4c + 0x58) + local_30 * 4), local_3c != 0)))) {
        local_244 = '\0';
        memset(local_243,0,0xff);
        strcpy_s(&local_244,0x100,*(char **)(local_3c + 0xc));
        FUN_004a5ea0(&local_244);
        FUN_004a5c90(&local_244);
        pcVar3 = &local_244;
        uVar2 = FUN_004021a0(0xaa3);
        sprintf(local_144,s___s__s_0071fc70,uVar2,pcVar3);
        (**(code **)(*DAT_007ab200 + 0x78))(local_144);
        (**(code **)(*DAT_007ab200 + 0x18))();
      }
      goto LAB_00585fef;
    }
    if (param_2 == 0x206) {
      FUN_005a9c50(param_1);
      goto LAB_00585fef;
    }
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    FUN_00428930(&local_1c,*(int *)(param_1 + 0x18) + 0x14);
    FUN_004be420(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18));
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(param_2,param_3,local_1c,local_18);
    if ((cVar1 == '\0') && (cVar1 = FUN_0041c7f0(&param_4), cVar1 == '\0')) {
      DAT_007aadb4 = 0;
    }
  }
LAB_00585fef:
  FUN_006ccf30();
  return;
}



/* ===== 586000  FUN_00586000  size=53 ===== */

bool __thiscall FUN_00586000(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(param_2,param_3);
  return cVar1 != '\0';
}



/* ===== 586040  FUN_00586040  size=31 ===== */

void FUN_00586040(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_005013c0(extraout_var);
  return;
}



/* ===== 586060  FUN_00586060  size=31 ===== */

void FUN_00586060(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_00501410(extraout_var);
  return;
}



/* ===== 586080  FUN_00586080  size=2443 ===== */

void __fastcall FUN_00586080(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char local_f4 [40];
  size_t local_cc;
  size_t local_c8;
  size_t local_c4;
  uint local_c0;
  uint local_bc;
  int local_b8;
  char local_b4 [40];
  int local_8c;
  char local_88 [20];
  char local_74 [20];
  uint local_60;
  char local_5c [64];
  char local_1c [20];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(*(int *)(param_1 + 8) + 0x2c) < 2) {
    iVar1 = FUN_00443b20(2);
    *(undefined4 *)(iVar1 + 0x54) = 1;
    iVar1 = FUN_00443b20(2);
    *(undefined4 *)(*(int *)(iVar1 + 0x5c) + 0x68) = 1;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar5 = FUN_00443b20(2);
    *(int *)(iVar5 + 0x54) = iVar1 + -1;
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar5 = FUN_00443b20(2);
    *(int *)(*(int *)(iVar5 + 0x5c) + 0x68) = iVar1 + -1;
  }
  if (DAT_00768d30 == 0x1f) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x18) + DAT_008bf90c;
    piVar2 = (int *)FUN_004289c0(5);
    iVar1 = iVar1 + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x14) + DAT_008bf908;
    piVar2 = (int *)FUN_004289c0(5);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
    uVar7 = DAT_007a83f0;
    piVar2 = (int *)FUN_004289c0(5);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
    FUN_00424d40(uVar7,iVar5,iVar1);
  }
  else if (DAT_00768d30 != 0) {
    uVar3 = DAT_00768d30 & 0xffff;
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x18) + DAT_008bf90c;
    piVar2 = (int *)FUN_004289c0(5);
    iVar1 = iVar1 + *(int *)(*(int *)(*piVar2 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x14) + DAT_008bf908;
    piVar2 = (int *)FUN_004289c0(5);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar2 + 0x14) + 4);
    uVar7 = DAT_007a83f0;
    piVar2 = (int *)FUN_004289c0(5);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x14));
    FUN_00428750(uVar7,iVar5,iVar1,uVar3);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x18) + DAT_008bf90c;
  iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x14) + DAT_008bf908;
  uVar7 = DAT_007a83f0;
  piVar2 = (int *)FUN_004289c0(5);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  FUN_0041c370(uVar7,iVar5,iVar1);
  FUN_00443f40();
  (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  local_60 = FUN_00584560();
  local_bc = FUN_004b4bf0();
  local_b8 = 0;
  local_8c = (int)DAT_009e02a8;
  sprintf(local_5c,&DAT_0071fc78,local_60);
  if (*(int *)(DAT_009dfe4c + 0xa0) == 0) {
    sprintf(local_88,&DAT_0071fc7c,DAT_007aa7f0);
  }
  else if (*(int *)(DAT_009dfe4c + 0xa0) == 1) {
    sprintf(local_74,&DAT_0071fc80,DAT_007aa7f4);
  }
  else {
    sprintf(local_1c,&DAT_0071fc84,local_bc,local_b8);
  }
  FUN_004b9b70(local_5c);
  FUN_004b9b70(local_1c);
  if ((((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_1 + 0x14) == 6)) ||
      (*(int *)(param_1 + 0x14) == 7)) || (*(int *)(param_1 + 0x14) == 0xd)) {
    if (*(int *)(DAT_009dfe4c + 0xa0) == 0) {
      local_c0 = DAT_007aa7f0;
      sprintf(local_b4,s__s__s_0071fc88,local_5c,local_88);
    }
    else if (*(int *)(DAT_009dfe4c + 0xa0) == 1) {
      local_c0 = DAT_007aa7f4;
      sprintf(local_b4,s__s__s_0071fc90,local_5c,local_74);
    }
    else {
      local_c0 = local_bc;
      sprintf(local_b4,s__s__s_0071fc98,local_5c,local_1c);
    }
    if (local_c0 < local_60) {
      local_8c = (int)DAT_009e02ac;
    }
  }
  else if (((*(int *)(param_1 + 0x14) == 3) || (*(int *)(param_1 + 0x14) == 5)) ||
          (*(int *)(param_1 + 0x14) == 0xc)) {
    iVar1 = FUN_005845d0();
    local_60 = iVar1 * *(int *)(param_1 + 0x24);
    sprintf(local_5c,&DAT_0071fca0,local_60);
    sprintf(local_1c,&DAT_0071fca4,local_bc,local_b8);
    FUN_004b9b70(local_5c);
    FUN_004b9b70(local_1c);
    sprintf(local_b4,s__s__s_0071fca8,local_5c,local_1c);
    if ((local_b8 < 1) && ((local_b8 < 0 || (local_bc < local_60)))) {
      local_8c = (int)DAT_009e02ac;
    }
  }
  else if (*(int *)(param_1 + 0x14) == 0xf) {
    sprintf(local_1c,&DAT_0071fcb0,*(undefined4 *)(DAT_009dfe4c + 0x9c));
    sprintf(local_b4,s__s__s_0071fcb4,local_5c,local_1c);
    if (*(uint *)(DAT_009dfe4c + 0x9c) < local_60) {
      local_8c = (int)DAT_009e02ac;
    }
  }
  else if (*(int *)(param_1 + 0x14) == 0x10) {
    sprintf(local_1c,&DAT_0071fcbc,*(undefined4 *)(DAT_009dfe4c + 0x9c));
    sprintf(local_b4,s__s__s_0071fcc0,local_5c,local_1c);
    if (*(uint *)(DAT_009dfe4c + 0x9c) < local_60) {
      local_8c = (int)DAT_009e02ac;
    }
  }
  else if (*(int *)(param_1 + 0x14) == 1) {
    if (*(int *)(DAT_009dfe4c + 0xa0) == 7) {
      sprintf(local_b4,&DAT_0071fcc8,local_5c);
    }
    else {
      uVar7 = FUN_00584630();
      uVar7 = FUN_00584690(uVar7);
      sprintf(local_b4,s__d__d_0071fccc,uVar7);
    }
  }
  else {
    sprintf(local_b4,&DAT_0071fcd4,local_5c);
  }
  if (DAT_008ccc44 == '\0') {
    local_c4 = strlen(local_b4);
    if (((*(int *)(DAT_009dfe4c + 0xa0) == 7) || (*(int *)(DAT_009dfe4c + 0xa0) == 0xba0)) ||
       (*(int *)(DAT_009dfe4c + 0xa0) == 0x174)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x18) + DAT_008bf90c;
      uVar7 = 8;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar7);
      iVar1 = iVar1 + *(int *)(*piVar2 + 8);
      iVar5 = *(int *)(*(int *)(param_1 + 0x18) + 0x14) + DAT_008bf908;
      uVar7 = 8;
      FUN_004289c0(5);
      piVar2 = (int *)FUN_004289a0(uVar7);
      iVar5 = iVar5 + *(int *)(*piVar2 + 4);
      uVar6 = 8;
      uVar7 = DAT_007a83f0;
      FUN_004289c0(5);
      puVar4 = (undefined4 *)FUN_004289a0(uVar6);
      FUN_0041c3b0(*(undefined4 *)*puVar4);
      FUN_0041c370(uVar7,iVar5,iVar1);
      FUN_0046bf40(DAT_007a83f0,local_b4,local_c4,
                   *(int *)(*(int *)(param_1 + 0x18) + 0x14) + 0x4b + DAT_008bf908,
                   *(int *)(*(int *)(param_1 + 0x18) + 0x18) + 0x16 + DAT_008bf90c,local_8c,1);
    }
  }
  else if (DAT_008ccc44 == '\x04') {
    local_c8 = strlen(local_b4);
    FUN_0046bf40(DAT_007a83f0,local_b4,local_c8,
                 *(int *)(*(int *)(param_1 + 0x18) + 0x14) + 0x13 + DAT_008bf908,
                 *(int *)(*(int *)(param_1 + 0x18) + 0x18) + 0x16 + DAT_008bf90c,local_8c,1);
  }
  if (((*(int *)(param_1 + 0x14) == 3) || (*(int *)(param_1 + 0x14) == 5)) ||
     ((*(int *)(param_1 + 0x14) == 9 || (*(int *)(param_1 + 0x14) == 0x12)))) {
    if (*(int *)(param_1 + 0x14) == 5) {
      sprintf(local_f4,s__d_200_0071fcd8,*(undefined4 *)(DAT_009dfe4c + 0x2c));
    }
    else if (*(int *)(param_1 + 0x14) == 9) {
      sprintf(local_f4,s__d_100_0071fce0,*(undefined4 *)(DAT_009dfe4c + 0x2c));
    }
    else if (*(int *)(param_1 + 0x14) == 0x12) {
      sprintf(local_f4,s__d__d_0071fce8,*(undefined4 *)(DAT_009dfe4c + 0x2c),
              *(undefined4 *)(param_1 + 0x28));
    }
    else {
      sprintf(local_f4,s__d_150_0071fcf0,*(undefined4 *)(DAT_009dfe4c + 0x2c));
    }
    local_cc = strlen(local_f4);
    FUN_0046bf40(DAT_007a83f0,local_f4,local_cc,
                 *(int *)(*(int *)(param_1 + 0x18) + 0x14) + 0xc1 + DAT_008bf908,
                 *(int *)(*(int *)(param_1 + 0x18) + 0x18) + 0x128 + DAT_008bf90c,local_8c,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 586a10  FUN_00586a10  size=680 ===== */

void __thiscall FUN_00586a10(int param_1,char param_2)

{
  undefined4 uVar1;
  char local_bc [40];
  int local_94;
  char local_90 [20];
  char local_7c [20];
  size_t local_68;
  char local_64 [40];
  undefined4 local_3c;
  char local_38 [20];
  char local_24 [20];
  uint local_10;
  size_t local_c;
  int *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 == '\0') {
    local_8 = (int *)FUN_00443b20(0);
    (**(code **)(*local_8 + 8))(DAT_007a83f0,0xa3,0x13b);
    local_8 = (int *)FUN_00443b20(1);
    (**(code **)(*local_8 + 8))(DAT_007a83f0,0xc3,0x13b);
    local_3c = FUN_00584560();
    sprintf(local_38,&DAT_0071fcf8,local_3c);
    uVar1 = FUN_004b4bf0();
    sprintf(local_24,&DAT_0071fcfc,uVar1);
    FUN_004b9b70(local_24);
    FUN_004b9b70(local_38);
    if (((*(int *)(param_1 + 0x14) == 3) || (*(int *)(param_1 + 0x14) == 5)) ||
       (*(int *)(param_1 + 0x14) == 0xc)) {
      local_94 = FUN_005845d0();
      local_94 = local_94 * *(int *)(param_1 + 0x24);
      sprintf(local_90,&DAT_0071fd00,local_94);
      uVar1 = FUN_004b4bf0();
      sprintf(local_7c,&DAT_0071fd04,uVar1);
      FUN_004b9b70(local_90);
      FUN_004b9b70(local_7c);
      sprintf(local_bc,s__s__s_0071fd08,local_90,local_7c);
      local_68 = strlen(local_bc);
      FUN_0046b980(DAT_007a83f0,local_bc,0x2b,0x13c,DAT_00762a98,1);
    }
    else {
      if (((((*(int *)(param_1 + 0x14) == 0) || (*(int *)(param_1 + 0x14) == 6)) ||
           ((*(int *)(param_1 + 0x14) == 7 ||
            ((*(int *)(param_1 + 0x14) == 3 || (*(int *)(param_1 + 0x14) == 5)))))) ||
          (*(int *)(param_1 + 0x14) == 0xc)) || (*(int *)(param_1 + 0x14) == 0xd)) {
        sprintf(local_64,s__s__s_0071fd10,local_38,local_24);
      }
      else {
        sprintf(local_64,&DAT_0071fd18,local_38);
      }
      local_c = strlen(local_64);
      FUN_0046bf40(DAT_007a83f0,local_64,local_c,0x2b,0x13c,(int)DAT_009e02a8,1);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 586cc0  FUN_00586cc0  size=257 ===== */

void __fastcall FUN_00586cc0(int param_1)

{
  char cVar1;
  char local_9;
  
  if (*(int *)(param_1 + 0x14) == 0xb) {
    FUN_005a9c50(param_1);
    return;
  }
  local_9 = '\x01';
  *(undefined1 *)(param_1 + 0x10) = 1;
  if (*(int *)(param_1 + 0x14) == 6) {
    FUN_00584ef0();
  }
  else if (*(int *)(param_1 + 0x14) == 7) {
    FUN_00584f60();
  }
  else if (*(int *)(param_1 + 0x14) == 0xd) {
    local_9 = FUN_00584c50(0);
  }
  else {
    if (*(int *)(param_1 + 0x14) == 0xe) {
      cVar1 = FUN_00584c50(1);
    }
    else {
      if ((*(int *)(param_1 + 0x14) != 0xf) && (*(int *)(param_1 + 0x14) != 0x10)) {
        FUN_00584c50(*(undefined4 *)(param_1 + 0x14));
        goto LAB_00586d91;
      }
      cVar1 = FUN_00584e00(*(undefined4 *)(param_1 + 0x14));
    }
    if (cVar1 == '\0') {
      return;
    }
  }
LAB_00586d91:
  if ((local_9 != '\0') && (cVar1 = FUN_005a9600(DAT_009dfe48), cVar1 != '\0')) {
    FUN_005a9c50(DAT_009dfe48);
  }
  return;
}



/* ===== 586dd0  FUN_00586dd0  size=347 ===== */

void FUN_00586dd0(int param_1,undefined4 param_2)

{
  char cVar1;
  char *_Format;
  undefined4 uVar2;
  char local_114 [256];
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = *(int *)(*(int *)(DAT_009dfe4c + 0x58) + *(int *)(DAT_009dfe48 + 0x2c) * 4);
  if (param_1 == 0) {
    cVar1 = FUN_00586f30(param_2);
    if (cVar1 == '\0') {
      *(undefined4 *)(local_8 + 0x4f0) = 0;
    }
    local_c = *(int *)(DAT_009dfe48 + 0x2c);
    do {
      local_c = local_c + 1;
      if (*(int *)(DAT_009dfe4c + 0x2c) <= local_c) {
        FUN_00437090();
        FUN_00586cc0();
        goto LAB_00586f1f;
      }
      local_10 = *(int *)(*(int *)(DAT_009dfe4c + 0x58) + local_c * 4);
    } while ((*(int *)(local_10 + 0x4f0) == 0) ||
            (cVar1 = FUN_00586fc0((int)*(short *)(local_10 + 0x82)), cVar1 == '\0'));
    *(int *)(DAT_009dfe48 + 0x2c) = local_c;
    uVar2 = *(undefined4 *)(local_10 + 0xc);
    _Format = (char *)FUN_004021a0(0xc3d);
    sprintf_s(local_114,0x100,_Format,uVar2);
    FUN_00437090();
    FUN_00402240(local_114,1,FUN_00586dd0,1);
    (**(code **)(*DAT_007ab200 + 0x18))();
  }
  else {
    *(undefined4 *)(DAT_009dfe48 + 0x2c) = 0;
  }
LAB_00586f1f:
  FUN_006ccf30();
  return;
}



/* ===== 586f30  FUN_00586f30  size=133 ===== */

undefined1 FUN_00586f30(short *param_1)

{
  undefined1 local_c;
  undefined1 local_8;
  
  if (DAT_007aadb9 == '\x04') {
    if (((((char)*param_1 == 'y') || ((char)*param_1 == 'Y')) || (*param_1 == -0x667e)) ||
       (*param_1 == 0x7882)) {
      local_8 = 1;
      local_c = local_8;
    }
    else {
      local_8 = 0;
      local_c = local_8;
    }
  }
  else if (((char)*param_1 == 'y') || ((char)*param_1 == 'Y')) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}



/* ===== 586fc0  FUN_00586fc0  size=79 ===== */

undefined4 __thiscall FUN_00586fc0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00433ce0(param_1);
    if (uVar1 <= local_8) {
      return 0;
    }
    piVar2 = (int *)FUN_00433ba0(local_8);
    if (param_2 == *piVar2) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 587010  FUN_00587010  size=78 ===== */

undefined4 __fastcall FUN_00587010(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3958;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00587060(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 587060  FUN_00587060  size=115 ===== */

int FUN_00587060(void)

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
  puStack_c = &LAB_006f3988;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00587510();
  FUN_00587440();
  local_8 = 0;
  uStack_20 = 0x5870aa;
  uVar1 = FUN_00587230();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5870e0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f39b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00587330(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 587140  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f39e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 587190  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f3a18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5871e0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f3a48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005874b0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 587230  FUN_00587230  size=172 ===== */

undefined4 FUN_00587230(void)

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
  puStack_c = &LAB_006f3a70;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_005787f0(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_00538bd0(local_1c,puVar2);
  FUN_00578810(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_005785e0(local_1c,puVar2);
  FUN_00578810(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 587330  FUN_00587330  size=103 ===== */

void __fastcall FUN_00587330(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_005873a0();
  p_Var1 = (_Container_proxy *)FUN_00538bd0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_005785e0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_00578730(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5873a0  FUN_005873a0  size=159 ===== */

void __fastcall FUN_005873a0(int param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_00538bd0(*(undefined4 *)(param_1 + 0x14));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_00538bd0(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_005785e0(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar2 = (undefined4 *)FUN_00538bd0(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_00578730(local_8,1);
    local_8 = p_Var1;
  }
  return;
}



/* ===== 587440  FUN_00587440  size=112 ===== */

undefined4 FUN_00587440(void)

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
  puStack_c = &LAB_006f3a98;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005875b0(&stack0x00000004);
  FUN_00587540();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005875b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5874b0  FUN_005874b0  size=94 ===== */

void __fastcall FUN_005874b0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f3ac8;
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



/* ===== 587510  FUN_00587510  size=14 ===== */

undefined4 __fastcall FUN_00587510(undefined4 param_1)

{
  return param_1;
}



/* ===== 587520  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005876f0(param_1,this);
  return;
}



/* ===== 587540  FUN_00587540  size=112 ===== */

undefined4 FUN_00587540(void)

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
  puStack_c = &LAB_006f3af8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005875b0(&stack0x00000004);
  FUN_005875c0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00587700();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5875b0  FUN_005875b0  size=16 ===== */

undefined4 __fastcall FUN_005875b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5875c0  FUN_005875c0  size=112 ===== */

undefined4 FUN_005875c0(void)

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
  puStack_c = &LAB_006f3b28;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005875b0(&stack0x00000004);
  FUN_00587630();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00587710();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 587630  FUN_00587630  size=182 ===== */

undefined4 * __fastcall FUN_00587630(undefined4 *param_1)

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
  puStack_c = &LAB_006f3b69;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00587720(&stack0x00000004);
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



/* ===== 5876f0  FUN_005876f0  size=5 ===== */

void FUN_005876f0(void)

{
  return;
}



/* ===== 587700  FUN_00587700  size=16 ===== */

undefined4 __fastcall FUN_00587700(undefined4 param_1)

{
  return param_1;
}



/* ===== 587710  FUN_00587710  size=16 ===== */

undefined4 __fastcall FUN_00587710(undefined4 param_1)

{
  return param_1;
}



/* ===== 587720  FUN_00587720  size=16 ===== */

undefined4 __fastcall FUN_00587720(undefined4 param_1)

{
  return param_1;
}



/* ===== 587730  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f3b98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005873a0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 587790  FUN_00587790  size=50 ===== */

void __fastcall FUN_00587790(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}



/* ===== 5877d0  FUN_005877d0  size=77 ===== */

void __thiscall FUN_005877d0(undefined4 *param_1,int param_2)

{
  void *pvVar1;
  
  if ((int)param_1[3] < param_2) {
    param_1[3] = param_2 + 0x20U & 0xffffffe0;
    pvVar1 = realloc((void *)*param_1,param_1[3] << 1);
    *param_1 = pvVar1;
  }
  param_1[1] = param_2;
  return;
}



/* ===== 587820  FUN_00587820  size=276 ===== */

undefined4 * __fastcall FUN_00587820(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3bd6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071fe0c;
  FUN_004c36c0();
  FUN_004c36c0();
  FUN_004292f0();
  FUN_0058e8b0();
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0x14] = 0x7fffffff;
  param_1[0x15] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x1c] = 0;
  param_1[0x21] = 0;
  param_1[0x1e] = 0;
  param_1[0x27] = 0;
  param_1[0xab] = 0xffffffff;
  param_1[0x26] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 587940  FUN_00587940  size=13 ===== */

void FUN_00587940(void)

{
  return;
}



/* ===== 587950  FUN_00587950  size=11 ===== */

void FUN_00587950(void)

{
  return;
}



/* ===== 587960  FUN_00587960  size=13 ===== */

void FUN_00587960(void)

{
  return;
}



/* ===== 587970  FUN_00587970  size=13 ===== */

void FUN_00587970(void)

{
  return;
}



/* ===== 587980  FUN_00587980  size=13 ===== */

void FUN_00587980(void)

{
  return;
}



/* ===== 587990  FUN_00587990  size=11 ===== */

void FUN_00587990(void)

{
  return;
}



/* ===== 5879a0  FUN_005879a0  size=37 ===== */

void __thiscall FUN_005879a0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x80))(param_2,param_3);
  return;
}



/* ===== 5879d0  FUN_005879d0  size=37 ===== */

void __thiscall FUN_005879d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0x84))(param_2,param_3);
  return;
}



/* ===== 587a00  FUN_00587a00  size=13 ===== */

void FUN_00587a00(void)

{
  return;
}



/* ===== 587a10  FUN_00587a10  size=44 ===== */

void * __thiscall FUN_00587a10(void *param_1,uint param_2)

{
  FUN_00587a40();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 587a40  FUN_00587a40  size=102 ===== */

void __fastcall FUN_00587a40(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f3c16;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071fe0c;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  FUN_004433e0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 587ab0  FUN_00587ab0  size=45 ===== */

void __fastcall FUN_00587ab0(int *param_1)

{
  (**(code **)(*param_1 + 0x94))(0);
  (**(code **)(*param_1 + 0x98))();
  return;
}



/* ===== 587ae0  FUN_00587ae0  size=307 ===== */

void __fastcall FUN_00587ae0(int *param_1)

{
  int local_8;
  
  for (local_8 = 0; local_8 < param_1[0xb]; local_8 = local_8 + 1) {
    free(*(void **)(param_1[10] + local_8 * 0x10));
  }
  free((void *)param_1[10]);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x16] = 0;
  param_1[0x1d] = 0x7fffffff;
  param_1[0x13] = 0;
  FUN_00587c20(1);
  FUN_00587790();
  *(int *)(param_1[10] + 8) = param_1[0x12];
  param_1[0x17] = param_1[0x12];
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  (**(code **)(*param_1 + 0x94))(0);
  (**(code **)(*param_1 + 0x98))();
  return;
}



/* ===== 587c20  FUN_00587c20  size=80 ===== */

void __thiscall FUN_00587c20(int param_1,int param_2)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x30) < param_2) {
    *(uint *)(param_1 + 0x30) = param_2 + 0x3fU & 0xffffffc0;
    pvVar1 = realloc(*(void **)(param_1 + 0x28),*(int *)(param_1 + 0x30) << 4);
    *(void **)(param_1 + 0x28) = pvVar1;
  }
  *(int *)(param_1 + 0x2c) = param_2;
  return;
}



/* ===== 587c70  FUN_00587c70  size=143 ===== */

undefined4 * __thiscall FUN_00587c70(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_8;
  
  FUN_004c36c0();
  local_8 = *(int *)(param_3 + 4);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
  uVar1 = FUN_00587d00(&local_8);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  *(int *)(param_3 + 4) = *(int *)(param_3 + 4) - local_8;
  uVar2 = FUN_00587d90(uVar1,param_3);
  *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + local_8;
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 587d00  FUN_00587d00  size=138 ===== */

int __thiscall FUN_00587d00(int param_1,int *param_2)

{
  undefined4 local_10;
  undefined4 local_8;
  
  local_10 = 0;
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
LAB_00587d73:
      *param_2 = local_10 - *(int *)(param_1 + 0x38);
      return local_8;
    }
    local_10 = local_10 + *(int *)(*(int *)(param_1 + 0x28) + 8 + local_8 * 0x10);
    if (*param_2 + *(int *)(param_1 + 0x38) < local_10) {
      local_10 = local_10 - *(int *)(*(int *)(param_1 + 0x28) + 8 + local_8 * 0x10);
      goto LAB_00587d73;
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 587d90  FUN_00587d90  size=394 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void __thiscall FUN_00587d90(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  undefined1 *apuStack_38 [5];
  int *local_24;
  uint local_20;
  int local_1c;
  undefined1 *local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10 = (undefined4 *)(param_2 * 0x10 + param_1[10]);
  iVar1 = local_10[1];
  apuStack_38[3] = (undefined1 *)0x587dc2;
  apuStack_38[4] = (undefined1 *)(apuStack_38 + iVar1 * -2 + 4);
  local_18 = (undefined1 *)(apuStack_38 + iVar1 * -2 + 4);
  local_24 = param_1;
  apuStack_38[iVar1 * -2 + 3] = (undefined1 *)(apuStack_38 + iVar1 * -2 + 4);
  apuStack_38[iVar1 * -2 + 2] = (undefined1 *)local_10[1];
  apuStack_38[iVar1 * -2 + 1] = (undefined1 *)*local_10;
  pcVar2 = *(code **)(*local_24 + 0xa0);
  apuStack_38[iVar1 * -2] = (undefined1 *)0x587dec;
  (*pcVar2)();
  local_c = -local_24[0xd];
  local_8 = 0;
  local_14 = local_24[0x1d] - local_24[0xd];
  if ((int)local_10[2] <= param_3[1]) {
    param_3[1] = local_10[2] + -1;
  }
  local_1c = 0;
  do {
    if (*(int *)(local_24[10] + 4 + param_2 * 0x10) <= local_1c) {
LAB_00587ef3:
      *param_3 = local_c;
      param_3[1] = local_8;
      apuStack_38[3] = (undefined1 *)0x587f14;
      FUN_006ccf30();
      return;
    }
    local_c = local_c + *(int *)(local_18 + local_1c * 4);
    if (((*param_3 < local_c) && (*param_3 < local_c - (*(int *)(local_18 + local_1c * 4) >> 1))) &&
       (param_3[1] < local_8 + local_24[0x12])) {
      local_c = local_c - *(int *)(local_18 + local_1c * 4);
      goto LAB_00587ef3;
    }
    if (local_14 < local_c) {
      local_8 = local_8 + local_24[0x12];
      if (param_3[1] < local_8) {
        local_8 = local_8 - local_24[0x12];
        local_c = local_c - *(int *)(local_18 + local_1c * 4);
        goto LAB_00587ef3;
      }
      local_c = -local_24[0xd];
    }
    else {
      local_1c = local_1c + 1;
    }
  } while( true );
}



/* ===== 587f20  FUN_00587f20  size=90 ===== */

void __thiscall
FUN_00587f20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_c [8];
  
  *(undefined4 *)(param_1 + 0x68) = param_2;
  *(undefined4 *)(param_1 + 0x6c) = param_3;
  *(undefined4 *)(param_1 + 0x60) = param_4;
  *(undefined4 *)(param_1 + 100) = param_5;
  puVar2 = (undefined4 *)
           FUN_00588340(local_c,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
  uVar1 = puVar2[1];
  *(undefined4 *)(param_1 + 0x3c) = *puVar2;
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  FUN_00587f80();
  return;
}



/* ===== 587f80  FUN_00587f80  size=383 ===== */

void __fastcall FUN_00587f80(int *param_1)

{
  bool bVar1;
  undefined1 local_14 [8];
  int local_c;
  int local_8;
  
  (**(code **)(*param_1 + 0x9c))(local_14);
  bVar1 = false;
  if (param_1[0xf] < 0) {
    param_1[0xd] = param_1[0xd] + param_1[0xf];
    param_1[0xf] = 0;
    bVar1 = true;
  }
  else if (local_c < param_1[0xf] + param_1[0x11]) {
    param_1[0xd] = ((param_1[0xf] + param_1[0x11]) - local_c) + param_1[0xd];
    param_1[0xf] = local_c - param_1[0x11];
    bVar1 = true;
  }
  if ((param_1[0x17] - local_8 < param_1[0xe]) && (-1 < param_1[0x17] - local_8)) {
    param_1[0x10] = param_1[0x10] - ((param_1[0x17] - local_8) - param_1[0xe]);
    param_1[0xe] = param_1[0x17] - local_8;
    bVar1 = true;
  }
  if (param_1[0x10] < 0) {
    param_1[0xe] = param_1[0xe] + param_1[0x10];
    param_1[0x10] = 0;
    bVar1 = true;
  }
  else if (local_8 < param_1[0x10] + param_1[0x12]) {
    param_1[0xe] = ((param_1[0x10] + param_1[0x12]) - local_8) + param_1[0xe];
    param_1[0x10] = local_8 - param_1[0x12];
    bVar1 = true;
  }
  (**(code **)(*param_1 + 0x98))();
  if (bVar1) {
    (**(code **)(*param_1 + 0x94))(0);
  }
  return;
}



/* ===== 588100  FUN_00588100  size=229 ===== */

void __thiscall FUN_00588100(int *param_1,int param_2)

{
  int local_24;
  int local_20;
  int local_1c;
  undefined1 local_14 [8];
  int local_c;
  
  (**(code **)(*param_1 + 0x9c))(local_14);
  if (param_2 + param_1[0xd] < 1) {
    local_1c = 0;
  }
  else {
    local_1c = param_2 + param_1[0xd];
  }
  if (local_1c < (param_1[0x16] - local_c) + param_1[0x11]) {
    if (param_2 + param_1[0xd] < 1) {
      local_20 = 0;
    }
    else {
      local_20 = param_2 + param_1[0xd];
    }
    local_24 = local_20;
  }
  else {
    local_24 = (param_1[0x16] - local_c) + param_1[0x11];
  }
  local_24 = local_24 - param_1[0xd];
  if (local_24 != 0) {
    param_1[0xd] = param_1[0xd] + local_24;
    param_1[0xf] = param_1[0xf] - local_24;
    (**(code **)(*param_1 + 0x98))();
    (**(code **)(*param_1 + 0x94))(0);
  }
  return;
}



/* ===== 5881f0  FUN_005881f0  size=88 ===== */

void __thiscall FUN_005881f0(int *param_1,char param_2)

{
  undefined1 local_18 [12];
  int local_c;
  int local_8;
  
  (**(code **)(*param_1 + 0x9c))(local_18);
  local_8 = -param_1[0x12];
  if (param_2 != '\0') {
    local_8 = param_1[0x12];
  }
  if (param_1[0x17] != local_c && -1 < param_1[0x17] - local_c) {
    FUN_00588250(local_8);
  }
  return;
}



/* ===== 588250  FUN_00588250  size=233 ===== */

void __thiscall FUN_00588250(int *param_1,int param_2)

{
  int local_24;
  int local_20;
  int local_1c;
  undefined1 local_14 [12];
  int local_8;
  
  (**(code **)(*param_1 + 0x9c))(local_14);
  if (local_8 <= param_1[0x17]) {
    if (param_2 + param_1[0xe] < 1) {
      local_1c = 0;
    }
    else {
      local_1c = param_2 + param_1[0xe];
    }
    if (local_1c < param_1[0x17] - local_8) {
      if (param_2 + param_1[0xe] < 1) {
        local_20 = 0;
      }
      else {
        local_20 = param_2 + param_1[0xe];
      }
      local_24 = local_20;
    }
    else {
      local_24 = param_1[0x17] - local_8;
    }
    local_24 = local_24 - param_1[0xe];
    if (local_24 != 0) {
      param_1[0xe] = param_1[0xe] + local_24;
      param_1[0x10] = param_1[0x10] - local_24;
      (**(code **)(*param_1 + 0x98))();
      (**(code **)(*param_1 + 0x94))(0);
    }
  }
  return;
}



/* ===== 588340  FUN_00588340  size=81 ===== */

undefined4 * FUN_00588340(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_14 [8];
  undefined4 local_c;
  int local_8;
  
  puVar1 = (undefined4 *)FUN_005883f0(local_14,param_2,param_3);
  local_c = *puVar1;
  local_8 = puVar1[1];
  iVar2 = FUN_005883a0(param_2);
  *param_1 = local_c;
  param_1[1] = iVar2 + local_8;
  return param_1;
}



/* ===== 5883a0  FUN_005883a0  size=79 ===== */

int __thiscall FUN_005883a0(int param_1,int param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = -*(int *)(param_1 + 0x38);
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    local_8 = local_8 + *(int *)(*(int *)(param_1 + 0x28) + 8 + local_c * 0x10);
  }
  return local_8;
}



/* ===== 5883f0  FUN_005883f0  size=305 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void __thiscall FUN_005883f0(int *param_1,int *param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 auStack_38 [3];
  undefined4 uStack_2c;
  undefined1 *local_28;
  int *local_24;
  uint local_20;
  int local_1c;
  undefined1 *local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10 = -param_1[0xd];
  local_c = 0;
  local_24 = param_1;
  if (param_4 == 0) {
    *param_2 = local_10;
    param_2[1] = 0;
  }
  else {
    local_8 = (undefined4 *)(param_3 * 0x10 + param_1[10]);
    uStack_2c = 0x588454;
    iVar2 = (local_8[1] * 4 + 4) * -2;
    local_28 = (undefined1 *)((int)&local_28 + iVar2);
    local_18 = (undefined1 *)((int)&local_28 + iVar2);
    *(int *)((int)&uStack_2c + iVar2) = (int)&local_28 + iVar2;
    *(undefined4 *)((int)auStack_38 + iVar2 + 8) = local_8[1];
    *(undefined4 *)((int)auStack_38 + iVar2 + 4) = *local_8;
    pcVar1 = *(code **)(*local_24 + 0xa0);
    *(undefined4 *)((int)auStack_38 + iVar2) = 0x58847e;
    (*pcVar1)();
    *(undefined4 *)(local_18 + local_8[1] * 4) = 0;
    local_14 = local_24[0x1d] - local_24[0xd];
    for (local_1c = 0; local_1c <= param_4; local_1c = local_1c + 1) {
      local_10 = local_10 + *(int *)(local_18 + local_1c * 4);
      if (local_14 < local_10) {
        local_10 = *(int *)(local_18 + local_1c * 4) - local_24[0xd];
        local_c = local_c + local_24[0x12];
      }
    }
    local_10 = local_10 - *(int *)(local_18 + param_4 * 4);
    *param_2 = local_10;
    param_2[1] = local_c;
  }
  uStack_2c = 0x58851b;
  FUN_006ccf30();
  return;
}



/* ===== 588530  FUN_00588530  size=3661 ===== */

void __thiscall FUN_00588530(int *param_1,void *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  size_t sVar3;
  int local_100;
  undefined1 local_f8 [8];
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  char local_dc [132];
  uint local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined1 local_1c [4];
  int local_18;
  int local_c;
  int local_8;
  
  local_58 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  param_1[0x13] = param_1[0x13] + param_1[0x1b];
  param_1[0x13] =
       (*(int *)(param_1[10] + 4 + param_1[0x18] * 0x10) - param_1[0x19]) + 1 + param_1[0x13];
  for (local_20 = param_1[0x1a]; local_20 <= param_1[0x18]; local_20 = local_20 + 1) {
    param_1[0x13] = param_1[0x13] - (*(int *)(param_1[10] + 4 + local_20 * 0x10) + 1);
    param_1[0x17] = param_1[0x17] - *(int *)(param_1[10] + 8 + local_20 * 0x10);
  }
  if (param_1[0x14] < param_1[0x13] + param_3) {
    func_0x05e703d1(0xffffffff);
    if (param_1[0x14] == param_1[0x13] || param_1[0x14] - param_1[0x13] < 0) {
      local_100 = 0;
    }
    else {
      local_100 = param_1[0x14] - param_1[0x13];
    }
    param_3 = local_100;
  }
  param_1[0x13] = param_1[0x13] + param_3;
  for (local_8 = 0; (local_8 != param_3 && (*(short *)((int)param_2 + local_8 * 2) != 10));
      local_8 = local_8 + 1) {
  }
  local_20 = 0;
  for (local_24 = local_8; local_24 != param_3; local_24 = local_24 + 1) {
    if (*(short *)((int)param_2 + local_24 * 2) == 10) {
      local_20 = local_20 + 1;
    }
  }
  if (local_20 == 0) {
    if (param_1[0x1a] == param_1[0x18]) {
      local_28 = *(int *)(param_1[10] + 4 + param_1[0x18] * 0x10) - param_1[0x19];
      FUN_005877d0(param_1[0x1b] + local_8 + local_28);
      memmove((void *)(*(int *)(param_1[10] + param_1[0x1a] * 0x10) + (param_1[0x1b] + local_8) * 2)
              ,(void *)(*(int *)(param_1[10] + param_1[0x18] * 0x10) + param_1[0x19] * 2),
              local_28 << 1);
      memcpy((void *)(*(int *)(param_1[10] + param_1[0x1a] * 0x10) + param_1[0x1b] * 2),param_2,
             local_8 << 1);
    }
    else {
      local_2c = *(int *)(param_1[10] + 4 + param_1[0x18] * 0x10) - param_1[0x19];
      FUN_005877d0(param_1[0x1b] + local_8 + local_2c);
      memmove((void *)(*(int *)(param_1[10] + param_1[0x1a] * 0x10) + (param_1[0x1b] + local_8) * 2)
              ,(void *)(*(int *)(param_1[10] + param_1[0x18] * 0x10) + param_1[0x19] * 2),
              local_2c << 1);
      memcpy((void *)(*(int *)(param_1[10] + param_1[0x1a] * 0x10) + param_1[0x1b] * 2),param_2,
             local_8 << 1);
      local_30 = param_1[0xb] - (param_1[0x18] + 1);
      FUN_00587c20(param_1[0x1a] + 1 + local_30);
      local_34 = param_1[0x1a];
      while (local_34 = local_34 + 1, local_34 <= param_1[0x18]) {
        free(*(void **)(param_1[10] + local_34 * 0x10));
      }
      memmove((void *)((param_1[0x1a] + 1) * 0x10 + param_1[10]),
              (void *)((param_1[0x18] + 1) * 0x10 + param_1[10]),local_30 << 4);
    }
    param_1[0x18] = param_1[0x1a];
    param_1[0x19] = param_1[0x1b] + local_8;
  }
  else {
    if (param_1[0x1a] == param_1[0x18]) {
      local_44 = param_1[0xb] - (param_1[0x18] + 1);
      FUN_00587c20(param_1[0x1a] + local_20 + 1 + local_44);
      memmove((void *)((param_1[0x1a] + 1 + local_20) * 0x10 + param_1[10]),
              (void *)((param_1[0x18] + 1) * 0x10 + param_1[10]),local_44 << 4);
      local_20 = 0;
      local_3c = local_8 + 1;
      local_38 = local_3c;
      for (; local_3c != param_3; local_3c = local_3c + 1) {
        if (*(short *)((int)param_2 + local_3c * 2) == 10) {
          local_20 = local_20 + 1;
          FUN_00587790();
          FUN_005877d0(local_3c - local_38);
          memcpy(*(void **)(param_1[10] + (param_1[0x1a] + local_20) * 0x10),
                 (void *)((int)param_2 + local_38 * 2),(local_3c - local_38) * 2);
          local_38 = local_3c + 1;
        }
      }
      local_40 = *(int *)(param_1[10] + 4 + param_1[0x18] * 0x10) - param_1[0x19];
      local_20 = local_20 + 1 + param_1[0x1a];
      FUN_00587790();
      FUN_005877d0((local_3c - local_38) + local_40);
      memcpy((void *)(*(int *)(param_1[10] + local_20 * 0x10) + (local_3c - local_38) * 2),
             (void *)(*(int *)(param_1[10] + param_1[0x18] * 0x10) + param_1[0x19] * 2),
             local_40 << 1);
      memcpy(*(void **)(param_1[10] + local_20 * 0x10),(void *)((int)param_2 + local_38 * 2),
             (local_3c - local_38) * 2);
      FUN_005877d0(param_1[0x1b] + local_8);
      memcpy((void *)(*(int *)(param_1[10] + param_1[0x1a] * 0x10) + param_1[0x1b] * 2),param_2,
             local_8 << 1);
    }
    else {
      FUN_005877d0(param_1[0x1b] + local_8);
      memcpy((void *)(*(int *)(param_1[10] + param_1[0x1a] * 0x10) + param_1[0x1b] * 2),param_2,
             local_8 << 1);
      local_4c = param_1[0xb] - (param_1[0x18] + 1);
      FUN_00587c20(param_1[0x1a] + local_20 + 1 + local_4c);
      local_3c = param_1[0x1a];
      while (local_3c = local_3c + 1, local_3c < param_1[0x18]) {
        free(*(void **)(param_1[10] + local_3c * 0x10));
      }
      memmove((void *)((param_1[0x1a] + local_20) * 0x10 + param_1[10]),
              (void *)(param_1[0x18] * 0x10 + param_1[10]),(local_4c + 1) * 0x10);
      local_20 = 0;
      local_3c = local_8 + 1;
      local_38 = local_3c;
      for (; local_3c != param_3; local_3c = local_3c + 1) {
        if (*(short *)((int)param_2 + local_3c * 2) == 10) {
          local_20 = local_20 + 1;
          FUN_00587790();
          FUN_005877d0(local_3c - local_38);
          memcpy(*(void **)(param_1[10] + (param_1[0x1a] + local_20) * 0x10),
                 (void *)((int)param_2 + local_38 * 2),(local_3c - local_38) * 2);
          local_38 = local_3c + 1;
        }
      }
      local_20 = local_20 + 1 + param_1[0x1a];
      local_48 = *(int *)(param_1[10] + 4 + local_20 * 0x10) - param_1[0x19];
      FUN_005877d0((local_3c - local_38) + local_48);
      memmove((void *)(*(int *)(param_1[10] + local_20 * 0x10) + (local_3c - local_38) * 2),
              (void *)(*(int *)(param_1[10] + local_20 * 0x10) + param_1[0x19] * 2),local_48 << 1);
      memcpy(*(void **)(param_1[10] + local_20 * 0x10),(void *)((int)param_2 + local_38 * 2),
             (local_3c - local_38) * 2);
    }
    param_1[0x18] = local_20;
    param_1[0x19] = local_3c - local_38;
  }
  for (local_20 = param_1[0x1a]; local_20 <= param_1[0x18]; local_20 = local_20 + 1) {
    FUN_005883f0(&local_54,local_20,*(undefined4 *)(param_1[10] + 4 + local_20 * 0x10));
    *(int *)(param_1[10] + 8 + local_20 * 0x10) = local_50 + param_1[0x12];
    param_1[0x17] = param_1[0x17] + *(int *)(param_1[10] + 8 + local_20 * 0x10);
    local_54 = local_54 + param_1[0xd];
    if (param_1[0x16] < local_54) {
      param_1[0x16] = local_54;
    }
  }
  (**(code **)(*param_1 + 0x9c))(local_1c);
  local_c = FUN_005883a0(param_1[0x1a]);
  if (local_18 < local_c) {
    local_18 = local_c;
  }
  (**(code **)(*param_1 + 0x94))(local_1c);
  param_1[0x1a] = param_1[0x18];
  param_1[0x1b] = param_1[0x19];
  piVar2 = (int *)FUN_00588340(local_f8,param_1[0x18],param_1[0x19]);
  iVar1 = piVar2[1];
  param_1[0xf] = *piVar2;
  param_1[0x10] = iVar1;
  FUN_00587f80();
  if ((0 < param_1[0x15]) && (0 < param_3)) {
    (**(code **)(*param_1 + 0x5c))(local_dc);
    sVar3 = strlen(local_dc);
    if ((uint)param_1[0x15] < sVar3) {
      func_0x05e703d1(0xffffffff);
      FUN_004c36c0();
      if ((param_1[0x1c] & 2U) != 0) goto LAB_0058936d;
      if (param_1[0x19] == 0) {
        if (param_1[0x18] != 0) {
          local_e4 = param_1[0x18] + -1;
          local_e0 = *(int *)(param_1[10] + 4 + local_e4 * 0x10);
          FUN_00587f20(local_e4,local_e0,param_1[0x18],param_1[0x19]);
          FUN_00588530(0,0);
        }
      }
      else {
        local_e0 = param_1[0x19] + -1;
        local_e4 = param_1[0x18];
        FUN_00587f20(local_e4,local_e0,param_1[0x18],param_1[0x19]);
        FUN_00588530(0,0);
      }
    }
  }
  if (((0 < param_1[0x1f]) && (0 < param_3)) &&
     ((local_e8 = (**(code **)(*param_1 + 0x90))(), param_1[0x1f] < local_e8 ||
      (param_1[0x1f] < param_1[0xb])))) {
    func_0x05e703d1(0xffffffff);
    FUN_004c36c0();
    if ((param_1[0x1c] & 2U) == 0) {
      if (param_1[0x19] == 0) {
        if (param_1[0x18] != 0) {
          local_f0 = param_1[0x18] + -1;
          local_ec = *(int *)(param_1[10] + 4 + local_f0 * 0x10);
          FUN_00587f20(local_f0,local_ec,param_1[0x18],param_1[0x19]);
          FUN_00588530(0,0);
        }
      }
      else {
        local_ec = param_1[0x19] + -1;
        local_f0 = param_1[0x18];
        FUN_00587f20(local_f0,local_ec,param_1[0x18],param_1[0x19]);
        FUN_00588530(0,0);
      }
    }
  }
LAB_0058936d:
  FUN_006ccf30();
  return;
}



/* ===== 589380  FUN_00589380  size=77 ===== */

void __fastcall FUN_00589380(int param_1)

{
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  FUN_00587ae0();
  if ((*(uint *)(param_1 + 0x70) & 4) != 0) {
    FUN_005893d0((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) - *(int *)(param_1 + 0x44));
  }
  return;
}



/* ===== 5893d0  FUN_005893d0  size=31 ===== */

void __thiscall FUN_005893d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x74) = param_2;
  *(undefined4 *)(param_1 + 0x58) = param_2;
  return;
}



/* ===== 5893f0  FUN_005893f0  size=105 ===== */

void __fastcall FUN_005893f0(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    free(*(void **)(*(int *)(param_1 + 0x28) + local_8 * 0x10));
  }
  free(*(void **)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}



/* ===== 589460  FUN_00589460  size=154 ===== */

void __thiscall FUN_00589460(int param_1,undefined2 *param_2)

{
  undefined4 *puVar1;
  int local_14;
  undefined2 *local_c;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    puVar1 = (undefined4 *)(local_8 * 0x10 + *(int *)(param_1 + 0x28));
    local_c = (undefined2 *)*puVar1;
    local_14 = puVar1[1];
    while (0 < local_14) {
      *param_2 = *local_c;
      param_2 = param_2 + 1;
      local_c = local_c + 1;
      local_14 = local_14 + -1;
    }
    local_8 = local_8 + 1;
    if (local_8 == *(int *)(param_1 + 0x2c)) break;
    *param_2 = 10;
    param_2 = param_2 + 1;
  }
  *param_2 = 0;
  return;
}



/* ===== 589500  FUN_00589500  size=226 ===== */

void __thiscall FUN_00589500(int param_1,undefined1 *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_18;
  int local_14;
  ushort *local_c;
  int local_8;
  
  local_8 = 0;
  while (puVar2 = (undefined4 *)(local_8 * 0x10 + *(int *)(param_1 + 0x28)),
        puVar2 != (undefined4 *)0x0) {
    local_c = (ushort *)*puVar2;
    local_14 = puVar2[1];
    while (iVar3 = local_14 + -1, 0 < local_14) {
      uVar1 = *local_c;
      local_c = local_c + 1;
      local_18 = (undefined1)uVar1;
      local_14 = iVar3;
      if ((uVar1 & 0xff00) == 0) {
        if ((uVar1 & 0x80) == 0) {
          *param_2 = local_18;
          param_2 = param_2 + 1;
        }
      }
      else {
        *param_2 = (char)(uVar1 >> 8);
        param_2[1] = local_18;
        param_2 = param_2 + 2;
      }
    }
    local_8 = local_8 + 1;
    if (local_8 == *(int *)(param_1 + 0x2c)) break;
    *param_2 = 10;
    param_2 = param_2 + 1;
  }
  *param_2 = 0;
  return;
}



/* ===== 5895f0  FUN_005895f0  size=87 ===== */

void FUN_005895f0(wchar_t *param_1)

{
  size_t sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  sVar1 = wcslen(param_1);
  FUN_00588530(param_1,sVar1);
  puVar2 = (undefined4 *)FUN_004a45c0(0,0);
  uVar4 = puVar2[1];
  uVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_004a45c0(0,0);
  FUN_00587f20(*puVar2,puVar2[1],uVar3,uVar4);
  return;
}



/* ===== 589650  FUN_00589650  size=225 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00589650(byte *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *local_1c;
  int local_18;
  uint local_14;
  size_t local_10;
  undefined1 *local_c;
  short *local_8;
  undefined4 *puVar3;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10 = strlen((char *)param_1);
  iVar1 = -(local_10 * 2 + 2);
  puVar2 = (undefined1 *)((int)&local_1c + iVar1);
  local_1c = (undefined1 *)((int)&local_1c + iVar1);
  local_c = (undefined1 *)((int)&local_1c + iVar1);
  local_8 = (short *)((int)&local_1c + iVar1);
  while (*param_1 != 0) {
    *(uint *)(puVar2 + -4) = (uint)*param_1;
    *(undefined4 *)(puVar2 + -8) = *(undefined4 *)(local_18 + 0x84);
    puVar3 = (undefined4 *)(puVar2 + -0xc);
    puVar2 = puVar2 + -0xc;
    *puVar3 = 0x5896ad;
    iVar1 = func_0x02d404e8();
    if ((iVar1 == 0) || (param_1[1] == 0)) {
      *local_8 = (short)(char)*param_1;
      param_1 = param_1 + 1;
    }
    else {
      *local_8 = CONCAT11(*param_1,param_1[1]);
      param_1 = param_1 + 2;
    }
    local_8 = local_8 + 1;
  }
  *local_8 = 0;
  *(undefined1 **)(puVar2 + -4) = local_c;
  *(undefined4 *)(puVar2 + -8) = 0x58971e;
  FUN_005895f0();
  FUN_006ccf30();
  return;
}



/* ===== 589740  FUN_00589740  size=72 ===== */

void __thiscall FUN_00589740(int *param_1,undefined4 param_2)

{
  undefined1 local_24 [16];
  undefined1 local_14 [16];
  
  FUN_00429320(local_14,param_2);
  FUN_00429320(local_24,param_1 + 1);
  (**(code **)(*param_1 + 0x4c))();
  return;
}



/* ===== 589790  FUN_00589790  size=331 ===== */

void __thiscall FUN_00589790(int param_1,int param_2)

{
  char local_230 [4];
  undefined4 local_22c;
  int local_228;
  undefined4 local_224;
  int local_220;
  char local_21c [516];
  uint local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(*DAT_007a83f0 + 0x44))(DAT_007a83f0,&local_224);
  local_8 = *(int *)(param_2 * 0x10 + *(int *)(param_1 + 0x28));
  local_220 = *(int *)(*(int *)(param_1 + 0x28) + 4 + param_2 * 0x10);
  local_10 = 0;
  memset(local_21c,0,0x200);
  for (local_228 = 0; local_228 < local_220; local_228 = local_228 + 1) {
    local_22c = FUN_005898e0(*(undefined2 *)(local_8 + local_228 * 2),local_230);
    strcat_s(local_21c,0x200,local_230);
  }
  local_c = FUN_0046d940(local_21c);
  local_14 = local_c / (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) + 1;
  (**(code **)(*DAT_007a83f0 + 0x68))(DAT_007a83f0,local_224);
  FUN_006ccf30();
  return;
}



/* ===== 5898e0  FUN_005898e0  size=74 ===== */

undefined4 FUN_005898e0(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0x80) {
    *param_2 = (undefined1)param_1;
    param_2[1] = 0;
    uVar1 = 1;
  }
  else {
    *param_2 = (char)((uint)param_1 >> 8);
    param_2[1] = (undefined1)param_1;
    param_2[2] = 0;
    uVar1 = 2;
  }
  return uVar1;
}



/* ===== 589930  FUN_00589930  size=80 ===== */

int __fastcall FUN_00589930(int *param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < param_1[0xb]; local_c = local_c + 1) {
    iVar1 = (**(code **)(*param_1 + 0x8c))(local_c);
    local_8 = iVar1 + local_8;
  }
  return local_8;
}



/* ===== 589980  FUN_00589980  size=425 ===== */

int * FUN_00589980(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int *local_3c;
  int *local_38;
  undefined1 local_34 [16];
  void *local_24;
  int *local_20;
  void *local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3c56;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((((param_5 == 0) || (param_5 == 0x3b5)) || (param_5 == 0x4e4)) ||
     (((param_6 & 2) == 0 && (DAT_0076ba30 != param_5)))) {
    param_3 = (param_3 / 6) * 6;
    param_4 = (param_4 / 0xc) * 0xc;
    local_1c = operator_new(0x2f8);
    local_8 = 0;
    if (local_1c == (void *)0x0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = (int *)FUN_0058d140();
    }
    local_18 = local_38;
    local_14 = local_38;
  }
  else {
    if (DAT_009dfe70 == 0) {
      DAT_009dfe70 = 1;
      FUN_00589e60(PTR_IMAGE_DOS_HEADER_007ab4c8,uVar1);
    }
    local_24 = operator_new(0x2f0);
    local_8 = 1;
    if (local_24 == (void *)0x0) {
      local_3c = (int *)0x0;
    }
    else {
      local_3c = (int *)FUN_00589d10();
    }
    local_20 = local_3c;
    local_14 = local_3c;
  }
  local_8 = 0xffffffff;
  local_14[1] = param_1;
  local_14[2] = param_2;
  local_14[3] = param_1 + param_3;
  local_14[4] = param_2 + param_4;
  FUN_00429320(local_34,local_14 + 1);
  local_14[0x1c] = param_6;
  local_14[0x21] = param_5;
  if ((param_6 & 8) != 0) {
    (**(code **)(*local_14 + 0x4c))();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ===== 589b30  FUN_00589b30  size=159 ===== */

void __thiscall FUN_00589b30(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 local_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0058ea60(param_1);
  puVar2 = (undefined4 *)FUN_004a5190(local_14);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_004a51c0(local_24);
    cVar1 = FUN_004a5380(uVar3);
    if (cVar1 == '\0') {
      return;
    }
    piVar4 = (int *)FUN_004a5320();
    if (*piVar4 == param_2) break;
    FUN_004a5340(local_1c,0);
  }
  local_2c = local_c;
  local_28 = local_8;
  FUN_004a5250(local_34,local_c,local_8);
  return;
}



/* ===== 589bd0  FUN_00589bd0  size=99 ===== */

undefined4 __fastcall FUN_00589bd0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  iVar2 = FUN_004a51f0(param_1);
  if (iVar2 != 0) {
    FUN_004a5190(local_c);
    uVar3 = FUN_004a51c0(local_14);
    cVar1 = FUN_004a5380(uVar3);
    if (cVar1 != '\0') {
      iVar2 = FUN_004a5320();
      return *(undefined4 *)(iVar2 + 4);
    }
  }
  return 0xffffffff;
}



/* ===== 589c40  FUN_00589c40  size=19 ===== */

void FUN_00589c40(undefined4 param_1)

{
  FUN_0058ea20(param_1);
  return;
}



/* ===== 589c60  FUN_00589c60  size=76 ===== */

void FUN_00589c60(int param_1)

{
  int *piVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_009dfe74 <= local_8) {
      return;
    }
    piVar1 = (int *)FUN_0058e990(local_8);
    if (*piVar1 == param_1) break;
    local_8 = local_8 + 1;
  }
  FUN_0058e9d0(local_8);
  return;
}



/* ===== 589cb0  FUN_00589cb0  size=15 ===== */

void FUN_00589cb0(void)

{
  FUN_0058e9b0();
  return;
}



/* ===== 589cc0  FUN_00589cc0  size=69 ===== */

void FUN_00589cc0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < DAT_009dfe74; local_8 = local_8 + 1) {
    uVar2 = 0;
    uVar1 = DAT_007669cc;
    FUN_0058e990(local_8);
    FUN_0058a810(uVar1,uVar2);
  }
  return;
}



/* ===== 589d10  FUN_00589d10  size=115 ===== */

undefined4 * __fastcall FUN_00589d10(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3c88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00587820(uVar1);
  *param_1 = &PTR_FUN_0071feb4;
  param_1[0xb6] = DAT_00762a98;
  param_1[0xb5] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 589d90  FUN_00589d90  size=44 ===== */

void * __thiscall FUN_00589d90(void *param_1,uint param_2)

{
  FUN_00589dc0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 589dc0  FUN_00589dc0  size=150 ===== */

void __fastcall FUN_00589dc0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f3cb8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071feb4;
  local_8 = 0;
  if (param_1[0xb4] != 0) {
    func_0x05e704da(param_1[0xb4],uVar1);
  }
  if (param_1[0xb5] != 0) {
    operator_delete((void *)param_1[0xb5]);
  }
  local_8 = 0xffffffff;
  FUN_00587a40();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 589e60  FUN_00589e60  size=110 ===== */

undefined2 FUN_00589e60(undefined4 param_1)

{
  undefined2 uVar1;
  undefined4 local_2c;
  code *local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  char *local_8;
  
  memset(&local_2c,0,0x28);
  local_14 = func_0x05e70000(0,0x7f01);
  local_18 = 0;
  local_c = 0;
  local_20 = 4;
  local_1c = param_1;
  local_8 = s_LUnicodeEdit_0071fde8;
  local_28 = FUN_00589f40;
  local_10 = 6;
  local_2c = 0;
  uVar1 = func_0x05e704e0(&local_2c);
  return uVar1;
}



/* ===== 589ed0  FUN_00589ed0  size=105 ===== */

bool __thiscall
FUN_00589ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  iVar1 = func_0x05e20480(0,s_LUnicodeEdit_0071fdf8,&DAT_0071fdf5,0x40000000,param_2,param_3,param_4
                          ,param_5,param_6,0,param_7,param_1);
  FUN_00589380();
  FUN_0058a810(DAT_007669cc,1);
  return iVar1 != 0;
}



/* ===== 589f40  FUN_00589f40  size=518 ===== */

undefined4 FUN_00589f40(undefined4 param_1,uint param_2,int param_3,int *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined4 *puStack_40;
  undefined1 local_34 [8];
  void *pvStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_006f3ceb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (int *)func_0x02e2063e(param_1,0,uVar1);
  if ((local_14 == (int *)0x0) && (param_2 != 1)) {
    uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
    goto LAB_0058a51b;
  }
  if (param_2 < 0x10e) {
    if (param_2 == 0x10d) {
      if ((local_14[0x1c] & 2U) != 0) {
        uVar2 = func_0x05e10489(param_1,0x10d,param_3,param_4);
        goto LAB_0058a51b;
      }
      local_14[0xba] = local_14[0xba] | 1;
    }
    else if (param_2 < 0x11) {
      if (param_2 == 0x10) {
        func_0x05e704da(param_1);
      }
      else {
        switch(param_2) {
        case 1:
          local_14 = (int *)*param_4;
          func_0x02e30886(param_1,0,local_14);
          *(undefined4 *)((int)local_14 + 0x2d0) = param_1;
          FUN_0058a6f0();
          FUN_00589c40(local_14);
          break;
        case 2:
          FUN_0058a750();
          FUN_00589c60(local_14);
          func_0x02e30886(param_1,0,0);
          break;
        default:
          goto LAB_0058a501;
        case 7:
          FUN_0058a790();
          break;
        case 8:
          FUN_0058ab60();
          break;
        case 0xf:
          FUN_0058b1b0();
        }
      }
    }
    else {
      switch(param_2) {
      case 0x51:
        FUN_0058b440();
        uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
        goto LAB_0058a51b;
      default:
        goto LAB_0058a501;
      case 0x100:
        (**(code **)(*local_14 + 0xa4))(param_3);
        (**(code **)(*local_14 + 0xac))();
        break;
      case 0x102:
        if (param_3 == 0xf) {
          if (DAT_007a8b80 != (undefined4 *)0x0) {
            puStack_24 = DAT_007a8b80;
            puStack_20 = DAT_007a8b80;
            if (DAT_007a8b80 != (undefined4 *)0x0) {
              (**(code **)*DAT_007a8b80)(1);
            }
            DAT_007a8b80 = (undefined4 *)0x0;
          }
          pvStack_2c = operator_new(0x10);
          uStack_8 = 0;
          if (pvStack_2c == (void *)0x0) {
            puStack_40 = (undefined4 *)0x0;
          }
          else {
            puStack_40 = (undefined4 *)FUN_0046ddd0();
          }
          puStack_28 = puStack_40;
          uStack_8 = 0xffffffff;
          DAT_007a8b80 = puStack_40;
        }
        FUN_0058b070(param_3);
        break;
      case 0x104:
        if (param_3 == 0x79) {
          func_0x05e70c68(DAT_007ab4dc,0x104,0x79,0);
        }
      }
    }
  }
  else if (param_2 < 0x201) {
    if (param_2 == 0x200) goto LAB_0058a237;
    switch(param_2) {
    case 0x10e:
      if ((local_14[0x1c] & 2U) != 0) {
        uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
        goto LAB_0058a51b;
      }
      local_14[0xba] = local_14[0xba] & 0xfffffffe;
      if ((local_14[0xb8] & 0x30000U) != 0x10000) {
        uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
        goto LAB_0058a51b;
      }
      FUN_0058b720();
      break;
    case 0x10f:
      if ((local_14[0x1c] & 2U) != 0) {
        uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
        goto LAB_0058a51b;
      }
      if ((local_14[0xb8] & 0x30000U) != 0x10000) {
        uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
        goto LAB_0058a51b;
      }
      FUN_0058b6d0(param_4);
      break;
    default:
      goto LAB_0058a501;
    case 0x114:
      FUN_0058b480(param_3);
      break;
    case 0x115:
      FUN_0058b520(param_3);
    }
  }
  else {
    switch(param_2) {
    case 0x201:
      if ((local_14[0x1c] & 0x10U) == 0) {
        (**(code **)(*local_14 + 0xa8))(param_3,param_4);
      }
    case 0x202:
LAB_0058a237:
      FUN_00414220((int)(short)param_4,(int)(short)((uint)param_4 >> 0x10));
      FUN_0041dea0(local_34,local_14 + 1);
      if (DAT_007ab4c4 == 3) {
        FUN_004ca520(param_2,0,local_1c,local_18);
      }
      break;
    default:
LAB_0058a501:
      uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
      goto LAB_0058a51b;
    case 0x20a:
      FUN_0058b5c0(param_3);
      break;
    case 0x281:
      if ((local_14[0x1c] & 2U) == 0) {
        uVar2 = FUN_0058b650(param_3,param_4);
      }
      else {
        uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
      }
      goto LAB_0058a51b;
    case 0x282:
      if ((local_14[0x1c] & 2U) != 0) {
        uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
        goto LAB_0058a51b;
      }
      if ((local_14[0xb8] & 0x30000U) != 0x10000) {
        uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
        goto LAB_0058a51b;
      }
      FUN_0058b740(param_3,param_4);
      break;
    case 0x283:
      if ((local_14[0x1c] & 2U) != 0) {
        uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
        goto LAB_0058a51b;
      }
      break;
    case 0x284:
      if ((local_14[0x1c] & 2U) != 0) {
        uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
        goto LAB_0058a51b;
      }
      break;
    case 0x290:
      if ((local_14[0x1c] & 2U) != 0) {
        uVar2 = func_0x05e10489(param_1,param_2,param_3,param_4);
        goto LAB_0058a51b;
      }
    }
  }
  uVar2 = 0;
LAB_0058a51b:
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ===== 58a6f0  FUN_0058a6f0  size=93 ===== */

void __fastcall FUN_0058a6f0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = func_0x05e20903(5);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  uVar1 = func_0x02e00000(0,4);
  uVar1 = thunk_EXT_FUN_771c5e40(uVar1);
  *(undefined4 *)(param_1 + 0x2e0) = uVar1;
  uVar1 = func_0x02e00000(0);
  *(undefined4 *)(param_1 + 0x2e4) = uVar1;
  return;
}



/* ===== 58a750  FUN_0058a750  size=51 ===== */

void __fastcall FUN_0058a750(int param_1)

{
  FUN_005893f0();
  DeleteObject(*(HGDIOBJ *)(param_1 + 0x2dc));
  DeleteObject(*(HGDIOBJ *)(param_1 + 0x2ec));
  return;
}



/* ===== 58a790  FUN_0058a790  size=126 ===== */

void __fastcall FUN_0058a790(int *param_1)

{
  int *piVar1;
  
  piVar1 = DAT_007a22d4;
  if ((DAT_007a22d4 != param_1) && (piVar1 = param_1, DAT_007a22d4 != (int *)0x0)) {
    (**(code **)(*DAT_007a22d4 + 0x1c))();
    piVar1 = param_1;
  }
  DAT_007a22d4 = piVar1;
  func_0x05e802c5(param_1[0xb4],0,param_1[0x11],param_1[0x12]);
  func_0x05e801de(param_1[0xf],param_1[0x10]);
  func_0x05e80000(param_1[0xb4]);
  return;
}



/* ===== 58a810  FUN_0058a810  size=818 ===== */

void __thiscall FUN_0058a810(int *param_1,undefined4 param_2)

{
  HFONT pHVar1;
  int iVar2;
  int iVar3;
  DWORD local_2c;
  DWORD local_28;
  DWORD local_24;
  DWORD local_20;
  int local_14;
  int local_8;
  
  iVar2 = param_1[0x24] - param_1[0x22];
  iVar3 = param_1[0x25] - param_1[0x23];
  switch(param_2) {
  case 4:
    param_1[1] = param_1[0x22] / 2;
    param_1[2] = param_1[0x23] / 2;
    param_1[3] = iVar2 / 2 + param_1[1];
    param_1[4] = iVar3 / 2 + param_1[2];
    local_14 = 6;
    break;
  case 5:
    param_1[1] = param_1[0x22];
    param_1[2] = param_1[0x23];
    param_1[3] = param_1[1] + iVar2;
    param_1[4] = param_1[2] + iVar3;
    local_14 = 0xc;
    break;
  case 6:
    param_1[1] = (param_1[0x22] * 3) / 2;
    param_1[2] = (param_1[0x23] * 3) / 2;
    param_1[3] = (iVar2 * 3) / 2 + param_1[1];
    param_1[4] = (iVar3 * 3) / 2 + param_1[2];
    local_14 = 0x12;
    break;
  case 7:
    param_1[1] = param_1[0x22] << 1;
    param_1[2] = param_1[0x23] << 1;
    param_1[3] = param_1[1] + iVar2 * 2;
    param_1[4] = param_1[2] + iVar3 * 2;
    local_14 = 0x18;
  }
  param_1[0x12] = local_14;
  DeleteObject((HGDIOBJ)param_1[0xb7]);
  if (param_1[0x21] == 0x3b5) {
    local_20 = 0x81;
  }
  else {
    if (param_1[0x21] == 0x4e4) {
      local_24 = 0;
    }
    else {
      if (param_1[0x21] == 0x3a4) {
        local_28 = 0x80;
      }
      else {
        if (param_1[0x21] == 0x3b6) {
          local_2c = 0x88;
        }
        else {
          local_2c = (-(uint)(param_1[0x21] != 0x3a8) & 0xffffff7b) + 0x86;
        }
        local_28 = local_2c;
      }
      local_24 = local_28;
    }
    local_20 = local_24;
  }
  pHVar1 = CreateFontA(local_14,0,0,0,400,0,0,0,local_20,0,0,0,0,(LPCSTR)0x0);
  param_1[0xb7] = (int)pHVar1;
  func_0x02df0d6d(param_1[0xb4],0,param_1[1],param_1[2],param_1[3] - param_1[1],
                  param_1[4] - param_1[2],0);
  if ((param_1[0x1c] & 4U) != 0) {
    FUN_005893d0((param_1[3] - param_1[1]) - param_1[0x11]);
  }
  for (local_8 = 0; local_8 != param_1[0xb]; local_8 = local_8 + 1) {
    *(int *)(param_1[10] + 8 + local_8 * 0x10) = local_14;
  }
  (**(code **)(*param_1 + 0xac))();
  return;
}



/* ===== 58ab60  FUN_0058ab60  size=53 ===== */

void __fastcall FUN_0058ab60(int param_1)

{
  if (DAT_007a22d4 == param_1) {
    DAT_007a22d4 = 0;
  }
  func_0x05e8049d(*(undefined4 *)(param_1 + 0x2d0));
  func_0x05e80497();
  return;
}



/* ===== 58aba0  FUN_0058aba0  size=1133 ===== */

void __thiscall FUN_0058aba0(int param_1,uint param_2)

{
  undefined4 uVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined2 local_10 [2];
  int local_c;
  int local_8;
  
  FUN_004c36c0();
  switch(param_2) {
  case 8:
    if ((*(uint *)(param_1 + 0x70) & 2) == 0) {
      if (*(int *)(param_1 + 100) == 0) {
        if (*(int *)(param_1 + 0x60) != 0) {
          local_c = *(int *)(param_1 + 0x60) + -1;
          local_8 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 4 + local_c * 0x10);
          FUN_00587f20(local_c,local_8,*(undefined4 *)(param_1 + 0x60),
                       *(undefined4 *)(param_1 + 100));
          FUN_00588530(0,0);
        }
      }
      else {
        local_8 = *(int *)(param_1 + 100) + -1;
        local_c = *(undefined4 *)(param_1 + 0x60);
        FUN_00587f20(local_c,local_8,*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100))
        ;
        FUN_00588530(0,0);
      }
    }
    break;
  case 9:
    sVar2 = func_0x05e80678(0x10);
    DAT_007ab4c0 = (-1 < sVar2) - 1 & 0x2000;
    (*(code *)PTR_FUN_00766790)(9,DAT_007ab4c0,0,0);
    break;
  default:
    if ((0x6f < param_2) && (param_2 < 0x7c)) {
      func_0x05e70c68(DAT_007ab4dc,0x100,param_2,0);
    }
    break;
  case 0xd:
    if ((*(uint *)(param_1 + 0x70) & 3) == 1) {
      local_10[0] = 10;
      FUN_00588530(local_10,1);
    }
    break;
  case 0x11:
    break;
  case 0x23:
    *(undefined4 *)(param_1 + 0x3c) = 0x7fffffff;
    puVar3 = (undefined4 *)FUN_00587c70(local_20,param_1 + 0x3c);
    uVar1 = puVar3[1];
    *(undefined4 *)(param_1 + 0x60) = *puVar3;
    *(undefined4 *)(param_1 + 100) = uVar1;
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
    FUN_00587f80();
    break;
  case 0x24:
    *(int *)(param_1 + 0x3c) = -*(int *)(param_1 + 0x34);
    puVar3 = (undefined4 *)FUN_00587c70(local_18,param_1 + 0x3c);
    uVar1 = puVar3[1];
    *(undefined4 *)(param_1 + 0x60) = *puVar3;
    *(undefined4 *)(param_1 + 100) = uVar1;
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
    FUN_00587f80();
    break;
  case 0x25:
    if (*(int *)(param_1 + 100) == 0) {
      if (*(int *)(param_1 + 0x60) != 0) {
        local_c = *(int *)(param_1 + 0x60) + -1;
        local_8 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 4 + local_c * 0x10);
        FUN_00587f20(local_c,local_8,local_c,local_8);
      }
    }
    else {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
      FUN_00587f20(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                   *(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
    }
    break;
  case 0x26:
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
    puVar3 = (undefined4 *)FUN_00587c70(local_28,param_1 + 0x3c);
    uVar1 = puVar3[1];
    *(undefined4 *)(param_1 + 0x60) = *puVar3;
    *(undefined4 *)(param_1 + 100) = uVar1;
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
    FUN_00587f80();
    break;
  case 0x27:
    if (*(int *)(param_1 + 100) <
        *(int *)(*(int *)(param_1 + 0x28) + 4 + *(int *)(param_1 + 0x60) * 0x10)) {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
      FUN_00587f20(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                   *(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
    }
    else if (*(int *)(param_1 + 0x60) < *(int *)(param_1 + 0x2c) + -1) {
      local_c = *(int *)(param_1 + 0x60) + 1;
      local_8 = 0;
      FUN_00587f20(local_c,0,local_c,0);
    }
    break;
  case 0x28:
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x48);
    puVar3 = (undefined4 *)FUN_00587c70(local_30,param_1 + 0x3c);
    uVar1 = puVar3[1];
    *(undefined4 *)(param_1 + 0x60) = *puVar3;
    *(undefined4 *)(param_1 + 100) = uVar1;
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
    FUN_00587f80();
    break;
  case 0x2e:
    if ((*(uint *)(param_1 + 0x70) & 2) == 0) {
      if (*(int *)(param_1 + 100) <
          *(int *)(*(int *)(param_1 + 0x28) + 4 + *(int *)(param_1 + 0x60) * 0x10)) {
        local_8 = *(int *)(param_1 + 100) + 1;
        local_c = *(undefined4 *)(param_1 + 0x60);
        FUN_00587f20(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),local_c,local_8)
        ;
        FUN_00588530(0,0);
      }
      else if (*(int *)(param_1 + 0x60) < *(int *)(param_1 + 0x2c) + -1) {
        local_c = *(int *)(param_1 + 0x60) + 1;
        local_8 = 0;
        FUN_00587f20(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),local_c,0);
        FUN_00588530(0,0);
      }
    }
  }
  return;
}



/* ===== 58b070  FUN_0058b070  size=185 ===== */

void __thiscall FUN_0058b070(int param_1,byte param_2)

{
  int iVar1;
  ushort local_30 [2];
  undefined1 local_2c [8];
  undefined1 local_24;
  undefined2 local_10 [2];
  int local_c;
  byte local_5;
  
  local_5 = param_2;
  if ((*(uint *)(param_1 + 0x70) & 2) == 0) {
    iVar1 = func_0x02d404e8(*(undefined4 *)(param_1 + 0x84),param_2);
    if (iVar1 == 0) {
      if (0x1f < local_5) {
        local_30[0] = (ushort)local_5;
        FUN_00588530(local_30,1);
      }
    }
    else {
      local_c = 10;
      do {
        iVar1 = func_0x05e40000(local_2c,*(undefined4 *)(param_1 + 0x2d0),0x102,0x102,1);
        if (iVar1 != 0) {
          local_10[0] = CONCAT11(local_5,local_24);
          FUN_00588530(local_10,1);
          return;
        }
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  return;
}



/* ===== 58b130  FUN_0058b130  size=127 ===== */

void __thiscall FUN_0058b130(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_c [8];
  
  *(int *)(param_1 + 0x3c) = (int)(short)param_3;
  *(int *)(param_1 + 0x40) = (int)(short)((uint)param_3 >> 0x10);
  puVar2 = (undefined4 *)FUN_00587c70(local_c,param_1 + 0x3c);
  uVar1 = puVar2[1];
  *(undefined4 *)(param_1 + 0x60) = *puVar2;
  *(undefined4 *)(param_1 + 100) = uVar1;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
  FUN_00587f80();
  func_0x05e20290(*(undefined4 *)(param_1 + 0x2d0));
  return;
}



/* ===== 58b1b0  FUN_0058b1b0  size=653 ===== */

void __fastcall FUN_0058b1b0(int param_1)

{
  HDC hdc;
  HDC hdc_00;
  HGDIOBJ h;
  int iVar1;
  int local_54;
  HGDIOBJ local_50;
  undefined1 local_4c [8];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  hdc = (HDC)func_0x05e8094f(*(undefined4 *)(param_1 + 0x2d0),local_4c);
  local_50 = SelectObject(hdc,*(HGDIOBJ *)(param_1 + 0x2dc));
  if (*(int *)(param_1 + 0x2ec) != 0) {
    hdc_00 = CreateCompatibleDC(hdc);
    h = SelectObject(hdc_00,*(HGDIOBJ *)(param_1 + 0x2ec));
    if (DAT_007a83e0 == '\0') {
      StretchBlt(hdc,0,0,*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4),
                 *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8),hdc_00,0,0,
                 *(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x88),
                 *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x8c),0xcc0020);
    }
    else {
      BitBlt(hdc,local_44,local_40,local_3c - local_44,local_38 - local_40,hdc_00,local_44,local_40,
             0xcc0020);
    }
    SelectObject(hdc_00,h);
    DeleteDC(hdc_00);
  }
  SetBkMode(hdc,1);
  if (DAT_007a226c == '\0') {
    SetTextColor(hdc,(int)(*(uint *)(param_1 + 0x2d8) & 0x7c00) >> 7 |
                     ((int)(*(uint *)(param_1 + 0x2d8) & 0x3e0) >> 2) << 8 |
                     (*(uint *)(param_1 + 0x2d8) & 0x1f) << 0x13);
  }
  else {
    SetTextColor(hdc,(int)(*(uint *)(param_1 + 0x2d8) & 0xf800) >> 8 |
                     ((int)(*(uint *)(param_1 + 0x2d8) & 0x7e0) >> 3) << 8 |
                     (*(uint *)(param_1 + 0x2d8) & 0x1f) << 0x13);
  }
  local_54 = local_40;
  local_8 = FUN_00587d00(&local_54);
  for (; (local_8 != *(int *)(param_1 + 0x2c) && (local_54 < local_38));
      local_54 = local_54 + *(int *)(*(int *)(param_1 + 0x28) + 8 + iVar1)) {
    FUN_0058c700(hdc,local_54,local_8);
    iVar1 = local_8 * 0x10;
    local_8 = local_8 + 1;
  }
  SelectObject(hdc,local_50);
  func_0x05e80949(*(undefined4 *)(param_1 + 0x2d0),local_4c);
  FUN_0058b890();
  if (DAT_007a83e0 != '\0') {
    FUN_0058cbf0();
  }
  FUN_006ccf30();
  return;
}



/* ===== 58b440  FUN_0058b440  size=53 ===== */

void __fastcall FUN_0058b440(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = func_0x02e00000(0,4);
  uVar1 = thunk_EXT_FUN_771c5e40(uVar1);
  *(undefined4 *)(param_1 + 0x2e0) = uVar1;
  uVar1 = func_0x02e00000(0);
  *(undefined4 *)(param_1 + 0x2e4) = uVar1;
  return;
}



/* ===== 58b480  FUN_0058b480  size=65 ===== */

void __thiscall FUN_0058b480(int param_1,undefined2 param_2)

{
  undefined1 local_14 [8];
  int iStack_c;
  
  func_0x02e30000(*(undefined4 *)(param_1 + 0x2d0),local_14);
  switch(param_2) {
  case 0:
    FUN_00588100(-*(int *)(param_1 + 0x48));
    break;
  case 1:
    FUN_00588100(*(undefined4 *)(param_1 + 0x48));
    break;
  case 2:
    FUN_00588100(*(int *)(param_1 + 0x48) - iStack_c);
    break;
  case 3:
    FUN_00588100(iStack_c - *(int *)(param_1 + 0x48));
  }
  return;
}



/* ===== 58b520  FUN_0058b520  size=65 ===== */

void __thiscall FUN_0058b520(int param_1,undefined2 param_2)

{
  undefined1 local_14 [12];
  int iStack_8;
  
  func_0x02e30000(*(undefined4 *)(param_1 + 0x2d0),local_14);
  switch(param_2) {
  case 0:
    FUN_00588250(-*(int *)(param_1 + 0x48));
    break;
  case 1:
    FUN_00588250(*(undefined4 *)(param_1 + 0x48));
    break;
  case 2:
    FUN_00588250(*(int *)(param_1 + 0x48) - iStack_8);
    break;
  case 3:
    FUN_00588250(iStack_8 - *(int *)(param_1 + 0x48));
  }
  return;
}



/* ===== 58b5c0  FUN_0058b5c0  size=130 ===== */

void __thiscall FUN_0058b5c0(int param_1,int param_2)

{
  short sVar1;
  
  sVar1 = (short)((uint)param_2 >> 0x10);
  if (param_2 < 0) {
    FUN_00588250((int)(short)((-sVar1 + 0x77) / 0x78) * *(int *)(param_1 + 0x48));
  }
  else {
    FUN_00588250(-((int)(short)((sVar1 + 0x77) / 0x78) * *(int *)(param_1 + 0x48)));
  }
  return;
}



/* ===== 58b650  FUN_0058b650  size=119 ===== */

void __thiscall FUN_0058b650(int param_1,undefined4 param_2,uint param_3)

{
  if ((*(uint *)(param_1 + 0x2e0) & 0x20000) == 0) {
    if ((*(uint *)(param_1 + 0x2e0) & 0x10000) != 0) {
      param_3 = param_3 & 0x3ffffff0;
    }
    func_0x05e10489(*(undefined4 *)(param_1 + 0x2d0),0x281,param_2,param_3);
  }
  else {
    func_0x05e10489(*(undefined4 *)(param_1 + 0x2d0),0x281,param_2,param_3);
  }
  return;
}



/* ===== 58b6d0  FUN_0058b6d0  size=67 ===== */

void __thiscall FUN_0058b6d0(int param_1,uint param_2)

{
  if ((param_2 & 0x800) != 0) {
    FUN_0058c230();
  }
  if ((param_2 & 8) != 0) {
    FUN_0058c420(param_2);
  }
  func_0x05e20296(*(undefined4 *)(param_1 + 0x2d0));
  return;
}



/* ===== 58b720  FUN_0058b720  size=30 ===== */

void FUN_0058b720(void)

{
  FUN_0058b9e0(&DAT_0071fdf6,0,0,1);
  return;
}



/* ===== 58b740  FUN_0058b740  size=317 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_0058b740(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_8;
  
  if (param_2 == 4) {
    if ((param_3 & 1) != 0) {
      uVar1 = func_0x05e10489(*(undefined4 *)(param_1 + 0x2d0),0x282,4,param_3);
      *(uint *)(param_1 + 0x2e8) = *(uint *)(param_1 + 0x2e8) & 0xfffffffd;
      _DAT_009dfe6c = 1;
      (*(code *)PTR_FUN_00766798)();
      _DAT_009dfe6c = 0;
      return uVar1;
    }
  }
  else if (param_2 == 5) {
    if ((DAT_007aaa0c < 6) && ((param_3 & 1) != 0)) {
      *(uint *)(param_1 + 0x2e8) = *(uint *)(param_1 + 0x2e8) | 2;
      local_8 = thunk_EXT_FUN_771b4050(*(undefined4 *)(param_1 + 0x2d0));
      local_28 = 0;
      local_24 = 0x40;
      local_20 = *(undefined4 *)(param_1 + 0x3c);
      local_1c = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x48);
      thunk_EXT_FUN_771c2aa0(local_8,&local_28);
      thunk_EXT_FUN_771b51c0(*(undefined4 *)(param_1 + 0x2d0),local_8);
    }
  }
  else if (param_2 == 8) {
    FUN_0058c3a0();
    return 0;
  }
  uVar1 = func_0x05e10489(*(undefined4 *)(param_1 + 0x2d0),0x282,param_2,param_3);
  return uVar1;
}



/* ===== 58b890  FUN_0058b890  size=326 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void __fastcall FUN_0058b890(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 *local_28;
  int local_24;
  int local_20;
  uint local_1c;
  undefined1 *local_18;
  int local_14;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uStack_2c = *(undefined4 *)(param_1 + 0x2d0);
  iStack_30 = 0x58b8b2;
  local_20 = param_1;
  local_8 = thunk_EXT_FUN_771b4050();
  if (local_8 != 0) {
    iStack_30 = local_8;
    iVar2 = thunk_EXT_FUN_771b2d90();
    if (((iVar2 != 0) && ((*(uint *)(local_20 + 0x2e8) & 1) != 0)) &&
       (local_c = thunk_EXT_FUN_771c2370(local_8,8,0,0), local_c != 0)) {
      local_28 = (undefined1 *)&local_20;
      local_18 = (undefined1 *)&local_20;
      uStack_2c = 8;
      iStack_30 = local_8;
      local_24 = local_c;
      iVar2 = thunk_EXT_FUN_771c2370();
      if (0 < iVar2) {
        iVar2 = 0;
        iVar3 = thunk_EXT_FUN_771c2370(local_8,0x10,0,0);
        local_14 = iVar3;
        if (iVar3 == 0) {
          local_10 = (undefined1 *)0x0;
        }
        else {
          local_28 = (undefined1 *)&iStack_30;
          local_10 = (undefined1 *)&iStack_30;
          thunk_EXT_FUN_771c2370(local_8,0x10,&iStack_30,iVar3);
          local_10[local_14] = 0;
          iVar2 = iVar3;
        }
        local_18[local_c] = 0;
        uVar1 = thunk_EXT_FUN_771c2370(local_8,0x80,0,0,0);
        FUN_0058b9e0(local_18,local_10,uVar1,iVar2);
      }
    }
    thunk_EXT_FUN_771b51c0(*(undefined4 *)(local_20 + 0x2d0),local_8);
  }
  uStack_2c = 0x58b9d2;
  FUN_006ccf30();
  return;
}



/* ===== 58b9e0  FUN_0058b9e0  size=2115 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void __thiscall FUN_0058b9e0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  HDC hdc;
  HDC hdc_00;
  HGDIOBJ h;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int iStack_a8;
  uint local_94;
  uint local_90;
  char local_74;
  int local_70;
  int local_58;
  int local_54 [2];
  int local_4c;
  HGDIOBJ local_48;
  undefined1 *local_44;
  int local_40;
  int local_3c;
  char *local_38;
  undefined1 *local_34;
  int *local_30;
  int *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  COLORREF local_8;
  undefined4 *puVar9;
  
  local_3c = func_0x02d4000c();
  local_2c = (int *)(*(int *)(param_1 + 0x60) * 0x10 + *(int *)(param_1 + 0x28));
  hdc = (HDC)func_0x02df09bd();
  iStack_a8 = 0x58ba3c;
  local_48 = SelectObject(hdc,*(HGDIOBJ *)(param_1 + 0x2dc));
  func_0x05e8049d();
  iStack_a8 = *(int *)(param_1 + 0x2d0);
  func_0x02e60466();
  local_40 = FUN_005883a0();
  if (local_20 < local_40) {
    local_20 = local_40;
  }
  if (local_40 + local_2c[2] < local_18) {
    local_18 = local_40 + local_2c[2];
  }
  local_14 = local_40;
  if ((*(int *)(param_1 + 0x2ec) != 0) && (local_20 < local_18)) {
    hdc_00 = CreateCompatibleDC(hdc);
    h = SelectObject(hdc_00,*(HGDIOBJ *)(param_1 + 0x2ec));
    BitBlt(hdc,local_24,local_20,local_1c - local_24,local_18 - local_20,hdc_00,local_24,local_20,
           0xcc0020);
    SelectObject(hdc_00,h);
    DeleteDC(hdc_00);
  }
  SetBkMode(hdc,1);
  if (DAT_007a226c == '\0') {
    SetTextColor(hdc,(int)(*(uint *)(param_1 + 0x2d8) & 0x7c00) >> 7 |
                     ((int)(*(uint *)(param_1 + 0x2d8) & 0x3e0) >> 2) << 8 |
                     (*(uint *)(param_1 + 0x2d8) & 0x1f) << 0x13);
  }
  else {
    SetTextColor(hdc,(int)(*(uint *)(param_1 + 0x2d8) & 0xf800) >> 8 |
                     ((int)(*(uint *)(param_1 + 0x2d8) & 0x7e0) >> 3) << 8 |
                     (*(uint *)(param_1 + 0x2d8) & 0x1f) << 0x13);
  }
  local_c = *local_2c;
  iVar5 = local_2c[1];
  iVar4 = iVar5 * -2;
  local_44 = (undefined1 *)((int)&iStack_a8 + iVar4);
  local_38 = (char *)((int)&iStack_a8 + iVar4);
  for (local_70 = 0; local_70 < iVar5; local_70 = local_70 + 1) {
    uVar1 = *(ushort *)(local_c + local_70 * 2);
    local_74 = (char)uVar1;
    if ((uVar1 & 0xff00) != 0) {
      if (local_74 == '\0') break;
      *local_38 = (char)(uVar1 >> 8);
      local_38 = local_38 + 1;
    }
    *local_38 = local_74;
    local_38 = local_38 + 1;
  }
  iVar3 = (int)local_38 - (int)local_44;
  *(undefined4 *)(&stack0xffffff54 + iVar4) = 0x58bc7f;
  iVar3 = iVar3 * -4;
  local_34 = (undefined1 *)((int)&iStack_a8 + iVar3 + iVar4);
  *(int *)(&stack0xffffff54 + iVar3 + iVar4) = (int)&iStack_a8 + iVar3 + iVar4;
  *(int *)(&stack0xffffff50 + iVar3 + iVar4) = (int)local_38 - (int)local_44;
  *(undefined1 **)(&stack0xffffff4c + iVar3 + iVar4) = local_44;
  *(HDC *)(&stack0xffffff48 + iVar3 + iVar4) = hdc;
  *(undefined4 *)(&stack0xffffff44 + iVar3 + iVar4) = 0x58bca9;
  FUN_0058c900();
  iVar6 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x34);
  local_58 = 0;
  local_4c = 0;
  local_10 = -*(int *)(param_1 + 0x34);
  for (local_70 = 0; local_70 < *(int *)(param_1 + 100); local_70 = local_70 + 1) {
    local_10 = local_10 + *(int *)(local_34 + local_70 * 4);
    if (iVar6 < local_10) {
      *(int *)(&stack0xffffff54 + iVar3 + iVar4) = local_4c;
      *(undefined1 **)(&stack0xffffff50 + iVar3 + iVar4) = local_44 + local_58;
      *(int *)(&stack0xffffff4c + iVar3 + iVar4) = local_14;
      *(int *)(&stack0xffffff48 + iVar3 + iVar4) = -*(int *)(param_1 + 0x34);
      *(HDC *)(&stack0xffffff44 + iVar3 + iVar4) = hdc;
      *(undefined4 *)(&stack0xffffff40 + iVar3 + iVar4) = 0x58bd2a;
      TextOutA(*(HDC *)(&stack0xffffff44 + iVar3 + iVar4),*(int *)(&stack0xffffff48 + iVar3 + iVar4)
               ,*(int *)(&stack0xffffff4c + iVar3 + iVar4),
               *(LPCSTR *)(&stack0xffffff50 + iVar3 + iVar4),
               *(int *)(&stack0xffffff54 + iVar3 + iVar4));
      local_14 = local_14 + *(int *)(param_1 + 0x48);
      local_58 = local_58 + local_4c;
      local_4c = 0;
      local_10 = *(int *)(local_34 + local_70 * 4) - *(int *)(param_1 + 0x34);
    }
    if ((*(ushort *)(local_c + local_70 * 2) & 0xff00) == 0) {
      local_4c = local_4c + 1;
    }
    else {
      if (*(char *)(local_c + local_70 * 2) == '\0') break;
      local_4c = local_4c + 2;
    }
  }
  *(int *)(&stack0xffffff54 + iVar3 + iVar4) = local_4c;
  *(undefined1 **)(&stack0xffffff50 + iVar3 + iVar4) = local_44 + local_58;
  *(int *)(&stack0xffffff4c + iVar3 + iVar4) = local_14;
  *(int *)(&stack0xffffff48 + iVar3 + iVar4) = -*(int *)(param_1 + 0x34);
  *(HDC *)(&stack0xffffff44 + iVar3 + iVar4) = hdc;
  *(undefined4 *)(&stack0xffffff40 + iVar3 + iVar4) = 0x58bdb7;
  TextOutA(*(HDC *)(&stack0xffffff44 + iVar3 + iVar4),*(int *)(&stack0xffffff48 + iVar3 + iVar4),
           *(int *)(&stack0xffffff4c + iVar3 + iVar4),*(LPCSTR *)(&stack0xffffff50 + iVar3 + iVar4),
           *(int *)(&stack0xffffff54 + iVar3 + iVar4));
  *(int **)(&stack0xffffff54 + iVar3 + iVar4) = local_54;
  *(int *)(&stack0xffffff50 + iVar3 + iVar4) = local_4c;
  *(undefined1 **)(&stack0xffffff4c + iVar3 + iVar4) = local_44 + local_58;
  *(HDC *)(&stack0xffffff48 + iVar3 + iVar4) = hdc;
  *(undefined4 *)(&stack0xffffff44 + iVar3 + iVar4) = 0x58bdd0;
  GetTextExtentPoint32A
            (*(HDC *)(&stack0xffffff48 + iVar3 + iVar4),
             *(LPCSTR *)(&stack0xffffff4c + iVar3 + iVar4),
             *(int *)(&stack0xffffff50 + iVar3 + iVar4),
             *(LPSIZE *)(&stack0xffffff54 + iVar3 + iVar4));
  iVar2 = local_3c;
  local_10 = local_54[0] - *(int *)(param_1 + 0x34);
  local_58 = local_58 + local_4c;
  if ((param_4 == 0) && ((*(ushort *)(param_1 + 0x2e4) & 0x3ff) == 0x12)) {
    param_4 = local_3c;
  }
  *(undefined4 *)(&stack0xffffff54 + iVar3 + iVar4) = 0x58be11;
  iVar2 = iVar2 * -4;
  local_30 = (int *)((int)&iStack_a8 + iVar2 + iVar3 + iVar4);
  puVar8 = (undefined1 *)((int)&iStack_a8 + iVar2 + iVar3 + iVar4);
  *(int *)(&stack0xffffff54 + iVar2 + iVar3 + iVar4) = (int)&iStack_a8 + iVar2 + iVar3 + iVar4;
  *(int *)(&stack0xffffff50 + iVar2 + iVar3 + iVar4) = local_3c;
  *(int *)(&stack0xffffff4c + iVar2 + iVar3 + iVar4) = param_2;
  *(HDC *)(&stack0xffffff48 + iVar2 + iVar3 + iVar4) = hdc;
  *(undefined4 *)(&stack0xffffff44 + iVar2 + iVar3 + iVar4) = 0x58be38;
  FUN_0058c900();
  *(HDC *)(&stack0xffffff54 + iVar2 + iVar3 + iVar4) = hdc;
  *(undefined4 *)(&stack0xffffff50 + iVar2 + iVar3 + iVar4) = 0x58be42;
  local_8 = GetTextColor(*(HDC *)(&stack0xffffff54 + iVar2 + iVar3 + iVar4));
  local_70 = 0;
  while (local_70 < param_4) {
    if (param_3 == 0) {
      local_90 = 0;
    }
    else {
      local_90 = (int)*(char *)(param_3 + local_70) & 3;
    }
    *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(&DAT_0076bb94 + local_90 * 4);
    *(HDC *)(puVar8 + -8) = hdc;
    *(undefined4 *)(puVar8 + -0xc) = 0x58be94;
    SetTextColor(*(HDC *)(puVar8 + -8),*(COLORREF *)(puVar8 + -4));
    if (iVar6 < local_10 + *local_30) {
      local_14 = local_14 + *(int *)(param_1 + 0x48);
      local_10 = -*(int *)(param_1 + 0x34);
    }
    *(uint *)(puVar8 + -4) = (uint)*(byte *)(param_2 + local_70);
    *(undefined4 *)(puVar8 + -8) = *(undefined4 *)(param_1 + 0x84);
    puVar7 = (undefined4 *)(puVar8 + -0xc);
    puVar8 = puVar8 + -0xc;
    *puVar7 = 0x58bed1;
    iVar4 = func_0x02d404e8();
    if (iVar4 == 0) {
      *(undefined4 *)(puVar8 + -4) = 1;
      *(int *)(puVar8 + -8) = param_2 + local_70;
      *(int *)(puVar8 + -0xc) = local_14;
      *(int *)(puVar8 + -0x10) = local_10;
      *(HDC *)(puVar8 + -0x14) = hdc;
      *(undefined4 *)(puVar8 + -0x18) = 0x58bf2e;
      TextOutA(*(HDC *)(puVar8 + -0x14),*(int *)(puVar8 + -0x10),*(int *)(puVar8 + -0xc),
               *(LPCSTR *)(puVar8 + -8),*(int *)(puVar8 + -4));
      *(int **)(puVar8 + -4) = local_54;
      *(undefined4 *)(puVar8 + -8) = 1;
      *(int *)(puVar8 + -0xc) = param_2 + local_70;
      *(HDC *)(puVar8 + -0x10) = hdc;
      *(undefined4 *)(puVar8 + -0x14) = 0x58bf44;
      GetTextExtentPoint32A
                (*(HDC *)(puVar8 + -0x10),*(LPCSTR *)(puVar8 + -0xc),*(int *)(puVar8 + -8),
                 *(LPSIZE *)(puVar8 + -4));
      local_70 = local_70 + 1;
    }
    else {
      *(undefined4 *)(puVar8 + -4) = 2;
      *(int *)(puVar8 + -8) = param_2 + local_70;
      *(int *)(puVar8 + -0xc) = local_14;
      *(int *)(puVar8 + -0x10) = local_10;
      *(HDC *)(puVar8 + -0x14) = hdc;
      *(undefined4 *)(puVar8 + -0x18) = 0x58bef1;
      TextOutA(*(HDC *)(puVar8 + -0x14),*(int *)(puVar8 + -0x10),*(int *)(puVar8 + -0xc),
               *(LPCSTR *)(puVar8 + -8),*(int *)(puVar8 + -4));
      *(int **)(puVar8 + -4) = local_54;
      *(undefined4 *)(puVar8 + -8) = 2;
      *(int *)(puVar8 + -0xc) = param_2 + local_70;
      *(HDC *)(puVar8 + -0x10) = hdc;
      *(undefined4 *)(puVar8 + -0x14) = 0x58bf08;
      GetTextExtentPoint32A
                (*(HDC *)(puVar8 + -0x10),*(LPCSTR *)(puVar8 + -0xc),*(int *)(puVar8 + -8),
                 *(LPSIZE *)(puVar8 + -4));
      local_70 = local_70 + 2;
    }
    local_10 = local_10 + local_54[0];
  }
  if (param_5 != 0) {
    *(int *)(param_1 + 0x3c) = local_10;
    *(int *)(param_1 + 0x40) = local_14;
  }
  while (local_70 < local_3c) {
    if (param_3 == 0) {
      local_94 = 0;
    }
    else {
      local_94 = (int)*(char *)(param_3 + local_70) & 3;
    }
    *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(&DAT_0076bb94 + local_94 * 4);
    *(HDC *)(puVar8 + -8) = hdc;
    *(undefined4 *)(puVar8 + -0xc) = 0x58bfbc;
    SetTextColor(*(HDC *)(puVar8 + -8),*(COLORREF *)(puVar8 + -4));
    if (iVar6 < local_10 + *local_30) {
      local_14 = local_14 + *(int *)(param_1 + 0x48);
      local_10 = -*(int *)(param_1 + 0x34);
    }
    *(uint *)(puVar8 + -4) = (uint)*(byte *)(param_2 + local_70);
    *(undefined4 *)(puVar8 + -8) = *(undefined4 *)(param_1 + 0x84);
    puVar9 = (undefined4 *)(puVar8 + -0xc);
    puVar8 = puVar8 + -0xc;
    *puVar9 = 0x58bff9;
    iVar4 = func_0x02d404e8();
    if (iVar4 == 0) {
      *(undefined4 *)(puVar8 + -4) = 1;
      *(int *)(puVar8 + -8) = param_2 + local_70;
      *(int *)(puVar8 + -0xc) = local_14;
      *(int *)(puVar8 + -0x10) = local_10;
      *(HDC *)(puVar8 + -0x14) = hdc;
      *(undefined4 *)(puVar8 + -0x18) = 0x58c03f;
      TextOutA(*(HDC *)(puVar8 + -0x14),*(int *)(puVar8 + -0x10),*(int *)(puVar8 + -0xc),
               *(LPCSTR *)(puVar8 + -8),*(int *)(puVar8 + -4));
      local_70 = local_70 + 1;
    }
    else {
      *(undefined4 *)(puVar8 + -4) = 2;
      *(int *)(puVar8 + -8) = param_2 + local_70;
      *(int *)(puVar8 + -0xc) = local_14;
      *(int *)(puVar8 + -0x10) = local_10;
      *(HDC *)(puVar8 + -0x14) = hdc;
      *(undefined4 *)(puVar8 + -0x18) = 0x58c019;
      TextOutA(*(HDC *)(puVar8 + -0x14),*(int *)(puVar8 + -0x10),*(int *)(puVar8 + -0xc),
               *(LPCSTR *)(puVar8 + -8),*(int *)(puVar8 + -4));
      local_70 = local_70 + 2;
    }
    local_10 = local_10 + *local_30;
    local_30 = local_30 + 1;
  }
  *(COLORREF *)(puVar8 + -4) = local_8;
  *(HDC *)(puVar8 + -8) = hdc;
  *(undefined4 *)(puVar8 + -0xc) = 0x58c06f;
  SetTextColor(*(HDC *)(puVar8 + -8),*(COLORREF *)(puVar8 + -4));
  local_4c = 0;
  local_28 = local_10;
  for (local_70 = *(int *)(param_1 + 100); local_70 < iVar5; local_70 = local_70 + 1) {
    local_10 = local_10 + *(int *)(local_34 + local_70 * 4);
    if (iVar6 < local_10) {
      *(int *)(puVar8 + -4) = local_4c;
      *(undefined1 **)(puVar8 + -8) = local_44 + local_58;
      *(int *)(puVar8 + -0xc) = local_14;
      *(int *)(puVar8 + -0x10) = local_28;
      *(HDC *)(puVar8 + -0x14) = hdc;
      *(undefined4 *)(puVar8 + -0x18) = 0x58c0d0;
      TextOutA(*(HDC *)(puVar8 + -0x14),*(int *)(puVar8 + -0x10),*(int *)(puVar8 + -0xc),
               *(LPCSTR *)(puVar8 + -8),*(int *)(puVar8 + -4));
      local_14 = local_14 + *(int *)(param_1 + 0x48);
      local_58 = local_58 + local_4c;
      local_4c = 0;
      local_28 = -*(int *)(param_1 + 0x34);
      local_10 = *(int *)(local_34 + local_70 * 4) - *(int *)(param_1 + 0x34);
    }
    if ((*(ushort *)(local_c + local_70 * 2) & 0xff00) == 0) {
      local_4c = local_4c + 1;
    }
    else {
      if (*(char *)(local_c + local_70 * 2) == '\0') break;
      local_4c = local_4c + 2;
    }
  }
  *(int *)(puVar8 + -4) = local_4c;
  *(undefined1 **)(puVar8 + -8) = local_44 + local_58;
  *(int *)(puVar8 + -0xc) = local_14;
  *(int *)(puVar8 + -0x10) = local_28;
  *(HDC *)(puVar8 + -0x14) = hdc;
  *(undefined4 *)(puVar8 + -0x18) = 0x58c163;
  TextOutA(*(HDC *)(puVar8 + -0x14),*(int *)(puVar8 + -0x10),*(int *)(puVar8 + -0xc),
           *(LPCSTR *)(puVar8 + -8),*(int *)(puVar8 + -4));
  *(HGDIOBJ *)(puVar8 + -4) = local_48;
  *(HDC *)(puVar8 + -8) = hdc;
  *(undefined4 *)(puVar8 + -0xc) = 0x58c170;
  SelectObject(*(HDC *)(puVar8 + -8),*(HGDIOBJ *)(puVar8 + -4));
  *(HDC *)(puVar8 + -4) = hdc;
  *(undefined4 *)(puVar8 + -8) = *(undefined4 *)(param_1 + 0x2d0);
  puVar10 = puVar8 + -0xc;
  *(undefined4 *)(puVar8 + -0xc) = 0x58c184;
  func_0x02df0695();
  *(undefined4 *)(puVar10 + -4) = *(undefined4 *)(param_1 + 0x2d0);
  puVar11 = puVar10 + -8;
  *(undefined4 *)(puVar10 + -8) = 0x58c194;
  func_0x05e80000();
  if (param_5 != 0) {
    iVar5 = (local_14 - local_40) + *(int *)(param_1 + 0x48);
    if (local_2c[2] != iVar5) {
      *(int *)(param_1 + 0x5c) = (iVar5 - local_2c[2]) + *(int *)(param_1 + 0x5c);
      local_2c[2] = iVar5;
      *(int **)(puVar11 + -4) = &local_24;
      *(undefined4 *)(puVar11 + -8) = *(undefined4 *)(param_1 + 0x2d0);
      puVar12 = puVar11 + -0xc;
      *(undefined4 *)(puVar11 + -0xc) = 0x58c1e6;
      func_0x02e60466();
      if (local_20 < local_40) {
        local_20 = local_40;
      }
      *(undefined4 *)(puVar12 + -4) = 0;
      *(int **)(puVar12 + -8) = &local_24;
      *(undefined4 *)(puVar12 + -0xc) = *(undefined4 *)(param_1 + 0x2d0);
      puVar11 = puVar12 + -0x10;
      *(undefined4 *)(puVar12 + -0x10) = 0x58c20a;
      func_0x02e309e9();
    }
    *(undefined4 *)(puVar11 + -4) = 0x58c213;
    FUN_00587f80();
  }
  FUN_006ccf30();
  return;
}



/* ===== 58c230  FUN_0058c230  size=350 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_0058c230(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint auStack_54 [3];
  undefined1 *puStack_48;
  uint uStack_44;
  uint auStack_40 [5];
  undefined1 *local_2c;
  undefined1 *local_28;
  int local_24;
  uint local_20;
  ushort *local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *local_c;
  uint local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  auStack_40[4] = *(undefined4 *)(param_1 + 0x2d0);
  auStack_40[3] = 0x58c252;
  local_24 = param_1;
  local_8 = thunk_EXT_FUN_771b4050();
  if (local_8 != 0) {
    auStack_40[3] = 0;
    auStack_40[2] = 0;
    auStack_40[1] = 0x800;
    uStack_44 = 0x58c272;
    auStack_40[0] = local_8;
    local_10 = thunk_EXT_FUN_771c2370();
    if (local_10 != 0) {
      uStack_44 = 0x58c290;
      iVar2 = -(local_10 + 1);
      local_28 = (undefined1 *)((int)auStack_40 + iVar2);
      local_c = (undefined1 *)((int)auStack_40 + iVar2);
      *(int *)((int)&uStack_44 + iVar2) = local_10;
      *(undefined1 **)((int)&puStack_48 + iVar2) = local_c;
      *(undefined4 *)((int)auStack_54 + iVar2 + 8) = 0x800;
      *(uint *)((int)auStack_54 + iVar2 + 4) = local_8;
      puVar3 = (undefined1 *)((int)auStack_54 + iVar2);
      *(undefined4 *)((int)auStack_54 + iVar2) = 0x58c2af;
      thunk_EXT_FUN_771c2370();
      *(undefined4 *)(puVar3 + -4) = 0x58c2b9;
      local_2c = (undefined1 *)auStack_40;
      local_1c = (ushort *)auStack_40;
      local_14 = (undefined1 *)auStack_40;
      for (local_18 = 0; iVar2 = local_18, local_18 < local_10; local_18 = local_18 + 1) {
        uStack_44 = (uint)(byte)local_c[local_18];
        puStack_48 = *(undefined1 **)(local_24 + 0x84);
        auStack_54[2] = 0x58c2fb;
        iVar2 = func_0x02d404e8();
        if (iVar2 == 0) {
          *local_1c = (ushort)(byte)local_c[local_18];
        }
        else {
          iVar2 = local_18 + 1;
          if (iVar2 == local_10) break;
          puVar1 = local_c + local_18;
          local_18 = iVar2;
          *local_1c = CONCAT11(*puVar1,local_c[iVar2]);
        }
        local_1c = local_1c + 1;
      }
      local_18 = iVar2;
      uStack_44 = (int)local_1c - (int)local_14 >> 1;
      puStack_48 = local_14;
      auStack_54[2] = 0x58c36f;
      FUN_00588530();
    }
    uStack_44 = local_8;
    puStack_48 = *(undefined1 **)(local_24 + 0x2d0);
    auStack_54[2] = 0x58c382;
    thunk_EXT_FUN_771b51c0();
  }
  auStack_40[4] = 0x58c38f;
  FUN_006ccf30();
  return;
}



/* ===== 58c3a0  FUN_0058c3a0  size=122 ===== */

void __fastcall FUN_0058c3a0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = thunk_EXT_FUN_771b4050(param_1[0xb4]);
  if (iVar1 != 0) {
    iVar2 = thunk_EXT_FUN_771b2d90(iVar1);
    if (iVar2 == 0) {
      func_0x02e309e9(param_1[0xb4],0,0);
      param_1[0xba] = 0;
      (**(code **)(*param_1 + 0x98))();
    }
    thunk_EXT_FUN_771b51c0(param_1[0xb4],iVar1);
  }
  return;
}



/* ===== 58c420  FUN_0058c420  size=296 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0058c4c2) */
/* WARNING: Removing unreachable block (ram,0x0058c468) */

void __thiscall FUN_0058c420(int param_1,uint param_2)

{
  undefined2 uVar1;
  int iVar2;
  int local_20;
  uint local_1c;
  undefined1 *local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined1 *local_8;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10 = thunk_EXT_FUN_771b4050(*(undefined4 *)(param_1 + 0x2d0));
  if (local_10 != 0) {
    local_20 = thunk_EXT_FUN_771c2370(local_10,8,0,0);
    local_18 = (undefined1 *)&local_1c;
    local_14 = local_20;
    thunk_EXT_FUN_771c2370(local_10,8,&local_1c);
    local_18[local_14] = 0;
    if ((param_2 & 0x10) == 0) {
      local_8 = (undefined1 *)0x0;
    }
    else {
      local_20 = thunk_EXT_FUN_771c2370(local_10,0x10,0,0);
      local_8 = (undefined1 *)&local_1c;
      local_c = local_20;
      thunk_EXT_FUN_771c2370(local_10,0x10,&local_1c);
      local_8[local_c] = 0;
    }
    iVar2 = local_10;
    uVar1 = thunk_EXT_FUN_771c2370(local_10,0x80,0,0,1);
    FUN_0058b9e0(local_18,local_8,uVar1,iVar2);
    thunk_EXT_FUN_771b51c0(*(undefined4 *)(local_20 + 0x2d0),local_10);
  }
  FUN_006ccf30();
  return;
}



/* ===== 58c550  FUN_0058c550  size=91 ===== */

void __fastcall FUN_0058c550(int param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar1 = thunk_EXT_FUN_771b4050(*(undefined4 *)(param_1 + 0x2d0));
  local_20 = 2;
  local_1c = *(undefined4 *)(param_1 + 0x3c);
  local_18 = *(undefined4 *)(param_1 + 0x40);
  if (iVar1 != 0) {
    thunk_EXT_FUN_771c32b0(iVar1,&local_20);
  }
  thunk_EXT_FUN_771b51c0(*(undefined4 *)(param_1 + 0x2d0),iVar1);
  return;
}



/* ===== 58c5b0  FUN_0058c5b0  size=163 ===== */

void __fastcall FUN_0058c5b0(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x05e80955();
  if (iVar1 == *(int *)(param_1 + 0x2d0)) {
    func_0x05e8049d(*(undefined4 *)(param_1 + 0x2d0));
    func_0x05e80497();
    func_0x05e802c5(*(undefined4 *)(param_1 + 0x2d0),0,*(undefined4 *)(param_1 + 0x44),
                    *(undefined4 *)(param_1 + 0x48));
    func_0x05e801de(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_1 + 0x40));
    if (((*(uint *)(param_1 + 0x2e0) & 0x10000) == 0) &&
       ((*(uint *)(param_1 + 0x2e0) & 0x20000) == 0)) {
      FUN_0058c550();
    }
    func_0x05e80000(*(undefined4 *)(param_1 + 0x2d0));
  }
  return;
}



/* ===== 58c660  FUN_0058c660  size=115 ===== */

bool __fastcall FUN_0058c660(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if ((*(uint *)(param_1 + 0x70) & 0x10) == 0) {
    iVar1 = thunk_EXT_FUN_771b4050(*(undefined4 *)(param_1 + 0x2d0));
    if (iVar1 == 0) {
      bVar3 = true;
    }
    else {
      iVar2 = thunk_EXT_FUN_771c2370(iVar1,0x80,0,0);
      bVar3 = iVar2 == 0;
      thunk_EXT_FUN_771b51c0(*(undefined4 *)(param_1 + 0x2d0),iVar1);
    }
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}



/* ===== 58c6e0  FUN_0058c6e0  size=25 ===== */

void __thiscall FUN_0058c6e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2d8) = param_2;
  return;
}



/* ===== 58c700  FUN_0058c700  size=494 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void __thiscall FUN_0058c700(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int aiStack_54 [5];
  int iStack_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  int local_34;
  uint local_30;
  ushort local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  local_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = *(int *)(param_4 * 0x10 + *(int *)(param_1 + 0x28));
  local_24 = *(int *)(*(int *)(param_1 + 0x28) + 4 + param_4 * 0x10);
  iStack_40 = 0x58c742;
  iVar1 = local_24 * -2;
  local_38 = (undefined1 *)((int)&local_3c + iVar1);
  local_18 = (undefined1 *)((int)&local_3c + iVar1);
  local_14 = (undefined1 *)((int)&local_3c + iVar1);
  local_34 = param_1;
  for (local_28 = 0; local_28 < local_24; local_28 = local_28 + 1) {
    local_2c = *(ushort *)(local_8 + local_28 * 2);
    if ((local_2c & 0xff00) != 0) {
      if ((char)local_2c == '\0') break;
      *local_14 = (char)(local_2c >> 8);
      local_14 = local_14 + 1;
    }
    *local_14 = (char)local_2c;
    local_14 = local_14 + 1;
  }
  iVar2 = (int)local_14 - (int)local_18;
  *(undefined4 *)((int)&iStack_40 + iVar1) = 0x58c7c6;
  iVar2 = iVar2 * -4;
  local_3c = (undefined1 *)((int)&local_3c + iVar2 + iVar1);
  local_10 = (undefined1 *)((int)&local_3c + iVar2 + iVar1);
  *(int *)((int)&iStack_40 + iVar2 + iVar1) = (int)&local_3c + iVar2 + iVar1;
  *(int *)((int)aiStack_54 + iVar2 + iVar1 + 0x10) = (int)local_14 - (int)local_18;
  *(undefined1 **)((int)aiStack_54 + iVar2 + iVar1 + 0xc) = local_18;
  *(undefined4 *)((int)aiStack_54 + iVar2 + iVar1 + 8) = param_2;
  *(undefined4 *)((int)aiStack_54 + iVar2 + iVar1 + 4) = 0x58c7ea;
  FUN_0058c900();
  local_c = *(int *)(local_34 + 0x74);
  local_20 = 0;
  local_1c = 0;
  for (local_28 = 0; local_28 < local_24; local_28 = local_28 + 1) {
    local_c = local_c - *(int *)(local_10 + local_28 * 4);
    if (local_c < 0) {
      *(int *)((int)&iStack_40 + iVar2 + iVar1) = local_1c;
      *(undefined1 **)((int)aiStack_54 + iVar2 + iVar1 + 0x10) = local_18 + local_20;
      *(int *)((int)aiStack_54 + iVar2 + iVar1 + 0xc) = param_3;
      *(int *)((int)aiStack_54 + iVar2 + iVar1 + 8) = -*(int *)(local_34 + 0x34);
      *(undefined4 *)((int)aiStack_54 + iVar2 + iVar1 + 4) = param_2;
      *(undefined4 *)((int)aiStack_54 + iVar2 + iVar1) = 0x58c851;
      TextOutA(*(HDC *)((int)aiStack_54 + iVar2 + iVar1 + 4),
               *(int *)((int)aiStack_54 + iVar2 + iVar1 + 8),
               *(int *)((int)aiStack_54 + iVar2 + iVar1 + 0xc),
               *(LPCSTR *)((int)aiStack_54 + iVar2 + iVar1 + 0x10),
               *(int *)((int)&iStack_40 + iVar2 + iVar1));
      param_3 = param_3 + *(int *)(local_34 + 0x48);
      local_20 = local_20 + local_1c;
      local_1c = 0;
      local_c = *(int *)(local_34 + 0x74) - *(int *)(local_10 + local_28 * 4);
    }
    if ((*(ushort *)(local_8 + local_28 * 2) & 0xff00) == 0) {
      local_1c = local_1c + 1;
    }
    else {
      if (*(char *)(local_8 + local_28 * 2) == '\0') break;
      local_1c = local_1c + 2;
    }
  }
  *(int *)((int)&iStack_40 + iVar2 + iVar1) = local_1c;
  *(undefined1 **)((int)aiStack_54 + iVar2 + iVar1 + 0x10) = local_18 + local_20;
  *(int *)((int)aiStack_54 + iVar2 + iVar1 + 0xc) = param_3;
  *(int *)((int)aiStack_54 + iVar2 + iVar1 + 8) = -*(int *)(local_34 + 0x34);
  *(undefined4 *)((int)aiStack_54 + iVar2 + iVar1 + 4) = param_2;
  *(undefined4 *)((int)aiStack_54 + iVar2 + iVar1) = 0x58c8df;
  TextOutA(*(HDC *)((int)aiStack_54 + iVar2 + iVar1 + 4),
           *(int *)((int)aiStack_54 + iVar2 + iVar1 + 8),
           *(int *)((int)aiStack_54 + iVar2 + iVar1 + 0xc),
           *(LPCSTR *)((int)aiStack_54 + iVar2 + iVar1 + 0x10),
           *(int *)((int)&iStack_40 + iVar2 + iVar1));
  iStack_40 = 0x58c8ec;
  FUN_006ccf30();
  return;
}



/* ===== 58c900  FUN_0058c900  size=393 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_0058c900(HDC param_1,byte *param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *local_44;
  int local_40;
  uint local_3c;
  undefined4 local_38 [3];
  int local_2c;
  undefined1 *local_20;
  uint local_1c;
  int local_14;
  DWORD local_10;
  uint local_c;
  undefined1 *local_8;
  undefined4 *puVar4;
  
  local_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10 = GetFontLanguageInfo(param_1);
  iVar2 = param_3 * -2;
  puVar3 = (undefined1 *)((int)&local_44 + iVar2);
  local_44 = (undefined1 *)((int)&local_44 + iVar2);
  local_8 = (undefined1 *)((int)&local_44 + iVar2);
  do {
    if (param_3 == 0) break;
    local_14 = 0;
    *(uint *)(puVar3 + -4) = (uint)*param_2;
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(local_40 + 0x84);
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar4 = 0x58c95a;
    iVar2 = func_0x02d404e8();
    if (iVar2 == 0) {
      local_14 = 0;
      for (local_c = 1; (int)local_c < param_3; local_c = local_c + 1) {
        *(uint *)(puVar3 + -4) = (uint)param_2[local_c];
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(local_40 + 0x84);
        puVar6 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar6 = 0x58c9de;
        iVar2 = func_0x02d404e8();
        if (iVar2 != 0) break;
      }
    }
    else {
      local_14 = 1;
      for (local_c = 2; (int)local_c < param_3; local_c = local_c + 2) {
        *(uint *)(puVar3 + -4) = (uint)param_2[local_c];
        *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(local_40 + 0x84);
        puVar5 = (undefined4 *)(puVar3 + -0xc);
        puVar3 = puVar3 + -0xc;
        *puVar5 = 0x58c999;
        iVar2 = func_0x02d404e8();
        if (iVar2 == 0) break;
      }
    }
    *(undefined4 *)(puVar3 + -4) = 0x24;
    *(undefined4 *)(puVar3 + -8) = 0;
    *(undefined4 **)(puVar3 + -0xc) = local_38;
    *(undefined4 *)(puVar3 + -0x10) = 0x58c9f4;
    memset(*(void **)(puVar3 + -0xc),*(int *)(puVar3 + -8),*(size_t *)(puVar3 + -4));
    local_38[0] = 0x24;
    local_20 = local_8;
    local_1c = local_c;
    local_2c = param_4;
    *(DWORD *)(puVar3 + -4) = local_10;
    *(undefined4 **)(puVar3 + -8) = local_38;
    *(undefined4 *)(puVar3 + -0xc) = 0;
    *(uint *)(puVar3 + -0x10) = local_c;
    *(byte **)(puVar3 + -0x14) = param_2;
    *(HDC *)(puVar3 + -0x18) = param_1;
    *(undefined4 *)(puVar3 + -0x1c) = 0x58ca2c;
    GetCharacterPlacementA
              (*(HDC *)(puVar3 + -0x18),*(LPCSTR *)(puVar3 + -0x14),*(int *)(puVar3 + -0x10),
               *(int *)(puVar3 + -0xc),*(LPGCP_RESULTSA *)(puVar3 + -8),*(DWORD *)(puVar3 + -4));
    param_2 = param_2 + local_c;
    param_3 = param_3 - local_c;
    uVar1 = local_1c;
    if ((local_14 != 0) && (DAT_007aaa04 != 0)) {
      uVar1 = local_1c >> 1;
    }
    param_4 = param_4 + uVar1 * 4;
  } while (-1 < param_3);
  FUN_006ccf30();
  return;
}



/* ===== 58ca90  FUN_0058ca90  size=267 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void __thiscall FUN_0058ca90(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 auStackY_40 [3];
  undefined4 uStack_2c;
  undefined1 *local_28;
  int local_24;
  uint local_20;
  ushort local_1c;
  int local_18;
  HDC local_14;
  HGDIOBJ local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uStack_2c = *(undefined4 *)(param_1 + 0x2d0);
  local_24 = param_1;
  local_14 = (HDC)func_0x02df09bd();
  auStackY_40[2] = 0x58caca;
  local_10 = SelectObject(local_14,*(HGDIOBJ *)(local_24 + 0x2dc));
  iVar1 = param_3 * -2;
  local_28 = (undefined1 *)((int)&uStack_2c + iVar1);
  local_c = (undefined1 *)((int)&uStack_2c + iVar1);
  local_8 = (undefined1 *)((int)&uStack_2c + iVar1);
  for (local_18 = 0; local_18 < param_3; local_18 = local_18 + 1) {
    local_1c = *(ushort *)(param_2 + local_18 * 2);
    if ((local_1c & 0xff00) != 0) {
      if ((char)local_1c == '\0') break;
      *local_8 = (char)(local_1c >> 8);
      local_8 = local_8 + 1;
    }
    *local_8 = (char)local_1c;
    local_8 = local_8 + 1;
  }
  *(undefined4 *)(&stack0xffffffd0 + iVar1) = param_4;
  *(int *)(&stack0xffffffcc + iVar1) = (int)local_8 - (int)local_c;
  *(undefined1 **)((int)auStackY_40 + iVar1 + 8) = local_c;
  *(HDC *)((int)auStackY_40 + iVar1 + 4) = local_14;
  *(undefined4 *)((int)auStackY_40 + iVar1) = 0x58cb66;
  FUN_0058c900();
  *(HGDIOBJ *)(&stack0xffffffd0 + iVar1) = local_10;
  *(HDC *)(&stack0xffffffcc + iVar1) = local_14;
  *(undefined4 *)((int)auStackY_40 + iVar1 + 8) = 0x58cb74;
  SelectObject(*(HDC *)(&stack0xffffffcc + iVar1),*(HGDIOBJ *)(&stack0xffffffd0 + iVar1));
  *(HDC *)(&stack0xffffffd0 + iVar1) = local_14;
  *(undefined4 *)(&stack0xffffffcc + iVar1) = *(undefined4 *)(local_24 + 0x2d0);
  *(undefined4 *)((int)auStackY_40 + iVar1 + 8) = 0x58cb87;
  func_0x02df0695();
  uStack_2c = 0x58cb95;
  FUN_006ccf30();
  return;
}



/* ===== 58cba0  FUN_0058cba0  size=73 ===== */

undefined4 FUN_0058cba0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  
  cVar1 = FUN_0041c7f0(&stack0x0000000c);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    if (param_1 == 0x200) {
      FUN_004f3770(1,0x200,extraout_var);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 58cbf0  FUN_0058cbf0  size=393 ===== */

void __fastcall FUN_0058cbf0(int param_1)

{
  longlong lVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int local_28;
  void *local_1c;
  void *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x2d4) == 0) {
    lVar1 = (ulonglong)
            (uint)(((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) + 1) *
                  ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) + 1)) * 2;
    pvVar2 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
    *(void **)(param_1 + 0x2d4) = pvVar2;
  }
  local_c = 0;
  local_8 = 0;
  if (DAT_007a83e0 == '\0') {
    func_0x05df068a(DAT_007ab4dc,&local_c);
  }
  iVar3 = *(int *)(param_1 + 4) + local_c;
  local_28 = *(int *)(param_1 + 8);
  if (DAT_007ab4c4 == 2) {
    local_28 = *(int *)(param_1 + 8) + 0x14;
  }
  local_28 = local_28 + local_8;
  iVar4 = FUN_0043f550(DAT_007a83f8,&local_10);
  local_1c = (void *)(iVar4 + (local_28 * local_10 + iVar3) * 2);
  iVar3 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) + 1;
  local_14 = *(void **)(param_1 + 0x2d4);
  for (local_30 = 0; local_30 < (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) + 1;
      local_30 = local_30 + 1) {
    memcpy(local_14,local_1c,iVar3 * 2);
    local_14 = (void *)((int)local_14 + iVar3 * 2);
    local_1c = (void *)((int)local_1c + local_10 * 2);
  }
  (**(code **)(*DAT_007a83f8 + 0x80))(DAT_007a83f8,0);
  return;
}



/* ===== 58cd80  FUN_0058cd80  size=227 ===== */

void __fastcall FUN_0058cd80(int param_1)

{
  int iVar1;
  int local_18;
  void *local_14;
  void *local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x2d4) != 0) {
    iVar1 = FUN_0043f550(DAT_007a83f0,&local_8);
    local_14 = (void *)(iVar1 + ((DAT_008bf90c + *(int *)(param_1 + 8)) * local_8 + DAT_008bf908 +
                                *(int *)(param_1 + 4)) * 2);
    iVar1 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) + 1;
    local_c = *(void **)(param_1 + 0x2d4);
    for (local_18 = 0; local_18 < *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
        local_18 = local_18 + 1) {
      memcpy(local_14,local_c,iVar1 * 2 - 2);
      local_c = (void *)((int)local_c + iVar1 * 2);
      local_14 = (void *)((int)local_14 + local_8 * 2);
    }
    (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
  }
  return;
}



/* ===== 58ce70  FUN_0058ce70  size=449 ===== */

void __fastcall FUN_0058ce70(int param_1)

{
  HBITMAP pHVar1;
  HDC local_10;
  HGDIOBJ local_c;
  HDC local_8;
  
  if (DAT_007a83e0 != '\0') {
    func_0x02e309e9(*(undefined4 *)(param_1 + 0x2d0),0,0);
    func_0x05e20296(*(undefined4 *)(param_1 + 0x2d0));
  }
  if (*(int *)(param_1 + 0x2ec) == 0) {
    if (DAT_007a83e0 == '\0') {
      func_0x02e0031d(*(undefined4 *)(param_1 + 0x2d0),0);
    }
    (**(code **)(*DAT_007a83f0 + 0x44))(DAT_007a83f0,&local_10);
    local_8 = CreateCompatibleDC(local_10);
    pHVar1 = CreateCompatibleBitmap
                       (local_10,*(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x88),
                        *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x8c));
    *(HBITMAP *)(param_1 + 0x2ec) = pHVar1;
    local_c = SelectObject(local_8,*(HGDIOBJ *)(param_1 + 0x2ec));
    if (DAT_007ab4c4 == 3) {
      BitBlt(local_8,0,0,*(int *)(param_1 + 0x90) - *(int *)(param_1 + 0x88),
             *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x8c),local_10,
             DAT_008bf908 + *(int *)(param_1 + 0x88),DAT_008bf90c + *(int *)(param_1 + 0x8c),
             0xcc0020);
    }
    SelectObject(local_8,local_c);
    DeleteDC(local_8);
    (**(code **)(*DAT_007a83f0 + 0x68))(DAT_007a83f0,local_10);
    func_0x02e0031d(*(undefined4 *)(param_1 + 0x2d0),5);
    func_0x02e309e9(*(undefined4 *)(param_1 + 0x2d0),0,0);
    func_0x05e20296(*(undefined4 *)(param_1 + 0x2d0));
  }
  if (DAT_007a83e0 != '\0') {
    FUN_0058cd80();
  }
  DAT_007aadb8 = 1;
  return;
}



/* ===== 58d040  FUN_0058d040  size=72 ===== */

void __fastcall FUN_0058d040(int param_1)

{
  FUN_00589ed0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
               *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4),
               *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8),DAT_007ab4dc,
               PTR_IMAGE_DOS_HEADER_007ab4c8);
  return;
}



/* ===== 58d090  FUN_0058d090  size=27 ===== */

void __fastcall FUN_0058d090(int param_1)

{
  func_0x05e704da(*(undefined4 *)(param_1 + 0x2d0));
  return;
}



/* ===== 58d0b0  FUN_0058d0b0  size=44 ===== */

bool __fastcall FUN_0058d0b0(int param_1)

{
  bool bVar1;
  
  bVar1 = (*(uint *)(param_1 + 0x70) & 0x10) == 0;
  if (bVar1) {
    func_0x05e20290(*(undefined4 *)(param_1 + 0x2d0));
  }
  return bVar1;
}



/* ===== 58d0e0  FUN_0058d0e0  size=23 ===== */

void __fastcall FUN_0058d0e0(undefined4 param_1)

{
  func_0x05e20290(DAT_007ab4dc,param_1);
  return;
}



/* ===== 58d100  FUN_0058d100  size=58 ===== */

void __fastcall FUN_0058d100(int param_1)

{
  if (DAT_007a83e0 == '\0') {
    func_0x02e309e9(*(undefined4 *)(param_1 + 0x2d0),0,0);
    func_0x05e20296(*(undefined4 *)(param_1 + 0x2d0));
  }
  return;
}



/* ===== 58d140  FUN_0058d140  size=115 ===== */

undefined4 * __fastcall FUN_0058d140(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3d18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00587820(uVar1);
  *param_1 = &PTR_FUN_0071ff6c;
  param_1[0xbd] = DAT_00762a98;
  param_1[0xbc] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 58d1c0  FUN_0058d1c0  size=44 ===== */

void * __thiscall FUN_0058d1c0(void *param_1,uint param_2)

{
  FID_conflict__ctype<char>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 58d1f0  FID_conflict:~ctype<char>  size=92 ===== */

/* Library Function - Multiple Matches With Different Base Names
    protected: virtual __thiscall std::_Mpunct<char>::~_Mpunct<char>(void)
    protected: virtual __thiscall std::_Mpunct<unsigned short>::~_Mpunct<unsigned short>(void)
    protected: virtual __thiscall std::_Mpunct<wchar_t>::~_Mpunct<wchar_t>(void)
    protected: virtual __thiscall std::ctype<char>::~ctype<char>(void)
     33 names - too many to list
   
   Libraries: Visual Studio 2005, Visual Studio 2008, Visual Studio 2010, Visual Studio 2012 */

void __fastcall FID_conflict__ctype<char>(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f3d48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071ff6c;
  local_8 = 0;
  FUN_0058d2b0(uVar1);
  local_8 = 0xffffffff;
  FUN_00587a40();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 58d250  FUN_0058d250  size=25 ===== */

void __thiscall FUN_0058d250(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2f4) = param_2;
  return;
}



/* ===== 58d270  FUN_0058d270  size=64 ===== */

void __fastcall FUN_0058d270(int param_1)

{
  *(undefined4 *)(param_1 + 0x44) = 6;
  *(undefined4 *)(param_1 + 0x48) = 0xc;
  *(undefined4 *)(param_1 + 0x2d8) = 0;
  *(undefined2 *)(param_1 + 0x2ec) = 0;
  FUN_00589380();
  return;
}



/* ===== 58d2b0  FUN_0058d2b0  size=42 ===== */

void __fastcall FUN_0058d2b0(int *param_1)

{
  if (DAT_007a22d4 == param_1) {
    (**(code **)(*param_1 + 0x1c))();
  }
  FUN_005893f0();
  return;
}



/* ===== 58d2e0  FUN_0058d2e0  size=212 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_0058d2e0(char *param_1)

{
  int iVar1;
  undefined4 uStackY_24;
  undefined1 *local_1c [2];
  uint local_14;
  size_t local_10;
  undefined1 *local_c;
  short *local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uStackY_24 = 0x58d2fc;
  local_10 = strlen(param_1);
  iVar1 = -(local_10 * 2 + 2);
  local_1c[0] = (undefined1 *)((int)local_1c + iVar1);
  local_c = (undefined1 *)((int)local_1c + iVar1);
  local_8 = (short *)((int)local_1c + iVar1);
  while (*param_1 != '\0') {
    if ((((int)*param_1 & 0x80U) == 0) || (param_1[1] == '\0')) {
      *local_8 = (short)*param_1;
      param_1 = param_1 + 1;
    }
    else {
      *local_8 = CONCAT11(*param_1,param_1[1]);
      param_1 = param_1 + 2;
    }
    local_8 = local_8 + 1;
  }
  *local_8 = 0;
  *(undefined1 **)(&stack0xffffffe0 + iVar1) = local_c;
  *(undefined4 *)((int)&uStackY_24 + iVar1) = 0x58d3a1;
  FUN_005895f0();
  FUN_006ccf30();
  return;
}



/* ===== 58d3c0  FUN_0058d3c0  size=68 ===== */

void __thiscall FUN_0058d3c0(int param_1,undefined4 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
  param_2[3] = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
  return;
}



/* ===== 58d410  FUN_0058d410  size=181 ===== */

void __fastcall FUN_0058d410(int param_1)

{
  undefined1 local_14 [16];
  
  FUN_0058d3c0(local_14);
  FUN_0058d4e0(local_14);
  if ((((*(int *)(param_1 + 0x2d8) != 0) && (*(int *)(param_1 + 4) <= *(int *)(param_1 + 0x2dc))) &&
      (*(int *)(param_1 + 0x2e4) <= *(int *)(param_1 + 0xc))) &&
     ((*(int *)(param_1 + 8) <= *(int *)(param_1 + 0x2e0) &&
      (*(int *)(param_1 + 0x2e8) <= *(int *)(param_1 + 0x10))))) {
    FUN_00547050(DAT_007a83f0,*(int *)(param_1 + 0x2dc) + DAT_008bf908,
                 *(int *)(param_1 + 0x2e0) + DAT_008bf90c,1,0xc,*(undefined4 *)(param_1 + 0x2f4));
  }
  return;
}



/* ===== 58d4d0  FUN_0058d4d0  size=13 ===== */

void FUN_0058d4d0(void)

{
  return;
}



/* ===== 58d4e0  FUN_0058d4e0  size=194 ===== */

void __thiscall FUN_0058d4e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_18 = *param_2;
  local_1c = param_2[1];
  local_10 = param_2[2];
  local_c = param_2[3];
  local_14 = local_1c;
  local_8 = FUN_00587d00(&local_1c);
  for (; (local_8 != *(int *)(param_1 + 0x2c) && (local_1c < local_c));
      local_1c = local_1c + *(int *)(*(int *)(param_1 + 0x28) + 8 + iVar1)) {
    if ((*(short *)(param_1 + 0x2ec) == 0) || (local_8 != *(int *)(param_1 + 0x60))) {
      FUN_0058d5b0(local_1c,local_8);
    }
    iVar1 = local_8 * 0x10;
    local_8 = local_8 + 1;
  }
  if (*(short *)(param_1 + 0x2ec) != 0) {
    FUN_0058e420(*(undefined2 *)(param_1 + 0x2ec),0);
  }
  return;
}



/* ===== 58d5b0  FUN_0058d5b0  size=210 ===== */

void __thiscall FUN_0058d5b0(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_18;
  undefined4 local_c;
  
  iVar2 = *(int *)(param_3 * 0x10 + *(int *)(param_1 + 0x28));
  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 4 + param_3 * 0x10);
  local_c = -*(int *)(param_1 + 0x34);
  iVar4 = *(int *)(param_1 + 0x74);
  iVar5 = *(int *)(param_1 + 0x34);
  for (local_18 = 0; local_18 < iVar3; local_18 = local_18 + 1) {
    uVar1 = *(ushort *)(iVar2 + local_18 * 2);
    iVar6 = (-(uint)((uVar1 & 0xff00) != 0) & 6) + 6;
    if (iVar4 - iVar5 < local_c + iVar6) {
      local_c = -*(int *)(param_1 + 0x34);
      param_2 = param_2 + 0xc;
    }
    FUN_0058e6a0(uVar1,local_c,param_2,*(undefined4 *)(param_1 + 0x2f4));
    local_c = local_c + iVar6;
  }
  return;
}



/* ===== 58d690  FUN_0058d690  size=93 ===== */

void FUN_0058d690(ushort *param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;
  
  while (0 < param_2) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    if ((uVar1 & 0xff00) == 0) {
      *param_3 = 6;
    }
    else {
      *param_3 = 0xc;
    }
    param_3 = param_3 + 1;
    param_2 = param_2 + -1;
  }
  return;
}



/* ===== 58d6f0  FUN_0058d6f0  size=187 ===== */

undefined4 __thiscall
FUN_0058d6f0(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_c [8];
  
  cVar2 = FUN_0041c7f0(&param_4);
  if (cVar2 == '\0') {
    uVar4 = 0;
  }
  else {
    if (param_2 == 0x200) {
      FUN_004f3770(3);
    }
    else if (param_2 == 0x201) {
      (**(code **)(*param_1 + 0x18))();
      param_1[0xf] = param_4 - param_1[1];
      param_1[0x10] = param_5 - param_1[2];
      piVar3 = (int *)FUN_00587c70(local_c,param_1 + 0xf);
      iVar1 = piVar3[1];
      param_1[0x18] = *piVar3;
      param_1[0x19] = iVar1;
      param_1[0x1a] = param_1[0x18];
      param_1[0x1b] = param_1[0x19];
      FUN_00587f80();
    }
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 58d7b0  FUN_0058d7b0  size=304 ===== */

undefined4 __fastcall FUN_0058d7b0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 local_8 [2];
  
  if ((param_1[0x1c] & 0x10U) == 0) {
    if ((short)param_1[0xbb] != 0) {
      local_8[0] = (undefined2)param_1[0xbb];
      *(undefined2 *)(param_1 + 0xbb) = 0;
      FUN_0058e420((short)param_1[0xbb],1);
      FUN_00588530(local_8,1);
    }
    if ((param_1[0x21] == 0) || (param_1[0x21] == 0x3b5)) {
      iVar2 = FUN_0041e560();
      param_1[0xbc] = iVar2;
    }
    else {
      FUN_0041e520(0);
    }
    if (DAT_007a22d4 != param_1) {
      if (DAT_007a22d4 != (int *)0x0) {
        (**(code **)(*DAT_007a22d4 + 0x1c))();
      }
      DAT_007a22d4 = param_1;
      param_1[0xb7] = param_1[0xf] + param_1[1];
      param_1[0xb8] = param_1[0x10] + param_1[2];
      param_1[0xb9] = param_1[0xb7] + 1;
      param_1[0xba] = param_1[0xb8] + 0xc;
      FUN_0058daf0();
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 58d8e0  FUN_0058d8e0  size=146 ===== */

void __thiscall FUN_0058d8e0(int param_1,undefined4 param_2)

{
  undefined2 local_8 [2];
  
  if (*(short *)(param_1 + 0x2ec) != 0) {
    local_8[0] = *(undefined2 *)(param_1 + 0x2ec);
    *(undefined2 *)(param_1 + 0x2ec) = 0;
    FUN_0058e420(*(undefined2 *)(param_1 + 0x2ec),1);
    FUN_00588530(local_8,1);
    if ((*(int *)(param_1 + 0x84) == 0) || (*(int *)(param_1 + 0x84) == 0x3b5)) {
      FUN_0041e560();
    }
    else {
      FUN_0041e520(0);
    }
  }
  FUN_00589460(param_2);
  return;
}



/* ===== 58d980  FUN_0058d980  size=146 ===== */

void __thiscall FUN_0058d980(int param_1,undefined4 param_2)

{
  undefined2 local_8 [2];
  
  if (*(short *)(param_1 + 0x2ec) != 0) {
    local_8[0] = *(undefined2 *)(param_1 + 0x2ec);
    *(undefined2 *)(param_1 + 0x2ec) = 0;
    FUN_0058e420(*(undefined2 *)(param_1 + 0x2ec),1);
    FUN_00588530(local_8,1);
    if ((*(int *)(param_1 + 0x84) == 0) || (*(int *)(param_1 + 0x84) == 0x3b5)) {
      FUN_0041e560();
    }
    else {
      FUN_0041e520(0);
    }
  }
  FUN_00589500(param_2);
  return;
}



/* ===== 58da20  FUN_0058da20  size=189 ===== */

void __fastcall FUN_0058da20(int param_1)

{
  undefined2 local_8 [2];
  
  if (DAT_007a22d4 == param_1) {
    DAT_007a22d4 = 0;
    FUN_0058db70();
    FUN_0057e6b0(FUN_0058dae0,param_1);
    if (*(short *)(param_1 + 0x2ec) != 0) {
      local_8[0] = *(undefined2 *)(param_1 + 0x2ec);
      *(undefined2 *)(param_1 + 0x2ec) = 0;
      FUN_0058e420(*(undefined2 *)(param_1 + 0x2ec),1);
      FUN_00588530(local_8,1);
      if ((*(int *)(param_1 + 0x84) == 0) || (*(int *)(param_1 + 0x84) == 0x3b5)) {
        FUN_0041e560();
      }
      else {
        FUN_0041e520(*(undefined4 *)(param_1 + 0x2f0));
      }
    }
  }
  return;
}



/* ===== 58dae0  FUN_0058dae0  size=13 ===== */

void FUN_0058dae0(void)

{
  FUN_0058daf0();
  return;
}



/* ===== 58daf0  FUN_0058daf0  size=73 ===== */

void __fastcall FUN_0058daf0(int param_1)

{
  if (DAT_007a22d4 == param_1) {
    if (*(int *)(param_1 + 0x2d8) == 0) {
      FUN_0058db40();
    }
    else {
      FUN_0058db70();
    }
    FUN_0057e4c0(500,FUN_0058dae0,param_1);
  }
  return;
}



/* ===== 58db40  FUN_0058db40  size=36 ===== */

void __fastcall FUN_0058db40(int param_1)

{
  if (*(int *)(param_1 + 0x2d8) == 0) {
    *(undefined4 *)(param_1 + 0x2d8) = 1;
  }
  return;
}



/* ===== 58db70  FUN_0058db70  size=36 ===== */

void __fastcall FUN_0058db70(int param_1)

{
  if (*(int *)(param_1 + 0x2d8) != 0) {
    *(undefined4 *)(param_1 + 0x2d8) = 0;
  }
  return;
}



/* ===== 58dba0  FUN_0058dba0  size=1827 ===== */

undefined4 __thiscall FUN_0058dba0(int param_1,uint param_2,ushort param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined2 local_28 [2];
  int local_24;
  uint local_20;
  ushort local_1c;
  undefined1 local_15;
  int local_14;
  int local_10;
  undefined4 local_c;
  ushort local_8 [2];
  
  local_1c = 0;
  FUN_004c36c0();
  if (param_2 == 0x1010) {
    uVar1 = 0;
  }
  else {
    if ((int)param_2 < 0x1024) {
      if (param_2 == 0x1023) {
        local_20 = FUN_0041e880(0,(int)(short)local_1c,local_8);
        if ((local_20 & 4) != 0) {
          FUN_0058e2f0(local_8[0],local_20);
        }
        *(undefined4 *)(param_1 + 0x3c) = 0x7fffffff;
        puVar2 = (undefined4 *)FUN_00587c70(local_38,param_1 + 0x3c);
        uVar1 = puVar2[1];
        *(undefined4 *)(param_1 + 0x60) = *puVar2;
        *(undefined4 *)(param_1 + 100) = uVar1;
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
        FUN_00587f80();
      }
      else if (param_2 == 9) {
        return 0;
      }
    }
    else {
      switch(param_2) {
      case 0x1024:
        local_20 = FUN_0041e880(0,(int)(short)local_1c,local_8);
        if ((local_20 & 4) != 0) {
          FUN_0058e2f0(local_8[0],local_20);
        }
        *(int *)(param_1 + 0x3c) = -*(int *)(param_1 + 0x34);
        puVar2 = (undefined4 *)FUN_00587c70(local_30,param_1 + 0x3c);
        uVar1 = puVar2[1];
        *(undefined4 *)(param_1 + 0x60) = *puVar2;
        *(undefined4 *)(param_1 + 100) = uVar1;
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
        FUN_00587f80();
        break;
      case 0x1025:
        local_20 = FUN_0041e880(0,(int)(short)local_1c,local_8);
        if ((local_20 & 4) != 0) {
          FUN_0058e2f0(local_8[0],local_20);
        }
        if (*(int *)(param_1 + 100) == 0) {
          if (*(int *)(param_1 + 0x60) != 0) {
            local_14 = *(int *)(param_1 + 0x60) + -1;
            local_10 = *(int *)(*(int *)(param_1 + 0x28) + 4 + local_14 * 0x10);
            FUN_00587f20(local_14,local_10,local_14,local_10);
          }
        }
        else {
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
          FUN_00587f20(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                       *(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
        }
        break;
      case 0x1026:
        local_20 = FUN_0041e880(0,(int)(short)local_1c,local_8);
        if ((local_20 & 4) != 0) {
          FUN_0058e2f0(local_8[0],local_20);
        }
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
        puVar2 = (undefined4 *)FUN_00587c70(local_40,param_1 + 0x3c);
        uVar1 = puVar2[1];
        *(undefined4 *)(param_1 + 0x60) = *puVar2;
        *(undefined4 *)(param_1 + 100) = uVar1;
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
        FUN_00587f80();
        break;
      case 0x1027:
        local_20 = FUN_0041e880(0,(int)(short)local_1c,local_8);
        if ((local_20 & 4) != 0) {
          FUN_0058e2f0(local_8[0],local_20);
        }
        if (*(int *)(param_1 + 100) <
            *(int *)(*(int *)(param_1 + 0x28) + 4 + *(int *)(param_1 + 0x60) * 0x10)) {
          *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
          FUN_00587f20(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),
                       *(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
        }
        else if (*(int *)(param_1 + 0x60) < *(int *)(param_1 + 0x2c) + -1) {
          local_14 = *(int *)(param_1 + 0x60) + 1;
          local_10 = 0;
          FUN_00587f20(local_14,0,local_14,0);
        }
        break;
      case 0x1028:
        local_20 = FUN_0041e880(0,(int)(short)local_1c,local_8);
        if ((local_20 & 4) != 0) {
          FUN_0058e2f0(local_8[0],local_20);
        }
        *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x48);
        puVar2 = (undefined4 *)FUN_00587c70(local_48,param_1 + 0x3c);
        uVar1 = puVar2[1];
        *(undefined4 *)(param_1 + 0x60) = *puVar2;
        *(undefined4 *)(param_1 + 100) = uVar1;
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x60);
        *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 100);
        FUN_00587f80();
        break;
      case 0x102e:
        if ((*(uint *)(param_1 + 0x70) & 2) == 0) {
          if (*(int *)(param_1 + 100) <
              *(int *)(*(int *)(param_1 + 0x28) + 4 + *(int *)(param_1 + 0x60) * 0x10)) {
            local_10 = *(int *)(param_1 + 100) + 1;
            local_14 = *(int *)(param_1 + 0x60);
            FUN_00587f20(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),local_14,
                         local_10);
            FUN_00588530(0,0);
          }
          else if (*(int *)(param_1 + 0x60) < *(int *)(param_1 + 0x2c) + -1) {
            local_14 = *(int *)(param_1 + 0x60) + 1;
            local_10 = 0;
            FUN_00587f20(*(undefined4 *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100),local_14,0);
            FUN_00588530(0,0);
          }
        }
      }
    }
    if (((((*(int *)(param_1 + 0x98) == 0) || (param_2 == 8)) || (param_2 == 0x102e)) ||
        (((param_2 == 0x1025 || (param_2 == 0x1026)) || ((param_2 == 0x1027 || (param_2 == 0x1028)))
         ))) || ((0x2f < (int)param_2 && ((int)param_2 < 0x3a)))) {
      if ((*(int *)(param_1 + 0x84) == 0) || (*(int *)(param_1 + 0x84) == 0x3b5)) {
        local_1c = param_3 & 0x2000;
      }
      else {
        local_1c = 0;
      }
      local_15 = 0;
      local_c = 0;
      do {
        local_24 = DAT_00780850;
        if ((*(int *)(param_1 + 0x98) != 0) && (DAT_00780850 == 1)) {
          DAT_00780850 = 0;
        }
        local_20 = FUN_0041e880(~-(uint)((param_2 & 0xff00) != 0) & param_2,(int)(short)local_1c,
                                local_8);
        DAT_00780850 = local_24;
        if (local_8[0] != 0) {
          if (local_8[0] == 8) {
            if ((*(uint *)(param_1 + 0x70) & 2) == 0) {
              if (*(int *)(param_1 + 100) == 0) {
                if (*(int *)(param_1 + 0x60) != 0) {
                  local_14 = *(int *)(param_1 + 0x60) + -1;
                  local_10 = *(int *)(*(int *)(param_1 + 0x28) + 4 + local_14 * 0x10);
                  FUN_00587f20(local_14,local_10,*(undefined4 *)(param_1 + 0x60),
                               *(undefined4 *)(param_1 + 100));
                  FUN_00588530(0,0);
                }
              }
              else {
                local_10 = *(int *)(param_1 + 100) + -1;
                local_14 = *(int *)(param_1 + 0x60);
                FUN_00587f20(local_14,local_10,*(undefined4 *)(param_1 + 0x60),
                             *(undefined4 *)(param_1 + 100));
                FUN_00588530(0,0);
              }
            }
          }
          else if (local_8[0] == 0xd) {
            if (DAT_007ab4c4 == 3) {
              if (param_1 == *(int *)(DAT_007a867c + 0x5c)) {
                (**(code **)(**(int **)(DAT_007a867c + 0x60) + 0x18))();
              }
              else if (param_1 == *(int *)(DAT_007a867c + 0x60)) {
                (**(code **)(**(int **)(DAT_007a867c + 0x5c) + 0x18))();
              }
            }
            if ((*(uint *)(param_1 + 0x70) & 3) == 1) {
              local_28[0] = 10;
              FUN_00588530(local_28,1);
            }
          }
          else if (((*(uint *)(param_1 + 0x70) & 2) == 0) &&
                  (((0x1f < local_8[0] && (local_8[0] < 0x7f)) || ((local_8[0] & 0x8080) == 0x8080))
                  )) {
            FUN_0058e2f0(local_8[0],local_20);
          }
        }
      } while ((local_20 & 4) != 0);
      if ((param_3 & 0xc000) == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ===== 58e2f0  FUN_0058e2f0  size=174 ===== */

void __thiscall FUN_0058e2f0(int param_1,undefined2 param_2,uint param_3)

{
  undefined2 local_8 [2];
  
  if ((param_3 & 2) == 0) {
    *(undefined2 *)(param_1 + 0x2ec) = param_2;
    FUN_0058e420(param_2,1);
  }
  else {
    *(undefined2 *)(param_1 + 0x2ec) = 0;
    if (*(int *)(param_1 + 0x4c) < *(int *)(param_1 + 0x50)) {
      DAT_009dfe80 = '\0';
    }
    else {
      if ((*(int *)(param_1 + 0x78) != 0) && (DAT_009dfe80 == '\0')) {
        (**(code **)(param_1 + 0x78))(param_1);
        DAT_009dfe80 = '\x01';
      }
      FUN_0058e420(*(undefined2 *)(param_1 + 0x2ec),1);
    }
    local_8[0] = param_2;
    FUN_00588530(local_8,1);
  }
  return;
}



/* ===== 58e3a0  FUN_0058e3a0  size=121 ===== */

void __fastcall FUN_0058e3a0(int param_1)

{
  if (DAT_007a22d4 == param_1) {
    FUN_0058db70();
    *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x3c) + *(int *)(param_1 + 4);
    *(int *)(param_1 + 0x2e0) = *(int *)(param_1 + 0x40) + *(int *)(param_1 + 8);
    *(int *)(param_1 + 0x2e4) = *(int *)(param_1 + 0x2dc) + 1;
    *(int *)(param_1 + 0x2e8) = *(int *)(param_1 + 0x2e0) + 0xc;
    FUN_0058db40();
  }
  return;
}



/* ===== 58e420  FUN_0058e420  size=635 ===== */

void __thiscall FUN_0058e420(int *param_1,short param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int local_34;
  undefined1 local_20 [4];
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar4 = (int *)(param_1[0x18] * 0x10 + param_1[10]);
  FUN_0058d3c0(local_20);
  iVar2 = FUN_005883a0(param_1[0x18]);
  if (local_1c < iVar2) {
    local_1c = iVar2;
  }
  if (iVar2 + piVar4[2] < local_14) {
    local_14 = iVar2 + piVar4[2];
  }
  local_8 = *piVar4;
  iVar3 = piVar4[1];
  local_c = -param_1[0xd];
  iVar5 = param_1[0x1d] - param_1[0xd];
  local_10 = iVar2;
  for (local_34 = 0; local_34 < param_1[0x19]; local_34 = local_34 + 1) {
    uVar1 = *(ushort *)(local_8 + local_34 * 2);
    iVar6 = (-(uint)((uVar1 & 0xff00) != 0) & 6) + 6;
    if (iVar5 < local_c + iVar6) {
      local_c = -param_1[0xd];
      local_10 = local_10 + 0xc;
    }
    FUN_0058e6a0(uVar1,local_c,local_10,param_1[0xbd]);
    local_c = local_c + iVar6;
  }
  if (param_2 != 0) {
    if (iVar5 < local_c + 0xc) {
      local_c = -param_1[0xd];
      local_10 = local_10 + 0xc;
    }
    FUN_0058e6a0(param_2,local_c,local_10,DAT_00762a6c);
    local_c = local_c + 0xc;
  }
  if (param_3 != 0) {
    param_1[0xf] = local_c;
    param_1[0x10] = local_10;
  }
  for (local_34 = param_1[0x19]; local_34 < iVar3; local_34 = local_34 + 1) {
    uVar1 = *(ushort *)(local_8 + local_34 * 2);
    iVar6 = (-(uint)((uVar1 & 0xff00) != 0) & 6) + 6;
    if (iVar5 < local_c + iVar6) {
      local_c = -param_1[0xd];
      local_10 = local_10 + 0xc;
    }
    FUN_0058e6a0(uVar1,local_c,local_10,param_1[0xbd]);
    local_c = local_c + iVar6;
  }
  if (param_3 != 0) {
    iVar3 = (local_10 - iVar2) + 0xc;
    if (piVar4[2] != iVar3) {
      param_1[0x17] = (iVar3 - piVar4[2]) + param_1[0x17];
      piVar4[2] = iVar3;
      FUN_0058d3c0(local_20);
      if (local_1c < iVar2) {
        local_1c = iVar2;
      }
      (**(code **)(*param_1 + 0x94))(local_20);
    }
    FUN_00587f80();
  }
  return;
}



/* ===== 58e6a0  FUN_0058e6a0  size=514 ===== */

void __thiscall FUN_0058e6a0(int param_1,uint param_2,int param_3,int param_4,undefined4 param_5)

{
  if ((-1 < param_4) && (param_4 + 0xc <= *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8))) {
    param_3 = param_3 + *(int *)(param_1 + 4);
    param_4 = param_4 + *(int *)(param_1 + 8);
    if ((*(int *)(param_1 + 8) <= param_4) && (param_4 < *(int *)(param_1 + 0x10))) {
      if ((param_2 & 0xff00) == 0) {
        if (param_3 < *(int *)(param_1 + 4)) {
          return;
        }
        if (*(int *)(param_1 + 0xc) <= param_3) {
          return;
        }
      }
      else if ((param_3 < *(int *)(param_1 + 4)) || (*(int *)(param_1 + 0xc) < param_3 + 0xc)) {
        if (param_3 + 6 == *(int *)(param_1 + 4)) {
          param_3 = param_3 + 6;
          param_2 = 0x7e;
        }
        else {
          if (param_3 + 6 != *(int *)(param_1 + 0xc)) {
            return;
          }
          param_2 = 0x7e;
        }
      }
      param_3 = param_3 + DAT_008bf908;
      param_4 = param_4 + DAT_008bf90c;
      if (((int)param_2 < 0xa4a1) || (0xa4d3 < (int)param_2)) {
        if (((int)param_2 < 0xb0a1) ||
           (((0xc8fe < (int)param_2 || ((param_2 & 0xff) < 0xa1)) || (0xfe < (param_2 & 0xff))))) {
          if (((param_2 & 0xff00) == 0) && (0x1f < (int)param_2)) {
            FUN_00546f50(DAT_007a83f0,(param_2 - 0x20) * 0xc + DAT_007a8b6c,param_3,param_4,6,0xc,
                         param_5);
          }
        }
        else {
          FUN_00546f50(DAT_007a83f0,
                       (((((int)param_2 >> 8) + -0xb0) * 0x5e + (param_2 & 0xff)) * 2 + -0xdc) * 0xc
                       + DAT_007a8b70,param_3,param_4,0xc,0xc,param_5);
        }
      }
      else {
        FUN_00546f50(DAT_007a83f0,(param_2 * 2 + -0x14942) * 0xc + DAT_007a8b70,param_3,param_4,0xc,
                     0xc,param_5);
      }
    }
  }
  return;
}



/* ===== 58e8b0  FUN_0058e8b0  size=115 ===== */

int FUN_0058e8b0(void)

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
  puStack_c = &LAB_006f3d78;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0058edb0();
  FUN_0058ece0();
  local_8 = 0;
  uStack_20 = 0x58e8fa;
  uVar1 = FUN_0058eb70();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 58e930  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f3da8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0058ec70(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 58e990  FUN_0058e990  size=25 ===== */

int __thiscall FUN_0058e990(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 58e9b0  FUN_0058e9b0  size=20 ===== */

void __fastcall FUN_0058e9b0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 58e9d0  FUN_0058e9d0  size=78 ===== */

void __thiscall FUN_0058e9d0(int *param_1,int param_2)

{
  memmove((void *)(param_1[2] + param_2 * 4),(void *)(param_1[2] + 4 + param_2 * 4),
          (*param_1 - param_2) * 4 - 4);
  *param_1 = *param_1 + -1;
  return;
}



/* ===== 58ea20  FUN_0058ea20  size=51 ===== */

void __thiscall FUN_0058ea20(int *param_1,undefined4 param_2)

{
  FUN_0058edc0();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 58ea60  FUN_0058ea60  size=22 ===== */

undefined4 __fastcall FUN_0058ea60(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 58ea80  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f3dd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 58ead0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f3e08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 58eb20  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f3e38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0058ed50(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 58eb70  FUN_0058eb70  size=172 ===== */

undefined4 FUN_0058eb70(void)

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
  puStack_c = &LAB_006f3e60;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_004a5950(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_004a53b0(local_1c,puVar2);
  FUN_004a5970(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_004a53c0(local_1c,puVar2);
  FUN_004a5970(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 58ec70  FUN_0058ec70  size=103 ===== */

void __fastcall FUN_0058ec70(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_0058ee10();
  p_Var1 = (_Container_proxy *)FUN_004a53b0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_004a53c0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_004a5470(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 58ece0  FUN_0058ece0  size=112 ===== */

undefined4 FUN_0058ece0(void)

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
  puStack_c = &LAB_006f3e88;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0058ef20(&stack0x00000004);
  FUN_0058eeb0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0058ef20();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 58ed50  FUN_0058ed50  size=94 ===== */

void __fastcall FUN_0058ed50(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f3eb8;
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



/* ===== 58edb0  FUN_0058edb0  size=14 ===== */

undefined4 __fastcall FUN_0058edb0(undefined4 param_1)

{
  return param_1;
}



/* ===== 58edc0  FUN_0058edc0  size=41 ===== */

void __fastcall FUN_0058edc0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_0058ef30(param_1[1] << 1);
  }
  return;
}



/* ===== 58edf0  _String_const_iterator<>  size=32 ===== */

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
  FUN_004a58d0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 58ee10  FUN_0058ee10  size=159 ===== */

void __fastcall FUN_0058ee10(int param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_004a53b0(*(undefined4 *)(param_1 + 0x14));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_004a53b0(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_004a53c0(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar2 = (undefined4 *)FUN_004a53b0(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_004a5470(local_8,1);
    local_8 = p_Var1;
  }
  return;
}



/* ===== 58eeb0  FUN_0058eeb0  size=112 ===== */

undefined4 FUN_0058eeb0(void)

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
  puStack_c = &LAB_006f3ee8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0058ef20(&stack0x00000004);
  FUN_0058efb0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0058f0e0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 58ef20  FUN_0058ef20  size=16 ===== */

undefined4 __fastcall FUN_0058ef20(undefined4 param_1)

{
  return param_1;
}



/* ===== 58ef30  FUN_0058ef30  size=119 ===== */

void __thiscall FUN_0058ef30(int *param_1,uint param_2)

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



/* ===== 58efb0  FUN_0058efb0  size=112 ===== */

undefined4 FUN_0058efb0(void)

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
  puStack_c = &LAB_006f3f18;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0058ef20(&stack0x00000004);
  FUN_0058f020();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0058f0f0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 58f020  FUN_0058f020  size=182 ===== */

undefined4 * __fastcall FUN_0058f020(undefined4 *param_1)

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
  puStack_c = &LAB_006f3f59;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0058f100(&stack0x00000004);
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



/* ===== 58f0e0  FUN_0058f0e0  size=16 ===== */

undefined4 __fastcall FUN_0058f0e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 58f0f0  FUN_0058f0f0  size=16 ===== */

undefined4 __fastcall FUN_0058f0f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 58f100  FUN_0058f100  size=16 ===== */

undefined4 __fastcall FUN_0058f100(undefined4 param_1)

{
  return param_1;
}



/* ===== 58f110  FUN_0058f110  size=24 ===== */

undefined4 __fastcall FUN_0058f110(undefined4 param_1)

{
  FUN_0058f130(4);
  return param_1;
}



/* ===== 58f130  FUN_0058f130  size=73 ===== */

void __thiscall FUN_0058f130(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 58f180  FUN_0058f180  size=53 ===== */

void __fastcall FUN_0058f180(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 58f1c0  FUN_0058f1c0  size=251 ===== */

void FUN_0058f1c0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_14;
  int local_8;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  operator_delete(param_1);
  local_8 = func_0x02d90e6f(0,0,0,s_THREAD_THERMINATEEVENT_00720010);
  if (local_8 == 0) {
    local_8 = func_0x02d90e69(0,1,s_THREAD_THERMINATEEVENT_00720028);
  }
  uVar3 = func_0x05e20a1d(s_UNIMAIN_CLASS_00720040,0);
  local_14 = func_0x05e90000(uVar3);
  do {
    uVar3 = func_0x05e20a1d(s_UNIMAIN_CLASS_00720050,0);
    iVar4 = func_0x05e90000(uVar3);
    if ((local_14 == 0) || (iVar4 != 0)) {
      if ((local_14 == 0) && (iVar4 != 0)) {
        local_14 = 1;
      }
    }
    else {
      local_14 = 0;
      func_0x05df0000(uVar1,uVar2,0,1);
    }
    iVar4 = func_0x02d90e63(local_8,1000);
  } while (iVar4 == 0x102);
  func_0x02d404dc(local_8);
  return;
}



/* ===== 58f2c0  FUN_0058f2c0  size=84 ===== */

bool FUN_0058f2c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *_ArgList;
  uintptr_t uVar1;
  
  _ArgList = operator_new(8);
  *_ArgList = param_1;
  _ArgList[1] = param_2;
  uVar1 = _beginthread(FUN_0058f1c0,0,_ArgList);
  return uVar1 != 0xffffffff;
}



/* ===== 58f320  FUN_0058f320  size=52 ===== */

void __fastcall FUN_0058f320(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x02d90e69(0,1,s_THREAD_THERMINATEEVENT_00720060,param_1);
  if (iVar1 == 0) {
    func_0x02d90e75(0);
    func_0x02d90741(100);
  }
  return;
}



/* ===== 58f360  FUN_0058f360  size=555 ===== */

undefined4 FUN_0058f360(void)

{
  char *_Source;
  int iVar1;
  char *_Dest;
  char *_Dest_00;
  char *_Dest_01;
  code *pcVar2;
  char *pcVar3;
  undefined4 local_5c;
  undefined4 local_24;
  int local_20;
  int local_c;
  
  _Source = operator_new__(0x105);
  func_0x02d80434(s_UNITEL_00720088,s_UNIWIN_00720080,&DAT_00720027,_Source,0x104,s_win_ini_00720078
                 );
  iVar1 = func_0x02d4000c(_Source);
  if (iVar1 == 0) {
    operator_delete(_Source);
    local_5c = 0;
  }
  else {
    _Dest = operator_new__(0x105);
    strcpy(_Dest,_Source);
    strcat(_Dest,s_GLOBAL_ULL_00720090);
    local_24 = 0;
    local_c = 0;
    _Dest_00 = operator_new__(0x19);
    *_Dest_00 = '\0';
    _Dest_01 = operator_new__(0x1e);
    *_Dest_01 = '\0';
    local_20 = 0;
    iVar1 = func_0x02da0c7d(_Dest);
    if (iVar1 != 0) {
      pcVar2 = (code *)func_0x02da0b4e(iVar1,s_GetHWNDUnimain_0072009c);
      if (pcVar2 != (code *)0x0) {
        local_24 = (*pcVar2)();
      }
      local_c = func_0x05e90000(local_24);
      if (local_c != 0) {
        func_0x05e70c68(local_24,0x81c,DAT_007ab4dc,1);
        pcVar2 = (code *)func_0x02da0b4e(iVar1,s_UNIGetUserID_007200ac);
        if (pcVar2 != (code *)0x0) {
          pcVar3 = (char *)(*pcVar2)();
          strcpy(_Dest_00,pcVar3);
        }
        pcVar2 = (code *)func_0x02da0b4e(iVar1,s_UNIGetUserName_007200bc);
        if (pcVar2 != (code *)0x0) {
          pcVar3 = (char *)(*pcVar2)();
          strcpy(_Dest_01,pcVar3);
        }
        pcVar2 = (code *)func_0x02da0b4e(iVar1,s_UNIGetLoginStatus_007200cc);
        if (pcVar2 != (code *)0x0) {
          local_20 = (*pcVar2)();
        }
      }
      func_0x02da0a77(iVar1);
    }
    operator_delete(_Source);
    operator_delete(_Dest);
    operator_delete(_Dest_00);
    operator_delete(_Dest_01);
    if ((local_c == 0) || (local_20 != 1)) {
      local_5c = 0;
    }
    else {
      local_5c = 1;
    }
  }
  return local_5c;
}



/* ===== 58f590  FUN_0058f590  size=18 ===== */

void FUN_0058f590(int *param_1)

{
  (**(code **)(*param_1 + 4))();
  return;
}



/* ===== 58f5b0  FUN_0058f5b0  size=23 ===== */

void FUN_0058f5b0(int param_1)

{
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_00599770();
  return;
}



/* ===== 58f5d0  FUN_0058f5d0  size=220 ===== */

int * FUN_0058f5d0(int *param_1)

{
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_8;
  
  FUN_004292f0();
  local_8 = 0x30;
  local_1c = 0x370;
  FUN_005994a0(&local_2c);
  if (local_28 + -0xe < 0x31) {
    local_14 = local_20 + 1;
  }
  else {
    local_14 = local_28 + -0xe;
  }
  local_18 = (local_2c + local_24 + -2) / 2;
  if (local_18 < local_8) {
    local_18 = local_8;
  }
  else if (local_1c < local_18 + 2) {
    local_18 = local_1c + -2;
  }
  *param_1 = local_18;
  param_1[1] = local_14;
  param_1[2] = local_18 + 2;
  param_1[3] = local_14 + 0xe;
  return param_1;
}



/* ===== 58f6b0  FUN_0058f6b0  size=15 ===== */

int FUN_0058f6b0(int param_1,undefined4 *param_2)

{
  return param_1 - *(int *)*param_2;
}



/* ===== 58f6c0  FUN_0058f6c0  size=91 ===== */

void __fastcall FUN_0058f6c0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  
  iVar2 = DAT_009dff04;
  do {
    iVar1 = iVar2;
    local_8 = iVar1 + -1;
    if (local_8 < 0) break;
    puVar3 = (undefined4 *)FUN_004ec350(local_8);
    iVar2 = local_8;
  } while (*param_1 <= *(int *)*puVar3);
  FUN_0059ddc0(iVar1,param_1);
  return;
}



/* ===== 58f720  FUN_0058f720  size=80 ===== */

void __fastcall FUN_0058f720(undefined4 *param_1)

{
  void *pvVar1;
  
  pvVar1 = bsearch((void *)*param_1,DAT_009dff0c,DAT_009dff04,4,FUN_0058f6b0);
  if (pvVar1 != (void *)0x0) {
    FUN_0059dd70((int)pvVar1 - (int)DAT_009dff0c >> 2);
  }
  return;
}



/* ===== 58f770  FUN_0058f770  size=364 ===== */

void FUN_0058f770(int param_1,char param_2)

{
  char cVar1;
  
  DAT_009dfe88 = FUN_0057e7c0();
  if ((param_2 != '\0') && (DAT_008bf595 != '\0')) {
    FUN_00503bb0(0x2d);
  }
  if ((param_2 != '\0') && (DAT_008bf593 != '\0')) {
    FUN_00503bb0(0x2b);
  }
  if ((((DAT_007ab4f7 == '\0') && (DAT_007ab4f5 == '\0')) && (DAT_009dfed0 == '\0')) &&
     (((DAT_009dfec8 == 0 || (DAT_009dfed1 == '\0')) ||
      (cVar1 = FUN_0059c9e0(DAT_009dfed4), cVar1 == '\0')))) {
    if (DAT_008c4b5c == '\0') {
      if ((param_1 == 0) || (cVar1 = FUN_0059c0d0(), cVar1 != '\x05')) {
        cVar1 = FUN_004f5a30(DAT_008c4b28);
        if ((cVar1 == '\0') && (cVar1 = FUN_004f5a30(DAT_008c4b24), cVar1 == '\0')) {
          FUN_004f6660(9);
        }
        else {
          FUN_004f4940(DAT_008c4b24);
        }
      }
      else {
        cVar1 = FUN_004f5a30(DAT_008c4b28);
        if ((cVar1 == '\0') && (cVar1 = FUN_004f5a30(DAT_008c4b24), cVar1 == '\0')) {
          FUN_004f6660(10);
        }
        else {
          FUN_004f4940(DAT_008c4b28);
        }
      }
    }
    else {
      FUN_004f6900(0xffffffff);
    }
  }
  return;
}



/* ===== 58f8e0  FUN_0058f8e0  size=12 ===== */

void FUN_0058f8e0(void)

{
  DAT_009dfed8 = 0;
  return;
}



/* ===== 58f8f0  FUN_0058f8f0  size=688 ===== */

undefined4 * __fastcall FUN_0058f8f0(undefined4 *param_1)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_20;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3f96;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720508;
  FUN_0040cf40(uVar1);
  FUN_0040cf40();
  FUN_0040cf40();
  FUN_0059dbf0();
  local_8 = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  pvVar2 = operator_new(0x20);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_005682a0();
  }
  local_8 = (uint)local_8._1_3_ << 8;
  param_1[0x6b] = local_20;
  param_1[0x22] = 0;
  param_1[0xb] = 0;
  param_1[0x14] = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0xff;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  param_1[0x15] = 0;
  *(undefined1 *)((int)param_1 + 0xca) = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined1 *)((int)param_1 + 0xcb) = 0;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 0x6a) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined1 *)((int)param_1 + 0x122) = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  *(undefined1 *)((int)param_1 + 0x129) = 0;
  param_1[0x49] = 0;
  *(undefined1 *)((int)param_1 + 0xf7) = 0;
  *(undefined1 *)((int)param_1 + 0xce) = 0;
  *(undefined1 *)((int)param_1 + 299) = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  param_1[0x69] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x12e) = 0;
  *(undefined1 *)((int)param_1 + 0x12f) = 0;
  param_1[0x4c] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x4f] = 0;
  *(undefined1 *)(param_1 + 0x50) = 0;
  param_1[0x4e] = 0;
  *(undefined8 *)(param_1 + 0x52) = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  memset(param_1 + 0x56,0,0x40);
  *(undefined1 *)(param_1 + 0x66) = 0;
  *(undefined1 *)((int)param_1 + 0x199) = 0;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)((int)param_1 + 0x27) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 58fba0  FUN_0058fba0  size=11 ===== */

void FUN_0058fba0(void)

{
  return;
}



/* ===== 58fbb0  FUN_0058fbb0  size=44 ===== */

void * __thiscall FUN_0058fbb0(void *param_1,uint param_2)

{
  FUN_0058fbe0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 58fbe0  FUN_0058fbe0  size=1361 ===== */

void __fastcall FUN_0058fbe0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f3fcb;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00720508;
  local_8 = 0;
  if (param_1[0x4c] != 0) {
    FUN_004e9cb0(uVar2);
  }
  if (param_1[0x4c] != 0) {
    if (param_1[0x4c] != 0) {
      FUN_004e9dd0(1);
    }
    param_1[0x4c] = 0;
  }
  if (DAT_008bf2fc == param_1) {
    FUN_0057e6b0(FUN_004da150,0);
    DAT_007686d4 = 0xffffffff;
    DAT_008bf2fc = (undefined4 *)0x0;
  }
  if (param_1[0x6b] != 0) {
    if ((undefined4 *)param_1[0x6b] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x6b])(1);
    }
    param_1[0x6b] = 0;
  }
  if (param_1[0x1e] != 0) {
    FUN_00429b60();
  }
  if (param_1[0x1d] != 0) {
    FUN_00590140();
  }
  if (param_1[0x18] != 0) {
    free((void *)param_1[0x18]);
    param_1[0x18] = 0;
  }
  if (param_1[0x19] != 0) {
    free((void *)param_1[0x19]);
    param_1[0x19] = 0;
  }
  if (param_1[0x1a] != 0) {
    free((void *)param_1[0x1a]);
    param_1[0x1a] = 0;
  }
  if (param_1[0x1b] != 0) {
    free((void *)param_1[0x1b]);
    param_1[0x1b] = 0;
  }
  if (param_1[0x22] != 0) {
    if ((undefined4 *)param_1[0x22] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x22])(1);
    }
    param_1[0x22] = 0;
  }
  if ((param_1[0xb] != 0) && (*(char *)((int)param_1 + 0x2a) != '\0')) {
    for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
      FUN_0058f720();
    }
    operator_delete__((void *)param_1[0xb]);
    param_1[0xb] = 0;
  }
  for (local_14 = 0; local_14 < (int)param_1[0x1f]; local_14 = local_14 + 1) {
    piVar3 = (int *)FUN_00537af0(local_14);
    if (*piVar3 == 0) {
      FUN_00537b10(local_14);
      local_14 = -1;
    }
    else {
      puVar4 = (undefined4 *)FUN_00537af0(local_14);
      iVar1 = *(int *)*puVar4;
      if (iVar1 == 8) {
        piVar3 = (int *)FUN_00537af0(local_14);
        if ((*(int *)(*piVar3 + 8) != 0) &&
           (piVar3 = (int *)FUN_00537af0(local_14), *(int *)(*piVar3 + 8) != 0)) {
          FUN_0040f4f0(1);
        }
      }
      else if (iVar1 == 0x10) {
        piVar3 = (int *)FUN_00537af0(local_14);
        if (*(int *)(*piVar3 + 0x10) == 0) {
          piVar3 = (int *)FUN_00537af0(local_14);
          if ((*(int *)(*piVar3 + 8) != 0) &&
             (piVar3 = (int *)FUN_00537af0(local_14), *(int *)(*piVar3 + 8) != 0)) {
            FUN_0040f4f0(1);
          }
        }
        else {
          piVar3 = (int *)FUN_00537af0(local_14);
          if (*(undefined4 **)(*piVar3 + 0x10) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)(*piVar3 + 0x10))(1);
          }
        }
      }
      else if ((iVar1 == 0x8e) &&
              (piVar3 = (int *)FUN_00537af0(local_14), *(int *)(*piVar3 + 0x14) != 0)) {
        piVar3 = (int *)FUN_00537af0(local_14);
        if (*(undefined4 **)(*piVar3 + 0x14) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(*piVar3 + 0x14))(1);
        }
      }
      puVar4 = (undefined4 *)FUN_00537af0(local_14);
      operator_delete((void *)*puVar4);
      puVar4 = (undefined4 *)FUN_00537af0(local_14);
      *puVar4 = 0;
    }
  }
  FUN_0059dc50();
  if (param_1[0x1c] != 0) {
    if (param_1[0x1c] != 0) {
      FUN_0040f4f0(1);
    }
    param_1[0x1c] = 0;
  }
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
    param_1[local_14 + 0x26] = 0;
  }
  if (param_1[0x15] != 0) {
    FUN_0057e6b0(FUN_0058f5b0,param_1);
  }
  *(undefined1 *)((int)param_1 + 299) = 0;
  local_8 = 0xffffffff;
  FUN_0059dc10();
  *unaff_FS_OFFSET = local_10;
  return;
}



