/* ===== 51002d  FUN_0051002d  size=620 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0051002d(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined2 param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  byte bVar7;
  
  iVar1 = (**(code **)(*param_1 + 100))(param_1,0,&DAT_007690c0,1);
  if (-1 < iVar1) {
    (**(code **)(*param_1 + 0x80))(param_1,0);
    puVar6 = (undefined2 *)(param_2 * 2 + _DAT_007690e4 + param_3 * DAT_007690d0);
    uVar2 = (param_4 - param_2) * 2;
    uVar5 = (param_5 - param_3) * 2;
    bVar7 = (uVar2 & 0x80000000) != 0;
    if ((uVar5 & 0x80000000) != 0) {
      bVar7 = bVar7 + 2;
    }
    if ((bVar7 & 1) != 0) {
      uVar2 = (param_4 - param_2) * -2;
    }
    if ((bVar7 & 2) != 0) {
      uVar5 = (param_5 - param_3) * -2;
    }
    if (uVar2 < uVar5) {
      bVar7 = bVar7 + 4;
    }
    if (bVar7 == 0) {
      uVar4 = uVar2 >> 1;
      *puVar6 = param_6;
      uVar3 = uVar5 - uVar2;
      do {
        *puVar6 = param_6;
        if ((uVar3 & 0x80000000) == 0) {
          uVar3 = (uVar3 + uVar5) - uVar2;
        }
        else {
          uVar3 = uVar3 + uVar5;
        }
        if ((uVar3 & 0x80000000) == 0) {
          puVar6 = (undefined2 *)((int)puVar6 + DAT_007690d0);
        }
        puVar6 = puVar6 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else if (bVar7 == 1) {
      uVar4 = uVar2 >> 1;
      *puVar6 = param_6;
      uVar3 = uVar5 - uVar2;
      do {
        *puVar6 = param_6;
        if ((uVar3 & 0x80000000) == 0) {
          uVar3 = (uVar3 + uVar5) - uVar2;
        }
        else {
          uVar3 = uVar3 + uVar5;
        }
        if ((uVar3 & 0x80000000) == 0) {
          puVar6 = (undefined2 *)((int)puVar6 + DAT_007690d0);
        }
        puVar6 = puVar6 + -1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else if (bVar7 == 2) {
      uVar4 = uVar2 >> 1;
      *puVar6 = param_6;
      uVar3 = uVar5 - uVar2;
      do {
        *puVar6 = param_6;
        if ((uVar3 & 0x80000000) == 0) {
          uVar3 = (uVar3 + uVar5) - uVar2;
        }
        else {
          uVar3 = uVar3 + uVar5;
        }
        if ((uVar3 & 0x80000000) == 0) {
          puVar6 = (undefined2 *)((int)puVar6 - DAT_007690d0);
        }
        puVar6 = puVar6 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else if (bVar7 == 3) {
      uVar4 = uVar2 >> 1;
      *puVar6 = param_6;
      uVar3 = uVar5 - uVar2;
      do {
        *puVar6 = param_6;
        if ((uVar3 & 0x80000000) == 0) {
          uVar3 = (uVar3 + uVar5) - uVar2;
        }
        else {
          uVar3 = uVar3 + uVar5;
        }
        if ((uVar3 & 0x80000000) == 0) {
          puVar6 = (undefined2 *)((int)puVar6 - DAT_007690d0);
        }
        puVar6 = puVar6 + -1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else if (bVar7 == 4) {
      uVar4 = uVar5 >> 1;
      *puVar6 = param_6;
      uVar3 = uVar2 - uVar5;
      do {
        *puVar6 = param_6;
        if ((uVar3 & 0x80000000) == 0) {
          uVar3 = (uVar3 + uVar2) - uVar5;
        }
        else {
          uVar3 = uVar3 + uVar2;
        }
        if ((uVar3 & 0x80000000) == 0) {
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined2 *)((int)puVar6 + DAT_007690d0);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else if (bVar7 == 5) {
      uVar4 = uVar5 >> 1;
      *puVar6 = param_6;
      uVar3 = uVar2 - uVar5;
      do {
        *puVar6 = param_6;
        if ((uVar3 & 0x80000000) == 0) {
          uVar3 = (uVar3 + uVar2) - uVar5;
        }
        else {
          uVar3 = uVar3 + uVar2;
        }
        if ((uVar3 & 0x80000000) == 0) {
          puVar6 = puVar6 + -1;
        }
        puVar6 = (undefined2 *)((int)puVar6 + DAT_007690d0);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else if (bVar7 == 6) {
      uVar4 = uVar5 >> 1;
      *puVar6 = param_6;
      uVar3 = uVar2 - uVar5;
      do {
        *puVar6 = param_6;
        if ((uVar3 & 0x80000000) == 0) {
          uVar3 = (uVar3 + uVar2) - uVar5;
        }
        else {
          uVar3 = uVar3 + uVar2;
        }
        if ((uVar3 & 0x80000000) == 0) {
          puVar6 = puVar6 + 1;
        }
        puVar6 = (undefined2 *)((int)puVar6 - DAT_007690d0);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else if (bVar7 == 7) {
      uVar4 = uVar5 >> 1;
      *puVar6 = param_6;
      uVar3 = uVar2 - uVar5;
      do {
        *puVar6 = param_6;
        if ((uVar3 & 0x80000000) == 0) {
          uVar3 = (uVar3 + uVar2) - uVar5;
        }
        else {
          uVar3 = uVar3 + uVar2;
        }
        if ((uVar3 & 0x80000000) == 0) {
          puVar6 = puVar6 + -1;
        }
        puVar6 = (undefined2 *)((int)puVar6 - DAT_007690d0);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  return 0;
}



/* ===== 510299  FUN_00510299  size=108 ===== */

undefined4 FUN_00510299(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  
  iVar3 = 0x1e0;
  if (DAT_00769130 == 0) {
    do {
      uVar1 = *(undefined4 *)(param_2 + 0xa0);
      for (iVar2 = 0x140; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)param_1 = *(undefined4 *)param_2;
        param_2 = (undefined8 *)((int)param_2 + 4);
        param_1 = (undefined8 *)((int)param_1 + 4);
      }
      param_2 = param_2 + 0x1a;
      param_1 = (undefined8 *)((int)param_1 + param_3 + -0x500);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    return uVar1;
  }
  do {
    iVar2 = 0xa0;
    uVar1 = *(undefined4 *)(param_2 + 0xa0);
    do {
      puVar4 = param_2;
      *param_1 = *puVar4;
      param_1 = param_1 + 1;
      iVar2 = iVar2 + -1;
      param_2 = puVar4 + 1;
    } while (iVar2 != 0);
    param_2 = puVar4 + 0x1b;
    param_1 = (undefined8 *)((int)param_1 + param_3 + -0x500);
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return uVar1;
}



/* ===== 510310  FUN_00510310  size=983 ===== */

undefined4 * __fastcall FUN_00510310(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 local_98 [32];
  undefined1 local_78 [40];
  void *local_50;
  undefined4 local_4c;
  void *local_40;
  undefined4 local_3c;
  void *local_30;
  undefined4 local_2c;
  void *local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1497;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071857c;
  _vector_constructor_iterator_(param_1 + 5,0x10,2,FUN_004292f0);
  local_28 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_28 == (void *)0x0) {
    local_a0 = 0;
  }
  else {
    local_a0 = FUN_00443980(2,0x41,0xffffffff);
  }
  local_24 = local_a0;
  local_8._0_1_ = 0;
  param_1[2] = local_a0;
  uVar10 = 0;
  FUN_004289c0(0x19);
  puVar2 = (undefined4 *)FUN_004289a0(uVar10);
  local_1c = *(undefined4 *)*puVar2;
  uVar10 = 0;
  FUN_004289c0(0x19);
  piVar3 = (int *)FUN_004289a0(uVar10);
  local_14 = *(int *)(*piVar3 + 4);
  uVar10 = 0;
  FUN_004289c0(0x19);
  piVar3 = (int *)FUN_004289a0(uVar10);
  local_18 = *(int *)(*piVar3 + 8);
  local_30 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (local_30 == (void *)0x0) {
    local_a4 = 0;
  }
  else {
    uVar10 = param_1[2];
    uVar9 = 0;
    uVar8 = 3;
    uVar7 = 0;
    pcVar6 = FUN_00510e60;
    puVar2 = (undefined4 *)FUN_00414220(local_14,local_18);
    local_a4 = FUN_004fe430(local_1c,*puVar2,puVar2[1],pcVar6,uVar7,uVar8,uVar9,uVar10);
  }
  local_2c = local_a4;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_a4);
  local_40 = operator_new(0x4c);
  local_8._0_1_ = 3;
  if (local_40 == (void *)0x0) {
    local_a8 = 0;
  }
  else {
    uVar10 = param_1[2];
    uVar9 = 0;
    uVar8 = 3;
    uVar7 = 0;
    pcVar6 = FUN_00510e80;
    puVar2 = (undefined4 *)FUN_00414220(0x244,0x1b9);
    local_a8 = FUN_004fe430(0x120d,*puVar2,puVar2[1],pcVar6,uVar7,uVar8,uVar9,uVar10);
  }
  local_3c = local_a8;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_a8);
  local_50 = operator_new(0x4c);
  local_8._0_1_ = 4;
  if (local_50 == (void *)0x0) {
    local_ac = 0;
  }
  else {
    uVar11 = 0;
    uVar9 = 0;
    uVar8 = 0;
    uVar7 = 0;
    uVar10 = 0;
    puVar2 = (undefined4 *)FUN_00414220(0x244,0x1bf);
    local_ac = FUN_004fe430(0x12fe,*puVar2,puVar2[1],uVar10,uVar7,uVar8,uVar9,uVar11);
  }
  local_4c = local_ac;
  local_8 = (uint)local_8._1_3_ << 8;
  param_1[0xe] = local_ac;
  (**(code **)(*(int *)param_1[0xe] + 0x58))(0);
  FUN_0041c3b0(local_1c);
  iVar4 = FUN_004249a0();
  iVar4 = iVar4 + local_18;
  FUN_0041c3b0(local_1c);
  iVar5 = FUN_00424970(iVar4);
  uVar10 = FUN_004141e0(local_14,local_18,iVar5 + local_14,iVar4);
  FUN_00429320(local_78,uVar10);
  FUN_0041c3b0(0x120d);
  iVar4 = FUN_004249a0();
  iVar4 = iVar4 + local_18;
  FUN_0041c3b0(0x120d);
  iVar5 = FUN_00424970(iVar4);
  uVar10 = FUN_004141e0(0x244,0x1b9,iVar5 + local_14,iVar4);
  FUN_00429320(local_98,uVar10);
  for (local_20 = 0; local_20 < 2; local_20 = local_20 + 1) {
    piVar3 = (int *)FUN_00443b20(local_20);
    (**(code **)(*piVar3 + 0x58))(0);
  }
  FUN_00510c80();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5106f0  FUN_005106f0  size=44 ===== */

void * __thiscall FUN_005106f0(void *param_1,uint param_2)

{
  FUN_00510720();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 510720  FUN_00510720  size=195 ===== */

void __fastcall FUN_00510720(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f14c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071857c;
  local_8 = 0;
  if (param_1[2] != 0) {
    FUN_0041cbf0(1);
  }
  if (param_1[0xe] != 0) {
    if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0xe])(1,uVar1);
    }
    param_1[0xe] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0041d180();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5107f0  FUN_005107f0  size=1162 ===== */

void __fastcall FUN_005107f0(int param_1)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char local_8c;
  undefined1 local_8b [131];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_00443b20(0);
    if (*(char *)(iVar1 + 0x2e) != '\0') {
      iVar1 = DAT_008bf90c + -1 + *(int *)(param_1 + 0x18);
      iVar4 = DAT_008bf908 + -2 + *(int *)(param_1 + 0x14);
      uVar8 = DAT_007a83f0;
      FUN_0041c3b0(0xe83);
      FUN_004328c0(uVar8,iVar4,iVar1);
    }
    iVar1 = FUN_00443b20(1);
    if (*(char *)(iVar1 + 0x2e) != '\0') {
      iVar4 = DAT_008bf90c + 0x1b9;
      iVar1 = DAT_008bf908 + 0x244;
      uVar8 = DAT_007a83f0;
      FUN_0041c3b0(0x120f);
      FUN_004328c0(uVar8,iVar1,iVar4);
    }
    FUN_00443f40();
    (**(code **)(**(int **)(param_1 + 0x38) + 0x28))();
    if (-1 < *(int *)(param_1 + 0x10)) {
      local_8c = '\0';
      memset(local_8b,0,0x7f);
      if (*(int *)(param_1 + 0x10) == 0) {
        iVar1 = func_0x02d70b27();
        uVar2 = iVar1 - *(int *)(param_1 + 0x34);
        if (uVar2 < 0xea61) {
          sprintf(&local_8c,&DAT_0071855c,uVar2 / 1000);
        }
        else {
          sprintf(&local_8c,&DAT_00718540,uVar2 / 60000);
        }
      }
      sVar3 = strlen(&local_8c);
      if (sVar3 != 0) {
        iVar1 = FUN_0046d940(&local_8c);
        iVar4 = iVar1 + 0xe;
        iVar7 = (DAT_008bf908 + *(int *)(param_1 + 0x14 + *(int *)(param_1 + 0x10) * 0x10)) -
                iVar4 / 5;
        iVar5 = DAT_008bf90c + *(int *)(param_1 + 0x18 + *(int *)(param_1 + 0x10) * 0x10);
        iVar6 = iVar5 + -0x12;
        FUN_00549430(DAT_007a83f0,iVar7,iVar6,iVar4,0x16);
        FUN_00547050(DAT_007a83f0,iVar7,iVar6,iVar1 + 0xd,1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,iVar7 + 1,iVar5 + -0x11,iVar1 + 0xc,1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,iVar7,iVar5 + -0x11,1,0x15,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,iVar7 + 1,iVar5 + -0x10,1,0x14,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,iVar7 + 1,iVar5 + 3,iVar1 + 0xd,1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,iVar7 + 2,iVar5 + 2,iVar1 + 0xc,1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,iVar7 + -1 + iVar4,iVar6,1,0x15,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,iVar7 + -2 + iVar4,iVar5 + -0x11,1,0x14,DAT_00762a84);
        uVar9 = 1;
        iVar5 = iVar5 + -0xd;
        iVar7 = iVar7 + 5;
        uVar8 = DAT_00762a98;
        sVar3 = strlen(&local_8c);
        FUN_0046bf40(DAT_007a83f0,&local_8c,sVar3,iVar7,iVar5,uVar8,uVar9);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 510c80  FUN_00510c80  size=31 ===== */

void __fastcall FUN_00510c80(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  return;
}



/* ===== 510ca0  FUN_00510ca0  size=21 ===== */

void __fastcall FUN_00510ca0(int param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



/* ===== 510cc0  FUN_00510cc0  size=167 ===== */

undefined4 __thiscall
FUN_00510cc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  int iVar2;
  int local_8;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      local_8 = 0;
      while( true ) {
        if (1 < local_8) {
          return 1;
        }
        iVar2 = FUN_00443b20(local_8);
        if ((*(char *)(iVar2 + 0x2e) != '\0') && (cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0'))
        break;
        local_8 = local_8 + 1;
      }
      *(int *)(param_1 + 0x10) = local_8;
      return 1;
    }
  }
  return 0;
}



/* ===== 510d70  FUN_00510d70  size=112 ===== */

void __thiscall FUN_00510d70(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 < 2) {
    piVar1 = (int *)FUN_00443b20(param_2);
    (**(code **)(*piVar1 + 0x58))(1);
    if (param_2 == 0) {
      uVar2 = func_0x02d70b27();
      *(undefined4 *)(param_1 + 0x34) = uVar2;
    }
    else if (param_2 == 1) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x58))(1);
      FUN_004fe6d0();
    }
  }
  return;
}



/* ===== 510de0  FUN_00510de0  size=116 ===== */

void __thiscall FUN_00510de0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_2 < 2) {
    piVar1 = (int *)FUN_00443b20(param_2);
    (**(code **)(*piVar1 + 0x58))(0);
    if (param_2 == 1) {
      FUN_00443b20(1);
      FUN_004fe730();
      FUN_004fe730();
      (**(code **)(**(int **)(param_1 + 0x38) + 0x58))(0);
    }
  }
  return;
}



/* ===== 510e60  FUN_00510e60  size=5 ===== */

void FUN_00510e60(void)

{
  return;
}



/* ===== 510e70  FUN_00510e70  size=11 ===== */

void FUN_00510e70(void)

{
  return;
}



/* ===== 510e80  FUN_00510e80  size=5 ===== */

void FUN_00510e80(void)

{
  return;
}



/* ===== 510e90  FUN_00510e90  size=28 ===== */

void FUN_00510e90(void)

{
  char cVar1;
  
  cVar1 = FUN_00623c20();
  if (cVar1 == '\0') {
    FUN_00624ae0();
  }
  return;
}



/* ===== 510eb0  FUN_00510eb0  size=1404 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00510eb0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1 ^ _DAT_00769178;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_0076917c ^ *param_2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_00769180 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769184 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_00769188 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_0076918c ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_00769190 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769194 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_00769198 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_0076919c ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691a0 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691a4 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691a8 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691ac ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691b0 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691b4 ^ uVar2;
  uVar3 = uVar2 ^ _DAT_007691bc;
  *param_2 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
              *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
             *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691b8 ^ uVar1;
  *param_1 = uVar3;
  return;
}



/* ===== 511430  FUN_00511430  size=1404 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00511430(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1 ^ _DAT_007691bc;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691b8 ^ *param_2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691b4 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691b0 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691ac ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691a8 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691a4 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691a0 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_0076919c ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769198 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_00769194 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769190 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_0076918c ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769188 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_00769184 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769180 ^ uVar2;
  uVar3 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_0076917c;
  *param_1 = uVar2 ^ _DAT_00769178;
  *param_2 = uVar3 ^ uVar1;
  return;
}



/* ===== 5119b0  FUN_005119b0  size=555 ===== */

void FUN_005119b0(int param_1)

{
  int local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_14 = 8;
  local_c = param_1;
  local_24 = 0;
  for (local_8 = 0; local_8 < 0x12; local_8 = local_8 + 1) {
    local_10 = (uint)*(byte *)(param_1 + local_24) << 0x18 |
               (uint)*(byte *)(param_1 + (local_24 + 1) % 8) << 0x10 |
               (uint)*(byte *)(param_1 + (local_24 + 2) % 8) << 8 |
               (uint)*(byte *)(param_1 + (local_24 + 3) % 8);
    *(uint *)(&DAT_00769178 + local_8 * 4) = *(uint *)(&DAT_00769178 + local_8 * 4) ^ local_10;
    local_24 = (local_24 + 4) % 8;
  }
  local_1c = 0;
  local_18 = 0;
  for (local_8 = 0; local_8 < 0x12; local_8 = local_8 + 2) {
    FUN_00510eb0(&local_1c,&local_18);
    *(undefined4 *)(&DAT_00769178 + local_8 * 4) = local_1c;
    *(undefined4 *)(&DAT_0076917c + local_8 * 4) = local_18;
  }
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    for (local_24 = 0; local_24 < 0x100; local_24 = local_24 + 2) {
      FUN_00510eb0(&local_1c,&local_18);
      *(undefined4 *)(&DAT_007691c8 + local_24 * 4 + local_8 * 0x400) = local_1c;
      *(undefined4 *)(&DAT_007691cc + local_24 * 4 + local_8 * 0x400) = local_18;
    }
  }
  local_1c = *(undefined4 *)(&DAT_007699c8 + (uint)*(byte *)(local_c + 5) * 4);
  local_18 = *(undefined4 *)(&DAT_00769dc8 + (uint)*(byte *)(local_c + 7) * 4);
  FUN_00510eb0(param_1,&local_1c);
  FUN_00511be0(param_1,&local_1c);
  FUN_00510eb0(param_1 + 4,&local_18);
  FUN_00512170(param_1 + 4,&local_18);
  return;
}



/* ===== 511be0  FUN_00511be0  size=1420 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00511be0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1 ^ _DAT_007691bc;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691b8 ^ *param_2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691b4 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691b0 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691ac ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691a8 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691a4 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691a0 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_0076919c ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769198 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_00769194 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769190 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_0076918c ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769188 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_00769184 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769180 ^ uVar2;
  uVar3 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_0076917c;
  uVar2 = uVar2 ^ _DAT_00769178 ^ _DAT_007691c0;
  *param_1 = uVar2 >> 0xd | uVar2 << 0x13;
  *param_2 = uVar3 ^ uVar1;
  return;
}



/* ===== 512170  FUN_00512170  size=1421 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00512170(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1 ^ _DAT_007691bc;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691b8 ^ *param_2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691b4 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691b0 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691ac ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691a8 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_007691a4 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_007691a0 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_0076919c ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769198 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_00769194 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769190 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_0076918c ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769188 ^ uVar2;
  uVar1 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_00769184 ^ uVar1;
  uVar2 = (*(int *)(&DAT_007691c8 + (uVar1 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar1 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar1 & 0xff) * 4) ^ _DAT_00769180 ^ uVar2;
  uVar3 = (*(int *)(&DAT_007691c8 + (uVar2 >> 0x18) * 4) +
           *(int *)(&DAT_007695c8 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_007699c8 + (uVar2 >> 8 & 0xff) * 4)) +
          *(int *)(&DAT_00769dc8 + (uVar2 & 0xff) * 4) ^ _DAT_0076917c;
  *param_1 = DAT_007691c4 ^ param_1[-1] ^ uVar2 ^ _DAT_00769178;
  *param_2 = uVar3 ^ uVar1;
  return;
}



/* ===== 512700  FUN_00512700  size=43 ===== */

void FUN_00512700(undefined4 *param_1,undefined4 *param_2)

{
  _stricmp((char *)*param_1,(char *)*param_2);
  return;
}



/* ===== 512730  FUN_00512730  size=421 ===== */

void FUN_00512730(char *param_1,char param_2)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  size_t sVar5;
  int local_c;
  
  iVar1 = DAT_009dfd28;
  if (DAT_009dfd28 != 0) {
    if (param_2 != '\0') {
      if (*param_1 == '[') {
        param_1 = (char *)FUN_00402e80(param_1,0x5d);
      }
      else if (*param_1 == '<') {
        param_1 = (char *)FUN_00402e80(param_1,0x3e);
      }
      else if (*param_1 == '{') {
        param_1 = (char *)FUN_00402e80(param_1,0x7d);
      }
      else if (*param_1 == '(') {
        param_1 = (char *)FUN_00402e80(param_1,0x29);
      }
      else {
        param_1 = (char *)FUN_00402e80(param_1,0x3a);
      }
      if (param_1 == (char *)0x0) {
        return;
      }
    }
    while (*param_1 != '\0') {
      for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
        pcVar2 = (char *)FUN_004021a0(local_c);
        sVar3 = strlen(pcVar2);
        if (sVar3 != 0) {
          sVar5 = sVar3;
          pcVar2 = (char *)FUN_004021a0(local_c);
          iVar4 = _strnicmp(param_1,pcVar2,sVar5);
          if (iVar4 == 0) {
            pcVar2 = (char *)FUN_004021a0(local_c);
            sVar5 = strlen(pcVar2);
            strncpy(param_1,PTR_s__00769170,sVar5);
            param_1 = param_1 + sVar3;
            break;
          }
        }
      }
      if ((local_c == iVar1) && (*param_1 != '\0')) {
        if (((int)*param_1 & 0x80U) != 0) {
          param_1 = param_1 + 1;
        }
        if (*param_1 != '\0') {
          param_1 = param_1 + 1;
        }
      }
    }
  }
  return;
}



