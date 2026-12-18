/* ===== 60010bf0  FUN_60010bf0  size=179 ===== */

void __cdecl FUN_60010bf0(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;
  
  iVar2 = param_5[1];
  iVar5 = param_6 * iVar2 + param_4;
  iVar3 = param_5[3];
  if (iVar2 < iVar3) {
    local_14 = param_5[2];
    iVar6 = iVar2 * 8;
    do {
      iVar4 = *param_5;
      if (iVar4 < local_14) {
        iVar3 = iVar4 + iVar6;
        do {
          *(undefined1 *)(iVar5 + iVar4 * 4) = *(undefined1 *)(param_1 + iVar3 * 2);
          *(undefined1 *)(iVar5 + 1 + iVar4 * 4) = *(undefined1 *)(param_2 + iVar3 * 2);
          uVar1 = *(undefined1 *)(param_3 + iVar3 * 2);
          *(undefined1 *)(iVar5 + 3 + iVar4 * 4) = 0xff;
          *(undefined1 *)(iVar5 + 2 + iVar4 * 4) = uVar1;
          iVar4 = iVar4 + 1;
          iVar3 = iVar3 + 1;
          local_14 = param_5[2];
        } while (iVar4 < local_14);
        iVar3 = param_5[3];
      }
      iVar2 = iVar2 + 1;
      iVar5 = iVar5 + param_6;
      iVar6 = iVar6 + 8;
    } while (iVar2 < iVar3);
  }
  return;
}



/* ===== 60010fb0  FUN_60010fb0  size=182 ===== */

void __cdecl
FUN_60010fb0(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;
  
  iVar2 = param_6[1];
  iVar5 = param_7 * iVar2 + param_5;
  iVar3 = param_6[3];
  if (iVar2 < iVar3) {
    local_14 = param_6[2];
    iVar6 = iVar2 * 8;
    do {
      iVar4 = *param_6;
      if (iVar4 < local_14) {
        iVar3 = iVar4 + iVar6;
        do {
          *(undefined1 *)(iVar5 + iVar4 * 4) = *(undefined1 *)(param_1 + iVar3 * 2);
          *(undefined1 *)(iVar5 + 1 + iVar4 * 4) = *(undefined1 *)(param_2 + iVar3 * 2);
          *(undefined1 *)(iVar5 + 2 + iVar4 * 4) = *(undefined1 *)(param_3 + iVar3 * 2);
          iVar1 = iVar3 * 2;
          iVar3 = iVar3 + 1;
          *(undefined1 *)(iVar5 + 3 + iVar4 * 4) = *(undefined1 *)(param_4 + iVar1);
          iVar4 = iVar4 + 1;
          local_14 = param_6[2];
        } while (iVar4 < local_14);
        iVar3 = param_6[3];
      }
      iVar2 = iVar2 + 1;
      iVar5 = iVar5 + param_7;
      iVar6 = iVar6 + 8;
    } while (iVar2 < iVar3);
  }
  return;
}



/* ===== 60011380  FUN_60011380  size=172 ===== */

void __cdecl FUN_60011380(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_18;
  int local_14;
  
  local_14 = param_5[1];
  iVar3 = param_6 * local_14 + param_4;
  local_18 = param_1 + local_14 * 0x10;
  iVar6 = param_2 + local_14 * 0x10;
  iVar5 = param_3 + local_14 * 0x10;
  iVar1 = param_5[3];
  if (local_14 < iVar1) {
    iVar4 = param_5[2];
    do {
      iVar2 = *param_5;
      if (iVar2 < iVar4) {
        iVar1 = iVar2 * 3;
        do {
          *(undefined1 *)(iVar1 + iVar3) = *(undefined1 *)(local_18 + iVar2 * 2);
          *(undefined1 *)(iVar1 + 1 + iVar3) = *(undefined1 *)(iVar6 + iVar2 * 2);
          iVar4 = iVar2 * 2;
          iVar2 = iVar2 + 1;
          *(undefined1 *)(iVar1 + 2 + iVar3) = *(undefined1 *)(iVar5 + iVar4);
          iVar1 = iVar1 + 3;
          iVar4 = param_5[2];
        } while (iVar2 < iVar4);
        iVar1 = param_5[3];
      }
      iVar5 = iVar5 + 0x10;
      local_14 = local_14 + 1;
      iVar6 = iVar6 + 0x10;
      local_18 = local_18 + 0x10;
      iVar3 = iVar3 + param_6;
    } while (local_14 < iVar1);
  }
  return;
}



/* ===== 60011430  FUN_60011430  size=199 ===== */

void __cdecl
FUN_60011430(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
            int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = -8;
  do {
    *param_4 = *param_1;
    param_4[1] = *param_2;
    param_4[2] = *param_3;
    param_4[3] = param_1[2];
    param_4[4] = param_2[2];
    param_4[5] = param_3[2];
    param_4[6] = param_1[4];
    param_4[7] = param_2[4];
    param_4[8] = param_3[4];
    param_4[9] = param_1[6];
    param_4[10] = param_2[6];
    param_4[0xb] = param_3[6];
    param_4[0xc] = param_1[8];
    param_4[0xd] = param_2[8];
    param_4[0xe] = param_3[8];
    param_4[0xf] = param_1[10];
    param_4[0x10] = param_2[10];
    param_4[0x11] = param_3[10];
    param_4[0x12] = param_1[0xc];
    param_4[0x13] = param_2[0xc];
    param_4[0x14] = param_3[0xc];
    puVar1 = param_1 + 0xe;
    param_1 = param_1 + 0x10;
    param_4[0x15] = *puVar1;
    puVar1 = param_2 + 0xe;
    param_2 = param_2 + 0x10;
    param_4[0x16] = *puVar1;
    puVar1 = param_3 + 0xe;
    param_3 = param_3 + 0x10;
    param_4[0x17] = *puVar1;
    param_4 = param_4 + param_5;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0);
  return;
}



/* ===== 60011680  FUN_60011680  size=235 ===== */

void __cdecl FUN_60011680(int param_1,int param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_1c;
  int local_18;
  
  uVar2 = param_5[1];
  iVar4 = param_6 * uVar2 + param_4;
  iVar7 = (int)(uVar2 + (0x7fffffff < uVar2)) >> 1;
  local_1c = uVar2 * 0x10 + param_1;
  local_18 = param_3 + iVar7 * 0x10;
  iVar7 = param_2 + iVar7 * 0x10;
  uVar6 = param_5[3];
  if ((int)uVar2 < (int)uVar6) {
    uVar9 = param_5[2];
    do {
      uVar3 = *param_5;
      if ((int)uVar3 < (int)uVar9) {
        iVar5 = uVar3 * 3;
        do {
          iVar8 = (int)(uVar3 + (0x7fffffff < uVar3)) >> 1;
          iVar1 = uVar3 * 2;
          uVar3 = uVar3 + 1;
          *(undefined1 *)(iVar5 + iVar4) = *(undefined1 *)(local_1c + iVar1);
          *(undefined1 *)(iVar5 + 1 + iVar4) = *(undefined1 *)(iVar7 + iVar8 * 2);
          *(undefined1 *)(iVar5 + 2 + iVar4) = *(undefined1 *)(local_18 + iVar8 * 2);
          uVar9 = param_5[2];
          iVar5 = iVar5 + 3;
        } while ((int)uVar3 < (int)uVar9);
        uVar6 = param_5[3];
      }
      uVar3 = uVar2 & 1;
      uVar2 = uVar2 + 1;
      iVar7 = iVar7 + uVar3 * 0x10;
      local_18 = local_18 + uVar3 * 0x10;
      local_1c = local_1c + 0x10;
      iVar4 = iVar4 + param_6;
    } while ((int)uVar2 < (int)uVar6);
  }
  return;
}



/* ===== 60011770  FUN_60011770  size=341 ===== */

void __cdecl
FUN_60011770(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
            int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = -4;
  do {
    *param_4 = *param_1;
    param_4[1] = *param_2;
    param_4[2] = *param_3;
    param_4[3] = param_1[2];
    param_4[4] = *param_2;
    param_4[5] = *param_3;
    param_4[6] = param_1[4];
    param_4[7] = param_2[2];
    param_4[8] = param_3[2];
    param_4[9] = param_1[6];
    param_4[10] = param_2[2];
    param_4[0xb] = param_3[2];
    param_4[0xc] = param_1[8];
    param_4[0xd] = param_2[4];
    param_4[0xe] = param_3[4];
    param_4[0xf] = param_1[10];
    param_4[0x10] = param_2[4];
    param_4[0x11] = param_3[4];
    param_4[0x12] = param_1[0xc];
    param_4[0x13] = param_2[6];
    param_4[0x14] = param_3[6];
    param_4[0x15] = param_1[0xe];
    param_4[0x16] = param_2[6];
    param_4[0x17] = param_3[6];
    puVar2 = param_4 + param_5;
    *puVar2 = param_1[0x10];
    puVar2[1] = *param_2;
    puVar2[2] = *param_3;
    puVar2[3] = param_1[0x12];
    puVar2[4] = *param_2;
    puVar2[5] = *param_3;
    puVar2[6] = param_1[0x14];
    puVar2[7] = param_2[2];
    puVar2[8] = param_3[2];
    puVar2[9] = param_1[0x16];
    puVar2[10] = param_2[2];
    puVar2[0xb] = param_3[2];
    puVar2[0xc] = param_1[0x18];
    puVar2[0xd] = param_2[4];
    puVar2[0xe] = param_3[4];
    puVar2[0xf] = param_1[0x1a];
    puVar2[0x10] = param_2[4];
    puVar2[0x11] = param_3[4];
    puVar2[0x12] = param_1[0x1c];
    puVar2[0x13] = param_2[6];
    puVar2[0x14] = param_3[6];
    puVar1 = param_1 + 0x1e;
    param_1 = param_1 + 0x20;
    puVar2[0x15] = *puVar1;
    puVar1 = param_2 + 6;
    param_2 = param_2 + 0x10;
    puVar2[0x16] = *puVar1;
    puVar2[0x17] = param_3[6];
    param_4 = puVar2 + param_5;
    param_3 = param_3 + 0x10;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0);
  return;
}



/* ===== 60011d50  FUN_60011d50  size=206 ===== */

void __cdecl FUN_60011d50(int param_1,int param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int local_1c;
  int local_18;
  
  uVar2 = param_5[1];
  iVar3 = param_6 * uVar2 + param_4;
  local_1c = param_1 + uVar2 * 0x10;
  local_18 = param_3 + uVar2 * 0x10;
  iVar9 = param_2 + uVar2 * 0x10;
  uVar5 = param_5[3];
  if ((int)uVar2 < (int)uVar5) {
    uVar8 = param_5[2];
    do {
      uVar4 = *param_5;
      if ((int)uVar4 < (int)uVar8) {
        iVar6 = uVar4 * 3;
        do {
          iVar7 = (int)(uVar4 + (0x7fffffff < uVar4)) >> 1;
          iVar1 = uVar4 * 2;
          uVar4 = uVar4 + 1;
          *(undefined1 *)(iVar6 + iVar3) = *(undefined1 *)(local_1c + iVar1);
          *(undefined1 *)(iVar6 + 1 + iVar3) = *(undefined1 *)(iVar9 + iVar7 * 2);
          *(undefined1 *)(iVar6 + 2 + iVar3) = *(undefined1 *)(local_18 + iVar7 * 2);
          uVar8 = param_5[2];
          iVar6 = iVar6 + 3;
        } while ((int)uVar4 < (int)uVar8);
        uVar5 = param_5[3];
      }
      uVar2 = uVar2 + 1;
      local_18 = local_18 + 0x10;
      iVar9 = iVar9 + 0x10;
      local_1c = local_1c + 0x10;
      iVar3 = iVar3 + param_6;
    } while ((int)uVar2 < (int)uVar5);
  }
  return;
}



/* ===== 60011e20  FUN_60011e20  size=198 ===== */

void __cdecl
FUN_60011e20(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
            int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = -8;
  do {
    *param_4 = *param_1;
    param_4[1] = *param_2;
    param_4[2] = *param_3;
    param_4[3] = param_1[2];
    param_4[4] = *param_2;
    param_4[5] = *param_3;
    param_4[6] = param_1[4];
    param_4[7] = param_2[2];
    param_4[8] = param_3[2];
    param_4[9] = param_1[6];
    param_4[10] = param_2[2];
    param_4[0xb] = param_3[2];
    param_4[0xc] = param_1[8];
    param_4[0xd] = param_2[4];
    param_4[0xe] = param_3[4];
    param_4[0xf] = param_1[10];
    param_4[0x10] = param_2[4];
    param_4[0x11] = param_3[4];
    param_4[0x12] = param_1[0xc];
    param_4[0x13] = param_2[6];
    param_4[0x14] = param_3[6];
    puVar1 = param_1 + 0xe;
    param_1 = param_1 + 0x10;
    param_4[0x15] = *puVar1;
    puVar1 = param_2 + 6;
    param_2 = param_2 + 0x10;
    param_4[0x16] = *puVar1;
    puVar1 = param_3 + 6;
    param_3 = param_3 + 0x10;
    param_4[0x17] = *puVar1;
    param_4 = param_4 + param_5;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0);
  return;
}



/* ===== 600121a0  FUN_600121a0  size=217 ===== */

void __cdecl FUN_600121a0(int param_1,int param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  uint uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_1c;
  int local_18;
  
  uVar4 = param_5[1];
  iVar8 = param_6 * uVar4 + param_4;
  local_1c = param_2 + uVar4 * 0x10;
  local_18 = param_3 + uVar4 * 0x10;
  iVar9 = param_1 + uVar4 * 0x10;
  uVar6 = param_5[3];
  if ((int)uVar4 < (int)uVar6) {
    uVar7 = param_5[2];
    do {
      uVar1 = *param_5;
      if ((int)uVar1 < (int)uVar7) {
        iVar5 = iVar8 + uVar1 * 2;
        do {
          *(undefined1 *)(iVar8 + uVar1 * 2) = *(undefined1 *)(iVar9 + uVar1 * 2);
          iVar3 = (int)(uVar1 + (0x7fffffff < uVar1)) >> 1;
          if ((uVar1 & 1) == 0) {
            uVar2 = (undefined1)*(undefined2 *)(local_1c + iVar3 * 2);
          }
          else {
            uVar2 = (undefined1)*(undefined2 *)(local_18 + iVar3 * 2);
          }
          *(undefined1 *)(iVar5 + 1) = uVar2;
          uVar7 = param_5[2];
          uVar1 = uVar1 + 1;
          iVar5 = iVar5 + 2;
        } while ((int)uVar1 < (int)uVar7);
        uVar6 = param_5[3];
      }
      iVar9 = iVar9 + 0x10;
      uVar4 = uVar4 + 1;
      local_1c = local_1c + 0x10;
      local_18 = local_18 + 0x10;
      iVar8 = iVar8 + param_6;
    } while ((int)uVar4 < (int)uVar6);
  }
  return;
}



/* ===== 60012280  FUN_60012280  size=147 ===== */

void __cdecl
FUN_60012280(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
            int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = -8;
  do {
    *param_4 = *param_1;
    param_4[1] = *param_2;
    param_4[2] = param_1[2];
    param_4[3] = *param_3;
    param_4[4] = param_1[4];
    param_4[5] = param_2[2];
    param_4[6] = param_1[6];
    param_4[7] = param_3[2];
    param_4[8] = param_1[8];
    param_4[9] = param_2[4];
    param_4[10] = param_1[10];
    param_4[0xb] = param_3[4];
    param_4[0xc] = param_1[0xc];
    puVar1 = param_2 + 6;
    param_2 = param_2 + 0x10;
    param_4[0xd] = *puVar1;
    puVar1 = param_1 + 0xe;
    param_1 = param_1 + 0x10;
    param_4[0xe] = *puVar1;
    puVar1 = param_3 + 6;
    param_3 = param_3 + 0x10;
    param_4[0xf] = *puVar1;
    param_4 = param_4 + param_5;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0);
  return;
}



/* ===== 60012980  FUN_60012980  size=5048 ===== */

