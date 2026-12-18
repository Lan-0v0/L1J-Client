/* ===== 10010304  FUN_10010304  size=76 ===== */

void __fastcall FUN_10010304(undefined8 *param_1,void *param_2,uint param_3)

{
  undefined4 local_1c;
  void *pvStack_18;
  uint local_14;
  
  FUN_1001273a((undefined8 *)&local_1c,param_3);
  if (param_3 != 0) {
    memcpy(pvStack_18,param_2,param_3 * 4);
    local_14 = param_3;
  }
  *(uint *)(param_1 + 1) = local_14;
  *param_1 = CONCAT44(pvStack_18,local_1c);
  return;
}



/* ===== 10010350  FUN_10010350  size=191 ===== */

void __fastcall FUN_10010350(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_10010b54(&local_40,param_2);
  iVar1 = param_2[0x16];
  iVar2 = param_2[0x14];
  iVar3 = param_2[0x15];
  iVar4 = param_2[0x17];
  iVar5 = param_2[0x19];
  iVar6 = param_2[0x18];
  if ((param_2[8] & param_2[9]) == 0xffffffff) {
    uStack_5c = 0xffffffff;
    uStack_60 = 0xffffffff;
  }
  else {
    FUN_10010b54(&uStack_60,param_2 + 8);
  }
  param_1[4] = uStack_30;
  param_1[5] = uStack_2c;
  param_1[6] = uStack_28;
  param_1[7] = uStack_24;
  *param_1 = local_40;
  param_1[1] = uStack_3c;
  param_1[2] = uStack_38;
  param_1[3] = uStack_34;
  param_1[0x14] = iVar2;
  param_1[0x15] = iVar3;
  param_1[0x17] = iVar4;
  iVar2 = param_2[0x10];
  iVar3 = param_2[0x11];
  iVar4 = param_2[0x12];
  iVar7 = param_2[0x13];
  param_1[0x16] = iVar1;
  param_1[0x18] = iVar6;
  param_1[0x19] = iVar5;
  param_1[0x10] = iVar2;
  param_1[0x11] = iVar3;
  param_1[0x12] = iVar4;
  param_1[0x13] = iVar7;
  param_1[8] = uStack_60;
  param_1[9] = uStack_5c;
  param_1[10] = uStack_58;
  param_1[0xb] = uStack_54;
  param_1[0xc] = uStack_50;
  param_1[0xd] = uStack_4c;
  param_1[0xe] = uStack_48;
  param_1[0xf] = uStack_44;
  return;
}



/* ===== 1001040f  FUN_1001040f  size=16 ===== */

void __fastcall FUN_1001040f(int *param_1)

{
  if (*param_1 == 2) {
    return;
  }
  FUN_10010433((char *)param_1);
  return;
}



/* ===== 1001041f  FUN_1001041f  size=20 ===== */

void __fastcall FUN_1001041f(int param_1)

{
  if (*(int *)(param_1 + 8) == 2) {
    return;
  }
  FUN_10010433((char *)(param_1 + 8));
  return;
}



/* ===== 10010433  FUN_10010433  size=76 ===== */

void __fastcall FUN_10010433(char *param_1)

{
  int iVar1;
  int *piVar2;
  LPVOID pvVar3;
  
  if (*param_1 == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    piVar2 = *(int **)(param_1 + 4);
    FUN_1001047f(piVar2,iVar1);
    if (iVar1 != 0) {
      FUN_1000960b(piVar2,4);
    }
    pvVar3 = *(LPVOID *)(param_1 + 0xc);
    iVar1 = *(int *)(param_1 + 0x10);
    FUN_1001049d((int)pvVar3,iVar1);
    if (iVar1 != 0) {
      FUN_1000960b(pvVar3,8);
    }
  }
  return;
}



/* ===== 1001047f  FUN_1001047f  size=30 ===== */

void __fastcall FUN_1001047f(int *param_1,int param_2)

{
  bool bVar1;
  
  while (bVar1 = param_2 != 0, param_2 = param_2 + -1, bVar1) {
    FUN_1000a885(param_1);
    param_1 = param_1 + 3;
  }
  return;
}



/* ===== 1001049d  FUN_1001049d  size=46 ===== */

void __fastcall FUN_1001049d(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  
  piVar1 = (int *)(param_1 + 4);
  while (bVar2 = param_2 != 0, param_2 = param_2 + -1, bVar2) {
    if (*piVar1 != 0) {
      FUN_1000960b((LPVOID)piVar1[-1],8);
    }
    piVar1 = piVar1 + 6;
  }
  return;
}



/* ===== 100104cb  FUN_100104cb  size=296 ===== */

uint * __fastcall FUN_100104cb(undefined8 *param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined **ppuVar7;
  uint *local_30;
  uint *local_2c;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  
  if (*(uint *)((int)param_1 + 0x24) < *(uint *)((int)param_1 + 0xc) ||
      *(uint *)((int)param_1 + 0x24) - *(uint *)((int)param_1 + 0xc) <
      (uint)(*(uint *)(param_1 + 4) < *(uint *)(param_1 + 1))) {
    puVar6 = (uint *)(param_1 + 4);
    for (uVar2 = 2; param_2 != uVar2; uVar2 = uVar2 + 1) {
      if (puVar6[1] <= puVar6[7] && (uint)(puVar6[6] < *puVar6) <= puVar6[7] - puVar6[1]) {
LAB_1001051e:
        uVar2 = 0x1f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> uVar2 == 0; uVar2 = uVar2 - 1) {
          }
        }
        puVar6 = (uint *)0x0;
        FUN_100114a4(param_1,param_2,(undefined8 *)0x0,(uVar2 ^ 0x1f) * 2 ^ 0x3e);
        return puVar6;
      }
      puVar6 = puVar6 + 6;
    }
    uVar2 = param_2 >> 1;
    FUN_10011ba0((int *)&local_30,(int)param_1,uVar2,uVar2,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d838);
    puVar6 = local_2c;
    local_14 = local_30;
    FUN_10011ba0((int *)&local_30,(int)(param_1 + param_2 * 3 + uVar2 * -3),uVar2,uVar2,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d848);
    local_1c = puVar6;
    puVar3 = local_30 + uVar2 * 6 + -6;
    local_18 = local_2c;
    puVar4 = (uint *)(uVar2 - 1);
    puVar5 = local_14;
    local_20 = puVar4;
    for (; puVar4 != (uint *)0xffffffff; puVar4 = (uint *)((int)puVar4 + -1)) {
      if (puVar6 == (uint *)0x0) {
        ppuVar7 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d858;
        puVar4 = local_1c;
        puVar3 = local_1c;
LAB_100105eb:
        FUN_100026ca(puVar4,puVar3,ppuVar7);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_14 = (uint *)((int)puVar6 + -1);
      if (local_18 <= local_20) {
        ppuVar7 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d868;
        puVar3 = local_18;
        goto LAB_100105eb;
      }
      FUN_10004c3d((int)puVar5,(int)puVar3,6);
      puVar3 = puVar3 + -6;
      puVar5 = puVar5 + 6;
      puVar6 = local_14;
    }
  }
  else {
    puVar6 = (uint *)(param_1 + 4);
    for (uVar2 = 2; param_2 != uVar2; uVar2 = uVar2 + 1) {
      if (puVar6[7] < puVar6[1] || puVar6[7] - puVar6[1] < (uint)(puVar6[6] < *puVar6))
      goto LAB_1001051e;
      puVar6 = puVar6 + 6;
    }
  }
  return puVar6;
}



/* ===== 100105f3  FUN_100105f3  size=82 ===== */

uint * __fastcall FUN_100105f3(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  
  if (*(ushort *)((int)param_1 + 0xba) < 5) {
    if (param_3 == 0 && param_2 == 0) {
      puVar1 = (uint *)0x0;
      if ((*param_1 & param_1[1]) != 0xffffffff) {
        puVar1 = param_1;
      }
    }
    else {
      puVar1 = (uint *)0x0;
      if (param_2 - 1 < param_1[0x2d]) {
        puVar1 = (uint *)((param_2 - 1) * 0x70 + param_1[0x2c]);
      }
    }
  }
  else {
    puVar1 = (uint *)0x0;
    if (param_2 < param_1[0x2d]) {
      puVar1 = (uint *)(param_2 * 0x70 + param_1[0x2c]);
    }
  }
  return puVar1;
}



/* ===== 10010645  FUN_10010645  size=16 ===== */

undefined4 __fastcall FUN_10010645(int param_1,LPVOID param_2)

{
  undefined4 uVar1;
  
  uVar1 = 8;
  FUN_10001c40(param_1,param_2,8,0x18);
  return uVar1;
}



/* ===== 10010655  FUN_10010655  size=16 ===== */

undefined4 __fastcall FUN_10010655(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x18;
  FUN_10010a45(param_1,&DAT_00000008,0x18);
  return uVar1;
}



/* ===== 10010665  FUN_10010665  size=739 ===== */

uint * __fastcall FUN_10010665(byte *param_1,int param_2,int param_3,int *param_4,int param_5)

{
  undefined5 uVar1;
  undefined7 uVar2;
  char *pcVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint *puVar8;
  byte local_b0;
  undefined2 uStack_af;
  byte bStack_ad;
  uint uStack_ac;
  char *local_a8;
  uint *puStack_a4;
  uint local_9c;
  char *local_98;
  uint *local_94;
  byte bStack_90;
  undefined2 uStack_8f;
  uint uStack_8d;
  undefined1 local_89;
  undefined1 uStack_88;
  undefined2 uStack_87;
  uint *puStack_85;
  undefined1 uStack_81;
  byte local_80;
  undefined2 local_7f;
  byte local_7d;
  uint local_7c;
  char *local_78;
  uint *local_74;
  undefined4 local_60;
  char *pcStack_5c;
  uint *local_58;
  undefined3 uStack_54;
  undefined8 uStack_50;
  uint uStack_48;
  uint local_40;
  uint local_3c;
  
  if (*(int *)(param_3 + 0x118) == 0) {
    local_9c = 0;
    local_98 = (char *)0x1;
    local_94 = (uint *)0x0;
  }
  else {
    uVar7 = *(uint *)(param_3 + 0x11c);
    FUN_10010a6a(&local_80,*(int *)(param_3 + 0x118),uVar7);
    if (local_80 != 0xff) {
      param_1[3] = local_7d;
      *(undefined2 *)(param_1 + 1) = local_7f;
      *(uint *)(param_1 + 4) = local_7c;
      *(char **)(param_1 + 8) = local_78;
      *(uint **)(param_1 + 0xc) = local_74;
      *param_1 = local_80;
      return (uint *)CONCAT31((int3)(uVar7 >> 8),local_80);
    }
    if (local_7c == 0xffffffff) {
      FUN_10001ce7((undefined8 *)&local_9c,local_78,(uint)local_74);
    }
    else {
      local_9c = local_7c;
      local_98 = local_78;
      local_94 = local_74;
    }
  }
  uVar7 = param_4[0x14];
  if (param_4[0x15] == 0 && uVar7 == 0) {
LAB_1001083c:
    FUN_10010b54(&local_80,param_4);
    FUN_10010ea8(&local_b0,param_2,*(byte *)(param_3 + 0xf9),*(uint *)(param_3 + 300),
                 (undefined4 *)&local_80);
    if (local_b0 == 0xff) {
      FUN_10010a6a(&bStack_90,uStack_ac,(uint)local_a8);
      if (bStack_90 == 0xff) {
        uStack_48 = CONCAT13(uStack_81,puStack_85._1_3_);
        uVar1 = CONCAT14(uStack_88,CONCAT13(local_89,uStack_8d._1_3_));
        uVar5 = CONCAT17(puStack_85._0_1_,CONCAT25(uStack_87,uVar1));
        uStack_54 = (undefined3)(uStack_48 >> 8);
        local_60._3_1_ = (undefined1)(uStack_8d >> 8);
        pcStack_5c = (char *)((uint5)uVar1 >> 8);
        local_58._0_3_ = (undefined3)((ulonglong)uVar5 >> 0x28);
        local_58 = (uint *)CONCAT13((char)((uint)puStack_85 >> 8),local_58._0_3_);
        uStack_50._4_4_ = (char *)((ulonglong)uVar5 >> 0x20);
        pcVar3 = uStack_50._4_4_;
        uStack_50 = uVar5;
        FUN_100017b7(&local_9c,pcVar3,uStack_48);
        FUN_10010ebf((int *)&uStack_50);
        *(uint **)(param_1 + 0xc) = local_94;
        *(ulonglong *)(param_1 + 4) = CONCAT44(local_98,local_9c);
        *param_1 = 0xff;
        return local_94;
      }
      uVar2 = CONCAT43(puStack_85,CONCAT21(uStack_87,uStack_88));
      local_58 = (uint *)((uint7)uVar2 >> 8);
      uStack_54 = (undefined3)(CONCAT17(uStack_81,uVar2) >> 0x28);
      local_60 = (uint)CONCAT42(uStack_8d,uStack_8f);
      pcStack_5c = (char *)(CONCAT17(uStack_88,CONCAT16(local_89,CONCAT42(uStack_8d,uStack_8f))) >>
                           0x20);
      uVar5 = CONCAT44(pcStack_5c,local_60);
      uVar6 = CONCAT35(uStack_54,CONCAT41(local_58,uStack_88));
      local_b0 = bStack_90;
LAB_100108df:
      *(undefined8 *)(param_1 + 8) = uVar6;
      *(undefined8 *)(param_1 + 1) = uVar5;
      *param_1 = local_b0;
      goto LAB_100108eb;
    }
    param_1[3] = bStack_ad;
    *(undefined2 *)(param_1 + 1) = uStack_af;
    local_7c = uStack_ac;
    local_78 = local_a8;
    local_74 = puStack_a4;
    local_80 = local_b0;
  }
  else {
    if (*(ushort *)(param_5 + 0xba) < 5) {
      piVar4 = (int *)0x0;
      if (uVar7 - 1 < *(uint *)(param_5 + 0x9c)) {
        piVar4 = (int *)((uVar7 - 1) * 0x20 + *(int *)(param_5 + 0x98));
      }
    }
    else {
      piVar4 = (int *)0x0;
      if (uVar7 < *(uint *)(param_5 + 0x9c)) {
        piVar4 = (int *)(uVar7 * 0x20 + *(int *)(param_5 + 0x98));
      }
    }
    FUN_10011406(&local_40,piVar4);
    if ((local_40 & local_3c) == 0xffffffff) goto LAB_1001083c;
    FUN_10010ea8(&local_80,param_2,*(byte *)(param_3 + 0xf9),*(uint *)(param_3 + 300),&local_40);
    if (local_80 == 0xff) {
      FUN_10010a6a(&local_b0,local_7c,(uint)local_78);
      uStack_88 = (undefined1)((uint)local_a8 >> 8);
      uStack_87 = (undefined2)((uint)local_a8 >> 0x10);
      if (local_b0 == 0xff) {
        local_60 = uStack_ac;
        pcStack_5c = local_a8;
        local_58 = puStack_a4;
        puStack_85 = puStack_a4;
        uStack_8d = uStack_ac;
        local_89 = local_a8._0_1_;
        FUN_100017b7(&local_9c,local_a8,(uint)puStack_a4);
        FUN_10010ebf(&local_60);
        goto LAB_1001083c;
      }
      puStack_85 = puStack_a4;
      bStack_90 = (byte)uStack_af;
      uStack_8f = (undefined2)(CONCAT12(bStack_ad,uStack_af) >> 8);
      local_89 = local_a8._0_1_;
      uVar5 = CONCAT17(local_a8._0_1_,CONCAT43(uStack_ac,CONCAT12(bStack_ad,uStack_af)));
      uVar6 = CONCAT44(puStack_a4,local_a8);
      goto LAB_100108df;
    }
    param_1[3] = local_7d;
    *(undefined2 *)(param_1 + 1) = local_7f;
  }
  *param_1 = local_80;
  *(uint *)(param_1 + 4) = local_7c;
  *(char **)(param_1 + 8) = local_78;
  *(uint **)(param_1 + 0xc) = local_74;
LAB_100108eb:
  puVar8 = &local_9c;
  FUN_1000a885((int *)puVar8);
  return puVar8;
}



/* ===== 10010948  FUN_10010948  size=55 ===== */

void __fastcall FUN_10010948(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[2];
  if (uVar1 == *param_1) {
    FUN_10010a35(param_1);
  }
  uVar2 = param_1[1];
  *(undefined4 *)(uVar2 + 8 + uVar1 * 0xc) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(uVar2 + uVar1 * 0xc) = *param_2;
  param_1[2] = uVar1 + 1;
  return;
}



/* ===== 1001097f  FUN_1001097f  size=77 ===== */

void __fastcall FUN_1001097f(int param_1)

{
  FUN_100109cc(*(int *)(param_1 + 0x88),*(LPVOID *)(param_1 + 0x8c));
  FUN_100109dc(*(int *)(param_1 + 0x94),*(LPVOID *)(param_1 + 0x98));
  FUN_100109cc(*(int *)(param_1 + 0xa0),*(LPVOID *)(param_1 + 0xa4));
  FUN_100109ec(*(int *)(param_1 + 0xac),*(LPVOID *)(param_1 + 0xb0));
  return;
}



/* ===== 100109cc  FUN_100109cc  size=16 ===== */

undefined4 __fastcall FUN_100109cc(int param_1,LPVOID param_2)

{
  undefined4 uVar1;
  
  uVar1 = 2;
  FUN_10001c40(param_1,param_2,2,4);
  return uVar1;
}



/* ===== 100109dc  FUN_100109dc  size=16 ===== */

undefined4 __fastcall FUN_100109dc(int param_1,LPVOID param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x10;
  FUN_10001c40(param_1,param_2,0x10,0x20);
  return uVar1;
}



/* ===== 100109ec  FUN_100109ec  size=16 ===== */

undefined4 __fastcall FUN_100109ec(int param_1,LPVOID param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x10;
  FUN_10001c40(param_1,param_2,0x10,0x70);
  return uVar1;
}



/* ===== 100109fc  FUN_100109fc  size=57 ===== */

void __fastcall FUN_100109fc(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (*param_1 < param_2) {
    FUN_10002253("Tried to shrink to a larger capacity",0x49,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004e4e0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar2 = FUN_10001e47((int *)param_1,param_2,param_3,param_4);
  if ((int)uVar2 == -1) {
    return;
  }
  FUN_100019be((int)uVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10010a35  FUN_10010a35  size=16 ===== */

undefined4 __fastcall FUN_10010a35(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xc;
  FUN_10010a45(param_1,&DAT_00000004,0xc);
  return uVar1;
}



/* ===== 10010a45  FUN_10010a45  size=37 ===== */

void __fastcall FUN_10010a45(uint *param_1,LPVOID param_2,uint param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_10001953(param_1,*param_1,1,param_2,param_3);
  if ((int)uVar2 == -1) {
    return;
  }
  FUN_100019be((int)uVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10010a6a  FUN_10010a6a  size=234 ===== */

void __fastcall FUN_10010a6a(undefined1 *param_1,int param_2,uint param_3)

{
  void *pvVar1;
  int iVar2;
  int local_44;
  uint local_40;
  undefined8 local_3c;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  void *local_28;
  int local_24;
  int local_1c;
  undefined1 *local_18;
  undefined8 *local_14;
  
  local_2c = param_3;
  local_30 = param_2;
  FUN_10003953((int *)&local_28,&local_30);
  iVar2 = local_24;
  pvVar1 = local_28;
  local_18 = param_1;
  if (local_28 == (void *)0x0) {
    local_24 = 0;
    local_28 = (void *)0x1;
  }
  else if (local_1c != 0) {
    local_14 = (undefined8 *)(param_1 + 4);
    FUN_10001bee((int *)&local_3c,param_3);
    FUN_10001bb5((uint *)&local_3c,pvVar1,iVar2 + (int)pvVar1);
    FUN_10001bb5((uint *)&local_3c,&DAT_1004ed8e,0x1004ed91);
    local_44 = local_30;
    local_40 = local_2c;
    while( true ) {
      FUN_10003953((int *)&local_28,&local_44);
      iVar2 = local_1c;
      if (local_28 == (void *)0x0) break;
      FUN_10001bb5((uint *)&local_3c,local_28,(int)local_28 + local_24);
      if (iVar2 != 0) {
        FUN_10001bb5((uint *)&local_3c,&DAT_1004ed8e,0x1004ed91);
      }
    }
    *(undefined4 *)(local_14 + 1) = local_34;
    *local_14 = local_3c;
    goto LAB_10010b49;
  }
  *(void **)(param_1 + 8) = local_28;
  *(int *)(param_1 + 0xc) = local_24;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
LAB_10010b49:
  *local_18 = 0xff;
  return;
}



/* ===== 10010b54  FUN_10010b54  size=21 ===== */

void __fastcall FUN_10010b54(undefined4 param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x10010b67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(int *)(&DAT_10010dec + *param_2 * 4) + 0x10010b5f))();
  return;
}



/* ===== 10010ea8  FUN_10010ea8  size=23 ===== */

void __fastcall
FUN_10010ea8(byte *param_1,int param_2,byte param_3,uint param_4,undefined4 *param_5)

{
  FUN_10010ed1(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 10010ebf  FUN_10010ebf  size=18 ===== */

int * __fastcall FUN_10010ebf(int *param_1)

{
  int *in_EAX;
  
  if (*param_1 != -1) {
    FUN_1000a885(param_1);
    return param_1;
  }
  return in_EAX;
}



/* ===== 10010ed1  FUN_10010ed1  size=398 ===== */

undefined4 * __fastcall
FUN_10010ed1(byte *param_1,int param_2,byte param_3,uint param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint extraout_ECX;
  int iVar5;
  uint uVar6;
  undefined2 local_34;
  byte local_32;
  byte local_30;
  undefined2 local_2f;
  byte local_2d;
  uint local_2c;
  int local_28;
  int iStack_24;
  int local_20;
  undefined4 local_1c;
  uint local_18;
  
  switch(*param_5) {
  case 0x1b:
    iVar5 = *(int *)(param_2 + 0x48);
    local_2c = param_5[2];
LAB_10010f09:
    param_5 = *(undefined4 **)(param_2 + 0x4c);
    goto LAB_10010f93;
  case 0x1c:
    iVar2 = *(int *)(param_2 + 0x80);
    if (iVar2 == 0) goto switchD_10010eff_caseD_1d;
    iVar5 = *(int *)(iVar2 + 0x50);
    local_2c = param_5[2];
    param_5 = *(undefined4 **)(iVar2 + 0x54);
LAB_10010f93:
    FUN_10011078((char *)param_1,iVar5,param_5,local_2c);
    break;
  default:
switchD_10010eff_caseD_1d:
    *param_1 = 0x42;
    break;
  case 0x1e:
    local_20 = *(int *)(param_2 + 0x50);
    local_18 = param_5[2];
    local_1c = *(undefined4 *)(param_2 + 0x54);
    FUN_100110d3(&local_30,&local_20,param_4);
    uVar4 = CONCAT31((int3)(param_4 >> 8),local_30);
    if (local_30 == 0xff) {
      lVar3 = (ulonglong)local_18 * (ulonglong)param_3;
      iVar5 = (int)((ulonglong)lVar3 >> 0x20);
      if (iVar5 == 0) {
        FUN_100110d3(&local_30,&local_20,(uint)lVar3);
        uVar4 = CONCAT31((int3)((uint)&local_30 >> 8),local_30);
        if (local_30 == 0xff) {
          FUN_10011277((undefined8 *)&local_30,&local_20,param_3);
          uVar4 = CONCAT31((int3)((uint)&local_30 >> 8),local_30);
          if (local_30 == 0xff) {
            iVar5 = *(int *)(param_2 + 0x48);
            goto LAB_10010f09;
          }
        }
        goto LAB_10010f40;
      }
      uVar4 = CONCAT31((int3)((ulonglong)lVar3 >> 8),0x32);
      local_2c = extraout_ECX;
      local_28 = param_2;
    }
    else {
LAB_10010f40:
      local_32 = local_2d;
      local_34 = local_2f;
      iVar5 = iStack_24;
    }
    param_5 = (undefined4 *)CONCAT22((short)((uint)uVar4 >> 0x10),CONCAT11(local_32,(byte)uVar4));
    *(undefined2 *)(param_1 + 1) = local_34;
    param_1[3] = local_32;
    *param_1 = (byte)uVar4;
    *(uint *)(param_1 + 4) = local_2c;
    *(int *)(param_1 + 0xc) = iVar5;
    *(int *)(param_1 + 8) = local_28;
    break;
  case 0x1f:
    local_20 = *(int *)(param_2 + 0x28);
    local_1c = *(undefined4 *)(param_2 + 0x2c);
    uVar6 = param_5[2];
    FUN_100110d3(&local_30,&local_20,uVar6);
    param_5 = (undefined4 *)CONCAT31((int3)(uVar6 >> 8),local_30);
    if (local_30 == 0xff) {
      param_5 = (undefined4 *)FUN_1001110d((char *)param_1,&local_20);
    }
    else {
      *(ulonglong *)(param_1 + 8) = CONCAT44(iStack_24,local_28);
      *(ulonglong *)(param_1 + 1) =
           CONCAT17((undefined1)local_28,CONCAT43(local_2c,CONCAT12(local_2d,local_2f)));
      *param_1 = local_30;
    }
    break;
  case 0x20:
    puVar1 = param_5 + 2;
    param_5 = (undefined4 *)param_5[3];
    *(undefined4 *)(param_1 + 4) = *puVar1;
    *(undefined4 **)(param_1 + 8) = param_5;
    *param_1 = 0xff;
  }
  return param_5;
}



/* ===== 10011078  FUN_10011078  size=91 ===== */

void __fastcall FUN_10011078(char *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int local_30;
  undefined4 local_2c;
  char local_28;
  undefined7 uStack_27;
  undefined1 local_20;
  undefined7 uStack_1f;
  
  local_2c = param_3;
  local_30 = param_2;
  FUN_100110d3(&local_28,&local_30,param_4);
  if (local_28 == -1) {
    FUN_1001110d(param_1,&local_30);
  }
  else {
    *(ulonglong *)(param_1 + 8) = CONCAT71(uStack_1f,local_20);
    *(ulonglong *)(param_1 + 1) = CONCAT17(local_20,uStack_27);
    *param_1 = local_28;
  }
  return;
}



/* ===== 100110d3  FUN_100110d3  size=58 ===== */

void __fastcall FUN_100110d3(undefined1 *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *param_2;
  if ((uint)param_2[1] < param_3) {
    *param_1 = 0x11;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(int *)(param_1 + 8) = iVar1;
  }
  else {
    uVar2 = FUN_10001ffa(param_3,iVar1,param_2[1],&PTR_s_C__Users_cid63__cargo_registry_s_1004f634);
    *(undefined8 *)param_2 = uVar2;
    *param_1 = 0xff;
  }
  return;
}



/* ===== 1001110d  FUN_1001110d  size=196 ===== */

void __fastcall FUN_1001110d(char *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  char local_30;
  undefined2 local_2f;
  char cStack_2d;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar1 = *param_2;
  uVar2 = 0;
  while( true ) {
    if (param_2[1] == uVar2) {
      *param_1 = '\x11';
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
      *(int *)(param_1 + 8) = iVar1;
      return;
    }
    if (*(char *)(iVar1 + uVar2) == '\0') break;
    uVar2 = uVar2 + 1;
  }
  FUN_100111d1(&local_30,param_2,uVar2);
  if (local_30 != -1) {
    param_1[3] = cStack_2d;
    *(undefined2 *)(param_1 + 1) = local_2f;
    *param_1 = local_30;
    *(undefined4 *)(param_1 + 4) = uStack_2c;
    *(undefined4 *)(param_1 + 8) = uStack_28;
    *(undefined4 *)(param_1 + 0xc) = uStack_24;
    return;
  }
  local_1c = uStack_28;
  local_18 = uStack_2c;
  FUN_100110d3(&local_30,param_2,1);
  if (local_30 != -1) {
    *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_24,uStack_28);
    *(ulonglong *)(param_1 + 1) =
         CONCAT17((undefined1)uStack_28,CONCAT43(uStack_2c,CONCAT12(cStack_2d,local_2f)));
    *param_1 = local_30;
    return;
  }
  *(undefined4 *)(param_1 + 4) = local_18;
  *(undefined4 *)(param_1 + 8) = local_1c;
  *param_1 = -1;
  return;
}



/* ===== 100111d1  FUN_100111d1  size=95 ===== */

void __fastcall FUN_100111d1(char *param_1,int *param_2,uint param_3)

{
  char local_20;
  undefined2 local_1f;
  char local_1d;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_10011230(&local_20,param_2,param_3);
  if (local_20 == -1) {
    *(undefined4 *)(param_1 + 8) = local_18;
    *param_1 = -1;
  }
  else {
    param_1[3] = local_1d;
    *(undefined2 *)(param_1 + 1) = local_1f;
    *param_1 = local_20;
    *(undefined4 *)(param_1 + 8) = local_18;
    *(undefined4 *)(param_1 + 0xc) = local_14;
  }
  *(undefined4 *)(param_1 + 4) = local_1c;
  return;
}



/* ===== 10011230  FUN_10011230  size=71 ===== */

void __fastcall FUN_10011230(undefined1 *param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *param_2;
  if ((uint)param_2[1] < param_3) {
    *param_1 = 0x11;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(int *)(param_1 + 8) = iVar1;
  }
  else {
    uVar2 = FUN_10001ffa(param_3,iVar1,param_2[1],&PTR_s_C__Users_cid63__cargo_registry_s_1004ddc8);
    *param_2 = (int)uVar2;
    *(int *)(param_1 + 4) = iVar1;
    param_2[1] = (int)((ulonglong)uVar2 >> 0x20);
    *(uint *)(param_1 + 8) = param_3;
    *param_1 = 0xff;
  }
  return;
}



/* ===== 10011277  FUN_10011277  size=100 ===== */

void __fastcall FUN_10011277(undefined8 *param_1,int *param_2,char param_3)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  int iStack_14;
  
  if (param_3 == '\b') {
    FUN_100112db((char *)&local_20,param_2);
    if ((char)local_20 != -1) {
LAB_100112af:
      param_1[1] = CONCAT44(iStack_14,local_18);
      *param_1 = CONCAT44(uStack_1c,local_20);
      return;
    }
    uStack_1c = local_18;
    if (iStack_14 != 0) {
      *(undefined1 *)param_1 = 0x32;
      return;
    }
  }
  else {
    FUN_1001133e((char *)&local_20,param_2);
    if ((char)local_20 != -1) goto LAB_100112af;
  }
  *(undefined4 *)((int)param_1 + 4) = uStack_1c;
  *(undefined1 *)param_1 = 0xff;
  return;
}



/* ===== 100112db  FUN_100112db  size=99 ===== */

void __fastcall FUN_100112db(char *param_1,int *param_2)

{
  undefined4 local_28;
  undefined4 local_24;
  char local_20;
  undefined4 local_1f;
  undefined4 local_1b;
  undefined4 uStack_17;
  undefined3 uStack_13;
  
  local_24 = 0;
  local_28 = 0;
  FUN_10011396(&local_20,param_2,&local_28,8);
  if (local_20 == -1) {
    *(undefined4 *)(param_1 + 0xc) = local_24;
    *(undefined4 *)(param_1 + 8) = local_28;
    *param_1 = -1;
  }
  else {
    *(uint *)(param_1 + 0xc) = CONCAT31(uStack_13,uStack_17._3_1_);
    *(undefined4 *)(param_1 + 9) = uStack_17;
    *param_1 = local_20;
    *(undefined4 *)(param_1 + 5) = local_1b;
    *(undefined4 *)(param_1 + 1) = local_1f;
  }
  return;
}



/* ===== 1001133e  FUN_1001133e  size=88 ===== */

void __fastcall FUN_1001133e(char *param_1,int *param_2)

{
  undefined4 local_24;
  char local_20;
  undefined4 local_1f;
  undefined7 local_1b;
  undefined4 uStack_14;
  
  local_24 = 0;
  FUN_10011396(&local_20,param_2,&local_24,4);
  if (local_20 == -1) {
    *(undefined4 *)(param_1 + 4) = local_24;
    *param_1 = -1;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = uStack_14;
    *(ulonglong *)(param_1 + 5) = CONCAT17((undefined1)uStack_14,local_1b);
    *param_1 = local_20;
    *(undefined4 *)(param_1 + 1) = local_1f;
  }
  return;
}



/* ===== 10011396  FUN_10011396  size=112 ===== */

void __fastcall FUN_10011396(char *param_1,int *param_2,void *param_3,uint param_4)

{
  char local_28;
  undefined2 local_27;
  char local_25;
  void *local_24;
  size_t local_20;
  undefined4 local_1c;
  
  FUN_10011230(&local_28,param_2,param_4);
  if (local_28 == -1) {
    FUN_100035a8(param_3,param_4,local_24,local_20,&PTR_s_C__Users_cid63__cargo_registry_s_1004f624)
    ;
    *param_1 = -1;
  }
  else {
    param_1[3] = local_25;
    *(undefined2 *)(param_1 + 1) = local_27;
    *param_1 = local_28;
    *(void **)(param_1 + 4) = local_24;
    *(size_t *)(param_1 + 8) = local_20;
    *(undefined4 *)(param_1 + 0xc) = local_1c;
  }
  return;
}



/* ===== 10011406  FUN_10011406  size=22 ===== */

void __fastcall FUN_10011406(undefined4 *param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    FUN_10010b54(param_1,param_2);
    return;
  }
  param_1[1] = 0xffffffff;
  *param_1 = 0xffffffff;
  return;
}



/* ===== 1001141c  FUN_1001141c  size=136 ===== */

void __fastcall FUN_1001141c(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  
  uVar1 = *(uint *)(param_2 + 1);
  uVar2 = *(uint *)((int)param_2 + 0xc);
  if (uVar2 < *(uint *)((int)param_2 + -0xc) ||
      uVar2 - *(uint *)((int)param_2 + -0xc) < (uint)(uVar1 < *(uint *)(param_2 + -2))) {
    uVar3 = *(undefined4 *)param_2;
    uVar4 = *(undefined4 *)(param_2 + 2);
    uVar5 = *(undefined4 *)((int)param_2 + 4);
    uVar6 = *(undefined4 *)((int)param_2 + 0x14);
    do {
      puVar7 = param_2;
      puVar7[2] = puVar7[-1];
      puVar7[1] = puVar7[-2];
      *puVar7 = puVar7[-3];
      if (puVar7 + -3 == param_1) break;
      param_2 = puVar7 + -3;
    } while (uVar2 < *(uint *)((int)puVar7 + -0x24) ||
             uVar2 - *(uint *)((int)puVar7 + -0x24) < (uint)(uVar1 < *(uint *)(puVar7 + -5)));
    *(undefined4 *)(puVar7 + -3) = uVar3;
    *(undefined4 *)((int)puVar7 + -0x14) = uVar5;
    *(uint *)(puVar7 + -2) = uVar1;
    *(uint *)((int)puVar7 + -0xc) = uVar2;
    *(undefined4 *)(puVar7 + -1) = uVar4;
    *(undefined4 *)((int)puVar7 + -4) = uVar6;
  }
  return;
}



/* ===== 100114a4  FUN_100114a4  size=1788 ===== */

void __fastcall FUN_100114a4(undefined8 *param_1,uint param_2,undefined8 *param_3,int param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  bool bVar17;
  undefined **ppuVar18;
  int local_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 *local_40;
  undefined8 *local_3c;
  undefined8 *local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  undefined8 *local_28;
  undefined8 *local_24;
  undefined8 local_20;
  uint uVar8;
  
  local_3c = param_1;
  do {
    while( true ) {
      puVar16 = local_3c;
      if (param_2 < 0x21) {
        FUN_10011bd6(local_3c,param_2);
        return;
      }
      if (param_4 == 0) {
        FUN_10011e6f(local_3c,param_2);
        return;
      }
      uVar15 = param_2 >> 3;
      puVar13 = local_3c + uVar15 * 0x15;
      puVar12 = local_3c + uVar15 * 0xc;
      local_30 = param_2;
      local_2c = param_4;
      local_28 = param_3;
      if (param_2 < 0x40) {
        local_34 = *(uint *)((int)puVar12 + 0xc);
        local_38 = *(undefined8 **)(puVar12 + 1);
        uVar15 = *(uint *)((int)local_3c + 0xc);
        bVar17 = uVar15 < local_34 ||
                 uVar15 - local_34 < (uint)(*(undefined8 **)(local_3c + 1) < local_38);
        local_40 = *(undefined8 **)(puVar13 + 1);
        local_24 = (undefined8 *)CONCAT31(local_24._1_3_,bVar17);
        uVar11 = *(uint *)((int)puVar13 + 0xc);
        if ((local_34 < uVar11 || local_34 - uVar11 < (uint)(local_38 < local_40)) != bVar17) {
          puVar12 = puVar13;
        }
        if ((uVar15 < uVar11 || uVar15 - uVar11 < (uint)(*(undefined8 **)(local_3c + 1) < local_40))
            != bVar17) {
          puVar12 = local_3c;
        }
      }
      else {
        puVar12 = (undefined8 *)FUN_10011f7a((int)local_3c,(int)puVar12,(int)puVar13,uVar15);
      }
      uVar15 = local_30;
      iVar10 = (int)puVar12 - (int)puVar16;
      param_4 = local_2c + -1;
      if ((local_28 == (undefined8 *)0x0) ||
         (puVar1 = (uint *)((int)puVar16 + iVar10 + 0xc),
         *(uint *)((int)local_28 + 0xc) < *puVar1 ||
         *(uint *)((int)local_28 + 0xc) - *puVar1 <
         (uint)(*(uint *)(local_28 + 1) < *(uint *)((int)puVar16 + iVar10 + 8)))) break;
      local_48 = puVar16[2];
      puVar12 = (undefined8 *)(iVar10 + (int)puVar16);
      local_58 = *puVar16;
      local_50 = puVar16[1];
      uVar3 = puVar12[2];
      uVar4 = puVar12[1];
      *puVar16 = *puVar12;
      puVar16[1] = uVar4;
      puVar16[2] = uVar3;
      puVar12[2] = local_48;
      puVar12[1] = local_50;
      *puVar12 = local_58;
      FUN_10011ba0((int *)&local_58,(int)puVar16,local_30,1,
                   &PTR_s_C__Users_cid63__rustup_toolchain_1004d7e8);
      if (local_58._4_4_ == 0) {
LAB_10011b84:
        ppuVar18 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d7f8;
LAB_10011b98:
        FUN_100026ca(0,0,ppuVar18);
LAB_10011b9e:
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      if (local_50._4_4_ == 0) {
        uVar11 = 0;
      }
      else {
        local_5c = 0;
        local_38 = (undefined8 *)local_58;
        uVar3 = *(undefined8 *)local_50;
        local_40 = *(undefined8 **)((undefined8 *)local_50 + 1);
        local_20 = ((undefined8 *)local_50)[2];
        local_34 = *(uint *)((int)(undefined8 *)local_50 + 0xc);
        iVar10 = local_50._4_4_ * 0x18;
        local_28 = (undefined8 *)local_50 + local_50._4_4_ * 3;
        puVar12 = (undefined8 *)local_50;
        puVar16 = (undefined8 *)local_50;
        while( true ) {
          puVar13 = puVar16 + 3;
          iVar10 = iVar10 + -0x18;
          if (local_28 <= puVar13) break;
          local_24 = *(undefined8 **)((undefined8 *)local_58 + 1);
          uVar15 = *(uint *)((int)(undefined8 *)local_58 + 0xc);
          uVar4 = ((undefined8 *)local_50)[local_5c * 3];
          uVar5 = ((undefined8 *)local_50)[local_5c * 3 + 1];
          puVar2 = *(undefined8 **)(puVar16 + 4);
          uVar11 = *(uint *)((int)puVar16 + 0x24);
          uVar6 = *(uint *)((int)puVar16 + 0x24);
          puVar16[2] = ((undefined8 *)local_50)[local_5c * 3 + 2];
          puVar16[1] = uVar5;
          *puVar16 = uVar4;
          puVar12 = puVar12 + 3;
          ((undefined8 *)local_50)[local_5c * 3 + 2] = puVar16[5];
          uVar4 = *puVar13;
          ((undefined8 *)local_50)[local_5c * 3 + 1] = puVar16[4];
          ((undefined8 *)local_50)[local_5c * 3] = uVar4;
          puVar16 = puVar13;
          local_5c = (local_5c + 1) -
                     (uint)(uVar15 < uVar11 || uVar15 - uVar6 < (uint)(local_24 < puVar2));
        }
        for (; iVar10 != 0; iVar10 = iVar10 + -0x18) {
          uVar11 = *(uint *)((undefined8 *)local_58 + 1);
          uVar4 = ((undefined8 *)local_50)[local_5c * 3 + 2];
          uVar5 = ((undefined8 *)local_50)[local_5c * 3 + 1];
          uVar15 = *(uint *)(puVar12 + 4);
          uVar6 = *(uint *)((int)(undefined8 *)local_58 + 0xc);
          uVar8 = *(uint *)((int)puVar12 + 0x24);
          uVar7 = *(uint *)((int)puVar12 + 0x24);
          *puVar12 = ((undefined8 *)local_50)[local_5c * 3];
          puVar12[1] = uVar5;
          puVar12[2] = uVar4;
          ((undefined8 *)local_50)[local_5c * 3 + 2] = puVar12[5];
          uVar4 = puVar12[3];
          ((undefined8 *)local_50)[local_5c * 3 + 1] = puVar12[4];
          ((undefined8 *)local_50)[local_5c * 3] = uVar4;
          puVar12 = puVar12 + 3;
          local_5c = (local_5c + 1) -
                     (uint)(uVar6 < uVar8 || uVar6 - uVar7 < (uint)(uVar11 < uVar15));
        }
        puVar16 = *(undefined8 **)((undefined8 *)local_58 + 1);
        uVar15 = *(uint *)((int)(undefined8 *)local_58 + 0xc);
        uVar4 = ((undefined8 *)local_50)[local_5c * 3];
        uVar5 = ((undefined8 *)local_50)[local_5c * 3 + 1];
        puVar12[2] = ((undefined8 *)local_50)[local_5c * 3 + 2];
        puVar12[1] = uVar5;
        *puVar12 = uVar4;
        uVar11 = (local_5c + 1) -
                 (uint)(uVar15 < local_34 || uVar15 - local_34 < (uint)(puVar16 < local_40));
        local_58._0_4_ = (undefined8 *)uVar3;
        local_58._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
        *(undefined8 **)((undefined8 *)local_50 + local_5c * 3) = (undefined8 *)local_58;
        *(uint *)((int)(undefined8 *)local_50 + local_5c * 0x18 + 4) = local_58._4_4_;
        *(uint *)((int)(undefined8 *)local_50 + local_5c * 0x18 + 0xc) = local_34;
        *(undefined8 **)((undefined8 *)local_50 + local_5c * 3 + 1) = local_40;
        ((undefined8 *)local_50)[local_5c * 3 + 2] = local_20;
        uVar15 = local_30;
        puVar16 = local_3c;
        local_58 = uVar3;
        local_2c = param_4;
      }
      if (uVar15 <= uVar11) goto LAB_10011b9e;
      local_48 = puVar16[2];
      local_3c = puVar16 + uVar11 * 3 + 3;
      param_2 = uVar15 + ~uVar11;
      param_3 = (undefined8 *)0x0;
      local_58 = *puVar16;
      local_50 = puVar16[1];
      uVar3 = local_3c[-1];
      uVar4 = local_3c[-2];
      *puVar16 = local_3c[-3];
      puVar16[1] = uVar4;
      puVar16[2] = uVar3;
      local_3c[-1] = local_48;
      local_3c[-2] = local_50;
      local_3c[-3] = local_58;
    }
    local_48 = puVar16[2];
    local_58 = *puVar16;
    local_50 = puVar16[1];
    uVar3 = *(undefined8 *)((int)puVar16 + iVar10 + 0x10);
    uVar4 = *(undefined8 *)((int)puVar16 + iVar10 + 8);
    *puVar16 = *(undefined8 *)((int)puVar16 + iVar10);
    puVar16[1] = uVar4;
    puVar16[2] = uVar3;
    *(undefined8 *)((int)puVar16 + iVar10 + 0x10) = local_48;
    *(undefined8 *)((int)puVar16 + iVar10 + 8) = local_50;
    *(undefined8 *)((int)puVar16 + iVar10) = local_58;
    FUN_10011ba0((int *)&local_58,(int)puVar16,local_30,1,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d7e8);
    if (local_58._4_4_ == 0) goto LAB_10011b84;
    if (local_50._4_4_ == 0) {
      uVar11 = 0;
    }
    else {
      uVar3 = *(undefined8 *)local_50;
      local_24 = (undefined8 *)local_50;
      local_40 = *(undefined8 **)((undefined8 *)local_50 + 1);
      local_20 = ((undefined8 *)local_50)[2];
      local_34 = *(uint *)((int)(undefined8 *)local_50 + 0xc);
      iVar14 = local_50._4_4_ * 0x18;
      local_38 = (undefined8 *)local_50 + local_50._4_4_ * 3;
      iVar10 = 0;
      puVar12 = (undefined8 *)local_50;
      puVar16 = (undefined8 *)local_50;
      while( true ) {
        puVar13 = puVar16 + 3;
        iVar14 = iVar14 + -0x18;
        if (local_38 <= puVar13) break;
        uVar11 = *(uint *)(puVar16 + 4);
        uVar15 = *(uint *)((int)(undefined8 *)local_58 + 8);
        uVar6 = *(uint *)((int)puVar16 + 0x24);
        uVar7 = *(uint *)((int)(undefined8 *)local_58 + 0xc);
        uVar8 = *(uint *)((int)(undefined8 *)local_58 + 0xc);
        uVar4 = ((undefined8 *)local_50)[iVar10 * 3];
        uVar5 = ((undefined8 *)local_50)[iVar10 * 3 + 1];
        puVar16[2] = ((undefined8 *)local_50)[iVar10 * 3 + 2];
        puVar16[1] = uVar5;
        *puVar16 = uVar4;
        puVar12 = puVar12 + 3;
        ((undefined8 *)local_50)[iVar10 * 3 + 2] = puVar16[5];
        uVar4 = *puVar13;
        ((undefined8 *)local_50)[iVar10 * 3 + 1] = puVar16[4];
        ((undefined8 *)local_50)[iVar10 * 3] = uVar4;
        iVar10 = iVar10 + (uint)(uVar6 < uVar7 || uVar6 - uVar8 < (uint)(uVar11 < uVar15));
        puVar16 = puVar13;
      }
      for (; iVar14 != 0; iVar14 = iVar14 + -0x18) {
        uVar11 = *(uint *)(puVar12 + 4);
        uVar4 = ((undefined8 *)local_50)[iVar10 * 3 + 2];
        uVar5 = ((undefined8 *)local_50)[iVar10 * 3 + 1];
        uVar15 = *(uint *)((int)(undefined8 *)local_58 + 8);
        uVar6 = *(uint *)((int)puVar12 + 0x24);
        uVar8 = *(uint *)((int)(undefined8 *)local_58 + 0xc);
        uVar7 = *(uint *)((int)(undefined8 *)local_58 + 0xc);
        *puVar12 = ((undefined8 *)local_50)[iVar10 * 3];
        puVar12[1] = uVar5;
        puVar12[2] = uVar4;
        ((undefined8 *)local_50)[iVar10 * 3 + 2] = puVar12[5];
        uVar4 = puVar12[3];
        ((undefined8 *)local_50)[iVar10 * 3 + 1] = puVar12[4];
        ((undefined8 *)local_50)[iVar10 * 3] = uVar4;
        iVar10 = iVar10 + (uint)(uVar6 < uVar8 || uVar6 - uVar7 < (uint)(uVar11 < uVar15));
        puVar12 = puVar12 + 3;
      }
      uVar4 = ((undefined8 *)local_50)[iVar10 * 3];
      uVar5 = ((undefined8 *)local_50)[iVar10 * 3 + 1];
      puVar16 = *(undefined8 **)((int)(undefined8 *)local_58 + 8);
      uVar15 = *(uint *)((int)(undefined8 *)local_58 + 0xc);
      uVar11 = *(uint *)((int)(undefined8 *)local_58 + 0xc);
      puVar12[2] = ((undefined8 *)local_50)[iVar10 * 3 + 2];
      puVar12[1] = uVar5;
      *puVar12 = uVar4;
      local_58._4_4_ = (uint)((ulonglong)uVar3 >> 0x20);
      local_58._0_4_ = (undefined8 *)uVar3;
      uVar11 = iVar10 + (uint)(local_34 < uVar15 || local_34 - uVar11 < (uint)(local_40 < puVar16));
      *(uint *)((int)(undefined8 *)local_50 + iVar10 * 0x18 + 4) = local_58._4_4_;
      *(undefined8 **)((undefined8 *)local_50 + iVar10 * 3) = (undefined8 *)local_58;
      *(undefined8 **)((undefined8 *)local_50 + iVar10 * 3 + 1) = local_40;
      *(uint *)((int)(undefined8 *)local_50 + iVar10 * 0x18 + 0xc) = local_34;
      ((undefined8 *)local_50)[iVar10 * 3 + 2] = local_20;
      uVar15 = local_30;
      puVar16 = local_3c;
      local_58 = uVar3;
    }
    local_2c = param_4;
    if (uVar15 <= uVar11) goto LAB_10011b9e;
    local_48 = puVar16[2];
    local_58 = *puVar16;
    local_50 = puVar16[1];
    uVar3 = puVar16[uVar11 * 3 + 2];
    uVar4 = puVar16[uVar11 * 3 + 1];
    *puVar16 = puVar16[uVar11 * 3];
    puVar16[1] = uVar4;
    puVar16[2] = uVar3;
    puVar16[uVar11 * 3 + 2] = local_48;
    puVar16[uVar11 * 3 + 1] = local_50;
    puVar16[uVar11 * 3] = local_58;
    FUN_10011ba0((int *)&local_58,(int)puVar16,uVar15,uVar11,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d808);
    puVar16 = (undefined8 *)local_58;
    uVar15 = local_58._4_4_;
    FUN_10011ba0((int *)&local_58,(int)(undefined8 *)local_50,local_50._4_4_,1,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d818);
    param_4 = local_2c;
    if (local_58._4_4_ == 0) {
      ppuVar18 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d828;
      goto LAB_10011b98;
    }
    param_3 = (undefined8 *)local_58;
    local_30 = local_50._4_4_;
    local_3c = (undefined8 *)local_50;
    FUN_100114a4(puVar16,uVar15,local_28,local_2c);
    param_2 = local_30;
  } while( true );
}



/* ===== 10011ba0  FUN_10011ba0  size=54 ===== */

void __fastcall FUN_10011ba0(int *param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  code *pcVar1;
  
  if (param_4 <= param_3) {
    *param_1 = param_2;
    param_1[1] = param_4;
    param_1[2] = param_4 * 0x18 + param_2;
    param_1[3] = param_3 - param_4;
    return;
  }
  FUN_10002253(&DAT_1004dca8,0x13,param_5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10011bd6  FUN_10011bd6  size=665 ===== */

void __fastcall FUN_10011bd6(undefined8 *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *extraout_EDX;
  undefined8 *puVar8;
  undefined8 **ppuVar9;
  undefined8 **ppuVar10;
  undefined8 *puVar11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 **local_4d0;
  undefined8 **local_4cc;
  undefined8 **local_4c8;
  undefined8 **local_4c4;
  int *local_4b8;
  undefined8 *local_4b0 [2];
  int local_4a8 [3];
  int *local_49c;
  undefined8 local_498 [145];
  
  if (1 < param_2) {
    local_4b8 = (int *)(param_2 >> 1);
    local_4d0 = (undefined8 **)(local_498 + (int)local_4b8 * 3);
    puVar8 = param_1 + (int)local_4b8 * 3;
    if (param_2 < 8) {
      local_498[1] = param_1[1];
      local_498[2] = param_1[2];
      local_498[0] = *param_1;
      piVar4 = (int *)0x1;
      uVar16 = *puVar8;
      local_498[(int)local_4b8 * 3 + 2] = puVar8[2];
      uVar1 = puVar8[1];
      *(undefined8 *)local_4d0 = uVar16;
      local_498[(int)local_4b8 * 3 + 1] = uVar1;
    }
    else {
      FUN_1001203c((int)param_1,local_498);
      FUN_1001203c((int)puVar8,(undefined8 *)local_4d0);
      piVar4 = (int *)&DAT_00000004;
    }
    piVar7 = local_4a8;
    local_4a8[0] = 0;
    local_4a8[1] = 2;
    local_4a8[2] = 0;
    local_4b0[1] = param_1 + (int)piVar4 * 3;
    local_4b0[0] = local_498 + (int)piVar4 * 3;
    local_49c = local_4b8;
    while( true ) {
      uVar16 = FUN_1001215e(local_4a8,(int)piVar7);
      iVar5 = (int)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 != 1) break;
      piVar6 = (int *)(param_2 - (int)local_4b8);
      if (iVar5 == 0) {
        piVar6 = local_4b8;
      }
      puVar8 = local_4b0[1] + iVar5 * 3;
      puVar11 = local_4b0[0] + iVar5 * 3;
      piVar7 = piVar6;
      for (piVar12 = piVar4; piVar12 < piVar6; piVar12 = (int *)((int)piVar12 + 1)) {
        uVar16 = *puVar8;
        uVar1 = puVar8[1];
        puVar11[2] = puVar8[2];
        puVar11[1] = uVar1;
        *puVar11 = uVar16;
        FUN_1001141c(local_498 + iVar5 * 3,puVar11);
        puVar8 = puVar8 + 3;
        puVar11 = puVar11 + 3;
        piVar7 = extraout_EDX;
      }
    }
    local_4cc = (undefined8 **)local_498;
    local_4c4 = local_4b0 + (int)local_4b8 * 6;
    local_4c8 = local_4b0 + param_2 * 6;
    puVar8 = param_1 + param_2 * 3 + -3;
    while (bVar13 = local_4b8 != (int *)0x0, local_4b8 = (int *)((int)local_4b8 + -1), bVar13) {
      puVar11 = local_4d0[3];
      bVar14 = puVar11 < local_4cc[3];
      bVar13 = (uint)((int)puVar11 - (int)local_4cc[3]) < (uint)(local_4d0[2] < local_4cc[2]);
      ppuVar9 = local_4d0;
      ppuVar10 = local_4cc;
      if (bVar14 || bVar13) {
        ppuVar9 = local_4d0 + 6;
        ppuVar10 = local_4d0;
      }
      puVar11 = local_4c8[2];
      uVar16 = *(undefined8 *)ppuVar10;
      uVar1 = *(undefined8 *)(ppuVar10 + 4);
      if (!bVar14 && !bVar13) {
        local_4cc = local_4cc + 6;
      }
      puVar2 = local_4c8[3];
      param_1[1] = *(undefined8 *)(ppuVar10 + 2);
      param_1[2] = uVar1;
      *param_1 = uVar16;
      bVar14 = puVar2 < local_4c4[3];
      bVar13 = (uint)((int)puVar2 - (int)local_4c4[3]) < (uint)(puVar11 < local_4c4[2]);
      bVar15 = bVar14 || bVar13;
      ppuVar10 = local_4c8;
      if (bVar14 || bVar13) {
        ppuVar10 = local_4c4;
      }
      uVar16 = *(undefined8 *)ppuVar10;
      uVar1 = *(undefined8 *)(ppuVar10 + 2);
      param_1 = param_1 + 3;
      local_4c8 = local_4c8 + (bVar15 - 1) * 6;
      local_4c4 = local_4c4 + (uint)bVar15 * -6;
      puVar8[2] = *(undefined8 *)(ppuVar10 + 4);
      puVar8[1] = uVar1;
      *puVar8 = uVar16;
      puVar8 = puVar8 + -3;
      local_4d0 = ppuVar9;
    }
    if ((param_2 & 1) != 0) {
      bVar13 = local_4cc < local_4c4 + 6;
      ppuVar10 = local_4d0;
      if (bVar13) {
        ppuVar10 = local_4cc;
      }
      uVar16 = *(undefined8 *)ppuVar10;
      uVar1 = *(undefined8 *)(ppuVar10 + 2);
      if (bVar13) {
        local_4cc = local_4cc + 6;
      }
      param_1[2] = *(undefined8 *)(ppuVar10 + 4);
      param_1[1] = uVar1;
      *param_1 = uVar16;
      if (!bVar13) {
        local_4d0 = local_4d0 + 6;
      }
    }
    if ((local_4c8 + 6 != local_4d0) || (local_4c4 + 6 != local_4cc)) {
      FUN_100044a5();
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  return;
}



/* ===== 10011e6f  FUN_10011e6f  size=267 ===== */

void __fastcall FUN_10011e6f(undefined8 *param_1,uint param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar9 = (param_2 >> 1) + param_2;
  do {
    if (uVar9 == 0) {
      return;
    }
    uVar9 = uVar9 - 1;
    uVar8 = uVar9 - param_2;
    uVar12 = param_2;
    if (uVar9 < param_2) {
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      uVar4 = *param_1;
      uVar5 = param_1[uVar9 * 3];
      uVar6 = param_1[uVar9 * 3 + 1];
      param_1[2] = param_1[uVar9 * 3 + 2];
      *param_1 = uVar5;
      param_1[1] = uVar6;
      param_1[uVar9 * 3 + 2] = uVar3;
      param_1[uVar9 * 3] = uVar4;
      param_1[uVar9 * 3 + 1] = uVar2;
      uVar8 = 0;
      uVar12 = uVar9;
    }
    while( true ) {
      uVar11 = uVar8 * 2 + 1;
      if (uVar12 <= uVar11) break;
      uVar10 = uVar8 * 2 + 2;
      if (uVar10 < uVar12) {
        uVar7 = *(uint *)((int)param_1 + uVar11 * 0x18 + 0xc);
        puVar1 = (uint *)((int)param_1 + uVar10 * 0x18 + 0xc);
        uVar11 = uVar11 + (uVar7 < *puVar1 ||
                          uVar7 - *puVar1 <
                          (uint)(*(uint *)(param_1 + uVar11 * 3 + 1) <
                                *(uint *)(param_1 + uVar10 * 3 + 1)));
      }
      uVar10 = *(uint *)((int)param_1 + uVar8 * 0x18 + 0xc);
      puVar1 = (uint *)((int)param_1 + uVar11 * 0x18 + 0xc);
      if (*puVar1 <= uVar10 &&
          (uint)(*(uint *)(param_1 + uVar8 * 3 + 1) < *(uint *)(param_1 + uVar11 * 3 + 1)) <=
          uVar10 - *puVar1) break;
      FUN_10004c3d((int)(param_1 + uVar8 * 3),(int)(param_1 + uVar11 * 3),6);
      uVar8 = uVar11;
    }
  } while( true );
}



/* ===== 10011f7a  FUN_10011f7a  size=194 ===== */

int __fastcall FUN_10011f7a(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  if (7 < param_4) {
    uVar5 = param_4 >> 3;
    iVar3 = uVar5 * 0x60;
    iVar4 = uVar5 * 0xa8;
    param_1 = FUN_10011f7a(param_1,param_1 + iVar3,param_1 + iVar4,uVar5);
    param_2 = FUN_10011f7a(param_2,param_2 + iVar3,iVar4 + param_2,uVar5);
    param_3 = FUN_10011f7a(param_3,iVar3 + param_3,iVar4 + param_3,uVar5);
  }
  uVar5 = *(uint *)(param_1 + 0xc);
  uVar1 = *(uint *)(param_2 + 0xc);
  bVar6 = uVar5 < uVar1 || uVar5 - uVar1 < (uint)(*(uint *)(param_1 + 8) < *(uint *)(param_2 + 8));
  uVar2 = *(uint *)(param_3 + 0xc);
  if ((uVar1 < uVar2 || uVar1 - uVar2 < (uint)(*(uint *)(param_2 + 8) < *(uint *)(param_3 + 8))) !=
      bVar6) {
    param_2 = param_3;
  }
  if ((uVar5 < uVar2 || uVar5 - uVar2 < (uint)(*(uint *)(param_1 + 8) < *(uint *)(param_3 + 8))) !=
      bVar6) {
    param_2 = param_1;
  }
  return param_2;
}



/* ===== 1001203c  FUN_1001203c  size=290 ===== */

void __fastcall FUN_1001203c(int param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint *puVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  undefined8 *puVar14;
  int iVar15;
  undefined8 *puVar16;
  bool bVar17;
  uint uVar8;
  
  uVar4 = *(uint *)(param_1 + 0x24);
  bVar17 = uVar4 < *(uint *)(param_1 + 0xc);
  bVar9 = uVar4 - *(uint *)(param_1 + 0xc) <
          (uint)(*(uint *)(param_1 + 0x20) < *(uint *)(param_1 + 8));
  iVar13 = (uint)(bVar17 || bVar9) * 0x18;
  iVar15 = (uint)(!bVar17 && !bVar9) * 0x18;
  puVar14 = (undefined8 *)(param_1 + 0x48);
  puVar12 = (undefined8 *)(param_1 + 0x30);
  if (*(uint *)(param_1 + 0x54) < *(uint *)(param_1 + 0x3c) ||
      *(uint *)(param_1 + 0x54) - *(uint *)(param_1 + 0x3c) <
      (uint)(*(uint *)(param_1 + 0x50) < *(uint *)(param_1 + 0x38))) {
    puVar14 = (undefined8 *)(param_1 + 0x30);
    puVar12 = (undefined8 *)(param_1 + 0x48);
  }
  uVar4 = *(uint *)((int)puVar14 + 0xc);
  puVar2 = (uint *)(param_1 + 0xc + iVar15);
  bVar17 = uVar4 < *puVar2;
  bVar9 = uVar4 - *puVar2 < (uint)(*(uint *)(puVar14 + 1) < *(uint *)(param_1 + 8 + iVar15));
  puVar1 = (undefined8 *)(param_1 + iVar15);
  puVar16 = puVar1;
  if (bVar17 || bVar9) {
    puVar16 = puVar12;
  }
  puVar2 = (uint *)(param_1 + 0xc + iVar13);
  puVar11 = puVar12;
  puVar10 = (undefined8 *)(param_1 + iVar13);
  if (*(uint *)((int)puVar12 + 0xc) < *puVar2 ||
      *(uint *)((int)puVar12 + 0xc) - *puVar2 <
      (uint)(*(uint *)(puVar12 + 1) < *(uint *)(param_1 + 8 + iVar13))) {
    puVar11 = puVar1;
    puVar10 = puVar12;
    puVar16 = (undefined8 *)(param_1 + iVar13);
  }
  if (bVar17 || bVar9) {
    puVar11 = puVar14;
    puVar14 = puVar1;
  }
  uVar5 = *(uint *)(puVar11 + 1);
  uVar4 = *(uint *)(puVar16 + 1);
  uVar6 = *(uint *)((int)puVar11 + 0xc);
  uVar7 = *(uint *)((int)puVar16 + 0xc);
  uVar8 = *(uint *)((int)puVar16 + 0xc);
  param_2[2] = puVar10[2];
  uVar3 = *puVar10;
  puVar12 = puVar11;
  if (uVar6 < uVar7 || uVar6 - uVar8 < (uint)(uVar5 < uVar4)) {
    puVar12 = puVar16;
    puVar16 = puVar11;
  }
  param_2[1] = puVar10[1];
  *param_2 = uVar3;
  param_2[5] = puVar16[2];
  uVar3 = *puVar16;
  param_2[4] = puVar16[1];
  param_2[3] = uVar3;
  param_2[8] = puVar12[2];
  uVar3 = *puVar12;
  param_2[7] = puVar12[1];
  param_2[6] = uVar3;
  uVar3 = puVar14[1];
  param_2[9] = *puVar14;
  param_2[10] = uVar3;
  param_2[0xb] = puVar14[2];
  return;
}



/* ===== 1001215e  FUN_1001215e  size=28 ===== */

undefined8 __fastcall FUN_1001215e(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (param_1[1] != iVar1) {
    *param_1 = iVar1 + 1;
    param_2 = param_1[iVar1 + 2];
  }
  return CONCAT44(param_2,(uint)(param_1[1] != iVar1));
}



/* ===== 1001217a  FUN_1001217a  size=248 ===== */

void __fastcall FUN_1001217a(undefined1 *param_1,uint *param_2,uint param_3,int param_4,int param_5)

{
  longlong lVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  
  if ((char)param_2[0xe] == '\0') {
    uVar9 = CONCAT44(param_4,param_3);
    bVar5 = *(byte *)(param_5 + 0xc9);
    uVar3 = (uint)*(byte *)(param_5 + 0xca);
    if (uVar3 == 1) {
      param_2[3] = 0;
      param_2[2] = 0;
    }
    else {
      if (uVar3 == 0) {
        FUN_100026b4(&PTR_s_C__Users_cid63__rustup_toolchain_1004f60c);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar7 = param_3 + param_2[2];
      uVar8 = param_4 + param_2[3] + (uint)CARRY4(param_3,param_2[2]);
      uVar9 = FUN_1003c797(uVar7,uVar8,uVar3,0);
      lVar1 = (uVar9 & 0xffffffff) * (ulonglong)uVar3;
      uVar4 = (uint)lVar1;
      param_2[2] = uVar7 - uVar4;
      param_2[3] = (uVar8 - ((int)((ulonglong)lVar1 >> 0x20) + (int)(uVar9 >> 0x20) * uVar3)) -
                   (uint)(uVar7 < uVar4);
    }
    lVar1 = (uVar9 & 0xffffffff) * (ulonglong)(uint)bVar5;
    uVar3 = (uint)lVar1;
    uVar8 = (int)((ulonglong)lVar1 >> 0x20) + (int)(uVar9 >> 0x20) * (uint)bVar5;
    uVar7 = uVar3 + *param_2;
    uVar3 = (uint)CARRY4(uVar3,*param_2);
    uVar4 = uVar8 + param_2[1];
    uVar6 = uVar4 + uVar3;
    if (!CARRY4(uVar8,param_2[1]) && !CARRY4(uVar4,uVar3)) {
      bVar5 = *(char *)(param_5 + 0xb8) * -8;
      uVar8 = 0xffffffff >> (bVar5 & 0x1f);
      uVar4 = uVar8;
      uVar3 = 0;
      if ((bVar5 & 0x20) == 0) {
        uVar4 = 0xffffffff;
        uVar3 = uVar8;
      }
      if (uVar6 <= uVar3 && (uint)(uVar4 < uVar7) <= uVar3 - uVar6) {
        *param_2 = uVar7;
        param_2[1] = uVar6;
        goto LAB_10012189;
      }
    }
    *param_1 = 0x2e;
    *(uint *)(param_1 + 8) = uVar7;
    *(uint *)(param_1 + 0xc) = uVar6;
  }
  else {
LAB_10012189:
    *param_1 = 0xff;
  }
  return;
}



/* ===== 10012272  FUN_10012272  size=48 ===== */

void __fastcall FUN_10012272(uint *param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  uVar1 = param_1[2];
  if (uVar1 == *param_1) {
    FUN_100122a2(param_1);
  }
  puVar3 = (undefined1 *)(uVar1 * 0x70 + param_1[1]);
  for (iVar2 = 0x70; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[2] = uVar1 + 1;
  return;
}



/* ===== 100122a2  FUN_100122a2  size=16 ===== */

undefined4 __fastcall FUN_100122a2(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x70;
  FUN_10010a45(param_1,&DAT_00000010,0x70);
  return uVar1;
}



/* ===== 100122b2  FUN_100122b2  size=45 ===== */

void __fastcall FUN_100122b2(undefined1 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)*param_2;
  if (param_2[1] == 0) {
    *param_1 = 0x11;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined1 **)(param_1 + 8) = puVar2;
  }
  else {
    uVar1 = *puVar2;
    *param_2 = puVar2 + 1;
    param_2[1] = param_2[1] + -1;
    param_1[1] = uVar1;
    *param_1 = 0xff;
  }
  return;
}



/* ===== 100122df  FUN_100122df  size=299 ===== */

void __fastcall FUN_100122df(char *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char local_28;
  byte local_27;
  undefined6 uStack_26;
  undefined2 local_20;
  undefined6 uStack_1e;
  uint local_18;
  
  FUN_100122b2(&local_28,param_2);
  if (local_28 == -1) {
    if ((char)local_27 < '\0') {
      uVar5 = 0;
      uVar7 = 0;
      uVar4 = (uint)(local_27 & 0x7f);
      do {
        uVar6 = uVar4;
        FUN_100122b2(&local_28,param_2);
        if (local_28 != -1) goto LAB_100123b4;
        uVar5 = uVar5 + 7;
        bVar1 = (byte)uVar5 & 0x1f;
        uVar3 = (uint)(local_27 & 0x7f) << ((byte)uVar5 & 0x1f);
        uVar4 = uVar3;
        uVar2 = 0 << bVar1 | (uint)((local_27 & 0x7f) >> 0x20 - bVar1);
        if ((uVar5 & 0x20) != 0) {
          uVar4 = 0;
          uVar2 = uVar3;
        }
        uVar7 = uVar7 | uVar2;
        uVar4 = uVar6 | uVar4;
        if (-1 < (char)local_27) {
          *(uint *)(param_1 + 8) = uVar4;
          *(uint *)(param_1 + 0xc) = uVar7;
          *param_1 = -1;
          return;
        }
        local_18 = uVar6;
      } while (uVar5 < 0x38);
      FUN_100122b2(&local_28,param_2);
      if (local_28 == -1) {
        if (local_27 < 2) {
          *(uint *)(param_1 + 8) = uVar4;
          *(uint *)(param_1 + 0xc) = (uint)local_27 << 0x1f | uVar7;
          *param_1 = -1;
        }
        else {
          *param_1 = '\x06';
        }
      }
      else {
LAB_100123b4:
        *(ulonglong *)(param_1 + 8) = CONCAT62(uStack_1e,local_20);
        *(ulonglong *)(param_1 + 2) = CONCAT26(local_20,uStack_26);
        *param_1 = local_28;
        param_1[1] = local_27;
      }
    }
    else {
      param_1[0xc] = '\0';
      param_1[0xd] = '\0';
      param_1[0xe] = '\0';
      param_1[0xf] = '\0';
      *(uint *)(param_1 + 8) = (uint)local_27;
      *param_1 = -1;
    }
  }
  else {
    *(ulonglong *)(param_1 + 8) = CONCAT62(uStack_1e,local_20);
    *(ulonglong *)(param_1 + 2) = CONCAT26(local_20,uStack_26);
    *param_1 = local_28;
    param_1[1] = local_27;
  }
  return;
}



/* ===== 1001240a  FUN_1001240a  size=71 ===== */

void __thiscall FUN_1001240a(void *this,byte param_1)

{
  int iVar1;
  
  if ((byte)(param_1 - 1) < (byte)(param_1 ^ param_1 - 1)) {
    iVar1 = 0;
    if (param_1 != 0) {
      for (; (param_1 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
      }
    }
    if ((byte)iVar1 < 4) {
                    /* WARNING: Could not recover jumptable at 0x1001243f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((&DAT_100124b8)[iVar1] + 0x10012420))();
      return;
    }
  }
  *(undefined1 *)this = 0x14;
  *(byte *)((int)this + 1) = param_1;
  return;
}



/* ===== 100124c8  FUN_100124c8  size=220 ===== */

void __fastcall
FUN_100124c8(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char local_38;
  undefined4 uStack_37;
  undefined3 uStack_33;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_100122df(&local_38,param_2);
  if (local_38 == -1) {
    local_1c = local_2c;
    local_18 = local_30;
    FUN_100122df(&local_38,param_2);
    if (local_38 == -1) {
      local_24 = local_2c;
      local_20 = local_30;
      FUN_100122df(&local_38,param_2);
      if (local_38 == -1) {
        param_1[0x10] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[1] = 0;
        *param_1 = 0x20;
        param_1[2] = param_3;
        param_1[3] = param_4;
        param_1[9] = 0xffffffff;
        param_1[8] = 0xffffffff;
        param_1[0x15] = local_1c;
        param_1[0x14] = local_18;
        param_1[0x17] = local_24;
        param_1[0x16] = local_20;
        param_1[0x19] = local_2c;
        param_1[0x18] = local_30;
        return;
      }
    }
  }
  param_1[3] = CONCAT31(uStack_33,uStack_37._3_1_);
  *(undefined4 *)((int)param_1 + 9) = uStack_37;
  *(char *)(param_1 + 2) = local_38;
  param_1[5] = local_2c;
  param_1[4] = local_30;
  param_1[1] = 0xffffffff;
  *param_1 = 0xffffffff;
  return;
}



/* ===== 100125a4  FUN_100125a4  size=253 ===== */

void __fastcall FUN_100125a4(char *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char local_28;
  byte local_27;
  undefined6 local_26;
  undefined2 uStack_20;
  undefined6 uStack_1e;
  
  uVar5 = 0;
  uVar6 = 0;
  uVar7 = 0;
  while( true ) {
    FUN_100122b2(&local_28,param_2);
    if (local_28 != -1) {
      *(ulonglong *)(param_1 + 8) = CONCAT62(uStack_1e,uStack_20);
      *(ulonglong *)(param_1 + 2) = CONCAT26(uStack_20,local_26);
      *param_1 = local_28;
      param_1[1] = local_27;
      return;
    }
    if (((uVar5 == 0x3f) && (local_27 != 0x7f)) && (local_27 != 0)) break;
    bVar1 = (byte)uVar5 & 0x1f;
    uVar3 = (uint)(local_27 & 0x7f) << ((byte)uVar5 & 0x1f);
    uVar4 = uVar3;
    uVar2 = 0 << bVar1 | (uint)((local_27 & 0x7f) >> 0x20 - bVar1);
    if ((uVar5 & 0x20) != 0) {
      uVar4 = 0;
      uVar2 = uVar3;
    }
    uVar5 = uVar5 + 7;
    uVar7 = uVar7 | uVar2;
    uVar6 = uVar6 | uVar4;
    if (-1 < (char)local_27) {
      uVar3 = -1 << ((byte)uVar5 & 0x1f);
      uVar4 = uVar3;
      uVar2 = 0xffffffff;
      if ((uVar5 & 0x20) != 0) {
        uVar4 = 0;
        uVar2 = uVar3;
      }
      if (local_27 < 0x40) {
        uVar4 = 0;
        uVar2 = 0;
      }
      if (0x3f < (int)uVar5) {
        uVar2 = 0;
        uVar4 = 0;
      }
      *(uint *)(param_1 + 0xc) = uVar7 | uVar2;
      *(uint *)(param_1 + 8) = uVar6 | uVar4;
      *param_1 = -1;
      return;
    }
  }
  *param_1 = '\a';
  return;
}



/* ===== 100126a1  FUN_100126a1  size=97 ===== */

void __fastcall FUN_100126a1(char *param_1,int *param_2)

{
  undefined2 local_22;
  char local_20;
  undefined2 local_1f;
  undefined5 uStack_1d;
  undefined3 local_18;
  undefined5 uStack_15;
  
  local_22 = 0;
  FUN_10011396(&local_20,param_2,&local_22,2);
  if (local_20 == -1) {
    *(undefined2 *)(param_1 + 2) = local_22;
    *param_1 = -1;
  }
  else {
    *(ulonglong *)(param_1 + 8) = CONCAT53(uStack_15,local_18);
    *(ulonglong *)(param_1 + 3) = CONCAT35(local_18,uStack_1d);
    *param_1 = local_20;
    *(undefined2 *)(param_1 + 1) = local_1f;
  }
  return;
}



/* ===== 10012702  FUN_10012702  size=56 ===== */

void __fastcall FUN_10012702(uint param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int local_14;
  int local_10;
  
  FUN_10001c89(&local_14,param_1,param_2,param_3);
  if (local_14 != 1) {
    return;
  }
  FUN_100019be(local_10);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1001273a  FUN_1001273a  size=33 ===== */

void __fastcall FUN_1001273a(undefined8 *param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10012702(param_2,2,4);
  *param_1 = uVar1;
  *(undefined4 *)(param_1 + 1) = 0;
  return;
}



/* ===== 1001275b  FUN_1001275b  size=809 ===== */

void __fastcall FUN_1001275b(undefined8 *param_1,int *param_2,uint *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  char cVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined8 *puVar15;
  uint *puVar16;
  int iVar17;
  int *piVar18;
  uint **ppuVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  int *local_d0;
  uint *local_cc;
  uint *local_c8;
  uint local_c0;
  int local_bc;
  uint *local_b8;
  int *local_ac;
  uint local_a4;
  int *local_a0;
  uint local_9c;
  uint *local_98;
  uint *local_94;
  uint *local_90;
  int *local_8c;
  int local_88;
  uint local_84;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  uint *local_60;
  uint *local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  uint local_48;
  int *local_44;
  
  while( true ) {
    if (*param_2 != 0) {
      uVar21 = *(undefined8 *)(param_2 + 0xe);
      uVar1 = *(undefined8 *)(param_2 + 8);
      local_68 = *(undefined8 *)(param_2 + 6);
      local_80 = *(undefined8 *)param_2;
      param_1[2] = *(undefined8 *)(param_2 + 0xc);
      uVar2 = *(undefined8 *)(param_2 + 10);
      param_1[3] = uVar21;
      *param_1 = uVar1;
      param_1[1] = uVar2;
      local_70 = *(undefined8 *)(param_2 + 4);
      local_78 = *(undefined8 *)(param_2 + 2);
      ppuVar19 = &local_60;
      for (iVar12 = 0x48; iVar12 != 0; iVar12 = iVar12 + -1) {
        *(char *)ppuVar19 = (char)*param_3;
        param_3 = (uint *)((int)param_3 + 1);
        ppuVar19 = (uint **)((int)ppuVar19 + 1);
      }
      puVar15 = &local_80;
      puVar20 = param_1 + 4;
      for (iVar12 = 0x68; iVar12 != 0; iVar12 = iVar12 + -1) {
        *(undefined1 *)puVar20 = *(undefined1 *)puVar15;
        puVar15 = (undefined8 *)((int)puVar15 + 1);
        puVar20 = (undefined8 *)((int)puVar20 + 1);
      }
      return;
    }
    local_b8 = (uint *)param_2[5];
    local_cc = (uint *)param_2[4];
    puVar3 = (uint *)param_2[6];
    local_94 = (uint *)param_2[7];
    local_90 = puVar3;
    if (param_2[2] == 1) break;
    piVar18 = (int *)param_2[3];
    puVar4 = (uint *)param_2[9];
    if (piVar18 != (int *)0x0) {
      uVar5 = *param_3;
      uVar6 = param_3[1];
      local_a4 = 0;
      local_a0 = (int *)&DAT_00000004;
      local_9c = 0;
      local_c8 = (uint *)piVar18[2];
      uVar14 = piVar18[3];
      local_88 = *piVar18;
      uVar7 = piVar18[1];
      local_ac = (int *)&DAT_00000004;
      local_98 = local_cc;
      puVar16 = (uint *)param_2[8];
      local_90 = local_94;
      local_8c = piVar18;
      goto LAB_100128ce;
    }
    local_5c = puVar4;
    if (local_cc != (uint *)0x2) {
      local_98 = (uint *)&DAT_00000004;
      uVar13 = 0;
      local_c8 = (uint *)param_2[8];
      goto LAB_100129f9;
    }
    uVar21 = FUN_10012a84(param_3 + 2,2);
    if ((byte *)uVar21 == (byte *)0x0) {
      uVar13 = 0;
      local_98 = (uint *)0x3;
      local_94 = (uint *)0x0;
      local_90 = (uint *)0x0;
      local_cc = param_3 + 2;
      goto LAB_100129f9;
    }
    FUN_10012b18(&local_78,(byte *)uVar21,(uint *)*param_3,param_3[1],(int *)param_3[0x11]);
    puVar15 = &local_78;
    piVar18 = param_2;
    for (iVar12 = 0x40; iVar12 != 0; iVar12 = iVar12 + -1) {
      *(undefined1 *)piVar18 = *(undefined1 *)puVar15;
      puVar15 = (undefined8 *)((int)puVar15 + 1);
      piVar18 = (int *)((int)piVar18 + 1);
    }
  }
  uVar13 = 1;
  local_98 = local_94;
  local_5c = local_cc;
LAB_100129f9:
  local_78 = CONCAT44(local_98,uVar13);
  local_70 = CONCAT44(local_b8,local_cc);
  local_68 = CONCAT44(local_94,local_90);
  local_60 = local_c8;
  local_58 = local_bc;
  local_54 = local_8c;
  local_50 = param_2;
  local_4c = param_2;
  local_48 = local_c0;
  local_44 = local_d0;
  puVar15 = &local_78;
  puVar20 = param_1;
  for (iVar12 = 0x38; iVar12 != 0; iVar12 = iVar12 + -1) {
    *(undefined1 *)puVar20 = *(undefined1 *)puVar15;
    puVar15 = (undefined8 *)((int)puVar15 + 1);
    puVar20 = (undefined8 *)((int)puVar20 + 1);
  }
  *(undefined1 *)(param_1 + 0xf) = 2;
  return;
LAB_100128ce:
  local_94 = puVar16;
  uVar10 = local_9c;
  if (uVar14 == 0) goto LAB_1001298e;
  iVar12 = 0;
  local_84 = uVar14;
  for (; 1 < uVar14; uVar14 = uVar14 - (uVar14 >> 1)) {
    iVar17 = (uVar14 >> 1) + iVar12;
    cVar11 = FUN_1001abd9(uVar10,uVar5,uVar6,(uint *)(iVar17 * 0x18 + (int)local_c8));
    if (cVar11 != '\x01') {
      iVar12 = iVar17;
    }
  }
  puVar16 = (uint *)(iVar12 * 0x18 + (int)local_c8);
  cVar11 = FUN_1001abd9(uVar10,uVar5,uVar6,puVar16);
  uVar14 = local_84;
  if (cVar11 != '\0') goto LAB_1001298e;
  uVar8 = puVar16[5];
  if (uVar7 <= uVar8) {
    FUN_100026ca(uVar8,uVar7,&PTR_s_C__Users_cid63__cargo_registry_s_1004e2a4);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  iVar17 = uVar8 * 0x28 + local_88;
  if (uVar10 == local_a4) {
    FUN_1001ac06(&local_a4);
    local_ac = local_a0;
  }
  uVar14 = uVar14 - (iVar12 + 1);
  local_ac[uVar10] = iVar17;
  local_9c = uVar10 + 1;
  local_c8 = (uint *)((int)local_c8 + (iVar12 + 1) * 0x18);
  puVar16 = local_94;
  goto LAB_100128ce;
LAB_1001298e:
  uVar13 = 0;
  local_c0 = local_a4;
  local_bc = *(int *)param_3[0x11] + 8;
  local_d0 = local_a0 + uVar10;
  param_2 = local_a0;
  local_5c = (uint *)param_3[0x10];
  local_cc = local_b8;
  local_c8 = puVar4;
  local_b8 = puVar3;
  goto LAB_100129f9;
}



/* ===== 10012a84  FUN_10012a84  size=148 ===== */

undefined8 __fastcall FUN_10012a84(uint *param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int local_18;
  int local_14;
  
  iVar4 = 0;
  if ((char)param_1[0xc] == '\0') {
    puVar3 = (uint *)param_1[6];
    do {
      puVar6 = puVar3;
      if (puVar6 == (uint *)param_1[7]) {
        iVar4 = 0;
        goto LAB_10012b01;
      }
      puVar3 = puVar6 + 8;
      param_1[6] = (uint)puVar3;
      uVar1 = puVar6[5] - param_1[0xb];
      param_2 = uVar1 - (puVar6[4] < param_1[10]);
      if (param_1[0xb] <= puVar6[5] && (puVar6[4] < param_1[10]) <= uVar1) {
        *(undefined1 *)(param_1 + 0xc) = 1;
        puVar6 = (uint *)0x0;
        piVar5 = &local_14;
        goto LAB_10012afc;
      }
      param_2 = *param_1;
    } while ((puVar6[3] <= param_1[1] && (uint)(param_2 < puVar6[2]) <= param_1[1] - puVar6[3]) ||
            (param_2 = *puVar6,
            param_1[3] <= puVar6[1] && (uint)(param_2 < param_1[2]) <= puVar6[1] - param_1[3]));
    uVar1 = puVar6[6];
    param_2 = *(uint *)(param_1[4] + 0xc);
    if (param_2 <= uVar1) {
      FUN_100026ca(uVar1,param_2,&PTR_s_C__Users_cid63__cargo_registry_s_1004db7c);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_14 = uVar1 * 400 + *(int *)(param_1[4] + 8);
    piVar5 = &local_18;
LAB_10012afc:
    *piVar5 = (int)puVar6;
    iVar4 = local_14;
  }
LAB_10012b01:
  return CONCAT44(param_2,iVar4);
}



/* ===== 10012b18  FUN_10012b18  size=1256 ===== */

uint * __fastcall
FUN_10012b18(undefined8 *param_1,byte *param_2,uint *param_3,undefined4 param_4,int *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  code *pcVar4;
  char *pcVar5;
  short sVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  byte bVar17;
  int iVar18;
  undefined1 *puVar19;
  uint uVar20;
  byte *pbVar21;
  short sVar22;
  uint *puVar23;
  undefined2 local_94;
  undefined1 local_92;
  undefined4 local_90;
  undefined1 *puStack_8c;
  uint local_88;
  undefined1 uStack_84;
  undefined2 uStack_83;
  undefined1 uStack_81;
  int local_80;
  short sStack_7c;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  uint local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  int iStack_6c;
  int local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  byte local_58;
  undefined1 uStack_57;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined1 *puStack_54;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined1 *puStack_4c;
  undefined4 local_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  int *piStack_34;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  
  uVar15 = local_40._2_2_;
  uVar13 = local_40._1_1_;
  bVar17 = (byte)local_40;
  uVar7 = uStack_7a;
  sVar22 = sStack_7c;
  pbVar21 = param_2 + 0x140;
  uStack_7a = (undefined1)((uint)param_2 >> 0x10);
  uVar8 = uStack_7a;
  uStack_79 = (undefined1)((uint)param_2 >> 0x18);
  uVar9 = uStack_79;
  sStack_7c = (short)param_2;
  sVar6 = sStack_7c;
  local_40._0_1_ = (byte)param_3;
  bVar12 = (byte)local_40;
  local_40._1_1_ = (undefined1)((uint)param_3 >> 8);
  uVar14 = local_40._1_1_;
  local_40._2_2_ = (undefined2)((uint)param_3 >> 0x10);
  uVar16 = local_40._2_2_;
  if (param_2[0x140] == 0xfe) {
    if ((*param_2 & 1) == 0) {
      local_60 = CONCAT71(local_60._1_7_,0xff);
      local_60 = local_60 & 0xffffffff;
      sStack_7c = sVar22;
      uStack_7a = uVar7;
      FUN_100199d3(&local_90,(char *)pbVar21,&local_60);
      if ((char)local_88 == -2) {
        pcVar5 = (char *)CONCAT13(local_90._3_1_,CONCAT21(local_90._1_2_,(byte)local_90));
        FUN_10019bcf(-2);
        if (*pcVar5 == -1) {
          iVar18 = *(int *)(pcVar5 + 4);
          if (iVar18 == 0) {
            uStack_84 = 0;
            local_80 = *param_5;
            sStack_7c = sVar6;
            uStack_7a = uVar8;
          }
          else {
            local_80 = *(int *)(iVar18 + 0x140);
            uStack_84 = 2;
            sStack_7c = (short)iVar18;
            uStack_7a = (undefined1)((uint)iVar18 >> 0x10);
            uStack_79 = (undefined1)((uint)iVar18 >> 0x18);
          }
          local_80 = local_80 + 8;
          local_88 = CONCAT31(local_88._1_3_,0xff);
        }
        else {
          uVar1 = *(undefined8 *)pcVar5;
          uVar2 = *(undefined8 *)(pcVar5 + 8);
          local_80 = (int)uVar2;
          sStack_7c = (short)((ulonglong)uVar2 >> 0x20);
          uStack_7a = (undefined1)((ulonglong)uVar2 >> 0x30);
          uStack_79 = (undefined1)((ulonglong)uVar2 >> 0x38);
          local_88 = (uint)uVar1;
          uStack_84 = (undefined1)((ulonglong)uVar1 >> 0x20);
          uStack_83 = (undefined2)((ulonglong)uVar1 >> 0x28);
          uStack_81 = (undefined1)((ulonglong)uVar1 >> 0x38);
        }
        goto LAB_10012e05;
      }
LAB_10012fdf:
      FUN_10019bcf((char)local_88);
      FUN_10002253("reentrant initC:\\Users\\cid63\\.rustup\\toolchains\\nightly-x86_64-pc-windows-gnu\\lib\\rustlib\\src\\rust\\library\\core\\src\\cell\\once.rs"
                   ,0x1d,&DAT_1004d200);
LAB_10012ffe:
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    local_1c = *(undefined4 *)(param_2 + 8);
    local_70 = *(undefined4 *)(param_2 + 0xf4);
    local_78 = *(uint *)(param_2 + 0xf8);
    iStack_6c = *(int *)(param_2 + 0x128) + 8;
    local_68 = *(int *)(param_2 + 0xfc) + 4 + (uint)((char)(local_78 >> 8) == '\b') * 8;
    local_20 = *(undefined4 *)(param_2 + 0xc);
    uStack_74 = *(undefined4 *)(param_2 + 0xf0);
    local_24 = *(undefined4 *)(param_2 + 0x118);
    local_28 = *(undefined4 *)(param_2 + 0x11c);
    uStack_64 = 0;
    local_90._0_1_ = 0;
    local_90._1_2_ = 0;
    local_90._3_1_ = 0;
    puStack_8c = &DAT_00000010;
    local_88 = 0;
    uStack_84 = 0;
    uStack_83 = 0;
    uStack_81 = 0;
    local_80 = 0;
    sStack_7c = 0;
    uStack_7a = 0;
    local_40._0_1_ = bVar17;
    local_40._1_1_ = uVar13;
    local_40._2_2_ = uVar15;
    local_2c = local_78;
    local_18 = local_68;
    FUN_10019be2((byte *)&local_40,&local_90);
    if ((byte)local_40 == 0xff) {
      if (sStack_7c == 0) {
        local_58 = 0x3e;
        puStack_54 = (undefined1 *)0x0;
        goto LAB_10012c20;
      }
      if (local_2c < 0x50000) {
        sVar22 = 0x2130;
      }
      else {
        sVar22 = 0x76;
      }
      FUN_1001ab60((undefined4 *)&local_60,(int)puStack_8c,local_88,sVar22);
      uVar10 = (uint)local_60;
      uVar11 = local_60._4_4_;
      FUN_1001ab96(CONCAT13(local_90._3_1_,CONCAT21(local_90._1_2_,(byte)local_90)),puStack_8c);
      uVar20 = uVar10 ^ 0xfffffffe | ~uVar11;
      if (uVar20 == 0) goto LAB_10012c3a;
      if ((uVar10 & uVar11) == 0xffffffff) {
        puVar19 = (undefined1 *)0x0;
        goto LAB_10012ec6;
      }
      FUN_10010ed1((byte *)&local_90,*param_5 + 8,param_2[0xf9],*(uint *)(param_2 + 300),
                   (undefined4 *)&local_60);
      puVar19 = puStack_8c;
      uVar20 = local_88;
      if ((byte)local_90 == 0xff) goto LAB_10012ec6;
      local_92 = local_90._3_1_;
      puStack_4c = (undefined1 *)CONCAT13(uStack_81,CONCAT21(uStack_83,uStack_84));
      local_94 = local_90._1_2_;
      puStack_54 = puStack_8c;
      local_58 = (byte)local_90;
    }
    else {
      uStack_56 = (undefined1)local_40._2_2_;
      uStack_55 = (undefined1)((ushort)local_40._2_2_ >> 8);
      puStack_54 = puStack_3c;
      uStack_50 = (undefined2)uStack_38;
      uStack_4e = uStack_38._2_2_;
      puStack_4c = (undefined1 *)piStack_34;
      local_58 = (byte)local_40;
      uStack_57 = local_40._1_1_;
LAB_10012c20:
      local_60 = 0xfffffffffffffffe;
      FUN_1001ab96(CONCAT13(local_90._3_1_,CONCAT21(local_90._1_2_,(byte)local_90)),puStack_8c);
LAB_10012c3a:
      local_94 = CONCAT11(uStack_56,uStack_57);
      uVar20 = CONCAT22(uStack_4e,uStack_50);
      local_92 = uStack_55;
      puVar19 = puStack_54;
      if (local_58 == 0xff) {
LAB_10012ec6:
        piVar3 = (int *)*param_5;
        LOCK();
        iVar18 = *piVar3;
        *piVar3 = *piVar3 + 1;
        UNLOCK();
        if (*piVar3 != 0 && SCARRY4(iVar18,1) == *piVar3 < 0) {
          sStack_7c = (short)local_20;
          uStack_7a = (undefined1)((uint)local_20 >> 0x10);
          uStack_79 = (undefined1)((uint)local_20 >> 0x18);
          local_90._0_1_ = (byte)param_2;
          local_90._1_2_ = (undefined2)((uint)param_2 >> 8);
          param_1[6] = CONCAT44(uVar20,puVar19);
          param_1[5] = CONCAT44(local_28,local_24);
          param_1[7] = CONCAT44(uStack_64,piVar3);
          param_1[4] = CONCAT17(uStack_79,CONCAT16(uStack_7a,CONCAT24(sStack_7c,local_1c)));
          *param_1 = CONCAT44(param_5,param_2);
          param_1[3] = CONCAT44(param_5,param_2);
          param_1[2] = CONCAT44(param_4,param_3);
          param_1[1] = CONCAT17(uVar9,CONCAT25(local_90._1_2_,CONCAT14((byte)local_90,param_2)));
          return param_3;
        }
        goto LAB_10012ffe;
      }
    }
    local_60._0_3_ = CONCAT21(local_94,local_58);
    local_60 = CONCAT44(puStack_54,CONCAT13(local_92,(undefined3)local_60));
    local_58 = (byte)uVar20;
    uStack_57 = (undefined1)(uVar20 >> 8);
    uStack_56 = (undefined1)(uVar20 >> 0x10);
    uStack_55 = (undefined1)(uVar20 >> 0x18);
    pbVar21 = param_2 + 0x140;
    bVar17 = *pbVar21;
    puStack_54 = puStack_4c;
    if (bVar17 == 0xfe) {
      FUN_100199d3(&local_90,(char *)pbVar21,&local_60);
      if ((char)local_88 != -2) goto LAB_10012fdf;
      pbVar21 = (byte *)CONCAT13(local_90._3_1_,CONCAT21(local_90._1_2_,(byte)local_90));
      FUN_10019bcf(-2);
      bVar17 = *pbVar21;
    }
    if (bVar17 != 0xff) goto LAB_10012cce;
    iVar18 = *(int *)(pbVar21 + 4);
    if (iVar18 == 0) goto LAB_10012db0;
    local_80 = *(int *)(iVar18 + 0x140);
LAB_10012d5e:
    uStack_84 = 2;
    sStack_7c = (short)iVar18;
    uStack_7a = (undefined1)((uint)iVar18 >> 0x10);
    uStack_79 = (undefined1)((uint)iVar18 >> 0x18);
  }
  else {
    if (param_2[0x140] != 0xff) {
LAB_10012cce:
      uVar1 = *(undefined8 *)pbVar21;
      uVar2 = *(undefined8 *)(pbVar21 + 8);
      local_80 = (int)uVar2;
      sStack_7c = (short)((ulonglong)uVar2 >> 0x20);
      uStack_7a = (undefined1)((ulonglong)uVar2 >> 0x30);
      uStack_79 = (undefined1)((ulonglong)uVar2 >> 0x38);
      local_88 = (uint)uVar1;
      uStack_84 = (undefined1)((ulonglong)uVar1 >> 0x20);
      uStack_83 = (undefined2)((ulonglong)uVar1 >> 0x28);
      uStack_81 = (undefined1)((ulonglong)uVar1 >> 0x38);
      goto LAB_10012e05;
    }
    iVar18 = *(int *)(param_2 + 0x144);
    if (iVar18 != 0) {
      local_80 = *(int *)(iVar18 + 0x140);
      goto LAB_10012d5e;
    }
LAB_10012db0:
    uStack_84 = 0;
    local_80 = *param_5;
    sStack_7c = sVar6;
    uStack_7a = uVar8;
  }
  local_80 = local_80 + 8;
  local_88 = CONCAT31(local_88._1_3_,0xff);
LAB_10012e05:
  local_90._3_1_ = 0;
  local_90._1_2_ = 0;
  local_90._0_1_ = 0;
  piStack_34 = param_5;
  puVar23 = &local_88;
  local_40._0_1_ = bVar12;
  local_40._1_1_ = uVar14;
  local_40._2_2_ = uVar16;
  puStack_3c = (undefined1 *)param_4;
  uStack_38 = param_2;
  FUN_10013000((undefined4 *)(param_1 + 1),&local_40,(char *)puVar23);
  *(undefined4 *)param_1 = 0;
  return puVar23;
}



/* ===== 10013000  FUN_10013000  size=4512 ===== */

void __fastcall FUN_10013000(undefined4 *param_1,uint *param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  ulonglong *puVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint *puVar21;
  undefined8 uVar22;
  uint *puVar24;
  ulonglong uVar23;
  undefined **ppuVar25;
  uint *local_120;
  uint *local_11c;
  uint *local_118;
  uint *local_114;
  uint *local_110;
  uint *local_10c;
  uint *local_108;
  ulonglong *local_104;
  byte local_fd;
  uint *local_fc;
  undefined4 local_f8;
  uint *local_f4;
  uint *local_f0;
  uint *local_ec;
  uint *local_e4;
  uint *local_e0;
  uint *local_dc;
  uint local_d8;
  undefined4 *local_d4;
  undefined8 local_d0;
  uint *local_c8;
  uint *local_c4;
  uint *puStack_c0;
  uint *local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  uint *local_a0;
  int local_9c;
  int *local_98;
  undefined1 local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  char local_70;
  undefined4 local_6f;
  undefined3 uStack_6b;
  uint *local_60;
  undefined4 *local_5c;
  uint *local_58;
  uint *puStack_54;
  uint *local_50;
  uint *local_4c;
  uint *puStack_48;
  uint *local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint local_30;
  undefined1 local_2c [6];
  undefined2 uStack_26;
  uint *local_24;
  uint *puStack_20;
  uint *local_1c;
  uint *puStack_18;
  
  cVar1 = *param_3;
  if (cVar1 == -1) {
    local_e4 = *(uint **)(param_3 + 8);
    iVar16 = *(int *)(param_3 + 0xc);
    local_d4 = (undefined4 *)param_2[2];
    iVar12 = local_d4[0x5a];
    puVar13 = local_d4 + 0x5a;
    cVar1 = param_3[4];
    local_5c = param_1;
    if (iVar12 == 2) {
      local_4c = (uint *)0x0;
      local_d8 = CONCAT31(local_d8._1_3_,param_3[4]);
      puStack_54 = (uint *)&DAT_00000008;
      local_58 = (uint *)0x0;
      local_44 = (uint *)0x0;
      local_50 = (uint *)0x0;
      puStack_48 = puStack_54;
      FUN_100141f4((undefined4 *)&local_d0,iVar16,0,8);
      if (local_d0._1_1_ != '\x03') {
        local_120 = (uint *)0x0;
        local_2c._2_4_ = local_d0._2_4_;
        uStack_26 = local_d0._6_2_;
        local_24 = local_c8;
        puStack_20 = local_c4;
        puStack_18 = local_bc;
        local_1c = puStack_c0;
        local_2c[0] = (byte)local_d0;
        local_2c[1] = local_d0._1_1_;
        local_40 = (uint *)&DAT_00000008;
        local_dc = puVar13;
LAB_100134a1:
        while( true ) {
          puVar21 = local_1c;
          puVar24 = local_24;
          puVar13 = puStack_54;
          if (local_24 == (uint *)0x0) {
            if ((uint *)0x1 < local_50) {
              if (local_50 < (uint *)0x15) {
                iVar12 = (int)local_50 * 0x18;
                puVar24 = puStack_54;
                while( true ) {
                  puVar24 = puVar24 + 6;
                  iVar12 = iVar12 + -0x18;
                  if (iVar12 == 0) break;
                  FUN_10018cf8(puVar13,puVar24);
                }
              }
              else {
                FUN_10018b5e(puStack_54,(uint)local_50);
              }
            }
            local_d0._0_4_ = local_4c;
            local_d0._4_4_ = puStack_48;
            local_c8 = local_44;
            local_118 = local_44;
            if (local_44 < local_4c) {
              FUN_100109fc((uint *)&local_d0,(uint)local_44,8,0x28);
              local_118 = local_c8;
            }
            local_fc = local_d0._4_4_;
            local_c8 = local_50;
            local_d0 = CONCAT44(puStack_54,local_58);
            if (local_50 < local_58) {
              FUN_100109fc((uint *)&local_d0,(uint)local_50,8,0x18);
            }
            local_108 = (uint *)0x0;
            local_10c = (uint *)0x0;
            local_120 = (uint *)((uint)local_118 >> 0x10);
            local_11c = local_d0._4_4_;
            puVar13 = local_dc;
            local_114 = local_c8;
            goto LAB_10013daf;
          }
          FUN_100142fe((char *)&local_d0,(int)local_2c);
          if ((byte)local_d0 != -1) break;
          if (local_d0._4_4_ != (uint *)0x0) {
            if ((short)local_d0._4_4_[0x18] != 0x2e) goto LAB_10013730;
            local_30 = (int)puVar21 - (int)puVar24;
            uVar22 = FUN_10004c0e((int *)local_d0._4_4_);
            puVar13 = local_e4;
            puVar10 = (ulonglong *)uVar22;
            local_118 = (uint *)0x0;
            bVar5 = false;
            bVar6 = false;
            bVar7 = false;
            for (iVar12 = (int)((ulonglong)uVar22 >> 0x20) << 4; iVar12 != 0;
                iVar12 = iVar12 + -0x10) {
              local_90 = *puVar10;
              local_88 = puVar10[1];
              FUN_100143b3((undefined4 *)&local_d0,(uint *)local_2c,(undefined4 *)&local_90);
              if (((uint)(uint *)local_d0 & (uint)local_d0._4_4_) == 0xffffffff) {
                local_118 = local_c8;
                local_11c = local_c4;
                local_108 = local_bc;
                local_114 = puStack_c0;
                puVar13 = local_c8;
LAB_10013d55:
                local_10c = (uint *)((uint)puVar13 >> 0x10);
                puVar13 = local_dc;
                goto LAB_10013d61;
              }
              if ((short)local_b0 == 0x11) {
                FUN_10015d0d((undefined4 *)&local_90,(uint *)&local_d0);
                if ((local_90 & 0x3f) == 0) {
                  local_fc = (uint *)local_88;
                  local_e0 = local_88._4_4_;
                }
                else {
                  if ((uint *)local_90 != (uint *)0xd) goto LAB_10013723;
                  FUN_10017d49((byte *)&local_f8,puVar13[2],puVar13[3],
                               (byte)*(undefined4 *)(iVar16 + 0xf8),*(uint *)(iVar16 + 0x130),
                               (uint)(uint *)local_88);
                  if ((byte)local_f8 != 0xff) goto LAB_10013d34;
                  local_fc = local_f0;
                  local_e0 = local_ec;
                }
                bVar5 = true;
              }
              else if ((short)local_b0 == 0x12) {
                FUN_10015d0d((undefined4 *)&local_90,(uint *)&local_d0);
                if ((local_90 & 0x3f) == 0) {
                  local_60 = (uint *)local_88;
                  local_3c = local_88._4_4_;
LAB_10013716:
                  bVar7 = true;
                }
                else if ((uint *)local_90 == (uint *)0x8) {
                  local_34 = (uint *)local_88;
                  local_38 = local_88._4_4_;
                  bVar6 = true;
                }
                else if ((uint *)local_90 == (uint *)0xd) {
                  FUN_10017d49((byte *)&local_f8,puVar13[2],puVar13[3],
                               (byte)*(undefined4 *)(iVar16 + 0xf8),*(uint *)(iVar16 + 0x130),
                               (uint)(uint *)local_88);
                  if ((byte)local_f8 != 0xff) goto LAB_10013d34;
                  local_60 = local_f0;
                  local_3c = local_ec;
                  goto LAB_10013716;
                }
              }
              else if ((short)local_b0 == 0x55) {
                FUN_10015d0d((undefined4 *)&local_90,(uint *)&local_d0);
                FUN_10017c08((char *)&local_f8,(int)puVar13,iVar16,(int)(uint *)local_90,
                             local_90._4_4_,(uint)local_88);
                if ((byte)local_f8 != 0xff) {
LAB_10013d34:
                  local_118 = (uint *)(uint)CONCAT11(local_f8._1_1_,(byte)local_f8);
                  local_11c = local_f4;
                  local_108 = local_ec;
                  local_114 = local_f0;
                  puVar13 = local_f8;
                  goto LAB_10013d55;
                }
                local_118 = local_f4;
                local_10c = local_f0;
              }
LAB_10013723:
              puVar10 = puVar10 + 2;
            }
            local_fd = 0;
            local_f8 = local_120;
            if (local_118 == (uint *)0x1) {
              FUN_10017de6((uint *)&local_d0,(int)local_e4,iVar16,(uint)local_10c);
              local_11c = local_d0._4_4_;
              local_118 = (uint *)local_d0;
              local_108 = local_c4;
              local_114 = local_c8;
              if ((char)local_b0 != '\x02') {
                local_78 = local_b8;
                uStack_6b = (undefined3)((ulonglong)local_b0 >> 0x28);
                local_6f = local_b0._1_4_;
                local_90 = local_d0;
                local_88 = CONCAT44(local_c4,local_c8);
                local_70 = (char)local_b0;
                while( true ) {
                  FUN_10017edc((undefined4 *)&local_d0,(uint *)&local_90);
                  if ((local_d0 & 3) == 0) break;
                  local_118 = local_c8;
                  if ((uint *)local_d0 == (uint *)0x2) {
                    local_108 = local_bc;
                    local_114 = puStack_c0;
                    local_11c = local_c4;
                    goto LAB_100138b3;
                  }
                  FUN_10018c95((uint *)&local_58,&local_f8,&local_fd,(uint)local_c8,(uint)local_c4,
                               (uint)puStack_c0,(uint)local_bc);
                }
                goto LAB_10013903;
              }
LAB_100138b3:
              puVar13 = local_dc;
              if ((char)local_118 != -1) goto LAB_1001344b;
            }
            else {
              if (bVar5) {
                puVar13 = local_60;
                puVar24 = local_3c;
                if (!bVar7) {
                  if (!bVar6) goto LAB_10013903;
                  puVar13 = (uint *)((int)local_34 + (int)local_fc);
                  puVar24 = (uint *)((char *)((int)local_38 + (int)local_e0) +
                                    CARRY4((uint)local_34,(uint)local_fc));
                }
                FUN_10018c95((uint *)&local_58,&local_f8,&local_fd,(uint)local_fc,(uint)local_e0,
                             (uint)puVar13,(uint)puVar24);
              }
LAB_10013903:
              local_118 = (uint *)((uint)local_fd << 8);
            }
            if (((uint)local_118 & 0x100) != 0) {
              if (local_120 == local_4c) {
                FUN_10018c85((uint *)&local_4c);
                local_40 = puStack_48;
              }
              local_44 = (uint *)((int)local_120 + 1);
              local_40[(int)local_120 * 10] = 2;
              local_40[(int)local_120 * 10 + 8] = local_30;
              local_120 = local_44;
            }
          }
        }
        goto LAB_10013c4d;
      }
      local_120 = (uint *)0x0;
      local_118 = local_c8;
      local_11c = local_c4;
      local_108 = local_bc;
      local_114 = puStack_c0;
LAB_1001344b:
      local_10c = (uint *)((uint)local_118 >> 0x10);
      goto LAB_10013d61;
    }
    goto LAB_10013093;
  }
  cVar2 = param_3[4];
  *(char *)((int)param_1 + 0xb) = param_3[3];
  *(undefined2 *)((int)param_1 + 9) = *(undefined2 *)(param_3 + 1);
  *(undefined2 *)((int)param_1 + 0xd) = *(undefined2 *)(param_3 + 5);
  *(char *)((int)param_1 + 0xf) = param_3[7];
  *(char *)(param_1 + 2) = cVar1;
  *(char *)(param_1 + 3) = cVar2;
  local_c4 = *(uint **)(param_3 + 0xc);
  param_1[4] = *(undefined4 *)(param_3 + 8);
  local_5c = param_1;
LAB_10013049:
  local_5c[5] = local_c4;
LAB_1001304c:
  uVar8 = 1;
  goto LAB_1001304f;
LAB_10013730:
  uVar22 = FUN_10004c0e((int *)local_d0._4_4_);
  FUN_10017778((char *)&local_d0,(uint *)local_2c,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
  if ((byte)local_d0 != -1) goto LAB_10013c4d;
  goto LAB_100134a1;
LAB_10013c4d:
  local_118 = (uint *)(uint)CONCAT11(local_d0._1_1_,(byte)local_d0);
  local_10c = (uint *)(uint)local_d0._2_2_;
  local_11c = local_d0._4_4_;
  local_108 = local_c4;
  local_114 = local_c8;
  puVar13 = local_dc;
LAB_10013d61:
  FUN_10001c40((int)local_58,puStack_54,8,0x18);
  puVar24 = puStack_48;
  FUN_10018b40((int *)puStack_48,(int)local_120);
  FUN_10001c40((int)local_4c,puVar24,8,0x28);
  local_120 = local_10c;
  local_10c = (uint *)0x1;
LAB_10013daf:
  uVar18 = (uint)local_118 >> 8 & 0xff;
  if (*puVar13 != 2) {
    local_d0 = CONCAT44(local_d0._4_4_,puVar13);
    local_c8 = local_10c;
    local_c4 = local_fc;
    puStack_c0 = (uint *)((uVar18 << 8 | (int)local_120 << 0x10) + ((uint)local_118 & 0xff));
    local_bc = local_11c;
    local_b8 = CONCAT44(local_108,local_114);
    FUN_10018aec((int)&local_d0);
LAB_1001413e:
    FUN_10002253("reentrant initC:\\Users\\cid63\\.rustup\\toolchains\\nightly-x86_64-pc-windows-gnu\\lib\\rustlib\\src\\rust\\library\\core\\src\\cell\\once.rs"
                 ,0x1d,&DAT_1004d200);
    goto LAB_100140e6;
  }
  FUN_10018adc((int *)puVar13);
  puVar19 = local_d4;
  local_d4[0x5a] = local_10c;
  local_d4[0x5b] = local_fc;
  local_d4[0x5c] = (uVar18 << 8 | (int)local_120 << 0x10) + ((uint)local_118 & 0xff);
  local_d4[0x5d] = local_11c;
  local_d4[0x5f] = local_108;
  local_d4[0x5e] = local_114;
  local_d0 = CONCAT44(local_d0._4_4_,puVar13);
  local_c8 = (uint *)0x2;
  FUN_10018aec((int)&local_d0);
  iVar12 = puVar19[0x5a];
  cVar1 = (char)local_d8;
LAB_10013093:
  puVar13 = puVar13 + iVar12 + 1;
  local_11c = puVar13;
  if (iVar12 == 1) {
    uVar18 = *puVar13;
    local_11c = (uint *)puVar13[1];
    if ((char)uVar18 == -1) goto LAB_100130de;
    uVar3 = puVar13[3];
    uVar14 = puVar13[2];
    *(char *)((int)local_5c + 0xb) = *(char *)((int)puVar13 + 3);
    *(undefined2 *)((int)local_5c + 9) = *(undefined2 *)((int)puVar13 + 1);
    *(char *)(local_5c + 2) = (char)uVar18;
    local_5c[3] = local_11c;
    local_5c[5] = uVar3;
    local_5c[4] = uVar14;
    goto LAB_1001304c;
  }
LAB_100130de:
  local_d8 = CONCAT31(local_d8._1_3_,cVar1);
  uVar18 = local_11c[3];
  uVar3 = *param_2;
  puVar13 = (uint *)param_2[1];
  if (uVar18 != 0) {
    local_120 = (uint *)0x0;
    uVar14 = local_11c[2];
    for (; 1 < uVar18; uVar18 = uVar18 - (uVar18 >> 1)) {
      iVar12 = (uVar18 >> 1) + (int)local_120;
      iVar9 = iVar12 * 0x18;
      piVar17 = (int *)(uVar14 + 4 + iVar9);
      if ((uint *)*piVar17 <= puVar13 &&
          (uint)(uVar3 < *(uint *)(uVar14 + iVar9)) <= (uint)((int)puVar13 - *piVar17)) {
        local_120 = (uint *)iVar12;
      }
    }
    iVar12 = (int)local_120 * 0x18;
    piVar17 = (int *)(uVar14 + 4 + iVar12);
    if ((puVar13 < (uint *)*piVar17 ||
         (uint)((int)puVar13 - *piVar17) < (uint)(uVar3 < *(uint *)(uVar14 + iVar12))) ||
       (iVar12 = uVar14 + iVar12,
       *(uint **)(iVar12 + 0xc) <= puVar13 &&
       (uint)(uVar3 < *(uint *)(iVar12 + 8)) <= (uint)((int)puVar13 - *(int *)(iVar12 + 0xc))))
    goto LAB_100131d3;
    uVar18 = *(uint *)(iVar12 + 0x10);
    uVar14 = local_11c[1];
    if (uVar18 < uVar14) {
      piVar17 = (int *)(*local_11c + uVar18 * 0x28);
      iVar12 = *(int *)(*local_11c + uVar18 * 0x28);
      piVar15 = (int *)param_2[3];
      if (iVar12 == 2) {
        local_10c = (uint *)piVar17[8];
        FUN_100141f4((undefined4 *)&local_d0,iVar16,1,(uint)local_10c);
        if (local_d0._1_1_ == '\x03') {
          local_104 = (ulonglong *)local_c4;
          local_120 = puStack_c0;
          local_fc = local_c8;
          uVar18 = (uint)local_c8 >> 8;
          local_10c = local_bc;
LAB_10013f46:
          local_110 = (uint *)0x1;
        }
        else {
          local_2c._2_4_ = local_d0._2_4_;
          uStack_26 = local_d0._6_2_;
          local_24 = local_c8;
          local_dc = local_bc;
          puStack_20 = local_c4;
          puStack_18 = local_bc;
          local_1c = puStack_c0;
          local_2c[0] = (byte)local_d0;
          local_2c[1] = local_d0._1_1_;
          uVar8 = FUN_100142fe((char *)&local_d0,(int)local_2c);
          local_fc = (uint *)CONCAT31((int3)((uint)uVar8 >> 8),(byte)local_d0);
          if ((byte)local_d0 != -1) {
            uVar18 = (uint)local_d0._1_3_;
            local_104 = (ulonglong *)local_d0._4_4_;
            local_120 = local_c8;
            local_10c = local_c4;
            goto LAB_10013f46;
          }
          if (local_d0._4_4_ == (uint *)0x0) {
            FUN_10003914(&PTR_s_C__Users_cid63__cargo_registry_s_1004e2b4);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          uVar22 = FUN_10004c0e((int *)local_d0._4_4_);
          local_104 = (ulonglong *)uVar22;
          local_60 = (uint *)(local_d8 & 0xff);
          local_11c = (uint *)0x0;
          for (local_120 = (uint *)((int)((ulonglong)uVar22 >> 0x20) << 4); local_120 != (uint *)0x0
              ; local_120 = (uint *)((int)local_120 + -0x10)) {
            local_90 = *local_104;
            local_88 = local_104[1];
            FUN_100143b3((undefined4 *)&local_d0,(uint *)local_2c,(undefined4 *)&local_90);
            if (((uint)(uint *)local_d0 & (uint)local_d0._4_4_) == 0xffffffff) {
              local_fc = local_c8;
              local_104 = (ulonglong *)local_c4;
              local_120 = puStack_c0;
              uVar18 = (uint)local_c8 >> 8;
              local_10c = local_bc;
              goto LAB_10013f46;
            }
            if ((short)local_b0 == 3) {
              if (local_11c == (uint *)0x0) {
                FUN_10015d0d((undefined4 *)&local_90,(uint *)&local_d0);
                FUN_10010ea8((byte *)&local_f8,(int)local_e4,*(byte *)(iVar16 + 0xf9),
                             *(uint *)(iVar16 + 300),(undefined4 *)&local_90);
                local_11c = (uint *)0x0;
                if ((byte)local_f8 == 0xff) goto LAB_10013c2d;
LAB_10013c35:
                local_e0 = local_f0;
              }
            }
            else if (((short)local_b0 == 0x31) || ((short)local_b0 == 0x47)) {
              if (local_11c == (uint *)0x0) {
                FUN_10015d0d((undefined4 *)&local_90,(uint *)&local_d0);
                uVar8 = FUN_10016360((char *)&local_f8,(int)(uint *)local_90,local_90._4_4_,
                                     (uint)(uint *)local_88,(char)local_60,(int)local_e4,iVar16,
                                     (int)piVar15,0x10);
                local_fc = (uint *)CONCAT31((int3)((uint)uVar8 >> 8),(byte)local_f8);
                if ((byte)local_f8 == 0xff) {
LAB_10013c2d:
                  local_11c = local_f4;
                  goto LAB_10013c35;
                }
                uVar18 = (uint)local_f8 >> 8;
                local_104 = (ulonglong *)local_f4;
                local_120 = local_f0;
                local_10c = local_ec;
                goto LAB_10013f46;
              }
            }
            else if (((short)local_b0 == 0x6e) || ((short)local_b0 == 0x2007)) {
              FUN_10015d0d((undefined4 *)&local_90,(uint *)&local_d0);
              FUN_10010ea8((byte *)&local_f8,(int)local_e4,*(byte *)(iVar16 + 0xf9),
                           *(uint *)(iVar16 + 300),(undefined4 *)&local_90);
              if ((byte)local_f8 == 0xff) goto LAB_10013c2d;
            }
            local_104 = local_104 + 2;
          }
          local_a8 = CONCAT44(puStack_18,local_1c);
          local_b8 = CONCAT26(uStack_26,CONCAT42(local_2c._2_4_,CONCAT11(local_2c[1],local_2c[0])));
          local_b0 = CONCAT44(puStack_20,local_24);
          puStack_c0 = (uint *)&DAT_00000008;
          local_d0 = 0x800000000;
          local_c8 = (uint *)0x0;
          local_c4 = (uint *)0x0;
          local_bc = (uint *)0x0;
          local_94 = (char)local_d8;
          local_a0 = local_e4;
          uVar23 = ZEXT48(local_dc);
          local_9c = iVar16;
          local_98 = piVar15;
          FUN_10015224((byte *)&local_90,(uint *)&local_d0,(int)local_dc,0);
          puVar24 = puStack_c0;
          local_fc = (uint *)CONCAT31((int3)(uVar23 >> 8),(byte)local_90);
          if ((byte)local_90 != 0xff) {
            uVar18 = (uint)local_90._1_3_;
            local_104 = (ulonglong *)local_90._4_4_;
            local_120 = (uint *)local_88;
            local_10c = local_88._4_4_;
            FUN_10001c40((int)(uint *)local_d0,local_d0._4_4_,8,0x28);
            FUN_10001c40((int)local_c4,puStack_c0,8,0x18);
            goto LAB_10013f46;
          }
          if ((uint *)0x1 < local_bc) {
            if (local_bc < (uint *)0x15) {
              iVar16 = (int)local_bc * 0x18;
              puVar21 = puStack_c0;
              while( true ) {
                puVar21 = puVar21 + 6;
                iVar16 = iVar16 + -0x18;
                if (iVar16 == 0) break;
                FUN_10016948(puVar24,puVar21);
              }
            }
            else {
              FUN_10015bc8(puStack_c0,(uint)local_bc);
            }
          }
          local_90 = local_d0;
          uVar23 = local_90;
          local_88._0_4_ = local_c8;
          local_fc = local_c8;
          local_90._0_4_ = (uint *)local_d0;
          bVar5 = local_c8 < (uint *)local_90;
          local_90 = uVar23;
          if (bVar5) {
            FUN_100109fc((uint *)&local_90,(uint)local_c8,8,0x28);
            local_fc = (uint *)local_88;
          }
          local_e4 = local_90._4_4_;
          local_88 = CONCAT44(local_88._4_4_,local_bc);
          local_120 = local_bc;
          local_90 = CONCAT44(puStack_c0,local_c4);
          if (local_bc < local_c4) {
            FUN_100109fc((uint *)&local_90,(uint)local_bc,8,0x18);
            local_120 = (uint *)local_88;
          }
          local_104 = (ulonglong *)local_90._4_4_;
          local_110 = (uint *)0x0;
          uVar18 = (uint)local_fc >> 8;
        }
        if (*piVar17 != 2) {
          local_d0 = CONCAT44(local_d0._4_4_,piVar17);
          puStack_c0 = (uint *)((uint)local_fc & 0xff | uVar18 << 8);
          local_c8 = local_110;
          local_c4 = local_e4;
          local_bc = (uint *)local_104;
          local_b8 = CONCAT44(local_10c,local_120);
          local_b0 = CONCAT44(local_e0,local_11c);
          FUN_100141b0((int)&local_d0);
          goto LAB_1001413e;
        }
        FUN_100141a0(piVar17);
        *piVar17 = (int)local_110;
        piVar17[1] = (int)local_e4;
        piVar17[2] = (uint)local_fc & 0xff | uVar18 << 8;
        piVar17[3] = (int)local_104;
        piVar17[4] = (int)local_120;
        piVar17[5] = (int)local_10c;
        piVar17[6] = (int)local_11c;
        piVar17[7] = (int)local_e0;
        local_d0 = CONCAT44(local_d0._4_4_,piVar17);
        local_c8 = (uint *)0x2;
        FUN_100141b0((int)&local_d0);
        iVar12 = *piVar17;
      }
      piVar17 = piVar17 + iVar12 + 1;
      local_11c = (uint *)piVar17;
      if (iVar12 == 1) {
        iVar16 = *piVar17;
        local_11c = (uint *)piVar17[1];
        if ((char)iVar16 != -1) {
          iVar12 = piVar17[3];
          iVar9 = piVar17[2];
          *(undefined1 *)((int)local_5c + 0xb) = *(undefined1 *)((int)piVar17 + 3);
          *(undefined2 *)((int)local_5c + 9) = *(undefined2 *)((int)piVar17 + 1);
          *(char *)(local_5c + 2) = (char)iVar16;
          local_5c[3] = local_11c;
          local_5c[4] = iVar9;
          local_5c[5] = iVar12;
          goto LAB_1001304c;
        }
      }
      goto LAB_100131e9;
    }
    ppuVar25 = &PTR_s_C__Users_cid63__cargo_registry_s_1004dacc;
LAB_100140e1:
    FUN_100026ca(uVar18,uVar14,ppuVar25);
LAB_100140e6:
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
LAB_100131d3:
  local_11c = (uint *)0x0;
  piVar15 = (int *)param_2[3];
LAB_100131e9:
  puVar19 = local_5c;
  piVar17 = (int *)&local_d0;
  FUN_1000ed10((undefined8 *)piVar17,(int)local_d4,*piVar15 + 8);
  if ((byte)local_d0 != 0xff) {
    puVar19[2] = (uint)local_d0._3_1_ << 0x18 | (uint)local_d0._1_2_ << 8 | (uint)(byte)local_d0;
    puVar19[3] = local_d0._4_4_;
    puVar19[4] = local_c8;
    local_5c = puVar19;
    goto LAB_10013049;
  }
  local_110 = (uint *)0x2;
  puVar24 = local_d0._4_4_;
  uVar20 = uVar3;
  if (local_d0._4_4_ == (uint *)0x0) {
LAB_1001338b:
    puVar13 = puVar24;
    uVar11 = 0;
    puVar24 = local_110;
  }
  else {
    uVar18 = local_d0._4_4_[3];
    piVar17 = (int *)0x0;
    if (uVar18 == 0) goto LAB_1001338b;
    piVar17 = (int *)local_d0._4_4_[2];
    local_e4 = local_d0._4_4_;
    local_120 = (uint *)0x0;
    for (; 1 < uVar18; uVar18 = uVar18 - (uVar18 >> 1)) {
      iVar16 = (uVar18 >> 1) + (int)local_120;
      if ((uint *)piVar17[iVar16 * 6 + 3] <= puVar13 &&
          (uint)(uVar3 < (uint)piVar17[iVar16 * 6 + 2]) <=
          (uint)((int)puVar13 - piVar17[iVar16 * 6 + 3])) {
        local_120 = (uint *)iVar16;
      }
    }
    puVar19 = (undefined4 *)((int)local_120 * 0x18);
    uVar11 = 0;
    uVar18 = (int)puVar13 - (piVar17 + 3)[(int)local_120 * 6];
    uVar20 = uVar18 - (uVar3 < (uint)(piVar17 + 2)[(int)local_120 * 6]);
    puVar24 = (uint *)2;
    if ((uint *)(piVar17 + 3)[(int)local_120 * 6] <= puVar13 &&
        (uVar3 < (uint)(piVar17 + 2)[(int)local_120 * 6]) <= uVar18) {
      piVar15 = piVar17 + (int)local_120 * 6;
      uVar18 = (int)puVar13 - piVar15[5];
      puVar19 = (undefined4 *)(uVar18 - (uVar3 < (uint)piVar15[4]));
      piVar17 = piVar15;
      if (puVar13 < (uint *)piVar15[5] || uVar18 < (uVar3 < (uint)piVar15[4])) {
        uVar14 = piVar15[1];
        piVar17 = (int *)0x0;
        puVar24 = local_110;
        if (uVar14 != 0) {
          local_d4 = (undefined4 *)*piVar15;
          uVar18 = 0;
          for (uVar20 = uVar14; 1 < uVar20; uVar20 = uVar20 - (uVar20 >> 1)) {
            uVar11 = (uVar20 >> 1) + uVar18;
            if ((uint *)local_d4[uVar11 * 6 + 1] <= puVar13 &&
                (uint)(uVar3 < (uint)local_d4[uVar11 * 6]) <=
                (uint)((int)puVar13 - local_d4[uVar11 * 6 + 1])) {
              uVar18 = uVar11;
            }
          }
          puVar24 = (uint *)local_d4[uVar18 * 6 + 1];
          uVar20 = local_d4[uVar18 * 6] ^ uVar3 | (uint)puVar24 ^ (uint)puVar13;
          if (uVar20 != 0) {
            uVar3 = (uint)((uint)local_d4[uVar18 * 6] < uVar3);
            puVar19 = (undefined4 *)(((int)puVar24 - (int)puVar13) - uVar3);
            iVar16 = uVar18 + (puVar24 < puVar13 || (uint)((int)puVar24 - (int)puVar13) < uVar3);
            piVar17 = (int *)0x0;
            puVar24 = puVar13;
            if (iVar16 == 0) goto LAB_1001338b;
            uVar18 = iVar16 - 1;
          }
          if (uVar14 <= uVar18) {
            ppuVar25 = &PTR_s_C__Users_cid63__cargo_registry_s_1004b134;
            local_d8 = uVar14;
            goto LAB_100140e1;
          }
          if ((uint)local_d4[uVar18 * 6 + 2] < local_d0._4_4_[1]) {
            iVar16 = local_d4[uVar18 * 6 + 2] * 0xc;
            uVar20 = *(uint *)(*local_d0._4_4_ + 4 + iVar16);
            puVar19 = *(undefined4 **)(*local_d0._4_4_ + 8 + iVar16);
          }
          else {
            uVar20 = 0;
            puVar19 = local_d4;
          }
          piVar17 = (int *)local_d4[uVar18 * 6 + 4];
          puVar13 = (uint *)local_d4[uVar18 * 6 + 5];
          uVar11 = (uint)(piVar17 != (int *)0x0);
          puVar24 = (uint *)uVar11;
        }
      }
    }
  }
  local_110 = puVar24;
  local_5c[3] = piVar17;
  local_5c[4] = uVar11;
  local_5c[5] = puVar13;
  local_5c[6] = uVar20;
  local_5c[7] = puVar19;
  local_5c[1] = local_11c;
  local_5c[2] = local_110;
  uVar8 = 0;
LAB_1001304f:
  *local_5c = uVar8;
  return;
}



/* ===== 100141a0  FUN_100141a0  size=16 ===== */

void __fastcall FUN_100141a0(int *param_1)

{
  if (*param_1 == 2) {
    return;
  }
  FUN_100141c4((char *)param_1);
  return;
}



/* ===== 100141b0  FUN_100141b0  size=20 ===== */

void __fastcall FUN_100141b0(int param_1)

{
  if (*(int *)(param_1 + 8) == 2) {
    return;
  }
  FUN_100141c4((char *)(param_1 + 8));
  return;
}



/* ===== 100141c4  FUN_100141c4  size=48 ===== */

void __fastcall FUN_100141c4(char *param_1)

{
  if (*param_1 == '\0') {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_1000960b(*(LPVOID *)(param_1 + 4),8);
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_1000960b(*(LPVOID *)(param_1 + 0xc),8);
    }
  }
  return;
}



/* ===== 100141f4  FUN_100141f4  size=266 ===== */

void __fastcall FUN_100141f4(undefined4 *param_1,int param_2,byte param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_38;
  undefined1 local_36;
  char local_30;
  undefined2 local_2f;
  undefined1 local_2d;
  int local_2c;
  uint local_28;
  undefined4 local_24;
  int local_1c;
  int local_18;
  
  if ((param_3 & 1) == 0) {
    param_4 = (((uint)(*(char *)(param_2 + 0xf9) == '\b') * 8 + *(int *)(param_2 + 0xfc)) -
              *(int *)(param_2 + 0xf4)) + 4;
  }
  iVar1 = *(int *)(param_2 + 0x128);
  uVar2 = FUN_10016852(param_2 + 0xe0,param_4);
  if ((char)uVar2 == '\0') {
    local_30 = '5';
    local_24 = 0;
    local_2c = param_2;
  }
  else {
    local_1c = *(int *)(param_2 + 0xf0);
    local_18 = *(int *)(param_2 + 0xf4);
    FUN_100110d3(&local_30,&local_1c,
                 ((((uint)(*(char *)(param_2 + 0xf9) != '\b') << 3 | 0xfffffff4) + param_4) -
                 *(int *)(param_2 + 0xfc)) + local_18);
    if (local_30 == -1) {
      *param_1 = *(undefined4 *)(param_2 + 0xf8);
      local_2c = iVar1 + 8;
      param_1[1] = local_1c;
      param_4 = param_4 + local_18;
      param_1[2] = local_18;
      local_24 = 0;
      goto LAB_100142c8;
    }
    local_36 = local_2d;
    local_38 = local_2f;
    param_4 = local_28;
  }
  *(undefined1 *)((int)param_1 + 0xb) = local_36;
  *(undefined2 *)((int)param_1 + 9) = local_38;
  *(char *)(param_1 + 2) = local_30;
  *(undefined1 *)((int)param_1 + 1) = 3;
LAB_100142c8:
  param_1[3] = local_2c;
  param_1[4] = param_4;
  param_1[5] = local_24;
  return;
}



/* ===== 100142fe  FUN_100142fe  size=181 ===== */

void __fastcall FUN_100142fe(char *param_1,int param_2)

{
  int iVar1;
  char local_28;
  undefined4 uStack_27;
  undefined3 uStack_23;
  uint local_20;
  uint local_1c;
  
  FUN_100122df(&local_28,(undefined4 *)(param_2 + 4));
  if (local_28 == -1) {
    if (local_20 == 0 && local_1c == 0) {
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
      *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + -1;
    }
    else {
      iVar1 = *(int *)(param_2 + 0xc);
      if ((local_1c == 0) && (local_20 - 1 < *(uint *)(iVar1 + 8))) {
        iVar1 = (local_20 - 1) * 0x68 + *(int *)(iVar1 + 4);
      }
      else {
        iVar1 = FUN_10004ad9(*(int *)(iVar1 + 0xc),*(int *)(iVar1 + 0x10),local_20,local_1c);
        if (iVar1 == 0) {
          *param_1 = '\x10';
          param_1[4] = '\0';
          param_1[5] = '\0';
          param_1[6] = '\0';
          param_1[7] = '\0';
          *(uint *)(param_1 + 0xc) = local_1c;
          *(uint *)(param_1 + 8) = local_20;
          return;
        }
      }
      if (*(char *)(iVar1 + 0x62) == '\x01') {
        *(int *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + 1;
      }
      *(int *)(param_1 + 4) = iVar1;
    }
    *param_1 = -1;
  }
  else {
    *(uint *)(param_1 + 4) = CONCAT31(uStack_23,uStack_27._3_1_);
    *(undefined4 *)(param_1 + 1) = uStack_27;
    *param_1 = local_28;
    *(uint *)(param_1 + 0xc) = local_1c;
    *(uint *)(param_1 + 8) = local_20;
  }
  return;
}



/* ===== 100143b3  FUN_100143b3  size=3521 ===== */

void __fastcall FUN_100143b3(undefined4 *param_1,uint *param_2,undefined4 *param_3)

{
  short sVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  ushort uVar4;
  uint uVar5;
  uint *extraout_EDX;
  uint *extraout_EDX_00;
  uint *extraout_EDX_01;
  uint *extraout_EDX_02;
  uint *extraout_EDX_03;
  uint *extraout_EDX_04;
  uint *extraout_EDX_05;
  uint *extraout_EDX_06;
  uint *extraout_EDX_07;
  uint *extraout_EDX_08;
  uint *extraout_EDX_09;
  uint uVar6;
  uint *puVar7;
  char cVar8;
  undefined4 uVar9;
  uint *local_78;
  undefined4 local_70;
  char *pcStack_6c;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  uint *puStack_64;
  undefined4 local_60;
  char *local_5c;
  uint *local_58;
  uint local_54;
  undefined4 local_4c;
  short local_46;
  undefined2 local_44;
  byte local_42;
  undefined2 local_40;
  byte local_3e;
  undefined2 local_3c;
  byte local_3a;
  undefined2 local_38;
  byte local_36;
  undefined2 local_34;
  byte local_32;
  undefined2 local_30;
  byte local_2e;
  undefined2 local_2c;
  byte local_2a;
  undefined2 local_28;
  byte local_26;
  undefined2 local_24;
  byte local_22;
  undefined2 local_20;
  byte local_1e;
  undefined2 local_1c;
  byte local_1a;
  char *local_18;
  
  uVar3 = *param_2;
  local_78 = param_2 + 1;
  puVar7 = (uint *)0x100143cc;
  sVar1 = *(short *)((int)param_3 + 10);
  local_18 = (char *)CONCAT31(local_18._1_3_,(char)uVar3);
  local_4c = CONCAT31(local_4c._1_3_,(char)(uVar3 >> 8));
  uVar6 = uVar3 >> 0x10;
  local_46 = sVar1;
LAB_100143e9:
  uVar4 = (ushort)(uVar3 >> 0x10);
  switch(sVar1) {
  case 1:
    goto switchD_100143fd_caseD_1;
  case 2:
switchD_100143fd_caseD_2:
    *(undefined1 *)(param_1 + 2) = 0xc;
    *(short *)((int)param_1 + 10) = sVar1;
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    return;
  case 3:
    FUN_100126a1((char *)&local_70,(int *)local_78);
    if ((byte)local_70 == 0xff) {
      pcVar2 = (char *)(uint)CONCAT11(local_70._3_1_,local_70._2_1_);
LAB_100149f9:
      FUN_100111d1((char *)&local_70,(int *)local_78,(uint)pcVar2);
      if ((byte)local_70 != 0xff) goto LAB_10014a09;
      uVar3 = (uint)pcStack_6c >> 8;
      uVar5 = (uint)pcStack_6c & 0xffff0000;
      uVar9 = 1;
      puVar7 = local_78;
      local_78 = (uint *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      goto LAB_10015006;
    }
    break;
  case 4:
    FUN_1001133e((char *)&local_70,(int *)local_78);
    pcVar2 = pcStack_6c;
    if ((byte)local_70 == 0xff) goto LAB_100149f9;
    break;
  case 5:
    FUN_100126a1((char *)&local_70,(int *)local_78);
    if ((byte)local_70 != 0xff) {
LAB_10014a53:
      param_1[5] = puStack_64;
      *(ulonglong *)(param_1 + 3) =
           CONCAT17(uStack_65,CONCAT16(uStack_66,CONCAT15(uStack_67,CONCAT14(uStack_68,pcStack_6c)))
                   );
      *(byte *)(param_1 + 2) = (byte)local_70;
      *(byte *)((int)param_1 + 9) = local_70._1_1_;
      *(ushort *)((int)param_1 + 10) = CONCAT11(local_70._3_1_,local_70._2_1_);
      goto LAB_10015165;
    }
    pcStack_6c = (char *)(uint)CONCAT11(local_70._3_1_,local_70._2_1_);
    uVar5 = 0;
    uVar3 = (uint)local_70._3_1_;
    uVar9 = 3;
    goto LAB_10015006;
  case 6:
    if (((char)local_4c == '\x04') && (uVar9 = FUN_10018928(param_3[2],uVar4), (char)uVar9 != '\0'))
    {
      cVar8 = '\x04';
      goto LAB_1001494a;
    }
    FUN_1001133e((char *)&local_70,(int *)local_78);
    if ((byte)local_70 == 0xff) {
      uVar3 = (uint)pcStack_6c >> 8;
      uVar5 = (uint)pcStack_6c & 0xffff0000;
      uVar9 = 4;
      goto LAB_10015006;
    }
    break;
  case 7:
    if (((char)local_4c == '\b') && (uVar9 = FUN_10018928(param_3[2],uVar4), (char)uVar9 != '\0')) {
      cVar8 = '\b';
      goto LAB_1001494a;
    }
    FUN_100112db((char *)&local_70,(int *)local_78);
    if ((byte)local_70 != 0xff) goto LAB_10014d69;
    pcStack_6c = (char *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
    local_78 = puStack_64;
    uVar3 = (uint)CONCAT11(uStack_66,uStack_67);
    uVar5 = (uint)pcStack_6c & 0xffff0000;
    uVar9 = 5;
    goto LAB_10015006;
  case 8:
    FUN_1001110d((char *)&local_70,(int *)local_78);
    if ((byte)local_70 != 0xff) {
LAB_10014a09:
      *(byte *)((int)param_1 + 0xb) = local_70._3_1_;
      *(ushort *)((int)param_1 + 9) = CONCAT11(local_70._2_1_,local_70._1_1_);
      *(byte *)(param_1 + 2) = (byte)local_70;
      param_1[3] = pcStack_6c;
      param_1[4] = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      param_1[5] = puStack_64;
      goto LAB_10015165;
    }
    local_78 = (uint *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
    uVar3 = (uint)pcStack_6c >> 8;
    uVar5 = (uint)pcStack_6c & 0xffff0000;
    uVar9 = 0x20;
    goto LAB_10015006;
  case 9:
    pcVar2 = (char *)&local_70;
    FUN_100122df(pcVar2,local_78);
    if ((byte)local_70 == 0xff) {
      if (puStack_64 == (uint *)0x0) {
        pcVar2 = (char *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
        goto LAB_100149f9;
      }
      local_70._0_1_ = 0x32;
      uVar9 = extraout_ECX_06;
      puStack_64 = extraout_EDX_06;
    }
    else {
      local_42 = local_70._3_1_;
      local_44 = CONCAT11(local_70._2_1_,local_70._1_1_);
      uVar9 = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      pcVar2 = pcStack_6c;
    }
    *(byte *)(param_1 + 2) = (byte)local_70;
    *(undefined2 *)((int)param_1 + 9) = local_44;
    local_2e = local_42;
    goto LAB_10015159;
  case 10:
    FUN_100122b2((undefined1 *)&local_70,local_78);
    if ((byte)local_70 == 0xff) {
      pcVar2 = (char *)(uint)local_70._1_1_;
      goto LAB_100149f9;
    }
    goto LAB_10014c6c;
  case 0xb:
    FUN_100122b2((undefined1 *)&local_70,local_78);
    if ((byte)local_70 != 0xff) {
      *(ulonglong *)(param_1 + 4) =
           CONCAT44(puStack_64,CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)))
                   );
      *(ulonglong *)((int)param_1 + 10) =
           CONCAT17(uStack_67,
                    CONCAT16(uStack_68,CONCAT42(pcStack_6c,CONCAT11(local_70._3_1_,local_70._2_1_)))
                   );
      *(byte *)(param_1 + 2) = (byte)local_70;
      *(byte *)((int)param_1 + 9) = local_70._1_1_;
LAB_10014903:
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      return;
    }
    uVar3 = 0;
    uVar5 = 0;
    uVar9 = 2;
    pcStack_6c = (char *)(uint)local_70._1_1_;
    goto LAB_10015006;
  case 0xc:
    FUN_100122b2((undefined1 *)&local_70,local_78);
    if ((byte)local_70 != 0xff) {
      *(ulonglong *)(param_1 + 4) =
           CONCAT44(puStack_64,CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)))
                   );
      *(ulonglong *)((int)param_1 + 10) =
           CONCAT17(uStack_67,
                    CONCAT16(uStack_68,CONCAT42(pcStack_6c,CONCAT11(local_70._3_1_,local_70._2_1_)))
                   );
      *(byte *)(param_1 + 2) = (byte)local_70;
      *(byte *)((int)param_1 + 9) = local_70._1_1_;
      goto LAB_10014903;
    }
    pcStack_6c = (char *)(uint)(local_70._1_1_ != 0);
    goto LAB_10014f8a;
  case 0xd:
    FUN_100125a4((char *)&local_70,local_78);
    if ((byte)local_70 == 0xff) {
      pcStack_6c = (char *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      local_78 = puStack_64;
      uVar4 = CONCAT11(uStack_66,uStack_67);
      goto LAB_10014c08;
    }
    goto LAB_10014d69;
  case 0xe:
    FUN_10011277((undefined8 *)&local_70,(int *)local_78,(char)local_4c);
    if ((byte)local_70 == 0xff) {
      uVar3 = (uint)pcStack_6c >> 8;
      uVar5 = (uint)pcStack_6c & 0xffff0000;
      uVar9 = 0x1b;
      goto LAB_10015006;
    }
    break;
  case 0xf:
    FUN_100122df((char *)&local_70,local_78);
    if ((byte)local_70 != 0xff) goto LAB_10014d69;
    pcStack_6c = (char *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
    local_78 = puStack_64;
    uVar3 = (uint)CONCAT11(uStack_66,uStack_67);
    uVar5 = (uint)pcStack_6c & 0xffff0000;
    uVar9 = 8;
    goto LAB_10015006;
  case 0x10:
    if (uVar6 == 2) {
      FUN_10018977(&local_70,(byte)local_18);
    }
    else {
      FUN_10011277((undefined8 *)&local_70,(int *)local_78,(char)local_4c);
    }
    if ((byte)local_70 == 0xff) {
      uVar3 = (uint)pcStack_6c >> 8;
      uVar5 = (uint)pcStack_6c & 0xffff0000;
      uVar9 = 0xf;
      goto LAB_10015006;
    }
    break;
  case 0x11:
    FUN_100122b2((undefined1 *)&local_70,local_78);
    if ((byte)local_70 != 0xff) goto LAB_10014c6c;
    pcStack_6c = (char *)(uint)local_70._1_1_;
    uVar3 = 0;
LAB_100147f5:
    uVar5 = 0;
LAB_10014fd7:
    uVar9 = 0xe;
    goto LAB_10015006;
  case 0x12:
    FUN_100126a1((char *)&local_70,(int *)local_78);
    if ((byte)local_70 == 0xff) {
      pcStack_6c = (char *)(uint)CONCAT11(local_70._3_1_,local_70._2_1_);
      uVar3 = (uint)local_70._3_1_;
      goto LAB_100147f5;
    }
    break;
  case 0x13:
    FUN_1001133e((char *)&local_70,(int *)local_78);
    if ((byte)local_70 == 0xff) {
LAB_10014fca:
      uVar3 = (uint)pcStack_6c >> 8;
      uVar5 = (uint)pcStack_6c & 0xffff0000;
      goto LAB_10014fd7;
    }
    break;
  case 0x14:
    pcVar2 = (char *)&local_70;
    FUN_100112db(pcVar2,(int *)local_78);
    if ((byte)local_70 == 0xff) {
      if (puStack_64 == (uint *)0x0) {
LAB_10014fc6:
        pcStack_6c = (char *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
        goto LAB_10014fca;
      }
      local_70._0_1_ = 0x32;
      uVar9 = extraout_ECX_03;
      puStack_64 = extraout_EDX_03;
    }
    else {
      local_3a = local_70._3_1_;
      local_3c = CONCAT11(local_70._2_1_,local_70._1_1_);
      uVar9 = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      pcVar2 = pcStack_6c;
    }
    *(byte *)(param_1 + 2) = (byte)local_70;
    *(undefined2 *)((int)param_1 + 9) = local_3c;
    local_2e = local_3a;
    goto LAB_10015159;
  case 0x15:
    pcVar2 = (char *)&local_70;
    FUN_100122df(pcVar2,local_78);
    if ((byte)local_70 == 0xff) {
      if (puStack_64 == (uint *)0x0) goto LAB_10014fc6;
      local_70._0_1_ = 0x32;
      uVar9 = extraout_ECX_07;
      puStack_64 = extraout_EDX_07;
    }
    else {
      local_36 = local_70._3_1_;
      local_38 = CONCAT11(local_70._2_1_,local_70._1_1_);
      uVar9 = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      pcVar2 = pcStack_6c;
    }
    *(byte *)(param_1 + 2) = (byte)local_70;
    *(undefined2 *)((int)param_1 + 9) = local_38;
    local_2e = local_36;
    goto LAB_10015159;
  case 0x16:
    FUN_10018768((char *)&local_70,local_78);
    if ((byte)local_70 != 0xff) goto LAB_10014a53;
    sVar1 = CONCAT11(local_70._3_1_,local_70._2_1_);
    goto LAB_100143e9;
  case 0x17:
    cVar8 = (char)local_4c;
LAB_1001494a:
    FUN_10011277((undefined8 *)&local_70,(int *)local_78,cVar8);
    if ((byte)local_70 == 0xff) {
      uVar3 = (uint)pcStack_6c >> 8;
      uVar5 = (uint)pcStack_6c & 0xffff0000;
      uVar9 = 0xb;
      goto LAB_10015006;
    }
    break;
  case 0x18:
    pcVar2 = (char *)&local_70;
    FUN_100122df(pcVar2,local_78);
    if ((byte)local_70 == 0xff) {
      if (puStack_64 == (uint *)0x0) {
        FUN_100111d1((char *)&local_70,(int *)local_78,
                     CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68))));
        if ((byte)local_70 != 0xff) goto LAB_10014a09;
        uVar3 = (uint)pcStack_6c >> 8;
        uVar5 = (uint)pcStack_6c & 0xffff0000;
        uVar9 = 9;
        puVar7 = local_78;
        local_78 = (uint *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
        goto LAB_10015006;
      }
      local_70._0_1_ = 0x32;
      uVar9 = extraout_ECX_05;
      puStack_64 = extraout_EDX_05;
    }
    else {
      local_3e = local_70._3_1_;
      local_40 = CONCAT11(local_70._2_1_,local_70._1_1_);
      uVar9 = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      pcVar2 = pcStack_6c;
    }
    *(byte *)(param_1 + 2) = (byte)local_70;
    *(undefined2 *)((int)param_1 + 9) = local_40;
    local_2e = local_3e;
    goto LAB_10015159;
  case 0x19:
    pcStack_6c = (char *)0x1;
LAB_10014f8a:
    uVar3 = 0;
    uVar5 = 0;
    uVar9 = 10;
    goto LAB_10015006;
  case 0x1a:
    goto switchD_100143fd_caseD_1a;
  case 0x1b:
switchD_100143fd_caseD_1b:
    pcVar2 = (char *)&local_70;
    FUN_100122df(pcVar2,local_78);
    if ((byte)local_70 == 0xff) {
      if (puStack_64 == (uint *)0x0) goto LAB_10014eb9;
      local_70._0_1_ = 0x32;
      uVar9 = extraout_ECX;
      puStack_64 = extraout_EDX;
    }
    else {
      local_26 = local_70._3_1_;
      local_28 = CONCAT11(local_70._2_1_,local_70._1_1_);
      uVar9 = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      pcVar2 = pcStack_6c;
    }
    *(byte *)(param_1 + 2) = (byte)local_70;
    *(undefined2 *)((int)param_1 + 9) = local_28;
    local_2e = local_26;
    goto LAB_10015159;
  case 0x1c:
    FUN_1001133e((char *)&local_70,(int *)local_78);
LAB_10014d0c:
    if ((byte)local_70 == 0xff) {
LAB_10014f06:
      uVar3 = (uint)pcStack_6c >> 8;
      uVar5 = (uint)pcStack_6c & 0xffff0000;
      uVar9 = 0x10;
      goto LAB_10015006;
    }
    break;
  case 0x1d:
switchD_100143fd_caseD_1d:
    FUN_10011277((undefined8 *)&local_70,(int *)local_78,(char)local_4c);
    if ((byte)local_70 == 0xff) {
      uVar3 = (uint)pcStack_6c >> 8;
      uVar5 = (uint)pcStack_6c & 0xffff0000;
      uVar9 = 0x1c;
      goto LAB_10015006;
    }
    break;
  case 0x1e:
    FUN_10018842(&local_70,(int *)local_78);
    if (((byte)local_70 & 1) != 0) {
      param_1[3] = puStack_64;
      param_1[2] = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      param_1[5] = local_5c;
      param_1[4] = local_60;
      goto LAB_10015165;
    }
    uVar3 = 0;
    uVar5 = 0;
    local_4c = local_60;
    local_18 = local_5c;
    uVar9 = 6;
    pcStack_6c = local_5c;
    uVar6 = local_54;
    puVar7 = local_58;
    goto LAB_10015006;
  case 0x1f:
    FUN_10011277((undefined8 *)&local_70,(int *)local_78,(char)local_4c);
    if ((byte)local_70 == 0xff) {
      uVar3 = (uint)pcStack_6c >> 8;
      uVar5 = (uint)pcStack_6c & 0xffff0000;
      uVar9 = 0x1f;
      goto LAB_10015006;
    }
    break;
  case 0x20:
    FUN_100112db((char *)&local_70,(int *)local_78);
    if ((byte)local_70 != 0xff) goto LAB_10014d69;
    pcStack_6c = (char *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
    local_78 = puStack_64;
    uVar3 = (uint)CONCAT11(uStack_66,uStack_67);
    uVar5 = (uint)pcStack_6c & 0xffff0000;
    uVar9 = 0x1a;
    goto LAB_10015006;
  case 0x21:
    if (local_46 != 0x21) {
      *(undefined1 *)(param_1 + 2) = 0x43;
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      return;
    }
    local_78 = (uint *)param_3[1];
    pcStack_6c = (char *)*param_3;
    uVar4 = *(ushort *)((int)param_3 + 1);
LAB_10014c08:
    uVar3 = (uint)uVar4;
    uVar5 = (uint)pcStack_6c & 0xffff0000;
    uVar9 = 7;
    goto LAB_10015006;
  case 0x22:
    pcVar2 = (char *)&local_70;
    FUN_100122df(pcVar2,local_78);
    if ((byte)local_70 == 0xff) {
      if (puStack_64 == (uint *)0x0) {
        pcStack_6c = (char *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
        uVar3 = (uint)pcStack_6c >> 8;
        uVar5 = (uint)pcStack_6c & 0xffff0000;
        uVar9 = 0x14;
        goto LAB_10015006;
      }
      local_70._0_1_ = 0x32;
      uVar9 = extraout_ECX_09;
      puStack_64 = extraout_EDX_09;
    }
    else {
      local_1e = local_70._3_1_;
      local_20 = CONCAT11(local_70._2_1_,local_70._1_1_);
      uVar9 = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      pcVar2 = pcStack_6c;
    }
    *(byte *)(param_1 + 2) = (byte)local_70;
    *(undefined2 *)((int)param_1 + 9) = local_20;
    local_2e = local_1e;
    goto LAB_10015159;
  case 0x23:
    pcVar2 = (char *)&local_70;
    FUN_100122df(pcVar2,local_78);
    if ((byte)local_70 == 0xff) {
      if (puStack_64 == (uint *)0x0) {
        pcStack_6c = (char *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
        uVar3 = (uint)pcStack_6c >> 8;
        uVar5 = (uint)pcStack_6c & 0xffff0000;
        uVar9 = 0x19;
        goto LAB_10015006;
      }
      local_70._0_1_ = 0x32;
      uVar9 = extraout_ECX_08;
      puStack_64 = extraout_EDX_08;
    }
    else {
      local_1a = local_70._3_1_;
      local_1c = CONCAT11(local_70._2_1_,local_70._1_1_);
      uVar9 = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      pcVar2 = pcStack_6c;
    }
    *(byte *)(param_1 + 2) = (byte)local_70;
    *(undefined2 *)((int)param_1 + 9) = local_1c;
    local_2e = local_1a;
    goto LAB_10015159;
  case 0x24:
    pcVar2 = (char *)&local_70;
    FUN_100112db(pcVar2,(int *)local_78);
    if ((byte)local_70 == 0xff) {
      if (puStack_64 == (uint *)0x0) {
        pcStack_6c = (char *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
        goto LAB_10014f06;
      }
      local_70._0_1_ = 0x32;
      uVar9 = extraout_ECX_04;
      puStack_64 = extraout_EDX_04;
    }
    else {
      local_32 = local_70._3_1_;
      local_34 = CONCAT11(local_70._2_1_,local_70._1_1_);
      uVar9 = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      pcVar2 = pcStack_6c;
    }
    *(byte *)(param_1 + 2) = (byte)local_70;
    *(undefined2 *)((int)param_1 + 9) = local_34;
    local_2e = local_32;
    goto LAB_10015159;
  case 0x25:
    FUN_100122b2((undefined1 *)&local_70,local_78);
    if ((byte)local_70 != 0xff) goto LAB_10014c6c;
    pcStack_6c = (char *)(uint)local_70._1_1_;
    uVar3 = 0;
LAB_10015001:
    uVar5 = 0;
    goto LAB_10015003;
  case 0x26:
    FUN_100126a1((char *)&local_70,(int *)local_78);
    if ((byte)local_70 == 0xff) {
      pcStack_6c = (char *)(uint)CONCAT11(local_70._3_1_,local_70._2_1_);
      uVar3 = (uint)local_70._3_1_;
      goto LAB_10015001;
    }
    break;
  case 0x27:
    pcVar2 = (char *)&local_70;
    FUN_100188b0(pcVar2,(int *)local_78);
    if ((byte)local_70 != 0xff) {
      local_2a = local_70._3_1_;
      local_2c = CONCAT11(local_70._2_1_,local_70._1_1_);
      uVar9 = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      pcVar2 = pcStack_6c;
LAB_10015097:
      *(byte *)(param_1 + 2) = (byte)local_70;
      *(undefined2 *)((int)param_1 + 9) = local_2c;
      local_2e = local_2a;
      goto LAB_10015159;
    }
    if (puStack_64 != (uint *)0x0) {
      local_70._0_1_ = 0x32;
      uVar9 = extraout_ECX_01;
      puStack_64 = extraout_EDX_01;
      goto LAB_10015097;
    }
    goto LAB_10014e98;
  case 0x28:
    FUN_1001133e((char *)&local_70,(int *)local_78);
    if ((byte)local_70 != 0xff) break;
    goto LAB_10014e9c;
  case 0x29:
    FUN_100122b2((undefined1 *)&local_70,local_78);
    if ((byte)local_70 != 0xff) {
LAB_10014c6c:
      *(byte *)((int)param_1 + 0xb) = local_70._3_1_;
      *(ushort *)((int)param_1 + 9) = CONCAT11(local_70._2_1_,local_70._1_1_);
      uVar9 = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      *(byte *)(param_1 + 2) = (byte)local_70;
      goto LAB_1001515c;
    }
    pcStack_6c = (char *)(uint)local_70._1_1_;
    uVar3 = 0;
LAB_100149ca:
    uVar5 = 0;
LAB_10014eca:
    uVar9 = 0xd;
    goto LAB_10015006;
  case 0x2a:
    FUN_100126a1((char *)&local_70,(int *)local_78);
    if ((byte)local_70 == 0xff) {
      pcStack_6c = (char *)(uint)CONCAT11(local_70._3_1_,local_70._2_1_);
      uVar3 = (uint)local_70._3_1_;
      goto LAB_100149ca;
    }
    break;
  case 0x2b:
    pcVar2 = (char *)&local_70;
    FUN_100188b0(pcVar2,(int *)local_78);
    if ((byte)local_70 == 0xff) {
      if (puStack_64 != (uint *)0x0) {
        local_70._0_1_ = 0x32;
        uVar9 = extraout_ECX_02;
        puStack_64 = extraout_EDX_02;
        goto LAB_100150b2;
      }
LAB_10014eb9:
      pcStack_6c = (char *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
LAB_10014ebd:
      uVar3 = (uint)pcStack_6c >> 8;
      uVar5 = (uint)pcStack_6c & 0xffff0000;
      goto LAB_10014eca;
    }
    local_22 = local_70._3_1_;
    local_24 = CONCAT11(local_70._2_1_,local_70._1_1_);
    uVar9 = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
    pcVar2 = pcStack_6c;
LAB_100150b2:
    *(byte *)(param_1 + 2) = (byte)local_70;
    *(undefined2 *)((int)param_1 + 9) = local_24;
    local_2e = local_22;
    goto LAB_10015159;
  case 0x2c:
    FUN_1001133e((char *)&local_70,(int *)local_78);
    if ((byte)local_70 == 0xff) goto LAB_10014ebd;
    break;
  default:
    if (sVar1 == 0x1f01) goto switchD_100143fd_caseD_1b;
    if (sVar1 != 0x1f02) {
      if (sVar1 != 0x1f20) {
        if (sVar1 != 0x1f21) goto switchD_100143fd_caseD_2;
        goto switchD_100143fd_caseD_1d;
      }
      FUN_10011277((undefined8 *)&local_70,(int *)local_78,(char)local_4c);
      goto LAB_10014d0c;
    }
switchD_100143fd_caseD_1a:
    pcVar2 = (char *)&local_70;
    FUN_100122df(pcVar2,local_78);
    if ((byte)local_70 == 0xff) {
      if (puStack_64 == (uint *)0x0) {
LAB_10014e98:
        pcStack_6c = (char *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
LAB_10014e9c:
        uVar3 = (uint)pcStack_6c >> 8;
        uVar5 = (uint)pcStack_6c & 0xffff0000;
LAB_10015003:
        uVar9 = 0x1e;
        goto LAB_10015006;
      }
      local_70._0_1_ = 0x32;
      uVar9 = extraout_ECX_00;
      puStack_64 = extraout_EDX_00;
    }
    else {
      local_2e = local_70._3_1_;
      local_30 = CONCAT11(local_70._2_1_,local_70._1_1_);
      uVar9 = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
      pcVar2 = pcStack_6c;
    }
    *(byte *)(param_1 + 2) = (byte)local_70;
    *(undefined2 *)((int)param_1 + 9) = local_30;
LAB_10015159:
    *(byte *)((int)param_1 + 0xb) = local_2e;
    pcStack_6c = pcVar2;
LAB_1001515c:
    param_1[3] = pcStack_6c;
    param_1[5] = puStack_64;
    param_1[4] = uVar9;
    goto LAB_10015165;
  }
  *(byte *)((int)param_1 + 0xb) = local_70._3_1_;
  *(ushort *)((int)param_1 + 9) = CONCAT11(local_70._2_1_,local_70._1_1_);
  *(byte *)(param_1 + 2) = (byte)local_70;
  param_1[3] = pcStack_6c;
  param_1[5] = puStack_64;
  param_1[4] = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
LAB_10015165:
  param_1[1] = 0xffffffff;
  *param_1 = 0xffffffff;
  return;
switchD_100143fd_caseD_1:
  FUN_1001240a(&local_70,(byte)local_18);
  if ((byte)local_70 == 0xff) {
    pcStack_6c = (char *)CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
    uVar9 = 0;
    local_78 = puStack_64;
    uVar3 = (uint)CONCAT11(uStack_66,uStack_67);
    uVar5 = (uint)pcStack_6c & 0xffff0000;
LAB_10015006:
    param_1[1] = 0;
    *param_1 = uVar9;
    param_1[2] = (uint)pcStack_6c & 0xff | (uVar3 & 0xff) << 8 | uVar5;
    param_1[3] = local_78;
    param_1[6] = puVar7;
    param_1[7] = uVar6;
    param_1[5] = local_18;
    param_1[4] = local_4c;
    *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_3 + 2);
    *(short *)((int)param_1 + 0x22) = local_46;
  }
  else {
LAB_10014d69:
    param_1[3] = pcStack_6c;
    *(uint *)((int)param_1 + 9) =
         CONCAT13(pcStack_6c._0_1_,CONCAT12(local_70._3_1_,CONCAT11(local_70._2_1_,local_70._1_1_)))
    ;
    *(byte *)(param_1 + 2) = (byte)local_70;
    param_1[5] = puStack_64;
    param_1[4] = CONCAT13(uStack_65,CONCAT12(uStack_66,CONCAT11(uStack_67,uStack_68)));
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
  }
  return;
}



/* ===== 10015224  FUN_10015224  size=2159 ===== */

void __fastcall FUN_10015224(byte *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  ulonglong *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined1 local_119;
  byte local_118;
  undefined2 uStack_117;
  undefined1 uStack_115;
  int *local_114;
  uint *local_110;
  int *local_10c;
  int *local_104;
  uint local_100;
  uint local_fc;
  byte local_f8;
  undefined1 uStack_f7;
  undefined1 uStack_f6;
  undefined1 uStack_f5;
  undefined1 uStack_f4;
  undefined1 uStack_f3;
  undefined2 uStack_f2;
  uint *puStack_f0;
  int *piStack_ec;
  uint *local_e8;
  uint *local_e4;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_c8;
  char local_c0;
  undefined4 local_bf;
  undefined3 uStack_bb;
  undefined4 local_b0;
  int *piStack_ac;
  uint *puStack_a8;
  int *piStack_a4;
  uint *local_a0;
  int *piStack_9c;
  undefined8 local_98;
  char local_90;
  undefined1 uStack_8f;
  undefined2 uStack_8e;
  undefined4 uStack_8c;
  byte *local_7c;
  int *local_78;
  uint *local_74;
  uint local_70;
  uint local_6c;
  uint *local_68;
  undefined4 local_64;
  undefined4 local_60;
  int local_5c;
  int *local_58;
  uint *local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  uint *local_40;
  int local_3c;
  int *local_38;
  uint *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_18 [2];
  
  local_1c = 0x1001523a;
  local_e8 = param_2 + 6;
  local_e4 = param_2;
  local_7c = param_1;
LAB_10015254:
  do {
    do {
      uVar4 = local_e4[0xb];
      if ((int)uVar4 <= param_3) {
        *param_1 = 0xff;
        return;
      }
      uVar1 = local_e4[10];
      uVar2 = local_e4[8];
      FUN_100142fe((char *)&local_b0,(int)local_e8);
      if ((byte)local_b0 != 0xff) {
        param_1[3] = local_b0._3_1_;
        *(undefined2 *)(param_1 + 1) = local_b0._1_2_;
        *param_1 = (byte)local_b0;
        *(int **)(param_1 + 4) = piStack_ac;
        *(int **)(param_1 + 0xc) = piStack_a4;
        *(uint **)(param_1 + 8) = puStack_a8;
        return;
      }
    } while (piStack_ac == (int *)0x0);
    if ((short)piStack_ac[0x18] == 0x1d) {
      local_3c = param_4;
      local_fc = local_e4[0xc];
      local_40 = local_e4;
      local_100 = local_e4[0xd];
      local_24 = uVar4;
      local_20 = uVar1 - uVar2;
      uVar10 = FUN_10004c0e(piStack_ac);
      puVar3 = (ulonglong *)uVar10;
      local_48 = 0;
      local_6c = 0;
      local_50 = 0;
      local_70 = 0;
      local_44 = 0;
      local_104 = (int *)0x0;
      local_4c = 0;
      local_60 = 0;
      local_64 = 0;
      for (iVar8 = (int)((ulonglong)uVar10 >> 0x20) << 4; puVar5 = local_e4, iVar8 != 0;
          iVar8 = iVar8 + -0x10) {
        local_e0 = *puVar3;
        local_d8 = puVar3[1];
        FUN_100143b3(&local_b0,local_e8,(undefined4 *)&local_e0);
        if ((CONCAT13(local_b0._3_1_,CONCAT21(local_b0._1_2_,(byte)local_b0)) & (uint)piStack_ac) ==
            0xffffffff) {
          puStack_f0 = local_a0;
          piStack_ec = piStack_9c;
          local_f8 = (byte)puStack_a8;
          uStack_f7 = (undefined1)((uint)puStack_a8 >> 8);
          uStack_f6 = (undefined1)((uint)puStack_a8 >> 0x10);
          uStack_f5 = (undefined1)((uint)puStack_a8 >> 0x18);
          uStack_f4 = SUB41(piStack_a4,0);
          uStack_f3 = (undefined1)((uint)piStack_a4 >> 8);
          uStack_f2 = (undefined2)((uint)piStack_a4 >> 0x10);
          goto LAB_10015aac;
        }
        uVar4 = (uint)CONCAT11(uStack_8f,local_90);
        if (uVar4 - 0x55 < 5) {
                    /* WARNING: Could not recover jumptable at 0x100154b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(*(int *)(&DAT_10015bb4 + (uVar4 - 0x55) * 4) + local_1c))();
          return;
        }
        if (uVar4 == 3) {
          if (local_104 == (int *)0x0) {
            local_5c = iVar8;
            FUN_10015d0d((undefined4 *)&local_e0,&local_b0);
            FUN_10010ea8(&local_118,local_fc,*(byte *)(local_100 + 0xf9),*(uint *)(local_100 + 300),
                         (undefined4 *)&local_e0);
            local_104 = (int *)0x0;
            if (local_118 == 0xff) {
LAB_1001548a:
              local_104 = local_114;
            }
            local_68 = local_110;
            iVar8 = local_5c;
          }
        }
        else if (uVar4 == 0x11) {
          FUN_10015d0d((undefined4 *)&local_e0,&local_b0);
          if ((local_e0 & 0x3f) == 0) {
            local_74 = (uint *)local_d8;
            local_78 = local_d8._4_4_;
          }
          else {
            if ((uint)local_e0 != 0xd) goto LAB_100157d8;
            FUN_10017d49(&local_118,*(int *)(local_fc + 8),*(undefined4 *)(local_fc + 0xc),
                         (byte)*(undefined4 *)(local_100 + 0xf8),*(uint *)(local_100 + 0x130),
                         (uint)(uint *)local_d8);
            if (local_118 != 0xff) {
LAB_10015ac4:
              uStack_f3 = (undefined1)((uint)local_114 >> 8);
              uStack_f2 = (undefined2)((uint)local_114 >> 0x10);
              uStack_f7 = (undefined1)uStack_117;
              uStack_f6 = (undefined1)((ushort)uStack_117 >> 8);
              uStack_f5 = uStack_115;
              uStack_f4 = local_114._0_1_;
              puStack_f0 = local_110;
              piStack_ec = local_10c;
              local_f8 = local_118;
              goto LAB_10015aac;
            }
            local_74 = local_110;
            local_78 = local_10c;
          }
          local_6c = CONCAT31((int3)((uint)local_78 >> 8),1);
        }
        else if (uVar4 == 0x12) {
          FUN_10015d0d((undefined4 *)&local_e0,&local_b0);
          if ((local_e0 & 0x3f) == 0) {
            local_54 = (uint *)local_d8;
            local_58 = local_d8._4_4_;
LAB_100157c8:
            local_70 = CONCAT31((int3)((uint)local_58 >> 8),1);
          }
          else if ((uint)local_e0 == 8) {
            local_34 = (uint *)local_d8;
            local_38 = local_d8._4_4_;
            local_50 = CONCAT31((int3)(local_d8 >> 0x28),1);
          }
          else if ((uint)local_e0 == 0xd) {
            FUN_10017d49(&local_118,*(int *)(local_fc + 8),*(undefined4 *)(local_fc + 0xc),
                         (byte)*(undefined4 *)(local_100 + 0xf8),*(uint *)(local_100 + 0x130),
                         (uint)(uint *)local_d8);
            if (local_118 != 0xff) goto LAB_10015ac4;
            local_54 = local_110;
            local_58 = local_10c;
            goto LAB_100157c8;
          }
        }
        else if ((uVar4 == 0x31) || (uVar4 == 0x47)) {
          if (local_104 == (int *)0x0) {
            FUN_10015d0d((undefined4 *)&local_e0,&local_b0);
            FUN_10016360((char *)&local_118,(uint)local_e0,local_e0._4_4_,(uint)(uint *)local_d8,
                         (char)local_e4[0xf],local_fc,local_100,local_e4[0xe],0x10);
            if (local_118 != 0xff) {
              uStack_f7 = (undefined1)uStack_117;
              uStack_f6 = (undefined1)((ushort)uStack_117 >> 8);
              uStack_f5 = uStack_115;
              local_f8 = local_118;
              uStack_f4 = SUB41(local_114,0);
              uStack_f3 = (undefined1)((uint)local_114 >> 8);
              uStack_f2 = (undefined2)((uint)local_114 >> 0x10);
              puStack_f0 = local_110;
              piStack_ec = local_10c;
              goto LAB_10015aac;
            }
            local_104 = local_114;
            local_68 = local_110;
          }
        }
        else if ((uVar4 == 0x6e) || (uVar4 == 0x2007)) {
          local_5c = iVar8;
          FUN_10015d0d((undefined4 *)&local_e0,&local_b0);
          FUN_10010ea8(&local_118,local_fc,*(byte *)(local_100 + 0xf9),*(uint *)(local_100 + 300),
                       (undefined4 *)&local_e0);
          iVar8 = local_5c;
          if (local_118 == 0xff) goto LAB_1001548a;
        }
LAB_100157d8:
        puVar3 = puVar3 + 2;
      }
      uVar4 = local_e4[2];
      local_18[0] = uVar4;
      if (uVar4 == *local_e4) {
        FUN_10018c85(local_e4);
      }
      uVar1 = puVar5[1];
      iVar8 = uVar4 * 0x28;
      *(undefined4 *)(uVar1 + 4 + iVar8) = local_4c;
      *(undefined4 *)(uVar1 + iVar8) = local_48;
      *(undefined4 *)(uVar1 + 0xc + iVar8) = local_30;
      *(undefined4 *)(uVar1 + 8 + iVar8) = local_2c;
      *(int **)(uVar1 + 0x10 + iVar8) = local_104;
      *(uint **)(uVar1 + 0x14 + iVar8) = local_68;
      *(int *)(uVar1 + 0x18 + iVar8) = local_20;
      *(undefined4 *)(uVar1 + 0x1c + iVar8) = local_64;
      *(undefined4 *)(uVar1 + 0x20 + iVar8) = local_60;
      local_114 = &local_3c;
      puVar5[2] = uVar4 + 1;
      local_118 = (byte)&local_40;
      uStack_117 = (undefined2)((uint)&local_40 >> 8);
      uStack_115 = (undefined1)((uint)&local_40 >> 0x18);
      local_110 = local_18;
      if (local_44 == 1) {
        FUN_10017de6(&local_b0,local_fc,local_100,local_28);
        puVar5 = (uint *)CONCAT13(local_b0._3_1_,CONCAT21(local_b0._1_2_,(byte)local_b0));
        puVar6 = puStack_a8;
        piVar7 = piStack_ac;
        piVar9 = piStack_a4;
        if (local_90 == '\x02') {
LAB_100158f3:
          if ((char)puVar5 != -1) {
            uStack_f6 = (undefined1)((uint)puVar5 >> 0x10);
            uStack_f5 = (undefined1)((uint)puVar5 >> 0x18);
            uStack_f4 = SUB41(piVar7,0);
            uStack_f3 = (undefined1)((uint)piVar7 >> 8);
            uStack_f2 = (undefined2)((uint)piVar7 >> 0x10);
            uStack_f7 = (undefined1)((uint)puVar5 >> 8);
            puStack_f0 = puVar6;
            piStack_ec = piVar9;
            goto LAB_10015b98;
          }
        }
        else {
          local_104 = (int *)CONCAT31(local_104._1_3_,local_90);
          local_c8 = local_98;
          uStack_bb = (undefined3)((uint)uStack_8c >> 8);
          local_bf = CONCAT13((undefined1)uStack_8c,CONCAT21(uStack_8e,uStack_8f));
          local_e0 = CONCAT44(piStack_ac,puVar5);
          local_d8 = CONCAT44(piStack_a4,puStack_a8);
          local_c0 = local_90;
          while( true ) {
            FUN_10017edc(&local_b0,(uint *)&local_e0);
            if (((byte)local_b0 & 3) == 0) break;
            puVar5 = puStack_a8;
            puVar6 = local_a0;
            piVar7 = piStack_a4;
            piVar9 = piStack_9c;
            if (CONCAT13(local_b0._3_1_,CONCAT21(local_b0._1_2_,(byte)local_b0)) == 2)
            goto LAB_100158f3;
            FUN_100186cc((undefined4 *)&local_118,&local_119,(uint)puStack_a8,(uint)piStack_a4,
                         (uint)local_a0,(uint)piStack_9c);
          }
        }
      }
      else if ((local_6c & 1) != 0) {
        puVar5 = local_54;
        piVar7 = local_58;
        if ((local_70 & 1) == 0) {
          if ((local_50 & 1) == 0) goto LAB_10015a8a;
          puVar5 = (uint *)((int)local_34 + (int)local_74);
          piVar7 = (int *)((int)local_38 + (int)local_78 +
                          (uint)CARRY4((uint)local_34,(uint)local_74));
        }
        FUN_100186cc((undefined4 *)&local_118,&local_119,(uint)local_74,(uint)local_78,(uint)puVar5,
                     (uint)piVar7);
      }
LAB_10015a8a:
      FUN_10015224(&local_f8,local_40,local_24,local_3c + 1);
LAB_10015aac:
      puVar5 = (uint *)(uint)local_f8;
      param_1 = local_7c;
      if (local_f8 != 0xff) {
LAB_10015b98:
        *(ulonglong *)(local_7c + 8) = CONCAT44(piStack_ec,puStack_f0);
        *(ulonglong *)(local_7c + 1) =
             CONCAT17(puStack_f0._0_1_,
                      CONCAT25(uStack_f2,
                               CONCAT14(uStack_f3,
                                        CONCAT13(uStack_f4,
                                                 CONCAT12(uStack_f5,CONCAT11(uStack_f6,uStack_f7))))
                              ));
        *local_7c = (byte)puVar5;
        return;
      }
      goto LAB_10015254;
    }
    if ((short)piStack_ac[0x18] == 0x2e) {
      uVar10 = FUN_10004c0e(piStack_ac);
      FUN_10017778((char *)&local_b0,local_e8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      puVar5 = local_e4;
      do {
        if ((byte)local_b0 != 0xff) {
LAB_10015aec:
          local_7c[3] = local_b0._3_1_;
          *(undefined2 *)(local_7c + 1) = local_b0._1_2_;
          *(int **)(local_7c + 4) = piStack_ac;
          *(uint **)(local_7c + 8) = puStack_a8;
          *(int **)(local_7c + 0xc) = piStack_a4;
          *local_7c = (byte)local_b0;
          return;
        }
        do {
          param_1 = local_7c;
          if ((int)puVar5[0xb] <= (int)uVar4) goto LAB_10015254;
          FUN_100142fe((char *)&local_b0,(int)local_e8);
          if ((byte)local_b0 != 0xff) goto LAB_10015aec;
        } while (piStack_ac == (int *)0x0);
        uVar10 = FUN_10004c0e(piStack_ac);
        FUN_10017778((char *)&local_b0,local_e8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      } while( true );
    }
    uVar10 = FUN_10004c0e(piStack_ac);
    FUN_10017778((char *)&local_b0,local_e8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    if ((byte)local_b0 != 0xff) {
      *(ulonglong *)(param_1 + 8) = CONCAT44(piStack_a4,puStack_a8);
      *(ulonglong *)(param_1 + 1) =
           CONCAT17(puStack_a8._0_1_,CONCAT43(piStack_ac,CONCAT12(local_b0._3_1_,local_b0._1_2_)));
      *param_1 = (byte)local_b0;
      return;
    }
  } while( true );
}



/* ===== 10015bc8  FUN_10015bc8  size=325 ===== */

uint * __fastcall FUN_10015bc8(uint *param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined **ppuVar7;
  uint *local_30;
  uint *local_2c;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  
  if ((param_1[10] < param_1[4]) ||
     ((param_1[10] <= param_1[4] &&
      (param_1[7] < param_1[1] || param_1[7] - param_1[1] < (uint)(param_1[6] < *param_1))))) {
    puVar6 = param_1 + 0x10;
    for (uVar2 = 2; param_2 != uVar2; uVar2 = uVar2 + 1) {
      if ((puVar6[-6] <= *puVar6) &&
         ((*puVar6 != puVar6[-6] ||
          (puVar6[-9] <= puVar6[-3] && (uint)(puVar6[-4] < puVar6[-10]) <= puVar6[-3] - puVar6[-9]))
         )) goto LAB_10015c38;
      puVar6 = puVar6 + 6;
    }
    uVar2 = param_2 >> 1;
    FUN_10011ba0((int *)&local_30,(int)param_1,uVar2,uVar2,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d838);
    puVar6 = local_2c;
    local_14 = local_30;
    FUN_10011ba0((int *)&local_30,(int)(param_1 + param_2 * 6 + uVar2 * -6),uVar2,uVar2,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d848);
    local_1c = puVar6;
    puVar3 = local_30 + uVar2 * 6 + -6;
    local_18 = local_2c;
    puVar4 = (uint *)(uVar2 - 1);
    puVar5 = local_14;
    local_20 = puVar4;
    for (; puVar4 != (uint *)0xffffffff; puVar4 = (uint *)((int)puVar4 + -1)) {
      if (puVar6 == (uint *)0x0) {
        ppuVar7 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d858;
        puVar4 = local_1c;
        puVar3 = local_1c;
LAB_10015d05:
        FUN_100026ca(puVar4,puVar3,ppuVar7);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_14 = (uint *)((int)puVar6 + -1);
      if (local_18 <= local_20) {
        ppuVar7 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d868;
        puVar3 = local_18;
        goto LAB_10015d05;
      }
      FUN_10004c3d((int)puVar5,(int)puVar3,6);
      puVar3 = puVar3 + -6;
      puVar5 = puVar5 + 6;
      puVar6 = local_14;
    }
  }
  else {
    puVar6 = param_1 + 0x10;
    for (uVar2 = 2; param_2 != uVar2; uVar2 = uVar2 + 1) {
      if ((*puVar6 < puVar6[-6]) ||
         ((*puVar6 == puVar6[-6] &&
          (puVar6[-3] < puVar6[-9] || puVar6[-3] - puVar6[-9] < (uint)(puVar6[-4] < puVar6[-10])))))
      {
LAB_10015c38:
        uVar2 = 0x1f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> uVar2 == 0; uVar2 = uVar2 - 1) {
          }
        }
        puVar6 = (uint *)0x0;
        FUN_100169ee(param_1,param_2,(uint *)0x0,(uVar2 ^ 0x1f) * 2 ^ 0x3e);
        return puVar6;
      }
      puVar6 = puVar6 + 6;
    }
  }
  return puVar6;
}



/* ===== 10015d0d  FUN_10015d0d  size=1088 ===== */

void __fastcall FUN_10015d0d(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  byte local_28 [8];
  uint local_20;
  int local_1c;
  
  uVar1 = (uint)(ushort)param_2[8];
  uVar2 = uVar1 - 9;
  switch(uVar2) {
  case 0:
    uVar3 = FUN_10016895(param_2);
    if ((uVar3 & 1) != 0) {
      *(char *)(param_1 + 2) = (char)(uVar3 >> 0x20);
      param_1[1] = 0;
      *param_1 = 0x2c;
      return;
    }
    break;
  case 1:
  case 5:
  case 6:
  case 8:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xf:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x18:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x22:
  case 0x24:
  case 0x27:
  case 0x28:
  case 0x2b:
  case 0x2c:
  case 0x33:
  case 0x34:
  case 0x36:
  case 0x38:
  case 0x3b:
  case 0x3c:
  case 0x3e:
  case 0x40:
  case 0x42:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4d:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7e:
  case 0x7f:
  case 0x80:
  case 0x81:
  case 0x82:
    break;
  case 2:
  case 3:
  case 4:
  case 0x25:
  case 0x48:
    FUN_100168ce((undefined4 *)local_28,param_2);
    uVar2 = extraout_EDX;
    if ((local_28[0] & 1) != 0) {
LAB_10015d75:
      param_1[2] = local_20;
      param_1[3] = local_1c;
      param_1[1] = 0;
      *param_1 = 8;
      return;
    }
  case 0x19:
  case 0x26:
  case 0x2e:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x68:
  case 0x75:
  case 0x76:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
    uVar4 = FUN_1001687c(param_2,uVar2);
    if ((int)uVar4 == 0) break;
    goto LAB_10015f20;
  case 7:
    if (*param_2 == 0xb && param_2[1] == 0) {
      param_1[2] = param_2[2];
      param_1[1] = 0;
      *param_1 = 0x11;
      return;
    }
    break;
  case 9:
  case 0x30:
  case 0x32:
  case 0x4e:
  case 0x50:
    FUN_100168ce((undefined4 *)local_28,param_2);
    if ((local_28[0] & 1) != 0) goto LAB_10015d75;
    break;
  case 10:
    FUN_100168ce((undefined4 *)local_28,param_2);
    if (((local_28[0] & 1) != 0) && (local_1c == 0 && (uint)(0xffff < local_20) <= (uint)-local_1c))
    {
      *(short *)(param_1 + 2) = (short)local_20;
      param_1[1] = 0;
      *param_1 = 0x27;
      return;
    }
    break;
  case 0xe:
    uVar3 = FUN_10016895(param_2);
    if ((uVar3 & 1) != 0) {
      *(char *)(param_1 + 2) = (char)(uVar3 >> 0x20);
      param_1[1] = 0;
      *param_1 = 0x25;
      return;
    }
    break;
  case 0x10:
  case 0x21:
  case 0x37:
  case 0x3d:
  case 0x3f:
  case 0x41:
  case 0x44:
    goto switchD_10015d39_caseD_19;
  case 0x17:
    uVar3 = FUN_10016895(param_2);
    if ((uVar3 & 1) != 0) {
      *(char *)(param_1 + 2) = (char)(uVar3 >> 0x20);
      param_1[1] = 0;
      *param_1 = 0x2b;
      return;
    }
    break;
  case 0x23:
  case 0x4c:
    if (*param_2 == 0xb && param_2[1] == 0) {
      param_1[2] = param_2[2];
      param_1[1] = 0;
      *param_1 = 0x17;
      return;
    }
    break;
  case 0x29:
    uVar3 = FUN_10016895(param_2);
    if ((uVar3 & 1) != 0) {
      *(char *)(param_1 + 2) = (char)(uVar3 >> 0x20);
      param_1[1] = 0;
      *param_1 = 0x24;
      return;
    }
    break;
  case 0x2a:
    FUN_100168ce((undefined4 *)local_28,param_2);
    if ((local_28[0] & 1) != 0) {
      param_1[2] = local_20;
      param_1[3] = local_1c;
      param_1[1] = 0;
      *param_1 = 0x28;
      return;
    }
    break;
  case 0x2d:
    uVar3 = FUN_10016895(param_2);
    if ((uVar3 & 1) != 0) {
      *(char *)(param_1 + 2) = (char)(uVar3 >> 0x20);
      param_1[1] = 0;
      *param_1 = 0x2a;
      return;
    }
    break;
  case 0x2f:
    FUN_100168ce((undefined4 *)local_28,param_2);
    uVar2 = extraout_EDX_00;
    if ((local_28[0] & 1) != 0) goto LAB_10015d75;
    goto switchD_10015d39_caseD_19;
  case 0x31:
  case 0x4f:
    FUN_100168ce((undefined4 *)local_28,param_2);
    if ((local_28[0] & 1) != 0) {
      param_1[2] = local_20;
      param_1[3] = local_1c;
      param_1[1] = 0;
      *param_1 = 0x2d;
      return;
    }
    break;
  case 0x35:
    uVar3 = FUN_10016895(param_2);
    if ((uVar3 & 1) != 0) {
      *(char *)(param_1 + 2) = (char)(uVar3 >> 0x20);
      param_1[1] = 0;
      *param_1 = 0x21;
      return;
    }
    break;
  case 0x39:
    uVar3 = FUN_10016895(param_2);
    if ((uVar3 & 1) != 0) {
      *(char *)(param_1 + 2) = (char)(uVar3 >> 0x20);
      param_1[1] = 0;
      *param_1 = 0x29;
      return;
    }
    break;
  case 0x3a:
    if (*param_2 == 0xb && param_2[1] == 0) {
      param_1[2] = param_2[2];
      param_1[1] = 0;
      *param_1 = 0x15;
      return;
    }
    break;
  case 0x43:
    uVar3 = FUN_10016895(param_2);
    if ((uVar3 & 1) != 0) {
      *(char *)(param_1 + 2) = (char)(uVar3 >> 0x20);
      param_1[1] = 0;
      *param_1 = 0x26;
      return;
    }
    break;
  case 0x55:
    uVar3 = FUN_10016895(param_2);
    if ((uVar3 & 1) != 0) {
      *(char *)(param_1 + 2) = (char)(uVar3 >> 0x20);
      param_1[1] = 0;
      *param_1 = 0x22;
      return;
    }
    break;
  case 0x5c:
    uVar3 = FUN_10016895(param_2);
    if ((uVar3 & 1) != 0) {
      *(char *)(param_1 + 2) = (char)(uVar3 >> 0x20);
      param_1[1] = 0;
      *param_1 = 0x23;
      return;
    }
    break;
  case 0x69:
    if (*param_2 == 0xb && param_2[1] == 0) {
      param_1[2] = param_2[2];
      param_1[1] = 0;
      *param_1 = 0x1d;
      return;
    }
    break;
  case 0x6a:
switchD_10015d39_caseD_73:
    if (*param_2 == 0xb && param_2[1] == 0) {
      param_1[2] = param_2[2];
      param_1[1] = 0;
      *param_1 = 0xc;
      return;
    }
    break;
  case 0x6b:
switchD_10015d39_caseD_74:
    if (*param_2 == 0xb && param_2[1] == 0) {
      param_1[2] = param_2[2];
      param_1[1] = 0;
      *param_1 = 0x18;
      return;
    }
    break;
  case 0x70:
    if (*param_2 == 0xb && param_2[1] == 0) {
      param_1[2] = param_2[2];
      param_1[1] = 0;
      *param_1 = 0x16;
      return;
    }
    break;
  case 0x83:
    if (*param_2 == 0xb && param_2[1] == 0) {
      param_1[2] = param_2[2];
      param_1[1] = 0;
      *param_1 = 0x13;
      return;
    }
    break;
  default:
    if (uVar1 != 2) {
      if (uVar1 == 0x2131) {
        FUN_100168ce((undefined4 *)local_28,param_2);
        if ((local_28[0] & 1) != 0) {
          param_1[2] = local_20;
          param_1[3] = local_1c;
          param_1[1] = 0;
          *param_1 = 0x2e;
          return;
        }
        break;
      }
      if (uVar1 == 0x2132) goto switchD_10015d39_caseD_74;
      if (uVar1 != 0x2133) break;
      goto switchD_10015d39_caseD_73;
    }
switchD_10015d39_caseD_19:
    uVar4 = FUN_1001687c(param_2,uVar2);
    if ((int)uVar4 != 0) {
LAB_10015f20:
      *(undefined8 *)(param_1 + 2) = uVar4;
      param_1[1] = 0;
      *param_1 = 9;
      return;
    }
    if (*param_2 == 0xb && param_2[1] == 0) {
      param_1[2] = param_2[2];
      param_1[1] = 0;
      *param_1 = 0x12;
      return;
    }
  }
  FUN_10010b54(param_1,(int *)param_2);
  return;
}



/* ===== 10016360  FUN_10016360  size=234 ===== */

void __fastcall
FUN_10016360(char *param_1,int param_2,undefined4 param_3,uint param_4,undefined1 param_5,
            int param_6,int param_7,int param_8,int param_9)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  char local_28;
  undefined2 local_27;
  char local_25;
  int local_24;
  uint local_20;
  undefined4 local_1c;
  
  if (param_9 == 0) {
LAB_100163d0:
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    *param_1 = -1;
    return;
  }
  uVar3 = CONCAT11((char)param_2,param_5) & 0x3fff;
  bVar2 = (byte)uVar3;
  iVar1 = param_7;
  uVar4 = param_4;
  if ((char)(uVar3 >> 8) != '\x0e') {
    if (param_2 != 0xf) {
      if ((param_2 != 0x10) || (iVar1 = *(int *)(param_6 + 0x80), iVar1 == 0)) goto LAB_100163d0;
      FUN_1001670e(&local_28,param_8,param_4,'\x01');
      if (local_28 != -1) goto LAB_100163f1;
      param_6 = iVar1 + 8;
      uVar4 = 1;
      goto LAB_1001643a;
    }
    FUN_1001670e(&local_28,param_8,param_4,bVar2);
    iVar1 = local_24;
    uVar4 = local_20;
    if (local_28 != -1) {
LAB_100163f1:
      param_1[3] = local_25;
      *(undefined2 *)(param_1 + 1) = local_27;
      *param_1 = local_28;
      *(int *)(param_1 + 4) = local_24;
      *(uint *)(param_1 + 8) = local_20;
      *(undefined4 *)(param_1 + 0xc) = local_1c;
      return;
    }
  }
  local_20 = uVar4;
  local_24 = iVar1;
  uVar4 = (uint)bVar2;
LAB_1001643a:
  FUN_1001644a(param_1,uVar4,param_6,local_24,local_20,param_8,param_9);
  return;
}



/* ===== 1001644a  FUN_1001644a  size=708 ===== */

void __fastcall
FUN_1001644a(char *param_1,uint param_2,int param_3,int param_4,uint param_5,int param_6,int param_7
            )

{
  byte bVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int local_cc;
  uint local_c8;
  uint local_c4;
  byte local_b8 [4];
  int local_b4;
  undefined4 local_b0;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0;
  int *local_9c;
  undefined2 local_98;
  undefined2 uStack_96;
  undefined4 uStack_94;
  undefined2 local_90;
  undefined6 uStack_8e;
  short local_80;
  undefined6 local_70;
  undefined2 uStack_6a;
  undefined6 uStack_68;
  undefined2 uStack_62;
  uint local_50;
  uint local_4c;
  uint local_48;
  undefined4 local_2c;
  
  local_a4 = param_2;
  FUN_100141f4(&local_a0,param_4,1,param_5);
  if (local_a0._1_1_ == '\x03') {
    uVar6 = CONCAT44(uStack_94,CONCAT22(uStack_96,local_98));
    uVar5 = CONCAT62(uStack_8e,local_90);
LAB_10016494:
    *(undefined8 *)(param_1 + 8) = uVar5;
    *(undefined8 *)param_1 = uVar6;
  }
  else {
    uStack_68 = CONCAT42(uStack_94,uStack_96);
    uStack_62 = local_90;
    local_2c._0_1_ = (char)local_a0;
    local_2c._1_1_ = local_a0._1_1_;
    FUN_100142fe((char *)&local_a0,(int)&local_2c);
    if ((char)local_a0 == -1) {
      if (local_9c == (int *)0x0) {
        *param_1 = '4';
        param_1[0xc] = '\0';
        param_1[0xd] = '\0';
        param_1[0xe] = '\0';
        param_1[0xf] = '\0';
        *(uint *)(param_1 + 8) = param_5;
      }
      else {
        uVar6 = FUN_10004c0e(local_9c);
        puVar3 = (undefined8 *)uVar6;
        local_cc = 0;
        uVar2 = *(uint *)(param_4 + 300);
        bVar1 = *(byte *)(param_4 + 0xf9);
        local_c4 = 0xffffffff;
        local_c8 = 0xffffffff;
        for (iVar4 = (int)((ulonglong)uVar6 >> 0x20) << 4; iVar4 != 0; iVar4 = iVar4 + -0x10) {
          uStack_68 = (undefined6)puVar3[1];
          uStack_62 = (undefined2)((ulonglong)puVar3[1] >> 0x30);
          local_70 = (undefined6)*puVar3;
          uStack_6a = (undefined2)((ulonglong)*puVar3 >> 0x30);
          FUN_100143b3(&local_a0,&local_2c,(undefined4 *)&local_70);
          if ((CONCAT13(local_a0._3_1_,
                        CONCAT12(local_a0._2_1_,CONCAT11(local_a0._1_1_,(char)local_a0))) &
              (uint)local_9c) == 0xffffffff) {
            uVar6 = CONCAT44(uStack_94,CONCAT22(uStack_96,local_98));
            uVar5 = CONCAT62(uStack_8e,local_90);
            goto LAB_10016494;
          }
          if (local_80 == 3) {
            FUN_10015d0d((undefined4 *)&local_70,&local_a0);
            FUN_10010ea8(local_b8,param_3,bVar1,uVar2,(undefined4 *)&local_70);
            if (local_b8[0] == 0xff) {
              local_cc = local_b4;
              local_a8 = local_b0;
            }
          }
          else if ((local_80 == 0x31) || (local_80 == 0x47)) {
            FUN_10015d0d(&local_50,&local_a0);
            local_c4 = local_50;
            local_c8 = local_4c;
          }
          else if ((local_80 == 0x6e) || (local_80 == 0x2007)) {
            FUN_10015d0d((undefined4 *)&local_70,&local_a0);
            FUN_10010ea8(local_b8,param_3,bVar1,uVar2,(undefined4 *)&local_70);
            if (local_b8[0] == 0xff) {
              *(int *)(param_1 + 4) = local_b4;
              *(undefined4 *)(param_1 + 8) = local_b0;
              *param_1 = -1;
              return;
            }
          }
          puVar3 = puVar3 + 2;
        }
        if (local_cc == 0) {
          if ((local_c4 & local_c8) != 0xffffffff) {
            FUN_10016360(param_1,local_c4,local_c8,local_48,(char)local_a4,param_3,param_4,param_6,
                         param_7 + -1);
            return;
          }
          param_1[4] = '\0';
          param_1[5] = '\0';
          param_1[6] = '\0';
          param_1[7] = '\0';
        }
        else {
          *(int *)(param_1 + 4) = local_cc;
          *(undefined4 *)(param_1 + 8) = local_a8;
        }
        *param_1 = -1;
      }
    }
    else {
      param_1[3] = local_a0._3_1_;
      *(ushort *)(param_1 + 1) = CONCAT11(local_a0._2_1_,local_a0._1_1_);
      *param_1 = (char)local_a0;
      *(int **)(param_1 + 4) = local_9c;
      *(undefined4 *)(param_1 + 0xc) = uStack_94;
      *(uint *)(param_1 + 8) = CONCAT22(uStack_96,local_98);
    }
  }
  return;
}



/* ===== 1001670e  FUN_1001670e  size=324 ===== */

void __fastcall FUN_1001670e(undefined1 *param_1,int param_2,uint param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_4 == '\0') {
    uVar4 = *(uint *)(param_2 + 0x10);
    if (uVar4 == 0) goto LAB_1001683a;
    iVar5 = *(int *)(param_2 + 0xc);
    iVar2 = 0;
    for (; 1 < uVar4; uVar4 = uVar4 - uVar3) {
      uVar3 = uVar4 >> 1;
      if (*(uint *)(iVar5 + 0x184 + (uVar3 + iVar2) * 400) <= param_3) {
        iVar2 = uVar3 + iVar2;
      }
    }
    uVar4 = *(uint *)(iVar5 + 0x184 + iVar2 * 400);
    if ((uVar4 == param_3) || (iVar2 = iVar2 + (uint)(uVar4 < param_3), iVar2 == 0))
    goto LAB_1001683a;
    iVar5 = iVar5 + -400 + iVar2 * 400;
  }
  else {
    if (param_4 != '\x01') {
      *param_1 = 0x34;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(uint *)(param_1 + 8) = param_3;
      return;
    }
    uVar4 = *(uint *)(param_2 + 0x18);
    if (uVar4 == 0) goto LAB_1001683a;
    iVar5 = *(int *)(param_2 + 0x14);
    iVar2 = 0;
    for (; 1 < uVar4; uVar4 = uVar4 - uVar3) {
      uVar3 = uVar4 >> 1;
      if (*(uint *)(iVar5 + 0x140 + (uVar3 + iVar2) * 0x150) <= param_3) {
        iVar2 = uVar3 + iVar2;
      }
    }
    uVar4 = *(uint *)(iVar5 + 0x140 + iVar2 * 0x150);
    if ((uVar4 == param_3) || (iVar2 = iVar2 + (uint)(uVar4 < param_3), iVar2 == 0))
    goto LAB_1001683a;
    iVar5 = iVar5 + -0x150 + iVar2 * 0x150;
  }
  if (((*(char *)(iVar5 + 0x108) == '\t') &&
      (uVar4 = param_3 - *(uint *)(iVar5 + 0x104), *(uint *)(iVar5 + 0x104) <= param_3)) &&
     (uVar1 = FUN_10016852(iVar5 + 0xe0,uVar4), (char)uVar1 != '\0')) {
    *(int *)(param_1 + 4) = iVar5;
    *(uint *)(param_1 + 8) = uVar4;
    *param_1 = 0xff;
    return;
  }
LAB_1001683a:
  *param_1 = 0x34;
  *(uint *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



/* ===== 10016852  FUN_10016852  size=42 ===== */

undefined4 __fastcall FUN_10016852(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = ((*(int *)(param_1 + 0x1c) + (uint)(*(char *)(param_1 + 0x19) == '\b') * 8) -
          *(uint *)(param_1 + 0x14)) + 4;
  return CONCAT31(CONCAT21((short)(uVar1 >> 0x10),uVar1 <= param_2),
                  param_2 - uVar1 < *(uint *)(param_1 + 0x14) && uVar1 <= param_2);
}



/* ===== 1001687c  FUN_1001687c  size=25 ===== */

undefined8 __fastcall FUN_1001687c(uint *param_1,uint param_2)

{
  uint uVar1;
  
  if ((*param_1 | 8) == 9) {
    uVar1 = param_1[2];
    param_2 = param_1[3];
  }
  else {
    uVar1 = 0;
  }
  return CONCAT44(param_2,uVar1);
}



/* ===== 10016895  FUN_10016895  size=57 ===== */

undefined8 __fastcall FUN_10016895(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  byte local_20 [8];
  uint local_18;
  uint local_14;
  
  FUN_100168ce((undefined4 *)local_20,param_1);
  uVar1 = (uint)(local_18 < 0x100);
  uVar2 = 2;
  if (local_14 < uVar1) {
    uVar2 = local_18;
  }
  return CONCAT44(uVar2,CONCAT31((int3)(local_14 - uVar1 >> 8),local_20[0] & local_14 < uVar1));
}



/* ===== 100168ce  FUN_100168ce  size=92 ===== */

void __fastcall FUN_100168ce(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = 0;
  switch(*param_2) {
  case 2:
    uVar2 = (uint)*(byte *)(param_2 + 2);
    break;
  case 3:
    uVar2 = (uint)*(ushort *)(param_2 + 2);
    break;
  case 4:
    uVar2 = param_2[2];
    break;
  case 5:
  case 8:
    uVar2 = param_2[2];
    iVar3 = param_2[3];
    goto LAB_10016907;
  default:
    goto switchD_100168ec_caseD_6;
  case 7:
    iVar3 = param_2[3];
    if (iVar3 < 0) {
      uVar1 = 0;
      goto switchD_100168ec_caseD_6;
    }
    uVar2 = param_2[2];
    goto LAB_10016907;
  }
  iVar3 = 0;
LAB_10016907:
  param_1[2] = uVar2;
  param_1[3] = iVar3;
  uVar1 = 1;
switchD_100168ec_caseD_6:
  param_1[1] = 0;
  *param_1 = uVar1;
  return;
}



/* ===== 10016948  FUN_10016948  size=166 ===== */

void __fastcall FUN_10016948(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint local_14;
  
  uVar1 = param_2[4];
  if (uVar1 < param_2[-2]) {
    local_14 = *param_2;
    uVar7 = param_2[1];
  }
  else {
    if (param_2[-2] < uVar1) {
      return;
    }
    local_14 = *param_2;
    uVar7 = param_2[1];
    if (param_2[-5] <= uVar7 && (uint)(local_14 < param_2[-6]) <= uVar7 - param_2[-5]) {
      return;
    }
  }
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = param_2[5];
  puVar5 = param_2 + -6;
  while( true ) {
    puVar6 = puVar5;
    *(undefined8 *)(puVar6 + 10) = *(undefined8 *)(puVar6 + 4);
    *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(puVar6 + 2);
    *(undefined8 *)(puVar6 + 6) = *(undefined8 *)puVar6;
    if (puVar6 == param_1) break;
    puVar5 = puVar6 + -6;
    if ((puVar6[-2] <= uVar1) &&
       ((uVar1 != puVar6[-2] ||
        (puVar6[-5] <= uVar7 && (uint)(local_14 < *puVar5) <= uVar7 - puVar6[-5])))) break;
  }
  puVar6[1] = uVar7;
  *puVar6 = local_14;
  puVar6[2] = uVar2;
  puVar6[3] = uVar3;
  puVar6[4] = uVar1;
  puVar6[5] = uVar4;
  return;
}



/* ===== 100169ee  FUN_100169ee  size=1413 ===== */

void __fastcall FUN_100169ee(uint *param_1,uint param_2,uint *param_3,int param_4)

{
  undefined8 uVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  undefined8 *puVar10;
  uint *puVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined **ppuVar15;
  uint *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  uint *local_38;
  undefined8 *local_34;
  undefined8 *local_30;
  undefined8 *local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  
  local_38 = param_3;
  local_58 = param_1;
LAB_10016a09:
  do {
    if (param_2 < 0x21) {
      FUN_10016f73(local_58,param_2);
      return;
    }
    if (param_4 == 0) {
      FUN_10017257((undefined8 *)local_58,param_2);
      return;
    }
    uVar5 = param_2 >> 3;
    puVar9 = local_58 + uVar5 * 0x18;
    puVar11 = local_58 + uVar5 * 0x2a;
    local_20 = param_2;
    if (param_2 < 0x40) {
      local_18 = puVar9[4];
      uVar5 = local_58[4];
      puVar6 = local_58;
      if (uVar5 < local_18) {
        local_24 = puVar11[4];
        if (uVar5 < local_24) {
          bVar2 = true;
          goto LAB_10016b12;
        }
        bVar13 = true;
        local_1c = param_4;
        if (uVar5 <= local_24) goto LAB_10016afe;
      }
      else if (local_18 < uVar5) {
        local_24 = puVar11[4];
        local_1c = param_4;
        if (local_24 <= uVar5) {
          bVar13 = false;
          bVar2 = bVar13;
          if (uVar5 <= local_24) {
LAB_10016afe:
            local_1c = param_4;
            bVar2 = bVar13;
            if (bVar13 != (local_58[1] < puVar11[1] ||
                          local_58[1] - puVar11[1] < (uint)(*local_58 < *puVar11)))
            goto LAB_10016b3f;
          }
LAB_10016b12:
          bVar13 = true;
          if (local_24 <= local_18) {
            if (local_24 < local_18) {
              bVar13 = false;
            }
            else {
              bVar13 = puVar9[1] < puVar11[1] || puVar9[1] - puVar11[1] < (uint)(*puVar9 < *puVar11)
              ;
            }
          }
          puVar6 = puVar9;
          local_1c = param_4;
          if (bVar2 != bVar13) {
            puVar6 = puVar11;
          }
        }
      }
      else {
        uVar8 = local_58[1];
        bVar12 = uVar8 < puVar9[1];
        bVar2 = uVar8 - puVar9[1] < (uint)(*local_58 < *puVar9);
        bVar13 = bVar12 || bVar2;
        local_24 = puVar11[4];
        if (uVar5 < local_24) {
          local_1c = param_4;
          bVar2 = true;
          if (bVar13) goto LAB_10016b12;
        }
        else {
          if (uVar5 <= local_24) goto LAB_10016afe;
          local_1c = param_4;
          if (!bVar12 && !bVar2) {
            bVar2 = false;
            goto LAB_10016b12;
          }
        }
      }
    }
    else {
      local_1c = param_4;
      uVar14 = FUN_1001739c(local_58,puVar9,puVar11,uVar5);
      puVar6 = (uint *)uVar14;
    }
LAB_10016b3f:
    uVar5 = local_20;
    iVar7 = (int)puVar6 - (int)local_58;
    param_4 = local_1c + -1;
    local_1c = param_4;
    if (local_38 != (uint *)0x0) {
      uVar8 = *(uint *)((int)local_58 + iVar7 + 0x10);
      puVar9 = (uint *)((int)local_58 + iVar7);
      if ((local_38[4] < uVar8) ||
         ((local_38[4] <= uVar8 &&
          (local_38[1] < puVar9[1] || local_38[1] - puVar9[1] < (uint)(*local_38 < *puVar9)))))
      goto LAB_10016b65;
      local_40 = *(undefined8 *)(local_58 + 4);
      local_50 = *(undefined8 *)local_58;
      local_48 = *(undefined8 *)(local_58 + 2);
      uVar14 = *(undefined8 *)(puVar9 + 4);
      uVar1 = *(undefined8 *)(puVar9 + 2);
      *(undefined8 *)local_58 = *(undefined8 *)puVar9;
      *(undefined8 *)(local_58 + 2) = uVar1;
      *(undefined8 *)(local_58 + 4) = uVar14;
      *(undefined8 *)(puVar9 + 4) = local_40;
      *(undefined8 *)(puVar9 + 2) = local_48;
      *(undefined8 *)puVar9 = local_50;
      FUN_10011ba0((int *)&local_50,(int)local_58,local_20,1,
                   &PTR_s_C__Users_cid63__rustup_toolchain_1004d7e8);
      if (local_50._4_4_ == 0) {
LAB_10016f57:
        ppuVar15 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d7f8;
LAB_10016f6b:
        FUN_100026ca(0,0,ppuVar15);
LAB_10016f71:
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      if (local_48._4_4_ == 0) {
        uVar8 = 0;
      }
      else {
        puVar4 = (undefined8 *)(uint *)local_48;
        puVar9 = (uint *)local_50;
        local_30 = &local_50;
        local_40 = *(undefined8 *)((int)(uint *)local_48 + 0x10);
        local_2c = (undefined8 *)((int)(uint *)local_48 + 0x18);
        puVar10 = (undefined8 *)((int)(uint *)local_48 + local_48._4_4_ * 3 * 8);
        local_50 = *(undefined8 *)(uint *)local_48;
        local_28 = 0;
        local_34 = (undefined8 *)(uint *)local_48;
        local_48 = *(undefined8 *)((int)(uint *)local_48 + 8);
        while (local_2c < puVar10) {
          FUN_100174bc(puVar9,(int)puVar4,&local_34);
        }
        while (puVar10 != local_2c) {
          FUN_100174bc(puVar9,(int)puVar4,&local_34);
        }
        local_2c = local_30;
        FUN_100174bc(puVar9,(int)puVar4,&local_34);
        uVar8 = local_28;
        uVar5 = local_20;
        param_4 = local_1c;
      }
      if (uVar5 <= uVar8) goto LAB_10016f71;
      local_40 = *(undefined8 *)(local_58 + 4);
      local_38 = (uint *)0x0;
      puVar9 = local_58 + uVar8 * 6 + 6;
      param_2 = uVar5 + ~uVar8;
      local_50 = *(undefined8 *)local_58;
      local_48 = *(undefined8 *)(local_58 + 2);
      uVar14 = *(undefined8 *)(puVar9 + -2);
      uVar1 = *(undefined8 *)(puVar9 + -4);
      *(undefined8 *)local_58 = *(undefined8 *)(puVar9 + -6);
      *(undefined8 *)(local_58 + 2) = uVar1;
      *(undefined8 *)(local_58 + 4) = uVar14;
      *(undefined8 *)(puVar9 + -2) = local_40;
      *(undefined8 *)(puVar9 + -4) = local_48;
      *(undefined8 *)(puVar9 + -6) = local_50;
      local_58 = puVar9;
      goto LAB_10016a09;
    }
LAB_10016b65:
    local_40 = *(undefined8 *)(local_58 + 4);
    local_50 = *(undefined8 *)local_58;
    local_48 = *(undefined8 *)(local_58 + 2);
    uVar14 = *(undefined8 *)((int)local_58 + iVar7 + 0x10);
    uVar1 = *(undefined8 *)((int)local_58 + iVar7 + 8);
    *(undefined8 *)local_58 = *(undefined8 *)((int)local_58 + iVar7);
    *(undefined8 *)(local_58 + 2) = uVar1;
    *(undefined8 *)(local_58 + 4) = uVar14;
    *(undefined8 *)((int)local_58 + iVar7 + 0x10) = local_40;
    *(undefined8 *)((int)local_58 + iVar7 + 8) = local_48;
    *(undefined8 *)((int)local_58 + iVar7) = local_50;
    FUN_10011ba0((int *)&local_50,(int)local_58,local_20,1,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d7e8);
    if (local_50._4_4_ == 0) goto LAB_10016f57;
    if (local_48._4_4_ == 0) {
      uVar8 = 0;
    }
    else {
      puVar4 = (undefined8 *)(uint *)local_48;
      puVar9 = (uint *)local_50;
      local_30 = &local_50;
      local_40 = *(undefined8 *)((int)(uint *)local_48 + 0x10);
      local_2c = (undefined8 *)((int)(uint *)local_48 + 0x18);
      puVar10 = (undefined8 *)((int)(uint *)local_48 + local_48._4_4_ * 3 * 8);
      local_50 = *(undefined8 *)(uint *)local_48;
      local_28 = 0;
      local_34 = (undefined8 *)(uint *)local_48;
      local_48 = *(undefined8 *)((int)(uint *)local_48 + 8);
      while (local_2c < puVar10) {
        FUN_10017549(puVar9,(int)puVar4,&local_34);
      }
      while (puVar10 != local_2c) {
        FUN_10017549(puVar9,(int)puVar4,&local_34);
      }
      local_2c = local_30;
      FUN_10017549(puVar9,(int)puVar4,&local_34);
      uVar8 = local_28;
      uVar5 = local_20;
    }
    if (uVar5 <= uVar8) goto LAB_10016f71;
    local_40 = *(undefined8 *)(local_58 + 4);
    local_50 = *(undefined8 *)local_58;
    local_48 = *(undefined8 *)(local_58 + 2);
    uVar14 = *(undefined8 *)(local_58 + uVar8 * 6 + 4);
    uVar1 = *(undefined8 *)(local_58 + uVar8 * 6 + 2);
    *(undefined8 *)local_58 = *(undefined8 *)(local_58 + uVar8 * 6);
    *(undefined8 *)(local_58 + 2) = uVar1;
    *(undefined8 *)(local_58 + 4) = uVar14;
    *(undefined8 *)(local_58 + uVar8 * 6 + 4) = local_40;
    *(undefined8 *)(local_58 + uVar8 * 6 + 2) = local_48;
    *(undefined8 *)(local_58 + uVar8 * 6) = local_50;
    FUN_10011ba0((int *)&local_50,(int)local_58,uVar5,uVar8,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d808);
    puVar9 = (uint *)local_50;
    uVar5 = local_50._4_4_;
    FUN_10011ba0((int *)&local_50,(int)(uint *)local_48,local_48._4_4_,1,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d818);
    param_4 = local_1c;
    if (local_50._4_4_ == 0) {
      ppuVar15 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d828;
      goto LAB_10016f6b;
    }
    param_2 = local_48._4_4_;
    puVar11 = (uint *)local_50;
    local_58 = (uint *)local_48;
    FUN_100169ee(puVar9,uVar5,local_38,local_1c);
    local_38 = puVar11;
  } while( true );
}



/* ===== 10016f73  FUN_10016f73  size=740 ===== */

void __fastcall FUN_10016f73(uint *param_1,uint param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  uint **ppuVar3;
  uint **ppuVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  int *extraout_EDX;
  uint **ppuVar9;
  uint *puVar10;
  int *piVar11;
  uint **ppuVar12;
  uint *puVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined8 uVar17;
  uint **local_4d0;
  int local_4cc;
  uint **local_4c8;
  int *local_4b8;
  uint *local_4b0 [2];
  int local_4a8 [3];
  int *local_49c;
  undefined8 local_498;
  undefined8 local_490 [144];
  
  if (1 < param_2) {
    local_4b8 = (int *)(param_2 >> 1);
    local_4c8 = (uint **)(&local_498 + (int)local_4b8 * 3);
    puVar7 = param_1 + (int)local_4b8 * 6;
    if (param_2 < 8) {
      local_490[0] = *(undefined8 *)(param_1 + 2);
      local_490[1] = *(undefined8 *)(param_1 + 4);
      local_498 = *(undefined8 *)param_1;
      piVar5 = (int *)0x1;
      uVar17 = *(undefined8 *)puVar7;
      local_490[(int)local_4b8 * 3 + 1] = *(undefined8 *)(puVar7 + 4);
      uVar1 = *(undefined8 *)(puVar7 + 2);
      *(undefined8 *)local_4c8 = uVar17;
      local_490[(int)local_4b8 * 3] = uVar1;
    }
    else {
      FUN_100175d8(param_1,&local_498);
      FUN_100175d8(puVar7,(undefined8 *)local_4c8);
      piVar5 = (int *)&DAT_00000004;
    }
    piVar8 = local_4a8;
    local_4a8[0] = 0;
    local_4a8[1] = 2;
    local_4a8[2] = 0;
    local_4b0[1] = (uint *)(param_2 - (int)local_4b8);
    local_4b0[0] = param_1 + (int)piVar5 * 6;
    local_49c = local_4b8;
    while( true ) {
      uVar17 = FUN_1001215e(local_4a8,(int)piVar8);
      iVar6 = (int)((ulonglong)uVar17 >> 0x20);
      if ((int)uVar17 != 1) break;
      puVar7 = local_4b0[1];
      if (iVar6 == 0) {
        puVar7 = (uint *)local_4b8;
      }
      puVar13 = local_4b0[0] + iVar6 * 6;
      puVar10 = (uint *)(&local_498 + (int)piVar5 * 3 + iVar6 * 3);
      piVar8 = (int *)puVar7;
      for (piVar11 = piVar5; piVar11 < puVar7; piVar11 = (int *)((int)piVar11 + 1)) {
        uVar17 = *(undefined8 *)puVar13;
        uVar1 = *(undefined8 *)(puVar13 + 2);
        *(undefined8 *)(puVar10 + 4) = *(undefined8 *)(puVar13 + 4);
        *(undefined8 *)(puVar10 + 2) = uVar1;
        *(undefined8 *)puVar10 = uVar17;
        FUN_10016948((uint *)(&local_498 + iVar6 * 3),puVar10);
        puVar13 = puVar13 + 6;
        puVar10 = puVar10 + 6;
        piVar8 = extraout_EDX;
      }
    }
    ppuVar12 = local_4b0 + (int)local_4b8 * 6;
    ppuVar9 = local_4b0 + param_2 * 6;
    puVar7 = param_1 + param_2 * 6 + -6;
    local_4d0 = (uint **)&local_498;
    while (bVar14 = local_4b8 != (int *)0x0, local_4b8 = (int *)((int)local_4b8 + -1), bVar14) {
      if (local_4c8[4] < local_4d0[4]) {
        uVar17 = *(undefined8 *)local_4c8;
        uVar1 = *(undefined8 *)(local_4c8 + 2);
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)(local_4c8 + 4);
        *(undefined8 *)(param_1 + 2) = uVar1;
        *(undefined8 *)param_1 = uVar17;
LAB_10017105:
        local_4c8 = local_4c8 + 6;
        local_4cc = 0;
      }
      else {
        if (local_4d0[4] < local_4c8[4]) {
          uVar17 = *(undefined8 *)local_4d0;
          uVar1 = *(undefined8 *)(local_4d0 + 2);
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)(local_4d0 + 4);
          *(undefined8 *)(param_1 + 2) = uVar1;
          *(undefined8 *)param_1 = uVar17;
        }
        else {
          puVar13 = local_4c8[1];
          bVar15 = puVar13 < local_4d0[1];
          bVar14 = (uint)((int)puVar13 - (int)local_4d0[1]) < (uint)(*local_4c8 < *local_4d0);
          ppuVar4 = local_4d0;
          if (bVar15 || bVar14) {
            ppuVar4 = local_4c8;
          }
          uVar17 = *(undefined8 *)ppuVar4;
          uVar1 = *(undefined8 *)(ppuVar4 + 4);
          *(undefined8 *)(param_1 + 2) = *(undefined8 *)(ppuVar4 + 2);
          *(undefined8 *)(param_1 + 4) = uVar1;
          *(undefined8 *)param_1 = uVar17;
          if (bVar15 || bVar14) goto LAB_10017105;
        }
        local_4cc = 0x18;
      }
      bVar14 = true;
      ppuVar4 = ppuVar12;
      if (ppuVar12[4] <= ppuVar9[4]) {
        ppuVar4 = ppuVar9;
        if (ppuVar12[4] < ppuVar9[4]) {
          bVar14 = false;
        }
        else {
          puVar13 = ppuVar9[1];
          bVar16 = puVar13 < ppuVar12[1];
          bVar15 = (uint)((int)puVar13 - (int)ppuVar12[1]) < (uint)(*ppuVar9 < *ppuVar12);
          bVar14 = bVar16 || bVar15;
          if (bVar16 || bVar15) {
            ppuVar4 = ppuVar12;
          }
        }
      }
      uVar17 = *(undefined8 *)ppuVar4;
      uVar1 = *(undefined8 *)(ppuVar4 + 2);
      local_4d0 = (uint **)((int)local_4d0 + local_4cc);
      *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(ppuVar4 + 4);
      param_1 = param_1 + 6;
      *(undefined8 *)(puVar7 + 2) = uVar1;
      *(undefined8 *)puVar7 = uVar17;
      puVar7 = puVar7 + -6;
      ppuVar9 = ppuVar9 + (uint)bVar14 * 6 + -6;
      ppuVar12 = ppuVar12 + (uint)bVar14 * -6;
    }
    ppuVar12 = ppuVar12 + 6;
    if ((param_2 & 1) != 0) {
      ppuVar4 = local_4c8;
      if (local_4d0 < ppuVar12) {
        ppuVar4 = local_4d0;
      }
      uVar17 = *(undefined8 *)ppuVar4;
      uVar1 = *(undefined8 *)(ppuVar4 + 2);
      ppuVar3 = local_4d0 + 6;
      if (local_4d0 >= ppuVar12) {
        local_4c8 = local_4c8 + 6;
        ppuVar3 = local_4d0;
      }
      local_4d0 = ppuVar3;
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(ppuVar4 + 4);
      *(undefined8 *)(param_1 + 2) = uVar1;
      *(undefined8 *)param_1 = uVar17;
    }
    if ((ppuVar9 + 6 != local_4c8) || (ppuVar12 != local_4d0)) {
      FUN_100044a5();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  return;
}



/* ===== 10017257  FUN_10017257  size=325 ===== */

void __fastcall FUN_10017257(undefined8 *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  
  uVar7 = (param_2 >> 1) + param_2;
  do {
    if (uVar7 == 0) {
      return;
    }
    uVar7 = uVar7 - 1;
    uVar6 = uVar7 - param_2;
    uVar11 = param_2;
    if (uVar7 < param_2) {
      uVar1 = param_1[1];
      uVar2 = param_1[2];
      uVar3 = *param_1;
      uVar4 = param_1[uVar7 * 3];
      uVar5 = param_1[uVar7 * 3 + 1];
      param_1[2] = param_1[uVar7 * 3 + 2];
      *param_1 = uVar4;
      param_1[1] = uVar5;
      param_1[uVar7 * 3 + 2] = uVar2;
      param_1[uVar7 * 3] = uVar3;
      param_1[uVar7 * 3 + 1] = uVar1;
      uVar6 = 0;
      uVar11 = uVar7;
    }
    while( true ) {
      uVar10 = uVar6 * 2 + 1;
      if (uVar11 <= uVar10) break;
      uVar8 = uVar6 * 2 + 2;
      if (uVar8 < uVar11) {
        uVar12 = 1;
        if ((*(uint *)(param_1 + uVar8 * 3 + 2) <= *(uint *)(param_1 + uVar10 * 3 + 2)) &&
           (uVar12 = 0, *(uint *)(param_1 + uVar10 * 3 + 2) <= *(uint *)(param_1 + uVar8 * 3 + 2)))
        {
          puVar13 = (uint *)(param_1 + uVar8 * 3);
          uVar8 = *(uint *)((int)(param_1 + uVar10 * 3) + 4);
          uVar12 = (uint)(uVar8 < puVar13[1] ||
                         uVar8 - puVar13[1] < (uint)(*(uint *)(param_1 + uVar10 * 3) < *puVar13));
        }
        uVar10 = uVar10 + uVar12;
      }
      puVar9 = (uint *)(param_1 + uVar10 * 3);
      puVar13 = (uint *)(param_1 + uVar6 * 3);
      if ((*(uint *)(param_1 + uVar10 * 3 + 2) <= *(uint *)(param_1 + uVar6 * 3 + 2)) &&
         ((*(uint *)(param_1 + uVar6 * 3 + 2) != *(uint *)(param_1 + uVar10 * 3 + 2) ||
          (puVar9[1] <= puVar13[1] && (uint)(*puVar13 < *puVar9) <= puVar13[1] - puVar9[1]))))
      break;
      FUN_10004c3d((int)puVar13,(int)puVar9,6);
      uVar6 = uVar10;
    }
  } while( true );
}



/* ===== 1001739c  FUN_1001739c  size=288 ===== */

undefined8 __fastcall FUN_1001739c(uint *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar6;
  undefined8 uVar7;
  bool bVar5;
  
  if (7 < param_4) {
    uVar3 = param_4 >> 3;
    uVar7 = FUN_1001739c(param_1,param_1 + uVar3 * 0x18,param_1 + uVar3 * 0x2a,uVar3);
    param_1 = (uint *)uVar7;
    uVar7 = FUN_1001739c(param_2,param_2 + uVar3 * 0x18,param_2 + uVar3 * 0x2a,uVar3);
    param_2 = (uint *)uVar7;
    uVar7 = FUN_1001739c(param_3,param_3 + uVar3 * 0x18,param_3 + uVar3 * 0x2a,uVar3);
    param_3 = (uint *)uVar7;
  }
  uVar3 = param_1[4];
  uVar1 = param_2[4];
  if (uVar3 < uVar1) {
    uVar2 = param_3[4];
    bVar5 = true;
    if (uVar2 <= uVar3) {
      bVar5 = true;
      if (uVar2 < uVar3) goto LAB_100174b2;
LAB_10017469:
      if (bVar5 != (param_1[1] < param_3[1] || param_1[1] - param_3[1] < (uint)(*param_1 < *param_3)
                   )) goto LAB_100174b2;
    }
  }
  else if (uVar1 < uVar3) {
    uVar2 = param_3[4];
    if (uVar3 < uVar2) goto LAB_100174b2;
    bVar5 = false;
    if (uVar3 <= uVar2) goto LAB_10017469;
  }
  else {
    uVar2 = param_1[1];
    bVar4 = uVar2 < param_2[1];
    bVar6 = uVar2 - param_2[1] < (uint)(*param_1 < *param_2);
    bVar5 = bVar4 || bVar6;
    uVar2 = param_3[4];
    if (uVar3 < uVar2) {
      bVar5 = true;
      if (!bVar4 && !bVar6) goto LAB_100174b2;
    }
    else {
      if (uVar3 <= uVar2) goto LAB_10017469;
      if (bVar5) goto LAB_100174b2;
      bVar5 = false;
    }
  }
  bVar6 = true;
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
      bVar6 = false;
    }
    else {
      uVar2 = param_2[1] - param_3[1];
      bVar6 = param_2[1] < param_3[1] || uVar2 < (*param_2 < *param_3);
      uVar2 = uVar2 - (*param_2 < *param_3);
    }
  }
  param_1 = param_2;
  if (bVar5 != bVar6) {
    param_1 = param_3;
  }
LAB_100174b2:
  return CONCAT44(uVar2,param_1);
}



/* ===== 100174bc  FUN_100174bc  size=141 ===== */

void __fastcall FUN_100174bc(uint *param_1,int param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint *puVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = 0;
  puVar3 = (uint *)param_3[2];
  if (puVar3[4] <= param_1[4]) {
    if (puVar3[4] < param_1[4]) {
      uVar7 = 1;
    }
    else {
      uVar7 = (uint)(puVar3[1] <= param_1[1] && (uint)(*param_1 < *puVar3) <= param_1[1] - puVar3[1]
                    );
    }
  }
  iVar4 = param_3[3];
  puVar5 = (undefined8 *)*param_3;
  iVar6 = iVar4 * 0x18;
  uVar1 = *(undefined8 *)(param_2 + iVar6);
  uVar2 = *(undefined8 *)(param_2 + 8 + iVar6);
  puVar5[2] = *(undefined8 *)(param_2 + 0x10 + iVar6);
  puVar5[1] = uVar2;
  *puVar5 = uVar1;
  *(undefined8 *)(param_2 + 0x10 + iVar6) = *(undefined8 *)(puVar3 + 4);
  uVar1 = *(undefined8 *)puVar3;
  *(undefined8 *)(param_2 + 8 + iVar6) = *(undefined8 *)(puVar3 + 2);
  *(undefined8 *)(param_2 + iVar6) = uVar1;
  *param_3 = puVar3;
  param_3[3] = uVar7 + iVar4;
  param_3[2] = puVar3 + 6;
  return;
}



/* ===== 10017549  FUN_10017549  size=143 ===== */

void __fastcall FUN_10017549(uint *param_1,int param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint *puVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  
  puVar3 = (uint *)param_3[2];
  if (puVar3[4] < param_1[4]) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
    if (puVar3[4] <= param_1[4]) {
      uVar7 = (uint)(puVar3[1] < param_1[1] || puVar3[1] - param_1[1] < (uint)(*puVar3 < *param_1));
    }
  }
  iVar4 = param_3[3];
  puVar5 = (undefined8 *)*param_3;
  iVar6 = iVar4 * 0x18;
  uVar1 = *(undefined8 *)(param_2 + iVar6);
  uVar2 = *(undefined8 *)(param_2 + 8 + iVar6);
  puVar5[2] = *(undefined8 *)(param_2 + 0x10 + iVar6);
  puVar5[1] = uVar2;
  *puVar5 = uVar1;
  *(undefined8 *)(param_2 + 0x10 + iVar6) = *(undefined8 *)(puVar3 + 4);
  uVar1 = *(undefined8 *)puVar3;
  *(undefined8 *)(param_2 + 8 + iVar6) = *(undefined8 *)(puVar3 + 2);
  *(undefined8 *)(param_2 + iVar6) = uVar1;
  *param_3 = puVar3;
  param_3[3] = uVar7 + iVar4;
  param_3[2] = puVar3 + 6;
  return;
}



/* ===== 100175d8  FUN_100175d8  size=416 ===== */

void __fastcall FUN_100175d8(uint *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  bool bVar10;
  
  bVar10 = true;
  bVar9 = true;
  if (param_1[4] <= param_1[10]) {
    if (param_1[4] < param_1[10]) {
      bVar9 = false;
    }
    else {
      bVar9 = param_1[7] < param_1[1] || param_1[7] - param_1[1] < (uint)(param_1[6] < *param_1);
    }
  }
  puVar7 = param_1 + 0x12;
  puVar5 = param_1 + 0xc;
  if (param_1[0x10] <= param_1[0x16]) {
    if (param_1[0x10] < param_1[0x16]) {
      bVar10 = false;
    }
    else {
      bVar10 = param_1[0x13] < param_1[0xd] ||
               param_1[0x13] - param_1[0xd] < (uint)(*puVar7 < *puVar5);
    }
  }
  puVar3 = param_1 + (uint)(bVar9 ^ 1) * 6;
  puVar4 = param_1 + (uint)bVar9 * 6;
  puVar8 = puVar7;
  if (bVar10) {
    puVar8 = puVar5;
    puVar5 = puVar7;
  }
  bVar10 = true;
  if (param_1[(uint)bVar9 * 6 + 4] <= puVar5[4]) {
    if (param_1[(uint)bVar9 * 6 + 4] < puVar5[4]) {
      bVar10 = false;
    }
    else {
      bVar10 = puVar5[1] < puVar4[1] || puVar5[1] - puVar4[1] < (uint)(*puVar5 < *puVar4);
    }
  }
  uVar6 = puVar8[4];
  puVar7 = puVar4;
  if (uVar6 < puVar3[4]) {
    if (bVar10) {
      puVar7 = puVar5;
    }
LAB_10017692:
    if (!bVar10) {
      puVar4 = puVar5;
    }
  }
  else {
    if (puVar3[4] < uVar6) {
      if (bVar10) {
        puVar7 = puVar5;
      }
    }
    else {
      if (bVar10) {
        puVar7 = puVar5;
      }
      if (puVar8[1] < puVar3[1] || puVar8[1] - puVar3[1] < (uint)(*puVar8 < *puVar3))
      goto LAB_10017692;
    }
    puVar2 = puVar3;
    if (!bVar10) {
      puVar4 = puVar3;
      puVar2 = puVar5;
    }
    uVar6 = puVar2[4];
    puVar3 = puVar8;
    puVar8 = puVar2;
  }
  puVar5 = puVar4;
  if ((puVar4[4] <= uVar6) &&
     ((puVar4[4] < uVar6 ||
      (puVar4[1] <= puVar8[1] && (uint)(*puVar8 < *puVar4) <= puVar8[1] - puVar4[1])))) {
    puVar5 = puVar8;
    puVar8 = puVar4;
  }
  param_2[2] = *(undefined8 *)(puVar7 + 4);
  uVar1 = *(undefined8 *)puVar7;
  param_2[1] = *(undefined8 *)(puVar7 + 2);
  *param_2 = uVar1;
  param_2[5] = *(undefined8 *)(puVar8 + 4);
  uVar1 = *(undefined8 *)puVar8;
  param_2[4] = *(undefined8 *)(puVar8 + 2);
  param_2[3] = uVar1;
  uVar1 = *(undefined8 *)(puVar5 + 2);
  param_2[6] = *(undefined8 *)puVar5;
  param_2[7] = uVar1;
  param_2[8] = *(undefined8 *)(puVar5 + 4);
  param_2[0xb] = *(undefined8 *)(puVar3 + 4);
  uVar1 = *(undefined8 *)puVar3;
  param_2[10] = *(undefined8 *)(puVar3 + 2);
  param_2[9] = uVar1;
  return;
}



/* ===== 10017778  FUN_10017778  size=858 ===== */

void __fastcall FUN_10017778(char *param_1,uint *param_2,int param_3,int param_4)

{
  undefined6 uVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  int extraout_EDX;
  ushort uVar5;
  uint uVar6;
  char local_58;
  byte local_57;
  undefined1 uStack_56;
  char cStack_55;
  uint uStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined2 uStack_4e;
  int iStack_4c;
  char *local_48;
  uint *local_44;
  uint local_40;
  int local_3c;
  undefined2 local_38;
  char local_36;
  undefined2 local_32;
  uint local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  
  local_20 = *param_2;
  local_44 = param_2 + 1;
  local_18 = param_4 * 0x10 + param_3;
  local_40 = local_20 >> 8;
  local_24 = local_40;
  if ((local_20 & 0xffff0000) == 0x20000) {
    local_24 = local_20;
  }
  local_3c = 0x100177be;
  uVar2 = 0;
  local_48 = param_1;
  local_1c = local_20;
LAB_100177d0:
  do {
    if (param_3 == local_18) {
      if ((uVar2 == 0) || (FUN_100110d3(&local_58,(int *)local_44,uVar2), local_58 == -1)) {
        *local_48 = -1;
        return;
      }
LAB_100179b4:
      *(ulonglong *)(local_48 + 8) =
           CONCAT44(iStack_4c,CONCAT22(uStack_4e,CONCAT11(uStack_4f,uStack_50)));
      *(ulonglong *)(local_48 + 1) =
           CONCAT17(uStack_50,CONCAT43(uStack_54,CONCAT12(cStack_55,CONCAT11(uStack_56,local_57))));
      *local_48 = local_58;
      return;
    }
    uVar5 = *(ushort *)(param_3 + 10);
    param_3 = param_3 + 0x10;
LAB_100177e1:
    uVar6 = (uint)uVar5;
    if (uVar6 - 1 < 0x2c) {
      switch((&switchD_100177f7::switchdataD_10017ad4)[uVar6 - 1] + local_3c) {
      case 0x10017804:
        goto switchD_100177f7_caseD_2;
      case 0x10017854:
        goto switchD_100177f7_caseD_e;
      case 0x1001785a:
        uVar6 = 4;
        break;
      case 0x1001785e:
        uVar6 = 1;
        break;
      case 0x10017863:
        uVar6 = 8;
        break;
      case 0x10017867:
        uVar6 = 2;
        break;
      case 0x1001786b:
        uVar6 = 3;
        break;
      case 0x1001786f:
        uVar6 = 0;
        break;
      case 0x100178a7:
        uVar6 = local_24;
        break;
      case 0x100178ad:
        uVar6 = 0x10;
        break;
      case 0x100178ba:
        uVar6 = local_20;
      }
LAB_100178b0:
      uVar2 = uVar2 + (uVar6 & 0xff);
      goto LAB_100177d0;
    }
    if (uVar6 - 0x1f20 < 2) {
switchD_100177f7_caseD_e:
      uVar6 = local_40;
      goto LAB_100178b0;
    }
switchD_100177f7_caseD_2:
    if ((uVar2 != 0) && (FUN_100110d3(&local_58,(int *)local_44,uVar2), local_58 != -1))
    goto LAB_100179b4;
    if (uVar6 - 3 < 0x21) {
      switch((&switchD_10017833::switchdataD_10017b84)[uVar6 - 3] + local_3c) {
      case 0x10017835:
        FUN_10018768(&local_58,local_44);
        if (local_58 != -1) {
          *(int *)(local_48 + 0xc) = iStack_4c;
          *(ulonglong *)(local_48 + 4) =
               CONCAT26(uStack_4e,CONCAT15(uStack_4f,CONCAT14(uStack_50,uStack_54)));
          *local_48 = local_58;
          local_48[1] = local_57;
          *(ushort *)(local_48 + 2) = CONCAT11(cStack_55,uStack_56);
          return;
        }
        uVar5 = CONCAT11(cStack_55,uStack_56);
        uVar2 = 0;
        break;
      case 0x10017882:
        goto switchD_10017833_caseD_d;
      case 0x100178c0:
        FUN_1001133e(&local_58,(int *)local_44);
        uVar2 = uStack_54;
        if (local_58 != -1) goto LAB_10017a38;
        goto LAB_100177d0;
      case 0x100178df:
        goto switchD_10017833_caseD_3;
      case 0x100178ff:
        FUN_1001110d(&local_58,(int *)local_44);
        if (local_58 != -1) {
          local_48[3] = cStack_55;
          *(ushort *)(local_48 + 1) = CONCAT11(uStack_56,local_57);
          *local_48 = local_58;
          *(uint *)(local_48 + 4) = uStack_54;
          *(uint *)(local_48 + 8) = CONCAT22(uStack_4e,CONCAT11(uStack_4f,uStack_50));
          *(int *)(local_48 + 0xc) = iStack_4c;
          return;
        }
        goto LAB_100178a0;
      case 0x10017916:
        FUN_100122b2(&local_58,local_44);
        if (local_58 == -1) {
          uVar2 = (uint)local_57;
          goto LAB_100177d0;
        }
        local_48[3] = cStack_55;
        uVar3 = CONCAT11(uStack_56,local_57);
        goto LAB_10017a82;
      case 0x10017936:
        FUN_100122df(&local_58,local_44);
        if (local_58 == -1) {
          if (iStack_4c == 0) {
            local_1c = CONCAT22(uStack_4e,CONCAT11(uStack_4f,uStack_50));
            uVar2 = local_1c;
            goto LAB_100177d0;
          }
          local_58 = '2';
          uVar4 = extraout_ECX;
          iStack_4c = extraout_EDX;
        }
        else {
          local_36 = cStack_55;
          local_38 = CONCAT11(uStack_56,local_57);
          uVar4 = CONCAT22(uStack_4e,CONCAT11(uStack_4f,uStack_50));
          local_1c = uStack_54;
        }
        *local_48 = local_58;
        *(undefined2 *)(local_48 + 1) = local_38;
        local_48[3] = local_36;
        *(uint *)(local_48 + 4) = local_1c;
        *(int *)(local_48 + 0xc) = iStack_4c;
        *(undefined4 *)(local_48 + 8) = uVar4;
        return;
      case 0x100179d2:
        goto switchD_10017833_caseD_5;
      }
      goto LAB_100177e1;
    }
    if (1 < uVar6 - 0x1f01) {
switchD_10017833_caseD_5:
      *local_48 = '\f';
      *(ushort *)(local_48 + 2) = uVar5;
      return;
    }
switchD_10017833_caseD_d:
    do {
      FUN_100122b2(&local_58,local_44);
      if (local_58 != -1) {
        uVar1 = CONCAT42(uStack_54,CONCAT11(cStack_55,uStack_56));
        local_32 = (undefined2)(CONCAT17(uStack_4f,CONCAT16(uStack_50,uVar1)) >> 0x30);
        local_48[1] = local_57;
        *(ulonglong *)(local_48 + 2) = CONCAT26(local_32,uVar1);
        *(ulonglong *)(local_48 + 8) = CONCAT62(CONCAT42(iStack_4c,uStack_4e),local_32);
        *local_48 = local_58;
        return;
      }
    } while ((char)local_57 < '\0');
LAB_100178a0:
    uVar2 = 0;
  } while( true );
switchD_10017833_caseD_3:
  FUN_100126a1(&local_58,(int *)local_44);
  if (local_58 != -1) {
LAB_10017a38:
    local_48[3] = cStack_55;
    uVar3 = CONCAT11(uStack_56,local_57);
LAB_10017a82:
    *(undefined2 *)(local_48 + 1) = uVar3;
    *local_48 = local_58;
    *(uint *)(local_48 + 4) = uStack_54;
    *(int *)(local_48 + 0xc) = iStack_4c;
    *(uint *)(local_48 + 8) = CONCAT22(uStack_4e,CONCAT11(uStack_4f,uStack_50));
    return;
  }
  uVar2 = (uint)CONCAT11(cStack_55,uStack_56);
  goto LAB_100177d0;
}



/* ===== 10017c08  FUN_10017c08  size=321 ===== */

void __fastcall
FUN_10017c08(char *param_1,int param_2,int param_3,int param_4,undefined4 param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  undefined2 local_44;
  char local_42;
  char local_40;
  undefined2 local_3f;
  char local_3d;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  uint local_24;
  uint local_20;
  int local_1c;
  undefined4 local_18;
  
  if (((byte)param_4 & 0x3f) == 0x17) {
    if ((*(char *)(param_2 + 0x90) != '\0') && (*(ushort *)(param_3 + 0xfa) < 5)) {
      param_6 = param_6 + *(int *)(param_3 + 0x138);
    }
    param_1[4] = '\x01';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    *(uint *)(param_1 + 8) = param_6;
LAB_10017cdb:
    *param_1 = -1;
    return;
  }
  if (param_4 != 0x19) {
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
    goto LAB_10017cdb;
  }
  local_1c = *(int *)(param_2 + 0x78);
  local_18 = *(undefined4 *)(param_2 + 0x7c);
  local_20 = *(uint *)(param_3 + 0xf8);
  local_24 = *(uint *)(param_3 + 0x138);
  FUN_100110d3(&local_40,&local_1c,local_24);
  uVar1 = local_20;
  if (local_40 == -1) {
    uVar2 = local_20 >> 8 & 0xff;
    if ((int)((ulonglong)param_6 * (ulonglong)uVar2 >> 0x20) != 0) {
      local_40 = '2';
      goto LAB_10017c90;
    }
    FUN_100110d3(&local_40,&local_1c,(uint)((ulonglong)param_6 * (ulonglong)uVar2));
    if ((local_40 == -1) &&
       (FUN_10011277((undefined8 *)&local_40,&local_1c,(char)(uVar1 >> 8)), local_40 == -1)) {
      param_1[4] = '\x01';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
      *(uint *)(param_1 + 8) = local_24 + local_3c;
      goto LAB_10017cdb;
    }
  }
  local_42 = local_3d;
  uStack_2c = local_34;
  local_30 = local_38;
  local_44 = local_3f;
  uVar2 = local_3c;
LAB_10017c90:
  *param_1 = local_40;
  *(undefined2 *)(param_1 + 1) = local_44;
  param_1[3] = local_42;
  *(uint *)(param_1 + 4) = uVar2;
  *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_2c,local_30);
  return;
}



/* ===== 10017d49  FUN_10017d49  size=25 ===== */

void __fastcall
FUN_10017d49(byte *param_1,int param_2,undefined4 param_3,byte param_4,uint param_5,uint param_6)

{
  FUN_10017d62(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ===== 10017d62  FUN_10017d62  size=132 ===== */

uint __fastcall
FUN_10017d62(byte *param_1,int param_2,undefined4 param_3,byte param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  char local_30;
  undefined7 uStack_2f;
  undefined1 local_28;
  undefined7 uStack_27;
  int local_1c;
  undefined4 local_18;
  
  local_18 = param_3;
  local_1c = param_2;
  FUN_100110d3(&local_30,&local_1c,param_5);
  uVar1 = CONCAT31((int3)(param_5 >> 8),local_30);
  if (local_30 == -1) {
    uVar2 = (uint)param_4;
    uVar1 = (uint)((ulonglong)param_6 * (ulonglong)uVar2);
    if ((int)((ulonglong)param_6 * (ulonglong)uVar2 >> 0x20) != 0) {
      *param_1 = 0x32;
      return uVar1;
    }
    FUN_100110d3(&local_30,&local_1c,uVar1);
    uVar1 = CONCAT31((int3)(uVar1 >> 8),local_30);
    if (local_30 == -1) {
      FUN_1001240a(param_1,param_4);
      return uVar2;
    }
  }
  *(ulonglong *)(param_1 + 8) = CONCAT71(uStack_27,local_28);
  *(ulonglong *)(param_1 + 1) = CONCAT17(local_28,uStack_2f);
  *param_1 = (byte)uVar1;
  return uVar1;
}



/* ===== 10017de6  FUN_10017de6  size=246 ===== */

void __fastcall FUN_10017de6(uint *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte local_30;
  ushort local_2f;
  byte local_2d;
  uint local_2c;
  undefined1 local_28;
  undefined4 local_27;
  undefined3 uStack_23;
  uint local_1c;
  uint local_18;
  
  uVar1 = *(uint *)(param_2 + 8);
  uVar2 = *(uint *)(param_3 + 0x120);
  uVar3 = *(uint *)(param_3 + 0xf8);
  uVar4 = *(uint *)(param_3 + 0x124);
  uVar5 = *(uint *)(param_3 + 0x130);
  local_1c = *(uint *)(param_2 + 0x70 + (uint)(0x4ffff < uVar3) * 8);
  local_18 = *(uint *)(param_2 + 0x74 + (uint)(0x4ffff < uVar3) * 8);
  uVar6 = *(uint *)(param_2 + 0xc);
  FUN_100110d3(&local_30,(int *)&local_1c,param_4);
  if (local_30 == 0xff) {
    param_1[5] = uVar3;
    param_1[6] = local_1c;
    param_1[7] = local_18;
    *(bool *)(param_1 + 8) = 0x4ffff < uVar3;
    param_1[1] = uVar4;
    *param_1 = uVar2;
    param_1[2] = uVar1;
    param_1[3] = uVar6;
    param_1[4] = uVar5;
  }
  else {
    *(undefined4 *)((int)param_1 + 9) = local_27;
    param_1[3] = CONCAT31(uStack_23,local_27._3_1_);
    *param_1 = (uint)local_2d << 0x18 | (uint)local_2f << 8 | (uint)local_30;
    param_1[1] = local_2c;
    *(undefined1 *)(param_1 + 2) = local_28;
    *(undefined1 *)(param_1 + 8) = 2;
  }
  return;
}



/* ===== 10017edc  FUN_10017edc  size=1997 ===== */

void __fastcall FUN_10017edc(undefined4 *param_1,uint *param_2)

{
  ushort uVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *unaff_EBX;
  uint uVar11;
  uint *puVar12;
  undefined4 local_60;
  uint *puStack_5c;
  undefined2 local_58;
  ushort uStack_56;
  uint *puStack_54;
  uint *local_50;
  char local_49;
  uint *local_48;
  uint *local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  undefined4 *local_2c;
  uint local_28;
  ushort local_24;
  ushort local_22;
  ushort local_20;
  ushort local_1e;
  uint *local_1c;
  int local_18;
  
  local_18 = 0x10017eed;
  local_50 = param_2 + 6;
  local_48 = param_2;
  local_2c = param_1;
  local_1c = local_50;
LAB_10017f07:
  puVar2 = local_1c;
  if (param_2[7] == 0) goto LAB_100185fd;
  bVar5 = (byte)param_2[5];
  local_40 = unaff_EBX;
  if ((char)param_2[8] == '\x01') {
    FUN_100122b2((undefined1 *)&local_60,local_1c);
    puVar3 = (uint *)(uint)(byte)local_60;
    uVar8 = (uint)local_60._1_1_;
    if ((byte)local_60 == 0xff) {
      if (7 < uVar8) {
        puVar3 = (uint *)0x13;
        uVar11 = 0xfffffffe;
        unaff_EBX = local_40;
        goto LAB_10017fd0;
      }
      puVar3 = (uint *)((&switchD_100180e7::switchdataD_100186ac)[uVar8] + local_18);
      switch(puVar3) {
      case (uint *)0x100180e9:
        unaff_EBX = (uint *)0x0;
        uVar8 = 0;
        local_50 = (uint *)0x0;
        uVar11 = 0xffffffff;
        local_34 = &local_60;
        goto LAB_10017fd0;
      case (uint *)0x1001818e:
        FUN_100122df((char *)&local_60,puVar2);
        uVar1 = uStack_56;
        puVar3 = (uint *)(uint)(byte)local_60;
        if ((byte)local_60 != 0xff) goto LAB_1001837f;
        puVar12 = (uint *)CONCAT22(uStack_56,local_58);
        local_40 = puStack_54;
        FUN_100122df((char *)&local_60,puVar2);
        puVar3 = (uint *)(uint)(byte)local_60;
        if ((byte)local_60 != 0xff) {
LAB_1001840e:
          local_50 = (uint *)(uint)local_60._2_2_;
          uVar8 = (uint)local_60._1_1_;
          puVar12 = (uint *)CONCAT22(uStack_56,local_58);
          local_44 = puStack_54;
          puVar2 = puStack_5c;
          break;
        }
        local_34 = (uint *)CONCAT22(uStack_56,local_58);
        local_44 = puStack_54;
        local_50 = (uint *)(uint)uVar1;
        goto LAB_1001801b;
      case (uint *)0x100181e8:
        FUN_100122df((char *)&local_60,puVar2);
        puVar3 = (uint *)(uint)(byte)local_60;
        if ((byte)local_60 == 0xff) {
          puVar3 = (uint *)0x32;
          puVar12 = &local_60;
          if (puStack_54 == (uint *)0x0) {
            puVar12 = (uint *)CONCAT22(uStack_56,local_58);
            FUN_100122df((char *)&local_60,puVar2);
            puVar7 = local_48;
            uVar1 = uStack_56;
            puVar3 = (uint *)(uint)(byte)local_60;
            if ((byte)local_60 == 0xff) {
              puVar3 = (uint *)0x32;
              if (puStack_54 == (uint *)0x0) {
                local_49 = (char)local_48[5];
                uVar11 = CONCAT22(uStack_56,local_58);
                FUN_1001874a((byte *)&local_60,(int)local_48,(uint)puVar12);
                uVar8 = (uint)(byte)local_60;
                if ((byte)local_60 != 0xff) {
LAB_10018666:
                  local_2c[3] = puStack_5c;
                  local_2c[2] = uVar8 | (uint)CONCAT21(local_60._2_2_,local_60._1_1_) << 8;
                  local_2c[4] = CONCAT22(uStack_56,local_58);
                  local_2c[5] = puStack_54;
                  local_2c[1] = 0;
                  *local_2c = 2;
                  return;
                }
                puVar12 = (uint *)CONCAT22(uStack_56,local_58);
                local_38 = puStack_54;
                FUN_1001874a((byte *)&local_60,(int)puVar7,uVar11);
                uVar8 = (uint)(byte)local_60;
                if ((byte)local_60 != 0xff) goto LAB_10018666;
                puVar2 = (uint *)CONCAT22(uStack_56,local_58);
                local_50 = (uint *)(uint)uVar1;
                local_40 = (uint *)0x0;
                puVar3 = puStack_54;
                cVar4 = local_49;
                local_3c = puVar12;
                goto LAB_10018084;
              }
            }
            else {
              local_44 = puStack_54;
              puVar12 = (uint *)CONCAT22(uStack_56,local_58);
              puVar2 = puStack_5c;
              local_30 = local_60._1_1_;
              local_24 = local_60._2_2_;
            }
            local_50 = (uint *)(uint)local_24;
            uVar8 = (uint)local_30;
            break;
          }
        }
        else {
          local_44 = puStack_54;
          puVar2 = puStack_5c;
          puVar12 = (uint *)CONCAT22(uStack_56,local_58);
          local_2e = local_60._1_1_;
          local_20 = local_60._2_2_;
        }
        local_50 = (uint *)(uint)local_20;
        uVar8 = (uint)local_2e;
        break;
      case (uint *)0x1001821e:
        FUN_100122df((char *)&local_60,puVar2);
        puVar3 = (uint *)(uint)(byte)local_60;
        if ((byte)local_60 == 0xff) {
          puVar3 = (uint *)0x32;
          puVar12 = &local_60;
          if (puStack_54 == (uint *)0x0) {
            uVar8 = CONCAT22(uStack_56,local_58);
            FUN_100122df((char *)&local_60,puVar2);
            uVar1 = uStack_56;
            puVar3 = (uint *)(uint)(byte)local_60;
            if ((byte)local_60 != 0xff) goto LAB_1001840e;
            uVar6 = CONCAT22(uStack_56,local_58);
            local_49 = (char)local_48[5];
            local_40 = puStack_54;
            FUN_1001874a((byte *)&local_60,(int)local_48,uVar8);
            uVar8 = (uint)(byte)local_60;
            if ((byte)local_60 != 0xff) goto LAB_10018666;
            local_3c = (uint *)CONCAT22(uStack_56,local_58);
            local_38 = puStack_54;
            uVar11 = 0xffffffff >> (local_49 * -8 & 0x1fU);
            uVar8 = uVar11;
            uVar9 = 0xffffffff;
            if ((local_49 * -8 & 0x20U) != 0) {
              uVar8 = 0;
              uVar9 = uVar11;
            }
            uVar11 = (int)puStack_54 + (int)local_40 + (uint)CARRY4(uVar6,(uint)local_3c);
            puVar2 = (uint *)(uVar6 + (int)local_3c & uVar9);
            cVar4 = local_49;
            goto LAB_100185db;
          }
        }
        else {
          local_44 = puStack_54;
          puVar2 = puStack_5c;
          puVar12 = (uint *)CONCAT22(uStack_56,local_58);
          local_2f = local_60._1_1_;
          local_22 = local_60._2_2_;
        }
        local_50 = (uint *)(uint)local_22;
        uVar8 = (uint)local_2f;
        break;
      case (uint *)0x10018254:
        FUN_1001240a(&local_60,bVar5);
        uVar1 = uStack_56;
        puVar3 = (uint *)(uint)(byte)local_60;
        if ((byte)local_60 != 0xff) goto LAB_1001837f;
        puVar12 = (uint *)CONCAT22(uStack_56,local_58);
        local_40 = puStack_54;
        FUN_100122df((char *)&local_60,puVar2);
        puVar3 = (uint *)(uint)(byte)local_60;
        if ((byte)local_60 != 0xff) goto LAB_1001840e;
        local_34 = (uint *)CONCAT22(uStack_56,local_58);
        local_38 = local_40;
        bVar5 = (char)local_48[5] * -8;
        uVar11 = 0xffffffff >> (bVar5 & 0x1f);
        uVar8 = uVar11;
        local_28 = 0xffffffff;
        if ((bVar5 & 0x20) != 0) {
          uVar8 = 0;
          local_28 = uVar11;
        }
        uVar11 = (int)local_40 + (int)puStack_54 + (uint)CARRY4((uint)puVar12,(uint)local_34);
        puVar2 = (uint *)((int)puVar12 + (int)local_34 & local_28);
        local_44 = puStack_54;
        cVar4 = (char)local_48[5];
        local_3c = puVar12;
LAB_100185db:
        local_50 = (uint *)(uint)uVar1;
        puVar3 = (uint *)(uVar11 & uVar8);
        goto LAB_10018084;
      case (uint *)0x100182e9:
        FUN_100122df((char *)&local_60,puVar2);
        param_2 = local_48;
        puVar3 = (uint *)(uint)(byte)local_60;
        if ((byte)local_60 == 0xff) {
          puVar3 = (uint *)0x32;
          puVar12 = &local_60;
          if (puStack_54 == (uint *)0x0) {
            FUN_1001874a((byte *)&local_60,(int)local_48,CONCAT22(uStack_56,local_58));
            uVar8 = (uint)(byte)local_60;
            if ((byte)local_60 != 0xff) goto LAB_10018666;
            unaff_EBX = (uint *)0x0;
            local_50 = (uint *)0x0;
            *(ulonglong *)param_2 = CONCAT44(puStack_54,CONCAT22(uStack_56,local_58));
            goto LAB_10017f07;
          }
        }
        else {
          local_44 = puStack_54;
          puVar2 = puStack_5c;
          puVar12 = (uint *)CONCAT22(uStack_56,local_58);
          local_2d = local_60._1_1_;
          local_1e = local_60._2_2_;
        }
        local_50 = (uint *)(uint)local_1e;
        uVar8 = (uint)local_2d;
        break;
      case (uint *)0x1001831f:
        FUN_1001240a(&local_60,bVar5);
        puVar3 = (uint *)(uint)(byte)local_60;
        if ((byte)local_60 != 0xff) goto LAB_1001837f;
        local_50 = (uint *)(uint)uStack_56;
        puVar12 = (uint *)CONCAT22(uStack_56,local_58);
        unaff_EBX = puStack_54;
        goto LAB_10018009;
      case (uint *)0x1001834b:
        FUN_1001240a(&local_60,bVar5);
        uVar1 = uStack_56;
        puVar3 = (uint *)(uint)(byte)local_60;
        if ((byte)local_60 == 0xff) {
          puVar12 = (uint *)CONCAT22(uStack_56,local_58);
          local_40 = puStack_54;
          FUN_1001240a(&local_60,bVar5);
          puVar3 = (uint *)(uint)(byte)local_60;
          if ((byte)local_60 == 0xff) {
            local_44 = puStack_54;
            puVar2 = (uint *)CONCAT22(uStack_56,local_58);
            local_50 = (uint *)(uint)uVar1;
            local_38 = local_40;
            puVar3 = puStack_54;
            cVar4 = (char)local_48[5];
            local_3c = puVar12;
            local_34 = puVar2;
            goto LAB_10018084;
          }
        }
LAB_1001837f:
        uVar8 = (uint)local_60._1_1_;
        goto LAB_10017f3f;
      }
LAB_10017fcd:
      uVar11 = 0xfffffffe;
      unaff_EBX = puVar2;
      local_34 = puVar12;
    }
    else {
LAB_10017f3f:
      local_50 = (uint *)(uint)local_60._2_2_;
      local_44 = puStack_54;
      uVar11 = 0xfffffffe;
      unaff_EBX = puStack_5c;
      local_34 = (uint *)CONCAT22(uStack_56,local_58);
    }
LAB_10017fd0:
    local_48[6] = 1;
    local_48[7] = 0;
  }
  else {
    FUN_1001240a(&local_60,bVar5);
    if ((byte)local_60 != 0xff) {
LAB_10017f9d:
      puVar3 = (uint *)(uint)(byte)local_60;
      puVar12 = (uint *)CONCAT22(uStack_56,local_58);
      local_44 = puStack_54;
      uVar8 = CONCAT13(puStack_5c._0_1_,CONCAT21(local_60._2_2_,local_60._1_1_));
      local_50 = (uint *)(uVar8 >> 8);
      puVar2 = puStack_5c;
      goto LAB_10017fcd;
    }
    local_50 = (uint *)CONCAT22(uStack_56,local_58);
    local_40 = puStack_54;
    FUN_1001240a(&local_60,bVar5);
    if ((byte)local_60 != 0xff) goto LAB_10017f9d;
    local_34 = (uint *)CONCAT22(uStack_56,local_58);
    local_44 = puStack_54;
    puVar3 = (uint *)((uint)local_34 | (uint)local_50);
    if ((puStack_54 == (uint *)0x0 && local_40 == (uint *)0x0) && puVar3 == (uint *)0x0) {
      unaff_EBX = (uint *)0x0;
      uVar8 = 0;
      local_50 = (uint *)0x0;
      local_44 = (uint *)0x0;
      uVar11 = 0xffffffff;
      local_34 = (uint *)0x0;
      goto LAB_10017fd0;
    }
    puVar3 = (uint *)(0xffffffff >> (bVar5 * -8 & 0x1f));
    puVar12 = puVar3;
    puVar2 = (uint *)0xffffffff;
    if ((bVar5 * -8 & 0x20) != 0) {
      puVar12 = (uint *)0x0;
      puVar2 = puVar3;
    }
    puVar3 = local_34;
    unaff_EBX = puStack_54;
    if (puVar2 != local_50 || puVar12 != local_40) {
      puVar3 = local_50;
      unaff_EBX = local_40;
    }
    uVar11 = (uint)(puVar2 == local_50 && puVar12 == local_40);
    local_50 = (uint *)((uint)puVar3 >> 0x10);
    uVar8 = (uint)puVar3 >> 8 & 0xff;
  }
  if (uVar11 == 0xffffffff) {
LAB_100185fd:
    local_2c[1] = 0;
    *local_2c = 0;
    return;
  }
  if (uVar11 == 0xfffffffe) {
    local_2c[3] = unaff_EBX;
    local_2c[2] = (uVar8 & 0xff) << 8 | (int)local_50 << 0x10 | (uint)puVar3 & 0xff;
    local_2c[5] = local_44;
    local_2c[4] = local_34;
    local_2c[1] = 0;
    *local_2c = 2;
    return;
  }
  puVar12 = (uint *)((uVar8 & 0xff) << 8 | (uint)puVar3 & 0xff | (int)local_50 << 0x10);
  local_40 = unaff_EBX;
  if (uVar11 == 0) {
LAB_1001801b:
    local_3c = puVar12;
    local_49 = (char)local_48[5];
    local_28 = *local_48;
    uVar8 = local_48[1];
    uVar11 = 0xffffffff;
    uVar9 = 0xffffffff >> (local_49 * -8 & 0x1fU);
    uVar6 = uVar9;
    if ((local_49 * -8 & 0x20U) != 0) {
      uVar6 = 0;
      uVar11 = uVar9;
    }
    unaff_EBX = local_40;
    param_2 = local_48;
    if (uVar8 < uVar6 || uVar8 - uVar6 < (uint)(local_28 < (uVar11 & 0xfffffffe))) {
      local_38 = (uint *)((int)local_40 + CARRY4((uint)local_3c,local_28) + uVar8 & uVar6);
      puVar2 = (uint *)(local_28 + (int)local_34 & uVar11);
      puVar3 = (uint *)((int)local_44 + CARRY4(local_28,(uint)local_34) + uVar8 & uVar6);
      cVar4 = local_49;
      local_3c = (uint *)((int)local_3c + local_28 & uVar11);
LAB_10018084:
      puVar12 = (uint *)0xffffffff;
      puVar10 = (uint *)(0xffffffff >> (cVar4 * -8 & 0x1fU));
      puVar7 = puVar10;
      if ((cVar4 * -8 & 0x20U) != 0) {
        puVar7 = (uint *)0x0;
        puVar12 = puVar10;
      }
      unaff_EBX = local_40;
      param_2 = local_48;
      if ((local_38 < puVar7 ||
           (uint)((int)local_38 - (int)puVar7) <
           (uint)(local_3c < (uint *)((uint)puVar12 & 0xfffffffe))) &&
         (local_38 < puVar3 || (uint)((int)local_38 - (int)puVar3) < (uint)(local_3c < puVar2))) {
        local_2c[1] = 0;
        *local_2c = 1;
        local_2c[2] = local_3c;
        local_2c[3] = local_38;
        local_2c[4] = puVar2;
        local_2c[5] = puVar3;
        return;
      }
    }
  }
  else {
LAB_10018009:
    local_48[1] = (uint)unaff_EBX;
    *local_48 = (uint)puVar12;
    param_2 = local_48;
  }
  goto LAB_10017f07;
}



/* ===== 100186cc  FUN_100186cc  size=126 ===== */

int __fastcall
FUN_100186cc(undefined4 *param_1,undefined1 *param_2,uint param_3,uint param_4,uint param_5,
            uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (param_4 - param_6) - (uint)(param_3 < param_5);
  if (param_4 < param_6 || param_4 - param_6 < (uint)(param_3 < param_5)) {
    iVar1 = *(int *)*param_1;
    uVar2 = *(undefined4 *)param_1[1];
    iVar3 = *(int *)(iVar1 + 0x14);
    uVar4 = *(undefined4 *)param_1[2];
    if (iVar3 == *(int *)(iVar1 + 0xc)) {
      FUN_10010655((uint *)(iVar1 + 0xc));
    }
    iVar5 = *(int *)(iVar1 + 0x10);
    iVar6 = iVar3 * 0x18;
    *(uint *)(iVar5 + iVar6) = param_3;
    *(uint *)(iVar5 + 4 + iVar6) = param_4;
    *(uint *)(iVar5 + 0xc + iVar6) = param_6;
    *(uint *)(iVar5 + 8 + iVar6) = param_5;
    *(undefined4 *)(iVar5 + 0x10 + iVar6) = uVar2;
    *(undefined4 *)(iVar5 + 0x14 + iVar6) = uVar4;
    *(int *)(iVar1 + 0x14) = iVar3 + 1;
    *param_2 = 1;
  }
  return iVar5;
}



/* ===== 1001874a  FUN_1001874a  size=30 ===== */

void __fastcall FUN_1001874a(byte *param_1,int param_2,uint param_3)

{
  FUN_10017d62(param_1,*(int *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
               (byte)*(undefined4 *)(param_2 + 0x14),*(uint *)(param_2 + 0x10),param_3);
  return;
}



/* ===== 10018768  FUN_10018768  size=218 ===== */

void __fastcall FUN_10018768(char *param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort uVar2;
  char local_28;
  byte local_27;
  undefined6 uStack_26;
  undefined2 local_20;
  undefined6 uStack_1e;
  
  FUN_100122b2(&local_28,param_2);
  bVar1 = local_27;
  if (local_28 != -1) {
LAB_1001878b:
    *(ulonglong *)(param_1 + 8) = CONCAT62(uStack_1e,local_20);
    *(ulonglong *)(param_1 + 2) = CONCAT26(local_20,uStack_26);
    *param_1 = local_28;
    param_1[1] = local_27;
    return;
  }
  uVar2 = (ushort)local_27;
  if ((char)local_27 < '\0') {
    FUN_100122b2(&local_28,param_2);
    if (local_28 != -1) {
      *(ulonglong *)(param_1 + 8) = CONCAT62(uStack_1e,local_20);
      *(ulonglong *)(param_1 + 2) = CONCAT26(local_20,uStack_26);
      *param_1 = local_28;
      param_1[1] = local_27;
      return;
    }
    uVar2 = (local_27 & 0x7f) << 7 | bVar1 & 0x7f;
    if ((char)local_27 < '\0') {
      FUN_100122b2(&local_28,param_2);
      if (local_28 != -1) goto LAB_1001878b;
      if (3 < local_27) {
        *param_1 = '\x06';
        return;
      }
      *(ushort *)(param_1 + 2) = uVar2 | (ushort)local_27 << 0xe;
      goto LAB_100187b3;
    }
  }
  *(ushort *)(param_1 + 2) = uVar2;
LAB_100187b3:
  *param_1 = -1;
  return;
}



/* ===== 10018842  FUN_10018842  size=110 ===== */

void __fastcall FUN_10018842(uint *param_1,int *param_2)

{
  char local_28;
  uint local_27;
  undefined4 uStack_23;
  undefined4 uStack_1f;
  undefined4 uStack_1b;
  undefined4 uStack_17;
  undefined3 uStack_13;
  
  FUN_10018a74((int)&local_28,param_2);
  if (local_28 != '\x01') {
    param_1[4] = local_27;
    param_1[7] = uStack_1b;
    param_1[6] = uStack_1f;
    param_1[5] = uStack_23;
  }
  else {
    param_1[5] = CONCAT31(uStack_13,uStack_17._3_1_);
    *(undefined4 *)((int)param_1 + 0x11) = uStack_17;
    *(undefined1 *)(param_1 + 4) = uStack_1b._3_1_;
    param_1[3] = CONCAT31((undefined3)uStack_1b,uStack_1f._3_1_);
    param_1[2] = CONCAT31((undefined3)uStack_1f,uStack_23._3_1_);
  }
  param_1[1] = 0;
  *param_1 = (uint)(local_28 == '\x01');
  return;
}



/* ===== 100188b0  FUN_100188b0  size=120 ===== */

void __fastcall FUN_100188b0(char *param_1,int *param_2)

{
  undefined8 uVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 local_28;
  undefined7 uStack_27;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_18 = 0;
  local_1c = 0;
  FUN_10011396((char *)&local_30,param_2,&local_1c,3);
  if ((char)local_30 == -1) {
    uStack_2c = 0;
    local_30 = 0;
    FUN_100035a8(&local_30,3,&local_1c,3,&PTR_s_C__Users_cid63__cargo_registry_s_1004f748);
    uVar1 = CONCAT44(uStack_2c,local_30);
    local_30._0_1_ = -1;
    *(undefined8 *)(param_1 + 8) = uVar1;
  }
  else {
    *(ulonglong *)(param_1 + 8) = CONCAT71(uStack_27,local_28);
    *(ulonglong *)(param_1 + 1) = CONCAT17(local_28,CONCAT43(uStack_2c,local_30._1_3_));
  }
  *param_1 = (char)local_30;
  return;
}



/* ===== 10018928  FUN_10018928  size=79 ===== */

undefined4 __fastcall FUN_10018928(uint param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;
  undefined3 uVar3;
  
  uVar2 = param_1 & 0xffff;
  uVar1 = uVar2 - 0x38;
  uVar3 = (undefined3)(uVar2 >> 8);
  if (uVar1 < 0x1e) {
    if ((0x20254900U >> (uVar1 & 0x1f) & 1) != 0) goto LAB_10018967;
    if (uVar1 == 0) {
      return CONCAT31(uVar3,(param_2 & 0xfffe) == 2);
    }
  }
  if ((((0x1c < uVar2 - 0x10) || ((0x14000201U >> (uVar2 - 0x10 & 0x1f) & 1) == 0)) &&
      (uVar2 != 0x79)) && (uVar2 != 2)) {
    return 0;
  }
LAB_10018967:
  return CONCAT31(uVar3,1);
}



/* ===== 10018977  FUN_10018977  size=93 ===== */

void __thiscall FUN_10018977(void *this,byte param_1)

{
  int iVar1;
  undefined6 uStack_36;
  undefined8 local_30;
  
  if ((byte)(param_1 - 1) < (byte)(param_1 ^ param_1 - 1)) {
    iVar1 = 0;
    if (param_1 != 0) {
      for (; (param_1 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
      }
    }
    if ((byte)iVar1 < 4) {
                    /* WARNING: Could not recover jumptable at 0x100189ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((&DAT_10018a64)[iVar1] + 0x1001898d))();
      return;
    }
  }
  *(undefined8 *)((int)this + 8) = local_30;
  *(ulonglong *)this = CONCAT62(uStack_36,CONCAT11(param_1,0x15));
  return;
}



/* ===== 10018a74  FUN_10018a74  size=104 ===== */

void __fastcall FUN_10018a74(int param_1,int *param_2)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  char local_20;
  undefined7 uStack_1f;
  undefined1 local_18;
  undefined7 uStack_17;
  
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_10011396(&local_20,param_2,&local_30,0x10);
  if (local_20 == -1) {
    *(ulonglong *)(param_1 + 9) = CONCAT44(uStack_24,uStack_28);
    *(ulonglong *)(param_1 + 1) = CONCAT44(uStack_2c,local_30);
  }
  else {
    *(ulonglong *)(param_1 + 0x10) = CONCAT71(uStack_17,local_18);
    *(ulonglong *)(param_1 + 9) = CONCAT17(local_18,uStack_1f);
    *(char *)(param_1 + 8) = local_20;
  }
  *(bool *)param_1 = local_20 != -1;
  return;
}



/* ===== 10018adc  FUN_10018adc  size=16 ===== */

void __fastcall FUN_10018adc(int *param_1)

{
  if (*param_1 == 2) {
    return;
  }
  FUN_10018b00((char *)param_1);
  return;
}



/* ===== 10018aec  FUN_10018aec  size=20 ===== */

void __fastcall FUN_10018aec(int param_1)

{
  if (*(int *)(param_1 + 8) == 2) {
    return;
  }
  FUN_10018b00((char *)(param_1 + 8));
  return;
}



/* ===== 10018b00  FUN_10018b00  size=64 ===== */

void __fastcall FUN_10018b00(char *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 == '\0') {
    iVar1 = *(int *)(param_1 + 8);
    piVar2 = *(int **)(param_1 + 4);
    FUN_10018b40(piVar2,iVar1);
    if (iVar1 != 0) {
      FUN_1000960b(piVar2,8);
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_1000960b(*(LPVOID *)(param_1 + 0xc),8);
    }
  }
  return;
}



/* ===== 10018b40  FUN_10018b40  size=30 ===== */

void __fastcall FUN_10018b40(int *param_1,int param_2)

{
  bool bVar1;
  
  while (bVar1 = param_2 != 0, param_2 = param_2 + -1, bVar1) {
    FUN_100141a0(param_1);
    param_1 = param_1 + 10;
  }
  return;
}



/* ===== 10018b5e  FUN_10018b5e  size=295 ===== */

uint * __fastcall FUN_10018b5e(uint *param_1,uint param_2)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined **ppuVar7;
  uint *local_30;
  uint *local_2c;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  
  if (param_1[7] < param_1[1] || param_1[7] - param_1[1] < (uint)(param_1[6] < *param_1)) {
    puVar6 = param_1;
    for (uVar3 = 2; param_2 != uVar3; uVar3 = uVar3 + 1) {
      if (puVar6[7] <= puVar6[0xd] && (uint)(puVar6[0xc] < puVar6[6]) <= puVar6[0xd] - puVar6[7]) {
LAB_10018bb0:
        uVar3 = 0x1f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> uVar3 == 0; uVar3 = uVar3 - 1) {
          }
        }
        puVar6 = (uint *)0x0;
        FUN_10018d7d(param_1,param_2,(uint *)0x0,(uVar3 ^ 0x1f) * 2 ^ 0x3e);
        return puVar6;
      }
      puVar6 = puVar6 + 6;
    }
    uVar3 = param_2 >> 1;
    FUN_10011ba0((int *)&local_30,(int)param_1,uVar3,uVar3,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d838);
    puVar2 = local_2c;
    local_14 = local_30;
    FUN_10011ba0((int *)&local_30,(int)(param_1 + param_2 * 6 + uVar3 * -6),uVar3,uVar3,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d848);
    local_1c = puVar2;
    puVar6 = local_30 + uVar3 * 6 + -6;
    local_18 = local_2c;
    puVar4 = (uint *)(uVar3 - 1);
    puVar5 = local_14;
    local_20 = puVar4;
    for (; puVar4 != (uint *)0xffffffff; puVar4 = (uint *)((int)puVar4 + -1)) {
      if (puVar2 == (uint *)0x0) {
        ppuVar7 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d858;
        puVar4 = local_1c;
        puVar6 = local_1c;
LAB_10018c7d:
        FUN_100026ca(puVar4,puVar6,ppuVar7);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      local_14 = (uint *)((int)puVar2 + -1);
      if (local_18 <= local_20) {
        ppuVar7 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d868;
        puVar6 = local_18;
        goto LAB_10018c7d;
      }
      FUN_10004c3d((int)puVar5,(int)puVar6,6);
      puVar6 = puVar6 + -6;
      puVar5 = puVar5 + 6;
      puVar2 = local_14;
    }
  }
  else {
    puVar6 = param_1;
    for (uVar3 = 2; puVar2 = puVar6 + 6, param_2 != uVar3; uVar3 = uVar3 + 1) {
      if (puVar6[0xd] < puVar6[7] || puVar6[0xd] - puVar6[7] < (uint)(puVar6[0xc] < *puVar2))
      goto LAB_10018bb0;
      puVar6 = puVar2;
    }
  }
  return puVar2;
}



/* ===== 10018c85  FUN_10018c85  size=16 ===== */

undefined4 __fastcall FUN_10018c85(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x28;
  FUN_10010a45(param_1,&DAT_00000008,0x28);
  return uVar1;
}



/* ===== 10018c95  FUN_10018c95  size=99 ===== */

uint __fastcall
FUN_10018c95(uint *param_1,undefined4 *param_2,undefined1 *param_3,uint param_4,uint param_5,
            uint param_6,uint param_7)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (param_5 - param_7) - (uint)(param_4 < param_6);
  if (param_5 < param_7 || param_5 - param_7 < (uint)(param_4 < param_6)) {
    uVar1 = param_1[2];
    uVar2 = *param_2;
    if (uVar1 == *param_1) {
      FUN_10010655(param_1);
    }
    uVar3 = param_1[1];
    iVar4 = uVar1 * 0x18;
    *(uint *)(uVar3 + iVar4) = param_4;
    *(uint *)(uVar3 + 4 + iVar4) = param_5;
    *(uint *)(uVar3 + 0xc + iVar4) = param_7;
    *(uint *)(uVar3 + 8 + iVar4) = param_6;
    *(undefined4 *)(uVar3 + 0x10 + iVar4) = uVar2;
    param_1[2] = uVar1 + 1;
    *param_3 = 1;
  }
  return uVar3;
}



/* ===== 10018cf8  FUN_10018cf8  size=133 ===== */

void __fastcall FUN_10018cf8(uint *param_1,uint *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar3 = *param_2;
  uVar4 = param_2[1];
  if (uVar4 < param_2[-5] || uVar4 - param_2[-5] < (uint)(uVar3 < param_2[-6])) {
    uVar1 = *(undefined8 *)(param_2 + 2);
    uVar2 = *(undefined8 *)(param_2 + 4);
    do {
      puVar5 = param_2;
      param_2 = puVar5 + -6;
      *(undefined8 *)(puVar5 + 4) = *(undefined8 *)(puVar5 + -2);
      *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -4);
      *(undefined8 *)puVar5 = *(undefined8 *)param_2;
      if (param_2 == param_1) break;
    } while (uVar4 < puVar5[-0xb] || uVar4 - puVar5[-0xb] < (uint)(uVar3 < puVar5[-0xc]));
    *param_2 = uVar3;
    puVar5[-5] = uVar4;
    *(undefined8 *)(puVar5 + -4) = uVar1;
    *(undefined8 *)(puVar5 + -2) = uVar2;
  }
  return;
}



/* ===== 10018d7d  FUN_10018d7d  size=1767 ===== */

void __fastcall FUN_10018d7d(uint *param_1,uint param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  undefined8 *puVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  bool bVar18;
  undefined **ppuVar19;
  int local_54;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  uint *local_1c;
  uint *local_18;
  uint uVar8;
  
  local_30 = param_1;
  do {
    while( true ) {
      puVar17 = local_30;
      if (param_2 < 0x21) {
        FUN_10019464(local_30,param_2);
        return;
      }
      if (param_4 == 0) {
        FUN_100196f9((undefined8 *)local_30,param_2);
        return;
      }
      uVar16 = param_2 >> 3;
      puVar14 = local_30 + uVar16 * 0x2a;
      puVar10 = local_30 + uVar16 * 0x18;
      local_24 = param_2;
      local_20 = param_4;
      local_1c = param_3;
      if (param_2 < 0x40) {
        local_28 = puVar10[1];
        local_2c = (uint *)*puVar10;
        uVar16 = local_30[1];
        bVar18 = uVar16 < local_28 || uVar16 - local_28 < (uint)((uint *)*local_30 < local_2c);
        local_34 = (uint *)*puVar14;
        local_18 = (uint *)CONCAT31(local_18._1_3_,bVar18);
        uVar12 = puVar14[1];
        if ((local_28 < uVar12 || local_28 - uVar12 < (uint)(local_2c < local_34)) != bVar18) {
          puVar10 = puVar14;
        }
        if ((uVar16 < uVar12 || uVar16 - uVar12 < (uint)((uint *)*local_30 < local_34)) != bVar18) {
          puVar10 = local_30;
        }
      }
      else {
        puVar10 = FUN_10019800(local_30,puVar10,puVar14,uVar16);
      }
      uVar16 = local_24;
      iVar11 = (int)puVar10 - (int)puVar17;
      param_4 = local_20 + -1;
      if ((local_1c == (uint *)0x0) ||
         (puVar10 = (uint *)((int)puVar17 + iVar11 + 4),
         local_1c[1] < *puVar10 ||
         local_1c[1] - *puVar10 < (uint)(*local_1c < *(uint *)((int)puVar17 + iVar11)))) break;
      local_40 = *(undefined8 *)(puVar17 + 4);
      puVar13 = (undefined8 *)(iVar11 + (int)puVar17);
      local_50 = *(undefined8 *)puVar17;
      local_48 = *(undefined8 *)(puVar17 + 2);
      uVar2 = puVar13[2];
      uVar3 = puVar13[1];
      *(undefined8 *)puVar17 = *puVar13;
      *(undefined8 *)(puVar17 + 2) = uVar3;
      *(undefined8 *)(puVar17 + 4) = uVar2;
      puVar13[2] = local_40;
      puVar13[1] = local_48;
      *puVar13 = local_50;
      FUN_10011ba0((int *)&local_50,(int)puVar17,local_24,1,
                   &PTR_s_C__Users_cid63__rustup_toolchain_1004d7e8);
      if (local_50._4_4_ == 0) {
LAB_10019448:
        ppuVar19 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d7f8;
LAB_1001945c:
        FUN_100026ca(0,0,ppuVar19);
LAB_10019462:
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      if (local_48._4_4_ == 0) {
        uVar12 = 0;
      }
      else {
        local_54 = 0;
        local_2c = (uint *)local_50;
        local_34 = (uint *)*(uint *)local_48;
        uVar2 = *(undefined8 *)((uint *)local_48 + 4);
        local_28 = ((uint *)local_48)[1];
        uVar3 = *(undefined8 *)((uint *)local_48 + 2);
        iVar11 = local_48._4_4_ * 0x18;
        local_1c = (uint *)local_48 + local_48._4_4_ * 6;
        puVar10 = (uint *)local_48;
        puVar17 = (uint *)local_48;
        while( true ) {
          puVar14 = puVar17 + 6;
          iVar11 = iVar11 + -0x18;
          if (local_1c <= puVar14) break;
          local_18 = (uint *)*(uint *)local_50;
          uVar16 = ((uint *)local_50)[1];
          uVar4 = *(undefined8 *)((uint *)local_48 + local_54 * 6);
          uVar5 = *(undefined8 *)((uint *)local_48 + local_54 * 6 + 2);
          puVar1 = (uint *)*puVar14;
          uVar12 = puVar17[7];
          uVar6 = puVar17[7];
          *(undefined8 *)(puVar17 + 4) = *(undefined8 *)((uint *)local_48 + local_54 * 6 + 4);
          *(undefined8 *)(puVar17 + 2) = uVar5;
          *(undefined8 *)puVar17 = uVar4;
          puVar10 = puVar10 + 6;
          *(undefined8 *)((uint *)local_48 + local_54 * 6 + 4) = *(undefined8 *)(puVar17 + 10);
          uVar4 = *(undefined8 *)puVar14;
          *(undefined8 *)((uint *)local_48 + local_54 * 6 + 2) = *(undefined8 *)(puVar17 + 8);
          *(undefined8 *)((uint *)local_48 + local_54 * 6) = uVar4;
          puVar17 = puVar14;
          local_54 = (local_54 + 1) -
                     (uint)(uVar16 < uVar12 || uVar16 - uVar6 < (uint)(local_18 < puVar1));
        }
        for (; iVar11 != 0; iVar11 = iVar11 + -0x18) {
          uVar12 = *(uint *)local_50;
          uVar4 = *(undefined8 *)((uint *)local_48 + local_54 * 6 + 4);
          uVar5 = *(undefined8 *)((uint *)local_48 + local_54 * 6 + 2);
          uVar16 = puVar10[6];
          uVar6 = ((uint *)local_50)[1];
          uVar8 = puVar10[7];
          uVar7 = puVar10[7];
          *(undefined8 *)puVar10 = *(undefined8 *)((uint *)local_48 + local_54 * 6);
          *(undefined8 *)(puVar10 + 2) = uVar5;
          *(undefined8 *)(puVar10 + 4) = uVar4;
          *(undefined8 *)((uint *)local_48 + local_54 * 6 + 4) = *(undefined8 *)(puVar10 + 10);
          uVar4 = *(undefined8 *)(puVar10 + 6);
          *(undefined8 *)((uint *)local_48 + local_54 * 6 + 2) = *(undefined8 *)(puVar10 + 8);
          *(undefined8 *)((uint *)local_48 + local_54 * 6) = uVar4;
          puVar10 = puVar10 + 6;
          local_54 = (local_54 + 1) -
                     (uint)(uVar6 < uVar8 || uVar6 - uVar7 < (uint)(uVar12 < uVar16));
        }
        puVar17 = (uint *)*(uint *)local_50;
        uVar16 = ((uint *)local_50)[1];
        uVar4 = *(undefined8 *)((uint *)local_48 + local_54 * 6);
        uVar5 = *(undefined8 *)((uint *)local_48 + local_54 * 6 + 2);
        *(undefined8 *)(puVar10 + 4) = *(undefined8 *)((uint *)local_48 + local_54 * 6 + 4);
        *(undefined8 *)(puVar10 + 2) = uVar5;
        *(undefined8 *)puVar10 = uVar4;
        ((uint *)local_48)[local_54 * 6 + 1] = local_28;
        uVar12 = (local_54 + 1) -
                 (uint)(uVar16 < local_28 || uVar16 - local_28 < (uint)(puVar17 < local_34));
        ((uint *)local_48)[local_54 * 6] = (uint)local_34;
        *(undefined8 *)((uint *)local_48 + local_54 * 6 + 2) = uVar3;
        *(undefined8 *)((uint *)local_48 + local_54 * 6 + 4) = uVar2;
        uVar16 = local_24;
        puVar17 = local_30;
        local_50 = uVar3;
        local_48 = uVar2;
        local_20 = param_4;
      }
      if (uVar16 <= uVar12) goto LAB_10019462;
      local_40 = *(undefined8 *)(puVar17 + 4);
      local_30 = puVar17 + uVar12 * 6 + 6;
      param_2 = uVar16 + ~uVar12;
      param_3 = (uint *)0x0;
      local_50 = *(undefined8 *)puVar17;
      local_48 = *(undefined8 *)(puVar17 + 2);
      uVar2 = *(undefined8 *)(local_30 + -2);
      uVar3 = *(undefined8 *)(local_30 + -4);
      *(undefined8 *)puVar17 = *(undefined8 *)(local_30 + -6);
      *(undefined8 *)(puVar17 + 2) = uVar3;
      *(undefined8 *)(puVar17 + 4) = uVar2;
      *(undefined8 *)(local_30 + -2) = local_40;
      *(undefined8 *)(local_30 + -4) = local_48;
      *(undefined8 *)(local_30 + -6) = local_50;
    }
    local_40 = *(undefined8 *)(puVar17 + 4);
    local_50 = *(undefined8 *)puVar17;
    local_48 = *(undefined8 *)(puVar17 + 2);
    uVar2 = *(undefined8 *)((int)puVar17 + iVar11 + 0x10);
    uVar3 = *(undefined8 *)((int)puVar17 + iVar11 + 8);
    *(undefined8 *)puVar17 = *(undefined8 *)((int)puVar17 + iVar11);
    *(undefined8 *)(puVar17 + 2) = uVar3;
    *(undefined8 *)(puVar17 + 4) = uVar2;
    *(undefined8 *)((int)puVar17 + iVar11 + 0x10) = local_40;
    *(undefined8 *)((int)puVar17 + iVar11 + 8) = local_48;
    *(undefined8 *)((int)puVar17 + iVar11) = local_50;
    FUN_10011ba0((int *)&local_50,(int)puVar17,local_24,1,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d7e8);
    if (local_50._4_4_ == 0) goto LAB_10019448;
    if (local_48._4_4_ == 0) {
      uVar12 = 0;
    }
    else {
      local_34 = (uint *)*(uint *)local_48;
      uVar2 = *(undefined8 *)((uint *)local_48 + 4);
      local_18 = (uint *)local_48;
      local_28 = ((uint *)local_48)[1];
      uVar3 = *(undefined8 *)((uint *)local_48 + 2);
      iVar15 = local_48._4_4_ * 0x18;
      local_2c = (uint *)local_48 + local_48._4_4_ * 6;
      iVar11 = 0;
      puVar10 = (uint *)local_48;
      puVar17 = (uint *)local_48;
      while( true ) {
        puVar14 = puVar17 + 6;
        iVar15 = iVar15 + -0x18;
        if (local_2c <= puVar14) break;
        uVar12 = *puVar14;
        uVar16 = *(uint *)local_50;
        uVar6 = puVar17[7];
        uVar7 = ((uint *)local_50)[1];
        uVar8 = ((uint *)local_50)[1];
        uVar4 = *(undefined8 *)((uint *)local_48 + iVar11 * 6);
        uVar5 = *(undefined8 *)((uint *)local_48 + iVar11 * 6 + 2);
        *(undefined8 *)(puVar17 + 4) = *(undefined8 *)((uint *)local_48 + iVar11 * 6 + 4);
        *(undefined8 *)(puVar17 + 2) = uVar5;
        *(undefined8 *)puVar17 = uVar4;
        puVar10 = puVar10 + 6;
        *(undefined8 *)((uint *)local_48 + iVar11 * 6 + 4) = *(undefined8 *)(puVar17 + 10);
        uVar4 = *(undefined8 *)puVar14;
        *(undefined8 *)((uint *)local_48 + iVar11 * 6 + 2) = *(undefined8 *)(puVar17 + 8);
        *(undefined8 *)((uint *)local_48 + iVar11 * 6) = uVar4;
        iVar11 = iVar11 + (uint)(uVar6 < uVar7 || uVar6 - uVar8 < (uint)(uVar12 < uVar16));
        puVar17 = puVar14;
      }
      for (; iVar15 != 0; iVar15 = iVar15 + -0x18) {
        uVar12 = puVar10[6];
        uVar4 = *(undefined8 *)((uint *)local_48 + iVar11 * 6 + 4);
        uVar5 = *(undefined8 *)((uint *)local_48 + iVar11 * 6 + 2);
        uVar16 = *(uint *)local_50;
        uVar6 = puVar10[7];
        uVar8 = ((uint *)local_50)[1];
        uVar7 = ((uint *)local_50)[1];
        *(undefined8 *)puVar10 = *(undefined8 *)((uint *)local_48 + iVar11 * 6);
        *(undefined8 *)(puVar10 + 2) = uVar5;
        *(undefined8 *)(puVar10 + 4) = uVar4;
        *(undefined8 *)((uint *)local_48 + iVar11 * 6 + 4) = *(undefined8 *)(puVar10 + 10);
        uVar4 = *(undefined8 *)(puVar10 + 6);
        *(undefined8 *)((uint *)local_48 + iVar11 * 6 + 2) = *(undefined8 *)(puVar10 + 8);
        *(undefined8 *)((uint *)local_48 + iVar11 * 6) = uVar4;
        iVar11 = iVar11 + (uint)(uVar6 < uVar8 || uVar6 - uVar7 < (uint)(uVar12 < uVar16));
        puVar10 = puVar10 + 6;
      }
      uVar4 = *(undefined8 *)((uint *)local_48 + iVar11 * 6);
      uVar5 = *(undefined8 *)((uint *)local_48 + iVar11 * 6 + 2);
      puVar17 = (uint *)*(uint *)local_50;
      uVar16 = ((uint *)local_50)[1];
      uVar12 = ((uint *)local_50)[1];
      *(undefined8 *)(puVar10 + 4) = *(undefined8 *)((uint *)local_48 + iVar11 * 6 + 4);
      *(undefined8 *)(puVar10 + 2) = uVar5;
      *(undefined8 *)puVar10 = uVar4;
      ((uint *)local_48)[iVar11 * 6 + 1] = local_28;
      ((uint *)local_48)[iVar11 * 6] = (uint)local_34;
      uVar12 = iVar11 + (uint)(local_28 < uVar16 || local_28 - uVar12 < (uint)(local_34 < puVar17));
      *(undefined8 *)((uint *)local_48 + iVar11 * 6 + 2) = uVar3;
      *(undefined8 *)((uint *)local_48 + iVar11 * 6 + 4) = uVar2;
      uVar16 = local_24;
      puVar17 = local_30;
      local_50 = uVar3;
      local_48 = uVar2;
    }
    local_20 = param_4;
    if (uVar16 <= uVar12) goto LAB_10019462;
    local_40 = *(undefined8 *)(puVar17 + 4);
    local_50 = *(undefined8 *)puVar17;
    local_48 = *(undefined8 *)(puVar17 + 2);
    uVar2 = *(undefined8 *)(puVar17 + uVar12 * 6 + 4);
    uVar3 = *(undefined8 *)(puVar17 + uVar12 * 6 + 2);
    *(undefined8 *)puVar17 = *(undefined8 *)(puVar17 + uVar12 * 6);
    *(undefined8 *)(puVar17 + 2) = uVar3;
    *(undefined8 *)(puVar17 + 4) = uVar2;
    *(undefined8 *)(puVar17 + uVar12 * 6 + 4) = local_40;
    *(undefined8 *)(puVar17 + uVar12 * 6 + 2) = local_48;
    *(undefined8 *)(puVar17 + uVar12 * 6) = local_50;
    FUN_10011ba0((int *)&local_50,(int)puVar17,uVar16,uVar12,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d808);
    puVar17 = (uint *)local_50;
    uVar16 = local_50._4_4_;
    FUN_10011ba0((int *)&local_50,(int)(uint *)local_48,local_48._4_4_,1,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d818);
    param_4 = local_20;
    if (local_50._4_4_ == 0) {
      ppuVar19 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d828;
      goto LAB_1001945c;
    }
    param_3 = (uint *)local_50;
    local_24 = local_48._4_4_;
    local_30 = (uint *)local_48;
    FUN_10018d7d(puVar17,uVar16,local_1c,local_20);
    param_2 = local_24;
  } while( true );
}



/* ===== 10019464  FUN_10019464  size=661 ===== */

void __fastcall FUN_10019464(uint *param_1,uint param_2)

{
  undefined8 uVar1;
  uint *puVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *extraout_EDX;
  uint *puVar8;
  uint **ppuVar9;
  uint **ppuVar10;
  uint *puVar11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  uint **local_4d0;
  uint **local_4cc;
  uint **local_4c8;
  uint **local_4c4;
  int *local_4b8;
  uint *local_4b0 [2];
  int local_4a8 [3];
  int *local_49c;
  undefined8 local_498;
  undefined8 local_490 [144];
  
  if (1 < param_2) {
    local_4b8 = (int *)(param_2 >> 1);
    local_4d0 = (uint **)(&local_498 + (int)local_4b8 * 3);
    puVar8 = param_1 + (int)local_4b8 * 6;
    if (param_2 < 8) {
      local_490[0] = *(undefined8 *)(param_1 + 2);
      local_490[1] = *(undefined8 *)(param_1 + 4);
      local_498 = *(undefined8 *)param_1;
      piVar4 = (int *)0x1;
      uVar16 = *(undefined8 *)puVar8;
      local_490[(int)local_4b8 * 3 + 1] = *(undefined8 *)(puVar8 + 4);
      uVar1 = *(undefined8 *)(puVar8 + 2);
      *(undefined8 *)local_4d0 = uVar16;
      local_490[(int)local_4b8 * 3] = uVar1;
    }
    else {
      FUN_100198bf(param_1,&local_498);
      FUN_100198bf(puVar8,(undefined8 *)local_4d0);
      piVar4 = (int *)&DAT_00000004;
    }
    piVar7 = local_4a8;
    local_4a8[0] = 0;
    local_4a8[1] = 2;
    local_4a8[2] = 0;
    local_4b0[1] = param_1 + (int)piVar4 * 6;
    local_4b0[0] = (uint *)(&local_498 + (int)piVar4 * 3);
    local_49c = local_4b8;
    while( true ) {
      uVar16 = FUN_1001215e(local_4a8,(int)piVar7);
      iVar5 = (int)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 != 1) break;
      piVar6 = (int *)(param_2 - (int)local_4b8);
      if (iVar5 == 0) {
        piVar6 = local_4b8;
      }
      puVar8 = local_4b0[1] + iVar5 * 6;
      puVar11 = local_4b0[0] + iVar5 * 6;
      piVar7 = piVar6;
      for (piVar12 = piVar4; piVar12 < piVar6; piVar12 = (int *)((int)piVar12 + 1)) {
        uVar16 = *(undefined8 *)puVar8;
        uVar1 = *(undefined8 *)(puVar8 + 2);
        *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(puVar8 + 4);
        *(undefined8 *)(puVar11 + 2) = uVar1;
        *(undefined8 *)puVar11 = uVar16;
        FUN_10018cf8((uint *)(&local_498 + iVar5 * 3),puVar11);
        puVar8 = puVar8 + 6;
        puVar11 = puVar11 + 6;
        piVar7 = extraout_EDX;
      }
    }
    local_4cc = (uint **)&local_498;
    local_4c4 = local_4b0 + (int)local_4b8 * 6;
    local_4c8 = local_4b0 + param_2 * 6;
    puVar8 = param_1 + param_2 * 6 + -6;
    while (bVar13 = local_4b8 != (int *)0x0, local_4b8 = (int *)((int)local_4b8 + -1), bVar13) {
      puVar11 = local_4d0[1];
      bVar14 = puVar11 < local_4cc[1];
      bVar13 = (uint)((int)puVar11 - (int)local_4cc[1]) < (uint)(*local_4d0 < *local_4cc);
      ppuVar9 = local_4d0;
      ppuVar10 = local_4cc;
      if (bVar14 || bVar13) {
        ppuVar9 = local_4d0 + 6;
        ppuVar10 = local_4d0;
      }
      puVar11 = *local_4c8;
      uVar16 = *(undefined8 *)ppuVar10;
      uVar1 = *(undefined8 *)(ppuVar10 + 4);
      if (!bVar14 && !bVar13) {
        local_4cc = local_4cc + 6;
      }
      puVar2 = local_4c8[1];
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(ppuVar10 + 2);
      *(undefined8 *)(param_1 + 4) = uVar1;
      *(undefined8 *)param_1 = uVar16;
      bVar14 = puVar2 < local_4c4[1];
      bVar13 = (uint)((int)puVar2 - (int)local_4c4[1]) < (uint)(puVar11 < *local_4c4);
      bVar15 = bVar14 || bVar13;
      ppuVar10 = local_4c8;
      if (bVar14 || bVar13) {
        ppuVar10 = local_4c4;
      }
      uVar16 = *(undefined8 *)ppuVar10;
      uVar1 = *(undefined8 *)(ppuVar10 + 2);
      param_1 = param_1 + 6;
      local_4c8 = local_4c8 + (bVar15 - 1) * 6;
      local_4c4 = local_4c4 + (uint)bVar15 * -6;
      *(undefined8 *)(puVar8 + 4) = *(undefined8 *)(ppuVar10 + 4);
      *(undefined8 *)(puVar8 + 2) = uVar1;
      *(undefined8 *)puVar8 = uVar16;
      puVar8 = puVar8 + -6;
      local_4d0 = ppuVar9;
    }
    if ((param_2 & 1) != 0) {
      bVar13 = local_4cc < local_4c4 + 6;
      ppuVar10 = local_4d0;
      if (bVar13) {
        ppuVar10 = local_4cc;
      }
      uVar16 = *(undefined8 *)ppuVar10;
      uVar1 = *(undefined8 *)(ppuVar10 + 2);
      if (bVar13) {
        local_4cc = local_4cc + 6;
      }
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(ppuVar10 + 4);
      *(undefined8 *)(param_1 + 2) = uVar1;
      *(undefined8 *)param_1 = uVar16;
      if (!bVar13) {
        local_4d0 = local_4d0 + 6;
      }
    }
    if ((local_4c8 + 6 != local_4d0) || (local_4c4 + 6 != local_4cc)) {
      FUN_100044a5();
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  return;
}



/* ===== 100196f9  FUN_100196f9  size=263 ===== */

void __fastcall FUN_100196f9(undefined8 *param_1,uint param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar9 = (param_2 >> 1) + param_2;
  do {
    if (uVar9 == 0) {
      return;
    }
    uVar9 = uVar9 - 1;
    uVar8 = uVar9 - param_2;
    uVar12 = param_2;
    if (uVar9 < param_2) {
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      uVar4 = *param_1;
      uVar5 = param_1[uVar9 * 3];
      uVar6 = param_1[uVar9 * 3 + 1];
      param_1[2] = param_1[uVar9 * 3 + 2];
      *param_1 = uVar5;
      param_1[1] = uVar6;
      param_1[uVar9 * 3 + 2] = uVar3;
      param_1[uVar9 * 3] = uVar4;
      param_1[uVar9 * 3 + 1] = uVar2;
      uVar8 = 0;
      uVar12 = uVar9;
    }
    while( true ) {
      uVar11 = uVar8 * 2 + 1;
      if (uVar12 <= uVar11) break;
      uVar10 = uVar8 * 2 + 2;
      if (uVar10 < uVar12) {
        uVar7 = *(uint *)((int)param_1 + uVar11 * 0x18 + 4);
        puVar1 = (uint *)((int)param_1 + uVar10 * 0x18 + 4);
        uVar11 = uVar11 + (uVar7 < *puVar1 ||
                          uVar7 - *puVar1 <
                          (uint)(*(uint *)(param_1 + uVar11 * 3) < *(uint *)(param_1 + uVar10 * 3)))
        ;
      }
      uVar10 = *(uint *)((int)param_1 + uVar8 * 0x18 + 4);
      puVar1 = (uint *)((int)param_1 + uVar11 * 0x18 + 4);
      if (*puVar1 <= uVar10 &&
          (uint)(*(uint *)(param_1 + uVar8 * 3) < *(uint *)(param_1 + uVar11 * 3)) <=
          uVar10 - *puVar1) break;
      FUN_10004c3d((int)(param_1 + uVar8 * 3),(int)(param_1 + uVar11 * 3),6);
      uVar8 = uVar11;
    }
  } while( true );
}



/* ===== 10019800  FUN_10019800  size=191 ===== */

uint * __fastcall FUN_10019800(uint *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (7 < param_4) {
    uVar3 = param_4 >> 3;
    param_1 = FUN_10019800(param_1,param_1 + uVar3 * 0x18,param_1 + uVar3 * 0x2a,uVar3);
    param_2 = FUN_10019800(param_2,param_2 + uVar3 * 0x18,param_2 + uVar3 * 0x2a,uVar3);
    param_3 = FUN_10019800(param_3,param_3 + uVar3 * 0x18,param_3 + uVar3 * 0x2a,uVar3);
  }
  uVar3 = param_1[1];
  uVar1 = param_2[1];
  bVar4 = uVar3 < uVar1 || uVar3 - uVar1 < (uint)(*param_1 < *param_2);
  uVar2 = param_3[1];
  if ((uVar1 < uVar2 || uVar1 - uVar2 < (uint)(*param_2 < *param_3)) != bVar4) {
    param_2 = param_3;
  }
  if ((uVar3 < uVar2 || uVar3 - uVar2 < (uint)(*param_1 < *param_3)) != bVar4) {
    param_2 = param_1;
  }
  return param_2;
}



/* ===== 100198bf  FUN_100198bf  size=276 ===== */

void __fastcall FUN_100198bf(uint *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  bool bVar14;
  uint uVar5;
  
  uVar2 = param_1[7];
  bVar14 = uVar2 < param_1[1];
  bVar6 = uVar2 - param_1[1] < (uint)(param_1[6] < *param_1);
  uVar11 = (uint)(bVar14 || bVar6);
  uVar2 = (uint)(!bVar14 && !bVar6);
  puVar13 = param_1 + 0x12;
  puVar9 = param_1 + 0xc;
  if (param_1[0x13] < param_1[0xd] ||
      param_1[0x13] - param_1[0xd] < (uint)(param_1[0x12] < param_1[0xc])) {
    puVar13 = param_1 + 0xc;
    puVar9 = param_1 + 0x12;
  }
  bVar14 = puVar13[1] < param_1[uVar2 * 6 + 1];
  bVar6 = puVar13[1] - param_1[uVar2 * 6 + 1] < (uint)(*puVar13 < param_1[uVar2 * 6]);
  puVar10 = param_1 + uVar2 * 6;
  puVar12 = puVar10;
  if (bVar14 || bVar6) {
    puVar12 = puVar9;
  }
  puVar8 = puVar9;
  puVar7 = param_1 + uVar11 * 6;
  if (puVar9[1] < param_1[uVar11 * 6 + 1] ||
      puVar9[1] - param_1[uVar11 * 6 + 1] < (uint)(*puVar9 < param_1[uVar11 * 6])) {
    puVar8 = puVar10;
    puVar7 = puVar9;
    puVar12 = param_1 + uVar11 * 6;
  }
  if (!bVar14 && !bVar6) {
    puVar10 = puVar13;
  }
  if (bVar14 || bVar6) {
    puVar8 = puVar13;
  }
  uVar11 = *puVar8;
  uVar2 = *puVar12;
  uVar3 = puVar8[1];
  uVar4 = puVar12[1];
  uVar5 = puVar12[1];
  param_2[2] = *(undefined8 *)(puVar7 + 4);
  uVar1 = *(undefined8 *)puVar7;
  puVar9 = puVar8;
  if (uVar3 < uVar4 || uVar3 - uVar5 < (uint)(uVar11 < uVar2)) {
    puVar9 = puVar12;
    puVar12 = puVar8;
  }
  param_2[1] = *(undefined8 *)(puVar7 + 2);
  *param_2 = uVar1;
  param_2[5] = *(undefined8 *)(puVar12 + 4);
  uVar1 = *(undefined8 *)puVar12;
  param_2[4] = *(undefined8 *)(puVar12 + 2);
  param_2[3] = uVar1;
  param_2[8] = *(undefined8 *)(puVar9 + 4);
  uVar1 = *(undefined8 *)puVar9;
  param_2[7] = *(undefined8 *)(puVar9 + 2);
  param_2[6] = uVar1;
  uVar1 = *(undefined8 *)(puVar10 + 2);
  param_2[9] = *(undefined8 *)puVar10;
  param_2[10] = uVar1;
  param_2[0xb] = *(undefined8 *)(puVar10 + 4);
  return;
}



/* ===== 100199d3  FUN_100199d3  size=115 ===== */

void __fastcall FUN_100199d3(undefined4 *param_1,char *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if (*param_2 == -2) {
    FUN_10019bcf(-2);
    uVar1 = *param_3;
    *(undefined8 *)(param_2 + 8) = param_3[1];
    *(undefined8 *)param_2 = uVar1;
    *param_1 = param_2;
    *(undefined1 *)(param_1 + 2) = 0xfe;
  }
  else {
    uVar1 = *param_3;
    uVar2 = param_3[1];
    *param_1 = param_2;
    local_18 = (undefined4)uVar2;
    uStack_14 = (undefined4)((ulonglong)uVar2 >> 0x20);
    local_20 = (undefined4)uVar1;
    uStack_1c = (undefined4)((ulonglong)uVar1 >> 0x20);
    *(ulonglong *)(param_1 + 1) = CONCAT44(local_20,uStack_24);
    *(ulonglong *)(param_1 + 3) = CONCAT44(local_18,uStack_1c);
    param_1[5] = uStack_14;
  }
  return;
}



/* ===== 10019a46  FUN_10019a46  size=52 ===== */

void __fastcall FUN_10019a46(char param_1,LPVOID param_2)

{
  if (param_2 != (LPVOID)0x0 && param_1 == -1) {
    FUN_1000eb19((undefined4 *)((int)param_2 + 0x140));
    FUN_10019a7a((int)param_2);
    FUN_1000960b(param_2,0x10);
  }
  return;
}



/* ===== 10019a7a  FUN_10019a7a  size=29 ===== */

void __fastcall FUN_10019a7a(int param_1)

{
  FUN_10019a97(*(int **)(param_1 + 0x128));
  FUN_10019aa7((int *)(param_1 + 0x10));
  return;
}



/* ===== 10019a97  FUN_10019a97  size=16 ===== */

void __fastcall FUN_10019a97(int *param_1)

{
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_10019ac0(param_1);
    return;
  }
  return;
}



/* ===== 10019aa7  FUN_10019aa7  size=25 ===== */

void __fastcall FUN_10019aa7(int *param_1)

{
  if (*param_1 == -2 && param_1[1] == -1) {
    return;
  }
  FUN_1001097f((int)param_1);
  return;
}



/* ===== 10019ac0  FUN_10019ac0  size=37 ===== */

void __fastcall FUN_10019ac0(LPVOID param_1)

{
  int *piVar1;
  
  FUN_10019ae5((int *)((int)param_1 + 8));
  if (param_1 != (LPVOID)0xffffffff) {
    LOCK();
    piVar1 = (int *)((int)param_1 + 4);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      FUN_1000a8be(param_1);
      return;
    }
  }
  return;
}



/* ===== 10019ae5  FUN_10019ae5  size=112 ===== */

void __fastcall FUN_10019ae5(int *param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  ulonglong uVar6;
  
  pcVar1 = (char *)param_1[1];
  iVar3 = param_1[2];
  pcVar2 = pcVar1;
  while (bVar5 = iVar3 != 0, iVar3 = iVar3 + -1, bVar5) {
    FUN_10004b6b(pcVar2);
    pcVar2 = pcVar2 + 0x68;
  }
  FUN_10001c40(*param_1,pcVar1,8,0x68);
  uVar4 = param_1[3];
  iVar3 = param_1[4];
  param_1[3] = 0;
  if (uVar4 != 0) {
    while (bVar5 = iVar3 != 0, iVar3 = iVar3 + -1, bVar5) {
      uVar4 = *(uint *)(uVar4 + 0x4d8);
    }
    uVar6 = (ulonglong)uVar4;
    do {
      FUN_10019b55((int)(LPVOID)uVar6);
      uVar6 = FUN_10019b7b((LPVOID)uVar6,(int)(uVar6 >> 0x20));
    } while ((int)uVar6 != 0);
  }
  return;
}



/* ===== 10019b55  FUN_10019b55  size=38 ===== */

void __fastcall FUN_10019b55(int param_1)

{
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x4d6);
  pcVar1 = (char *)(param_1 + 0x58);
  while (bVar3 = uVar2 != 0, uVar2 = uVar2 - 1, bVar3) {
    FUN_10004b6b(pcVar1);
    pcVar1 = pcVar1 + 0x68;
  }
  return;
}



/* ===== 10019b7b  FUN_10019b7b  size=84 ===== */

undefined8 __fastcall FUN_10019b7b(LPVOID param_1,int param_2)

{
  int *piVar1;
  uint unaff_EBX;
  int unaff_ESI;
  int iVar2;
  
  iVar2 = *(int *)((int)param_1 + 0x4d0);
  if (iVar2 != 0) {
    unaff_EBX = (uint)*(ushort *)((int)param_1 + 0x4d4);
    unaff_ESI = param_2 + 1;
  }
  FUN_1000960b(param_1,8);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (unaff_EBX < *(ushort *)(iVar2 + 0x4d6)) {
    piVar1 = (int *)(iVar2 + 0x4dc + unaff_EBX * 4);
    do {
      iVar2 = *piVar1;
      unaff_ESI = unaff_ESI + -1;
      piVar1 = (int *)(iVar2 + 0x4d8);
    } while (unaff_ESI != 0);
    unaff_ESI = 0;
  }
  return CONCAT44(unaff_ESI,iVar2);
}



/* ===== 10019bcf  FUN_10019bcf  size=6 ===== */

void __fastcall FUN_10019bcf(char param_1)

{
  LPVOID in_EDX;
  
  if (param_1 == -2) {
    return;
  }
  FUN_10019a46(param_1,in_EDX);
  return;
}



/* ===== 10019bd5  FUN_10019bd5  size=13 ===== */

void __fastcall FUN_10019bd5(char param_1,LPVOID param_2)

{
  FUN_10019a46(param_1,param_2);
  return;
}



/* ===== 10019be2  FUN_10019be2  size=3790 ===== */

void __fastcall FUN_10019be2(byte *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint3 uVar4;
  uint uVar5;
  byte bVar6;
  char cVar11;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined3 uVar12;
  undefined4 uVar10;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *extraout_ECX_04;
  int *extraout_ECX_05;
  int *extraout_ECX_06;
  int *extraout_ECX_07;
  int *extraout_ECX_08;
  int *extraout_ECX_09;
  int *piVar13;
  int *piVar14;
  int iVar15;
  ushort uVar16;
  uint *puVar17;
  int *piVar18;
  uint uVar19;
  undefined8 uVar20;
  int *local_a8;
  int *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_94;
  undefined4 local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int *local_6c;
  uint *local_68;
  int *local_64;
  ushort local_5e;
  byte *local_5c;
  uint local_58;
  uint *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  undefined4 *local_24;
  uint *local_20;
  undefined4 *local_1c;
  int local_18;
  
  local_18 = 0x10019bf6;
  if (param_2[8] == 0) {
    *(undefined2 *)(param_2 + 5) = 0;
    *(undefined1 *)((int)param_2 + 0x16) = 0;
    param_2[2] = 0;
    param_1[0] = 0xff;
    param_1[1] = 0;
  }
  else {
    param_2[4] = param_2[0xb];
    param_2[3] = param_2[10] - param_2[8];
    local_5c = param_1;
    FUN_100142fe((char *)&local_90,(int)(param_2 + 6));
    if ((byte)local_90 == 0xff) {
      if (local_8c != (int *)0x0) {
        *(short *)(param_2 + 5) = (short)local_8c[0x18];
        *(bool *)((int)param_2 + 0x16) = *(char *)((int)local_8c + 0x62) == '\x01';
        local_20 = param_2 + 6;
        uVar20 = FUN_10004c0e(local_8c);
        uVar9 = (uint)((ulonglong)uVar20 >> 0x20);
        param_2[2] = 0;
        FUN_1001abb6(param_2,0,uVar9,&DAT_00000010,0x30);
        local_68 = param_2 + 7;
        local_24 = (undefined4 *)uVar20 + uVar9 * 4;
        local_1c = (undefined4 *)uVar20;
        local_54 = local_68;
LAB_10019cd6:
        if (local_1c != local_24) {
          uVar9 = *local_20;
          local_5e = *(ushort *)((int)local_1c + 10);
          local_6c = (int *)*local_1c;
          piVar8 = (int *)local_1c[1];
          local_58 = (uint)*(ushort *)(local_1c + 2);
          bVar6 = (byte)uVar9;
          uVar4 = CONCAT21((short)((uint)local_1c >> 0x10),bVar6);
          cVar11 = (char)(uVar9 >> 8);
          uVar16 = local_5e;
          local_1c = local_1c + 4;
LAB_10019d21:
          puVar17 = local_68;
          piVar7 = (int *)(uint)uVar16;
          piVar18 = (int *)((int)piVar7 + -1);
          if ((int *)0x2b < piVar18) goto LAB_10019d6e;
          puVar1 = &switchD_10019d4c::switchdataD_1001aab0 + (int)piVar18;
          piVar18 = (int *)(uVar4 & 0xff);
          uVar16 = (ushort)(uVar9 >> 0x10);
          switch(*puVar1 + local_18) {
          case 0x10019d4e:
            FUN_10018768((char *)&local_90,local_68);
            if ((byte)local_90 != 0xff) goto LAB_1001a98d;
            uVar16 = local_90._2_2_;
            goto LAB_10019d21;
          case 0x10019d9a:
            goto switchD_10019d4c_caseD_10019d9a;
          case 0x10019de1:
            goto switchD_10019d4c_caseD_10019de1;
          case 0x10019e28:
            goto switchD_10019d4c_caseD_10019e28;
          case 0x10019e6c:
            FUN_1001133e((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            local_6c = local_8c;
            if ((byte)local_90 == 0xff) goto LAB_10019ee9;
            goto LAB_1001a9af;
          case 0x10019ea1:
            FUN_100188b0((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9d1;
            piVar14 = extraout_ECX_01;
            piVar7 = local_3c;
            if (local_84 != (int *)0x0) goto LAB_1001a9ee;
            local_3c = local_88;
            local_6c = local_88;
            goto LAB_10019ee9;
          case 0x10019eee:
            FUN_100188b0((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9d1;
            piVar14 = extraout_ECX_02;
            piVar7 = local_40;
            if (local_84 != (int *)0x0) goto LAB_1001a9ee;
            local_40 = local_88;
            goto LAB_10019f2a;
          case 0x10019f3b:
            piVar18 = (int *)0xe;
            puVar17 = &local_90;
            FUN_100112db((char *)puVar17,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9d1;
            piVar14 = extraout_ECX_03;
            piVar7 = local_38;
            if (local_84 != (int *)0x0) goto LAB_1001aa53;
            local_38 = local_88;
LAB_1001a678:
            local_94 = 0xe;
            local_54 = (uint *)((uint)local_88 >> 8);
            uVar9 = (uint)local_88 & 0xffff0000;
            local_6c = local_88;
            break;
          case 0x10019f83:
            FUN_100112db((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9d1;
            piVar14 = extraout_ECX_04;
            piVar7 = local_30;
            puVar17 = (uint *)CONCAT31(uVar4,cVar11);
            if (local_84 != (int *)0x0) {
LAB_1001aa53:
              piVar8 = (int *)0x32;
              goto LAB_1001aa55;
            }
            local_30 = local_88;
            local_6c = local_88;
            goto LAB_1001a7f3;
          case 0x10019fd6:
            if (uVar9 >> 0x10 == 2) {
              FUN_10018977(&local_90,bVar6);
            }
            else {
              FUN_10011277((undefined8 *)&local_90,(int *)local_68,cVar11);
            }
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9af;
            local_6c = local_8c;
            uVar9 = (uint)local_8c & 0xffff0000;
            local_54 = (uint *)((uint)local_8c >> 8);
            local_94 = 0xf;
            break;
          case 0x10019ff6:
            FUN_10018842(&local_90,(int *)local_68);
            if (((byte)local_90 & 1) == 0) {
              local_54 = (uint *)0x0;
              local_a4 = local_80;
              local_a8 = local_7c;
              local_9c = local_74;
              local_a0 = local_78;
              local_94 = 6;
              local_6c = (int *)0x6;
              uVar9 = 0;
              goto LAB_1001a895;
            }
            if ((char)local_88 == -1) goto LAB_1001a96e;
            uVar16 = (ushort)((uint)local_88 >> 8) & 0xff;
            local_a8 = local_7c;
            local_a4 = local_80;
            piVar13 = (int *)((uint)local_88 >> 0x10);
            piVar7 = local_84;
            goto LAB_1001aa64;
          case 0x1001a042:
            FUN_100122b2((undefined1 *)&local_90,local_68);
            local_6c = (int *)CONCAT31(uVar4,local_90._1_1_);
            if ((byte)local_90 != 0xff) {
              piVar8 = (int *)(uint)(byte)local_90;
              local_a4 = local_88;
              piVar7 = local_8c;
              goto LAB_1001a9a2;
            }
            local_54 = (uint *)0x0;
            local_94 = 2;
            uVar9 = 0;
            break;
          case 0x1001a07a:
            uVar10 = FUN_100122b2((undefined1 *)&local_90,local_68);
            uVar12 = (undefined3)((uint)uVar10 >> 8);
            piVar8 = (int *)CONCAT31(uVar12,(byte)local_90);
            if ((byte)local_90 == 0xff) {
              local_6c = (int *)CONCAT31(uVar12,local_90._1_1_);
              local_54 = (uint *)0x0;
              goto LAB_1001a1fc;
            }
            goto LAB_1001a9af;
          case 0x1001a0a5:
            FUN_1001110d((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 == 0xff) {
              local_6c = local_8c;
              uVar9 = (uint)local_8c & 0xffff0000;
              local_64 = local_88;
              local_54 = (uint *)((uint)local_8c >> 8);
              local_94 = 0x20;
              goto LAB_1001a88d;
            }
            goto LAB_1001a9af;
          case 0x1001a0e7:
            FUN_10011277((undefined8 *)&local_90,(int *)local_68,cVar11);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9af;
            local_6c = local_8c;
            uVar9 = (uint)local_8c & 0xffff0000;
            local_54 = (uint *)((uint)local_8c >> 8);
            local_94 = 0x1b;
            break;
          case 0x1001a126:
            FUN_10011277((undefined8 *)&local_90,(int *)local_68,cVar11);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9af;
            local_6c = local_8c;
            uVar9 = (uint)local_8c & 0xffff0000;
            local_54 = (uint *)((uint)local_8c >> 8);
            local_94 = 0x1f;
            break;
          case 0x1001a165:
            FUN_100122df((char *)&local_90,local_68);
            piVar13 = local_88;
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9d1;
            piVar14 = extraout_ECX_05;
            piVar7 = local_4c;
            if (local_84 != (int *)0x0) goto LAB_1001aa53;
            FUN_100111d1((char *)&local_90,(int *)puVar17,(uint)local_88);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 == 0xff) {
              local_4c = piVar13;
              local_6c = local_8c;
              uVar9 = (uint)local_8c & 0xffff0000;
              local_64 = local_88;
              local_54 = (uint *)((uint)local_8c >> 8);
              local_94 = 9;
              goto LAB_1001a88d;
            }
            goto LAB_1001a9af;
          case 0x1001a1d4:
            FUN_100126a1((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 == 0xff) {
              local_6c = (int *)(uint)local_90._2_2_;
              local_54 = (uint *)(uint)(local_90._2_2_ >> 8);
LAB_1001a1fc:
              local_94 = 0xe;
              goto LAB_1001a466;
            }
            goto LAB_1001a9af;
          case 0x1001a207:
            FUN_100126a1((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 == 0xff) {
              piVar18 = (int *)(uint)local_90._2_2_;
              goto LAB_1001a423;
            }
            goto LAB_1001a9af;
          case 0x1001a22f:
            if ((cVar11 == '\x04') && (uVar10 = FUN_10018928(local_58,uVar16), (char)uVar10 != '\0')
               ) {
              cVar11 = '\x04';
              goto LAB_1001a366;
            }
            FUN_1001133e((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9af;
            local_6c = local_8c;
            uVar9 = (uint)local_8c & 0xffff0000;
            local_54 = (uint *)((uint)local_8c >> 8);
            local_94 = 4;
            break;
          case 0x1001a262:
            local_6c = (int *)0x1;
            local_54 = (uint *)0x0;
            local_94 = 10;
LAB_1001a466:
            uVar9 = 0;
            break;
          case 0x1001a278:
            FUN_100126a1((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9af;
            local_6c = (int *)(uint)local_90._2_2_;
            local_54 = (uint *)(uint)(local_90._2_2_ >> 8);
LAB_1001a3ec:
            uVar9 = 0;
            goto LAB_1001a5d1;
          case 0x1001a2a2:
            FUN_1001240a(&local_90,bVar6);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9af;
            local_64 = local_84;
            local_54 = (uint *)((uint)local_88 >> 8 & 0xffff);
            local_6c = local_88;
            uVar9 = (uint)local_88 & 0xffff0000;
            local_a0 = 0;
            local_9c = 0;
            local_94 = 0;
            goto LAB_1001a895;
          case 0x1001a2f4:
            uVar10 = FUN_100122b2((undefined1 *)&local_90,local_68);
            uVar12 = (undefined3)((uint)uVar10 >> 8);
            piVar8 = (int *)CONCAT31(uVar12,(byte)local_90);
            if ((byte)local_90 != 0xff) goto LAB_1001a991;
            local_94 = 10;
            local_6c = (int *)CONCAT31(uVar12,local_90._1_1_ != 0);
            local_54 = (uint *)0x0;
            goto LAB_1001a466;
          case 0x1001a329:
            FUN_1001133e((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            piVar18 = local_8c;
            if ((byte)local_90 == 0xff) goto LAB_1001a423;
            goto LAB_1001a9af;
          case 0x1001a354:
LAB_1001a366:
            local_94 = 0xb;
            FUN_10011277((undefined8 *)&local_90,(int *)local_68,cVar11);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9af;
LAB_1001a622:
            local_6c = local_8c;
            uVar9 = (uint)local_8c & 0xffff0000;
            local_54 = (uint *)((uint)local_8c >> 8);
            break;
          case 0x1001a387:
            FUN_100122df((char *)&local_90,local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 == 0xff) {
              local_64 = local_84;
              local_54 = (uint *)((uint)local_88 >> 8 & 0xffff);
              local_6c = local_88;
              uVar9 = (uint)local_88 & 0xffff0000;
              local_94 = 8;
              goto LAB_1001a88d;
            }
            goto LAB_1001a9af;
          case 0x1001a3c9:
            uVar10 = FUN_100122b2((undefined1 *)&local_90,local_68);
            uVar12 = (undefined3)((uint)uVar10 >> 8);
            piVar8 = (int *)CONCAT31(uVar12,(byte)local_90);
            if ((byte)local_90 == 0xff) {
              local_6c = (int *)CONCAT31(uVar12,local_90._1_1_);
              local_54 = (uint *)0x0;
              goto LAB_1001a3ec;
            }
            goto LAB_1001a9af;
          case 0x1001a3fb:
            FUN_100122b2((undefined1 *)&local_90,local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 == 0xff) {
              piVar18 = (int *)(uint)local_90._1_1_;
LAB_1001a423:
              FUN_100111d1((char *)&local_90,(int *)puVar17,(uint)piVar18);
              piVar8 = (int *)(uint)(byte)local_90;
              if ((byte)local_90 == 0xff) {
LAB_1001a4b9:
                local_6c = local_8c;
                local_64 = local_88;
                uVar9 = (uint)local_8c & 0xffff0000;
                local_54 = (uint *)((uint)local_8c >> 8);
                local_94 = 1;
                goto LAB_1001a88d;
              }
            }
            goto LAB_1001a9af;
          case 0x1001a438:
            FUN_100126a1((char *)&local_90,(int *)local_68);
            if ((byte)local_90 == 0xff) {
              local_6c = (int *)(uint)local_90._2_2_;
              local_54 = (uint *)(uint)(local_90._2_2_ >> 8);
              local_94 = 3;
              goto LAB_1001a466;
            }
LAB_1001a98d:
            piVar8 = (int *)(uint)(byte)local_90;
LAB_1001a991:
            local_6c = (int *)(uint)local_90._1_1_;
            local_a4 = local_88;
            piVar7 = local_8c;
LAB_1001a9a2:
            local_88 = piVar8;
            uVar16 = (ushort)local_6c;
            piVar13 = (int *)(uint)local_90._2_2_;
            local_a8 = local_84;
            goto LAB_1001aa64;
          case 0x1001a473:
            FUN_100122df((char *)&local_90,local_68);
            piVar13 = local_88;
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9d1;
            piVar14 = extraout_ECX_06;
            piVar7 = local_50;
            if (local_84 != (int *)0x0) goto LAB_1001aa53;
            FUN_100111d1((char *)&local_90,(int *)puVar17,(uint)local_88);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 == 0xff) {
              local_50 = piVar13;
              goto LAB_1001a4b9;
            }
            goto LAB_1001a9af;
          case 0x1001a4e3:
            if ((cVar11 == '\b') && (uVar10 = FUN_10018928(local_58,uVar16), (char)uVar10 != '\0'))
            {
              cVar11 = '\b';
              goto LAB_1001a366;
            }
            FUN_100112db((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 == 0xff) {
              local_64 = local_84;
              local_54 = (uint *)((uint)local_88 >> 8 & 0xffff);
              local_6c = local_88;
              uVar9 = (uint)local_88 & 0xffff0000;
              local_94 = 5;
              goto LAB_1001a88d;
            }
            goto LAB_1001a9af;
          case 0x1001a516:
            FUN_100125a4((char *)&local_90,local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 == 0xff) {
              local_64 = local_84;
              local_54 = (uint *)((uint)local_88 >> 8 & 0xffff);
              local_6c = local_88;
              uVar9 = (uint)local_88 & 0xffff0000;
              local_94 = 7;
              goto LAB_1001a88d;
            }
            goto LAB_1001a9af;
          case 0x1001a55c:
            FUN_100112db((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 == 0xff) {
              local_64 = local_84;
              local_54 = (uint *)((uint)local_88 >> 8 & 0xffff);
              local_6c = local_88;
              uVar9 = (uint)local_88 & 0xffff0000;
              local_94 = 0x1a;
              goto LAB_1001a88d;
            }
            goto LAB_1001a9af;
          case 0x1001a59e:
            FUN_1001133e((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9af;
            local_6c = local_8c;
            uVar9 = (uint)local_8c & 0xffff0000;
            local_54 = (uint *)((uint)local_8c >> 8);
            goto LAB_1001a5d1;
          case 0x1001a5e0:
            FUN_1001133e((char *)&local_90,(int *)local_68);
            goto LAB_1001a7d1;
          case 0x1001a5f6:
            FUN_1001133e((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 == 0xff) {
              local_94 = 0xe;
              goto LAB_1001a622;
            }
            goto LAB_1001a9af;
          case 0x1001a635:
            piVar18 = (int *)0xe;
            puVar17 = &local_90;
            FUN_100122df((char *)puVar17,local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 == 0xff) {
              piVar14 = extraout_ECX_07;
              piVar7 = local_34;
              if (local_84 == (int *)0x0) {
                local_34 = local_88;
                goto LAB_1001a678;
              }
              goto LAB_1001aa53;
            }
            goto LAB_1001a9d1;
          case 0x1001a685:
            if (local_5e != 0x21) {
              local_a4 = (int *)0x0;
              local_88 = (int *)0x43;
              local_a8 = (int *)0x0;
              uVar16 = 0;
              piVar13 = (int *)0x0;
              goto LAB_1001aa64;
            }
            local_94 = 7;
            uVar9 = (uint)local_6c & 0xffff0000;
            local_54 = (uint *)((uint)local_6c >> 8);
            local_64 = piVar8;
LAB_1001a88d:
            local_a0 = 0;
            local_9c = 0;
            goto LAB_1001a895;
          case 0x1001a6ba:
            FUN_100122df((char *)&local_90,local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9d1;
            piVar14 = extraout_ECX_08;
            piVar7 = local_48;
            if (local_84 != (int *)0x0) goto LAB_1001a9ee;
            local_54 = (uint *)((uint)local_88 >> 8);
            uVar9 = (uint)local_88 & 0xffff0000;
            local_94 = 0x19;
            local_48 = local_88;
            local_6c = local_88;
            break;
          case 0x1001a707:
            uVar10 = FUN_100122b2((undefined1 *)&local_90,local_68);
            uVar12 = (undefined3)((uint)uVar10 >> 8);
            piVar8 = (int *)CONCAT31(uVar12,(byte)local_90);
            if ((byte)local_90 == 0xff) {
              local_6c = (int *)CONCAT31(uVar12,local_90._1_1_);
              local_54 = (uint *)0x0;
              goto LAB_1001a7a5;
            }
            goto LAB_1001a9af;
          case 0x1001a72c:
            FUN_100122df((char *)&local_90,local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9d1;
            piVar14 = extraout_ECX_09;
            piVar7 = local_44;
            if (local_84 != (int *)0x0) goto LAB_1001a9ee;
            local_54 = (uint *)((uint)local_88 >> 8);
            uVar9 = (uint)local_88 & 0xffff0000;
            local_94 = 0x14;
            local_44 = local_88;
            local_6c = local_88;
            break;
          case 0x1001a780:
            FUN_100126a1((char *)&local_90,(int *)local_68);
            piVar8 = (int *)(uint)(byte)local_90;
            if ((byte)local_90 != 0xff) goto LAB_1001a9af;
            local_6c = (int *)(uint)local_90._2_2_;
            local_54 = (uint *)(uint)(local_90._2_2_ >> 8);
LAB_1001a7a5:
            uVar9 = 0;
            goto LAB_1001a7af;
          case 0x1001a97c:
            goto switchD_10019d4c_caseD_1001a97c;
          }
          local_a0 = 0;
          local_9c = 0;
          goto LAB_1001a895;
        }
        goto LAB_1001a96e;
      }
      *(undefined2 *)(param_2 + 5) = 0;
      *(undefined1 *)((int)param_2 + 0x16) = 0;
      param_2[2] = 0;
LAB_1001a96e:
      local_5c[0] = 0xff;
      local_5c[1] = 1;
    }
    else {
      local_5c[3] = local_90._3_1_;
      *(undefined2 *)(local_5c + 1) = local_90._1_2_;
      *local_5c = (byte)local_90;
      *(int **)(local_5c + 4) = local_8c;
      *(int **)(local_5c + 0xc) = local_84;
      *(int **)(local_5c + 8) = local_88;
LAB_1001aa8c:
      param_2[7] = 1;
      param_2[8] = 0;
      *(undefined2 *)(param_2 + 5) = 0;
      *(undefined1 *)((int)param_2 + 0x16) = 0;
      param_2[2] = 0;
    }
  }
  return;
LAB_10019d6e:
  if (piVar7 == (int *)0x1f01) {
switchD_10019d4c_caseD_10019de1:
    FUN_100122df((char *)&local_90,local_68);
    piVar8 = (int *)(uint)(byte)local_90;
    if ((byte)local_90 == 0xff) {
      piVar14 = extraout_ECX;
      piVar7 = local_2c;
      if (local_84 == (int *)0x0) {
        local_2c = local_88;
LAB_10019f2a:
        local_54 = (uint *)((uint)local_88 >> 8);
        uVar9 = (uint)local_88 & 0xffff0000;
        local_6c = local_88;
LAB_1001a5d1:
        local_94 = 0xd;
        goto LAB_1001a7fd;
      }
LAB_1001a9ee:
      piVar8 = (int *)0x32;
      puVar17 = (uint *)CONCAT31(uVar4,cVar11);
    }
    else {
LAB_1001a9d1:
      puVar17 = (uint *)(uint)local_90._1_3_;
      piVar14 = local_84;
      piVar7 = local_8c;
      piVar18 = local_88;
    }
LAB_1001aa55:
    piVar13 = (int *)((uint)puVar17 >> 8);
    local_88 = piVar8;
    local_a8 = piVar14;
    local_a4 = piVar18;
LAB_1001aa62:
    uVar16 = (ushort)puVar17;
  }
  else {
    if (piVar7 == (int *)0x1f02) {
switchD_10019d4c_caseD_10019e28:
      FUN_100122df((char *)&local_90,local_68);
      piVar8 = (int *)(uint)(byte)local_90;
      if ((byte)local_90 == 0xff) {
        piVar14 = extraout_ECX_00;
        piVar7 = local_28;
        if (local_84 == (int *)0x0) {
          local_28 = local_88;
          local_6c = local_88;
LAB_10019ee9:
          local_54 = (uint *)((uint)local_6c >> 8);
          uVar9 = (uint)local_6c & 0xffff0000;
LAB_1001a7af:
          local_94 = 0x1e;
          goto LAB_1001a7fd;
        }
        goto LAB_1001a9ee;
      }
      goto LAB_1001a9d1;
    }
    if (piVar7 == (int *)0x1f20) {
      FUN_10011277((undefined8 *)&local_90,(int *)local_68,cVar11);
LAB_1001a7d1:
      piVar8 = (int *)(uint)(byte)local_90;
      local_6c = local_8c;
      if ((byte)local_90 == 0xff) {
LAB_1001a7f3:
        local_54 = (uint *)((uint)local_6c >> 8);
        uVar9 = (uint)local_6c & 0xffff0000;
        local_94 = 0x10;
LAB_1001a7fd:
        local_9c = 0;
        local_a0 = 0;
LAB_1001a895:
        uVar19 = (uint)local_6c & 0xff;
        uVar5 = (uint)local_54 & 0xff;
        uVar2 = param_2[2];
        if (uVar2 == *param_2) {
          FUN_1001aba6(param_2);
        }
        uVar3 = param_2[1];
        iVar15 = uVar2 * 0x30;
        *(undefined4 *)(uVar3 + iVar15) = local_94;
        *(undefined4 *)(uVar3 + 4 + iVar15) = 0;
        *(uint *)(uVar3 + 8 + iVar15) = uVar19 | uVar5 << 8 | uVar9;
        *(int **)(uVar3 + 0xc + iVar15) = local_64;
        *(int **)(uVar3 + 0x14 + iVar15) = local_a8;
        *(int **)(uVar3 + 0x10 + iVar15) = local_a4;
        *(undefined4 *)(uVar3 + 0x1c + iVar15) = local_9c;
        *(undefined4 *)(uVar3 + 0x18 + iVar15) = local_a0;
        *(short *)(uVar3 + 0x20 + iVar15) = (short)local_58;
        *(ushort *)(uVar3 + 0x22 + iVar15) = local_5e;
        param_2[2] = uVar2 + 1;
        goto LAB_10019cd6;
      }
    }
    else {
      if (piVar7 != (int *)0x1f21) {
switchD_10019d4c_caseD_1001a97c:
        local_88 = (int *)&DAT_0000000c;
        piVar13 = piVar7;
        piVar7 = local_64;
        puVar17 = local_54;
        goto LAB_1001aa62;
      }
switchD_10019d4c_caseD_10019d9a:
      FUN_10011277((undefined8 *)&local_90,(int *)local_68,cVar11);
      piVar8 = (int *)(uint)(byte)local_90;
      if ((byte)local_90 == 0xff) {
        local_6c = local_8c;
        uVar9 = (uint)local_8c & 0xffff0000;
        local_54 = (uint *)((uint)local_8c >> 8);
        local_94 = 0x1c;
        goto LAB_1001a7fd;
      }
    }
LAB_1001a9af:
    uVar16 = (ushort)local_90._1_1_;
    local_a8 = local_84;
    local_a4 = local_88;
    piVar13 = (int *)(uint)local_90._2_2_;
    local_88 = piVar8;
    piVar7 = local_8c;
  }
LAB_1001aa64:
  *(ushort *)(local_5c + 1) = uVar16 & 0xff | (ushort)((int)piVar13 << 8);
  local_5c[3] = (byte)((uint)piVar13 >> 8);
  *(int **)(local_5c + 4) = piVar7;
  *(int **)(local_5c + 8) = local_a4;
  *(int **)(local_5c + 0xc) = local_a8;
  *local_5c = (byte)local_88;
  goto LAB_1001aa8c;
}



/* ===== 1001ab60  FUN_1001ab60  size=54 ===== */

void __fastcall FUN_1001ab60(undefined4 *param_1,int param_2,int param_3,short param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  iVar3 = param_3 * 0x30;
  puVar2 = (uint *)(param_2 + -0x30);
  do {
    if (iVar3 == 0) {
      param_1[1] = 0xffffffff;
      *param_1 = 0xffffffff;
      return;
    }
    iVar3 = iVar3 + -0x30;
    puVar1 = puVar2 + 0x14;
    puVar2 = puVar2 + 0xc;
  } while ((short)*puVar1 != param_4);
  FUN_10015d0d(param_1,puVar2);
  return;
}



/* ===== 1001ab96  FUN_1001ab96  size=16 ===== */

undefined4 __fastcall FUN_1001ab96(int param_1,LPVOID param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x10;
  FUN_10001c40(param_1,param_2,0x10,0x30);
  return uVar1;
}



/* ===== 1001aba6  FUN_1001aba6  size=16 ===== */

undefined4 __fastcall FUN_1001aba6(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x30;
  FUN_10010a45(param_1,&DAT_00000010,0x30);
  return uVar1;
}



/* ===== 1001abb6  FUN_1001abb6  size=35 ===== */

void __fastcall FUN_1001abb6(uint *param_1,uint param_2,uint param_3,LPVOID param_4,uint param_5)

{
  if (*param_1 - param_2 < param_3) {
    FUN_1000192f(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}



/* ===== 1001abd9  FUN_1001abd9  size=45 ===== */

char __fastcall FUN_1001abd9(uint param_1,uint param_2,uint param_3,uint *param_4)

{
  char cVar1;
  
  cVar1 = '\x01';
  if ((param_4[4] <= param_1) && (cVar1 = -1, param_1 <= param_4[4])) {
    cVar1 = '\x01';
    if (param_4[1] <= param_3 && (uint)(param_2 < *param_4) <= param_3 - param_4[1]) {
      cVar1 = (param_3 < param_4[3] || param_3 - param_4[3] < (uint)(param_2 < param_4[2])) + -1;
    }
  }
  return cVar1;
}



/* ===== 1001ac06  FUN_1001ac06  size=16 ===== */

undefined4 __fastcall FUN_1001ac06(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  FUN_10010a45(param_1,&DAT_00000004,4);
  return uVar1;
}



/* ===== 1001ac16  FUN_1001ac16  size=16 ===== */

void __fastcall FUN_1001ac16(int *param_1)

{
  if (*param_1 != 0) {
    FUN_1000eb19(param_1);
    return;
  }
  return;
}



/* ===== 1001ac26  FUN_1001ac26  size=693 ===== */

void __fastcall FUN_1001ac26(undefined4 *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte bVar5;
  uint uVar6;
  undefined1 *extraout_ECX;
  undefined1 *extraout_EDX;
  undefined1 *extraout_EDX_00;
  uint uVar7;
  undefined2 local_50;
  ushort local_4e;
  undefined1 *local_4c;
  undefined1 *local_48;
  int local_44;
  int local_40;
  undefined1 *local_3c;
  undefined1 *local_38;
  undefined1 local_31;
  undefined1 *local_30;
  undefined1 *local_2c;
  uint local_28;
  uint local_24;
  int *local_20;
  undefined4 *local_1c;
  int local_18;
  
  local_38 = (undefined1 *)param_2[1];
  if (local_38 == (undefined1 *)0x0) {
    *param_1 = 0xffffffff;
    return;
  }
  iVar2 = param_2[2];
  local_40 = 0x1001ac3a;
  local_1c = param_1;
  FUN_1001de38((char *)&local_50,param_2);
  puVar3 = local_4c;
  local_20 = param_2;
  if ((char)local_50 != -1) {
    uVar6 = (uint)local_50;
    local_30 = (undefined1 *)(uint)local_4e;
    local_38 = local_4c;
    uVar7 = (uint)local_48 >> 8;
    local_3c = (undefined1 *)((uint)local_48 & 0xff);
    goto LAB_1001ad03;
  }
  uVar7 = (uint)local_48 & 0xff;
  local_18 = iVar2;
  FUN_100111d1((char *)&local_50,param_2,(uint)local_4c);
  if ((char)local_50 == -1) {
    local_30 = local_4c;
    local_2c = local_48;
    local_28 = uVar7;
    FUN_100126a1((char *)&local_50,(int *)&local_30);
    if ((char)local_50 == -1) {
      local_3c = (undefined1 *)(uint)local_4e;
      if ((ushort)(local_3c + -2) < 3) {
        FUN_10011277((undefined8 *)&local_50,(int *)&local_30,(char)local_28);
        puVar4 = local_4c;
        if ((char)local_50 != -1) goto LAB_1001acd7;
        FUN_1001df13((char *)&local_50,&local_30);
        if ((char)local_50 == -1) {
          local_20[2] = (int)(local_38 + (local_20[2] - local_20[1]));
          *local_1c = 0;
          local_1c[1] = local_24;
          local_1c[2] = local_40;
          local_1c[3] = 0;
          local_1c[4] = local_30;
          local_1c[5] = local_2c;
          local_1c[6] = (uint)(byte)(local_50 >> 8) | local_28 << 8 | (int)local_3c << 0x10;
          local_1c[7] = puVar3;
          local_1c[8] = puVar4;
          local_1c[9] = local_18;
          *(undefined1 *)(local_1c + 10) = 9;
          return;
        }
LAB_1001ae3f:
        uVar6 = (uint)local_50;
        local_30 = (undefined1 *)(uint)local_4e;
        local_38 = local_4c;
        local_40 = local_44;
        local_3c = local_48;
      }
      else {
        if (local_3c != (undefined1 *)0x5) {
          uVar7 = (uint)(local_4e >> 8);
          local_40 = 0;
          uVar6 = CONCAT31((int3)((uint)(local_3c + -2) >> 8),0xf);
          local_30 = extraout_EDX;
          local_44 = local_40;
          goto LAB_1001ad03;
        }
        if (local_2c != (undefined1 *)0x0) {
          uVar1 = *local_30;
          local_2c = local_2c + -1;
          local_30 = local_30 + 1;
          local_24 = CONCAT31(local_24._1_3_,uVar1);
          FUN_1001df13((char *)&local_50,&local_30);
          uVar6 = local_24;
          if ((char)local_50 == -1) {
            bVar5 = (byte)local_24;
            uVar7 = CONCAT31((int3)((uint)&local_50 >> 8),(byte)local_24);
            local_31 = local_50._1_1_;
            FUN_10011277((undefined8 *)&local_50,(int *)&local_30,(char)local_28);
            if ((char)local_50 == -1) {
              uVar6 = (uVar6 & 0xff) - 1;
              if (uVar6 < 6) {
                    /* WARNING: Could not recover jumptable at 0x1001aecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)(local_40 + *(int *)(&DAT_1001afcc + uVar6 * 4)))();
                return;
              }
              uVar6 = CONCAT31((uint3)bVar5,0x3c);
              local_3c = extraout_ECX;
              local_30 = extraout_EDX_00;
              local_44 = local_40;
              goto LAB_1001ad03;
            }
            goto LAB_1001acd7;
          }
          goto LAB_1001ae3f;
        }
        local_40 = 0;
        uVar6 = 0x11;
        local_3c = local_30;
      }
      uVar7 = (uint)local_3c >> 8;
      local_44 = local_40;
      goto LAB_1001ad03;
    }
  }
LAB_1001acd7:
  uVar6 = (uint)CONCAT11(local_50._1_1_,(char)local_50);
  local_30 = (undefined1 *)(uint)local_4e;
  uVar7 = (uint)local_48 >> 8;
  local_38 = local_4c;
  local_3c = local_48;
LAB_1001ad03:
  local_1c[2] = uVar6 & 0xff | (uVar6 >> 8 & 0xff) << 8 | (int)local_30 << 0x10;
  local_1c[3] = local_38;
  local_1c[4] = (uint)local_3c & 0xff | uVar7 << 8;
  local_1c[5] = local_44;
  *local_1c = 0xfffffffe;
  *local_20 = 1;
  local_20[1] = 0;
  return;
}



/* ===== 1001afe4  FUN_1001afe4  size=11272 ===== */

/* WARNING: Removing unreachable block (ram,0x1001dbce) */
/* WARNING: Removing unreachable block (ram,0x1001c9e9) */
/* WARNING: Type propagation algorithm not settling */

void __fastcall FUN_1001afe4(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  short sVar1;
  code *pcVar2;
  ushort uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  uint *******pppppppuVar6;
  byte bVar7;
  undefined3 uVar13;
  void *pvVar8;
  int iVar9;
  uint ******ppppppuVar10;
  uint uVar11;
  ushort *puVar12;
  uint *******pppppppuVar14;
  undefined4 extraout_ECX;
  uint *******extraout_ECX_00;
  undefined **ppuVar15;
  undefined1 uVar16;
  char cVar19;
  uint *******extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  uint uVar17;
  uint *******pppppppuVar18;
  byte bVar20;
  ushort uVar21;
  uint *******pppppppuVar22;
  int iVar23;
  undefined4 *puVar24;
  uint *******pppppppuVar25;
  byte *pbVar26;
  undefined1 *puVar27;
  uint *******pppppppuVar28;
  uint uVar29;
  undefined8 *puVar30;
  int iVar31;
  byte *pbVar32;
  undefined4 *puVar33;
  uint ******ppppppuVar34;
  uint *******pppppppuVar35;
  bool bVar36;
  bool bVar37;
  undefined8 uVar38;
  ulonglong uVar39;
  uint *******local_618;
  uint *******local_614;
  uint *******local_610;
  uint *******local_60c;
  uint *******local_608;
  uint *******local_604;
  uint *******local_600;
  uint *******local_5fc;
  uint *******local_5f8;
  uint *******local_5f4;
  undefined4 local_5f0;
  uint *******local_5ec;
  uint *******local_5e8;
  uint *******local_5e0;
  uint *******local_5dc;
  uint *******local_5d8;
  uint *******local_5cc;
  uint *******local_5c8;
  uint *******local_5c4;
  uint *******local_5c0;
  uint *******local_5bc;
  uint *******local_5b8;
  uint *******local_5b4;
  uint *******local_5b0;
  uint *******local_5ac;
  uint *******local_5a8;
  uint *******local_5a4;
  uint *******local_5a0;
  uint *******local_59c;
  uint *******local_598;
  byte *local_594;
  byte *local_590;
  undefined4 local_58c;
  uint *******local_588;
  uint *******local_584;
  undefined8 local_580;
  byte local_578;
  byte bStack_577;
  ushort uStack_576;
  undefined8 uStack_574;
  uint *******pppppppuStack_56c;
  undefined4 local_568;
  uint *******pppppppuStack_564;
  uint *******local_560;
  uint *******local_55c;
  uint local_558;
  undefined4 *local_554;
  undefined4 local_550;
  uint *******local_54c;
  uint *******local_548;
  uint *******local_544;
  uint *******local_540;
  uint *******local_53c;
  undefined4 local_538;
  uint *******local_534;
  undefined4 local_4d8;
  uint *******local_4d4;
  uint *******local_4d0;
  uint *******local_4cc;
  undefined4 *local_4c8;
  uint *******local_4c4;
  undefined4 uStack_4c0;
  undefined3 uStack_4bc;
  uint local_4b8;
  undefined1 *puStack_4b4;
  undefined4 local_4b0;
  uint local_4ac;
  undefined1 *puStack_4a8;
  undefined4 local_4a4;
  undefined4 local_4a0;
  uint *******pppppppuStack_49c;
  byte local_498;
  byte bStack_497;
  ushort uStack_496;
  uint *******pppppppuStack_494;
  undefined4 local_490;
  short sStack_48c;
  undefined1 uStack_48a;
  undefined1 uStack_489;
  undefined8 local_488;
  int local_480;
  uint *******local_47c;
  ulonglong local_478;
  undefined4 local_450 [8];
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  uint *******local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  uint *******local_404;
  uint *******local_400;
  uint *******local_3fc;
  undefined8 local_3f8;
  undefined8 local_3f0;
  undefined8 local_3e8;
  uint *******local_3d8;
  uint *******pppppppuStack_3d4;
  uint *******local_3d0;
  undefined8 *local_3cc;
  uint *******local_3c8;
  undefined8 *local_3c4;
  uint *******local_3a0;
  uint *******local_39c;
  uint *******local_398;
  uint *******local_394;
  uint *******local_390;
  uint *******local_38c;
  undefined4 local_388;
  uint *******local_384;
  undefined4 local_380;
  uint *******pppppppuStack_37c;
  uint *******pppppppuStack_378;
  uint *******pppppppuStack_374;
  undefined8 local_370;
  undefined1 local_368 [88];
  uint *******local_310;
  uint *******local_30c;
  uint *******local_308;
  uint *******local_304;
  uint *******pppppppuStack_300;
  uint *******local_2fc;
  int local_2f8;
  undefined4 local_2f4;
  uint *******local_2f0;
  uint *******local_2ec;
  ulonglong local_2e0;
  undefined4 local_2d8;
  undefined8 local_2d0;
  undefined4 local_2c8;
  undefined4 local_2c0;
  undefined1 local_2bc [5];
  undefined1 uStack_2b7;
  undefined2 uStack_2b6;
  uint *******local_2b4;
  uint *******local_2b0 [2];
  undefined1 local_2a8;
  undefined2 local_2a7;
  undefined1 local_2a5;
  uint *******local_2a4;
  uint *******local_2a0;
  uint *******local_29c;
  undefined4 local_290;
  undefined4 local_28c;
  undefined1 local_288 [32];
  uint *******local_268;
  uint *******local_264;
  undefined4 local_260;
  uint *******pppppppuStack_25c;
  uint *******pppppppuStack_258;
  uint *******pppppppuStack_254;
  undefined8 local_250;
  uint *******local_240;
  uint *******local_23c;
  uint *******local_238;
  uint *******local_234;
  uint *******local_230;
  uint *******local_22c;
  uint *******local_228;
  uint *******local_224;
  uint *******local_220;
  undefined8 local_21c;
  undefined4 local_214;
  uint *******local_210;
  uint *******local_20c;
  uint *******local_208;
  ulonglong local_204;
  undefined4 local_1fc;
  undefined1 local_1f8;
  undefined1 local_1f7;
  ushort local_1f6;
  uint *******local_1f4;
  uint *******local_1f0;
  uint *******local_1ec;
  undefined1 local_1e8;
  undefined1 local_1e7;
  undefined1 local_1e6;
  undefined1 local_1e5;
  undefined1 local_1e4;
  undefined1 local_1e3;
  int local_1e0;
  int local_1dc;
  uint local_1d8;
  uint *******local_1d4;
  int local_1d0;
  int local_1cc;
  undefined4 local_1c8;
  undefined8 local_1c4;
  undefined8 local_1bc;
  int local_1b4;
  uint *******local_1b0;
  uint *******local_1ac;
  uint *******local_1a8;
  uint *******local_1a4;
  uint *******local_1a0;
  uint *******local_19c;
  uint *******local_198;
  uint *******local_194;
  uint *******local_190;
  uint *******local_18c;
  uint *******local_188;
  uint *******local_180;
  uint *******local_17c;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_138;
  uint *******local_120;
  uint *******pppppppuStack_11c;
  uint *******pppppppuStack_118;
  uint *******pppppppuStack_114;
  undefined8 local_110;
  uint *******local_100;
  uint *******pppppppuStack_fc;
  uint *******pppppppuStack_f8;
  uint *******pppppppuStack_f4;
  undefined8 local_f0;
  uint local_e0;
  uint local_dc;
  uint *******local_d8;
  uint *******local_d4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_a8;
  undefined8 local_a0;
  uint *******local_80;
  undefined1 local_7c [108];
  
  iVar23 = param_2[0x21];
  local_5c8 = (uint *******)*param_2;
  local_4cc = (uint *******)0x1001aff8;
  uVar29 = param_3[8];
  local_554 = param_2;
  local_4c8 = param_1;
  if (iVar23 != 0) {
    local_618 = (uint *******)param_2[0x22];
    do {
      local_5e0 = (uint *******)(uint)*(ushort *)(iVar23 + 0x10e);
      pppppppuVar22 = (uint *******)0xffffffff;
      iVar31 = (int)local_5e0 * 8;
      do {
        pppppppuVar25 = local_5e0;
        if (iVar31 == 0) goto LAB_1001b0a3;
        uVar11 = *(uint *)(iVar23 + 0xb8 + (int)pppppppuVar22 * 8);
        uVar17 = *(uint *)(iVar23 + 0xbc + (int)pppppppuVar22 * 8);
        bVar37 = uVar17 < (uVar11 < uVar29);
        bVar36 = uVar17 != 0 || -uVar17 < (uint)(uVar29 < uVar11);
        pppppppuVar22 = (uint *******)((int)pppppppuVar22 + 1);
        iVar31 = iVar31 + -8;
      } while ((char)(bVar37 - bVar36) == '\x01');
      pppppppuVar25 = pppppppuVar22;
      if (bVar37 == bVar36) {
        iVar31 = iVar23 + (int)pppppppuVar22 * 0x10;
        local_2c0._0_1_ = *(byte *)(iVar23 + (int)pppppppuVar22 * 0x10);
        if ((byte)local_2c0 == 0xff) {
          local_5fc = *(uint ********)(iVar31 + 4);
          LOCK();
          ppppppuVar10 = *local_5fc;
          *local_5fc = (uint ******)((int)*local_5fc + 1);
          UNLOCK();
          uStack_574 = CONCAT44(uStack_574._4_4_,(uint *******)uStack_574);
          if (*local_5fc == (uint ******)0x0 || SCARRY4((int)ppppppuVar10,1) != (int)*local_5fc < 0)
          {
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          goto LAB_1001bf64;
        }
        local_2c0._1_1_ = *(byte *)(iVar31 + 1);
        local_2c0._2_2_ = *(undefined2 *)(iVar31 + 2);
        local_2b4 = *(uint ********)(iVar31 + 0xc);
        unique0x00017200 = *(uint ********)(iVar31 + 8);
        local_5fc = *(uint ********)(iVar31 + 4);
        goto LAB_1001be47;
      }
LAB_1001b0a3:
      bVar37 = local_618 == (uint *******)0x0;
      local_618 = (uint *******)((int)local_618 + -1);
      if (bVar37) break;
      iVar23 = *(int *)(iVar23 + 0x110 + (int)pppppppuVar25 * 4);
    } while( true );
  }
  local_400 = local_5c8;
  local_3fc = (uint *******)param_2[1];
  FUN_100110d3((undefined1 *)&local_2c0,(int *)&local_400,uVar29);
  if ((byte)local_2c0 != 0xff) {
    local_5fc = (uint *******)local_2bc._0_4_;
LAB_1001be47:
    *(byte *)((int)local_4c8 + 9) = local_2c0._1_1_;
    *(short *)((int)local_4c8 + 10) = local_2c0._2_2_;
    *(byte *)(local_4c8 + 2) = (byte)local_2c0;
    local_4c8[3] = local_5fc;
    local_4c8[4] = register0x00000008;
    local_4c8[5] = local_2b4;
    local_4c8[1] = 0;
    *local_4c8 = 2;
    return;
  }
  local_618 = (uint *******)&uStack_574;
  local_580 = 0x800000000;
  local_578 = 0;
  bStack_577 = 0;
  uStack_576 = 0;
  uStack_574 = ZEXT48(uStack_574._4_4_) << 0x20;
  pppppppuStack_56c = (uint *******)0x0;
  local_5f8 = local_618;
LAB_1001b179:
  while( true ) {
    uVar39 = uStack_574;
    if (local_3fc == (uint *******)0x0) break;
    FUN_100122df((char *)&local_2c0,&local_400);
    pppppppuVar22 = local_2b4;
    uVar5 = _local_2bc;
    if ((byte)local_2c0 != -1) {
LAB_1001c9aa:
      bVar20 = (byte)local_2c0;
      local_5b0 = (uint *******)CONCAT31(local_5b0._1_3_,local_2c0._1_1_);
      local_5f0 = (uint *******)CONCAT22(local_5f0._2_2_,local_2c0._2_2_);
      local_5fc = (uint *******)local_2bc._0_4_;
      local_600 = stack0xfffffd48;
      local_604 = local_2b4;
LAB_1001be15:
      FUN_10019ae5((int *)&local_580);
      bVar7 = (byte)local_5b0;
      uVar39 = uStack_574;
      goto LAB_1001be31;
    }
    pppppppuVar25 = stack0xfffffd48;
    uVar39 = uStack_574;
    if (stack0xfffffd48 == (uint *******)0x0 && local_2b4 == (uint *******)0x0) break;
    FUN_10018768((char *)&local_2c0,&local_400);
    if ((byte)local_2c0 != -1) goto LAB_1001c9aa;
    sVar1 = local_2c0._2_2_;
    local_610 = (uint *******)CONCAT22(local_610._2_2_,local_2c0._2_2_);
    if (local_2c0._2_2_ == 0) {
      bVar20 = 8;
      local_600 = (uint *******)0x0;
      local_604 = extraout_EDX;
      goto LAB_1001be15;
    }
    if (local_3fc == (uint *******)0x0) {
      local_604 = (uint *******)0x0;
      bVar20 = 0x11;
      local_600 = local_400;
      goto LAB_1001be15;
    }
    bVar20 = *(byte *)local_400;
    local_604 = (uint *******)CONCAT31((int3)((uint)extraout_EDX >> 8),bVar20);
    local_400 = (uint *******)((int)local_400 + 1);
    local_3fc = (uint *******)((int)local_3fc + -1);
    local_5b0 = (uint *******)CONCAT31(local_5b0._1_3_,bVar20);
    if (1 < bVar20) {
      bVar20 = 0xb;
      local_600 = local_400;
      goto LAB_1001be15;
    }
    for (iVar23 = -0x50; iVar23 != 0; iVar23 = iVar23 + 0x10) {
      *(undefined4 *)((int)local_450 + iVar23 + 4) = 0;
      *(undefined4 *)((int)local_450 + iVar23) = 0;
      *(undefined4 *)((int)local_450 + iVar23 + 8) = 0;
    }
    puVar24 = &local_4a0;
    puVar27 = local_2bc + 4;
    for (iVar23 = 0x50; iVar23 != 0; iVar23 = iVar23 + -1) {
      *puVar27 = *(undefined1 *)puVar24;
      puVar24 = (undefined4 *)((int)puVar24 + 1);
      puVar27 = puVar27 + 1;
    }
    _local_2bc = _local_2bc & 0xffffffff00000000;
    local_2c0 = (uint *******)0x0;
LAB_1001b27e:
    FUN_10018768((char *)&local_4a0,&local_400);
    uVar21 = local_4a0._2_2_;
    if ((byte)local_4a0 != 0xff) {
LAB_1001bdbc:
      local_5f8._0_1_ = local_4a0._1_1_;
      local_618._0_2_ = local_4a0._2_2_;
      local_5f4 = pppppppuStack_494;
      local_5c8 = (uint *******)CONCAT22(uStack_496,CONCAT11(bStack_497,local_498));
      local_5fc = pppppppuStack_49c;
      bVar20 = (byte)local_4a0;
      goto LAB_1001bdec;
    }
    FUN_10018768((char *)&local_4a0,&local_400);
    pppppppuVar6 = local_2b0[1];
    local_600 = local_2b0[0];
    pppppppuVar14 = local_2b4;
    uVar39 = _local_2bc;
    pppppppuVar28 = local_2c0;
    uVar3 = local_4a0._2_2_;
    pppppppuVar35 = local_5a8;
    if ((byte)local_4a0 != 0xff) goto LAB_1001bdbc;
    local_5fc = local_5e0;
    if (uVar21 != 0) {
      if (local_4a0._2_2_ == 0x21) {
        FUN_100125a4((char *)&local_4a0,&local_400);
        if ((byte)local_4a0 != 0xff) goto LAB_1001bdbc;
        local_5f8 = (uint *******)(uint)bStack_497;
        local_618 = (uint *******)(uint)uStack_496;
        local_5e0 = pppppppuStack_494;
        local_4a0._0_1_ = local_498;
      }
      else {
        if (local_4a0._2_2_ == 0) {
          bVar20 = 10;
          goto LAB_1001bdec;
        }
        local_4a0._0_1_ = 0;
        local_5f8 = (uint *******)0x0;
        local_618 = (uint *******)0x0;
        local_5e0 = (uint *******)0x0;
      }
      local_5c8 = (uint *******)CONCAT22(uVar3,uVar21);
      pppppppuStack_494 =
           (uint *******)((uint)(byte)local_4a0 | (int)local_5f8 << 8 | (int)local_618 << 0x10);
      local_4a0._1_1_ = SUB41(local_5f8,0);
      local_4a0._2_2_ = (ushort)local_618;
      local_498 = (byte)uVar21;
      bStack_497 = (byte)(uVar21 >> 8);
      uStack_496 = uVar3;
      pppppppuStack_49c = local_5e0;
      if (local_2c0 == (uint *******)0x1) {
        FUN_10004bc4((uint *)local_2bc,(undefined8 *)&local_4a0);
      }
      else if (local_2bc._0_4_ == 5) {
        FUN_10001c89(&local_3d8,5,8,0x10);
        if (local_3d8 == (uint *******)0x1) {
          FUN_100019be((int)pppppppuStack_3d4);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        pbVar26 = local_2bc + 4;
        pppppppuVar35 = local_3d0;
        for (iVar23 = 0x50; iVar23 != 0; iVar23 = iVar23 + -1) {
          *(byte *)pppppppuVar35 = *pbVar26;
          pbVar26 = pbVar26 + 1;
          pppppppuVar35 = (uint *******)((int)pppppppuVar35 + 1);
        }
        local_304 = pppppppuStack_3d4;
        pppppppuStack_300 = local_3d0;
        local_2fc = (uint *******)0x5;
        FUN_10004bc4((uint *)&local_304,(undefined8 *)&local_4a0);
        FUN_10004b6b((char *)&local_2c0);
        local_2b4 = local_2fc;
        _local_2bc = CONCAT44(pppppppuStack_300,local_304);
        local_2c0 = (uint *******)0x1;
      }
      else {
        if (4 < (uint)local_2bc._0_4_) {
          FUN_100026ca(local_2bc._0_4_,5,&PTR_s_C__Users_cid63__cargo_registry_s_1004c748);
          goto LAB_1001ce1d;
        }
        *(ulonglong *)(local_2b0 + local_2bc._0_4_ * 4) =
             CONCAT44(pppppppuStack_494,CONCAT22(uVar3,uVar21));
        *(ulonglong *)(local_2bc + local_2bc._0_4_ * 0x10 + 4) =
             CONCAT44(local_5e0,pppppppuStack_494);
        _local_2bc = CONCAT44(stack0xfffffd48,local_2bc._0_4_ + 1);
      }
      goto LAB_1001b27e;
    }
    bVar20 = 9;
    if (local_4a0._2_2_ != 0) {
LAB_1001bdec:
      local_600 = local_5c8;
      FUN_10004b6b((char *)&local_2c0);
      local_5f0 = (uint *******)CONCAT22(local_5f0._2_2_,(ushort)local_618);
      uVar16 = local_5f8._0_1_;
LAB_1001be0d:
      local_5b0 = (uint *******)CONCAT31(local_5b0._1_3_,uVar16);
      local_604 = local_5f4;
      goto LAB_1001be15;
    }
    bVar20 = local_2bc[4];
    uVar16 = uStack_2b7;
    local_5ec = local_2c0;
    local_5b8 = (uint *******)local_2bc._0_4_;
    local_5f0 = (uint *******)CONCAT22(local_5f0._2_2_,uStack_2b6);
    local_5fc = local_2b4;
    local_5f4 = local_2b0[1];
    puVar27 = &local_2a8;
    puVar24 = &local_380;
    for (iVar23 = 0x40; iVar23 != 0; iVar23 = iVar23 + -1) {
      *(undefined1 *)puVar24 = *puVar27;
      puVar27 = puVar27 + 1;
      puVar24 = (undefined4 *)((int)puVar24 + 1);
    }
    if (pppppppuVar28 == (uint *******)0x2) goto LAB_1001be0d;
    puVar24 = &local_380;
    puVar33 = &local_550;
    for (iVar23 = 0x40; iVar23 != 0; iVar23 = iVar23 + -1) {
      *(undefined1 *)puVar33 = *(undefined1 *)puVar24;
      puVar24 = (undefined4 *)((int)puVar24 + 1);
      puVar33 = (undefined4 *)((int)puVar33 + 1);
    }
    if (pppppppuVar28 == (uint *******)0xffffffff) goto LAB_1001be0d;
    puVar24 = &local_550;
    puVar30 = &local_c0;
    for (iVar23 = 0x40; iVar23 != 0; iVar23 = iVar23 + -1) {
      *(undefined1 *)puVar30 = *(undefined1 *)puVar24;
      puVar24 = (undefined4 *)((int)puVar24 + 1);
      puVar30 = (undefined8 *)((int)puVar30 + 1);
    }
    local_2c0 = pppppppuVar28;
    _local_2bc = uVar39;
    local_2b4 = pppppppuVar14;
    local_2b0[0] = local_600;
    local_2b0[1] = pppppppuVar6;
    puVar30 = &local_c0;
    puVar27 = &local_2a8;
    for (iVar23 = 0x40; iVar23 != 0; iVar23 = iVar23 + -1) {
      *puVar27 = *(undefined1 *)puVar30;
      puVar30 = (undefined8 *)((int)puVar30 + 1);
      puVar27 = puVar27 + 1;
    }
    local_264 = pppppppuVar22;
    local_268 = pppppppuVar25;
    local_260._0_3_ = CONCAT12((byte)local_5b0,sVar1);
    if (pppppppuVar22 != (uint *******)0x0) {
LAB_1001b698:
      if ((uint *******)uStack_574 != (uint *******)0x0) {
        local_5f4 = uStack_574._4_4_;
        pppppppuVar35 = (uint *******)uStack_574;
        do {
          local_5ec = (uint *******)(uint)*(ushort *)((int)pppppppuVar35 + 0x4d6);
          iVar23 = (int)local_5ec * 8;
          pppppppuVar28 = (uint *******)0xffffffff;
          do {
            pppppppuVar14 = local_5ec;
            local_5f0 = pppppppuVar35;
            if (iVar23 == 0) goto LAB_1001b71e;
            local_5fc = (uint *******)pppppppuVar35[(int)pppppppuVar28 * 2 + 3];
            bVar37 = local_5fc < pppppppuVar22 ||
                     (uint)((int)local_5fc - (int)pppppppuVar22) <
                     (uint)(pppppppuVar35[(int)pppppppuVar28 * 2 + 2] < pppppppuVar25);
            bVar36 = pppppppuVar22 < local_5fc ||
                     (uint)((int)pppppppuVar22 - (int)local_5fc) <
                     (uint)(pppppppuVar25 < pppppppuVar35[(int)pppppppuVar28 * 2 + 2]);
            pppppppuVar14 = (uint *******)((int)pppppppuVar28 + 1);
            iVar23 = iVar23 + -8;
            pppppppuVar28 = pppppppuVar14;
          } while ((char)(bVar37 - bVar36) == '\x01');
          if (bVar37 == bVar36) {
            local_3cc = &uStack_574;
            pppppppuStack_3d4 = local_5f4;
            local_3c4 = (undefined8 *)0x0;
            local_3d8 = pppppppuVar35;
            local_3d0 = pppppppuVar14;
            goto LAB_1001beb2;
          }
LAB_1001b71e:
          if (local_5f4 == (uint *******)0x0) goto LAB_1001b7df;
          pppppppuVar35 = (uint *******)pppppppuVar35[(int)((int)pppppppuVar14 + 0x136)];
          local_5f4 = (uint *******)((int)local_5f4 + -1);
        } while( true );
      }
      local_3d8 = pppppppuVar25;
      pppppppuStack_3d4 = pppppppuVar22;
      local_3d0 = (uint *******)0x0;
      local_3c4 = &uStack_574;
      uVar29 = FUN_10004820();
      uStack_574 = (ulonglong)uVar29;
      uVar39 = (ulonglong)uVar29;
      uVar11 = (uint)*(ushort *)(uVar29 + 0x4d6);
      if (10 < uVar11) {
        ppuVar15 = &PTR_s_C__Users_cid63__rustup_toolchain_1004c798;
        goto LAB_1001ce18;
      }
      *(ushort *)(uVar29 + 0x4d6) = *(ushort *)(uVar29 + 0x4d6) + 1;
      *(ulonglong *)(uVar29 + uVar11 * 8) = CONCAT44(pppppppuStack_3d4,local_3d8);
      puVar24 = &local_2c0;
      puVar27 = (undefined1 *)(uVar29 + (uVar11 * 0x1a + 0x16) * 4);
      for (iVar23 = 0x68; iVar23 != 0; iVar23 = iVar23 + -1) {
        *puVar27 = *(undefined1 *)puVar24;
        puVar24 = (undefined4 *)((int)puVar24 + 1);
        puVar27 = puVar27 + 1;
      }
      goto LAB_1001b7be;
    }
    pbVar26 = (byte *)((int)pppppppuVar25 + -1);
    pbVar32 = (byte *)CONCAT22(uStack_576,CONCAT11(bStack_577,local_578));
    if (pbVar26 < pbVar32) {
LAB_1001beb2:
      FUN_10004b6b((char *)&local_2c0);
      bVar20 = 0xd;
      local_600 = pppppppuVar25;
      local_604 = pppppppuVar22;
      goto LAB_1001be15;
    }
    if (pbVar26 != pbVar32) goto LAB_1001b698;
    if (pppppppuStack_56c != (uint *******)0x0) {
      iVar23 = FUN_10004ad9((int)(uint *******)uStack_574,(int)uStack_574._4_4_,(uint)pppppppuVar25,
                            0);
      if (iVar23 != 0) goto LAB_1001beb2;
    }
    if ((uint ******)pbVar26 == (uint ******)local_580) {
      FUN_10004b83((uint *)&local_580);
    }
    puVar24 = &local_2c0;
    puVar27 = (undefined1 *)((int)pbVar26 * 0x68 + (int)local_580._4_4_);
    for (iVar23 = 0x68; iVar23 != 0; iVar23 = iVar23 + -1) {
      *puVar27 = *(undefined1 *)puVar24;
      puVar24 = (undefined4 *)((int)puVar24 + 1);
      puVar27 = puVar27 + 1;
    }
    local_578 = (byte)(uVar5 >> 0x20);
    bStack_577 = (byte)(uVar5 >> 0x28);
    uStack_576 = (ushort)(uVar5 >> 0x30);
    local_5f0 = (uint *******)CONCAT22(local_5f0._2_2_,sVar1);
  }
  pppppppuVar35 = pppppppuStack_56c;
  uVar21 = uStack_576;
  bVar7 = bStack_577;
  bVar20 = local_578;
  uStack_574._4_4_ = (uint *******)(uVar39 >> 0x20);
  pppppppuVar25 = uStack_574._4_4_;
  uStack_574._0_4_ = (uint *******)uVar39;
  pppppppuVar22 = (uint *******)uStack_574;
  ppppppuVar10 = (uint ******)local_580;
  local_5f0 = (uint *******)CONCAT22(local_5f0._2_2_,uStack_576);
  local_604 = pppppppuStack_56c;
  local_600 = uStack_574._4_4_;
  local_5fc = (uint *******)uStack_574;
  if ((uint ******)local_580 == (uint ******)0xffffffff) {
LAB_1001be31:
    local_2c0._1_1_ = bVar7;
    local_2c0._0_1_ = bVar20;
    unique0x10001aa3 = local_600;
    local_2b4 = local_604;
    local_2c0._2_2_ = (undefined2)local_5f0;
    uStack_574 = uVar39;
    if ((byte)local_2c0 != 0xff) goto LAB_1001be47;
  }
  else {
    ppppppuVar34 = local_580._4_4_;
    uStack_574 = uVar39;
    local_5fc = (uint *******)FUN_1000e8ff(0x20);
    *local_5fc = (uint ******)0x1;
    local_5fc[1] = (uint ******)0x1;
    local_5fc[2] = ppppppuVar10;
    local_5fc[3] = ppppppuVar34;
    *(byte *)(local_5fc + 4) = bVar20;
    *(byte *)((int)local_5fc + 0x11) = bVar7;
    *(ushort *)((int)local_5fc + 0x12) = uVar21;
    local_5fc[5] = (uint ******)pppppppuVar22;
    local_5fc[7] = (uint ******)pppppppuVar35;
    local_5fc[6] = (uint ******)pppppppuVar25;
  }
LAB_1001bf64:
  puVar24 = local_4c8;
  local_618 = (uint *******)0x0;
  local_1dc = param_3[1];
  local_2b4 = (uint *******)param_3[3];
  local_1d0 = param_3[4];
  local_1e0 = *param_3;
  local_480 = param_3[5];
  local_1d8 = param_3[2];
  local_1c8 = param_3[6];
  cVar19 = (char)(local_1c8 >> 8);
  if (local_1c8 < 0x50000) {
    local_194 = (uint *******)0x0;
  }
  else {
    local_194 = (uint *******)0x0;
    if (*(char *)(local_554 + 0x24) != '\0') {
      uVar29 = (uint)(cVar19 == '\b');
      local_194 = (uint *******)(uVar29 * 8 + 8);
      local_618 = (uint *******)(uVar29 * 8 + 0xc);
    }
  }
  local_2c0 = (uint *******)(uint)(local_1e0 - 3U < 2);
  local_1c4 = *(undefined8 *)(param_3 + 7);
  local_1bc = *(undefined8 *)(param_3 + 9);
  local_1b4 = param_3[0xb];
  local_1b0 = (uint *******)0x0;
  local_1a8 = (uint *******)0x0;
  local_19c = (uint *******)0x0;
  local_1a0 = (uint *******)0x0;
  local_47c = local_5fc + 2;
  local_190 = (uint *******)0x0;
  local_18c = local_618;
  local_188 = local_618;
  local_2b0[1] = (uint *******)0xffffffff;
  local_2b0[0] = (uint *******)0xfffffffe;
  _local_2bc = (ulonglong)local_1d8 << 0x20;
  local_488 = CONCAT44(local_1d0,local_1c8);
  local_478 = (ulonglong)((int)local_1c4 + 4 + (uint)(cVar19 == '\b') * 8);
  local_4a0._0_1_ = 0;
  local_4a0._1_1_ = 0;
  local_4a0._2_2_ = 0;
  pppppppuStack_49c = (uint *******)&DAT_00000010;
  local_498 = 0;
  bStack_497 = 0;
  uStack_496 = 0;
  pppppppuStack_494 = (uint *******)0x0;
  local_490 = 0;
  sStack_48c = 0;
  uStack_48a = 0;
  local_1d4 = local_2b4;
  local_1cc = local_480;
  local_198 = local_5fc;
  do {
    FUN_10019be2((byte *)&local_380,&local_4a0);
    if ((byte)local_380 != 0xff) {
      *(char *)((int)puVar24 + 9) = local_380._1_1_;
      *(undefined2 *)((int)puVar24 + 10) = local_380._2_2_;
      *(byte *)(puVar24 + 2) = (byte)local_380;
      puVar24[3] = pppppppuStack_37c;
      puVar24[5] = pppppppuStack_374;
      puVar24[4] = pppppppuStack_378;
LAB_1001c899:
      puVar24[1] = 0;
      *puVar24 = 2;
      FUN_1001ab96(CONCAT22(local_4a0._2_2_,CONCAT11(local_4a0._1_1_,(byte)local_4a0)),
                   pppppppuStack_49c);
      goto LAB_1001cada;
    }
    if (local_380._1_1_ != '\x01') {
      if (sStack_48c == 0) {
        *(undefined1 *)(puVar24 + 2) = 0x3e;
        puVar24[3] = 0;
        goto LAB_1001c899;
      }
      break;
    }
  } while (sStack_48c == 0);
  local_5fc = (uint *******)0x0;
  uVar29 = 0xffffffff;
  local_600 = (uint *******)0xffffffff;
  local_60c = (uint *******)0xffffffff;
  local_5f8 = (uint *******)0xffffffff;
  local_618 = (uint *******)0xffffffff;
  local_5e0 = (uint *******)0xffffffff;
  local_5c8 = local_2c0;
  local_5b0 = pppppppuStack_49c;
  local_604 = (uint *******)local_2bc._0_4_;
  pppppppuVar22 = pppppppuStack_49c;
  for (iVar23 = CONCAT22(uStack_496,CONCAT11(bStack_497,local_498)) * 0x30; iVar23 != 0;
      iVar23 = iVar23 + -0x30) {
    sVar1 = *(short *)(pppppppuVar22 + 8);
    if (sVar1 == 3) {
      FUN_10015d0d(&local_180,(uint *)pppppppuVar22);
      local_618 = local_180;
      local_5e0 = local_17c;
    }
    else if (sVar1 == 0x10) {
      FUN_10015d0d(&local_380,(uint *)pppppppuVar22);
      if (local_380 == (uint *******)0x11 && pppppppuStack_37c == (uint *******)0x0) {
        local_5f0 = pppppppuStack_378;
        local_5fc = (uint *******)CONCAT31((int3)((uint)pppppppuStack_378 >> 8),1);
      }
    }
    else if (sVar1 == 0x11) {
      FUN_10015d0d(&local_e0,(uint *)pppppppuVar22);
      local_600 = (uint *******)local_dc;
      uVar29 = local_e0;
    }
    else if (sVar1 == 0x1b) {
      FUN_10015d0d(&local_400,(uint *)pppppppuVar22);
      local_60c = local_400;
      local_5f8 = local_3fc;
    }
    else if (sVar1 == 0x72) {
      FUN_10015d0d(&local_380,(uint *)pppppppuVar22);
      if (local_380 == (uint *******)0x1d && pppppppuStack_37c == (uint *******)0x0) {
        local_194 = pppppppuStack_378;
      }
    }
    else if (sVar1 == 0x73) {
LAB_1001c231:
      FUN_10015d0d(&local_380,(uint *)pppppppuVar22);
      if (local_380 == (uint *******)&DAT_0000000c && pppppppuStack_37c == (uint *******)0x0) {
        local_190 = pppppppuStack_378;
      }
    }
    else if (sVar1 == 0x74) {
LAB_1001c269:
      FUN_10015d0d(&local_380,(uint *)pppppppuVar22);
      if (local_380 == (uint *******)0x18 && pppppppuStack_37c == (uint *******)0x0) {
        local_188 = pppppppuStack_378;
      }
    }
    else if (sVar1 == 0x8c) {
      FUN_10015d0d(&local_380,(uint *)pppppppuVar22);
      if (local_380 == (uint *******)0x13 && pppppppuStack_37c == (uint *******)0x0) {
        local_18c = pppppppuStack_378;
      }
    }
    else if (sVar1 == 0x2131) {
      if (local_5c8 == (uint *******)0x0 && local_604 == (uint *******)0x0) {
        FUN_10015d0d(&local_380,(uint *)pppppppuVar22);
        if (local_380 == (uint *******)0x2e && pppppppuStack_37c == (uint *******)0x0) {
          local_2c0 = (uint *******)0x1;
          local_604 = (uint *******)0x0;
          _local_2bc = ZEXT48(pppppppuStack_378) << 0x20;
          local_2b4 = pppppppuStack_374;
          local_5c8 = (uint *******)0x1;
        }
        else {
          local_5c8 = (uint *******)0x0;
          local_604 = (uint *******)0x0;
        }
      }
    }
    else {
      if (sVar1 == 0x2132) goto LAB_1001c269;
      if (sVar1 == 0x2133) goto LAB_1001c231;
    }
    pppppppuVar22 = pppppppuVar22 + 0xc;
  }
  FUN_1001ab96(CONCAT22(local_4a0._2_2_,CONCAT11(local_4a0._1_1_,(byte)local_4a0)),local_5b0);
  puVar24 = local_554;
  if (((uint)local_618 & (uint)local_5e0) == 0xffffffff) {
    local_1b0 = (uint *******)0x0;
  }
  else {
    local_4a0._0_1_ = (byte)local_618;
    local_4a0._1_1_ = (undefined1)((uint)local_618 >> 8);
    local_4a0._2_2_ = (ushort)((uint)local_618 >> 0x10);
    pppppppuStack_49c = local_5e0;
    local_490 = (undefined4)local_170;
    sStack_48c = (short)((ulonglong)local_170 >> 0x20);
    uStack_48a = (undefined1)((ulonglong)local_170 >> 0x30);
    uStack_489 = (undefined1)((ulonglong)local_170 >> 0x38);
    local_498 = (byte)local_178;
    bStack_497 = (byte)((ulonglong)local_178 >> 8);
    uStack_496 = (ushort)((ulonglong)local_178 >> 0x10);
    pppppppuStack_494 = (uint *******)((ulonglong)local_178 >> 0x20);
    local_488 = local_168;
    FUN_10010ed1((byte *)&local_380,(int)local_554,local_1c8._1_1_,(uint)local_194,&local_4a0);
    local_1b0 = (uint *******)0x0;
    local_618 = pppppppuStack_378;
    if ((byte)local_380 == 0xff) {
      local_1b0 = pppppppuStack_37c;
    }
  }
  pppppppuVar22 = (uint *******)((uint)local_60c & (uint)local_5f8);
  pppppppuVar25 = (uint *******)0x0;
  local_1ac = local_618;
  if ((uint *******)((uint)local_60c & (uint)local_5f8) != (uint *******)0xffffffff) {
    local_4a0._0_1_ = (byte)local_60c;
    local_4a0._1_1_ = (undefined1)((uint)local_60c >> 8);
    local_4a0._2_2_ = (ushort)((uint)local_60c >> 0x10);
    pppppppuStack_49c = local_5f8;
    local_490 = (undefined4)local_3f0;
    sStack_48c = (short)((ulonglong)local_3f0 >> 0x20);
    uStack_48a = (undefined1)((ulonglong)local_3f0 >> 0x30);
    uStack_489 = (undefined1)((ulonglong)local_3f0 >> 0x38);
    local_498 = (byte)local_3f8;
    bStack_497 = (byte)((ulonglong)local_3f8 >> 8);
    uStack_496 = (ushort)((ulonglong)local_3f8 >> 0x10);
    pppppppuStack_494 = (uint *******)((ulonglong)local_3f8 >> 0x20);
    local_488 = local_3e8;
    FUN_10010ed1((byte *)&local_380,(int)puVar24,local_1c8._1_1_,(uint)local_194,&local_4a0);
    pppppppuVar22 = pppppppuStack_378;
    pppppppuVar25 = (uint *******)0x0;
    if ((byte)local_380 == 0xff) {
      pppppppuVar25 = pppppppuStack_37c;
    }
  }
  pppppppuVar28 = local_1ac;
  pppppppuVar35 = local_1b0;
  local_1a8 = pppppppuVar25;
  local_1a4 = pppppppuVar22;
  if (((uint)local_5fc & 1) != 0) {
    local_2f8 = puVar24[8];
    local_2f4 = puVar24[9];
    local_5e0 = (uint *******)(local_1c8 & 0xff);
    FUN_100110d3((undefined1 *)&local_4a0,&local_2f8,(uint)local_5f0);
    if ((byte)local_4a0 == 0xff) {
      local_60c = pppppppuVar35;
      FUN_1001de38((char *)&local_550,&local_2f8);
      pppppppuVar14 = local_548;
      local_5f4 = local_54c;
      if ((byte)local_550 == 0xff) {
        cVar19 = (char)local_548;
        FUN_100111d1((char *)&local_550,&local_2f8,(uint)local_54c);
        uVar11 = (uint)local_550 & 0xff;
        local_5b0 = (uint *******)CONCAT31(local_5b0._1_3_,cVar19);
        local_5fc = pppppppuVar22;
        local_604 = pppppppuVar25;
        if (uVar11 != 0xff) goto LAB_1001c96c;
        local_5c4 = local_54c;
        local_5c0 = local_548;
        FUN_100126a1((char *)&local_550,(int *)&local_5c4);
        uVar21 = local_550._2_2_;
        if ((byte)local_550 == 0xff) {
          pppppppuVar22 = (uint *******)(uint)local_550._2_2_;
          local_5f8._0_2_ = local_550._2_2_;
          if ((ushort)(local_550._2_2_ - 6) < 0xfffc) {
            local_618 = (uint *******)(uint)local_550._2_2_;
            uVar11 = (uint)(local_550._2_2_ >> 8);
            local_60c = (uint *******)0xf;
LAB_1001cb97:
            local_614 = (uint *******)0x0;
            pppppppuVar28 = (uint *******)&local_550;
            goto LAB_1001ca73;
          }
          if (4 < local_550._2_2_) {
            FUN_1001df13((char *)&local_550,&local_5c4);
            uVar11 = (uint)local_550 & 0xff;
            pppppppuVar22 = (uint *******)CONCAT31((int3)((uint)extraout_ECX >> 8),local_550._1_1_);
            if (uVar11 != 0xff) {
LAB_1001cbdc:
              uVar17 = (uint)local_550._1_1_ << 8;
              pppppppuVar22 = (uint *******)((uint)local_550 & 0xffff0000 | uVar11);
              goto LAB_1001ca5e;
            }
            if (local_5c0 == (uint *******)0x0) {
              local_618 = local_5c4;
              uVar11 = (uint)local_5c4 >> 8;
              local_60c = (uint *******)0x11;
              goto LAB_1001cb97;
            }
            local_5e0 = (uint *******)(uint)local_550._1_1_;
            bVar20 = *(byte *)local_5c4;
            local_5c4 = (uint *******)((int)local_5c4 + 1);
            local_5c0 = (uint *******)((int)local_5c0 + -1);
            if (bVar20 == 0) goto LAB_1001cc46;
            local_618 = (uint *******)0x0;
            uVar11 = 0;
            pppppppuVar22 = (uint *******)((uint)bVar20 << 8 | 0x3d);
            pppppppuVar28 = (uint *******)&local_550;
            local_60c = pppppppuVar22;
            goto LAB_1001ca73;
          }
LAB_1001cc46:
          FUN_10011277((undefined8 *)&local_550,(int *)&local_5c4,cVar19);
          pppppppuVar18 = local_54c;
          pppppppuVar6 = local_5c0;
          pppppppuVar25 = local_5c4;
          uVar11 = (uint)local_550 & 0xff;
          if (uVar11 != 0xff) {
LAB_1001c96c:
            pppppppuVar22 = (uint *******)(((uint)local_550 >> 8 & 0xffff) << 8);
            local_60c = (uint *******)((uint)local_550 & 0xff000000 | (uint)pppppppuVar22 | uVar11);
            goto LAB_1001ca66;
          }
          local_2f0 = local_5c4;
          local_2ec = local_5c0;
          local_5a0 = (uint *******)((uint)pppppppuVar14 & 0xff);
          FUN_100110d3((undefined1 *)&local_550,(int *)&local_2f0,(uint)local_54c);
          uVar11 = (uint)local_550 & 0xff;
          if (uVar11 != 0xff) goto LAB_1001c96c;
          local_5ec = pppppppuVar18;
          pppppppuVar22 = pppppppuVar25;
          if ((pppppppuVar6 < pppppppuVar18) || (pppppppuVar18 == (uint *******)0x0)) {
LAB_1001cd89:
            pppppppuVar28 = (uint *******)&local_550;
            uVar11 = (uint)pppppppuVar22 >> 8;
            local_60c = (uint *******)0x11;
            local_614 = (uint *******)0x0;
            local_618 = pppppppuVar22;
            goto LAB_1001ca73;
          }
          local_618 = (uint *******)0x0;
          local_5b8 = (uint *******)CONCAT31(local_5b8._1_3_,*(byte *)pppppppuVar25);
          if (*(byte *)pppppppuVar25 == 0) {
            local_60c = (uint *******)0x16;
            pppppppuVar22 = extraout_ECX_00;
            goto LAB_1001cda4;
          }
          local_5a8 = (uint *******)CONCAT31(local_5a8._1_3_,1);
          pppppppuVar22 = (uint *******)((int)pppppppuVar25 + 1);
          puVar12 = (ushort *)((int)pppppppuVar18 + -1);
          if (3 < uVar21) {
            if (puVar12 == (ushort *)0x0) goto LAB_1001cd89;
            local_5a8 = (uint *******)CONCAT31(local_5a8._1_3_,*(byte *)((int)pppppppuVar25 + 1));
            if (*(byte *)((int)pppppppuVar25 + 1) == 0) {
              local_60c = (uint *******)0x17;
              goto LAB_1001cda4;
            }
            pppppppuVar22 = (uint *******)((int)pppppppuVar25 + 2);
            puVar12 = (ushort *)((int)pppppppuVar18 + -2);
          }
          if (puVar12 == (ushort *)0x0) goto LAB_1001cd89;
          bVar20 = *(byte *)pppppppuVar22;
          local_5c0 = (uint *******)((int)puVar12 + -1);
          local_5c4 = (uint *******)((int)pppppppuVar22 + 1);
          local_580 = local_580 & 0xffffffffffffff00;
          FUN_10011396((char *)&local_550,(int *)&local_5c4,&local_580,1);
          uVar11 = (uint)local_550 & 0xff;
          if (uVar11 != 0xff) {
            goto LAB_1001cbdc;
          }
          pppppppuVar22 = local_5c4;
          if (local_5c0 == (uint *******)0x0) goto LAB_1001cd89;
          local_558 = CONCAT31(local_558._1_3_,*(byte *)local_5c4);
          if (*(byte *)local_5c4 == 0) {
            local_60c = (uint *******)0x18;
LAB_1001cda4:
            pppppppuVar28 = (uint *******)&local_550;
            uVar11 = 0;
            goto LAB_1001ca73;
          }
          local_590 = (byte *)CONCAT31(local_590._1_3_,bVar20 != 0);
          if (local_5c0 == (uint *******)0x1) {
            pppppppuVar22 = (uint *******)((int)local_5c4 + 1);
            goto LAB_1001cd89;
          }
          bVar20 = *(byte *)((int)local_5c4 + 1);
          local_5c4 = (uint *******)((int)local_5c4 + 2);
          local_5c0 = (uint *******)((int)local_5c0 + -2);
          local_55c = (uint *******)CONCAT31(local_55c._1_3_,(undefined1)local_580);
          local_594 = (byte *)CONCAT31(local_594._1_3_,bVar20);
          if (bVar20 == 0) {
            local_60c = (uint *******)0x19;
            pppppppuVar22 = local_5c4;
            goto LAB_1001cda4;
          }
          FUN_100111d1((char *)&local_550,(int *)&local_5c4,(uint)(byte)(bVar20 - 1));
          uVar11 = (uint)local_550 & 0xff;
          if (uVar11 != 0xff) goto LAB_1001c96c;
          local_4b8 = 0;
          puStack_4b4 = &DAT_00000010;
          local_4b0 = 0;
          local_5a4 = local_5e0;
          local_584 = local_54c;
          local_59c = local_548;
          if (uVar21 < 5) {
            local_5b4 = (uint *******)0x2;
            while( true ) {
              FUN_1001110d((char *)&local_550,(int *)&local_5c4);
              pppppppuVar22 = local_548;
              if (((uint)local_550 & 0xff) != 0xff) break;
              if (local_548 == (uint *******)0x0) {
                local_560 = (uint *******)0x0;
                local_598 = (uint *******)0x0;
                goto LAB_1001d066;
              }
              local_548 = local_54c;
              local_544 = pppppppuVar22;
              local_54c = (uint *******)0x0;
              local_550 = (uint *******)0x20;
              FUN_1001e11b(&local_4b8,&local_550);
            }
            local_598 = (uint *******)0x0;
            local_610 = local_54c;
            local_618 = local_548;
            local_608 = (uint *******)
                        ((uint)local_550 & 0xff000000 | ((uint)local_550 >> 8 & 0xffff) << 8 |
                        (uint)local_550 & 0xff);
            local_614 = local_544;
            local_5b4 = (uint *******)0x2;
            goto LAB_1001d5a7;
          }
          FUN_1001df78((char *)&local_550,&local_5c4);
          if (((uint)local_550 & 0xff) != 0xff) {
            local_610 = local_54c;
            local_608 = (uint *******)
                        ((uint)local_550 & 0xff000000 | ((uint)local_550 >> 8 & 0xffff) << 8 |
                        (uint)local_550 & 0xff);
            local_614 = local_544;
            local_618 = local_548;
            FUN_100109dc(0,&DAT_00000010);
LAB_1001d5ca:
            uVar11 = (uint)local_618 >> 8;
            local_60c = local_608;
            pppppppuVar22 = local_608;
            pppppppuVar28 = local_610;
            goto LAB_1001ca73;
          }
          local_5b4 = local_548;
          local_560 = local_544;
          local_598 = local_54c;
          FUN_100122df((char *)&local_550,&local_5c4);
          pppppppuVar25 = local_544;
          pppppppuVar22 = local_548;
          if (((uint)local_550 & 0xff) != 0xff) {
            local_610 = local_54c;
            local_618 = local_548;
            local_608 = (uint *******)
                        ((uint)local_550 & 0xff000000 | ((uint)local_550 >> 8 & 0xffff) << 8 |
                        (uint)local_550 & 0xff);
            local_614 = local_544;
LAB_1001d5a7:
            FUN_100109dc(local_4b8,puStack_4b4);
            FUN_100109cc((int)local_598,local_5b4);
            goto LAB_1001d5ca;
          }
          local_604 = (uint *******)0x0;
          pppppppuVar14 = local_5c0;
          if (local_544 < (uint *******)(uint)(local_548 < local_5c0)) {
            pppppppuVar14 = local_548;
          }
          FUN_1001abb6(&local_4b8,0,(uint)pppppppuVar14,&DAT_00000010,0x20);
          local_5ac = (uint *******)0x0;
          local_5e8 = (uint *******)0x0;
          pppppppuVar14 = local_5a4 + (int)local_5a0 * 0x40 + 0x14000;
          local_5fc = local_5b4 + (int)local_560;
          while (local_5e8 < pppppppuVar25 ||
                 (uint)((int)local_5e8 - (int)pppppppuVar25) < (uint)(local_5ac < pppppppuVar22)) {
            local_5cc = (uint *******)0xffffffff;
            local_5bc = (uint *******)0xffffffff;
            pppppppuVar6 = local_5b4;
            while (pppppppuVar18 = pppppppuVar6, pppppppuVar18 != local_5fc) {
              FUN_1001e154(&local_550,(int *)&local_5c4,pppppppuVar14,
                           *(ushort *)((int)pppppppuVar18 + 2));
              local_608 = local_548;
              local_610 = local_544;
              local_618 = local_540;
              local_614 = local_53c;
              if (((uint)local_550 & (uint)local_54c) == 0xffffffff) goto LAB_1001d5a7;
              pppppppuVar6 = pppppppuVar18 + 1;
              if (*(ushort *)pppppppuVar18 == 1) {
                local_5d8 = local_548;
                local_58c = local_538;
                local_5dc = local_544;
                local_4d0 = local_534;
                local_4c4 = local_540;
                local_588 = local_53c;
                pppppppuVar6 = pppppppuVar18 + 1;
                local_5cc = local_550;
                local_5bc = local_54c;
              }
            }
            if (((uint)local_5cc & (uint)local_5bc) == 0xffffffff) {
              ppuVar15 = &PTR_s_C__Users_cid63__cargo_registry_s_1004d614;
              uVar39 = uStack_574;
              goto LAB_1001cfcf;
            }
            bVar37 = (uint *******)0xfffffffe < local_5ac;
            local_5ac = (uint *******)((int)local_5ac + 1);
            local_39c = local_5bc;
            local_3a0 = local_5cc;
            local_398 = local_5d8;
            local_5e8 = (uint *******)((int)local_5e8 + (uint)bVar37);
            local_394 = local_5dc;
            local_390 = local_4c4;
            local_38c = local_588;
            local_388 = local_58c;
            local_384 = local_4d0;
            FUN_1001e11b(&local_4b8,&local_3a0);
          }
LAB_1001d066:
          local_4ac = 0;
          local_4a4 = 0;
          puStack_4a8 = &DAT_00000010;
          if (uVar21 < 5) {
            if (pppppppuVar35 == (uint *******)0x0) {
              pppppppuVar22 = (uint *******)0xffffffff;
              local_5a4 = (uint *******)0xffffffff;
            }
            else {
              local_5a4 = (uint *******)0x0;
              local_f0 = 0;
              local_100 = (uint *******)0x0;
              pppppppuStack_fc = (uint *******)0x0;
              pppppppuStack_f8 = (uint *******)0x0;
              pppppppuStack_f4 = (uint *******)0x0;
              local_a8 = 0;
              local_a0 = 0;
              pppppppuVar22 = (uint *******)0x20;
            }
            local_5cc = (uint *******)0x2;
            while( true ) {
              FUN_1001110d((char *)&local_550,(int *)&local_5c4);
              if (((uint)local_550 & 0xff) != 0xff) break;
              if (local_548 == (uint *******)0x0) {
                local_5ac = (uint *******)0x0;
                local_5bc = (uint *******)0x0;
                goto LAB_1001d5f8;
              }
              FUN_100124c8(&local_550,&local_5c4,local_54c,local_548);
              local_608 = local_548;
              local_610 = local_544;
              local_618 = local_540;
              local_614 = local_53c;
              if (((uint)local_550 & (uint)local_54c) == 0xffffffff) goto LAB_1001d578;
              puVar24 = &local_538;
              puVar27 = local_368;
              for (iVar23 = 0x58; iVar23 != 0; iVar23 = iVar23 + -1) {
                *puVar27 = *(undefined1 *)puVar24;
                puVar24 = (undefined4 *)((int)puVar24 + 1);
                puVar27 = puVar27 + 1;
              }
              local_380 = local_550;
              pppppppuStack_37c = local_54c;
              pppppppuStack_378 = local_548;
              pppppppuStack_374 = local_544;
              local_370 = CONCAT44(local_53c,local_540);
              FUN_10012272(&local_4ac,(undefined1 *)&local_380);
            }
            local_610 = local_54c;
            local_618 = local_548;
            local_608 = (uint *******)
                        ((uint)local_550 & 0xff000000 | ((uint)local_550 >> 8 & 0xffff) << 8 |
                        (uint)local_550 & 0xff);
            local_614 = local_544;
LAB_1001d578:
            local_5bc = (uint *******)0x0;
            local_5cc = (uint *******)0x2;
LAB_1001d587:
            FUN_100109ec(local_4ac,puStack_4a8);
            FUN_100109cc((int)local_5bc,local_5cc);
            goto LAB_1001d5a7;
          }
          FUN_1001df78((char *)&local_550,&local_5c4);
          pppppppuVar22 = local_548;
          if (((uint)local_550 & 0xff) != 0xff) {
            local_610 = local_54c;
            local_608 = (uint *******)
                        ((uint)local_550 & 0xff000000 | ((uint)local_550 >> 8 & 0xffff) << 8 |
                        (uint)local_550 & 0xff);
            local_614 = local_544;
            local_618 = local_548;
            FUN_100109ec(0,&DAT_00000010);
            goto LAB_1001d5a7;
          }
          local_5cc = local_548;
          local_5ac = local_544;
          local_5bc = local_54c;
          FUN_100122df((char *)&local_550,&local_5c4);
          if (((uint)local_550 & 0xff) != 0xff) {
            local_610 = local_54c;
            local_618 = local_548;
            local_608 = (uint *******)
                        ((uint)local_550 & 0xff000000 | ((uint)local_550 >> 8 & 0xffff) << 8 |
                        (uint)local_550 & 0xff);
            local_614 = local_544;
            goto LAB_1001d587;
          }
          local_420 = (uint *******)0x0;
          local_30c = local_544;
          local_308 = local_548;
          pppppppuVar25 = local_5c0;
          if (local_544 < (uint *******)(uint)(local_548 < local_5c0)) {
            pppppppuVar25 = local_548;
          }
          FUN_1001abb6(&local_4ac,0,(uint)pppppppuVar25,&DAT_00000010,0x70);
          local_424 = 0;
          uVar4 = local_424;
          local_4c4 = local_5a4 + (int)local_5a0 * 0x40 + 0x14000;
          local_5a0 = (uint *******)((int)local_5ac * 4);
          local_310 = local_5a0;
          local_5a4 = (uint *******)0xffffffff;
          pppppppuVar25 = local_5a4;
          local_424 = 0;
          local_5a4 = (uint *******)0xffffffff;
          if (local_420 < local_30c ||
              (uint)((int)local_420 - (int)local_30c) < (uint)(local_308 != (uint *******)0x0)) {
            uStack_4bc = 0;
            uStack_4c0 = 0;
            local_408 = 0;
            local_428 = 0;
            local_42c = 0;
            local_430 = 0;
            local_40c = 0;
            local_418 = 0;
            local_410 = 0;
            local_41c = 0;
            local_414 = 0;
            local_58c = local_4d8;
            local_588 = local_4d4;
            local_4d0 = (uint *******)0xffffffff;
            local_404 = (uint *******)0xffffffff;
            uVar39 = uStack_574;
            do {
              if (local_5a0 == (uint *******)0x0) {
                local_4d8 = local_58c;
                local_4d4 = local_588;
                ppuVar15 = &PTR_s_C__Users_cid63__cargo_registry_s_1004d604;
LAB_1001cfcf:
                uStack_574 = uVar39;
                FUN_10003914(ppuVar15);
                    /* WARNING: Does not return */
                pcVar2 = (code *)invalidInstructionException();
                (*pcVar2)();
              }
              uStack_574 = uVar39;
              FUN_1001e154(&local_550,(int *)&local_5c4,local_4c4,
                           *(ushort *)((int)pppppppuVar22 + 2));
              local_610 = local_544;
              local_608 = local_548;
              local_618 = local_540;
              local_614 = local_53c;
              if (((uint)local_550 & (uint)local_54c) == 0xffffffff) {
                local_4d8 = local_58c;
                local_4d4 = local_588;
                goto LAB_1001d587;
              }
              local_578 = (byte)local_548;
              bStack_577 = (byte)((uint)local_548 >> 8);
              uStack_576 = (ushort)((uint)local_548 >> 0x10);
              uStack_574._0_4_ = local_544;
              uVar39 = CONCAT44(local_540,local_544);
              uStack_574._4_4_ = local_540;
              pppppppuStack_56c = local_53c;
              local_580 = CONCAT44(local_54c,local_550);
              pppppppuStack_564 = local_534;
              local_568 = local_538;
              uVar11 = *(ushort *)pppppppuVar22 - 1;
              if (uVar11 < 5) {
                    /* WARNING: Could not recover jumptable at 0x1001d8e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)(*(int *)(&DAT_1001de24 + uVar11 * 4) + (int)local_4cc))();
                return;
              }
              if (*(ushort *)pppppppuVar22 == 0x2001) {
                local_4d0 = local_550;
                local_404 = local_54c;
                local_138 = CONCAT44(local_544,local_548);
              }
              local_5a0 = local_5a0 + -1;
              pppppppuVar22 = pppppppuVar22 + 1;
            } while( true );
          }
          pppppppuVar22 = (uint *******)0xffffffff;
          local_5a4 = pppppppuVar25;
          local_424 = uVar4;
LAB_1001d5f8:
          local_2c8 = local_4b0;
          local_2d0 = CONCAT44(puStack_4b4,local_4b8);
          local_2d8 = local_4a4;
          local_2e0 = CONCAT44(puStack_4a8,local_4ac);
          local_608 = local_2f0;
          local_5a0 = local_2ec;
          uVar11 = 0;
          puVar30 = &local_c0;
          pppppppuVar25 = (uint *******)&local_3d8;
          for (iVar23 = 0x28; iVar23 != 0; iVar23 = iVar23 + -1) {
            *(undefined1 *)pppppppuVar25 = *(undefined1 *)puVar30;
            puVar30 = (undefined8 *)((int)puVar30 + 1);
            pppppppuVar25 = (uint *******)((int)pppppppuVar25 + 1);
          }
          local_618 = (uint *******)0x0;
          local_110 = local_f0;
          local_120 = local_100;
          pppppppuStack_11c = pppppppuStack_fc;
          pppppppuStack_118 = pppppppuStack_f8;
          pppppppuStack_114 = pppppppuStack_f4;
        }
        else {
          pppppppuVar22 = (uint *******)((uint)local_550 & 0xffff);
          uVar17 = (uint)local_550._2_2_ << 0x10;
LAB_1001ca5e:
          local_60c = (uint *******)(uVar17 | (uint)pppppppuVar22);
LAB_1001ca66:
          uVar11 = (uint)local_548 >> 8;
          pppppppuVar28 = local_54c;
          local_618 = local_548;
          local_614 = local_544;
LAB_1001ca73:
          local_5f8._0_2_ = (ushort)pppppppuVar22;
          pppppppuVar22 = (uint *******)0xfffffffe;
          local_5a4 = (uint *******)0xffffffff;
        }
        pppppppuVar25 = (uint *******)((uint)local_618 & 0xff | uVar11 << 8);
        local_4cc = pppppppuVar25;
        puVar24 = (undefined4 *)((uint)local_60c >> 8);
        if (local_5a4 != (uint *******)0xffffffff || pppppppuVar22 != (uint *******)0xfffffffe) {
          pppppppuVar25 = (uint *******)&local_3d8;
          puVar33 = &local_4a0;
          for (iVar23 = 0x28; iVar23 != 0; iVar23 = iVar23 + -1) {
            *(undefined1 *)puVar33 = *(undefined1 *)pppppppuVar25;
            pppppppuVar25 = (uint *******)((int)pppppppuVar25 + 1);
            puVar33 = (undefined4 *)((int)puVar33 + 1);
          }
          local_380 = local_120;
          pppppppuStack_37c = pppppppuStack_11c;
          pppppppuStack_378 = pppppppuStack_118;
          pppppppuStack_374 = pppppppuStack_114;
          local_b8 = local_2c8;
          local_370 = local_110;
          local_c0 = local_2d0;
          local_580 = local_2e0;
          local_578 = (byte)local_2d8;
          bStack_577 = (byte)((uint)local_2d8 >> 8);
          uStack_576 = (ushort)((uint)local_2d8 >> 0x10);
          pppppppuVar25 = local_614;
          pppppppuVar35 = local_5a4;
          local_618 = pppppppuVar22;
          local_610 = pppppppuVar28;
          goto LAB_1001c657;
        }
      }
      else {
        puVar24 = (undefined4 *)((uint)local_550 >> 8);
        local_60c = (uint *******)((uint)local_550 & 0xff);
        local_614 = local_544;
        pppppppuVar28 = local_54c;
        pppppppuVar25 = local_548;
      }
    }
    else {
      local_60c = (uint *******)(uint)(byte)local_4a0;
      puVar24 = (undefined4 *)(uint)CONCAT21(local_4a0._2_2_,local_4a0._1_1_);
      local_614 = pppppppuStack_494;
      pppppppuVar28 = pppppppuStack_49c;
      pppppppuVar25 = (uint *******)CONCAT22(uStack_496,CONCAT11(bStack_497,local_498));
    }
    *(undefined1 *)(local_4c8 + 2) = local_60c._0_1_;
    *(short *)((int)local_4c8 + 9) = (short)puVar24;
    *(char *)((int)local_4c8 + 0xb) = (char)((uint)puVar24 >> 0x10);
    local_4c8[3] = pppppppuVar28;
    local_4c8[4] = pppppppuVar25;
    local_4c8[5] = local_614;
    local_4c8[1] = 0;
    *local_4c8 = 2;
LAB_1001cada:
    FUN_10019a7a((int)&local_2c0);
    return;
  }
  pppppppuVar35 = (uint *******)0xffffffff;
  local_618 = (uint *******)0xfffffffe;
  local_5f8._0_2_ = 0xfffe;
LAB_1001c657:
  FUN_10019aa7((int *)local_2b0);
  puVar33 = local_4c8;
  local_2b0[1] = pppppppuVar35;
  local_2b0[0] = local_618;
  local_2a8 = local_60c._0_1_;
  local_2a7 = (short)puVar24;
  local_2a5 = (char)((uint)puVar24 >> 0x10);
  local_2a4 = local_610;
  local_2a0 = local_4cc;
  local_29c = pppppppuVar25;
  local_28c = 0xffffffff;
  local_290 = 0xffffffff;
  puVar24 = &local_4a0;
  puVar27 = local_288;
  for (iVar23 = 0x28; iVar23 != 0; iVar23 = iVar23 + -1) {
    *puVar27 = *(undefined1 *)puVar24;
    puVar24 = (undefined4 *)((int)puVar24 + 1);
    puVar27 = puVar27 + 1;
  }
  local_250 = local_370;
  local_260 = local_380;
  pppppppuStack_25c = pppppppuStack_37c;
  pppppppuStack_258 = pppppppuStack_378;
  pppppppuStack_254 = pppppppuStack_374;
  local_240 = local_584;
  local_23c = local_59c;
  local_238 = local_608;
  local_234 = local_5a0;
  local_230 = local_604;
  local_22c = local_5fc;
  local_228 = local_598;
  local_224 = local_5b4;
  local_220 = local_560;
  local_21c = local_c0;
  local_214 = local_b8;
  local_210 = local_5bc;
  local_20c = local_5cc;
  local_208 = local_5ac;
  local_204 = local_580;
  local_1fc = CONCAT22(uStack_576,CONCAT11(bStack_577,local_578));
  local_1f8 = local_5e0._0_1_;
  local_1f7 = (byte)local_5b0;
  local_1f6 = (ushort)local_5f8;
  local_1f4 = local_5f0;
  local_1f0 = local_5f4;
  local_1ec = local_5ec;
  local_1e8 = local_590._0_1_;
  local_1e7 = (char)local_5b8;
  local_1e6 = local_5a8._0_1_;
  local_1e5 = local_55c._0_1_;
  local_1e4 = (undefined1)local_558;
  local_1e3 = local_594._0_1_;
  if (((uint)local_600 & uVar29) != 0xffffffff) {
    if ((uVar29 & 0x3f) != 0) {
      if (uVar29 != 0xd) goto LAB_1001c922;
      FUN_10017d62((byte *)&local_550,local_554[2],local_554[3],(byte)local_1c8,(uint)local_190,
                   (uint)local_d8);
      local_d8 = local_548;
      local_d4 = local_544;
      if ((byte)local_550 != 0xff) {
        puVar33[2] = local_550;
        puVar33[3] = local_54c;
        puVar33[4] = local_548;
        puVar33[5] = local_544;
        puVar33[1] = 0;
        *puVar33 = 2;
        goto LAB_1001cada;
      }
    }
    local_1a0 = local_d8;
    local_19c = local_d4;
  }
LAB_1001c922:
  puVar24 = &local_2c0;
  for (iVar23 = 0x140; iVar23 != 0; iVar23 = iVar23 + -1) {
    *(undefined1 *)puVar33 = *(undefined1 *)puVar24;
    puVar24 = (undefined4 *)((int)puVar24 + 1);
    puVar33 = (undefined4 *)((int)puVar33 + 1);
  }
  return;
LAB_1001b7df:
  local_3c4 = &uStack_574;
  local_3cc = (undefined8 *)0x0;
  local_3d8 = pppppppuVar25;
  pppppppuStack_3d4 = pppppppuVar22;
  local_5a0 = pppppppuVar14;
  local_3d0 = pppppppuVar35;
  local_3c8 = pppppppuVar14;
  if (*(ushort *)((int)pppppppuVar35 + 0x4d6) < 0xb) {
    FUN_100048b2(&local_550,(int *)&local_3d0,pppppppuVar25,pppppppuVar22,(undefined1 *)&local_2c0);
    pppppppuVar22 = local_5a8;
  }
  else {
    if (&DAT_00000004 < pppppppuVar14) {
      if (pppppppuVar14 == (uint *******)0x5) {
        uVar29 = 5;
        goto LAB_1001b88c;
      }
      if (pppppppuVar14 == (uint *******)0x6) {
        uVar13 = (undefined3)((uint)local_3c4 >> 8);
        local_5ec = (uint *******)0x0;
        uVar29 = 5;
      }
      else {
        local_5ec = (uint *******)((int)pppppppuVar14 + -7);
        uVar13 = (undefined3)((uint)local_5ec >> 8);
        uVar29 = 6;
      }
      local_5b8 = (uint *******)CONCAT31(uVar13,1);
    }
    else {
      uVar29 = 4;
LAB_1001b88c:
      local_5b8 = (uint *******)0x0;
      local_5ec = pppppppuVar14;
    }
    local_5f4 = (uint *******)0x0;
    local_558 = uVar29;
    pppppppuVar14 = (uint *******)FUN_10004820();
    uVar21 = *(ushort *)((int)pppppppuVar35 + 0x4d6);
    pbVar32 = (byte *)(~uVar29 + (uint)uVar21);
    *(ushort *)((int)pppppppuVar14 + 0x4d6) = (ushort)pbVar32;
    local_55c = pppppppuVar35 + uVar29 * 2 + 2;
    local_5fc = (uint *******)((uint)uVar21 - (uVar29 + 1));
    local_598 = (uint *******)local_55c[-2];
    local_59c = (uint *******)local_55c[-1];
    local_594 = (byte *)(uVar29 * 0x68);
    local_5a8 = (uint *******)(pppppppuVar35 + uVar29 * 0x1a + 0x17)[-1];
    pppppppuVar28 = pppppppuVar35 + uVar29 * 0x1a + 0x17;
    pbVar26 = (byte *)&local_4a0;
    for (iVar23 = 100; iVar23 != 0; iVar23 = iVar23 + -1) {
      *pbVar26 = *(byte *)pppppppuVar28;
      pppppppuVar28 = (uint *******)((int)pppppppuVar28 + 1);
      pbVar26 = pbVar26 + 1;
    }
    local_5ac = pppppppuVar14;
    local_590 = pbVar32;
    local_5b4 = (uint *******)FUN_10004972(pppppppuVar14,(uint)pbVar32);
    FUN_1000498f(local_55c,(int)local_5fc,local_5b4,extraout_EDX_00);
    local_594 = (byte *)((int)pppppppuVar35 + (int)local_594 + 0xc0);
    pvVar8 = (void *)FUN_100049be(pppppppuVar14 + 0x16,(uint)pbVar32);
    FUN_100049db(local_594,(int)local_5fc,pvVar8,extraout_EDX_01);
    *(ushort *)((int)pppppppuVar35 + 0x4d6) = (ushort)local_558;
    local_3a0 = pppppppuVar35;
    if ((char)local_5b8 != '\0') {
      local_3a0 = local_5ac;
    }
    local_39c = (uint *******)0x0;
    local_398 = local_5ec;
    FUN_100048b2(&local_550,(int *)&local_3a0,pppppppuVar25,pppppppuVar22,(undefined1 *)&local_2c0);
    iVar23 = 100;
    puVar24 = &local_4a0;
    puVar33 = &local_380;
    for (iVar31 = iVar23; iVar31 != 0; iVar31 = iVar31 + -1) {
      *(undefined1 *)puVar33 = *(undefined1 *)puVar24;
      puVar24 = (undefined4 *)((int)puVar24 + 1);
      puVar33 = (undefined4 *)((int)puVar33 + 1);
    }
    pppppppuVar22 = pppppppuVar35;
    if (local_5a8 != (uint *******)0x2) {
      local_80 = local_5a8;
      puVar24 = &local_380;
      puVar27 = local_7c;
      for (; iVar23 != 0; iVar23 = iVar23 + -1) {
        *puVar27 = *(undefined1 *)puVar24;
        puVar24 = (undefined4 *)((int)puVar24 + 1);
        puVar27 = puVar27 + 1;
      }
      local_600 = (uint *******)0x0;
      local_5f4 = local_5ac;
      pppppppuVar25 = pppppppuVar35;
      local_5ec = local_598;
      local_5b8 = local_59c;
      pppppppuVar22 = (uint *******)0x0;
      uVar39 = uStack_574;
      while( true ) {
        uStack_574._4_4_ = (uint *******)(uVar39 >> 0x20);
        iVar31 = (int)uStack_574._4_4_;
        uStack_574._0_4_ = (uint *******)uVar39;
        iVar23 = (int)(uint *******)uStack_574;
        pppppppuVar14 = (uint *******)((int)pppppppuVar22 + 1);
        pppppppuVar28 = (uint *******)pppppppuVar25[0x134];
        uStack_574 = uVar39;
        if (pppppppuVar28 == (uint *******)0x0) break;
        if (pppppppuVar22 != local_600) {
          ppuVar15 = &PTR_s_C__Users_cid63__rustup_toolchain_1004c5f4;
          goto LAB_1001ce18;
        }
        pppppppuVar22 = (uint *******)(uint)*(ushort *)(pppppppuVar25 + 0x135);
        if ((uint *******)(uint)*(ushort *)((int)pppppppuVar28 + 0x4d6) < (uint *******)0xb) {
          FUN_10004a0a((int)pppppppuVar28,(uint)pppppppuVar22,local_5ec,local_5b8,
                       (undefined1 *)&local_80,local_5f4);
          goto LAB_1001b7be;
        }
        if (*(ushort *)(pppppppuVar25 + 0x135) < 5) {
          pppppppuVar25 = (uint *******)&DAT_00000004;
LAB_1001badf:
          local_584 = (uint *******)&local_3a0;
          local_59c = pppppppuVar22;
        }
        else {
          if (pppppppuVar22 == (uint *******)0x5) {
            pppppppuVar25 = (uint *******)0x5;
            goto LAB_1001badf;
          }
          if (pppppppuVar22 == (uint *******)0x6) {
            local_59c = (uint *******)0x0;
            pppppppuVar25 = (uint *******)0x5;
          }
          else {
            local_59c = (uint *******)((int)pppppppuVar22 + -7);
            pppppppuVar25 = (uint *******)0x6;
          }
          local_584 = (uint *******)&local_180;
        }
        local_5a8 = pppppppuVar25;
        local_598 = (uint *******)(uint)*(ushort *)((int)pppppppuVar28 + 0x4d6);
        pbVar32 = (byte *)FUN_10004851();
        uVar21 = *(ushort *)((int)pppppppuVar28 + 0x4d6);
        local_55c = pppppppuVar28 + (int)pppppppuVar25 * 2 + 2;
        uVar29 = ~(uint)pppppppuVar25 + (uint)uVar21;
        *(short *)(pbVar32 + 0x4d6) = (short)uVar29;
        iVar31 = (uint)uVar21 - (int)((int)pppppppuVar25 + 1);
        local_5cc = (uint *******)local_55c[-2];
        local_5bc = (uint *******)local_55c[-1];
        local_590 = (byte *)((int)pppppppuVar25 * 0x68);
        local_560 = (uint *******)(pppppppuVar28 + (int)pppppppuVar25 * 0x1a + 0x17)[-1];
        pppppppuVar22 = pppppppuVar28 + (int)pppppppuVar25 * 0x1a + 0x17;
        pbVar26 = (byte *)&local_4a0;
        for (iVar23 = 100; iVar23 != 0; iVar23 = iVar23 + -1) {
          *pbVar26 = *(byte *)pppppppuVar22;
          pppppppuVar22 = (uint *******)((int)pppppppuVar22 + 1);
          pbVar26 = pbVar26 + 1;
        }
        local_594 = pbVar32;
        local_558 = uVar29;
        local_5b4 = (uint *******)FUN_10004972(pbVar32,uVar29);
        FUN_1000498f(local_55c,iVar31,local_5b4,extraout_EDX_02);
        local_590 = (byte *)((int)pppppppuVar28 + (int)local_590 + 0xc0);
        pvVar8 = (void *)FUN_100049be(pbVar32 + 0x58,uVar29);
        pppppppuVar22 = local_5a8;
        FUN_100049db(local_590,iVar31,pvVar8,extraout_EDX_03);
        pbVar26 = local_594;
        *(ushort *)((int)pppppppuVar28 + 0x4d6) = (ushort)pppppppuVar22;
        uVar29 = *(ushort *)(local_594 + 0x4d6) + 1;
        if (0xb < *(ushort *)(local_594 + 0x4d6)) {
          FUN_1000203d(0,uVar29,0xc,&PTR_s_C__Users_cid63__rustup_toolchain_1004c604);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if ((int)local_598 - (int)pppppppuVar22 != uVar29) {
          ppuVar15 = &PTR_s_C__Users_cid63__rustup_toolchain_1004c63c;
          uVar39 = uStack_574;
          goto LAB_1001ce18;
        }
        memcpy(local_594 + 0x4d8,pppppppuVar28 + (int)((int)pppppppuVar22 + 0x137),uVar29 * 4);
        uVar38 = FUN_10004882((int)pbVar26);
        local_600 = (uint *******)((ulonglong)uVar38 >> 0x20);
        local_180 = (uint *******)uVar38;
        local_3a0 = pppppppuVar28;
        puVar24 = &local_4a0;
        puVar33 = &local_380;
        for (iVar23 = 100; iVar23 != 0; iVar23 = iVar23 + -1) {
          *(undefined1 *)puVar33 = *(undefined1 *)puVar24;
          puVar24 = (undefined4 *)((int)puVar24 + 1);
          puVar33 = (undefined4 *)((int)puVar33 + 1);
        }
        FUN_10004a0a((int)*local_584,(uint)local_59c,local_5ec,local_5b8,(undefined1 *)&local_80,
                     local_5f4);
        iVar23 = 100;
        puVar24 = &local_380;
        puVar33 = &local_550;
        for (iVar31 = iVar23; iVar31 != 0; iVar31 = iVar31 + -1) {
          *(undefined1 *)puVar33 = *(undefined1 *)puVar24;
          puVar24 = (undefined4 *)((int)puVar24 + 1);
          puVar33 = (undefined4 *)((int)puVar33 + 1);
        }
        local_5fc = pppppppuVar14;
        if (local_560 == (uint *******)0x2) goto LAB_1001b7be;
        local_80 = local_560;
        local_5f4 = local_180;
        puVar24 = &local_550;
        puVar27 = local_7c;
        for (; pppppppuVar25 = local_3a0, local_5ec = local_5cc, local_5b8 = local_5bc,
            pppppppuVar22 = pppppppuVar14, uVar39 = uStack_574, iVar23 != 0; iVar23 = iVar23 + -1) {
          *puVar27 = *(undefined1 *)puVar24;
          puVar24 = (undefined4 *)((int)puVar24 + 1);
          puVar27 = puVar27 + 1;
        }
      }
      if ((uint *******)uStack_574 == (uint *******)0x0) {
        ppuVar15 = &PTR_s_C__Users_cid63__rustup_toolchain_1004c6d4;
        goto LAB_1001cfcf;
      }
      iVar9 = FUN_10004851();
      *(int *)(iVar9 + 0x4d8) = iVar23;
      if (iVar31 == -1) {
        ppuVar15 = &PTR_s_C__Users_cid63__rustup_toolchain_1004c5ac;
        uVar39 = uStack_574;
        goto LAB_1001cfcf;
      }
      uVar39 = FUN_10004882(iVar9);
      ppppppuVar10 = (uint ******)uVar39;
      if (local_600 != (uint *******)((int)(uVar39 >> 0x20) + -1)) {
        ppuVar15 = &PTR_s_C__Users_cid63__rustup_toolchain_1004c7d8;
LAB_1001ce18:
        uStack_574 = uVar39;
        FUN_100038ec(ppuVar15);
LAB_1001ce1d:
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uVar29 = (uint)*(ushort *)((int)ppppppuVar10 + 0x4d6);
      if (10 < uVar29) {
        ppuVar15 = &PTR_s_C__Users_cid63__rustup_toolchain_1004c7e8;
        goto LAB_1001ce18;
      }
      uVar21 = *(ushort *)((int)ppppppuVar10 + 0x4d6) + 1;
      *(ushort *)((int)ppppppuVar10 + 0x4d6) = uVar21;
      ppppppuVar10[uVar29 * 2 + 1] = (uint *****)local_5b8;
      ppppppuVar10[uVar29 * 2] = (uint *****)local_5ec;
      pppppppuVar22 = (uint *******)&local_80;
      ppppppuVar34 = ppppppuVar10 + uVar29 * 0x1a + 0x16;
      for (iVar23 = 0x68; iVar23 != 0; iVar23 = iVar23 + -1) {
        *(undefined1 *)ppppppuVar34 = *(undefined1 *)pppppppuVar22;
        pppppppuVar22 = (uint *******)((int)pppppppuVar22 + 1);
        ppppppuVar34 = (uint ******)((int)ppppppuVar34 + 1);
      }
      ppppppuVar10[uVar29 + 0x137] = (uint *****)local_5f4;
      local_5f4[0x134] = ppppppuVar10;
      *(ushort *)(local_5f4 + 0x135) = uVar21;
      uStack_574 = uVar39;
LAB_1001b7be:
      goto LAB_1001b7c5;
    }
  }
  local_5f0._2_2_ = (undefined2)((uint)pppppppuVar35 >> 0x10);
  pppppppuVar35 = pppppppuVar22;
LAB_1001b7c5:
  pppppppuStack_56c = (uint *******)((int)pppppppuStack_56c + 1);
  local_5f0 = (uint *******)CONCAT22(local_5f0._2_2_,sVar1);
  local_5a8 = pppppppuVar35;
  goto LAB_1001b179;
}



/* ===== 1001de38  FUN_1001de38  size=219 ===== */

void __fastcall FUN_1001de38(char *param_1,int *param_2)

{
  undefined4 extraout_ECX;
  int extraout_EDX;
  undefined2 local_2c;
  char local_2a;
  char local_28;
  undefined2 local_27;
  char local_25;
  int *local_24;
  undefined4 local_20;
  int local_1c;
  
  FUN_1001133e(&local_28,param_2);
  if (local_28 != -1) {
    param_1[3] = local_25;
    *(undefined2 *)(param_1 + 1) = local_27;
    *param_1 = local_28;
    *(int **)(param_1 + 4) = local_24;
    *(int *)(param_1 + 0xc) = local_1c;
    *(undefined4 *)(param_1 + 8) = local_20;
    return;
  }
  if (local_24 < (int *)0xfffffff0) {
    *(int **)(param_1 + 4) = local_24;
    param_1[8] = '\x04';
LAB_1001de95:
    *param_1 = -1;
  }
  else {
    if (local_24 != (int *)0xffffffff) {
      *param_1 = '\x0e';
      *(int **)(param_1 + 4) = local_24;
      return;
    }
    FUN_100112db(&local_28,param_2);
    if (local_28 == -1) {
      if (local_1c == 0) {
        *(undefined4 *)(param_1 + 4) = local_20;
        param_1[8] = '\b';
        goto LAB_1001de95;
      }
      local_28 = '2';
      local_20 = extraout_ECX;
      local_1c = extraout_EDX;
      local_24 = param_2;
    }
    else {
      local_2a = local_25;
      local_2c = local_27;
    }
    *param_1 = local_28;
    *(undefined2 *)(param_1 + 1) = local_2c;
    param_1[3] = local_2a;
    *(int **)(param_1 + 4) = local_24;
    *(int *)(param_1 + 0xc) = local_1c;
    *(undefined4 *)(param_1 + 8) = local_20;
  }
  return;
}



/* ===== 1001df13  FUN_1001df13  size=101 ===== */

void __fastcall FUN_1001df13(char *param_1,undefined4 *param_2)

{
  char local_20;
  byte local_1f;
  undefined6 uStack_1e;
  undefined2 local_18;
  undefined6 uStack_16;
  
  FUN_100122b2(&local_20,param_2);
  if (local_20 == -1) {
    if ((byte)(local_1f - 1) < (byte)(local_1f ^ local_1f - 1) && (local_1f & 0xf) != 0) {
      param_1[1] = local_1f;
      *param_1 = -1;
      return;
    }
    *param_1 = '\x14';
  }
  else {
    *(ulonglong *)(param_1 + 8) = CONCAT62(uStack_16,local_18);
    *(ulonglong *)(param_1 + 2) = CONCAT26(local_18,uStack_1e);
    *param_1 = local_20;
  }
  param_1[1] = local_1f;
  return;
}



/* ===== 1001df78  FUN_1001df78  size=419 ===== */

void __fastcall FUN_1001df78(char *param_1,undefined4 *param_2)

{
  bool bVar1;
  uint uVar2;
  undefined2 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  char local_40;
  byte local_3f;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined2 local_38;
  undefined2 uStack_36;
  int iStack_34;
  uint local_30;
  LPVOID pvStack_2c;
  uint local_28;
  char *local_24;
  undefined4 *local_20;
  uint local_1c;
  int local_18;
  
  FUN_100122b2(&local_40,param_2);
  if (local_40 == -1) {
    uVar7 = (uint)local_3f;
    FUN_1001273a((undefined8 *)&local_30,uVar7);
    iVar6 = 0;
    local_24 = param_1;
    local_20 = param_2;
    while( true ) {
      puVar5 = local_20;
      pcVar4 = local_24;
      if (uVar7 == 0) break;
      local_18 = iVar6;
      FUN_100122df(&local_40,local_20);
      if (local_40 != -1) {
        *(undefined4 *)(pcVar4 + 4) = uStack_3c;
        *(uint *)(pcVar4 + 1) = CONCAT13((undefined1)uStack_3c,CONCAT21(uStack_3e,local_3f));
        *pcVar4 = local_40;
        *(int *)(pcVar4 + 0xc) = iStack_34;
        *(uint *)(pcVar4 + 8) = CONCAT22(uStack_36,local_38);
        goto LAB_1001e106;
      }
      uVar2 = CONCAT22(uStack_36,local_38);
      uVar8 = 0xffff;
      if (uVar2 < 0xffff) {
        uVar8 = uVar2;
      }
      bVar9 = iStack_34 != 0;
      bVar1 = iStack_34 == 0;
      local_1c = uVar7 - 1;
      FUN_10018768(&local_40,puVar5);
      uVar7 = local_28;
      uVar3 = uStack_3e;
      if (local_40 != -1) {
        *(int *)(local_24 + 0xc) = iStack_34;
        *(ulonglong *)(local_24 + 4) = CONCAT26(uStack_36,CONCAT24(local_38,uStack_3c));
        *local_24 = local_40;
        local_24[1] = local_3f;
        *(undefined2 *)(local_24 + 2) = uStack_3e;
        goto LAB_1001e106;
      }
      if (local_28 == local_30) {
        FUN_1001e80c(&local_30);
      }
      *(ushort *)((int)pvStack_2c + uVar7 * 4) = -(ushort)bVar9 | (ushort)uVar8;
      *(undefined2 *)((int)pvStack_2c + uVar7 * 4 + 2) = uVar3;
      local_28 = uVar7 + 1;
      iVar6 = local_18 + (uint)(uVar2 == 1 && bVar1);
      uVar7 = local_1c;
    }
    if (iVar6 == 1) {
      *(uint *)(local_24 + 0xc) = local_28;
      *(ulonglong *)(local_24 + 4) = CONCAT44(pvStack_2c,local_30);
      *local_24 = -1;
    }
    else {
      *local_24 = 'A';
LAB_1001e106:
      FUN_100109cc(local_30,pvStack_2c);
    }
  }
  else {
    *(ulonglong *)(param_1 + 8) = CONCAT44(iStack_34,CONCAT22(uStack_36,local_38));
    *(ulonglong *)(param_1 + 2) = CONCAT26(local_38,CONCAT42(uStack_3c,uStack_3e));
    *param_1 = local_40;
    param_1[1] = local_3f;
  }
  return;
}



/* ===== 1001e11b  FUN_1001e11b  size=57 ===== */

void __fastcall FUN_1001e11b(uint *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar2 = param_1[2];
  if (uVar2 == *param_1) {
    FUN_1001e7fc(param_1);
  }
  uVar3 = param_1[1];
  uVar4 = *param_2;
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  uVar8 = param_2[5];
  uVar9 = param_2[6];
  uVar10 = param_2[7];
  puVar1 = (undefined4 *)(uVar3 + 0x10 + uVar2 * 0x20);
  *puVar1 = param_2[4];
  puVar1[1] = uVar8;
  puVar1[2] = uVar9;
  puVar1[3] = uVar10;
  puVar1 = (undefined4 *)(uVar3 + uVar2 * 0x20);
  *puVar1 = uVar4;
  puVar1[1] = uVar5;
  puVar1[2] = uVar6;
  puVar1[3] = uVar7;
  param_1[2] = uVar2 + 1;
  return;
}



/* ===== 1001e154  FUN_1001e154  size=1551 ===== */

void __fastcall FUN_1001e154(undefined4 *param_1,int *param_2,undefined4 param_3,short param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar3;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *extraout_EDX_01;
  undefined4 uVar4;
  char local_38;
  byte local_37;
  undefined1 uStack_36;
  byte bStack_35;
  int *piStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  int *piStack_2c;
  undefined4 *local_24;
  undefined2 local_20;
  byte local_1e;
  undefined2 local_1c;
  byte local_1a;
  undefined2 local_18;
  byte local_16;
  
  local_24 = param_1;
  switch(param_4) {
  case 3:
    FUN_100126a1(&local_38,param_2);
    if (local_38 == -1) {
      piVar1 = (int *)(uint)CONCAT11(bStack_35,uStack_36);
      goto LAB_1001e459;
    }
    break;
  case 4:
    FUN_1001133e(&local_38,param_2);
    piVar1 = piStack_34;
    if (local_38 == -1) goto LAB_1001e459;
    break;
  case 5:
    FUN_100126a1(&local_38,param_2);
    if (local_38 == -1) {
      piStack_34 = (int *)(uint)CONCAT11(bStack_35,uStack_36);
      uVar3 = 0;
      uVar2 = (uint)bStack_35;
      uVar4 = 3;
      goto LAB_1001e6fb;
    }
    local_24[5] = piStack_2c;
    *(ulonglong *)(local_24 + 3) =
         CONCAT17(uStack_2d,CONCAT16(uStack_2e,CONCAT15(uStack_2f,CONCAT14(uStack_30,piStack_34))));
    *(char *)(local_24 + 2) = local_38;
    *(byte *)((int)local_24 + 9) = local_37;
    *(ushort *)((int)local_24 + 10) = CONCAT11(bStack_35,uStack_36);
    goto LAB_1001e61f;
  case 6:
    FUN_1001133e(&local_38,param_2);
    if (local_38 == -1) {
      uVar2 = (uint)piStack_34 >> 8;
      uVar3 = (uint)piStack_34 & 0xffff0000;
      uVar4 = 4;
      goto LAB_1001e6fb;
    }
    break;
  case 7:
    FUN_100112db(&local_38,param_2);
    if (local_38 == -1) {
      piStack_34 = (int *)CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
      uVar2 = (uint)CONCAT11(uStack_2e,uStack_2f);
      uVar3 = (uint)piStack_34 & 0xffff0000;
      uVar4 = 5;
      param_2 = piStack_2c;
      goto LAB_1001e6fb;
    }
    goto LAB_1001e3f7;
  case 8:
    FUN_1001110d(&local_38,param_2);
    if (local_38 == -1) {
      param_2 = (int *)CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
      uVar2 = (uint)piStack_34 >> 8;
      uVar3 = (uint)piStack_34 & 0xffff0000;
      uVar4 = 0x20;
      goto LAB_1001e6fb;
    }
    goto LAB_1001e469;
  case 9:
    FUN_100122df(&local_38,param_2);
    if (local_38 == -1) {
      if (piStack_2c == (int *)0x0) {
        piVar1 = (int *)CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
        goto LAB_1001e459;
      }
      local_38 = '2';
      uVar4 = extraout_ECX_01;
      piStack_2c = extraout_EDX_01;
      piStack_34 = param_2;
    }
    else {
      local_1e = bStack_35;
      local_20 = CONCAT11(uStack_36,local_37);
      uVar4 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
    }
    *(char *)(local_24 + 2) = local_38;
    *(undefined2 *)((int)local_24 + 9) = local_20;
    local_1a = local_1e;
    goto LAB_1001e748;
  case 10:
    FUN_100122b2(&local_38,param_2);
    if (local_38 != -1) {
LAB_1001e57f:
      *(byte *)((int)local_24 + 0xb) = bStack_35;
      *(ushort *)((int)local_24 + 9) = CONCAT11(uStack_36,local_37);
      *(char *)(local_24 + 2) = local_38;
      local_24[3] = piStack_34;
      local_24[5] = piStack_2c;
      local_24[4] = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
      goto LAB_1001e61f;
    }
    piVar1 = (int *)(uint)local_37;
    goto LAB_1001e459;
  case 0xb:
    FUN_100122b2(&local_38,param_2);
    if (local_38 != -1) {
      *(ulonglong *)(local_24 + 4) =
           CONCAT44(piStack_2c,CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)))
                   );
      *(ulonglong *)((int)local_24 + 10) =
           CONCAT17(uStack_2f,CONCAT16(uStack_30,CONCAT42(piStack_34,CONCAT11(bStack_35,uStack_36)))
                   );
      *(char *)(local_24 + 2) = local_38;
      *(byte *)((int)local_24 + 9) = local_37;
LAB_1001e4f9:
      local_24[1] = 0xffffffff;
      *local_24 = 0xffffffff;
      return;
    }
    uVar4 = 2;
    piStack_34 = (int *)(uint)local_37;
    goto LAB_1001e6e2;
  case 0xc:
    FUN_100122b2(&local_38,param_2);
    if (local_38 != -1) {
      *(ulonglong *)(local_24 + 4) =
           CONCAT44(piStack_2c,CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)))
                   );
      *(ulonglong *)((int)local_24 + 10) =
           CONCAT17(uStack_2f,CONCAT16(uStack_30,CONCAT42(piStack_34,CONCAT11(bStack_35,uStack_36)))
                   );
      *(char *)(local_24 + 2) = local_38;
      *(byte *)((int)local_24 + 9) = local_37;
      goto LAB_1001e4f9;
    }
    uVar4 = 10;
    piStack_34 = (int *)(uint)(local_37 != 0);
    goto LAB_1001e6e2;
  case 0xd:
    FUN_100125a4(&local_38,param_2);
    if (local_38 == -1) {
      piStack_34 = (int *)CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
      uVar2 = (uint)CONCAT11(uStack_2e,uStack_2f);
      uVar3 = (uint)piStack_34 & 0xffff0000;
      uVar4 = 7;
      param_2 = piStack_2c;
      goto LAB_1001e6fb;
    }
    goto LAB_1001e3f7;
  case 0xe:
    FUN_10011277((undefined8 *)&local_38,param_2,param_3._1_1_);
    if (local_38 == -1) {
      uVar2 = (uint)piStack_34 >> 8;
      uVar3 = (uint)piStack_34 & 0xffff0000;
      uVar4 = 0x1b;
      goto LAB_1001e6fb;
    }
    break;
  case 0xf:
    FUN_100122df(&local_38,param_2);
    if (local_38 == -1) {
      piStack_34 = (int *)CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
      uVar2 = (uint)CONCAT11(uStack_2e,uStack_2f);
      uVar3 = (uint)piStack_34 & 0xffff0000;
      uVar4 = 8;
      param_2 = piStack_2c;
      goto LAB_1001e6fb;
    }
LAB_1001e3f7:
    local_24[3] = piStack_34;
    *(uint *)((int)local_24 + 9) =
         CONCAT13(piStack_34._0_1_,CONCAT12(bStack_35,CONCAT11(uStack_36,local_37)));
    uVar4 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
    *(char *)(local_24 + 2) = local_38;
LAB_1001e74e:
    local_24[5] = piStack_2c;
    local_24[4] = uVar4;
    local_24[1] = 0xffffffff;
    *local_24 = 0xffffffff;
    return;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1b:
  case 0x1c:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
switchD_1001e185_caseD_10:
    *(undefined1 *)(param_1 + 2) = 0xc;
    *(short *)((int)param_1 + 10) = param_4;
    param_1[1] = 0xffffffff;
    *param_1 = 0xffffffff;
    return;
  case 0x17:
    FUN_10011277((undefined8 *)&local_38,param_2,param_3._1_1_);
    if (local_38 == -1) {
      uVar2 = (uint)piStack_34 >> 8;
      uVar3 = (uint)piStack_34 & 0xffff0000;
      uVar4 = 0xb;
      goto LAB_1001e6fb;
    }
    break;
  case 0x1a:
    goto switchD_1001e185_caseD_1a;
  case 0x1d:
switchD_1001e185_caseD_1d:
    FUN_10011277((undefined8 *)&local_38,param_2,param_3._1_1_);
    if (local_38 == -1) {
      uVar2 = (uint)piStack_34 >> 8;
      uVar3 = (uint)piStack_34 & 0xffff0000;
      uVar4 = 0x1c;
      goto LAB_1001e6fb;
    }
    break;
  case 0x1e:
    piVar1 = (int *)&DAT_00000010;
LAB_1001e459:
    FUN_100111d1(&local_38,param_2,(uint)piVar1);
    if (local_38 == -1) {
      param_2 = (int *)CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
      uVar2 = (uint)piStack_34 >> 8;
      uVar3 = (uint)piStack_34 & 0xffff0000;
      uVar4 = 1;
      goto LAB_1001e6fb;
    }
LAB_1001e469:
    *(byte *)((int)local_24 + 0xb) = bStack_35;
    *(ushort *)((int)local_24 + 9) = CONCAT11(uStack_36,local_37);
    *(char *)(local_24 + 2) = local_38;
    local_24[3] = piStack_34;
    local_24[4] = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
    local_24[5] = piStack_2c;
    goto LAB_1001e61f;
  case 0x1f:
    FUN_10011277((undefined8 *)&local_38,param_2,param_3._1_1_);
    if (local_38 == -1) {
      uVar2 = (uint)piStack_34 >> 8;
      uVar3 = (uint)piStack_34 & 0xffff0000;
      uVar4 = 0x1f;
      goto LAB_1001e6fb;
    }
    break;
  case 0x25:
    FUN_100122b2(&local_38,param_2);
    if (local_38 != -1) goto LAB_1001e57f;
    uVar4 = 0x1e;
    piStack_34 = (int *)(uint)local_37;
LAB_1001e6e2:
    uVar3 = 0;
    uVar2 = 0;
LAB_1001e6fb:
    local_24[1] = 0;
    *local_24 = uVar4;
    local_24[2] = (uint)piStack_34 & 0xff | (uVar2 & 0xff) << 8 | uVar3;
    local_24[3] = param_2;
    return;
  case 0x26:
    FUN_100126a1(&local_38,param_2);
    if (local_38 != -1) break;
    piStack_34 = (int *)(uint)CONCAT11(bStack_35,uStack_36);
    uVar3 = 0;
    uVar2 = (uint)bStack_35;
    goto LAB_1001e686;
  case 0x27:
    FUN_100188b0(&local_38,param_2);
    if (local_38 != -1) {
      local_16 = bStack_35;
      local_18 = CONCAT11(uStack_36,local_37);
      uVar4 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
LAB_1001e71c:
      *(char *)(local_24 + 2) = local_38;
      *(undefined2 *)((int)local_24 + 9) = local_18;
      local_1a = local_16;
      goto LAB_1001e748;
    }
    if (piStack_2c != (int *)0x0) {
      local_38 = '2';
      uVar4 = extraout_ECX_00;
      piStack_2c = extraout_EDX_00;
      piStack_34 = param_2;
      goto LAB_1001e71c;
    }
    goto LAB_1001e675;
  case 0x28:
    FUN_1001133e(&local_38,param_2);
    if (local_38 != -1) break;
    goto LAB_1001e679;
  default:
    if (param_4 != 0x1f02) {
      if (param_4 != 0x1f21) goto switchD_1001e185_caseD_10;
      goto switchD_1001e185_caseD_1d;
    }
switchD_1001e185_caseD_1a:
    FUN_100122df(&local_38,param_2);
    if (local_38 == -1) {
      if (piStack_2c == (int *)0x0) {
LAB_1001e675:
        piStack_34 = (int *)CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
LAB_1001e679:
        uVar2 = (uint)piStack_34 >> 8;
        uVar3 = (uint)piStack_34 & 0xffff0000;
LAB_1001e686:
        uVar4 = 0x1e;
        goto LAB_1001e6fb;
      }
      local_38 = '2';
      uVar4 = extraout_ECX;
      piStack_2c = extraout_EDX;
      piStack_34 = param_2;
    }
    else {
      local_1a = bStack_35;
      local_1c = CONCAT11(uStack_36,local_37);
      uVar4 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
    }
    *(char *)(local_24 + 2) = local_38;
    *(undefined2 *)((int)local_24 + 9) = local_1c;
LAB_1001e748:
    *(byte *)((int)local_24 + 0xb) = local_1a;
    local_24[3] = piStack_34;
    goto LAB_1001e74e;
  }
  *(byte *)((int)local_24 + 0xb) = bStack_35;
  *(ushort *)((int)local_24 + 9) = CONCAT11(uStack_36,local_37);
  *(char *)(local_24 + 2) = local_38;
  local_24[3] = piStack_34;
  local_24[5] = piStack_2c;
  local_24[4] = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
LAB_1001e61f:
  local_24[1] = 0xffffffff;
  *local_24 = 0xffffffff;
  return;
}



/* ===== 1001e7fc  FUN_1001e7fc  size=16 ===== */

undefined4 __fastcall FUN_1001e7fc(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x20;
  FUN_10010a45(param_1,&DAT_00000010,0x20);
  return uVar1;
}



/* ===== 1001e80c  FUN_1001e80c  size=16 ===== */

undefined4 __fastcall FUN_1001e80c(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  FUN_10010a45(param_1,(LPVOID)0x2,4);
  return uVar1;
}



/* ===== 1001e81c  FUN_1001e81c  size=108 ===== */

void __fastcall FUN_1001e81c(undefined4 *param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  ulonglong uVar6;
  
  pvVar2 = (LPVOID)*param_1;
  FUN_1001ac16((int *)((int)pvVar2 + 0x88));
  uVar4 = *(uint *)((int)pvVar2 + 0x8c);
  iVar3 = *(int *)((int)pvVar2 + 0x90);
  *(undefined4 *)((int)pvVar2 + 0x8c) = 0;
  if (uVar4 != 0) {
    while (bVar5 = iVar3 != 0, iVar3 = iVar3 + -1, bVar5) {
      uVar4 = *(uint *)(uVar4 + 0x110);
    }
    uVar6 = (ulonglong)uVar4;
    do {
      FUN_1001e888((int)(LPVOID)uVar6);
      uVar6 = FUN_1001e8b4((LPVOID)uVar6,(int)(uVar6 >> 0x20));
    } while ((int)uVar6 != 0);
  }
  if (pvVar2 != (LPVOID)0xffffffff) {
    LOCK();
    piVar1 = (int *)((int)pvVar2 + 4);
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      FUN_1000a8be(pvVar2);
      return;
    }
  }
  return;
}



/* ===== 1001e888  FUN_1001e888  size=44 ===== */

void __fastcall FUN_1001e888(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x10e);
  puVar1 = (undefined4 *)(param_1 + 4);
  while (bVar3 = uVar2 != 0, uVar2 = uVar2 - 1, bVar3) {
    if (*(char *)(puVar1 + -1) == -1) {
      FUN_10019a97((int *)*puVar1);
    }
    puVar1 = puVar1 + 4;
  }
  return;
}



/* ===== 1001e8b4  FUN_1001e8b4  size=84 ===== */

undefined8 __fastcall FUN_1001e8b4(LPVOID param_1,int param_2)

{
  int *piVar1;
  uint unaff_EBX;
  int unaff_ESI;
  int iVar2;
  
  iVar2 = *(int *)((int)param_1 + 0x108);
  if (iVar2 != 0) {
    unaff_EBX = (uint)*(ushort *)((int)param_1 + 0x10c);
    unaff_ESI = param_2 + 1;
  }
  FUN_1000960b(param_1,8);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (unaff_EBX < *(ushort *)(iVar2 + 0x10e)) {
    piVar1 = (int *)(iVar2 + 0x114 + unaff_EBX * 4);
    do {
      iVar2 = *piVar1;
      unaff_ESI = unaff_ESI + -1;
      piVar1 = (int *)(iVar2 + 0x110);
    } while (unaff_ESI != 0);
    unaff_ESI = 0;
  }
  return CONCAT44(unaff_ESI,iVar2);
}



/* ===== 1001e908  FUN_1001e908  size=69 ===== */

void __fastcall FUN_1001e908(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  
  piVar1 = (int *)(param_1 + 0x168);
  while (bVar2 = param_2 != 0, param_2 = param_2 + -1, bVar2) {
    FUN_10019a7a((int)(piVar1 + -0x5a));
    FUN_1001040f(piVar1 + -6);
    FUN_10018adc(piVar1);
    FUN_10019bcf((char)piVar1[-10]);
    piVar1 = piVar1 + 100;
  }
  return;
}



/* ===== 1001e94d  FUN_1001e94d  size=19 ===== */

undefined4 __fastcall FUN_1001e94d(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x150;
  FUN_10010a45(param_1,&DAT_00000010,0x150);
  return uVar1;
}



/* ===== 1001e960  FUN_1001e960  size=16 ===== */

undefined4 __fastcall FUN_1001e960(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 8;
  FUN_10010a45(param_1,&DAT_00000004,8);
  return uVar1;
}



/* ===== 1001e970  FUN_1001e970  size=263 ===== */

uint * __fastcall FUN_1001e970(uint *param_1,uint *param_2)

{
  uint uVar1;
  code *pcVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined **ppuVar7;
  uint *local_34;
  uint local_30;
  uint local_24;
  uint *local_20;
  uint *local_1c;
  uint local_18;
  uint local_14;
  
  if (param_1[2] < *param_1) {
    for (puVar3 = (uint *)0x2; param_2 != puVar3; puVar3 = (uint *)((int)puVar3 + 1)) {
      if (param_1[(int)puVar3 * 2 + -2] <= param_1[(int)puVar3 * 2]) {
LAB_1001e9aa:
        uVar4 = 0x1f;
        if (((uint)param_2 | 1) != 0) {
          for (; ((uint)param_2 | 1) >> uVar4 == 0; uVar4 = uVar4 - 1) {
          }
        }
        puVar3 = (uint *)0x0;
        FUN_100200d3(param_1,param_2,(uint *)0x0,(uint *)((uVar4 ^ 0x1f) * 2 ^ 0x3e));
        return puVar3;
      }
    }
    uVar5 = (uint)param_2 >> 1;
    FUN_100209f3((int *)&local_34,(int)param_1,uVar5,uVar5,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d838);
    local_18 = local_30;
    local_20 = local_34;
    FUN_100209f3((int *)&local_34,(int)(param_1 + (int)param_2 * 2 + uVar5 * -2),uVar5,uVar5,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d848);
    uVar6 = 0;
    local_14 = local_30;
    local_1c = local_34;
    for (uVar4 = uVar5 - 1; uVar4 != 0xffffffff; uVar4 = uVar4 - 1) {
      if (local_18 == uVar6) {
        ppuVar7 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d858;
        uVar4 = local_18;
        local_30 = local_18;
LAB_1001ea6f:
        FUN_100026ca(uVar4,local_30,ppuVar7);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (local_30 <= uVar5 - 1) {
        ppuVar7 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d868;
        goto LAB_1001ea6f;
      }
      local_24 = local_20[uVar6 * 2];
      uVar1 = local_20[uVar6 * 2 + 1];
      *(undefined8 *)(local_20 + uVar6 * 2) = *(undefined8 *)(local_34 + uVar4 * 2);
      uVar6 = uVar6 + 1;
      local_34[uVar4 * 2] = local_24;
      local_34[uVar4 * 2 + 1] = uVar1;
    }
  }
  else {
    for (local_34 = (uint *)0x2; param_2 != local_34; local_34 = (uint *)((int)local_34 + 1)) {
      if (param_1[(int)local_34 * 2] < param_1[(int)local_34 * 2 + -2]) goto LAB_1001e9aa;
    }
  }
  return local_34;
}



/* ===== 1001ea77  FUN_1001ea77  size=128 ===== */

void __fastcall FUN_1001ea77(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  
  if (param_2 <= param_3 - 1U) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  puVar5 = param_1 + param_3 * 2;
  iVar6 = param_3 * -8 + 8;
  do {
    if (param_1 + param_2 * 2 == puVar5) {
      return;
    }
    uVar2 = *puVar5;
    if (uVar2 < puVar5[-2]) {
      uVar3 = puVar5[1];
      puVar7 = puVar5;
      iVar9 = iVar6;
      do {
        puVar7[1] = puVar7[-1];
        *puVar7 = puVar7[-2];
        puVar8 = param_1;
        if (iVar9 == 0) break;
        iVar9 = iVar9 + 8;
        puVar1 = puVar7 + -4;
        puVar7 = puVar7 + -2;
        puVar8 = puVar7;
      } while (uVar2 < *puVar1);
      *puVar8 = uVar2;
      puVar8[1] = uVar3;
    }
    puVar5 = puVar5 + 2;
    iVar6 = iVar6 + -8;
  } while( true );
}



/* ===== 1001eaf7  FUN_1001eaf7  size=406 ===== */

uint * __fastcall FUN_1001eaf7(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined **ppuVar9;
  uint *local_30;
  uint *local_2c;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  
  uVar5 = param_1[0xb];
  local_14 = (uint *)param_1[3];
  local_1c = (uint *)param_1;
  local_18 = (uint *)param_2;
  if (param_1[10] == param_1[2] && (uint *)uVar5 == local_14) {
    if ((uint)param_1[6] <= (uint)param_1[0xe]) {
LAB_1001eb74:
      puVar8 = (uint *)(param_1 + 0x16);
      local_14 = (uint *)0x2;
      do {
        if ((uint *)param_2 == local_14) {
          return puVar8;
        }
        uVar5 = puVar8[-3];
        local_20 = (uint *)puVar8[-4];
        uVar1 = puVar8[-0xb];
        if (local_20 == (uint *)puVar8[-0xc] && uVar5 == uVar1) {
          if (*puVar8 < puVar8[-8]) goto LAB_1001ebb4;
        }
        else if (uVar5 < uVar1 || uVar5 - uVar1 < (uint)(local_20 < puVar8[-0xc]))
        goto LAB_1001ebb4;
        puVar8 = puVar8 + 8;
        local_14 = (uint *)((int)local_14 + 1);
      } while( true );
    }
  }
  else if (local_14 <= uVar5 &&
           (uint)((uint)param_1[10] < (uint)param_1[2]) <= uVar5 - (int)local_14) goto LAB_1001eb74;
  puVar8 = (uint *)(param_1 + 0x16);
  for (uVar5 = 2; param_2 != uVar5; uVar5 = uVar5 + 1) {
    uVar1 = puVar8[-3];
    local_20 = (uint *)puVar8[-4];
    uVar2 = puVar8[-0xb];
    local_14 = (uint *)uVar5;
    if (local_20 == (uint *)puVar8[-0xc] && uVar1 == uVar2) {
      if (puVar8[-8] <= *puVar8) {
LAB_1001ebb4:
        uVar5 = 0x1f;
        if ((param_2 | 1) != 0) {
          for (; (param_2 | 1) >> uVar5 == 0; uVar5 = uVar5 - 1) {
          }
        }
        puVar8 = (uint *)0x0;
        FUN_1001f0cc(param_1,param_2,0,(uVar5 ^ 0x1f) * 2 ^ 0x3e);
        return puVar8;
      }
    }
    else if (uVar2 <= uVar1 && (uint)(local_20 < puVar8[-0xc]) <= uVar1 - uVar2) goto LAB_1001ebb4;
    puVar8 = puVar8 + 8;
  }
  uVar5 = param_2 >> 1;
  FUN_1001f6e6((int *)&local_30,(int)param_1,uVar5,uVar5,
               &PTR_s_C__Users_cid63__rustup_toolchain_1004d838);
  local_1c = local_2c;
  local_18 = local_30;
  FUN_1001f6e6((int *)&local_30,(int)(param_1 + param_2 * 8 + uVar5 * -8),uVar5,uVar5,
               &PTR_s_C__Users_cid63__rustup_toolchain_1004d848);
  puVar6 = (uint *)(uVar5 - 1);
  puVar8 = local_30 + uVar5 * 8 + -8;
  local_14 = local_2c;
  puVar4 = local_1c;
  puVar7 = local_18;
  local_20 = puVar6;
  while( true ) {
    if (puVar6 == (uint *)0xffffffff) {
      return puVar4;
    }
    if (puVar4 == (uint *)0x0) break;
    local_18 = (uint *)((int)puVar4 + -1);
    if (local_14 <= local_20) {
      ppuVar9 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d868;
      puVar8 = local_14;
      goto LAB_1001ec85;
    }
    FUN_10004c3d((int)puVar7,(int)puVar8,8);
    puVar6 = (uint *)((int)puVar6 + -1);
    puVar8 = puVar8 + -8;
    puVar7 = puVar7 + 8;
    puVar4 = local_18;
  }
  ppuVar9 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d858;
  puVar6 = local_1c;
  puVar8 = local_1c;
LAB_1001ec85:
  FUN_100026ca(puVar6,puVar8,ppuVar9);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}



/* ===== 1001ec8d  FUN_1001ec8d  size=83 ===== */

void __fastcall FUN_1001ec8d(uint *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = param_1[2];
  if (uVar2 == *param_1) {
    FUN_1001ed41(param_1);
  }
  uVar3 = param_1[1];
  iVar4 = uVar2 * 0x20;
  *(undefined8 *)(uVar3 + 0x18 + iVar4) = param_2[3];
  *(undefined8 *)(uVar3 + 0x10 + iVar4) = param_2[2];
  uVar1 = *param_2;
  *(undefined8 *)(uVar3 + 8 + iVar4) = param_2[1];
  *(undefined8 *)(uVar3 + iVar4) = uVar1;
  param_1[2] = uVar2 + 1;
  return;
}



/* ===== 1001ece0  FUN_1001ece0  size=19 ===== */

undefined4 __fastcall FUN_1001ece0(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 400;
  FUN_10010a45(param_1,&DAT_00000010,400);
  return uVar1;
}



/* ===== 1001ecf3  FUN_1001ecf3  size=78 ===== */

void __fastcall
FUN_1001ecf3(uint *param_1,undefined4 *param_2,undefined1 *param_3,uint param_4,uint param_5,
            uint param_6,uint param_7)

{
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_5 < param_7 || param_5 - param_7 < (uint)(param_4 < param_6)) {
    local_20 = *param_2;
    local_24 = 0;
    local_28 = 0;
    local_34 = param_5;
    local_38 = param_4;
    local_2c = param_7;
    local_30 = param_6;
    FUN_1001ec8d(param_1,(undefined8 *)&local_38);
    *param_3 = 1;
  }
  return;
}



/* ===== 1001ed41  FUN_1001ed41  size=16 ===== */

undefined4 __fastcall FUN_1001ed41(uint *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x20;
  FUN_10010a45(param_1,&DAT_00000008,0x20);
  return uVar1;
}



/* ===== 1001ed51  FUN_1001ed51  size=634 ===== */

void __fastcall FUN_1001ed51(char *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  byte bVar7;
  uint uVar6;
  char local_38;
  char local_37;
  undefined1 uStack_36;
  char cStack_35;
  char *pcStack_34;
  char cStack_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  char *local_28;
  int local_24;
  ushort local_1e;
  char *local_1c;
  char *local_18;
  
  FUN_1001de38(&local_38,param_2);
  cVar4 = cStack_30;
  local_18 = pcStack_34;
  if (local_38 != -1) {
    param_1[0xb] = cStack_35;
    *(ushort *)(param_1 + 9) = CONCAT11(uStack_36,local_37);
    *(undefined4 *)(param_1 + 0x14) = uStack_2c;
    *(uint *)(param_1 + 0x11) = CONCAT13((undefined1)uStack_2c,CONCAT21(uStack_2e,uStack_2f));
    param_1[8] = local_38;
    *(char **)(param_1 + 0xc) = pcStack_34;
    param_1[0x10] = cStack_30;
    goto LAB_1001eeaa;
  }
  FUN_100111d1(&local_38,param_2,(uint)pcStack_34);
  if (local_38 != -1) {
    param_1[0xb] = cStack_35;
    *(ushort *)(param_1 + 9) = CONCAT11(uStack_36,local_37);
    param_1[8] = local_38;
    *(char **)(param_1 + 0xc) = pcStack_34;
    *(uint *)(param_1 + 0x10) = CONCAT22(uStack_2e,CONCAT11(uStack_2f,cStack_30));
    *(undefined4 *)(param_1 + 0x14) = uStack_2c;
    goto LAB_1001eeaa;
  }
  local_24 = CONCAT22(uStack_2e,CONCAT11(uStack_2f,cStack_30));
  local_28 = pcStack_34;
  FUN_100126a1(&local_38,(int *)&local_28);
  if (local_38 != -1) {
    *(undefined4 *)(param_1 + 0x14) = uStack_2c;
    *(ulonglong *)(param_1 + 0xc) =
         CONCAT26(uStack_2e,CONCAT15(uStack_2f,CONCAT14(cStack_30,pcStack_34)));
    param_1[8] = local_38;
    param_1[9] = local_37;
    *(ushort *)(param_1 + 10) = CONCAT11(cStack_35,uStack_36);
    goto LAB_1001eeaa;
  }
  local_1e = CONCAT11(cStack_35,uStack_36);
  if ((local_1e & 0xfffe) == 2) {
    FUN_10011277((undefined8 *)&local_38,(int *)&local_28,cVar4);
    if (local_38 != -1) {
      param_1[0xb] = cStack_35;
      *(ushort *)(param_1 + 9) = CONCAT11(uStack_36,local_37);
      param_1[8] = local_38;
      *(char **)(param_1 + 0xc) = pcStack_34;
      *(undefined4 *)(param_1 + 0x14) = uStack_2c;
      *(uint *)(param_1 + 0x10) = CONCAT22(uStack_2e,CONCAT11(uStack_2f,cStack_30));
      goto LAB_1001eeaa;
    }
    local_1c = pcStack_34;
    FUN_1001df13(&local_38,&local_28);
    pcVar5 = local_1c;
    cVar3 = local_37;
    if (local_38 == -1) {
      if (local_24 == 0) {
        param_1[8] = '\x11';
        goto LAB_1001eea3;
      }
      cVar1 = *local_28;
      local_28 = local_28 + 1;
      local_24 = local_24 + -1;
      if (cVar1 != '\0') {
        param_1[8] = '=';
        param_1[9] = cVar1;
        goto LAB_1001eeaa;
      }
      if ((-1 < local_37) && (bVar2 = local_37 * '\x02', bVar2 != 0)) {
        bVar7 = (byte)((cVar4 == '\b') * '\b' + cVar4 + 8U) % bVar2;
        uVar6 = (uint)(byte)(bVar2 - bVar7);
        if (bVar7 == 0) {
          uVar6 = 0;
        }
        FUN_100110d3(&local_38,(int *)&local_28,uVar6);
        if (local_38 == -1) {
          *param_1 = cVar3;
          param_1[1] = cVar4;
          *(ushort *)(param_1 + 2) = local_1e;
          *(char **)(param_1 + 4) = local_28;
          *(int *)(param_1 + 8) = local_24;
          *(undefined4 *)(param_1 + 0xc) = param_3;
          *(char **)(param_1 + 0x10) = local_18;
          *(char **)(param_1 + 0x14) = pcVar5;
          return;
        }
        *(ulonglong *)(param_1 + 0x10) =
             CONCAT44(uStack_2c,CONCAT22(uStack_2e,CONCAT11(uStack_2f,cStack_30)));
        *(ulonglong *)(param_1 + 9) =
             CONCAT17(cStack_30,
                      CONCAT43(pcStack_34,CONCAT12(cStack_35,CONCAT11(uStack_36,local_37))));
        param_1[8] = local_38;
        goto LAB_1001eeaa;
      }
      param_1[8] = '\x14';
    }
    else {
      *(ulonglong *)(param_1 + 0x10) =
           CONCAT44(uStack_2c,CONCAT22(uStack_2e,CONCAT11(uStack_2f,cStack_30)));
      *(ulonglong *)(param_1 + 10) =
           CONCAT17(uStack_2f,CONCAT16(cStack_30,CONCAT42(pcStack_34,CONCAT11(cStack_35,uStack_36)))
                   );
      param_1[8] = local_38;
    }
    param_1[9] = local_37;
  }
  else {
    local_28 = (char *)(uint)local_1e;
    param_1[8] = '\x0f';
LAB_1001eea3:
    *(char **)(param_1 + 0x10) = local_28;
    param_1[0x14] = '\0';
    param_1[0x15] = '\0';
    param_1[0x16] = '\0';
    param_1[0x17] = '\0';
  }
LAB_1001eeaa:
  param_1[1] = '\x03';
  return;
}



/* ===== 1001efcb  FUN_1001efcb  size=257 ===== */

void __fastcall FUN_1001efcb(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  bool bVar10;
  uint local_14;
  
  uVar1 = *(uint *)((int)param_2 + 0xc);
  uVar2 = *(uint *)((int)param_2 + -0x14);
  uVar3 = *(uint *)(param_2 + 1);
  if (uVar3 == *(uint *)(param_2 + -3) && uVar1 == uVar2) {
    local_14 = *(uint *)(param_2 + 3);
    if (*(uint *)(param_2 + -1) <= local_14) {
      return;
    }
  }
  else {
    if (uVar2 <= uVar1 && (uint)(uVar3 < *(uint *)(param_2 + -3)) <= uVar1 - uVar2) {
      return;
    }
    local_14 = *(uint *)(param_2 + 3);
  }
  uVar4 = *(undefined4 *)((int)param_2 + 4);
  uVar5 = *(undefined4 *)((int)param_2 + 0x14);
  uVar6 = *(undefined4 *)param_2;
  uVar7 = *(undefined4 *)(param_2 + 2);
  uVar8 = *(undefined4 *)((int)param_2 + 0x1c);
  do {
    puVar9 = param_2;
    puVar9[3] = puVar9[-1];
    puVar9[2] = puVar9[-2];
    puVar9[1] = puVar9[-3];
    *puVar9 = puVar9[-4];
    if (puVar9 + -4 == param_1) break;
    uVar2 = *(uint *)((int)puVar9 + -0x34);
    if (uVar3 == *(uint *)(puVar9 + -7) && uVar1 == uVar2) {
      bVar10 = local_14 < *(uint *)(puVar9 + -5);
    }
    else {
      bVar10 = uVar1 < uVar2 || uVar1 - uVar2 < (uint)(uVar3 < *(uint *)(puVar9 + -7));
    }
    param_2 = puVar9 + -4;
  } while (bVar10);
  *(undefined4 *)((int)puVar9 + -0x1c) = uVar4;
  *(undefined4 *)(puVar9 + -4) = uVar6;
  *(uint *)((int)puVar9 + -0x14) = uVar1;
  *(uint *)(puVar9 + -3) = uVar3;
  *(undefined4 *)(puVar9 + -2) = uVar7;
  *(undefined4 *)((int)puVar9 + -0xc) = uVar5;
  *(uint *)(puVar9 + -1) = local_14;
  *(undefined4 *)((int)puVar9 + -4) = uVar8;
  return;
}



/* ===== 1001f0cc  FUN_1001f0cc  size=1562 ===== */

void __fastcall FUN_1001f0cc(int *param_1,uint param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined8 *puVar10;
  int *piVar11;
  bool bVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined **ppuVar15;
  int *local_74;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  undefined8 *local_38;
  undefined8 *local_34;
  undefined8 *local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  
  local_24 = param_4;
  local_74 = param_1;
  do {
    while( true ) {
      if (param_2 < 0x21) {
        FUN_1001f71e(local_74,param_2);
        return;
      }
      if (local_24 == 0) {
        FUN_1001fa59((undefined8 *)local_74,param_2);
        return;
      }
      uVar5 = param_2 >> 3;
      piVar11 = local_74 + uVar5 * 0x38;
      piVar9 = local_74 + uVar5 * 0x20;
      local_28 = param_2;
      local_20 = param_3;
      if (param_2 < 0x40) {
        local_3c = local_74[2];
        local_44 = local_74[3];
        local_1c = piVar9[2];
        local_48 = piVar9[3];
        if (local_3c == local_1c && local_44 == local_48) {
          bVar12 = (uint)local_74[6] < (uint)piVar9[6];
        }
        else {
          bVar12 = local_44 < local_48 || local_44 - local_48 < (uint)(local_3c < local_1c);
        }
        local_40 = CONCAT31(local_40._1_3_,bVar12);
        local_18 = piVar11[2];
        local_4c = piVar11[3];
        if (local_3c == local_18 && local_44 == local_4c) {
          bVar13 = (uint)local_74[6] < (uint)piVar11[6];
        }
        else {
          bVar13 = local_44 < local_4c || local_44 - local_4c < (uint)(local_3c < local_18);
          local_44 = (local_44 - local_4c) - (uint)(local_3c < local_18);
        }
        piVar6 = local_74;
        if (bVar12 == bVar13) {
          if (local_48 == local_4c && local_1c == local_18) {
            bVar13 = (uint)piVar9[6] < (uint)piVar11[6];
          }
          else {
            bVar13 = local_48 < local_4c || local_48 - local_4c < (uint)(local_1c < local_18);
            local_48 = (local_48 - local_4c) - (uint)(local_1c < local_18);
          }
          local_40 = CONCAT31(local_40._1_3_,bVar12 ^ bVar13);
          piVar6 = piVar9;
          if ((bVar12 ^ bVar13) != 0) {
            piVar6 = piVar11;
          }
        }
      }
      else {
        uVar14 = FUN_1001fc07((int)local_74,(int)piVar9,(int)piVar11,uVar5);
        piVar6 = (int *)uVar14;
      }
      uVar5 = local_28;
      local_24 = local_24 + -1;
      iVar7 = (int)piVar6 - (int)local_74;
      if (local_20 == 0) break;
      local_3c = *(uint *)((int)local_74 + iVar7 + 8);
      local_48 = *(uint *)(local_20 + 0xc);
      local_40 = *(uint *)(local_20 + 8);
      local_44 = *(uint *)((int)local_74 + iVar7 + 0xc);
      puVar1 = (undefined8 *)((int)local_74 + iVar7);
      if (local_40 == local_3c && local_48 == local_44) {
        bVar12 = *(uint *)(local_20 + 0x18) < *(uint *)(puVar1 + 3);
      }
      else {
        bVar12 = local_48 < local_44 || local_48 - local_44 < (uint)(local_40 < local_3c);
      }
      if (bVar12) break;
      local_58 = *(undefined8 *)(local_74 + 6);
      local_60 = *(undefined8 *)(local_74 + 4);
      local_70 = *(undefined8 *)local_74;
      local_68 = *(undefined8 *)(local_74 + 2);
      uVar14 = puVar1[2];
      uVar2 = puVar1[3];
      uVar3 = puVar1[1];
      *(undefined8 *)local_74 = *puVar1;
      *(undefined8 *)(local_74 + 6) = uVar2;
      *(undefined8 *)(local_74 + 4) = uVar14;
      *(undefined8 *)(local_74 + 2) = uVar3;
      puVar1[3] = local_58;
      puVar1[2] = local_60;
      puVar1[1] = local_68;
      *puVar1 = local_70;
      FUN_1001f6e6((int *)&local_70,(int)local_74,local_28,1,
                   &PTR_s_C__Users_cid63__rustup_toolchain_1004d7e8);
      if (local_70._4_4_ == 0) {
LAB_1001f6ca:
        ppuVar15 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d7f8;
LAB_1001f6de:
        FUN_100026ca(0,0,ppuVar15);
LAB_1001f6e4:
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      if (local_68._4_4_ == 0) {
        uVar8 = 0;
      }
      else {
        puVar1 = (undefined8 *)(int *)local_68;
        iVar7 = (int)(int *)local_70;
        local_34 = &local_70;
        local_58 = *(undefined8 *)((int)(int *)local_68 + 0x18);
        local_30 = (undefined8 *)((int)(int *)local_68 + 0x20);
        puVar10 = (undefined8 *)((int)(int *)local_68 + local_68._4_4_ * 4 * 8);
        local_60 = *(undefined8 *)((int)(int *)local_68 + 0x10);
        local_70 = *(undefined8 *)(int *)local_68;
        local_2c = 0;
        local_38 = (undefined8 *)(int *)local_68;
        local_68 = *(undefined8 *)((int)(int *)local_68 + 8);
        while (local_30 < puVar10) {
          FUN_1001fd2f(iVar7,(int)puVar1,&local_38);
        }
        while (puVar10 != local_30) {
          FUN_1001fd2f(iVar7,(int)puVar1,&local_38);
        }
        local_30 = local_34;
        FUN_1001fd2f(iVar7,(int)puVar1,&local_38);
        uVar8 = local_2c;
        uVar5 = local_28;
      }
      if (uVar5 <= uVar8) goto LAB_1001f6e4;
      local_58 = *(undefined8 *)(local_74 + 6);
      param_2 = uVar5 - (uVar8 + 1);
      local_60 = *(undefined8 *)(local_74 + 4);
      local_70 = *(undefined8 *)local_74;
      local_68 = *(undefined8 *)(local_74 + 2);
      uVar14 = *(undefined8 *)(local_74 + uVar8 * 8 + 4);
      uVar2 = *(undefined8 *)(local_74 + uVar8 * 8 + 6);
      uVar3 = *(undefined8 *)(local_74 + uVar8 * 8 + 2);
      *(undefined8 *)local_74 = *(undefined8 *)(local_74 + uVar8 * 8);
      *(undefined8 *)(local_74 + 6) = uVar2;
      *(undefined8 *)(local_74 + 4) = uVar14;
      *(undefined8 *)(local_74 + 2) = uVar3;
      *(undefined8 *)(local_74 + uVar8 * 8 + 6) = local_58;
      *(undefined8 *)(local_74 + uVar8 * 8 + 4) = local_60;
      *(undefined8 *)(local_74 + uVar8 * 8 + 2) = local_68;
      *(undefined8 *)(local_74 + uVar8 * 8) = local_70;
      local_74 = local_74 + (uVar8 + 1) * 8;
      param_3 = 0;
    }
    local_58 = *(undefined8 *)(local_74 + 6);
    local_60 = *(undefined8 *)(local_74 + 4);
    local_70 = *(undefined8 *)local_74;
    local_68 = *(undefined8 *)(local_74 + 2);
    uVar14 = *(undefined8 *)((int)local_74 + iVar7 + 0x10);
    uVar2 = *(undefined8 *)((int)local_74 + iVar7 + 0x18);
    uVar3 = *(undefined8 *)((int)local_74 + iVar7 + 8);
    *(undefined8 *)local_74 = *(undefined8 *)((int)local_74 + iVar7);
    *(undefined8 *)(local_74 + 6) = uVar2;
    *(undefined8 *)(local_74 + 4) = uVar14;
    *(undefined8 *)(local_74 + 2) = uVar3;
    *(undefined8 *)((int)local_74 + iVar7 + 0x18) = local_58;
    *(undefined8 *)((int)local_74 + iVar7 + 0x10) = local_60;
    *(undefined8 *)((int)local_74 + iVar7 + 8) = local_68;
    *(undefined8 *)((int)local_74 + iVar7) = local_70;
    FUN_1001f6e6((int *)&local_70,(int)local_74,local_28,1,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d7e8);
    if (local_70._4_4_ == 0) goto LAB_1001f6ca;
    if (local_68._4_4_ == 0) {
      uVar8 = 0;
    }
    else {
      puVar1 = (undefined8 *)(int *)local_68;
      iVar7 = (int)(int *)local_70;
      local_34 = &local_70;
      local_58 = *(undefined8 *)((int)(int *)local_68 + 0x18);
      local_30 = (undefined8 *)((int)(int *)local_68 + 0x20);
      puVar10 = (undefined8 *)((int)(int *)local_68 + local_68._4_4_ * 4 * 8);
      local_60 = *(undefined8 *)((int)(int *)local_68 + 0x10);
      local_70 = *(undefined8 *)(int *)local_68;
      local_2c = 0;
      local_38 = (undefined8 *)(int *)local_68;
      local_68 = *(undefined8 *)((int)(int *)local_68 + 8);
      while (local_30 < puVar10) {
        FUN_1001fdee(iVar7,(int)puVar1,&local_38);
      }
      while (puVar10 != local_30) {
        FUN_1001fdee(iVar7,(int)puVar1,&local_38);
      }
      local_30 = local_34;
      FUN_1001fdee(iVar7,(int)puVar1,&local_38);
      uVar8 = local_2c;
      uVar5 = local_28;
    }
    if (uVar5 <= uVar8) goto LAB_1001f6e4;
    local_58 = *(undefined8 *)(local_74 + 6);
    local_60 = *(undefined8 *)(local_74 + 4);
    local_70 = *(undefined8 *)local_74;
    local_68 = *(undefined8 *)(local_74 + 2);
    uVar14 = *(undefined8 *)(local_74 + uVar8 * 8 + 4);
    uVar2 = *(undefined8 *)(local_74 + uVar8 * 8 + 6);
    uVar3 = *(undefined8 *)(local_74 + uVar8 * 8 + 2);
    *(undefined8 *)local_74 = *(undefined8 *)(local_74 + uVar8 * 8);
    *(undefined8 *)(local_74 + 6) = uVar2;
    *(undefined8 *)(local_74 + 4) = uVar14;
    *(undefined8 *)(local_74 + 2) = uVar3;
    *(undefined8 *)(local_74 + uVar8 * 8 + 6) = local_58;
    *(undefined8 *)(local_74 + uVar8 * 8 + 4) = local_60;
    *(undefined8 *)(local_74 + uVar8 * 8 + 2) = local_68;
    *(undefined8 *)(local_74 + uVar8 * 8) = local_70;
    FUN_1001f6e6((int *)&local_70,(int)local_74,uVar5,uVar8,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d808);
    piVar9 = (int *)local_70;
    uVar5 = local_70._4_4_;
    FUN_1001f6e6((int *)&local_70,(int)(int *)local_68,local_68._4_4_,1,
                 &PTR_s_C__Users_cid63__rustup_toolchain_1004d818);
    if (local_70._4_4_ == 0) {
      ppuVar15 = &PTR_s_C__Users_cid63__rustup_toolchain_1004d828;
      goto LAB_1001f6de;
    }
    param_3 = (int)(int *)local_70;
    local_74 = (int *)local_68;
    param_2 = local_68._4_4_;
    FUN_1001f0cc(piVar9,uVar5,local_20,local_24);
  } while( true );
}



/* ===== 1001f6e6  FUN_1001f6e6  size=56 ===== */

void __fastcall FUN_1001f6e6(int *param_1,int param_2,uint param_3,uint param_4,undefined4 param_5)

{
  code *pcVar1;
  
  if (param_4 <= param_3) {
    *param_1 = param_2;
    param_1[1] = param_4;
    param_1[2] = param_4 * 0x20 + param_2;
    param_1[3] = param_3 - param_4;
    return;
  }
  FUN_10002253(&DAT_1004dca8,0x13,param_5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1001f71e  FUN_1001f71e  size=827 ===== */

void __fastcall FUN_1001f71e(int *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  int *piVar4;
  int **ppiVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *extraout_EDX;
  int **ppiVar10;
  int *piVar11;
  int **ppiVar12;
  int *piVar13;
  int *piVar14;
  undefined8 *puVar15;
  bool bVar16;
  bool bVar17;
  undefined8 uVar18;
  int **local_658;
  int **local_654;
  int *local_638 [4];
  int local_628 [3];
  int *local_61c;
  undefined8 local_618 [193];
  
  if (1 < param_2) {
    piVar4 = (int *)(param_2 >> 1);
    local_654 = (int **)(local_618 + (int)piVar4 * 4);
    piVar9 = param_1 + (int)piVar4 * 8;
    local_638[1] = piVar4;
    if (param_2 < 8) {
      local_618[2] = *(undefined8 *)(param_1 + 4);
      local_618[3] = *(undefined8 *)(param_1 + 6);
      local_618[0] = *(undefined8 *)param_1;
      piVar6 = (int *)0x1;
      local_618[1] = *(undefined8 *)(param_1 + 2);
      uVar18 = *(undefined8 *)(piVar9 + 4);
      local_618[(int)piVar4 * 4 + 3] = *(undefined8 *)(piVar9 + 6);
      uVar1 = *(undefined8 *)piVar9;
      local_618[(int)piVar4 * 4 + 2] = uVar18;
      uVar18 = *(undefined8 *)(piVar9 + 2);
      *(undefined8 *)local_654 = uVar1;
      local_618[(int)piVar4 * 4 + 1] = uVar18;
    }
    else {
      FUN_1001fea9((int)param_1,local_618);
      FUN_1001fea9((int)piVar9,(undefined8 *)local_654);
      piVar6 = (int *)&DAT_00000004;
    }
    piVar9 = local_628;
    local_628[0] = 0;
    local_628[1] = 2;
    local_628[2] = 0;
    piVar13 = (int *)(param_2 - (int)local_638[1]);
    local_61c = local_638[1];
    local_638[0] = param_1;
    while( true ) {
      uVar18 = FUN_1001215e(local_628,(int)piVar9);
      iVar7 = (int)((ulonglong)uVar18 >> 0x20);
      if ((int)uVar18 != 1) break;
      piVar14 = param_1 + (int)piVar6 * 8 + iVar7 * 8;
      piVar8 = piVar13;
      if (iVar7 == 0) {
        piVar8 = local_638[1];
      }
      puVar15 = local_618 + (int)piVar6 * 4 + iVar7 * 4;
      piVar9 = piVar8;
      for (piVar11 = piVar6; piVar11 < piVar8; piVar11 = (int *)((int)piVar11 + 1)) {
        uVar18 = *(undefined8 *)(piVar14 + 6);
        uVar1 = *(undefined8 *)piVar14;
        puVar15[2] = *(undefined8 *)(piVar14 + 4);
        uVar2 = *(undefined8 *)(piVar14 + 2);
        puVar15[3] = uVar18;
        *puVar15 = uVar1;
        puVar15[1] = uVar2;
        FUN_1001efcb(local_618 + iVar7 * 4,puVar15);
        piVar14 = piVar14 + 8;
        puVar15 = puVar15 + 4;
        piVar9 = extraout_EDX;
      }
    }
    local_658 = (int **)local_618;
    ppiVar12 = local_638 + (int)piVar4 * 8;
    ppiVar10 = local_638 + param_2 * 8;
    piVar9 = local_638[0] + param_2 * 8 + -8;
    piVar4 = local_638[0];
    while (piVar6 = piVar4, bVar16 = local_638[1] != (int *)0x0,
          local_638[1] = (int *)((int)local_638[1] + -1), bVar16) {
      piVar4 = local_654[3];
      piVar13 = local_658[3];
      if (local_654[2] == local_658[2] && piVar4 == piVar13) {
        bVar16 = local_654[6] < local_658[6];
      }
      else {
        bVar16 = piVar4 < piVar13 ||
                 (uint)((int)piVar4 - (int)piVar13) < (uint)(local_654[2] < local_658[2]);
      }
      ppiVar5 = local_658;
      if (bVar16 != false) {
        ppiVar5 = local_654;
      }
      uVar18 = *(undefined8 *)(ppiVar5 + 4);
      uVar1 = *(undefined8 *)ppiVar5;
      uVar2 = *(undefined8 *)(ppiVar5 + 2);
      local_638[2] = ppiVar10[3];
      local_638[3] = ppiVar12[3];
      piVar4 = ppiVar10[2];
      *(undefined8 *)(piVar6 + 6) = *(undefined8 *)(ppiVar5 + 6);
      *(undefined8 *)(piVar6 + 4) = uVar18;
      *(undefined8 *)(piVar6 + 2) = uVar2;
      *(undefined8 *)piVar6 = uVar1;
      if (piVar4 == ppiVar12[2] && local_638[2] == local_638[3]) {
        bVar17 = ppiVar10[6] < ppiVar12[6];
      }
      else {
        bVar17 = local_638[2] < local_638[3] ||
                 (uint)((int)local_638[2] - (int)local_638[3]) < (uint)(piVar4 < ppiVar12[2]);
      }
      local_654 = local_654 + (uint)bVar16 * 8;
      local_658 = local_658 + (uint)(bVar16 ^ 1) * 8;
      ppiVar5 = ppiVar10;
      if (bVar17 != false) {
        ppiVar5 = ppiVar12;
      }
      uVar18 = *(undefined8 *)(ppiVar5 + 4);
      uVar1 = *(undefined8 *)ppiVar5;
      uVar2 = *(undefined8 *)(ppiVar5 + 2);
      ppiVar10 = ppiVar10 + ((uint)bVar17 * 4 + -4) * 2;
      ppiVar12 = ppiVar12 + (uint)bVar17 * -8;
      *(undefined8 *)(piVar9 + 6) = *(undefined8 *)(ppiVar5 + 6);
      *(undefined8 *)(piVar9 + 4) = uVar18;
      *(undefined8 *)(piVar9 + 2) = uVar2;
      *(undefined8 *)piVar9 = uVar1;
      piVar9 = piVar9 + -8;
      piVar4 = piVar6 + 8;
      local_638[0] = piVar6;
    }
    if ((param_2 & 1) != 0) {
      bVar16 = local_658 < ppiVar12 + 8;
      ppiVar5 = local_654;
      if (bVar16) {
        ppiVar5 = local_658;
      }
      local_654 = local_654 + (uint)!bVar16 * 8;
      uVar18 = *(undefined8 *)(ppiVar5 + 4);
      uVar1 = *(undefined8 *)ppiVar5;
      uVar2 = *(undefined8 *)(ppiVar5 + 2);
      local_658 = local_658 + (uint)bVar16 * 8;
      *(undefined8 *)(piVar6 + 6) = *(undefined8 *)(ppiVar5 + 6);
      *(undefined8 *)(piVar6 + 4) = uVar18;
      *(undefined8 *)(piVar6 + 2) = uVar2;
      *(undefined8 *)piVar6 = uVar1;
    }
    if ((ppiVar10 + 8 != local_654) || (ppiVar12 + 8 != local_658)) {
      FUN_100044a5();
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
  }
  return;
}



/* ===== 1001fa59  FUN_1001fa59  size=430 ===== */

void __fastcall FUN_1001fa59(undefined8 *param_1,uint param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  
  uVar11 = (param_2 >> 1) + param_2;
  do {
    if (uVar11 == 0) {
      return;
    }
    uVar11 = uVar11 - 1;
    uVar10 = uVar11 - param_2;
    uVar14 = param_2;
    if (uVar11 < param_2) {
      uVar1 = param_1[2];
      uVar2 = *param_1;
      uVar3 = param_1[3];
      uVar4 = param_1[uVar11 * 4 + 2];
      uVar5 = param_1[uVar11 * 4 + 1];
      uVar6 = param_1[1];
      uVar7 = param_1[uVar11 * 4 + 3];
      *param_1 = param_1[uVar11 * 4];
      param_1[2] = uVar4;
      param_1[1] = uVar5;
      param_1[3] = uVar7;
      param_1[uVar11 * 4 + 3] = uVar3;
      param_1[uVar11 * 4 + 2] = uVar1;
      param_1[uVar11 * 4] = uVar2;
      param_1[uVar11 * 4 + 1] = uVar6;
      uVar10 = 0;
      uVar14 = uVar11;
    }
    while( true ) {
      uVar13 = uVar10 * 2 + 1;
      if (uVar14 <= uVar13) break;
      uVar12 = uVar10 * 2 + 2;
      if (uVar12 < uVar14) {
        uVar8 = *(uint *)((int)param_1 + uVar12 * 0x20 + 0xc);
        uVar9 = *(uint *)((int)param_1 + uVar13 * 0x20 + 0xc);
        if (*(uint *)(param_1 + uVar13 * 4 + 1) == *(uint *)(param_1 + uVar12 * 4 + 1) &&
            uVar9 == uVar8) {
          bVar15 = *(uint *)(param_1 + uVar13 * 4 + 3) < *(uint *)(param_1 + uVar12 * 4 + 3);
        }
        else {
          bVar15 = uVar9 < uVar8 ||
                   uVar9 - uVar8 <
                   (uint)(*(uint *)(param_1 + uVar13 * 4 + 1) < *(uint *)(param_1 + uVar12 * 4 + 1))
          ;
        }
        uVar13 = uVar10 * 2 + 1 + (uint)bVar15;
      }
      uVar12 = *(uint *)((int)param_1 + uVar10 * 0x20 + 0xc);
      uVar8 = *(uint *)((int)param_1 + uVar13 * 0x20 + 0xc);
      if (*(uint *)(param_1 + uVar10 * 4 + 1) == *(uint *)(param_1 + uVar13 * 4 + 1) &&
          uVar12 == uVar8) {
        bVar15 = *(uint *)(param_1 + uVar10 * 4 + 3) < *(uint *)(param_1 + uVar13 * 4 + 3);
      }
      else {
        bVar15 = uVar12 < uVar8 ||
                 uVar12 - uVar8 <
                 (uint)(*(uint *)(param_1 + uVar10 * 4 + 1) < *(uint *)(param_1 + uVar13 * 4 + 1));
      }
      if (!bVar15) break;
      FUN_10004c3d((int)(param_1 + uVar10 * 4),(int)(param_1 + uVar13 * 4),8);
      uVar10 = uVar13;
    }
  } while( true );
}



/* ===== 1001fc07  FUN_1001fc07  size=296 ===== */

undefined8 __fastcall FUN_1001fc07(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  
  if (7 < param_4) {
    uVar8 = param_4 >> 3;
    iVar5 = uVar8 * 0xe0;
    iVar7 = uVar8 * 0x80;
    uVar11 = FUN_1001fc07(param_1,param_1 + iVar7,iVar5 + param_1,uVar8);
    param_1 = (int)uVar11;
    uVar11 = FUN_1001fc07(param_2,param_2 + iVar7,iVar5 + param_2,uVar8);
    param_2 = (int)uVar11;
    uVar11 = FUN_1001fc07(param_3,iVar7 + param_3,iVar5 + param_3,uVar8);
    param_3 = (int)uVar11;
  }
  uVar8 = *(uint *)(param_1 + 8);
  uVar6 = *(uint *)(param_1 + 0xc);
  uVar1 = *(uint *)(param_2 + 8);
  uVar2 = *(uint *)(param_2 + 0xc);
  if (uVar8 == uVar1 && uVar6 == uVar2) {
    bVar9 = *(uint *)(param_1 + 0x18) < *(uint *)(param_2 + 0x18);
  }
  else {
    bVar9 = uVar6 < uVar2 || uVar6 - uVar2 < (uint)(uVar8 < uVar1);
  }
  uVar3 = *(uint *)(param_3 + 0xc);
  uVar4 = *(uint *)(param_3 + 8);
  if (uVar8 == uVar4 && uVar6 == uVar3) {
    bVar10 = *(uint *)(param_1 + 0x18) < *(uint *)(param_3 + 0x18);
  }
  else {
    bVar10 = uVar6 < uVar3 || uVar6 - uVar3 < (uint)(uVar8 < uVar4);
    uVar6 = (uVar6 - uVar3) - (uint)(uVar8 < uVar4);
  }
  if (bVar9 == bVar10) {
    if (uVar2 == uVar3 && uVar1 == uVar4) {
      bVar10 = *(uint *)(param_2 + 0x18) < *(uint *)(param_3 + 0x18);
    }
    else {
      bVar10 = uVar2 < uVar3 || uVar2 - uVar3 < (uint)(uVar1 < uVar4);
    }
    param_1 = param_2;
    uVar6 = uVar4;
    if (bVar9 != bVar10) {
      param_1 = param_3;
    }
  }
  return CONCAT44(uVar6,param_1);
}



/* ===== 1001fd2f  FUN_1001fd2f  size=191 ===== */

void __fastcall FUN_1001fd2f(int param_1,int param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  bool bVar10;
  
  uVar4 = *(uint *)(param_1 + 0xc);
  puVar5 = (undefined8 *)param_3[2];
  uVar6 = *(uint *)((int)puVar5 + 0xc);
  if (*(uint *)(param_1 + 8) == *(uint *)(puVar5 + 1) && uVar4 == uVar6) {
    bVar10 = *(uint *)(param_1 + 0x18) < *(uint *)(puVar5 + 3);
  }
  else {
    bVar10 = uVar4 < uVar6 || uVar4 - uVar6 < (uint)(*(uint *)(param_1 + 8) < *(uint *)(puVar5 + 1))
    ;
  }
  iVar7 = param_3[3];
  puVar8 = (undefined8 *)*param_3;
  iVar9 = iVar7 * 0x20;
  uVar1 = *(undefined8 *)(param_2 + iVar9);
  uVar2 = *(undefined8 *)(param_2 + 8 + iVar9);
  uVar3 = *(undefined8 *)(param_2 + 0x10 + iVar9);
  puVar8[3] = *(undefined8 *)(param_2 + 0x18 + iVar9);
  puVar8[2] = uVar3;
  puVar8[1] = uVar2;
  *puVar8 = uVar1;
  *(undefined8 *)(param_2 + 0x18 + iVar9) = puVar5[3];
  *(undefined8 *)(param_2 + 0x10 + iVar9) = puVar5[2];
  uVar1 = *puVar5;
  *(undefined8 *)(param_2 + 8 + iVar9) = puVar5[1];
  *(undefined8 *)(param_2 + iVar9) = uVar1;
  *param_3 = puVar5;
  param_3[3] = (uint)(bVar10 ^ 1) + iVar7;
  param_3[2] = puVar5 + 4;
  return;
}



/* ===== 1001fdee  FUN_1001fdee  size=187 ===== */

void __fastcall FUN_1001fdee(int param_1,int param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  bool bVar10;
  
  puVar4 = (undefined8 *)param_3[2];
  uVar5 = *(uint *)(param_1 + 0xc);
  uVar6 = *(uint *)((int)puVar4 + 0xc);
  if (*(uint *)(puVar4 + 1) == *(uint *)(param_1 + 8) && uVar6 == uVar5) {
    bVar10 = *(uint *)(puVar4 + 3) < *(uint *)(param_1 + 0x18);
  }
  else {
    bVar10 = uVar6 < uVar5 || uVar6 - uVar5 < (uint)(*(uint *)(puVar4 + 1) < *(uint *)(param_1 + 8))
    ;
  }
  iVar7 = param_3[3];
  puVar8 = (undefined8 *)*param_3;
  iVar9 = iVar7 * 0x20;
  uVar1 = *(undefined8 *)(param_2 + iVar9);
  uVar2 = *(undefined8 *)(param_2 + 8 + iVar9);
  uVar3 = *(undefined8 *)(param_2 + 0x10 + iVar9);
  puVar8[3] = *(undefined8 *)(param_2 + 0x18 + iVar9);
  puVar8[2] = uVar3;
  puVar8[1] = uVar2;
  *puVar8 = uVar1;
  *(undefined8 *)(param_2 + 0x18 + iVar9) = puVar4[3];
  *(undefined8 *)(param_2 + 0x10 + iVar9) = puVar4[2];
  uVar1 = *puVar4;
  *(undefined8 *)(param_2 + 8 + iVar9) = puVar4[1];
  *(undefined8 *)(param_2 + iVar9) = uVar1;
  *param_3 = puVar4;
  param_3[3] = (uint)bVar10 + iVar7;
  param_3[2] = puVar4 + 4;
  return;
}



/* ===== 1001fea9  FUN_1001fea9  size=554 ===== */

void __fastcall FUN_1001fea9(int param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  
  uVar2 = *(uint *)(param_1 + 0x2c);
  uVar3 = *(uint *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 0x28) == *(uint *)(param_1 + 8) && uVar2 == uVar3) {
    bVar12 = *(uint *)(param_1 + 0x38) < *(uint *)(param_1 + 0x18);
  }
  else {
    bVar12 = uVar2 < uVar3 ||
             uVar2 - uVar3 < (uint)(*(uint *)(param_1 + 0x28) < *(uint *)(param_1 + 8));
  }
  uVar2 = *(uint *)(param_1 + 0x6c);
  uVar3 = *(uint *)(param_1 + 0x4c);
  if (*(uint *)(param_1 + 0x68) == *(uint *)(param_1 + 0x48) && uVar2 == uVar3) {
    bVar13 = *(uint *)(param_1 + 0x78) < *(uint *)(param_1 + 0x58);
  }
  else {
    bVar13 = uVar2 < uVar3 ||
             uVar2 - uVar3 < (uint)(*(uint *)(param_1 + 0x68) < *(uint *)(param_1 + 0x48));
  }
  iVar8 = (CONCAT11(bVar13,bVar12) & 0xff) * 0x20;
  uVar2 = *(uint *)(param_1 + 0xc + iVar8);
  puVar5 = (undefined8 *)(((CONCAT11(bVar13,bVar12) ^ 1) & 0xff) * 0x20 + param_1);
  puVar11 = (undefined8 *)(param_1 + 0x40 + (uint)bVar13 * 0x20);
  uVar3 = *(uint *)((int)puVar11 + 0xc);
  uVar4 = *(uint *)(param_1 + 8 + iVar8);
  puVar6 = (undefined8 *)(param_1 + 0x40 + (uint)(bVar13 ^ 1) * 0x20);
  puVar7 = (undefined8 *)(param_1 + iVar8);
  if (*(uint *)(puVar11 + 1) == uVar4 && uVar3 == uVar2) {
    bVar12 = *(uint *)(puVar11 + 3) < *(uint *)(puVar7 + 3);
  }
  else {
    bVar12 = uVar3 < uVar2 || uVar3 - uVar2 < (uint)(*(uint *)(puVar11 + 1) < uVar4);
  }
  uVar2 = *(uint *)((int)puVar6 + 0xc);
  uVar3 = *(uint *)((int)puVar5 + 0xc);
  if (*(uint *)(puVar6 + 1) == *(uint *)(puVar5 + 1) && uVar2 == uVar3) {
    bVar13 = *(uint *)(puVar6 + 3) < *(uint *)(puVar5 + 3);
  }
  else {
    bVar13 = uVar2 < uVar3 || uVar2 - uVar3 < (uint)(*(uint *)(puVar6 + 1) < *(uint *)(puVar5 + 1));
  }
  puVar9 = puVar5;
  if (bVar13) {
    puVar9 = puVar11;
  }
  puVar10 = puVar11;
  if (bVar12) {
    puVar10 = puVar5;
    puVar9 = puVar7;
  }
  if (bVar13) {
    puVar10 = puVar6;
  }
  uVar2 = *(uint *)((int)puVar9 + 0xc);
  uVar3 = *(uint *)((int)puVar10 + 0xc);
  if (*(uint *)(puVar10 + 1) == *(uint *)(puVar9 + 1) && uVar3 == uVar2) {
    bVar14 = *(uint *)(puVar10 + 3) < *(uint *)(puVar9 + 3);
  }
  else {
    bVar14 = uVar3 < uVar2 || uVar3 - uVar2 < (uint)(*(uint *)(puVar10 + 1) < *(uint *)(puVar9 + 1))
    ;
  }
  if (bVar13) {
    puVar6 = puVar5;
  }
  if (bVar12) {
    puVar7 = puVar11;
  }
  puVar11 = puVar10;
  if (bVar14) {
    puVar11 = puVar9;
    puVar9 = puVar10;
  }
  param_2[3] = puVar7[3];
  param_2[2] = puVar7[2];
  uVar1 = *puVar7;
  param_2[1] = puVar7[1];
  *param_2 = uVar1;
  param_2[7] = puVar9[3];
  param_2[6] = puVar9[2];
  uVar1 = *puVar9;
  param_2[5] = puVar9[1];
  param_2[4] = uVar1;
  param_2[0xb] = puVar11[3];
  param_2[10] = puVar11[2];
  uVar1 = *puVar11;
  param_2[9] = puVar11[1];
  param_2[8] = uVar1;
  uVar1 = puVar6[1];
  param_2[0xc] = *puVar6;
  param_2[0xd] = uVar1;
  param_2[0xe] = puVar6[2];
  param_2[0xf] = puVar6[3];
  return;
}



