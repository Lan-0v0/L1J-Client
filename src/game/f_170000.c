/* ===== 570cc0  FUN_00570cc0  size=323 ===== */

void __fastcall FUN_00570cc0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char local_114 [260];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar2 = FUN_0056b990();
  sprintf(local_114,&DAT_0071f394,uVar2);
  local_8 = 0xdb;
  uVar6 = 1;
  iVar4 = DAT_008bf90c + *(int *)(param_1 + 8) + 0xd8;
  iVar1 = *(int *)(param_1 + 4);
  iVar5 = DAT_008bf908 + 0x2c;
  uVar2 = DAT_00762a98;
  sVar3 = strlen(local_114);
  FUN_0046b980(DAT_007a83f0,local_114,iVar5 + iVar1 + sVar3 * -3,iVar4,uVar2,uVar6);
  local_c = FUN_0056b9f0();
  if (0xfa < local_c) {
    local_c = 0xfa;
  }
  sprintf(local_114,&DAT_0071f398,local_c);
  uVar6 = 1;
  iVar5 = DAT_008bf90c + *(int *)(param_1 + 8) + -3 + local_8;
  iVar1 = *(int *)(param_1 + 4);
  iVar4 = DAT_008bf908 + 0x80;
  uVar2 = DAT_00762a98;
  sVar3 = strlen(local_114);
  FUN_0046b980(DAT_007a83f0,local_114,iVar4 + iVar1 + sVar3 * -3,iVar5,uVar2,uVar6);
  FUN_00573ff0();
  FUN_006ccf30();
  return;
}



/* ===== 570e10  FUN_00570e10  size=903 ===== */

undefined4 __fastcall FUN_00570e10(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  
  uVar1 = FUN_0057e7c0(param_1);
  if ((uVar1 < DAT_009dfad4) && (DAT_009dfacc != 0)) {
    uVar1 = ((DAT_009dfad4 - uVar1) * 0x24) / DAT_009dfacc;
    if ((-1 < (int)uVar1) && ((int)uVar1 < 0x24)) {
      iVar3 = DAT_008bf90c + 0x1a3;
      iVar4 = DAT_008bf908 + 0x2e7;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0(0x9f0 - uVar1);
      FUN_0042eb40(uVar2,iVar4,iVar3);
      iVar4 = DAT_008bf90c + 0x1a3;
      iVar3 = DAT_008bf908 + 0x2e7;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0(0x9cc - uVar1);
      FUN_0041c370(uVar2,iVar3,iVar4);
    }
    uVar2 = 0xffffffda;
  }
  else {
    if ((-1 < DAT_009dfac8) && (DAT_007ab4ff != '\0')) {
      if ((DAT_009dfac8 < 0x70) || (0x7f < DAT_009dfac8)) {
        if ((DAT_009dfac8 < 0x60) || (0x6f < DAT_009dfac8)) {
          if (DAT_009dfac8 < 200) {
            if (DAT_009dfac8 < 0xb4) {
              if (DAT_009dfac8 < 0x80) {
                if (0 < *(int *)(PTR_DAT_0076b258 + DAT_009dfac8 * 4)) {
                  iVar3 = DAT_008bf90c + 0x19a;
                  iVar4 = DAT_008bf908 + 0x2f8;
                  puVar5 = &DAT_009e12b0;
                  uVar2 = FUN_00458cf0(*(undefined4 *)(PTR_DAT_0076b258 + DAT_009dfac8 * 4));
                  FUN_00547560(DAT_007a83f0,uVar2,puVar5,iVar4,iVar3);
                }
              }
              else if (0 < *(int *)(PTR_DAT_0076b258 + DAT_009dfac8 * 4 + -0x140)) {
                iVar4 = DAT_008bf90c + 0x19a;
                iVar3 = DAT_008bf908 + 0x2f8;
                puVar5 = &DAT_009e12b0;
                uVar2 = FUN_00458cf0(*(undefined4 *)(PTR_DAT_0076b258 + DAT_009dfac8 * 4 + -0x140));
                FUN_00547560(DAT_007a83f0,uVar2,puVar5,iVar3,iVar4);
              }
            }
            else if (0 < *(int *)(PTR_DAT_0076b258 + DAT_009dfac8 * 4 + -0x2d0)) {
              iVar3 = DAT_008bf90c + 0x19a;
              iVar4 = DAT_008bf908 + 0x2f8;
              puVar5 = &DAT_009e12b0;
              uVar2 = FUN_00458cf0(*(undefined4 *)(PTR_DAT_0076b258 + DAT_009dfac8 * 4 + -0x2d0));
              FUN_00547560(DAT_007a83f0,uVar2,puVar5,iVar4,iVar3);
            }
          }
          else if (0 < *(int *)(PTR_DAT_0076b258 + DAT_009dfac8 * 4 + -800)) {
            iVar3 = DAT_008bf90c + 0x19a;
            iVar4 = DAT_008bf908 + 0x2f8;
            puVar5 = &DAT_009e12b0;
            uVar2 = FUN_00458cf0(*(undefined4 *)(PTR_DAT_0076b258 + DAT_009dfac8 * 4 + -800));
            FUN_00547560(DAT_007a83f0,uVar2,puVar5,iVar4,iVar3);
          }
        }
        else if (0 < *(int *)(PTR_DAT_0076b258 + DAT_009dfac8 * 4 + -0x140)) {
          iVar4 = DAT_008bf90c + 0x19a;
          iVar3 = DAT_008bf908 + 0x2f8;
          puVar5 = &DAT_009e12b0;
          uVar2 = FUN_00458cf0(*(undefined4 *)(PTR_DAT_0076b258 + DAT_009dfac8 * 4 + -0x140));
          FUN_00547560(DAT_007a83f0,uVar2,puVar5,iVar3,iVar4);
        }
      }
      else if (0 < *(int *)(PTR_DAT_0076b258 + DAT_009dfac8 * 4 + -0x100)) {
        iVar3 = DAT_008bf90c + 0x19a;
        iVar4 = DAT_008bf908 + 0x2f8;
        puVar5 = &DAT_009e12b0;
        uVar2 = FUN_00458cf0(*(undefined4 *)(PTR_DAT_0076b258 + DAT_009dfac8 * 4 + -0x100));
        FUN_00547560(DAT_007a83f0,uVar2,puVar5,iVar4,iVar3);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 5711a0  FUN_005711a0  size=205 ===== */

void __fastcall FUN_005711a0(int param_1)

{
  char cVar1;
  int local_8;
  
  if ((((DAT_007686cc != 0x1fd) &&
       (*(undefined1 *)(DAT_009e2dfc + 0x1cc) = 0xff, DAT_007aadba == '\0')) &&
      (DAT_007ab50c == '\0')) &&
     ((cVar1 = FUN_004c7090(0x18), cVar1 == '\0' &&
      (DAT_009dfad8 = FUN_0057e7c0(), DAT_009dfad4 <= DAT_009dfad8)))) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
      if ((*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 8) != '\0') &&
         ((DAT_007ab50c == '\0' || (local_8 == 4)))) {
        FUN_0056f410(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4),0);
        return;
      }
    }
  }
  return;
}



/* ===== 571270  FUN_00571270  size=469 ===== */

void __thiscall FUN_00571270(int param_1,int param_2,undefined1 param_3,char param_4)

{
  int iVar1;
  int local_11c;
  undefined *local_118;
  undefined1 local_114 [260];
  uint local_10;
  uint local_c;
  undefined *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  if (param_4 == '\x01') {
    local_8 = &DAT_007a9830 + param_2 * 0x40;
  }
  else if (DAT_007686cc != 0x1fd) {
    param_2 = param_2 + *(int *)(DAT_009e2dfc + 0x110) * 8;
    local_8 = &DAT_007a9140 + param_2 * 0x40;
  }
  if (DAT_007686cc == 0x1fd) {
    if ((-1 < param_2) && (param_2 < 8)) {
      local_c = *(uint *)(&DAT_009df590 + param_2 * 4);
      FUN_00566ee0(&DAT_0071f39c,0x73,(int)local_c >> 3,local_c & 7);
    }
  }
  else if (local_8 != (undefined *)0x0) {
    FUN_005779c0(local_8,local_114,1,0xff);
    for (local_11c = 0; local_11c < *(int *)(param_1 + 0x2c); local_11c = local_11c + 1) {
      iVar1 = FUN_004ad0c0(local_114,
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_11c * 4) + 0xc)
                           ,0x40);
      if (iVar1 == 0) {
        DAT_009dfad8 = FUN_0057e7c0();
        if (DAT_009dfad4 <= DAT_009dfad8) {
          FUN_0056f410(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_11c * 4) + 4),
                       param_3);
        }
        goto LAB_0057143a;
      }
    }
    local_118 = local_8;
    FUN_00517000(local_114,0x14a,1,&local_118);
    FUN_00436e60(local_114,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
  }
LAB_0057143a:
  FUN_006ccf30();
  return;
}



/* ===== 571450  FUN_00571450  size=374 ===== */

undefined4 __thiscall FUN_00571450(int param_1,char param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_24;
  char *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  char local_5;
  
  if (DAT_009dfac8 == -1) {
    uVar3 = 1;
  }
  else {
    local_5 = '\0';
    if (param_2 == '\0') {
      for (local_10 = 0; local_10 < 6; local_10 = local_10 + 1) {
        if (DAT_008bf1f0 == (&PTR_FUN_0076b7f8)[local_10]) {
          local_5 = '\x01';
          break;
        }
      }
    }
    else {
      local_5 = '\x01';
    }
    local_c = 0;
    for (local_14 = 0; local_14 < *(int *)(param_1 + 0x2c); local_14 = local_14 + 1) {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_14 * 4) + 4) == DAT_009dfac8) {
        local_c = local_14;
        break;
      }
    }
    if ((local_5 == '\0') || (local_c < 0)) {
      uVar3 = 1;
    }
    else {
      local_1c = *(char **)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 0xc);
      local_24 = 0;
      do {
        do {
          cVar1 = *local_1c;
          local_1c = local_1c + 1;
        } while (cVar1 != '(');
        bVar2 = 0x20 < local_24;
        local_24 = local_24 + 1;
      } while (bVar2);
      iVar4 = FUN_0049c8a0(&local_1c);
      local_18 = FUN_0049c8a0(&local_1c);
      iVar5 = FUN_0049c8a0(&local_1c);
      iVar6 = FUN_00402800();
      if ((local_18 < iVar6) && (iVar6 = FUN_00402800(), iVar4 <= iVar6)) {
        if (iVar5 < 1) {
          uVar3 = 1;
        }
        else {
          iVar4 = FUN_004a8760(DAT_009dfac8);
          if (iVar4 < iVar5) {
            uVar3 = 0;
          }
          else {
            uVar3 = 1;
          }
        }
      }
      else {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}



/* ===== 5715d0  FUN_005715d0  size=19 ===== */

void FUN_005715d0(void)

{
  FUN_005a9c50(DAT_009dfae0);
  return;
}



/* ===== 5715f0  FUN_005715f0  size=41 ===== */

void FUN_005715f0(int param_1)

{
  if (DAT_009dfae4 != 0) {
    FUN_00573fb0(param_1 << 2);
  }
  return;
}



/* ===== 571620  FUN_00571620  size=210 ===== */

void FUN_00571620(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009dfae0 != 0)) {
    *(int *)(*(int *)(DAT_009dfae0 + 0x10) + 0x14) =
         *(int *)(*(int *)(DAT_009dfae0 + 0x10) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009dfae0 + 0x10) + 0x18) =
         *(int *)(*(int *)(DAT_009dfae0 + 0x10) + 0x18) + param_1[1];
    *(int *)(*(int *)(DAT_009dfae0 + 8) + 4) = *(int *)(*(int *)(DAT_009dfae0 + 8) + 4) + *param_1;
    *(int *)(*(int *)(DAT_009dfae0 + 8) + 0xc) =
         *(int *)(*(int *)(DAT_009dfae0 + 8) + 0xc) + *param_1;
    *(int *)(*(int *)(DAT_009dfae0 + 8) + 8) = *(int *)(*(int *)(DAT_009dfae0 + 8) + 8) + param_1[1]
    ;
    *(int *)(*(int *)(DAT_009dfae0 + 8) + 0x10) =
         *(int *)(*(int *)(DAT_009dfae0 + 8) + 0x10) + param_1[1];
  }
  return;
}



/* ===== 571700  FUN_00571700  size=7062 ===== */