/* ===== 5128e0  FUN_005128e0  size=5979 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005128e0(undefined1 *param_1,byte *param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,byte param_6)

{
  char cVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  char *local_4e8;
  char *local_4e4;
  char *local_4e0;
  char *local_4dc;
  char *local_4d8;
  char *local_4d4;
  char *local_4d0;
  char *local_4cc;
  char *local_4c8;
  char *local_4c4;
  char *local_4c0;
  char *local_4bc;
  char *local_4b8;
  char *local_4b4;
  char *local_4b0;
  char *local_4ac;
  char *local_4a8;
  char *local_4a4;
  uint local_474;
  undefined4 local_46c;
  undefined1 local_468 [4];
  float local_464;
  char *local_440;
  char local_438 [8];
  int local_430;
  byte local_42b;
  undefined1 local_42a;
  byte local_429;
  char local_428;
  undefined1 local_427;
  byte local_426;
  undefined1 local_425;
  undefined1 local_424 [1024];
  uint local_24;
  short local_20 [3];
  undefined1 local_19;
  undefined1 *local_18;
  undefined1 local_12;
  undefined1 local_11;
  int local_10;
  undefined1 local_b;
  undefined1 local_a;
  byte local_9;
  undefined4 local_8;
  
  local_24 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_18 = local_424;
  local_10 = 0;
  if (param_2 == (byte *)0x0) {
    *param_1 = 0;
  }
  else {
    local_8 = 0;
    local_19 = 0;
    local_12 = 0;
    local_425 = 0;
    local_11 = 0;
    local_b = 0;
    local_9 = 0xff;
    while (*param_2 != 0) {
      pbVar2 = param_2 + 1;
      switch(*param_2) {
      case 1:
        local_426 = 0;
        if (DAT_0077c838 < 0x27e9) {
          param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007185d8,&local_428,&local_427);
        }
        else {
          param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007185d0,&local_428,&local_427,&local_19);
        }
        if (*param_2 == 2) {
          local_426 = param_2[1];
          param_2 = param_2 + 2;
        }
        cVar1 = FUN_004bafa0();
        if (cVar1 == '\0') {
          iVar4 = sprintf(local_18 + local_10,s__1119__d__d__d__d__007185dc,(int)local_428,
                          (int)(char)local_426);
          local_10 = iVar4 + local_10;
        }
        break;
      default:
        goto LAB_0051402d;
      case 3:
        iVar4 = sprintf(local_18 + local_10,s__1122__d__00718694);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 4:
        iVar4 = sprintf(local_18 + local_10,s__1123__007186a0);
        local_10 = iVar4 + local_10;
        param_2 = pbVar2;
        break;
      case 5:
        iVar4 = sprintf(local_18 + local_10,s__1124___d__007186a8);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 6:
        iVar4 = sprintf(local_18 + local_10,s__1125___d__007186b4);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 7:
        local_42b = *pbVar2;
        if (*pbVar2 == 0) {
          iVar4 = sprintf(local_18 + local_10,s__1126____3435__007186d8);
          local_10 = iVar4 + local_10;
        }
        else if (local_42b == 0x7f) {
          iVar4 = sprintf(local_18 + local_10,s__1126____s__007186f0);
          local_10 = iVar4 + local_10;
        }
        else {
          local_430 = FUN_00514160();
          if ((local_42b & 0x20) == 0) {
            local_4ac = &DAT_007185d7;
          }
          else {
            if (local_430 == 2) {
              local_4a4 = s__5889_00718720;
            }
            else {
              if (local_430 == 1) {
                local_4a8 = s__13284_00718728;
              }
              else {
                local_4a8 = s__13283_00718730;
              }
              local_4a4 = local_4a8;
            }
            local_4ac = local_4a4;
          }
          if ((local_42b & 0x10) == 0) {
            local_4b8 = &DAT_007185f5;
          }
          else {
            if (local_430 == 2) {
              local_4b0 = s__2503_00718738;
            }
            else {
              if (local_430 == 1) {
                local_4b4 = s__13276_00718740;
              }
              else {
                local_4b4 = s__13275_00718748;
              }
              local_4b0 = local_4b4;
            }
            local_4b8 = local_4b0;
          }
          if ((local_42b & 8) == 0) {
            local_4c4 = &DAT_007185f6;
          }
          else {
            if (local_430 == 2) {
              local_4bc = s__1130_00718750;
            }
            else {
              if (local_430 == 1) {
                local_4c0 = s__13282_00718758;
              }
              else {
                local_4c0 = s__13281_00718760;
              }
              local_4bc = local_4c0;
            }
            local_4c4 = local_4bc;
          }
          if ((local_42b & 4) == 0) {
            local_4d0 = &DAT_007185f7;
          }
          else {
            if (local_430 == 2) {
              local_4c8 = s__1129_00718768;
            }
            else {
              if (local_430 == 1) {
                local_4cc = s__13278_00718770;
              }
              else {
                local_4cc = s__13277_00718778;
              }
              local_4c8 = local_4cc;
            }
            local_4d0 = local_4c8;
          }
          if ((local_42b & 2) == 0) {
            local_4dc = &DAT_007185ff;
          }
          else {
            if (local_430 == 2) {
              local_4d4 = s__1128_00718780;
            }
            else {
              if (local_430 == 1) {
                local_4d8 = s__13274_00718788;
              }
              else {
                local_4d8 = s__13273_00718790;
              }
              local_4d4 = local_4d8;
            }
            local_4dc = local_4d4;
          }
          if ((local_42b & 1) == 0) {
            local_4e8 = &DAT_0071860e;
          }
          else {
            if (local_430 == 2) {
              local_4e0 = s__1127_00718798;
            }
            else {
              if (local_430 == 1) {
                local_4e4 = s__13272_007187a0;
              }
              else {
                local_4e4 = s__13271_007187a8;
              }
              local_4e0 = local_4e4;
            }
            local_4e8 = local_4e0;
          }
          iVar4 = sprintf(local_18 + local_10,s__1126____s_s_s_s_s_s_s_s__007187b0,local_4e8,
                          local_4dc,local_4d0,local_4c4,local_4b8,local_4ac);
          local_10 = iVar4 + local_10;
        }
        param_2 = param_2 + 2;
        break;
      case 8:
        iVar4 = sprintf(local_18 + local_10,s__1131___d__007187cc);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 9:
        iVar4 = sprintf(local_18 + local_10,s__1132___d__007187d8);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 10:
        iVar4 = sprintf(local_18 + local_10,s__1133___d__007187e4);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 0xb:
        iVar4 = sprintf(local_18 + local_10,s__1134___d__007187f0);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 0xc:
        iVar4 = sprintf(local_18 + local_10,s__1135___d__007187fc);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 0xd:
        iVar4 = sprintf(local_18 + local_10,s__1136___d__00718808);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 0xe:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718814);
        iVar4 = sprintf(local_18 + local_10,s__1137___d__00718818);
        local_10 = iVar4 + local_10;
        break;
      case 0xf:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718844);
        iVar4 = sprintf(local_18 + local_10,s__1150___d__00718848);
        local_10 = iVar4 + local_10;
        break;
      case 0x10:
        iVar4 = sprintf(local_18 + local_10,s__1138__00718824);
        local_10 = iVar4 + local_10;
        param_2 = pbVar2;
        break;
      case 0x11:
        iVar4 = sprintf(local_18 + local_10,s__1139___d__00718854);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 0x12:
        iVar4 = sprintf(local_18 + local_10,s__1140__00718860);
        local_10 = iVar4 + local_10;
        param_2 = pbVar2;
        break;
      case 0x13:
        local_429 = 0;
        if (DAT_0077c838 < 0x16009) {
          if (DAT_0077c838 < 0x27e9) {
            param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007185fc,&local_42a);
          }
          else {
            param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007185f8,&local_42a);
          }
        }
        else {
          param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007185f0,&local_42a,&local_19);
        }
        if (*param_2 == 2) {
          local_429 = param_2[1];
          param_2 = param_2 + 2;
        }
        if ((((DAT_007aa918 <= param_4) || (DAT_007a912c == 0)) ||
            (*(int *)(DAT_007a912c + param_4 * 4) == 0)) ||
           (**(int **)(DAT_007a912c + param_4 * 4) != 1)) {
          iVar4 = sprintf(local_18 + local_10,s__1082__d__d__00718600);
          local_10 = iVar4 + local_10;
        }
        break;
      case 0x14:
        iVar4 = sprintf(local_18 + local_10,s__1141___d__00718868);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 0x15:
        if (DAT_0077c838 < 0x27e9) {
          param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718614,local_20);
        }
        else {
          param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718610,local_20,&local_19);
        }
        cVar1 = FUN_00514200();
        if (cVar1 == '\0') {
          cVar1 = FUN_005141a0();
          if (cVar1 == '\0') {
            iVar4 = sprintf(local_18 + local_10,s__1120__d___1181__5397_00718660);
            local_10 = iVar4 + local_10;
          }
          else {
            iVar4 = sprintf(local_18 + local_10,s__1120__d___1181__5396_00718648);
            local_10 = iVar4 + local_10;
          }
        }
        else if (local_20[0] < 0) {
          labs((int)local_20[0]);
          iVar4 = sprintf(local_18 + local_10,s__1120__d___1181__5395__00718618);
          local_10 = iVar4 + local_10;
        }
        else {
          iVar4 = sprintf(local_18 + local_10,s__1120__d___1181__5395__00718630);
          local_10 = iVar4 + local_10;
        }
        break;
      case 0x16:
        if (DAT_0077c838 < 0x27e9) {
          param_2 = (byte *)FUN_00514260(pbVar2,&DAT_0071867c,local_20);
        }
        else {
          param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718678,local_20,&local_19);
        }
        iVar4 = sprintf(local_18 + local_10,s__1121__d__00718680);
        local_10 = iVar4 + local_10;
        break;
      case 0x17:
        if (DAT_0077c838 < 0x27e9) {
          param_2 = (byte *)FUN_00514260(pbVar2);
        }
        else {
          param_2 = (byte *)FUN_00514260(pbVar2,&DAT_0071868c,&local_19);
        }
        break;
      case 0x18:
        iVar4 = sprintf(local_18 + local_10,s__1143___d__00718874);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 0x19:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718880);
        iVar4 = sprintf(local_18 + local_10,s__1181___d__00718884);
        local_10 = iVar4 + local_10;
        break;
      case 0x1a:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718890);
        iVar4 = sprintf(local_18 + local_10,s__1182__d__00718894);
        local_10 = iVar4 + local_10;
        break;
      case 0x1b:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007188b0);
        iVar4 = sprintf(local_18 + local_10,s__1059__d__007188b4);
        local_10 = iVar4 + local_10;
        break;
      case 0x1c:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007188c0);
        iVar4 = sprintf(local_18 + local_10,s__1060__d__007188c4);
        local_10 = iVar4 + local_10;
        break;
      case 0x1d:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007188d0);
        iVar4 = sprintf(local_18 + local_10,s__1061__d__007188d4);
        local_10 = iVar4 + local_10;
        break;
      case 0x1e:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007188e0);
        iVar4 = sprintf(local_18 + local_10,s__1062__d__007188e4);
        local_10 = iVar4 + local_10;
        break;
      case 0x1f:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007188a0);
        iVar4 = sprintf(local_18 + local_10,s__1137__d__007188a4);
        local_10 = iVar4 + local_10;
        break;
      case 0x20:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007188f0);
        iVar4 = sprintf(local_18 + local_10,s__1673___d__007188f4);
        local_10 = iVar4 + local_10;
        break;
      case 0x21:
        if ((DAT_007aafe8 & 0x80000) == 0) {
          param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718914);
          local_440 = (char *)FUN_004107c0();
          if (local_440 != (char *)0x0) {
            sprintf(local_438,&DAT_00718920);
            strncpy(local_440,local_438,5);
          }
        }
        else {
          param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718900,&local_a);
          sprintf(local_438,&DAT_00718904);
          iVar4 = sprintf(local_18 + local_10,s__s___d__00718908);
          local_10 = iVar4 + local_10;
        }
        break;
      case 0x22:
        iVar4 = sprintf(local_18 + local_10,s__5784__0071882c);
        local_10 = iVar4 + local_10;
        param_2 = pbVar2;
        break;
      case 0x23:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718834);
        iVar4 = sprintf(local_18 + local_10,s__5529___d__00718838);
        local_10 = iVar4 + local_10;
        break;
      case 0x24:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718924);
        iVar4 = sprintf(local_18 + local_10,s__6134__d____00718928);
        local_10 = iVar4 + local_10;
        break;
      case 0x25:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718938);
        iVar4 = sprintf(local_18 + local_10,s__7374__d__0071893c);
        local_10 = iVar4 + local_10;
        break;
      case 0x26:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718948);
        iVar4 = sprintf(local_18 + local_10,s__7375__d__0071894c);
        local_10 = iVar4 + local_10;
        break;
      case 0x27:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718958,0x20);
        iVar4 = sprintf(local_18 + local_10,&DAT_0071895c);
        local_10 = iVar4 + local_10;
        break;
      case 0x28:
        iVar4 = sprintf(local_18 + local_10,s__9492___d__00718964);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 0x29:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718970,local_20);
        local_464 = (float)(int)local_20[0] / (float)_DAT_00717870;
        iVar4 = sprintf(local_18 + local_10,s__12654__2_2f__00718974);
        local_10 = iVar4 + local_10;
        break;
      case 0x2a:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718984);
        iVar4 = sprintf(local_18 + local_10,s__1182__d__00718988);
        local_10 = iVar4 + local_10;
        break;
      case 0x2b:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_00718994,local_468);
        iVar4 = sprintf(local_18 + local_10,s__12827__d____d__00718998,local_46c);
        local_10 = iVar4 + local_10;
        break;
      case 0x2c:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007189ac);
        iVar4 = sprintf(local_18 + local_10,s__12858___d__007189b0);
        local_10 = iVar4 + local_10;
        break;
      case 0x2d:
        param_2 = (byte *)FUN_00514260(pbVar2,&DAT_007189c0);
        FUN_004021a0();
        iVar4 = sprintf(local_18 + local_10,&DAT_007189c4);
        local_10 = iVar4 + local_10;
        break;
      case 0x2f:
        iVar4 = sprintf(local_18 + local_10,s__5533___d__007186cc);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
        break;
      case 0x30:
        iVar4 = sprintf(local_18 + local_10,s__5531___d__007186c0);
        local_10 = iVar4 + local_10;
        param_2 = param_2 + 2;
      }
    }
    if (((param_4 < DAT_007aa918) && (DAT_007a912c != 0)) &&
       (*(int *)(DAT_007a912c + param_4 * 4) != 0)) {
      for (local_474 = 0; uVar3 = FUN_00417940(), local_474 < uVar3; local_474 = local_474 + 1) {
        FUN_00417960();
        iVar4 = sprintf(local_18 + local_10,&DAT_007189cc);
        local_10 = iVar4 + local_10;
      }
    }
    switch(local_19) {
    case 1:
      iVar4 = sprintf(local_18 + local_10,s__1151__007189d4);
      local_10 = iVar4 + local_10;
      break;
    case 2:
      iVar4 = sprintf(local_18 + local_10,s__1152__007189dc);
      local_10 = iVar4 + local_10;
      break;
    case 3:
      iVar4 = sprintf(local_18 + local_10,s__1153__007189e4);
      local_10 = iVar4 + local_10;
      break;
    case 4:
      iVar4 = sprintf(local_18 + local_10,s__1154__007189ec);
      local_10 = iVar4 + local_10;
      break;
    case 5:
      iVar4 = sprintf(local_18 + local_10,s__1155__007189f4);
      local_10 = iVar4 + local_10;
      break;
    case 6:
      iVar4 = sprintf(local_18 + local_10,s__1156__007189fc);
      local_10 = iVar4 + local_10;
      break;
    case 7:
      iVar4 = sprintf(local_18 + local_10,s__1157__00718a04);
      local_10 = iVar4 + local_10;
      break;
    case 8:
      iVar4 = sprintf(local_18 + local_10,s__1158__00718a0c);
      local_10 = iVar4 + local_10;
      break;
    case 9:
      iVar4 = sprintf(local_18 + local_10,s__1159__00718a14);
      local_10 = iVar4 + local_10;
      break;
    case 10:
      iVar4 = sprintf(local_18 + local_10,s__1160__00718a1c);
      local_10 = iVar4 + local_10;
      break;
    case 0xb:
      iVar4 = sprintf(local_18 + local_10,s__1161__00718a24);
      local_10 = iVar4 + local_10;
      break;
    case 0xc:
      iVar4 = sprintf(local_18 + local_10,s__1162__00718a2c);
      local_10 = iVar4 + local_10;
      break;
    case 0xd:
      iVar4 = sprintf(local_18 + local_10,s__1163__00718a34);
      local_10 = iVar4 + local_10;
      break;
    case 0xe:
      iVar4 = sprintf(local_18 + local_10,s__1164__00718a3c);
      local_10 = iVar4 + local_10;
      break;
    case 0xf:
      iVar4 = sprintf(local_18 + local_10,s__1165__00718a44);
      local_10 = iVar4 + local_10;
      break;
    case 0x10:
      iVar4 = sprintf(local_18 + local_10,s__1166__00718a4c);
      local_10 = iVar4 + local_10;
      break;
    case 0x11:
      iVar4 = sprintf(local_18 + local_10,s__1167__00718a54);
      local_10 = iVar4 + local_10;
      break;
    case 0x12:
      iVar4 = sprintf(local_18 + local_10,s__1168__00718a5c);
      local_10 = iVar4 + local_10;
      break;
    case 0x13:
      iVar4 = sprintf(local_18 + local_10,s__1169__00718a64);
      local_10 = iVar4 + local_10;
      break;
    case 0x14:
      iVar4 = sprintf(local_18 + local_10,s__1170__00718a6c);
      local_10 = iVar4 + local_10;
      break;
    case 0x15:
      iVar4 = sprintf(local_18 + local_10,s__1171__00718a74);
      local_10 = iVar4 + local_10;
      break;
    case 0x16:
      iVar4 = sprintf(local_18 + local_10,s__1172__00718a7c);
      local_10 = iVar4 + local_10;
    }
    if (local_9 < 3) {
      FUN_004021a0();
      iVar4 = sprintf(local_18 + local_10,s__6449__s__00718a84);
      local_10 = iVar4 + local_10;
    }
    else if (local_9 < 6) {
      FUN_004021a0();
      iVar4 = sprintf(local_18 + local_10,s__6449__s__00718a90);
      local_10 = iVar4 + local_10;
    }
    iVar4 = sprintf(local_18 + local_10,s__1142__d__00718a9c);
    local_10 = iVar4 + local_10;
    if ((param_6 & 1) != 0) {
      if ((param_6 & 2) != 0) {
        iVar4 = sprintf(local_18 + local_10,s__13301__00718aa8);
        local_10 = iVar4 + local_10;
      }
      if ((param_6 & 4) != 0) {
        iVar4 = sprintf(local_18 + local_10,s__13302__00718ab4);
        local_10 = iVar4 + local_10;
      }
      if ((param_6 & 8) != 0) {
        iVar4 = sprintf(local_18 + local_10,s__13303__00718ac0);
        local_10 = iVar4 + local_10;
      }
      if ((param_6 & 0x10) != 0) {
        iVar4 = sprintf(local_18 + local_10,s__13304__00718acc);
        local_10 = iVar4 + local_10;
      }
      if ((param_6 & 0x20) != 0) {
        iVar4 = sprintf(local_18 + local_10,s__13305__00718ad8);
        local_10 = iVar4 + local_10;
      }
      if ((param_6 & 0x40) != 0) {
        iVar4 = sprintf(local_18 + local_10,s__13306__00718ae4);
        local_10 = iVar4 + local_10;
      }
    }
    FUN_005779c0(local_424,param_1,0,param_3);
  }
LAB_0051402d:
  FUN_006ccf30();
  return;
}



/* ===== 514160  FUN_00514160  size=52 ===== */

undefined4 FUN_00514160(short param_1)

{
  undefined4 uVar1;
  
  if (((param_1 == 0x3db) || (param_1 == 0x3da)) || (param_1 == 0x30f4)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



/* ===== 5141a0  FUN_005141a0  size=90 ===== */

undefined4 FUN_005141a0(int param_1)

{
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  do {
    if (0x17 < local_c) {
      return 0;
    }
    if (local_8 < 7) {
      if (param_1 == *(int *)(&DAT_0076c674 + local_c * 0xc)) {
        return 1;
      }
      local_8 = local_8 + 1;
    }
    else {
      local_8 = 0;
    }
    local_c = local_c + 1;
  } while( true );
}



/* ===== 514200  FUN_00514200  size=88 ===== */

uint FUN_00514200(int param_1)

{
  uint in_EAX;
  int iVar1;
  uint local_10;
  
  local_10 = 0;
  while( true ) {
    if (2 < (int)local_10) {
      return in_EAX & 0xffffff00;
    }
    iVar1 = (local_10 * 8 + 7) * 0xc;
    if (param_1 == *(int *)(&DAT_0076c674 + iVar1)) break;
    in_EAX = local_10 + 1;
    local_10 = in_EAX;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}



/* ===== 514260  FUN_00514260  size=604 ===== */

char * FUN_00514260(char *param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  char *_Dest;
  void *_Dst;
  int iVar3;
  size_t *local_c;
  
  local_c = (size_t *)&stack0x0000000c;
  while( true ) {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    if (cVar1 == '\0') break;
    switch(cVar1) {
    case 'D':
      memcpy((void *)*local_c,param_1,8);
      param_1 = param_1 + 8;
      local_c = local_c + 1;
      break;
    case 'S':
      iVar3 = FUN_00514510(param_1,(*local_c >> 1) - 1);
      _Dst = (void *)local_c[1];
      memcpy(_Dst,param_1,iVar3 << 1);
      *(undefined2 *)((int)_Dst + iVar3 * 2) = 0;
      param_1 = param_1 + iVar3 * 2 + 2;
      local_c = local_c + 2;
      break;
    case 'b':
      sVar2 = *local_c;
      memcpy((void *)local_c[1],param_1,sVar2);
      param_1 = param_1 + sVar2;
      local_c = local_c + 2;
      break;
    case 'c':
      *(char *)*local_c = *param_1;
      param_1 = param_1 + 1;
      local_c = local_c + 1;
      break;
    case 'd':
      *(undefined4 *)*local_c = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      local_c = local_c + 1;
      break;
    case 'h':
      *(undefined2 *)*local_c = *(undefined2 *)param_1;
      param_1 = param_1 + 2;
      local_c = local_c + 1;
      break;
    case 's':
      sVar2 = *local_c;
      _Dest = (char *)local_c[1];
      strncpy(_Dest,param_1,sVar2);
      _Dest[sVar2 - 1] = '\0';
      iVar3 = FUN_00402e80(param_1,0);
      param_1 = (char *)(iVar3 + 1);
      local_c = local_c + 2;
    }
  }
  return param_1;
}



/* ===== 514510  FUN_00514510  size=71 ===== */

int FUN_00514510(char *param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  for (; (local_8 < param_2 && ((*param_1 != '\0' || (param_1[1] != '\0')))); param_1 = param_1 + 2)
  {
    local_8 = local_8 + 1;
  }
  return local_8;
}



/* ===== 514560  FUN_00514560  size=47 ===== */

void * FUN_00514560(void *param_1,size_t param_2)

{
  void *_Dst;
  
  _Dst = malloc(param_2);
  memcpy(_Dst,param_1,param_2);
  return _Dst;
}



/* ===== 514590  FUN_00514590  size=184 ===== */

void FUN_00514590(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_30 [8];
  undefined1 local_28 [11];
  char local_1d;
  int local_1c;
  ushort local_18 [2];
  undefined2 local_14 [2];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00718af0,&local_10,local_18,local_14,&local_1d);
  FUN_00414220((uint)local_18[0] * 2 + -0x8000,local_14[0]);
  local_1c = FUN_0059b260(local_10);
  if (local_1c != 0) {
    cVar1 = FUN_00598740();
    if (cVar1 == '\0') {
      FUN_00591c70(local_c,local_8,(int)local_1d);
    }
    else {
      FUN_00598160(local_c,local_8,(int)local_1d);
    }
    uVar2 = FUN_00546c90(local_28,(int)local_1d);
    FUN_0040cf50(local_30,uVar2);
  }
  return;
}



/* ===== 514650  FUN_00514650  size=124 ===== */

void FUN_00514650(undefined4 param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  char local_20c [512];
  uint local_c;
  char *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = (char *)FUN_004107c0(param_1,param_2);
  if (local_8 != (char *)0x0) {
    sVar1 = strlen(param_2);
    strcpy(local_20c,local_8 + sVar1);
    strcpy(local_8,param_3);
    strcat(local_8,local_20c);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5146d0  FUN_005146d0  size=14 ===== */

void FUN_005146d0(void)

{
  *(undefined1 *)(DAT_007a867c + 100) = 1;
  return;
}



/* ===== 5146e0  FUN_005146e0  size=274 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_005146e0(char *param_1)

{
  size_t sVar1;
  uint local_2010;
  char local_200c [8196];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  strcpy(local_200c,param_1);
  sVar1 = strlen(local_200c);
  memset(param_1,0,sVar1);
  local_2010 = 0;
  while( true ) {
    sVar1 = strlen(local_200c);
    if (sVar1 <= local_2010) break;
    if ((((local_200c[local_2010] == '\\') && (local_200c[local_2010 + 1] == 'd')) &&
        ('/' < local_200c[local_2010 + 2])) && (local_200c[local_2010 + 2] < '8')) {
      local_2010 = local_2010 + 2;
    }
    else {
      *param_1 = local_200c[local_2010];
      param_1 = param_1 + 1;
    }
    local_2010 = local_2010 + 1;
  }
  *param_1 = '\0';
  FUN_006ccf30();
  return;
}



/* ===== 514800  FUN_00514800  size=56 ===== */

void FUN_00514800(char *param_1)

{
  while( true ) {
    if (*param_1 == '\0') {
      return;
    }
    if ((*param_1 == '\n') || (*param_1 == '\r')) break;
    param_1 = param_1 + 1;
  }
  *param_1 = '\0';
  return;
}



/* ===== 514840  FUN_00514840  size=968 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00514840(int param_1)

{
  double dVar1;
  char local_43c [3];
  undefined1 local_439;
  char local_23c;
  char local_23b;
  uint local_38;
  double local_34;
  ushort local_28;
  char local_22;
  char local_21;
  ushort local_20 [2];
  double local_1c;
  double local_14;
  undefined4 local_8;
  
  local_38 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_007686cc != 0x1fd) {
    local_21 = '\0';
    local_34 = _DAT_007175f0;
    FUN_00514260(param_1 + 1,s_cdshh_00718af8,&local_22,&local_8,0x200,&local_23c,local_20);
    if ((DAT_007aadb9 == '\x01') || (DAT_00762001 != '\0')) {
      FUN_00512730(&local_23c);
    }
    FUN_00514800();
    FUN_005146e0();
    if (local_22 == '\x02') {
      local_1c = (double)(int)((uint)local_20[0] -
                              ((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000));
      local_14 = (double)(int)((uint)local_28 - *(int *)(DAT_009dfec8 + 0x38));
      if ((local_1c != 0.0) || (local_14 != 0.0)) {
        dVar1 = atan(local_14 / local_1c);
        local_14 = (dVar1 * _DAT_0071b898) / local_34;
        if (NAN(local_1c) || 0.0 < local_1c == (local_1c == 0.0)) {
          if (local_14 <= _DAT_0071b870) {
            if (local_14 <= _DAT_0071b868) {
              if (local_14 <= _DAT_0071b860) {
                if (local_14 <= _DAT_0071b858) {
                  local_21 = '7';
                }
                else {
                  local_21 = '6';
                }
              }
              else {
                local_21 = '5';
              }
            }
            else {
              local_21 = '4';
            }
          }
          else {
            local_21 = '3';
          }
        }
        else if (local_14 <= _DAT_0071b890) {
          if (local_14 <= _DAT_0071b888) {
            if (local_14 <= _DAT_0071b880) {
              if (local_14 <= _DAT_0071b878) {
                local_21 = '3';
              }
              else {
                local_21 = '2';
              }
            }
            else {
              local_21 = '1';
            }
          }
          else {
            local_21 = '0';
          }
        }
        else {
          local_21 = '7';
        }
      }
      FUN_00429ee0(local_8,&local_23c,DAT_00762ae4,8,0);
      if ((local_21 != '\0') && ((local_1c != 0.0 || (local_14 != 0.0)))) {
        strlen(&local_23c);
        local_43c[0] = '\\';
        local_43c[1] = 100;
        local_43c[2] = local_21;
        local_439 = 0;
        strcat(local_43c,&local_23c);
        strcpy(&local_23c,local_43c);
      }
      FUN_00436e60(&local_23c,DAT_00762ae4,DAT_00762a98,0xffffffff,0xffffffff);
    }
    else if (local_22 == '\x0f') {
      FUN_00436e60(&local_23c,DAT_00762b1c,DAT_00762a98,0xffffffff,0xffffffff);
    }
    else if ((local_23c == '*') && (local_23b != '*')) {
      FUN_00436e60(&local_23c,DAT_00762a94,DAT_00762a98,0xffffffff,0xffffffff);
      FUN_00429ee0(local_8,&local_23c,DAT_00762a98,8,0,1);
    }
    else {
      if (local_23c == '(') {
        FUN_00436e60(&local_23c,DAT_00762ad4,DAT_00762a98,0xffffffff,0xffffffff);
      }
      else {
        FUN_00436e60(&local_23c,DAT_00762a98,DAT_00762a98,0xffffffff,0xffffffff);
      }
      FUN_00429ee0(local_8,&local_23c,DAT_00762a98,8,0,0);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 514c10  FUN_00514c10  size=787 ===== */

void FUN_00514c10(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_634;
  undefined4 local_630;
  char local_61c [512];
  char local_41c;
  char local_41b;
  char local_41a;
  char local_419 [513];
  undefined1 local_218 [7];
  char local_211;
  undefined1 local_210 [4];
  char local_20c [512];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_007686cc != 0x1fd) {
    FUN_00514260(param_1 + 1,s_cdshh_00718b00,&local_211,&local_8,0x200,local_61c,local_210,
                 local_218);
    if ((DAT_007aadb9 == '\x01') || (DAT_00762001 != '\0')) {
      FUN_00512730(local_61c,1);
    }
    iVar2 = FUN_0059b260(local_8);
    if ((((iVar2 != 0) && (*(char *)(iVar2 + 0x27) == '\0')) &&
        (cVar1 = FUN_0059c0d0(), cVar1 == '\x05')) && (*(char *)(iVar2 + 0x5a) == '\x01')) {
      uVar3 = FUN_004021a0(0x312);
      iVar4 = FUN_004107c0(local_61c,uVar3);
      if (iVar4 != 0) goto LAB_00514f15;
    }
    if (((iVar2 == 0) || (cVar1 = FUN_0059c0d0(), cVar1 != '\x05')) ||
       ((cVar1 = FUN_004c7300((int)*(short *)(iVar2 + 0x18)), cVar1 == '\0' &&
        (cVar1 = FUN_00401190((int)*(short *)(iVar2 + 0x18)), cVar1 == '\0')))) {
      FUN_005779c0(local_61c,&local_41c,1,0x1ff);
      iVar2 = FUN_00576e50(&local_41c,&DAT_00718b0c);
      if (iVar2 != 0) {
        FUN_00515c10(&local_41c);
      }
    }
    else if (local_61c[0] == '$') {
      FUN_005779c0(local_61c,&local_41c,1,0x1ff);
      iVar2 = FUN_00576e50(&local_41c,&DAT_00718b08);
      if (iVar2 != 0) {
        FUN_00515c10(&local_41c);
      }
    }
    else {
      strcpy(&local_41c,local_61c);
    }
    strcpy(local_20c,&local_41c);
    if (((local_41c == '\\') && (local_41b == 'f')) && (('/' < local_41a && (local_41a < '}')))) {
      strcpy(local_20c,local_419);
    }
    if (local_211 == '\x02') {
      local_630 = DAT_00762ae4;
    }
    else {
      local_630 = DAT_00762a98;
    }
    FUN_00436e60(local_20c,local_630,DAT_00762a98,0xffffffff,0xffffffff);
    if (local_211 == '\x02') {
      local_634 = DAT_00762ae4;
    }
    else {
      local_634 = DAT_00762a98;
    }
    FUN_00429ee0(local_8,local_20c,local_634,8,0,0);
  }
LAB_00514f15:
  FUN_006ccf30();
  return;
}



/* ===== 514f30  FUN_00514f30  size=228 ===== */

void FUN_00514f30(int param_1)

{
  char local_29c [384];
  undefined1 local_11c [16];
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_007686cc != 0x1fd) {
    FUN_00514260(param_1 + 1,&DAT_00718b10,0xd,local_11c,0x100,local_10c);
    sprintf(local_29c,s___s___s_00718b14,local_11c,local_10c);
    if ((DAT_007aadb9 == '\x01') || (DAT_00762001 != '\0')) {
      FUN_00512730(local_29c,1);
    }
    FUN_00436e60(local_29c,DAT_00762ae0,DAT_00762a98,0xffffffff,0xffffffff);
    FUN_0056a140(0x14fe,0x7f);
    FUN_00401db0(local_11c);
  }
  FUN_006ccf30();
  return;
}



/* ===== 515020  FUN_00515020  size=806 ===== */

void FUN_00515020(int param_1)

{
  char *_Source;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  char local_6;
  byte local_5;
  
  _Source = (char *)thunk_EXT_FUN_772b9fc0(DAT_009e24e4);
  strcpy(s_127_0_0_1_009e24f0,_Source);
  uVar1 = FUN_00514260(param_1 + 1,&DAT_00718b1c,&local_6);
  if (local_6 == '\x01') {
    DAT_0076679c = 2;
    FUN_0057e2c0();
    FUN_004cac50();
    uVar3 = 1;
    uVar1 = FUN_004021a0(0x34);
    FUN_004f0a10(uVar1,uVar3);
    func_0x02df0b04(0);
  }
  else {
    uVar1 = FUN_00514260(uVar1,s_cdddddcc_00718b20,&local_5,&DAT_0077c838,&DAT_0077c834,
                         &DAT_0077c830,&DAT_0077c82c,&DAT_0077c828,&DAT_00766702,&DAT_007ab50d);
    DAT_009e2571 = 1;
    param_1 = FUN_00514260(uVar1,&DAT_00718b2c,&DAT_007aadb9);
    DAT_007aafec = DAT_007aadb9 * 0x100 + (uint)local_5;
    if (DAT_007aadb9 == '\x03') {
      FUN_00576bd0(0x3b6);
      DAT_007aafe4 = 0x3b6;
    }
    else if (DAT_007aadb9 == '\x04') {
      FUN_00576bd0(0x3a4);
      DAT_007aafe4 = 0x3a4;
    }
    else if (DAT_007aadb9 == '\0') {
      FUN_00576bd0(0x3b5);
      DAT_007aafe4 = 0;
    }
    else if (DAT_007aadb9 == '\x05') {
      FUN_00576bd0(0x3a8);
      DAT_007aafe4 = 0x3a8;
    }
    else {
      FUN_00576bd0(0x4e4);
      DAT_007aafe4 = 0;
    }
    FUN_005f7ac0();
    DAT_007a8b7c = 0;
    if (DAT_007aafe4 == 0x3a4) {
      if (DAT_007aafe0 != 0x3a4) {
        FUN_004c1770(1);
        uVar3 = 1;
        uVar1 = FUN_004021a0(0x22e);
        FUN_004f0a10(uVar1,uVar3);
        func_0x02df0b04(0);
        return;
      }
      DAT_0076ba30 = 0x3a4;
      DAT_007a8b7c = 1;
    }
    else if (DAT_007aafe4 == 0x3b6) {
      if ((DAT_007aafe0 != 0x3b6) && (DAT_007aafe0 != 0x4e4)) {
        DAT_0076ba30 = 0x3b6;
      }
    }
    else if (DAT_007aafe4 == 0x3a8) {
      if (DAT_007aafe0 != 0x3a8) {
        FUN_004c1770(1);
        uVar3 = 1;
        uVar1 = FUN_004021a0(0x22e);
        FUN_004f0a10(uVar1,uVar3);
        func_0x02df0b04(0);
        return;
      }
      DAT_0076ba30 = 0x3a8;
    }
    if (DAT_007aadb9 == '\x01') {
      FUN_005f1590();
    }
    FUN_00448c40(DAT_007aafec);
    if (DAT_0077c838 < 0xa82745) {
      DAT_007aafe8 = 0;
    }
    else {
      param_1 = FUN_00514260(param_1,&DAT_00718b30,&DAT_007aafe8);
    }
    if (0xa98a58 < DAT_0077c838) {
      local_c = 0;
      FUN_00514260(param_1,&DAT_00718b34,&local_c);
      iVar2 = FUN_00402830();
      *(undefined4 *)(iVar2 + 0x1c0) = local_c;
      uVar1 = FUN_0057e7c0();
      iVar2 = FUN_00402830();
      *(undefined4 *)(iVar2 + 0x1c4) = uVar1;
    }
  }
  return;
}



/* ===== 515350  FUN_00515350  size=994 ===== */

void FUN_00515350(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  void *pvVar5;
  uint uVar6;
  int *unaff_FS_OFFSET;
  int *local_38;
  undefined4 local_28;
  byte local_1d;
  undefined4 local_1c;
  ushort local_18 [2];
  undefined2 local_14 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f14fb;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = FUN_00402800(uVar2);
  if (iVar3 == 0) {
    FUN_00566ee0(&DAT_00718b38,0x29,0xd,DAT_007ab540);
  }
  FUN_0055ffd0(*(undefined4 *)(param_1 + 1));
  param_1 = FUN_00514260(param_1 + 1,s_dcdcccccchhhhcdcchcccc_00718b3c,&DAT_008bf374,&local_1d,
                         &DAT_009e2e2c,&DAT_009e2e18,&DAT_009e2e19,&DAT_009e2e1a,&DAT_009e2e1b,
                         &DAT_009e2e1c,&DAT_009e2e1d,local_18,&DAT_009e2e28,local_14,&DAT_009e2e24,
                         &DAT_009e2e13,&DAT_009e2e14,&DAT_009e2e2b,&DAT_009e2e2a,&DAT_009e2e20,
                         &DAT_009e2e23,&DAT_009e2e22,&DAT_009e2e1f,&DAT_009e2e1e);
  if ((DAT_007aafe8 & 0x20000) != 0) {
    uVar4 = FUN_00515740(&param_1);
    FUN_006bfc60(uVar4);
  }
  FUN_005fd670();
  FUN_0060b7b0();
  FUN_0060b3a0();
  FUN_006bfc20();
  if ('d' < DAT_009e2e23) {
    DAT_009e2e23 = 'd';
  }
  if ('d' < DAT_009e2e22) {
    DAT_009e2e22 = 'd';
  }
  if ('d' < DAT_009e2e1f) {
    DAT_009e2e1f = 'd';
  }
  if ('d' < DAT_009e2e1e) {
    DAT_009e2e1e = 'd';
  }
  if (DAT_009e2e23 < -100) {
    DAT_009e2e23 = 'd';
  }
  if (DAT_009e2e22 < -100) {
    DAT_009e2e22 = 'd';
  }
  if (DAT_009e2e1f < -100) {
    DAT_009e2e1f = 'd';
  }
  if (DAT_009e2e1e < -100) {
    DAT_009e2e1e = 'd';
  }
  FUN_0055ffd0(local_18[0]);
  FUN_0055ffd0(local_14[0]);
  if (local_1d == 1) {
    cVar1 = FUN_00620580();
    if (cVar1 == -1) {
      FUN_00620500(1);
    }
  }
  if ((int)((longlong)(ulonglong)((uint)local_18[0] * 100) / (longlong)(int)DAT_009e2e28) < 0x24) {
    DAT_008c4bec = 2;
  }
  else {
    DAT_008c4bec = 0;
  }
  if ((DAT_009dfec8 != 0) && (local_1d != 1)) {
    uVar6 = (uint)local_1d;
    FUN_00402830();
    uVar2 = FUN_004027d0();
    if (uVar6 != uVar2) {
      FUN_00402830();
      iVar3 = FUN_004027d0();
      if (iVar3 < (int)(uint)local_1d) {
        FUN_005de6c0(local_1d);
        FUN_00620500(local_1d);
        local_28 = 0x84f;
        if (0x33 < local_1d) {
          local_28 = 0x21f0;
        }
        pvVar5 = operator_new(0x1c0);
        local_8 = 0;
        if (pvVar5 == (void *)0x0) {
          local_38 = (int *)0x0;
        }
        else {
          local_38 = (int *)FUN_004bbbf0(0,local_28,0,0,*(undefined4 *)(DAT_009dfec8 + 0x34),
                                         *(undefined4 *)(DAT_009dfec8 + 0x38),0,0);
        }
        local_8 = 0xffffffff;
        (**(code **)(*local_38 + 4))();
      }
      uVar2 = (uint)local_1d;
      FUN_00402830(uVar2);
      FUN_0055fde0(uVar2);
      goto LAB_0051569f;
    }
  }
  uVar2 = (uint)local_1d;
  FUN_00402830(uVar2);
  FUN_0055fde0(uVar2);
LAB_0051569f:
  local_1c = FUN_005ff800(DAT_009e2e14);
  if (DAT_009dc8b0 == 0) {
    FUN_005651a0(local_1c);
  }
  FUN_006b8020(DAT_009e2e1d);
  FUN_006b7f60();
  FUN_006b7ef0();
  FUN_006b19c0();
  FUN_00669430();
  if ((DAT_0076bb28 != '\0') && (DAT_0076bb29 != '\0')) {
    DAT_0076bb29 = '\0';
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 515740  FUN_00515740  size=34 ===== */

undefined4 FUN_00515740(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)*param_1;
  *param_1 = *param_1 + 4;
  return uVar1;
}



/* ===== 515770  FUN_00515770  size=17 ===== */

void FUN_00515770(void)

{
  *(undefined1 *)(DAT_008ccc94 + 0xbef) = 0;
  return;
}



/* ===== 515790  FUN_00515790  size=366 ===== */

void FUN_00515790(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char local_9;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00718b54,&local_8,&local_9);
  if ('d' < local_9) {
    local_9 = 'd';
  }
  iVar2 = FUN_0059b260(local_8);
  if (iVar2 != 0) {
    if (DAT_0077c9fa == '\0') {
      if (-1 < DAT_0077c9fc) {
        *(char *)(iVar2 + 0x59) = local_9;
      }
    }
    else if (*(char *)(iVar2 + 0x58) == '\0') {
      *(char *)(iVar2 + 0x59) = local_9;
    }
    else {
      DAT_0077c9fa = '\0';
      DAT_0077c9fc = -2;
      *(undefined1 *)(iVar2 + 0x59) = 0xff;
    }
  }
  iVar3 = FUN_00515900(local_8);
  if (iVar3 == 0) {
    piVar4 = (int *)FUN_00515900(local_8);
    if (piVar4 != (int *)0x0) {
      cVar1 = local_9;
      if (iVar2 == 0) {
        cVar1 = -1;
      }
      *(char *)((int)piVar4 + 0x26) = cVar1;
      cVar1 = FUN_005a9600(DAT_008ccc94);
      if ((((cVar1 != '\0') && (*(int *)(DAT_008ccc94 + 0x10) == *piVar4)) &&
          (*(char *)((int)piVar4 + 0x26) != -1)) && (*(char *)(DAT_008ccc94 + 0xbef) == '\0')) {
        *(undefined1 *)(DAT_008ccc94 + 0xbef) = 1;
        FUN_00566ee0(&DAT_00718b58,0x3a,*piVar4);
        FUN_0057e4c0(1000,FUN_00515770,0);
      }
    }
  }
  else {
    *(char *)(iVar3 + 0x26) = local_9;
  }
  return;
}



/* ===== 515900  FUN_00515900  size=91 ===== */

undefined4 __thiscall FUN_00515900(int param_1,int param_2)

{
  undefined4 *puVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 4) <= local_8) {
      return 0;
    }
    puVar1 = (undefined4 *)FUN_004d8820(local_8);
    if (param_2 == *(int *)*puVar1) break;
    local_8 = local_8 + 1;
  }
  puVar1 = (undefined4 *)FUN_004d8820(local_8);
  return *puVar1;
}



