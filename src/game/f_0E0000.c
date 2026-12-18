/* ===== 4e0220  FUN_004e0220  size=217 ===== */

void FUN_004e0220(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (DAT_008bf1e0 < 0x200) {
    *(undefined4 *)(&DAT_008b4320 + DAT_008bf1e0 * 0x24) = param_1;
    *(undefined4 *)(&DAT_008b4324 + DAT_008bf1e0 * 0x24) = param_2;
    iVar1 = rand();
    *(int *)(&DAT_008b4328 + DAT_008bf1e0 * 0x24) = iVar1;
    *(undefined4 *)(&DAT_008b432c + DAT_008bf1e0 * 0x24) = 0x34;
    *(undefined4 *)(&DAT_008b4338 + DAT_008bf1e0 * 0x24) = param_3;
    *(undefined4 *)(&DAT_008b4330 + DAT_008bf1e0 * 0x24) = 0;
    iVar1 = rand();
    *(int *)(&DAT_008b4334 + DAT_008bf1e0 * 0x24) = iVar1 % 0x18 + 0x5a8;
    *(undefined4 *)(&DAT_008b433c + DAT_008bf1e0 * 0x24) = param_4;
    *(undefined4 *)(&DAT_008b4340 + DAT_008bf1e0 * 0x24) = 0;
    DAT_008bf1e0 = DAT_008bf1e0 + 1;
  }
  return;
}



/* ===== 4e0300  FUN_004e0300  size=98 ===== */

void FUN_004e0300(void)

{
  int local_8;
  
  for (local_8 = 0; local_8 < 0xc0; local_8 = local_8 + 1) {
    *(undefined4 *)(&DAT_008bd330 + local_8 * 0x24) = 0;
  }
  for (local_8 = 0; local_8 < 0x200; local_8 = local_8 + 1) {
    *(undefined4 *)(&DAT_008b8b30 + local_8 * 0x24) = 0;
  }
  return;
}



/* ===== 4e0370  FUN_004e0370  size=95 ===== */

void FUN_004e0370(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    iVar1 = rand();
    iVar1 = (int)(iVar1 * 0x120 + (iVar1 * 0x120 >> 0x1f & 0x7fffU)) >> 0xf;
    *(ushort *)(param_1 + iVar1 * 2) = (*(short *)(param_1 + iVar1 * 2) >> 1 & 0x7befU) + 0x8410;
  }
  return;
}



/* ===== 4e03d0  FUN_004e03d0  size=403 ===== */

void FUN_004e03d0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(&DAT_008bd320 + param_1 * 0x24);
  iVar2 = *(int *)(&DAT_008bd324 + param_1 * 0x24);
  *(int *)(&DAT_008bd330 + param_1 * 0x24) = *(int *)(&DAT_008bd330 + param_1 * 0x24) + DAT_008bf848
  ;
  if (*(int *)(&DAT_008bd32c + param_1 * 0x24) < *(int *)(&DAT_008bd330 + param_1 * 0x24) + 100) {
    uVar5 = 0x19;
    uVar4 = *(undefined4 *)(&DAT_008bd334 + param_1 * 0x24);
    iVar3 = param_3;
    rand();
    rand();
    FUN_00553030(param_2 + (iVar1 + param_4) * 2 + (iVar2 + param_5) * param_3,iVar3,uVar4,uVar5);
    *(int *)(&DAT_008bd320 + param_1 * 0x24) = *(int *)(&DAT_008bd320 + param_1 * 0x24) + -8;
    if (*(int *)(&DAT_008bd320 + param_1 * 0x24) < 1) {
      *(undefined4 *)(&DAT_008bd320 + param_1 * 0x24) = 800;
    }
    *(int *)(&DAT_008bd324 + param_1 * 0x24) = *(int *)(&DAT_008bd324 + param_1 * 0x24) + 0x10;
    if (*(int *)(&DAT_008bd338 + param_1 * 0x24) <= *(int *)(&DAT_008bd324 + param_1 * 0x24)) {
      *(undefined4 *)(&DAT_008bd324 + param_1 * 0x24) = 0;
      iVar1 = *(int *)(&DAT_008bd334 + param_1 * 0x24);
      iVar2 = rand();
      *(int *)(&DAT_008bd338 + param_1 * 0x24) =
           (iVar2 * ((4 - iVar1) * -0x40 + 0x1f9)) / 0x7fff + (4 - iVar1) * 0x40;
    }
    *(undefined4 *)(&DAT_008bd330 + param_1 * 0x24) = 0;
  }
  return;
}



/* ===== 4e0570  FUN_004e0570  size=1117 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0570(uint param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar2 = *(int *)(&DAT_008b8b34 + param_1 * 0x24);
  *(int *)(&DAT_008b8b30 + param_1 * 0x24) = *(int *)(&DAT_008b8b30 + param_1 * 0x24) + DAT_008bf848
  ;
  while (*(int *)(&DAT_008b8b2c + param_1 * 0x24) < *(int *)(&DAT_008b8b30 + param_1 * 0x24)) {
    *(int *)(&DAT_008b8b30 + param_1 * 0x24) =
         *(int *)(&DAT_008b8b30 + param_1 * 0x24) - *(int *)(&DAT_008b8b2c + param_1 * 0x24);
    if (*(int *)(&DAT_008b8b28 + param_1 * 0x24) % (*(int *)(&DAT_008b8b34 + param_1 * 0x24) + 1) ==
        0) {
      *(int *)(&DAT_008b8b24 + param_1 * 0x24) = *(int *)(&DAT_008b8b24 + param_1 * 0x24) + 1;
    }
    if (*(int *)(&DAT_008b8b38 + param_1 * 0x24) <=
        *(int *)(&DAT_008b8b24 + param_1 * 0x24) + (4 - iVar2) * -5) {
      *(undefined4 *)(&DAT_008b8b24 + param_1 * 0x24) = 0;
      uVar3 = param_1 & 0x800000ff;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xffffff00) + 1;
      }
      if ((int)uVar3 < 0xeb) {
        uVar3 = param_1 & 0x800000ff;
        if ((int)uVar3 < 0) {
          uVar3 = (uVar3 - 1 | 0xffffff00) + 1;
        }
        if ((int)uVar3 < 0x76) {
          iVar1 = rand();
          *(int *)(&DAT_008b8b38 + param_1 * 0x24) = iVar1 % 0xfa;
        }
        else {
          uVar3 = param_1 & 0x800000ff;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xffffff00) + 1;
          }
          if ((int)uVar3 < 0xec) {
            iVar1 = rand();
            *(int *)(&DAT_008b8b38 + param_1 * 0x24) = iVar1 % 0xfa + 200;
          }
        }
        if (*(int *)(&DAT_008b8b38 + param_1 * 0x24) < 0x1e6) {
          *(int *)(&DAT_008b8b24 + param_1 * 0x24) =
               *(int *)(&DAT_008b8b38 + param_1 * 0x24) - *(int *)(&DAT_008b8b3c + param_1 * 0x24);
        }
        else {
          *(undefined4 *)(&DAT_008b8b38 + param_1 * 0x24) = 0x1e5;
        }
      }
    }
    *(int *)(&DAT_008b8b28 + param_1 * 0x24) = *(int *)(&DAT_008b8b28 + param_1 * 0x24) + 1;
  }
  iVar2 = *(int *)(&DAT_008b8b24 + param_1 * 0x24);
  *(int *)(&DAT_008b8b20 + param_1 * 0x24) = *(int *)(&DAT_008b8b20 + param_1 * 0x24) + param_6;
  *(int *)(&DAT_008b8b20 + param_1 * 0x24) = (*(int *)(&DAT_008b8b20 + param_1 * 0x24) + 800) % 800;
  *(int *)(&DAT_008b8b24 + param_1 * 0x24) = *(int *)(&DAT_008b8b24 + param_1 * 0x24) + param_7;
  *(int *)(&DAT_008b8b24 + param_1 * 0x24) =
       (*(int *)(&DAT_008b8b24 + param_1 * 0x24) + 0x1e5) % 0x1e5;
  if (((*(int *)(&DAT_008b8b34 + param_1 * 0x24) == 2) ||
      (*(int *)(&DAT_008b8b34 + param_1 * 0x24) == 3)) &&
     (*(int *)(&DAT_008b8b38 + param_1 * 0x24) =
           *(int *)(&DAT_008b8b24 + param_1 * 0x24) +
           (*(int *)(&DAT_008b8b38 + param_1 * 0x24) - iVar2),
     0x1e5 < *(int *)(&DAT_008b8b38 + param_1 * 0x24))) {
    *(undefined4 *)(&DAT_008b8b38 + param_1 * 0x24) = 0x1e5;
  }
  local_18 = *(int *)(&DAT_008b8b24 + param_1 * 0x24);
  local_1c = 1;
  if (*(int *)(&DAT_008b8b38 + param_1 * 0x24) <= *(int *)(&DAT_008b8b24 + param_1 * 0x24)) {
    local_18 = *(int *)(&DAT_008b8b38 + param_1 * 0x24);
    local_1c = (*(int *)(&DAT_008b8b24 + param_1 * 0x24) - *(int *)(&DAT_008b8b38 + param_1 * 0x24))
               + 2;
  }
  sin(((double)*(int *)(&DAT_008b8b28 + param_1 * 0x24) * _DAT_007175d8) / _DAT_007175d0);
  iVar2 = FUN_006cd580();
  iVar2 = iVar2 + *(int *)(&DAT_008b8b20 + param_1 * 0x24);
  local_14 = local_18;
  if (local_18 < 0) {
    local_14 = 0;
  }
  if (*(int *)(&DAT_008b8b34 + param_1 * 0x24) == 0) {
    uVar5 = CONCAT44(local_14 + param_5,param_4 + iVar2);
    param_1 = param_1 & 0x80000001;
    if ((int)param_1 < 0) {
      param_1 = (param_1 - 1 | 0xfffffffe) + 1;
    }
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(param_1 + 0x39c);
    FUN_0042eb40(uVar4,uVar5);
  }
  else if (*(int *)(&DAT_008b8b34 + param_1 * 0x24) == 1) {
    uVar5 = CONCAT44(local_14 + param_5,param_4 + iVar2);
    param_1 = param_1 & 0x80000001;
    if ((int)param_1 < 0) {
      param_1 = (param_1 - 1 | 0xfffffffe) + 1;
    }
    uVar4 = DAT_007a83f0;
    FUN_0041c3b0(param_1 + 0x39e);
    FUN_0042eb40(uVar4,uVar5);
  }
  else {
    FUN_00552df0((local_14 + param_5) * param_3 + param_2 + (param_4 + iVar2) * 2,param_3,
                 *(undefined4 *)(&DAT_008b8b34 + param_1 * 0x24),local_1c);
  }
  return;
}



/* ===== 4e09d0  FUN_004e09d0  size=153 ===== */

uint FUN_004e09d0(int param_1)

{
  uint in_EAX;
  uint uVar1;
  undefined1 local_28 [36];
  
  if (DAT_008bf1e0 < 2) {
    DAT_008bf1e0 = DAT_008bf1e0 + -1;
    uVar1 = in_EAX & 0xffffff00;
  }
  else {
    memcpy(local_28,&DAT_008b4320 + param_1 * 0x24,0x24);
    memcpy(&DAT_008b4320 + param_1 * 0x24,&DAT_008b4320 + (DAT_008bf1e0 + -1) * 0x24,0x24);
    memcpy(&DAT_008b4320 + (DAT_008bf1e0 + -1) * 0x24,local_28,0x24);
    DAT_008bf1e0 = DAT_008bf1e0 + -1;
    uVar1 = CONCAT31((int3)((uint)DAT_008bf1e0 >> 8),1);
  }
  return uVar1;
}



/* ===== 4e0a70  FUN_004e0a70  size=926 ===== */

undefined4
FUN_004e0a70(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  *(int *)(&DAT_008b4330 + param_1 * 0x24) = *(int *)(&DAT_008b4330 + param_1 * 0x24) + DAT_008bf848
  ;
  do {
    while( true ) {
      if (*(int *)(&DAT_008b4330 + param_1 * 0x24) <= *(int *)(&DAT_008b432c + param_1 * 0x24)) {
        *(int *)(&DAT_008b4320 + param_1 * 0x24) =
             *(int *)(&DAT_008b4320 + param_1 * 0x24) + param_6;
        *(int *)(&DAT_008b4324 + param_1 * 0x24) =
             *(int *)(&DAT_008b4324 + param_1 * 0x24) + param_7;
        iVar4 = ((int)((&DAT_008bfb10)
                       [(*(int *)(&DAT_008b4328 + param_1 * 0x24) << 0xc) / 200 & 0xfff] * 8 +
                      ((&DAT_008bfb10)
                       [(*(int *)(&DAT_008b4328 + param_1 * 0x24) << 0xc) / 200 & 0xfff] * 8 >> 0x1f
                      & 0xffffU)) >> 0x10) + *(int *)(&DAT_008b4320 + param_1 * 0x24);
        iVar1 = *(int *)(&DAT_008b4324 + param_1 * 0x24);
        if ((((10 < iVar4) && (iVar4 < 0x276)) && (10 < iVar1)) && (iVar1 < 0x186)) {
          param_5 = param_5 + iVar1;
          param_4 = param_4 + iVar4;
          uVar3 = DAT_007a83f0;
          FUN_0041c3b0(*(undefined4 *)(&DAT_008b4334 + param_1 * 0x24));
          FUN_0042eb40(uVar3,param_4,param_5);
        }
        return 1;
      }
      *(int *)(&DAT_008b4338 + param_1 * 0x24) = *(int *)(&DAT_008b4338 + param_1 * 0x24) + -1;
      *(int *)(&DAT_008b4330 + param_1 * 0x24) =
           *(int *)(&DAT_008b4330 + param_1 * 0x24) - *(int *)(&DAT_008b432c + param_1 * 0x24);
      if (*(int *)(&DAT_008b4338 + param_1 * 0x24) < 1) break;
      *(int *)(&DAT_008b4324 + param_1 * 0x24) = *(int *)(&DAT_008b4324 + param_1 * 0x24) + 1;
      if (*(int *)(&DAT_008b433c + param_1 * 0x24) < 5) {
        iVar1 = rand();
        if (*(int *)(&DAT_008b433c + param_1 * 0x24) <= iVar1 % 5) {
          *(int *)(&DAT_008b4320 + param_1 * 0x24) = *(int *)(&DAT_008b4320 + param_1 * 0x24) + -1;
        }
      }
      else {
        iVar1 = rand();
        if (iVar1 % 5 < *(int *)(&DAT_008b433c + param_1 * 0x24) + -5) {
          *(int *)(&DAT_008b4320 + param_1 * 0x24) = *(int *)(&DAT_008b4320 + param_1 * 0x24) + 1;
        }
      }
      *(int *)(&DAT_008b4328 + param_1 * 0x24) = *(int *)(&DAT_008b4328 + param_1 * 0x24) + 1;
      uVar2 = *(uint *)(&DAT_008b4324 + param_1 * 0x24) & 0x80000003;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      if (uVar2 == 0) {
        if (((0x5a7 < *(int *)(&DAT_008b4334 + param_1 * 0x24)) &&
            (*(int *)(&DAT_008b4334 + param_1 * 0x24) < 0x5b0)) &&
           (*(int *)(&DAT_008b4334 + param_1 * 0x24) = *(int *)(&DAT_008b4334 + param_1 * 0x24) + 1,
           0x5af < *(int *)(&DAT_008b4334 + param_1 * 0x24))) {
          *(undefined4 *)(&DAT_008b4334 + param_1 * 0x24) = 0x5a8;
        }
        if (((0x5af < *(int *)(&DAT_008b4334 + param_1 * 0x24)) &&
            (*(int *)(&DAT_008b4334 + param_1 * 0x24) < 0x5b8)) &&
           (*(int *)(&DAT_008b4334 + param_1 * 0x24) = *(int *)(&DAT_008b4334 + param_1 * 0x24) + 1,
           0x5b7 < *(int *)(&DAT_008b4334 + param_1 * 0x24))) {
          *(undefined4 *)(&DAT_008b4334 + param_1 * 0x24) = 0x5b0;
        }
        if (((0x5b7 < *(int *)(&DAT_008b4334 + param_1 * 0x24)) &&
            (*(int *)(&DAT_008b4334 + param_1 * 0x24) < 0x5c0)) &&
           (*(int *)(&DAT_008b4334 + param_1 * 0x24) = *(int *)(&DAT_008b4334 + param_1 * 0x24) + 1,
           0x5bf < *(int *)(&DAT_008b4334 + param_1 * 0x24))) {
          *(undefined4 *)(&DAT_008b4334 + param_1 * 0x24) = 0x5b8;
        }
      }
    }
  } while (-0x1f < *(int *)(&DAT_008b4338 + param_1 * 0x24));
  uVar3 = FUN_004e09d0(param_1);
  return uVar3;
}



/* ===== 4e0e10  FUN_004e0e10  size=225 ===== */

void FUN_004e0e10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int local_18;
  int local_14;
  int local_c;
  
  local_14 = 0;
  local_c = 0;
  iVar1 = (*(int *)(DAT_009dfec8 + 0x34) / 2 + *(int *)(DAT_009dfec8 + 0x38)) * 0x18 + -0x30 +
          DAT_008bf908;
  iVar2 = (*(int *)(DAT_009dfec8 + 0x38) - *(int *)(DAT_009dfec8 + 0x34) / 2) * 0xc + -0x30 +
          DAT_008bf90c;
  if (DAT_00768a2c != -1) {
    local_14 = DAT_00768a2c - iVar1;
    local_c = DAT_00768a28 - iVar2;
  }
  local_18 = 0;
  DAT_00768a28 = iVar2;
  DAT_00768a2c = iVar1;
  while (local_18 < DAT_008bf1e0) {
    cVar3 = FUN_004e0a70(local_18,param_1,param_2,param_3,param_4,local_14,local_c);
    if (cVar3 != '\0') {
      local_18 = local_18 + 1;
    }
  }
  return;
}



/* ===== 4e0f00  FUN_004e0f00  size=531 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0f00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int local_24;
  int local_1c;
  int local_18;
  int local_10;
  int local_c;
  
  if (DAT_008bf1e8 == 0) {
    if (0 < DAT_008bf1dc) {
      DAT_008bf1dc = DAT_008bf1dc + -1;
    }
    if ((DAT_008bf1dc == 0) && (DAT_008beebc == 1)) {
      FUN_0049c5e0(0);
      FUN_0049c5e0(1);
      DAT_008beebc = 0;
      _DAT_008bef44 = 0x400;
    }
    if (DAT_008bf1e4 != 0) {
      DAT_008bf1dc = DAT_008bf1dc + -4;
      if ((DAT_008bf1dc < 1) && (DAT_008bf1dc = 0, DAT_008beebc == 1)) {
        FUN_0049c5e0(0);
        FUN_0049c5e0(1);
        DAT_008beebc = 0;
        _DAT_008bef44 = 0x400;
      }
      iVar2 = DAT_008bf1e4 * 0x30;
      for (local_24 = 0; local_24 < iVar2; local_24 = local_24 + 1) {
        FUN_004e03d0(local_24,param_1,param_2,param_3,param_4);
      }
    }
  }
  else {
    if (DAT_008bf1e8 == 1) {
      local_10 = 0x80;
    }
    else if (DAT_008bf1e8 == 2) {
      local_10 = 0x100;
    }
    else if (DAT_008bf1e8 == 3) {
      local_10 = 0x200;
    }
    local_18 = 0;
    local_c = 0;
    iVar2 = (*(int *)(DAT_009dfec8 + 0x34) / 2 + *(int *)(DAT_009dfec8 + 0x38)) * 0x18 + -0x30 +
            DAT_008bf908;
    iVar1 = (*(int *)(DAT_009dfec8 + 0x38) - *(int *)(DAT_009dfec8 + 0x34) / 2) * 0xc + -0x30 +
            DAT_008bf90c;
    if (DAT_00768a34 != -1) {
      local_18 = DAT_00768a34 - iVar2;
      local_c = DAT_00768a30 - iVar1;
    }
    DAT_00768a30 = iVar1;
    DAT_00768a34 = iVar2;
    for (local_1c = 0; local_1c < local_10; local_1c = local_1c + 1) {
      FUN_004e0570(local_1c,param_1,param_2,param_3,param_4,local_18,local_c);
    }
  }
  return;
}



/* ===== 4e1120  FUN_004e1120  size=438 ===== */

void FUN_004e1120(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int local_c;
  
  for (local_c = 0; local_c < 0x90; local_c = local_c + 3) {
    FUN_0050f427(((400 - *(int *)(&DAT_008bd324 + local_c * 0x24)) + param_4) * param_2 + param_1 +
                 (*(int *)(&DAT_008bd320 + local_c * 0x24) + param_3 +
                 *(int *)(&DAT_00768828 + *(int *)(&DAT_008bd328 + local_c * 0x24) * 4)) * 2,
                 *(undefined4 *)(&DAT_008bd334 + local_c * 0x24));
    *(int *)(&DAT_008bd330 + local_c * 0x24) =
         *(int *)(&DAT_008bd330 + local_c * 0x24) + DAT_008bf848;
    if (*(int *)(&DAT_008bd32c + local_c * 0x24) < *(int *)(&DAT_008bd330 + local_c * 0x24)) {
      *(int *)(&DAT_008bd330 + local_c * 0x24) =
           *(int *)(&DAT_008bd330 + local_c * 0x24) - *(int *)(&DAT_008bd32c + local_c * 0x24);
      *(int *)(&DAT_008bd324 + local_c * 0x24) =
           (4 - *(int *)(&DAT_008bd334 + local_c * 0x24)) + *(int *)(&DAT_008bd324 + local_c * 0x24)
      ;
      *(int *)(&DAT_008bd328 + local_c * 0x24) = *(int *)(&DAT_008bd328 + local_c * 0x24) + 1;
      if (*(int *)(&DAT_008bd338 + local_c * 0x24) <= *(int *)(&DAT_008bd324 + local_c * 0x24)) {
        *(undefined4 *)(&DAT_008bd324 + local_c * 0x24) = 0;
        iVar1 = *(int *)(&DAT_008bd334 + local_c * 0x24);
        iVar2 = rand();
        *(int *)(&DAT_008bd338 + local_c * 0x24) =
             (iVar2 * ((4 - iVar1) * -0x40 + 0x181)) / 0x7fff + (4 - iVar1) * 0x40;
      }
      if (0x17 < *(uint *)(&DAT_008bd328 + local_c * 0x24)) {
        *(undefined4 *)(&DAT_008bd328 + local_c * 0x24) = 0;
      }
    }
  }
  return;
}



/* ===== 4e12e0  FUN_004e12e0  size=259 ===== */

void FUN_004e12e0(int param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int local_c;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x280; local_8 = local_8 + 2) {
    for (local_c = 0; local_c < 0x1a4; local_c = local_c + 1) {
      iVar3 = local_8 + DAT_008bf850;
      lVar1 = labs(DAT_008bf84c);
      iVar3 = (lVar1 + iVar3) % 0x280;
      iVar2 = (local_c + DAT_008bf854) % 0x1a4;
      if (*(int *)(&DAT_007adb20 + local_c * 4 + (local_8 / 2) * 0x690) < 10) {
        FUN_0050fa69((iVar2 + param_4) * param_2 + param_1 + (iVar3 + param_3) * 2,
                     *(undefined4 *)(&DAT_007adb20 + local_c * 4 + (local_8 / 2) * 0x690));
      }
      else {
        FUN_0050fa69((iVar2 + param_4) * param_2 + param_1 + (iVar3 + param_3) * 2,9);
      }
    }
  }
  return;
}



/* ===== 4e13f0  FUN_004e13f0  size=268 ===== */

/* WARNING: Removing unreachable block (ram,0x004e1480) */

undefined4 FUN_004e13f0(int param_1)

{
  int iVar1;
  undefined1 local_24 [16];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((param_1 != DAT_007ab4dc) && (iVar1 = func_0x05e5094c(param_1), iVar1 != 0)) {
    func_0x02e30000(param_1,&local_14);
    if (local_14 < 0) {
      local_14 = 0;
    }
    if (800 < local_c) {
      local_c = 800;
    }
    if (local_10 < 0) {
      local_10 = 0;
    }
    if (600 < local_8) {
      local_8 = 600;
    }
    if ((local_14 < local_c) && (local_10 < local_8)) {
      func_0x02e208d8(local_24,DAT_008bf908 + local_14,DAT_008bf90c + local_10,
                      DAT_008bf908 + local_c,DAT_008bf90c + local_8);
      (**(code **)(*DAT_007a83f0 + 0x14))(DAT_007a83f0,local_24,DAT_007a83f8,&local_14,0x1000000,0);
    }
  }
  return 1;
}



/* ===== 4e1500  FUN_004e1500  size=158 ===== */

void FUN_004e1500(void)

{
  if (DAT_007ab517 == '\0') {
    DAT_008bf828 = 0;
    DAT_008bf82c = 0;
    DAT_008bf830 = 0;
  }
  else {
    switch(DAT_008bf830 % 0xc) {
    case 0:
      DAT_008bf828 = 0xfffffffe;
      DAT_008bf82c = 0xfffffffe;
      break;
    case 1:
      DAT_008bf828 = 0xfffffffd;
      DAT_008bf82c = 0xfffffffd;
      break;
    case 2:
      DAT_008bf828 = 0xfffffffe;
      DAT_008bf82c = 0xfffffffe;
      break;
    case 3:
      DAT_008bf828 = 2;
      DAT_008bf82c = 2;
      break;
    case 4:
      DAT_008bf828 = 3;
      DAT_008bf82c = 3;
      break;
    case 5:
      DAT_008bf828 = 2;
      DAT_008bf82c = 3;
      break;
    case 6:
      DAT_008bf828 = 0xfffffffe;
      DAT_008bf82c = 3;
      break;
    case 7:
      DAT_008bf828 = 0xfffffffd;
      DAT_008bf82c = 3;
      break;
    case 8:
      DAT_008bf828 = 0xfffffffe;
      DAT_008bf82c = 2;
      break;
    case 9:
      DAT_008bf828 = 2;
      DAT_008bf82c = 0xfffffffe;
      break;
    case 10:
      DAT_008bf828 = 3;
      DAT_008bf82c = 0xfffffffd;
      break;
    case 0xb:
      DAT_008bf828 = 2;
      DAT_008bf82c = 0xfffffffe;
    }
    if (DAT_008bf830 < DAT_007686c4 * 3) {
      DAT_008bf830 = DAT_008bf830 + 1;
    }
    else {
      DAT_007ab517 = '\0';
      DAT_008bf830 = 0;
    }
    FUN_0057e4c0(0x11,FUN_004e1500,0);
  }
  return;
}



/* ===== 4e16f0  FUN_004e16f0  size=110 ===== */

void FUN_004e16f0(void)

{
  FUN_0057e6b0(FUN_004e16f0,0);
  if ((DAT_007ab51c == '\0') && (DAT_007ab51d == '\0')) {
    DAT_008bf834 = 0;
  }
  else {
    if (DAT_008bf834 == 199) {
      DAT_008bf834 = 0;
    }
    else {
      DAT_008bf834 = DAT_008bf834 + 1;
    }
    FUN_0057e4c0(0x32,FUN_004e16f0,0);
  }
  return;
}



/* ===== 4e1760  FUN_004e1760  size=81 ===== */

int FUN_004e1760(int param_1,int param_2)

{
  int iVar1;
  
  DAT_008bf850 = (DAT_008bf850 + param_1 + 0x280) % 0x280;
  iVar1 = DAT_008bf854 + param_2 + 0x1a4;
  DAT_008bf854 = iVar1 % 0x1a4;
  return iVar1 / 0x1a4;
}



/* ===== 4e17c0  FUN_004e17c0  size=122 ===== */

void FUN_004e17c0(void)

{
  if (DAT_007ab51e == '\0') {
    DAT_008bf838 = 0;
    DAT_008bf84c = 0;
  }
  else {
    DAT_008bf838 = (DAT_008bf838 + 1) % (DAT_007686e0 * 0x14);
    DAT_008bf84c = (DAT_008bf84c + 0x15) % 0x28 + -0x14;
    FUN_0057e4c0((int)(1000 / (longlong)(DAT_007686dc << 2)),FUN_004e17c0,0);
  }
  return;
}



/* ===== 4e1840  FUN_004e1840  size=51 ===== */

void FUN_004e1840(void)

{
  if (DAT_008bee34 != 0) {
    DAT_008bee34 = DAT_008bee34 + -1;
    FUN_0057e4c0(0x1e,FUN_004e1840,0);
  }
  return;
}



/* ===== 4e1880  FUN_004e1880  size=12 ===== */

void FUN_004e1880(void)

{
  DAT_008bf158 = 0;
  return;
}



/* ===== 4e1890  FUN_004e1890  size=12 ===== */

void FUN_004e1890(void)

{
  DAT_008bf846 = 0;
  return;
}



/* ===== 4e18a0  FUN_004e18a0  size=48 ===== */

void FUN_004e18a0(int param_1)

{
  (&DAT_008bf568)[param_1] = 0;
  if (DAT_008c4bb0 != 0) {
    FUN_00503bb0(param_1);
  }
  return;
}



/* ===== 4e18d0  FUN_004e18d0  size=111 ===== */

void FUN_004e18d0(int param_1)

{
  (&DAT_008bf388)[param_1] = 0;
  if ((*(int *)(DAT_008c4bb8 + 0x20 + param_1 * 0x3c) < 1) || (DAT_00768d48 == '\0')) {
    (&DAT_008bf568)[param_1] = 0;
    if (DAT_008c4bb0 != 0) {
      FUN_00503bb0(param_1);
    }
  }
  else {
    FUN_0057e4c0(10000,FUN_004e18a0,param_1);
  }
  return;
}



/* ===== 4e1940  FUN_004e1940  size=116 ===== */

void FUN_004e1940(int param_1)

{
  if ((&DAT_008bf568)[param_1] != '\0') {
    FUN_0057e6b0(FUN_004e1c30,param_1);
    FUN_0057e6b0(FUN_004e18d0,param_1);
    FUN_0057e6b0(FUN_004e18a0,param_1);
    (&DAT_008bf568)[param_1] = 0;
    (&DAT_008bf388)[param_1] = 0;
    if (DAT_008c4bb0 != 0) {
      FUN_00503bb0(param_1);
    }
  }
  return;
}



/* ===== 4e19c0  FUN_004e19c0  size=112 ===== */

void FUN_004e19c0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_008c4bb0 != 0) {
    iVar1 = FUN_00503c10(param_1);
    if (-1 < iVar1) {
      FUN_0057e6b0(FUN_004e1c30,iVar1);
      FUN_0057e6b0(FUN_004e18d0,iVar1);
      FUN_0057e6b0(FUN_004e18a0,iVar1);
      (&DAT_008bf568)[iVar1] = 0;
      (&DAT_008bf388)[iVar1] = 0;
    }
  }
  return;
}



/* ===== 4e1a30  FUN_004e1a30  size=470 ===== */

void FUN_004e1a30(int param_1,int param_2,char param_3,undefined1 param_4)

