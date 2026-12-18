/* ===== 5c0370  FUN_005c0370  size=147 ===== */

void __thiscall FUN_005c0370(int param_1,int param_2)

{
  int local_10;
  int local_c;
  undefined2 *local_8;
  
  local_8 = (undefined2 *)(param_1 + 0x3c + *(int *)(&DAT_0076d308 + param_2 * 4) * 0x10);
  for (local_c = 0; local_c < 0x40; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < 0x80; local_10 = local_10 + 1) {
      *local_8 = (undefined2)DAT_00762a60;
      local_8 = local_8 + 8;
    }
    local_8 = local_8 + 0x800;
  }
  FUN_004ec390();
  return;
}



/* ===== 5c0410  FUN_005c0410  size=47 ===== */

void __fastcall FUN_005c0410(undefined4 param_1)

{
  FUN_00443f90(param_1);
  DAT_009e23ec = DAT_009e23d8;
  DAT_009e23e8 = 1;
  return;
}



/* ===== 5c0440  FUN_005c0440  size=35 ===== */

void __fastcall FUN_005c0440(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  DAT_009e23e8 = 5;
  return;
}



/* ===== 5c0470  FUN_005c0470  size=30 ===== */

void FUN_005c0470(undefined2 param_1)

{
  if (DAT_009e23d8 != 0) {
    *(undefined2 *)(DAT_009e23d8 + 0x120174) = param_1;
  }
  return;
}



/* ===== 5c0490  FUN_005c0490  size=19 ===== */

void FUN_005c0490(void)

{
  FUN_005ca270(DAT_009e23d8);
  return;
}



/* ===== 5c04b0  FUN_005c04b0  size=99 ===== */

void FUN_005c04b0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009e23d8 != 0)) {
    *(int *)(*(int *)(DAT_009e23d8 + 0x120168) + 0x14) =
         *(int *)(*(int *)(DAT_009e23d8 + 0x120168) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e23d8 + 0x120168) + 0x18) =
         *(int *)(*(int *)(DAT_009e23d8 + 0x120168) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 5c0520  FUN_005c0520  size=59 ===== */

void __fastcall FUN_005c0520(int param_1)

{
  FUN_005c0560(*(int *)(*(int *)(param_1 + 0x120168) + 0x14) + DAT_008bf908,
               *(int *)(*(int *)(param_1 + 0x120168) + 0x18) + DAT_008bf90c,1);
  return;
}



/* ===== 5c0560  FUN_005c0560  size=2509 ===== */

void __thiscall FUN_005c0560(int param_1,int param_2,int param_3,char param_4)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  XKernelList *pXVar6;
  int *piVar7;
  size_t sVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint local_128;
  undefined1 local_120 [24];
  undefined1 local_108 [24];
  undefined1 local_f0 [16];
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [16];
  undefined1 local_c0 [8];
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  size_t local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  ushort local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  int local_48;
  undefined2 *local_44;
  undefined2 *local_40;
  uint local_3c;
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
  undefined2 *local_10;
  int local_c;
  int local_8;
  
  local_24 = *(int *)(*(int *)(param_1 + 0x120148) + 4);
  local_10 = (undefined2 *)(local_24 + 8);
  uVar3 = FUN_00414220(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x12012c) * -2 +
                       *(int *)(param_1 + 0x120134) * 2,
                       (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x12012c)) -
                       *(int *)(param_1 + 0x120134));
  FUN_0040cf50(local_a8,uVar3);
  local_3c = *(uint *)(param_1 + 0x12014c);
  local_38 = *(int *)(param_1 + 0x120150);
  iVar4 = FUN_005bd830(*(undefined4 *)(param_1 + 0x12014c),*(undefined4 *)(param_1 + 0x120150));
  local_40 = (undefined2 *)(param_1 + 0x3c + iVar4 * 0x10);
  for (local_8 = 0; uVar10 = local_3c, puVar1 = local_40, local_8 < 0x84; local_8 = local_8 + 1) {
    local_4c = local_3c;
    local_48 = local_38;
    local_44 = local_40;
    for (local_c = 0; local_c < 0x6c; local_c = local_c + 1) {
      if (local_40 != (undefined2 *)0x0) {
        *local_10 = *local_40;
        local_10[1] = *local_40;
        local_10 = local_10 + 2;
      }
      if ((local_3c & 1) != 0) {
        local_40 = local_40 + 0xc00;
      }
      local_3c = local_3c + 1;
      local_40 = local_40 + 8;
    }
    local_3c = uVar10 - 1;
    if ((uVar10 & 1) == 0) {
      local_40 = puVar1 + -8;
    }
    else {
      local_38 = local_38 + 1;
      local_40 = puVar1 + 0xbf8;
    }
  }
  local_20 = 0x1c;
  local_1c = 6;
  local_18 = 0xbc;
  local_14 = 0x7e;
  if (param_4 == '\0') {
    iVar4 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1d0) + 8);
    iVar9 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1d0) + 4);
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1d0));
    FUN_00424d40(uVar3,iVar9,iVar4);
  }
  FUN_00428750(DAT_007a83f0,param_2,param_3,*(ushort *)(param_1 + 0x120174) + 3);
  FUN_005c0f30(DAT_007a83f0,&local_20,param_2,param_3,0x16);
  FUN_004141e0(local_20 + 3,local_1c + 3,local_18 + -3,local_14 + -3);
  uVar3 = FUN_00414220((*(int *)(param_1 + 0x12014c) + -0x8000 >> 1) + 0x8000,
                       *(undefined4 *)(param_1 + 0x120150));
  FUN_0040cf50(local_b8,uVar3);
  for (local_50 = 0; local_50 < 9; local_50 = local_50 + 1) {
    for (local_54 = 0; local_54 < *(int *)(param_1 + 0x12003c + local_50 * 0xc);
        local_54 = local_54 + 1) {
      puVar5 = (undefined4 *)FUN_005bc9c0(local_c0,local_50);
      FUN_005c0f80(&local_5c,*puVar5,puVar5[1]);
      pXVar6 = CMFCZoomKernel::operator[]
                         ((CMFCZoomKernel *)(param_1 + 0x12003c + local_50 * 0xc),local_54);
      uVar10 = (uint)(byte)pXVar6[1];
      pXVar6 = CMFCZoomKernel::operator[]
                         ((CMFCZoomKernel *)(param_1 + 0x12003c + local_50 * 0xc),local_54);
      uVar3 = FUN_00414220(*pXVar6,uVar10);
      FUN_0041dea0(local_d0,uVar3);
      local_5c = (local_5c + -0x8000 >> 1) + 0x8000;
      uVar3 = FUN_005c0fc0(local_d8,&local_3c,&local_5c);
      FUN_0040cf50(local_e0,uVar3);
      cVar2 = FUN_0041c7f0(&local_5c);
      if (cVar2 != '\0') {
        uVar3 = FUN_00414220(0x1c,6);
        FUN_004e9b10(local_f0,uVar3);
        if (*(ushort *)(param_1 + 0x120174) + 10 < 0x1f) {
          local_128 = *(ushort *)(param_1 + 0x120174) + 10;
        }
        else {
          local_128 = 0x1f;
        }
        local_128 = local_128 & 0xffff;
        iVar4 = local_58 + -2 + param_3;
        iVar9 = local_5c + -1 + param_2;
        uVar3 = DAT_007a83f0;
        FUN_0041c3b0(0xb49);
        FUN_00428750(uVar3,iVar9,iVar4,local_128);
      }
    }
  }
  if (param_4 == '\0') {
    iVar4 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1d4) + 8);
    iVar9 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1d4) + 4);
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1d4));
    FUN_0041c370(uVar3,iVar9,iVar4);
  }
  else if (*(char *)(param_1 + 0x120170) == '\0') {
    *(undefined2 *)(param_1 + 0x120172) = 0;
  }
  else {
    if (*(short *)(param_1 + 0x120172) != 0x7f) {
      *(short *)(param_1 + 0x120172) = *(short *)(param_1 + 0x120172) + 1;
    }
    iVar4 = (int)(uint)*(ushort *)(param_1 + 0x120172) >> 2;
    local_60 = (ushort)iVar4;
    iVar11 = param_3 + *(int *)(*(int *)(*(int *)(param_1 + 0x12016c) + 0x14) + 8);
    iVar9 = param_2 + *(int *)(*(int *)(*(int *)(param_1 + 0x12016c) + 0x14) + 4);
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(*(int *)(param_1 + 0x12016c) + 0x14));
    FUN_00428750(uVar3,iVar9,iVar11,iVar4);
    uVar10 = (uint)local_60;
    iVar4 = param_3 + *(int *)(*(int *)(*(int *)(param_1 + 0x12016c) + 0x10) + 8);
    iVar9 = param_2 + *(int *)(*(int *)(*(int *)(param_1 + 0x12016c) + 0x10) + 4);
    uVar3 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(*(int *)(param_1 + 0x12016c) + 0x10));
    FUN_00428750(uVar3,iVar9,iVar4,uVar10);
    FUN_00443f40();
  }
  if (DAT_008ccc6c != 0) {
    if (param_4 == '\0') {
      FUN_004141e0(local_34 + 0xc,local_30 + 0xf,local_2c + -0xc,local_28 + -1);
      for (local_84 = 0; local_84 < *(int *)(DAT_008ccc6c + 4); local_84 = local_84 + 1) {
        piVar7 = (int *)FUN_004d8820(local_84);
        local_88 = *piVar7;
        if (*(int *)(local_88 + 4) == DAT_007686cc) {
          uVar3 = FUN_00414220(*(undefined2 *)(local_88 + 8),*(undefined2 *)(local_88 + 10));
          FUN_005c0fc0(&local_90,&local_3c,uVar3);
          cVar2 = FUN_0041c7f0(&local_90);
          if (cVar2 != '\0') {
            uVar3 = FUN_00414220(0x1c,6);
            FUN_004e9b10(local_120,uVar3);
            iVar4 = local_8c + -3 + param_3;
            iVar9 = local_90 + -3 + param_2;
            uVar3 = DAT_007a83f0;
            FUN_0041c3b0(**(undefined4 **)(*(int *)(DAT_009e2eb4 + 0x68) + 0x14));
            FUN_00424d40(uVar3,iVar9,iVar4);
            if (*(char *)(local_88 + 0x35) != '\0') {
              local_98 = strlen((char *)(local_88 + 0xc));
              local_94 = local_98 * 6;
              if (0x94 < local_90 + local_94) {
                local_90 = local_98 * -6 + 0x94;
              }
              FUN_0046c9e0(DAT_007a83f0,local_88 + 0xc,local_98,local_90 + param_2,
                           local_8c + -0xc + param_3,DAT_00762a98,DAT_00762a6c,0);
            }
          }
        }
      }
    }
    else {
      for (local_64 = 0; local_64 < *(int *)(DAT_008ccc6c + 4); local_64 = local_64 + 1) {
        piVar7 = (int *)FUN_004d8820(local_64);
        local_68 = *piVar7;
        if (*(int *)(local_68 + 4) == DAT_007686cc) {
          uVar3 = FUN_00414220(*(undefined2 *)(local_68 + 8),*(undefined2 *)(local_68 + 10));
          FUN_005c0fc0(&local_70,&local_3c,uVar3);
          cVar2 = FUN_0041c7f0(&local_70);
          if (cVar2 != '\0') {
            uVar3 = FUN_00414220(0x1c,6);
            FUN_004e9b10(local_108,uVar3);
            iVar4 = local_6c + -3 + param_3;
            iVar9 = local_70 + -3 + param_2;
            uVar3 = DAT_007a83f0;
            FUN_0041c3b0(**(undefined4 **)(*(int *)(DAT_009e2eb4 + 0x68) + 0x14));
            FUN_00424d40(uVar3,iVar9,iVar4);
            if (*(char *)(local_68 + 0x34) != '\0') {
              uVar13 = 0;
              iVar4 = local_6c + -0xc + param_3;
              iVar9 = local_70 + param_2;
              uVar3 = DAT_00762a98;
              uVar12 = DAT_00762a6c;
              sVar8 = strlen((char *)(local_68 + 0xc));
              FUN_0046c9e0(DAT_007a83f0,local_68 + 0xc,sVar8,iVar9,iVar4,uVar3,uVar12,uVar13);
            }
          }
        }
      }
    }
  }
  param_3 = param_3 + 0x38;
  param_2 = param_2 + 0x4b;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0((int)*(char *)(DAT_009dfec8 + 0x15) +
               **(int **)(*(int *)(DAT_009e2eb4 + 0x68) + 0x10));
  FUN_0041c370(uVar3,param_2,param_3);
  return;
}



/* ===== 5c0f30  FUN_005c0f30  size=72 ===== */

void __thiscall
FUN_005c0f30(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    (*(code *)PTR_FUN_009dc58c)(param_1[1],param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



/* ===== 5c0f80  FUN_005c0f80  size=60 ===== */

undefined4 FUN_005c0f80(undefined4 param_1,int param_2,int param_3)

{
  FUN_00414220((param_2 + -0x8000) * 0x80 + 0x8000,(param_3 + -0x8000) * 0x40 + 0x8000);
  return param_1;
}



/* ===== 5c0fc0  FUN_005c0fc0  size=100 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005c0fc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  
  FUN_00428930(&local_14,param_2);
  local_c = (float)(local_14 + local_10) * (float)_DAT_007216e0;
  local_8 = (float)(local_10 - local_14) * 1.0;
  uVar1 = FUN_006cd580(local_10 - local_14,local_14 + local_10,extraout_var);
  uVar2 = FUN_006cd580(uVar1);
  FUN_00414220(uVar2,uVar1);
  return param_1;
}



/* ===== 5c1030  FUN_005c1030  size=565 ===== */

undefined4 __thiscall
FUN_005c1030(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 local_5c [8];
  undefined1 local_54 [16];
  undefined1 local_44 [8];
  int local_3c;
  int local_38;
  int local_24;
  int local_20;
  undefined1 local_1c [24];
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x120168) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x120168) + 0x18),
               *(int *)(*(int *)(param_1 + 0x120168) + 0x14) + 0xa0,
               *(int *)(*(int *)(param_1 + 0x120168) + 0x18) + 0x78);
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x120170) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x120170) = 1;
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
    if (param_2 == 0x200) {
      if ((((param_3 & 1) == 0) && (FUN_004f3770(3), DAT_008ccc6c != 0)) &&
         (0 < *(int *)(DAT_008ccc6c + 4))) {
        FUN_00414220((*(int *)(param_1 + 0x12014c) + -0x8000 >> 1) + 0x8000,
                     *(undefined4 *)(param_1 + 0x120150));
        uVar2 = FUN_00414220(0x1c,6);
        puVar4 = local_54;
        FUN_00428930(local_44,*(int *)(param_1 + 0x120168) + 0x14);
        uVar2 = FUN_00428720(puVar4,uVar2);
        FUN_0040cf50(local_5c,uVar2);
        for (local_20 = 0; local_20 < *(int *)(DAT_008ccc6c + 4); local_20 = local_20 + 1) {
          piVar3 = (int *)FUN_004d8820(local_20);
          local_24 = *piVar3;
          if (*(int *)(local_24 + 4) == DAT_007686cc) {
            uVar2 = FUN_00414220(*(undefined2 *)(local_24 + 8),*(undefined2 *)(local_24 + 10));
            FUN_005c0fc0(&local_3c,local_1c,uVar2);
            FUN_004141e0(local_3c + -3,local_38 + -3,local_3c + 3,local_38 + 3);
            *(undefined1 *)(local_24 + 0x34) = 0;
            cVar1 = FUN_0041c7f0(&param_4);
            if (cVar1 != '\0') {
              *(undefined1 *)(local_24 + 0x34) = 1;
              return 0;
            }
          }
        }
      }
    }
    else if (param_2 == 0x206) {
      FUN_005ca270(param_1);
    }
  }
  return 0;
}



/* ===== 5c1270  FUN_005c1270  size=437 ===== */

uint __thiscall
FUN_005c1270(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5,int param_6,
            int param_7)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 local_5c [8];
  undefined1 local_54 [16];
  undefined1 local_44 [8];
  int local_3c;
  int local_38;
  int local_24;
  uint local_20;
  undefined1 local_1c [24];
  
  FUN_004141e0(param_6,param_7,param_6 + 0xa0,param_7 + 0x78);
  param_5 = param_5 + -5;
  uVar1 = FUN_0041c7f0(&param_4);
  uVar1 = uVar1 & 0xff;
  if ((((uVar1 != 0) && (param_2 == 0x200)) && ((param_3 & 1) == 0)) &&
     ((uVar1 = FUN_004f3770(3), DAT_008ccc6c != 0 &&
      (uVar1 = DAT_008ccc6c, 0 < *(int *)(DAT_008ccc6c + 4))))) {
    FUN_00414220((*(int *)(param_1 + 0x12014c) + -0x8000 >> 1) + 0x8000,
                 *(undefined4 *)(param_1 + 0x120150));
    uVar2 = FUN_00414220(0x1c,6);
    puVar4 = local_54;
    FUN_00428930(local_44,&param_6);
    uVar2 = FUN_00428720(puVar4,uVar2);
    uVar1 = FUN_0040cf50(local_5c,uVar2);
    local_20 = 0;
    while ((int)local_20 < *(int *)(DAT_008ccc6c + 4)) {
      piVar3 = (int *)FUN_004d8820(local_20);
      local_24 = *piVar3;
      if (*(int *)(local_24 + 4) == DAT_007686cc) {
        uVar2 = FUN_00414220(*(undefined2 *)(local_24 + 8),*(undefined2 *)(local_24 + 10));
        FUN_005c0fc0(&local_3c,local_1c,uVar2);
        FUN_004141e0(local_3c + -3,local_38 + -3,local_3c + 3,local_38 + 3);
        *(undefined1 *)(local_24 + 0x35) = 0;
        uVar1 = FUN_0041c7f0(&param_4);
        if ((uVar1 & 0xff) != 0) {
          *(undefined1 *)(local_24 + 0x35) = 1;
          break;
        }
      }
      uVar1 = local_20 + 1;
      local_20 = uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}



/* ===== 5c1430  FUN_005c1430  size=15 ===== */

undefined1 FUN_005c1430(void)

{
  return 0;
}



/* ===== 5c1440  FUN_005c1440  size=137 ===== */

undefined4 * __fastcall FUN_005c1440(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f62f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005bb3f0(uVar1);
  *param_1 = &PTR_FUN_007216f4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 3) = 10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5c14d0  FUN_005c14d0  size=44 ===== */

void * __thiscall FUN_005c14d0(void *param_1,uint param_2)

{
  FUN_005c1500();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5c1500  FUN_005c1500  size=214 ===== */

void __fastcall FUN_005c1500(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6328;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007216f4;
  local_8 = 0;
  if (param_1[8] != 0) {
    if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[8])(1,uVar1);
    }
    param_1[8] = 0;
  }
  if (param_1[2] != 0) {
    if (param_1[2] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[2] = 0;
  }
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5c15e0  FUN_005c15e0  size=414 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005c15e0(int param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_44;
  undefined4 local_3c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f6366;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(int *)(param_1 + 0x14) = param_2;
  *(float *)(param_1 + 0x18) = (float)_DAT_00721730 / *(float *)(param_2 + 0x14);
  *(float *)(param_1 + 0x1c) = *(float *)(param_2 + 0x14) / (float)_DAT_00721730;
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x20))(1,uVar1);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  pvVar2 = operator_new(0x10);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_005794c0(*(undefined4 *)(param_2 + 0x10));
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = local_3c;
  (**(code **)(**(int **)(param_1 + 0x20) + 8))();
  if (*(int *)(*(int *)(param_1 + 0x20) + 4) == 0) {
    if (*(int *)(param_1 + 0x20) != 0) {
      if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(param_1 + 0x20))(1);
      }
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    pvVar2 = operator_new(0x10);
    local_8 = 1;
    if (pvVar2 == (void *)0x0) {
      local_44 = 0;
    }
    else {
      local_44 = FUN_005794c0(0);
    }
    *(undefined4 *)(param_1 + 0x20) = local_44;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5c1780  FUN_005c1780  size=514 ===== */

undefined4 * __fastcall FUN_005c1780(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  int *unaff_FS_OFFSET;
  int local_64;
  undefined1 local_54 [32];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f63a3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005c1440(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072173c;
  FUN_004292f0();
  FUN_0040cf40();
  uVar2 = FUN_004141e0(0,0,0,0);
  FUN_00429320(local_54,uVar2);
  param_1[0xd] = 0;
  param_1[10] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  if (DAT_009e23d4 == 0) {
    local_2c = *(int *)(DAT_009e2eb4 + 0x6c);
    local_28 = *(int *)(*(int *)(local_2c + 4) + 4) + 3;
    local_14 = *(int *)(*(int *)(local_2c + 4) + 8) + 5;
    FUN_0041c3b0(**(undefined4 **)(local_2c + 4));
    iVar3 = FUN_004249a0();
    iVar3 = local_14 + -10 + iVar3;
    FUN_0041c3b0(**(undefined4 **)(local_2c + 4));
    iVar4 = FUN_00424970(iVar3);
    FUN_004141e0(local_28,local_14,local_28 + -6 + iVar4,iVar3);
    pvVar5 = operator_new(0x80);
    local_8._0_1_ = 1;
    if (pvVar5 == (void *)0x0) {
      local_64 = 0;
    }
    else {
      local_64 = FUN_005b92b0(local_2c,local_24,local_20,local_1c,local_18,FUN_005c1ad0,0);
    }
    local_8 = (uint)local_8._1_3_ << 8;
    DAT_009e23d4 = local_64;
    for (local_30 = 0; local_30 < *(int *)(*(int *)(DAT_009e2eb4 + 0x58) + 0x28);
        local_30 = local_30 + 1) {
      piVar6 = (int *)FUN_005ca480(local_30);
      local_34 = *piVar6;
      if (*(char *)(local_34 + 4) == '\x01') {
        FUN_005b9700(local_34);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5c1990  FUN_005c1990  size=13 ===== */

void FUN_005c1990(void)

{
  return;
}



/* ===== 5c19a0  FUN_005c19a0  size=22 ===== */

void __thiscall FUN_005c19a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x34) = param_2;
  return;
}



/* ===== 5c19c0  FUN_005c19c0  size=44 ===== */

void * __thiscall FUN_005c19c0(void *param_1,uint param_2)

{
  FUN_005c19f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5c19f0  FUN_005c19f0  size=218 ===== */

void __fastcall FUN_005c19f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f63c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072173c;
  local_8 = 0;
  if (param_1[0xb] != 0) {
    if ((undefined4 *)param_1[0xb] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0xb])(1,uVar1);
    }
    param_1[0xb] = 0;
  }
  if (param_1[0xc] != 0) {
    if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0xc])(1);
    }
    param_1[0xc] = 0;
  }
  local_8 = 0xffffffff;
  FUN_005c1500();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5c1ad0  FUN_005c1ad0  size=26 ===== */

void FUN_005c1ad0(undefined4 param_1)

{
  *(undefined4 *)(DAT_009e23d4 + 0x28) = param_1;
  return;
}



/* ===== 5c1af0  FUN_005c1af0  size=48 ===== */

void FUN_005c1af0(int param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_005c9050(*(int *)(param_1 + 0x50));
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}



/* ===== 5c1b20  FUN_005c1b20  size=48 ===== */

void FUN_005c1b20(int param_1)

