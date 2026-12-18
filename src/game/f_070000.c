/* ===== 4706e0  FUN_004706e0  size=101 ===== */

void __thiscall FUN_004706e0(int param_1,undefined1 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  void *pvStack_174;
  int iStack_170;
  int iStack_16c;
  char *pcStack_168;
  int iStack_164;
  int iStack_160;
  char acStack_15c [16];
  char *pcStack_14c;
  int iStack_148;
  int iStack_144;
  char acStack_140 [16];
  void *pvStack_130;
  int iStack_12c;
  int iStack_128;
  undefined1 auStack_124 [260];
  uint local_20;
  void *pvStack_1c;
  int iStack_18;
  int iStack_14;
  void *pvStack_10;
  int iStack_c;
  int iStack_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_00470cb0(&param_3);
  *(undefined4 *)(param_1 + 0x1d8) = uVar1;
  switch(param_2) {
  case 0:
    param_3 = FUN_00514260(param_3,s_dddddd_00714084,param_1 + 0x1e4,param_1 + 0x1e8,param_1 + 0x1ec
                           ,param_1 + 0x1f0,param_1 + 500,param_1 + 0x1f8);
    *(undefined1 *)(param_1 + 0x1dc) = 1;
    FUN_00470ce0();
    break;
  case 1:
    iStack_8 = FUN_00470cb0(&param_3);
    for (iStack_c = 0; iStack_c < iStack_8; iStack_c = iStack_c + 1) {
      pvStack_10 = operator_new(0x11);
      param_3 = FUN_00514260(param_3,s_scccc_0071408c,0xd,pvStack_10,(int)pvStack_10 + 0xd,
                             (int)pvStack_10 + 0xe,(int)pvStack_10 + 0xf,(int)pvStack_10 + 0x10);
      FUN_00472b30(&pvStack_10);
    }
    *(undefined1 *)(param_1 + 0x1dd) = 1;
    FUN_00470ce0();
    break;
  case 2:
    iStack_14 = FUN_00470cb0(&param_3);
    for (iStack_18 = 0; iStack_18 < iStack_14; iStack_18 = iStack_18 + 1) {
      pvStack_1c = operator_new(0x24);
      param_3 = FUN_00514260(param_3,&DAT_00714094,0x11,pvStack_1c,0xd,(int)pvStack_1c + 0x11,
                             (int)pvStack_1c + 0x1e,(int)pvStack_1c + 0x20);
      FUN_00472d30(&pvStack_1c);
    }
    *(undefined1 *)(param_1 + 0x1de) = 1;
    FUN_00470ce0();
    break;
  case 3:
    iStack_128 = FUN_00470cb0(&param_3);
    for (iStack_12c = 0; iStack_12c < iStack_128; iStack_12c = iStack_12c + 1) {
      pvStack_130 = operator_new(0x10f);
      param_3 = FUN_00514260(param_3,&DAT_0071409c,0x100,auStack_124,(int)pvStack_130 + 0x100,
                             (int)pvStack_130 + 0x101,0xd,(int)pvStack_130 + 0x102);
      FUN_005779c0(auStack_124,pvStack_130,0,0x100);
      FUN_00472f30(&pvStack_130);
    }
    *(undefined1 *)(param_1 + 0x1df) = 1;
    FUN_00470ce0();
    break;
  case 4:
    iStack_144 = FUN_00470cb0(&param_3);
    for (iStack_148 = 0; iStack_148 < iStack_144; iStack_148 = iStack_148 + 1) {
      param_3 = FUN_00514260(param_3,&DAT_007140a4,0xd,acStack_140);
      pcStack_14c = operator_new__(0xd);
      strcpy(pcStack_14c,acStack_140);
      FUN_00440600(&pcStack_14c);
    }
    iVar2 = FUN_00417940();
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x1e0) = 1;
    }
    FUN_00470ce0();
    break;
  case 5:
    iStack_160 = FUN_00470cb0(&param_3);
    for (iStack_164 = 0; iStack_164 < iStack_160; iStack_164 = iStack_164 + 1) {
      param_3 = FUN_00514260(param_3,&DAT_007140a8,0xd,acStack_15c);
      pcStack_168 = operator_new__(0xd);
      strcpy(pcStack_168,acStack_15c);
      FUN_00440600(&pcStack_168);
    }
    iVar2 = FUN_00417940();
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x1e0) = 1;
    }
    FUN_00470ce0();
    break;
  case 6:
    iStack_16c = FUN_00470cb0(&param_3);
    for (iStack_170 = 0; iStack_170 < iStack_16c; iStack_170 = iStack_170 + 1) {
      pvStack_174 = operator_new(0x18);
      param_3 = FUN_00514260(param_3,&DAT_007140ac,0xd,pvStack_174,(int)pvStack_174 + 0xd,
                             (int)pvStack_174 + 0x10,(int)pvStack_174 + 0x14);
      FUN_00473130(&pvStack_174);
    }
    *(undefined1 *)(param_1 + 0x1e1) = 1;
    FUN_00470ce0();
  }
  FUN_006ccf30();
  return;
}



/* ===== 470cb0  FUN_00470cb0  size=34 ===== */

undefined4 FUN_00470cb0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  *param_1 = *param_1 + 4;
  return uVar1;
}



/* ===== 470ce0  FUN_00470ce0  size=6961 ===== */

void __fastcall FUN_00470ce0(int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 *puVar9;
  uint local_518;
  uint local_514;
  int local_508;
  char local_504 [68];
  undefined4 local_4c0;
  uint local_4bc;
  int *local_4b8;
  uint local_4b4;
  int *local_4b0;
  uint local_4ac;
  uint local_4a8;
  uint local_4a4;
  undefined4 local_4a0;
  int *local_49c;
  undefined4 local_498;
  int *local_494;
  int local_490;
  char local_48c [68];
  uint local_448;
  char local_444 [256];
  size_t local_344;
  int local_340;
  size_t local_33c;
  char *local_338;
  int *local_334;
  int local_330;
  char local_32c [132];
  uint local_2a8;
  uint local_2a4;
  int *local_2a0;
  int *local_29c;
  int local_298;
  char local_294 [68];
  undefined4 local_250;
  uint local_24c;
  int local_248;
  int *local_244;
  uint local_240;
  uint local_23c;
  int *local_238;
  int *local_234;
  int local_230;
  char local_22c [68];
  undefined4 local_1e8;
  uint local_1e4;
  int local_1e0;
  int *local_1dc;
  int local_1d8;
  char local_1d4 [132];
  uint local_150;
  uint local_14c;
  int *local_148;
  int *local_144;
  int local_140;
  char local_13c [64];
  undefined4 local_fc;
  uint local_f8;
  char local_f4 [64];
  int local_b4;
  int *local_b0;
  int *local_ac;
  int local_a8;
  int local_a4;
  int *local_a0;
  char local_9c [128];
  undefined1 local_1c [16];
  uint local_c;
  int *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = (int *)(**(code **)(*param_1 + 0x50))(0);
  if (param_1[0x73] == 0) {
    local_ac = (int *)(**(code **)(*local_8 + 0x40))(s_Update_Label_007140b4);
    local_a8 = param_1[0x76];
    local_a4 = FUN_00472820(&local_a8);
    uVar3 = *(undefined4 *)(local_a4 + 0xc);
    iVar1 = *(int *)(local_a4 + 0x10) + 1;
    iVar8 = *(int *)(local_a4 + 0x14) + 0x76c;
    pcVar2 = (char *)FUN_004021a0(0xcf6);
    sprintf(local_9c,pcVar2,iVar8,iVar1,uVar3);
    (**(code **)(*local_ac + 0x8c))(local_9c);
    local_b0 = (int *)(**(code **)(*local_8 + 0x40))(s_Personal_Control_007140c4);
    local_a0 = (int *)(**(code **)(*local_b0 + 0x3c))(0);
    puVar9 = local_1c;
    FUN_00402830(puVar9);
    FUN_00403a50(puVar9);
    (**(code **)(*local_a0 + 0x8c))(local_1c);
    for (local_b4 = 0; local_b4 < 6; local_b4 = local_b4 + 1) {
      local_a0 = (int *)(**(code **)(*local_b0 + 0x3c))(local_b4 + 1);
      if (param_1[local_b4 + 0x79] == 0) {
        uVar3 = FUN_004021a0(0xcf5);
        (**(code **)(*local_a0 + 0x8c))(uVar3);
      }
      else {
        iVar1 = param_1[local_b4 + 0x79];
        pcVar2 = (char *)FUN_004021a0(0xcf4);
        sprintf(local_f4,pcVar2,iVar1);
        (**(code **)(*local_a0 + 0x8c))(local_f4);
      }
    }
  }
  else if (param_1[0x73] == 1) {
    local_148 = (int *)(**(code **)(*local_8 + 0x40))(s_Level_Control_007140d8);
    local_fc = (**(code **)(*local_148 + 0x3c))(0);
    local_14c = 0;
    while (uVar4 = FUN_004659e0(), local_14c < uVar4) {
      puVar5 = (undefined4 *)FUN_00465a00(local_14c);
      (**(code **)(*(int *)*puVar5 + 0x58))(0,1,1);
      local_14c = local_14c + 1;
    }
    local_140 = 0;
    local_150 = param_1[0x74] * 10;
    local_f8 = local_150;
    while (uVar4 = FUN_00472ae0(), local_150 < uVar4) {
      piVar6 = (int *)FUN_00472b00(local_150);
      local_1e0 = *piVar6;
      puVar5 = (undefined4 *)FUN_00465a00(local_140);
      local_148 = (int *)*puVar5;
      (**(code **)(*local_148 + 0x58))(1,1,1);
      local_1dc = (int *)(**(code **)(*local_148 + 0x3c))(0);
      (**(code **)(*local_1dc + 0x88))(local_150 + 1);
      local_1dc = (int *)(**(code **)(*local_148 + 0x3c))(1);
      (**(code **)(*local_1dc + 0x8c))(local_1e0);
      local_1dc = (int *)(**(code **)(*local_148 + 0x3c))(2);
      iVar8 = (int)*(char *)(local_1e0 + 0xe);
      iVar1 = (int)*(char *)(local_1e0 + 0xd);
      pcVar2 = (char *)FUN_004021a0(0xcf3);
      sprintf(local_1d4,pcVar2,iVar1,iVar8);
      (**(code **)(*local_1dc + 0x8c))(local_1d4);
      local_1dc = (int *)(**(code **)(*local_148 + 0x3c))(3);
      if (*(char *)(local_1e0 + 0xf) == '\0') {
        uVar3 = FUN_004021a0(0);
        (**(code **)(*local_1dc + 0x8c))(uVar3);
      }
      else if (*(char *)(local_1e0 + 0xf) == '\x01') {
        uVar3 = FUN_004021a0(2);
        (**(code **)(*local_1dc + 0x8c))(uVar3);
      }
      else if (*(char *)(local_1e0 + 0xf) == '\x02') {
        uVar3 = FUN_004021a0(6);
        (**(code **)(*local_1dc + 0x8c))(uVar3);
      }
      else if (*(char *)(local_1e0 + 0xf) == '\x03') {
        uVar3 = FUN_004021a0(4);
        (**(code **)(*local_1dc + 0x8c))(uVar3);
      }
      else if (*(char *)(local_1e0 + 0xf) == '\x04') {
        uVar3 = FUN_004021a0(8);
        (**(code **)(*local_1dc + 0x8c))(uVar3);
      }
      else if (*(char *)(local_1e0 + 0xf) == '\x05') {
        uVar3 = FUN_004021a0(0x516);
        (**(code **)(*local_1dc + 0x8c))(uVar3);
      }
      else if (*(char *)(local_1e0 + 0xf) == '\x06') {
        uVar3 = FUN_004021a0(0x518);
        (**(code **)(*local_1dc + 0x8c))(uVar3);
      }
      local_1d8 = (**(code **)(*local_148 + 0x3c))(4);
      if (*(char *)(local_1e0 + 0x10) == '\x01') {
        *(undefined4 *)(local_1d8 + 0xe0) = 0x15df;
      }
      else if (*(char *)(local_1e0 + 0x10) == '\x02') {
        *(undefined4 *)(local_1d8 + 0xe0) = 0x15de;
      }
      else if (*(char *)(local_1e0 + 0x10) == '\x03') {
        *(undefined4 *)(local_1d8 + 0xe0) = 0x15dd;
      }
      local_140 = local_140 + 1;
      if (local_140 == 10) break;
      local_150 = local_150 + 1;
    }
    local_148 = (int *)(**(code **)(*local_8 + 0x40))(s_Page_Control_007140e8);
    local_144 = (int *)(**(code **)(*local_148 + 0x3c))(0);
    uVar4 = FUN_00472ae0();
    param_1[0x75] = uVar4 / 10;
    iVar1 = FUN_00472ae0();
    if ((iVar1 != 0) && (uVar4 = FUN_00472ae0(), uVar4 % 10 == 0)) {
      param_1[0x75] = param_1[0x75] + -1;
    }
    sprintf(local_13c,s__d____d_007140f8,param_1[0x74] + 1,param_1[0x75] + 1);
    (**(code **)(*local_144 + 0x8c))(local_13c);
  }
  else if (param_1[0x73] == 2) {
    local_238 = (int *)(**(code **)(*local_8 + 0x40))(s_Pledge_Control_00714100);
    local_1e8 = (**(code **)(*local_238 + 0x3c))(0);
    local_23c = 0;
    while (uVar4 = FUN_004659e0(), local_23c < uVar4) {
      puVar5 = (undefined4 *)FUN_00465a00(local_23c);
      (**(code **)(*(int *)*puVar5 + 0x58))(0,1,1);
      local_23c = local_23c + 1;
    }
    local_230 = 0;
    local_240 = param_1[0x74] * 10;
    local_1e4 = local_240;
    while (uVar4 = FUN_00472ce0(), local_240 < uVar4) {
      piVar6 = (int *)FUN_00472d00(local_240);
      local_248 = *piVar6;
      puVar5 = (undefined4 *)FUN_00465a00(local_230);
      local_238 = (int *)*puVar5;
      (**(code **)(*local_238 + 0x58))(1,1,1);
      local_244 = (int *)(**(code **)(*local_238 + 0x3c))(0);
      (**(code **)(*local_244 + 0x88))(local_240 + 1);
      local_244 = (int *)(**(code **)(*local_238 + 0x3c))(1);
      (**(code **)(*local_244 + 0x8c))(local_248);
      local_244 = (int *)(**(code **)(*local_238 + 0x3c))(2);
      (**(code **)(*local_244 + 0x8c))(local_248 + 0x11);
      local_244 = (int *)(**(code **)(*local_238 + 0x3c))(3);
      (**(code **)(*local_244 + 0x88))((int)*(short *)(local_248 + 0x1e));
      local_244 = (int *)(**(code **)(*local_238 + 0x3c))(4);
      (**(code **)(*local_244 + 0x88))(*(undefined4 *)(local_248 + 0x20));
      local_230 = local_230 + 1;
      if (local_230 == 10) break;
      local_240 = local_240 + 1;
    }
    local_238 = (int *)(**(code **)(*local_8 + 0x40))(s_Page_Control_00714110);
    local_234 = (int *)(**(code **)(*local_238 + 0x3c))(0);
    uVar4 = FUN_00472ce0();
    param_1[0x75] = uVar4 / 10;
    iVar1 = FUN_00472ce0();
    if ((iVar1 != 0) && (uVar4 = FUN_00472ce0(), uVar4 % 10 == 0)) {
      param_1[0x75] = param_1[0x75] + -1;
    }
    sprintf(local_22c,s__d____d_00714120,param_1[0x74] + 1,param_1[0x75] + 1);
    (**(code **)(*local_234 + 0x8c))(local_22c);
  }
  else if (param_1[0x73] == 3) {
    local_2a0 = (int *)(**(code **)(*local_8 + 0x40))(s_Weapon_Control_00714128);
    local_250 = (**(code **)(*local_2a0 + 0x3c))(0);
    local_2a4 = 0;
    while (uVar4 = FUN_004659e0(), local_2a4 < uVar4) {
      puVar5 = (undefined4 *)FUN_00465a00(local_2a4);
      (**(code **)(*(int *)*puVar5 + 0x58))(0,1,1);
      local_2a4 = local_2a4 + 1;
    }
    local_298 = 0;
    local_2a8 = param_1[0x74] * 10;
    local_24c = local_2a8;
    while (uVar4 = FUN_00472ee0(), local_2a8 < uVar4) {
      puVar5 = (undefined4 *)FUN_00472f00(local_2a8);
      local_338 = (char *)*puVar5;
      puVar5 = (undefined4 *)FUN_00465a00(local_298);
      local_2a0 = (int *)*puVar5;
      (**(code **)(*local_2a0 + 0x58))(1,1,1);
      local_334 = (int *)(**(code **)(*local_2a0 + 0x3c))(0);
      (**(code **)(*local_334 + 0x88))(local_2a8 + 1);
      local_334 = (int *)(**(code **)(*local_2a0 + 0x3c))(1);
      local_330 = local_334[0x25] / 6 + -2;
      local_33c = strlen(local_338);
      if (local_330 < (int)local_33c) {
        local_340 = local_330 + -4;
        local_344 = 0;
        while ((int)local_344 < (int)local_33c) {
          if (local_340 < (int)local_344) {
            strncpy(local_444,local_338,local_344);
            local_444[local_344] = '\0';
            strcat(local_444,&DAT_00714138);
            (**(code **)(*local_334 + 0x8c))(local_444);
            break;
          }
          if (((int)local_338[local_344] & 0x80U) == 0) {
            local_344 = local_344 + 1;
          }
          else {
            local_344 = local_344 + 2;
          }
        }
      }
      else {
        (**(code **)(*local_334 + 0x8c))(local_338);
      }
      local_334 = (int *)(**(code **)(*local_2a0 + 0x3c))(2);
      if (local_338[0x100] < '\x01') {
        sprintf(local_32c,&DAT_00714140,(int)local_338[0x100]);
      }
      else {
        sprintf(local_32c,&DAT_0071413c,(int)local_338[0x100]);
      }
      (**(code **)(*local_334 + 0x8c))(local_32c);
      local_334 = (int *)(**(code **)(*local_2a0 + 0x3c))(3);
      if (local_338[0x101] == '\x01') {
        uVar3 = FUN_004021a0(0x2a8);
        (**(code **)(*local_334 + 0x8c))(uVar3);
      }
      else if (local_338[0x101] == '\x02') {
        uVar3 = FUN_004021a0(0x2a9);
        (**(code **)(*local_334 + 0x8c))(uVar3);
      }
      else if (local_338[0x101] == '\x03') {
        uVar3 = FUN_004021a0(0x2aa);
        (**(code **)(*local_334 + 0x8c))(uVar3);
      }
      else if (local_338[0x101] == '\x04') {
        uVar3 = FUN_004021a0(0x2ab);
        (**(code **)(*local_334 + 0x8c))(uVar3);
      }
      else {
        (**(code **)(*local_334 + 0x8c))(&DAT_00714144);
      }
      local_334 = (int *)(**(code **)(*local_2a0 + 0x3c))(4);
      (**(code **)(*local_334 + 0x8c))(local_338 + 0x102);
      local_298 = local_298 + 1;
      if (local_298 == 10) break;
      local_2a8 = local_2a8 + 1;
    }
    local_2a0 = (int *)(**(code **)(*local_8 + 0x40))(s_Page_Control_00714148);
    local_29c = (int *)(**(code **)(*local_2a0 + 0x3c))(0);
    uVar4 = FUN_00472ee0();
    param_1[0x75] = uVar4 / 10;
    iVar1 = FUN_00472ee0();
    if ((iVar1 != 0) && (uVar4 = FUN_00472ee0(), uVar4 % 10 == 0)) {
      param_1[0x75] = param_1[0x75] + -1;
    }
    sprintf(local_294,s__d____d_00714158,param_1[0x74] + 1,param_1[0x75] + 1);
    (**(code **)(*local_29c + 0x8c))(local_294);
  }
  else if (param_1[0x73] == 4) {
    local_49c = (int *)(**(code **)(*local_8 + 0x40))(s_Money_Control_00714160);
    local_498 = (**(code **)(*local_49c + 0x3c))(0);
    local_4a4 = 0;
    while (uVar4 = FUN_004659e0(), local_4a4 < uVar4) {
      puVar5 = (undefined4 *)FUN_00465a00(local_4a4);
      (**(code **)(*(int *)*puVar5 + 0x58))(0,1,1);
      local_4a4 = local_4a4 + 1;
    }
    local_4a0 = (**(code **)(*local_49c + 0x3c))(1);
    local_4a8 = 0;
    while (uVar4 = FUN_004659e0(), local_4a8 < uVar4) {
      puVar5 = (undefined4 *)FUN_00465a00(local_4a8);
      (**(code **)(*(int *)*puVar5 + 0x58))(0,1,1);
      local_4a8 = local_4a8 + 1;
    }
    local_490 = 0;
    local_4ac = param_1[0x74] * 10;
    local_448 = local_4ac;
    while (uVar4 = FUN_00417940(), local_4ac < uVar4) {
      puVar5 = (undefined4 *)FUN_00465a00(local_490);
      local_49c = (int *)*puVar5;
      (**(code **)(*local_49c + 0x58))(1,1,1);
      local_4b0 = (int *)(**(code **)(*local_49c + 0x3c))(0);
      (**(code **)(*local_4b0 + 0x88))(local_4ac + 1);
      local_4b0 = (int *)(**(code **)(*local_49c + 0x3c))(1);
      puVar5 = (undefined4 *)FUN_00417960(local_4ac);
      (**(code **)(*local_4b0 + 0x8c))(*puVar5);
      local_490 = local_490 + 1;
      if (local_490 == 10) break;
      local_4ac = local_4ac + 1;
    }
    local_490 = 0;
    local_4b4 = local_448;
    while (uVar4 = FUN_00417940(), local_4b4 < uVar4) {
      puVar5 = (undefined4 *)FUN_00465a00(local_490);
      local_49c = (int *)*puVar5;
      (**(code **)(*local_49c + 0x58))(1,1,1);
      local_4b8 = (int *)(**(code **)(*local_49c + 0x3c))(0);
      (**(code **)(*local_4b8 + 0x88))(local_4b4 + 1);
      local_4b8 = (int *)(**(code **)(*local_49c + 0x3c))(1);
      puVar5 = (undefined4 *)FUN_00417960(local_4b4);
      (**(code **)(*local_4b8 + 0x8c))(*puVar5);
      local_490 = local_490 + 1;
      if (local_490 == 10) break;
      local_4b4 = local_4b4 + 1;
    }
    local_49c = (int *)(**(code **)(*local_8 + 0x40))(s_Page_Control_00714170);
    local_494 = (int *)(**(code **)(*local_49c + 0x3c))(0);
    uVar4 = FUN_00417940();
    param_1[0x75] = uVar4 / 10;
    iVar1 = FUN_00417940();
    if ((iVar1 != 0) && (uVar4 = FUN_00417940(), uVar4 % 10 == 0)) {
      param_1[0x75] = param_1[0x75] + -1;
    }
    sprintf(local_48c,s__d____d_00714180,param_1[0x74] + 1,param_1[0x75] + 1);
    (**(code **)(*local_494 + 0x8c))(local_48c);
  }
  else if (param_1[0x73] == 5) {
    piVar6 = (int *)(**(code **)(*local_8 + 0x40))(s_Kill_Control_00714188);
    local_4c0 = (**(code **)(*piVar6 + 0x3c))(0);
    for (local_514 = 0; uVar4 = FUN_004659e0(), local_514 < uVar4; local_514 = local_514 + 1) {
      puVar5 = (undefined4 *)FUN_00465a00(local_514);
      (**(code **)(*(int *)*puVar5 + 0x58))(0,1,1);
    }
    local_508 = 0;
    local_518 = param_1[0x74] * 10;
    local_4bc = local_518;
    for (; uVar4 = FUN_004730e0(), local_518 < uVar4; local_518 = local_518 + 1) {
      piVar6 = (int *)FUN_00473100(local_518);
      iVar1 = *piVar6;
      puVar5 = (undefined4 *)FUN_00465a00(local_508);
      piVar6 = (int *)*puVar5;
      (**(code **)(*piVar6 + 0x58))(1,1,1);
      piVar7 = (int *)(**(code **)(*piVar6 + 0x3c))(0);
      (**(code **)(*piVar7 + 0x88))(local_518 + 1);
      piVar7 = (int *)(**(code **)(*piVar6 + 0x3c))(1);
      (**(code **)(*piVar7 + 0x8c))(iVar1);
      piVar7 = (int *)(**(code **)(*piVar6 + 0x3c))(2);
      if (*(char *)(iVar1 + 0xd) == '\0') {
        uVar3 = FUN_004021a0(0);
        (**(code **)(*piVar7 + 0x8c))(uVar3);
      }
      else if (*(char *)(iVar1 + 0xd) == '\x01') {
        uVar3 = FUN_004021a0(2);
        (**(code **)(*piVar7 + 0x8c))(uVar3);
      }
      else if (*(char *)(iVar1 + 0xd) == '\x02') {
        uVar3 = FUN_004021a0(6);
        (**(code **)(*piVar7 + 0x8c))(uVar3);
      }
      else if (*(char *)(iVar1 + 0xd) == '\x03') {
        uVar3 = FUN_004021a0(4);
        (**(code **)(*piVar7 + 0x8c))(uVar3);
      }
      else if (*(char *)(iVar1 + 0xd) == '\x04') {
        uVar3 = FUN_004021a0(8);
        (**(code **)(*piVar7 + 0x8c))(uVar3);
      }
      else if (*(char *)(iVar1 + 0xd) == '\x05') {
        uVar3 = FUN_004021a0(0x516);
        (**(code **)(*piVar7 + 0x8c))(uVar3);
      }
      else if (*(char *)(iVar1 + 0xd) == '\x06') {
        uVar3 = FUN_004021a0(0x518);
        (**(code **)(*piVar7 + 0x8c))(uVar3);
      }
      piVar7 = (int *)(**(code **)(*piVar6 + 0x3c))(3);
      (**(code **)(*piVar7 + 0x88))(*(undefined4 *)(iVar1 + 0x10));
      iVar8 = (**(code **)(*piVar6 + 0x3c))(4);
      if (*(char *)(iVar1 + 0x14) == '\x01') {
        *(undefined4 *)(iVar8 + 0xe0) = 0x15df;
      }
      else if (*(char *)(iVar1 + 0x14) == '\x02') {
        *(undefined4 *)(iVar8 + 0xe0) = 0x15de;
      }
      else if (*(char *)(iVar1 + 0x14) == '\x03') {
        *(undefined4 *)(iVar8 + 0xe0) = 0x15dd;
      }
      local_508 = local_508 + 1;
      if (local_508 == 10) break;
    }
    piVar6 = (int *)(**(code **)(*local_8 + 0x40))(s_Page_Control_00714198);
    piVar6 = (int *)(**(code **)(*piVar6 + 0x3c))(0);
    uVar4 = FUN_004730e0();
    param_1[0x75] = uVar4 / 10;
    iVar1 = FUN_004730e0();
    if ((iVar1 != 0) && (uVar4 = FUN_004730e0(), uVar4 % 10 == 0)) {
      param_1[0x75] = param_1[0x75] + -1;
    }
    sprintf(local_504,s__d____d_007141a8,param_1[0x74] + 1,param_1[0x75] + 1);
    (**(code **)(*piVar6 + 0x8c))(local_504);
  }
  FUN_006ccf30();
  return;
}



