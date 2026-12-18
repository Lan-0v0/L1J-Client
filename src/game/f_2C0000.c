/* ===== 6c0050  FUN_006c0050  size=511 ===== */

void __thiscall FUN_006c0050(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  float10 fVar5;
  char local_54 [68];
  uint local_10;
  int *local_c;
  int *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  fVar5 = (float10)FUN_006c0e20();
  local_8 = (int *)__RTDynamicCast(param_2,0,&PTR_PTR_0076c568,&PTR_PTR_00771a24,0);
  if (local_8 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*local_8 + 0x3c))(0);
    uVar3 = (**(code **)(*piVar2 + 0x3c))(2,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar3);
    if (local_c != (int *)0x0) {
      sprintf_s(local_54,0x40,s___4f___0072b358,(double)fVar5);
      (**(code **)(*local_c + 0x8c))();
    }
    piVar2 = (int *)(**(code **)(*local_8 + 0x3c))();
    uVar3 = (**(code **)(*piVar2 + 0x3c))(2,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar3);
    if (local_c != (int *)0x0) {
      iVar4 = FUN_004b4bf0();
      iVar1 = *(int *)(param_1 + 0x1c8);
      memset(local_54,0,0x40);
      sprintf_s(local_54,0x40,&DAT_0072b360,iVar4 - iVar1);
      FUN_004b9b70(local_54);
      (**(code **)(*local_c + 0x8c))(local_54);
    }
    piVar2 = (int *)(**(code **)(*local_8 + 0x3c))(2);
    uVar3 = (**(code **)(*piVar2 + 0x3c))(2,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
    local_c = (int *)__RTDynamicCast(uVar3);
    if (local_c != (int *)0x0) {
      memset(local_54,0,0x40);
      uVar3 = FUN_006b9fe0();
      sprintf_s(local_54,0x40,&DAT_0072b364,uVar3);
      FUN_004b9b70(local_54);
      (**(code **)(*local_c + 0x8c))(local_54);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 6c0250  FUN_006c0250  size=34 ===== */

void __fastcall FUN_006c0250(undefined4 param_1)

{
  FUN_00402830(param_1);
  FUN_00402800();
  return;
}



/* ===== 6c0280  FUN_006c0280  size=13 ===== */

void FUN_006c0280(void)

{
  return;
}



/* ===== 6c0290  FUN_006c0290  size=315 ===== */

void FUN_006c0290(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  undefined4 *local_4c;
  undefined1 local_44 [20];
  void *local_30;
  undefined4 *local_2c;
  undefined1 local_28 [8];
  int local_20;
  undefined4 *local_1c;
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007075cb;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006c1540(local_18,&param_2);
  uVar3 = FUN_006c14c0(local_28);
  cVar1 = FUN_006c15e0(uVar3);
  if (cVar1 == '\0') {
    iVar4 = FUN_006c1580(uVar2);
    local_20 = *(int *)(iVar4 + 4);
    FUN_006c3dd0(local_20 + 8,param_3);
    *(undefined4 *)(local_20 + 0x88) = param_4;
  }
  else {
    local_30 = operator_new(0x8c);
    local_8 = 0;
    if (local_30 == (void *)0x0) {
      local_4c = (undefined4 *)0x0;
    }
    else {
      local_4c = (undefined4 *)FUN_006c03d0();
    }
    local_2c = local_4c;
    local_8 = 0xffffffff;
    local_1c = local_4c;
    *local_4c = param_1;
    local_4c[1] = param_2;
    local_4c[0x22] = param_4;
    FUN_006c3dd0(local_4c + 2,param_3);
    uVar3 = FUN_006c1670(&param_2,&local_1c);
    FUN_006c14e0(local_44,uVar3);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c03d0  FUN_006c03d0  size=68 ===== */

undefined4 * __fastcall FUN_006c03d0(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[0x22] = 0xffffffff;
  memset(param_1 + 2,0,0x80);
  return param_1;
}



/* ===== 6c0420  FUN_006c0420  size=869 ===== */

void FUN_006c0420(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined4 extraout_var;
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [32];
  int *local_50;
  int *local_4c;
  int *local_48;
  undefined1 local_44 [32];
  uint local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_24 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar7 = 0;
  ppuVar6 = &PTR_PTR_00771a24;
  ppuVar5 = &PTR_PTR_0076c568;
  uVar2 = FUN_00678b50(s_DungeonTime_List_0072b368);
  local_10 = (int *)__RTDynamicCast(uVar2,0,ppuVar5,ppuVar6,uVar7,extraout_var);
  if (local_10 != (int *)0x0) {
    FUN_006c1560();
    puVar3 = (undefined4 *)FUN_006c14a0(local_78);
    local_c = *puVar3;
    local_8 = puVar3[1];
    while( true ) {
      uVar2 = FUN_006c14c0(local_88);
      cVar1 = FUN_006c1640(uVar2);
      if (cVar1 == '\0') break;
      iVar4 = FUN_006c1580();
      local_14 = *(int *)(iVar4 + 4);
      if ((*(int *)(local_14 + 4) < 1) || (3 < *(int *)(local_14 + 4))) {
        if (*(int *)(local_14 + 4) == 6) {
          uVar2 = (**(code **)(*local_10 + 0x3c))(3,&PTR_PTR_0076c568,&PTR_PTR_00771a24,0);
          local_48 = (int *)__RTDynamicCast(uVar2,0);
          if (local_48 != (int *)0x0) {
            uVar2 = (**(code **)(*local_48 + 0x3c))(1,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
            local_4c = (int *)__RTDynamicCast(uVar2,0);
            uVar2 = (**(code **)(*local_48 + 0x3c))(2,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
            local_50 = (int *)__RTDynamicCast(uVar2,0);
            (**(code **)(*local_4c + 0x8c))(local_14 + 8);
            memset(local_70,0,0x20);
            uVar2 = FUN_004021a0(0x633);
            FUN_006c3df0(local_70,&DAT_0072b388,*(undefined4 *)(local_14 + 0x88),uVar2);
            (**(code **)(*local_50 + 0x8c))(local_70);
            FUN_006c0250(local_4c,*(undefined4 *)(local_14 + 4));
            FUN_006c0250(local_50,*(undefined4 *)(local_14 + 4));
          }
        }
      }
      else {
        uVar2 = (**(code **)(*local_10 + 0x3c))
                          (*(int *)(local_14 + 4) + -1,&PTR_PTR_0076c568,&PTR_PTR_00771a24,0);
        local_18 = (int *)__RTDynamicCast(uVar2,0);
        if (local_18 != (int *)0x0) {
          uVar2 = (**(code **)(*local_18 + 0x3c))(1,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
          local_1c = (int *)__RTDynamicCast(uVar2,0);
          uVar2 = (**(code **)(*local_18 + 0x3c))(2,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
          local_20 = (int *)__RTDynamicCast(uVar2,0);
          (**(code **)(*local_1c + 0x8c))(local_14 + 8);
          memset(local_44,0,0x20);
          uVar2 = FUN_004021a0(0x633);
          FUN_006c3df0(local_44,&DAT_0072b37c,*(undefined4 *)(local_14 + 0x88),uVar2);
          if (9999999 < *(int *)(local_14 + 0x88)) {
            uVar2 = FUN_004021a0(0xd10);
            FUN_006c3df0(local_44,&DAT_0072b384,uVar2);
          }
          (**(code **)(*local_20 + 0x8c))(local_44);
          FUN_006c0250(local_1c,*(undefined4 *)(local_14 + 4));
          FUN_006c0250(local_20,*(undefined4 *)(local_14 + 4));
        }
      }
      FUN_006c15a0(local_80,0);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 6c0790  FUN_006c0790  size=306 ===== */

void __thiscall FUN_006c0790(int param_1,char param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_218;
  undefined4 local_214;
  int local_210;
  undefined1 local_20c [256];
  undefined1 local_10c [256];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 == -0x61) {
    local_210 = FUN_006c08d0(&param_3);
    for (local_218 = 0; local_218 < local_210; local_218 = local_218 + 1) {
      param_3 = FUN_00514260(param_3,&DAT_0072b390,&local_214,0x100,local_20c,&local_8);
      FUN_005779c0(local_20c,local_10c,0,0xff);
      FUN_006c0290(local_218,local_214,local_10c,local_8);
    }
    FUN_006c0420();
  }
  else if (param_2 == '=') {
    uVar1 = FUN_006c08d0(&param_3);
    FUN_006c08d0(&param_3);
    *(undefined4 *)(param_1 + 0x1e4) = uVar1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 6c08d0  FUN_006c08d0  size=34 ===== */

undefined4 FUN_006c08d0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  *param_1 = *param_1 + 4;
  return uVar1;
}



/* ===== 6c0900  FUN_006c0900  size=21 ===== */

void __fastcall FUN_006c0900(undefined4 param_1)

{
  FUN_005581c0(0,param_1);
  return;
}



/* ===== 6c0920  FUN_006c0920  size=21 ===== */

void __fastcall FUN_006c0920(undefined4 param_1)

{
  FUN_00558700(0,param_1);
  return;
}



/* ===== 6c0940  FUN_006c0940  size=45 ===== */

void __fastcall FUN_006c0940(int param_1)

{
  *(undefined1 *)(param_1 + 0x1e9) = 0;
  if (*(char *)(param_1 + 0x84) != '\0') {
    FUN_006c0f70();
  }
  return;
}



/* ===== 6c0970  FUN_006c0970  size=123 ===== */

void __thiscall FUN_006c0970(int *param_1,char param_2)

{
  int iVar1;
  
  if (param_2 == '\0') {
    *(undefined1 *)((int)param_1 + 0x1ea) = 1;
  }
  else {
    FUN_006c0f70();
    iVar1 = (**(code **)(*param_1 + 0x50))(0);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x8c) = 400 - *(int *)(iVar1 + 0x94) / 2;
      *(undefined4 *)(iVar1 + 0x90) = 0x5a;
    }
  }
  FUN_00678640(param_2);
  return;
}



/* ===== 6c09f0  FUN_006c09f0  size=81 ===== */

void __fastcall FUN_006c09f0(int param_1)

{
  float10 fVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x1e0) = DAT_009e2e2c;
  fVar1 = (float10)FUN_006c0a50();
  *(float *)(param_1 + 0x1d4) = (float)fVar1;
  FUN_006c0c20(&local_c);
  *(undefined4 *)(param_1 + 0x1d8) = local_c;
  *(undefined4 *)(param_1 + 0x1dc) = local_8;
  return;
}



/* ===== 6c0a50  FUN_006c0a50  size=457 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_006c0a50(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  float local_28;
  int local_c;
  
  FUN_00402830();
  iVar1 = FUN_004027d0();
  iVar1 = FUN_005f7b30(iVar1 + -1);
  iVar1 = DAT_009e2e2c - iVar1;
  iVar5 = iVar1 >> 0x1f;
  FUN_00402830();
  uVar2 = FUN_004027d0();
  iVar3 = FUN_005f7b30(uVar2);
  FUN_00402830();
  iVar4 = FUN_004027d0();
  iVar4 = FUN_005f7b30(iVar4 + -1);
  iVar3 = iVar3 - iVar4;
  iVar6 = iVar3 >> 0x1f;
  FUN_00402830();
  iVar4 = FUN_004027d0();
  if (iVar4 < 0x28) {
    uVar7 = __allmul(iVar1,iVar5,10000,0);
    uVar7 = __alldiv(uVar7,iVar3,iVar6);
    lVar8 = __allrem(uVar7,100,0);
  }
  else {
    uVar7 = __allmul(iVar1,iVar5,1000000,0);
    uVar7 = __alldiv(uVar7,iVar3,iVar6);
    lVar8 = __allrem(uVar7,10000,0);
  }
  local_c = (int)lVar8;
  uVar7 = __allmul(iVar1,iVar5,100,0);
  iVar1 = __alldiv(uVar7,iVar3,iVar6);
  FUN_00402830();
  iVar3 = FUN_004027d0();
  iVar3 = FUN_005f7b30(iVar3 + -1);
  if (DAT_009e2e2c - iVar3 < 0) {
    local_28 = 0.0;
  }
  else {
    FUN_00402830();
    iVar3 = FUN_004027d0();
    if (iVar3 < 0x28) {
      local_28 = (float)local_c / (float)_DAT_00717870;
    }
    else {
      local_28 = (float)((float10)lVar8 / (float10)_DAT_0072b490);
    }
    local_28 = local_28 + (float)iVar1;
  }
  return (float10)local_28;
}



/* ===== 6c0c20  FUN_006c0c20  size=451 ===== */

undefined4 * FUN_006c0c20(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 local_24;
  int local_20;
  int local_c;
  
  FUN_006c0df0();
  FUN_00402830();
  iVar1 = FUN_004027d0();
  iVar1 = FUN_005f7b30(iVar1 + -1);
  iVar1 = DAT_009e2e2c - iVar1;
  iVar5 = iVar1 >> 0x1f;
  FUN_00402830();
  uVar2 = FUN_004027d0();
  iVar3 = FUN_005f7b30(uVar2);
  FUN_00402830();
  iVar4 = FUN_004027d0();
  iVar4 = FUN_005f7b30(iVar4 + -1);
  iVar3 = iVar3 - iVar4;
  iVar6 = iVar3 >> 0x1f;
  FUN_00402830();
  iVar4 = FUN_004027d0();
  if (iVar4 < 0x28) {
    uVar7 = __allmul(iVar1,iVar5,10000,0);
    uVar7 = __alldiv(uVar7,iVar3,iVar6);
    local_c = __allrem(uVar7,100,0);
  }
  else {
    uVar7 = __allmul(iVar1,iVar5,1000000,0);
    uVar7 = __alldiv(uVar7,iVar3,iVar6);
    local_c = __allrem(uVar7,10000,0);
  }
  uVar7 = __allmul(iVar1,iVar5,100,0);
  local_24 = __alldiv(uVar7,iVar3,iVar6);
  FUN_00402830();
  iVar1 = FUN_004027d0();
  iVar1 = FUN_005f7b30(iVar1 + -1);
  if (DAT_009e2e2c - iVar1 < 0) {
    local_24 = 0;
    local_20 = 0;
  }
  else {
    FUN_00402830();
    iVar1 = FUN_004027d0();
    if (iVar1 < 0x28) {
      local_20 = local_c * 100;
    }
    else {
      local_20 = local_c;
    }
  }
  *param_1 = local_24;
  param_1[1] = local_20;
  return param_1;
}



/* ===== 6c0df0  FUN_006c0df0  size=33 ===== */

undefined4 * __fastcall FUN_006c0df0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}



/* ===== 6c0e20  FUN_006c0e20  size=105 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_006c0e20(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  fVar2 = (float10)FUN_006c0a50();
  FUN_00402830();
  iVar1 = FUN_004027d0();
  return (float10)(((double)fVar2 + (double)iVar1 * _DAT_00717870) -
                  ((double)*(int *)(param_1 + 0x1cc) * _DAT_00717870 +
                  (double)*(float *)(param_1 + 0x1d4)));
}



/* ===== 6c0e90  FUN_006c0e90  size=145 ===== */

int * __thiscall FUN_006c0e90(int param_1,int *param_2)

{
  int iVar1;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  
  FUN_006c0c20(&local_14);
  local_18 = local_10 - *(int *)(param_1 + 0x1dc);
  if (local_18 < 0) {
    local_14 = local_14 + -1;
    local_18 = local_18 + 10000;
  }
  local_8 = local_14 - *(int *)(param_1 + 0x1d8);
  FUN_00402830();
  iVar1 = FUN_004027d0();
  *param_2 = local_8 + (iVar1 - *(int *)(param_1 + 0x1cc)) * 100;
  param_2[1] = local_18;
  return param_2;
}



/* ===== 6c0f30  FUN_006c0f30  size=32 ===== */

void __fastcall FUN_006c0f30(int param_1)

{
  undefined4 uVar1;
  
  FUN_00402830();
  uVar1 = FUN_004027d0();
  *(undefined4 *)(param_1 + 0x1cc) = uVar1;
  return;
}



/* ===== 6c0f50  FUN_006c0f50  size=31 ===== */

void __fastcall FUN_006c0f50(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004b4bf0();
  *(undefined4 *)(param_1 + 0x1c8) = uVar1;
  return;
}



/* ===== 6c0f70  FUN_006c0f70  size=105 ===== */

void __fastcall FUN_006c0f70(int param_1)

{
  if (*(char *)(param_1 + 0x1e9) == '\0') {
    FUN_00566ee0(&DAT_0072b3bc,0x58,9);
    if ((DAT_007aafe8 & 0x20000) == 0) {
      FUN_00566ee0(&DAT_0072b3c0,0x29,0x29);
    }
    *(undefined1 *)(param_1 + 0x1e9) = 1;
    FUN_0057e4c0(5000,FUN_006bf8d0,0);
  }
  return;
}



/* ===== 6c0fe0  FUN_006c0fe0  size=281 ===== */

void __fastcall FUN_006c0fe0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((char)DAT_009e3f68[0x21] == '\0') {
    iVar1 = FUN_006b9fe0();
    if (iVar1 < 1) {
      FUN_00436fd0(0xc37,DAT_00762ac0,DAT_00762a98);
    }
    else {
      iVar1 = (**(code **)(*param_1 + 0x50))(0);
      iVar2 = (**(code **)(*DAT_009e3f68 + 0x50))(0);
      if ((iVar1 != 0) && (iVar2 != 0)) {
        *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(iVar1 + 0x90);
        if (*(int *)(iVar1 + 0x8c) + *(int *)(iVar1 + 0x94) + *(int *)(iVar2 + 0x94) < 800) {
          *(int *)(iVar2 + 0x8c) = *(int *)(iVar1 + 0x8c) + *(int *)(iVar1 + 0x94);
        }
        else {
          *(int *)(iVar2 + 0x8c) = *(int *)(iVar1 + 0x8c) - *(int *)(iVar2 + 0x94);
        }
      }
      (**(code **)(*DAT_009e3f68 + 0x30))(1);
    }
  }
  else {
    FUN_005a9c90(DAT_009e3f68);
  }
  return;
}



/* ===== 6c1100  FUN_006c1100  size=230 ===== */

code * FUN_006c1100(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_Restart_0072b3c4);
  if (iVar1 == 0) {
    pcVar2 = FUN_006c1260;
  }
  else {
    iVar1 = strcmp(param_1,&DAT_0072b3cc);
    if (iVar1 == 0) {
      pcVar2 = FUN_006c1280;
    }
    else {
      iVar1 = strcmp(param_1,s_Cancel_0072b3d4);
      if (iVar1 == 0) {
        pcVar2 = FUN_006c12a0;
      }
      else {
        iVar1 = strcmp(param_1,s_CloseWindow_0072b3dc);
        if (iVar1 == 0) {
          pcVar2 = FUN_006c1310;
        }
        else {
          iVar1 = strcmp(param_1,s_Reset_0072b3e8);
          if (iVar1 == 0) {
            pcVar2 = FUN_006c12d0;
          }
          else {
            iVar1 = strcmp(param_1,s_Minimize_0072b3f0);
            if (iVar1 == 0) {
              pcVar2 = FUN_006c12f0;
            }
            else {
              iVar1 = strcmp(param_1,s_OpenNewItemList_0072b3fc);
              if (iVar1 == 0) {
                pcVar2 = FUN_006c1340;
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
  return pcVar2;
}



/* ===== 6c1200  FUN_006c1200  size=25 ===== */

void FUN_006c1200(undefined4 param_1)

{
  FUN_00679dc0(param_1);
  return;
}



/* ===== 6c1220  FUN_006c1220  size=53 ===== */

code * FUN_006c1220(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_Keyboard_0072b40c);
  if (iVar1 == 0) {
    pcVar2 = FUN_006c1390;
  }
  else {
    pcVar2 = (code *)FUN_00679c60(param_1);
  }
  return pcVar2;
}



/* ===== 6c1260  FUN_006c1260  size=31 ===== */

bool FUN_006c1260(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006c0900();
  }
  return param_2 == 0x202;
}



/* ===== 6c1280  FUN_006c1280  size=31 ===== */

bool FUN_006c1280(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006c0920();
  }
  return param_2 == 0x202;
}



/* ===== 6c12a0  FUN_006c12a0  size=40 ===== */

bool FUN_006c12a0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3f6c + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 6c12d0  FUN_006c12d0  size=31 ===== */

bool FUN_006c12d0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006bfd00();
  }
  return param_2 == 0x202;
}



/* ===== 6c12f0  FUN_006c12f0  size=31 ===== */

bool FUN_006c12f0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006bfcc0();
  }
  return param_2 == 0x202;
}



/* ===== 6c1310  FUN_006c1310  size=40 ===== */

bool FUN_006c1310(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3f6c + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 6c1340  FUN_006c1340  size=31 ===== */

bool FUN_006c1340(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006c0fe0();
  }
  return param_2 == 0x202;
}



/* ===== 6c1360  FUN_006c1360  size=47 ===== */

bool FUN_006c1360(int param_1,int param_2)

{
  if (param_2 == 0x203) {
    FUN_006c0280(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x88));
  }
  return param_2 == 0x203;
}



/* ===== 6c1390  FUN_006c1390  size=37 ===== */

bool FUN_006c1390(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    (**(code **)(*DAT_009e3f6c + 0x30))(0);
  }
  return param_2 == 0x1b;
}



/* ===== 6c13c0  FUN_006c13c0  size=98 ===== */

undefined4 __fastcall FUN_006c13c0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007075f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_006c1bf0(uVar1);
  uVar3 = FUN_0047ec00(uVar2);
  FUN_006c16f0(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c1430  FUN_006c1430  size=105 ===== */

void __fastcall FUN_006c1430(_ExceptionPtr_normal *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_0070763e;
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



/* ===== 6c14a0  FUN_006c14a0  size=31 ===== */

undefined4 FUN_006c14a0(undefined4 param_1)

{
  FUN_006c1c60(param_1);
  return param_1;
}



/* ===== 6c14c0  FUN_006c14c0  size=31 ===== */

undefined4 FUN_006c14c0(undefined4 param_1)

{
  FUN_006c1c90(param_1);
  return param_1;
}



/* ===== 6c14e0  FUN_006c14e0  size=53 ===== */

undefined4 FUN_006c14e0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_006c14c0(local_c);
  FUN_006c1910(param_1,param_2,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 6c1520  FUN_006c1520  size=32 ===== */

void __fastcall FUN_006c1520(undefined4 param_1)

{
  FUN_006c1cc0(param_1);
  FUN_006c18b0(8);
  return;
}



/* ===== 6c1540  FUN_006c1540  size=32 ===== */

undefined4 FUN_006c1540(undefined4 param_1,undefined4 param_2)

{
  FUN_006c1790(param_1,param_2);
  return param_1;
}



/* ===== 6c1560  FUN_006c1560  size=22 ===== */

undefined4 __fastcall FUN_006c1560(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 6c1580  FUN_006c1580  size=19 ===== */

void __fastcall FUN_006c1580(undefined4 param_1)

{
  FUN_006c1dc0(param_1);
  return;
}



/* ===== 6c15a0  FUN_006c15a0  size=54 ===== */

undefined4 * __thiscall FUN_006c15a0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006c1de0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6c15e0  FUN_006c15e0  size=85 ===== */

bool __thiscall FUN_006c15e0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 6c1640  FUN_006c1640  size=35 ===== */

bool FUN_006c1640(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006c15e0(param_1);
  return cVar1 == '\0';
}



/* ===== 6c1670  FUN_006c1670  size=37 ===== */

undefined4 * __thiscall FUN_006c1670(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 6c16a0  ~_ExceptionPtr_normal  size=75 ===== */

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
  
  puStack_c = &LAB_00707668;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00418010(uVar1,this);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c16f0  FUN_006c16f0  size=158 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_006c16f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  undefined1 local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007076ae;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006c2130(param_2);
  local_8 = 0;
  FUN_006c21c0(param_3);
  local_8._0_1_ = 1;
  FUN_006c3e20(param_3);
  FUN_006c2500(&local_11);
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined4 *)(param_1 + 0x44) = _DAT_00714338;
  FUN_006c18b0(8);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c1790  FUN_006c1790  size=277 ===== */

undefined4 * FUN_006c1790(undefined4 *param_1,undefined4 param_2)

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
  
  local_8 = FUN_006c2060(param_2);
  FUN_006c1560();
  uVar2 = FUN_006c2590(local_8);
  puVar3 = (undefined4 *)FUN_006c1fa0(local_18,uVar2);
  local_10 = *puVar3;
  local_c = puVar3[1];
  while( true ) {
    puVar3 = &local_10;
    FUN_006c2590(local_8 + 1);
    cVar1 = FUN_006c2830(puVar3);
    if (cVar1 == '\0') {
      FUN_006c14c0(param_1);
      return param_1;
    }
    uVar2 = param_2;
    uVar4 = FUN_006c1dc0(param_2);
    uVar4 = FUN_006c2190(uVar4);
    cVar1 = FUN_00480410(uVar4,uVar2);
    if (cVar1 == '\0') break;
    FUN_006c1de0();
  }
  uVar2 = FUN_006c1dc0();
  uVar2 = FUN_006c2190(uVar2);
  cVar1 = FUN_00480410(param_2,uVar2);
  if (cVar1 == '\0') {
    local_2c = &local_10;
  }
  else {
    local_2c = (undefined4 *)FUN_006c14c0(local_24);
  }
  uVar2 = local_2c[1];
  *param_1 = *local_2c;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 6c18b0  FUN_006c18b0  size=85 ===== */

void __thiscall FUN_006c18b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_006c14c0(local_14);
  FUN_006c2800(*puVar1,puVar1[1]);
  FUN_006c25c0(param_2 + 1,local_c);
  *(int *)(param_1 + 0x3c) = param_2 + -1;
  *(int *)(param_1 + 0x40) = param_2;
  return;
}



/* ===== 6c1910  FUN_006c1910  size=733 ===== */

undefined4 __thiscall
FUN_006c1910(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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
  
  uVar2 = FUN_006c2190(param_3);
  local_10 = FUN_006c2060(uVar2);
  uVar2 = FUN_006c2590(local_10 + 1);
  FUN_006c1fa0(&local_c,uVar2);
  do {
    uVar2 = FUN_006c2590(local_10);
    uVar2 = FUN_006c1fa0(local_24,uVar2);
    cVar1 = FUN_006c1640(uVar2);
    if (cVar1 == '\0') goto LAB_006c1a61;
    FUN_006c26d0();
    uVar2 = FUN_006c1dc0();
    uVar2 = FUN_006c2190(uVar2);
    uVar3 = FUN_006c2190(param_3,uVar2);
    cVar1 = FUN_00480410(uVar3,uVar2);
  } while (cVar1 != '\0');
  uVar2 = FUN_006c2190(param_3);
  uVar3 = FUN_006c1dc0(uVar2);
  uVar3 = FUN_006c2190(uVar3);
  cVar1 = FUN_00480410(uVar3,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_006c14c0(local_2c);
    cVar1 = FUN_006c1640(uVar2);
    if (cVar1 != '\0') {
      local_34 = param_4;
      local_30 = param_5;
      FUN_006c2280(local_3c,param_4,param_5);
    }
    local_3d = 0;
    FUN_006c27d0(&local_c,&local_3d);
  }
  else {
    FUN_006c1de0();
LAB_006c1a61:
    uVar2 = FUN_006c14c0(local_48);
    cVar1 = FUN_006c1640(uVar2);
    if (cVar1 == '\0') {
      local_60 = local_c;
      local_5c = local_8;
      puVar4 = (undefined4 *)FUN_006c2240(local_68,local_c,local_8,param_3);
      param_4 = *puVar4;
      param_5 = puVar4[1];
    }
    else {
      local_50 = param_4;
      local_4c = param_5;
      local_58 = local_c;
      local_54 = local_8;
      FUN_006c2350(local_c,local_8,param_1 + 8,param_4,param_5);
    }
    while( true ) {
      uVar2 = FUN_006c2590(local_10);
      uVar2 = FUN_006c1fa0(local_70,uVar2);
      cVar1 = FUN_006c15e0(uVar2);
      if (cVar1 == '\0') break;
      FUN_006c2800(param_4,param_5);
      puVar4 = (undefined4 *)FUN_006c2590(local_10);
      *puVar4 = local_78;
      puVar4[1] = local_74;
      if (local_10 == 0) break;
      local_10 = local_10 + -1;
    }
    fVar5 = (float10)FUN_006c2040();
    fVar6 = (float10)FUN_006c1ff0();
    if ((float10)(double)fVar5 < fVar6) {
      local_18 = FUN_006c2570();
      local_18 = local_18 >> 1;
      local_14 = FUN_006c1fd0();
      local_1c = 0;
      for (; (local_1c < 3 && (local_14 < local_18)); local_14 = local_14 << 1) {
        local_1c = local_1c + 1;
      }
      FUN_006c18b0(local_14);
      FUN_006c20b0();
    }
    local_79 = 1;
    FUN_006c27d0(&param_4,&local_79);
  }
  return param_2;
}



/* ===== 6c1bf0  FUN_006c1bf0  size=14 ===== */

undefined4 __fastcall FUN_006c1bf0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c1c00  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007076d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006c23f0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c1c60  FUN_006c1c60  size=46 ===== */

undefined4 __thiscall FUN_006c1c60(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_006c21a0(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 6c1c90  FUN_006c1c90  size=35 ===== */

undefined4 __thiscall FUN_006c1c90(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 6c1cc0  FUN_006c1cc0  size=159 ===== */

void __fastcall FUN_006c1cc0(int param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_006c21a0(*(undefined4 *)(param_1 + 0x14));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_006c21a0(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_006c21b0(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar2 = (undefined4 *)FUN_006c21a0(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_006c24c0(local_8,1);
    local_8 = p_Var1;
  }
  return;
}



/* ===== 6c1d60  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00707708;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006c25e0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c1dc0  FUN_006c1dc0  size=19 ===== */

void __fastcall FUN_006c1dc0(undefined4 param_1)

{
  FUN_006c26f0(param_1);
  return;
}



/* ===== 6c1de0  FUN_006c1de0  size=22 ===== */

undefined4 __fastcall FUN_006c1de0(undefined4 param_1)

{
  FUN_006c2760();
  return param_1;
}



/* ===== 6c1e00  _String_const_iterator<>  size=32 ===== */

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
  FUN_006c1ec0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 6c1e20  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00707738;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c1e70  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00707768;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006c2650(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c1ec0  FUN_006c1ec0  size=22 ===== */

undefined4 __fastcall FUN_006c1ec0(undefined4 param_1)

{
  FUN_006c1f30();
  return param_1;
}



/* ===== 6c1ee0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00707798;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c1f30  FUN_006c1f30  size=22 ===== */

undefined4 __fastcall FUN_006c1f30(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6c1f50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007077c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006c2460(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c1fa0  FUN_006c1fa0  size=35 ===== */

undefined4 __thiscall FUN_006c1fa0(int param_1,undefined4 param_2)

{
  FUN_006c2fc0(param_2,param_1 + 8);
  return param_2;
}



/* ===== 6c1fd0  FUN_006c1fd0  size=17 ===== */

undefined4 __fastcall FUN_006c1fd0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



/* ===== 6c1ff0  FUN_006c1ff0  size=67 ===== */

float10 FUN_006c1ff0(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_006c2860();
  uVar2 = FUN_006c1fd0();
  return (float10)(float)((float10)uVar1 / (float10)uVar2);
}



/* ===== 6c2040  FUN_006c2040  size=17 ===== */

float10 __fastcall FUN_006c2040(int param_1)

{
  return (float10)*(float *)(param_1 + 0x44);
}



/* ===== 6c2060  FUN_006c2060  size=72 ===== */

uint __thiscall FUN_006c2060(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = FUN_00481ac0(param_2);
  local_8 = local_8 & *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x40) <= local_8) {
    local_8 = local_8 - ((*(uint *)(param_1 + 0x3c) >> 1) + 1);
  }
  return local_8;
}



/* ===== 6c20b0  FUN_006c20b0  size=120 ===== */

void __fastcall FUN_006c20b0(undefined4 param_1)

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
  
  FUN_006c1560(param_1);
  while( true ) {
    puVar2 = (undefined4 *)FUN_006c1c60(local_14);
    local_c = *puVar2;
    local_8 = puVar2[1];
    uVar3 = FUN_006c2590(0);
    uVar3 = FUN_006c1fa0(local_1c,uVar3);
    cVar1 = FUN_006c1640(uVar3);
    if (cVar1 == '\0') break;
    uVar3 = local_c;
    uVar5 = local_8;
    uVar4 = FUN_006c1dc0(local_c,local_8);
    FUN_006c1910(local_28,uVar4,uVar3,uVar5);
  }
  return;
}



/* ===== 6c2130  FUN_006c2130  size=93 ===== */

int __thiscall FUN_006c2130(int param_1,undefined2 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007077f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  *(undefined2 *)(param_1 + 4) = *param_2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c2190  FUN_006c2190  size=8 ===== */

undefined4 FUN_006c2190(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c21a0  FUN_006c21a0  size=8 ===== */

undefined4 FUN_006c21a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c21b0  FUN_006c21b0  size=11 ===== */

int FUN_006c21b0(int param_1)

{
  return param_1 + 4;
}



/* ===== 6c21c0  FUN_006c21c0  size=121 ===== */

int FUN_006c21c0(undefined4 param_1)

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
  puStack_c = &LAB_00707828;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006c2880(param_1);
  FUN_006c2bd0();
  local_8 = 0;
  uStack_20 = 0x6c220e;
  uVar1 = FUN_006c2ad0();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6c2240  FUN_006c2240  size=63 ===== */

undefined4 FUN_006c2240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  
  FUN_006c28c0(param_2,param_3,param_4);
  puVar1 = (undefined4 *)FUN_006c2f30(extraout_var);
  FUN_006c28a0(param_1,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 6c2280  FUN_006c2280  size=208 ===== */

undefined4 __thiscall
FUN_006c2280(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  _Container_proxy *local_8;
  
  FUN_006c2ef0(local_10,0);
  local_8 = (_Container_proxy *)FUN_006c2fa0();
  if (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)FUN_006c21a0(local_8);
    puVar2 = (undefined4 *)FUN_006c21b0(local_8);
    puVar2 = (undefined4 *)FUN_006c21a0(*puVar2);
    *puVar2 = *puVar1;
    puVar1 = (undefined4 *)FUN_006c21b0(local_8);
    puVar2 = (undefined4 *)FUN_006c21a0(local_8);
    puVar2 = (undefined4 *)FUN_006c21b0(*puVar2);
    *puVar2 = *puVar1;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_006c24c0(local_8,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_006c28a0(param_2,param_3,param_4);
  return param_2;
}



/* ===== 6c2350  FUN_006c2350  size=149 ===== */

void __thiscall
FUN_006c2350(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_006c1c90(local_14);
  cVar1 = FUN_006c1640(uVar2);
  if (cVar1 == '\0') {
    return;
  }
  local_c = param_5;
  local_8 = param_6;
  FUN_006c2760();
  if (param_1 == param_4) {
    cVar1 = FUN_006c1640(&param_5);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_006c1640(&local_c);
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_006c2940(param_2,param_3,param_4,param_5,param_6,local_c,local_8,1,0);
  return;
}



/* ===== 6c23f0  FUN_006c23f0  size=103 ===== */

void __fastcall FUN_006c23f0(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_006c1cc0();
  p_Var1 = (_Container_proxy *)FUN_006c21a0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_006c21b0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_006c24c0(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6c2460  FUN_006c2460  size=94 ===== */

void __fastcall FUN_006c2460(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00707858;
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



/* ===== 6c24c0  FUN_006c24c0  size=25 ===== */

void FUN_006c24c0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6c24e0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006c3e30(param_1,this);
  return;
}



/* ===== 6c2500  FUN_006c2500  size=107 ===== */

undefined4 FUN_006c2500(undefined4 param_1)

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
  puStack_c = &LAB_00707888;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006c2e40(param_1);
  FUN_006c2dd0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006c2d20();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6c2570  FUN_006c2570  size=22 ===== */

void __fastcall FUN_006c2570(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6c2590  FUN_006c2590  size=48 ===== */

int __thiscall FUN_006c2590(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_006c2c60();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 8;
}



/* ===== 6c25c0  FUN_006c25c0  size=29 ===== */

void FUN_006c25c0(undefined4 param_1,undefined4 param_2)

{
  FUN_006c2c80(param_1,param_2);
  return;
}



/* ===== 6c25e0  FUN_006c25e0  size=106 ===== */

void __fastcall FUN_006c25e0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006c2da0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_006c2e50(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6c2650  FUN_006c2650  size=94 ===== */

void __fastcall FUN_006c2650(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007078b8;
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



/* ===== 6c26b0  _Vector_iterator<>  size=32 ===== */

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
  FUN_006c2ea0(param_2,param_3);
  return param_1;
}



/* ===== 6c26d0  FUN_006c26d0  size=22 ===== */

undefined4 __fastcall FUN_006c26d0(undefined4 param_1)

{
  FUN_006c2f30();
  return param_1;
}



/* ===== 6c26f0  FUN_006c26f0  size=98 ===== */

void __fastcall FUN_006c26f0(int param_1)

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
  FUN_006c2890(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 6c2760  FUN_006c2760  size=109 ===== */

int __fastcall FUN_006c2760(int param_1)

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
  puVar3 = (undefined4 *)FUN_006c21a0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 6c27d0  FUN_006c27d0  size=43 ===== */

undefined4 * __thiscall FUN_006c27d0(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 6c2800  FUN_006c2800  size=42 ===== */

undefined4 __fastcall FUN_006c2800(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00417d10();
  uVar2 = FUN_006c2fa0(uVar1);
  FUN_006c3020(uVar2,uVar1);
  return param_1;
}



/* ===== 6c2830  FUN_006c2830  size=35 ===== */

bool FUN_006c2830(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006c2ff0(param_1);
  return cVar1 == '\0';
}



/* ===== 6c2860  FUN_006c2860  size=22 ===== */

void __fastcall FUN_006c2860(undefined4 param_1)

{
  FUN_006c3040(param_1);
  return;
}



/* ===== 6c2880  FUN_006c2880  size=16 ===== */

undefined4 __fastcall FUN_006c2880(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c2890  FUN_006c2890  size=11 ===== */

int FUN_006c2890(int param_1)

{
  return param_1 + 8;
}



/* ===== 6c28a0  FUN_006c28a0  size=32 ===== */

undefined4 __thiscall
FUN_006c28a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 6c28c0  FUN_006c28c0  size=115 ===== */

void __thiscall
FUN_006c28c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_006c2fa0(param_1);
  puVar2 = (undefined4 *)FUN_006c21b0(uVar1,param_4);
  uVar3 = FUN_006c3110(uVar1,*puVar2,param_4);
  FUN_006c3250(1);
  puVar2 = (undefined4 *)FUN_006c21b0(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_006c21b0(uVar3);
  puVar2 = (undefined4 *)FUN_006c21a0(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 6c2940  FUN_006c2940  size=391 ===== */

void __thiscall
FUN_006c2940(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  cVar1 = FUN_006c3e40(param_1 + 0x10,param_4 + 0x10);
  if (cVar1 == '\0') {
    FUN_006c3e50(param_2,param_3,param_5,param_6,param_7,param_8);
    FUN_006c3060(local_10,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_1 != param_4) {
      FUN_006c3250(param_9);
      *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) - param_9;
    }
    uVar2 = FUN_006c2fa0();
    uVar3 = FUN_006c2fa0();
    puVar4 = (undefined4 *)FUN_006c21b0(uVar3);
    puVar4 = (undefined4 *)FUN_006c21a0(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_006c2fa0();
    uVar3 = FUN_006c2fa0();
    puVar4 = (undefined4 *)FUN_006c21b0(uVar3);
    puVar4 = (undefined4 *)FUN_006c21a0(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_006c2fa0();
    uVar3 = FUN_006c2fa0();
    puVar4 = (undefined4 *)FUN_006c21b0(uVar3);
    puVar4 = (undefined4 *)FUN_006c21a0(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_006c2fa0();
    puVar4 = (undefined4 *)FUN_006c21b0(uVar2);
    local_8 = *puVar4;
    uVar2 = FUN_006c2fa0();
    puVar4 = (undefined4 *)FUN_006c21b0(uVar2);
    uVar2 = FUN_006c2fa0();
    puVar5 = (undefined4 *)FUN_006c21b0(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_006c2fa0();
    puVar4 = (undefined4 *)FUN_006c21b0(uVar2);
    uVar2 = FUN_006c2fa0();
    puVar5 = (undefined4 *)FUN_006c21b0(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_006c2fa0();
    puVar4 = (undefined4 *)FUN_006c21b0(uVar2);
    *puVar4 = local_8;
  }
  return;
}



/* ===== 6c2ad0  FUN_006c2ad0  size=172 ===== */

undefined4 FUN_006c2ad0(void)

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
  puStack_c = &LAB_007078e0;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_006c3360(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_006c21a0(local_1c,puVar2);
  FUN_006c3380(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_006c21b0(local_1c,puVar2);
  FUN_006c3380(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 6c2bd0  FUN_006c2bd0  size=112 ===== */

undefined4 FUN_006c2bd0(void)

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
  puStack_c = &LAB_00707908;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006c2880(&stack0x00000004);
  FUN_006c32f0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006c2880();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6c2c40  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006c3ea0(param_1,this);
  return;
}



/* ===== 6c2c60  FUN_006c2c60  size=26 ===== */

int __fastcall FUN_006c2c60(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
}



/* ===== 6c2c80  FUN_006c2c80  size=150 ===== */

void FUN_006c2c80(undefined4 param_1,undefined4 *param_2)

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
  puVar1 = (undefined4 *)FUN_006c33d0(local_1c);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  puVar1 = (undefined4 *)FUN_006c33a0(local_2c);
  local_24 = *puVar1;
  local_20 = puVar1[1];
  FUN_006c3430(local_34,local_24,local_20,local_14,local_10);
  puVar1 = (undefined4 *)FUN_006c33a0(local_44);
  local_3c = *puVar1;
  local_38 = puVar1[1];
  FUN_006c3400(local_3c,local_38,param_1,&local_c);
  return;
}



/* ===== 6c2d20  FUN_006c2d20  size=126 ===== */

undefined4 __thiscall FUN_006c2d20(int param_1,uint param_2)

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
    uVar1 = FUN_006c2570();
    if (uVar1 < param_2) {
      FUN_006c34d0();
    }
    else {
      uVar2 = FUN_006c3610(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 6c2da0  FUN_006c2da0  size=36 ===== */

void __thiscall FUN_006c2da0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006c3eb0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 6c2dd0  FUN_006c2dd0  size=112 ===== */

undefined4 FUN_006c2dd0(void)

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
  puStack_c = &LAB_00707938;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006c2e40(&stack0x00000004);
  FUN_006c3550();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006c2e40();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6c2e40  FUN_006c2e40  size=16 ===== */

undefined4 __fastcall FUN_006c2e40(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c2e50  FUN_006c2e50  size=25 ===== */

void FUN_006c2e50(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6c2e70  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006c2e8e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 6c2ea0  FUN_006c2ea0  size=70 ===== */

int __thiscall FUN_006c2ea0(int param_1,undefined4 param_2,int param_3)

{
  FUN_006c1ec0();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 6c2ef0  FUN_006c2ef0  size=54 ===== */

undefined4 * __thiscall FUN_006c2ef0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006c2760();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6c2f30  FUN_006c2f30  size=109 ===== */

int __fastcall FUN_006c2f30(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  puVar2 = (undefined4 *)FUN_006c21b0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar2;
  iVar3 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar3 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  return param_1;
}



/* ===== 6c2fa0  FUN_006c2fa0  size=17 ===== */

undefined4 __fastcall FUN_006c2fa0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6c2fc0  FUN_006c2fc0  size=37 ===== */

undefined4 __thiscall FUN_006c2fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006c3680(param_3,param_1);
  _Vector_iterator<>(uVar1,param_3);
  return param_2;
}



/* ===== 6c2ff0  FUN_006c2ff0  size=42 ===== */

bool FUN_006c2ff0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_006c3680();
  iVar2 = FUN_006c2fa0();
  return iVar1 == iVar2;
}



/* ===== 6c3020  FUN_006c3020  size=32 ===== */

undefined4 __thiscall FUN_006c3020(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006c3630(param_2,param_3);
  return param_1;
}



/* ===== 6c3040  FUN_006c3040  size=17 ===== */

undefined4 __fastcall FUN_006c3040(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 6c3060  FUN_006c3060  size=171 ===== */

undefined4
FUN_006c3060(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  uVar2 = FUN_006c1c60(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_006c15e0(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_006c1c90(local_14);
    cVar1 = FUN_006c15e0(uVar2);
    if (cVar1 != '\0') {
      FUN_006c1cc0(uVar4);
      FUN_006c1c90(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_006c1640(&param_4), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_006c2280(local_1c,param_2,param_3);
    param_2 = *puVar3;
    param_3 = puVar3[1];
  }
  FUN_006c28a0(param_1,param_4,param_5);
  return param_1;
}



/* ===== 6c3110  FUN_006c3110  size=211 ===== */

undefined4 FUN_006c3110(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  puStack_c = &LAB_00707960;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_006c3360(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_006c21a0(uVar1,puVar4);
  FUN_006c3380(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_006c21b0(uVar1,puVar4);
  FUN_006c3380(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_006c2890(uVar1,param_3);
  FUN_006c36a0(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 6c3250  FUN_006c3250  size=138 ===== */

void __thiscall FUN_006c3250(int param_1,uint param_2)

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
  puStack_c = &LAB_00707989;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_006c36c0(uVar1);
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



/* ===== 6c32f0  FUN_006c32f0  size=112 ===== */

undefined4 FUN_006c32f0(void)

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
  puStack_c = &LAB_007079b8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006c2880(&stack0x00000004);
  FUN_006c36e0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006c3ef0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6c3360  FUN_006c3360  size=27 ===== */

void __thiscall FUN_006c3360(undefined4 param_1,undefined4 param_2)

{
  FUN_006c3f00(param_2,0,param_1);
  return;
}



/* ===== 6c3380  FUN_006c3380  size=29 ===== */

void __thiscall FUN_006c3380(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006c3f50(param_2,param_3,param_1);
  return;
}



/* ===== 6c33a0  FUN_006c33a0  size=35 ===== */

undefined4 __thiscall FUN_006c33a0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 6c33d0  FUN_006c33d0  size=35 ===== */

undefined4 __thiscall FUN_006c33d0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 6c3400  FUN_006c3400  size=37 ===== */

void FUN_006c3400(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006c3770(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6c3430  FUN_006c3430  size=145 ===== */

undefined4 * __thiscall
FUN_006c3430(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006c3750(&local_c,param_3,param_4);
  FUN_006c3750(local_14,param_5,param_6);
  cVar1 = FUN_006c3b40(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_006c3f90(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_006c2da0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 6c34d0  FUN_006c34d0  size=84 ===== */

void FUN_006c34d0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007079e9;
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



/* ===== 6c3550  FUN_006c3550  size=182 ===== */

undefined4 * __fastcall FUN_006c3550(undefined4 *param_1)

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
  puStack_c = &LAB_00707a29;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006c4000(&stack0x00000004);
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



/* ===== 6c3610  FUN_006c3610  size=27 ===== */

void __thiscall FUN_006c3610(undefined4 param_1,undefined4 param_2)

{
  FUN_006c4010(param_2,0,param_1);
  return;
}



/* ===== 6c3630  FUN_006c3630  size=65 ===== */

/* WARNING: Removing unreachable block (ram,0x006c364c) */
/* WARNING: Removing unreachable block (ram,0x006c3652) */
/* WARNING: Removing unreachable block (ram,0x006c3658) */

int __thiscall FUN_006c3630(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006c1ec0();
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 6c3680  FUN_006c3680  size=17 ===== */

undefined4 __fastcall FUN_006c3680(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6c36a0  FUN_006c36a0  size=29 ===== */

void __thiscall FUN_006c36a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006c4060(param_2,param_3,param_1);
  return;
}



/* ===== 6c36c0  FUN_006c36c0  size=22 ===== */

void __fastcall FUN_006c36c0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6c36e0  FUN_006c36e0  size=112 ===== */

undefined4 FUN_006c36e0(void)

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
  puStack_c = &LAB_00707a58;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006c2880(&stack0x00000004);
  FUN_006c3ba0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006c40b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6c3750  FUN_006c3750  size=32 ===== */

undefined4 __thiscall
FUN_006c3750(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 6c3770  FUN_006c3770  size=780 ===== */

void __thiscall
FUN_006c3770(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00707a80;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_006c3c60();
  if (param_4 != 0) {
    iVar1 = FUN_006c2570();
    iVar2 = FUN_006c2c60();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_006c34d0();
    }
    else {
      iVar1 = FUN_006c2c60();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_006c2570();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_006c2c60();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_006c2c60();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_006c3610(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 3;
        local_24 = 0;
        local_8 = 0;
        FUN_006c3ca0(local_20 + local_1c * 8,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 8);
        local_8 = 0xffffffff;
        iVar1 = FUN_006c2c60();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_006c2da0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_006c2e50(*(undefined4 *)(param_1 + 0xc),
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
        FUN_006c3ca0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 3),&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 8;
        FUN_006c40f0(param_3,*(int *)(param_1 + 0x10) + param_4 * -8,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -8,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_006c4120(param_3,local_30 + param_4 * -8,local_30);
        FUN_006c40f0(param_3,param_3 + param_4 * 8,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c3b20  _Vector_iterator<>  size=32 ===== */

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
  FUN_006c3ce0(param_2,param_3);
  return param_1;
}



/* ===== 6c3b40  FUN_006c3b40  size=35 ===== */

bool FUN_006c3b40(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006c3d40(param_1);
  return cVar1 == '\0';
}



/* ===== 6c3b70  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006c3b8e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 6c3ba0  FUN_006c3ba0  size=182 ===== */

undefined4 * __fastcall FUN_006c3ba0(undefined4 *param_1)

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
  puStack_c = &LAB_00707ab9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006c4190(&stack0x00000004);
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



/* ===== 6c3c60  FUN_006c3c60  size=52 ===== */

int __fastcall FUN_006c3c60(int param_1)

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



/* ===== 6c3ca0  FUN_006c3ca0  size=49 ===== */

int __thiscall FUN_006c3ca0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_006c41a0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 8;
}



/* ===== 6c3ce0  FUN_006c3ce0  size=83 ===== */

int __thiscall FUN_006c3ce0(int param_1,uint param_2,int param_3)

{
  FUN_006c3d90();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 6c3d40  FUN_006c3d40  size=76 ===== */

undefined4 __thiscall FUN_006c3d40(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6c3d90  FUN_006c3d90  size=22 ===== */

undefined4 __fastcall FUN_006c3d90(undefined4 param_1)

{
  FUN_006c3db0();
  return param_1;
}



/* ===== 6c3db0  FUN_006c3db0  size=22 ===== */

undefined4 __fastcall FUN_006c3db0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6c3dd0  FUN_006c3dd0  size=27 ===== */

void FUN_006c3dd0(char *param_1,char *param_2)

{
  strcpy_s(param_1,0x80,param_2);
  return;
}



/* ===== 6c3df0  FUN_006c3df0  size=37 ===== */

void FUN_006c3df0(char *param_1,char *param_2)

{
  vsprintf_s(param_1,0x20,param_2,&stack0x0000000c);
  return;
}



/* ===== 6c3e20  FUN_006c3e20  size=16 ===== */

undefined4 __fastcall FUN_006c3e20(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c3e30  FUN_006c3e30  size=5 ===== */

void FUN_006c3e30(void)

{
  return;
}



/* ===== 6c3e40  FUN_006c3e40  size=7 ===== */

undefined1 FUN_006c3e40(void)

{
  return 1;
}



/* ===== 6c3e50  FUN_006c3e50  size=68 ===== */

void __thiscall
FUN_006c3e50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_006c41f0(&local_5,&param_4,param_1);
  FUN_006c4200(param_2,param_3,param_4,param_5,param_6,param_7,local_6);
  return;
}



/* ===== 6c3ea0  FUN_006c3ea0  size=5 ===== */

void FUN_006c3ea0(void)

{
  return;
}



/* ===== 6c3eb0  FUN_006c3eb0  size=52 ===== */

void __thiscall
FUN_006c3eb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006c4300(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 6c3ef0  FUN_006c3ef0  size=16 ===== */

undefined4 __fastcall FUN_006c3ef0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c3f00  FUN_006c3f00  size=77 ===== */

void FUN_006c3f00(uint param_1)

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



/* ===== 6c3f50  FUN_006c3f50  size=64 ===== */

void FUN_006c3f50(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 6c3f90  FUN_006c3f90  size=104 ===== */

void __thiscall FUN_006c3f90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006c4300(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006c4360(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006c4340(&param_3,param_4,*puVar2);
  uVar3 = FUN_006c4340(&param_2,uVar3);
  FUN_006c4370(uVar3);
  return;
}



/* ===== 6c4000  FUN_006c4000  size=16 ===== */

undefined4 __fastcall FUN_006c4000(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c4010  FUN_006c4010  size=77 ===== */

void FUN_006c4010(uint param_1)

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



/* ===== 6c4060  FUN_006c4060  size=70 ===== */

void FUN_006c4060(undefined4 param_1,undefined4 *param_2)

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



/* ===== 6c40b0  FUN_006c40b0  size=16 ===== */

undefined4 __fastcall FUN_006c40b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c40c0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006c43d0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 6c40f0  FUN_006c40f0  size=43 ===== */

void FUN_006c40f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006c4340(&param_2,param_3);
  uVar1 = FUN_006c4340(&param_1,uVar1);
  FUN_006c4420(uVar1);
  return;
}



/* ===== 6c4120  FUN_006c4120  size=100 ===== */

void __thiscall FUN_006c4120(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006c4450(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006c4360(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006c4340(&param_3,param_4,*puVar2);
  uVar3 = FUN_006c4340(&param_2,uVar3);
  FUN_006c4460(uVar3);
  return;
}



/* ===== 6c4190  FUN_006c4190  size=16 ===== */

undefined4 __fastcall FUN_006c4190(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c41a0  FUN_006c41a0  size=66 ===== */

void __thiscall
FUN_006c41a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006c4300(&param_2,&param_2,uVar2);
  FUN_006c44b0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6c41f0  FUN_006c41f0  size=11 ===== */

undefined4 FUN_006c41f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c4200  FUN_006c4200  size=151 ===== */

void FUN_006c4200(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00707ae0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  while( true ) {
    cVar1 = FUN_006c1640(&stack0x00000014);
    if (cVar1 == '\0') break;
    uVar2 = FUN_006c26f0();
    FUN_006c28c0(param_1,param_2,uVar2);
    FUN_006c2760();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c4300  FUN_006c4300  size=11 ===== */

undefined1 __fastcall FUN_006c4300(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6c4310  _Destroy_range<>  size=38 ===== */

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



/* ===== 6c4340  FUN_006c4340  size=25 ===== */

void __thiscall FUN_006c4340(uint param_1,undefined4 param_2)

{
  FUN_006c45b0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6c4360  FUN_006c4360  size=11 ===== */

undefined4 FUN_006c4360(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c4370  FUN_006c4370  size=85 ===== */

int FUN_006c4370(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = param_3 + (param_2 - param_1 >> 3) * 8;
  uVar2 = FUN_006c4340(&param_3,local_b,0,0);
  FUN_006c45c0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 6c43d0  FUN_006c43d0  size=80 ===== */

void __thiscall
FUN_006c43d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006c4450(&param_4,uVar3);
  uVar2 = FUN_006c4340(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006c4340(&param_2,uVar2);
  FUN_006c4600(uVar2);
  return;
}



/* ===== 6c4420  FUN_006c4420  size=42 ===== */

void FUN_006c4420(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
  }
  return;
}



/* ===== 6c4450  FUN_006c4450  size=11 ===== */

undefined1 __fastcall FUN_006c4450(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6c4460  FUN_006c4460  size=67 ===== */

void __thiscall
FUN_006c4460(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006c4300(&param_2,&param_4,uVar2);
  FUN_006c4620(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6c44b0  FUN_006c44b0  size=126 ===== */

void FUN_006c44b0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00707b00;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_006c4570(param_1,param_3);
    param_1 = param_1 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c4570  FUN_006c4570  size=29 ===== */

void __thiscall FUN_006c4570(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006c4680(param_2,param_3,param_1);
  return;
}



/* ===== 6c4590  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006c46d0(param_1,this);
  return;
}



/* ===== 6c45b0  FUN_006c45b0  size=10 ===== */

undefined4 FUN_006c45b0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6c45c0  FUN_006c45c0  size=54 ===== */

undefined4 * FUN_006c45c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 6c4600  FUN_006c4600  size=29 ===== */

void FUN_006c4600(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006c46e0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6c4620  FUN_006c4620  size=87 ===== */

int FUN_006c4620(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 3) * -8;
  uVar1 = FUN_006c4340(&param_3,local_b,0,0);
  FUN_006c4740(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 6c4680  FUN_006c4680  size=70 ===== */

void FUN_006c4680(undefined4 param_1,undefined4 *param_2)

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



/* ===== 6c46d0  FUN_006c46d0  size=5 ===== */

void FUN_006c46d0(void)

{
  return;
}



/* ===== 6c46e0  FUN_006c46e0  size=84 ===== */

void __thiscall
FUN_006c46e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006c4300(&param_2,&param_4,uVar3);
  uVar2 = FUN_006c4340(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006c4340(&param_2,uVar2);
  FUN_006c4780(uVar2);
  return;
}



/* ===== 6c4740  FUN_006c4740  size=52 ===== */

undefined4 * FUN_006c4740(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 6c4780  FUN_006c4780  size=131 ===== */

int FUN_006c4780(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00707b20;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_006c4570(param_3,param_1);
    param_3 = param_3 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 6c4840  FUN_006c4840  size=68 ===== */

undefined4 __thiscall FUN_006c4840(int param_1,char *param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  
  if (param_2 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    sVar2 = strlen(param_2);
    if (sVar2 < 0xd) {
      strcpy_s((char *)(param_1 + 9),0xd,param_2);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ===== 6c4890  FUN_006c4890  size=14 ===== */

undefined4 __fastcall FUN_006c4890(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c48a0  FUN_006c48a0  size=11 ===== */

void FUN_006c48a0(void)

{
  return;
}



/* ===== 6c48b0  FUN_006c48b0  size=98 ===== */

undefined4 * __fastcall FUN_006c48b0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00707b4b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006c4920(uVar1);
  *param_1 = &PTR_FUN_0072b4c8;
  FUN_006c5ae0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c4920  FUN_006c4920  size=23 ===== */

undefined4 * __fastcall FUN_006c4920(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_0072b4d4;
  return param_1;
}



/* ===== 6c4940  FUN_006c4940  size=87 ===== */

void __fastcall FUN_006c4940(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00707b7b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072b4c8;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c49a0  FUN_006c49a0  size=136 ===== */

uint __fastcall FUN_006c49a0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_c;
  
  uVar2 = FUN_006c4a60(&stack0x00000004,param_1);
  cVar1 = (char)uVar2;
  if (cVar1 < '\x15') {
    for (local_c = 0; local_c < cVar1; local_c = local_c + 1) {
      uVar3 = FUN_006c4a30(&stack0x00000004);
      uVar4 = FUN_006c4a30(&stack0x00000004);
      uVar3 = FUN_006c4a90(uVar3,uVar4);
      FUN_006c5bb0(uVar3);
    }
    uVar2 = CONCAT31(cVar1 >> 7,1);
  }
  else {
    uVar2 = uVar2 & 0xffffff00;
  }
  return uVar2;
}



/* ===== 6c4a30  FUN_006c4a30  size=34 ===== */

undefined4 FUN_006c4a30(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  *param_1 = *param_1 + 4;
  return uVar1;
}



/* ===== 6c4a60  FUN_006c4a60  size=34 ===== */

undefined1 FUN_006c4a60(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)*param_1;
  *param_1 = *param_1 + 1;
  return uVar1;
}



/* ===== 6c4a90  FUN_006c4a90  size=33 ===== */

undefined4 * __thiscall FUN_006c4a90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return param_1;
}



/* ===== 6c4ac0  FUN_006c4ac0  size=15 ===== */

undefined4 FUN_006c4ac0(void)

{
  return 0;
}



/* ===== 6c4ad0  FUN_006c4ad0  size=55 ===== */

undefined4 * __fastcall FUN_006c4ad0(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b4e0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  return param_1;
}



/* ===== 6c4b10  FUN_006c4b10  size=20 ===== */

void __fastcall FUN_006c4b10(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072b4e0;
  return;
}



/* ===== 6c4b30  FUN_006c4b30  size=133 ===== */

undefined1 __fastcall FUN_006c4b30(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 local_10;
  
  uVar3 = FUN_006c4a30(&stack0x00000004);
  *(undefined4 *)(param_1 + 4) = uVar3;
  uVar1 = FUN_006c4a60(&stack0x00000004);
  *(undefined1 *)(param_1 + 8) = uVar1;
  cVar2 = FUN_006c4a60(&stack0x00000004);
  *(bool *)(param_1 + 9) = cVar2 == '\x01';
  if (((*(int *)(param_1 + 4) < 1) || (*(char *)(param_1 + 8) < '\x01')) ||
     ('\x14' < *(char *)(param_1 + 8))) {
    local_10 = 0;
  }
  else {
    local_10 = 1;
  }
  return local_10;
}



/* ===== 6c4bc0  FUN_006c4bc0  size=15 ===== */

undefined4 FUN_006c4bc0(void)

{
  return 0;
}



/* ===== 6c4bd0  FUN_006c4bd0  size=67 ===== */

undefined4 * __fastcall FUN_006c4bd0(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b4ec;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  memset(param_1 + 4,0,0x10);
  return param_1;
}



/* ===== 6c4c20  FUN_006c4c20  size=153 ===== */

undefined1 __fastcall FUN_006c4c20(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 local_10;
  int local_8;
  
  uVar2 = FUN_006c4a30(&stack0x00000004);
  *(undefined4 *)(param_1 + 4) = uVar2;
  uVar1 = FUN_006c4a60(&stack0x00000004);
  *(undefined1 *)(param_1 + 8) = uVar1;
  for (local_8 = 0; local_8 < 2; local_8 = local_8 + 1) {
    uVar3 = FUN_006c4cc0(&stack0x00000004);
    *(int *)(param_1 + 0x10 + local_8 * 8) = (int)uVar3;
    *(int *)(param_1 + 0x14 + local_8 * 8) = (int)((ulonglong)uVar3 >> 0x20);
  }
  if (((*(int *)(param_1 + 4) < 1) || (2 < *(int *)(param_1 + 4))) ||
     (*(char *)(param_1 + 8) < '\x01')) {
    local_10 = 0;
  }
  else {
    local_10 = 1;
  }
  return local_10;
}



/* ===== 6c4cc0  FUN_006c4cc0  size=35 ===== */

void FUN_006c4cc0(int *param_1)

{
  *param_1 = *param_1 + 8;
  return;
}



/* ===== 6c4cf0  FUN_006c4cf0  size=15 ===== */

undefined4 FUN_006c4cf0(void)

{
  return 0;
}



/* ===== 6c4d00  FUN_006c4d00  size=48 ===== */

undefined4 * __fastcall FUN_006c4d00(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b4f8;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}



/* ===== 6c4d30  FUN_006c4d30  size=99 ===== */

undefined1 __fastcall FUN_006c4d30(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 local_c;
  
  uVar2 = FUN_006c4a30(&stack0x00000004);
  *(undefined4 *)(param_1 + 4) = uVar2;
  uVar1 = FUN_006c4a60(&stack0x00000004);
  *(undefined1 *)(param_1 + 8) = uVar1;
  if (((*(int *)(param_1 + 4) < 1) || (2 < *(int *)(param_1 + 4))) ||
     (*(char *)(param_1 + 8) < '\x01')) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}



/* ===== 6c4da0  FUN_006c4da0  size=15 ===== */

undefined4 FUN_006c4da0(void)

{
  return 0;
}



/* ===== 6c4db0  FUN_006c4db0  size=41 ===== */

undefined4 * __fastcall FUN_006c4db0(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b504;
  param_1[1] = 0;
  return param_1;
}



/* ===== 6c4de0  FUN_006c4de0  size=20 ===== */

void __fastcall FUN_006c4de0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072b504;
  return;
}



/* ===== 6c4e00  FUN_006c4e00  size=43 ===== */

bool __thiscall FUN_006c4e00(int param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;
  
  bVar2 = param_2 != 0;
  if (bVar2) {
    uVar1 = FUN_006c4a30(&param_2);
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return bVar2;
}



/* ===== 6c4e30  FUN_006c4e30  size=37 ===== */

undefined4 __fastcall FUN_006c4e30(int param_1)

{
  FUN_00566ee0(&DAT_0072b498,0x1d,*(undefined4 *)(param_1 + 4));
  return 0;
}



/* ===== 6c4e60  FUN_006c4e60  size=28 ===== */

void __thiscall FUN_006c4e60(int param_1,uint param_2)

{
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | param_2;
  return;
}



/* ===== 6c4e80  FUN_006c4e80  size=30 ===== */

void __thiscall FUN_006c4e80(int param_1,uint param_2)

{
  *(uint *)(param_1 + 4) = ~param_2 & *(uint *)(param_1 + 4);
  return;
}



/* ===== 6c4ea0  FUN_006c4ea0  size=30 ===== */

bool __thiscall FUN_006c4ea0(int param_1,uint param_2)

{
  return (*(uint *)(param_1 + 4) & param_2) == param_2;
}



/* ===== 6c4ec0  FUN_006c4ec0  size=31 ===== */

undefined4 * __fastcall FUN_006c4ec0(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b510;
  return param_1;
}



/* ===== 6c4ee0  FUN_006c4ee0  size=20 ===== */

void __fastcall FUN_006c4ee0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072b510;
  return;
}



/* ===== 6c4f00  FUN_006c4f00  size=15 ===== */

undefined1 FUN_006c4f00(void)

{
  return 1;
}



/* ===== 6c4f10  FUN_006c4f10  size=15 ===== */

undefined4 FUN_006c4f10(void)

{
  return 0;
}



/* ===== 6c4f20  FUN_006c4f20  size=38 ===== */

undefined4 * __fastcall FUN_006c4f20(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b51c;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}



/* ===== 6c4f50  FUN_006c4f50  size=20 ===== */

void __fastcall FUN_006c4f50(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072b51c;
  return;
}



/* ===== 6c4f70  FUN_006c4f70  size=15 ===== */

undefined1 FUN_006c4f70(void)

{
  return 1;
}



/* ===== 6c4f80  FUN_006c4f80  size=42 ===== */

undefined4 __fastcall FUN_006c4f80(int param_1)

{
  FUN_00566ee0(&PTR_DAT_0072b49c,0xc2,0,param_1 + 4);
  return 0;
}



/* ===== 6c4fb0  FUN_006c4fb0  size=38 ===== */

undefined4 * __fastcall FUN_006c4fb0(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b528;
  *(undefined1 *)(param_1 + 1) = 0x80;
  return param_1;
}



/* ===== 6c4fe0  FUN_006c4fe0  size=20 ===== */

void __fastcall FUN_006c4fe0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072b528;
  return;
}



/* ===== 6c5000  FUN_006c5000  size=43 ===== */

bool __thiscall FUN_006c5000(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  
  bVar2 = param_2 != 0;
  if (bVar2) {
    uVar1 = FUN_006c4a60(&param_2);
    *(undefined1 *)(param_1 + 4) = uVar1;
  }
  return bVar2;
}



/* ===== 6c5030  FUN_006c5030  size=15 ===== */

undefined4 FUN_006c5030(void)

{
  return 0;
}



/* ===== 6c5040  FUN_006c5040  size=38 ===== */

undefined4 * __fastcall FUN_006c5040(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b534;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}



/* ===== 6c5070  FUN_006c5070  size=20 ===== */

void __fastcall FUN_006c5070(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072b534;
  return;
}



/* ===== 6c5090  FUN_006c5090  size=15 ===== */

undefined1 FUN_006c5090(void)

{
  return 1;
}



/* ===== 6c50a0  FUN_006c50a0  size=42 ===== */

undefined4 __fastcall FUN_006c50a0(int param_1)

{
  FUN_00566ee0(&PTR_DAT_0072b4a0,0xc2,1,param_1 + 4);
  return 0;
}



/* ===== 6c50d0  FUN_006c50d0  size=38 ===== */

undefined4 * __fastcall FUN_006c50d0(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b540;
  *(undefined1 *)(param_1 + 1) = 0x80;
  return param_1;
}



/* ===== 6c5100  FUN_006c5100  size=20 ===== */

void __fastcall FUN_006c5100(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072b540;
  return;
}



/* ===== 6c5120  FUN_006c5120  size=43 ===== */

bool __thiscall FUN_006c5120(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  
  bVar2 = param_2 != 0;
  if (bVar2) {
    uVar1 = FUN_006c4a60(&param_2);
    *(undefined1 *)(param_1 + 4) = uVar1;
  }
  return bVar2;
}



/* ===== 6c5150  FUN_006c5150  size=15 ===== */

undefined4 FUN_006c5150(void)

{
  return 0;
}



/* ===== 6c5160  FUN_006c5160  size=31 ===== */

undefined4 * __fastcall FUN_006c5160(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b54c;
  return param_1;
}



/* ===== 6c5180  FUN_006c5180  size=20 ===== */

void __fastcall FUN_006c5180(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072b54c;
  return;
}



/* ===== 6c51a0  FUN_006c51a0  size=15 ===== */

undefined1 FUN_006c51a0(void)

{
  return 1;
}



/* ===== 6c51b0  FUN_006c51b0  size=35 ===== */

undefined4 __fastcall FUN_006c51b0(undefined4 param_1)

{
  FUN_00566ee0(&DAT_0072b4a4,0xc2,2,param_1);
  return 0;
}



/* ===== 6c51e0  FUN_006c51e0  size=105 ===== */

undefined4 * __fastcall FUN_006c51e0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00707bab;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006c4920(uVar1);
  *param_1 = &PTR_FUN_0072b558;
  *(undefined1 *)(param_1 + 1) = 0x80;
  FUN_004bfaf0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c5250  FUN_006c5250  size=87 ===== */

void __fastcall FUN_006c5250(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00707bdb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072b558;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c52b0  FUN_006c52b0  size=241 ===== */

void __fastcall FUN_006c52b0(int param_1)

{
  undefined1 uVar1;
  char *_Src;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_48 [28];
  char local_2c [20];
  uint local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00707c09;
  local_10 = *unaff_FS_OFFSET;
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = 0;
  local_2c[0] = '\0';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\0';
  local_2c[5] = '\0';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  local_2c[8] = '\0';
  local_2c[9] = '\0';
  local_2c[10] = '\0';
  local_2c[0xb] = '\0';
  local_2c[0xc] = '\0';
  local_2c[0xd] = '\0';
  local_2c[0xe] = '\0';
  local_2c[0xf] = '\0';
  local_2c[0x10] = '\0';
  uVar1 = FUN_006c4a60(&stack0x00000004,local_18);
  *(undefined1 *)(param_1 + 4) = uVar1;
  local_14 = FUN_006c4a30(&stack0x00000004);
  FUN_006c5c30(local_14);
  for (; 0 < local_14; local_14 = local_14 + -1) {
    _Src = (char *)FUN_006c53b0(&stack0x00000004);
    strcpy_s(local_2c,0x11,_Src);
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_48,local_2c);
    local_8 = 0;
    FUN_004bfc40(local_48);
    local_8 = 0xffffffff;
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_48);
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 6c53b0  FUN_006c53b0  size=47 ===== */

int FUN_006c53b0(int *param_1)

{
  int iVar1;
  size_t sVar2;
  
  iVar1 = *param_1;
  sVar2 = strlen((char *)*param_1);
  *param_1 = sVar2 + 1 + *param_1;
  return iVar1;
}



/* ===== 6c53e0  FUN_006c53e0  size=15 ===== */

undefined4 FUN_006c53e0(void)

{
  return 0;
}



/* ===== 6c53f0  FUN_006c53f0  size=42 ===== */

undefined4 * __fastcall FUN_006c53f0(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b564;
  FUN_004a6300();
  return param_1;
}



/* ===== 6c5420  FUN_006c5420  size=20 ===== */

void __fastcall FUN_006c5420(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072b564;
  return;
}



/* ===== 6c5440  FUN_006c5440  size=88 ===== */

bool __thiscall FUN_006c5440(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  bool bVar3;
  
  bVar3 = param_2 != 0;
  if (bVar3) {
    uVar2 = FUN_006c4a30(&param_2);
    *(undefined4 *)(param_1 + 4) = uVar2;
    cVar1 = FUN_006c4a60(&param_2);
    FUN_006c54a0(&param_2,param_1 + 8,(int)cVar1);
  }
  return bVar3;
}



/* ===== 6c54a0  FUN_006c54a0  size=58 ===== */

undefined4 FUN_006c54a0(int *param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  
  if (((int)param_3 < 1) || (param_2 == (void *)0x0)) {
    uVar1 = 0;
  }
  else {
    memcpy(param_2,(void *)*param_1,param_3);
    *param_1 = *param_1 + param_3;
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 6c54e0  FUN_006c54e0  size=15 ===== */

undefined4 FUN_006c54e0(void)

{
  return 0;
}



/* ===== 6c54f0  FUN_006c54f0  size=59 ===== */

undefined4 * __fastcall FUN_006c54f0(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b570;
  FUN_004a6300();
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}



/* ===== 6c5530  FUN_006c5530  size=37 ===== */

void __fastcall FUN_006c5530(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072b570;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}



/* ===== 6c5560  FUN_006c5560  size=112 ===== */

uint __thiscall FUN_006c5560(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  uint in_EAX;
  uint uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    uVar3 = in_EAX & 0xffffff00;
  }
  else {
    uVar4 = FUN_006c4a30(&param_2);
    *(undefined4 *)(param_1 + 4) = uVar4;
    uVar1 = FUN_006c4a60(&param_2);
    *(undefined1 *)(param_1 + 8) = uVar1;
    cVar2 = FUN_006c4a60(&param_2);
    FUN_006c54a0(&param_2,param_1 + 9,(int)cVar2);
    uVar3 = (uint)(*(int *)(param_1 + 4) != 0);
  }
  return uVar3;
}



/* ===== 6c55d0  FUN_006c55d0  size=15 ===== */

undefined4 FUN_006c55d0(void)

{
  return 0;
}



/* ===== 6c55e0  FUN_006c55e0  size=38 ===== */

undefined4 * __fastcall FUN_006c55e0(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b57c;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}



/* ===== 6c5610  FUN_006c5610  size=20 ===== */

void __fastcall FUN_006c5610(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072b57c;
  return;
}



/* ===== 6c5630  FUN_006c5630  size=43 ===== */

bool __thiscall FUN_006c5630(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  
  bVar2 = param_2 != 0;
  if (bVar2) {
    uVar1 = FUN_006c4a60(&param_2);
    *(undefined1 *)(param_1 + 4) = uVar1;
  }
  return bVar2;
}



/* ===== 6c5660  FUN_006c5660  size=40 ===== */

undefined4 __fastcall FUN_006c5660(int param_1)

{
  FUN_00566ee0(&DAT_0072b4a8,0x29,0x2e,(int)*(char *)(param_1 + 4));
  return 0;
}



/* ===== 6c5690  FUN_006c5690  size=45 ===== */

undefined4 * __fastcall FUN_006c5690(undefined4 *param_1)

{
  FUN_006c4920();
  *param_1 = &PTR_FUN_0072b588;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  return param_1;
}



/* ===== 6c56c0  FUN_006c56c0  size=20 ===== */

void __fastcall FUN_006c56c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0072b588;
  return;
}



/* ===== 6c56e0  FUN_006c56e0  size=61 ===== */

bool __thiscall FUN_006c56e0(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  
  bVar2 = param_2 != 0;
  if (bVar2) {
    uVar1 = FUN_006c4a60(&param_2);
    *(undefined1 *)(param_1 + 5) = uVar1;
    uVar1 = FUN_006c4a60(&param_2);
    *(undefined1 *)(param_1 + 4) = uVar1;
  }
  return bVar2;
}



/* ===== 6c5720  FUN_006c5720  size=15 ===== */

undefined4 FUN_006c5720(void)

{
  return 0;
}



/* ===== 6c5730  FUN_006c5730  size=43 ===== */

bool __thiscall FUN_006c5730(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  
  bVar2 = param_2 != 0;
  if (bVar2) {
    uVar1 = FUN_006c4a60(&param_2);
    *(undefined1 *)(param_1 + 4) = uVar1;
  }
  return bVar2;
}



/* ===== 6c5760  FUN_006c5760  size=15 ===== */

undefined4 FUN_006c5760(void)

{
  return 0;
}



/* ===== 6c5770  FUN_006c5770  size=43 ===== */

bool __thiscall FUN_006c5770(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  
  bVar2 = param_2 != 0;
  if (bVar2) {
    uVar1 = FUN_006c4a60(&param_2);
    *(undefined1 *)(param_1 + 4) = uVar1;
  }
  return bVar2;
}



/* ===== 6c57a0  FUN_006c57a0  size=40 ===== */

undefined4 __fastcall FUN_006c57a0(int param_1)

{
  FUN_00566ee0(&DAT_0072b4ac,0x29,0x2f,*(undefined1 *)(param_1 + 4));
  return 0;
}



/* ===== 6c57d0  FUN_006c57d0  size=174 ===== */

undefined4 __fastcall FUN_006c57d0(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  char *_Src;
  
  uVar1 = FUN_006c4a60(&stack0x00000004);
  *(undefined1 *)(param_1 + 4) = uVar1;
  uVar3 = FUN_006c4a30(&stack0x00000004);
  *(undefined4 *)(param_1 + 8) = uVar3;
  _Src = (char *)FUN_006c53b0(&stack0x00000004);
  strcpy_s((char *)(param_1 + 0xc),0x29,_Src);
  uVar1 = FUN_006c4a60(&stack0x00000004);
  *(undefined1 *)(param_1 + 0x35) = uVar1;
  uVar2 = FUN_006c5880(&stack0x00000004);
  *(undefined2 *)(param_1 + 0x36) = uVar2;
  uVar3 = FUN_006c4a30(&stack0x00000004);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  uVar3 = FUN_006c4a30(&stack0x00000004);
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  uVar2 = FUN_006c5880(&stack0x00000004);
  *(undefined2 *)(param_1 + 0x40) = uVar2;
  return 1;
}



/* ===== 6c5880  FUN_006c5880  size=37 ===== */

undefined2 FUN_006c5880(int *param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)*param_1;
  *param_1 = *param_1 + 2;
  return uVar1;
}



/* ===== 6c58b0  FUN_006c58b0  size=15 ===== */

undefined4 FUN_006c58b0(void)

{
  return 0;
}



/* ===== 6c58c0  FUN_006c58c0  size=63 ===== */

bool __thiscall FUN_006c58c0(int param_1,int param_2)

{
  undefined2 uVar1;
  bool bVar2;
  
  bVar2 = param_2 != 0;
  if (bVar2) {
    uVar1 = FUN_006c5880(&param_2);
    *(undefined2 *)(param_1 + 4) = uVar1;
    uVar1 = FUN_006c5880(&param_2);
    *(undefined2 *)(param_1 + 6) = uVar1;
  }
  return bVar2;
}



/* ===== 6c5900  FUN_006c5900  size=48 ===== */

undefined4 __fastcall FUN_006c5900(int param_1)

{
  FUN_00566ee0(&DAT_0072b4b0,0x29,0x30,*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
  return 0;
}



/* ===== 6c5930  FUN_006c5930  size=43 ===== */

bool __thiscall FUN_006c5930(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  
  bVar2 = param_2 != 0;
  if (bVar2) {
    uVar1 = FUN_006c5880(&param_2);
    *(undefined1 *)(param_1 + 4) = uVar1;
  }
  return bVar2;
}



/* ===== 6c5960  FUN_006c5960  size=15 ===== */

undefined4 FUN_006c5960(void)

{
  return 0;
}



/* ===== 6c5970  FUN_006c5970  size=46 ===== */

undefined4 __fastcall FUN_006c5970(int param_1)

{
  char *_Src;
  
  _Src = (char *)FUN_006c53b0(&stack0x00000004);
  strcpy_s((char *)(param_1 + 4),0xd,_Src);
  return 1;
}



/* ===== 6c59a0  FUN_006c59a0  size=39 ===== */

undefined4 __fastcall FUN_006c59a0(int param_1)

{
  FUN_00566ee0(&PTR_DAT_0072b4b8,0x29,0x31,param_1 + 4);
  return 0;
}



/* ===== 6c59d0  FUN_006c59d0  size=64 ===== */

undefined4 __fastcall FUN_006c59d0(int param_1)

{
  undefined1 uVar1;
  char *_Src;
  
  uVar1 = FUN_006c4a60(&stack0x00000004);
  *(undefined1 *)(param_1 + 0x11) = uVar1;
  _Src = (char *)FUN_006c53b0(&stack0x00000004);
  strcpy_s((char *)(param_1 + 4),0xd,_Src);
  return 1;
}



/* ===== 6c5a10  FUN_006c5a10  size=15 ===== */

undefined4 FUN_006c5a10(void)

{
  return 0;
}



/* ===== 6c5a20  FUN_006c5a20  size=93 ===== */

bool __fastcall FUN_006c5a20(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_006c4a60(&stack0x00000004);
  *(undefined1 *)(param_1 + 4) = uVar2;
  uVar3 = FUN_006c4a30(&stack0x00000004);
  *(undefined4 *)(param_1 + 8) = uVar3;
  bVar1 = *(uint *)(param_1 + 8) < 0x401;
  if (bVar1) {
    FUN_006c54a0(&stack0x00000004,param_1 + 0xc,*(undefined4 *)(param_1 + 8));
  }
  return bVar1;
}



/* ===== 6c5a80  FUN_006c5a80  size=15 ===== */

undefined4 FUN_006c5a80(void)

{
  return 0;
}



/* ===== 6c5a90  FUN_006c5a90  size=61 ===== */

undefined4 __fastcall FUN_006c5a90(int param_1)

{
  FUN_00566ee0(s_cccdb_0072b4bc,0x29,0x32,*(undefined1 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
               *(undefined4 *)(param_1 + 8),param_1 + 0xc);
  return 0;
}



/* ===== 6c5ad0  FUN_006c5ad0  size=15 ===== */

undefined4 FUN_006c5ad0(void)

{
  return 0;
}



/* ===== 6c5ae0  FUN_006c5ae0  size=101 ===== */

undefined4 FUN_006c5ae0(void)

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
  puStack_c = &LAB_00707c38;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006c60d0();
  FUN_006c6000();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006c5ed0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6c5b50  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00707c68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006c5f50(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c5bb0  FUN_006c5bb0  size=115 ===== */

void __thiscall FUN_006c5bb0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0066bb50();
  uVar2 = FUN_006c5de0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006c5fc0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_006c5e20(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_006c5e50(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 6c5c30  FUN_006c5c30  size=311 ===== */

void __thiscall FUN_006c5c30(int param_1,uint param_2)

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
  puStack_c = &LAB_00707c90;
  local_10 = *unaff_FS_OFFSET;
  uStack_40 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_40;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_004c0280();
  if (uVar1 < param_2) {
    FUN_004c06d0();
  }
  else {
    uVar1 = FUN_004bfe00();
    if (uVar1 < param_2) {
      iVar2 = FUN_004c0840(param_2);
      local_8 = 0;
      local_18 = iVar2;
      puVar3 = (undefined4 *)FUN_004bfbf0(local_24);
      uVar5 = puVar3[1];
      uVar4 = *puVar3;
      puVar3 = (undefined4 *)FUN_004bfbc0(local_2c);
      FUN_006c68c0(*puVar3,puVar3[1],uVar4,uVar5,iVar2);
      local_8 = 0xffffffff;
      local_1c = FUN_004bfc20();
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_004c02a0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
        FUN_004c0820(*(undefined4 *)(param_1 + 0xc),
                     (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x1c);
      }
      *(uint *)(param_1 + 0x14) = param_2 * 0x1c + local_18;
      *(int *)(param_1 + 0x10) = local_1c * 0x1c + local_18;
      *(int *)(param_1 + 0xc) = local_18;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c5d90  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00707cb8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006c6070(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c5de0  FUN_006c5de0  size=52 ===== */

int __fastcall FUN_006c5de0(int param_1)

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



/* ===== 6c5e20  FUN_006c5e20  size=35 ===== */

undefined4 __thiscall FUN_006c5e20(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 6c5e50  FUN_006c5e50  size=118 ===== */

undefined4 FUN_006c5e50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0066bb50();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_006c60e0(local_10);
    local_20 = FUN_006c6700(uVar2);
  }
  local_8 = local_20;
  FUN_006c6160(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_006c60e0(local_18);
  FUN_006c66c0(uVar2,uVar3);
  return param_1;
}



/* ===== 6c5ed0  FUN_006c5ed0  size=126 ===== */

undefined4 __thiscall FUN_006c5ed0(int param_1,uint param_2)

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
    uVar1 = FUN_006c6110();
    if (uVar1 < param_2) {
      FUN_006c6510();
    }
    else {
      uVar2 = FUN_006c6680(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 6c5f50  FUN_006c5f50  size=106 ===== */

void __fastcall FUN_006c5f50(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006c6130(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_006c6660(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6c5fc0  FUN_006c5fc0  size=49 ===== */

int __thiscall FUN_006c5fc0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_006c68f0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 8;
}



/* ===== 6c6000  FUN_006c6000  size=112 ===== */

undefined4 FUN_006c6000(void)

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
  puStack_c = &LAB_00707ce8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006c6650(&stack0x00000004);
  FUN_006c6590();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006c6650();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6c6070  FUN_006c6070  size=94 ===== */

void __fastcall FUN_006c6070(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00707d18;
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



/* ===== 6c60d0  FUN_006c60d0  size=14 ===== */

undefined4 __fastcall FUN_006c60d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c60e0  FUN_006c60e0  size=35 ===== */

undefined4 __thiscall FUN_006c60e0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 6c6110  FUN_006c6110  size=22 ===== */

void __fastcall FUN_006c6110(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6c6130  FUN_006c6130  size=36 ===== */

void __thiscall FUN_006c6130(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006c6940(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 6c6160  FUN_006c6160  size=780 ===== */

void __thiscall
FUN_006c6160(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00707d40;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_006c5de0();
  if (param_4 != 0) {
    iVar1 = FUN_006c6110();
    iVar2 = FUN_0066bb50();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_006c6510();
    }
    else {
      iVar1 = FUN_0066bb50();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_006c6110();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_0066bb50();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0066bb50();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_006c6680(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 3;
        local_24 = 0;
        local_8 = 0;
        FUN_006c5fc0(local_20 + local_1c * 8,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 8);
        local_8 = 0xffffffff;
        iVar1 = FUN_0066bb50();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_006c6130(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_006c6660(*(undefined4 *)(param_1 + 0xc),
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
        FUN_006c5fc0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 3),&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 8;
        FUN_006c69b0(param_3,*(int *)(param_1 + 0x10) + param_4 * -8,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -8,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_006c69e0(param_3,local_30 + param_4 * -8,local_30);
        FUN_006c69b0(param_3,param_3 + param_4 * 8,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c6510  FUN_006c6510  size=84 ===== */

void FUN_006c6510(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00707d69;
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



/* ===== 6c6590  FUN_006c6590  size=182 ===== */

undefined4 * __fastcall FUN_006c6590(undefined4 *param_1)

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
  puStack_c = &LAB_00707da9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006c6a50(&stack0x00000004);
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



/* ===== 6c6650  FUN_006c6650  size=16 ===== */

undefined4 __fastcall FUN_006c6650(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c6660  FUN_006c6660  size=25 ===== */

void FUN_006c6660(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6c6680  FUN_006c6680  size=27 ===== */

void __thiscall FUN_006c6680(undefined4 param_1,undefined4 param_2)

{
  FUN_006c6a60(param_2,0,param_1);
  return;
}



/* ===== 6c66a0  _Vector_iterator<>  size=32 ===== */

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
  FUN_006c67a0(param_2,param_3);
  return param_1;
}



/* ===== 6c66c0  FUN_006c66c0  size=57 ===== */

undefined4 * FUN_006c66c0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_006c6780(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 6c6700  FUN_006c6700  size=72 ===== */

int __thiscall FUN_006c6700(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 3;
}



/* ===== 6c6750  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006c676e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 6c6780  FUN_006c6780  size=28 ===== */

undefined4 __thiscall FUN_006c6780(undefined4 param_1,undefined4 param_2)

{
  FUN_006c6840(param_2);
  return param_1;
}



/* ===== 6c67a0  FUN_006c67a0  size=83 ===== */

int __thiscall FUN_006c67a0(int param_1,uint param_2,int param_3)

{
  FUN_006c6800();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 6c6800  FUN_006c6800  size=22 ===== */

undefined4 __fastcall FUN_006c6800(undefined4 param_1)

{
  FUN_006c6820();
  return param_1;
}



/* ===== 6c6820  FUN_006c6820  size=22 ===== */

undefined4 __fastcall FUN_006c6820(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6c6840  FUN_006c6840  size=121 ===== */

int __thiscall FUN_006c6840(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(iVar1 + param_2 * 8)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(iVar1 + param_2 * 8) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2 * 8;
  return param_1;
}



/* ===== 6c68c0  FUN_006c68c0  size=48 ===== */

void __thiscall
FUN_006c68c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  FUN_006c6ab0(param_2,param_3,param_4,param_5,param_6,param_1 + 8);
  return;
}



/* ===== 6c68f0  FUN_006c68f0  size=66 ===== */

void __thiscall
FUN_006c68f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006c6b00(&param_2,&param_2,uVar2);
  FUN_006c6b10(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6c6940  FUN_006c6940  size=52 ===== */

void __thiscall
FUN_006c6940(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006c6b00(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 6c6980  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006c6c00(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 6c69b0  FUN_006c69b0  size=43 ===== */

void FUN_006c69b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006c6c50(&param_2,param_3);
  uVar1 = FUN_006c6c50(&param_1,uVar1);
  FUN_006c6c70(uVar1);
  return;
}



/* ===== 6c69e0  FUN_006c69e0  size=100 ===== */

void __thiscall FUN_006c69e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006c6cb0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006c6ca0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006c6c50(&param_3,param_4,*puVar2);
  uVar3 = FUN_006c6c50(&param_2,uVar3);
  FUN_006c6cc0(uVar3);
  return;
}



/* ===== 6c6a50  FUN_006c6a50  size=16 ===== */

undefined4 __fastcall FUN_006c6a50(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c6a60  FUN_006c6a60  size=77 ===== */

void FUN_006c6a60(uint param_1)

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



/* ===== 6c6ab0  FUN_006c6ab0  size=80 ===== */

void __thiscall FUN_006c6ab0(uint3 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004c0f00(&stack0x00000014,uVar3);
  uVar2 = FUN_006c6d50(&stack0x0000000c,in_stack_00000014,in_stack_00000018,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006c6d50(&stack0x00000004,uVar2);
  FUN_004c1000(uVar2);
  return;
}



/* ===== 6c6b00  FUN_006c6b00  size=11 ===== */

undefined1 __fastcall FUN_006c6b00(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6c6b10  FUN_006c6b10  size=126 ===== */

void FUN_006c6b10(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00707dd0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_006c6d10(param_1,param_3);
    param_1 = param_1 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c6bd0  _Destroy_range<>  size=38 ===== */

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



/* ===== 6c6c00  FUN_006c6c00  size=80 ===== */

void __thiscall
FUN_006c6c00(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006c6cb0(&param_4,uVar3);
  uVar2 = FUN_006c6c50(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006c6c50(&param_2,uVar2);
  FUN_006c6d70(uVar2);
  return;
}



/* ===== 6c6c50  FUN_006c6c50  size=25 ===== */

void __thiscall FUN_006c6c50(uint param_1,undefined4 param_2)

{
  FUN_006c6d90(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6c6c70  FUN_006c6c70  size=42 ===== */

void FUN_006c6c70(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
  }
  return;
}



/* ===== 6c6ca0  FUN_006c6ca0  size=11 ===== */

undefined4 FUN_006c6ca0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c6cb0  FUN_006c6cb0  size=11 ===== */

undefined1 __fastcall FUN_006c6cb0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6c6cc0  FUN_006c6cc0  size=67 ===== */

void __thiscall
FUN_006c6cc0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006c6b00(&param_2,&param_4,uVar2);
  FUN_006c6da0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6c6d10  FUN_006c6d10  size=29 ===== */

void __thiscall FUN_006c6d10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006c6e00(param_2,param_3,param_1);
  return;
}



/* ===== 6c6d30  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006c6e50(param_1,this);
  return;
}



/* ===== 6c6d50  FUN_006c6d50  size=25 ===== */

void __thiscall FUN_006c6d50(uint param_1,undefined4 param_2)

{
  FUN_006c6e60(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6c6d70  FUN_006c6d70  size=29 ===== */

void FUN_006c6d70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006c6e70(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6c6d90  FUN_006c6d90  size=10 ===== */

undefined4 FUN_006c6d90(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6c6da0  FUN_006c6da0  size=87 ===== */

int FUN_006c6da0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 3) * -8;
  uVar1 = FUN_006c6c50(&param_3,local_b,0,0);
  FUN_006c6ed0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 6c6e00  FUN_006c6e00  size=70 ===== */

void FUN_006c6e00(undefined4 param_1,undefined4 *param_2)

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



/* ===== 6c6e50  FUN_006c6e50  size=5 ===== */

void FUN_006c6e50(void)

{
  return;
}



/* ===== 6c6e60  FUN_006c6e60  size=13 ===== */

void FUN_006c6e60(void)

{
  FUN_006c6f10();
  return;
}



/* ===== 6c6e70  FUN_006c6e70  size=84 ===== */

void __thiscall
FUN_006c6e70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006c6b00(&param_2,&param_4,uVar3);
  uVar2 = FUN_006c6c50(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006c6c50(&param_2,uVar2);
  FUN_006c6f30(uVar2);
  return;
}



/* ===== 6c6ed0  FUN_006c6ed0  size=52 ===== */

undefined4 * FUN_006c6ed0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 6c6f10  FUN_006c6f10  size=17 ===== */

undefined4 __fastcall FUN_006c6f10(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6c6f30  FUN_006c6f30  size=131 ===== */

int FUN_006c6f30(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00707df0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_006c6d10(param_3,param_1);
    param_3 = param_3 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 6c6ff0  FUN_006c6ff0  size=106 ===== */

int __fastcall FUN_006c6ff0(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00707e26;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_006ba860(uVar1);
  local_8 = 0;
  FUN_006ba860();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c7060  FUN_006c7060  size=101 ===== */

void __fastcall FUN_006c7060(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_00707e66;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 1;
  FUN_006c76e0(uVar1,param_1);
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c70d0  FUN_006c70d0  size=254 ===== */

undefined4 __fastcall FUN_006c70d0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  void *_Src;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  void *local_2c;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00707eb1;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006ba860(uVar1);
  local_8 = 0;
  FUN_006ba860();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_006c76e0();
  local_14 = 0;
  while( true ) {
    iVar2 = FUN_006c78b0();
    if (iVar2 <= local_14) break;
    _Src = (void *)FUN_006c7860(local_14);
    pvVar3 = operator_new(0x580);
    local_8._0_1_ = 2;
    if (pvVar3 == (void *)0x0) {
      local_2c = (void *)0x0;
    }
    else {
      local_2c = (void *)FUN_006b8790();
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    memcpy(local_2c,_Src,0x580);
    FUN_006c72c0(local_2c);
    local_14 = local_14 + 1;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c71d0  FUN_006c71d0  size=237 ===== */

undefined4 __fastcall FUN_006c71d0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  void *_Src;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  void *local_2c;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00707edb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006c76e0(uVar1);
  uVar2 = FUN_006c76c0();
  FUN_006c76a0(uVar2);
  local_14 = 0;
  while( true ) {
    iVar3 = FUN_006c78b0();
    if (iVar3 <= local_14) break;
    _Src = (void *)FUN_006c7860(local_14);
    pvVar4 = operator_new(0x580);
    local_8 = 0;
    if (pvVar4 == (void *)0x0) {
      local_2c = (void *)0x0;
    }
    else {
      local_2c = (void *)FUN_006b8790();
    }
    local_8 = 0xffffffff;
    memcpy(local_2c,_Src,0x580);
    FUN_006c72c0(local_2c);
    local_14 = local_14 + 1;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c72c0  FUN_006c72c0  size=43 ===== */

void FUN_006c72c0(void)

{
  FUN_006baa00(&stack0x00000004);
  FUN_006baa00(&stack0x00000004);
  return;
}



/* ===== 6c72f0  FUN_006c72f0  size=189 ===== */

undefined4
FUN_006c72f0(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00707f0b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar2 = operator_new(0x580);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_006b8790(uVar1);
  }
  local_8 = 0xffffffff;
  FUN_006b8860(param_1);
  FUN_006b8a50(param_3);
  FUN_006b8b80(param_2);
  FUN_006b8bc0(param_4);
  FUN_006b8cd0(param_5);
  *unaff_FS_OFFSET = local_10;
  return local_24;
}



/* ===== 6c73b0  FUN_006c73b0  size=300 ===== */

undefined4 FUN_006c73b0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_28;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00707f3b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_004a9f50(param_1);
  if (iVar2 == 0) {
    local_28 = 0;
  }
  else {
    pvVar3 = operator_new(0x580);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_006b8790(uVar1);
    }
    local_8 = 0xffffffff;
    FUN_006b8860(param_1);
    FUN_006b8a50(param_2);
    FUN_006b8910(0);
    FUN_006b8b80(*(undefined2 *)(iVar2 + 0x6a));
    FUN_006b8990(*(undefined4 *)(iVar2 + 0x6c));
    FUN_006b8a90(*(undefined4 *)(iVar2 + 0x70));
    FUN_006b8a10(*(undefined1 *)(iVar2 + 0x74));
    FUN_006b8bc0(*(undefined4 *)(iVar2 + 0xc));
    FUN_006b8ad0(0);
    FUN_006b8950(*(undefined2 *)(iVar2 + 0x82));
  }
  *unaff_FS_OFFSET = local_10;
  return local_28;
}



/* ===== 6c74e0  FUN_006c74e0  size=84 ===== */

undefined4
FUN_006c74e0(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006c7540(param_1,param_2,param_3,param_5,param_6,param_7,param_8);
  FUN_006b8a50(param_4);
  FUN_006b8cd0(param_9);
  return uVar1;
}



/* ===== 6c7540  FUN_006c7540  size=267 ===== */

undefined4
FUN_006c7540(undefined4 param_1,undefined1 param_2,undefined2 param_3,uint param_4,
            undefined4 param_5,undefined1 param_6,undefined4 param_7)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_2c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00707f6b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar2 = operator_new(0x580);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_2c = 0;
  }
  else {
    local_2c = FUN_006b8790(uVar1);
  }
  local_8 = 0xffffffff;
  FUN_006b8860(param_1);
  FUN_006b8910(param_2);
  FUN_006b8b80(param_3);
  FUN_006b8990(param_4);
  FUN_006b8a90(param_5);
  FUN_006b8a10(param_6);
  FUN_006b8bc0(param_7);
  if ((param_4 & 0x80) != 0) {
    FUN_006b8c50(1);
  }
  *unaff_FS_OFFSET = local_10;
  return local_2c;
}



/* ===== 6c7650  FUN_006c7650  size=73 ===== */

void __fastcall FUN_006c7650(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_006ba990(param_1);
    if (uVar1 <= local_8) break;
    uVar2 = 0;
    FUN_006ba9d0(local_8);
    FUN_006b8ad0(uVar2);
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 6c76a0  FUN_006c76a0  size=22 ===== */

void __thiscall FUN_006c76a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



/* ===== 6c76c0  FUN_006c76c0  size=17 ===== */

undefined4 __fastcall FUN_006c76c0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6c76e0  FUN_006c76e0  size=125 ===== */

void FUN_006c76e0(void)

{
  uint uVar1;
  int *piVar2;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_006ba990(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_006ba9d0(local_8);
    if (*piVar2 != 0) {
      FUN_006b9300(1);
    }
  }
  FUN_006baaf0();
  FUN_006baaf0();
  return;
}



/* ===== 6c7760  FUN_006c7760  size=132 ===== */

void __thiscall FUN_006c7760(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_c;
  uint local_8;
  
  FUN_006baaf0(param_1);
  local_8 = 0;
  while (uVar1 = FUN_006ba990(), local_8 < uVar1) {
    puVar2 = (undefined4 *)FUN_006ba9d0(local_8);
    local_c = *puVar2;
    if (param_2 == 1) {
      iVar3 = FUN_006b8b20();
      if (0 < iVar3) {
        FUN_006baa00(&local_c);
      }
    }
    else {
      FUN_006baa00(&local_c);
    }
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 6c77f0  FUN_006c77f0  size=110 ===== */

undefined4 __thiscall FUN_006c77f0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    uVar1 = FUN_006ba990(param_1);
    if (uVar1 <= local_c) {
      return 0;
    }
    FUN_006ba9d0(local_c);
    iVar2 = FUN_006b8880();
    if (param_2 == iVar2) break;
    local_c = local_c + 1;
  }
  puVar3 = (undefined4 *)FUN_006ba9d0(local_c);
  return *puVar3;
}



/* ===== 6c7860  FUN_006c7860  size=67 ===== */

undefined4 __thiscall FUN_006c7860(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if (-1 < (int)param_2) {
    uVar1 = FUN_006ba990(param_1);
    if (param_2 < uVar1) {
      puVar2 = (undefined4 *)FUN_006ba9d0(param_2);
      local_8 = *puVar2;
    }
  }
  return local_8;
}



/* ===== 6c78b0  FUN_006c78b0  size=22 ===== */

void __fastcall FUN_006c78b0(undefined4 param_1)

{
  FUN_006ba990(param_1);
  return;
}



/* ===== 6c78d0  FUN_006c78d0  size=114 ===== */

int __fastcall FUN_006c78d0(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  while( true ) {
    uVar1 = FUN_006ba990(param_1);
    if (uVar1 <= local_c) break;
    puVar2 = (undefined4 *)FUN_006c7e10(local_c);
    iVar3 = FUN_006b8b20(param_1,*puVar2);
    if (0 < iVar3) {
      iVar4 = FUN_006b8a70();
      local_8 = iVar4 * iVar3 + local_8;
    }
    local_c = local_c + 1;
  }
  return local_8;
}



/* ===== 6c7950  FUN_006c7950  size=105 ===== */

int __fastcall FUN_006c7950(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  while( true ) {
    uVar1 = FUN_006ba990(param_1);
    if (uVar1 <= local_c) break;
    puVar2 = (undefined4 *)FUN_006c7e10(local_c);
    iVar3 = FUN_006b8b20(param_1,*puVar2);
    if (0 < iVar3) {
      local_8 = local_8 + 1;
    }
    local_c = local_c + 1;
  }
  return local_8;
}



/* ===== 6c79c0  FUN_006c79c0  size=93 ===== */

void __fastcall FUN_006c79c0(undefined4 param_1)

{
  uint uVar1;
  undefined4 local_c;
  
  FUN_006bac30(param_1);
  local_c = 0;
  while( true ) {
    uVar1 = FUN_006ba990();
    if (uVar1 <= local_c) break;
    FUN_006ba9d0(local_c);
    FUN_006b89d0(0);
    local_c = local_c + 1;
  }
  return;
}



/* ===== 6c7a20  FUN_006c7a20  size=21 ===== */

void __thiscall FUN_006c7a20(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 6c7a40  FUN_006c7a40  size=16 ===== */

undefined4 __fastcall FUN_006c7a40(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6c7a50  FUN_006c7a50  size=245 ===== */

int __thiscall FUN_006c7a50(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_18;
  int local_c;
  
  local_c = 0;
  iVar2 = FUN_006b8a70();
  local_18 = FUN_006b8ab0();
  if (local_18 == 0) {
    iVar1 = *(int *)(param_1 + 4);
  }
  else {
    iVar1 = local_18;
    if ((*(int *)(param_1 + 4) != 0) && (iVar1 = local_c, 0 < local_18)) {
      if (*(int *)(param_1 + 4) <= local_18) {
        local_18 = *(int *)(param_1 + 4);
      }
      local_c = local_18;
      iVar1 = local_c;
    }
  }
  local_c = iVar1;
  if (((param_3 == 0) && (iVar2 < 1000)) && (0x270e < local_c)) {
    local_c = 9999;
  }
  else if (((param_3 == 0) && (iVar2 < 10000)) && (999 < local_c)) {
    local_c = 999;
  }
  else if (((param_3 == 0) && (iVar2 < 3000000)) && (0x14 < local_c)) {
    local_c = 0x14;
  }
  else if (((param_3 == 0) && (2999999 < iVar2)) && (1 < local_c)) {
    local_c = 1;
  }
  return local_c;
}



/* ===== 6c7b50  FUN_006c7b50  size=289 ===== */

int __thiscall FUN_006c7b50(undefined4 param_1,int param_2,undefined1 *param_3,int *param_4)

{
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 local_18;
  undefined1 local_14;
  undefined1 local_10;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  *param_4 = 0;
  local_c = 0;
  while( true ) {
    uVar4 = FUN_006ba990(param_1);
    if (uVar4 <= local_c) break;
    puVar5 = (undefined4 *)FUN_006c7e10(local_c);
    uVar2 = FUN_006b8880(param_1,*puVar5);
    iVar6 = FUN_006b8b20();
    uVar3 = FUN_006b8a70();
    if (0 < iVar6) {
      puVar1 = param_3;
      if (param_3 != (undefined1 *)0x0) {
        local_10 = (undefined1)uVar2;
        *param_3 = local_10;
        param_3[1] = (char)((ushort)uVar2 >> 8);
        local_14 = (undefined1)iVar6;
        param_3[2] = local_14;
        param_3[3] = (char)((uint)iVar6 >> 8);
        *param_4 = *param_4 + iVar6;
        puVar1 = param_3 + 4;
        if (param_2 == 0xf) {
          local_18 = (undefined1)uVar3;
          param_3[4] = local_18;
          param_3[5] = (char)((ushort)uVar3 >> 8);
          puVar1 = param_3 + 6;
        }
      }
      param_3 = puVar1;
      local_8 = local_8 + 1;
    }
    local_c = local_c + 1;
  }
  return local_8;
}



/* ===== 6c7c80  FUN_006c7c80  size=398 ===== */

int FUN_006c7c80(int param_1,uint param_2,int *param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_18;
  undefined1 local_14;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  while( true ) {
    uVar3 = FUN_006ba990();
    if (uVar3 <= local_c) break;
    FUN_006c7e10(local_c);
    iVar4 = FUN_006b8b20();
    if (0 < iVar4) {
      uVar5 = FUN_006b8880();
      uVar6 = FUN_006b8b20();
      cVar2 = FUN_006b88b0();
      if (param_3 != (int *)0x0) {
        local_14 = (undefined1)uVar5;
        *(undefined1 *)param_3 = local_14;
        *(char *)((int)param_3 + 1) = (char)((uint)uVar5 >> 8);
        *(char *)((int)param_3 + 2) = (char)((uint)uVar5 >> 0x10);
        *(char *)((int)param_3 + 3) = (char)((uint)uVar5 >> 0x18);
        local_18 = (undefined1)uVar6;
        *(undefined1 *)(param_3 + 1) = local_18;
        *(char *)((int)param_3 + 5) = (char)((uint)uVar6 >> 8);
        *(char *)((int)param_3 + 6) = (char)((uint)uVar6 >> 0x10);
        cVar1 = (char)((uint)uVar6 >> 0x18);
        if (param_1 == 0xe) {
          *(char *)((int)param_3 + 7) = cVar1 + cVar2;
          param_3 = param_3 + 2;
        }
        else {
          *(char *)((int)param_3 + 7) = cVar1;
          param_3 = param_3 + 2;
        }
      }
      local_8 = local_8 + 1;
    }
    local_c = local_c + 1;
  }
  if ((param_1 != 0xe) && (0 < local_8)) {
    uVar3 = FUN_00402800();
    iVar4 = FUN_00402800();
    *param_3 = (uVar3 ^ param_2) + iVar4;
    *(undefined1 *)(param_3 + 1) = DAT_007ab4fe;
  }
  return local_8;
}



/* ===== 6c7e10  FUN_006c7e10  size=48 ===== */

int __thiscall FUN_006c7e10(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_006ba990();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 6c7e40  FUN_006c7e40  size=108 ===== */

undefined4 * __thiscall FUN_006c7e40(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00707fa3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072b5e4;
  FUN_006c87f0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c7eb0  FUN_006c7eb0  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_006c7eb0(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6c7ee0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00707fc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006c8860(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c7f30  ~CMFCFilterChunkValueImpl  size=107 ===== */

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
  
  puStack_c = &LAB_00708003;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_0072b5e4;
  local_8 = 1;
  FUN_006c8040(uVar1);
  local_8 = local_8 & 0xffffff00;
  ::FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c7fa0  FUN_006c7fa0  size=128 ===== */

undefined4 __thiscall FUN_006c7fa0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006c8990(param_1);
  puVar2 = (undefined4 *)FUN_006c88d0(local_14);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_006c88f0(local_24);
    cVar1 = FUN_006c8a70(uVar3);
    if (cVar1 == '\0') {
      return 0;
    }
    piVar4 = (int *)FUN_006c89b0();
    if (param_2 == *piVar4) break;
    FUN_006c89d0(local_1c,0);
  }
  iVar5 = FUN_006c89b0();
  return *(undefined4 *)(iVar5 + 4);
}



/* ===== 6c8020  FUN_006c8020  size=31 ===== */

void FUN_006c8020(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 6c8040  FUN_006c8040  size=301 ===== */

void FUN_006c8040(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined4 local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006c8990();
  puVar2 = (undefined4 *)FUN_006c88d0(local_20);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_006c88f0(local_30);
    cVar1 = FUN_006c8a70(uVar3);
    if (cVar1 == '\0') break;
    iVar4 = FUN_006c89b0();
    local_10 = *(int *)(iVar4 + 4);
    local_14 = 0;
    while (uVar5 = FUN_006c86c0(), local_14 < uVar5) {
      puVar2 = (undefined4 *)FUN_006c86e0(local_14);
      local_18 = *puVar2;
      if (local_10 != 0) {
        if (local_10 != 0) {
          FUN_006c8170(1);
        }
        local_10 = 0;
      }
      local_14 = local_14 + 1;
    }
    FUN_006c8790();
    if (local_10 != 0) {
      if (local_10 != 0) {
        FUN_006c8170(1);
      }
      local_10 = 0;
    }
    FUN_006c89d0(local_28,0);
  }
  FUN_006c8950();
  return;
}



/* ===== 6c8170  FUN_006c8170  size=44 ===== */

void * __thiscall FUN_006c8170(void *param_1,uint param_2)

{
  FUN_006c81a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6c81a0  FUN_006c81a0  size=94 ===== */

void __fastcall FUN_006c81a0(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00708037;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 8));
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c8200  FUN_006c8200  size=656 ===== */

void __thiscall FUN_006c8200(int param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_74;
  undefined4 local_68;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_58 [28];
  void *local_3c;
  undefined4 local_38;
  char *local_34;
  undefined4 local_30;
  int local_2c;
  char *local_28;
  char *local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0070807f;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = strcmp(param_2,s_TamGoodsList_0072b590);
  if (iVar2 == 0) {
    for (local_14 = 0; *(int *)(param_3 + local_14 * 4) != 0; local_14 = local_14 + 2) {
      local_1c = *(undefined4 *)(param_3 + local_14 * 4);
      local_18 = *(undefined4 *)(param_3 + 4 + local_14 * 4);
    }
  }
  iVar2 = strcmp(param_2,s_Goods_0072b5a0);
  if (iVar2 == 0) {
    local_3c = operator_new(0x3c);
    local_8 = 0;
    if (local_3c == (void *)0x0) {
      local_68 = 0;
    }
    else {
      local_68 = FUN_006c84b0(uVar1);
    }
    local_38 = local_68;
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x2c) = local_68;
    for (local_20 = 0; *(int *)(param_3 + local_20 * 4) != 0; local_20 = local_20 + 2) {
      local_28 = *(char **)(param_3 + local_20 * 4);
      local_24 = *(char **)(param_3 + 4 + local_20 * 4);
      iVar2 = strcmp(local_28,&DAT_0072b5a8);
      if (iVar2 == 0) {
        iVar2 = atoi(local_24);
        **(int **)(param_1 + 0x2c) = iVar2;
      }
      iVar2 = strcmp(local_28,&DAT_0072b5ac);
      if (iVar2 == 0) {
        iVar2 = atoi(local_24);
        *(short *)(*(int *)(param_1 + 0x2c) + 4) = (short)iVar2;
      }
      iVar2 = strcmp(local_28,&DAT_0072b5b4);
      if (iVar2 == 0) {
        pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 FUN_00622af0(local_58,local_24);
        local_8 = 1;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator=
                  ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)
                   (*(int *)(param_1 + 0x2c) + 8),pbVar3);
        local_8 = 0xffffffff;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_58);
      }
    }
  }
  iVar2 = strcmp(param_2,&DAT_0072b5bc);
  if (iVar2 == 0) {
    pvVar4 = operator_new(0x40);
    local_8 = 2;
    if (pvVar4 == (void *)0x0) {
      local_74 = 0;
    }
    else {
      local_74 = FUN_006c8490();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x30) = local_74;
    for (local_2c = 0; *(int *)(param_3 + local_2c * 4) != 0; local_2c = local_2c + 2) {
      local_34 = *(char **)(param_3 + local_2c * 4);
      local_30 = *(undefined4 *)(param_3 + 4 + local_2c * 4);
      iVar2 = strcmp(local_34,&DAT_0072b5c4);
      if (iVar2 == 0) {
        FUN_004183b0(*(undefined4 *)(param_1 + 0x30),local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c8490  FUN_006c8490  size=30 ===== */

void * __fastcall FUN_006c8490(void *param_1)

{
  memset(param_1,0,0x40);
  return param_1;
}



/* ===== 6c84b0  FUN_006c84b0  size=118 ===== */

undefined4 * __fastcall FUN_006c84b0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007080b7;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = 0xffffffff;
  *(undefined2 *)(param_1 + 1) = 0xffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)(param_1 + 2));
  local_8 = 0;
  FUN_006c85f0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c8530  FUN_006c8530  size=185 ===== */

void __thiscall FUN_006c8530(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_30 [12];
  undefined4 local_24 [3];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined1 local_c [8];
  
  iVar2 = strcmp(param_2,s_Goods_0072b5cc);
  if (iVar2 == 0) {
    local_10 = **(undefined4 **)(param_1 + 0x2c);
    FUN_006c8970(local_c,&local_10);
    uVar3 = FUN_006c88f0(local_18);
    cVar1 = FUN_006c8a10(uVar3);
    if (cVar1 != '\0') {
      local_24[0] = **(undefined4 **)(param_1 + 0x2c);
      uVar3 = FUN_006c8aa0(local_24,param_1 + 0x2c);
      FUN_006c8910(local_30,uVar3);
    }
  }
  iVar2 = strcmp(param_2,&DAT_0072b5d4);
  if (iVar2 == 0) {
    FUN_006c8710(param_1 + 0x30);
  }
  return;
}



/* ===== 6c85f0  FUN_006c85f0  size=101 ===== */

undefined4 FUN_006c85f0(void)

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
  puStack_c = &LAB_007080e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006c8f30();
  FUN_006c8e60();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006c8d30();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6c8660  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00708118;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006c8db0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c86c0  FUN_006c86c0  size=26 ===== */

int __fastcall FUN_006c86c0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 6c86e0  FUN_006c86e0  size=48 ===== */

int __thiscall FUN_006c86e0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_006c86c0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 6c8710  FUN_006c8710  size=115 ===== */

void __thiscall FUN_006c8710(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_006c86c0();
  uVar2 = FUN_006c8b70();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006c8e20(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_006c8be0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_006c8c10(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 6c8790  FUN_006c8790  size=87 ===== */

void FUN_006c8790(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_006c8be0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_006c8bb0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_006c8c90(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 6c87f0  FUN_006c87f0  size=98 ===== */

undefined4 __fastcall FUN_006c87f0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00708148;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_006c9440(uVar1);
  uVar3 = FUN_0047ec00(uVar2);
  FUN_006c8f40(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c8860  FUN_006c8860  size=105 ===== */

void __fastcall FUN_006c8860(_ExceptionPtr_normal *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_0070818e;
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



/* ===== 6c88d0  FUN_006c88d0  size=31 ===== */

undefined4 FUN_006c88d0(undefined4 param_1)

{
  FUN_006c94b0(param_1);
  return param_1;
}



/* ===== 6c88f0  FUN_006c88f0  size=31 ===== */

undefined4 FUN_006c88f0(undefined4 param_1)

{
  FUN_006c94e0(param_1);
  return param_1;
}



/* ===== 6c8910  FUN_006c8910  size=53 ===== */

undefined4 FUN_006c8910(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_006c88f0(local_c);
  FUN_006c9160(param_1,param_2,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 6c8950  FUN_006c8950  size=32 ===== */

void __fastcall FUN_006c8950(undefined4 param_1)

{
  FUN_006c9510(param_1);
  FUN_006c9100(8);
  return;
}



/* ===== 6c8970  FUN_006c8970  size=32 ===== */

undefined4 FUN_006c8970(undefined4 param_1,undefined4 param_2)

{
  FUN_006c8fe0(param_1,param_2);
  return param_1;
}



/* ===== 6c8990  FUN_006c8990  size=22 ===== */

undefined4 __fastcall FUN_006c8990(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 6c89b0  FUN_006c89b0  size=19 ===== */

void __fastcall FUN_006c89b0(undefined4 param_1)

{
  FUN_006c9610(param_1);
  return;
}



/* ===== 6c89d0  FUN_006c89d0  size=54 ===== */

undefined4 * __thiscall FUN_006c89d0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006c9630();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6c8a10  FUN_006c8a10  size=85 ===== */

bool __thiscall FUN_006c8a10(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 6c8a70  FUN_006c8a70  size=35 ===== */

bool FUN_006c8a70(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006c8a10(param_1);
  return cVar1 == '\0';
}



/* ===== 6c8aa0  FUN_006c8aa0  size=37 ===== */

undefined4 * __thiscall FUN_006c8aa0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 6c8ad0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007081b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006c8ed0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c8b20  ~_ExceptionPtr_normal  size=75 ===== */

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
  
  puStack_c = &LAB_007081e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00418010(uVar1,this);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c8b70  FUN_006c8b70  size=52 ===== */

int __fastcall FUN_006c8b70(int param_1)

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



/* ===== 6c8bb0  FUN_006c8bb0  size=35 ===== */

undefined4 __thiscall FUN_006c8bb0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 6c8be0  FUN_006c8be0  size=35 ===== */

undefined4 __thiscall FUN_006c8be0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 6c8c10  FUN_006c8c10  size=118 ===== */

undefined4 FUN_006c8c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_006c86c0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_006c8bb0(local_10);
    local_20 = FUN_006ca660(uVar2);
  }
  local_8 = local_20;
  FUN_006c9860(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_006c8bb0(local_18);
  FUN_006ca620(uVar2,uVar3);
  return param_1;
}



/* ===== 6c8c90  FUN_006c8c90  size=145 ===== */

undefined4 * __thiscall
FUN_006c8c90(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006c97f0(&local_c,param_3,param_4);
  FUN_006c97f0(local_14,param_5,param_6);
  cVar1 = FUN_006ca6b0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_006cbe70(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_006c9830(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 6c8d30  FUN_006c8d30  size=126 ===== */

undefined4 __thiscall FUN_006c8d30(int param_1,uint param_2)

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
    uVar1 = FUN_006c9810();
    if (uVar1 < param_2) {
      FUN_006c9c10();
    }
    else {
      uVar2 = FUN_006c9d80(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 6c8db0  FUN_006c8db0  size=106 ===== */

void __fastcall FUN_006c8db0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006c9830(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_006c9d60(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6c8e20  FUN_006c8e20  size=49 ===== */

int __thiscall FUN_006c8e20(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_006cbee0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 6c8e60  FUN_006c8e60  size=112 ===== */

undefined4 FUN_006c8e60(void)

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
  puStack_c = &LAB_00708218;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006c9d50(&stack0x00000004);
  FUN_006c9c90();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006c9d50();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6c8ed0  FUN_006c8ed0  size=94 ===== */

void __fastcall FUN_006c8ed0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00708248;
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



/* ===== 6c8f30  FUN_006c8f30  size=14 ===== */

undefined4 __fastcall FUN_006c8f30(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c8f40  FUN_006c8f40  size=158 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_006c8f40(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  undefined1 local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0070828e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006c9f30(param_2);
  local_8 = 0;
  FUN_006c9fc0(param_3);
  local_8._0_1_ = 1;
  FUN_006cbf30(param_3);
  FUN_006ca300(&local_11);
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined4 *)(param_1 + 0x44) = _DAT_00714338;
  FUN_006c9100(8);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c8fe0  FUN_006c8fe0  size=277 ===== */

undefined4 * FUN_006c8fe0(undefined4 *param_1,undefined4 param_2)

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
  
  local_8 = FUN_006c9e60(param_2);
  FUN_006c8990();
  uVar2 = FUN_006ca390(local_8);
  puVar3 = (undefined4 *)FUN_006c9da0(local_18,uVar2);
  local_10 = *puVar3;
  local_c = puVar3[1];
  while( true ) {
    puVar3 = &local_10;
    FUN_006ca390(local_8 + 1);
    cVar1 = FUN_006ca710(puVar3);
    if (cVar1 == '\0') {
      FUN_006c88f0(param_1);
      return param_1;
    }
    uVar2 = param_2;
    uVar4 = FUN_006c9610(param_2);
    uVar4 = FUN_006c9f90(uVar4);
    cVar1 = FUN_00480410(uVar4,uVar2);
    if (cVar1 == '\0') break;
    FUN_006c9630();
  }
  uVar2 = FUN_006c9610();
  uVar2 = FUN_006c9f90(uVar2);
  cVar1 = FUN_00480410(param_2,uVar2);
  if (cVar1 == '\0') {
    local_2c = &local_10;
  }
  else {
    local_2c = (undefined4 *)FUN_006c88f0(local_24);
  }
  uVar2 = local_2c[1];
  *param_1 = *local_2c;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 6c9100  FUN_006c9100  size=85 ===== */

void __thiscall FUN_006c9100(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_006c88f0(local_14);
  FUN_006ca6e0(*puVar1,puVar1[1]);
  FUN_006ca3c0(param_2 + 1,local_c);
  *(int *)(param_1 + 0x3c) = param_2 + -1;
  *(int *)(param_1 + 0x40) = param_2;
  return;
}



/* ===== 6c9160  FUN_006c9160  size=733 ===== */

undefined4 __thiscall
FUN_006c9160(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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
  
  uVar2 = FUN_006c9f90(param_3);
  local_10 = FUN_006c9e60(uVar2);
  uVar2 = FUN_006ca390(local_10 + 1);
  FUN_006c9da0(&local_c,uVar2);
  do {
    uVar2 = FUN_006ca390(local_10);
    uVar2 = FUN_006c9da0(local_24,uVar2);
    cVar1 = FUN_006c8a70(uVar2);
    if (cVar1 == '\0') goto LAB_006c92b1;
    FUN_006ca4d0();
    uVar2 = FUN_006c9610();
    uVar2 = FUN_006c9f90(uVar2);
    uVar3 = FUN_006c9f90(param_3,uVar2);
    cVar1 = FUN_00480410(uVar3,uVar2);
  } while (cVar1 != '\0');
  uVar2 = FUN_006c9f90(param_3);
  uVar3 = FUN_006c9610(uVar2);
  uVar3 = FUN_006c9f90(uVar3);
  cVar1 = FUN_00480410(uVar3,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_006c88f0(local_2c);
    cVar1 = FUN_006c8a70(uVar2);
    if (cVar1 != '\0') {
      local_34 = param_4;
      local_30 = param_5;
      FUN_006ca080(local_3c,param_4,param_5);
    }
    local_3d = 0;
    FUN_006ca5d0(&local_c,&local_3d);
  }
  else {
    FUN_006c9630();
LAB_006c92b1:
    uVar2 = FUN_006c88f0(local_48);
    cVar1 = FUN_006c8a70(uVar2);
    if (cVar1 == '\0') {
      local_60 = local_c;
      local_5c = local_8;
      puVar4 = (undefined4 *)FUN_006ca040(local_68,local_c,local_8,param_3);
      param_4 = *puVar4;
      param_5 = puVar4[1];
    }
    else {
      local_50 = param_4;
      local_4c = param_5;
      local_58 = local_c;
      local_54 = local_8;
      FUN_006ca150(local_c,local_8,param_1 + 8,param_4,param_5);
    }
    while( true ) {
      uVar2 = FUN_006ca390(local_10);
      uVar2 = FUN_006c9da0(local_70,uVar2);
      cVar1 = FUN_006c8a10(uVar2);
      if (cVar1 == '\0') break;
      FUN_006ca6e0(param_4,param_5);
      puVar4 = (undefined4 *)FUN_006ca390(local_10);
      *puVar4 = local_78;
      puVar4[1] = local_74;
      if (local_10 == 0) break;
      local_10 = local_10 + -1;
    }
    fVar5 = (float10)FUN_006c9e40();
    fVar6 = (float10)FUN_006c9df0();
    if ((float10)(double)fVar5 < fVar6) {
      local_18 = FUN_006ca370();
      local_18 = local_18 >> 1;
      local_14 = FUN_006c9dd0();
      local_1c = 0;
      for (; (local_1c < 3 && (local_14 < local_18)); local_14 = local_14 << 1) {
        local_1c = local_1c + 1;
      }
      FUN_006c9100(local_14);
      FUN_006c9eb0();
    }
    local_79 = 1;
    FUN_006ca5d0(&param_4,&local_79);
  }
  return param_2;
}



/* ===== 6c9440  FUN_006c9440  size=14 ===== */

undefined4 __fastcall FUN_006c9440(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c9450  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007082b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006ca1f0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c94b0  FUN_006c94b0  size=46 ===== */

undefined4 __thiscall FUN_006c94b0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_006c9fa0(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 6c94e0  FUN_006c94e0  size=35 ===== */

undefined4 __thiscall FUN_006c94e0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 6c9510  FUN_006c9510  size=159 ===== */

void __fastcall FUN_006c9510(int param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_006c9fa0(*(undefined4 *)(param_1 + 0x14));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_006c9fa0(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_006c9fb0(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar2 = (undefined4 *)FUN_006c9fa0(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_006ca2c0(local_8,1);
    local_8 = p_Var1;
  }
  return;
}



/* ===== 6c95b0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007082e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006ca3e0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c9610  FUN_006c9610  size=19 ===== */

void __fastcall FUN_006c9610(undefined4 param_1)

{
  FUN_006ca4f0(param_1);
  return;
}



/* ===== 6c9630  FUN_006c9630  size=22 ===== */

undefined4 __fastcall FUN_006c9630(undefined4 param_1)

{
  FUN_006ca560();
  return param_1;
}



/* ===== 6c9650  _String_const_iterator<>  size=32 ===== */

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
  FUN_006c9710();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 6c9670  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00708318;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c96c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00708348;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006ca450(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c9710  FUN_006c9710  size=22 ===== */

undefined4 __fastcall FUN_006c9710(undefined4 param_1)

{
  FUN_006c9780();
  return param_1;
}



/* ===== 6c9730  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00708378;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c9780  FUN_006c9780  size=22 ===== */

undefined4 __fastcall FUN_006c9780(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6c97a0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007083a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006ca260(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c97f0  FUN_006c97f0  size=32 ===== */

undefined4 __thiscall
FUN_006c97f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 6c9810  FUN_006c9810  size=22 ===== */

void __fastcall FUN_006c9810(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6c9830  FUN_006c9830  size=36 ===== */

void __thiscall FUN_006c9830(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006cbf40(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 6c9860  FUN_006c9860  size=768 ===== */

void __thiscall
FUN_006c9860(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_007083d0;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_006c8b70();
  if (param_4 != 0) {
    iVar1 = FUN_006c9810();
    iVar2 = FUN_006c86c0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_006c9c10();
    }
    else {
      iVar1 = FUN_006c86c0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_006c9810();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_006c86c0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_006c86c0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_006c9d80(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_006c8e20(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_006c86c0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_006c9830(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_006c9d60(*(undefined4 *)(param_1 + 0xc),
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
        FUN_006c8e20(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_006cbfb0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_006cbfe0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_006cbfb0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6c9c10  FUN_006c9c10  size=84 ===== */

void FUN_006c9c10(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007083f9;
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



/* ===== 6c9c90  FUN_006c9c90  size=182 ===== */

undefined4 * __fastcall FUN_006c9c90(undefined4 *param_1)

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
  puStack_c = &LAB_00708439;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006cc050(&stack0x00000004);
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



/* ===== 6c9d50  FUN_006c9d50  size=16 ===== */

undefined4 __fastcall FUN_006c9d50(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c9d60  FUN_006c9d60  size=25 ===== */

void FUN_006c9d60(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6c9d80  FUN_006c9d80  size=27 ===== */

void __thiscall FUN_006c9d80(undefined4 param_1,undefined4 param_2)

{
  FUN_006cc060(param_2,0,param_1);
  return;
}



/* ===== 6c9da0  FUN_006c9da0  size=35 ===== */

undefined4 __thiscall FUN_006c9da0(int param_1,undefined4 param_2)

{
  FUN_006cafa0(param_2,param_1 + 8);
  return param_2;
}



/* ===== 6c9dd0  FUN_006c9dd0  size=17 ===== */

undefined4 __fastcall FUN_006c9dd0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



/* ===== 6c9df0  FUN_006c9df0  size=67 ===== */

float10 FUN_006c9df0(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_006ca770();
  uVar2 = FUN_006c9dd0();
  return (float10)(float)((float10)uVar1 / (float10)uVar2);
}



/* ===== 6c9e40  FUN_006c9e40  size=17 ===== */

float10 __fastcall FUN_006c9e40(int param_1)

{
  return (float10)*(float *)(param_1 + 0x44);
}



/* ===== 6c9e60  FUN_006c9e60  size=72 ===== */

uint __thiscall FUN_006c9e60(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = FUN_00481ac0(param_2);
  local_8 = local_8 & *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x40) <= local_8) {
    local_8 = local_8 - ((*(uint *)(param_1 + 0x3c) >> 1) + 1);
  }
  return local_8;
}



/* ===== 6c9eb0  FUN_006c9eb0  size=120 ===== */

void __fastcall FUN_006c9eb0(undefined4 param_1)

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
  
  FUN_006c8990(param_1);
  while( true ) {
    puVar2 = (undefined4 *)FUN_006c94b0(local_14);
    local_c = *puVar2;
    local_8 = puVar2[1];
    uVar3 = FUN_006ca390(0);
    uVar3 = FUN_006c9da0(local_1c,uVar3);
    cVar1 = FUN_006c8a70(uVar3);
    if (cVar1 == '\0') break;
    uVar3 = local_c;
    uVar5 = local_8;
    uVar4 = FUN_006c9610(local_c,local_8);
    FUN_006c9160(local_28,uVar4,uVar3,uVar5);
  }
  return;
}



/* ===== 6c9f30  FUN_006c9f30  size=93 ===== */

int __thiscall FUN_006c9f30(int param_1,undefined2 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00708468;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  *(undefined2 *)(param_1 + 4) = *param_2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6c9f90  FUN_006c9f90  size=8 ===== */

undefined4 FUN_006c9f90(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c9fa0  FUN_006c9fa0  size=8 ===== */

undefined4 FUN_006c9fa0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6c9fb0  FUN_006c9fb0  size=11 ===== */

int FUN_006c9fb0(int param_1)

{
  return param_1 + 4;
}



/* ===== 6c9fc0  FUN_006c9fc0  size=121 ===== */

int FUN_006c9fc0(undefined4 param_1)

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
  puStack_c = &LAB_00708498;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006ca790(param_1);
  FUN_006caae0();
  local_8 = 0;
  uStack_20 = 0x6ca00e;
  uVar1 = FUN_006ca9e0();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6ca040  FUN_006ca040  size=63 ===== */

undefined4 FUN_006ca040(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  
  FUN_006ca7d0(param_2,param_3,param_4);
  puVar1 = (undefined4 *)FUN_006cae40(extraout_var);
  FUN_006ca7b0(param_1,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 6ca080  FUN_006ca080  size=208 ===== */

undefined4 __thiscall
FUN_006ca080(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  _Container_proxy *local_8;
  
  FUN_006cae00(local_10,0);
  local_8 = (_Container_proxy *)FUN_006caeb0();
  if (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)FUN_006c9fa0(local_8);
    puVar2 = (undefined4 *)FUN_006c9fb0(local_8);
    puVar2 = (undefined4 *)FUN_006c9fa0(*puVar2);
    *puVar2 = *puVar1;
    puVar1 = (undefined4 *)FUN_006c9fb0(local_8);
    puVar2 = (undefined4 *)FUN_006c9fa0(local_8);
    puVar2 = (undefined4 *)FUN_006c9fb0(*puVar2);
    *puVar2 = *puVar1;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_006ca2c0(local_8,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_006ca7b0(param_2,param_3,param_4);
  return param_2;
}



/* ===== 6ca150  FUN_006ca150  size=149 ===== */

void __thiscall
FUN_006ca150(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_006c94e0(local_14);
  cVar1 = FUN_006c8a70(uVar2);
  if (cVar1 == '\0') {
    return;
  }
  local_c = param_5;
  local_8 = param_6;
  FUN_006ca560();
  if (param_1 == param_4) {
    cVar1 = FUN_006c8a70(&param_5);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_006c8a70(&local_c);
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_006ca850(param_2,param_3,param_4,param_5,param_6,local_c,local_8,1,0);
  return;
}



/* ===== 6ca1f0  FUN_006ca1f0  size=103 ===== */

void __fastcall FUN_006ca1f0(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_006c9510();
  p_Var1 = (_Container_proxy *)FUN_006c9fa0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_006c9fb0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_006ca2c0(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6ca260  FUN_006ca260  size=94 ===== */

void __fastcall FUN_006ca260(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007084c8;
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



/* ===== 6ca2c0  FUN_006ca2c0  size=25 ===== */

void FUN_006ca2c0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6ca2e0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006cc0b0(param_1,this);
  return;
}



/* ===== 6ca300  FUN_006ca300  size=107 ===== */

undefined4 FUN_006ca300(undefined4 param_1)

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
  puStack_c = &LAB_007084f8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006cad50(param_1);
  FUN_006cace0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006cac30();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6ca370  FUN_006ca370  size=22 ===== */

void __fastcall FUN_006ca370(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6ca390  FUN_006ca390  size=48 ===== */

int __thiscall FUN_006ca390(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_006cab70();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 8;
}



/* ===== 6ca3c0  FUN_006ca3c0  size=29 ===== */

void FUN_006ca3c0(undefined4 param_1,undefined4 param_2)

{
  FUN_006cab90(param_1,param_2);
  return;
}



/* ===== 6ca3e0  FUN_006ca3e0  size=106 ===== */

void __fastcall FUN_006ca3e0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006cacb0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_006cad60(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6ca450  FUN_006ca450  size=94 ===== */

void __fastcall FUN_006ca450(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00708528;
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



/* ===== 6ca4b0  _Vector_iterator<>  size=32 ===== */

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
  FUN_006cadb0(param_2,param_3);
  return param_1;
}



/* ===== 6ca4d0  FUN_006ca4d0  size=22 ===== */

undefined4 __fastcall FUN_006ca4d0(undefined4 param_1)

{
  FUN_006cae40();
  return param_1;
}



/* ===== 6ca4f0  FUN_006ca4f0  size=98 ===== */

void __fastcall FUN_006ca4f0(int param_1)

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
  FUN_006ca7a0(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 6ca560  FUN_006ca560  size=109 ===== */

int __fastcall FUN_006ca560(int param_1)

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
  puVar3 = (undefined4 *)FUN_006c9fa0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 6ca5d0  FUN_006ca5d0  size=43 ===== */

undefined4 * __thiscall FUN_006ca5d0(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 6ca600  _Vector_iterator<>  size=32 ===== */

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
  FUN_006caef0(param_2,param_3);
  return param_1;
}



/* ===== 6ca620  FUN_006ca620  size=57 ===== */

undefined4 * FUN_006ca620(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_006caed0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 6ca660  FUN_006ca660  size=72 ===== */

int __thiscall FUN_006ca660(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 6ca6b0  FUN_006ca6b0  size=35 ===== */

bool FUN_006ca6b0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006caf50(param_1);
  return cVar1 == '\0';
}



/* ===== 6ca6e0  FUN_006ca6e0  size=42 ===== */

undefined4 __fastcall FUN_006ca6e0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00417d10();
  uVar2 = FUN_006caeb0(uVar1);
  FUN_006cb000(uVar2,uVar1);
  return param_1;
}



/* ===== 6ca710  FUN_006ca710  size=35 ===== */

bool FUN_006ca710(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006cafd0(param_1);
  return cVar1 == '\0';
}



/* ===== 6ca740  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006ca75e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 6ca770  FUN_006ca770  size=22 ===== */

void __fastcall FUN_006ca770(undefined4 param_1)

{
  FUN_006cb060(param_1);
  return;
}



/* ===== 6ca790  FUN_006ca790  size=16 ===== */

undefined4 __fastcall FUN_006ca790(undefined4 param_1)

{
  return param_1;
}



/* ===== 6ca7a0  FUN_006ca7a0  size=11 ===== */

int FUN_006ca7a0(int param_1)

{
  return param_1 + 8;
}



/* ===== 6ca7b0  FUN_006ca7b0  size=32 ===== */

undefined4 __thiscall
FUN_006ca7b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 6ca7d0  FUN_006ca7d0  size=115 ===== */

void __thiscall
FUN_006ca7d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_006caeb0(param_1);
  puVar2 = (undefined4 *)FUN_006c9fb0(uVar1,param_4);
  uVar3 = FUN_006cb130(uVar1,*puVar2,param_4);
  FUN_006cb270(1);
  puVar2 = (undefined4 *)FUN_006c9fb0(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_006c9fb0(uVar3);
  puVar2 = (undefined4 *)FUN_006c9fa0(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 6ca850  FUN_006ca850  size=391 ===== */

void __thiscall
FUN_006ca850(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  cVar1 = FUN_006cc0c0(param_1 + 0x10,param_4 + 0x10);
  if (cVar1 == '\0') {
    FUN_006cc0d0(param_2,param_3,param_5,param_6,param_7,param_8);
    FUN_006cb080(local_10,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_1 != param_4) {
      FUN_006cb270(param_9);
      *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) - param_9;
    }
    uVar2 = FUN_006caeb0();
    uVar3 = FUN_006caeb0();
    puVar4 = (undefined4 *)FUN_006c9fb0(uVar3);
    puVar4 = (undefined4 *)FUN_006c9fa0(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_006caeb0();
    uVar3 = FUN_006caeb0();
    puVar4 = (undefined4 *)FUN_006c9fb0(uVar3);
    puVar4 = (undefined4 *)FUN_006c9fa0(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_006caeb0();
    uVar3 = FUN_006caeb0();
    puVar4 = (undefined4 *)FUN_006c9fb0(uVar3);
    puVar4 = (undefined4 *)FUN_006c9fa0(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_006caeb0();
    puVar4 = (undefined4 *)FUN_006c9fb0(uVar2);
    local_8 = *puVar4;
    uVar2 = FUN_006caeb0();
    puVar4 = (undefined4 *)FUN_006c9fb0(uVar2);
    uVar2 = FUN_006caeb0();
    puVar5 = (undefined4 *)FUN_006c9fb0(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_006caeb0();
    puVar4 = (undefined4 *)FUN_006c9fb0(uVar2);
    uVar2 = FUN_006caeb0();
    puVar5 = (undefined4 *)FUN_006c9fb0(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_006caeb0();
    puVar4 = (undefined4 *)FUN_006c9fb0(uVar2);
    *puVar4 = local_8;
  }
  return;
}



/* ===== 6ca9e0  FUN_006ca9e0  size=172 ===== */

undefined4 FUN_006ca9e0(void)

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
  puStack_c = &LAB_00708550;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_006cb380(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_006c9fa0(local_1c,puVar2);
  FUN_006cb3a0(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_006c9fb0(local_1c,puVar2);
  FUN_006cb3a0(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 6caae0  FUN_006caae0  size=112 ===== */

undefined4 FUN_006caae0(void)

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
  puStack_c = &LAB_00708578;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006ca790(&stack0x00000004);
  FUN_006cb310();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006ca790();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6cab50  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006cc120(param_1,this);
  return;
}



/* ===== 6cab70  FUN_006cab70  size=26 ===== */

int __fastcall FUN_006cab70(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
}



/* ===== 6cab90  FUN_006cab90  size=150 ===== */

void FUN_006cab90(undefined4 param_1,undefined4 *param_2)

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
  puVar1 = (undefined4 *)FUN_006cb3f0(local_1c);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  puVar1 = (undefined4 *)FUN_006cb3c0(local_2c);
  local_24 = *puVar1;
  local_20 = puVar1[1];
  FUN_006cb450(local_34,local_24,local_20,local_14,local_10);
  puVar1 = (undefined4 *)FUN_006cb3c0(local_44);
  local_3c = *puVar1;
  local_38 = puVar1[1];
  FUN_006cb420(local_3c,local_38,param_1,&local_c);
  return;
}



/* ===== 6cac30  FUN_006cac30  size=126 ===== */

undefined4 __thiscall FUN_006cac30(int param_1,uint param_2)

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
    uVar1 = FUN_006ca370();
    if (uVar1 < param_2) {
      FUN_006cb4f0();
    }
    else {
      uVar2 = FUN_006cb630(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 6cacb0  FUN_006cacb0  size=36 ===== */

void __thiscall FUN_006cacb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006cc130(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 6cace0  FUN_006cace0  size=112 ===== */

undefined4 FUN_006cace0(void)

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
  puStack_c = &LAB_007085a8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006cad50(&stack0x00000004);
  FUN_006cb570();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006cad50();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6cad50  FUN_006cad50  size=16 ===== */

undefined4 __fastcall FUN_006cad50(undefined4 param_1)

{
  return param_1;
}



/* ===== 6cad60  FUN_006cad60  size=25 ===== */

void FUN_006cad60(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6cad80  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006cad9e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 6cadb0  FUN_006cadb0  size=70 ===== */

int __thiscall FUN_006cadb0(int param_1,undefined4 param_2,int param_3)

{
  FUN_006c9710();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 6cae00  FUN_006cae00  size=54 ===== */

undefined4 * __thiscall FUN_006cae00(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006ca560();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6cae40  FUN_006cae40  size=109 ===== */

int __fastcall FUN_006cae40(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  puVar2 = (undefined4 *)FUN_006c9fb0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar2;
  iVar3 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar3 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  return param_1;
}



/* ===== 6caeb0  FUN_006caeb0  size=17 ===== */

undefined4 __fastcall FUN_006caeb0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6caed0  FUN_006caed0  size=28 ===== */

undefined4 __thiscall FUN_006caed0(undefined4 param_1,undefined4 param_2)

{
  FUN_006cb650(param_2);
  return param_1;
}



/* ===== 6caef0  FUN_006caef0  size=83 ===== */

int __thiscall FUN_006caef0(int param_1,uint param_2,int param_3)

{
  FUN_006cb020();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 6caf50  FUN_006caf50  size=76 ===== */

undefined4 __thiscall FUN_006caf50(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6cafa0  FUN_006cafa0  size=37 ===== */

undefined4 __thiscall FUN_006cafa0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006cb720(param_3,param_1);
  _Vector_iterator<>(uVar1,param_3);
  return param_2;
}



/* ===== 6cafd0  FUN_006cafd0  size=42 ===== */

bool FUN_006cafd0(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_006cb720();
  iVar2 = FUN_006caeb0();
  return iVar1 == iVar2;
}



/* ===== 6cb000  FUN_006cb000  size=32 ===== */

undefined4 __thiscall FUN_006cb000(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006cb6d0(param_2,param_3);
  return param_1;
}



/* ===== 6cb020  FUN_006cb020  size=22 ===== */

undefined4 __fastcall FUN_006cb020(undefined4 param_1)

{
  FUN_006cb040();
  return param_1;
}



/* ===== 6cb040  FUN_006cb040  size=22 ===== */

undefined4 __fastcall FUN_006cb040(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6cb060  FUN_006cb060  size=17 ===== */

undefined4 __fastcall FUN_006cb060(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 6cb080  FUN_006cb080  size=171 ===== */

undefined4
FUN_006cb080(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  uVar2 = FUN_006c94b0(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_006c8a10(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_006c94e0(local_14);
    cVar1 = FUN_006c8a10(uVar2);
    if (cVar1 != '\0') {
      FUN_006c9510(uVar4);
      FUN_006c94e0(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_006c8a70(&param_4), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_006ca080(local_1c,param_2,param_3);
    param_2 = *puVar3;
    param_3 = puVar3[1];
  }
  FUN_006ca7b0(param_1,param_4,param_5);
  return param_1;
}



/* ===== 6cb130  FUN_006cb130  size=211 ===== */

undefined4 FUN_006cb130(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  puStack_c = &LAB_007085d0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_006cb380(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_006c9fa0(uVar1,puVar4);
  FUN_006cb3a0(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_006c9fb0(uVar1,puVar4);
  FUN_006cb3a0(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_006ca7a0(uVar1,param_3);
  FUN_006cb740(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 6cb270  FUN_006cb270  size=138 ===== */

void __thiscall FUN_006cb270(int param_1,uint param_2)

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
  puStack_c = &LAB_007085f9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_006cb760(uVar1);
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



/* ===== 6cb310  FUN_006cb310  size=112 ===== */

undefined4 FUN_006cb310(void)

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
  puStack_c = &LAB_00708628;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006ca790(&stack0x00000004);
  FUN_006cb780();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006cc170();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6cb380  FUN_006cb380  size=27 ===== */

void __thiscall FUN_006cb380(undefined4 param_1,undefined4 param_2)

{
  FUN_006cc180(param_2,0,param_1);
  return;
}



/* ===== 6cb3a0  FUN_006cb3a0  size=29 ===== */

void __thiscall FUN_006cb3a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006cc1d0(param_2,param_3,param_1);
  return;
}



/* ===== 6cb3c0  FUN_006cb3c0  size=35 ===== */

undefined4 __thiscall FUN_006cb3c0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 6cb3f0  FUN_006cb3f0  size=35 ===== */

undefined4 __thiscall FUN_006cb3f0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 6cb420  FUN_006cb420  size=37 ===== */

void FUN_006cb420(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006cb810(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6cb450  FUN_006cb450  size=145 ===== */

undefined4 * __thiscall
FUN_006cb450(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006cb7f0(&local_c,param_3,param_4);
  FUN_006cb7f0(local_14,param_5,param_6);
  cVar1 = FUN_006cbbe0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_006cc210(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_006cacb0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 6cb4f0  FUN_006cb4f0  size=84 ===== */

void FUN_006cb4f0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00708659;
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



/* ===== 6cb570  FUN_006cb570  size=182 ===== */

undefined4 * __fastcall FUN_006cb570(undefined4 *param_1)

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
  puStack_c = &LAB_00708699;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006cc280(&stack0x00000004);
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



/* ===== 6cb630  FUN_006cb630  size=27 ===== */

void __thiscall FUN_006cb630(undefined4 param_1,undefined4 param_2)

{
  FUN_006cc290(param_2,0,param_1);
  return;
}



/* ===== 6cb650  FUN_006cb650  size=121 ===== */

int __thiscall FUN_006cb650(int param_1,int param_2)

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



/* ===== 6cb6d0  FUN_006cb6d0  size=65 ===== */

/* WARNING: Removing unreachable block (ram,0x006cb6ec) */
/* WARNING: Removing unreachable block (ram,0x006cb6f2) */
/* WARNING: Removing unreachable block (ram,0x006cb6f8) */

int __thiscall FUN_006cb6d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006c9710();
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 6cb720  FUN_006cb720  size=17 ===== */

undefined4 __fastcall FUN_006cb720(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6cb740  FUN_006cb740  size=29 ===== */

void __thiscall FUN_006cb740(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006cc2e0(param_2,param_3,param_1);
  return;
}



/* ===== 6cb760  FUN_006cb760  size=22 ===== */

void __fastcall FUN_006cb760(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6cb780  FUN_006cb780  size=112 ===== */

undefined4 FUN_006cb780(void)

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
  puStack_c = &LAB_007086c8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006ca790(&stack0x00000004);
  FUN_006cbc40();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006cc330();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6cb7f0  FUN_006cb7f0  size=32 ===== */

undefined4 __thiscall
FUN_006cb7f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 6cb810  FUN_006cb810  size=780 ===== */

void __thiscall
FUN_006cb810(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_007086f0;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_006cbd00();
  if (param_4 != 0) {
    iVar1 = FUN_006ca370();
    iVar2 = FUN_006cab70();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_006cb4f0();
    }
    else {
      iVar1 = FUN_006cab70();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_006ca370();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_006cab70();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_006cab70();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_006cb630(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 3;
        local_24 = 0;
        local_8 = 0;
        FUN_006cbd40(local_20 + local_1c * 8,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 8);
        local_8 = 0xffffffff;
        iVar1 = FUN_006cab70();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_006cacb0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_006cad60(*(undefined4 *)(param_1 + 0xc),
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
        FUN_006cbd40(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 3),&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 8;
        FUN_006cc370(param_3,*(int *)(param_1 + 0x10) + param_4 * -8,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -8,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_006cc3a0(param_3,local_30 + param_4 * -8,local_30);
        FUN_006cc370(param_3,param_3 + param_4 * 8,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6cbbc0  _Vector_iterator<>  size=32 ===== */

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
  FUN_006cbd80(param_2,param_3);
  return param_1;
}



/* ===== 6cbbe0  FUN_006cbbe0  size=35 ===== */

bool FUN_006cbbe0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006cbde0(param_1);
  return cVar1 == '\0';
}



/* ===== 6cbc10  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006cbc2e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 6cbc40  FUN_006cbc40  size=182 ===== */

undefined4 * __fastcall FUN_006cbc40(undefined4 *param_1)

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
  puStack_c = &LAB_00708729;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006cc410(&stack0x00000004);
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



/* ===== 6cbd00  FUN_006cbd00  size=52 ===== */

int __fastcall FUN_006cbd00(int param_1)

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



/* ===== 6cbd40  FUN_006cbd40  size=49 ===== */

int __thiscall FUN_006cbd40(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_006cc420(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 8;
}



/* ===== 6cbd80  FUN_006cbd80  size=83 ===== */

int __thiscall FUN_006cbd80(int param_1,uint param_2,int param_3)

{
  FUN_006cbe30();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 6cbde0  FUN_006cbde0  size=76 ===== */

undefined4 __thiscall FUN_006cbde0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6cbe30  FUN_006cbe30  size=22 ===== */

undefined4 __fastcall FUN_006cbe30(undefined4 param_1)

{
  FUN_006cbe50();
  return param_1;
}



/* ===== 6cbe50  FUN_006cbe50  size=22 ===== */

undefined4 __fastcall FUN_006cbe50(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6cbe70  FUN_006cbe70  size=104 ===== */

void __thiscall FUN_006cbe70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006cc4a0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006cc490(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006cc470(&param_3,param_4,*puVar2);
  uVar3 = FUN_006cc470(&param_2,uVar3);
  FUN_006cc4b0(uVar3);
  return;
}



/* ===== 6cbee0  FUN_006cbee0  size=66 ===== */

void __thiscall
FUN_006cbee0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006cc4a0(&param_2,&param_2,uVar2);
  FUN_006cc500(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6cbf30  FUN_006cbf30  size=16 ===== */

undefined4 __fastcall FUN_006cbf30(undefined4 param_1)

{
  return param_1;
}



/* ===== 6cbf40  FUN_006cbf40  size=52 ===== */

void __thiscall
FUN_006cbf40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006cc4a0(&param_2,&param_3,param_1);
  FUN_006cc520(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 6cbf80  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006cc530(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 6cbfb0  FUN_006cbfb0  size=43 ===== */

void FUN_006cbfb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006cc470(&param_2,param_3);
  uVar1 = FUN_006cc470(&param_1,uVar1);
  FUN_006cc580(uVar1);
  return;
}



/* ===== 6cbfe0  FUN_006cbfe0  size=100 ===== */

void __thiscall FUN_006cbfe0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006cc5b0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006cc490(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006cc470(&param_3,param_4,*puVar2);
  uVar3 = FUN_006cc470(&param_2,uVar3);
  FUN_006cc5c0(uVar3);
  return;
}



/* ===== 6cc050  FUN_006cc050  size=16 ===== */

undefined4 __fastcall FUN_006cc050(undefined4 param_1)

{
  return param_1;
}



/* ===== 6cc060  FUN_006cc060  size=77 ===== */

void FUN_006cc060(uint param_1)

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



/* ===== 6cc0b0  FUN_006cc0b0  size=5 ===== */

void FUN_006cc0b0(void)

{
  return;
}



/* ===== 6cc0c0  FUN_006cc0c0  size=7 ===== */

undefined1 FUN_006cc0c0(void)

{
  return 1;
}



/* ===== 6cc0d0  FUN_006cc0d0  size=68 ===== */

void __thiscall
FUN_006cc0d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_006cc610(&local_5,&param_4,param_1);
  FUN_006cc620(param_2,param_3,param_4,param_5,param_6,param_7,local_6);
  return;
}



/* ===== 6cc120  FUN_006cc120  size=5 ===== */

void FUN_006cc120(void)

{
  return;
}



/* ===== 6cc130  FUN_006cc130  size=52 ===== */

void __thiscall
FUN_006cc130(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006cc720(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 6cc170  FUN_006cc170  size=16 ===== */

undefined4 __fastcall FUN_006cc170(undefined4 param_1)

{
  return param_1;
}



/* ===== 6cc180  FUN_006cc180  size=77 ===== */

void FUN_006cc180(uint param_1)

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



/* ===== 6cc1d0  FUN_006cc1d0  size=64 ===== */

void FUN_006cc1d0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 6cc210  FUN_006cc210  size=104 ===== */

void __thiscall FUN_006cc210(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006cc720(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006cc780(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006cc760(&param_3,param_4,*puVar2);
  uVar3 = FUN_006cc760(&param_2,uVar3);
  FUN_006cc790(uVar3);
  return;
}



/* ===== 6cc280  FUN_006cc280  size=16 ===== */

undefined4 __fastcall FUN_006cc280(undefined4 param_1)

{
  return param_1;
}



/* ===== 6cc290  FUN_006cc290  size=77 ===== */

void FUN_006cc290(uint param_1)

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



/* ===== 6cc2e0  FUN_006cc2e0  size=70 ===== */

void FUN_006cc2e0(undefined4 param_1,undefined4 *param_2)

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



/* ===== 6cc330  FUN_006cc330  size=16 ===== */

undefined4 __fastcall FUN_006cc330(undefined4 param_1)

{
  return param_1;
}



/* ===== 6cc340  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006cc7f0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 6cc370  FUN_006cc370  size=43 ===== */

void FUN_006cc370(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006cc760(&param_2,param_3);
  uVar1 = FUN_006cc760(&param_1,uVar1);
  FUN_006cc840(uVar1);
  return;
}



/* ===== 6cc3a0  FUN_006cc3a0  size=100 ===== */

void __thiscall FUN_006cc3a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006cc870(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006cc780(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006cc760(&param_3,param_4,*puVar2);
  uVar3 = FUN_006cc760(&param_2,uVar3);
  FUN_006cc880(uVar3);
  return;
}



/* ===== 6cc410  FUN_006cc410  size=16 ===== */

undefined4 __fastcall FUN_006cc410(undefined4 param_1)

{
  return param_1;
}



/* ===== 6cc420  FUN_006cc420  size=66 ===== */

void __thiscall
FUN_006cc420(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006cc720(&param_2,&param_2,uVar2);
  FUN_006cc8d0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6cc470  FUN_006cc470  size=25 ===== */

void __thiscall FUN_006cc470(uint param_1,undefined4 param_2)

{
  FUN_006cc9d0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6cc490  FUN_006cc490  size=11 ===== */

undefined4 FUN_006cc490(undefined4 param_1)

{
  return param_1;
}



/* ===== 6cc4a0  FUN_006cc4a0  size=11 ===== */

undefined1 __fastcall FUN_006cc4a0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6cc4b0  FUN_006cc4b0  size=74 ===== */

void * FUN_006cc4b0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6cc500  FUN_006cc500  size=25 ===== */

void FUN_006cc500(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006cc9e0(param_1,param_2,param_3);
  return;
}



/* ===== 6cc520  FUN_006cc520  size=5 ===== */

void FUN_006cc520(void)

{
  return;
}



/* ===== 6cc530  FUN_006cc530  size=80 ===== */

void __thiscall
FUN_006cc530(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006cc5b0(&param_4,uVar3);
  uVar2 = FUN_006cc470(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006cc470(&param_2,uVar2);
  FUN_006cca20(uVar2);
  return;
}



/* ===== 6cc580  FUN_006cc580  size=36 ===== */

void FUN_006cc580(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 6cc5b0  FUN_006cc5b0  size=11 ===== */

undefined1 __fastcall FUN_006cc5b0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6cc5c0  FUN_006cc5c0  size=67 ===== */

void __thiscall
FUN_006cc5c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006cc4a0(&param_2,&param_4,uVar2);
  FUN_006cca40(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6cc610  FUN_006cc610  size=11 ===== */

undefined4 FUN_006cc610(undefined4 param_1)

{
  return param_1;
}



/* ===== 6cc620  FUN_006cc620  size=151 ===== */

void FUN_006cc620(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00708750;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  while( true ) {
    cVar1 = FUN_006c8a70(&stack0x00000014);
    if (cVar1 == '\0') break;
    uVar2 = FUN_006ca4f0();
    FUN_006ca7d0(param_1,param_2,uVar2);
    FUN_006ca560();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6cc720  FUN_006cc720  size=11 ===== */

undefined1 __fastcall FUN_006cc720(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6cc730  _Destroy_range<>  size=38 ===== */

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



/* ===== 6cc760  FUN_006cc760  size=25 ===== */

void __thiscall FUN_006cc760(uint param_1,undefined4 param_2)

{
  FUN_006cca90(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6cc780  FUN_006cc780  size=11 ===== */

undefined4 FUN_006cc780(undefined4 param_1)

{
  return param_1;
}



/* ===== 6cc790  FUN_006cc790  size=85 ===== */

int FUN_006cc790(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = param_3 + (param_2 - param_1 >> 3) * 8;
  uVar2 = FUN_006cc760(&param_3,local_b,0,0);
  FUN_006ccaa0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 6cc7f0  FUN_006cc7f0  size=80 ===== */

void __thiscall
FUN_006cc7f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006cc870(&param_4,uVar3);
  uVar2 = FUN_006cc760(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006cc760(&param_2,uVar2);
  FUN_006ccae0(uVar2);
  return;
}



/* ===== 6cc840  FUN_006cc840  size=42 ===== */

void FUN_006cc840(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
  }
  return;
}



/* ===== 6cc870  FUN_006cc870  size=11 ===== */

undefined1 __fastcall FUN_006cc870(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6cc880  FUN_006cc880  size=67 ===== */

void __thiscall
FUN_006cc880(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006cc720(&param_2,&param_4,uVar2);
  FUN_006ccb00(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6cc8d0  FUN_006cc8d0  size=126 ===== */

void FUN_006cc8d0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00708770;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_006cc990(param_1,param_3);
    param_1 = param_1 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6cc990  FUN_006cc990  size=29 ===== */

void __thiscall FUN_006cc990(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006ccb60(param_2,param_3,param_1);
  return;
}



/* ===== 6cc9b0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006ccbb0(param_1,this);
  return;
}



/* ===== 6cc9d0  FUN_006cc9d0  size=10 ===== */

undefined4 FUN_006cc9d0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6cc9e0  FUN_006cc9e0  size=58 ===== */

void __thiscall FUN_006cc9e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_006ccbc0((int)&uStack_8 + 2,&param_2,0);
  FUN_006ccbd0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 6cca20  FUN_006cca20  size=29 ===== */

void FUN_006cca20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006ccc10(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6cca40  FUN_006cca40  size=76 ===== */

void * FUN_006cca40(void *param_1,int param_2,int param_3)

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



/* ===== 6cca90  FUN_006cca90  size=10 ===== */

undefined4 FUN_006cca90(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6ccaa0  FUN_006ccaa0  size=54 ===== */

undefined4 * FUN_006ccaa0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 6ccae0  FUN_006ccae0  size=29 ===== */

void FUN_006ccae0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006ccc70(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6ccb00  FUN_006ccb00  size=87 ===== */

int FUN_006ccb00(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 3) * -8;
  uVar1 = FUN_006cc760(&param_3,local_b,0,0);
  FUN_006cccd0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 6ccb60  FUN_006ccb60  size=70 ===== */

void FUN_006ccb60(undefined4 param_1,undefined4 *param_2)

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



/* ===== 6ccbb0  FUN_006ccbb0  size=5 ===== */

void FUN_006ccbb0(void)

{
  return;
}



/* ===== 6ccbc0  FUN_006ccbc0  size=11 ===== */

undefined4 FUN_006ccbc0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6ccbd0  FUN_006ccbd0  size=61 ===== */

void FUN_006ccbd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006cc470(&param_1,param_2,param_3,0);
  FUN_006ccd10(uVar1);
  return;
}



/* ===== 6ccc10  FUN_006ccc10  size=84 ===== */

void __thiscall
FUN_006ccc10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006cc4a0(&param_2,&param_4,uVar3);
  uVar2 = FUN_006cc470(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006cc470(&param_2,uVar2);
  FUN_006ccd40(uVar2);
  return;
}



/* ===== 6ccc70  FUN_006ccc70  size=84 ===== */

void __thiscall
FUN_006ccc70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006cc720(&param_2,&param_4,uVar3);
  uVar2 = FUN_006cc760(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006cc760(&param_2,uVar2);
  FUN_006ccd90(uVar2);
  return;
}



/* ===== 6cccd0  FUN_006cccd0  size=52 ===== */

undefined4 * FUN_006cccd0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 6ccd10  FUN_006ccd10  size=43 ===== */

void FUN_006ccd10(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 6ccd40  FUN_006ccd40  size=74 ===== */

void * FUN_006ccd40(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6ccd90  FUN_006ccd90  size=131 ===== */

int FUN_006ccd90(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00708790;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_006cc990(param_3,param_1);
    param_3 = param_3 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 6cce4a  operator_delete  size=5 ===== */

void __cdecl operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00cb5ab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete(param_1);
  return;
}



/* ===== 6cce50  operator_delete[]  size=5 ===== */

void __cdecl operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00cb5ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  operator_delete__(param_1);
  return;
}



/* ===== 6cce68  __ArrayUnwind  size=50 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall __ArrayUnwind(void *,unsigned int,int,void (__thiscall*)(void *))
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void __ArrayUnwind(void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *in_stack_ffffffc8;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(in_stack_ffffffc8);
  }
  return;
}



/* ===== 6ccec6  `eh_vector_destructor_iterator'  size=75 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall `eh vector destructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
   *))
   
   Library: Visual Studio 2008 Release */

void _eh_vector_destructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4)

{
  void *in_stack_ffffffd0;
  
  while( true ) {
    param_3 = param_3 + -1;
    if (param_3 < 0) break;
    (*param_4)(in_stack_ffffffd0);
  }
  FUN_006ccf11();
  return;
}



/* ===== 6ccf11  FUN_006ccf11  size=24 ===== */

void FUN_006ccf11(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x1c) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + 0x10),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x14));
  }
  return;
}



/* ===== 6ccf30  FUN_006ccf30  size=15 ===== */

void __fastcall FUN_006ccf30(int param_1)

{
  if (param_1 == DAT_007726e4) {
    return;
  }
  FUN_006cdae1();
  return;
}



/* ===== 6ccf40  memset  size=6 ===== */

void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}



/* ===== 6ccf46  strlen  size=5 ===== */

size_t __cdecl strlen(char *_Str)

{
  size_t sVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00cb5ad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sVar1 = strlen(_Str);
  return sVar1;
}



/* ===== 6ccf4c  strcpy  size=6 ===== */

char * __cdecl strcpy(char *_Dest,char *_Source)

{
  char *pcVar1;
  
  pcVar1 = strcpy(_Dest,_Source);
  return pcVar1;
}



/* ===== 6ccf52  strcmp  size=6 ===== */

int __cdecl strcmp(char *_Str1,char *_Str2)

{
  int iVar1;
  
  iVar1 = strcmp(_Str1,_Str2);
  return iVar1;
}



/* ===== 6ccf6a  operator_new  size=6 ===== */

void * __cdecl operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(param_1);
  return pvVar1;
}



/* ===== 6ccfe8  operator_new[]  size=6 ===== */

void * __cdecl operator_new__(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new__(param_1);
  return pvVar1;
}



/* ===== 6ccff4  labs  size=5 ===== */

long __cdecl labs(long _X)

{
  long lVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00cb5b00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = labs(_X);
  return lVar1;
}



/* ===== 6cd000  strcat  size=6 ===== */

char * __cdecl strcat(char *_Dest,char *_Source)

{
  char *pcVar1;
  
  pcVar1 = strcat(_Dest,_Source);
  return pcVar1;
}



/* ===== 6cd00c  memcpy  size=5 ===== */

void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00cb5b10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}



/* ===== 6cd020  __alloca_probe  size=43 ===== */

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __chkstk
   
   Library: Visual Studio */

void __alloca_probe(void)

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 unaff_retaddr;
  undefined1 auStack_4 [4];
  
  puVar2 = (undefined4 *)((int)&stack0x00000000 - (int)in_EAX & ~-(uint)(&stack0x00000000 < in_EAX))
  ;
  for (puVar1 = (undefined4 *)((uint)auStack_4 & 0xfffff000); puVar2 < puVar1;
      puVar1 = puVar1 + -0x400) {
  }
  *puVar2 = unaff_retaddr;
  return;
}



/* ===== 6cd05d  FID_conflict:`vector_deleting_destructor'  size=76 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: virtual void * __thiscall CDaoRelationFieldInfo::`vector deleting destructor'(unsigned
   int)
    public: virtual void * __thiscall exception::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall std::exception::`vector deleting destructor'(unsigned int)
    public: virtual void * __thiscall logic_error::`vector deleting destructor'(unsigned int)
     5 names - too many to list
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

int * __thiscall FID_conflict__vector_deleting_destructor_(int *param_1,byte param_2)

{
  int *piVar1;
  
  if ((param_2 & 2) == 0) {
    thunk_EXT_FUN_6557c32f();
    piVar1 = param_1;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  else {
    piVar1 = param_1 + -1;
    _eh_vector_destructor_iterator_(param_1,0xc,*piVar1,thunk_EXT_FUN_6557c32f);
    if ((param_2 & 1) != 0) {
      operator_delete(piVar1);
    }
  }
  return piVar1;
}



/* ===== 6cd0b4  memmove_s  size=6 ===== */

errno_t __cdecl memmove_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  
  eVar1 = memmove_s(_Dst,_DstSize,_Src,_MaxCount);
  return eVar1;
}



/* ===== 6cd0ba  FUN_006cd0ba  size=156 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

_onexit_t FUN_006cd0ba(_onexit_t param_1)

{
  code *pcVar1;
  _onexit_t p_Var2;
  undefined4 uVar3;
  undefined4 local_24;
  int local_20 [5];
  undefined4 uStack_c;
  undefined *local_8;
  
  pcVar1 = DAT_0070d47c;
  local_8 = &DAT_0075d568;
  uStack_c = 0x6cd0c6;
  local_20[0] = (*DAT_0070d47c)(DAT_009e43b8);
  if (local_20[0] == -1) {
    p_Var2 = _onexit(param_1);
  }
  else {
    _lock(8);
    local_8 = (undefined *)0x0;
    local_20[0] = (*pcVar1)(DAT_009e43b8);
    local_24 = (*pcVar1)(DAT_009e43b4);
    pcVar1 = DAT_0070d488;
    uVar3 = (*DAT_0070d488)(param_1,local_20,&local_24);
    p_Var2 = (_onexit_t)__dllonexit(uVar3);
    DAT_009e43b8 = (*pcVar1)(local_20[0]);
    DAT_009e43b4 = (*pcVar1)(local_24);
    local_8 = (undefined *)0xfffffffe;
    FUN_006cd156();
  }
  return p_Var2;
}



/* ===== 6cd156  FUN_006cd156  size=9 ===== */

void FUN_006cd156(void)

{
  _unlock(8);
  return;
}



/* ===== 6cd15f  FUN_006cd15f  size=23 ===== */

int FUN_006cd15f(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_006cd0ba(param_1);
  return (iVar1 != 0) - 1;
}



/* ===== 6cd17c  free  size=6 ===== */

void __cdecl free(void *_Memory)

{
  free(_Memory);
  return;
}



/* ===== 6cd188  malloc  size=5 ===== */

void * __cdecl malloc(size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00cb5360. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = malloc(_Size);
  return pvVar1;
}



/* ===== 6cd1a0  __alloca_probe_16  size=22 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* Library Function - Single Match
    __alloca_probe_16
   
   Library: Visual Studio */

uint __alloca_probe_16(void)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = 4 - in_EAX & 0xf;
  return in_EAX + uVar1 | -(uint)CARRY4(in_EAX,uVar1);
}



/* ===== 6cd1b6  __alloca_probe_8  size=22 ===== */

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



/* ===== 6cd210  __allmul  size=52 ===== */

/* Library Function - Single Match
    __allmul
   
   Libraries: Visual Studio 2005 Debug, Visual Studio 2008 Debug */

longlong __allmul(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ===== 6cd250  __alldiv  size=170 ===== */

/* Library Function - Single Match
    __alldiv
   
   Library: Visual Studio */

undefined8 __alldiv(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ===== 6cd2fa  `eh_vector_constructor_iterator'  size=77 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    void __stdcall `eh vector constructor iterator'(void *,unsigned int,int,void (__thiscall*)(void
   *),void (__thiscall*)(void *))
   
   Libraries: Visual Studio 2005 Release, Visual Studio 2008 Release, Visual Studio 2010 Release */

void _eh_vector_constructor_iterator_
               (void *param_1,uint param_2,int param_3,_func_void_void_ptr *param_4,
               _func_void_void_ptr *param_5)

{
  void *in_stack_ffffffcc;
  undefined4 local_20;
  
  for (local_20 = 0; local_20 < param_3; local_20 = local_20 + 1) {
    (*param_4)(in_stack_ffffffcc);
  }
  FUN_006cd347();
  return;
}



/* ===== 6cd347  FUN_006cd347  size=24 ===== */

void FUN_006cd347(void)

{
  int unaff_EBP;
  
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    __ArrayUnwind(*(void **)(unaff_EBP + 8),*(uint *)(unaff_EBP + 0xc),*(int *)(unaff_EBP + -0x1c),
                  *(_func_void_void_ptr **)(unaff_EBP + 0x18));
  }
  return;
}



/* ===== 6cd366  _CxxThrowException  size=5 ===== */

void _CxxThrowException(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
                    /* WARNING: Could not recover jumptable at 0x00cb5b28. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _CxxThrowException(pExceptionObject,pThrowInfo);
  return;
}



/* ===== 6cd3e0  __aulldiv  size=104 ===== */

/* Library Function - Single Match
    __aulldiv
   
   Library: Visual Studio */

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



/* ===== 6cd450  __allrem  size=178 ===== */

/* Library Function - Single Match
    __allrem
   
   Library: Visual Studio */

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
    if ((int)(uVar11 - 1) < 0) goto LAB_006cd4fd;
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
    if (-1 < (int)(uVar11 - 1)) goto LAB_006cd4fd;
  }
  bVar13 = iVar5 != 0;
  iVar5 = -iVar5;
  iVar6 = -(uint)bVar13 - iVar6;
LAB_006cd4fd:
  return CONCAT44(iVar6,iVar5);
}



/* ===== 6cd520  sqrt  size=6 ===== */

double __cdecl sqrt(double _X)

{
  double dVar1;
  
  dVar1 = sqrt(_X);
  return dVar1;
}



/* ===== 6cd56e  _rotl  size=6 ===== */

uint __cdecl _rotl(uint _Val,int _Shift)

{
  uint uVar1;
  
  uVar1 = _rotl(_Val,_Shift);
  return uVar1;
}



/* ===== 6cd57a  sin  size=6 ===== */

double __cdecl sin(double _X)

{
  double dVar1;
  
  dVar1 = sin(_X);
  return dVar1;
}



/* ===== 6cd580  FUN_006cd580  size=145 ===== */

ulonglong __fastcall FUN_006cd580(undefined4 param_1,undefined4 param_2)

{
  ulonglong uVar1;
  uint uVar2;
  float fVar3;
  float10 in_ST0;
  uint local_20;
  float fStack_1c;
  
  if (DAT_009e43ac == 0) {
    uVar1 = (ulonglong)ROUND(in_ST0);
    local_20 = (uint)uVar1;
    fStack_1c = (float)(uVar1 >> 0x20);
    fVar3 = (float)in_ST0;
    if ((local_20 != 0) || (fVar3 = fStack_1c, (uVar1 & 0x7fffffff00000000) != 0)) {
      if ((int)fVar3 < 0) {
        uVar1 = uVar1 + (0x80000000 < (uint)-(float)(in_ST0 - (float10)(longlong)uVar1));
      }
      else {
        uVar2 = (uint)(0x80000000 < (uint)(float)(in_ST0 - (float10)(longlong)uVar1));
        uVar1 = CONCAT44((int)fStack_1c - (uint)(local_20 < uVar2),local_20 - uVar2);
      }
    }
    return uVar1;
  }
  return CONCAT44(param_2,(int)in_ST0);
}



/* ===== 6cd632  atan  size=6 ===== */

double __cdecl atan(double _X)

{
  double dVar1;
  
  dVar1 = atan(_X);
  return dVar1;
}



/* ===== 6cd63e  setjmp3  size=6 ===== */

void __cdecl setjmp3(void)

{
  setjmp3();
  return;
}



/* ===== 6cd644  memcmp  size=6 ===== */

int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  int iVar1;
  
  iVar1 = memcmp(_Buf1,_Buf2,_Size);
  return iVar1;
}



/* ===== 6cd64a  _rotl  size=6 ===== */

uint __cdecl _rotl(uint _Val,int _Shift)

{
  uint uVar1;
  
  uVar1 = _rotl(_Val,_Shift);
  return uVar1;
}



/* ===== 6cd65c  __RTDynamicCast  size=6 ===== */

void __RTDynamicCast(void)

{
  __RTDynamicCast();
  return;
}



/* ===== 6cd686  _recalloc  size=6 ===== */

void * __cdecl _recalloc(void *_Memory,size_t _Count,size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = _recalloc(_Memory,_Count,_Size);
  return pvVar1;
}



/* ===== 6cda80  terminate  size=6 ===== */

void __cdecl terminate(void)

{
                    /* WARNING: Subroutine does not return */
  terminate();
}



/* ===== 6cda88  __SEH_prolog4  size=69 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __SEH_prolog4
   
   Library: Visual Studio */

void __SEH_prolog4(undefined4 param_1,int param_2)

{
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *unaff_FS_OFFSET;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  param_2 = -param_2;
  *(undefined4 *)((int)auStack_1c + param_2 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + param_2 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + param_2 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + param_2 + 4) = DAT_007726e4 ^ (uint)&stack0x00000008;
  *(undefined4 *)((int)auStack_1c + param_2) = unaff_retaddr;
  *unaff_FS_OFFSET = (int)local_8;
  return;
}



/* ===== 6cdacd  __SEH_epilog4  size=20 ===== */

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __SEH_epilog4
   
   Library: Visual Studio */

void __SEH_epilog4(void)

{
  undefined4 *unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 unaff_retaddr;
  
  *unaff_FS_OFFSET = unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



/* ===== 6cdae1  FUN_006cdae1  size=262 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_006cdae1(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 unaff_retaddr;
  undefined4 local_32c;
  undefined4 local_328;
  
  _DAT_009e40e8 =
       (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4((int)&stack0xfffffffc,0x328) * 0x800 |
       (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)&local_32c < 0) * 0x80 |
       (uint)(&stack0x00000000 == (undefined1 *)0x32c) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT((uint)&local_32c & 0xff) & 1U) == 0) * 4 |
       (uint)(&stack0xfffffffc < (undefined1 *)0x328) | (uint)(in_ID & 1) * 0x200000 |
       (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  _DAT_009e40ec = &stack0x00000004;
  _DAT_009e4028 = 0x10001;
  _DAT_009e3fd0 = 0xc0000409;
  _DAT_009e3fd4 = 1;
  local_32c = DAT_007726e4;
  local_328 = DAT_007726e8;
  _DAT_009e3fdc = unaff_retaddr;
  _DAT_009e40b4 = in_GS;
  _DAT_009e40b8 = in_FS;
  _DAT_009e40bc = in_ES;
  _DAT_009e40c0 = in_DS;
  _DAT_009e40c4 = unaff_EDI;
  _DAT_009e40c8 = unaff_ESI;
  _DAT_009e40cc = unaff_EBX;
  _DAT_009e40d0 = param_2;
  _DAT_009e40d4 = param_1;
  _DAT_009e40d8 = in_EAX;
  _DAT_009e40dc = unaff_EBP;
  DAT_009e40e0 = unaff_retaddr;
  _DAT_009e40e4 = in_CS;
  _DAT_009e40f0 = in_SS;
  DAT_009e4020 = func_0x02d60c3d();
  _crt_debugger_hook(1);
  func_0x02d90665(0);
  func_0x02d60aec(&PTR_DAT_0072b644);
  if (DAT_009e4020 == 0) {
    _crt_debugger_hook(1);
  }
  uVar1 = func_0x02db03ac(0xc0000409);
  func_0x02d60531(uVar1);
  return;
}



/* ===== 6cdbe8  _unlock  size=6 ===== */

void __cdecl _unlock(int _File)

{
  _unlock(_File);
  return;
}



/* ===== 6cdbee  __dllonexit  size=6 ===== */

void __dllonexit(void)

{
  __dllonexit();
  return;
}



/* ===== 6cdbfa  _lock  size=5 ===== */

void __cdecl _lock(int _File)

{
                    /* WARNING: Could not recover jumptable at 0x00cb5c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _lock(_File);
  return;
}



/* ===== 6cdc06  except_handler4_common  size=5 ===== */

void __cdecl except_handler4_common(void)

{
                    /* WARNING: Could not recover jumptable at 0x00cb5c38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  except_handler4_common();
  return;
}



/* ===== 6cdc0c  FUN_006cdc0c  size=45 ===== */

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */

undefined4 FUN_006cdc0c(void)

{
  return 1;
}



/* ===== 6cdc5c  __get_sse2_info  size=98 ===== */

/* WARNING: Removing unreachable block (ram,0x006cdc99) */
/* WARNING: Removing unreachable block (ram,0x006cdc86) */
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
  if (((local_8 & 0x4000000) == 0) || (iVar2 = FUN_006cdc0c(), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 6cdccb  __CxxUnhandledExceptionFilter  size=66 ===== */

/* Library Function - Single Match
    long __stdcall __CxxUnhandledExceptionFilter(struct _EXCEPTION_POINTERS *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

long __CxxUnhandledExceptionFilter(_EXCEPTION_POINTERS *param_1)

{
  PEXCEPTION_RECORD pEVar1;
  ULONG_PTR UVar2;
  
  pEVar1 = param_1->ExceptionRecord;
  if (((pEVar1->ExceptionCode == 0xe06d7363) && (pEVar1->NumberParameters == 3)) &&
     ((UVar2 = pEVar1->ExceptionInformation[0], UVar2 == 0x19930520 ||
      (((UVar2 == 0x19930521 || (UVar2 == 0x19930522)) || (UVar2 == 0x1994000)))))) {
                    /* WARNING: Subroutine does not return */
    terminate();
  }
  return 0;
}



/* ===== 6cdd1c  _amsg_exit  size=6 ===== */

void __cdecl _amsg_exit(int param_1)

{
  _amsg_exit(param_1);
  return;
}



/* ===== 6cdd90  __ValidateImageBase  size=53 ===== */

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



/* ===== 6cddd0  __FindPESection  size=68 ===== */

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



/* ===== 6cde20  __IsNonwritableInCurrentImage  size=166 ===== */

/* Library Function - Single Match
    __IsNonwritableInCurrentImage
   
   Library: Visual Studio 2008 Release */

BOOL __cdecl __IsNonwritableInCurrentImage(PBYTE pTarget)

{
  uint uVar1;
  BOOL BVar2;
  PIMAGE_SECTION_HEADER p_Var3;
  int *unaff_FS_OFFSET;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x75d5f0;
  *unaff_FS_OFFSET = (int)&local_14;
  local_8 = 0;
  BVar2 = __ValidateImageBase((PBYTE)&IMAGE_DOS_HEADER_00400000);
  if (BVar2 != 0) {
    p_Var3 = __FindPESection((PBYTE)&IMAGE_DOS_HEADER_00400000,(DWORD_PTR)(pTarget + -0x400000));
    if (p_Var3 != (PIMAGE_SECTION_HEADER)0x0) {
      uVar1 = p_Var3->Characteristics;
      *unaff_FS_OFFSET = local_14;
      return ~(uVar1 >> 0x1f) & 1;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return 0;
}



/* ===== 6cdede  initterm  size=5 ===== */

void __cdecl initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x00cb5c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}



/* ===== 6cdee4  initterm_e  size=6 ===== */

void __cdecl initterm_e(void)

{
  initterm_e();
  return;
}



/* ===== 6cdef0  __invoke_watson_if_error  size=33 ===== */

/* Library Function - Single Match
    __invoke_watson_if_error
   
   Library: Visual Studio 2010 Release */

void __cdecl
__invoke_watson_if_error
          (errno_t _ExpressionError,wchar_t *_Expression,wchar_t *_Function,wchar_t *_File,
          uint _Line,uintptr_t _Reserved)

{
  if (_ExpressionError != 0) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson(_Expression,_Function,_File,_Line,_Reserved);
  }
  return;
}



/* ===== 6cdf5e  FUN_006cdf5e  size=150 ===== */

void FUN_006cdf5e(void)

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
  if ((DAT_007726e4 == 0xbb40e64e) || ((DAT_007726e4 & 0xffff0000) == 0)) {
    func_0x02da00c3(&local_c);
    uVar4 = local_8 ^ local_c;
    uVar1 = func_0x02da0a11();
    uVar2 = func_0x02d90747();
    uVar3 = func_0x02d70b27();
    func_0x02d90db3(&local_14);
    DAT_007726e4 = uVar4 ^ uVar1 ^ uVar2 ^ uVar3 ^ local_10 ^ local_14;
    if (DAT_007726e4 == 0xbb40e64e) {
      DAT_007726e4 = 0xbb40e64f;
    }
    else if ((DAT_007726e4 & 0xffff0000) == 0) {
      DAT_007726e4 = DAT_007726e4 | DAT_007726e4 << 0x10;
    }
  }
  DAT_007726e8 = ~DAT_007726e4;
  return;
}



/* ===== 6cdff4  _crt_debugger_hook  size=6 ===== */

void __cdecl _crt_debugger_hook(int param_1)

{
  _crt_debugger_hook(param_1);
  return;
}



/* ===== 6cdffa  thunk_EXT_FUN_6557c32f  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_6557c32f(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6ce000  _invoke_watson  size=6 ===== */

void __cdecl
_invoke_watson(wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,uint param_4,uintptr_t param_5)

{
                    /* WARNING: Subroutine does not return */
  _invoke_watson(param_1,param_2,param_3,param_4,param_5);
}



/* ===== 6ce1d0  FUN_006ce1d0  size=17 ===== */

void FUN_006ce1d0(undefined *param_1)

{
  PTR_FUN_00772720 = param_1;
  return;
}



/* ===== 6ce1f0  _com_issue_error  size=21 ===== */

/* Library Function - Single Match
    void __stdcall _com_issue_error(long)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void _com_issue_error(long param_1)

{
  (*(code *)PTR_FUN_00772720)(param_1,0);
  return;
}



/* ===== 6ce210  FUN_006ce210  size=117 ===== */

void FUN_006ce210(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  HRESULT HVar2;
  IErrorInfo *local_8;
  
  local_8 = (IErrorInfo *)0x0;
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)*param_2)(param_2,&DAT_0072b660,&param_2);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*param_2 + 0xc))(param_2,param_3);
      (**(code **)(*param_2 + 8))(param_2);
      if (iVar1 == 0) {
        HVar2 = GetErrorInfo(0,&local_8);
        if (HVar2 != 0) {
          local_8 = (IErrorInfo *)0x0;
        }
      }
    }
  }
  (*(code *)PTR_FUN_00772720)(param_1,local_8);
  return;
}



/* ===== 6ce290  _com_dispatch_method  size=71 ===== */

/* Library Function - Single Match
    long __cdecl _com_dispatch_method(struct IDispatch *,long,unsigned short,unsigned short,void
   *,unsigned short const *,...)
   
   Library: Visual Studio 2008 Release */

long __cdecl
_com_dispatch_method
          (IDispatch *param_1,long param_2,ushort param_3,ushort param_4,void *param_5,
          ushort *param_6,...)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = FUN_006ce810(param_1,param_2,_param_3,_param_4,param_5,param_6,&stack0x0000001c,&local_8);
  if (iVar1 < 0) {
    (*(code *)PTR_FUN_00772720)(iVar1,local_8);
  }
  return iVar1;
}



/* ===== 6ce2e0  _com_dispatch_propget  size=37 ===== */

/* Library Function - Single Match
    long __stdcall _com_dispatch_propget(struct IDispatch *,long,unsigned short,void *)
   
   Library: Visual Studio 2008 Release */

long _com_dispatch_propget(IDispatch *param_1,long param_2,ushort param_3,void *param_4)

{
  long lVar1;
  
  lVar1 = _com_dispatch_method(param_1,param_2,2,param_3,param_4,(ushort *)0x0);
  return lVar1;
}



/* ===== 6ce310  _com_dispatch_propput  size=99 ===== */

/* Library Function - Single Match
    long __cdecl _com_dispatch_propput(struct IDispatch *,long,unsigned short,...)
   
   Library: Visual Studio 2008 Release */

long __cdecl _com_dispatch_propput(IDispatch *param_1,long param_2,ushort param_3,...)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_c;
  ushort local_8 [2];
  
  local_8[0] = param_3;
  local_8[1] = 0;
  if ((param_3 == 9) || (uVar1 = 4, param_3 == 0xd)) {
    uVar1 = 8;
  }
  iVar2 = FUN_006ce810(param_1,param_2,uVar1,0,0,local_8,&stack0x00000010,&local_c);
  if (iVar2 < 0) {
    (*(code *)PTR_FUN_00772720)(iVar2,local_c);
  }
  return iVar2;
}



/* ===== 6ce380  FUN_006ce380  size=26 ===== */

uint FUN_006ce380(uint param_1)

{
  if (0 < (int)param_1) {
    param_1 = param_1 & 0xffff | 0x80070000;
  }
  return param_1;
}



/* ===== 6ce3a0  _variant_t  size=110 ===== */

/* Library Function - Single Match
    public: __thiscall _variant_t::_variant_t(long,unsigned short)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

void __thiscall _variant_t::_variant_t(_variant_t *this,long param_1,ushort param_2)

{
  _variant_t *extraout_EAX;
  ushort extraout_CX;
  
  if (param_2 != 3) {
    if (param_2 == 10) goto LAB_006ce3cd;
    if (param_2 != 0xb) {
      _com_issue_error(-0x7ff8ffa9);
      this = extraout_EAX;
      param_2 = extraout_CX;
    }
  }
  if (param_2 != 10) {
    if (param_2 == 0xb) {
      *(ushort *)(this + 8) = -(ushort)(param_1 != 0);
      *(undefined2 *)this = 0xb;
      return;
    }
    *(long *)(this + 8) = param_1;
    *(undefined2 *)this = 3;
    return;
  }
LAB_006ce3cd:
  *(long *)(this + 8) = param_1;
  *(undefined2 *)this = 10;
  return;
}



/* ===== 6ce420  FUN_006ce420  size=352 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_006ce420(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  OLECHAR *psz;
  BSTR pOVar4;
  int *unaff_FS_OFFSET;
  OLECHAR aOStack_58 [4];
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  uint local_3c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x75d610;
  local_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_14;
  if (param_1 != 0) {
    iStack_40 = param_1;
    uStack_44 = 0x6ce46c;
    iVar1 = func_0x02d4000c();
    uStack_44 = 0;
    uStack_48 = 0;
    iStack_50 = param_1;
    aOStack_58[2] = L'\0';
    aOStack_58[3] = L'\0';
    aOStack_58[0] = L'\0';
    aOStack_58[1] = L'\0';
    iStack_4c = iVar1 + 1;
    iVar2 = func_0x02d609f2();
    if (iVar2 == 0) {
      uVar3 = func_0x02d80eb1();
      if (0 < (int)uVar3) {
        uVar3 = uVar3 & 0xffff | 0x80070000;
      }
      _com_issue_error(uVar3);
    }
    local_8 = 0;
    if (iVar2 < 0x1000) {
      psz = aOStack_58;
    }
    else {
      psz = malloc(iVar2 * 2);
    }
    local_8 = 0xfffffffe;
    if (psz == (OLECHAR *)0x0) {
      _com_issue_error(-0x7ff8fff2);
    }
    iVar1 = func_0x02d609f2(0,0,param_1,iVar1 + 1,psz,iVar2);
    if (iVar1 == 0) {
      if (0xfff < iVar2) {
        free(psz);
      }
      uVar3 = func_0x02d80eb1();
      if (0 < (int)uVar3) {
        uVar3 = uVar3 & 0xffff | 0x80070000;
      }
      _com_issue_error(uVar3);
    }
    pOVar4 = SysAllocString(psz);
    if (0xfff < iVar2) {
      free(psz);
    }
    if (pOVar4 == (BSTR)0x0) {
      _com_issue_error(-0x7ff8fff2);
    }
  }
  *unaff_FS_OFFSET = local_14;
  FUN_006ccf30();
  return;
}



/* ===== 6ce5a0  FUN_006ce5a0  size=284 ===== */

void * FUN_006ce5a0(short *param_1)

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007087b0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 == (short *)0x0) {
    *unaff_FS_OFFSET = local_10;
    return (void *)0x0;
  }
  psVar2 = param_1;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  iVar6 = ((int)psVar2 - (int)(param_1 + 1) >> 1) + 1;
  uVar3 = func_0x02d90ae0(0,0,param_1,iVar6,0,0,0,0);
  if (uVar3 == 0) {
    uVar4 = func_0x02d80eb1();
    if (0 < (int)uVar4) {
      uVar4 = uVar4 & 0xffff | 0x80070000;
    }
    _com_issue_error(uVar4);
  }
  local_8 = 0;
  pvVar5 = operator_new(uVar3);
  local_8 = 0xffffffff;
  if (pvVar5 == (void *)0x0) {
    _com_issue_error(-0x7ff8fff2);
    return (void *)0x6ce653;
  }
  iVar6 = func_0x02d90ae0(0,0,param_1,iVar6,pvVar5,uVar3,0,0);
  if (iVar6 == 0) {
    operator_delete(pvVar5);
    uVar3 = func_0x02d80eb1();
    if (0 < (int)uVar3) {
      uVar3 = uVar3 & 0xffff | 0x80070000;
    }
    _com_issue_error(uVar3);
  }
  *unaff_FS_OFFSET = local_10;
  return pvVar5;
}



/* ===== 6ce6c0  _com_error  size=58 ===== */

/* Library Function - Single Match
    public: __thiscall _com_error::_com_error(long,struct IErrorInfo *,bool)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

_com_error * __thiscall
_com_error::_com_error(_com_error *this,long param_1,IErrorInfo *param_2,bool param_3)

{
  *(long *)(this + 4) = param_1;
  *(undefined ***)this = &PTR_FUN_0072b670;
  *(IErrorInfo **)(this + 8) = param_2;
  *(undefined4 *)(this + 0xc) = 0;
  if ((param_2 != (IErrorInfo *)0x0) && (param_3)) {
    (*param_2->lpVtbl->AddRef)(param_2);
  }
  return this;
}



/* ===== 6ce740  FUN_006ce740  size=48 ===== */

void FUN_006ce740(undefined4 param_1,undefined4 param_2)

{
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = &PTR_FUN_0072b670;
  local_10 = param_1;
  local_c = param_2;
  local_8 = 0;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(&local_14,(ThrowInfo *)&DAT_0075d684);
}



/* ===== 6ce780  _com_error  size=57 ===== */

/* Library Function - Single Match
    public: __thiscall _com_error::_com_error(class _com_error const &)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

_com_error * __thiscall _com_error::_com_error(_com_error *this,_com_error *param_1)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_0072b670;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  piVar1 = *(int **)(param_1 + 8);
  *(int **)(this + 8) = piVar1;
  *(undefined4 *)(this + 0xc) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return this;
}



/* ===== 6ce7c0  FUN_006ce7c0  size=80 ===== */

undefined4 * __thiscall FUN_006ce7c0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[2];
  *param_1 = &PTR_FUN_0072b670;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  if (param_1[3] != 0) {
    iVar2 = func_0x02d5095f();
    if (iVar2 != 0) {
      func_0x02d508c6(iVar2,0,param_1[3]);
    }
  }
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6ce810  FUN_006ce810  size=1176 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_006ce810(int *param_1,undefined4 param_2,uint param_3,ushort param_4,undefined8 *param_5,
                 ushort *param_6,int *param_7,undefined4 *param_8)

{
  ushort uVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  HRESULT HVar5;
  undefined1 ***pppuVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  ushort uVar12;
  int iVar13;
  int *unaff_FS_OFFSET;
  undefined1 **ppuStack_8c;
  uint local_7c;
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
  undefined1 *local_44;
  undefined1 *local_40;
  undefined4 *local_3c;
  int local_38;
  uint local_34;
  _union_2683 local_30;
  uint local_20;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x75d6b8;
  local_7c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&local_7c;
  *unaff_FS_OFFSET = (int)&local_14;
  local_20 = local_7c;
  puVar11 = &local_7c;
  if (param_1 == (int *)0x0) goto LAB_006cebae;
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = 0;
  }
  local_40 = (undefined1 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = 0;
  local_34 = 0;
  puVar11 = &local_7c;
  if (param_6 != (ushort *)0x0) {
    local_38 = func_0x02db0492();
    puVar11 = (uint *)local_1c;
  }
  local_1c = (undefined1 *)puVar11;
  local_4c = 0xfffffffd;
  if ((param_3 & 0xc) != 0) {
    puVar11 = (uint *)local_1c;
    if (local_38 == 0) goto LAB_006cebae;
    local_34 = 1;
    local_3c = &local_4c;
  }
  if (local_38 != 0) {
    local_1c = (undefined1 *)&local_7c;
    local_44 = (undefined1 *)&local_7c;
    local_8 = 0xfffffffe;
    ppuStack_8c = (undefined1 **)0x6ce8db;
    memset(&local_7c,0,local_38 * 0x10);
    local_40 = (undefined1 *)&local_7c;
    pppuVar6 = &ppuStack_8c + local_38 * 4;
    uVar1 = *param_6;
    puVar7 = param_6;
    while (uVar1 != 0) {
      uVar1 = *puVar7;
      uVar12 = uVar1 & 0xf7ff;
      *(ushort *)pppuVar6 = uVar12;
      if (0x4002 < uVar12) {
        switch(uVar12) {
        case 0x4003:
        case 0x4004:
        case 0x4005:
        case 0x4006:
        case 0x4007:
        case 0x4008:
        case 0x4009:
        case 0x400a:
        case 0x400b:
        case 0x400c:
        case 0x400d:
        case 0x400e:
        case 0x4010:
        case 0x4011:
        case 0x4012:
        case 0x4013:
        case 0x4014:
        case 0x4015:
        case 0x4016:
        case 0x4017:
        case 0x4019:
        case 0x4024:
          break;
        default:
switchD_006ce936_caseD_f:
          puVar11 = (uint *)local_1c;
          if ((uVar1 & 0x2000) == 0) goto LAB_006cebae;
        }
switchD_006ce936_caseD_3:
        piVar2 = param_7 + 1;
        pppuVar6[2] = (undefined1 **)*param_7;
        goto LAB_006cea0d;
      }
      if (uVar12 == 0x4002) goto switchD_006ce936_caseD_3;
      switch(uVar12) {
      case 2:
      case 0x12:
        piVar2 = param_7 + 1;
        *(short *)(pppuVar6 + 2) = (short)*param_7;
        break;
      case 3:
      case 8:
      case 9:
      case 10:
      case 0xd:
      case 0x13:
      case 0x16:
      case 0x17:
      case 0x19:
      case 0x24:
        goto switchD_006ce936_caseD_3;
      case 4:
        *(undefined2 *)pppuVar6 = 5;
      case 5:
      case 7:
      case 0x14:
      case 0x15:
        piVar2 = param_7 + 2;
        pppuVar6[2] = (undefined1 **)*param_7;
        pppuVar6[3] = (undefined1 **)param_7[1];
        break;
      case 6:
        piVar2 = param_7 + 1;
        puVar4 = (undefined4 *)*param_7;
        pppuVar6[2] = (undefined1 **)*puVar4;
        pppuVar6[3] = (undefined1 **)puVar4[1];
        break;
      case 0xb:
        piVar2 = param_7 + 1;
        *(ushort *)(pppuVar6 + 2) = -(ushort)((short)*param_7 != 0);
        break;
      case 0xc:
        piVar2 = param_7 + 1;
        puVar4 = (undefined4 *)*param_7;
        *pppuVar6 = (undefined1 **)*puVar4;
        pppuVar6[1] = (undefined1 **)puVar4[1];
        pppuVar6[2] = (undefined1 **)puVar4[2];
        pppuVar6[3] = (undefined1 **)puVar4[3];
        break;
      case 0xe:
        piVar2 = param_7 + 1;
        puVar4 = (undefined4 *)*param_7;
        *pppuVar6 = (undefined1 **)*puVar4;
        pppuVar6[1] = (undefined1 **)puVar4[1];
        pppuVar6[2] = (undefined1 **)puVar4[2];
        pppuVar6[3] = (undefined1 **)puVar4[3];
        *(undefined2 *)pppuVar6 = 0xe;
        break;
      default:
        goto switchD_006ce936_caseD_f;
      case 0x10:
      case 0x11:
        piVar2 = param_7 + 1;
        *(char *)(pppuVar6 + 2) = (char)*param_7;
      }
LAB_006cea0d:
      pppuVar6 = pppuVar6 + -4;
      puVar7 = puVar7 + 1;
      param_7 = piVar2;
      uVar1 = *puVar7;
    }
    puVar3 = &local_7c + local_34 * 4;
    puVar7 = param_6 + (local_38 - local_34) + -1;
    iVar13 = 0;
    puVar11 = &local_7c;
    if (param_6 <= puVar7) {
      while (puVar11 = (uint *)local_44, (*puVar7 & 0xbfff) == 0x80c) {
        puVar9 = puVar3;
        if ((*puVar7 & 0x4000) != 0) {
          puVar9 = (uint *)puVar3[2];
        }
        if (((short)*puVar9 != 10) || (puVar9[2] != 0x80020004)) break;
        iVar13 = iVar13 + 1;
        puVar3 = puVar3 + 4;
        puVar7 = puVar7 + -1;
        if (puVar7 < param_6) break;
      }
    }
    if (iVar13 != 0) {
      uVar10 = 0;
      if (local_34 != 0) {
        do {
          puVar4 = (undefined4 *)((int)puVar11 + uVar10 * 0x10);
          puVar8 = (undefined4 *)((int)puVar11 + (uVar10 + iVar13) * 0x10);
          *puVar8 = *puVar4;
          puVar8[1] = puVar4[1];
          puVar8[2] = puVar4[2];
          puVar8[3] = puVar4[3];
          uVar10 = uVar10 + 1;
        } while (uVar10 < local_34);
      }
      local_38 = local_38 - iVar13;
      local_40 = local_40 + iVar13 * 0x10;
    }
  }
  VariantInit((VARIANTARG *)&local_30.n2);
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_48 = 0xffffffff;
  ppuStack_8c = &local_40;
  iVar13 = (**(code **)(*param_1 + 0x18))(param_1,param_2,&DAT_0072b674,0,param_3);
  if (iVar13 < 0) {
    VariantClear((VARIANTARG *)&local_30.n2);
    puVar11 = (uint *)local_1c;
    if (iVar13 == -0x7ffdfff7) {
      FUN_006cef10(&local_6c,param_8);
      puVar11 = (uint *)local_1c;
    }
    goto LAB_006cebae;
  }
  puVar11 = (uint *)local_1c;
  if ((param_4 == 0) || (param_5 == (undefined8 *)0x0)) goto LAB_006cebae;
  if ((param_4 != 0xc) &&
     ((param_4 != (ushort)local_30._0_4_ &&
      (HVar5 = VariantChangeType((VARIANTARG *)&local_30.n2,(VARIANTARG *)&local_30,0,param_4),
      HVar5 < 0)))) {
    VariantClear((VARIANTARG *)&local_30.n2);
    puVar11 = (uint *)local_1c;
    goto LAB_006cebae;
  }
  puVar11 = (uint *)local_1c;
  if (0x4002 < param_4) {
    switch(param_4) {
    case 0x4003:
    case 0x4007:
    case 0x4009:
    case 0x400c:
    case 0x4010:
    case 0x4013:
    case 0x4014:
      goto switchD_006cebf3_caseD_3;
    case 0x4004:
    case 0x4006:
    case 0x400a:
    case 0x400d:
    case 0x4011:
    case 0x4015:
    case 0x4016:
    case 0x4019:
switchD_006cebf3_caseD_9:
      *(uint *)param_5 = CONCAT22(local_30._10_2_,CONCAT11(local_30._9_1_,local_30._8_1_));
      break;
    default:
switchD_006cebf3_caseD_f:
      if ((param_4 & 0x2000) == 0) {
        VariantClear((VARIANTARG *)&local_30.n2);
        puVar11 = (uint *)local_1c;
        break;
      }
    case 0x4005:
    case 0x4008:
    case 0x400b:
    case 0x400e:
    case 0x4012:
    case 0x4017:
    case 0x4024:
switchD_006cebf3_caseD_a:
      *(uint *)param_5 = CONCAT22(local_30._10_2_,CONCAT11(local_30._9_1_,local_30._8_1_));
    }
    goto LAB_006cebae;
  }
  if (param_4 == 0x4002) {
switchD_006cebf3_caseD_3:
    *(uint *)param_5 = CONCAT22(local_30._10_2_,CONCAT11(local_30._9_1_,local_30._8_1_));
  }
  else {
    switch(param_4) {
    case 2:
      *(ushort *)param_5 = CONCAT11(local_30._9_1_,local_30._8_1_);
      break;
    case 3:
    case 8:
    case 0x16:
      goto switchD_006cebf3_caseD_3;
    case 4:
      *(uint *)param_5 = CONCAT22(local_30._10_2_,CONCAT11(local_30._9_1_,local_30._8_1_));
      break;
    case 5:
    case 7:
      *param_5 = CONCAT44(local_30._12_4_,
                          CONCAT22(local_30._10_2_,CONCAT11(local_30._9_1_,local_30._8_1_)));
      break;
    case 6:
    case 0x15:
      *(uint *)param_5 = CONCAT22(local_30._10_2_,CONCAT11(local_30._9_1_,local_30._8_1_));
      *(undefined4 *)((int)param_5 + 4) = local_30._12_4_;
      break;
    case 9:
    case 0xd:
    case 0x17:
      goto switchD_006cebf3_caseD_9;
    case 10:
    case 0x13:
    case 0x19:
    case 0x24:
      goto switchD_006cebf3_caseD_a;
    case 0xb:
      *(ushort *)param_5 = CONCAT11(local_30._9_1_,local_30._8_1_);
      break;
    case 0xc:
      *(undefined4 *)param_5 = local_30._0_4_;
      *(ULONG *)((int)param_5 + 4) = local_30.decVal.Hi32;
      *(uint *)(param_5 + 1) = CONCAT22(local_30._10_2_,CONCAT11(local_30._9_1_,local_30._8_1_));
      *(undefined4 *)((int)param_5 + 0xc) = local_30._12_4_;
      break;
    case 0xe:
      *(undefined4 *)param_5 = local_30._0_4_;
      *(ULONG *)((int)param_5 + 4) = local_30.decVal.Hi32;
      *(uint *)(param_5 + 1) = CONCAT22(local_30._10_2_,CONCAT11(local_30._9_1_,local_30._8_1_));
      *(undefined4 *)((int)param_5 + 0xc) = local_30._12_4_;
      break;
    default:
      goto switchD_006cebf3_caseD_f;
    case 0x10:
      *(undefined1 *)param_5 = local_30._8_1_;
      break;
    case 0x11:
      *(undefined1 *)param_5 = local_30._8_1_;
      break;
    case 0x12:
      *(ushort *)param_5 = CONCAT11(local_30._9_1_,local_30._8_1_);
      break;
    case 0x14:
      *(uint *)param_5 = CONCAT22(local_30._10_2_,CONCAT11(local_30._9_1_,local_30._8_1_));
      *(undefined4 *)((int)param_5 + 4) = local_30._12_4_;
    }
  }
LAB_006cebae:
  local_1c = (undefined1 *)puVar11;
  *unaff_FS_OFFSET = local_14;
  FUN_006ccf30();
  return;
}



/* ===== 6cedf0  FUN_006cedf0  size=72 ===== */

int FUN_006cedf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  IErrorInfo *local_8;
  
  iVar1 = FUN_006ce810(param_1,param_2,param_3,param_4,param_5,param_6,&stack0x0000001c,&local_8);
  if (iVar1 < 0) {
    SetErrorInfo(0,local_8);
  }
  return iVar1;
}



/* ===== 6cee40  FUN_006cee40  size=37 ===== */

void FUN_006cee40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006cedf0(param_1,param_2,2,param_3,param_4,0);
  return;
}



/* ===== 6cee70  FUN_006cee70  size=100 ===== */

int FUN_006cee70(undefined4 param_1,undefined4 param_2,short param_3)

{
  undefined4 uVar1;
  int iVar2;
  IErrorInfo *local_c;
  short local_8 [2];
  
  local_8[0] = param_3;
  local_8[1] = 0;
  if ((param_3 == 9) || (uVar1 = 4, param_3 == 0xd)) {
    uVar1 = 8;
  }
  iVar2 = FUN_006ce810(param_1,param_2,uVar1,0,0,local_8,&stack0x00000010,&local_c);
  if (iVar2 < 0) {
    SetErrorInfo(0,local_c);
  }
  return iVar2;
}



/* ===== 6ceee0  FUN_006ceee0  size=40 ===== */

int FUN_006ceee0(ushort param_1)

{
  if (0xfdff < param_1) {
    return -0x7ffb0001;
  }
  return param_1 + 0x80040200;
}



/* ===== 6cef10  FUN_006cef10  size=266 ===== */

int FUN_006cef10(ICreateErrorInfo *param_1,void **param_2)

{
  ushort uVar1;
  code *pcVar2;
  ICreateErrorInfo *pIVar3;
  void **ppvObject;
  HRESULT HVar4;
  
  pIVar3 = param_1;
  if (param_1[6].lpVtbl != (ICreateErrorInfoVtbl *)0x0) {
    (*(code *)param_1[6].lpVtbl)(param_1);
  }
  ppvObject = param_2;
  param_1 = (ICreateErrorInfo *)0x0;
  if (param_2 != (void **)0x0) {
    HVar4 = CreateErrorInfo(&param_1);
    if (-1 < HVar4) {
      (*param_1->lpVtbl->SetGUID)(param_1,(GUID *)&DAT_0072557c);
      if (pIVar3[1].lpVtbl != (ICreateErrorInfoVtbl *)0x0) {
        (*param_1->lpVtbl->SetSource)(param_1,(LPOLESTR)pIVar3[1].lpVtbl);
      }
      if (pIVar3[2].lpVtbl != (ICreateErrorInfoVtbl *)0x0) {
        (*param_1->lpVtbl->SetDescription)(param_1,(LPOLESTR)pIVar3[2].lpVtbl);
      }
      if (pIVar3[3].lpVtbl != (ICreateErrorInfoVtbl *)0x0) {
        (*param_1->lpVtbl->SetHelpFile)(param_1,(LPOLESTR)pIVar3[3].lpVtbl);
      }
      (*param_1->lpVtbl->SetHelpContext)(param_1,(DWORD)pIVar3[4].lpVtbl);
      HVar4 = (*param_1->lpVtbl->QueryInterface)(param_1,(IID *)&DAT_0072b684,ppvObject);
      if (HVar4 < 0) {
        *ppvObject = (void *)0x0;
      }
      (*param_1->lpVtbl->Release)(param_1);
    }
  }
  pcVar2 = DAT_0070d690;
  if (pIVar3[1].lpVtbl != (ICreateErrorInfoVtbl *)0x0) {
    (*DAT_0070d690)(pIVar3[1].lpVtbl);
  }
  if (pIVar3[2].lpVtbl != (ICreateErrorInfoVtbl *)0x0) {
    (*pcVar2)(pIVar3[2].lpVtbl);
  }
  if (pIVar3[3].lpVtbl != (ICreateErrorInfoVtbl *)0x0) {
    (*pcVar2)(pIVar3[3].lpVtbl);
  }
  uVar1 = *(ushort *)&pIVar3->lpVtbl;
  if (uVar1 != 0) {
    if (0xfdff < uVar1) {
      return -0x7ffb0001;
    }
    return uVar1 + 0x80040200;
  }
  return (int)pIVar3[7].lpVtbl;
}



/* ===== 6cf01a  thunk_EXT_FUN_772b1af0  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b1af0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf020  thunk_EXT_FUN_772b7040  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b7040(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf026  thunk_EXT_FUN_772b9fc0  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b9fc0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf02c  thunk_EXT_FUN_772d27e0  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772d27e0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf032  thunk_EXT_FUN_772b9a70  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b9a70(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf038  thunk_EXT_FUN_772d2940  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772d2940(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf03e  thunk_EXT_FUN_772b3770  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b3770(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf044  thunk_EXT_FUN_772b6c40  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b6c40(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf04a  thunk_EXT_FUN_772d2230  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772d2230(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf050  thunk_EXT_FUN_772b7730  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b7730(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf056  thunk_EXT_FUN_772b8900  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b8900(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf05c  thunk_EXT_FUN_772b9b90  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b9b90(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf062  thunk_EXT_FUN_772aed70  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772aed70(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf068  thunk_EXT_FUN_772b9e60  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b9e60(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf06e  thunk_EXT_FUN_772afb00  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772afb00(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf074  thunk_EXT_FUN_772b00a0  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b00a0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf07a  thunk_EXT_FUN_772b75a0  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b75a0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf080  thunk_EXT_FUN_772ba3e0  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772ba3e0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf086  thunk_EXT_FUN_772badf0  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772badf0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf09e  thunk_EXT_FUN_772b7900  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b7900(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0a4  thunk_EXT_FUN_772dae20  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772dae20(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0aa  thunk_EXT_FUN_772b9c80  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_772b9c80(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0b0  thunk_EXT_FUN_653c8c08  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_653c8c08(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0b6  thunk_EXT_FUN_6534cea0  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_6534cea0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0c2  thunk_EXT_FUN_771b51c0  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_771b51c0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0c8  thunk_EXT_FUN_771c3370  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_771c3370(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0ce  thunk_EXT_FUN_771b2d40  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_771b2d40(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0d4  thunk_EXT_FUN_771b4050  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_771b4050(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0da  thunk_EXT_FUN_771b5410  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_771b5410(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0e0  thunk_EXT_FUN_771c5e40  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_771c5e40(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0e6  thunk_EXT_FUN_771c2aa0  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_771c2aa0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0ec  thunk_EXT_FUN_771c2370  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_771c2370(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0f2  thunk_EXT_FUN_771b2d90  size=6 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_771b2d90(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ===== 6cf0f8  thunk_EXT_FUN_771c32b0  size=5 ===== */

/* WARNING: Control flow encountered bad instruction data */

void thunk_EXT_FUN_771c32b0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