{
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_005c9110(*(int *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  return;
}



/* ===== 5c1b50  FUN_005c1b50  size=369 ===== */

void __thiscall FUN_005c1b50(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_84 [16];
  undefined1 local_74 [32];
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00414220(0x113,0x9e);
  uVar1 = FUN_004249a0();
  uVar2 = FUN_00424970(uVar1);
  FUN_00414220(uVar2,uVar1);
  FUN_0040cf40();
  if (param_5 == '\0') {
    if ((param_3 < 0) && (param_4 < 0)) {
      uVar1 = FUN_005c1d00(local_3c,param_1 + 0x48,*(undefined4 *)(param_1 + 0x14));
      FUN_0040cf50(local_44,uVar1);
    }
    else {
      FUN_00414220((param_3 + -0x8000 >> 1) + 0x8000,param_4);
      uVar1 = FUN_005c1d00(local_4c,local_24,*(undefined4 *)(param_1 + 0x14));
      FUN_0040cf50(local_54,uVar1);
    }
  }
  else {
    uVar1 = FUN_005c1cd0(local_2c,1);
    FUN_0040cf50(local_34,uVar1);
  }
  uVar1 = FUN_004141e0(local_14 - local_c,local_10 - local_8,local_14 + local_c,local_10 + local_8);
  FUN_00429320(local_74,uVar1);
  FUN_005065e0(local_1c);
  FUN_00506630(param_1 + 0x38);
  FUN_00429320(local_84,param_2 + 0x54);
  return;
}



/* ===== 5c1cd0  FUN_005c1cd0  size=47 ===== */

undefined4 __thiscall FUN_005c1cd0(int *param_1,undefined4 param_2,byte param_3)

{
  FUN_00414220(*param_1 >> (param_3 & 0x1f),param_1[1] >> (param_3 & 0x1f));
  return param_2;
}



/* ===== 5c1d00  FUN_005c1d00  size=127 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005c1d00(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  
  FUN_00428930(&local_14,param_4 + 0x18);
  local_c = (float)(local_14 + local_10) * *(float *)(param_1 + 0x18);
  local_8 = *(float *)(param_1 + 0x18) * (float)_DAT_0071bf10 * (float)(local_10 - local_14);
  uVar1 = FUN_006cd580();
  uVar2 = FUN_006cd580(uVar1);
  uVar1 = FUN_00414220(uVar2,uVar1);
  FUN_00428720(param_2,uVar1);
  return param_2;
}



/* ===== 5c1d80  FUN_005c1d80  size=161 ===== */

void FUN_005c1d80(int param_1)

{
  undefined1 local_14 [8];
  int *local_c;
  int local_8;
  
  FUN_005c15e0(param_1);
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    local_c = (int *)FUN_005ca3c0(local_8);
    local_c = (int *)*local_c;
    if ((((*local_c != 1) && (*local_c != 1)) && (local_c[5] != 0)) &&
       (*(char *)((int)local_c + 0x23) == '\0')) {
      FUN_005c1d00(local_14,local_c + 6,param_1);
      FUN_005c1e30(local_14);
      *(undefined1 *)((int)local_c + 0x23) = 1;
    }
  }
  return;
}



/* ===== 5c1e30  FUN_005c1e30  size=50 ===== */

void FUN_005c1e30(undefined4 param_1)

{
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_0041dea0(local_c,param_1);
  FUN_0041dea0(local_14,param_1);
  return;
}



/* ===== 5c1e70  FUN_005c1e70  size=3021 ===== */

void __fastcall FUN_005c1e70(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  size_t sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [8];
  undefined1 local_138 [8];
  undefined1 local_130 [8];
  undefined1 local_128 [8];
  undefined1 local_120 [16];
  undefined1 local_110 [8];
  undefined1 local_108 [8];
  undefined1 local_100 [16];
  undefined1 local_f0 [8];
  undefined1 local_e8 [8];
  undefined1 local_e0 [8];
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  int local_a8;
  undefined4 local_a4;
  size_t local_a0;
  int local_9c;
  undefined4 local_98;
  size_t local_94;
  int local_90;
  int local_8c;
  int local_88;
  undefined1 local_84 [8];
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int *local_5c;
  int local_58;
  int local_54;
  int *local_50;
  int local_4c;
  int local_48;
  int *local_44;
  int local_40;
  size_t local_3c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  long local_1c;
  long local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_1c = labs(*(long *)(param_1 + 0x38));
  local_18 = labs(*(long *)(param_1 + 0x3c));
  local_14 = *(undefined4 *)(param_1 + 0x40);
  local_10 = *(undefined4 *)(param_1 + 0x44);
  local_c = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  local_20 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_005c2ab0(DAT_007a83f0,&local_1c,local_c,local_20,*(ushort *)(param_1 + 0xc) + 0x10);
  }
  FUN_004141e0(*(int *)(param_1 + 0x38) + 6,*(int *)(param_1 + 0x3c) + 6,
               *(int *)(param_1 + 0x40) + -6,*(int *)(param_1 + 0x44) + -6);
  local_40 = *(int *)(*(int *)(param_1 + 0x14) + 0x2c);
  while (local_40 = local_40 + -1, -1 < local_40) {
    local_44 = (int *)0x0;
    local_44 = (int *)FUN_005ca3c0(local_40);
    local_44 = (int *)*local_44;
    if ((*local_44 != 1) && (*local_44 != 2)) {
      cVar1 = FUN_0041c7f0(local_44[5]);
      if (cVar1 == '\0') {
        *(undefined1 *)(local_44 + 9) = 0;
      }
      else {
        *(undefined1 *)(local_44 + 9) = 1;
        FUN_00428930(&local_4c,param_1 + 0x38);
        uVar2 = FUN_00414220(local_c,local_20);
        FUN_0041dea0(local_b8,uVar2);
        iVar7 = local_48 + -6;
        iVar9 = local_4c + -6;
        iVar8 = *(ushort *)(param_1 + 0xc) + 0x10;
        uVar2 = FUN_00458cf0(local_44[1]);
        FUN_005473a0(DAT_007a83f0,uVar2,iVar8,iVar9,iVar7);
        if (local_44 == *(int **)(param_1 + 0x34)) {
          iVar7 = local_48 + -8;
          iVar8 = local_4c + -8;
          uVar2 = DAT_007a83f0;
          FUN_0041c3b0(0xb47);
          FUN_005c2a40(uVar2,iVar8,iVar7);
        }
      }
    }
  }
  local_40 = FUN_005cab10();
  while (local_40 = local_40 + -1, -1 < local_40) {
    puVar3 = (undefined4 *)FUN_005cab30(local_40);
    local_50 = (int *)*puVar3;
    if (*local_50 == *(int *)(*(int *)(param_1 + 0x14) + 0xc)) {
      FUN_0040cf40();
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      uVar4 = FUN_00414220(local_50[1],local_50[2]);
      uVar2 = FUN_005c1d00(local_c8,uVar4,uVar2);
      FUN_0040cf50(local_d0,uVar2);
      cVar1 = FUN_0041c7f0(&local_58);
      if (cVar1 != '\0') {
        FUN_004e9b10(local_d8,param_1 + 0x38);
        iVar7 = local_54 + -3 + local_20;
        iVar8 = local_58 + -3 + local_c;
        uVar2 = DAT_007a83f0;
        FUN_0041c3b0(0xb96);
        FUN_0041c370(uVar2,iVar8,iVar7);
      }
    }
  }
  FUN_005cb0d0();
  puVar3 = (undefined4 *)FUN_005cad90(local_e0);
  local_28 = *puVar3;
  local_24 = puVar3[1];
  while( true ) {
    uVar2 = FUN_005cadc0(local_f0);
    cVar1 = FUN_005cb150(uVar2);
    if (cVar1 == '\0') break;
    puVar3 = (undefined4 *)FUN_005cb0f0();
    local_5c = (int *)*puVar3;
    if (*local_5c == *(int *)(*(int *)(param_1 + 0x14) + 0xc)) {
      FUN_0040cf40();
      uVar2 = *(undefined4 *)(param_1 + 0x14);
      uVar4 = FUN_00414220(local_5c[1],local_5c[2]);
      uVar2 = FUN_005c1d00(local_100,uVar4,uVar2);
      FUN_0040cf50(local_108,uVar2);
      cVar1 = FUN_0041c7f0(&local_64);
      if (cVar1 != '\0') {
        FUN_004e9b10(local_110,param_1 + 0x38);
        iVar7 = local_60 + -3 + local_20;
        iVar8 = local_64 + -3 + local_c;
        uVar2 = DAT_007a83f0;
        FUN_0041c3b0(local_5c[10] + 0xb8b);
        FUN_0041c370(uVar2,iVar8,iVar7);
      }
    }
    FUN_005cb110(local_e8,0);
  }
  if (DAT_008ccc6c != 0) {
    for (local_68 = 0; local_68 < *(int *)(DAT_008ccc6c + 4); local_68 = local_68 + 1) {
      piVar5 = (int *)FUN_004d8820(local_68);
      local_6c = *piVar5;
      if (*(int *)(local_6c + 4) == *(int *)(*(int *)(param_1 + 0x14) + 0xc)) {
        uVar2 = *(undefined4 *)(param_1 + 0x14);
        uVar4 = FUN_00414220(*(undefined2 *)(local_6c + 8),*(undefined2 *)(local_6c + 10));
        FUN_005c1d00(&local_74,uVar4,uVar2);
        cVar1 = FUN_0041c7f0(&local_74);
        if (cVar1 != '\0') {
          FUN_004e9b10(local_120,param_1 + 0x38);
          iVar7 = local_70 + -3 + local_20;
          iVar8 = local_74 + -3 + local_c;
          uVar2 = DAT_007a83f0;
          FUN_0041c3b0(**(undefined4 **)(*(int *)(DAT_009e2eb4 + 0x68) + 0x14));
          FUN_00424d40(uVar2,iVar8,iVar7);
          if (*(char *)(local_6c + 0x34) != '\0') {
            uVar11 = 0;
            iVar7 = local_70 + -0xc + local_20;
            iVar8 = local_74 + local_c;
            uVar2 = DAT_00762a98;
            uVar4 = DAT_00762a6c;
            sVar6 = strlen((char *)(local_6c + 0xc));
            FUN_0046c9e0(DAT_007a83f0,local_6c + 0xc,sVar6,iVar8,iVar7,uVar2,uVar4,uVar11);
          }
        }
      }
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 0xc) == DAT_007686cc) {
    FUN_00414220((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000,
                 *(undefined4 *)(DAT_009dfec8 + 0x38));
    FUN_005c1d00(&local_7c,local_84,*(undefined4 *)(param_1 + 0x14));
    cVar1 = FUN_0041c7f0(&local_7c);
    if (cVar1 != '\0') {
      uVar2 = FUN_00428930(local_128,param_1 + 0x38);
      FUN_0040cf50(local_130,uVar2);
      iVar7 = local_20 + -4 + local_78;
      iVar8 = local_c + -5 + local_7c;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0((int)*(char *)(DAT_009dfec8 + 0x15) +
                   **(int **)(*(int *)(DAT_009e2eb4 + 0x68) + 0x10));
      FUN_0041c370(uVar2,iVar8,iVar7);
    }
  }
  else {
    FUN_005c1d00(&local_8c,param_1 + 0x48,*(undefined4 *)(param_1 + 0x14));
    cVar1 = FUN_0041c7f0(&local_8c);
    if (cVar1 != '\0') {
      uVar2 = FUN_00428930(local_138,param_1 + 0x38);
      FUN_0040cf50(local_140,uVar2);
      iVar7 = local_20 + -6 + local_88;
      iVar8 = local_c + -6 + local_8c;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0((int)*(char *)(DAT_009dfec8 + 0x15) +
                   **(int **)(*(int *)(DAT_009e2eb4 + 0x68) + 0x10));
      FUN_0041c370(uVar2,iVar8,iVar7);
    }
  }
  iVar7 = local_20 + *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x14) + 8);
  iVar8 = local_c + *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x14) + 4);
  uVar2 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(*(int *)(param_1 + 0x10) + 0x14));
  FUN_0041c370(uVar2,iVar8,iVar7);
  iVar8 = local_20 + *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + 8);
  iVar7 = local_c + *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + 4);
  uVar2 = DAT_007a83f0;
  FUN_0041c3b0(**(undefined4 **)(*(int *)(param_1 + 0x10) + 0x10));
  FUN_0041c370(uVar2,iVar7,iVar8);
  FUN_00443f40();
  (**(code **)(*DAT_009e23d4 + 0x28))();
  (**(code **)(*DAT_009e23f0 + 0x28))();
  if (DAT_007ab52b != '\0') {
    for (local_40 = 0; local_40 < *(int *)(*(int *)(param_1 + 0x14) + 0x2c); local_40 = local_40 + 1
        ) {
      piVar5 = (int *)FUN_005ca3c0(local_40);
      local_90 = *piVar5;
      if (((local_90 != 0) && (*(int *)(local_90 + 0x10) != 0)) &&
         (*(char *)(local_90 + 0x24) != '\0')) {
        FUN_00428930(&local_9c,param_1 + 0x38);
        local_9c = local_9c + 6;
        local_94 = strlen(*(char **)(local_90 + 0x10));
        if (0x233 < (int)(local_94 * 6 + local_9c)) {
          local_9c = local_9c + local_94 * -6 + -6;
        }
        uVar2 = FUN_00414220(local_c,local_20);
        FUN_0041dea0(local_150,uVar2);
        uVar11 = 0;
        uVar10 = (uint)*(ushort *)(local_90 + 0x20);
        iVar7 = local_9c;
        uVar2 = local_98;
        uVar4 = DAT_00762b9c;
        sVar6 = strlen(*(char **)(local_90 + 0x10));
        FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(local_90 + 0x10),sVar6,iVar7,uVar2,uVar10,uVar4,
                     uVar11);
      }
    }
  }
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int *)(*(int *)(param_1 + 0x34) + 0x10) != 0)) {
    FUN_00428930(&local_a8,param_1 + 0x38);
    local_a8 = local_a8 + 6;
    local_a0 = strlen(*(char **)(*(int *)(param_1 + 0x34) + 0x10));
    if ((int)local_a0 < 1) {
      local_a0 = 1;
    }
    if (0x233 < (int)(local_a0 * 6 + local_a8)) {
      local_a8 = local_a8 + local_a0 * -6 + -6;
    }
    uVar2 = FUN_00414220(local_c,local_20);
    FUN_0041dea0(local_160,uVar2);
    uVar4 = 0;
    uVar10 = (uint)*(ushort *)(*(int *)(param_1 + 0x34) + 0x20);
    iVar7 = local_a8;
    uVar2 = DAT_00762b9c;
    sVar6 = strlen(*(char **)(*(int *)(param_1 + 0x34) + 0x10));
    FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x10),sVar6,iVar7,local_a4,
                 uVar10,uVar2,uVar4);
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x28))();
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x28))();
  }
  local_3c = strlen(*(char **)(*(int *)(param_1 + 0x14) + 8));
  FUN_0041c3b0(*(undefined4 *)**(undefined4 **)(DAT_009e2eb4 + 0x6c));
  iVar7 = FUN_00424970();
  local_8 = (int)(iVar7 + local_3c * -6) >> 1;
  FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(*(int *)(param_1 + 0x14) + 8),local_3c,
               local_c + 1 + local_8,local_20 + 0x12e,DAT_00762a98,DAT_00762b9c,0);
  (**(code **)(*DAT_009e23cc + 8))();
  (**(code **)(*DAT_009e23c8 + 8))();
  return;
}



/* ===== 5c2a40  FUN_005c2a40  size=108 ===== */

void __thiscall FUN_005c2a40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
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
    (*(code *)PTR_FUN_009dc5a8)(param_1[1],&local_14,param_2,param_3,param_4);
  }
  return;
}



/* ===== 5c2ab0  FUN_005c2ab0  size=72 ===== */

void __thiscall
FUN_005c2ab0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    (*(code *)PTR_FUN_009dc590)(param_1[1],param_2,param_3,param_4,param_5,param_6);
  }
  return;
}



/* ===== 5c2b00  FUN_005c2b00  size=61 ===== */

undefined4 __thiscall FUN_005c2b00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_005c2b40(param_1);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*DAT_009e23c8 + 0x28))(param_2,param_3);
  }
  return uVar2;
}



/* ===== 5c2b40  FUN_005c2b40  size=17 ===== */

undefined1 __fastcall FUN_005c2b40(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}



/* ===== 5c2b60  FUN_005c2b60  size=1284 ===== */

undefined4 * __fastcall FUN_005c2b60(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  int local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined1 local_88 [16];
  undefined1 local_78 [32];
  void *local_58;
  undefined4 local_54;
  void *local_48;
  undefined4 local_44;
  void *local_38;
  undefined4 local_34;
  void *local_30;
  undefined4 local_2c;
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
  puStack_c = &LAB_006f6435;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005c1440(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00721784;
  param_1[4] = *(undefined4 *)(DAT_009e2eb4 + 0x54);
  local_14 = *(int *)(*(int *)(param_1[4] + 0x10) + 4);
  local_28 = *(int *)(*(int *)(param_1[4] + 0x10) + 8);
  FUN_0041c3b0(**(undefined4 **)(param_1[4] + 0x10));
  local_1c = FUN_00424970();
  FUN_0041c3b0(**(undefined4 **)(param_1[4] + 0x10));
  local_24 = FUN_004249a0();
  *(undefined1 *)(param_1 + 10) = 0;
  local_30 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_30 == (void *)0x0) {
    local_b8 = 0;
  }
  else {
    local_b8 = FUN_00443980(4,0x2c,0xffffffff);
  }
  local_2c = local_b8;
  local_8._0_1_ = 0;
  param_1[2] = local_b8;
  local_38 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (local_38 == (void *)0x0) {
    local_bc = 0;
  }
  else {
    uVar3 = param_1[2];
    uVar14 = 0;
    uVar13 = 3;
    uVar11 = 0;
    pcVar10 = FUN_005c30c0;
    puVar2 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_1[4] + 0x18) + 4),
                          *(undefined4 *)(*(int *)(param_1[4] + 0x18) + 8));
    local_bc = FUN_004fe430(**(undefined4 **)(param_1[4] + 0x18),*puVar2,puVar2[1],pcVar10,uVar11,
                            uVar13,uVar14,uVar3);
  }
  local_34 = local_bc;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_bc);
  local_48 = operator_new(0x4c);
  local_8._0_1_ = 3;
  if (local_48 == (void *)0x0) {
    local_c0 = 0;
  }
  else {
    uVar3 = param_1[2];
    uVar14 = 0;
    uVar13 = 3;
    uVar11 = 0;
    pcVar10 = FUN_005c30e0;
    puVar2 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_1[4] + 0x1c) + 4),
                          *(undefined4 *)(*(int *)(param_1[4] + 0x1c) + 8));
    local_c0 = FUN_004fe430(**(undefined4 **)(param_1[4] + 0x1c),*puVar2,puVar2[1],pcVar10,uVar11,
                            uVar13,uVar14,uVar3);
  }
  local_44 = local_c0;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_c0);
  local_58 = operator_new(0x88);
  local_8._0_1_ = 4;
  if (local_58 == (void *)0x0) {
    local_c4 = 0;
  }
  else {
    uVar3 = param_1[2];
    uVar15 = 0x78;
    uVar14 = 0xa0;
    uVar13 = 3;
    uVar11 = 0;
    pcVar10 = FUN_005c3140;
    puVar2 = (undefined4 *)FUN_004141e0(local_14,local_28,local_14 + local_1c,local_28 + local_24);
    local_c4 = FUN_004fda70(*puVar2,puVar2[1],puVar2[2],puVar2[3],pcVar10,uVar11,uVar13,uVar14,
                            uVar15,uVar3);
  }
  local_54 = local_c4;
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_c4);
  uVar3 = FUN_00414220(*(undefined4 *)(param_1[4] + 4),*(undefined4 *)(param_1[4] + 8));
  FUN_0040cf50(local_78,uVar3);
  uVar3 = FUN_00414220(*(undefined4 *)(param_1[4] + 4),*(undefined4 *)(param_1[4] + 8));
  puVar16 = local_88;
  FUN_00443b20(2);
  FUN_0040cf50(puVar16,uVar3);
  local_18 = *(int *)(DAT_009e2eb4 + 0x68);
  pvVar4 = operator_new(0x78);
  local_8._0_1_ = 5;
  if (pvVar4 == (void *)0x0) {
    local_c8 = 0;
  }
  else {
    uVar3 = param_1[2];
    uVar17 = 3;
    pcVar10 = FUN_005c30a0;
    uVar12 = 1;
    puVar2 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(local_18 + 0x20) + 4),
                          *(undefined4 *)(*(int *)(local_18 + 0x24) + 8));
    uVar11 = puVar2[1];
    uVar13 = *puVar2;
    uVar14 = **(undefined4 **)(local_18 + 0x1c);
    puVar2 = (undefined4 *)FUN_00414220(0,0);
    uVar15 = puVar2[1];
    uVar9 = *puVar2;
    uVar8 = 0xffffffff;
    puVar2 = (undefined4 *)FUN_00414220(0,0);
    uVar7 = puVar2[1];
    uVar6 = *puVar2;
    uVar5 = 0xffffffff;
    puVar2 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(local_18 + 0x20) + 4),
                          *(undefined4 *)(*(int *)(local_18 + 0x20) + 8));
    local_c8 = FUN_005009b0(**(undefined4 **)(local_18 + 0x18),*puVar2,puVar2[1],uVar5,uVar6,uVar7,
                            uVar8,uVar9,uVar15,uVar14,uVar13,uVar11,uVar12,pcVar10,uVar17,uVar3);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  local_20 = local_c8;
  *(undefined4 *)(local_c8 + 0x50) = 0;
  *(undefined4 *)(local_c8 + 0x54) = 0x15;
  *(undefined4 *)(local_c8 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_c8 + 0x5c) + 0x68) = 0x15;
  FUN_005016f0(*(undefined2 *)(param_1 + 3));
  FUN_00443b00(3,local_20);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5c3070  FUN_005c3070  size=44 ===== */

void * __thiscall FUN_005c3070(void *param_1,uint param_2)

{
  FUN_005c31d0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5c30a0  FUN_005c30a0  size=27 ===== */

void FUN_005c30a0(undefined2 param_1)

{
  if (DAT_009e23c4 != 0) {
    *(undefined2 *)(DAT_009e23c4 + 0xc) = param_1;
  }
  return;
}



/* ===== 5c30c0  FUN_005c30c0  size=19 ===== */

void FUN_005c30c0(void)

{
  FUN_005ca270(DAT_009e23c4);
  return;
}



/* ===== 5c30e0  FUN_005c30e0  size=89 ===== */

void FUN_005c30e0(void)

{
  FUN_005ca270(DAT_009e23c4);
  FUN_00443420();
  FUN_00443420();
  FUN_005c9b50(DAT_007686cc,*(undefined4 *)(DAT_009dfec8 + 0x34),
               *(undefined4 *)(DAT_009dfec8 + 0x38));
  FUN_005ca270(DAT_009e23ec);
  return;
}



/* ===== 5c3140  FUN_005c3140  size=87 ===== */

void FUN_005c3140(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009e23c4 != 0)) {
    *(int *)(*(int *)(DAT_009e23c4 + 8) + 0x14) =
         *(int *)(*(int *)(DAT_009e23c4 + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e23c4 + 8) + 0x18) =
         *(int *)(*(int *)(DAT_009e23c4 + 8) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 5c31a0  FUN_005c31a0  size=44 ===== */

void __thiscall FUN_005c31a0(int param_1,int param_2)

{
  if ((param_2 != 0) && (*(int *)(param_1 + 0x14) != param_2)) {
    FUN_005c15e0(param_2);
  }
  return;
}



/* ===== 5c31d0  FUN_005c31d0  size=84 ===== */

void __fastcall FUN_005c31d0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6468;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00721784;
  local_8 = 0xffffffff;
  FUN_005c1500(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5c3230  FUN_005c3230  size=53 ===== */

void __fastcall FUN_005c3230(int param_1)

{
  FUN_005c3270(*(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908,
               *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c,1);
  return;
}



/* ===== 5c3270  FUN_005c3270  size=1980 ===== */

void __thiscall FUN_005c3270(int param_1,int param_2,int param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  size_t sVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 local_d8 [8];
  undefined1 local_d0 [8];
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [8];
  undefined1 local_a0 [16];
  int local_90;
  size_t local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  ushort local_58;
  undefined1 local_54 [8];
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
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  FUN_00414220((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000,
               *(undefined4 *)(DAT_009dfec8 + 0x38));
  FUN_005c1d00(&local_38,local_54,*(undefined4 *)(param_1 + 0x14));
  uVar2 = FUN_00414220(0x50,0x3c);
  FUN_00428930(&local_24,uVar2);
  if (local_24 < 0) {
    local_28 = -local_24;
    local_2c = 0;
    local_30 = 0xa0;
  }
  else {
    iVar4 = local_24 + 0xa0;
    iVar3 = FUN_00424970();
    if (iVar3 < iVar4) {
      local_28 = FUN_00424970();
      local_28 = local_28 - (local_24 + 0xa0);
      local_2c = local_24 + local_28;
      local_30 = FUN_00424970();
    }
    else {
      local_28 = 0;
      local_2c = local_24;
      local_30 = local_24 + 0xa0;
    }
  }
  if (local_20 < 0) {
    local_8 = -local_20;
    local_4c = 0;
    local_c = 0x78;
  }
  else {
    iVar4 = local_20 + 0x78;
    iVar3 = FUN_004249a0();
    if (iVar3 < iVar4) {
      local_8 = FUN_004249a0();
      local_8 = local_8 - (local_20 + 0x78);
      local_4c = local_20 + local_8;
      local_c = FUN_004249a0();
    }
    else {
      local_8 = 0;
      local_4c = local_20;
      local_c = local_20 + 0x78;
    }
  }
  uVar2 = FID_conflict_operator_(local_a0,local_28,local_8);
  FUN_0040cf50(local_a8,uVar2);
  FUN_004141e0(local_2c + 3,local_4c + 3,local_30 + -3,local_c + -3);
  local_1c = local_2c;
  local_18 = local_4c;
  local_14 = local_30;
  local_10 = local_c;
  if (param_4 == '\0') {
    iVar3 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1d0) + 8);
    iVar4 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1d0) + 4);
    uVar2 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1d0));
    FUN_00424d40(uVar2,iVar4,iVar3);
  }
  FUN_005c2ab0(DAT_007a83f0,&local_1c,param_2,param_3,*(ushort *)(param_1 + 0xc) + 10);
  if (param_4 == '\0') {
    iVar3 = DAT_008bf90c + *(int *)(*(int *)(DAT_009e2ea0 + 0x1d4) + 8);
    iVar4 = DAT_008bf908 + *(int *)(*(int *)(DAT_009e2ea0 + 0x1d4) + 4);
    uVar2 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(DAT_009e2ea0 + 0x1d4));
    FUN_0041c370(uVar2,iVar4,iVar3);
  }
  else if (*(char *)(param_1 + 0x28) == '\0') {
    *(undefined2 *)(param_1 + 0x2a) = 0;
  }
  else {
    if (*(short *)(param_1 + 0x2a) != 0x7f) {
      *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x2a) + 1;
    }
    iVar3 = (int)(uint)*(ushort *)(param_1 + 0x2a) >> 2;
    local_58 = (ushort)iVar3;
    iVar9 = param_3 + *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x14) + 8);
    iVar4 = param_2 + *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x14) + 4);
    uVar2 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(*(int *)(param_1 + 0x10) + 0x14));
    FUN_00428750(uVar2,iVar4,iVar9,iVar3);
    iVar3 = param_3 + *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x14) + 8);
    iVar4 = param_2 + *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x14) + 4);
    uVar2 = DAT_007a83f0;
    FUN_0041c3b0(**(int **)(*(int *)(param_1 + 0x10) + 0x14) + 1);
    FUN_004328c0(uVar2,iVar4,iVar3);
    uVar8 = (uint)local_58;
    iVar4 = param_3 + *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + 8);
    iVar3 = param_2 + *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + 4);
    uVar2 = DAT_007a83f0;
    FUN_0041c3b0(**(undefined4 **)(*(int *)(param_1 + 0x10) + 0x10));
    FUN_00428750(uVar2,iVar3,iVar4,uVar8);
    FUN_00443f40();
  }
  if (DAT_008ccc6c != 0) {
    if (param_4 == '\0') {
      FUN_004141e0(local_48 + 0xc,local_44 + 0xf,local_40 + -0xc,local_3c + -1);
      for (local_7c = 0; local_7c < *(int *)(DAT_008ccc6c + 4); local_7c = local_7c + 1) {
        piVar5 = (int *)FUN_004d8820(local_7c);
        local_80 = *piVar5;
        if (*(int *)(local_80 + 4) == *(int *)(*(int *)(param_1 + 0x14) + 0xc)) {
          uVar2 = *(undefined4 *)(param_1 + 0x14);
          uVar6 = FUN_00414220(*(undefined2 *)(local_80 + 8),*(undefined2 *)(local_80 + 10));
          FUN_005c1d00(&local_88,uVar6,uVar2);
          cVar1 = FUN_0041c7f0(&local_88);
          if (cVar1 != '\0') {
            FUN_004e9b10(local_c8,&local_24);
            local_8c = strlen((char *)(local_80 + 0xc));
            iVar3 = local_84 + -3 + param_3;
            iVar4 = local_88 + -3 + param_2;
            uVar2 = DAT_007a83f0;
            FUN_0041c3b0(**(undefined4 **)(*(int *)(DAT_009e2eb4 + 0x68) + 0x14));
            FUN_00424d40(uVar2,iVar4,iVar3);
            if (*(char *)(local_80 + 0x35) != '\0') {
              local_90 = local_8c * 6;
              if (0x94 < local_88 + local_90) {
                local_88 = local_8c * -6 + 0x94;
              }
              FUN_0046c9e0(DAT_007a83f0,local_80 + 0xc,local_8c,local_88 + param_2,
                           local_84 + -0xc + param_3,DAT_00762a98,DAT_00762a6c,0);
            }
          }
        }
      }
    }
    else {
      for (local_5c = 0; local_5c < *(int *)(DAT_008ccc6c + 4); local_5c = local_5c + 1) {
        piVar5 = (int *)FUN_004d8820(local_5c);
        local_60 = *piVar5;
        if (*(int *)(local_60 + 4) == *(int *)(*(int *)(param_1 + 0x14) + 0xc)) {
          uVar2 = *(undefined4 *)(param_1 + 0x14);
          uVar6 = FUN_00414220(*(undefined2 *)(local_60 + 8),*(undefined2 *)(local_60 + 10));
          FUN_005c1d00(&local_68,uVar6,uVar2);
          cVar1 = FUN_0041c7f0(&local_68);
          if (cVar1 != '\0') {
            FUN_004e9b10(local_b8,&local_24);
            iVar3 = local_64 + -3 + param_3;
            iVar4 = local_68 + -3 + param_2;
            uVar2 = DAT_007a83f0;
            FUN_0041c3b0(**(undefined4 **)(*(int *)(DAT_009e2eb4 + 0x68) + 0x14));
            FUN_00424d40(uVar2,iVar4,iVar3);
            if (*(char *)(local_60 + 0x34) != '\0') {
              uVar10 = 0;
              iVar3 = local_64 + -0xc + param_3;
              iVar4 = local_68 + param_2;
              uVar2 = DAT_00762a98;
              uVar6 = DAT_00762a6c;
              sVar7 = strlen((char *)(local_60 + 0xc));
              FUN_0046c9e0(DAT_007a83f0,local_60 + 0xc,sVar7,iVar4,iVar3,uVar2,uVar6,uVar10);
            }
          }
        }
      }
    }
  }
  cVar1 = FUN_0041c7f0(&local_38);
  if (cVar1 != '\0') {
    uVar2 = FUN_00428930(local_d0,&local_24);
    FUN_0040cf50(local_d8,uVar2);
    iVar3 = param_3 + -4 + local_34;
    iVar4 = param_2 + -5 + local_38;
    uVar2 = DAT_007a83f0;
    FUN_0041c3b0((int)*(char *)(DAT_009dfec8 + 0x15) +
                 **(int **)(*(int *)(DAT_009e2eb4 + 0x68) + 0x10));
    FUN_0041c370(uVar2,iVar4,iVar3);
  }
  return;
}



/* ===== 5c3a30  FID_conflict:operator+  size=43 ===== */

/* Library Function - Multiple Matches With Different Base Names
    public: class CPoint __thiscall CPoint::operator+(struct tagPOINT)const 
    public: class CPoint __thiscall CPoint::operator+(struct tagSIZE)const 
    public: class CPoint __thiscall CSize::operator+(struct tagPOINT)const 
   
   Library: Visual Studio */

undefined4 __thiscall
FID_conflict_operator_(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  FUN_00414220(*param_1 + param_3,param_1[1] + param_4);
  return param_2;
}



/* ===== 5c3a60  FUN_005c3a60  size=44 ===== */

void __fastcall FUN_005c3a60(undefined4 param_1)

{
  FUN_00443f90(param_1);
  DAT_009e23ec = DAT_009e23c4;
  DAT_009e23e8 = 2;
  return;
}



/* ===== 5c3a90  FUN_005c3a90  size=32 ===== */

void __fastcall FUN_005c3a90(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  DAT_009e23e8 = 5;
  return;
}



/* ===== 5c3ab0  FUN_005c3ab0  size=574 ===== */