undefined4 * __thiscall FUN_00571700(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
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
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined4 local_3b8;
  undefined4 local_3b0;
  undefined4 local_3a8;
  undefined4 local_3a0;
  undefined4 local_398;
  undefined4 local_390;
  undefined4 local_388;
  undefined4 local_380;
  undefined4 local_378;
  undefined4 local_370;
  undefined4 local_368;
  undefined4 local_360;
  undefined4 local_358;
  undefined4 local_350;
  undefined4 local_348;
  undefined4 local_340;
  undefined4 local_338;
  undefined4 local_330;
  undefined4 local_328;
  undefined4 local_320;
  undefined4 local_318;
  undefined4 local_310;
  undefined4 local_308;
  undefined4 local_300;
  undefined4 local_2f8;
  undefined4 local_2f0;
  undefined4 local_2e8;
  undefined4 local_2e0;
  undefined4 local_2d8;
  int local_2d0;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined1 local_fc [24];
  void *local_e4;
  undefined4 local_e0;
  void *local_bc;
  int local_b8;
  void *local_ac;
  undefined4 local_a8;
  void *local_a4;
  undefined4 local_a0;
  int local_9c;
  int local_98 [13];
  undefined4 local_64;
  int local_60;
  int local_5c [18];
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2dfb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071f484;
  local_60 = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  local_a4 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_a4 == (void *)0x0) {
    local_2c4 = 0;
  }
  else {
    local_2c4 = FUN_00443980(*(int *)(DAT_009e24dc * 4 + 0x71f3a0) + 3,0x25,0xffffffff);
  }
  local_a0 = local_2c4;
  local_8._0_1_ = 0;
  param_1[4] = local_2c4;
  local_ac = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (local_ac == (void *)0x0) {
    local_2c8 = 0;
  }
  else {
    uVar17 = param_1[4];
    uVar14 = 0;
    uVar13 = 3;
    uVar10 = 0;
    pcVar9 = FUN_005715d0;
    puVar1 = (undefined4 *)FUN_00414220(0xbb,0xd);
    local_2c8 = FUN_004fe430(0x7f5,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
  }
  local_a8 = local_2c8;
  local_8._0_1_ = 0;
  FUN_00443b00(local_60,local_2c8);
  local_60 = local_60 + 1;
  local_bc = operator_new(0x78);
  local_8._0_1_ = 3;
  if (local_bc == (void *)0x0) {
    local_2d0 = 0;
  }
  else {
    uVar17 = param_1[4];
    uVar15 = 3;
    pcVar9 = FUN_005715f0;
    uVar11 = 0;
    puVar1 = (undefined4 *)FUN_00414220(0xb5,0x48);
    uVar10 = puVar1[1];
    uVar13 = *puVar1;
    uVar8 = 0x7fc;
    puVar1 = (undefined4 *)FUN_00414220(0xb5,0xef);
    uVar14 = puVar1[1];
    uVar12 = *puVar1;
    uVar7 = 0x7f8;
    puVar1 = (undefined4 *)FUN_00414220(0xb5,0x3a);
    uVar6 = puVar1[1];
    uVar5 = *puVar1;
    uVar4 = 0x7fa;
    puVar1 = (undefined4 *)FUN_00414220(0xb6,0x48);
    local_2d0 = FUN_005009b0(0x145a,*puVar1,puVar1[1],uVar4,uVar5,uVar6,uVar7,uVar12,uVar14,uVar8,
                             uVar13,uVar10,uVar11,pcVar9,uVar15,uVar17);
  }
  local_b8 = local_2d0;
  local_8._0_1_ = 0;
  local_9c = local_2d0;
  FUN_00443b00(local_60,local_2d0);
  local_60 = local_60 + 1;
  local_e4 = operator_new(0x88);
  local_8._0_1_ = 4;
  if (local_e4 == (void *)0x0) {
    local_2d8 = 0;
  }
  else {
    uVar17 = param_1[4];
    FUN_0041c3b0(0x14a4);
    uVar10 = FUN_004249a0(uVar17);
    FUN_0041c3b0(0x14a4);
    uVar13 = FUN_00424970(uVar10);
    uVar12 = 3;
    uVar14 = 0;
    pcVar9 = FUN_00571620;
    puVar1 = (undefined4 *)FUN_004141e0(1,1,0xc1,0x14);
    local_2d8 = FUN_004fda70(*puVar1,puVar1[1],puVar1[2],puVar1[3],pcVar9,uVar14,uVar12,uVar13,
                             uVar10,uVar17);
  }
  local_e0 = local_2d8;
  local_8._0_1_ = 0;
  FUN_00443b00(local_60,local_2d8);
  local_60 = local_60 + 1;
  uVar17 = 0;
  FUN_0041c3b0(0x14a4);
  iVar2 = FUN_00424970(uVar17);
  FUN_00414220(800 - iVar2,uVar17);
  *(int *)(param_1[4] + 0x14) = *(int *)(param_1[4] + 0x14) + local_5c[0x11];
  *(int *)(param_1[4] + 0x18) = *(int *)(param_1[4] + 0x18) + local_14;
  *(int *)(param_1[2] + 4) = *(int *)(param_1[2] + 4) + local_5c[0x11];
  *(int *)(param_1[2] + 0xc) = *(int *)(param_1[2] + 0xc) + local_5c[0x11];
  *(int *)(param_1[2] + 8) = *(int *)(param_1[2] + 8) + local_14;
  *(int *)(param_1[2] + 0x10) = *(int *)(param_1[2] + 0x10) + local_14;
  piVar18 = local_5c + 0x11;
  puVar16 = local_fc;
  FUN_00443b20(2);
  FUN_0040cf50(puVar16,piVar18);
  local_98[9] = 0x1d;
  local_98[10] = 0x65;
  local_64 = 0x1c;
  local_98[6] = 7;
  local_5c[5] = 0x30;
  local_5c[6] = 0x44;
  local_5c[7] = 0x57;
  local_5c[8] = 0x6a;
  local_5c[9] = 0x7d;
  local_5c[10] = 0x90;
  local_5c[0xb] = 0xa3;
  local_5c[0xc] = 0xb6;
  local_5c[0xd] = 0xc9;
  local_5c[0xe] = 0xdc;
  local_5c[0xf] = 0xef;
  local_5c[0x10] = 0x48;
  local_98[0] = 0xa7;
  local_98[1] = 0xba;
  local_98[2] = 0xcd;
  local_98[3] = 0xe0;
  local_98[4] = 0xf3;
  local_98[5] = 0x106;
  local_5c[0] = 0x5b;
  local_5c[1] = 0x6e;
  local_5c[2] = 0x81;
  local_5c[3] = 0x94;
  local_98[7] = 6;
  local_98[0xb] = 4;
  local_5c[4] = 0;
  if (DAT_009e24dc == '\0') {
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 5;
    if (pvVar3 == (void *)0x0) {
      local_2e0 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 0;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[9],0x1c);
      local_2e0 = FUN_004ff3b0(0x148e,0x1490,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_2e0);
    local_60 = local_60 + 1;
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 6;
    if (pvVar3 == (void *)0x0) {
      local_2e8 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 1;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[10],0x1c);
      local_2e8 = FUN_004ff3b0(0x1491,0x1493,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00443b00(local_60,local_2e8);
    for (local_5c[4] = 0; local_60 = local_60 + 1, local_5c[4] < 2; local_5c[4] = local_5c[4] + 1) {
      pvVar3 = operator_new(0x58);
      local_8._0_1_ = 7;
      if (pvVar3 == (void *)0x0) {
        local_2f0 = 0;
      }
      else {
        uVar17 = param_1[4];
        uVar13 = 0;
        uVar10 = 3;
        iVar2 = local_5c[4] + 2;
        pcVar9 = FUN_00575380;
        puVar1 = (undefined4 *)FUN_00414220(7,local_5c[local_5c[4] + 5]);
        local_2f0 = FUN_004ff3b0(local_5c[4] * 3 + 0x145b,local_5c[4] * 3 + 0x145d,*puVar1,puVar1[1]
                                 ,pcVar9,iVar2,uVar10,uVar13,uVar17);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00443b00(local_60,local_2f0);
    }
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 8;
    if (pvVar3 == (void *)0x0) {
      local_2f8 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar13 = 0;
      uVar10 = 3;
      iVar2 = local_5c[4] + 2;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(7,local_5c[0]);
      local_2f8 = FUN_004ff3b0(0x14bf,0x14c1,*puVar1,puVar1[1],pcVar9,iVar2,uVar10,uVar13,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_2f8);
    local_60 = local_60 + 1;
  }
  else if (DAT_009e24dc == '\x01') {
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 9;
    if (pvVar3 == (void *)0x0) {
      local_300 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 0;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[9],0x1c);
      local_300 = FUN_004ff3b0(0x148e,0x1490,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_300);
    local_60 = local_60 + 1;
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 10;
    if (pvVar3 == (void *)0x0) {
      local_308 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 1;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[10],0x1c);
      local_308 = FUN_004ff3b0(0x1494,0x1496,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_308);
    local_60 = local_60 + 1;
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0xb;
    if (pvVar3 == (void *)0x0) {
      local_310 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 2;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(7,local_5c[5]);
      local_310 = FUN_004ff3b0(0x145b,0x145d,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_310);
    local_60 = local_60 + 1;
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0xc;
    if (pvVar3 == (void *)0x0) {
      local_318 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 3;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(7,0x48);
      local_318 = FUN_004ff3b0(0x14bf,0x14c1,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_318);
    local_60 = local_60 + 1;
  }
  else if (DAT_009e24dc == '\x02') {
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0xd;
    if (pvVar3 == (void *)0x0) {
      local_320 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 0;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[9],0x1c);
      local_320 = FUN_004ff3b0(0x148e,0x1490,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_320);
    local_60 = local_60 + 1;
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0xe;
    if (pvVar3 == (void *)0x0) {
      local_328 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 1;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[10],0x1c);
      local_328 = FUN_004ff3b0(0x1497,0x1499,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00443b00(local_60,local_328);
    for (local_5c[4] = 0; local_60 = local_60 + 1, local_5c[4] < 6; local_5c[4] = local_5c[4] + 1) {
      pvVar3 = operator_new(0x58);
      local_8._0_1_ = 0xf;
      if (pvVar3 == (void *)0x0) {
        local_330 = 0;
      }
      else {
        uVar17 = param_1[4];
        uVar13 = 0;
        uVar10 = 3;
        iVar2 = local_5c[4] + 2;
        pcVar9 = FUN_00575380;
        puVar1 = (undefined4 *)FUN_00414220(7,local_5c[local_5c[4] + 5]);
        local_330 = FUN_004ff3b0(local_5c[4] * 3 + 0x145b,local_5c[4] * 3 + 0x145d,*puVar1,puVar1[1]
                                 ,pcVar9,iVar2,uVar10,uVar13,uVar17);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00443b00(local_60,local_330);
    }
    for (local_5c[4] = 0; local_5c[4] < 4; local_5c[4] = local_5c[4] + 1) {
      pvVar3 = operator_new(0x58);
      local_8._0_1_ = 0x10;
      if (pvVar3 == (void *)0x0) {
        local_338 = 0;
      }
      else {
        uVar17 = param_1[4];
        uVar13 = 0;
        uVar10 = 3;
        iVar2 = local_5c[4] + 8;
        pcVar9 = FUN_00575380;
        puVar1 = (undefined4 *)FUN_00414220(7,local_98[local_5c[4]]);
        local_338 = FUN_004ff3b0(local_5c[4] * 3 + 0x147c,local_5c[4] * 3 + 0x147e,*puVar1,puVar1[1]
                                 ,pcVar9,iVar2,uVar10,uVar13,uVar17);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00443b00(local_60,local_338);
      local_60 = local_60 + 1;
    }
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0x11;
    if (pvVar3 == (void *)0x0) {
      local_340 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 0xc;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(7,local_98[4]);
      local_340 = FUN_004ff3b0(0x1488,0x148a,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_340);
    local_60 = local_60 + 1;
  }
  else if (DAT_009e24dc == '\x03') {
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0x12;
    if (pvVar3 == (void *)0x0) {
      local_348 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 0;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[9],0x1c);
      local_348 = FUN_004ff3b0(0x148e,0x1490,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_348);
    for (local_5c[4] = 0; local_60 = local_60 + 1, local_5c[4] < 10; local_5c[4] = local_5c[4] + 1)
    {
      pvVar3 = operator_new(0x58);
      local_8._0_1_ = 0x13;
      if (pvVar3 == (void *)0x0) {
        local_350 = 0;
      }
      else {
        uVar17 = param_1[4];
        uVar13 = 0;
        uVar10 = 3;
        iVar2 = local_5c[4] + 2;
        pcVar9 = FUN_00575380;
        puVar1 = (undefined4 *)FUN_00414220(7,local_5c[local_5c[4] + 5]);
        local_350 = FUN_004ff3b0(local_5c[4] * 3 + 0x145b,local_5c[4] * 3 + 0x145d,*puVar1,puVar1[1]
                                 ,pcVar9,iVar2,uVar10,uVar13,uVar17);
      }
      local_8._0_1_ = 0;
      FUN_00443b00(local_60,local_350);
    }
  }
  else if (DAT_009e24dc == '\x04') {
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0x14;
    if (pvVar3 == (void *)0x0) {
      local_358 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 0;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[9],0x1c);
      local_358 = FUN_004ff3b0(0x148e,0x1490,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_358);
    local_60 = local_60 + 1;
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0x15;
    if (pvVar3 == (void *)0x0) {
      local_360 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 1;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[10],0x1c);
      local_360 = FUN_004ff3b0(0x149a,0x149c,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00443b00(local_60,local_360);
    for (local_5c[4] = 0; local_60 = local_60 + 1, local_5c[4] < 2; local_5c[4] = local_5c[4] + 1) {
      pvVar3 = operator_new(0x58);
      local_8._0_1_ = 0x16;
      if (pvVar3 == (void *)0x0) {
        local_368 = 0;
      }
      else {
        uVar17 = param_1[4];
        uVar13 = 0;
        uVar10 = 3;
        iVar2 = local_5c[4] + 2;
        pcVar9 = FUN_00575380;
        puVar1 = (undefined4 *)FUN_00414220(7,local_5c[local_5c[4] + 5]);
        local_368 = FUN_004ff3b0(local_5c[4] * 3 + 0x145b,local_5c[4] * 3 + 0x145d,*puVar1,puVar1[1]
                                 ,pcVar9,iVar2,uVar10,uVar13,uVar17);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00443b00(local_60,local_368);
    }
    for (local_5c[4] = 0; local_5c[4] < 3; local_5c[4] = local_5c[4] + 1) {
      pvVar3 = operator_new(0x58);
      local_8._0_1_ = 0x17;
      if (pvVar3 == (void *)0x0) {
        local_370 = 0;
      }
      else {
        uVar17 = param_1[4];
        uVar13 = 0;
        uVar10 = 3;
        iVar2 = local_5c[4] + 4;
        pcVar9 = FUN_00575380;
        puVar1 = (undefined4 *)FUN_00414220(7,local_5c[local_5c[4]]);
        local_370 = FUN_004ff3b0(local_5c[4] * 3 + 0x147c,local_5c[4] * 3 + 0x147e,*puVar1,puVar1[1]
                                 ,pcVar9,iVar2,uVar10,uVar13,uVar17);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00443b00(local_60,local_370);
      local_60 = local_60 + 1;
    }
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0x18;
    if (pvVar3 == (void *)0x0) {
      local_378 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 7;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(7,local_5c[3]);
      local_378 = FUN_004ff3b0(0x14c7,0x14c9,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_378);
    local_60 = local_60 + 1;
  }
  else if (DAT_009e24dc == '\x05') {
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0x19;
    if (pvVar3 == (void *)0x0) {
      local_380 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 0;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[9],0x1c);
      local_380 = FUN_004ff3b0(0x148e,0x1490,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_380);
    local_60 = local_60 + 1;
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0x1a;
    if (pvVar3 == (void *)0x0) {
      local_388 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 1;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[10],0x1c);
      local_388 = FUN_004ff3b0(0x149d,0x149f,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00443b00(local_60,local_388);
    for (local_5c[4] = 0; local_60 = local_60 + 1, local_5c[4] < 2; local_5c[4] = local_5c[4] + 1) {
      pvVar3 = operator_new(0x58);
      local_8._0_1_ = 0x1b;
      if (pvVar3 == (void *)0x0) {
        local_390 = 0;
      }
      else {
        uVar17 = param_1[4];
        uVar13 = 0;
        uVar10 = 3;
        iVar2 = local_5c[4] + 2;
        pcVar9 = FUN_00575380;
        puVar1 = (undefined4 *)FUN_00414220(7,local_5c[local_5c[4] + 5]);
        local_390 = FUN_004ff3b0(local_5c[4] * 3 + 0x147c,local_5c[4] * 3 + 0x147e,*puVar1,puVar1[1]
                                 ,pcVar9,iVar2,uVar10,uVar13,uVar17);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00443b00(local_60,local_390);
    }
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0x1c;
    if (pvVar3 == (void *)0x0) {
      local_398 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 4;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(7,local_5c[7]);
      local_398 = FUN_004ff3b0(0x14c2,0x14c4,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_398);
    local_60 = local_60 + 1;
  }
  else if (DAT_009e24dc == '\x06') {
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0x1d;
    if (pvVar3 == (void *)0x0) {
      local_3a0 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 0;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[9],0x1c);
      local_3a0 = FUN_004ff3b0(0x148e,0x1490,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_3a0);
    local_60 = local_60 + 1;
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0x1e;
    if (pvVar3 == (void *)0x0) {
      local_3a8 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 1;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(local_98[10],0x1c);
      local_3a8 = FUN_004ff3b0(0x14a0,0x14a2,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_00443b00(local_60,local_3a8);
    for (local_5c[4] = 0; local_60 = local_60 + 1, local_5c[4] < 3; local_5c[4] = local_5c[4] + 1) {
      pvVar3 = operator_new(0x58);
      local_8._0_1_ = 0x1f;
      if (pvVar3 == (void *)0x0) {
        local_3b0 = 0;
      }
      else {
        uVar17 = param_1[4];
        uVar13 = 0;
        uVar10 = 3;
        iVar2 = local_5c[4] + 2;
        pcVar9 = FUN_00575380;
        puVar1 = (undefined4 *)FUN_00414220(7,local_5c[local_5c[4] + 5]);
        local_3b0 = FUN_004ff3b0(local_5c[4] * 3 + 0x147c,local_5c[4] * 3 + 0x147e,*puVar1,puVar1[1]
                                 ,pcVar9,iVar2,uVar10,uVar13,uVar17);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00443b00(local_60,local_3b0);
    }
    pvVar3 = operator_new(0x58);
    local_8._0_1_ = 0x20;
    if (pvVar3 == (void *)0x0) {
      local_3b8 = 0;
    }
    else {
      uVar17 = param_1[4];
      uVar14 = 0;
      uVar13 = 3;
      uVar10 = 5;
      pcVar9 = FUN_00575380;
      puVar1 = (undefined4 *)FUN_00414220(7,local_5c[8]);
      local_3b8 = FUN_004ff3b0(0x14c7,0x14c7,*puVar1,puVar1[1],pcVar9,uVar10,uVar13,uVar14,uVar17);
    }
    local_8._0_1_ = 0;
    FUN_00443b00(local_60,local_3b8);
    local_60 = local_60 + 1;
  }
  local_98[0xc] = FUN_00443b20(3);
  FUN_004ff700(1);
  if (DAT_009e24dc == '\0') {
    local_98[8] = 0xe;
  }
  else if (DAT_009e24dc == '\x02') {
    local_98[8] = 0x16;
  }
  else if (DAT_009e24dc == '\x04') {
    local_98[8] = 0xb;
  }
  else {
    local_98[8] = 0x14;
  }
  *(undefined4 *)(local_9c + 0x50) = 0;
  *(int *)(local_9c + 0x54) = local_98[8] + -1;
  *(undefined4 *)(local_9c + 0x4c) = 1;
  *(int *)(*(int *)(local_9c + 0x5c) + 0x68) = local_98[8] + -1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5732a0  FUN_005732a0  size=44 ===== */

void * __thiscall FUN_005732a0(void *param_1,uint param_2)

{
  FUN_005732d0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5732d0  FUN_005732d0  size=148 ===== */

void __fastcall FUN_005732d0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2e28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071f484;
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



/* ===== 573370  FUN_00573370  size=121 ===== */

void __fastcall FUN_00573370(undefined4 param_1)

{
  int iVar1;
  undefined4 local_8;
  
  FUN_00443f90(param_1);
  for (local_8 = 0; local_8 < *(int *)(DAT_009dfae4 + 0x2c); local_8 = local_8 + 1) {
    iVar1 = *(int *)(*(int *)(DAT_009dfae4 + 0x58) + local_8 * 4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x90) = 0;
      *(undefined4 *)(iVar1 + 0x94) = 0;
      *(undefined4 *)(iVar1 + 0x98) = 0;
    }
  }
  return;
}



/* ===== 5733f0  FUN_005733f0  size=22 ===== */

void __fastcall FUN_005733f0(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  return;
}



/* ===== 573410  FUN_00573410  size=52 ===== */

void __fastcall FUN_00573410(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x54) = 1;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = 0x22;
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 0x22;
  return;
}



/* ===== 573450  FUN_00573450  size=133 ===== */

void __fastcall FUN_00573450(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (-1 < *(int *)(*(int *)(param_1 + 8) + 0x28) + -4) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + -4;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = FUN_00443b20(1);
  *(int *)(iVar1 + 0x58) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(1);
  FUN_004fe000(iVar2);
  return;
}



/* ===== 5734e0  FUN_005734e0  size=179 ===== */

void __fastcall FUN_005734e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(param_1 + 8) + 0x28) + 4 < *(int *)(*(int *)(param_1 + 8) + 0x2c)) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + 4;
  }
  if ((*(int *)(*(int *)(param_1 + 8) + 0x2c) == 99) &&
     (*(int *)(*(int *)(param_1 + 8) + 0x28) == 0x58)) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 0x54;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = FUN_00443b20(1);
  *(int *)(iVar1 + 0x58) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(1);
  FUN_004fe000(iVar2);
  return;
}



/* ===== 5735a0  FUN_005735a0  size=186 ===== */

void __fastcall FUN_005735a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(*(int *)(param_1 + 8) + 0x28)) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + -0x24;
    if (*(int *)(*(int *)(param_1 + 8) + 0x28) < 0) {
      *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = 0;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
    *(int *)(*(int *)(param_1 + 8) + 0x28) = ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) << 2;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = FUN_00443b20(1);
  *(int *)(iVar1 + 0x58) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(1);
  FUN_004fe000(iVar2);
  return;
}



/* ===== 573660  FUN_00573660  size=216 ===== */

void __fastcall FUN_00573660(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(*(int *)(param_1 + 8) + 0x28) < *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + 0x24;
    if (*(int *)(*(int *)(param_1 + 8) + 0x2c) + -1 < *(int *)(*(int *)(param_1 + 8) + 0x28)) {
      *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
    *(int *)(*(int *)(param_1 + 8) + 0x28) = ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) << 2;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = FUN_00443b20(1);
  *(int *)(iVar1 + 0x58) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(1);
  FUN_004fe000(iVar2);
  return;
}



/* ===== 573740  FUN_00573740  size=233 ===== */

void __thiscall FUN_00573740(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  
  if (param_2 < 0x24) {
    param_2 = 0x24;
  }
  else if (0xe7 < param_2) {
    param_2 = 0xe7;
  }
  if (*(int *)(*(int *)(param_1 + 8) + 0x2c) < 2) {
    local_8 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x2c) + -1;
    iVar2 = ((((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) * (param_2 + -0x24)) / 0xc3) * 4;
    local_8 = ((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) << 2;
  }
  if (local_8 != *(int *)(*(int *)(param_1 + 8) + 0x28)) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = local_8;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar1 = FUN_00443b20(1);
  *(int *)(iVar1 + 0x58) = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  iVar2 = (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2;
  FUN_00443b20(1);
  FUN_004fe000(iVar2);
  return;
}



/* ===== 573830  FUN_00573830  size=430 ===== */

void __fastcall FUN_00573830(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_18 [5];
  
  if (DAT_00768d30 == 0x1f) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 8 + DAT_008bf90c;
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + 5 + DAT_008bf908;
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(0x14a3);
    FUN_00424d40(uVar4,iVar2,iVar1);
  }
  else if (DAT_00768d30 != 0) {
    uVar3 = DAT_00768d30 & 0xffff;
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 8 + DAT_008bf90c;
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + 5 + DAT_008bf908;
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(0x14a3);
    FUN_00428750(uVar4,iVar2,iVar1,uVar3);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  uVar4 = DAT_007a83f0;
  FUN_0041c3b0(0x14a4);
  FUN_0041c370(uVar4,iVar2,iVar1);
  FUN_00443f40();
  if (((DAT_009e24dc != '\x03') && (DAT_009e24dc != '\x05')) && (DAT_009e24dc != '\x06')) {
    local_18[0] = 0x56;
    local_18[1] = 0x43;
    local_18[2] = 0xa2;
    local_18[3] = 0xffffffff;
    local_18[4] = 0x56;
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c + local_18[DAT_009e24dc];
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + 6 + DAT_008bf908;
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(0x14c5);
    FUN_0041c370(uVar4,iVar1,iVar2);
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  return;
}



/* ===== 5739e0  FUN_005739e0  size=375 ===== */

undefined4 __thiscall
FUN_005739e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)FUN_004bb090(0);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  piVar2 = (int *)FUN_004bb090(0);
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
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(param_2,param_3,param_4,param_5);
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



/* ===== 573b60  FUN_00573b60  size=385 ===== */

undefined4 * __thiscall
FUN_00573b60(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_28;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2e63;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,param_6,param_7,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071f4c4;
  param_1[8] = param_6;
  param_1[9] = param_7;
  local_14 = 0x50;
  if (DAT_009e24dc == '\x02') {
    local_14 = 99;
  }
  else if (DAT_009e24dc == '\0') {
    local_14 = 0x38;
  }
  else if (DAT_009e24dc == '\x04') {
    local_14 = 0x31;
  }
  for (local_18 = 0; local_18 < local_14; local_18 = local_18 + 1) {
    pvVar1 = operator_new(0x9c);
    local_8._0_1_ = 1;
    if (pvVar1 == (void *)0x0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_0056bc40(0xffffffff,0xffffffff,&DAT_0071f1c1);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_004be540(local_28);
  }
  param_1[10] = 0;
  param_1[0x15] = 1;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x1c] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 573cf0  FUN_00573cf0  size=44 ===== */

void * __thiscall FUN_00573cf0(void *param_1,uint param_2)

{
  FID_conflict__ctype<char>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 573d20  FID_conflict:~ctype<char>  size=92 ===== */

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
  
  puStack_c = &LAB_006f2e88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071f4c4;
  local_8 = 0;
  FUN_004be4c0(uVar1);
  local_8 = 0xffffffff;
  FUN_004be3a0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 573d80  FUN_00573d80  size=258 ===== */

void __thiscall FUN_00573d80(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int local_c;
  int local_8;
  
  local_8 = 0x50;
  switch(DAT_009e24dc) {
  case 0:
    local_8 = 0x38;
    break;
  case 2:
    local_8 = 99;
    break;
  case 4:
    local_8 = 0x31;
    break;
  case 5:
    local_8 = 0x10;
    break;
  case 6:
    local_8 = 0x15;
  }
  local_c = 0;
  while( true ) {
    if (local_8 <= local_c) {
      return;
    }
    if (*(int *)(PTR_DAT_0076b0d4 + local_c * 4) == param_3) break;
    local_c = local_c + 1;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x58) + local_c * 4);
  if ((*(char *)(param_1 + 0x60) != '\0') && (piVar1[1] == -1)) {
    *(undefined1 *)(piVar1 + 0x23) = 1;
  }
  piVar1[1] = param_2;
  piVar1[0x1a] = param_3;
  (**(code **)(*piVar1 + 0xc))(param_4);
  if (param_2 < 0) {
    return;
  }
  uVar2 = FUN_0056bd20(0,param_2);
  FUN_004bf600(uVar2);
  return;
}



/* ===== 573ea0  FUN_00573ea0  size=258 ===== */

void __thiscall FUN_00573ea0(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_30;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2ebb;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = 0;
  while (local_8 = 0xffffffff, local_14 < *(int *)(param_1 + 0x2c)) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_14 * 4) + 4) == param_2) {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x58) + local_14 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1,uVar2);
      }
      pvVar3 = operator_new(0x9c);
      local_8 = 0;
      if (pvVar3 == (void *)0x0) {
        local_30 = 0;
      }
      else {
        local_30 = FUN_0056bc40(0xffffffff,0xffffffff,&DAT_0071f1c2);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x58) + local_14 * 4) = local_30;
    }
    else {
      local_14 = local_14 + 1;
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 573fb0  FUN_00573fb0  size=22 ===== */

void __thiscall FUN_00573fb0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  return;
}



/* ===== 573fd0  FUN_00573fd0  size=17 ===== */

undefined4 __fastcall FUN_00573fd0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



/* ===== 573ff0  FUN_00573ff0  size=918 ===== */

void __fastcall FUN_00573ff0(int param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  size_t local_2c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    local_14 = -1;
    local_10 = 0;
    if (0 < *(int *)(param_1 + 0x2c)) {
      FUN_00414220(*(int *)(param_1 + 4) + DAT_008bf908,*(int *)(param_1 + 8) + DAT_008bf90c);
      local_c = local_1c;
      local_8 = local_18;
      local_20 = *(int *)(param_1 + 0x28);
      while ((local_20 < *(int *)(param_1 + 0x2c) &&
             (local_8 + *(int *)(param_1 + 0x24) <= *(int *)(param_1 + 0x24) * 6 + local_18))) {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_20 * 4) + 4) != -1) {
          (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_20 * 4) + 8))(local_c,local_8);
        }
        if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_20 * 4) + 8) != '\0') {
          FUN_00547870(DAT_007a83f0,local_c + -1,local_8 + -1,*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x24),&PTR_IMAGE_NT_HEADERS32_009e1eb0);
        }
        if (local_20 == *(int *)(param_1 + 0x4c)) {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_20 * 4) + 0x10) == 0) {
            local_2c = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) + local_20 * 4) + 0xc));
          }
          else {
            local_2c = *(size_t *)(*(int *)(*(int *)(param_1 + 0x58) + local_20 * 4) + 0x10);
          }
          local_14 = local_c;
          if (DAT_008bf908 + 0x316 < (int)(local_c + local_2c * 6)) {
            local_14 = DAT_008bf908 + 0x316 + local_2c * -6;
          }
          local_10 = local_8 + 0x20;
          if (DAT_008bf90c + 0x1e0 < local_8 + 0x2c) {
            local_10 = local_8 + -0xc;
          }
        }
        local_c = local_c + *(int *)(param_1 + 0x20);
        if (local_1c + *(int *)(param_1 + 0x20) * 4 < local_c + *(int *)(param_1 + 0x20)) {
          local_c = local_1c;
          local_8 = local_8 + *(int *)(param_1 + 0x24);
        }
        local_20 = local_20 + 1;
      }
      if (0 < local_14) {
        if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 8) == '\0'
           ) {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10) ==
              0) {
            uVar4 = 0;
            uVar2 = DAT_00762a98;
            uVar3 = DAT_00762a60;
            sVar1 = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) +
                                              *(int *)(param_1 + 0x4c) * 4) + 0xc));
            FUN_0046c9e0(DAT_007a83f0,
                         *(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                         sVar1,local_14,local_10,uVar2,uVar3,uVar4);
          }
          else {
            FUN_0046c9e0(DAT_007a83f0,
                         *(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                         *(undefined4 *)
                          (*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4) + 0x10)
                         ,local_14,local_10,DAT_00762a98,DAT_00762a60,0);
            uVar4 = 0;
            local_10 = local_10 + 0xc;
            uVar2 = DAT_00762a98;
            uVar3 = DAT_00762a60;
            sVar1 = strlen((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                     *(int *)(param_1 + 0x4c) * 4) + 0xc) +
                                   *(int *)(*(int *)(*(int *)(param_1 + 0x58) +
                                                    *(int *)(param_1 + 0x4c) * 4) + 0x10)));
            FUN_0046c9e0(DAT_007a83f0,
                         *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4)
                                 + 0xc) +
                         *(int *)(*(int *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x4c) * 4)
                                 + 0x10),sVar1,local_14,local_10,uVar2,uVar3,uVar4);
          }
        }
        else {
          FUN_004bf770(*(undefined4 *)(param_1 + 4),local_10 - DAT_008bf90c);
        }
      }
    }
  }
  else {
    FUN_00574cd0();
  }
  return;
}



/* ===== 574390  FUN_00574390  size=141 ===== */

int __thiscall FUN_00574390(int param_1,int param_2,int param_3)

{
  int iVar1;
  int local_10;
  
  local_10 = (param_3 - *(int *)(param_1 + 8)) / *(int *)(param_1 + 0x24);
  if (local_10 < 9) {
    if (*(int *)(param_1 + 0x54) == 0) {
      local_10 = *(int *)(param_1 + 0x28) + local_10;
    }
    else {
      iVar1 = (param_2 - *(int *)(param_1 + 4)) / *(int *)(param_1 + 0x20);
      if (3 < iVar1) {
        return -1;
      }
      local_10 = *(int *)(param_1 + 0x28) + local_10 * 4 + iVar1;
    }
    if (*(int *)(param_1 + 0x2c) <= local_10) {
      local_10 = -1;
    }
  }
  else {
    local_10 = -1;
  }
  return local_10;
}



/* ===== 574420  FUN_00574420  size=644 ===== */

void __thiscall FUN_00574420(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int local_1c;
  int local_14;
  
  cVar2 = FUN_0041c7f0(&param_2);
  if (cVar2 == '\0') {
    if (DAT_009e2e37 == '\0') {
      cVar2 = FUN_0041c7f0(&param_2);
      if (cVar2 == '\0') {
        if ((((*(int *)(DAT_009e2dfc + 0x1ec) == 1) &&
             (cVar2 = FUN_0041c7f0(&param_2), cVar2 != '\0')) &&
            (iVar1 = (param_2 - *(int *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xc4)) / 0x22 +
                     ((param_3 - *(int *)(*(int *)(DAT_009e2dfc + 0x1fc) + 200)) / 0x22) * 4,
            -1 < iVar1)) && (iVar1 < 0xc)) {
          for (local_1c = 0; local_1c < *(int *)(param_1 + 0x2c); local_1c = local_1c + 1) {
            if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_1c * 4) + 8) != '\0') {
              (&DAT_007a97a0)[iVar1] = 0;
              FUN_004ada00(iVar1,*(undefined4 *)
                                  (*(int *)(*(int *)(param_1 + 0x58) + local_1c * 4) + 0xc),3,0);
              FUN_0056a140(0xf0,0x7f);
              FUN_004bf150();
              FUN_0060b0b0();
              return;
            }
          }
        }
      }
      else {
        iVar1 = (param_2 - *(int *)(DAT_009e2dfc + 0x4c)) / 0x22 +
                ((param_3 - *(int *)(DAT_009e2dfc + 0x50)) / 0x22) * 4;
        if ((-1 < iVar1) && (iVar1 < 8)) {
          for (local_14 = 0; local_14 < *(int *)(param_1 + 0x2c); local_14 = local_14 + 1) {
            if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_14 * 4) + 8) != '\0') {
              (&DAT_007a97a0)[*(int *)(DAT_009e2dfc + 0x110) * 8 + iVar1] = 0;
              FUN_004ad580(iVar1 + *(int *)(DAT_009e2dfc + 0x110) * 8,
                           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_14 * 4) + 0xc),
                           3,0);
              FUN_0056a140(0xf0,0x7f);
              FUN_004bf150();
              FUN_0060b0b0();
              return;
            }
          }
        }
      }
    }
  }
  else {
    FUN_00574390(param_2,param_3);
    FUN_00574390(param_2,param_3);
  }
  return;
}



/* ===== 5746b0  FUN_005746b0  size=42 ===== */

void FUN_005746b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00574390(param_2,param_3);
  FUN_005746e0(param_1,uVar1);
  return;
}



/* ===== 5746e0  FUN_005746e0  size=215 ===== */

void __thiscall FUN_005746e0(int param_1,int param_2,int param_3)

{
  char cVar1;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    if ((-1 < param_3) && (param_3 < *(int *)(param_1 + 0x2c))) {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + param_3 * 4) + 8) == '\0') {
        if (param_2 == 0) {
          FUN_004bf150();
        }
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + param_3 * 4) + 8) = 1;
        cVar1 = FUN_006209e0();
        if (cVar1 != '\0') {
          FUN_006207b0(*(undefined4 *)(*(int *)(param_1 + 0x58) + param_3 * 4),9);
          FUN_006209b0();
        }
        if (*(int *)(param_1 + 0x50) != 0) {
          (**(code **)(param_1 + 0x50))(*(undefined4 *)(*(int *)(param_1 + 0x58) + param_3 * 4));
        }
      }
      else if (param_2 != 0) {
        *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + param_3 * 4) + 8) = 0;
      }
    }
  }
  else {
    FUN_005752f0(param_2,param_3);
  }
  return;
}



/* ===== 5747c0  FUN_005747c0  size=731 ===== */

undefined4 __thiscall FUN_005747c0(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_18 [20];
  
  if (param_1[0x1c] == 0) {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      if (DAT_007a22dc == param_1) {
        if (param_2 == 0x200) {
          cVar1 = FUN_0041c7f0(&param_4);
          if (cVar1 != '\0') {
            FUN_004ea7a0(param_4,param_5,param_3);
          }
        }
        else if (param_2 == 0x202) {
          (**(code **)(*param_1 + 0x58))(param_4,param_5);
          DAT_007a22dc = (int *)0x0;
          FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
        }
        uVar2 = 1;
      }
      else {
        param_1[0x13] = -1;
        uVar2 = 0;
      }
    }
    else {
      param_1[0x12] = 0;
      if (DAT_007a22dc == param_1) {
        if (param_2 == 0x200) {
          iVar3 = FUN_00546940(&param_4);
          if (0x19 < iVar3) {
            *(undefined1 *)(param_1 + 0x11) = 1;
            FUN_004f3770(5);
          }
        }
        else if (param_2 == 0x202) {
          if ((char)param_1[0x11] == '\0') {
            FUN_004bf150();
            FUN_005746b0(0,param_4,param_5);
          }
          else {
            (**(code **)(*param_1 + 0x58))(param_4,param_5);
          }
          DAT_007a22dc = (int *)0x0;
          FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
        }
      }
      else if (param_2 == 0x200) {
        if ((param_3 & 1) == 0) {
          cVar1 = FUN_006209e0();
          if (cVar1 == '\0') {
            FUN_004f3770(3);
          }
          else {
            FUN_004f3770(0x19);
          }
          iVar3 = (param_4 - param_1[1]) / 0x22;
          if (iVar3 < 4) {
            iVar3 = param_1[10] + ((param_5 - param_1[2]) / 0x22) * 4 + iVar3;
            if (iVar3 < param_1[0xb]) {
              if (param_1[0x13] != iVar3) {
                param_1[0x13] = iVar3;
              }
            }
            else {
              param_1[0x13] = -1;
            }
          }
        }
      }
      else if (param_2 == 0x201) {
        FUN_005746b0(param_3 & 4,param_4,param_5);
        FUN_0040cf50(local_18,&param_4);
        *(undefined1 *)(param_1 + 0x11) = 0;
        if ((param_3 & 4) == 0) {
          DAT_007a22dc = param_1;
        }
      }
      else if (param_2 == 0x203) {
        (**(code **)(*param_1 + 0x5c))();
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = FUN_00575040(param_2,param_3,param_4,param_5);
  }
  return uVar2;
}



/* ===== 574ab0  FUN_00574ab0  size=539 ===== */

void __thiscall FUN_00574ab0(int param_1,int param_2)

{
  int local_10;
  int local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 0x70) != param_2) &&
     (*(int *)(param_1 + 0x70) = param_2, *(int *)(param_1 + 0x70) != 0)) {
    for (local_8 = 0; local_8 < 0x38; local_8 = local_8 + 1) {
      *(undefined4 *)(param_1 + 0x74 + local_8 * 4) = 0;
    }
    if (*(int *)(param_1 + 0x70) == 1) {
      local_8 = (&DAT_0071f3bc)[DAT_009e24dc * 2];
      local_c = 0;
      for (; local_8 < *(int *)(DAT_009e24dc * 8 + 0x71f3c0); local_8 = local_8 + 1) {
        *(undefined4 *)(param_1 + 0x74 + local_c * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x58) + local_8 * 4);
        local_c = local_c + 1;
      }
    }
    else {
      local_10 = 8;
      if ((DAT_009e24dc == '\x05') || (DAT_009e24dc == '\x06')) {
        local_10 = 5;
      }
      if ((DAT_009e24dc == '\0') && (*(int *)(param_1 + 0x70) == 4)) {
        local_8 = DAT_0071f3bc;
        for (local_c = 0; local_c < 8; local_c = local_c + 1) {
          *(undefined4 *)(param_1 + 0x74 + local_c * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x58) + local_8 * 4);
          local_8 = local_8 + 1;
        }
      }
      else if ((DAT_009e24dc == '\x02') && (*(int *)(param_1 + 0x70) == 0xc)) {
        local_8 = (*(int *)(param_1 + 0x70) + -2) * local_10;
        for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
          *(undefined4 *)(param_1 + 0x74 + local_c * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x58) + local_8 * 4);
          local_8 = local_8 + 1;
        }
      }
      else {
        local_8 = (*(int *)(param_1 + 0x70) + -2) * local_10;
        for (local_c = 0; local_c < local_10; local_c = local_c + 1) {
          *(undefined4 *)(param_1 + 0x74 + local_c * 4) =
               *(undefined4 *)(*(int *)(param_1 + 0x58) + local_8 * 4);
          local_8 = local_8 + 1;
        }
      }
    }
    *(int *)(param_1 + 0x234) = local_c;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  }
  return;
}



/* ===== 574cd0  FUN_00574cd0  size=869 ===== */