{
  int iVar1;
  int local_8;
  
  if ((&DAT_008bf568)[param_2] != '\0') {
    FUN_004e1940(param_2);
  }
  if (*(int *)(DAT_008c4bb8 + 8 + param_2 * 0x3c) != 0) {
    local_8 = 0;
    while( true ) {
      iVar1 = FUN_004e1c10();
      if (iVar1 <= local_8) break;
      if (((&DAT_008bf568)[local_8] != '\0') &&
         (*(int *)(DAT_008c4bb8 + 8 + param_2 * 0x3c) == *(int *)(DAT_008c4bb8 + 8 + local_8 * 0x3c)
         )) {
        FUN_004e1940(local_8);
      }
      local_8 = local_8 + 1;
    }
  }
  if (((param_3 == '\x01') || (param_3 == '\x02')) || (param_3 == '\x03')) {
    (&DAT_008bf388)[param_2] = 1;
    (&DAT_008bf568)[param_2] = 1;
    FUN_00503a00(param_1,param_4,param_2,param_3);
  }
  else {
    if (0 < param_1) {
      FUN_0057e4c0(param_1 * 1000,FUN_004e18d0,param_2);
    }
    if (param_1 < 0xb) {
      if (param_1 < 1) {
        if (param_1 == -1) {
          (&DAT_008bf388)[param_2] = 1;
          (&DAT_008bf568)[param_2] = 1;
          FUN_00503a00(0xffffffff,param_4,param_2,0);
        }
      }
      else {
        (&DAT_008bf388)[param_2] = 1;
        (&DAT_008bf568)[param_2] = 1;
        FUN_004e1c30(param_2);
        FUN_00503a00(param_1,param_4,param_2,0);
      }
    }
    else {
      (&DAT_008bf388)[param_2] = 1;
      (&DAT_008bf568)[param_2] = 1;
      FUN_0057e4c0((param_1 + -10) * 1000,FUN_004e1c30,param_2);
      FUN_00503a00(param_1,param_4,param_2,param_3);
    }
  }
  return;
}



/* ===== 4e1c10  FUN_004e1c10  size=17 ===== */

undefined4 __fastcall FUN_004e1c10(int param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}



/* ===== 4e1c30  FUN_004e1c30  size=232 ===== */

void FUN_004e1c30(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_10;
  
  if (DAT_008c4bb0 != 0) {
    piVar1 = (int *)FUN_00503f90(param_1);
    if (piVar1 != (int *)0x0) {
      FUN_004e1d20();
    }
    if ((&DAT_008bf388)[param_1] == '\0') {
      if (*(int *)(DAT_008c4bb8 + 0x10 + param_1 * 0x3c) != 0) {
        FUN_00436fd0(*(undefined4 *)(DAT_008c4bb8 + 0x10 + param_1 * 0x3c),DAT_00762ac0,DAT_00762a98
                    );
      }
      if (piVar1 != (int *)0x0) {
        *(undefined1 *)(*piVar1 + 0x48) = 1;
      }
    }
    else {
      local_10 = 500;
      if (piVar1 != (int *)0x0) {
        iVar2 = FUN_004e1d40();
        if (iVar2 < 0x1389) {
          local_10 = iVar2 / 0xe;
        }
        if (local_10 < 100) {
          local_10 = 100;
        }
      }
      FUN_0057e4c0(local_10,FUN_004e1c30,param_1);
    }
  }
  return;
}



/* ===== 4e1d20  FUN_004e1d20  size=31 ===== */

void __fastcall FUN_004e1d20(int param_1)

{
  *(char *)(param_1 + 0x48) = '\x01' - (*(char *)(param_1 + 0x48) != '\0');
  return;
}



/* ===== 4e1d40  FUN_004e1d40  size=40 ===== */

int __fastcall FUN_004e1d40(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = FUN_0057e7c0();
  return iVar1 * 1000 - (iVar2 - *(int *)(param_1 + 4));
}



/* ===== 4e1d70  FUN_004e1d70  size=168 ===== */

void FUN_004e1d70(void *param_1,int param_2)

{
  int local_510;
  undefined2 local_50c;
  undefined1 local_50a [638];
  undefined2 auStack_28c [322];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_50c = 0;
  memset(local_50a,0,0x4fe);
  memcpy(&local_50c,param_1,0x500);
  for (local_510 = 0; local_510 < 0x280; local_510 = local_510 + 1) {
    *(undefined2 *)((int)param_1 + local_510 * 2) =
         auStack_28c[((local_510 + -0x140) * 100) / param_2];
  }
  FUN_006ccf30();
  return;
}



/* ===== 4e1e20  FUN_004e1e20  size=183 ===== */

void FUN_004e1e20(void)

{
  short local_c;
  short local_8;
  
  if (DAT_007686cc == 1000) {
    if (DAT_007686ec < 0x33e) {
      local_8 = DAT_007686ec + 1;
    }
    else {
      local_8 = 0x335;
    }
    DAT_007686ec = local_8;
    if (DAT_007686f0 < 0x348) {
      local_c = DAT_007686f0 + 1;
    }
    else {
      local_c = 0x33f;
    }
    DAT_007686f0 = local_c;
    FUN_0057e4c0(0xf0,FUN_004e1e20,0);
  }
  else {
    DAT_00768824 = DAT_00768824 + 1;
    DAT_00768888 = DAT_00768888 + 1;
    FUN_0057e4c0(0x40,FUN_004e1e20,0);
  }
  return;
}



/* ===== 4e1ee0  FUN_004e1ee0  size=35 ===== */

void FUN_004e1ee0(void)

{
  DAT_008bf868 = DAT_008bf868 + 1;
  FUN_0057e4c0(0x32,FUN_004e1ee0,0);
  return;
}



/* ===== 4e1f10  FUN_004e1f10  size=1192 ===== */

void FUN_004e1f10(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  if (DAT_009dfec8 != 0) {
    iVar2 = ((*(int *)(DAT_009dfec8 + 0x34) / 2 + *(int *)(DAT_009dfec8 + 0x38)) * 0x18) / 6 -
            ((DAT_008bf908 + -0x30) * 5) / 6;
    iVar3 = *(int *)(DAT_009dfec8 + 0x34);
    iVar4 = *(int *)(DAT_009dfec8 + 0x38);
    iVar1 = DAT_008bf90c + -0x30;
    for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
      local_1c = ((((iVar4 - iVar3 / 2) * 0xc) / 6 - (iVar1 * 5) / 6) % 0x180 + 0x180) % 0x180;
      uVar5 = local_18 + iVar2 / 0x180 & 0x80000001;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
      }
      if (uVar5 == 1) {
        local_1c = (local_1c + 0xc0) % 0x180;
      }
      for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
        local_2c = 0;
        local_24 = 0;
        local_34 = 0x180;
        local_38 = 0x180;
        local_28 = *(int *)(&DAT_00768890 + local_18 * 8 + local_20 * 0x20) -
                   (iVar2 % 0x180 + 0x180) % 0x180;
        local_30 = *(int *)(&DAT_00768894 + local_18 * 8 + local_20 * 0x20) - local_1c;
        if (local_28 < 0) {
          local_2c = -local_28;
          local_34 = local_28 + 0x180;
          local_28 = 0;
        }
        if (0x37e < local_28 + 0x180) {
          local_34 = local_34 - (local_28 + -0x1fe);
        }
        if (local_30 < 0) {
          local_24 = -local_30;
          local_38 = local_30 + 0x180;
          local_30 = 0;
        }
        if (0x246 < local_30 + 0x180) {
          local_38 = local_38 - (local_30 + -0xa8);
        }
        if ((0 < local_34) && (0 < local_38)) {
          uVar6 = DAT_007a83f0;
          FUN_0041c3b0(800);
          FUN_004e23c0(uVar6,local_2c,local_24,local_34,local_38,local_28,local_30);
        }
      }
    }
  }
  if (DAT_009dfec8 != 0) {
    iVar3 = (((*(int *)(DAT_009dfec8 + 0x34) / 2 + *(int *)(DAT_009dfec8 + 0x38)) * 0x18) / 3 -
            (DAT_008bf908 * 2 + -0x60) / 3) - DAT_00768824;
    iVar4 = (((*(int *)(DAT_009dfec8 + 0x38) - *(int *)(DAT_009dfec8 + 0x34) / 2) * 0xc) / 3 -
            (DAT_008bf90c * 2 + -0x60) / 3) - DAT_00768888;
    for (local_4c = 0; local_4c < 4; local_4c = local_4c + 1) {
      local_50 = (iVar4 % 0x180 + 0x180) % 0x180;
      uVar5 = local_4c + iVar3 / 0x180 & 0x80000001;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
      }
      if (uVar5 == 1) {
        local_50 = (local_50 + 0xc0) % 0x180;
      }
      for (local_54 = 0; local_54 < 3; local_54 = local_54 + 1) {
        local_60 = 0;
        local_58 = 0;
        local_68 = 0x180;
        local_6c = 0x180;
        local_5c = *(int *)(&DAT_00768890 + local_4c * 8 + local_54 * 0x20) -
                   (iVar3 % 0x180 + 0x180) % 0x180;
        local_64 = *(int *)(&DAT_00768894 + local_4c * 8 + local_54 * 0x20) - local_50;
        if (local_5c < 0) {
          local_60 = -local_5c;
          local_68 = local_5c + 0x180;
          local_5c = 0;
        }
        if (0x37e < local_5c + 0x180) {
          local_68 = local_68 - (local_5c + -0x1fe);
        }
        if (local_64 < 0) {
          local_58 = -local_64;
          local_6c = local_64 + 0x180;
          local_64 = 0;
        }
        if (0x246 < local_64 + 0x180) {
          local_6c = local_6c - (local_64 + -0xa8);
        }
        if ((0 < local_68) && (0 < local_6c)) {
          uVar6 = DAT_007a83f0;
          FUN_0041c3b0(0x323);
          FUN_004e2430(uVar6,local_60,local_58,local_68,local_6c,local_5c,local_64);
        }
      }
    }
  }
  return;
}



/* ===== 4e23c0  FUN_004e23c0  size=98 ===== */

void __thiscall
FUN_004e23c0(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  (**(code **)(*param_1 + 4))();
  local_14 = param_3;
  local_10 = param_4;
  local_c = param_3 + param_5;
  local_8 = param_4 + param_6;
  if (param_1[1] != 0) {
    FUN_00550b90(param_1[1],param_2,&local_14,param_7,param_8);
  }
  return;
}



/* ===== 4e2430  FUN_004e2430  size=99 ===== */

void __thiscall
FUN_004e2430(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            undefined4 param_7,undefined4 param_8)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  (**(code **)(*param_1 + 4))();
  local_14 = param_3;
  local_10 = param_4;
  local_c = param_3 + param_5;
  local_8 = param_4 + param_6;
  if (param_1[1] != 0) {
    (*(code *)PTR_FUN_009dc584)(param_1[1],param_2,&local_14,param_7,param_8);
  }
  return;
}



/* ===== 4e24a0  FUN_004e24a0  size=1188 ===== */

uint FUN_004e24a0(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_0041c3b0(0x323);
  if (*(int *)(iVar1 + 4) == 0) {
    piVar2 = (int *)FUN_0041c3b0(0x323);
    (**(code **)(*piVar2 + 8))();
  }
  iVar1 = FUN_0041c3b0(800);
  if (*(int *)(iVar1 + 4) == 0) {
    piVar2 = (int *)FUN_0041c3b0(800);
    (**(code **)(*piVar2 + 8))();
  }
  iVar1 = FUN_0041c3b0(0x37c);
  if (*(int *)(iVar1 + 4) == 0) {
    piVar2 = (int *)FUN_0041c3b0(0x37c);
    (**(code **)(*piVar2 + 8))();
  }
  iVar1 = FUN_0041c3b0(0x39b);
  if (*(int *)(iVar1 + 4) == 0) {
    piVar2 = (int *)FUN_0041c3b0(0x39b);
    (**(code **)(*piVar2 + 8))();
  }
  uVar3 = FUN_0041c3b0(0x39a);
  if (*(int *)(uVar3 + 4) == 0) {
    piVar2 = (int *)FUN_0041c3b0(0x39a);
    uVar3 = (**(code **)(*piVar2 + 8))();
  }
  if ((int)param_1 < 0xf) {
    uVar3 = FUN_0040fe70(1,3);
    if ((uVar3 & 0xff) == 0) {
      uVar3 = (int)(param_1 * 9 + ((int)(param_1 * 9) >> 0x1f & 0xfU)) >> 4;
      param_1 = uVar3;
      goto LAB_004e25e1;
    }
  }
  param_1 = 0x20;
LAB_004e25e1:
  if (DAT_009dfec8 != 0) {
    local_14 = ((*(int *)(DAT_009dfec8 + 0x34) / 2 + *(int *)(DAT_009dfec8 + 0x38)) * 0x18) / 6 -
               ((DAT_008bf908 + -0x30) * 5) / 6;
    local_8 = ((*(int *)(DAT_009dfec8 + 0x38) - *(int *)(DAT_009dfec8 + 0x34) / 2) * 0xc) / 6 -
              ((DAT_008bf90c + -0x30) * 5) / 6;
    local_c = (local_14 % 0x180 + 0x180) % 0x180;
    uVar3 = local_14 / 0x180;
    local_10 = uVar3;
    for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
      iVar1 = local_8 % 0x180 + 0x180;
      local_1c = iVar1 % 0x180;
      uVar3 = local_18 + local_10 & 0x80000001;
      if ((int)uVar3 < 0) {
        uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
      }
      if (uVar3 == 1) {
        iVar1 = local_1c + 0xc0;
        local_1c = iVar1 % 0x180;
      }
      uVar3 = iVar1 / 0x180;
      for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
        local_2c = 0;
        local_24 = 0;
        local_34 = 0x180;
        local_38 = 0x180;
        local_28 = *(int *)(&DAT_00768890 + local_18 * 8 + local_20 * 0x20) - local_c;
        uVar3 = local_20 * 0x20;
        local_30 = *(int *)(&DAT_00768894 + local_18 * 8 + uVar3) - local_1c;
        if (local_28 < 0) {
          uVar3 = -local_28;
          local_34 = local_28 + 0x180;
          local_28 = 0;
          local_2c = uVar3;
        }
        if (0x37e < local_28 + 0x180) {
          uVar3 = local_28 - 0x1fe;
          local_34 = local_34 - uVar3;
        }
        if (local_30 < 0) {
          local_24 = -local_30;
          uVar3 = local_30 + 0x180;
          local_30 = 0;
          local_38 = uVar3;
        }
        if (0x246 < local_30 + 0x180) {
          uVar3 = local_38 - (local_30 + -0xa8);
          local_38 = uVar3;
        }
        if ((0 < local_34) && (0 < (int)local_38)) {
          local_48 = local_2c;
          local_44 = local_24;
          local_40 = local_2c + local_34;
          local_3c = local_24 + local_38;
          uVar3 = FUN_0041c3b0(800);
          if (*(int *)(uVar3 + 4) != 0) {
            if ((((DAT_007686cc == 0x12f) || (DAT_007686cc == 0x25e)) || (DAT_007686cc == 0x276)) ||
               (((DAT_007686cc == 0x189d || (DAT_007686cc == 0x1e65)) ||
                ((DAT_007686cc == 0x1e66 || (DAT_007686cc == 0x26e)))))) {
              uVar11 = 0;
              uVar9 = DAT_00768824;
              uVar10 = DAT_00768888;
              uVar3 = param_1;
              iVar1 = FUN_0041c3b0(0x323);
              uVar8 = *(undefined4 *)(iVar1 + 4);
              iVar1 = local_30 + 0xc;
              iVar5 = local_28 + 0x20;
              puVar7 = &local_48;
              uVar6 = DAT_007a83f0;
              iVar4 = FUN_0041c3b0(800);
              uVar3 = (*(code *)PTR_FUN_008ccd14)
                                (*(undefined4 *)(iVar4 + 4),uVar6,puVar7,iVar5,iVar1,uVar8,uVar9,
                                 uVar10,uVar3,uVar11);
            }
            else {
              uVar11 = 1;
              uVar9 = DAT_00768824;
              uVar10 = DAT_00768888;
              uVar3 = param_1;
              iVar1 = FUN_0041c3b0(0x39b);
              uVar8 = *(undefined4 *)(iVar1 + 4);
              iVar1 = local_30 + 0xc;
              iVar5 = local_28 + 0x20;
              puVar7 = &local_48;
              uVar6 = DAT_007a83f0;
              iVar4 = FUN_0041c3b0(0x39a);
              uVar3 = (*(code *)PTR_FUN_008ccd14)
                                (*(undefined4 *)(iVar4 + 4),uVar6,puVar7,iVar5,iVar1,uVar8,uVar9,
                                 uVar10,uVar3,uVar11);
            }
          }
        }
      }
    }
  }
  return uVar3;
}



/* ===== 4e2950  FUN_004e2950  size=793 ===== */

int FUN_004e2950(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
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
  
  iVar1 = FUN_0041c3b0(0x39b);
  if (*(int *)(iVar1 + 4) == 0) {
    piVar2 = (int *)FUN_0041c3b0(0x39b);
    (**(code **)(*piVar2 + 8))();
  }
  iVar1 = FUN_0041c3b0(0x39a);
  if (*(int *)(iVar1 + 4) == 0) {
    piVar2 = (int *)FUN_0041c3b0(0x39a);
    iVar1 = (**(code **)(*piVar2 + 8))();
  }
  if (DAT_009dfec8 != 0) {
    local_14 = ((*(int *)(DAT_009dfec8 + 0x34) / 2 + *(int *)(DAT_009dfec8 + 0x38)) * 0x18) / 6 -
               ((DAT_008bf908 + -0x30) * 5) / 6;
    local_8 = ((*(int *)(DAT_009dfec8 + 0x38) - *(int *)(DAT_009dfec8 + 0x34) / 2) * 0xc) / 6 -
              ((DAT_008bf90c + -0x30) * 5) / 6;
    local_c = (local_14 % 0x180 + 0x180) % 0x180;
    iVar1 = local_14 / 0x180;
    local_10 = iVar1;
    for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
      iVar1 = local_8 % 0x180 + 0x180;
      local_1c = iVar1 % 0x180;
      uVar4 = local_18 + local_10 & 0x80000001;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
      }
      if (uVar4 == 1) {
        iVar1 = local_1c + 0xc0;
        local_1c = iVar1 % 0x180;
      }
      iVar1 = iVar1 / 0x180;
      for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
        local_2c = 0;
        local_24 = 0;
        local_34 = 0x180;
        local_38 = 0x180;
        local_28 = *(int *)(&DAT_00768890 + local_18 * 8 + local_20 * 0x20) - local_c;
        iVar1 = local_20 * 0x20;
        local_30 = *(int *)(&DAT_00768894 + local_18 * 8 + iVar1) - local_1c;
        if (local_28 < 0) {
          iVar1 = -local_28;
          local_34 = local_28 + 0x180;
          local_28 = 0;
          local_2c = iVar1;
        }
        if (0x37e < local_28 + 0x180) {
          iVar1 = local_28 + -0x1fe;
          local_34 = local_34 - iVar1;
        }
        if (local_30 < 0) {
          local_24 = -local_30;
          iVar1 = local_30 + 0x180;
          local_30 = 0;
          local_38 = iVar1;
        }
        if (0x246 < local_30 + 0x180) {
          iVar1 = local_38 - (local_30 + -0xa8);
          local_38 = iVar1;
        }
        if ((0 < local_34) && (0 < local_38)) {
          local_48 = local_2c;
          local_44 = local_24;
          local_40 = local_2c + local_34;
          local_3c = local_24 + local_38;
          iVar1 = FUN_0041c3b0(0x39a);
          if (*(int *)(iVar1 + 4) != 0) {
            uVar8 = DAT_00768824;
            uVar9 = DAT_00768888;
            iVar1 = FUN_0041c3b0(0x39b);
            uVar7 = *(undefined4 *)(iVar1 + 4);
            iVar5 = local_30 + 0xc;
            iVar1 = local_28 + 0x20;
            piVar2 = &local_48;
            uVar6 = DAT_007a83f0;
            iVar3 = FUN_0041c3b0(0x39a);
            iVar1 = (*(code *)PTR_FUN_008ccd10)
                              (*(undefined4 *)(iVar3 + 4),uVar6,piVar2,iVar1,iVar5,uVar7,uVar8,uVar9
                              );
          }
        }
      }
    }
  }
  return iVar1;
}



/* ===== 4e2c70  FUN_004e2c70  size=338 ===== */

void FUN_004e2c70(int param_1,int param_2,int param_3)

{
  (*(code *)PTR_FUN_008ccd00)(param_1 + 2,param_3 << 2);
  (*(code *)PTR_FUN_008ccd00)(param_1 + 4,param_3 << 2);
  (*(code *)PTR_FUN_008ccd00)(param_1 + param_2,param_3 << 2);
  (*(code *)PTR_FUN_008ccd00)(param_1 + 2 + param_2,param_3 * 4 + 0xf);
  (*(code *)PTR_FUN_008ccd00)(param_1 + 4 + param_2,param_3 * 4 + 0xf);
  (*(code *)PTR_FUN_008ccd00)(param_1 + 6 + param_2,param_3 << 2);
  (*(code *)PTR_FUN_008ccd00)(param_1 + param_2 * 2,param_3 << 2);
  (*(code *)PTR_FUN_008ccd00)(param_1 + 2 + param_2 * 2,param_3 * 4 + 0xf);
  (*(code *)PTR_FUN_008ccd00)(param_1 + 4 + param_2 * 2,param_3 * 4 + 0xf);
  (*(code *)PTR_FUN_008ccd00)(param_1 + 6 + param_2 * 2,param_3 << 2);
  (*(code *)PTR_FUN_008ccd00)(param_1 + 2 + param_2 * 3,param_3 << 2);
  (*(code *)PTR_FUN_008ccd00)(param_1 + 4 + param_2 * 3,param_3 << 2);
  return;
}



/* ===== 4e2dd0  FUN_004e2dd0  size=145 ===== */

void FUN_004e2dd0(void *param_1,void *param_2,int param_3)

{
  int local_10;
  int local_c;
  undefined4 local_8;
  
  param_2 = (void *)((int)param_2 + 0x2c);
  local_8 = FUN_0043f550(DAT_007a83f0,&local_c);
  local_c = local_c << 1;
  for (local_10 = 0; local_10 < 0xc; local_10 = local_10 + 1) {
    memcpy(param_2,param_1,0x30);
    param_2 = (void *)((int)param_2 + (param_3 >> 1) * 2);
    param_1 = (void *)((int)param_1 + 0x30);
  }
  (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
  return;
}



/* ===== 4e2e70  FUN_004e2e70  size=17 ===== */

void FUN_004e2e70(undefined4 param_1)

{
  FUN_004e2e90(param_1);
  return;
}



/* ===== 4e2e90  FUN_004e2e90  size=37 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2e90(int param_1)

{
  if ((param_1 < 1) || (0xc < param_1)) {
    _DAT_0076888c = 1;
  }
  else {
    _DAT_0076888c = param_1;
  }
  return;
}



/* ===== 4e2ec0  FUN_004e2ec0  size=270 ===== */

void FUN_004e2ec0(int param_1)

{
  int *piVar1;
  int local_44;
  undefined1 local_40 [8];
  uint local_38;
  uint local_34;
  undefined1 local_30 [16];
  int local_20;
  int local_1c;
  int local_18;
  size_t local_10;
  int local_c;
  int local_8;
  
  FUN_005994f0(&local_20);
  local_10 = strlen(*(char **)(param_1 + 0x60));
  local_34 = -(uint)(*(char *)(param_1 + 0x158) != '\0') & 0xfffffff3;
  local_c = local_1c + -0x10 + local_34;
  if (DAT_009dfec8 == param_1) {
    piVar1 = (int *)FUN_00546740(local_40);
    local_44 = (*piVar1 - (int)(local_10 * 6) / 2) + -0x38 + DAT_008bf908;
  }
  else {
    local_44 = (int)((local_18 - local_20) + local_10 * -6) / 2 + local_20;
  }
  local_8 = local_44;
  FUN_005994f0(local_30);
  if ((((0 < (int)local_10) &&
       (local_38 = -(uint)(*(char *)(param_1 + 0x158) != '\0') & 0xfffffff3, 0 < local_8)) &&
      (0 < local_c)) && (local_c < 0x1e0)) {
    FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(param_1 + 0x60),local_10,local_8,local_c,
                 *(undefined2 *)(param_1 + 0x30),DAT_00762a60,0);
  }
  return;
}



/* ===== 4e2fd0  FUN_004e2fd0  size=18792 ===== */