undefined4 __thiscall
FUN_005c3ab0(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_6c [16];
  undefined1 local_5c [16];
  int local_4c;
  int local_48;
  int local_34;
  int local_30;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [24];
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
               *(int *)(*(int *)(param_1 + 8) + 0x14) + 0xa0,
               *(int *)(*(int *)(param_1 + 8) + 0x18) + 0x78);
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x28) = 1;
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
    if (param_2 == 0x200) {
      if ((((param_3 & 1) == 0) && (FUN_004f3770(3), DAT_008ccc6c != 0)) &&
         (0 < *(int *)(DAT_008ccc6c + 4))) {
        FUN_00414220((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000,
                     *(undefined4 *)(DAT_009dfec8 + 0x38));
        FUN_005c1d00(local_24,local_2c,*(undefined4 *)(param_1 + 0x14));
        uVar2 = FUN_00414220(0x50,0x3c);
        FUN_00428930(local_1c,uVar2);
        FUN_004e9b10(local_5c,*(int *)(param_1 + 8) + 0x14);
        for (local_30 = 0; local_30 < *(int *)(DAT_008ccc6c + 4); local_30 = local_30 + 1) {
          piVar3 = (int *)FUN_004d8820(local_30);
          local_34 = *piVar3;
          if (*(int *)(local_34 + 4) == DAT_007686cc) {
            uVar2 = *(undefined4 *)(param_1 + 0x14);
            uVar4 = FUN_00414220(*(undefined2 *)(local_34 + 8),*(undefined2 *)(local_34 + 10));
            FUN_005c1d00(&local_4c,uVar4,uVar2);
            FUN_004e9b10(local_6c,local_1c);
            FUN_004141e0(local_4c + -3,local_48 + -3,local_4c + 3,local_48 + 3);
            *(undefined1 *)(local_34 + 0x34) = 0;
            cVar1 = FUN_0041c7f0(&param_4);
            if (cVar1 != '\0') {
              *(undefined1 *)(local_34 + 0x34) = 1;
              return 0;
            }
          }
        }
      }
    }
    else if (param_2 == 0x206) {
      FUN_005ca270(param_1);
    }
  }
  return 0;
}



/* ===== 5c3cf0  FUN_005c3cf0  size=470 ===== */

uint __thiscall
FUN_005c3cf0(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5,int param_6,
            int param_7)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 local_6c [16];
  undefined1 local_5c [16];
  int local_4c;
  int local_48;
  int local_34;
  uint local_30;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [24];
  
  FUN_004141e0(param_6,param_7,param_6 + 0xa0,param_7 + 0x78);
  param_5 = param_5 + -5;
  uVar1 = FUN_0041c7f0(&param_4);
  uVar1 = uVar1 & 0xff;
  if ((((uVar1 != 0) && (param_2 == 0x200)) && ((param_3 & 1) == 0)) &&
     ((uVar1 = FUN_004f3770(3), DAT_008ccc6c != 0 &&
      (uVar1 = DAT_008ccc6c, 0 < *(int *)(DAT_008ccc6c + 4))))) {
    FUN_00414220((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000,
                 *(undefined4 *)(DAT_009dfec8 + 0x38));
    FUN_005c1d00(local_24,local_2c,*(undefined4 *)(param_1 + 0x14));
    uVar2 = FUN_00414220(0x50,0x3c);
    FUN_00428930(local_1c,uVar2);
    uVar1 = FUN_004e9b10(local_5c,&param_6);
    local_30 = 0;
    while ((int)local_30 < *(int *)(DAT_008ccc6c + 4)) {
      piVar3 = (int *)FUN_004d8820(local_30);
      local_34 = *piVar3;
      if (*(int *)(local_34 + 4) == DAT_007686cc) {
        uVar2 = *(undefined4 *)(param_1 + 0x14);
        uVar4 = FUN_00414220(*(undefined2 *)(local_34 + 8),*(undefined2 *)(local_34 + 10));
        FUN_005c1d00(&local_4c,uVar4,uVar2);
        FUN_004e9b10(local_6c,local_1c);
        FUN_004141e0(local_4c + -3,local_48 + -3,local_4c + 3,local_48 + 3);
        *(undefined1 *)(local_34 + 0x35) = 0;
        uVar1 = FUN_0041c7f0(&param_4);
        if ((uVar1 & 0xff) != 0) {
          *(undefined1 *)(local_34 + 0x35) = 1;
          break;
        }
      }
      uVar1 = local_30 + 1;
      local_30 = uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}



/* ===== 5c3ed0  FUN_005c3ed0  size=2431 ===== */

undefined4 * __fastcall FUN_005c3ed0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int *unaff_FS_OFFSET;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  undefined4 uVar21;
  undefined4 local_16c;
  undefined4 local_168;
  int local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined1 local_d0 [8];
  undefined1 local_c8 [16];
  undefined1 local_b8 [32];
  void *local_98;
  undefined4 local_94;
  void *local_88;
  undefined4 local_84;
  void *local_78;
  undefined4 local_74;
  void *local_68;
  undefined4 local_64;
  void *local_58;
  undefined4 local_54;
  void *local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  int local_40;
  int *local_3c;
  int local_38;
  undefined4 *local_34;
  int local_30;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f651b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005c1780(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007217c4;
  param_1[0x16] = 0;
  param_1[4] = *(undefined4 *)(DAT_009e2eb4 + 0x58);
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(*(int *)(DAT_009e2eb4 + 0x58) + 0xc);
  local_18 = *(int *)(*(int *)(param_1[4] + 0x10) + 4);
  local_48 = *(int *)(*(int *)(param_1[4] + 0x10) + 8);
  FUN_0041c3b0(**(undefined4 **)(param_1[4] + 0x10));
  local_38 = FUN_00424970();
  FUN_0041c3b0(**(undefined4 **)(param_1[4] + 0x10));
  local_44 = FUN_004249a0();
  local_3c = *(int **)(DAT_009e2eb4 + 0x6c);
  local_30 = *(int *)(local_3c[1] + 4) + 3;
  local_14 = *(int *)(local_3c[1] + 8) + 5;
  FUN_0041c3b0(*(undefined4 *)local_3c[1]);
  iVar2 = FUN_004249a0();
  iVar2 = local_14 + -10 + iVar2;
  FUN_0041c3b0(*(undefined4 *)local_3c[1]);
  iVar3 = FUN_00424970(iVar2);
  FUN_004141e0(local_30,local_14,local_30 + -6 + iVar3,iVar2);
  local_50 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_50 == (void *)0x0) {
    local_148 = 0;
  }
  else {
    local_148 = FUN_00443980(7,0x2c,0xffffffff);
  }
  local_4c = local_148;
  local_8._0_1_ = 0;
  param_1[2] = local_148;
  local_58 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (local_58 == (void *)0x0) {
    local_14c = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar18 = 0;
    uVar16 = 3;
    uVar13 = 0;
    pcVar12 = FUN_005c4990;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_1[4] + 0x18) + 4),
                          *(undefined4 *)(*(int *)(param_1[4] + 0x18) + 8));
    local_14c = FUN_004fe430(**(undefined4 **)(param_1[4] + 0x18),*puVar4,puVar4[1],pcVar12,uVar13,
                             uVar16,uVar18,uVar5);
  }
  local_54 = local_14c;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_14c);
  local_68 = operator_new(0x4c);
  local_8._0_1_ = 3;
  if (local_68 == (void *)0x0) {
    local_150 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar18 = 0;
    uVar16 = 3;
    uVar13 = 0;
    pcVar12 = FUN_005c49b0;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_1[4] + 0x1c) + 4),
                          *(undefined4 *)(*(int *)(param_1[4] + 0x1c) + 8));
    local_150 = FUN_004fe430(**(undefined4 **)(param_1[4] + 0x1c),*puVar4,puVar4[1],pcVar12,uVar13,
                             uVar16,uVar18,uVar5);
  }
  local_64 = local_150;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_150);
  local_78 = operator_new(0x4c);
  local_8._0_1_ = 4;
  if (local_78 == (void *)0x0) {
    local_154 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar18 = 0;
    uVar16 = 3;
    uVar13 = 0;
    pcVar12 = FUN_005c4920;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*local_3c + 4),*(undefined4 *)(*local_3c + 8));
    local_154 = FUN_004fe430(*(undefined4 *)*local_3c,*puVar4,puVar4[1],pcVar12,uVar13,uVar16,uVar18
                             ,uVar5);
  }
  local_74 = local_154;
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_154);
  local_88 = operator_new(0x60);
  local_8._0_1_ = 5;
  if (local_88 == (void *)0x0) {
    local_158 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar19 = 0;
    uVar17 = 0xc23;
    uVar18 = 0;
    uVar16 = 3;
    uVar13 = 0;
    pcVar12 = FUN_005c4a80;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_1[4] + 0x24) + 4),
                          *(undefined4 *)(*(int *)(param_1[4] + 0x24) + 8));
    local_158 = FUN_004ffa20(**(undefined4 **)(param_1[4] + 0x24),**(int **)(param_1[4] + 0x24) + 2,
                             *puVar4,puVar4[1],pcVar12,uVar13,uVar16,uVar18,uVar17,uVar19,uVar5);
  }
  local_84 = local_158;
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_158);
  local_98 = operator_new(0x88);
  local_8._0_1_ = 6;
  if (local_98 == (void *)0x0) {
    local_15c = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar17 = 0x13c;
    uVar18 = 0x226;
    uVar16 = 3;
    uVar13 = 0;
    pcVar12 = FUN_005c4ac0;
    puVar4 = (undefined4 *)FUN_004141e0(local_18,local_48,local_18 + local_38,local_48 + local_44);
    local_15c = FUN_004fda70(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar12,uVar13,uVar16,uVar18,
                             uVar17,uVar5);
  }
  local_94 = local_15c;
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_15c);
  uVar5 = FUN_00414220(*(undefined4 *)(param_1[4] + 4),*(undefined4 *)(param_1[4] + 8));
  FUN_0040cf50(local_b8,uVar5);
  uVar5 = FUN_00414220(*(undefined4 *)(param_1[4] + 4),*(undefined4 *)(param_1[4] + 8));
  puVar20 = local_c8;
  FUN_00443b20(4);
  FUN_0040cf50(puVar20,uVar5);
  FUN_0040cf50(local_d0,param_1[4] + 4);
  local_34 = *(undefined4 **)(DAT_009e2eb4 + 0x68);
  pvVar6 = operator_new(0x90);
  local_8._0_1_ = 7;
  if (pvVar6 == (void *)0x0) {
    local_160 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar21 = 3;
    pcVar12 = FUN_005c4960;
    uVar14 = 3;
    uVar13 = local_34[1];
    uVar16 = *local_34;
    uVar18 = local_34[3];
    uVar17 = local_34[2];
    puVar4 = (undefined4 *)FUN_004141e0(0,0,0x226,0x13c);
    uVar19 = *puVar4;
    uVar10 = puVar4[1];
    uVar9 = puVar4[2];
    uVar8 = puVar4[3];
    puVar4 = (undefined4 *)FUN_00414220(0x226,0x13c);
    uVar11 = puVar4[1];
    uVar15 = *puVar4;
    puVar4 = (undefined4 *)FUN_00414220(0,0);
    local_160 = FUN_00506160(*puVar4,puVar4[1],uVar15,uVar11,uVar19,uVar10,uVar9,uVar8,uVar17,uVar18
                             ,uVar16,uVar13,uVar14,pcVar12,uVar21,uVar5);
  }
  local_8._0_1_ = 0;
  local_1c = local_160;
  FUN_00443b00(5,local_160);
  pvVar6 = operator_new(0x78);
  local_8._0_1_ = 8;
  if (pvVar6 == (void *)0x0) {
    local_164 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar14 = 3;
    pcVar12 = FUN_005c4900;
    uVar15 = 1;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(local_34[6] + 4),*(undefined4 *)(local_34[7] + 8));
    uVar13 = puVar4[1];
    uVar16 = *puVar4;
    uVar18 = *(undefined4 *)local_34[7];
    puVar4 = (undefined4 *)FUN_00414220(0,0);
    uVar17 = puVar4[1];
    uVar19 = *puVar4;
    uVar11 = 0xffffffff;
    puVar4 = (undefined4 *)FUN_00414220(0,0);
    uVar10 = puVar4[1];
    uVar9 = *puVar4;
    uVar8 = 0xffffffff;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(local_34[6] + 4),*(undefined4 *)(local_34[6] + 8));
    local_164 = FUN_005009b0(*(undefined4 *)local_34[6],*puVar4,puVar4[1],uVar8,uVar9,uVar10,uVar11,
                             uVar19,uVar17,uVar18,uVar16,uVar13,uVar15,pcVar12,uVar14,uVar5);
  }
  local_8._0_1_ = 0;
  local_40 = local_164;
  *(undefined4 *)(local_164 + 0x50) = 0;
  *(undefined4 *)(local_164 + 0x54) = 0xf;
  *(undefined4 *)(local_164 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_164 + 0x5c) + 0x68) = 0xf;
  FUN_005016f0(*(undefined2 *)(param_1 + 3));
  FUN_00443b00(6,local_40);
  pvVar6 = operator_new(0xb4);
  local_8._0_1_ = 9;
  if (pvVar6 == (void *)0x0) {
    local_168 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar16 = 0;
    uVar13 = 3;
    pcVar12 = FUN_005c1af0;
    puVar4 = param_1;
    puVar7 = (undefined4 *)FUN_00414220(0,0);
    local_168 = FUN_004fed70(0xb9c,0xb9e,*puVar7,puVar7[1],pcVar12,puVar4,uVar13,uVar16,uVar5);
  }
  local_8._0_1_ = 0;
  param_1[0xb] = local_168;
  FUN_00443420();
  pvVar6 = operator_new(0xb4);
  local_8._0_1_ = 10;
  if (pvVar6 == (void *)0x0) {
    local_16c = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar16 = 0;
    uVar13 = 3;
    pcVar12 = FUN_005c1b20;
    puVar4 = param_1;
    puVar7 = (undefined4 *)FUN_00414220(0,0);
    local_16c = FUN_004fed70(0xb9c,0xb9e,*puVar7,puVar7[1],pcVar12,puVar4,uVar13,uVar16,uVar5);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  param_1[0xc] = local_16c;
  FUN_00443420();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5c4850  FUN_005c4850  size=44 ===== */

void * __thiscall FUN_005c4850(void *param_1,uint param_2)

{
  FUN_005c48a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5c4880  FUN_005c4880  size=19 ===== */

void __fastcall FUN_005c4880(undefined4 param_1)

{
  FUN_005c1e70(param_1);
  return;
}



/* ===== 5c48a0  FUN_005c48a0  size=84 ===== */

void __fastcall FUN_005c48a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6548;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007217c4;
  local_8 = 0xffffffff;
  FUN_005c19f0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5c4900  FUN_005c4900  size=27 ===== */

void FUN_005c4900(undefined2 param_1)

{
  if (DAT_009e23e0 != 0) {
    *(undefined2 *)(DAT_009e23e0 + 0xc) = param_1;
  }
  return;
}



/* ===== 5c4920  FUN_005c4920  size=53 ===== */

void FUN_005c4920(void)

{
  if (*(char *)(DAT_009e23d4 + 0x14) == '\0') {
    FUN_005b9590();
  }
  else {
    FUN_00443420();
    FUN_00443420();
  }
  return;
}



/* ===== 5c4960  FUN_005c4960  size=38 ===== */

void FUN_005c4960(undefined4 param_1)

{
  undefined1 local_18 [16];
  undefined4 local_8;
  
  local_8 = param_1;
  FUN_00429320(local_18,param_1);
  return;
}



/* ===== 5c4990  FUN_005c4990  size=19 ===== */

void FUN_005c4990(void)

{
  FUN_005ca270(DAT_009e23e0);
  return;
}



/* ===== 5c49b0  FUN_005c49b0  size=205 ===== */

void FUN_005c49b0(void)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  FUN_005ca270(DAT_009e23e0);
  iVar1 = *(int *)(DAT_009e2eb4 + 0x54);
  local_8 = 0;
  while( true ) {
    if (*(int *)(iVar1 + 0x28) <= local_8) {
      FUN_005bbc00(DAT_007686cc,*(undefined4 *)(DAT_009dfec8 + 0x34),
                   *(undefined4 *)(DAT_009dfec8 + 0x38));
      FUN_005ca270(DAT_009e23d8);
      return;
    }
    piVar2 = (int *)FUN_005ca480(local_8);
    if (*(int *)(*piVar2 + 0xc) == DAT_0076c850) break;
    local_8 = local_8 + 1;
  }
  (**(code **)(*DAT_009e23c4 + 0x38))(*piVar2);
  FUN_005ca270(DAT_009e23c4);
  return;
}



/* ===== 5c4a80  FUN_005c4a80  size=58 ===== */

void FUN_005c4a80(void)

{
  if (DAT_009dfec8 != 0) {
    DAT_009e23e8 = 5;
    FUN_005c9b50(DAT_007686cc,*(undefined4 *)(DAT_009dfec8 + 0x34),
                 *(undefined4 *)(DAT_009dfec8 + 0x38));
  }
  return;
}



/* ===== 5c4ac0  FUN_005c4ac0  size=87 ===== */

void FUN_005c4ac0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009e23e0 != 0)) {
    *(int *)(*(int *)(DAT_009e23e0 + 8) + 0x14) =
         *(int *)(*(int *)(DAT_009e23e0 + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e23e0 + 8) + 0x18) =
         *(int *)(*(int *)(DAT_009e23e0 + 8) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 5c4b20  FUN_005c4b20  size=133 ===== */

void __thiscall FUN_005c4b20(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (((param_2 != 0) || (*(int *)(param_1 + 0x58) != 0)) && (param_2 != *(int *)(param_1 + 0x14)))
  {
    FUN_005c1d80(param_2);
    uVar1 = FUN_00443b20(5);
    if (*(int *)(param_2 + 0xc) == DAT_007686cc) {
      FUN_005c1b50(uVar1,param_3,param_4,0);
    }
    else {
      FUN_005c1b50(uVar1,param_3,param_4,1);
    }
  }
  return;
}



/* ===== 5c4bb0  FUN_005c4bb0  size=274 ===== */

void __fastcall FUN_005c4bb0(int *param_1)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (DAT_009dfec8 != 0) {
    if (param_1[0x16] == 0) {
      if (param_1[5] != 0) {
        (**(code **)(*param_1 + 0x3c))
                  (param_1[5],*(undefined4 *)(DAT_009dfec8 + 0x34),
                   *(undefined4 *)(DAT_009dfec8 + 0x38));
      }
    }
    else {
      (**(code **)(*param_1 + 0x3c))
                (param_1[0x16],*(undefined4 *)(DAT_009dfec8 + 0x34),
                 *(undefined4 *)(DAT_009dfec8 + 0x38));
    }
    param_1[0x16] = 0;
    (**(code **)(*DAT_009e23f0 + 0x54))(param_1[2]);
    (**(code **)(*DAT_009e23d4 + 0x54))(param_1[2]);
    FUN_0040cf50(local_c,&DAT_009e23f4);
    puVar2 = &DAT_009e23f4;
    puVar1 = local_14;
    FUN_00443b20(4);
    FUN_0040cf50(puVar1,puVar2);
    FUN_00443f90();
    DAT_009e23ec = DAT_009e23e0;
    DAT_009e23e8 = 0;
  }
  return;
}



/* ===== 5c4cd0  FUN_005c4cd0  size=96 ===== */

void __fastcall FUN_005c4cd0(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0040cf50(local_c,*(int *)(param_1 + 8) + 0x14);
  FUN_00443fc0();
  DAT_009e23e8 = 5;
  (**(code **)(*DAT_009e23cc + 0x24))();
  (**(code **)(*DAT_009e23c8 + 0x24))();
  return;
}



/* ===== 5c4d30  FUN_005c4d30  size=69 ===== */

void __fastcall FUN_005c4d30(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(int *)(param_1 + 0x28) == 1) {
      FUN_005b9fb0();
    }
    else if (*(int *)(param_1 + 0x28) == 2) {
      FUN_005b9fb0();
    }
  }
  return;
}



/* ===== 5c4d80  FUN_005c4d80  size=69 ===== */

void __fastcall FUN_005c4d80(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(int *)(param_1 + 0x28) == 1) {
      FUN_005b9fd0();
    }
    else if (*(int *)(param_1 + 0x28) == 2) {
      FUN_005b9fd0();
    }
  }
  return;
}



/* ===== 5c4dd0  FUN_005c4dd0  size=1269 ===== */

void __thiscall
FUN_005c4dd0(List<Concurrency::details::ListEntry,Concurrency::details::CollectionTypes::NoCount>
             *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  List<struct_Concurrency::details::ListEntry,class_Concurrency::details::CollectionTypes::NoCount>
  *pLVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  List<Concurrency::details::ListEntry,Concurrency::details::CollectionTypes::NoCount> *pLVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 auStack_228 [8];
  undefined4 uStack_220;
  undefined1 auStack_21c [8];
  undefined1 auStack_214 [8];
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined1 auStack_204 [8];
  undefined1 auStack_1fc [8];
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined1 auStack_1e4 [8];
  undefined1 auStack_1dc [8];
  undefined1 auStack_1d4 [24];
  undefined1 auStack_1bc [8];
  undefined1 auStack_1b4 [24];
  undefined1 auStack_19c [8];
  undefined1 auStack_194 [8];
  undefined1 auStack_18c [8];
  undefined4 uStack_184;
  undefined4 uStack_180;
  char acStack_17c [132];
  uint local_f8;
  undefined1 auStack_f4 [8];
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int *piStack_e4;
  int iStack_e0;
  int *piStack_dc;
  int iStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_bc;
  int iStack_b8;
  int *piStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_98;
  int iStack_94;
  int *piStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_74;
  undefined1 auStack_70 [8];
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 local_5c [8];
  int local_54;
  undefined1 local_4c [8];
  int local_44;
  undefined4 local_1c;
  uint uStack_8;
  
  local_f8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = 0;
  if (*(int *)(param_1 + 0x54) == 0) {
    if (DAT_007a22dc == *(int *)(param_1 + 0x30)) {
      DAT_007a22dc = 0;
    }
    FUN_00443420();
  }
  else {
    FUN_004141e0(*(int *)(*(int *)(param_1 + 0x30) + 0x9c) + -5,
                 *(int *)(*(int *)(param_1 + 0x30) + 0xa0) + -5,
                 *(int *)(*(int *)(param_1 + 0x30) + 0xa4) + 5,
                 *(int *)(*(int *)(param_1 + 0x30) + 0xa8) + 5);
    FUN_005c1e30(*(int *)(param_1 + 8) + 0x14);
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x30) + 0x24))(param_2,param_3,param_4,param_5);
      goto LAB_005c5e0c;
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_00443420();
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    if (DAT_007a22dc == *(int *)(param_1 + 0x2c)) {
      DAT_007a22dc = 0;
    }
    FUN_00443420();
  }
  else {
    FUN_004141e0(*(int *)(*(int *)(param_1 + 0x2c) + 0x9c) + -5,
                 *(int *)(*(int *)(param_1 + 0x2c) + 0xa0) + -5,
                 *(int *)(*(int *)(param_1 + 0x2c) + 0xa4) + 5,
                 *(int *)(*(int *)(param_1 + 0x2c) + 0xa8) + 5);
    FUN_005c1e30(*(int *)(param_1 + 8) + 0x14);
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x24))(param_2,param_3,param_4,param_5);
      goto LAB_005c5e0c;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    FUN_00443420();
  }
  cVar1 = FUN_005c2b40();
  if ((cVar1 == '\0') ||
     (cVar1 = (**(code **)(*DAT_009e23c8 + 0x2c))(param_2,param_3,param_4,param_5), cVar1 == '\0'))
  {
    cVar1 = FUN_005c5e70();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*DAT_009e23cc + 0x2c))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') goto LAB_005c5e0c;
      if ((param_2 == 0x201) || (param_2 == 0x204)) {
        (**(code **)(*DAT_009e23cc + 0x24))();
      }
    }
    FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
                 *(int *)(*(int *)(param_1 + 8) + 0x14) + 0x226,
                 *(int *)(*(int *)(param_1 + 8) + 0x18) + 0x13c);
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      if (*(int *)(param_1 + 0x34) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x34) + 0x22) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
    }
    else {
      DAT_007aadb4 = param_1;
      *(undefined4 *)(param_1 + 0x28) = 0;
      if ((char)DAT_009e23f0[5] != '\0') {
        FUN_004295a0(local_4c,*(int *)(param_1 + 8) + 0x14);
        local_44 = local_44 + 0x12;
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x28) = 2;
        }
      }
      if ((char)DAT_009e23d4[5] != '\0') {
        FUN_004295a0(local_5c,*(int *)(param_1 + 8) + 0x14);
        local_54 = local_54 + 0x12;
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x28) = 1;
        }
      }
      cVar1 = (**(code **)(*DAT_009e23f0 + 0x24))(param_2,param_3,param_4,param_5);
      if (((cVar1 == '\0') &&
          (cVar1 = (**(code **)(*DAT_009e23d4 + 0x24))(param_2,param_3,param_4,param_5),
          cVar1 == '\0')) && (cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5), cVar1 == '\0'))
      {
        switch(param_2) {
        case 0x200:
          if ((param_3 & 1) == 0) {
            FUN_004f3770(3);
            uVar2 = FUN_00414220(6,6);
            puVar10 = auStack_70;
            pLVar8 = param_1 + 0x38;
            puVar9 = auStack_19c;
            FUN_00428930(auStack_194,*(int *)(param_1 + 8) + 0x14);
            FUN_00428720(puVar9,pLVar8);
            FUN_00428720(puVar10,uVar2);
            iStack_68 = 0;
            for (uStack_8 = 0; (int)uStack_8 < *(int *)(*(int *)(param_1 + 0x14) + 0x2c);
                uStack_8 = uStack_8 + 1) {
              piVar3 = (int *)FUN_005ca3c0(uStack_8);
              iStack_68 = *piVar3;
              if (iStack_68 != 0) {
                *(undefined1 *)(iStack_68 + 0x22) = 0;
              }
              *(undefined4 *)(param_1 + 0x34) = 0;
              if (((iStack_68 != 0) && (*(char *)(iStack_68 + 0x24) != '\0')) &&
                 (cVar1 = FUN_0041c7f0(auStack_70), cVar1 != '\0')) {
                *(undefined1 *)(iStack_68 + 0x22) = 1;
                *(int *)(param_1 + 0x34) = iStack_68;
                FUN_005ca3c0(0);
                pLVar4 = (List<struct_Concurrency::details::ListEntry,class_Concurrency::details::CollectionTypes::NoCount>
                          *)FUN_005ca3c0(uStack_8);
                Concurrency::details::
                List<Concurrency::details::ListEntry,Concurrency::details::CollectionTypes::NoCount>
                ::Swap(param_1,pLVar4);
                break;
              }
            }
            if (DAT_008ccc6c != 0) {
              uVar2 = FUN_00414220(6,6);
              uVar2 = FUN_00428930(auStack_1b4,uVar2);
              FUN_0040cf50(auStack_1bc,uVar2);
              for (uStack_8 = 0; (int)uStack_8 < *(int *)(DAT_008ccc6c + 4); uStack_8 = uStack_8 + 1
                  ) {
                piVar3 = (int *)FUN_004d8820(uStack_8);
                iStack_74 = *piVar3;
                if (*(int *)(iStack_74 + 4) == *(int *)(*(int *)(param_1 + 0x14) + 0xc)) {
                  uVar2 = *(undefined4 *)(param_1 + 0x14);
                  uVar5 = FUN_00414220(*(undefined2 *)(iStack_74 + 8),
                                       *(undefined2 *)(iStack_74 + 10));
                  FUN_005c1d00(&iStack_8c,uVar5,uVar2);
                  FUN_004141e0(iStack_8c + -3,iStack_88 + -3,iStack_8c + 3,iStack_88 + 3);
                  *(undefined1 *)(iStack_74 + 0x34) = 0;
                  cVar1 = FUN_0041c7f0(auStack_70);
                  if (cVar1 != '\0') {
                    *(undefined1 *)(iStack_74 + 0x34) = 1;
                    break;
                  }
                }
              }
            }
            uStack_8 = 0;
            while (uVar6 = FUN_005cab10(), uStack_8 < uVar6) {
              piStack_90 = (int *)FUN_005cab30(uStack_8);
              piStack_90 = (int *)*piStack_90;
              if (*piStack_90 == *(int *)(*(int *)(param_1 + 0x14) + 0xc)) {
                uVar2 = *(undefined4 *)(param_1 + 0x14);
                uVar5 = FUN_00414220(piStack_90[1],piStack_90[2]);
                FUN_005c1d00(&iStack_a8,uVar5,uVar2);
                FUN_004141e0(iStack_a8 + -3,iStack_a4 + -3,iStack_a8 + 3,iStack_a4 + 3);
                cVar1 = FUN_0041c7f0(auStack_70);
                if (cVar1 != '\0') {
                  *(int **)(param_1 + 0x50) = piStack_90;
                  FUN_004fefd0(piStack_90 + 3,DAT_00762a98,DAT_00762b30);
                  iStack_ac = (iStack_98 - *(int *)(param_1 + 0x38)) + 3;
                  iStack_b0 = (iStack_94 - *(int *)(param_1 + 0x3c)) + -7;
                  if (0x226 < (*(int *)(*(int *)(param_1 + 0x2c) + 0xa4) -
                              *(int *)(*(int *)(param_1 + 0x2c) + 0x9c)) + 3 + iStack_ac) {
                    iStack_ac = iStack_ac -
                                ((*(int *)(*(int *)(param_1 + 0x2c) + 0xa4) -
                                 *(int *)(*(int *)(param_1 + 0x2c) + 0x9c)) + 10);
                  }
                  if (0x13c < (*(int *)(*(int *)(param_1 + 0x2c) + 0xa8) -
                              *(int *)(*(int *)(param_1 + 0x2c) + 0xa0)) + iStack_b0) {
                    iStack_b0 = 0x13c - (*(int *)(*(int *)(param_1 + 0x2c) + 0xa8) -
                                        *(int *)(*(int *)(param_1 + 0x2c) + 0xa0));
                  }
                  (**(code **)(**(int **)(param_1 + 0x2c) + 0x5c))(iStack_ac,iStack_b0);
                  FUN_00443400();
                  FUN_005cab30(0);
                  pLVar4 = (List<struct_Concurrency::details::ListEntry,class_Concurrency::details::CollectionTypes::NoCount>
                            *)FUN_005cab30(uStack_8);
                  Concurrency::details::
                  List<Concurrency::details::ListEntry,Concurrency::details::CollectionTypes::NoCount>
                  ::Swap(param_1,pLVar4);
                  break;
                }
              }
              uStack_8 = uStack_8 + 1;
            }
            FUN_005cb0d0();
            puVar7 = (undefined4 *)FUN_005cad90(auStack_1d4);
            uStack_64 = *puVar7;
            uStack_60 = puVar7[1];
            while( true ) {
              uVar2 = FUN_005cadc0(auStack_1e4);
              cVar1 = FUN_005cb150(uVar2);
              if (cVar1 == '\0') break;
              piStack_b4 = (int *)FUN_005cb0f0();
              piStack_b4 = (int *)*piStack_b4;
              if (*piStack_b4 == *(int *)(*(int *)(param_1 + 0x14) + 0xc)) {
                uVar2 = *(undefined4 *)(param_1 + 0x14);
                uVar5 = FUN_00414220(piStack_b4[1],piStack_b4[2]);
                FUN_005c1d00(&iStack_cc,uVar5,uVar2);
                FUN_004141e0(iStack_cc + -3,iStack_c8 + -3,iStack_cc + 3,iStack_c8 + 3);
                cVar1 = FUN_0041c7f0(auStack_70);
                if (cVar1 != '\0') {
                  *(int **)(param_1 + 0x54) = piStack_b4;
                  FUN_004fefd0(piStack_b4 + 3,DAT_00762a98,DAT_00762b98);
                  iStack_d0 = (iStack_bc - *(int *)(param_1 + 0x38)) + 3;
                  iStack_d4 = (iStack_b8 - *(int *)(param_1 + 0x3c)) + -7;
                  if (0x226 < (*(int *)(*(int *)(param_1 + 0x30) + 0xa4) -
                              *(int *)(*(int *)(param_1 + 0x30) + 0x9c)) + 3 + iStack_d0) {
                    iStack_d0 = iStack_d0 -
                                ((*(int *)(*(int *)(param_1 + 0x30) + 0xa4) -
                                 *(int *)(*(int *)(param_1 + 0x30) + 0x9c)) + 10);
                  }
                  if (0x13c < (*(int *)(*(int *)(param_1 + 0x30) + 0xa8) -
                              *(int *)(*(int *)(param_1 + 0x30) + 0xa0)) + iStack_d4) {
                    iStack_d4 = 0x13c - (*(int *)(*(int *)(param_1 + 0x30) + 0xa8) -
                                        *(int *)(*(int *)(param_1 + 0x30) + 0xa0));
                  }
                  (**(code **)(**(int **)(param_1 + 0x30) + 0x5c))(iStack_d0,iStack_d4);
                  FUN_00443400();
                  puVar7 = (undefined4 *)FUN_005cadc0(auStack_1fc);
                  uStack_1f4 = *puVar7;
                  uStack_1f0 = puVar7[1];
                  FUN_005cae50(auStack_204,uStack_1f4,uStack_1f0,&piStack_b4);
                  uStack_20c = uStack_64;
                  uStack_208 = uStack_60;
                  FUN_005cae90(auStack_214,uStack_64,uStack_60);
                  break;
                }
              }
              FUN_005cb110(auStack_1dc,0);
            }
          }
          break;
        case 0x201:
          if ((*(int *)(param_1 + 0x34) != 0) && (**(int **)(param_1 + 0x34) == 1)) {
            if (*(int *)(*(int *)(param_1 + 0x34) + 8) < 100) {
              iStack_d8 = *(int *)(DAT_009e2eb4 + 0x58);
              for (uStack_8 = 0; (int)uStack_8 < *(int *)(iStack_d8 + 0x28); uStack_8 = uStack_8 + 1
                  ) {
                puVar7 = (undefined4 *)FUN_005ca480(uStack_8);
                piStack_dc = (int *)*puVar7;
                if (*(int *)(*(int *)(param_1 + 0x34) + 8) == *piStack_dc) {
                  if (*(int *)(param_1 + 0x58) == 0) {
                    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x14);
                  }
                  (**(code **)(*(int *)param_1 + 0x3c))
                            (piStack_dc,*(undefined4 *)(DAT_009dfec8 + 0x34),
                             *(undefined4 *)(DAT_009dfec8 + 0x38));
                  goto LAB_005c5e0c;
                }
              }
            }
            else {
              iStack_e0 = *(int *)(DAT_009e2eb4 + 0x5c);
              for (uStack_8 = 0; (int)uStack_8 < *(int *)(iStack_e0 + 0x28); uStack_8 = uStack_8 + 1
                  ) {
                puVar7 = (undefined4 *)FUN_005ca480(uStack_8);
                piStack_e4 = (int *)*puVar7;
                if (*(int *)(*(int *)(param_1 + 0x34) + 8) == *piStack_e4) {
                  (**(code **)(*DAT_009e23dc + 0x3c))
                            (piStack_e4,*(undefined4 *)(DAT_009dfec8 + 0x34),
                             *(undefined4 *)(DAT_009dfec8 + 0x38));
                  FUN_005ca270(DAT_009e23e0);
                  FUN_005ca270(DAT_009e23dc);
                  goto LAB_005c5e0c;
                }
              }
            }
          }
          break;
        case 0x204:
          DAT_009e2400 = '\x01';
          break;
        case 0x205:
          if (DAT_009e2400 != '\0') {
            pLVar8 = param_1 + 0x38;
            puVar10 = auStack_f4;
            FUN_00428930(auStack_21c,*(int *)(param_1 + 8) + 0x14);
            FUN_00428720(puVar10,pLVar8);
            FUN_005c5e90(&uStack_ec,auStack_f4,*(undefined4 *)(param_1 + 0x14));
            FUN_005c9860(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),uStack_ec,uStack_e8,
                         **(undefined4 **)(param_1 + 0x14));
            (**(code **)(*DAT_009e23cc + 0x20))();
          }
          DAT_009e2400 = '\0';
          break;
        case 0x206:
          uStack_220 = 1;
          cVar1 = FUN_0040a200(&uStack_220);
          if (cVar1 == '\0') {
            FUN_005ca270(param_1);
          }
          else {
            pLVar8 = param_1 + 0x38;
            puVar10 = auStack_18c;
            FUN_00428930(auStack_228,*(int *)(param_1 + 8) + 0x14);
            FUN_00428720(puVar10,pLVar8);
            FUN_005c5e90(&uStack_184,auStack_18c,*(undefined4 *)(param_1 + 0x14));
            FUN_00566ee0(&DAT_007213ac,0x32,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),
                         uStack_184,uStack_180);
            DAT_00780878 = 1;
            FUN_0055fe70(3);
            sprintf_s(acStack_17c,0x80,s_Teleporting___d____d__d__007213b4,
                      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),uStack_184,uStack_180);
            FUN_00436e60(acStack_17c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
          }
        }
      }
    }
  }