void __cdecl FUN_60012980(short *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int *piVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  undefined1 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  short *psVar22;
  short *psVar23;
  undefined1 local_63c [1416];
  int local_b4 [4];
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  short *local_68;
  undefined1 *local_64;
  int local_60;
  short *local_5c;
  undefined1 *local_58;
  short *local_54;
  int local_50;
  undefined1 *local_4c;
  short *local_48;
  short *local_44;
  int local_40;
  int local_3c;
  undefined1 *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  char local_20;
  short *local_1c;
  short *local_18;
  
  if (**(int **)(param_1 + 0x1bf0) == 1) {
    local_38 = *(undefined1 **)(param_1 + 0x18);
    if ((int)local_38 <= *(int *)(param_1 + 0x1c10)) {
      return;
    }
    iVar8 = *(int *)(param_1 + 0x1bdc);
    iVar10 = (*(int **)(param_1 + 0x1bf0))[0xd];
    local_30 = iVar8 / *(int *)(iVar10 + 4);
    iVar21 = *(int *)(param_1 + 0x1bde);
    local_34 = iVar21 / *(int *)(iVar10 + 8);
  }
  else {
    iVar8 = *(int *)(param_1 + 0x1bdc);
    iVar21 = *(int *)(param_1 + 0x1bde);
    local_38 = *(undefined1 **)(param_1 + 0x18);
    local_34 = iVar21;
    local_30 = iVar8;
  }
  local_30 = local_30 * 8;
  local_34 = local_34 * 8;
  local_44 = *(short **)(param_1 + 0x241a);
  local_50 = 0;
  local_54 = (short *)0x0;
  local_60 = 0;
  local_5c = (short *)0x0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = (short *)0x0;
  local_20 = '\0';
  if (*(int *)(param_1 + 0x26f4) == 1) {
    if ((iVar8 == 2) && (iVar21 == 1)) {
      local_20 = '\x01';
      if (*(int *)(param_1 + 0x3a) == 0) {
        local_2c = *(int *)(param_1 + 0x1be0) + -1;
        iVar10 = 0;
        if (*(int *)(param_1 + 0x1be0) != 0) {
          local_28 = *(int *)(param_1 + 0x1be6);
          local_24 = local_2c * 0x10;
          iVar10 = 0;
          iVar11 = local_2c;
          iVar12 = local_24;
          do {
            iVar11 = iVar11 + -1;
            iVar16 = iVar12 + 4;
            iVar19 = iVar12 + 8;
            iVar12 = iVar12 + -0x10;
            iVar10 = iVar10 + *(int *)(iVar16 + local_28) * *(int *)(iVar19 + local_28);
          } while (iVar11 != -1);
          local_3c = 1;
        }
      }
      else {
        iVar10 = 1;
      }
      local_1c = (short *)0x0;
      local_50 = iVar10 * 0x40 * param_2 * 2 + *(int *)(*(int *)(param_1 + 0x26f6) + 4);
      local_54 = (short *)(iVar10 * 0x100 + local_50);
    }
    if ((iVar8 == 2) && (iVar21 == 2)) {
      local_20 = '\x02';
      if (*(int *)(param_1 + 0x3a) == 0) {
        iVar21 = 0;
        iVar8 = *(int *)(param_1 + 0x1be0) + -1;
        if (*(int *)(param_1 + 0x1be0) != 0) {
          iVar21 = 0;
          local_24 = iVar8 * 0x10;
          iVar10 = local_24;
          do {
            iVar11 = iVar10 + 4;
            iVar8 = iVar8 + -1;
            iVar12 = iVar10 + 8;
            iVar10 = iVar10 + -0x10;
            iVar21 = iVar21 + *(int *)(iVar11 + *(int *)(param_1 + 0x1be6)) *
                              *(int *)(iVar12 + *(int *)(param_1 + 0x1be6));
          } while (iVar8 != -1);
        }
      }
      else {
        iVar21 = 1;
      }
      local_18 = param_1;
      piVar7 = *(int **)(param_1 + 0x26f6);
      iVar8 = (param_2 + 1) * iVar21 * 0x80;
      iVar10 = iVar21 * 0x80 * (param_2 + 2);
      iVar21 = iVar21 * 0x40 * param_2 * 2;
      local_74 = *piVar7;
      local_60 = local_74 + iVar8;
      local_70 = local_74 + iVar10;
      local_74 = local_74 + iVar21;
      local_54 = (short *)(iVar10 + piVar7[1]);
      local_50 = piVar7[1] + iVar21;
      local_6c = piVar7[2];
      local_5c = (short *)(iVar8 + local_6c);
      local_68 = (short *)(iVar10 + local_6c);
      local_6c = local_6c + iVar21;
      local_1c = (short *)0x0;
    }
  }
  puVar14 = (undefined1 *)0x0;
  iVar8 = FUN_60001000((int *)(param_1 + 2),local_30,local_34,param_2,param_3,(int)local_38,
                       *(int *)(param_1 + 0x1e),*(int *)(param_1 + 0x10),*(int *)(param_1 + 0x12),
                       *(uint *)(param_1 + 0x14),(int *)(param_1 + 0x1c0a),local_b4);
  if (iVar8 == 0) {
    iVar8 = *(int *)(param_1 + 0x1a);
    if ((iVar8 == 2) && (*(int *)(param_1 + 0x2c) == 1)) {
      local_28 = *(int *)(param_1 + 0x1c0a);
      if (*(int *)(param_1 + 0x1c10) == 0) {
        local_28 = local_28 + 2;
      }
      else if (*(int *)(param_1 + 0x1c10) == 1) {
        local_28 = local_28 + 1;
      }
    }
    else {
      local_28 = *(int *)(param_1 + 0x1c0a) + *(int *)(param_1 + 0x1c10);
    }
    iVar21 = 0;
    local_2c = **(int **)(param_1 + 0x1bf0);
    while( true ) {
      iVar10 = *(int *)(param_1 + 0x18);
      iVar11 = iVar10;
      if (local_2c < iVar10) {
        iVar11 = local_2c;
      }
      if (iVar11 <= iVar21) break;
      if ((local_2c == 1) && (*(int *)(param_1 + 0x26f0) == 0)) {
        local_34 = 1;
        local_a4 = 1;
        iVar10 = *(int *)(iVar21 * 0x18 + 4 + *(int *)(*(int *)(param_1 + 0x1bf0) + 0x34));
        iVar8 = *(int *)(iVar21 * 0x18 + 8 + *(int *)(*(int *)(param_1 + 0x1bf0) + 0x34));
      }
      else {
        iVar8 = *(int *)(iVar21 * 0x18 + 8 + *(int *)(*(int *)(param_1 + 0x1bf0) + 0x34));
        iVar10 = *(int *)(iVar21 * 0x18 + 4 + *(int *)(*(int *)(param_1 + 0x1bf0) + 0x34));
        local_a4 = iVar10;
        local_34 = iVar8;
      }
      psVar9 = (short *)(*(int *)(param_1 + 0x1bdc) / iVar10);
      iVar8 = *(int *)(param_1 + 0x1bde) / iVar8;
      local_3c = iVar8;
      if (local_20 == '\x01') {
        iVar10 = 0;
        puVar14 = local_63c;
        iVar8 = local_50;
        psVar22 = local_44;
        psVar23 = local_54;
        if (0 < local_a4) {
          do {
            local_24 = iVar21;
            iVar21 = -0x100;
            local_a0 = iVar10;
            do {
              if (psVar9 == (short *)0x2) {
                sVar1 = *psVar22;
                local_1c = psVar9;
                puVar14[iVar21 + 0x100] = (char)(*(short *)(iVar8 + 0xe) + 1 + sVar1 * 3 >> 2);
                puVar14[iVar21 + 0x101] = (char)(psVar22[1] + 2 + sVar1 * 3 >> 2);
                sVar1 = psVar22[1];
                puVar14[iVar21 + 0x102] = (char)(sVar1 * 3 + 1 + (int)*psVar22 >> 2);
                puVar14[iVar21 + 0x103] = (char)(sVar1 * 3 + 2 + (int)psVar22[2] >> 2);
                sVar1 = psVar22[2];
                puVar14[iVar21 + 0x104] = (char)(sVar1 * 3 + 1 + (int)psVar22[1] >> 2);
                puVar14[iVar21 + 0x105] = (char)(sVar1 * 3 + 2 + (int)psVar22[3] >> 2);
                sVar1 = psVar22[3];
                puVar14[iVar21 + 0x106] = (char)(sVar1 * 3 + 1 + (int)psVar22[2] >> 2);
                puVar14[iVar21 + 0x107] = (char)(sVar1 * 3 + 2 + (int)psVar22[4] >> 2);
                sVar1 = psVar22[4];
                puVar14[iVar21 + 0x108] = (char)(sVar1 * 3 + 1 + (int)psVar22[3] >> 2);
                puVar14[iVar21 + 0x109] = (char)(sVar1 * 3 + 2 + (int)psVar22[5] >> 2);
                sVar1 = psVar22[5];
                puVar14[iVar21 + 0x10a] = (char)(sVar1 * 3 + 1 + (int)psVar22[4] >> 2);
                puVar14[iVar21 + 0x10b] = (char)(sVar1 * 3 + 2 + (int)psVar22[6] >> 2);
                sVar1 = psVar22[6];
                puVar14[iVar21 + 0x10c] = (char)(sVar1 * 3 + 1 + (int)psVar22[5] >> 2);
                puVar14[iVar21 + 0x10d] = (char)(sVar1 * 3 + 2 + (int)psVar22[7] >> 2);
                sVar1 = psVar22[7];
                puVar14[iVar21 + 0x10e] = (char)(psVar22[6] + 1 + sVar1 * 3 >> 2);
                puVar14[iVar21 + 0x10f] = (char)(*psVar23 + 2 + sVar1 * 3 >> 2);
                psVar9 = local_1c;
              }
              else {
                puVar14[iVar21 + 0x100] = (char)*psVar22;
                puVar14[iVar21 + 0x101] = (char)psVar22[1];
                puVar14[iVar21 + 0x102] = (char)psVar22[2];
                puVar14[iVar21 + 0x103] = (char)psVar22[3];
                puVar14[iVar21 + 0x104] = (char)psVar22[4];
                puVar14[iVar21 + 0x105] = (char)psVar22[5];
                puVar14[iVar21 + 0x106] = (char)psVar22[6];
                puVar14[iVar21 + 0x107] = (char)psVar22[7];
              }
              iVar8 = iVar8 + 0x10;
              psVar23 = psVar23 + 8;
              psVar22 = psVar22 + 8;
              iVar21 = iVar21 + 0x20;
            } while (iVar21 != 0);
            iVar10 = local_a0 + 1;
            puVar14 = puVar14 + (int)psVar9 * 8;
            iVar21 = local_24;
            local_54 = psVar23;
            local_50 = iVar8;
            local_44 = psVar22;
          } while (iVar10 < local_a4);
        }
      }
      else if (local_20 == '\x02') {
        iVar10 = 0;
        if (0 < local_34) {
          local_40 = iVar8 << 8;
          local_48 = psVar9;
          local_24 = iVar21;
          do {
            puVar14 = (undefined1 *)0x0;
            local_64 = local_63c + local_40 * iVar10;
            if (0 < local_a4) {
              do {
                if ((local_48 == (short *)0x2) && (local_3c == 2)) {
                  local_98 = 0;
                  local_9c = 7;
                  psVar9 = local_44;
                  local_38 = puVar14;
                  local_30 = iVar10;
                  do {
                    if (local_98 == 0) {
                      sVar1 = *(short *)(local_60 + 0x70);
                      sVar3 = *(short *)(local_74 + 0x7e);
                      sVar2 = *(short *)(local_60 + 0x72);
                    }
                    else {
                      sVar1 = psVar9[-8];
                      sVar2 = psVar9[-7];
                      sVar3 = *(short *)(local_50 + -2);
                    }
                    local_80 = (int)sVar3;
                    local_84 = (int)sVar2;
                    local_90 = sVar1 * 3;
                    if (local_9c == 0) {
                      sVar1 = *local_5c;
                      sVar2 = *(short *)(local_6c + 0xe);
                      sVar3 = local_5c[1];
                    }
                    else {
                      sVar1 = psVar9[8];
                      sVar2 = *(short *)(local_50 + 0x1e);
                      sVar3 = psVar9[9];
                    }
                    local_88 = (int)sVar2;
                    local_8c = (int)sVar3;
                    iVar8 = psVar9[1] * 3 + *psVar9 * 9;
                    iVar21 = *psVar9 * 9 + *(short *)(local_50 + 0xe) * 3;
                    puVar13 = local_64 + local_98;
                    puVar13[1] = (char)(local_90 + iVar8 + 7 + local_84 >> 4);
                    puVar13[0x21] = (char)(iVar8 + sVar1 * 3 + 7 + local_8c >> 4);
                    *puVar13 = (char)(local_90 + iVar21 + 8 + local_80 >> 4);
                    puVar13[0x20] = (char)(iVar21 + sVar1 * 3 + 8 + local_88 >> 4);
                    local_18 = psVar9 + 1;
                    puVar14 = local_64 + local_98 + 2;
                    local_1c = local_5c + 1;
                    iVar8 = local_60 + 2;
                    do {
                      local_78 = iVar8;
                      psVar22 = local_1c;
                      psVar9 = local_18;
                      sVar1 = psVar9[1];
                      sVar2 = *psVar9;
                      if (local_98 == 0) {
                        sVar3 = *(short *)(local_78 + 0x70);
                        sVar4 = *(short *)(local_78 + 0x6e);
                        sVar5 = *(short *)(local_78 + 0x72);
                      }
                      else {
                        sVar3 = psVar9[-8];
                        sVar4 = psVar9[-9];
                        sVar5 = psVar9[-7];
                      }
                      local_88 = (int)sVar5;
                      local_8c = (int)sVar4;
                      if (local_9c == 0) {
                        sVar4 = *psVar22;
                        sVar5 = psVar22[-1];
                        sVar6 = psVar22[1];
                      }
                      else {
                        sVar4 = psVar9[8];
                        sVar5 = psVar9[7];
                        sVar6 = psVar9[9];
                      }
                      local_7c = sVar4 * 3;
                      local_80 = (int)sVar6;
                      local_84 = (int)sVar5;
                      local_18 = psVar9 + 1;
                      iVar8 = psVar9[-1] * 3 + sVar2 * 9;
                      local_1c = psVar22 + 1;
                      *puVar14 = (char)(iVar8 + sVar3 * 3 + 8 + local_8c >> 4);
                      iVar21 = sVar2 * 9 + sVar1 * 3;
                      puVar14[1] = (char)(sVar3 * 3 + iVar21 + 7 + local_88 >> 4);
                      puVar14[0x20] = (char)(iVar8 + local_7c + 8 + local_84 >> 4);
                      puVar14[0x21] = (char)(local_7c + iVar21 + 7 + local_80 >> 4);
                      puVar14 = puVar14 + 2;
                      iVar8 = local_78 + 2;
                    } while ((int)puVar14 < (int)(local_64 + local_98 + 0xe));
                    local_80 = *psVar9 * 3;
                    sVar1 = *local_18;
                    local_7c = *local_54 * 3;
                    if (local_98 == 0) {
                      sVar2 = *(short *)(local_78 + 0x72);
                      sVar3 = *(short *)(local_78 + 0x70);
                      sVar4 = *(short *)(local_70 + 0x70);
                    }
                    else {
                      sVar2 = psVar9[-7];
                      sVar3 = psVar9[-8];
                      sVar4 = local_54[-8];
                    }
                    local_84 = (int)sVar3;
                    local_88 = (int)sVar4;
                    local_94 = sVar2 * 3;
                    iVar8 = local_94;
                    if (local_9c == 0) {
                      sVar2 = *local_1c;
                      sVar3 = *psVar22;
                      sVar4 = *local_68;
                    }
                    else {
                      sVar2 = psVar9[9];
                      sVar3 = psVar9[8];
                      sVar4 = local_54[8];
                    }
                    local_8c = (int)sVar3;
                    local_90 = (int)sVar4;
                    local_a0 = sVar2 * 3;
                    iVar10 = local_80 + sVar1 * 9;
                    local_5c = psVar22 + -6;
                    psVar9 = psVar9 + 2;
                    local_78 = local_78 + 2;
                    local_58 = local_64 + local_98 + 2;
                    local_4c = puVar13;
                    puVar13[0xe] = (char)(iVar10 + local_94 + 8 + local_84 >> 4);
                    iVar21 = local_8c;
                    iVar12 = sVar1 * 9 + local_7c;
                    iVar10 = iVar10 + local_a0;
                    iVar11 = local_a0 + iVar12;
                    puVar13[0xf] = (char)(iVar8 + iVar12 + 7 + local_88 >> 4);
                    iVar8 = iVar11 + 7 + local_90;
                    puVar13[0x2e] = (char)(iVar10 + 8 + iVar21 >> 4);
                    puVar13[0x2f] = (char)(iVar8 >> 4);
                    local_54 = local_54 + 8;
                    local_50 = local_50 + 0x10;
                    local_60 = local_78 + -0xe;
                    local_98 = local_98 + 0x40;
                    local_9c = local_9c + -1;
                  } while (local_9c != -1);
                  local_64 = local_64 + 0x10;
                  local_60 = local_78 + 0x72;
                  local_5c = local_5c + 0x40;
                  local_6c = local_6c + 0x80;
                  local_68 = local_68 + 0x40;
                  local_9c = 0xffffffff;
                  puVar14 = local_38;
                  iVar10 = local_30;
                  local_74 = local_74 + 0x80;
                  local_70 = local_70 + 0x80;
                  local_44 = psVar9;
                }
                else {
                  iVar10 = 0;
                  if (0 < local_34) {
                    iVar11 = 0;
                    iVar8 = local_70;
                    iVar21 = local_74;
                    do {
                      local_64 = local_63c + iVar11;
                      local_38 = (undefined1 *)0x0;
                      if (0 < local_a4) {
                        iVar12 = (int)local_48 << 3;
                        psVar9 = local_68;
                        iVar16 = local_6c;
                        do {
                          puVar14 = (undefined1 *)0x0;
                          if (0 < local_40) {
                            puVar13 = (undefined1 *)(local_3c * 0x20);
                            psVar22 = local_44;
                            do {
                              local_78 = 0;
                              if (0 < iVar12) {
                                do {
                                  sVar1 = *psVar22;
                                  psVar22 = psVar22 + 1;
                                  iVar19 = 0;
                                  if (0 < (int)puVar13) {
                                    do {
                                      iVar20 = 0;
                                      if (0 < (int)local_48) {
                                        uVar18 = (undefined1)sVar1;
                                        if ((int)local_48 < 6) {
                                          puVar15 = local_64 + (int)puVar14 + iVar19 + local_78;
                                        }
                                        else {
                                          puVar15 = local_64 + (int)puVar14 + iVar19 + local_78;
                                          do {
                                            puVar15[iVar20] = uVar18;
                                            puVar15[iVar20 + 1] = uVar18;
                                            puVar15[iVar20 + 2] = uVar18;
                                            puVar15[iVar20 + 3] = uVar18;
                                            puVar15[iVar20 + 4] = uVar18;
                                            iVar20 = iVar20 + 5;
                                          } while (iVar20 <= (int)(local_48 + -3));
                                        }
                                        do {
                                          puVar15[iVar20] = uVar18;
                                          iVar20 = iVar20 + 1;
                                        } while (iVar20 < (int)local_48);
                                      }
                                      iVar19 = iVar19 + 0x20;
                                    } while (iVar19 < (int)puVar13);
                                  }
                                  local_78 = local_78 + (int)local_48;
                                  local_7c = (int)sVar1;
                                  local_58 = puVar14;
                                } while (local_78 < iVar12);
                              }
                              puVar14 = puVar14 + (int)puVar13;
                              local_4c = puVar13;
                              local_44 = psVar22;
                            } while ((int)puVar14 < local_40);
                          }
                          iVar21 = iVar21 + 0x80;
                          iVar8 = iVar8 + 0x80;
                          iVar16 = iVar16 + 0x80;
                          psVar9 = psVar9 + 0x40;
                          local_64 = local_64 + (int)local_48 * 8;
                          local_60 = local_60 + 0x80;
                          local_50 = local_50 + 0x80;
                          local_54 = local_54 + 0x40;
                          local_5c = local_5c + 0x40;
                          local_38 = local_38 + 1;
                          local_84 = iVar11;
                          local_80 = iVar12;
                          local_6c = iVar16;
                          local_68 = psVar9;
                          local_30 = iVar10;
                        } while ((int)local_38 < local_a4);
                      }
                      iVar10 = iVar10 + 1;
                      iVar11 = iVar11 + local_40;
                      puVar14 = local_38;
                      local_74 = iVar21;
                      local_70 = iVar8;
                    } while (iVar10 < local_34);
                  }
                }
                puVar14 = puVar14 + 1;
              } while ((int)puVar14 < local_a4);
            }
            iVar10 = iVar10 + 1;
            iVar21 = local_24;
          } while (iVar10 < local_34);
        }
      }
      else {
        local_84 = 0;
        if (0 < local_34) {
          iVar10 = iVar8 * 0x100;
          iVar11 = 0;
          psVar22 = local_44;
          do {
            iVar12 = 0;
            local_38 = local_63c + iVar11;
            if (0 < local_a4) {
              puVar14 = (undefined1 *)((int)psVar9 << 3);
              do {
                iVar16 = 0;
                if (0 < iVar10) {
                  iVar19 = iVar8 * 0x20;
                  do {
                    local_4c = (undefined1 *)0x0;
                    if (0 < (int)puVar14) {
                      do {
                        sVar1 = *psVar22;
                        psVar22 = psVar22 + 1;
                        iVar20 = 0;
                        if (0 < iVar19) {
                          do {
                            iVar17 = 0;
                            if (0 < (int)psVar9) {
                              uVar18 = (undefined1)sVar1;
                              if ((int)psVar9 < 6) {
                                puVar13 = local_38 + iVar16 + (int)local_4c + iVar20;
                              }
                              else {
                                puVar13 = local_38 + iVar16 + (int)local_4c + iVar20;
                                do {
                                  puVar13[iVar17] = uVar18;
                                  puVar13[iVar17 + 1] = uVar18;
                                  puVar13[iVar17 + 2] = uVar18;
                                  puVar13[iVar17 + 3] = uVar18;
                                  puVar13[iVar17 + 4] = uVar18;
                                  iVar17 = iVar17 + 5;
                                  local_48 = psVar9;
                                } while (iVar17 <= (int)(psVar9 + -3));
                              }
                              do {
                                puVar13[iVar17] = uVar18;
                                iVar17 = iVar17 + 1;
                              } while (iVar17 < (int)psVar9);
                            }
                            iVar20 = iVar20 + 0x20;
                          } while (iVar20 < iVar19);
                        }
                        local_4c = local_4c + (int)psVar9;
                        local_58 = (undefined1 *)(int)sVar1;
                        local_40 = iVar16;
                      } while ((int)local_4c < (int)puVar14);
                    }
                    iVar16 = iVar16 + iVar19;
                    local_7c = iVar12;
                    local_30 = iVar19;
                  } while (iVar16 < iVar10);
                }
                iVar12 = iVar12 + 1;
                local_38 = local_38 + (int)psVar9 * 8;
                local_80 = iVar11;
                local_64 = puVar14;
              } while (iVar12 < local_a4);
            }
            local_84 = local_84 + 1;
            iVar11 = iVar11 + iVar10;
            local_78 = iVar10;
            local_44 = psVar22;
            local_24 = iVar21;
          } while (local_84 < local_34);
        }
      }
      puVar14 = local_63c;
      FUN_600045c0((int)param_1,local_b4,iVar21,local_28,(int)puVar14);
      iVar8 = *(int *)(param_1 + 0x1a);
      if ((iVar8 == 2) && (*(int *)(param_1 + 0x2c) == 1)) {
        local_28 = local_28 + -1;
      }
      else {
        local_28 = local_28 + 1;
      }
      iVar21 = iVar21 + 1;
    }
    if ((*(int *)(param_1 + 0x3a) != 0) &&
       (iVar21 = *(int *)(param_1 + 0x2a),
       *(int *)(param_1 + 0x2a) + -1 != *(int *)(param_1 + 0x1c10))) {
      iVar21 = iVar10;
    }
    if (((iVar8 != 0xff) || (*(int *)(param_1 + 0x2c) != 0xff)) &&
       (iVar8 = local_28, iVar21 < iVar10)) {
      do {
        FUN_600045c0((int)param_1,local_b4,iVar21,iVar8,(int)puVar14);
        if ((*(int *)(param_1 + 0x1a) == 2) && (*(int *)(param_1 + 0x2c) == 1)) {
          iVar8 = iVar8 + -1;
        }
        else {
          iVar8 = iVar8 + 1;
        }
        iVar21 = iVar21 + 1;
      } while (iVar21 < *(int *)(param_1 + 0x18));
    }
  }
  return;
}



/* ===== 600140d0  FUN_600140d0  size=1204 ===== */