/* ===== 515960  FUN_00515960  size=99 ===== */

void FUN_00515960(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_1 = param_1 + 1;
  sVar1 = FUN_005159d0(&param_1);
  FUN_0055ffd0((int)sVar1);
  DAT_009e2e28 = FUN_005159d0(&param_1);
  iVar3 = (int)DAT_009e2e28;
  uVar2 = FUN_00402800(iVar3);
  FUN_006034b0(uVar2,iVar3);
  FUN_00669430();
  return;
}



/* ===== 5159d0  FUN_005159d0  size=37 ===== */

undefined2 FUN_005159d0(int *param_1)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)*param_1;
  *param_1 = *param_1 + 2;
  return uVar1;
}



/* ===== 515a00  FUN_00515a00  size=157 ===== */

void FUN_00515a00(int param_1)

{
  char cVar1;
  char local_d;
  int local_c;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00718b5c,&local_8,&local_d);
  local_c = FUN_0059b260(local_8);
  if (local_c != 0) {
    if (((*(short *)(local_c + 0x18) == 0x72) || (*(short *)(local_c + 0x18) == 0x74)) &&
       ('\x03' < local_d)) {
      local_d = local_d + -4;
    }
    cVar1 = FUN_00598740();
    if (cVar1 == '\0') {
      FUN_005903b0((int)local_d);
      FUN_00590430(1);
    }
    else {
      FUN_00598240((int)local_d,0);
    }
  }
  return;
}



/* ===== 515aa0  FUN_00515aa0  size=179 ===== */

void FUN_00515aa0(char *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char local_8c [64];
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar3 = 0;
  sVar1 = strlen(param_1);
  FUN_005764d0(0x5e,param_1,local_4c,0x40,param_1,sVar1,uVar3);
  sVar1 = strlen(local_4c);
  iVar2 = sVar1 + 1;
  memset(local_8c,0,0x40);
  local_8c[0] = '[';
  strcat(local_8c,local_4c);
  local_8c[iVar2] = ']';
  strcpy(param_2,local_8c);
  FUN_006ccf30();
  return;
}



/* ===== 515b60  FUN_00515b60  size=174 ===== */

void FUN_00515b60(char *param_1,char *param_2,char *param_3)

{
  char local_4c [64];
  uint local_c;
  size_t local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = strlen(param_3);
  if ((int)local_8 < 0) {
    strcpy(param_1,param_2);
  }
  else {
    memset(local_4c,0,0x40);
    strcpy(local_4c,param_3);
    local_4c[0] = ' ';
    local_4c[local_8 - 1] = '\0';
    FUN_00576a90(local_4c);
    strcpy(param_1,local_4c);
    strcat(param_1,&DAT_00718b60);
    strcat(param_1,param_2);
  }
  FUN_006ccf30();
  return;
}



/* ===== 515c10  FUN_00515c10  size=84 ===== */

void FUN_00515c10(char *param_1)

{
  size_t sVar1;
  undefined1 *puVar2;
  
  sVar1 = strlen(param_1);
  if (-1 < (int)sVar1) {
    puVar2 = (undefined1 *)FUN_00402e80(param_1,0x5e,0);
    *puVar2 = 0x20;
  }
  return;
}



/* ===== 515c70  FUN_00515c70  size=3241 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00515c70(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *_Source;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  size_t sVar7;
  int *unaff_FS_OFFSET;
  int *local_2f4;
  undefined1 local_2e0 [8];
  undefined1 local_2d8 [16];
  int local_2c8;
  int local_2c4;
  char local_2bd;
  int *local_2bc;
  int local_2b8;
  int local_2b4;
  int local_2b0;
  char local_2a9;
  char local_2a8 [263];
  char local_1a1;
  byte local_1a0;
  char local_19f;
  byte local_19e;
  byte local_19d;
  undefined2 local_19c;
  ushort local_198 [3];
  byte local_191;
  undefined4 local_190;
  int local_18c;
  undefined1 local_188 [132];
  char local_104 [20];
  char local_f0 [22];
  char local_da;
  char local_d9;
  uint local_d8;
  undefined2 local_d4 [2];
  char local_d0 [132];
  uint local_4c;
  char *local_48;
  char local_41;
  char *local_40;
  undefined1 local_3a;
  undefined1 local_39;
  ushort local_38 [2];
  undefined2 local_34 [3];
  byte local_2d;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f152e;
  local_10 = *unaff_FS_OFFSET;
  local_4c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1d = 0;
  param_1 = (char *)FUN_00514260((int)param_1 + 1,s_hhdhccccdhsscdsscccc_00718b64,local_38,local_34,
                                 &local_24,local_198,&local_da,&local_191,&local_d9,&local_3a,
                                 &local_2c,local_d4,0x80,local_188,0x11,local_f0,&local_19d,
                                 &local_190,0x11,local_104,0x80,local_d0,&local_39,&local_41,
                                 &local_2d,&local_1e,local_4c);
  if (local_198[0] == 0x29bb) {
    DAT_008bf1e4 = 1;
  }
  else if (local_198[0] == 0x2988) {
    DAT_008bf1e4 = 2;
  }
  else if (local_198[0] == 0x2bd2) {
    DAT_007ab517 = 1;
    FUN_0057e4c0(0x32,FUN_004e1500,0);
    FUN_005da3a0(0x23,0xffffffff,0xffffffff,0xffffffff,0);
    uVar2 = 0x7f;
    iVar3 = rand();
    FUN_0056a140(iVar3 % 3 + 0x185c,uVar2);
  }
  if (local_198[0] == 0x2a8b) {
    DAT_008bf1e8 = 1;
  }
  local_d8 = FUN_00402800();
  if (((local_19d & 4) == 0) && (0 < (int)local_d8)) {
    local_1a1 = (char)local_d8;
    local_19e = (byte)(local_d8 >> 8);
    local_19f = (char)(local_d8 >> 0x10);
    local_1a0 = (byte)(local_d8 >> 0x18);
    if ((local_1a1 != '\0') && (((int)(char)local_19d & local_d8 & 0xff) != 0)) {
      local_19d = local_19d | 2;
    }
    if ((local_19e != 0) && ((local_191 & local_19e) != 0)) {
      local_191 = local_191 & 7;
      local_19d = local_19d | 2;
    }
    if ((local_19f != '\0') && ('\0' < local_41)) {
      local_41 = -1;
      local_19d = local_19d | 2;
    }
    if ((local_1a0 != 0) && ((local_2d & local_1a0) != 0)) {
      local_2d = 0;
      local_19d = local_19d | 2;
    }
  }
  if (local_198[0] == 0x8b7) {
    uVar2 = FUN_00414220(local_38[0],local_34[0]);
    FUN_00537bd0(uVar2);
    FUN_005927a0();
  }
  if (local_198[0] == 0x1737) {
    local_d9 = '\v';
  }
  if (((local_198[0] == 0x72) || (local_198[0] == 0x74)) && (3 < local_191)) {
    local_191 = local_191 - 4;
  }
  FUN_00414220((uint)local_38[0] * 2 + -0x8000,local_34[0]);
  local_28 = FUN_00577cc0(local_188);
  local_40 = _strdup(local_104);
  local_48 = _strdup(local_d0);
  if ((local_48 == (char *)0x0) || (*local_48 == '\0')) {
    local_14 = _strdup(local_f0);
  }
  else {
    _Source = (char *)FUN_004021a0(0x237);
    strcat(local_d0,_Source);
    local_14 = _strdup(local_d0);
  }
  local_18c = FUN_0059b260(local_24);
  iVar3 = FUN_004f60e0(local_198[0],0xffffffff);
  if (-1 < iVar3) {
    cVar1 = FUN_004ec290();
    if (cVar1 == '\0') {
      FUN_004f6500(local_198[0],0);
    }
    else if (local_da != '\b') {
      FUN_004f6500(local_198[0],0);
    }
  }
  if (DAT_007a8df8 + -1 < (int)(uint)local_198[0]) {
    sprintf(local_2a8,&DAT_00718b80,local_28,(int)local_da,(uint)local_191,(uint)local_198[0],
            DAT_007a8df8 + -1);
    FUN_00436e60(local_2a8,DAT_00762ac0,DAT_00762a6c,0xffffffff,0xffffffff);
    FUN_004f0a10(local_2a8,1);
  }
  if ((local_18c == 0) || (local_24 == DAT_008bf374)) {
    local_2a9 = '\0';
    if ((local_18c != 0) && (local_2b4 = *(int *)(local_18c + 0x7c), local_2b4 != 0)) {
      for (local_2b8 = 0; local_2b8 < local_2b4; local_2b8 = local_2b8 + 1) {
        piVar6 = (int *)FUN_00537af0(local_2b8);
        if (((*piVar6 != 0) &&
            (puVar5 = (undefined4 *)FUN_00537af0(local_2b8), *(int *)*puVar5 == 0xda)) &&
           (piVar6 = (int *)FUN_00537af0(local_2b8), *(int *)(*piVar6 + 4) == 8)) {
          local_2a9 = '\x01';
          break;
        }
      }
    }
    FUN_0059a0b0(local_1c,local_18,local_24,local_198[0],local_da,local_191,(int)local_d9,local_3a,
                 local_2c,local_d4[0],local_28,local_14,local_19d,local_190,local_40,local_48,
                 local_39,local_41,local_1e);
    local_2b0 = FUN_0059b260(local_24);
    if (local_24 == DAT_008bf374) {
      FUN_005af810(local_38[0],local_34[0]);
    }
    FUN_0040cf50(local_2e0,&local_1c);
    if (local_2d == 8) {
      *(undefined1 *)(local_2b0 + 299) = 1;
      local_2d = 0;
    }
    else if (local_2d != 0) {
      *(undefined1 *)(local_2b0 + 0x24) = 2;
    }
    if (local_24 == DAT_008bf374) {
      if (DAT_008ccc45 != '\0') {
        pvVar4 = operator_new(0x1c0);
        local_8 = 0;
        if (pvVar4 == (void *)0x0) {
          local_2f4 = (int *)0x0;
        }
        else {
          local_2f4 = (int *)FUN_004bbbf0(0,0x33f,0,0,local_1c,local_18,0,0);
        }
        local_8 = 0xffffffff;
        local_2bc = local_2f4;
        (**(code **)(*local_2f4 + 4))();
        DAT_008ccc45 = '\0';
      }
      if ((local_2d == 0) && (DAT_007ab51d != '\0')) {
        _DAT_007ab520 = 1;
      }
      else {
        _DAT_007ab520 = (int)(char)local_2d;
      }
      if (*(char *)(DAT_009dfec8 + 8) == '\0') {
        if (*(char *)(DAT_007a867c + 100) == '\0') {
          FUN_0057e4c0(5000,FUN_005146d0,0);
        }
      }
      else {
        FUN_0055ff20(10);
        FUN_00566ee0(&DAT_00718be8,0x10,1);
        FUN_00436fd0(0x387,DAT_00762ac0,DAT_00762a98);
        *(undefined1 *)(DAT_009dfec8 + 8) = 0;
        *(undefined1 *)(DAT_007a867c + 100) = 0;
        FUN_0057e4c0(8000,FUN_005146d0,0);
      }
      FUN_005a9ba0(0);
    }
    if ((local_2d != 0) && (FUN_0055ffd0(2), DAT_007ab51c == '\0')) {
      DAT_007ab51c = '\x01';
      FUN_0057e6b0(FUN_004e16f0,0);
      FUN_0057e4c0(0x32,FUN_004e16f0,0);
    }
    if (((DAT_007ab51c == '\0') && (DAT_007ab51d != '\0')) && (local_24 == DAT_008bf374)) {
      _DAT_007ab520 = 1;
      FUN_0057e4c0(0x32,FUN_004e16f0,0);
    }
    else if (((DAT_007ab51d == '\0') && (DAT_007ab51c == '\0')) && (local_24 == DAT_008bf374)) {
      _DAT_007ab520 = 0;
      FUN_0057e6b0(FUN_004e16f0,0);
    }
    if ((local_2a9 != '\0') && (DAT_009dfec8 != 0)) {
      cVar1 = FUN_00598740();
      if (cVar1 == '\0') {
        FUN_005952d0(8);
      }
      else {
        FUN_005980c0(8);
      }
    }
  }
  else {
    cVar1 = FUN_00598740();
    if (cVar1 == '\0') {
      FUN_0059a0b0(local_1c,local_18,local_24,local_198[0],local_da,local_191,(int)local_d9,local_3a
                   ,local_2c,local_d4[0],local_28,local_14,local_19d,local_190,local_40,local_48,
                   local_39,local_41,local_1e);
    }
    else {
      FUN_00598330(local_1c,local_18,local_24,local_198[0],local_da,local_191,(int)local_d9,local_3a
                   ,local_2c,local_d4[0],local_28,local_14,local_19d,local_190,local_40,local_48,
                   local_39,local_41,local_1e);
    }
    FUN_0040cf50(local_2d8,&local_1c);
    if (local_2d == 8) {
      *(undefined1 *)(local_18c + 299) = 1;
      local_2d = 0;
    }
    else if (local_2d != 0) {
      *(undefined1 *)(local_18c + 0x24) = 2;
    }
  }
  local_18c = FUN_0059b260(local_24);
  if (((local_18c != 0) && (*(char *)(local_18c + 0x27) != '\0')) && (0 < DAT_009dff10)) {
    local_2bd = (char)DAT_007aafec;
    for (local_2c4 = 0; cVar1 = local_2bd, local_2c4 < 0x32; local_2c4 = local_2c4 + 1) {
      puVar5 = (undefined4 *)FUN_004d86c0(local_2c4);
      if (cVar1 == *(char *)*puVar5) {
        piVar6 = (int *)FUN_004d86c0(local_2c4);
        iVar3 = strcmp(*(char **)(local_18c + 0x60),(char *)(*piVar6 + 1));
        if (iVar3 == 0) {
          *(undefined1 *)(local_18c + 0x129) = 1;
          break;
        }
      }
    }
  }
  if (local_18c != 0) {
    cVar1 = FUN_00578450(*(undefined4 *)(local_18c + 0x60));
    if (cVar1 != '\0') {
      *(undefined1 *)(local_18c + 0x198) = 1;
    }
    cVar1 = FUN_005784a0(*(undefined4 *)(local_18c + 0x60));
    if (cVar1 == '\0') {
      if ((*(char *)(local_18c + 0x27) == '\0') &&
         (local_2c8 = FUN_00576e50(*(undefined4 *)(local_18c + 0x60),&DAT_00718bec), local_2c8 != 0)
         ) {
        strcpy((char *)(local_18c + 0x158),*(char **)(local_18c + 0x60));
        FUN_00515aa0(*(undefined4 *)(local_18c + 0x60),local_18c + 0x158);
      }
    }
    else {
      *(undefined1 *)(local_18c + 0x199) = 1;
    }
  }
  if ((local_da == 'F') && (local_18c != 0)) {
    FUN_0059cc20(param_1);
    *(undefined1 *)(local_18c + 0x121) = 0;
    FUN_00429c50(local_18c);
  }
  sVar7 = strlen(param_1);
  param_1 = param_1 + sVar7 + 1;
  local_19c = FUN_005159d0(&param_1);
  if ((DAT_007aafe8 & 0x200) != 0) {
    local_1d = FUN_00516920(&param_1);
  }
  if (local_18c != 0) {
    *(undefined1 *)(local_18c + 0x1a0) = local_1d;
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 516920  FUN_00516920  size=34 ===== */

undefined1 FUN_00516920(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)*param_1;
  *param_1 = *param_1 + 1;
  return uVar1;
}



/* ===== 516950  FUN_00516950  size=160 ===== */

void FUN_00516950(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00718bf0,&local_8);
  iVar2 = FUN_0059b260(local_8);
  if (iVar2 != 0) {
    if ((*(short *)(iVar2 + 0x18) == 0x29bb) || (*(short *)(iVar2 + 0x18) == 0x2988)) {
      DAT_008bf1e4 = 0;
    }
    if (*(short *)(iVar2 + 0x18) == 0x2a8b) {
      DAT_008bf1e8 = 0;
    }
    cVar1 = FUN_00598740();
    if (cVar1 == '\0') {
      FUN_0059b410(local_8);
    }
    else {
      FUN_005984b0(local_8);
    }
  }
  return;
}



/* ===== 5169f0  FUN_005169f0  size=55 ===== */

void FUN_005169f0(int param_1)

{
  char local_9;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00718bf4,&local_8,&local_9);
  FUN_004e7ab0(local_8,(int)local_9);
  return;
}



/* ===== 516a30  FUN_00516a30  size=187 ===== */

void FUN_00516a30(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = param_1;
  while (param_1 = pcVar1, *param_1 != '\0') {
    if (((int)*param_1 & 0x80U) == 0) {
      if (*param_1 == '\\') {
        pcVar1 = param_1 + 1;
        if (*pcVar1 == 'f') {
          pcVar1 = param_1 + 2;
          if (*pcVar1 == '>') {
            *pcVar1 = '1';
            pcVar1 = param_1 + 3;
          }
        }
        else if (((*pcVar1 == 'b') && (pcVar1 = param_1 + 2, '/' < *pcVar1)) && (*pcVar1 < '}')) {
          *pcVar1 = '>';
          pcVar1 = param_1 + 3;
        }
      }
      else {
        pcVar1 = param_1 + 1;
      }
    }
    else {
      pcVar1 = param_1 + 2;
    }
  }
  return;
}



/* ===== 516af0  FUN_00516af0  size=281 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00516af0(int param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 uStack_4030;
  undefined4 uStack_402c;
  size_t sStack_4024;
  size_t sStack_4020;
  int iStack_4018;
  undefined1 auStack_400c [8192];
  byte local_200c [8192];
  uint local_c;
  undefined4 uStack_8;
  
  uStack_8 = 0x516afd;
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_007686cc != 0x1fd) {
    FUN_00514260(param_1 + 1,&DAT_00718bf8,(int)&uStack_8 + 3,0x2000,local_200c);
    if ((uStack_8._3_1_ != '\t') && ((DAT_007aadb9 == '\x01' || (DAT_00762001 != '\0')))) {
      pcVar5 = s_bad_words_filter_Begin__00718bfc;
      FUN_00402830(s_bad_words_filter_Begin__00718bfc);
      FUN_0047c690(pcVar5);
      FUN_00512730(local_200c,1);
      pcVar5 = s_bad_words_filter_End__00718c14;
      FUN_00402830(s_bad_words_filter_End__00718c14);
      FUN_0047c690(pcVar5);
    }
    FUN_005146e0(local_200c);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(uStack_8._3_1_) {
    case '\0':
                    /* WARNING: This code block may not be properly labeled as switch case */
      FUN_00436e60(local_200c,DAT_00762ae0,DAT_00762a98,0xffffffff,0xffffffff);
      FUN_0056a140(0x14fe,0x7f);
      break;
    case '\x01':
      if (DAT_007ab50d == '\0') {
        if (uStack_8._3_1_ == '\f') {
          cVar2 = FUN_0043c690();
          if ((cVar2 != '\0') && (iVar3 = FUN_00416b80(local_200c), iVar3 != 0)) {
            FUN_00436e60(local_200c,DAT_00762ae8,DAT_00762a98,(int)uStack_8._3_1_,0xffffffff);
          }
        }
        else {
          if ((local_200c[1] == '*') && (DAT_0076ba30 == 0x3b6)) {
            uStack_402c = DAT_00762a6c;
          }
          else {
            uStack_402c = DAT_00762b10;
          }
          FUN_00436e60(local_200c,uStack_402c,DAT_00762a98,(int)uStack_8._3_1_,0xffffffff);
        }
      }
      else {
        bVar1 = false;
        sVar4 = strlen((char *)local_200c);
        for (iStack_4018 = 0; iStack_4018 < (int)sVar4; iStack_4018 = iStack_4018 + 1) {
          if (0x7f < local_200c[iStack_4018]) {
            bVar1 = true;
            break;
          }
        }
        if (!bVar1) {
          FUN_00436e60(local_200c,DAT_00762b10,DAT_00762a98,(int)uStack_8._3_1_,0xffffffff);
        }
      }
      pcVar5 = s_MT_CHAT_end__00718c2c;
      FUN_00402830(s_MT_CHAT_end__00718c2c);
      FUN_0047c690(pcVar5);
      break;
    case '\x02':
      if (local_200c[1] == '{') {
        uStack_4030 = DAT_00762b1c;
      }
      else {
        uStack_4030 = DAT_00762a8c;
      }
      FUN_00436e60(local_200c,uStack_4030,DAT_00762a98,(int)uStack_8._3_1_,0xffffffff);
      break;
    case '\x03':
      if (((DAT_0076ba30 == 0x3b5) || (DAT_0076ba30 == 0x3a4)) || (DAT_0076ba30 == 0x3b6)) {
        FUN_00516a30(local_200c);
        FUN_005779c0(local_200c,auStack_400c,1,0x1fff);
        FUN_00435c20(auStack_400c);
      }
      else {
        FUN_00516a30(local_200c);
        FUN_00435c20(local_200c);
      }
      break;
    case '\x04':
      FUN_00436e60(local_200c,DAT_00762b34,DAT_00762a98,(int)uStack_8._3_1_,0xffffffff);
      break;
    case '\x05':
      FUN_00436e60(local_200c,DAT_00762ab8,DAT_00762a98,0xffffffff,0xffffffff);
      DAT_007ab54c = FUN_0057e7c0();
      strcpy(&DAT_007ab550,(char *)local_200c);
      iVar3 = FUN_0046d940(&DAT_007ab550);
      if (0x13b < iVar3) {
        sVar4 = strlen(&DAT_007ab550);
        do {
          sStack_4020 = sVar4 - 1;
          if ((int)sStack_4020 < 0) break;
          *(undefined1 *)((int)&DAT_007ab54c + sVar4 + 3) = 0;
          iVar3 = FUN_0046d940(&DAT_007ab550);
          sVar4 = sStack_4020;
        } while (0x13b < iVar3);
      }
      strcpy(&DAT_007ab950,(char *)local_200c);
      iVar3 = FUN_0046d940(&DAT_007ab950);
      if (0xf0 < iVar3) {
        sVar4 = strlen(&DAT_007ab950);
        do {
          sStack_4024 = sVar4 - 1;
          if ((int)sStack_4024 < 0) break;
          (&DAT_007ab94f)[sVar4] = 0;
          iVar3 = FUN_0046d940(&DAT_007ab950);
          sVar4 = sStack_4024;
        } while (0xf0 < iVar3);
      }
      break;
    default:
      FUN_00436e60(local_200c,DAT_00762ac0,DAT_00762a60,0xffffffff,0xffffffff);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 517000  FUN_00517000  size=507 ===== */