LAB_005c5e0c:
  FUN_006ccf30();
  return;
}



/* ===== 5c5e40  Swap  size=41 ===== */

/* Library Function - Single Match
    public: void __thiscall Concurrency::details::List<struct Concurrency::details::ListEntry,class
   Concurrency::details::CollectionTypes::NoCount>::Swap(class Concurrency::details::List<struct
   Concurrency::details::ListEntry,class Concurrency::details::CollectionTypes::NoCount> *)
   
   Library: Visual Studio 2012 Debug */

void __thiscall
Concurrency::details::
List<Concurrency::details::ListEntry,Concurrency::details::CollectionTypes::NoCount>::Swap
          (List<Concurrency::details::ListEntry,Concurrency::details::CollectionTypes::NoCount>
           *this,List<struct_Concurrency::details::ListEntry,class_Concurrency::details::CollectionTypes::NoCount>
                 *param_1)

{
  undefined4 uVar1;
  undefined4 *in_stack_00000008;
  
  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = *in_stack_00000008;
  *in_stack_00000008 = uVar1;
  return;
}



/* ===== 5c5e70  FUN_005c5e70  size=17 ===== */

undefined1 __fastcall FUN_005c5e70(int param_1)

{
  return *(undefined1 *)(param_1 + 8);
}



/* ===== 5c5e90  FUN_005c5e90  size=125 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005c5e90(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_14;
  int local_10;
  float local_c;
  float local_8;
  
  FUN_00428930(&local_14,param_4 + 0x20);
  local_c = ((float)local_14 * (float)_DAT_0071bf10 - (float)local_10) * *(float *)(param_1 + 0x1c);
  local_8 = ((float)local_14 * (float)_DAT_0071bf10 + (float)local_10) * *(float *)(param_1 + 0x1c);
  uVar1 = FUN_006cd580();
  uVar2 = FUN_006cd580(uVar1);
  uVar1 = FUN_00414220(uVar2,uVar1);
  FUN_00428720(param_2,uVar1);
  return param_2;
}



/* ===== 5c5f10  FUN_005c5f10  size=2699 ===== */

undefined4 * __fastcall FUN_005c5f10(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  int *unaff_FS_OFFSET;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  undefined4 uVar21;
  undefined4 local_18c;
  undefined4 local_188;
  int local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined1 local_ec [16];
  undefined1 local_dc [32];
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
  void *local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int *local_4c;
  int local_48;
  undefined4 *local_44;
  int local_40;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f660c;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005c1780(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072180c;
  param_1[4] = *(undefined4 *)(DAT_009e2eb4 + 0x5c);
  local_18 = *(int *)(*(int *)(param_1[4] + 0x10) + 4);
  local_5c = *(int *)(*(int *)(param_1[4] + 0x10) + 8);
  FUN_0041c3b0(**(undefined4 **)(param_1[4] + 0x10));
  local_48 = FUN_00424970();
  FUN_0041c3b0(**(undefined4 **)(param_1[4] + 0x10));
  local_58 = FUN_004249a0();
  local_4c = *(int **)(DAT_009e2eb4 + 0x6c);
  local_40 = *(int *)(local_4c[1] + 4) + 3;
  local_14 = *(int *)(local_4c[1] + 8) + 5;
  FUN_0041c3b0(*(undefined4 *)local_4c[1]);
  iVar2 = FUN_004249a0();
  iVar2 = local_14 + -10 + iVar2;
  FUN_0041c3b0(*(undefined4 *)local_4c[1]);
  iVar3 = FUN_00424970(iVar2);
  FUN_004141e0(local_40,local_14,local_40 + -6 + iVar3,iVar2);
  local_50 = *(int *)(DAT_009e2eb4 + 0x74);
  local_40 = *(int *)(*(int *)(local_50 + 4) + 4) + 3;
  local_14 = *(int *)(*(int *)(local_50 + 4) + 8) + 5;
  FUN_0041c3b0(**(undefined4 **)(local_50 + 4));
  iVar2 = FUN_004249a0();
  iVar2 = local_14 + -10 + iVar2;
  FUN_0041c3b0(**(undefined4 **)(local_50 + 4));
  iVar3 = FUN_00424970(iVar2);
  FUN_004141e0(local_40,local_14,local_40 + -6 + iVar3,iVar2);
  local_64 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_64 == (void *)0x0) {
    local_164 = 0;
  }
  else {
    local_164 = FUN_00443980(8,0x2f,0xffffffff);
  }
  local_60 = local_164;
  local_8._0_1_ = 0;
  param_1[2] = local_164;
  local_6c = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (local_6c == (void *)0x0) {
    local_168 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar18 = 0;
    uVar16 = 3;
    uVar13 = 0;
    pcVar12 = FUN_005c6b80;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_1[4] + 0x18) + 4),
                          *(undefined4 *)(*(int *)(param_1[4] + 0x18) + 8));
    local_168 = FUN_004fe430(**(undefined4 **)(param_1[4] + 0x18),*puVar4,puVar4[1],pcVar12,uVar13,
                             uVar16,uVar18,uVar5);
  }
  local_68 = local_168;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_168);
  local_7c = operator_new(0x4c);
  local_8._0_1_ = 3;
  if (local_7c == (void *)0x0) {
    local_16c = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar18 = 0;
    uVar16 = 3;
    uVar13 = 0;
    pcVar12 = FUN_005c6ba0;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_1[4] + 0x1c) + 4),
                          *(undefined4 *)(*(int *)(param_1[4] + 0x1c) + 8));
    local_16c = FUN_004fe430(**(undefined4 **)(param_1[4] + 0x1c),*puVar4,puVar4[1],pcVar12,uVar13,
                             uVar16,uVar18,uVar5);
  }
  local_78 = local_16c;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_16c);
  local_8c = operator_new(0x4c);
  local_8._0_1_ = 4;
  if (local_8c == (void *)0x0) {
    local_170 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar18 = 0;
    uVar16 = 3;
    uVar13 = 0;
    pcVar12 = FUN_005c6c60;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_1[4] + 0x20) + 4),
                          *(undefined4 *)(*(int *)(param_1[4] + 0x20) + 8));
    local_170 = FUN_004fe430(**(undefined4 **)(param_1[4] + 0x20),*puVar4,puVar4[1],pcVar12,uVar13,
                             uVar16,uVar18,uVar5);
  }
  local_88 = local_170;
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_170);
  local_9c = operator_new(0x4c);
  local_8._0_1_ = 5;
  if (local_9c == (void *)0x0) {
    local_174 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar18 = 0;
    uVar16 = 3;
    uVar13 = 0;
    pcVar12 = FUN_005c6b00;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*local_4c + 4),*(undefined4 *)(*local_4c + 8));
    local_174 = FUN_004fe430(*(undefined4 *)*local_4c,*puVar4,puVar4[1],pcVar12,uVar13,uVar16,uVar18
                             ,uVar5);
  }
  local_98 = local_174;
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_174);
  local_ac = operator_new(0x60);
  local_8._0_1_ = 6;
  if (local_ac == (void *)0x0) {
    local_178 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar19 = 0;
    uVar17 = 0xc23;
    uVar18 = 0;
    uVar16 = 3;
    uVar13 = 0;
    pcVar12 = FUN_005c6cc0;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(*(int *)(param_1[4] + 0x24) + 4),
                          *(undefined4 *)(*(int *)(param_1[4] + 0x24) + 8));
    local_178 = FUN_004ffa20(**(undefined4 **)(param_1[4] + 0x24),**(int **)(param_1[4] + 0x24) + 2,
                             *puVar4,puVar4[1],pcVar12,uVar13,uVar16,uVar18,uVar17,uVar19,uVar5);
  }
  local_a8 = local_178;
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_178);
  local_bc = operator_new(0x88);
  local_8._0_1_ = 7;
  if (local_bc == (void *)0x0) {
    local_17c = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar17 = 0x13c;
    uVar18 = 0x226;
    uVar16 = 3;
    uVar13 = 0;
    pcVar12 = FUN_005c6d00;
    puVar4 = (undefined4 *)FUN_004141e0(local_18,local_5c,local_18 + local_48,local_5c + local_58);
    local_17c = FUN_004fda70(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar12,uVar13,uVar16,uVar18,
                             uVar17,uVar5);
  }
  local_b8 = local_17c;
  local_8._0_1_ = 0;
  FUN_00443b00(5,local_17c);
  uVar5 = FUN_00414220(*(undefined4 *)(param_1[4] + 4),*(undefined4 *)(param_1[4] + 8));
  FUN_0040cf50(local_dc,uVar5);
  uVar5 = FUN_00414220(*(undefined4 *)(param_1[4] + 4),*(undefined4 *)(param_1[4] + 8));
  puVar20 = local_ec;
  FUN_00443b20(5);
  FUN_0040cf50(puVar20,uVar5);
  local_44 = *(undefined4 **)(DAT_009e2eb4 + 0x68);
  pvVar6 = operator_new(0x90);
  local_8._0_1_ = 8;
  if (pvVar6 == (void *)0x0) {
    local_180 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar21 = 3;
    pcVar12 = FUN_005c6b50;
    uVar14 = 3;
    uVar13 = local_44[1];
    uVar16 = *local_44;
    uVar18 = local_44[3];
    uVar17 = local_44[2];
    puVar4 = (undefined4 *)FUN_004141e0(0,0,0x226,0x13c);
    uVar19 = *puVar4;
    uVar10 = puVar4[1];
    uVar9 = puVar4[2];
    uVar8 = puVar4[3];
    puVar4 = (undefined4 *)FUN_00414220(0x226,0x13c);
    uVar11 = puVar4[1];
    uVar15 = *puVar4;
    puVar4 = (undefined4 *)FUN_00414220(0,0);
    local_180 = FUN_00506160(*puVar4,puVar4[1],uVar15,uVar11,uVar19,uVar10,uVar9,uVar8,uVar17,uVar18
                             ,uVar16,uVar13,uVar14,pcVar12,uVar21,uVar5);
  }
  local_8._0_1_ = 0;
  local_1c = local_180;
  FUN_00443b00(6,local_180);
  pvVar6 = operator_new(0x78);
  local_8._0_1_ = 9;
  if (pvVar6 == (void *)0x0) {
    local_184 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar14 = 3;
    pcVar12 = FUN_005c6ae0;
    uVar15 = 1;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(local_44[6] + 4),*(undefined4 *)(local_44[7] + 8));
    uVar13 = puVar4[1];
    uVar16 = *puVar4;
    uVar18 = *(undefined4 *)local_44[7];
    puVar4 = (undefined4 *)FUN_00414220(0,0);
    uVar17 = puVar4[1];
    uVar19 = *puVar4;
    uVar11 = 0xffffffff;
    puVar4 = (undefined4 *)FUN_00414220(0,0);
    uVar10 = puVar4[1];
    uVar9 = *puVar4;
    uVar8 = 0xffffffff;
    puVar4 = (undefined4 *)
             FUN_00414220(*(undefined4 *)(local_44[6] + 4),*(undefined4 *)(local_44[6] + 8));
    local_184 = FUN_005009b0(*(undefined4 *)local_44[6],*puVar4,puVar4[1],uVar8,uVar9,uVar10,uVar11,
                             uVar19,uVar17,uVar18,uVar16,uVar13,uVar15,pcVar12,uVar14,uVar5);
  }
  local_8._0_1_ = 0;
  local_54 = local_184;
  *(undefined4 *)(local_184 + 0x50) = 0;
  *(undefined4 *)(local_184 + 0x54) = 0xf;
  *(undefined4 *)(local_184 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_184 + 0x5c) + 0x68) = 0xf;
  FUN_005016f0(*(undefined2 *)(param_1 + 3));
  FUN_00443b00(7,local_54);
  pvVar6 = operator_new(0xb4);
  local_8._0_1_ = 10;
  if (pvVar6 == (void *)0x0) {
    local_188 = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar16 = 0;
    uVar13 = 3;
    pcVar12 = FUN_005c1af0;
    puVar4 = param_1;
    puVar7 = (undefined4 *)FUN_00414220(0,0);
    local_188 = FUN_004fed70(0xb9c,0xb9e,*puVar7,puVar7[1],pcVar12,puVar4,uVar13,uVar16,uVar5);
  }
  local_8._0_1_ = 0;
  param_1[0xb] = local_188;
  FUN_00443420();
  pvVar6 = operator_new(0xb4);
  local_8._0_1_ = 0xb;
  if (pvVar6 == (void *)0x0) {
    local_18c = 0;
  }
  else {
    uVar5 = param_1[2];
    uVar16 = 0;
    uVar13 = 3;
    pcVar12 = FUN_005c1b20;
    puVar4 = param_1;
    puVar7 = (undefined4 *)FUN_00414220(0,0);
    local_18c = FUN_004fed70(0xb9c,0xb9e,*puVar7,puVar7[1],pcVar12,puVar4,uVar13,uVar16,uVar5);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  param_1[0xc] = local_18c;
  FUN_00443420();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5c69a0  FUN_005c69a0  size=44 ===== */

void * __thiscall FUN_005c69a0(void *param_1,uint param_2)

{
  FUN_005c69d0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5c69d0  FUN_005c69d0  size=84 ===== */

void __fastcall FUN_005c69d0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6638;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072180c;
  local_8 = 0xffffffff;
  FUN_005c19f0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5c6a30  FUN_005c6a30  size=122 ===== */

void __thiscall FUN_005c6a30(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if ((param_2 != 0) && (param_2 != *(int *)(param_1 + 0x14))) {
    FUN_005c1d80(param_2);
    uVar1 = FUN_00443b20(6);
    if (*(int *)(param_2 + 0xc) == DAT_007686cc) {
      FUN_005c1b50(uVar1,param_3,param_4,0);
    }
    else {
      FUN_005c1b50(uVar1,param_3,param_4,1);
    }
  }
  return;
}



/* ===== 5c6ab0  FUN_005c6ab0  size=19 ===== */

void __fastcall FUN_005c6ab0(undefined4 param_1)

{
  FUN_005c1e70(param_1);
  return;
}



/* ===== 5c6ad0  FUN_005c6ad0  size=5 ===== */

void FUN_005c6ad0(void)

{
  return;
}



/* ===== 5c6ae0  FUN_005c6ae0  size=27 ===== */

void FUN_005c6ae0(undefined2 param_1)

{
  if (DAT_009e23dc != 0) {
    *(undefined2 *)(DAT_009e23dc + 0xc) = param_1;
  }
  return;
}



/* ===== 5c6b00  FUN_005c6b00  size=78 ===== */

void FUN_005c6b00(void)

{
  if (*(char *)(DAT_009e23d4 + 0x14) == '\0') {
    FUN_005b9590();
    if (*(char *)(DAT_009e23f0 + 0x14) != '\0') {
      FUN_005b9590();
    }
  }
  else {
    FUN_00443420();
    FUN_00443420();
  }
  return;
}



/* ===== 5c6b50  FUN_005c6b50  size=38 ===== */

void FUN_005c6b50(undefined4 param_1)

{
  undefined1 local_18 [16];
  undefined4 local_8;
  
  local_8 = param_1;
  FUN_00429320(local_18,param_1);
  return;
}



/* ===== 5c6b80  FUN_005c6b80  size=19 ===== */

void FUN_005c6b80(void)

{
  FUN_005ca270(DAT_009e23dc);
  return;
}



/* ===== 5c6ba0  FUN_005c6ba0  size=183 ===== */

void FUN_005c6ba0(void)

{
  int iVar1;
  int *piVar2;
  int local_8;
  
  FUN_005ca270(DAT_009e23dc);
  if (DAT_009e23e8 == 1) {
    FUN_005ca270(DAT_009e23d8);
  }
  else {
    iVar1 = *(int *)(DAT_009e2eb4 + 0x54);
    for (local_8 = 0; local_8 < *(int *)(iVar1 + 0x28); local_8 = local_8 + 1) {
      piVar2 = (int *)FUN_005ca480(local_8);
      if (*(int *)(*piVar2 + 0xc) == DAT_0076c850) {
        (**(code **)(*DAT_009e23c4 + 0x38))(*piVar2);
        FUN_005ca270(DAT_009e23c4);
        return;
      }
    }
  }
  return;
}



/* ===== 5c6c60  FUN_005c6c60  size=84 ===== */

void FUN_005c6c60(void)

{
  FUN_005ca270(DAT_009e23dc);
  (**(code **)(*DAT_009e23e0 + 0x3c))
            (*(undefined4 *)(*(int *)(DAT_009e23dc + 0x14) + 0x28),
             *(undefined4 *)(DAT_009dfec8 + 0x34),*(undefined4 *)(DAT_009dfec8 + 0x38));
  FUN_005ca270(DAT_009e23e0);
  return;
}



/* ===== 5c6cc0  FUN_005c6cc0  size=58 ===== */

void FUN_005c6cc0(void)

{
  if (DAT_009dfec8 != 0) {
    DAT_009e23e8 = 5;
    FUN_005c9b50(DAT_007686cc,*(undefined4 *)(DAT_009dfec8 + 0x34),
                 *(undefined4 *)(DAT_009dfec8 + 0x38));
  }
  return;
}



/* ===== 5c6d00  FUN_005c6d00  size=87 ===== */

void FUN_005c6d00(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009e23dc != 0)) {
    *(int *)(*(int *)(DAT_009e23dc + 8) + 0x14) =
         *(int *)(*(int *)(DAT_009e23dc + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e23dc + 8) + 0x18) =
         *(int *)(*(int *)(DAT_009e23dc + 8) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 5c6d60  FUN_005c6d60  size=204 ===== */

void __fastcall FUN_005c6d60(int *param_1)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (DAT_009dfec8 != 0) {
    (**(code **)(*param_1 + 0x3c))
              (param_1[5],*(undefined4 *)(DAT_009dfec8 + 0x34),*(undefined4 *)(DAT_009dfec8 + 0x38))
    ;
    (**(code **)(*DAT_009e23f0 + 0x54))(param_1[2]);
    (**(code **)(*DAT_009e23d4 + 0x54))(param_1[2]);
    FUN_0040cf50(local_c,&DAT_009e23f4);
    puVar2 = &DAT_009e23f4;
    puVar1 = local_14;
    FUN_00443b20(5);
    FUN_0040cf50(puVar1,puVar2);
    FUN_00443f90();
    DAT_009e23ec = DAT_009e23dc;
    DAT_009e23e8 = 3;
  }
  return;
}



/* ===== 5c6e30  FUN_005c6e30  size=96 ===== */

void __fastcall FUN_005c6e30(int param_1)

{
  undefined1 local_c [8];
  
  FUN_0040cf50(local_c,*(int *)(param_1 + 8) + 0x14);
  FUN_00443fc0();
  DAT_009e23e8 = 5;
  (**(code **)(*DAT_009e23cc + 0x24))();
  (**(code **)(*DAT_009e23c8 + 0x24))();
  return;
}



/* ===== 5c6e90  FUN_005c6e90  size=69 ===== */

void __fastcall FUN_005c6e90(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(int *)(param_1 + 0x28) == 1) {
      FUN_005b9fb0();
    }
    else if (*(int *)(param_1 + 0x28) == 2) {
      FUN_005b9fb0();
    }
  }
  return;
}



/* ===== 5c6ee0  FUN_005c6ee0  size=69 ===== */

void __fastcall FUN_005c6ee0(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(int *)(param_1 + 0x28) == 1) {
      FUN_005b9fd0();
    }
    else if (*(int *)(param_1 + 0x28) == 2) {
      FUN_005b9fd0();
    }
  }
  return;
}



/* ===== 5c6f30  FUN_005c6f30  size=1285 ===== */