/* WARNING: Removing unreachable block (ram,0x004e7380) */
/* WARNING: Removing unreachable block (ram,0x004e48bc) */
/* WARNING: Removing unreachable block (ram,0x004e46b5) */
/* WARNING: Removing unreachable block (ram,0x004e6a2e) */
/* WARNING: Removing unreachable block (ram,0x004e7423) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e2fd0(void)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  size_t sVar11;
  uint uVar12;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar13;
  char *pcVar14;
  int iVar15;
  int *unaff_FS_OFFSET;
  undefined4 uVar16;
  undefined *puVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char *pcVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  uint uStack_67c;
  int local_634;
  int local_630;
  int local_62c;
  undefined1 local_612;
  undefined1 local_611;
  undefined4 local_610;
  undefined1 local_60c [48];
  undefined1 local_5dc [16];
  undefined1 local_5cc [16];
  undefined1 local_5bc [16];
  undefined4 local_5ac;
  undefined1 local_5a8 [16];
  undefined1 local_598 [16];
  undefined1 local_588 [8];
  undefined1 local_580 [8];
  undefined4 local_578;
  undefined4 local_574;
  undefined4 local_570;
  undefined4 local_56c;
  undefined1 local_568 [8];
  undefined1 local_560 [8];
  undefined1 local_558 [8];
  undefined1 local_550 [8];
  undefined1 local_548 [8];
  undefined4 local_540;
  int local_53c;
  int local_538;
  int local_534;
  int local_530;
  int local_52c;
  int local_528;
  int local_524;
  int local_520;
  int local_51c;
  int local_518;
  int local_514;
  int local_510;
  int local_50c;
  int local_508;
  int local_504;
  int local_500;
  int local_4fc;
  int local_4f8;
  int local_4f4;
  int local_4f0;
  int local_4ec;
  int local_4e8;
  char local_4e4 [256];
  int local_3e4;
  int local_3e0;
  undefined4 local_3dc;
  undefined1 local_3d8 [16];
  undefined4 local_3c8;
  undefined1 local_3c4 [16];
  int local_3b4;
  char *local_3b0;
  size_t local_3ac;
  int local_3a8;
  undefined4 local_3a4;
  undefined1 local_3a0 [16];
  int local_390;
  int local_38c;
  int local_388;
  int local_384;
  uint local_380;
  int local_37c;
  int local_378;
  int local_374;
  int local_370;
  size_t local_368;
  int local_364;
  uint local_360;
  int local_35c;
  int local_358;
  size_t local_354;
  int local_350;
  size_t local_34c;
  int local_348;
  int local_344;
  int local_340;
  int local_33c;
  uint local_334;
  int local_330;
  int local_32c;
  int local_328;
  size_t local_324;
  int local_320;
  int local_31c;
  undefined1 local_315;
  size_t local_314;
  int local_310;
  char local_30c [128];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_28c [28];
  uint local_270;
  uint local_26c;
  int local_268;
  int local_264;
  uint local_260;
  int local_25c;
  int local_258;
  size_t local_254;
  int local_250;
  size_t local_24c;
  int local_248;
  int local_244;
  int local_240;
  int local_23c;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  size_t local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  size_t local_208;
  undefined1 local_204 [8];
  int local_1fc;
  int local_1f8;
  int local_1f4;
  int local_1dc;
  undefined4 local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  undefined4 local_1a0;
  undefined1 local_19c [16];
  double local_18c;
  int local_180;
  int local_17c;
  int local_178;
  double local_174;
  int local_16c;
  int local_168;
  int local_164;
  int local_160;
  undefined4 local_15c;
  undefined1 local_158 [16];
  int local_148;
  double local_144;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  undefined1 local_10d;
  undefined4 local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  undefined1 local_f0 [8];
  uint local_e8;
  size_t local_e4;
  int local_e0;
  int local_dc;
  size_t local_d8;
  char *local_d4;
  byte *local_d0;
  byte *local_cc;
  uint local_c8;
  int local_c4;
  uint *local_c0;
  int local_bc;
  uint *local_b8;
  int local_b4;
  char local_ae;
  char local_ad;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  char local_99;
  int local_98;
  char local_91;
  int local_90;
  undefined4 local_8c;
  int local_88 [3];
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined1 local_61;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_44;
  int local_40;
  int local_3c;
  char local_35;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  char local_22;
  char local_21;
  int local_20;
  int local_1c;
  char local_15;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef2ec;
  local_10 = *unaff_FS_OFFSET;
  uStack_67c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_67c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_270 = uStack_67c;
  memset(DAT_007a83dc,0,0x9af80);
  local_540 = 1;
  cVar4 = FUN_0040a200(&local_540);
  if (cVar4 != '\0') {
    FUN_0042bcc0();
  }
  FUN_00449ce0();
  FUN_0040cf40();
  FUN_004141e0(DAT_008bf908,DAT_008bf90c,DAT_008bf908 + 800,DAT_008bf90c + 0x1e0);
  uVar5 = FUN_00546820(local_548);
  FUN_0040cf50(local_550,uVar5);
  FUN_00546740(&local_40);
  if (local_7c - local_3c < 0xb) {
    if ((local_48 & 1) == 0) {
      local_44 = local_44 + -1;
    }
    local_48 = local_48 + 1;
    uVar5 = FUN_00546740(local_558);
    FUN_0040cf50(local_560,uVar5);
  }
  local_4c = local_48;
  local_20 = local_44;
  if ((((local_40 < 0) || (0x39f < local_40)) || (local_3c < 0)) || (0x233 < local_3c))
  goto LAB_004e795b;
  iVar6 = FUN_004e7980();
  local_b8 = (uint *)(iVar6 * 0x14 + DAT_008bf380);
  local_70 = FUN_0043f550(DAT_007a83f0,local_88);
  local_58 = local_88[0] << 1;
  if ((((DAT_007686cc == 5) || (DAT_007686cc == 6)) ||
      ((DAT_007686cc == 0x53 || ((DAT_007686cc == 0x54 || (DAT_007686cc == 0x1bf)))))) ||
     (DAT_007686cc == 0x1be)) {
    FUN_00564a10(local_70);
  }
  else if ((((DAT_007686d0 == 200) || (DAT_007686cc == 0x277)) || (DAT_007686cc == 0x18a7)) ||
          ((DAT_007686d0 == 0x1bbc || (DAT_007686d0 == 0x157d)))) {
    FUN_004e2950();
  }
  else if (DAT_007686cc == 1000) {
    FUN_00424d80(0x5bd);
    FUN_00424d40();
  }
  else {
    cVar4 = FUN_004ec2b0();
    if (cVar4 != '\0') {
      FUN_00424d80(0x5be);
      FUN_00424d40();
    }
  }
  local_28 = FUN_004e79b0(local_70,local_88[0]);
  local_98 = 0;
  cVar4 = FUN_0040fe70(1,3);
  if (((cVar4 != '\0') && (DAT_00780878 == '\0')) &&
     (cVar4 = FUN_004b43b0(&DAT_007174b4), cVar4 != '\0')) {
    local_98 = 1;
  }
  if (DAT_007abbaf == '\0') {
    cVar4 = FUN_004ec200();
    if (cVar4 == '\0') {
      cVar4 = FUN_004ec220();
      if (cVar4 == '\0') {
        if (DAT_007686cc == 1000) {
          local_54 = 6;
        }
        else if (DAT_007686cc == 0x7d6) {
          local_54 = 2;
        }
        else {
          local_54 = FUN_00402800();
        }
      }
      else {
        local_54 = 0xf;
      }
    }
    else {
      local_54 = 4;
    }
  }
  else {
    local_54 = 2;
    if (((DAT_007686cc == 0x4b) || (DAT_007686cc == 0x4c)) || (DAT_007686cc == 0x4d)) {
      local_54 = 0xb;
    }
    else if ((((DAT_007686cc == 0x133) || (DAT_007686cc == 0x134)) ||
             ((DAT_007686cc == 0x135 || ((DAT_007686cc == 0x140 || (DAT_007686d0 == 0x1bbc)))))) ||
            (DAT_007686d0 == 0x157d)) {
      local_54 = 6;
    }
    else if ((((((DAT_007686cc == 0x48) || (DAT_007686cc == 0x49)) || (DAT_007686cc == 0x4a)) ||
              ((DAT_007686cc == 0x136 || (DAT_007686cc == 0x14a)))) ||
             (((DAT_007686cc == 400 || ((DAT_007686cc == 0x191 || (DAT_007686cc == 0x20a)))) ||
              (DAT_007686cc == 0x20b)))) || (DAT_007686cc == 0x20c)) {
      local_54 = 4;
    }
    else if (DAT_007686cc == 0x1ae) {
      local_54 = 0xd;
    }
    else if ((DAT_007686cc < 0x1447) || (0x144f < DAT_007686cc)) {
      if (((DAT_007686cc == 1) || (DAT_007686cc == 2)) && (DAT_007aadb9 == '\0')) {
        local_54 = 3;
      }
    }
    else {
      local_54 = 1;
    }
  }
  if (0x11 < local_54) goto LAB_004e795b;
  if (local_54 < 0xf) {
    local_54 = local_54 + 1;
  }
  if ((DAT_008bf815 != '\0') && (local_54 = local_54 + 1, 0xf < local_54)) {
    local_54 = 0xf;
  }
  if ((DAT_008bf814 != '\0') && (local_54 = local_54 + 5, 0xf < local_54)) {
    local_54 = 0xf;
  }
  FUN_004de6a0(local_54,0);
  local_22 = FUN_004b3f30(0x3b6);
  local_ae = FUN_004b3f30(0x3e9);
  local_15 = FUN_004b3f30(0x3e9);
  local_35 = FUN_004b3f30(0x527);
  local_99 = FUN_004b3f30(0x8b8);
  local_91 = FUN_004a8a40();
  local_21 = '\0';
  local_ad = '\0';
  if ((((((DAT_007686cc == 0x12f) || (DAT_007686cc == 0x25e)) || (DAT_007686cc == 0x276)) ||
       ((DAT_007686cc == 0x189d || (DAT_007686cc == 0x1e65)))) || (DAT_007686cc == 0x1e66)) ||
     (DAT_007686cc == 0x26e)) {
    FUN_004e24a0(local_54);
  }
  if ((((DAT_007686cc == 0x12f) || (DAT_007686cc == 0x25e)) ||
      ((DAT_007686cc == 0x276 ||
       (((DAT_007686cc == 0x189d || (DAT_007686cc == 0x1e65)) || (DAT_007686cc == 0x1e66)))))) ||
     (DAT_007686cc == 0x26e)) {
    local_611 = 1;
  }
  else {
    local_611 = 0;
  }
  local_61 = local_611;
  for (local_2c = local_3c; local_2c < local_74; local_2c = local_2c + 0xc) {
    local_c8 = local_4c;
    local_bc = local_20;
    local_c4 = local_28;
    local_c0 = local_b8;
    for (local_30 = local_40; local_30 < local_78; local_30 = local_30 + 0x18) {
      if (local_b8 == (uint *)0x0) {
LAB_004e3c8e:
        if ((local_4c & 1) != 0) {
          local_b8 = local_b8 + 0x500;
          local_20 = local_20 + 1;
        }
        local_4c = local_4c + 1;
        local_b8 = local_b8 + 5;
        local_28 = local_28 + 0x30;
      }
      else {
        DAT_007a85a0 = *local_b8;
        if (*(int *)(DAT_007a8e08 + (*local_b8 >> 8) * 4) != 0) {
          local_cc = *(byte **)(*(int *)(DAT_007a8e08 + (*local_b8 >> 8) * 4) +
                               (*local_b8 & 0xff) * 4);
          if ((local_cc != (byte *)0x0) && (local_d0 = local_cc + 1, local_d0 != (byte *)0x0)) {
            if ((*local_cc & 8) == 0) {
              if ((*local_cc & 2) == 0) {
                if ((local_4c & 1) == 0) {
                  FUN_00556a70(local_d0,local_28,local_58 + -8,local_70,local_88[0],local_61);
                }
                else {
                  FUN_00556c50(local_d0,local_28,local_58 + -4,local_70,local_88[0],local_61);
                }
              }
              else {
                FUN_005529b0(local_d0,local_28,local_58,local_61,local_70);
              }
            }
            if (local_b8[3] != 0) {
              local_b4 = local_b8[3] + 4;
              local_34 = (int)*(short *)local_b8[3];
LAB_004e37fb:
              iVar6 = local_34 + -1;
              bVar3 = local_34 < 1;
              local_34 = iVar6;
              if (bVar3) goto LAB_004e3c8e;
              local_d4 = *(char **)(local_b4 + 4);
              if ((local_d4 == (char *)0x0) || (local_d4 == (char *)0xffffffff)) goto LAB_004e795b;
              if ((-1 < *local_d4) &&
                 (((-1 < local_d4[1] && (-1 < local_d4[2])) && (-1 < local_d4[3])))) {
                if (((*(uint *)(local_b4 + 8) & 0x1000) != 0) && (local_22 == '\0')) {
                  local_b4 = local_b4 + 0x10;
                  goto LAB_004e37fb;
                }
                if (((*(uint *)(local_b4 + 8) & 0x40000) == 0) &&
                   ((*(uint *)(local_b4 + 8) & 0x80000) == 0)) {
                  if (((*(uint *)(local_b4 + 8) & 0x2000) == 0) || (local_ae != '\0')) {
                    if (((*(uint *)(local_b4 + 8) & 0x4000) == 0) || (local_15 != '\0')) {
                      if (((*(uint *)(local_b4 + 8) & 0x800000) == 0) || (local_21 != '\0')) {
                        if (((*(uint *)(local_b4 + 8) & 0x1000000) == 0) || (local_ad != '\0')) {
                          if (((*(uint *)(local_b4 + 8) & 0x8000) == 0) || (local_35 != '\0')) {
                            if (((*(uint *)(local_b4 + 8) & 0x10000) == 0) || (local_99 != '\0')) {
                              if (((*(uint *)(local_b4 + 8) & 0x20000) == 0) || (local_91 != '\0'))
                              {
                                if ((*(uint *)(local_b4 + 8) & 0x40) == 0) {
                                  if (((*(uint *)(local_b4 + 8) & 0x400) == 0) &&
                                     ((*(uint *)(local_b4 + 8) & 0x800) == 0)) {
                                    if ((*(uint *)(local_b4 + 8) & 2) == 0) {
                                      if ((*(uint *)(local_b4 + 8) & 8) == 0) {
                                        if ((*(uint *)(local_b4 + 8) & 0x101) == 0) {
                                          if ((*(uint *)(local_b4 + 8) & 0x80) == 0) {
                                            if ((*(uint *)(local_b4 + 8) & 0x10) == 0) {
                                              if ((*(uint *)(local_b4 + 8) & 0x200) == 0) {
                                                if ((*(uint *)(local_b4 + 8) & 0x20) == 0) {
                                                  FUN_005529b0(*(undefined4 *)(local_b4 + 4),
                                                               local_28,local_58,local_61,local_70);
                                                }
                                                else {
                                                  lVar7 = labs(0xc - DAT_008bf868 % 0x18);
                                                  (*(code *)PTR_FUN_008ccd28)
                                                            (*(undefined4 *)(local_b4 + 4),local_28,
                                                             local_58,0x100,lVar7 + 0x10);
                                                }
                                              }
                                              else {
                                                (*(code *)PTR_FUN_009dc56c)
                                                          (*(undefined4 *)(local_b4 + 4),local_28,
                                                           local_58,DAT_00762b94);
                                              }
                                            }
                                            else {
                                              (*(code *)PTR_FUN_008ccd2c)();
                                            }
                                          }
                                          else {
                                            (*(code *)PTR_FUN_009dc570)();
                                          }
                                        }
                                        else {
                                          (*(code *)PTR_FUN_008ccd30)();
                                        }
                                      }
                                      else {
                                        (*(code *)PTR_FUN_009dc568)();
                                      }
                                    }
                                  }
                                  else if ((-1 < *(char *)(local_b4 + 0xc)) &&
                                          (*(char *)(local_b4 + 0xc) < ' ')) {
                                    (*(code *)PTR_FUN_009dc578)
                                              (*(undefined4 *)(local_b4 + 4),local_28,local_58,
                                               (int)*(char *)(local_b4 + 0xc));
                                  }
                                }
                                else if (local_98 != 0) {
                                  (*(code *)PTR_FUN_008ccd30)();
                                }
                                goto LAB_004e3c7a;
                              }
                              local_b4 = local_b4 + 0x10;
                            }
                            else {
                              local_b4 = local_b4 + 0x10;
                            }
                          }
                          else {
                            local_b4 = local_b4 + 0x10;
                          }
                        }
                        else {
                          local_b4 = local_b4 + 0x10;
                        }
                      }
                      else {
                        local_b4 = local_b4 + 0x10;
                      }
                    }
                    else {
                      local_b4 = local_b4 + 0x10;
                    }
                  }
                  else {
                    local_b4 = local_b4 + 0x10;
                  }
                  goto LAB_004e37fb;
                }
                (*(code *)PTR_FUN_009dc578)
                          (*(undefined4 *)(local_b4 + 4),local_28,local_58,
                           (int)*(char *)(local_b4 + 0xc));
              }
LAB_004e3c7a:
              local_b4 = local_b4 + 0x10;
              goto LAB_004e37fb;
            }
            goto LAB_004e3c8e;
          }
          goto LAB_004e795b;
        }
      }
    }
    local_4c = local_c8 - 1;
    local_20 = local_bc;
    local_28 = local_c4 + local_88[0] * 0x18;
    if ((local_c8 & 1) == 0) {
      local_b8 = local_c0 + -5;
    }
    else {
      local_20 = local_bc + 1;
      local_b8 = local_c0 + 0x4fb;
    }
  }
  DAT_007aadb8 = '\0';
  if (DAT_009dc8b0 != 0) {
    if (DAT_007686cc == 0) {
      FUN_00564590();
    }
    else if (DAT_007686cc == 4) {
      FUN_00564590();
      FUN_00564590();
    }
    else if (DAT_007686cc == 0x46) {
      FUN_00564590();
    }
    else if (DAT_007686cc == 0x1bd) {
      FUN_00564590();
    }
    else if (DAT_007686cc == 0x1b8) {
      FUN_00564590();
    }
  }
  if ((DAT_008bf2fc == 0) || (DAT_007686d4 < 0)) {
    if (-1 < DAT_007686d4) {
      FUN_00546740(&local_e0);
      local_e4 = strlen(&DAT_008bf2c4);
      FUN_0046c920(DAT_007a83f0,&DAT_008bf2c4,local_e4,local_e0 + 0x35,local_dc + 0xd,DAT_00762a8c,
                   DAT_00762ab8);
    }
  }
  else {
    iVar6 = DAT_008bf92c + 0x19;
    iVar15 = DAT_008bf920 + -0x1e;
    puVar17 = &DAT_009e12b0;
    uVar5 = FUN_00458cf0(DAT_007686d4 + 0x231);
    FUN_00547560(DAT_007a83f0,uVar5,puVar17,iVar15,iVar6);
    if (DAT_008bf2c4 != '\0') {
      local_d8 = strlen(&DAT_008bf2c4);
      FUN_0046c920(DAT_007a83f0,&DAT_008bf2c4,local_d8,DAT_008bf928 + 0x1e,DAT_008bf92c + 0x30,
                   DAT_00762a8c,DAT_00762ab8);
    }
  }
  if (((DAT_008bf1e8 != 0) || (DAT_008bf1e4 != 0)) && (DAT_007abbaf == '\0')) {
    FUN_004e0f00(local_70,local_58,DAT_008bf908,DAT_008bf90c);
  }
  if (DAT_008bf748 != 0) {
    FUN_00549380(local_70,local_58,DAT_008bf908 << 1,DAT_008bf90c);
  }
  if (DAT_009dfec8 != 0) {
    local_e8 = FUN_0057e7c0();
    FUN_004ec460(local_f0);
    while( true ) {
      uVar5 = FUN_004ec490(local_568);
      cVar4 = FUN_004ec8a0(uVar5);
      if (cVar4 == '\0') break;
      piVar8 = (int *)FUN_004ec860();
      if ((*piVar8 == DAT_007686cc) && (iVar6 = FUN_004ec860(), *(uint *)(iVar6 + 0x1c) < local_e8))
      {
        iVar6 = FUN_004ec860();
        iVar15 = rand();
        iVar9 = FUN_004ec860();
        iVar10 = FUN_004ec860();
        local_f8 = *(int *)(iVar6 + 4) + -0x8000 +
                   iVar15 % (*(int *)(iVar9 + 0xc) - *(int *)(iVar10 + 4));
        iVar6 = FUN_004ec860();
        iVar15 = rand();
        iVar9 = FUN_004ec860();
        iVar10 = FUN_004ec860();
        local_f4 = *(int *)(iVar6 + 8) + -0x8000 +
                   iVar15 % (*(int *)(iVar9 + 0x10) - *(int *)(iVar10 + 8));
        local_108 = local_f8 - (*(int *)(DAT_009dfec8 + 0x34) + -0x8000) / 2;
        local_104 = local_f4 - (*(int *)(DAT_009dfec8 + 0x38) + -0x8000);
        iVar15 = local_108 + local_104;
        iVar6 = rand();
        local_100 = iVar6 % 0x18 + 0x184 + iVar15 * 0x18 + DAT_008bf908;
        iVar15 = local_104 - local_108;
        iVar6 = rand();
        local_fc = iVar6 % 0x18 + 0x120 + iVar15 * 0x18 + DAT_008bf90c;
        if (((-100 < local_100) && ((local_100 < 700 && (-100 < local_fc)))) && (local_fc < 0x1e0))
        {
          iVar6 = FUN_004ec860();
          sVar1 = *(short *)(iVar6 + 0x18);
          iVar6 = FUN_004ec860();
          if (sVar1 == *(short *)(iVar6 + 0x1a)) {
            iVar6 = FUN_004ec860();
            iVar6 = FUN_004ec860((int)*(short *)(iVar6 + 0x16));
            FUN_004e0220(local_100,local_fc,(int)*(short *)(iVar6 + 0x18));
          }
          else {
            iVar6 = FUN_004ec860();
            iVar6 = FUN_004ec860((int)*(short *)(iVar6 + 0x16));
            sVar1 = *(short *)(iVar6 + 0x18);
            iVar6 = rand();
            iVar15 = FUN_004ec860();
            sVar2 = *(short *)(iVar15 + 0x1a);
            iVar15 = FUN_004ec860();
            FUN_004e0220(local_100,local_fc,
                         (int)sVar1 + iVar6 % ((int)sVar2 - (int)*(short *)(iVar15 + 0x18)));
          }
        }
        iVar6 = FUN_004ec860();
        sVar1 = *(short *)(iVar6 + 0x14);
        iVar6 = rand();
        iVar15 = ((int)sVar1 * (iVar6 % 0x3c + 0x46)) / 100 + local_e8;
        iVar6 = FUN_004ec860();
        *(int *)(iVar6 + 0x1c) = iVar15;
      }
      FUN_004ec880();
    }
    FUN_004e0e10(local_70,local_58,DAT_008bf908,DAT_008bf90c);
  }
  cVar4 = FUN_0040fe70(1,3);
  if (cVar4 == '\0') {
    local_10c = FUN_00402800();
    if (DAT_007ab51e != '\0') {
      local_56c = 0;
      cVar4 = FUN_0040a200(&local_56c);
      if (cVar4 != '\0') goto LAB_004e448e;
    }
    local_570 = 0;
    cVar4 = FUN_0040a3f0(&local_570);
    if (cVar4 != '\0') {
      if (DAT_009dfec8 != 0) {
        local_574 = 0;
        cVar4 = FUN_0040a200(&local_574);
        if (cVar4 != '\0') {
          if ((DAT_0077c8c8 == '\0') || ((DAT_009e24dc != '\x02' && (DAT_009e24dc != '\x04')))) {
            local_578 = 1;
            cVar4 = FUN_0040a200(&local_578);
            if (cVar4 == '\0') goto LAB_004e43f0;
          }
          if (DAT_009e24dc == '\x04') {
            (*(code *)PTR_FUN_008ccd20)(local_70,local_58,DAT_008bf908 << 1,DAT_008bf90c);
          }
          else {
            FUN_0054fad0(local_70,local_58,DAT_008bf908 << 1,DAT_008bf90c);
          }
          goto LAB_004e448e;
        }
      }
LAB_004e43f0:
      if (((((DAT_007686cc == 0x12f) || (DAT_007686cc == 0x25e)) || (DAT_007686cc == 0x276)) ||
          ((DAT_007686cc == 0x189d || (DAT_007686cc == 0x1e65)))) ||
         ((DAT_007686cc == 0x1e66 || (DAT_007686cc == 0x26e)))) {
        local_612 = 1;
      }
      else {
        local_612 = 0;
      }
      local_10d = local_612;
      (*(code *)PTR_FUN_008ccd24)
                (local_70,DAT_008bf818,local_58,DAT_008bf908 << 1,DAT_008bf90c,local_612);
    }
  }
LAB_004e448e:
  if ((DAT_008bf858 != 0) && (DAT_009dfec8 != 0)) {
    FUN_0040cf40();
    uVar5 = FUN_00546740(local_580);
    FUN_0040cf50(local_588,uVar5);
    FUN_00548140((local_114 + -0x56 + DAT_008bf90c) * local_58 + local_70 + -0x40 +
                 (local_118 + DAT_008bf908) * 2,DAT_008bf858);
  }
  (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
  if (DAT_007ab51e == '\0') {
    if (DAT_007ab51c != '\0') {
      local_174 = _DAT_007175f0;
      local_17c = DAT_008bf908;
      local_178 = DAT_008bf90c;
      piVar8 = (int *)FUN_004e79e0(local_5a8,DAT_008bf908,DAT_008bf90c,DAT_008bf908 + 800,
                                   DAT_008bf90c + 0x1e0);
      local_16c = *piVar8;
      local_168 = piVar8[1];
      local_164 = piVar8[2];
      local_a0 = piVar8[3];
      local_ac = local_16c;
      local_a8 = local_168;
      local_a4 = local_164;
      local_160 = local_168;
      for (local_180 = 0; local_160 = local_160 + 1, local_180 < local_a0 - local_a8;
          local_180 = local_180 + 1) {
        local_18c = sin(((double)(local_180 + DAT_008bf834) * local_174) / _DAT_00714330);
        local_18c = (double)_DAT_007ab520 * _DAT_007175e0 * local_18c;
        local_1a0 = 0x1000000;
        iVar6 = FUN_006cd580();
        iVar6 = FUN_006cd580(local_168,iVar6 + local_164);
        func_0x02e208d8(local_19c,iVar6 + local_16c);
        (**(code **)(*DAT_007a83f0 + 0x14))
                  (DAT_007a83f0,local_19c,DAT_007a83f0,&local_16c,local_1a0,0);
        local_168 = local_168 + 1;
      }
    }
  }
  else {
    local_134 = DAT_008bf908;
    local_130 = DAT_008bf90c;
    piVar8 = (int *)FUN_004e79e0(local_598,DAT_008bf908,DAT_008bf90c,DAT_008bf908 + 800,
                                 DAT_008bf90c + 0x1e0);
    local_128 = *piVar8;
    local_124 = piVar8[1];
    local_a4 = piVar8[2];
    local_11c = piVar8[3];
    local_12c = DAT_008bf838;
    local_ac = local_128;
    local_a8 = local_124;
    local_a0 = local_11c;
    local_120 = local_128;
    for (local_138 = 0; local_120 = local_120 + 1, local_138 < local_a4 - local_ac;
        local_138 = local_138 + 1) {
      local_144 = _DAT_007175f0;
      sin(((double)(local_138 + DAT_008bf838) * _DAT_007175f0) / (double)(DAT_007686e0 * 10));
      local_148 = FUN_006cd580();
      if (DAT_008bf816 == '\0') {
        local_148 = 0;
      }
      if (local_148 != 0) {
        local_15c = 0x1000000;
        func_0x02e208d8(local_158,local_128,local_124 + local_148,local_120);
        (**(code **)(*DAT_007a83f0 + 0x14))
                  (DAT_007a83f0,local_158,DAT_007a83f0,&local_128,local_15c,0);
      }
      local_128 = local_128 + 1;
    }
  }
  cVar4 = FUN_004ec240();
  if (cVar4 == '\0') {
    FUN_004deb20(local_70);
  }
  FUN_004dee80(DAT_007a83f0);
  if ((DAT_009dfed0 != '\0') && (cVar4 = FUN_004ec240(), cVar4 == '\0')) {
    FUN_004df0b0(local_70);
  }
  cVar4 = FUN_004ec240();
  if ((cVar4 == '\0') && (cVar4 = FUN_004ec260(), cVar4 == '\0')) {
    if ((DAT_008bf300 == 0) ||
       (((*(char *)(DAT_008bf300 + 0x26) != '\0' && (DAT_008bf300 != DAT_009dfec8)) &&
        (local_98 == 0)))) {
      local_90 = 0;
    }
    else {
      local_90 = 1;
    }
  }
  else {
    if (DAT_008bf300 != DAT_009dfec8) {
      local_5ac = 1;
      cVar4 = FUN_0040a200();
      if ((cVar4 == '\0') || (DAT_008bf300 == 0)) {
        local_90 = 0;
        goto LAB_004e4a7a;
      }
    }
    local_90 = 1;
  }
LAB_004e4a7a:
  if (((local_90 != 0) &&
      ((*(int *)(DAT_008bf300 + 0x50) != 0 || (*(char *)(DAT_008bf300 + 0x1a0) != '\0')))) &&
     (DAT_007686cc != 0x1fd)) {
    if (DAT_009dfec8 == DAT_008bf300) {
      piVar8 = (int *)FUN_00546740();
      sVar11 = strlen(*(char **)(DAT_008bf300 + 0x60));
      local_62c = (*piVar8 - (sVar11 * 6 >> 1)) + -0x4c + DAT_008bf908;
    }
    else {
      iVar6 = DAT_008bf938 - DAT_008bf930;
      sVar11 = strlen(*(char **)(DAT_008bf300 + 0x60));
      local_62c = DAT_008bf930 + -0x14 + (iVar6 + sVar11 * -6 >> 1);
    }
    local_1a8 = local_62c;
    local_1a4 = DAT_008bf934 + -4;
    if (((*(int *)(DAT_008bf300 + 100) != 0) && (**(char **)(DAT_008bf300 + 100) != '\0')) &&
       (DAT_008bf204 != 0)) {
      local_1a4 = DAT_008bf934 + 9;
    }
    if (*(int *)(DAT_008bf300 + 0x50) != 0) {
      if (*(int *)(DAT_008bf300 + 0x5c) == 0) {
        uVar5 = FUN_004493f0(local_1a4 * local_58 + local_70 + local_62c * 2);
        *(undefined4 *)(DAT_008bf300 + 0x5c) = uVar5;
      }
      else {
        FUN_00548140(local_1a4 * local_58 + local_70 + local_62c * 2);
      }
    }
    if ((DAT_00762018 != '\0') &&
       ((*(char *)(DAT_008bf300 + 0x1a0) == '\x01' || (*(char *)(DAT_008bf300 + 0x1a0) == '\x02'))))
    {
      if (*(int *)(DAT_008bf300 + 0x50) == 0) {
        local_1a8 = local_1a8 + 10;
      }
      else {
        local_1a8 = local_1a8 + -10;
      }
      uVar21 = CONCAT44(local_1a4,local_1a8);
      puVar17 = &DAT_009e12b0;
      uVar5 = FUN_00458cf0(0x144f);
      FUN_00547330(DAT_007a83f0,uVar5,puVar17,uVar21);
    }
  }
  local_98 = 0;
  FUN_00428b00(local_88[2],local_7c,local_78);
  if (DAT_007ab51e != '\0') {
    uVar21 = CONCAT44(DAT_008bf90c,DAT_008bf908);
    piVar8 = DAT_007a83f0;
    FUN_00424d80(0x5c0);
    FUN_004328c0(piVar8,uVar21);
  }
  if (DAT_008bee34 != 0) {
    uVar22 = (ulonglong)CONCAT24(DAT_008bee34,DAT_008bf90c);
    piVar8 = DAT_007a83f0;
    iVar6 = DAT_008bf908;
    FUN_00424d80(0x5c1);
    FUN_00428750(piVar8,iVar6,uVar22);
  }
  FUN_005da120();
  if (DAT_007686cc == 0x1ae) {
    FUN_0054f690(DAT_007a83f0,DAT_008bf908,DAT_008bf90c,800,0x1e0,0xcb,0xaa);
  }
  else if (DAT_007686cc == 0x259) {
    FUN_0054f690(DAT_007a83f0,DAT_008bf908,DAT_008bf90c,800,0x1e0,0xfd,0xd8);
  }
  for (local_1ac = 0; local_1ac < DAT_009dfeec; local_1ac = local_1ac + 1) {
    local_1b0 = *(int *)(DAT_009dfef4 + local_1ac * 4);
    if (((DAT_009dfec8 == local_1b0) || (*(char *)(local_1b0 + 0x59) == -1)) ||
       (*(char *)(local_1b0 + 0x26) != '\0')) {
      if (DAT_009dfec8 == local_1b0) {
        FUN_005994a0();
        iVar6 = local_1dc + -8;
        piVar8 = (int *)FUN_00546740(local_5bc);
        FUN_00414220(*piVar8 + -0x50 + DAT_008bf908,iVar6);
        if ((-1 < local_1cc) && (DAT_007686c8 != '\0')) {
          uVar21 = CONCAT44(0x8003,local_1cc + -4);
          piVar8 = DAT_007a83f0;
          uVar5 = local_1d0;
          FUN_0041c3b0(0x3a2);
          FUN_00579120(piVar8,uVar5,uVar21);
          if ((0 < DAT_009e2e28) && (iVar6 = FUN_00402800(), 0 < (iVar6 * 0x2c) / (int)DAT_009e2e28)
             ) {
            iVar6 = FUN_00402800();
            if (DAT_009e2e28 < iVar6) {
              uVar21 = CONCAT44(local_1cc + -4,local_1d0);
              uVar19 = 4;
              uVar18 = 0x2c;
              uVar16 = 0;
              uVar5 = 0;
              piVar8 = DAT_007a83f0;
              FUN_0041c3b0(0x3a3);
              FUN_004c1410(piVar8,uVar5,uVar16,uVar18,uVar19,uVar21);
            }
            else {
              uVar21 = CONCAT44(local_1cc + -4,local_1d0);
              uVar18 = 4;
              iVar6 = FUN_00402800(4,local_1d0);
              iVar6 = (iVar6 * 0x2c) / (int)DAT_009e2e28;
              uVar16 = 0;
              uVar5 = 0;
              piVar8 = DAT_007a83f0;
              FUN_0041c3b0(0x3a3);
              FUN_004c1410(piVar8,uVar5,uVar16,iVar6,uVar18,uVar21);
            }
          }
          uVar21 = CONCAT44(0x8003,local_1cc);
          piVar8 = DAT_007a83f0;
          uVar5 = local_1d0;
          local_1cc = local_1cc + 4;
          FUN_0041c3b0(0x3a2);
          FUN_00579120(piVar8,uVar5,uVar21);
          if ((0 < DAT_009e2e24) && (iVar6 = FUN_00402800(), 0 < (iVar6 * 0x2c) / (int)DAT_009e2e24)
             ) {
            iVar6 = FUN_00402800();
            if (DAT_009e2e24 < iVar6) {
              uVar21 = CONCAT44(local_1cc + -4,local_1d0);
              uVar19 = 4;
              uVar18 = 0x2c;
              uVar16 = 0;
              uVar5 = 0;
              piVar8 = DAT_007a83f0;
              FUN_0041c3b0(0x3a4);
              FUN_004c1410(piVar8,uVar5,uVar16,uVar18,uVar19,uVar21);
            }
            else {
              uVar21 = CONCAT44(local_1cc + -4,local_1d0);
              uVar18 = 4;
              iVar6 = FUN_00402800(4);
              iVar6 = (iVar6 * 0x2c) / (int)DAT_009e2e24;
              uVar16 = 0;
              uVar5 = 0;
              piVar8 = DAT_007a83f0;
              FUN_0041c3b0(0x3a4);
              FUN_004c1410(piVar8,uVar5,uVar16,iVar6,uVar18,uVar21);
            }
          }
        }
      }
    }
    else {
      FUN_005994a0();
      FUN_00414220(local_1c8 + -0x15 + (local_1c0 - local_1c8) / 2,local_1c4 + -5);
      if ((((-1 < local_1b4) && (local_1b4 < 0x1e0)) && (-1 < local_1b8)) &&
         ((DAT_007686cc != 0x1fd && (*(char *)(local_1b0 + 0x12d) == '\0')))) {
        uVar21 = CONCAT44(0x8003,local_1b4 + 1);
        piVar8 = DAT_007a83f0;
        iVar6 = local_1b8;
        FUN_0041c3b0(0x3a2);
        FUN_00579120(piVar8,iVar6,uVar21);
        if (0 < (*(char *)(local_1b0 + 0x59) * 0x2c) / 100) {
          uVar21 = CONCAT44(local_1b4 + 1,local_1b8);
          uVar18 = 4;
          iVar6 = (*(char *)(local_1b0 + 0x59) * 0x2c) / 100;
          uVar16 = 0;
          uVar5 = 0;
          piVar8 = DAT_007a83f0;
          FUN_0041c3b0(0x3a3);
          FUN_004c1410(piVar8,uVar5,uVar16,iVar6,uVar18,uVar21);
        }
      }
    }
    if (((*(char *)(local_1b0 + 0x14) == '\b') && (*(char *)(local_1b0 + 0x27) == '\0')) &&
       ((*(int *)(local_1b0 + 0x6c) != 0 &&
        (sVar11 = strlen(*(char **)(local_1b0 + 0x6c)), sVar11 == 0)))) {
      if ((DAT_007686f2 == '\0') || (*(char *)(local_1b0 + 0x17) != '\0')) {
        local_8 = 2;
        FUN_00598a60();
        local_8 = 0xffffffff;
      }
      else {
        cVar4 = FUN_00598a30();
        if (((cVar4 == '\0') && (cVar4 = FUN_00598a30(), cVar4 == '\0')) &&
           (cVar4 = FUN_00598a30(), cVar4 == '\0')) {
          local_8 = 0;
          FUN_005989e0();
          local_8 = 0xffffffff;
        }
      }
    }
  }
  if ((DAT_007ab52b != '\0') || (DAT_007686ee != '\0')) {
    local_1f4 = DAT_008bf300;
    FUN_004141e0(0,0,800,600);
    for (local_1f8 = 0; local_1f8 < DAT_009dfeec; local_1f8 = local_1f8 + 1) {
      piVar8 = (int *)FUN_004178c0();
      local_1fc = *piVar8;
      if (((*(int *)(local_1fc + 0x60) != 0) && (cVar4 = FUN_0059c0d0(), cVar4 == '\t')) &&
         (*(char *)(local_1fc + 0x26) == '\0')) {
        DAT_008bf300 = local_1fc;
        FUN_00599560(&local_218,1);
        local_208 = strlen(*(char **)(local_1fc + 0x60));
        FUN_00414220((int)((local_210 - local_218) + local_208 * -6) / 2,0xfffffffd);
        FUN_0043a410(local_5cc,local_204);
        FUN_005467b0();
        cVar4 = FUN_0041c7f0();
        if (cVar4 != '\0') {
          local_224 = strlen(*(char **)(local_1fc + 0x60));
          local_22c = local_224 * 6;
          local_228 = 0xc;
          local_220 = local_218;
          local_21c = local_214;
          FUN_00547050(DAT_007a83f0,local_218 + -3,local_214 + -3,local_22c + 5,1);
          FUN_00547050(DAT_007a83f0,local_220 + -3,local_21c + 1 + local_228,local_22c + 5,1);
          FUN_00547050(DAT_007a83f0,local_220 + -4,local_21c + -2,1,local_228 + 3);
          FUN_00547050(DAT_007a83f0,local_220 + 2 + local_22c,local_21c + -2,1,local_228 + 3);
          FUN_00428720(local_5dc,&DAT_008bf908);
          cVar4 = FUN_0041c7f0();
          if (cVar4 == '\0') {
            if (*(short *)(local_1fc + 0x18) == 7) {
              FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(local_1fc + 0x60),local_224,local_218,
                           local_214,DAT_00762ae4);
            }
            else {
              FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(local_1fc + 0x60),local_224,local_218,
                           local_214,DAT_00762a7c);
            }
          }
          else {
            FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(local_1fc + 0x60),local_224,local_218,
                         local_214,DAT_00762a94);
          }
        }
      }
    }
    DAT_008bf300 = local_1f4;
  }
  if (DAT_007686ef != '\0') {
    for (local_230 = 0; local_230 < DAT_009dfeec; local_230 = local_230 + 1) {
      piVar8 = (int *)FUN_004178c0();
      local_234 = *piVar8;
      if (((((*(char *)(local_234 + 0x26) == '\0') &&
            (((*(char *)(local_234 + 0x198) == '\0' || (DAT_008bf844 != '\0')) &&
             (*(char *)(local_234 + 0x199) == '\0')))) &&
           ((*(int *)(local_234 + 0x6c) != 0 && (**(char **)(local_234 + 0x6c) == '\0')))) &&
          (*(char *)(local_234 + 0x27) == '\0')) &&
         (((cVar4 = FUN_0059c0d0(), cVar4 != '\n' && (cVar4 = FUN_0059c0d0(), cVar4 != '\t')) &&
          ((cVar4 = FUN_0059c0d0(), cVar4 != '\x03' && (cVar4 = FUN_0059c0d0(), cVar4 != '\x02')))))
         ) {
        FUN_005994f0();
        if (*(char *)(local_234 + 0x158) != '\0') {
          local_24c = strlen((char *)(local_234 + 0x158));
          local_250 = local_244 + -3 + (int)((local_23c - local_244) + local_24c * -6) / 2;
          local_248 = local_240 + -0x10;
          if (((0 < local_250) && (0 < local_248)) && (local_248 < 0x1e0)) {
            FUN_0046c9e0(DAT_007a83f0,local_234 + 0x158,local_24c,local_250,local_248,DAT_00762b38);
          }
        }
        if ((*(int *)(local_234 + 0x60) != 0) &&
           (local_254 = strlen(*(char **)(local_234 + 0x60)), 0 < (int)local_254)) {
          local_25c = (int)((local_23c - local_244) + local_254 * -6) / 2 + local_244 +
                      (-(uint)(*(char *)(local_234 + 0x158) != '\0') & 0xfffffffd);
          local_260 = -(uint)(*(char *)(local_234 + 0x158) != '\0') & 0xfffffff3;
          local_258 = local_240 + -0x10 + local_260;
          if ((0 < local_25c) && ((0 < local_258 && (local_258 < 0x1e0)))) {
            if (*(short *)(local_234 + 0x18) == 0xa9b) {
              FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(local_234 + 0x60),local_254,local_25c,
                           local_258,DAT_00762a6c);
            }
            else {
              FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(local_234 + 0x60),local_254,local_25c,
                           local_258,*(undefined2 *)(local_234 + 0x30));
            }
          }
        }
      }
    }
  }
  for (local_264 = 0; local_264 < DAT_009dfeec; local_264 = local_264 + 1) {
    piVar8 = (int *)FUN_004178c0();
    local_268 = *piVar8;
    if (*(char *)(local_268 + 0x26) == '\0') {
      local_26c = 0;
      while (uVar12 = FUN_004bfc20(), local_26c < uVar12) {
        memset(local_30c,0,0x80);
        pbVar13 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  FUN_004ec300();
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_28c,pbVar13);
        local_8 = 4;
        uVar21 = 0xff00000001;
        pcVar20 = local_30c;
        pcVar14 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data
                            (local_28c);
        FUN_005779c0(pcVar14,pcVar20,uVar21);
        if ((*(int *)(local_268 + 0x60) != 0) &&
           (iVar6 = strcmp(*(char **)(local_268 + 0x60),local_30c), iVar6 == 0)) {
          FUN_004e2ec0();
        }
        local_8 = 0xffffffff;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_28c);
        local_26c = local_26c + 1;
      }
    }
  }
  if ((local_90 != 0) && (cVar4 = FUN_00429380(), cVar4 != '\0')) {
    local_310 = DAT_008bf934 + -3;
    if ((*(int *)(DAT_008bf300 + 100) != 0) &&
       ((**(char **)(DAT_008bf300 + 100) != '\0' && (DAT_008bf204 != 0)))) {
      local_314 = strlen(*(char **)(DAT_008bf300 + 100));
      local_315 = 0;
      if (DAT_007686cc != 0x1fd) {
        if (DAT_009dfec8 == DAT_008bf300) {
          piVar8 = (int *)FUN_00546740();
          local_630 = (*piVar8 - (int)(local_314 * 6) / 2) + -0x38 + DAT_008bf908;
        }
        else {
          local_630 = (int)((DAT_008bf938 - DAT_008bf930) + local_314 * -6) / 2 + DAT_008bf930;
        }
        local_31c = local_630;
        FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(DAT_008bf300 + 100),local_314,local_630,local_310,
                     *(undefined2 *)(DAT_008bf300 + 0x30),DAT_00762a60);
      }
      local_310 = local_310 + 0xd;
    }
    if (((*(int *)(DAT_008bf300 + 0x60) != 0) && (**(char **)(DAT_008bf300 + 0x60) != '\0')) &&
       (cVar4 = FUN_0059bc70(), cVar4 != '\0')) {
      local_324 = strlen(*(char **)(DAT_008bf300 + 0x60));
      if (DAT_009dfec8 == DAT_008bf300) {
        piVar8 = (int *)FUN_00546740();
        local_634 = (*piVar8 - (int)(local_324 * 6) / 2) + -0x38 + DAT_008bf908;
      }
      else {
        local_634 = (int)((DAT_008bf938 - DAT_008bf930) + local_324 * -6) / 2 + DAT_008bf930;
      }
      local_320 = local_634;
      if (*(int *)(DAT_008bf300 + 0x50) != 0) {
        local_320 = local_634 + 10;
      }
      cVar4 = FUN_0059c0d0();
      if ((cVar4 == '\n') && ((DAT_007aadb9 == '\x01' || (DAT_007aadb9 == '\x05')))) {
        cVar4 = *(char *)(DAT_008bf300 + 0x5a);
        FUN_00402830();
        local_32c = FUN_004027d0();
        local_32c = cVar4 - local_32c;
        FUN_00402830();
        iVar6 = FUN_004027d0();
        local_328 = -iVar6 / 2 + -4;
        if (local_32c < 10) {
          if (local_32c < 3) {
            if (local_32c < -1) {
              if (local_32c < local_328) {
                FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(DAT_008bf300 + 0x60),local_324,local_320,
                             local_310,*(undefined2 *)(DAT_008bf300 + 0x30),DAT_00762a60);
              }
              else {
                FUN_0046d210(DAT_007a83f0,*(undefined4 *)(DAT_008bf300 + 0x60),local_324,local_320,
                             local_310,*(undefined2 *)(DAT_008bf300 + 0x30));
                FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(DAT_008bf300 + 0x60),local_324,local_320,
                             local_310,*(undefined2 *)(DAT_008bf300 + 0x30),DAT_00762ab8);
              }
            }
            else {
              FUN_0046d210(DAT_007a83f0,*(undefined4 *)(DAT_008bf300 + 0x60),local_324,local_320,
                           local_310,*(undefined2 *)(DAT_008bf300 + 0x30));
              FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(DAT_008bf300 + 0x60),local_324,local_320,
                           local_310,*(undefined2 *)(DAT_008bf300 + 0x30),DAT_00762a64);
            }
          }
          else {
            FUN_0046d210(DAT_007a83f0,*(undefined4 *)(DAT_008bf300 + 0x60),local_324,local_320,
                         local_310,*(undefined2 *)(DAT_008bf300 + 0x30));
            FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(DAT_008bf300 + 0x60),local_324,local_320,
                         local_310,*(undefined2 *)(DAT_008bf300 + 0x30),DAT_00762aa0);
          }
        }
        else {
          FUN_0046d210(DAT_007a83f0,*(undefined4 *)(DAT_008bf300 + 0x60),local_324,local_320,
                       local_310,*(undefined2 *)(DAT_008bf300 + 0x30));
          FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(DAT_008bf300 + 0x60),local_324,local_320,
                       local_310,*(undefined2 *)(DAT_008bf300 + 0x30),DAT_00762a6c);
        }
      }
      else {
        local_330 = 0;
        if ((**(char **)(DAT_008bf300 + 0x60) == '+') || (**(char **)(DAT_008bf300 + 0x60) == '-'))
        {
          local_334 = 0;
          while ((sVar11 = strlen(*(char **)(DAT_008bf300 + 0x60)), local_334 < sVar11 &&
                 (*(char *)(*(int *)(DAT_008bf300 + 0x60) + local_334) != ' '))) {
            local_330 = local_330 + 1;
            local_334 = local_334 + 1;
          }
        }
        if (((((DAT_007686ef == '\0') || (DAT_008bf300 == DAT_009dfec8)) ||
             ((DAT_008bf844 == '\0' && (*(char *)(DAT_008bf300 + 0x198) != '\0')))) ||
            ((DAT_007686ef != '\0' && (*(char *)(DAT_008bf300 + 0x158) == '\0')))) &&
           (DAT_007686cc != 0x1fd)) {
          if ((*(char *)(DAT_008bf300 + 0x27) == '\0') && (*(short *)(DAT_008bf300 + 0x18) == 0xa9b)
             ) {
            FUN_0046c9e0(DAT_007a83f0,*(int *)(DAT_008bf300 + 0x60) + local_330,local_324,local_320,
                         local_310,DAT_00762a6c,DAT_00762a60);
          }
          else if ((*(char *)(DAT_008bf300 + 0x27) == '\0') &&
                  ((((cVar4 = FUN_0059c0d0(), cVar4 != '\n' &&
                     (cVar4 = FUN_0059c0d0(), cVar4 != '\t')) &&
                    (cVar4 = FUN_0059c0d0(), cVar4 != '\x03')) &&
                   ((cVar4 = FUN_0059c0d0(), cVar4 != '\x02' &&
                    (*(char *)(DAT_008bf300 + 0x158) != '\0')))))) {
            FUN_005994f0();
            if (*(char *)(DAT_008bf300 + 0x158) != '\0') {
              local_34c = strlen((char *)(DAT_008bf300 + 0x158));
              local_350 = local_344 + -3 + (int)((local_33c - local_344) + local_34c * -6) / 2;
              local_348 = local_340 + -0x10;
              if (((0 < local_350) && (0 < local_348)) && (local_348 < 600)) {
                FUN_0046c9e0(DAT_007a83f0,DAT_008bf300 + 0x158,local_34c,local_350,local_348,
                             DAT_00762b38,DAT_00762a60);
              }
            }
            if ((*(int *)(DAT_008bf300 + 0x60) != 0) &&
               (local_354 = strlen(*(char **)(DAT_008bf300 + 0x60)), 0 < (int)local_354)) {
              local_35c = (int)((local_33c - local_344) + local_354 * -6) / 2 + local_344 +
                          (-(uint)(*(char *)(DAT_008bf300 + 0x158) != '\0') & 0xfffffffd);
              local_360 = -(uint)(*(char *)(DAT_008bf300 + 0x158) != '\0') & 0xfffffff3;
              local_358 = local_340 + -0x10 + local_360;
              if ((0 < local_35c) && ((0 < local_358 && (local_358 < 600)))) {
                if (*(short *)(DAT_008bf300 + 0x18) == 0xa9b) {
                  FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(DAT_008bf300 + 0x60),local_354,local_35c
                               ,local_358,DAT_00762a6c,DAT_00762a60);
                }
                else {
                  FUN_0046c9e0(DAT_007a83f0,*(undefined4 *)(DAT_008bf300 + 0x60),local_354,local_35c
                               ,local_358,*(undefined2 *)(DAT_008bf300 + 0x30),DAT_00762a60);
                }
              }
            }
          }
          else if ((DAT_007686ef == '\0') ||
                  (((cVar4 = FUN_0059c0d0(), cVar4 == '\n' ||
                    (cVar4 = FUN_0059c0d0(), cVar4 == '\t')) ||
                   ((cVar4 = FUN_0059c0d0(), cVar4 == '\x03' ||
                    (cVar4 = FUN_0059c0d0(), cVar4 == '\x02')))))) {
            if (*(char *)(DAT_008bf300 + 0x27) != '\0') {
              if (DAT_008bf300 == DAT_009dfec8) {
                piVar8 = (int *)FUN_00546740();
                sVar11 = strlen(*(char **)(DAT_008bf300 + 0x60));
                local_320 = (*piVar8 - (sVar11 * 6 >> 1)) + -0x38 + DAT_008bf908;
              }
              else {
                iVar6 = DAT_008bf938 - DAT_008bf930;
                sVar11 = strlen(*(char **)(DAT_008bf300 + 0x60));
                local_320 = (iVar6 + sVar11 * -6 >> 1) + DAT_008bf930;
              }
            }
            FUN_0046c9e0(DAT_007a83f0,*(int *)(DAT_008bf300 + 0x60) + local_330,local_324,local_320,
                         local_310,*(undefined2 *)(DAT_008bf300 + 0x30),DAT_00762a60);
          }
          else {
            local_368 = strlen(*(char **)(DAT_008bf300 + 0x60));
            FUN_005994f0();
            local_37c = (int)((local_370 - local_378) + local_368 * -6) / 2 + local_378 +
                        (-(uint)(*(char *)(DAT_008bf300 + 0x158) != '\0') & 0xfffffffd);
            local_380 = -(uint)(*(char *)(DAT_008bf300 + 0x158) != '\0') & 0xfffffff3;
            local_364 = local_374 + -0x10 + local_380;
            if (DAT_008bf300 == DAT_009dfec8) {
              piVar8 = (int *)FUN_00546740();
              sVar11 = strlen(*(char **)(DAT_008bf300 + 0x60));
              local_37c = (*piVar8 - (sVar11 * 6 >> 1)) + -0x38 + DAT_008bf908;
              local_364 = (-(uint)(DAT_007686c8 != '\0') & 0xfffffff7) + local_364;
            }
            else if (*(char *)(DAT_008bf300 + 0x27) != '\0') {
              iVar6 = DAT_008bf938 - DAT_008bf930;
              sVar11 = strlen(*(char **)(DAT_008bf300 + 0x60));
              local_37c = (iVar6 + sVar11 * -6 >> 1) + DAT_008bf930;
              local_364 = local_310;
            }
            if (((0 < local_37c) && (0 < local_364)) && (local_364 < 600)) {
              FUN_0046c9e0(DAT_007a83f0,*(int *)(DAT_008bf300 + 0x60) + local_330,local_324,
                           local_37c,local_364,*(undefined2 *)(DAT_008bf300 + 0x30),DAT_00762a60);
            }
          }
        }
        if ((((DAT_007686cc != 0x1fd) && (*(char *)(DAT_008bf300 + 0x27) == '\0')) &&
            (sVar11 = strlen(*(char **)(DAT_008bf300 + 100)), sVar11 != 0)) &&
           ((*(char *)(DAT_008bf300 + 0x12d) == '\0' && (cVar4 = FUN_004c7300(), cVar4 == '\0')))) {
          iVar6 = local_310;
          iVar15 = FUN_0046d940(*(undefined4 *)(DAT_008bf300 + 0x60));
          uVar21 = CONCAT44(iVar6,local_320 + 7 + iVar15);
          piVar8 = DAT_007a83f0;
          FUN_0041c3b0(0x305);
          FUN_0041c370(piVar8,uVar21);
        }
      }
    }
  }
  local_6c = DAT_008bf908;
  local_68 = DAT_008bf90c;
  piVar8 = (int *)FUN_004e79e0(local_60c,DAT_008bf908,DAT_008bf90c,DAT_008bf908 + 800,
                               DAT_008bf90c + 0x1e0);
  local_ac = *piVar8;
  local_a8 = piVar8[1];
  local_a4 = piVar8[2];
  local_a0 = piVar8[3];
  local_1c = (DAT_007ab4d0 + local_ac) - local_6c;
  local_5c = (DAT_007ab4d4 + local_a8) - local_68;
  local_88[1] = 0;
  if (DAT_007686cc != 0x1fd) {
    FUN_00503cb0();
  }
  if (DAT_007ab516 == '\0') {
    local_390 = local_ac;
    local_38c = local_a8;
    local_388 = local_a4;
    local_384 = local_a0;
    if ((DAT_008bf828 != 0) && (DAT_008bf82c != 0)) {
      if (DAT_008bf828 < 0) {
        FUN_00547050(DAT_007a83f0,local_a4,local_a8 - DAT_008bf82c,-DAT_008bf828,600);
      }
      else {
        FUN_00547050(DAT_007a83f0,local_ac - DAT_008bf828,local_a8 - DAT_008bf82c,DAT_008bf828,600);
      }
      if (-1 < DAT_008bf82c) {
        FUN_00547050(DAT_007a83f0,local_ac - DAT_008bf828,local_a8 - DAT_008bf82c,800,DAT_008bf82c);
      }
      local_390 = local_390 - DAT_008bf828;
      local_388 = local_388 - DAT_008bf828;
      local_38c = local_38c - DAT_008bf82c;
      local_384 = local_384 - DAT_008bf82c;
      local_3a4 = 0x1000000;
      func_0x02e208d8(local_3a0,local_ac,local_a8,(local_ac + local_388) - local_390);
      (**(code **)(*DAT_007a83f0 + 0x14))
                (DAT_007a83f0,local_3a0,DAT_007a83f0,&local_390,local_3a4,0);
    }
  }
  local_8c = FUN_00570e10();
  local_a0 = local_a8 + 600;
  FUN_0067c970();
  FUN_0067ca30();
  if (DAT_009e2428 != (int *)0x0) {
    (**(code **)(*DAT_009e2428 + 8))();
  }
  if (DAT_009e0240 != (int *)0x0) {
    (**(code **)(*DAT_009e0240 + 8))();
  }
  if (DAT_008c4bd8 != (int *)0x0) {
    (**(code **)(*DAT_008c4bd8 + 8))();
  }
  for (local_30 = 3; -1 < local_30; local_30 = local_30 + -1) {
    if ((&DAT_009e22c8)[local_30] != 0) {
      (**(code **)(*(int *)(&DAT_009e22c8)[local_30] + 8))();
    }
  }
  if (DAT_007a8680 != 0) {
    FUN_0045c1a0(local_6c,local_68);
  }
  piVar8 = (int *)FUN_00443b20();
  (**(code **)(*piVar8 + 0x28))();
  piVar8 = (int *)FUN_00443b20();
  (**(code **)(*piVar8 + 0x28))();
  piVar8 = (int *)FUN_00443b20();
  (**(code **)(*piVar8 + 0x28))();
  FUN_0041e5b0();
  FUN_004380b0();
  if (DAT_007a8b80 != (int *)0x0) {
    (**(code **)(*DAT_007a8b80 + 8))();
  }
  piVar8 = (int *)FUN_00443b20();
  (**(code **)(*piVar8 + 0x28))();
  piVar8 = (int *)FUN_00443b20();
  (**(code **)(*piVar8 + 0x28))();
  if (DAT_007a1854 == '\0') {
    piVar8 = (int *)FUN_00443b20();
    (**(code **)(*piVar8 + 0x28))();
  }
  else {
    piVar8 = (int *)FUN_00443b20();
    (**(code **)(*piVar8 + 0x28))();
    piVar8 = (int *)FUN_00443b20();
    (**(code **)(*piVar8 + 0x28))();
    piVar8 = (int *)FUN_00443b20();
    (**(code **)(*piVar8 + 0x28))();
    piVar8 = (int *)FUN_00443b20();
    (**(code **)(*piVar8 + 0x28))();
    piVar8 = (int *)FUN_00443b20();
    (**(code **)(*piVar8 + 0x28))();
    piVar8 = (int *)FUN_00443b20();
    (**(code **)(*piVar8 + 0x28))();
    piVar8 = (int *)FUN_00443b20();
    (**(code **)(*piVar8 + 0x28))();
    piVar8 = (int *)FUN_00443b20();
    (**(code **)(*piVar8 + 0x28))();
  }
  if (DAT_009e23e4 != '\0') {
    (**(code **)(*DAT_009e23ec + 8))();
  }
  if (DAT_009e38f1 == '\0') {
    if (DAT_009e38d0 == '\0') {
      FUN_005aebf0();
    }
    else {
      FUN_0068a670();
    }
  }
  else {
    FUN_0068c230();
  }
  FUN_0067c9d0();
  if (DAT_008ccc88 != '\0') {
    (**(code **)(*DAT_008ccc7c + 8))();
  }
  (**(code **)(*DAT_009e2de8 + 8))();
  (**(code **)(*DAT_009e2e54 + 8))();
  FUN_00580440();
  FUN_0067ca90();
  FUN_005da120();
  if (*(int *)(DAT_009e2dfc + 0x1ec) == 2) {
    FUN_00580440();
  }
  if (DAT_009e2fa4 != (int *)0x0) {
    (**(code **)(*DAT_009e2fa4 + 8))();
  }
  if (DAT_009e2fa0 != (int *)0x0) {
    (**(code **)(*DAT_009e2fa0 + 8))();
  }
  local_60 = DAT_008bf90c + 0x90;
  for (local_3a8 = 0; local_3a8 < 5; local_3a8 = local_3a8 + 1) {
    if ((&DAT_008bef48)[local_3a8 * 0x84] != '\0') {
      local_3ac = strlen(&DAT_008bef48 + local_3a8 * 0x84);
      FUN_0046c9e0(DAT_007a83f0,&DAT_008bef48 + local_3a8 * 0x84,local_3ac,
                   (DAT_008bf908 + 400) - (int)(local_3ac * 6) / 2,local_60,DAT_00762a6c);
    }
    local_60 = local_60 + 0xc;
  }
  if (DAT_008beec0 != '\0') {
    uVar22 = (ulonglong)DAT_00762a60;
    iVar6 = DAT_008bf90c + 0xe2;
    iVar15 = DAT_008bf908 + 400;
    uVar5 = DAT_00762a64;
    sVar11 = strlen(&DAT_008beec0);
    iVar15 = iVar15 - (sVar11 * 6 >> 1);
    sVar11 = strlen(&DAT_008beec0);
    FUN_0046c9e0(DAT_007a83f0,&DAT_008beec0,sVar11,iVar15,iVar6,uVar5,uVar22);
  }
  if (DAT_008bf846 != '\0') {
    uVar22 = (ulonglong)DAT_008bf974;
    iVar6 = DAT_008bf90c + 100;
    iVar15 = DAT_008bf908 + 400;
    uVar5 = DAT_008bf970;
    sVar11 = strlen(&DAT_008bee38);
    iVar15 = iVar15 - (sVar11 * 6 >> 1);
    sVar11 = strlen(&DAT_008bee38);
    FUN_0046c9e0(DAT_007a83f0,&DAT_008bee38,sVar11,iVar15,iVar6,uVar5,uVar22);
  }
  FUN_0043ede0();
  FUN_0043feb0();
  iVar6 = FUN_00402830();
  if (-1 < *(int *)(iVar6 + 0x1a8)) {
    FUN_00402830();
    local_3b0 = (char *)FUN_004021a0();
    FUN_0041c3b0();
    iVar6 = FUN_00424970();
    local_3b4 = 400 - iVar6 / 2;
    uVar21 = CONCAT44(DAT_008bf90c + 0x48,DAT_008bf908 + local_3b4);
    piVar8 = DAT_007a83f0;
    FUN_0041c3b0(0x1426);
    FUN_004328c0(piVar8,uVar21);
    uVar21 = CONCAT44(DAT_008bf90c + 0x46,DAT_008bf908 + local_3b4);
    piVar8 = DAT_007a83f0;
    FUN_0041c3b0(0x1427);
    FUN_0042eb40(piVar8,uVar21);
    iVar6 = FUN_0046d940();
    local_3b4 = 400 - iVar6 / 2;
    uVar22 = (ulonglong)DAT_00762a60;
    iVar6 = DAT_008bf90c + 0x50;
    iVar15 = DAT_008bf908 + local_3b4;
    uVar5 = _DAT_00762a90;
    sVar11 = strlen(local_3b0);
    FUN_0046c9e0(DAT_007a83f0,local_3b0,sVar11,iVar15,iVar6,uVar5,uVar22);
  }
  if (DAT_007aadb8 != '\0') {
    uVar5 = func_0x02d90747(FUN_004e13f0,0);
    func_0x05e60000(uVar5);
  }
  if (DAT_007ab516 == '\0') {
    local_3e4 = 0;
    local_3e0 = 0;
    func_0x05df068a(DAT_007ab4dc,&local_3e4);
    local_610 = 1;
    cVar4 = FUN_0040a200(&local_610);
    if (cVar4 != '\0') {
      sprintf_s(local_4e4,0x100,s__Builder_Mode_007174fc);
      uVar16 = 0;
      iVar6 = local_ac;
      iVar15 = local_a8;
      uVar5 = DAT_00762a6c;
      uVar12 = DAT_00762a60;
      sVar11 = strlen(local_4e4);
      FUN_0046c9e0(DAT_007a83f0,local_4e4,sVar11,iVar6,iVar15,uVar5,uVar12,uVar16);
    }
    if ((DAT_007a83e0 == '\0') && (iVar6 = FUN_00402830(), *(char *)(iVar6 + 0x1c8) != '\x01')) {
      FUN_0054f360(DAT_007a83f0,&local_ac,&local_3e4);
    }
    else if ((DAT_009e2fa4 == (int *)0x0) || (cVar4 = FUN_00623c20(), cVar4 == '\0')) {
      FUN_0054f360(DAT_007a83f0,&local_ac,&local_3e4);
    }
    else {
      local_4f4 = local_ac;
      local_4f0 = local_a8;
      local_4ec = local_a4;
      local_4e8 = local_a0;
      local_53c = local_ac;
      local_538 = local_a8;
      local_534 = local_a4;
      local_530 = local_a0;
      local_504 = local_ac;
      local_500 = local_a8;
      local_4fc = local_a4;
      local_4f8 = local_a0;
      local_514 = local_ac;
      local_510 = local_a8;
      local_50c = local_a4;
      local_508 = local_a0;
      local_52c = DAT_009e2fa4[3];
      local_528 = DAT_009e2fa4[4];
      local_524 = FUN_00404f10();
      local_524 = local_524 + local_52c;
      local_520 = FUN_00404f30();
      local_520 = local_520 + local_528;
      local_4e8 = local_528 + local_a8;
      local_530 = FUN_00404f30();
      local_530 = local_530 + local_4e8;
      local_538 = local_4e8;
      local_534 = local_52c + local_ac;
      local_504 = local_524 + local_ac;
      local_500 = local_4e8;
      local_510 = local_530;
      local_4f8 = local_530;
      FUN_0054f4f0(DAT_007a83f0,&local_4f4,&local_3e4);
      local_51c = local_3e4;
      local_518 = (local_3e0 + local_510) - local_a8;
      FUN_0054f4f0(DAT_007a83f0,&local_514,&local_51c);
      local_518 = (local_3e0 + local_4e8) - local_a8;
      FUN_0054f4f0(DAT_007a83f0,&local_53c,&local_51c);
      local_51c = local_3e4 + local_524;
      FUN_0054f4f0(DAT_007a83f0,&local_504,&local_51c);
    }
  }
  else if ((DAT_008bf828 == 0) || (DAT_008bf82c == 0)) {
    local_3dc = 0x1000000;
    func_0x02e208d8(local_3d8,local_1c,local_5c,(local_1c + local_a4) - local_ac,
                    (local_5c + local_a0) - local_a8);
    (**(code **)(*DAT_007a83f8 + 0x14))(DAT_007a83f8,local_3d8,DAT_007a83f0,&local_ac,local_3dc,0);
  }
  else {
    if (DAT_008bf828 < 0) {
      FUN_00547050(DAT_007a83f8,local_1c + 800 + DAT_008bf828,local_5c,-DAT_008bf828,600,
                   DAT_00762a60);
      local_ac = local_ac - DAT_008bf828;
      DAT_008bf828 = 0;
    }
    else {
      FUN_00547050(DAT_007a83f8,local_1c,local_5c,DAT_008bf828,600,DAT_00762a60);
      local_a4 = local_a4 - DAT_008bf828;
    }
    if (DAT_008bf82c < 0) {
      FUN_00547050(DAT_007a83f8,local_1c,local_5c + 600 + DAT_008bf82c,800,-DAT_008bf82c,
                   DAT_00762a60);
      local_a8 = local_a8 - DAT_008bf82c;
      DAT_008bf82c = 0;
    }
    else {
      FUN_00547050(DAT_007a83f8,local_1c,local_5c,800,DAT_008bf82c,DAT_00762a60);
      local_a0 = local_a0 - DAT_008bf82c;
    }
    local_3c8 = 0x1000000;
    func_0x02e208d8(local_3c4,local_1c + DAT_008bf828,local_5c + DAT_008bf82c,
                    (local_1c + DAT_008bf828 + local_a4) - local_ac,
                    (local_5c + DAT_008bf82c + local_a0) - local_a8);
    (**(code **)(*DAT_007a83f8 + 0x14))(DAT_007a83f8,local_3c4,DAT_007a83f0,&local_ac,local_3c8,0);
  }
  local_50 = FUN_0057e7c0();
  DAT_008bf848 = local_50 - _DAT_008bf1f8;
  DAT_008bf864 = DAT_008bf864 + 1;
  _DAT_008bf1f8 = local_50;
  cVar4 = FUN_0059c770();
  if ((cVar4 == '\0') || (DAT_008bf848 < 0x29)) {
    DAT_007a22c8 = 0;
  }
  else {
    DAT_007a22c8 = 1;
  }
  if (500 < DAT_008bf848) {
    DAT_008bf848 = 500;
  }
  if (((DAT_009dfec8 == 0) || (DAT_009dfed1 == '\0')) ||
     (cVar4 = FUN_0059c9e0(DAT_009dfed4), cVar4 == '\0')) {
    if (DAT_009dfed0 == '\0') {
      if ((((DAT_009dfe88 + 15000U < local_50) || (DAT_007ab4f5 != '\0')) || (DAT_007ab4f7 != '\0'))
         && (DAT_008bf9d8 + 1000 < local_50)) {
        DAT_008bf9d8 = local_50;
        FUN_004f6900(0xffffffff);
      }
    }
    else {
      FUN_004f6660(0xb);
    }
  }
  else {
    FUN_004f6660(0xe);
  }
  (**(code **)(*DAT_008bf304 + 0x28))();
  (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
LAB_004e795b:
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4e7980  FUN_004e7980  size=37 ===== */