void FUN_00517000(char *param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  char *local_120;
  char local_11c [256];
  uint local_1c;
  int local_18;
  char *local_14;
  int local_10;
  int local_c;
  char *local_8;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (char *)FUN_004021a0(param_2);
  local_8 = param_1;
  do {
    local_10 = (int)*local_14;
    if (local_10 == 0x25) {
      cVar1 = local_14[1];
      local_10 = (int)cVar1;
      local_14 = local_14 + 2;
      switch(local_10) {
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        local_c = local_10 + -0x30;
        if (local_c < param_3) {
          FUN_005779c0(*(undefined4 *)(param_4 + local_c * 4),local_11c,0,0xff);
          local_18 = FUN_00576e50(local_11c,&DAT_00718c3c);
          if (local_18 != 0) {
            FUN_00515c10(local_11c);
          }
          strcpy(local_8,local_11c);
          local_8 = (char *)FUN_00402e80(local_8,0);
        }
        break;
      default:
        *local_8 = cVar1;
        local_8 = local_8 + 1;
        break;
      case 100:
      case 0x6f:
      case 0x73:
        if (DAT_0076ba30 == 0x3b5) {
          *local_8 = '\0';
          if (local_10 == 100) {
            local_120 = (char *)FUN_00488060(local_8 + -2);
          }
          else if (local_10 == 0x6f) {
            local_120 = (char *)FUN_00488030(local_8 + -2);
          }
          else if (local_10 == 0x73) {
            local_120 = (char *)FUN_00487f20(local_8 + -2);
          }
          else {
            local_120 = &DAT_0071860f;
          }
          strcpy(local_8,local_120);
          local_8 = local_8 + 2;
        }
      }
    }
    else {
      *local_8 = *local_14;
      local_8 = local_8 + 1;
      local_14 = local_14 + 1;
    }
  } while (local_10 != 0);
  FUN_006ccf30();
  return;
}



/* ===== 517250  FUN_00517250  size=20 ===== */

void FUN_00517250(void)

{
  int iVar1;
  
  iVar1 = FUN_00402830();
  *(undefined4 *)(iVar1 + 0x1a8) = 0xffffffff;
  return;
}



/* ===== 517270  FUN_00517270  size=6098 ===== */

void FUN_00517270(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  CDocTemplate *pCVar6;
  void *pvVar7;
  char *pcVar8;
  char *pcVar9;
  int *unaff_FS_OFFSET;
  undefined1 *puVar10;
  undefined4 uVar11;
  int *local_898;
  undefined4 local_884;
  int local_880;
  uint local_87c;
  undefined1 local_878 [8];
  ushort local_870;
  ushort local_86e;
  int local_868;
  char local_864 [32];
  int local_844;
  char local_83d;
  undefined4 local_83c;
  char local_836;
  char local_835;
  undefined4 local_834;
  char local_82d;
  short local_82c [2];
  undefined4 local_828;
  char local_824;
  char local_823;
  char local_822;
  char local_821;
  undefined4 local_820;
  char local_819;
  short local_818 [2];
  undefined1 local_814 [4];
  undefined1 local_810 [256];
  undefined1 local_710 [260];
  int *local_60c;
  undefined1 local_608 [256];
  int local_508;
  undefined2 local_504;
  undefined1 local_502;
  char local_500 [512];
  char *local_300;
  undefined4 local_2fc;
  undefined1 local_2f8 [128];
  short local_278 [2];
  int local_274;
  int local_270;
  int local_26c;
  int local_268;
  int local_264;
  int local_260;
  short *local_25c;
  int local_258;
  short local_254 [2];
  short local_250 [2];
  short *local_24c;
  char local_248 [512];
  uint local_48;
  short local_44 [2];
  int local_40;
  undefined4 uStack_3c;
  char *local_38 [10];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f156e;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_48 = uVar2;
  if (DAT_007686cc == 0x1fd) goto LAB_00518a28;
  FUN_00514260(param_1 + 1,&DAT_00718c40,local_44,(int)&uStack_3c + 3,uVar2);
  local_38[0] = (char *)(param_1 + 4);
  if (local_44[0] == 0x9e5) {
    local_24c = (short *)(param_1 + 4);
    local_254[0] = 0;
    local_250[0] = 0;
    local_24c = (short *)FUN_00514260(local_24c,&DAT_00718c44,local_254,local_250,uVar2);
    sprintf(local_248,s_mapnum__d__count__d__00718c48,(int)local_254[0],(int)local_250[0]);
    FUN_00436e60(local_248,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    if (500 < local_250[0]) {
      local_250[0] = 500;
    }
    for (local_258 = 0; local_258 < local_250[0]; local_258 = local_258 + 1) {
      local_25c = local_24c;
      sprintf(local_248,s___d__id__d__loc__d__d__d__00718c60,local_258,(int)*local_24c,
              (int)local_24c[1],(uint)(ushort)local_24c[2],(uint)(ushort)local_24c[3]);
      FUN_00436e60(local_248,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
      local_24c = local_24c + 4;
    }
    goto LAB_00518a28;
  }
  if ((DAT_00780878 == '\0') || (local_44[0] != 0x49)) {
    if (local_44[0] == 0x342) {
      DAT_0077c8e7 = 1;
      FUN_005a7da0(3);
      FUN_005a9c50(DAT_009e0250);
      goto LAB_00518a28;
    }
  }
  else {
    DAT_00780878 = '\0';
    DAT_00780879 = 0;
  }
  if (local_44[0] == 0x4d) {
    if (DAT_007a9131 != '\0') {
      local_44[0] = 0x3ef;
    }
    DAT_007a9131 = '\0';
  }
  else if (local_44[0] == 0x11e) {
    uVar11 = 0xffffffff;
    uVar4 = 0;
    uVar5 = 0x3f;
    iVar3 = atoi(local_38[0]);
    FUN_004e1a30(iVar3 * 0x3c,uVar5,uVar4,uVar11);
  }
  else if (local_44[0] == 0x120) {
    FUN_004e1a30(0,0x3f,0,0xffffffff);
  }
  else if (local_44[0] == 0x99) {
    FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0xec8),0x3f,0,0xffffffff);
  }
  else if ((local_44[0] == 0x9e) || (local_44[0] == 0x4f)) {
    DAT_008ccc40 = 0;
  }
  else if (local_44[0] == 0x429) {
    FUN_004e1a30(*(undefined4 *)(DAT_008c4bb8 + 0x1120),0x49,0,0xffffffff);
  }
  else if (local_44[0] == 0x659) {
    DAT_00766059 = 0;
  }
  else if (local_44[0] == 0xc25) {
    iVar3 = FUN_00402830();
    *(undefined4 *)(iVar3 + 0x1a8) = 0xc25;
    FUN_0057e4c0(3000,FUN_00517250,0);
  }
  else if (local_44[0] == 0x4f8) {
    iVar3 = strcmp(*(char **)(DAT_009dfec8 + 0x60),local_38[0]);
    if (iVar3 == 0) {
      DAT_009e38dc = 1;
    }
    else {
      DAT_009e38dc = 2;
    }
    FUN_0057e4c0(3000,FUN_0068aa60,0);
  }
  else if (local_44[0] == 0x4fb) {
    DAT_009e38dc = 3;
    FUN_0057e4c0(3000,FUN_0068aa60,0);
  }
  for (local_40 = 1; local_40 < uStack_3c._3_1_; local_40 = local_40 + 1) {
    iVar3 = FUN_00402e80((&uStack_3c)[local_40],0);
    local_38[local_40] = (char *)(iVar3 + 1);
  }
  if (local_44[0] == 0x36b) {
    if (uStack_3c._3_1_ == '\x03') {
      local_268 = FUN_00518d00(local_38[0]);
      local_270 = FUN_00518d00(local_38[1]);
      local_260 = FUN_00518d00(local_38[2]);
      local_26c = local_270 + local_260;
      local_264 = FUN_00528490(0xeb084a89,local_270,local_26c - local_270);
      if (local_264 == local_268) {
        FUN_00566ee0(&DAT_00718c7c,0x4b,8,0);
      }
    }
    goto LAB_00518a28;
  }
  if (DAT_009dfd10 <= local_44[0]) goto LAB_00518a28;
  if ((local_44[0] == 0x51) && (DAT_007aadb9 == '\x05')) {
    local_884 = 1;
    cVar1 = FUN_0040a3f0(&local_884);
    if (cVar1 != '\0') goto LAB_00518a28;
  }
  if ((*(int *)(DAT_009dfe4c + 0xa0) == 7) || (local_44[0] != 0xbd)) {
    FUN_00517000(local_248,(int)local_44[0],(int)uStack_3c._3_1_,local_38);
    FUN_004637a0((int)local_44[0],local_248);
    strcpy(local_500,local_38[0]);
    local_504 = DAT_00718cd8;
    local_502 = DAT_00718cda;
    local_300 = strtok(local_500,(char *)&local_504);
    local_300 = strtok((char *)0x0,(char *)&local_504);
    if (local_300 != (char *)0x0) {
      local_508 = atoi(local_300);
      cVar1 = FUN_004babf0(local_508);
      if (cVar1 != '\0') {
        FUN_00576a90(local_500);
        if (local_44[0] == 0x9e) {
          uVar5 = FUN_004021a0(0x46d);
          uVar4 = FUN_004021a0(local_508);
          sprintf(local_248,s__s__s__s_00718cdc,local_500,uVar4,uVar5);
        }
        else if (local_44[0] == 0xd2) {
          uVar5 = FUN_004021a0(0x46e);
          uVar4 = FUN_004021a0(local_508);
          sprintf(local_248,s__s__s__s_00718ce8,local_500,uVar4,uVar5);
        }
        else if (local_44[0] == 0x9f) {
          uVar5 = FUN_004021a0(0x564);
          uVar4 = FUN_004021a0(local_508);
          sprintf(local_248,s__s__s__s_00718cf4,local_500,uVar4,uVar5);
        }
        else if (local_44[0] == 0xa1) {
          uVar5 = FUN_004021a0(0x4cb);
          uVar4 = FUN_004021a0(local_508);
          sprintf(local_248,s__s__s__s_00718d00,local_500,uVar4,uVar5);
        }
        else if (local_44[0] == 0xa4) {
          uVar5 = FUN_004021a0(0x51b);
          uVar4 = FUN_004021a0(local_508);
          sprintf(local_248,s__s__s__s_00718d0c,local_500,uVar4,uVar5);
        }
        else if (local_44[0] == 0xa5) {
          uVar5 = FUN_004021a0(0x51f);
          uVar4 = FUN_004021a0(local_508);
          sprintf(local_248,s__s__s__s_00718d18,local_500,uVar4,uVar5);
        }
        else if (local_44[0] == 0xa1) {
          uVar5 = FUN_004021a0(0x4cb);
          uVar4 = FUN_004021a0(local_508);
          sprintf(local_248,s__s__s__s_00718d24,local_500,uVar4,uVar5);
        }
      }
    }
  }
  else {
    iVar3 = *(int *)(DAT_009dfe4c + 0xa0);
    if (iVar3 < 0xa70) {
      if (iVar3 == 0xa6f) {
        uVar5 = FUN_004021a0(0x456);
        uVar4 = FUN_004021a0(0x13fc);
        sprintf_s(local_248,0x200,s__s__s_00718c90,uVar4,uVar5);
      }
      else if (iVar3 < 0x8cb) {
        if (iVar3 == 0x8ca) {
          uVar5 = FUN_004021a0(0x456);
          uVar4 = FUN_004021a0(0x13b7);
          sprintf_s(local_248,0x200,s__s__s_00718c80,uVar4,uVar5);
        }
        else if (iVar3 == 0) {
          uVar5 = FUN_004021a0(0x456);
          sprintf_s(local_248,0x200,s__s__s_00718ca0,s_kaimo_00718c98,uVar5);
        }
        else {
          if (iVar3 != 1) goto LAB_00517a8e;
          uVar5 = FUN_004021a0(0x456);
          sprintf_s(local_248,0x200,s__s__s_00718cb0,s_pearl_00718ca8,uVar5);
        }
      }
      else {
        if (iVar3 != 0x9af) goto LAB_00517a8e;
        uVar5 = FUN_004021a0(0x456);
        uVar4 = FUN_004021a0(0x12d8);
        sprintf_s(local_248,0x200,s__s__s_00718c88,uVar4,uVar5);
      }
    }
    else if (iVar3 < 0x2aac) {
      if (iVar3 == 0x2aab) {
        uVar5 = FUN_004021a0(0x456);
        uVar4 = FUN_004021a0(0x2675);
        sprintf_s(local_248,0x200,s__s__s_00718cc8,uVar4,uVar5);
      }
      else if (iVar3 == 0x1148) {
        uVar5 = FUN_004021a0(0x456);
        uVar4 = FUN_004021a0(0x21ce);
        sprintf_s(local_248,0x200,s__s__s_00718cb8,uVar4,uVar5);
      }
      else {
        if (iVar3 != 0x2579) goto LAB_00517a8e;
        uVar5 = FUN_004021a0(0x456);
        uVar4 = FUN_004021a0(0x24ad);
        sprintf_s(local_248,0x200,s__s__s_00718cc0,uVar4,uVar5);
      }
    }
    else if (iVar3 == 0x3203) {
      uVar5 = FUN_004021a0(0x456);
      uVar4 = FUN_004021a0(0x3415);
      sprintf_s(local_248,0x200,s__s__s_00718cd0,uVar4,uVar5);
    }
    else {
LAB_00517a8e:
      FUN_00517000(local_248,0xbd,(int)uStack_3c._3_1_,local_38);
    }
  }
  local_274 = -1;
  local_2fc = 0x17d3;
  if (local_44[0] < 0x44f) {
    if (local_44[0] == 0x44e) {
      pCVar6 = CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009e2360,DAT_009e238c);
      DAT_009e2384 = (uint)*(ushort *)(pCVar6 + 0x104) << 1;
      pCVar6 = CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009e2360,DAT_009e238c);
      DAT_009e2388 = (uint)*(ushort *)(pCVar6 + 0x104);
      FUN_0057e4c0(500,FUN_005b0630,0);
    }
    else if (local_44[0] == 0x193) {
      FUN_005779c0(local_38[0],local_608,0,0xff);
      cVar1 = FUN_00518a90(local_608);
      if (cVar1 == '\0') {
        cVar1 = FUN_00518b40(local_608);
        if (cVar1 != '\0') {
          local_274 = 1;
          local_2fc = 0x18f8;
        }
      }
      else {
        local_274 = 1;
        local_2fc = 0x18f6;
      }
      if (-1 < local_274) {
        pCVar6 = CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009e2360,DAT_009e238c);
        DAT_009e2384 = (uint)*(ushort *)(pCVar6 + 0x104) << 1;
        pCVar6 = CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009e2360,DAT_009e238c);
        DAT_009e2388 = (uint)*(ushort *)(pCVar6 + 0x104);
        FUN_0057e4c0(500,FUN_005b0630,0);
      }
    }
    else if (local_44[0] == 0x44d) {
      local_274 = 0;
      local_2fc = 0x18fa;
      pCVar6 = CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009e2360,DAT_009e238c);
      DAT_009e2384 = (uint)*(ushort *)(pCVar6 + 0x104) << 1;
      pCVar6 = CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009e2360,DAT_009e238c);
      DAT_009e2388 = (uint)*(ushort *)(pCVar6 + 0x104);
      FUN_0057e4c0(500,FUN_005b0630,0);
    }
  }
  else if (local_44[0] == 0x488) {
    pCVar6 = CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009e2360,DAT_009e238c);
    DAT_009e2384 = (uint)*(ushort *)(pCVar6 + 0x104) << 1;
    pCVar6 = CDocManager::GetNextDocTemplate((CDocManager *)&PTR_PTR_009e2360,DAT_009e238c);
    DAT_009e2388 = (uint)*(ushort *)(pCVar6 + 0x104);
    FUN_0057e4c0(500,FUN_005b0630,0);
  }
  if (((DAT_009dfec8 != 0) && (-1 < local_274)) && (*(char *)(DAT_009e2350 + 0x7d) != '\0')) {
    pvVar7 = operator_new(0x1c0);
    local_8 = 0;
    if (pvVar7 == (void *)0x0) {
      local_898 = (int *)0x0;
    }
    else {
      local_898 = (int *)FUN_004bbbf0(0,local_2fc,(int)*(char *)(DAT_009dfec8 + 0x15),0,
                                      *(undefined4 *)(DAT_009dfec8 + 0x34),
                                      *(undefined4 *)(DAT_009dfec8 + 0x38),0,0);
    }
    local_8 = 0xffffffff;
    local_60c = local_898;
    (**(code **)(*local_898 + 4))();
    *(undefined1 *)(DAT_009e2350 + 0x7d) = 0;
  }
  if ((0xcac < local_44[0]) && (local_44[0] < 0xcb1)) {
    FUN_00664360((int)local_44[0]);
  }
  if (local_44[0] != 0x4a1) {
    if (local_44[0] == 0x472) {
      if (DAT_009dfec8 != 0) {
        *(undefined1 *)(DAT_009dfec8 + 0x12e) = 0;
      }
      FUN_004f3770(3);
    }
    else if (local_44[0] == 0x61f) {
      cVar1 = FUN_005a9600(DAT_009e2408);
      if (cVar1 != '\0') {
        FUN_005d73e0();
      }
    }
    else if (local_44[0] == 0x1a2) {
      FUN_004d15d0();
      *(undefined1 *)(DAT_009e2dfc + 0x140) = 0;
      FUN_005fe810(0);
      FUN_005fd7b0(1);
      FUN_0060b7b0();
      FUN_0060b3a0();
      FUN_00604e80(1);
      if ((*(char *)(DAT_009e2dfc + 0x1cd) == '\0') && (*(char *)(DAT_009e2dfc + 0x140) == '\0')) {
        for (local_40 = 3; local_40 < 0xc; local_40 = local_40 + 1) {
          FUN_005803c0(local_40);
          FUN_00518a50();
        }
        for (local_40 = 0xc; local_40 < 0xf; local_40 = local_40 + 1) {
          FUN_005803c0(local_40);
          FUN_00518a70();
        }
      }
      else if (*(char *)(DAT_009e2dfc + 0x140) == '\0') {
        for (local_40 = 3; local_40 < 0xf; local_40 = local_40 + 1) {
          FUN_005803c0(local_40);
          FUN_00518a70();
        }
      }
      else {
        for (local_40 = 3; local_40 < 0xc; local_40 = local_40 + 1) {
          FUN_005803c0(local_40);
          FUN_00518a70();
        }
        if ((*(int *)(DAT_008ccc6c + 4) == 0) ||
           (iVar3 = FUN_00518bf0(*(undefined4 *)(DAT_009dfec8 + 0xc)), iVar3 != 0)) {
          FUN_005803c0(0xc);
          FUN_00518a50();
          FUN_005803c0(0xd);
          FUN_00518a50();
          FUN_005803c0(0xe);
          FUN_00518a50();
        }
        else {
          FUN_005803c0(0xc);
          FUN_00518a50();
        }
      }
      FUN_0060a8a0(*(undefined1 *)(DAT_009e2dfc + 0x204));
    }
    else if (local_44[0] == 0x1a4) {
      iVar3 = strcmp(*(char **)(DAT_009dfec8 + 0x60),local_38[0]);
      if (iVar3 == 0) {
        FUN_004d15d0();
        *(undefined1 *)(DAT_009e2dfc + 0x140) = 0;
        FUN_005fe810(0);
        FUN_005fd7b0(1);
        FUN_0060b7b0();
        FUN_0060b3a0();
        FUN_00604e80(1);
        if ((*(char *)(DAT_009e2dfc + 0x1cd) == '\0') && (*(char *)(DAT_009e2dfc + 0x140) == '\0'))
        {
          for (local_40 = 3; local_40 < 0xc; local_40 = local_40 + 1) {
            FUN_005803c0(local_40);
            FUN_00518a50();
          }
          for (local_40 = 0xc; local_40 < 0xf; local_40 = local_40 + 1) {
            FUN_005803c0(local_40);
            FUN_00518a70();
          }
        }
        else if (*(char *)(DAT_009e2dfc + 0x140) == '\0') {
          for (local_40 = 3; local_40 < 0xf; local_40 = local_40 + 1) {
            FUN_005803c0(local_40);
            FUN_00518a70();
          }
        }
        else {
          for (local_40 = 3; local_40 < 0xc; local_40 = local_40 + 1) {
            FUN_005803c0(local_40);
            FUN_00518a70();
          }
          if ((*(int *)(DAT_008ccc6c + 4) == 0) ||
             (iVar3 = FUN_00518bf0(*(undefined4 *)(DAT_009dfec8 + 0xc)), iVar3 != 0)) {
            FUN_005803c0(0xc);
            FUN_00518a50();
            FUN_005803c0(0xd);
            FUN_00518a50();
            FUN_005803c0(0xe);
            FUN_00518a50();
          }
          else {
            FUN_005803c0(0xc);
            FUN_00518a50();
          }
        }
        FUN_0060a8a0(*(undefined1 *)(DAT_009e2dfc + 0x204));
      }
      else {
        FUN_00518c10(local_38[0]);
      }
    }
    else if (local_44[0] == 0xb5) {
      FUN_00498a90();
    }
    else if (local_44[0] == 0x9b9) {
      memset(local_810,0,0x100);
      memset(local_710,0,0x100);
      FUN_00514260(param_1 + 4,&DAT_00718d30,local_814,0x100,local_810);
      FUN_005779c0(local_810,local_710,0,0xff);
      puVar10 = local_710;
      pcVar8 = (char *)FUN_004021a0((int)local_44[0]);
      sprintf_s(local_248,0x200,pcVar8,puVar10);
    }
  }
  if (local_44[0] == 0x71d) {
    FUN_00514260(param_1 + 3,&DAT_00718d34,local_278,0x7d,local_2f8);
    iVar3 = (int)local_278[0];
    puVar10 = local_2f8;
    pcVar8 = (char *)FUN_004021a0((int)local_44[0]);
    sprintf(local_248,pcVar8,puVar10,iVar3);
  }
  else if (local_44[0] == 0x71e) {
    FUN_00514260(param_1 + 3,&DAT_00718d38,local_278);
    iVar3 = (int)local_278[0];
    pcVar8 = (char *)FUN_004021a0((int)local_44[0]);
    sprintf(local_248,pcVar8,iVar3);
  }
  else if (local_44[0] == 0x720) {
    pcVar8 = local_38[0];
    pcVar9 = (char *)FUN_004021a0(0x720);
    sprintf(local_248,pcVar9,pcVar8,local_38[1]);
  }
  else if (local_44[0] == 0x7c4) {
    FUN_00514260(param_1 + 3,s_cddcchcc_00718d3c,&local_822,&local_820,&local_828,&local_821,
                 &local_824,local_818,&local_823,&local_819);
    sprintf(local_248,s_rewardDay____d_CollectedExpUpper_00718d48,(int)local_822,local_820,local_828
            ,(int)local_821,(int)local_824,(int)local_818[0],(int)local_823,(int)local_819);
  }
  else if (local_44[0] == 0x7c5) {
    FUN_00514260(param_1 + 3,s_ccddhcc_00718dbc,&local_835,&local_83d,&local_83c,&local_834,
                 local_82c,&local_836,&local_82d);
    sprintf(local_248,s_usedElixir____d_usedPureElixir___00718dd0,(int)local_835,(int)local_83d,
            local_83c,local_834,(int)local_82c[0],(int)local_836,(int)local_82d);
  }
  else if (local_44[0] == 0xbc7) {
    FUN_004da1b0(local_248,0,DAT_00762a6c,DAT_00762a60,1);
  }
  else if ((local_44[0] == 0x473) && (DAT_007aafe0 == 0x3b5)) {
    func_0x02d405b9(local_878);
    local_844 = atoi(local_38[0]);
    local_844 = local_844 + 1;
    local_87c = (uint)local_870;
    local_868 = (uint)local_86e + local_844;
    if (0x3b < local_868) {
      local_880 = local_868 / 0x3c;
      local_868 = local_868 % 0x3c;
      local_87c = local_87c + local_880;
      if (0x17 < (int)local_87c) {
        local_87c = (int)local_87c % 0x18;
      }
    }
    sprintf(local_864,s__02d__02d_00718dc4,local_87c,local_868);
    pcVar8 = local_864;
    iVar3 = local_844;
    pcVar9 = (char *)FUN_004021a0(0xcea);
    sprintf(local_248,pcVar9,iVar3,pcVar8);
  }
  cVar1 = FUN_005784f0((int)local_44[0]);
  if (cVar1 == '\0') {
    FUN_00436e60(local_248,DAT_00762ac0,DAT_00762a98,7,(int)local_44[0]);
  }
LAB_00518a28:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 518a50  FUN_00518a50  size=18 ===== */

void __fastcall FUN_00518a50(int param_1)

{
  *(undefined1 *)(param_1 + 0x58) = 1;
  return;
}



/* ===== 518a70  FUN_00518a70  size=18 ===== */

void __fastcall FUN_00518a70(int param_1)

{
  *(undefined1 *)(param_1 + 0x58) = 0;
  return;
}



/* ===== 518a90  FUN_00518a90  size=169 ===== */

undefined4 __thiscall FUN_00518a90(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  CDocTemplate *pCVar3;
  char *pcVar4;
  __POSITION **local_8;
  
  for (local_8 = (__POSITION **)0x0; (int)local_8 < *(int *)(param_1 + 0x1c);
      local_8 = (__POSITION **)((int)local_8 + 1)) {
    pcVar4 = param_2;
    piVar1 = (int *)FUN_00537d00(local_8);
    iVar2 = strcmp((char *)(*piVar1 + 0x84),pcVar4);
    if (iVar2 == 0) {
      return 1;
    }
  }
  local_8 = (__POSITION **)0x0;
  while( true ) {
    iVar2 = FUN_00537ce0();
    if (iVar2 <= (int)local_8) {
      return 0;
    }
    pcVar4 = param_2;
    pCVar3 = CDocManager::GetNextDocTemplate((CDocManager *)(param_1 + 0x34),local_8);
    iVar2 = strcmp((char *)(pCVar3 + 0x84),pcVar4);
    if (iVar2 == 0) break;
    local_8 = (__POSITION **)((int)local_8 + 1);
  }
  return 1;
}



/* ===== 518b40  FUN_00518b40  size=164 ===== */

undefined4 __thiscall FUN_00518b40(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  CDocTemplate *pCVar3;
  char *pcVar4;
  __POSITION **local_8;
  
  for (local_8 = (__POSITION **)0x0; (int)local_8 < *(int *)(param_1 + 0x1c);
      local_8 = (__POSITION **)((int)local_8 + 1)) {
    pcVar4 = param_2;
    piVar1 = (int *)FUN_00537d00(local_8);
    iVar2 = strcmp((char *)(*piVar1 + 4),pcVar4);
    if (iVar2 == 0) {
      return 1;
    }
  }
  local_8 = (__POSITION **)0x0;
  while( true ) {
    iVar2 = FUN_00537ce0();
    if (iVar2 <= (int)local_8) {
      return 0;
    }
    pcVar4 = param_2;
    pCVar3 = CDocManager::GetNextDocTemplate((CDocManager *)(param_1 + 0x34),local_8);
    iVar2 = strcmp((char *)(pCVar3 + 4),pcVar4);
    if (iVar2 == 0) break;
    local_8 = (__POSITION **)((int)local_8 + 1);
  }
  return 1;
}



/* ===== 518bf0  FUN_00518bf0  size=26 ===== */

bool __thiscall FUN_00518bf0(int *param_1,int param_2)

{
  return *param_1 == param_2;
}



/* ===== 518c10  FUN_00518c10  size=97 ===== */

void __thiscall FUN_00518c10(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 4) <= local_8) {
      return;
    }
    piVar1 = (int *)FUN_004d8820(local_8);
    iVar2 = strcmp(param_2,(char *)(*piVar1 + 0xc));
    if (iVar2 == 0) break;
    local_8 = local_8 + 1;
  }
  FUN_00518c80(local_8);
  return;
}



/* ===== 518c80  FUN_00518c80  size=125 ===== */

void FUN_00518c80(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_004d8820(param_1);
  if (*piVar1 != 0) {
    piVar1 = (int *)FUN_004d8820(param_1);
    if (*piVar1 != 0) {
      FUN_004d1670(1);
    }
    puVar2 = (undefined4 *)FUN_004d8820(param_1);
    *puVar2 = 0;
  }
  FUN_00537fe0(param_1);
  return;
}



/* ===== 518d00  FUN_00518d00  size=88 ===== */

int FUN_00518d00(char *param_1)