void __thiscall
FUN_005c6f30(List<Concurrency::details::ListEntry,Concurrency::details::CollectionTypes::NoCount>
             *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  List<struct_Concurrency::details::ListEntry,class_Concurrency::details::CollectionTypes::NoCount>
  *pLVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  List<Concurrency::details::ListEntry,Concurrency::details::CollectionTypes::NoCount> *pLVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 auStack_218 [8];
  undefined4 uStack_210;
  undefined1 auStack_20c [8];
  undefined1 auStack_204 [8];
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined1 auStack_1f4 [8];
  undefined1 auStack_1ec [8];
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined1 auStack_1d4 [8];
  undefined1 auStack_1cc [8];
  undefined1 auStack_1c4 [24];
  undefined1 auStack_1ac [8];
  undefined1 auStack_1a4 [24];
  undefined1 auStack_18c [8];
  undefined1 auStack_184 [8];
  undefined1 auStack_17c [8];
  undefined4 uStack_174;
  undefined4 uStack_170;
  char acStack_16c [132];
  uint local_e8;
  undefined1 auStack_e4 [8];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_bc;
  int iStack_b8;
  int *piStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_98;
  int iStack_94;
  int *piStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [8];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [8];
  int local_50;
  undefined1 local_48 [8];
  int local_40;
  uint uStack_8;
  
  local_e8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x54) == 0) {
    if (DAT_007a22dc == *(int *)(param_1 + 0x30)) {
      DAT_007a22dc = 0;
    }
    FUN_00443420();
  }
  else {
    FUN_004141e0(*(int *)(*(int *)(param_1 + 0x30) + 0x9c) + -5,
                 *(int *)(*(int *)(param_1 + 0x30) + 0xa0) + -5,
                 *(int *)(*(int *)(param_1 + 0x30) + 0xa4) + 5,
                 *(int *)(*(int *)(param_1 + 0x30) + 0xa8) + 5);
    FUN_005c1e30(*(int *)(param_1 + 8) + 0x14);
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x30) + 0x24))(param_2,param_3,param_4,param_5);
      goto LAB_005c7da7;
    }
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_00443420();
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    if (DAT_007a22dc == *(int *)(param_1 + 0x2c)) {
      DAT_007a22dc = 0;
    }
    FUN_00443420();
  }
  else {
    FUN_004141e0(*(int *)(*(int *)(param_1 + 0x2c) + 0x9c) + -5,
                 *(int *)(*(int *)(param_1 + 0x2c) + 0xa0) + -5,
                 *(int *)(*(int *)(param_1 + 0x2c) + 0xa4) + 5,
                 *(int *)(*(int *)(param_1 + 0x2c) + 0xa8) + 5);
    FUN_005c1e30(*(int *)(param_1 + 8) + 0x14);
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x24))(param_2,param_3,param_4,param_5);
      goto LAB_005c7da7;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    FUN_00443420();
  }
  cVar1 = FUN_005c2b40();
  if ((cVar1 == '\0') ||
     (cVar1 = (**(code **)(*DAT_009e23c8 + 0x2c))(param_2,param_3,param_4,param_5), cVar1 == '\0'))
  {
    cVar1 = FUN_005c5e70();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*DAT_009e23cc + 0x2c))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') goto LAB_005c7da7;
      if ((param_2 == 0x201) || (param_2 == 0x204)) {
        (**(code **)(*DAT_009e23cc + 0x24))();
      }
    }
    FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
                 *(int *)(*(int *)(param_1 + 8) + 0x14) + 0x226,
                 *(int *)(*(int *)(param_1 + 8) + 0x18) + 0x13c);
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      if (*(int *)(param_1 + 0x34) != 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x34) + 0x22) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
      }
    }
    else {
      DAT_007aadb4 = param_1;
      *(undefined4 *)(param_1 + 0x28) = 0;
      if ((char)DAT_009e23d4[5] != '\0') {
        FUN_004295a0(local_48,*(int *)(param_1 + 8) + 0x14);
        local_40 = local_40 + 0x12;
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x28) = 1;
        }
      }
      if ((char)DAT_009e23f0[5] != '\0') {
        FUN_004295a0(local_58,*(int *)(param_1 + 8) + 0x14);
        local_50 = local_50 + 0x12;
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 != '\0') {
          *(undefined4 *)(param_1 + 0x28) = 2;
        }
      }
      cVar1 = (**(code **)(*DAT_009e23f0 + 0x24))(param_2,param_3,param_4,param_5);
      if (((cVar1 == '\0') &&
          (cVar1 = (**(code **)(*DAT_009e23d4 + 0x24))(param_2,param_3,param_4,param_5),
          cVar1 == '\0')) && (cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5), cVar1 == '\0'))
      {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 != '\0') {
          switch(param_2) {
          case 0x200:
            if ((param_3 & 1) == 0) {
              uVar2 = FUN_00414220(6,6);
              puVar10 = auStack_68;
              pLVar8 = param_1 + 0x38;
              puVar9 = auStack_18c;
              FUN_00428930(auStack_184,*(int *)(param_1 + 8) + 0x14);
              FUN_00428720(puVar9,pLVar8);
              FUN_00428720(puVar10,uVar2);
              for (uStack_8 = 0; (int)uStack_8 < *(int *)(*(int *)(param_1 + 0x14) + 0x2c);
                  uStack_8 = uStack_8 + 1) {
                piVar3 = (int *)FUN_005ca3c0(uStack_8);
                iStack_6c = *piVar3;
                *(undefined1 *)(iStack_6c + 0x22) = 0;
                *(undefined4 *)(param_1 + 0x34) = 0;
                if ((*(char *)(iStack_6c + 0x24) != '\0') &&
                   (cVar1 = FUN_0041c7f0(auStack_68), cVar1 != '\0')) {
                  *(int *)(param_1 + 0x34) = iStack_6c;
                  *(undefined1 *)(iStack_6c + 0x22) = 1;
                  FUN_005ca3c0(0);
                  pLVar4 = (List<struct_Concurrency::details::ListEntry,class_Concurrency::details::CollectionTypes::NoCount>
                            *)FUN_005ca3c0(uStack_8);
                  Concurrency::details::
                  List<Concurrency::details::ListEntry,Concurrency::details::CollectionTypes::NoCount>
                  ::Swap(param_1,pLVar4);
                  break;
                }
              }
              if (DAT_008ccc6c != 0) {
                uVar2 = FUN_00414220(6,6);
                uVar2 = FUN_00428930(auStack_1a4,uVar2);
                FUN_0040cf50(auStack_1ac,uVar2);
                for (iStack_70 = 0; iStack_70 < *(int *)(DAT_008ccc6c + 4);
                    iStack_70 = iStack_70 + 1) {
                  piVar3 = (int *)FUN_004d8820(iStack_70);
                  iStack_74 = *piVar3;
                  if (*(int *)(iStack_74 + 4) == *(int *)(*(int *)(param_1 + 0x14) + 0xc)) {
                    uVar2 = *(undefined4 *)(param_1 + 0x14);
                    uVar5 = FUN_00414220(*(undefined2 *)(iStack_74 + 8),
                                         *(undefined2 *)(iStack_74 + 10));
                    FUN_005c1d00(&iStack_8c,uVar5,uVar2);
                    FUN_004141e0(iStack_8c + -3,iStack_88 + -3,iStack_8c + 3,iStack_88 + 3);
                    *(undefined1 *)(iStack_74 + 0x34) = 0;
                    cVar1 = FUN_0041c7f0(auStack_68);
                    if (cVar1 != '\0') {
                      *(undefined1 *)(iStack_74 + 0x34) = 1;
                      break;
                    }
                  }
                }
              }
              uStack_8 = 0;
              while (uVar6 = FUN_005cab10(), uStack_8 < uVar6) {
                piStack_90 = (int *)FUN_005cab30(uStack_8);
                piStack_90 = (int *)*piStack_90;
                if (*piStack_90 == *(int *)(*(int *)(param_1 + 0x14) + 0xc)) {
                  uVar2 = *(undefined4 *)(param_1 + 0x14);
                  uVar5 = FUN_00414220(piStack_90[1],piStack_90[2]);
                  FUN_005c1d00(&iStack_a8,uVar5,uVar2);
                  FUN_004141e0(iStack_a8 + -3,iStack_a4 + -3,iStack_a8 + 3,iStack_a4 + 3);
                  cVar1 = FUN_0041c7f0(auStack_68);
                  if (cVar1 != '\0') {
                    *(int **)(param_1 + 0x50) = piStack_90;
                    FUN_004fefd0(piStack_90 + 3,DAT_00762a98,DAT_00762b94);
                    iStack_ac = (iStack_98 - *(int *)(param_1 + 0x38)) + 3;
                    iStack_b0 = (iStack_94 - *(int *)(param_1 + 0x3c)) + -7;
                    if (0x226 < (*(int *)(*(int *)(param_1 + 0x2c) + 0xa4) -
                                *(int *)(*(int *)(param_1 + 0x2c) + 0x9c)) + 3 + iStack_ac) {
                      iStack_ac = 0x226 - ((*(int *)(*(int *)(param_1 + 0x2c) + 0xa4) -
                                           *(int *)(*(int *)(param_1 + 0x2c) + 0x9c)) + 10);
                    }
                    if (0x13c < (*(int *)(*(int *)(param_1 + 0x2c) + 0xa8) -
                                *(int *)(*(int *)(param_1 + 0x2c) + 0xa0)) + iStack_b0) {
                      iStack_b0 = 0x13c - (*(int *)(*(int *)(param_1 + 0x2c) + 0xa8) -
                                          *(int *)(*(int *)(param_1 + 0x2c) + 0xa0));
                    }
                    (**(code **)(**(int **)(param_1 + 0x2c) + 0x5c))(iStack_ac,iStack_b0);
                    FUN_00443400();
                    FUN_005cab30(0);
                    pLVar4 = (List<struct_Concurrency::details::ListEntry,class_Concurrency::details::CollectionTypes::NoCount>
                              *)FUN_005cab30(uStack_8);
                    Concurrency::details::
                    List<Concurrency::details::ListEntry,Concurrency::details::CollectionTypes::NoCount>
                    ::Swap(param_1,pLVar4);
                    break;
                  }
                }
                uStack_8 = uStack_8 + 1;
              }
              FUN_005cb0d0();
              puVar7 = (undefined4 *)FUN_005cad90(auStack_1c4);
              uStack_60 = *puVar7;
              uStack_5c = puVar7[1];
              while( true ) {
                uVar2 = FUN_005cadc0(auStack_1d4);
                cVar1 = FUN_005cb150(uVar2);
                if (cVar1 == '\0') break;
                piStack_b4 = (int *)FUN_005cb0f0();
                piStack_b4 = (int *)*piStack_b4;
                if (*piStack_b4 == *(int *)(*(int *)(param_1 + 0x14) + 0xc)) {
                  uVar2 = *(undefined4 *)(param_1 + 0x14);
                  uVar5 = FUN_00414220(piStack_b4[1],piStack_b4[2]);
                  FUN_005c1d00(&iStack_cc,uVar5,uVar2);
                  FUN_004141e0(iStack_cc + -3,iStack_c8 + -3,iStack_cc + 3,iStack_c8 + 3);
                  cVar1 = FUN_0041c7f0(auStack_68);
                  if (cVar1 != '\0') {
                    *(int **)(param_1 + 0x54) = piStack_b4;
                    FUN_004fefd0(piStack_b4 + 3,DAT_00762a98,DAT_00762b98);
                    iStack_d0 = (iStack_bc - *(int *)(param_1 + 0x38)) + 3;
                    iStack_d4 = (iStack_b8 - *(int *)(param_1 + 0x3c)) + -7;
                    if (0x226 < (*(int *)(*(int *)(param_1 + 0x30) + 0xa4) -
                                *(int *)(*(int *)(param_1 + 0x30) + 0x9c)) + 3 + iStack_d0) {
                      iStack_d0 = iStack_d0 -
                                  ((*(int *)(*(int *)(param_1 + 0x30) + 0xa4) -
                                   *(int *)(*(int *)(param_1 + 0x30) + 0x9c)) + 10);
                    }
                    if (0x13c < (*(int *)(*(int *)(param_1 + 0x30) + 0xa8) -
                                *(int *)(*(int *)(param_1 + 0x30) + 0xa0)) + iStack_d4) {
                      iStack_d4 = 0x13c - (*(int *)(*(int *)(param_1 + 0x30) + 0xa8) -
                                          *(int *)(*(int *)(param_1 + 0x30) + 0xa0));
                    }
                    (**(code **)(**(int **)(param_1 + 0x30) + 0x5c))(iStack_d0,iStack_d4);
                    FUN_00443400();
                    puVar7 = (undefined4 *)FUN_005cadc0(auStack_1ec);
                    uStack_1e4 = *puVar7;
                    uStack_1e0 = puVar7[1];
                    FUN_005cae50(auStack_1f4,uStack_1e4,uStack_1e0,&piStack_b4);
                    uStack_1fc = uStack_60;
                    uStack_1f8 = uStack_5c;
                    FUN_005cae90(auStack_204,uStack_60,uStack_5c);
                    break;
                  }
                }
                FUN_005cb110(auStack_1cc,0);
              }
            }
            break;
          case 0x204:
            DAT_009e2401 = '\x01';
            break;
          case 0x205:
            if (DAT_009e2401 != '\0') {
              pLVar8 = param_1 + 0x38;
              puVar10 = auStack_e4;
              FUN_00428930(auStack_20c,*(int *)(param_1 + 8) + 0x14);
              FUN_00428720(puVar10,pLVar8);
              FUN_005c5e90(&uStack_dc,auStack_e4,*(undefined4 *)(param_1 + 0x14));
              FUN_005c9860(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),uStack_dc,uStack_d8,
                           **(undefined4 **)(param_1 + 0x14));
              (**(code **)(*DAT_009e23cc + 0x20))();
            }
            DAT_009e2401 = '\0';
            break;
          case 0x206:
            uStack_210 = 1;
            cVar1 = FUN_0040a200(&uStack_210);
            if (cVar1 != '\0') {
              pLVar8 = param_1 + 0x38;
              puVar10 = auStack_17c;
              FUN_00428930(auStack_218,*(int *)(param_1 + 8) + 0x14);
              FUN_00428720(puVar10,pLVar8);
              FUN_005c5e90(&uStack_174,auStack_17c,*(undefined4 *)(param_1 + 0x14));
              FUN_00566ee0(&DAT_007213d0,0x32,*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),
                           uStack_174,uStack_170);
              DAT_00780878 = 1;
              FUN_0055fe70(3);
              sprintf(acStack_16c,s_Teleporting___d____d__d__007213d8,
                      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc),uStack_174,uStack_170);
              FUN_00436e60(acStack_16c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
              goto LAB_005c7da7;
            }
            FUN_005ca270(param_1);
          }
        }
      }
    }
  }
LAB_005c7da7:
  FUN_006ccf30();
  return;
}



/* ===== 5c7de0  FUN_005c7de0  size=437 ===== */

undefined4 * __fastcall FUN_005c7de0(undefined4 *param_1)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f6689;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00721854;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_00443980(2,0x30,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[3] = local_40;
  pvVar2 = operator_new(0x54);
  local_8._0_1_ = 2;
  if (pvVar2 == (void *)0x0) {
    local_44 = 0;
  }
  else {
    uVar9 = param_1[3];
    uVar7 = 0;
    uVar6 = 3;
    uVar5 = 0;
    pcVar4 = FUN_005c8240;
    puVar3 = (undefined4 *)FUN_00414220(0,0);
    local_44 = FUN_004fea20(0xb80,0xb82,*puVar3,puVar3[1],pcVar4,uVar5,uVar6,uVar7,uVar9);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_44);
  pvVar2 = operator_new(0x54);
  local_8._0_1_ = 3;
  if (pvVar2 == (void *)0x0) {
    local_48 = 0;
  }
  else {
    uVar9 = param_1[3];
    uVar8 = 0;
    uVar7 = 3;
    uVar6 = 1;
    pcVar4 = FUN_005c8240;
    FUN_0041c3b0(0xb80);
    uVar5 = FUN_004249a0(pcVar4,uVar6,uVar7,uVar8,uVar9);
    puVar3 = (undefined4 *)FUN_00414220(0,uVar5);
    local_48 = FUN_004fea20(0xb83,0xb85,*puVar3,puVar3[1],pcVar4,uVar6,uVar7,uVar8,uVar9);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(1,local_48);
  FUN_00443fc0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5c7fa0  FUN_005c7fa0  size=44 ===== */

void * __thiscall FUN_005c7fa0(void *param_1,uint param_2)

{
  FUN_005c7fd0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5c7fd0  FUN_005c7fd0  size=148 ===== */

void __fastcall FUN_005c7fd0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f66b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00721854;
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



/* ===== 5c8070  FUN_005c8070  size=112 ===== */

void __fastcall FUN_005c8070(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_00443f40();
  }
  if (*(char *)(param_1 + 9) != '\0') {
    iVar3 = DAT_008bf90c + -4 + *(int *)(*(int *)(param_1 + 0xc) + 0x18);
    iVar2 = DAT_008bf908 + -4 + *(int *)(*(int *)(param_1 + 0xc) + 0x14);
    uVar1 = DAT_007a83f0;
    FUN_0041c3b0(0xb96);
    FUN_0041c370(uVar1,iVar2,iVar3);
  }
  return;
}



/* ===== 5c80e0  FUN_005c80e0  size=64 ===== */

undefined4 __thiscall
FUN_005c80e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  
  if ((*(char *)(param_1 + 8) != '\0') &&
     (cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}



/* ===== 5c8120  FUN_005c8120  size=192 ===== */

void __fastcall FUN_005c8120(int param_1)

{
  int *piVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_007abb90 < 0x231) {
    local_14 = DAT_007abb90;
  }
  else {
    local_14 = 0x230;
  }
  if (DAT_007abb94 < 0x1b9) {
    local_18 = DAT_007abb94;
  }
  else {
    local_18 = 0x1b8;
  }
  FUN_00443a20(local_14 + 1,local_18 + 1);
  piVar1 = (int *)FUN_00443b20(0);
  (**(code **)(*piVar1 + 0x14))();
  piVar1 = (int *)FUN_00443b20(1);
  (**(code **)(*piVar1 + 0x14))();
  FUN_00443f90();
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}



/* ===== 5c81e0  FUN_005c81e0  size=58 ===== */

void __fastcall FUN_005c81e0(int param_1)

{
  FUN_00443fc0();
  *(undefined1 *)(param_1 + 8) = 0;
  if (*(char *)(param_1 + 9) != '\0') {
    FUN_005c8220(0);
    FUN_00437090();
  }
  return;
}



/* ===== 5c8220  FUN_005c8220  size=22 ===== */

void __thiscall FUN_005c8220(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 9) = param_2;
  return;
}



/* ===== 5c8240  FUN_005c8240  size=108 ===== */

void __thiscall FUN_005c8240(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  (**(code **)(*DAT_009e23cc + 0x24))(param_1);
  if (param_2 == 0) {
    uVar4 = 0;
    pcVar3 = FUN_005c96a0;
    uVar2 = 1;
    uVar1 = FUN_004021a0(0x6f9);
    FUN_00402240(uVar1,uVar2,pcVar3,uVar4);
    FUN_005c8220(1);
  }
  else {
    (**(code **)(*DAT_009e23c8 + 0x20))();
  }
  return;
}



/* ===== 5c82b0  FUN_005c82b0  size=571 ===== */

undefined4 * __fastcall FUN_005c82b0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_3c;
  undefined4 local_38;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f66fe;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00721890;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  FUN_0041c3b0(0xb86);
  iVar2 = FUN_00424970();
  iVar6 = 800 - iVar2 >> 1;
  FUN_0041c3b0(0xb86);
  iVar2 = FUN_004249a0();
  iVar2 = 0x212 - iVar2 >> 1;
  pvVar3 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    local_38 = 0;
  }
  else {
    local_38 = FUN_00443980(2,0x31,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[4] = local_38;
  pvVar3 = operator_new(0x54);
  local_8._0_1_ = 2;
  if (pvVar3 == (void *)0x0) {
    local_3c = 0;
  }
  else {
    uVar5 = param_1[4];
    uVar10 = 0;
    uVar9 = 3;
    uVar8 = 0;
    pcVar7 = FUN_005c9790;
    puVar4 = (undefined4 *)FUN_00414220(0x7c,0x68);
    local_3c = FUN_004fea20(0xb87,0xb89,*puVar4,puVar4[1],pcVar7,uVar8,uVar9,uVar10,uVar5);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(0,local_3c);
  if ((DAT_0076ba30 == 0x3b5) || (DAT_0076ba30 == 0x4e4)) {
    uVar5 = FUN_00589980(0xc,0x6c,0x6e,0x10,DAT_007aafe4,0);
    param_1[5] = uVar5;
  }
  else {
    uVar5 = FUN_00589980(iVar6 + 0xc,iVar2 + 0x6c,0x6e,0x10,DAT_007aafe4,0);
    param_1[5] = uVar5;
  }
  FUN_00429620(iVar6,iVar2);
  FUN_00425280(0xc);
  (**(code **)(*(int *)param_1[5] + 100))(DAT_00762a98);
  FUN_00443b00(1,param_1[5]);
  FUN_00443a20(iVar6,iVar2);
  FUN_005c84f0(FUN_005c8940);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5c84f0  FUN_005c84f0  size=22 ===== */

void __thiscall FUN_005c84f0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x78) = param_2;
  return;
}



/* ===== 5c8510  FUN_005c8510  size=44 ===== */

void * __thiscall FUN_005c8510(void *param_1,uint param_2)

{
  FUN_005c8540();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5c8540  FUN_005c8540  size=148 ===== */

void __fastcall FUN_005c8540(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6728;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00721890;
  local_8 = 0;
  if (param_1[4] != 0) {
    if (param_1[4] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[4] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5c85e0  FUN_005c85e0  size=199 ===== */

void __fastcall FUN_005c85e0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (*(char *)(param_1 + 8) != '\0') {
    iVar1 = DAT_008bf908 + *(int *)(*(int *)(param_1 + 0x10) + 0x14);
    iVar2 = DAT_008bf90c + *(int *)(*(int *)(param_1 + 0x10) + 0x18);
    uVar7 = 0x17;
    uVar4 = DAT_007a83f0;
    iVar5 = iVar1;
    iVar6 = iVar2;
    FUN_0041c3b0(0xb86);
    FUN_00428750(uVar4,iVar5,iVar6,uVar7);
    iVar5 = iVar2 + 0x2b +
            ((int)(*(int *)(param_1 + 0xc) + (*(int *)(param_1 + 0xc) >> 0x1f & 7U)) >> 3) * 0x13;
    uVar3 = *(uint *)(param_1 + 0xc) & 0x80000007;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
    }
    iVar6 = iVar1 + 0xb + uVar3 * 0x13;
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(0xb8a);
    FUN_0041c370(uVar4,iVar6,iVar5);
    FUN_00443f40();
  }
  return;
}



/* ===== 5c86b0  FUN_005c86b0  size=86 ===== */

void __fastcall FUN_005c86b0(int param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = FUN_005c2b40();
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 8) = 1;
    FUN_00443f90();
    FUN_00444090();
    piVar2 = (int *)FUN_00443b20(1);
    (**(code **)(*piVar2 + 0x18))();
  }
  return;
}



/* ===== 5c8710  FUN_005c8710  size=40 ===== */

void __fastcall FUN_005c8710(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  FUN_00443fc0();
  FUN_004440e0();
  return;
}



/* ===== 5c8740  FUN_005c8740  size=400 ===== */

undefined4 __thiscall
FUN_005c8740(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 8) != '\0') {
    iVar4 = *(int *)(param_1 + 0x10);
    FUN_0041c3b0(0xb86);
    iVar2 = FUN_004249a0();
    iVar2 = iVar2 + *(int *)(iVar4 + 0x18);
    iVar4 = *(int *)(param_1 + 0x10);
    FUN_0041c3b0(0xb86);
    iVar3 = FUN_00424970(iVar2);
    FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),iVar3 + *(int *)(iVar4 + 0x14),
                 iVar2);
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 != '\0') {
      cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        return 1;
      }
      if (param_2 == 0x201) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x18);
        FUN_0041c3b0(0xb9b);
        iVar4 = FUN_004249a0();
        iVar4 = iVar2 + 0x28 + iVar4;
        iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x14);
        FUN_0041c3b0(0xb9b);
        iVar3 = FUN_00424970(iVar4);
        FUN_004141e0(*(int *)(*(int *)(param_1 + 0x10) + 0x14) + 0xb,
                     *(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x2b,iVar2 + 8 + iVar3,iVar4);
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 != '\0') {
          *(int *)(param_1 + 0xc) =
               (param_4 - (*(int *)(*(int *)(param_1 + 0x10) + 0x14) + 0xb)) / 0x13 +
               ((param_5 - (*(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x2b)) / 0x13) * 8;
        }
      }
      return 1;
    }
  }
  return 0;
}



/* ===== 5c88d0  FUN_005c88d0  size=100 ===== */

undefined4 __thiscall FUN_005c88d0(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((char)param_1[2] == '\0') {
    uVar1 = 0;
  }
  else if (param_2 == 0xd) {
    FUN_005c9790(0);
    uVar1 = 1;
  }
  else if (param_2 == 0x1b) {
    (**(code **)(*param_1 + 0x24))();
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_00443c20(param_2,param_3);
  }
  return uVar1;
}



/* ===== 5c8940  FUN_005c8940  size=118 ===== */

void FUN_005c8940(undefined4 param_1)

{
  undefined4 uVar1;
  char *_Format;
  char local_8c [132];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_005c89c0(param_1);
  _Format = (char *)FUN_004021a0(0x700);
  sprintf(local_8c,_Format,uVar1);
  FUN_00436e60(local_8c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
  FUN_006ccf30();
  return;
}



/* ===== 5c89c0  FUN_005c89c0  size=17 ===== */

undefined4 __fastcall FUN_005c89c0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}



/* ===== 5c89e0  FUN_005c89e0  size=111 ===== */

int __fastcall FUN_005c89e0(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f6766;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005ca9c0(uVar1);
  local_8 = 0;
  FUN_005cacb0();
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined1 *)(param_1 + 0x10) = 1;
  FUN_005c91d0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5c8a50  FUN_005c8a50  size=341 ===== */

void __fastcall FUN_005c8a50(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  void *local_3c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f67a6;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 1;
  FUN_005c9480(uVar2,param_1);
  FUN_005cb180();
  puVar3 = (undefined4 *)FUN_005caab0(local_28);
  local_18 = *puVar3;
  local_14 = puVar3[1];
  while( true ) {
    uVar4 = FUN_005caae0(local_38);
    cVar1 = FUN_005cb200(uVar4);
    if (cVar1 == '\0') break;
    puVar3 = (undefined4 *)FUN_005cb1a0();
    local_3c = (void *)*puVar3;
    operator_delete(local_3c);
    FUN_005cb1c0(local_30,0);
  }
  FUN_005cac90();
  FUN_005cb0d0();
  puVar3 = (undefined4 *)FUN_005cad90(local_44);
  local_20 = *puVar3;
  local_1c = puVar3[1];
  while( true ) {
    uVar4 = FUN_005cadc0(local_54);
    cVar1 = FUN_005cb150(uVar4);
    if (cVar1 == '\0') break;
    puVar3 = (undefined4 *)FUN_005cb0f0();
    operator_delete((void *)*puVar3);
    FUN_005cb110(local_4c,0);
  }
  FUN_005caf60();
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5c8bb0  FUN_005c8bb0  size=733 ===== */

void __thiscall
FUN_005c8bb0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *_Format;
  int *unaff_FS_OFFSET;
  int iVar4;
  undefined4 local_260;
  undefined1 local_258 [8];
  undefined4 local_250;
  undefined4 local_24c;
  void *local_248;
  void *local_244;
  undefined4 local_240;
  int *local_23c;
  int local_238;
  int *local_234;
  int local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  char local_220 [516];
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f67de;
  local_10 = *unaff_FS_OFFSET;
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*(char *)(param_1 + 0x10) == '\0') {
    FUN_00436fd0(0x85b,DAT_00762ac0,DAT_00762a98,local_1c);
  }
  else {
    local_244 = operator_new(0x20);
    local_8 = 0;
    if (local_244 == (void *)0x0) {
      local_260 = 0;
    }
    else {
      local_260 = FUN_005c8e90(param_2,param_3,param_4,param_5);
    }
    local_240 = local_260;
    local_8 = 0xffffffff;
    local_224 = local_260;
    uVar1 = FUN_005cab10();
    if (uVar1 < 10) {
      FUN_005cab70(&local_224);
    }
    else {
      FUN_005caab0(&local_22c);
      piVar2 = (int *)FUN_005cb1a0();
      if (*piVar2 != 0) {
        puVar3 = (undefined4 *)FUN_005cb1a0();
        local_248 = (void *)*puVar3;
        operator_delete(local_248);
        puVar3 = (undefined4 *)FUN_005cb1a0();
        *puVar3 = 0;
      }
      local_250 = local_22c;
      local_24c = local_228;
      FUN_005cac50(local_258,local_22c,local_228);
      FUN_005cab70(&local_224);
    }
    local_18 = 0;
    if (param_6 < 100) {
      local_230 = *(int *)(DAT_009e2eb4 + 0x58);
      for (local_14 = 0; local_14 < *(int *)(local_230 + 0x28); local_14 = local_14 + 1) {
        puVar3 = (undefined4 *)FUN_005ca480(local_14);
        local_234 = (int *)*puVar3;
        if (param_6 == *local_234) {
          local_18 = local_234[2];
          break;
        }
      }
    }
    else {
      local_238 = *(int *)(DAT_009e2eb4 + 0x5c);
      for (local_14 = 0; local_14 < *(int *)(local_238 + 0x28); local_14 = local_14 + 1) {
        puVar3 = (undefined4 *)FUN_005ca480(local_14);
        local_23c = (int *)*puVar3;
        if (param_6 == *local_23c) {
          local_18 = local_23c[2];
          break;
        }
      }
    }
    iVar4 = local_18;
    _Format = (char *)FUN_004021a0(0x6f8);
    sprintf(local_220,_Format,param_5,iVar4);
    FUN_00436e60(local_220,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5c8e90  FUN_005c8e90  size=61 ===== */

undefined4 * __thiscall
FUN_005c8e90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  strcpy((char *)(param_1 + 3),param_5);
  return param_1;
}



/* ===== 5c8ed0  FUN_005c8ed0  size=30 ===== */

undefined4 FUN_005c8ed0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005cab30(param_1);
  return *puVar1;
}



/* ===== 5c8ef0  FUN_005c8ef0  size=187 ===== */

undefined4 __thiscall FUN_005c8ef0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f681b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_005cadf0(uVar1);
  if (uVar1 < 0x1e) {
    pvVar2 = operator_new(0x2c);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_24 = 0;
    }
    else {
      local_24 = FUN_005c8fb0(*param_1,param_1[1],param_1[2],param_2,param_3);
    }
    local_8 = 0xffffffff;
    local_14 = local_24;
    FUN_005cae10(&local_14);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar3;
}