int __fastcall FUN_004e7980(int *param_1)

{
  return ((param_1[1] - DAT_008bf824) * 0x100 + *param_1) - DAT_008bf820;
}



/* ===== 4e79b0  FUN_004e79b0  size=37 ===== */

int __thiscall FUN_004e79b0(int *param_1,int param_2,int param_3)

{
  return param_2 + param_3 * param_1[1] * 2 + *param_1 * 2;
}



/* ===== 4e79e0  FUN_004e79e0  size=154 ===== */

int * __thiscall
FUN_004e79e0(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*param_1 < param_3) {
    local_14 = param_3;
  }
  else {
    local_14 = *param_1;
  }
  if (param_1[1] < param_4) {
    local_10 = param_4;
  }
  else {
    local_10 = param_1[1];
  }
  if (param_5 < param_1[2]) {
    local_c = param_5;
  }
  else {
    local_c = param_1[2];
  }
  if (param_6 < param_1[3]) {
    local_8 = param_6;
  }
  else {
    local_8 = param_1[3];
  }
  *param_2 = local_14;
  param_2[1] = local_10;
  param_2[2] = local_c;
  param_2[3] = local_8;
  return param_2;
}



/* ===== 4e7a80  FUN_004e7a80  size=41 ===== */

void FUN_004e7a80(void)

