/* ===== 100200d3  FUN_100200d3  size=2336 ===== */

uint * __fastcall FUN_100200d3(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  uint *puVar13;
  undefined **ppuVar14;
  uint *local_138;
  uint *puStack_134;
  uint *local_130;
  uint *puStack_12c;
  uint local_38;
  uint *local_34;
  uint **local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  
  local_30 = &local_138;
  local_2c = param_4;
  local_20 = param_1;
  while (puVar6 = local_20, local_24 = param_2, (uint *)0x20 < param_2) {
    if (local_2c == (uint *)0x0) {
      puVar6 = (uint *)FUN_10020a27((undefined8 *)local_20,(uint)param_2);
      return puVar6;
    }
    uVar9 = (uint)param_2 >> 3;
    puVar13 = local_20 + uVar9 * 0xe;
    puVar4 = local_20 + uVar9 * 8;
    local_28 = param_3;
    if (param_2 < (uint *)0x40) {
      uVar9 = *local_20;
      uVar10 = *puVar4;
      if (uVar10 < *puVar13 != uVar9 < uVar10) {
        puVar4 = puVar13;
      }
      if (uVar9 < *puVar13 != uVar9 < uVar10) {
        puVar4 = local_20;
      }
    }
    else {
      puVar4 = FUN_10020aac(local_20,puVar4,puVar13,uVar9);
    }
    puVar13 = local_24;
    local_2c = (uint *)((int)local_2c + -1);
    iVar3 = (int)puVar4 - (int)puVar6;
    if ((local_28 == (uint *)0x0) || (*local_28 < *(uint *)((int)puVar6 + iVar3))) {
      uVar1 = *(undefined8 *)puVar6;
      *(undefined8 *)puVar6 = *(undefined8 *)((int)puVar6 + iVar3);
      *(undefined8 *)((int)puVar6 + iVar3) = uVar1;
      FUN_100209f3((int *)&local_138,(int)puVar6,(uint)local_24,1,
                   &PTR_s_C__Users_cid63__rustup_toolchain_1004d7e8);
      if (puStack_134 == (uint *)0x0) goto LAB_100209d7;
      if (puStack_12c == (uint *)0x0) {
        puVar4 = (uint *)0x0;
      }
      else {
        local_14 = local_138;
        local_38 = *local_130;
        local_1c = local_130 + (int)puStack_12c * 2 + -2;
        local_34 = (uint *)local_130[1];
        iVar3 = 0;
        puVar4 = local_130;
        puVar13 = (uint *)((int)puStack_12c * 8 + -8);
        for (puVar6 = local_130 + 2; puVar11 = puVar13, puVar6 < local_1c; puVar6 = puVar6 + 4) {
          uVar9 = *local_138;
          *(undefined8 *)(puVar6 + -2) = *(undefined8 *)(local_130 + iVar3 * 2);
          uVar10 = (uint)(*puVar6 < uVar9);
          *(undefined8 *)(local_130 + iVar3 * 2) = *(undefined8 *)puVar6;
          iVar5 = iVar3 + uVar10;
          iVar3 = iVar3 + uVar10 + (uint)(puVar6[2] < uVar9);
          puVar4 = puVar4 + 4;
          *(undefined8 *)puVar6 = *(undefined8 *)(local_130 + iVar5 * 2);
          *(undefined8 *)(local_130 + iVar5 * 2) = *(undefined8 *)(puVar6 + 2);
          puVar13 = puVar11 + -4;
          local_18 = puVar11;
        }
        for (; puVar11 != (uint *)0x0; puVar11 = puVar11 + -2) {
          uVar10 = puVar4[2];
          uVar9 = *local_138;
          *(undefined8 *)puVar4 = *(undefined8 *)(local_130 + iVar3 * 2);
          puVar6 = puVar4 + 2;
          puVar4 = puVar4 + 2;
          *(undefined8 *)(local_130 + iVar3 * 2) = *(undefined8 *)puVar6;
          iVar3 = iVar3 + (uint)(uVar10 < uVar9);
        }
        uVar9 = *local_138;
        *(undefined8 *)puVar4 = *(undefined8 *)(local_130 + iVar3 * 2);
        local_130[iVar3 * 2] = local_38;
        local_130[iVar3 * 2 + 1] = (uint)local_34;
        puVar4 = (uint *)(iVar3 + (uint)(local_38 < uVar9));
        puVar13 = local_24;
        puVar6 = local_20;
      }
      if (puVar13 <= puVar4) goto LAB_100209f1;
      uVar1 = *(undefined8 *)puVar6;
      *(undefined8 *)puVar6 = *(undefined8 *)(puVar6 + (int)puVar4 * 2);
      *(undefined8 *)(puVar6 + (int)puVar4 * 2) = uVar1;
      FUN_100209f3((int *)&local_138,(int)puVar6,(uint)puVar13,(uint)puVar4,
                   &PTR_s_C__Users_cid63__rustup_toolchain_1004d808);
      puVar4 = puStack_134;
      puVar6 = local_138;
      FUN_100209f3((int *)&local_138,(int)local_130,(uint)puStack_12c,1,
                   &PTR_s_C__Users_cid63__rustup_toolchain_1004d818);
      param_2 = puStack_12c;
      param_3 = local_138;
      if (puStack_134 == (uint *)0x0) {
        ppuVar14 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d828;
        goto LAB_100209eb;
      }
      local_20 = local_130;
      param_4 = local_28;
      FUN_100200d3(puVar6,puVar4,local_28,local_2c);
    }
    else {
      uVar1 = *(undefined8 *)puVar6;
      *(undefined8 *)puVar6 = *(undefined8 *)((int)puVar6 + iVar3);
      *(undefined8 *)((int)puVar6 + iVar3) = uVar1;
      FUN_100209f3((int *)&local_138,(int)puVar6,(uint)local_24,1,
                   &PTR_s_C__Users_cid63__rustup_toolchain_1004d7e8);
      if (puStack_134 == (uint *)0x0) {
LAB_100209d7:
        ppuVar14 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d7f8;
LAB_100209eb:
        FUN_100026ca(0,0,ppuVar14);
LAB_100209f1:
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (puStack_12c == (uint *)0x0) {
        puVar4 = (uint *)0x0;
      }
      else {
        iVar3 = (int)puStack_12c * 8 + -8;
        local_14 = local_138;
        local_1c = (uint *)*local_130;
        local_18 = local_130 + (int)puStack_12c * 2 + -2;
        local_28 = (uint *)local_130[1];
        iVar5 = 0;
        puVar4 = local_130;
        for (puVar6 = local_130 + 2; puVar6 < local_18; puVar6 = puVar6 + 4) {
          uVar10 = *local_138;
          uVar9 = *puVar6;
          *(undefined8 *)(puVar6 + -2) = *(undefined8 *)(local_130 + iVar5 * 2);
          *(undefined8 *)(local_130 + iVar5 * 2) = *(undefined8 *)puVar6;
          iVar5 = (iVar5 + 1) - (uint)(uVar10 < uVar9);
          uVar9 = puVar6[2];
          *(undefined8 *)puVar6 = *(undefined8 *)(local_130 + iVar5 * 2);
          *(undefined8 *)(local_130 + iVar5 * 2) = *(undefined8 *)(puVar6 + 2);
          iVar5 = (iVar5 + 1) - (uint)(uVar10 < uVar9);
          puVar4 = puVar4 + 4;
          iVar3 = iVar3 + -0x10;
        }
        for (; iVar3 != 0; iVar3 = iVar3 + -8) {
          uVar10 = *local_138;
          uVar9 = puVar4[2];
          *(undefined8 *)puVar4 = *(undefined8 *)(local_130 + iVar5 * 2);
          puVar6 = puVar4 + 2;
          puVar4 = puVar4 + 2;
          *(undefined8 *)(local_130 + iVar5 * 2) = *(undefined8 *)puVar6;
          iVar5 = (iVar5 + 1) - (uint)(uVar10 < uVar9);
        }
        puVar6 = (uint *)*local_138;
        *(undefined8 *)puVar4 = *(undefined8 *)(local_130 + iVar5 * 2);
        local_130[iVar5 * 2] = (uint)local_1c;
        local_130[iVar5 * 2 + 1] = (uint)local_28;
        puVar4 = (uint *)((iVar5 + 1) - (uint)(puVar6 < local_1c));
        puVar13 = local_24;
        puVar6 = local_20;
      }
      if (puVar13 <= puVar4) goto LAB_100209f1;
      local_20 = puVar6 + (int)puVar4 * 2 + 2;
      uVar1 = *(undefined8 *)puVar6;
      param_4 = (uint *)((int)puVar4 + 1);
      param_3 = (uint *)0x0;
      param_2 = (uint *)((int)puVar13 - (int)param_4);
      *(undefined8 *)puVar6 = *(undefined8 *)(local_20 + -2);
      *(undefined8 *)(local_20 + -2) = uVar1;
    }
  }
  if ((uint *)0x1 < param_2) {
    local_34 = (uint *)((uint)param_2 >> 1);
    local_14 = local_20 + (int)local_34 * 2;
    puVar6 = local_34;
    if (param_2 < (uint *)0x12) {
      puVar6 = param_2;
    }
    local_1c = (uint *)((int)param_2 - (int)local_34);
    puVar4 = local_20;
    do {
      if (puVar6 < (uint *)0xd) {
        puVar13 = (uint *)0x1;
        if (&DAT_00000008 < puVar6) {
          local_18 = puVar6;
          FUN_10020b40((int)puVar4,0,3);
          FUN_10020b40((int)puVar4,1,7);
          FUN_10020b40((int)puVar4,2,5);
          FUN_10020b40((int)puVar4,4,8);
          FUN_10020b40((int)puVar4,0,7);
          FUN_10020b40((int)puVar4,2,4);
          FUN_10020b40((int)puVar4,3,8);
          FUN_10020b40((int)puVar4,5,6);
          FUN_10020b40((int)puVar4,0,2);
          FUN_10020b40((int)puVar4,1,3);
          FUN_10020b40((int)puVar4,4,5);
          FUN_10020b40((int)puVar4,7,8);
          FUN_10020b40((int)puVar4,1,4);
          FUN_10020b40((int)puVar4,3,6);
          FUN_10020b40((int)puVar4,5,7);
          FUN_10020b40((int)puVar4,0,1);
          FUN_10020b40((int)puVar4,2,4);
          FUN_10020b40((int)puVar4,3,5);
          FUN_10020b40((int)puVar4,6,8);
          FUN_10020b40((int)puVar4,2,3);
          FUN_10020b40((int)puVar4,4,5);
          FUN_10020b40((int)puVar4,6,7);
          FUN_10020b40((int)puVar4,1,2);
          puVar13 = (uint *)0x9;
          goto LAB_1002086c;
        }
      }
      else {
        local_18 = puVar6;
        FUN_10020b40((int)puVar4,0,0xc);
        FUN_10020b40((int)puVar4,1,10);
        FUN_10020b40((int)puVar4,2,9);
        FUN_10020b40((int)puVar4,3,7);
        FUN_10020b40((int)puVar4,5,0xb);
        FUN_10020b40((int)puVar4,6,8);
        FUN_10020b40((int)puVar4,1,6);
        FUN_10020b40((int)puVar4,2,3);
        FUN_10020b40((int)puVar4,4,0xb);
        FUN_10020b40((int)puVar4,7,9);
        FUN_10020b40((int)puVar4,8,10);
        FUN_10020b40((int)puVar4,0,4);
        FUN_10020b40((int)puVar4,1,2);
        FUN_10020b40((int)puVar4,3,6);
        FUN_10020b40((int)puVar4,7,8);
        FUN_10020b40((int)puVar4,9,10);
        FUN_10020b40((int)puVar4,0xb,0xc);
        FUN_10020b40((int)puVar4,4,6);
        FUN_10020b40((int)puVar4,5,9);
        FUN_10020b40((int)puVar4,8,0xb);
        FUN_10020b40((int)puVar4,10,0xc);
        FUN_10020b40((int)puVar4,0,5);
        FUN_10020b40((int)puVar4,3,8);
        FUN_10020b40((int)puVar4,4,7);
        FUN_10020b40((int)puVar4,6,0xb);
        FUN_10020b40((int)puVar4,9,10);
        FUN_10020b40((int)puVar4,0,1);
        FUN_10020b40((int)puVar4,2,5);
        FUN_10020b40((int)puVar4,6,9);
        FUN_10020b40((int)puVar4,7,8);
        FUN_10020b40((int)puVar4,10,0xb);
        FUN_10020b40((int)puVar4,1,3);
        FUN_10020b40((int)puVar4,2,4);
        FUN_10020b40((int)puVar4,5,6);
        FUN_10020b40((int)puVar4,9,10);
        FUN_10020b40((int)puVar4,1,2);
        FUN_10020b40((int)puVar4,3,4);
        FUN_10020b40((int)puVar4,5,7);
        FUN_10020b40((int)puVar4,6,8);
        FUN_10020b40((int)puVar4,2,3);
        FUN_10020b40((int)puVar4,4,5);
        FUN_10020b40((int)puVar4,6,7);
        FUN_10020b40((int)puVar4,8,9);
        puVar13 = (uint *)0xd;
LAB_1002086c:
        FUN_10020b40((int)puVar4,3,4);
        FUN_10020b40((int)puVar4,5,6);
        puVar6 = local_18;
      }
      FUN_1001ea77(puVar4,(uint)puVar6,(int)puVar13);
      if (local_24 < (uint *)0x12) {
        return puVar13;
      }
      bVar12 = puVar4 == local_20;
      puVar6 = local_1c;
      puVar4 = local_14;
    } while (bVar12);
    local_1c = local_20;
    puVar6 = local_14 + -2;
    puVar13 = (uint *)(&stack0xfffffec0 + (int)local_24 * 8);
    puVar7 = local_20 + (int)local_24 * 2 + -2;
    puVar11 = local_20;
    while (puVar8 = local_1c, bVar12 = local_34 != (uint *)0x0,
          local_34 = (uint *)((int)local_34 + -1), bVar12) {
      bVar12 = *puVar4 < *local_1c;
      local_28 = (uint *)(uint)!bVar12;
      puVar11 = local_1c;
      if (bVar12) {
        puVar11 = puVar4;
      }
      local_38 = (uint)bVar12;
      local_2c = puVar13;
      local_18 = puVar6;
      local_14 = puVar4;
      *(undefined8 *)local_30 = *(undefined8 *)puVar11;
      puVar11 = local_20;
      puVar13 = local_2c;
      uVar9 = *puVar6;
      uVar10 = *puVar7;
      puVar4 = local_14 + local_38 * 2;
      local_1c = local_1c + (int)local_28 * 2;
      puVar8 = puVar7;
      if (uVar10 < uVar9) {
        puVar8 = local_18;
      }
      local_30 = local_30 + 2;
      puVar6 = local_18 + (uint)(uVar10 < uVar9) * -2;
      *(undefined8 *)local_2c = *(undefined8 *)puVar8;
      puVar13 = puVar13 + -2;
      puVar7 = puVar7 + ((uVar10 < uVar9) - 1) * 2;
    }
    local_18 = puVar6 + 2;
    puVar7 = puVar7 + 2;
    puVar6 = local_1c;
    if (((uint)local_24 & 1) != 0) {
      bVar12 = local_1c < local_18;
      puVar6 = puVar4;
      if (bVar12) {
        puVar6 = local_1c;
      }
      puVar4 = puVar4 + (uint)!bVar12 * 2;
      local_14 = puVar7;
      *(undefined8 *)local_30 = *(undefined8 *)puVar6;
      puVar7 = local_14;
      puVar6 = puVar8 + (uint)bVar12 * 2;
    }
    if ((puVar7 != puVar4) || (local_18 != puVar6)) {
      FUN_100044a5();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    param_4 = memcpy(puVar11,&local_138,(int)local_24 << 3);
  }
  return param_4;
}



/* ===== 100209f3  FUN_100209f3  size=52 ===== */

void __fastcall FUN_100209f3(int *param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  code *pcVar1;
  
  if (param_4 <= param_3) {
    *param_1 = param_2;
    param_1[1] = param_4;
    param_1[2] = param_2 + param_4 * 8;
    param_1[3] = param_3 - param_4;
    return;
  }
  FUN_10002253(&DAT_1004dca8,0x13,param_5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10020a27  FUN_10020a27  size=133 ===== */

void __fastcall FUN_10020a27(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = (param_2 >> 1) + param_2;
  do {
    if (uVar4 == 0) {
      return;
    }
    uVar1 = uVar4 - 1;
    uVar3 = uVar1 - param_2;
    uVar6 = param_2;
    if (uVar1 < param_2) {
      uVar2 = *param_1;
      *param_1 = param_1[uVar4 - 1];
      param_1[uVar4 - 1] = uVar2;
      uVar3 = 0;
      uVar6 = uVar1;
    }
    while( true ) {
      uVar5 = uVar3 * 2 + 1;
      uVar4 = uVar1;
      if (uVar6 <= uVar5) break;
      if (uVar3 * 2 + 2 < uVar6) {
        uVar5 = uVar5 + (*(uint *)(param_1 + uVar5) < *(uint *)(param_1 + uVar3 * 2 + 2));
      }
      if (*(uint *)(param_1 + uVar5) <= *(uint *)(param_1 + uVar3)) break;
      FUN_10004c3d((int)(param_1 + uVar3),(int)(param_1 + uVar5),2);
      uVar3 = uVar5;
    }
  } while( true );
}



/* ===== 10020aac  FUN_10020aac  size=148 ===== */

uint * __fastcall FUN_10020aac(uint *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (7 < param_4) {
    uVar2 = param_4 >> 3;
    param_1 = FUN_10020aac(param_1,param_1 + uVar2 * 8,param_1 + uVar2 * 0xe,uVar2);
    param_2 = FUN_10020aac(param_2,param_2 + uVar2 * 8,param_2 + uVar2 * 0xe,uVar2);
    param_3 = FUN_10020aac(param_3,param_3 + uVar2 * 8,param_3 + uVar2 * 0xe,uVar2);
  }
  uVar2 = *param_1;
  uVar1 = *param_2;
  if (uVar1 < *param_3 != uVar2 < uVar1) {
    param_2 = param_3;
  }
  if (uVar2 < *param_3 != uVar2 < uVar1) {
    param_2 = param_1;
  }
  return param_2;
}



/* ===== 10020b40  FUN_10020b40  size=55 ===== */

void __fastcall FUN_10020b40(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  
  puVar1 = (uint *)(param_1 + param_2 * 8);
  uVar5 = *puVar1;
  puVar2 = (uint *)(param_1 + param_3 * 8);
  uVar3 = *puVar2;
  bVar6 = uVar3 < uVar5;
  if (bVar6) {
    param_2 = param_3;
  }
  if (!bVar6 && uVar3 != uVar5) {
    uVar5 = uVar3;
  }
  puVar4 = puVar2;
  if (bVar6) {
    puVar4 = puVar1;
  }
  uVar3 = puVar4[1];
  *(undefined8 *)puVar1 = *(undefined8 *)(param_1 + param_2 * 8);
  *puVar2 = uVar5;
  puVar2[1] = uVar3;
  return;
}



/* ===== 10020b77  FUN_10020b77  size=457 ===== */

int __fastcall FUN_10020b77(int *param_1,uint param_2)

{
  byte bVar1;
  char cVar2;
  undefined *puVar3;
  uint *puVar4;
  uint uVar5;
  code *pcVar6;
  uint *puVar7;
  bool bVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  size_t extraout_EDX;
  size_t sVar15;
  byte bVar16;
  int iVar17;
  bool bVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  uint local_2c;
  uint *local_14;
  
  iVar11 = param_1[3];
  bVar1 = (&DAT_1004f7fc)[param_2 & 0xff];
  puVar3 = (&PTR_s__debug_abbrev_1004f818)[param_2 & 0xff];
  puVar4 = (uint *)param_1[2];
  puVar7 = puVar4;
LAB_10020baf:
  local_14 = puVar7;
  if (local_14 != puVar4 + iVar11 * 10) {
    puVar7 = local_14 + 10;
    if ((char)*local_14 == '/') {
      if (*(char *)((int)local_14 + 1) == '/') {
        uVar13 = 0;
        iVar9 = -6;
        iVar17 = 0;
LAB_10020bd3:
        if (iVar9 == 0) goto LAB_10020c53;
        cVar2 = *(char *)((int)local_14 + iVar9 + 8);
        uVar12 = (uint)(byte)(cVar2 + 0xbfU);
        if ((byte)(cVar2 + 0xbfU) < 0x1a) goto LAB_10020c04;
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          bVar16 = cVar2 + 0xb9;
        }
        else {
          if (9 < (byte)(cVar2 - 0x30U)) {
            uVar12 = 0x3e;
            if (cVar2 == '+') goto LAB_10020c04;
            if (cVar2 == '/') {
              uVar12 = 0x3f;
              goto LAB_10020c04;
            }
LAB_10020c78:
            bVar18 = true;
            uVar13 = 0x28;
            goto LAB_10020c82;
          }
          bVar16 = cVar2 + 4;
        }
        uVar12 = (uint)bVar16;
LAB_10020c04:
        uVar5 = uVar13 >> 0x1a;
        uVar14 = uVar13 * 0x40;
        uVar13 = uVar14 + uVar12;
        iVar17 = (iVar17 << 6 | uVar5) + (uint)CARRY4(uVar14,uVar12);
        iVar9 = iVar9 + 1;
        goto LAB_10020bd3;
      }
      uVar13 = 0;
      for (iVar9 = -7; iVar9 != 0; iVar9 = iVar9 + 1) {
        cVar2 = *(char *)((int)local_14 + iVar9 + 8);
        bVar16 = cVar2 - 0x30;
        if (9 < bVar16) {
          if (cVar2 != '\0') goto LAB_10020c78;
          break;
        }
        uVar13 = (uint)bVar16 + uVar13 * 10;
      }
      bVar18 = false;
      goto LAB_10020c82;
    }
    bVar8 = false;
    uVar13 = local_2c;
    goto LAB_10020c8a;
  }
  iVar11 = 0;
  goto LAB_10020d17;
LAB_10020c53:
  bVar18 = iVar17 != 0;
  if (bVar18) {
    uVar13 = 0x28;
  }
LAB_10020c82:
  bVar8 = true;
  if (bVar18) goto LAB_10020baf;
LAB_10020c8a:
  if (bVar8) {
    puVar10 = FUN_1000ecc2(param_1 + 4,uVar13);
    sVar15 = extraout_EDX;
    if (puVar10 == (uint *)0x0) goto LAB_10020baf;
  }
  else {
    uVar19 = FUN_10004cd8(local_14,8);
    uVar13 = (uint)(uVar19 >> 0x20);
    puVar10 = local_14;
    sVar15 = 8;
    if (((int)uVar19 == 1) && (sVar15 = uVar13, 0x8ffffffff < uVar19)) {
      FUN_1000203d(0,uVar13,8,&DAT_1004c8e8);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
  }
  bVar8 = FUN_10020d40(puVar10,sVar15,puVar3,(uint)bVar1);
  if (bVar8) {
    uVar13 = local_14[4];
    if (local_14[2] < local_14[4]) {
      uVar13 = local_14[2];
    }
    uVar20 = FUN_10004c94(*param_1,param_1[1],local_14[5],0,uVar13,0);
    iVar11 = (int)uVar20;
LAB_10020d17:
    if (iVar11 == 0) {
      iVar11 = 1;
    }
    return iVar11;
  }
  goto LAB_10020baf;
}



/* ===== 10020d40  FUN_10020d40  size=32 ===== */

bool __fastcall FUN_10020d40(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 == param_4) {
    iVar1 = memcmp(param_1,param_3,param_2);
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}



/* ===== 10020d60  FUN_10020d60  size=2336 ===== */

uint * __fastcall FUN_10020d60(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  uint *puVar13;
  undefined **ppuVar14;
  uint *local_138;
  uint *puStack_134;
  uint *local_130;
  uint *puStack_12c;
  uint local_38;
  uint *local_34;
  uint **local_30;
  uint *local_2c;
  uint *local_28;
  uint *local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  
  local_30 = &local_138;
  local_2c = param_4;
  local_20 = param_1;
  while (puVar6 = local_20, local_24 = param_2, (uint *)0x20 < param_2) {
    if (local_2c == (uint *)0x0) {
      puVar6 = (uint *)FUN_10020a27((undefined8 *)local_20,(uint)param_2);
      return puVar6;
    }
    uVar9 = (uint)param_2 >> 3;
    puVar13 = local_20 + uVar9 * 0xe;
    puVar4 = local_20 + uVar9 * 8;
    local_28 = param_3;
    if (param_2 < (uint *)0x40) {
      uVar9 = *local_20;
      uVar10 = *puVar4;
      if (uVar10 < *puVar13 != uVar9 < uVar10) {
        puVar4 = puVar13;
      }
      if (uVar9 < *puVar13 != uVar9 < uVar10) {
        puVar4 = local_20;
      }
    }
    else {
      puVar4 = FUN_10020aac(local_20,puVar4,puVar13,uVar9);
    }
    puVar13 = local_24;
    local_2c = (uint *)((int)local_2c + -1);
    iVar3 = (int)puVar4 - (int)puVar6;
    if ((local_28 == (uint *)0x0) || (*local_28 < *(uint *)((int)puVar6 + iVar3))) {
      uVar1 = *(undefined8 *)puVar6;
      *(undefined8 *)puVar6 = *(undefined8 *)((int)puVar6 + iVar3);
      *(undefined8 *)((int)puVar6 + iVar3) = uVar1;
      FUN_100209f3((int *)&local_138,(int)puVar6,(uint)local_24,1,
                   &PTR_s_C__Users_cid63__rustup_toolchain_1004d7e8);
      if (puStack_134 == (uint *)0x0) goto LAB_10021664;
      if (puStack_12c == (uint *)0x0) {
        puVar4 = (uint *)0x0;
      }
      else {
        local_14 = local_138;
        local_38 = *local_130;
        local_1c = local_130 + (int)puStack_12c * 2 + -2;
        local_34 = (uint *)local_130[1];
        iVar3 = 0;
        puVar4 = local_130;
        puVar13 = (uint *)((int)puStack_12c * 8 + -8);
        for (puVar6 = local_130 + 2; puVar11 = puVar13, puVar6 < local_1c; puVar6 = puVar6 + 4) {
          uVar9 = *local_138;
          *(undefined8 *)(puVar6 + -2) = *(undefined8 *)(local_130 + iVar3 * 2);
          uVar10 = (uint)(*puVar6 < uVar9);
          *(undefined8 *)(local_130 + iVar3 * 2) = *(undefined8 *)puVar6;
          iVar5 = iVar3 + uVar10;
          iVar3 = iVar3 + uVar10 + (uint)(puVar6[2] < uVar9);
          puVar4 = puVar4 + 4;
          *(undefined8 *)puVar6 = *(undefined8 *)(local_130 + iVar5 * 2);
          *(undefined8 *)(local_130 + iVar5 * 2) = *(undefined8 *)(puVar6 + 2);
          puVar13 = puVar11 + -4;
          local_18 = puVar11;
        }
        for (; puVar11 != (uint *)0x0; puVar11 = puVar11 + -2) {
          uVar10 = puVar4[2];
          uVar9 = *local_138;
          *(undefined8 *)puVar4 = *(undefined8 *)(local_130 + iVar3 * 2);
          puVar6 = puVar4 + 2;
          puVar4 = puVar4 + 2;
          *(undefined8 *)(local_130 + iVar3 * 2) = *(undefined8 *)puVar6;
          iVar3 = iVar3 + (uint)(uVar10 < uVar9);
        }
        uVar9 = *local_138;
        *(undefined8 *)puVar4 = *(undefined8 *)(local_130 + iVar3 * 2);
        local_130[iVar3 * 2] = local_38;
        local_130[iVar3 * 2 + 1] = (uint)local_34;
        puVar4 = (uint *)(iVar3 + (uint)(local_38 < uVar9));
        puVar13 = local_24;
        puVar6 = local_20;
      }
      if (puVar13 <= puVar4) goto LAB_1002167e;
      uVar1 = *(undefined8 *)puVar6;
      *(undefined8 *)puVar6 = *(undefined8 *)(puVar6 + (int)puVar4 * 2);
      *(undefined8 *)(puVar6 + (int)puVar4 * 2) = uVar1;
      FUN_100209f3((int *)&local_138,(int)puVar6,(uint)puVar13,(uint)puVar4,
                   &PTR_s_C__Users_cid63__rustup_toolchain_1004d808);
      puVar4 = puStack_134;
      puVar6 = local_138;
      FUN_100209f3((int *)&local_138,(int)local_130,(uint)puStack_12c,1,
                   &PTR_s_C__Users_cid63__rustup_toolchain_1004d818);
      param_2 = puStack_12c;
      param_3 = local_138;
      if (puStack_134 == (uint *)0x0) {
        ppuVar14 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d828;
        goto LAB_10021678;
      }
      local_20 = local_130;
      param_4 = local_28;
      FUN_10020d60(puVar6,puVar4,local_28,local_2c);
    }
    else {
      uVar1 = *(undefined8 *)puVar6;
      *(undefined8 *)puVar6 = *(undefined8 *)((int)puVar6 + iVar3);
      *(undefined8 *)((int)puVar6 + iVar3) = uVar1;
      FUN_100209f3((int *)&local_138,(int)puVar6,(uint)local_24,1,
                   &PTR_s_C__Users_cid63__rustup_toolchain_1004d7e8);
      if (puStack_134 == (uint *)0x0) {
LAB_10021664:
        ppuVar14 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d7f8;
LAB_10021678:
        FUN_100026ca(0,0,ppuVar14);
LAB_1002167e:
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (puStack_12c == (uint *)0x0) {
        puVar4 = (uint *)0x0;
      }
      else {
        iVar3 = (int)puStack_12c * 8 + -8;
        local_14 = local_138;
        local_1c = (uint *)*local_130;
        local_18 = local_130 + (int)puStack_12c * 2 + -2;
        local_28 = (uint *)local_130[1];
        iVar5 = 0;
        puVar4 = local_130;
        for (puVar6 = local_130 + 2; puVar6 < local_18; puVar6 = puVar6 + 4) {
          uVar10 = *local_138;
          uVar9 = *puVar6;
          *(undefined8 *)(puVar6 + -2) = *(undefined8 *)(local_130 + iVar5 * 2);
          *(undefined8 *)(local_130 + iVar5 * 2) = *(undefined8 *)puVar6;
          iVar5 = (iVar5 + 1) - (uint)(uVar10 < uVar9);
          uVar9 = puVar6[2];
          *(undefined8 *)puVar6 = *(undefined8 *)(local_130 + iVar5 * 2);
          *(undefined8 *)(local_130 + iVar5 * 2) = *(undefined8 *)(puVar6 + 2);
          iVar5 = (iVar5 + 1) - (uint)(uVar10 < uVar9);
          puVar4 = puVar4 + 4;
          iVar3 = iVar3 + -0x10;
        }
        for (; iVar3 != 0; iVar3 = iVar3 + -8) {
          uVar10 = *local_138;
          uVar9 = puVar4[2];
          *(undefined8 *)puVar4 = *(undefined8 *)(local_130 + iVar5 * 2);
          puVar6 = puVar4 + 2;
          puVar4 = puVar4 + 2;
          *(undefined8 *)(local_130 + iVar5 * 2) = *(undefined8 *)puVar6;
          iVar5 = (iVar5 + 1) - (uint)(uVar10 < uVar9);
        }
        puVar6 = (uint *)*local_138;
        *(undefined8 *)puVar4 = *(undefined8 *)(local_130 + iVar5 * 2);
        local_130[iVar5 * 2] = (uint)local_1c;
        local_130[iVar5 * 2 + 1] = (uint)local_28;
        puVar4 = (uint *)((iVar5 + 1) - (uint)(puVar6 < local_1c));
        puVar13 = local_24;
        puVar6 = local_20;
      }
      if (puVar13 <= puVar4) goto LAB_1002167e;
      local_20 = puVar6 + (int)puVar4 * 2 + 2;
      uVar1 = *(undefined8 *)puVar6;
      param_4 = (uint *)((int)puVar4 + 1);
      param_3 = (uint *)0x0;
      param_2 = (uint *)((int)puVar13 - (int)param_4);
      *(undefined8 *)puVar6 = *(undefined8 *)(local_20 + -2);
      *(undefined8 *)(local_20 + -2) = uVar1;
    }
  }
  if ((uint *)0x1 < param_2) {
    local_34 = (uint *)((uint)param_2 >> 1);
    local_14 = local_20 + (int)local_34 * 2;
    puVar6 = local_34;
    if (param_2 < (uint *)0x12) {
      puVar6 = param_2;
    }
    local_1c = (uint *)((int)param_2 - (int)local_34);
    puVar4 = local_20;
    do {
      if (puVar6 < (uint *)0xd) {
        puVar13 = (uint *)0x1;
        if (&DAT_00000008 < puVar6) {
          local_18 = puVar6;
          FUN_10021680((int)puVar4,0,3);
          FUN_10021680((int)puVar4,1,7);
          FUN_10021680((int)puVar4,2,5);
          FUN_10021680((int)puVar4,4,8);
          FUN_10021680((int)puVar4,0,7);
          FUN_10021680((int)puVar4,2,4);
          FUN_10021680((int)puVar4,3,8);
          FUN_10021680((int)puVar4,5,6);
          FUN_10021680((int)puVar4,0,2);
          FUN_10021680((int)puVar4,1,3);
          FUN_10021680((int)puVar4,4,5);
          FUN_10021680((int)puVar4,7,8);
          FUN_10021680((int)puVar4,1,4);
          FUN_10021680((int)puVar4,3,6);
          FUN_10021680((int)puVar4,5,7);
          FUN_10021680((int)puVar4,0,1);
          FUN_10021680((int)puVar4,2,4);
          FUN_10021680((int)puVar4,3,5);
          FUN_10021680((int)puVar4,6,8);
          FUN_10021680((int)puVar4,2,3);
          FUN_10021680((int)puVar4,4,5);
          FUN_10021680((int)puVar4,6,7);
          FUN_10021680((int)puVar4,1,2);
          puVar13 = (uint *)0x9;
          goto LAB_100214f9;
        }
      }
      else {
        local_18 = puVar6;
        FUN_10021680((int)puVar4,0,0xc);
        FUN_10021680((int)puVar4,1,10);
        FUN_10021680((int)puVar4,2,9);
        FUN_10021680((int)puVar4,3,7);
        FUN_10021680((int)puVar4,5,0xb);
        FUN_10021680((int)puVar4,6,8);
        FUN_10021680((int)puVar4,1,6);
        FUN_10021680((int)puVar4,2,3);
        FUN_10021680((int)puVar4,4,0xb);
        FUN_10021680((int)puVar4,7,9);
        FUN_10021680((int)puVar4,8,10);
        FUN_10021680((int)puVar4,0,4);
        FUN_10021680((int)puVar4,1,2);
        FUN_10021680((int)puVar4,3,6);
        FUN_10021680((int)puVar4,7,8);
        FUN_10021680((int)puVar4,9,10);
        FUN_10021680((int)puVar4,0xb,0xc);
        FUN_10021680((int)puVar4,4,6);
        FUN_10021680((int)puVar4,5,9);
        FUN_10021680((int)puVar4,8,0xb);
        FUN_10021680((int)puVar4,10,0xc);
        FUN_10021680((int)puVar4,0,5);
        FUN_10021680((int)puVar4,3,8);
        FUN_10021680((int)puVar4,4,7);
        FUN_10021680((int)puVar4,6,0xb);
        FUN_10021680((int)puVar4,9,10);
        FUN_10021680((int)puVar4,0,1);
        FUN_10021680((int)puVar4,2,5);
        FUN_10021680((int)puVar4,6,9);
        FUN_10021680((int)puVar4,7,8);
        FUN_10021680((int)puVar4,10,0xb);
        FUN_10021680((int)puVar4,1,3);
        FUN_10021680((int)puVar4,2,4);
        FUN_10021680((int)puVar4,5,6);
        FUN_10021680((int)puVar4,9,10);
        FUN_10021680((int)puVar4,1,2);
        FUN_10021680((int)puVar4,3,4);
        FUN_10021680((int)puVar4,5,7);
        FUN_10021680((int)puVar4,6,8);
        FUN_10021680((int)puVar4,2,3);
        FUN_10021680((int)puVar4,4,5);
        FUN_10021680((int)puVar4,6,7);
        FUN_10021680((int)puVar4,8,9);
        puVar13 = (uint *)0xd;
LAB_100214f9:
        FUN_10021680((int)puVar4,3,4);
        FUN_10021680((int)puVar4,5,6);
        puVar6 = local_18;
      }
      FUN_1000ea51(puVar4,(uint)puVar6,(int)puVar13);
      if (local_24 < (uint *)0x12) {
        return puVar13;
      }
      bVar12 = puVar4 == local_20;
      puVar6 = local_1c;
      puVar4 = local_14;
    } while (bVar12);
    local_1c = local_20;
    puVar6 = local_14 + -2;
    puVar13 = (uint *)(&stack0xfffffec0 + (int)local_24 * 8);
    puVar7 = local_20 + (int)local_24 * 2 + -2;
    puVar11 = local_20;
    while (puVar8 = local_1c, bVar12 = local_34 != (uint *)0x0,
          local_34 = (uint *)((int)local_34 + -1), bVar12) {
      bVar12 = *puVar4 < *local_1c;
      local_28 = (uint *)(uint)!bVar12;
      puVar11 = local_1c;
      if (bVar12) {
        puVar11 = puVar4;
      }
      local_38 = (uint)bVar12;
      local_2c = puVar13;
      local_18 = puVar6;
      local_14 = puVar4;
      *(undefined8 *)local_30 = *(undefined8 *)puVar11;
      puVar11 = local_20;
      puVar13 = local_2c;
      uVar9 = *puVar6;
      uVar10 = *puVar7;
      puVar4 = local_14 + local_38 * 2;
      local_1c = local_1c + (int)local_28 * 2;
      puVar8 = puVar7;
      if (uVar10 < uVar9) {
        puVar8 = local_18;
      }
      local_30 = local_30 + 2;
      puVar6 = local_18 + (uint)(uVar10 < uVar9) * -2;
      *(undefined8 *)local_2c = *(undefined8 *)puVar8;
      puVar13 = puVar13 + -2;
      puVar7 = puVar7 + ((uVar10 < uVar9) - 1) * 2;
    }
    local_18 = puVar6 + 2;
    puVar7 = puVar7 + 2;
    puVar6 = local_1c;
    if (((uint)local_24 & 1) != 0) {
      bVar12 = local_1c < local_18;
      puVar6 = puVar4;
      if (bVar12) {
        puVar6 = local_1c;
      }
      puVar4 = puVar4 + (uint)!bVar12 * 2;
      local_14 = puVar7;
      *(undefined8 *)local_30 = *(undefined8 *)puVar6;
      puVar7 = local_14;
      puVar6 = puVar8 + (uint)bVar12 * 2;
    }
    if ((puVar7 != puVar4) || (local_18 != puVar6)) {
      FUN_100044a5();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    param_4 = memcpy(puVar11,&local_138,(int)local_24 << 3);
  }
  return param_4;
}



/* ===== 10021680  FUN_10021680  size=55 ===== */

void __fastcall FUN_10021680(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  
  puVar1 = (uint *)(param_1 + param_2 * 8);
  uVar5 = *puVar1;
  puVar2 = (uint *)(param_1 + param_3 * 8);
  uVar3 = *puVar2;
  bVar6 = uVar3 < uVar5;
  if (bVar6) {
    param_2 = param_3;
  }
  if (!bVar6 && uVar3 != uVar5) {
    uVar5 = uVar3;
  }
  puVar4 = puVar2;
  if (bVar6) {
    puVar4 = puVar1;
  }
  uVar3 = puVar4[1];
  *(undefined8 *)puVar1 = *(undefined8 *)(param_1 + param_2 * 8);
  *puVar2 = uVar5;
  puVar2[1] = uVar3;
  return;
}



/* ===== 100216b7  FUN_100216b7  size=34 ===== */

bool __fastcall FUN_100216b7(char param_1,int param_2)

{
  if ((param_1 != -1) && (param_1 == '\x03')) {
    (**(code **)(param_2 + 0xc))(param_2);
  }
  return param_1 == -1;
}



/* ===== 100216d9  FUN_100216d9  size=371 ===== */

void __fastcall FUN_100216d9(undefined8 *param_1,int param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  LPVOID pvVar3;
  int extraout_EDX;
  uint uVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  undefined8 uVar8;
  int local_34;
  int local_30;
  short local_2c;
  uint local_28;
  undefined4 uStack_24;
  uint local_20;
  undefined8 *local_1c;
  undefined4 local_18;
  LPVOID local_14;
  
  local_1c = param_1;
  uVar8 = FUN_10012702(param_3 + 1,2,2);
  uStack_24 = (undefined4)((ulonglong)uVar8 >> 0x20);
  local_30 = param_3 + param_2;
  local_20 = 0;
  local_2c = 0;
  local_34 = param_2;
  sVar7 = 0;
  do {
    uVar5 = local_20;
    pvVar3 = (LPVOID)((ulonglong)uVar8 >> 0x20);
    local_28 = (uint)uVar8;
    if (sVar7 == 0) {
      local_18 = 0;
      local_14 = pvVar3;
      uVar8 = FUN_1002199e(&local_34,(uint)pvVar3);
      uVar4 = (uint)((ulonglong)uVar8 >> 0x20);
      if (((int)uVar8 != 1) || (uVar4 == 0xffffffff)) break;
      FUN_1002195f(uVar4,(undefined2 *)&local_18);
      uVar8 = CONCAT44(local_14,local_28);
      if (extraout_EDX == 2) {
        local_2c = local_18._2_2_;
      }
      sVar7 = (short)local_18;
    }
    else {
      local_2c = 0;
    }
    sVar1 = local_2c;
    local_28 = (uint)uVar8;
    if (uVar5 == local_28) {
      uVar4 = (local_30 - local_34) + 3;
      if (0xfffffffc < (uint)(local_30 - local_34)) {
        uVar4 = 0xffffffff;
      }
      FUN_1002188e(&local_28,((uVar4 >> 2) - (uint)(local_2c == 0)) + 2);
      uVar8 = CONCAT44(uStack_24,local_28);
    }
    *(short *)((int)((ulonglong)uVar8 >> 0x20) + uVar5 * 2) = sVar7;
    local_20 = uVar5 + 1;
    sVar7 = sVar1;
  } while( true );
  uVar8 = CONCAT44(uVar4,local_14);
  while (psVar2 = (short *)uVar8, 7 < uVar5) {
    if (((((*psVar2 == 0) || (psVar2[1] == 0)) || (psVar2[2] == 0)) ||
        ((psVar2[3] == 0 || (psVar2[4] == 0)))) ||
       ((psVar2[5] == 0 || ((psVar2[6] == 0 || (psVar2[7] == 0)))))) goto LAB_10021806;
    uVar8 = FUN_10021903(8,(int)psVar2,uVar5,&PTR_s_C__Users_cid63__rustup_toolchain_1004efc4);
    uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
  }
  iVar6 = uVar5 * 2;
  do {
    if (iVar6 == 0) {
      FUN_10021927(&local_28,0);
      *(uint *)(local_1c + 1) = local_20;
      *local_1c = CONCAT44(uStack_24,local_28);
      return;
    }
    iVar6 = iVar6 + -2;
    sVar7 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar7 != 0);
LAB_10021806:
  *(undefined ***)(local_1c + 1) = &PTR_DAT_1004f018;
  *(undefined4 *)((int)local_1c + 4) = 2;
  *(undefined4 *)local_1c = 0xffffffff;
  FUN_100218a8(local_28,local_14);
  return;
}



/* ===== 1002184c  FUN_1002184c  size=8 ===== */

bool __fastcall FUN_1002184c(void *param_1,uint param_2,void *param_3)

{
  int iVar1;
  
  if (param_2 < 4) {
    return false;
  }
  iVar1 = memcmp(param_3,param_1,8);
  return iVar1 == 0;
}



/* ===== 10021854  FUN_10021854  size=24 ===== */

bool __thiscall FUN_10021854(void *this,void *param_1)

{
  int iVar1;
  
  iVar1 = memcmp(param_1,this,8);
  return iVar1 == 0;
}



/* ===== 1002186c  FUN_1002186c  size=34 ===== */

bool __fastcall FUN_1002186c(void *param_1,int param_2,void *param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  
  if (param_2 == param_4) {
    iVar1 = memcmp(param_1,param_3,param_2 * 2);
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}



/* ===== 1002188e  FUN_1002188e  size=26 ===== */

void __fastcall FUN_1002188e(uint *param_1,uint param_2)

{
  FUN_1001abb6(param_1,param_1[2],param_2,(LPVOID)0x2,2);
  return;
}



/* ===== 100218a8  FUN_100218a8  size=17 ===== */

undefined4 __fastcall FUN_100218a8(int param_1,LPVOID param_2)

{
  undefined4 uVar1;
  
  uVar1 = 2;
  FUN_10001c40(param_1,param_2,2,2);
  return uVar1;
}



/* ===== 100218b9  FUN_100218b9  size=74 ===== */

void __fastcall FUN_100218b9(uint *param_1,void *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)(param_3 - (int)param_2) >> 1;
  FUN_1002188e(param_1,uVar2);
  uVar1 = param_1[2];
  if (param_3 - (int)param_2 != 0) {
    memcpy((void *)(uVar1 * 2 + param_1[1]),param_2,param_3 - (int)param_2);
  }
  param_1[2] = uVar1 + uVar2;
  return;
}



/* ===== 10021903  FUN_10021903  size=36 ===== */

undefined8 __fastcall FUN_10021903(uint param_1,int param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  
  if (param_1 <= param_3) {
    return CONCAT44(param_3 - param_1,param_2 + param_1 * 2);
  }
  FUN_1000203d(param_1,param_3,param_3,param_4);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10021927  FUN_10021927  size=40 ===== */

void __fastcall FUN_10021927(uint *param_1,undefined2 param_2)

{
  uint uVar1;
  
  uVar1 = param_1[2];
  if (uVar1 == *param_1) {
    FUN_1002194f(param_1);
  }
  *(undefined2 *)(param_1[1] + uVar1 * 2) = param_2;
  param_1[2] = uVar1 + 1;
  return;
}



/* ===== 1002194f  FUN_1002194f  size=16 ===== */

undefined4 __fastcall FUN_1002194f(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 2;
  FUN_10010a45(param_1,(LPVOID)0x2,2);
  return uVar1;
}



/* ===== 1002195f  FUN_1002195f  size=63 ===== */

void __fastcall FUN_1002195f(uint param_1,undefined2 *param_2)

{
  if (0xffff < param_1) {
    param_2[1] = (ushort)param_1 & 0x3ff | 0xdc00;
    param_1 = (param_1 >> 10) + 0x3fc0 | 0xd800;
  }
  *param_2 = (short)param_1;
  return;
}



/* ===== 1002199e  FUN_1002199e  size=140 ===== */

undefined8 __fastcall FUN_1002199e(int *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  
  pbVar3 = (byte *)*param_1;
  if (pbVar3 == (byte *)param_1[1]) {
    uVar4 = 0;
  }
  else {
    *param_1 = (int)(pbVar3 + 1);
    bVar1 = *pbVar3;
    param_2 = (uint)bVar1;
    if ((char)bVar1 < '\0') {
      *param_1 = (int)(pbVar3 + 2);
      bVar2 = pbVar3[1];
      uVar4 = 1;
      if (bVar1 < 0xe0) {
        param_2 = (param_2 & 0x1f) << 6 | bVar2 & 0x3f;
      }
      else {
        *param_1 = (int)(pbVar3 + 3);
        uVar5 = pbVar3[2] & 0x3f | (bVar2 & 0x3f) << 6;
        if (bVar1 < 0xf0) {
          param_2 = uVar5 | (param_2 & 0x1f) << 0xc;
        }
        else {
          *param_1 = (int)(pbVar3 + 4);
          param_2 = pbVar3[3] & 0x3f | uVar5 << 6 | (param_2 & 7) << 0x12;
        }
      }
    }
    else {
      uVar4 = 1;
    }
  }
  return CONCAT44(param_2,uVar4);
}



/* ===== 10021a2a  FUN_10021a2a  size=490 ===== */

void __fastcall FUN_10021a2a(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  char *pcVar2;
  int **ppiVar3;
  char cVar4;
  int ****ppppiVar5;
  undefined4 uVar6;
  int iVar7;
  int *local_58;
  code *local_54;
  undefined **local_50;
  code *local_4c;
  void *local_48;
  undefined4 *local_44;
  int local_38;
  uint local_34;
  int local_30 [2];
  undefined4 ***local_28;
  undefined *local_24;
  void *local_20;
  undefined4 *local_1c;
  int *local_18;
  int ****local_14;
  
  *(undefined1 *)*param_1 = 1;
  local_18 = param_2;
  if ((*(char *)param_1[1] == '\0') &&
     (FUN_10021c14(&local_58,param_2), local_58 != (int *)0xffffffff)) {
    if (local_58 == (int *)0x2) {
      FUN_10003b10(&local_24,local_38,local_34);
      local_44 = local_1c;
      local_48 = local_20;
      if ((char)local_24 != '\0') goto LAB_10021a49;
    }
    else if (local_48 == (void *)0x0) goto LAB_10021a49;
    local_14 = (int ****)local_44;
    cVar4 = FUN_10021c3d(&DAT_1004da0c,0x1a,local_48,(uint)local_44);
    pcVar2 = (char *)param_1[2];
    if (cVar4 != '\0') {
      *pcVar2 = '\x01';
      return;
    }
    if (*pcVar2 != '\0') {
      cVar4 = FUN_10021c3d(&DAT_1004da26,0x1c,local_48,(uint)local_14);
      if (cVar4 != '\0') {
        *pcVar2 = '\0';
        return;
      }
      if (*pcVar2 != '\0') goto LAB_10021a49;
    }
    *(int *)param_1[3] = *(int *)param_1[3] + 1;
  }
LAB_10021a49:
  if (*(char *)param_1[2] != '\0') {
    piVar1 = (int *)param_1[3];
    iVar7 = *piVar1;
    if (iVar7 != 0) {
      pcVar2 = (char *)param_1[4];
      if (*pcVar2 == '\0') {
        local_20 = (void *)(uint)(iVar7 != 1);
        local_14 = *(int *****)param_1[5];
        local_24 = &DAT_1004da42;
        if (iVar7 == 1) {
          local_24 = (undefined *)0x1;
        }
        local_50 = &local_24;
        local_54 = FUN_10002111;
        local_4c = FUN_1000275c;
        local_58 = piVar1;
        FUN_1000a873(*local_14,(int)local_14[1],(ushort *)&DAT_1004da43,(uint)&local_58);
      }
      *pcVar2 = '\0';
      *piVar1 = 0;
    }
    piVar1 = local_18;
    local_30[0] = param_1[5];
    local_30[1] = 0;
    ppiVar3 = *(int ***)(param_1[7] + 8);
    FUN_10021c14(&local_58,local_18);
    ppppiVar5 = (int ****)*piVar1;
    if ((ppppiVar5 == (int ****)0xffffffff) || (ppppiVar5 == (int ****)0x2)) {
      local_24 = (undefined *)0x2;
      local_14 = (int ****)0x0;
    }
    else {
      if ((void *)piVar1[4] == (void *)0x0) {
        local_24 = (undefined *)0x2;
      }
      else {
        local_1c = (undefined4 *)piVar1[5];
        local_24 = (undefined *)0x0;
        local_20 = (void *)piVar1[4];
      }
      local_14 = (int ****)0x0;
      if ((ppppiVar5 != (int ****)0xffffffff) && (ppppiVar5 != (int ****)0x2)) {
        local_28 = (undefined4 ***)piVar1[1];
        local_14 = ppppiVar5;
      }
    }
    iVar7 = 0;
    if ((ppppiVar5 != (int ****)0xffffffff) && (ppppiVar5 != (int ****)0x2)) {
      iVar7 = piVar1[2];
      ppppiVar5 = (int ****)piVar1[3];
    }
    uVar6 = FUN_1000dd35(local_30,ppiVar3,(int *)&local_58,(int *)&local_24,(byte)local_14,local_28,
                         iVar7,ppppiVar5);
    *(char *)param_1[6] = (char)uVar6;
    *(int *)(local_30[0] + 0xc) = *(int *)(local_30[0] + 0xc) + 1;
  }
  return;
}



/* ===== 10021c14  FUN_10021c14  size=41 ===== */

int * __fastcall FUN_10021c14(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*param_2 == -1) {
    iVar1 = param_2[1];
    piVar2 = (int *)param_2[2];
  }
  else {
    iVar1 = param_2[7];
    if (iVar1 == 0) {
      *param_1 = 0xffffffff;
      return param_2;
    }
    piVar2 = (int *)param_2[8];
  }
  FUN_10021dc7(param_1,iVar1,(uint)piVar2);
  return piVar2;
}



/* ===== 10021c3d  FUN_10021c3d  size=394 ===== */

undefined1 __fastcall FUN_10021c3d(byte *param_1,uint param_2,void *param_3,uint param_4)

{
  code *pcVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint extraout_EDX;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  int local_68;
  int local_64;
  int local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  byte local_4c;
  char cStack_4a;
  int local_34;
  int local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  
  if (param_2 < param_4) {
    FUN_10003e37(&local_58,param_3,param_4,param_1,param_2);
    if (local_58 == 2) {
      FUN_10005376(&local_68,&local_50,local_28,local_24,local_20,local_1c,local_34 == -1);
    }
    else if (local_58 == 1) {
      if (local_54 < local_24) {
        uVar7 = FUN_10001ffa(local_54,local_28,local_24,
                             &PTR_s_C__Users_cid63__rustup_toolchain_1004f6b4);
        lVar8 = FUN_1000533c(local_4c,(int)uVar7,(uint)((ulonglong)uVar7 >> 0x20));
        local_68._0_1_ = (undefined1)lVar8;
      }
      else {
        local_68._0_1_ = 0;
      }
    }
    else {
      iVar6 = 1;
      local_5c = local_24 + local_28;
      uVar5 = extraout_EDX;
      bVar3 = local_4c;
      while (cStack_4a == '\0') {
        if (local_54 != 0) {
          if (local_54 < local_24) {
            if (*(char *)(local_28 + local_54) < -0x40) {
LAB_10021db0:
              FUN_100041b9(local_28,local_24,local_54,local_24,
                           &PTR_s_C__Users_cid63__rustup_toolchain_1004f6c4);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
          }
          else if (local_54 != local_24) goto LAB_10021db0;
        }
        local_68 = local_28 + local_54;
        local_64 = local_5c;
        uVar9 = FUN_1002199e(&local_68,uVar5);
        uVar5 = (uint)(uVar9 >> 0x20);
        if ((bVar3 & 1) != 0) goto LAB_10021d89;
        uVar2 = -(uint)((uVar9 & 1) == 0) | uVar5;
        if (uVar2 == 0xffffffff) break;
        iVar4 = iVar6;
        if ((0x7f < uVar2) && (iVar4 = 2, 0x7ff < uVar2)) {
          iVar4 = 4 - (uint)(uVar2 < 0x10000);
        }
        local_54 = local_54 + iVar4;
        bVar3 = 1;
      }
      iVar6 = 0;
LAB_10021d89:
      local_68._0_1_ = (undefined1)iVar6;
    }
  }
  else {
    local_68._0_1_ = FUN_10020d40(param_1,param_2,param_3,param_4);
  }
  return (undefined1)local_68;
}



/* ===== 10021dc7  FUN_10021dc7  size=1423 ===== */

void __fastcall FUN_10021dc7(undefined4 *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  ulonglong uVar2;
  code *pcVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint extraout_EDX;
  char **ppcVar8;
  char *pcVar9;
  uint extraout_EDX_00;
  char *unaff_EBX;
  uint uVar10;
  int iVar11;
  bool bVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined **ppuVar17;
  undefined4 local_90;
  char *local_88;
  char *local_84;
  char *local_80;
  uint local_78;
  char *local_74;
  char *local_6c;
  char *local_68;
  char *local_64;
  undefined4 local_60;
  uint local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  undefined4 local_4c;
  int local_34;
  int local_28;
  char *local_24;
  int local_20;
  uint local_1c;
  
  lVar15 = CONCAT44(local_88,local_90);
  ppcVar8 = &local_58;
  FUN_10003b10(ppcVar8,param_2,param_3);
  pcVar5 = local_50;
  pcVar6 = local_54;
  uVar7 = 2;
  local_5c = extraout_EDX;
  if ((char)local_58 != '\0') goto LAB_100222ac;
  FUN_10003e37(&local_58,local_54,local_50,(byte *)".llvm.",6);
  pcVar9 = local_54;
  if (local_58 == (char *)0x2) {
    FUN_10005376(&local_78,(uint *)&local_50,local_28,(uint)local_24,local_20,local_1c,
                 local_34 == -1);
  }
  else if (local_58 == (char *)0x1) {
    if (local_24 < local_54 || (int)local_24 - (int)local_54 == 0) {
      local_78 = 0;
    }
    else {
      uVar13 = FUN_1000533c((byte)local_4c,(int)(local_54 + local_28),(int)local_24 - (int)local_54)
      ;
      bVar12 = (uVar13 & 1) != 0;
      if (bVar12) {
        local_74 = pcVar9 + (int)(uVar13 >> 0x20);
      }
      local_78 = (uint)bVar12;
    }
  }
  else {
    do {
      FUN_10004dfe((int *)&local_6c,(int *)&local_58);
    } while (local_6c == (char *)0x1);
    if (local_6c == (char *)0x0) {
      local_74 = local_68;
    }
    local_78 = (uint)(local_6c == (char *)0x0);
  }
  pcVar9 = local_74;
  uVar13 = CONCAT44(pcVar5,pcVar6);
  if (local_78 == 1) {
    uVar14 = FUN_100050a6((int)pcVar6,(uint)pcVar5,(uint)(local_74 + 6),
                          &PTR_s_C__Users_cid63__cargo_registry_s_1004cb78);
    local_58 = (char *)uVar14;
    local_54 = local_58 + (int)((ulonglong)uVar14 >> 0x20);
    do {
      uVar4 = FUN_100050d3((int *)&local_58);
      if (uVar4 == 0xffffffff) {
        uVar13 = FUN_10005502((int)pcVar6,(uint)pcVar5,(uint)pcVar9,
                              &PTR_s_C__Users_cid63__cargo_registry_s_1004cb88);
        goto LAB_10021f4b;
      }
    } while (0xfffffff8 < uVar4 - 0x47 || 0xfffffff5 < uVar4 - 0x3a);
    uVar13 = CONCAT44(pcVar5,pcVar6);
  }
LAB_10021f4b:
  ppcVar8 = (char **)(uVar13 >> 0x20);
  local_84 = (char *)uVar13;
  uVar14 = FUN_10004d8c(local_84,(uint)ppcVar8,&DAT_1004cd8c,3);
  if ((char)uVar14 == '\0') {
    uVar14 = FUN_10004d8c(local_84,(uint)ppcVar8,&DAT_1004cd8f,2);
    if ((char)uVar14 != '\0') {
      ppuVar17 = &PTR_s_C__Users_cid63__cargo_registry_s_1004cda8;
      uVar4 = 2;
      goto LAB_10021fbe;
    }
    uVar14 = FUN_10004d8c(local_84,(uint)ppcVar8,&DAT_1004cd91,4);
    if ((char)uVar14 != '\0') {
      ppuVar17 = &PTR_s_C__Users_cid63__cargo_registry_s_1004cd98;
      uVar4 = 4;
      goto LAB_10021fbe;
    }
  }
  else {
    ppuVar17 = &PTR_s_C__Users_cid63__cargo_registry_s_1004cdb8;
    uVar4 = 3;
LAB_10021fbe:
    lVar15 = FUN_100050a6((int)local_84,(uint)ppcVar8,uVar4,ppuVar17);
    pcVar9 = (char *)((ulonglong)lVar15 >> 0x20);
    pcVar5 = (char *)lVar15;
    pcVar6 = (char *)0x0;
    do {
      if (pcVar9 == pcVar6) {
        local_58 = pcVar5;
        local_54 = pcVar5 + (int)pcVar9;
        uVar4 = FUN_100050d3((int *)&local_58);
        local_88 = pcVar9;
        if (uVar4 != 0xffffffff) {
          local_80 = (char *)0x0;
          goto LAB_10022006;
        }
        break;
      }
      pcVar1 = pcVar5 + (int)pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (-1 < *pcVar1);
  }
LAB_1002208a:
  unaff_EBX = local_84;
  if (uVar13 < 0x300000000) {
    if (ppcVar8 != (char **)0x2) {
LAB_100222a9:
      lVar15 = ZEXT48(local_88) << 0x20;
      local_5c = 0;
      uVar7 = 2;
      goto LAB_100222ac;
    }
    uVar14 = FUN_10004dce(local_84,2,0x52);
    if ((char)uVar14 != '\0') goto LAB_100220f1;
  }
  else {
    uVar14 = FUN_10004d8c(local_84,(uint)ppcVar8,&DAT_1004ccbf,2);
    if ((char)uVar14 == '\0') {
      uVar14 = FUN_10004dce(local_84,(uint)ppcVar8,0x52);
      if ((char)uVar14 == '\0') {
        if ((ppcVar8 == (char **)0x3) ||
           (uVar14 = FUN_10004d8c(local_84,(uint)ppcVar8,&DAT_1004ccc1,3), (char)uVar14 == '\0'))
        goto LAB_100222a9;
        ppuVar17 = &PTR_s_C__Users_cid63__cargo_registry_s_1004ccc4;
        uVar4 = 3;
      }
      else {
LAB_100220f1:
        ppuVar17 = &PTR_s_C__Users_cid63__cargo_registry_s_1004ccd4;
        uVar4 = 1;
      }
    }
    else {
      ppuVar17 = &PTR_s_C__Users_cid63__cargo_registry_s_1004cce4;
      uVar4 = 2;
    }
    lVar15 = FUN_100050a6((int)local_84,(uint)ppcVar8,uVar4,ppuVar17);
    unaff_EBX = (char *)((ulonglong)lVar15 >> 0x20);
    local_88 = (char *)lVar15;
    if (unaff_EBX == (char *)0x0) {
      FUN_100026ca(0,0,&PTR_s_C__Users_cid63__cargo_registry_s_1004ccf4);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if ((byte)(*local_88 + 0xbfU) < 0x1a) {
      pcVar6 = (char *)0x0;
      do {
        if (unaff_EBX == pcVar6) {
          local_50 = (char *)0x0;
          local_4c = 0;
          local_58 = local_88;
          local_54 = unaff_EBX;
          FUN_10005530((ulonglong *)&local_6c,(ulonglong *)&local_58);
          if (local_6c == (char *)0x0) goto LAB_100222a9;
          if ((local_64 < local_68) && ((byte)(local_6c[(int)local_64] + 0xbfU) < 0x1a)) {
            local_58 = local_6c;
            local_54 = local_68;
            local_50 = local_64;
            local_4c = local_60;
            FUN_10005530((ulonglong *)&local_6c,(ulonglong *)&local_58);
            if (local_6c == (char *)0x0) goto LAB_100222a9;
          }
          lVar16 = FUN_100050a6((int)local_6c,(uint)local_68,(uint)local_64,
                                &PTR_s_C__Users_cid63__cargo_registry_s_1004cd04);
          lVar15 = lVar15 << 0x20;
          local_80 = unaff_EBX;
          goto LAB_100221cf;
        }
        pcVar5 = local_88 + (int)pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (-1 < *pcVar5);
    }
  }
  lVar15 = ZEXT48(local_88) << 0x20;
  uVar7 = 2;
  goto LAB_1002213f;
LAB_10022006:
  if (uVar4 == 0x45) goto LAB_1002231f;
  uVar7 = FUN_100054cb(uVar4,10);
  if ((char)uVar7 == '\0') goto LAB_1002208a;
  uVar10 = 0;
  while (bVar12 = FUN_100054da(uVar4,10), bVar12) {
    uVar2 = (ulonglong)uVar10;
    uVar4 = (uint)(uVar2 * 10);
    uVar10 = extraout_EDX_00 + uVar4;
    if ((((int)(uVar2 * 10 >> 0x20) != 0) || (CARRY4(extraout_EDX_00,uVar4))) ||
       (uVar4 = FUN_100050d3((int *)&local_58), uVar4 == 0xffffffff)) goto LAB_1002208a;
  }
  iVar11 = uVar10 + 1;
  while (iVar11 = iVar11 + -1, iVar11 != 0) {
    uVar4 = FUN_100050d3((int *)&local_58);
    if (uVar4 == 0xffffffff) goto LAB_1002208a;
  }
  local_80 = local_80 + 1;
  goto LAB_10022006;
LAB_1002231f:
  lVar16 = CONCAT44((int)local_54 - (int)local_58,local_58);
LAB_100221cf:
  pcVar6 = (char *)((ulonglong)lVar16 >> 0x20);
  unaff_EBX = (char *)lVar16;
  uVar7 = 1;
  if (pcVar6 != (char *)0x0) {
    uVar14 = FUN_10004dce(unaff_EBX,(uint)pcVar6,0x2e);
    if ((char)uVar14 != '\0') {
      local_54 = unaff_EBX + (int)pcVar6;
      local_58 = unaff_EBX;
      do {
        local_5c = (uint)((ulonglong)lVar16 >> 0x20);
        uVar4 = FUN_100050d3((int *)&local_58);
        if (uVar4 == 0xffffffff) {
          uVar7 = 1;
          goto LAB_100222ac;
        }
        lVar16 = (ulonglong)local_5c << 0x20;
      } while (((((uVar4 - 0x21 < 0xf || uVar4 - 0x30 < 10) || (uVar4 & 0x1fffdf) - 0x41 < 0x1a) ||
                (lVar16 = (ulonglong)local_5c << 0x20, uVar4 - 0x3a < 7)) ||
               (lVar16 = (ulonglong)local_5c << 0x20, uVar4 - 0x5b < 6)) ||
              (pcVar6 = unaff_EBX, lVar16 = (ulonglong)local_5c << 0x20, 0xfffffffb < uVar4 - 0x7f))
      ;
    }
    uVar7 = 2;
    unaff_EBX = pcVar6;
  }
LAB_1002213f:
  local_5c = 0;
LAB_100222ac:
  param_1[8] = param_2;
  param_1[9] = param_3;
  *param_1 = uVar7;
  *(longlong *)(param_1 + 1) = lVar15;
  param_1[3] = local_80;
  param_1[4] = local_84;
  param_1[5] = ppcVar8;
  param_1[6] = unaff_EBX;
  param_1[7] = local_5c;
  return;
}



/* ===== 10022356  FUN_10022356  size=26 ===== */

bool __fastcall FUN_10022356(LPCSTR param_1)

{
  FARPROC pFVar1;
  
  pFVar1 = GetProcAddress(DAT_1005f040,param_1);
  return pFVar1 != (FARPROC)0x0;
}



/* ===== 10022370  FUN_10022370  size=49 ===== */

undefined2 __fastcall FUN_10022370(uint param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 local_8;
  
  local_8 = 0;
  uVar2 = FUN_1002195f(param_1,(undefined2 *)&local_8);
  if ((int)((ulonglong)uVar2 >> 0x20) == 1) {
    return *(undefined2 *)uVar2;
  }
  FUN_100038ec(&PTR_s_C__Users_cid63__rustup_toolchain_1004ecb8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10022500  FUN_10022500  size=1576 ===== */

undefined1 __cdecl FUN_10022500(undefined4 *param_1,int *param_2,int *param_3)

{
  byte bVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  void *pvVar9;
  byte *pbVar10;
  size_t sVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined8 uVar18;
  size_t sVar19;
  undefined **ppuVar20;
  undefined1 local_120 [8];
  char local_118;
  byte local_100;
  char local_ff;
  undefined8 *local_fc;
  size_t local_f8;
  undefined8 *local_f4;
  size_t local_f0;
  byte local_e4;
  char local_e3;
  void *local_e0;
  size_t local_dc;
  void *local_d8;
  size_t local_d4;
  undefined8 local_c8;
  undefined7 local_c0;
  undefined4 uStack_b9;
  undefined8 local_b4;
  undefined7 local_ac;
  undefined8 local_a0;
  char local_98;
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined4 uStack_88;
  undefined1 local_84;
  undefined1 local_83;
  char local_82;
  int local_80;
  byte *local_7c;
  undefined8 *local_78;
  int local_70;
  undefined8 local_6c;
  char local_64;
  undefined8 local_63;
  undefined7 local_5b;
  undefined4 uStack_54;
  char local_50;
  char local_4f;
  undefined1 local_4e;
  undefined8 local_4c;
  undefined8 *local_44;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined2 uStack_3b;
  undefined5 uStack_39;
  undefined4 uStack_34;
  undefined1 local_30;
  undefined1 local_2f;
  char local_2e;
  size_t local_2c;
  void *local_28;
  byte *local_24;
  undefined8 *local_20;
  undefined8 *local_1c;
  size_t local_18;
  undefined8 *local_14;
  
  local_70 = 0x10022511;
  local_14 = (undefined8 *)*param_1;
  cVar3 = *(char *)(param_1 + 4);
  if (*param_3 == 1) {
    FUN_10001d2c(&local_80,param_3[1],param_3[2]);
  }
  else {
    FUN_10003b10((undefined4 *)&local_4c,param_3[1],param_3[2]);
    local_78 = (undefined8 *)0x9;
    if ((char)local_4c == '\0') {
      local_78 = local_44;
    }
    local_7c = (byte *)"<unknown>";
    if ((char)local_4c == '\0') {
      local_7c = local_4c._4_4_;
    }
    local_80 = -1;
  }
  local_24 = local_7c;
  local_20 = local_78;
  local_6c = CONCAT44(local_6c._4_4_,(undefined4)local_6c);
  if (cVar3 == '\0') {
    FUN_10022b40(&local_4c,local_7c,(uint)local_78);
    if ((local_2e == '\x01') ||
       ((local_6c = CONCAT44(local_6c._4_4_,(undefined4)local_6c), ((uint)local_44 & 0xff) != 5 &&
        (local_6c = CONCAT44(local_6c._4_4_,(undefined4)local_6c), ((uint)local_44 & 0xff) != 0xff))
       )) {
      FUN_10022b40(local_120,local_24,(uint)local_20);
      local_6c = CONCAT44(local_6c._4_4_,(undefined4)local_6c);
      if ((local_14 != (undefined8 *)0xffffffff) &&
         (local_6c = CONCAT44(local_6c._4_4_,(undefined4)local_6c), local_118 != -1)) {
        pbVar5 = (byte *)param_1[1];
        uVar6 = param_1[2];
        FUN_10022b40(&local_a0,local_24,(uint)local_20);
        FUN_10022b40(&local_6c,pbVar5,uVar6);
        while( true ) {
          local_14 = (undefined8 *)CONCAT31(local_14._1_3_,local_98);
          if (local_98 != -1) {
            local_c8 = CONCAT17(uStack_90,uStack_97);
            local_c0 = uStack_8f;
            uStack_b9 = uStack_88;
          }
          local_4c = local_a0;
          local_44 = (undefined8 *)CONCAT31((int3)local_c8,local_98);
          uStack_40 = (code *)((ulonglong)local_c8 >> 0x18);
          uStack_3c = (undefined1)((ulonglong)local_c8 >> 0x38);
          local_2c = CONCAT31(local_2c._1_3_,local_82);
          uStack_3b = (undefined2)local_c0;
          uStack_39 = (undefined5)((uint7)local_c0 >> 0x10);
          uStack_34 = uStack_b9;
          local_2e = local_82;
          local_30 = local_84;
          local_28 = (void *)CONCAT31(local_28._1_3_,local_84);
          local_1c = (undefined8 *)CONCAT31(local_1c._1_3_,local_83);
          local_2f = local_83;
          FUN_10022fe4(&local_e4,&local_4c);
          FUN_10022fe4(&local_100,&local_6c);
          puVar16 = local_f4;
          uVar6 = (uint)local_e4;
          uVar12 = (uint)local_100;
          if (uVar6 == 0xff) break;
          if (uVar12 == 0xff) goto LAB_10022935;
          iVar15 = uVar6 - 5;
          iVar17 = uVar12 - 5;
          if (local_e4 < 6) {
            iVar15 = 0;
          }
          if (local_100 < 6) {
            iVar17 = 0;
          }
          local_6c = CONCAT44(local_6c._4_4_,(undefined4)local_6c);
          if (iVar15 != iVar17) goto LAB_10022577;
          local_14 = local_fc;
          if (iVar15 == 4) {
switchD_10022878_caseD_1002287a:
            pvVar9 = local_e0;
            sVar11 = local_dc;
            puVar16 = local_fc;
            sVar19 = local_f8;
LAB_1002287e:
            cVar3 = FUN_100231cf(pvVar9,sVar11,puVar16,sVar19);
            local_6c = CONCAT44(local_6c._4_4_,(undefined4)local_6c);
            if (cVar3 == '\0') goto LAB_10022577;
          }
          else if ((iVar15 == 0) && (local_100 < 6)) {
            local_6c = CONCAT44(local_6c._4_4_,(undefined4)local_6c);
            if (local_e4 != local_100) goto LAB_10022577;
            local_28 = local_d8;
            local_18 = CONCAT31(local_18._1_3_,local_e3);
            local_2c = local_d4;
            local_1c = (undefined8 *)CONCAT31(local_1c._1_3_,local_ff);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
            switch((&switchD_10022878::switchdataD_10022b28)[uVar6] + local_70) {
            case 0x1002287a:
              goto switchD_10022878_caseD_1002287a;
            case 0x100228c6:
              local_6c = CONCAT44(local_6c._4_4_,(undefined4)local_6c);
              if (local_e3 != local_ff) goto LAB_10022577;
              break;
            case 0x100228d4:
              local_18 = local_f0;
              cVar3 = FUN_100231cf(local_e0,local_dc,local_fc,local_f8);
              pvVar9 = local_28;
              sVar11 = local_2c;
              sVar19 = local_18;
              if (cVar3 != '\0') goto LAB_1002287e;
              goto LAB_10022577;
            }
          }
          local_a0 = local_4c;
          uStack_90 = uStack_3c;
          uStack_8f = (undefined7)(CONCAT53(uStack_39,CONCAT21(uStack_3b,uStack_3c)) >> 8);
          uStack_88 = uStack_34;
          local_84 = local_30;
          local_83 = local_2f;
          local_82 = local_2e;
          local_98 = (char)local_44;
          uStack_97 = (undefined7)(CONCAT44(uStack_40,local_44) >> 8);
        }
        local_6c = CONCAT44(local_6c._4_4_,(undefined4)local_6c);
        if (uVar12 == 0xff) {
LAB_10022935:
          local_b4 = CONCAT17(uStack_90,uStack_97);
          local_ac = uStack_8f;
          if ((byte)local_14 != -1) {
            uStack_3c = (undefined1)((uint)uStack_88 >> 8);
            uStack_3b = (undefined2)((uint)uStack_88 >> 0x10);
            local_44 = (undefined8 *)uStack_8f;
            uStack_40 = (code *)(CONCAT17((undefined1)uStack_88,uStack_8f) >> 0x20);
            local_4c = local_b4;
          }
          cVar3 = (char)local_1c;
          local_18 = (int)local_a0;
          local_64 = (byte)local_14;
          uStack_54 = CONCAT22(uStack_3b,CONCAT11(uStack_3c,uStack_40._3_1_));
          local_5b = (undefined7)CONCAT44(uStack_40,local_44);
          local_63 = local_4c;
          local_4e = (undefined1)local_2c;
          local_50 = (char)local_28;
          local_4f = (char)local_1c;
          puVar16 = local_a0._4_4_;
          if ((char)local_28 != '\x02') goto LAB_10022a00;
          goto LAB_100229ca;
        }
      }
    }
  }
  goto LAB_10022577;
LAB_100229ca:
  puVar16 = (undefined8 *)((ulonglong)local_a0 >> 0x20);
  if (puVar16 == (undefined8 *)0x0) goto LAB_100229fe;
  local_6c = local_a0;
  FUN_10022e15((int *)&local_4c,(undefined4 *)&local_6c);
  local_a0 = local_6c;
  if (local_4c._4_1_ != -1) goto LAB_10022a00;
  local_a0 = FUN_10001ffa((uint)local_4c,local_18,(uint)puVar16,
                          &PTR_s_C__Users_cid63__rustup_toolchain_1004e654);
  local_18 = (size_t)local_a0;
  goto LAB_100229ca;
LAB_100229fe:
  puVar16 = (undefined8 *)0x0;
LAB_10022a00:
  if (cVar3 == '\x02') {
    local_1c = (undefined8 *)((uint)local_14 & 0xff);
    puVar14 = puVar16;
    do {
      puVar16 = puVar14;
      local_6c = local_a0;
      puVar14 = (undefined8 *)FUN_10022e68((int)&local_6c);
      local_a0 = local_6c;
      if (puVar16 <= puVar14) goto LAB_10022ab2;
      uVar6 = FUN_10022e68((int)&local_6c);
      uVar18 = FUN_10001ffa(uVar6,local_18,(uint)puVar16,
                            &PTR_s_C__Users_cid63__rustup_toolchain_1004e624);
      iVar15 = (int)((ulonglong)uVar18 >> 0x20);
      do {
        iVar17 = iVar15;
        if (iVar17 == 0) {
          uVar18 = FUN_10001ffa(uVar6,local_18,(uint)puVar16,
                                &PTR_s_C__Users_cid63__rustup_toolchain_1004e634);
          iVar15 = 0;
          goto LAB_10022a88;
        }
        cVar3 = *(char *)((int)uVar18 + -1 + iVar17);
      } while ((((byte)local_14 < 3) || (cVar3 != '/')) && (iVar15 = iVar17 + -1, cVar3 != '\\'));
      uVar18 = FUN_10001ffa(iVar17 + uVar6,local_18,(uint)puVar16,
                            &PTR_s_C__Users_cid63__rustup_toolchain_1004e644);
      iVar15 = 1;
LAB_10022a88:
      iVar17 = (int)((ulonglong)uVar18 >> 0x20);
      FUN_10022e96((undefined1 *)((int)&local_4c + 4),(byte)local_1c,(char *)uVar18,iVar17);
      local_a0 = local_6c;
      if (local_4c._4_1_ != -1) goto LAB_10022ab2;
      puVar13 = (undefined8 *)(iVar15 + iVar17);
      puVar14 = (undefined8 *)((int)puVar16 - (int)puVar13);
      local_a0 = CONCAT44(puVar14,(undefined4)local_6c);
    } while (puVar13 <= puVar16);
    puVar13 = (undefined8 *)0x0;
    ppuVar20 = &PTR_s_C__Users_cid63__rustup_toolchain_1004e604;
LAB_10022b13:
    FUN_1000203d((uint)puVar13,(uint)puVar14,(uint)puVar16,ppuVar20);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
LAB_10022ab2:
  local_6c = local_a0;
  FUN_10003b10((undefined4 *)&local_4c,local_18,(uint)puVar16);
  if ((char)local_4c == '\0') {
    local_6c._0_4_ = local_4c._4_4_;
    local_4c = 0x100047df1004ee24;
    local_6c._4_4_ = local_44;
    uStack_40 = FUN_1000275c;
    local_44 = &local_6c;
    uVar4 = FUN_1000a873(*param_2,param_2[1],(ushort *)&DAT_1004ee28,(uint)&local_4c);
LAB_10022906:
    if (local_80 != -1) {
      FUN_1000a885(&local_80);
    }
    return uVar4;
  }
LAB_10022577:
  local_18 = *param_2;
  iVar15 = param_2[1];
  puVar14 = (undefined8 *)0x0;
  sVar11 = local_18;
LAB_10022586:
  local_1c = puVar14;
  uVar18 = FUN_10001ffa((uint)puVar14,(int)local_24,(uint)local_20,&DAT_1004bcdc);
  sVar19 = local_18;
  puVar16 = local_1c;
  pbVar5 = (byte *)uVar18;
  pbVar10 = pbVar5 + (int)((ulonglong)uVar18 >> 0x20);
  do {
    if (pbVar5 == pbVar10) {
      uVar18 = FUN_10001ffa((uint)local_1c,(int)local_24,(uint)local_20,&DAT_1004c474);
      if (puVar16 == (undefined8 *)0x0) {
        uVar4 = FUN_10002788(param_2,(char *)uVar18,(char *)((ulonglong)uVar18 >> 0x20));
      }
      else {
        uVar4 = (**(code **)(iVar15 + 0xc))(sVar11,uVar18);
      }
      goto LAB_10022906;
    }
    bVar1 = *pbVar5;
    pbVar7 = pbVar5 + 1;
    local_14 = puVar14;
    if ((char)bVar1 < '\0') {
      if (bVar1 < 0xe0) {
        if (pbVar7 != pbVar10) {
          pbVar7 = pbVar5 + 2;
        }
        iVar17 = 2;
        pbVar8 = pbVar7;
      }
      else if (bVar1 == 0xed) {
        iVar17 = 3;
        pbVar8 = pbVar10;
        if ((pbVar7 != pbVar10) && (pbVar5 + 2 != pbVar10)) {
          if (0x9f < pbVar5[1]) break;
          pbVar8 = pbVar5 + 3;
        }
      }
      else {
        pbVar8 = pbVar5 + 2;
        if (pbVar7 == pbVar10) {
          pbVar8 = pbVar7;
        }
        pbVar8 = pbVar8 + (pbVar8 != pbVar10);
        if (bVar1 < 0xf0) {
          iVar17 = 3;
        }
        else {
          iVar17 = 4;
          pbVar8 = pbVar8 + (pbVar8 != pbVar10);
        }
      }
    }
    else {
      iVar17 = 1;
      pbVar8 = pbVar7;
    }
    pbVar5 = pbVar8;
    puVar14 = (undefined8 *)((int)puVar14 + iVar17);
    sVar11 = local_18;
  } while( true );
  if ((puVar14 < local_1c) || (local_20 < puVar14)) {
    ppuVar20 = (undefined **)&DAT_1004c484;
    puVar13 = local_1c;
    puVar16 = local_20;
    goto LAB_10022b13;
  }
  cVar3 = (**(code **)(iVar15 + 0xc))(local_18,(byte *)((int)local_1c + (int)local_24));
  uVar4 = 1;
  if (cVar3 != '\0') goto LAB_10022906;
  cVar3 = (**(code **)(iVar15 + 0x10))(sVar19);
  uVar4 = 1;
  if (cVar3 != '\0') goto LAB_10022906;
  puVar14 = (undefined8 *)((int)puVar14 + 3);
  sVar11 = sVar19;
  goto LAB_10022586;
}



/* ===== 10022b40  FUN_10022b40  size=725 ===== */

void __fastcall FUN_10022b40(undefined4 *param_1,byte *param_2,uint param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  bool bVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  byte *local_ac;
  undefined4 local_a8;
  int local_a4 [5];
  int local_90 [5];
  int local_7c [5];
  byte *local_68;
  uint local_64;
  byte **local_60;
  uint local_5c;
  undefined4 local_58;
  int local_54;
  uint local_50;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  undefined1 local_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  int iStack_24;
  int local_20;
  int iStack_1c;
  int local_18;
  undefined4 *local_14;
  
  local_64 = 0;
  local_68 = (byte *)0x0;
  uVar4 = 8;
  if (param_3 < 8) {
    uVar4 = param_3;
  }
  local_14 = param_1;
  for (uVar6 = 0; uVar4 != uVar6; uVar6 = uVar6 + 1) {
    bVar7 = param_2[uVar6];
    if (bVar7 == 0x2f) {
      bVar7 = 0x5c;
    }
    *(byte *)((int)&local_68 + uVar6) = bVar7;
  }
  local_60 = &local_ac;
  local_a8 = local_64;
  local_64 = param_3;
  local_58 = 0;
  local_ac = local_68;
  local_68 = param_2;
  local_5c = uVar4;
  FUN_100231e1(local_7c,&local_68,&DAT_1004efc0,2);
  if (local_7c[0] == 0) {
    uVar11 = FUN_10023245(param_2,param_3);
    if ((uVar11 & 1) == 0) {
LAB_10022cbe:
      uVar10 = CONCAT44(param_3,param_2);
      local_28 = 0xff;
      goto LAB_10022d6a;
    }
    local_28 = 5;
    uStack_27 = (char)(uVar11 >> 0x20);
  }
  else {
    FUN_100231e1(&local_54,local_7c,&DAT_1004efd4,2);
    if (local_54 == 0) {
LAB_10022c02:
      FUN_100231e1(local_a4,local_7c,&DAT_1004efda,2);
      if (local_a4[0] != 0) {
        uVar10 = FUN_1002327a(local_a4);
        FUN_10023295(&local_3c,(int)uVar10,(uint)((ulonglong)uVar10 >> 0x20),'\0');
        local_28 = 3;
        iStack_24 = local_3c;
        local_20 = local_38;
        goto LAB_10022d4f;
      }
      uVar10 = FUN_1002327a(local_7c);
      FUN_10023295(&local_3c,(int)uVar10,(uint)((ulonglong)uVar10 >> 0x20),'\0');
      iVar8 = local_38;
      local_40 = local_3c;
      FUN_10023295(&local_3c,local_34,local_30,'\0');
      if ((iVar8 == 0) || (local_38 == 0)) goto LAB_10022cbe;
      local_2c = iVar8;
      local_28 = 4;
      iVar8 = local_40;
    }
    else {
      if (local_50 < local_44) {
        FUN_1000203d(0,local_44,local_50,&PTR_s_C__Users_cid63__rustup_toolchain_1004e710);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      lVar9 = FUN_1000533c(0x2f,local_54,local_44);
      if ((int)lVar9 != 0) goto LAB_10022c02;
      FUN_100231e1(local_90,&local_54,&DAT_1004efd6,4);
      if (local_90[0] == 0) {
        uVar11 = FUN_1002327a(&local_54);
        uVar4 = (uint)(uVar11 >> 0x20);
        pbVar5 = (byte *)uVar11;
        if ((uVar11 < 0x300000000) || (pbVar5[2] == 0x5c)) {
          uVar11 = FUN_10023245(pbVar5,uVar4);
          if ((uVar11 & 1) != 0) {
            local_28 = 2;
            uStack_27 = (char)(uVar11 >> 0x20);
            goto LAB_10022d4f;
          }
        }
        FUN_10023295(&local_3c,(int)pbVar5,uVar4,'\x01');
        local_28 = 0;
        iStack_24 = local_3c;
        local_20 = local_38;
        goto LAB_10022d4f;
      }
      uVar10 = FUN_1002327a(local_90);
      FUN_10023295(&local_3c,(int)uVar10,(uint)((ulonglong)uVar10 >> 0x20),'\x01');
      iVar8 = local_3c;
      local_2c = local_38;
      FUN_10023295(&local_3c,local_34,local_30,'\x01');
      local_28 = 1;
    }
    local_20 = local_2c;
    iStack_24 = iVar8;
    iStack_1c = local_3c;
    local_18 = local_38;
  }
LAB_10022d4f:
  puVar2 = local_14;
  uVar4 = FUN_10022f7d(&local_28);
  uVar10 = FUN_10001ffa(uVar4,(int)param_2,param_3,&PTR_s_C__Users_cid63__rustup_toolchain_1004e944)
  ;
  local_14 = puVar2;
LAB_10022d6a:
  if ((int)((ulonglong)uVar10 >> 0x20) == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = *(char *)uVar10 == '/' || *(char *)uVar10 == '\\';
  }
  *local_14 = param_2;
  local_14[1] = param_3;
  *(ulonglong *)(local_14 + 2) =
       CONCAT44(iStack_24,CONCAT22(uStack_26,CONCAT11(uStack_27,local_28)));
  *(ulonglong *)(local_14 + 4) = CONCAT44(iStack_1c,local_20);
  local_14[6] = local_18;
  *(bool *)((int)local_14 + 0x1e) = bVar3;
  *(undefined2 *)(local_14 + 7) = 0x200;
  return;
}



/* ===== 10022e15  FUN_10022e15  size=83 ===== */

char * __fastcall FUN_10022e15(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  pcVar3 = (char *)*param_2;
  iVar2 = 1;
  for (iVar1 = 0; param_2[1] != iVar1; iVar1 = iVar1 + 1) {
    if (((2 < *(byte *)(param_2 + 2)) && (pcVar3[iVar1] == '/')) || (pcVar3[iVar1] == '\\'))
    goto LAB_10022e4a;
  }
  iVar2 = 0;
  iVar1 = param_2[1];
LAB_10022e4a:
  FUN_10022e96((undefined1 *)(param_1 + 1),*(byte *)(param_2 + 2),pcVar3,iVar1);
  *param_1 = iVar2 + iVar1;
  return pcVar3;
}



/* ===== 10022e68  FUN_10022e68  size=46 ===== */

int __fastcall FUN_10022e68(int param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(byte *)(param_1 + 0x1c) < 2) {
    bVar1 = *(byte *)(param_1 + 0x1e);
    bVar2 = FUN_10022ede(param_1);
    iVar4 = (uint)bVar2 + (uint)bVar1;
  }
  iVar3 = FUN_10022f54(param_1);
  return iVar3 + iVar4;
}



/* ===== 10022e96  FUN_10022e96  size=72 ===== */

void __fastcall FUN_10022e96(undefined1 *param_1,byte param_2,char *param_3,int param_4)

{
  if (param_4 == 0) {
LAB_10022ebd:
    *param_1 = 0xff;
  }
  else {
    if (param_4 == 2) {
      if ((*param_3 == '.') && (param_3[1] == '.')) {
        *param_1 = 8;
        return;
      }
    }
    else if ((param_4 == 1) && (*param_3 == '.')) {
      if (param_2 < 3) {
        *param_1 = 7;
        return;
      }
      goto LAB_10022ebd;
    }
    *param_1 = 9;
    *(char **)(param_1 + 4) = param_3;
    *(int *)(param_1 + 8) = param_4;
  }
  return;
}



/* ===== 10022ede  FUN_10022ede  size=9 ===== */

bool __fastcall FUN_10022ede(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (*(char *)(param_1 + 0x1e) != '\0') {
    return false;
  }
  bVar1 = *(byte *)(param_1 + 8);
  if ((bVar1 == 0xff) || (bVar1 == 5)) {
    iVar6 = *(int *)param_1;
    uVar3 = *(uint *)(param_1 + 4);
    uVar4 = FUN_10022f54(param_1);
    uVar7 = FUN_10001ffa(uVar4,iVar6,uVar3,&PTR_s_C__Users_cid63__rustup_toolchain_1004e614);
    iVar6 = (int)((ulonglong)uVar7 >> 0x20);
    pcVar5 = (char *)uVar7;
    if (iVar6 != 0) {
      if (iVar6 == 1) {
        return *pcVar5 == '.';
      }
      if (*pcVar5 == '.') {
        cVar2 = pcVar5[1];
        if (bVar1 < 3) {
          return cVar2 == '\\';
        }
        return cVar2 == '/' || cVar2 == '\\';
      }
    }
  }
  return false;
}



/* ===== 10022ee7  FUN_10022ee7  size=109 ===== */

bool __fastcall FUN_10022ee7(int *param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  undefined8 uVar7;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 == 0xff) || (bVar1 == 5)) {
    iVar6 = *param_1;
    uVar3 = param_1[1];
    uVar4 = FUN_10022f54((int)param_1);
    uVar7 = FUN_10001ffa(uVar4,iVar6,uVar3,&PTR_s_C__Users_cid63__rustup_toolchain_1004e614);
    iVar6 = (int)((ulonglong)uVar7 >> 0x20);
    pcVar5 = (char *)uVar7;
    if (iVar6 != 0) {
      if (iVar6 == 1) {
        return *pcVar5 == '.';
      }
      if (*pcVar5 == '.') {
        cVar2 = pcVar5[1];
        if (bVar1 < 3) {
          return cVar2 == '\\';
        }
        return cVar2 == '/' || cVar2 == '\\';
      }
    }
  }
  return false;
}



/* ===== 10022f54  FUN_10022f54  size=19 ===== */

int __fastcall FUN_10022f54(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x1c) != '\0') {
    return 0;
  }
  iVar1 = FUN_10022f67(param_1);
  return iVar1;
}



/* ===== 10022f67  FUN_10022f67  size=22 ===== */

int __fastcall FUN_10022f67(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 8) != -1) {
    iVar1 = FUN_10022f7d((undefined1 *)(param_1 + 8));
    return iVar1;
  }
  return 0;
}



/* ===== 10022f7d  FUN_10022f7d  size=79 ===== */

int __fastcall FUN_10022f7d(undefined1 *param_1)

{
  int iVar1;
  
  iVar1 = 6;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*param_1) {
  default:
    iVar1 = *(int *)(param_1 + 8) + 4;
    break;
  case 1:
    iVar1 = *(int *)(param_1 + 0x10) + 1;
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = 0;
    }
    iVar1 = *(int *)(param_1 + 8) + 8 + iVar1;
    break;
  case 2:
    break;
  case 4:
    iVar1 = *(int *)(param_1 + 0x10) + 1;
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = 0;
    }
    iVar1 = *(int *)(param_1 + 8) + 2 + iVar1;
    break;
  case 5:
    iVar1 = 2;
  }
  return iVar1;
}



/* ===== 10022fe4  FUN_10022fe4  size=491 ===== */

void __fastcall FUN_10022fe4(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  undefined3 uVar8;
  uint uVar9;
  undefined8 uVar10;
  uint local_44;
  undefined1 local_40;
  undefined8 local_3f;
  undefined8 local_37;
  undefined7 local_2f;
  undefined4 uStack_28;
  uint local_24;
  undefined8 local_20;
  byte *local_18;
  char local_12;
  byte local_11;
  
  local_18 = param_1;
  if (*(char *)((int)param_2 + 0x1d) == '\x03') {
LAB_10022ff8:
    *local_18 = 0xff;
    return;
  }
  local_11 = *(byte *)(param_2 + 1);
  local_12 = *(char *)((int)param_2 + 0x1e);
  uVar5 = (uint)CONCAT11(*(char *)((int)param_2 + 0x1d),*(undefined1 *)((int)param_2 + 0x1c));
  local_24 = (uint)local_11;
  uVar10 = *param_2;
LAB_10023022:
  uVar9 = (uint)((ulonglong)uVar10 >> 0x20);
  local_20 = uVar10;
  bVar6 = local_11;
LAB_10023028:
  while( true ) {
    bVar7 = (byte)uVar5;
    if ((bVar7 == 3) || ((byte)(uVar5 >> 8) < bVar7)) goto LAB_10022ff8;
    uVar8 = (undefined3)(uVar5 >> 8);
    if (bVar7 != 1) break;
    *(undefined1 *)((int)param_2 + 0x1c) = 2;
    if (local_12 != '\0') {
      uVar10 = FUN_10001ffa(1,(int)local_20,local_20._4_4_,
                            &PTR_s_C__Users_cid63__rustup_toolchain_1004f664);
      *param_2 = uVar10;
      goto LAB_10023123;
    }
    uVar5 = CONCAT31(uVar8,2);
    if (local_24 != 5) {
      if (local_24 == 0xff) {
        bVar3 = FUN_10022ede((int)param_2);
        bVar6 = local_11;
        if (bVar3) {
          uVar10 = FUN_10001ffa(1,(int)local_20,local_20._4_4_,
                                &PTR_s_C__Users_cid63__rustup_toolchain_1004f654);
          *param_2 = uVar10;
          *local_18 = 7;
          return;
        }
      }
      else if (2 < bVar6) {
LAB_10023123:
        *local_18 = 6;
        return;
      }
    }
  }
  if ((uVar5 & 0xff) == 2) {
    if (uVar9 != 0) goto LAB_1002309d;
    uVar9 = 0;
    uVar5 = CONCAT31(uVar8,3);
  }
  else {
    iVar4 = FUN_10022f67((int)param_2);
    uVar5 = CONCAT31(uVar8,1);
    bVar6 = local_11;
    if (iVar4 != 0) {
      *(undefined1 *)((int)param_2 + 0x1c) = 1;
      uVar5 = FUN_10022f67((int)param_2);
      if (uVar9 < uVar5) {
        FUN_1000203d(0,uVar5,uVar9,&PTR_s_C__Users_cid63__rustup_toolchain_1004f684);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar10 = FUN_10001ffa(uVar5,(int)local_20,uVar9,
                            &PTR_s_C__Users_cid63__rustup_toolchain_1004f694);
      *param_2 = uVar10;
      if (local_11 != 0xff) {
        uVar10 = *(undefined8 *)((int)param_2 + 9);
        uVar1 = *(undefined8 *)((int)param_2 + 0x11);
        *(undefined4 *)(local_18 + 0x10) = *(undefined4 *)(param_2 + 3);
        *(undefined8 *)(local_18 + 9) = uVar1;
        *(undefined8 *)(local_18 + 1) = uVar10;
        *local_18 = local_11;
        *(int *)(local_18 + 0x14) = (int)local_20;
        *(uint *)(local_18 + 0x18) = uVar5;
        return;
      }
      FUN_10003914(&PTR_s_C__Users_cid63__rustup_toolchain_1004f6a4);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  *(char *)((int)param_2 + 0x1c) = (char)uVar5;
  goto LAB_10023028;
LAB_1002309d:
  FUN_10022e15((int *)&local_44,(undefined4 *)param_2);
  local_20._0_5_ = CONCAT14(local_40,(int)local_20);
  uVar10 = FUN_10001ffa(local_44,(int)local_20,uVar9,
                        &PTR_s_C__Users_cid63__rustup_toolchain_1004f674);
  uVar5 = CONCAT31(uVar8,2);
  *param_2 = uVar10;
  if (local_20._4_1_ != 0xff) {
    *local_18 = local_20._4_1_;
    *(undefined8 *)(local_18 + 9) = local_37;
    *(undefined8 *)(local_18 + 1) = local_3f;
    *(ulonglong *)(local_18 + 0x11) = CONCAT17((undefined1)uStack_28,local_2f);
    *(undefined4 *)(local_18 + 0x18) = uStack_28;
    return;
  }
  goto LAB_10023022;
}



/* ===== 100231cf  FUN_100231cf  size=18 ===== */

void __fastcall FUN_100231cf(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  FUN_10020d40(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 100231e1  FUN_100231e1  size=100 ===== */

void __fastcall FUN_100231e1(undefined4 *param_1,undefined4 *param_2,void *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  iVar1 = param_2[2];
  uVar2 = param_2[4];
  uVar3 = param_2[3];
  uVar5 = FUN_10001ffa(uVar2,iVar1,uVar3,&PTR_s_C__Users_cid63__rustup_toolchain_1004e720);
  uVar5 = FUN_10004d8c((void *)uVar5,(uint)((ulonglong)uVar5 >> 0x20),param_3,param_4);
  uVar4 = 0;
  if ((char)uVar5 != '\0') {
    param_1[1] = param_2[1];
    param_1[2] = iVar1;
    param_1[3] = uVar3;
    uVar4 = *param_2;
    param_1[4] = uVar2 + param_4;
  }
  *param_1 = uVar4;
  return;
}



/* ===== 10023245  FUN_10023245  size=53 ===== */

undefined8 __fastcall FUN_10023245(byte *param_1,uint param_2)

{
  byte bVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  
  if ((1 < param_2) && (param_1[1] == 0x3a)) {
    bVar1 = *param_1;
    if ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a) {
      param_2 = CONCAT31((int3)(param_2 >> 8),((byte)(bVar1 + 0x9f) < 0x1a) << 5 ^ bVar1);
      uVar2 = CONCAT31((int3)((uint)in_EAX >> 8),1);
      goto LAB_10023278;
    }
  }
  uVar2 = 0;
LAB_10023278:
  return CONCAT44(param_2,uVar2);
}



/* ===== 1002327a  FUN_1002327a  size=27 ===== */

undefined8 __fastcall FUN_1002327a(int *param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10001ffa(param_1[4],*param_1,param_1[1],
                       &PTR_s_C__Users_cid63__rustup_toolchain_1004e730);
  return uVar1;
}



/* ===== 10023295  FUN_10023295  size=103 ===== */

void __fastcall FUN_10023295(int *param_1,int param_2,uint param_3,char param_4)

{
  char cVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pcVar3 = FUN_10023308;
  if (param_4 != '\0') {
    pcVar3 = FUN_100232fc;
  }
  uVar2 = 0;
  do {
    if (param_3 == uVar2) {
      uVar4 = 1;
LAB_100232e6:
      *param_1 = param_2;
      param_1[1] = param_3;
      *(undefined8 *)(param_1 + 2) = uVar4;
      return;
    }
    cVar1 = (*pcVar3)(*(undefined1 *)(param_2 + uVar2));
    if (cVar1 != '\0') {
      uVar4 = FUN_10001ffa(uVar2 + 1,param_2,param_3,
                           &PTR_s_C__Users_cid63__rustup_toolchain_1004efdc);
      param_3 = uVar2;
      goto LAB_100232e6;
    }
    uVar2 = uVar2 + 1;
  } while( true );
}



/* ===== 100232fc  FUN_100232fc  size=12 ===== */

bool __cdecl FUN_100232fc(char param_1)

{
  return param_1 == '\\';
}



/* ===== 10023308  FUN_10023308  size=20 ===== */

bool __cdecl FUN_10023308(char param_1)

{
  return param_1 == '/' || param_1 == '\\';
}



/* ===== 1002331c  FUN_1002331c  size=325 ===== */

undefined4 __fastcall FUN_1002331c(undefined4 *param_1,int *param_2)

{
  char *pcVar1;
  code *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  char local_254 [4];
  int local_250;
  undefined4 *local_24c;
  char *local_248;
  undefined4 *local_244;
  undefined8 local_240;
  uint *local_238;
  undefined4 local_234;
  uint local_230;
  undefined4 local_22c;
  char **local_228;
  undefined8 *local_224;
  undefined4 local_220;
  undefined4 local_21c;
  uint local_218 [2];
  undefined8 local_210;
  
  pcVar3 = (char *)0x0;
  puVar5 = param_1;
  if (param_2 != (int *)0x0) {
    pcVar1 = *(char **)(*param_2 + 0x10);
    if (pcVar1 == (char *)0x0) {
      puVar5 = (undefined4 *)&DAT_00000004;
    }
    else {
      pcVar3 = pcVar1;
      puVar5 = (undefined4 *)(*(int *)(*param_2 + 0x14) + -1);
    }
  }
  local_248 = "<unnamed>";
  if (pcVar3 != (char *)0x0) {
    local_248 = pcVar3;
  }
  local_244 = (undefined4 *)0x9;
  if (pcVar3 != (char *)0x0) {
    local_244 = puVar5;
  }
  FUN_10023730(local_218);
  local_240 = local_210;
  local_24c = param_1;
  if (((byte)local_218[0] & 1) == 0) {
    local_240 = FUN_10023756();
  }
  puVar5 = local_24c;
  local_224 = &local_240;
  puVar7 = local_218;
  for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_228 = &local_248;
  local_220 = *local_24c;
  local_21c = local_24c[1];
  local_234 = 0x200;
  local_22c = 0;
  local_230 = 0;
  local_238 = local_218;
  FUN_10023461(local_254,&local_228,&local_238,FUN_10023557);
  if (local_254[0] == -1) {
    if (0x200 < local_230) {
      FUN_1000203d(0,local_230,0x200,&PTR_s_C__Users_cid63__rustup_toolchain_1004d9fc);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar4 = (**(code **)(puVar5[3] + 0x1c))(local_254,puVar5[2],local_218,local_230);
  }
  else {
    if (local_254[0] == '\x03') {
      (**(code **)(local_250 + 0xc))(local_250);
    }
    uVar4 = puVar5[2];
    FUN_10023461(local_254,&local_228,uVar4,*(undefined **)(puVar5[3] + 0x24));
  }
  if (local_254[0] == '\x03') {
    uVar4 = (**(code **)(local_250 + 0xc))(local_250);
  }
  return uVar4;
}



/* ===== 10023461  FUN_10023461  size=79 ===== */

void __fastcall
FUN_10023461(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined *param_4)

{
  undefined4 local_2c;
  code *local_28;
  undefined4 local_24;
  code *local_20;
  undefined4 local_1c;
  code *local_18;
  undefined4 local_14;
  code *local_10;
  
  local_2c = *param_2;
  local_24 = param_2[1];
  local_28 = FUN_1000275c;
  local_1c = param_2[2];
  local_14 = param_2[3];
  local_20 = FUN_1000370b;
  local_18 = FUN_1000939d;
  local_10 = FUN_1000275c;
  (*(code *)param_4)(param_1,param_3,&DAT_1004d958,&local_2c);
  return;
}



/* ===== 100234b0  FUN_100234b0  size=167 ===== */

void __fastcall FUN_100234b0(undefined4 *param_1,int *param_2,void *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  size_t extraout_EDX;
  uint uVar6;
  uint uVar7;
  
  uVar1 = param_2[3];
  uVar2 = param_2[2];
  uVar6 = param_2[1];
  uVar5 = uVar6;
  if (uVar1 < (uVar2 < uVar6)) {
    uVar5 = uVar2;
  }
  uVar4 = -(uint)(uVar1 != 0) | uVar2;
  uVar7 = uVar6 - uVar4;
  if (uVar6 < uVar4) {
    uVar7 = 0;
  }
  uVar6 = uVar7;
  if (param_4 < uVar7) {
    uVar6 = param_4;
  }
  pvVar3 = (void *)FUN_1000a303(uVar6,uVar5 + *param_2,uVar7,&DAT_1004eb48);
  FUN_100035a8(pvVar3,extraout_EDX,param_3,uVar6,&DAT_1004eb58);
  param_2[2] = uVar6 + uVar2;
  param_2[3] = uVar1 + CARRY4(uVar6,uVar2);
  if (uVar7 < param_4) {
    param_1[1] = &PTR_DAT_1004eb84;
    *param_1 = 2;
  }
  else {
    *(undefined1 *)param_1 = 0xff;
  }
  return;
}



/* ===== 10023557  FUN_10023557  size=124 ===== */

undefined8 * __cdecl
FUN_10023557(undefined8 *param_1,undefined4 param_2,ushort *param_3,uint param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 local_1c;
  undefined4 local_14;
  
  *(undefined1 *)param_1 = 0xff;
  local_14 = param_2;
  local_1c = *param_1;
  uVar2 = FUN_10002bdc(&local_1c,0x1004d4e4,param_3,param_4);
  if ((char)uVar2 == '\0') {
    if ((char)local_1c == '\x03') {
      (**(code **)(local_1c._4_4_ + 0xc))(local_1c._4_4_);
    }
  }
  else {
    if ((char)local_1c == -1) {
      FUN_10002253("a formatting trait implementation returned an error when the underlying stream did notC:\\Users\\cid63\\.rustup\\toolchains\\nightly-x86_64-pc-windows-gnu\\lib\\rustlib\\src\\rust\\library\\core\\src\\io\\write.rs"
                   ,0xad,&DAT_1004d5c4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *param_1 = local_1c;
  }
  return param_1;
}



/* ===== 100235ea  FUN_100235ea  size=78 ===== */

bool __cdecl FUN_100235ea(char *param_1,void *param_2,uint param_3)

{
  char cVar1;
  char local_18;
  undefined7 uStack_17;
  
  FUN_100234b0((undefined4 *)&local_18,*(int **)(param_1 + 8),param_2,param_3);
  cVar1 = local_18;
  if (local_18 != -1) {
    if (*param_1 == '\x03') {
      (**(code **)(*(int *)(param_1 + 4) + 0xc))(*(int *)(param_1 + 4));
    }
    *(ulonglong *)param_1 = CONCAT71(uStack_17,local_18);
  }
  return cVar1 != -1;
}



/* ===== 10023638  FUN_10023638  size=36 ===== */

void __cdecl FUN_10023638(char *param_1,uint param_2)

{
  undefined8 uVar1;
  byte local_c [4];
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  local_c[3] = 0;
  uVar1 = FUN_1002367a(param_2,local_c);
  FUN_100235ea(param_1,(void *)uVar1,(uint)((ulonglong)uVar1 >> 0x20));
  return;
}



/* ===== 1002365c  FUN_1002365c  size=30 ===== */

void __cdecl FUN_1002365c(undefined4 param_1,ushort *param_2,uint param_3)

{
  FUN_10002bdc(param_1,0x1004d4e4,param_2,param_3);
  return;
}



/* ===== 1002367a  FUN_1002367a  size=60 ===== */

undefined8 __fastcall FUN_1002367a(uint param_1,byte *param_2)

{
  int iVar1;
  
  if (param_1 < 0x80) {
    iVar1 = 1;
  }
  else if (param_1 < 0x800) {
    iVar1 = 2;
  }
  else {
    iVar1 = 4 - (uint)(param_1 < 0x10000);
  }
  FUN_100236b6(param_1,param_2);
  return CONCAT44(iVar1,param_2);
}



/* ===== 100236b6  FUN_100236b6  size=37 ===== */

void __fastcall FUN_100236b6(uint param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = (byte)param_1;
  if (param_1 < 0x80) {
    *param_2 = bVar1;
    return;
  }
  if (param_1 < 0x800) {
    *param_2 = (byte)(param_1 >> 6) | 0xc0;
    param_2[1] = bVar1 & 0x3f | 0x80;
    return;
  }
  bVar1 = bVar1 & 0x3f | 0x80;
  bVar3 = (byte)(param_1 >> 6) & 0x3f | 0x80;
  bVar2 = (byte)(param_1 >> 0xc);
  if (param_1 < 0x10000) {
    *param_2 = bVar2 | 0xe0;
    param_2[1] = bVar3;
    param_2[2] = bVar1;
  }
  else {
    *param_2 = (byte)(param_1 >> 0x12) | 0xf0;
    param_2[1] = bVar2 & 0x3f | 0x80;
    param_2[2] = bVar3;
    param_2[3] = bVar1;
  }
  return;
}



/* ===== 100236db  FUN_100236db  size=85 ===== */

void __fastcall FUN_100236db(uint param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = (byte)param_1 & 0x3f | 0x80;
  bVar3 = (byte)(param_1 >> 6) & 0x3f | 0x80;
  bVar2 = (byte)(param_1 >> 0xc);
  if (param_1 < 0x10000) {
    *param_2 = bVar2 | 0xe0;
    param_2[1] = bVar3;
    param_2[2] = bVar1;
  }
  else {
    *param_2 = (byte)(param_1 >> 0x12) | 0xf0;
    param_2[1] = bVar2 & 0x3f | 0x80;
    param_2[2] = bVar3;
    param_2[3] = bVar1;
  }
  return;
}



/* ===== 10023730  FUN_10023730  size=38 ===== */

void __fastcall FUN_10023730(uint *param_1)

{
  DWORD DVar1;
  
  DVar1 = GetCurrentThreadId();
  if (DVar1 != 0) {
    param_1[3] = 0;
    param_1[2] = DVar1;
  }
  param_1[1] = 0;
  *param_1 = (uint)(DVar1 != 0);
  return;
}



/* ===== 10023756  FUN_10023756  size=114 ===== */

undefined8 FUN_10023756(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int unaff_FS_OFFSET;
  bool bVar7;
  
  iVar1 = *(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _tls_index * 4);
  iVar6 = *(int *)(iVar1 + 0x20);
  iVar4 = *(int *)(iVar1 + 0x24);
  if (iVar6 == 0 && iVar4 == 0) {
    uVar3 = (uint)DAT_1005f088;
    uVar5 = DAT_1005f088._4_4_;
    do {
      if ((uVar3 & uVar5) == 0xffffffff) {
        FUN_100237c8();
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      iVar6 = uVar3 + 1;
      iVar4 = uVar5 + (0xfffffffe < uVar3);
      LOCK();
      bVar7 = CONCAT44(uVar5,uVar3) == DAT_1005f088;
      if (bVar7) {
        DAT_1005f088 = CONCAT44(iVar4,iVar6);
      }
      else {
        uVar5 = (uint)((ulonglong)DAT_1005f088 >> 0x20);
        uVar3 = (uint)DAT_1005f088;
      }
      UNLOCK();
    } while (!bVar7);
    *(int *)(iVar1 + 0x20) = iVar6;
    *(int *)(iVar1 + 0x24) = iVar4;
  }
  return CONCAT44(iVar4,iVar6);
}



/* ===== 100237c8  FUN_100237c8  size=24 ===== */

void FUN_100237c8(void)

{
  code *pcVar1;
  
  FUN_10002253("failed to generate unique thread ID: bitspace exhausted",0x6f,
               &PTR_s_C__Users_cid63__rustup_toolchain_1004f4b0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10023807  FUN_10023807  size=96 ===== */

void __cdecl FUN_10023807(undefined1 *param_1,uint *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  piVar2 = param_3;
  for (iVar3 = param_4; iVar3 != 0; iVar3 = iVar3 + -1) {
    uVar4 = uVar4 + *piVar2;
    piVar2 = piVar2 + 2;
  }
  iVar3 = param_4 << 3;
  FUN_10001ade(param_2,uVar4);
  for (; iVar3 != 0; iVar3 = iVar3 + -8) {
    piVar2 = param_3 + 1;
    iVar1 = *param_3;
    param_3 = param_3 + 2;
    FUN_10001bb5(param_2,(void *)*piVar2,iVar1 + *piVar2);
  }
  *(uint *)(param_1 + 4) = uVar4;
  *param_1 = 0xff;
  return;
}



/* ===== 10023867  FUN_10023867  size=7 ===== */

undefined1 FUN_10023867(void)

{
  return 1;
}



/* ===== 1002386e  FUN_1002386e  size=11 ===== */

void __cdecl FUN_1002386e(undefined1 *param_1)

{
  *param_1 = 0xff;
  return;
}



/* ===== 10023879  FUN_10023879  size=33 ===== */

undefined1 * __cdecl FUN_10023879(undefined1 *param_1,uint *param_2,void *param_3,int param_4)

{
  FUN_10001bb5(param_2,param_3,param_4 + (int)param_3);
  *param_1 = 0xff;
  return param_1;
}



/* ===== 1002389a  FUN_1002389a  size=66 ===== */

undefined4 * __cdecl FUN_1002389a(undefined4 *param_1,uint *param_2,int *param_3,int param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_10023807((undefined1 *)&local_14,param_2,param_3,param_4);
  if (((char)local_14 == -1) || ((char)local_14 == -1)) {
    *(undefined1 *)param_1 = 0xff;
  }
  else {
    *param_1 = local_14;
    param_1[1] = local_10;
  }
  return param_1;
}



/* ===== 100238dc  FUN_100238dc  size=124 ===== */

undefined8 * __cdecl
FUN_100238dc(undefined8 *param_1,undefined4 param_2,ushort *param_3,uint param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 local_1c;
  undefined4 local_14;
  
  *(undefined1 *)param_1 = 0xff;
  local_14 = param_2;
  local_1c = *param_1;
  uVar2 = FUN_10002bdc(&local_1c,0x1004d5d4,param_3,param_4);
  if ((char)uVar2 == '\0') {
    if ((char)local_1c == '\x03') {
      (**(code **)(local_1c._4_4_ + 0xc))(local_1c._4_4_);
    }
  }
  else {
    if ((char)local_1c == -1) {
      FUN_10002253("a formatting trait implementation returned an error when the underlying stream did notC:\\Users\\cid63\\.rustup\\toolchains\\nightly-x86_64-pc-windows-gnu\\lib\\rustlib\\src\\rust\\library\\core\\src\\io\\write.rs"
                   ,0xad,&DAT_1004d5c4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *param_1 = local_1c;
  }
  return param_1;
}



/* ===== 10023958  FUN_10023958  size=28 ===== */

undefined4 __cdecl FUN_10023958(int param_1,void *param_2,int param_3)

{
  FUN_10001bb5(*(uint **)(param_1 + 8),param_2,(int)param_2 + param_3);
  return 0;
}



/* ===== 10023974  FUN_10023974  size=41 ===== */

undefined4 __cdecl FUN_10023974(int param_1,uint param_2)

{
  undefined8 uVar1;
  byte local_c [4];
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  local_c[3] = 0;
  uVar1 = FUN_1002367a(param_2,local_c);
  FUN_10023958(param_1,(void *)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  return 0;
}



/* ===== 1002399d  FUN_1002399d  size=30 ===== */

void __cdecl FUN_1002399d(undefined4 param_1,ushort *param_2,uint param_3)

{
  FUN_10002bdc(param_1,0x1004d5d4,param_2,param_3);
  return;
}



/* ===== 100239bb  FUN_100239bb  size=18 ===== */

void __cdecl FUN_100239bb(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 2;
  FUN_10009bec((int *)*param_1);
  return;
}



/* ===== 100239cd  FUN_100239cd  size=375 ===== */

void FUN_100239cd(void)

{
  char cVar1;
  code *pcVar2;
  HMODULE pHVar3;
  DWORD DVar4;
  DWORD dwFlsIndex;
  DWORD DVar5;
  BOOL BVar6;
  HMODULE pHVar7;
  int iVar8;
  int unaff_FS_OFFSET;
  bool bVar9;
  undefined4 local_20;
  undefined1 local_1c;
  HMODULE local_18;
  int local_14;
  
  iVar8 = *(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _tls_index * 4);
  cVar1 = *(char *)(iVar8 + 0x38);
  *(undefined1 *)(iVar8 + 0x38) = 1;
  if (cVar1 == '\0') {
    LOCK();
    DAT_1005f074 = DAT_1005f074 + 1;
    UNLOCK();
    if (DAT_1005f078 == '\0') {
      DVar5 = DAT_1004a010;
      if (DAT_1004a010 == 0xffffffff) {
        dwFlsIndex = FlsAlloc(FUN_10023ce3);
        if (dwFlsIndex == 0xffffffff) {
          local_20 = 0;
          local_1c = 0;
          FUN_100093f6((undefined8 *)&local_18,&local_20,
                       (ushort *)"fatal runtime error: out of FLS keys, aborting\n",0x5f);
          if ((char)local_18 == '\x03') {
            (**(code **)(local_14 + 0xc))(local_14);
          }
          pcVar2 = (code *)swi(0x29);
          (*pcVar2)();
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        DVar5 = 0xffffffff;
        LOCK();
        bVar9 = DAT_1004a010 != 0xffffffff;
        DVar4 = dwFlsIndex;
        if (bVar9) {
          DVar5 = DAT_1004a010;
          DVar4 = DAT_1004a010;
        }
        DAT_1004a010 = DVar4;
        UNLOCK();
        if (bVar9) {
          FlsFree(dwFlsIndex);
        }
        else {
          local_18 = (HMODULE)0x0;
          BVar6 = GetModuleHandleExW(6,(LPCWSTR)FUN_10023ce3,&local_18);
          pHVar3 = local_18;
          DVar5 = dwFlsIndex;
          if ((((BVar6 == 0) || (local_18 == (HMODULE)0x0)) ||
              (pHVar7 = GetModuleHandleW((LPCWSTR)0x0), pHVar3 != pHVar7)) &&
             (iVar8 = FUN_10001390(&LAB_10023dc5), iVar8 != 0)) {
            local_20 = 0;
            local_1c = 0;
            FUN_100093f6((undefined8 *)&local_18,&local_20,
                         (ushort *)
                         "fatal runtime error: failed to register fls atexit hook, aborting\n",0x85)
            ;
            if ((char)local_18 == '\x03') {
              (**(code **)(local_14 + 0xc))(local_14);
            }
            pcVar2 = (code *)swi(0x29);
            (*pcVar2)();
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
        }
      }
      bVar9 = FUN_10023df7();
      if ((!bVar9) && (BVar6 = FlsSetValue(DVar5,(PVOID)0x1), BVar6 == 0)) {
        local_20 = 0;
        local_1c = 0;
        FUN_100093f6((undefined8 *)&local_18,&local_20,
                     (ushort *)"fatal runtime error: failed to set FLS value, aborting\n",0x6f);
        if ((char)local_18 == '\x03') {
          (**(code **)(local_14 + 0xc))(local_14);
        }
        pcVar2 = (code *)swi(0x29);
        (*pcVar2)();
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
    }
    LOCK();
    DAT_1005f074 = DAT_1005f074 + -1;
    UNLOCK();
  }
  return;
}



/* ===== 10023b44  FUN_10023b44  size=26 ===== */

void __fastcall FUN_10023b44(uint *param_1)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = FUN_10023b5e(param_1,*param_1);
  if (iVar2 == -1) {
    return;
  }
  FUN_100019be(iVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10023b5e  FUN_10023b5e  size=180 ===== */

undefined4 __fastcall FUN_10023b5e(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  LPVOID pvVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_1c;
  uint local_18;
  uint *local_14;
  
  uVar3 = 0;
  uVar6 = param_2 + 1;
  if (uVar6 != 0) {
    uVar8 = *param_1;
    uVar2 = uVar8 * 2;
    if (uVar6 < uVar2) {
      uVar6 = uVar2;
    }
    uVar7 = 4;
    if (4 < uVar6) {
      uVar7 = uVar6;
    }
    uVar1 = uVar7 * 8;
    pvVar5 = (LPVOID)CONCAT31((int3)(uVar2 >> 8),0x1fffffff < uVar6);
    if (uVar1 < 0x7ffffffd && 0x1fffffff >= uVar6) {
      if (uVar8 == 0) {
        uVar8 = 0;
        puVar4 = &local_18;
      }
      else {
        uVar8 = uVar8 << 3;
        local_18 = 4;
        pvVar5 = (LPVOID)param_1[1];
        puVar4 = &local_1c;
      }
      *puVar4 = uVar8;
      local_14 = param_1;
      if ((local_18 == 0) || (local_1c == 0)) {
        pvVar5 = (LPVOID)FUN_10023c12(4,uVar1);
      }
      else {
        pvVar5 = FUN_10023c2c(pvVar5,4,local_1c,uVar1);
      }
      uVar3 = 4;
      if (pvVar5 != (LPVOID)0x0) {
        local_14[1] = (uint)pvVar5;
        *local_14 = uVar7;
        uVar3 = 0xffffffff;
      }
    }
  }
  return uVar3;
}



/* ===== 10023c12  FUN_10023c12  size=26 ===== */

void __fastcall FUN_10023c12(uint param_1,SIZE_T param_2)

{
  if (param_2 != 0) {
    FUN_10023c8f(param_1,param_2);
  }
  return;
}



/* ===== 10023c2c  FUN_10023c2c  size=99 ===== */

LPVOID __fastcall FUN_10023c2c(LPVOID param_1,uint param_2,uint param_3,uint param_4)

{
  HANDLE hHeap;
  LPVOID _Dst;
  
  if (param_2 < 9) {
    hHeap = GetProcessHeap();
    _Dst = HeapReAlloc(hHeap,0,param_1,param_4);
  }
  else {
    _Dst = FUN_10023c8f(param_2,param_4);
    if (_Dst == (LPVOID)0x0) {
      _Dst = (LPVOID)0x0;
    }
    else {
      if (param_3 < param_4) {
        param_4 = param_3;
      }
      memcpy(_Dst,param_1,param_4);
      FUN_1000960b(param_1,param_2);
    }
  }
  return _Dst;
}



/* ===== 10023c8f  FUN_10023c8f  size=53 ===== */

LPVOID __fastcall FUN_10023c8f(uint param_1,SIZE_T param_2)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  int iVar3;
  
  if (param_1 < 9) {
    pvVar1 = FUN_10023cc4(param_2);
    return pvVar1;
  }
  pvVar1 = FUN_10023cc4(param_2 + param_1);
  if (pvVar1 == (LPVOID)0x0) {
    pvVar2 = (LPVOID)0x0;
  }
  else {
    iVar3 = param_1 - (param_1 - 1 & (uint)pvVar1);
    pvVar2 = (LPVOID)((int)pvVar1 + iVar3);
    *(LPVOID *)((int)pvVar1 + iVar3 + -4) = pvVar1;
  }
  return pvVar2;
}



/* ===== 10023cc4  FUN_10023cc4  size=31 ===== */

LPVOID __fastcall FUN_10023cc4(SIZE_T param_1)

{
  HANDLE hHeap;
  LPVOID pvVar1;
  
  hHeap = GetProcessHeap();
  if (hHeap == (HANDLE)0x0) {
    pvVar1 = (LPVOID)0x0;
  }
  else {
    pvVar1 = HeapAlloc(hHeap,0,param_1);
  }
  return pvVar1;
}



/* ===== 10023ce3  FUN_10023ce3  size=226 ===== */

void FUN_10023ce3(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  LPVOID extraout_ECX;
  LPVOID pvVar7;
  uint uVar8;
  uint *puVar9;
  int unaff_FS_OFFSET;
  int local_18;
  uint local_14;
  uint local_10;
  
  bVar5 = FUN_10023df7();
  if (!bVar5) {
    pvVar7 = *(LPVOID *)(unaff_FS_OFFSET + 0x2c);
    iVar2 = *(int *)((int)pvVar7 + _tls_index * 4);
    piVar1 = (int *)(iVar2 + 0x28);
    while( true ) {
      if (*piVar1 != 0) {
        FUN_1000445f();
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      *piVar1 = -1;
      iVar6 = *(int *)(iVar2 + 0x34);
      if (iVar6 == 0) break;
      *(int *)(iVar2 + 0x34) = iVar6 + -1;
      uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x30) + -8 + iVar6 * 8);
      pcVar4 = *(code **)(*(int *)(iVar2 + 0x30) + -4 + iVar6 * 8);
      *piVar1 = 0;
      (*pcVar4)(uVar3);
      pvVar7 = extraout_ECX;
    }
    iVar6 = 0;
    if (*(int *)(iVar2 + 0x2c) == 0) {
      puVar9 = &local_10;
      uVar8 = 0;
    }
    else {
      pvVar7 = *(LPVOID *)(iVar2 + 0x30);
      uVar8 = *(int *)(iVar2 + 0x2c) << 3;
      puVar9 = &local_14;
      local_10 = 4;
    }
    *puVar9 = uVar8;
    if ((local_10 != 0) && (local_14 != 0)) {
      FUN_1000960b(pvVar7,local_10);
      iVar6 = *piVar1 + 1;
    }
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    *(undefined4 *)(iVar2 + 0x30) = 4;
    *(undefined4 *)(iVar2 + 0x34) = 0;
    *piVar1 = iVar6;
    iVar2 = *(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _tls_index * 4);
    uVar8 = *(uint *)(iVar2 + 0x18);
    if (2 < uVar8) {
      local_18 = uVar8 - 8;
      *(undefined4 *)(iVar2 + 0x18) = 2;
      FUN_100095a1(&local_18);
    }
  }
  return;
}



/* ===== 10023df7  FUN_10023df7  size=16 ===== */

bool FUN_10023df7(void)

{
  BOOL BVar1;
  
  BVar1 = IsThreadAFiber();
  return BVar1 == 1;
}



/* ===== 10023e07  FUN_10023e07  size=18 ===== */

void __fastcall FUN_10023e07(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  FUN_10020d40(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 10023e19  FUN_10023e19  size=78 ===== */

bool __cdecl FUN_10023e19(char *param_1,int param_2,DWORD *param_3)

{
  char cVar1;
  char local_18;
  undefined7 uStack_17;
  
  FUN_10009c4e((undefined8 *)&local_18,*(byte **)(param_1 + 8),param_2,param_3);
  cVar1 = local_18;
  if (local_18 != -1) {
    if (*param_1 == '\x03') {
      (**(code **)(*(int *)(param_1 + 4) + 0xc))(*(int *)(param_1 + 4));
    }
    *(ulonglong *)param_1 = CONCAT71(uStack_17,local_18);
  }
  return cVar1 != -1;
}



/* ===== 10023e67  FUN_10023e67  size=36 ===== */

void __cdecl FUN_10023e67(char *param_1,uint param_2)

{
  undefined8 uVar1;
  byte local_c [4];
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  local_c[3] = 0;
  uVar1 = FUN_1002367a(param_2,local_c);
  FUN_10023e19(param_1,(int)uVar1,(DWORD *)((ulonglong)uVar1 >> 0x20));
  return;
}



/* ===== 10023e8b  FUN_10023e8b  size=30 ===== */

void __cdecl FUN_10023e8b(undefined4 param_1,ushort *param_2,uint param_3)

{
  FUN_10002bdc(param_1,0x1004d5ec,param_2,param_3);
  return;
}



/* ===== 10023ea9  FUN_10023ea9  size=16 ===== */

void __fastcall FUN_10023ea9(int *param_1)

{
  if (*param_1 != 0) {
    FUN_100095a1(param_1);
    return;
  }
  return;
}



/* ===== 10023eb9  FUN_10023eb9  size=97 ===== */

void __fastcall FUN_10023eb9(int *param_1)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  HANDLE pvVar4;
  char *pcVar5;
  
  iVar2 = *param_1;
  LOCK();
  pcVar5 = (char *)(iVar2 + 0x28);
  *pcVar5 = *pcVar5 + -1;
  UNLOCK();
  if (*pcVar5 != '\0') {
    pcVar5 = (char *)(iVar2 + 0x28);
    if (DAT_1005f07c == (code *)0x0) {
      pvVar4 = FUN_1000962a();
      (*(code *)PTR_FUN_1004a01c)(pvVar4,pcVar5,0,0);
      LOCK();
      *pcVar5 = '\0';
      UNLOCK();
    }
    else {
      do {
        if (DAT_1005f07c == (code *)0x0) {
          FUN_10003914(&PTR_s_C__Users_cid63__rustup_toolchain_1004f3d8);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        (*DAT_1005f07c)(pcVar5,&DAT_1004d17b,1,0xffffffff);
        LOCK();
        cVar1 = *pcVar5;
        if (cVar1 == '\x01') {
          *pcVar5 = '\0';
        }
        UNLOCK();
      } while (cVar1 != '\x01');
    }
  }
  return;
}



/* ===== 10023f1a  FUN_10023f1a  size=69 ===== */

void FUN_10023f1a(void)

{
  HMODULE hModule;
  
  hModule = GetModuleHandleA("ntdll");
  if (hModule != (HMODULE)0x0) {
    PTR_FUN_1004a01c = GetProcAddress(hModule,"NtWaitForKeyedEvent");
    if ((FARPROC)PTR_FUN_1004a01c != (FARPROC)0x0) goto LAB_10023f3f;
  }
  PTR_FUN_1004a01c = (FARPROC)0x10023f47;
LAB_10023f3f:
                    /* WARNING: Could not recover jumptable at 0x10023f45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_1004a01c)();
  return;
}



/* ===== 10023f5f  FUN_10023f5f  size=202 ===== */

int * FUN_10023f5f(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  int unaff_FS_OFFSET;
  undefined8 uVar6;
  undefined4 local_1c;
  undefined1 local_18;
  char local_14 [4];
  int local_10;
  
  iVar2 = *(int *)(*(int *)(unaff_FS_OFFSET + 0x2c) + _tls_index * 4);
  uVar3 = *(uint *)(iVar2 + 0x18);
  if (uVar3 < 3) {
    if (uVar3 == 2) {
      uVar6 = FUN_10023756();
      piVar5 = FUN_1002403c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    }
    else {
      if (uVar3 != 0) {
        if (uVar3 == 1) {
          local_1c = 0;
          local_18 = 0;
          FUN_100093f6((undefined8 *)local_14,&local_1c,
                       (ushort *)
                       "fatal runtime error: init_current() was re-entrant, which indicates a bug in the Rust threading implementation, aborting\n"
                       ,0xf3);
          if (local_14[0] == '\x03') {
            (**(code **)(local_10 + 0xc))(local_10);
          }
          pcVar4 = (code *)swi(0x29);
          (*pcVar4)();
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        FUN_10002253("use of std::thread::current() is not possible after the thread\'s local data has been destroyedC:\\Users\\cid63\\.rustup\\toolchains\\nightly-x86_64-pc-windows-gnu\\lib\\rustlib\\src\\rust\\library\\std\\src\\thread\\current.rs"
                     ,0xbd,&DAT_1004ef04);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      puVar1 = (undefined4 *)(iVar2 + 0x18);
      *puVar1 = 1;
      uVar6 = FUN_10023756();
      piVar5 = FUN_1002403c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
      FUN_100239cd();
      LOCK();
      iVar2 = *piVar5;
      *piVar5 = *piVar5 + 1;
      UNLOCK();
      if (*piVar5 == 0 || SCARRY4(iVar2,1) != *piVar5 < 0) goto LAB_10023fd4;
      *puVar1 = piVar5 + 2;
    }
  }
  else {
    LOCK();
    piVar5 = (int *)(uVar3 - 8);
    iVar2 = *piVar5;
    *piVar5 = *piVar5 + 1;
    UNLOCK();
    if (*piVar5 == 0 || SCARRY4(iVar2,1) != *piVar5 < 0) {
LAB_10023fd4:
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    piVar5 = (int *)(uVar3 - 8);
  }
  return piVar5;
}



/* ===== 10024029  FUN_10024029  size=19 ===== */

void __fastcall FUN_10024029(int *param_1)

{
  if (*param_1 != 0) {
    FUN_100095a1(param_1 + 1);
    return;
  }
  return;
}



/* ===== 1002403c  FUN_1002403c  size=446 ===== */

undefined4 * __fastcall FUN_1002403c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  bool bVar9;
  int *local_58;
  uint local_54;
  char local_50;
  undefined1 local_49;
  uint local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint **local_34;
  byte local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  uint *local_20;
  undefined4 *local_1c;
  undefined1 *local_18;
  
  puVar5 = (undefined4 *)FUN_10023c12(8,0x30);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_100018fb(8,0x30);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  *puVar5 = 1;
  puVar5[1] = 1;
  puVar5[4] = 0;
  puVar5[3] = param_2;
  puVar5[2] = param_1;
  puVar5[8] = 3;
  *(undefined1 *)(puVar5 + 10) = 0;
  FUN_10023730((uint *)local_30);
  if ((local_30[0] & 1) != 0) {
    local_3c = local_24;
    local_40 = local_28;
    local_44 = 0;
    local_48 = 1;
    if ((puVar5[8] != 0) && (puVar5[8] != 0)) {
      local_34 = &local_20;
      local_20 = &local_48;
      local_1c = puVar5 + 6;
      local_18 = &local_49;
      uVar8 = puVar5[8];
      do {
        while (1 < (uVar8 & 3) - 2) {
          if ((uVar8 & 3) == 0) goto LAB_100240b2;
          local_58 = FUN_10023f5f();
          local_50 = '\0';
          local_54 = 0;
          do {
            if ((uVar8 & 1) == 0) goto LAB_1002415a;
            local_54 = uVar8 & 0xfffffffc;
            LOCK();
            uVar6 = puVar5[8];
            bVar9 = uVar8 == uVar6;
            if (bVar9) {
              puVar5[8] = (int)&local_58 + (uVar8 & 3);
              uVar6 = uVar8;
            }
            UNLOCK();
            uVar8 = uVar6;
          } while (!bVar9);
          while (local_50 == '\0') {
            FUN_10023eb9((int *)&local_58);
          }
          uVar8 = puVar5[8];
LAB_1002415a:
          FUN_100095a1(&local_58);
        }
        LOCK();
        uVar6 = puVar5[8];
        bVar9 = uVar8 == uVar6;
        if (bVar9) {
          puVar5[8] = (uVar8 & 0xfffffffc) + 1;
          uVar6 = uVar8;
        }
        UNLOCK();
        uVar8 = uVar6;
      } while (!bVar9);
      FUN_100241fa(&local_34);
      LOCK();
      uVar8 = puVar5[8];
      puVar5[8] = 0;
      UNLOCK();
      local_58 = (int *)(uVar8 & 3);
      if (local_58 != (int *)0x1) {
        FUN_100036ee();
LAB_100241f8:
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      puVar7 = (undefined4 *)(uVar8 & 0xfffffffc);
      while (puVar7 != (undefined4 *)0x0) {
        piVar2 = (int *)*puVar7;
        puVar3 = (undefined4 *)puVar7[1];
        LOCK();
        iVar1 = *piVar2;
        *piVar2 = *piVar2 + 1;
        UNLOCK();
        if (*piVar2 == 0 || SCARRY4(iVar1,1) != *piVar2 < 0) goto LAB_100241f8;
        *(undefined1 *)(puVar7 + 2) = 1;
        local_58 = piVar2;
        FUN_1000955a((char *)(piVar2 + 10));
        FUN_100095a1(&local_58);
        puVar7 = puVar3;
      }
    }
LAB_100240b2:
    if ((local_48 & 1) != 0) {
      local_58 = (int *)0x0;
      local_54 = local_54 & 0xffffff00;
      FUN_100093f6((undefined8 *)&local_48,&local_58,(ushort *)&DAT_1004e6d8,0x71);
      if ((char)local_48 == '\x03') {
        (**(code **)(local_44 + 0xc))(local_44);
      }
      pcVar4 = (code *)swi(0x29);
      (*pcVar4)();
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
  }
  return puVar5;
}



/* ===== 100241fa  FUN_100241fa  size=63 ===== */

void __fastcall FUN_100241fa(undefined4 *param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined **ppuVar6;
  
  puVar1 = (undefined4 *)*param_1;
  pbVar2 = (byte *)*puVar1;
  puVar3 = (undefined4 *)puVar1[1];
  *puVar1 = 0;
  if (pbVar2 == (byte *)0x0) {
    ppuVar6 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d92c;
  }
  else {
    pbVar2[0] = 0;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
    pbVar2[4] = 0;
    pbVar2[5] = 0;
    pbVar2[6] = 0;
    pbVar2[7] = 0;
    if ((*pbVar2 & 1) != 0) {
      uVar4 = *(undefined4 *)(pbVar2 + 0xc);
      *puVar3 = *(undefined4 *)(pbVar2 + 8);
      puVar3[1] = uVar4;
      return;
    }
    ppuVar6 = &PTR_s_C__Users_cid63__rustup_toolchain_1004dadc;
  }
  FUN_10003914(ppuVar6);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}



/* ===== 100242b3  FUN_100242b3  size=35 ===== */

void __cdecl FUN_100242b3(undefined4 *param_1)

{
  param_1[3] = 0x24c161f2;
  param_1[2] = 0x6c70c1f1;
  param_1[1] = 0xb9f602dc;
  *param_1 = 0x5fe9f65c;
  return;
}



/* ===== 100242d6  FUN_100242d6  size=68 ===== */

void FUN_100242d6(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  FARPROC pFVar2;
  
  hModule = GetModuleHandleA("api-ms-win-core-synch-l1-2-0");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"WaitOnAddress");
    if (pFVar1 != (FARPROC)0x0) {
      pFVar2 = GetProcAddress(hModule,"WakeByAddressSingle");
      if (pFVar2 != (FARPROC)0x0) {
        DAT_1005f07c = pFVar1;
        DAT_1005f080 = pFVar2;
      }
    }
  }
  return;
}



/* ===== 1002431a  FUN_1002431a  size=10 ===== */

void __fastcall FUN_1002431a(undefined4 param_1,int param_2)

{
  code *pcVar1;
  
  FUN_10024324(param_1,param_2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10024324  FUN_10024324  size=15 ===== */

void __fastcall FUN_10024324(undefined4 param_1,int param_2)

{
  code *pcVar1;
  
  FUN_10024333(param_1,param_2);
  pcVar1 = (code *)swi(0x29);
  (*pcVar1)();
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10024333  FUN_10024333  size=294 ===== */

void __fastcall FUN_10024333(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 local_2c;
  undefined1 local_28;
  int *local_24;
  code *local_20;
  char local_1c [4];
  code *local_18;
  int local_14;
  
  cVar1 = DAT_1005f090;
  LOCK();
  DAT_1005f090 = 1;
  UNLOCK();
  local_14 = param_2;
  if (cVar1 != '\0') {
    local_24 = &local_14;
    local_2c = 0;
    local_28 = 0;
    local_20 = FUN_10002111;
    FUN_100093f6((undefined8 *)local_1c,&local_2c,(ushort *)&DAT_1004e9a4,(uint)&local_24);
    if (local_1c[0] == '\x03') {
      (**(code **)(local_18 + 0xc))(local_18);
      return;
    }
    return;
  }
  local_24 = &local_14;
  local_2c = 0;
  local_28 = 0;
  local_20 = FUN_10002111;
  FUN_100093f6((undefined8 *)local_1c,&local_2c,(ushort *)&DAT_1004e954,(uint)&local_24);
  if (local_1c[0] == '\x03') {
    (**(code **)(local_18 + 0xc))(local_18);
  }
  local_2c = 0;
  local_28 = 0;
  FUN_1000a8cb();
  cVar1 = FUN_10009727();
  if (cVar1 == '\0') {
    local_14 = (uint)local_14._1_3_ << 8;
LAB_10024417:
    local_24 = &local_14;
    local_20 = FUN_1000a8da;
    FUN_100093f6((undefined8 *)local_1c,&local_2c,(ushort *)&DAT_1004dce8,(uint)&local_24);
  }
  else {
    if (cVar1 == '\x01') {
      local_14 = CONCAT31(local_14._1_3_,1);
      goto LAB_10024417;
    }
    if (cVar1 != '\x02') goto LAB_10024447;
    FUN_100093f6((undefined8 *)&local_24,&local_2c,
                 (ushort *)
                 "note: run with `RUST_BACKTRACE=1` environment variable to display a backtrace\n",
                 0x9d);
    local_18 = local_20;
    local_1c[0] = (char)local_24;
  }
  if (local_1c[0] == '\x03') {
    (**(code **)(local_18 + 0xc))(local_18);
  }
LAB_10024447:
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1005f098);
  return;
}



/* ===== 10024459  FUN_10024459  size=10 ===== */

void __fastcall FUN_10024459(int *param_1)

{
  code *pcVar1;
  
  FUN_10024463(param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10024463  FUN_10024463  size=94 ===== */

void __fastcall FUN_10024463(int *param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  code *pcVar4;
  undefined **ppuVar5;
  int local_1c;
  uint local_18;
  int *local_10;
  
  uVar3 = ((int *)*param_1)[1];
  if (((uVar3 & 1) == 0) || (local_1c = *(int *)*param_1, local_1c == 0)) {
    local_1c = -1;
    cVar1 = *(char *)(param_1[2] + 8);
    cVar2 = *(char *)(param_1[2] + 9);
    ppuVar5 = &PTR_LAB_1004dbf8;
    local_10 = param_1;
  }
  else {
    local_18 = uVar3 >> 1;
    cVar1 = *(char *)(param_1[2] + 8);
    cVar2 = *(char *)(param_1[2] + 9);
    ppuVar5 = (undefined **)&DAT_1004dbdc;
  }
  FUN_10008efb(&local_1c,(int)ppuVar5,(char *)param_1[1],cVar1,cVar2);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}



/* ===== 100244d4  FUN_100244d4  size=51 ===== */

void __cdecl FUN_100244d4(int *param_1,undefined4 *param_2)

{
  if (*param_1 != -1) {
    (**(code **)(param_2[1] + 0xc))(*param_2,param_1[1],param_1[2]);
    return;
  }
  FUN_100245ec(*(undefined4 **)param_1[3],*param_2,param_2[1]);
  return;
}



/* ===== 10024507  FUN_10024507  size=80 ===== */

void __cdecl FUN_10024507(int *param_1)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  
  FUN_1002456f(param_1);
  uVar1 = *(undefined8 *)param_1;
  iVar2 = param_1[2];
  *param_1 = 0;
  param_1[1] = 1;
  param_1[2] = 0;
  puVar3 = (undefined8 *)FUN_1000e8ff(0xc);
  *puVar3 = uVar1;
  *(int *)(puVar3 + 1) = iVar2;
  return;
}



/* ===== 10024557  FUN_10024557  size=24 ===== */

undefined8 __cdecl FUN_10024557(int *param_1)

{
  FUN_1002456f(param_1);
  return CONCAT44(&PTR_FUN_1004f644,param_1);
}



/* ===== 1002456f  FUN_1002456f  size=81 ===== */

int * __fastcall FUN_1002456f(int *param_1)

{
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;
  
  if (*param_1 == -1) {
    local_24 = 0;
    uStack_20 = 1;
    local_1c = 0;
    FUN_100245ec(*(undefined4 **)param_1[3],&local_24,0x1004daec);
    param_1[2] = local_1c;
    *(ulonglong *)param_1 = CONCAT44(uStack_20,local_24);
  }
  return param_1;
}



/* ===== 100245c0  FUN_100245c0  size=9 ===== */

void __cdecl FUN_100245c0(int *param_1)

{
  FUN_1000a885(param_1);
  return;
}



/* ===== 100245ec  FUN_100245ec  size=28 ===== */

void __fastcall FUN_100245ec(undefined4 *param_1,undefined4 param_2,int param_3)

{
  FUN_1000a873(param_2,param_3,(ushort *)*param_1,param_1[1]);
  return;
}



/* ===== 10024608  FUN_10024608  size=84 ===== */

undefined4 __cdecl FUN_10024608(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  if (param_2 < 0x80) {
    uVar2 = 1;
  }
  else if (param_2 < 0x800) {
    uVar2 = 2;
  }
  else {
    uVar2 = 4 - (param_2 < 0x10000);
  }
  FUN_10001ade(param_1,uVar2);
  FUN_100236b6(param_2,(byte *)(param_1[1] + uVar1));
  param_1[2] = uVar2 + uVar1;
  return 0;
}



/* ===== 1002465c  FUN_1002465c  size=27 ===== */

void __cdecl FUN_1002465c(undefined4 *param_1,undefined4 *param_2)

{
  (**(code **)(param_2[1] + 0xc))(*param_2,*param_1,param_1[1]);
  return;
}



/* ===== 10024677  FUN_10024677  size=35 ===== */

void __cdecl FUN_10024677(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  puVar3 = (undefined4 *)FUN_1000e8ff(8);
  *puVar3 = uVar1;
  puVar3[1] = uVar2;
  return;
}



/* ===== 1002469a  FUN_1002469a  size=13 ===== */

undefined8 __cdecl FUN_1002469a(undefined4 param_1)

{
  return CONCAT44(&DAT_1004f570,param_1);
}



/* ===== 100246a7  FUN_100246a7  size=13 ===== */

undefined8 __cdecl FUN_100246a7(undefined8 *param_1)

{
  return *param_1;
}



/* ===== 100246b4  FUN_100246b4  size=32 ===== */

void __fastcall FUN_100246b4(int *param_1)

{
  code *pcVar1;
  int local_14;
  int local_10;
  int *local_c;
  
  local_14 = *param_1;
  local_10 = param_1[1];
  local_c = param_1;
  FUN_10024459(&local_14);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10024a38  FUN_10024a38  size=151 ===== */

undefined8 __fastcall FUN_10024a38(undefined4 *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  pbVar5 = (byte *)*param_1;
  uVar3 = 0;
  uVar9 = 0;
  uVar4 = 0;
  do {
    bVar1 = *pbVar5;
    pbVar5 = pbVar5 + 1;
    bVar2 = (byte)uVar4 & 0x1f;
    uVar7 = (bVar1 & 0xffff7f) << ((byte)uVar4 & 0x1f);
    uVar8 = uVar7;
    uVar6 = 0 << bVar2 | (bVar1 & 0xffff7f) >> 0x20 - bVar2;
    if ((uVar4 & 0x20) != 0) {
      uVar8 = 0;
      uVar6 = uVar7;
    }
    uVar4 = uVar4 + 7;
    uVar9 = uVar9 | uVar6;
    uVar3 = uVar3 | uVar8;
  } while ((char)bVar1 < '\0');
  *param_1 = pbVar5;
  uVar7 = -1 << ((byte)uVar4 & 0x1f);
  uVar6 = uVar7;
  uVar8 = 0xffffffff;
  if ((uVar4 & 0x20) != 0) {
    uVar6 = 0;
    uVar8 = uVar7;
  }
  if (bVar1 < 0x40) {
    uVar6 = 0;
    uVar8 = 0;
  }
  if (0x3f < uVar4) {
    uVar8 = 0;
    uVar6 = 0;
  }
  return CONCAT44(uVar9 | uVar8,uVar3 | uVar6);
}



/* ===== 10024acf  FUN_10024acf  size=26 ===== */

void __cdecl FUN_10024acf(undefined4 *param_1)

{
  undefined4 local_8;
  
  local_8 = *param_1;
  FUN_10024ae9(&local_8);
  return;
}



/* ===== 10024ae9  FUN_10024ae9  size=18 ===== */

void __cdecl FUN_10024ae9(undefined4 *param_1)

{
  FUN_1003fdb0(*(int *)*param_1);
  return;
}



/* ===== 10024afb  FUN_10024afb  size=26 ===== */

void __cdecl FUN_10024afb(undefined4 *param_1)

{
  undefined4 local_8;
  
  local_8 = *param_1;
  FUN_10024b15(&local_8);
  return;
}



/* ===== 10024b15  FUN_10024b15  size=18 ===== */

void __cdecl FUN_10024b15(undefined4 *param_1)

{
  FUN_1003fda0(*(int *)*param_1);
  return;
}



/* ===== 10024b27  FUN_10024b27  size=16 ===== */

void __fastcall FUN_10024b27(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  FUN_10024b37(param_2,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10024b37  FUN_10024b37  size=10 ===== */

void __fastcall FUN_10024b37(undefined4 param_1,int param_2)

{
  code *pcVar1;
  
  FUN_1002431a(param_1,param_2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10024b44  TranslateMessage  size=6 ===== */

BOOL TranslateMessage(MSG *lpMsg)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024b44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = TranslateMessage(lpMsg);
  return BVar1;
}



/* ===== 10024b4c  ShowWindow  size=6 ===== */

BOOL ShowWindow(HWND hWnd,int nCmdShow)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024b4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ShowWindow(hWnd,nCmdShow);
  return BVar1;
}



/* ===== 10024b54  SetWinEventHook  size=6 ===== */

HWINEVENTHOOK
SetWinEventHook(DWORD eventMin,DWORD eventMax,HMODULE hmodWinEventProc,WINEVENTPROC pfnWinEventProc,
               DWORD idProcess,DWORD idThread,DWORD dwFlags)

{
  HWINEVENTHOOK pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetWinEventHook(eventMin,eventMax,hmodWinEventProc,pfnWinEventProc,idProcess,idThread,
                           dwFlags);
  return pHVar1;
}



/* ===== 10024b5c  GetWindowThreadProcessId  size=6 ===== */

DWORD GetWindowThreadProcessId(HWND hWnd,LPDWORD lpdwProcessId)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024b5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetWindowThreadProcessId(hWnd,lpdwProcessId);
  return DVar1;
}



/* ===== 10024b64  GetMessageW  size=6 ===== */

BOOL GetMessageW(LPMSG lpMsg,HWND hWnd,UINT wMsgFilterMin,UINT wMsgFilterMax)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetMessageW(lpMsg,hWnd,wMsgFilterMin,wMsgFilterMax);
  return BVar1;
}



/* ===== 10024b6c  GetClassNameW  size=6 ===== */

int GetClassNameW(HWND hWnd,LPWSTR lpClassName,int nMaxCount)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024b6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetClassNameW(hWnd,lpClassName,nMaxCount);
  return iVar1;
}



/* ===== 10024b74  DispatchMessageW  size=6 ===== */

LRESULT DispatchMessageW(MSG *lpMsg)

{
  LRESULT LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024b74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = DispatchMessageW(lpMsg);
  return LVar1;
}



/* ===== 10024b7c  lstrlenW  size=6 ===== */

int lstrlenW(LPCWSTR lpString)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024b7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = lstrlenW(lpString);
  return iVar1;
}



/* ===== 10024b84  WriteFile  size=6 ===== */

BOOL WriteFile(HANDLE hFile,LPCVOID lpBuffer,DWORD nNumberOfBytesToWrite,
              LPDWORD lpNumberOfBytesWritten,LPOVERLAPPED lpOverlapped)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteFile(hFile,lpBuffer,nNumberOfBytesToWrite,lpNumberOfBytesWritten,lpOverlapped);
  return BVar1;
}



/* ===== 10024b8c  WriteConsoleW  size=6 ===== */

BOOL WriteConsoleW(HANDLE hConsoleOutput,void *lpBuffer,DWORD nNumberOfCharsToWrite,
                  LPDWORD lpNumberOfCharsWritten,LPVOID lpReserved)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = WriteConsoleW(hConsoleOutput,lpBuffer,nNumberOfCharsToWrite,lpNumberOfCharsWritten,
                        lpReserved);
  return BVar1;
}



/* ===== 10024b94  WaitForSingleObjectEx  size=6 ===== */

DWORD WaitForSingleObjectEx(HANDLE hHandle,DWORD dwMilliseconds,BOOL bAlertable)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024b94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WaitForSingleObjectEx(hHandle,dwMilliseconds,bAlertable);
  return DVar1;
}



/* ===== 10024b9c  WaitForSingleObject  size=6 ===== */

DWORD WaitForSingleObject(HANDLE hHandle,DWORD dwMilliseconds)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024b9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = WaitForSingleObject(hHandle,dwMilliseconds);
  return DVar1;
}



/* ===== 10024ba4  UnmapViewOfFile  size=6 ===== */

BOOL UnmapViewOfFile(LPCVOID lpBaseAddress)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024ba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = UnmapViewOfFile(lpBaseAddress);
  return BVar1;
}



/* ===== 10024bac  SetLastError  size=6 ===== */

void SetLastError(DWORD dwErrCode)

{
                    /* WARNING: Could not recover jumptable at 0x10024bac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetLastError(dwErrCode);
  return;
}



/* ===== 10024bb4  RtlCaptureContext  size=6 ===== */

void RtlCaptureContext(void)

{
                    /* WARNING: Could not recover jumptable at 0x10024bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlCaptureContext();
  return;
}



/* ===== 10024bbc  ReleaseSRWLockExclusive  size=6 ===== */

void ReleaseSRWLockExclusive(PSRWLOCK SRWLock)

{
                    /* WARNING: Could not recover jumptable at 0x10024bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseSRWLockExclusive(SRWLock);
  return;
}



/* ===== 10024bc4  ReleaseMutex  size=6 ===== */

BOOL ReleaseMutex(HANDLE hMutex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseMutex(hMutex);
  return BVar1;
}



/* ===== 10024bcc  MultiByteToWideChar  size=6 ===== */

int MultiByteToWideChar(UINT CodePage,DWORD dwFlags,LPCSTR lpMultiByteStr,int cbMultiByte,
                       LPWSTR lpWideCharStr,int cchWideChar)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MultiByteToWideChar(CodePage,dwFlags,lpMultiByteStr,cbMultiByte,lpWideCharStr,cchWideChar)
  ;
  return iVar1;
}



/* ===== 10024bd4  Module32NextW  size=6 ===== */

void Module32NextW(void)

{
                    /* WARNING: Could not recover jumptable at 0x10024bd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Module32NextW();
  return;
}



/* ===== 10024bdc  Module32FirstW  size=6 ===== */

void Module32FirstW(void)

{
                    /* WARNING: Could not recover jumptable at 0x10024bdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Module32FirstW();
  return;
}



/* ===== 10024be4  MapViewOfFile  size=6 ===== */

LPVOID MapViewOfFile(HANDLE hFileMappingObject,DWORD dwDesiredAccess,DWORD dwFileOffsetHigh,
                    DWORD dwFileOffsetLow,SIZE_T dwNumberOfBytesToMap)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024be4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = MapViewOfFile(hFileMappingObject,dwDesiredAccess,dwFileOffsetHigh,dwFileOffsetLow,
                         dwNumberOfBytesToMap);
  return pvVar1;
}



/* ===== 10024bec  LoadLibraryA  size=6 ===== */

HMODULE LoadLibraryA(LPCSTR lpLibFileName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadLibraryA(lpLibFileName);
  return pHVar1;
}



/* ===== 10024bf4  IsThreadAFiber  size=6 ===== */

BOOL IsThreadAFiber(void)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsThreadAFiber();
  return BVar1;
}



/* ===== 10024bfc  HeapReAlloc  size=6 ===== */

LPVOID HeapReAlloc(HANDLE hHeap,DWORD dwFlags,LPVOID lpMem,SIZE_T dwBytes)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024bfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = HeapReAlloc(hHeap,dwFlags,lpMem,dwBytes);
  return pvVar1;
}



/* ===== 10024c04  HeapFree  size=6 ===== */

BOOL HeapFree(HANDLE hHeap,DWORD dwFlags,LPVOID lpMem)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = HeapFree(hHeap,dwFlags,lpMem);
  return BVar1;
}



/* ===== 10024c0c  HeapAlloc  size=6 ===== */

LPVOID HeapAlloc(HANDLE hHeap,DWORD dwFlags,SIZE_T dwBytes)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = HeapAlloc(hHeap,dwFlags,dwBytes);
  return pvVar1;
}



/* ===== 10024c14  GetStdHandle  size=6 ===== */

HANDLE GetStdHandle(DWORD nStdHandle)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetStdHandle(nStdHandle);
  return pvVar1;
}



/* ===== 10024c1c  GetProcessHeap  size=6 ===== */

HANDLE GetProcessHeap(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetProcessHeap();
  return pvVar1;
}



/* ===== 10024c24  GetProcAddress  size=6 ===== */

FARPROC GetProcAddress(HMODULE hModule,LPCSTR lpProcName)

{
  FARPROC pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = GetProcAddress(hModule,lpProcName);
  return pFVar1;
}



/* ===== 10024c2c  GetModuleHandleW  size=6 ===== */

HMODULE GetModuleHandleW(LPCWSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleW(lpModuleName);
  return pHVar1;
}



/* ===== 10024c34  GetModuleHandleExW  size=6 ===== */

BOOL GetModuleHandleExW(DWORD dwFlags,LPCWSTR lpModuleName,HMODULE *phModule)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetModuleHandleExW(dwFlags,lpModuleName,phModule);
  return BVar1;
}



/* ===== 10024c3c  GetModuleHandleA  size=6 ===== */

HMODULE GetModuleHandleA(LPCSTR lpModuleName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetModuleHandleA(lpModuleName);
  return pHVar1;
}



/* ===== 10024c44  GetLastError  size=6 ===== */

DWORD GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}



/* ===== 10024c4c  GetFullPathNameW  size=6 ===== */

DWORD GetFullPathNameW(LPCWSTR lpFileName,DWORD nBufferLength,LPWSTR lpBuffer,LPWSTR *lpFilePart)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetFullPathNameW(lpFileName,nBufferLength,lpBuffer,lpFilePart);
  return DVar1;
}



/* ===== 10024c54  GetFileInformationByHandleEx  size=6 ===== */

BOOL GetFileInformationByHandleEx
               (HANDLE hFile,FILE_INFO_BY_HANDLE_CLASS FileInformationClass,LPVOID lpFileInformation
               ,DWORD dwBufferSize)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetFileInformationByHandleEx(hFile,FileInformationClass,lpFileInformation,dwBufferSize);
  return BVar1;
}



/* ===== 10024c5c  GetFileInformationByHandle  size=6 ===== */

BOOL GetFileInformationByHandle(HANDLE hFile,LPBY_HANDLE_FILE_INFORMATION lpFileInformation)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetFileInformationByHandle(hFile,lpFileInformation);
  return BVar1;
}



/* ===== 10024c64  GetEnvironmentVariableW  size=6 ===== */

DWORD GetEnvironmentVariableW(LPCWSTR lpName,LPWSTR lpBuffer,DWORD nSize)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetEnvironmentVariableW(lpName,lpBuffer,nSize);
  return DVar1;
}



/* ===== 10024c6c  GetCurrentThreadId  size=6 ===== */

DWORD GetCurrentThreadId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentThreadId();
  return DVar1;
}



/* ===== 10024c74  GetCurrentThread  size=6 ===== */

HANDLE GetCurrentThread(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentThread();
  return pvVar1;
}



/* ===== 10024c7c  GetCurrentProcessId  size=6 ===== */

DWORD GetCurrentProcessId(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentProcessId();
  return DVar1;
}



/* ===== 10024c84  GetCurrentProcess  size=6 ===== */

HANDLE GetCurrentProcess(void)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetCurrentProcess();
  return pvVar1;
}



/* ===== 10024c8c  GetCurrentDirectoryW  size=6 ===== */

DWORD GetCurrentDirectoryW(DWORD nBufferLength,LPWSTR lpBuffer)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetCurrentDirectoryW(nBufferLength,lpBuffer);
  return DVar1;
}



/* ===== 10024c94  GetConsoleMode  size=6 ===== */

BOOL GetConsoleMode(HANDLE hConsoleHandle,LPDWORD lpMode)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetConsoleMode(hConsoleHandle,lpMode);
  return BVar1;
}



/* ===== 10024c9c  FormatMessageW  size=6 ===== */

DWORD FormatMessageW(DWORD dwFlags,LPCVOID lpSource,DWORD dwMessageId,DWORD dwLanguageId,
                    LPWSTR lpBuffer,DWORD nSize,va_list *Arguments)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024c9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = FormatMessageW(dwFlags,lpSource,dwMessageId,dwLanguageId,lpBuffer,nSize,Arguments);
  return DVar1;
}



/* ===== 10024ca4  FlsSetValue  size=6 ===== */

BOOL FlsSetValue(DWORD dwFlsIndex,PVOID lpFlsData)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024ca4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FlsSetValue(dwFlsIndex,lpFlsData);
  return BVar1;
}



/* ===== 10024cac  FlsFree  size=6 ===== */

BOOL FlsFree(DWORD dwFlsIndex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FlsFree(dwFlsIndex);
  return BVar1;
}



/* ===== 10024cb4  FlsAlloc  size=6 ===== */

DWORD FlsAlloc(PFLS_CALLBACK_FUNCTION lpCallback)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024cb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = FlsAlloc(lpCallback);
  return DVar1;
}



/* ===== 10024cbc  DuplicateHandle  size=6 ===== */

BOOL DuplicateHandle(HANDLE hSourceProcessHandle,HANDLE hSourceHandle,HANDLE hTargetProcessHandle,
                    LPHANDLE lpTargetHandle,DWORD dwDesiredAccess,BOOL bInheritHandle,
                    DWORD dwOptions)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024cbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DuplicateHandle(hSourceProcessHandle,hSourceHandle,hTargetProcessHandle,lpTargetHandle,
                          dwDesiredAccess,bInheritHandle,dwOptions);
  return BVar1;
}



/* ===== 10024cc4  CreateToolhelp32Snapshot  size=6 ===== */

void CreateToolhelp32Snapshot(void)

{
                    /* WARNING: Could not recover jumptable at 0x10024cc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CreateToolhelp32Snapshot();
  return;
}



/* ===== 10024ccc  CreateThread  size=6 ===== */

HANDLE CreateThread(LPSECURITY_ATTRIBUTES lpThreadAttributes,SIZE_T dwStackSize,
                   LPTHREAD_START_ROUTINE lpStartAddress,LPVOID lpParameter,DWORD dwCreationFlags,
                   LPDWORD lpThreadId)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateThread(lpThreadAttributes,dwStackSize,lpStartAddress,lpParameter,dwCreationFlags,
                        lpThreadId);
  return pvVar1;
}



/* ===== 10024cd4  CreateMutexA  size=6 ===== */

HANDLE CreateMutexA(LPSECURITY_ATTRIBUTES lpMutexAttributes,BOOL bInitialOwner,LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024cd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateMutexA(lpMutexAttributes,bInitialOwner,lpName);
  return pvVar1;
}



/* ===== 10024cdc  CreateFileW  size=6 ===== */

HANDLE CreateFileW(LPCWSTR lpFileName,DWORD dwDesiredAccess,DWORD dwShareMode,
                  LPSECURITY_ATTRIBUTES lpSecurityAttributes,DWORD dwCreationDisposition,
                  DWORD dwFlagsAndAttributes,HANDLE hTemplateFile)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024cdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateFileW(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,hTemplateFile);
  return pvVar1;
}



/* ===== 10024ce4  CreateFileMappingA  size=6 ===== */

HANDLE CreateFileMappingA(HANDLE hFile,LPSECURITY_ATTRIBUTES lpFileMappingAttributes,DWORD flProtect
                         ,DWORD dwMaximumSizeHigh,DWORD dwMaximumSizeLow,LPCSTR lpName)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024ce4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateFileMappingA(hFile,lpFileMappingAttributes,flProtect,dwMaximumSizeHigh,
                              dwMaximumSizeLow,lpName);
  return pvVar1;
}



/* ===== 10024cec  CreateFileA  size=6 ===== */

HANDLE CreateFileA(LPCSTR lpFileName,DWORD dwDesiredAccess,DWORD dwShareMode,
                  LPSECURITY_ATTRIBUTES lpSecurityAttributes,DWORD dwCreationDisposition,
                  DWORD dwFlagsAndAttributes,HANDLE hTemplateFile)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = CreateFileA(lpFileName,dwDesiredAccess,dwShareMode,lpSecurityAttributes,
                       dwCreationDisposition,dwFlagsAndAttributes,hTemplateFile);
  return pvVar1;
}



/* ===== 10024cf4  CloseHandle  size=6 ===== */

BOOL CloseHandle(HANDLE hObject)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x10024cf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = CloseHandle(hObject);
  return BVar1;
}



/* ===== 10024cfc  AcquireSRWLockExclusive  size=6 ===== */

void AcquireSRWLockExclusive(PSRWLOCK SRWLock)

{
                    /* WARNING: Could not recover jumptable at 0x10024cfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  AcquireSRWLockExclusive(SRWLock);
  return;
}



/* ===== 10024d20  FUN_10024d20  size=50 ===== */

/* WARNING: Unable to track spacebase fully for stack */

int FUN_10024d20(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  if (0xfff < in_EAX) {
    do {
      puVar1 = puVar1 + -0x1000;
      in_EAX = in_EAX - 0x1000;
    } while (0x1000 < in_EAX);
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return (int)&stack0x00000000 - (int)(puVar1 + (-4 - in_EAX));
}



/* ===== 10024d52  FUN_10024d52  size=87 ===== */

undefined4 __cdecl FUN_10024d52(ushort param_1,ushort param_2)

{
  undefined4 in_EAX;
  undefined3 uVar1;
  
  uVar1 = (undefined3)(CONCAT22((short)((uint)in_EAX >> 0x10),0x7c01) >> 8);
  if (0x7c00 < (param_2 & 0x7fff) || 0x7c00 < (param_1 & 0x7fff)) {
    return CONCAT31(uVar1,3);
  }
  if ((param_2 & 0x7fff) == 0 && (param_1 & 0x7fff) == 0) {
    return CONCAT31(uVar1,1);
  }
  if ((short)(param_2 & param_1) < 0) {
    if ((short)param_1 <= (short)param_2) goto LAB_10024d9d;
  }
  else if ((short)param_2 <= (short)param_1) {
LAB_10024d9d:
    return CONCAT31(uVar1,'\x02' - (param_1 == param_2));
  }
  return 0;
}



/* ===== 10024da9  FUN_10024da9  size=229 ===== */

undefined4 __fastcall
FUN_10024da9(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_4 & 0x7fffffff;
  uVar3 = (uint)(param_3 != 0 || -param_3 < (uint)(param_2 != 0 || -param_2 < (uint)(param_1 != 0)))
  ;
  uVar1 = CONCAT31((int3)((0x7fff0000 - uVar4) - uVar3 >> 8),3);
  if (0x7fff0000 < uVar4 || 0x7fff0000 - uVar4 < uVar3) {
    return uVar1;
  }
  uVar3 = param_8 & 0x7fffffff;
  if (0x7fff0000 < uVar3 ||
      0x7fff0000 - uVar3 <
      (uint)(param_7 != 0 || -param_7 < (uint)(param_6 != 0 || -param_6 < (uint)(param_5 != 0)))) {
    return uVar1;
  }
  if (((param_7 == 0 && param_3 == 0) && (param_5 | param_1) == 0) &&
      ((uVar3 == 0 && uVar4 == 0) && (param_6 == 0 && param_2 == 0))) {
    return CONCAT31((int3)((param_5 | param_1) >> 8),1);
  }
  if ((int)(param_8 & param_4) < 0) {
    uVar3 = (uint)(param_7 < param_3 ||
                  param_7 - param_3 <
                  (uint)(param_6 < param_2 || param_6 - param_2 < (uint)(param_5 < param_1)));
    iVar2 = (param_8 - param_4) - uVar3;
    if ((SBORROW4(param_8,param_4) != SBORROW4(param_8 - param_4,uVar3)) == iVar2 < 0)
    goto LAB_10024e6e;
  }
  else {
    uVar3 = (uint)(param_3 < param_7 ||
                  param_3 - param_7 <
                  (uint)(param_2 < param_6 || param_2 - param_6 < (uint)(param_1 < param_5)));
    iVar2 = (param_4 - param_8) - uVar3;
    if ((SBORROW4(param_4,param_8) != SBORROW4(param_4 - param_8,uVar3)) == iVar2 < 0) {
LAB_10024e6e:
      return CONCAT31((int3)((uint)iVar2 >> 8),
                      '\x02' - ((param_4 == param_8 && param_2 == param_6) &&
                               (param_3 == param_7 && param_1 == param_5)));
    }
  }
  return 0;
}



/* ===== 10024e8e  FUN_10024e8e  size=156 ===== */

undefined4 FUN_10024e8e(void)

{
  uint uVar1;
  bool bVar3;
  int iVar2;
  ulonglong in_XMM0_Qa;
  ulonglong in_XMM1_Qa;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;
  
  local_20 = (uint)in_XMM0_Qa;
  uStack_1c = (uint)(in_XMM0_Qa >> 0x20);
  uStack_24 = (uint)(in_XMM1_Qa >> 0x20);
  local_28 = (uint)in_XMM1_Qa;
  uVar1 = 0x7ff00000 - (uStack_1c & 0x7fffffff);
  bVar3 = (0x7ff00000 < (uStack_24 & 0x7fffffff) ||
          0x7ff00000 - (uStack_24 & 0x7fffffff) < (uint)(local_28 != 0)) ||
          (0x7ff00000 < (uStack_1c & 0x7fffffff) || uVar1 < (local_20 != 0));
  if (bVar3) {
    return CONCAT31(CONCAT21((short)(uVar1 - (local_20 != 0) >> 0x10),bVar3),3);
  }
  if (((in_XMM1_Qa & 0x7fffffff00000000) == 0 && (in_XMM0_Qa & 0x7fffffff00000000) == 0) &&
      (local_28 | local_20) == 0) {
    return CONCAT31((int3)((local_28 | local_20) >> 8),1);
  }
  if ((int)(uStack_24 & uStack_1c) < 0) {
    iVar2 = (uStack_24 - uStack_1c) - (uint)(local_28 < local_20);
    if ((SBORROW4(uStack_24,uStack_1c) !=
        SBORROW4(uStack_24 - uStack_1c,(uint)(local_28 < local_20))) == iVar2 < 0)
    goto LAB_10024f15;
  }
  else {
    iVar2 = (uStack_1c - uStack_24) - (uint)(local_20 < local_28);
    if ((SBORROW4(uStack_1c,uStack_24) !=
        SBORROW4(uStack_1c - uStack_24,(uint)(local_20 < local_28))) == iVar2 < 0) {
LAB_10024f15:
      return CONCAT31((int3)((uint)iVar2 >> 8),
                      '\x02' - (uStack_1c == uStack_24 && local_20 == local_28));
    }
  }
  return 0;
}



/* ===== 10024f2a  FUN_10024f2a  size=82 ===== */

undefined4 FUN_10024f2a(void)

{
  uint in_XMM0_Da;
  uint in_XMM1_Da;
  
  if (0x7f800000 < (in_XMM1_Da & 0x7fffffff) || 0x7f800000 < (in_XMM0_Da & 0x7fffffff)) {
    return 0x7f800003;
  }
  if ((in_XMM1_Da & 0x7fffffff) == 0 && (in_XMM0_Da & 0x7fffffff) == 0) {
    return 0x7f800001;
  }
  if ((int)(in_XMM1_Da & in_XMM0_Da) < 0) {
    if ((int)in_XMM0_Da <= (int)in_XMM1_Da) goto LAB_10024f70;
  }
  else if ((int)in_XMM1_Da <= (int)in_XMM0_Da) {
LAB_10024f70:
    return CONCAT31(0x7f8000,'\x02' - (in_XMM0_Da == in_XMM1_Da));
  }
  return 0;
}



/* ===== 10024f7c  FUN_10024f7c  size=228 ===== */

uint FUN_10024f7c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint in_XMM0_Da;
  
  uVar1 = in_XMM0_Da & 0x7fffffff;
  if (uVar1 + 0xc7800000 < uVar1 + 0xb8800000) {
    uVar1 = uVar1 >> 0xd;
    uVar2 = uVar1 + 0x4000;
    if ((in_XMM0_Da & 0x1fff) < 0x1001) {
      if ((in_XMM0_Da & 0x1fff) == 0x1000) {
        uVar2 = uVar2 + (uVar1 & 1);
      }
    }
    else {
      uVar2 = uVar1 + 0x4001;
    }
  }
  else if (uVar1 < 0x7f800001) {
    uVar2 = CONCAT22((short)(uVar1 + 0xc7800000 >> 0x10),0x7c00);
    if (uVar1 < 0x47800000) {
      uVar2 = 0x71 - (uVar1 >> 0x17);
      if (uVar2 < 0x18) {
        uVar3 = in_XMM0_Da & 0x7fffff | 0x800000;
        uVar2 = uVar3 >> ((byte)uVar2 & 0x1f);
        uVar1 = uVar2 & 0x1fff | (uint)(uVar3 << ((char)(uVar1 >> 0x17) + 0xfU & 0x1f) != 0);
        uVar2 = uVar2 >> 0xd;
        if (uVar1 < 0x1001) {
          if (uVar1 == 0x1000) {
            uVar2 = (uVar2 & 1) + (uVar2 & 0xffff);
          }
        }
        else {
          uVar2 = (uVar2 & 0xffff) + 1;
        }
      }
      else {
        uVar2 = 0;
      }
    }
  }
  else {
    uVar2 = uVar1 >> 0xd & 0x1ff | 0x7e00;
  }
  return uVar2 | in_XMM0_Da >> 0x10 & 0x8000;
}



/* ===== 10025060  FUN_10025060  size=135 ===== */

uint __cdecl FUN_10025060(ushort param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = param_1 & 0x7fff;
  uVar2 = (ushort)uVar3;
  if ((ushort)(uVar2 - 0x400) < 0x7800) {
    uVar3 = uVar3 * 0x2000 + 0x38000000;
  }
  else if (uVar2 < 0x7c00) {
    if (uVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar1 = 0xf;
      if (uVar2 != 0) {
        for (; uVar2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
        }
      }
      uVar3 = (uVar1 ^ 0xf) * -0x800000 + 0x3b000000 |
              uVar3 << ((char)(uVar1 ^ 0xf) + 8U & 0x1f) ^ 0x800000;
    }
  }
  else {
    uVar3 = uVar3 << 0xd | 0x7f800000;
  }
  return uVar3;
}



/* ===== 100250e7  FUN_100250e7  size=40 ===== */

undefined8 __fastcall FUN_100250e7(uint param_1)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = (ushort)(param_1 & 0x7fff);
  uVar2 = (uint)(ushort)(uVar1 - 0x400);
  if (uVar1 < 0x400) {
    uVar2 = 0;
  }
  return CONCAT44(uVar2 >> 10,(param_1 & 0x7fff) - (uVar2 & 0x7c00));
}



/* ===== 1002510f  FUN_1002510f  size=104 ===== */

uint __fastcall FUN_1002510f(uint param_1,uint param_2,uint param_3,byte param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_1;
  while (param_3 != uVar1) {
    param_2 = (param_1 & 0xffff) * (param_2 & 0xffff) >> 0x10;
    if (uVar1 != 0) {
      param_2 = param_2 << (uVar1 + 1 < param_3 | (param_4 ^ 1) & 0x1f);
    }
    param_1 = -((param_2 & 0xffff) * (uVar2 & 0xffff) >> 0x10) - 0x4000;
    uVar2 = (param_1 & 0xffff) * (uVar2 & 0xffff) >> 0xf & 0xfffe;
    uVar1 = uVar1 + 1;
  }
  return uVar2;
}



/* ===== 10025177  FUN_10025177  size=111 ===== */

int * __fastcall FUN_10025177(int *param_1)

{
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  FUN_10038570(&local_40);
  *param_1 = local_40;
  param_1[3] = local_34;
  param_1[2] = local_38;
  param_1[1] = local_3c;
  return param_1;
}



/* ===== 100251e6  FUN_100251e6  size=75 ===== */

uint __cdecl FUN_100251e6(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  
  uVar1 = (uint)param_1;
  uVar3 = param_1 >> 10 & 0x1f;
  if (uVar3 < 0x19) {
    uVar2 = 0x7fff;
    if (0xe < uVar3) {
      uVar2 = 0x3ff >> ((char)uVar3 - 0xfU & 0x1f);
    }
    uVar1 = uVar2 & uVar1 ^ uVar1 | (uint)((short)(uVar2 & uVar1) != 0) << 0x14;
  }
  return uVar1;
}



/* ===== 10025231  FUN_10025231  size=281 ===== */

void __fastcall FUN_10025231(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_40 [12];
  
  uVar8 = param_5 >> 0x10 & 0x7fff;
  if (uVar8 < 0x406f) {
    local_40[4] = 0;
    local_40[5] = 0;
    local_40[6] = 0;
    local_40[7] = 0;
    local_40[0] = 0xffffffff;
    local_40[1] = 0xffffffff;
    local_40[2] = 0xffffffff;
    local_40[3] = 0xffff;
    uVar6 = (uint)((byte)(uVar8 - 0x3fff >> 3) & 0xc);
    uVar5 = *(uint *)((int)local_40 + uVar6 + 0xc);
    bVar3 = (byte)(uVar8 - 0x3fff);
    uVar2 = 0x7fffffff;
    if (0x3ffe < uVar8) {
      uVar2 = uVar5 >> (bVar3 & 0x1f);
    }
    uVar7 = *(uint *)((int)local_40 + uVar6 + 4);
    uVar1 = *(uint *)((int)local_40 + uVar6 + 8);
    uVar6 = *(uint *)((int)local_40 + uVar6) >> (bVar3 & 0x1f) | uVar7 << 0x20 - (bVar3 & 0x1f);
    if (uVar8 < 0x3fff) {
      uVar6 = 0xffffffff;
    }
    uVar7 = uVar7 >> (bVar3 & 0x1f) | uVar1 << 0x20 - (bVar3 & 0x1f);
    if (uVar8 < 0x3fff) {
      uVar7 = 0xffffffff;
    }
    uVar5 = uVar1 >> (bVar3 & 0x1f) | uVar5 << 0x20 - (bVar3 & 0x1f);
    if (uVar8 < 0x3fff) {
      uVar5 = 0xffffffff;
    }
    uVar6 = uVar6 & param_2;
    uVar5 = uVar5 & param_4;
    param_4 = param_4 ^ uVar5;
    param_2 = param_2 ^ uVar6;
    cVar4 = ((uVar6 != 0 || uVar5 != 0) || ((uVar7 & param_3) != 0 || (uVar2 & param_5) != 0)) << 4;
    param_3 = param_3 ^ uVar7 & param_3;
    param_5 = param_5 ^ uVar2 & param_5;
  }
  else {
    cVar4 = '\0';
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  *(char *)(param_1 + 4) = cVar4;
  return;
}



/* ===== 1002534a  FUN_1002534a  size=395 ===== */

void __thiscall FUN_1002534a(void *this,ushort param_1)

{
  void *pvVar1;
  float10 fVar2;
  float10 fVar3;
  
  if ((int)this < 0x10) {
    if ((int)this < -0xe) {
      pvVar1 = (void *)0xffffffe7;
      if ((void *)0xffffffe7 < this) {
        pvVar1 = this;
      }
      fVar2 = FUN_1003b7be(param_1);
      fVar3 = FUN_1003b7be((short)pvVar1 * 0x400 + 0x6800U & 0x7c00);
      param_1 = SUB42((float)fVar2 * (float)fVar3,0);
      FUN_1003c725();
      this = (void *)((int)this + (-0xb - (int)pvVar1));
      if (this < (void *)0xfffffff2) {
        pvVar1 = (void *)0xffffffe7;
        if ((void *)0xffffffe7 < this) {
          pvVar1 = this;
        }
        fVar2 = FUN_1003b7be(param_1);
        fVar3 = FUN_1003b7be((short)pvVar1 * 0x400 + 0x6800U & 0x7c00);
        param_1 = SUB42((float)fVar2 * (float)fVar3,0);
        FUN_1003c725();
        this = (void *)((int)this + (-0xb - (int)pvVar1));
        if (this < (void *)0xfffffff3) {
          this = (void *)0xfffffff2;
        }
      }
    }
  }
  else {
    fVar2 = FUN_1003b7be(param_1);
    param_1 = SUB42((float)fVar2 * 32768.0,0);
    FUN_1003c725();
    if (this < (void *)0x1f) {
      this = (void *)((int)this + -0xf);
    }
    else {
      fVar2 = FUN_1003b7be(param_1);
      param_1 = SUB42((float)fVar2 * 32768.0,0);
      FUN_1003c725();
      pvVar1 = (void *)0x2d;
      if (this < (void *)0x2d) {
        pvVar1 = this;
      }
      this = (void *)((int)pvVar1 + -0x1e);
    }
  }
  FUN_1003b7be(param_1);
  FUN_1003b7be((short)this * 0x400 + 0x3c00U & 0x7c00);
  FUN_1003c725();
  return;
}



/* ===== 100254d5  FUN_100254d5  size=446 ===== */

void __cdecl FUN_100254d5(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 local_70 [4];
  undefined4 local_60 [4];
  undefined4 local_50 [4];
  undefined4 local_40 [4];
  undefined4 local_30 [8];
  
  if ((int)param_3 < 0x4000) {
    if (((int)param_3 < -0x3ffe) && (FUN_1003bfe9(local_30), param_3 < 0xffff8075)) {
      FUN_1003bfe9(local_40);
    }
  }
  else {
    FUN_1003bfe9(local_50);
    if (0x7ffe < param_3) {
      FUN_1003bfe9(local_60);
    }
  }
  FUN_1003bfe9(local_70);
  return;
}



/* ===== 10025693  FUN_10025693  size=149 ===== */

void FUN_10025693(void)

{
  return;
}



/* ===== 10025728  FUN_10025728  size=137 ===== */

void FUN_10025728(void)

{
  return;
}



/* ===== 100257b1  FUN_100257b1  size=2050 ===== */

uint * __fastcall
FUN_100257b1(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8,uint param_9,uint param_10,uint param_11)

{
  bool bVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c4;
  uint local_a0 [36];
  
  if (param_7 < param_11 || param_7 - param_11 < (uint)(param_6 < param_10)) {
    uVar12 = 0x1f;
    if (param_10 != 0) {
      for (; param_10 >> uVar12 == 0; uVar12 = uVar12 - 1) {
      }
    }
    uVar20 = 0x1f;
    if (param_11 != 0) {
      for (; param_11 >> uVar20 == 0; uVar20 = uVar20 - 1) {
      }
    }
    uVar12 = uVar12 ^ 0x1f | 0x20;
    if (param_11 != 0) {
      uVar12 = uVar20 ^ 0x1f;
    }
    uVar20 = 0x1f;
    if (param_6 != 0) {
      for (; param_6 >> uVar20 == 0; uVar20 = uVar20 - 1) {
      }
    }
    uVar8 = 0x1f;
    if (param_7 != 0) {
      for (; param_7 >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    uVar20 = uVar20 ^ 0x1f | 0x20;
    if (param_7 != 0) {
      uVar20 = uVar8 ^ 0x1f;
    }
    uVar8 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    uVar10 = 0x1f;
    if (param_5 != 0) {
      for (; param_5 >> uVar10 == 0; uVar10 = uVar10 - 1) {
      }
    }
    uVar8 = uVar8 ^ 0x1f | 0x20;
    if (param_5 != 0) {
      uVar8 = uVar10 ^ 0x1f;
    }
    uVar8 = uVar8 | 0x40;
    if (param_6 != 0 || param_7 != 0) {
      uVar8 = uVar20;
    }
    uVar18 = (uVar12 | 0x40) - uVar8;
    uVar12 = (uint)((uVar12 | 0x40) < uVar8);
    uVar10 = -uVar12;
    uVar20 = (uint)(uVar12 != 0);
    uVar9 = -uVar20;
    uVar8 = (uint)(uVar20 != 0);
    uVar15 = -uVar8;
    bVar22 = uVar8 < (uVar9 != 0 || uVar20 < (uVar10 != 0 || uVar12 < (0x7f < uVar18)));
    local_d4 = param_4;
    local_ec = param_5;
    if ((uVar15 != 0 || bVar22) ||
        ((param_4 == 0 && param_6 == 0) && (param_5 == 0 && param_7 == 0) ||
        param_10 == 0 && param_11 == 0)) {
      local_ec = 0;
      local_d4 = 0;
    }
    if (((uVar15 == 0 && !bVar22) &&
         (((param_4 != 0 || param_6 != 0) || (param_5 != 0 || param_7 != 0)) &&
         (param_10 != 0 || param_11 != 0))) &&
       ((uVar10 != 0 || uVar15 != 0) || (uVar18 != 0x7f || uVar9 != 0))) {
      local_a0[0x1d] = param_5;
      local_a0[0x1c] = param_4;
      bVar13 = (byte)uVar18 ^ 0x7f;
      local_a0[0x18] = 0;
      local_a0[0x19] = 0;
      local_a0[0x1a] = 0;
      local_a0[0x1b] = 0;
      local_a0[0x1e] = param_6;
      local_a0[0x1f] = param_7;
      iVar7 = (int)(char)-(bVar13 >> 3 & 0xc);
      uVar12 = *(uint *)((int)local_a0 + iVar7 + 0x78);
      local_dc = *(int *)((int)local_a0 + iVar7 + 0x7c) << (bVar13 & 0x1f) |
                 uVar12 >> 0x20 - (bVar13 & 0x1f);
      uVar20 = *(uint *)((int)local_a0 + iVar7 + 0x70);
      uVar8 = *(uint *)((int)local_a0 + iVar7 + 0x74);
      local_d8 = uVar12 << (bVar13 & 0x1f) | uVar8 >> 0x20 - (bVar13 & 0x1f);
      uVar8 = uVar8 << (bVar13 & 0x1f) | uVar20 >> 0x20 - (bVar13 & 0x1f);
      uVar20 = uVar20 << (bVar13 & 0x1f);
      local_e0 = uVar18 + 1;
      iVar7 = uVar10 + (0xfffffffe < uVar18);
      uVar12 = (uint)CARRY4(uVar10,(uint)(0xfffffffe < uVar18));
      iVar21 = uVar9 + uVar12;
      uVar12 = (uint)CARRY4(uVar9,uVar12);
      iVar19 = uVar15 + uVar12;
      if (CARRY4(uVar15,uVar12)) {
        local_e4 = 0;
      }
      else {
        local_a0[0x11] = param_5;
        local_a0[0x14] = 0;
        local_a0[0x15] = 0;
        local_a0[0x16] = 0;
        local_a0[0x17] = 0;
        local_a0[0x12] = param_6;
        local_a0[0x10] = param_4;
        local_a0[0x13] = param_7;
        uVar9 = (uint)((byte)(local_e0 >> 3) & 0xc);
        uVar12 = *(uint *)((int)local_a0 + uVar9 + 0x48);
        local_fc = *(uint *)((int)local_a0 + uVar9 + 0x4c);
        bVar13 = (byte)local_e0;
        local_100 = uVar12 >> (bVar13 & 0x1f) | local_fc << 0x20 - (bVar13 & 0x1f);
        local_fc = local_fc >> (bVar13 & 0x1f);
        uVar10 = *(uint *)((int)local_a0 + uVar9 + 0x44);
        local_e4 = 0;
        uVar15 = uVar10 >> (bVar13 & 0x1f) | uVar12 << 0x20 - (bVar13 & 0x1f);
        local_cc = *(uint *)((int)local_a0 + uVar9 + 0x40) >> (bVar13 & 0x1f) |
                   uVar10 << 0x20 - (bVar13 & 0x1f);
        uVar10 = (param_11 - 1) + (uint)(param_10 != 0);
        uVar12 = (uint)(param_11 != 0 || CARRY4(param_11 - 1,(uint)(param_10 != 0)));
        uVar9 = uVar12 - 1;
        do {
          local_fc = local_fc << 1 | local_100 >> 0x1f;
          uVar11 = local_100 << 1 | uVar15 >> 0x1f;
          uVar16 = uVar15 << 1 | local_cc >> 0x1f;
          uVar15 = local_cc << 1 | local_dc >> 0x1f;
          local_dc = local_dc << 1 | local_d8 >> 0x1f;
          local_d8 = local_d8 << 1 | uVar8 >> 0x1f;
          uVar8 = uVar8 << 1 | uVar20 >> 0x1f;
          uVar20 = uVar20 * 2 | local_e4;
          uVar14 = (int)((((uVar12 != 0) - 1) - local_fc) -
                        (uint)(uVar9 < uVar11 ||
                              uVar9 - uVar11 <
                              (uint)(uVar10 < uVar16 ||
                                    uVar10 - uVar16 < (uint)(param_10 - 1 < uVar15)))) >> 0x1f;
          local_e4 = uVar14 & 1;
          local_cc = uVar15 - (uVar14 & param_10);
          uVar18 = (uint)(uVar15 < (uVar14 & param_10));
          uVar17 = uVar16 - (uVar14 & param_11);
          uVar15 = uVar17 - uVar18;
          uVar18 = (uint)(uVar16 < (uVar14 & param_11) || uVar17 < uVar18);
          local_100 = uVar11 - uVar18;
          local_fc = local_fc - (uVar11 < uVar18);
          bVar22 = local_e0 != 0;
          local_e0 = local_e0 - 1;
          bVar23 = iVar7 != 0;
          uVar18 = iVar7 - 1;
          iVar7 = uVar18 + bVar22;
          uVar18 = (uint)(bVar23 || CARRY4(uVar18,(uint)bVar22));
          bVar22 = iVar21 != 0;
          uVar17 = iVar21 - 1;
          iVar21 = uVar17 + uVar18;
          iVar19 = iVar19 + -1 + (uint)(bVar22 || CARRY4(uVar17,uVar18));
        } while ((local_e0 != 0 || iVar21 != 0) || (iVar7 != 0 || iVar19 != 0));
      }
      local_ec = uVar8 << 1 | uVar20 >> 0x1f;
      local_d4 = local_e4 + uVar20 * 2;
    }
    bVar22 = param_10 == 0;
    bVar23 = param_11 == 0;
    bVar3 = param_4 == 0;
    bVar4 = param_6 == 0;
    bVar5 = param_5 == 0;
    bVar6 = param_7 == 0;
    uVar12 = 0x1f;
    if (param_11 != 0) {
      for (; param_11 >> uVar12 == 0; uVar12 = uVar12 - 1) {
      }
    }
    uVar20 = 0x1f;
    if (param_10 != 0) {
      for (; param_10 >> uVar20 == 0; uVar20 = uVar20 - 1) {
      }
    }
    uVar20 = uVar20 ^ 0x1f | 0x20;
    if (param_11 != 0) {
      uVar20 = uVar12 ^ 0x1f;
    }
    uVar12 = 0x1f;
    if (param_7 != 0) {
      for (; param_7 >> uVar12 == 0; uVar12 = uVar12 - 1) {
      }
    }
    uVar8 = 0x1f;
    if (param_6 != 0) {
      for (; param_6 >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    uVar8 = uVar8 ^ 0x1f | 0x20;
    if (param_7 != 0) {
      uVar8 = uVar12 ^ 0x1f;
    }
    uVar12 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar12 == 0; uVar12 = uVar12 - 1) {
      }
    }
    uVar10 = 0x1f;
    if (param_5 != 0) {
      for (; param_5 >> uVar10 == 0; uVar10 = uVar10 - 1) {
      }
    }
    uVar12 = uVar12 ^ 0x1f | 0x20;
    if (param_5 != 0) {
      uVar12 = uVar10 ^ 0x1f;
    }
    uVar12 = uVar12 | 0x40;
    if (param_6 != 0 || param_7 != 0) {
      uVar12 = uVar8;
    }
    uVar15 = (uVar20 | 0x40) - uVar12;
    uVar12 = (uint)((uVar20 | 0x40) < uVar12);
    uVar8 = -uVar12;
    uVar20 = (uint)(uVar12 != 0);
    uVar10 = -uVar20;
    uVar9 = -(uint)(uVar20 != 0);
    bVar24 = uVar9 != 0;
    bVar1 = (uint)(uVar20 != 0) <
            (uint)(uVar10 != 0 || uVar20 < (uVar8 != 0 || uVar12 < (0x7f < uVar15)));
    local_f8 = param_5;
    if ((bVar24 || bVar1) || ((bVar3 && bVar4) && (bVar5 && bVar6) || bVar22 && bVar23)) {
      local_f8 = 0;
    }
    local_dc = 0;
    if ((!bVar24 && !bVar1) && (((!bVar3 || !bVar4) || (!bVar5 || !bVar6)) && (!bVar22 || !bVar23)))
    {
      local_dc = param_4;
    }
    if (((!bVar24 && !bVar1) && (((!bVar3 || !bVar4) || (!bVar5 || !bVar6)) && (!bVar22 || !bVar23))
        ) && ((uVar8 != 0 || uVar9 != 0) || (uVar15 != 0x7f || uVar10 != 0))) {
      local_a0[0xc] = param_4;
      local_a0[0xd] = param_5;
      local_a0[8] = 0;
      local_a0[9] = 0;
      local_a0[10] = 0;
      local_a0[0xb] = 0;
      local_a0[0xe] = param_6;
      local_a0[0xf] = param_7;
      bVar13 = (byte)uVar15 ^ 0x7f;
      iVar7 = (int)(char)-(bVar13 >> 3 & 0xc);
      uVar12 = *(uint *)((int)local_a0 + iVar7 + 0x38);
      local_d0 = *(int *)((int)local_a0 + iVar7 + 0x3c) << (bVar13 & 0x1f) |
                 uVar12 >> 0x20 - (bVar13 & 0x1f);
      uVar20 = *(uint *)((int)local_a0 + iVar7 + 0x30);
      uVar18 = *(uint *)((int)local_a0 + iVar7 + 0x34);
      local_cc = uVar12 << (bVar13 & 0x1f) | uVar18 >> 0x20 - (bVar13 & 0x1f);
      uVar18 = uVar18 << (bVar13 & 0x1f) | uVar20 >> 0x20 - (bVar13 & 0x1f);
      uVar20 = uVar20 << (bVar13 & 0x1f);
      local_f0 = uVar15 + 1;
      iVar7 = uVar8 + (0xfffffffe < uVar15);
      uVar12 = (uint)CARRY4(uVar8,(uint)(0xfffffffe < uVar15));
      iVar21 = uVar10 + uVar12;
      uVar12 = (uint)CARRY4(uVar10,uVar12);
      local_e4 = uVar9 + uVar12;
      if (CARRY4(uVar9,uVar12)) {
        local_dc = 0;
      }
      else {
        local_a0[0] = param_4;
        local_a0[4] = 0;
        local_a0[5] = 0;
        local_a0[6] = 0;
        local_a0[7] = 0;
        local_a0[1] = param_5;
        local_a0[3] = param_7;
        local_a0[2] = param_6;
        uVar9 = (uint)((byte)(local_f0 >> 3) & 0xc);
        uVar12 = *(uint *)((int)local_a0 + uVar9 + 8);
        local_f4 = *(uint *)((int)local_a0 + uVar9 + 0xc);
        bVar13 = (byte)local_f0;
        uVar10 = uVar12 >> (bVar13 & 0x1f) | local_f4 << 0x20 - (bVar13 & 0x1f);
        local_f4 = local_f4 >> (bVar13 & 0x1f);
        uVar8 = *(uint *)((int)local_a0 + uVar9 + 4);
        local_dc = 0;
        uVar15 = uVar8 >> (bVar13 & 0x1f) | uVar12 << 0x20 - (bVar13 & 0x1f);
        local_c4 = *(uint *)((int)local_a0 + uVar9) >> (bVar13 & 0x1f) |
                   uVar8 << 0x20 - (bVar13 & 0x1f);
        uVar8 = (param_11 - 1) + (uint)(param_10 != 0);
        uVar12 = (uint)(param_11 != 0 || CARRY4(param_11 - 1,(uint)(param_10 != 0)));
        uVar9 = uVar12 - 1;
        do {
          local_f4 = local_f4 << 1 | uVar10 >> 0x1f;
          uVar14 = uVar10 << 1 | uVar15 >> 0x1f;
          uVar10 = uVar15 << 1 | local_c4 >> 0x1f;
          uVar15 = local_c4 << 1 | local_d0 >> 0x1f;
          local_d0 = local_d0 << 1 | local_cc >> 0x1f;
          local_cc = local_cc << 1 | uVar18 >> 0x1f;
          uVar18 = uVar18 << 1 | uVar20 >> 0x1f;
          uVar20 = uVar20 * 2 | local_dc;
          uVar16 = (int)((((uVar12 != 0) - 1) - local_f4) -
                        (uint)(uVar9 < uVar14 ||
                              uVar9 - uVar14 <
                              (uint)(uVar8 < uVar10 ||
                                    uVar8 - uVar10 < (uint)(param_10 - 1 < uVar15)))) >> 0x1f;
          local_dc = uVar16 & 1;
          local_c4 = uVar15 - (uVar16 & param_10);
          uVar17 = (uint)(uVar15 < (uVar16 & param_10));
          uVar11 = uVar10 - (uVar16 & param_11);
          uVar15 = uVar11 - uVar17;
          uVar17 = (uint)(uVar10 < (uVar16 & param_11) || uVar11 < uVar17);
          uVar10 = uVar14 - uVar17;
          local_f4 = local_f4 - (uVar14 < uVar17);
          bVar22 = local_f0 != 0;
          local_f0 = local_f0 - 1;
          bVar23 = iVar7 != 0;
          uVar17 = iVar7 - 1;
          iVar7 = uVar17 + bVar22;
          uVar17 = (uint)(bVar23 || CARRY4(uVar17,(uint)bVar22));
          bVar22 = iVar21 != 0;
          uVar11 = iVar21 - 1;
          iVar21 = uVar11 + uVar17;
          local_e4 = local_e4 + -1 + (uint)(bVar22 || CARRY4(uVar11,uVar17));
        } while ((local_f0 != 0 || iVar21 != 0) || (iVar7 != 0 || local_e4 != 0));
      }
      local_f8 = uVar18 << 1 | uVar20 >> 0x1f;
      local_dc = local_dc + uVar20 * 2;
    }
    uVar12 = (uint)((ulonglong)param_10 * (ulonglong)local_dc);
    uVar14 = param_4 - uVar12;
    uVar11 = (param_5 -
             (local_f8 * param_10 +
             local_dc * param_11 + (int)((ulonglong)param_10 * (ulonglong)local_dc >> 0x20))) -
             (uint)(param_4 < uVar12);
    lVar2 = (ulonglong)local_ec * (ulonglong)param_8 +
            ((ulonglong)local_d4 * (ulonglong)param_8 >> 0x20);
    uVar20 = (uint)lVar2;
    uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar18 = (uint)((ulonglong)local_d4 * (ulonglong)param_9 >> 0x20);
    uVar12 = (uint)((ulonglong)local_d4 * (ulonglong)param_9);
    uVar8 = uVar12 + uVar20;
    uVar12 = (uint)CARRY4(uVar12,uVar20);
    uVar20 = uVar18 + uVar15;
    uVar17 = uVar20 + uVar12;
    local_100 = (uint)((ulonglong)local_d4 * (ulonglong)param_8);
    uVar10 = (uint)((ulonglong)local_ec * (ulonglong)param_9);
    uVar9 = uVar10 + uVar17;
    uVar15 = (int)((ulonglong)local_ec * (ulonglong)param_9 >> 0x20) +
             (uint)(CARRY4(uVar18,uVar15) || CARRY4(uVar20,uVar12)) + (uint)CARRY4(uVar10,uVar17);
    bVar22 = param_2 < local_100;
    param_2 = param_2 - local_100;
    bVar23 = param_3 < uVar8;
    uVar8 = param_3 - uVar8;
    param_3 = uVar8 - bVar22;
    uVar20 = (uint)(bVar23 || uVar8 < bVar22);
    uVar8 = uVar14 - uVar9;
    uVar12 = uVar8 - uVar20;
    uVar8 = (uint)(uVar14 < uVar9 || uVar8 < uVar20);
    uVar10 = uVar11 - uVar15;
    uVar20 = uVar10 - uVar8;
    if (uVar15 <= uVar11 && uVar8 <= uVar10) goto LAB_10025f5e;
    bVar22 = local_d4 != 0;
    local_d4 = local_d4 - 1;
    local_ec = (local_ec - 1) + (uint)bVar22;
  }
  else {
    uVar12 = param_4 - param_8;
    uVar20 = (param_5 - param_9) - (uint)(param_4 < param_8);
    local_d4 = 0xffffffff;
    local_ec = 0xffffffff;
  }
  bVar22 = CARRY4(param_2,param_8);
  param_2 = param_2 + param_8;
  bVar23 = CARRY4(param_3,param_9);
  uVar8 = param_3 + param_9;
  param_3 = uVar8 + bVar22;
  uVar8 = (uint)(bVar23 || CARRY4(uVar8,(uint)bVar22));
  bVar22 = CARRY4(uVar12,param_10);
  uVar10 = uVar12 + param_10;
  uVar12 = uVar10 + uVar8;
  uVar8 = (uint)(bVar22 || CARRY4(uVar10,uVar8));
  bVar22 = CARRY4(uVar20,param_11);
  uVar10 = uVar20 + param_11;
  uVar20 = uVar10 + uVar8;
  if (!bVar22 && !CARRY4(uVar10,uVar8)) {
    bVar22 = local_d4 != 0;
    local_d4 = local_d4 - 1;
    local_ec = (local_ec - 1) + (uint)bVar22;
    bVar22 = CARRY4(param_2,param_8);
    param_2 = param_2 + param_8;
    bVar23 = CARRY4(param_3,param_9);
    uVar8 = param_3 + param_9;
    param_3 = uVar8 + bVar22;
    uVar8 = (uint)(bVar23 || CARRY4(uVar8,(uint)bVar22));
    bVar22 = CARRY4(uVar12,param_10);
    uVar10 = uVar12 + param_10;
    uVar12 = uVar10 + uVar8;
    uVar20 = uVar20 + param_11 + (uint)(bVar22 || CARRY4(uVar10,uVar8));
  }
LAB_10025f5e:
  *param_1 = local_d4;
  param_1[1] = local_ec;
  param_1[5] = param_3;
  param_1[4] = param_2;
  param_1[6] = uVar12;
  param_1[7] = uVar20;
  return param_1;
}



/* ===== 10025fb3  FUN_10025fb3  size=193 ===== */

int * __fastcall FUN_10025fb3(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  uVar1 = param_5 >> 0x10 & 0x7fff;
  uVar3 = param_5;
  if (uVar1 == 0) {
    FUN_1003bfe9(&local_30);
    uVar2 = local_24 >> 0x10 & 0x7fff;
    param_4 = local_28;
    uVar1 = 0x8000;
    param_2 = local_30;
    param_3 = local_2c;
    uVar3 = local_24;
    if (uVar2 != 0) {
      uVar1 = uVar2 - 0x7f;
    }
  }
  param_1[2] = param_4 << 1 | param_3 >> 0x1f;
  *param_1 = param_2 * 2;
  param_1[1] = param_3 << 1 | param_2 >> 0x1f;
  param_1[3] = (uVar3 & 0xffff) << 1 | param_4 >> 0x1f | 0x20000;
  param_1[4] = uVar1 - 0x4070;
  *(byte *)(param_1 + 5) = (byte)(param_5 >> 0x1f);
  return param_1;
}



/* ===== 10026074  FUN_10026074  size=56 ===== */

int __cdecl FUN_10026074(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    if (param_3 == iVar3) {
      return 0;
    }
    pbVar1 = (byte *)(param_1 + iVar3);
    pbVar2 = (byte *)(param_2 + iVar3);
    iVar3 = iVar3 + 1;
  } while (*pbVar1 == *pbVar2);
  return (uint)*pbVar1 - (uint)*pbVar2;
}



/* ===== 100260ac  FUN_100260ac  size=138 ===== */

undefined4 * __cdecl FUN_100260ac(undefined4 *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  puVar6 = param_1;
  if (0xf < param_3) {
    uVar9 = -(int)param_1 & 3;
    puVar4 = (undefined4 *)((int)param_1 + uVar9);
    puVar5 = param_2;
    for (; puVar6 < puVar4; puVar6 = (undefined4 *)((int)puVar6 + 1)) {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
      *(undefined1 *)puVar6 = uVar1;
    }
    puVar7 = (undefined4 *)(param_2 + uVar9);
    uVar3 = param_3 - uVar9 & 0xfffffffc;
    puVar6 = (undefined4 *)((int)puVar4 + uVar3);
    puVar8 = puVar7;
    if (((uint)puVar7 & 3) == 0) {
      for (; puVar4 < puVar6; puVar4 = puVar4 + 1) {
        uVar2 = *puVar8;
        puVar8 = puVar8 + 1;
        *puVar4 = uVar2;
      }
    }
    else {
      for (; puVar4 < puVar6; puVar4 = puVar4 + 1) {
        uVar2 = *puVar8;
        puVar8 = puVar8 + 1;
        *puVar4 = uVar2;
      }
    }
    param_2 = (undefined1 *)((int)puVar7 + uVar3);
    param_3 = param_3 - uVar9 & 3;
  }
  puVar4 = (undefined4 *)(param_3 + (int)puVar6);
  for (; puVar6 < puVar4; puVar6 = (undefined4 *)((int)puVar6 + 1)) {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    *(undefined1 *)puVar6 = uVar1;
  }
  return param_1;
}



/* ===== 10026136  FUN_10026136  size=115 ===== */

uint * __cdecl FUN_10026136(uint *param_1,byte param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar1 = param_1;
  if (0xf < param_3) {
    puVar3 = (uint *)((int)param_1 + (-(int)param_1 & 3U));
    for (; puVar1 < puVar3; puVar1 = (uint *)((int)puVar1 + 1)) {
      *(byte *)puVar1 = param_2;
    }
    uVar4 = (uint)param_2;
    for (uVar2 = 8; uVar2 < 0x20; uVar2 = uVar2 * 2) {
      uVar4 = uVar4 | uVar4 << ((byte)uVar2 & 0x1f);
    }
    uVar2 = param_3 - (-(int)param_1 & 3U);
    puVar1 = (uint *)((uVar2 & 0xfffffffc) + (int)puVar3);
    for (; puVar3 < puVar1; puVar3 = puVar3 + 1) {
      *puVar3 = uVar4;
    }
    param_3 = uVar2 & 3;
  }
  puVar3 = (uint *)(param_3 + (int)puVar1);
  for (; puVar1 < puVar3; puVar1 = (uint *)((int)puVar1 + 1)) {
    *(byte *)puVar1 = param_2;
  }
  return param_1;
}



/* ===== 100261a9  FUN_100261a9  size=19 ===== */

void __cdecl FUN_100261a9(int param_1)

{
  int iVar1;
  
  for (iVar1 = 0; *(char *)(param_1 + iVar1) != '\0'; iVar1 = iVar1 + 1) {
  }
  return;
}



/* ===== 100261bc  FUN_100261bc  size=20 ===== */

void __cdecl FUN_100261bc(int param_1)

{
  int iVar1;
  
  for (iVar1 = 0; *(short *)(param_1 + iVar1 * 2) != 0; iVar1 = iVar1 + 1) {
  }
  return;
}



/* ===== 100261d0  FUN_100261d0  size=299 ===== */

undefined4 * __cdecl FUN_100261d0(undefined4 *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  
  if ((uint)((int)param_1 - (int)param_2) < param_3) {
    uVar13 = (int)param_1 + param_3;
    puVar9 = param_2 + param_3;
    if (0xf < param_3) {
      puVar11 = param_2 + (param_3 - 1);
      uVar3 = uVar13 & 3;
      uVar4 = uVar13 & 0xfffffffc;
      for (; uVar4 < uVar13; uVar13 = uVar13 - 1) {
        uVar1 = *puVar11;
        puVar11 = puVar11 + -1;
        *(undefined1 *)(uVar13 - 1) = uVar1;
      }
      uVar5 = param_3 - uVar3;
      uVar3 = (int)puVar9 - uVar3;
      puVar8 = (undefined4 *)(param_2 + (uVar5 - 4));
      uVar12 = uVar4 - (uVar5 & 0xfffffffc);
      iVar14 = -(uVar5 & 0xfffffffc);
      uVar13 = uVar4;
      if ((uVar3 & 3) == 0) {
        for (; uVar12 < uVar13; uVar13 = uVar13 - 4) {
          uVar2 = *puVar8;
          puVar8 = puVar8 + -1;
          *(undefined4 *)(uVar13 - 4) = uVar2;
        }
      }
      else {
        for (; uVar12 < uVar13; uVar13 = uVar13 - 4) {
          uVar2 = *puVar8;
          puVar8 = puVar8 + -1;
          *(undefined4 *)(uVar13 - 4) = uVar2;
        }
      }
      param_3 = uVar5 & 3;
      uVar13 = uVar4 + iVar14;
      puVar9 = (undefined1 *)(uVar3 + iVar14);
    }
    uVar3 = uVar13 - param_3;
    for (; puVar9 = puVar9 + -1, uVar3 < uVar13; uVar13 = uVar13 - 1) {
      *(undefined1 *)(uVar13 - 1) = *puVar9;
    }
  }
  else {
    puVar8 = param_1;
    if (0xf < param_3) {
      uVar13 = -(int)param_1 & 3;
      puVar6 = (undefined4 *)((int)param_1 + uVar13);
      puVar9 = param_2;
      for (; puVar8 < puVar6; puVar8 = (undefined4 *)((int)puVar8 + 1)) {
        uVar1 = *puVar9;
        puVar9 = puVar9 + 1;
        *(undefined1 *)puVar8 = uVar1;
      }
      puVar7 = (undefined4 *)(param_2 + uVar13);
      uVar3 = param_3 - uVar13 & 0xfffffffc;
      puVar8 = (undefined4 *)((int)puVar6 + uVar3);
      puVar10 = puVar7;
      if (((uint)puVar7 & 3) == 0) {
        for (; puVar6 < puVar8; puVar6 = puVar6 + 1) {
          uVar2 = *puVar10;
          puVar10 = puVar10 + 1;
          *puVar6 = uVar2;
        }
      }
      else {
        for (; puVar6 < puVar8; puVar6 = puVar6 + 1) {
          uVar2 = *puVar10;
          puVar10 = puVar10 + 1;
          *puVar6 = uVar2;
        }
      }
      param_2 = (undefined1 *)((int)puVar7 + uVar3);
      param_3 = param_3 - uVar13 & 3;
    }
    puVar6 = (undefined4 *)(param_3 + (int)puVar8);
    for (; puVar8 < puVar6; puVar8 = (undefined4 *)((int)puVar8 + 1)) {
      uVar1 = *param_2;
      param_2 = param_2 + 1;
      *(undefined1 *)puVar8 = uVar1;
    }
  }
  return param_1;
}



/* ===== 100262fb  FUN_100262fb  size=181 ===== */

int __cdecl FUN_100262fb(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_2;
  if (param_2 == 0) {
    uVar4 = param_1;
  }
  uVar2 = (uint)(param_2 == 0) * 0x20;
  uVar1 = uVar2 | 0x10;
  uVar5 = uVar4 >> 0x10;
  if (uVar4 >> 0x10 == 0) {
    uVar1 = uVar2 + 0x20;
    uVar5 = uVar4;
  }
  uVar4 = uVar5 >> 8;
  uVar2 = uVar1 - 8;
  if (uVar5 >> 8 == 0) {
    uVar4 = uVar5;
    uVar2 = uVar1;
  }
  uVar5 = uVar2 - 4;
  uVar1 = uVar4 >> 4;
  if (uVar4 >> 4 == 0) {
    uVar5 = uVar2;
    uVar1 = uVar4;
  }
  uVar2 = uVar5 - 2;
  uVar4 = uVar1 >> 2;
  if (uVar1 >> 2 == 0) {
    uVar2 = uVar5;
    uVar4 = uVar1;
  }
  iVar3 = -2;
  if (uVar4 < 2) {
    iVar3 = -uVar4;
  }
  return iVar3 + uVar2;
}



/* ===== 100263b0  FUN_100263b0  size=92 ===== */

int __cdecl FUN_100263b0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_1 >> 0x10;
  uVar5 = uVar4;
  if (uVar4 == 0) {
    uVar5 = param_1;
  }
  uVar1 = (uint)(uVar4 == 0) * 0x10;
  uVar2 = uVar1 | 8;
  uVar4 = uVar5 >> 8;
  if (uVar5 >> 8 == 0) {
    uVar2 = uVar1 + 0x10;
    uVar4 = uVar5;
  }
  uVar1 = uVar2 - 4;
  uVar5 = uVar4 >> 4;
  if (uVar4 >> 4 == 0) {
    uVar1 = uVar2;
    uVar5 = uVar4;
  }
  uVar2 = uVar1 - 2;
  uVar4 = uVar5 >> 2;
  if (uVar5 >> 2 == 0) {
    uVar2 = uVar1;
    uVar4 = uVar5;
  }
  iVar3 = -2;
  if (uVar4 < 2) {
    iVar3 = -uVar4;
  }
  return iVar3 + uVar2;
}



/* ===== 1002640c  FUN_1002640c  size=52 ===== */

undefined8 __cdecl FUN_1002640c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  if (param_3 == 0 && param_4 == 0) {
    iVar1 = FUN_100262fb(param_1,param_2);
    iVar1 = iVar1 + 0x40;
  }
  else {
    param_2 = param_4;
    iVar1 = FUN_100262fb(param_3,param_4);
  }
  return CONCAT44(param_2,iVar1);
}



/* ===== 10026440  FUN_10026440  size=138 ===== */

int __cdecl FUN_10026440(uint param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  sbyte sVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  
  uVar5 = 0;
  if ((param_1 == 0) == 0) {
    uVar5 = param_2;
    param_2 = param_1;
  }
  uVar4 = (uint)((short)param_2 == 0) << 4;
  sVar3 = (sbyte)uVar4;
  bVar6 = (char)(param_2 >> sVar3) == '\0';
  uVar5 = (param_2 >> sVar3 | uVar5 << 0x20 - sVar3) >> bVar6 * '\b';
  bVar7 = (uVar5 & 0xf) == 0;
  bVar2 = (byte)uVar5 >> bVar7 * '\x04';
  uVar5 = (uint)((bVar2 & 3) == 0);
  iVar1 = uVar5 * 2;
  return (-(uint)((bVar2 >> iVar1 & 1) == 0) &
         (uint)(byte)(((char)((bVar2 >> (sbyte)iVar1) << 6) >> 7) + 2)) +
         ((uint)(param_1 == 0) << 5 | uVar4) + (uint)bVar6 * 8 + (uint)bVar7 * 4 + uVar5 * 2;
}



/* ===== 100264ca  FUN_100264ca  size=125 ===== */

int __cdecl FUN_100264ca(uint param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  
  iVar2 = (uint)((short)param_1 == 0) * 0x10;
  uVar4 = param_1 >> (sbyte)iVar2;
  bVar5 = (char)uVar4 == '\0';
  uVar4 = uVar4 >> bVar5 * '\b';
  bVar6 = (uVar4 & 0xf) == 0;
  bVar3 = (byte)uVar4 >> bVar6 * '\x04';
  uVar4 = (uint)((bVar3 & 3) == 0);
  iVar1 = uVar4 * 2;
  return (-(uint)((bVar3 >> iVar1 & 1) == 0) &
         (uint)(byte)(((char)((bVar3 >> (sbyte)iVar1) << 6) >> 7) + 2)) +
         iVar2 + (uint)bVar5 * 8 + (uint)bVar6 * 4 + uVar4 * 2;
}



/* ===== 10026547  FUN_10026547  size=52 ===== */

undefined8 __cdecl FUN_10026547(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  if (param_1 == 0 && param_2 == 0) {
    iVar1 = FUN_10026440(param_3,param_4);
    iVar1 = iVar1 + 0x40;
  }
  else {
    param_4 = param_2;
    iVar1 = FUN_10026440(param_1,param_2);
  }
  return CONCAT44(param_4,iVar1);
}



/* ===== 1002657b  FUN_1002657b  size=144 ===== */

undefined8 __fastcall FUN_1002657b(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined4 local_14;
  
  uVar1 = 0;
  if (param_2 <= param_1) {
    uVar1 = 0x1f;
    if (param_2 != 0) {
      for (; param_2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
      }
    }
    uVar5 = 0x1f;
    if (param_1 != 0) {
      for (; param_1 >> uVar5 == 0; uVar5 = uVar5 - 1) {
      }
    }
    iVar3 = ((uVar1 ^ 0x1f) - (uVar5 ^ 0x1f)) -
            (uint)(param_1 < param_2 << ((char)(uVar1 ^ 0x1f) - (char)(uVar5 ^ 0x1f) & 0x1fU));
    uVar5 = param_2 << ((byte)iVar3 & 0x1f);
    param_1 = param_1 - uVar5;
    uVar1 = 1 << ((byte)iVar3 & 0x1f);
    if (param_2 <= param_1) {
      local_14 = uVar1;
      iVar4 = iVar3;
      if ((int)uVar5 < 0) {
        iVar3 = iVar3 + -1;
        uVar5 = uVar5 >> 1;
        local_14 = 1 << ((byte)iVar3 & 0x1f);
        uVar2 = 0;
        if (-1 < (int)(param_1 - uVar5)) {
          param_1 = param_1 - uVar5;
          uVar2 = local_14;
        }
        uVar1 = uVar2 | uVar1;
        iVar4 = iVar3;
        if (param_1 < param_2) goto LAB_10026601;
      }
      while (bVar6 = iVar3 != 0, iVar3 = iVar3 + -1, bVar6) {
        uVar2 = (param_1 * 2 - uVar5) + 1;
        param_1 = param_1 * 2;
        if (-1 < (int)uVar2) {
          param_1 = uVar2;
        }
      }
      uVar1 = uVar1 | local_14 - 1 & param_1;
      param_1 = param_1 >> ((byte)iVar4 & 0x1f);
    }
  }
LAB_10026601:
  return CONCAT44(param_1,uVar1);
}



/* ===== 1002660b  FUN_1002660b  size=217 ===== */

void __fastcall FUN_1002660b(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  ulonglong uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  if (param_5 == 0) {
    if (param_3 < param_4) {
      iVar9 = (int)(CONCAT44(param_3,param_2) / (ulonglong)param_4);
      iVar6 = (int)(CONCAT44(param_3,param_2) % (ulonglong)param_4);
      uVar7 = 0;
    }
    else {
      uVar7 = param_3 / param_4;
      uVar4 = (ulonglong)param_3 % (ulonglong)param_4 << 0x20 | (ulonglong)param_2;
      iVar9 = (int)(uVar4 / param_4);
      iVar6 = (int)(uVar4 % (ulonglong)param_4);
    }
    iVar10 = 0;
  }
  else {
    iVar9 = 0x1f;
    if (param_5 != 0) {
      for (; param_5 >> iVar9 == 0; iVar9 = iVar9 + -1) {
      }
    }
    bVar5 = 0x20 - ((byte)iVar9 ^ 0x1f);
    uVar7 = param_5 >> (bVar5 & 0x1f);
    if ((bVar5 & 0x20) == 0) {
      uVar7 = param_4 >> (bVar5 & 0x1f) | param_5 << 0x20 - (bVar5 & 0x1f);
    }
    uVar7 = (uint)(CONCAT44(param_3 >> 1,param_2 >> 1 | param_3 << 0x1f) / (ulonglong)uVar7) >>
            ((byte)iVar9 & 0x1f);
    uVar8 = uVar7 - 1;
    if (uVar7 == 0) {
      uVar8 = 0;
    }
    uVar7 = (uint)((ulonglong)param_4 * (ulonglong)uVar8);
    uVar1 = param_2 - uVar7;
    uVar2 = (param_3 - ((int)((ulonglong)param_4 * (ulonglong)uVar8 >> 0x20) + param_5 * uVar8)) -
            (uint)(param_2 < uVar7);
    bVar11 = uVar2 < param_5;
    bVar3 = uVar2 - param_5 < (uint)(uVar1 < param_4);
    if (bVar11 || bVar3) {
      param_4 = 0;
      param_5 = 0;
    }
    iVar9 = (uVar8 + 1) - (uint)(bVar11 || bVar3);
    iVar6 = uVar1 - param_4;
    uVar7 = 0;
    iVar10 = (uVar2 - param_5) - (uint)(uVar1 < param_4);
  }
  *param_1 = iVar9;
  param_1[1] = uVar7;
  param_1[2] = iVar6;
  param_1[3] = iVar10;
  return;
}



/* ===== 100266e4  FUN_100266e4  size=1709 ===== */

undefined8 * __fastcall
FUN_100266e4(undefined8 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8,uint param_9)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined8 local_98;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_50 [16];
  
  uVar13 = CONCAT44(param_5,param_4);
  local_6c = param_3;
  if ((param_6 == 0 && param_7 == 0) || (param_8 != 0 || param_9 != 0)) {
    if ((param_4 != 0 || param_5 != 0) &&
       (param_9 <= param_5 &&
        (uint)(param_4 < param_8 ||
              param_4 - param_8 <
              (uint)(param_3 < param_7 || param_3 - param_7 < (uint)(param_2 < param_6))) <=
        param_5 - param_9)) {
      uVar3 = 0x1f;
      if (param_8 != 0) {
        for (; param_8 >> uVar3 == 0; uVar3 = uVar3 - 1) {
        }
      }
      uVar7 = 0x3f;
      if (param_8 != 0) {
        uVar7 = uVar3;
      }
      uVar3 = 0x1f;
      if (param_9 != 0) {
        for (; param_9 >> uVar3 == 0; uVar3 = uVar3 - 1) {
        }
      }
      local_90 = param_5;
      uVar3 = uVar3 ^ 0x1f;
      if (param_9 == 0) {
        uVar3 = (uVar7 ^ 0x1f) + 0x20;
      }
      uVar7 = 0x1f;
      if (param_5 != 0) {
        for (; param_5 >> uVar7 == 0; uVar7 = uVar7 - 1) {
        }
      }
      local_84 = param_4;
      uVar5 = 0x1f;
      if (param_4 != 0) {
        for (; param_4 >> uVar5 == 0; uVar5 = uVar5 - 1) {
        }
      }
      local_50[4] = 0;
      local_50[5] = 0;
      local_50[6] = 0;
      local_50[7] = 0;
      local_50[10] = param_8;
      local_50[0xb] = param_9;
      uVar5 = uVar5 ^ 0x1f | 0x20;
      if (param_5 != 0) {
        uVar5 = uVar7 ^ 0x1f;
      }
      uVar3 = uVar3 - uVar5;
      local_50[8] = param_6;
      local_50[9] = param_7;
      bVar1 = (byte)uVar3;
      iVar2 = (int)(char)-((byte)(uVar3 >> 3) & 0xc);
      uVar7 = *(uint *)((int)local_50 + iVar2 + 0x28);
      local_98._0_4_ =
           *(int *)((int)local_50 + iVar2 + 0x2c) << (bVar1 & 0x1f) | uVar7 >> 0x20 - (bVar1 & 0x1f)
      ;
      uVar5 = *(uint *)((int)local_50 + iVar2 + 0x24);
      local_7c = *(uint *)((int)local_50 + iVar2 + 0x20);
      local_8c = 0;
      local_70 = 0;
      uVar6 = uVar7 << (bVar1 & 0x1f) | uVar5 >> 0x20 - (bVar1 & 0x1f);
      uVar7 = uVar5 << (bVar1 & 0x1f) | local_7c >> 0x20 - (bVar1 & 0x1f);
      local_7c = local_7c << (bVar1 & 0x1f);
      uVar5 = 1 << (bVar1 & 0x1f);
      local_80 = uVar5;
      local_98._4_4_ = 0 << (bVar1 & 0x1f) | 1U >> 0x20 - (bVar1 & 0x1f);
      if ((uVar3 & 0x20) != 0) {
        local_80 = 0;
        local_98._4_4_ = uVar5;
      }
      do {
        uVar8 = param_2 - local_7c;
        uVar5 = (param_3 - uVar7) - (uint)(param_2 < local_7c);
        uVar3 = (uint)(param_3 < uVar7 || param_3 - uVar7 < (uint)(param_2 < local_7c));
        uVar9 = (local_84 - uVar6) - uVar3;
        uVar3 = (local_90 - (uint)local_98) - (uint)(local_84 < uVar6 || local_84 - uVar6 < uVar3);
        uVar13 = CONCAT44(uVar3,uVar9);
        if (-1 < (int)uVar3) {
          local_8c = local_8c | local_80;
          local_70 = local_70 | local_98._4_4_;
          uVar12 = CONCAT44(local_70,local_8c);
          param_3 = uVar5;
          param_2 = uVar8;
          local_90 = uVar3;
          local_84 = uVar9;
          if (uVar3 < param_9 ||
              uVar3 - param_9 <
              (uint)(uVar9 < param_8 ||
                    uVar9 - param_8 <
                    (uint)(uVar5 < param_7 || uVar5 - param_7 < (uint)(uVar8 < param_6))))
          goto LAB_10026a0f;
        }
        local_7c = local_7c >> 1 | uVar7 << 0x1f;
        uVar7 = uVar7 >> 1 | uVar6 << 0x1f;
        uVar6 = uVar6 >> 1 | (uint)local_98 << 0x1f;
        local_98._0_4_ = (uint)local_98 >> 1;
        local_80 = local_80 >> 1 | local_98._4_4_ << 0x1f;
        local_98._4_4_ = local_98._4_4_ >> 1;
      } while( true );
    }
    uVar12 = 0;
    local_98 = CONCAT44(param_3,param_2);
    uVar14 = 0;
    goto LAB_10026b4e;
  }
  if (param_4 == 0 && param_5 == 0) {
    uVar12 = FUN_1003c797(param_2,param_3,param_6,param_7);
    local_98 = FUN_1003c88f(param_2,param_3,param_6,param_7);
    local_90 = 0;
  }
  else {
    if (param_5 < param_7 || param_5 - param_7 < (uint)(param_4 < param_6)) {
      uVar3 = 0x1f;
      if (param_4 != 0) {
        for (; param_4 >> uVar3 == 0; uVar3 = uVar3 - 1) {
        }
      }
      uVar7 = 0x1f;
      if (param_5 != 0) {
        for (; param_5 >> uVar7 == 0; uVar7 = uVar7 - 1) {
        }
      }
      local_90 = param_5;
      local_50[0] = param_6;
      local_50[1] = param_7;
      uVar3 = uVar3 ^ 0x1f | 0x20;
      if (param_5 != 0) {
        uVar3 = uVar7 ^ 0x1f;
      }
      uVar7 = 0x1f;
      if (param_6 != 0) {
        for (; param_6 >> uVar7 == 0; uVar7 = uVar7 - 1) {
        }
      }
      uVar5 = 0x1f;
      if (param_7 != 0) {
        for (; param_7 >> uVar5 == 0; uVar5 = uVar5 - 1) {
        }
      }
      uVar7 = uVar7 ^ 0x1f | 0x20;
      if (param_7 != 0) {
        uVar7 = uVar5 ^ 0x1f;
      }
      local_50[2] = param_8;
      local_50[3] = param_9;
      uVar5 = 0x3f;
      if (uVar7 != uVar3) {
        uVar5 = (uint)(byte)(((char)uVar7 - (char)uVar3) + 0x40);
      }
      bVar1 = (byte)uVar5;
      iVar2 = (int)(char)-((byte)(uVar5 >> 3) & 0xc);
      uVar3 = *(uint *)((int)local_50 + iVar2 + 8);
      uVar7 = *(uint *)((int)local_50 + iVar2 + 4);
      local_80 = 0;
      local_8c = 0;
      uVar6 = *(int *)((int)local_50 + iVar2 + 0xc) << (bVar1 & 0x1f) |
              uVar3 >> 0x20 - (bVar1 & 0x1f);
      local_98._0_4_ = uVar3 << (bVar1 & 0x1f) | uVar7 >> 0x20 - (bVar1 & 0x1f);
      uVar9 = uVar7 << (bVar1 & 0x1f) | *(uint *)((int)local_50 + iVar2) >> 0x20 - (bVar1 & 0x1f);
      uVar7 = *(uint *)((int)local_50 + iVar2) << (bVar1 & 0x1f);
      uVar3 = 1 << (bVar1 & 0x1f);
      local_84 = uVar3;
      local_98._4_4_ = 0 << (bVar1 & 0x1f) | 1U >> 0x20 - (bVar1 & 0x1f);
      if ((uVar5 & 0x20) != 0) {
        local_84 = 0;
        local_98._4_4_ = uVar3;
      }
      do {
        uVar11 = param_2 - uVar7;
        uVar8 = (local_6c - uVar9) - (uint)(param_2 < uVar7);
        uVar3 = (uint)(local_6c < uVar9 || local_6c - uVar9 < (uint)(param_2 < uVar7));
        uVar5 = (param_4 - (uint)local_98) - uVar3;
        uVar3 = (local_90 - uVar6) -
                (uint)(param_4 < (uint)local_98 || param_4 - (uint)local_98 < uVar3);
        if (-1 < (int)uVar3) {
          local_8c = local_8c | local_84;
          local_80 = local_80 | local_98._4_4_;
          param_4 = uVar5;
          param_2 = uVar11;
          local_90 = uVar3;
          local_6c = uVar8;
          if (uVar3 < (uVar5 == 0)) goto LAB_10026ac9;
        }
        uVar7 = uVar7 >> 1 | uVar9 << 0x1f;
        uVar9 = uVar9 >> 1 | (uint)local_98 << 0x1f;
        local_98._0_4_ = (uint)local_98 >> 1 | uVar6 << 0x1f;
        uVar6 = uVar6 >> 1;
        local_84 = local_84 >> 1 | local_98._4_4_ << 0x1f;
        local_98._4_4_ = local_98._4_4_ >> 1;
      } while( true );
    }
    if (param_5 != param_7 || param_4 != param_6) {
      uVar14 = FUN_1003c797(param_4,param_5,param_6,param_7);
      uVar4 = (undefined4)(uVar14 >> 0x20);
      uVar13 = FUN_1003c88f(param_4,param_5,param_6,param_7);
      uVar7 = (uint)((ulonglong)uVar13 >> 0x20);
      uVar3 = (uint)uVar13;
      if (param_7 != 0) {
        if (param_9 <= uVar7 &&
            (uint)(uVar3 < param_8 ||
                  uVar3 - param_8 <
                  (uint)(param_3 < param_7 || param_3 - param_7 < (uint)(param_2 < param_6))) <=
            uVar7 - param_9) {
          uVar6 = 0;
          uVar3 = 0x80000000;
          local_6c = 0;
          local_8c = 0;
          local_80 = 0;
          uVar5 = param_8 << 0x1f | param_7 >> 1;
          uVar9 = param_6 << 0x1f;
          uVar7 = param_6 >> 1 | param_7 << 0x1f;
          local_88 = param_2;
          do {
            local_84 = (uint)((ulonglong)uVar13 >> 0x20);
            local_74 = (uint)uVar13;
            uVar11 = local_88 - uVar6;
            uVar10 = (param_3 - uVar9) - (uint)(local_88 < uVar6);
            uVar8 = (uint)(param_3 < uVar9 || param_3 - uVar9 < (uint)(local_88 < uVar6));
            iVar2 = (local_74 - uVar7) - uVar8;
            uVar8 = (local_84 - uVar5) - (uint)(local_74 < uVar7 || local_74 - uVar7 < uVar8);
            if (-1 < (int)uVar8) {
              local_8c = local_8c | uVar3;
              local_6c = local_6c | local_80;
              param_3 = uVar10;
              local_88 = uVar11;
              uVar13 = CONCAT44(uVar8,iVar2);
              if (uVar8 < (iVar2 == 0)) goto LAB_10026d40;
            }
            local_80 = local_80 >> 1 | uVar3 << 0x1f;
            uVar3 = uVar3 >> 1;
            uVar6 = uVar6 >> 1 | uVar9 << 0x1f;
            uVar9 = uVar9 >> 1 | uVar7 << 0x1f;
            uVar7 = uVar7 >> 1 | uVar5 << 0x1f;
            uVar5 = uVar5 >> 1;
          } while( true );
        }
        local_98 = CONCAT44(param_3,param_2);
        uVar12 = 0;
        goto LAB_10026b4e;
      }
      uVar13 = FUN_1003c797(param_3,uVar3,param_6,0);
      uVar12 = FUN_1003c88f(param_3,uVar3,param_6,0);
      uVar15 = FUN_1003c797(param_2,(uint)uVar12,param_6,0);
      local_8c = (uint)uVar15;
      local_98 = FUN_1003c88f(param_2,(uint)uVar12,param_6,0);
      local_90 = (uint)((ulonglong)uVar13 >> 0x20) | (uint)uVar14;
      local_80 = (uint)((ulonglong)uVar15 >> 0x20) | (uint)uVar13;
      goto LAB_10026b0f;
    }
    uVar12 = FUN_1003c797(param_2,param_3,param_4,param_5);
    local_98 = FUN_1003c88f(param_2,param_3,param_4,param_5);
    local_90 = 1;
  }
  uVar14 = (ulonglong)local_90;
  uVar13 = 0;
LAB_10026b4e:
  local_90 = (uint)uVar14;
  *(int *)((int)param_1 + 0xc) = (int)(uVar14 >> 0x20);
  *param_1 = uVar12;
  *(uint *)(param_1 + 1) = local_90;
  *(uint *)(param_1 + 2) = (uint)local_98;
  param_1[3] = uVar13;
  *(uint *)((int)param_1 + 0x14) = local_98._4_4_;
  return param_1;
LAB_10026a0f:
  local_98 = CONCAT44(uVar5,uVar8);
  uVar14 = 0;
  goto LAB_10026b4e;
LAB_10026ac9:
  uVar13 = FUN_1003c797(uVar11,uVar8,param_6,param_7);
  local_98 = FUN_1003c88f(uVar11,uVar8,param_6,param_7);
  local_8c = (uint)uVar13 | local_8c;
  local_80 = (uint)((ulonglong)uVar13 >> 0x20) | local_80;
  local_90 = 0;
  uVar4 = 0;
LAB_10026b0f:
  uVar14 = CONCAT44(uVar4,local_90);
  uVar12 = CONCAT44(local_80,local_8c);
  uVar13 = 0;
  goto LAB_10026b4e;
LAB_10026d40:
  uVar13 = FUN_1003c797(uVar11,uVar10,param_6,param_7);
  local_98 = FUN_1003c88f(uVar11,uVar10,param_6,param_7);
  uVar12 = CONCAT44((uint)((ulonglong)uVar13 >> 0x20) | local_8c,(uint)uVar13 | local_6c);
  uVar13 = 0;
  goto LAB_10026b4e;
}



/* ===== 10026d91  FUN_10026d91  size=76 ===== */

int * __cdecl FUN_10026d91(int *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint *in_stack_00000034;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  byte local_30;
  
  FUN_10026e29(&local_40,in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
               in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  *in_stack_00000034 = (uint)local_30;
  *param_1 = local_40;
  param_1[1] = iStack_3c;
  param_1[2] = iStack_38;
  param_1[3] = iStack_34;
  return param_1;
}



/* ===== 10026ddd  FUN_10026ddd  size=76 ===== */

undefined4 * __cdecl FUN_10026ddd(undefined4 *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint *in_stack_00000034;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  byte local_30;
  
  FUN_1003af9d(&local_40,in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
               in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  *in_stack_00000034 = (uint)local_30;
  *param_1 = local_40;
  param_1[1] = uStack_3c;
  param_1[2] = uStack_38;
  param_1[3] = uStack_34;
  return param_1;
}



/* ===== 10026e29  FUN_10026e29  size=339 ===== */

void __fastcall
FUN_10026e29(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int local_54;
  int local_4c;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined1 local_30;
  
  local_54 = 0;
  local_4c = 0;
  uVar9 = 0;
  if ((param_2 == 0 && param_4 == 0) && (param_3 == 0 && param_5 == 0)) {
    iVar12 = 0;
    iVar13 = 0;
  }
  else {
    local_54 = 0;
    iVar12 = 0;
    iVar13 = 0;
    if ((param_7 != 0 || param_9 != 0) || (param_6 != 0 || param_8 != 0)) {
      uVar10 = (int)param_5 >> 0x1f;
      uVar1 = (uint)((param_2 ^ uVar10) < uVar10);
      uVar5 = (param_3 ^ uVar10) - uVar10;
      uVar2 = (uint)((param_3 ^ uVar10) < uVar10 || uVar5 < uVar1);
      uVar6 = (param_4 ^ uVar10) - uVar10;
      uVar11 = (int)param_9 >> 0x1f;
      uVar3 = (uint)((param_6 ^ uVar11) < uVar11);
      uVar7 = (param_7 ^ uVar11) - uVar11;
      uVar4 = (uint)((param_7 ^ uVar11) < uVar11 || uVar7 < uVar3);
      uVar8 = (param_8 ^ uVar11) - uVar11;
      FUN_1003af9d(&local_40,(param_2 ^ uVar10) - uVar10,uVar5 - uVar1,uVar6 - uVar2,
                   ((param_5 ^ uVar10) - uVar10) -
                   (uint)((param_4 ^ uVar10) < uVar10 || uVar6 < uVar2),(param_6 ^ uVar11) - uVar11,
                   uVar7 - uVar3,uVar8 - uVar4,
                   ((param_9 ^ uVar11) - uVar11) -
                   (uint)((param_8 ^ uVar11) < uVar11 || uVar8 < uVar4));
      local_54 = local_40;
      uVar9 = local_30;
      if ((int)(param_5 ^ param_9) < 0) {
        local_54 = -local_40;
        local_4c = -local_3c - (uint)(local_40 != 0);
        uVar1 = (uint)(local_3c != 0 || (uint)-local_3c < (uint)(local_40 != 0));
        bVar14 = local_38 != 0;
        uVar2 = -local_38;
        local_38 = uVar2 - uVar1;
        local_34 = -(uint)(bVar14 || uVar2 < uVar1) - local_34;
        iVar12 = local_38;
        iVar13 = local_34;
        if (local_34 < 0) goto LAB_10026f56;
      }
      else {
        local_4c = local_3c;
        iVar12 = local_38;
        iVar13 = local_34;
        if (-1 < local_34) goto LAB_10026f56;
      }
      iVar12 = local_38;
      iVar13 = local_34;
      uVar9 = 1;
    }
  }
LAB_10026f56:
  param_1[2] = iVar12;
  *param_1 = local_54;
  param_1[1] = local_4c;
  param_1[3] = iVar13;
  *(undefined1 *)(param_1 + 4) = uVar9;
  return;
}



/* ===== 10026f7c  FUN_10026f7c  size=90 ===== */

undefined8 __cdecl FUN_10026f7c(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (param_3 & 0xffff) * (param_1 & 0xffff);
  uVar4 = (param_1 & 0xffff) * (param_3 >> 0x10);
  uVar1 = (param_3 & 0xffff) * (param_1 >> 0x10);
  uVar2 = uVar1 + uVar4;
  uVar3 = uVar2 * 0x10000;
  return CONCAT44(param_3 * param_2 + param_1 * param_4 +
                  ((uint)CARRY4(uVar1,uVar4) << 0x10 | uVar2 >> 0x10) +
                  (param_1 >> 0x10) * (param_3 >> 0x10) + (uint)CARRY4(uVar3,uVar5),uVar3 + uVar5);
}



/* ===== 10026fd6  FUN_10026fd6  size=190 ===== */

undefined4 * __cdecl FUN_10026fd6(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  uint local_24;
  int local_20;
  
  uVar9 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000014 >> 0x20);
  uVar10 = (uint)((ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000014 >> 0x20);
  uVar3 = (uint)((ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000014);
  uVar11 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000018 >> 0x20);
  uVar4 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000018);
  uVar5 = uVar4 + uVar3;
  uVar3 = (uint)CARRY4(uVar4,uVar3);
  uVar1 = uVar11 + uVar10;
  uVar12 = uVar1 + uVar3;
  uVar4 = (uint)CARRY4(uVar5,uVar9);
  local_24 = (uint)((ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000018);
  uVar2 = uVar12 + local_24;
  uVar13 = uVar2 + uVar4;
  local_20 = (int)((ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000018 >> 0x20);
  uVar6 = (uint)((ulonglong)in_stack_0000002c * (ulonglong)in_stack_00000014);
  uVar7 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_0000001c);
  uVar8 = uVar7 + uVar6;
  param_1[1] = uVar5 + uVar9;
  *param_1 = (int)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000014);
  param_1[2] = uVar8 + uVar13;
  param_1[3] = (int)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_0000001c >> 0x20) +
               in_stack_00000028 * in_stack_0000001c + in_stack_00000024 * in_stack_00000020 +
               in_stack_00000014 * in_stack_00000030 +
               (int)((ulonglong)in_stack_0000002c * (ulonglong)in_stack_00000014 >> 0x20) +
               in_stack_00000018 * in_stack_0000002c + (uint)CARRY4(uVar7,uVar6) +
               (uint)(CARRY4(uVar11,uVar10) || CARRY4(uVar1,uVar3)) + local_20 +
               (uint)(CARRY4(uVar12,local_24) || CARRY4(uVar2,uVar4)) + (uint)CARRY4(uVar8,uVar13);
  return param_1;
}



/* ===== 10027094  FUN_10027094  size=271 ===== */

undefined8 __cdecl FUN_10027094(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  int local_14;
  
  local_14 = 0;
  iVar7 = 0;
  uVar2 = 0;
  if ((param_1 == 0 && param_2 == 0) || (local_14 = 0, param_3 == 0 && param_4 == 0))
  goto LAB_10027182;
  uVar2 = (int)param_2 >> 0x1f;
  uVar3 = (param_1 ^ uVar2) - uVar2;
  uVar5 = ((param_2 ^ uVar2) - uVar2) - (uint)((param_1 ^ uVar2) < uVar2);
  uVar2 = (int)param_4 >> 0x1f;
  uVar6 = (param_3 ^ uVar2) - uVar2;
  uVar8 = ((param_4 ^ uVar2) - uVar2) - (uint)((param_3 ^ uVar2) < uVar2);
  if (uVar5 == 0) {
    if (uVar8 == 0) {
      lVar1 = (ulonglong)uVar6 * (ulonglong)uVar3;
      uVar2 = 0;
      goto LAB_10027171;
    }
    uVar5 = (uint)((ulonglong)uVar6 * (ulonglong)uVar3 >> 0x20);
    local_14 = (int)((ulonglong)uVar6 * (ulonglong)uVar3);
    iVar4 = (int)((ulonglong)uVar8 * (ulonglong)uVar3 >> 0x20);
    uVar2 = (uint)((ulonglong)uVar8 * (ulonglong)uVar3);
    bVar9 = CARRY4(uVar2,uVar5);
    iVar7 = uVar2 + uVar5;
LAB_10027151:
    uVar2 = (uint)(byte)(iVar4 != 0 | bVar9);
  }
  else {
    if (uVar8 == 0) {
      uVar8 = (uint)((ulonglong)uVar3 * (ulonglong)uVar6 >> 0x20);
      local_14 = (int)((ulonglong)uVar3 * (ulonglong)uVar6);
      iVar4 = (int)((ulonglong)uVar5 * (ulonglong)uVar6 >> 0x20);
      uVar2 = (uint)((ulonglong)uVar5 * (ulonglong)uVar6);
      bVar9 = CARRY4(uVar2,uVar8);
      iVar7 = uVar2 + uVar8;
      goto LAB_10027151;
    }
    lVar1 = CONCAT44(uVar5 * uVar6 + (int)((ulonglong)uVar6 * (ulonglong)uVar3 >> 0x20),
                     (int)((ulonglong)uVar6 * (ulonglong)uVar3));
    uVar2 = 1;
LAB_10027171:
    local_14 = (int)lVar1;
    iVar7 = uVar8 * uVar3 + (int)((ulonglong)lVar1 >> 0x20);
  }
  if ((int)(param_4 ^ param_2) < 0) {
    bVar9 = local_14 != 0;
    local_14 = -local_14;
    iVar7 = -(uint)bVar9 - iVar7;
    if (iVar7 < 0) goto LAB_10027182;
  }
  else if (-1 < iVar7) goto LAB_10027182;
  uVar2 = 1;
LAB_10027182:
  *param_5 = uVar2;
  return CONCAT44(iVar7,local_14);
}



/* ===== 10027253  FUN_10027253  size=76 ===== */

int * __cdecl FUN_10027253(int *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint *in_stack_00000034;
  int local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  byte local_30;
  
  FUN_10026e29(&local_40,in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
               in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  *in_stack_00000034 = (uint)local_30;
  *param_1 = local_40;
  param_1[1] = iStack_3c;
  param_1[2] = iStack_38;
  param_1[3] = iStack_34;
  return param_1;
}



/* ===== 1002729f  FUN_1002729f  size=135 ===== */

undefined8 __cdecl FUN_1002729f(uint param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 local_20;
  
  uVar1 = (int)param_2 >> 0x1f;
  uVar2 = (int)param_4 >> 0x1f;
  local_20 = *(undefined8 *)param_5;
  uVar3 = FUN_100277a3((param_1 ^ uVar1) - uVar1,
                       ((param_2 ^ uVar1) - uVar1) - (uint)((param_1 ^ uVar1) < uVar1),
                       (param_3 ^ uVar2) - uVar2,
                       ((param_4 ^ uVar2) - uVar2) - (uint)((param_3 ^ uVar2) < uVar2),
                       (undefined4 *)&local_20);
  if ((int)param_2 < 0) {
    *param_5 = -(int)local_20;
    param_5[1] = -(uint)((int)local_20 != 0) - local_20._4_4_;
    if ((int)param_4 < 0) {
      return uVar3;
    }
  }
  else {
    *param_5 = (int)local_20;
    param_5[1] = local_20._4_4_;
    if (-1 < (int)param_4) {
      return uVar3;
    }
  }
  return CONCAT44(-(uint)((int)uVar3 != 0) - (int)((ulonglong)uVar3 >> 0x20),-(int)uVar3);
}



/* ===== 100274c7  FUN_100274c7  size=80 ===== */

undefined8 __cdecl FUN_100274c7(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = (int)param_2 >> 0x1f;
  uVar2 = (int)param_4 >> 0x1f;
  uVar3 = FUN_10027898((param_1 ^ uVar1) - uVar1,
                       ((param_2 ^ uVar1) - uVar1) - (uint)((param_1 ^ uVar1) < uVar1),
                       (param_3 ^ uVar2) - uVar2,
                       ((param_4 ^ uVar2) - uVar2) - (uint)((param_3 ^ uVar2) < uVar2));
  if ((int)(param_4 ^ param_2) < 0) {
    uVar3 = CONCAT44(-(uint)((int)uVar3 != 0) - (int)((ulonglong)uVar3 >> 0x20),-(int)uVar3);
  }
  return uVar3;
}



/* ===== 10027517  FUN_10027517  size=43 ===== */

int __cdecl FUN_10027517(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar2 = -param_1;
  if ((int)-param_1 < 0) {
    uVar2 = param_1;
  }
  uVar3 = -param_2;
  if ((int)-param_2 < 0) {
    uVar3 = param_2;
  }
  uVar4 = FUN_1002657b(uVar2,uVar3);
  iVar1 = (int)uVar4;
  if ((int)(param_2 ^ param_1) < 0) {
    iVar1 = -(int)uVar4;
  }
  return iVar1;
}



/* ===== 10027542  FUN_10027542  size=250 ===== */

int * __cdecl FUN_10027542(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint in_stack_00000020;
  uint in_stack_00000030;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  FUN_100278d5(&local_30);
  uVar1 = (uint)(local_2c != 0 || (uint)-local_2c < (uint)(local_30 != 0));
  iVar5 = -local_30;
  iVar2 = -local_2c - (uint)(local_30 != 0);
  iVar3 = -local_28 - uVar1;
  iVar4 = -(uint)(local_28 != 0 || (uint)-local_28 < uVar1) - local_24;
  if (-1 < (int)(in_stack_00000020 ^ in_stack_00000030)) {
    iVar5 = local_30;
    iVar2 = local_2c;
    iVar3 = local_28;
    iVar4 = local_24;
  }
  *param_1 = iVar5;
  param_1[1] = iVar2;
  param_1[2] = iVar3;
  param_1[3] = iVar4;
  return param_1;
}



/* ===== 1002763c  FUN_1002763c  size=79 ===== */

undefined8 __cdecl FUN_1002763c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = (int)param_2 >> 0x1f;
  uVar2 = (int)param_4 >> 0x1f;
  uVar3 = FUN_10027916((param_1 ^ uVar1) - uVar1,
                       ((param_2 ^ uVar1) - uVar1) - (uint)((param_1 ^ uVar1) < uVar1),
                       (param_3 ^ uVar2) - uVar2,
                       ((param_4 ^ uVar2) - uVar2) - (uint)((param_3 ^ uVar2) < uVar2));
  if ((int)param_2 < 0) {
    uVar3 = CONCAT44(-(uint)((int)uVar3 != 0) - (int)((ulonglong)uVar3 >> 0x20),-(int)uVar3);
  }
  return uVar3;
}



/* ===== 1002768b  FUN_1002768b  size=41 ===== */

int __cdecl FUN_1002768b(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar5;
  uint uVar4;
  
  uVar2 = -param_1;
  if ((int)-param_1 < 0) {
    uVar2 = param_1;
  }
  uVar4 = -param_2;
  if ((int)-param_2 < 0) {
    uVar4 = param_2;
  }
  uVar5 = FUN_1002657b(uVar2,uVar4);
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar1 = -iVar3;
  if (-1 < (int)param_1) {
    iVar1 = iVar3;
  }
  return iVar1;
}



/* ===== 100276b4  FUN_100276b4  size=239 ===== */

int * __cdecl FUN_100276b4(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_stack_00000020;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  FUN_10027956(&local_30);
  uVar1 = (uint)(local_2c != 0 || (uint)-local_2c < (uint)(local_30 != 0));
  iVar5 = -local_28 - uVar1;
  iVar2 = -local_30;
  iVar3 = -local_2c - (uint)(local_30 != 0);
  iVar4 = -(uint)(local_28 != 0 || (uint)-local_28 < uVar1) - local_24;
  if (-1 < in_stack_00000020) {
    iVar5 = local_28;
    iVar2 = local_30;
    iVar3 = local_2c;
    iVar4 = local_24;
  }
  *param_1 = iVar2;
  param_1[1] = iVar3;
  param_1[2] = iVar5;
  param_1[3] = iVar4;
  return param_1;
}



/* ===== 100277a3  FUN_100277a3  size=67 ===== */

undefined8 __cdecl
FUN_100277a3(uint param_1,uint param_2,uint param_3,uint param_4,undefined4 *param_5)

{
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_1002660b((int *)&local_20,param_1,param_2,param_3,param_4);
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = local_18;
    param_5[1] = local_14;
  }
  return local_20;
}



/* ===== 100277e6  FUN_100277e6  size=27 ===== */

undefined4 __cdecl FUN_100277e6(uint param_1,uint param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1002657b(param_1,param_2);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = (int)((ulonglong)uVar1 >> 0x20);
  }
  return (int)uVar1;
}



/* ===== 10027801  FUN_10027801  size=151 ===== */

undefined4 * __cdecl FUN_10027801(undefined4 *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  undefined4 *in_stack_00000034;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_100266e4((undefined8 *)&local_40,in_stack_00000014,in_stack_00000018,in_stack_0000001c,
               in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_0000002c,
               in_stack_00000030);
  if (in_stack_00000034 != (undefined4 *)0x0) {
    *in_stack_00000034 = local_30;
    in_stack_00000034[1] = local_2c;
    in_stack_00000034[2] = local_28;
    in_stack_00000034[3] = local_24;
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  param_1[2] = local_38;
  param_1[3] = local_34;
  return param_1;
}



/* ===== 10027898  FUN_10027898  size=45 ===== */

undefined8 __cdecl FUN_10027898(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined8 local_20 [3];
  
  FUN_1002660b((int *)local_20,param_1,param_2,param_3,param_4);
  return local_20[0];
}



/* ===== 100278c5  FUN_100278c5  size=16 ===== */

undefined8 __cdecl FUN_100278c5(uint param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1002657b(param_1,param_2);
  return uVar1;
}



/* ===== 100278d5  FUN_100278d5  size=65 ===== */

undefined4 * __cdecl FUN_100278d5(undefined4 *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_100266e4((undefined8 *)&local_30,in_stack_00000014,in_stack_00000018,in_stack_0000001c,
               in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_0000002c,
               in_stack_00000030);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 10027916  FUN_10027916  size=46 ===== */

undefined8 __cdecl FUN_10027916(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int aiStack_20 [2];
  undefined8 local_18;
  
  FUN_1002660b(aiStack_20,param_1,param_2,param_3,param_4);
  return local_18;
}



/* ===== 10027944  FUN_10027944  size=18 ===== */

undefined4 __cdecl FUN_10027944(uint param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1002657b(param_1,param_2);
  return (int)((ulonglong)uVar1 >> 0x20);
}



/* ===== 10027956  FUN_10027956  size=66 ===== */

undefined4 * __cdecl FUN_10027956(undefined4 *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  undefined8 auStack_30 [2];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_100266e4(auStack_30,in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
               in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uStack_18;
  param_1[3] = uStack_14;
  return param_1;
}



/* ===== 10027998  FUN_10027998  size=15 ===== */

undefined8 __cdecl FUN_10027998(uint param_1,uint param_2)

{
  return CONCAT44(param_1 >> 0x18 | (param_1 & 0xff0000) >> 8 | (param_1 & 0xff00) << 8 |
                  param_1 << 0x18,
                  param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 |
                  param_2 << 0x18);
}



/* ===== 100279a7  FUN_100279a7  size=10 ===== */

uint __cdecl FUN_100279a7(uint param_1)

{
  return param_1 >> 0x18 | (param_1 & 0xff0000) >> 8 | (param_1 & 0xff00) << 8 | param_1 << 0x18;
}



/* ===== 100279b1  FUN_100279b1  size=49 ===== */

void __cdecl FUN_100279b1(uint *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  
  param_1[3] = in_stack_00000014 >> 0x18 | (in_stack_00000014 & 0xff0000) >> 8 |
               (in_stack_00000014 & 0xff00) << 8 | in_stack_00000014 << 0x18;
  param_1[2] = in_stack_00000018 >> 0x18 | (in_stack_00000018 & 0xff0000) >> 8 |
               (in_stack_00000018 & 0xff00) << 8 | in_stack_00000018 << 0x18;
  param_1[1] = in_stack_0000001c >> 0x18 | (in_stack_0000001c & 0xff0000) >> 8 |
               (in_stack_0000001c & 0xff00) << 8 | in_stack_0000001c << 0x18;
  *param_1 = in_stack_00000020 >> 0x18 | (in_stack_00000020 & 0xff0000) >> 8 |
             (in_stack_00000020 & 0xff00) << 8 | in_stack_00000020 << 0x18;
  return;
}



/* ===== 100279e2  FUN_100279e2  size=55 ===== */

undefined8 __cdecl FUN_100279e2(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = (byte)param_3;
  if ((param_3 & 0x20) == 0) {
    uVar2 = param_1;
    if (param_3 != 0) {
      uVar2 = param_1 << (bVar1 & 0x1f);
      param_2 = param_2 << (bVar1 & 0x1f) | param_1 >> (-bVar1 & 0x1f);
    }
  }
  else {
    uVar2 = 0;
    param_2 = param_1 << (bVar1 & 0x1f);
  }
  return CONCAT44(param_2,uVar2);
}



/* ===== 10027a19  FUN_10027a19  size=83 ===== */

uint __cdecl FUN_10027a19(uint param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = (byte)param_2;
  if ((param_2 & 0x10) == 0) {
    if (param_2 != 0) {
      param_1 = ((param_1 >> 0x10) << (bVar1 & 0xf) | (param_1 & 0xffff) >> (-bVar1 & 0xf)) << 0x10
                | param_1 << (bVar1 & 0xf) & 0xffff;
    }
  }
  else {
    param_1 = (param_1 << (bVar1 & 0xf)) << 0x10;
  }
  return param_1;
}



/* ===== 10027a6c  FUN_10027a6c  size=199 ===== */

void __cdecl FUN_10027a6c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  
  bVar3 = (byte)in_stack_00000024;
  if ((in_stack_00000024 & 0x40) == 0) {
    if (in_stack_00000024 != 0) {
      uVar7 = in_stack_00000014 >> 0x20 - (bVar3 & 0x1f);
      uVar2 = in_stack_00000014 << (bVar3 & 0x1f);
      bVar4 = -bVar3;
      uVar8 = in_stack_00000018 >> (bVar4 & 0x1f);
      uVar9 = uVar8;
      uVar1 = in_stack_00000014 >> (bVar4 & 0x1f) | in_stack_00000018 << 0x20 - (bVar4 & 0x1f);
      if ((bVar4 & 0x20) != 0) {
        uVar9 = 0;
        uVar1 = uVar8;
      }
      uVar5 = in_stack_0000001c << (bVar3 & 0x1f);
      uVar6 = uVar5;
      uVar8 = in_stack_00000020 << (bVar3 & 0x1f) | in_stack_0000001c >> 0x20 - (bVar3 & 0x1f);
      in_stack_00000014 = uVar2;
      in_stack_00000018 = in_stack_00000018 << (bVar3 & 0x1f) | uVar7;
      if ((in_stack_00000024 & 0x20) != 0) {
        in_stack_00000014 = 0;
        uVar6 = 0;
        uVar8 = uVar5;
        in_stack_00000018 = uVar2;
      }
      in_stack_00000020 = uVar8 | uVar9;
      in_stack_0000001c = uVar6 | uVar1;
    }
  }
  else {
    uVar7 = in_stack_00000014 << (bVar3 & 0x1f);
    in_stack_0000001c = uVar7;
    in_stack_00000020 =
         in_stack_00000018 << (bVar3 & 0x1f) | in_stack_00000014 >> 0x20 - (bVar3 & 0x1f);
    if ((in_stack_00000024 & 0x20) != 0) {
      in_stack_0000001c = 0;
      in_stack_00000020 = uVar7;
    }
    in_stack_00000014 = 0;
    in_stack_00000018 = 0;
  }
  *param_1 = in_stack_00000014;
  param_1[1] = in_stack_00000018;
  param_1[2] = in_stack_0000001c;
  param_1[3] = in_stack_00000020;
  return;
}



/* ===== 10027b33  FUN_10027b33  size=54 ===== */

undefined8 __cdecl FUN_10027b33(uint param_1,int param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = (byte)param_3;
  if ((param_3 & 0x20) == 0) {
    iVar2 = param_2;
    if (param_3 != 0) {
      param_1 = param_1 >> (bVar1 & 0x1f) | param_2 << (-bVar1 & 0x1f);
      iVar2 = param_2 >> (bVar1 & 0x1f);
    }
  }
  else {
    iVar2 = param_2 >> 0x1f;
    param_1 = param_2 >> (bVar1 & 0x1f);
  }
  return CONCAT44(iVar2,param_1);
}



/* ===== 10027b69  FUN_10027b69  size=101 ===== */

uint __cdecl FUN_10027b69(uint param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = (byte)param_2;
  if ((param_2 & 0x10) == 0) {
    if (param_2 != 0) {
      param_1 = (((int)param_1 >> 0x10) >> (bVar1 & 0xf)) << 0x10 |
                ((param_1 >> 0x10) << (-bVar1 & 0xf) | (param_1 & 0xffff) >> (bVar1 & 0xf)) & 0xffff
      ;
    }
  }
  else {
    param_1 = (int)param_1 >> 0xf & 0xffff0000U | ((int)param_1 >> 0x10) >> (bVar1 & 0xf) & 0xffffU;
  }
  return param_1;
}



/* ===== 10027bce  FUN_10027bce  size=216 ===== */

void __cdecl FUN_10027bce(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  
  bVar4 = (byte)in_stack_00000024;
  uVar5 = (int)in_stack_00000020 >> 0x1f;
  if ((in_stack_00000024 & 0x40) == 0) {
    if (in_stack_00000024 != 0) {
      uVar1 = (int)in_stack_00000020 >> (bVar4 & 0x1f);
      if ((in_stack_00000024 & 0x20) == 0) {
        uVar5 = uVar1;
      }
      uVar2 = in_stack_0000001c >> (bVar4 & 0x1f) | in_stack_00000020 << 0x20 - (bVar4 & 0x1f);
      if ((in_stack_00000024 & 0x20) != 0) {
        uVar2 = uVar1;
      }
      uVar3 = in_stack_00000018 >> (bVar4 & 0x1f);
      uVar1 = uVar3;
      if ((in_stack_00000024 & 0x20) != 0) {
        uVar1 = 0;
      }
      uVar6 = in_stack_00000014 >> (bVar4 & 0x1f) | in_stack_00000018 << 0x20 - (bVar4 & 0x1f);
      if ((in_stack_00000024 & 0x20) != 0) {
        uVar6 = uVar3;
      }
      bVar4 = -bVar4;
      uVar7 = in_stack_0000001c << (bVar4 & 0x1f);
      uVar8 = uVar7;
      uVar3 = in_stack_00000020 << (bVar4 & 0x1f) | in_stack_0000001c >> 0x20 - (bVar4 & 0x1f);
      if ((bVar4 & 0x20) != 0) {
        uVar8 = 0;
        uVar3 = uVar7;
      }
      in_stack_00000014 = uVar6 | uVar8;
      in_stack_00000020 = uVar5;
      in_stack_0000001c = uVar2;
      in_stack_00000018 = uVar3 | uVar1;
    }
  }
  else {
    in_stack_00000018 = (int)in_stack_00000020 >> (bVar4 & 0x1f);
    in_stack_00000014 =
         in_stack_0000001c >> (bVar4 & 0x1f) | in_stack_00000020 << 0x20 - (bVar4 & 0x1f);
    in_stack_00000020 = uVar5;
    in_stack_0000001c = uVar5;
    if ((in_stack_00000024 & 0x20) != 0) {
      in_stack_00000014 = in_stack_00000018;
      in_stack_00000018 = uVar5;
    }
  }
  *param_1 = in_stack_00000014;
  param_1[1] = in_stack_00000018;
  param_1[2] = in_stack_0000001c;
  param_1[3] = in_stack_00000020;
  return;
}



/* ===== 10027ca6  FUN_10027ca6  size=53 ===== */

undefined8 __cdecl FUN_10027ca6(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  
  bVar1 = (byte)param_3;
  if ((param_3 & 0x20) == 0) {
    if (param_3 != 0) {
      param_1 = param_1 >> (bVar1 & 0x1f) | param_2 << (-bVar1 & 0x1f);
      param_2 = param_2 >> (bVar1 & 0x1f);
    }
  }
  else {
    param_1 = param_2 >> (bVar1 & 0x1f);
    param_2 = 0;
  }
  return CONCAT44(param_2,param_1);
}



/* ===== 10027cdb  FUN_10027cdb  size=83 ===== */

uint __cdecl FUN_10027cdb(uint param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = (byte)param_2;
  if ((param_2 & 0x10) == 0) {
    if (param_2 != 0) {
      param_1 = ((param_1 >> 0x10) >> (bVar1 & 0xf)) << 0x10 |
                ((param_1 >> 0x10) << (-bVar1 & 0xf) | (param_1 & 0xffff) >> (bVar1 & 0xf)) & 0xffff
      ;
    }
  }
  else {
    param_1 = (param_1 >> 0x10) >> (bVar1 & 0xf);
  }
  return param_1;
}



/* ===== 10027d2e  FUN_10027d2e  size=233 ===== */

void __cdecl FUN_10027d2e(uint *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint local_24;
  
  bVar2 = (byte)in_stack_00000024;
  if ((in_stack_00000024 & 0x40) == 0) {
    local_24 = in_stack_00000014;
    uVar3 = in_stack_00000020;
    uVar6 = in_stack_0000001c;
    if (in_stack_00000024 != 0) {
      uVar7 = in_stack_00000020 >> (bVar2 & 0x1f);
      uVar3 = uVar7;
      if ((in_stack_00000024 & 0x20) != 0) {
        uVar3 = 0;
      }
      uVar6 = in_stack_0000001c >> (bVar2 & 0x1f) | in_stack_00000020 << 0x20 - (bVar2 & 0x1f);
      if ((in_stack_00000024 & 0x20) != 0) {
        uVar6 = uVar7;
      }
      uVar1 = in_stack_00000018 >> (bVar2 & 0x1f);
      uVar7 = uVar1;
      if ((in_stack_00000024 & 0x20) != 0) {
        uVar7 = 0;
      }
      local_24 = in_stack_00000014 >> (bVar2 & 0x1f) | in_stack_00000018 << 0x20 - (bVar2 & 0x1f);
      if ((in_stack_00000024 & 0x20) != 0) {
        local_24 = uVar1;
      }
      bVar2 = -bVar2;
      uVar4 = in_stack_0000001c << (bVar2 & 0x1f);
      uVar5 = uVar4;
      uVar1 = in_stack_00000020 << (bVar2 & 0x1f) | in_stack_0000001c >> 0x20 - (bVar2 & 0x1f);
      if ((bVar2 & 0x20) != 0) {
        uVar5 = 0;
        uVar1 = uVar4;
      }
      in_stack_00000018 = uVar1 | uVar7;
      local_24 = local_24 | uVar5;
    }
  }
  else {
    uVar3 = in_stack_00000020 >> (bVar2 & 0x1f);
    in_stack_00000018 = uVar3;
    local_24 = in_stack_0000001c >> (bVar2 & 0x1f) | in_stack_00000020 << 0x20 - (bVar2 & 0x1f);
    if ((in_stack_00000024 & 0x20) != 0) {
      in_stack_00000018 = 0;
      local_24 = uVar3;
    }
    uVar6 = 0;
    uVar3 = 0;
  }
  *param_1 = local_24;
  param_1[1] = in_stack_00000018;
  param_1[2] = uVar6;
  param_1[3] = uVar3;
  return;
}



/* ===== 10027e17  FUN_10027e17  size=65 ===== */

int * __cdecl FUN_10027e17(int *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_1003af03(&local_20,in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
               in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  *param_1 = local_20;
  param_1[1] = iStack_1c;
  param_1[2] = iStack_18;
  param_1[3] = iStack_14;
  return param_1;
}



/* ===== 10027e58  FUN_10027e58  size=65 ===== */

int * __cdecl FUN_10027e58(int *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_1003af50(&local_20,in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
               in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  *param_1 = local_20;
  param_1[1] = iStack_1c;
  param_1[2] = iStack_18;
  param_1[3] = iStack_14;
  return param_1;
}



/* ===== 10027e99  FUN_10027e99  size=65 ===== */

int * __cdecl FUN_10027e99(int *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_1003b2c4(&local_20,in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
               in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  *param_1 = local_20;
  param_1[1] = iStack_1c;
  param_1[2] = iStack_18;
  param_1[3] = iStack_14;
  return param_1;
}



/* ===== 10027eda  FUN_10027eda  size=65 ===== */

int * __cdecl FUN_10027eda(int *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_1003b311(&local_20,in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
               in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  *param_1 = local_20;
  param_1[1] = iStack_1c;
  param_1[2] = iStack_18;
  param_1[3] = iStack_14;
  return param_1;
}



/* ===== 10027f1b  FUN_10027f1b  size=126 ===== */

uint * __cdecl FUN_10027f1b(uint *param_1)

{
  uint uVar1;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  uint *in_stack_00000034;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  FUN_1003af03((int *)&local_30,in_stack_00000014,in_stack_00000018,in_stack_0000001c,
               in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_0000002c,
               in_stack_00000030);
  uVar1 = (uint)(local_28 < in_stack_0000001c ||
                local_28 - in_stack_0000001c <
                (uint)(local_2c < in_stack_00000018 ||
                      local_2c - in_stack_00000018 < (uint)(local_30 < in_stack_00000014)));
  *in_stack_00000034 =
       (uint)(((SBORROW4(local_24,in_stack_00000020) != SBORROW4(local_24 - in_stack_00000020,uVar1)
               ) != (int)((local_24 - in_stack_00000020) - uVar1) < 0) != in_stack_00000030 < 0);
  param_1[3] = local_24;
  param_1[2] = local_28;
  param_1[1] = local_2c;
  *param_1 = local_30;
  return param_1;
}



/* ===== 10027f99  FUN_10027f99  size=127 ===== */

uint * __cdecl FUN_10027f99(uint *param_1)

{
  uint uVar1;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  uint *in_stack_00000034;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  FUN_1003af50((int *)&local_30,in_stack_00000014,in_stack_00000018,in_stack_0000001c,
               in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_0000002c,
               in_stack_00000030);
  uVar1 = (uint)(in_stack_0000001c < local_28 ||
                in_stack_0000001c - local_28 <
                (uint)(in_stack_00000018 < local_2c ||
                      in_stack_00000018 - local_2c < (uint)(in_stack_00000014 < local_30)));
  *in_stack_00000034 =
       (uint)(((SBORROW4(in_stack_00000020,local_24) != SBORROW4(in_stack_00000020 - local_24,uVar1)
               ) != (int)((in_stack_00000020 - local_24) - uVar1) < 0) != in_stack_00000030 < 0);
  param_1[3] = local_24;
  param_1[2] = local_28;
  param_1[1] = local_2c;
  *param_1 = local_30;
  return param_1;
}



/* ===== 10028018  FUN_10028018  size=113 ===== */

uint * __cdecl FUN_10028018(uint *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  uint *in_stack_00000034;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  FUN_1003b2c4((int *)&local_30,in_stack_00000014,in_stack_00000018,in_stack_0000001c,
               in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_0000002c,
               in_stack_00000030);
  *in_stack_00000034 =
       (uint)(local_24 < in_stack_00000020 ||
             local_24 - in_stack_00000020 <
             (uint)(local_28 < in_stack_0000001c ||
                   local_28 - in_stack_0000001c <
                   (uint)(local_2c < in_stack_00000018 ||
                         local_2c - in_stack_00000018 < (uint)(local_30 < in_stack_00000014))));
  param_1[3] = local_24;
  param_1[2] = local_28;
  param_1[1] = local_2c;
  *param_1 = local_30;
  return param_1;
}



/* ===== 10028089  FUN_10028089  size=110 ===== */

uint * __cdecl FUN_10028089(uint *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  int in_stack_00000030;
  uint *in_stack_00000034;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  FUN_1003b311((int *)&local_30,in_stack_00000014,in_stack_00000018,in_stack_0000001c,
               in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_0000002c,
               in_stack_00000030);
  *in_stack_00000034 =
       (uint)(in_stack_00000020 < local_24 ||
             in_stack_00000020 - local_24 <
             (uint)(in_stack_0000001c < local_28 ||
                   in_stack_0000001c - local_28 <
                   (uint)(in_stack_00000018 < local_2c ||
                         in_stack_00000018 - local_2c < (uint)(in_stack_00000014 < local_30))));
  param_1[3] = local_24;
  param_1[2] = local_28;
  param_1[1] = local_2c;
  *param_1 = local_30;
  return param_1;
}



/* ===== 100280f7  FUN_100280f7  size=122 ===== */

float10 __cdecl FUN_100280f7(float param_1)

{
  if (((uint)param_1 & 0x7f000000) < 0x4a800001) {
    if ((int)param_1 < 0) {
      param_1 = param_1 + -8388608.0 + 8388608.0;
      if ((param_1 == 0.0) && (!NAN(param_1))) {
        param_1 = -0.0;
      }
    }
    else {
      param_1 = param_1 + 8388608.0 + -8388608.0;
      if ((param_1 == 0.0) && (!NAN(param_1))) {
        param_1 = 0.0;
      }
    }
  }
  return (float10)param_1;
}



/* ===== 10028171  FUN_10028171  size=37 ===== */

void FUN_10028171(void)

{
  return;
}



/* ===== 10028196  FUN_10028196  size=183 ===== */

void __cdecl FUN_10028196(ushort param_1,ushort param_2)

{
  float10 fVar1;
  
  fVar1 = FUN_1003b7be(param_1);
  if ((!NAN((float)fVar1)) && (fVar1 = FUN_1003b7be(param_2), !NAN((float)fVar1))) {
    FUN_1003b7be(param_1);
    FUN_1003b7be(param_2);
  }
  return;
}



/* ===== 1002824d  FUN_1002824d  size=183 ===== */

void __cdecl FUN_1002824d(ushort param_1,ushort param_2)

{
  float10 fVar1;
  
  fVar1 = FUN_1003b7be(param_1);
  if ((!NAN((float)fVar1)) && (fVar1 = FUN_1003b7be(param_2), !NAN((float)fVar1))) {
    FUN_1003b7be(param_2);
    FUN_1003b7be(param_1);
  }
  return;
}



/* ===== 1002833a  FUN_1002833a  size=76 ===== */

float10 __cdecl FUN_1002833a(double param_1,double param_2)

{
  double dVar1;
  
  dVar1 = param_1;
  if (((param_1 <= param_2) && (dVar1 = param_2, param_2 <= param_1)) &&
     (dVar1 = param_2, -1 < (longlong)param_1)) {
    dVar1 = param_1;
  }
  return (float10)dVar1;
}



/* ===== 10028386  FUN_10028386  size=190 ===== */

void __cdecl FUN_10028386(uint *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  bVar1 = FUN_1003c9ad(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                       in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  uVar3 = in_stack_00000020;
  uVar4 = in_stack_00000018;
  uVar5 = in_stack_00000014;
  uVar6 = in_stack_0000001c;
  if (((CONCAT31(extraout_var,bVar1) == 0) &&
      (bVar1 = FUN_1003c9ad(in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030,
                            in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030)
      , uVar3 = in_stack_00000030, uVar4 = in_stack_00000028, uVar5 = in_stack_00000024,
      uVar6 = in_stack_0000002c, CONCAT31(extraout_var_00,bVar1) == 0)) &&
     ((iVar2 = FUN_1003bda5(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                            in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030)
      , 0 < iVar2 ||
      (((in_stack_00000030 == 0x80000000 && in_stack_00000028 == 0) &&
        (in_stack_00000024 == 0 && in_stack_0000002c == 0) && (-1 < (int)in_stack_00000020)))))) {
    uVar3 = in_stack_00000020;
    uVar4 = in_stack_00000018;
    uVar5 = in_stack_00000014;
    uVar6 = in_stack_0000001c;
  }
  *param_1 = uVar5;
  param_1[1] = uVar4;
  param_1[2] = uVar6;
  param_1[3] = uVar3;
  return;
}



/* ===== 10028490  FUN_10028490  size=244 ===== */

void __cdecl FUN_10028490(uint *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar2;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint local_1c;
  uint local_18;
  
  bVar1 = FUN_1003c9ad(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                       in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_18 = in_stack_00000028;
    bVar1 = FUN_1003c9ad(in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030,
                         in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
    local_1c = in_stack_00000030;
    if (CONCAT31(extraout_var_00,bVar1) == 0) {
      iVar2 = FUN_1003be95(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                           in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
      if (-1 < iVar2) {
        if ((in_stack_00000020 != 0x80000000 || in_stack_00000018 != 0) ||
            (in_stack_00000014 != 0 || in_stack_0000001c != 0)) {
          goto LAB_10028540;
        }
        if ((int)in_stack_00000030 < 0) goto LAB_10028540;
      }
      local_1c = in_stack_00000020;
      local_18 = in_stack_00000018;
      in_stack_00000024 = in_stack_00000014;
      in_stack_0000002c = in_stack_0000001c;
    }
  }
  else {
    local_18 = in_stack_00000018;
    in_stack_00000024 = in_stack_00000014;
    in_stack_0000002c = in_stack_0000001c;
    local_1c = in_stack_00000020;
  }
LAB_10028540:
  *param_1 = in_stack_00000024;
  param_1[1] = local_18;
  param_1[2] = in_stack_0000002c;
  param_1[3] = local_1c;
  return;
}



/* ===== 100285a1  FUN_100285a1  size=61 ===== */

float10 __cdecl FUN_100285a1(float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = param_1;
  if (((param_1 <= param_2) && (fVar1 = param_2, param_2 <= param_1)) &&
     (fVar1 = param_2, -1 < (int)param_1)) {
    fVar1 = param_1;
  }
  return (float10)fVar1;
}



/* ===== 100285de  FUN_100285de  size=61 ===== */

float10 __cdecl FUN_100285de(float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = param_2;
  if ((((param_1 <= param_2) && (fVar1 = param_1, param_2 <= param_1)) &&
      (fVar1 = param_1, !NAN(param_2))) && (fVar1 = param_1, -1 < (int)param_1)) {
    fVar1 = param_2;
  }
  return (float10)fVar1;
}



/* ===== 1002861b  FUN_1002861b  size=43 ===== */

undefined4 * __cdecl FUN_1002861b(undefined4 *param_1)

{
  undefined4 in_XMM0_Da;
  undefined4 in_XMM0_Db;
  undefined4 in_XMM0_Dc;
  undefined4 in_XMM0_Dd;
  undefined4 in_stack_0000001c;
  uint in_stack_00000020;
  
  FUN_10032fcd(in_stack_0000001c,in_stack_00000020);
  *param_1 = in_XMM0_Da;
  param_1[1] = in_XMM0_Db;
  param_1[2] = in_XMM0_Dc;
  param_1[3] = in_XMM0_Dd;
  return param_1;
}



/* ===== 10028646  FUN_10028646  size=213 ===== */

void __cdecl FUN_10028646(ushort param_1,ushort param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_1003b7be(param_2);
  fVar2 = FUN_1003b7be(param_1);
  if ((float)fVar2 <= (float)fVar1) {
    FUN_1003b7be(param_1);
    FUN_1003b7be(param_2);
  }
  return;
}



/* ===== 1002871b  FUN_1002871b  size=205 ===== */

void __cdecl FUN_1002871b(ushort param_1,ushort param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_1003b7be(param_1);
  fVar2 = FUN_1003b7be(param_2);
  if ((float)fVar1 <= (float)fVar2) {
    FUN_1003b7be(param_2);
    FUN_1003b7be(param_1);
  }
  return;
}



/* ===== 100287e8  FUN_100287e8  size=204 ===== */

void __cdecl FUN_100287e8(uint *param_1)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  iVar2 = FUN_1003bda5(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                       in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  uVar3 = in_stack_0000001c;
  uVar4 = in_stack_00000018;
  uVar5 = in_stack_00000020;
  uVar6 = in_stack_00000014;
  if ((((iVar2 < 1) &&
       (bVar1 = FUN_1003c9ad(in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030
                             ,in_stack_00000024,in_stack_00000028,in_stack_0000002c,
                             in_stack_00000030), CONCAT31(extraout_var,bVar1) == 0)) &&
      (bVar1 = FUN_1003c9ad(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                            in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020)
      , uVar3 = in_stack_0000002c, uVar4 = in_stack_00000028, uVar5 = in_stack_00000030,
      uVar6 = in_stack_00000024, CONCAT31(extraout_var_00,bVar1) == 0)) &&
     ((iVar2 = FUN_1003bda5(in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030,
                            in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020)
      , iVar2 < 1 &&
      (uVar3 = in_stack_0000001c, uVar4 = in_stack_00000018, uVar5 = in_stack_00000020,
      uVar6 = in_stack_00000014, (int)in_stack_00000020 < 0)))) {
    uVar3 = in_stack_0000002c;
    uVar4 = in_stack_00000028;
    uVar5 = in_stack_00000030;
    uVar6 = in_stack_00000024;
  }
  *param_1 = uVar6;
  param_1[1] = uVar4;
  param_1[2] = uVar3;
  param_1[3] = uVar5;
  return;
}



/* ===== 100288b4  FUN_100288b4  size=217 ===== */

void __cdecl FUN_100288b4(uint *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined3 extraout_var_00;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  bVar1 = FUN_1003c9ad(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                       in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  uVar3 = in_stack_00000028;
  uVar4 = in_stack_00000024;
  uVar5 = in_stack_00000030;
  uVar6 = in_stack_0000002c;
  if ((((CONCAT31(extraout_var,bVar1) == 0) &&
       (iVar2 = FUN_1003bda5(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020
                             ,in_stack_00000024,in_stack_00000028,in_stack_0000002c,
                             in_stack_00000030), iVar2 < 1)) &&
      (iVar2 = FUN_1003bda5(in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030,
                            in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020)
      , uVar3 = in_stack_00000018, uVar4 = in_stack_00000014, uVar5 = in_stack_00000020,
      uVar6 = in_stack_0000001c, iVar2 < 1)) &&
     ((bVar1 = FUN_1003c9ad(in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030,
                            in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030)
      , uVar3 = in_stack_00000018, uVar4 = in_stack_00000014, uVar5 = in_stack_00000020,
      uVar6 = in_stack_0000001c, CONCAT31(extraout_var_00,bVar1) == 0 &&
      (uVar3 = in_stack_00000028, uVar4 = in_stack_00000024, uVar5 = in_stack_00000030,
      uVar6 = in_stack_0000002c, (int)in_stack_00000020 < 0)))) {
    uVar3 = in_stack_00000018;
    uVar4 = in_stack_00000014;
    uVar5 = in_stack_00000020;
    uVar6 = in_stack_0000001c;
  }
  *param_1 = uVar4;
  param_1[1] = uVar3;
  param_1[2] = uVar6;
  param_1[3] = uVar5;
  return;
}



/* ===== 1002898d  FUN_1002898d  size=842 ===== */

uint __cdecl FUN_1002898d(ushort param_1,ushort param_2,ushort param_3)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float10 fVar13;
  float10 fVar14;
  short local_54;
  ushort local_50;
  
  if (((ushort)((param_1 & 0x7fff) + 0x8400) < 0x8401) ||
     ((ushort)((param_2 & 0x7fff) + 0x8400) < 0x8401)) {
    fVar13 = FUN_1003b7be(param_1);
    fVar14 = FUN_1003b7be(param_2);
    uVar2 = SUB42((float)fVar13 * (float)fVar14,0);
    FUN_1003c725();
    FUN_1003b7be(uVar2);
    FUN_1003b7be(param_3);
LAB_10028b41:
    uVar3 = FUN_1003c725();
    return uVar3;
  }
  uVar3 = param_3 & 0x7fff;
  uVar2 = (ushort)uVar3;
  if (uVar2 == 0) {
    FUN_1003b7be(param_1);
    FUN_1003b7be(param_2);
    goto LAB_10028b41;
  }
  if (0x7bff < uVar2) {
    return uVar3;
  }
  uVar8 = param_1 >> 10 & 0x1f;
  uVar11 = param_2 >> 10 & 0x1f;
  uVar6 = param_3 & 0x3ff;
  uVar3 = uVar6 + 0x400;
  if ((param_3 >> 10 & 0x1f) == 0) {
    uVar3 = uVar6;
  }
  iVar9 = uVar8 - 1;
  if ((param_1 & 0x7c00) == 0) {
    iVar9 = 0;
  }
  iVar7 = uVar11 - 1;
  if ((param_2 >> 10 & 0x1f) == 0) {
    iVar7 = 0;
  }
  cVar1 = ((byte)(param_3 >> 10) & 0x1f) - 1;
  if ((param_3 >> 10 & 0x1f) == 0) {
    cVar1 = '\0';
  }
  uVar6 = iVar7 + iVar9;
  if (0x2c < uVar6) {
    return (uint)(ushort)((param_2 ^ param_1) >> 0xf);
  }
  uVar10 = param_2 & 0x3ff | 0x400;
  if ((short)uVar11 == 0) {
    uVar10 = param_2 & 0x3ff;
  }
  local_54 = (short)uVar8;
  uVar8 = param_1 & 0x3ff | 0x400;
  if (local_54 == 0) {
    uVar8 = param_1 & 0x3ff;
  }
  uVar8 = uVar8 * uVar10;
  if (uVar6 < 5) {
    uVar11 = 0;
    uVar6 = uVar8 >> (5U - (char)uVar6 & 0x1f) | (uint)((uVar8 & 0x1f) != 0);
  }
  else {
    bVar4 = (char)uVar6 - 5;
    uVar10 = uVar8 << (bVar4 & 0x1f);
    uVar11 = 0 << (bVar4 & 0x1f) | uVar8 >> 0x20 - (bVar4 & 0x1f);
    uVar6 = uVar10;
    if ((bVar4 & 0x20) != 0) {
      uVar6 = 0;
      uVar11 = uVar10;
    }
  }
  local_50 = (ushort)uVar3;
  bVar4 = cVar1 + 0x13;
  uVar3 = uVar3 << (bVar4 & 0x1f);
  uVar10 = uVar3;
  uVar8 = 0 << (bVar4 & 0x1f) | (uint)(local_50 >> 0x20 - (bVar4 & 0x1f));
  if ((bVar4 & 0x20) != 0) {
    uVar10 = 0;
    uVar8 = uVar3;
  }
  if ((short)param_3 < 0 == (short)(param_2 ^ param_1) < 0) {
    uVar12 = uVar6 + uVar10;
    uVar3 = uVar11 + uVar8 + (uint)CARRY4(uVar6,uVar10);
  }
  else if (uVar8 < uVar11 || uVar8 - uVar11 < (uint)(uVar10 < uVar6)) {
    uVar12 = uVar6 - uVar10;
    uVar3 = (uVar11 - uVar8) - (uint)(uVar6 < uVar10);
  }
  else {
    if (uVar8 == uVar11 && uVar10 == uVar6) {
      uVar12 = 0;
      uVar3 = 0;
      goto LAB_10028c51;
    }
    uVar12 = uVar10 - uVar6;
    uVar3 = (uVar8 - uVar11) - (uint)(uVar10 < uVar6);
  }
  if ((uVar3 & 0xf8000000) != 0) {
    return 0xbc00;
  }
LAB_10028c51:
  uVar6 = 0x1f;
  if (uVar12 != 0) {
    for (; uVar12 >> uVar6 == 0; uVar6 = uVar6 - 1) {
    }
  }
  uVar8 = 0x3f;
  if (uVar12 != 0) {
    uVar8 = uVar6;
  }
  uVar6 = 0x1f;
  if (uVar3 != 0) {
    for (; uVar3 >> uVar6 == 0; uVar6 = uVar6 - 1) {
    }
  }
  uVar6 = uVar6 ^ 0x1f;
  if (uVar3 == 0) {
    uVar6 = (uVar8 ^ 0x1f) + 0x20;
  }
  uVar2 = 0x22 - (short)uVar6;
  if (0x22 < uVar6) {
    uVar2 = 0;
  }
  bVar5 = 0x1d - (char)uVar2;
  bVar4 = bVar5 & 0x1f;
  uVar3 = uVar3 << bVar4 | uVar12 >> 0x20 - bVar4;
  return (uint)uVar2 * 0x400 + (uVar3 >> 0x10) +
         (uint)(((uVar3 & 0x17fff) != 0 || uVar12 << (bVar5 & 0x1f) != 0) & (byte)(uVar3 >> 0xf));
}



/* ===== 10028cd7  FUN_10028cd7  size=96 ===== */

uint __cdecl FUN_10028cd7(ushort param_1)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  
  uVar1 = (uint)param_1;
  uVar3 = param_1 >> 10 & 0x1f;
  if (uVar3 < 0x19) {
    if (uVar3 < 0xf) {
      if ((short)param_1 < 0) {
        uVar1 = 0x8000;
      }
      else {
        uVar1 = 0x3c00;
        if (param_1 == 0) {
          uVar1 = 0;
        }
      }
    }
    else {
      bVar2 = (char)uVar3 - 0xf;
      uVar4 = 0x3ff >> (bVar2 & 0x1f);
      if (((ushort)uVar4 & param_1) != 0) {
        if ((short)param_1 < 0) {
          uVar4 = 0;
        }
        uVar1 = -0x400 >> (bVar2 & 0x1f) & uVar4 + uVar1;
      }
    }
  }
  return uVar1;
}



/* ===== 10028d37  FUN_10028d37  size=19 ===== */

void FUN_10028d37(void)

{
  return;
}



/* ===== 10028d4a  FUN_10028d4a  size=137 ===== */

undefined4 __cdecl FUN_10028d4a(ushort param_1,ushort param_2)

{
  FUN_1003b7be(param_2);
  FUN_1003b7be(param_1);
  FUN_1003c725();
  return 0;
}



/* ===== 10028dd3  FUN_10028dd3  size=4292 ===== */

/* WARNING: Variable defined which should be unmapped: param_1 */
/* WARNING: Type propagation algorithm not settling */

uint * __cdecl FUN_10028dd3(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar4;
  int iVar3;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  uint in_XMM0_Da;
  uint in_XMM0_Db;
  uint in_XMM0_Dc;
  uint in_XMM0_Dd;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  uint in_stack_00000040;
  uint local_324;
  uint local_320;
  uint local_31c;
  uint local_318;
  uint local_314;
  uint local_310;
  uint local_308;
  uint local_304;
  uint local_300;
  uint local_2fc;
  uint local_2f8;
  uint local_2f4;
  uint local_2f0;
  uint local_2ec;
  uint local_2e4;
  uint local_2c0;
  uint local_2bc;
  uint local_2b8;
  uint local_2b4;
  int local_2b0;
  char local_2ac;
  uint local_2a0 [4];
  undefined1 local_290 [16];
  undefined1 local_280 [16];
  uint local_270 [4];
  undefined1 local_260 [16];
  uint local_250 [4];
  undefined1 local_240 [16];
  uint local_230 [4];
  uint local_220 [4];
  undefined1 local_210 [16];
  undefined1 local_200 [16];
  uint local_1f0 [4];
  undefined1 local_1e0 [16];
  uint local_1d0 [8];
  undefined1 local_1b0 [16];
  uint local_1a0 [4];
  undefined1 local_190 [16];
  undefined1 local_180 [16];
  uint local_170 [8];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  uint local_130 [8];
  int local_110;
  char local_10c;
  int local_100 [4];
  int local_f0;
  char local_ec;
  int local_e0 [4];
  uint local_d0 [4];
  undefined4 local_c0 [4];
  uint local_b0 [4];
  uint local_a0 [2];
  uint local_98;
  uint local_94;
  uint local_90 [4];
  int local_80 [2];
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined4 local_50 [4];
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  FUN_10025fb3(local_100,in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  FUN_10025fb3((int *)(local_130 + 4),in_stack_00000024,in_stack_00000028,in_stack_0000002c,
               in_stack_00000030);
  FUN_10025fb3((int *)&local_2c0,in_stack_00000034,in_stack_00000038,in_stack_0000003c,
               in_stack_00000040);
  if ((local_f0 < 0x3f8f) && (local_110 < 0x3f8f)) {
    if (local_2b0 < 0x3f8f) {
      FUN_10038570((int *)&local_40);
      local_304 = local_34;
      local_110 = local_110 + local_f0;
      local_318 = local_2c;
      local_2f4 = local_38;
      local_31c = local_30;
      local_314 = local_3c;
      local_324 = local_28;
      uVar1 = local_2b0 - local_110;
      bVar5 = (byte)uVar1;
      if ((int)uVar1 < 1) {
        if (local_2b0 == local_110) {
          local_2ec = local_2b8;
          local_300 = local_2b4;
          local_2fc = local_2c0;
          local_2f0 = local_2bc;
          local_110 = local_2b0;
        }
        else {
          if (uVar1 != 0xffffff81 && 0x7e < (int)-uVar1) {
            local_308 = 0;
            local_2bc = 0;
            local_2f8 = 0;
            local_2e4 = 0;
            local_2f0 = 0;
            local_2ec = 0;
            local_300 = 0;
            local_2fc = 1;
            goto LAB_1002964b;
          }
          in_XMM0_Da = 0;
          in_XMM0_Db = 0;
          in_XMM0_Dc = 0;
          in_XMM0_Dd = 0;
          local_130[3] = local_2b4;
          local_130[2] = local_2b8;
          local_130[1] = local_2bc;
          local_140 = (undefined1  [16])0x0;
          local_130[0] = local_2c0;
          iVar3 = (int)(char)-((byte)(uVar1 >> 3) & 0xc);
          uVar7 = *(uint *)((int)local_130 + iVar3 + 8);
          uVar2 = *(uint *)((int)local_130 + iVar3 + 4);
          local_170[7] = local_2b4;
          local_170[6] = local_2b8;
          local_150 = (undefined1  [16])0x0;
          bVar4 = (byte)-uVar1;
          uVar8 = (uint)((bVar4 & 0x60) >> 3);
          local_170[5] = local_2bc;
          local_170[4] = local_2c0;
          uVar1 = *(uint *)((int)local_170 + uVar8 + 0x18);
          local_2ec = uVar1 >> (bVar4 & 0x1f) |
                      *(uint *)(local_150 + (uVar8 - 4)) << 0x20 - (bVar4 & 0x1f);
          local_300 = *(uint *)(local_150 + (uVar8 - 4)) >> (bVar4 & 0x1f);
          uVar6 = *(uint *)((int)local_170 + uVar8 + 0x14);
          local_2f0 = uVar6 >> (bVar4 & 0x1f) | uVar1 << 0x20 - (bVar4 & 0x1f);
          local_2fc = *(uint *)((int)local_170 + uVar8 + 0x10) >> (bVar4 & 0x1f) |
                      uVar6 << 0x20 - (bVar4 & 0x1f) |
                      (uint)(((uVar2 | *(uint *)((int)local_130 + iVar3 + 0xc)) << (bVar5 & 0x1f) !=
                              0 || (*(uint *)((int)local_130 + iVar3) | uVar7) >>
                                   0x20 - (bVar5 & 0x1f) != 0) ||
                            (*(uint *)((int)local_130 + iVar3) << (bVar5 & 0x1f) != 0 ||
                            (uVar7 << (bVar5 & 0x1f) != 0 || uVar2 >> 0x20 - (bVar5 & 0x1f) != 0)));
        }
        local_308 = 0;
        local_2bc = 0;
        local_2f8 = 0;
        local_2e4 = 0;
      }
      else {
        local_308 = local_2c0;
        local_2f8 = local_2b8;
        local_2e4 = local_2b4;
        if (uVar1 < 0x80) {
          in_XMM0_Da = 0;
          in_XMM0_Db = 0;
          in_XMM0_Dc = 0;
          in_XMM0_Dd = 0;
          local_1f0[1] = local_2bc;
          local_1f0[2] = local_2b8;
          local_1f0[3] = local_2b4;
          local_200 = (undefined1  [16])0x0;
          local_1f0[0] = local_2c0;
          iVar3 = (int)(char)-((byte)(uVar1 >> 3) & 0xc);
          uVar1 = *(uint *)((int)local_1f0 + iVar3 + 8);
          uVar7 = *(uint *)((int)local_1f0 + iVar3 + 4);
          local_220[0] = local_2c0;
          local_220[1] = local_2bc;
          local_220[2] = local_2b8;
          local_220[3] = local_2b4;
          local_300 = *(int *)(local_1e0 + iVar3 + -4) << (bVar5 & 0x1f) |
                      uVar1 >> 0x20 - (bVar5 & 0x1f);
          local_2ec = uVar1 << (bVar5 & 0x1f) | uVar7 >> 0x20 - (bVar5 & 0x1f);
          local_2f0 = uVar7 << (bVar5 & 0x1f) |
                      *(uint *)((int)local_1f0 + iVar3) >> 0x20 - (bVar5 & 0x1f);
          local_2fc = *(uint *)((int)local_1f0 + iVar3) << (bVar5 & 0x1f);
          local_210 = (undefined1  [16])0x0;
          bVar5 = 0x80 - bVar5;
          uVar2 = (uint)(bVar5 >> 3 & 0xc);
          uVar1 = *(uint *)((int)local_220 + uVar2 + 8);
          local_2f8 = uVar1 >> (bVar5 & 0x1f) |
                      *(uint *)(local_210 + (uVar2 - 4)) << 0x20 - (bVar5 & 0x1f);
          local_2e4 = *(uint *)(local_210 + (uVar2 - 4)) >> (bVar5 & 0x1f);
          uVar7 = *(uint *)((int)local_220 + uVar2 + 4);
          local_2bc = uVar7 >> (bVar5 & 0x1f) | uVar1 << 0x20 - (bVar5 & 0x1f);
          local_308 = *(uint *)((int)local_220 + uVar2) >> (bVar5 & 0x1f) |
                      uVar7 << 0x20 - (bVar5 & 0x1f);
        }
        else {
          local_110 = local_2b0 + -0x80;
          uVar7 = uVar1 - 0x80;
          if (uVar7 != 0) {
            if (uVar1 < 0x100) {
              in_XMM0_Da = 0;
              in_XMM0_Db = 0;
              in_XMM0_Dc = 0;
              in_XMM0_Dd = 0;
              local_170[0] = local_40;
              bVar5 = -bVar5;
              local_180 = (undefined1  [16])0x0;
              local_170[1] = local_3c;
              local_170[2] = local_38;
              local_170[3] = local_34;
              iVar3 = (int)(char)-(bVar5 >> 3 & 0xc);
              uVar1 = *(uint *)((int)local_170 + iVar3 + 8);
              uVar2 = *(uint *)((int)local_170 + iVar3 + 4);
              local_1d0[5] = local_2c;
              local_1d0[4] = local_30;
              local_1d0[6] = local_28;
              local_1d0[7] = local_24;
              local_1b0 = (undefined1  [16])0x0;
              uVar10 = (uint)((byte)(uVar7 >> 3) & 0xc);
              uVar6 = *(uint *)((int)local_1d0 + uVar10 + 0x18);
              uVar8 = *(uint *)((int)local_1d0 + uVar10 + 0x14);
              bVar4 = (byte)uVar7;
              local_318 = uVar8 >> (bVar4 & 0x1f) | uVar6 << 0x20 - (bVar4 & 0x1f) |
                          uVar2 << (bVar5 & 0x1f) |
                          *(uint *)((int)local_170 + iVar3) >> 0x20 - (bVar5 & 0x1f);
              local_24 = *(uint *)(local_1b0 + (uVar10 - 4)) >> (bVar4 & 0x1f) |
                         *(int *)((int)local_170 + iVar3 + 0xc) << (bVar5 & 0x1f) |
                         uVar1 >> 0x20 - (bVar5 & 0x1f);
              local_324 = uVar6 >> (bVar4 & 0x1f) |
                          *(uint *)(local_1b0 + (uVar10 - 4)) << 0x20 - (bVar4 & 0x1f) |
                          uVar1 << (bVar5 & 0x1f) | uVar2 >> 0x20 - (bVar5 & 0x1f);
              local_1d0[0] = *(uint *)((int)local_1d0 + uVar10 + 0x10) >> (bVar4 & 0x1f) |
                             uVar8 << 0x20 - (bVar4 & 0x1f) |
                             *(uint *)((int)local_170 + iVar3) << (bVar5 & 0x1f);
              local_1e0 = (undefined1  [16])0x0;
              local_1d0[3] = local_24;
              local_1d0[2] = local_324;
              local_1d0[1] = local_318;
              uVar1 = *(uint *)((int)local_1d0 + iVar3) | *(uint *)((int)local_1d0 + iVar3 + 8) |
                      *(uint *)((int)local_1d0 + iVar3 + 4);
              local_31c = ((*(uint *)((int)local_1d0 + iVar3 + 0xc) | uVar1) << (bVar5 & 0x1f) != 0
                          || uVar1 >> 0x20 - (bVar5 & 0x1f) != 0) | local_1d0[0];
              local_1a0[0] = local_40;
              local_1a0[1] = local_3c;
              local_1a0[2] = local_38;
              local_190 = (undefined1  [16])0x0;
              local_1a0[3] = local_34;
              uVar1 = *(uint *)((int)local_1a0 + uVar10 + 8);
              local_2f4 = uVar1 >> (bVar4 & 0x1f) |
                          *(uint *)(local_190 + (uVar10 - 4)) << 0x20 - (bVar4 & 0x1f);
              local_304 = *(uint *)(local_190 + (uVar10 - 4)) >> (bVar4 & 0x1f);
              uVar7 = *(uint *)((int)local_1a0 + uVar10 + 4);
              local_314 = uVar7 >> (bVar4 & 0x1f) | uVar1 << 0x20 - (bVar4 & 0x1f);
              local_40 = *(uint *)((int)local_1a0 + uVar10) >> (bVar4 & 0x1f) |
                         uVar7 << 0x20 - (bVar4 & 0x1f);
            }
            else {
              local_40 = 0;
              local_314 = 0;
              local_2f4 = 0;
              local_304 = 0;
              local_318 = 0;
              local_324 = 0;
              local_24 = 0;
              local_31c = 1;
            }
          }
          local_2fc = 0;
          local_2f0 = 0;
          local_2ec = 0;
          local_300 = 0;
        }
      }
LAB_1002964b:
      bVar14 = local_ec == local_10c;
      bVar13 = !bVar14;
      if (bVar14 == (bool)local_2ac) {
        uVar2 = (local_314 - local_2bc) - (uint)(local_40 < local_308);
        uVar1 = (uint)(local_314 < local_2bc || local_314 - local_2bc < (uint)(local_40 < local_308)
                      );
        uVar8 = (local_2f4 - local_2f8) - uVar1;
        bVar11 = local_31c < local_2fc;
        local_31c = local_31c - local_2fc;
        bVar12 = local_318 < local_2f0;
        local_2f0 = local_318 - local_2f0;
        local_318 = local_2f0 - bVar11;
        uVar7 = (uint)(bVar12 || local_2f0 < bVar11);
        bVar11 = local_324 < local_2ec;
        local_2ec = local_324 - local_2ec;
        local_324 = local_2ec - uVar7;
        uVar7 = (uint)(bVar11 || local_2ec < uVar7);
        local_320 = (local_24 - local_300) - uVar7;
        uVar7 = (uint)(local_24 < local_300 || local_24 - local_300 < uVar7);
        uVar6 = (local_40 - local_308) - uVar7;
        uVar7 = (uint)(local_40 - local_308 < uVar7);
        local_314 = uVar2 - uVar7;
        uVar7 = (uint)(uVar2 < uVar7);
        uVar2 = uVar8 - uVar7;
        uVar1 = ((local_304 - local_2e4) -
                (uint)(local_2f4 < local_2f8 || local_2f4 - local_2f8 < uVar1)) -
                (uint)(uVar8 < uVar7);
        if ((int)uVar1 < 0) {
          bVar13 = local_31c != 0;
          local_31c = -local_31c;
          bVar11 = local_318 != 0;
          uVar7 = -local_318;
          local_318 = uVar7 - bVar13;
          uVar7 = (uint)(bVar11 || uVar7 < bVar13);
          bVar13 = local_324 != 0;
          uVar8 = -local_324;
          local_324 = uVar8 - uVar7;
          uVar7 = (uint)(bVar13 || uVar8 < uVar7);
          bVar13 = local_320 != 0;
          uVar8 = -local_320;
          local_320 = uVar8 - uVar7;
          uVar10 = -(uint)(bVar13 || uVar8 < uVar7);
          bVar13 = uVar10 < uVar6;
          uVar6 = uVar10 - uVar6;
          bVar11 = uVar10 < local_314;
          uVar7 = uVar10 - local_314;
          local_314 = uVar7 - bVar13;
          uVar7 = (uint)(bVar11 || uVar7 < bVar13);
          bVar13 = uVar10 < uVar2;
          uVar8 = uVar10 - uVar2;
          uVar2 = uVar8 - uVar7;
          uVar1 = (uVar10 - uVar1) - (uint)(bVar13 || uVar8 < uVar7);
          bVar13 = bVar14;
        }
        if ((local_314 != 0 || uVar1 != 0) || (uVar6 != 0 || uVar2 != 0)) goto LAB_100297c3;
        if ((local_318 == 0 && local_320 == 0) && (local_31c == 0 && local_324 == 0)) {
          FUN_1003bfe9(local_50);
          FUN_1003b3ee(&local_60);
          in_stack_00000040 = local_54;
          in_stack_0000003c = local_58;
          in_stack_00000034 = local_60;
          in_stack_00000038 = local_5c;
          goto LAB_10028f07;
        }
        uVar1 = 0x1f;
        if (local_320 != 0) {
          for (; local_320 >> uVar1 == 0; uVar1 = uVar1 - 1) {
          }
        }
        uVar7 = 0x1f;
        if (local_324 != 0) {
          for (; local_324 >> uVar7 == 0; uVar7 = uVar7 - 1) {
          }
        }
        uVar7 = uVar7 ^ 0x1f | 0x20;
        if (local_320 != 0) {
          uVar7 = uVar1 ^ 0x1f;
        }
        uVar1 = 0x1f;
        if (local_31c != 0) {
          for (; local_31c >> uVar1 == 0; uVar1 = uVar1 - 1) {
          }
        }
        uVar2 = 0x1f;
        if (local_318 != 0) {
          for (; local_318 >> uVar2 == 0; uVar2 = uVar2 - 1) {
          }
        }
        uVar1 = uVar1 ^ 0x1f | 0x20;
        if (local_318 != 0) {
          uVar1 = uVar2 ^ 0x1f;
        }
        uVar1 = uVar1 | 0x40;
        if (local_324 != 0 || local_320 != 0) {
          uVar1 = uVar7;
        }
        if (uVar1 == 0) {
          local_310 = local_110 + 1;
          local_31c = local_31c & 1 | local_31c >> 1;
          in_stack_00000034 = in_XMM0_Da;
          in_stack_00000038 = in_XMM0_Db;
          in_stack_0000003c = in_XMM0_Dc;
          in_stack_00000040 = in_XMM0_Dd;
          goto joined_r0x10029e7c;
        }
        in_stack_00000034 = 0;
        in_stack_00000038 = 0;
        in_stack_0000003c = 0;
        in_stack_00000040 = 0;
        local_230[0] = local_31c;
        uVar1 = uVar1 - 1;
        local_240 = (undefined1  [16])0x0;
        local_230[2] = local_324;
        local_230[3] = local_320;
        local_230[1] = local_318;
        local_310 = local_110 - uVar1;
        local_31c = *(int *)((int)local_230 + (int)(char)-((byte)(uVar1 >> 3) & 0xc)) <<
                    ((byte)uVar1 & 0x1f);
        if (!bVar13) goto LAB_100299f4;
LAB_100299b6:
        bVar5 = 1;
      }
      else {
        uVar2 = local_314 + local_2bc + (uint)CARRY4(local_40,local_308);
        uVar1 = (uint)(CARRY4(local_314,local_2bc) ||
                      CARRY4(local_314 + local_2bc,(uint)CARRY4(local_40,local_308)));
        uVar8 = local_2f4 + local_2f8 + uVar1;
        bVar14 = CARRY4(local_31c,local_2fc);
        local_31c = local_31c + local_2fc;
        bVar11 = CARRY4(local_318,local_2f0);
        local_2f0 = local_318 + local_2f0;
        local_318 = local_2f0 + bVar14;
        uVar7 = (uint)(bVar11 || CARRY4(local_2f0,(uint)bVar14));
        bVar14 = CARRY4(local_324,local_2ec);
        local_2ec = local_324 + local_2ec;
        local_324 = local_2ec + uVar7;
        uVar7 = (uint)(bVar14 || CARRY4(local_2ec,uVar7));
        local_320 = local_24 + local_300 + uVar7;
        uVar7 = (uint)(CARRY4(local_24,local_300) || CARRY4(local_24 + local_300,uVar7));
        uVar6 = local_40 + local_308 + uVar7;
        uVar7 = (uint)CARRY4(local_40 + local_308,uVar7);
        local_314 = uVar2 + uVar7;
        uVar7 = (uint)CARRY4(uVar2,uVar7);
        uVar2 = uVar8 + uVar7;
        uVar1 = local_304 + local_2e4 +
                (uint)(CARRY4(local_2f4,local_2f8) || CARRY4(local_2f4 + local_2f8,uVar1)) +
                (uint)CARRY4(uVar8,uVar7);
LAB_100297c3:
        uVar7 = 0x1f;
        if (uVar1 != 0) {
          for (; uVar1 >> uVar7 == 0; uVar7 = uVar7 - 1) {
          }
        }
        uVar8 = 0x1f;
        if (uVar2 != 0) {
          for (; uVar2 >> uVar8 == 0; uVar8 = uVar8 - 1) {
          }
        }
        uVar8 = uVar8 ^ 0x1f | 0x20;
        if (uVar1 != 0) {
          uVar8 = uVar7 ^ 0x1f;
        }
        uVar7 = 0x1f;
        if (uVar6 != 0) {
          for (; uVar6 >> uVar7 == 0; uVar7 = uVar7 - 1) {
          }
        }
        uVar10 = 0x3f;
        if (uVar6 != 0) {
          uVar10 = uVar7;
        }
        in_stack_00000034 = 0;
        in_stack_00000038 = 0;
        in_stack_0000003c = 0;
        in_stack_00000040 = 0;
        uVar7 = 0x1f;
        if (local_314 != 0) {
          for (; local_314 >> uVar7 == 0; uVar7 = uVar7 - 1) {
          }
        }
        uVar7 = uVar7 ^ 0x1f;
        if (local_314 == 0) {
          uVar7 = (uVar10 ^ 0x1f) + 0x20;
        }
        local_250[1] = local_314;
        local_250[2] = uVar2;
        local_250[3] = uVar1;
        uVar7 = uVar7 + 0x40;
        if (uVar2 != 0 || uVar1 != 0) {
          uVar7 = uVar8;
        }
        bVar4 = (char)uVar7 - 1;
        local_250[0] = uVar6;
        local_260 = (undefined1  [16])0x0;
        iVar3 = (int)(char)-(bVar4 >> 3 & 0xc);
        local_290 = (undefined1  [16])0x0;
        bVar5 = 1 - (char)uVar7;
        local_2a0[0] = local_31c;
        local_2a0[1] = local_318;
        local_2a0[2] = local_324;
        local_2a0[3] = local_320;
        uVar1 = (uint)(bVar5 >> 3 & 0xc);
        bVar5 = bVar5 & 0x1f;
        local_270[0] = local_31c;
        local_270[1] = local_318;
        local_270[2] = local_324;
        local_280 = (undefined1  [16])0x0;
        local_270[3] = local_320;
        uVar2 = *(uint *)((int)local_270 + iVar3) | *(uint *)((int)local_270 + iVar3 + 8) |
                *(uint *)((int)local_270 + iVar3 + 4);
        local_31c = (uint)((*(uint *)(local_260 + iVar3 + -4) | uVar2) << (bVar4 & 0x1f) != 0 ||
                          uVar2 >> 0x20 - (bVar4 & 0x1f) != 0) |
                    *(uint *)((int)local_2a0 + uVar1) >> bVar5 |
                    *(int *)((int)local_2a0 + uVar1 + 4) << 0x20 - bVar5 |
                    *(int *)((int)local_250 + iVar3) << (bVar4 & 0x1f);
        local_310 = (local_110 - uVar7) + 0x81;
joined_r0x10029e7c:
        if (bVar13) goto LAB_100299b6;
LAB_100299f4:
        bVar5 = 0;
      }
      FUN_1003bb3f((int *)&local_70);
      if ((int)local_310 < -0x407c) {
        if (local_310 == 0xffffbf83) {
          in_stack_00000034 = -(uint)bVar5 & 0xc07e0000 | ~-(uint)bVar5 & 0x407e0000;
          iVar3 = FUN_1003b754(0,0,0,in_stack_00000034,local_70,local_6c,local_68,local_64);
          if (iVar3 == 0) {
            param_1[3] = local_64 & 0x80000000 | 0x10000;
            param_1[2] = 0;
            param_1[1] = 0;
            *param_1 = 0;
            return param_1;
          }
          in_stack_00000038 = in_stack_00000034;
          in_stack_0000003c = in_stack_00000034;
          in_stack_00000040 = in_stack_00000034;
          if ((local_31c & 0x7fff) != 0) {
            FUN_1003bb3f(local_e0);
            FUN_1003b3ee(local_90);
            FUN_1003c6b0(local_a0);
            local_68 = local_98;
            local_64 = local_94;
          }
        }
        else {
          FUN_1003bb3f(local_80);
          local_68 = local_78;
          local_64 = local_74;
        }
      }
      FUN_100254d5(local_68,local_64,local_310);
      goto LAB_10028f07;
    }
    if (local_2b0 == 0x3f8f) goto LAB_10028f07;
    puVar9 = local_b0;
    FUN_1003bfe9(puVar9);
  }
  else {
    FUN_1003bfe9(local_c0);
    puVar9 = local_d0;
    FUN_1003b3ee(puVar9);
  }
  in_stack_00000040 = puVar9[3];
  in_stack_0000003c = puVar9[2];
  in_stack_00000034 = *puVar9;
  in_stack_00000038 = puVar9[1];
LAB_10028f07:
  param_1[3] = in_stack_00000040;
  param_1[2] = in_stack_0000003c;
  param_1[1] = in_stack_00000038;
  *param_1 = in_stack_00000034;
  return param_1;
}



/* ===== 10029eef  FUN_10029eef  size=84 ===== */

void __cdecl FUN_10029eef(ushort param_1,ushort param_2)

{
  FUN_1003b7be(param_2);
  FUN_1003b7be(param_1);
  return;
}



/* ===== 10029f43  FUN_10029f43  size=327 ===== */

int __cdecl FUN_10029f43(ushort param_1,ushort param_2)

{
  byte bVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  ushort uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  
  if (((~(uint)param_1 & 0x7c00) == 0) || ((-(uint)param_2 & 0x7c00) == 0)) {
    fVar10 = FUN_1003b7be(param_1);
    fVar11 = FUN_1003b7be(param_2);
    uVar12 = SUB42((float)fVar10 * (float)fVar11,0);
    FUN_1003c725();
    FUN_1003b7be(uVar12);
    iVar3 = FUN_1003c725();
  }
  else {
    iVar3 = 0x7fff;
    uVar9 = param_1 & 0x7fff;
    uVar7 = param_2 & 0x7fff;
    if ((ushort)uVar7 <= (ushort)uVar9) {
      uVar13 = FUN_100250e7(uVar7);
      uVar7 = (uint)((ulonglong)uVar13 >> 0x20);
      if ((ushort)uVar13 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar14 = FUN_100250e7(uVar9);
      uVar9 = (uint)uVar14 & 0xffff;
      uVar8 = (int)((ulonglong)uVar14 >> 0x20) - uVar7;
      bVar6 = (byte)uVar8;
      bVar1 = bVar6 & 0x1f;
      uVar4 = uVar9 << (bVar6 & 0x1f);
      uVar5 = uVar4;
      uVar9 = 0 << bVar1 | uVar9 >> 0x20 - bVar1;
      if ((uVar8 & 0x20) != 0) {
        uVar5 = 0;
        uVar9 = uVar4;
      }
      lVar15 = FUN_1003c88f(uVar5,uVar9,(uint)(ushort)uVar13,0);
      iVar3 = (int)lVar15;
      if (lVar15 != 0) {
        uVar12 = 0xf;
        if ((ushort)lVar15 != 0) {
          for (; (ushort)((ushort)lVar15 >> uVar12) == 0; uVar12 = uVar12 - 1) {
          }
        }
        uVar9 = 10 - uVar12;
        if (uVar7 < 10 - uVar12) {
          uVar9 = uVar7;
        }
        iVar3 = iVar3 << ((byte)uVar9 & 0xf);
      }
    }
  }
  return iVar3;
}



/* ===== 1002a0a7  FUN_1002a0a7  size=348 ===== */

void __cdecl FUN_1002a0a7(ushort param_1)

{
  uint uVar1;
  uint uVar2;
  float10 fVar3;
  short sVar4;
  
  if ((ushort)(param_1 + 0x8400) < 0x8800) {
    fVar3 = FUN_1003b7be(param_1);
    if ((float)fVar3 == 0.0) {
      return;
    }
    if (param_1 == 0x7c00) {
      return;
    }
    if (0x7c00 < param_1) {
      return;
    }
    fVar3 = FUN_1003b7be(param_1);
    sVar4 = SUB42((float)fVar3 * 1024.0,0);
    FUN_1003c725();
    param_1 = sVar4 + 0xd800;
  }
  uVar2 = (param_1 & 0x7ff) << 4;
  if ((param_1 >> 10 & 1) == 0) {
    uVar2 = (uint)param_1 << 5 | 0xffff8000;
  }
  uVar1 = FUN_1002510f((uint)*(ushort *)(&DAT_100503b8 + (param_1 >> 4 & 0x7f) * 2),uVar2,0,0);
  uVar1 = FUN_1002510f(uVar1,uVar2,0,0);
  FUN_1002510f(uVar1,uVar2,2,1);
  return;
}



/* ===== 1002a203  FUN_1002a203  size=476 ===== */

void __cdecl FUN_1002a203(uint *param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint local_74;
  uint local_70;
  uint local_60 [12];
  undefined1 local_30 [16];
  
  local_70 = in_stack_0000001c;
  local_74 = in_stack_00000018;
  uVar4 = in_stack_00000020 >> 0x10 & 0x7fff;
  if (uVar4 < 0x406f) {
    if (uVar4 < 0x3fff) {
      if ((int)in_stack_00000020 < 0) {
        in_stack_00000020 = 0x80000000;
        in_stack_00000014 = 0;
        local_74 = 0;
        local_70 = 0;
      }
      else if ((in_stack_00000018 != 0 || in_stack_00000020 != 0) ||
               (in_stack_00000014 != 0 || in_stack_0000001c != 0)) {
        in_stack_00000020 = 0x3fff0000;
        local_70 = 0;
        in_stack_00000014 = 0;
        local_74 = 0;
      }
    }
    else {
      uVar4 = uVar4 - 0x3fff;
      local_30 = (undefined1  [16])0x0;
      local_60[8] = 0xffffffff;
      local_60[9] = 0xffffffff;
      local_60[10] = 0xffffffff;
      local_60[0xb] = 0xffff;
      uVar8 = (uint)((byte)(uVar4 >> 3) & 0xc);
      uVar5 = *(uint *)((int)local_60 + uVar8 + 0x24);
      uVar10 = *(uint *)((int)local_60 + uVar8 + 0x28);
      bVar3 = (byte)uVar4;
      uVar9 = uVar5 >> (bVar3 & 0x1f) | uVar10 << 0x20 - (bVar3 & 0x1f);
      uVar6 = *(uint *)((int)local_60 + uVar8 + 0x20) >> (bVar3 & 0x1f) |
              uVar5 << 0x20 - (bVar3 & 0x1f);
      uVar5 = uVar10 >> (bVar3 & 0x1f) | *(uint *)(local_30 + (uVar8 - 4)) << 0x20 - (bVar3 & 0x1f);
      uVar10 = *(uint *)(local_30 + (uVar8 - 4)) >> (bVar3 & 0x1f);
      if (((uVar10 & in_stack_00000020) != 0 || (uVar9 & in_stack_00000018) != 0) ||
          ((uVar6 & in_stack_00000014) != 0 || (uVar5 & in_stack_0000001c) != 0)) {
        if ((int)in_stack_00000020 < 0) {
          uVar10 = 0;
          uVar5 = 0;
          uVar9 = 0;
          uVar6 = 0;
        }
        uVar2 = (uint)(CARRY4(uVar9,in_stack_00000018) ||
                      CARRY4(uVar9 + in_stack_00000018,(uint)CARRY4(uVar6,in_stack_00000014)));
        local_60[4] = 0xffffffff;
        local_60[5] = 0xffffffff;
        local_60[6] = 0xffffffff;
        local_60[7] = 0xffffffff;
        local_60[0] = 0;
        local_60[1] = 0;
        local_60[2] = 0;
        local_60[3] = 0xffff0000;
        uVar7 = (uint)((byte)(uVar4 >> 3) & 0xc);
        uVar4 = *(uint *)((int)local_60 + uVar7 + 8);
        uVar8 = *(uint *)((int)local_60 + uVar7 + 4);
        local_74 = (uVar8 >> (bVar3 & 0x1f) | uVar4 << 0x20 - (bVar3 & 0x1f)) &
                   uVar9 + in_stack_00000018 + (uint)CARRY4(uVar6,in_stack_00000014);
        iVar1 = *(int *)((int)local_60 + uVar7 + 0xc);
        local_70 = (uVar4 >> (bVar3 & 0x1f) | iVar1 << 0x20 - (bVar3 & 0x1f)) &
                   uVar5 + in_stack_0000001c + uVar2;
        in_stack_00000014 =
             (*(uint *)((int)local_60 + uVar7) >> (bVar3 & 0x1f) | uVar8 << 0x20 - (bVar3 & 0x1f)) &
             uVar6 + in_stack_00000014;
        in_stack_00000020 =
             iVar1 >> (bVar3 & 0x1f) &
             uVar10 + in_stack_00000020 +
             (uint)(CARRY4(uVar5,in_stack_0000001c) || CARRY4(uVar5 + in_stack_0000001c,uVar2));
      }
    }
  }
  *param_1 = in_stack_00000014;
  param_1[1] = local_74;
  param_1[2] = local_70;
  param_1[3] = in_stack_00000020;
  return;
}



/* ===== 1002a3df  FUN_1002a3df  size=46 ===== */

void __cdecl FUN_1002a3df(undefined4 *param_1)

{
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  uint in_stack_00000020;
  
  param_1[3] = in_stack_00000020 & 0x7fffffff;
  param_1[2] = in_stack_0000001c;
  param_1[1] = in_stack_00000018;
  *param_1 = in_stack_00000014;
  return;
}



/* ===== 1002a40d  FUN_1002a40d  size=159 ===== */

void __cdecl FUN_1002a40d(uint *param_1)

{
  int iVar1;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar1 = FUN_1003bded(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                       in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  FUN_1003c6b0(&local_30);
  iVar1 = -(uint)(iVar1 < 1);
  *param_1 = ~-(uint)(iVar1 < 0) & local_30;
  param_1[1] = ~-(uint)(iVar1 < 0) & uStack_2c;
  param_1[2] = ~-(uint)(iVar1 < 0) & uStack_28;
  param_1[3] = ~-(uint)(iVar1 < SUB124(SUB1612((undefined1  [16])0x0,4),8)) & uStack_24;
  return;
}



/* ===== 1002a4ac  FUN_1002a4ac  size=138 ===== */

void __cdecl FUN_1002a4ac(ushort param_1)

{
  ushort uVar1;
  
  uVar1 = param_1 >> 10 & 0x1f;
  if ((uVar1 < 0x19) && (uVar1 < 0xf)) {
    FUN_1003b7be(param_1);
  }
  return;
}



/* ===== 1002a536  FUN_1002a536  size=142 ===== */

void __cdecl FUN_1002a536(uint *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  bVar1 = FUN_1003c9ad(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                       in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  iVar2 = FUN_1003be95(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                       in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  if (iVar2 < 0) {
    in_stack_00000014 = in_stack_00000024;
    in_stack_0000001c = in_stack_0000002c;
    in_stack_00000018 = in_stack_00000028;
    in_stack_00000020 = in_stack_00000030;
  }
  if (CONCAT31(extraout_var,bVar1) != 0) {
    in_stack_00000018 = in_stack_00000028;
    in_stack_00000020 = in_stack_00000030;
    in_stack_0000001c = in_stack_0000002c;
    in_stack_00000014 = in_stack_00000024;
  }
  param_1[3] = in_stack_00000020;
  param_1[2] = in_stack_0000001c;
  param_1[1] = in_stack_00000018;
  *param_1 = in_stack_00000014;
  return;
}



/* ===== 1002a5c4  FUN_1002a5c4  size=87 ===== */

float10 __cdecl FUN_1002a5c4(double param_1,double param_2)

{
  if (!NAN(param_1)) {
    if (NAN(param_2)) goto LAB_1002a60d;
    if (param_1 <= param_2) {
      if ((param_2 != -0.0) || ((longlong)param_1 < 0)) goto LAB_1002a60d;
    }
  }
  param_2 = param_1;
LAB_1002a60d:
  return (float10)param_2;
}



/* ===== 1002a61b  FUN_1002a61b  size=142 ===== */

void __cdecl FUN_1002a61b(uint *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  bVar1 = FUN_1003c9ad(in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030,
                       in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  iVar2 = FUN_1003be95(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                       in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  if (iVar2 < 0) {
    in_stack_00000024 = in_stack_00000014;
    in_stack_0000002c = in_stack_0000001c;
    in_stack_00000028 = in_stack_00000018;
    in_stack_00000030 = in_stack_00000020;
  }
  if (CONCAT31(extraout_var,bVar1) != 0) {
    in_stack_00000028 = in_stack_00000018;
    in_stack_00000030 = in_stack_00000020;
    in_stack_0000002c = in_stack_0000001c;
    in_stack_00000024 = in_stack_00000014;
  }
  param_1[3] = in_stack_00000030;
  param_1[2] = in_stack_0000002c;
  param_1[1] = in_stack_00000028;
  *param_1 = in_stack_00000024;
  return;
}



/* ===== 1002a6a9  FUN_1002a6a9  size=87 ===== */

float10 __cdecl FUN_1002a6a9(double param_1,double param_2)

{
  if (!NAN(param_1)) {
    if (NAN(param_2)) goto LAB_1002a6f2;
    if (param_2 <= param_1) {
      if ((param_1 != -0.0) || ((longlong)param_2 < 0)) goto LAB_1002a6f2;
    }
  }
  param_2 = param_1;
LAB_1002a6f2:
  return (float10)param_2;
}



/* ===== 1002a700  FUN_1002a700  size=4113 ===== */

/* WARNING: Removing unreachable block (ram,0x1002b6d9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_1002a700(uint *param_1)

{
  bool bVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint local_208;
  uint local_204;
  uint local_200;
  int local_1fc;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1dc;
  int local_1d8;
  uint local_1d0;
  uint local_1c8;
  int local_1c4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  uint local_18c;
  uint local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_150 [16];
  undefined1 local_110 [16];
  uint local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  uint local_d0 [17];
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80 [19];
  uint uStack_34;
  undefined4 local_30 [8];
  
  uVar10 = in_stack_00000030 & 0x7fffffff;
  local_1e8 = in_stack_0000001c;
  if (((~in_stack_00000020 & 0x7fff0000) == 0) ||
     ((-(uint)(in_stack_0000002c != 0 ||
              -in_stack_0000002c <
              (uint)(in_stack_00000028 != 0 || -in_stack_00000028 < (uint)(in_stack_00000024 != 0)))
       - uVar10 & 0x7fff0000) == 0)) {
    FUN_1003bfe9(local_30);
    FUN_1003b673(local_80 + 0x10);
    goto LAB_1002b6de;
  }
  uVar21 = in_stack_00000020 & 0x7fffffff;
  local_80[0x10] = in_stack_00000014;
  local_80[0x11] = in_stack_00000018;
  local_80[0x12] = in_stack_0000001c;
  uStack_34 = in_stack_00000020;
  if (uVar21 < uVar10 ||
      uVar21 - uVar10 <
      (uint)(in_stack_0000001c < in_stack_0000002c ||
            in_stack_0000001c - in_stack_0000002c <
            (uint)(in_stack_00000018 < in_stack_00000028 ||
                  in_stack_00000018 - in_stack_00000028 <
                  (uint)(in_stack_00000014 < in_stack_00000024)))) goto LAB_1002b6de;
  uVar23 = uVar21 - 0x10000;
  if (uVar21 < 0x10000) {
    uVar23 = 0;
  }
  uVar21 = uVar21 - (uVar23 & 0x7fff0000);
  uVar15 = uVar10 - 0x10000;
  if (uVar10 < 0x10000) {
    uVar15 = 0;
  }
  uVar24 = uVar10 - (uVar15 & 0x7fff0000);
  uVar25 = uVar24 * 2 | in_stack_0000002c >> 0x1f;
  local_164 = in_stack_0000002c << 1 | in_stack_00000028 >> 0x1f;
  local_168 = in_stack_00000028 << 1 | in_stack_00000024 >> 0x1f;
  local_16c = in_stack_00000024 * 2;
  local_1ec = in_stack_00000018;
  if (uVar25 <= uVar21 &&
      (uint)(in_stack_0000001c < local_164 ||
            in_stack_0000001c - local_164 <
            (uint)(in_stack_00000018 < local_168 ||
                  in_stack_00000018 - local_168 < (uint)(in_stack_00000014 < local_16c))) <=
      uVar21 - uVar25) {
    if ((uVar10 == (uVar15 & 0x7fff0000) && in_stack_00000028 == 0) &&
        (in_stack_00000024 == 0 && in_stack_0000002c == 0)) goto LAB_1002b6ed;
    bVar31 = in_stack_00000024 == 0;
    bVar32 = in_stack_0000002c == 0;
    bVar3 = in_stack_00000028 == 0;
    bVar4 = uVar24 == 0;
    bVar7 = in_stack_00000018 == 0;
    bVar8 = uVar21 == 0;
    bVar5 = in_stack_00000014 == 0;
    bVar6 = in_stack_0000001c == 0;
    uVar10 = 0x1f;
    if (uVar24 != 0) {
      for (; uVar24 >> uVar10 == 0; uVar10 = uVar10 - 1) {
      }
    }
    uVar12 = 0x1f;
    if (in_stack_0000002c != 0) {
      for (; in_stack_0000002c >> uVar12 == 0; uVar12 = uVar12 - 1) {
      }
    }
    uVar12 = uVar12 ^ 0x1f | 0x20;
    if (uVar24 != 0) {
      uVar12 = uVar10 ^ 0x1f;
    }
    uVar10 = 0x1f;
    if (in_stack_00000024 != 0) {
      for (; in_stack_00000024 >> uVar10 == 0; uVar10 = uVar10 - 1) {
      }
    }
    uVar11 = 0x1f;
    if (in_stack_00000028 != 0) {
      for (; in_stack_00000028 >> uVar11 == 0; uVar11 = uVar11 - 1) {
      }
    }
    uVar10 = uVar10 ^ 0x1f | 0x20;
    if (in_stack_00000028 != 0) {
      uVar10 = uVar11 ^ 0x1f;
    }
    uVar10 = uVar10 | 0x40;
    if (in_stack_0000002c != 0 || uVar24 != 0) {
      uVar10 = uVar12;
    }
    uVar12 = 0x1f;
    if (in_stack_0000001c != 0) {
      for (; in_stack_0000001c >> uVar12 == 0; uVar12 = uVar12 - 1) {
      }
    }
    uVar11 = 0x1f;
    if (uVar21 != 0) {
      for (; uVar21 >> uVar11 == 0; uVar11 = uVar11 - 1) {
      }
    }
    uVar12 = uVar12 ^ 0x1f | 0x20;
    if (uVar21 != 0) {
      uVar12 = uVar11 ^ 0x1f;
    }
    uVar11 = 0x1f;
    if (in_stack_00000014 != 0) {
      for (; in_stack_00000014 >> uVar11 == 0; uVar11 = uVar11 - 1) {
      }
    }
    uVar27 = 0x1f;
    if (in_stack_00000018 != 0) {
      for (; in_stack_00000018 >> uVar27 == 0; uVar27 = uVar27 - 1) {
      }
    }
    uVar11 = uVar11 ^ 0x1f | 0x20;
    if (in_stack_00000018 != 0) {
      uVar11 = uVar27 ^ 0x1f;
    }
    uVar11 = uVar11 | 0x40;
    if (in_stack_0000001c != 0 || uVar21 != 0) {
      uVar11 = uVar12;
    }
    uVar28 = uVar10 - uVar11;
    uVar10 = (uint)(uVar10 < uVar11);
    uVar11 = -uVar10;
    uVar12 = (uint)(uVar10 != 0);
    uVar27 = -uVar12;
    uVar22 = -(uint)(uVar12 != 0);
    bVar30 = uVar22 != 0;
    bVar1 = (uint)(uVar12 != 0) <
            (uint)(uVar27 != 0 || uVar12 < (uVar11 != 0 || uVar10 < (0x7f < uVar28)));
    local_200 = in_stack_00000018;
    uVar10 = in_stack_0000001c;
    local_1f8 = uVar21;
    if ((bVar30 || bVar1) ||
        ((bVar7 && bVar8) && (bVar5 && bVar6) || (bVar31 && bVar32) && (bVar3 && bVar4))) {
      local_1f8 = 0;
      uVar10 = 0;
      local_200 = 0;
    }
    local_208 = 0;
    if ((!bVar30 && !bVar1) &&
        (((!bVar7 || !bVar8) || (!bVar5 || !bVar6)) && ((!bVar31 || !bVar32) || (!bVar3 || !bVar4)))
       ) {
      local_208 = in_stack_00000014;
    }
    if (((!bVar30 && !bVar1) &&
         (((!bVar7 || !bVar8) || (!bVar5 || !bVar6)) && ((!bVar31 || !bVar32) || (!bVar3 || !bVar4))
         )) && ((uVar11 != 0 || uVar22 != 0) || (uVar28 != 0x7f || uVar27 != 0))) {
      local_80[8] = 0;
      local_80[9] = 0;
      local_80[10] = 0;
      local_80[0xb] = 0;
      local_80[0xf] = uVar21;
      bVar13 = (byte)uVar28 ^ 0x7f;
      iVar19 = (int)(char)-(bVar13 >> 3 & 0xc);
      uVar10 = *(uint *)((int)local_80 + iVar19 + 0x38);
      uVar17 = *(int *)((int)local_80 + iVar19 + 0x3c) << (bVar13 & 0x1f) |
               uVar10 >> 0x20 - (bVar13 & 0x1f);
      local_1f0 = *(uint *)((int)local_80 + iVar19 + 0x30);
      uVar12 = *(uint *)((int)local_80 + iVar19 + 0x34);
      uVar29 = uVar10 << (bVar13 & 0x1f) | uVar12 >> 0x20 - (bVar13 & 0x1f);
      uVar12 = uVar12 << (bVar13 & 0x1f) | local_1f0 >> 0x20 - (bVar13 & 0x1f);
      local_1f0 = local_1f0 << (bVar13 & 0x1f);
      local_1f4 = uVar28 + 1;
      iVar19 = uVar11 + (0xfffffffe < uVar28);
      uVar10 = (uint)CARRY4(uVar11,(uint)(0xfffffffe < uVar28));
      local_1d8 = uVar27 + uVar10;
      uVar10 = (uint)CARRY4(uVar27,uVar10);
      local_1c4 = uVar22 + uVar10;
      if (CARRY4(uVar22,uVar10)) {
        local_1d0 = 0;
      }
      else {
        local_80[4] = 0;
        local_80[5] = 0;
        local_80[6] = 0;
        local_80[7] = 0;
        local_80[3] = uVar21;
        uVar27 = (uint)((byte)(local_1f4 >> 3) & 0xc);
        uVar10 = *(uint *)((int)local_80 + uVar27 + 8);
        local_204 = *(uint *)((int)local_80 + uVar27 + 0xc);
        bVar13 = (byte)local_1f4;
        local_208 = uVar10 >> (bVar13 & 0x1f) | local_204 << 0x20 - (bVar13 & 0x1f);
        local_204 = local_204 >> (bVar13 & 0x1f);
        uVar11 = *(uint *)((int)local_80 + uVar27 + 4);
        local_1d0 = 0;
        local_1dc = uVar11 >> (bVar13 & 0x1f) | uVar10 << 0x20 - (bVar13 & 0x1f);
        local_1c8 = *(uint *)((int)local_80 + uVar27) >> (bVar13 & 0x1f) |
                    uVar11 << 0x20 - (bVar13 & 0x1f);
        uVar11 = (in_stack_00000028 - 1) + (uint)(in_stack_00000024 != 0);
        uVar10 = (uint)(in_stack_00000028 != 0 ||
                       CARRY4(in_stack_00000028 - 1,(uint)(in_stack_00000024 != 0)));
        uVar27 = (in_stack_0000002c - 1) + uVar10;
        do {
          uVar22 = local_204 << 1 | local_208 >> 0x1f;
          uVar18 = local_208 << 1 | local_1dc >> 0x1f;
          uVar26 = local_1dc << 1 | local_1c8 >> 0x1f;
          uVar28 = local_1c8 << 1 | uVar17 >> 0x1f;
          uVar17 = uVar17 << 1 | uVar29 >> 0x1f;
          uVar29 = uVar29 << 1 | uVar12 >> 0x1f;
          uVar12 = uVar12 << 1 | local_1f0 >> 0x1f;
          local_1f0 = local_1f0 * 2 | local_1d0;
          uVar16 = (int)((((uVar24 - 1) +
                          (uint)(in_stack_0000002c != 0 || CARRY4(in_stack_0000002c - 1,uVar10))) -
                         uVar22) -
                        (uint)(uVar27 < uVar18 ||
                              uVar27 - uVar18 <
                              (uint)(uVar11 < uVar26 ||
                                    uVar11 - uVar26 < (uint)(in_stack_00000024 - 1 < uVar28)))) >>
                   0x1f;
          local_1d0 = uVar16 & 1;
          local_1c8 = uVar28 - (uVar16 & in_stack_00000024);
          uVar28 = (uint)(uVar28 < (uVar16 & in_stack_00000024));
          uVar20 = uVar26 - (uVar16 & in_stack_00000028);
          local_1dc = uVar20 - uVar28;
          uVar28 = (uint)(uVar26 < (uVar16 & in_stack_00000028) || uVar20 < uVar28);
          uVar20 = uVar18 - (uVar16 & in_stack_0000002c);
          local_208 = uVar20 - uVar28;
          local_204 = (uVar22 - (uVar16 & uVar24)) -
                      (uint)(uVar18 < (uVar16 & in_stack_0000002c) || uVar20 < uVar28);
          bVar31 = local_1f4 != 0;
          local_1f4 = local_1f4 - 1;
          bVar32 = iVar19 != 0;
          uVar22 = iVar19 - 1;
          iVar19 = uVar22 + bVar31;
          uVar22 = (uint)(bVar32 || CARRY4(uVar22,(uint)bVar31));
          bVar31 = local_1d8 != 0;
          uVar28 = local_1d8 - 1;
          local_1d8 = uVar28 + uVar22;
          local_1c4 = local_1c4 + -1 + (uint)(bVar31 || CARRY4(uVar28,uVar22));
        } while ((local_1f4 != 0 || local_1d8 != 0) || (iVar19 != 0 || local_1c4 != 0));
      }
      local_1f8 = uVar17 << 1 | uVar29 >> 0x1f;
      uVar10 = uVar29 << 1 | uVar12 >> 0x1f;
      local_200 = uVar12 << 1 | local_1f0 >> 0x1f;
      local_208 = local_1d0 + local_1f0 * 2;
    }
    uVar27 = (uint)((ulonglong)uVar10 * (ulonglong)in_stack_00000024);
    uVar22 = (uint)((ulonglong)local_208 * (ulonglong)in_stack_0000002c);
    uVar28 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)local_208);
    lVar9 = (ulonglong)in_stack_00000028 * (ulonglong)local_208 +
            ((ulonglong)in_stack_00000024 * (ulonglong)local_208 >> 0x20);
    uVar11 = (uint)lVar9;
    uVar29 = (uint)((ulonglong)lVar9 >> 0x20);
    uVar17 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)local_200 >> 0x20);
    uVar12 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)local_200);
    uVar20 = uVar12 + uVar11;
    uVar12 = (uint)CARRY4(uVar12,uVar11);
    uVar11 = uVar17 + uVar29;
    lVar9 = (ulonglong)in_stack_00000028 * (ulonglong)local_200 +
            (ulonglong)CONCAT14(CARRY4(uVar17,uVar29) || CARRY4(uVar11,uVar12),uVar11 + uVar12) +
            CONCAT44(local_200 * in_stack_0000002c +
                     local_208 * uVar24 +
                     (int)((ulonglong)local_208 * (ulonglong)in_stack_0000002c >> 0x20) +
                     local_1f8 * in_stack_00000024 +
                     (int)((ulonglong)uVar10 * (ulonglong)in_stack_00000024 >> 0x20) +
                     uVar10 * in_stack_00000028 + (uint)CARRY4(uVar22,uVar27),uVar22 + uVar27);
    uVar11 = (uint)lVar9;
    bVar31 = in_stack_00000014 < uVar28;
    in_stack_00000014 = in_stack_00000014 - uVar28;
    uVar10 = (uint)bVar31;
    uVar12 = in_stack_00000018 - uVar20;
    local_1ec = uVar12 - uVar10;
    uVar10 = (uint)(in_stack_00000018 < uVar20 || uVar12 < uVar10);
    uVar12 = in_stack_0000001c - uVar11;
    local_1e8 = uVar12 - uVar10;
    uVar21 = (uVar21 - (int)((ulonglong)lVar9 >> 0x20)) -
             (uint)(in_stack_0000001c < uVar11 || uVar12 < uVar10);
  }
  uVar15 = uVar15 >> 0x10;
  local_204 = (uVar23 >> 0x10) - uVar15;
  bVar13 = (byte)local_204;
  if (local_204 < 0x80) {
    local_d0[0x10] = in_stack_00000014;
    local_d0[0xc] = 0;
    local_d0[0xd] = 0;
    local_d0[0xe] = 0;
    local_d0[0xf] = 0;
    local_8c = local_1ec;
    local_84 = uVar21;
    local_88 = local_1e8;
    bVar14 = bVar13 ^ 0x7f;
    local_d0[8] = 0;
    local_d0[9] = 0;
    local_d0[10] = 0;
    local_d0[0xb] = 0;
    local_d0[4] = in_stack_00000014;
    local_d0[5] = local_1ec;
    local_d0[7] = uVar21;
    local_d0[6] = local_1e8;
    uVar11 = (uint)(bVar14 >> 3 & 0xc);
    uVar10 = *(uint *)((int)local_d0 + uVar11 + 0x14);
    uVar23 = *(uint *)((int)local_d0 + uVar11 + 0x18);
    uVar12 = *(uint *)((int)local_d0 + uVar11 + 0x1c);
    uVar27 = uVar10 >> (bVar14 & 0x1f) | uVar23 << 0x20 - (bVar14 & 0x1f);
    uVar23 = uVar23 >> (bVar14 & 0x1f) | uVar12 << 0x20 - (bVar14 & 0x1f);
    uVar12 = uVar12 >> (bVar14 & 0x1f);
    FUN_1003ae33(&local_1a0,
                 (*(uint *)((int)local_d0 + uVar11 + 0x10) >> (bVar14 & 0x1f) |
                 uVar10 << 0x20 - (bVar14 & 0x1f)) >> 1 | uVar27 << 0x1f,
                 uVar23 << 0x1f | uVar27 >> 1,uVar23 >> 1 | uVar12 << 0x1f,uVar12 >> 1);
    if ((local_1a0 & 1) == 0) goto LAB_1002aeb6;
    local_208 = local_17c;
    goto LAB_1002b5e4;
  }
LAB_1002aeb6:
  if ((0x3fffffff < uVar24) ||
     (uVar25 <= uVar21 &&
      (uint)(local_1e8 < local_164 ||
            local_1e8 - local_164 <
            (uint)(local_1ec < local_168 ||
                  local_1ec - local_168 < (uint)(in_stack_00000014 < local_16c))) <= uVar21 - uVar25
     )) goto LAB_1002b6ed;
  local_208 = (in_stack_00000028 - 1) + (uint)(in_stack_00000024 != 0);
  uVar10 = (uint)(in_stack_00000028 != 0 ||
                 CARRY4(in_stack_00000028 - 1,(uint)(in_stack_00000024 != 0)));
  local_178 = (in_stack_0000002c - 1) + uVar10;
  local_174 = (uVar24 - 1) + (uint)(in_stack_0000002c != 0 || CARRY4(in_stack_0000002c - 1,uVar10));
  if (((in_stack_0000002c & local_178) == 0 && (in_stack_00000024 & in_stack_00000024 - 1) == 0) &&
      ((uVar24 & local_174) == 0 && (in_stack_00000028 & local_208) == 0)) {
    if (local_204 < 0x80) {
      local_150[8] = in_stack_00000014;
      local_150[9] = local_1ec;
      local_150[10] = local_1e8;
      local_150[4] = 0;
      local_150[5] = 0;
      local_150[6] = 0;
      local_150[7] = 0;
      local_150[0xb] = uVar21;
      iVar19 = (int)(char)-((byte)(local_204 >> 3) & 0xc);
      uVar10 = *(uint *)((int)local_150 + iVar19 + 0x28);
      uVar21 = *(uint *)((int)local_150 + iVar19 + 0x24);
      uVar23 = *(uint *)((int)local_150 + iVar19 + 0x20);
      local_174 = (*(int *)((int)local_150 + iVar19 + 0x2c) << (bVar13 & 0x1f) |
                  uVar10 >> 0x20 - (bVar13 & 0x1f)) & local_174;
      local_178 = (uVar10 << (bVar13 & 0x1f) | uVar21 >> 0x20 - (bVar13 & 0x1f)) & local_178;
      local_208 = (uVar21 << (bVar13 & 0x1f) | uVar23 >> 0x20 - (bVar13 & 0x1f)) & local_208;
      local_180 = uVar23 << (bVar13 & 0x1f) & in_stack_00000024 - 1;
      goto LAB_1002b5e4;
    }
  }
  else {
    uVar10 = 0x1f;
    if (in_stack_0000002c != 0) {
      for (; in_stack_0000002c >> uVar10 == 0; uVar10 = uVar10 - 1) {
      }
    }
    uVar23 = 0x1f;
    if (uVar24 != 0) {
      for (; uVar24 >> uVar23 == 0; uVar23 = uVar23 - 1) {
      }
    }
    uVar10 = uVar10 ^ 0x1f | 0x20;
    if (uVar24 != 0) {
      uVar10 = uVar23 ^ 0x1f;
    }
    uVar23 = 0x1f;
    if (in_stack_00000024 != 0) {
      for (; in_stack_00000024 >> uVar23 == 0; uVar23 = uVar23 - 1) {
      }
    }
    uVar25 = 0x3f;
    if (in_stack_00000024 != 0) {
      uVar25 = uVar23;
    }
    uVar23 = 0x1f;
    if (in_stack_00000028 != 0) {
      for (; in_stack_00000028 >> uVar23 == 0; uVar23 = uVar23 - 1) {
      }
    }
    uVar23 = uVar23 ^ 0x1f;
    if (in_stack_00000028 == 0) {
      uVar23 = (uVar25 ^ 0x1f) + 0x20;
    }
    uVar23 = uVar23 + 0x40;
    if (in_stack_0000002c != 0 || uVar24 != 0) {
      uVar23 = uVar10;
    }
    uVar10 = uVar23 - 2;
    local_e0 = 0;
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_d4 = 0;
    local_d0[3] = uVar24;
    iVar19 = (int)(char)-((byte)(uVar10 >> 3) & 0xc);
    uVar24 = *(uint *)((int)local_d0 + iVar19 + 8);
    uVar25 = *(uint *)((int)local_d0 + iVar19 + 4);
    bVar13 = (byte)uVar10;
    uVar12 = *(int *)((int)local_d0 + iVar19 + 0xc) << (bVar13 & 0x1f) |
             uVar24 >> 0x20 - (bVar13 & 0x1f);
    uVar24 = uVar24 << (bVar13 & 0x1f) | uVar25 >> 0x20 - (bVar13 & 0x1f);
    uVar25 = uVar25 << (bVar13 & 0x1f) | *(uint *)((int)local_d0 + iVar19) >> 0x20 - (bVar13 & 0x1f)
    ;
    uVar11 = *(uint *)((int)local_d0 + iVar19) << (bVar13 & 0x1f);
    if ((uVar12 < 0x20000001 &&
         (uint)(uVar24 != 0 || -uVar24 < (uint)(uVar25 != 0 || -uVar25 < (uint)(uVar11 != 0))) <=
         0x20000000 - uVar12) || (0x3fffffff < uVar12)) {
LAB_1002b6ed:
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar22 = uVar12 << 1 | uVar24 >> 0x1f;
    uVar27 = uVar24 << 1 | uVar25 >> 0x1f;
    uVar28 = uVar25 << 1 | uVar11 >> 0x1f;
    if ((uVar22 <= uVar21 &&
         (uint)(local_1e8 < uVar27 ||
               local_1e8 - uVar27 <
               (uint)(local_1ec < uVar28 ||
                     local_1ec - uVar28 < (uint)(in_stack_00000014 < uVar11 * 2))) <=
         uVar21 - uVar22) ||
       (uVar29 = (uint)(uVar11 * 2 != 0), uVar17 = (uint)(uVar28 != 0 || -uVar28 < uVar29),
       FUN_1003ae33(&local_1a0,uVar11 * -2,-uVar28 - uVar29,-uVar27 - uVar17,
                    (-0x80000000 - uVar22) - (uint)(uVar27 != 0 || -uVar27 < uVar17)),
       (local_1a0 & 1) == 0)) goto LAB_1002b6ed;
    uVar29 = local_1e8 << 1 | local_1ec >> 0x1f;
    uVar28 = local_1ec << 1 | in_stack_00000014 >> 0x1f;
    FUN_10038570((int *)&local_1a0);
    local_208 = in_stack_00000014 * 2 + local_1a0;
    uVar27 = (uint)CARRY4(in_stack_00000014 * 2,local_1a0);
    uVar22 = uVar28 + local_19c;
    local_fc = uVar22 + uVar27;
    uVar27 = (uint)(CARRY4(uVar28,local_19c) || CARRY4(uVar22,uVar27));
    uVar22 = uVar29 + local_198;
    local_f8 = uVar22 + uVar27;
    local_1fc = (uVar21 << 1 | local_1e8 >> 0x1f) + local_194 +
                (uint)(CARRY4(uVar29,local_198) || CARRY4(uVar22,uVar27));
    for (local_204 = (uVar23 - 2) + local_204; uVar22 = local_184, uVar27 = local_188,
        uVar23 = local_18c, uVar21 = local_190, 0x7e < local_204; local_204 = local_204 - 0x7f) {
      FUN_10038570((int *)&local_1a0);
      uVar28 = uVar27 >> 1 | uVar22 << 0x1f;
      uVar21 = uVar21 >> 1 | uVar23 << 0x1f;
      uVar27 = uVar27 << 0x1f | uVar23 >> 1;
      local_208 = uVar21 + local_1a0;
      uVar21 = (uint)CARRY4(uVar21,local_1a0);
      uVar23 = uVar27 + local_19c;
      local_fc = uVar23 + uVar21;
      uVar21 = (uint)(CARRY4(uVar27,local_19c) || CARRY4(uVar23,uVar21));
      uVar23 = uVar28 + local_198;
      local_f8 = uVar23 + uVar21;
      local_1fc = (uVar22 >> 1) + local_194 +
                  (uint)(CARRY4(uVar28,local_198) || CARRY4(uVar23,uVar21));
    }
    local_f0 = 0;
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_e4 = 0;
    local_100 = local_208;
    local_f4 = local_1fc;
    FUN_10038ea3(&local_1a0,local_208,local_fc,local_f8,local_1fc,local_190,local_18c,local_188,
                 local_184,local_204);
    FUN_10038570((int *)&local_1a0);
    FUN_10038570((int *)&local_1a0);
    if (local_194 < uVar12 ||
        local_194 - uVar12 <
        (uint)(local_198 < uVar24 ||
              local_198 - uVar24 <
              (uint)(local_19c < uVar25 || local_19c - uVar25 < (uint)(local_1a0 < uVar11)))) {
      uVar25 = 0;
      uVar12 = 0;
      uVar24 = 0;
      uVar11 = 0;
    }
    local_110 = (undefined1  [16])0x0;
    local_150[0xc] = local_1a0 - uVar11;
    uVar21 = (uint)(local_19c < uVar25 || local_19c - uVar25 < (uint)(local_1a0 < uVar11));
    local_150[0xd] = (local_19c - uVar25) - (uint)(local_1a0 < uVar11);
    local_150[0xe] = (local_198 - uVar24) - uVar21;
    local_150[0xf] =
         (local_194 - uVar12) - (uint)(local_198 < uVar24 || local_198 - uVar24 < uVar21);
    uVar23 = (uint)((byte)(uVar10 >> 3) & 0xc);
    uVar10 = *(uint *)((int)local_150 + uVar23 + 0x38);
    local_178 = uVar10 >> (bVar13 & 0x1f) |
                *(uint *)(local_110 + (uVar23 - 4)) << 0x20 - (bVar13 & 0x1f);
    local_174 = *(uint *)(local_110 + (uVar23 - 4)) >> (bVar13 & 0x1f);
    uVar21 = *(uint *)((int)local_150 + uVar23 + 0x34);
    local_208 = uVar21 >> (bVar13 & 0x1f) | uVar10 << 0x20 - (bVar13 & 0x1f);
    local_180 = *(uint *)((int)local_150 + uVar23 + 0x30) >> (bVar13 & 0x1f) |
                uVar21 << 0x20 - (bVar13 & 0x1f);
LAB_1002b5e4:
    if ((local_208 != 0 || local_174 != 0) || (local_180 != 0 || local_178 != 0)) {
      uVar10 = 0x1f;
      if (local_178 != 0) {
        for (; local_178 >> uVar10 == 0; uVar10 = uVar10 - 1) {
        }
      }
      uVar21 = 0x1f;
      if (local_174 != 0) {
        for (; local_174 >> uVar21 == 0; uVar21 = uVar21 - 1) {
        }
      }
      uVar10 = uVar10 ^ 0x1f | 0x20;
      if (local_174 != 0) {
        uVar10 = uVar21 ^ 0x1f;
      }
      uVar21 = 0x1f;
      if (local_180 != 0) {
        for (; local_180 >> uVar21 == 0; uVar21 = uVar21 - 1) {
        }
      }
      uVar23 = 0x1f;
      if (local_208 != 0) {
        for (; local_208 >> uVar23 == 0; uVar23 = uVar23 - 1) {
        }
      }
      uVar21 = uVar21 ^ 0x1f | 0x20;
      if (local_208 != 0) {
        uVar21 = uVar23 ^ 0x1f;
      }
      local_150[0] = local_180;
      local_150[1] = local_208;
      uVar21 = uVar21 | 0x40;
      if (local_178 != 0 || local_174 != 0) {
        uVar21 = uVar10;
      }
      local_150[3] = local_174;
      uVar10 = uVar21 - 0xf;
      if (uVar15 < uVar21 - 0xf) {
        uVar10 = uVar15;
      }
      local_150[2] = local_178;
      iVar19 = (int)(char)-((byte)(uVar10 >> 3) & 0xc);
      uVar21 = *(uint *)((int)local_150 + iVar19 + 4);
      uVar23 = *(uint *)((int)local_150 + iVar19 + 8);
      bVar13 = (byte)uVar10;
      local_80[0x12] = uVar23 << (bVar13 & 0x1f) | uVar21 >> 0x20 - (bVar13 & 0x1f);
      local_80[0x10] = *(uint *)((int)local_150 + iVar19) << (bVar13 & 0x1f);
      local_80[0x11] =
           uVar21 << (bVar13 & 0x1f) | *(uint *)((int)local_150 + iVar19) >> 0x20 - (bVar13 & 0x1f);
      uStack_34 = (in_stack_00000020 & 0x80000000) + (uVar15 - uVar10) * 0x10000 +
                  (*(int *)((int)local_150 + iVar19 + 0xc) << (bVar13 & 0x1f) |
                  uVar23 >> 0x20 - (bVar13 & 0x1f));
      goto LAB_1002b6de;
    }
  }
  local_80[0x10] = 0;
  local_80[0x11] = 0;
  local_80[0x12] = 0;
  uStack_34 = in_stack_00000020 & 0x80000000;
LAB_1002b6de:
  *param_1 = local_80[0x10];
  param_1[1] = local_80[0x11];
  param_1[2] = local_80[0x12];
  param_1[3] = uStack_34;
  return;
}



/* ===== 1002b73c  FUN_1002b73c  size=124 ===== */

void __cdecl FUN_1002b73c(ushort param_1)

{
  float10 fVar1;
  float10 fVar2;
  ushort uVar3;
  undefined2 local_30;
  
  local_30 = param_1 & 0x8000 | 0x37ff;
  fVar1 = FUN_1003b7be(param_1);
  fVar2 = FUN_1003b7be(local_30);
  uVar3 = SUB42((float)fVar1 + (float)fVar2,0);
  FUN_1003c725();
  FUN_100251e6(uVar3);
  return;
}



/* ===== 1002b7b8  FUN_1002b7b8  size=1416 ===== */

uint * __cdecl FUN_1002b7b8(uint *param_1)

{
  bool bVar1;
  int iVar2;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  int local_84;
  int local_60;
  int local_5c;
  int local_48;
  int local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30 [8];
  
  if ((in_stack_00000020 >> 0x10) - 0x7fff < 0xffff8002) {
    iVar2 = FUN_1003b754(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,0,0
                         ,0,0);
    if ((iVar2 == 0) ||
       ((in_stack_00000020 == 0x7fff0000 && in_stack_00000018 == 0) &&
        (in_stack_00000014 == 0 && in_stack_0000001c == 0))) goto LAB_1002bd2b;
    if (0x7fff0000 < in_stack_00000020 ||
        0x7fff0000 - in_stack_00000020 <
        (uint)(in_stack_0000001c != 0 ||
              -in_stack_0000001c <
              (uint)(in_stack_00000018 != 0 || -in_stack_00000018 < (uint)(in_stack_00000014 != 0)))
       ) {
      in_stack_00000014 = 0;
      in_stack_0000001c = 0;
      in_stack_00000018 = 0;
      in_stack_00000020 = 0x7fff8000;
      goto LAB_1002bd2b;
    }
    FUN_1003bfe9(local_30);
  }
  bVar1 = true;
  while (bVar1) {
    bVar1 = false;
  }
  for (local_84 = 0; local_84 != 2; local_84 = local_84 + 1) {
  }
  local_48 = 0;
  iVar2 = 2;
  while (iVar2 != 0) {
    local_44 = iVar2 + -1;
    FUN_10025177(&local_60);
    FUN_10025177(&local_60);
    local_48 = -(uint)(local_60 != 0) - local_5c;
    FUN_10025177(&local_60);
    iVar2 = local_44;
  }
  FUN_1003b3ee(&local_40);
  in_stack_00000014 = local_40;
  in_stack_0000001c = local_38;
  in_stack_00000018 = local_3c;
  in_stack_00000020 = local_34;
LAB_1002bd2b:
  *param_1 = in_stack_00000014;
  param_1[1] = in_stack_00000018;
  param_1[2] = in_stack_0000001c;
  param_1[3] = in_stack_00000020;
  return param_1;
}



/* ===== 1002bd40  FUN_1002bd40  size=34 ===== */

void __cdecl FUN_1002bd40(ushort param_1)

{
  FUN_100251e6(param_1);
  return;
}



/* ===== 1002bd62  FUN_1002bd62  size=427 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl FUN_1002bd62(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint local_60 [12];
  undefined1 local_30 [16];
  
  uVar6 = in_stack_00000020 >> 0x10 & 0x7fff;
  if (uVar6 < 0x406f) {
    if (uVar6 < 0x3fff) {
      iVar4 = FUN_1003b754(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,0
                           ,0,0,0);
      if (iVar4 != 0) {
        in_stack_00000014 = 0;
        in_stack_0000001c = 0;
        in_stack_00000018 = 0;
        in_stack_00000020 =
             ~-(uint)((int)-(uint)(-1 < (int)in_stack_00000020) < 0) & (uint)DAT_1004f9c0;
      }
    }
    else {
      uVar6 = uVar6 - 0x3fff;
      local_30 = (undefined1  [16])0x0;
      local_60[8] = 0xffffffff;
      local_60[9] = 0xffffffff;
      local_60[10] = 0xffffffff;
      local_60[0xb] = 0xffff;
      uVar7 = (uint)((byte)(uVar6 >> 3) & 0xc);
      uVar11 = *(uint *)((int)local_60 + uVar7 + 0x24);
      uVar9 = *(uint *)((int)local_60 + uVar7 + 0x28);
      bVar5 = (byte)uVar6;
      uVar12 = *(uint *)((int)local_60 + uVar7 + 0x20) >> (bVar5 & 0x1f) |
               uVar11 << 0x20 - (bVar5 & 0x1f);
      uVar8 = uVar11 >> (bVar5 & 0x1f) | uVar9 << 0x20 - (bVar5 & 0x1f);
      uVar11 = uVar9 >> (bVar5 & 0x1f) | *(uint *)(local_30 + (uVar7 - 4)) << 0x20 - (bVar5 & 0x1f);
      uVar9 = *(uint *)(local_30 + (uVar7 - 4)) >> (bVar5 & 0x1f);
      if (((uVar9 & in_stack_00000020) != 0 || (uVar8 & in_stack_00000018) != 0) ||
          ((uVar12 & in_stack_00000014) != 0 || (uVar11 & in_stack_0000001c) != 0)) {
        uVar3 = (int)in_stack_00000020 >> 0x1f;
        uVar11 = uVar11 & uVar3;
        uVar8 = uVar8 & uVar3;
        uVar12 = uVar3 & uVar12;
        uVar7 = (uint)CARRY4(uVar12,in_stack_00000014);
        uVar2 = uVar8 + in_stack_00000018;
        uVar1 = (uint)(CARRY4(uVar8,in_stack_00000018) || CARRY4(uVar2,uVar7));
        bVar13 = CARRY4(uVar11,in_stack_0000001c);
        uVar11 = uVar11 + in_stack_0000001c;
        local_60[4] = 0xffffffff;
        local_60[5] = 0xffffffff;
        local_60[6] = 0xffffffff;
        local_60[7] = 0xffffffff;
        local_60[0] = 0;
        local_60[1] = 0;
        local_60[2] = 0;
        local_60[3] = 0xffff0000;
        uVar10 = (uint)((byte)(uVar6 >> 3) & 0xc);
        uVar6 = *(uint *)((int)local_60 + uVar10 + 4);
        uVar8 = *(uint *)((int)local_60 + uVar10 + 8);
        in_stack_00000018 =
             (uVar6 >> (bVar5 & 0x1f) | uVar8 << 0x20 - (bVar5 & 0x1f)) & uVar2 + uVar7;
        iVar4 = *(int *)((int)local_60 + uVar10 + 0xc);
        in_stack_0000001c =
             (uVar8 >> (bVar5 & 0x1f) | iVar4 << 0x20 - (bVar5 & 0x1f)) & uVar11 + uVar1;
        in_stack_00000020 =
             iVar4 >> (bVar5 & 0x1f) &
             (uVar9 & uVar3) + in_stack_00000020 + (uint)(bVar13 || CARRY4(uVar11,uVar1));
        in_stack_00000014 =
             (*(uint *)((int)local_60 + uVar10) >> (bVar5 & 0x1f) | uVar6 << 0x20 - (bVar5 & 0x1f))
             & uVar12 + in_stack_00000014;
      }
    }
  }
  *param_1 = in_stack_00000014;
  param_1[1] = in_stack_00000018;
  param_1[2] = in_stack_0000001c;
  param_1[3] = in_stack_00000020;
  return param_1;
}



/* ===== 1002bf0d  FUN_1002bf0d  size=67 ===== */

float10 __thiscall FUN_1002bf0d(undefined4 param_1,float param_2,float param_3)

{
  uint uVar1;
  
  if ((NAN(param_2)) ||
     ((!NAN(param_3) &&
      ((param_3 < param_2 ||
       (uVar1 = movmskps(param_1,ZEXT416((uint)param_2)),
       (uVar1 & 1) == 0 && SBORROW4(0,(int)param_3))))))) {
    param_3 = param_2;
  }
  return (float10)param_3;
}



/* ===== 1002bf50  FUN_1002bf50  size=67 ===== */

float10 __thiscall FUN_1002bf50(undefined4 param_1,float param_2,float param_3)

{
  uint uVar1;
  
  if ((NAN(param_2)) ||
     ((!NAN(param_3) &&
      ((param_2 < param_3 ||
       (uVar1 = movmskps(param_1,ZEXT416((uint)param_3)),
       (uVar1 & 1) == 0 && SBORROW4(0,(int)param_2))))))) {
    param_3 = param_2;
  }
  return (float10)param_3;
}



/* ===== 1002bf93  FUN_1002bf93  size=140 ===== */

float10 __cdecl FUN_1002bf93(double param_1)

{
  uint uStack_c;
  
  uStack_c = (uint)((ulonglong)param_1 >> 0x20);
  if ((uStack_c & 0x7ff00000) < 0x43200001) {
    if ((longlong)param_1 < 0) {
      param_1 = param_1 + -4503599627370496.0 + 4503599627370496.0;
      if ((param_1 == 0.0) && (!NAN(param_1))) {
        param_1 = -0.0;
      }
    }
    else {
      param_1 = param_1 + 4503599627370496.0 + -4503599627370496.0;
      if ((param_1 == 0.0) && (!NAN(param_1))) {
        param_1 = 0.0;
      }
    }
  }
  return (float10)param_1;
}



/* ===== 1002c01f  FUN_1002c01f  size=135 ===== */

uint * __cdecl FUN_1002c01f(uint *param_1)

{
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  
  FUN_1003b3ee(&local_50);
  FUN_10025231(&local_40,local_50,local_4c,local_48,local_44);
  *param_1 = local_40;
  param_1[1] = uStack_3c;
  param_1[2] = uStack_38;
  param_1[3] = uStack_34;
  return param_1;
}



/* ===== 1002c0a6  FUN_1002c0a6  size=53 ===== */

uint * __cdecl FUN_1002c0a6(uint *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_10025231(&local_30,in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1002c0db  FUN_1002c0db  size=2096 ===== */

float10 __fastcall FUN_1002c0db(undefined4 param_1,undefined4 param_2,double param_3,uint *param_4)

{
  bool bVar1;
  double dVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar8;
  uint uVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  uint local_30;
  uint uStack_2c;
  int local_28;
  uint uStack_24;
  
  uStack_24 = (uint)((ulonglong)param_3 >> 0x20);
  uVar12 = uStack_24 & 0x7fffffff;
  if (0x7fefffff < uVar12) {
    dVar18 = param_3 * param_3;
    uVar11 = 1;
    goto LAB_1002c8f7;
  }
  if (uVar12 < 0x3b900000) {
    dVar18 = ABS(param_3);
    uVar11 = (int)uStack_24 >> 0x1f | 1;
    FUN_10032bcb(param_1,param_2);
    dVar18 = -dVar18;
    goto LAB_1002c8f7;
  }
  local_28 = SUB84(param_3,0);
  if ((longlong)param_3 < 0) {
    dVar17 = param_3 * -0.5;
    uStack_2c = (uint)((ulonglong)dVar17 >> 0x20);
    uVar11 = uStack_2c >> 0x14 & 0x7ff;
    dVar18 = dVar17;
    if (uVar11 < 0x433) {
      if (uVar11 < 0x3ff) {
        if (((dVar17 != 0.0) || (NAN(dVar17))) && (dVar18 = 0.0, (longlong)dVar17 < 0)) {
          dVar18 = -1.0;
        }
      }
      else {
        uVar11 = uVar11 - 0x3ff;
        local_30 = SUB84(dVar17,0);
        bVar7 = (byte)uVar11;
        uVar4 = 0xfffff >> (bVar7 & 0x1f);
        uVar5 = uVar4;
        uVar9 = 0xffffffffU >> (bVar7 & 0x1f) | 0xfffff << 0x20 - (bVar7 & 0x1f);
        if ((uVar11 & 0x20) != 0) {
          uVar5 = 0;
          uVar9 = uVar4;
        }
        if ((uVar5 & uStack_2c) != 0 || (uVar9 & local_30) != 0) {
          lVar3 = (longlong)dVar17 +
                  CONCAT44(uVar5 & (int)uStack_2c >> 0x1f,(int)uStack_2c >> 0x1f & uVar9);
          uVar5 = -0x100000 >> (bVar7 & 0x1f);
          uVar9 = 0U >> (bVar7 & 0x1f) | -0x100000 << 0x20 - (bVar7 & 0x1f);
          if ((uVar11 & 0x20) != 0) {
            uVar9 = uVar5;
          }
          dVar18 = (double)CONCAT44((-(uint)((uVar11 & 0x20) != 0) | uVar5) &
                                    (uint)((ulonglong)lVar3 >> 0x20),uVar9 & (uint)lVar3);
        }
      }
    }
    dVar17 = (dVar17 - dVar18) + (dVar17 - dVar18);
    dVar18 = dVar17 * 4.0;
    bVar1 = NAN(dVar18);
    if (dVar18 <= -2147483648.0) {
      dVar18 = -2147483648.0;
    }
    if (2147483647.0 <= dVar18) {
      dVar18 = 2147483647.0;
    }
    iVar6 = 0;
    if (!bVar1) {
      iVar6 = (int)dVar18;
    }
    iVar6 = (iVar6 + 1) / 2;
    dVar18 = ((double)iVar6 * -0.5 + dVar17) * 3.141592653589793;
    if (iVar6 == 1) {
      FUN_10033188();
      uVar8 = extraout_ECX_01;
      uVar10 = extraout_EDX_01;
    }
    else {
      if (iVar6 == 2) {
        dVar18 = -dVar18;
      }
      else if (iVar6 == 3) {
        FUN_10033188();
        dVar18 = -dVar18;
        uVar8 = extraout_ECX;
        uVar10 = extraout_EDX;
        goto LAB_1002c5d4;
      }
      FUN_10033229();
      uVar8 = extraout_ECX_00;
      uVar10 = extraout_EDX_00;
    }
LAB_1002c5d4:
    if ((dVar18 == 0.0) && (!NAN(dVar18))) {
      uVar11 = 1;
      dVar18 = 1.0 / (param_3 - param_3);
      goto LAB_1002c8f7;
    }
    dVar17 = -param_3;
    dVar13 = -dVar18;
    dVar19 = dVar18;
    if (dVar18 <= dVar13) {
      dVar19 = dVar13;
    }
    uVar11 = (uint)(dVar18 <= dVar13) * 2 - 1;
    dVar19 = 3.141592653589793 / (dVar19 * dVar17);
    uVar20 = FUN_10032bcb(uVar8,uVar10);
    param_2 = (undefined4)((ulonglong)uVar20 >> 0x20);
  }
  else {
    dVar19 = 0.0;
    uVar11 = 1;
    dVar17 = param_3;
  }
  if (((uVar12 == 0x3ff00000) || (uVar12 == 0x40000000)) && (local_28 == 0)) {
    dVar18 = 0.0;
    goto LAB_1002c8eb;
  }
  if (uVar12 < 0x40000000) {
    if (uVar12 < 0x3feccccd) {
      dVar13 = dVar17;
      FUN_10032bcb(local_28,param_2);
      dVar13 = -dVar13;
      if (0x3fe76943 < uVar12) {
        dVar18 = 1.0;
        goto LAB_1002c3d9;
      }
      if (uVar12 < 0x3fcda661) {
LAB_1002c7d1:
        dVar18 = dVar17 * -0.5 +
                 ((((((dVar17 * 0.013381091853678766 + 0.22896372806469245) * dVar17 +
                     0.9777175279633727) * dVar17 + 1.4549225013723477) * dVar17 +
                   0.6328270640250934) * dVar17 + -0.07721566490153287) * dVar17) /
                 (((((dVar17 * 0.003217092422824239 + 0.10422264559336913) * dVar17 +
                    0.7692851504566728) * dVar17 + 2.128489763798934) * dVar17 + 2.4559779371304113)
                  * dVar17 + 1.0) + dVar13;
        goto LAB_1002c8eb;
      }
      dVar18 = -0.46163214496836225;
LAB_1002c69f:
      dVar17 = dVar17 + dVar18;
      dVar18 = dVar17 * dVar17 * dVar17;
      dVar18 = (((((dVar18 * 0.00031563207090362595 + -0.0014034646998923284) * dVar18 +
                  0.006100538702462913) * dVar18 + -0.032788541075985965) * dVar18 +
                0.48383612272381005) * dVar17 * dVar17 -
               (-3.638676997039505e-18 -
               (((((dVar18 * 0.0003355291926355191 + -0.0005385953053567405) * dVar18 +
                  0.0022596478090061247) * dVar18 + -0.010314224129834144) * dVar18 +
                0.06462494023913339) * dVar17 +
               (((dVar18 * -0.00031275416837512086 + 0.000881081882437654) * dVar18 +
                -0.0036845201678113826) * dVar18 + 0.01797067508118204) * dVar18 +
               -0.1475877229945939) * dVar18)) + -0.12148629053584961;
    }
    else {
      if (uVar12 < 0x3ffbb4c3) {
        if (uVar12 < 0x3ff3b4c4) {
          dVar17 = dVar17 + -1.0;
          dVar13 = 0.0;
          goto LAB_1002c7d1;
        }
        dVar18 = -1.4616321449683622;
        dVar13 = 0.0;
        goto LAB_1002c69f;
      }
      dVar18 = 2.0;
      dVar13 = 0.0;
LAB_1002c3d9:
      dVar18 = dVar18 - dVar17;
      dVar17 = dVar18 * dVar18;
      dVar18 = dVar18 * -0.5 +
               (((((dVar17 * 2.5214456545125733e-05 + 0.00022086279071390839) * dVar17 +
                  0.0011927076318336207) * dVar17 + 0.007385550860814029) * dVar17 +
                0.06735230105312927) * dVar17 + 0.07721566490153287) * dVar18 +
               (((((dVar17 * 4.4864094961891516e-05 + 0.00010801156724758394) * dVar17 +
                  0.0005100697921535113) * dVar17 + 0.0028905138367341563) * dVar17 +
                0.020580808432516733) * dVar17 + 0.3224670334241136) * dVar17;
    }
    dVar18 = dVar18 + dVar13;
  }
  else if (uVar12 < 0x40200000) {
    dVar14 = dVar17;
    if (dVar17 <= -2147483648.0) {
      dVar14 = -2147483648.0;
    }
    if (2147483647.0 <= dVar14) {
      dVar14 = 2147483647.0;
    }
    uVar12 = 0;
    if (!NAN(dVar17)) {
      uVar12 = (int)dVar14;
    }
    dVar17 = dVar17 - (double)(int)uVar12;
    dVar18 = dVar17 * 0.5 +
             (((((((dVar17 * 3.194753265841009e-05 + 0.0018402845140733772) * dVar17 +
                  0.02664227030336386) * dVar17 + 0.14635047265246445) * dVar17 + 0.325778796408931)
                * dVar17 + 0.21498241596060885) * dVar17 + -0.07721566490153287) * dVar17) /
             ((((((dVar17 * 7.326684307446256e-06 + 0.0007779424963818936) * dVar17 +
                 0.01864591917156529) * dVar17 + 0.17193386563280308) * dVar17 + 0.7219355475671381)
               * dVar17 + 1.3920053346762105) * dVar17 + 1.0);
    if (2 < (int)uVar12) {
      dVar13 = 1.0;
      dVar16 = 1.0;
      dVar15 = dVar16;
      if (6 < uVar12) {
        dVar15 = dVar17 + 6.0;
      }
      dVar2 = dVar16;
      if (5 < uVar12) {
        dVar2 = (dVar17 + 5.0) * dVar15;
      }
      if (4 < uVar12) {
        dVar16 = (dVar17 + 4.0) * dVar2;
      }
      if (uVar12 != 3) {
        dVar13 = (dVar17 + 3.0) * dVar16;
      }
      dVar13 = (dVar17 + 2.0) * dVar13;
      FUN_10032bcb((int)dVar14,param_2);
LAB_1002c8de:
      dVar18 = dVar18 + dVar13;
    }
  }
  else {
    dVar18 = dVar17;
    FUN_10032bcb(local_28,param_2);
    if (uVar12 < 0x43900000) {
      dVar13 = 1.0 / dVar17;
      dVar18 = (dVar18 + -1.0) * (dVar17 + -0.5);
      dVar17 = dVar13 * dVar13;
      dVar13 = (((((dVar17 * -0.0016309293409657527 + 0.0008363399189962821) * dVar17 +
                  -0.00059518755745034) * dVar17 + 0.0007936505586430196) * dVar17 +
                -0.0027777777772877554) * dVar17 + 0.08333333333333297) * dVar13 +
               0.4189385332046727;
      goto LAB_1002c8de;
    }
    dVar18 = (dVar18 + -1.0) * dVar17;
  }
LAB_1002c8eb:
  if ((longlong)param_3 < 0) {
    dVar18 = dVar19 - dVar18;
  }
LAB_1002c8f7:
  *param_4 = uVar11;
  return (float10)dVar18;
}



/* ===== 1002c90b  FUN_1002c90b  size=1893 ===== */

float10 __cdecl FUN_1002c90b(float param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  ulonglong uVar9;
  undefined1 auVar8 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar13 = ABS(param_1);
  if (0x7f7fffff < (uint)fVar13) {
    fVar11 = param_1 * param_1;
    uVar6 = 1;
    goto LAB_1002d05c;
  }
  if ((uint)fVar13 < 0x35000000) {
    uVar6 = (int)param_1 >> 0x1f | 1;
    FUN_10032d56();
    fVar11 = -fVar13;
    goto LAB_1002d05c;
  }
  if ((int)param_1 < 0) {
    fVar12 = param_1 * -0.5;
    uVar6 = (uint)fVar12 >> 0x17 & 0xff;
    fVar11 = fVar12;
    if (uVar6 < 0x96) {
      if (uVar6 < 0x7f) {
        if (((fVar12 != 0.0) || (NAN(fVar12))) && (fVar11 = 0.0, (int)fVar12 < 0)) {
          fVar11 = -1.0;
        }
      }
      else {
        bVar4 = (char)((uint)fVar12 >> 0x17) + 0x81;
        uVar6 = 0x7fffff >> (bVar4 & 0x1f);
        if ((uVar6 & (uint)fVar12) != 0) {
          fVar11 = (float)(-0x800000 >> (bVar4 & 0x1f) & ((int)fVar12 >> 0x1f & uVar6) + (int)fVar12
                          );
        }
      }
    }
    fVar11 = (fVar12 - fVar11) + (fVar12 - fVar11);
    fVar12 = fVar11 * 4.0;
    iVar3 = 0x7fffffff;
    if (fVar12 <= 2.1474835e+09) {
      iVar3 = (int)fVar12;
    }
    iVar2 = 0;
    if (!NAN(fVar12)) {
      iVar2 = iVar3;
    }
    iVar3 = (iVar2 + 1) / 2;
    auVar8._0_8_ = ((double)iVar3 * -0.5 + (double)fVar11) * 3.141592653589793;
    auVar8._8_8_ = 0;
    if (iVar3 == 1) {
      FUN_1003329a();
    }
    else {
      if (iVar3 == 2) {
        auVar8._0_8_ = -auVar8._0_8_;
        auVar8._8_8_ = 0x8000000000000000;
      }
      else if (iVar3 == 3) {
        FUN_1003329a();
        uVar9 = auVar8._8_8_;
        auVar8._0_8_ = (double)(auVar8._0_8_ ^ 0x8000000080000000);
        auVar8._8_8_ = uVar9 ^ 0x8000000080000000;
        goto LAB_1002cbf4;
      }
      FUN_100332ef();
    }
LAB_1002cbf4:
    fVar11 = auVar8._0_4_;
    if ((fVar11 == 0.0) && (!NAN(fVar11))) {
      uVar6 = 1;
      fVar11 = 1.0 / (param_1 - param_1);
      goto LAB_1002d05c;
    }
    fVar12 = -param_1;
    fVar14 = -fVar11;
    if (fVar11 <= fVar14) {
      auVar8._4_12_ = auVar8._4_12_;
      auVar8._0_4_ = fVar14;
    }
    uVar6 = (uint)(fVar11 <= fVar14) * 2 - 1;
    fVar14 = 3.1415927 / (auVar8._0_4_ * fVar12);
    FUN_10032d56();
  }
  else {
    fVar14 = 0.0;
    uVar6 = 1;
    fVar12 = param_1;
  }
  fVar11 = 0.0;
  if ((fVar13 == 1.0) || (fVar13 == 2.0)) goto LAB_1002d051;
  if ((uint)fVar13 < 0x40000000) {
    if ((uint)fVar13 < 0x3f666667) {
      fVar7 = fVar12;
      FUN_10032d56();
      fVar7 = -fVar7;
      if ((uint)fVar13 < 0x3f3b4a20) {
        if ((uint)fVar13 < 0x3e6d3308) {
LAB_1002cf40:
          fVar11 = fVar12 * -0.5 +
                   ((((((fVar12 * 0.013381092 + 0.22896373) * fVar12 + 0.9777175) * fVar12 +
                      1.4549226) * fVar12 + 0.63282704) * fVar12 + -0.077215664) * fVar12) /
                   (((((fVar12 * 0.0032170925 + 0.10422265) * fVar12 + 0.76928514) * fVar12 +
                     2.1284897) * fVar12 + 2.455978) * fVar12 + 1.0) + fVar7;
          goto LAB_1002d051;
        }
        fVar13 = -0.46163213;
        goto LAB_1002ce15;
      }
      fVar13 = 1.0;
LAB_1002cc84:
      fVar13 = fVar13 - fVar12;
      fVar11 = fVar13 * fVar13;
      fVar11 = fVar13 * -0.5 +
               (((((fVar11 * 2.5214456e-05 + 0.00022086278) * fVar11 + 0.0011927077) * fVar11 +
                 0.007385551) * fVar11 + 0.0673523) * fVar11 + 0.077215664) * fVar13 +
               (((((fVar11 * 4.4864097e-05 + 0.00010801157) * fVar11 + 0.0005100698) * fVar11 +
                 0.0028905137) * fVar11 + 0.020580808) * fVar11 + 0.32246703) * fVar11;
    }
    else {
      if (0x3fdda617 < (uint)fVar13) {
        fVar13 = 2.0;
        fVar7 = 0.0;
        goto LAB_1002cc84;
      }
      if ((uint)fVar13 < 0x3f9da620) {
        fVar12 = fVar12 + -1.0;
        fVar7 = 0.0;
        goto LAB_1002cf40;
      }
      fVar13 = -1.4616321;
      fVar7 = 0.0;
LAB_1002ce15:
      fVar12 = fVar12 + fVar13;
      fVar13 = fVar12 * fVar12 * fVar12;
      fVar11 = (((((fVar13 * 0.00031563206 + -0.0014034647) * fVar13 + 0.0061005387) * fVar13 +
                 -0.03278854) * fVar13 + 0.4838361) * fVar12 * fVar12 -
               (6.6971007e-09 -
               (((((fVar13 * 0.00033552918 + -0.0005385953) * fVar13 + 0.0022596477) * fVar13 +
                 -0.010314224) * fVar13 + 0.06462494) * fVar12 +
               (((fVar13 * -0.00031275416 + 0.00088108185) * fVar13 + -0.0036845203) * fVar13 +
               0.017970676) * fVar13 + -0.14758772) * fVar13)) + -0.121486284;
    }
    fVar11 = fVar11 + fVar7;
  }
  else if ((uint)fVar13 < 0x41000000) {
    uVar5 = 0x7fffffff;
    if (fVar12 <= 2.1474835e+09) {
      uVar5 = (int)fVar12;
    }
    uVar1 = 0;
    if (!NAN(fVar12)) {
      uVar1 = uVar5;
    }
    fVar12 = fVar12 - (float)(int)uVar1;
    fVar11 = fVar12 * 0.5 +
             (((((((fVar12 * 3.1947533e-05 + 0.0018402846) * fVar12 + 0.02664227) * fVar12 +
                 0.14635047) * fVar12 + 0.32577878) * fVar12 + 0.21498242) * fVar12 + -0.077215664)
             * fVar12) /
             ((((((fVar12 * 7.326684e-06 + 0.0007779425) * fVar12 + 0.01864592) * fVar12 +
                0.17193386) * fVar12 + 0.7219356) * fVar12 + 1.3920053) * fVar12 + 1.0);
    if (2 < (int)uVar1) {
      fVar13 = 1.0;
      fVar7 = 1.0;
      if (uVar1 < 7) {
        fVar10 = 1.0;
      }
      else {
        fVar10 = fVar12 + 6.0;
      }
      if (5 < uVar1) {
        fVar7 = (fVar12 + 5.0) * fVar10;
      }
      if (uVar1 < 5) {
        fVar7 = 1.0;
      }
      else {
        fVar7 = (fVar12 + 4.0) * fVar7;
      }
      if (uVar1 != 3) {
        fVar13 = (fVar12 + 3.0) * fVar7;
      }
      fVar13 = (fVar12 + 2.0) * fVar13;
      FUN_10032d56();
LAB_1002d045:
      fVar11 = fVar11 + fVar13;
    }
  }
  else {
    fVar11 = fVar12;
    FUN_10032d56();
    if ((uint)fVar13 < 0x5c800000) {
      fVar13 = 1.0 / fVar12;
      fVar11 = (fVar11 + -1.0) * (fVar12 + -0.5);
      fVar12 = fVar13 * fVar13;
      fVar13 = (((((fVar12 * -0.0016309293 + 0.0008363399) * fVar12 + -0.00059518754) * fVar12 +
                 0.0007936506) * fVar12 + -0.0027777778) * fVar12 + 0.083333336) * fVar13 +
               0.41893855;
      goto LAB_1002d045;
    }
    fVar11 = (fVar11 + -1.0) * fVar12;
  }
LAB_1002d051:
  if ((int)param_1 < 0) {
    fVar11 = fVar14 - fVar11;
  }
LAB_1002d05c:
  *param_2 = uVar6;
  return (float10)fVar11;
}



/* ===== 1002d070  FUN_1002d070  size=995 ===== */

float10 __cdecl FUN_1002d070(double param_1,double param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  double dVar13;
  uint local_48;
  uint local_40;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  
  local_28 = SUB84(param_1,0);
  uStack_24 = (uint)((ulonglong)param_1 >> 0x20);
  uStack_2c = (uint)((ulonglong)param_2 >> 0x20);
  uVar9 = uStack_24 & 0x7fffffff;
  uVar5 = uStack_2c & 0x7fffffff;
  local_30 = SUB84(param_2,0);
  if ((uVar9 + 0x80100000 < 0x80100000 || uVar9 < (local_28 == 0)) ||
     (uVar5 + 0x80100000 < 0x80100000 || uVar5 < (local_30 == 0))) {
    dVar13 = param_1;
    if ((0x7ff00000 < uVar9 || 0x7ff00000 - uVar9 < (uint)(local_28 != 0)) ||
       (dVar13 = param_2, 0x7ff00000 < uVar5 || 0x7ff00000 - uVar5 < (uint)(local_30 != 0))) {
      dVar13 = (double)((ulonglong)dVar13 | 0x8000000000000);
      goto LAB_1002d428;
    }
    if (uVar9 == 0x7ff00000 && local_28 == 0) {
      dVar13 = param_1;
      if ((uStack_2c ^ uStack_24) == 0x80000000 && local_30 == local_28) {
        dVar13 = NAN;
      }
      goto LAB_1002d428;
    }
    if (uVar5 == 0x7ff00000 && local_30 == 0) goto LAB_1002d428;
    if (local_28 == 0 && ((ulonglong)param_1 & 0x7fffffff00000000) == 0) {
      if (((ulonglong)param_2 & 0x7fffffff00000000) == 0 && local_30 == 0) {
        dVar13 = (double)((ulonglong)param_1 & (ulonglong)param_2);
      }
      goto LAB_1002d428;
    }
    dVar13 = param_1;
    if (local_30 == 0 && ((ulonglong)param_2 & 0x7fffffff00000000) == 0) goto LAB_1002d428;
  }
  dVar13 = param_1;
  if (uVar9 < uVar5 || uVar9 - uVar5 < (uint)(local_28 < local_30)) {
    dVar13 = param_2;
    param_2 = param_1;
  }
  uVar5 = (uint)((ulonglong)param_2 >> 0x20);
  uVar9 = SUB84(param_2,0);
  uVar10 = (uint)((ulonglong)dVar13 >> 0x20);
  local_48 = SUB84(dVar13,0);
  uVar6 = uVar5 >> 0x14 & 0x7ff;
  uVar11 = uVar10 & 0xfffff;
  local_40 = uVar10 >> 0x14 & 0x7ff;
  if (local_40 == 0) {
    uVar3 = 0x1f;
    if (local_48 != 0) {
      for (; local_48 >> uVar3 == 0; uVar3 = uVar3 - 1) {
      }
    }
    if (local_48 == 0) {
      uVar3 = 0x3f;
    }
    uVar4 = 0x1f;
    if (((ulonglong)dVar13 & 0xfffff00000000) != 0) {
      for (; uVar11 >> uVar4 == 0; uVar4 = uVar4 - 1) {
      }
    }
    uVar4 = uVar4 ^ 0x1f;
    if (((ulonglong)dVar13 & 0xfffff00000000) == 0) {
      uVar4 = (uVar3 ^ 0x1f) + 0x20;
    }
    local_40 = 0xc - uVar4;
    bVar1 = (char)uVar4 + 0x35;
    uVar3 = local_48 << (bVar1 & 0x1f);
    uVar11 = uVar11 << (bVar1 & 0x1f) | local_48 >> 0x20 - (bVar1 & 0x1f);
    local_48 = uVar3;
    if ((bVar1 & 0x20) != 0) {
      local_48 = 0;
      uVar11 = uVar3;
    }
  }
  uVar5 = uVar5 & 0xfffff;
  uVar3 = uVar9;
  if (uVar6 == 0) {
    uVar6 = 0x1f;
    if (uVar9 != 0) {
      for (; uVar9 >> uVar6 == 0; uVar6 = uVar6 - 1) {
      }
    }
    if (uVar9 == 0) {
      uVar6 = 0x3f;
    }
    uVar3 = 0x1f;
    if (((ulonglong)param_2 & 0xfffff00000000) != 0) {
      for (; uVar5 >> uVar3 == 0; uVar3 = uVar3 - 1) {
      }
    }
    uVar3 = uVar3 ^ 0x1f;
    if (((ulonglong)param_2 & 0xfffff00000000) == 0) {
      uVar3 = (uVar6 ^ 0x1f) + 0x20;
    }
    uVar6 = 0xc - uVar3;
    bVar1 = (char)uVar3 + 0x35;
    uVar4 = uVar9 << (bVar1 & 0x1f);
    uVar3 = uVar4;
    uVar5 = uVar5 << (bVar1 & 0x1f) | uVar9 >> 0x20 - (bVar1 & 0x1f);
    if ((bVar1 & 0x20) != 0) {
      uVar3 = 0;
      uVar5 = uVar4;
    }
  }
  uVar4 = uVar3 << 3;
  uVar3 = uVar5 << 3 | uVar3 >> 0x1d | 0x800000;
  uVar6 = local_40 - uVar6;
  uVar5 = uVar3;
  uVar9 = uVar4;
  if (uVar6 != 0) {
    uVar5 = 0;
    uVar9 = 1;
    if (uVar6 < 0x40) {
      bVar2 = (byte)uVar6;
      bVar1 = -bVar2;
      uVar5 = uVar4 << (bVar1 & 0x1f);
      uVar7 = uVar5;
      uVar9 = uVar3 << (bVar1 & 0x1f) | uVar4 >> 0x20 - (bVar1 & 0x1f);
      if ((bVar1 & 0x20) != 0) {
        uVar7 = 0;
        uVar9 = uVar5;
      }
      uVar8 = uVar3 >> (bVar2 & 0x1f);
      uVar5 = uVar8;
      uVar3 = uVar4 >> (bVar2 & 0x1f) | uVar3 << 0x20 - (bVar2 & 0x1f);
      if ((uVar6 & 0x20) != 0) {
        uVar5 = 0;
        uVar3 = uVar8;
      }
      uVar9 = uVar3 | (uVar7 != 0 || uVar9 != 0);
    }
  }
  uVar11 = uVar11 << 3 | local_48 >> 0x1d | 0x800000;
  local_48 = local_48 * 8;
  if ((int)(uStack_2c ^ uStack_24) < 0) {
    uVar6 = local_48 - uVar9;
    uVar5 = (uVar11 - uVar5) - (uint)(local_48 < uVar9);
    if (uVar6 == 0 && uVar5 == 0) {
      dVar13 = 0.0;
      goto LAB_1002d428;
    }
    if (0x7fffff < uVar5) goto LAB_1002d379;
    uVar9 = 0x1f;
    if (uVar6 != 0) {
      for (; uVar6 >> uVar9 == 0; uVar9 = uVar9 - 1) {
      }
    }
    uVar11 = 0x1f;
    if (uVar5 != 0) {
      for (; uVar5 >> uVar11 == 0; uVar11 = uVar11 - 1) {
      }
    }
    uVar9 = uVar9 ^ 0x1f | 0x20;
    if (uVar5 != 0) {
      uVar9 = uVar11 ^ 0x1f;
    }
    uVar9 = uVar9 - 8;
    bVar1 = (byte)uVar9 & 0x1f;
    uVar11 = uVar6 >> 0x20 - bVar1;
    uVar3 = uVar6 << ((byte)uVar9 & 0x1f);
    uVar6 = uVar3;
    uVar5 = uVar5 << bVar1 | uVar11;
    if ((uVar9 & 0x20) != 0) {
      uVar6 = 0;
      uVar5 = uVar3;
    }
    local_40 = local_40 - uVar9;
  }
  else {
    uVar6 = local_48 + uVar9;
    uVar5 = uVar11 + uVar5 + (uint)CARRY4(local_48,uVar9);
    if ((uVar5 >> 0x18 & 1) != 0) {
      uVar11 = uVar5 * -0x80000000;
      uVar5 = uVar5 >> 1;
      local_40 = local_40 + 1;
      uVar6 = uVar6 >> 1 | uVar11 | uVar9 & 1;
    }
LAB_1002d379:
    if (0x7fe < (int)local_40) {
      dVar13 = (double)((ulonglong)(uVar10 & 0x80000000) << 0x20 | 0x7ff0000000000000);
      goto LAB_1002d428;
    }
  }
  if ((int)local_40 < 1) {
    bVar1 = (char)local_40 - 1;
    uVar3 = uVar6 << (bVar1 & 0x1f);
    uVar11 = uVar3;
    uVar9 = uVar5 << (bVar1 & 0x1f) | uVar6 >> 0x20 - (bVar1 & 0x1f);
    if ((bVar1 & 0x20) != 0) {
      uVar11 = 0;
      uVar9 = uVar3;
    }
    bVar1 = 1 - (char)local_40;
    uVar3 = uVar5 << 0x20 - (bVar1 & 0x1f);
    uVar4 = uVar5 >> (bVar1 & 0x1f);
    uVar5 = uVar4;
    uVar6 = uVar6 >> (bVar1 & 0x1f) | uVar3;
    if ((bVar1 & 0x20) != 0) {
      uVar5 = 0;
      uVar6 = uVar4;
    }
    uVar6 = uVar6 | (uVar11 != 0 || uVar9 != 0);
    local_40 = 0;
  }
  uVar9 = uVar6 >> 3 | uVar5 << 0x1d;
  uVar5 = local_40 << 0x14 | uVar5 >> 3 & 0xfffff | uVar10 & 0x80000000;
  if ((uVar6 & 7) < 5) {
    if ((uVar6 & 7) == 4) {
      uVar11 = uVar6 >> 3 & 1;
      bVar12 = CARRY4(uVar9,uVar11);
      uVar9 = uVar9 + uVar11;
      goto LAB_1002d419;
    }
  }
  else {
    bVar12 = 0xfffffffe < uVar9;
    uVar9 = uVar9 + 1;
LAB_1002d419:
    uVar5 = uVar5 + bVar12;
  }
  dVar13 = (double)CONCAT44(uVar5,uVar9);
LAB_1002d428:
  return (float10)dVar13;
}



/* ===== 1002d453  FUN_1002d453  size=549 ===== */

undefined8 __cdecl FUN_1002d453(ushort param_1,ushort param_2)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar5 = (uint)param_1;
  uVar10 = (uint)param_2;
  uVar4 = param_1 & 0x7fff;
  uVar3 = uVar10 & 0x7fff;
  uVar2 = (ushort)uVar3;
  if ((ushort)(uVar2 + 0x8400) < 0x8401 || (ushort)(uVar4 + 0x8400) < 0x8401) {
    if ((((0x7c00 < uVar4) || (0x7c00 < uVar2)) || (uVar4 == 0x7c00)) || (uVar2 == 0x7c00))
    goto LAB_1002d659;
    if (uVar4 == 0) {
      uVar3 = (uint)(ushort)-uVar2;
      goto LAB_1002d659;
    }
    if (uVar2 == 0) goto LAB_1002d659;
  }
  uVar3 = uVar5;
  if (uVar4 < uVar2) {
    uVar3 = uVar10;
    uVar10 = uVar5;
  }
  uVar11 = CONCAT44(uVar3,uVar3 >> 10) & 0x3ff0000001f;
  uVar12 = CONCAT44(uVar10,uVar10 >> 10) & 0x3ff0000001f;
  if ((uVar3 >> 10 & 0x1f) == 0) {
    uVar11 = FUN_100377da(uVar3 & 0x3ff);
  }
  if ((uVar10 >> 10 & 0x1f) == 0) {
    uVar12 = FUN_100377da(uVar10 & 0x3ff);
  }
  iVar6 = (int)uVar11;
  uVar10 = (int)(uVar11 >> 0x20) << 3;
  uVar8 = (int)(uVar12 >> 0x20) << 3;
  uVar5 = uVar10 | 0x2000;
  uVar9 = uVar8 | 0x2000;
  uVar3 = iVar6 - (int)uVar12;
  if ((ushort)uVar3 != 0) {
    if ((ushort)uVar3 < 0x10) {
      uVar9 = (uVar8 & 0xffff | 0x2000) >> ((byte)uVar3 & 0x1f) |
              (uint)((short)(uVar9 << (0x10 - (byte)uVar3 & 0x1f)) != 0);
    }
    else {
      uVar9 = 1;
    }
  }
  if ((short)(param_2 ^ param_1) < 0) {
    uVar4 = (short)uVar5 - (short)uVar9;
    uVar5 = CONCAT22((short)(uVar10 >> 0x10),uVar4);
    if (uVar4 == 0) goto LAB_1002d659;
    if (uVar4 < 0x2000) {
      sVar1 = 0xf;
      if (uVar4 != 0) {
        for (; uVar4 >> sVar1 == 0; sVar1 = sVar1 + -1) {
        }
      }
      uVar3 = CONCAT22((short)(uVar3 >> 0x10),sVar1) ^ 0xf;
      iVar7 = (uVar3 & 0xffff) - 2;
      uVar5 = uVar5 << ((byte)iVar7 & 0x1f);
      iVar6 = iVar6 - iVar7;
    }
  }
  else {
    uVar5 = uVar5 + uVar9;
    if ((uVar5 >> 0xe & 1) != 0) {
      iVar6 = iVar6 + 1;
      uVar5 = (uVar5 & 0xffff) >> 1 | uVar9 & 1;
    }
  }
  if (iVar6 < 0x1f) {
    if (iVar6 < 1) {
      uVar5 = (uVar5 & 0xffff) >> (1U - (char)iVar6 & 0xf) |
              (uint)((short)(uVar5 << ((char)iVar6 - 1U & 0xf)) != 0);
    }
    uVar3 = (uVar5 & 0xffff) >> 3;
    uVar4 = (ushort)uVar5 & 7;
    uVar5 = uVar3 & 0x3ff;
    if ((uVar4 < 5) && (uVar4 == 4)) {
      uVar3 = uVar3 & 1;
    }
  }
LAB_1002d659:
  return CONCAT44(uVar5,uVar3);
}



/* ===== 1002d678  FUN_1002d678  size=527 ===== */

float10 __cdecl FUN_1002d678(float param_1,float param_2)

{
  char cVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  uint local_14;
  
  fVar7 = ABS(param_1);
  fVar2 = ABS(param_2);
  if ((int)fVar2 + 0x80800000U < 0x80800001 || (int)fVar7 + 0x80800000U < 0x80800001) {
    fVar5 = param_1;
    if ((0x7f800000 < (uint)fVar7) || (fVar5 = param_2, 0x7f800000 < (uint)fVar2)) {
      fVar5 = (float)((uint)fVar5 | 0x400000);
      goto LAB_1002d863;
    }
    if (fVar7 == INFINITY) {
      fVar5 = NAN;
      if (!SBORROW4(0,(uint)param_2 ^ (uint)param_1)) {
        fVar5 = param_1;
      }
      goto LAB_1002d863;
    }
    if (fVar2 == INFINITY) goto LAB_1002d863;
    if (fVar7 == 0.0) {
      fVar5 = (float)((-(uint)(fVar2 != 0.0) | (uint)param_1) & (uint)param_2);
      goto LAB_1002d863;
    }
    fVar5 = param_1;
    if (fVar2 == 0.0) goto LAB_1002d863;
  }
  fVar8 = param_2;
  fVar5 = param_1;
  if ((uint)fVar7 < (uint)fVar2) {
    fVar8 = param_1;
    fVar5 = param_2;
  }
  uVar6 = (uint)fVar8 >> 0x17 & 0xff;
  uVar10 = (uint)fVar5 & 0x7fffff;
  local_14 = (uint)fVar5 >> 0x17 & 0xff;
  if (local_14 == 0) {
    uVar9 = 0x1f;
    if (uVar10 != 0) {
      for (; uVar10 >> uVar9 == 0; uVar9 = uVar9 - 1) {
      }
    }
    if (uVar10 == 0) {
      uVar9 = 0x3f;
    }
    local_14 = 9 - (uVar9 ^ 0x1f);
    uVar10 = uVar10 << ((char)(uVar9 ^ 0x1f) + 0x18U & 0x1f);
  }
  uVar9 = (uint)fVar8 & 0x7fffff;
  if (uVar6 == 0) {
    uVar3 = 0x1f;
    if (uVar9 != 0) {
      for (; uVar9 >> uVar3 == 0; uVar3 = uVar3 - 1) {
      }
    }
    if (uVar9 == 0) {
      uVar3 = 0x3f;
    }
    uVar6 = 9 - (uVar3 ^ 0x1f);
    uVar9 = uVar9 << ((char)(uVar3 ^ 0x1f) + 0x18U & 0x1f);
  }
  uVar9 = uVar9 << 3 | 0x4000000;
  uVar6 = local_14 - uVar6;
  if (uVar6 != 0) {
    if (uVar6 < 0x20) {
      uVar9 = uVar9 >> ((byte)uVar6 & 0x1f) | (uint)(uVar9 << (-(byte)uVar6 & 0x1f) != 0);
    }
    else {
      uVar9 = 1;
    }
  }
  uVar6 = uVar10 << 3 | 0x4000000;
  if ((int)((uint)param_2 ^ (uint)param_1) < 0) {
    uVar6 = uVar6 - uVar9;
    if (uVar6 == 0) {
      fVar5 = 0.0;
      goto LAB_1002d863;
    }
    if (0x3ffffff < uVar6) goto LAB_1002d80a;
    uVar10 = 0x1f;
    if (uVar6 != 0) {
      for (; uVar6 >> uVar10 == 0; uVar10 = uVar10 - 1) {
      }
    }
    iVar4 = (uVar10 ^ 0x1f) - 5;
    uVar6 = uVar6 << ((byte)iVar4 & 0x1f);
    local_14 = local_14 - iVar4;
  }
  else {
    uVar6 = uVar6 + uVar9;
    if ((uVar6 >> 0x1b & 1) != 0) {
      local_14 = local_14 + 1;
      uVar6 = uVar6 >> 1 | uVar9 & 1;
    }
LAB_1002d80a:
    if (0xfe < (int)local_14) {
      fVar5 = (float)((uint)fVar5 & 0x80000000 | 0x7f800000);
      goto LAB_1002d863;
    }
  }
  if ((int)local_14 < 1) {
    cVar1 = (char)local_14;
    local_14 = 0;
    uVar6 = uVar6 >> (1U - cVar1 & 0x1f) | (uint)(uVar6 << (cVar1 - 1U & 0x1f) != 0);
  }
  fVar5 = (float)(local_14 << 0x17 | uVar6 >> 3 & 0x7fffff | (uint)fVar5 & 0x80000000);
  if ((uVar6 & 7) < 5) {
    if ((uVar6 & 7) == 4) {
      fVar5 = (float)((int)fVar5 + (uVar6 >> 3 & 1));
    }
  }
  else {
    fVar5 = (float)((int)fVar5 + 1);
  }
LAB_1002d863:
  return (float10)fVar5;
}



/* ===== 1002d887  FUN_1002d887  size=2277 ===== */

/* WARNING: Removing unreachable block (ram,0x1002df48) */

void __cdecl FUN_1002d887(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_118;
  uint local_f0 [8];
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  uint local_b0 [4];
  undefined1 local_a0 [16];
  uint local_90 [8];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  uint local_50 [4];
  undefined1 local_40 [16];
  uint local_30 [8];
  
  uVar2 = in_stack_00000020 & 0x7fffffff;
  uVar9 = in_stack_00000030 & 0x7fffffff;
  if ((uVar2 + 0x80010000 < 0x80010000 ||
       uVar2 < (in_stack_0000001c < (in_stack_00000018 < (in_stack_00000014 == 0)))) ||
     (uVar9 + 0x80010000 < 0x80010000 ||
      uVar9 < (in_stack_0000002c < (in_stack_00000028 < (in_stack_00000024 == 0))))) {
    uVar8 = in_stack_00000014;
    uVar4 = in_stack_00000018;
    uVar3 = in_stack_0000001c;
    if (0x7fff0000 < uVar2 ||
        0x7fff0000 - uVar2 <
        (uint)(in_stack_0000001c != 0 ||
              -in_stack_0000001c <
              (uint)(in_stack_00000018 != 0 || -in_stack_00000018 < (uint)(in_stack_00000014 != 0)))
       ) {
      uVar10 = in_stack_00000020 | 0x8000;
      goto LAB_1002e0b3;
    }
    if (0x7fff0000 < uVar9 ||
        0x7fff0000 - uVar9 <
        (uint)(in_stack_0000002c != 0 ||
              -in_stack_0000002c <
              (uint)(in_stack_00000028 != 0 || -in_stack_00000028 < (uint)(in_stack_00000024 != 0)))
       ) {
      uVar10 = in_stack_00000030 | 0x8000;
      uVar8 = in_stack_00000024;
      uVar4 = in_stack_00000028;
      uVar3 = in_stack_0000002c;
      goto LAB_1002e0b3;
    }
    if ((uVar2 == 0x7fff0000 && in_stack_00000018 == 0) &&
        (in_stack_00000014 == 0 && in_stack_0000001c == 0)) {
      uVar10 = in_stack_00000020;
      if (((in_stack_00000030 ^ in_stack_00000020) == 0x80000000 &&
          in_stack_00000028 == in_stack_00000018) &&
          (in_stack_0000002c == in_stack_0000001c && in_stack_00000024 == in_stack_00000014)) {
        uVar8 = 0;
        uVar4 = 0;
        uVar3 = 0;
        uVar10 = 0x7fff8000;
      }
      goto LAB_1002e0b3;
    }
    uVar8 = in_stack_00000024;
    uVar4 = in_stack_00000028;
    uVar3 = in_stack_0000002c;
    uVar10 = in_stack_00000030;
    if ((uVar9 == 0x7fff0000 && in_stack_00000028 == 0) &&
        (in_stack_00000024 == 0 && in_stack_0000002c == 0)) goto LAB_1002e0b3;
    if ((in_stack_00000014 == 0 && in_stack_0000001c == 0) && (in_stack_00000018 == 0 && uVar2 == 0)
       ) {
      uVar8 = in_stack_00000024;
      uVar4 = in_stack_00000028;
      uVar3 = in_stack_0000002c;
      uVar10 = in_stack_00000030;
      if ((in_stack_00000024 == 0 && in_stack_0000002c == 0) &&
          (uVar9 == 0 && in_stack_00000028 == 0)) {
        uVar8 = in_stack_00000024 & in_stack_00000014;
        uVar4 = in_stack_00000028 & in_stack_00000018;
        uVar3 = in_stack_0000002c & in_stack_0000001c;
        uVar10 = in_stack_00000030 & in_stack_00000020;
      }
      goto LAB_1002e0b3;
    }
    uVar8 = in_stack_00000014;
    uVar4 = in_stack_00000018;
    uVar3 = in_stack_0000001c;
    uVar10 = in_stack_00000020;
    if ((in_stack_00000024 == 0 && in_stack_0000002c == 0) && (in_stack_00000028 == 0 && uVar9 == 0)
       ) goto LAB_1002e0b3;
  }
  uVar10 = in_stack_00000020;
  local_50[3] = in_stack_00000030;
  local_50[0] = in_stack_00000024;
  local_128 = in_stack_00000014;
  local_50[1] = in_stack_00000028;
  local_130 = in_stack_00000018;
  local_50[2] = in_stack_0000002c;
  local_124 = in_stack_0000001c;
  if (uVar2 < uVar9 ||
      uVar2 - uVar9 <
      (uint)(in_stack_0000001c < in_stack_0000002c ||
            in_stack_0000001c - in_stack_0000002c <
            (uint)(in_stack_00000018 < in_stack_00000028 ||
                  in_stack_00000018 - in_stack_00000028 <
                  (uint)(in_stack_00000014 < in_stack_00000024)))) {
    uVar10 = in_stack_00000030;
    local_50[3] = in_stack_00000020;
    local_50[0] = in_stack_00000014;
    local_128 = in_stack_00000024;
    local_50[1] = in_stack_00000018;
    local_130 = in_stack_00000028;
    local_50[2] = in_stack_0000001c;
    local_124 = in_stack_0000002c;
  }
  local_118 = uVar10 & 0xffff;
  uVar2 = local_50[3] >> 0x10 & 0x7fff;
  local_120 = uVar10 >> 0x10 & 0x7fff;
  if (local_120 == 0) {
    uVar9 = 0x1f;
    if (local_124 != 0) {
      for (; local_124 >> uVar9 == 0; uVar9 = uVar9 - 1) {
      }
    }
    uVar8 = 0x1f;
    if (local_118 != 0) {
      for (; local_118 >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    uVar9 = uVar9 ^ 0x1f | 0x20;
    if (local_118 != 0) {
      uVar9 = uVar8 ^ 0x1f;
    }
    uVar8 = 0x1f;
    if (local_128 != 0) {
      for (; local_128 >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    if (local_128 == 0) {
      uVar8 = 0x3f;
    }
    uVar4 = 0x1f;
    if (local_130 != 0) {
      for (; local_130 >> uVar4 == 0; uVar4 = uVar4 - 1) {
      }
    }
    uVar4 = uVar4 ^ 0x1f;
    if (local_130 == 0) {
      uVar4 = (uVar8 ^ 0x1f) + 0x20;
    }
    local_30[2] = local_124;
    uVar8 = uVar4 + 0x40;
    if (local_124 != 0 || local_118 != 0) {
      uVar8 = uVar9;
    }
    local_120 = 0x10 - uVar8;
    bVar5 = (char)uVar8 + 0x71;
    local_40 = (undefined1  [16])0x0;
    local_30[1] = local_130;
    local_30[3] = local_118;
    local_30[0] = local_128;
    iVar7 = (int)(char)-(bVar5 >> 3 & 0xc);
    uVar9 = *(uint *)((int)local_30 + iVar7 + 8);
    local_118 = *(int *)((int)local_30 + iVar7 + 0xc) << (bVar5 & 0x1f) |
                uVar9 >> 0x20 - (bVar5 & 0x1f);
    uVar8 = *(uint *)((int)local_30 + iVar7 + 4);
    local_124 = uVar9 << (bVar5 & 0x1f) | uVar8 >> 0x20 - (bVar5 & 0x1f);
    local_130 = uVar8 << (bVar5 & 0x1f) | *(uint *)((int)local_30 + iVar7) >> 0x20 - (bVar5 & 0x1f);
    local_128 = *(uint *)((int)local_30 + iVar7) << (bVar5 & 0x1f);
  }
  local_50[3] = local_50[3] & 0xffff;
  if (uVar2 == 0) {
    uVar2 = 0x1f;
    if (local_50[3] != 0) {
      for (; local_50[3] >> uVar2 == 0; uVar2 = uVar2 - 1) {
      }
    }
    uVar9 = 0x1f;
    if (local_50[2] != 0) {
      for (; local_50[2] >> uVar9 == 0; uVar9 = uVar9 - 1) {
      }
    }
    uVar9 = uVar9 ^ 0x1f | 0x20;
    if (local_50[3] != 0) {
      uVar9 = uVar2 ^ 0x1f;
    }
    uVar2 = 0x1f;
    if (local_50[0] != 0) {
      for (; local_50[0] >> uVar2 == 0; uVar2 = uVar2 - 1) {
      }
    }
    if (local_50[0] == 0) {
      uVar2 = 0x3f;
    }
    uVar8 = 0x1f;
    if (local_50[1] != 0) {
      for (; local_50[1] >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    uVar8 = uVar8 ^ 0x1f;
    if (local_50[1] == 0) {
      uVar8 = (uVar2 ^ 0x1f) + 0x20;
    }
    uVar8 = uVar8 + 0x40;
    if (local_50[2] != 0 || local_50[3] != 0) {
      uVar8 = uVar9;
    }
    uVar2 = 0x10 - uVar8;
    bVar5 = (char)uVar8 + 0x71;
    local_60 = (undefined1  [16])0x0;
    iVar7 = (int)(char)-(bVar5 >> 3 & 0xc);
    uVar9 = *(uint *)((int)local_50 + iVar7 + 8);
    uVar8 = *(uint *)((int)local_50 + iVar7 + 4);
    local_50[3] = *(int *)(local_40 + iVar7 + -4) << (bVar5 & 0x1f) | uVar9 >> 0x20 - (bVar5 & 0x1f)
    ;
    local_50[2] = uVar9 << (bVar5 & 0x1f) | uVar8 >> 0x20 - (bVar5 & 0x1f);
    local_50[1] = uVar8 << (bVar5 & 0x1f) |
                  *(uint *)((int)local_50 + iVar7) >> 0x20 - (bVar5 & 0x1f);
    local_50[0] = *(uint *)((int)local_50 + iVar7) << (bVar5 & 0x1f);
  }
  local_134 = local_50[2] << 3 | local_50[1] >> 0x1d;
  local_90[1] = local_50[1] << 3 | local_50[0] >> 0x1d;
  local_90[0] = local_50[0] << 3;
  local_12c = local_50[3] << 3 | local_50[2] >> 0x1d | 0x80000;
  uVar2 = local_120 - uVar2;
  if (uVar2 != 0) {
    if (uVar2 < 0x80) {
      local_a0 = (undefined1  [16])0x0;
      bVar6 = (byte)uVar2;
      bVar5 = -bVar6;
      local_90[2] = local_134;
      local_90[3] = local_12c;
      iVar7 = (int)(char)-(bVar5 >> 3 & 0xc);
      uVar9 = *(uint *)((int)local_90 + iVar7 + 8);
      uVar8 = *(uint *)((int)local_90 + iVar7 + 4);
      local_90[4] = local_90[0];
      local_70 = (undefined1  [16])0x0;
      local_90[5] = local_90[1];
      local_90[6] = local_134;
      local_90[7] = local_12c;
      uVar3 = (uint)((byte)(uVar2 >> 3) & 0xc);
      uVar2 = *(uint *)((int)local_90 + uVar3 + 0x18);
      local_134 = uVar2 >> (bVar6 & 0x1f) |
                  *(uint *)(local_70 + (uVar3 - 4)) << 0x20 - (bVar6 & 0x1f);
      local_12c = *(uint *)(local_70 + (uVar3 - 4)) >> (bVar6 & 0x1f);
      uVar4 = *(uint *)((int)local_90 + uVar3 + 0x14);
      local_90[1] = uVar4 >> (bVar6 & 0x1f) | uVar2 << 0x20 - (bVar6 & 0x1f);
      local_90[0] = *(uint *)((int)local_90 + uVar3 + 0x10) >> (bVar6 & 0x1f) |
                    uVar4 << 0x20 - (bVar6 & 0x1f) |
                    (uint)(((uVar8 | *(uint *)((int)local_90 + iVar7 + 0xc)) << (bVar5 & 0x1f) != 0
                           || (*(uint *)((int)local_90 + iVar7) | uVar9) >> 0x20 - (bVar5 & 0x1f) !=
                              0) || (*(uint *)((int)local_90 + iVar7) << (bVar5 & 0x1f) != 0 ||
                                    (uVar9 << (bVar5 & 0x1f) != 0 ||
                                    uVar8 >> 0x20 - (bVar5 & 0x1f) != 0)));
    }
    else {
      local_90[1] = 0;
      local_134 = 0;
      local_12c = 0;
      local_90[0] = 1;
    }
  }
  uVar2 = local_118 << 3 | local_124 >> 0x1d | 0x80000;
  uVar9 = local_124 << 3 | local_130 >> 0x1d;
  uVar8 = local_130 << 3 | local_128 >> 0x1d;
  local_128 = local_128 * 8;
  if ((int)(in_stack_00000030 ^ in_stack_00000020) < 0) {
    local_b0[0] = local_128 - local_90[0];
    local_130 = (uVar8 - local_90[1]) - (uint)(local_128 < local_90[0]);
    uVar8 = (uint)(uVar8 < local_90[1] || uVar8 - local_90[1] < (uint)(local_128 < local_90[0]));
    local_b0[2] = (uVar9 - local_134) - uVar8;
    local_b0[3] = (uVar2 - local_12c) - (uint)(uVar9 < local_134 || uVar9 - local_134 < uVar8);
    if ((local_130 == 0 && local_b0[3] == 0) && (local_b0[0] == 0 && local_b0[2] == 0)) {
      uVar8 = 0;
      uVar4 = 0;
      uVar3 = 0;
      uVar10 = 0;
      goto LAB_1002e0b3;
    }
    if (0x7ffff < local_b0[3]) goto LAB_1002df33;
    uVar2 = 0x1f;
    if (local_b0[2] != 0) {
      for (; local_b0[2] >> uVar2 == 0; uVar2 = uVar2 - 1) {
      }
    }
    uVar9 = 0x1f;
    if (local_b0[3] != 0) {
      for (; local_b0[3] >> uVar9 == 0; uVar9 = uVar9 - 1) {
      }
    }
    uVar2 = uVar2 ^ 0x1f | 0x20;
    if (local_b0[3] != 0) {
      uVar2 = uVar9 ^ 0x1f;
    }
    uVar9 = 0x1f;
    if (local_b0[0] != 0) {
      for (; local_b0[0] >> uVar9 == 0; uVar9 = uVar9 - 1) {
      }
    }
    uVar8 = 0x1f;
    if (local_130 != 0) {
      for (; local_130 >> uVar8 == 0; uVar8 = uVar8 - 1) {
      }
    }
    uVar9 = uVar9 ^ 0x1f | 0x20;
    if (local_130 != 0) {
      uVar9 = uVar8 ^ 0x1f;
    }
    local_c0 = (undefined1  [16])0x0;
    local_b0[1] = local_130;
    uVar9 = uVar9 | 0x40;
    if (local_b0[2] != 0 || local_b0[3] != 0) {
      uVar9 = uVar2;
    }
    uVar9 = uVar9 - 0xc;
    local_120 = local_120 - uVar9;
    iVar7 = (int)(char)-((byte)(uVar9 >> 3) & 0xc);
    uVar2 = *(uint *)((int)local_b0 + iVar7 + 8);
    uVar8 = *(uint *)((int)local_b0 + iVar7 + 4);
    bVar5 = (byte)uVar9;
    local_b0[3] = *(int *)(local_a0 + iVar7 + -4) << (bVar5 & 0x1f) | uVar2 >> 0x20 - (bVar5 & 0x1f)
    ;
    local_b0[2] = uVar2 << (bVar5 & 0x1f) | uVar8 >> 0x20 - (bVar5 & 0x1f);
    local_130 = uVar8 << (bVar5 & 0x1f) | *(uint *)((int)local_b0 + iVar7) >> 0x20 - (bVar5 & 0x1f);
    local_b0[0] = *(uint *)((int)local_b0 + iVar7) << (bVar5 & 0x1f);
  }
  else {
    local_b0[0] = local_128 + local_90[0];
    local_130 = uVar8 + local_90[1] + (uint)CARRY4(local_128,local_90[0]);
    uVar8 = (uint)(CARRY4(uVar8,local_90[1]) ||
                  CARRY4(uVar8 + local_90[1],(uint)CARRY4(local_128,local_90[0])));
    local_b0[2] = uVar9 + local_134 + uVar8;
    local_b0[3] = uVar2 + local_12c +
                  (uint)(CARRY4(uVar9,local_134) || CARRY4(uVar9 + local_134,uVar8));
    if ((local_b0[3] >> 0x14 & 1) != 0) {
      local_b0[0] = local_b0[0] >> 1 | local_130 * -0x80000000 | local_90[0] & 1;
      uVar2 = local_b0[3] * -0x80000000;
      local_b0[3] = local_b0[3] >> 1;
      local_130 = local_b0[2] * -0x80000000 | local_130 >> 1;
      local_120 = local_120 + 1;
      local_b0[2] = local_b0[2] >> 1 | uVar2;
    }
LAB_1002df33:
    if (0x7ffe < (int)local_120) {
      uVar8 = 0;
      uVar4 = 0;
      uVar3 = 0;
      uVar10 = uVar10 & 0x80000000 | 0x7fff0000;
      goto LAB_1002e0b3;
    }
  }
  if ((int)local_120 < 1) {
    local_f0[0] = local_b0[0];
    local_f0[2] = local_b0[2];
    local_f0[1] = local_130;
    local_f0[3] = local_b0[3];
    bVar5 = (char)local_120 - 1;
    iVar7 = (int)(char)-(bVar5 >> 3 & 0xc);
    uVar2 = *(uint *)((int)local_f0 + iVar7 + 8);
    uVar9 = *(uint *)((int)local_f0 + iVar7 + 4);
    local_f0[4] = local_b0[0];
    local_d0 = (undefined1  [16])0x0;
    local_f0[5] = local_130;
    local_f0[6] = local_b0[2];
    local_f0[7] = local_b0[3];
    bVar6 = 1 - (char)local_120;
    uVar3 = (uint)((bVar6 & 0x60) >> 3);
    uVar8 = *(uint *)((int)local_f0 + uVar3 + 0x18);
    uVar4 = *(uint *)((int)local_f0 + uVar3 + 0x14);
    local_b0[2] = uVar8 >> (bVar6 & 0x1f) |
                  *(uint *)(local_d0 + (uVar3 - 4)) << 0x20 - (bVar6 & 0x1f);
    local_b0[3] = *(uint *)(local_d0 + (uVar3 - 4)) >> (bVar6 & 0x1f);
    local_130 = uVar4 >> (bVar6 & 0x1f) | uVar8 << 0x20 - (bVar6 & 0x1f);
    local_120 = 0;
    local_b0[0] = *(uint *)((int)local_f0 + uVar3 + 0x10) >> (bVar6 & 0x1f) |
                  uVar4 << 0x20 - (bVar6 & 0x1f) |
                  (uint)(((uVar9 | *(uint *)((int)local_f0 + iVar7 + 0xc)) << (bVar5 & 0x1f) != 0 ||
                         (*(uint *)((int)local_f0 + iVar7) | uVar2) >> 0x20 - (bVar5 & 0x1f) != 0)
                        || (*(uint *)((int)local_f0 + iVar7) << (bVar5 & 0x1f) != 0 ||
                           (uVar2 << (bVar5 & 0x1f) != 0 || uVar9 >> 0x20 - (bVar5 & 0x1f) != 0)));
  }
  uVar3 = local_b0[2] >> 3 | local_b0[3] << 0x1d;
  uVar4 = local_b0[2] << 0x1d | local_130 >> 3;
  uVar8 = local_b0[0] >> 3 | local_130 << 0x1d;
  uVar10 = local_120 << 0x10 | local_b0[3] >> 3 & 0xffff | uVar10 & 0x80000000;
  if ((local_b0[0] & 7) < 5) {
    if ((local_b0[0] & 7) != 4) goto LAB_1002e0b3;
    uVar2 = local_b0[0] >> 3 & 1;
    bVar11 = CARRY4(uVar8,uVar2);
    uVar8 = uVar8 + uVar2;
  }
  else {
    bVar11 = 0xfffffffe < uVar8;
    uVar8 = uVar8 + 1;
  }
  bVar1 = CARRY4(uVar4,(uint)bVar11);
  uVar4 = uVar4 + bVar11;
  uVar2 = (uint)bVar1;
  bVar11 = CARRY4(uVar3,uVar2);
  uVar3 = uVar3 + uVar2;
  uVar10 = uVar10 + bVar11;
LAB_1002e0b3:
  *param_1 = uVar8;
  param_1[1] = uVar4;
  param_1[2] = uVar3;
  param_1[3] = uVar10;
  return;
}



/* ===== 1002e1b9  FUN_1002e1b9  size=45 ===== */

bool __cdecl FUN_1002e1b9(ushort param_1,ushort param_2)

{
  return 0x7c00 < (param_2 & 0x7fff) || 0x7c00 < (param_1 & 0x7fff);
}



/* ===== 1002e1e6  FUN_1002e1e6  size=38 ===== */

bool __cdecl FUN_1002e1e6(uint param_1,uint param_2)

{
  return 0x7f800000 < (param_2 & 0x7fffffff) || 0x7f800000 < (param_1 & 0x7fffffff);
}



/* ===== 1002e20c  FUN_1002e20c  size=97 ===== */

bool __cdecl
FUN_1002e20c(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,int param_7,
            uint param_8)

{
  bool bVar1;
  
  if ((param_4 & 0x7fffffff) < 0x7fff0001 &&
      (uint)(param_3 != 0 ||
            (uint)-param_3 < (uint)(param_2 != 0 || (uint)-param_2 < (uint)(param_1 != 0))) <=
      0x7fff0000 - (param_4 & 0x7fffffff)) {
    bVar1 = 0x7fff0000 < (param_8 & 0x7fffffff) ||
            0x7fff0000 - (param_8 & 0x7fffffff) <
            (uint)(param_7 != 0 ||
                  (uint)-param_7 < (uint)(param_6 != 0 || (uint)-param_6 < (uint)(param_5 != 0)));
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}



/* ===== 1002e26d  FUN_1002e26d  size=47 ===== */

undefined4 FUN_1002e26d(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024e8e();
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e29c  FUN_1002e29c  size=74 ===== */

undefined4 __cdecl FUN_1002e29c(ushort param_1,ushort param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024d52(param_1,param_2);
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e2e6  FUN_1002e2e6  size=47 ===== */

undefined4 FUN_1002e2e6(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024f2a();
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e315  FUN_1002e315  size=72 ===== */

undefined4 __cdecl
FUN_1002e315(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024da9(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e35d  FUN_1002e35d  size=50 ===== */

undefined4 FUN_1002e35d(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024e8e();
  uVar2 = 0xffffffff;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar1 & 0xff) {
  case 1:
    uVar2 = 0;
    break;
  case 2:
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 1002e4a0  FUN_1002e4a0  size=50 ===== */

undefined4 FUN_1002e4a0(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024e8e();
  uVar2 = 0xffffffff;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar1 & 0xff) {
  case 1:
    uVar2 = 0;
    break;
  case 2:
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 1002e588  FUN_1002e588  size=76 ===== */

undefined4 __cdecl
FUN_1002e588(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024da9(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar2 = 0xffffffff;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(uVar1 & 0xff) {
  case 1:
    uVar2 = 0;
    break;
  case 2:
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 1002e5e4  FUN_1002e5e4  size=47 ===== */

undefined4 FUN_1002e5e4(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024e8e();
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e613  FUN_1002e613  size=74 ===== */

undefined4 __cdecl FUN_1002e613(ushort param_1,ushort param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024d52(param_1,param_2);
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e65d  FUN_1002e65d  size=47 ===== */

undefined4 FUN_1002e65d(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024f2a();
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e68c  FUN_1002e68c  size=72 ===== */

undefined4 __cdecl
FUN_1002e68c(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024da9(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e6d4  FUN_1002e6d4  size=47 ===== */

undefined4 FUN_1002e6d4(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024e8e();
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e703  FUN_1002e703  size=74 ===== */

undefined4 __cdecl FUN_1002e703(ushort param_1,ushort param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024d52(param_1,param_2);
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e74d  FUN_1002e74d  size=47 ===== */

undefined4 FUN_1002e74d(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024f2a();
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e77c  FUN_1002e77c  size=72 ===== */

undefined4 __cdecl
FUN_1002e77c(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024da9(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e7c4  FUN_1002e7c4  size=47 ===== */

undefined4 FUN_1002e7c4(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024e8e();
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e7f3  FUN_1002e7f3  size=74 ===== */

undefined4 __cdecl FUN_1002e7f3(ushort param_1,ushort param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024d52(param_1,param_2);
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e83d  FUN_1002e83d  size=47 ===== */

undefined4 FUN_1002e83d(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024f2a();
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e86c  FUN_1002e86c  size=72 ===== */

undefined4 __cdecl
FUN_1002e86c(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10024da9(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((uVar1 & 0xff) - 2 < 2) {
    uVar2 = 1;
  }
  else if ((uVar1 & 0xff) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 1002e8b4  FUN_1002e8b4  size=1144 ===== */

float10 __cdecl FUN_1002e8b4(ulonglong param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  double dVar16;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_54;
  int local_4c;
  uint local_48;
  uint local_30;
  uint uStack_2c;
  uint local_28;
  uint uStack_24;
  
  local_28 = (uint)param_1;
  local_5c = local_28;
  uStack_24 = (uint)(param_1 >> 0x20);
  uStack_2c = (uint)(param_2 >> 0x20);
  uVar13 = uStack_24 >> 0x14 & 0x7ff;
  uVar8 = uStack_2c >> 0x14 & 0x7ff;
  uVar4 = (uStack_2c ^ uStack_24) & 0x80000000;
  local_54 = uStack_24 & 0xfffff;
  local_60 = uStack_2c & 0xfffff;
  local_30 = (uint)param_2;
  local_4c = (uVar13 - uVar8) + 0x3ff;
  local_64 = local_30;
  if ((0x7fe < uVar13 || (0x7fe < uVar13) < (uVar13 - 0x7ff < 0xfffff802)) ||
     ((uint)(0xfffff801 < uVar8 - 0x7ff) <= -((0x7fe < uVar8) - 1) - 1)) {
    uStack_24 = uStack_24 & 0x7fffffff;
    uVar3 = param_1;
    if (uStack_24 < 0x7ff00001 && (uint)(local_28 != 0) <= 0x7ff00000 - uStack_24) {
      uStack_2c = uStack_2c & 0x7fffffff;
      uVar3 = param_2;
      if (uStack_2c < 0x7ff00001 && (uint)(local_30 != 0) <= 0x7ff00000 - uStack_2c) {
        if (uStack_24 == 0x7ff00000 && local_28 == 0) {
          if (local_30 == 0 && uStack_2c == 0x7ff00000) {
LAB_1002eb82:
            dVar16 = NAN;
            goto LAB_1002ec3c;
          }
LAB_1002eb36:
          uVar4 = uVar4 | 0x7ff00000;
        }
        else if (uStack_2c != 0x7ff00000 || local_30 != 0) {
          if (local_28 != 0 || (param_1 & 0x7fffffff00000000) != 0) {
            if (local_30 != 0 || (param_2 & 0x7fffffff00000000) != 0) {
              if (uStack_24 < 0x100000) {
                uVar5 = 0x1f;
                if (local_28 != 0) {
                  for (; local_28 >> uVar5 == 0; uVar5 = uVar5 - 1) {
                  }
                }
                if (local_28 == 0) {
                  uVar5 = 0x3f;
                }
                uVar9 = 0x1f;
                if ((param_1 & 0xfffff00000000) != 0) {
                  for (; local_54 >> uVar9 == 0; uVar9 = uVar9 - 1) {
                  }
                }
                uVar9 = uVar9 ^ 0x1f;
                if ((param_1 & 0xfffff00000000) == 0) {
                  uVar9 = (uVar5 ^ 0x1f) + 0x20;
                }
                bVar6 = (char)uVar9 + 0x35;
                uVar5 = local_28 >> 0x20 - (bVar6 & 0x1f);
                uVar7 = local_28 << (bVar6 & 0x1f);
                local_28 = uVar7;
                local_54 = local_54 << (bVar6 & 0x1f) | uVar5;
                if ((bVar6 & 0x20) != 0) {
                  local_28 = 0;
                  local_54 = uVar7;
                }
                local_4c = ((uVar13 - uVar8) - uVar9) + 0x40b;
              }
              local_5c = local_28;
              if (uStack_2c < 0x100000) {
                uVar8 = 0x1f;
                if (local_30 != 0) {
                  for (; local_30 >> uVar8 == 0; uVar8 = uVar8 - 1) {
                  }
                }
                if (local_30 == 0) {
                  uVar8 = 0x3f;
                }
                uVar13 = 0x1f;
                if ((param_2 & 0xfffff00000000) != 0) {
                  for (; local_60 >> uVar13 == 0; uVar13 = uVar13 - 1) {
                  }
                }
                uVar13 = uVar13 ^ 0x1f;
                if ((param_2 & 0xfffff00000000) == 0) {
                  uVar13 = (uVar8 ^ 0x1f) + 0x20;
                }
                local_4c = (uVar13 - 0xc) + local_4c;
                bVar6 = (char)uVar13 + 0x35;
                uVar8 = local_30 << (bVar6 & 0x1f);
                local_64 = uVar8;
                local_60 = local_60 << (bVar6 & 0x1f) | local_30 >> 0x20 - (bVar6 & 0x1f);
                if ((bVar6 & 0x20) != 0) {
                  local_64 = 0;
                  local_60 = uVar8;
                }
              }
              goto LAB_1002e97f;
            }
            goto LAB_1002eb36;
          }
          if (local_30 == 0 && (param_2 & 0x7fffffff00000000) == 0) goto LAB_1002eb82;
        }
LAB_1002ec37:
        dVar16 = (double)((ulonglong)uVar4 << 0x20);
        goto LAB_1002ec3c;
      }
    }
    iVar14 = (int)uVar3;
    uVar4 = (uint)(uVar3 >> 0x20) | 0x80000;
  }
  else {
LAB_1002e97f:
    local_60 = local_60 | 0x100000;
    uVar13 = local_60 << 0xb | local_64 >> 0x15;
    uVar8 = 0x7504f333 - uVar13;
    iVar14 = 3;
    while (bVar15 = iVar14 != 0, iVar14 = iVar14 + -1, bVar15) {
      lVar1 = (ulonglong)(uint)-(int)((ulonglong)uVar13 * (ulonglong)uVar8 >> 0x20) *
              (ulonglong)uVar8;
      uVar8 = (int)((ulonglong)lVar1 >> 0x20) << 1 | (uint)lVar1 >> 0x1f;
    }
    uVar8 = uVar8 - 1;
    local_54 = local_54 | 0x100000;
    lVar1 = (ulonglong)uVar13 * (ulonglong)uVar8 +
            ((ulonglong)(local_64 << 0xb) * (ulonglong)uVar8 >> 0x20);
    uVar9 = (uint)lVar1;
    lVar1 = (ulonglong)uVar8 * (ulonglong)(-(uint)(1 < uVar9) - (int)((ulonglong)lVar1 >> 0x20));
    uVar5 = (uint)lVar1;
    uVar13 = uVar5 * 2;
    lVar2 = (longlong)((ulonglong)(1 - uVar9) * (ulonglong)uVar8) >> 0x1f;
    uVar8 = (uint)lVar2;
    uVar9 = uVar8 + uVar13;
    uVar7 = uVar9 - 0xe1;
    uVar9 = (((int)((ulonglong)lVar1 >> 0x20) << 1 | uVar5 >> 0x1f) -
            (int)((ulonglong)lVar2 >> 0x20)) + (uint)CARRY4(uVar8,uVar13) + -1 +
            (uint)(0xe0 < uVar9);
    local_48 = local_5c * 2;
    uVar12 = local_54 << 1 | local_5c >> 0x1f;
    lVar2 = (ulonglong)uVar9 * (ulonglong)local_48 +
            ((ulonglong)uVar7 * (ulonglong)local_48 >> 0x20);
    uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
    lVar1 = (ulonglong)uVar7 * (ulonglong)uVar12;
    uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar13 = (uint)CARRY4((uint)lVar1,(uint)lVar2);
    uVar5 = uVar10 + uVar8;
    uVar7 = uVar5 + uVar13;
    lVar1 = (ulonglong)uVar9 * (ulonglong)uVar12;
    uVar9 = (uint)lVar1;
    local_68 = uVar9 + uVar7;
    uVar8 = (int)((ulonglong)lVar1 >> 0x20) + (uint)(CARRY4(uVar10,uVar8) || CARRY4(uVar5,uVar13)) +
            (uint)CARRY4(uVar9,uVar7);
    if ((uVar8 & 0xffe00000) == 0) {
      iVar14 = (int)((ulonglong)local_64 * (ulonglong)local_68);
      iVar11 = (local_5c * 0x200000 -
               (local_60 * local_68 + (int)((ulonglong)local_64 * (ulonglong)local_68 >> 0x20) +
               local_64 * uVar8)) - (uint)(iVar14 != 0);
      local_4c = local_4c + -1;
      local_54 = uVar12;
    }
    else {
      local_68 = local_68 >> 1 | uVar8 * -0x80000000;
      uVar8 = uVar8 >> 1;
      iVar14 = (int)((ulonglong)local_68 * (ulonglong)local_64);
      local_48 = local_5c;
      iVar11 = (local_5c * 0x100000 -
               (uVar8 * local_64 +
               (int)((ulonglong)local_68 * (ulonglong)local_64 >> 0x20) + local_68 * local_60)) -
               (uint)(iVar14 != 0);
    }
    if (0x7fe < local_4c) goto LAB_1002eb36;
    if (local_4c < 1) {
      if (local_4c < -0x34) goto LAB_1002ec37;
      bVar6 = 1 - (char)local_4c;
      uVar5 = uVar8 >> (bVar6 & 0x1f);
      uVar13 = uVar5;
      local_68 = local_68 >> (bVar6 & 0x1f) | uVar8 << 0x20 - (bVar6 & 0x1f);
      if ((bVar6 & 0x20) != 0) {
        uVar13 = 0;
        local_68 = uVar5;
      }
      bVar6 = (char)local_4c + 0x34;
      uVar9 = local_48 << (bVar6 & 0x1f);
      uVar5 = uVar9;
      uVar8 = local_54 << (bVar6 & 0x1f) | local_48 >> 0x20 - (bVar6 & 0x1f);
      if ((bVar6 & 0x20) != 0) {
        uVar5 = 0;
        uVar8 = uVar9;
      }
      uVar7 = (uint)((ulonglong)local_64 * (ulonglong)local_68);
      uVar9 = uVar5 + uVar7 * -2;
      uVar5 = (uVar8 - ((local_64 * uVar13 +
                         (int)((ulonglong)local_64 * (ulonglong)local_68 >> 0x20) +
                        local_60 * local_68) * 2 | uVar7 >> 0x1f)) - (uint)(uVar5 < uVar7 * 2);
    }
    else {
      uVar5 = iVar11 << 1 | (uint)-iVar14 >> 0x1f;
      uVar9 = iVar14 * -2;
      uVar13 = local_4c << 0x14 | uVar8 & 0xfffff;
    }
    uVar5 = uVar5 + CARRY4(local_68 & 1,uVar9);
    uVar8 = (uint)(local_60 < uVar5 || local_60 - uVar5 < (uint)(local_64 < (local_68 & 1) + uVar9))
    ;
    iVar14 = local_68 + uVar8;
    uVar4 = uVar13 + CARRY4(local_68,uVar8) | uVar4;
  }
  dVar16 = (double)CONCAT44(uVar4,iVar14);
LAB_1002ec3c:
  return (float10)dVar16;
}



/* ===== 1002efbc  FUN_1002efbc  size=3384 ===== */

/* WARNING: Removing unreachable block (ram,0x1002f76c) */

void __cdecl FUN_1002efbc(undefined8 *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  bool bVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  int local_f8;
  uint local_f4;
  uint local_f0;
  uint local_e4;
  uint local_dc;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_b0 [31];
  uint local_34;
  
  uVar25 = in_stack_00000020 >> 0x10 & 0x7fff;
  uVar13 = in_stack_00000030 >> 0x10 & 0x7fff;
  uVar2 = (in_stack_00000030 ^ in_stack_00000020) & 0x80000000;
  local_f4 = in_stack_00000020 & 0xffff;
  uVar3 = in_stack_00000030 & 0xffff;
  bVar29 = 0x7ffe < uVar25;
  uVar7 = (uint)(0x7ffe < uVar13 != 0);
  local_d4 = in_stack_0000002c;
  local_dc = in_stack_0000001c;
  local_d0 = in_stack_00000018;
  local_100 = in_stack_00000014;
  local_f8 = (uVar25 - uVar13) + 0x3fff;
  if ((bVar29 || bVar29 < (bVar29 || bVar29 < (bVar29 || bVar29 < (uVar25 - 0x7fff < 0xffff8002))))
     || ((uint)(-(uVar7 - 1) - 1 <
               (uint)(-((0x7ffe < uVar13) - 1) - 1 < (uint)(0xffff8001 < uVar13 - 0x7fff))) <=
         -((uVar7 != 0) - 1) - 1)) {
    uVar22 = in_stack_00000020 & 0x7fffffff;
    uVar5 = in_stack_00000014;
    uVar14 = in_stack_00000018;
    uVar7 = in_stack_0000001c;
    if ((0x7fff0000 < uVar22 ||
         0x7fff0000 - uVar22 <
         (uint)(in_stack_0000001c != 0 ||
               -in_stack_0000001c <
               (uint)(in_stack_00000018 != 0 || -in_stack_00000018 < (uint)(in_stack_00000014 != 0))
               )) ||
       (uVar28 = in_stack_00000030 & 0x7fffffff, uVar5 = in_stack_00000024,
       uVar14 = in_stack_00000028, uVar7 = in_stack_0000002c, in_stack_00000020 = in_stack_00000030,
       0x7fff0000 < uVar28 ||
       0x7fff0000 - uVar28 <
       (uint)(in_stack_0000002c != 0 ||
             -in_stack_0000002c <
             (uint)(in_stack_00000028 != 0 || -in_stack_00000028 < (uint)(in_stack_00000024 != 0))))
       ) {
      uVar31 = CONCAT44(in_stack_00000020,uVar7) | 0x800000000000;
      uVar30 = CONCAT44(uVar14,uVar5);
      goto LAB_1002faef;
    }
    if ((uVar22 == 0x7fff0000 && in_stack_00000018 == 0) &&
        (in_stack_00000014 == 0 && in_stack_0000001c == 0)) {
      if ((uVar28 != 0x7fff0000 || in_stack_00000028 != 0) ||
          (in_stack_00000024 != 0 || in_stack_0000002c != 0)) goto LAB_1002f75e;
LAB_1002f751:
      uVar30 = 0;
      uVar31 = 0x7fff800000000000;
      goto LAB_1002faef;
    }
    if ((uVar28 != 0x7fff0000 || in_stack_00000028 != 0) ||
        (in_stack_00000024 != 0 || in_stack_0000002c != 0)) {
      if ((in_stack_00000014 == 0 && in_stack_0000001c == 0) &&
          (in_stack_00000018 == 0 && uVar22 == 0)) {
        if ((in_stack_00000024 != 0 || in_stack_0000002c != 0) ||
            (uVar28 != 0 || in_stack_00000028 != 0)) goto LAB_1002f77f;
        goto LAB_1002f751;
      }
      if ((in_stack_00000024 != 0 || in_stack_0000002c != 0) ||
          (in_stack_00000028 != 0 || uVar28 != 0)) {
        if (uVar22 < 0x10000) {
          uVar7 = 0x1f;
          if (in_stack_0000001c != 0) {
            for (; in_stack_0000001c >> uVar7 == 0; uVar7 = uVar7 - 1) {
            }
          }
          uVar5 = 0x1f;
          if (local_f4 != 0) {
            for (; local_f4 >> uVar5 == 0; uVar5 = uVar5 - 1) {
            }
          }
          uVar7 = uVar7 ^ 0x1f | 0x20;
          if (local_f4 != 0) {
            uVar7 = uVar5 ^ 0x1f;
          }
          uVar5 = 0x1f;
          if (in_stack_00000014 != 0) {
            for (; in_stack_00000014 >> uVar5 == 0; uVar5 = uVar5 - 1) {
            }
          }
          if (in_stack_00000014 == 0) {
            uVar5 = 0x3f;
          }
          local_b0[0x1b] = local_f4;
          local_b0[0x14] = 0;
          local_b0[0x15] = 0;
          local_b0[0x16] = 0;
          local_b0[0x17] = 0;
          uVar14 = 0x1f;
          if (in_stack_00000018 != 0) {
            for (; in_stack_00000018 >> uVar14 == 0; uVar14 = uVar14 - 1) {
            }
          }
          uVar14 = uVar14 ^ 0x1f;
          if (in_stack_00000018 == 0) {
            uVar14 = (uVar5 ^ 0x1f) + 0x20;
          }
          uVar5 = uVar14 + 0x40;
          if (in_stack_0000001c != 0 || local_f4 != 0) {
            uVar5 = uVar7;
          }
          bVar11 = (char)uVar5 + 0x71;
          iVar4 = (int)(char)-(bVar11 >> 3 & 0xc);
          uVar7 = *(uint *)((int)local_b0 + iVar4 + 0x68);
          local_f4 = *(int *)((int)local_b0 + iVar4 + 0x6c) << (bVar11 & 0x1f) |
                     uVar7 >> 0x20 - (bVar11 & 0x1f);
          uVar14 = *(uint *)((int)local_b0 + iVar4 + 0x60);
          uVar22 = *(uint *)((int)local_b0 + iVar4 + 100);
          local_dc = uVar7 << (bVar11 & 0x1f) | uVar22 >> 0x20 - (bVar11 & 0x1f);
          local_d0 = uVar22 << (bVar11 & 0x1f) | uVar14 >> 0x20 - (bVar11 & 0x1f);
          in_stack_00000014 = uVar14 << (bVar11 & 0x1f);
          local_f8 = ((uVar25 - uVar13) - uVar5) + 0x400f;
        }
        local_100 = in_stack_00000014;
        if (uVar28 < 0x10000) {
          uVar7 = 0x1f;
          if (in_stack_0000002c != 0) {
            for (; in_stack_0000002c >> uVar7 == 0; uVar7 = uVar7 - 1) {
            }
          }
          uVar13 = 0x1f;
          if (uVar3 != 0) {
            for (; uVar3 >> uVar13 == 0; uVar13 = uVar13 - 1) {
            }
          }
          uVar7 = uVar7 ^ 0x1f | 0x20;
          if (uVar3 != 0) {
            uVar7 = uVar13 ^ 0x1f;
          }
          uVar13 = 0x1f;
          if (in_stack_00000024 != 0) {
            for (; in_stack_00000024 >> uVar13 == 0; uVar13 = uVar13 - 1) {
            }
          }
          if (in_stack_00000024 == 0) {
            uVar13 = 0x3f;
          }
          local_b0[0x13] = uVar3;
          local_b0[0xc] = 0;
          local_b0[0xd] = 0;
          local_b0[0xe] = 0;
          local_b0[0xf] = 0;
          uVar25 = 0x1f;
          if (in_stack_00000028 != 0) {
            for (; in_stack_00000028 >> uVar25 == 0; uVar25 = uVar25 - 1) {
            }
          }
          uVar25 = uVar25 ^ 0x1f;
          if (in_stack_00000028 == 0) {
            uVar25 = (uVar13 ^ 0x1f) + 0x20;
          }
          uVar13 = uVar25 + 0x40;
          if (in_stack_0000002c != 0 || uVar3 != 0) {
            uVar13 = uVar7;
          }
          local_f8 = (uVar13 - 0x10) + local_f8;
          bVar11 = (char)uVar13 + 0x71;
          iVar4 = (int)(char)-(bVar11 >> 3 & 0xc);
          uVar7 = *(uint *)((int)local_b0 + iVar4 + 0x40);
          uVar13 = *(uint *)((int)local_b0 + iVar4 + 0x48);
          uVar25 = *(uint *)((int)local_b0 + iVar4 + 0x44);
          uVar3 = *(int *)((int)local_b0 + iVar4 + 0x4c) << (bVar11 & 0x1f) |
                  uVar13 >> 0x20 - (bVar11 & 0x1f);
          local_d4 = uVar13 << (bVar11 & 0x1f) | uVar25 >> 0x20 - (bVar11 & 0x1f);
          in_stack_00000028 = uVar25 << (bVar11 & 0x1f) | uVar7 >> 0x20 - (bVar11 & 0x1f);
          in_stack_00000024 = uVar7 << (bVar11 & 0x1f);
        }
        goto LAB_1002f0ce;
      }
      uVar2 = uVar2 | 0x7fff0000;
    }
    uVar31 = (ulonglong)uVar2;
  }
  else {
LAB_1002f0ce:
    uVar3 = uVar3 | 0x10000;
    iVar4 = 5;
    do {
      bVar29 = iVar4 != 0;
      iVar4 = iVar4 + -1;
    } while (bVar29);
    local_f4 = local_f4 | 0x10000;
    local_e4 = local_dc << 1 | local_d0 >> 0x1f;
    local_c8 = local_d0 << 1 | local_100 >> 0x1f;
    local_cc = local_100 * 2;
    FUN_10038570((int *)(local_b0 + 0x1c));
    if (local_34 < 0x20000) {
      local_fc = local_34;
      local_114 = local_b0[0x1d];
      local_118 = local_b0[0x1c];
      uVar25 = (uint)((ulonglong)local_d4 * (ulonglong)local_b0[0x1c]);
      uVar5 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)local_b0[0x1e]);
      iVar6 = (int)((ulonglong)local_b0[0x1c] * (ulonglong)in_stack_00000024);
      lVar1 = (ulonglong)local_b0[0x1d] * (ulonglong)in_stack_00000024 +
              ((ulonglong)local_b0[0x1c] * (ulonglong)in_stack_00000024 >> 0x20);
      uVar13 = (uint)lVar1;
      uVar22 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar14 = (uint)((ulonglong)local_b0[0x1c] * (ulonglong)in_stack_00000028 >> 0x20);
      uVar7 = (uint)((ulonglong)local_b0[0x1c] * (ulonglong)in_stack_00000028);
      iVar4 = uVar7 + uVar13;
      uVar7 = (uint)CARRY4(uVar7,uVar13);
      uVar13 = uVar14 + uVar22;
      lVar1 = (ulonglong)local_b0[0x1d] * (ulonglong)in_stack_00000028 +
              (ulonglong)CONCAT14(CARRY4(uVar14,uVar22) || CARRY4(uVar13,uVar7),uVar13 + uVar7) +
              CONCAT44(in_stack_00000028 * local_b0[0x1e] +
                       in_stack_00000024 * local_34 +
                       (int)((ulonglong)in_stack_00000024 * (ulonglong)local_b0[0x1e] >> 0x20) +
                       uVar3 * local_b0[0x1c] +
                       (int)((ulonglong)local_d4 * (ulonglong)local_b0[0x1c] >> 0x20) +
                       local_d4 * local_b0[0x1d] + (uint)CARRY4(uVar5,uVar25),uVar5 + uVar25);
      iVar8 = (int)lVar1;
      uVar7 = -iVar4;
      local_104 = uVar7 - (iVar6 != 0);
      uVar7 = (uint)(iVar4 != 0 || uVar7 < (iVar6 != 0));
      uVar13 = -iVar8;
      local_f0 = uVar13 - uVar7;
      iVar4 = (local_100 * 0x20000 - (int)((ulonglong)lVar1 >> 0x20)) -
              (uint)(iVar8 != 0 || uVar13 < uVar7);
      local_f8 = local_f8 + -1;
      local_f4 = local_f4 << 1 | local_dc >> 0x1f;
    }
    else {
      local_118 = local_b0[0x1c] >> 1 | local_b0[0x1d] << 0x1f;
      local_114 = local_b0[0x1e] << 0x1f | local_b0[0x1d] >> 1;
      local_b0[0x1e] = local_b0[0x1e] >> 1 | local_34 << 0x1f;
      local_fc = local_34 >> 1;
      uVar25 = (uint)((ulonglong)local_d4 * (ulonglong)local_118);
      uVar5 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)local_b0[0x1e]);
      iVar6 = (int)((ulonglong)local_118 * (ulonglong)in_stack_00000024);
      lVar1 = (ulonglong)local_114 * (ulonglong)in_stack_00000024 +
              ((ulonglong)local_118 * (ulonglong)in_stack_00000024 >> 0x20);
      uVar13 = (uint)lVar1;
      uVar22 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar14 = (uint)((ulonglong)local_118 * (ulonglong)in_stack_00000028 >> 0x20);
      uVar7 = (uint)((ulonglong)local_118 * (ulonglong)in_stack_00000028);
      iVar4 = uVar7 + uVar13;
      uVar7 = (uint)CARRY4(uVar7,uVar13);
      uVar13 = uVar14 + uVar22;
      lVar1 = (ulonglong)local_114 * (ulonglong)in_stack_00000028 +
              (ulonglong)CONCAT14(CARRY4(uVar14,uVar22) || CARRY4(uVar13,uVar7),uVar13 + uVar7) +
              CONCAT44(in_stack_00000028 * local_b0[0x1e] +
                       (int)((ulonglong)in_stack_00000024 * (ulonglong)local_b0[0x1e] >> 0x20) +
                       in_stack_00000024 * local_fc +
                       uVar3 * local_118 +
                       local_d4 * local_114 +
                       (int)((ulonglong)local_d4 * (ulonglong)local_118 >> 0x20) +
                       (uint)CARRY4(uVar5,uVar25),uVar5 + uVar25);
      iVar8 = (int)lVar1;
      uVar7 = -iVar4;
      local_104 = uVar7 - (iVar6 != 0);
      uVar7 = (uint)(iVar4 != 0 || uVar7 < (iVar6 != 0));
      uVar13 = -iVar8;
      local_f0 = uVar13 - uVar7;
      iVar4 = (local_100 * 0x10000 - (int)((ulonglong)lVar1 >> 0x20)) -
              (uint)(iVar8 != 0 || uVar13 < uVar7);
      local_cc = local_100;
      local_c8 = local_d0;
      local_e4 = local_dc;
    }
    local_110 = -iVar6;
    if (local_f8 < 0x7fff) {
      if (local_f8 < 1) {
        if (local_f8 < -0x70) {
LAB_1002f77f:
          uVar31 = (ulonglong)uVar2;
          goto LAB_1002f76c;
        }
        local_b0[4] = local_118;
        local_b0[6] = local_b0[0x1e];
        bVar11 = 1 - (char)local_f8;
        local_b0[5] = local_114;
        local_b0[8] = 0;
        local_b0[9] = 0;
        local_b0[10] = 0;
        local_b0[0xb] = 0;
        local_b0[7] = local_fc;
        uVar5 = (uint)(bVar11 >> 3 & 0xc);
        uVar7 = *(uint *)((int)local_b0 + uVar5 + 0x1c);
        uVar13 = *(uint *)((int)local_b0 + uVar5 + 0x18);
        uVar25 = *(uint *)((int)local_b0 + uVar5 + 0x14);
        local_b0[0] = local_cc;
        local_114 = uVar25 >> (bVar11 & 0x1f) | uVar13 << 0x20 - (bVar11 & 0x1f);
        local_b0[1] = local_c8;
        local_b0[2] = local_e4;
        local_b0[3] = local_f4;
        local_108 = uVar13 >> (bVar11 & 0x1f) | uVar7 << 0x20 - (bVar11 & 0x1f);
        uVar7 = uVar7 >> (bVar11 & 0x1f);
        local_118 = *(uint *)((int)local_b0 + uVar5 + 0x10) >> (bVar11 & 0x1f) |
                    uVar25 << 0x20 - (bVar11 & 0x1f);
        uVar18 = (uint)((ulonglong)local_118 * (ulonglong)local_d4);
        uVar19 = (uint)((ulonglong)local_108 * (ulonglong)in_stack_00000024);
        bVar11 = (char)local_f8 + 0x70;
        iVar4 = (int)(char)-(bVar11 >> 3 & 0xc);
        uVar13 = *(uint *)((int)local_b0 + iVar4 + 8);
        uVar25 = *(uint *)((int)local_b0 + iVar4 + 4);
        uVar15 = uVar13 << (bVar11 & 0x1f) | uVar25 >> 0x20 - (bVar11 & 0x1f);
        uVar27 = uVar25 << (bVar11 & 0x1f) |
                 *(uint *)((int)local_b0 + iVar4) >> 0x20 - (bVar11 & 0x1f);
        uVar14 = *(uint *)((int)local_b0 + iVar4) << (bVar11 & 0x1f);
        uVar23 = uVar19 + uVar18;
        uVar22 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)local_118);
        lVar1 = (ulonglong)in_stack_00000028 * (ulonglong)local_118 +
                ((ulonglong)in_stack_00000024 * (ulonglong)local_118 >> 0x20);
        uVar5 = (uint)lVar1;
        uVar16 = (uint)((ulonglong)lVar1 >> 0x20);
        uVar17 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)local_114 >> 0x20);
        uVar25 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)local_114);
        uVar28 = uVar25 + uVar5;
        uVar25 = (uint)CARRY4(uVar25,uVar5);
        uVar5 = uVar17 + uVar16;
        uVar24 = uVar5 + uVar25;
        uVar9 = (uint)((ulonglong)in_stack_00000028 * (ulonglong)local_114);
        uVar10 = uVar9 + uVar24;
        uVar20 = uVar10 + uVar23;
        uVar21 = uVar20 * 2 | uVar28 >> 0x1f;
        uVar26 = uVar28 * 2 | uVar22 >> 0x1f;
        uVar28 = uVar14 + uVar22 * -2;
        uVar14 = (uint)(uVar14 < uVar22 * 2);
        uVar22 = uVar27 - uVar26;
        uVar12 = uVar22 - uVar14;
        uVar14 = (uint)(uVar27 < uVar26 || uVar22 < uVar14);
        uVar22 = uVar15 - uVar21;
        uVar26 = uVar22 - uVar14;
        local_10c = ((*(int *)((int)local_b0 + iVar4 + 0xc) << (bVar11 & 0x1f) |
                     uVar13 >> 0x20 - (bVar11 & 0x1f)) -
                    (((int)((ulonglong)in_stack_00000028 * (ulonglong)local_114 >> 0x20) +
                      (uint)(CARRY4(uVar17,uVar16) || CARRY4(uVar5,uVar25)) +
                      (uint)CARRY4(uVar9,uVar24) +
                      uVar7 * in_stack_00000024 +
                      (int)((ulonglong)local_108 * (ulonglong)in_stack_00000024 >> 0x20) +
                      local_108 * in_stack_00000028 +
                      (int)((ulonglong)local_118 * (ulonglong)local_d4 >> 0x20) + local_118 * uVar3
                      + local_114 * local_d4 + (uint)CARRY4(uVar19,uVar18) +
                     (uint)CARRY4(uVar10,uVar23)) * 2 | uVar20 >> 0x1f)) -
                    (uint)(uVar15 < uVar21 || uVar22 < uVar14);
      }
      else {
        local_10c = iVar4 << 1 | local_f0 >> 0x1f;
        uVar7 = local_f8 << 0x10 | local_fc & 0xffff;
        uVar26 = local_f0 << 1 | local_104 >> 0x1f;
        uVar12 = local_104 << 1 | local_110 >> 0x1f;
        uVar28 = iVar6 * -2;
        local_108 = local_b0[0x1e];
      }
      uVar18 = (local_118 & 1) + uVar28;
      uVar13 = (uint)CARRY4(local_118 & 1,uVar28);
      uVar14 = uVar12 + uVar13;
      uVar13 = (uint)CARRY4(uVar12,uVar13);
      uVar28 = uVar26 + uVar13;
      local_10c = local_10c + CARRY4(uVar26,uVar13);
      uVar25 = (uint)(uVar3 < local_10c ||
                     uVar3 - local_10c <
                     (uint)(local_d4 < uVar28 ||
                           local_d4 - uVar28 <
                           (uint)(in_stack_00000028 < uVar14 ||
                                 in_stack_00000028 - uVar14 < (uint)(in_stack_00000024 < uVar18))));
      uVar13 = local_118 + uVar25;
      uVar25 = (uint)CARRY4(local_118,uVar25);
      uVar22 = local_114 + uVar25;
      uVar5 = (uint)CARRY4(local_114,uVar25);
      uVar25 = local_108 + uVar5;
      uVar7 = uVar7 + CARRY4(local_108,uVar5);
      if (uVar7 < 0x7fff0000) {
        uVar9 = (uint)((ulonglong)local_d4 * 3);
        uVar19 = (uint)((ulonglong)in_stack_00000024 * 3 >> 0x20);
        uVar20 = (uint)((ulonglong)in_stack_00000028 * 3 >> 0x20);
        uVar5 = (uint)((ulonglong)in_stack_00000028 * 3);
        uVar10 = uVar5 + uVar19;
        uVar5 = (uint)CARRY4(uVar5,uVar19);
        uVar19 = uVar20 + uVar9;
        uVar21 = uVar19 + uVar5;
        uVar5 = uVar3 * 3 + (int)((ulonglong)local_d4 * 3 >> 0x20) +
                (uint)(CARRY4(uVar20,uVar9) || CARRY4(uVar19,uVar5));
        uVar5 = (uint)(uVar5 < local_10c ||
                      uVar5 - local_10c <
                      (uint)(uVar21 < uVar28 ||
                            uVar21 - uVar28 <
                            (uint)(uVar10 < uVar14 ||
                                  uVar10 - uVar14 <
                                  (uint)((uint)((ulonglong)in_stack_00000024 * 3) < uVar18))));
      }
      else {
        uVar5 = 0;
      }
      uVar19 = uVar13 + uVar5;
      uVar13 = (uint)CARRY4(uVar13,uVar5);
      uVar5 = uVar22 + uVar13;
      uVar13 = (uint)CARRY4(uVar22,uVar13);
      uVar22 = uVar25 + uVar13;
      uVar7 = uVar7 + CARRY4(uVar25,uVar13);
      if (uVar7 < 0x7fff0000) {
        uVar9 = (uint)((ulonglong)local_d4 * 5);
        uVar25 = (uint)((ulonglong)in_stack_00000024 * 5 >> 0x20);
        uVar20 = (uint)((ulonglong)in_stack_00000028 * 5 >> 0x20);
        uVar13 = (uint)((ulonglong)in_stack_00000028 * 5);
        uVar10 = uVar13 + uVar25;
        uVar13 = (uint)CARRY4(uVar13,uVar25);
        uVar25 = uVar20 + uVar9;
        uVar21 = uVar25 + uVar13;
        uVar3 = uVar3 * 5 + (int)((ulonglong)local_d4 * 5 >> 0x20) +
                (uint)(CARRY4(uVar20,uVar9) || CARRY4(uVar25,uVar13));
        uVar3 = (uint)(uVar3 < local_10c ||
                      uVar3 - local_10c <
                      (uint)(uVar21 < uVar28 ||
                            uVar21 - uVar28 <
                            (uint)(uVar10 < uVar14 ||
                                  uVar10 - uVar14 <
                                  (uint)((uint)((ulonglong)in_stack_00000024 * 5) < uVar18))));
      }
      else {
        uVar3 = 0;
      }
      uVar13 = (uint)CARRY4(uVar19,uVar3);
      uVar25 = (uint)CARRY4(uVar5,uVar13);
      uVar30 = CONCAT44(uVar5 + uVar13,uVar19 + uVar3);
      uVar31 = CONCAT44(uVar7 + CARRY4(uVar22,uVar25) | uVar2,uVar22 + uVar25);
      goto LAB_1002faef;
    }
LAB_1002f75e:
    uVar31 = (ulonglong)(uVar2 | 0x7fff0000);
  }
LAB_1002f76c:
  uVar31 = uVar31 << 0x20;
  uVar30 = 0;
LAB_1002faef:
  *param_1 = uVar30;
  param_1[1] = uVar31;
  return;
}