void __cdecl FUN_600140d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 local_1c0 [196];
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar2 = 0;
  if (0 < param_4) {
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_38 = 0;
    do {
      local_28 = 0;
      if (0 < param_3) {
        local_18 = param_1;
        iVar2 = local_34;
        iVar5 = local_2c;
        do {
          local_28 = local_28 + 1;
          iVar3 = (int)(short)(ushort)*(byte *)(iVar2 + 1 + local_18);
          local_24 = (int)(short)(ushort)*(byte *)(iVar2 + local_18);
          local_20 = iVar3 * -0x6b;
          iVar4 = (int)(short)(ushort)*(byte *)(iVar2 + 2 + local_18);
          local_1c = iVar2 + 3;
          local_1c0[iVar5] =
               (short)((uint)((short)(ushort)*(byte *)(iVar2 + local_18) * 0x4d + iVar3 * 0x96 +
                              -0x7f80 + iVar4 * 0x1d) >> 8);
          local_14 = param_3;
          local_1c0[iVar5 + 0x40] =
               (short)((uint)(local_24 * -0x2b + iVar3 * -0x55 + 0x80 + iVar4 * 0x80) >> 8);
          local_1c0[iVar5 + 0x80] =
               (short)((uint)(local_24 * 0x80 + local_20 + 0x80 + iVar4 * -0x15) >> 8);
          iVar5 = iVar5 + 1;
          iVar2 = local_1c;
        } while (local_28 < local_14);
      }
      iVar2 = local_38;
      if (local_28 < 8) {
        iVar5 = param_3 + -1;
        puVar1 = local_1c0 + local_28 + local_2c;
        do {
          local_28 = local_28 + 1;
          *puVar1 = *(undefined2 *)((int)local_1c0 + iVar5 * 2 + iVar2);
          puVar1[0x40] = *(undefined2 *)((int)local_1c0 + iVar5 * 2 + iVar2 + 0x80);
          puVar1[0x80] = *(undefined2 *)((int)local_1c0 + iVar5 * 2 + iVar2 + 0x100);
          puVar1 = puVar1 + 1;
        } while (local_28 < 8);
      }
      local_34 = local_34 + param_2;
      local_38 = local_38 + 0x10;
      iVar2 = local_30 + 1;
      local_2c = local_2c + 8;
      local_30 = iVar2;
    } while (iVar2 < param_4);
  }
  if (iVar2 < 8) {
    puVar1 = local_1c0 + iVar2 * 8;
    do {
      *puVar1 = puVar1[-8];
      puVar1[0x40] = puVar1[0x38];
      iVar2 = iVar2 + 1;
      puVar1[0x80] = puVar1[0x78];
      puVar1[1] = puVar1[-7];
      puVar1[0x41] = puVar1[0x39];
      puVar1[0x81] = puVar1[0x79];
      puVar1[2] = puVar1[-6];
      puVar1[0x42] = puVar1[0x3a];
      puVar1[0x82] = puVar1[0x7a];
      puVar1[3] = puVar1[-5];
      puVar1[0x43] = puVar1[0x3b];
      puVar1[0x83] = puVar1[0x7b];
      puVar1[4] = puVar1[-4];
      puVar1[0x44] = puVar1[0x3c];
      puVar1[0x84] = puVar1[0x7c];
      puVar1[5] = puVar1[-3];
      puVar1[0x45] = puVar1[0x3d];
      puVar1[0x85] = puVar1[0x7d];
      puVar1[6] = puVar1[-2];
      puVar1[0x46] = puVar1[0x3e];
      puVar1[0x86] = puVar1[0x7e];
      puVar1[7] = puVar1[-1];
      puVar1[0x47] = puVar1[0x3f];
      puVar1[0x87] = puVar1[0x7f];
      puVar1 = puVar1 + 8;
    } while (iVar2 < 8);
  }
  iVar2 = -0x40;
  do {
    *(undefined2 *)(param_5 + 0x80 + iVar2 * 2) = local_1c0[iVar2 + 0x40];
    *(undefined2 *)(param_5 + 0x100 + iVar2 * 2) = local_1c0[iVar2 + 0x80];
    *(undefined2 *)(param_5 + 0x180 + iVar2 * 2) = local_1c0[iVar2 + 0xc0];
    *(undefined2 *)(param_5 + 0x82 + iVar2 * 2) = local_1c0[iVar2 + 0x41];
    *(undefined2 *)(param_5 + 0x102 + iVar2 * 2) = local_1c0[iVar2 + 0x81];
    *(undefined2 *)(param_5 + 0x182 + iVar2 * 2) = local_1c0[iVar2 + 0xc1];
    *(undefined2 *)(param_5 + 0x84 + iVar2 * 2) = local_1c0[iVar2 + 0x42];
    *(undefined2 *)(param_5 + 0x104 + iVar2 * 2) = local_1c0[iVar2 + 0x82];
    *(undefined2 *)(param_5 + 0x184 + iVar2 * 2) = local_1c0[iVar2 + 0xc2];
    *(undefined2 *)(param_5 + 0x86 + iVar2 * 2) = local_1c0[iVar2 + 0x43];
    *(undefined2 *)(param_5 + 0x106 + iVar2 * 2) = local_1c0[iVar2 + 0x83];
    *(undefined2 *)(param_5 + 0x186 + iVar2 * 2) = local_1c0[iVar2 + 0xc3];
    *(undefined2 *)(param_5 + 0x88 + iVar2 * 2) = local_1c0[iVar2 + 0x44];
    *(undefined2 *)(param_5 + 0x108 + iVar2 * 2) = local_1c0[iVar2 + 0x84];
    *(undefined2 *)(param_5 + 0x188 + iVar2 * 2) = *(undefined2 *)((int)&local_38 + iVar2 * 2);
    *(undefined2 *)(param_5 + 0x8a + iVar2 * 2) = local_1c0[iVar2 + 0x45];
    *(undefined2 *)(param_5 + 0x10a + iVar2 * 2) = local_1c0[iVar2 + 0x85];
    *(undefined2 *)(param_5 + 0x18a + iVar2 * 2) = *(undefined2 *)((int)&local_38 + iVar2 * 2 + 2);
    *(undefined2 *)(param_5 + 0x8c + iVar2 * 2) = local_1c0[iVar2 + 0x46];
    *(undefined2 *)(param_5 + 0x10c + iVar2 * 2) = local_1c0[iVar2 + 0x86];
    *(undefined2 *)(param_5 + 0x18c + iVar2 * 2) = *(undefined2 *)((int)&local_34 + iVar2 * 2);
    *(undefined2 *)(param_5 + 0x8e + iVar2 * 2) = local_1c0[iVar2 + 0x47];
    *(undefined2 *)(param_5 + 0x10e + iVar2 * 2) = local_1c0[iVar2 + 0x87];
    *(undefined2 *)(param_5 + 0x18e + iVar2 * 2) = *(undefined2 *)((int)&local_34 + iVar2 * 2 + 2);
    iVar2 = iVar2 + 8;
  } while (iVar2 != 0);
  return;
}



/* ===== 60014a80  FUN_60014a80  size=1220 ===== */

void __cdecl FUN_60014a80(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 local_1c0 [200];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_28 = 0;
  if (0 < param_4) {
    local_2c = 0;
    local_24 = 0;
    local_30 = 0;
    do {
      local_1c = 0;
      if (0 < param_3) {
        iVar1 = local_2c;
        iVar4 = local_24;
        do {
          local_18 = (int)(short)(ushort)*(byte *)(iVar1 + 2 + param_1);
          local_20 = iVar1 + 3;
          iVar3 = (int)(short)(ushort)*(byte *)(iVar1 + param_1);
          local_1c = local_1c + 1;
          iVar1 = (int)(short)(ushort)*(byte *)(iVar1 + 1 + param_1);
          local_14 = iVar3 * -0x15;
          local_1c0[iVar4] =
               (short)((uint)(iVar3 * 0x1d + iVar1 * 0x96 + -0x7f80 + local_18 * 0x4d) >> 8);
          local_1c0[iVar4 + 0x40] =
               (short)((uint)(iVar3 * 0x80 + iVar1 * -0x55 + 0x80 + local_18 * -0x2b) >> 8);
          local_1c0[iVar4 + 0x80] =
               (short)((uint)(local_14 + iVar1 * -0x6b + 0x80 + local_18 * 0x80) >> 8);
          iVar4 = iVar4 + 1;
          iVar1 = local_20;
        } while (local_1c < param_3);
      }
      iVar1 = local_30;
      if (local_1c < 8) {
        puVar2 = local_1c0 + local_24 + local_1c;
        iVar4 = param_3 + -1;
        do {
          local_1c = local_1c + 1;
          *puVar2 = *(undefined2 *)((int)local_1c0 + iVar4 * 2 + iVar1);
          puVar2[0x40] = *(undefined2 *)((int)local_1c0 + iVar4 * 2 + iVar1 + 0x80);
          puVar2[0x80] = *(undefined2 *)((int)local_1c0 + iVar4 * 2 + iVar1 + 0x100);
          puVar2 = puVar2 + 1;
        } while (local_1c < 8);
      }
      local_2c = local_2c + param_2;
      local_24 = local_24 + 8;
      local_28 = local_28 + 1;
      local_30 = local_30 + 0x10;
    } while (local_28 < param_4);
  }
  if (local_28 < 8) {
    puVar2 = local_1c0 + local_28 * 8;
    iVar1 = local_28;
    do {
      *puVar2 = puVar2[-8];
      puVar2[0x40] = puVar2[0x38];
      iVar1 = iVar1 + 1;
      puVar2[0x80] = puVar2[0x78];
      puVar2[1] = puVar2[-7];
      puVar2[0x41] = puVar2[0x39];
      puVar2[0x81] = puVar2[0x79];
      puVar2[2] = puVar2[-6];
      puVar2[0x42] = puVar2[0x3a];
      puVar2[0x82] = puVar2[0x7a];
      puVar2[3] = puVar2[-5];
      puVar2[0x43] = puVar2[0x3b];
      puVar2[0x83] = puVar2[0x7b];
      puVar2[4] = puVar2[-4];
      puVar2[0x44] = puVar2[0x3c];
      puVar2[0x84] = puVar2[0x7c];
      puVar2[5] = puVar2[-3];
      puVar2[0x45] = puVar2[0x3d];
      puVar2[0x85] = puVar2[0x7d];
      puVar2[6] = puVar2[-2];
      puVar2[0x46] = puVar2[0x3e];
      puVar2[0x86] = puVar2[0x7e];
      puVar2[7] = puVar2[-1];
      puVar2[0x47] = puVar2[0x3f];
      puVar2[0x87] = puVar2[0x7f];
      puVar2 = puVar2 + 8;
    } while (iVar1 < 8);
  }
  iVar1 = -0x40;
  do {
    *(undefined2 *)(param_5 + 0x80 + iVar1 * 2) = local_1c0[iVar1 + 0x40];
    *(undefined2 *)(param_5 + 0x100 + iVar1 * 2) = local_1c0[iVar1 + 0x80];
    *(undefined2 *)(param_5 + 0x180 + iVar1 * 2) = local_1c0[iVar1 + 0xc0];
    *(undefined2 *)(param_5 + 0x82 + iVar1 * 2) = local_1c0[iVar1 + 0x41];
    *(undefined2 *)(param_5 + 0x102 + iVar1 * 2) = local_1c0[iVar1 + 0x81];
    *(undefined2 *)(param_5 + 0x182 + iVar1 * 2) = local_1c0[iVar1 + 0xc1];
    *(undefined2 *)(param_5 + 0x84 + iVar1 * 2) = local_1c0[iVar1 + 0x42];
    *(undefined2 *)(param_5 + 0x104 + iVar1 * 2) = local_1c0[iVar1 + 0x82];
    *(undefined2 *)(param_5 + 0x184 + iVar1 * 2) = local_1c0[iVar1 + 0xc2];
    *(undefined2 *)(param_5 + 0x86 + iVar1 * 2) = local_1c0[iVar1 + 0x43];
    *(undefined2 *)(param_5 + 0x106 + iVar1 * 2) = local_1c0[iVar1 + 0x83];
    *(undefined2 *)(param_5 + 0x186 + iVar1 * 2) = local_1c0[iVar1 + 0xc3];
    *(undefined2 *)(param_5 + 0x88 + iVar1 * 2) = local_1c0[iVar1 + 0x44];
    *(undefined2 *)(param_5 + 0x108 + iVar1 * 2) = local_1c0[iVar1 + 0x84];
    *(undefined2 *)(param_5 + 0x188 + iVar1 * 2) = local_1c0[iVar1 + 0xc4];
    *(undefined2 *)(param_5 + 0x8a + iVar1 * 2) = local_1c0[iVar1 + 0x45];
    *(undefined2 *)(param_5 + 0x10a + iVar1 * 2) = local_1c0[iVar1 + 0x85];
    *(undefined2 *)(param_5 + 0x18a + iVar1 * 2) = local_1c0[iVar1 + 0xc5];
    *(undefined2 *)(param_5 + 0x8c + iVar1 * 2) = local_1c0[iVar1 + 0x46];
    *(undefined2 *)(param_5 + 0x10c + iVar1 * 2) = local_1c0[iVar1 + 0x86];
    *(undefined2 *)(param_5 + 0x18c + iVar1 * 2) = local_1c0[iVar1 + 0xc6];
    *(undefined2 *)(param_5 + 0x8e + iVar1 * 2) = local_1c0[iVar1 + 0x47];
    *(undefined2 *)(param_5 + 0x10e + iVar1 * 2) = local_1c0[iVar1 + 0x87];
    *(undefined2 *)(param_5 + 0x18e + iVar1 * 2) = local_1c0[iVar1 + 199];
    iVar1 = iVar1 + 8;
  } while (iVar1 != 0);
  return;
}



/* ===== 60015440  FUN_60015440  size=1374 ===== */

void __cdecl FUN_60015440(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined2 local_680 [16];
  undefined1 local_660 [480];
  undefined2 local_480 [256];
  undefined2 local_280 [290];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar8 = 0;
  if (0 < param_4) {
    local_30 = 0;
    local_38 = 0;
    local_34 = 0;
    local_3c = 0;
    do {
      local_28 = 0;
      if (0 < param_3) {
        local_18 = param_1;
        iVar8 = local_38;
        iVar12 = local_30;
        do {
          local_28 = local_28 + 1;
          iVar9 = (int)(short)(ushort)*(byte *)(iVar8 + 1 + local_18);
          local_24 = (int)(short)(ushort)*(byte *)(iVar8 + local_18);
          local_20 = iVar9 * -0x6b;
          iVar10 = (int)(short)(ushort)*(byte *)(iVar8 + 2 + local_18);
          local_1c = iVar8 + 3;
          local_680[iVar12] =
               (short)((uint)((short)(ushort)*(byte *)(iVar8 + local_18) * 0x4d + iVar9 * 0x96 +
                              -0x7f80 + iVar10 * 0x1d) >> 8);
          local_14 = param_3;
          local_480[iVar12] =
               (short)((uint)(local_24 * -0x2b + iVar9 * -0x55 + 0x80 + iVar10 * 0x80) >> 8);
          local_280[iVar12] =
               (short)((uint)(local_24 * 0x80 + local_20 + 0x80 + iVar10 * -0x15) >> 8);
          iVar12 = iVar12 + 1;
          iVar8 = local_1c;
        } while (local_28 < local_14);
      }
      iVar8 = local_3c;
      if (local_28 < 0x10) {
        iVar12 = param_3 + -1;
        puVar6 = local_680 + local_28 + local_30;
        do {
          local_28 = local_28 + 1;
          *puVar6 = *(undefined2 *)((int)local_680 + iVar12 * 2 + iVar8);
          puVar6[0x100] = *(undefined2 *)((int)local_480 + iVar12 * 2 + iVar8);
          puVar6[0x200] = *(undefined2 *)((int)local_280 + iVar12 * 2 + iVar8);
          puVar6 = puVar6 + 1;
        } while (local_28 < 0x10);
      }
      local_38 = local_38 + param_2;
      local_3c = local_3c + 0x20;
      iVar8 = local_34 + 1;
      local_30 = local_30 + 0x10;
      local_34 = iVar8;
    } while (iVar8 < param_4);
  }
  if (iVar8 < 0x10) {
    puVar6 = local_680 + iVar8 * 0x10;
    do {
      *puVar6 = puVar6[-0x10];
      puVar6[0x100] = puVar6[0xf0];
      iVar8 = iVar8 + 1;
      puVar6[0x200] = puVar6[0x1f0];
      puVar6[1] = puVar6[-0xf];
      puVar6[0x101] = puVar6[0xf1];
      puVar6[0x201] = puVar6[0x1f1];
      puVar6[2] = puVar6[-0xe];
      puVar6[0x102] = puVar6[0xf2];
      puVar6[0x202] = puVar6[0x1f2];
      puVar6[3] = puVar6[-0xd];
      puVar6[0x103] = puVar6[0xf3];
      puVar6[0x203] = puVar6[499];
      puVar6[4] = puVar6[-0xc];
      puVar6[0x104] = puVar6[0xf4];
      puVar6[0x204] = puVar6[500];
      puVar6[5] = puVar6[-0xb];
      puVar6[0x105] = puVar6[0xf5];
      puVar6[0x205] = puVar6[0x1f5];
      puVar6[6] = puVar6[-10];
      puVar6[0x106] = puVar6[0xf6];
      puVar6[0x206] = puVar6[0x1f6];
      puVar6[7] = puVar6[-9];
      puVar6[0x107] = puVar6[0xf7];
      puVar6[0x207] = puVar6[0x1f7];
      puVar6[8] = puVar6[-8];
      puVar6[0x108] = puVar6[0xf8];
      puVar6[0x208] = puVar6[0x1f8];
      puVar6[9] = puVar6[-7];
      puVar6[0x109] = puVar6[0xf9];
      puVar6[0x209] = puVar6[0x1f9];
      puVar6[10] = puVar6[-6];
      puVar6[0x10a] = puVar6[0xfa];
      puVar6[0x20a] = puVar6[0x1fa];
      puVar6[0xb] = puVar6[-5];
      puVar6[0x10b] = puVar6[0xfb];
      puVar6[0x20b] = puVar6[0x1fb];
      puVar6[0xc] = puVar6[-4];
      puVar6[0x10c] = puVar6[0xfc];
      puVar6[0x20c] = puVar6[0x1fc];
      puVar6[0xd] = puVar6[-3];
      puVar6[0x10d] = puVar6[0xfd];
      puVar6[0x20d] = puVar6[0x1fd];
      puVar6[0xe] = puVar6[-2];
      puVar6[0x10e] = puVar6[0xfe];
      puVar6[0x20e] = puVar6[0x1fe];
      puVar6[0xf] = puVar6[-1];
      puVar6[0x10f] = puVar6[0xff];
      puVar6[0x20f] = puVar6[0x1ff];
      puVar6 = puVar6 + 0x10;
    } while (iVar8 < 0x10);
  }
  iVar9 = 0;
  iVar12 = 0;
  iVar8 = 0;
  do {
    puVar6 = local_680 + iVar12;
    puVar7 = (undefined2 *)(param_5 + iVar9 * 2);
    puVar11 = local_680 + iVar8;
    do {
      *puVar7 = *puVar6;
      puVar7[0x40] = puVar6[8];
      puVar7[0x80] = puVar6[0x80];
      puVar1 = puVar6 + 0x88;
      puVar6 = puVar6 + 1;
      puVar7[0xc0] = *puVar1;
      puVar7[0x100] =
           (short)((int)(short)puVar11[0x100] + (int)(short)puVar11[0x101] +
                   (int)(short)puVar11[0x110] + 2 + (int)(short)puVar11[0x111] >> 2);
      psVar2 = puVar11 + 0x200;
      psVar3 = puVar11 + 0x201;
      psVar4 = puVar11 + 0x210;
      psVar5 = puVar11 + 0x211;
      puVar11 = puVar11 + 2;
      puVar7[0x140] = (short)((int)*psVar2 + (int)*psVar3 + (int)*psVar4 + 2 + (int)*psVar5 >> 2);
      puVar7 = puVar7 + 1;
    } while ((int)puVar11 < (int)(local_660 + iVar8 * 2));
    iVar8 = iVar8 + 0x20;
    iVar12 = iVar12 + 0x10;
    iVar9 = iVar9 + 8;
  } while (iVar8 < 0x100);
  return;
}



/* ===== 600159a0  FUN_600159a0  size=2627 ===== */