{
  if ((DAT_009dfec8 != 0) && ((DAT_007a22c8 != '\0' || (DAT_009dfeae == '\0')))) {
    FUN_004e2fd0();
  }
  return;
}



/* ===== 4e7ab0  FUN_004e7ab0  size=135 ===== */

void __thiscall FUN_004e7ab0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0059b260(param_2,param_1);
  if (iVar1 != 0) {
    if (iVar1 == DAT_009dfec8) {
      DAT_008bf814 = 0;
      DAT_008bf815 = 0;
      if (param_3 < 5) {
        param_3 = 5;
      }
      else if (param_3 == 0x14) {
        param_3 = 0xe;
        DAT_008bf814 = 1;
      }
      else if (param_3 == 0x13) {
        param_3 = 10;
        DAT_008bf815 = 1;
      }
    }
    else if (param_3 == 0x14) {
      param_3 = 5;
    }
    *(undefined1 *)(iVar1 + 0x16) = (undefined1)param_3;
  }
  return;
}



/* ===== 4e7b40  FUN_004e7b40  size=419 ===== */

void FUN_004e7b40(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int local_18;
  int local_14;
  int local_10;
  
  iVar3 = FUN_004e7980();
  piVar1 = *(int **)(DAT_008bf380 + 0x10 + iVar3 * 0x14);
  iVar3 = FUN_004e7980();
  piVar2 = *(int **)(DAT_008bf380 + 0x10 + iVar3 * 0x14);
  if (piVar1 != (int *)0x0) {
    for (local_10 = 0; local_10 < *piVar1; local_10 = local_10 + 1) {
      if ((*(byte *)(piVar1[2] + local_10) & 4) == 0) {
        *(undefined1 *)(piVar1[local_10 + 3] + 6) = 0;
      }
      else {
        FUN_00598960();
      }
    }
  }
  if (piVar2 != (int *)0x0) {
    for (local_14 = 0; local_14 < *piVar2; local_14 = local_14 + 1) {
      if ((*(byte *)(piVar2[2] + local_14) & 4) == 0) {
        *(undefined1 *)(piVar2[local_14 + 3] + 6) = 0;
        FUN_004887a0((int)*(char *)(piVar2[2] + local_14));
        if (*(char *)(piVar2[local_14 + 3] + 6) == '\0') {
          FUN_00488c70();
        }
        else {
          DAT_008bf844 = 1;
        }
      }
      else {
        DAT_008bf844 = 1;
        FUN_005988d0(1);
      }
    }
  }
  if (piVar1 != (int *)0x0) {
    for (local_18 = 0; local_18 < *piVar1; local_18 = local_18 + 1) {
      if (((*(byte *)(piVar1[2] + local_18) & 4) == 0) &&
         (*(char *)(piVar1[local_18 + 3] + 6) == '\0')) {
        DAT_008bf844 = 0;
        FUN_00488c70();
      }
    }
  }
  return;
}



/* ===== 4e7cf0  FUN_004e7cf0  size=404 ===== */

void FUN_004e7cf0(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  
  iVar3 = *(int *)(&DAT_00768774 + param_1 * 4);
  local_c = iVar3 * 0x14 + DAT_008bf380;
  for (local_10 = 0; local_10 < 0x40; local_10 = local_10 + 1) {
    for (local_14 = 0; local_14 < 0x80; local_14 = local_14 + 1) {
      if (*(int *)(local_c + 0x10) != 0) {
        operator_delete(*(void **)(*(int *)(local_c + 0x10) + 8));
        operator_delete(*(void **)(local_c + 0x10));
        *(undefined4 *)(local_c + 0x10) = 0;
      }
      local_c = local_c + 0x14;
    }
    local_c = local_c + 0xa00;
  }
  local_18 = 0;
  while( true ) {
    uVar4 = FUN_004ec730();
    if (uVar4 <= local_18) break;
    pbVar5 = (byte *)FUN_004ec750(local_18);
    bVar1 = *pbVar5;
    iVar6 = FUN_004ec750(local_18);
    bVar2 = *(byte *)(iVar6 + 1);
    if (((bVar1 < 0x80) && (bVar2 < 0x40)) && (*(int *)(&DAT_008bee20 + param_1 * 4) != 0)) {
      iVar6 = FUN_004ec750(local_18);
      uVar4 = (uint)*(byte *)(iVar6 + 4);
      iVar6 = *(int *)(&DAT_008bee20 + param_1 * 4);
      iVar7 = FUN_004ec750(local_18);
      FUN_004db0b0(iVar3 + (uint)bVar1 + (uint)bVar2 * 0x100,
                   *(undefined4 *)(iVar6 + 0xc + (uint)*(ushort *)(iVar7 + 2) * 4),uVar4);
    }
    local_18 = local_18 + 1;
  }
  return;
}



/* ===== 4e7e90  FUN_004e7e90  size=1845 ===== */

undefined4 FUN_004e7e90(uint param_1)