{
  byte bVar1;
  int local_c;
  size_t local_8;
  
  local_c = 0;
  local_8 = strlen(param_1);
  while (0 < (int)local_8) {
    local_8 = local_8 - 1;
    bVar1 = FUN_00518d60(param_1[local_8]);
    local_c = local_c * 0x34 + (uint)bVar1;
  }
  return local_c;
}



/* ===== 518d60  FUN_00518d60  size=30 ===== */

int FUN_00518d60(char param_1)

{
  int iVar1;
  
  if (param_1 < '[') {
    iVar1 = param_1 + -0x27;
  }
  else {
    iVar1 = param_1 + -0x61;
  }
  return iVar1;
}



/* ===== 518d80  FUN_00518d80  size=395 ===== */

void FUN_00518d80(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 local_244 [516];
  uint local_40;
  short local_3c [2];
  int local_38;
  undefined4 uStack_34;
  int local_30 [10];
  short local_8 [2];
  
  local_40 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,&DAT_00718e48,local_8,local_3c,(int)&uStack_34 + 3);
  local_30[0] = param_1 + 6;
  for (local_38 = 1; local_38 < uStack_34._3_1_; local_38 = local_38 + 1) {
    iVar2 = FUN_00402e80((&uStack_34)[local_38],0);
    local_30[local_38] = iVar2 + 1;
  }
  if ((0x426 < local_8[0]) && (local_8[0] < 0x431)) {
    local_3c[0] = 0x3a0;
  }
  if ((local_3c[0] == 0x86) && (cVar1 = FUN_004bafe0((int)local_8[0]), cVar1 != '\0')) {
    if ((local_8[0] < DAT_007a8db0) && (*(int *)(DAT_007a8db4 + local_8[0] * 4) != 0)) {
      FUN_00436e60(*(undefined4 *)(DAT_007a8db4 + local_8[0] * 4),DAT_00762ac0,DAT_00762a98,
                   0xffffffff,0xffffffff);
    }
  }
  else {
    FUN_00517000(local_244,(int)local_3c[0],(int)uStack_34._3_1_,local_30);
    FUN_00436e60(local_244,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    if ((local_8[0] < DAT_007a8db0) && (*(int *)(DAT_007a8db4 + local_8[0] * 4) != 0)) {
      FUN_00436e60(*(undefined4 *)(DAT_007a8db4 + local_8[0] * 4),DAT_00762ac0,DAT_00762a98,
                   0xffffffff,0xffffffff);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 518f10  FUN_00518f10  size=1389 ===== */

void FUN_00518f10(void *param_1)

{
  char cVar1;
  short sVar2;
  char *_Str2;
  size_t _MaxCount;
  int iVar3;
  int local_360;
  int local_34c;
  short local_33c [3];
  byte local_335;
  undefined1 local_334 [256];
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined2 local_224;
  undefined1 local_222;
  char local_21f;
  undefined1 local_21e;
  undefined1 local_21d;
  undefined1 local_21c [256];
  undefined2 local_11c [2];
  undefined4 local_118;
  char local_114 [256];
  uint local_14;
  undefined1 *local_10;
  undefined4 local_c;
  char local_5;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_11c[0] = 0;
  if ((DAT_007aafe8 & 2) == 0) {
    param_1 = (void *)FUN_00514260((int)param_1 + 1,s_dcchcdcsc_00718e58,&local_c,&local_5,
                                   &local_21e,local_33c,&local_21d,&local_118,&local_21f,0x100,
                                   local_21c,&local_335);
  }
  else {
    param_1 = (void *)FUN_00514260((int)param_1 + 1,s_dhcchcdcsc_00718e4c,&local_c,local_11c,
                                   &local_5,&local_21e,local_33c,&local_21d,&local_118,&local_21f,
                                   0x100,local_21c,&local_335);
  }
  FUN_005779c0(local_21c,local_114,0,0xff);
  local_10 = (undefined1 *)0x0;
  if (local_335 != 0) {
    local_10 = local_334;
    memcpy(local_10,param_1,(uint)local_335);
    local_10[local_335] = 0;
    param_1 = (void *)((uint)local_335 + (int)param_1);
  }
  FUN_004a6300();
  if ((DAT_007aafe8 & 0x40000) != 0) {
    cVar1 = FUN_00516920(&param_1);
    FUN_00519480(&param_1,&local_234,(int)cVar1);
  }
  FUN_004ba980(local_114);
  if (DAT_008ccc40 == 0x2c) {
    iVar3 = FUN_005194c0((int)local_33c[0]);
    if (0 < iVar3) {
      FUN_0056a140(iVar3,0x7f);
    }
    DAT_008ccc40 = 0;
  }
  FUN_004a7a10(local_c,local_5,local_21e,local_33c[0],local_21d,local_118,local_21f,local_114,
               local_10,local_11c[0],local_335);
  if ((DAT_007aafe8 & 0x40000) != 0) {
    FUN_004a7ba0(local_c,local_234,local_230,local_22c,local_228,CONCAT12(local_222,local_224));
  }
  FUN_006b93e0(local_c,(int)local_5,local_33c[0],0,local_21d,local_118,local_21f,local_114,local_10,
               local_11c[0]);
  FUN_004a84d0(local_c,local_21c);
  FUN_004b3aa0();
  FUN_0060b0b0();
  if ((DAT_009dfec8 != 0) && (*(char *)(DAT_009dfec8 + 8) != '\0')) {
    for (local_34c = 0; local_34c < *(int *)(DAT_007a867c + 0x58); local_34c = local_34c + 1) {
      sVar2 = FUN_0045c110();
      cVar1 = *(char *)(*(int *)(DAT_007a867c + 0x30 + local_34c * 4) + 0x84);
      _Str2 = (char *)FUN_0045aec0();
      if ((local_33c[0] == sVar2) && (local_21f == cVar1)) {
        _MaxCount = strlen(local_114);
        iVar3 = strncmp(local_114,_Str2,_MaxCount);
        if (iVar3 == 0) {
          *(int *)(*(int *)(DAT_007a867c + 0x30 + local_34c * 4) + 0x78) =
               *(int *)(*(int *)(DAT_007a867c + 0x30 + local_34c * 4) + 0x78) + -1;
          if (*(int *)(*(int *)(DAT_007a867c + 0x30 + local_34c * 4) + 0x78) == 0) {
            if (*(int *)(DAT_007a867c + 0x30 + local_34c * 4) != 0) {
              if (*(int *)(DAT_007a867c + 0x30 + local_34c * 4) != 0) {
                FUN_00459f30(1);
              }
              *(undefined4 *)(DAT_007a867c + 0x30 + local_34c * 4) = 0;
            }
            *(int *)(DAT_007a867c + 0x58) = *(int *)(DAT_007a867c + 0x58) + -1;
            for (local_360 = local_34c; local_360 < *(int *)(DAT_007a867c + 0x58);
                local_360 = local_360 + 1) {
              *(undefined4 *)(DAT_007a867c + 0x30 + local_360 * 4) =
                   *(undefined4 *)(DAT_007a867c + 0x34 + local_360 * 4);
            }
          }
          else {
            FUN_00458600(1);
          }
          break;
        }
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 519480  FUN_00519480  size=58 ===== */

undefined4 FUN_00519480(int *param_1,void *param_2,size_t param_3)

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



/* ===== 5194c0  FUN_005194c0  size=430 ===== */

undefined4 FUN_005194c0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *unaff_FS_OFFSET;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f15bb;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0044c710(local_18);
  do {
    uVar3 = FUN_0044e450(local_30);
    cVar1 = FUN_004503e0(uVar3);
    if (cVar1 == '\0') {
      uVar3 = 0xffffffff;
LAB_0051965d:
      *unaff_FS_OFFSET = local_10;
      return uVar3;
    }
    iVar4 = FUN_00537f80(uVar2);
    FUN_0044b990(iVar4 + 4);
    local_8 = 0;
    local_1c = FUN_00433ce0();
    local_8 = 0xffffffff;
    FUN_0044b8f0();
    for (local_20 = 0; local_20 < local_1c; local_20 = local_20 + 1) {
      iVar4 = local_20;
      iVar5 = FUN_00537f80(local_20);
      FUN_0044b990(iVar5 + 4);
      local_8 = 1;
      piVar6 = (int *)FUN_00433ba0(iVar4);
      iVar4 = *piVar6;
      local_8 = 0xffffffff;
      FUN_0044b8f0();
      if (iVar4 == param_1) {
        iVar4 = FUN_00537f80();
        puVar7 = (undefined4 *)FUN_0044b990(iVar4 + 4);
        uVar3 = *puVar7;
        local_8 = 0xffffffff;
        FUN_0044b8f0();
        goto LAB_0051965d;
      }
    }
    FUN_00537fa0(local_28,0);
  } while( true );
}



/* ===== 519670  FUN_00519670  size=950 ===== */

void FUN_00519670(void *param_1)

{
  char *pcVar1;
  int iVar2;
  short sVar3;
  undefined2 local_734 [2];
  undefined4 local_730;
  char local_72c;
  char local_72b [258];
  byte local_629;
  int local_628;
  undefined1 local_624 [256];
  undefined1 local_524 [1028];
  int local_120;
  char local_11c [260];
  uint local_18;
  int local_14;
  short local_10 [3];
  char local_9;
  undefined4 local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_004be4c0();
  param_1 = (void *)((int)param_1 + 1);
  param_1 = (void *)FUN_00514260(param_1,&DAT_00718e64,&local_8,local_10);
  *(undefined4 *)(DAT_009dfe4c + 0x74) = local_8;
  local_14 = FUN_0059b260(*(undefined4 *)(DAT_009dfe4c + 0x74));
  local_9 = '\0';
  if (local_14 != 0) {
    memset(local_11c,0,0x100);
    FUN_00515b60(local_11c,*(undefined4 *)(local_14 + 0x60),local_14 + 0x158);
    pcVar1 = (char *)FUN_004021a0(0xb2c);
    iVar2 = strcmp(local_11c,pcVar1);
    if ((iVar2 != 0) || (*(short *)(local_14 + 0x18) != 0xca0)) {
      pcVar1 = (char *)FUN_004021a0(0xb2d);
      iVar2 = strcmp(local_11c,pcVar1);
      if ((iVar2 != 0) || (*(short *)(local_14 + 0x18) != 0x1864)) {
        pcVar1 = (char *)FUN_004021a0(0xb71);
        iVar2 = strcmp(local_11c,pcVar1);
        if ((iVar2 != 0) || (*(short *)(local_14 + 0x18) != 0xca0)) {
          pcVar1 = (char *)FUN_004021a0(0x149d);
          iVar2 = strcmp(local_11c,pcVar1);
          if ((iVar2 != 0) || (*(short *)(local_14 + 0x18) != 0x1866)) goto LAB_005197e2;
        }
      }
    }
    local_9 = '\x01';
  }
LAB_005197e2:
  do {
    sVar3 = local_10[0] + -1;
    if (local_10[0] < 1) {
      local_10[0] = sVar3;
      if (0x13a10 < DAT_0077c838) {
        sVar3 = FUN_005159d0(&param_1);
        *(int *)(DAT_009dfe4c + 0xa0) = (int)sVar3;
      }
      FUN_005a98a0(0);
      FUN_006ccf30();
      return;
    }
    if (DAT_0077c838 < 0x28b9) {
      local_10[0] = sVar3;
      param_1 = (void *)FUN_00514260(param_1,&DAT_00718e70,&local_120,local_734,&local_730,0x100,
                                     &local_72c);
    }
    else {
      local_10[0] = sVar3;
      param_1 = (void *)FUN_00514260(param_1,s_dhdsc_00718e68,&local_120,local_734,&local_730,0x100,
                                     &local_72c,&local_629);
      memcpy(local_524,param_1,(uint)local_629);
      local_524[local_629] = 0;
      param_1 = (void *)((uint)local_629 + (int)param_1);
    }
    FUN_005779c0(&local_72c,local_624,0,0xff);
    if (local_9 == '\0') {
      FUN_00582fa0(local_120,local_734[0],local_730,local_624,local_524);
      *(undefined4 *)(DAT_009dfe4c + 0x90) = 9999;
    }
    else {
      FUN_005832a0(local_120,0,local_734[0],local_730,3,1,1,local_624,local_524);
      *(undefined4 *)(DAT_009dfe4c + 0x90) = 1;
    }
    local_628 = atoi(local_72b);
    if (0x78a < local_628) goto LAB_005199b1;
  } while ((local_628 != 0x78a) && ((local_628 < 0x13a || (0x13b < local_628))));
  goto LAB_005199bf;
LAB_005199b1:
  if (local_628 == 0x799) {
LAB_005199bf:
    if (local_72c == '$') {
      *(undefined4 *)(*(int *)(*(int *)(DAT_009dfe4c + 0x58) + local_120 * 4) + 0x70) = 1;
    }
  }
  goto LAB_005197e2;
}



/* ===== 519a30  FUN_00519a30  size=191 ===== */

void FUN_00519a30(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  ushort local_c [2];
  short local_8 [2];
  
  FUN_004be4c0();
  param_1 = FUN_00514260(param_1 + 1,&DAT_00718e78,&local_10,local_8);
  *(undefined4 *)(DAT_009dfe4c + 0x74) = local_10;
  while (local_8[0] != 0) {
    local_8[0] = local_8[0] + -1;
    param_1 = FUN_00514260(param_1,&DAT_00718e7c,&local_14,&local_18);
    FUN_005830e0(local_14,local_18,0);
  }
  local_8[0] = local_8[0] + -1;
  FUN_00514260(param_1,&DAT_00718e80,local_c);
  *(uint *)(DAT_009dfe4c + 0xa0) = (uint)local_c[0];
  FUN_005a98a0(1);
  return;
}



/* ===== 519af0  FUN_00519af0  size=3575 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00519af0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  size_t sVar6;
  void *pvVar7;
  int *unaff_FS_OFFSET;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_3a34;
  int *local_3a2c;
  undefined4 local_3a18;
  undefined1 local_3a14 [8];
  void *local_3a0c;
  int *local_3a08;
  undefined4 local_3a04;
  int local_3a00;
  undefined4 local_39fc;
  char local_39f8 [516];
  char *local_37f4;
  undefined1 local_37f0 [68];
  int local_37ac;
  char *local_37a8;
  size_t local_37a4;
  char local_37a0 [6660];
  int local_1d9c;
  size_t local_1d98;
  int local_1d94;
  char local_1d90 [516];
  char local_1b8c [32];
  void *local_1b6c;
  undefined1 local_1b68 [4];
  void *local_1b64;
  char local_1b60 [32];
  undefined1 local_1b40 [4];
  undefined4 local_1b3c;
  int *local_1b38;
  int local_1b34;
  int local_1b30;
  char local_1b29;
  char local_1b28 [6656];
  char local_128 [6];
  undefined1 local_122;
  undefined1 local_121;
  uint local_24;
  int local_20;
  int local_1c;
  short local_18 [2];
  undefined4 uStack_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f15fc;
  local_10 = *unaff_FS_OFFSET;
  uStack_14 = 0x519b0b;
  local_24 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  param_1 = FUN_00514260(param_1 + 1,&DAT_00718e84,&local_20,0x100,local_128,0x100,
                         DAT_007a8d94 + 0x20,local_18,local_24);
  cVar1 = FUN_0068f7d0(local_128);
  if (cVar1 != '\0') goto LAB_0051a8d3;
  iVar2 = strcmp(local_128,s_uish999_00718e8c);
  if (iVar2 == 0) {
    if (DAT_007aadb9 == '\x04') {
      strcpy(local_128,s_j_uish999_00718e94);
    }
    else if (DAT_007aadb9 == '\x05') {
      strcpy(local_128,s_h_uish999_00718ea0);
    }
  }
  DAT_0077c8e8 = 0;
  *(undefined1 *)((int)DAT_007a8d94 + 0x28a) = 0;
  local_3a04 = 1;
  cVar1 = FUN_0040a200(&local_3a04);
  if (cVar1 != '\0') {
    iVar2 = strncmp(local_128,s_colos_00718eac,5);
    if (iVar2 == 0) {
      strcat(local_128,&DAT_00718eb4);
    }
    iVar2 = strncmp(local_128,s_coltest_00718eb8,7);
    if (iVar2 == 0) {
      strcat(local_128,&DAT_00718ec0);
    }
  }
  memset(local_1b28,0,0x1a00);
  local_1c = 0;
  iVar2 = strncmp(local_128,s_moncom_00718ec4,6);
  if ((iVar2 == 0) || (iVar2 = strncmp(local_128,s_anicom_00718ecc,6), iVar2 == 0)) {
    if (DAT_008ccc94 != 0) {
      uVar3 = FUN_0057e7c0();
      *(undefined4 *)(DAT_008ccc94 + 0x1c) = uVar3;
      *(undefined1 *)(DAT_008ccc94 + 0x677) = 0;
      for (local_1b34 = 0; local_1b34 < local_18[0]; local_1b34 = local_1b34 + 1) {
        param_1 = FUN_00514260(param_1,&DAT_00718ed4,0x1a00,local_1b28);
        strcpy((char *)(DAT_008ccc80 + 0x20 + local_1b34 * 200),local_1b28);
        strcpy((char *)(DAT_008ccc94 + 0x37 + local_1b34 * 200),
               (char *)(DAT_008ccc80 + 0x20 + local_1b34 * 200));
      }
    }
    cVar1 = FUN_005a9600(DAT_008ccc94);
    if ((cVar1 == '\0') || (*(int *)(DAT_008ccc94 + 0x10) != local_20)) {
      iVar2 = strncmp(local_128,s_moncom_00718ed8,6);
      if (iVar2 == 0) {
        *(undefined4 *)(DAT_008ccc80 + 0x10) = 1;
      }
      else {
        *(undefined4 *)(DAT_008ccc80 + 0x10) = 0;
      }
      *(int *)(DAT_008ccc80 + 0xc) = local_20;
      local_1b29 = FUN_0053fc30(*(undefined4 *)(DAT_008ccc80 + 0xc),
                                *(undefined4 *)(DAT_008ccc80 + 0x10));
      local_1b30 = FUN_0059b260(*(undefined4 *)(DAT_008ccc80 + 0xc));
      if ((local_1b30 == 0) || (*(char *)(local_1b30 + 0x12d) == '\0')) {
        cVar1 = FUN_005a9600(DAT_008ccc80);
        if (cVar1 != '\0') {
          FUN_005a9c50(DAT_008ccc80);
        }
        if (DAT_008ccc84 == 1) {
          cVar1 = FUN_005a9600(DAT_008ccc94);
          if (cVar1 == '\0') {
            FUN_005a9c50(DAT_008ccc94);
          }
          if ((DAT_008ccc80 != 0) && (local_1b29 == '\0')) {
            FUN_00566ee0(&DAT_00718ee0,0xd9,DAT_008ccc98);
          }
          DAT_008ccc84 = 0;
        }
        else {
          FUN_005a9c50(DAT_008ccc80);
        }
      }
    }
    else {
      DAT_007a8d94[0x13] = local_20;
    }
    goto LAB_0051a8d3;
  }
  DAT_007a8d94[0x13] = local_20;
  iVar2 = strncmp(local_128,s_CampaignY_00718ee4,9);
  if (iVar2 == 0) {
    uVar9 = 0xffffffff;
    uVar8 = 0xffffffff;
    uVar3 = DAT_00762ac0;
    uVar10 = DAT_00762a98;
    uVar4 = FUN_004021a0(0x2a2);
    FUN_00436e60(uVar4,uVar3,uVar10,uVar8,uVar9);
    local_1b3c = FUN_0059b260(DAT_008bf374);
    local_3a0c = operator_new(0x1c0);
    local_8 = 0;
    if (local_3a0c == (void *)0x0) {
      local_3a2c = (int *)0x0;
    }
    else {
      uVar10 = 0;
      uVar3 = 0;
      puVar5 = (undefined4 *)FUN_00546cd0(local_3a14,5,0);
      local_3a2c = (int *)FUN_004bbbf0(0,0x366,0,0,*puVar5,puVar5[1],uVar3,uVar10);
    }
    local_3a08 = local_3a2c;
    local_8 = 0xffffffff;
    local_1b38 = local_3a2c;
    (**(code **)(*local_3a2c + 4))();
  }
  if (local_128[0] == '\0') {
    cVar1 = FUN_005a9600(DAT_007a8d90);
    if (cVar1 != '\0') {
      FUN_005a9c50(DAT_007a8d90);
    }
    goto LAB_0051a8d3;
  }
  local_3a18 = 1;
  cVar1 = FUN_0040a200(&local_3a18);
  if ((cVar1 != '\0') && (iVar2 = strcmp(local_128,s_agdeny_00718ef0), iVar2 == 0)) {
    local_122 = 0x62;
    local_121 = 0;
  }
  uStack_14 = uStack_14 & 0xffffff;
  FUN_00494ff0();
  iVar2 = strcmp(local_128,s_pledgeM_00718ef8);
  if (((iVar2 == 0) || (iVar2 = strcmp(local_128,s_pledge_00718f00), iVar2 == 0)) ||
     (iVar2 = strcmp(local_128,s_buddy_00718f08), iVar2 == 0)) {
    *(undefined1 *)((int)DAT_007a8d94 + 0x181) = 1;
    iVar2 = strcmp(local_128,s_buddy_00718f10);
    if (iVar2 == 0) {
      *(undefined1 *)(DAT_008cccac + 0x71) = 0;
    }
    if (*(char *)(DAT_008cccac + 0x71) != '\0') {
      uStack_14 = CONCAT13(1,(undefined3)uStack_14);
      FUN_004be4c0();
    }
  }
  if ((*(char *)((int)DAT_007a8d94 + 0x181) != '\0') &&
     (iVar2 = strcmp(local_128,s_buddy_00718f18), iVar2 == 0)) {
    *(undefined1 *)((int)DAT_007a8d94 + 0x28a) = 1;
    FUN_0065b710();
    FUN_0046e650();
  }
  for (local_1c = 0; local_1c < local_18[0]; local_1c = local_1c + 1) {
    param_1 = FUN_00514260(param_1,&DAT_00718f20,0x1a00,local_1b28);
    iVar2 = strncmp(local_128,s_nosell_00718f24,6);
    if (iVar2 == 0) {
      cVar1 = FUN_00577670();
      sprintf(local_1b60,s__s_s__c_html_00718f2c,local_128,local_1b28 + 1,(int)cVar1);
      local_1b64 = (void *)FUN_004684a0(local_1b60,local_1b40,1);
      if (local_1b64 != (void *)0x0) {
        sVar6 = strlen(local_1b28);
        strncat(local_128,local_1b28 + 1,sVar6 - 1);
      }
      if (local_1b64 != (void *)0x0) {
        operator_delete(local_1b64);
        local_1b64 = (void *)0x0;
      }
    }
    else {
      iVar2 = strncmp(local_128,s_request_00718f3c,7);
      if (iVar2 == 0) {
        cVar1 = FUN_00577670();
        sprintf(local_1b8c,s__s_s__c_html_00718f44,local_128,local_1b28 + 1,(int)cVar1);
        local_1b6c = (void *)FUN_004684a0(local_1b8c,local_1b68,1);
        if (local_1b6c != (void *)0x0) {
          sVar6 = strlen(local_1b28);
          strncat(local_128,local_1b28 + 1,sVar6 - 1);
        }
        if (local_1b6c != (void *)0x0) {
          operator_delete(local_1b6c);
          local_1b6c = (void *)0x0;
        }
      }
    }
    if ((*(char *)((int)DAT_007a8d94 + 0x181) != '\0') &&
       ((local_1c != 0 || (iVar2 = strcmp(local_128,s_buddy_00718f54), iVar2 == 0)))) {
      local_1d98 = strlen(local_1b28);
      local_1d94 = 0;
      for (local_1d9c = 0; local_1d9c < (int)local_1d98; local_1d9c = local_1d9c + 1) {
        if (local_1b28[local_1d9c] == ' ') {
          local_1d94 = local_1d94 + 1;
        }
      }
      sprintf(local_1d90,&DAT_00718f5c,local_1d94);
      FUN_004950a0(local_1d90);
    }
    if ((uStack_14._3_1_ != '\0') && (local_1c == 1)) {
      strcpy(local_37a0,local_1b28);
      local_37a8 = local_37a0;
      local_37a4 = strlen(local_37a0);
      for (local_37ac = 0; local_37ac < (int)local_37a4; local_37ac = local_37ac + 1) {
        if (local_37a0[local_37ac] == ' ') {
          local_37a0[local_37ac] = '\0';
          iVar2 = strcmp(*(char **)(DAT_009dfec8 + 0x60),local_37a8);
          if (iVar2 != 0) {
            FUN_00542640(local_37a8);
          }
          local_37a8 = local_37a0 + local_37ac + 1;
        }
      }
    }
    if ((*(char *)((int)DAT_007a8d94 + 0x181) == '\0') ||
       ((local_1c == 0 && (iVar2 = strcmp(local_128,s_buddy_00718f60), iVar2 != 0)))) {
      FUN_004950a0(local_1b28);
    }
    else if (*(char *)((int)DAT_007a8d94 + 0x28a) == '\0') {
      FUN_004950a0(local_1b28);
    }
    else if (*(char *)((int)DAT_007a8d94 + 0x28a) == '\x01') {
      strcpy(local_39f8,local_1b28);
      strcpy(local_1b28,&DAT_00718617);
      local_37f4 = local_39f8;
      while (iVar2 = strcmp(local_37f4,&DAT_0071865f), iVar2 != 0) {
        local_37f4 = (char *)FUN_00576600(local_37f4,local_37f0,0x40);
        if (local_1c == 0) {
          pvVar7 = operator_new(0x14);
          local_8 = 1;
          if (pvVar7 == (void *)0x0) {
            local_3a34 = 0;
          }
          else {
            local_3a34 = FUN_0065b2e0(local_37f0,0);
          }
          local_8 = 0xffffffff;
          local_39fc = local_3a34;
          FUN_0065b7d0(local_3a34);
        }
        else {
          FUN_0065b950(local_37f0);
        }
      }
      if (local_1c != 0) {
        FUN_0065b9d0();
      }
      while (iVar2 = strcmp(local_37f4,&DAT_00718677), iVar2 != 0) {
        local_37f4 = (char *)FUN_00576600(local_37f4,local_37f0,0x40);
        if (local_1c == 0) {
          FUN_0046e590(local_37f0);
        }
        else {
          FUN_0046e670(local_37f0);
        }
      }
      if (local_1c != 0) {
        FUN_0046e6d0();
      }
    }
  }
  iVar2 = strcmp(local_128,s_buddy_00718f68);
  if (iVar2 != 0) {
    (**(code **)(*DAT_007a8d94 + 0x58))(local_128,1,1);
  }
  if (uStack_14._3_1_ != '\0') {
    uStack_14 = uStack_14 & 0xffffff;
    if (*(int *)(DAT_008cccac + 0x2c) == 0) {
      uVar9 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar3 = DAT_00762ac0;
      uVar10 = DAT_00762a98;
      uVar4 = FUN_004021a0(0x3e4);
      FUN_00436e60(uVar4,uVar3,uVar10,uVar8,uVar9);
    }
    else {
      FUN_005a9c50(DAT_008ccca8);
      FUN_0056e580();
    }
    goto LAB_0051a8d3;
  }
  iVar2 = strcmp(local_128,s_buddy_00718f70);
  if (iVar2 == 0) {
    if (DAT_009dfe38 != '\0') {
      FUN_00402830();
      iVar2 = FUN_004027d0();
      if (iVar2 < 2) goto LAB_0051a8d3;
    }
    cVar1 = FUN_005a9600(DAT_007a8d90);
    if (cVar1 != '\0') {
      local_3a00 = FUN_00678b50(s_Friend_Window_00718f78);
      *(undefined4 *)(local_3a00 + 0x8c) = *(undefined4 *)(*(int *)(DAT_007a8d90 + 0xc) + 0x14);
      *(undefined4 *)(local_3a00 + 0x90) = *(undefined4 *)(*(int *)(DAT_007a8d90 + 0xc) + 0x18);
      FUN_005a9c50(DAT_007a8d90);
    }
    FUN_0065b900(1);
    goto LAB_0051a8d3;
  }
  cVar1 = FUN_005a9600(DAT_007a8d90);
  if (cVar1 != '\0') goto LAB_0051a8d3;
  if (DAT_009dfe38 == '\0') {
LAB_0051a89f:
    FUN_005a9c50(DAT_007a8d90);
  }
  else {
    FUN_00402830();
    iVar2 = FUN_004027d0();
    if (1 < iVar2) goto LAB_0051a89f;
  }
  cVar1 = FUN_005a9600(DAT_009e2428);
  if (cVar1 != '\0') {
    FUN_005a9680(DAT_009e2428);
  }
LAB_0051a8d3:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 51a8f0  FUN_0051a8f0  size=170 ===== */

void FUN_0051a8f0(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00718f88,&local_8);
  iVar1 = FUN_004a9f50(local_8);
  if (iVar1 != 0) {
    FUN_004a9f50(local_8);
  }
  FUN_004be580(local_8);
  FUN_0060b0e0();
  FUN_006b9f10(local_8);
  FUN_0045dbe0(local_8);
  if ((DAT_008ccc40 == 0x2c) && (iVar1 = FUN_004a9f50(local_8), iVar1 != 0)) {
    DAT_008ccc40 = 0;
  }
  return;
}



/* ===== 51a9a0  FUN_0051a9a0  size=242 ===== */

void FUN_0051a9a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_20c [256];
  undefined1 local_10c [256];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,&DAT_00718f98,&local_8,0x100,local_20c);
  FUN_005779c0(local_20c,local_10c,0,0xff);
  FUN_004ba980(local_10c);
  FUN_004a7c80(local_8,local_10c);
  FUN_004a84d0(local_8,local_20c);
  uVar1 = FUN_004021a0(0x75);
  iVar2 = FUN_00576e50(local_10c,uVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_00576e50(local_10c,&DAT_00718f9c);
    if (iVar2 != 0) {
      FUN_0060b110(local_8,local_10c);
    }
  }
  FUN_0060b0b0();
  FUN_006ccf30();
  return;
}



/* ===== 51aaa0  FUN_0051aaa0  size=1671 ===== */

void FUN_0051aaa0(int param_1)

{
  int iVar1;
  void *_Src;
  int iVar2;
  uint local_37c;
  int local_360;
  int local_34c;
  int local_348;
  int local_334;
  byte local_325;
  undefined1 local_324 [260];
  int local_220;
  undefined1 local_21c [260];
  uint local_118;
  undefined1 local_114 [256];
  uint local_14;
  uint local_10;
  undefined1 *local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _Src = (void *)FUN_00514260(param_1 + 1,&DAT_00718fa0,&local_8,0x100,local_21c,&local_10,
                              &local_325);
  FUN_005779c0(local_21c,local_114,0,0xff);
  local_c = (undefined1 *)0x0;
  if (local_325 != 0) {
    local_c = local_324;
    memcpy(local_c,_Src,(uint)local_325);
    local_c[local_325] = 0;
  }
  FUN_004ba980(local_114);
  FUN_004a7fa0(local_8,local_114,local_c,local_325);
  FUN_006b9800(local_8,local_114,local_c,local_10);
  FUN_004a84d0(local_8,local_21c);
  iVar2 = FUN_00576e50(local_114,&DAT_00718fa8);
  if (iVar2 != 0) {
    FUN_0060b110(local_8,local_114);
  }
  local_220 = FUN_004a9f50(local_8);
  if (local_220 == 0) {
    local_37c = local_10;
  }
  else {
    local_37c = *(uint *)(local_220 + 0x70);
  }
  local_118 = local_37c;
  if ((DAT_009dfec8 != 0) && (*(char *)(DAT_009dfec8 + 8) != '\0')) {
    iVar2 = FUN_004a9f50(local_8);
    if (local_10 < *(uint *)(iVar2 + 0x70)) {
      for (local_334 = 0; local_334 < *(int *)(DAT_007a867c + 0x54); local_334 = local_334 + 1) {
        iVar2 = FUN_004a9f50(*(undefined4 *)(*(int *)(DAT_007a867c + 0x10 + local_334 * 4) + 0x80));
        if ((local_8 == *(int *)(*(int *)(DAT_007a867c + 0x10 + local_334 * 4) + 0x80)) &&
           (iVar2 != 0)) {
          iVar1 = *(int *)(*(int *)(DAT_007a867c + 0x10 + local_334 * 4) + 0x78);
          if ((local_10 == 0) || ((int)((local_10 - *(int *)(iVar2 + 0x70)) + iVar1) < 1)) {
            *(undefined4 *)(*(int *)(DAT_007a867c + 0x10 + local_334 * 4) + 0x78) = 0;
            if (*(int *)(DAT_007a867c + 0x10 + local_334 * 4) != 0) {
              if (*(int *)(DAT_007a867c + 0x10 + local_334 * 4) != 0) {
                FUN_00459f30(1);
              }
              *(undefined4 *)(DAT_007a867c + 0x10 + local_334 * 4) = 0;
            }
            *(int *)(DAT_007a867c + 0x54) = *(int *)(DAT_007a867c + 0x54) + -1;
            for (local_348 = local_334; local_348 < *(int *)(DAT_007a867c + 0x54);
                local_348 = local_348 + 1) {
              *(undefined4 *)(DAT_007a867c + 0x10 + local_348 * 4) =
                   *(undefined4 *)(DAT_007a867c + 0x14 + local_348 * 4);
            }
            local_334 = local_334 + -1;
          }
          else {
            *(uint *)(*(int *)(DAT_007a867c + 0x10 + local_334 * 4) + 0x78) =
                 (local_10 - *(int *)(iVar2 + 0x70)) + iVar1;
            FUN_00458600(0);
          }
        }
      }
    }
    else {
      for (local_34c = 0; local_34c < *(int *)(DAT_007a867c + 0x58); local_34c = local_34c + 1) {
        iVar2 = FUN_004a9f50(*(undefined4 *)(*(int *)(DAT_007a867c + 0x30 + local_34c * 4) + 0x80));
        if ((local_8 == *(int *)(*(int *)(DAT_007a867c + 0x30 + local_34c * 4) + 0x80)) &&
           (iVar2 != 0)) {
          iVar2 = (*(int *)(*(int *)(DAT_007a867c + 0x30 + local_34c * 4) + 0x78) - local_10) +
                  *(int *)(iVar2 + 0x70);
          if (iVar2 < 1) {
            *(undefined4 *)(*(int *)(DAT_007a867c + 0x30 + local_34c * 4) + 0x78) = 0;
            if (*(int *)(DAT_007a867c + 0x30 + local_34c * 4) != 0) {
              if (*(int *)(DAT_007a867c + 0x30 + local_34c * 4) != 0) {
                FUN_00459f30(1);
              }
              *(undefined4 *)(DAT_007a867c + 0x30 + local_34c * 4) = 0;
            }
            *(int *)(DAT_007a867c + 0x58) = *(int *)(DAT_007a867c + 0x58) + -1;
            for (local_360 = local_34c; local_360 < *(int *)(DAT_007a867c + 0x58);
                local_360 = local_360 + 1) {
              *(undefined4 *)(DAT_007a867c + 0x30 + local_360 * 4) =
                   *(undefined4 *)(DAT_007a867c + 0x34 + local_360 * 4);
            }
            local_34c = local_34c + -1;
          }
          else {
            *(int *)(*(int *)(DAT_007a867c + 0x30 + local_34c * 4) + 0x78) = iVar2;
            FUN_00458600(1);
          }
        }
      }
    }
  }
  FUN_004a8130(local_8,local_10);
  if ((DAT_008ccc40 == 0x2c) && (local_118 < local_10)) {
    iVar2 = FUN_004a9f50(local_8);
    iVar2 = FUN_005194c0((int)*(short *)(iVar2 + 0x6a));
    if (0 < iVar2) {
      FUN_0056a140(iVar2,0x7f);
    }
    DAT_008ccc40 = 0;
  }
  FUN_00669070(local_8);
  FUN_006ccf30();
  return;
}



/* ===== 51b130  FUN_0051b130  size=58 ===== */

void FUN_0051b130(int param_1)

{
  undefined1 local_9;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00718fac,&local_8,&local_9);
  FUN_004a80c0(local_8,local_9);
  return;
}



/* ===== 51b170  FUN_0051b170  size=57 ===== */

void FUN_0051b170(int param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00718fb0,&local_8,&local_c);
  FUN_004a8130(local_8,local_c);
  return;
}



/* ===== 51b1b0  FUN_0051b1b0  size=58 ===== */

void FUN_0051b1b0(int param_1)

{
  undefined1 local_9;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00718fb4,&local_8,&local_9);
  FUN_004a81c0(local_8,local_9);
  return;
}