void __cdecl
FUN_600159a0(byte *param_1,int param_2,undefined2 *param_3,undefined2 *param_4,undefined2 *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte *pbVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int local_2c;
  undefined2 *local_1c;
  undefined2 *local_18;
  
  local_2c = -8;
  local_1c = param_5;
  local_18 = param_4;
  do {
    *param_3 = (short)((uint)*param_1 * 0x4d + (uint)param_1[1] * 0x96 + -0x7f80 +
                       (uint)param_1[2] * 0x1d >> 8);
    param_3[1] = (short)((uint)param_1[3] * 0x4d + (uint)param_1[4] * 0x96 + -0x7f80 +
                         (uint)param_1[5] * 0x1d >> 8);
    param_3[2] = (short)((uint)param_1[6] * 0x4d + (uint)param_1[7] * 0x96 + -0x7f80 +
                         (uint)param_1[8] * 0x1d >> 8);
    param_3[3] = (short)((uint)param_1[9] * 0x4d + (uint)param_1[10] * 0x96 + -0x7f80 +
                         (uint)param_1[0xb] * 0x1d >> 8);
    param_3[4] = (short)((uint)param_1[0xc] * 0x4d + (uint)param_1[0xd] * 0x96 + -0x7f80 +
                         (uint)param_1[0xe] * 0x1d >> 8);
    param_3[5] = (short)((uint)param_1[0xf] * 0x4d + (uint)param_1[0x10] * 0x96 + -0x7f80 +
                         (uint)param_1[0x11] * 0x1d >> 8);
    param_3[6] = (short)((uint)param_1[0x12] * 0x4d + (uint)param_1[0x13] * 0x96 + -0x7f80 +
                         (uint)param_1[0x14] * 0x1d >> 8);
    param_3[7] = (short)((uint)param_1[0x15] * 0x4d + (uint)param_1[0x16] * 0x96 + -0x7f80 +
                         (uint)param_1[0x17] * 0x1d >> 8);
    param_3[0x40] =
         (short)((uint)param_1[0x18] * 0x4d + (uint)param_1[0x19] * 0x96 + -0x7f80 +
                 (uint)param_1[0x1a] * 0x1d >> 8);
    param_3[0x41] =
         (short)((uint)param_1[0x1b] * 0x4d + (uint)param_1[0x1c] * 0x96 + -0x7f80 +
                 (uint)param_1[0x1d] * 0x1d >> 8);
    param_3[0x42] =
         (short)((uint)param_1[0x1e] * 0x4d + (uint)param_1[0x1f] * 0x96 + -0x7f80 +
                 (uint)param_1[0x20] * 0x1d >> 8);
    param_3[0x43] =
         (short)((uint)param_1[0x21] * 0x4d + (uint)param_1[0x22] * 0x96 + -0x7f80 +
                 (uint)param_1[0x23] * 0x1d >> 8);
    param_3[0x44] =
         (short)((uint)param_1[0x24] * 0x4d + (uint)param_1[0x25] * 0x96 + -0x7f80 +
                 (uint)param_1[0x26] * 0x1d >> 8);
    param_3[0x45] =
         (short)((uint)param_1[0x27] * 0x4d + (uint)param_1[0x28] * 0x96 + -0x7f80 +
                 (uint)param_1[0x29] * 0x1d >> 8);
    param_3[0x46] =
         (short)((uint)param_1[0x2a] * 0x4d + (uint)param_1[0x2b] * 0x96 + -0x7f80 +
                 (uint)param_1[0x2c] * 0x1d >> 8);
    param_3[0x47] =
         (short)((uint)param_1[0x2d] * 0x4d + (uint)param_1[0x2e] * 0x96 + -0x7f80 +
                 (uint)param_1[0x2f] * 0x1d >> 8);
    bVar1 = *param_1;
    bVar2 = param_1[3];
    bVar3 = param_1[1];
    bVar4 = param_1[4];
    bVar5 = param_1[2];
    bVar6 = param_1[5];
    bVar7 = param_1[6];
    bVar8 = param_1[9];
    bVar9 = param_1[7];
    bVar10 = param_1[10];
    bVar11 = param_1[8];
    bVar12 = param_1[0xb];
    bVar13 = param_1[0xc];
    bVar14 = param_1[0xf];
    bVar15 = param_1[0xd];
    bVar16 = param_1[0x10];
    bVar17 = param_1[0xe];
    bVar18 = param_1[0x11];
    bVar19 = param_1[0x12];
    bVar20 = param_1[0x15];
    bVar21 = param_1[0x13];
    pbVar49 = param_1 + param_2;
    bVar22 = param_1[0x16];
    bVar23 = param_1[0x14];
    bVar24 = param_1[0x17];
    bVar25 = param_1[0x18];
    bVar26 = param_1[0x1b];
    bVar27 = param_1[0x19];
    bVar28 = param_1[0x1c];
    bVar29 = param_1[0x1a];
    bVar30 = param_1[0x1d];
    bVar31 = param_1[0x1e];
    bVar32 = param_1[0x21];
    bVar33 = param_1[0x1f];
    bVar34 = param_1[0x22];
    bVar35 = param_1[0x20];
    bVar36 = param_1[0x23];
    bVar37 = param_1[0x24];
    bVar38 = param_1[0x27];
    bVar39 = param_1[0x25];
    bVar40 = param_1[0x28];
    bVar41 = param_1[0x26];
    bVar42 = param_1[0x29];
    bVar43 = param_1[0x2a];
    bVar44 = param_1[0x2d];
    bVar45 = param_1[0x2b];
    bVar46 = param_1[0x2e];
    bVar47 = param_1[0x2c];
    bVar48 = param_1[0x2f];
    param_3[8] = (short)((uint)*pbVar49 * 0x4d + (uint)pbVar49[1] * 0x96 + -0x7f80 +
                         (uint)pbVar49[2] * 0x1d >> 8);
    param_3[9] = (short)((uint)pbVar49[3] * 0x4d + (uint)pbVar49[4] * 0x96 + -0x7f80 +
                         (uint)pbVar49[5] * 0x1d >> 8);
    param_3[10] = (short)((uint)pbVar49[6] * 0x4d + (uint)pbVar49[7] * 0x96 + -0x7f80 +
                          (uint)pbVar49[8] * 0x1d >> 8);
    param_3[0xb] = (short)((uint)pbVar49[9] * 0x4d + (uint)pbVar49[10] * 0x96 + -0x7f80 +
                           (uint)pbVar49[0xb] * 0x1d >> 8);
    param_3[0xc] = (short)((uint)pbVar49[0xc] * 0x4d + (uint)pbVar49[0xd] * 0x96 + -0x7f80 +
                           (uint)pbVar49[0xe] * 0x1d >> 8);
    param_3[0xd] = (short)((uint)pbVar49[0xf] * 0x4d + (uint)pbVar49[0x10] * 0x96 + -0x7f80 +
                           (uint)pbVar49[0x11] * 0x1d >> 8);
    param_3[0xe] = (short)((uint)pbVar49[0x12] * 0x4d + (uint)pbVar49[0x13] * 0x96 + -0x7f80 +
                           (uint)pbVar49[0x14] * 0x1d >> 8);
    param_3[0xf] = (short)((uint)pbVar49[0x15] * 0x4d + (uint)pbVar49[0x16] * 0x96 + -0x7f80 +
                           (uint)pbVar49[0x17] * 0x1d >> 8);
    param_3[0x48] =
         (short)((uint)pbVar49[0x18] * 0x4d + (uint)pbVar49[0x19] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x1a] * 0x1d >> 8);
    param_3[0x49] =
         (short)((uint)pbVar49[0x1b] * 0x4d + (uint)pbVar49[0x1c] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x1d] * 0x1d >> 8);
    param_3[0x4a] =
         (short)((uint)pbVar49[0x1e] * 0x4d + (uint)pbVar49[0x1f] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x20] * 0x1d >> 8);
    param_3[0x4b] =
         (short)((uint)pbVar49[0x21] * 0x4d + (uint)pbVar49[0x22] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x23] * 0x1d >> 8);
    param_3[0x4c] =
         (short)((uint)pbVar49[0x24] * 0x4d + (uint)pbVar49[0x25] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x26] * 0x1d >> 8);
    param_3[0x4d] =
         (short)((uint)pbVar49[0x27] * 0x4d + (uint)pbVar49[0x28] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x29] * 0x1d >> 8);
    param_3[0x4e] =
         (short)((uint)pbVar49[0x2a] * 0x4d + (uint)pbVar49[0x2b] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x2c] * 0x1d >> 8);
    param_3[0x4f] =
         (short)((uint)pbVar49[0x2d] * 0x4d + (uint)pbVar49[0x2e] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x2f] * 0x1d >> 8);
    iVar50 = (uint)*pbVar49 + (uint)bVar1 + (uint)bVar2 + (uint)pbVar49[3];
    iVar52 = (uint)pbVar49[1] + (uint)bVar3 + (uint)bVar4 + (uint)pbVar49[4];
    iVar51 = (uint)pbVar49[2] + (uint)bVar5 + (uint)bVar6 + (uint)pbVar49[5];
    *local_18 = (short)(iVar50 * -0x2b + iVar52 * -0x55 + 0x200 + iVar51 * 0x80 >> 10);
    *local_1c = (short)(iVar50 * 0x80 + iVar52 * -0x6b + 0x200 + iVar51 * -0x15 >> 10);
    iVar50 = (uint)pbVar49[6] + (uint)bVar7 + (uint)bVar8 + (uint)pbVar49[9];
    iVar51 = (uint)pbVar49[7] + (uint)bVar9 + (uint)bVar10 + (uint)pbVar49[10];
    iVar52 = (uint)pbVar49[8] + (uint)bVar11 + (uint)bVar12 + (uint)pbVar49[0xb];
    local_18[1] = (short)(iVar50 * -0x2b + iVar51 * -0x55 + 0x200 + iVar52 * 0x80 >> 10);
    local_1c[1] = (short)(iVar50 * 0x80 + iVar51 * -0x6b + 0x200 + iVar52 * -0x15 >> 10);
    iVar50 = (uint)pbVar49[0xc] + (uint)bVar13 + (uint)bVar14 + (uint)pbVar49[0xf];
    iVar51 = (uint)pbVar49[0xd] + (uint)bVar15 + (uint)bVar16 + (uint)pbVar49[0x10];
    iVar52 = (uint)pbVar49[0xe] + (uint)bVar17 + (uint)bVar18 + (uint)pbVar49[0x11];
    local_18[2] = (short)(iVar50 * -0x2b + iVar51 * -0x55 + 0x200 + iVar52 * 0x80 >> 10);
    local_1c[2] = (short)(iVar50 * 0x80 + iVar51 * -0x6b + 0x200 + iVar52 * -0x15 >> 10);
    iVar51 = (uint)pbVar49[0x12] + (uint)bVar19 + (uint)bVar20 + (uint)pbVar49[0x15];
    iVar52 = (uint)pbVar49[0x13] + (uint)bVar21 + (uint)bVar22 + (uint)pbVar49[0x16];
    iVar50 = (uint)pbVar49[0x14] + (uint)bVar23 + (uint)bVar24 + (uint)pbVar49[0x17];
    local_18[3] = (short)(iVar51 * -0x2b + iVar52 * -0x55 + 0x200 + iVar50 * 0x80 >> 10);
    local_1c[3] = (short)(iVar51 * 0x80 + iVar52 * -0x6b + 0x200 + iVar50 * -0x15 >> 10);
    iVar50 = (uint)pbVar49[0x18] + (uint)bVar25 + (uint)bVar26 + (uint)pbVar49[0x1b];
    iVar51 = (uint)pbVar49[0x19] + (uint)bVar27 + (uint)bVar28 + (uint)pbVar49[0x1c];
    iVar52 = (uint)pbVar49[0x1a] + (uint)bVar29 + (uint)bVar30 + (uint)pbVar49[0x1d];
    local_18[4] = (short)(iVar50 * -0x2b + iVar51 * -0x55 + 0x200 + iVar52 * 0x80 >> 10);
    local_1c[4] = (short)(iVar50 * 0x80 + iVar51 * -0x6b + 0x200 + iVar52 * -0x15 >> 10);
    iVar50 = (uint)pbVar49[0x1e] + (uint)bVar31 + (uint)bVar32 + (uint)pbVar49[0x21];
    iVar51 = (uint)pbVar49[0x1f] + (uint)bVar33 + (uint)bVar34 + (uint)pbVar49[0x22];
    iVar52 = (uint)pbVar49[0x20] + (uint)bVar35 + (uint)bVar36 + (uint)pbVar49[0x23];
    local_18[5] = (short)(iVar50 * -0x2b + iVar51 * -0x55 + 0x200 + iVar52 * 0x80 >> 10);
    local_1c[5] = (short)(iVar50 * 0x80 + iVar51 * -0x6b + 0x200 + iVar52 * -0x15 >> 10);
    iVar50 = (uint)pbVar49[0x25] + (uint)bVar39 + (uint)bVar40 + (uint)pbVar49[0x28];
    iVar52 = (uint)pbVar49[0x24] + (uint)bVar37 + (uint)bVar38 + (uint)pbVar49[0x27];
    param_3 = param_3 + 0x10;
    iVar51 = (uint)pbVar49[0x26] + (uint)bVar41 + (uint)bVar42 + (uint)pbVar49[0x29];
    local_18[6] = (short)(iVar52 * -0x2b + iVar50 * -0x55 + 0x200 + iVar51 * 0x80 >> 10);
    local_1c[6] = (short)(iVar52 * 0x80 + iVar50 * -0x6b + 0x200 + iVar51 * -0x15 >> 10);
    iVar52 = (uint)bVar43 + (uint)bVar44 + (uint)pbVar49[0x2a] + (uint)pbVar49[0x2d];
    iVar51 = (uint)pbVar49[0x2b] + (uint)bVar45 + (uint)bVar46 + (uint)pbVar49[0x2e];
    iVar50 = (uint)bVar47 + (uint)bVar48 + (uint)pbVar49[0x2c] + (uint)pbVar49[0x2f];
    local_18[7] = (short)(iVar52 * -0x2b + iVar51 * -0x55 + 0x200 + iVar50 * 0x80 >> 10);
    local_1c[7] = (short)(iVar52 * 0x80 + iVar51 * -0x6b + 0x200 + iVar50 * -0x15 >> 10);
    param_1 = pbVar49 + param_2;
    local_2c = local_2c + 2;
    local_1c = local_1c + 8;
    local_18 = local_18 + 8;
  } while (local_2c != 0);
  return;
}



/* ===== 60016570  FUN_60016570  size=1374 ===== */

void __cdecl FUN_60016570(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  int iVar11;
  undefined2 local_680 [16];
  undefined1 local_660 [480];
  undefined2 local_480 [256];
  undefined2 local_280 [294];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_2c = 0;
  if (0 < param_4) {
    local_30 = 0;
    local_28 = 0;
    local_34 = 0;
    do {
      local_1c = 0;
      if (0 < param_3) {
        iVar6 = local_30;
        iVar11 = local_28;
        do {
          local_18 = (int)(short)(ushort)*(byte *)(iVar6 + 2 + param_1);
          local_20 = iVar6 + 3;
          iVar7 = (int)(short)(ushort)*(byte *)(iVar6 + param_1);
          local_1c = local_1c + 1;
          iVar6 = (int)(short)(ushort)*(byte *)(iVar6 + 1 + param_1);
          local_14 = iVar7 * -0x15;
          local_680[iVar11] =
               (short)((uint)(iVar7 * 0x1d + iVar6 * 0x96 + -0x7f80 + local_18 * 0x4d) >> 8);
          local_480[iVar11] =
               (short)((uint)(iVar7 * 0x80 + iVar6 * -0x55 + 0x80 + local_18 * -0x2b) >> 8);
          local_280[iVar11] =
               (short)((uint)(local_14 + iVar6 * -0x6b + 0x80 + local_18 * 0x80) >> 8);
          iVar11 = iVar11 + 1;
          iVar6 = local_20;
        } while (local_1c < param_3);
      }
      iVar6 = local_34;
      if (local_1c < 0x10) {
        puVar8 = local_680 + local_28 + local_1c;
        iVar11 = param_3 + -1;
        do {
          local_1c = local_1c + 1;
          *puVar8 = *(undefined2 *)((int)local_680 + iVar11 * 2 + iVar6);
          puVar8[0x100] = *(undefined2 *)((int)local_480 + iVar11 * 2 + iVar6);
          puVar8[0x200] = *(undefined2 *)((int)local_280 + iVar11 * 2 + iVar6);
          puVar8 = puVar8 + 1;
        } while (local_1c < 0x10);
      }
      local_30 = local_30 + param_2;
      local_28 = local_28 + 0x10;
      local_2c = local_2c + 1;
      local_34 = local_34 + 0x20;
    } while (local_2c < param_4);
  }
  if (local_2c < 0x10) {
    puVar8 = local_680 + local_2c * 0x10;
    iVar6 = local_2c;
    do {
      *puVar8 = puVar8[-0x10];
      puVar8[0x100] = puVar8[0xf0];
      iVar6 = iVar6 + 1;
      puVar8[0x200] = puVar8[0x1f0];
      puVar8[1] = puVar8[-0xf];
      puVar8[0x101] = puVar8[0xf1];
      puVar8[0x201] = puVar8[0x1f1];
      puVar8[2] = puVar8[-0xe];
      puVar8[0x102] = puVar8[0xf2];
      puVar8[0x202] = puVar8[0x1f2];
      puVar8[3] = puVar8[-0xd];
      puVar8[0x103] = puVar8[0xf3];
      puVar8[0x203] = puVar8[499];
      puVar8[4] = puVar8[-0xc];
      puVar8[0x104] = puVar8[0xf4];
      puVar8[0x204] = puVar8[500];
      puVar8[5] = puVar8[-0xb];
      puVar8[0x105] = puVar8[0xf5];
      puVar8[0x205] = puVar8[0x1f5];
      puVar8[6] = puVar8[-10];
      puVar8[0x106] = puVar8[0xf6];
      puVar8[0x206] = puVar8[0x1f6];
      puVar8[7] = puVar8[-9];
      puVar8[0x107] = puVar8[0xf7];
      puVar8[0x207] = puVar8[0x1f7];
      puVar8[8] = puVar8[-8];
      puVar8[0x108] = puVar8[0xf8];
      puVar8[0x208] = puVar8[0x1f8];
      puVar8[9] = puVar8[-7];
      puVar8[0x109] = puVar8[0xf9];
      puVar8[0x209] = puVar8[0x1f9];
      puVar8[10] = puVar8[-6];
      puVar8[0x10a] = puVar8[0xfa];
      puVar8[0x20a] = puVar8[0x1fa];
      puVar8[0xb] = puVar8[-5];
      puVar8[0x10b] = puVar8[0xfb];
      puVar8[0x20b] = puVar8[0x1fb];
      puVar8[0xc] = puVar8[-4];
      puVar8[0x10c] = puVar8[0xfc];
      puVar8[0x20c] = puVar8[0x1fc];
      puVar8[0xd] = puVar8[-3];
      puVar8[0x10d] = puVar8[0xfd];
      puVar8[0x20d] = puVar8[0x1fd];
      puVar8[0xe] = puVar8[-2];
      puVar8[0x10e] = puVar8[0xfe];
      puVar8[0x20e] = puVar8[0x1fe];
      puVar8[0xf] = puVar8[-1];
      puVar8[0x10f] = puVar8[0xff];
      puVar8[0x20f] = puVar8[0x1ff];
      puVar8 = puVar8 + 0x10;
    } while (iVar6 < 0x10);
  }
  iVar7 = 0;
  iVar11 = 0;
  iVar6 = 0;
  do {
    puVar8 = local_680 + iVar11;
    puVar9 = (undefined2 *)(param_5 + iVar7 * 2);
    puVar10 = local_680 + iVar6;
    do {
      *puVar9 = *puVar8;
      puVar9[0x40] = puVar8[8];
      puVar9[0x80] = puVar8[0x80];
      puVar1 = puVar8 + 0x88;
      puVar8 = puVar8 + 1;
      puVar9[0xc0] = *puVar1;
      puVar9[0x100] =
           (short)((int)(short)puVar10[0x100] + (int)(short)puVar10[0x101] +
                   (int)(short)puVar10[0x110] + 2 + (int)(short)puVar10[0x111] >> 2);
      psVar2 = puVar10 + 0x200;
      psVar3 = puVar10 + 0x201;
      psVar4 = puVar10 + 0x210;
      psVar5 = puVar10 + 0x211;
      puVar10 = puVar10 + 2;
      puVar9[0x140] = (short)((int)*psVar2 + (int)*psVar3 + (int)*psVar4 + 2 + (int)*psVar5 >> 2);
      puVar9 = puVar9 + 1;
    } while ((int)puVar10 < (int)(local_660 + iVar6 * 2));
    iVar6 = iVar6 + 0x20;
    iVar11 = iVar11 + 0x10;
    iVar7 = iVar7 + 8;
  } while (iVar6 < 0x100);
  return;
}



/* ===== 60016ad0  FUN_60016ad0  size=2629 ===== */