/* ===== 5c8fb0  FUN_005c8fb0  size=70 ===== */

undefined4 * __thiscall
FUN_005c8fb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char *param_5,undefined4 param_6)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  strcpy((char *)(param_1 + 3),param_5);
  param_1[10] = param_6;
  return param_1;
}



/* ===== 5c9000  FUN_005c9000  size=72 ===== */

undefined4 FUN_005c9000(int param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_005cad90(local_c);
  uVar2 = extraout_var;
  while (param_1 != 0) {
    FUN_005cb110(local_14,0);
    param_1 = param_1 + -1;
  }
  puVar1 = (undefined4 *)FUN_005cb0f0(uVar2);
  return *puVar1;
}



/* ===== 5c9050  FUN_005c9050  size=179 ===== */

void __thiscall FUN_005c9050(undefined4 param_1,void *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  void *local_28;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005cb180(param_1);
  puVar2 = (undefined4 *)FUN_005caab0(local_14);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_005caae0(local_24);
    cVar1 = FUN_005cb200(uVar3);
    if (cVar1 == '\0') {
      return;
    }
    piVar4 = (int *)FUN_005cb1a0();
    if ((void *)*piVar4 == param_2) break;
    FUN_005cb1c0(local_1c,0);
  }
  local_28 = param_2;
  operator_delete(param_2);
  local_30 = local_c;
  local_2c = local_8;
  FUN_005cac50(local_38,local_c,local_8);
  return;
}



/* ===== 5c9110  FUN_005c9110  size=179 ===== */

void __thiscall FUN_005c9110(undefined4 param_1,void *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  void *local_28;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005cb0d0(param_1);
  puVar2 = (undefined4 *)FUN_005cad90(local_14);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_005cadc0(local_24);
    cVar1 = FUN_005cb150(uVar3);
    if (cVar1 == '\0') {
      return;
    }
    piVar4 = (int *)FUN_005cb0f0();
    if ((void *)*piVar4 == param_2) break;
    FUN_005cb110(local_1c,0);
  }
  local_28 = param_2;
  operator_delete(param_2);
  local_30 = local_c;
  local_2c = local_8;
  FUN_005cae90(local_38,local_c,local_8);
  return;
}



/* ===== 5c91d0  FUN_005c91d0  size=687 ===== */

void FUN_005c91d0(void)