/* ===== 51b1f0  FUN_0051b1f0  size=379 ===== */

void FUN_0051b1f0(int param_1)

{
  char cVar1;
  undefined1 local_e;
  char local_d;
  int local_c;
  undefined4 local_8;
  
  if (DAT_0077c838 < 0xc485) {
    FUN_00514260(param_1 + 1,&DAT_00718fbc,&local_8,&local_d);
  }
  else {
    FUN_00514260(param_1 + 1,&DAT_00718fb8,&local_8,&local_d,&local_e);
  }
  local_c = FUN_0059b260(local_8);
  if (local_c != 0) {
    if ((*(char *)(local_c + 0x14) == 'G') && (*(int *)(local_c + 0x130) != 0)) {
      if (*(int *)(local_c + 0x130) != 0) {
        FUN_004e9cb0();
      }
      if (*(int *)(local_c + 0x130) != 0) {
        if (*(int *)(local_c + 0x130) != 0) {
          FUN_004e9dd0(1);
        }
        *(undefined4 *)(local_c + 0x130) = 0;
      }
      if (local_c == DAT_009dfec8) {
        FUN_0055ff20(10);
        FUN_004f3770(3);
      }
    }
    if (local_d != 'F') {
      if ((*(char *)(local_c + 8) != '\0') || (*(char *)(local_c + 0x58) != '\0')) {
        FUN_005a9ba0(*(undefined4 *)(local_c + 0xc));
        FUN_00428a90(local_c);
      }
      *(undefined1 *)(local_c + 8) = 0;
    }
    cVar1 = FUN_00598740();
    if (cVar1 == '\0') {
      FUN_005906a0((int)local_d);
    }
    else {
      FUN_00598500((int)local_d);
    }
  }
  return;
}



/* ===== 51b370  FUN_0051b370  size=1800 ===== */