void __cdecl
FUN_60016ad0(byte *param_1,int param_2,undefined2 *param_3,undefined2 *param_4,undefined2 *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte *pbVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int local_2c;
  undefined2 *local_1c;
  undefined2 *local_18;
  
  local_2c = -8;
  local_1c = param_5;
  local_18 = param_4;
  do {
    *param_3 = (short)((uint)param_1[2] * 0x4d + (uint)param_1[1] * 0x96 + -0x7f80 +
                       (uint)*param_1 * 0x1d >> 8);
    param_3[1] = (short)((uint)param_1[5] * 0x4d + (uint)param_1[4] * 0x96 + -0x7f80 +
                         (uint)param_1[3] * 0x1d >> 8);
    param_3[2] = (short)((uint)param_1[8] * 0x4d + (uint)param_1[7] * 0x96 + -0x7f80 +
                         (uint)param_1[6] * 0x1d >> 8);
    param_3[3] = (short)((uint)param_1[0xb] * 0x4d + (uint)param_1[10] * 0x96 + -0x7f80 +
                         (uint)param_1[9] * 0x1d >> 8);
    param_3[4] = (short)((uint)param_1[0xe] * 0x4d + (uint)param_1[0xd] * 0x96 + -0x7f80 +
                         (uint)param_1[0xc] * 0x1d >> 8);
    param_3[5] = (short)((uint)param_1[0x11] * 0x4d + (uint)param_1[0x10] * 0x96 + -0x7f80 +
                         (uint)param_1[0xf] * 0x1d >> 8);
    param_3[6] = (short)((uint)param_1[0x14] * 0x4d + (uint)param_1[0x13] * 0x96 + -0x7f80 +
                         (uint)param_1[0x12] * 0x1d >> 8);
    param_3[7] = (short)((uint)param_1[0x17] * 0x4d + (uint)param_1[0x16] * 0x96 + -0x7f80 +
                         (uint)param_1[0x15] * 0x1d >> 8);
    param_3[0x40] =
         (short)((uint)param_1[0x1a] * 0x4d + (uint)param_1[0x19] * 0x96 + -0x7f80 +
                 (uint)param_1[0x18] * 0x1d >> 8);
    param_3[0x41] =
         (short)((uint)param_1[0x1d] * 0x4d + (uint)param_1[0x1c] * 0x96 + -0x7f80 +
                 (uint)param_1[0x1b] * 0x1d >> 8);
    param_3[0x42] =
         (short)((uint)param_1[0x20] * 0x4d + (uint)param_1[0x1f] * 0x96 + -0x7f80 +
                 (uint)param_1[0x1e] * 0x1d >> 8);
    param_3[0x43] =
         (short)((uint)param_1[0x23] * 0x4d + (uint)param_1[0x22] * 0x96 + -0x7f80 +
                 (uint)param_1[0x21] * 0x1d >> 8);
    param_3[0x44] =
         (short)((uint)param_1[0x26] * 0x4d + (uint)param_1[0x25] * 0x96 + -0x7f80 +
                 (uint)param_1[0x24] * 0x1d >> 8);
    param_3[0x45] =
         (short)((uint)param_1[0x29] * 0x4d + (uint)param_1[0x28] * 0x96 + -0x7f80 +
                 (uint)param_1[0x27] * 0x1d >> 8);
    param_3[0x46] =
         (short)((uint)param_1[0x2c] * 0x4d + (uint)param_1[0x2b] * 0x96 + -0x7f80 +
                 (uint)param_1[0x2a] * 0x1d >> 8);
    param_3[0x47] =
         (short)((uint)param_1[0x2f] * 0x4d + (uint)param_1[0x2e] * 0x96 + -0x7f80 +
                 (uint)param_1[0x2d] * 0x1d >> 8);
    bVar1 = *param_1;
    bVar2 = param_1[3];
    bVar3 = param_1[1];
    bVar4 = param_1[4];
    bVar5 = param_1[2];
    bVar6 = param_1[5];
    bVar7 = param_1[6];
    bVar8 = param_1[9];
    bVar9 = param_1[7];
    bVar10 = param_1[10];
    bVar11 = param_1[8];
    bVar12 = param_1[0xb];
    bVar13 = param_1[0xc];
    bVar14 = param_1[0xf];
    bVar15 = param_1[0xd];
    bVar16 = param_1[0x10];
    bVar17 = param_1[0xe];
    bVar18 = param_1[0x11];
    bVar19 = param_1[0x12];
    bVar20 = param_1[0x15];
    bVar21 = param_1[0x13];
    pbVar49 = param_1 + param_2;
    bVar22 = param_1[0x16];
    bVar23 = param_1[0x14];
    bVar24 = param_1[0x17];
    bVar25 = param_1[0x18];
    bVar26 = param_1[0x1b];
    bVar27 = param_1[0x19];
    bVar28 = param_1[0x1c];
    bVar29 = param_1[0x1a];
    bVar30 = param_1[0x1d];
    bVar31 = param_1[0x1e];
    bVar32 = param_1[0x21];
    bVar33 = param_1[0x1f];
    bVar34 = param_1[0x22];
    bVar35 = param_1[0x20];
    bVar36 = param_1[0x23];
    bVar37 = param_1[0x24];
    bVar38 = param_1[0x27];
    bVar39 = param_1[0x25];
    bVar40 = param_1[0x28];
    bVar41 = param_1[0x26];
    bVar42 = param_1[0x29];
    bVar43 = param_1[0x2a];
    bVar44 = param_1[0x2d];
    bVar45 = param_1[0x2b];
    bVar46 = param_1[0x2e];
    bVar47 = param_1[0x2c];
    bVar48 = param_1[0x2f];
    param_3[8] = (short)((uint)pbVar49[2] * 0x4d + (uint)pbVar49[1] * 0x96 + -0x7f80 +
                         (uint)*pbVar49 * 0x1d >> 8);
    param_3[9] = (short)((uint)pbVar49[5] * 0x4d + (uint)pbVar49[4] * 0x96 + -0x7f80 +
                         (uint)pbVar49[3] * 0x1d >> 8);
    param_3[10] = (short)((uint)pbVar49[8] * 0x4d + (uint)pbVar49[7] * 0x96 + -0x7f80 +
                          (uint)pbVar49[6] * 0x1d >> 8);
    param_3[0xb] = (short)((uint)pbVar49[0xb] * 0x4d + (uint)pbVar49[10] * 0x96 + -0x7f80 +
                           (uint)pbVar49[9] * 0x1d >> 8);
    param_3[0xc] = (short)((uint)pbVar49[0xe] * 0x4d + (uint)pbVar49[0xd] * 0x96 + -0x7f80 +
                           (uint)pbVar49[0xc] * 0x1d >> 8);
    param_3[0xd] = (short)((uint)pbVar49[0x11] * 0x4d + (uint)pbVar49[0x10] * 0x96 + -0x7f80 +
                           (uint)pbVar49[0xf] * 0x1d >> 8);
    param_3[0xe] = (short)((uint)pbVar49[0x14] * 0x4d + (uint)pbVar49[0x13] * 0x96 + -0x7f80 +
                           (uint)pbVar49[0x12] * 0x1d >> 8);
    param_3[0xf] = (short)((uint)pbVar49[0x17] * 0x4d + (uint)pbVar49[0x16] * 0x96 + -0x7f80 +
                           (uint)pbVar49[0x15] * 0x1d >> 8);
    param_3[0x48] =
         (short)((uint)pbVar49[0x1a] * 0x4d + (uint)pbVar49[0x19] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x18] * 0x1d >> 8);
    param_3[0x49] =
         (short)((uint)pbVar49[0x1d] * 0x4d + (uint)pbVar49[0x1c] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x1b] * 0x1d >> 8);
    param_3[0x4a] =
         (short)((uint)pbVar49[0x20] * 0x4d + (uint)pbVar49[0x1f] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x1e] * 0x1d >> 8);
    param_3[0x4b] =
         (short)((uint)pbVar49[0x23] * 0x4d + (uint)pbVar49[0x22] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x21] * 0x1d >> 8);
    param_3[0x4c] =
         (short)((uint)pbVar49[0x26] * 0x4d + (uint)pbVar49[0x25] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x24] * 0x1d >> 8);
    param_3[0x4d] =
         (short)((uint)pbVar49[0x29] * 0x4d + (uint)pbVar49[0x28] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x27] * 0x1d >> 8);
    param_3[0x4e] =
         (short)((uint)pbVar49[0x2c] * 0x4d + (uint)pbVar49[0x2b] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x2a] * 0x1d >> 8);
    param_3[0x4f] =
         (short)((uint)pbVar49[0x2f] * 0x4d + (uint)pbVar49[0x2e] * 0x96 + -0x7f80 +
                 (uint)pbVar49[0x2d] * 0x1d >> 8);
    iVar50 = (uint)pbVar49[2] + (uint)bVar5 + (uint)bVar6 + (uint)pbVar49[5];
    iVar52 = (uint)*pbVar49 + (uint)bVar1 + (uint)bVar2 + (uint)pbVar49[3];
    iVar51 = (uint)pbVar49[1] + (uint)bVar3 + (uint)bVar4 + (uint)pbVar49[4];
    *local_18 = (short)(iVar50 * -0x2b + iVar52 * 0x80 + 0x200 + iVar51 * -0x55 >> 10);
    *local_1c = (short)(iVar50 * 0x80 + iVar52 * -0x15 + 0x200 + iVar51 * -0x6b >> 10);
    iVar50 = (uint)pbVar49[8] + (uint)bVar11 + (uint)bVar12 + (uint)pbVar49[0xb];
    iVar52 = (uint)pbVar49[6] + (uint)bVar7 + (uint)bVar8 + (uint)pbVar49[9];
    iVar51 = (uint)pbVar49[7] + (uint)bVar9 + (uint)bVar10 + (uint)pbVar49[10];
    local_18[1] = (short)(iVar50 * -0x2b + iVar52 * 0x80 + 0x200 + iVar51 * -0x55 >> 10);
    local_1c[1] = (short)(iVar50 * 0x80 + iVar52 * -0x15 + 0x200 + iVar51 * -0x6b >> 10);
    iVar52 = (uint)pbVar49[0xe] + (uint)bVar17 + (uint)bVar18 + (uint)pbVar49[0x11];
    iVar50 = (uint)pbVar49[0xc] + (uint)bVar13 + (uint)bVar14 + (uint)pbVar49[0xf];
    iVar51 = (uint)pbVar49[0xd] + (uint)bVar15 + (uint)bVar16 + (uint)pbVar49[0x10];
    local_18[2] = (short)(iVar52 * -0x2b + iVar50 * 0x80 + 0x200 + iVar51 * -0x55 >> 10);
    local_1c[2] = (short)(iVar52 * 0x80 + iVar50 * -0x15 + 0x200 + iVar51 * -0x6b >> 10);
    iVar51 = (uint)pbVar49[0x14] + (uint)bVar23 + (uint)bVar24 + (uint)pbVar49[0x17];
    iVar52 = (uint)pbVar49[0x12] + (uint)bVar19 + (uint)bVar20 + (uint)pbVar49[0x15];
    iVar50 = (uint)pbVar49[0x13] + (uint)bVar21 + (uint)bVar22 + (uint)pbVar49[0x16];
    local_18[3] = (short)(iVar51 * -0x2b + iVar52 * 0x80 + 0x200 + iVar50 * -0x55 >> 10);
    local_1c[3] = (short)(iVar51 * 0x80 + iVar52 * -0x15 + 0x200 + iVar50 * -0x6b >> 10);
    iVar50 = (uint)pbVar49[0x1a] + (uint)bVar29 + (uint)bVar30 + (uint)pbVar49[0x1d];
    iVar52 = (uint)pbVar49[0x18] + (uint)bVar25 + (uint)bVar26 + (uint)pbVar49[0x1b];
    iVar51 = (uint)pbVar49[0x19] + (uint)bVar27 + (uint)bVar28 + (uint)pbVar49[0x1c];
    local_18[4] = (short)(iVar50 * -0x2b + iVar52 * 0x80 + 0x200 + iVar51 * -0x55 >> 10);
    local_1c[4] = (short)(iVar50 * 0x80 + iVar52 * -0x15 + 0x200 + iVar51 * -0x6b >> 10);
    iVar50 = (uint)pbVar49[0x20] + (uint)bVar35 + (uint)bVar36 + (uint)pbVar49[0x23];
    iVar52 = (uint)pbVar49[0x1e] + (uint)bVar31 + (uint)bVar32 + (uint)pbVar49[0x21];
    iVar51 = (uint)pbVar49[0x1f] + (uint)bVar33 + (uint)bVar34 + (uint)pbVar49[0x22];
    local_18[5] = (short)(iVar50 * -0x2b + iVar52 * 0x80 + 0x200 + iVar51 * -0x55 >> 10);
    local_1c[5] = (short)(iVar50 * 0x80 + iVar52 * -0x15 + 0x200 + iVar51 * -0x6b >> 10);
    iVar50 = (uint)pbVar49[0x26] + (uint)bVar41 + (uint)bVar42 + (uint)pbVar49[0x29];
    iVar51 = (uint)pbVar49[0x24] + (uint)bVar37 + (uint)bVar38 + (uint)pbVar49[0x27];
    param_3 = param_3 + 0x10;
    iVar52 = (uint)pbVar49[0x25] + (uint)bVar39 + (uint)bVar40 + (uint)pbVar49[0x28];
    local_18[6] = (short)(iVar50 * -0x2b + iVar51 * 0x80 + 0x200 + iVar52 * -0x55 >> 10);
    local_1c[6] = (short)(iVar50 * 0x80 + iVar51 * -0x15 + 0x200 + iVar52 * -0x6b >> 10);
    iVar52 = (uint)bVar47 + (uint)bVar48 + (uint)pbVar49[0x2c] + (uint)pbVar49[0x2f];
    iVar50 = (uint)pbVar49[0x2a] + (uint)bVar43 + (uint)bVar44 + (uint)pbVar49[0x2d];
    iVar51 = (uint)bVar45 + (uint)bVar46 + (uint)pbVar49[0x2b] + (uint)pbVar49[0x2e];
    local_18[7] = (short)(iVar52 * -0x2b + iVar50 * 0x80 + 0x200 + iVar51 * -0x55 >> 10);
    local_1c[7] = (short)(iVar52 * 0x80 + iVar50 * -0x15 + 0x200 + iVar51 * -0x6b >> 10);
    param_1 = pbVar49 + param_2;
    local_2c = local_2c + 2;
    local_1c = local_1c + 8;
    local_18 = local_18 + 8;
  } while (local_2c != 0);
  return;
}



/* ===== 600176a0  FUN_600176a0  size=1310 ===== */

void __cdecl FUN_600176a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  short *psVar2;
  short *psVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined2 local_380 [128];
  undefined2 local_280 [128];
  undefined2 local_180 [162];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined2 *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar5 = 0;
  if (0 < param_4) {
    local_30 = 0;
    local_38 = 0;
    local_34 = 0;
    local_3c = 0;
    do {
      local_28 = 0;
      if (0 < param_3) {
        local_18 = param_1;
        iVar5 = local_38;
        iVar10 = local_30;
        do {
          local_28 = local_28 + 1;
          iVar6 = (int)(short)(ushort)*(byte *)(iVar5 + 1 + local_18);
          local_24 = (int)(short)(ushort)*(byte *)(iVar5 + local_18);
          local_20 = iVar6 * -0x6b;
          iVar7 = (int)(short)(ushort)*(byte *)(iVar5 + 2 + local_18);
          local_1c = iVar5 + 3;
          local_380[iVar10] =
               (short)((uint)((short)(ushort)*(byte *)(iVar5 + local_18) * 0x4d + iVar6 * 0x96 +
                              -0x7f80 + iVar7 * 0x1d) >> 8);
          local_14 = param_3;
          local_280[iVar10] =
               (short)((uint)(local_24 * -0x2b + iVar6 * -0x55 + 0x80 + iVar7 * 0x80) >> 8);
          local_180[iVar10] =
               (short)((uint)(local_24 * 0x80 + local_20 + 0x80 + iVar7 * -0x15) >> 8);
          iVar10 = iVar10 + 1;
          iVar5 = local_1c;
        } while (local_28 < local_14);
      }
      iVar5 = local_3c;
      if (local_28 < 0x10) {
        iVar10 = param_3 + -1;
        puVar4 = local_380 + local_28 + local_30;
        do {
          local_28 = local_28 + 1;
          *puVar4 = *(undefined2 *)((int)local_380 + iVar10 * 2 + iVar5);
          puVar4[0x80] = *(undefined2 *)((int)local_280 + iVar10 * 2 + iVar5);
          puVar4[0x100] = *(undefined2 *)((int)local_180 + iVar10 * 2 + iVar5);
          puVar4 = puVar4 + 1;
        } while (local_28 < 0x10);
      }
      local_38 = local_38 + param_2;
      local_3c = local_3c + 0x20;
      iVar5 = local_34 + 1;
      local_30 = local_30 + 0x10;
      local_34 = iVar5;
    } while (iVar5 < param_4);
  }
  local_2c = local_380;
  if (iVar5 < 8) {
    puVar4 = local_380 + iVar5 * 0x10;
    do {
      *puVar4 = puVar4[-0x10];
      puVar4[0x80] = puVar4[0x70];
      puVar4[0x100] = puVar4[0xf0];
      puVar4[1] = puVar4[-0xf];
      puVar4[0x81] = puVar4[0x71];
      puVar4[0x101] = puVar4[0xf1];
      puVar4[2] = puVar4[-0xe];
      puVar4[0x82] = puVar4[0x72];
      puVar4[0x102] = puVar4[0xf2];
      puVar4[3] = puVar4[-0xd];
      puVar4[0x83] = puVar4[0x73];
      puVar4[0x103] = puVar4[0xf3];
      puVar4[4] = puVar4[-0xc];
      puVar4[0x84] = puVar4[0x74];
      puVar4[0x104] = puVar4[0xf4];
      puVar4[5] = puVar4[-0xb];
      puVar4[0x85] = puVar4[0x75];
      puVar4[0x105] = puVar4[0xf5];
      puVar4[6] = puVar4[-10];
      puVar4[0x86] = puVar4[0x76];
      puVar4[0x106] = puVar4[0xf6];
      puVar4[7] = puVar4[-9];
      puVar4[0x87] = puVar4[0x77];
      puVar4[0x107] = puVar4[0xf7];
      puVar4[8] = puVar4[-8];
      puVar4[0x88] = puVar4[0x78];
      puVar4[0x108] = puVar4[0xf8];
      puVar4[9] = puVar4[-7];
      puVar4[0x89] = puVar4[0x79];
      puVar4[0x109] = puVar4[0xf9];
      puVar4[10] = puVar4[-6];
      puVar4[0x8a] = puVar4[0x7a];
      puVar4[0x10a] = puVar4[0xfa];
      puVar4[0xb] = puVar4[-5];
      puVar4[0x8b] = puVar4[0x7b];
      puVar4[0x10b] = puVar4[0xfb];
      puVar4[0xc] = puVar4[-4];
      puVar4[0x8c] = puVar4[0x7c];
      puVar4[0x10c] = puVar4[0xfc];
      puVar4[0xd] = puVar4[-3];
      puVar4[0x8d] = puVar4[0x7d];
      puVar4[0x10d] = puVar4[0xfd];
      puVar4[0xe] = puVar4[-2];
      puVar4[0x8e] = puVar4[0x7e];
      puVar4[0x10e] = puVar4[0xfe];
      puVar4[0xf] = puVar4[-1];
      iVar5 = iVar5 + 1;
      puVar4[0x8f] = puVar4[0x7f];
      puVar4[0x10f] = puVar4[0xff];
      puVar4 = puVar4 + 0x10;
    } while (iVar5 < 8);
  }
  iVar10 = 0;
  iVar5 = 0;
  do {
    puVar4 = (undefined2 *)(param_5 + iVar10 * 2);
    puVar9 = local_2c + iVar5;
    puVar8 = local_2c + iVar5;
    do {
      *puVar4 = *puVar9;
      puVar1 = puVar9 + 8;
      puVar9 = puVar9 + 1;
      puVar4[0x40] = *puVar1;
      puVar4[0x80] = (short)((short)puVar8[0x80] + 1 + (int)(short)puVar8[0x81] >> 1);
      psVar2 = puVar8 + 0x100;
      psVar3 = puVar8 + 0x101;
      puVar8 = puVar8 + 2;
      puVar4[0xc0] = (short)(*psVar2 + 1 + (int)*psVar3 >> 1);
      puVar4 = puVar4 + 1;
    } while ((int)puVar8 < (int)(local_2c + iVar5 + 0x10));
    iVar5 = iVar5 + 0x10;
    iVar10 = iVar10 + 8;
  } while (iVar5 < 0x80);
  return;
}



/* ===== 60018260  FUN_60018260  size=1326 ===== */

void __cdecl FUN_60018260(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 local_380 [128];
  undefined2 local_280 [128];
  undefined2 local_180 [166];
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined2 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_2c = 0;
  if (0 < param_4) {
    local_30 = 0;
    local_28 = 0;
    local_34 = 0;
    do {
      local_1c = 0;
      if (0 < param_3) {
        iVar4 = local_30;
        iVar8 = local_28;
        do {
          local_18 = (int)(short)(ushort)*(byte *)(iVar4 + 2 + param_1);
          local_20 = iVar4 + 3;
          iVar5 = (int)(short)(ushort)*(byte *)(iVar4 + param_1);
          local_1c = local_1c + 1;
          iVar4 = (int)(short)(ushort)*(byte *)(iVar4 + 1 + param_1);
          local_14 = iVar5 * -0x15;
          local_380[iVar8] =
               (short)((uint)(iVar5 * 0x1d + iVar4 * 0x96 + -0x7f80 + local_18 * 0x4d) >> 8);
          local_280[iVar8] =
               (short)((uint)(iVar5 * 0x80 + iVar4 * -0x55 + 0x80 + local_18 * -0x2b) >> 8);
          local_180[iVar8] = (short)((uint)(local_14 + iVar4 * -0x6b + 0x80 + local_18 * 0x80) >> 8)
          ;
          iVar8 = iVar8 + 1;
          iVar4 = local_20;
        } while (local_1c < param_3);
      }
      iVar4 = local_34;
      if (local_1c < 0x10) {
        puVar6 = local_380 + local_28 + local_1c;
        iVar8 = param_3 + -1;
        do {
          local_1c = local_1c + 1;
          *puVar6 = *(undefined2 *)((int)local_380 + iVar8 * 2 + iVar4);
          puVar6[0x80] = *(undefined2 *)((int)local_280 + iVar8 * 2 + iVar4);
          puVar6[0x100] = *(undefined2 *)((int)local_180 + iVar8 * 2 + iVar4);
          puVar6 = puVar6 + 1;
        } while (local_1c < 0x10);
      }
      local_30 = local_30 + param_2;
      local_28 = local_28 + 0x10;
      local_2c = local_2c + 1;
      local_34 = local_34 + 0x20;
    } while (local_2c < param_4);
  }
  local_24 = local_380;
  if (local_2c < 8) {
    puVar6 = local_380 + local_2c * 0x10;
    iVar4 = local_2c;
    do {
      *puVar6 = puVar6[-0x10];
      puVar6[0x80] = puVar6[0x70];
      puVar6[0x100] = puVar6[0xf0];
      puVar6[1] = puVar6[-0xf];
      puVar6[0x81] = puVar6[0x71];
      puVar6[0x101] = puVar6[0xf1];
      puVar6[2] = puVar6[-0xe];
      puVar6[0x82] = puVar6[0x72];
      puVar6[0x102] = puVar6[0xf2];
      puVar6[3] = puVar6[-0xd];
      puVar6[0x83] = puVar6[0x73];
      puVar6[0x103] = puVar6[0xf3];
      puVar6[4] = puVar6[-0xc];
      puVar6[0x84] = puVar6[0x74];
      puVar6[0x104] = puVar6[0xf4];
      puVar6[5] = puVar6[-0xb];
      puVar6[0x85] = puVar6[0x75];
      puVar6[0x105] = puVar6[0xf5];
      puVar6[6] = puVar6[-10];
      puVar6[0x86] = puVar6[0x76];
      puVar6[0x106] = puVar6[0xf6];
      puVar6[7] = puVar6[-9];
      puVar6[0x87] = puVar6[0x77];
      puVar6[0x107] = puVar6[0xf7];
      puVar6[8] = puVar6[-8];
      puVar6[0x88] = puVar6[0x78];
      puVar6[0x108] = puVar6[0xf8];
      puVar6[9] = puVar6[-7];
      puVar6[0x89] = puVar6[0x79];
      puVar6[0x109] = puVar6[0xf9];
      puVar6[10] = puVar6[-6];
      puVar6[0x8a] = puVar6[0x7a];
      puVar6[0x10a] = puVar6[0xfa];
      puVar6[0xb] = puVar6[-5];
      puVar6[0x8b] = puVar6[0x7b];
      puVar6[0x10b] = puVar6[0xfb];
      puVar6[0xc] = puVar6[-4];
      puVar6[0x8c] = puVar6[0x7c];
      puVar6[0x10c] = puVar6[0xfc];
      puVar6[0xd] = puVar6[-3];
      puVar6[0x8d] = puVar6[0x7d];
      puVar6[0x10d] = puVar6[0xfd];
      puVar6[0xe] = puVar6[-2];
      puVar6[0x8e] = puVar6[0x7e];
      puVar6[0x10e] = puVar6[0xfe];
      puVar6[0xf] = puVar6[-1];
      iVar4 = iVar4 + 1;
      puVar6[0x8f] = puVar6[0x7f];
      puVar6[0x10f] = puVar6[0xff];
      puVar6 = puVar6 + 0x10;
    } while (iVar4 < 8);
  }
  iVar8 = 0;
  iVar4 = 0;
  do {
    puVar6 = (undefined2 *)(param_5 + iVar8 * 2);
    puVar9 = local_24 + iVar4;
    puVar7 = local_24 + iVar4;
    do {
      *puVar6 = *puVar9;
      puVar1 = puVar9 + 8;
      puVar9 = puVar9 + 1;
      puVar6[0x40] = *puVar1;
      puVar6[0x80] = (short)((short)puVar7[0x80] + 1 + (int)(short)puVar7[0x81] >> 1);
      psVar2 = puVar7 + 0x100;
      psVar3 = puVar7 + 0x101;
      puVar7 = puVar7 + 2;
      puVar6[0xc0] = (short)(*psVar2 + 1 + (int)*psVar3 >> 1);
      puVar6 = puVar6 + 1;
    } while ((int)puVar7 < (int)(local_24 + iVar4 + 0x10));
    iVar4 = iVar4 + 0x10;
    iVar8 = iVar8 + 8;
  } while (iVar4 < 0x80);
  return;
}



/* ===== 60018e40  FUN_60018e40  size=832 ===== */