{
  char cVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined1 *puVar3;
  void *local_5d4;
  void *local_5c4;
  byte local_5bd;
  byte *local_5bc;
  uint local_5b8;
  int local_5b4;
  uint local_5b0;
  int local_5ac;
  uint local_5a8;
  byte local_5a4 [1328];
  int local_74;
  char local_70 [76];
  undefined1 local_24 [16];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f684e;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  puVar3 = local_24;
  FUN_00402830(puVar3,local_14);
  FUN_00403a50(puVar3);
  cVar1 = FUN_00468630(local_24);
  if (cVar1 == '\0') {
    sprintf(local_70,s__s_loc_00721400,local_24);
  }
  else {
    sprintf(local_70,s__s_map_loc_007213f4,local_24);
  }
  memset(local_24,0,0xd);
  local_74 = func_0x02d40417(local_70,0x80000000,0,0,4,0x80,0);
  if (local_74 != -1) {
    func_0x02d70b21(local_74,&local_5a8,0x528,&local_5ac,0);
    func_0x02d404dc(local_74);
    if (local_5ac != 0) {
      local_5b8 = local_5a8;
      local_5bc = local_5a4;
      FUN_00445130(local_5bc,local_5a8);
      local_5bd = 0;
      for (local_5b4 = 0; local_5b4 < (int)local_5b8; local_5b4 = local_5b4 + 3) {
        local_5bd = local_5bd ^ local_5a4[local_5b4];
      }
      if (local_5bd == local_5a4[local_5b8]) {
        local_5b0 = local_5b8 / 0x2c;
        local_5bc = local_5a4;
        for (local_5b4 = 0; local_5b4 < (int)local_5b0; local_5b4 = local_5b4 + 1) {
          pvVar2 = operator_new(0x2c);
          local_8 = 0;
          if (pvVar2 == (void *)0x0) {
            local_5d4 = (void *)0x0;
          }
          else {
            local_5d4 = (void *)FUN_005c8fb0(0,0,0,&DAT_00721408,0);
          }
          local_8 = 0xffffffff;
          local_5c4 = local_5d4;
          memcpy(local_5d4,local_5bc,0x2c);
          FUN_005cae10(&local_5c4);
          local_5bc = local_5bc + 0x2c;
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5c9480  FUN_005c9480  size=536 ===== */

void __fastcall FUN_005c9480(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  size_t _Size;
  undefined1 *puVar4;
  undefined1 local_a4 [8];
  undefined1 local_9c [8];
  undefined1 local_94 [8];
  void *local_8c;
  int local_88;
  byte local_81;
  undefined1 local_80 [4];
  byte *local_7c;
  int local_78;
  void *local_74;
  undefined4 local_70;
  char local_6c [76];
  undefined1 local_20 [16];
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_78 = FUN_005cadf0(param_1);
  local_78 = local_78 * 0x2c;
  local_8c = operator_new__(local_78 + 5);
  local_7c = local_8c;
  local_74 = local_8c;
  memcpy(local_8c,&local_78,4);
  local_7c = (byte *)((int)local_7c + 4);
  FUN_005cb0d0();
  puVar2 = (undefined4 *)FUN_005cad90(local_94);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_005cadc0(local_a4);
    cVar1 = FUN_005cb150(uVar3);
    if (cVar1 == '\0') break;
    _Size = 0x2c;
    puVar2 = (undefined4 *)FUN_005cb0f0();
    memcpy(local_7c,(void *)*puVar2,_Size);
    local_7c = local_7c + 0x2c;
    FUN_005cb110(local_9c,0);
  }
  local_81 = 0;
  for (local_88 = 0; local_88 < local_78; local_88 = local_88 + 3) {
    local_81 = local_81 ^ *(byte *)((int)local_74 + local_88 + 4);
  }
  *local_7c = local_81;
  FUN_004444f0((int)local_74 + 4,local_78);
  puVar4 = local_20;
  FUN_00402830(puVar4);
  FUN_00403a50(puVar4);
  cVar1 = FUN_00468630(local_20);
  if (cVar1 == '\0') {
    sprintf(local_6c,s__s_loc_0072141c,local_20);
  }
  else {
    sprintf(local_6c,s__s_map_loc_00721410,local_20);
  }
  memset(local_20,0,0xd);
  local_70 = func_0x02d40417(local_6c,0x40000000,0,0,2,0x80000080,0);
  func_0x02d400de(local_70,local_74,local_78 + 5,local_80,0);
  func_0x02d404dc(local_70);
  operator_delete__(local_74);
  FUN_006ccf30();
  return;
}



/* ===== 5c96a0  FUN_005c96a0  size=128 ===== */

void FUN_005c96a0(int param_1,char *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_1 == 0) && (*param_2 != '\0')) {
    iVar2 = FUN_005c9730();
    iVar3 = FUN_005c9750();
    uVar4 = FUN_005c9770();
    uVar1 = FUN_005c9720(iVar2 + iVar3 * 0x10000,uVar4);
    FUN_00566ee0(s_ccshdd_00721424,0x29,0xb,param_2,uVar1);
  }
  FUN_00437090();
  FUN_005c8220(0);
  return;
}



/* ===== 5c9720  FUN_005c9720  size=16 ===== */

undefined4 __fastcall FUN_005c9720(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5c9730  FUN_005c9730  size=17 ===== */

undefined4 __fastcall FUN_005c9730(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 5c9750  FUN_005c9750  size=17 ===== */

undefined4 __fastcall FUN_005c9750(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ===== 5c9770  FUN_005c9770  size=17 ===== */

undefined4 __fastcall FUN_005c9770(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ===== 5c9790  FUN_005c9790  size=169 ===== */

void FUN_005c9790(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_24 [28];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memset(local_24,0,0x19);
  (**(code **)(*(int *)DAT_009e23c8[5] + 0x5c))(local_24);
  uVar2 = FUN_005c9840();
  cVar1 = FUN_005c8ef0(local_24,uVar2);
  if (cVar1 == '\0') {
    uVar6 = 0xffffffff;
    uVar5 = 0xffffffff;
    uVar2 = DAT_00762ac0;
    uVar4 = DAT_00762a98;
    uVar3 = FUN_004021a0(0x6fa);
    FUN_00436e60(uVar3,uVar2,uVar4,uVar5,uVar6);
  }
  (**(code **)(*DAT_009e23c8 + 0x24))();
  FUN_006ccf30();
  return;
}



/* ===== 5c9840  FUN_005c9840  size=17 ===== */

undefined4 __fastcall FUN_005c9840(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ===== 5c9860  FUN_005c9860  size=48 ===== */

void __thiscall
FUN_005c9860(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return;
}



/* ===== 5c9890  FUN_005c9890  size=701 ===== */

undefined4 FUN_005c9890(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int local_20;
  int local_8;
  
  piVar3 = *(int **)(DAT_009e2eb4 + 100);
  for (local_8 = 0; local_8 < *piVar3; local_8 = local_8 + 1) {
    puVar2 = (undefined4 *)FUN_004f6e70(local_8);
    if ((*(int *)*puVar2 <= param_1) && (param_1 <= ((int *)*puVar2)[1])) {
      return 4;
    }
  }
  cVar1 = FUN_005ca240(DAT_009e23c4);
  if ((cVar1 != '\0') || (cVar1 = FUN_005ca240(DAT_009e23d8), cVar1 != '\0')) {
    iVar4 = *(int *)(DAT_009e2eb4 + 0x54);
    for (local_8 = 0; local_8 < *(int *)(iVar4 + 0x28); local_8 = local_8 + 1) {
      piVar3 = (int *)FUN_005ca480(local_8);
      if (*(int *)(*piVar3 + 0xc) == param_1) {
        return 2;
      }
    }
  }
  local_8 = 0;
  do {
    if (*(int *)(DAT_009e2318 + 0x5c) <= local_8) {
      iVar4 = *(int *)(DAT_009e2eb4 + 0x58);
      for (local_8 = 0; local_8 < *(int *)(iVar4 + 0x28); local_8 = local_8 + 1) {
        piVar3 = (int *)FUN_005ca480(local_8);
        if (*(int *)(*piVar3 + 0xc) == param_1) {
          return 0;
        }
      }
      iVar4 = *(int *)(DAT_009e2eb4 + 0x5c);
      local_8 = 0;
      while( true ) {
        if (*(int *)(iVar4 + 0x28) <= local_8) {
          return 1;
        }
        piVar3 = (int *)FUN_005ca480(local_8);
        if (*(int *)(*piVar3 + 0xc) == param_1) break;
        local_8 = local_8 + 1;
      }
      return 0;
    }
    if (*(int *)(*(int *)(DAT_009e2318 + 0x14) + 0x2c + local_8 * 0x48) == param_1) {
      iVar4 = FUN_005afa00();
      if (iVar4 != 0) {
        uVar5 = FUN_00414220((param_2 + -0x8000 >> 1) + 0x8000,param_3);
        cVar1 = FUN_0041c7f0(uVar5);
        if (cVar1 == '\0') goto LAB_005c999d;
      }
      iVar4 = *(int *)(DAT_009e2eb4 + 0x5c);
      for (local_20 = 0; local_20 < *(int *)(iVar4 + 0x28); local_20 = local_20 + 1) {
        puVar2 = (undefined4 *)FUN_005ca480(local_20);
        if (*(int *)*puVar2 == *(int *)(*(int *)(DAT_009e2318 + 0x14) + 0x40 + local_8 * 0x48)) {
          return 3;
        }
      }
    }
LAB_005c999d:
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 5c9b50  FUN_005c9b50  size=1689 ===== */

undefined4 FUN_005c9b50(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_1c;
  int local_8;
  
  if (DAT_0076c850 == param_1) {
    if (DAT_009e23e8 == 1) {
      FUN_005bbc00(param_1,param_2,param_3);
      return 1;
    }
    if (DAT_009e23e8 == 5) {
      DAT_009e23e8 = 5;
    }
  }
  else {
    DAT_0076c850 = param_1;
  }
  piVar5 = *(int **)(DAT_009e2eb4 + 100);
  for (local_8 = 0; local_8 < *piVar5; local_8 = local_8 + 1) {
    puVar3 = (undefined4 *)FUN_004f6e70(local_8);
    if ((*(int *)*puVar3 <= param_1) && (param_1 <= ((int *)*puVar3)[1])) {
      DAT_009e23e8 = 4;
      cVar2 = FUN_005ca240(DAT_009e23ec);
      if (cVar2 == '\0') {
        return 1;
      }
      FUN_005ca270(DAT_009e23ec);
      return 1;
    }
  }
  cVar2 = FUN_005ca240(DAT_009e23c4);
  if ((cVar2 == '\0') && (cVar2 = FUN_005ca240(DAT_009e23d8), cVar2 == '\0')) {
    for (local_8 = 0; local_8 < *(int *)(DAT_009e2318 + 0x5c); local_8 = local_8 + 1) {
      if (*(int *)(*(int *)(DAT_009e2318 + 0x14) + 0x2c + local_8 * 0x48) == param_1) {
        iVar4 = FUN_005afa00();
        if (iVar4 != 0) {
          uVar6 = FUN_00414220((param_2 + -0x8000 >> 1) + 0x8000,param_3);
          cVar2 = FUN_0041c7f0(uVar6);
          if (cVar2 == '\0') goto LAB_005c9dd9;
        }
        iVar4 = *(int *)(DAT_009e2eb4 + 0x5c);
        for (local_1c = 0; local_1c < *(int *)(iVar4 + 0x28); local_1c = local_1c + 1) {
          puVar3 = (undefined4 *)FUN_005ca480(local_1c);
          if (*(int *)*puVar3 == *(int *)(*(int *)(DAT_009e2318 + 0x14) + 0x40 + local_8 * 0x48)) {
            (**(code **)(*DAT_009e23dc + 0x3c))((int *)*puVar3,param_2,param_3);
            cVar2 = FUN_005ca240(DAT_009e23e0);
            if (cVar2 != '\0') {
              FUN_005ca270(DAT_009e23e0);
              FUN_005ca270(DAT_009e23dc);
              return 1;
            }
            DAT_009e23e8 = 3;
            DAT_009e23ec = DAT_009e23dc;
            return 1;
          }
        }
      }
LAB_005c9dd9:
    }
    iVar4 = FUN_005ca1f0();
    if ((iVar4 == 0) || (iVar4 = FUN_005ca1f0(), *(int *)(iVar4 + 0xc) != param_1)) {
      iVar4 = *(int *)(DAT_009e2eb4 + 0x58);
      for (local_8 = 0; local_8 < *(int *)(iVar4 + 0x28); local_8 = local_8 + 1) {
        piVar5 = (int *)FUN_005ca480(local_8);
        if (*(int *)(*piVar5 + 0xc) == param_1) {
          (**(code **)(*DAT_009e23e0 + 0x3c))(*piVar5,param_2,param_3);
          cVar2 = FUN_005ca240(DAT_009e23dc);
          if (cVar2 != '\0') {
            FUN_005ca270(DAT_009e23dc);
            FUN_005ca270(DAT_009e23e0);
            return 1;
          }
          DAT_009e23e8 = 0;
          DAT_009e23ec = DAT_009e23e0;
          return 1;
        }
      }
      iVar4 = *(int *)(DAT_009e2eb4 + 0x5c);
      for (local_8 = 0; local_8 < *(int *)(iVar4 + 0x28); local_8 = local_8 + 1) {
        piVar5 = (int *)FUN_005ca480(local_8);
        iVar1 = *piVar5;
        if (*(int *)(iVar1 + 0xc) == param_1) {
          DAT_009e23ec = DAT_009e23e0;
          DAT_009e23e8 = 0;
          FUN_005ca210(*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c));
          (**(code **)(*DAT_009e23e0 + 0x3c))(*(undefined4 *)(iVar1 + 0x28),0xffffffff,0xffffffff);
          cVar2 = FUN_005ca240(DAT_009e23d8);
          if (cVar2 != '\0') {
            FUN_005ca270(DAT_009e23d8);
            FUN_005ca270(DAT_009e23e0);
            return 1;
          }
          cVar2 = FUN_005ca240(DAT_009e23dc);
          if (cVar2 == '\0') {
            return 1;
          }
          FUN_005ca270(DAT_009e23dc);
          FUN_005ca270(DAT_009e23e0);
          return 1;
        }
      }
      FUN_005bbc00(param_1,param_2,param_3);
      if ((DAT_009e23ec == (int *)0x0) || (cVar2 = FUN_005ca240(DAT_009e23ec), cVar2 == '\0')) {
        DAT_009e23ec = DAT_009e23d8;
        DAT_009e23e8 = 1;
      }
      else {
        FUN_005ca270(DAT_009e23ec);
        FUN_005ca270(DAT_009e23d8);
      }
    }
    else {
      cVar2 = FUN_005ca240(DAT_009e23dc);
      if (cVar2 == '\0') {
        DAT_009e23ec = DAT_009e23e0;
        DAT_009e23e8 = 0;
      }
      else {
        FUN_005ca270(DAT_009e23dc);
        FUN_005ca270(DAT_009e23e0);
      }
    }
  }
  else {
    iVar4 = FUN_005ca1f0();
    if ((iVar4 == 0) || (iVar4 = FUN_005ca1f0(), *(int *)(iVar4 + 0xc) != param_1)) {
      iVar4 = *(int *)(DAT_009e2eb4 + 0x54);
      for (local_8 = 0; local_8 < *(int *)(iVar4 + 0x28); local_8 = local_8 + 1) {
        piVar5 = (int *)FUN_005ca480(local_8);
        if (*(int *)(*piVar5 + 0xc) == param_1) {
          (**(code **)(*DAT_009e23c4 + 0x38))(*piVar5);
          cVar2 = FUN_005ca240(DAT_009e23d8);
          if (cVar2 != '\0') {
            FUN_005ca270(DAT_009e23d8);
            FUN_005ca270(DAT_009e23c4);
            return 1;
          }
          DAT_009e23e8 = 2;
          DAT_009e23ec = DAT_009e23c4;
          return 1;
        }
      }
      FUN_005ca270(DAT_009e23ec);
      FUN_005bbc00(param_1,param_2,param_3);
      FUN_005ca270(DAT_009e23d8);
    }
    else {
      cVar2 = FUN_005ca240(DAT_009e23d8);
      if (cVar2 == '\0') {
        DAT_009e23e8 = 2;
        DAT_009e23ec = DAT_009e23c4;
      }
      else {
        FUN_005ca270(DAT_009e23d8);
        FUN_005ca270(DAT_009e23c4);
      }
    }
  }
  return 1;
}



/* ===== 5ca1f0  FUN_005ca1f0  size=17 ===== */

undefined4 __fastcall FUN_005ca1f0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



/* ===== 5ca210  FUN_005ca210  size=34 ===== */

void FUN_005ca210(void)

{
  undefined1 local_c [8];
  
  FUN_0040cf50(local_c,&stack0x00000004);
  return;
}



/* ===== 5ca240  FUN_005ca240  size=37 ===== */

undefined4 FUN_005ca240(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_009e23e4 == '\0') {
    uVar1 = 0;
  }
  else if (param_1 == DAT_009e23ec) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 5ca270  FUN_005ca270  size=66 ===== */

void FUN_005ca270(int *param_1)

{
  char cVar1;
  
  cVar1 = FUN_005ca240(param_1);
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x20))();
  }
  else {
    (**(code **)(*param_1 + 0x24))();
  }
  DAT_009e23e4 = cVar1 == '\0';
  return;
}



/* ===== 5ca2c0  FUN_005ca2c0  size=24 ===== */

undefined4 __fastcall FUN_005ca2c0(undefined4 param_1)

{
  FUN_005cb460(4);
  return param_1;
}



/* ===== 5ca2e0  FUN_005ca2e0  size=53 ===== */

void __fastcall FUN_005ca2e0(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 5ca320  FUN_005ca320  size=51 ===== */

void __thiscall FUN_005ca320(int *param_1,undefined4 param_2)

{
  FUN_005cb4b0();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 5ca360  FUN_005ca360  size=24 ===== */

undefined4 __fastcall FUN_005ca360(undefined4 param_1)

{
  FUN_005cb4e0(4);
  return param_1;
}



/* ===== 5ca380  FUN_005ca380  size=53 ===== */

void __fastcall FUN_005ca380(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 5ca3c0  FUN_005ca3c0  size=25 ===== */

int __thiscall FUN_005ca3c0(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 5ca3e0  FUN_005ca3e0  size=51 ===== */

void __thiscall FUN_005ca3e0(int *param_1,undefined4 param_2)

{
  FUN_005cb530();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 5ca420  FUN_005ca420  size=24 ===== */

undefined4 __fastcall FUN_005ca420(undefined4 param_1)

{
  FUN_005cb560(4);
  return param_1;
}



/* ===== 5ca440  FUN_005ca440  size=53 ===== */

void __fastcall FUN_005ca440(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 5ca480  FUN_005ca480  size=25 ===== */

int __thiscall FUN_005ca480(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 5ca4a0  FUN_005ca4a0  size=51 ===== */

void __thiscall FUN_005ca4a0(int *param_1,undefined4 param_2)

{
  FUN_005cb5b0();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 5ca4e0  operator[]  size=25 ===== */

/* Library Function - Single Match
    public: struct CMFCZoomKernel::XKernelList & __thiscall CMFCZoomKernel::operator[](long)
   
   Library: Visual Studio 2010 Debug */

XKernelList * __thiscall CMFCZoomKernel::operator[](CMFCZoomKernel *this,long param_1)

{
  return (XKernelList *)(*(int *)(this + 8) + param_1 * 8);
}



/* ===== 5ca500  FUN_005ca500  size=101 ===== */

undefined4 FUN_005ca500(void)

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
  puStack_c = &LAB_006f6888;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005cb950();
  FUN_005cb880();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005cb740();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5ca570  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f68b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005cb7c0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5ca5d0  FUN_005ca5d0  size=35 ===== */

undefined4 __thiscall FUN_005ca5d0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 5ca600  FUN_005ca600  size=35 ===== */

undefined4 __thiscall FUN_005ca600(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 5ca630  FUN_005ca630  size=31 ===== */

int __fastcall FUN_005ca630(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x2c;
}



/* ===== 5ca650  FUN_005ca650  size=48 ===== */

int __thiscall FUN_005ca650(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_005ca630();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x2c + *(int *)(param_1 + 0xc);
}



/* ===== 5ca680  FUN_005ca680  size=115 ===== */

void __thiscall FUN_005ca680(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_005ca630();
  uVar2 = FUN_005cb5e0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005cb840(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_005ca600(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_005cb620(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 5ca700  FUN_005ca700  size=87 ===== */

void FUN_005ca700(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_005ca600(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_005ca5d0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_005cb6a0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 5ca760  FUN_005ca760  size=101 ===== */

undefined4 FUN_005ca760(void)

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
  puStack_c = &LAB_006f68e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005cbcd0();
  FUN_005cbc00();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005cbac0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5ca7d0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f6918;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005cbb40(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5ca830  FUN_005ca830  size=35 ===== */

undefined4 __thiscall FUN_005ca830(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 5ca860  FUN_005ca860  size=35 ===== */

undefined4 __thiscall FUN_005ca860(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 5ca890  FUN_005ca890  size=31 ===== */

int __fastcall FUN_005ca890(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x18;
}



/* ===== 5ca8b0  FUN_005ca8b0  size=48 ===== */

int __thiscall FUN_005ca8b0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_005ca890();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x18 + *(int *)(param_1 + 0xc);
}



/* ===== 5ca8e0  FUN_005ca8e0  size=115 ===== */

void __thiscall FUN_005ca8e0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_005ca890();
  uVar2 = FUN_005cb960();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005cbbc0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_005ca860(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_005cb9a0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 5ca960  FUN_005ca960  size=87 ===== */

void FUN_005ca960(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_005ca860(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_005ca830(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_005cba20(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 5ca9c0  FUN_005ca9c0  size=131 ===== */

int FUN_005ca9c0(void)

{
  int *unaff_FS_OFFSET;
  undefined1 auStack_20 [4];
  uint uStack_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f6948;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = auStack_20;
  FUN_005cc1d0();
  FUN_005cc100();
  *(undefined4 *)(local_18 + 0x10) = 0;
  *(undefined4 *)(local_18 + 0x14) = 0;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *(undefined4 *)(local_18 + 0x1c) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5caa50  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f6978;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005cc040(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5caab0  FUN_005caab0  size=35 ===== */

undefined4 __thiscall FUN_005caab0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x18),param_1);
  return param_2;
}



/* ===== 5caae0  FUN_005caae0  size=41 ===== */

undefined4 __thiscall FUN_005caae0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c),param_1);
  return param_2;
}



/* ===== 5cab10  FUN_005cab10  size=17 ===== */

undefined4 __fastcall FUN_005cab10(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



/* ===== 5cab30  FUN_005cab30  size=49 ===== */

void FUN_005cab30(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  puVar1 = local_14;
  FUN_005caab0(local_c);
  uVar2 = extraout_var;
  FUN_005cc870(puVar1,param_1);
  FUN_005cb1a0(uVar2);
  return;
}



/* ===== 5cab70  FUN_005cab70  size=217 ===== */

void __thiscall FUN_005cab70(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  if (((uint)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c)) % 4 == 0) &&
     (*(uint *)(param_1 + 0x14) <= *(int *)(param_1 + 0x1c) + 4U >> 2)) {
    FUN_005cbe10(1);
  }
  uVar1 = *(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x1c);
  local_c = uVar1 >> 2;
  if (*(uint *)(param_1 + 0x14) <= local_c) {
    local_c = local_c - *(int *)(param_1 + 0x14);
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + local_c * 4) == 0) {
    uVar2 = FUN_005cc1e0(4);
    *(undefined4 *)(*(int *)(param_1 + 0x10) + local_c * 4) = uVar2;
  }
  FUN_005cc200(*(int *)(*(int *)(param_1 + 0x10) + local_c * 4) + (uVar1 % 4) * 4,param_2);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return;
}



/* ===== 5cac50  FUN_005cac50  size=59 ===== */

undefined4 FUN_005cac50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined1 local_c [8];
  
  puVar1 = (undefined4 *)FUN_005cc980(local_c,1);
  FUN_005cbce0(param_1,param_2,param_3,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 5cac90  FUN_005cac90  size=19 ===== */

void __fastcall FUN_005cac90(undefined4 param_1)

{
  FUN_005cc040(param_1);
  return;
}



/* ===== 5cacb0  FUN_005cacb0  size=115 ===== */

int FUN_005cacb0(void)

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
  puStack_c = &LAB_006f69a8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005cc520();
  FUN_005cc450();
  local_8 = 0;
  uStack_20 = 0x5cacfa;
  uVar1 = FUN_005cc2e0();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5cad30  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f69d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005cc3e0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5cad90  FUN_005cad90  size=46 ===== */

undefined4 __thiscall FUN_005cad90(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005cc220(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 5cadc0  FUN_005cadc0  size=35 ===== */

undefined4 __thiscall FUN_005cadc0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 5cadf0  FUN_005cadf0  size=17 ===== */

undefined4 __fastcall FUN_005cadf0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 5cae10  FUN_005cae10  size=58 ===== */

void FUN_005cae10(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_005cadc0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  FUN_005cc260(local_c,local_8,param_1);
  return;
}



/* ===== 5cae50  FUN_005cae50  size=63 ===== */

undefined4 FUN_005cae50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  
  FUN_005cc260(param_2,param_3,param_4);
  puVar1 = (undefined4 *)FUN_005cc740(extraout_var);
  FUN_005cc240(param_1,*puVar1,puVar1[1]);
  return param_1;
}



/* ===== 5cae90  FUN_005cae90  size=208 ===== */

undefined4 __thiscall
FUN_005cae90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  _Container_proxy *local_8;
  
  FUN_005cc700(local_10,0);
  local_8 = (_Container_proxy *)FUN_005cc810();
  if (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)FUN_005cc220(local_8);
    puVar2 = (undefined4 *)FUN_005cc230(local_8);
    puVar2 = (undefined4 *)FUN_005cc220(*puVar2);
    *puVar2 = *puVar1;
    puVar1 = (undefined4 *)FUN_005cc230(local_8);
    puVar2 = (undefined4 *)FUN_005cc220(local_8);
    puVar2 = (undefined4 *)FUN_005cc230(*puVar2);
    *puVar2 = *puVar1;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_005cc530(local_8,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_005cc240(param_2,param_3,param_4);
  return param_2;
}



/* ===== 5caf60  FUN_005caf60  size=159 ===== */

void __fastcall FUN_005caf60(int param_1)

{
  _Container_proxy *p_Var1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_005cc220(*(undefined4 *)(param_1 + 0x14));
  local_8 = (_Container_proxy *)*puVar2;
  puVar2 = (undefined4 *)FUN_005cc220(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  puVar2 = (undefined4 *)FUN_005cc230(*(undefined4 *)(param_1 + 0x14));
  *puVar2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  while (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar2 = (undefined4 *)FUN_005cc220(local_8);
    p_Var1 = (_Container_proxy *)*puVar2;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_005cc530(local_8,1);
    local_8 = p_Var1;
  }
  return;
}



/* ===== 5cb000  FUN_005cb000  size=28 ===== */

undefined4 __thiscall FUN_005cb000(undefined4 param_1,undefined4 param_2)

{
  FUN_005cc570(param_2);
  return param_1;
}



/* ===== 5cb020  FUN_005cb020  size=53 ===== */

void __fastcall FUN_005cb020(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 5cb060  FUN_005cb060  size=25 ===== */

int __thiscall FUN_005cb060(int param_1,int param_2)

{
  return param_2 * 0xc + *(int *)(param_1 + 8);
}



/* ===== 5cb080  FUN_005cb080  size=67 ===== */

void __thiscall FUN_005cb080(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  FUN_005cc5c0();
  puVar1 = (undefined4 *)(param_1[2] + *param_1 * 0xc);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 5cb0d0  FUN_005cb0d0  size=22 ===== */

undefined4 __fastcall FUN_005cb0d0(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 5cb0f0  FUN_005cb0f0  size=19 ===== */

void __fastcall FUN_005cb0f0(undefined4 param_1)

{
  FUN_005cc690(param_1);
  return;
}



/* ===== 5cb110  FUN_005cb110  size=54 ===== */

undefined4 * __thiscall FUN_005cb110(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_005cc650();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 5cb150  FUN_005cb150  size=35 ===== */

bool FUN_005cb150(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005cc7b0(param_1);
  return cVar1 == '\0';
}



/* ===== 5cb180  FUN_005cb180  size=22 ===== */

undefined4 __fastcall FUN_005cb180(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 5cb1a0  FUN_005cb1a0  size=19 ===== */

void __fastcall FUN_005cb1a0(undefined4 param_1)

{
  FUN_005cc8d0(param_1);
  return;
}



/* ===== 5cb1c0  FUN_005cb1c0  size=54 ===== */

undefined4 * __thiscall FUN_005cb1c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_005cc850();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 5cb200  FUN_005cb200  size=35 ===== */

bool FUN_005cb200(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005cc9c0(param_1);
  return cVar1 == '\0';
}



/* ===== 5cb230  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f6a08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005cb8f0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5cb280  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f6a38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005cbc70(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5cb2d0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f6a68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5cb320  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f6a98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5cb370  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f6ac8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005cc170(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5cb3c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f6af8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5cb410  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f6b28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005cc4c0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5cb460  FUN_005cb460  size=73 ===== */

void __thiscall FUN_005cb460(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 5cb4b0  FUN_005cb4b0  size=41 ===== */

void __fastcall FUN_005cb4b0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_005ccaa0(param_1[1] << 1);
  }
  return;
}



/* ===== 5cb4e0  FUN_005cb4e0  size=73 ===== */

void __thiscall FUN_005cb4e0(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 5cb530  FUN_005cb530  size=41 ===== */

void __fastcall FUN_005cb530(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_005ccb20(param_1[1] << 1);
  }
  return;
}



/* ===== 5cb560  FUN_005cb560  size=73 ===== */

void __thiscall FUN_005cb560(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 5cb5b0  FUN_005cb5b0  size=41 ===== */

void __fastcall FUN_005cb5b0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_005ccba0(param_1[1] << 1);
  }
  return;
}



/* ===== 5cb5e0  FUN_005cb5e0  size=57 ===== */

int __fastcall FUN_005cb5e0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x2c;
  }
  return local_c;
}



/* ===== 5cb620  FUN_005cb620  size=118 ===== */

undefined4 FUN_005cb620(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_005ca630();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_005ca5d0(local_10);
    local_20 = FUN_005cdfa0(uVar2);
  }
  local_8 = local_20;
  FUN_005ccc90(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_005ca5d0(local_18);
  FUN_005cdf00(uVar2,uVar3);
  return param_1;
}



/* ===== 5cb6a0  FUN_005cb6a0  size=145 ===== */

undefined4 * __thiscall
FUN_005cb6a0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005ccc20(&local_c,param_3,param_4);
  FUN_005ccc20(local_14,param_5,param_6);
  cVar1 = FUN_005cdff0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_005cea40(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_005ccc60(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 5cb740  FUN_005cb740  size=126 ===== */

undefined4 __thiscall FUN_005cb740(int param_1,uint param_2)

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
    uVar1 = FUN_005ccc40();
    if (uVar1 < param_2) {
      FUN_005cd0f0();
    }
    else {
      uVar2 = FUN_005cd260(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x2c + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5cb7c0  FUN_005cb7c0  size=113 ===== */

void __fastcall FUN_005cb7c0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005ccc60(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_005cd240(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x2c);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5cb840  FUN_005cb840  size=49 ===== */

int __thiscall FUN_005cb840(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_005ceab0(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x2c + param_2;
}



/* ===== 5cb880  FUN_005cb880  size=112 ===== */

undefined4 FUN_005cb880(void)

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
  puStack_c = &LAB_006f6b58;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005cd230(&stack0x00000004);
  FUN_005cd170();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005cd230();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5cb8f0  FUN_005cb8f0  size=94 ===== */

void __fastcall FUN_005cb8f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6b88;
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



/* ===== 5cb950  FUN_005cb950  size=14 ===== */

undefined4 __fastcall FUN_005cb950(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cb960  FUN_005cb960  size=57 ===== */

int __fastcall FUN_005cb960(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x18;
  }
  return local_c;
}



/* ===== 5cb9a0  FUN_005cb9a0  size=118 ===== */

undefined4 FUN_005cb9a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_005ca890();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_005ca830(local_10);
    local_20 = FUN_005ce0c0(uVar2);
  }
  local_8 = local_20;
  FUN_005cd2f0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_005ca830(local_18);
  FUN_005ce020(uVar2,uVar3);
  return param_1;
}



/* ===== 5cba20  FUN_005cba20  size=145 ===== */

undefined4 * __thiscall
FUN_005cba20(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005cd280(&local_c,param_3,param_4);
  FUN_005cd280(local_14,param_5,param_6);
  cVar1 = FUN_005ce110(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_005ceb00(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_005cd2c0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 5cbac0  FUN_005cbac0  size=126 ===== */

undefined4 __thiscall FUN_005cbac0(int param_1,uint param_2)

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
    uVar1 = FUN_005cd2a0();
    if (uVar1 < param_2) {
      FUN_005cd6f0();
    }
    else {
      uVar2 = FUN_005cd860(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x18 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5cbb40  FUN_005cbb40  size=113 ===== */

void __fastcall FUN_005cbb40(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005cd2c0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_005cd840(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x18);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5cbbc0  FUN_005cbbc0  size=49 ===== */

int __thiscall FUN_005cbbc0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_005ceb70(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x18 + param_2;
}



/* ===== 5cbc00  FUN_005cbc00  size=112 ===== */

undefined4 FUN_005cbc00(void)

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
  puStack_c = &LAB_006f6bb8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005cd830(&stack0x00000004);
  FUN_005cd770();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005cd830();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5cbc70  FUN_005cbc70  size=94 ===== */

void __fastcall FUN_005cbc70(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6be8;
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



/* ===== 5cbcd0  FUN_005cbcd0  size=14 ===== */

undefined4 __fastcall FUN_005cbcd0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cbce0  FUN_005cbce0  size=302 ===== */

undefined4
FUN_005cbce0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 local_54 [8];
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_005cd880(&local_10,param_2,param_3);
  FUN_005cd880(&local_18,param_4,param_5);
  uVar1 = FUN_005caab0(local_24);
  local_1c = FUN_005ce220(uVar1);
  local_8 = FUN_005ce220(&local_10);
  puVar3 = &local_18;
  FUN_005caae0(local_2c);
  uVar2 = FUN_005ce220(puVar3);
  if (local_1c < uVar2) {
    puVar3 = (undefined4 *)FUN_005caab0(local_34);
    FUN_005cebc0(local_3c,*puVar3,puVar3[1],local_10,local_c,local_18,local_14);
    for (; local_8 != 0; local_8 = local_8 + -1) {
      FUN_005cd8e0();
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_005caae0(local_44);
    FUN_005cec50(local_4c,local_18,local_14,*puVar3,puVar3[1],local_10,local_c);
    for (; local_8 != 0; local_8 = local_8 + -1) {
      FUN_005cd990();
    }
  }
  uVar1 = param_1;
  uVar2 = local_1c;
  FUN_005caab0(local_54);
  FUN_005cc870(uVar1,uVar2);
  return param_1;
}



/* ===== 5cbe10  FUN_005cbe10  size=547 ===== */

void __thiscall FUN_005cbe10(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  uVar1 = FUN_005cd8a0();
  if ((uVar1 >> 2) - *(int *)(param_1 + 0x14) < param_2) {
    FUN_005cda30();
  }
  local_c = *(uint *)(param_1 + 0x14) >> 1;
  if (local_c < 8) {
    local_c = 8;
  }
  if (param_2 < local_c) {
    uVar1 = FUN_005cd8a0();
    if (*(uint *)(param_1 + 0x14) <= (uVar1 >> 2) - local_c) {
      param_2 = local_c;
    }
  }
  local_8 = *(uint *)(param_1 + 0x18) >> 2;
  local_14 = FUN_005cdb70(*(int *)(param_1 + 0x14) + param_2);
  local_10 = local_14 + local_8 * 4;
  local_10 = FUN_005cece0(*(int *)(param_1 + 0x10) + local_8 * 4,
                          *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4,local_10,
                          param_1 + 8);
  if (param_2 < local_8) {
    FUN_005cece0(*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 0x10) + param_2 * 4,local_10,
                 param_1 + 8);
    local_10 = FUN_005cece0(*(int *)(param_1 + 0x10) + param_2 * 4,
                            *(int *)(param_1 + 0x10) + local_8 * 4,local_14,param_1 + 8);
    local_20 = 0;
    FUN_005ced40(local_10,param_2,&local_20,param_1 + 8);
  }
  else {
    local_10 = FUN_005cece0(*(undefined4 *)(param_1 + 0x10),*(int *)(param_1 + 0x10) + local_8 * 4,
                            local_10,param_1 + 8);
    local_18 = 0;
    FUN_005ced40(local_10,param_2 - local_8,&local_18,param_1 + 8);
    local_1c = 0;
    FUN_005ced40(local_14,local_8,&local_1c,param_1 + 8);
  }
  FUN_005ced90(*(int *)(param_1 + 0x10) + local_8 * 4,
               *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 4,param_1 + 8);
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005cdb50(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  *(int *)(param_1 + 0x10) = local_14;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_2;
  return;
}



/* ===== 5cc040  FUN_005cc040  size=183 ===== */

void __fastcall FUN_005cc040(int param_1)

{
  char cVar1;
  int local_8;
  
  while( true ) {
    cVar1 = FUN_005cd8c0();
    if (cVar1 != '\0') break;
    FUN_005cd990();
  }
  local_8 = *(int *)(param_1 + 0x14);
  while (local_8 != 0) {
    local_8 = local_8 + -1;
    if (*(int *)(*(int *)(param_1 + 0x10) + local_8 * 4) != 0) {
      FUN_005cdb30(*(undefined4 *)(*(int *)(param_1 + 0x10) + local_8 * 4),4);
    }
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),
               (_Container_proxy *)(*(int *)(param_1 + 0x10) + local_8 * 4));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_005cdb50(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}



/* ===== 5cc100  FUN_005cc100  size=112 ===== */

undefined4 FUN_005cc100(void)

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
  puStack_c = &LAB_006f6c18;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005cdb20(&stack0x00000004);
  FUN_005cdab0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005cdb20();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5cc170  FUN_005cc170  size=94 ===== */

void __fastcall FUN_005cc170(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6c48;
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



/* ===== 5cc1d0  FUN_005cc1d0  size=14 ===== */

undefined4 __fastcall FUN_005cc1d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cc1e0  FUN_005cc1e0  size=27 ===== */

void __thiscall FUN_005cc1e0(undefined4 param_1,undefined4 param_2)

{
  FUN_005cedd0(param_2,0,param_1);
  return;
}



/* ===== 5cc200  FUN_005cc200  size=29 ===== */

void __thiscall FUN_005cc200(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005cee20(param_2,param_3,param_1);
  return;
}



/* ===== 5cc220  FUN_005cc220  size=8 ===== */

undefined4 FUN_005cc220(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cc230  FUN_005cc230  size=11 ===== */

int FUN_005cc230(int param_1)

{
  return param_1 + 4;
}



/* ===== 5cc240  FUN_005cc240  size=32 ===== */

undefined4 __thiscall
FUN_005cc240(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5cc260  FUN_005cc260  size=115 ===== */

void __thiscall
FUN_005cc260(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_005cc810(param_1);
  puVar2 = (undefined4 *)FUN_005cc230(uVar1,param_4);
  uVar3 = FUN_005cdbc0(uVar1,*puVar2,param_4);
  FUN_005cdd00(1);
  puVar2 = (undefined4 *)FUN_005cc230(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_005cc230(uVar3);
  puVar2 = (undefined4 *)FUN_005cc220(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 5cc2e0  FUN_005cc2e0  size=172 ===== */

undefined4 FUN_005cc2e0(void)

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
  puStack_c = &LAB_006f6c70;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_005cde20(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_005cc220(local_1c,puVar2);
  FUN_005cde40(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_005cc230(local_1c,puVar2);
  FUN_005cde40(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 5cc3e0  FUN_005cc3e0  size=103 ===== */

void __fastcall FUN_005cc3e0(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_005caf60();
  p_Var1 = (_Container_proxy *)FUN_005cc220(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_005cc230(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_005cc530(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5cc450  FUN_005cc450  size=112 ===== */

undefined4 FUN_005cc450(void)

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
  puStack_c = &LAB_006f6c98;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005cde10(&stack0x00000004);
  FUN_005cdda0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005cde10();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5cc4c0  FUN_005cc4c0  size=94 ===== */

void __fastcall FUN_005cc4c0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6cc8;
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



/* ===== 5cc520  FUN_005cc520  size=14 ===== */

undefined4 __fastcall FUN_005cc520(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cc530  FUN_005cc530  size=25 ===== */

void FUN_005cc530(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5cc550  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005cee60(param_1,this);
  return;
}



/* ===== 5cc570  FUN_005cc570  size=73 ===== */

void __thiscall FUN_005cc570(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 0xc >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 0xc));
  param_1[2] = pvVar1;
  return;
}



/* ===== 5cc5c0  FUN_005cc5c0  size=41 ===== */

void __fastcall FUN_005cc5c0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_005cde80(param_1[1] << 1);
  }
  return;
}



/* ===== 5cc5f0  _Vector_iterator<>  size=32 ===== */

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
  FUN_005cdf40(param_2,param_3);
  return param_1;
}



/* ===== 5cc610  _Vector_iterator<>  size=32 ===== */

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
  FUN_005ce060(param_2,param_3);
  return param_1;
}



/* ===== 5cc630  _Vector_iterator<>  size=32 ===== */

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
  FUN_005ce140(param_2,param_3);
  return param_1;
}



/* ===== 5cc650  FUN_005cc650  size=22 ===== */

undefined4 __fastcall FUN_005cc650(undefined4 param_1)

{
  FUN_005ce190();
  return param_1;
}



/* ===== 5cc670  _String_const_iterator<>  size=32 ===== */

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
  FUN_005cca20();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 5cc690  FUN_005cc690  size=98 ===== */

void __fastcall FUN_005cc690(int param_1)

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
  FUN_005cdbb0(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 5cc700  FUN_005cc700  size=54 ===== */

undefined4 * __thiscall FUN_005cc700(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_005ce190();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 5cc740  FUN_005cc740  size=109 ===== */

int __fastcall FUN_005cc740(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  puVar2 = (undefined4 *)FUN_005cc230(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar2;
  iVar3 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar3 + 0x14)) {
    _invalid_parameter_noinfo();
  }
  return param_1;
}



/* ===== 5cc7b0  FUN_005cc7b0  size=85 ===== */

bool __thiscall FUN_005cc7b0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 5cc810  FUN_005cc810  size=17 ===== */

undefined4 __fastcall FUN_005cc810(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 5cc830  _Vector_iterator<>  size=32 ===== */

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
  FUN_005ce240(param_2,param_3);
  return param_1;
}



/* ===== 5cc850  FUN_005cc850  size=22 ===== */

undefined4 __fastcall FUN_005cc850(undefined4 param_1)

{
  FUN_005ce2b0();
  return param_1;
}



/* ===== 5cc870  FUN_005cc870  size=57 ===== */

undefined4 * FUN_005cc870(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005ce200(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5cc8b0  _String_const_iterator<>  size=32 ===== */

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
  FUN_005cca40();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 5cc8d0  FUN_005cc8d0  size=162 ===== */

int __fastcall FUN_005cc8d0(int param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint local_8;
  
  local_8 = *(uint *)(param_1 + 4) >> 2;
  uVar1 = *(uint *)(param_1 + 4);
  cVar2 = FUN_00417d50();
  if (cVar2 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar3 = FUN_00417d10();
  iVar4 = FUN_00417d10();
  if ((uint)(*(int *)(iVar3 + 0x18) + *(int *)(iVar4 + 0x1c)) <= *(uint *)(param_1 + 4)) {
    _invalid_parameter_noinfo();
  }
  iVar3 = FUN_00417d10();
  if (*(uint *)(iVar3 + 0x14) <= local_8) {
    iVar3 = FUN_00417d10();
    local_8 = local_8 - *(int *)(iVar3 + 0x14);
  }
  iVar3 = FUN_00417d10();
  return *(int *)(*(int *)(iVar3 + 0x10) + local_8 * 4) + (uVar1 & 3) * 4;
}



/* ===== 5cc980  FUN_005cc980  size=57 ===== */

undefined4 * FUN_005cc980(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005ce330(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5cc9c0  FUN_005cc9c0  size=85 ===== */

bool __thiscall FUN_005cc9c0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 5cca20  FUN_005cca20  size=22 ===== */

undefined4 __fastcall FUN_005cca20(undefined4 param_1)

{
  FUN_005cca60();
  return param_1;
}



/* ===== 5cca40  FUN_005cca40  size=22 ===== */

undefined4 __fastcall FUN_005cca40(undefined4 param_1)

{
  FUN_005cca80();
  return param_1;
}



/* ===== 5cca60  FUN_005cca60  size=22 ===== */

undefined4 __fastcall FUN_005cca60(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5cca80  FUN_005cca80  size=22 ===== */

undefined4 __fastcall FUN_005cca80(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5ccaa0  FUN_005ccaa0  size=119 ===== */

void __thiscall FUN_005ccaa0(int *param_1,uint param_2)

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



/* ===== 5ccb20  FUN_005ccb20  size=119 ===== */

void __thiscall FUN_005ccb20(int *param_1,uint param_2)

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



/* ===== 5ccba0  FUN_005ccba0  size=119 ===== */

void __thiscall FUN_005ccba0(int *param_1,uint param_2)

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



/* ===== 5ccc20  FUN_005ccc20  size=32 ===== */

undefined4 __thiscall
FUN_005ccc20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5ccc40  FUN_005ccc40  size=22 ===== */

void __fastcall FUN_005ccc40(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5ccc60  FUN_005ccc60  size=36 ===== */

void __thiscall FUN_005ccc60(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005cee70(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 5ccc90  FUN_005ccc90  size=940 ===== */

void __thiscall
FUN_005ccc90(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  uint uStack_9c;
  uint local_8c;
  undefined4 local_84 [11];
  int local_58;
  undefined4 local_54 [11];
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
  puStack_c = &LAB_006f6cf0;
  local_10 = *unaff_FS_OFFSET;
  uStack_9c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_9c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_9c;
  local_18 = FUN_005cb5e0();
  if (param_4 != 0) {
    iVar1 = FUN_005ccc40();
    iVar2 = FUN_005ca630();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_005cd0f0();
    }
    else {
      iVar1 = FUN_005ca630();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_005ccc40();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_8c = 0;
        }
        else {
          local_8c = (local_18 >> 1) + local_18;
        }
        local_18 = local_8c;
        iVar1 = FUN_005ca630();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_005ca630();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_005cd260(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x2c;
        local_24 = 0;
        local_8 = 0;
        FUN_005cb840(local_1c * 0x2c + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x2c + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_005ca630();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_005ccc60(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_005cd240(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x2c);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x2c + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x2c + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x2c) < param_4) {
        puVar4 = local_54;
        for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x2c + param_3);
        local_8 = 2;
        FUN_005cb840(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x2c,local_54);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0x2c + *(int *)(param_1 + 0x10);
        FUN_005ceee0(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x2c,local_54);
      }
      else {
        puVar4 = local_84;
        for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        local_58 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_58 + param_4 * -0x2c,local_58,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_005cef10(param_3,local_58 + param_4 * -0x2c,local_58);
        FUN_005ceee0(param_3,param_4 * 0x2c + param_3,local_84);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5cd0f0  FUN_005cd0f0  size=84 ===== */

void FUN_005cd0f0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f6d29;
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



/* ===== 5cd170  FUN_005cd170  size=182 ===== */

undefined4 * __fastcall FUN_005cd170(undefined4 *param_1)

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
  puStack_c = &LAB_006f6d69;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005cef80(&stack0x00000004);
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



/* ===== 5cd230  FUN_005cd230  size=16 ===== */

undefined4 __fastcall FUN_005cd230(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cd240  FUN_005cd240  size=25 ===== */

void FUN_005cd240(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5cd260  FUN_005cd260  size=27 ===== */

void __thiscall FUN_005cd260(undefined4 param_1,undefined4 param_2)

{
  FUN_005cef90(param_2,0,param_1);
  return;
}



/* ===== 5cd280  FUN_005cd280  size=32 ===== */

undefined4 __thiscall
FUN_005cd280(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5cd2a0  FUN_005cd2a0  size=22 ===== */

void __fastcall FUN_005cd2a0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5cd2c0  FUN_005cd2c0  size=36 ===== */

void __thiscall FUN_005cd2c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005cefe0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 5cd2f0  FUN_005cd2f0  size=851 ===== */

void __thiscall
FUN_005cd2f0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_70;
  uint local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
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
  puStack_c = &LAB_006f6d90;
  local_10 = *unaff_FS_OFFSET;
  uStack_70 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_70;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_005cb960();
  if (param_4 != 0) {
    iVar1 = FUN_005cd2a0();
    iVar2 = FUN_005ca890();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_005cd6f0();
    }
    else {
      iVar1 = FUN_005ca890();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_005cd2a0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_60 = 0;
        }
        else {
          local_60 = (local_18 >> 1) + local_18;
        }
        local_18 = local_60;
        iVar1 = FUN_005ca890();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_005ca890();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_005cd860(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x18;
        local_24 = 0;
        local_8 = 0;
        FUN_005cbbc0(local_1c * 0x18 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x18 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_005ca890();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_005cd2c0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_005cd840(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x18);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x18 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x18 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x18) < param_4) {
        local_3c = *param_5;
        local_38 = param_5[1];
        local_34 = param_5[2];
        local_30 = param_5[3];
        local_2c = param_5[4];
        local_28 = param_5[5];
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x18 + param_3);
        local_8 = 2;
        FUN_005cbbc0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x18,&local_3c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0x18 + *(int *)(param_1 + 0x10);
        FUN_005cf050(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x18,&local_3c);
      }
      else {
        local_58 = *param_5;
        local_54 = param_5[1];
        local_50 = param_5[2];
        local_4c = param_5[3];
        local_48 = param_5[4];
        local_44 = param_5[5];
        local_40 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_40 + param_4 * -0x18,local_40,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_005cf080(param_3,local_40 + param_4 * -0x18,local_40);
        FUN_005cf050(param_3,param_4 * 0x18 + param_3,&local_58);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5cd6f0  FUN_005cd6f0  size=84 ===== */

void FUN_005cd6f0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f6db9;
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



/* ===== 5cd770  FUN_005cd770  size=182 ===== */

undefined4 * __fastcall FUN_005cd770(undefined4 *param_1)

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
  puStack_c = &LAB_006f6df9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005cf0f0(&stack0x00000004);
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



/* ===== 5cd830  FUN_005cd830  size=16 ===== */

undefined4 __fastcall FUN_005cd830(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cd840  FUN_005cd840  size=25 ===== */

void FUN_005cd840(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5cd860  FUN_005cd860  size=27 ===== */

void __thiscall FUN_005cd860(undefined4 param_1,undefined4 param_2)

{
  FUN_005cf100(param_2,0,param_1);
  return;
}



/* ===== 5cd880  FUN_005cd880  size=32 ===== */

undefined4 __thiscall
FUN_005cd880(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5cd8a0  FUN_005cd8a0  size=22 ===== */

void __fastcall FUN_005cd8a0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5cd8c0  FUN_005cd8c0  size=25 ===== */

bool __fastcall FUN_005cd8c0(int param_1)

{
  return *(int *)(param_1 + 0x1c) == 0;
}



/* ===== 5cd8e0  FUN_005cd8e0  size=164 ===== */

void __fastcall FUN_005cd8e0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_005cd8c0();
  if (cVar1 == '\0') {
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 0xc),
               (_Container_proxy *)
               (*(int *)(*(int *)(param_1 + 0x10) + (*(uint *)(param_1 + 0x18) & 0xfffffffc)) +
               (*(uint *)(param_1 + 0x18) % 4) * 4));
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    if ((uint)(*(int *)(param_1 + 0x14) << 2) <= *(uint *)(param_1 + 0x18)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}



/* ===== 5cd990  FUN_005cd990  size=154 ===== */

void __fastcall FUN_005cd990(int param_1)

{
  uint uVar1;
  char cVar2;
  uint local_c;
  
  cVar2 = FUN_005cd8c0();
  if (cVar2 == '\0') {
    uVar1 = *(int *)(param_1 + 0x1c) + -1 + *(int *)(param_1 + 0x18);
    local_c = uVar1 >> 2;
    if (*(uint *)(param_1 + 0x14) <= local_c) {
      local_c = local_c - *(int *)(param_1 + 0x14);
    }
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 0xc),
               (_Container_proxy *)
               (*(int *)(*(int *)(param_1 + 0x10) + local_c * 4) + (uVar1 % 4) * 4));
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}



/* ===== 5cda30  FUN_005cda30  size=84 ===== */

void FUN_005cda30(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f6e29;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_54,s_deque<T>_too_long_007218c8);
  local_8 = 0;
  FID_conflict_bad_exception(local_54);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_38,(ThrowInfo *)&DAT_0073c774);
}



/* ===== 5cdab0  FUN_005cdab0  size=112 ===== */

undefined4 FUN_005cdab0(void)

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
  puStack_c = &LAB_006f6e58;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005cdb20(&stack0x00000004);
  FUN_005ce4b0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005cf150();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5cdb20  FUN_005cdb20  size=16 ===== */

undefined4 __fastcall FUN_005cdb20(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cdb30  FUN_005cdb30  size=25 ===== */

void FUN_005cdb30(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5cdb50  FUN_005cdb50  size=25 ===== */

void FUN_005cdb50(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5cdb70  FUN_005cdb70  size=27 ===== */

void __thiscall FUN_005cdb70(undefined4 param_1,undefined4 param_2)

{
  FUN_005cf160(param_2,0,param_1);
  return;
}



/* ===== 5cdb90  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005cf1b0(param_1,this);
  return;
}



/* ===== 5cdbb0  FUN_005cdbb0  size=11 ===== */

int FUN_005cdbb0(int param_1)

{
  return param_1 + 8;
}



/* ===== 5cdbc0  FUN_005cdbc0  size=211 ===== */

undefined4 FUN_005cdbc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  puStack_c = &LAB_006f6e80;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_005cde20(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_005cc220(uVar1,puVar4);
  FUN_005cde40(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_005cc230(uVar1,puVar4);
  FUN_005cde40(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_005cdbb0(uVar1,param_3);
  FUN_005ce650(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 5cdd00  FUN_005cdd00  size=138 ===== */

void __thiscall FUN_005cdd00(int param_1,uint param_2)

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
  puStack_c = &LAB_006f6ea9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_005ce5c0(uVar1);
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



/* ===== 5cdda0  FUN_005cdda0  size=112 ===== */

undefined4 FUN_005cdda0(void)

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
  puStack_c = &LAB_006f6ed8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005cde10(&stack0x00000004);
  FUN_005ce5e0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005cf1c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5cde10  FUN_005cde10  size=16 ===== */

undefined4 __fastcall FUN_005cde10(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cde20  FUN_005cde20  size=27 ===== */

void __thiscall FUN_005cde20(undefined4 param_1,undefined4 param_2)

{
  FUN_005cf1d0(param_2,0,param_1);
  return;
}



/* ===== 5cde40  FUN_005cde40  size=29 ===== */

void __thiscall FUN_005cde40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005cf220(param_2,param_3,param_1);
  return;
}



/* ===== 5cde60  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005cf260(param_1,this);
  return;
}



/* ===== 5cde80  FUN_005cde80  size=119 ===== */

void __thiscall FUN_005cde80(int *param_1,uint param_2)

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



/* ===== 5cdf00  FUN_005cdf00  size=57 ===== */

undefined4 * FUN_005cdf00(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005ce670(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5cdf40  FUN_005cdf40  size=83 ===== */

int __thiscall FUN_005cdf40(int param_1,uint param_2,int param_3)

{
  FUN_005ce3d0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 5cdfa0  FUN_005cdfa0  size=77 ===== */

int __thiscall FUN_005cdfa0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x2c;
}



/* ===== 5cdff0  FUN_005cdff0  size=35 ===== */

bool FUN_005cdff0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005ce690(param_1);
  return cVar1 == '\0';
}



/* ===== 5ce020  FUN_005ce020  size=57 ===== */

undefined4 * FUN_005ce020(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005ce6e0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5ce060  FUN_005ce060  size=83 ===== */

int __thiscall FUN_005ce060(int param_1,uint param_2,int param_3)

{
  FUN_005ce3f0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 5ce0c0  FUN_005ce0c0  size=77 ===== */

int __thiscall FUN_005ce0c0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x18;
}



/* ===== 5ce110  FUN_005ce110  size=35 ===== */

bool FUN_005ce110(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005ce700(param_1);
  return cVar1 == '\0';
}



/* ===== 5ce140  FUN_005ce140  size=70 ===== */

int __thiscall FUN_005ce140(int param_1,undefined4 param_2,int param_3)

{
  FUN_005cca20();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 5ce190  FUN_005ce190  size=109 ===== */

int __fastcall FUN_005ce190(int param_1)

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
  puVar3 = (undefined4 *)FUN_005cc220(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 5ce200  FUN_005ce200  size=28 ===== */

undefined4 __thiscall FUN_005ce200(undefined4 param_1,undefined4 param_2)

{
  FUN_005ce330(param_2);
  return param_1;
}



/* ===== 5ce220  FUN_005ce220  size=25 ===== */

void FUN_005ce220(undefined4 param_1)

{
  FUN_005ce750(param_1);
  return;
}



/* ===== 5ce240  FUN_005ce240  size=98 ===== */

int __thiscall FUN_005ce240(int param_1,uint param_2,int param_3)

{
  FUN_005cca40();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0x18))) ||
     ((uint)(*(int *)(param_3 + 0x18) + *(int *)(param_3 + 0x1c)) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 5ce2b0  FUN_005ce2b0  size=116 ===== */

int __fastcall FUN_005ce2b0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  iVar3 = FUN_00417d10();
  if ((uint)(*(int *)(iVar2 + 0x18) + *(int *)(iVar3 + 0x1c)) <= *(uint *)(param_1 + 4)) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return param_1;
}



/* ===== 5ce330  FUN_005ce330  size=147 ===== */

int __thiscall FUN_005ce330(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  cVar2 = FUN_00417d50();
  if (cVar2 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar3 = FUN_00417d10();
  iVar4 = FUN_00417d10();
  if (((uint)(*(int *)(iVar3 + 0x18) + *(int *)(iVar4 + 0x1c)) < (uint)(iVar1 + param_2)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(iVar1 + param_2) < *(uint *)(iVar3 + 0x18))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + param_2;
  return param_1;
}



/* ===== 5ce3d0  FUN_005ce3d0  size=22 ===== */

undefined4 __fastcall FUN_005ce3d0(undefined4 param_1)

{
  FUN_005ce410();
  return param_1;
}



/* ===== 5ce3f0  FUN_005ce3f0  size=22 ===== */

undefined4 __fastcall FUN_005ce3f0(undefined4 param_1)

{
  FUN_005ce430();
  return param_1;
}



/* ===== 5ce410  FUN_005ce410  size=22 ===== */

undefined4 __fastcall FUN_005ce410(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5ce430  FUN_005ce430  size=22 ===== */

undefined4 __fastcall FUN_005ce430(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5ce450  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005ce46e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x5d1745d;
}



/* ===== 5ce480  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005ce49e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0xaaaaaaa;
}



/* ===== 5ce4b0  FUN_005ce4b0  size=182 ===== */

undefined4 * __fastcall FUN_005ce4b0(undefined4 *param_1)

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
  puStack_c = &LAB_006f6f19;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005cf270(&stack0x00000004);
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



/* ===== 5ce570  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005cf280(param_1,this);
  return;
}



/* ===== 5ce590  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005ce5ae) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 5ce5c0  FUN_005ce5c0  size=22 ===== */

void __fastcall FUN_005ce5c0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5ce5e0  FUN_005ce5e0  size=112 ===== */

undefined4 FUN_005ce5e0(void)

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
  puStack_c = &LAB_006f6f48;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005cde10(&stack0x00000004);
  FUN_005ce7d0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005cf290();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5ce650  FUN_005ce650  size=29 ===== */

void __thiscall FUN_005ce650(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005cf2a0(param_2,param_3,param_1);
  return;
}



/* ===== 5ce670  FUN_005ce670  size=28 ===== */

undefined4 __thiscall FUN_005ce670(undefined4 param_1,undefined4 param_2)

{
  FUN_005ce8c0(param_2);
  return param_1;
}



/* ===== 5ce690  FUN_005ce690  size=76 ===== */

undefined4 __thiscall FUN_005ce690(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 5ce6e0  FUN_005ce6e0  size=28 ===== */

undefined4 __thiscall FUN_005ce6e0(undefined4 param_1,undefined4 param_2)

{
  FUN_005ce940(param_2);
  return param_1;
}



/* ===== 5ce700  FUN_005ce700  size=76 ===== */

undefined4 __thiscall FUN_005ce700(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 5ce750  FUN_005ce750  size=119 ===== */

int __thiscall FUN_005ce750(int param_1,int param_2)

{
  char cVar1;
  int local_c;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  if (*(uint *)(param_1 + 4) < *(uint *)(param_2 + 4)) {
    local_c = -(*(int *)(param_2 + 4) - *(int *)(param_1 + 4));
  }
  else {
    local_c = *(int *)(param_1 + 4) - *(int *)(param_2 + 4);
  }
  return local_c;
}



/* ===== 5ce7d0  FUN_005ce7d0  size=182 ===== */

undefined4 * __fastcall FUN_005ce7d0(undefined4 *param_1)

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
  puStack_c = &LAB_006f6f89;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005cf2e0(&stack0x00000004);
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



/* ===== 5ce890  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005ce8ae) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 5ce8c0  FUN_005ce8c0  size=121 ===== */

int __thiscall FUN_005ce8c0(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x2c + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x2c + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x2c + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 5ce940  FUN_005ce940  size=121 ===== */

int __thiscall FUN_005ce940(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x18 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x18 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x18 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 5ce9c0  FUN_005ce9c0  size=56 ===== */

void FUN_005ce9c0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  
  uVar2 = in_stack_00000014;
  uVar1 = FUN_005cf2f0(&stack0x00000004);
  uVar2 = FUN_005cf330(&stack0x0000000c,uVar1,uVar2);
  uVar2 = FUN_005cf330(&stack0x00000004,uVar2);
  FUN_005cf350(uVar2);
  return;
}



/* ===== 5cea00  FUN_005cea00  size=56 ===== */

void FUN_005cea00(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  
  uVar2 = in_stack_00000014;
  uVar1 = FUN_005cf310(&stack0x00000004);
  uVar2 = FUN_005cf470(&stack0x0000000c,uVar1,uVar2);
  uVar2 = FUN_005cf470(&stack0x00000004,uVar2);
  FUN_005cf490(uVar2);
  return;
}



/* ===== 5cea40  FUN_005cea40  size=104 ===== */

void __thiscall FUN_005cea40(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005cf5e0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005cf5d0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005cf5b0(&param_3,param_4,*puVar2);
  uVar3 = FUN_005cf5b0(&param_2,uVar3);
  FUN_005cf5f0(uVar3);
  return;
}



/* ===== 5ceab0  FUN_005ceab0  size=66 ===== */

void __thiscall
FUN_005ceab0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005cf5e0(&param_2,&param_2,uVar2);
  FUN_005cf650(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5ceb00  FUN_005ceb00  size=104 ===== */

void __thiscall FUN_005ceb00(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005cf740(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005cf730(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005cf710(&param_3,param_4,*puVar2);
  uVar3 = FUN_005cf710(&param_2,uVar3);
  FUN_005cf750(uVar3);
  return;
}



/* ===== 5ceb70  FUN_005ceb70  size=66 ===== */

void __thiscall
FUN_005ceb70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005cf740(&param_2,&param_2,uVar2);
  FUN_005cf7b0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5cebc0  FUN_005cebc0  size=137 ===== */

undefined4 FUN_005cebc0(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 local_18 [8];
  undefined1 local_10 [9];
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  local_5 = 0;
  local_6 = FUN_005cf8a0(&stack0x00000008,&stack0x00000018);
  puVar1 = (undefined1 *)FUN_005cf890(&local_7,&stack0x00000008,&stack0x00000018,local_6,local_5);
  puVar2 = (undefined4 *)
           FUN_005cf870(local_10,&stack0x00000010,in_stack_00000018,in_stack_0000001c,*puVar1);
  puVar2 = (undefined4 *)FUN_005cf870(local_18,&stack0x00000008,*puVar2,puVar2[1]);
  FUN_005cf8b0(param_1,*puVar2,puVar2[1]);
  return param_1;
}



/* ===== 5cec50  FUN_005cec50  size=137 ===== */

undefined4 FUN_005cec50(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined1 local_18 [8];
  undefined1 local_10 [9];
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  local_5 = 0;
  local_6 = FUN_005cf8a0(&stack0x00000008,&stack0x00000018);
  puVar1 = (undefined1 *)FUN_005cf890(&local_7,&stack0x00000008,&stack0x00000018,local_6,local_5);
  puVar2 = (undefined4 *)
           FUN_005cf870(local_10,&stack0x00000010,in_stack_00000018,in_stack_0000001c,*puVar1);
  puVar2 = (undefined4 *)FUN_005cf870(local_18,&stack0x00000008,*puVar2,puVar2[1]);
  FUN_005cf930(param_1,*puVar2,puVar2[1]);
  return param_1;
}



/* ===== 5cece0  FUN_005cece0  size=84 ===== */

void __thiscall
FUN_005cece0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005cf9d0(&param_2,&param_4,uVar3);
  uVar2 = FUN_005cf9b0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005cf9b0(&param_2,uVar2);
  FUN_005cf9e0(uVar2);
  return;
}



/* ===== 5ced40  FUN_005ced40  size=66 ===== */

void __thiscall
FUN_005ced40(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005cf9d0(&param_2,&param_2,uVar2);
  FUN_005cfa30(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5ced90  FUN_005ced90  size=52 ===== */

void __thiscall
FUN_005ced90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005cf9d0(&param_2,&param_3,param_1);
  FUN_005cfa50(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 5cedd0  FUN_005cedd0  size=77 ===== */

void FUN_005cedd0(uint param_1)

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



/* ===== 5cee20  FUN_005cee20  size=64 ===== */

void FUN_005cee20(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 5cee60  FUN_005cee60  size=5 ===== */

void FUN_005cee60(void)

{
  return;
}



/* ===== 5cee70  FUN_005cee70  size=52 ===== */

void __thiscall
FUN_005cee70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005cf5e0(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 5ceeb0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005cfa90(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 5ceee0  FUN_005ceee0  size=43 ===== */

void FUN_005ceee0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005cf5b0(&param_2,param_3);
  uVar1 = FUN_005cf5b0(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 5cef10  FUN_005cef10  size=100 ===== */

void __thiscall FUN_005cef10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005cfb10(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005cf5d0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005cf5b0(&param_3,param_4,*puVar2);
  uVar3 = FUN_005cf5b0(&param_2,uVar3);
  FUN_005cfb20(uVar3);
  return;
}



/* ===== 5cef80  FUN_005cef80  size=16 ===== */

undefined4 __fastcall FUN_005cef80(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cef90  FUN_005cef90  size=77 ===== */

void FUN_005cef90(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x2c) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x2c);
  return;
}



/* ===== 5cefe0  FUN_005cefe0  size=52 ===== */

void __thiscall
FUN_005cefe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005cf740(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 5cf020  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005cfba0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 5cf050  FUN_005cf050  size=43 ===== */

void FUN_005cf050(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005cf710(&param_2,param_3);
  uVar1 = FUN_005cf710(&param_1,uVar1);
  FUN_005cfbf0(uVar1);
  return;
}



/* ===== 5cf080  FUN_005cf080  size=100 ===== */

void __thiscall FUN_005cf080(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005cfc40(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005cf730(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005cf710(&param_3,param_4,*puVar2);
  uVar3 = FUN_005cf710(&param_2,uVar3);
  FUN_005cfc50(uVar3);
  return;
}



/* ===== 5cf0f0  FUN_005cf0f0  size=16 ===== */

undefined4 __fastcall FUN_005cf0f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cf100  FUN_005cf100  size=77 ===== */

void FUN_005cf100(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x18) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x18);
  return;
}



/* ===== 5cf150  FUN_005cf150  size=16 ===== */

undefined4 __fastcall FUN_005cf150(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cf160  FUN_005cf160  size=77 ===== */

void FUN_005cf160(uint param_1)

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



/* ===== 5cf1b0  FUN_005cf1b0  size=5 ===== */

void FUN_005cf1b0(void)

{
  return;
}



/* ===== 5cf1c0  FUN_005cf1c0  size=16 ===== */

undefined4 __fastcall FUN_005cf1c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cf1d0  FUN_005cf1d0  size=77 ===== */

void FUN_005cf1d0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0xc) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0xc);
  return;
}



/* ===== 5cf220  FUN_005cf220  size=64 ===== */

void FUN_005cf220(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 5cf260  FUN_005cf260  size=5 ===== */

void FUN_005cf260(void)

{
  return;
}



/* ===== 5cf270  FUN_005cf270  size=16 ===== */

undefined4 __fastcall FUN_005cf270(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cf280  FUN_005cf280  size=5 ===== */

void FUN_005cf280(void)

{
  return;
}



/* ===== 5cf290  FUN_005cf290  size=16 ===== */

undefined4 __fastcall FUN_005cf290(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cf2a0  FUN_005cf2a0  size=64 ===== */

void FUN_005cf2a0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 5cf2e0  FUN_005cf2e0  size=16 ===== */

undefined4 __fastcall FUN_005cf2e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cf2f0  FUN_005cf2f0  size=25 ===== */

void FUN_005cf2f0(undefined4 param_1)

{
  FUN_005cdfa0(param_1);
  return;
}



/* ===== 5cf310  FUN_005cf310  size=25 ===== */

void FUN_005cf310(undefined4 param_1)

{
  FUN_005ce0c0(param_1);
  return;
}



/* ===== 5cf330  FUN_005cf330  size=25 ===== */

void __thiscall FUN_005cf330(uint param_1,undefined4 param_2)

{
  FUN_005cfea0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5cf350  FUN_005cf350  size=273 ===== */

void FUN_005cf350(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int local_10;
  int local_c;
  int local_8;
  
  while ((local_8 = (param_2 - param_1) / 0x2c, 0x20 < local_8 && (0 < param_3))) {
    FUN_005cfeb0(&local_10,param_1,param_2,param_4);
    param_3 = (param_3 / 2) / 2 + param_3 / 2;
    if ((local_10 - param_1) / 0x2c < (param_2 - local_c) / 0x2c) {
      FUN_005cf350(param_1,local_10,param_3,param_4);
      param_1 = local_c;
    }
    else {
      FUN_005cf350(local_c,param_2,param_3,param_4);
      param_2 = local_10;
    }
  }
  if (local_8 < 0x21) {
    if (1 < local_8) {
      FUN_005d01f0(param_1,param_2,param_4);
    }
  }
  else {
    FUN_005d0160(param_1,param_2,param_4);
    FUN_005d01c0(param_1,param_2,param_4);
  }
  return;
}



/* ===== 5cf470  FUN_005cf470  size=25 ===== */

void __thiscall FUN_005cf470(uint param_1,undefined4 param_2)

{
  FUN_005d0220(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5cf490  FUN_005cf490  size=273 ===== */

void FUN_005cf490(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int local_10;
  int local_c;
  int local_8;
  
  while ((local_8 = (param_2 - param_1) / 0x18, 0x20 < local_8 && (0 < param_3))) {
    FUN_005d0230(&local_10,param_1,param_2,param_4);
    param_3 = (param_3 / 2) / 2 + param_3 / 2;
    if ((local_10 - param_1) / 0x18 < (param_2 - local_c) / 0x18) {
      FUN_005cf490(param_1,local_10,param_3,param_4);
      param_1 = local_c;
    }
    else {
      FUN_005cf490(local_c,param_2,param_3,param_4);
      param_2 = local_10;
    }
  }
  if (local_8 < 0x21) {
    if (1 < local_8) {
      FUN_005d0570(param_1,param_2,param_4);
    }
  }
  else {
    FUN_005d04e0(param_1,param_2,param_4);
    FUN_005d0540(param_1,param_2,param_4);
  }
  return;
}



/* ===== 5cf5b0  FUN_005cf5b0  size=25 ===== */

void __thiscall FUN_005cf5b0(uint param_1,undefined4 param_2)

{
  FUN_005d05a0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5cf5d0  FUN_005cf5d0  size=11 ===== */

undefined4 FUN_005cf5d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cf5e0  FUN_005cf5e0  size=11 ===== */

undefined1 __fastcall FUN_005cf5e0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5cf5f0  FUN_005cf5f0  size=90 ===== */

int FUN_005cf5f0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x2c) * 0x2c + param_3;
  uVar2 = FUN_005cf5b0(&param_3,local_b,0,0);
  FUN_005d05b0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 5cf650  FUN_005cf650  size=126 ===== */

void FUN_005cf650(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6fb0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_005cfd20(param_1,param_3);
    param_1 = param_1 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5cf710  FUN_005cf710  size=25 ===== */

void __thiscall FUN_005cf710(uint param_1,undefined4 param_2)

{
  FUN_005d05f0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5cf730  FUN_005cf730  size=11 ===== */

undefined4 FUN_005cf730(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cf740  FUN_005cf740  size=11 ===== */

undefined1 __fastcall FUN_005cf740(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5cf750  FUN_005cf750  size=90 ===== */

int FUN_005cf750(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x18) * 0x18 + param_3;
  uVar2 = FUN_005cf710(&param_3,local_b,0,0);
  FUN_005d0600(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 5cf7b0  FUN_005cf7b0  size=126 ===== */

void FUN_005cf7b0(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6fd0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_005cfd60(param_1,param_3);
    param_1 = param_1 + 0x18;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5cf870  FUN_005cf870  size=32 ===== */

undefined4 __thiscall FUN_005cf870(uint param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d0650(param_2,param_3,param_1 >> 0x18);
  return param_2;
}



/* ===== 5cf890  FUN_005cf890  size=11 ===== */

undefined4 FUN_005cf890(undefined4 param_1)

{
  return param_1;
}



/* ===== 5cf8a0  FUN_005cf8a0  size=11 ===== */

undefined1 __fastcall FUN_005cf8a0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5cf8b0  FUN_005cf8b0  size=128 ===== */

undefined4 *
FUN_005cf8b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_20 [8];
  undefined1 local_18 [9];
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_005cfde0(&param_2);
  FUN_005cfda0(&local_c,uVar1);
  local_d = 0;
  local_e = 0;
  puVar2 = (undefined4 *)FUN_005cf870(local_18,&stack0x00000018,local_f,0,0);
  FUN_005d0670(local_20,param_2,param_3,param_4,param_5,*puVar2,puVar2[1]);
  *param_1 = local_c;
  param_1[1] = local_8;
  return param_1;
}



/* ===== 5cf930  FUN_005cf930  size=128 ===== */

undefined4 *
FUN_005cf930(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 local_20 [8];
  undefined1 local_18 [9];
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_005cfde0(&param_2);
  FUN_005cc870(&local_c,uVar1);
  local_d = 0;
  local_e = 0;
  puVar2 = (undefined4 *)FUN_005cf870(local_18,&stack0x00000018,local_f,0,0);
  FUN_005d06d0(local_20,param_2,param_3,param_4,param_5,*puVar2,puVar2[1]);
  *param_1 = local_c;
  param_1[1] = local_8;
  return param_1;
}



/* ===== 5cf9b0  FUN_005cf9b0  size=25 ===== */

void __thiscall FUN_005cf9b0(uint param_1,undefined4 param_2)

{
  FUN_005d0730(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5cf9d0  FUN_005cf9d0  size=11 ===== */

undefined1 __fastcall FUN_005cf9d0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5cf9e0  FUN_005cf9e0  size=74 ===== */

void * FUN_005cf9e0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 5cfa30  FUN_005cfa30  size=25 ===== */

void FUN_005cfa30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d0740(param_1,param_2,param_3);
  return;
}



/* ===== 5cfa50  FUN_005cfa50  size=5 ===== */

void FUN_005cfa50(void)

{
  return;
}



/* ===== 5cfa60  _Destroy_range<>  size=38 ===== */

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
    void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class
   Concurrency::details::_ContextCallback> > >(class Concurrency::details::_ContextCallback *,class
   Concurrency::details::_ContextCallback *,struct std::_Wrap_alloc<class std::allocator<class
   Concurrency::details::_ContextCallback> > &,struct std::_Nonscalar_ptr_iterator_tag)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

void _Destroy_range<>(_Container_proxy *param_1,_Container_proxy *param_2,
                     allocator<std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 5cfa90  FUN_005cfa90  size=80 ===== */

void __thiscall
FUN_005cfa90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005cfb10(&param_4,uVar3);
  uVar2 = FUN_005cf5b0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005cf5b0(&param_2,uVar2);
  FUN_005d0780(uVar2);
  return;
}



/* ===== 5cfae0  _Destroy_range<>  size=38 ===== */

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
    void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class
   Concurrency::details::_ContextCallback> > >(class Concurrency::details::_ContextCallback *,class
   Concurrency::details::_ContextCallback *,struct std::_Wrap_alloc<class std::allocator<class
   Concurrency::details::_ContextCallback> > &,struct std::_Nonscalar_ptr_iterator_tag)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

void _Destroy_range<>(int param_1,int param_2,undefined4 param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_005cfca0(param_3);
  }
  return;
}



/* ===== 5cfb10  FUN_005cfb10  size=11 ===== */

undefined1 __fastcall FUN_005cfb10(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5cfb20  FUN_005cfb20  size=67 ===== */

void __thiscall
FUN_005cfb20(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005cf5e0(&param_2,&param_4,uVar2);
  FUN_005d07a0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5cfb70  _Destroy_range<>  size=38 ===== */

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
    void __cdecl std::_Destroy_range<struct std::_Wrap_alloc<class std::allocator<class
   Concurrency::details::_ContextCallback> > >(class Concurrency::details::_ContextCallback *,class
   Concurrency::details::_ContextCallback *,struct std::_Wrap_alloc<class std::allocator<class
   Concurrency::details::_ContextCallback> > &,struct std::_Nonscalar_ptr_iterator_tag)
   
   Libraries: Visual Studio 2012 Debug, Visual Studio 2012 Release */

void _Destroy_range<>(_Container_proxy *param_1,_Container_proxy *param_2,
                     allocator<std::_Container_proxy> *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 5cfba0  FUN_005cfba0  size=80 ===== */

void __thiscall
FUN_005cfba0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005cfc40(&param_4,uVar3);
  uVar2 = FUN_005cf710(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005cf710(&param_2,uVar2);
  FUN_005d0800(uVar2);
  return;
}



/* ===== 5cfbf0  FUN_005cfbf0  size=66 ===== */

void FUN_005cfbf0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    param_1[5] = param_3[5];
  }
  return;
}



/* ===== 5cfc40  FUN_005cfc40  size=11 ===== */

undefined1 __fastcall FUN_005cfc40(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5cfc50  FUN_005cfc50  size=67 ===== */

void __thiscall
FUN_005cfc50(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005cf740(&param_2,&param_4,uVar2);
  FUN_005d0820(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5cfca0  FUN_005cfca0  size=128 ===== */

undefined4 * __thiscall FUN_005cfca0(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  uint local_8;
  
  *param_1 = *param_2;
  FUN_0040cf50(local_10,param_2 + 1);
  FUN_0040cf50(local_18,param_2 + 3);
  param_1[5] = param_2[5];
  for (local_8 = 0; local_8 < 0x14; local_8 = local_8 + 1) {
    *(undefined1 *)((int)param_1 + local_8 + 0x18) = *(undefined1 *)((int)param_2 + local_8 + 0x18);
  }
  return param_1;
}



/* ===== 5cfd20  FUN_005cfd20  size=29 ===== */

void __thiscall FUN_005cfd20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d0880(param_2,param_3,param_1);
  return;
}



/* ===== 5cfd40  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005d08d0(param_1,this);
  return;
}



/* ===== 5cfd60  FUN_005cfd60  size=29 ===== */

void __thiscall FUN_005cfd60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d08e0(param_2,param_3,param_1);
  return;
}



/* ===== 5cfd80  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005d0940(param_1,this);
  return;
}



/* ===== 5cfda0  FUN_005cfda0  size=57 ===== */

undefined4 * FUN_005cfda0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005cfe00(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5cfde0  FUN_005cfde0  size=25 ===== */

void FUN_005cfde0(undefined4 param_1)

{
  FUN_005cfe20(param_1);
  return;
}



/* ===== 5cfe00  FUN_005cfe00  size=27 ===== */

void FUN_005cfe00(int param_1)

{
  FUN_005ce200(-param_1);
  return;
}



/* ===== 5cfe20  FUN_005cfe20  size=114 ===== */

/* WARNING: Removing unreachable block (ram,0x005cfe2d) */
/* WARNING: Removing unreachable block (ram,0x005cfe3c) */
/* WARNING: Removing unreachable block (ram,0x005cfe50) */
/* WARNING: Removing unreachable block (ram,0x005cfe55) */

int __thiscall FUN_005cfe20(int param_1,int param_2)

{
  undefined4 local_c;
  
  if (*(uint *)(param_1 + 4) < *(uint *)(param_2 + 4)) {
    local_c = -(*(int *)(param_2 + 4) - *(int *)(param_1 + 4));
  }
  else {
    local_c = *(int *)(param_1 + 4) - *(int *)(param_2 + 4);
  }
  return local_c;
}



/* ===== 5cfea0  FUN_005cfea0  size=13 ===== */

void FUN_005cfea0(void)

{
  FUN_005d0950();
  return;
}



/* ===== 5cfeb0  FUN_005cfeb0  size=670 ===== */

undefined4 FUN_005cfeb0(undefined4 param_1,uint param_2,uint param_3,code *param_4)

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
  FUN_005d0d10(param_2,local_8,param_3 - 0x2c,param_4);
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
LAB_005cfff7:
      for (; param_2 < local_14; local_14 = local_14 - 0x2c) {
        cVar3 = (*param_4)(local_14 - 0x2c,local_10);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(local_10,local_14 - 0x2c);
          if (cVar3 != '\0') break;
          local_10 = local_10 - 0x2c;
          FUN_005d0e10(local_10,local_14 - 0x2c);
        }
      }
      if ((local_14 == param_2) && (local_c == param_3)) {
        FUN_005d0a60(&local_10,&local_18);
        return param_1;
      }
      if (local_14 == param_2) {
        if (local_18 != local_c) {
          FUN_005d0e10(local_10,local_18);
        }
        uVar2 = local_c;
        uVar1 = local_10;
        local_18 = local_18 + 0x2c;
        local_10 = local_10 + 0x2c;
        local_c = local_c + 0x2c;
        FUN_005d0e10(uVar1,uVar2);
      }
      else if (local_c == param_3) {
        local_14 = local_14 - 0x2c;
        local_10 = local_10 - 0x2c;
        if (local_14 != local_10) {
          FUN_005d0e10(local_14,local_10);
        }
        local_18 = local_18 - 0x2c;
        FUN_005d0e10(local_10,local_18);
      }
      else {
        local_14 = local_14 - 0x2c;
        FUN_005d0e10(local_c,local_14);
        local_c = local_c + 0x2c;
      }
    }
    cVar3 = (*param_4)(local_10,local_c);
    if (cVar3 == '\0') {
      cVar3 = (*param_4)(local_c,local_10);
      uVar1 = local_18;
      if (cVar3 != '\0') goto LAB_005cfff7;
      local_18 = local_18 + 0x2c;
      FUN_005d0e10(uVar1,local_c);
    }
    local_c = local_c + 0x2c;
  } while( true );
}