{
  if ((param_1 & 1) == 0) {
    FUN_004da0c0(*(undefined4 *)(&DAT_00768ad8 + param_1 * 4));
    FUN_004da0c0(*(undefined4 *)(&DAT_00768a78 + param_1 * 4));
    *(undefined4 *)(&DAT_008bf210 + *(int *)(&DAT_00768ad8 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf210 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf214 + *(int *)(&DAT_00768ad8 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf214 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf218 + *(int *)(&DAT_00768ad8 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf218 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf21c + *(int *)(&DAT_00768ad8 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf21c + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf220 + *(int *)(&DAT_00768ad8 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf220 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf218 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14) = 0;
    *(undefined4 *)(&DAT_008bf21c + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14) = 0;
    *(undefined4 *)(&DAT_008bf220 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14) = 0;
    *(undefined4 *)(&DAT_008bf210 + *(int *)(&DAT_00768a78 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf210 + *(int *)(&DAT_00768a98 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf214 + *(int *)(&DAT_00768a78 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf214 + *(int *)(&DAT_00768a98 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf218 + *(int *)(&DAT_00768a78 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf218 + *(int *)(&DAT_00768a98 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf21c + *(int *)(&DAT_00768a78 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf21c + *(int *)(&DAT_00768a98 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf220 + *(int *)(&DAT_00768a78 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf220 + *(int *)(&DAT_00768a98 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf218 + *(int *)(&DAT_00768a98 + param_1 * 4) * 0x14) = 0;
    *(undefined4 *)(&DAT_008bf21c + *(int *)(&DAT_00768a98 + param_1 * 4) * 0x14) = 0;
    *(undefined4 *)(&DAT_008bf220 + *(int *)(&DAT_00768a98 + param_1 * 4) * 0x14) = 0;
    FUN_004d9fe0(*(undefined4 *)(&DAT_00768ab8 + param_1 * 4));
    FUN_004d9fe0(*(undefined4 *)(&DAT_00768a98 + param_1 * 4));
    FUN_004da990(*(undefined4 *)(&DAT_00768ad8 + param_1 * 4));
    FUN_004da990(*(undefined4 *)(&DAT_00768a78 + param_1 * 4));
    if (*(int *)(&DAT_008bee20 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 4) != 0) {
      FUN_00488fd0(-*(int *)(&DAT_00768a38 + param_1 * 4),-*(int *)(&DAT_00768a58 + param_1 * 4));
    }
    if (*(int *)(&DAT_008bee20 + *(int *)(&DAT_00768a98 + param_1 * 4) * 4) != 0) {
      FUN_00488fd0(-*(int *)(&DAT_00768a38 + param_1 * 4),-*(int *)(&DAT_00768a58 + param_1 * 4));
    }
    FUN_004ddaf0(*(undefined4 *)(&DAT_00768ab8 + param_1 * 4),
                 *(undefined4 *)(&DAT_00768ad8 + param_1 * 4));
    FUN_004ddaf0(*(undefined4 *)(&DAT_00768a98 + param_1 * 4),
                 *(undefined4 *)(&DAT_00768a78 + param_1 * 4));
    DAT_008bf820 = DAT_008bf820 + *(int *)(&DAT_00768a38 + param_1 * 4);
    DAT_008bf824 = DAT_008bf824 + *(int *)(&DAT_00768a58 + param_1 * 4);
    FUN_004db300(*(undefined4 *)(&DAT_00768ab8 + param_1 * 4));
    FUN_004db300(*(undefined4 *)(&DAT_00768a98 + param_1 * 4));
    if ((param_1 == 2) || (param_1 == 4)) {
      FUN_004e7cf0(*(undefined4 *)(&DAT_00768ad8 + param_1 * 4));
      FUN_004e7cf0(*(undefined4 *)(&DAT_00768a78 + param_1 * 4));
      FUN_004ddbd0(*(undefined4 *)(&DAT_00768ad8 + param_1 * 4));
      FUN_004ddbd0(*(undefined4 *)(&DAT_00768a78 + param_1 * 4));
    }
    FUN_004db800(*(undefined4 *)(&DAT_00768ab8 + param_1 * 4));
    FUN_004db800(*(undefined4 *)(&DAT_00768a98 + param_1 * 4));
    FUN_004d9ea0(*(undefined4 *)(&DAT_00768ab8 + param_1 * 4));
    FUN_004d9ea0(*(undefined4 *)(&DAT_00768a98 + param_1 * 4));
  }
  else {
    FUN_004da0c0(*(undefined4 *)(&DAT_00768ad8 + param_1 * 4));
    *(undefined4 *)(&DAT_008bf210 + *(int *)(&DAT_00768ad8 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf210 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf214 + *(int *)(&DAT_00768ad8 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf214 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf218 + *(int *)(&DAT_00768ad8 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf218 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf21c + *(int *)(&DAT_00768ad8 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf21c + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf220 + *(int *)(&DAT_00768ad8 + param_1 * 4) * 0x14) =
         *(undefined4 *)(&DAT_008bf220 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14);
    *(undefined4 *)(&DAT_008bf218 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14) = 0;
    *(undefined4 *)(&DAT_008bf21c + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14) = 0;
    *(undefined4 *)(&DAT_008bf220 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 0x14) = 0;
    FUN_004d9fe0(*(undefined4 *)(&DAT_00768ab8 + param_1 * 4));
    FUN_004da0c0(*(undefined4 *)(&DAT_00768a98 + param_1 * 4));
    FUN_004da0c0(*(undefined4 *)(&DAT_00768a78 + param_1 * 4));
    FUN_004da990(*(undefined4 *)(&DAT_00768ad8 + param_1 * 4));
    FUN_004da990(*(undefined4 *)(&DAT_00768a98 + param_1 * 4));
    FUN_004da990(*(undefined4 *)(&DAT_00768a78 + param_1 * 4));
    if (*(int *)(&DAT_008bee20 + *(int *)(&DAT_00768ab8 + param_1 * 4) * 4) != 0) {
      FUN_00488fd0(-*(int *)(&DAT_00768a38 + param_1 * 4),-*(int *)(&DAT_00768a58 + param_1 * 4));
    }
    FUN_004ddaf0(*(undefined4 *)(&DAT_00768ab8 + param_1 * 4),
                 *(undefined4 *)(&DAT_00768ad8 + param_1 * 4));
    DAT_008bf820 = DAT_008bf820 + *(int *)(&DAT_00768a38 + param_1 * 4);
    DAT_008bf824 = DAT_008bf824 + *(int *)(&DAT_00768a58 + param_1 * 4);
    FUN_004db300(*(undefined4 *)(&DAT_00768ab8 + param_1 * 4));
    FUN_004db300(*(undefined4 *)(&DAT_00768a98 + param_1 * 4));
    FUN_004db300(*(undefined4 *)(&DAT_00768a78 + param_1 * 4));
    if (param_1 != 7) {
      FUN_004e7cf0(*(undefined4 *)(&DAT_00768ad8 + param_1 * 4));
      FUN_004ddbd0(*(undefined4 *)(&DAT_00768ad8 + param_1 * 4));
    }
    FUN_004db800(*(undefined4 *)(&DAT_00768ab8 + param_1 * 4));
    FUN_004db800(*(undefined4 *)(&DAT_00768a98 + param_1 * 4));
    FUN_004db800(*(undefined4 *)(&DAT_00768a78 + param_1 * 4));
    FUN_004d9ea0(*(undefined4 *)(&DAT_00768ab8 + param_1 * 4));
    FUN_004d9ea0(*(undefined4 *)(&DAT_00768a98 + param_1 * 4));
    FUN_004d9ea0(*(undefined4 *)(&DAT_00768ad8 + param_1 * 4));
  }
  return 1;
}



/* ===== 4e85d0  FUN_004e85d0  size=230 ===== */

void __thiscall FUN_004e85d0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 local_8;
  
  if (param_3 < DAT_008bf824) {
    if (param_2 < DAT_008bf820 + 0x28) {
      local_8 = 7;
    }
    else if (param_2 + 0x28 < DAT_008bf820 + 0x100) {
      local_8 = 0;
    }
    else {
      local_8 = 1;
    }
  }
  else if (param_3 + 0x28 < DAT_008bf824 + 0x80) {
    if (param_2 < DAT_008bf820 + 0x28) {
      local_8 = 6;
    }
    else {
      local_8 = param_1;
      if (DAT_008bf820 + 0x100 <= param_2 + 0x28) {
        local_8 = 2;
      }
    }
  }
  else if (param_2 < DAT_008bf820 + 0x28) {
    local_8 = 5;
  }
  else if (param_2 + 0x28 < DAT_008bf820 + 0x100) {
    local_8 = 4;
  }
  else {
    local_8 = 3;
  }
  FUN_004e7e90(local_8);
  return;
}



/* ===== 4e86c0  FUN_004e86c0  size=332 ===== */

undefined4 __thiscall
FUN_004e86c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = FUN_004e7980(param_1);
  if ((param_4 & 1) == 0) {
    if ((*(ushort *)(DAT_008bf380 + 4 + (iVar1 + *(int *)(&DAT_00768b58 + param_4 * 4)) * 0x14) & 1)
        != 0) {
      return 1;
    }
  }
  else if ((((((*(ushort *)
                 (DAT_008bf380 + 4 + (iVar1 + *(int *)(&DAT_00768b58 + param_4 * 4)) * 0x14) & 1) !=
               0) && ((*(ushort *)
                        (DAT_008bf380 + 4 + (iVar1 + *(int *)(&DAT_00768b38 + param_4 * 4)) * 0x14)
                      & 1) != 0)) ||
            (((*(ushort *)
                (DAT_008bf380 + 4 + (iVar1 + *(int *)(&DAT_00768b58 + param_4 * 4)) * 0x14) & 1) !=
              0 && ((*(ushort *)
                      (DAT_008bf380 + 4 + (iVar1 + *(int *)(&DAT_00768b18 + param_4 * 4)) * 0x14) &
                    1) != 0)))) ||
           (((*(ushort *)(DAT_008bf380 + 4 + (iVar1 + *(int *)(&DAT_00768af8 + param_4 * 4)) * 0x14)
             & 1) != 0 &&
            ((*(ushort *)(DAT_008bf380 + 4 + (iVar1 + *(int *)(&DAT_00768b38 + param_4 * 4)) * 0x14)
             & 1) != 0)))) ||
          (((*(ushort *)(DAT_008bf380 + 4 + (iVar1 + *(int *)(&DAT_00768af8 + param_4 * 4)) * 0x14)
            & 1) != 0 &&
           ((*(ushort *)(DAT_008bf380 + 4 + (iVar1 + *(int *)(&DAT_00768b18 + param_4 * 4)) * 0x14)
            & 1) != 0)))) {
    return 1;
  }
  return 0;
}



/* ===== 4e8810  FUN_004e8810  size=747 ===== */

undefined4 FUN_004e8810(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_3c;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [24];
  int local_10;
  int local_c;
  int local_8;
  
  if (param_1 < 8) {
    cVar1 = FUN_004e86c0(*(undefined4 *)(DAT_009dfec8 + 0x34),*(undefined4 *)(DAT_009dfec8 + 0x38),
                         param_1);
    if (cVar1 == '\0') {
      FUN_00546c90(&local_c,param_1);
      if ((((local_c + -6 < DAT_008bf820 + 0x28) || (local_8 < DAT_008bf824)) ||
          (DAT_008bf820 + 0x100 <= local_c + 0x22)) || (DAT_008bf824 + 0x80 <= local_8 + 0x2b)) {
        if (local_8 + 0x2b < DAT_008bf824 + 0x80) {
          puVar2 = (undefined4 *)FUN_00414220(local_c + -6,local_8);
          uVar3 = FUN_004e85d0(*puVar2,puVar2[1]);
        }
        else {
          puVar2 = (undefined4 *)FUN_00414220(local_c + -6,local_8 + 3);
          uVar3 = FUN_004e85d0(*puVar2,puVar2[1]);
        }
      }
      else {
        if ((DAT_009e23e8 == 1) ||
           ((*(int *)(DAT_009e2dfc + 0x1ec) == 0 &&
            (*(int *)(*(int *)(DAT_009e2dfc + 0x1f8) + 0x18) == 1)))) {
          puVar2 = (undefined4 *)FUN_00428720(local_28,DAT_009e23d8 + 8);
          FUN_005bda40(*puVar2,puVar2[1]);
        }
        uVar3 = FUN_00546c90(local_30,param_1);
        FUN_0040cf50(local_38,uVar3);
        if (DAT_007ab50c == '\x02') {
          uVar3 = 1;
        }
        else {
          local_3c = 1;
          cVar1 = FUN_0040a200(&local_3c);
          if (((cVar1 == '\0') || (*(char *)(DAT_009dfec8 + 0x26) == '\0')) &&
             (cVar1 = FUN_005d2630((undefined2)DAT_007686cc,local_c,local_8), cVar1 != '\0')) {
            local_10 = 0;
            do {
              if (DAT_009dfeec <= local_10) {
                local_10 = 0;
                do {
                  if (DAT_009dff04 <= local_10) {
                    return 1;
                  }
                  piVar4 = &local_c;
                  FUN_004ec350(local_10);
                  cVar1 = FUN_0040cc80(piVar4);
                  if (cVar1 != '\0') {
                    FUN_004ec350(local_10);
                    cVar1 = FUN_0059c500();
                    if (cVar1 == '\0') {
                      return 0;
                    }
                  }
                  local_10 = local_10 + 1;
                } while( true );
              }
              piVar4 = (int *)FUN_004178c0(local_10);
              if (*piVar4 != DAT_009dfec8) {
                piVar4 = &local_c;
                FUN_004178c0(local_10);
                cVar1 = FUN_0040cc80(piVar4);
                if (cVar1 == '\0') {
                  piVar4 = &local_c;
                  FUN_004178c0(local_10);
                  cVar1 = FUN_0040cc80(piVar4);
                  if (cVar1 == '\0') goto LAB_004e8a01;
                }
                FUN_004178c0(local_10);
                cVar1 = FUN_0059c500();
                if (cVar1 == '\0') {
                  return 0;
                }
              }
LAB_004e8a01:
              local_10 = local_10 + 1;
            } while( true );
          }
          uVar3 = 1;
        }
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 4e8b10  FUN_004e8b10  size=24 ===== */

void FUN_004e8b10(void)

{
  if (DAT_008bf300 != 0) {
    DAT_008bf300 = 0;
  }
  return;
}



/* ===== 4e8b30  FUN_004e8b30  size=96 ===== */

void __thiscall FUN_004e8b30(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  
  iVar1 = FUN_004e7980(param_1);
  *(ushort *)(DAT_008bf380 + 4 + iVar1 * 0x14) =
       *(ushort *)(DAT_008bf380 + 4 + iVar1 * 0x14) & 0xfffe;
  *(ushort *)(DAT_008bf380 + 4 + iVar1 * 0x14) =
       *(ushort *)(DAT_008bf380 + 4 + iVar1 * 0x14) | (ushort)param_4;
  return;
}



/* ===== 4e8b90  FUN_004e8b90  size=769 ===== */

undefined1 FUN_004e8b90(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined1 local_10 [11];
  byte local_5;
  
  if (((DAT_007aadba == '\0') && (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')) && (DAT_008bf1fc == 0)
     ) {
    DAT_009dfeaf = 1;
    if (((DAT_008bf300 == 0) || (DAT_008bf300 == DAT_009dfec8)) ||
       (local_5 = FUN_0059c0d0(), local_5 < 2)) {
      if (DAT_007ab1fe == '\0') {
        DAT_007ab1f8 = 0;
      }
      else if (DAT_007ab1fd == '\0') {
        DAT_007ab1f8 = 1;
      }
      else {
        DAT_007ab1f8 = 2;
      }
      uVar3 = FUN_005468d0(local_18);
      FUN_0040cf50(local_20,uVar3);
      DAT_009dfec4 = 0;
    }
    else {
      if ((((DAT_008bf300 == DAT_008bf20c) || (local_5 == 10)) ||
          ((DAT_007ab1fe != '\0' ||
           (((((DAT_00773026 != '\0' && (cVar1 = FUN_0059c400(), cVar1 == '\0')) && (local_5 != 3))
             && ((local_5 != 2 &&
                 (iVar2 = strcmp(*(char **)(DAT_008bf300 + 0x6c),*(char **)(DAT_009dfec8 + 0x60)),
                 iVar2 != 0)))) ||
            ((*(char *)(DAT_008bf300 + 0x28) == '\x02' ||
             ((local_5 != 6 && (0 < *(int *)(DAT_008bf300 + 0x54))))))))))) &&
         (cVar1 = FUN_0059bc70(), cVar1 != '\0')) {
        if (DAT_007ab4ff == '\0') {
          if (DAT_007ab1fd == '\0') {
            DAT_007ab1f8 = 1;
          }
          else {
            DAT_007ab1f8 = 2;
          }
        }
        else {
          DAT_007ab1f8 = 0;
        }
      }
      else {
        cVar1 = FUN_0059c400();
        if (cVar1 == '\0') {
          if (local_5 == 1) {
            DAT_007ab4bf = 0;
            return 0;
          }
          DAT_007ab1f8 = 0;
        }
        else {
          cVar1 = FUN_0040e630(*(undefined4 *)(DAT_009dfec8 + 0x34),
                               *(undefined4 *)(DAT_009dfec8 + 0x38),1);
          if (cVar1 == '\0') {
            DAT_007ab1f8 = 3;
          }
          else {
            cVar1 = FUN_0059c3d0();
            if (cVar1 == '\0') {
              DAT_007ab1f8 = 3;
            }
            else {
              DAT_008bf1fc = DAT_008bf300;
              DAT_007a22dc = DAT_008bf304;
              DAT_007ab1f8 = 0;
              FUN_0040e1b0(DAT_008bf300);
            }
          }
        }
      }
      FUN_0040cf50(local_10,DAT_008bf300 + 0x34);
      DAT_009dfec4 = DAT_008bf300;
    }
    DAT_007abb68 = DAT_007abb68 & 0xfffffffe;
    if ((DAT_009dfec8 == 0) ||
       (((cVar1 = FUN_0040e5f0(DAT_009dfec8 + 0x34), cVar1 == '\0' && (DAT_009dfec4 == 0)) ||
        (DAT_008bf1fc != 0)))) {
      DAT_007ab4bf = 0;
    }
    else {
      DAT_007ab4bf = 1;
    }
  }
  else {
    DAT_007ab4bf = 0;
  }
  return DAT_007ab4bf;
}



/* ===== 4e8ea0  FUN_004e8ea0  size=1021 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e8ea0(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_2c;
  int local_10;
  
  iVar2 = FUN_00402800();
  if (iVar2 != 0) {
    FUN_00566ee0(&DAT_0071750c,0xef);
    for (local_10 = 0; local_10 < DAT_009dfeec; local_10 = local_10 + 1) {
      FUN_004178c0(local_10);
      FUN_00590200();
    }
    for (local_10 = 0; local_10 < DAT_009dfef8; local_10 = local_10 + 1) {
      FUN_004178c0(local_10);
      FUN_00590200();
    }
    FUN_004289f0();
    cVar1 = FUN_004dde60(DAT_009dfea6,DAT_009dfea8 + -0x8000,DAT_009dfeaa + 0x7ff1);
    DAT_008bf384 = DAT_007686cc;
    DAT_007ab4bf = 0;
    for (local_10 = 0; local_10 < DAT_009dfeec; local_10 = local_10 + 1) {
      if (cVar1 == '\0') {
        FUN_004178c0(local_10);
        FUN_00598c60();
      }
      piVar3 = (int *)FUN_004178c0(local_10);
      if (*piVar3 != 0) {
        piVar3 = (int *)FUN_004178c0(local_10);
        if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar3)(1);
        }
        puVar4 = (undefined4 *)FUN_004178c0(local_10);
        *puVar4 = 0;
      }
    }
    FUN_004ec330();
    FUN_004ec370();
    for (local_10 = 0; local_10 < DAT_009dfef8; local_10 = local_10 + 1) {
      piVar3 = (int *)FUN_004178c0(local_10);
      if (*piVar3 != 0) {
        piVar3 = (int *)FUN_004178c0(local_10);
        if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar3)(1);
        }
        puVar4 = (undefined4 *)FUN_004178c0(local_10);
        *puVar4 = 0;
      }
    }
    FUN_004ec330();
    FUN_00560d90();
    DAT_009dfec8 = 0;
    DAT_008bf300 = 0;
    DAT_008bf2fc = 0;
    FUN_0057e6b0(FUN_004da150,0);
    DAT_007686d4 = 0xffffffff;
    DAT_008bf20c = 0;
    DAT_0077c9fa = 0;
    DAT_0076202c = 0xffffffff;
    _DAT_00762030 = 0xffffffff;
    DAT_009dfead = 0;
    DAT_009dfeae = 0;
    DAT_008bf1e4 = 0;
    DAT_008bf1f0 = 0;
    local_2c = FUN_0057e640(FUN_004c7040,0);
    FUN_0057e2d0();
    DAT_008c4bcc = 0;
    *(undefined1 *)(DAT_009e2dfc + 0x1ce) = 1;
    if (DAT_007ab517 != '\0') {
      DAT_007ab517 = '\0';
    }
    if ((DAT_007ab51c != '\0') || (DAT_007ab51d != '\0')) {
      FUN_0057e4c0(0x32,FUN_004e16f0,0);
    }
    if (DAT_007ab51e != '\0') {
      FUN_0057e4c0(0x32,FUN_004e17c0,0);
    }
    if (local_2c == 0) {
      FUN_0057e4c0(60000,FUN_004c7040,0);
    }
    else {
      iVar2 = FUN_0057e7c0();
      if (local_2c - iVar2 < 1) {
        local_2c = 1;
      }
      else {
        iVar2 = FUN_0057e7c0();
        local_2c = local_2c - iVar2;
      }
      FUN_0057e4c0(local_2c,FUN_004c7040,0);
    }
    if (DAT_008bf158 != '\0') {
      FUN_0057e4c0(15000,FUN_004e1880,0);
    }
    FUN_005da290();
    if (DAT_009e2e3a != '\0') {
      FUN_005fd4a0();
    }
    FUN_0060b7b0();
    FUN_0060b3a0();
    DAT_007ab1fc = 0;
    iVar2 = (int)DAT_009e2e28;
    uVar5 = FUN_00402800(iVar2);
    FUN_006034b0(uVar5,iVar2);
  }
  return;
}



/* ===== 4e92a0  FUN_004e92a0  size=151 ===== */

undefined4 * __fastcall FUN_004e92a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef328;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007175fc;
  FUN_004292f0();
  FUN_0040cf40();
  FUN_00429320(local_20,&stack0x00000004);
  FUN_00429320(local_30,&stack0x00000014);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4e9340  FUN_004e9340  size=44 ===== */

void * __thiscall FUN_004e9340(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4e9370  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ef358;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004433e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4e93c0  FUN_004e93c0  size=240 ===== */

void FUN_004e93c0(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_14 [8];
  uint local_c;
  undefined4 local_8;
  
  FUN_005468d0(&local_c);
  local_c = local_c & 0xfffffffe;
  iVar2 = FUN_004e7980();
  if ((*(ushort *)(DAT_008bf380 + 4 + iVar2 * 0x14) & 2) == 0) {
    uVar7 = 0xffffffff;
    uVar6 = 0xffffffff;
    uVar4 = DAT_00762ac0;
    uVar5 = DAT_00762a98;
    uVar3 = FUN_004021a0(0x273);
    FUN_00436e60(uVar3,uVar4,uVar5,uVar6,uVar7);
  }
  else {
    FUN_0040cf40();
    cVar1 = FUN_004ebff0(*(undefined4 *)(DAT_009dfec8 + 0x34),*(undefined4 *)(DAT_009dfec8 + 0x38),
                         local_c,local_8,0,local_14,3);
    if (cVar1 == '\0') {
      uVar7 = 0xffffffff;
      uVar6 = 0xffffffff;
      uVar4 = DAT_00762ac0;
      uVar5 = DAT_00762a98;
      uVar3 = FUN_004021a0(0x272);
      FUN_00436e60(uVar3,uVar4,uVar5,uVar6,uVar7);
    }
    else {
      FUN_00566ee0(&DAT_00717510,0xf9,((int)(local_c - 0x8000) >> 1) + 0x8000,local_8);
    }
  }
  return;
}



/* ===== 4e94b0  FUN_004e94b0  size=1531 ===== */

void FUN_004e94b0(int param_1,int param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined1 local_9c [8];
  undefined1 local_94 [24];
  undefined1 local_7c [16];
  undefined1 local_6c [16];
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  int local_4c [2];
  int local_44;
  size_t local_3c;
  undefined1 local_38 [8];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  char local_5;
  
  if ((DAT_009dfec8 == 0) ||
     ((((*(char *)(DAT_009dfec8 + 8) == '\0' || (iVar3 = FUN_004f3760(), iVar3 != 4)) ||
       (DAT_007aadba != '\0')) &&
      ((*(int *)(DAT_009dfec8 + 0x130) == 0 || (*(char *)(DAT_009dfec8 + 0x14) != 'G')))))) {
    if ((DAT_007aadba == '\0') && (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')) {
      if ((DAT_008bf1f0 == 0) && (DAT_008bf1fc == 0)) {
        cVar1 = FUN_006209e0();
        if ((cVar1 == '\0') || (DAT_008bf300 == 0)) {
          if ((DAT_007ab4ff != '\0') && (DAT_008bf300 != 0)) {
            local_5 = FUN_0059c0d0();
            if (DAT_007ab1fe != '\0') {
              FUN_0056f110(local_5,1);
              return;
            }
            if (DAT_00773027 == '\0') {
              if ((((local_5 == '\x02') || (local_5 == '\x03')) || (local_5 == '\n')) ||
                 ((local_5 == '\v' || (local_5 == '\x05')))) {
                FUN_0056f110(local_5,0);
                return;
              }
            }
            else if (((local_5 == '\x02') || (local_5 == '\x03')) ||
                    ((local_5 == '\x05' || ((local_5 == '\n' || (local_5 == '\v')))))) {
              FUN_0056f110(local_5,0);
              return;
            }
          }
          if (DAT_009dfec8 != 0) {
            if (param_3 == '\0') {
              DAT_008c4404 = 1;
              if (DAT_007ab51c == '\0') {
                FUN_004e8b90(param_1,param_2);
              }
              else {
                iVar3 = rand();
                local_24 = ((iVar3 + -0x3fff) * 600) / 0x3fff;
                iVar3 = rand();
                local_20 = ((iVar3 + -0x3fff) * 400) / 0x3fff;
                local_1c = param_1 + local_24;
                local_18 = param_2 + local_20;
                FUN_004e8b90(local_1c,local_18);
              }
              if ((DAT_007ab52b != '\0') || (DAT_007686ee != '\0')) {
                local_28 = DAT_008bf300;
                for (local_2c = 0; local_2c < DAT_009dfeec; local_2c = local_2c + 1) {
                  piVar5 = (int *)FUN_004178c0(local_2c);
                  local_30 = *piVar5;
                  if ((DAT_008bf840 != 0) && (DAT_008bf840 != DAT_009dfec8)) {
                    local_30 = DAT_008bf840;
                  }
                  DAT_008bf300 = local_30;
                  if (((*(int *)(local_30 + 0x60) != 0) && (cVar1 = FUN_0059c0d0(), cVar1 == '\t'))
                     && (*(char *)(local_30 + 0x26) == '\0')) {
                    FUN_00599560(local_4c,1);
                    local_3c = strlen(*(char **)(local_30 + 0x60));
                    FUN_00414220((int)((local_44 - local_4c[0]) + local_3c * -6) / 2,0xfffffffd);
                    FUN_0043a410(local_6c,local_38);
                    FUN_004e9ab0(local_7c,&DAT_008bf908);
                    uVar4 = FUN_00414220(0x20,0xc);
                    FUN_0043a410(local_94,uVar4);
                    cVar1 = FUN_0041c7f0(&param_1);
                    if (cVar1 != '\0') {
                      puVar6 = (undefined4 *)FUN_005467b0(local_9c);
                      FUN_004e8b90(*puVar6,puVar6[1]);
                    }
                  }
                }
                DAT_008bf300 = local_28;
              }
              if (((DAT_007ab4bf != '\0') && (cVar1 = FUN_00598740(), cVar1 == '\0')) &&
                 ((DAT_009dfead == '\0' && ((DAT_009dfed8 == '\0' && (DAT_009dfed9 == '\0')))))) {
                FUN_00592900(0);
              }
            }
            else if (DAT_009dfeae == '\0') {
              cVar1 = FUN_00598740();
              if ((cVar1 == '\0') && (DAT_009dfead == '\0')) {
                FUN_004e8b90(param_1,param_2);
                if ((DAT_007ab1f8 == 1) || (DAT_007ab1f8 == 2)) {
                  DAT_008c4404 = 1;
                  if (((DAT_007ab4bf != '\0') && (cVar1 = FUN_00598740(), cVar1 == '\0')) &&
                     (DAT_009dfead == '\0')) {
                    FUN_00592900(0);
                  }
                }
                else {
                  local_14 = FUN_0057e7c0();
                  if (DAT_008bf200 + 0xba <= local_14) {
                    uVar4 = FUN_005469e0();
                    FUN_005903b0(uVar4);
                    FUN_00590430(1);
                    DAT_008bf200 = local_14;
                  }
                }
              }
            }
            else {
              DAT_009dfeaf = 1;
              DAT_007ab1f8 = 0;
              DAT_009dfec4 = 0;
              FUN_00414220(0x137,0xd8);
              uVar4 = FUN_005468d0(local_54);
              FUN_0040cf50(local_5c,uVar4);
              DAT_007abb68 = DAT_007abb68 & 0xfffffffe;
              DAT_007ab4bf = '\0';
            }
          }
        }
        else {
          uVar2 = FUN_0059c0d0();
          FUN_00620600(DAT_008bf300,uVar2);
          FUN_006209b0();
        }
      }
    }
    else if ((*(char *)(DAT_009dfec8 + 8) == '\x01') && (DAT_008bf300 == DAT_009dfec8)) {
      FUN_0045de00(0);
      *(undefined1 *)(DAT_007a867c + 9) = 0;
      FUN_005a9c50(DAT_007a867c);
    }
  }
  else {
    cVar1 = FUN_004e9b60();
    if (cVar1 != '\0') {
      (**(code **)(*DAT_007ab200 + 0x18))();
      uVar9 = 1;
      pcVar8 = FUN_004e9b80;
      uVar7 = 1;
      uVar4 = FUN_004021a0(0x5ec);
      FUN_00402240(uVar4,uVar7,pcVar8,uVar9);
    }
    FUN_0040e1b0(DAT_009dfec8);
  }
  return;
}



/* ===== 4e9ab0  FUN_004e9ab0  size=81 ===== */

undefined4 * __thiscall FUN_004e9ab0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_004e9b10(local_c,param_3);
  FUN_004e9b10(local_14,param_3);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  return param_2;
}



/* ===== 4e9b10  FUN_004e9b10  size=65 ===== */

int * __thiscall FUN_004e9b10(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  *param_1 = *param_1 - *param_3;
  param_1[1] = param_1[1] - param_3[1];
  iVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = iVar1;
  return param_2;
}



/* ===== 4e9b60  FUN_004e9b60  size=22 ===== */

bool __fastcall FUN_004e9b60(char *param_1)

{
  return *param_1 != '\0';
}



/* ===== 4e9b80  FUN_004e9b80  size=289 ===== */

void FUN_004e9b80(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_004e9d40(param_2);
    if (cVar1 != '\0') {
      if (*(int *)(DAT_009dfec8 + 0x130) != 0) {
        FUN_004e9cb0();
      }
      if (*(int *)(DAT_009dfec8 + 0x130) != 0) {
        if (*(int *)(DAT_009dfec8 + 0x130) != 0) {
          FUN_004e9dd0(1);
        }
        *(undefined4 *)(DAT_009dfec8 + 0x130) = 0;
      }
      *(undefined1 *)(DAT_009dfec8 + 0x12e) = 0;
      FUN_00566ee0(&DAT_00717514,0x1a,1);
      FUN_0055ff20(10);
      FUN_004f3770(3);
      FUN_00436fd0(0x48b,DAT_00762ac0,DAT_00762a98);
      FUN_0056a140(0x11b8,0x7f);
      (**(code **)(*DAT_007ab200 + 0x70))(&DAT_00717149,param_2,1,FUN_0040d6f0,0);
    }
    FUN_00437090();
  }
  return;
}



/* ===== 4e9cb0  FUN_004e9cb0  size=142 ===== */

void __fastcall FUN_004e9cb0(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x1c0) = 1;
    FUN_0057e720(*(undefined4 *)(param_1 + 0x10));
    FUN_00590200();
    FUN_0059b330();
    if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x10))(1);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



/* ===== 4e9d40  FUN_004e9d40  size=133 ===== */

undefined1 FUN_004e9d40(short *param_1)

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



/* ===== 4e9dd0  FUN_004e9dd0  size=44 ===== */

void * __thiscall FUN_004e9dd0(void *param_1,uint param_2)

{
  FUN_004e9e00();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4e9e00  FUN_004e9e00  size=11 ===== */

void FUN_004e9e00(void)

{
  return;
}



/* ===== 4e9e10  FUN_004e9e10  size=341 ===== */

undefined4 FUN_004e9e10(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_ac [8];
  undefined1 auStack_a4 [8];
  undefined1 auStack_9c [8];
  undefined4 uStack_94;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [24];
  undefined1 local_70 [16];
  int local_60;
  undefined1 auStack_5c [8];
  uint uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [8];
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  char cStack_25;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint auStack_1c [2];
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint auStack_c [2];
  
  uVar2 = FUN_00414220(0x20,0xc);
  FUN_0041dea0(local_70,uVar2);
  cVar1 = FUN_0041c7f0(&param_3);
  if (cVar1 == '\0') {
    if (DAT_008bf1fc == 0) {
      uVar2 = 0;
    }
    else {
      cVar1 = FUN_005a9600(DAT_007a9124);
      if ((cVar1 == '\0') || (cVar1 = FUN_0041c7f0(&param_3), cVar1 == '\0')) {
        if (param_1 == 0x200) {
          FUN_004f3770(1);
        }
        else {
          DAT_008bf1fc = 0;
          DAT_007a22dc = 0;
          FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
        }
      }
      else {
        local_60 = DAT_008bf1fc;
        switch(param_1) {
        case 0x200:
          FUN_004f3770(0xd);
          break;
        case 0x202:
          FUN_004bf150();
        case 0x204:
        case 0x206:
          DAT_008bf1fc = 0;
          DAT_007a22dc = 0;
          if (param_1 == 0x202) {
            FUN_0040e1b0(local_60);
          }
          FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
        }
      }
      uVar2 = 1;
    }
  }
  else {
    switch(param_1) {
    case 0x200:
      if ((DAT_008bf1fc == 0) && ((param_2 & 1) != 0)) {
        FUN_004e8b90(param_3,param_4);
      }
      else if ((DAT_008bf300 == 0) && ((DAT_008bf1fc == 0 && (DAT_008bf1f0 == (code *)0x0)))) {
        FUN_005468d0(auStack_c);
        auStack_c[0] = auStack_c[0] & 0xfffffffe;
        iVar4 = FUN_004e7980();
        if ((*(ushort *)(DAT_008bf380 + 4 + iVar4 * 0x14) & 2) == 0) {
          uVar2 = FUN_00414220(0x20,0xc);
          FUN_00428930(&uStack_14,uVar2);
          FUN_004ea7a0(uStack_14,uStack_10,param_2);
        }
        else {
          FUN_004f3770(0xe);
        }
      }
      else if (DAT_008bf1f0 == FUN_004e93c0) {
        FUN_005468d0(auStack_1c);
        auStack_1c[0] = auStack_1c[0] & 0xfffffffe;
        iVar4 = FUN_004e7980();
        if ((*(ushort *)(DAT_008bf380 + 4 + iVar4 * 0x14) & 2) == 0) {
          FUN_004f3770(0xb);
        }
        else {
          FUN_004f3770(8);
        }
      }
      else {
        uVar2 = FUN_00414220(0x20,0xc);
        FUN_00428930(&uStack_24,uVar2);
        FUN_004ea7a0(uStack_24,uStack_20,param_2);
      }
      break;
    case 0x201:
      if (DAT_008bf300 != 0) {
        puVar3 = &param_3;
        puVar7 = auStack_88;
        FUN_00402830(puVar7,puVar3);
        FUN_0040cf50(puVar7,puVar3);
        iVar4 = FUN_00402830();
        *(undefined1 *)(iVar4 + 0x1b4) = 1;
      }
      FUN_004e94b0(param_3,param_4,(param_2 & 4) != 0);
      break;
    case 0x202:
      iVar4 = FUN_00402830();
      if (*(char *)(iVar4 + 0x1b4) == '\0') {
        DAT_008c4404 = 0;
      }
      else {
        puVar3 = &param_3;
        FUN_00402830(puVar3);
        cVar1 = FUN_0047c6b0(puVar3);
        if (cVar1 == '\0') {
          DAT_008c4404 = 0;
        }
        else {
          if ((((DAT_008bf300 != 0) && (cVar1 = FUN_0059c0d0(), cVar1 != '\n')) &&
              (cVar1 = FUN_0059c0d0(), cVar1 == '\x05')) && (DAT_008bf300 != DAT_009dfec8)) {
            FUN_0059bc70();
          }
          if ((DAT_007aafe8 & 0x800000) != 0) {
            DAT_008c4404 = 1;
          }
        }
      }
      iVar4 = FUN_00402830();
      *(undefined1 *)(iVar4 + 0x1b4) = 0;
      if ((DAT_007aadba == '\0') && (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')) {
        if (DAT_008bf1fc == 0) {
          if (DAT_008bf1f0 == (code *)0x0) {
            DAT_008bf1f4 = FUN_0057e7c0();
          }
          else {
            if (DAT_008bf300 == 0) {
              uVar2 = DAT_008bf1ec;
              puVar3 = (undefined4 *)FUN_005468d0(auStack_90);
              cVar1 = FUN_004ea770(*puVar3,puVar3[1],uVar2);
              if (cVar1 != '\0') {
                (*DAT_008bf1f0)(param_3,param_4);
              }
            }
            else {
              cVar1 = FUN_004ea770(*(undefined4 *)(DAT_008bf300 + 0x34),
                                   *(undefined4 *)(DAT_008bf300 + 0x38),DAT_008bf1ec);
              if (cVar1 != '\0') {
                (*DAT_008bf1f0)(param_3,param_4);
              }
            }
            DAT_008bf1f0 = (code *)0x0;
            FUN_004f3770(3);
          }
        }
        else {
          cStack_25 = '\x01';
          uStack_2c = FUN_0057e7c0();
          if ((DAT_008bf300 != 0) &&
             ((DAT_008bf300 == DAT_008bf1fc || (DAT_008bf300 == DAT_009dfec8)))) {
            if (uStack_2c < DAT_008bf1f4 + 0x180U) {
              cStack_25 = '\0';
            }
            else {
              FUN_0040e1b0(DAT_008bf1fc);
            }
          }
          DAT_008bf1fc = 0;
          DAT_007a22dc = 0;
          FUN_004f3770(3);
          FUN_006209b0();
          if (cStack_25 != '\0') {
            DAT_008bf1f4 = FUN_0057e7c0();
          }
        }
      }
      break;
    case 0x203:
      FUN_004e94b0(param_3,param_4,(param_2 & 4) != 0);
      break;
    case 0x204:
      cVar1 = FUN_004ec240();
      if (((cVar1 == '\0') && ((param_2 & 4) != 0)) &&
         ((DAT_008bf300 != 0 &&
          ((*(char *)(DAT_008bf300 + 0x27) != '\0' && (*(char *)(DAT_008bf300 + 0x26) == '\0'))))))
      {
        (**(code **)(*DAT_007ab200 + 0x74))(*(undefined4 *)(DAT_008bf300 + 0x60));
      }
      else if (DAT_008bf300 == 0) {
        DAT_008bf1fc = 0;
        DAT_007a22dc = 0;
        FUN_005468d0(&uStack_54);
        uStack_54 = uStack_54 & 0xfffffffe;
        iVar4 = FUN_004e7980();
        if ((*(ushort *)(DAT_008bf380 + 4 + iVar4 * 0x14) & 2) == 0) {
          FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
        }
        else {
          FUN_0040cf40();
          cVar1 = FUN_004ebff0(*(undefined4 *)(DAT_009dfec8 + 0x34),
                               *(undefined4 *)(DAT_009dfec8 + 0x38),uStack_54,uStack_50,0,auStack_5c
                               ,3);
          if (cVar1 == '\0') {
            uVar9 = 0xffffffff;
            uVar8 = 0xffffffff;
            uVar2 = DAT_00762ac0;
            uVar6 = DAT_00762a98;
            uVar5 = FUN_004021a0(0x272);
            FUN_00436e60(uVar5,uVar2,uVar6,uVar8,uVar9);
            FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
          }
          else {
            FUN_004046a0(FUN_004e93c0,3,0x271);
          }
        }
      }
      else {
        DAT_008bf208 = DAT_008bf208 + 1;
        uVar2 = FUN_00414220(0x20,0xc);
        FUN_00428930(&uStack_3c,uVar2);
        FUN_004ea7a0(uStack_3c,uStack_38,param_2);
        if (DAT_008bf208 == 0) {
          FUN_005468d0(&uStack_44);
          uStack_44 = uStack_44 & 0xfffffffe;
          iVar4 = FUN_004e7980();
          if ((*(ushort *)(DAT_008bf380 + 4 + iVar4 * 0x14) & 2) == 0) {
            FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
          }
          else {
            FUN_0040cf40();
            cVar1 = FUN_004ebff0(*(undefined4 *)(DAT_009dfec8 + 0x34),
                                 *(undefined4 *)(DAT_009dfec8 + 0x38),uStack_44,uStack_40,0,
                                 auStack_4c,3);
            if (cVar1 == '\0') {
              uVar9 = 0xffffffff;
              uVar8 = 0xffffffff;
              uVar2 = DAT_00762ac0;
              uVar6 = DAT_00762a98;
              uVar5 = FUN_004021a0(0x272);
              FUN_00436e60(uVar5,uVar2,uVar6,uVar8,uVar9);
              FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
            }
            else {
              FUN_004046a0(FUN_004e93c0,3,0x271);
            }
          }
        }
      }
      break;
    case 0x206:
      cVar1 = FUN_005a9600(DAT_008ccc80);
      if (cVar1 != '\0') {
        FUN_005a9c50(DAT_008ccc80);
      }
      uStack_94 = 1;
      cVar1 = FUN_0040a200(&uStack_94);
      if (((cVar1 != '\0') && (cVar1 = FUN_005ca240(DAT_009e23e0), cVar1 == '\0')) &&
         (cVar1 = FUN_005ca240(DAT_009e23dc), cVar1 == '\0')) {
        FUN_0040cf40();
        if (DAT_008bf300 == 0) {
          uVar2 = FUN_005468d0(auStack_a4);
          FUN_0040cf50(auStack_ac,uVar2);
        }
        else {
          FUN_0040cf50(auStack_9c,DAT_008bf300 + 0x34);
        }
        FUN_00566ee0(&DAT_00717518,0x32,DAT_007686cc,(iStack_34 + -0x8000 >> 1) + 0x8000,uStack_30);
        DAT_00780878 = 1;
        FUN_0055fe70(3);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4ea770  FUN_004ea770  size=33 ===== */

void FUN_004ea770(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0040e630(param_1,param_2,param_3);
  return;
}



/* ===== 4ea7a0  FUN_004ea7a0  size=427 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ea7a0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  size_t sVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_664 [16];
  int local_654;
  int *local_650;
  int local_64c [401];
  int local_8;
  
  uVar2 = FUN_00414220(0x20,0xc);
  uVar4 = extraout_var;
  FUN_0041dea0(local_664,uVar2);
  local_8 = FUN_004ebb80(param_1,param_2,0,local_64c,200);
  if (local_8 == 0) {
    FUN_004e8b10(uVar4);
    FUN_004ea950(0,param_1,param_2);
    DAT_008bf840 = 0;
  }
  else {
    if ((DAT_008bf208 < 0) || (local_8 <= DAT_008bf208)) {
      DAT_008bf208 = 0;
    }
    local_650 = local_64c + DAT_008bf208 * 2;
    local_654 = *local_650;
    _DAT_008bf810 = local_654;
    if (*(char *)(local_654 + 8) != '\0') {
      *(undefined1 *)(local_654 + 0x121) = 1;
      FUN_00429c50(local_654);
    }
    if ((DAT_007686f2 == '\0') ||
       ((((cVar1 = FUN_0059c0d0(), cVar1 != '\x03' && (cVar1 = FUN_0059c0d0(), cVar1 != '\x02')) ||
         (*(char *)(local_654 + 0x27) != '\0')) ||
        ((*(int *)(local_654 + 0x6c) == 0 ||
         (sVar3 = strlen(*(char **)(local_654 + 0x6c)), sVar3 != 0)))))) {
      FUN_005998c0(0x2000);
    }
    if ((DAT_009dfec8 == local_654) || (*(char *)(local_654 + 0x26) == '\0')) {
      FUN_004ea950(local_654,param_1,param_2);
      DAT_008bf840 = local_654;
    }
  }
  return;
}



/* ===== 4ea950  FUN_004ea950  size=4453 ===== */

void FUN_004ea950(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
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
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  int local_1c;
  uint local_18;
  undefined4 local_14;
  uint local_10;
  undefined4 local_c;
  char local_5;
  
  if (((DAT_009dfec8 == 0) || (*(int *)(DAT_009dfec8 + 0x130) == 0)) ||
     (**(char **)(DAT_009dfec8 + 0x130) == '\0')) {
    cVar1 = FUN_006209e0();
    if (cVar1 == '\0') {
      if (param_1 == 0) {
        uVar3 = FUN_005468d0(local_2c);
        FUN_0040cf50(local_34,uVar3);
      }
      else {
        FUN_0040cf50(local_24,param_1 + 0x34);
      }
      if (DAT_007a22dc == DAT_007a9128) {
        if ((param_1 == 0) || (cVar1 = FUN_0059c580(), cVar1 == '\0')) {
          FUN_004f3770(5);
        }
        else {
          FUN_004f3770(0xd);
        }
      }
      else if (DAT_007a22dc == DAT_009dfae4) {
        FUN_004f3770(5);
      }
      else if (DAT_007a22dc == DAT_009e2350) {
        FUN_004f3770(5);
      }
      else if (((DAT_009dfec8 == param_1) && (uVar4 = FUN_00402800(), (uVar4 & 0x400) != 0)) &&
              (*(char *)(DAT_009dfec8 + 8) == '\x01')) {
        FUN_004f3770(9);
      }
      else if ((DAT_007aadba == '\0') && (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')) {
        if (DAT_008bf1fc == 0) {
          if (DAT_008bf1f0 == 0) {
            if (DAT_007ab1fe == '\0') {
              if (DAT_00773026 == '\0') {
                if (param_1 == 0) {
                  FUN_004f3770(3);
                }
                else if (*(char *)(param_1 + 8) == '\0') {
                  uVar2 = FUN_0059c0d0();
                  switch(uVar2) {
                  case 2:
                  case 3:
                    if ((DAT_007ab4ff == '\0') || ((DAT_009dfac8 != 0x28 && (DAT_009dfac8 != 0x3c)))
                       ) {
                      if ((DAT_007686f2 == '\0') ||
                         ((((cVar1 = FUN_0059c0d0(), cVar1 != '\x03' &&
                            (cVar1 = FUN_0059c0d0(), cVar1 != '\x02')) ||
                           (*(char *)(param_1 + 0x27) != '\0')) ||
                          ((*(int *)(param_1 + 0x6c) == 0 ||
                           (sVar6 = strlen(*(char **)(param_1 + 0x6c)), sVar6 != 0)))))) {
                        FUN_004f3770(10);
                      }
                    }
                    else {
                      cVar1 = FUN_00571450(1);
                      if (cVar1 == '\0') {
                        local_78 = 0x14;
                      }
                      else {
                        if ((DAT_009dfec8 == 0) ||
                           (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0')) {
                          local_74 = 0x13;
                        }
                        else {
                          local_74 = 8;
                        }
                        local_78 = local_74;
                      }
                      FUN_004f3770(local_78);
                    }
                    break;
                  case 4:
                  case 0xe:
                  case 0xf:
                    FUN_004f3770(9);
                    break;
                  case 5:
                  case 0xb:
                    if ((param_1 == DAT_009dfec8) ||
                       ((((*(char *)(param_1 + 0x28) != '\x02' && (*(int *)(param_1 + 0x54) < 1)) &&
                         ((DAT_008bf20c == 0 || (param_1 != DAT_008bf20c)))) ||
                        (cVar1 = FUN_0059bc70(), cVar1 == '\0')))) {
                      if (((param_1 == DAT_009dfec8) || (*(char *)(param_1 + 0x28) == '\x02')) ||
                         (*(int *)(param_1 + 0x54) != 0)) {
                        if ((param_1 == DAT_009dfec8) && (DAT_007ab4ff != '\0')) {
                          if (DAT_00773027 == '\0') {
                            cVar1 = FUN_00571450(1);
                            if (cVar1 == '\0') {
                              local_b0 = 0x14;
                            }
                            else {
                              if ((DAT_009dfec8 == 0) ||
                                 (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0')
                                 ) {
                                local_ac = 0x13;
                              }
                              else {
                                local_ac = 8;
                              }
                              local_b0 = local_ac;
                            }
                            FUN_004f3770(local_b0);
                          }
                          else {
                            cVar1 = FUN_00571450(1);
                            if (cVar1 == '\0') {
                              local_a8 = 0x18;
                            }
                            else {
                              if ((DAT_009dfec8 == 0) ||
                                 (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0')
                                 ) {
                                local_a4 = 0x17;
                              }
                              else {
                                local_a4 = 0xf;
                              }
                              local_a8 = local_a4;
                            }
                            FUN_004f3770(local_a8);
                          }
                        }
                        else {
                          FUN_004f3770(3);
                        }
                      }
                      else if (DAT_007ab4ff == '\0') {
                        if (DAT_00773027 != '\0') {
                          cVar1 = FUN_00571450(1);
                          if (cVar1 == '\0') {
                            local_a0 = 0x18;
                          }
                          else {
                            if ((DAT_009dfec8 == 0) ||
                               (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0'))
                            {
                              local_9c = 0x17;
                            }
                            else {
                              local_9c = 0xf;
                            }
                            local_a0 = local_9c;
                          }
                          FUN_004f3770(local_a0);
                        }
                      }
                      else if (DAT_00773027 == '\0') {
                        cVar1 = FUN_00571450(1);
                        if (cVar1 == '\0') {
                          local_98 = 0x14;
                        }
                        else {
                          if ((DAT_009dfec8 == 0) ||
                             (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0')) {
                            local_94 = 0x13;
                          }
                          else {
                            local_94 = 8;
                          }
                          local_98 = local_94;
                        }
                        FUN_004f3770(local_98);
                      }
                      else {
                        cVar1 = FUN_00571450(1);
                        if (cVar1 == '\0') {
                          local_90 = 0x18;
                        }
                        else {
                          if ((DAT_009dfec8 == 0) ||
                             (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0')) {
                            local_8c = 0x17;
                          }
                          else {
                            local_8c = 0xf;
                          }
                          local_90 = local_8c;
                        }
                        FUN_004f3770(local_90);
                      }
                    }
                    else if (DAT_007ab1fd == '\0') {
                      if (DAT_007ab4ff == '\0') {
                        if (DAT_009dfec8 == 0) {
                          FUN_004f3770(0x15);
                          return;
                        }
                        if ((DAT_009dfec8 == 0) || (cVar1 = FUN_004ebb60(), cVar1 == '\0')) {
                          FUN_004f3770(0x15);
                          return;
                        }
                        cVar1 = FUN_004ebaf0();
                        if (cVar1 == '\0') {
                          iVar5 = FUN_00402830();
                          if ('\0' < *(char *)(iVar5 + 0x250)) {
                            FUN_004f3770(0x16);
                            return;
                          }
                          FUN_004f3770(6);
                          return;
                        }
                        cVar1 = FUN_004a8640();
                        if (cVar1 != '\0') {
                          FUN_004f3770(0x11);
                          return;
                        }
                        FUN_004f3770(0x12);
                        return;
                      }
                      if (DAT_00773027 == '\0') {
                        cVar1 = FUN_00571450(1);
                        if (cVar1 == '\0') {
                          local_88 = 0x14;
                        }
                        else {
                          if ((DAT_009dfec8 == 0) ||
                             (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0')) {
                            local_84 = 0x13;
                          }
                          else {
                            local_84 = 8;
                          }
                          local_88 = local_84;
                        }
                        FUN_004f3770(local_88);
                      }
                      else {
                        cVar1 = FUN_00571450(1);
                        if (cVar1 == '\0') {
                          local_80 = 0x18;
                        }
                        else {
                          if ((DAT_009dfec8 == 0) ||
                             (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0')) {
                            local_7c = 0x17;
                          }
                          else {
                            local_7c = 0xf;
                          }
                          local_80 = local_7c;
                        }
                        FUN_004f3770(local_80);
                      }
                    }
                    else {
                      FUN_004f3770(7);
                    }
                    local_1c = FUN_004f3760();
                    if ((((local_1c == 4) || (local_1c == 6)) || (local_1c == 0x11)) ||
                       ((local_1c == 0x12 || (local_1c == 0x16)))) {
                      FUN_004f3770(3);
                    }
                    break;
                  case 6:
                  case 0xc:
                  case 0x12:
                    if ((DAT_007ab4ff == '\0') || ((DAT_007ab1fe == '\0' && (DAT_00773027 == '\0')))
                       ) {
                      if (*(char *)(param_1 + 0x12d) == '\0') {
                        FUN_004f3770(4);
                      }
                      else {
                        FUN_004f3770(3);
                      }
                    }
                    else {
                      cVar1 = FUN_00571450(1);
                      if (cVar1 == '\0') {
                        local_70 = 0x18;
                      }
                      else {
                        if ((DAT_009dfec8 == 0) ||
                           (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0')) {
                          local_6c = 0x17;
                        }
                        else {
                          local_6c = 0xf;
                        }
                        local_70 = local_6c;
                      }
                      FUN_004f3770(local_70);
                    }
                    break;
                  case 7:
                  case 0xd:
                    FUN_004f3770(0xe);
                    break;
                  case 8:
                    local_14 = param_3;
                    local_18 = param_2 & 0xfffffffe;
                    iVar5 = FUN_004e7980();
                    if ((*(ushort *)(DAT_008bf380 + 4 + iVar5 * 0x14) & 2) == 0) {
                      FUN_004f3770(3);
                    }
                    else {
                      FUN_004f3770(0xe);
                    }
                    break;
                  default:
                    FUN_004f3770(3);
                    break;
                  case 10:
                    if ((param_1 == DAT_009dfec8) || (cVar1 = FUN_0059bc70(), cVar1 == '\0')) {
                      FUN_004f3770(3);
                    }
                    else if (((DAT_009dfec8 == 0) ||
                             (cVar1 = FUN_00401070(DAT_007686cc,(int)*(short *)(DAT_009dfec8 + 0x18)
                                                  ), cVar1 == '\0')) &&
                            (cVar1 = FUN_004010c0(DAT_007686cc,(int)*(short *)(DAT_009dfec8 + 0x18),
                                                  (int)*(short *)(param_1 + 0x18)), cVar1 == '\0'))
                    {
                      if (DAT_007ab1fd == '\0') {
                        if (DAT_007ab4ff == '\0') {
                          if (DAT_009dfec8 == 0) {
                            FUN_004f3770(0x15);
                          }
                          else if ((DAT_009dfec8 == 0) || (cVar1 = FUN_004ebb60(), cVar1 == '\0')) {
                            FUN_004f3770(0x15);
                          }
                          else {
                            cVar1 = FUN_004ebaf0();
                            if (cVar1 == '\0') {
                              iVar5 = FUN_00402830();
                              if (*(char *)(iVar5 + 0x250) < '\x01') {
                                FUN_004f3770(6);
                              }
                              else {
                                FUN_004f3770(0x16);
                              }
                            }
                            else {
                              cVar1 = FUN_004a8640();
                              if (cVar1 == '\0') {
                                FUN_004f3770(0x12);
                              }
                              else {
                                FUN_004f3770(0x11);
                              }
                            }
                          }
                        }
                        else if (DAT_00773027 == '\0') {
                          cVar1 = FUN_00571450(1);
                          if (cVar1 == '\0') {
                            local_68 = 0x14;
                          }
                          else {
                            if ((DAT_009dfec8 == 0) ||
                               (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0'))
                            {
                              local_64 = 0x13;
                            }
                            else {
                              local_64 = 8;
                            }
                            local_68 = local_64;
                          }
                          FUN_004f3770(local_68);
                        }
                        else {
                          cVar1 = FUN_00571450(1);
                          if (cVar1 == '\0') {
                            local_60 = 0x18;
                          }
                          else {
                            if ((DAT_009dfec8 == 0) ||
                               (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0'))
                            {
                              local_5c = 0x17;
                            }
                            else {
                              local_5c = 0xf;
                            }
                            local_60 = local_5c;
                          }
                          FUN_004f3770(local_60);
                        }
                      }
                      else {
                        FUN_004f3770(7);
                      }
                    }
                    else {
                      FUN_004f3770(4);
                    }
                  }
                }
                else {
                  FUN_004f3770(4);
                  FUN_00429e20(param_1);
                }
              }
              else if (DAT_007ab1fd == '\0') {
                if (DAT_007ab4ff == '\0') {
                  if ((DAT_009dfec8 == 0) ||
                     (cVar1 = FUN_00401070(DAT_007686cc,(int)*(short *)(DAT_009dfec8 + 0x18)),
                     cVar1 == '\0')) {
                    if (DAT_009dfec8 == 0) {
                      FUN_004f3770(0x15);
                    }
                    else if (param_1 == 0) {
                      FUN_004f3770(3);
                    }
                    else {
                      local_5 = FUN_0059c0d0();
                      if (*(char *)(param_1 + 0x12d) == '\0') {
                        if ((local_5 == '\x03') || (local_5 == '\x02')) {
                          if (DAT_007686f2 == '\0') {
                            FUN_004f3770(10);
                          }
                          else {
                            FUN_004f3770(3);
                          }
                        }
                        else if (local_5 == '\t') {
                          FUN_004f3770(3);
                        }
                        else if (((local_5 == '\x04') || (local_5 == '\x0e')) || (local_5 == '\x0f')
                                ) {
                          FUN_004f3770(9);
                        }
                        else if ((local_5 == '\a') || (local_5 == '\r')) {
                          FUN_004f3770(0xe);
                        }
                        else if (local_5 == '\b') {
                          local_c = param_3;
                          local_10 = param_2 & 0xfffffffe;
                          iVar5 = FUN_004e7980();
                          if ((*(ushort *)(DAT_008bf380 + 4 + iVar5 * 0x14) & 2) == 0) {
                            FUN_004f3770(3);
                          }
                          else {
                            FUN_004f3770(0xe);
                          }
                        }
                        else if ((local_5 == '\x06') || (local_5 == '\f')) {
                          FUN_004f3770(4);
                        }
                        else if ((param_1 != DAT_009dfec8) &&
                                (iVar5 = strcmp(*(char **)(param_1 + 0x6c),
                                                *(char **)(DAT_009dfec8 + 0x60)), iVar5 != 0)) {
                          if ((DAT_009dfec8 == 0) || (cVar1 = FUN_004ebb60(), cVar1 == '\0')) {
                            FUN_004f3770(0x15);
                          }
                          else {
                            cVar1 = FUN_004ebaf0();
                            if (cVar1 == '\0') {
                              iVar5 = FUN_00402830();
                              if (*(char *)(iVar5 + 0x250) < '\x01') {
                                FUN_004f3770(6);
                              }
                              else {
                                FUN_004f3770(0x16);
                              }
                            }
                            else {
                              cVar1 = FUN_004a8640();
                              if (cVar1 == '\0') {
                                FUN_004f3770(0x12);
                              }
                              else {
                                FUN_004f3770(0x11);
                              }
                            }
                          }
                        }
                      }
                      else {
                        FUN_004f3770(3);
                      }
                    }
                  }
                  else {
                    FUN_004f3770(4);
                  }
                }
                else {
                  cVar1 = FUN_00571450(1);
                  if (cVar1 == '\0') {
                    local_54 = 0x18;
                  }
                  else {
                    if ((DAT_009dfec8 == 0) ||
                       (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0')) {
                      local_50 = 0x17;
                    }
                    else {
                      local_50 = 0xf;
                    }
                    local_54 = local_50;
                  }
                  FUN_004f3770(local_54);
                }
              }
              else {
                FUN_004f3770(7);
              }
            }
            else if (DAT_007ab1fd == '\0') {
              if (DAT_007ab4ff == '\0') {
                if ((DAT_009dfec8 == 0) ||
                   (cVar1 = FUN_00401070(DAT_007686cc,(int)*(short *)(DAT_009dfec8 + 0x18)),
                   cVar1 == '\0')) {
                  if (DAT_009dfec8 == 0) {
                    FUN_004f3770(0x15);
                  }
                  else if ((DAT_009dfec8 == 0) || (cVar1 = FUN_004ebb60(), cVar1 == '\0')) {
                    FUN_004f3770(0x15);
                  }
                  else {
                    cVar1 = FUN_004ebaf0();
                    if (cVar1 == '\0') {
                      iVar5 = FUN_00402830();
                      if (*(char *)(iVar5 + 0x250) < '\x01') {
                        FUN_004f3770(6);
                      }
                      else {
                        FUN_004f3770(0x16);
                      }
                    }
                    else {
                      cVar1 = FUN_004a8640();
                      if (cVar1 == '\0') {
                        FUN_004f3770(0x12);
                      }
                      else {
                        FUN_004f3770(0x11);
                      }
                    }
                  }
                }
                else {
                  FUN_004f3770(4);
                }
              }
              else {
                cVar1 = FUN_00571450(1);
                if (cVar1 == '\0') {
                  local_4c = 0x18;
                }
                else {
                  if ((DAT_009dfec8 == 0) ||
                     (cVar1 = FUN_004ea770(param_2,param_3,DAT_009dfac4), cVar1 == '\0')) {
                    local_48 = 0x17;
                  }
                  else {
                    local_48 = 0xf;
                  }
                  local_4c = local_48;
                }
                FUN_004f3770(local_4c);
              }
            }
            else {
              FUN_004f3770(7);
            }
          }
          else if ((DAT_00773027 == '\0') && (DAT_007ab1fe == '\0')) {
            cVar1 = FUN_00571450(0);
            if (cVar1 == '\0') {
              local_44 = 0x14;
            }
            else {
              if ((DAT_009dfec8 == 0) ||
                 (cVar1 = FUN_004ea770(param_2,param_3,DAT_008bf1ec), cVar1 == '\0')) {
                local_40 = 0x13;
              }
              else {
                local_40 = 8;
              }
              local_44 = local_40;
            }
            FUN_004f3770(local_44);
          }
          else {
            cVar1 = FUN_00571450(0);
            if (cVar1 == '\0') {
              local_3c = 0x18;
            }
            else {
              if ((DAT_009dfec8 == 0) ||
                 (cVar1 = FUN_004ea770(param_2,param_3,DAT_008bf1ec), cVar1 == '\0')) {
                local_38 = 0x17;
              }
              else {
                local_38 = 0xf;
              }
              local_3c = local_38;
            }
            FUN_004f3770(local_3c);
          }
        }
        else if ((param_1 == 0) || ((param_1 != DAT_008bf1fc && (param_1 != DAT_009dfec8)))) {
          FUN_004f3770(5);
        }
        else {
          FUN_004f3770(0xd);
        }
      }
      else {
        FUN_004f3770(0xb);
      }
    }
    else {
      FUN_004f3770(0x19);
    }
  }
  else {
    FUN_004f3770(0x10);
  }
  return;
}



/* ===== 4ebaf0  FUN_004ebaf0  size=109 ===== */

undefined1 __fastcall FUN_004ebaf0(int param_1)

{
  char cVar1;
  
  if (((*(char *)(param_1 + 0x1c) != '\x14') &&
      (((*(char *)(param_1 + 0x1c) != '>' ||
        (cVar1 = FUN_004010f0((int)*(short *)(param_1 + 0x18)), cVar1 != '\0')) &&
       (*(short *)(param_1 + 0x18) != 0x448)))) && (*(short *)(param_1 + 0x18) != 0x465)) {
    return 0;
  }
  return 1;
}



/* ===== 4ebb60  FUN_004ebb60  size=24 ===== */

bool __fastcall FUN_004ebb60(int param_1)

{
  return *(char *)(param_1 + 0x1c) != '\0';
}



/* ===== 4ebb80  FUN_004ebb80  size=305 ===== */

size_t FUN_004ebb80(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  undefined1 local_34 [16];
  int local_24;
  char local_1d;
  int local_1c;
  int local_18;
  undefined1 local_14 [8];
  int *local_c;
  size_t local_8;
  
  FUN_00546900(local_14);
  local_8 = 0;
  local_c = param_4;
  local_18 = 0;
  uVar3 = extraout_var;
  while ((local_18 < DAT_009dfeec && ((int)local_8 < param_5))) {
    piVar2 = (int *)FUN_004178c0(local_18);
    local_1c = *piVar2;
    if (local_1c != param_3) {
      cVar1 = FUN_0059c2c0(uVar3);
      if (cVar1 != '\0') {
        local_24 = 1;
        local_1d = FUN_0059c0d0();
        if ((local_1d == '\x03') || (local_1d == '\x02')) {
          cVar1 = FUN_00598a30(1);
          if (cVar1 != '\0') {
            local_24 = 0;
          }
        }
        if (local_24 != 0) {
          FUN_005994f0(local_34);
          cVar1 = FUN_0041c7f0(local_14);
          if (cVar1 != '\0') {
            *param_4 = local_1c;
            param_4[1] = local_8;
            param_4 = param_4 + 2;
            local_8 = local_8 + 1;
          }
        }
      }
    }
    local_18 = local_18 + 1;
  }
  if (local_8 != 0) {
    qsort(local_c,local_8,8,FUN_004ebcc0);
  }
  return local_8;
}



/* ===== 4ebcc0  FUN_004ebcc0  size=121 ===== */

int FUN_004ebcc0(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*param_1 == DAT_009dfec8) {
    iVar1 = 1;
  }
  else if (*param_2 == DAT_009dfec8) {
    iVar1 = -1;
  }
  else {
    uVar2 = FUN_0059c0d0();
    uVar3 = FUN_0059c0d0();
    iVar1 = (uVar2 & 0xff) - (uVar3 & 0xff);
    if (iVar1 == 0) {
      iVar1 = param_1[1] - param_2[1];
    }
  }
  return iVar1;
}



/* ===== 4ebd40  FUN_004ebd40  size=11 ===== */

void FUN_004ebd40(void)

{
  return;
}



/* ===== 4ebd50  FUN_004ebd50  size=127 ===== */

undefined4 FUN_004ebd50(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 < param_2) {
    if (param_3 < param_1) {
      uVar1 = 7;
    }
    else if (param_1 < param_3) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else if (param_2 < param_4) {
    if (param_3 < param_1) {
      uVar1 = 5;
    }
    else if (param_1 < param_3) {
      uVar1 = 3;
    }
    else {
      uVar1 = 4;
    }
  }
  else if (param_3 < param_1) {
    uVar1 = 6;
  }
  else if (param_1 < param_3) {
    uVar1 = 2;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}



/* ===== 4ebde0  FUN_004ebde0  size=511 ===== */

undefined4 FUN_004ebde0(int param_1,int param_2,int param_3,int param_4,char param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  param_1 = (param_1 + -0x8000 >> 1) + 0x8000;
  param_3 = (param_3 + -0x8000 >> 1) + 0x8000;
  local_20 = labs(param_3 - param_1);
  local_8 = labs(param_4 - param_2);
  if ((local_20 == 0) && (local_8 == 0)) {
    FUN_0040cf50(local_38,&param_1);
    uVar2 = 1;
  }
  else {
    if (local_8 < local_20) {
      local_8 = (local_8 << 0x10) / local_20;
      local_20 = 0x10000;
    }
    else {
      local_20 = (local_20 << 0x10) / local_8;
      local_8 = 0x10000;
    }
    if (param_3 - param_1 < 0) {
      local_20 = -local_20;
    }
    if (param_4 - param_2 < 0) {
      local_8 = -local_8;
    }
    FUN_0040cf40();
    local_c = param_1 << 0x10;
    local_14 = param_2 << 0x10;
    local_10 = 0;
    while ((local_10 < 0x14 &&
           ((param_5 != '\0' || (cVar1 = FUN_0040e5f0(&param_3), cVar1 != '\0'))))) {
      local_c = local_c + local_20;
      local_14 = local_14 + local_8;
      local_1c = local_c + 0x8000U >> 0x10;
      local_2c = local_14 + 0x8000U >> 0x10;
      local_24 = param_2;
      local_28 = param_1 * 2 + -0x8000;
      local_30 = local_1c * 2 + -0x8000;
      local_18 = local_2c;
      uVar2 = FUN_004ebd50(local_28,param_2,local_30,local_2c);
      cVar1 = FUN_004e86c0(local_28,local_24,uVar2);
      if (cVar1 != '\0') {
        FUN_0040cf50(local_40,&param_1);
        return 0;
      }
      FUN_0040cf50(local_48,&local_1c);
      local_10 = local_10 + 1;
    }
    FUN_0040cf50(local_50,&local_1c);
    cVar1 = FUN_0040cc80(&param_3);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 4ebff0  FUN_004ebff0  size=514 ===== */

undefined4
FUN_004ebff0(int param_1,int param_2,int param_3,int param_4,char param_5,undefined4 param_6,
            int param_7)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  param_1 = (param_1 + -0x8000 >> 1) + 0x8000;
  param_3 = (param_3 + -0x8000 >> 1) + 0x8000;
  local_20 = labs(param_3 - param_1);
  local_8 = labs(param_4 - param_2);
  if ((local_20 == 0) && (local_8 == 0)) {
    FUN_0040cf50(local_38,&param_1);
    uVar2 = 1;
  }
  else {
    if (local_8 < local_20) {
      local_8 = (local_8 << 0x10) / local_20;
      local_20 = 0x10000;
    }
    else {
      local_20 = (local_20 << 0x10) / local_8;
      local_8 = 0x10000;
    }
    if (param_3 - param_1 < 0) {
      local_20 = -local_20;
    }
    if (param_4 - param_2 < 0) {
      local_8 = -local_8;
    }
    FUN_0040cf40();
    local_c = param_1 << 0x10;
    local_14 = param_2 << 0x10;
    local_10 = 0;
    while ((local_10 < param_7 &&
           ((param_5 != '\0' || (cVar1 = FUN_0040e5f0(&param_3), cVar1 != '\0'))))) {
      local_c = local_c + local_20;
      local_14 = local_14 + local_8;
      local_1c = local_c + 0x8000U >> 0x10;
      local_2c = local_14 + 0x8000U >> 0x10;
      local_24 = param_2;
      local_28 = param_1 * 2 + -0x8000;
      local_30 = local_1c * 2 + -0x8000;
      local_18 = local_2c;
      uVar2 = FUN_004ebd50(local_28,param_2,local_30,local_2c);
      cVar1 = FUN_004e86c0(local_28,local_24,uVar2);
      if (cVar1 != '\0') {
        FUN_0040cf50(local_40,&param_1);
        return 0;
      }
      FUN_0040cf50(local_48,&local_1c);
      local_10 = local_10 + 1;
    }
    FUN_0040cf50(local_50,&local_1c);
    cVar1 = FUN_0040cc80(&param_3);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 4ec200  FUN_004ec200  size=18 ===== */

bool FUN_004ec200(void)

{
  return DAT_007686d0 == 0x1414;
}



/* ===== 4ec220  FUN_004ec220  size=18 ===== */

bool FUN_004ec220(void)

{
  return DAT_007686d0 == 0x1417;
}



/* ===== 4ec240  FUN_004ec240  size=18 ===== */

bool FUN_004ec240(void)

{
  return DAT_007686d0 == 0x1421;
}



/* ===== 4ec260  FUN_004ec260  size=45 ===== */

undefined1 FUN_004ec260(void)

{
  undefined1 local_5;
  
  if ((DAT_007686cc == 0x2d5) || (DAT_007686cc == 0x2d6)) {
    local_5 = 1;
  }
  else {
    local_5 = 0;
  }
  return local_5;
}



/* ===== 4ec290  FUN_004ec290  size=18 ===== */

bool FUN_004ec290(void)

{
  return DAT_007686cc == 0x30e;
}



/* ===== 4ec2b0  FUN_004ec2b0  size=20 ===== */

bool FUN_004ec2b0(void)

{
  return DAT_007686d0 == 0x3f9;
}



/* ===== 4ec2d0  FUN_004ec2d0  size=38 ===== */

void __thiscall FUN_004ec2d0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00614a70(&PTR_DAT_00768b90,param_2,0xd);
  *(undefined1 *)(param_1 + 0x1c) = uVar1;
  return;
}



/* ===== 4ec300  FUN_004ec300  size=48 ===== */

int __thiscall FUN_004ec300(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004bfc20();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x1c + *(int *)(param_1 + 0xc);
}



/* ===== 4ec330  FUN_004ec330  size=20 ===== */

void __fastcall FUN_004ec330(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 4ec350  FUN_004ec350  size=25 ===== */

int __thiscall FUN_004ec350(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 4ec370  FUN_004ec370  size=20 ===== */

void __fastcall FUN_004ec370(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 4ec390  FUN_004ec390  size=20 ===== */

void __fastcall FUN_004ec390(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 4ec3b0  FUN_004ec3b0  size=58 ===== */

void __thiscall FUN_004ec3b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  FUN_004ec950();
  iVar1 = *param_1;
  iVar2 = param_1[2];
  *(undefined4 *)(iVar2 + iVar1 * 8) = param_2;
  *(undefined4 *)(iVar2 + 4 + iVar1 * 8) = param_3;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 4ec3f0  FUN_004ec3f0  size=111 ===== */

void __thiscall FUN_004ec3f0(int *param_1,int *param_2)

{
  if (param_1[1] < *param_2) {
    while (param_1[1] < *param_2) {
      param_1[1] = param_1[1] << 1;
    }
    FUN_004ec8d0(param_1[1]);
  }
  *param_1 = *param_2;
  memcpy((void *)param_1[2],(void *)param_2[2],*param_2 << 3);
  return;
}



/* ===== 4ec460  FUN_004ec460  size=35 ===== */

undefined4 __thiscall FUN_004ec460(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 4ec490  FUN_004ec490  size=35 ===== */

undefined4 __thiscall FUN_004ec490(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 4ec4c0  FUN_004ec4c0  size=115 ===== */

void __thiscall FUN_004ec4c0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_004ec9c0();
  uVar2 = FUN_004ec980();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004ecb00(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_004ec490(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_004ec9e0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 4ec540  FUN_004ec540  size=87 ===== */

void FUN_004ec540(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_004ec490(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_004ec460(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_004eca60(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 4ec5a0  FUN_004ec5a0  size=392 ===== */

int __thiscall FUN_004ec5a0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 != param_2) {
    iVar2 = FUN_004ec730();
    if (iVar2 == 0) {
      FUN_004ec800();
    }
    else {
      uVar3 = FUN_004ec730();
      uVar4 = FUN_004ec730();
      if (uVar4 < uVar3) {
        uVar3 = FUN_004ec730();
        uVar4 = FUN_004ecb40();
        if (uVar4 < uVar3) {
          if (*(int *)(param_1 + 0xc) != 0) {
            FUN_004ecd80(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
            FUN_004ecdf0(*(undefined4 *)(param_1 + 0xc),
                         (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 6);
          }
          uVar5 = FUN_004ec730();
          cVar1 = FUN_004ecd00(uVar5);
          if (cVar1 != '\0') {
            uVar5 = do_is(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                          *(undefined4 *)(param_1 + 0xc));
            *(undefined4 *)(param_1 + 0x10) = uVar5;
          }
        }
        else {
          iVar2 = FUN_004ec730();
          iVar2 = iVar2 * 6 + *(int *)(param_2 + 0xc);
          FUN_004edd80(*(undefined4 *)(param_2 + 0xc),iVar2,*(undefined4 *)(param_1 + 0xc));
          uVar5 = do_is(iVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(param_1 + 0x10) = uVar5;
        }
      }
      else {
        uVar5 = FUN_004edd80(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                             *(undefined4 *)(param_1 + 0xc));
        FUN_004ecd80(uVar5,*(undefined4 *)(param_1 + 0x10));
        iVar2 = FUN_004ec730();
        *(int *)(param_1 + 0x10) = iVar2 * 6 + *(int *)(param_1 + 0xc);
      }
    }
  }
  return param_1;
}



/* ===== 4ec730  FUN_004ec730  size=31 ===== */

int __fastcall FUN_004ec730(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 6;
}



/* ===== 4ec750  FUN_004ec750  size=48 ===== */

int __thiscall FUN_004ec750(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004ec730();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 6 + *(int *)(param_1 + 0xc);
}



/* ===== 4ec780  FUN_004ec780  size=115 ===== */

void __thiscall FUN_004ec780(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_004ec730();
  uVar2 = FUN_004ecb40();
  if (uVar1 < uVar2) {
    uVar3 = FUN_004ecdb0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_004ecbb0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_004ecbe0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 4ec800  FUN_004ec800  size=87 ===== */

void FUN_004ec800(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_004ecbb0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_004ecb80(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_004ecc60(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 4ec860  FUN_004ec860  size=19 ===== */

void __fastcall FUN_004ec860(undefined4 param_1)

{
  FUN_004ece30(param_1);
  return;
}



/* ===== 4ec880  FUN_004ec880  size=22 ===== */

undefined4 __fastcall FUN_004ec880(undefined4 param_1)

{
  FUN_004ece50();
  return param_1;
}



/* ===== 4ec8a0  FUN_004ec8a0  size=35 ===== */

bool FUN_004ec8a0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004eceb0(param_1);
  return cVar1 == '\0';
}



/* ===== 4ec8d0  FUN_004ec8d0  size=119 ===== */

void __thiscall FUN_004ec8d0(int *param_1,uint param_2)

{
  void *_Dst;
  
  _Dst = operator_new__(-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                        (uint)((ulonglong)param_2 * 8));
  memcpy(_Dst,(void *)param_1[2],*param_1 << 3);
  operator_delete__((void *)param_1[2]);
  param_1[1] = param_2;
  param_1[2] = (int)_Dst;
  return;
}



/* ===== 4ec950  FUN_004ec950  size=41 ===== */

void __fastcall FUN_004ec950(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_004ec8d0(param_1[1] << 1);
  }
  return;
}



/* ===== 4ec980  FUN_004ec980  size=52 ===== */

int __fastcall FUN_004ec980(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 5;
  }
  return local_c;
}



/* ===== 4ec9c0  FUN_004ec9c0  size=26 ===== */

int __fastcall FUN_004ec9c0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 5;
}



/* ===== 4ec9e0  FUN_004ec9e0  size=118 ===== */

undefined4 FUN_004ec9e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_004ec9c0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_004ec460(local_10);
    local_20 = FUN_004ed980(uVar2);
  }
  local_8 = local_20;
  FUN_004ecf50(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_004ec460(local_18);
  FUN_004ed890(uVar2,uVar3);
  return param_1;
}



/* ===== 4eca60  FUN_004eca60  size=145 ===== */

undefined4 * __thiscall
FUN_004eca60(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004ecf00(&local_c,param_3,param_4);
  FUN_004ecf00(local_14,param_5,param_6);
  cVar1 = FUN_004ec8a0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004ede20(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_004ecf20(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 4ecb00  FUN_004ecb00  size=49 ===== */

int __thiscall FUN_004ecb00(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_004ede90(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x20 + param_2;
}



/* ===== 4ecb40  FUN_004ecb40  size=57 ===== */

int __fastcall FUN_004ecb40(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 6;
  }
  return local_c;
}



/* ===== 4ecb80  FUN_004ecb80  size=35 ===== */

undefined4 __thiscall FUN_004ecb80(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 4ecbb0  FUN_004ecbb0  size=35 ===== */

undefined4 __thiscall FUN_004ecbb0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 4ecbe0  FUN_004ecbe0  size=118 ===== */

undefined4 FUN_004ecbe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_004ec730();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_004ecb80(local_10);
    local_20 = FUN_004eda30(uVar2);
  }
  local_8 = local_20;
  FUN_004ed420(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_004ecb80(local_18);
  FUN_004ed9f0(uVar2,uVar3);
  return param_1;
}



/* ===== 4ecc60  FUN_004ecc60  size=145 ===== */

undefined4 * __thiscall
FUN_004ecc60(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004ed3e0(&local_c,param_3,param_4);
  FUN_004ed3e0(local_14,param_5,param_6);
  cVar1 = FUN_004eda80(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_004edd80(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_004ecd80(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 4ecd00  FUN_004ecd00  size=126 ===== */

undefined4 __thiscall FUN_004ecd00(int param_1,uint param_2)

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
    uVar1 = FUN_004ed400();
    if (uVar1 < param_2) {
      FUN_004ed7f0();
    }
    else {
      uVar2 = FUN_004ed870(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 6 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4ecd80  FUN_004ecd80  size=36 ===== */

void __thiscall FUN_004ecd80(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004edee0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 4ecdb0  FUN_004ecdb0  size=49 ===== */

int __thiscall FUN_004ecdb0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_004edf20(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 6 + param_2;
}



/* ===== 4ecdf0  FUN_004ecdf0  size=25 ===== */

void FUN_004ecdf0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4ece10  _Vector_iterator<>  size=32 ===== */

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
  FUN_004ed8d0(param_2,param_3);
  return param_1;
}



/* ===== 4ece30  FUN_004ece30  size=19 ===== */

void __fastcall FUN_004ece30(undefined4 param_1)

{
  FUN_004ed930(param_1);
  return;
}



/* ===== 4ece50  FUN_004ece50  size=83 ===== */

int __fastcall FUN_004ece50(int param_1)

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
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x20;
  return param_1;
}



/* ===== 4eceb0  FUN_004eceb0  size=76 ===== */

undefined4 __thiscall FUN_004eceb0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 4ecf00  FUN_004ecf00  size=32 ===== */

undefined4 __thiscall
FUN_004ecf00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 4ecf20  FUN_004ecf20  size=36 ===== */

void __thiscall FUN_004ecf20(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004edf70(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 4ecf50  FUN_004ecf50  size=778 ===== */

void __thiscall
FUN_004ecf50(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  uint uStack_80;
  uint local_70;
  undefined4 local_68 [8];
  int local_48;
  undefined4 local_44 [8];
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef380;
  local_10 = *unaff_FS_OFFSET;
  uStack_80 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_80;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_004ec980();
  if (param_4 != 0) {
    iVar1 = FUN_004ed300();
    iVar2 = FUN_004ec9c0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_004ed320();
    }
    else {
      iVar1 = FUN_004ec9c0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_004ed300();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_70 = 0;
        }
        else {
          local_70 = (local_18 >> 1) + local_18;
        }
        local_18 = local_70;
        iVar1 = FUN_004ec9c0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_004ec9c0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_004ed3c0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 5;
        local_24 = 0;
        local_8 = 0;
        FUN_004ecb00(local_1c * 0x20 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x20 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_004ec9c0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_004ecf20(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_004ed3a0(*(undefined4 *)(param_1 + 0xc),
                       *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 5);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x20 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x20 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)(*(int *)(param_1 + 0x10) - param_3 >> 5) < param_4) {
        puVar4 = local_44;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x20 + param_3);
        local_8 = 2;
        FUN_004ecb00(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 5),local_44);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0x20 + *(int *)(param_1 + 0x10);
        FUN_004edfe0(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x20,local_44);
      }
      else {
        puVar4 = local_68;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        local_48 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_48 + param_4 * -0x20,local_48,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_004ee010(param_3,local_48 + param_4 * -0x20,local_48);
        FUN_004edfe0(param_3,param_4 * 0x20 + param_3,local_68);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4ed300  FUN_004ed300  size=22 ===== */

void __fastcall FUN_004ed300(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 4ed320  FUN_004ed320  size=84 ===== */

void FUN_004ed320(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef3a9;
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



/* ===== 4ed3a0  FUN_004ed3a0  size=25 ===== */

void FUN_004ed3a0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4ed3c0  FUN_004ed3c0  size=27 ===== */

void __thiscall FUN_004ed3c0(undefined4 param_1,undefined4 param_2)

{
  FUN_004ee080(param_2,0,param_1);
  return;
}



/* ===== 4ed3e0  FUN_004ed3e0  size=32 ===== */

undefined4 __thiscall
FUN_004ed3e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 4ed400  FUN_004ed400  size=22 ===== */

void __fastcall FUN_004ed400(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 4ed420  FUN_004ed420  size=804 ===== */

void __thiscall
FUN_004ed420(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_50;
  uint local_40;
  undefined4 local_38;
  undefined2 local_34;
  int local_30;
  undefined4 local_2c;
  undefined2 local_28;
  int local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef3d0;
  local_10 = *unaff_FS_OFFSET;
  uStack_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_50;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_004ecb40();
  if (param_4 != 0) {
    iVar1 = FUN_004ed400();
    iVar2 = FUN_004ec730();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_004ed7f0();
    }
    else {
      iVar1 = FUN_004ec730();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_004ed400();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_40 = 0;
        }
        else {
          local_40 = (local_18 >> 1) + local_18;
        }
        local_18 = local_40;
        iVar1 = FUN_004ec730();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_004ec730();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_004ed870(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 6;
        local_24 = 0;
        local_8 = 0;
        FUN_004ecdb0(local_1c * 6 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 6 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_004ec730();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_004ecd80(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_004ecdf0(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 6);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 6 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 6 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 6) < param_4) {
        local_2c = *param_5;
        local_28 = *(undefined2 *)(param_5 + 1);
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 6 + param_3);
        local_8 = 2;
        FUN_004ecdb0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 6,&local_2c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 6 + *(int *)(param_1 + 0x10);
        FUN_004ee100(param_3,*(int *)(param_1 + 0x10) + param_4 * -6,&local_2c);
      }
      else {
        local_38 = *param_5;
        local_34 = *(undefined2 *)(param_5 + 1);
        local_30 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_30 + param_4 * -6,local_30,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_004ee130(param_3,local_30 + param_4 * -6,local_30);
        FUN_004ee100(param_3,param_4 * 6 + param_3,&local_38);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4ed7f0  FUN_004ed7f0  size=84 ===== */

void FUN_004ed7f0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef3f9;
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



/* ===== 4ed870  FUN_004ed870  size=27 ===== */

void __thiscall FUN_004ed870(undefined4 param_1,undefined4 param_2)

{
  FUN_004ee1a0(param_2,0,param_1);
  return;
}



/* ===== 4ed890  FUN_004ed890  size=57 ===== */

undefined4 * FUN_004ed890(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004edb50(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 4ed8d0  FUN_004ed8d0  size=83 ===== */

int __thiscall FUN_004ed8d0(int param_1,uint param_2,int param_3)

{
  FUN_004edab0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 4ed930  FUN_004ed930  size=71 ===== */

undefined4 __fastcall FUN_004ed930(int param_1)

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



/* ===== 4ed980  FUN_004ed980  size=72 ===== */

int __thiscall FUN_004ed980(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 5;
}



/* ===== 4ed9d0  _Vector_iterator<>  size=32 ===== */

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
  FUN_004edb90(param_2,param_3);
  return param_1;
}



/* ===== 4ed9f0  FUN_004ed9f0  size=57 ===== */

undefined4 * FUN_004ed9f0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_004edb70(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 4eda30  FUN_004eda30  size=77 ===== */

int __thiscall FUN_004eda30(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 6;
}



/* ===== 4eda80  FUN_004eda80  size=35 ===== */

bool FUN_004eda80(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004edbf0(param_1);
  return cVar1 == '\0';
}



/* ===== 4edab0  FUN_004edab0  size=22 ===== */

undefined4 __fastcall FUN_004edab0(undefined4 param_1)

{
  FUN_004edad0();
  return param_1;
}



/* ===== 4edad0  FUN_004edad0  size=22 ===== */

undefined4 __fastcall FUN_004edad0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4edaf0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004edb0e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x7ffffff;
}



/* ===== 4edb20  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004edb3e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x2aaaaaaa;
}



/* ===== 4edb50  FUN_004edb50  size=28 ===== */

undefined4 __thiscall FUN_004edb50(undefined4 param_1,undefined4 param_2)

{
  FUN_004edc80(param_2);
  return param_1;
}



/* ===== 4edb70  FUN_004edb70  size=28 ===== */

undefined4 __thiscall FUN_004edb70(undefined4 param_1,undefined4 param_2)

{
  FUN_004edd00(param_2);
  return param_1;
}



/* ===== 4edb90  FUN_004edb90  size=83 ===== */

int __thiscall FUN_004edb90(int param_1,uint param_2,int param_3)

{
  FUN_004edc40();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 4edbf0  FUN_004edbf0  size=76 ===== */

undefined4 __thiscall FUN_004edbf0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 4edc40  FUN_004edc40  size=22 ===== */

undefined4 __fastcall FUN_004edc40(undefined4 param_1)

{
  FUN_004edc60();
  return param_1;
}



/* ===== 4edc60  FUN_004edc60  size=22 ===== */

undefined4 __fastcall FUN_004edc60(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4edc80  FUN_004edc80  size=121 ===== */

int __thiscall FUN_004edc80(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x20 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x20 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x20 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 4edd00  FUN_004edd00  size=121 ===== */

int __thiscall FUN_004edd00(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 6 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 6 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 6 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 4edd80  FUN_004edd80  size=104 ===== */

void __thiscall FUN_004edd80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004ee220(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004ee210(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004ee1f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004ee1f0(&param_2,uVar3);
  FUN_004ee230(uVar3);
  return;
}



/* ===== 4eddf0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004ee290(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 4ede20  FUN_004ede20  size=104 ===== */

void __thiscall FUN_004ede20(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004ee320(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004ee310(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004ee2f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004ee2f0(&param_2,uVar3);
  FUN_004ee330(uVar3);
  return;
}



/* ===== 4ede90  FUN_004ede90  size=66 ===== */

void __thiscall
FUN_004ede90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004ee320(&param_2,&param_2,uVar2);
  FUN_004ee390(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4edee0  FUN_004edee0  size=52 ===== */

void __thiscall
FUN_004edee0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004ee220(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 4edf20  FUN_004edf20  size=66 ===== */

void __thiscall
FUN_004edf20(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004ee220(&param_2,&param_2,uVar2);
  FUN_004ee480(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4edf70  FUN_004edf70  size=52 ===== */

void __thiscall
FUN_004edf70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_004ee320(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 4edfb0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004ee570(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 4edfe0  FUN_004edfe0  size=43 ===== */

void FUN_004edfe0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004ee2f0(&param_2,param_3);
  uVar1 = FUN_004ee2f0(&param_1,uVar1);
  _Destroy_range<>(uVar1);
  return;
}



/* ===== 4ee010  FUN_004ee010  size=100 ===== */

void __thiscall FUN_004ee010(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004ee5f0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004ee310(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004ee2f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004ee2f0(&param_2,uVar3);
  FUN_004ee600(uVar3);
  return;
}



/* ===== 4ee080  FUN_004ee080  size=77 ===== */

void FUN_004ee080(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x20) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 << 5);
  return;
}



/* ===== 4ee0d0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004ee650(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 4ee100  FUN_004ee100  size=43 ===== */

void FUN_004ee100(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004ee1f0(&param_2,param_3);
  uVar1 = FUN_004ee1f0(&param_1,uVar1);
  FUN_004ee6a0(uVar1);
  return;
}



/* ===== 4ee130  FUN_004ee130  size=100 ===== */

void __thiscall FUN_004ee130(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_004ee6d0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004ee210(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_004ee1f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_004ee1f0(&param_2,uVar3);
  FUN_004ee6e0(uVar3);
  return;
}



/* ===== 4ee1a0  FUN_004ee1a0  size=77 ===== */

void FUN_004ee1a0(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 6) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 6);
  return;
}



/* ===== 4ee1f0  FUN_004ee1f0  size=25 ===== */

void __thiscall FUN_004ee1f0(uint param_1,undefined4 param_2)

{
  FUN_004ee830(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4ee210  FUN_004ee210  size=11 ===== */

undefined4 FUN_004ee210(undefined4 param_1)

{
  return param_1;
}



/* ===== 4ee220  FUN_004ee220  size=11 ===== */

undefined1 __fastcall FUN_004ee220(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4ee230  FUN_004ee230  size=90 ===== */

int FUN_004ee230(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 6) * 6 + param_3;
  uVar2 = FUN_004ee1f0(&param_3,local_b,0,0);
  FUN_004ee840(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 4ee290  FUN_004ee290  size=84 ===== */

void __thiscall
FUN_004ee290(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004ee220(&param_2,&param_4,uVar3);
  uVar2 = FUN_004ee1f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004ee1f0(&param_2,uVar2);
  FUN_004ee880(uVar2);
  return;
}



/* ===== 4ee2f0  FUN_004ee2f0  size=25 ===== */

void __thiscall FUN_004ee2f0(uint param_1,undefined4 param_2)

{
  FUN_004ee940(param_2,param_1 >> 0x18);
  return;
}



/* ===== 4ee310  FUN_004ee310  size=11 ===== */

undefined4 FUN_004ee310(undefined4 param_1)

{
  return param_1;
}



/* ===== 4ee320  FUN_004ee320  size=11 ===== */

undefined1 __fastcall FUN_004ee320(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4ee330  FUN_004ee330  size=85 ===== */

int FUN_004ee330(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = (param_2 - param_1 >> 5) * 0x20 + param_3;
  uVar2 = FUN_004ee2f0(&param_3,local_b,0,0);
  FUN_004ee950(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 4ee390  FUN_004ee390  size=126 ===== */

void FUN_004ee390(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ef420;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004ee7b0(param_1,param_3);
    param_1 = param_1 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4ee450  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 4ee480  FUN_004ee480  size=126 ===== */

void FUN_004ee480(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ef440;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_004ee7f0(param_1,param_3);
    param_1 = param_1 + 6;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4ee540  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 4ee570  FUN_004ee570  size=80 ===== */

void __thiscall
FUN_004ee570(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004ee5f0(&param_4,uVar3);
  uVar2 = FUN_004ee2f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004ee2f0(&param_2,uVar2);
  FUN_004ee990(uVar2);
  return;
}



/* ===== 4ee5c0  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_004ee730(param_3);
  }
  return;
}



/* ===== 4ee5f0  FUN_004ee5f0  size=11 ===== */

undefined1 __fastcall FUN_004ee5f0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4ee600  FUN_004ee600  size=67 ===== */

void __thiscall
FUN_004ee600(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004ee320(&param_2,&param_4,uVar2);
  FUN_004ee9b0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4ee650  FUN_004ee650  size=80 ===== */

void __thiscall
FUN_004ee650(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004ee6d0(&param_4,uVar3);
  uVar2 = FUN_004ee1f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004ee1f0(&param_2,uVar2);
  FUN_004eea10(uVar2);
  return;
}



/* ===== 4ee6a0  FUN_004ee6a0  size=44 ===== */

void FUN_004ee6a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined4 *)((int)param_1 + 6)) {
    *param_1 = *param_3;
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_3 + 1);
  }
  return;
}



/* ===== 4ee6d0  FUN_004ee6d0  size=11 ===== */

undefined1 __fastcall FUN_004ee6d0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 4ee6e0  FUN_004ee6e0  size=67 ===== */

void __thiscall
FUN_004ee6e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_004ee220(&param_2,&param_4,uVar2);
  FUN_004eea30(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 4ee730  FUN_004ee730  size=118 ===== */

undefined4 * __thiscall FUN_004ee730(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 local_14 [16];
  
  *param_1 = *param_2;
  FUN_00429320(local_14,param_2 + 1);
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 5);
  *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)((int)param_2 + 0x16);
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
  *(undefined2 *)((int)param_1 + 0x1a) = *(undefined2 *)((int)param_2 + 0x1a);
  param_1[7] = param_2[7];
  return param_1;
}



/* ===== 4ee7b0  FUN_004ee7b0  size=29 ===== */

void __thiscall FUN_004ee7b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004eea90(param_2,param_3,param_1);
  return;
}



/* ===== 4ee7d0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_004eeae0(param_1,this);
  return;
}



/* ===== 4ee7f0  FUN_004ee7f0  size=29 ===== */

void __thiscall FUN_004ee7f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004eeaf0(param_2,param_3,param_1);
  return;
}



/* ===== 4ee810  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_004eeb40(param_1,this);
  return;
}



/* ===== 4ee830  FUN_004ee830  size=10 ===== */

undefined4 FUN_004ee830(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 4ee840  FUN_004ee840  size=56 ===== */

undefined4 * FUN_004ee840(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined4 *)((int)param_1 + 6)) {
    *param_3 = *param_1;
    *(undefined2 *)(param_3 + 1) = *(undefined2 *)(param_1 + 1);
    param_3 = (undefined4 *)((int)param_3 + 6);
  }
  return param_3;
}



/* ===== 4ee880  FUN_004ee880  size=131 ===== */

int FUN_004ee880(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ef460;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    FUN_004ee7f0(param_3,param_1);
    param_3 = param_3 + 6;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 4ee940  FUN_004ee940  size=10 ===== */

undefined4 FUN_004ee940(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 4ee950  FUN_004ee950  size=50 ===== */

int FUN_004ee950(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_004ee730(param_1);
    param_3 = param_3 + 0x20;
  }
  return param_3;
}



/* ===== 4ee990  FUN_004ee990  size=29 ===== */

void FUN_004ee990(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004eeb50(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 4ee9b0  FUN_004ee9b0  size=87 ===== */

int FUN_004ee9b0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 5) * -0x20;
  uVar1 = FUN_004ee2f0(&param_3,local_b,0,0);
  FUN_004eebb0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 4eea10  FUN_004eea10  size=29 ===== */

void FUN_004eea10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004ee290(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 4eea30  FUN_004eea30  size=92 ===== */

int FUN_004eea30(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 6) * -6;
  uVar1 = FUN_004ee1f0(&param_3,local_b,0,0);
  FUN_004eebe0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 4eea90  FUN_004eea90  size=71 ===== */

void FUN_004eea90(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00434860(0x20,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}



/* ===== 4eeae0  FUN_004eeae0  size=5 ===== */

void FUN_004eeae0(void)

{
  return;
}



/* ===== 4eeaf0  FUN_004eeaf0  size=72 ===== */

void FUN_004eeaf0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(6,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_2 + 1);
  }
  return;
}



/* ===== 4eeb40  FUN_004eeb40  size=5 ===== */

void FUN_004eeb40(void)

{
  return;
}



/* ===== 4eeb50  FUN_004eeb50  size=84 ===== */

void __thiscall
FUN_004eeb50(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_004ee320(&param_2,&param_4,uVar3);
  uVar2 = FUN_004ee2f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_004ee2f0(&param_2,uVar2);
  FUN_004eec20(uVar2);
  return;
}



/* ===== 4eebb0  FUN_004eebb0  size=48 ===== */

int FUN_004eebb0(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x20;
    param_3 = param_3 + -0x20;
    FUN_004ee730(param_2);
  }
  return param_3;
}



/* ===== 4eebe0  FUN_004eebe0  size=54 ===== */

undefined4 * FUN_004eebe0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  while (param_1 != param_2) {
    *(undefined4 *)((int)param_3 + -6) = *(undefined4 *)((int)param_2 + -6);
    *(undefined2 *)((int)param_3 + -2) = *(undefined2 *)((int)param_2 + -2);
    param_2 = (undefined4 *)((int)param_2 + -6);
    param_3 = (undefined4 *)((int)param_3 + -6);
  }
  return param_3;
}



/* ===== 4eec20  FUN_004eec20  size=131 ===== */

int FUN_004eec20(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ef480;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    FUN_004ee7b0(param_3,param_1);
    param_3 = param_3 + 0x20;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 4eece0  FUN_004eece0  size=101 ===== */

undefined4 FUN_004eece0(void)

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
  puStack_c = &LAB_006ef4a8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_004eeef0();
  FUN_004eee20();
  local_8 = 0;
  uStack_20 = 0;
  FUN_004eeda0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4eed50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ef4d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004eee90(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4eeda0  FUN_004eeda0  size=126 ===== */

undefined4 __thiscall FUN_004eeda0(int param_1,uint param_2)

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
    uVar1 = FUN_004ed300();
    if (uVar1 < param_2) {
      FUN_004ed320();
    }
    else {
      uVar2 = FUN_004ed3c0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x20 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4eee20  FUN_004eee20  size=112 ===== */

undefined4 FUN_004eee20(void)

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
  puStack_c = &LAB_006ef508;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004eefc0(&stack0x00000004);
  FUN_004eef00();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_004eefc0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4eee90  FUN_004eee90  size=94 ===== */

void __fastcall FUN_004eee90(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ef538;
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



/* ===== 4eeef0  FUN_004eeef0  size=14 ===== */

undefined4 __fastcall FUN_004eeef0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4eef00  FUN_004eef00  size=182 ===== */

undefined4 * __fastcall FUN_004eef00(undefined4 *param_1)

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
  puStack_c = &LAB_006ef579;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_004eefd0(&stack0x00000004);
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



/* ===== 4eefc0  FUN_004eefc0  size=16 ===== */

undefined4 __fastcall FUN_004eefc0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4eefd0  FUN_004eefd0  size=16 ===== */

undefined4 __fastcall FUN_004eefd0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4eefe0  FUN_004eefe0  size=24 ===== */

undefined4 __fastcall FUN_004eefe0(undefined4 param_1)

{
  FUN_004ef040(4);
  return param_1;
}



/* ===== 4ef000  FUN_004ef000  size=53 ===== */

void __fastcall FUN_004ef000(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 4ef040  FUN_004ef040  size=73 ===== */

void __thiscall FUN_004ef040(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 8 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 8));
  param_1[2] = pvVar1;
  return;
}



/* ===== 4ef090  FUN_004ef090  size=101 ===== */

undefined4 FUN_004ef090(void)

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
  puStack_c = &LAB_006ef5e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_004ef300();
  FUN_004ef230();
  local_8 = 0;
  uStack_20 = 0;
  FUN_004ecd00();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4ef100  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ef618;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004ef1b0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4ef160  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ef648;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004ef2a0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4ef1b0  FUN_004ef1b0  size=113 ===== */

void __fastcall FUN_004ef1b0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004ecd80(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_004ecdf0(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 6);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 4ef230  FUN_004ef230  size=112 ===== */

undefined4 FUN_004ef230(void)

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
  puStack_c = &LAB_006ef678;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_004ef3d0(&stack0x00000004);
  FUN_004ef310();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_004ef3d0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 4ef2a0  FUN_004ef2a0  size=94 ===== */

void __fastcall FUN_004ef2a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ef6a8;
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



/* ===== 4ef300  FUN_004ef300  size=14 ===== */

undefined4 __fastcall FUN_004ef300(undefined4 param_1)

{
  return param_1;
}



/* ===== 4ef310  FUN_004ef310  size=182 ===== */

undefined4 * __fastcall FUN_004ef310(undefined4 *param_1)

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
  puStack_c = &LAB_006ef6e9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_004ef3e0(&stack0x00000004);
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



/* ===== 4ef3d0  FUN_004ef3d0  size=16 ===== */

undefined4 __fastcall FUN_004ef3d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4ef3e0  FUN_004ef3e0  size=16 ===== */

undefined4 __fastcall FUN_004ef3e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4ef3f0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ef718;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_004ef450(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4ef450  FUN_004ef450  size=106 ===== */

void __fastcall FUN_004ef450(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_004ecf20(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_004ed3a0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 5);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 4ef4c0  FUN_004ef4c0  size=58 ===== */

void FUN_004ef4c0(int *param_1)

{
  *param_1 = (*param_1 + 1) % 3;
  FUN_0057e4c0(0xfa,FUN_004ef4c0,&DAT_008bf9e8);
  return;
}



/* ===== 4ef500  FUN_004ef500  size=87 ===== */

void FUN_004ef500(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_008bf9e0 != 0)) {
    *(int *)(*(int *)(DAT_008bf9e0 + 8) + 0x14) =
         *(int *)(*(int *)(DAT_008bf9e0 + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_008bf9e0 + 8) + 0x18) =
         *(int *)(*(int *)(DAT_008bf9e0 + 8) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 4ef560  FUN_004ef560  size=594 ===== */

void __thiscall FUN_004ef560(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_FS_OFFSET;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_14c;
  undefined4 local_148;
  undefined1 local_11c [4];
  char local_118 [260];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ef767;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(local_14);
  local_8 = 0;
  *param_1 = &PTR_FUN_00717660;
  param_1[1] = param_2;
  param_1[3] = 0xffffffff;
  sprintf(local_118,s__d_alp_00717654,0);
  iVar1 = FUN_004a0630(local_118);
  if (*(int *)(&DAT_007a8838 + iVar1 * 4) != 0) {
    DAT_008bf9e4 = (short *)FUN_004684a0(local_118,local_11c,0);
  }
  if (DAT_008bf9e4 == (short *)0x0) {
    DAT_008bf9e4 = (short *)FUN_004684a0(local_118,local_11c,0);
  }
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_148 = 0;
  }
  else {
    local_148 = FUN_00443980(1,0x19,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_148;
  pvVar2 = operator_new(0x88);
  local_8._0_1_ = 2;
  if (pvVar2 == (void *)0x0) {
    local_14c = 0;
  }
  else {
    uVar8 = param_1[2];
    iVar1 = (int)DAT_008bf9e4[1];
    iVar4 = (int)*DAT_008bf9e4;
    uVar7 = 3;
    uVar6 = 0;
    pcVar5 = FUN_004ef500;
    puVar3 = (undefined4 *)FUN_004141e0(0x36,0x2d,200,0x7d);
    local_14c = FUN_004fda70(*puVar3,puVar3[1],puVar3[2],puVar3[3],pcVar5,uVar6,uVar7,iVar4,iVar1,
                             uVar8);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(0,local_14c);
  param_1[5] = 0;
  param_1[4] = 0;
  local_8 = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 4ef7c0  FUN_004ef7c0  size=44 ===== */

void * __thiscall FUN_004ef7c0(void *param_1,uint param_2)

{
  FUN_004ef7f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4ef7f0  FUN_004ef7f0  size=205 ===== */

void __fastcall FUN_004ef7f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ef798;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00717660;
  local_8 = 0;
  if (param_1[2] != 0) {
    if (param_1[2] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[2] = 0;
  }
  if (DAT_008bf9e4 != (void *)0x0) {
    operator_delete(DAT_008bf9e4);
    DAT_008bf9e4 = (void *)0x0;
  }
  FUN_0057e6b0(FUN_004ef4c0,&DAT_008bf9e8,uVar1);
  local_8 = 0xffffffff;
  FUN_0041d180();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4ef8c0  FUN_004ef8c0  size=1294 ===== */

void __fastcall FUN_004ef8c0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((DAT_009dfec8 == 0) || (DAT_007686cc != 4)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    iVar1 = (((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) -
            *(int *)(&DAT_008bf9f0 + *(int *)(param_1 + 0xc) * 8)) * 0x16;
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6;
    iVar2 = (*(int *)(DAT_009dfec8 + 0x38) - *(int *)(&DAT_008bf9f4 + *(int *)(param_1 + 0xc) * 8))
            * 0x16;
    local_8 = (int)(iVar2 + (iVar2 >> 0x1f & 0x3fU)) >> 6;
    local_c = *(int *)(&DAT_008bfa80 + *(int *)(param_1 + 0xc) * 8) + iVar1 + local_8;
    local_8 = (*(int *)(&DAT_008bfa84 + *(int *)(param_1 + 0xc) * 8) - iVar1) + local_8;
    iVar1 = FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
    if (*(int *)(iVar1 + 4) == 0) {
      piVar3 = (int *)FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
      (**(code **)(*piVar3 + 8))();
    }
    iVar1 = local_c + -0x75;
    iVar2 = local_8 + -0xa4;
    if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
      iVar4 = FUN_00424970();
      if (iVar4 + -0xeb < iVar1) {
        FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
        iVar1 = FUN_00424970();
        *(int *)(param_1 + 0x10) = iVar1 + -0xeb;
      }
      else {
        *(int *)(param_1 + 0x10) = iVar1;
      }
    }
    if (iVar2 < 0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    else {
      FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
      iVar1 = FUN_004249a0();
      if (iVar1 + -0x148 < iVar2) {
        FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
        iVar1 = FUN_004249a0();
        *(int *)(param_1 + 0x14) = iVar1 + -0x148;
      }
      else {
        *(int *)(param_1 + 0x14) = iVar2;
      }
    }
  }
  if (*(int *)(param_1 + 0x14) < 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x10) < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  local_1c = *(undefined4 *)(param_1 + 0x10);
  local_18 = *(undefined4 *)(param_1 + 0x14);
  local_14 = *(int *)(param_1 + 0x10) + 0xea;
  local_10 = *(int *)(param_1 + 0x14) + 0x147;
  uVar8 = 0;
  uVar7 = 0;
  uVar5 = DAT_007a83f0;
  FUN_0041c3b0(0x2fe);
  FUN_00424d40(uVar5,uVar7,uVar8);
  uVar8 = 4;
  uVar7 = 4;
  puVar6 = &local_1c;
  uVar5 = DAT_007a83f0;
  FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
  FUN_004efdd0(uVar5,puVar6,uVar7,uVar8);
  iVar1 = FUN_0041c3b0(0x301);
  if (*(int *)(iVar1 + 4) == 0) {
    piVar3 = (int *)FUN_0041c3b0(0x301);
    (**(code **)(*piVar3 + 8))();
  }
  uVar8 = 4;
  uVar7 = 4;
  uVar5 = DAT_007a83f0;
  iVar1 = FUN_0041c3b0(0x301);
  FUN_00549c20(*(undefined4 *)(iVar1 + 4),uVar5,uVar7,uVar8);
  uVar8 = 0;
  uVar7 = 0;
  uVar5 = DAT_007a83f0;
  FUN_0041c3b0(0x2fe);
  FUN_0041c370(uVar5,uVar7,uVar8);
  if (*(int *)(param_1 + 0xc) == 0xd) {
    iVar1 = FUN_0041c3b0(0x300);
    if (*(int *)(iVar1 + 4) == 0) {
      piVar3 = (int *)FUN_0041c3b0(0x300);
      (**(code **)(*piVar3 + 8))();
    }
    uVar8 = 0x19;
    uVar7 = 0x14;
    uVar5 = DAT_007a83f0;
    iVar1 = FUN_0041c3b0(0x300);
    FUN_00549c20(*(undefined4 *)(iVar1 + 4),uVar5,uVar7,uVar8);
  }
  else if (*(int *)(param_1 + 0xc) == 0xe) {
    iVar1 = FUN_0041c3b0(0x318);
    if (*(int *)(iVar1 + 4) == 0) {
      piVar3 = (int *)FUN_0041c3b0(0x318);
      (**(code **)(*piVar3 + 8))();
    }
    uVar8 = 0x19;
    uVar7 = 0x14;
    uVar5 = DAT_007a83f0;
    iVar1 = FUN_0041c3b0(0x318);
    FUN_00549c20(*(undefined4 *)(iVar1 + 4),uVar5,uVar7,uVar8);
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0x101;
  local_20 = 0x150;
  iVar1 = FUN_0041c3b0(0x2fe);
  FUN_004f0510(DAT_007a83f0,DAT_008bf908,DAT_008bf90c,DAT_007a83f0,&local_2c,0x11,
               *(undefined2 *)(*(int *)(iVar1 + 4) + 6));
  if ((((DAT_007686cc == 4) &&
       ((((*(int *)(param_1 + 0xc) == 0xd || (*(int *)(param_1 + 0xc) == 0xe)) ||
         (*(int *)(param_1 + 0xc) == 0xf)) &&
        ((DAT_009dfec8 != 0 && (0x23 < local_c - *(int *)(param_1 + 0x10))))))) &&
      (local_c - *(int *)(param_1 + 0x10) < 0xf0)) &&
     ((0x2d < local_8 - *(int *)(param_1 + 0x14) && (local_8 - *(int *)(param_1 + 0x14) < 0x140))))
  {
    iVar1 = ((DAT_008bf90c + local_8) - *(int *)(param_1 + 0x14)) + -0xc;
    iVar2 = ((DAT_008bf908 + local_c) - *(int *)(param_1 + 0x10)) + -0xc;
    uVar5 = DAT_007a83f0;
    FUN_0041c3b0(0x28e);
    FUN_0041c370(uVar5,iVar2,iVar1);
  }
  piVar3 = (int *)FUN_00443b20(7);
  (**(code **)(*piVar3 + 0x28))();
  return;
}



/* ===== 4efdd0  FUN_004efdd0  size=66 ===== */

void __thiscall
FUN_004efdd0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    FUN_00550a80(param_1[1],param_2,param_3,param_4,param_5);
  }
  return;
}



/* ===== 4efe20  FUN_004efe20  size=1316 ===== */

void __fastcall FUN_004efe20(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  int local_28 [4];
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (DAT_009dfec8 != 0) {
    if ((((((DAT_007686cc == 4) && (*(int *)(param_1 + 0xc) != 9)) &&
          (*(int *)(param_1 + 0xc) != 10)) &&
         (((*(int *)(param_1 + 0xc) != 0 && (*(int *)(param_1 + 0xc) != 0x10)) &&
          (*(int *)(param_1 + 0xc) != 0x11)))) ||
        ((DAT_007686cc == 0x44 && (*(int *)(param_1 + 0xc) == 9)))) ||
       (((((DAT_007686cc == 0x45 && (*(int *)(param_1 + 0xc) == 10)) ||
          ((DAT_007686cc == 0x130 && (*(int *)(param_1 + 0xc) == 0x10)))) ||
         ((DAT_007686cc == 0 && (*(int *)(param_1 + 0xc) == 0)))) ||
        ((DAT_007686cc == 0x1b8 && (*(int *)(param_1 + 0xc) == 0x11)))))) {
      iVar1 = (((*(int *)(DAT_009dfec8 + 0x34) + -0x8000 >> 1) + 0x8000) -
              *(int *)(&DAT_008bf9f0 + *(int *)(param_1 + 0xc) * 8)) * 0x1e;
      iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6;
      iVar3 = (*(int *)(DAT_009dfec8 + 0x38) - *(int *)(&DAT_008bf9f4 + *(int *)(param_1 + 0xc) * 8)
              ) * 0x1e;
      iVar3 = (int)(iVar3 + (iVar3 >> 0x1f & 0x3fU)) >> 6;
      local_c = *(int *)(&DAT_008bfa80 + *(int *)(param_1 + 0xc) * 8) + iVar1 + iVar3;
      local_8 = (iVar3 - iVar1) / 2 + *(int *)(&DAT_008bfa84 + *(int *)(param_1 + 0xc) * 8);
      iVar1 = FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
      if (*(int *)(iVar1 + 4) == 0) {
        piVar2 = (int *)FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
        (**(code **)(*piVar2 + 8))();
      }
      iVar1 = local_c - (int)*DAT_008bf9e4 / 2;
      iVar3 = local_8 - (int)DAT_008bf9e4[1] / 2;
      if (iVar1 < 0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
        iVar4 = FUN_00424970();
        if (iVar4 - *DAT_008bf9e4 < iVar1) {
          FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
          iVar1 = FUN_00424970();
          *(int *)(param_1 + 0x10) = iVar1 - *DAT_008bf9e4;
        }
        else {
          *(int *)(param_1 + 0x10) = iVar1;
        }
      }
      if (iVar3 < 0) {
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      else {
        FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
        iVar1 = FUN_004249a0();
        if (iVar1 - DAT_008bf9e4[1] < iVar3) {
          FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
          iVar1 = FUN_004249a0();
          *(int *)(param_1 + 0x14) = iVar1 - DAT_008bf9e4[1];
        }
        else {
          *(int *)(param_1 + 0x14) = iVar3;
        }
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  if (*(int *)(param_1 + 0x14) < 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x10) < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  local_28[3] = *(undefined4 *)(param_1 + 0x10);
  local_18 = *(undefined4 *)(param_1 + 0x14);
  local_14 = (int)*DAT_008bf9e4 + *(int *)(param_1 + 0x10);
  local_10 = (int)DAT_008bf9e4[1] + *(int *)(param_1 + 0x14);
  local_28[0] = 0xb;
  local_28[1] = 6;
  local_28[2] = 7;
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  piVar2 = local_28 + 3;
  uVar5 = DAT_007a83f0;
  psVar6 = DAT_008bf9e4;
  FUN_0041c3b0(*(undefined4 *)(&DAT_00768bc8 + *(int *)(param_1 + 0xc) * 4));
  FUN_004f0350(uVar5,piVar2,iVar3,iVar1,psVar6);
  if (((((((DAT_007686cc == 4) && (*(int *)(param_1 + 0xc) != 9)) && (*(int *)(param_1 + 0xc) != 10)
         ) && (((*(int *)(param_1 + 0xc) != 0 && (*(int *)(param_1 + 0xc) != 0x10)) &&
               (*(int *)(param_1 + 0xc) != 0x11)))) ||
       (((DAT_007686cc == 0x44 && (*(int *)(param_1 + 0xc) == 9)) ||
        ((DAT_007686cc == 0x45 && (*(int *)(param_1 + 0xc) == 10)))))) ||
      (((DAT_007686cc == 0x130 && (*(int *)(param_1 + 0xc) == 0x10)) ||
       (((DAT_007686cc == 0 && (*(int *)(param_1 + 0xc) == 0)) ||
        ((DAT_007686cc == 0x1b8 && (*(int *)(param_1 + 0xc) == 0x11)))))))) &&
     ((local_c != *(int *)(param_1 + 0x10) && -1 < local_c - *(int *)(param_1 + 0x10) &&
      ((((local_c - *(int *)(param_1 + 0x10) < (int)*DAT_008bf9e4 &&
         (local_8 != *(int *)(param_1 + 0x14) && -1 < local_8 - *(int *)(param_1 + 0x14))) &&
        (local_8 - *(int *)(param_1 + 0x14) < (int)DAT_008bf9e4[1])) &&
       (*(char *)((int)DAT_008bf9e4 +
                 (((local_8 - *(int *)(param_1 + 0x14)) * (int)*DAT_008bf9e4 + local_c) -
                 *(int *)(param_1 + 0x10)) + 4) != '\0')))))) {
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c + local_8;
    iVar1 = *(int *)(param_1 + 0x14);
    FUN_0041c3b0(DAT_008bf9e8 + 0x511);
    iVar3 = FUN_004249a0();
    iVar3 = (iVar4 - iVar1) - iVar3;
    iVar1 = ((*(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908 + local_c) -
            *(int *)(param_1 + 0x10)) - local_28[DAT_008bf9e8];
    uVar5 = DAT_007a83f0;
    FUN_0041c3b0(DAT_008bf9e8 + 0x511);
    FUN_0041c370(uVar5,iVar1,iVar3);
  }
  return;
}