void __cdecl FUN_60018e40(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  byte bVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 local_280 [64];
  undefined2 auStack_200 [64];
  undefined2 auStack_180 [64];
  short asStack_100 [98];
  int local_3c;
  int local_38;
  int local_34;
  undefined2 *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_38 = 0;
  if (0 < param_4) {
    local_30 = (undefined2 *)0x0;
    local_38 = 0;
    local_34 = 0;
    local_3c = 0;
    do {
      local_2c = 0;
      if (0 < param_3) {
        local_14 = param_1;
        iVar9 = (int)local_30;
        iVar8 = local_34;
        do {
          local_28 = (int)(short)(0xff - (ushort)*(byte *)(iVar9 + local_14));
          local_2c = local_2c + 1;
          iVar6 = (int)(short)(0xff - (ushort)*(byte *)(iVar9 + 1 + local_14));
          local_24 = iVar6 * -0x6b;
          iVar7 = (int)(short)(0xff - (ushort)*(byte *)(iVar9 + 2 + local_14));
          local_20 = iVar6 * -0x55;
          local_1c = iVar7 * -0x15;
          bVar3 = *(byte *)(iVar9 + 3 + local_14);
          local_280[iVar8] =
               (short)((uint)(local_28 * 0x4d + iVar6 * 0x96 + -0x7f80 + iVar7 * 0x1d) >> 8);
          asStack_100[iVar8] = bVar3 - 0x80;
          local_18 = iVar9 + 4;
          auStack_200[iVar8] =
               (short)((uint)(local_28 * -0x2b + local_20 + 0x80 + iVar7 * 0x80) >> 8);
          auStack_180[iVar8] = (short)((uint)(local_28 * 0x80 + local_24 + 0x80 + local_1c) >> 8);
          iVar8 = iVar8 + 1;
          iVar9 = local_18;
        } while (local_2c < param_3);
      }
      iVar9 = local_3c;
      if (local_2c < 8) {
        puVar4 = local_280 + local_2c + local_34;
        iVar8 = param_3 + -1;
        do {
          local_2c = local_2c + 1;
          *puVar4 = *(undefined2 *)((int)local_280 + iVar8 * 2 + iVar9);
          puVar4[0x40] = *(undefined2 *)((int)auStack_200 + iVar8 * 2 + iVar9);
          puVar4[0x80] = *(undefined2 *)((int)auStack_180 + iVar8 * 2 + iVar9);
          puVar4[0xc0] = *(undefined2 *)((int)asStack_100 + iVar8 * 2 + iVar9);
          puVar4 = puVar4 + 1;
        } while (local_2c < 8);
      }
      local_38 = local_38 + 1;
      local_3c = local_3c + 0x10;
      local_34 = local_34 + 8;
      local_30 = (undefined2 *)((int)local_30 + param_2);
    } while (local_38 < param_4);
  }
  if (local_38 < 8) {
    local_34 = local_38 << 3;
    puVar4 = local_280 + local_38 * 8;
    do {
      puVar1 = puVar4 + 8;
      puVar5 = local_280 + local_34;
      local_30 = puVar4;
      do {
        *puVar5 = puVar4[-8];
        puVar5[0x40] = puVar4[0x38];
        puVar5[0x80] = puVar4[0x78];
        puVar2 = puVar4 + 0xb8;
        puVar4 = puVar4 + 1;
        puVar5[0xc0] = *puVar2;
        puVar5 = puVar5 + 1;
      } while ((int)puVar4 < (int)puVar1);
      local_38 = local_38 + 1;
      puVar4 = local_30 + 8;
      local_34 = local_34 + 8;
    } while (local_38 < 8);
  }
  iVar9 = 0;
  do {
    iVar8 = iVar9;
    do {
      *(undefined2 *)(param_5 + iVar8 * 2) = local_280[iVar8];
      *(undefined2 *)(param_5 + 0x80 + iVar8 * 2) = auStack_200[iVar8];
      *(undefined2 *)(param_5 + 0x100 + iVar8 * 2) = auStack_180[iVar8];
      *(short *)(param_5 + 0x180 + iVar8 * 2) = asStack_100[iVar8];
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar9 + 8);
    iVar9 = iVar9 + 8;
  } while (iVar9 < 0x40);
  return;
}



/* ===== 600197c0  FUN_600197c0  size=938 ===== */

void __cdecl FUN_600197c0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  undefined2 *puVar3;
  byte bVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 local_880 [16];
  undefined1 local_860 [224];
  undefined2 local_780 [128];
  undefined2 local_680 [128];
  short local_580 [672];
  int local_40;
  int local_3c;
  int local_38;
  undefined2 *local_34;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_3c = 0;
  if (0 < param_4) {
    local_34 = (undefined2 *)0x0;
    local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    do {
      local_2c = 0;
      if (0 < param_3) {
        local_14 = param_1;
        iVar6 = (int)local_34;
        iVar11 = local_38;
        do {
          local_28 = (int)(short)(0xff - (ushort)*(byte *)(iVar6 + local_14));
          local_2c = local_2c + 1;
          iVar9 = (int)(short)(0xff - (ushort)*(byte *)(iVar6 + 1 + local_14));
          local_24 = iVar9 * -0x6b;
          iVar10 = (int)(short)(0xff - (ushort)*(byte *)(iVar6 + 2 + local_14));
          local_20 = iVar9 * -0x55;
          local_1c = iVar10 * -0x15;
          bVar4 = *(byte *)(iVar6 + 3 + local_14);
          local_880[iVar11] =
               (short)((uint)(local_28 * 0x4d + iVar9 * 0x96 + -0x7f80 + iVar10 * 0x1d) >> 8);
          local_580[iVar11] = bVar4 - 0x80;
          local_18 = iVar6 + 4;
          local_780[iVar11] =
               (short)((uint)(local_28 * -0x2b + local_20 + 0x80 + iVar10 * 0x80) >> 8);
          local_680[iVar11] = (short)((uint)(local_28 * 0x80 + local_24 + 0x80 + local_1c) >> 8);
          iVar11 = iVar11 + 1;
          iVar6 = local_18;
        } while (local_2c < param_3);
      }
      iVar6 = local_40;
      if (local_2c < 0x10) {
        puVar5 = local_880 + local_2c + local_38;
        iVar11 = param_3 + -1;
        do {
          local_2c = local_2c + 1;
          *puVar5 = *(undefined2 *)((int)local_880 + iVar11 * 2 + iVar6);
          puVar5[0x80] = *(undefined2 *)((int)local_780 + iVar11 * 2 + iVar6);
          puVar5[0x100] = *(undefined2 *)((int)local_680 + iVar11 * 2 + iVar6);
          puVar5[0x180] = *(undefined2 *)((int)local_580 + iVar11 * 2 + iVar6);
          puVar5 = puVar5 + 1;
        } while (local_2c < 0x10);
      }
      local_3c = local_3c + 1;
      local_40 = local_40 + 0x20;
      local_38 = local_38 + 0x10;
      local_34 = (undefined2 *)((int)local_34 + param_2);
    } while (local_3c < param_4);
  }
  if (local_3c < 8) {
    local_38 = local_3c << 4;
    puVar5 = local_880 + local_3c * 0x10;
    do {
      puVar8 = puVar5 + 0x10;
      puVar7 = local_880 + local_38;
      local_34 = puVar5;
      do {
        *puVar7 = puVar5[-0x10];
        puVar7[0x80] = puVar5[0x70];
        puVar7[0x100] = puVar5[0xf0];
        puVar3 = puVar5 + 0x170;
        puVar5 = puVar5 + 1;
        puVar7[0x180] = *puVar3;
        puVar7 = puVar7 + 1;
      } while ((int)puVar5 < (int)puVar8);
      local_3c = local_3c + 1;
      puVar5 = local_34 + 0x10;
      local_38 = local_38 + 0x10;
    } while (local_3c < 8);
  }
  iVar11 = 0;
  iVar6 = 0;
  do {
    puVar5 = local_880 + iVar6;
    puVar8 = local_880 + iVar6;
    puVar7 = (undefined2 *)(param_5 + iVar11 * 2);
    do {
      *puVar7 = *puVar5;
      puVar7[0x40] = puVar5[8];
      puVar7[0x80] = (short)((short)puVar8[0x80] + 1 + (int)(short)puVar8[0x81] >> 1);
      psVar1 = puVar8 + 0x100;
      psVar2 = puVar8 + 0x101;
      puVar8 = puVar8 + 2;
      puVar7[0xc0] = (short)(*psVar1 + 1 + (int)*psVar2 >> 1);
      puVar7[0x100] = puVar5[0x180];
      puVar3 = puVar5 + 0x188;
      puVar5 = puVar5 + 1;
      puVar7[0x140] = *puVar3;
      puVar7 = puVar7 + 1;
    } while ((int)puVar8 < (int)(local_860 + iVar6 * 2));
    iVar6 = iVar6 + 0x10;
    iVar11 = iVar11 + 8;
  } while (iVar6 < 0x80);
  return;
}



/* ===== 6001a440  FUN_6001a440  size=1062 ===== */

void __cdecl FUN_6001a440(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  undefined2 *puVar5;
  byte bVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  int iVar13;
  undefined2 local_880 [16];
  undefined1 local_860 [480];
  undefined2 local_680 [256];
  undefined2 local_480 [256];
  short local_280 [288];
  int local_40;
  int local_3c;
  int local_38;
  undefined2 *local_34;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_3c = 0;
  if (0 < param_4) {
    local_34 = (undefined2 *)0x0;
    local_38 = 0;
    local_3c = 0;
    local_40 = 0;
    do {
      local_2c = 0;
      if (0 < param_3) {
        local_14 = param_1;
        iVar8 = (int)local_34;
        iVar13 = local_38;
        do {
          local_28 = (int)(short)(0xff - (ushort)*(byte *)(iVar8 + local_14));
          local_2c = local_2c + 1;
          iVar10 = (int)(short)(0xff - (ushort)*(byte *)(iVar8 + 1 + local_14));
          local_24 = iVar10 * -0x6b;
          iVar11 = (int)(short)(0xff - (ushort)*(byte *)(iVar8 + 2 + local_14));
          local_20 = iVar10 * -0x55;
          local_1c = iVar11 * -0x15;
          bVar6 = *(byte *)(iVar8 + 3 + local_14);
          local_880[iVar13] =
               (short)((uint)(local_28 * 0x4d + iVar10 * 0x96 + -0x7f80 + iVar11 * 0x1d) >> 8);
          local_280[iVar13] = bVar6 - 0x80;
          local_18 = iVar8 + 4;
          local_680[iVar13] =
               (short)((uint)(local_28 * -0x2b + local_20 + 0x80 + iVar11 * 0x80) >> 8);
          local_480[iVar13] = (short)((uint)(local_28 * 0x80 + local_24 + 0x80 + local_1c) >> 8);
          iVar13 = iVar13 + 1;
          iVar8 = local_18;
        } while (local_2c < param_3);
      }
      iVar8 = local_40;
      if (local_2c < 0x10) {
        puVar7 = local_880 + local_2c + local_38;
        iVar13 = param_3 + -1;
        do {
          local_2c = local_2c + 1;
          *puVar7 = *(undefined2 *)((int)local_880 + iVar13 * 2 + iVar8);
          puVar7[0x100] = *(undefined2 *)((int)local_680 + iVar13 * 2 + iVar8);
          puVar7[0x200] = *(undefined2 *)((int)local_480 + iVar13 * 2 + iVar8);
          puVar7[0x300] = *(undefined2 *)((int)local_280 + iVar13 * 2 + iVar8);
          puVar7 = puVar7 + 1;
        } while (local_2c < 0x10);
      }
      local_3c = local_3c + 1;
      local_40 = local_40 + 0x20;
      local_38 = local_38 + 0x10;
      local_34 = (undefined2 *)((int)local_34 + param_2);
    } while (local_3c < param_4);
  }
  if (local_3c < 0x10) {
    local_38 = local_3c << 4;
    puVar7 = local_880 + local_3c * 0x10;
    do {
      puVar12 = puVar7 + 0x10;
      puVar9 = local_880 + local_38;
      local_34 = puVar7;
      do {
        *puVar9 = puVar7[-0x10];
        puVar9[0x100] = puVar7[0xf0];
        puVar9[0x200] = puVar7[0x1f0];
        puVar5 = puVar7 + 0x2f0;
        puVar7 = puVar7 + 1;
        puVar9[0x300] = *puVar5;
        puVar9 = puVar9 + 1;
      } while ((int)puVar7 < (int)puVar12);
      local_3c = local_3c + 1;
      puVar7 = local_34 + 0x10;
      local_38 = local_38 + 0x10;
    } while (local_3c < 0x10);
  }
  iVar10 = 0;
  iVar13 = 0;
  iVar8 = 0;
  do {
    puVar7 = (undefined2 *)(param_5 + iVar10 * 2);
    puVar12 = local_880 + iVar13;
    puVar9 = local_880 + iVar8;
    do {
      *puVar7 = *puVar12;
      puVar7[0x40] = puVar12[8];
      puVar7[0x80] = puVar12[0x80];
      puVar7[0xc0] = puVar12[0x88];
      puVar7[0x100] =
           (short)((int)(short)puVar9[0x100] + (int)(short)puVar9[0x101] + (int)(short)puVar9[0x110]
                   + 2 + (int)(short)puVar9[0x111] >> 2);
      psVar1 = puVar9 + 0x200;
      psVar2 = puVar9 + 0x201;
      psVar3 = puVar9 + 0x210;
      psVar4 = puVar9 + 0x211;
      puVar9 = puVar9 + 2;
      puVar7[0x140] = (short)((int)*psVar1 + (int)*psVar2 + (int)*psVar3 + 2 + (int)*psVar4 >> 2);
      puVar7[0x180] = puVar12[0x300];
      puVar7[0x1c0] = puVar12[0x308];
      puVar7[0x200] = puVar12[0x380];
      puVar5 = puVar12 + 0x388;
      puVar12 = puVar12 + 1;
      puVar7[0x240] = *puVar5;
      puVar7 = puVar7 + 1;
    } while ((int)puVar9 < (int)(local_860 + iVar8 * 2));
    iVar8 = iVar8 + 0x20;
    iVar13 = iVar13 + 0x10;
    iVar10 = iVar10 + 8;
  } while (iVar8 < 0x100);
  return;
}



/* ===== 6001a870  FUN_6001a870  size=3457 ===== */

void __cdecl
FUN_6001a870(byte *param_1,int param_2,undefined2 *param_3,undefined2 *param_4,undefined2 *param_5,
            short *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte *pbVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int local_38;
  undefined2 *local_28;
  undefined2 *local_24;
  short *local_20;
  
  local_38 = -8;
  local_20 = param_6;
  local_28 = param_5;
  local_24 = param_4;
  do {
    *param_3 = (short)((uint)*param_1 * -0x4d + (uint)param_1[1] * -0x96 + 0x7f80 +
                       (uint)param_1[2] * -0x1d >> 8);
    param_3[1] = (short)((uint)param_1[4] * -0x4d + (uint)param_1[5] * -0x96 + 0x7f80 +
                         (uint)param_1[6] * -0x1d >> 8);
    param_3[2] = (short)((uint)param_1[8] * -0x4d + (uint)param_1[9] * -0x96 + 0x7f80 +
                         (uint)param_1[10] * -0x1d >> 8);
    param_3[3] = (short)((uint)param_1[0xc] * -0x4d + (uint)param_1[0xd] * -0x96 + 0x7f80 +
                         (uint)param_1[0xe] * -0x1d >> 8);
    param_3[4] = (short)((uint)param_1[0x10] * -0x4d + (uint)param_1[0x11] * -0x96 + 0x7f80 +
                         (uint)param_1[0x12] * -0x1d >> 8);
    param_3[5] = (short)((uint)param_1[0x14] * -0x4d + (uint)param_1[0x15] * -0x96 + 0x7f80 +
                         (uint)param_1[0x16] * -0x1d >> 8);
    param_3[6] = (short)((uint)param_1[0x18] * -0x4d + (uint)param_1[0x19] * -0x96 + 0x7f80 +
                         (uint)param_1[0x1a] * -0x1d >> 8);
    param_3[7] = (short)((uint)param_1[0x1c] * -0x4d + (uint)param_1[0x1d] * -0x96 + 0x7f80 +
                         (uint)param_1[0x1e] * -0x1d >> 8);
    param_3[0x40] =
         (short)((uint)param_1[0x20] * -0x4d + (uint)param_1[0x21] * -0x96 + 0x7f80 +
                 (uint)param_1[0x22] * -0x1d >> 8);
    param_3[0x41] =
         (short)((uint)param_1[0x24] * -0x4d + (uint)param_1[0x25] * -0x96 + 0x7f80 +
                 (uint)param_1[0x26] * -0x1d >> 8);
    param_3[0x42] =
         (short)((uint)param_1[0x28] * -0x4d + (uint)param_1[0x29] * -0x96 + 0x7f80 +
                 (uint)param_1[0x2a] * -0x1d >> 8);
    param_3[0x43] =
         (short)((uint)param_1[0x2c] * -0x4d + (uint)param_1[0x2d] * -0x96 + 0x7f80 +
                 (uint)param_1[0x2e] * -0x1d >> 8);
    param_3[0x44] =
         (short)((uint)param_1[0x30] * -0x4d + (uint)param_1[0x31] * -0x96 + 0x7f80 +
                 (uint)param_1[0x32] * -0x1d >> 8);
    param_3[0x45] =
         (short)((uint)param_1[0x34] * -0x4d + (uint)param_1[0x35] * -0x96 + 0x7f80 +
                 (uint)param_1[0x36] * -0x1d >> 8);
    param_3[0x46] =
         (short)((uint)param_1[0x38] * -0x4d + (uint)param_1[0x39] * -0x96 + 0x7f80 +
                 (uint)param_1[0x3a] * -0x1d >> 8);
    param_3[0x47] =
         (short)((uint)param_1[0x3c] * -0x4d + (uint)param_1[0x3d] * -0x96 + 0x7f80 +
                 (uint)param_1[0x3e] * -0x1d >> 8);
    *local_20 = param_1[3] - 0x80;
    local_20[1] = param_1[7] - 0x80;
    local_20[2] = param_1[0xb] - 0x80;
    local_20[3] = param_1[0xf] - 0x80;
    local_20[4] = param_1[0x13] - 0x80;
    local_20[5] = param_1[0x17] - 0x80;
    local_20[6] = param_1[0x1b] - 0x80;
    local_20[7] = param_1[0x1f] - 0x80;
    local_20[0x40] = param_1[0x23] - 0x80;
    local_20[0x41] = param_1[0x27] - 0x80;
    local_20[0x42] = param_1[0x2b] - 0x80;
    local_20[0x43] = param_1[0x2f] - 0x80;
    local_20[0x44] = param_1[0x33] - 0x80;
    local_20[0x45] = param_1[0x37] - 0x80;
    local_20[0x46] = param_1[0x3b] - 0x80;
    local_20[0x47] = param_1[0x3f] - 0x80;
    bVar1 = *param_1;
    bVar2 = param_1[4];
    bVar3 = param_1[1];
    bVar4 = param_1[5];
    bVar5 = param_1[2];
    bVar6 = param_1[6];
    bVar7 = param_1[8];
    bVar8 = param_1[0xc];
    bVar9 = param_1[9];
    bVar10 = param_1[0xd];
    bVar11 = param_1[10];
    bVar12 = param_1[0xe];
    bVar13 = param_1[0x10];
    bVar14 = param_1[0x14];
    bVar15 = param_1[0x11];
    bVar16 = param_1[0x15];
    bVar17 = param_1[0x12];
    bVar18 = param_1[0x16];
    bVar19 = param_1[0x18];
    bVar20 = param_1[0x1c];
    bVar21 = param_1[0x19];
    bVar22 = param_1[0x1d];
    bVar23 = param_1[0x1a];
    bVar24 = param_1[0x1e];
    bVar25 = param_1[0x20];
    bVar26 = param_1[0x24];
    bVar27 = param_1[0x21];
    bVar28 = param_1[0x25];
    bVar29 = param_1[0x22];
    bVar30 = param_1[0x26];
    pbVar49 = param_1 + param_2;
    bVar31 = param_1[0x28];
    bVar32 = param_1[0x2c];
    bVar33 = param_1[0x29];
    bVar34 = param_1[0x2d];
    bVar35 = param_1[0x2a];
    bVar36 = param_1[0x2e];
    bVar37 = param_1[0x30];
    bVar38 = param_1[0x34];
    bVar39 = param_1[0x31];
    bVar40 = param_1[0x35];
    bVar41 = param_1[0x32];
    bVar42 = param_1[0x36];
    bVar43 = param_1[0x38];
    bVar44 = param_1[0x3c];
    bVar45 = param_1[0x39];
    bVar46 = param_1[0x3d];
    bVar47 = param_1[0x3a];
    bVar48 = param_1[0x3e];
    param_3[8] = (short)((uint)*pbVar49 * -0x4d + (uint)pbVar49[1] * -0x96 + 0x7f80 +
                         (uint)pbVar49[2] * -0x1d >> 8);
    param_3[9] = (short)((uint)pbVar49[4] * -0x4d + (uint)pbVar49[5] * -0x96 + 0x7f80 +
                         (uint)pbVar49[6] * -0x1d >> 8);
    param_3[10] = (short)((uint)pbVar49[8] * -0x4d + (uint)pbVar49[9] * -0x96 + 0x7f80 +
                          (uint)pbVar49[10] * -0x1d >> 8);
    param_3[0xb] = (short)((uint)pbVar49[0xc] * -0x4d + (uint)pbVar49[0xd] * -0x96 + 0x7f80 +
                           (uint)pbVar49[0xe] * -0x1d >> 8);
    param_3[0xc] = (short)((uint)pbVar49[0x10] * -0x4d + (uint)pbVar49[0x11] * -0x96 + 0x7f80 +
                           (uint)pbVar49[0x12] * -0x1d >> 8);
    param_3[0xd] = (short)((uint)pbVar49[0x14] * -0x4d + (uint)pbVar49[0x15] * -0x96 + 0x7f80 +
                           (uint)pbVar49[0x16] * -0x1d >> 8);
    param_3[0xe] = (short)((uint)pbVar49[0x18] * -0x4d + (uint)pbVar49[0x19] * -0x96 + 0x7f80 +
                           (uint)pbVar49[0x1a] * -0x1d >> 8);
    param_3[0xf] = (short)((uint)pbVar49[0x1c] * -0x4d + (uint)pbVar49[0x1d] * -0x96 + 0x7f80 +
                           (uint)pbVar49[0x1e] * -0x1d >> 8);
    param_3[0x48] =
         (short)((uint)pbVar49[0x20] * -0x4d + (uint)pbVar49[0x21] * -0x96 + 0x7f80 +
                 (uint)pbVar49[0x22] * -0x1d >> 8);
    param_3[0x49] =
         (short)((uint)pbVar49[0x24] * -0x4d + (uint)pbVar49[0x25] * -0x96 + 0x7f80 +
                 (uint)pbVar49[0x26] * -0x1d >> 8);
    param_3[0x4a] =
         (short)((uint)pbVar49[0x28] * -0x4d + (uint)pbVar49[0x29] * -0x96 + 0x7f80 +
                 (uint)pbVar49[0x2a] * -0x1d >> 8);
    param_3[0x4b] =
         (short)((uint)pbVar49[0x2c] * -0x4d + (uint)pbVar49[0x2d] * -0x96 + 0x7f80 +
                 (uint)pbVar49[0x2e] * -0x1d >> 8);
    param_3[0x4c] =
         (short)((uint)pbVar49[0x30] * -0x4d + (uint)pbVar49[0x31] * -0x96 + 0x7f80 +
                 (uint)pbVar49[0x32] * -0x1d >> 8);
    param_3[0x4d] =
         (short)((uint)pbVar49[0x34] * -0x4d + (uint)pbVar49[0x35] * -0x96 + 0x7f80 +
                 (uint)pbVar49[0x36] * -0x1d >> 8);
    param_3[0x4e] =
         (short)((uint)pbVar49[0x38] * -0x4d + (uint)pbVar49[0x39] * -0x96 + 0x7f80 +
                 (uint)pbVar49[0x3a] * -0x1d >> 8);
    param_3[0x4f] =
         (short)((uint)pbVar49[0x3c] * -0x4d + (uint)pbVar49[0x3d] * -0x96 + 0x7f80 +
                 (uint)pbVar49[0x3e] * -0x1d >> 8);
    local_20[8] = pbVar49[3] - 0x80;
    local_20[9] = pbVar49[7] - 0x80;
    local_20[10] = pbVar49[0xb] - 0x80;
    local_20[0xb] = pbVar49[0xf] - 0x80;
    local_20[0xc] = pbVar49[0x13] - 0x80;
    local_20[0xd] = pbVar49[0x17] - 0x80;
    local_20[0xe] = pbVar49[0x1b] - 0x80;
    local_20[0xf] = pbVar49[0x1f] - 0x80;
    local_20[0x48] = pbVar49[0x23] - 0x80;
    local_20[0x49] = pbVar49[0x27] - 0x80;
    local_20[0x4a] = pbVar49[0x2b] - 0x80;
    local_20[0x4b] = pbVar49[0x2f] - 0x80;
    local_20[0x4c] = pbVar49[0x33] - 0x80;
    local_20[0x4d] = pbVar49[0x37] - 0x80;
    local_20[0x4e] = pbVar49[0x3b] - 0x80;
    local_20[0x4f] = pbVar49[0x3f] - 0x80;
    iVar51 = 0x3fc - ((uint)*pbVar49 + (uint)bVar1 + (uint)bVar2 + (uint)pbVar49[4]);
    iVar52 = 0x3fc - ((uint)pbVar49[1] + (uint)bVar3 + (uint)bVar4 + (uint)pbVar49[5]);
    iVar50 = 0x3fc - ((uint)pbVar49[2] + (uint)bVar5 + (uint)bVar6 + (uint)pbVar49[6]);
    *local_24 = (short)(iVar51 * -0x2b + iVar52 * -0x55 + 0x200 + iVar50 * 0x80 >> 10);
    *local_28 = (short)(iVar51 * 0x80 + iVar52 * -0x6b + 0x200 + iVar50 * -0x15 >> 10);
    iVar50 = 0x3fc - ((uint)pbVar49[8] + (uint)bVar7 + (uint)bVar8 + (uint)pbVar49[0xc]);
    iVar52 = 0x3fc - ((uint)pbVar49[9] + (uint)bVar9 + (uint)bVar10 + (uint)pbVar49[0xd]);
    iVar51 = 0x3fc - ((uint)pbVar49[10] + (uint)bVar11 + (uint)bVar12 + (uint)pbVar49[0xe]);
    local_24[1] = (short)(iVar50 * -0x2b + iVar52 * -0x55 + 0x200 + iVar51 * 0x80 >> 10);
    local_28[1] = (short)(iVar50 * 0x80 + iVar52 * -0x6b + 0x200 + iVar51 * -0x15 >> 10);
    iVar50 = 0x3fc - ((uint)pbVar49[0x10] + (uint)bVar13 + (uint)bVar14 + (uint)pbVar49[0x14]);
    iVar52 = 0x3fc - ((uint)pbVar49[0x11] + (uint)bVar15 + (uint)bVar16 + (uint)pbVar49[0x15]);
    iVar51 = 0x3fc - ((uint)pbVar49[0x12] + (uint)bVar17 + (uint)bVar18 + (uint)pbVar49[0x16]);
    local_24[2] = (short)(iVar50 * -0x2b + iVar52 * -0x55 + 0x200 + iVar51 * 0x80 >> 10);
    local_28[2] = (short)(iVar50 * 0x80 + iVar52 * -0x6b + 0x200 + iVar51 * -0x15 >> 10);
    iVar51 = 0x3fc - ((uint)pbVar49[0x18] + (uint)bVar19 + (uint)bVar20 + (uint)pbVar49[0x1c]);
    iVar50 = 0x3fc - ((uint)pbVar49[0x1a] + (uint)bVar23 + (uint)bVar24 + (uint)pbVar49[0x1e]);
    iVar52 = 0x3fc - ((uint)pbVar49[0x19] + (uint)bVar21 + (uint)bVar22 + (uint)pbVar49[0x1d]);
    local_24[3] = (short)(iVar51 * -0x2b + iVar52 * -0x55 + 0x200 + iVar50 * 0x80 >> 10);
    local_28[3] = (short)(iVar51 * 0x80 + iVar52 * -0x6b + 0x200 + iVar50 * -0x15 >> 10);
    iVar50 = 0x3fc - ((uint)pbVar49[0x20] + (uint)bVar25 + (uint)bVar26 + (uint)pbVar49[0x24]);
    iVar51 = 0x3fc - ((uint)pbVar49[0x21] + (uint)bVar27 + (uint)bVar28 + (uint)pbVar49[0x25]);
    iVar52 = 0x3fc - ((uint)pbVar49[0x22] + (uint)bVar29 + (uint)bVar30 + (uint)pbVar49[0x26]);
    local_24[4] = (short)(iVar50 * -0x2b + iVar51 * -0x55 + 0x200 + iVar52 * 0x80 >> 10);
    local_28[4] = (short)(iVar50 * 0x80 + iVar51 * -0x6b + 0x200 + iVar52 * -0x15 >> 10);
    iVar50 = 0x3fc - ((uint)pbVar49[0x28] + (uint)bVar31 + (uint)bVar32 + (uint)pbVar49[0x2c]);
    iVar51 = 0x3fc - ((uint)pbVar49[0x29] + (uint)bVar33 + (uint)bVar34 + (uint)pbVar49[0x2d]);
    iVar52 = 0x3fc - ((uint)pbVar49[0x2a] + (uint)bVar35 + (uint)bVar36 + (uint)pbVar49[0x2e]);
    local_24[5] = (short)(iVar50 * -0x2b + iVar51 * -0x55 + 0x200 + iVar52 * 0x80 >> 10);
    local_28[5] = (short)(iVar50 * 0x80 + iVar51 * -0x6b + 0x200 + iVar52 * -0x15 >> 10);
    iVar52 = 0x3fc - ((uint)pbVar49[0x30] + (uint)bVar37 + (uint)bVar38 + (uint)pbVar49[0x34]);
    param_3 = param_3 + 0x10;
    iVar50 = 0x3fc - ((uint)pbVar49[0x31] + (uint)bVar39 + (uint)bVar40 + (uint)pbVar49[0x35]);
    iVar51 = 0x3fc - ((uint)pbVar49[0x32] + (uint)bVar41 + (uint)bVar42 + (uint)pbVar49[0x36]);
    local_24[6] = (short)(iVar52 * -0x2b + iVar50 * -0x55 + 0x200 + iVar51 * 0x80 >> 10);
    local_28[6] = (short)(iVar52 * 0x80 + iVar50 * -0x6b + 0x200 + iVar51 * -0x15 >> 10);
    iVar51 = 0x3fc - ((uint)bVar43 + (uint)bVar44 + (uint)pbVar49[0x38] + (uint)pbVar49[0x3c]);
    iVar52 = 0x3fc - ((uint)pbVar49[0x39] + (uint)bVar45 + (uint)bVar46 + (uint)pbVar49[0x3d]);
    local_20 = local_20 + 0x10;
    iVar50 = 0x3fc - ((uint)bVar47 + (uint)bVar48 + (uint)pbVar49[0x3a] + (uint)pbVar49[0x3e]);
    param_1 = pbVar49 + param_2;
    local_24[7] = (short)(iVar51 * -0x2b + iVar52 * -0x55 + 0x200 + iVar50 * 0x80 >> 10);
    local_28[7] = (short)(iVar51 * 0x80 + iVar52 * -0x6b + 0x200 + iVar50 * -0x15 >> 10);
    local_38 = local_38 + 2;
    local_28 = local_28 + 8;
    local_24 = local_24 + 8;
  } while (local_38 != 0);
  return;
}