void __fastcall FUN_00574cd0(int param_1)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  size_t local_2c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = -1;
  local_10 = 0;
  if (0 < *(int *)(param_1 + 0x2c)) {
    FUN_00414220(*(int *)(param_1 + 4) + DAT_008bf908,*(int *)(param_1 + 8) + DAT_008bf90c);
    local_c = local_1c;
    local_8 = local_18;
    local_20 = *(int *)(param_1 + 0x28);
    while ((local_20 < *(int *)(param_1 + 0x234) &&
           (local_8 + *(int *)(param_1 + 0x24) <= *(int *)(param_1 + 0x24) * 6 + local_18))) {
      if (*(int *)(*(int *)(param_1 + 0x74 + local_20 * 4) + 4) != -1) {
        (**(code **)(**(int **)(param_1 + 0x74 + local_20 * 4) + 8))(local_c,local_8);
      }
      if (*(char *)(*(int *)(param_1 + 0x74 + local_20 * 4) + 8) != '\0') {
        FUN_00547870(DAT_007a83f0,local_c + -1,local_8 + -1,*(undefined4 *)(param_1 + 0x20),
                     *(undefined4 *)(param_1 + 0x24),&PTR_IMAGE_NT_HEADERS32_009e1eb0);
      }
      if (local_20 == *(int *)(param_1 + 0x4c)) {
        if (*(int *)(*(int *)(param_1 + 0x74 + local_20 * 4) + 0x10) == 0) {
          local_2c = strlen(*(char **)(*(int *)(param_1 + 0x74 + local_20 * 4) + 0xc));
        }
        else {
          local_2c = *(size_t *)(*(int *)(param_1 + 0x74 + local_20 * 4) + 0x10);
        }
        local_14 = local_c;
        if (DAT_008bf908 + 0x316 < (int)(local_c + local_2c * 6)) {
          local_14 = DAT_008bf908 + 0x316 + local_2c * -6;
        }
        local_10 = local_8 + 0x20;
        if (DAT_008bf90c + 0x1e0 < local_8 + 0x2c) {
          local_10 = local_8 + -0xc;
        }
      }
      local_c = local_c + *(int *)(param_1 + 0x20);
      if (local_1c + *(int *)(param_1 + 0x20) * 4 < local_c + *(int *)(param_1 + 0x20)) {
        local_c = local_1c;
        local_8 = local_8 + *(int *)(param_1 + 0x24);
      }
      local_20 = local_20 + 1;
    }
    if (0 < local_14) {
      if (*(char *)(*(int *)(param_1 + 0x74 + *(int *)(param_1 + 0x4c) * 4) + 8) == '\0') {
        if (*(int *)(*(int *)(param_1 + 0x74 + *(int *)(param_1 + 0x4c) * 4) + 0x10) == 0) {
          uVar4 = 0;
          uVar2 = DAT_00762a98;
          uVar3 = DAT_00762a60;
          sVar1 = strlen(*(char **)(*(int *)(param_1 + 0x74 + *(int *)(param_1 + 0x4c) * 4) + 0xc));
          FUN_0046c9e0(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(param_1 + 0x74 + *(int *)(param_1 + 0x4c) * 4) + 0xc),sVar1,
                       local_14,local_10,uVar2,uVar3,uVar4);
        }
        else {
          FUN_0046c9e0(DAT_007a83f0,
                       *(undefined4 *)
                        (*(int *)(param_1 + 0x74 + *(int *)(param_1 + 0x4c) * 4) + 0xc),
                       *(undefined4 *)
                        (*(int *)(param_1 + 0x74 + *(int *)(param_1 + 0x4c) * 4) + 0x10),local_14,
                       local_10,DAT_00762a98,DAT_00762a60,0);
          uVar4 = 0;
          local_10 = local_10 + 0xc;
          uVar2 = DAT_00762a98;
          uVar3 = DAT_00762a60;
          sVar1 = strlen((char *)(*(int *)(*(int *)(param_1 + 0x74 + *(int *)(param_1 + 0x4c) * 4) +
                                          0xc) +
                                 *(int *)(*(int *)(param_1 + 0x74 + *(int *)(param_1 + 0x4c) * 4) +
                                         0x10)));
          FUN_0046c9e0(DAT_007a83f0,
                       *(int *)(*(int *)(param_1 + 0x74 + *(int *)(param_1 + 0x4c) * 4) + 0xc) +
                       *(int *)(*(int *)(param_1 + 0x74 + *(int *)(param_1 + 0x4c) * 4) + 0x10),
                       sVar1,local_14,local_10,uVar2,uVar3,uVar4);
        }
      }
      else {
        FUN_004bf770(*(undefined4 *)(param_1 + 4),local_10 - DAT_008bf90c);
      }
    }
  }
  return;
}



/* ===== 575040  FUN_00575040  size=666 ===== */

undefined4 __thiscall FUN_00575040(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [20];
  
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 != '\0') {
          FUN_004ea7a0(param_4,param_5,param_3);
        }
      }
      else if (param_2 == 0x202) {
        (**(code **)(*param_1 + 0x58))(param_4,param_5);
        DAT_007a22dc = (int *)0x0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      uVar3 = 1;
    }
    else {
      param_1[0x13] = -1;
      uVar3 = 0;
    }
  }
  else {
    param_1[0x12] = 0;
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        iVar2 = FUN_00546940(&param_4);
        if (0x19 < iVar2) {
          *(undefined1 *)(param_1 + 0x11) = 1;
          FUN_004f3770(5);
        }
      }
      else if (param_2 == 0x202) {
        if ((char)param_1[0x11] == '\0') {
          FUN_004bf150();
          FUN_005746b0(0,param_4,param_5);
        }
        else {
          (**(code **)(*param_1 + 0x58))(param_4,param_5);
        }
        DAT_007a22dc = (int *)0x0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
    }
    else if (param_2 == 0x200) {
      if ((param_3 & 1) == 0) {
        FUN_004f3770(3);
        iVar2 = (param_4 - param_1[1]) / 0x22;
        if (iVar2 < 4) {
          iVar2 = param_1[10] + ((param_5 - param_1[2]) / 0x22) * 4 + iVar2;
          if (iVar2 < param_1[0xb]) {
            if (param_1[0x13] != iVar2) {
              param_1[0x13] = iVar2;
            }
          }
          else {
            param_1[0x13] = -1;
          }
        }
      }
    }
    else if (param_2 == 0x201) {
      FUN_005746b0(param_3 & 4,param_4,param_5);
      FUN_0040cf50(local_18,&param_4);
      *(undefined1 *)(param_1 + 0x11) = 0;
      if ((param_3 & 4) == 0) {
        DAT_007a22dc = param_1;
      }
    }
    else if (param_2 == 0x203) {
      (**(code **)(*param_1 + 0x5c))();
    }
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 5752f0  FUN_005752f0  size=132 ===== */

void __thiscall FUN_005752f0(int param_1,int param_2,int param_3)

{
  if ((-1 < param_3) && (param_3 < *(int *)(param_1 + 0x234))) {
    if (*(char *)(*(int *)(param_1 + 0x74 + param_3 * 4) + 8) == '\0') {
      if (param_2 == 0) {
        FUN_004bf150();
      }
      *(undefined1 *)(*(int *)(param_1 + 0x74 + param_3 * 4) + 8) = 1;
      if (*(int *)(param_1 + 0x50) != 0) {
        (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x74 + param_3 * 4));
      }
    }
    else if (param_2 != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x74 + param_3 * 4) + 8) = 0;
    }
  }
  return;
}



/* ===== 575380  FUN_00575380  size=188 ===== */

void FUN_00575380(int param_1)

{
  undefined4 local_14;
  undefined4 local_c;
  
  FUN_00574ab0(param_1);
  for (local_14 = 0; local_14 < *(int *)(DAT_009e24dc * 4 + 0x71f3a0); local_14 = local_14 + 1) {
    FUN_00443b20(local_14 + 3);
    FUN_004ff700(0);
  }
  local_c = 0;
  if ((DAT_009e24dc == '\x03') && (1 < param_1)) {
    local_c = -1;
  }
  FUN_00443b20(param_1 + 3 + local_c);
  FUN_004ff700(1);
  FUN_0056a140(0xf2,0x7f);
  return;
}



/* ===== 575440  FUN_00575440  size=409 ===== */