void FUN_0051b370(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *unaff_FS_OFFSET;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 local_6c;
  int local_28;
  short local_20 [3];
  char local_19;
  undefined2 local_18 [2];
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f163b;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  param_1 = FUN_00514260(param_1 + 1,&DAT_00718fd8,&local_14,&local_19,uVar2);
  iVar3 = FUN_0059b260(local_14);
  if (iVar3 != 0) {
    if (((*(short *)(iVar3 + 0x18) == 0x29bb) || (*(short *)(iVar3 + 0x18) == 0x2988)) &&
       (local_19 == '\b')) {
      DAT_008bf1e4 = 0;
    }
    if ((*(short *)(iVar3 + 0x18) == 0x2a8b) && (local_19 == '\b')) {
      DAT_008bf1e8 = 0;
    }
    if ((local_19 == 'G') && (*(int *)(iVar3 + 0x130) == 0)) {
      param_1 = FUN_00514260(param_1,&DAT_00718fdc,local_20,local_18,uVar2);
      local_20[0] = local_20[0] * 2 + -0x8000;
      pvVar4 = operator_new(0x14);
      local_8 = 0;
      if (pvVar4 == (void *)0x0) {
        local_6c = 0;
      }
      else {
        local_6c = FUN_0051ba80();
      }
      local_8 = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x130) = local_6c;
      FUN_0051bac0(local_20[0],local_18[0]);
      FUN_0056a140(0x11b7,0x7f);
      if (iVar3 == DAT_009dfec8) {
        FUN_004f3770(0x10);
        FUN_0055fe70(10);
        *(undefined1 *)(iVar3 + 0x12f) = 0;
        FUN_0051bae0(0x189b);
      }
      else {
        FUN_0051bae0(0x189c);
      }
    }
    iVar5 = FUN_004f60e0((int)*(short *)(iVar3 + 0x18),0xfffffffe);
    if ((-1 < iVar5) && (local_19 == '\b')) {
      FUN_004f6500((int)*(short *)(iVar3 + 0x18),2);
    }
    if ((((iVar3 == DAT_009dfec8) && (*(char *)(iVar3 + 8) != '\0')) &&
        (uVar2 = FUN_00402800(), (uVar2 & 0x400) != 0)) && ((local_19 != 'F' && (local_19 != '\b')))
       ) {
      FUN_0055ff20(10);
      FUN_00566ee0(&DAT_00718ff8,0x10,1);
      *(undefined1 *)(iVar3 + 8) = 0;
      FUN_00436fd0(0x387,DAT_00762ac0,DAT_00762a98);
      *(undefined1 *)(DAT_007a867c + 100) = 0;
      FUN_0057e4c0(8000,FUN_005146d0,0);
    }
    if (local_19 == 'F') {
      FUN_0059cc20(param_1);
      if (iVar3 == DAT_009dfec8) {
        FUN_0055fe70(10);
        FUN_00436fd0(0x386,DAT_00762ac0,DAT_00762a98);
        FUN_0045d840();
        FUN_0045de00(0);
        cVar1 = FUN_005a9600(DAT_007a9124);
        if (cVar1 != '\0') {
          FUN_005a9c50(DAT_007a9124);
        }
        if (DAT_007a8680 != 0) {
          uVar12 = 0xffffffff;
          uVar11 = 0xffffffff;
          uVar9 = DAT_00762ac0;
          uVar10 = DAT_00762a98;
          uVar6 = FUN_004021a0(0x100);
          FUN_00436e60(uVar6,uVar9,uVar10,uVar11,uVar12);
          if (DAT_007a8680 != 0) {
            FUN_004164b0(1);
          }
          DAT_007a8680 = 0;
          FUN_0069acb0();
        }
      }
      *(undefined1 *)(iVar3 + 8) = 1;
      *(undefined1 *)(iVar3 + 0x121) = 0;
      FUN_00429c50(iVar3);
    }
    else {
      if ((*(char *)(iVar3 + 8) != '\0') && (local_19 != 'F')) {
        FUN_005a9ba0(*(undefined4 *)(iVar3 + 0xc));
      }
      if ((iVar3 != DAT_009dfec8) || (local_19 != '\b')) {
        *(undefined1 *)(iVar3 + 8) = 0;
      }
      if (((local_19 == '\b') && (*(undefined1 *)(iVar3 + 0x58) = 1, iVar3 == DAT_009dfec8)) &&
         (uVar2 = FUN_00402800(), (uVar2 & 0x400) != 0)) {
        FUN_0055ff20(10);
        *(undefined1 *)(DAT_009dfec8 + 8) = 0;
      }
      cVar1 = FUN_00598740();
      if (cVar1 == '\0') {
        if (*(int *)(iVar3 + 0x70) != 0) {
          if (*(int *)(iVar3 + 0x70) != 0) {
            FUN_0040f4f0(1);
          }
          *(undefined4 *)(iVar3 + 0x70) = 0;
        }
        FUN_005952d0((int)local_19);
      }
      else {
        if (local_19 == '\b') {
          for (local_28 = 0; local_28 < *(int *)(iVar3 + 0x7c); local_28 = local_28 + 1) {
            piVar7 = (int *)FUN_00537af0(local_28);
            if (*piVar7 == 0) {
              FUN_00537b10(local_28);
            }
            else {
              puVar8 = (undefined4 *)FUN_00537af0(local_28);
              iVar5 = *(int *)*puVar8;
              if (iVar5 == 0x8e) {
                piVar7 = (int *)FUN_00537af0(local_28);
                if (*(int *)(*piVar7 + 0x14) != 0) {
                  piVar7 = (int *)FUN_00537af0(local_28);
                  if (*(undefined4 **)(*piVar7 + 0x14) != (undefined4 *)0x0) {
                    (**(code **)**(undefined4 **)(*piVar7 + 0x14))(1);
                  }
                  piVar7 = (int *)FUN_00537af0(local_28);
                  *(undefined4 *)(*piVar7 + 0x14) = 0;
                }
              }
              else if (iVar5 == 8) {
                piVar7 = (int *)FUN_00537af0(local_28);
                if (*(int *)(*piVar7 + 8) != 0) {
                  piVar7 = (int *)FUN_00537af0(local_28);
                  if (*(int *)(*piVar7 + 8) != 0) {
                    FUN_0040f4f0(1);
                  }
                  piVar7 = (int *)FUN_00537af0(local_28);
                  *(undefined4 *)(*piVar7 + 8) = 0;
                }
              }
              else if (iVar5 == 0x10) {
                piVar7 = (int *)FUN_00537af0(local_28);
                if (*(int *)(*piVar7 + 0x10) == 0) {
                  piVar7 = (int *)FUN_00537af0(local_28);
                  if ((*(int *)(*piVar7 + 8) != 0) &&
                     (piVar7 = (int *)FUN_00537af0(local_28), *(int *)(*piVar7 + 8) != 0)) {
                    FUN_0040f4f0(1);
                  }
                }
                else {
                  piVar7 = (int *)FUN_00537af0(local_28);
                  if (*(undefined4 **)(*piVar7 + 0x10) != (undefined4 *)0x0) {
                    (**(code **)**(undefined4 **)(*piVar7 + 0x10))(1);
                  }
                }
              }
              if (iVar5 != 3) {
                puVar8 = (undefined4 *)FUN_00537af0(local_28);
                operator_delete((void *)*puVar8);
                puVar8 = (undefined4 *)FUN_00537af0(local_28);
                *puVar8 = 0;
                FUN_00537b10(local_28);
                local_28 = -1;
              }
            }
          }
        }
        if (*(char *)(iVar3 + 0x14) != '\b') {
          FUN_005980c0((int)local_19);
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 51ba80  FUN_0051ba80  size=58 ===== */

undefined1 * __fastcall FUN_0051ba80(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0040cf40();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return param_1;
}



/* ===== 51bac0  FUN_0051bac0  size=31 ===== */

void __thiscall FUN_0051bac0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  return;
}



/* ===== 51bae0  FUN_0051bae0  size=178 ===== */

void __thiscall FUN_0051bae0(undefined1 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f166b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = 1;
  pvVar2 = operator_new(0x1c8);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_0051bba0(0,param_2,0,0,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                            0,0);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = local_20;
  (**(code **)(**(int **)(param_1 + 0x10) + 4))(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 51bba0  FUN_0051bba0  size=132 ===== */

undefined4 * __thiscall
FUN_0051bba0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined2 param_9)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1698;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bbbf0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = &PTR_FUN_0071b8ac;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 51bc30  FUN_0051bc30  size=44 ===== */

void * __thiscall FUN_0051bc30(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 51bc60  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f16c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 51bcb0  FUN_0051bcb0  size=132 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0051bcb0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  FUN_00514260(param_1 + 1,&DAT_00718ffc,&DAT_009e2e14);
  uVar1 = FUN_005ff5d0(DAT_009e2e14);
  FUN_005651a0(uVar1);
  iVar2 = FUN_0057e820(DAT_009e2e14);
  uVar3 = *(uint *)(iVar2 + 8) & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  if ((uVar3 == 1) && (*(int *)(iVar2 + 4) == 0)) {
    DAT_009e2e39 = 1;
    _DAT_009e2e3c = FUN_0057e7c0();
  }
  return;
}



/* ===== 51bd40  FUN_0051bd40  size=96 ===== */

void FUN_0051bd40(int param_1)

{
  byte local_16;
  undefined1 local_15;
  ushort local_14 [2];
  undefined2 local_10 [2];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00719000,local_14,local_10,&local_16,&local_15);
  FUN_00414220((local_16 - 0x8000) + (uint)local_14[0] * 2,local_10[0]);
  FUN_004e8b30(local_c,local_8,local_15);
  return;
}



/* ===== 51bda0  FUN_0051bda0  size=2249 ===== */

void FUN_0051bda0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *unaff_FS_OFFSET;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int *local_3d4;
  int *local_3d0;
  int *local_3cc;
  int *local_3c8;
  char local_3c4;
  int *local_3c0;
  int *piStack_3bc;
  int *piStack_3b8;
  int *piStack_3b4;
  int *piStack_3b0;
  int *piStack_3ac;
  int *piStack_3a8;
  int *piStack_3a4;
  undefined1 local_39c [8];
  void *local_394;
  int *local_390;
  undefined1 local_38c [8];
  void *local_384;
  int *local_380;
  void *local_37c;
  int *local_378;
  void *local_374;
  int *local_370;
  void *local_36c;
  int *local_368;
  void *pvStack_364;
  int *piStack_360;
  void *pvStack_35c;
  int *piStack_358;
  void *pvStack_354;
  int *piStack_350;
  void *pvStack_34c;
  int *piStack_348;
  void *pvStack_344;
  int *piStack_340;
  void *pvStack_33c;
  int *piStack_338;
  void *pvStack_334;
  int *piStack_330;
  int *local_32c;
  int *local_328;
  int local_324;
  char local_320 [260];
  FILE *local_21c;
  undefined1 local_218 [16];
  int *local_208;
  char local_201;
  int *local_200;
  undefined4 local_1fc;
  int local_1f8;
  int local_1f4;
  char local_1f0 [260];
  ushort local_ec [2];
  undefined1 local_e8 [132];
  uint local_64;
  char local_5d;
  undefined4 local_5c;
  undefined4 uStack_58;
  ushort local_54 [2];
  undefined4 local_50;
  undefined4 local_4c;
  ushort local_48 [2];
  undefined2 local_44 [2];
  undefined2 local_40 [3];
  undefined1 local_3a;
  char local_39;
  ushort local_38 [3];
  byte local_31;
  int local_30;
  char local_29;
  int *local_28;
  int local_24;
  int local_20;
  char local_1a;
  char local_19;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1798;
  local_10 = *unaff_FS_OFFSET;
  local_64 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = (int *)0x0;
  local_29 = 0;
  local_1a = '\0';
  param_1 = FUN_00514260(param_1 + 1,s_cddhcd_00719008,&local_39,&local_18,&local_14,local_38,
                         &local_31,&local_24,local_64);
  if (0 < local_24) {
    param_1 = FUN_00514260(param_1,s_hchhhhcs_00719010,local_54,&local_3a,local_48,local_40,local_ec
                           ,local_44,&local_5d,0x80,local_e8);
    FUN_00414220((uint)local_48[0] * 2 + -0x8000,local_40[0]);
    FUN_00414220((uint)local_ec[0] * 2 + -0x8000,local_44[0]);
    if (DAT_007a8df8 + -1 < (int)(uint)local_54[0]) {
      sprintf(local_1f0,&DAT_00719020,(int)local_39,(uint)local_31,(uint)local_54[0],
              DAT_007a8df8 + -1);
      FUN_00436e60(local_1f0,DAT_00762ac0,DAT_00762a6c,0xffffffff,0xffffffff);
      FUN_004f0a10(local_1f0,1);
    }
    if (local_54[0] == 0) {
      local_54[0] = 0x42;
    }
    local_1a = *(char *)(DAT_007a8dd8 + (uint)local_54[0]);
    if (local_54[0] == 0x1f24) {
      local_1a = '\x03';
      local_24 = -1;
    }
    switch(local_1a) {
    case '\x01':
      pvStack_364 = operator_new(0x1c0);
      local_8 = 6;
      if (pvStack_364 == (void *)0x0) {
        piStack_3bc = (int *)0x0;
      }
      else {
        piStack_3bc = (int *)FUN_004bbbf0(local_24,local_54[0],local_31,local_3a,local_5c,uStack_58,
                                          local_14,local_38[0]);
      }
      piStack_360 = piStack_3bc;
      local_8 = 0xffffffff;
      local_28 = piStack_3bc;
      break;
    case '\x02':
      pvStack_334 = operator_new(0x1b8);
      local_8 = 0;
      if (pvStack_334 == (void *)0x0) {
        piStack_3a4 = (int *)0x0;
      }
      else {
        piStack_3a4 = (int *)FUN_004bb710(local_24,local_54[0],local_3a,local_5c,uStack_58,local_14,
                                          local_38[0]);
      }
      piStack_330 = piStack_3a4;
      local_8 = 0xffffffff;
      local_28 = piStack_3a4;
      break;
    case '\x03':
      if ((local_5d == '\0') || (local_24 == -1)) {
        local_24 = 0;
      }
      pvStack_33c = operator_new(0x1d0);
      local_8 = 1;
      if (pvStack_33c == (void *)0x0) {
        piStack_3a8 = (int *)0x0;
      }
      else {
        uVar3 = FUN_00577cc0(local_e8);
        piStack_3a8 = (int *)FUN_0041d810(local_24,local_54[0],local_3a,local_50,local_4c,local_5c,
                                          uStack_58,local_31,local_14,local_38[0],local_5d,uVar3);
      }
      piStack_338 = piStack_3a8;
      local_8 = 0xffffffff;
      local_28 = piStack_3a8;
      break;
    case '\x04':
      pvStack_354 = operator_new(0x1d8);
      local_8 = 4;
      if (pvStack_354 == (void *)0x0) {
        piStack_3b4 = (int *)0x0;
      }
      else {
        piStack_3b4 = (int *)FUN_00449420(local_24,local_54[0],local_3a,local_50,local_4c,local_5c,
                                          uStack_58,local_31,local_14,local_38[0],
                                          (int)*(short *)(DAT_007a8dcc + (uint)local_54[0] * 2));
      }
      piStack_350 = piStack_3b4;
      local_8 = 0xffffffff;
      local_28 = piStack_3b4;
      break;
    case '\x05':
      pvStack_35c = operator_new(0x1d8);
      local_8 = 5;
      if (pvStack_35c == (void *)0x0) {
        piStack_3b8 = (int *)0x0;
      }
      else {
        piStack_3b8 = (int *)FUN_00469000(local_24,local_54[0],local_3a,local_50,local_4c,local_5c,
                                          uStack_58,local_31,local_14,local_38[0],
                                          (int)*(short *)(DAT_007a8dcc + (uint)local_54[0] * 2));
      }
      piStack_358 = piStack_3b8;
      local_8 = 0xffffffff;
      local_28 = piStack_3b8;
      break;
    case '\x06':
      pvStack_344 = operator_new(0x1b8);
      local_8 = 2;
      if (pvStack_344 == (void *)0x0) {
        piStack_3ac = (int *)0x0;
      }
      else {
        piStack_3ac = (int *)FUN_004470c0(local_24,local_54[0],local_3a,local_5c,uStack_58,local_14,
                                          local_38[0]);
      }
      piStack_340 = piStack_3ac;
      local_8 = 0xffffffff;
      local_28 = piStack_3ac;
      break;
    case '\a':
      pvStack_34c = operator_new(0x1d8);
      local_8 = 3;
      if (pvStack_34c == (void *)0x0) {
        piStack_3b0 = (int *)0x0;
      }
      else {
        piStack_3b0 = (int *)FUN_00447530(0,local_54[0],local_3a,local_50,local_4c,local_5c,
                                          uStack_58,local_31,local_14,local_38[0],
                                          (int)*(short *)(DAT_007a8dcc + (uint)local_54[0] * 2));
      }
      piStack_348 = piStack_3b0;
      local_8 = 0xffffffff;
      local_28 = piStack_3b0;
      break;
    case '\b':
      break;
    default:
      local_36c = operator_new(0x1c0);
      local_8 = 7;
      if (local_36c == (void *)0x0) {
        local_3c0 = (int *)0x0;
      }
      else {
        local_3c0 = (int *)FUN_004bbbf0(local_24,local_54[0],local_31,local_3a,local_50,local_4c,
                                        local_14,local_38[0]);
      }
      local_368 = local_3c0;
      local_8 = 0xffffffff;
      local_28 = local_3c0;
    }
  }
  local_29 = FUN_00515740(&param_1);
  local_19 = '\0';
  if ((local_29 == '\b') && (local_1f4 = FUN_0059b260(local_14), local_1f4 != 0)) {
    cVar1 = FUN_0059cfb0();
    if ((cVar1 == '\x01') ||
       ((*(char *)(local_1f4 + 0x1c) == '2' ||
        (cVar1 = FUN_00401270((int)*(short *)(local_1f4 + 0x18)), cVar1 != '\0')))) {
      local_1fc = 0x16d6;
      local_1f8 = FUN_0059b260(local_18);
      if (local_1f8 != 0) {
        if (*(char *)(local_1f8 + 0x15) < '\x04') {
          local_3c4 = *(char *)(local_1f8 + 0x15) + '\x04';
        }
        else {
          local_3c4 = *(char *)(local_1f8 + 0x15) + -4;
        }
        local_201 = local_3c4;
        local_374 = operator_new(0x1c0);
        local_8 = 8;
        if (local_374 == (void *)0x0) {
          local_3c8 = (int *)0x0;
        }
        else {
          local_3c8 = (int *)FUN_004bbbf0(0,local_1fc,(int)local_201,0,
                                          *(undefined4 *)(local_1f4 + 0x34),
                                          *(undefined4 *)(local_1f4 + 0x38),0,0);
        }
        local_370 = local_3c8;
        local_8 = 0xffffffff;
        local_200 = local_3c8;
        (**(code **)(*local_3c8 + 4))();
        local_19 = '\x01';
      }
    }
    else {
      local_37c = operator_new(0x1c0);
      local_8 = 9;
      if (local_37c == (void *)0x0) {
        local_3cc = (int *)0x0;
      }
      else {
        local_3cc = (int *)FUN_004bbbf0(0,0x112b,(int)*(char *)(local_1f4 + 0x15),0,
                                        *(undefined4 *)(local_1f4 + 0x34),
                                        *(undefined4 *)(local_1f4 + 0x38),0,0);
      }
      local_378 = local_3cc;
      local_8 = 0xffffffff;
      local_208 = local_3cc;
      (**(code **)(*local_3cc + 4))();
      local_19 = '\x01';
      if ((DAT_009dfec8 == local_1f4) && (DAT_008bf59e != '\0')) {
        FUN_004e1940(0x36);
      }
    }
  }
  if (0 < local_24) {
    local_29 = '\0';
  }
  local_20 = FUN_0059b260(local_14);
  if (((local_20 != 0) && (local_20 == DAT_009dfec8)) && (local_38[0] != 0)) {
    if (DAT_008bf595 != '\0') {
      FUN_00503bb0(0x2d);
    }
    if (DAT_008bf5e4 != '\0') {
      FUN_00503bb0(0x7c);
    }
  }
  local_30 = FUN_0059b260(local_18);
  if (local_30 == 0) {
    if ((local_28 != (int *)0x0) && ((**(code **)(*local_28 + 4))(), local_14 == DAT_008bf374)) {
      DAT_009dfe88 = FUN_0057e7c0();
    }
  }
  else {
    if (((DAT_009dfec8 != 0) && (local_18 == *(int *)(DAT_009dfec8 + 0xc))) &&
       (DAT_008ccc30 = local_14, DAT_0077ca04 != '\0')) {
      puVar4 = local_218;
      FUN_00402830(puVar4);
      FUN_00403a50(puVar4);
      sprintf(local_320,s__s_DamageLog_txt_007190a0,local_218);
      memset(local_218,0,0xd);
      local_21c = fopen(local_320,&DAT_007190b4);
      if (((local_39 == '\x03') || (local_39 == '\x12')) || (local_39 == '\x13')) {
        fprintf(local_21c,&DAT_007190c0,s_Magic_007190b8);
      }
      else {
        fprintf(local_21c,&DAT_007190cc,s_Normal_007190c4);
      }
      fprintf(local_21c,&DAT_007190d0,(uint)local_38[0]);
      fprintf(local_21c,&DAT_007190d4);
      fclose(local_21c);
    }
    if (((local_30 == DAT_009dfec8) && (local_1a == '\x02')) && (DAT_008bf595 != '\0')) {
      FUN_00503bb0(0x2d);
    }
    cVar1 = FUN_00598740();
    if (cVar1 == '\0') {
      FUN_005911c0((int)local_39,local_29,local_14,local_38[0],local_31,local_28);
    }
    else {
      FUN_00598620(local_39,local_29,local_14,local_38[0],local_31,local_28);
    }
    if (local_19 != '\0') {
      local_324 = FUN_0059d3e0();
      if (((local_324 < 1) || (*(char *)(local_30 + 0x14) == '\b')) ||
         (cVar1 = FUN_0059c7e0(), cVar1 != '\0')) {
        cVar1 = FUN_0041def0();
        if (((cVar1 == '\0') || (*(char *)(local_30 + 0x14) == '\b')) ||
           (cVar1 = FUN_0059c7e0(), cVar1 != '\0')) {
          FUN_005980c0(2);
        }
        else {
          local_394 = operator_new(0x1c0);
          local_8 = 0xb;
          if (local_394 == (void *)0x0) {
            local_3d4 = (int *)0x0;
          }
          else {
            uVar5 = 0;
            uVar3 = 0;
            puVar2 = (undefined4 *)FUN_00546c90(local_39c,local_31);
            local_3d4 = (int *)FUN_004bbbf0(0,0x4e0,0,0,*puVar2,puVar2[1],uVar3,uVar5);
          }
          local_390 = local_3d4;
          local_8 = 0xffffffff;
          local_32c = local_3d4;
          (**(code **)(*local_3d4 + 4))();
        }
      }
      else {
        local_384 = operator_new(0x1c0);
        local_8 = 10;
        if (local_384 == (void *)0x0) {
          local_3d0 = (int *)0x0;
        }
        else {
          uVar5 = 0;
          uVar3 = 0;
          puVar2 = (undefined4 *)FUN_00546c90(local_38c,local_31);
          local_3d0 = (int *)FUN_004bbbf0(0,local_324,0,0,*puVar2,puVar2[1],uVar3,uVar5);
        }
        local_380 = local_3d0;
        local_8 = 0xffffffff;
        local_328 = local_3d0;
        (**(code **)(*local_3d0 + 4))();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 51caa0  FUN_0051caa0  size=868 ===== */

void FUN_0051caa0(int param_1)

{
  char cVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined1 *puVar3;
  int local_158;
  int local_144;
  char local_140 [256];
  undefined1 local_40 [16];
  uint local_30;
  undefined1 local_29;
  int local_28;
  short local_24 [2];
  int local_20;
  int local_1c;
  FILE *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f17ce;
  local_10 = *unaff_FS_OFFSET;
  local_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00514260(param_1 + 1,&DAT_007190d8,&local_29,&local_14,local_24,local_30);
  local_20 = 0;
  if (local_24[0] != 0) {
    pvVar2 = operator_new(0xc);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_158 = 0;
    }
    else {
      local_158 = FUN_0059fc40(local_24[0]);
    }
    local_8 = 0xffffffff;
    local_20 = local_158;
    param_1 = param_1 + 8;
    if (((DAT_009dfec8 != 0) && (*(int *)(DAT_009dfec8 + 0xc) == local_14)) &&
       (DAT_0077ca04 != '\0')) {
      puVar3 = local_40;
      FUN_00402830(puVar3);
      FUN_00403a50(puVar3);
      sprintf(local_140,s__s_DamageLog_txt_007190dc,local_40);
      memset(local_40,0,0xd);
      local_18 = fopen(local_140,&DAT_007190f0);
      fprintf(local_18,&DAT_007190fc,s_Magic_007190f4);
    }
    for (local_144 = 0; local_144 < local_24[0]; local_144 = local_144 + 1) {
      FUN_00514260(param_1,&DAT_00719100,*(int *)(local_20 + 4) + local_144 * 4,
                   *(int *)(local_20 + 8) + local_144 * 2);
      if (((DAT_009dfec8 != 0) && (*(int *)(DAT_009dfec8 + 0xc) == local_14)) &&
         (DAT_0077ca04 != '\0')) {
        fprintf(local_18,&DAT_00719104,(int)*(short *)(*(int *)(local_20 + 8) + local_144 * 2));
        fprintf(local_18,&DAT_00719108);
      }
      param_1 = param_1 + 5;
      local_1c = FUN_0059b260(*(undefined4 *)(*(int *)(local_20 + 4) + local_144 * 4));
      if (((local_1c != 0) && (local_1c == DAT_009dfec8)) &&
         (*(short *)(*(int *)(local_20 + 8) + local_144 * 2) != 0)) {
        if (DAT_008bf595 != '\0') {
          FUN_00503bb0(0x2d);
        }
        if (DAT_008bf5e4 != '\0') {
          FUN_00503bb0(0x7c);
        }
      }
    }
    if (((DAT_009dfec8 != 0) && (*(int *)(DAT_009dfec8 + 0xc) == local_14)) &&
       (DAT_0077ca04 != '\0')) {
      fprintf(local_18,&DAT_0071910c);
      fclose(local_18);
    }
  }
  local_28 = FUN_0059b260(local_14);
  if (local_28 == 0) {
    if (local_20 != 0) {
      FUN_0040f4f0(1);
    }
  }
  else {
    cVar1 = FUN_00598740();
    if (cVar1 == '\0') {
      FUN_005914f0(local_29,local_20);
    }
    else {
      FUN_00598690(local_29,local_20);
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 51ce10  FUN_0051ce10  size=2622 ===== */

void FUN_0051ce10(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *unaff_FS_OFFSET;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int *local_2ac;
  int *local_2a8;
  int *local_2a4;
  int *local_2a0;
  int *local_29c;
  int *local_298;
  int *local_294;
  int local_28c;
  undefined1 local_288 [8];
  void *local_280;
  int *local_27c;
  undefined1 local_278 [8];
  void *local_270;
  int *local_26c;
  void *local_268;
  int *local_264;
  void *local_260;
  int *local_25c;
  void *local_258;
  int *local_254;
  void *local_250;
  int *local_24c;
  undefined1 local_248 [8];
  void *local_240;
  int *local_23c;
  undefined1 local_238 [8];
  void *local_230;
  int local_22c;
  int *local_228;
  int *local_224;
  int local_220;
  int *local_21c;
  int local_218;
  undefined4 local_214;
  undefined4 local_210;
  int local_20c;
  undefined4 local_208;
  undefined4 local_204;
  int local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  int local_1f4;
  char local_1f0 [256];
  undefined1 local_f0 [18];
  undefined1 local_de;
  undefined1 local_dd;
  int local_dc;
  undefined1 local_d8 [128];
  uint local_58;
  undefined1 local_52;
  char local_51;
  ushort local_50 [2];
  int *local_4c;
  int local_48;
  short local_44 [2];
  int local_40;
  FILE *local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char local_25;
  ushort local_24 [2];
  int local_20;
  undefined4 local_1c;
  undefined2 local_18 [3];
  undefined1 local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1870;
  local_10 = *unaff_FS_OFFSET;
  local_58 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = 0;
  local_4c = (int *)0x0;
  local_40 = 0;
  local_51 = 0;
  local_34 = FUN_00514260(param_1 + 1,s_cdhhcdhccs_00719110,&local_de,&local_20,local_24,local_18,
                          &local_dd,&local_38,local_44,&local_11,&local_52,0x80,local_d8,local_58);
  FUN_00414220((uint)local_24[0] * 2 + -0x8000,local_18[0]);
  local_48 = 0;
  local_34 = FUN_00514260(local_34,&DAT_0071911c,local_50);
  if (local_50[0] != 0) {
    local_230 = operator_new(0xc);
    local_8 = 0;
    if (local_230 == (void *)0x0) {
      local_28c = 0;
    }
    else {
      local_28c = FUN_0059fc40(local_50[0]);
    }
    local_22c = local_28c;
    local_8 = 0xffffffff;
    local_48 = local_28c;
    if (((DAT_009dfec8 != 0) && (*(int *)(DAT_009dfec8 + 0xc) == local_20)) &&
       (DAT_0077ca04 != '\0')) {
      puVar4 = local_f0;
      FUN_00402830(puVar4);
      FUN_00403a50(puVar4);
      sprintf(local_1f0,s__s_DamageLog_txt_00719120,local_f0);
      memset(local_f0,0,0xd);
      local_3c = fopen(local_1f0,&DAT_00719134);
      fprintf(local_3c,&DAT_00719140,s_Magic_00719138);
    }
    if ((DAT_009dfec8 != 0) && (local_44[0] == 0x2f5)) {
      local_44[0] = 0x2a13;
    }
    for (local_1f4 = 0; local_1f4 < (int)(uint)local_50[0]; local_1f4 = local_1f4 + 1) {
      local_34 = FUN_00514260(local_34,&DAT_00719144,*(int *)(local_48 + 4) + local_1f4 * 4,
                              *(int *)(local_48 + 8) + local_1f4 * 2);
      if (((DAT_009dfec8 != 0) && (*(int *)(DAT_009dfec8 + 0xc) == local_20)) &&
         (DAT_0077ca04 != '\0')) {
        fprintf(local_3c,&DAT_00719148,(int)*(short *)(*(int *)(local_48 + 8) + local_1f4 * 2));
        fprintf(local_3c,&DAT_0071914c);
      }
      local_40 = FUN_0059b260(*(undefined4 *)(*(int *)(local_48 + 4) + local_1f4 * 4));
      if (((local_40 != 0) && (local_40 == DAT_009dfec8)) &&
         (*(short *)(*(int *)(local_48 + 8) + local_1f4 * 2) != 0)) {
        if (DAT_008bf595 != '\0') {
          FUN_00503bb0(0x2d);
        }
        if (DAT_008bf5e4 != '\0') {
          FUN_00503bb0(0x7c);
        }
      }
    }
    if (((DAT_009dfec8 != 0) && (*(int *)(DAT_009dfec8 + 0xc) == local_20)) &&
       (DAT_0077ca04 != '\0')) {
      fprintf(local_3c,&DAT_00719150);
      fclose(local_3c);
    }
    local_1c = **(undefined4 **)(local_48 + 4);
  }
  if ((local_38 != 0) && (-1 < local_44[0])) {
    cVar1 = *(char *)(DAT_007a8dd8 + local_44[0]);
    if (cVar1 == '\x01') {
      local_20c = FUN_0059b260(local_1c);
      FUN_00546c90(&local_208,local_dd);
      if (local_20c != 0) {
        FUN_0040cf50(local_248,local_20c + 0x34);
      }
      local_250 = operator_new(0x1c0);
      local_8 = 2;
      if (local_250 == (void *)0x0) {
        local_298 = (int *)0x0;
      }
      else {
        local_298 = (int *)FUN_004bbdd0(local_38,(int)local_44[0],local_dd,local_11,local_208,
                                        local_204,local_48);
      }
      local_24c = local_298;
      local_8 = 0xffffffff;
      local_4c = local_298;
    }
    else if (cVar1 == '\x05') {
      local_200 = FUN_0059b260(local_1c);
      FUN_00546c90(&local_1fc,local_dd);
      if (local_200 != 0) {
        FUN_0040cf50(local_238,local_200 + 0x34);
      }
      local_240 = operator_new(0x1d8);
      local_8 = 1;
      if (local_240 == (void *)0x0) {
        local_294 = (int *)0x0;
      }
      else {
        local_294 = (int *)FUN_00468e20(local_38,(int)local_44[0],local_11,local_30,local_2c,
                                        local_1fc,local_1f8,local_dd,local_48,
                                        (int)*(short *)(DAT_007a8dcc + local_44[0] * 2));
      }
      local_23c = local_294;
      local_8 = 0xffffffff;
      local_4c = local_294;
    }
    else if (cVar1 == '\t') {
      local_214 = local_30;
      local_210 = local_2c;
      local_258 = operator_new(0x1c0);
      local_8 = 3;
      if (local_258 == (void *)0x0) {
        local_29c = (int *)0x0;
      }
      else {
        local_29c = (int *)FUN_004bbdd0(local_38,(int)local_44[0],local_dd,local_11,local_214,
                                        local_210,local_48);
      }
      local_254 = local_29c;
      local_8 = 0xffffffff;
      local_4c = local_29c;
    }
    else {
      local_260 = operator_new(0x1c0);
      local_8 = 4;
      if (local_260 == (void *)0x0) {
        local_2a0 = (int *)0x0;
      }
      else {
        local_2a0 = (int *)FUN_004bbdd0(local_38,(int)local_44[0],local_dd,local_11,local_30,
                                        local_2c,local_48);
      }
      local_25c = local_2a0;
      local_8 = 0xffffffff;
      local_4c = local_2a0;
    }
  }
  local_51 = FUN_00515740(&local_34);
  local_25 = '\0';
  if ((((local_51 == '\b') && (local_218 = FUN_0059b260(local_1c), local_218 != 0)) &&
      (cVar1 = FUN_0059cfb0(), cVar1 != '\x01')) &&
     ((*(char *)(local_218 + 0x1c) != '2' &&
      (cVar1 = FUN_00401270((int)*(short *)(local_218 + 0x18)), cVar1 == '\0')))) {
    local_268 = operator_new(0x1c0);
    local_8 = 5;
    if (local_268 == (void *)0x0) {
      local_2a4 = (int *)0x0;
    }
    else {
      local_2a4 = (int *)FUN_004bbbf0(0,0x112b,(int)*(char *)(local_218 + 0x15),0,
                                      *(undefined4 *)(local_218 + 0x34),
                                      *(undefined4 *)(local_218 + 0x38),0,0);
    }
    local_264 = local_2a4;
    local_8 = 0xffffffff;
    local_21c = local_2a4;
    (**(code **)(*local_2a4 + 4))();
    local_25 = '\x01';
  }
  local_dc = FUN_0059b260(local_20);
  if (local_dc == 0) {
    if (local_4c != (int *)0x0) {
      (**(code **)(*local_4c + 4))();
    }
  }
  else {
    cVar1 = FUN_00598740();
    if (cVar1 == '\0') {
      FUN_00591610(local_de,local_48,local_dd,local_4c);
    }
    else {
      FUN_005986e0(local_de,local_48,local_dd,local_4c);
    }
    if (local_25 != '\0') {
      local_220 = FUN_0059d3e0();
      if (((local_220 < 1) || (*(char *)(local_dc + 0x14) == '\b')) ||
         (cVar1 = FUN_0059c7e0(), cVar1 != '\0')) {
        cVar1 = FUN_0041def0();
        if (((cVar1 == '\0') || (*(char *)(local_dc + 0x14) == '\b')) ||
           (cVar1 = FUN_0059c7e0(), cVar1 != '\0')) {
          FUN_005980c0(2);
        }
        else {
          local_280 = operator_new(0x1c0);
          local_8 = 7;
          if (local_280 == (void *)0x0) {
            local_2ac = (int *)0x0;
          }
          else {
            uVar5 = 0;
            uVar3 = 0;
            puVar2 = (undefined4 *)FUN_00546c90(local_288,local_dd);
            local_2ac = (int *)FUN_004bbbf0(0,0x4e0,0,0,*puVar2,puVar2[1],uVar3,uVar5);
          }
          local_27c = local_2ac;
          local_8 = 0xffffffff;
          local_228 = local_2ac;
          (**(code **)(*local_2ac + 4))();
        }
      }
      else {
        local_270 = operator_new(0x1c0);
        local_8 = 6;
        if (local_270 == (void *)0x0) {
          local_2a8 = (int *)0x0;
        }
        else {
          uVar5 = 0;
          uVar3 = 0;
          puVar2 = (undefined4 *)FUN_00546c90(local_278,local_dd);
          local_2a8 = (int *)FUN_004bbbf0(0,local_220,0,0,*puVar2,puVar2[1],uVar3,uVar5);
        }
        local_26c = local_2a8;
        local_8 = 0xffffffff;
        local_224 = local_2a8;
        (**(code **)(*local_2a8 + 4))();
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 51d850  FUN_0051d850  size=1263 ===== */

void FUN_0051d850(int param_1)

{
  char cVar1;
  char *_Format;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  char local_354 [512];
  undefined1 local_154 [128];
  char local_d4 [64];
  short local_94 [2];
  int local_90;
  undefined1 local_8c [64];
  undefined1 local_4c [64];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8c[0] = 0;
  local_8 = -1;
  local_90 = 0;
  FUN_00514260(param_1 + 1,&DAT_00719164,local_94);
  if (local_94[0] == 0) {
    FUN_00514260(param_1 + 3,&DAT_00719168,&local_8,local_94);
    local_90 = 9;
  }
  else {
    local_90 = 3;
  }
  if (local_94[0] == 0x66) {
    FUN_00514260(param_1 + local_90,&DAT_0071916c,0x40,local_4c,0x40,local_8c);
  }
  else {
    if ((local_94[0] == 0xb4) || (local_94[0] == 0x121)) {
      if (DAT_00762008 == '\0') {
        FUN_00402ea0((int)local_94[0],local_4c,local_8c,local_8);
      }
      else {
        if ((DAT_009e3f60 != (int *)0x0) && ((char)DAT_009e3f60[0x21] == '\0')) {
          (**(code **)(*DAT_009e3f60 + 0x30))(1);
        }
        DAT_0077c8c0 = (int)local_94[0];
        DAT_0077c83c = local_8;
        DAT_0077c8e8 = 1;
      }
      goto LAB_0051dd42;
    }
    if (((local_94[0] != 0x141) && (local_94[0] != 0x145)) && (local_94[0] != 0x200)) {
      if (local_94[0] == 0x1df) {
        FUN_00494ff0();
        (**(code **)(*DAT_007a8d94 + 0x58))(s_RaiseAttr_00719170,0,1);
        if (local_8 != -1) {
          sprintf(local_d4,&DAT_0071917c,local_8);
          FUN_004950a0(local_d4);
        }
        cVar1 = FUN_005a9600(DAT_007a8d90);
        if (cVar1 == '\0') {
          FUN_005a9c50(DAT_007a8d90);
        }
        goto LAB_0051dd42;
      }
      if (local_94[0] == 0x26e) {
        FUN_00514260(param_1 + local_90,&DAT_00719180,0x80,local_154);
        FUN_004032f0((int)local_94[0],local_154,0xffffffff);
        goto LAB_0051dd42;
      }
      if (local_94[0] == 0xfc) {
        FUN_00514260(param_1 + local_90,&DAT_00719184,0x40,local_4c);
        if (DAT_00766703 == '\0') {
          if (local_8 == -1) {
            FUN_00566ee0(&DAT_00719188,0x3d,(int)local_94[0],0,&DAT_0071867f);
          }
          else {
            FUN_00566ee0(s_chdhcs_00719190,0x3d,0,local_8,(int)local_94[0],0,&DAT_0071868b);
          }
          goto LAB_0051dd42;
        }
      }
      else if (local_94[0] == 0xd9) {
        FUN_00514260(param_1 + local_90,&DAT_00719198,0x40,local_4c,0x40,local_8c);
      }
      else if (local_94[0] == 0x3b7) {
        FUN_00514260(param_1 + local_90,&DAT_0071919c,0x40,local_4c);
        if (DAT_007ab4f4 != '\0') {
          if (local_8 == -1) {
            FUN_00566ee0(&DAT_007191a0,0x3d,(int)local_94[0],0,&DAT_0071868f);
          }
          else {
            FUN_00566ee0(s_chdhcs_007191a8,0x3d,0,local_8,(int)local_94[0],0,&DAT_00718692);
          }
          puVar6 = local_4c;
          _Format = (char *)FUN_004021a0(0x3ed);
          sprintf(local_354,_Format,puVar6);
          FUN_00436e60(local_354,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
          goto LAB_0051dd42;
        }
      }
      else {
        if (local_94[0] == 0x61d) {
          iVar7 = local_8;
          uVar2 = FUN_004021a0(0x61d);
          FUN_004032f0((int)local_94[0],uVar2,iVar7);
          goto LAB_0051dd42;
        }
        if (local_94[0] == 0x772) {
          if ((**(char **)(DAT_009dfec8 + 0x68) == '\0') || (*(char *)(DAT_009dfec8 + 0xcd) == '\v')
             ) {
            uVar8 = 0xffffffff;
            uVar5 = 0xffffffff;
            uVar2 = DAT_00762ac0;
            uVar4 = DAT_00762a98;
            uVar3 = FUN_004021a0(0x428);
            FUN_00436e60(uVar3,uVar2,uVar4,uVar5,uVar8);
            goto LAB_0051dd42;
          }
        }
        else {
          FUN_00514260(param_1 + local_90,&DAT_007191b0,0x40,local_4c);
        }
      }
    }
  }
  FUN_00402ea0((int)local_94[0],local_4c,local_8c,local_8);
LAB_0051dd42:
  FUN_006ccf30();
  return;
}



/* ===== 51dd50  FUN_0051dd50  size=309 ===== */

void FUN_0051dd50(int param_1)

{
  short sVar1;
  int iVar2;
  undefined2 local_10 [3];
  char local_9;
  int local_8;
  
  local_10[0] = 0xffff;
  DAT_00780878 = 0;
  DAT_00780879 = 0;
  param_1 = FUN_00514260(param_1 + 1,&DAT_007191b4,&local_9,local_10);
  local_8 = FUN_00402800();
  if (local_8 == 0) {
    switch(local_9) {
    case '\x02':
    case '\x04':
      FUN_00436fd0(0xd5,DAT_00762abc,DAT_00762a98);
      FUN_005f9c00();
      FUN_0055fe70((int)local_9 >> 1);
      sVar1 = FUN_005159d0(&param_1);
      FUN_004e1a30((int)sVar1,0x18b,0,0xffffffff);
      break;
    case '\n':
      FUN_00436fd0(0x128,DAT_00762abc,DAT_00762a98);
      FUN_005f9c00();
      FUN_0055fe70((int)local_9 >> 1);
      break;
    case '\f':
      FUN_00436fd0(0x12d,DAT_00762a88,DAT_00762a98);
      FUN_005f9c00();
      FUN_0055fe70((int)local_9 >> 1);
      break;
    case '\x16':
      FUN_00436fd0(999,DAT_00762a88,DAT_00762a98);
      FUN_005f9c00();
      FUN_0055fe70((int)local_9 >> 1);
      FUN_004e1a30(0xffffffff,0x3e,0,0xff);
      break;
    case '\x18':
      FUN_00436fd0(1000,DAT_00762a88,DAT_00762a98);
      FUN_0055fe70((int)local_9 >> 1);
      FUN_004e1a30(0xffffffff,0x3d,0,0xff);
    }
  }
  else {
    switch(local_9) {
    case '\0':
      FUN_0055fde0(0);
      break;
    case '\x02':
    case '\x04':
      FUN_00436fd0(0xd5,DAT_00762abc,DAT_00762a98);
      FUN_0055fe70((int)local_9 >> 1);
      break;
    case '\x03':
    case '\x05':
    case '\v':
    case '\r':
      FUN_004e1940(0x182);
      FUN_004e1940(0x18b);
      FUN_004e1940(0x183);
      FUN_004e1940(0x181);
      FUN_004e1940(0x17a);
      FUN_004e1940(0x198);
      FUN_0055ff20((int)local_9 >> 1);
      FUN_0055ff20(3);
      FUN_0055ff20(4);
      break;
    case '\a':
    case '\t':
      DAT_00780878 = 0;
      DAT_00780879 = 0;
      FUN_0055ff20(3);
      FUN_0055ff20(4);
      break;
    case '\n':
      FUN_00436fd0(0x128,DAT_00762abc,DAT_00762a98);
      FUN_0055fe70((int)local_9 >> 1);
      break;
    case '\f':
      FUN_00436fd0(0x12d,DAT_00762a88,DAT_00762a98);
      FUN_0055fe70((int)local_9 >> 1);
      break;
    case '\x0f':
    case '\x11':
      DAT_00780878 = 0;
      DAT_00780879 = 0;
      FUN_0055ff20((int)local_9 >> 1);
      break;
    case '\x16':
      FUN_00436fd0(999,DAT_00762a88,DAT_00762a98);
      FUN_004e1a30(0xffffffff,0x3e,0,0xff);
      FUN_0055fe70((int)local_9 >> 1);
      break;
    case '\x17':
      FUN_004e1940(0x3e);
      FUN_0055ff20((int)local_9 >> 1);
      FUN_0055ff20(3);
      FUN_0055ff20(4);
      break;
    case '\x18':
      FUN_00436fd0(1000,DAT_00762a88,DAT_00762a98);
      FUN_004e1a30(0xffffffff,0x3d,0,0xff);
      FUN_0055fe70((int)local_9 >> 1);
      break;
    case '\x19':
      FUN_004e1940(0x3d);
      FUN_0055ff20((int)local_9 >> 1);
      FUN_0055ff20(3);
      FUN_0055ff20(4);
    }
    iVar2 = FUN_00402800();
    if ((((iVar2 == 0) && (local_9 != '\t')) && (local_9 != '\a')) &&
       (FUN_00436fd0(0x70,DAT_00762abc,DAT_00762a98), DAT_009dfec8 != 0)) {
      if ((*(byte *)(DAT_009dfec8 + 0x25) & 8) != 0) {
        *(byte *)(DAT_009dfec8 + 0x25) = *(byte *)(DAT_009dfec8 + 0x25) ^ 8;
      }
      if ((*(byte *)(DAT_009dfec8 + 0x25) & 1) == 0) {
        FUN_005f9bc0();
      }
      else {
        FUN_005f9bd0();
      }
    }
  }
  return;
}



/* ===== 51e2c0  FUN_0051e2c0  size=68 ===== */

void FUN_0051e2c0(int param_1)

{
  undefined2 local_6;
  
  FUN_00514260(param_1 + 1,&DAT_007191b8,&local_6,(int)&local_6 + 1);
  if ((char)local_6 < '\x06') {
    FUN_0055ffd0((int)local_6._1_1_);
  }
  return;
}



/* ===== 51e310  FUN_0051e310  size=45 ===== */

void __thiscall FUN_0051e310(undefined4 param_1,int param_2)

{
  FUN_00514260(param_2 + 1,&DAT_007191bc,&stack0xfffffffb,param_1);
  FUN_00410ea0((int)(char)((uint)param_1 >> 0x18));
  return;
}



/* ===== 51e340  FUN_0051e340  size=435 ===== */

void FUN_0051e340(int param_1)

{
  char cVar1;
  char local_15;
  int local_14;
  undefined1 local_10 [4];
  short local_c [2];
  int local_8;
  
  FUN_00514260(param_1 + 1,&DAT_007191c0,&local_8,&local_15,local_10,local_c);
  local_14 = FUN_0059b260(local_8);
  if (local_14 != 0) {
    *(undefined1 *)(local_14 + 0x58) = 0;
    if (*(int *)(local_14 + 0x54) != 0) {
      *(undefined4 *)(local_14 + 0x54) = 0;
      FUN_00599770();
      FUN_0057e6b0(FUN_0058f5b0,local_14);
    }
    if (local_8 == DAT_008bf374) {
      DAT_007aadba = 0;
      if (((DAT_009dfec8 == 0) || (DAT_009dfed1 == '\0')) ||
         (cVar1 = FUN_0059c9e0(DAT_009dfed4), cVar1 == '\0')) {
        if (DAT_009dfed0 == '\0') {
          FUN_004f48d0();
        }
        else {
          FUN_004f6900(0xb);
        }
      }
      else {
        FUN_004f6660(0xe);
      }
    }
    if (*(short *)(local_14 + 0x18) == local_c[0]) {
      cVar1 = FUN_00598740();
      if (cVar1 == '\0') {
        FUN_005906a0((int)local_15);
      }
      else {
        FUN_00598500((int)local_15);
      }
    }
    else {
      cVar1 = FUN_00598740();
      if (cVar1 == '\0') {
        FUN_00590dd0((int)local_c[0],(int)local_15);
      }
      else {
        FUN_005985d0((int)local_c[0],(int)local_15);
      }
    }
    *(undefined1 *)(local_14 + 0x25) = 0;
    if (local_14 == DAT_009dfec8) {
      FUN_005f9bc0();
      cVar1 = FUN_005a9600(DAT_009dc5cc);
      if (cVar1 != '\0') {
        FUN_005a9c50(DAT_009dc5cc);
      }
    }
    if (local_14 == DAT_009dfec8) {
      FUN_0055fde0(0);
    }
    *(undefined4 *)(local_14 + 0x20) = 0;
  }
  return;
}



/* ===== 51e500  FUN_0051e500  size=932 ===== */

void FUN_0051e500(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char *_Source;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *local_50;
  int *local_4c;
  char local_25;
  int local_24;
  char local_1d;
  undefined1 local_1c [4];
  short local_18 [2];
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f18b6;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar3 = FUN_00514260(param_1 + 1,s_dhchc_007191c8,&local_14,local_18,&local_25,local_1c,&local_1d,
                       uVar2);
  local_24 = FUN_0059b260(local_14);
  if ((local_24 != 0) &&
     ((cVar1 = FUN_0059c0d0(), cVar1 == '\x03' || (cVar1 = FUN_0059c0d0(), cVar1 == '\x02')))) {
    *(undefined1 *)(local_24 + 0x58) = 0;
  }
  if ((local_1d != '\0') && (local_24 != 0)) {
    _Source = (char *)FUN_00577cc0(uVar3);
    FUN_00599cf0(_Source);
    iVar4 = FUN_00515900(*(undefined4 *)(local_24 + 0xc));
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x2c) != 0)) {
      FUN_0053dd10(_Source);
      cVar1 = FUN_005a9600(DAT_008ccc94);
      if (cVar1 != '\0') {
        strcpy((char *)(DAT_008ccc94 + 0x4e7),_Source);
      }
    }
  }
  if ((local_24 != 0) && (cVar1 = FUN_004010f0((int)local_18[0]), cVar1 != '\0')) {
    pvVar5 = operator_new(0x1c0);
    local_8 = 0;
    if (pvVar5 == (void *)0x0) {
      local_4c = (int *)0x0;
    }
    else {
      local_4c = (int *)FUN_004bbbf0(0,0x17d3,(int)*(char *)(local_24 + 0x15),0,
                                     *(undefined4 *)(local_24 + 0x34),
                                     *(undefined4 *)(local_24 + 0x38),0,0);
    }
    local_8 = 0xffffffff;
    (**(code **)(*local_4c + 4))();
  }
  if ((local_24 != 0) && (local_24 == DAT_009dfec8)) {
    cVar1 = FUN_00401000((int)*(short *)(local_24 + 0x18));
    if (cVar1 == '\0') {
      if (DAT_008bf58f != '\0') {
        FUN_004e1a30(0,0x27,0,0xffffffff);
      }
    }
    else if (DAT_008bf5b3 != '\0') {
      FUN_004e1a30(0,0x4b,0,0xffffffff);
    }
    if (('\0' < *(char *)(local_24 + 0x1c)) && (local_25 == '\0')) {
      uVar9 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar3 = DAT_00762ac0;
      uVar7 = DAT_00762a98;
      uVar6 = FUN_004021a0(0x403);
      FUN_00436e60(uVar6,uVar3,uVar7,uVar8,uVar9);
    }
    cVar1 = FUN_0051e8b0((int)local_18[0]);
    if ((cVar1 != '\0') && (cVar1 = FUN_00414250(), cVar1 != '\0')) {
      if (DAT_008bf5d5 != '\0') {
        FUN_00503bb0(0x6d);
      }
      if (DAT_008bf5d8 != '\0') {
        FUN_00503bb0(0x70);
      }
      if (DAT_008bf5db != '\0') {
        FUN_00503bb0(0x73);
      }
    }
    FUN_004989f0();
  }
  if ((local_24 != 0) && (*(short *)(DAT_007a8dc4 + local_18[0] * 2) != 0)) {
    pvVar5 = operator_new(0x1c0);
    local_8 = 1;
    if (pvVar5 == (void *)0x0) {
      local_50 = (int *)0x0;
    }
    else {
      local_50 = (int *)FUN_004bbbf0(0,*(undefined2 *)(DAT_007a8dc4 + local_18[0] * 2),
                                     (int)*(char *)(local_24 + 0x15),0,
                                     *(undefined4 *)(local_24 + 0x34),
                                     *(undefined4 *)(local_24 + 0x38),0,0);
    }
    local_8 = 0xffffffff;
    (**(code **)(*local_50 + 4))();
  }
  if (local_24 != 0) {
    cVar1 = FUN_00598740();
    if (cVar1 == '\0') {
      FUN_00590dd0((int)local_18[0],(int)local_25);
    }
    else {
      FUN_005985d0((int)local_18[0],(int)local_25);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 51e8b0  FUN_0051e8b0  size=45 ===== */

undefined1 FUN_0051e8b0(int param_1)

{
  undefined1 local_8;
  
  if ((param_1 == 0x1a02) || (param_1 == 0x1a05)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



/* ===== 51e8e0  FUN_0051e8e0  size=844 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0051e8e0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_138;
  int local_134;
  int local_130;
  char local_12c [260];
  uint local_28;
  int local_24;
  byte local_1d;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  char local_9;
  ushort local_8 [2];
  
  local_28 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_0077c838 < 0x2a3a) {
    FUN_00514260(param_1 + 1,&DAT_00719200,local_8);
  }
  else {
    FUN_00514260(param_1 + 1,&DAT_007191fc,local_8,&local_9);
    if (local_9 == '\0') {
      if ((DAT_007ab51e != '\0') && (DAT_0076adcc != 0)) {
        FUN_0056a240(0x14a);
      }
      DAT_007ab51e = '\0';
      FUN_0057e6b0(FUN_004e17c0,0);
    }
    else {
      if ((DAT_007ab51e == '\0') && (DAT_0076adcc != 0)) {
        FUN_0056a1a0(0x14a);
      }
      DAT_007ab51e = '\x01';
      FUN_0057e4c0(0x32,FUN_004e17c0,0);
    }
    iVar2 = FUN_00615490(local_8[0]);
    if (iVar2 == 0) {
      for (local_18 = 0; local_18 < *(int *)(DAT_007a9128 + 0x2c); local_18 = local_18 + 1) {
        local_1c = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_18 * 4);
        *(undefined1 *)(local_1c + 9) = 0;
      }
    }
    else {
      for (local_10 = 0; local_10 < *(int *)(DAT_007a9128 + 0x2c); local_10 = local_10 + 1) {
        local_14 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_10 * 4);
        iVar2 = FUN_00615540(local_8[0],local_14);
        if (iVar2 == 0) {
          *(undefined1 *)(local_14 + 9) = 1;
        }
        else {
          *(undefined1 *)(local_14 + 9) = 0;
        }
      }
    }
    (**(code **)(*DAT_007a8694 + 0x30))(0);
  }
  if ((0x1404 < local_8[0]) && (local_8[0] < 0x1410)) {
    FUN_0053f790();
  }
  DAT_008bf384 = (uint)local_8[0];
  if (((DAT_0076ba30 == 0x3b5) || (DAT_0076ba30 == 0x3a8)) && (DAT_007ab52a == '\0')) {
    local_24 = 0;
    if (DAT_007ab530 != 0) {
      FUN_0051ec30(&local_134);
      local_130 = local_134 - _DAT_007ab52c;
      if (DAT_007ab530 - local_130 < 0x3c) {
        local_138 = 1;
      }
      else {
        local_138 = (DAT_007ab530 - local_130) / 0x3c;
      }
      local_24 = local_138;
    }
    if (DAT_007ab529 == '\0') {
      iVar2 = local_24;
      uVar5 = DAT_007ab534;
      pcVar3 = (char *)FUN_004021a0(0x4ac);
      sprintf(local_12c,pcVar3,iVar2,uVar5);
    }
    else {
      iVar2 = local_24;
      pcVar3 = (char *)FUN_004021a0(0x4df);
      sprintf(local_12c,pcVar3,iVar2);
    }
    FUN_00436e60(local_12c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    DAT_007ab52a = '\x01';
    iVar2 = FUN_00402830();
    local_1d = *(byte *)(iVar2 + 0x170);
    if ((local_1d & 4) != 0) {
      uVar8 = 0xffffffff;
      uVar7 = 0xffffffff;
      uVar5 = DAT_00762ac0;
      uVar6 = DAT_00762a98;
      uVar4 = FUN_004021a0(0x9b7);
      FUN_00436e60(uVar4,uVar5,uVar6,uVar7,uVar8);
    }
  }
  iVar2 = FUN_00402830();
  cVar1 = FUN_004f5a30(*(undefined4 *)(iVar2 + 0x208));
  if (cVar1 == '\0') {
    FUN_004f5930();
    FUN_004f5900();
  }
  FUN_006ccf30();
  return;
}



/* ===== 51ec30  FUN_0051ec30  size=18 ===== */

void FUN_0051ec30(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 51ec50  FUN_0051ec50  size=263 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0051ec50(int param_1)

{
  short local_14 [2];
  int local_10;
  char local_9;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00719204,&local_8,&local_9,local_14);
  local_10 = FUN_0059b260(local_8);
  if (local_10 != 0) {
    if (DAT_009dfec8 == local_10) {
      _DAT_007ab520 = (uint)(DAT_007ab51d != '\0');
      if (DAT_007ab51c != '\0') {
        DAT_007ab51c = '\0';
      }
      FUN_0055ffd0((int)local_9);
      if (local_9 == '\x01') {
        FUN_004e1a30((int)local_14[0],0,0,0xffffffff);
        FUN_004e1940(0x17c);
      }
      else if (local_9 == '\x02') {
        FUN_004e1a30((int)local_14[0],1,0,0xffffffff);
      }
      else {
        FUN_004e1940(0);
        FUN_004e1940(1);
        FUN_004e1940(0x17c);
      }
    }
    *(char *)(local_10 + 0x24) = local_9;
  }
  return;
}



/* ===== 51ed60  FUN_0051ed60  size=383 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0051ed60(int param_1)

{
  int iVar1;
  char local_9;
  undefined4 local_8;
  
  FUN_00514260(param_1 + 1,&DAT_00719208,&local_8,&local_9);
  iVar1 = FUN_0059b260(local_8);
  if (iVar1 != 0) {
    if ((local_9 == '\0') && (*(undefined1 *)(iVar1 + 299) = 0, DAT_009dfec8 == iVar1)) {
      FUN_004e1a30(0,0x49,0,0xffffffff);
    }
    if (local_9 == '\b') {
      *(undefined1 *)(iVar1 + 299) = 1;
      local_9 = '\0';
    }
    if (DAT_009dfec8 == iVar1) {
      if ((local_9 == '\0') && (DAT_007ab51d != '\0')) {
        _DAT_007ab520 = 1;
      }
      else {
        _DAT_007ab520 = (int)local_9;
      }
      if (local_9 == '\0') {
        if (DAT_007ab51c != '\0') {
          DAT_007ab51c = '\0';
        }
      }
      else {
        if (DAT_007ab51c == '\0') {
          DAT_007ab51c = '\x01';
          FUN_0057e6b0(FUN_004e16f0,0);
          FUN_0057e4c0(0x32,FUN_004e16f0,0);
        }
        FUN_004e1a30(0,0,0,0xffffffff);
        FUN_004e1a30(0,1,0,0xffffffff);
        FUN_0055ffd0(2);
        DAT_009e2e2b = ((DAT_0077c838 < 0x115c3) - 1U & 0xc4) + 0x1d;
        FUN_005fd670();
        FUN_0060b3a0();
      }
    }
    if (local_9 != '\0') {
      *(undefined1 *)(iVar1 + 0x24) = 2;
    }
  }
  return;
}



/* ===== 51eee0  FUN_0051eee0  size=130 ===== */

void FUN_0051eee0(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,&DAT_0071920c,&local_110,0x100,local_10c);
  iVar1 = FUN_0059b260(local_110);
  if (iVar1 != 0) {
    pcVar2 = _strdup(local_10c);
    FUN_00599900(pcVar2);
  }
  FUN_006ccf30();
  return;
}



/* ===== 51ef70  FUN_0051ef70  size=542 ===== */

void FUN_0051ef70(int param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_40;
  int local_18;
  char local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f18eb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (DAT_0077c838 < 0x13cd2) {
    FUN_00514260(param_1 + 1,&DAT_00719214,&local_11,uVar1);
  }
  else {
    FUN_00514260(param_1 + 1,&DAT_00719210,&local_11,&DAT_009e2570);
  }
  iVar2 = FUN_00402830();
  if (*(int *)(iVar2 + 0x398) != 0) {
    iVar2 = FUN_00402830();
    operator_delete(*(void **)(iVar2 + 0x398));
    iVar2 = FUN_00402830();
    *(undefined4 *)(iVar2 + 0x398) = 0;
  }
  iVar2 = FUN_00402830();
  if (*(int *)(iVar2 + 0x39c) != 0) {
    iVar2 = FUN_00402830();
    operator_delete(*(void **)(iVar2 + 0x39c));
    iVar2 = FUN_00402830();
    *(undefined4 *)(iVar2 + 0x39c) = 0;
  }
  pvVar3 = operator_new(4);
  iVar2 = FUN_00402830();
  *(void **)(iVar2 + 0x398) = pvVar3;
  pvVar3 = operator_new(4);
  iVar2 = FUN_00402830();
  *(void **)(iVar2 + 0x39c) = pvVar3;
  iVar2 = FUN_00402830();
  **(int **)(iVar2 + 0x398) = (int)local_11;
  iVar2 = FUN_00402830();
  **(undefined4 **)(iVar2 + 0x39c) = 0;
  for (local_18 = 0; local_18 < 8; local_18 = local_18 + 1) {
    iVar2 = FUN_00402830();
    if (*(int *)(iVar2 + 0x3a0 + local_18 * 4) != 0) {
      iVar2 = FUN_00402830();
      if (*(int *)(iVar2 + 0x3a0 + local_18 * 4) != 0) {
        FUN_0047bde0(1);
      }
      iVar2 = FUN_00402830();
      *(undefined4 *)(iVar2 + 0x3a0 + local_18 * 4) = 0;
    }
    pvVar3 = operator_new(0xbc);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_40 = 0;
    }
    else {
      local_40 = FUN_0047b330();
    }
    local_8 = 0xffffffff;
    iVar2 = FUN_00402830();
    *(undefined4 *)(iVar2 + 0x3a0 + local_18 * 4) = local_40;
  }
  iVar2 = FUN_00402830();
  if (**(int **)(iVar2 + 0x398) == 0) {
    FUN_005f2750();
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 51f190  FUN_0051f190  size=1167 ===== */

void FUN_0051f190(char *param_1)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  code *pcVar13;
  int local_6c;
  int local_64;
  int local_60;
  byte local_59;
  short local_58 [2];
  char local_54 [23];
  char local_3d;
  short local_3c [2];
  int local_38;
  char local_32;
  char local_31;
  char local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  char local_2c [16];
  uint local_1c;
  char local_17;
  char local_16;
  char local_15;
  short local_14 [3];
  char local_d;
  undefined4 local_c;
  byte local_5;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_0057e770(FUN_005e77b0);
  local_30 = *param_1 == -0x2c;
  if (!(bool)local_30) {
    iVar9 = FUN_00402830();
    piVar1 = *(int **)(iVar9 + 0x39c);
    iVar9 = FUN_00402830();
    if (**(int **)(iVar9 + 0x398) <= *piVar1) {
      FUN_005f2710();
      goto LAB_0051f60f;
    }
  }
  if (local_30 == '\0') {
    iVar9 = FUN_00402830();
    local_6c = **(int **)(iVar9 + 0x39c);
  }
  else {
    local_6c = FUN_005f2c40();
  }
  iVar9 = FUN_00402830();
  local_38 = *(int *)(iVar9 + 0x3a0 + local_6c * 4);
  local_59 = 0;
  local_15 = '\0';
  local_58[0] = 0;
  local_14[0] = 0;
  local_3c[0] = 0;
  local_2f = '\0';
  local_3d = '\0';
  local_17 = '\0';
  local_32 = '\0';
  local_31 = '\0';
  local_2d = '\0';
  local_16 = '\0';
  local_2e = '\0';
  local_d = '\0';
  local_c = 0;
  local_5 = 0;
  FUN_00514260(param_1 + 1,s_sscchhhcccccccccdc_00719218,0xd,local_2c,0x11,local_54,&local_59,
               &local_15,local_58,local_14,local_3c,&local_2f,&local_3d,&local_17,&local_32,
               &local_31,&local_2d,&local_16,&local_2e,&local_d,&local_c,&local_5);
  for (local_60 = 0; local_60 < 0xd; local_60 = local_60 + 1) {
    FUN_0047ba10((int)local_2c[local_60]);
  }
  memset(local_2c,0,0xd);
  for (local_64 = 0; local_64 < 0x11; local_64 = local_64 + 1) {
    FUN_0047ba10((int)local_54[local_64]);
  }
  memset(local_54,0,0x11);
  FUN_0047ba10((int)(char)local_59);
  FUN_0047ba10((int)local_15);
  FUN_0047ba10((int)local_58[0]);
  FUN_0047ba10((int)local_14[0]);
  FUN_0047ba10((int)local_3c[0]);
  FUN_0047ba10((int)local_2f);
  FUN_0047ba10((int)local_3d);
  FUN_0047ba10((int)local_17);
  FUN_0047ba10((int)local_32);
  FUN_0047ba10((int)local_31);
  FUN_0047ba10((int)local_2d);
  FUN_0047ba10((int)local_16);
  FUN_0047ba10((int)local_2e);
  FUN_0047ba10((int)local_d);
  FUN_0047ba10(local_c);
  *(undefined1 *)(local_38 + 0xb0) = 0;
  local_15 = '\0';
  local_58[0] = 0;
  local_14[0] = 0;
  local_3c[0] = 0;
  local_2f = '\0';
  local_3d = '\0';
  local_17 = '\0';
  local_32 = '\0';
  local_31 = '\0';
  local_2d = '\0';
  local_16 = '\0';
  local_2e = '\0';
  local_d = '\0';
  local_c = 0;
  if (0xb7b934 < DAT_0077c838) {
    bVar2 = FUN_0047d3d0();
    bVar3 = FUN_0047d3d0();
    bVar4 = FUN_0047d3d0();
    bVar5 = FUN_0047d3d0();
    bVar6 = FUN_0047d3d0();
    bVar7 = FUN_0047d3d0();
    bVar8 = FUN_0047d3d0();
    if (local_5 != (byte)(bVar2 ^ bVar3 ^ bVar4 ^ bVar5 ^ bVar6 ^ bVar7 ^ bVar8)) {
      pcVar13 = FUN_004d24c0;
      uVar12 = 1;
      uVar10 = FUN_004021a0(0x3b1);
      FUN_004f10a0(uVar10,uVar12,pcVar13);
      goto LAB_0051f60f;
    }
  }
  if ((local_59 & 0x20) != 0) {
    *(undefined1 *)(local_38 + 0xb0) = 1;
    local_59 = local_59 & 0xdf;
    FUN_0047ba10((int)(char)local_59);
  }
  local_59 = 0;
  if (local_30 == '\0') {
    iVar9 = FUN_00402830();
    puVar11 = (undefined4 *)(iVar9 + 0x39c);
    *(int *)*puVar11 = *(int *)*puVar11 + 1;
    piVar1 = (int *)*puVar11;
    iVar9 = FUN_00402830();
    if (**(int **)(iVar9 + 0x398) <= *piVar1) {
      FUN_00402830();
      FUN_0047d280();
      iVar9 = FUN_00402830();
      **(undefined4 **)(iVar9 + 0x398) = 0;
      iVar9 = FUN_00402830();
      **(undefined4 **)(iVar9 + 0x39c) = 0;
      FUN_005f2750();
    }
  }
  else {
    FUN_005f2740();
  }
LAB_0051f60f:
  FUN_006ccf30();
  return;
}



/* ===== 51f620  FUN_0051f620  size=175 ===== */

void FUN_0051f620(int param_1)

{
  undefined4 local_38;
  undefined2 local_34 [2];
  undefined1 local_30 [32];
  uint local_10;
  undefined2 local_c [2];
  undefined2 local_8 [2];
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00514260(param_1 + 1,s_shhhd_0071922c,0x1f,local_30,local_34,local_c,local_8,&local_38);
  if (-1 < DAT_007686cc) {
    FUN_006a1e50(local_30,local_34[0],local_c[0],local_8[0],local_38,1);
    FUN_006a6cb0();
    FUN_006a46b0(1);
    FUN_006a4a00(1);
    (**(code **)(*DAT_009e3f4c + 0x30))(1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 51f6d0  FUN_0051f6d0  size=2503 ===== */

void FUN_0051f6d0(undefined1 *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  undefined4 local_ea0;
  undefined2 local_e9c [3];
  undefined1 local_e96;
  undefined1 local_e95;
  undefined1 local_e94 [260];
  undefined4 local_d90;
  undefined1 local_d8c [256];
  undefined4 local_c8c;
  undefined1 local_c85;
  undefined2 local_c84 [3];
  undefined1 local_c7e;
  undefined1 local_c7d;
  undefined1 local_c7c [260];
  undefined4 local_b78;
  undefined1 local_b74 [256];
  undefined4 local_a74;
  undefined1 local_a6d;
  undefined2 local_a6c [3];
  undefined1 local_a66;
  undefined1 local_a65;
  undefined1 local_a64 [260];
  undefined4 local_960;
  undefined1 local_95c [256];
  undefined4 local_85c;
  undefined1 local_855;
  undefined1 local_854;
  undefined1 local_853 [131];
  undefined4 local_7d0;
  undefined2 local_7cc;
  short local_7c8 [2];
  undefined1 local_7c4;
  undefined1 local_7c3 [255];
  undefined2 local_6c4;
  undefined1 local_6c2 [210];
  short local_5f0 [2];
  undefined1 local_5ec;
  undefined1 local_5eb [255];
  undefined2 local_4ec;
  undefined1 local_4e5;
  undefined1 local_4e4;
  undefined1 local_4e3 [134];
  char local_45d [176];
  undefined1 local_3ad;
  undefined2 local_3ac;
  undefined1 local_3aa [166];
  undefined2 local_304;
  undefined1 local_302 [166];
  undefined2 local_25c;
  char local_256 [2];
  undefined2 local_254 [3];
  byte local_24e;
  undefined1 local_24d;
  undefined1 local_24c [260];
  undefined4 local_148;
  char local_144 [260];
  uint local_40;
  undefined4 local_3c;
  undefined1 local_35;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined2 local_1c;
  short local_18 [2];
  short local_14 [2];
  undefined1 local_10;
  undefined1 local_f;
  char local_e;
  undefined1 local_d;
  undefined4 local_c;
  undefined1 local_5;
  
  local_40 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_2c = 0x1e;
  local_20 = 0;
  local_d = 0;
  local_5 = 0;
  local_1c = 0;
  local_f = 0;
  local_10 = 0;
  param_1 = (undefined1 *)FUN_00514260((int)param_1 + 1,&DAT_00719234,&local_c,local_14,&local_e);
  *(undefined4 *)(DAT_009e0248 + 0x74) = local_c;
  if ((local_e == '\v') && (DAT_008ccc98 == *(int *)(DAT_009e0248 + 0x74))) {
    local_30 = DAT_008ccc98;
    DAT_008ccc98 = 0;
    FUN_004be4c0();
    *(undefined1 *)(DAT_008ccc94 + 0xd) = 0;
    local_34 = 0;
    while (0 < local_14[0]) {
      local_14[0] = local_14[0] + -1;
      param_1 = (undefined1 *)
                FUN_00514260(param_1,s_dchcdcs_00719238,&local_3c,&local_35,local_254,&local_24d,
                             &local_148,&local_24e,0x100,local_24c);
      FUN_005779c0(local_24c,local_144,0,0xff);
      if ((local_24e & 2) == 0) {
        FUN_004a7a10(local_3c,local_35,0,local_254[0],local_24d,local_148,local_24e,local_144,0,
                     0xffffffff,0);
      }
      else {
        uVar3 = FUN_004021a0(0x75);
        sprintf(local_144,s__s___s__00719240,local_144,uVar3);
        FUN_004a7a10(local_3c,local_35,0,local_254[0],local_24d,local_148,local_24e,local_144,0,
                     0xffffffff,0);
        iVar4 = FUN_004a9f50(local_3c);
        DAT_008ccc94[(char)DAT_008ccc94[0xd] + 8] = iVar4;
        *(undefined1 *)((int)DAT_008ccc94 + (char)DAT_008ccc94[0xd] + 0x30) = (undefined1)local_34;
        *(char *)(DAT_008ccc94 + 0xd) = (char)DAT_008ccc94[0xd] + '\x01';
      }
      local_34 = local_34 + 1;
    }
    *(undefined1 *)((int)DAT_008ccc94 + 0x36) = *param_1;
    local_14[0] = local_14[0] + -1;
    cVar2 = FUN_005a9600(DAT_008ccc94);
    if (cVar2 != '\0') {
      (**(code **)(*DAT_008ccc94 + 8))();
    }
    if (DAT_008ccc84 == 1) {
      DAT_008ccc84 = 2;
      FUN_0053e420(local_30);
    }
  }
  else if ((DAT_0077c9fa == '\0') || (DAT_0077c9fc == 0)) {
    if (DAT_0077c9fc < 0) {
      DAT_0077c9fc = DAT_0077c9fc + 1;
    }
    else {
      if (local_e == '\x15') {
        if ((DAT_007aafe8 & 1) == 0) {
          FUN_005a2a60();
          while (sVar5 = local_14[0] + -1, bVar1 = 0 < local_14[0], local_14[0] = sVar5, bVar1) {
            param_1 = (undefined1 *)
                      FUN_00514260(param_1,s_dchcdcs_0071926c,&local_a74,&local_a6d,local_c84,
                                   &local_c7d,&local_b78,&local_c7e,0x100,local_c7c);
            FUN_005779c0(local_c7c,local_b74,0,0xff);
            FUN_005a27c0(local_a74,local_a6d,local_c84[0],local_c7d,local_b78,local_c7e,local_b74,
                         local_d,local_20,0,0,0,0);
          }
        }
        else {
          FUN_005a2a60();
          DAT_008ccc54 = 0;
          while (0 < local_14[0]) {
            DAT_008ccc54 = DAT_008ccc54 + 1;
            local_7c8[0] = 0;
            local_7cc = 0;
            local_4ec = 0;
            local_25c = 0;
            local_45d[0] = '\0';
            local_7d0 = 0;
            local_6c4 = 0;
            local_14[0] = local_14[0] + -1;
            memset(local_6c2,0,0xca);
            local_5f0[0] = 0;
            local_4e5 = 0;
            local_3ac = 0;
            memset(local_3aa,0,0xa2);
            local_45d[1] = '\0';
            local_45d[2] = '\0';
            memset(local_45d + 3,0,0xa2);
            local_304 = 0;
            memset(local_302,0,0xa2);
            local_5ec = 0;
            memset(local_5eb,0,0xff);
            local_854 = 0;
            memset(local_853,0,0x7f);
            local_7c4 = 0;
            memset(local_7c3,0,0xff);
            local_4e4 = 0;
            memset(local_4e3,0,0x7f);
            local_256[1] = 0;
            local_3ad = 0;
            uVar3 = FUN_00514260(param_1,&DAT_00719248,local_256,&local_d);
            param_1 = (undefined1 *)FUN_00514260(uVar3,&DAT_0071924c,local_45d);
            if (local_45d[0] != '\0') {
              param_1 = (undefined1 *)FUN_00514260(param_1,&DAT_00719250,&local_7d0);
            }
            param_1 = (undefined1 *)FUN_00514260(param_1,&DAT_00719254,local_5f0);
            if (local_5f0[0] != 0) {
              param_1 = (undefined1 *)FUN_00514260(param_1,&DAT_00719258,local_5f0[0],&local_3ac);
              func_0x02d90ae0(0,0,&local_3ac,0xffffffff,&local_5ec,0x52,0,0);
            }
            param_1 = (undefined1 *)FUN_00514260(param_1,&DAT_0071925c,local_7c8);
            if (local_7c8[0] != 0) {
              param_1 = (undefined1 *)FUN_00514260(param_1,&DAT_00719260,local_7c8[0],&local_6c4);
              func_0x02d90ae0(0,0,&local_6c4,0xffffffff,&local_854,0x66,0,0);
            }
            if ('\x01' < local_256[0]) {
              local_4e5 = 1;
            }
            while (cVar2 = local_256[0] + -1, bVar1 = '\0' < local_256[0], local_256[0] = cVar2,
                  bVar1) {
              param_1 = (undefined1 *)
                        FUN_00514260(param_1,s_dchcdcs_00719264,&local_85c,&local_855,local_a6c,
                                     &local_a65,&local_960,&local_a66,0x100,local_a64);
              FUN_005779c0(local_a64,local_95c,0,0xff);
              FUN_005a27c0(local_85c,local_855,local_a6c[0],local_a65,local_960,local_a66,local_95c,
                           local_d,DAT_008ccc54,&local_5ec,&local_854,local_7d0,local_4e5);
            }
          }
          DAT_00766059 = 0;
          local_14[0] = local_14[0] + -1;
        }
      }
      else {
        FUN_005a2a60();
        while (sVar5 = local_14[0] + -1, bVar1 = 0 < local_14[0], local_14[0] = sVar5, bVar1) {
          param_1 = (undefined1 *)
                    FUN_00514260(param_1,s_dchcdcs_00719274,&local_c8c,&local_c85,local_e9c,
                                 &local_e95,&local_d90,&local_e96,0x100,local_e94);
          FUN_005779c0(local_e94,local_d8c,0,0xff);
          FUN_005a27c0(local_c8c,local_c85,local_e9c[0],local_e95,local_d90,local_e96,local_d8c,
                       local_d,local_20,0,0,0,0);
        }
      }
      if ((local_e == '\f') || ((DAT_007aafe8 & 0x4000) != 0)) {
        param_1 = (undefined1 *)FUN_00514260(param_1,&DAT_0071927c,&local_2c);
      }
      else {
        param_1 = (undefined1 *)FUN_00514260(param_1,&DAT_00719280,&local_2c);
      }
      local_24 = FUN_0059b260(*(undefined4 *)(DAT_009e0248 + 0x74));
      if (local_24 != 0) {
        if ((*(short *)(local_24 + 0x18) == 0x8f) &&
           (cVar2 = FUN_0059dba0(*(undefined4 *)(local_24 + 0x60)), cVar2 != '\0')) {
          local_ea0 = 3000;
        }
        else {
          local_ea0 = 7;
        }
        *(undefined4 *)(DAT_009e0248 + 0xb4) = local_ea0;
      }
      *(undefined4 *)(DAT_009e0244 + 0x24) = local_2c;
      local_18[0] = 0;
      uVar3 = FUN_00514260(param_1,&DAT_00719284,local_18);
      *(int *)(DAT_009e0244 + 0x28) = (int)local_18[0];
      FUN_00514260(uVar3,&DAT_00719288,&local_28);
      *(undefined4 *)(DAT_009e0244 + 0x2c) = local_28;
      cVar2 = FUN_005a9600(DAT_009e0244);
      if (cVar2 == '\0') {
        FUN_005a9ab0((int)local_e);
      }
    }
  }
  FUN_006ccf30();
  return;
}