/* ===== 6001b790  FUN_6001b790  size=678 ===== */

void __cdecl FUN_6001b790(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 local_24;
  undefined4 local_1c;
  
  iVar6 = param_5 + 0x100;
  iVar1 = param_5 + 0x80;
  iVar7 = param_5 + 0x180;
  local_24 = 0;
  if (0 < param_4) {
    local_24 = 0;
    iVar3 = 0;
    do {
      iVar5 = 0;
      iVar4 = iVar3;
      if (0 < param_3) {
        do {
          *(ushort *)(param_5 + iVar4 * 2) = *(byte *)(param_1 + iVar5 * 4) - 0x80;
          *(ushort *)(iVar1 + iVar4 * 2) = *(byte *)(param_1 + 1 + iVar5 * 4) - 0x80;
          *(ushort *)(iVar6 + iVar4 * 2) = *(byte *)(param_1 + 2 + iVar5 * 4) - 0x80;
          iVar2 = iVar5 * 4;
          iVar5 = iVar5 + 1;
          *(ushort *)(iVar7 + iVar4 * 2) = *(byte *)(param_1 + 3 + iVar2) - 0x80;
          iVar4 = iVar4 + 1;
        } while (iVar5 < param_3);
      }
      if (iVar5 < 8) {
        iVar4 = iVar5 + iVar3;
        do {
          iVar5 = iVar5 + 1;
          *(undefined2 *)(param_5 + iVar4 * 2) = *(undefined2 *)(param_5 + -2 + iVar4 * 2);
          *(undefined2 *)(iVar1 + iVar4 * 2) = *(undefined2 *)(param_5 + 0x7e + iVar4 * 2);
          *(undefined2 *)(iVar6 + iVar4 * 2) = *(undefined2 *)(param_5 + 0xfe + iVar4 * 2);
          *(undefined2 *)(iVar7 + iVar4 * 2) = *(undefined2 *)(param_5 + 0x17e + iVar4 * 2);
          iVar4 = iVar4 + 1;
        } while (iVar5 < 8);
      }
      iVar3 = iVar3 + 8;
      local_24 = local_24 + 1;
      param_1 = param_1 + param_2;
    } while (local_24 < param_4);
  }
  if (local_24 < 8) {
    local_1c = local_24 << 3;
    do {
      local_24 = local_24 + 1;
      *(undefined2 *)(param_5 + local_1c * 2) = *(undefined2 *)(param_5 + -0x10 + param_4 * 0x10);
      *(undefined2 *)(iVar1 + local_1c * 2) = *(undefined2 *)(param_5 + 0x70 + param_4 * 0x10);
      *(undefined2 *)(iVar6 + local_1c * 2) = *(undefined2 *)(param_5 + 0xf0 + param_4 * 0x10);
      *(undefined2 *)(iVar7 + local_1c * 2) = *(undefined2 *)(param_5 + 0x170 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 2 + local_1c * 2) = *(undefined2 *)(param_5 + -0xe + param_4 * 0x10)
      ;
      *(undefined2 *)(param_5 + 0x82 + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x72 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x102 + local_1c * 2) =
           *(undefined2 *)(param_5 + 0xf2 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x182 + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x172 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 4 + local_1c * 2) = *(undefined2 *)(param_5 + -0xc + param_4 * 0x10)
      ;
      *(undefined2 *)(param_5 + 0x84 + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x74 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x104 + local_1c * 2) =
           *(undefined2 *)(param_5 + 0xf4 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x184 + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x174 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 6 + local_1c * 2) = *(undefined2 *)(param_5 + -10 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x86 + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x76 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x106 + local_1c * 2) =
           *(undefined2 *)(param_5 + 0xf6 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x186 + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x176 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 8 + local_1c * 2) = *(undefined2 *)(param_5 + -8 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x88 + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x78 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x108 + local_1c * 2) =
           *(undefined2 *)(param_5 + 0xf8 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x188 + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x178 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 10 + local_1c * 2) = *(undefined2 *)(param_5 + -6 + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x8a + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x7a + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x10a + local_1c * 2) =
           *(undefined2 *)(param_5 + 0xfa + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x18a + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x17a + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0xc + local_1c * 2) = *(undefined2 *)(param_5 + -4 + param_4 * 0x10)
      ;
      *(undefined2 *)(param_5 + 0x8c + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x7c + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x10c + local_1c * 2) =
           *(undefined2 *)(param_5 + 0xfc + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x18c + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x17c + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0xe + local_1c * 2) = *(undefined2 *)(param_5 + -2 + param_4 * 0x10)
      ;
      *(undefined2 *)(param_5 + 0x8e + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x7e + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x10e + local_1c * 2) =
           *(undefined2 *)(param_5 + 0xfe + param_4 * 0x10);
      *(undefined2 *)(param_5 + 0x18e + local_1c * 2) =
           *(undefined2 *)(param_5 + 0x17e + param_4 * 0x10);
      local_1c = local_1c + 8;
    } while (local_24 < 8);
  }
  return;
}



/* ===== 6001bbe0  FUN_6001bbe0  size=688 ===== */

void __cdecl FUN_6001bbe0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  if (0 < param_4) {
    iVar1 = 0;
    iVar6 = 0;
    do {
      iVar3 = 0;
      iVar5 = iVar1;
      iVar4 = iVar6;
      if (0 < param_3) {
        do {
          iVar3 = iVar3 + 1;
          *(ushort *)(param_5 + iVar4 * 2) = *(byte *)(iVar5 + param_1) - 0x80;
          *(ushort *)(param_5 + 0x80 + iVar4 * 2) = *(byte *)(iVar5 + 1 + param_1) - 0x80;
          *(ushort *)(param_5 + 0x100 + iVar4 * 2) = *(byte *)(iVar5 + 2 + param_1) - 0x80;
          iVar5 = iVar5 + 3;
          iVar4 = iVar4 + 1;
        } while (iVar3 < param_3);
      }
      iVar5 = iVar3 * 3 + iVar1;
      if (iVar3 < 8) {
        psVar2 = (short *)(param_5 + (iVar3 + iVar6) * 2);
        do {
          iVar3 = iVar3 + 1;
          *psVar2 = *(byte *)(iVar5 + -3 + param_1) - 0x80;
          psVar2[0x40] = *(byte *)(iVar5 + -2 + param_1) - 0x80;
          psVar2[0x80] = *(byte *)(iVar5 + -1 + param_1) - 0x80;
          psVar2 = psVar2 + 1;
        } while (iVar3 < 8);
      }
      iVar7 = iVar7 + 1;
      iVar1 = iVar1 + param_2;
      iVar6 = iVar6 + 8;
    } while (iVar7 < param_4);
  }
  iVar6 = iVar7 * 8;
  for (; iVar7 < 8; iVar7 = iVar7 + 1) {
    *(ushort *)(param_5 + iVar7 * 0x10) = *(byte *)(iVar6 + -8 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x80 + iVar7 * 0x10) = *(byte *)(iVar6 + -7 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x100 + iVar7 * 0x10) = *(byte *)(iVar6 + -6 + param_1) - 0x80;
    *(ushort *)(param_5 + 2 + iVar7 * 0x10) = *(byte *)(iVar6 + -5 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x82 + iVar7 * 0x10) = *(byte *)(iVar6 + -4 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x102 + iVar7 * 0x10) = *(byte *)(iVar6 + -3 + param_1) - 0x80;
    *(ushort *)(param_5 + 4 + iVar7 * 0x10) = *(byte *)(iVar6 + -2 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x84 + iVar7 * 0x10) = *(byte *)(iVar6 + -1 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x104 + iVar7 * 0x10) = *(byte *)(iVar6 + param_1) - 0x80;
    *(ushort *)(param_5 + 6 + iVar7 * 0x10) = *(byte *)(iVar6 + 1 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x86 + iVar7 * 0x10) = *(byte *)(iVar6 + 2 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x106 + iVar7 * 0x10) = *(byte *)(iVar6 + 3 + param_1) - 0x80;
    *(ushort *)(param_5 + 8 + iVar7 * 0x10) = *(byte *)(iVar6 + 4 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x88 + iVar7 * 0x10) = *(byte *)(iVar6 + 5 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x108 + iVar7 * 0x10) = *(byte *)(iVar6 + 6 + param_1) - 0x80;
    *(ushort *)(param_5 + 10 + iVar7 * 0x10) = *(byte *)(iVar6 + 7 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x8a + iVar7 * 0x10) = *(byte *)(iVar6 + 8 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x10a + iVar7 * 0x10) = *(byte *)(iVar6 + 9 + param_1) - 0x80;
    *(ushort *)(param_5 + 0xc + iVar7 * 0x10) = *(byte *)(iVar6 + 10 + param_1) - 0x80;
    *(ushort *)(param_5 + 0x8c + iVar7 * 0x10) = *(byte *)(iVar6 + 0xb + param_1) - 0x80;
    *(ushort *)(param_5 + 0x10c + iVar7 * 0x10) = *(byte *)(iVar6 + 0xc + param_1) - 0x80;
    *(ushort *)(param_5 + 0xe + iVar7 * 0x10) = *(byte *)(iVar6 + 0xd + param_1) - 0x80;
    *(ushort *)(param_5 + 0x8e + iVar7 * 0x10) = *(byte *)(iVar6 + 0xe + param_1) - 0x80;
    *(ushort *)(param_5 + 0x10e + iVar7 * 0x10) = *(byte *)(iVar6 + 0xf + param_1) - 0x80;
  }
  return;
}



/* ===== 6001c0f0  FUN_6001c0f0  size=1248 ===== */

void __cdecl FUN_6001c0f0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  ushort *puVar7;
  short *psVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  ushort local_660 [16];
  undefined1 local_640 [480];
  ushort local_460 [256];
  ushort local_260 [286];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_1c = 0;
  if (0 < param_4) {
    local_20 = 0;
    local_18 = 0;
    local_24 = 0;
    do {
      iVar9 = 0;
      if (0 < param_3) {
        iVar6 = local_20;
        iVar11 = local_18;
        do {
          iVar9 = iVar9 + 1;
          local_660[iVar11] = (ushort)*(byte *)(iVar6 + param_1);
          local_460[iVar11] = (ushort)*(byte *)(iVar6 + 1 + param_1);
          iVar5 = iVar6 + 2;
          iVar6 = iVar6 + 3;
          local_260[iVar11] = (ushort)*(byte *)(iVar5 + param_1);
          iVar11 = iVar11 + 1;
        } while (iVar9 < param_3);
      }
      iVar6 = local_24;
      if (iVar9 < 0x10) {
        puVar7 = local_660 + local_18 + iVar9;
        iVar11 = param_3 + -1;
        do {
          iVar9 = iVar9 + 1;
          *puVar7 = *(ushort *)((int)local_660 + iVar11 * 2 + iVar6);
          puVar7[0x100] = *(ushort *)((int)local_460 + iVar11 * 2 + iVar6);
          puVar7[0x200] = *(ushort *)((int)local_260 + iVar11 * 2 + iVar6);
          puVar7 = puVar7 + 1;
        } while (iVar9 < 0x10);
      }
      local_20 = local_20 + param_2;
      local_18 = local_18 + 0x10;
      local_1c = local_1c + 1;
      local_24 = local_24 + 0x20;
    } while (local_1c < param_4);
  }
  if (local_1c < 0x10) {
    puVar7 = local_660 + local_1c * 0x10;
    iVar9 = local_1c;
    do {
      *puVar7 = puVar7[-0x10];
      puVar7[0x100] = puVar7[0xf0];
      iVar9 = iVar9 + 1;
      puVar7[0x200] = puVar7[0x1f0];
      puVar7[1] = puVar7[-0xf];
      puVar7[0x101] = puVar7[0xf1];
      puVar7[0x201] = puVar7[0x1f1];
      puVar7[2] = puVar7[-0xe];
      puVar7[0x102] = puVar7[0xf2];
      puVar7[0x202] = puVar7[0x1f2];
      puVar7[3] = puVar7[-0xd];
      puVar7[0x103] = puVar7[0xf3];
      puVar7[0x203] = puVar7[499];
      puVar7[4] = puVar7[-0xc];
      puVar7[0x104] = puVar7[0xf4];
      puVar7[0x204] = puVar7[500];
      puVar7[5] = puVar7[-0xb];
      puVar7[0x105] = puVar7[0xf5];
      puVar7[0x205] = puVar7[0x1f5];
      puVar7[6] = puVar7[-10];
      puVar7[0x106] = puVar7[0xf6];
      puVar7[0x206] = puVar7[0x1f6];
      puVar7[7] = puVar7[-9];
      puVar7[0x107] = puVar7[0xf7];
      puVar7[0x207] = puVar7[0x1f7];
      puVar7[8] = puVar7[-8];
      puVar7[0x108] = puVar7[0xf8];
      puVar7[0x208] = puVar7[0x1f8];
      puVar7[9] = puVar7[-7];
      puVar7[0x109] = puVar7[0xf9];
      puVar7[0x209] = puVar7[0x1f9];
      puVar7[10] = puVar7[-6];
      puVar7[0x10a] = puVar7[0xfa];
      puVar7[0x20a] = puVar7[0x1fa];
      puVar7[0xb] = puVar7[-5];
      puVar7[0x10b] = puVar7[0xfb];
      puVar7[0x20b] = puVar7[0x1fb];
      puVar7[0xc] = puVar7[-4];
      puVar7[0x10c] = puVar7[0xfc];
      puVar7[0x20c] = puVar7[0x1fc];
      puVar7[0xd] = puVar7[-3];
      puVar7[0x10d] = puVar7[0xfd];
      puVar7[0x20d] = puVar7[0x1fd];
      puVar7[0xe] = puVar7[-2];
      puVar7[0x10e] = puVar7[0xfe];
      puVar7[0x20e] = puVar7[0x1fe];
      puVar7[0xf] = puVar7[-1];
      puVar7[0x10f] = puVar7[0xff];
      puVar7[0x20f] = puVar7[0x1ff];
      puVar7 = puVar7 + 0x10;
    } while (iVar9 < 0x10);
  }
  iVar11 = 0;
  iVar6 = 0;
  iVar9 = 0;
  do {
    puVar7 = local_660 + iVar6;
    psVar8 = (short *)(param_5 + iVar11 * 2);
    puVar10 = local_660 + iVar9;
    do {
      *psVar8 = *puVar7 - 0x80;
      psVar8[0x40] = puVar7[8] - 0x80;
      psVar8[0x80] = puVar7[0x80] - 0x80;
      puVar1 = puVar7 + 0x88;
      puVar7 = puVar7 + 1;
      psVar8[0xc0] = *puVar1 - 0x80;
      psVar8[0x100] =
           (short)((int)(short)puVar10[0x100] + (int)(short)puVar10[0x101] +
                   (int)(short)puVar10[0x110] + 2 + (int)(short)puVar10[0x111] >> 2) + -0x80;
      puVar1 = puVar10 + 0x200;
      puVar2 = puVar10 + 0x201;
      puVar3 = puVar10 + 0x210;
      puVar4 = puVar10 + 0x211;
      puVar10 = puVar10 + 2;
      psVar8[0x140] =
           (short)((int)(short)*puVar1 + (int)(short)*puVar2 + (int)(short)*puVar3 + 2 +
                   (int)(short)*puVar4 >> 2) + -0x80;
      psVar8 = psVar8 + 1;
    } while ((int)puVar10 < (int)(local_640 + iVar9 * 2));
    iVar9 = iVar9 + 0x20;
    iVar6 = iVar6 + 0x10;
    iVar11 = iVar11 + 8;
  } while (iVar9 < 0x100);
  return;
}