void FUN_00575440(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  
  if ((DAT_008bf1f0 == FUN_0056c680) || (DAT_008bf1f0 == FUN_0056cd80)) {
    if ((DAT_00773027 == '\0') && (DAT_007ab1fe == '\0')) {
      FUN_004f3770(8);
    }
    else {
      FUN_004f3770(0xf);
    }
    (*DAT_008bf1f0)(param_1,param_2);
    DAT_008bf1f0 = (code *)0x0;
    FUN_004f3770(3);
  }
  else if (DAT_007ab4ff != '\0') {
    if ((DAT_00773027 == '\0') && (DAT_007ab1fe == '\0')) {
      FUN_004f3770(8);
    }
    else {
      FUN_004f3770(0xf);
    }
    DAT_008bf300 = DAT_009dfec8;
    if (DAT_009dfec8 != 0) {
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
  return;
}



/* ===== 5755e0  FUN_005755e0  size=93 ===== */

undefined4 FUN_005755e0(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  switch(param_1) {
  case 0xcb:
  case 0xcd:
  case 0xd0:
  case 0xd2:
  case 0xd5:
  case 0xd7:
  case 0xda:
    cVar1 = FUN_004ea770(*(undefined4 *)(param_2 + 0x34),*(undefined4 *)(param_2 + 0x38),5);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    break;
  default:
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 575660  FUN_00575660  size=211 ===== */

void __fastcall FUN_00575660(int param_1)

{
  undefined4 local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    operator_delete__(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    operator_delete__(*(void **)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  for (local_8 = 0; local_8 < (int)(uint)*(ushort *)(param_1 + 0xc); local_8 = local_8 + 1) {
    if (*(int *)(param_1 + 0x24 + local_8 * 0x18) != 0) {
      operator_delete__(*(void **)(param_1 + 0x24 + local_8 * 0x18));
      *(undefined4 *)(param_1 + 0x24 + local_8 * 0x18) = 0;
    }
    *(undefined2 *)(param_1 + 0x20 + local_8 * 0x18) = 0;
  }
  *(undefined2 *)(param_1 + 0xc) = 0;
  return;
}



/* ===== 575740  FUN_00575740  size=342 ===== */

void __thiscall
FUN_00575740(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  uint uStack_4c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  int local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x747bd0;
  uStack_4c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_4c;
  *unaff_FS_OFFSET = (int)&local_14;
  FUN_0040cf40();
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
    local_8 = 0;
    for (local_20 = 0; local_20 < (int)(uint)*(ushort *)(param_1 + 0x20 + param_2 * 0x18);
        local_20 = local_20 + 1) {
      uVar1 = FUN_00428720(local_30,local_20 * 0xc + *(int *)(param_1 + 0x24 + param_2 * 0x18));
      FUN_0040cf50(local_38,uVar1);
      if ((((DAT_008bf820 <= local_28) && (local_28 < DAT_008bf820 + 0x100)) &&
          (DAT_008bf824 <= local_24)) && (local_24 < DAT_008bf824 + 0x80)) {
        uVar1 = FUN_004e7980(*(undefined1 *)
                              (*(int *)(param_1 + 0x24 + param_2 * 0x18) + 8 + local_20 * 0xc),
                             *(undefined4 *)
                              (*(int *)(param_1 + 4) +
                              (uint)*(ushort *)
                                     (*(int *)(param_1 + 0x24 + param_2 * 0x18) + 10 +
                                     local_20 * 0xc) * 4),param_5,0);
        FUN_004daee0(uVar1);
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ===== 5758b0  FUN_005758b0  size=375 ===== */

void __thiscall
FUN_005758b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  uint uStack_50;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x747bf0;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_14;
  FUN_0040cf40();
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
    local_8 = 0;
    for (local_20 = 0; local_20 < (int)(uint)*(ushort *)(param_1 + 0x20 + param_2 * 0x18);
        local_20 = local_20 + 1) {
      uVar1 = FUN_00428720(local_34,local_20 * 0xc + *(int *)(param_1 + 0x24 + param_2 * 0x18));
      FUN_0040cf50(local_3c,uVar1);
      if ((((DAT_008bf820 <= local_28) && (local_28 < DAT_008bf820 + 0x100)) &&
          (DAT_008bf824 <= local_24)) && (local_24 < DAT_008bf824 + 0x80)) {
        local_2c = (uint)*(byte *)(*(int *)(param_1 + 0x24 + param_2 * 0x18) + 8 + local_20 * 0xc) +
                   param_7;
        if (0xff < local_2c) {
          local_2c = 0xff;
        }
        uVar1 = FUN_004e7980(local_2c,*(undefined4 *)
                                       (*(int *)(param_1 + 4) +
                                       (uint)*(ushort *)
                                              (*(int *)(param_1 + 0x24 + param_2 * 0x18) + 10 +
                                              local_20 * 0xc) * 4),param_5,0);
        FUN_004daee0(uVar1);
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ===== 575a40  FUN_00575a40  size=322 ===== */

void __thiscall
FUN_00575a40(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  uint uStack_4c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  int local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x747c10;
  uStack_4c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_4c;
  *unaff_FS_OFFSET = (int)&local_14;
  FUN_0040cf40();
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
    local_8 = 0;
    for (local_20 = 0; local_20 < (int)(uint)*(ushort *)(param_1 + 0x20 + param_2 * 0x18);
        local_20 = local_20 + 1) {
      uVar1 = FUN_00428720(local_30,local_20 * 0xc + *(int *)(param_1 + 0x24 + param_2 * 0x18));
      FUN_0040cf50(local_38,uVar1);
      if ((((DAT_008bf820 <= local_28) && (local_28 < DAT_008bf820 + 0x100)) &&
          (DAT_008bf824 <= local_24)) && (local_24 < DAT_008bf824 + 0x80)) {
        uVar1 = FUN_004e7980(param_7,*(undefined4 *)
                                      (*(int *)(param_1 + 4) +
                                      (uint)*(ushort *)
                                             (*(int *)(param_1 + 0x24 + param_2 * 0x18) + 10 +
                                             local_20 * 0xc) * 4),param_5,0);
        FUN_004daee0(uVar1);
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ===== 575ba0  FUN_00575ba0  size=307 ===== */

void __thiscall
FUN_00575ba0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  uint uStack_4c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  int local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x747c30;
  uStack_4c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_4c;
  *unaff_FS_OFFSET = (int)&local_14;
  FUN_0040cf40();
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
    local_8 = 0;
    for (local_20 = 0; local_20 < (int)(uint)*(ushort *)(param_1 + 0x20 + param_2 * 0x18);
        local_20 = local_20 + 1) {
      uVar1 = FUN_00428720(local_30,local_20 * 0xc + *(int *)(param_1 + 0x24 + param_2 * 0x18));
      FUN_0040cf50(local_38,uVar1);
      if ((((DAT_008bf820 <= local_28) && (local_28 < DAT_008bf820 + 0x100)) &&
          (DAT_008bf824 <= local_24)) && (local_24 < DAT_008bf824 + 0x80)) {
        uVar1 = FUN_004e7980(*(undefined1 *)
                              (*(int *)(param_1 + 0x24 + param_2 * 0x18) + 8 + local_20 * 0xc),
                             param_5);
        FUN_004dac90(uVar1);
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ===== 575cf0  FUN_00575cf0  size=349 ===== */

void __thiscall
FUN_00575cf0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined1 param_6)

{
  undefined4 uVar1;
  int *unaff_FS_OFFSET;
  uint uStack_4c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  int local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x747c50;
  uStack_4c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_4c;
  *unaff_FS_OFFSET = (int)&local_14;
  FUN_0040cf40();
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
    local_8 = 0;
    for (local_20 = 0; local_20 < (int)(uint)*(ushort *)(param_1 + 0x20 + param_2 * 0x18);
        local_20 = local_20 + 1) {
      uVar1 = FUN_00428720(local_30,local_20 * 0xc + *(int *)(param_1 + 0x24 + param_2 * 0x18));
      FUN_0040cf50(local_38,uVar1);
      if ((((DAT_008bf820 <= local_28) && (local_28 < DAT_008bf820 + 0x100)) &&
          (DAT_008bf824 <= local_24)) && (local_24 < DAT_008bf824 + 0x80)) {
        uVar1 = FUN_004e7980(*(undefined1 *)
                              (*(int *)(param_1 + 0x24 + param_2 * 0x18) + 8 + local_20 * 0xc),
                             *(undefined4 *)
                              (*(int *)(param_1 + 4) +
                              (uint)*(ushort *)
                                     (*(int *)(param_1 + 0x24 + param_2 * 0x18) + 10 +
                                     local_20 * 0xc) * 4),param_5,param_6);
        FUN_004dad10(uVar1);
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ===== 575e60  FUN_00575e60  size=339 ===== */

void __thiscall
FUN_00575e60(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  int local_18;
  short *local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_0040cf40();
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
    for (local_8 = 0; local_8 < (int)(uint)*(ushort *)(param_1 + 0x20 + param_2 * 0x18);
        local_8 = local_8 + 1) {
      uVar1 = FUN_00428720(local_20,local_8 * 0xc + *(int *)(param_1 + 0x24 + param_2 * 0x18));
      FUN_0040cf50(local_28,uVar1);
      if ((DAT_008bf820 <= local_10) && (DAT_008bf824 <= local_c)) {
        iVar2 = FUN_004e7980();
        local_14 = *(short **)(DAT_008bf380 + 0xc + iVar2 * 0x14);
        if (local_14 != (short *)0x0) {
          for (local_18 = 0; local_18 < *local_14; local_18 = local_18 + 1) {
            if (*(int *)(local_14 + local_18 * 8 + 4) ==
                *(int *)(*(int *)(param_1 + 4) +
                        (uint)*(ushort *)
                               (*(int *)(param_1 + 0x24 + param_2 * 0x18) + 10 + local_8 * 0xc) * 4)
               ) {
              *(uint *)(local_14 + local_18 * 8 + 6) =
                   *(uint *)(local_14 + local_18 * 8 + 6) & 0xfffffffc;
              *(uint *)(local_14 + local_18 * 8 + 6) =
                   *(uint *)(local_14 + local_18 * 8 + 6) | param_5;
              break;
            }
          }
        }
      }
    }
  }
  return;
}



/* ===== 575fc0  FUN_00575fc0  size=510 ===== */

void __thiscall FUN_00575fc0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  uint uStack_54;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  int local_30;
  short *local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x747c70;
  uStack_54 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_54;
  *unaff_FS_OFFSET = (int)&local_14;
  FUN_0040cf40();
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
    local_8 = 0;
    for (local_20 = 0; local_20 < (int)(uint)*(ushort *)(param_1 + 0x20 + param_2 * 0x18);
        local_20 = local_20 + 1) {
      uVar1 = FUN_00428720(local_38,local_20 * 0xc + *(int *)(param_1 + 0x24 + param_2 * 0x18));
      FUN_0040cf50(local_40,uVar1);
      if ((((DAT_008bf820 <= local_28) && (local_28 < DAT_008bf820 + 0x100)) &&
          (DAT_008bf824 <= local_24)) && (local_24 < DAT_008bf824 + 0x80)) {
        iVar2 = FUN_004e7980();
        local_2c = *(short **)(DAT_008bf380 + 0xc + iVar2 * 0x14);
        if (local_2c != (short *)0x0) {
          iVar2 = FUN_004e7980();
          *(undefined1 *)(DAT_008bf380 + 8 + iVar2 * 0x14) = 0;
          for (local_30 = 0; local_30 < *local_2c; local_30 = local_30 + 1) {
            if (*(int *)(local_2c + local_30 * 8 + 4) ==
                *(int *)(*(int *)(param_1 + 4) +
                        (uint)*(ushort *)
                               (*(int *)(param_1 + 0x24 + param_2 * 0x18) + 10 + local_20 * 0xc) * 4
                        )) {
              if (local_30 + 1 < (int)*local_2c) {
                memmove(local_2c + local_30 * 8 + 2,local_2c + (local_30 + 1) * 8 + 2,
                        ((int)*local_2c - (local_30 + 1)) * 0x10);
              }
              *local_2c = *local_2c + -1;
              break;
            }
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_14;
  return;
}



/* ===== 5761d0  FUN_005761d0  size=273 ===== */

void __thiscall
FUN_005761d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  int local_18;
  short *local_14;
  int local_8;
  
  FUN_0040cf40();
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
    for (local_8 = 0; local_8 < (int)(uint)*(ushort *)(param_1 + 0x20 + param_2 * 0x18);
        local_8 = local_8 + 1) {
      uVar1 = FUN_00428720(local_20,local_8 * 0xc + *(int *)(param_1 + 0x24 + param_2 * 0x18));
      FUN_0040cf50(local_28,uVar1);
      iVar2 = FUN_004e7980();
      local_14 = *(short **)(DAT_008bf380 + 0xc + iVar2 * 0x14);
      if (local_14 != (short *)0x0) {
        for (local_18 = 0; local_18 < *local_14; local_18 = local_18 + 1) {
          if (*(int *)(local_14 + local_18 * 8 + 4) ==
              *(int *)(*(int *)(param_1 + 4) +
                      (uint)*(ushort *)
                             (*(int *)(param_1 + 0x24 + param_2 * 0x18) + 10 + local_8 * 0xc) * 4))
          {
            *(uint *)(local_14 + local_18 * 8 + 6) =
                 *(uint *)(local_14 + local_18 * 8 + 6) | param_5;
            break;
          }
        }
      }
    }
  }
  return;
}



/* ===== 5762f0  FUN_005762f0  size=275 ===== */

void __thiscall
FUN_005762f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  int local_18;
  short *local_14;
  int local_8;
  
  FUN_0040cf40();
  if (param_2 < (int)(uint)*(ushort *)(param_1 + 0xc)) {
    for (local_8 = 0; local_8 < (int)(uint)*(ushort *)(param_1 + 0x20 + param_2 * 0x18);
        local_8 = local_8 + 1) {
      uVar1 = FUN_00428720(local_20,local_8 * 0xc + *(int *)(param_1 + 0x24 + param_2 * 0x18));
      FUN_0040cf50(local_28,uVar1);
      iVar2 = FUN_004e7980();
      local_14 = *(short **)(DAT_008bf380 + 0xc + iVar2 * 0x14);
      if (local_14 != (short *)0x0) {
        for (local_18 = 0; local_18 < *local_14; local_18 = local_18 + 1) {
          if (*(int *)(local_14 + local_18 * 8 + 4) ==
              *(int *)(*(int *)(param_1 + 4) +
                      (uint)*(ushort *)
                             (*(int *)(param_1 + 0x24 + param_2 * 0x18) + 10 + local_8 * 0xc) * 4))
          {
            *(uint *)(local_14 + local_18 * 8 + 6) =
                 ~param_5 & *(uint *)(local_14 + local_18 * 8 + 6);
            break;
          }
        }
      }
    }
  }
  return;
}



/* ===== 576410  FUN_00576410  size=184 ===== */

void FUN_00576410(char *param_1,char *param_2,int param_3,char *param_4,int param_5)

{
  while ((((*param_1 != ' ' && (*param_1 != '\t')) && (*param_1 != '\0')) && (1 < param_3))) {
    *param_2 = *param_1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  }
  *param_2 = '\0';
  if ((*param_1 == ' ') || (*param_1 == '\t')) {
    param_1 = param_1 + 1;
  }
  while ((*param_1 != '\0' && (1 < param_5))) {
    *param_4 = *param_1;
    param_4 = param_4 + 1;
    param_1 = param_1 + 1;
    param_5 = param_5 + -1;
  }
  *param_4 = '\0';
  return;
}



/* ===== 5764d0  FUN_005764d0  size=289 ===== */

void FUN_005764d0(char param_1,char *param_2,char *param_3,int param_4,char *param_5,int param_6)

{
  int iVar1;
  
  while (((*param_2 != '\t' && (*param_2 != '\0')) && (1 < param_4))) {
    iVar1 = func_0x02d404e8(DAT_0076ba30,*param_2);
    if (iVar1 == 0) {
      if (*param_2 == param_1) break;
      *param_3 = *param_2;
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
      param_4 = param_4 + -1;
    }
    else {
      *param_3 = *param_2;
      param_3[1] = param_2[1];
      param_3 = param_3 + 2;
      param_2 = param_2 + 2;
      param_4 = param_4 + -1;
    }
  }
  *param_3 = '\0';
  if ((*param_2 == param_1) || (*param_2 == '\t')) {
    param_2 = param_2 + 1;
  }
  while ((*param_2 != '\0' && (1 < param_6))) {
    *param_5 = *param_2;
    param_5 = param_5 + 1;
    param_2 = param_2 + 1;
    param_6 = param_6 + -1;
  }
  *param_5 = '\0';
  return;
}



/* ===== 576600  FUN_00576600  size=135 ===== */

char * FUN_00576600(char *param_1,char *param_2,int param_3)

{
  while ((((*param_1 != ' ' && (*param_1 != '\t')) && (*param_1 != '\0')) &&
         ((*param_1 != '\n' && (1 < param_3))))) {
    *param_2 = *param_1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  }
  *param_2 = '\0';
  if ((*param_1 == ' ') || (*param_1 == '\t')) {
    param_1 = param_1 + 1;
  }
  return param_1;
}



/* ===== 576690  FUN_00576690  size=175 ===== */

char * FUN_00576690(char *param_1,char *param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  
  cVar2 = '\0';
  while ((cVar2 != '\0' ||
         ((((*param_1 != ' ' && (*param_1 != '\t')) && (*param_1 != '\0')) &&
          (bVar1 = 1 < param_3, param_3 = param_3 + -1, bVar1))))) {
    if (*param_1 == '\"') {
      cVar2 = '\x01' - (cVar2 != '\0');
    }
    else {
      *param_2 = *param_1;
      param_2 = param_2 + 1;
    }
    param_1 = param_1 + 1;
  }
  *param_2 = '\0';
  if ((*param_1 == ' ') || (*param_1 == '\t')) {
    param_1 = param_1 + 1;
  }
  return param_1;
}



/* ===== 576740  FUN_00576740  size=113 ===== */

char * FUN_00576740(char *param_1,char *param_2,int param_3)

{
  while ((((*param_1 != '\t' && (*param_1 != '\0')) && (*param_1 != '\n')) && (1 < param_3))) {
    *param_2 = *param_1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  }
  *param_2 = '\0';
  if (*param_1 == '\t') {
    param_1 = param_1 + 1;
  }
  return param_1;
}



/* ===== 5767c0  FUN_005767c0  size=113 ===== */

char * FUN_005767c0(char *param_1,char *param_2,int param_3)

{
  while ((((*param_1 != '.' && (*param_1 != '\0')) && (*param_1 != '\n')) && (1 < param_3))) {
    *param_2 = *param_1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  }
  *param_2 = '\0';
  if (*param_1 == '.') {
    param_1 = param_1 + 1;
  }
  return param_1;
}



/* ===== 576840  FUN_00576840  size=65 ===== */

void FUN_00576840(char *param_1,char *param_2)

{
  if (param_2 != param_1) {
    strcpy(param_2,param_1);
  }
  if (('`' < *param_2) && (*param_2 < '{')) {
    *param_2 = *param_2 + -0x20;
  }
  return;
}



/* ===== 576890  FUN_00576890  size=125 ===== */

void FUN_00576890(char *param_1,char *param_2)

{
  size_t sVar1;
  int local_c;
  
  if (param_2 != param_1) {
    strcpy(param_2,param_1);
  }
  sVar1 = strlen(param_2);
  for (local_c = 0; local_c < (int)sVar1; local_c = local_c + 1) {
    if (('`' < param_2[local_c]) && (param_2[local_c] < '{')) {
      param_2[local_c] = param_2[local_c] + -0x20;
    }
  }
  return;
}



/* ===== 576910  FUN_00576910  size=265 ===== */

int FUN_00576910(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int local_8;
  
  local_8 = 0;
  while (*param_1 != '\0') {
    if (*param_1 == '\\') {
      iVar1 = func_0x02d404e8(DAT_0076ba30,*param_1);
      if (iVar1 == 0) {
        local_8 = local_8 + 1;
        param_1 = param_1 + 1;
      }
      else {
        pcVar2 = param_1 + 1;
        if (*pcVar2 == 'f') {
          if ((param_1[2] < '0') || ('|' < param_1[2])) {
            local_8 = local_8 + 3;
          }
          param_1 = param_1 + 3;
        }
        else if (*pcVar2 == 'j') {
          param_1 = param_1 + 2;
        }
        else if (*pcVar2 == 'c') {
          param_1 = param_1 + 2;
        }
        else {
          local_8 = local_8 + 2;
          param_1 = param_1 + 2;
        }
      }
    }
    else {
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    }
  }
  return local_8 * 6;
}



/* ===== 576a20  FUN_00576a20  size=51 ===== */

void FUN_00576a20(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  char *_Str2;
  
  _Str2 = param_2;
  sVar1 = strlen(param_1);
  sVar2 = strlen(param_2);
  strcmp(param_1 + (sVar1 - sVar2),_Str2);
  return;
}



/* ===== 576a60  FUN_00576a60  size=38 ===== */

int FUN_00576a60(char param_1)

{
  int iVar1;
  
  if (((param_1 < '\t') || ('\r' < param_1)) && (param_1 != ' ')) {
    iVar1 = (uint)(uint3)(param_1 >> 7) << 8;
  }
  else {
    iVar1 = CONCAT31(param_1 >> 7,1);
  }
  return iVar1;
}



/* ===== 576a90  FUN_00576a90  size=317 ===== */

void FUN_00576a90(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *local_8;
  
  local_8 = param_1;
  while( true ) {
    if (*param_1 == '\0') {
      *local_8 = '\0';
      return;
    }
    cVar4 = FUN_00576a60(*param_1);
    if (cVar4 == '\0') break;
    param_1 = param_1 + 1;
  }
  *local_8 = *param_1;
  local_8 = local_8 + 1;
  param_1 = param_1 + 1;
  do {
    while( true ) {
      pcVar3 = local_8;
      if (*param_1 == '\0') {
        *local_8 = '\0';
        return;
      }
      cVar4 = FUN_00576a60(*param_1);
      if (cVar4 != '\0') break;
      *local_8 = *param_1;
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    }
    *local_8 = *param_1;
    pcVar1 = param_1;
    pcVar2 = local_8;
    while( true ) {
      local_8 = pcVar2 + 1;
      param_1 = pcVar1 + 1;
      if (*param_1 == '\0') {
        *pcVar3 = '\0';
        return;
      }
      cVar4 = FUN_00576a60(*param_1);
      if (cVar4 == '\0') break;
      *local_8 = *param_1;
      pcVar1 = param_1;
      pcVar2 = local_8;
    }
    *local_8 = *param_1;
    local_8 = pcVar2 + 2;
    param_1 = pcVar1 + 2;
  } while( true );
}



/* ===== 576bd0  FUN_00576bd0  size=212 ===== */

void FUN_00576bd0(undefined4 param_1)

{
  int iVar1;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  byte abStack_16 [14];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  func_0x02d90c75(param_1,&local_1c);
  memset(&DAT_009dfc10,0,0x100);
  if (1 < local_1c) {
    for (local_20 = 0; (abStack_16[local_20] != 0 || (abStack_16[local_20 + 1] != 0));
        local_20 = local_20 + 2) {
      for (local_24 = (uint)abStack_16[local_20];
          (int)local_24 <= (int)(uint)abStack_16[local_20 + 1]; local_24 = local_24 + 1) {
        (&DAT_009dfc10)[local_24] = 1;
      }
    }
  }
  for (local_28 = 0; local_28 < 0x100; local_28 = local_28 + 1) {
    iVar1 = tolower(local_28);
    (&DAT_009dfb10)[local_28] = (char)iVar1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 576cb0  FUN_00576cb0  size=174 ===== */

int FUN_00576cb0(byte *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  
  do {
    while( true ) {
      uVar1 = (uint)*param_1;
      if ((&DAT_009dfc10)[uVar1] != '\0') break;
      if ((uint)(byte)(&DAT_009dfb10)[uVar1] - (uint)(byte)(&DAT_009dfb10)[*param_2] != 0) {
        return (uint)(byte)(&DAT_009dfb10)[uVar1] - (uint)(byte)(&DAT_009dfb10)[*param_2];
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      if (uVar1 == 0) {
        return 0;
      }
    }
    iVar2 = uVar1 - *param_2;
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = (uint)param_1[1] - (uint)param_2[1];
    param_1 = param_1 + 2;
    param_2 = param_2 + 2;
  } while (iVar2 == 0);
  return iVar2;
}



/* ===== 576d70  FUN_00576d70  size=209 ===== */

int FUN_00576d70(byte *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int local_14;
  
  local_14 = 0;
  do {
    if (param_3 <= local_14) {
      return 0;
    }
    uVar1 = (uint)*param_1;
    if ((&DAT_009dfc10)[uVar1] == '\0') {
      if ((uint)(byte)(&DAT_009dfb10)[uVar1] - (uint)(byte)(&DAT_009dfb10)[*param_2] != 0) {
        return (uint)(byte)(&DAT_009dfb10)[uVar1] - (uint)(byte)(&DAT_009dfb10)[*param_2];
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      if (uVar1 == 0) {
        return 0;
      }
    }
    else {
      iVar2 = uVar1 - *param_2;
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = (uint)param_1[1] - (uint)param_2[1];
      param_1 = param_1 + 2;
      param_2 = param_2 + 2;
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}



/* ===== 576e50  FUN_00576e50  size=146 ===== */

char * FUN_00576e50(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t _MaxCount;
  int iVar2;
  int local_10;
  
  sVar1 = strlen(param_1);
  _MaxCount = strlen(param_2);
  local_10 = 0;
  while( true ) {
    if ((int)(sVar1 - _MaxCount) < local_10) {
      return (char *)0x0;
    }
    iVar2 = strncmp(param_1 + local_10,param_2,_MaxCount);
    if (iVar2 == 0) break;
    iVar2 = func_0x02d404e8(DAT_0076ba30,param_1[local_10]);
    if (iVar2 != 0) {
      local_10 = local_10 + 1;
    }
    local_10 = local_10 + 1;
  }
  return param_1 + local_10;
}



/* ===== 576ef0  FUN_00576ef0  size=253 ===== */

void FUN_00576ef0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte local_10c [256];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  do {
    while( true ) {
      while( true ) {
        if (199 < local_8) goto LAB_00576fc4;
        bVar1 = *param_1;
        pbVar3 = param_1 + 1;
        iVar2 = isdigit((uint)bVar1);
        if (iVar2 == 0) break;
        local_10c[local_8] = bVar1;
        local_8 = local_8 + 1;
        param_1 = pbVar3;
      }
      if (((bVar1 != 0x82) || ((char)*pbVar3 < 'O')) || ('X' < (char)*pbVar3)) break;
      local_10c[local_8] = *pbVar3 - 0x1f;
      local_8 = local_8 + 1;
      param_1 = param_1 + 2;
    }
    param_1 = pbVar3;
  } while (bVar1 != 0);
  local_10c[local_8] = 0;
LAB_00576fc4:
  local_10c[local_8] = 0;
  atoi((char *)local_10c);
  FUN_006ccf30();
  return;
}



/* ===== 576ff0  CGlobalUtils  size=43 ===== */

/* Library Function - Single Match
    public: __thiscall CGlobalUtils::CGlobalUtils(void)
   
   Library: Visual Studio 2010 Debug */

CGlobalUtils * __thiscall CGlobalUtils::CGlobalUtils(CGlobalUtils *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  return this;
}



/* ===== 577020  FUN_00577020  size=93 ===== */

void __fastcall FUN_00577020(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    operator_delete(*(void **)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    operator_delete(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



/* ===== 577080  FUN_00577080  size=86 ===== */

uint FUN_00577080(byte *param_1,int param_2)

{
  uint local_8;
  
  local_8 = 0;
  while (0 < param_2) {
    local_8 = (uint)(ushort)(*(ushort *)(&DAT_0076b830 + ((int)local_8 >> 8) * 2) ^
                             (short)local_8 << 8 ^ (ushort)*param_1);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  }
  return local_8;
}



/* ===== 5770e0  FUN_005770e0  size=587 ===== */

undefined4 __thiscall FUN_005770e0(uint *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 local_14;
  uint local_10;
  int local_c;
  char *local_8;
  
  if (param_1[2] != 0) {
    operator_delete((void *)param_1[2]);
    param_1[2] = 0;
  }
  uVar1 = FUN_004684a0(param_2,&local_14,1);
  param_1[2] = uVar1;
  if (param_1[2] == 0) {
    if (DAT_009dfd10 != 0) {
      pcVar2 = (char *)FUN_004021a0(0x33);
      sprintf(&DAT_007aaff0,pcVar2,param_2);
    }
    uVar3 = 0;
  }
  else if ((param_3 == 0) || (local_c = FUN_00577080(param_1[2],local_14), param_3 == local_c)) {
    uVar1 = atoi((char *)param_1[2]);
    *param_1 = uVar1;
    if (param_1[1] != 0) {
      operator_delete((void *)param_1[1]);
      param_1[1] = 0;
    }
    pvVar4 = operator_new__(-(uint)((int)((ulonglong)*param_1 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)*param_1 * 4));
    param_1[1] = (uint)pvVar4;
    if (param_1[1] == 0) {
      operator_delete((void *)param_1[2]);
      param_1[2] = 0;
      uVar3 = 0;
    }
    else {
      for (local_8 = (char *)param_1[2]; (*local_8 != '\0' && (*local_8 != '\r'));
          local_8 = local_8 + 1) {
      }
      if (*local_8 == '\0') {
        uVar3 = 0;
      }
      else {
        local_10 = 0;
        while (local_8 = local_8 + 2, (int)local_10 < (int)*param_1) {
          *(char **)(param_1[1] + local_10 * 4) = local_8;
          for (; (*local_8 != '\0' && (*local_8 != '\r')); local_8 = local_8 + 1) {
          }
          local_10 = local_10 + 1;
          if (*local_8 == '\0') break;
          *local_8 = '\0';
        }
        *param_1 = local_10;
        uVar3 = 1;
      }
    }
  }
  else {
    operator_delete((void *)param_1[2]);
    param_1[2] = 0;
    pcVar2 = (char *)FUN_004021a0(0x78);
    sprintf(&DAT_007aaff0,pcVar2,param_2);
    printf(&DAT_0071f524,local_c);
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 577330  FUN_00577330  size=825 ===== */

/* WARNING: Removing unreachable block (ram,0x0057747f) */

void __fastcall FUN_00577330(uint *param_1)

{
  uint uVar1;
  char *_Format;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  char *local_230;
  char local_22c [516];
  uint local_28;
  char *local_24;
  char *local_20;
  undefined1 local_19;
  int local_18;
  uint local_14;
  char local_d;
  char *local_c;
  char local_5;
  
  local_28 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1[2] != 0) {
    operator_delete((void *)param_1[2]);
    param_1[2] = 0;
  }
  if (param_1[1] != 0) {
    operator_delete((void *)param_1[1]);
    param_1[1] = 0;
  }
  local_19 = 1;
  uVar1 = FUN_004684a0(s_list_spz_0071f528,&local_18,1);
  param_1[2] = uVar1;
  if (param_1[2] == 0) {
    if (DAT_009dfd10 != 0) {
      pcVar4 = s_list_spz_0071f534;
      _Format = (char *)FUN_004021a0(0x33);
      sprintf(&DAT_007aaff0,_Format,pcVar4);
    }
  }
  else if (*(char *)param_1[2] == 'S') {
    local_19 = 1;
    FUN_00614810(param_1[2] + 5,local_18 + -5);
    local_20 = (char *)(param_1[2] + 1);
    uVar1 = atoi(local_20);
    *param_1 = uVar1;
    local_24 = local_22c;
    for (local_230 = local_20; (*local_230 != '\0' && (*local_230 != '\r'));
        local_230 = local_230 + 1) {
      *local_24 = *local_230;
      local_24 = local_24 + 1;
    }
    *local_24 = '\0';
    local_230 = local_22c;
    FUN_004a1a20(&local_230);
    DAT_007a9024 = FUN_004a1a20(&local_230);
    pvVar2 = operator_new__(-(uint)((int)((ulonglong)*param_1 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)*param_1 * 4));
    param_1[1] = (uint)pvVar2;
    for (local_c = local_20; (*local_c != '\0' && (*local_c != '\r')); local_c = local_c + 1) {
    }
    if (*local_c != '\0') {
      local_c = local_c + 2;
      local_14 = 0;
      local_d = '\0';
      local_5 = '#';
      while ((int)local_14 < (int)*param_1) {
        do {
          local_c = local_c + 1;
          iVar3 = isdigit((int)*local_c);
        } while (iVar3 != 0);
        *(char **)(param_1[1] + local_14 * 4) = local_c;
        for (; (*local_c != local_d && (*local_c != local_5)); local_c = local_c + 1) {
        }
        local_14 = local_14 + 1;
        if (*local_c == local_d) break;
        *local_c = '\0';
      }
      *param_1 = local_14;
    }
  }
  else {
    local_19 = 0;
    strcpy(&DAT_007aaff0,s_List_spz_must_be_encrypted_in_Re_0071f540);
  }
  FUN_006ccf30();
  return;
}



/* ===== 577670  FUN_00577670  size=69 ===== */

undefined4 FUN_00577670(void)

{
  undefined4 uVar1;
  
  switch(DAT_0076ba30) {
  case 0x3a4:
    uVar1 = 0x6a;
    break;
  default:
    uVar1 = 0x65;
    break;
  case 0x3a8:
    uVar1 = 0x68;
    break;
  case 0x3b5:
    uVar1 = 0x6b;
    break;
  case 0x3b6:
    uVar1 = 99;
  }
  return uVar1;
}



/* ===== 5776e0  FUN_005776e0  size=71 ===== */

undefined4 FUN_005776e0(void)

{
  undefined4 uVar1;
  
  if (DAT_0076ba30 == 0x3a4) {
    uVar1 = 0xe68c;
  }
  else if (DAT_0076ba30 == 0x3b5) {
    uVar1 = 0xe68c;
  }
  else if (DAT_0076ba30 == 0x3b6) {
    uVar1 = 0xe68c;
  }
  else {
    uVar1 = 0x9704;
  }
  return uVar1;
}



/* ===== 577730  FUN_00577730  size=95 ===== */

void __thiscall FUN_00577730(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_00577670(param_1);
  sprintf(local_10c,s__s__c_tbl_0071f570,param_2,(int)cVar1);
  FUN_005770e0(local_10c,0);
  FUN_006ccf30();
  return;
}



/* ===== 577790  FUN_00577790  size=444 ===== */

void __thiscall FUN_00577790(int *param_1,undefined4 param_2)

{
  char cVar1;
  size_t sVar2;
  uint local_220;
  char local_21c [256];
  int local_11c;
  int local_118;
  char local_114 [260];
  uint local_10;
  char *local_c;
  undefined1 local_5;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_00577670();
  sprintf(local_114,s__s__c_tbl_0071f57c,param_2,(int)cVar1);
  local_5 = FUN_005770e0(local_114,0);
  local_118 = 0;
  local_11c = 0;
  do {
    if (*param_1 <= local_11c) {
      FUN_006ccf30();
      return;
    }
    local_c = *(char **)(param_1[1] + local_11c * 4);
    if (*local_c == '+') {
      *local_c = ' ';
      FUN_00576a90(local_c);
      local_118 = atoi(local_c);
      if (local_118 != 0) {
        FUN_00577950(local_c);
      }
    }
    else {
      local_118 = atoi(local_c);
      if (local_118 != 0) {
        strcpy(local_21c,local_c);
        for (local_220 = 0; sVar2 = strlen(local_c), local_220 < sVar2; local_220 = local_220 + 1) {
          local_118 = atoi(local_21c);
          if (local_118 == 0) break;
          local_21c[local_220] = ' ';
        }
        if (local_21c[local_220] == ' ') {
          FUN_00577950(local_c);
        }
      }
    }
    local_11c = local_11c + 1;
  } while( true );
}



/* ===== 577950  FUN_00577950  size=112 ===== */

void FUN_00577950(char *param_1)

{
  size_t sVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  uint uVar3;
  char *_Str;
  int iVar4;
  
  iVar4 = 0;
  uVar3 = 0;
  _Str = param_1;
  while ((sVar1 = strlen(param_1), uVar2 = extraout_var, uVar3 < sVar1 &&
         (iVar4 = atoi(_Str), iVar4 != 0))) {
    _Str[uVar3] = ' ';
    uVar3 = uVar3 + 1;
  }
  FUN_00576a90(param_1,uVar2,uVar3,_Str,iVar4);
  return;
}



/* ===== 5779c0  FUN_005779c0  size=758 ===== */

void __thiscall
FUN_005779c0(int *param_1,char *param_2,char *param_3,undefined4 param_4,char *param_5)

{
  char cVar1;
  char *_Str;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  int local_30;
  int local_20;
  char local_18 [16];
  uint local_8;
  
  _Str = param_3;
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  param_4._0_1_ = '\0';
  pcVar5 = local_18;
  FUN_00402830(pcVar5);
  FUN_00403a50(pcVar5);
  do {
    local_20 = (int)*param_2;
    pcVar5 = param_2 + 1;
    if (local_20 == 0x24) {
      cVar1 = *pcVar5;
      local_20 = (int)cVar1;
      iVar2 = isdigit(local_20);
      if (iVar2 == 0) {
        if ((int)param_3 - (int)_Str < (int)param_5) {
          *param_3 = cVar1;
          param_3 = param_3 + 1;
        }
        pcVar5 = param_2 + 2;
      }
      else {
        iVar2 = atoi(pcVar5);
        if ((char)param_4 != '\0') {
          if (DAT_0076ba30 == 0x3a4) {
            strcpy(param_3,&DAT_0071f588);
            param_3 = param_3 + 2;
            param_4._0_1_ = '\0';
          }
          else if ((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) {
            strcpy(param_3,&DAT_0071f58c);
            param_3 = param_3 + 2;
            param_4._0_1_ = '\0';
          }
        }
        if ((iVar2 < 0) || (*param_1 <= iVar2)) {
          if ((int)(param_3 + (3 - (int)_Str)) < (int)param_5) {
            strcpy(param_3,&DAT_0071f594);
          }
        }
        else {
          sVar3 = strlen(*(char **)(param_1[1] + iVar2 * 4));
          if (param_3 + (sVar3 - (int)_Str) < param_5) {
            pcVar4 = strstr(*(char **)(param_1[1] + iVar2 * 4),&DAT_0071f590);
            if (pcVar4 == (char *)0x0) {
              strcpy(param_3,*(char **)(param_1[1] + iVar2 * 4));
            }
            else {
              sVar3 = (int)pcVar4 - *(int *)(param_1[1] + iVar2 * 4);
              strncpy(param_3,*(char **)(param_1[1] + iVar2 * 4),sVar3);
              param_3[sVar3] = '\0';
              strcat(param_3,local_18);
              strcat(param_3,pcVar4 + 2);
            }
          }
        }
        param_3 = (char *)FUN_00402e80(param_3,0);
        do {
          param_2 = pcVar5;
          pcVar5 = param_2 + 1;
          local_20 = (int)*pcVar5;
          iVar2 = isdigit(local_20);
        } while (iVar2 != 0);
        if (local_20 == 0x3b) {
          local_20 = (int)param_2[2];
          pcVar5 = param_2 + 2;
        }
      }
    }
    else {
      *param_3 = *param_2;
      param_3 = param_3 + 1;
    }
    param_2 = pcVar5;
  } while (local_20 != 0);
  _Str[(int)(param_5 + -1)] = '\0';
  if ((*_Str == '+') && (_Str[1] == '0')) {
    sVar3 = strlen(_Str);
    for (local_30 = 0; local_30 < (int)(sVar3 - 3); local_30 = local_30 + 1) {
      _Str[local_30] = _Str[local_30 + 3];
    }
    _Str[local_30] = '\0';
  }
  memset(local_18,0,0xd);
  FUN_006ccf30();
  return;
}



/* ===== 577cc0  FUN_00577cc0  size=86 ===== */

void FUN_00577cc0(undefined4 param_1)

{
  undefined4 extraout_var;
  undefined4 uVar1;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_005779c0(param_1,local_20c,1,0x1ff);
  uVar1 = extraout_var;
  _strdup(local_20c);
  FUN_006ccf30(uVar1);
  return;
}



/* ===== 577d20  FUN_00577d20  size=346 ===== */

void __thiscall FUN_00577d20(int *param_1,char *param_2,char *param_3)

{
  char cVar1;
  char *_Str;
  int iVar2;
  int local_8;
  
  if (DAT_0076ba30 == 0x3a4) {
    strcpy(param_3,&DAT_0071f598);
    param_3 = param_3 + 2;
  }
  if ((DAT_0076ba30 == 0x3b6) || (DAT_0076ba30 == 0x3a8)) {
    strcpy(param_3,&DAT_0071f59c);
    param_3 = param_3 + 2;
  }
  do {
    local_8 = (int)*param_2;
    _Str = param_2 + 1;
    if (local_8 == 0x24) {
      cVar1 = *_Str;
      local_8 = (int)cVar1;
      iVar2 = isdigit(local_8);
      if (iVar2 == 0) {
        *param_3 = cVar1;
        param_3 = param_3 + 1;
        param_2 = param_2 + 2;
      }
      else {
        iVar2 = atoi(_Str);
        if ((iVar2 < 0) || (*param_1 <= iVar2)) {
          strcpy(param_3,&DAT_0071f5a0);
        }
        else {
          strcpy(param_3,*(char **)(param_1[1] + iVar2 * 4));
        }
        param_3 = (char *)FUN_00402e80(param_3,0);
        param_2 = _Str;
        do {
          param_2 = param_2 + 1;
          local_8 = (int)*param_2;
          iVar2 = isdigit(local_8);
        } while (iVar2 != 0);
      }
    }
    else {
      *param_3 = *param_2;
      param_3 = param_3 + 1;
      param_2 = _Str;
    }
  } while (local_8 != 0);
  return;
}



/* ===== 577e80  FUN_00577e80  size=79 ===== */

void FUN_00577e80(undefined4 param_1)

{
  undefined4 extraout_var;
  undefined4 uVar1;
  char local_20c [516];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00577d20(param_1,local_20c);
  uVar1 = extraout_var;
  _strdup(local_20c);
  FUN_006ccf30(uVar1);
  return;
}



/* ===== 577ed0  FUN_00577ed0  size=364 ===== */

void FUN_00577ed0(void)

{
  char cVar1;
  
  if (DAT_0076ba30 == -1) {
    DAT_0076ba30 = func_0x02d404e2();
  }
  FUN_00577730(s_obscene_0071f5a4);
  qsort(DAT_009dfd2c,DAT_009dfd28,4,FUN_00578110);
  FUN_00577730(s_todaystip_0071f5ac);
  FUN_00578160();
  FUN_00578040();
  FUN_00577730(s_solvent_0071f5b8);
  FUN_00577730(s_ntexpet_0071f5c0);
  FUN_005770e0(s_ItemImportant_tbl_0071f5c8,0);
  FUN_005e3950();
  FUN_005770e0(s_telBook_tbl_0071f5dc,0);
  FUN_005770e0(s_UnTransaction_tbl_0071f5e8,0);
  FUN_00577730(s_npcinhouse_0071f5fc);
  FUN_00577730(s_npcexname_0071f608);
  if (DAT_007ab53d == '\0') {
    FUN_005770e0(s_LevelUpHelp_tbl_0071f624,0);
  }
  else {
    FUN_005770e0(s_LevelUp_BS_tbl_0071f614,0);
  }
  if (DAT_007ab53d != '\0') {
    cVar1 = FUN_00577730(s_notice_BS_0071f634);
    if (cVar1 == '\0') {
      FUN_005770e0(s_notice_BS_tbl_0071f640,0);
    }
  }
  FUN_005770e0(s_BlockMsg_tbl_0071f650,0);
  FUN_00577730(s_PledBlockName_0071f660);
  FUN_00577730(s_string_0071f670);
  return;
}



/* ===== 578040  FUN_00578040  size=194 ===== */

void __fastcall FUN_00578040(int param_1)

{
  undefined4 uVar1;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = FUN_004684a0(s_MagicDoll_tbl_0071f684,&local_8,1);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  if (*(int *)(param_1 + 0x28) != 0) {
    local_10 = *(undefined4 *)(param_1 + 0x28);
    uVar1 = FUN_004a1a20(&local_10);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    local_c = 0;
    for (local_14 = 0; local_14 < *(int *)(param_1 + 0x1c); local_14 = local_14 + 1) {
      local_c = FUN_004a1a20(&local_10);
      FUN_00578500(local_c);
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      operator_delete(*(void **)(param_1 + 0x28));
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}



/* ===== 578110  FUN_00578110  size=80 ===== */

int FUN_00578110(undefined4 *param_1,undefined4 *param_2)

{
  char *_Str;
  size_t sVar1;
  size_t sVar2;
  undefined4 local_c;
  
  _Str = (char *)*param_2;
  sVar1 = strlen((char *)*param_1);
  sVar2 = strlen(_Str);
  if (sVar1 - sVar2 == 0) {
    local_c = 0;
  }
  else {
    local_c = -(sVar1 - sVar2);
  }
  return local_c;
}



/* ===== 578160  FUN_00578160  size=337 ===== */

void FUN_00578160(void)

{
  uint uVar1;
  undefined4 uVar2;
  size_t sVar3;
  int *unaff_FS_OFFSET;
  int local_90;
  int local_8c;
  undefined1 local_88 [68];
  int local_44;
  int local_40 [3];
  char local_34 [32];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2ee8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = uVar1;
  CGlobalUtils::CGlobalUtils((CGlobalUtils *)local_40);
  local_8 = 0;
  FUN_00577730(s_mercenary_0071f678);
  if (local_40[0] == 0) {
    local_8 = 0xffffffff;
    FUN_00577020(uVar1);
  }
  else {
    local_8c = 0;
    local_44 = local_40[0];
    for (local_90 = 0; local_90 < local_44; local_90 = local_90 + 1) {
      uVar2 = FUN_004021a0(local_90);
      uVar2 = FUN_00576740(uVar2,local_88,0x40);
      FUN_00576740(uVar2,local_34,0x20);
      sVar3 = strlen(local_34);
      if (sVar3 != 0) {
        local_8c = atoi(local_34);
      }
      FUN_005782c0(local_88,local_8c);
    }
    local_8 = 0xffffffff;
    FUN_00577020(uVar1);
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5782c0  FUN_005782c0  size=71 ===== */

void FUN_005782c0(char *param_1,undefined2 param_2)

{
  undefined4 extraout_var;
  undefined4 uVar1;
  char local_54 [64];
  undefined2 local_14;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  strcpy(local_54,param_1);
  local_14 = param_2;
  uVar1 = extraout_var;
  FUN_00578520(local_54);
  FUN_006ccf30(uVar1);
  return;
}



/* ===== 578310  FUN_00578310  size=76 ===== */

undefined4 FUN_00578310(char *param_1)

{
  char *_Str1;
  int iVar1;
  char *_Str2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_009dfd4c <= local_8) {
      return 0;
    }
    _Str2 = param_1;
    _Str1 = (char *)FUN_004021a0(local_8);
    iVar1 = strcmp(_Str1,_Str2);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 578360  FUN_00578360  size=73 ===== */

undefined4 FUN_00578360(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_009dfd58 <= local_8) {
      return 0;
    }
    uVar1 = FUN_004021a0(local_8);
    iVar2 = FUN_00576e50(param_1,uVar1);
    if (iVar2 != 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 5783b0  FUN_005783b0  size=74 ===== */

undefined4 FUN_005783b0(int param_1)

{
  char *_Str;
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_009dfd64 <= local_8) {
      return 0;
    }
    _Str = (char *)FUN_004021a0(local_8);
    iVar1 = atoi(_Str);
    if (param_1 == iVar1) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 578400  FUN_00578400  size=74 ===== */

undefined4 FUN_00578400(int param_1)

{
  char *_Str;
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_009dfd7c <= local_8) {
      return 0;
    }
    _Str = (char *)FUN_004021a0(local_8);
    iVar1 = atoi(_Str);
    if (param_1 == iVar1) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 578450  FUN_00578450  size=76 ===== */

undefined4 FUN_00578450(char *param_1)

{
  char *_Str2;
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_009dfd88 <= local_8) {
      return 0;
    }
    _Str2 = (char *)FUN_004021a0(local_8);
    iVar1 = strcmp(param_1,_Str2);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 5784a0  FUN_005784a0  size=76 ===== */

undefined4 FUN_005784a0(char *param_1)

{
  char *_Str2;
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_009dfd94 <= local_8) {
      return 0;
    }
    _Str2 = (char *)FUN_004021a0(local_8);
    iVar1 = strcmp(param_1,_Str2);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 5784f0  FUN_005784f0  size=7 ===== */

undefined1 FUN_005784f0(void)

{
  return 0;
}



/* ===== 578500  FUN_00578500  size=28 ===== */

void FUN_00578500(void)

{
  FUN_00433bd0(&stack0x00000004);
  return;
}



/* ===== 578520  FUN_00578520  size=58 ===== */

void FUN_00578520(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00537e40(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  FUN_00578560(local_c,local_8,param_1);
  return;
}



/* ===== 578560  FUN_00578560  size=115 ===== */

void __thiscall
FUN_00578560(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_00578850(param_1);
  puVar2 = (undefined4 *)FUN_005785e0(uVar1,param_4);
  uVar3 = FUN_005785f0(uVar1,*puVar2,param_4);
  FUN_00578750(1);
  puVar2 = (undefined4 *)FUN_005785e0(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_005785e0(uVar3);
  puVar2 = (undefined4 *)FUN_00538bd0(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 5785e0  FUN_005785e0  size=11 ===== */

int FUN_005785e0(int param_1)

{
  return param_1 + 4;
}



/* ===== 5785f0  FUN_005785f0  size=211 ===== */

undefined4 FUN_005785f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  puStack_c = &LAB_006f2f10;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_005787f0(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_00538bd0(uVar1,puVar4);
  FUN_00578810(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_005785e0(uVar1,puVar4);
  FUN_00578810(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_0053ba20(uVar1,param_3);
  FUN_00578890(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 578730  FUN_00578730  size=25 ===== */

void FUN_00578730(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 578750  FUN_00578750  size=138 ===== */

void __thiscall FUN_00578750(int param_1,uint param_2)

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
  puStack_c = &LAB_006f2f39;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00578870(uVar1);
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



/* ===== 5787f0  FUN_005787f0  size=27 ===== */

void __thiscall FUN_005787f0(undefined4 param_1,undefined4 param_2)

{
  FUN_005788e0(param_2,0,param_1);
  return;
}



/* ===== 578810  FUN_00578810  size=29 ===== */

void __thiscall FUN_00578810(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00578930(param_2,param_3,param_1);
  return;
}



/* ===== 578830  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_00578970(param_1,this);
  return;
}



/* ===== 578850  FUN_00578850  size=17 ===== */

undefined4 __fastcall FUN_00578850(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 578870  FUN_00578870  size=22 ===== */

void __fastcall FUN_00578870(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 578890  FUN_00578890  size=29 ===== */

void __thiscall FUN_00578890(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00578980(param_2,param_3,param_1);
  return;
}



/* ===== 5788b0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005788ce) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3e0f83e;
}



/* ===== 5788e0  FUN_005788e0  size=77 ===== */

void FUN_005788e0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x4c) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x4c);
  return;
}



/* ===== 578930  FUN_00578930  size=64 ===== */

void FUN_00578930(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 578970  FUN_00578970  size=5 ===== */

void FUN_00578970(void)

{
  return;
}



/* ===== 578980  FUN_00578980  size=73 ===== */

void FUN_00578980(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00434860(0x42,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
    *(undefined2 *)puVar1 = *(undefined2 *)param_2;
  }
  return;
}



/* ===== 5789d0  FUN_005789d0  size=87 ===== */

bool FUN_005789d0(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  
  memset(&local_84,0,0x7c);
  local_84 = 0x7c;
  local_80 = 6;
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,&local_84);
  if (iVar1 == 0) {
    *param_2 = local_78;
    *param_3 = local_7c;
  }
  return iVar1 == 0;
}



/* ===== 578a30  FUN_00578a30  size=337 ===== */

void FUN_00578a30(undefined4 param_1,int param_2,int param_3,short *param_4,int *param_5,int param_6
                 )

{
  char cVar1;
  int iVar2;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_24 = 0;
  local_20 = 0;
  local_1c = (int)*param_4;
  local_18 = (int)param_4[1];
  iVar2 = func_0x02e60000(&local_14,&local_24,param_5);
  if (iVar2 != 0) {
    local_34 = local_c - local_14;
    local_2c = local_8 - local_10;
    param_2 = (local_14 - *param_5) + param_2;
    param_3 = (local_10 - param_5[1]) + param_3;
    cVar1 = FUN_005789d0(param_1,&local_28,&local_30);
    if (cVar1 != '\0') {
      local_64 = 0;
      local_60 = 0;
      local_5c = local_28;
      local_58 = local_30;
      local_4c = param_2 + local_34;
      local_48 = param_3 + local_2c;
      local_54 = param_2;
      local_50 = param_3;
      iVar2 = func_0x02e60000(&local_44,&local_64,&local_54);
      if (iVar2 != 0) {
        local_14 = (local_44 - param_2) + local_14;
        local_10 = (local_40 - param_3) + local_10;
        local_c = (local_3c - local_44) + local_14;
        local_8 = (local_38 - local_40) + local_10;
        if (param_6 == 0) {
          FUN_00547d20(param_4,param_1,&local_14,local_44,local_40);
        }
        else {
          FUN_00547df0(param_4,param_1,&local_14,local_44,local_40);
        }
      }
    }
  }
  return;
}



/* ===== 578b90  FUN_00578b90  size=98 ===== */

undefined4 * __thiscall FUN_00578b90(undefined4 *param_1,int param_2,int param_3)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_0071f778;
  pvVar1 = operator_new__(param_2 * param_3 * 2 + 8);
  param_1[1] = pvVar1;
  *(undefined2 *)param_1[1] = (undefined2)param_2;
  *(undefined2 *)(param_1[1] + 2) = (undefined2)param_3;
  *(undefined2 *)(param_1[1] + 4) = 0;
  return param_1;
}



/* ===== 578c00  FUN_00578c00  size=44 ===== */

void * __thiscall FUN_00578c00(void *param_1,uint param_2)

{
  FUN_00578c90();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 578c30  FUN_00578c30  size=34 ===== */

undefined4 * __thiscall FUN_00578c30(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_0071f778;
  param_1[1] = param_2;
  return param_1;
}



/* ===== 578c60  CRegKey  size=44 ===== */

/* Library Function - Single Match
    public: __thiscall ATL::CRegKey::CRegKey(class ATL::CAtlTransactionManager *)
   
   Library: Visual Studio 2010 Debug */

CRegKey * __thiscall ATL::CRegKey::CRegKey(CRegKey *this,CAtlTransactionManager *param_1)

{
  *(undefined ***)this = &PTR_FUN_0071f778;
  *(undefined4 *)(this + 4) = 0;
  *(CAtlTransactionManager **)(this + 8) = param_1;
  return this;
}



/* ===== 578c90  FUN_00578c90  size=62 ===== */

void __fastcall FUN_00578c90(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0071f778;
  if (param_1[1] != 0) {
    operator_delete((void *)param_1[1]);
    param_1[1] = 0;
  }
  return;
}



/* ===== 578cd0  FUN_00578cd0  size=89 ===== */

void __fastcall FUN_00578cd0(int *param_1)

{
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 8))();
  }
  if (param_1[1] == 0) {
    sprintf(local_4c,s__d_img_cann_t_find_0071f694,param_1[2]);
  }
  FUN_006ccf30();
  return;
}



/* ===== 578d30  FUN_00578d30  size=324 ===== */

void __fastcall FUN_00578d30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_110 [4];
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_007a85a4 = *(undefined4 *)(param_1 + 8);
  switch(DAT_007aadb9) {
  case 1:
    sprintf(local_10c,s__de_img_0071f6c0,*(undefined4 *)(param_1 + 8));
    iVar1 = FUN_004a0630(local_10c);
    if (*(int *)(&DAT_007a8838 + iVar1 * 4) != 0) {
      uVar2 = FUN_004684a0(local_10c,local_110,0);
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
    if (*(int *)(param_1 + 4) == 0) {
      uVar2 = FUN_004684a0(local_10c,local_110,0);
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
    break;
  case 3:
    sprintf(local_10c,s__dc_img_0071f6a8,*(undefined4 *)(param_1 + 8));
    iVar1 = FUN_004a0630(local_10c);
    if (*(int *)(&DAT_007a8838 + iVar1 * 4) != 0) {
      uVar2 = FUN_004684a0(local_10c,local_110,0);
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
    if (*(int *)(param_1 + 4) == 0) {
      uVar2 = FUN_004684a0(local_10c,local_110,0);
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
    break;
  case 4:
    sprintf(local_10c,s__dj_img_0071f6b8,*(undefined4 *)(param_1 + 8));
    iVar1 = FUN_004a0630(local_10c);
    if (*(int *)(&DAT_007a8838 + iVar1 * 4) != 0) {
      uVar2 = FUN_004684a0(local_10c,local_110,0);
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
    if (*(int *)(param_1 + 4) == 0) {
      uVar2 = FUN_004684a0(local_10c,local_110,0);
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
    break;
  case 5:
    sprintf(local_10c,s__dh_img_0071f6b0,*(undefined4 *)(param_1 + 8));
    iVar1 = FUN_004a0630(local_10c);
    if (*(int *)(&DAT_007a8838 + iVar1 * 4) != 0) {
      uVar2 = FUN_004684a0(local_10c,local_110,0);
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
    if (*(int *)(param_1 + 4) == 0) {
      uVar2 = FUN_004684a0(local_10c,local_110,0);
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    sprintf(local_10c,s__d_img_0071f6c8,*(undefined4 *)(param_1 + 8));
    iVar1 = FUN_004a0630(local_10c);
    if (*(int *)(&DAT_007a8838 + iVar1 * 4) != 0) {
      uVar2 = FUN_004684a0(local_10c,local_110,0);
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
    if (*(int *)(param_1 + 4) == 0) {
      uVar2 = FUN_004684a0(local_10c,local_110,0);
      *(undefined4 *)(param_1 + 4) = uVar2;
    }
  }
  if ((DAT_007a226c != '\0') && (*(int *)(param_1 + 4) != 0)) {
    FUN_005493a0(*(undefined4 *)(param_1 + 4));
  }
  FUN_006ccf30();
  return;
}



/* ===== 579120  FUN_00579120  size=475 ===== */

void __thiscall FUN_00579120(int *param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    local_14 = 0;
    local_10 = 0;
    local_c = (int)*(short *)param_1[1];
    local_8 = (int)*(short *)(param_1[1] + 2);
    if (((param_5 & 0x8000) == 0) || (*(short *)(param_1[1] + 4) == 0)) {
      if ((param_5 & 2) == 0) {
        FUN_00547a50(param_1[1],param_2,param_3,param_4);
      }
      else {
        FUN_00578a30(param_2,param_3,param_4,param_1[1],&local_14,0);
      }
    }
    else if (((param_5 & 1) == 0) || (DAT_009dfdd0 == 0)) {
      if ((param_5 & 2) == 0) {
        FUN_00547c10(param_1[1],param_2,param_3,param_4);
      }
      else {
        FUN_00578a30(param_2,param_3,param_4,param_1[1],&local_14,1);
      }
    }
    else {
      local_24 = param_3;
      local_20 = param_4;
      local_1c = *(short *)param_1[1] + param_3;
      local_18 = *(short *)(param_1[1] + 2) + param_4;
      if ((param_5 & 2) == 0) {
        FUN_00547d20(*(undefined4 *)(DAT_009dfdd0 + 4),DAT_007a83f0,&local_24,param_3,param_4);
        FUN_00547c10(param_1[1],DAT_007a83f0,param_3,param_4);
      }
      else {
        FUN_00578a30(DAT_007a83f0,param_3,param_4,*(undefined4 *)(DAT_009dfdd0 + 4),&local_24,0);
        FUN_00578a30(DAT_007a83f0,param_3,param_4,param_1[1],&local_14,1);
      }
    }
  }
  return;
}



/* ===== 579300  FUN_00579300  size=435 ===== */

void __thiscall
FUN_00579300(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,uint param_9)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    if (((param_9 & 0x8000) == 0) || (*(short *)(param_1[1] + 4) == 0)) {
      if ((param_9 & 2) == 0) {
        FUN_00547d20(param_1[1],param_2,&param_5,param_3,param_4);
      }
      else {
        FUN_00578a30(param_2,param_3,param_4,param_1[1],&param_5,0);
      }
    }
    else if (((param_9 & 1) == 0) || (DAT_009dfdd0 == 0)) {
      if ((param_9 & 2) == 0) {
        FUN_00547c10(param_1[1],param_2,param_3,param_4);
      }
      else {
        FUN_00578a30(param_2,param_3,param_4,param_1[1],&param_5,1);
      }
    }
    else {
      local_14 = param_3;
      local_10 = param_4;
      local_c = (param_3 + param_7) - param_5;
      local_8 = (param_4 + param_8) - param_6;
      if ((param_9 & 2) == 0) {
        FUN_00547d20(*(undefined4 *)(DAT_009dfdd0 + 4),DAT_007a83f0,&local_14,param_3,param_4);
        FUN_00547c10(param_1[1],DAT_007a83f0,param_3,param_4);
      }
      else {
        FUN_00578a30(DAT_007a83f0,param_3,param_4,*(undefined4 *)(DAT_009dfdd0 + 4),&local_14,0);
        FUN_00578a30(DAT_007a83f0,param_3,param_4,param_1[1],&param_5,1);
      }
    }
  }
  return;
}



/* ===== 5794c0  FUN_005794c0  size=103 ===== */

CRegKey * __thiscall FUN_005794c0(CRegKey *param_1,CAtlTransactionManager *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2f68;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  ATL::CRegKey::CRegKey(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_0071f788;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 579530  FUN_00579530  size=44 ===== */

void * __thiscall FUN_00579530(void *param_1,uint param_2)

{
  FUN_005795d0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 579560  FUN_00579560  size=102 ===== */

CRegKey * __thiscall
FUN_00579560(CRegKey *param_1,CAtlTransactionManager *param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2f98;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  ATL::CRegKey::CRegKey(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_0071f788;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5795d0  FUN_005795d0  size=126 ===== */

void __fastcall FUN_005795d0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2fc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071f788;
  local_8 = 0;
  if (param_1[1] != 0) {
    operator_delete((void *)param_1[1]);
    param_1[1] = 0;
  }
  local_8 = 0xffffffff;
  FUN_00578c90(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 579650  FUN_00579650  size=125 ===== */

void __fastcall FUN_00579650(int *param_1)

{
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1[1] == 0) {
    (**(code **)(*param_1 + 8))();
  }
  if (param_1[1] == 0) {
    if (param_1[3] == 1) {
      sprintf(local_4c,s_ge_d_png_cann_t_find_0071f6d0,param_1[2]);
    }
    else {
      sprintf(local_4c,s__d_png_cann_t_find_0071f6e8,param_1[2]);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5796d0  FUN_005796d0  size=1165 ===== */

void __fastcall FUN_005796d0(int param_1)

{
  int iVar1;
  void *pvVar2;
  uint local_13c;
  uint local_138;
  byte *local_130;
  byte *local_12c;
  int local_128;
  void *local_124;
  int local_120;
  char local_11c [256];
  uint local_1c;
  undefined1 local_18 [4];
  uint local_14;
  uint local_10;
  int local_c;
  undefined1 local_8 [4];
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_007a85a8 = *(undefined4 *)(param_1 + 0xc);
  DAT_007a85ac = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 4) != 0) {
    operator_delete(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0xc) == 1) {
    switch(DAT_007aadb9) {
    case 1:
      sprintf(local_11c,s_ge_de_png_0071f720,*(undefined4 *)(param_1 + 8));
      break;
    default:
      sprintf(local_11c,s_ge_d_png_0071f72c,*(undefined4 *)(param_1 + 8));
      break;
    case 3:
      sprintf(local_11c,s_ge_dc_png_0071f6fc,*(undefined4 *)(param_1 + 8));
      break;
    case 4:
      sprintf(local_11c,s_ge_dj_png_0071f714,*(undefined4 *)(param_1 + 8));
      break;
    case 5:
      sprintf(local_11c,s_ge_dh_png_0071f708,*(undefined4 *)(param_1 + 8));
    }
  }
  else {
    switch(DAT_007aadb9) {
    case 1:
      sprintf(local_11c,s__de_png_0071f750,*(undefined4 *)(param_1 + 8));
      break;
    default:
      sprintf(local_11c,s__d_png_0071f758,*(undefined4 *)(param_1 + 8));
      break;
    case 3:
      sprintf(local_11c,s__dc_png_0071f738,*(undefined4 *)(param_1 + 8));
      break;
    case 4:
      sprintf(local_11c,s__dj_png_0071f748,*(undefined4 *)(param_1 + 8));
      break;
    case 5:
      sprintf(local_11c,s__dh_png_0071f740,*(undefined4 *)(param_1 + 8));
    }
  }
  local_128 = FUN_004a0630(local_11c);
  local_124 = (void *)0x0;
  if (*(int *)(&DAT_007a8838 + local_128 * 4) != 0) {
    local_124 = (void *)FUN_004684a0(local_11c,&local_120,0);
  }
  if (local_124 == (void *)0x0) {
    local_124 = (void *)FUN_004684a0(local_11c,&local_120,0);
  }
  if (local_124 == (void *)0x0) {
    if (*(int *)(param_1 + 0xc) == 1) {
      sprintf(local_11c,s_ge_d_png_0071f760,*(undefined4 *)(param_1 + 8));
    }
    else {
      sprintf(local_11c,s__d_png_0071f76c,*(undefined4 *)(param_1 + 8));
    }
    iVar1 = FUN_004a0630(local_11c);
    if (*(int *)(&DAT_007a8838 + iVar1 * 4) != 0) {
      local_124 = (void *)FUN_004684a0(local_11c,&local_120,0);
    }
    if (local_124 == (void *)0x0) {
      local_124 = (void *)FUN_004684a0(local_11c,&local_120,0);
    }
  }
  if (local_124 != (void *)0x0) {
    if (*(char *)((int)local_124 + 3) == 'X') {
      *(undefined1 *)((int)local_124 + 3) = 0x47;
      FUN_00579ca0((int)local_124 + 4,local_120 + -4);
    }
    FUN_00546250(local_124,local_120,&local_130,&local_14,&local_10,local_8,local_18);
    pvVar2 = operator_new__(local_14 * local_10 * 2 + 8);
    *(void **)(param_1 + 4) = pvVar2;
    **(undefined2 **)(param_1 + 4) = (undefined2)local_14;
    *(undefined2 *)(*(int *)(param_1 + 4) + 2) = (undefined2)local_10;
    local_12c = local_130;
    local_c = 0;
    *(undefined2 *)(*(int *)(param_1 + 4) + 6) = 0;
    *(undefined2 *)(*(int *)(param_1 + 4) + 4) = 0;
    for (local_138 = 0; local_138 < local_10; local_138 = local_138 + 1) {
      for (local_13c = 0; local_13c < local_14; local_13c = local_13c + 1) {
        *(ushort *)(*(int *)(param_1 + 4) + 8 + local_c * 2) =
             (ushort)(((int)(uint)*local_12c >> 3) << 10) |
             (ushort)(((int)(uint)local_12c[1] >> 3) << 5) | (ushort)((int)(uint)local_12c[2] >> 3);
        local_c = local_c + 1;
        local_12c = local_12c + 3;
      }
    }
    if (local_130 != (byte *)0x0) {
      operator_delete(local_130);
      local_130 = (byte *)0x0;
    }
    if ((DAT_007a226c != '\0') && (*(int *)(param_1 + 4) != 0)) {
      FUN_005493a0(*(undefined4 *)(param_1 + 4));
    }
    free(local_124);
  }
  FUN_006ccf30();
  return;
}



/* ===== 579ca0  FUN_00579ca0  size=77 ===== */

void FUN_00579ca0(int param_1,int param_2)

{
  undefined4 local_c;
  
  while (local_c = param_2 + -1, 0 < local_c) {
    *(byte *)(param_1 + local_c) =
         *(byte *)(param_1 + local_c) ^ *(byte *)(param_1 + local_c + -1) ^ 0x52;
    param_2 = local_c;
  }
  return;
}



/* ===== 579cf0  FUN_00579cf0  size=116 ===== */

uint FUN_00579cf0(void)

{
  uint in_EAX;
  uint uVar1;
  
  if ((DAT_007a83fc == (int *)0x0) ||
     (in_EAX = (**(code **)(*DAT_007a83fc + 0x6c))(DAT_007a83fc), in_EAX != 0)) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = 0;
  if ((DAT_007a83f0 != (int *)0x0) &&
     (uVar1 = (**(code **)(*DAT_007a83f0 + 0x6c))(DAT_007a83f0), uVar1 == 0)) {
    uVar1 = 0;
    if ((DAT_007a83f8 != (int *)0x0) &&
       (uVar1 = (**(code **)(*DAT_007a83f8 + 0x6c))(DAT_007a83f8), uVar1 == 0)) {
      return 1;
    }
    return uVar1 & 0xffffff00;
  }
  return uVar1 & 0xffffff00;
}



/* ===== 579d70  FUN_00579d70  size=188 ===== */

int * __fastcall FUN_00579d70(int *param_1)

{
  void *pvVar1;
  CRegKey *this;
  int *unaff_FS_OFFSET;
  undefined4 local_28;
  CAtlTransactionManager *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2ffb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new__(0x5d50);
  *param_1 = (int)pvVar1;
  for (local_14 = (CAtlTransactionManager *)0x0; (int)local_14 < 0x1754; local_14 = local_14 + 1) {
    this = operator_new(0xc);
    local_8 = 0;
    if (this == (CRegKey *)0x0) {
      local_28 = 0;
    }
    else {
      local_28 = ATL::CRegKey::CRegKey(this,local_14);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(*param_1 + (int)local_14 * 4) = local_28;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 579e30  FUN_00579e30  size=188 ===== */

int * __fastcall FUN_00579e30(int *param_1)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_28;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f302b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new__(0x1864);
  *param_1 = (int)pvVar1;
  for (local_14 = 0; local_14 < 0x619; local_14 = local_14 + 1) {
    pvVar1 = operator_new(0x10);
    local_8 = 0;
    if (pvVar1 == (void *)0x0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_005794c0(local_14);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(*param_1 + local_14 * 4) = local_28;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 579ef0  FUN_00579ef0  size=164 ===== */

void __fastcall FUN_00579ef0(int *param_1)

{
  undefined4 *puVar1;
  int local_8;
  
  if (*param_1 != 0) {
    for (local_8 = 0; local_8 < 0x1754; local_8 = local_8 + 1) {
      if (*(int *)(*param_1 + local_8 * 4) != 0) {
        puVar1 = *(undefined4 **)(*param_1 + local_8 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        *(undefined4 *)(*param_1 + local_8 * 4) = 0;
      }
    }
    operator_delete__((void *)*param_1);
    *param_1 = 0;
  }
  return;
}



/* ===== 579fa0  FUN_00579fa0  size=164 ===== */

void __fastcall FUN_00579fa0(int *param_1)

{
  undefined4 *puVar1;
  int local_8;
  
  if (*param_1 != 0) {
    for (local_8 = 0; local_8 < 0x619; local_8 = local_8 + 1) {
      if (*(int *)(*param_1 + local_8 * 4) != 0) {
        puVar1 = *(undefined4 **)(*param_1 + local_8 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        *(undefined4 *)(*param_1 + local_8 * 4) = 0;
      }
    }
    operator_delete__((void *)*param_1);
    *param_1 = 0;
  }
  return;
}



/* ===== 57a050  FUN_0057a050  size=137 ===== */

undefined4 * __thiscall
FUN_0057a050(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char *pcVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3058;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071f800;
  pcVar1 = _strdup(param_2);
  param_1[3] = pcVar1;
  param_1[0x1a] = param_3;
  param_1[0x1b] = param_4;
  param_1[0x1c] = param_5;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 57a0e0  FUN_0057a0e0  size=44 ===== */

void * __thiscall FUN_0057a0e0(void *param_1,uint param_2)

{
  FUN_0057a110();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 57a110  FUN_0057a110  size=100 ===== */

void __fastcall FUN_0057a110(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f3088;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071f800;
  local_8 = 0;
  free((void *)param_1[3]);
  local_8 = 0xffffffff;
  FUN_0041b850(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 57a180  FUN_0057a180  size=13 ===== */

void FUN_0057a180(void)

{
  return;
}



/* ===== 57a190  FUN_0057a190  size=13 ===== */

void FUN_0057a190(void)

{
  return;
}



/* ===== 57a1a0  FUN_0057a1a0  size=13 ===== */

void FUN_0057a1a0(void)

{
  return;
}



/* ===== 57a1b0  FUN_0057a1b0  size=268 ===== */

void __thiscall FUN_0057a1b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x68) == -5) {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),param_2,param_3,DAT_00762a98,1);
  }
  else if (*(int *)(param_1 + 0x68) == -4) {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),param_2,param_3,DAT_00762a8c,1);
  }
  else if (*(int *)(param_1 + 0x68) == -3) {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),param_2,param_3,DAT_00762a98,1);
  }
  else if (*(int *)(param_1 + 0x68) == -1) {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),param_2,param_3,DAT_00762a6c,1);
  }
  else {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),param_2,param_3,DAT_00762a7c,1);
  }
  return;
}



/* ===== 57a2c0  FUN_0057a2c0  size=17 ===== */

undefined4 __fastcall FUN_0057a2c0(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ===== 57a2e0  FUN_0057a2e0  size=146 ===== */

undefined4 * __thiscall
FUN_0057a2e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f30b8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,0xc,0xc,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071f824;
  param_1[0x1c] = 0xffffffff;
  FUN_004be450(0x400);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 57a380  FUN_0057a380  size=44 ===== */

void * __thiscall FUN_0057a380(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 57a3b0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f30e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004be3a0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 57a400  FUN_0057a400  size=150 ===== */

void FUN_0057a400(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f311b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x74);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_0057a050(param_1,param_2,param_3,param_4);
  }
  local_8 = 0xffffffff;
  FUN_004be540(local_24);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 57a4a0  FUN_0057a4a0  size=485 ===== */

void __fastcall FUN_0057a4a0(int param_1)

{
  char *_Source;
  size_t sVar1;
  uint local_98;
  char local_94 [132];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    local_c = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (*(char *)(local_c + 8) != '\0') {
      if ((*(int *)(local_c + 0x68) == -5) && (DAT_009dfe00 != 0)) {
        FUN_00566ee0(&DAT_0071f794,0x2c,DAT_009dfe00,local_8);
        FUN_005a9c50(DAT_009dfdf4);
        DAT_00780878 = 1;
        DAT_009dfe00 = 0;
      }
      else if (((*(int *)(local_c + 0x68) == -2) || (*(int *)(local_c + 0x68) == -3)) ||
              (*(int *)(local_c + 0x68) == -4)) {
        FUN_0042bd30(*(undefined4 *)(local_c + 0x6c));
      }
      else {
        if ((*(int *)(local_c + 0x68) == -99) || (*(int *)(local_c + 0x68) == -0x58)) {
          _Source = (char *)FUN_0057a2c0();
          strcpy(local_94,_Source);
          local_98 = 0;
          goto LAB_0057a5c8;
        }
        if (-1 < *(int *)(local_c + 0x68)) {
          FUN_00566ee0(&DAT_0071f7a0,0x32,*(undefined4 *)(local_c + 0x68),
                       *(undefined4 *)(local_c + 0x6c),*(undefined4 *)(local_c + 0x70));
          DAT_00780878 = 1;
        }
      }
      break;
    }
  }
LAB_0057a677:
  FUN_006ccf30();
  return;
LAB_0057a5c8:
  sVar1 = strlen(local_94);
  if (sVar1 <= local_98) goto LAB_0057a604;
  if (local_94[local_98] == ' ') {
    local_94[local_98] = '\0';
    goto LAB_0057a604;
  }
  local_98 = local_98 + 1;
  goto LAB_0057a5c8;
LAB_0057a604:
  FUN_00566ee0(&DAT_0071f798,0x90,local_94);
  FUN_00566ee0(&DAT_0071f79c,0x31,local_94);
  DAT_00780878 = 1;
  goto LAB_0057a677;
}



/* ===== 57a690  FUN_0057a690  size=200 ===== */

void __fastcall FUN_0057a690(int param_1)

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



/* ===== 57a760  FUN_0057a760  size=204 ===== */

void __fastcall FUN_0057a760(int param_1)

{
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00414220(0x19,0x28);
  FUN_0041dea0(local_18,&stack0x00000004);
  for (local_10 = *(int *)(param_1 + 0x28);
      (local_10 < *(int *)(param_1 + 0x2c) && (local_10 < *(int *)(param_1 + 0x28) + 0x14));
      local_10 = local_10 + 1) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 8) != '\0') {
      FUN_00547870(DAT_007a83f0,local_c,local_8,0xba,*(undefined4 *)(param_1 + 0x24),
                   &PTR_IMAGE_NT_HEADERS32_009e1eb0);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_10 * 4) + 4))(local_c,local_8);
    local_8 = local_8 + *(int *)(param_1 + 0x24);
  }
  return;
}



/* ===== 57a830  FUN_0057a830  size=231 ===== */

void __thiscall FUN_0057a830(int param_1,char *param_2)

{
  undefined4 *puVar1;
  char *_Str1;
  int iVar2;
  char *_Str2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return;
    }
    _Str2 = param_2;
    _Str1 = (char *)FUN_0057a2c0();
    iVar2 = strcmp(_Str1,_Str2);
    if (iVar2 == 0) break;
    local_8 = local_8 + 1;
  }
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
  return;
}



/* ===== 57a920  FUN_0057a920  size=1371 ===== */

void __thiscall FUN_0057a920(int *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  char cVar2;
  char *pcVar3;
  size_t sVar4;
  int local_1bc;
  uint local_1b8;
  char local_1b4 [132];
  uint local_130;
  char local_12c [132];
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  char local_94 [128];
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0x102e) {
    for (local_8 = 0; (int)local_8 < param_1[0xb]; local_8 = local_8 + 1) {
      if (*(char *)(*(int *)(param_1[0x16] + local_8 * 4) + 8) != '\0') {
        local_c = *(int *)(param_1[0x16] + local_8 * 4);
        if (*(int *)(local_c + 0x68) == -99) {
          pcVar3 = (char *)FUN_0057a2c0();
          strcpy(local_94,pcVar3);
          local_98 = 0;
          goto LAB_0057a9d7;
        }
        if (*(int *)(local_c + 0x68) == -0x58) {
          puVar1 = *(undefined4 **)(param_1[0x16] + local_8 * 4);
          if (puVar1 != (undefined4 *)0x0) {
            (**(code **)*puVar1)(1);
          }
          local_9c = (param_1[0xb] - local_8) + -1;
          if (0 < local_9c) {
            memmove((void *)(param_1[0x16] + local_8 * 4),(void *)(param_1[0x16] + 4 + local_8 * 4),
                    local_9c * 4);
          }
          param_1[0xb] = param_1[0xb] + -1;
          local_8 = local_8 - 1;
        }
      }
    }
    goto LAB_0057abad;
  }
  if (param_2 == 0x106b) {
    if (((param_3 & 0x4000) != 0) && (cVar2 = FUN_005a9600(DAT_009dfde4), cVar2 != '\0')) {
      for (local_a0 = 0; local_a0 < *(int *)(DAT_009dfde8 + 0x2c); local_a0 = local_a0 + 1) {
        *(undefined1 *)(*(int *)(*(int *)(DAT_009dfde8 + 0x58) + local_a0 * 4) + 8) = 1;
      }
      goto LAB_0057ae6b;
    }
    for (local_a4 = 0; local_a4 < param_1[0xb]; local_a4 = local_a4 + 1) {
      if (*(char *)(*(int *)(param_1[0x16] + local_a4 * 4) + 8) != '\0') {
        local_a8 = *(int *)(param_1[0x16] + local_a4 * 4);
        if (*(int *)(local_a8 + 0x68) == -99) {
          pcVar3 = (char *)FUN_0057a2c0();
          strcpy(local_12c,pcVar3);
          local_130 = 0;
          while (sVar4 = strlen(local_12c), local_130 < sVar4) {
            if (local_12c[local_130] == ' ') {
              local_12c[local_130] = '\0';
              break;
            }
            local_130 = local_130 + 1;
          }
          FUN_00416cb0(local_12c);
          *(undefined1 *)(*(int *)(param_1[0x16] + local_a4 * 4) + 8) = 0;
        }
        if (*(int *)(local_a8 + 0x68) == -0x58) {
          pcVar3 = (char *)FUN_0057a2c0();
          strcpy(local_1b4,pcVar3);
          local_1b8 = 0;
          goto LAB_0057ad91;
        }
      }
    }
    goto LAB_0057adee;
  }
  goto LAB_0057ae01;
LAB_0057a9d7:
  sVar4 = strlen(local_94);
  if (sVar4 <= local_8) goto LAB_0057aa10;
  if (local_94[local_98] == ' ') {
    local_94[local_98] = '\0';
    goto LAB_0057aa10;
  }
  local_98 = local_98 + 1;
  goto LAB_0057a9d7;
LAB_0057ad91:
  sVar4 = strlen(local_1b4);
  if (sVar4 <= local_1b8) goto LAB_0057adcd;
  if (local_1b4[local_1b8] == ' ') {
    local_1b4[local_1b8] = '\0';
    goto LAB_0057adcd;
  }
  local_1b8 = local_1b8 + 1;
  goto LAB_0057ad91;
LAB_0057adcd:
  (**(code **)(*DAT_007ab200 + 0x74))(local_1b4);
LAB_0057adee:
  (**(code **)(*param_1 + 0x28))();
  goto LAB_0057ae01;
LAB_0057aa10:
  FUN_00566ee0(&PTR_DAT_0071f7a8,0x29,1,local_94);
  puVar1 = *(undefined4 **)(param_1[0x16] + local_8 * 4);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
  }
  local_10 = (param_1[0xb] - local_8) + -1;
  if (0 < local_10) {
    memmove((void *)(param_1[0x16] + local_8 * 4),(void *)(param_1[0x16] + 4 + local_8 * 4),
            local_10 * 4);
  }
  param_1[0xb] = param_1[0xb] + -1;
LAB_0057abad:
  (**(code **)(*param_1 + 0x28))();
LAB_0057ae01:
  if (param_2 == 0x106d) {
    for (local_1bc = 0; local_1bc < *(int *)(DAT_009dfde8 + 0x2c); local_1bc = local_1bc + 1) {
      *(char *)(*(int *)(*(int *)(DAT_009dfde8 + 0x58) + local_1bc * 4) + 8) =
           '\x01' - (*(char *)(*(int *)(*(int *)(DAT_009dfde8 + 0x58) + local_1bc * 4) + 8) != '\0')
      ;
    }
  }
LAB_0057ae6b:
  FUN_006ccf30();
  return;
}



/* ===== 57ae80  FUN_0057ae80  size=407 ===== */

void FUN_0057ae80(void)

{
  int iVar1;
  char cVar2;
  char *_Source;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_9c;
  int local_94;
  char local_8c [128];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_009dfde4 != 0) {
    cVar2 = FUN_005a9600(DAT_009dfde4);
    iVar1 = DAT_009dfde8;
    if (cVar2 != '\0') {
      local_8 = 0;
      for (local_94 = 0; local_94 < *(int *)(iVar1 + 0x2c); local_94 = local_94 + 1) {
        if ((*(char *)(*(int *)(*(int *)(iVar1 + 0x58) + local_94 * 4) + 8) != '\0') &&
           (*(int *)(*(int *)(*(int *)(iVar1 + 0x58) + local_94 * 4) + 0x68) == -0x58)) {
          _Source = (char *)FUN_0057a2c0();
          strcpy(local_8c,_Source);
          local_9c = 0;
          while( true ) {
            sVar3 = strlen(local_8c);
            if (sVar3 <= local_9c) break;
            if (local_8c[local_9c] == ' ') {
              local_8c[local_9c] = '\0';
              break;
            }
            local_9c = local_9c + 1;
          }
          local_8 = local_8 + 1;
          FUN_00566ee0(&DAT_0071f7ac,0x4f,local_8c,0xb);
        }
      }
      if (local_8 == 0) {
        uVar8 = 0xffffffff;
        uVar7 = 0xffffffff;
        uVar5 = DAT_00762ac0;
        uVar6 = DAT_00762a98;
        uVar4 = FUN_004021a0(0x418);
        FUN_00436e60(uVar4,uVar5,uVar6,uVar7,uVar8);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 57b020  FUN_0057b020  size=242 ===== */

void FUN_0057b020(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_210;
  char local_20c [512];
  uint local_c;
  FILE *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_005a9600(DAT_009dfde4);
  if (cVar1 != '\0') {
    local_8 = fopen(s_check_list_txt_0071f7b4,&DAT_0071f7b0);
    for (local_210 = 0; local_210 < *(int *)(DAT_009dfde8 + 0x2c); local_210 = local_210 + 1) {
      sprintf(local_20c,&DAT_0071f7c4,
              *(undefined4 *)(*(int *)(*(int *)(DAT_009dfde8 + 0x58) + local_210 * 4) + 0xc));
      fprintf(local_8,local_20c);
    }
    fclose(local_8);
    uVar6 = 0xffffffff;
    uVar5 = 0xffffffff;
    uVar3 = DAT_00762ac0;
    uVar4 = DAT_00762a98;
    uVar2 = FUN_004021a0(0x419);
    FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
  }
  FUN_006ccf30();
  return;
}



/* ===== 57b120  FUN_0057b120  size=242 ===== */

void FUN_0057b120(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_210;
  char local_20c [512];
  uint local_c;
  FILE *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_005a9600(DAT_009dfdec);
  if (cVar1 != '\0') {
    local_8 = fopen(s_black_list_txt_0071f7cc,&DAT_0071f7c8);
    for (local_210 = 0; local_210 < *(int *)(DAT_009dfdf0 + 0x2c); local_210 = local_210 + 1) {
      sprintf(local_20c,&DAT_0071f7dc,
              *(undefined4 *)(*(int *)(*(int *)(DAT_009dfdf0 + 0x58) + local_210 * 4) + 0xc));
      fprintf(local_8,local_20c);
    }
    fclose(local_8);
    uVar6 = 0xffffffff;
    uVar5 = 0xffffffff;
    uVar3 = DAT_00762ac0;
    uVar4 = DAT_00762a98;
    uVar2 = FUN_004021a0(0x6cc);
    FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
  }
  FUN_006ccf30();
  return;
}



/* ===== 57b220  FUN_0057b220  size=437 ===== */

void FUN_0057b220(void)

{
  int iVar1;
  char cVar2;
  char *_Source;
  size_t sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_a0;
  int local_98;
  int local_94;
  char local_8c [128];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  if (DAT_009dfde4 != 0) {
    cVar2 = FUN_005a9600(DAT_009dfde4);
    if (cVar2 != '\0') {
      local_94 = DAT_009dfde8;
      goto LAB_0057b278;
    }
  }
  local_94 = DAT_009dfdf0;
LAB_0057b278:
  local_98 = 0;
  do {
    if (*(int *)(local_94 + 0x2c) <= local_98) {
      if (local_8 == 0) {
        uVar8 = 0xffffffff;
        uVar7 = 0xffffffff;
        uVar5 = DAT_00762ac0;
        uVar6 = DAT_00762a98;
        uVar4 = FUN_004021a0(0x41a);
        FUN_00436e60(uVar4,uVar5,uVar6,uVar7,uVar8);
      }
      FUN_006ccf30();
      return;
    }
    if ((*(char *)(*(int *)(*(int *)(local_94 + 0x58) + local_98 * 4) + 8) != '\0') &&
       ((iVar1 = *(int *)(*(int *)(local_94 + 0x58) + local_98 * 4), *(int *)(iVar1 + 0x68) == -0x58
        || (*(int *)(iVar1 + 0x68) == -99)))) {
      local_8 = local_8 + 1;
      _Source = (char *)FUN_0057a2c0();
      strcpy(local_8c,_Source);
      local_a0 = 0;
      while( true ) {
        sVar3 = strlen(local_8c);
        if (sVar3 <= local_a0) break;
        if (local_8c[local_a0] == ' ') {
          local_8c[local_a0] = '\0';
          break;
        }
        local_a0 = local_a0 + 1;
      }
      FUN_00566ee0(&DAT_0071f7e0,0x4f,local_8c,0);
    }
    local_98 = local_98 + 1;
  } while( true );
}



/* ===== 57b3e0  FUN_0057b3e0  size=438 ===== */

void FUN_0057b3e0(void)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  uint local_120;
  char local_11c [132];
  uint local_98;
  char local_94 [132];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((DAT_009dfdec != 0) && (DAT_009dfde8 != 0)) {
    cVar1 = FUN_005a9600(DAT_009dfdec);
    if (cVar1 != '\0') {
      for (local_8 = 0; local_8 < *(int *)(DAT_009dfdf0 + 0x2c); local_8 = local_8 + 1) {
        local_c = *(int *)(*(int *)(DAT_009dfdf0 + 0x58) + local_8 * 4);
        if (*(int *)(local_c + 0x68) == -99) {
          pcVar2 = (char *)FUN_0057a2c0();
          strcpy(local_94,pcVar2);
          local_98 = 0;
          while( true ) {
            sVar3 = strlen(local_94);
            if (sVar3 <= local_98) break;
            if (local_94[local_98] == ' ') {
              local_94[local_98] = '\0';
              break;
            }
            local_98 = local_98 + 1;
          }
          FUN_00416cb0(local_94);
        }
        else if (*(int *)(local_c + 0x68) == -0x58) {
          pcVar2 = (char *)FUN_0057a2c0();
          strcpy(local_11c,pcVar2);
          local_120 = 0;
          goto LAB_0057b52b;
        }
      }
    }
  }
LAB_0057b588:
  FUN_006ccf30();
  return;
LAB_0057b52b:
  sVar3 = strlen(local_11c);
  if (sVar3 <= local_120) goto LAB_0057b567;
  if (local_11c[local_120] == ' ') {
    local_11c[local_120] = '\0';
    goto LAB_0057b567;
  }
  local_120 = local_120 + 1;
  goto LAB_0057b52b;
LAB_0057b567:
  (**(code **)(*DAT_007ab200 + 0x74))(local_11c);
  goto LAB_0057b588;
}



/* ===== 57b5a0  FUN_0057b5a0  size=113 ===== */

void FUN_0057b5a0(void)

{
  char cVar1;
  
  cVar1 = FUN_005a9600(DAT_009dfdf4);
  if (cVar1 != '\0') {
    FUN_005a9c50(DAT_009dfdf4);
  }
  cVar1 = FUN_005a9600(DAT_009dfdec);
  if (cVar1 != '\0') {
    FUN_005a9c50(DAT_009dfdec);
  }
  cVar1 = FUN_005a9600(DAT_009dfde4);
  if (cVar1 != '\0') {
    FUN_005a9c50(DAT_009dfde4);
  }
  return;
}



/* ===== 57b620  FUN_0057b620  size=38 ===== */

void FUN_0057b620(undefined4 param_1)

{
  if (DAT_007a9128 != 0) {
    *(undefined4 *)(*(int *)(DAT_009dfdf4 + 8) + 0x28) = param_1;
  }
  return;
}



/* ===== 57b650  FUN_0057b650  size=38 ===== */

void FUN_0057b650(undefined4 param_1)

{
  if (DAT_007a9128 != 0) {
    *(undefined4 *)(*(int *)(DAT_009dfdec + 8) + 0x28) = param_1;
  }
  return;
}



/* ===== 57b680  FUN_0057b680  size=38 ===== */

void FUN_0057b680(undefined4 param_1)

{
  if (DAT_007a9128 != 0) {
    *(undefined4 *)(*(int *)(DAT_009dfde4 + 8) + 0x28) = param_1;
  }
  return;
}



/* ===== 57b6b0  FUN_0057b6b0  size=289 ===== */

void FUN_0057b6b0(int *param_1)

{
  char cVar1;
  
  if (param_1 != (int *)0x0) {
    if (DAT_009dfdf4 != 0) {
      cVar1 = FUN_005a9600(DAT_009dfdf4);
      if (cVar1 != '\0') {
        *(int *)(*(int *)(DAT_009dfdf4 + 0x10) + 0x14) =
             *(int *)(*(int *)(DAT_009dfdf4 + 0x10) + 0x14) + *param_1;
        *(int *)(*(int *)(DAT_009dfdf4 + 0x10) + 0x18) =
             *(int *)(*(int *)(DAT_009dfdf4 + 0x10) + 0x18) + param_1[1];
      }
    }
    if (DAT_009dfdec != 0) {
      cVar1 = FUN_005a9600(DAT_009dfdec);
      if (cVar1 != '\0') {
        *(int *)(*(int *)(DAT_009dfdec + 0x10) + 0x14) =
             *(int *)(*(int *)(DAT_009dfdec + 0x10) + 0x14) + *param_1;
        *(int *)(*(int *)(DAT_009dfdec + 0x10) + 0x18) =
             *(int *)(*(int *)(DAT_009dfdec + 0x10) + 0x18) + param_1[1];
      }
    }
    if (DAT_009dfde4 != 0) {
      cVar1 = FUN_005a9600(DAT_009dfde4);
      if (cVar1 != '\0') {
        *(int *)(*(int *)(DAT_009dfde4 + 0x10) + 0x14) =
             *(int *)(*(int *)(DAT_009dfde4 + 0x10) + 0x14) + *param_1;
        *(int *)(*(int *)(DAT_009dfde4 + 0x10) + 0x18) =
             *(int *)(*(int *)(DAT_009dfde4 + 0x10) + 0x18) + param_1[1];
      }
    }
  }
  return;
}



/* ===== 57b7e0  FUN_0057b7e0  size=3913 ===== */

undefined4 * __thiscall FUN_0057b7e0(undefined4 *param_1,undefined4 param_2,int param_3)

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
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3208;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071f88c;
  piVar2 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  uVar3 = FUN_00424970(uVar1);
  param_1[5] = uVar3;
  piVar2 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  uVar3 = FUN_004249a0();
  param_1[6] = uVar3;
  if ((DAT_007aadb9 == '\0') || (DAT_007aadb9 == '\x04')) {
    if (param_3 == DAT_009dfde8) {
      pvVar4 = operator_new(0x1c);
      local_8._0_1_ = 1;
      if (pvVar4 == (void *)0x0) {
        local_134 = 0;
      }
      else {
        local_134 = FUN_00443980(5,0x13,0xffffffff);
      }
      param_1[4] = local_134;
    }
    else if (param_3 == DAT_009dfdf0) {
      pvVar4 = operator_new(0x1c);
      local_8._0_1_ = 2;
      if (pvVar4 == (void *)0x0) {
        local_138 = 0;
      }
      else {
        local_138 = FUN_00443980(6,0x13,0xffffffff);
      }
      param_1[4] = local_138;
    }
    else {
      pvVar4 = operator_new(0x1c);
      local_8._0_1_ = 3;
      if (pvVar4 == (void *)0x0) {
        local_13c = 0;
      }
      else {
        local_13c = FUN_00443980(3,0x13,0xffffffff);
      }
      param_1[4] = local_13c;
    }
  }
  else {
    pvVar4 = operator_new(0x1c);
    local_8._0_1_ = 4;
    if (pvVar4 == (void *)0x0) {
      local_140 = 0;
    }
    else {
      local_140 = FUN_00443980(3,0x13,0xffffffff);
    }
    param_1[4] = local_140;
  }
  local_8._0_1_ = 0;
  pvVar4 = operator_new(0x4c);
  local_8._0_1_ = 5;
  if (pvVar4 == (void *)0x0) {
    local_144 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar17 = 0;
    uVar16 = 3;
    uVar14 = 0;
    pcVar13 = FUN_0057b5a0;
    uVar12 = 0;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar12);
    uVar12 = *(undefined4 *)(*piVar2 + 8);
    uVar11 = 0;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar11);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar12);
    uVar12 = puVar5[1];
    uVar11 = *puVar5;
    uVar10 = 0;
    FUN_004289c0(3);
    puVar5 = (undefined4 *)FUN_004289a0(uVar10);
    local_144 = FUN_004fe430(*(undefined4 *)*puVar5,uVar11,uVar12,pcVar13,uVar14,uVar16,uVar17,uVar3
                            );
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_144);
  if (param_3 == DAT_009dfdf8) {
    pvVar4 = operator_new(0x78);
    local_8._0_1_ = 6;
    if (pvVar4 == (void *)0x0) {
      local_148 = 0;
    }
    else {
      uVar3 = param_1[4];
      uVar18 = 3;
      pcVar13 = FUN_0057b620;
      uVar15 = 0;
      uVar12 = 4;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar12);
      uVar12 = *(undefined4 *)*puVar5;
      uVar11 = 2;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar11);
      uVar11 = *(undefined4 *)(*piVar2 + 8);
      uVar10 = 2;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar10);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar11);
      uVar11 = puVar5[1];
      uVar10 = *puVar5;
      uVar14 = 2;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar14);
      uVar14 = *(undefined4 *)*puVar5;
      uVar16 = 3;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)(*piVar2 + 8);
      uVar17 = 3;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar17);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
      uVar16 = puVar5[1];
      uVar17 = *puVar5;
      uVar9 = 3;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar9);
      uVar9 = *(undefined4 *)*puVar5;
      uVar8 = 1;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar8);
      uVar8 = *(undefined4 *)(*piVar2 + 8);
      uVar7 = 1;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar7);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
      uVar8 = puVar5[1];
      uVar7 = *puVar5;
      uVar6 = 1;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar6);
      local_148 = FUN_005005a0(*(undefined4 *)*puVar5,uVar7,uVar8,uVar9,uVar17,uVar16,uVar14,uVar10,
                               uVar11,uVar12,uVar15,pcVar13,uVar18,uVar3);
    }
    local_14 = local_148;
  }
  else if (param_3 == DAT_009dfdf0) {
    pvVar4 = operator_new(0x78);
    local_8._0_1_ = 7;
    if (pvVar4 == (void *)0x0) {
      local_14c = 0;
    }
    else {
      uVar3 = param_1[4];
      uVar18 = 3;
      pcVar13 = FUN_0057b650;
      uVar15 = 0;
      uVar12 = 4;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar12);
      uVar12 = *(undefined4 *)*puVar5;
      uVar11 = 2;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar11);
      uVar11 = *(undefined4 *)(*piVar2 + 8);
      uVar10 = 2;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar10);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar11);
      uVar11 = puVar5[1];
      uVar10 = *puVar5;
      uVar14 = 2;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar14);
      uVar14 = *(undefined4 *)*puVar5;
      uVar16 = 3;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)(*piVar2 + 8);
      uVar17 = 3;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar17);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
      uVar16 = puVar5[1];
      uVar17 = *puVar5;
      uVar9 = 3;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar9);
      uVar9 = *(undefined4 *)*puVar5;
      uVar8 = 1;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar8);
      uVar8 = *(undefined4 *)(*piVar2 + 8);
      uVar7 = 1;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar7);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
      uVar8 = puVar5[1];
      uVar7 = *puVar5;
      uVar6 = 1;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar6);
      local_14c = FUN_005005a0(*(undefined4 *)*puVar5,uVar7,uVar8,uVar9,uVar17,uVar16,uVar14,uVar10,
                               uVar11,uVar12,uVar15,pcVar13,uVar18,uVar3);
    }
    local_14 = local_14c;
  }
  else if (param_3 == DAT_009dfde8) {
    pvVar4 = operator_new(0x78);
    local_8._0_1_ = 8;
    if (pvVar4 == (void *)0x0) {
      local_150 = 0;
    }
    else {
      uVar3 = param_1[4];
      uVar18 = 3;
      pcVar13 = FUN_0057b680;
      uVar15 = 0;
      uVar12 = 4;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar12);
      uVar12 = *(undefined4 *)*puVar5;
      uVar11 = 2;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar11);
      uVar11 = *(undefined4 *)(*piVar2 + 8);
      uVar10 = 2;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar10);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar11);
      uVar11 = puVar5[1];
      uVar10 = *puVar5;
      uVar14 = 2;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar14);
      uVar14 = *(undefined4 *)*puVar5;
      uVar16 = 3;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)(*piVar2 + 8);
      uVar17 = 3;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar17);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
      uVar16 = puVar5[1];
      uVar17 = *puVar5;
      uVar9 = 3;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar9);
      uVar9 = *(undefined4 *)*puVar5;
      uVar8 = 1;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar8);
      uVar8 = *(undefined4 *)(*piVar2 + 8);
      uVar7 = 1;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar7);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
      uVar8 = puVar5[1];
      uVar7 = *puVar5;
      uVar6 = 1;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar6);
      local_150 = FUN_005005a0(*(undefined4 *)*puVar5,uVar7,uVar8,uVar9,uVar17,uVar16,uVar14,uVar10,
                               uVar11,uVar12,uVar15,pcVar13,uVar18,uVar3);
    }
    local_14 = local_150;
  }
  else {
    pvVar4 = operator_new(0x78);
    local_8._0_1_ = 9;
    if (pvVar4 == (void *)0x0) {
      local_154 = 0;
    }
    else {
      uVar3 = param_1[4];
      uVar18 = 3;
      pcVar13 = FUN_0057b680;
      uVar15 = 0;
      uVar12 = 4;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar12);
      uVar12 = *(undefined4 *)*puVar5;
      uVar11 = 2;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar11);
      uVar11 = *(undefined4 *)(*piVar2 + 8);
      uVar10 = 2;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar10);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar11);
      uVar11 = puVar5[1];
      uVar10 = *puVar5;
      uVar14 = 2;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar14);
      uVar14 = *(undefined4 *)*puVar5;
      uVar16 = 3;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar16);
      uVar16 = *(undefined4 *)(*piVar2 + 8);
      uVar17 = 3;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar17);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar16);
      uVar16 = puVar5[1];
      uVar17 = *puVar5;
      uVar9 = 3;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar9);
      uVar9 = *(undefined4 *)*puVar5;
      uVar8 = 1;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar8);
      uVar8 = *(undefined4 *)(*piVar2 + 8);
      uVar7 = 1;
      FUN_004289c0(3);
      piVar2 = (int *)FUN_004289a0(uVar7);
      puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
      uVar8 = puVar5[1];
      uVar7 = *puVar5;
      uVar6 = 1;
      FUN_004289c0(3);
      puVar5 = (undefined4 *)FUN_004289a0(uVar6);
      local_154 = FUN_005005a0(*(undefined4 *)*puVar5,uVar7,uVar8,uVar9,uVar17,uVar16,uVar14,uVar10,
                               uVar11,uVar12,uVar15,pcVar13,uVar18,uVar3);
    }
    local_14 = local_154;
  }
  local_8._0_1_ = 0;
  pvVar4 = operator_new(0x88);
  local_8._0_1_ = 10;
  if (pvVar4 == (void *)0x0) {
    local_158 = 0;
  }
  else {
    uVar3 = param_1[4];
    uVar12 = param_1[6];
    uVar11 = param_1[5];
    uVar14 = 3;
    uVar10 = 0;
    pcVar13 = FUN_0057b6b0;
    puVar5 = (undefined4 *)FUN_004141e0(1,1,0xef,0x14);
    local_158 = FUN_004fda70(*puVar5,puVar5[1],puVar5[2],puVar5[3],pcVar13,uVar10,uVar14,uVar11,
                             uVar12,uVar3);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_158);
  *(undefined4 *)(local_14 + 0x50) = 0;
  *(undefined4 *)(local_14 + 0x54) = 299;
  *(undefined4 *)(local_14 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_14 + 0x5c) + 0x68) = 299;
  FUN_00443b00(2,local_14);
  if ((DAT_007aadb9 == '\0') || (DAT_007aadb9 == '\x04')) {
    if (param_3 == DAT_009dfde8) {
      pvVar4 = operator_new(0x4c);
      local_8._0_1_ = 0xb;
      if (pvVar4 == (void *)0x0) {
        local_15c = 0;
      }
      else {
        uVar3 = param_1[4];
        uVar10 = 0;
        uVar11 = 3;
        uVar12 = 0;
        pcVar13 = FUN_0057b220;
        puVar5 = (undefined4 *)FUN_00414220(param_1[5] + -0x9a,0x14);
        local_15c = FUN_004fe430(0x59c,*puVar5,puVar5[1],pcVar13,uVar12,uVar11,uVar10,uVar3);
      }
      local_8._0_1_ = 0;
      FUN_00443b00(3,local_15c);
      pvVar4 = operator_new(0x4c);
      local_8._0_1_ = 0xc;
      if (pvVar4 == (void *)0x0) {
        local_160 = 0;
      }
      else {
        uVar3 = param_1[4];
        uVar10 = 0;
        uVar11 = 3;
        uVar12 = 0;
        pcVar13 = FUN_0057b020;
        puVar5 = (undefined4 *)FUN_00414220(param_1[5] + -0x59,0x14);
        local_160 = FUN_004fe430(0x59e,*puVar5,puVar5[1],pcVar13,uVar12,uVar11,uVar10,uVar3);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00443b00(4,local_160);
    }
    else if (param_3 == DAT_009dfdf0) {
      pvVar4 = operator_new(0x4c);
      local_8._0_1_ = 0xd;
      if (pvVar4 == (void *)0x0) {
        local_164 = 0;
      }
      else {
        uVar3 = param_1[4];
        uVar10 = 0;
        uVar11 = 3;
        uVar12 = 0;
        pcVar13 = FUN_0057b220;
        puVar5 = (undefined4 *)FUN_00414220(param_1[5] + -0x9a,0x14);
        local_164 = FUN_004fe430(0x59c,*puVar5,puVar5[1],pcVar13,uVar12,uVar11,uVar10,uVar3);
      }
      local_8._0_1_ = 0;
      FUN_00443b00(3,local_164);
      pvVar4 = operator_new(0x4c);
      local_8._0_1_ = 0xe;
      if (pvVar4 == (void *)0x0) {
        local_168 = 0;
      }
      else {
        uVar3 = param_1[4];
        uVar10 = 0;
        uVar11 = 3;
        uVar12 = 0;
        pcVar13 = FUN_0057b120;
        puVar5 = (undefined4 *)FUN_00414220(param_1[5] + -0x59,0x14);
        local_168 = FUN_004fe430(0x59e,*puVar5,puVar5[1],pcVar13,uVar12,uVar11,uVar10,uVar3);
      }
      local_8._0_1_ = 0;
      FUN_00443b00(4,local_168);
      pvVar4 = operator_new(0x4c);
      local_8._0_1_ = 0xf;
      if (pvVar4 == (void *)0x0) {
        local_16c = 0;
      }
      else {
        uVar3 = param_1[4];
        uVar10 = 0;
        uVar11 = 3;
        uVar12 = 0;
        pcVar13 = FUN_0057b3e0;
        puVar5 = (undefined4 *)FUN_00414220(param_1[5] + -0xdb,0x14);
        local_16c = FUN_004fe430(0xb72,*puVar5,puVar5[1],pcVar13,uVar12,uVar11,uVar10,uVar3);
      }
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_00443b00(5,local_16c);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 57c730  FUN_0057c730  size=44 ===== */

void * __thiscall FUN_0057c730(void *param_1,uint param_2)

{
  FUN_0057c760();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 57c760  FUN_0057c760  size=148 ===== */

void __fastcall FUN_0057c760(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f3238;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071f88c;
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



/* ===== 57c800  FUN_0057c800  size=557 ===== */

void __fastcall FUN_0057c800(int param_1)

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
    piVar1 = (int *)FUN_004289c0(3);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(3);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar6 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar6,iVar5,iVar4);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(3);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(3);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar6 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar6,iVar5,iVar4,uVar2);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  uVar6 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(3);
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
  FUN_0057a760(*puVar3,puVar3[1]);
  return;
}



/* ===== 57ca30  FUN_0057ca30  size=441 ===== */

undefined4 __thiscall
FUN_0057ca30(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int local_c;
  undefined4 local_8;
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
               *(int *)(param_1 + 0x14) + *(int *)(*(int *)(param_1 + 0x10) + 0x14),
               *(int *)(param_1 + 0x18) + *(int *)(*(int *)(param_1 + 0x10) + 0x18));
  cVar1 = FUN_0041c7f0(&param_4);
  if (((cVar1 != '\0') && (DAT_007aadb4 = param_1, DAT_007a22dc == DAT_009dfdf8)) &&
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
    local_c = local_c + -0xf;
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(param_2,param_3,local_c,local_8);
    if (cVar1 == '\0') {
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
      if (param_2 == 0x201) {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 != '\0') {
          DAT_007a22dc = 0;
        }
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 57cbf0  FUN_0057cbf0  size=113 ===== */

void __fastcall FUN_0057cbf0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (-1 < *(int *)(*(int *)(param_1 + 8) + 0x28) + -1) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + -1;
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = FUN_00443b20(2);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x28);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x28);
  FUN_00443b20(2);
  FUN_004fe000(uVar3);
  return;
}



/* ===== 57cc70  FUN_0057cc70  size=122 ===== */

void __fastcall FUN_0057cc70(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)(*(int *)(param_1 + 8) + 0x28) + 1 < *(int *)(*(int *)(param_1 + 8) + 0x2c)) {
    *(int *)(*(int *)(param_1 + 8) + 0x28) = *(int *)(*(int *)(param_1 + 8) + 0x28) + 1;
  }
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = FUN_00443b20(2);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x28);
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x28);
  FUN_00443b20(2);
  FUN_004fe000(uVar3);
  return;
}