/* ===== 472820  FUN_00472820  size=18 ===== */

void FUN_00472820(__time32_t *param_1)

{
  _localtime32(param_1);
  return;
}



/* ===== 472840  FUN_00472840  size=40 ===== */

bool FUN_00472840(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_007a8b9c + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 472870  FUN_00472870  size=46 ===== */

bool FUN_00472870(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    *(undefined4 *)(DAT_007a8b9c + 0x1d0) = 0;
    FUN_00470ce0();
  }
  return param_2 == 0x202;
}



/* ===== 4728a0  FUN_004728a0  size=71 ===== */

undefined4 FUN_004728a0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x202) {
    if (0 < *(int *)(DAT_007a8b9c + 0x1d0)) {
      *(int *)(DAT_007a8b9c + 0x1d0) = *(int *)(DAT_007a8b9c + 0x1d0) + -1;
      FUN_00470ce0();
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 4728f0  FUN_004728f0  size=82 ===== */

undefined4 FUN_004728f0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x202) {
    if (*(int *)(DAT_007a8b9c + 0x1d0) < *(int *)(DAT_007a8b9c + 0x1d4)) {
      *(int *)(DAT_007a8b9c + 0x1d0) = *(int *)(DAT_007a8b9c + 0x1d0) + 1;
      FUN_00470ce0();
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 472950  FUN_00472950  size=54 ===== */

bool FUN_00472950(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    *(undefined4 *)(DAT_007a8b9c + 0x1d0) = *(undefined4 *)(DAT_007a8b9c + 0x1d4);
    FUN_00470ce0();
  }
  return param_2 == 0x202;
}



/* ===== 472990  FUN_00472990  size=53 ===== */

bool FUN_00472990(int param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_0046fff0(*(int *)(param_1 + 0x88) + -2);
  }
  return param_2 == 0x202;
}



/* ===== 4729d0  FUN_004729d0  size=53 ===== */

undefined4 FUN_004729d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_004733b0(local_c);
  FUN_004733d0(param_1,param_2,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 472a10  FUN_00472a10  size=101 ===== */

undefined4 FUN_00472a10(void)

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
  puStack_c = &LAB_006ea708;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00473a70();
  FUN_004739a0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00473870();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 472a80  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ea738;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004738f0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 472ae0  FUN_00472ae0  size=26 ===== */

int __fastcall FUN_00472ae0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 472b00  FUN_00472b00  size=48 ===== */

int __thiscall FUN_00472b00(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00472ae0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 472b30  FUN_00472b30  size=115 ===== */

void __thiscall FUN_00472b30(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00472ae0();
  uVar2 = FUN_004736b0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00473960(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00473720(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00473750(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 472bb0  FUN_00472bb0  size=87 ===== */

void FUN_00472bb0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00473720(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_004736f0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_004737d0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 472c10  FUN_00472c10  size=101 ===== */

undefined4 FUN_00472c10(void)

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
  puStack_c = &LAB_006ea768;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00473e40();
  FUN_00473d70();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00473c40();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 472c80  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ea798;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00473cc0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 472ce0  FUN_00472ce0  size=26 ===== */

int __fastcall FUN_00472ce0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 472d00  FUN_00472d00  size=48 ===== */

int __thiscall FUN_00472d00(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00472ce0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 472d30  FUN_00472d30  size=115 ===== */

void __thiscall FUN_00472d30(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00472ce0();
  uVar2 = FUN_00473a80();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00473d30(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00473af0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00473b20(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 472db0  FUN_00472db0  size=87 ===== */

void FUN_00472db0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00473af0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00473ac0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00473ba0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 472e10  FUN_00472e10  size=101 ===== */

undefined4 FUN_00472e10(void)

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
  puStack_c = &LAB_006ea7c8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00474210();
  FUN_00474140();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00474010();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 472e80  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ea7f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00474090(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 472ee0  FUN_00472ee0  size=26 ===== */

int __fastcall FUN_00472ee0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 472f00  FUN_00472f00  size=48 ===== */

int __thiscall FUN_00472f00(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00472ee0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 472f30  FUN_00472f30  size=115 ===== */

void __thiscall FUN_00472f30(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00472ee0();
  uVar2 = FUN_00473e50();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00474100(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00473ec0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00473ef0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 472fb0  FUN_00472fb0  size=87 ===== */

void FUN_00472fb0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00473ec0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00473e90(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00473f70(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 473010  FUN_00473010  size=101 ===== */

undefined4 FUN_00473010(void)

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
  puStack_c = &LAB_006ea828;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_004745e0();
  FUN_00474510();
  local_8 = 0;
  uStack_20 = 0;
  FUN_004743e0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 473080  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ea858;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00474460(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4730e0  FUN_004730e0  size=26 ===== */

int __fastcall FUN_004730e0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 473100  FUN_00473100  size=48 ===== */

int __thiscall FUN_00473100(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004730e0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 473130  FUN_00473130  size=115 ===== */

void __thiscall FUN_00473130(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_004730e0();
  uVar2 = FUN_00474220();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004744d0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00474290(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_004742c0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 4731b0  FUN_004731b0  size=87 ===== */

void FUN_004731b0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00474290(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00474260(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00474340(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 473210  FUN_00473210  size=96 ===== */

basic_string<char,std::char_traits<char>,std::allocator<char>_> * __thiscall
FUN_00473210(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 *param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ea889;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1,param_2);
  *(undefined4 *)(param_1 + 0x1c) = *param_3;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 473270  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ea8b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00473a10(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4732c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ea8e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00473de0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 473310  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ea918;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004741b0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 473360  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ea948;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00474580(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4733b0  FUN_004733b0  size=31 ===== */

undefined4 FUN_004733b0(undefined4 param_1)

{
  FUN_00474820(param_1);
  return param_1;
}



/* ===== 4733d0  FUN_004733d0  size=733 ===== */

undefined4 __thiscall
FUN_004733d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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
  
  uVar2 = FUN_004747e0(param_3);
  local_10 = FUN_004746b0(uVar2);
  uVar2 = FUN_00474a20(local_10 + 1);
  FUN_004745f0(&local_c,uVar2);
  do {
    uVar2 = FUN_00474a20(local_10);
    uVar2 = FUN_004745f0(local_24,uVar2);
    cVar1 = FUN_00476200(uVar2);
    if (cVar1 == '\0') goto LAB_00473521;
    FUN_00476180();
    uVar2 = FUN_00476140();
    uVar2 = FUN_004747e0(uVar2);
    uVar3 = FUN_004747e0(param_3,uVar2);
    cVar1 = FUN_004747f0(uVar3,uVar2);
  } while (cVar1 != '\0');
  uVar2 = FUN_004747e0(param_3);
  uVar3 = FUN_00476140(uVar2);
  uVar3 = FUN_004747e0(uVar3);
  cVar1 = FUN_004747f0(uVar3,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_004733b0(local_2c);
    cVar1 = FUN_00476200(uVar2);
    if (cVar1 != '\0') {
      local_34 = param_4;
      local_30 = param_5;
      FUN_00474890(local_3c,param_4,param_5);
    }
    local_3d = 0;
    FUN_00476110(&local_c,&local_3d);
  }
  else {
    FUN_00476160();
LAB_00473521:
    uVar2 = FUN_004733b0(local_48);
    cVar1 = FUN_00476200(uVar2);
    if (cVar1 == '\0') {
      local_60 = local_c;
      local_5c = local_8;
      puVar4 = (undefined4 *)FUN_00474850(local_68,local_c,local_8,param_3);
      param_4 = *puVar4;
      param_5 = puVar4[1];
    }
    else {
      local_50 = param_4;
      local_4c = param_5;
      local_58 = local_c;
      local_54 = local_8;
      FUN_00474960(local_c,local_8,param_1 + 8,param_4,param_5);
    }
    while( true ) {
      uVar2 = FUN_00474a20(local_10);
      uVar2 = FUN_004745f0(local_70,uVar2);
      cVar1 = FUN_004761a0(uVar2);
      if (cVar1 == '\0') break;
      FUN_004765b0(param_4,param_5);
      puVar4 = (undefined4 *)FUN_00474a20(local_10);
      *puVar4 = local_78;
      puVar4[1] = local_74;
      if (local_10 == 0) break;
      local_10 = local_10 + -1;
    }
    fVar5 = (float10)FUN_00474690();
    fVar6 = (float10)FUN_00474640();
    if ((float10)(double)fVar5 < fVar6) {
      local_18 = FUN_00474a00();
      local_18 = local_18 >> 1;
      local_14 = FUN_00474620();
      local_1c = 0;
      for (; (local_1c < 3 && (local_14 < local_18)); local_14 = local_14 << 1) {
        local_1c = local_1c + 1;
      }
      FUN_00474700(local_14);
      FUN_00474760();
    }
    local_79 = 1;
    FUN_00476110(&param_4,&local_79);
  }
  return param_2;
}



/* ===== 4736b0  FUN_004736b0  size=52 ===== */

int __fastcall FUN_004736b0(int param_1)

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



/* ===== 4736f0  FUN_004736f0  size=35 ===== */

undefined4 __thiscall FUN_004736f0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 473720  FUN_00473720  size=35 ===== */

undefined4 __thiscall FUN_00473720(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 473750  FUN_00473750  size=118 ===== */

undefined4 FUN_00473750(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00472ae0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_004736f0(local_10);
    local_20 = FUN_00476290(uVar2);
  }
  local_8 = local_20;
  FUN_00474ac0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_004736f0(local_18);
  FUN_00476250(uVar2,uVar3);
  return param_1;
}



/* ===== 4737d0  FUN_004737d0  size=145 ===== */

undefined4 * __thiscall
FUN_004737d0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00474a50(&local_c,param_3,param_4);
  FUN_00474a50(local_14,param_5,param_6);
  cVar1 = FUN_004762e0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004780e0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00474a90(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 473870  FUN_00473870  size=126 ===== */

undefined4 __thiscall FUN_00473870(int param_1,uint param_2)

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
    uVar1 = FUN_00474a70();
    if (uVar1 < param_2) {
      FUN_00474e70();
    }
    else {
      uVar2 = FUN_00474fe0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4738f0  FUN_004738f0  size=106 ===== */

void __fastcall FUN_004738f0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00474a90(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00474fc0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 473960  FUN_00473960  size=49 ===== */

int __thiscall FUN_00473960(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00478150(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 4739a0  FUN_004739a0  size=112 ===== */

undefined4 FUN_004739a0(void)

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
  puStack_c = &LAB_006ea978;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00474fb0(&stack0x00000004);
  FUN_00474ef0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00474fb0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 473a10  FUN_00473a10  size=94 ===== */

void __fastcall FUN_00473a10(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ea9a8;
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



/* ===== 473a70  FUN_00473a70  size=14 ===== */

undefined4 __fastcall FUN_00473a70(undefined4 param_1)

{
  return param_1;
}



/* ===== 473a80  FUN_00473a80  size=52 ===== */

int __fastcall FUN_00473a80(int param_1)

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



/* ===== 473ac0  FUN_00473ac0  size=35 ===== */

undefined4 __thiscall FUN_00473ac0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 473af0  FUN_00473af0  size=35 ===== */

undefined4 __thiscall FUN_00473af0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 473b20  FUN_00473b20  size=118 ===== */

undefined4 FUN_00473b20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00472ce0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00473ac0(local_10);
    local_20 = FUN_00476370(uVar2);
  }
  local_8 = local_20;
  FUN_00475070(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00473ac0(local_18);
  FUN_00476330(uVar2,uVar3);
  return param_1;
}



/* ===== 473ba0  FUN_00473ba0  size=145 ===== */

undefined4 * __thiscall
FUN_00473ba0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00475000(&local_c,param_3,param_4);
  FUN_00475000(local_14,param_5,param_6);
  cVar1 = FUN_004763c0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004781a0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00475040(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 473c40  FUN_00473c40  size=126 ===== */

undefined4 __thiscall FUN_00473c40(int param_1,uint param_2)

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
    uVar1 = FUN_00475020();
    if (uVar1 < param_2) {
      FUN_00475420();
    }
    else {
      uVar2 = FUN_00475590(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 473cc0  FUN_00473cc0  size=106 ===== */

void __fastcall FUN_00473cc0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00475040(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00475570(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 473d30  FUN_00473d30  size=49 ===== */

int __thiscall FUN_00473d30(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00478210(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 473d70  FUN_00473d70  size=112 ===== */

undefined4 FUN_00473d70(void)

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
  puStack_c = &LAB_006ea9d8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00475560(&stack0x00000004);
  FUN_004754a0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00475560();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 473de0  FUN_00473de0  size=94 ===== */

void __fastcall FUN_00473de0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eaa08;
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



/* ===== 473e40  FUN_00473e40  size=14 ===== */

undefined4 __fastcall FUN_00473e40(undefined4 param_1)

{
  return param_1;
}



/* ===== 473e50  FUN_00473e50  size=52 ===== */

int __fastcall FUN_00473e50(int param_1)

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



/* ===== 473e90  FUN_00473e90  size=35 ===== */

undefined4 __thiscall FUN_00473e90(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 473ec0  FUN_00473ec0  size=35 ===== */

undefined4 __thiscall FUN_00473ec0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 473ef0  FUN_00473ef0  size=118 ===== */

undefined4 FUN_00473ef0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00472ee0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00473e90(local_10);
    local_20 = FUN_00476450(uVar2);
  }
  local_8 = local_20;
  FUN_00475620(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00473e90(local_18);
  FUN_00476410(uVar2,uVar3);
  return param_1;
}



/* ===== 473f70  FUN_00473f70  size=145 ===== */

undefined4 * __thiscall
FUN_00473f70(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004755b0(&local_c,param_3,param_4);
  FUN_004755b0(local_14,param_5,param_6);
  cVar1 = FUN_004764a0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00478260(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_004755f0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 474010  FUN_00474010  size=126 ===== */

undefined4 __thiscall FUN_00474010(int param_1,uint param_2)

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
    uVar1 = FUN_004755d0();
    if (uVar1 < param_2) {
      FUN_004759d0();
    }
    else {
      uVar2 = FUN_00475b40(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 474090  FUN_00474090  size=106 ===== */

void __fastcall FUN_00474090(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004755f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00475b20(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 474100  FUN_00474100  size=49 ===== */

int __thiscall FUN_00474100(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_004782d0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 474140  FUN_00474140  size=112 ===== */

undefined4 FUN_00474140(void)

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
  puStack_c = &LAB_006eaa38;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00475b10(&stack0x00000004);
  FUN_00475a50();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00475b10();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4741b0  FUN_004741b0  size=94 ===== */

void __fastcall FUN_004741b0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eaa68;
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



/* ===== 474210  FUN_00474210  size=14 ===== */

undefined4 __fastcall FUN_00474210(undefined4 param_1)

{
  return param_1;
}



/* ===== 474220  FUN_00474220  size=52 ===== */

int __fastcall FUN_00474220(int param_1)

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



/* ===== 474260  FUN_00474260  size=35 ===== */

undefined4 __thiscall FUN_00474260(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 474290  FUN_00474290  size=35 ===== */

undefined4 __thiscall FUN_00474290(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 4742c0  FUN_004742c0  size=118 ===== */

undefined4 FUN_004742c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_004730e0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00474260(local_10);
    local_20 = FUN_00476530(uVar2);
  }
  local_8 = local_20;
  FUN_00475bd0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00474260(local_18);
  FUN_004764f0(uVar2,uVar3);
  return param_1;
}



/* ===== 474340  FUN_00474340  size=145 ===== */

undefined4 * __thiscall
FUN_00474340(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00475b60(&local_c,param_3,param_4);
  FUN_00475b60(local_14,param_5,param_6);
  cVar1 = FUN_00476580(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00478320(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00475ba0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 4743e0  FUN_004743e0  size=126 ===== */

undefined4 __thiscall FUN_004743e0(int param_1,uint param_2)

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
    uVar1 = FUN_00475b80();
    if (uVar1 < param_2) {
      FUN_00475f80();
    }
    else {
      uVar2 = FUN_004760f0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 474460  FUN_00474460  size=106 ===== */

void __fastcall FUN_00474460(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00475ba0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_004760d0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 4744d0  FUN_004744d0  size=49 ===== */

int __thiscall FUN_004744d0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00478390(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 474510  FUN_00474510  size=112 ===== */

undefined4 FUN_00474510(void)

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
  puStack_c = &LAB_006eaa98;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004760c0(&stack0x00000004);
  FUN_00476000();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_004760c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 474580  FUN_00474580  size=94 ===== */

void __fastcall FUN_00474580(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eaac8;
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



/* ===== 4745e0  FUN_004745e0  size=14 ===== */

undefined4 __fastcall FUN_004745e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4745f0  FUN_004745f0  size=35 ===== */

undefined4 __thiscall FUN_004745f0(int param_1,undefined4 param_2)

{
  FUN_00476ff0(param_2,param_1 + 8);
  return param_2;
}



/* ===== 474620  FUN_00474620  size=17 ===== */

undefined4 __fastcall FUN_00474620(int param_1)

{
  return *(undefined4 *)(param_1 + 0x40);
}



/* ===== 474640  FUN_00474640  size=67 ===== */

float10 FUN_00474640(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_004765e0();
  uVar2 = FUN_00474620();
  return (float10)(float)((float10)uVar1 / (float10)uVar2);
}



/* ===== 474690  FUN_00474690  size=17 ===== */

float10 __fastcall FUN_00474690(int param_1)

{
  return (float10)*(float *)(param_1 + 0x44);
}



/* ===== 4746b0  FUN_004746b0  size=72 ===== */

uint __thiscall FUN_004746b0(int param_1,undefined4 param_2)

{
  undefined4 local_8;
  
  local_8 = FUN_00476600(param_2);
  local_8 = local_8 & *(uint *)(param_1 + 0x3c);
  if (*(uint *)(param_1 + 0x40) <= local_8) {
    local_8 = local_8 - ((*(uint *)(param_1 + 0x3c) >> 1) + 1);
  }
  return local_8;
}



/* ===== 474700  FUN_00474700  size=85 ===== */

void __thiscall FUN_00474700(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_004733b0(local_14);
  FUN_004765b0(*puVar1,puVar1[1]);
  FUN_004769b0(param_2 + 1,local_c);
  *(int *)(param_1 + 0x3c) = param_2 + -1;
  *(int *)(param_1 + 0x40) = param_2;
  return;
}



/* ===== 474760  FUN_00474760  size=120 ===== */

void __fastcall FUN_00474760(undefined4 param_1)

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
  
  FUN_00476ac0(param_1);
  while( true ) {
    puVar2 = (undefined4 *)FUN_004766f0(local_14);
    local_c = *puVar2;
    local_8 = puVar2[1];
    uVar3 = FUN_00474a20(0);
    uVar3 = FUN_004745f0(local_1c,uVar3);
    cVar1 = FUN_00476200(uVar3);
    if (cVar1 == '\0') break;
    uVar3 = local_c;
    uVar5 = local_8;
    uVar4 = FUN_00476140(local_c,local_8);
    FUN_004733d0(local_28,uVar4,uVar3,uVar5);
  }
  return;
}



/* ===== 4747e0  FUN_004747e0  size=8 ===== */

undefined4 FUN_004747e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4747f0  FUN_004747f0  size=42 ===== */

bool FUN_004747f0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_004766b0(param_1,param_2);
  return cVar1 == '\0';
}



/* ===== 474820  FUN_00474820  size=35 ===== */

undefined4 __thiscall FUN_00474820(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 474850  FUN_00474850  size=63 ===== */

undefined4 FUN_00474850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  
  FUN_00476740(param_2,param_3,param_4);
  puVar1 = (undefined4 *)FUN_00476c20(extraout_var);
  FUN_00476720(param_1,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 474890  FUN_00474890  size=208 ===== */

undefined4 __thiscall
FUN_00474890(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  int local_8;
  
  FUN_00476be0(local_10,0);
  local_8 = FUN_00476c90();
  if (local_8 != *(int *)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)FUN_004766d0(local_8);
    puVar2 = (undefined4 *)FUN_004766e0(local_8);
    puVar2 = (undefined4 *)FUN_004766d0(*puVar2);
    *puVar2 = *puVar1;
    puVar1 = (undefined4 *)FUN_004766e0(local_8);
    puVar2 = (undefined4 *)FUN_004766d0(local_8);
    puVar2 = (undefined4 *)FUN_004766e0(*puVar2);
    *puVar2 = *puVar1;
    FUN_00476970(local_8);
    FUN_00476950(local_8,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_00476720(param_2,param_3,param_4);
  return param_2;
}



/* ===== 474960  FUN_00474960  size=149 ===== */

void __thiscall
FUN_00474960(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = FUN_00474820(local_14);
  cVar1 = FUN_00476200(uVar2);
  if (cVar1 == '\0') {
    return;
  }
  local_c = param_5;
  local_8 = param_6;
  FUN_00476b70();
  if (param_1 == param_4) {
    cVar1 = FUN_00476200(&param_5);
    if (cVar1 == '\0') {
      return;
    }
    cVar1 = FUN_00476200(&local_c);
    if (cVar1 == '\0') {
      return;
    }
  }
  FUN_004767c0(param_2,param_3,param_4,param_5,param_6,local_c,local_8,1,0);
  return;
}



/* ===== 474a00  FUN_00474a00  size=22 ===== */

void __fastcall FUN_00474a00(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 474a20  FUN_00474a20  size=48 ===== */

int __thiscall FUN_00474a20(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00476990();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 8;
}



/* ===== 474a50  FUN_00474a50  size=32 ===== */

undefined4 __thiscall
FUN_00474a50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 474a70  FUN_00474a70  size=22 ===== */

void __fastcall FUN_00474a70(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 474a90  FUN_00474a90  size=36 ===== */

void __thiscall FUN_00474a90(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004783e0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 474ac0  FUN_00474ac0  size=768 ===== */

void __thiscall
FUN_00474ac0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006eaaf0;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_004736b0();
  if (param_4 != 0) {
    iVar1 = FUN_00474a70();
    iVar2 = FUN_00472ae0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00474e70();
    }
    else {
      iVar1 = FUN_00472ae0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00474a70();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00472ae0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00472ae0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00474fe0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_00473960(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00472ae0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00474a90(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00474fc0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00473960(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00478450(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00478480(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00478450(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 474e70  FUN_00474e70  size=84 ===== */

void FUN_00474e70(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eab19;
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



/* ===== 474ef0  FUN_00474ef0  size=182 ===== */

undefined4 * __fastcall FUN_00474ef0(undefined4 *param_1)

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
  puStack_c = &LAB_006eab59;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_004784f0(&stack0x00000004);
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



/* ===== 474fb0  FUN_00474fb0  size=16 ===== */

undefined4 __fastcall FUN_00474fb0(undefined4 param_1)

{
  return param_1;
}



/* ===== 474fc0  FUN_00474fc0  size=25 ===== */

void FUN_00474fc0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 474fe0  FUN_00474fe0  size=27 ===== */

void __thiscall FUN_00474fe0(undefined4 param_1,undefined4 param_2)

{
  FUN_00478500(param_2,0,param_1);
  return;
}



/* ===== 475000  FUN_00475000  size=32 ===== */

undefined4 __thiscall
FUN_00475000(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 475020  FUN_00475020  size=22 ===== */

void __fastcall FUN_00475020(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 475040  FUN_00475040  size=36 ===== */

void __thiscall FUN_00475040(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00478550(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 475070  FUN_00475070  size=768 ===== */

void __thiscall
FUN_00475070(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006eab80;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00473a80();
  if (param_4 != 0) {
    iVar1 = FUN_00475020();
    iVar2 = FUN_00472ce0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00475420();
    }
    else {
      iVar1 = FUN_00472ce0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00475020();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00472ce0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00472ce0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00475590(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_00473d30(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00472ce0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00475040(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00475570(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00473d30(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_004785c0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_004785f0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_004785c0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 475420  FUN_00475420  size=84 ===== */

void FUN_00475420(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eaba9;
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



/* ===== 4754a0  FUN_004754a0  size=182 ===== */

undefined4 * __fastcall FUN_004754a0(undefined4 *param_1)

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
  puStack_c = &LAB_006eabe9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00478660(&stack0x00000004);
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



/* ===== 475560  FUN_00475560  size=16 ===== */

undefined4 __fastcall FUN_00475560(undefined4 param_1)

{
  return param_1;
}



/* ===== 475570  FUN_00475570  size=25 ===== */

void FUN_00475570(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 475590  FUN_00475590  size=27 ===== */

void __thiscall FUN_00475590(undefined4 param_1,undefined4 param_2)

{
  FUN_00478670(param_2,0,param_1);
  return;
}



/* ===== 4755b0  FUN_004755b0  size=32 ===== */

undefined4 __thiscall
FUN_004755b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 4755d0  FUN_004755d0  size=22 ===== */

void __fastcall FUN_004755d0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 4755f0  FUN_004755f0  size=36 ===== */

void __thiscall FUN_004755f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004786c0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 475620  FUN_00475620  size=768 ===== */

void __thiscall
FUN_00475620(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006eac10;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00473e50();
  if (param_4 != 0) {
    iVar1 = FUN_004755d0();
    iVar2 = FUN_00472ee0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_004759d0();
    }
    else {
      iVar1 = FUN_00472ee0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_004755d0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00472ee0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00472ee0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00475b40(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_00474100(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00472ee0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_004755f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00475b20(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00474100(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00478730(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00478760(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00478730(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4759d0  FUN_004759d0  size=84 ===== */

void FUN_004759d0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eac39;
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



/* ===== 475a50  FUN_00475a50  size=182 ===== */

undefined4 * __fastcall FUN_00475a50(undefined4 *param_1)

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
  puStack_c = &LAB_006eac79;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_004787d0(&stack0x00000004);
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



/* ===== 475b10  FUN_00475b10  size=16 ===== */

undefined4 __fastcall FUN_00475b10(undefined4 param_1)

{
  return param_1;
}



/* ===== 475b20  FUN_00475b20  size=25 ===== */

void FUN_00475b20(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 475b40  FUN_00475b40  size=27 ===== */

void __thiscall FUN_00475b40(undefined4 param_1,undefined4 param_2)

{
  FUN_004787e0(param_2,0,param_1);
  return;
}



/* ===== 475b60  FUN_00475b60  size=32 ===== */

undefined4 __thiscall
FUN_00475b60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 475b80  FUN_00475b80  size=22 ===== */

void __fastcall FUN_00475b80(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 475ba0  FUN_00475ba0  size=36 ===== */

void __thiscall FUN_00475ba0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00478830(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 475bd0  FUN_00475bd0  size=768 ===== */

void __thiscall
FUN_00475bd0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006eaca0;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00474220();
  if (param_4 != 0) {
    iVar1 = FUN_00475b80();
    iVar2 = FUN_004730e0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00475f80();
    }
    else {
      iVar1 = FUN_004730e0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00475b80();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_004730e0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_004730e0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_004760f0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_004744d0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_004730e0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00475ba0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_004760d0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_004744d0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_004788a0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_004788d0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_004788a0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 475f80  FUN_00475f80  size=84 ===== */

void FUN_00475f80(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eacc9;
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



/* ===== 476000  FUN_00476000  size=182 ===== */

undefined4 * __fastcall FUN_00476000(undefined4 *param_1)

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
  puStack_c = &LAB_006ead09;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00478940(&stack0x00000004);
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



/* ===== 4760c0  FUN_004760c0  size=16 ===== */

undefined4 __fastcall FUN_004760c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4760d0  FUN_004760d0  size=25 ===== */

void FUN_004760d0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4760f0  FUN_004760f0  size=27 ===== */

void __thiscall FUN_004760f0(undefined4 param_1,undefined4 param_2)

{
  FUN_00478950(param_2,0,param_1);
  return;
}



/* ===== 476110  FUN_00476110  size=43 ===== */

undefined4 * __thiscall FUN_00476110(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 476140  FUN_00476140  size=19 ===== */

void __fastcall FUN_00476140(undefined4 param_1)

{
  FUN_00476b00(param_1);
  return;
}



/* ===== 476160  FUN_00476160  size=22 ===== */

undefined4 __fastcall FUN_00476160(undefined4 param_1)

{
  FUN_00476b70();
  return param_1;
}



/* ===== 476180  FUN_00476180  size=22 ===== */

undefined4 __fastcall FUN_00476180(undefined4 param_1)

{
  FUN_00476c20();
  return param_1;
}



/* ===== 4761a0  FUN_004761a0  size=85 ===== */

bool __thiscall FUN_004761a0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 476200  FUN_00476200  size=35 ===== */

bool FUN_00476200(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004761a0(param_1);
  return cVar1 == '\0';
}



/* ===== 476230  _Vector_iterator<>  size=32 ===== */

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
  FUN_00476cd0(param_2,param_3);
  return param_1;
}



/* ===== 476250  FUN_00476250  size=57 ===== */

undefined4 * FUN_00476250(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00476cb0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 476290  FUN_00476290  size=72 ===== */

int __thiscall FUN_00476290(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 4762e0  FUN_004762e0  size=35 ===== */

bool FUN_004762e0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00476d30(param_1);
  return cVar1 == '\0';
}



/* ===== 476310  _Vector_iterator<>  size=32 ===== */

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
  FUN_00476da0(param_2,param_3);
  return param_1;
}



/* ===== 476330  FUN_00476330  size=57 ===== */

undefined4 * FUN_00476330(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00476d80(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 476370  FUN_00476370  size=72 ===== */

int __thiscall FUN_00476370(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 4763c0  FUN_004763c0  size=35 ===== */

bool FUN_004763c0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00476e00(param_1);
  return cVar1 == '\0';
}



/* ===== 4763f0  _Vector_iterator<>  size=32 ===== */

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
  FUN_00476e70(param_2,param_3);
  return param_1;
}



/* ===== 476410  FUN_00476410  size=57 ===== */

undefined4 * FUN_00476410(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00476e50(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 476450  FUN_00476450  size=72 ===== */

int __thiscall FUN_00476450(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 4764a0  FUN_004764a0  size=35 ===== */

bool FUN_004764a0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00476ed0(param_1);
  return cVar1 == '\0';
}



/* ===== 4764d0  _Vector_iterator<>  size=32 ===== */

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
  FUN_00476f40(param_2,param_3);
  return param_1;
}



/* ===== 4764f0  FUN_004764f0  size=57 ===== */

undefined4 * FUN_004764f0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00476f20(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 476530  FUN_00476530  size=72 ===== */

int __thiscall FUN_00476530(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 476580  FUN_00476580  size=35 ===== */

bool FUN_00476580(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00476fa0(param_1);
  return cVar1 == '\0';
}



/* ===== 4765b0  FUN_004765b0  size=42 ===== */

undefined4 __fastcall FUN_004765b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00417d10();
  uVar2 = FUN_00476c90(uVar1);
  FUN_00477020(uVar2,uVar1);
  return param_1;
}



/* ===== 4765e0  FUN_004765e0  size=22 ===== */

void __fastcall FUN_004765e0(undefined4 param_1)

{
  FUN_00477150(param_1);
  return;
}



/* ===== 476600  FUN_00476600  size=25 ===== */

void FUN_00476600(undefined4 param_1)

{
  FUN_00476620(param_1);
  return;
}



/* ===== 476620  FUN_00476620  size=132 ===== */

uint FUN_00476620(basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_14 = 0x811c9dc5;
  local_c = 0;
  local_10 = std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::size
                       (param_1);
  uVar1 = local_10 / 10 + 1;
  if (uVar1 < local_10) {
    local_10 = local_10 - uVar1;
  }
  for (; local_c < local_10; local_c = local_c + uVar1) {
    pcVar2 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::operator[]
                       ((basic_string<char,std::char_traits<char>,std::allocator<char>_> *)param_1,
                        local_c);
    local_14 = local_14 * 0x1000193 ^ (int)*pcVar2;
  }
  return local_14;
}



/* ===== 4766b0  FUN_004766b0  size=30 ===== */

void FUN_004766b0(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
                 basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_2)

{
  std::operator==<char,std::char_traits<char>,std::allocator<char>_>(param_1,param_2);
  return;
}



/* ===== 4766d0  FUN_004766d0  size=8 ===== */

undefined4 FUN_004766d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4766e0  FUN_004766e0  size=11 ===== */

int FUN_004766e0(int param_1)

{
  return param_1 + 4;
}



/* ===== 4766f0  FUN_004766f0  size=46 ===== */

undefined4 __thiscall FUN_004766f0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004766d0(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 476720  FUN_00476720  size=32 ===== */

undefined4 __thiscall
FUN_00476720(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 476740  FUN_00476740  size=115 ===== */

void __thiscall
FUN_00476740(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00476c90(param_1);
  puVar2 = (undefined4 *)FUN_004766e0(uVar1,param_4);
  uVar3 = FUN_00477220(uVar1,*puVar2,param_4);
  FUN_00477360(1);
  puVar2 = (undefined4 *)FUN_004766e0(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_004766e0(uVar3);
  puVar2 = (undefined4 *)FUN_004766d0(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 4767c0  FUN_004767c0  size=391 ===== */

void __thiscall
FUN_004767c0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  cVar1 = FUN_004789a0(param_1 + 0x10,param_4 + 0x10);
  if (cVar1 == '\0') {
    FUN_004789b0(param_2,param_3,param_5,param_6,param_7,param_8);
    FUN_00477170(local_10,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_1 != param_4) {
      FUN_00477360(param_9);
      *(int *)(param_4 + 0x18) = *(int *)(param_4 + 0x18) - param_9;
    }
    uVar2 = FUN_00476c90();
    uVar3 = FUN_00476c90();
    puVar4 = (undefined4 *)FUN_004766e0(uVar3);
    puVar4 = (undefined4 *)FUN_004766d0(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_00476c90();
    uVar3 = FUN_00476c90();
    puVar4 = (undefined4 *)FUN_004766e0(uVar3);
    puVar4 = (undefined4 *)FUN_004766d0(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_00476c90();
    uVar3 = FUN_00476c90();
    puVar4 = (undefined4 *)FUN_004766e0(uVar3);
    puVar4 = (undefined4 *)FUN_004766d0(*puVar4);
    *puVar4 = uVar2;
    uVar2 = FUN_00476c90();
    puVar4 = (undefined4 *)FUN_004766e0(uVar2);
    local_8 = *puVar4;
    uVar2 = FUN_00476c90();
    puVar4 = (undefined4 *)FUN_004766e0(uVar2);
    uVar2 = FUN_00476c90();
    puVar5 = (undefined4 *)FUN_004766e0(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_00476c90();
    puVar4 = (undefined4 *)FUN_004766e0(uVar2);
    uVar2 = FUN_00476c90();
    puVar5 = (undefined4 *)FUN_004766e0(uVar2);
    *puVar5 = *puVar4;
    uVar2 = FUN_00476c90();
    puVar4 = (undefined4 *)FUN_004766e0(uVar2);
    *puVar4 = local_8;
  }
  return;
}



/* ===== 476950  FUN_00476950  size=25 ===== */

void FUN_00476950(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 476970  FUN_00476970  size=25 ===== */

void __thiscall FUN_00476970(undefined4 param_1,undefined4 param_2)

{
  FUN_00478a00(param_2,param_1);
  return;
}



/* ===== 476990  FUN_00476990  size=26 ===== */

int __fastcall FUN_00476990(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 3;
}



/* ===== 4769b0  FUN_004769b0  size=29 ===== */

void FUN_004769b0(undefined4 param_1,undefined4 param_2)

{
  FUN_00477400(param_1,param_2);
  return;
}



/* ===== 4769d0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004769ee) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 476a00  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00476a1e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 476a30  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00476a4e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 476a60  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00476a7e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 476a90  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00476aae) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 476ac0  FUN_00476ac0  size=22 ===== */

undefined4 __fastcall FUN_00476ac0(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 476ae0  _Vector_iterator<>  size=32 ===== */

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
  FUN_004774c0(param_2,param_3);
  return param_1;
}



/* ===== 476b00  FUN_00476b00  size=98 ===== */

void __fastcall FUN_00476b00(int param_1)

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
  FUN_00477140(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 476b70  FUN_00476b70  size=109 ===== */

int __fastcall FUN_00476b70(int param_1)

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
  puVar3 = (undefined4 *)FUN_004766d0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 476be0  FUN_00476be0  size=54 ===== */

undefined4 * __thiscall FUN_00476be0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_00476b70();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 476c20  FUN_00476c20  size=109 ===== */

int __fastcall FUN_00476c20(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  puVar2 = (undefined4 *)FUN_004766e0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar2;
  iVar3 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar3 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  return param_1;
}



/* ===== 476c90  FUN_00476c90  size=17 ===== */

undefined4 __fastcall FUN_00476c90(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 476cb0  FUN_00476cb0  size=28 ===== */

undefined4 __thiscall FUN_00476cb0(undefined4 param_1,undefined4 param_2)

{
  FUN_00477510(param_2);
  return param_1;
}



/* ===== 476cd0  FUN_00476cd0  size=83 ===== */

int __thiscall FUN_00476cd0(int param_1,uint param_2,int param_3)

{
  FUN_00477040();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 476d30  FUN_00476d30  size=76 ===== */

undefined4 __thiscall FUN_00476d30(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 476d80  FUN_00476d80  size=28 ===== */

undefined4 __thiscall FUN_00476d80(undefined4 param_1,undefined4 param_2)

{
  FUN_00477590(param_2);
  return param_1;
}



/* ===== 476da0  FUN_00476da0  size=83 ===== */

int __thiscall FUN_00476da0(int param_1,uint param_2,int param_3)

{
  FUN_00477060();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 476e00  FUN_00476e00  size=76 ===== */

undefined4 __thiscall FUN_00476e00(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 476e50  FUN_00476e50  size=28 ===== */

undefined4 __thiscall FUN_00476e50(undefined4 param_1,undefined4 param_2)

{
  FUN_00477610(param_2);
  return param_1;
}



/* ===== 476e70  FUN_00476e70  size=83 ===== */

int __thiscall FUN_00476e70(int param_1,uint param_2,int param_3)

{
  FUN_00477080();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 476ed0  FUN_00476ed0  size=76 ===== */

undefined4 __thiscall FUN_00476ed0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 476f20  FUN_00476f20  size=28 ===== */

undefined4 __thiscall FUN_00476f20(undefined4 param_1,undefined4 param_2)

{
  FUN_00477690(param_2);
  return param_1;
}



/* ===== 476f40  FUN_00476f40  size=83 ===== */

int __thiscall FUN_00476f40(int param_1,uint param_2,int param_3)

{
  FUN_004770a0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 476fa0  FUN_00476fa0  size=76 ===== */

undefined4 __thiscall FUN_00476fa0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 476ff0  FUN_00476ff0  size=37 ===== */

undefined4 __thiscall FUN_00476ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00477760(param_3,param_1);
  _Vector_iterator<>(uVar1,param_3);
  return param_2;
}



/* ===== 477020  FUN_00477020  size=32 ===== */

undefined4 __thiscall FUN_00477020(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00477710(param_2,param_3);
  return param_1;
}



/* ===== 477040  FUN_00477040  size=22 ===== */

undefined4 __fastcall FUN_00477040(undefined4 param_1)

{
  FUN_004770c0();
  return param_1;
}



/* ===== 477060  FUN_00477060  size=22 ===== */

undefined4 __fastcall FUN_00477060(undefined4 param_1)

{
  FUN_004770e0();
  return param_1;
}



/* ===== 477080  FUN_00477080  size=22 ===== */

undefined4 __fastcall FUN_00477080(undefined4 param_1)

{
  FUN_00477100();
  return param_1;
}



/* ===== 4770a0  FUN_004770a0  size=22 ===== */

undefined4 __fastcall FUN_004770a0(undefined4 param_1)

{
  FUN_00477120();
  return param_1;
}



/* ===== 4770c0  FUN_004770c0  size=22 ===== */

undefined4 __fastcall FUN_004770c0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4770e0  FUN_004770e0  size=22 ===== */

undefined4 __fastcall FUN_004770e0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 477100  FUN_00477100  size=22 ===== */

undefined4 __fastcall FUN_00477100(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 477120  FUN_00477120  size=22 ===== */

undefined4 __fastcall FUN_00477120(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 477140  FUN_00477140  size=11 ===== */

int FUN_00477140(int param_1)

{
  return param_1 + 8;
}



/* ===== 477150  FUN_00477150  size=17 ===== */

undefined4 __fastcall FUN_00477150(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 477170  FUN_00477170  size=171 ===== */

undefined4
FUN_00477170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  uVar2 = FUN_004766f0(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_004761a0(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_00474820(local_14);
    cVar1 = FUN_004761a0(uVar2);
    if (cVar1 != '\0') {
      FUN_00477800(uVar4);
      FUN_00474820(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_00476200(&param_4), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_00474890(local_1c,param_2,param_3);
    param_2 = *puVar3;
    param_3 = puVar3[1];
  }
  FUN_00476720(param_1,param_4,param_5);
  return param_1;
}



/* ===== 477220  FUN_00477220  size=211 ===== */

undefined4 FUN_00477220(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  puStack_c = &LAB_006ead30;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_004778a0(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_004766d0(uVar1,puVar4);
  FUN_004778c0(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_004766e0(uVar1,puVar4);
  FUN_004778c0(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_00477140(uVar1,param_3);
  FUN_004777c0(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 477360  FUN_00477360  size=138 ===== */

void __thiscall FUN_00477360(int param_1,uint param_2)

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
  puStack_c = &LAB_006ead59;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_004777e0(uVar1);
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



/* ===== 477400  FUN_00477400  size=150 ===== */

void FUN_00477400(undefined4 param_1,undefined4 *param_2)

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
  puVar1 = (undefined4 *)FUN_00477930(local_1c);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00477900(local_2c);
  local_24 = *puVar1;
  local_20 = puVar1[1];
  FUN_00477990(local_34,local_24,local_20,local_14,local_10);
  puVar1 = (undefined4 *)FUN_00477900(local_44);
  local_3c = *puVar1;
  local_38 = puVar1[1];
  FUN_00477960(local_3c,local_38,param_1,&local_c);
  return;
}



/* ===== 4774a0  _String_const_iterator<>  size=32 ===== */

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
  FUN_00477780();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 4774c0  FUN_004774c0  size=70 ===== */

int __thiscall FUN_004774c0(int param_1,undefined4 param_2,int param_3)

{
  FUN_00477780();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 477510  FUN_00477510  size=121 ===== */

int __thiscall FUN_00477510(int param_1,int param_2)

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



/* ===== 477590  FUN_00477590  size=121 ===== */

int __thiscall FUN_00477590(int param_1,int param_2)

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



/* ===== 477610  FUN_00477610  size=121 ===== */

int __thiscall FUN_00477610(int param_1,int param_2)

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



/* ===== 477690  FUN_00477690  size=121 ===== */

int __thiscall FUN_00477690(int param_1,int param_2)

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



/* ===== 477710  FUN_00477710  size=65 ===== */

/* WARNING: Removing unreachable block (ram,0x0047772c) */
/* WARNING: Removing unreachable block (ram,0x00477733) */
/* WARNING: Removing unreachable block (ram,0x00477738) */

int __thiscall FUN_00477710(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00477780();
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 477760  FUN_00477760  size=17 ===== */

undefined4 __fastcall FUN_00477760(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 477780  FUN_00477780  size=22 ===== */

undefined4 __fastcall FUN_00477780(undefined4 param_1)

{
  FUN_004777a0();
  return param_1;
}



/* ===== 4777a0  FUN_004777a0  size=22 ===== */

undefined4 __fastcall FUN_004777a0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4777c0  FUN_004777c0  size=29 ===== */

void __thiscall FUN_004777c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00478a10(param_2,param_3,param_1);
  return;
}



/* ===== 4777e0  FUN_004777e0  size=22 ===== */

void __fastcall FUN_004777e0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 477800  FUN_00477800  size=159 ===== */

void __fastcall FUN_00477800(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004766d0(*(undefined4 *)(param_1 + 0x14));
  local_8 = *piVar2;
  puVar3 = (undefined4 *)FUN_004766d0(*(undefined4 *)(param_1 + 0x14));
  *puVar3 = *(undefined4 *)(param_1 + 0x14);
  puVar3 = (undefined4 *)FUN_004766e0(*(undefined4 *)(param_1 + 0x14));
  *puVar3 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(int *)(param_1 + 0x14)) {
    piVar2 = (int *)FUN_004766d0(local_8);
    iVar1 = *piVar2;
    FUN_00476970(local_8);
    FUN_00476950(local_8,1);
    local_8 = iVar1;
  }
  return;
}



/* ===== 4778a0  FUN_004778a0  size=27 ===== */

void __thiscall FUN_004778a0(undefined4 param_1,undefined4 param_2)

{
  FUN_00478a90(param_2,0,param_1);
  return;
}



/* ===== 4778c0  FUN_004778c0  size=29 ===== */

void __thiscall FUN_004778c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00478ae0(param_2,param_3,param_1);
  return;
}



/* ===== 4778e0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00478b20(param_1,this);
  return;
}



/* ===== 477900  FUN_00477900  size=35 ===== */

undefined4 __thiscall FUN_00477900(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 477930  FUN_00477930  size=35 ===== */

undefined4 __thiscall FUN_00477930(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 477960  FUN_00477960  size=37 ===== */

void FUN_00477960(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00477ab0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 477990  FUN_00477990  size=145 ===== */

undefined4 * __thiscall
FUN_00477990(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00477a60(&local_c,param_3,param_4);
  FUN_00477a60(local_14,param_5,param_6);
  cVar1 = FUN_00477e80(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00478b30(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00477a80(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 477a30  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00477a4e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x7ffffff;
}



/* ===== 477a60  FUN_00477a60  size=32 ===== */

undefined4 __thiscall
FUN_00477a60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 477a80  FUN_00477a80  size=36 ===== */

void __thiscall FUN_00477a80(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00478ba0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 477ab0  FUN_00477ab0  size=780 ===== */

void __thiscall
FUN_00477ab0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006ead80;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00477eb0();
  if (param_4 != 0) {
    iVar1 = FUN_00474a00();
    iVar2 = FUN_00476990();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00477f30();
    }
    else {
      iVar1 = FUN_00476990();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00474a00();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_00476990();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00476990();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00477fd0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 3;
        local_24 = 0;
        local_8 = 0;
        FUN_00477ef0(local_20 + local_1c * 8,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 8);
        local_8 = 0xffffffff;
        iVar1 = FUN_00476990();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00477a80(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00477fb0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00477ef0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 3),&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 8;
        FUN_00478c10(param_3,*(int *)(param_1 + 0x10) + param_4 * -8,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = param_5[1];
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -8,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00478c40(param_3,local_30 + param_4 * -8,local_30);
        FUN_00478c10(param_3,param_3 + param_4 * 8,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 477e60  _Vector_iterator<>  size=32 ===== */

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
  FUN_00477ff0(param_2,param_3);
  return param_1;
}



/* ===== 477e80  FUN_00477e80  size=35 ===== */

bool FUN_00477e80(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00478050(param_1);
  return cVar1 == '\0';
}



/* ===== 477eb0  FUN_00477eb0  size=52 ===== */

int __fastcall FUN_00477eb0(int param_1)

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



/* ===== 477ef0  FUN_00477ef0  size=49 ===== */

int __thiscall FUN_00477ef0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00478cb0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 8;
}



/* ===== 477f30  FUN_00477f30  size=84 ===== */

void FUN_00477f30(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eada9;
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



/* ===== 477fb0  FUN_00477fb0  size=25 ===== */

void FUN_00477fb0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 477fd0  FUN_00477fd0  size=27 ===== */

void __thiscall FUN_00477fd0(undefined4 param_1,undefined4 param_2)

{
  FUN_00478d00(param_2,0,param_1);
  return;
}



/* ===== 477ff0  FUN_00477ff0  size=83 ===== */

int __thiscall FUN_00477ff0(int param_1,uint param_2,int param_3)

{
  FUN_004780a0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 478050  FUN_00478050  size=76 ===== */

undefined4 __thiscall FUN_00478050(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 4780a0  FUN_004780a0  size=22 ===== */

undefined4 __fastcall FUN_004780a0(undefined4 param_1)

{
  FUN_004780c0();
  return param_1;
}



/* ===== 4780c0  FUN_004780c0  size=22 ===== */

undefined4 __fastcall FUN_004780c0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4780e0  FUN_004780e0  size=104 ===== */

void __thiscall FUN_004780e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00478e70(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00478e60(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00478e40(&param_3,param_4,*puVar2);
  uVar3 = FUN_00478e40(&param_2,uVar3);
  FUN_00478e80(uVar3);
  return;
}



/* ===== 478150  FUN_00478150  size=66 ===== */

void __thiscall
FUN_00478150(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00478e70(&param_2,&param_2,uVar2);
  FUN_00478ed0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4781a0  FUN_004781a0  size=104 ===== */

void __thiscall FUN_004781a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00478f20(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00478f10(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00478ef0(&param_3,param_4,*puVar2);
  uVar3 = FUN_00478ef0(&param_2,uVar3);
  FUN_00478f30(uVar3);
  return;
}



/* ===== 478210  FUN_00478210  size=66 ===== */

void __thiscall
FUN_00478210(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00478f20(&param_2,&param_2,uVar2);
  FUN_00478f80(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 478260  FUN_00478260  size=104 ===== */

void __thiscall FUN_00478260(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00478fd0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00478fc0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00478fa0(&param_3,param_4,*puVar2);
  uVar3 = FUN_00478fa0(&param_2,uVar3);
  FUN_00478fe0(uVar3);
  return;
}



/* ===== 4782d0  FUN_004782d0  size=66 ===== */

void __thiscall
FUN_004782d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00478fd0(&param_2,&param_2,uVar2);
  FUN_00479030(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 478320  FUN_00478320  size=104 ===== */

void __thiscall FUN_00478320(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00479080(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00479070(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00479050(&param_3,param_4,*puVar2);
  uVar3 = FUN_00479050(&param_2,uVar3);
  FUN_00479090(uVar3);
  return;
}



/* ===== 478390  FUN_00478390  size=66 ===== */

void __thiscall
FUN_00478390(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00479080(&param_2,&param_2,uVar2);
  FUN_004790e0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4783e0  FUN_004783e0  size=52 ===== */

void __thiscall
FUN_004783e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00478e70(&param_2,&param_3,param_1);
  FUN_00479100(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 478420  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00479110(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 478450  FUN_00478450  size=43 ===== */

void FUN_00478450(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00478e40(&param_2,param_3);
  uVar1 = FUN_00478e40(&param_1,uVar1);
  FUN_00479160(uVar1);
  return;
}



/* ===== 478480  FUN_00478480  size=100 ===== */

void __thiscall FUN_00478480(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00479190(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00478e60(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00478e40(&param_3,param_4,*puVar2);
  uVar3 = FUN_00478e40(&param_2,uVar3);
  FUN_004791a0(uVar3);
  return;
}



/* ===== 4784f0  FUN_004784f0  size=16 ===== */

undefined4 __fastcall FUN_004784f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 478500  FUN_00478500  size=77 ===== */

void FUN_00478500(uint param_1)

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



/* ===== 478550  FUN_00478550  size=52 ===== */

void __thiscall
FUN_00478550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00478f20(&param_2,&param_3,param_1);
  FUN_004791f0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 478590  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00479200(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 4785c0  FUN_004785c0  size=43 ===== */

void FUN_004785c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00478ef0(&param_2,param_3);
  uVar1 = FUN_00478ef0(&param_1,uVar1);
  FUN_00479250(uVar1);
  return;
}



/* ===== 4785f0  FUN_004785f0  size=100 ===== */

void __thiscall FUN_004785f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00479280(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00478f10(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00478ef0(&param_3,param_4,*puVar2);
  uVar3 = FUN_00478ef0(&param_2,uVar3);
  FUN_00479290(uVar3);
  return;
}



/* ===== 478660  FUN_00478660  size=16 ===== */

undefined4 __fastcall FUN_00478660(undefined4 param_1)

{
  return param_1;
}



/* ===== 478670  FUN_00478670  size=77 ===== */

void FUN_00478670(uint param_1)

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



/* ===== 4786c0  FUN_004786c0  size=52 ===== */

void __thiscall
FUN_004786c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00478fd0(&param_2,&param_3,param_1);
  FUN_004792e0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 478700  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004792f0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 478730  FUN_00478730  size=43 ===== */

void FUN_00478730(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00478fa0(&param_2,param_3);
  uVar1 = FUN_00478fa0(&param_1,uVar1);
  FUN_00479340(uVar1);
  return;
}



/* ===== 478760  FUN_00478760  size=100 ===== */

void __thiscall FUN_00478760(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00479370(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00478fc0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00478fa0(&param_3,param_4,*puVar2);
  uVar3 = FUN_00478fa0(&param_2,uVar3);
  FUN_00479380(uVar3);
  return;
}



/* ===== 4787d0  FUN_004787d0  size=16 ===== */

undefined4 __fastcall FUN_004787d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4787e0  FUN_004787e0  size=77 ===== */

void FUN_004787e0(uint param_1)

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



/* ===== 478830  FUN_00478830  size=52 ===== */

void __thiscall
FUN_00478830(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00479080(&param_2,&param_3,param_1);
  FUN_004793d0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 478870  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004793e0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 4788a0  FUN_004788a0  size=43 ===== */

void FUN_004788a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00479050(&param_2,param_3);
  uVar1 = FUN_00479050(&param_1,uVar1);
  FUN_00479430(uVar1);
  return;
}



/* ===== 4788d0  FUN_004788d0  size=100 ===== */

void __thiscall FUN_004788d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00479460(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00479070(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00479050(&param_3,param_4,*puVar2);
  uVar3 = FUN_00479050(&param_2,uVar3);
  FUN_00479470(uVar3);
  return;
}



/* ===== 478940  FUN_00478940  size=16 ===== */

undefined4 __fastcall FUN_00478940(undefined4 param_1)

{
  return param_1;
}



/* ===== 478950  FUN_00478950  size=77 ===== */

void FUN_00478950(uint param_1)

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



/* ===== 4789a0  FUN_004789a0  size=7 ===== */

undefined1 FUN_004789a0(void)

{
  return 1;
}



/* ===== 4789b0  FUN_004789b0  size=68 ===== */

void __thiscall
FUN_004789b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined1 local_6;
  undefined1 local_5;
  
  FUN_004794c0(&local_5,&param_4,param_1);
  FUN_004794d0(param_2,param_3,param_4,param_5,param_6,param_7,local_6);
  return;
}



/* ===== 478a00  FUN_00478a00  size=15 ===== */

void FUN_00478a00(void)

{
  FUN_00478d50(0);
  return;
}



/* ===== 478a10  FUN_00478a10  size=125 ===== */

void FUN_00478a10(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eade1;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00434860(0x20,param_1,uVar1);
  local_8 = 0;
  if (iVar2 != 0) {
    FUN_00478d80(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 478a90  FUN_00478a90  size=77 ===== */

void FUN_00478a90(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x28) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x28);
  return;
}



/* ===== 478ae0  FUN_00478ae0  size=64 ===== */

void FUN_00478ae0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 478b20  FUN_00478b20  size=5 ===== */

void FUN_00478b20(void)

{
  return;
}



/* ===== 478b30  FUN_00478b30  size=104 ===== */

void __thiscall FUN_00478b30(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00479600(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004795f0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004795d0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004795d0(&param_2,uVar3);
  FUN_00479610(uVar3);
  return;
}



/* ===== 478ba0  FUN_00478ba0  size=52 ===== */

void __thiscall
FUN_00478ba0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00479600(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 478be0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004796a0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 478c10  FUN_00478c10  size=43 ===== */

void FUN_00478c10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004795d0(&param_2,param_3);
  uVar1 = FUN_004795d0(&param_1,uVar1);
  FUN_004796f0(uVar1);
  return;
}



/* ===== 478c40  FUN_00478c40  size=100 ===== */

void __thiscall FUN_00478c40(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00479720(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004795f0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004795d0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004795d0(&param_2,uVar3);
  FUN_00479730(uVar3);
  return;
}



/* ===== 478cb0  FUN_00478cb0  size=66 ===== */

void __thiscall
FUN_00478cb0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00479600(&param_2,&param_2,uVar2);
  FUN_00479780(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 478d00  FUN_00478d00  size=77 ===== */

void FUN_00478d00(uint param_1)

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



/* ===== 478d50  FUN_00478d50  size=44 ===== */

void * __thiscall FUN_00478d50(void *param_1,uint param_2)

{
  FUN_00478df0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 478d80  FUN_00478d80  size=97 ===== */

basic_string<char,std::char_traits<char>,std::allocator<char>_> * __thiscall
FUN_00478d80(basic_string<char,std::char_traits<char>,std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eae09;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(param_1,param_2);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 478df0  FUN_00478df0  size=78 ===== */

void __fastcall FUN_00478df0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eae3b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 478e40  FUN_00478e40  size=25 ===== */

void __thiscall FUN_00478e40(uint param_1,undefined4 param_2)

{
  FUN_00479880(param_2,param_1 >> 0x18);
  return;
}



/* ===== 478e60  FUN_00478e60  size=11 ===== */

undefined4 FUN_00478e60(undefined4 param_1)

{
  return param_1;
}



/* ===== 478e70  FUN_00478e70  size=11 ===== */

undefined1 __fastcall FUN_00478e70(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 478e80  FUN_00478e80  size=74 ===== */

void * FUN_00478e80(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 478ed0  FUN_00478ed0  size=25 ===== */

void FUN_00478ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00479890(param_1,param_2,param_3);
  return;
}



/* ===== 478ef0  FUN_00478ef0  size=25 ===== */

void __thiscall FUN_00478ef0(uint param_1,undefined4 param_2)

{
  FUN_004798d0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 478f10  FUN_00478f10  size=11 ===== */

undefined4 FUN_00478f10(undefined4 param_1)

{
  return param_1;
}



/* ===== 478f20  FUN_00478f20  size=11 ===== */

undefined1 __fastcall FUN_00478f20(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 478f30  FUN_00478f30  size=74 ===== */

void * FUN_00478f30(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 478f80  FUN_00478f80  size=25 ===== */

void FUN_00478f80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004798e0(param_1,param_2,param_3);
  return;
}



/* ===== 478fa0  FUN_00478fa0  size=25 ===== */

void __thiscall FUN_00478fa0(uint param_1,undefined4 param_2)

{
  FUN_00479920(param_2,param_1 >> 0x18);
  return;
}



/* ===== 478fc0  FUN_00478fc0  size=11 ===== */

undefined4 FUN_00478fc0(undefined4 param_1)

{
  return param_1;
}



/* ===== 478fd0  FUN_00478fd0  size=11 ===== */

undefined1 __fastcall FUN_00478fd0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 478fe0  FUN_00478fe0  size=74 ===== */

void * FUN_00478fe0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 479030  FUN_00479030  size=25 ===== */

void FUN_00479030(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00479930(param_1,param_2,param_3);
  return;
}



/* ===== 479050  FUN_00479050  size=25 ===== */

void __thiscall FUN_00479050(uint param_1,undefined4 param_2)

{
  FUN_00479970(param_2,param_1 >> 0x18);
  return;
}



/* ===== 479070  FUN_00479070  size=11 ===== */

undefined4 FUN_00479070(undefined4 param_1)

{
  return param_1;
}



/* ===== 479080  FUN_00479080  size=11 ===== */

undefined1 __fastcall FUN_00479080(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 479090  FUN_00479090  size=74 ===== */

void * FUN_00479090(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 4790e0  FUN_004790e0  size=25 ===== */

void FUN_004790e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00479980(param_1,param_2,param_3);
  return;
}



/* ===== 479100  FUN_00479100  size=5 ===== */

void FUN_00479100(void)

{
  return;
}



/* ===== 479110  FUN_00479110  size=80 ===== */

void __thiscall
FUN_00479110(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00479190(&param_4,uVar3);
  uVar2 = FUN_00478e40(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00478e40(&param_2,uVar2);
  FUN_004799c0(uVar2);
  return;
}



/* ===== 479160  FUN_00479160  size=36 ===== */

void FUN_00479160(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 479190  FUN_00479190  size=11 ===== */

undefined1 __fastcall FUN_00479190(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4791a0  FUN_004791a0  size=67 ===== */

void __thiscall
FUN_004791a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00478e70(&param_2,&param_4,uVar2);
  FUN_004799e0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4791f0  FUN_004791f0  size=5 ===== */

void FUN_004791f0(void)

{
  return;
}



/* ===== 479200  FUN_00479200  size=80 ===== */

void __thiscall
FUN_00479200(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00479280(&param_4,uVar3);
  uVar2 = FUN_00478ef0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00478ef0(&param_2,uVar2);
  FUN_00479a30(uVar2);
  return;
}



/* ===== 479250  FUN_00479250  size=36 ===== */

void FUN_00479250(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 479280  FUN_00479280  size=11 ===== */

undefined1 __fastcall FUN_00479280(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 479290  FUN_00479290  size=67 ===== */

void __thiscall
FUN_00479290(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00478f20(&param_2,&param_4,uVar2);
  FUN_00479a50(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4792e0  FUN_004792e0  size=5 ===== */

void FUN_004792e0(void)

{
  return;
}



/* ===== 4792f0  FUN_004792f0  size=80 ===== */

void __thiscall
FUN_004792f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00479370(&param_4,uVar3);
  uVar2 = FUN_00478fa0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00478fa0(&param_2,uVar2);
  FUN_00479aa0(uVar2);
  return;
}



/* ===== 479340  FUN_00479340  size=36 ===== */

void FUN_00479340(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 479370  FUN_00479370  size=11 ===== */

undefined1 __fastcall FUN_00479370(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 479380  FUN_00479380  size=67 ===== */

void __thiscall
FUN_00479380(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00478fd0(&param_2,&param_4,uVar2);
  FUN_00479ac0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4793d0  FUN_004793d0  size=5 ===== */

void FUN_004793d0(void)

{
  return;
}



/* ===== 4793e0  FUN_004793e0  size=80 ===== */

void __thiscall
FUN_004793e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00479460(&param_4,uVar3);
  uVar2 = FUN_00479050(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00479050(&param_2,uVar2);
  FUN_00479b10(uVar2);
  return;
}



/* ===== 479430  FUN_00479430  size=36 ===== */

void FUN_00479430(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 479460  FUN_00479460  size=11 ===== */

undefined1 __fastcall FUN_00479460(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 479470  FUN_00479470  size=67 ===== */

void __thiscall
FUN_00479470(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00479080(&param_2,&param_4,uVar2);
  FUN_00479b30(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4794c0  FUN_004794c0  size=11 ===== */

undefined4 FUN_004794c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4794d0  FUN_004794d0  size=151 ===== */

void FUN_004794d0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eae60;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  while( true ) {
    cVar1 = FUN_00476200(&stack0x00000014);
    if (cVar1 == '\0') break;
    uVar2 = FUN_00476b00();
    FUN_00476740(param_1,param_2,uVar2);
    FUN_00476b70();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4795d0  FUN_004795d0  size=25 ===== */

void __thiscall FUN_004795d0(uint param_1,undefined4 param_2)

{
  FUN_00479b80(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4795f0  FUN_004795f0  size=11 ===== */

undefined4 FUN_004795f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 479600  FUN_00479600  size=11 ===== */

undefined1 __fastcall FUN_00479600(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 479610  FUN_00479610  size=85 ===== */

int FUN_00479610(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = param_3 + (param_2 - param_1 >> 3) * 8;
  uVar2 = FUN_004795d0(&param_3,local_b,0,0);
  FUN_00479b90(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 479670  _Destroy_range<>  size=38 ===== */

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



/* ===== 4796a0  FUN_004796a0  size=80 ===== */

void __thiscall
FUN_004796a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00479720(&param_4,uVar3);
  uVar2 = FUN_004795d0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004795d0(&param_2,uVar2);
  FUN_00479bd0(uVar2);
  return;
}



/* ===== 4796f0  FUN_004796f0  size=42 ===== */

void FUN_004796f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = uVar1;
  }
  return;
}



/* ===== 479720  FUN_00479720  size=11 ===== */

undefined1 __fastcall FUN_00479720(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 479730  FUN_00479730  size=67 ===== */

void __thiscall
FUN_00479730(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_00479600(&param_2,&param_4,uVar2);
  FUN_00479bf0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 479780  FUN_00479780  size=126 ===== */

void FUN_00479780(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eae80;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_00479840(param_1,param_3);
    param_1 = param_1 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 479840  FUN_00479840  size=29 ===== */

void __thiscall FUN_00479840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00479c50(param_2,param_3,param_1);
  return;
}



/* ===== 479860  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00479ca0(param_1,this);
  return;
}



/* ===== 479880  FUN_00479880  size=10 ===== */

undefined4 FUN_00479880(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 479890  FUN_00479890  size=58 ===== */

void __thiscall FUN_00479890(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00479cb0((int)&uStack_8 + 2,&param_2,0);
  FUN_00479cc0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 4798d0  FUN_004798d0  size=10 ===== */

undefined4 FUN_004798d0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 4798e0  FUN_004798e0  size=58 ===== */

void __thiscall FUN_004798e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00479d00((int)&uStack_8 + 2,&param_2,0);
  FUN_00479d10(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 479920  FUN_00479920  size=10 ===== */

undefined4 FUN_00479920(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 479930  FUN_00479930  size=58 ===== */

void __thiscall FUN_00479930(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00479d50((int)&uStack_8 + 2,&param_2,0);
  FUN_00479d60(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 479970  FUN_00479970  size=10 ===== */

undefined4 FUN_00479970(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 479980  FUN_00479980  size=58 ===== */

void __thiscall FUN_00479980(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_00479da0((int)&uStack_8 + 2,&param_2,0);
  FUN_00479db0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 4799c0  FUN_004799c0  size=29 ===== */

void FUN_004799c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00479df0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 4799e0  FUN_004799e0  size=76 ===== */

void * FUN_004799e0(void *param_1,int param_2,int param_3)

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



/* ===== 479a30  FUN_00479a30  size=29 ===== */

void FUN_00479a30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00479e50(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 479a50  FUN_00479a50  size=76 ===== */

void * FUN_00479a50(void *param_1,int param_2,int param_3)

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



/* ===== 479aa0  FUN_00479aa0  size=29 ===== */

void FUN_00479aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00479eb0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 479ac0  FUN_00479ac0  size=76 ===== */

void * FUN_00479ac0(void *param_1,int param_2,int param_3)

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



/* ===== 479b10  FUN_00479b10  size=29 ===== */

void FUN_00479b10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00479f10(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 479b30  FUN_00479b30  size=76 ===== */

void * FUN_00479b30(void *param_1,int param_2,int param_3)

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



/* ===== 479b80  FUN_00479b80  size=10 ===== */

undefined4 FUN_00479b80(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 479b90  FUN_00479b90  size=54 ===== */

undefined4 * FUN_00479b90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 479bd0  FUN_00479bd0  size=29 ===== */

void FUN_00479bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00479f70(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 479bf0  FUN_00479bf0  size=87 ===== */

int FUN_00479bf0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 3) * -8;
  uVar1 = FUN_004795d0(&param_3,local_b,0,0);
  FUN_00479fd0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 479c50  FUN_00479c50  size=70 ===== */

void FUN_00479c50(undefined4 param_1,undefined4 *param_2)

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



/* ===== 479ca0  FUN_00479ca0  size=5 ===== */

void FUN_00479ca0(void)

{
  return;
}



/* ===== 479cb0  FUN_00479cb0  size=11 ===== */

undefined4 FUN_00479cb0(undefined4 param_1)

{
  return param_1;
}



/* ===== 479cc0  FUN_00479cc0  size=61 ===== */

void FUN_00479cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00478e40(&param_1,param_2,param_3,0);
  FUN_0047a010(uVar1);
  return;
}



/* ===== 479d00  FUN_00479d00  size=11 ===== */

undefined4 FUN_00479d00(undefined4 param_1)

{
  return param_1;
}



/* ===== 479d10  FUN_00479d10  size=61 ===== */

void FUN_00479d10(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00478ef0(&param_1,param_2,param_3,0);
  FUN_0047a040(uVar1);
  return;
}



/* ===== 479d50  FUN_00479d50  size=11 ===== */

undefined4 FUN_00479d50(undefined4 param_1)

{
  return param_1;
}



/* ===== 479d60  FUN_00479d60  size=61 ===== */

void FUN_00479d60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00478fa0(&param_1,param_2,param_3,0);
  FUN_0047a070(uVar1);
  return;
}



/* ===== 479da0  FUN_00479da0  size=11 ===== */

undefined4 FUN_00479da0(undefined4 param_1)

{
  return param_1;
}



/* ===== 479db0  FUN_00479db0  size=61 ===== */

void FUN_00479db0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00479050(&param_1,param_2,param_3,0);
  FUN_0047a0a0(uVar1);
  return;
}



/* ===== 479df0  FUN_00479df0  size=84 ===== */

void __thiscall
FUN_00479df0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00478e70(&param_2,&param_4,uVar3);
  uVar2 = FUN_00478e40(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00478e40(&param_2,uVar2);
  FUN_0047a0d0(uVar2);
  return;
}



/* ===== 479e50  FUN_00479e50  size=84 ===== */

void __thiscall
FUN_00479e50(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00478f20(&param_2,&param_4,uVar3);
  uVar2 = FUN_00478ef0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00478ef0(&param_2,uVar2);
  FUN_0047a120(uVar2);
  return;
}



/* ===== 479eb0  FUN_00479eb0  size=84 ===== */

void __thiscall
FUN_00479eb0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00478fd0(&param_2,&param_4,uVar3);
  uVar2 = FUN_00478fa0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00478fa0(&param_2,uVar2);
  FUN_0047a170(uVar2);
  return;
}



/* ===== 479f10  FUN_00479f10  size=84 ===== */

void __thiscall
FUN_00479f10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00479080(&param_2,&param_4,uVar3);
  uVar2 = FUN_00479050(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00479050(&param_2,uVar2);
  FUN_0047a1c0(uVar2);
  return;
}



/* ===== 479f70  FUN_00479f70  size=84 ===== */

void __thiscall
FUN_00479f70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00479600(&param_2,&param_4,uVar3);
  uVar2 = FUN_004795d0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004795d0(&param_2,uVar2);
  FUN_0047a210(uVar2);
  return;
}



/* ===== 479fd0  FUN_00479fd0  size=52 ===== */

undefined4 * FUN_00479fd0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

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



/* ===== 47a010  FUN_0047a010  size=43 ===== */

void FUN_0047a010(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 47a040  FUN_0047a040  size=43 ===== */

void FUN_0047a040(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 47a070  FUN_0047a070  size=43 ===== */

void FUN_0047a070(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 47a0a0  FUN_0047a0a0  size=43 ===== */

void FUN_0047a0a0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 47a0d0  FUN_0047a0d0  size=74 ===== */

void * FUN_0047a0d0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 47a120  FUN_0047a120  size=74 ===== */

void * FUN_0047a120(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 47a170  FUN_0047a170  size=74 ===== */

void * FUN_0047a170(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 47a1c0  FUN_0047a1c0  size=74 ===== */

void * FUN_0047a1c0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 47a210  FUN_0047a210  size=131 ===== */

int FUN_0047a210(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eaea0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    FUN_00479840(param_3,param_1);
    param_3 = param_3 + 8;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 47a2d0  FUN_0047a2d0  size=19 ===== */

void FUN_0047a2d0(void)

{
  FUN_005a9c50(DAT_007a8ba0);
  return;
}



/* ===== 47a2f0  FUN_0047a2f0  size=53 ===== */

void FUN_0047a2f0(int param_1)

{
  int iVar1;
  
  if (DAT_007a8ba0 != 0) {
    iVar1 = FUN_00489040();
    *(int *)(*(int *)(*(int *)(DAT_007a8ba0 + 0x14) + 0x28c) + 0x80) = iVar1 * param_1;
  }
  return;
}



/* ===== 47a330  FUN_0047a330  size=87 ===== */

void FUN_0047a330(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_007a8ba0 != 0)) {
    *(int *)(*(int *)(DAT_007a8ba0 + 8) + 0x14) =
         *(int *)(*(int *)(DAT_007a8ba0 + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_007a8ba0 + 8) + 0x18) =
         *(int *)(*(int *)(DAT_007a8ba0 + 8) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 47a390  FUN_0047a390  size=1157 ===== */

undefined4 * __thiscall FUN_0047a390(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eaef4;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00714240;
  piVar2 = (int *)FUN_004289c0(0x18);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  uVar3 = FUN_00424970();
  param_1[3] = uVar3;
  piVar2 = (int *)FUN_004289c0(0x18);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  uVar3 = FUN_004249a0();
  param_1[4] = uVar3;
  param_1[5] = param_2;
  pvVar4 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar4 == (void *)0x0) {
    local_6c = 0;
  }
  else {
    local_6c = FUN_00443980(3,0x13,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_6c;
  pvVar4 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar4 == (void *)0x0) {
    local_70 = 0;
  }
  else {
    uVar3 = param_1[2];
    uVar17 = 0;
    uVar16 = 3;
    uVar14 = 0;
    pcVar13 = FUN_0047a2d0;
    uVar12 = 0;
    FUN_004289c0(0x18);
    piVar2 = (int *)FUN_004289a0(uVar12);
    uVar12 = *(undefined4 *)(*piVar2 + 8);
    uVar11 = 0;
    FUN_004289c0(0x18);
    piVar2 = (int *)FUN_004289a0(uVar11);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar12);
    uVar12 = puVar5[1];
    uVar11 = *puVar5;
    uVar10 = 0;
    FUN_004289c0(0x18);
    puVar5 = (undefined4 *)FUN_004289a0(uVar10);
    local_70 = FUN_004fe430(*(undefined4 *)*puVar5,uVar11,uVar12,pcVar13,uVar14,uVar16,uVar17,uVar3)
    ;
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_70);
  pvVar4 = operator_new(0x78);
  local_8._0_1_ = 3;
  if (pvVar4 == (void *)0x0) {
    local_74 = 0;
  }
  else {
    uVar3 = param_1[2];
    uVar18 = 3;
    pcVar13 = FUN_0047a2f0;
    uVar15 = 0;
    uVar12 = 4;
    FUN_004289c0(0x18);
    puVar5 = (undefined4 *)FUN_004289a0(uVar12);
    uVar12 = *(undefined4 *)*puVar5;
    uVar11 = 2;
    FUN_004289c0(0x18);
    piVar2 = (int *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)(*piVar2 + 8);
    uVar10 = 2;
    FUN_004289c0(0x18);
    piVar2 = (int *)FUN_004289a0(uVar10);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar11);
    uVar11 = puVar5[1];
    uVar10 = *puVar5;
    uVar14 = 2;
    FUN_004289c0(0x18);
    puVar5 = (undefined4 *)FUN_004289a0(uVar14);
    uVar14 = *(undefined4 *)*puVar5;
    uVar16 = 3;
    FUN_004289c0(0x18);
    piVar2 = (int *)FUN_004289a0(uVar16);
    uVar16 = *(undefined4 *)(*piVar2 + 8);
    uVar17 = 3;
    FUN_004289c0(0x18);
    piVar2 = (int *)FUN_004289a0(uVar17);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
    uVar16 = puVar5[1];
    uVar17 = *puVar5;
    uVar9 = 3;
    FUN_004289c0(0x18);
    puVar5 = (undefined4 *)FUN_004289a0(uVar9);
    uVar9 = *(undefined4 *)*puVar5;
    uVar8 = 1;
    FUN_004289c0(0x18);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 1;
    FUN_004289c0(0x18);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar5[1];
    uVar7 = *puVar5;
    uVar6 = 1;
    FUN_004289c0(0x18);
    puVar5 = (undefined4 *)FUN_004289a0(uVar6);
    local_74 = FUN_005005a0(*(undefined4 *)*puVar5,uVar7,uVar8,uVar9,uVar17,uVar16,uVar14,uVar10,
                            uVar11,uVar12,uVar15,pcVar13,uVar18,uVar3);
  }
  local_8._0_1_ = 0;
  pvVar4 = operator_new(0x88);
  local_8._0_1_ = 4;
  if (pvVar4 == (void *)0x0) {
    local_78 = 0;
  }
  else {
    uVar3 = param_1[2];
    uVar12 = param_1[4];
    uVar11 = param_1[3];
    uVar14 = 3;
    uVar10 = 0;
    pcVar13 = FUN_0047a330;
    puVar5 = (undefined4 *)FUN_004141e0(1,1,0xef,0x14);
    local_78 = FUN_004fda70(*puVar5,puVar5[1],puVar5[2],puVar5[3],pcVar13,uVar10,uVar14,uVar11,
                            uVar12,uVar3);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(1,local_78);
  *(undefined4 *)(local_74 + 0x50) = 0;
  *(undefined4 *)(local_74 + 0x54) = 299;
  *(undefined4 *)(local_74 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_74 + 0x5c) + 0x68) = 299;
  FUN_00443b00(2,local_74);
  *(undefined4 *)(DAT_007a8d94 + 0x2a8) = param_1[2];
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 47a820  FUN_0047a820  size=44 ===== */

void * __thiscall FUN_0047a820(void *param_1,uint param_2)

{
  FUN_0047a850();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 47a850  FUN_0047a850  size=148 ===== */

void __fastcall FUN_0047a850(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eaf18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00714240;
  local_8 = 0;
  if (param_1[2] != 0) {
    if (param_1[2] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[2] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47a8f0  FUN_0047a8f0  size=72 ===== */

void __fastcall FUN_0047a8f0(int param_1)

{
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(*(int *)(param_1 + 0x14) + 0x28c) != 0)) {
    FUN_00494940();
    FUN_00443b20(2);
    FUN_005013c0();
  }
  return;
}



/* ===== 47a940  FUN_0047a940  size=72 ===== */

void __fastcall FUN_0047a940(int param_1)

{
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(*(int *)(param_1 + 0x14) + 0x28c) != 0)) {
    FUN_00494990();
    FUN_00443b20(2);
    FUN_00501410();
  }
  return;
}



/* ===== 47a990  FUN_0047a990  size=419 ===== */

void __fastcall FUN_0047a990(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_00768d30 == 0x1f) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(3);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(3);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar5,iVar4,iVar3);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(3);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(3);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar5,iVar4,iVar3,uVar2);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  uVar5 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar5,iVar4,iVar3);
  FUN_00443f40();
  (**(code **)(**(int **)(param_1 + 0x14) + 0x28))();
  return;
}



/* ===== 47ab40  FUN_0047ab40  size=54 ===== */

void __fastcall FUN_0047ab40(int param_1)

{
  *(undefined4 *)(DAT_007a8d94 + 0x2a8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(*(int *)(DAT_007a8ba0 + 8) + 0x14) = 0xfa;
  FUN_00443f90();
  return;
}



/* ===== 47ab80  FUN_0047ab80  size=42 ===== */

void __fastcall FUN_0047ab80(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  DAT_0077c8e8 = 0;
  DAT_0077c8ec = 0;
  return;
}



/* ===== 47abb0  FUN_0047abb0  size=358 ===== */

undefined4 __thiscall
FUN_0047abb0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
               *(int *)(*(int *)(param_1 + 8) + 0x14) + *(int *)(param_1 + 0xc),
               *(int *)(*(int *)(param_1 + 8) + 0x18) + *(int *)(param_1 + 0x10));
  if (((param_2 == 0x201) || (param_2 == 0x204)) && (cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0'))
  {
    FUN_005a9680(param_1);
  }
  cVar1 = FUN_0041c7f0(&param_4);
  if ((cVar1 == '\0') || (DAT_007aadb4 = param_1, param_2 != 0x206)) {
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      if ((*(int *)(param_1 + 0x14) != 0) &&
         (cVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x24))
                            (param_2,param_3,
                             param_4 - (*(int *)(*(int *)(param_1 + 8) + 0x14) + 0x13),
                             param_5 - *(int *)(*(int *)(param_1 + 8) + 0x18)), cVar1 != '\0')) {
        return 1;
      }
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        DAT_007aadb4 = 0;
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    FUN_005a9c50(param_1);
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 47ad20  FUN_0047ad20  size=53 ===== */

bool __thiscall FUN_0047ad20(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x20))(param_2,param_3);
  return cVar1 != '\0';
}



/* ===== 47ad60  FUN_0047ad60  size=1476 ===== */

undefined4 * __fastcall FUN_0047ad60(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 *puVar4;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b4 [12];
  undefined4 local_a8;
  undefined1 local_a1 [9];
  undefined1 local_98 [12];
  undefined4 local_8c;
  undefined1 local_85 [9];
  undefined1 local_7c [12];
  undefined4 local_70 [3];
  undefined1 local_64 [8];
  undefined1 local_5c [12];
  undefined4 local_50;
  undefined4 local_4c [3];
  void *local_40;
  undefined4 local_3c;
  void *local_38;
  undefined4 local_34;
  void *local_30;
  undefined4 local_2c;
  void *local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eafe4;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = 0xffffffff;
  _eh_vector_constructor_iterator_
            (param_1 + 1,0xc,0xd,FUN_0055fd10,Concurrency::details::TaskStack::~TaskStack);
  local_8 = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x28,0xc,0xe,FUN_0055fd10,Concurrency::details::TaskStack::~TaskStack);
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 0x52) = 0;
  param_1[0x55] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  param_1[0x6a] = 0xffffffff;
  FUN_0040cf40(uVar2);
  *(undefined1 *)(param_1 + 0x6d) = 0;
  *(undefined1 *)((int)param_1 + 0x1b5) = 1;
  *(undefined1 *)((int)param_1 + 0x1b6) = 0;
  *(undefined1 *)((int)param_1 + 0x1b7) = 0;
  FUN_0040cf40();
  *(undefined1 *)(param_1 + 0x72) = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  *(undefined1 *)((int)param_1 + 0x1fd) = 0;
  param_1[0x83] = 0;
  *(undefined1 *)(param_1 + 0x94) = 0;
  *(undefined1 *)((int)param_1 + 0x291) = 0;
  *(undefined1 *)((int)param_1 + 0x292) = 1;
  *(undefined1 *)((int)param_1 + 0x293) = 1;
  *(undefined1 *)(param_1 + 0xa6) = 0;
  *(undefined1 *)((int)param_1 + 0x299) = 0;
  param_1[0xa7] = 0xffffffff;
  param_1[0xa8] = 0xffffffff;
  FUN_0047d8d0();
  local_8._0_1_ = 2;
  param_1[0xaf] = 0x14;
  FUN_0047dae0();
  local_8._0_1_ = 3;
  FUN_0047dae0();
  local_8._0_1_ = 4;
  FUN_0047dd00();
  local_8._0_1_ = 5;
  func_0x02da00c9(param_1 + 0x56);
  memset((void *)((int)param_1 + 0x251),0,0x40);
  param_1[0xa5] = 0x5ba;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
    local_28 = operator_new(0xbc);
    local_8._0_1_ = 6;
    if (local_28 == (void *)0x0) {
      local_bc = 0;
    }
    else {
      local_bc = FUN_0047b330();
    }
    local_24 = local_bc;
    local_8._0_1_ = 5;
    param_1[local_14 + 0xe8] = local_bc;
  }
  local_30 = operator_new(0xc);
  local_8._0_1_ = 7;
  if (local_30 == (void *)0x0) {
    local_c0 = 0;
  }
  else {
    local_c0 = FUN_0055fd10();
  }
  local_2c = local_c0;
  local_8._0_1_ = 5;
  param_1[0xf0] = local_c0;
  local_38 = operator_new(0xc);
  local_8._0_1_ = 8;
  if (local_38 == (void *)0x0) {
    local_c4 = 0;
  }
  else {
    local_c4 = FUN_0055fd10();
  }
  local_34 = local_c4;
  param_1[0xf1] = local_c4;
  for (local_18 = 0; local_8._0_1_ = 5, local_18 < 0xd; local_18 = local_18 + 1) {
    local_40 = operator_new(0xc);
    local_8._0_1_ = 9;
    if (local_40 == (void *)0x0) {
      local_c8 = 0;
    }
    else {
      local_c8 = FUN_0055fd10();
    }
    local_3c = local_c8;
    param_1[local_18 + 0xf2] = local_c8;
  }
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0xffffffff;
  local_4c[0] = 2;
  local_50 = 0xf5d;
  uVar3 = FUN_0047de60(&local_50,local_4c);
  FUN_0047dc80(local_5c,uVar3);
  FUN_0047dc40(local_20);
  while( true ) {
    uVar3 = FUN_0047dc60(local_64);
    cVar1 = FUN_0047def0(uVar3);
    if (cVar1 == '\0') break;
    local_70[0] = 0;
    puVar4 = local_70;
    uVar3 = FUN_0047de90(puVar4);
    uVar3 = FUN_0047de60(uVar3,puVar4);
    FUN_0047dc80(local_7c,uVar3);
    FUN_0047ded0();
  }
  local_85[0] = 1;
  local_8c = 0x2a93;
  uVar3 = FUN_0047df20(&local_8c,local_85);
  FUN_0047de00(local_98,uVar3);
  local_a1[0] = 1;
  local_a8 = 0x2757;
  uVar3 = FUN_0047df20(&local_a8,local_a1);
  FUN_0047de00(local_b4,uVar3);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 47b330  FUN_0047b330  size=1750 ===== */

void * __fastcall FUN_0047b330(void *param_1)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eb0e5;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  memset(param_1,0,0xbc);
  for (local_14 = 0; local_14 < 0xd; local_14 = local_14 + 1) {
    pvVar2 = operator_new(0x20);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_b0 = 0;
    }
    else {
      local_b0 = FUN_00560080(uVar1);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)((int)param_1 + local_14 * 4) = local_b0;
  }
  for (local_18 = 0; local_18 < 0x11; local_18 = local_18 + 1) {
    pvVar2 = operator_new(0x20);
    local_8 = 1;
    if (pvVar2 == (void *)0x0) {
      local_b4 = 0;
    }
    else {
      local_b4 = FUN_00560080(uVar1);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)((int)param_1 + local_18 * 4 + 0x34) = local_b4;
  }
  pvVar2 = operator_new(0x20);
  local_8 = 2;
  if (pvVar2 == (void *)0x0) {
    local_b8 = 0;
  }
  else {
    local_b8 = FUN_00560080(uVar1);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x78) = local_b8;
  FUN_0047ba10(0xffffffff);
  pvVar2 = operator_new(0x20);
  local_8 = 3;
  if (pvVar2 == (void *)0x0) {
    local_bc = 0;
  }
  else {
    local_bc = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x7c) = local_bc;
  FUN_0047ba10(0xffffffff);
  pvVar2 = operator_new(0x20);
  local_8 = 4;
  if (pvVar2 == (void *)0x0) {
    local_c0 = 0;
  }
  else {
    local_c0 = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x80) = local_c0;
  pvVar2 = operator_new(0x20);
  local_8 = 5;
  if (pvVar2 == (void *)0x0) {
    local_c4 = 0;
  }
  else {
    local_c4 = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x84) = local_c4;
  pvVar2 = operator_new(0x20);
  local_8 = 6;
  if (pvVar2 == (void *)0x0) {
    local_c8 = 0;
  }
  else {
    local_c8 = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x88) = local_c8;
  pvVar2 = operator_new(0x20);
  local_8 = 7;
  if (pvVar2 == (void *)0x0) {
    local_cc = 0;
  }
  else {
    local_cc = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x8c) = local_cc;
  pvVar2 = operator_new(0x20);
  local_8 = 8;
  if (pvVar2 == (void *)0x0) {
    local_d0 = 0;
  }
  else {
    local_d0 = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x90) = local_d0;
  FUN_0047ba10(0xffffffff);
  pvVar2 = operator_new(0x20);
  local_8 = 9;
  if (pvVar2 == (void *)0x0) {
    local_d4 = 0;
  }
  else {
    local_d4 = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x94) = local_d4;
  pvVar2 = operator_new(0x20);
  local_8 = 10;
  if (pvVar2 == (void *)0x0) {
    local_d8 = 0;
  }
  else {
    local_d8 = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x98) = local_d8;
  pvVar2 = operator_new(0x20);
  local_8 = 0xb;
  if (pvVar2 == (void *)0x0) {
    local_dc = 0;
  }
  else {
    local_dc = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x9c) = local_dc;
  pvVar2 = operator_new(0x20);
  local_8 = 0xc;
  if (pvVar2 == (void *)0x0) {
    local_e0 = 0;
  }
  else {
    local_e0 = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xa0) = local_e0;
  pvVar2 = operator_new(0x20);
  local_8 = 0xd;
  if (pvVar2 == (void *)0x0) {
    local_e4 = 0;
  }
  else {
    local_e4 = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xa4) = local_e4;
  pvVar2 = operator_new(0x20);
  local_8 = 0xe;
  if (pvVar2 == (void *)0x0) {
    local_e8 = 0;
  }
  else {
    local_e8 = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xa8) = local_e8;
  pvVar2 = operator_new(0x20);
  local_8 = 0xf;
  if (pvVar2 == (void *)0x0) {
    local_ec = 0;
  }
  else {
    local_ec = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xac) = local_ec;
  pvVar2 = operator_new(0x20);
  local_8 = 0x10;
  if (pvVar2 == (void *)0x0) {
    local_f0 = 0;
  }
  else {
    local_f0 = FUN_00560080();
  }
  local_8 = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xb4) = local_f0;
  pvVar2 = operator_new(0x20);
  local_8 = 0x11;
  if (pvVar2 == (void *)0x0) {
    local_f4 = 0;
  }
  else {
    local_f4 = FUN_00560080();
  }
  *(undefined4 *)((int)param_1 + 0xb8) = local_f4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 47ba10  FUN_0047ba10  size=103 ===== */

void __fastcall FUN_0047ba10(int param_1)

{
  FUN_00560200(&stack0x00000004);
  if (*(int *)(param_1 + 8) == -0x706d62c7) {
    FUN_00560310();
  }
  else if (*(int *)(param_1 + 8) == -0x706d62c6) {
    FUN_005603d0();
  }
  else if (*(int *)(param_1 + 8) == -0x706d62c5) {
    FUN_00560490();
  }
  return;
}



/* ===== 47ba80  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eb118;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0047dbd0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47bad0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eb148;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0047dd70(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47bb20  FUN_0047bb20  size=690 ===== */

void __fastcall FUN_0047bb20(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006eb1d6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 5;
  func_0x02da0395(param_1 + 0x158,uVar1);
  if (*(int *)(param_1 + 0x398) != 0) {
    operator_delete(*(void **)(param_1 + 0x398));
    *(undefined4 *)(param_1 + 0x398) = 0;
  }
  if (*(int *)(param_1 + 0x39c) != 0) {
    operator_delete(*(void **)(param_1 + 0x39c));
    *(undefined4 *)(param_1 + 0x39c) = 0;
  }
  for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
    if (*(int *)(param_1 + 0x3a0 + local_14 * 4) != 0) {
      if (*(int *)(param_1 + 0x3a0 + local_14 * 4) != 0) {
        FUN_0047bde0(1);
      }
      *(undefined4 *)(param_1 + 0x3a0 + local_14 * 4) = 0;
    }
  }
  if (*(int *)(param_1 + 0x3c0) != 0) {
    if (*(int *)(param_1 + 0x3c0) != 0) {
      FUN_0047c4c0(1);
    }
    *(undefined4 *)(param_1 + 0x3c0) = 0;
  }
  if (*(int *)(param_1 + 0x3c4) != 0) {
    if (*(int *)(param_1 + 0x3c4) != 0) {
      FUN_0047c4c0(1);
    }
    *(undefined4 *)(param_1 + 0x3c4) = 0;
  }
  for (local_18 = 0; local_18 < 0xd; local_18 = local_18 + 1) {
    if (*(int *)(param_1 + 0x3c8 + local_18 * 4) != 0) {
      if (*(int *)(param_1 + 0x3c8 + local_18 * 4) != 0) {
        FUN_0047c4c0(1);
      }
      *(undefined4 *)(param_1 + 0x3c8 + local_18 * 4) = 0;
    }
  }
  FUN_0047dcc0();
  FUN_0047dcc0();
  local_8._0_1_ = 4;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 2;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 1;
  FID_conflict__CAtlWinModule();
  local_8 = (uint)local_8._1_3_ << 8;
  _eh_vector_destructor_iterator_
            ((void *)(param_1 + 0xa0),0xc,0xe,Concurrency::details::TaskStack::~TaskStack);
  local_8 = 0xffffffff;
  _eh_vector_destructor_iterator_
            ((void *)(param_1 + 4),0xc,0xd,Concurrency::details::TaskStack::~TaskStack);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47bde0  FUN_0047bde0  size=44 ===== */

void * __thiscall FUN_0047bde0(void *param_1,uint param_2)

{
  FUN_0047be10();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 47be10  FUN_0047be10  size=1649 ===== */

void __fastcall FUN_0047be10(int param_1)

{
  int local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 0xd; local_8 = local_8 + 1) {
    if (*(int *)(param_1 + local_8 * 4) != 0) {
      if (*(int *)(param_1 + local_8 * 4) != 0) {
        FUN_0047c490(1);
      }
      *(undefined4 *)(param_1 + local_8 * 4) = 0;
    }
  }
  for (local_c = 0; local_c < 0x11; local_c = local_c + 1) {
    if (*(int *)(param_1 + 0x34 + local_c * 4) != 0) {
      if (*(int *)(param_1 + 0x34 + local_c * 4) != 0) {
        FUN_0047c490(1);
      }
      *(undefined4 *)(param_1 + 0x34 + local_c * 4) = 0;
    }
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    if (*(int *)(param_1 + 0x7c) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    if (*(int *)(param_1 + 0x80) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    if (*(int *)(param_1 + 0x84) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    if (*(int *)(param_1 + 0x8c) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    if (*(int *)(param_1 + 0x90) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    if (*(int *)(param_1 + 0x94) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  if (*(int *)(param_1 + 0x98) != 0) {
    if (*(int *)(param_1 + 0x98) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    if (*(int *)(param_1 + 0x9c) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    if (*(int *)(param_1 + 0xa0) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    if (*(int *)(param_1 + 0xa4) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    if (*(int *)(param_1 + 0xac) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0xb4) = 0;
  }
  if (*(int *)(param_1 + 0xb8) != 0) {
    if (*(int *)(param_1 + 0xb8) != 0) {
      FUN_0047c490(1);
    }
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  return;
}



/* ===== 47c490  FUN_0047c490  size=44 ===== */

void * __thiscall FUN_0047c490(void *param_1,uint param_2)

{
  FUN_005601a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 47c4c0  FUN_0047c4c0  size=44 ===== */

TaskStack * __thiscall FUN_0047c4c0(TaskStack *param_1,uint param_2)

{
  Concurrency::details::TaskStack::~TaskStack(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 47c4f0  FUN_0047c4f0  size=61 ===== */

bool __thiscall FUN_0047c4f0(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 == 0) {
    bVar2 = false;
  }
  else {
    iVar1 = FUN_0047c530(0,param_1);
    bVar2 = -1 < iVar1 - param_2;
  }
  return bVar2;
}



/* ===== 47c530  FUN_0047c530  size=18 ===== */

void FUN_0047c530(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 47c550  FUN_0047c550  size=153 ===== */

char * FUN_0047c550(char *param_1,int param_2,int param_3)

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



/* ===== 47c5f0  CommonInit  size=63 ===== */

/* Library Function - Single Match
    protected: void __thiscall CMFCPropertyPage::CommonInit(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CMFCPropertyPage::CommonInit(CMFCPropertyPage *this)

{
  *(undefined4 *)(this + 0x1f8) = 0;
  *(undefined4 *)(this + 500) = 0;
  *(undefined4 *)(this + 0x1ec) = 0;
  *(undefined4 *)(this + 0x1f0) = 0;
  return;
}



/* ===== 47c630  FUN_0047c630  size=83 ===== */

void __fastcall FUN_0047c630(int param_1)

{
  if (0xa9b61b < DAT_0077c838) {
    FUN_00566ee0(s_ccdddd_00714278,0xa2,0xb,*(undefined4 *)(param_1 + 0x1ec),
                 *(undefined4 *)(param_1 + 0x1f0),*(undefined4 *)(param_1 + 500),
                 *(undefined4 *)(param_1 + 0x1f8));
  }
  return;
}



/* ===== 47c690  FUN_0047c690  size=15 ===== */

undefined1 FUN_0047c690(void)

{
  return 0;
}



/* ===== 47c6a0  FUN_0047c6a0  size=7 ===== */

undefined1 FUN_0047c6a0(void)

{
  return 0;
}



/* ===== 47c6b0  FUN_0047c6b0  size=95 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_0047c6b0(int param_1)

{
  float fVar1;
  float fVar2;
  undefined2 extraout_var;
  uint3 uVar4;
  int iVar3;
  float10 fVar5;
  int local_10;
  int local_c;
  
  FUN_00428930(&local_10,param_1 + 0x1ac);
  fVar5 = (float10)FUN_0047c720((float)(local_10 * local_10 + local_c * local_c));
  fVar1 = (float)fVar5;
  fVar2 = (float)_DAT_00714330;
  uVar4 = (uint3)(CONCAT22(extraout_var,
                           (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe) >> 8);
  if (fVar1 < fVar2 || (fVar1 == fVar2) != 0) {
    iVar3 = (uint)uVar4 << 8;
  }
  else {
    iVar3 = CONCAT31(uVar4,1);
  }
  return iVar3;
}



/* ===== 47c720  FUN_0047c720  size=20 ===== */

void FUN_0047c720(undefined4 param_1)

{
  FUN_0047c740(param_1);
  return;
}



/* ===== 47c740  FUN_0047c740  size=31 ===== */

float10 FUN_0047c740(float param_1)

{
  double dVar1;
  
  dVar1 = sqrt((double)param_1);
  return (float10)(float)dVar1;
}



/* ===== 47c760  FUN_0047c760  size=31 ===== */

void __fastcall FUN_0047c760(int param_1)

{
  *(undefined1 *)(param_1 + 0x1b6) = 0;
  *(undefined1 *)(param_1 + 0x1b7) = 0;
  return;
}



/* ===== 47c780  FUN_0047c780  size=69 ===== */

int __fastcall FUN_0047c780(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_0057e7c0();
  iVar1 = *(int *)(param_1 + 0x1c4);
  iVar3 = FUN_00402830();
  return (uint)(iVar2 - iVar1) / 1000 + *(int *)(iVar3 + 0x1c0);
}



/* ===== 47c7d0  FUN_0047c7d0  size=908 ===== */

/* WARNING: Removing unreachable block (ram,0x0047c871) */

void FUN_0047c7d0(char *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *_Source;
  bool bVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 extraout_var;
  undefined4 uVar6;
  size_t local_78;
  char local_74 [104];
  uint local_c;
  size_t local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _i64toa(CONCAT44(param_3,param_2),param_1,10);
  uVar6 = extraout_var;
  local_8 = strlen(param_1);
  if (4 < (int)local_8) {
    strcpy(param_1,&DAT_0071427f);
    for (local_78 = local_8; 0 < (int)local_78; local_78 = local_78 - 1) {
      if (local_78 == 9) {
        lVar4 = __alldiv(param_2,param_3,100000000,0);
        if (0 < lVar4) {
          uVar1 = FUN_004021a0(0xc1f);
          sprintf(local_74,&DAT_00714290,(int)lVar4,uVar1);
          strcat(param_1,local_74);
        }
        uVar5 = __allmul(lVar4,100000000,0);
        bVar3 = param_2 < (uint)uVar5;
        param_2 = param_2 - (uint)uVar5;
        param_3 = (param_3 - (int)((ulonglong)uVar5 >> 0x20)) - (uint)bVar3;
      }
      else if (local_78 == 8) {
        iVar2 = __alldiv(param_2,param_3,&DAT_00989680,0);
        if (0 < iVar2) {
          uVar1 = FUN_004021a0(0xc1d);
          sprintf(local_74,&DAT_00714298,iVar2,uVar1);
          strcat(param_1,local_74);
        }
        bVar3 = param_2 < (uint)(iVar2 * 10000000);
        param_2 = param_2 + iVar2 * -10000000;
        param_3 = (param_3 - (iVar2 * 10000000 >> 0x1f)) - (uint)bVar3;
      }
      else if (local_78 == 7) {
        iVar2 = __alldiv(param_2,param_3,1000000,0);
        if (0 < iVar2) {
          uVar1 = FUN_004021a0(0xc1c);
          sprintf(local_74,&DAT_007142a0,iVar2,uVar1);
          strcat(param_1,local_74);
        }
        bVar3 = param_2 < (uint)(iVar2 * 1000000);
        param_2 = param_2 + iVar2 * -1000000;
        param_3 = (param_3 - (iVar2 * 1000000 >> 0x1f)) - (uint)bVar3;
      }
      else if (local_78 == 6) {
        iVar2 = __alldiv(param_2,param_3,100000,0);
        if (0 < iVar2) {
          uVar1 = FUN_004021a0(0xc1b);
          sprintf(local_74,&DAT_007142a8,iVar2,uVar1);
          strcat(param_1,local_74);
        }
        bVar3 = param_2 < (uint)(iVar2 * 100000);
        param_2 = param_2 + iVar2 * -100000;
        param_3 = (param_3 - (iVar2 * 100000 >> 0x1f)) - (uint)bVar3;
      }
      else if (local_78 == 5) {
        iVar2 = __alldiv(param_2,param_3,10000,0);
        if (iVar2 < 1) {
          if ((int)local_8 < 9) {
            _Source = (char *)FUN_004021a0(0xc1e);
            strcat(param_1,_Source);
          }
        }
        else {
          uVar1 = FUN_004021a0(0xc1e);
          sprintf(local_74,&DAT_007142b0,iVar2,uVar1);
          strcat(param_1,local_74);
        }
        bVar3 = param_2 < (uint)(iVar2 * 10000);
        param_2 = param_2 + iVar2 * -10000;
        param_3 = (param_3 - (iVar2 * 10000 >> 0x1f)) - (uint)bVar3;
      }
      else if ((int)local_78 < 5) {
        if ((-1 < param_3) && ((0 < param_3 || (param_2 != 0)))) {
          sprintf(local_74,&DAT_007142b8,param_2,uVar6);
          strcat(param_1,local_74);
        }
        break;
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 47cb60  FUN_0047cb60  size=825 ===== */

/* WARNING: Removing unreachable block (ram,0x0047cbcb) */

void FUN_0047cb60(char *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *pcVar4;
  longlong lVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar6;
  char local_3a4 [256];
  char local_2a4 [256];
  int local_1a4;
  int local_1a0;
  char local_19c [128];
  int local_11c;
  int local_118;
  undefined8 local_114;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((param_3 < 0) || ((param_3 < 1 && (param_2 == 0)))) {
    pcVar4 = (char *)FUN_004021a0(0xc11);
    uVar6 = extraout_var_00;
    strcpy(param_1,pcVar4);
    lVar5 = CONCAT44(local_114._4_4_,(int)local_114);
  }
  else {
    local_114._0_4_ = param_2;
    local_114._4_4_ = param_3;
    local_118 = 0;
    strcpy(param_1,&DAT_00714295);
    lVar5 = CONCAT44(local_114._4_4_,(int)local_114);
    uVar6 = extraout_var;
    while (0 < lVar5) {
      local_114 = lVar5;
      local_11c = __allrem(lVar5,10000,0);
      strcpy(local_10c,&DAT_00714296);
      if (0 < local_11c) {
        for (local_1a0 = 0; local_1a0 < 4; local_1a0 = local_1a0 + 1) {
          local_1a4 = local_11c % 10;
          if (0 < local_1a4) {
            if (local_1a0 < 1) {
              uVar1 = FUN_004021a0(local_1a4 + 0xc11);
              sprintf(local_19c,&DAT_007142c8,uVar1);
            }
            else if (local_1a4 < 2) {
              uVar1 = FUN_004021a0(local_1a0 + 0xc1a);
              sprintf(local_19c,&DAT_007142c4,uVar1);
            }
            else {
              uVar1 = FUN_004021a0(local_1a0 + 0xc1a);
              uVar2 = FUN_004021a0(local_1a4 + 0xc11);
              sprintf(local_19c,&DAT_007142bc,uVar2,uVar1);
            }
            sVar3 = strlen(local_10c);
            if (sVar3 == 0) {
              strcpy(local_10c,local_19c);
            }
            else {
              sprintf(local_2a4,s__s__s_007142cc,local_19c,local_10c);
              strcpy(local_10c,local_2a4);
            }
          }
          local_11c = local_11c / 10;
        }
      }
      sVar3 = strlen(local_10c);
      if (sVar3 != 0) {
        if (0 < local_118) {
          pcVar4 = (char *)FUN_004021a0(local_118 + 0xc1d);
          strcat(local_10c,pcVar4);
        }
        sVar3 = strlen(param_1);
        if (sVar3 == 0) {
          strcpy(param_1,local_10c);
        }
        else {
          sprintf(local_3a4,s__s__s_007142d4,local_10c,param_1);
          strcpy(param_1,local_3a4);
        }
      }
      local_118 = local_118 + 1;
      lVar5 = __alldiv(local_114,10000,0);
    }
  }
  local_114 = lVar5;
  FUN_006ccf30(uVar6);
  return;
}



/* ===== 47cea0  FUN_0047cea0  size=449 ===== */

/* WARNING: Removing unreachable block (ram,0x0047cf0b) */

void FUN_0047cea0(char *param_1,int param_2,int param_3)

{
  char *_Source;
  size_t sVar1;
  longlong lVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  undefined4 extraout_var_00;
  char local_21c [256];
  int local_11c;
  int local_118;
  undefined8 local_114;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((param_3 < 0) || ((param_3 < 1 && (param_2 == 0)))) {
    strcpy(param_1,&DAT_007142e8);
    lVar2 = CONCAT44(local_114._4_4_,(int)local_114);
    uVar3 = extraout_var_00;
  }
  else {
    local_114._0_4_ = param_2;
    local_114._4_4_ = param_3;
    local_118 = 0;
    strcpy(param_1,&DAT_00714297);
    lVar2 = CONCAT44(local_114._4_4_,(int)local_114);
    uVar3 = extraout_var;
    while (0 < lVar2) {
      local_114 = lVar2;
      local_11c = __allrem(lVar2,10000,0);
      if (0 < local_11c) {
        sprintf(local_10c,&DAT_007142dc,local_11c);
        if (999 < local_11c) {
          FUN_004b9b70(local_10c);
        }
        if (0 < local_118) {
          _Source = (char *)FUN_004021a0(local_118 + 0xc1d);
          strcat(local_10c,_Source);
        }
        sVar1 = strlen(param_1);
        if (sVar1 == 0) {
          strcpy(param_1,local_10c);
        }
        else {
          sprintf(local_21c,s__s__s_007142e0,local_10c,param_1);
          strcpy(param_1,local_21c);
        }
      }
      local_118 = local_118 + 1;
      lVar2 = __alldiv(local_114,10000,0);
    }
  }
  local_114 = lVar2;
  FUN_006ccf30(uVar3);
  return;
}



/* ===== 47d070  FUN_0047d070  size=515 ===== */

/* WARNING: Removing unreachable block (ram,0x0047d0db) */

void FUN_0047d070(char *param_1,int param_2,int param_3)

{
  size_t sVar1;
  char *_Source;
  longlong lVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  undefined4 extraout_var_00;
  char local_224 [260];
  int local_120;
  undefined4 local_11c;
  int local_118;
  undefined8 local_114;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((param_3 < 0) || ((param_3 < 1 && (param_2 == 0)))) {
    strcpy(param_1,&DAT_00714300);
    lVar2 = CONCAT44(local_114._4_4_,(int)local_114);
    uVar3 = extraout_var_00;
  }
  else {
    local_114._0_4_ = param_2;
    local_114._4_4_ = param_3;
    local_118 = 0;
    strcpy(param_1,&DAT_0071429d);
    lVar2 = CONCAT44(local_114._4_4_,(int)local_114);
    uVar3 = extraout_var;
    while (0 < lVar2) {
      local_114 = lVar2;
      local_11c = __allrem(lVar2,10000,0);
      local_120 = __alldiv(local_114,10000,0);
      if (local_120 < 1) {
        sprintf(local_10c,&DAT_007142f4,local_11c);
      }
      else {
        sprintf(local_10c,&DAT_007142ec,local_11c);
      }
      sVar1 = strlen(local_10c);
      if (3 < sVar1) {
        FUN_004b9b70(local_10c);
      }
      if (0 < local_118) {
        _Source = (char *)FUN_004021a0(local_118 + 0xc1d);
        strcat(local_10c,_Source);
      }
      sVar1 = strlen(param_1);
      if (sVar1 == 0) {
        strcpy(param_1,local_10c);
      }
      else {
        sprintf(local_224,s__s__s_007142f8,local_10c,param_1);
        strcpy(param_1,local_224);
      }
      local_118 = local_118 + 1;
      lVar2 = __alldiv(local_114,10000,0);
    }
  }
  local_114 = lVar2;
  FUN_006ccf30(uVar3);
  return;
}



/* ===== 47d280  FUN_0047d280  size=245 ===== */

void __fastcall FUN_0047d280(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *unaff_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  int local_30;
  int local_2c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eb208;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0047df80(uVar1);
  local_8 = 0;
  for (local_2c = 0; local_2c < 8; local_2c = local_2c + 1) {
    FUN_0047e0e0(param_1 + 0x3a0 + local_2c * 4);
  }
  pcVar5 = FUN_0047d380;
  puVar2 = (undefined4 *)FUN_0047e080(local_38);
  uVar4 = puVar2[1];
  uVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_0047e050(local_40);
  FUN_00484bb0(*puVar2,puVar2[1],uVar3,uVar4,pcVar5);
  for (local_30 = 0; local_30 < 8; local_30 = local_30 + 1) {
    puVar2 = (undefined4 *)FUN_0047e0b0(local_30);
    *(undefined4 *)(param_1 + 0x3a0 + local_30 * 4) = *puVar2;
  }
  FUN_0047e160();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47d380  FUN_0047d380  size=70 ===== */

bool FUN_0047d380(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0047d3d0();
  iVar2 = FUN_0047d3d0();
  return iVar2 < iVar1;
}



/* ===== 47d3d0  FUN_0047d3d0  size=99 ===== */

void __fastcall FUN_0047d3d0(int param_1)

{
  if (*(int *)(param_1 + 8) == -0x706d62c7) {
    FUN_005605e0();
  }
  else if (*(int *)(param_1 + 8) == -0x706d62c6) {
    FUN_00560750();
  }
  else if (*(int *)(param_1 + 8) == -0x706d62c5) {
    FUN_005608a0();
  }
  else {
    FUN_0047d440();
  }
  return;
}



/* ===== 47d440  FUN_0047d440  size=52 ===== */

uint __fastcall FUN_0047d440(uint *param_1)

{
  return *(uint *)(param_1[3] + (*param_1 ^ 0xc9dfb935) * 4) ^
         param_1[(param_1[1] ^ 0x9e3779b9) + 4];
}



/* ===== 47d480  FUN_0047d480  size=156 ===== */

undefined4 FUN_0047d480(uint param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((((param_2 == 1) || (param_2 == 3)) || (param_2 == 5)) ||
     (((param_2 == 7 || (param_2 == 8)) || ((param_2 == 10 || (param_2 == 0xc)))))) {
    uVar1 = 0x1f;
  }
  else if (((param_2 == 4) || (param_2 == 6)) || ((param_2 == 9 || (param_2 == 0xb)))) {
    uVar1 = 0x1e;
  }
  else {
    uVar2 = param_1 & 0x80000003;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
    }
    if (((uVar2 == 0) && ((int)param_1 % 100 != 0)) || ((int)param_1 % 400 == 0)) {
      uVar1 = 0x1d;
    }
    else {
      uVar1 = 0x1c;
    }
  }
  return uVar1;
}



/* ===== 47d530  FUN_0047d530  size=69 ===== */

bool __fastcall FUN_0047d530(undefined4 param_1)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  
  iVar1 = func_0x02da0a11(param_1);
  local_c = 0;
  local_8 = func_0x02e5057b();
  func_0x02e50000(local_8,&local_c);
  return iVar1 == local_c;
}



/* ===== 47d580  FUN_0047d580  size=132 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_0047d580(int param_1,void *param_2,rsize_t param_3)

{
  undefined1 local_8014 [32768];
  rsize_t local_14;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(char *)(param_1 + 0x299) != '\0') {
    FUN_0047d610();
    local_14 = param_3;
    memcpy_s(local_8014,0x8000,param_2,param_3);
    FUN_0047da00(local_8014);
  }
  FUN_006ccf30();
  return;
}



/* ===== 47d610  FUN_0047d610  size=46 ===== */

void * __fastcall FUN_0047d610(void *param_1)

{
  *(undefined4 *)((int)param_1 + 0x8000) = 0;
  memset(param_1,0,0x8000);
  return param_1;
}



/* ===== 47d640  FUN_0047d640  size=25 ===== */

void __fastcall FUN_0047d640(undefined4 param_1)

{
  FUN_0047da80(param_1);
  return;
}



/* ===== 47d660  FUN_0047d660  size=146 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_0047d660(undefined4 param_1)

{
  uint uVar1;
  void *_Src;
  undefined1 local_8014 [32768];
  undefined4 local_14;
  uint local_c;
  uint local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_0047d9a0(param_1);
    if (uVar1 <= local_8) break;
    _Src = (void *)FUN_0047d9c0(local_8);
    memcpy(local_8014,_Src,0x8004);
    FUN_00536cf0(local_8014,local_14);
    local_8 = local_8 + 1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 47d700  FUN_0047d700  size=37 ===== */

void __fastcall FUN_0047d700(int param_1)

{
  *(char *)(param_1 + 0x299) = '\x01' - (*(char *)(param_1 + 0x299) != '\0');
  return;
}



/* ===== 47d730  FUN_0047d730  size=77 ===== */

bool FUN_0047d730(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_0047dce0(local_c,&stack0x00000004);
  uVar2 = FUN_0047dc60(local_14);
  cVar1 = FUN_0047def0(uVar2);
  return cVar1 != '\0';
}



/* ===== 47d780  FUN_0047d780  size=64 ===== */

void FUN_0047d780(void)

{
  int iVar1;
  undefined1 local_c [8];
  
  FUN_0047dce0(local_c,&stack0x00000004);
  iVar1 = FUN_0047deb0();
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  return;
}



/* ===== 47d7c0  FUN_0047d7c0  size=64 ===== */

void FUN_0047d7c0(void)

{
  int iVar1;
  undefined1 local_c [8];
  
  FUN_0047dce0(local_c,&stack0x00000004);
  iVar1 = FUN_0047deb0();
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + -1;
  return;
}



/* ===== 47d800  FUN_0047d800  size=57 ===== */

undefined4 FUN_0047d800(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_0047d730(param_1);
  if (cVar1 == '\0') {
    uVar3 = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)FUN_0047db50(&param_1);
    uVar3 = *puVar2;
  }
  return uVar3;
}



/* ===== 47d840  FUN_0047d840  size=57 ===== */

undefined4 FUN_0047d840(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  cVar1 = FUN_0047d730(param_1);
  if (cVar1 == '\0') {
    uVar3 = 0xffffffff;
  }
  else {
    puVar2 = (undefined4 *)FUN_0047db50(&param_1);
    uVar3 = *puVar2;
  }
  return uVar3;
}



/* ===== 47d880  FUN_0047d880  size=77 ===== */

bool FUN_0047d880(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_0047de40(local_c,&stack0x00000004);
  uVar2 = FUN_0047dde0(local_14);
  cVar1 = FUN_0047df50(uVar2);
  return cVar1 != '\0';
}



/* ===== 47d8d0  FUN_0047d8d0  size=101 ===== */

undefined4 FUN_0047d8d0(void)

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
  puStack_c = &LAB_006eb238;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0047e6e0();
  FUN_0047e610();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0047e4c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 47d940  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006eb268;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0047e550(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47d9a0  FUN_0047d9a0  size=31 ===== */

int __fastcall FUN_0047d9a0(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x8004;
}



/* ===== 47d9c0  FUN_0047d9c0  size=51 ===== */

int __thiscall FUN_0047d9c0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0047d9a0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x8004 + *(int *)(param_1 + 0xc);
}



/* ===== 47da00  FUN_0047da00  size=115 ===== */

void __thiscall FUN_0047da00(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0047d9a0();
  uVar2 = FUN_0047e300();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0047e5d0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0047e370(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0047e3a0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 47da80  FUN_0047da80  size=87 ===== */

void FUN_0047da80(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0047e370(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0047e340(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0047e420(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 47dae0  FUN_0047dae0  size=98 ===== */

undefined4 __fastcall FUN_0047dae0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eb298;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_0047ebf0(uVar1);
  uVar3 = FUN_0047ec00(uVar2);
  FUN_0047e6f0(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 47db50  FUN_0047db50  size=117 ===== */

int FUN_0047db50(undefined4 param_1)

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
  
  FUN_0047e790(&local_c,param_1);
  uVar5 = extraout_var;
  uVar2 = FUN_0047dc60(local_14);
  cVar1 = FUN_0047f450(uVar2);
  if (cVar1 != '\0') {
    local_20[0] = 0;
    uVar2 = FUN_0047de60(param_1,local_20);
    puVar3 = (undefined4 *)FUN_0047dc80(local_2c,uVar2);
    local_c = *puVar3;
    local_8 = puVar3[1];
  }
  iVar4 = FUN_0047de90(uVar5);
  return iVar4 + 4;
}



/* ===== 47dbd0  FUN_0047dbd0  size=105 ===== */

void __fastcall FUN_0047dbd0(_ExceptionPtr_normal *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006eb2de;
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



/* ===== 47dc40  FUN_0047dc40  size=31 ===== */

undefined4 FUN_0047dc40(undefined4 param_1)

{
  FUN_0047ec70(param_1);
  return param_1;
}



/* ===== 47dc60  FUN_0047dc60  size=31 ===== */

undefined4 FUN_0047dc60(undefined4 param_1)

{
  FUN_0047eca0(param_1);
  return param_1;
}



/* ===== 47dc80  FUN_0047dc80  size=53 ===== */

undefined4 FUN_0047dc80(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_0047dc60(local_c);
  FUN_0047e910(param_1,param_2,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 47dcc0  FUN_0047dcc0  size=32 ===== */

void __fastcall FUN_0047dcc0(undefined4 param_1)

{
  FUN_0047ecd0(param_1);
  FUN_0047e8b0(8);
  return;
}



/* ===== 47dce0  FUN_0047dce0  size=32 ===== */

undefined4 FUN_0047dce0(undefined4 param_1,undefined4 param_2)

{
  FUN_0047e790(param_1,param_2);
  return param_1;
}



/* ===== 47dd00  FUN_0047dd00  size=98 ===== */

undefined4 __fastcall FUN_0047dd00(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eb308;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_0047f270(uVar1);
  uVar3 = FUN_0047ec00(uVar2);
  FUN_0047edd0(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 47dd70  FUN_0047dd70  size=105 ===== */

void __fastcall FUN_0047dd70(_ExceptionPtr_normal *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006eb34e;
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



/* ===== 47dde0  FUN_0047dde0  size=31 ===== */

undefined4 FUN_0047dde0(undefined4 param_1)

{
  FUN_0047f2e0(param_1);
  return param_1;
}



/* ===== 47de00  FUN_0047de00  size=53 ===== */

undefined4 FUN_0047de00(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_0047dde0(local_c);
  FUN_0047ef90(param_1,param_2,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 47de40  FUN_0047de40  size=32 ===== */

undefined4 FUN_0047de40(undefined4 param_1,undefined4 param_2)

{
  FUN_0047ee70(param_1,param_2);
  return param_1;
}



/* ===== 47de60  FUN_0047de60  size=37 ===== */

undefined4 * __thiscall FUN_0047de60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 47de90  FUN_0047de90  size=19 ===== */

void __fastcall FUN_0047de90(undefined4 param_1)

{
  FUN_0047f370(param_1);
  return;
}



/* ===== 47deb0  FUN_0047deb0  size=19 ===== */

void __fastcall FUN_0047deb0(undefined4 param_1)

{
  FUN_0047de90(param_1);
  return;
}



/* ===== 47ded0  FUN_0047ded0  size=22 ===== */

undefined4 __fastcall FUN_0047ded0(undefined4 param_1)

{
  FUN_0047f3e0();
  return param_1;
}



/* ===== 47def0  FUN_0047def0  size=35 ===== */

bool FUN_0047def0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0047f450(param_1);
  return cVar1 == '\0';
}



/* ===== 47df20  FUN_0047df20  size=37 ===== */

undefined4 * __thiscall FUN_0047df20(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  *param_1 = *param_2;
  *(undefined1 *)(param_1 + 1) = *param_3;
  return param_1;
}



/* ===== 47df50  FUN_0047df50  size=35 ===== */

bool FUN_0047df50(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0047f4b0(param_1);
  return cVar1 == '\0';
}



/* ===== 47df80  FUN_0047df80  size=101 ===== */

undefined4 FUN_0047df80(void)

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
  puStack_c = &LAB_006eb378;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0047f890();
  FUN_0047f7c0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0047f690();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 47dff0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006eb3a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0047f710(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47e050  FUN_0047e050  size=35 ===== */

undefined4 __thiscall FUN_0047e050(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 47e080  FUN_0047e080  size=35 ===== */

undefined4 __thiscall FUN_0047e080(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 47e0b0  FUN_0047e0b0  size=48 ===== */

int __thiscall FUN_0047e0b0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0047f550();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 47e0e0  FUN_0047e0e0  size=115 ===== */

void __thiscall FUN_0047e0e0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0047f550();
  uVar2 = FUN_0047f510();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0047f780(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0047e080(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0047f570(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 47e160  FUN_0047e160  size=87 ===== */

void FUN_0047e160(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0047e080(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0047e050(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0047f5f0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 47e1c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eb3d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0047e680(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47e210  ~_ExceptionPtr_normal  size=75 ===== */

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
  
  puStack_c = &LAB_006eb408;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00418010(uVar1,this);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47e260  ~_ExceptionPtr_normal  size=75 ===== */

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
  
  puStack_c = &LAB_006eb438;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00418010(uVar1,this);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47e2b0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eb468;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0047f830(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47e300  FUN_0047e300  size=57 ===== */

int __fastcall FUN_0047e300(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x8004;
  }
  return local_c;
}



/* ===== 47e340  FUN_0047e340  size=35 ===== */

undefined4 __thiscall FUN_0047e340(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 47e370  FUN_0047e370  size=35 ===== */

undefined4 __thiscall FUN_0047e370(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 47e3a0  FUN_0047e3a0  size=118 ===== */

undefined4 FUN_0047e3a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0047d9a0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0047e340(local_10);
    local_20 = FUN_004818e0(uVar2);
  }
  local_8 = local_20;
  FUN_0047fbb0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0047e340(local_18);
  FUN_004818a0(uVar2,uVar3);
  return param_1;
}



/* ===== 47e420  FUN_0047e420  size=145 ===== */

undefined4 * __thiscall
FUN_0047e420(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0047fb40(&local_c,param_3,param_4);
  FUN_0047fb40(local_14,param_5,param_6);
  cVar1 = FUN_00481930(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00484bf0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0047fb80(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 47e4c0  FUN_0047e4c0  size=129 ===== */

undefined4 __thiscall FUN_0047e4c0(int param_1,uint param_2)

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
    uVar1 = FUN_0047fb60();
    if (uVar1 < param_2) {
      FUN_00480080();
    }
    else {
      uVar2 = FUN_004801f0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x8004 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 47e550  FUN_0047e550  size=113 ===== */

void __fastcall FUN_0047e550(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0047fb80(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_004801d0(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x8004);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 47e5d0  FUN_0047e5d0  size=52 ===== */

int __thiscall FUN_0047e5d0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00484c60(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x8004 + param_2;
}



/* ===== 47e610  FUN_0047e610  size=112 ===== */

undefined4 FUN_0047e610(void)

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
  puStack_c = &LAB_006eb498;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004801c0(&stack0x00000004);
  FUN_00480100();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_004801c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 47e680  FUN_0047e680  size=94 ===== */

void __fastcall FUN_0047e680(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eb4c8;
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



/* ===== 47e6e0  FUN_0047e6e0  size=14 ===== */

undefined4 __fastcall FUN_0047e6e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 47e6f0  FUN_0047e6f0  size=158 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0047e6f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  undefined1 local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eb50e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004803a0(param_2);
  local_8 = 0;
  FUN_00480470(param_3);
  local_8._0_1_ = 1;
  FUN_00484cb0(param_3);
  FUN_004807b0(&local_11);
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined4 *)(param_1 + 0x44) = _DAT_00714338;
  FUN_0047e8b0(8);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 47e790  FUN_0047e790  size=277 ===== */

undefined4 * FUN_0047e790(undefined4 *param_1,undefined4 param_2)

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
  
  local_8 = FUN_004802d0(param_2);
  FUN_00481080();
  uVar2 = FUN_00480840(local_8);
  puVar3 = (undefined4 *)FUN_00480210(local_18,uVar2);
  local_10 = *puVar3;
  local_c = puVar3[1];
  while( true ) {
    puVar3 = &local_10;
    FUN_00480840(local_8 + 1);
    cVar1 = FUN_00481990(puVar3);
    if (cVar1 == '\0') {
      FUN_0047dc60(param_1);
      return param_1;
    }
    uVar2 = param_2;
    uVar4 = FUN_0047de90(param_2);
    uVar4 = FUN_00480400(uVar4);
    cVar1 = FUN_00480410(uVar4,uVar2);
    if (cVar1 == '\0') break;
    FUN_0047ded0();
  }
  uVar2 = FUN_0047de90();
  uVar2 = FUN_00480400(uVar2);
  cVar1 = FUN_00480410(param_2,uVar2);
  if (cVar1 == '\0') {
    local_2c = &local_10;
  }
  else {
    local_2c = (undefined4 *)FUN_0047dc60(local_24);
  }
  uVar2 = local_2c[1];
  *param_1 = *local_2c;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 47e8b0  FUN_0047e8b0  size=85 ===== */

void __thiscall FUN_0047e8b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_0047dc60(local_14);
  FUN_00481960(*puVar1,puVar1[1]);
  FUN_00480870(param_2 + 1,local_c);
  *(int *)(param_1 + 0x3c) = param_2 + -1;
  *(int *)(param_1 + 0x40) = param_2;
  return;
}



/* ===== 47e910  FUN_0047e910  size=733 ===== */

undefined4 __thiscall
FUN_0047e910(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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
  
  uVar2 = FUN_00480400(param_3);
  local_10 = FUN_004802d0(uVar2);
  uVar2 = FUN_00480840(local_10 + 1);
  FUN_00480210(&local_c,uVar2);
  do {
    uVar2 = FUN_00480840(local_10);
    uVar2 = FUN_00480210(local_24,uVar2);
    cVar1 = FUN_0047def0(uVar2);
    if (cVar1 == '\0') goto LAB_0047ea61;
    FUN_004810c0();
    uVar2 = FUN_0047de90();
    uVar2 = FUN_00480400(uVar2);
    uVar3 = FUN_00480400(param_3,uVar2);
    cVar1 = FUN_00480410(uVar3,uVar2);
  } while (cVar1 != '\0');
  uVar2 = FUN_00480400(param_3);
  uVar3 = FUN_0047de90(uVar2);
  uVar3 = FUN_00480400(uVar3);
  cVar1 = FUN_00480410(uVar3,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_0047dc60(local_2c);
    cVar1 = FUN_0047def0(uVar2);
    if (cVar1 != '\0') {
      local_34 = param_4;
      local_30 = param_5;
      FUN_00480530(local_3c,param_4,param_5);
    }
    local_3d = 0;
    FUN_00481050(&local_c,&local_3d);
  }
  else {
    FUN_0047ded0();
LAB_0047ea61:
    uVar2 = FUN_0047dc60(local_48);
    cVar1 = FUN_0047def0(uVar2);
    if (cVar1 == '\0') {
      local_60 = local_c;
      local_5c = local_8;
      puVar4 = (undefined4 *)FUN_004804f0(local_68,local_c,local_8,param_3);
      param_4 = *puVar4;
      param_5 = puVar4[1];
    }
    else {
      local_50 = param_4;
      local_4c = param_5;
      local_58 = local_c;
      local_54 = local_8;
      FUN_00480600(local_c,local_8,param_1 + 8,param_4,param_5);
    }
    while( true ) {
      uVar2 = FUN_00480840(local_10);
      uVar2 = FUN_00480210(local_70,uVar2);
      cVar1 = FUN_0047f450(uVar2);
      if (cVar1 == '\0') break;
      FUN_00481960(param_4,param_5);
      puVar4 = (undefined4 *)FUN_00480840(local_10);
      *puVar4 = local_78;
      puVar4[1] = local_74;
      if (local_10 == 0) break;
      local_10 = local_10 + -1;
    }
    fVar5 = (float10)FUN_004802b0();
    fVar6 = (float10)FUN_00480260();
    if ((float10)(double)fVar5 < fVar6) {
      local_18 = FUN_00480820();
      local_18 = local_18 >> 1;
      local_14 = FUN_00480240();
      local_1c = 0;
      for (; (local_1c < 3 && (local_14 < local_18)); local_14 = local_14 << 1) {
        local_1c = local_1c + 1;
      }
      FUN_0047e8b0(local_14);
      FUN_00480320();
    }
    local_79 = 1;
    FUN_00481050(&param_4,&local_79);
  }
  return param_2;
}



/* ===== 47ebf0  FUN_0047ebf0  size=14 ===== */

undefined4 __fastcall FUN_0047ebf0(undefined4 param_1)

{
  return param_1;
}



/* ===== 47ec00  FUN_0047ec00  size=14 ===== */

undefined4 __fastcall FUN_0047ec00(undefined4 param_1)

{
  return param_1;
}



/* ===== 47ec10  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006eb538;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004806a0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47ec70  FUN_0047ec70  size=46 ===== */

undefined4 __thiscall FUN_0047ec70(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00480440(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 47eca0  FUN_0047eca0  size=35 ===== */

undefined4 __thiscall FUN_0047eca0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 47ecd0  FUN_0047ecd0  size=159 ===== */

void __fastcall FUN_0047ecd0(int param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_00480440(*(undefined4 *)(param_1 + 0x14));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_00480440(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_00480450(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar2 = (undefined4 *)FUN_00480440(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_00480770(local_8,1);
    local_8 = p_Var1;
  }
  return;
}



/* ===== 47ed70  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006eb568;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00480890(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47edd0  FUN_0047edd0  size=158 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0047edd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  undefined1 local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006eb5ae;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00480b50(param_2);
  local_8 = 0;
  FUN_00480bc0(param_3);
  local_8._0_1_ = 1;
  FUN_00484cc0(param_3);
  FUN_00480ec0(&local_11);
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined4 *)(param_1 + 0x44) = _DAT_00714338;
  FUN_00480a70(8);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 47ee70  FUN_0047ee70  size=277 ===== */

undefined4 * FUN_0047ee70(undefined4 *param_1,undefined4 param_2)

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
  
  local_8 = FUN_00480a20(param_2);
  FUN_00481110();
  uVar2 = FUN_00480f50(local_8);
  puVar3 = (undefined4 *)FUN_00480960(local_18,uVar2);
  local_10 = *puVar3;
  local_c = puVar3[1];
  while( true ) {
    puVar3 = &local_10;
    FUN_00480f50(local_8 + 1);
    cVar1 = FUN_004819f0(puVar3);
    if (cVar1 == '\0') {
      FUN_0047dde0(param_1);
      return param_1;
    }
    uVar2 = param_2;
    uVar4 = FUN_00481150(param_2);
    uVar4 = FUN_00480bb0(uVar4);
    cVar1 = FUN_00480410(uVar4,uVar2);
    if (cVar1 == '\0') break;
    FUN_00481170();
  }
  uVar2 = FUN_00481150();
  uVar2 = FUN_00480bb0(uVar2);
  cVar1 = FUN_00480410(param_2,uVar2);
  if (cVar1 == '\0') {
    local_2c = &local_10;
  }
  else {
    local_2c = (undefined4 *)FUN_0047dde0(local_24);
  }
  uVar2 = local_2c[1];
  *param_1 = *local_2c;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 47ef90  FUN_0047ef90  size=733 ===== */

undefined4 __thiscall
FUN_0047ef90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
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
  
  uVar2 = FUN_00480bb0(param_3);
  local_10 = FUN_00480a20(uVar2);
  uVar2 = FUN_00480f50(local_10 + 1);
  FUN_00480960(&local_c,uVar2);
  do {
    uVar2 = FUN_00480f50(local_10);
    uVar2 = FUN_00480960(local_24,uVar2);
    cVar1 = FUN_0047df50(uVar2);
    if (cVar1 == '\0') goto LAB_0047f0e1;
    FUN_00481190();
    uVar2 = FUN_00481150();
    uVar2 = FUN_00480bb0(uVar2);
    uVar3 = FUN_00480bb0(param_3,uVar2);
    cVar1 = FUN_00480410(uVar3,uVar2);
  } while (cVar1 != '\0');
  uVar2 = FUN_00480bb0(param_3);
  uVar3 = FUN_00481150(uVar2);
  uVar3 = FUN_00480bb0(uVar3);
  cVar1 = FUN_00480410(uVar3,uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_0047dde0(local_2c);
    cVar1 = FUN_0047df50(uVar2);
    if (cVar1 != '\0') {
      local_34 = param_4;
      local_30 = param_5;
      FUN_00480c80(local_3c,param_4,param_5);
    }
    local_3d = 0;
    FUN_004810e0(&local_c,&local_3d);
  }
  else {
    FUN_00481170();
LAB_0047f0e1:
    uVar2 = FUN_0047dde0(local_48);
    cVar1 = FUN_0047df50(uVar2);
    if (cVar1 == '\0') {
      local_60 = local_c;
      local_5c = local_8;
      puVar4 = (undefined4 *)FUN_00480c40(local_68,local_c,local_8,param_3);
      param_4 = *puVar4;
      param_5 = puVar4[1];
    }
    else {
      local_50 = param_4;
      local_4c = param_5;
      local_58 = local_c;
      local_54 = local_8;
      FUN_00480d50(local_c,local_8,param_1 + 8,param_4,param_5);
    }
    while( true ) {
      uVar2 = FUN_00480f50(local_10);
      uVar2 = FUN_00480960(local_70,uVar2);
      cVar1 = FUN_0047f4b0(uVar2);
      if (cVar1 == '\0') break;
      FUN_004819c0(param_4,param_5);
      puVar4 = (undefined4 *)FUN_00480f50(local_10);
      *puVar4 = local_78;
      puVar4[1] = local_74;
      if (local_10 == 0) break;
      local_10 = local_10 + -1;
    }
    fVar5 = (float10)FUN_00480a00();
    fVar6 = (float10)FUN_004809b0();
    if ((float10)(double)fVar5 < fVar6) {
      local_18 = FUN_00480f30();
      local_18 = local_18 >> 1;
      local_14 = FUN_00480990();
      local_1c = 0;
      for (; (local_1c < 3 && (local_14 < local_18)); local_14 = local_14 << 1) {
        local_1c = local_1c + 1;
      }
      FUN_00480a70(local_14);
      FUN_00480ad0();
    }
    local_79 = 1;
    FUN_004810e0(&param_4,&local_79);
  }
  return param_2;
}



/* ===== 47f270  FUN_0047f270  size=14 ===== */

undefined4 __fastcall FUN_0047f270(undefined4 param_1)

{
  return param_1;
}



/* ===== 47f280  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006eb5d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00480df0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47f2e0  FUN_0047f2e0  size=35 ===== */

undefined4 __thiscall FUN_0047f2e0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 47f310  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006eb608;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00480f80(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47f370  FUN_0047f370  size=98 ===== */

void __fastcall FUN_0047f370(int param_1)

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
  FUN_00480460(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 47f3e0  FUN_0047f3e0  size=109 ===== */

int __fastcall FUN_0047f3e0(int param_1)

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
  puVar3 = (undefined4 *)FUN_00480440(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 47f450  FUN_0047f450  size=85 ===== */

bool __thiscall FUN_0047f450(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 47f4b0  FUN_0047f4b0  size=85 ===== */

bool __thiscall FUN_0047f4b0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 47f510  FUN_0047f510  size=52 ===== */

int __fastcall FUN_0047f510(int param_1)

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



/* ===== 47f550  FUN_0047f550  size=26 ===== */

int __fastcall FUN_0047f550(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 47f570  FUN_0047f570  size=118 ===== */

undefined4 FUN_0047f570(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0047f550();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0047e050(local_10);
    local_20 = FUN_00481800(uVar2);
  }
  local_8 = local_20;
  FUN_00481220(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0047e050(local_18);
  FUN_00481760(uVar2,uVar3);
  return param_1;
}



/* ===== 47f5f0  FUN_0047f5f0  size=145 ===== */

undefined4 * __thiscall
FUN_0047f5f0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004811b0(&local_c,param_3,param_4);
  FUN_004811b0(local_14,param_5,param_6);
  cVar1 = FUN_00481850(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00484cd0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_004811f0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 47f690  FUN_0047f690  size=126 ===== */

undefined4 __thiscall FUN_0047f690(int param_1,uint param_2)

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
    uVar1 = FUN_004811d0();
    if (uVar1 < param_2) {
      FUN_004815d0();
    }
    else {
      uVar2 = FUN_00481740(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 47f710  FUN_0047f710  size=106 ===== */

void __fastcall FUN_0047f710(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004811f0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00481720(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 47f780  FUN_0047f780  size=49 ===== */

int __thiscall FUN_0047f780(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00484d40(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 47f7c0  FUN_0047f7c0  size=112 ===== */

undefined4 FUN_0047f7c0(void)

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
  puStack_c = &LAB_006eb638;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00481710(&stack0x00000004);
  FUN_00481650();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00481710();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 47f830  FUN_0047f830  size=94 ===== */

void __fastcall FUN_0047f830(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006eb668;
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



/* ===== 47f890  FUN_0047f890  size=14 ===== */

undefined4 __fastcall FUN_0047f890(undefined4 param_1)

{
  return param_1;
}



/* ===== 47f8a0  _Vector_iterator<>  size=32 ===== */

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
  FUN_004817a0(param_2,param_3);
  return param_1;
}



/* ===== 47f8c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eb698;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47f910  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eb6c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00480900(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47f960  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eb6f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47f9b0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eb728;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00480ff0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47fa00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eb758;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47fa50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eb788;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47faa0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eb7b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00480710(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47faf0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006eb7e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00480e60(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 47fb40  FUN_0047fb40  size=32 ===== */

undefined4 __thiscall
FUN_0047fb40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 47fb60  FUN_0047fb60  size=22 ===== */

void __fastcall FUN_0047fb60(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 47fb80  FUN_0047fb80  size=36 ===== */

void __thiscall FUN_0047fb80(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00484d90(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 47fbb0  FUN_0047fbb0  size=1029 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_0047fbb0(int param_1,undefined4 param_2,int param_3,uint param_4,void *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_1005c;
  uint uStack_1004c;
  undefined1 auStack_10044 [32780];
  int local_8038;
  undefined1 local_8034 [32780];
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
  puStack_c = &LAB_006eb810;
  local_10 = *unaff_FS_OFFSET;
  local_18 = 0x47fbcc;
  uStack_1005c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_1005c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_1005c;
  local_18 = FUN_0047e300();
  if (param_4 != 0) {
    iVar1 = FUN_0047fb60();
    iVar2 = FUN_0047d9a0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00480080();
    }
    else {
      iVar1 = FUN_0047d9a0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0047fb60();
        if (iVar1 - (local_18 >> 1) < local_18) {
          uStack_1004c = 0;
        }
        else {
          uStack_1004c = (local_18 >> 1) + local_18;
        }
        local_18 = uStack_1004c;
        iVar1 = FUN_0047d9a0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0047d9a0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_004801f0(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x8004;
        local_24 = 0;
        local_8 = 0;
        FUN_0047e5d0(local_1c * 0x8004 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x8004 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_0047d9a0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0047fb80(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_004801d0(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x8004);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x8004 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x8004 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x8004) < param_4) {
        memcpy(local_8034,param_5,0x8004);
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x8004 + param_3);
        local_8 = 2;
        FUN_0047e5d0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x8004,local_8034);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0x8004 + *(int *)(param_1 + 0x10);
        FUN_00484e00(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x8004,local_8034);
      }
      else {
        memcpy(auStack_10044,param_5,0x8004);
        local_8038 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_8038 + param_4 * -0x8004,local_8038,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00484e30(param_3,local_8038 + param_4 * -0x8004,local_8038);
        FUN_00484e00(param_3,param_4 * 0x8004 + param_3,auStack_10044);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