/* ===== 6001c5d0  FUN_6001c5d0  size=1294 ===== */

void __cdecl FUN_6001c5d0(byte *param_1,int param_2,short *param_3,short *param_4,short *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte *pbVar63;
  int local_20;
  short *local_1c;
  short *local_18;
  
  local_20 = -8;
  local_18 = param_5;
  local_1c = param_4;
  do {
    *param_3 = *param_1 - 0x80;
    param_3[1] = param_1[3] - 0x80;
    param_3[2] = param_1[6] - 0x80;
    param_3[3] = param_1[9] - 0x80;
    param_3[4] = param_1[0xc] - 0x80;
    param_3[5] = param_1[0xf] - 0x80;
    param_3[6] = param_1[0x12] - 0x80;
    param_3[7] = param_1[0x15] - 0x80;
    param_3[0x40] = param_1[0x18] - 0x80;
    param_3[0x41] = param_1[0x1b] - 0x80;
    param_3[0x42] = param_1[0x1e] - 0x80;
    param_3[0x43] = param_1[0x21] - 0x80;
    param_3[0x44] = param_1[0x24] - 0x80;
    param_3[0x45] = param_1[0x27] - 0x80;
    param_3[0x46] = param_1[0x2a] - 0x80;
    param_3[0x47] = param_1[0x2d] - 0x80;
    bVar1 = param_1[1];
    bVar2 = param_1[4];
    bVar3 = param_1[7];
    bVar4 = param_1[10];
    bVar5 = param_1[0xd];
    bVar6 = param_1[0x10];
    bVar7 = param_1[0x13];
    bVar8 = param_1[0x16];
    bVar9 = param_1[0x19];
    bVar10 = param_1[0x1c];
    bVar11 = param_1[0x1f];
    bVar12 = param_1[0x22];
    bVar13 = param_1[0x25];
    bVar14 = param_1[0x28];
    bVar15 = param_1[0x2b];
    bVar16 = param_1[0x2e];
    bVar17 = param_1[2];
    bVar18 = param_1[5];
    bVar19 = param_1[8];
    bVar20 = param_1[0xb];
    bVar21 = param_1[0xe];
    bVar22 = param_1[0x11];
    bVar23 = param_1[0x14];
    bVar24 = param_1[0x17];
    bVar25 = param_1[0x1a];
    bVar26 = param_1[0x1d];
    bVar27 = param_1[0x20];
    bVar28 = param_1[0x23];
    pbVar63 = param_1 + param_2;
    bVar29 = param_1[0x26];
    bVar30 = param_1[0x29];
    bVar31 = param_1[0x2c];
    bVar32 = param_1[0x2f];
    param_3[8] = *pbVar63 - 0x80;
    param_3[9] = pbVar63[3] - 0x80;
    param_3[10] = pbVar63[6] - 0x80;
    param_3[0xb] = pbVar63[9] - 0x80;
    param_3[0xc] = pbVar63[0xc] - 0x80;
    param_3[0xd] = pbVar63[0xf] - 0x80;
    param_3[0xe] = pbVar63[0x12] - 0x80;
    param_3[0xf] = pbVar63[0x15] - 0x80;
    param_3[0x48] = pbVar63[0x18] - 0x80;
    param_3[0x49] = pbVar63[0x1b] - 0x80;
    param_3[0x4a] = pbVar63[0x1e] - 0x80;
    param_3[0x4b] = pbVar63[0x21] - 0x80;
    param_3[0x4c] = pbVar63[0x24] - 0x80;
    param_3[0x4d] = pbVar63[0x27] - 0x80;
    param_3[0x4e] = pbVar63[0x2a] - 0x80;
    param_3[0x4f] = pbVar63[0x2d] - 0x80;
    bVar33 = pbVar63[1];
    bVar34 = pbVar63[4];
    bVar35 = pbVar63[7];
    bVar36 = pbVar63[10];
    bVar37 = pbVar63[0xd];
    bVar38 = pbVar63[0x10];
    bVar39 = pbVar63[0x13];
    bVar40 = pbVar63[0x16];
    bVar41 = pbVar63[0x19];
    bVar42 = pbVar63[0x1c];
    bVar43 = pbVar63[0x1f];
    bVar44 = pbVar63[0x22];
    bVar45 = pbVar63[0x25];
    bVar46 = pbVar63[0x28];
    bVar47 = pbVar63[2];
    bVar48 = pbVar63[5];
    bVar49 = pbVar63[8];
    bVar50 = pbVar63[0xb];
    bVar51 = pbVar63[0xe];
    bVar52 = pbVar63[0x11];
    bVar53 = pbVar63[0x14];
    bVar54 = pbVar63[0x17];
    bVar55 = pbVar63[0x1a];
    bVar56 = pbVar63[0x1d];
    bVar57 = pbVar63[0x20];
    bVar58 = pbVar63[0x23];
    bVar59 = pbVar63[0x26];
    bVar60 = pbVar63[0x29];
    bVar61 = pbVar63[0x2c];
    bVar62 = pbVar63[0x2f];
    local_1c[7] = (short)((int)((uint)pbVar63[0x2b] + (uint)bVar15 + (uint)bVar16 + 2 +
                               (uint)pbVar63[0x2e]) >> 2) + -0x80;
    *local_1c = (short)((int)((uint)bVar33 + (uint)bVar1 + (uint)bVar2 + (uint)bVar34 + 2) >> 2) +
                -0x80;
    local_1c[1] = (short)((int)((uint)bVar35 + (uint)bVar3 + (uint)bVar4 + (uint)bVar36 + 2) >> 2) +
                  -0x80;
    local_1c[2] = (short)((int)((uint)bVar37 + (uint)bVar5 + (uint)bVar6 + (uint)bVar38 + 2) >> 2) +
                  -0x80;
    local_1c[3] = (short)((int)((uint)bVar39 + (uint)bVar7 + (uint)bVar8 + (uint)bVar40 + 2) >> 2) +
                  -0x80;
    local_1c[4] = (short)((int)((uint)bVar41 + (uint)bVar9 + (uint)bVar10 + (uint)bVar42 + 2) >> 2)
                  + -0x80;
    local_1c[5] = (short)((int)((uint)bVar43 + (uint)bVar11 + (uint)bVar12 + (uint)bVar44 + 2) >> 2)
                  + -0x80;
    local_1c[6] = (short)((int)((uint)bVar13 + (uint)bVar14 + (uint)bVar45 + (uint)bVar46 + 2) >> 2)
                  + -0x80;
    param_3 = param_3 + 0x10;
    *local_18 = (short)((int)((uint)bVar47 + (uint)bVar17 + (uint)bVar18 + (uint)bVar48 + 2) >> 2) +
                -0x80;
    local_18[1] = (short)((int)((uint)bVar49 + (uint)bVar19 + (uint)bVar20 + (uint)bVar50 + 2) >> 2)
                  + -0x80;
    local_18[2] = (short)((int)((uint)bVar51 + (uint)bVar21 + (uint)bVar22 + (uint)bVar52 + 2) >> 2)
                  + -0x80;
    local_18[3] = (short)((int)((uint)bVar53 + (uint)bVar23 + (uint)bVar24 + (uint)bVar54 + 2) >> 2)
                  + -0x80;
    local_18[4] = (short)((int)((uint)bVar55 + (uint)bVar25 + (uint)bVar26 + (uint)bVar56 + 2) >> 2)
                  + -0x80;
    local_18[5] = (short)((int)((uint)bVar57 + (uint)bVar27 + (uint)bVar28 + (uint)bVar58 + 2) >> 2)
                  + -0x80;
    local_18[6] = (short)((int)((uint)bVar59 + (uint)bVar29 + (uint)bVar30 + (uint)bVar60 + 2) >> 2)
                  + -0x80;
    local_1c = local_1c + 8;
    local_18[7] = (short)((int)((uint)bVar61 + (uint)bVar31 + (uint)bVar32 + 2 + (uint)bVar62) >> 2)
                  + -0x80;
    param_1 = pbVar63 + param_2;
    local_20 = local_20 + 2;
    local_18 = local_18 + 8;
  } while (local_20 != 0);
  return;
}



/* ===== 6001cc60  FUN_6001cc60  size=1147 ===== */

void __cdecl FUN_6001cc60(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  short *psVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  ushort local_360 [16];
  undefined1 local_340 [224];
  ushort local_260 [128];
  ushort local_160 [158];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_1c = 0;
  if (0 < param_4) {
    local_20 = 0;
    local_18 = 0;
    local_24 = 0;
    do {
      iVar7 = 0;
      if (0 < param_3) {
        iVar4 = local_20;
        iVar9 = local_18;
        do {
          iVar7 = iVar7 + 1;
          local_360[iVar9] = (ushort)*(byte *)(iVar4 + param_1);
          local_260[iVar9] = (ushort)*(byte *)(iVar4 + 1 + param_1);
          iVar3 = iVar4 + 2;
          iVar4 = iVar4 + 3;
          local_160[iVar9] = (ushort)*(byte *)(iVar3 + param_1);
          iVar9 = iVar9 + 1;
        } while (iVar7 < param_3);
      }
      iVar4 = local_24;
      if (iVar7 < 0x10) {
        puVar5 = local_360 + local_18 + iVar7;
        iVar9 = param_3 + -1;
        do {
          iVar7 = iVar7 + 1;
          *puVar5 = *(ushort *)((int)local_360 + iVar9 * 2 + iVar4);
          puVar5[0x80] = *(ushort *)((int)local_260 + iVar9 * 2 + iVar4);
          puVar5[0x100] = *(ushort *)((int)local_160 + iVar9 * 2 + iVar4);
          puVar5 = puVar5 + 1;
        } while (iVar7 < 0x10);
      }
      local_20 = local_20 + param_2;
      local_18 = local_18 + 0x10;
      local_1c = local_1c + 1;
      local_24 = local_24 + 0x20;
    } while (local_1c < param_4);
  }
  if (local_1c < 8) {
    puVar5 = local_360 + local_1c * 0x10;
    iVar7 = local_1c;
    do {
      *puVar5 = puVar5[-0x10];
      puVar5[0x80] = puVar5[0x70];
      iVar7 = iVar7 + 1;
      puVar5[0x100] = puVar5[0xf0];
      puVar5[1] = puVar5[-0xf];
      puVar5[0x81] = puVar5[0x71];
      puVar5[0x101] = puVar5[0xf1];
      puVar5[2] = puVar5[-0xe];
      puVar5[0x82] = puVar5[0x72];
      puVar5[0x102] = puVar5[0xf2];
      puVar5[3] = puVar5[-0xd];
      puVar5[0x83] = puVar5[0x73];
      puVar5[0x103] = puVar5[0xf3];
      puVar5[4] = puVar5[-0xc];
      puVar5[0x84] = puVar5[0x74];
      puVar5[0x104] = puVar5[0xf4];
      puVar5[5] = puVar5[-0xb];
      puVar5[0x85] = puVar5[0x75];
      puVar5[0x105] = puVar5[0xf5];
      puVar5[6] = puVar5[-10];
      puVar5[0x86] = puVar5[0x76];
      puVar5[0x106] = puVar5[0xf6];
      puVar5[7] = puVar5[-9];
      puVar5[0x87] = puVar5[0x77];
      puVar5[0x107] = puVar5[0xf7];
      puVar5[8] = puVar5[-8];
      puVar5[0x88] = puVar5[0x78];
      puVar5[0x108] = puVar5[0xf8];
      puVar5[9] = puVar5[-7];
      puVar5[0x89] = puVar5[0x79];
      puVar5[0x109] = puVar5[0xf9];
      puVar5[10] = puVar5[-6];
      puVar5[0x8a] = puVar5[0x7a];
      puVar5[0x10a] = puVar5[0xfa];
      puVar5[0xb] = puVar5[-5];
      puVar5[0x8b] = puVar5[0x7b];
      puVar5[0x10b] = puVar5[0xfb];
      puVar5[0xc] = puVar5[-4];
      puVar5[0x8c] = puVar5[0x7c];
      puVar5[0x10c] = puVar5[0xfc];
      puVar5[0xd] = puVar5[-3];
      puVar5[0x8d] = puVar5[0x7d];
      puVar5[0x10d] = puVar5[0xfd];
      puVar5[0xe] = puVar5[-2];
      puVar5[0x8e] = puVar5[0x7e];
      puVar5[0x10e] = puVar5[0xfe];
      puVar5[0xf] = puVar5[-1];
      puVar5[0x8f] = puVar5[0x7f];
      puVar5[0x10f] = puVar5[0xff];
      puVar5 = puVar5 + 0x10;
    } while (iVar7 < 8);
  }
  iVar4 = 0;
  iVar7 = 0;
  do {
    psVar6 = (short *)(param_5 + iVar4 * 2);
    puVar5 = local_360 + iVar7;
    puVar8 = local_360 + iVar7;
    do {
      *psVar6 = *puVar5 - 0x80;
      puVar1 = puVar5 + 8;
      puVar5 = puVar5 + 1;
      psVar6[0x40] = *puVar1 - 0x80;
      psVar6[0x80] = (short)((short)puVar8[0x80] + 1 + (int)(short)puVar8[0x81] >> 1) + -0x80;
      puVar1 = puVar8 + 0x100;
      puVar2 = puVar8 + 0x101;
      puVar8 = puVar8 + 2;
      psVar6[0xc0] = (short)((short)*puVar1 + 1 + (int)(short)*puVar2 >> 1) + -0x80;
      psVar6 = psVar6 + 1;
    } while ((int)puVar8 < (int)(local_340 + iVar7 * 2));
    iVar7 = iVar7 + 0x10;
    iVar4 = iVar4 + 8;
  } while (iVar7 < 0x80);
  return;
}



/* ===== 6001d440  FUN_6001d440  size=1322 ===== */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_6001d440(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  short *psVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  short *psVar7;
  int iVar8;
  uint uVar9;
  short *psVar10;
  int iVar11;
  ushort uStack_382;
  ushort local_380 [16];
  undefined1 local_360 [222];
  ushort auStack_282 [128];
  ushort auStack_182 [165];
  uint local_38;
  int local_34;
  int local_30;
  undefined2 *local_2c;
  int local_28;
  int local_24;
  uint local_20;
  int local_18;
  int local_14;
  
  iVar8 = 0;
  if (0 < param_4) {
    iVar5 = 0;
    local_24 = 0;
    local_38 = param_3 & 1;
    local_30 = 0;
    local_34 = 0;
    iVar11 = param_3 - 1;
    local_20 = param_3;
    do {
      uVar9 = 0;
      local_28 = iVar5;
      if (0 < iVar11) {
        local_2c = (undefined2 *)iVar5;
        iVar8 = local_24;
        do {
          uVar9 = uVar9 + 2;
          local_380[iVar8] = (ushort)*(byte *)(iVar5 + param_1);
          local_380[iVar8 + 1] = (ushort)*(byte *)(iVar5 + 2 + param_1);
          auStack_282[iVar8 + 1] = (ushort)*(byte *)(iVar5 + 1 + param_1);
          auStack_282[iVar8 + 2] = (ushort)*(byte *)(iVar5 + 1 + param_1);
          auStack_182[iVar8 + 1] = (ushort)*(byte *)(iVar5 + 3 + param_1);
          iVar3 = iVar5 + 3;
          iVar5 = iVar5 + 4;
          auStack_182[iVar8 + 2] = (ushort)*(byte *)(iVar3 + param_1);
          iVar8 = iVar8 + 2;
        } while ((int)uVar9 < iVar11);
      }
      uVar4 = local_20;
      if (local_38 != 0) {
        iVar8 = local_28 + param_3 * 2;
        local_18 = local_24;
        local_14 = iVar11;
        (&uStack_382)[local_20] = (ushort)*(byte *)(iVar8 + -2 + param_1);
        auStack_282[uVar4] = (ushort)*(byte *)(iVar8 + -1 + param_1);
        auStack_182[uVar4] = (ushort)*(byte *)(iVar8 + -3 + param_1);
        uVar9 = param_3;
        iVar11 = local_14;
        local_24 = local_18;
      }
      iVar8 = local_34;
      if ((int)uVar9 < 0x10) {
        puVar6 = local_380 + uVar9 + local_24;
        local_2c = puVar6;
        do {
          uVar9 = uVar9 + 1;
          *puVar6 = *(undefined2 *)((int)local_380 + iVar11 * 2 + iVar8);
          puVar6[0x80] = *(undefined2 *)((int)auStack_282 + iVar11 * 2 + iVar8 + 2);
          puVar6[0x100] = *(undefined2 *)((int)auStack_182 + iVar11 * 2 + iVar8 + 2);
          puVar6 = puVar6 + 1;
        } while ((int)uVar9 < 0x10);
      }
      local_34 = local_34 + 0x20;
      local_20 = local_20 + 0x10;
      iVar8 = local_30 + 1;
      local_24 = local_24 + 0x10;
      iVar5 = local_28 + param_2;
      local_30 = iVar8;
    } while (iVar8 < param_4);
  }
  if (iVar8 < 8) {
    puVar6 = local_380 + iVar8 * 0x10;
    do {
      *puVar6 = puVar6[-0x10];
      puVar6[0x80] = puVar6[0x70];
      iVar8 = iVar8 + 1;
      puVar6[0x100] = puVar6[0xf0];
      puVar6[1] = puVar6[-0xf];
      puVar6[0x81] = puVar6[0x71];
      puVar6[0x101] = puVar6[0xf1];
      puVar6[2] = puVar6[-0xe];
      puVar6[0x82] = puVar6[0x72];
      puVar6[0x102] = puVar6[0xf2];
      puVar6[3] = puVar6[-0xd];
      puVar6[0x83] = puVar6[0x73];
      puVar6[0x103] = puVar6[0xf3];
      puVar6[4] = puVar6[-0xc];
      puVar6[0x84] = puVar6[0x74];
      puVar6[0x104] = puVar6[0xf4];
      puVar6[5] = puVar6[-0xb];
      puVar6[0x85] = puVar6[0x75];
      puVar6[0x105] = puVar6[0xf5];
      puVar6[6] = puVar6[-10];
      puVar6[0x86] = puVar6[0x76];
      puVar6[0x106] = puVar6[0xf6];
      puVar6[7] = puVar6[-9];
      puVar6[0x87] = puVar6[0x77];
      puVar6[0x107] = puVar6[0xf7];
      puVar6[8] = puVar6[-8];
      puVar6[0x88] = puVar6[0x78];
      puVar6[0x108] = puVar6[0xf8];
      puVar6[9] = puVar6[-7];
      puVar6[0x89] = puVar6[0x79];
      puVar6[0x109] = puVar6[0xf9];
      puVar6[10] = puVar6[-6];
      puVar6[0x8a] = puVar6[0x7a];
      puVar6[0x10a] = puVar6[0xfa];
      puVar6[0xb] = puVar6[-5];
      puVar6[0x8b] = puVar6[0x7b];
      puVar6[0x10b] = puVar6[0xfb];
      puVar6[0xc] = puVar6[-4];
      puVar6[0x8c] = puVar6[0x7c];
      puVar6[0x10c] = puVar6[0xfc];
      puVar6[0xd] = puVar6[-3];
      puVar6[0x8d] = puVar6[0x7d];
      puVar6[0x10d] = puVar6[0xfd];
      puVar6[0xe] = puVar6[-2];
      puVar6[0x8e] = puVar6[0x7e];
      puVar6[0x10e] = puVar6[0xfe];
      puVar6[0xf] = puVar6[-1];
      puVar6[0x8f] = puVar6[0x7f];
      puVar6[0x10f] = puVar6[0xff];
      puVar6 = puVar6 + 0x10;
    } while (iVar8 < 8);
  }
  iVar11 = 0;
  iVar8 = 0;
  do {
    psVar7 = (short *)(param_5 + iVar11 * 2);
    psVar10 = (short *)(local_380 + iVar8);
    iVar5 = (int)(local_380 + iVar8);
    do {
      *psVar7 = *psVar10 + -0x80;
      psVar1 = psVar10 + 8;
      psVar10 = psVar10 + 1;
      psVar7[0x40] = *psVar1 + -0x80;
      psVar7[0x80] = (short)(*(short *)(iVar5 + 0x100) + 1 + (int)*(short *)(iVar5 + 0x102) >> 1) +
                     -0x80;
      psVar1 = (short *)(iVar5 + 0x200);
      psVar2 = (short *)(iVar5 + 0x202);
      iVar5 = iVar5 + 4;
      psVar7[0xc0] = (short)(*psVar1 + 1 + (int)*psVar2 >> 1) + -0x80;
      psVar7 = psVar7 + 1;
    } while (iVar5 < (int)(local_360 + iVar8 * 2));
    iVar8 = iVar8 + 0x10;
    iVar11 = iVar11 + 8;
  } while (iVar8 < 0x80);
  return;
}