/* ===== 57ccf0  FUN_0057ccf0  size=214 ===== */

void FUN_0057ccf0(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int local_114;
  undefined2 local_110 [2];
  uchar local_10c [256];
  uint local_c;
  uchar *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  strcpy((char *)local_10c,param_1);
  local_110[0] = DAT_0071f7e4;
  local_8 = _mbstok(local_10c,(uchar *)local_110);
  FUN_00576a90(local_8);
  for (local_114 = 0; local_114 < DAT_009dfd70; local_114 = local_114 + 1) {
    pcVar1 = (char *)FUN_004021a0(local_114);
    iVar2 = atoi(pcVar1);
    pcVar1 = (char *)FUN_004021a0(iVar2);
    iVar2 = _stricmp((char *)local_8,pcVar1);
    if (iVar2 == 0) break;
  }
  FUN_006ccf30();
  return;
}



/* ===== 57cdd0  FUN_0057cdd0  size=250 ===== */

void FUN_0057cdd0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_68;
  int local_64 [3];
  char local_58 [68];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3268;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be4c0(local_14);
  sprintf(local_58,s_telBook_d_0071f7e8,param_1);
  CGlobalUtils::CGlobalUtils((CGlobalUtils *)local_64);
  local_8 = 0;
  cVar1 = FUN_00577730(local_58);
  if (cVar1 == '\0') {
    sprintf(local_58,s__s_tbl_0071f7f4,local_58);
    FUN_005770e0(local_58,0);
  }
  for (local_68 = 0; local_68 < local_64[0]; local_68 = local_68 + 1) {
    uVar5 = 0xffffffff;
    uVar4 = 0xffffffff;
    uVar3 = 0xfffffffb;
    uVar2 = FUN_004021a0(local_68);
    FUN_0057a400(uVar2,uVar3,uVar4,uVar5);
  }
  DAT_009dfe00 = param_2;
  local_8 = 0xffffffff;
  FUN_00577020();
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 57ced0  FUN_0057ced0  size=87 ===== */

undefined4 * __fastcall FUN_0057ced0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3298;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  *param_1 = &PTR_FUN_0071fb14;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 57cf30  FUN_0057cf30  size=44 ===== */

void * __thiscall FUN_0057cf30(void *param_1,uint param_2)

{
  FUN_0057cf60();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 57cf60  FUN_0057cf60  size=84 ===== */

void __fastcall FUN_0057cf60(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f32c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071fb14;
  local_8 = 0xffffffff;
  FUN_00677f60(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 57cfc0  FUN_0057cfc0  size=29 ===== */

void FUN_0057cfc0(undefined4 param_1,undefined4 param_2)

{
  FUN_00678300(param_1,param_2);
  return;
}



/* ===== 57cfe0  FUN_0057cfe0  size=1255 ===== */

void __thiscall
FUN_0057cfe0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint local_78;
  int local_6c;
  int local_4c;
  int local_1c;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x50))(2);
  if (*(char *)((int)piVar2 + 0x9d) != '\0') {
    cVar1 = (**(code **)(*piVar2 + 0x74))(&param_4);
    if (cVar1 == '\0') {
      if (param_2 == 0x201) {
        (**(code **)(*piVar2 + 0x58))(0,1,1);
        FUN_006781e0(0x201,param_3,param_4,param_5);
        return;
      }
    }
    else {
      for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
        iVar3 = (**(code **)(*piVar2 + 0x3c))(local_1c);
        iVar4 = (**(code **)(*piVar2 + 0x3c))(local_1c + 4);
        *(int *)(iVar3 + 0xdc) = DAT_00762a84;
        *(int *)(iVar4 + 0xe0) = local_1c * 2 + 0xf39;
        iVar8 = piVar2[0x24] + 2 + local_1c * 0x12;
        FUN_004141e0(piVar2[0x23] + 2,iVar8,piVar2[0x23] + 0x62,iVar8 + 0x10);
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 != '\0') {
          *(int *)(iVar3 + 0xdc) = DAT_00762a88;
          *(int *)(iVar4 + 0xe0) = *(int *)(iVar4 + 0xe0) + 1;
          if (param_2 == 0x201) {
            FUN_0057df70(local_1c);
            (**(code **)(*piVar2 + 0x58))(0,1,1);
            FUN_006781e0(0x201,param_3,param_4,param_5);
            return;
          }
        }
      }
    }
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x50))(3);
  if (*(char *)((int)piVar5 + 0x9d) != '\0') {
    cVar1 = (**(code **)(*piVar5 + 0x74))(&param_4);
    if (cVar1 == '\0') {
      if (param_2 == 0x201) {
        (**(code **)(*piVar5 + 0x58))(0,1,1);
        FUN_006781e0(0x201,param_3,param_4,param_5);
        return;
      }
    }
    else {
      for (local_4c = 0; local_4c < 0xc; local_4c = local_4c + 1) {
        iVar3 = (**(code **)(*piVar5 + 0x3c))(local_4c);
        *(int *)(iVar3 + 0xdc) = DAT_00762a84;
        iVar8 = piVar5[0x24] + 2 + local_4c * 0x12;
        FUN_004141e0(piVar5[0x23] + 2,iVar8,piVar5[0x23] + 0x62,iVar8 + 0x10);
        cVar1 = FUN_0041c7f0(&param_4);
        if ((cVar1 != '\0') && (*(int *)(iVar3 + 0xdc) = DAT_00762a88, param_2 == 0x201)) {
          FUN_0057e020(local_4c);
          (**(code **)(*piVar5 + 0x58))(0,1,1);
          FUN_006781e0(0x201,param_3,param_4,param_5);
          return;
        }
      }
    }
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x50))(4);
  if (*(char *)((int)piVar5 + 0x9d) != '\0') {
    for (local_6c = 0; local_6c < 6; local_6c = local_6c + 1) {
      piVar6 = (int *)(**(code **)(*piVar5 + 0x3c))(local_6c + 0xc);
      piVar6[0x37] = DAT_00762a84;
      cVar1 = (**(code **)(*piVar6 + 0x74))(&param_4);
      if (((cVar1 != '\0') && (piVar6[0x37] = DAT_00762a88, *(char *)((int)piVar2 + 0x9d) == '\0'))
         && (param_2 == 0x201)) {
        piVar2 = (int *)(**(code **)(*param_1 + 0x50))(3);
        piVar2[0x23] = piVar5[0x23] + piVar6[0x23] + piVar6[0x25];
        piVar2[0x24] = piVar5[0x24] + -2 + piVar6[0x24];
        for (local_78 = 0; uVar7 = FUN_004659e0(), local_78 < uVar7; local_78 = local_78 + 1) {
          iVar8 = (**(code **)(*piVar2 + 0x3c))(local_78);
          *(int *)(iVar8 + 0xdc) = DAT_00762a84;
        }
        param_1[0x72] = local_6c;
        (**(code **)(*piVar2 + 0x58))(1,1,1);
        FUN_006781e0(0x201,param_3,param_4,param_5);
        return;
      }
    }
  }
  FUN_006781e0(param_2,param_3,param_4,param_5);
  return;
}



/* ===== 57d4d0  FUN_0057d4d0  size=93 ===== */

void __thiscall FUN_0057d4d0(int *param_1,undefined1 param_2)

{
  int *piVar1;
  undefined4 local_8;
  
  FUN_00678640(param_2);
  for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x50))(local_8);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return;
}



/* ===== 57d530  FUN_0057d530  size=633 ===== */

code * FUN_0057d530(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_MyAreaButton_0071f8c8);
  if (iVar1 == 0) {
    pcVar2 = FUN_0057d800;
  }
  else {
    iVar1 = strcmp(param_1,s_ExitButton_0071f8d8);
    if (iVar1 == 0) {
      pcVar2 = FUN_0057d820;
    }
    else {
      iVar1 = strcmp(param_1,s_StatusButton_0071f8e4);
      if (iVar1 == 0) {
        pcVar2 = FUN_0057d850;
      }
      else {
        iVar1 = strcmp(param_1,s_PartyPledgeButton_0071f8f4);
        if (iVar1 == 0) {
          pcVar2 = FUN_0057d8c0;
        }
        else {
          iVar1 = strcmp(param_1,s_PartyMercenaryButton_0071f908);
          if (iVar1 == 0) {
            pcVar2 = FUN_0057d950;
          }
          else {
            iVar1 = strcmp(param_1,s_ResultButton_0071f920);
            if (iVar1 == 0) {
              pcVar2 = FUN_0057d970;
            }
            else {
              iVar1 = strcmp(param_1,s_MissionButton_0071f930);
              if (iVar1 == 0) {
                pcVar2 = FUN_0057da00;
              }
              else {
                iVar1 = strcmp(param_1,s_MissionWinExitButton_0071f940);
                if (iVar1 == 0) {
                  pcVar2 = FUN_0057dc10;
                }
                else {
                  iVar1 = strcmp(param_1,s_MissionWinOkButton_0071f958);
                  if (iVar1 == 0) {
                    pcVar2 = FUN_0057dc60;
                  }
                  else {
                    iVar1 = strcmp(param_1,s_MissionWinTopPartyButton_0071f96c);
                    if (iVar1 == 0) {
                      pcVar2 = FUN_0057dc80;
                    }
                    else {
                      iVar1 = strcmp(param_1,s_MissionWinTopMissionButton_0071f988);
                      if (iVar1 == 0) {
                        pcVar2 = FUN_0057dca0;
                      }
                      else {
                        iVar1 = strcmp(param_1,s_MissionWinTopTargetPosButton_0071f9a4);
                        if (iVar1 == 0) {
                          pcVar2 = FUN_0057dcc0;
                        }
                        else {
                          iVar1 = strcmp(param_1,s_MissionWinTopCurrentPosButton_0071f9c4);
                          if (iVar1 == 0) {
                            pcVar2 = FUN_0057dce0;
                          }
                          else {
                            iVar1 = strcmp(param_1,s_MissionWinMissionMarkButton_0071f9e4);
                            if (iVar1 == 0) {
                              pcVar2 = FUN_0057dd00;
                            }
                            else {
                              iVar1 = strcmp(param_1,s_MissionWinScrollUpButton_0071fa00);
                              if (iVar1 == 0) {
                                pcVar2 = FUN_0057de00;
                              }
                              else {
                                iVar1 = strcmp(param_1,s_MissionWinScrollDownButton_0071fa1c);
                                if (iVar1 == 0) {
                                  pcVar2 = FUN_0057de60;
                                }
                                else {
                                  iVar1 = strcmp(param_1,s_MissionWinScrollMoveButton_0071fa38);
                                  if (iVar1 == 0) {
                                    pcVar2 = FUN_0057dec0;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,s_HistoryWinExitButton_0071fa54);
                                    if (iVar1 == 0) {
                                      pcVar2 = FUN_0057dee0;
                                    }
                                    else {
                                      iVar1 = strcmp(param_1,s_HistoryWinUpButton_0071fa6c);
                                      if (iVar1 == 0) {
                                        pcVar2 = FUN_0057df30;
                                      }
                                      else {
                                        iVar1 = strcmp(param_1,s_HistoryWinDownButton_0071fa80);
                                        if (iVar1 == 0) {
                                          pcVar2 = FUN_0057df50;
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
  return pcVar2;
}



/* ===== 57d800  FUN_0057d800  size=20 ===== */

bool FUN_0057d800(undefined4 param_1,int param_2)

{
  return param_2 == 0x202;
}



/* ===== 57d820  FUN_0057d820  size=40 ===== */

bool FUN_0057d820(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009dfe0c + 0x30))(0);
  }
  return param_2 == 0x202;
}



/* ===== 57d850  FUN_0057d850  size=110 ===== */

undefined4 FUN_0057d850(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  if (param_2 == 0x202) {
    for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
      piVar1 = (int *)(**(code **)(*DAT_009dfe0c + 0x50))(local_8);
      if (*(char *)((int)piVar1 + 0x9d) != '\0') {
        (**(code **)(*piVar1 + 0x58))(0,1,1);
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 57d8c0  FUN_0057d8c0  size=133 ===== */

bool FUN_0057d8c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0x202) {
    iVar1 = (**(code **)(*DAT_009dfe0c + 0x50))(5);
    piVar2 = (int *)(**(code **)(*DAT_009dfe0c + 0x50))(0);
    piVar2[0x23] = *(int *)(iVar1 + 0x8c) + 2;
    piVar2[0x24] = *(int *)(iVar1 + 0x90) + 0x30;
    (**(code **)(*piVar2 + 0x58))(1,1,1);
  }
  return param_2 == 0x202;
}



/* ===== 57d950  FUN_0057d950  size=20 ===== */

bool FUN_0057d950(undefined4 param_1,int param_2)

{
  return param_2 == 0x202;
}



/* ===== 57d970  FUN_0057d970  size=133 ===== */

bool FUN_0057d970(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 == 0x202) {
    iVar1 = (**(code **)(*DAT_009dfe0c + 0x50))(5);
    piVar2 = (int *)(**(code **)(*DAT_009dfe0c + 0x50))(1);
    piVar2[0x23] = *(int *)(iVar1 + 0x8c) + 2;
    piVar2[0x24] = *(int *)(iVar1 + 0x90) + 0x30;
    (**(code **)(*piVar2 + 0x58))(1,1,1);
  }
  return param_2 == 0x202;
}



/* ===== 57da00  FUN_0057da00  size=521 ===== */

void FUN_0057da00(undefined4 param_1,int param_2)

{
  int *piVar1;
  char local_84 [108];
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((param_2 == 0x202) &&
     (local_8 = (int *)(**(code **)(*DAT_009dfe0c + 0x50))(4),
     *(char *)((int)local_8 + 0x9d) == '\0')) {
    DAT_009dfe0c[0x72] = -1;
    local_c = (**(code **)(*local_8 + 0x40))(s_MissionWin_Scrollbar_0071fa98);
    *(undefined4 *)(local_c + 0xe8) = 10;
    for (local_10 = 0; local_10 < 6; local_10 = local_10 + 1) {
      piVar1 = (int *)(**(code **)(*local_8 + 0x3c))(local_10);
      sprintf(local_84,&DAT_0071fab0,local_10 + 1);
      (**(code **)(*piVar1 + 0x8c))(local_84);
      piVar1[0x37] = DAT_00762a84;
      local_14 = (**(code **)(*local_8 + 0x3c))(local_10 + 6);
      *(undefined4 *)(*(int *)(local_14 + 0xd8) + 0xe0) = 0xf3f;
      *(undefined4 *)(*(int *)(local_14 + 0xdc) + 0xe0) = 0xf40;
      *(undefined4 *)(*(int *)(local_14 + 0xe0) + 0xe0) = 0xf40;
      piVar1 = (int *)(**(code **)(*local_8 + 0x3c))(local_10 + 0xc);
      (**(code **)(*piVar1 + 0x8c))(&DAT_0071fabc);
      piVar1[0x37] = DAT_00762a84;
      piVar1 = (int *)(**(code **)(*local_8 + 0x3c))(local_10 + 0x12);
      (**(code **)(*piVar1 + 0x8c))(&DAT_0071facc);
      piVar1[0x37] = DAT_00762a84;
    }
    (**(code **)(*local_8 + 0x1c))();
    (**(code **)(*local_8 + 0x58))(1,1,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 57dc10  FUN_0057dc10  size=65 ===== */

bool __thiscall FUN_0057dc10(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x202) {
    piVar1 = (int *)(**(code **)(*DAT_009dfe0c + 0x50))(4,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return param_3 == 0x202;
}



/* ===== 57dc60  FUN_0057dc60  size=20 ===== */

bool FUN_0057dc60(undefined4 param_1,int param_2)

{
  return param_2 == 0x202;
}



/* ===== 57dc80  FUN_0057dc80  size=20 ===== */

bool FUN_0057dc80(undefined4 param_1,int param_2)

{
  return param_2 == 0x202;
}



/* ===== 57dca0  FUN_0057dca0  size=20 ===== */

bool FUN_0057dca0(undefined4 param_1,int param_2)

{
  return param_2 == 0x202;
}



/* ===== 57dcc0  FUN_0057dcc0  size=20 ===== */

bool FUN_0057dcc0(undefined4 param_1,int param_2)

{
  return param_2 == 0x202;
}



/* ===== 57dce0  FUN_0057dce0  size=20 ===== */

bool FUN_0057dce0(undefined4 param_1,int param_2)

{
  return param_2 == 0x202;
}



/* ===== 57dd00  FUN_0057dd00  size=251 ===== */

undefined4 FUN_0057dd00(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_10;
  
  if (param_2 == 0x202) {
    iVar1 = (**(code **)(*DAT_009dfe0c + 0x50))(4);
    piVar2 = (int *)(**(code **)(*DAT_009dfe0c + 0x50))(2);
    piVar2[0x23] = *(int *)(iVar1 + 0x8c) + *(int *)(param_1 + 0x8c) + 0xe +
                   *(int *)(param_1 + 0x94);
    piVar2[0x24] = *(int *)(iVar1 + 0x90) + -5 + *(int *)(param_1 + 0x90);
    for (local_10 = 0; local_10 < 4; local_10 = local_10 + 1) {
      iVar1 = (**(code **)(*piVar2 + 0x3c))(local_10);
      *(undefined4 *)(iVar1 + 0xdc) = DAT_00762a84;
    }
    DAT_009dfe0c[0x72] = *(int *)(param_1 + 0x88) + -6;
    (**(code **)(*piVar2 + 0x58))(1,1,1);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 57de00  FUN_0057de00  size=84 ===== */

bool FUN_0057de00(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 == 0x201) {
    piVar1 = (int *)(**(code **)(*DAT_009dfe0c + 0x50))(4);
    (**(code **)(*piVar1 + 0x40))(s_MissionWin_Scrollbar_0071fadc);
  }
  return param_2 == 0x201;
}



/* ===== 57de60  FUN_0057de60  size=89 ===== */

bool FUN_0057de60(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 == 0x201) {
    piVar1 = (int *)(**(code **)(*DAT_009dfe0c + 0x50))(4);
    (**(code **)(*piVar1 + 0x40))(s_MissionWin_Scrollbar_0071faf4);
  }
  return param_2 == 0x201;
}



/* ===== 57dec0  FUN_0057dec0  size=20 ===== */

bool FUN_0057dec0(undefined4 param_1,int param_2)

{
  return param_2 == 0x200;
}



/* ===== 57dee0  FUN_0057dee0  size=65 ===== */

bool __thiscall FUN_0057dee0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  if (param_3 == 0x201) {
    piVar1 = (int *)(**(code **)(*DAT_009dfe0c + 0x50))(1,param_1);
    (**(code **)(*piVar1 + 0x58))(0,1,1);
  }
  return param_3 == 0x201;
}



/* ===== 57df30  FUN_0057df30  size=20 ===== */

bool FUN_0057df30(undefined4 param_1,int param_2)

{
  return param_2 == 0x201;
}



/* ===== 57df50  FUN_0057df50  size=20 ===== */

bool FUN_0057df50(undefined4 param_1,int param_2)

{
  return param_2 == 0x201;
}



/* ===== 57df70  FUN_0057df70  size=165 ===== */

void __thiscall FUN_0057df70(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (-1 < *(int *)(param_1 + 0x1c8)) {
    piVar1 = (int *)(**(code **)(*DAT_009dfe0c + 0x50))(4);
    iVar2 = (**(code **)(*piVar1 + 0x3c))(*(int *)(param_1 + 0x1c8) + 6);
    *(int *)(*(int *)(iVar2 + 0xd8) + 0xe0) = param_2 * 2 + 0xf39;
    *(int *)(*(int *)(iVar2 + 0xdc) + 0xe0) = param_2 * 2 + 0xf3a;
    *(int *)(*(int *)(iVar2 + 0xe0) + 0xe0) = param_2 * 2 + 0xf3a;
  }
  return;
}



/* ===== 57e020  FUN_0057e020  size=123 ===== */

void __thiscall FUN_0057e020(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (-1 < *(int *)(param_1 + 0x1c8)) {
    piVar1 = (int *)(**(code **)(*DAT_009dfe0c + 0x50))(4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(*(int *)(param_1 + 0x1c8) + 0xc);
    uVar2 = FUN_004021a0(param_2 + 0x9cf);
    (**(code **)(*piVar1 + 0x8c))(uVar2);
  }
  return;
}



/* ===== 57e0a0  FUN_0057e0a0  size=180 ===== */

undefined4 * __thiscall
FUN_0057e0a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  char cVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3303;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0055f2d0(param_2,param_3,param_4,param_5);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071fb8c;
  CGlobalUtils::CGlobalUtils((CGlobalUtils *)(param_1 + 9));
  local_8 = CONCAT31(local_8._1_3_,1);
  param_1[8] = 0;
  if (param_6 != 0) {
    cVar1 = FUN_00577730(param_6);
    if (cVar1 != '\0') goto LAB_0057e139;
  }
  param_1[9] = 0;
LAB_0057e139:
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 57e160  FUN_0057e160  size=44 ===== */

void * __thiscall FUN_0057e160(void *param_1,uint param_2)

{
  ~_ExceptionPtr_static<>();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 57e190  FUN_0057e190  size=45 ===== */

void __thiscall FUN_0057e190(int param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00577730(param_2);
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}



/* ===== 57e1c0  FUN_0057e1c0  size=41 ===== */

bool FUN_0057e1c0(void)

{
  char cVar1;
  
  cVar1 = FUN_0041c7f0(&stack0x0000000c);
  return cVar1 != '\0';
}



/* ===== 57e1f0  FUN_0057e1f0  size=145 ===== */

void __fastcall FUN_0057e1f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_14;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 7;
  local_8 = 0x13;
  iVar1 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 8);
  local_14 = *(int *)(param_1 + 0x20);
  for (; (local_14 < *(int *)(param_1 + 0x24) && (local_8 + 0xc < (iVar1 + 0x13) - iVar2));
      local_8 = local_8 + 0xc) {
    uVar7 = 1;
    uVar4 = local_c;
    iVar5 = local_8;
    uVar6 = DAT_00762a7c;
    uVar3 = FUN_004021a0(local_14);
    FUN_0046b980(DAT_007a83f0,uVar3,uVar4,iVar5,uVar6,uVar7);
    local_14 = local_14 + 1;
  }
  return;
}



/* ===== 57e290  FUN_0057e290  size=43 ===== */

void FUN_0057e290(void)

{
  undefined *local_c;
  undefined4 local_8;
  
  DAT_009dfe18 = func_0x02d90cdb(&local_c);
  PTR_DAT_009dfe10 = local_c;
  DAT_009dfe14 = local_8;
  return;
}



/* ===== 57e2c0  FUN_0057e2c0  size=15 ===== */

void FUN_0057e2c0(void)

{
  FUN_0057e940();
  return;
}



/* ===== 57e2d0  FUN_0057e2d0  size=235 ===== */

void FUN_0057e2d0(void)

{
  bool bVar1;
  int iVar2;
  uint local_10;
  int local_8;
  
  if (DAT_008bf595 != '\0') {
    FUN_00503bb0(0x2d);
  }
  local_8 = 0;
  do {
    if (DAT_009dfe28 <= local_8) {
      FUN_004d8760();
      FUN_004d71d0();
      return;
    }
    bVar1 = true;
    for (local_10 = 0; local_10 < 0x11; local_10 = local_10 + 1) {
      iVar2 = FUN_0057e920(local_8);
      if (*(undefined **)(iVar2 + 4) == (&PTR_FUN_0076bad0)[local_10]) {
        bVar1 = false;
        break;
      }
    }
    for (local_10 = 0; local_10 < 5; local_10 = local_10 + 1) {
      iVar2 = FUN_0057e920(local_8);
      if (*(undefined **)(iVar2 + 4) == (&PTR_FUN_0076bb14)[local_10]) {
        bVar1 = false;
        break;
      }
    }
    if (bVar1) {
      FUN_0057e960(local_8);
    }
    else {
      local_8 = local_8 + 1;
    }
  } while( true );
}



/* ===== 57e3c0  FUN_0057e3c0  size=128 ===== */

void FUN_0057e3c0(void)

{
  bool bVar1;
  int iVar2;
  uint local_10;
  int local_8;
  
  local_8 = 0;
  do {
    if (DAT_009dfe28 <= local_8) {
      return;
    }
    bVar1 = true;
    for (local_10 = 0; local_10 < 0x11; local_10 = local_10 + 1) {
      iVar2 = FUN_0057e920(local_8);
      if (*(undefined **)(iVar2 + 4) == (&PTR_FUN_0076bad0)[local_10]) {
        bVar1 = false;
        break;
      }
    }
    if (bVar1) {
      FUN_0057e960(local_8);
    }
    else {
      local_8 = local_8 + 1;
    }
  } while( true );
}



/* ===== 57e440  FUN_0057e440  size=15 ===== */

void FUN_0057e440(void)

{
  FUN_0057e940();
  return;
}



/* ===== 57e450  FUN_0057e450  size=112 ===== */

undefined1 FUN_0057e450(void)

{
  code *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 local_9;
  
  local_9 = 0;
  uVar3 = FUN_0057e7c0();
  while ((0 < DAT_009dfe28 && (puVar4 = (uint *)FUN_0057e920(0), *puVar4 <= uVar3))) {
    puVar5 = (undefined4 *)FUN_0057e920(0);
    uVar6 = *puVar5;
    pcVar1 = (code *)puVar5[1];
    uVar2 = puVar5[2];
    FUN_0057e960(0);
    (*pcVar1)(uVar2,uVar6);
    local_9 = 1;
  }
  return local_9;
}



/* ===== 57e4c0  FUN_0057e4c0  size=141 ===== */

int FUN_0057e4c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int local_8;
  
  iVar3 = FUN_0057e7c0();
  iVar2 = DAT_009dfe28;
  do {
    iVar1 = iVar2;
    local_8 = iVar1 + -1;
    if (local_8 < 0) break;
    puVar4 = (uint *)FUN_0057e920(local_8);
    iVar2 = local_8;
  } while ((uint)(iVar3 + param_1) < *puVar4);
  FUN_0057e9b0(iVar1,iVar3 + param_1,param_2,param_3);
  return iVar3;
}



/* ===== 57e550  FUN_0057e550  size=130 ===== */

void FUN_0057e550(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int local_8;
  
  iVar2 = DAT_009dfe28;
  do {
    iVar1 = iVar2;
    local_8 = iVar1 + -1;
    if (local_8 < 0) break;
    puVar3 = (uint *)FUN_0057e920(local_8);
    iVar2 = local_8;
  } while ((uint)(param_4 + param_1) < *puVar3);
  FUN_0057e9b0(iVar1,param_4 + param_1,param_2,param_3);
  return;
}



/* ===== 57e5e0  FUN_0057e5e0  size=89 ===== */

undefined4 FUN_0057e5e0(int param_1,int param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_009dfe28 <= local_8) {
      return 0;
    }
    iVar1 = FUN_0057e920(local_8);
    if ((*(int *)(iVar1 + 4) == param_1) &&
       (iVar1 = FUN_0057e920(local_8), *(int *)(iVar1 + 8) == param_2)) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 57e640  FUN_0057e640  size=103 ===== */

undefined4 FUN_0057e640(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_009dfe28 <= local_8) {
      return 0;
    }
    iVar1 = FUN_0057e920(local_8);
    if ((*(int *)(iVar1 + 4) == param_1) &&
       (iVar1 = FUN_0057e920(local_8), *(int *)(iVar1 + 8) == param_2)) break;
    local_8 = local_8 + 1;
  }
  puVar2 = (undefined4 *)FUN_0057e920(local_8);
  return *puVar2;
}



/* ===== 57e6b0  FUN_0057e6b0  size=97 ===== */

void FUN_0057e6b0(int param_1,int param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while (local_8 < DAT_009dfe28) {
    iVar1 = FUN_0057e920(local_8);
    if ((*(int *)(iVar1 + 4) == param_1) &&
       (iVar1 = FUN_0057e920(local_8), *(int *)(iVar1 + 8) == param_2)) {
      FUN_0057e960(local_8);
    }
    else {
      local_8 = local_8 + 1;
    }
  }
  return;
}



/* ===== 57e720  FUN_0057e720  size=75 ===== */

void FUN_0057e720(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while (local_8 < DAT_009dfe28) {
    iVar1 = FUN_0057e920(local_8);
    if (*(int *)(iVar1 + 8) == param_1) {
      FUN_0057e960(local_8);
    }
    else {
      local_8 = local_8 + 1;
    }
  }
  return;
}



/* ===== 57e770  FUN_0057e770  size=75 ===== */

void FUN_0057e770(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while (local_8 < DAT_009dfe28) {
    iVar1 = FUN_0057e920(local_8);
    if (*(int *)(iVar1 + 4) == param_1) {
      FUN_0057e960(local_8);
    }
    else {
      local_8 = local_8 + 1;
    }
  }
  return;
}



/* ===== 57e7c0  FUN_0057e7c0  size=90 ===== */

void FUN_0057e7c0(void)

{
  undefined8 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (DAT_009dfe18 == 0) {
    func_0x02d70b27();
  }
  else {
    func_0x02d90db3(&local_14);
    local_c = local_14;
    local_8 = local_10;
    uVar1 = __allmul(local_14,local_10,1000,0);
    __alldiv(uVar1,PTR_DAT_009dfe10,DAT_009dfe14);
  }
  return;
}



/* ===== 57e820  FUN_0057e820  size=83 ===== */

int FUN_0057e820(uint param_1)

{
  int iVar1;
  uint local_10;
  int local_c [2];
  
  if (param_1 < 0x80000000) {
    local_10 = param_1;
    iVar1 = FUN_0057e880(&local_10);
  }
  else {
    local_c[0] = param_1 + 0x879e0800;
    iVar1 = FUN_0057e880(local_c);
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 0x40;
  }
  return iVar1;
}



/* ===== 57e880  FUN_0057e880  size=18 ===== */

void FUN_0057e880(__time32_t *param_1)

{
  _gmtime32(param_1);
  return;
}



/* ===== 57e8a0  FUN_0057e8a0  size=83 ===== */

int FUN_0057e8a0(uint param_1)

{
  int iVar1;
  uint local_10;
  int local_c [2];
  
  if (param_1 < 0x80000000) {
    local_10 = param_1;
    iVar1 = FUN_0057e900(&local_10);
  }
  else {
    local_c[0] = param_1 + 0x879e0800;
    iVar1 = FUN_0057e900(local_c);
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 0x40;
  }
  return iVar1;
}



/* ===== 57e900  FUN_0057e900  size=18 ===== */

void FUN_0057e900(__time32_t *param_1)

{
  _localtime32(param_1);
  return;
}



/* ===== 57e920  FUN_0057e920  size=25 ===== */

int __thiscall FUN_0057e920(int param_1,int param_2)

{
  return param_2 * 0xc + *(int *)(param_1 + 8);
}



/* ===== 57e940  FUN_0057e940  size=20 ===== */

void __fastcall FUN_0057e940(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 57e960  FUN_0057e960  size=80 ===== */

void __thiscall FUN_0057e960(int *param_1,int param_2)

{
  memmove((void *)(param_2 * 0xc + param_1[2]),(void *)(param_1[2] + 0xc + param_2 * 0xc),
          ((*param_1 - param_2) + -1) * 0xc);
  *param_1 = *param_1 + -1;
  return;
}



/* ===== 57e9b0  FUN_0057e9b0  size=116 ===== */

void __thiscall
FUN_0057e9b0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  
  FUN_0057ea30();
  memmove((void *)(param_1[2] + 0xc + param_2 * 0xc),(void *)(param_2 * 0xc + param_1[2]),
          (*param_1 - param_2) * 0xc);
  puVar1 = (undefined4 *)(param_1[2] + param_2 * 0xc);
  *puVar1 = param_3;
  puVar1[1] = param_4;
  puVar1[2] = param_5;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 57ea30  FUN_0057ea30  size=41 ===== */

void __fastcall FUN_0057ea30(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_0057ea60(param_1[1] << 1);
  }
  return;
}



/* ===== 57ea60  FUN_0057ea60  size=119 ===== */

void __thiscall FUN_0057ea60(int *param_1,uint param_2)

{
  void *_Dst;
  
  _Dst = operator_new__(-(uint)((int)((ulonglong)param_2 * 0xc >> 0x20) != 0) |
                        (uint)((ulonglong)param_2 * 0xc));
  memcpy(_Dst,(void *)param_1[2],*param_1 * 0xc);
  operator_delete__((void *)param_1[2]);
  param_1[1] = param_2;
  param_1[2] = (int)_Dst;
  return;
}



/* ===== 57eae0  FUN_0057eae0  size=28 ===== */

undefined4 __thiscall FUN_0057eae0(undefined4 param_1,undefined4 param_2)

{
  FUN_0057eb00(param_2);
  return param_1;
}



/* ===== 57eb00  FUN_0057eb00  size=73 ===== */

void __thiscall FUN_0057eb00(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 0xc >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 0xc));
  param_1[2] = pvVar1;
  return;
}



/* ===== 57eb50  FUN_0057eb50  size=53 ===== */

void __fastcall FUN_0057eb50(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 57eb90  FUN_0057eb90  size=618 ===== */

undefined4 * __thiscall FUN_0057eb90(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f3354;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071fbfc;
  param_1[3] = 0;
  param_1[9] = DAT_0076ba30;
  uVar2 = FUN_00589980(0x1c,0x2c,0xb0,99,param_1[9],7);
  param_1[5] = uVar2;
  (**(code **)(*(int *)param_1[5] + 100))(DAT_00762a80);
  FUN_00425280(0x100);
  param_1[10] = param_2;
  pvVar3 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    local_50 = 0;
  }
  else {
    local_50 = FUN_00443980(4,0x23,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_50;
  pvVar3 = operator_new(0x44);
  local_8._0_1_ = 2;
  if (pvVar3 == (void *)0x0) {
    local_54 = 0;
  }
  else {
    pcVar5 = FUN_005a9c50;
    puVar6 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0x199,0x35);
    local_54 = FUN_0059f420(0x329,*puVar4,puVar4[1],pcVar5,puVar6);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_54);
  FUN_00443b00(1,param_1[5]);
  pvVar3 = operator_new(0x44);
  local_8._0_1_ = 3;
  if (pvVar3 == (void *)0x0) {
    local_58 = 0;
  }
  else {
    pcVar5 = FUN_0057eed0;
    puVar6 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0x19a,0x4e);
    local_58 = FUN_0059f420(0x32c,*puVar4,puVar4[1],pcVar5,puVar6);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_58);
  pvVar3 = operator_new(0x44);
  local_8._0_1_ = 4;
  if (pvVar3 == (void *)0x0) {
    local_5c = 0;
  }
  else {
    pcVar5 = FUN_0057eef0;
    puVar6 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0x198,0xc4);
    local_5c = FUN_0059f420(0x32e,*puVar4,puVar4[1],pcVar5,puVar6);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(3,local_5c);
  param_1[0xc] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 57ee00  FUN_0057ee00  size=44 ===== */

void * __thiscall FUN_0057ee00(void *param_1,uint param_2)

{
  FUN_0057ee30();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 57ee30  FUN_0057ee30  size=148 ===== */

void __fastcall FUN_0057ee30(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f3378;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071fbfc;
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



/* ===== 57eed0  FUN_0057eed0  size=18 ===== */

void FUN_0057eed0(void)

{
  FUN_005881f0(0);
  return;
}



/* ===== 57eef0  FUN_0057eef0  size=18 ===== */

void FUN_0057eef0(void)

{
  FUN_005881f0(1);
  return;
}



/* ===== 57ef10  FUN_0057ef10  size=75 ===== */

void FUN_0057ef10(void)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00443b20(4);
  if ((char)piVar1[0xf] == '\0') {
    (**(code **)(*piVar1 + 0x38))();
  }
  else {
    (**(code **)(*piVar1 + 0x3c))();
  }
  DAT_0076bb28 = (char)piVar1[0xf];
  return;
}



/* ===== 57ef60  FUN_0057ef60  size=147 ===== */

void __fastcall FUN_0057ef60(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar4 = 0;
  uVar5 = 0;
  uVar6 = 0xe9;
  uVar7 = 0xb4;
  if (*(int *)(param_1 + 0x28) == 1) {
    uVar1 = DAT_007a83f0;
    uVar2 = DAT_008bf908;
    uVar3 = DAT_008bf90c;
    FUN_0041c3b0(0x32b);
    FUN_0041c370(uVar1,uVar2,uVar3);
  }
  else {
    uVar1 = DAT_007a83f0;
    uVar2 = DAT_008bf908;
    uVar3 = DAT_008bf90c;
    FUN_0041c3b0(0x328);
    FUN_0041c370(uVar1,uVar2,uVar3);
  }
  FUN_00443f40(param_1,uVar4,uVar5,uVar6,uVar7);
  return;
}



/* ===== 57f000  FUN_0057f000  size=2453 ===== */

void __fastcall FUN_0057f000(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  size_t sVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  int *unaff_FS_OFFSET;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 uVar11;
  undefined4 local_8e4;
  undefined4 local_8e0;
  undefined4 local_8dc;
  undefined4 local_8d8;
  undefined4 local_8d4;
  undefined4 local_8d0;
  undefined4 local_8cc;
  undefined4 local_8c8;
  undefined4 local_8c4;
  undefined4 local_8c0;
  char local_818 [2048];
  uint local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f342c;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = uVar1;
  FUN_00443b20(8);
  FUN_00443420(uVar1);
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
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0041cbf0(1);
    }
    uVar2 = FUN_00589980(0x1c,0x2c,0xb0,99,*(undefined4 *)(param_1 + 0x24),7);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    (**(code **)(**(int **)(param_1 + 0x14) + 100))(DAT_00762a80);
    FUN_00425280(0x100);
  }
  iVar7 = *(int *)(param_1 + 0x28);
  if (iVar7 == 0) {
    pvVar5 = operator_new(0x1c);
    local_8 = 0;
    if (pvVar5 == (void *)0x0) {
      local_8c0 = 0;
    }
    else {
      local_8c0 = FUN_00443980(6,0x23,0xffffffff);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = local_8c0;
    pvVar5 = operator_new(0x44);
    local_8 = 1;
    if (pvVar5 == (void *)0x0) {
      local_8c4 = 0;
    }
    else {
      pcVar10 = FUN_005a9c50;
      iVar7 = param_1;
      puVar6 = (undefined4 *)FUN_00414220(0xce,3);
      local_8c4 = FUN_0059f420(0x329,*puVar6,puVar6[1],pcVar10,iVar7);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(0,local_8c4);
    FUN_00443b00(1,*(undefined4 *)(param_1 + 0x14));
    pvVar5 = operator_new(0x44);
    local_8 = 2;
    if (pvVar5 == (void *)0x0) {
      local_8c8 = 0;
    }
    else {
      pcVar10 = FUN_0057eed0;
      iVar7 = param_1;
      puVar6 = (undefined4 *)FUN_00414220(0xcf,0x1c);
      local_8c8 = FUN_0059f420(0x32c,*puVar6,puVar6[1],pcVar10,iVar7);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(2,local_8c8);
    pvVar5 = operator_new(0x44);
    local_8 = 3;
    if (pvVar5 == (void *)0x0) {
      local_8cc = 0;
    }
    else {
      pcVar10 = FUN_0057eef0;
      iVar7 = param_1;
      puVar6 = (undefined4 *)FUN_00414220(0xcd,0x92);
      local_8cc = FUN_0059f420(0x32e,*puVar6,puVar6[1],pcVar10,iVar7);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(3,local_8cc);
    pvVar5 = operator_new(0x48);
    local_8 = 4;
    if (pvVar5 == (void *)0x0) {
      local_8d0 = 0;
    }
    else {
      pcVar10 = FUN_0057ef10;
      iVar7 = param_1;
      puVar6 = (undefined4 *)FUN_00414220(0xc,0x90);
      local_8d0 = FUN_0059ef20(0x330,*puVar6,puVar6[1],pcVar10,iVar7);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(4,local_8d0);
    pvVar5 = operator_new(0x54);
    local_8 = 5;
    if (pvVar5 == (void *)0x0) {
      local_8d4 = 0;
    }
    else {
      uVar11 = 0;
      pcVar10 = FUN_0057ef10;
      iVar7 = param_1;
      puVar6 = (undefined4 *)FUN_00414220(0x28,0x94);
      uVar2 = puVar6[1];
      uVar9 = *puVar6;
      uVar3 = FUN_004021a0(0x328);
      local_8d4 = FUN_0059f8c0(uVar3,uVar9,uVar2,pcVar10,iVar7,uVar11);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(5,local_8d4);
    FUN_00443f90();
    FUN_00444090();
    if (*(int *)(param_1 + 0x30) == 0) {
      *(int **)(param_1 + 0x30) = &DAT_009dfd40;
      iVar7 = rand();
      *(int *)(param_1 + 0x2c) = iVar7 % (DAT_009dfd40 + -8) + 7;
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      pcVar8 = (char *)FUN_004021a0(*(undefined4 *)(param_1 + 0x2c));
      strcpy(local_818,pcVar8);
      sVar4 = strlen(local_818);
      if (sVar4 == 0) {
        strcpy(local_818,s_Good_luck__0071fbe8);
      }
      else {
        FUN_0046da50(local_818);
      }
      (**(code **)(**(int **)(param_1 + 0x14) + 0x60))(local_818);
    }
    local_14 = FUN_00443b20(4);
    *(undefined1 *)(local_14 + 0x3c) = DAT_0076bb28;
  }
  else if ((0 < iVar7) && (iVar7 < 3)) {
    pvVar5 = operator_new(0x1c);
    local_8 = 6;
    if (pvVar5 == (void *)0x0) {
      local_8d8 = 0;
    }
    else {
      local_8d8 = FUN_00443980(4,0x23,0xffffffff);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = local_8d8;
    pvVar5 = operator_new(0x44);
    local_8 = 7;
    if (pvVar5 == (void *)0x0) {
      local_8dc = 0;
    }
    else {
      pcVar10 = FUN_005a9c50;
      iVar7 = param_1;
      puVar6 = (undefined4 *)FUN_00414220(0xce,3);
      local_8dc = FUN_0059f420(0x329,*puVar6,puVar6[1],pcVar10,iVar7);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(0,local_8dc);
    FUN_00443b00(1,*(undefined4 *)(param_1 + 0x14));
    pvVar5 = operator_new(0x44);
    local_8 = 8;
    if (pvVar5 == (void *)0x0) {
      local_8e0 = 0;
    }
    else {
      pcVar10 = FUN_0057eed0;
      iVar7 = param_1;
      puVar6 = (undefined4 *)FUN_00414220(0xcf,0x1c);
      local_8e0 = FUN_0059f420(0x32c,*puVar6,puVar6[1],pcVar10,iVar7);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(2,local_8e0);
    pvVar5 = operator_new(0x44);
    local_8 = 9;
    if (pvVar5 == (void *)0x0) {
      local_8e4 = 0;
    }
    else {
      pcVar10 = FUN_0057eef0;
      iVar7 = param_1;
      puVar6 = (undefined4 *)FUN_00414220(0xcd,0x92);
      local_8e4 = FUN_0059f420(0x32e,*puVar6,puVar6[1],pcVar10,iVar7);
    }
    local_8 = 0xffffffff;
    FUN_00443b00(3,local_8e4);
    FUN_00443f90();
    FUN_00444090();
    if (*(int *)(param_1 + 0x28) == 1) {
      if (*(int *)(param_1 + 0x30) == 0) {
        (**(code **)(**(int **)(param_1 + 0x14) + 0x60))(&DAT_0071fbf3);
      }
      else {
        iVar7 = FUN_004021a0(*(undefined4 *)(param_1 + 0x2c));
        strcpy(local_818,(char *)(iVar7 + 4));
        FUN_0046da50(local_818);
        (**(code **)(**(int **)(param_1 + 0x14) + 0x60))(local_818);
      }
    }
    else if (*(int *)(param_1 + 0x28) == 2) {
      if (*(int *)(param_1 + 0x2c) < DAT_009dfd10) {
        pcVar8 = (char *)FUN_004021a0(*(undefined4 *)(param_1 + 0x2c));
        strcpy(local_818,pcVar8);
        FUN_0046da50(local_818);
        (**(code **)(**(int **)(param_1 + 0x14) + 0x60))(local_818);
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x14) + 0x60))(&DAT_0071fbf4);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 57f9a0  FUN_0057f9a0  size=60 ===== */

void FUN_0057f9a0(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(7);
  FUN_00443400(extraout_var);
  DAT_009dfe38 = 0;
  FUN_004440e0();
  FUN_00443fc0();
  return;
}



/* ===== 57f9e0  FUN_0057f9e0  size=203 ===== */

char __thiscall
FUN_0057f9e0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  char cVar2;
  
  FUN_004141e0(0,0,0xf1,0xb4);
  cVar1 = FUN_0041c7f0(&param_4);
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 != '\0' && (FUN_005a9680(param_1), param_2 == 0x206)))) {
    FUN_005a9c50(param_1);
    return '\x01';
  }
  cVar2 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar2 == '\0') {
    cVar2 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar2 != '\0') {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\x01';
  }
  return cVar1;
}



/* ===== 57fab0  FUN_0057fab0  size=15 ===== */

undefined1 FUN_0057fab0(void)

{
  return 0;
}



/* ===== 57fac0  FUN_0057fac0  size=236 ===== */

void FUN_0057fac0(char *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_44;
  int local_40;
  undefined4 local_38;
  undefined1 local_34 [2];
  short asStack_32 [19];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1 == (char *)0x0) {
    *param_2 = 0;
  }
  else {
    local_38 = 0x16;
    uVar6 = 0;
    uVar5 = 0;
    puVar4 = &local_38;
    puVar3 = local_34;
    sVar2 = strlen(param_1);
    local_8 = FUN_00429670(param_1,sVar2,puVar3,puVar4,uVar5,uVar6);
    *param_3 = local_8;
    for (local_44 = 0; local_44 < local_8; local_44 = local_44 + 1) {
      param_2[local_44] = (int)asStack_32[local_44];
    }
    local_40 = 0;
    cVar1 = *param_1;
    while (param_1[local_40] != '\0') {
      if (cVar1 == '\n') {
        param_1[local_40] = ' ';
      }
      local_40 = local_40 + 1;
      cVar1 = param_1[local_40];
    }
    _strdup(param_1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 57fbb0  FUN_0057fbb0  size=236 ===== */

void FUN_0057fbb0(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 local_11c [260];
  uint local_18;
  uint local_14;
  undefined4 local_10;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = param_1 + -1;
  if (*(char *)(*(int *)(*(int *)(DAT_009dfe3c + 0xc) + local_8 * 4) + 0x49) != '\0') {
    if ((DAT_007aafe0 == 0x3b5) && (local_8 == 4)) {
      uVar1 = FUN_004b4bf0();
      local_10 = 0;
      local_14 = uVar1;
      if (uVar1 < 10000) {
        uVar3 = FUN_004021a0(2000);
        FUN_0057fdb0(uVar3);
      }
      else {
        uVar3 = 0;
        puVar2 = local_11c;
        FUN_00402830(puVar2,uVar1,0);
        FUN_0047d070(puVar2,uVar1,uVar3);
        FUN_0057fdb0(local_11c);
      }
    }
    FUN_0042e420();
  }
  FUN_006ccf30();
  return;
}



/* ===== 57fca0  FUN_0057fca0  size=208 ===== */

undefined4 * __thiscall FUN_0057fca0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined1 local_18 [16];
  int local_8;
  
  FUN_004292f0();
  *param_1 = DAT_007a83f0;
  param_1[1] = in_stack_00000018;
  FUN_00429320(local_18,&stack0x00000004);
  param_1[0x13] = in_stack_0000001c;
  param_1[0x14] = in_stack_00000020;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x15] = in_stack_00000024;
  param_1[6] = 0;
  for (local_8 = 0; local_8 < 10; local_8 = local_8 + 1) {
    param_1[local_8 + 8] = 0;
  }
  param_1[7] = 0;
  uVar1 = FUN_0057fac0(in_stack_00000014,param_1 + 8,param_1 + 7);
  param_1[6] = uVar1;
  *(undefined1 *)(param_1 + 0x16) = 1;
  return param_1;
}



/* ===== 57fd70  FUN_0057fd70  size=61 ===== */

void __fastcall FUN_0057fd70(int param_1)

{
  FUN_00580170();
  if (*(int *)(param_1 + 0x18) != 0) {
    operator_delete(*(void **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}



/* ===== 57fdb0  FUN_0057fdb0  size=107 ===== */

void __thiscall FUN_0057fdb0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    operator_delete(*(void **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  uVar1 = FUN_0057fac0(param_2,param_1 + 0x20,param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}



/* ===== 57fe20  FUN_0057fe20  size=834 ===== */

void __fastcall FUN_0057fe20(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_18;
  uint local_14;
  int local_c;
  int local_8;
  
  if ((*(char *)(param_1 + 0x16) != '\0') && (*(char *)(param_1 + 0x12) != '\0')) {
    local_14 = 0x8e;
    if (param_1[7] == 1) {
      iVar1 = FUN_0046d940(param_1[6]);
      if (iVar1 + 0xb < 0x8e) {
        iVar1 = FUN_0046d940(param_1[6]);
        local_14 = iVar1 + 0xb;
      }
    }
    iVar1 = param_1[7] * 0xc;
    iVar3 = iVar1 + 10;
    if ((int)(param_1[0x13] + local_14) < 0x321) {
      local_c = param_1[0x13];
    }
    else {
      local_c = 800 - local_14;
    }
    local_c = local_c + DAT_008bf908;
    if (param_1[0x14] + iVar3 < 0x259) {
      local_8 = param_1[0x14];
    }
    else {
      local_8 = 600 - iVar3;
    }
    local_8 = local_8 + DAT_008bf90c;
    if (local_c < 0) {
      local_c = 0;
    }
    if (local_8 < 0) {
      local_8 = 0;
    }
    uVar2 = local_14 & 0x80000003;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
    }
    iVar4 = local_14 - uVar2;
    FUN_00549430(*param_1,local_c,local_8,iVar4,iVar3);
    FUN_00547050(*param_1,local_c,local_8,iVar4 + -1,1,DAT_00762a7c);
    FUN_00547050(*param_1,local_c + 1,local_8 + 1,iVar4 + -2,1,DAT_00762a7c);
    FUN_00547050(*param_1,local_c,local_8 + 1,1,iVar1 + 9,DAT_00762a7c);
    FUN_00547050(*param_1,local_c + 1,local_8 + 2,1,iVar1 + 8,DAT_00762a7c);
    FUN_00547050(*param_1,local_c + 1,local_8 + -1 + iVar3,iVar4 + -1,1,DAT_00762a84);
    FUN_00547050(*param_1,local_c + 2,local_8 + -2 + iVar3,iVar4 + -2,1,DAT_00762a84);
    FUN_00547050(*param_1,local_c + -1 + iVar4,local_8,1,iVar1 + 9,DAT_00762a84);
    FUN_00547050(*param_1,local_c + -2 + iVar4,local_8 + 1,1,iVar1 + 8,DAT_00762a84);
    FUN_0046bf40(*param_1,param_1[6],param_1[8],local_c + 5,local_8 + 5,DAT_00762a98,1);
    for (local_18 = 1; local_18 < (int)param_1[7]; local_18 = local_18 + 1) {
      if (param_1[local_18 + 8] != 0) {
        FUN_0046d750(*param_1,param_1[6] + param_1[local_18 + 7],
                     param_1[local_18 + 8] - param_1[local_18 + 7],local_c + 5,
                     local_18 * 0xc + local_8 + 5,DAT_00762a98);
      }
    }
  }
  return;
}



