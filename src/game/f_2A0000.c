/* ===== 6a0020  FUN_006a0020  size=43 ===== */

void FUN_006a0020(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0069f520(&param_2,param_3);
  uVar1 = FUN_0069f520(&param_1,uVar1);
  FUN_006a0770(uVar1);
  return;
}



/* ===== 6a0050  FUN_006a0050  size=38 ===== */

void FUN_006a0050(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006a06e0(param_1);
  FUN_006a07b0(param_1,param_2,param_3,uVar1);
  return;
}



/* ===== 6a0080  FUN_006a0080  size=10 ===== */

undefined4 FUN_006a0080(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6a0090  FUN_006a0090  size=50 ===== */

int FUN_006a0090(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_0069aae0(param_1);
    param_3 = param_3 + 0x2c;
  }
  return param_3;
}



/* ===== 6a00d0  FUN_006a00d0  size=10 ===== */

undefined4 FUN_006a00d0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6a00e0  FUN_006a00e0  size=50 ===== */

int FUN_006a00e0(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x48) {
    FUN_0069ab30(param_1);
    param_3 = param_3 + 0x48;
  }
  return param_3;
}



/* ===== 6a0120  FUN_006a0120  size=10 ===== */

undefined4 FUN_006a0120(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6a0130  FUN_006a0130  size=50 ===== */

int FUN_006a0130(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_006a1780(param_1);
    param_3 = param_3 + 0x2c;
  }
  return param_3;
}



/* ===== 6a0170  FUN_006a0170  size=29 ===== */

void FUN_006a0170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006a08d0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6a0190  FUN_006a0190  size=92 ===== */

int FUN_006a0190(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x2c) * -0x2c;
  uVar1 = FUN_0069f3c0(&param_3,local_b,0,0);
  FUN_006a0930(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 6a01f0  FUN_006a01f0  size=29 ===== */

void FUN_006a01f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006a0960(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6a0210  FUN_006a0210  size=92 ===== */

int FUN_006a0210(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x48) * -0x48;
  uVar1 = FUN_0069f520(&param_3,local_b,0,0);
  FUN_006a09c0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 6a0270  FUN_006a0270  size=29 ===== */

void FUN_006a0270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006a09f0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6a0290  FUN_006a0290  size=92 ===== */

int FUN_006a0290(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x2c) * -0x2c;
  uVar1 = FUN_0069f680(&param_3,local_b,0,0);
  FUN_006a0a50(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 6a02f0  FUN_006a02f0  size=25 ===== */

void __thiscall FUN_006a02f0(uint param_1,undefined4 param_2)

{
  FUN_006a0a80(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6a0310  FUN_006a0310  size=11 ===== */

undefined1 __fastcall FUN_006a0310(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6a0320  FUN_006a0320  size=131 ===== */

int FUN_006a0320(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00705790;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_0069fb70(param_3,param_1);
    param_3 = param_3 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 6a03e0  FUN_006a03e0  size=71 ===== */

void FUN_006a03e0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00434860(0x2c,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}



/* ===== 6a0430  FUN_006a0430  size=5 ===== */

void FUN_006a0430(void)

{
  return;
}



/* ===== 6a0440  FUN_006a0440  size=71 ===== */

void FUN_006a0440(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00434860(0x48,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}



/* ===== 6a0490  FUN_006a0490  size=5 ===== */

void FUN_006a0490(void)

{
  return;
}



/* ===== 6a04a0  FUN_006a04a0  size=125 ===== */

void FUN_006a04a0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007057c1;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_00434860(0x2c,param_1,uVar1);
  local_8 = 0;
  if (iVar2 != 0) {
    FUN_0069e540(param_2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a0520  FUN_006a0520  size=15 ===== */

void FUN_006a0520(void)

{
  FUN_006a0530(0);
  return;
}



/* ===== 6a0530  FUN_006a0530  size=44 ===== */

void * __thiscall FUN_006a0530(void *param_1,uint param_2)

{
  FUN_006a1610();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6a0560  FUN_006a0560  size=17 ===== */

undefined4 __fastcall FUN_006a0560(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6a0580  FUN_006a0580  size=37 ===== */

undefined4 * __thiscall FUN_006a0580(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 6a05b0  FUN_006a05b0  size=242 ===== */

void __thiscall
FUN_006a05b0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  
  if ((param_4 - param_2) / 0x48 < 0x29) {
    FUN_006a0ab0(param_2,param_3,param_4,param_5,param_1);
  }
  else {
    iVar1 = (param_4 - param_2) / 0x48 + 1;
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    FUN_006a0ab0(param_2,iVar1 * 0x48 + param_2,iVar1 * 0x90 + param_2,param_5);
    FUN_006a0ab0(param_3 + iVar1 * -0x48,param_3,iVar1 * 0x48 + param_3,param_5);
    FUN_006a0ab0(param_4 + iVar1 * -0x90,param_4 + iVar1 * -0x48,param_4,param_5);
    FUN_006a0ab0(iVar1 * 0x48 + param_2,param_3,param_4 + iVar1 * -0x48,param_5);
  }
  return;
}



/* ===== 6a06b0  FUN_006a06b0  size=21 ===== */

void FUN_006a06b0(undefined4 param_1,undefined4 param_2)

{
  FUN_006a0b80(param_1,param_2);
  return;
}



/* ===== 6a06d0  FUN_006a06d0  size=7 ===== */

undefined4 FUN_006a06d0(void)

{
  return 0;
}



/* ===== 6a06e0  FUN_006a06e0  size=7 ===== */

undefined4 FUN_006a06e0(void)

{
  return 0;
}



/* ===== 6a06f0  FUN_006a06f0  size=117 ===== */

void FUN_006a06f0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_a8 [18];
  undefined4 uStack_60;
  undefined4 local_54 [18];
  int local_c;
  int local_8;
  
  local_8 = (param_2 - param_1) / 0x48;
  local_c = local_8 / 2;
  while (0 < local_c) {
    local_c = local_c + -1;
    puVar2 = (undefined4 *)(local_c * 0x48 + param_1);
    puVar3 = local_54;
    for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    uStack_60 = param_3;
    puVar2 = local_54;
    puVar3 = auStack_a8;
    for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_006a0bd0(param_1,local_c,local_8);
  }
  return;
}



/* ===== 6a0770  FUN_006a0770  size=57 ===== */

void FUN_006a0770(int param_1,int param_2,undefined4 param_3)

{
  for (; 1 < (param_2 - param_1) / 0x48; param_2 = param_2 + -0x48) {
    FUN_006a0cc0(param_1,param_2,param_3);
  }
  return;
}



/* ===== 6a07b0  FUN_006a07b0  size=281 ===== */

void FUN_006a07b0(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStack_f8 [18];
  undefined4 auStack_b0 [14];
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 local_5c [19];
  uint local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1 != param_2) {
    local_8 = param_1;
    while( true ) {
      local_8 = local_8 + 0x12;
      if (local_8 == param_2) break;
      local_c = local_8;
      puVar4 = local_8;
      puVar5 = local_5c;
      for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = param_1;
      puVar5 = auStack_b0;
      for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = local_5c;
      puVar5 = auStack_f8;
      for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      cVar1 = (*param_3)();
      if (cVar1 == '\0') {
        while( true ) {
          puVar3 = local_c + -0x12;
          puVar4 = puVar3;
          puVar5 = auStack_b0;
          for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          puVar4 = local_5c;
          puVar5 = auStack_f8;
          for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          cVar1 = (*param_3)();
          if (cVar1 == '\0') break;
          puStack_70 = (undefined4 *)0x6a08a6;
          puStack_6c = puVar3;
          FUN_0069ab30();
          local_c = puVar3;
        }
        puStack_6c = local_5c;
        puStack_70 = (undefined4 *)0x6a08b4;
        FUN_0069ab30();
      }
      else {
        puStack_6c = local_c + 0x12;
        puStack_70 = local_8;
        puStack_74 = param_1;
        uStack_78 = 0x6a0844;
        local_c = puStack_6c;
        FUN_006a0d10();
        puStack_6c = local_5c;
        puStack_70 = (undefined4 *)0x6a0853;
        FUN_0069ab30();
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 6a08d0  FUN_006a08d0  size=84 ===== */

void __thiscall
FUN_006a08d0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0069f3f0(&param_2,&param_4,uVar3);
  uVar2 = FUN_0069f3c0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0069f3c0(&param_2,uVar2);
  FUN_006a0d80(uVar2);
  return;
}



/* ===== 6a0930  FUN_006a0930  size=48 ===== */

int FUN_006a0930(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x2c;
    param_3 = param_3 + -0x2c;
    FUN_0069aae0(param_2);
  }
  return param_3;
}



/* ===== 6a0960  FUN_006a0960  size=84 ===== */

void __thiscall
FUN_006a0960(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0069f550(&param_2,&param_4,uVar3);
  uVar2 = FUN_0069f520(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0069f520(&param_2,uVar2);
  FUN_006a0e40(uVar2);
  return;
}



/* ===== 6a09c0  FUN_006a09c0  size=48 ===== */

int FUN_006a09c0(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x48;
    param_3 = param_3 + -0x48;
    FUN_0069ab30(param_2);
  }
  return param_3;
}



/* ===== 6a09f0  FUN_006a09f0  size=84 ===== */

void __thiscall
FUN_006a09f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0069f6b0(&param_2,&param_4,uVar3);
  uVar2 = FUN_0069f680(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0069f680(&param_2,uVar2);
  FUN_006a0f00(uVar2);
  return;
}



/* ===== 6a0a50  FUN_006a0a50  size=48 ===== */

int FUN_006a0a50(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x2c;
    param_3 = param_3 + -0x2c;
    FUN_006a1780(param_2);
  }
  return param_3;
}



/* ===== 6a0a80  FUN_006a0a80  size=13 ===== */

void FUN_006a0a80(void)

{
  FUN_006a0a90();
  return;
}



/* ===== 6a0a90  FUN_006a0a90  size=17 ===== */

undefined4 __fastcall FUN_006a0a90(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6a0ab0  FUN_006a0ab0  size=195 ===== */

void FUN_006a0ab0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_9c [18];
  undefined4 auStack_54 [15];
  undefined4 uStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  
  puVar3 = param_1;
  puVar4 = auStack_54;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_2;
  puVar4 = auStack_9c;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  cVar1 = (*param_4)();
  if (cVar1 != '\0') {
    puStack_10 = param_1;
    puStack_14 = param_2;
    uStack_18 = 0x6a0af0;
    FUN_006a06b0();
  }
  puVar3 = param_2;
  puVar4 = auStack_54;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_3;
  puVar4 = auStack_9c;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  cVar1 = (*param_4)();
  if (cVar1 != '\0') {
    puStack_10 = param_2;
    puStack_14 = param_3;
    uStack_18 = 0x6a0b2e;
    FUN_006a06b0();
  }
  puVar3 = param_1;
  puVar4 = auStack_54;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_2;
  puVar4 = auStack_9c;
  for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  cVar1 = (*param_4)();
  if (cVar1 != '\0') {
    puStack_10 = param_1;
    puStack_14 = param_2;
    uStack_18 = 0x6a0b6c;
    FUN_006a06b0();
  }
  return;
}



/* ===== 6a0b80  FUN_006a0b80  size=79 ===== */

void FUN_006a0b80(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_54 [19];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1 != param_2) {
    puVar2 = local_54;
    for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    FUN_0069ab30(param_2);
    FUN_0069ab30(local_54);
  }
  FUN_006ccf30();
  return;
}



/* ===== 6a0bd0  FUN_006a0bd0  size=235 ===== */

void FUN_006a0bd0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  code *in_stack_00000058;
  undefined4 auStack_a8 [13];
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 auStack_64 [17];
  undefined4 uStack_20;
  code *pcStack_1c;
  int local_10;
  
  iVar1 = param_2;
  while (iVar4 = param_2 * 2, local_10 = iVar4 + 2, local_10 < param_3) {
    puVar5 = (undefined4 *)((iVar4 + 1) * 0x48 + param_1);
    puVar6 = auStack_64 + 1;
    for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = (undefined4 *)(local_10 * 0x48 + param_1);
    puVar6 = auStack_a8;
    for (iVar3 = 0x12; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    cVar2 = (*in_stack_00000058)();
    if (cVar2 != '\0') {
      local_10 = iVar4 + 1;
    }
    pcStack_1c = (code *)(local_10 * 0x48 + param_1);
    uStack_20 = 0x6a0c5a;
    FUN_0069ab30();
    param_2 = local_10;
  }
  if (local_10 == param_3) {
    pcStack_1c = (code *)((param_3 + -1) * 0x48 + param_1);
    uStack_20 = 0x6a0c85;
    FUN_0069ab30();
    param_2 = param_3 + -1;
  }
  pcStack_1c = in_stack_00000058;
  puVar5 = (undefined4 *)&stack0x00000010;
  puVar6 = auStack_64;
  for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  iStack_68 = iVar1;
  iStack_6c = param_2;
  iStack_70 = param_1;
  uStack_74 = 0x6a0cb2;
  FUN_006a0fc0();
  return;
}



/* ===== 6a0cc0  FUN_006a0cc0  size=75 ===== */

void FUN_006a0cc0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < (param_2 - param_1) / 0x48) {
    uVar1 = FUN_006a06e0(param_1);
    uVar1 = FUN_0069f520(&param_2,param_3,uVar1);
    uVar1 = FUN_0069f520(&param_1,uVar1);
    FUN_006a1060(uVar1);
  }
  return;
}



/* ===== 6a0d10  FUN_006a0d10  size=104 ===== */

void __thiscall FUN_006a0d10(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0069f550(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0069f540(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0069f520(&param_3,param_4,*puVar2);
  uVar3 = FUN_0069f520(&param_2,uVar3);
  FUN_006a0210(uVar3);
  return;
}



/* ===== 6a0d80  FUN_006a0d80  size=131 ===== */

int FUN_006a0d80(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007057e0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_0069fb70(param_3,param_1);
    param_3 = param_3 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 6a0e40  FUN_006a0e40  size=131 ===== */

int FUN_006a0e40(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00705800;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x48) {
    FUN_0069fbb0(param_3,param_1);
    param_3 = param_3 + 0x48;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 6a0f00  FUN_006a0f00  size=131 ===== */

int FUN_006a0f00(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00705820;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_0069fbf0(param_3,param_1);
    param_3 = param_3 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 6a0fc0  FUN_006a0fc0  size=154 ===== */

void FUN_006a0fc0(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *in_stack_00000058;
  undefined4 auStack_a4 [18];
  undefined4 auStack_5c [16];
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  int local_c;
  
  while (local_c = (param_2 + -1) / 2, param_3 < param_2) {
    puVar3 = (undefined4 *)&stack0x00000010;
    puVar4 = auStack_5c;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)(local_c * 0x48 + param_1);
    puVar4 = auStack_a4;
    for (iVar2 = 0x12; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    cVar1 = (*in_stack_00000058)();
    if (cVar1 == '\0') break;
    puStack_18 = (undefined1 *)(local_c * 0x48 + param_1);
    uStack_1c = 0x6a103a;
    FUN_0069ab30();
    param_2 = local_c;
  }
  puStack_18 = &stack0x00000010;
  uStack_1c = 0x6a1054;
  FUN_0069ab30();
  return;
}



/* ===== 6a1060  FUN_006a1060  size=88 ===== */

void FUN_006a1060(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_a4 [18];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_4c [18];
  
  puVar2 = (undefined4 *)(param_2 + -0x48);
  puVar3 = local_4c;
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  uStack_58 = param_1;
  uStack_5c = 0x6a1081;
  uStack_58 = FUN_006a06d0();
  uStack_5c = param_3;
  puVar2 = local_4c;
  puVar3 = auStack_a4;
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_006a10c0(param_1,param_2 + -0x48,param_2 + -0x48);
  return;
}



/* ===== 6a10c0  FUN_006a10c0  size=72 ===== */

void FUN_006a10c0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_00000058;
  undefined4 auStack_5c [17];
  undefined4 uStack_18;
  int iStack_14;
  
  iStack_14 = param_1;
  uStack_18 = 0x6a10d2;
  FUN_0069ab30();
  iStack_14 = in_stack_00000058;
  puVar2 = (undefined4 *)&stack0x00000010;
  puVar3 = auStack_5c;
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_006a0bd0(param_1,0,(param_2 - param_1) / 0x48);
  return;
}



/* ===== 6a1110  FUN_006a1110  size=151 ===== */

undefined4 * __fastcall FUN_006a1110(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705861;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = 0xffffffff;
  FUN_0055fd10(uVar1);
  local_8 = 0;
  FUN_0055fd10();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0055fd10();
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6a11b0  FUN_006a11b0  size=228 ===== */

undefined4 * __thiscall
FUN_006a11b0(undefined4 *param_1,char *param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined4 param_6)

{
  uint uVar1;
  char *pcVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007058a1;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = 0xffffffff;
  FUN_0055fd10(uVar1);
  local_8 = 0;
  FUN_0055fd10();
  local_8._0_1_ = 1;
  FUN_0055fd10();
  local_8 = CONCAT31(local_8._1_3_,2);
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  pcVar2 = _strdup(param_2);
  param_1[10] = pcVar2;
  FUN_0055ffd0(param_3);
  FUN_0055ffd0(param_4);
  FUN_0055ffd0(param_5);
  *param_1 = param_6;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6a12a0  FUN_006a12a0  size=150 ===== */

void __fastcall FUN_006a12a0(int param_1)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_007058e1;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 2;
  if (*(int *)(param_1 + 0x28) != 0) {
    operator_delete(*(void **)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  local_8._0_1_ = 1;
  Concurrency::details::TaskStack::~TaskStack((TaskStack *)(param_1 + 0x1c));
  local_8 = (uint)local_8._1_3_ << 8;
  Concurrency::details::TaskStack::~TaskStack((TaskStack *)(param_1 + 0x10));
  local_8 = 0xffffffff;
  Concurrency::details::TaskStack::~TaskStack((TaskStack *)(param_1 + 4));
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a1340  FUN_006a1340  size=97 ===== */

void __thiscall
FUN_006a1340(undefined4 *param_1,char *param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5,undefined4 param_6)

{
  char *pcVar1;
  
  if (param_1[10] == 0) {
    pcVar1 = _strdup(param_2);
    param_1[10] = pcVar1;
  }
  FUN_0055ffd0(param_3);
  FUN_0055ffd0(param_4);
  FUN_0055ffd0(param_5);
  *param_1 = param_6;
  return;
}



/* ===== 6a13b0  FUN_006a13b0  size=21 ===== */

void __thiscall FUN_006a13b0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 6a13d0  FUN_006a13d0  size=16 ===== */

undefined4 __fastcall FUN_006a13d0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6a13e0  FUN_006a13e0  size=17 ===== */

undefined1 __fastcall FUN_006a13e0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x2c);
}



/* ===== 6a1400  FUN_006a1400  size=22 ===== */

void __thiscall FUN_006a1400(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c) = param_2;
  return;
}



/* ===== 6a1420  FUN_006a1420  size=22 ===== */

void __fastcall FUN_006a1420(undefined4 param_1)

{
  FUN_00402800(param_1);
  return;
}



/* ===== 6a1440  FUN_006a1440  size=22 ===== */

void __fastcall FUN_006a1440(undefined4 param_1)

{
  FUN_00402800(param_1);
  return;
}



/* ===== 6a1460  FUN_006a1460  size=22 ===== */

void __fastcall FUN_006a1460(undefined4 param_1)

{
  FUN_00402800(param_1);
  return;
}



/* ===== 6a1480  FUN_006a1480  size=74 ===== */

void __thiscall FUN_006a1480(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    operator_delete(*(void **)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  pcVar1 = _strdup(param_2);
  *(char **)(param_1 + 0x28) = pcVar1;
  return;
}



/* ===== 6a14d0  FUN_006a14d0  size=17 ===== */

undefined4 __fastcall FUN_006a14d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



/* ===== 6a14f0  FUN_006a14f0  size=22 ===== */

void __thiscall FUN_006a14f0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



/* ===== 6a1510  FUN_006a1510  size=17 ===== */

undefined4 __fastcall FUN_006a1510(int param_1)

{
  return *(undefined4 *)(param_1 + 0x30);
}



/* ===== 6a1530  FUN_006a1530  size=22 ===== */

void __thiscall FUN_006a1530(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2d) = param_2;
  return;
}



/* ===== 6a1550  FUN_006a1550  size=17 ===== */

undefined1 __fastcall FUN_006a1550(int param_1)

{
  return *(undefined1 *)(param_1 + 0x2d);
}



/* ===== 6a1570  FUN_006a1570  size=22 ===== */

void __thiscall FUN_006a1570(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x34) = param_2;
  return;
}



/* ===== 6a1590  FUN_006a1590  size=17 ===== */

undefined1 __fastcall FUN_006a1590(int param_1)

{
  return *(undefined1 *)(param_1 + 0x34);
}



/* ===== 6a15b0  FUN_006a15b0  size=90 ===== */

undefined4 * __fastcall FUN_006a15b0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0070590b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = 0;
  FUN_0069bb90(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6a1610  FUN_006a1610  size=78 ===== */

void __fastcall FUN_006a1610(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0070593b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a1660  FUN_006a1660  size=21 ===== */

void __thiscall FUN_006a1660(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 6a1680  FUN_006a1680  size=16 ===== */

undefined4 __fastcall FUN_006a1680(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6a1690  FUN_006a1690  size=22 ===== */

void __fastcall FUN_006a1690(undefined4 param_1)

{
  FUN_0069bc60(param_1);
  return;
}



/* ===== 6a16b0  FUN_006a16b0  size=35 ===== */

void __thiscall FUN_006a16b0(int param_1,char *param_2)

{
  strcpy_s((char *)(param_1 + 4),0xd,param_2);
  return;
}



/* ===== 6a16e0  FUN_006a16e0  size=17 ===== */

int __fastcall FUN_006a16e0(int param_1)

{
  return param_1 + 4;
}



/* ===== 6a1700  FUN_006a1700  size=30 ===== */

void FUN_006a1700(void)

{
  FUN_0069bcb0(&stack0x00000004);
  return;
}



/* ===== 6a1720  FUN_006a1720  size=95 ===== */

void __thiscall
FUN_006a1720(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char local_34 [32];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_0069aac0(param_1);
  strcpy_s(local_34,0x1f,param_2);
  local_14 = param_3;
  local_10 = param_4;
  local_c = param_5;
  FUN_0069bcb0(local_34);
  FUN_006ccf30();
  return;
}



/* ===== 6a1780  FUN_006a1780  size=135 ===== */

undefined4 * __thiscall FUN_006a1780(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;
  
  if (param_1 != param_2) {
    strcpy_s((char *)(param_1 + 1),0xd,(char *)(param_2 + 1));
    *param_1 = *param_2;
    iVar1 = FUN_0069bc60();
    for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
      uVar2 = FUN_006a1840(local_c);
      FUN_0069bcb0(uVar2);
    }
  }
  return param_1;
}



/* ===== 6a1810  FUN_006a1810  size=47 ===== */

undefined4 * FUN_006a1810(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_0069bc80(param_2);
  puVar3 = param_1;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}



/* ===== 6a1840  FUN_006a1840  size=48 ===== */

int __thiscall FUN_006a1840(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0069bc60();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x2c + *(int *)(param_1 + 0xc);
}



/* ===== 6a1870  FUN_006a1870  size=266 ===== */

undefined4 FUN_006a1870(int param_1,int param_2)

{
  int local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0xffffffff;
  for (local_10 = 0; *(char *)(param_2 + local_10) != '\0'; local_10 = local_10 + 1) {
    if ((*(char *)(param_2 + local_10) == '\\') &&
       ((((*(char *)(param_2 + local_10 + 1) == '\0' || (*(char *)(param_2 + local_10 + 2) == '\0'))
         || (*(char *)(param_2 + local_10 + 1) != 'd')) ||
        ((*(char *)(param_2 + local_10 + 2) < '0' || ('7' < *(char *)(param_2 + local_10 + 2)))))))
    {
      if (*(char *)(param_2 + local_10 + 1) == 'f') {
        local_8 = *(undefined4 *)(&DAT_007629a0 + *(char *)(param_2 + local_10 + 2) * 4);
      }
      else if (*(char *)(param_2 + local_10 + 1) == 'a') {
        local_8 = *(undefined4 *)(&DAT_00762a48 + *(char *)(param_2 + local_10 + 2) * 4);
      }
      local_10 = local_10 + 3;
    }
    *(undefined1 *)(param_1 + local_c) = *(undefined1 *)(param_2 + local_10);
    local_c = local_c + 1;
  }
  return local_8;
}



/* ===== 6a1980  FUN_006a1980  size=12 ===== */

void FUN_006a1980(void)

{
  DAT_00772280 = 1;
  return;
}



/* ===== 6a1990  FUN_006a1990  size=14 ===== */

bool FUN_006a1990(int param_1,int param_2)

{
  return param_2 < param_1;
}



/* ===== 6a19a0  FUN_006a19a0  size=34 ===== */

bool FUN_006a19a0(void)

{
  int iVar1;
  
  iVar1 = strcmp(&stack0x0000004c,&stack0x00000004);
  return 0 < iVar1;
}



/* ===== 6a19d0  FUN_006a19d0  size=157 ===== */

void FUN_006a19d0(void)

{
  undefined4 uVar1;
  char local_20c [256];
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memset(local_20c,0,0x100);
  uVar1 = FUN_006a14d0();
  FUN_006a1870(local_20c,uVar1);
  memset(local_10c,0,0x100);
  uVar1 = FUN_006a14d0();
  FUN_006a1870(local_10c,uVar1);
  strcmp(local_20c,local_10c);
  FUN_006ccf30();
  return;
}



/* ===== 6a1a70  FUN_006a1a70  size=157 ===== */

void FUN_006a1a70(void)

{
  undefined4 uVar1;
  char local_20c [256];
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memset(local_20c,0,0x100);
  uVar1 = FUN_006a14d0();
  FUN_006a1870(local_20c,uVar1);
  memset(local_10c,0,0x100);
  uVar1 = FUN_006a14d0();
  FUN_006a1870(local_10c,uVar1);
  strcmp(local_20c,local_10c);
  FUN_006ccf30();
  return;
}



/* ===== 6a1b10  FUN_006a1b10  size=35 ===== */

bool FUN_006a1b10(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_006a1510();
  iVar2 = FUN_006a1510();
  return iVar1 < iVar2;
}



/* ===== 6a1b40  FUN_006a1b40  size=473 ===== */

undefined4 * __fastcall FUN_006a1b40(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007059e6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072a964;
  FUN_006a89d0();
  local_8._0_1_ = 1;
  FUN_006a89d0();
  local_8._0_1_ = 2;
  FUN_006a89d0();
  local_8._0_1_ = 3;
  FUN_006a89d0();
  local_8._0_1_ = 4;
  FUN_006a89d0();
  local_8._0_1_ = 5;
  FUN_006a89d0();
  local_8._0_1_ = 6;
  FUN_00433910();
  local_8._0_1_ = 7;
  FUN_00433910();
  local_8._0_1_ = 8;
  FUN_0069bd90();
  local_8 = CONCAT31(local_8._1_3_,9);
  *(undefined1 *)(param_1 + 0xa8) = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  *(undefined1 *)(param_1 + 0xab) = 0;
  *(undefined1 *)((int)param_1 + 0x2ad) = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0xffffffff;
  param_1[0xae] = 0xffffffff;
  param_1[0xaf] = 0xffffffff;
  param_1[0xb0] = 0;
  *(undefined1 *)(param_1 + 0xb1) = 0;
  *(undefined1 *)((int)param_1 + 0x2c5) = 0;
  *(undefined1 *)((int)param_1 + 0x2c6) = 0;
  *(undefined2 *)(param_1 + 0xd2) = 0;
  *(undefined1 *)((int)param_1 + 0x34a) = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  memset((void *)((int)param_1 + 0x2c7),0,0x80);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6a1d20  FUN_006a1d20  size=44 ===== */

void * __thiscall FUN_006a1d20(void *param_1,uint param_2)

{
  FUN_006a1d50();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6a1d50  FUN_006a1d50  size=246 ===== */

void __fastcall FUN_006a1d50(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00705a96;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072a964;
  local_8._0_1_ = 8;
  local_8._1_3_ = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8._0_1_ = 7;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 6;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 5;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 4;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 3;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 2;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 1;
  FID_conflict__CAtlWinModule();
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a1e50  FUN_006a1e50  size=298 ===== */

void __thiscall
FUN_006a1e50(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
            undefined4 param_6,char param_7)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_28;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705acb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_006a8b00(uVar1);
  pvVar3 = operator_new(0x38);
  local_8 = 0;
  if (pvVar3 == (void *)0x0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_006a11b0(param_2,param_3 & 0xffff,param_4 & 0xffff,param_5 & 0xffff,param_6);
  }
  local_8 = 0xffffffff;
  local_14 = local_28;
  FUN_006a14f0(uVar2);
  FUN_006a8b50(&local_14);
  *(char *)(param_1 + 0x34a) = param_7;
  if (*(char *)(param_1 + 0x2c6) == '\x01') {
    FUN_006a2240(param_6,param_2,param_3,param_4,param_5,uVar2,param_7);
  }
  if (param_7 == '\x01') {
    uVar2 = *(undefined4 *)(param_1 + 0x2a8);
    uVar4 = FUN_006a8b00(uVar2);
    FUN_006a6740(uVar4,uVar2);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a1f80  FUN_006a1f80  size=319 ===== */

void __thiscall FUN_006a1f80(int param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  do {
    uVar2 = FUN_006a8b00();
    if (uVar2 <= local_8) {
LAB_006a208c:
      FUN_006a2470(param_2);
      uVar8 = *(undefined4 *)(param_1 + 0x2a8);
      uVar6 = FUN_006a8b00(uVar8);
      FUN_006a6740(uVar6,uVar8);
      return;
    }
    piVar3 = (int *)FUN_006a8b20(local_8);
    local_c = *piVar3;
    iVar4 = FUN_006a13d0();
    if (((iVar4 == param_2) && (sVar1 = FUN_006a1440(), sVar1 != 0)) &&
       (sVar1 = FUN_006a1460(), sVar1 != 0)) {
      if (local_c != 0) {
        local_14 = local_c;
        local_10 = local_c;
        if (local_c != 0) {
          FUN_006a20c0(1);
        }
        local_c = 0;
      }
      puVar7 = local_2c;
      uVar2 = local_8;
      FUN_006a8aa0(local_24);
      puVar5 = (undefined4 *)FUN_006a8ea0(puVar7,uVar2);
      local_1c = *puVar5;
      local_18 = puVar5[1];
      FUN_006a8c50(local_34,local_1c,local_18);
      *(undefined1 *)(param_1 + 0x34a) = 1;
      goto LAB_006a208c;
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 6a20c0  FUN_006a20c0  size=44 ===== */

void * __thiscall FUN_006a20c0(void *param_1,uint param_2)

{
  FUN_006a12a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6a20f0  FUN_006a20f0  size=154 ===== */

void __thiscall FUN_006a20f0(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_006a8b00();
  if (param_2 < uVar1) {
    puVar2 = (undefined4 *)FUN_006a8b20(param_2);
    local_8 = *puVar2;
    uVar3 = FUN_006a13d0();
    FUN_006a1f80(uVar3);
    puVar4 = local_20;
    FUN_006a8aa0(local_18);
    puVar2 = (undefined4 *)FUN_006a8ea0(puVar4,param_2);
    local_10 = *puVar2;
    local_c = puVar2[1];
    FUN_006a8c50(local_28,local_10,local_c);
    *(undefined1 *)(param_1 + 0x34a) = 1;
  }
  return;
}



/* ===== 6a2190  FUN_006a2190  size=164 ===== */

void __thiscall FUN_006a2190(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006a8e20(param_1);
  puVar2 = (undefined4 *)FUN_006a8aa0(local_14);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_006a8ad0(local_24);
    cVar1 = FUN_006a8ee0(uVar3);
    if (cVar1 == '\0') {
      return;
    }
    FUN_006a8e40();
    iVar4 = FUN_006a13d0();
    if (iVar4 == param_2) break;
    FUN_006a8e60(local_1c,0);
  }
  local_2c = local_c;
  local_28 = local_8;
  FUN_006a8c50(local_34,local_c,local_8);
  return;
}



/* ===== 6a2240  FUN_006a2240  size=241 ===== */

undefined4 __thiscall
FUN_006a2240(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,undefined2 param_5
            ,undefined2 param_6,undefined4 param_7,undefined1 param_8)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705afb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_006a8b00(uVar1);
  if (uVar1 < 5) {
    pvVar3 = operator_new(0x38);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_24 = 0;
    }
    else {
      local_24 = FUN_006a11b0(param_3,param_4,param_5,param_6,param_2);
    }
    local_8 = 0xffffffff;
    local_14 = local_24;
    FUN_006a14f0(param_7);
    FUN_006a8b50(&local_14);
    *(undefined1 *)(param_1 + 0x34a) = param_8;
    uVar2 = 1;
  }
  else {
    FUN_00436fd0(0xb0c,DAT_00762ac0,DAT_00762a98);
    uVar2 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ===== 6a2340  FUN_006a2340  size=292 ===== */

void __thiscall FUN_006a2340(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  uVar1 = FUN_006a8b00();
  if (param_2 < uVar1) {
    piVar2 = (int *)FUN_006a8b20(param_2);
    local_c = *piVar2;
    local_8 = FUN_006a13d0();
    if (local_c != 0) {
      local_1c = local_c;
      local_18 = local_c;
      if (local_c != 0) {
        FUN_006a20c0(1);
      }
      local_c = 0;
    }
    puVar5 = local_34;
    FUN_006a8aa0(local_2c);
    puVar3 = (undefined4 *)FUN_006a8ea0(puVar5,param_2);
    local_24 = *puVar3;
    local_20 = puVar3[1];
    FUN_006a8c50(local_3c,local_24,local_20);
  }
  local_10 = 0;
  while( true ) {
    uVar1 = FUN_006a8b00();
    if (uVar1 <= local_10) {
      return;
    }
    puVar3 = (undefined4 *)FUN_006a8b20(local_10);
    local_14 = *puVar3;
    iVar4 = FUN_006a13d0();
    if (local_8 == iVar4) break;
    local_10 = local_10 + 1;
  }
  FUN_006a1530(0);
  *(undefined1 *)(param_1 + 0x34a) = 1;
  return;
}



/* ===== 6a2470  FUN_006a2470  size=240 ===== */

void __thiscall FUN_006a2470(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = FUN_006a8b00();
  while (local_8 = local_8 + -1, -1 < local_8) {
    piVar1 = (int *)FUN_006a8b20(local_8);
    local_c = *piVar1;
    local_10 = FUN_006a13d0();
    if (local_10 == param_2) {
      if (local_c != 0) {
        local_18 = local_c;
        local_14 = local_c;
        if (local_c != 0) {
          FUN_006a20c0(1);
        }
        local_c = 0;
      }
      puVar3 = local_30;
      iVar4 = local_8;
      FUN_006a8aa0(local_28);
      puVar2 = (undefined4 *)FUN_006a8ea0(puVar3,iVar4);
      local_20 = *puVar2;
      local_1c = puVar2[1];
      FUN_006a8c50(local_38,local_20,local_1c);
      *(undefined1 *)(param_1 + 0x34a) = 1;
    }
  }
  return;
}



/* ===== 6a2560  FUN_006a2560  size=1350 ===== */

void __thiscall FUN_006a2560(int param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  undefined1 local_6c [8];
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined1 local_4c [10];
  char local_42;
  char local_41;
  undefined4 local_40;
  char local_3a;
  char local_39;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char local_25;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  char local_d;
  undefined4 local_c;
  uint local_8;
  
  if (*(char *)(param_1 + 0x2ae) != '\0') {
    FUN_006a37f0();
    local_8 = param_2 + *(int *)(param_1 + 0x2b0);
    uVar2 = FUN_006a8b00();
    if (local_8 < uVar2) {
      if (((DAT_007ab4c0 & 0x2000) == 0) || (param_3 != 0x201)) {
        if ((*(char *)(param_1 + 0x2c4) == '\x01') && (param_3 == 0x202)) {
          puVar3 = (undefined4 *)FUN_006a8b20(local_8);
          local_2c = *puVar3;
          if (*(int *)(param_1 + 0x2b4) == -1) {
            cVar1 = FUN_006a89b0();
            if (cVar1 == '\x01') {
              *(uint *)(param_1 + 0x2b4) = local_8;
              FUN_006a1400(1);
              local_3a = FUN_006a74f0(local_8);
              if (local_3a == '\0') {
                FUN_00433bd0(&local_8);
              }
            }
          }
          else {
            cVar1 = FUN_006a13e0();
            if (cVar1 == '\x01') {
              FUN_006a8f10();
              puVar3 = (undefined4 *)FUN_00433b40(local_4c);
              local_34 = *puVar3;
              local_30 = puVar3[1];
              while( true ) {
                uVar5 = FUN_00433b70(local_5c);
                cVar1 = FUN_00434e30(uVar5);
                if (cVar1 == '\0') break;
                puVar6 = (uint *)FUN_00690b00();
                local_38 = *puVar6;
                if (local_38 == local_8) {
                  local_64 = local_34;
                  local_60 = local_30;
                  FUN_0067de50(local_6c,local_34,local_30);
                  break;
                }
                FUN_006a8f30(local_54,0);
              }
              iVar7 = FUN_00433ce0();
              if (iVar7 == 0) {
                FUN_0044be20();
                *(undefined4 *)(param_1 + 0x2b4) = 0xffffffff;
              }
              else {
                iVar7 = FUN_00433ce0();
                puVar3 = (undefined4 *)FUN_00433ba0(iVar7 + -1);
                *(undefined4 *)(param_1 + 0x2b4) = *puVar3;
              }
              FUN_006a1400(0);
            }
            else {
              uVar2 = FUN_00433ce0();
              if (uVar2 < 0xc) {
                *(uint *)(param_1 + 0x2b4) = local_8;
                FUN_006a1400(1);
                local_39 = FUN_006a74f0(local_8);
                if (local_39 == '\0') {
                  FUN_00433bd0(&local_8);
                }
              }
            }
          }
        }
        else if ((*(char *)(param_1 + 0x2c4) != '\x01') || (param_3 != 0x201)) {
          puVar3 = (undefined4 *)FUN_006a8b20(local_8);
          local_40 = *puVar3;
          cVar1 = FUN_006a13e0();
          if (cVar1 == '\0') {
            FUN_006a3780();
            if (((*(int *)(param_1 + 0x2b4) != -1) || (*(uint *)(param_1 + 0x2b4) != local_8)) &&
               (uVar2 = FUN_00433ce0(), uVar2 < 0xc)) {
              *(uint *)(param_1 + 0x2b4) = local_8;
              FUN_006a1400(1);
              local_41 = FUN_006a74f0(local_8);
              if (local_41 == '\0') {
                FUN_00433bd0(&local_8);
              }
            }
          }
          else if (((((param_3 != 0x201) && (param_3 == 0x202)) && ((DAT_007ab4c0 & 0x2000) == 0))
                   && ((FUN_006a3780(), *(int *)(param_1 + 0x2b4) != -1 ||
                       (*(uint *)(param_1 + 0x2b4) != local_8)))) &&
                  (uVar2 = FUN_00433ce0(), uVar2 < 0xc)) {
            *(uint *)(param_1 + 0x2b4) = local_8;
            FUN_006a1400(1);
            local_42 = FUN_006a74f0(local_8);
            if (local_42 == '\0') {
              FUN_00433bd0(&local_8);
            }
          }
        }
      }
      else {
        cVar1 = FUN_006a89b0();
        if (cVar1 == '\x01') {
          puVar3 = (undefined4 *)FUN_006a8b20(local_8);
          local_c = *puVar3;
          cVar1 = FUN_006a89b0();
          if (cVar1 == '\x01') {
            *(uint *)(param_1 + 0x2b4) = local_8;
            FUN_006a1400(1);
            local_d = FUN_006a74f0(local_8);
            if (local_d == '\0') {
              FUN_00433bd0(&local_8);
            }
          }
        }
        else {
          lVar4 = labs((local_8 - *(int *)(param_1 + 0x2b4)) + 1);
          if (lVar4 < 0xd) {
            if (*(int *)(param_1 + 0x2b4) < (int)local_8) {
              local_1c = *(uint *)(param_1 + 0x2b4);
              local_18 = local_8;
              local_14 = local_1c;
            }
            else {
              local_1c = local_8;
              local_18 = *(uint *)(param_1 + 0x2b4);
              local_14 = local_18;
            }
            FUN_006a3780();
            for (local_20 = local_1c; (int)local_20 <= (int)local_18; local_20 = local_20 + 1) {
              puVar3 = (undefined4 *)FUN_006a8b20(local_20);
              local_24 = *puVar3;
              uVar2 = FUN_00433ce0();
              if (uVar2 < 0xc) {
                FUN_006a1400(1);
                local_25 = FUN_006a74f0(local_20);
                if (local_25 == '\0') {
                  FUN_00433bd0(&local_20);
                }
              }
            }
            *(uint *)(param_1 + 0x2b4) = local_14;
          }
        }
      }
    }
  }
  return;
}



/* ===== 6a2ab0  FUN_006a2ab0  size=1339 ===== */

void __thiscall FUN_006a2ab0(int param_1,uint param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
  undefined1 local_6c [8];
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined1 local_4c [10];
  char local_42;
  char local_41;
  undefined4 local_40;
  char local_3a;
  char local_39;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char local_25;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  char local_d;
  undefined4 local_c;
  uint local_8;
  
  if (*(char *)(param_1 + 0x2ae) != '\0') {
    FUN_006a3780();
    local_8 = param_2;
    uVar2 = FUN_006a8b00();
    if (local_8 < uVar2) {
      if (((DAT_007ab4c0 & 0x2000) == 0) || (param_3 != 0x201)) {
        if ((*(char *)(param_1 + 0x2c4) == '\x01') && (param_3 == 0x202)) {
          puVar3 = (undefined4 *)FUN_006a8b20(local_8);
          local_2c = *puVar3;
          if (*(int *)(param_1 + 0x2b8) == -1) {
            cVar1 = FUN_006a89b0();
            if (cVar1 == '\x01') {
              *(uint *)(param_1 + 0x2b8) = local_8;
              FUN_006a1400(1);
              local_3a = FUN_006a7560(local_8);
              if (local_3a == '\0') {
                FUN_00433bd0(&local_8);
              }
            }
          }
          else {
            cVar1 = FUN_006a13e0();
            if (cVar1 == '\x01') {
              FUN_006a8f10();
              puVar3 = (undefined4 *)FUN_00433b40(local_4c);
              local_34 = *puVar3;
              local_30 = puVar3[1];
              while( true ) {
                uVar5 = FUN_00433b70(local_5c);
                cVar1 = FUN_00434e30(uVar5);
                if (cVar1 == '\0') break;
                puVar6 = (uint *)FUN_00690b00();
                local_38 = *puVar6;
                if (local_38 == local_8) {
                  local_64 = local_34;
                  local_60 = local_30;
                  FUN_0067de50(local_6c,local_34,local_30);
                  break;
                }
                FUN_006a8f30(local_54,0);
              }
              iVar7 = FUN_00433ce0();
              if (iVar7 == 0) {
                FUN_0044be20();
                *(undefined4 *)(param_1 + 0x2b8) = 0xffffffff;
              }
              else {
                iVar7 = FUN_00433ce0();
                puVar3 = (undefined4 *)FUN_00433ba0(iVar7 + -1);
                *(undefined4 *)(param_1 + 0x2b8) = *puVar3;
              }
              FUN_006a1400(0);
            }
            else {
              uVar2 = FUN_00433ce0();
              if (uVar2 < 0xc) {
                *(uint *)(param_1 + 0x2b8) = local_8;
                FUN_006a1400(1);
                local_39 = FUN_006a7560(local_8);
                if (local_39 == '\0') {
                  FUN_00433bd0(&local_8);
                }
              }
            }
          }
        }
        else if ((*(char *)(param_1 + 0x2c4) != '\x01') || (param_3 != 0x201)) {
          puVar3 = (undefined4 *)FUN_006a8b20(local_8);
          local_40 = *puVar3;
          cVar1 = FUN_006a13e0();
          if (cVar1 == '\0') {
            FUN_006a37f0();
            if (((*(int *)(param_1 + 0x2b8) != -1) || (*(uint *)(param_1 + 0x2b8) != local_8)) &&
               (uVar2 = FUN_00433ce0(), uVar2 < 0xc)) {
              *(uint *)(param_1 + 0x2b8) = local_8;
              FUN_006a1400(1);
              local_41 = FUN_006a7560(local_8);
              if (local_41 == '\0') {
                FUN_00433bd0(&local_8);
              }
            }
          }
          else if (((((param_3 != 0x201) && (param_3 == 0x202)) && ((DAT_007ab4c0 & 0x2000) == 0))
                   && ((FUN_006a37f0(), *(int *)(param_1 + 0x2b8) != -1 ||
                       (*(uint *)(param_1 + 0x2b8) != local_8)))) &&
                  (uVar2 = FUN_00433ce0(), uVar2 < 0xc)) {
            *(uint *)(param_1 + 0x2b8) = local_8;
            FUN_006a1400(1);
            local_42 = FUN_006a7560(local_8);
            if (local_42 == '\0') {
              FUN_00433bd0(&local_8);
            }
          }
        }
      }
      else {
        cVar1 = FUN_006a89b0();
        if (cVar1 == '\x01') {
          puVar3 = (undefined4 *)FUN_006a8b20(local_8);
          local_c = *puVar3;
          cVar1 = FUN_006a89b0();
          if (cVar1 == '\x01') {
            *(uint *)(param_1 + 0x2b8) = local_8;
            FUN_006a1400(1);
            local_d = FUN_006a7560(local_8);
            if (local_d == '\0') {
              FUN_00433bd0(&local_8);
            }
          }
        }
        else {
          lVar4 = labs((local_8 - *(int *)(param_1 + 0x2b8)) + 1);
          if (lVar4 < 0xd) {
            if (*(int *)(param_1 + 0x2b8) < (int)local_8) {
              local_1c = *(uint *)(param_1 + 0x2b8);
              local_18 = local_8;
              local_14 = local_1c;
            }
            else {
              local_1c = local_8;
              local_18 = *(uint *)(param_1 + 0x2b8);
              local_14 = local_18;
            }
            FUN_006a37f0();
            for (local_20 = local_1c; (int)local_20 <= (int)local_18; local_20 = local_20 + 1) {
              puVar3 = (undefined4 *)FUN_006a8b20(local_20);
              local_24 = *puVar3;
              uVar2 = FUN_00433ce0();
              if (uVar2 < 0xc) {
                FUN_006a1400(1);
                local_25 = FUN_006a7560(local_20);
                if (local_25 == '\0') {
                  FUN_00433bd0(&local_20);
                }
              }
            }
            *(uint *)(param_1 + 0x2b8) = local_14;
          }
        }
      }
    }
  }
  return;
}



/* ===== 6a2ff0  FUN_006a2ff0  size=42 ===== */

void __thiscall FUN_006a2ff0(int param_1,int param_2)

{
  *(int *)(param_1 + 700) = param_2 + *(int *)(param_1 + 0x2b0);
  return;
}



/* ===== 6a3020  FUN_006a3020  size=411 ===== */

void __fastcall FUN_006a3020(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint local_118;
  char local_114 [260];
  uint local_10;
  int *local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  local_c = (int *)0x0;
  for (local_118 = 0; (int)local_118 < 5; local_118 = local_118 + 1) {
    sprintf_s(local_114,0x100,s_Item_d_Button_0072a3c8,local_8);
    piVar2 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a3d8);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x40))(s_QuickMove_List_0072a3e8);
    uVar3 = (**(code **)(*piVar2 + 0x40))(local_114,0,&PTR_PTR_0076c568,&PTR_PTR_00771b70,0);
    local_c = (int *)__RTDynamicCast(uVar3);
    uVar4 = FUN_006a8b00();
    if (local_118 < uVar4) {
      puVar5 = (undefined4 *)FUN_006a8b20(local_118);
      uVar3 = *puVar5;
      (**(code **)(*local_c + 0x58))(1,1,1);
      cVar1 = FUN_006a13e0();
      if (cVar1 == '\x01') {
        *(undefined1 *)((int)local_c + 0xfa) = 1;
      }
      else {
        *(undefined1 *)((int)local_c + 0xfa) = 0;
      }
      FUN_006a36c0(uVar3,local_c,1);
    }
    else {
      (**(code **)(*local_c + 0x58))(0,1,1);
    }
    local_8 = local_8 + 1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 6a31c0  FUN_006a31c0  size=637 ===== */

void __fastcall FUN_006a31c0(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_11c;
  char local_114 [256];
  uint local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  local_10 = (int *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a3f8);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x40))(s_MemoryPlaceList_WheelArea_0072a408);
  uVar3 = (**(code **)(*piVar2 + 0x40))
                    (s_MemoryPlaceList_Scrollbar_0072a424,0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0);
  iVar4 = __RTDynamicCast(uVar3);
  local_8 = FUN_006a8b00();
  local_8 = local_8 + -0xc;
  if (local_8 < 1) {
    *(undefined4 *)(iVar4 + 0xe8) = 0;
  }
  else {
    *(int *)(iVar4 + 0xe8) = local_8;
  }
  iVar4 = FUN_006cd580();
  param_1[0xac] = iVar4;
  for (local_11c = param_1[0xac]; (int)local_11c < param_1[0xac] + 0xc; local_11c = local_11c + 1) {
    sprintf_s(local_114,0x100,s_Item_d_Button_0072a440,local_c);
    piVar2 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a450);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x40))(s_MemoryPlace_List_0072a460);
    uVar3 = (**(code **)(*piVar2 + 0x40))(local_114,0,&PTR_PTR_0076c568,&PTR_PTR_00771b70,0);
    local_10 = (int *)__RTDynamicCast(uVar3);
    uVar5 = FUN_006a8b00();
    if (local_11c < uVar5) {
      puVar6 = (undefined4 *)FUN_006a8b20(local_11c);
      uVar3 = *puVar6;
      (**(code **)(*local_10 + 0x58))(1,1,1);
      cVar1 = FUN_006a13e0();
      if (cVar1 == '\x01') {
        *(undefined1 *)((int)local_10 + 0xfa) = 1;
      }
      else {
        *(undefined1 *)((int)local_10 + 0xfa) = 0;
      }
      FUN_006a36c0(uVar3,local_10,1);
    }
    else {
      (**(code **)(*local_10 + 0x58))(0,1,1);
    }
    local_c = local_c + 1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 6a3440  FUN_006a3440  size=637 ===== */

void __fastcall FUN_006a3440(int *param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_11c;
  char local_114 [256];
  uint local_14;
  int *local_10;
  int local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  local_10 = (int *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a474);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x40))(s_MemoryPlaceList_WheelArea_0072a484);
  uVar3 = (**(code **)(*piVar2 + 0x40))
                    (s_MemoryPlaceList_Scrollbar_0072a4a0,0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0);
  iVar4 = __RTDynamicCast(uVar3);
  local_8 = FUN_006a8b00();
  local_8 = local_8 + -0xc;
  if (local_8 < 1) {
    *(undefined4 *)(iVar4 + 0xe8) = 0;
  }
  else {
    *(int *)(iVar4 + 0xe8) = local_8;
  }
  iVar4 = FUN_006cd580();
  param_1[0xac] = iVar4;
  for (local_11c = param_1[0xac]; (int)local_11c < param_1[0xac] + 0xc; local_11c = local_11c + 1) {
    sprintf_s(local_114,0x100,s_Item_d_Button_0072a4bc,local_c);
    piVar2 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a4cc);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x40))(s_CloningMemoryPlace_List_0072a4dc);
    uVar3 = (**(code **)(*piVar2 + 0x40))(local_114,0,&PTR_PTR_0076c568,&PTR_PTR_00771b70,0);
    local_10 = (int *)__RTDynamicCast(uVar3);
    uVar5 = FUN_006a8b00();
    if (local_11c < uVar5) {
      puVar6 = (undefined4 *)FUN_006a8b20(local_11c);
      uVar3 = *puVar6;
      (**(code **)(*local_10 + 0x58))(1,1,1);
      cVar1 = FUN_006a13e0();
      if (cVar1 == '\x01') {
        *(undefined1 *)((int)local_10 + 0xfa) = 1;
      }
      else {
        *(undefined1 *)((int)local_10 + 0xfa) = 0;
      }
      FUN_006a36c0(uVar3,local_10,1);
    }
    else {
      (**(code **)(*local_10 + 0x58))(0,1,1);
    }
    local_c = local_c + 1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 6a36c0  FUN_006a36c0  size=186 ===== */

void __thiscall FUN_006a36c0(undefined4 param_1,int param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((param_2 != 0) && (param_3 != 0)) {
    if (param_4 == '\0') {
      memset(local_10c,0,0x100);
      uVar1 = FUN_006a14d0();
      FUN_006a1870(local_10c,uVar1);
      (**(code **)(**(int **)(param_3 + 0xf4) + 0x8c))(local_10c);
    }
    else {
      uVar1 = FUN_006a14d0(param_1);
      (**(code **)(**(int **)(param_3 + 0xf4) + 0x8c))(uVar1);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 6a3780  FUN_006a3780  size=112 ===== */

void __fastcall FUN_006a3780(int param_1)

{
  uint uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_006a8b00();
    if (uVar1 <= local_8) break;
    FUN_006a8b20(local_8);
    FUN_006a1400(0);
    local_8 = local_8 + 1;
  }
  FUN_0044be20();
  *(undefined4 *)(param_1 + 0x2b4) = 0xffffffff;
  return;
}



/* ===== 6a37f0  FUN_006a37f0  size=112 ===== */

void __fastcall FUN_006a37f0(int param_1)

{
  uint uVar1;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_006a8b00();
    if (uVar1 <= local_8) break;
    FUN_006a8b20(local_8);
    FUN_006a1400(0);
    local_8 = local_8 + 1;
  }
  FUN_0044be20();
  *(undefined4 *)(param_1 + 0x2b8) = 0xffffffff;
  return;
}



/* ===== 6a3860  FUN_006a3860  size=1089 ===== */

void __fastcall FUN_006a3860(int *param_1)

{
  char *_Src;
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 local_230 [8];
  undefined1 local_228 [8];
  undefined1 local_220 [8];
  int local_218;
  undefined4 local_214 [19];
  int local_1c8;
  int local_1c4;
  uint local_1c0;
  undefined4 local_1bc [17];
  int local_178;
  uint local_170;
  char local_169;
  int local_168;
  int local_164;
  undefined4 local_160;
  char local_15c [44];
  undefined4 local_130;
  int local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_160 = 0;
  FUN_005aebd0();
  memset(local_15c,0,0x48);
  local_130 = 0xffffffff;
  _Src = (char *)FUN_004021a0(0x36e);
  strcpy_s(local_15c,0x28,_Src);
  FUN_0069bf10(local_15c);
  local_164 = 0;
  do {
    if (*(int *)(DAT_009e2318 + 0x5c) <= local_164) {
      pcVar10 = FUN_006a19a0;
      puVar2 = (undefined4 *)FUN_0069be90(local_220);
      uVar4 = puVar2[1];
      uVar9 = *puVar2;
      uVar8 = 1;
      puVar7 = local_230;
      FUN_0069be60(local_228);
      puVar2 = (undefined4 *)FUN_0069c210(puVar7,uVar8);
      FUN_0069eb60(*puVar2,puVar2[1],uVar9,uVar4,pcVar10);
      local_1c0 = 0;
      while( true ) {
        uVar1 = FUN_0069bec0();
        if (uVar1 <= local_1c0) break;
        sprintf_s(local_10c,0x100,s_Item_d_Button_0072a4f4,local_1c0);
        piVar3 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a504);
        uVar4 = (**(code **)(*piVar3 + 0x40))
                          (s_ZoneFilter_Combobox_0072a514,0,&PTR_PTR_0076c568,&PTR_PTR_00771f48,0);
        local_1c4 = __RTDynamicCast(uVar4);
        if (*(int *)(local_1c4 + 0xe8) != 0) {
          uVar4 = (**(code **)(**(int **)(local_1c4 + 0xe8) + 0x40))
                            (local_10c,&PTR_PTR_0076c568,&PTR_PTR_00771b70,0);
          local_1c8 = __RTDynamicCast(uVar4,0);
          if (local_1c8 != 0) {
            FUN_00653b80(s_center_0072a528);
            (**(code **)(**(int **)(local_1c8 + 0xf4) + 0x80))();
            puVar2 = (undefined4 *)FUN_0069bee0(local_1c0);
            puVar6 = local_214;
            for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar6 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar6 = puVar6 + 1;
            }
            FUN_0064e450(local_214);
          }
        }
        local_1c0 = local_1c0 + 1;
      }
      piVar3 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a530);
      uVar4 = (**(code **)(*piVar3 + 0x40))
                        (s_ZoneFilter_Combobox_0072a540,0,&PTR_PTR_0076c568,&PTR_PTR_00771f48,0);
      local_110 = __RTDynamicCast(uVar4);
      if (*(int *)(local_110 + 0xe8) != 0) {
        uVar4 = (**(code **)(**(int **)(local_110 + 0xec) + 0x3c))
                          (0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0);
        local_218 = __RTDynamicCast(uVar4,0);
        if (local_218 != 0) {
          iVar5 = FUN_0069bec0();
          *(int *)(local_218 + 0xe8) = iVar5 + -6;
        }
      }
      FUN_006ccf30();
      return;
    }
    local_168 = *(int *)(*(int *)(DAT_009e2318 + 0x14) + 0x44 + local_164 * 0x48);
    local_169 = '\0';
    local_170 = 0;
    while( true ) {
      uVar1 = FUN_0069bec0();
      if (uVar1 <= local_170) break;
      puVar2 = (undefined4 *)FUN_0069bee0(local_170);
      puVar6 = local_1bc;
      for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar6 = puVar6 + 1;
      }
      if (local_178 == local_168) {
        local_169 = '\x01';
        break;
      }
      local_170 = local_170 + 1;
    }
    if ((local_168 != 0) && (local_169 == '\0')) {
      FUN_0069bf10(local_164 * 0x48 + *(int *)(DAT_009e2318 + 0x14));
    }
    local_164 = local_164 + 1;
  } while( true );
}



/* ===== 6a3cb0  FUN_006a3cb0  size=1310 ===== */

void __thiscall FUN_006a3cb0(int *param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  int *unaff_FS_OFFSET;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 local_348 [8];
  undefined1 local_340 [8];
  undefined4 local_338 [19];
  uint local_2ec;
  undefined1 local_2e8 [260];
  uint local_1e4;
  undefined4 local_1e0 [19];
  uint local_194;
  undefined1 local_190 [260];
  uint local_8c;
  int local_88;
  int local_84;
  undefined4 local_80 [11];
  uint local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_3c;
  uint local_34;
  int local_30;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705b28;
  local_10 = *unaff_FS_OFFSET;
  uVar3 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  param_1[0xa9] = param_2;
  local_34 = uVar3;
  puVar4 = (undefined4 *)FUN_0069bee0(param_1[0xa9]);
  puVar8 = local_80;
  for (iVar7 = 0x12; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 1;
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a554,uVar3);
  uVar6 = (**(code **)(*piVar5 + 0x40))
                    (s_ZoneFilter_Combobox_0072a564,0,&PTR_PTR_0076c568,&PTR_PTR_00771f48,0);
  local_30 = __RTDynamicCast(uVar6);
  (**(code **)(**(int **)(local_30 + 0xdc) + 0x8c))(local_80);
  FUN_0069bd90();
  local_8 = 0;
  for (local_84 = 0; local_84 < *(int *)(DAT_009e2318 + 0x5c); local_84 = local_84 + 1) {
    local_88 = *(int *)(*(int *)(DAT_009e2318 + 0x14) + 0x44 + local_84 * 0x48);
    if (local_88 == local_3c) {
      FUN_0069bf10(local_84 * 0x48 + *(int *)(DAT_009e2318 + 0x14));
    }
  }
  local_14 = 0;
  if (param_1[0xd5] == 0) {
    FUN_006a8cc0();
    local_8c = 0;
    while (uVar3 = FUN_006a8b00(), local_8c < uVar3) {
      puVar4 = (undefined4 *)FUN_006a8b20(local_8c);
      local_14 = *puVar4;
      if (local_54 == 0xffffffff) {
        FUN_006a8b50(&local_14);
      }
      else {
        memset(local_190,0,0x100);
        local_194 = 0;
        while (uVar3 = FUN_0069bec0(), local_194 < uVar3) {
          puVar4 = (undefined4 *)FUN_0069bee0(local_194);
          puVar8 = local_1e0;
          for (iVar7 = 0x12; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar8 = puVar8 + 1;
          }
          FUN_0069ab30(local_1e0);
          if (((local_50 == 0) && (local_4c == 0)) && ((local_48 == 0 && (local_44 == 0)))) {
            uVar3 = FUN_006a1420();
            if (local_54 == (uVar3 & 0xffff)) {
              FUN_006a8b50(&local_14);
              break;
            }
          }
          else {
            uVar3 = FUN_006a1420();
            if (local_54 == (uVar3 & 0xffff)) {
              uVar3 = FUN_006a1460();
              uVar3 = uVar3 & 0xffff;
              uVar2 = FUN_006a1440(uVar3);
              cVar1 = FUN_00404190(uVar2,uVar3);
              if (cVar1 == '\x01') {
                FUN_006a8b50(&local_14);
                break;
              }
            }
          }
          local_194 = local_194 + 1;
        }
      }
      local_8c = local_8c + 1;
    }
    pcVar10 = FUN_006a1b10;
    puVar4 = (undefined4 *)FUN_006a8ad0(local_340);
    uVar6 = puVar4[1];
    uVar9 = *puVar4;
    puVar4 = (undefined4 *)FUN_006a8aa0(local_348);
    FUN_006a9ef0(*puVar4,puVar4[1],uVar9,uVar6,pcVar10);
  }
  else if (param_1[0xd5] == 1) {
    FUN_006a8cc0();
    local_1e4 = 0;
    while (uVar3 = FUN_006a8b00(), local_1e4 < uVar3) {
      puVar4 = (undefined4 *)FUN_006a8b20(local_1e4);
      local_14 = *puVar4;
      if (local_54 == 0xffffffff) {
        FUN_006a8b50(&local_14);
      }
      else {
        memset(local_2e8,0,0x100);
        local_2ec = 0;
        while (uVar3 = FUN_0069bec0(), local_2ec < uVar3) {
          puVar4 = (undefined4 *)FUN_0069bee0(local_2ec);
          puVar8 = local_338;
          for (iVar7 = 0x12; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar8 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar8 = puVar8 + 1;
          }
          FUN_0069ab30(local_338);
          if ((((local_50 == 0) && (local_4c == 0)) && (local_48 == 0)) && (local_44 == 0)) {
            uVar3 = FUN_006a1420();
            if (local_54 == (uVar3 & 0xffff)) {
              FUN_006a8b50(&local_14);
              break;
            }
          }
          else {
            uVar3 = FUN_006a1420();
            if (local_54 == (uVar3 & 0xffff)) {
              uVar3 = FUN_006a1460();
              uVar3 = uVar3 & 0xffff;
              uVar2 = FUN_006a1440(uVar3);
              cVar1 = FUN_00404190(uVar2,uVar3);
              if (cVar1 == '\x01') {
                FUN_006a8b50(&local_14);
                break;
              }
            }
          }
          local_2ec = local_2ec + 1;
        }
      }
      local_1e4 = local_1e4 + 1;
    }
  }
  FUN_0069bf90();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 6a41d0  FUN_006a41d0  size=170 ===== */

void __thiscall FUN_006a41d0(int *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = FUN_006a8b00();
  if (param_2 < uVar2) {
    puVar3 = (undefined4 *)FUN_006a8b20(param_2);
    FUN_006a4390(*puVar3);
    cVar1 = FUN_006a73e0();
    if (cVar1 == '\x01') {
      cVar1 = FUN_006a6cb0();
      if (cVar1 == '\x01') {
        FUN_006a6ee0();
        FUN_006a70e0();
        FUN_006a6ea0();
        FUN_00436fd0(0xb1f,DAT_00762ac0,DAT_00762a98);
      }
    }
    (**(code **)(*param_1 + 0x30))(0);
  }
  return;
}



/* ===== 6a4280  FUN_006a4280  size=170 ===== */

void __thiscall FUN_006a4280(int *param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar2 = FUN_006a8b00();
  if (param_2 < uVar2) {
    puVar3 = (undefined4 *)FUN_006a8b20(param_2);
    FUN_006a4390(*puVar3);
    cVar1 = FUN_006a73e0();
    if (cVar1 == '\x01') {
      cVar1 = FUN_006a6cb0();
      if (cVar1 == '\x01') {
        FUN_006a6ee0();
        FUN_006a70e0();
        FUN_006a6ea0();
        FUN_00436fd0(0xb1f,DAT_00762ac0,DAT_00762a98);
      }
    }
    (**(code **)(*param_1 + 0x30))(0);
  }
  return;
}



/* ===== 6a4330  FUN_006a4330  size=84 ===== */

void __thiscall FUN_006a4330(int *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = FUN_006a8b00();
  if (param_2 < uVar1) {
    puVar2 = (undefined4 *)FUN_006a8b20(param_2);
    FUN_006a4390(*puVar2);
    (**(code **)(*param_1 + 0x30))(0);
  }
  return;
}



/* ===== 6a4390  FUN_006a4390  size=718 ===== */

void __fastcall FUN_006a4390(undefined4 param_1)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  
  if ((((DAT_007aadba == '\0') && (DAT_009dfeac == '\0')) &&
      (iVar4 = FUN_00402800(param_1), iVar4 == 0)) && (DAT_0078086c != 0)) {
    if (((DAT_0078086c == -1) && (DAT_009dfadc != 4)) && (DAT_009dfadc != 0x44)) {
      DAT_0078086c = 0;
    }
    else if ((DAT_0078086c == -1) || (cVar1 = FUN_004b3ee0(DAT_0078086c), cVar1 != '\0')) {
      if (DAT_009dfeae == '\0') {
        if (DAT_0078086c == -1) {
          sVar2 = FUN_006a1440();
          if ((sVar2 == 0) && (sVar2 = FUN_006a1460(), sVar2 == 0)) {
            FUN_00566ee0(s_ccchhh_0072a578,0x73,(int)DAT_009dfadc >> 3,DAT_009dfadc & 7,DAT_007686cc
                         ,0,0);
          }
          else {
            uVar3 = FUN_006a1460();
            uVar3 = FUN_006a1440(uVar3);
            uVar3 = FUN_006a1420(uVar3);
            FUN_00566ee0(s_ccchhh_0072a580,0x73,(int)DAT_009dfadc >> 3,DAT_009dfadc & 7,uVar3);
          }
          if (DAT_008bf595 != '\0') {
            FUN_00503bb0(0x2d);
          }
          FUN_0055fe70(4);
        }
        else {
          sVar2 = FUN_006a1440();
          if ((sVar2 == 0) && (sVar2 = FUN_006a1460(), sVar2 == 0)) {
            FUN_00566ee0(s_cdhhh_0072a588,0x2c,DAT_0078086c,DAT_007686cc,0,0);
          }
          else {
            uVar3 = FUN_006a1460();
            uVar3 = FUN_006a1440(uVar3);
            uVar3 = FUN_006a1420(uVar3);
            FUN_00566ee0(s_cdhhh_0072a590,0x2c,DAT_0078086c,uVar3);
          }
          FUN_0055fe70(3);
          DAT_00780879 = 1;
        }
        DAT_0078086c = 0;
        uVar5 = FUN_006a1420();
        DAT_008bf384 = uVar5 & 0xffff;
        DAT_00780878 = 1;
        if (DAT_007a8680 != 0) {
          FUN_0045c7a0();
        }
      }
      else {
        if (DAT_0078086c != -1) {
          DAT_009dfe94 = DAT_0078086c;
          DAT_00780879 = 1;
        }
        else {
          DAT_009dfe94 = 0;
        }
        DAT_009dfe90 = (uint)(DAT_0078086c != -1);
        uVar5 = FUN_006a1440();
        DAT_009dfe9c = uVar5 & 0xffff;
        uVar5 = FUN_006a1460();
        DAT_009dfea0 = uVar5 & 0xffff;
        if ((DAT_009dfe9c == 0) && (DAT_009dfea0 == 0)) {
          DAT_009dfe98 = DAT_007686cc;
        }
        else {
          uVar5 = FUN_006a1420();
          DAT_009dfe98 = uVar5 & 0xffff;
        }
        DAT_009dfeac = '\x01';
      }
    }
    else {
      DAT_0078086c = 0;
    }
  }
  return;
}



/* ===== 6a4660  FUN_006a4660  size=78 ===== */

undefined4 __thiscall FUN_006a4660(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uVar1 = FUN_006a8b00(param_1);
  if (param_2 < uVar1) {
    puVar2 = (undefined4 *)FUN_006a8b20(param_2);
    local_8 = FUN_006a13d0(param_1,*puVar2);
  }
  return local_8;
}



/* ===== 6a46b0  FUN_006a46b0  size=25 ===== */

void __thiscall FUN_006a46b0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2ac) = param_2;
  return;
}



/* ===== 6a46d0  FUN_006a46d0  size=596 ===== */

void __fastcall FUN_006a46d0(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x84) != '\0') {
    local_8 = 0;
    *(undefined4 *)(param_1 + 0x2c0) = 2;
    if (*(int *)(param_1 + 0x2b8) == -1) {
      iVar4 = FUN_00433ce0();
      if ((iVar4 != 0) && (*(int *)(param_1 + 0x2b4) != -1)) {
        pcVar7 = FUN_006a1990;
        puVar2 = (undefined4 *)FUN_00433b70(local_30);
        uVar5 = puVar2[1];
        uVar6 = *puVar2;
        puVar2 = (undefined4 *)FUN_00433b40(local_38);
        FUN_006a9f30(*puVar2,puVar2[1],uVar6,uVar5,pcVar7);
        local_14 = 0;
        while (uVar3 = FUN_00433ce0(), local_14 < uVar3) {
          puVar2 = (undefined4 *)FUN_00433ba0(local_14);
          local_18 = *puVar2;
          puVar2 = (undefined4 *)FUN_006a8b20(local_18);
          local_8 = *puVar2;
          sVar1 = FUN_006a1440();
          if ((sVar1 != 0) && (sVar1 = FUN_006a1460(), sVar1 != 0)) {
            uVar5 = FUN_006a13d0();
            uVar5 = FUN_006a14d0(uVar5);
            FUN_00566ee0(&DAT_0072a598,0xdf,uVar5);
            uVar5 = FUN_006a13d0();
            FUN_006a2470(uVar5);
            FUN_006a20f0(local_18);
          }
          local_14 = local_14 + 1;
        }
        FUN_006a3780();
        FUN_006a6cb0();
      }
    }
    else {
      pcVar7 = FUN_006a1990;
      puVar2 = (undefined4 *)FUN_00433b70(local_20);
      uVar5 = puVar2[1];
      uVar6 = *puVar2;
      puVar2 = (undefined4 *)FUN_00433b40(local_28);
      FUN_006a9f30(*puVar2,puVar2[1],uVar6,uVar5,pcVar7);
      local_c = 0;
      while (uVar3 = FUN_00433ce0(), local_c < uVar3) {
        puVar2 = (undefined4 *)FUN_00433ba0(local_c);
        local_10 = *puVar2;
        puVar2 = (undefined4 *)FUN_006a8b20(local_10);
        local_8 = *puVar2;
        sVar1 = FUN_006a1440();
        if ((sVar1 != 0) && (sVar1 = FUN_006a1460(), sVar1 != 0)) {
          FUN_006a2340(local_10);
        }
        local_c = local_c + 1;
      }
      *(undefined4 *)(param_1 + 0x2b8) = 0xffffffff;
      FUN_006a37f0();
      FUN_006a6cb0();
    }
  }
  return;
}



/* ===== 6a4930  FUN_006a4930  size=196 ===== */

undefined4 __fastcall FUN_006a4930(int param_1)

{
  short sVar1;
  int *piVar2;
  int local_8;
  
  if (*(int *)(param_1 + 0x2c0) != 3) {
    local_8 = 0;
    if (*(int *)(param_1 + 0x2b8) == -1) {
      if (*(int *)(param_1 + 0x2b4) != -1) {
        piVar2 = (int *)FUN_006a8b20(*(undefined4 *)(param_1 + 0x2b4));
        local_8 = *piVar2;
      }
    }
    else {
      piVar2 = (int *)FUN_006a8b20(*(undefined4 *)(param_1 + 0x2b8));
      local_8 = *piVar2;
    }
    if (((local_8 != 0) && (sVar1 = FUN_006a1440(), sVar1 != 0)) &&
       (sVar1 = FUN_006a1460(), sVar1 != 0)) {
      FUN_006a4a00(0);
      *(undefined4 *)(param_1 + 0x2c0) = 4;
      FUN_00416550();
      return 1;
    }
  }
  return 0;
}



/* ===== 6a4a00  FUN_006a4a00  size=25 ===== */

void __thiscall FUN_006a4a00(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2ae) = param_2;
  return;
}



/* ===== 6a4a20  FUN_006a4a20  size=25 ===== */

void __thiscall FUN_006a4a20(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2c0) = param_2;
  return;
}



/* ===== 6a4a40  FUN_006a4a40  size=470 ===== */

void __thiscall FUN_006a4a40(int param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  size_t sVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint local_30;
  char local_2c [32];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((*(char *)(param_1 + 0x84) != '\0') && (local_8 = 0, *(int *)(param_1 + 0x2b4) != -1)) {
    piVar3 = (int *)FUN_006a8b20(*(undefined4 *)(param_1 + 0x2b4));
    local_8 = *piVar3;
    sVar4 = strlen(param_2);
    if (sVar4 < 0x1f) {
      if (((local_8 != 0) && (sVar2 = FUN_006a1440(), sVar2 != 0)) &&
         (sVar2 = FUN_006a1460(), sVar2 != 0)) {
        memset(local_2c,0,0x1f);
        strncpy(local_2c,param_2,0x1e);
        cVar1 = FUN_006a1590();
        if (cVar1 == '\0') {
          FUN_006a1570(1);
          uVar5 = FUN_006a1510();
          uVar6 = FUN_006a1460(uVar5);
          uVar6 = uVar6 & 0xffff;
          uVar7 = FUN_006a1440(uVar6);
          uVar7 = uVar7 & 0xffff;
          uVar8 = FUN_006a1420(uVar7);
          uVar8 = uVar8 & 0xffff;
          uVar9 = FUN_006a14d0(uVar8);
          uVar10 = FUN_006a13d0(uVar9);
          FUN_006a64b0(uVar10,uVar9,uVar8,uVar7,uVar6,uVar5);
        }
        FUN_006a1480(local_2c);
        for (local_30 = 0; uVar6 = FUN_006a8b00(), local_30 < uVar6; local_30 = local_30 + 1) {
          FUN_006a8b20(local_30);
          iVar11 = FUN_006a13d0();
          iVar12 = FUN_006a13d0();
          if (iVar11 == iVar12) {
            FUN_006a1480(param_2);
          }
        }
        *(undefined1 *)(param_1 + 0x34a) = 1;
        *(undefined4 *)(param_1 + 0x2c0) = 2;
      }
    }
    else {
      FUN_00436fd0(0xcc,DAT_00762ac0,DAT_00762a98);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 6a4c20  FUN_006a4c20  size=122 ===== */

void __fastcall FUN_006a4c20(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x2b4) != -1) {
    puVar2 = (undefined4 *)FUN_006a8b20(*(undefined4 *)(param_1 + 0x2b4));
    uVar3 = *puVar2;
  }
  sVar1 = FUN_006a1440(param_1,uVar3);
  if (sVar1 != 0) {
    sVar1 = FUN_006a1460();
    if (sVar1 != 0) {
      FUN_006a4a00(0);
      *(undefined4 *)(param_1 + 0x2c0) = 3;
      FUN_004165e0();
    }
  }
  return;
}



/* ===== 6a4ca0  FUN_006a4ca0  size=701 ===== */

void __thiscall FUN_006a4ca0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  size_t sVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint local_320;
  char local_31c [8];
  uint local_314;
  uint local_310;
  undefined1 local_30c [256];
  char local_20c [256];
  char local_10c [256];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x2b8) == -1) {
    local_8 = 0;
    local_310 = 0;
    while (uVar2 = FUN_00433ce0(), local_310 < uVar2) {
      memset(local_30c,0,0x100);
      memset(local_20c,0,0x100);
      puVar3 = (uint *)FUN_00433ba0(local_310);
      local_314 = *puVar3;
      uVar2 = FUN_006a8b00();
      if (local_314 < uVar2) {
        puVar4 = (undefined4 *)FUN_006a8b20(local_314);
        local_8 = *puVar4;
        uVar5 = FUN_006a14d0();
        FUN_006a1870(local_10c,uVar5);
        sVar6 = strlen(local_10c);
        if (sVar6 < 0x1c) {
          cVar1 = FUN_006a1590();
          if (cVar1 == '\0') {
            *(undefined1 *)(param_1 + 0x34a) = 1;
            FUN_006a1570(1);
            uVar5 = FUN_006a1510();
            uVar2 = FUN_006a1460(uVar5);
            uVar2 = uVar2 & 0xffff;
            uVar7 = FUN_006a1440(uVar2);
            uVar7 = uVar7 & 0xffff;
            uVar8 = FUN_006a1420(uVar7);
            uVar8 = uVar8 & 0xffff;
            uVar9 = FUN_006a14d0(uVar8);
            uVar10 = FUN_006a13d0(uVar9);
            FUN_006a64b0(uVar10,uVar9,uVar8,uVar7,uVar2,uVar5);
          }
          uVar5 = FUN_006a14d0();
          FUN_006a1870(local_30c,uVar5);
          sprintf_s(local_31c,8,&DAT_0072a59c,param_2 + 0x41);
          strcpy_s(local_20c,0x100,local_31c);
          FUN_006a9f70(local_20c,local_30c);
          FUN_006a1480(local_20c);
          for (local_320 = 0; uVar2 = FUN_006a8b00(), local_320 < uVar2; local_320 = local_320 + 1)
          {
            FUN_006a8b20(local_320);
            iVar11 = FUN_006a13d0();
            iVar12 = FUN_006a13d0();
            if (iVar11 == iVar12) {
              FUN_006a1480(local_20c);
            }
          }
        }
        else {
          FUN_00436fd0(0xc21,DAT_00762ac0,DAT_00762a98);
        }
      }
      local_310 = local_310 + 1;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 6a4f60  FUN_006a4f60  size=116 ===== */

undefined1 __fastcall FUN_006a4f60(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_9;
  
  local_9 = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a5a4);
  uVar2 = (**(code **)(*piVar1 + 0x40))
                    (s_MemoryPlace_List_0072a5b4,0,&PTR_PTR_0076c568,&PTR_PTR_00771e9c,0);
  iVar3 = __RTDynamicCast(uVar2);
  if ((param_1[0xad] != -1) && (*(char *)(iVar3 + 0xdf) == '\x01')) {
    local_9 = 1;
  }
  return local_9;
}



/* ===== 6a4fe0  FUN_006a4fe0  size=257 ===== */

void __fastcall FUN_006a4fe0(int *param_1)

{
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  FUN_006a8b20(param_1[0xad]);
  piVar2 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a5c8);
  uVar3 = (**(code **)(*piVar2 + 0x40))
                    (s_MemoryPlace_List_0072a5d8,0,&PTR_PTR_0076c568,&PTR_PTR_00771e9c,0);
  iVar4 = __RTDynamicCast(uVar3);
  *(undefined1 *)(iVar4 + 0xe0) = 0;
  *(undefined1 *)(iVar4 + 0xdf) = 0;
  sVar1 = FUN_006a1420();
  if (((sVar1 != 0) || (sVar1 = FUN_006a1440(), sVar1 != 0)) || (sVar1 = FUN_006a1460(), sVar1 != 0)
     ) {
    FUN_006a1530(1);
    uVar10 = 1;
    uVar3 = FUN_006a1510(1);
    uVar5 = FUN_006a1460(uVar3);
    uVar5 = uVar5 & 0xffff;
    uVar6 = FUN_006a1440(uVar5);
    uVar6 = uVar6 & 0xffff;
    uVar7 = FUN_006a1420(uVar6);
    uVar7 = uVar7 & 0xffff;
    uVar8 = FUN_006a14d0(uVar7);
    uVar9 = FUN_006a13d0(uVar8);
    FUN_006a2240(uVar9,uVar8,uVar7,uVar6,uVar5,uVar3,uVar10);
  }
  return;
}



/* ===== 6a50f0  FUN_006a50f0  size=78 ===== */

void __thiscall FUN_006a50f0(int param_1,int param_2)

{
  if ((*(char *)(param_1 + 0x2ae) != '\0') && (*(char *)(param_1 + 0x34c) != '\0')) {
    FUN_006a5190(param_2 + *(int *)(param_1 + 0x2b0),0,0);
  }
  return;
}



/* ===== 6a5140  FUN_006a5140  size=69 ===== */

void __thiscall FUN_006a5140(int param_1,undefined4 param_2)

{
  if ((*(char *)(param_1 + 0x2ae) != '\0') && (*(char *)(param_1 + 0x34c) != '\0')) {
    FUN_006a5900(param_2,0,0);
  }
  return;
}



/* ===== 6a5190  FUN_006a5190  size=1901 ===== */

/* WARNING: Removing unreachable block (ram,0x006a5658) */

void __thiscall FUN_006a5190(int param_1,uint param_2,char param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined1 *puVar8;
  code *pcVar9;
  undefined1 local_144 [8];
  undefined4 local_13c;
  undefined4 local_138;
  undefined1 local_134 [8];
  undefined1 local_12c [8];
  undefined1 local_124 [8];
  undefined1 local_11c [8];
  undefined1 local_114 [8];
  undefined4 local_10c;
  undefined4 local_108;
  undefined1 local_fc [8];
  undefined1 local_f4 [8];
  undefined1 local_ec [8];
  undefined1 local_e4 [8];
  undefined1 local_dc [8];
  undefined4 local_d4;
  undefined4 local_d0;
  undefined1 local_cc [8];
  undefined1 local_c4 [8];
  undefined1 local_bc [8];
  undefined1 local_b4 [8];
  undefined1 local_ac [8];
  undefined1 local_a4 [8];
  undefined1 local_9c [8];
  undefined1 local_94 [8];
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_84 [8];
  undefined1 local_7c [8];
  undefined4 local_74;
  uint local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30 [7];
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705b58;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((param_2 == 0) ||
     ((iVar4 = FUN_006a8b00(uVar2), param_2 <= iVar4 - 1U && (-1 < (int)param_2)))) {
    puVar3 = (undefined4 *)FUN_006a8b20(param_2);
    local_14 = *puVar3;
    cVar1 = FUN_006a13e0();
    if (cVar1 != '\x01') {
      FUN_006a89d0();
      local_8 = 0;
      iVar4 = FUN_00433ce0();
      if (((iVar4 != 0) && (param_2 != *(uint *)(param_1 + 0x2b4))) &&
         (*(int *)(param_1 + 0x2b4) != -1)) {
        local_34 = 0xffffffff;
        local_30[0] = 0;
        pcVar9 = FUN_006a1990;
        puVar3 = (undefined4 *)FUN_00433b70(local_7c);
        uVar5 = puVar3[1];
        uVar7 = *puVar3;
        puVar3 = (undefined4 *)FUN_00433b40(local_84);
        FUN_006a9f30(*puVar3,puVar3[1],uVar7,uVar5,pcVar9);
        local_38 = 0;
        while (uVar2 = FUN_00433ce0(), local_38 < uVar2) {
          puVar3 = (undefined4 *)FUN_00433ba0(local_38);
          local_34 = *puVar3;
          puVar3 = (undefined4 *)FUN_006a8b20(local_34);
          local_30[0] = *puVar3;
          FUN_006a8b50(local_30);
          local_38 = local_38 + 1;
        }
        local_3c = 0;
        while (uVar2 = FUN_00433ce0(), local_3c < uVar2) {
          puVar3 = (undefined4 *)FUN_00433ba0(local_3c);
          uVar5 = *puVar3;
          puVar8 = local_9c;
          local_34 = uVar5;
          FUN_006a8aa0(local_94);
          puVar3 = (undefined4 *)FUN_006a8ea0(puVar8,uVar5);
          local_8c = *puVar3;
          local_88 = puVar3[1];
          FUN_006a8c50(local_a4,local_8c,local_88);
          local_3c = local_3c + 1;
        }
        if (param_3 == '\0') {
          local_60 = 0;
          while (uVar2 = FUN_006a8b00(), local_60 < uVar2) {
            puVar3 = (undefined4 *)FUN_006a8b20(local_60);
            local_30[0] = *puVar3;
            FUN_006a8e20();
            local_6c = 0;
            puVar3 = (undefined4 *)FUN_006a8aa0(local_11c);
            local_68 = *puVar3;
            local_64 = puVar3[1];
            while( true ) {
              uVar5 = FUN_006a8ad0(local_12c);
              cVar1 = FUN_006a8ee0(uVar5);
              if (cVar1 == '\0') break;
              iVar4 = FUN_006a13d0();
              FUN_006a8e40();
              iVar6 = FUN_006a13d0();
              if (iVar4 == iVar6) break;
              local_6c = local_6c + 1;
              FUN_006a8e60(local_124,0);
            }
            FUN_006a8e60(local_134,0);
            local_13c = local_68;
            local_138 = local_64;
            FUN_006a8bd0(local_144,local_68,local_64,local_30);
            local_60 = local_60 + 1;
          }
        }
        else if (param_4 == 0x1028) {
          local_40 = 0;
          while (uVar2 = FUN_006a8b00(), local_40 < uVar2) {
            puVar3 = (undefined4 *)FUN_006a8b20(local_40);
            local_30[0] = *puVar3;
            FUN_006a8e20();
            local_4c = 0;
            puVar3 = (undefined4 *)FUN_006a8aa0(local_ac);
            local_48 = *puVar3;
            local_44 = puVar3[1];
            while( true ) {
              uVar5 = FUN_006a8ad0(local_bc);
              cVar1 = FUN_006a8ee0(uVar5);
              if (cVar1 == '\0') break;
              iVar4 = FUN_006a13d0();
              FUN_006a8e40();
              iVar6 = FUN_006a13d0();
              if (iVar4 == iVar6) break;
              local_4c = local_4c + 1;
              FUN_006a8e60(local_b4,0);
            }
            if (param_3 != '\0') {
              uVar5 = FUN_006a8ad0(local_c4);
              cVar1 = FUN_006a8ee0(uVar5);
              if (cVar1 != '\0') {
                FUN_006a8e60(local_cc,0);
              }
            }
            local_d4 = local_48;
            local_d0 = local_44;
            FUN_006a8bd0(local_dc,local_48,local_44,local_30);
            local_40 = local_40 + 1;
          }
        }
        else if (param_4 == 0x1026) {
          local_50 = FUN_006a8b00();
          while (local_50 = local_50 + -1, -1 < local_50) {
            puVar3 = (undefined4 *)FUN_006a8b20(local_50);
            local_30[0] = *puVar3;
            FUN_006a8e20();
            local_5c = 0;
            puVar3 = (undefined4 *)FUN_006a8aa0(local_e4);
            local_58 = *puVar3;
            local_54 = puVar3[1];
            while( true ) {
              uVar5 = FUN_006a8ad0(local_f4);
              cVar1 = FUN_006a8ee0(uVar5);
              if (cVar1 == '\0') break;
              iVar4 = FUN_006a13d0();
              FUN_006a8e40();
              iVar6 = FUN_006a13d0();
              if (iVar4 == iVar6) break;
              local_5c = local_5c + 1;
              FUN_006a8e60(local_ec,0);
            }
            if (param_3 != '\0') {
              uVar5 = FUN_006a8ad0(local_fc);
              FUN_006a8ee0(uVar5);
            }
            local_10c = local_58;
            local_108 = local_54;
            FUN_006a8bd0(local_114,local_58,local_54,local_30);
          }
        }
        *(undefined1 *)(param_1 + 0x34a) = 1;
        if (param_3 == '\x01') {
          iVar4 = FUN_00433ce0();
          if (iVar4 == 1) {
            *(uint *)(param_1 + 0x2b4) = param_2;
            FUN_0044be20();
            FUN_00433bd0(param_1 + 0x2b4);
          }
          else {
            FUN_0044be20();
            local_70 = 0;
            while (uVar2 = FUN_006a8b00(), local_70 < uVar2) {
              puVar3 = (undefined4 *)FUN_006a8b20(local_70);
              local_74 = *puVar3;
              cVar1 = FUN_006a13e0();
              if (cVar1 == '\x01') {
                FUN_00433bd0(&local_70);
              }
              local_70 = local_70 + 1;
            }
            *(uint *)(param_1 + 0x2b4) = param_2;
          }
        }
        else {
          FUN_006a3780();
        }
      }
      FUN_006a8cc0();
      local_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a5900  FUN_006a5900  size=993 ===== */

void __thiscall FUN_006a5900(int param_1,uint param_2,char param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined1 *puVar8;
  code *pcVar9;
  undefined1 local_b0 [8];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [8];
  undefined1 local_98 [8];
  undefined1 local_90 [8];
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  undefined4 local_30 [7];
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705b88;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = FUN_006a8b00(uVar2);
  if (param_2 <= iVar3 - 1U) {
    puVar4 = (undefined4 *)FUN_006a8b20(param_2);
    local_14 = *puVar4;
    cVar1 = FUN_006a13e0();
    if (cVar1 != '\x01') {
      FUN_006a89d0();
      local_8 = 0;
      iVar3 = FUN_00433ce0();
      if (((iVar3 != 0) && (param_2 != *(uint *)(param_1 + 0x2b8))) &&
         (*(int *)(param_1 + 0x2b8) != -1)) {
        local_34 = 0xffffffff;
        local_30[0] = 0;
        local_38 = 0;
        while (uVar2 = FUN_00433ce0(), local_38 < uVar2) {
          puVar4 = (undefined4 *)FUN_00433ba0(local_38);
          local_34 = *puVar4;
          puVar4 = (undefined4 *)FUN_006a8b20(local_34);
          local_30[0] = *puVar4;
          FUN_006a8b50(local_30);
          local_38 = local_38 + 1;
        }
        pcVar9 = FUN_006a1990;
        puVar4 = (undefined4 *)FUN_00433b70(local_50);
        uVar5 = puVar4[1];
        uVar7 = *puVar4;
        puVar4 = (undefined4 *)FUN_00433b40(local_58);
        FUN_006a9f30(*puVar4,puVar4[1],uVar7,uVar5,pcVar9);
        local_3c = 0;
        while (uVar2 = FUN_00433ce0(), local_3c < uVar2) {
          puVar4 = (undefined4 *)FUN_00433ba0(local_3c);
          uVar5 = *puVar4;
          puVar8 = local_70;
          local_34 = uVar5;
          FUN_006a8aa0(local_68);
          puVar4 = (undefined4 *)FUN_006a8ea0(puVar8,uVar5);
          local_60 = *puVar4;
          local_5c = puVar4[1];
          FUN_006a8c50(local_78,local_60,local_5c);
          local_3c = local_3c + 1;
        }
        local_40 = 0;
        while (uVar2 = FUN_006a8b00(), local_40 < uVar2) {
          puVar4 = (undefined4 *)FUN_006a8b20(local_40);
          local_30[0] = *puVar4;
          FUN_006a8e20();
          puVar4 = (undefined4 *)FUN_006a8aa0(local_80);
          local_48 = *puVar4;
          local_44 = puVar4[1];
          while( true ) {
            uVar5 = FUN_006a8ad0(local_90);
            cVar1 = FUN_006a8ee0(uVar5);
            if (cVar1 == '\0') break;
            iVar3 = FUN_006a13d0();
            FUN_006a8e40();
            iVar6 = FUN_006a13d0();
            if (iVar3 == iVar6) break;
            FUN_006a8e60(local_88,0);
          }
          uVar5 = FUN_006a8ad0(local_98);
          cVar1 = FUN_006a8ee0(uVar5);
          if ((cVar1 != '\0') && (param_4 == 0x1028)) {
            FUN_006a8e60(local_a0,0);
          }
          local_a8 = local_48;
          local_a4 = local_44;
          FUN_006a8bd0(local_b0,local_48,local_44,local_30);
          local_40 = local_40 + 1;
        }
        *(undefined1 *)(param_1 + 0x34a) = 1;
        if (param_3 == '\x01') {
          *(uint *)(param_1 + 0x2b8) = param_2;
          FUN_0044be20();
          FUN_00433bd0(param_1 + 0x2b8);
        }
        else {
          FUN_006a37f0();
        }
      }
      FUN_006a8cc0();
      local_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a5cf0  FUN_006a5cf0  size=199 ===== */

void __fastcall FUN_006a5cf0(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_1 + 0x2b4) != -1) {
    FUN_006a8b20(*(undefined4 *)(param_1 + 0x2b4));
    sVar1 = FUN_006a1420();
    if (((sVar1 != 0) || (sVar1 = FUN_006a1440(), sVar1 != 0)) ||
       (sVar1 = FUN_006a1460(), sVar1 != 0)) {
      FUN_006a1530(1);
      uVar2 = FUN_006a13d0();
      uVar8 = 1;
      uVar3 = FUN_006a7480(uVar2);
      uVar4 = FUN_006a1460(uVar3,uVar8);
      uVar4 = uVar4 & 0xffff;
      uVar5 = FUN_006a1440(uVar4);
      uVar5 = uVar5 & 0xffff;
      uVar6 = FUN_006a1420(uVar5);
      uVar6 = uVar6 & 0xffff;
      uVar7 = FUN_006a14d0(uVar6);
      FUN_006a2240(uVar2,uVar7,uVar6,uVar5,uVar4,uVar3,uVar8);
    }
  }
  return;
}



/* ===== 6a5dc0  FUN_006a5dc0  size=274 ===== */

void __thiscall FUN_006a5dc0(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 == '\0') {
    FUN_006a6fa0();
    param_1[0xd4] = 0;
  }
  else {
    if (*(char *)((int)param_1 + 0x2ad) == '\0') {
      FUN_006a3860();
      *(undefined1 *)((int)param_1 + 0x2ad) = 1;
    }
    FUN_006a6b80();
    FUN_006a3cb0(param_1[0xa9]);
    if ((char)param_1[0xab] == '\0') {
      param_1[0xb0] = 1;
    }
    else {
      param_1[0xb0] = 2;
    }
  }
  FUN_00678640(param_2);
  if (param_2 != '\0') {
    piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a5ec);
    uVar2 = (**(code **)(*piVar1 + 0x40))
                      (s_RandomTeleport_Button_0072a5fc,0,&PTR_PTR_0076c568,&PTR_PTR_00771c40,0);
    piVar1 = (int *)__RTDynamicCast(uVar2);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x58))((char)param_1[0xab] == '\0',1,1);
    }
  }
  return;
}



/* ===== 6a5ee0  FUN_006a5ee0  size=49 ===== */

void __fastcall FUN_006a5ee0(int param_1)

{
  if (*(char *)(param_1 + 0x84) != '\0') {
    FUN_006a3020();
    FUN_006a31c0();
    FUN_00678500();
  }
  return;
}



/* ===== 6a5f20  FUN_006a5f20  size=27 ===== */

void __fastcall FUN_006a5f20(undefined4 param_1)

{
  FUN_006a5f40(param_1);
  FUN_006787e0();
  return;
}



/* ===== 6a5f40  FUN_006a5f40  size=1239 ===== */

void __fastcall FUN_006a5f40(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *unaff_FS_OFFSET;
  uint local_a4;
  uint local_9c;
  uint local_94;
  uint local_8c;
  undefined1 local_88 [24];
  undefined1 local_70 [24];
  undefined1 local_58 [24];
  undefined1 local_40 [24];
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705bdb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  for (local_8c = 0; uVar2 = FUN_006a8b00(uVar1), local_8c < uVar2; local_8c = local_8c + 1) {
    piVar3 = (int *)FUN_006a8b20(local_8c);
    if ((*piVar3 != 0) && (*piVar3 != 0)) {
      FUN_006a20c0(1);
    }
  }
  FUN_006a8cc0();
  FUN_006a89d0();
  local_8 = 0;
  FUN_006a8d20(local_70);
  for (local_94 = 0; uVar1 = FUN_006a8b00(), local_94 < uVar1; local_94 = local_94 + 1) {
    piVar3 = (int *)FUN_006a8b20(local_94);
    if ((*piVar3 != 0) && (*piVar3 != 0)) {
      FUN_006a20c0(1);
    }
  }
  FUN_006a8cc0();
  FUN_006a89d0();
  local_8._0_1_ = 1;
  FUN_006a8d20(local_88);
  FUN_006a8cc0();
  FUN_006a89d0();
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_006a8d20(local_28);
  for (local_9c = 0; uVar1 = FUN_006a8b00(), local_9c < uVar1; local_9c = local_9c + 1) {
    piVar3 = (int *)FUN_006a8b20(local_9c);
    if ((*piVar3 != 0) && (*piVar3 != 0)) {
      FUN_006a20c0(1);
    }
  }
  FUN_006a8cc0();
  FUN_006a89d0();
  local_8 = CONCAT31(local_8._1_3_,3);
  FUN_006a8d20(local_58);
  for (local_a4 = 0; uVar1 = FUN_006a8b00(), local_a4 < uVar1; local_a4 = local_a4 + 1) {
    piVar3 = (int *)FUN_006a8b20(local_a4);
    if ((*piVar3 != 0) && (*piVar3 != 0)) {
      FUN_006a20c0(1);
    }
  }
  FUN_006a8cc0();
  FUN_006a8cc0();
  FUN_006a89d0();
  local_8._0_1_ = 4;
  FUN_006a8d20(local_40);
  *(undefined1 *)(param_1 + 0x2c6) = 0;
  *(undefined1 *)(param_1 + 0x34a) = 0;
  *(undefined1 *)(param_1 + 0x2c5) = 0;
  *(undefined1 *)(param_1 + 0x2c4) = 0;
  *(undefined4 *)(param_1 + 0x2a4) = 0;
  *(undefined1 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  memset((void *)(param_1 + 0x2c7),0,0x80);
  DAT_00772280 = 1;
  *(undefined4 *)(param_1 + 0x354) = 0;
  local_8._0_1_ = 3;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 2;
  FID_conflict__CAtlWinModule();
  local_8._0_1_ = 1;
  FID_conflict__CAtlWinModule();
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a6420  FUN_006a6420  size=142 ===== */

void FUN_006a6420(void)

{
  uint uVar1;
  int *piVar2;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_006a8b00(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_006a8b20(local_8);
    if ((*piVar2 != 0) && (*piVar2 != 0)) {
      FUN_006a20c0(1);
    }
  }
  FUN_006a8cc0();
  return;
}



/* ===== 6a64b0  FUN_006a64b0  size=287 ===== */

void FUN_006a64b0(int param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
                 undefined2 param_5,undefined4 param_6)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  int *unaff_FS_OFFSET;
  undefined4 local_34;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  char local_15;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705c0b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = 0;
  local_15 = '\0';
  local_1c = 0;
  do {
    uVar2 = FUN_006a8b00(uVar1);
    if (uVar2 <= local_1c) {
LAB_006a6540:
      if (local_15 == '\0') {
        pvVar5 = operator_new(0x38);
        local_8 = 0;
        if (pvVar5 == (void *)0x0) {
          local_34 = 0;
        }
        else {
          local_34 = FUN_006a11b0(param_2,param_3,param_4,param_5,param_1);
        }
        local_8 = 0xffffffff;
        local_24 = local_34;
        FUN_006a14f0(param_6);
        FUN_006a8b50(&local_24);
      }
      *unaff_FS_OFFSET = local_10;
      return;
    }
    puVar3 = (undefined4 *)FUN_006a8b20(local_1c);
    local_20 = *puVar3;
    iVar4 = FUN_006a13d0();
    if (iVar4 == param_1) {
      local_15 = '\x01';
      FUN_006a1480(param_2);
      goto LAB_006a6540;
    }
    local_1c = local_1c + 1;
  } while( true );
}



/* ===== 6a65d0  FUN_006a65d0  size=139 ===== */

void __fastcall FUN_006a65d0(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x2ac) == '\x01') {
    if ((*(int *)(param_1 + 0x2b4) != -1) && (iVar1 = FUN_00433ce0(), iVar1 == 1)) {
      *(undefined4 *)(param_1 + 0x2c0) = 3;
      FUN_004165e0();
    }
  }
  else if (*(int *)(param_1 + 0x2b8) == -1) {
    if (*(int *)(param_1 + 0x2b4) != -1) {
      FUN_006a4280(*(undefined4 *)(param_1 + 0x2b4));
    }
  }
  else {
    FUN_006a41d0(*(undefined4 *)(param_1 + 0x2b8));
  }
  return;
}



/* ===== 6a6660  FUN_006a6660  size=55 ===== */

void __fastcall FUN_006a6660(int param_1)

{
  if ((*(char *)(param_1 + 0x2ac) == '\0') && (*(int *)(param_1 + 700) != -1)) {
    FUN_006a4330(*(undefined4 *)(param_1 + 700));
  }
  return;
}



/* ===== 6a66a0  FUN_006a66a0  size=90 ===== */

void __fastcall FUN_006a66a0(int param_1)

{
  if (*(char *)(param_1 + 0x2ac) != '\x01') {
    if (*(int *)(param_1 + 0x2b8) == -1) {
      if (*(int *)(param_1 + 0x2b4) != -1) {
        FUN_006a4280(*(undefined4 *)(param_1 + 0x2b4));
      }
    }
    else {
      FUN_006a41d0(*(undefined4 *)(param_1 + 0x2b8));
    }
  }
  return;
}



/* ===== 6a6700  FUN_006a6700  size=25 ===== */

void __thiscall FUN_006a6700(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c4) = param_2;
  return;
}



/* ===== 6a6720  FUN_006a6720  size=25 ===== */

void __thiscall FUN_006a6720(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c5) = param_2;
  return;
}



/* ===== 6a6740  FUN_006a6740  size=160 ===== */

void __thiscall FUN_006a6740(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  char local_1c [16];
  uint local_c;
  int *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sprintf_s(local_1c,0x10,s__d__d_0072a614,param_2,param_3);
  piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a61c);
  uVar2 = (**(code **)(*piVar1 + 0x40))
                    (s_BookmarkCount_Label_0072a62c,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
  local_8 = (int *)__RTDynamicCast(uVar2);
  (**(code **)(*local_8 + 0x8c))(local_1c);
  param_1[0xaa] = param_3;
  FUN_006ccf30();
  return;
}



/* ===== 6a67e0  FUN_006a67e0  size=171 ===== */

void __thiscall FUN_006a67e0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  char local_1c [16];
  uint local_c;
  int *local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_006a8b00(param_2);
  sprintf_s(local_1c,0x10,s__d__d_0072a640,uVar1);
  piVar2 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a65c);
  uVar1 = (**(code **)(*piVar2 + 0x40))
                    (s_BookmarkCount_Label_0072a66c,0,&PTR_PTR_0076c568,&PTR_PTR_00771c90,0);
  local_8 = (int *)__RTDynamicCast(uVar1);
  (**(code **)(*local_8 + 0x8c))(local_1c);
  param_1[0xaa] = param_2;
  FUN_006ccf30();
  return;
}



/* ===== 6a6890  FUN_006a6890  size=25 ===== */

void __thiscall FUN_006a6890(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x2c6) = param_2;
  return;
}



/* ===== 6a68b0  FUN_006a68b0  size=59 ===== */

void __thiscall FUN_006a68b0(int param_1,undefined2 param_2,void *param_3)

{
  *(undefined2 *)(param_1 + 0x348) = param_2;
  memcpy_s((void *)(param_1 + 0x2c7),0x80,param_3,0x80);
  return;
}



/* ===== 6a68f0  FUN_006a68f0  size=655 ===== */

void __fastcall FUN_006a68f0(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int local_3c;
  int local_30;
  int local_24;
  int local_18;
  int local_10;
  
  cVar1 = *(char *)(param_1 + 0x2c7);
  iVar4 = FUN_006a8b00();
  if (cVar1 == '\0') {
    for (local_10 = 0; local_10 < iVar4; local_10 = local_10 + 1) {
      FUN_006a8b20(local_10);
      FUN_006a14f0(local_10);
    }
  }
  else if (cVar1 == '\x01') {
    for (local_18 = 1; local_18 < iVar4; local_18 = local_18 + 1) {
      uVar2 = *(undefined1 *)(param_1 + local_18 + 0x2c8);
      FUN_006a8b20(local_18);
      FUN_006a14f0(uVar2);
    }
    for (local_24 = 0; local_24 < 5; local_24 = local_24 + 1) {
      bVar3 = *(byte *)(param_1 + 0x2c7 + local_24 + iVar4);
      if (((int)(uint)bVar3 < iVar4) && (bVar3 != 0)) {
        FUN_006a8b20(bVar3);
        FUN_006a1530(1);
        uVar12 = 0;
        uVar5 = (uint)bVar3;
        uVar6 = FUN_006a1460(uVar5,0);
        uVar6 = uVar6 & 0xffff;
        uVar7 = FUN_006a1440(uVar6);
        uVar7 = uVar7 & 0xffff;
        uVar8 = FUN_006a1420(uVar7);
        uVar8 = uVar8 & 0xffff;
        uVar9 = FUN_006a14d0(uVar8);
        uVar10 = FUN_006a13d0(uVar9);
        FUN_006a2240(uVar10,uVar9,uVar8,uVar7,uVar6,uVar5,uVar12);
      }
    }
  }
  else if (cVar1 == '\x02') {
    for (local_30 = 0; local_30 < iVar4; local_30 = local_30 + 1) {
      uVar2 = *(undefined1 *)(param_1 + local_30 + 0x2c8);
      FUN_006a8b20(local_30);
      FUN_006a14f0(uVar2);
    }
    for (local_3c = 0; local_3c < 5; local_3c = local_3c + 1) {
      bVar3 = *(byte *)(param_1 + 0x2c8 + local_3c + iVar4);
      if ((int)(uint)bVar3 < iVar4) {
        puVar11 = (undefined4 *)FUN_006a8b20(bVar3);
        uVar9 = *puVar11;
        FUN_006a1530(1);
        uVar12 = 0;
        uVar8 = (uint)bVar3;
        uVar5 = FUN_006a1460(uVar8,0,param_1,uVar9);
        uVar5 = uVar5 & 0xffff;
        uVar6 = FUN_006a1440(uVar5);
        uVar6 = uVar6 & 0xffff;
        uVar7 = FUN_006a1420(uVar6);
        uVar7 = uVar7 & 0xffff;
        uVar9 = FUN_006a14d0(uVar7);
        uVar10 = FUN_006a13d0(uVar9);
        FUN_006a2240(uVar10,uVar9,uVar7,uVar6,uVar5,uVar8,uVar12);
      }
    }
  }
  return;
}



/* ===== 6a6b80  FUN_006a6b80  size=289 ===== */

void __fastcall FUN_006a6b80(int param_1)

{
  uint uVar1;
  int iVar2;
  uint local_10;
  uint local_c;
  int local_8;
  
  if ((*(int *)(param_1 + 0x2a4) == 0) && (*(char *)(param_1 + 0x2c7) != '\0')) {
    if (*(char *)(param_1 + 0x2c7) == '\x01') {
      local_8 = 1;
      for (local_c = 1; uVar1 = FUN_006a8b00(), local_c < uVar1; local_c = local_c + 1) {
        iVar2 = (int)*(char *)(param_1 + local_8 + 0x2c7);
        FUN_006a8b20(local_c);
        FUN_006a14f0(iVar2);
        local_8 = local_8 + 1;
      }
    }
    else if (*(char *)(param_1 + 0x2c7) == '\x02') {
      local_8 = 1;
      for (local_10 = 0; uVar1 = FUN_006a8b00(), local_10 < uVar1; local_10 = local_10 + 1) {
        iVar2 = (int)*(char *)(param_1 + local_8 + 0x2c7);
        FUN_006a8b20(local_10);
        FUN_006a14f0(iVar2);
        local_8 = local_8 + 1;
      }
    }
  }
  return;
}



/* ===== 6a6cb0  FUN_006a6cb0  size=482 ===== */

undefined4 __fastcall FUN_006a6cb0(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint local_20;
  uint local_1c;
  uint local_10;
  int local_c;
  
  if (*(int *)(param_1 + 0x2a4) == 0) {
    memset((void *)(param_1 + 0x2c7),0,0x80);
    *(undefined1 *)(param_1 + 0x2c7) = 2;
    if (*(char *)(param_1 + 0x2c7) == '\x01') {
      memset((void *)(param_1 + 0x2c8),0,0x7f);
    }
    else if (*(char *)(param_1 + 0x2c7) == '\x02') {
      memset((void *)(param_1 + 0x2c8),-1,0x7f);
    }
    local_c = 1;
    FUN_006a7420();
    local_10 = 0;
    while( true ) {
      uVar2 = FUN_006a8b00();
      if (uVar2 <= local_10) break;
      FUN_006a8b20(local_10);
      uVar3 = FUN_006a13d0();
      uVar3 = FUN_006a7480(uVar3);
      FUN_006a14f0(uVar3);
      local_10 = local_10 + 1;
    }
    local_1c = 0;
    while( true ) {
      uVar2 = FUN_006a8b00();
      if (uVar2 <= local_1c) break;
      FUN_006a8b20(local_1c);
      uVar1 = FUN_006a1510();
      *(undefined1 *)(param_1 + local_c + 0x2c7) = uVar1;
      local_c = local_c + 1;
      local_1c = local_1c + 1;
    }
    local_20 = 0;
    while( true ) {
      uVar2 = FUN_006a8b00();
      if (uVar2 <= local_20) break;
      FUN_006a8b20(local_20);
      uVar1 = FUN_006a1510();
      *(undefined1 *)(param_1 + local_c + 0x2c7) = uVar1;
      local_c = local_c + 1;
      local_20 = local_20 + 1;
    }
    uVar3 = 1;
  }
  else {
    FUN_00436fd0(0xc22,DAT_00762ac0,DAT_00762a98);
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 6a6ea0  FUN_006a6ea0  size=52 ===== */

void __fastcall FUN_006a6ea0(int param_1)

{
  FUN_00566ee0(&DAT_0072a6c0,0x29,0x22,0x80,param_1 + 0x2c7);
  *(undefined1 *)(param_1 + 0x34a) = 0;
  return;
}



/* ===== 6a6ee0  FUN_006a6ee0  size=187 ===== */

void __fastcall FUN_006a6ee0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_8;
  
  for (local_8 = (uint)(*(char *)(param_1 + 0x2c7) != '\x02'); uVar2 = FUN_006a8b00(),
      local_8 < uVar2; local_8 = local_8 + 1) {
    puVar3 = (undefined4 *)FUN_006a8b20(local_8);
    cVar1 = FUN_006a1590(param_1,*puVar3);
    if (cVar1 == '\x01') {
      uVar4 = FUN_006a1510();
      uVar2 = FUN_006a1460(uVar4);
      uVar2 = uVar2 & 0xffff;
      uVar5 = FUN_006a1440(uVar2);
      uVar5 = uVar5 & 0xffff;
      uVar6 = FUN_006a1420(uVar5);
      uVar6 = uVar6 & 0xffff;
      uVar7 = FUN_006a14d0(uVar6);
      uVar8 = FUN_006a13d0(uVar7);
      FUN_006a64b0(uVar8,uVar7,uVar6,uVar5,uVar2,uVar4);
    }
  }
  return;
}



/* ===== 6a6fa0  FUN_006a6fa0  size=316 ===== */

void FUN_006a6fa0(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_10;
  undefined4 local_8;
  
  local_8 = 0;
  do {
    uVar1 = FUN_006a8b00();
    if (uVar1 <= local_8) {
      FUN_006a6420();
      FUN_006a71f0();
      return;
    }
    FUN_006a8b20(local_8);
    local_10 = 0;
    while( true ) {
      uVar1 = FUN_006a8b00();
      if (uVar1 <= local_10) break;
      FUN_006a8b20(local_10);
      iVar2 = FUN_006a13d0();
      iVar3 = FUN_006a13d0();
      if (iVar2 == iVar3) {
        uVar4 = FUN_006a14d0();
        FUN_006a1480(uVar4);
        break;
      }
      local_10 = local_10 + 1;
    }
    local_1c = 0;
    while( true ) {
      uVar1 = FUN_006a8b00();
      if (uVar1 <= local_1c) break;
      FUN_006a8b20(local_1c);
      iVar2 = FUN_006a13d0();
      iVar3 = FUN_006a13d0();
      if (iVar2 == iVar3) {
        uVar4 = FUN_006a14d0();
        FUN_006a1480(uVar4);
      }
      local_1c = local_1c + 1;
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 6a70e0  FUN_006a70e0  size=269 ===== */

void __fastcall FUN_006a70e0(undefined4 param_1)

{
  int iVar1;
  uint _Size;
  void *_Dst;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  uint local_1c;
  void *local_c;
  
  iVar1 = FUN_006a8b00(param_1);
  if (0 < iVar1) {
    _Size = iVar1 * 0x23;
    _Dst = operator_new__(_Size);
    pvVar6 = _Dst;
    memset(_Dst,0,_Size);
    local_1c = 0;
    local_c = _Dst;
    while( true ) {
      uVar2 = FUN_006a8b00(param_1);
      if (uVar2 <= local_1c) break;
      FUN_006a8b20(local_1c);
      uVar3 = FUN_006a13d0();
      uVar4 = FUN_006a14d0(param_1,pvVar6,uVar3);
      iVar5 = FUN_00566ea0(local_c,0x23,&DAT_0072a6c4,uVar3,uVar4);
      local_c = (void *)((int)local_c + iVar5);
      local_1c = local_1c + 1;
    }
    FUN_00566ee0(&DAT_0072a6c8,0x29,0x27,iVar1,_Size,_Dst);
  }
  FUN_006a6420();
  FUN_006a71f0();
  return;
}



/* ===== 6a71f0  FUN_006a71f0  size=85 ===== */

void __fastcall FUN_006a71f0(undefined4 param_1)

{
  uint uVar1;
  undefined4 local_8;
  
  local_8 = 1;
  while( true ) {
    uVar1 = FUN_006a8b00(param_1);
    if (uVar1 <= local_8) break;
    FUN_006a8b20(local_8);
    FUN_006a1570(0);
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 6a7250  FUN_006a7250  size=385 ===== */

void __thiscall FUN_006a7250(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *unaff_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined1 local_5c [8];
  undefined1 local_54 [8];
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  uint local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  void *local_18;
  void *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705c38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006a89d0(uVar1,param_1);
  local_8 = 0;
  local_38 = 0;
  while( true ) {
    uVar1 = FUN_006a8b00();
    if (uVar1 <= local_38) break;
    puVar2 = (undefined4 *)FUN_006a8b20(local_38);
    local_3c = *puVar2;
    FUN_006a8b50(&local_3c);
    local_38 = local_38 + 1;
  }
  pcVar5 = FUN_006a1b10;
  puVar2 = (undefined4 *)FUN_006a8ad0(local_54);
  uVar4 = puVar2[1];
  uVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_006a8aa0(local_5c);
  FUN_006a9ef0(*puVar2,puVar2[1],uVar3,uVar4,pcVar5);
  local_34 = FUN_006a8b00();
  local_18 = operator_new__(local_34 << 2);
  local_40 = 0;
  local_14 = local_18;
  while( true ) {
    uVar1 = FUN_006a8b00();
    if (uVar1 <= local_40) break;
    puVar2 = (undefined4 *)FUN_006a8b20(local_40);
    local_4c = *puVar2;
    local_48 = FUN_006a13d0();
    local_44 = FUN_00566ea0(local_14,4,&DAT_0072a6d0,local_48);
    local_14 = (void *)((int)local_14 + local_44);
    local_40 = local_40 + 1;
  }
  FUN_00566ee0(s_ccddb_0072a6d4,0x29,0x28,param_2,local_34,local_34 << 2,local_18);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a73e0  FUN_006a73e0  size=20 ===== */

undefined1 __fastcall FUN_006a73e0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x34a);
}



/* ===== 6a7400  FUN_006a7400  size=25 ===== */

void __thiscall FUN_006a7400(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x34a) = param_2;
  return;
}



/* ===== 6a7420  FUN_006a7420  size=93 ===== */

void __fastcall FUN_006a7420(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = FUN_006a8b00(param_1);
  for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
    FUN_006a8b20(local_c);
    FUN_006a14f0(local_c);
  }
  return;
}



/* ===== 6a7480  FUN_006a7480  size=102 ===== */

uint __thiscall FUN_006a7480(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    uVar1 = FUN_006a8b00(param_1);
    if (uVar1 <= local_c) {
      return 0xffffffff;
    }
    FUN_006a8b20(local_c);
    iVar2 = FUN_006a13d0();
    if (iVar2 == param_2) break;
    local_c = local_c + 1;
  }
  return local_c;
}



/* ===== 6a74f0  FUN_006a74f0  size=98 ===== */

undefined1 __thiscall FUN_006a74f0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    uVar1 = FUN_00433ce0(param_1);
    if (uVar1 <= local_c) {
      return 0;
    }
    piVar2 = (int *)FUN_00433ba0(local_c);
    if (*piVar2 == param_2) break;
    local_c = local_c + 1;
  }
  return 1;
}



/* ===== 6a7560  FUN_006a7560  size=98 ===== */

undefined1 __thiscall FUN_006a7560(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    uVar1 = FUN_00433ce0(param_1);
    if (uVar1 <= local_c) {
      return 0;
    }
    piVar2 = (int *)FUN_00433ba0(local_c);
    if (*piVar2 == param_2) break;
    local_c = local_c + 1;
  }
  return 1;
}



/* ===== 6a75d0  FUN_006a75d0  size=20 ===== */

undefined1 __fastcall FUN_006a75d0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x34b);
}



/* ===== 6a75f0  FUN_006a75f0  size=25 ===== */

void __thiscall FUN_006a75f0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x34b) = param_2;
  return;
}



/* ===== 6a7610  FUN_006a7610  size=25 ===== */

void __thiscall FUN_006a7610(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x34c) = param_2;
  return;
}



/* ===== 6a7630  FUN_006a7630  size=20 ===== */

undefined1 __fastcall FUN_006a7630(int param_1)

{
  return *(undefined1 *)(param_1 + 0x34c);
}



/* ===== 6a7650  FUN_006a7650  size=25 ===== */

void __thiscall FUN_006a7650(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2b0) = param_2;
  return;
}



/* ===== 6a7670  FUN_006a7670  size=137 ===== */

void __fastcall FUN_006a7670(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_1[0xac] = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a6dc);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x40))(s_MemoryPlaceList_WheelArea_0072a6ec);
  uVar2 = (**(code **)(*piVar1 + 0x40))
                    (s_MemoryPlaceList_Scrollbar_0072a708,0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0);
  iVar3 = __RTDynamicCast(uVar2);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x110) = 0;
    FUN_00657730();
  }
  return;
}



/* ===== 6a7700  FUN_006a7700  size=190 ===== */

void __fastcall FUN_006a7700(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (*(int *)(param_1 + 0x350) == 0) {
    pcVar5 = FUN_006a19d0;
    puVar1 = (undefined4 *)FUN_006a8ad0(local_c);
    uVar4 = puVar1[1];
    uVar3 = *puVar1;
    puVar1 = (undefined4 *)FUN_006a8aa0(local_14);
    FUN_006a9ef0(*puVar1,puVar1[1],uVar3,uVar4,pcVar5);
  }
  else if (*(int *)(param_1 + 0x350) == 1) {
    FUN_006a6b80();
    FUN_006a3cb0(*(undefined4 *)(param_1 + 0x2a4));
  }
  *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x350) + 1;
  uVar2 = *(uint *)(param_1 + 0x350) & 0x80000001;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0x350) = uVar2;
  *(undefined1 *)(param_1 + 0x34a) = 1;
  return;
}



/* ===== 6a77c0  FUN_006a77c0  size=573 ===== */

void __thiscall FUN_006a77c0(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  param_1[0xd5] = param_2;
  FUN_006a3780();
  FUN_006a37f0();
  param_1[0xaf] = -1;
  piVar1 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a724);
  uVar2 = (**(code **)(*piVar1 + 0x40))
                    (s_MemoryPlace_List_0072a734,0,&PTR_PTR_0076c568,&PTR_PTR_00771e9c,0);
  piVar1 = (int *)__RTDynamicCast(uVar2);
  piVar3 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a748);
  uVar2 = (**(code **)(*piVar3 + 0x40))
                    (s_CloningMemoryPlace_List_0072a758,0,&PTR_PTR_0076c568,&PTR_PTR_00771a24,0);
  piVar3 = (int *)__RTDynamicCast(uVar2);
  piVar4 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a770);
  uVar2 = (**(code **)(*piVar4 + 0x40))
                    (s_MyBookmark_Button_0072a780,0,&PTR_PTR_0076c568,&PTR_PTR_00771c40,0);
  __RTDynamicCast(uVar2);
  piVar4 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a794);
  uVar2 = (**(code **)(*piVar4 + 0x40))
                    (s_CloningBookmark_Button_0072a7a4,0,&PTR_PTR_0076c568,&PTR_PTR_00771c40,0);
  __RTDynamicCast(uVar2);
  piVar4 = (int *)(**(code **)(*param_1 + 0x54))(s_Bookmark_Window_0072a7bc);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x40))(s_MemoryPlaceList_WheelArea_0072a7cc);
  uVar2 = (**(code **)(*piVar4 + 0x40))
                    (s_MemoryPlaceList_Scrollbar_0072a7e8,0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0);
  iVar5 = __RTDynamicCast(uVar2);
  *(undefined4 *)(iVar5 + 0x110) = 0;
  if (param_1[0xd5] == 0) {
    (**(code **)(*piVar1 + 0x58))(1,1,1);
    (**(code **)(*piVar3 + 0x58))(0,1,1);
    FUN_0064e410(1);
    FUN_0064e410(0);
  }
  else if (param_1[0xd5] == 1) {
    (**(code **)(*piVar1 + 0x58))(0,1,1);
    (**(code **)(*piVar3 + 0x58))(1,1,1);
    FUN_0064e410(0);
    FUN_0064e410(1);
  }
  FUN_006a3cb0(param_1[0xa9]);
  return;
}



/* ===== 6a7a00  FUN_006a7a00  size=531 ===== */

undefined1 __thiscall FUN_006a7a00(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  code *pcVar8;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  uint local_34;
  int local_18;
  undefined1 local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705c68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_11 = 0;
  if (*(char *)(param_1 + 0x2c4) != '\0') {
    if (*(int *)(param_1 + 0x2b4) == -1) {
      if (*(int *)(param_1 + 0x2b8) != -1) {
        local_18 = *(int *)(param_1 + 0x2b8);
        iVar5 = FUN_00433ce0(uVar1);
        if (iVar5 == 1) {
          if (param_2 == 0x1026) {
            local_18 = local_18 + -1;
          }
          else if (param_2 == 0x1028) {
            local_18 = local_18 + 1;
          }
          FUN_006a5900(local_18,1,param_2);
        }
      }
    }
    else {
      local_18 = *(int *)(param_1 + 0x2b4);
      FUN_00433910();
      local_8 = 0;
      local_34 = 0;
      while( true ) {
        uVar2 = FUN_00433ce0(uVar1);
        if (uVar2 <= local_34) break;
        uVar3 = FUN_00433ba0(local_34);
        FUN_00433bd0(uVar3);
        local_34 = local_34 + 1;
      }
      pcVar8 = FUN_006a1990;
      puVar4 = (undefined4 *)FUN_00433b70(local_3c);
      uVar3 = puVar4[1];
      uVar7 = *puVar4;
      puVar4 = (undefined4 *)FUN_00433b40(local_44);
      FUN_006a9f30(*puVar4,puVar4[1],uVar7,uVar3,pcVar8);
      iVar5 = FUN_00433ce0();
      if (iVar5 == 1) {
        if (param_2 == 0x1026) {
          local_18 = local_18 + -1;
        }
        else if (param_2 == 0x1028) {
          local_18 = local_18 + 1;
        }
        FUN_006a5190(local_18,1,param_2);
      }
      else {
        if (param_2 == 0x1026) {
          iVar5 = FUN_00433ce0();
          piVar6 = (int *)FUN_00433ba0(iVar5 + -1);
          local_18 = *piVar6 + -1;
        }
        else if (param_2 == 0x1028) {
          piVar6 = (int *)FUN_00433ba0(0);
          local_18 = *piVar6 + 1;
        }
        FUN_006a5190(local_18,1,param_2);
      }
      local_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return local_11;
}



/* ===== 6a7c20  FUN_006a7c20  size=447 ===== */

code * FUN_006a7c20(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_MemoryPlaceListMouse_0072a804);
  if (iVar1 == 0) {
    pcVar2 = FUN_006a7f70;
  }
  else {
    iVar1 = strcmp(param_1,s_QuickList_0072a81c);
    if (iVar1 == 0) {
      pcVar2 = FUN_006a8070;
    }
    else {
      iVar1 = strcmp(param_1,s_QuickMoveList_0072a828);
      if (iVar1 == 0) {
        pcVar2 = FUN_006a8200;
      }
      else {
        iVar1 = strcmp(param_1,s_ZoneFilterComboExpandButton_0072a838);
        if (iVar1 == 0) {
          pcVar2 = FUN_006a82f0;
        }
        else {
          iVar1 = strcmp(param_1,s_ZoneFilterComboListItem_0072a854);
          if (iVar1 == 0) {
            pcVar2 = FUN_006a83e0;
          }
          else {
            iVar1 = strcmp(param_1,s_ColorPalette_0072a86c);
            if (iVar1 == 0) {
              pcVar2 = FUN_006a8560;
            }
            else {
              iVar1 = strcmp(param_1,s_Confirm_0072a87c);
              if (iVar1 == 0) {
                pcVar2 = FUN_006a8620;
              }
              else {
                iVar1 = strcmp(param_1,s_Cancel_0072a884);
                if (iVar1 == 0) {
                  pcVar2 = FUN_006a87c0;
                }
                else {
                  iVar1 = strcmp(param_1,s_CloseWindow_0072a88c);
                  if (iVar1 == 0) {
                    pcVar2 = FUN_006a8260;
                  }
                  else {
                    iVar1 = strcmp(param_1,s_MyBookmarkTab_0072a898);
                    if (iVar1 == 0) {
                      pcVar2 = FUN_006a85c0;
                    }
                    else {
                      iVar1 = strcmp(param_1,s_CloningBookmarkTab_0072a8a8);
                      if (iVar1 == 0) {
                        pcVar2 = FUN_006a85f0;
                      }
                      else {
                        iVar1 = strcmp(param_1,s_CloningMemoryPlaceListMouse_0072a8bc);
                        if (iVar1 == 0) {
                          pcVar2 = FUN_006a81b0;
                        }
                        else {
                          iVar1 = strcmp(param_1,s_Sorting_0072a8d8);
                          if (iVar1 == 0) {
                            pcVar2 = FUN_006a86a0;
                          }
                          else {
                            iVar1 = strcmp(param_1,s_RandomTeleport_0072a8e0);
                            if (iVar1 == 0) {
                              pcVar2 = FUN_006a86c0;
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
  return pcVar2;
}



/* ===== 6a7e10  FUN_006a7e10  size=53 ===== */

code * FUN_006a7e10(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_ZoneFilterComboBox_0072a8f0);
  if (iVar1 == 0) {
    pcVar2 = FUN_006a8960;
  }
  else {
    pcVar2 = (code *)FUN_00679dc0(param_1);
  }
  return pcVar2;
}



/* ===== 6a7e50  FUN_006a7e50  size=53 ===== */

code * FUN_006a7e50(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_BookmarkKeyBoard_0072a904);
  if (iVar1 == 0) {
    pcVar2 = FUN_006a87f0;
  }
  else {
    pcVar2 = (code *)FUN_00679c60(param_1);
  }
  return pcVar2;
}



/* ===== 6a7e90  FUN_006a7e90  size=33 ===== */

undefined4 FUN_006a7e90(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00678d00(param_1);
  return uVar1;
}



/* ===== 6a7ec0  FUN_006a7ec0  size=108 ===== */

uint __thiscall
FUN_006a7ec0(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x84) == '\0') {
    uVar2 = param_1 & 0xffffff00;
  }
  else {
    cVar1 = FUN_006781e0(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      uVar2 = 0;
      if ((param_2 != 0x200) && (*(char *)(param_1 + 0x2ae) == '\x01')) {
        FUN_006a3780();
        uVar2 = FUN_006a37f0();
      }
      uVar2 = uVar2 & 0xffffff00;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 6a7f30  FUN_006a7f30  size=54 ===== */

uint __thiscall FUN_006a7f30(uint param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(char *)(param_1 + 0x84) == '\0') {
    param_1 = param_1 & 0xffffff00;
  }
  else {
    param_1 = FUN_00678300(param_2,param_3);
  }
  return param_1;
}



/* ===== 6a7f70  FUN_006a7f70  size=247 ===== */

undefined1 FUN_006a7f70(int param_1,int param_2)

{
  char cVar1;
  undefined1 local_5;
  
  local_5 = 0;
  if (param_2 == 0x201) {
    FUN_006a75f0(1);
    FUN_006a2560(*(undefined4 *)(param_1 + 0x88),0x201);
    local_5 = 1;
  }
  else if (param_2 == 0x203) {
    FUN_006a65d0();
    local_5 = 1;
  }
  else if (param_2 == 0x202) {
    cVar1 = FUN_006a7630();
    if (cVar1 == '\0') {
      FUN_006a2560(*(undefined4 *)(param_1 + 0x88),0x202);
    }
    else {
      FUN_006a50f0(*(undefined4 *)(param_1 + 0x88));
    }
    FUN_006a75f0(0);
    FUN_006a7610(0);
    local_5 = 1;
  }
  else if (param_2 == 0x200) {
    cVar1 = FUN_006a75d0();
    if (cVar1 != '\0') {
      FUN_006a7610(1);
    }
  }
  return local_5;
}



/* ===== 6a8070  FUN_006a8070  size=316 ===== */

undefined1 FUN_006a8070(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 local_5;
  
  local_5 = 0;
  uVar1 = local_5;
  local_5 = 0;
  if (param_2 == 0x201) {
    FUN_006a75f0(1);
    FUN_006a2ab0(*(undefined4 *)(param_1 + 0x88),0x201);
    local_5 = 1;
  }
  else if (param_2 == 0x203) {
    FUN_006a66a0();
    local_5 = 1;
  }
  else if (param_2 == 0x202) {
    cVar2 = FUN_006a4f60();
    if (cVar2 == '\x01') {
      FUN_004f3770(3);
      FUN_006a4fe0();
      FUN_006a3780();
      FUN_006a37f0();
      local_5 = 1;
    }
    else {
      cVar2 = FUN_006a7630();
      local_5 = uVar1;
      if (cVar2 == '\x01') {
        FUN_006a5140(*(undefined4 *)(param_1 + 0x88));
      }
      else {
        FUN_006a2ab0(*(undefined4 *)(param_1 + 0x88),0x202);
      }
    }
    FUN_006a75f0(0);
    FUN_006a7610(0);
  }
  else if (param_2 == 0x200) {
    cVar2 = FUN_006a75d0();
    if (cVar2 != '\0') {
      FUN_006a7610(1);
    }
  }
  return local_5;
}



/* ===== 6a81b0  FUN_006a81b0  size=79 ===== */

undefined1 FUN_006a81b0(int param_1,int param_2)

{
  undefined1 local_5;
  
  local_5 = 0;
  if (param_2 == 0x201) {
    FUN_006a2ff0(*(undefined4 *)(param_1 + 0x88),0x201);
    local_5 = 1;
  }
  else if (param_2 == 0x203) {
    FUN_006a6660();
    local_5 = 1;
  }
  return local_5;
}



/* ===== 6a8200  FUN_006a8200  size=96 ===== */

undefined1 FUN_006a8200(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 local_5;
  
  local_5 = 0;
  if (param_2 == 0x202) {
    cVar1 = FUN_006a4f60();
    if (cVar1 == '\x01') {
      FUN_004f3770(3);
      FUN_006a4fe0();
      FUN_006a3780();
      FUN_006a37f0();
      local_5 = 1;
    }
    else {
      local_5 = 0;
    }
  }
  return local_5;
}



/* ===== 6a8260  FUN_006a8260  size=138 ===== */

undefined4 FUN_006a8260(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x202) {
    cVar1 = FUN_006a73e0();
    if (cVar1 == '\x01') {
      cVar1 = FUN_006a6cb0();
      if (cVar1 == '\x01') {
        FUN_006a6ee0();
        FUN_006a70e0();
        FUN_006a6ea0();
        FUN_00436fd0(0xb1f,DAT_00762ac0,DAT_00762a98);
      }
    }
    (**(code **)(*DAT_009e3f4c + 0x30))(0);
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 6a82f0  FUN_006a82f0  size=226 ===== */

bool FUN_006a82f0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == 0x202) {
    iVar2 = __RTDynamicCast(*(undefined4 *)(param_1 + 0xb0),0,&PTR_PTR_0076c568,&PTR_PTR_00771f48,0)
    ;
    cVar1 = *(char *)(*(int *)(iVar2 + 0xe8) + 0x9d);
    (**(code **)(**(int **)(iVar2 + 0xe8) + 0x58))(cVar1 == '\0',1,1);
    (**(code **)(**(int **)(iVar2 + 0xec) + 0x58))(cVar1 == '\0',1,1);
    piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 0xec) + 0x3c))(0);
    (**(code **)(*piVar3 + 0x58))(cVar1 == '\0',1,1);
  }
  return param_2 == 0x202;
}



/* ===== 6a83e0  FUN_006a83e0  size=371 ===== */

undefined4 FUN_006a83e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_2 == 0x201) {
    iVar1 = __RTDynamicCast(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xb0),0,&PTR_PTR_0076c568,
                            &PTR_PTR_00771f48,0);
    piVar3 = *(int **)(param_1 + 0xb0);
    piVar2 = (int *)__RTDynamicCast(param_1,0,&PTR_PTR_0076c568,&PTR_PTR_00771b70,0);
    (**(code **)(*piVar3 + 0x1c))();
    (**(code **)(*piVar2 + 0x80))();
    piVar3 = (int *)(**(code **)(*DAT_009e3f4c + 0x54))(s_Bookmark_Window_0072a918);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x40))(s_MemoryPlaceList_WheelArea_0072a928);
    uVar4 = (**(code **)(*piVar3 + 0x40))
                      (s_MemoryPlaceList_Scrollbar_0072a944,0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0)
    ;
    iVar5 = __RTDynamicCast(uVar4);
    if (iVar5 != 0) {
      FUN_006a7650(0);
      *(undefined4 *)(iVar5 + 0x110) = 0;
      FUN_00657730();
    }
    FUN_006a3cb0(*(undefined4 *)(param_1 + 0x88));
    (**(code **)(**(int **)(iVar1 + 0xec) + 0x58))(0,1,1);
    piVar3 = (int *)(**(code **)(**(int **)(iVar1 + 0xec) + 0x3c))(0);
    (**(code **)(*piVar3 + 0x58))(0,1,1);
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* ===== 6a8560  FUN_006a8560  size=89 ===== */

undefined4 FUN_006a8560(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x202) {
    if (DAT_00772280 == '\x01') {
      FUN_006a4ca0(*(undefined4 *)(param_1 + 0x88));
      DAT_00772280 = '\0';
      FUN_0057e4c0(500,FUN_006a1980,0);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 6a85c0  FUN_006a85c0  size=33 ===== */

bool FUN_006a85c0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006a77c0(0);
  }
  return param_2 == 0x202;
}



/* ===== 6a85f0  FUN_006a85f0  size=33 ===== */

bool FUN_006a85f0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006a77c0(1);
  }
  return param_2 == 0x202;
}



/* ===== 6a8620  FUN_006a8620  size=117 ===== */

undefined4 FUN_006a8620(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x202) {
    cVar1 = FUN_006a73e0();
    if (cVar1 == '\x01') {
      cVar1 = FUN_006a6cb0();
      if (cVar1 == '\x01') {
        FUN_006a6ee0();
        FUN_006a70e0();
        FUN_006a6ea0();
        FUN_00436fd0(0xb1f,DAT_00762ac0,DAT_00762a98);
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 6a86a0  FUN_006a86a0  size=31 ===== */

bool FUN_006a86a0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_006a7700();
  }
  return param_2 == 0x202;
}



/* ===== 6a86c0  FUN_006a86c0  size=248 ===== */

undefined1 * FUN_006a86c0(int *param_1,int param_2)

{
  void *pvVar1;
  undefined1 *puVar2;
  int *unaff_FS_OFFSET;
  undefined1 auStackY_100 [184];
  undefined4 uStackY_48;
  undefined4 uStackY_44;
  undefined4 uStackY_40;
  undefined4 uStackY_3c;
  undefined4 uStackY_38;
  int local_28;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705c9b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_2 == 0x202) {
    uStackY_38 = 0x6a86f9;
    pvVar1 = operator_new(0x38);
    local_8 = 0;
    if (pvVar1 == (void *)0x0) {
      local_28 = 0;
    }
    else {
      uStackY_38 = 0;
      uStackY_3c = 0;
      uStackY_40 = 0;
      uStackY_44 = 0x1e7;
      uStackY_48 = 0x6a8723;
      uStackY_44 = FUN_004021a0();
      uStackY_48 = 0x6a872c;
      local_28 = FUN_006a11b0();
    }
    local_8 = 0xffffffff;
    uStackY_38 = 0x6a875a;
    FUN_006a4390();
    if (local_28 != 0) {
      uStackY_38 = 0x6a8776;
      FUN_006a20c0();
    }
    (**(code **)(*param_1 + 0x1c))();
    uStackY_38 = 0x6a87a3;
    (**(code **)(*DAT_009e3f4c + 0x30))();
    puVar2 = (undefined1 *)0x1;
  }
  else {
    puVar2 = auStackY_100;
  }
  *unaff_FS_OFFSET = local_10;
  return puVar2;
}



/* ===== 6a87c0  FUN_006a87c0  size=45 ===== */

bool FUN_006a87c0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    (**(code **)(*DAT_009e3f4c + 0x30))(0);
    FUN_00437090();
  }
  return param_2 == 0x202;
}



/* ===== 6a87f0  FUN_006a87f0  size=347 ===== */

undefined4 FUN_006a87f0(undefined4 param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x1b) {
    cVar1 = FUN_006a73e0();
    if (cVar1 == '\x01') {
      cVar1 = FUN_006a6cb0();
      if (cVar1 == '\x01') {
        FUN_006a6ee0();
        FUN_006a70e0();
        FUN_006a6ea0();
        FUN_00436fd0(0xb1f,DAT_00762ac0,DAT_00762a98);
      }
    }
    (**(code **)(*DAT_009e3f4c + 0x30))(0);
    uVar2 = 1;
  }
  else if (param_2 == 0x102e) {
    uVar2 = FUN_006a4930();
  }
  else if (param_2 == 0x1011) {
    if ((param_3 & 0x4000) == 0) {
      FUN_006a6700(0);
    }
    else {
      FUN_006a6700(1);
    }
    uVar2 = 1;
  }
  else if (param_2 == 0x1010) {
    if ((param_3 & 0x2000) == 0) {
      FUN_006a6720(0);
    }
    else {
      FUN_006a6720(1);
    }
    uVar2 = 1;
  }
  else if (param_2 == 0x102d) {
    FUN_006a5cf0();
    uVar2 = 1;
  }
  else if ((param_2 == 0x1026) || (param_2 == 0x1028)) {
    if ((param_3 & 0x4000) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_006a7a00(param_2);
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 6a8960  FUN_006a8960  size=77 ===== */

undefined4 FUN_006a8960(int *param_1)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x1c))();
  piVar1 = (int *)(**(code **)(*(int *)param_1[0x3a] + 0x3c))(0);
  (**(code **)(*piVar1 + 0x80))();
  return 1;
}



/* ===== 6a89b0  FUN_006a89b0  size=26 ===== */

bool __fastcall FUN_006a89b0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00433ce0(param_1);
  return iVar1 == 0;
}



/* ===== 6a89d0  FUN_006a89d0  size=101 ===== */

undefined4 FUN_006a89d0(void)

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
  puStack_c = &LAB_00705cc8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006a9910();
  FUN_006a9840();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006a9330();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6a8a40  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00705cf8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006a93e0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a8aa0  FUN_006a8aa0  size=35 ===== */

undefined4 __thiscall FUN_006a8aa0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 6a8ad0  FUN_006a8ad0  size=35 ===== */

undefined4 __thiscall FUN_006a8ad0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 6a8b00  FUN_006a8b00  size=26 ===== */

int __fastcall FUN_006a8b00(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 6a8b20  FUN_006a8b20  size=48 ===== */

int __thiscall FUN_006a8b20(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_006a8b00();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 6a8b50  FUN_006a8b50  size=115 ===== */

void __thiscall FUN_006a8b50(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_006a8b00();
  uVar2 = FUN_006a9230();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006a9800(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_006a8ad0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_006a8bd0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 6a8bd0  FUN_006a8bd0  size=118 ===== */

undefined4 FUN_006a8bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_006a8b00();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_006a8aa0(local_10);
    local_20 = FUN_006a99f0(uVar2);
  }
  local_8 = local_20;
  FUN_006a9450(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_006a8aa0(local_18);
  FUN_006a8ea0(uVar2,uVar3);
  return param_1;
}



/* ===== 6a8c50  FUN_006a8c50  size=102 ===== */

undefined4 __thiscall FUN_006a8c50(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_006a9f90(param_4 + 4,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_006a93b0(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  FUN_006a9270(param_2,param_3,param_4);
  return param_2;
}



/* ===== 6a8cc0  FUN_006a8cc0  size=87 ===== */

void FUN_006a8cc0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_006a8ad0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_006a8aa0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_006a9290(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 6a8d20  FUN_006a8d20  size=249 ===== */

void __thiscall FUN_006a8d20(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705d28;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 != param_2) {
    cVar1 = FUN_006aa000(param_1 + 8,param_2 + 8,uVar2);
    if (cVar1 == '\0') {
      FUN_00508c70(param_2);
      FUN_006a8fc0(param_1);
      local_8 = 0;
      FUN_006a90b0(param_2);
      FUN_006a90b0(local_28);
      local_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
    }
    else {
      FUN_00508c70(param_2);
      FUN_006aa010(param_1 + 0xc,param_2 + 0xc);
      FUN_006aa010(param_1 + 0x10,param_2 + 0x10);
      FUN_006aa010(param_1 + 0x14,param_2 + 0x14);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a8e20  FUN_006a8e20  size=22 ===== */

undefined4 __fastcall FUN_006a8e20(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 6a8e40  FUN_006a8e40  size=19 ===== */

void __fastcall FUN_006a8e40(undefined4 param_1)

{
  FUN_006a99a0(param_1);
  return;
}



/* ===== 6a8e60  FUN_006a8e60  size=54 ===== */

undefined4 * __thiscall FUN_006a8e60(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006a9940();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6a8ea0  FUN_006a8ea0  size=57 ===== */

undefined4 * FUN_006a8ea0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_006a9960(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 6a8ee0  FUN_006a8ee0  size=35 ===== */

bool FUN_006a8ee0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006a9a40(param_1);
  return cVar1 == '\0';
}



/* ===== 6a8f10  FUN_006a8f10  size=22 ===== */

undefined4 __fastcall FUN_006a8f10(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 6a8f30  FUN_006a8f30  size=54 ===== */

undefined4 * __thiscall FUN_006a8f30(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006a9a90();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6a8f70  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00705d58;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006a98b0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a8fc0  FUN_006a8fc0  size=206 ===== */

int __thiscall FUN_006a8fc0(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  int iStack_40;
  uint uStack_3c;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 *local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705d88;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = (undefined1 *)&iStack_40;
  iStack_40 = param_1;
  FUN_006a9cd0(param_2 + 8);
  FUN_006a9840();
  local_8 = 0;
  iStack_40 = 0x6a9018;
  iStack_40 = FUN_006a8b00();
  cVar1 = FUN_006a9330();
  if (cVar1 != '\0') {
    local_8 = CONCAT31(local_8._1_3_,1);
    iStack_40 = *(int *)(param_1 + 0xc);
    puVar2 = (undefined4 *)FUN_006a9b40(local_20);
    uVar3 = puVar2[1];
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_006a9b10(local_28);
    uVar3 = FUN_006aa040(*puVar2,puVar2[1],uVar4,uVar3);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6a90b0  FUN_006a90b0  size=384 ===== */

int __thiscall FUN_006a90b0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 != param_2) {
    iVar2 = FUN_006a8b00();
    if (iVar2 == 0) {
      FUN_006a8cc0();
    }
    else {
      uVar3 = FUN_006a8b00();
      uVar4 = FUN_006a8b00();
      if (uVar4 < uVar3) {
        uVar3 = FUN_006a8b00();
        uVar4 = FUN_006a9230();
        if (uVar4 < uVar3) {
          if (*(int *)(param_1 + 0xc) != 0) {
            FUN_006a93b0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
            FUN_006a9ce0(*(undefined4 *)(param_1 + 0xc),
                         *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
          }
          uVar5 = FUN_006a8b00();
          cVar1 = FUN_006a9330(uVar5);
          if (cVar1 != '\0') {
            uVar5 = do_is(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                          *(undefined4 *)(param_1 + 0xc));
            *(undefined4 *)(param_1 + 0x10) = uVar5;
          }
        }
        else {
          iVar2 = FUN_006a8b00();
          iVar2 = *(int *)(param_2 + 0xc) + iVar2 * 4;
          FUN_006a9f90(*(undefined4 *)(param_2 + 0xc),iVar2,*(undefined4 *)(param_1 + 0xc));
          uVar5 = do_is(iVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(param_1 + 0x10) = uVar5;
        }
      }
      else {
        uVar5 = FUN_006a9f90(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                             *(undefined4 *)(param_1 + 0xc));
        FUN_006a93b0(uVar5,*(undefined4 *)(param_1 + 0x10));
        iVar2 = FUN_006a8b00();
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) + iVar2 * 4;
      }
    }
  }
  return param_1;
}



/* ===== 6a9230  FUN_006a9230  size=52 ===== */

int __fastcall FUN_006a9230(int param_1)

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



/* ===== 6a9270  FUN_006a9270  size=32 ===== */

undefined4 __thiscall
FUN_006a9270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 6a9290  FUN_006a9290  size=145 ===== */

undefined4 * __thiscall
FUN_006a9290(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006a9270(&local_c,param_3,param_4);
  FUN_006a9270(local_14,param_5,param_6);
  cVar1 = FUN_006a8ee0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_006a9f90(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_006a93b0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 6a9330  FUN_006a9330  size=126 ===== */

undefined4 __thiscall FUN_006a9330(int param_1,uint param_2)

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
    uVar1 = FUN_006a9b70();
    if (uVar1 < param_2) {
      FUN_006a9b90();
    }
    else {
      uVar2 = FUN_006a9d00(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 6a93b0  FUN_006a93b0  size=36 ===== */

void __thiscall FUN_006a93b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006aa0a0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 6a93e0  FUN_006a93e0  size=106 ===== */

void __fastcall FUN_006a93e0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006a93b0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_006a9ce0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6a9450  FUN_006a9450  size=768 ===== */

void __thiscall
FUN_006a9450(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00705db0;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_006a9230();
  if (param_4 != 0) {
    iVar1 = FUN_006a9b70();
    iVar2 = FUN_006a8b00();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_006a9b90();
    }
    else {
      iVar1 = FUN_006a8b00();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_006a9b70();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_006a8b00();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_006a8b00();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_006a9d00(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_006a9800(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_006a8b00();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_006a93b0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_006a9ce0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_006a9800(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_006aa110(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_006aa140(param_3,local_2c + param_4 * -4,local_2c);
        FUN_006aa110(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6a9800  FUN_006a9800  size=49 ===== */

int __thiscall FUN_006a9800(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_006aa1b0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 6a9840  FUN_006a9840  size=112 ===== */

undefined4 FUN_006a9840(void)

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
  puStack_c = &LAB_00705dd8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006a9cd0(&stack0x00000004);
  FUN_006a9c10();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006a9cd0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6a98b0  FUN_006a98b0  size=94 ===== */

void __fastcall FUN_006a98b0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00705e08;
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



/* ===== 6a9910  FUN_006a9910  size=14 ===== */

undefined4 __fastcall FUN_006a9910(undefined4 param_1)

{
  return param_1;
}



/* ===== 6a9920  _Vector_iterator<>  size=32 ===== */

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
  FUN_006a9d20(param_2,param_3);
  return param_1;
}



/* ===== 6a9940  FUN_006a9940  size=22 ===== */

undefined4 __fastcall FUN_006a9940(undefined4 param_1)

{
  FUN_006a9d80();
  return param_1;
}



/* ===== 6a9960  FUN_006a9960  size=28 ===== */

undefined4 __thiscall FUN_006a9960(undefined4 param_1,undefined4 param_2)

{
  FUN_006a9de0(param_2);
  return param_1;
}



/* ===== 6a9980  _String_const_iterator<>  size=32 ===== */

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
  FUN_006a9ad0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 6a99a0  FUN_006a99a0  size=71 ===== */

undefined4 __fastcall FUN_006a99a0(int param_1)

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



/* ===== 6a99f0  FUN_006a99f0  size=72 ===== */

int __thiscall FUN_006a99f0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 6a9a40  FUN_006a9a40  size=76 ===== */

undefined4 __thiscall FUN_006a9a40(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6a9a90  FUN_006a9a90  size=22 ===== */

undefined4 __fastcall FUN_006a9a90(undefined4 param_1)

{
  FUN_006a9e60();
  return param_1;
}



/* ===== 6a9ab0  _String_const_iterator<>  size=32 ===== */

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
  FUN_004349b0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 6a9ad0  FUN_006a9ad0  size=22 ===== */

undefined4 __fastcall FUN_006a9ad0(undefined4 param_1)

{
  FUN_006a9af0();
  return param_1;
}



/* ===== 6a9af0  FUN_006a9af0  size=22 ===== */

undefined4 __fastcall FUN_006a9af0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6a9b10  FUN_006a9b10  size=35 ===== */

undefined4 __thiscall FUN_006a9b10(int param_1,undefined4 param_2)

{
  FUN_006a9d20(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 6a9b40  FUN_006a9b40  size=35 ===== */

undefined4 __thiscall FUN_006a9b40(int param_1,undefined4 param_2)

{
  FUN_006a9d20(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 6a9b70  FUN_006a9b70  size=22 ===== */

void __fastcall FUN_006a9b70(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6a9b90  FUN_006a9b90  size=84 ===== */

void FUN_006a9b90(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705e39;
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



/* ===== 6a9c10  FUN_006a9c10  size=182 ===== */

undefined4 * __fastcall FUN_006a9c10(undefined4 *param_1)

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
  puStack_c = &LAB_00705e79;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006aa200(&stack0x00000004);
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



/* ===== 6a9cd0  FUN_006a9cd0  size=16 ===== */

undefined4 __fastcall FUN_006a9cd0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6a9ce0  FUN_006a9ce0  size=25 ===== */

void FUN_006a9ce0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6a9d00  FUN_006a9d00  size=27 ===== */

void __thiscall FUN_006a9d00(undefined4 param_1,undefined4 param_2)

{
  FUN_006aa210(param_2,0,param_1);
  return;
}



/* ===== 6a9d20  FUN_006a9d20  size=83 ===== */

int __thiscall FUN_006a9d20(int param_1,uint param_2,int param_3)

{
  FUN_006a9ad0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 6a9d80  FUN_006a9d80  size=83 ===== */

int __fastcall FUN_006a9d80(int param_1)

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
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
  return param_1;
}



/* ===== 6a9de0  FUN_006a9de0  size=121 ===== */

int __thiscall FUN_006a9de0(int param_1,int param_2)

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



/* ===== 6a9e60  FUN_006a9e60  size=83 ===== */

int __fastcall FUN_006a9e60(int param_1)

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
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 4;
  return param_1;
}



/* ===== 6a9ec0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006a9ede) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 6a9ef0  FUN_006a9ef0  size=56 ===== */

void FUN_006a9ef0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  
  uVar2 = in_stack_00000014;
  uVar1 = FUN_006aa260(&stack0x00000004);
  uVar2 = FUN_006aa2a0(&stack0x0000000c,uVar1,uVar2);
  uVar2 = FUN_006aa2a0(&stack0x00000004,uVar2);
  FUN_006aa2c0(uVar2);
  return;
}



/* ===== 6a9f30  FUN_006a9f30  size=56 ===== */

void FUN_006a9f30(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  
  uVar2 = in_stack_00000014;
  uVar1 = FUN_006aa280(&stack0x00000004);
  uVar2 = FUN_00434eb0(&stack0x0000000c,uVar1,uVar2);
  uVar2 = FUN_00434eb0(&stack0x00000004,uVar2);
  FUN_006aa3c0(uVar2);
  return;
}



/* ===== 6a9f70  FUN_006a9f70  size=27 ===== */

void FUN_006a9f70(char *param_1,char *param_2)

{
  strcat_s(param_1,0x100,param_2);
  return;
}



/* ===== 6a9f90  FUN_006a9f90  size=104 ===== */

void __thiscall FUN_006a9f90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006aa4f0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006aa4e0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006aa4c0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006aa4c0(&param_2,uVar3);
  FUN_006aa500(uVar3);
  return;
}



/* ===== 6aa000  FUN_006aa000  size=7 ===== */

undefined1 FUN_006aa000(void)

{
  return 1;
}



/* ===== 6aa010  FUN_006aa010  size=42 ===== */

void FUN_006aa010(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  return;
}



/* ===== 6aa040  FUN_006aa040  size=48 ===== */

void __thiscall
FUN_006aa040(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  FUN_006aa550(param_2,param_3,param_4,param_5,param_6,param_1 + 8);
  return;
}



/* ===== 6aa070  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006aa5b0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 6aa0a0  FUN_006aa0a0  size=52 ===== */

void __thiscall
FUN_006aa0a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006aa4f0(&param_2,&param_3,param_1);
  FUN_006aa610(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 6aa0e0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006aa620(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 6aa110  FUN_006aa110  size=43 ===== */

void FUN_006aa110(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006aa4c0(&param_2,param_3);
  uVar1 = FUN_006aa4c0(&param_1,uVar1);
  FUN_006aa670(uVar1);
  return;
}



/* ===== 6aa140  FUN_006aa140  size=100 ===== */

void __thiscall FUN_006aa140(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006aa6a0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006aa4e0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006aa4c0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006aa4c0(&param_2,uVar3);
  FUN_006aa6b0(uVar3);
  return;
}



/* ===== 6aa1b0  FUN_006aa1b0  size=66 ===== */

void __thiscall
FUN_006aa1b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006aa4f0(&param_2,&param_2,uVar2);
  FUN_006aa700(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6aa200  FUN_006aa200  size=16 ===== */

undefined4 __fastcall FUN_006aa200(undefined4 param_1)

{
  return param_1;
}



/* ===== 6aa210  FUN_006aa210  size=77 ===== */

void FUN_006aa210(uint param_1)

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



/* ===== 6aa260  FUN_006aa260  size=25 ===== */

void FUN_006aa260(undefined4 param_1)

{
  FUN_006a99f0(param_1);
  return;
}



/* ===== 6aa280  FUN_006aa280  size=25 ===== */

void FUN_006aa280(undefined4 param_1)

{
  FUN_00434960(param_1);
  return;
}



/* ===== 6aa2a0  FUN_006aa2a0  size=25 ===== */

void __thiscall FUN_006aa2a0(uint param_1,undefined4 param_2)

{
  FUN_006aa720(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6aa2c0  FUN_006aa2c0  size=254 ===== */

void FUN_006aa2c0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int local_10;
  int local_c;
  int local_8;
  
  while ((local_8 = param_2 - param_1 >> 2, 0x20 < local_8 && (0 < param_3))) {
    FUN_006aa730(&local_10,param_1,param_2,param_4);
    param_3 = (param_3 / 2) / 2 + param_3 / 2;
    if (local_10 - param_1 >> 2 < param_2 - local_c >> 2) {
      FUN_006aa2c0(param_1,local_10,param_3,param_4);
      param_1 = local_c;
    }
    else {
      FUN_006aa2c0(local_c,param_2,param_3,param_4);
      param_2 = local_10;
    }
  }
  if (local_8 < 0x21) {
    if (1 < local_8) {
      FUN_006aaa80(param_1,param_2,param_4);
    }
  }
  else {
    FUN_006aa9f0(param_1,param_2,param_4);
    FUN_006aaa50(param_1,param_2,param_4);
  }
  return;
}



/* ===== 6aa3c0  FUN_006aa3c0  size=254 ===== */

void FUN_006aa3c0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int local_10;
  int local_c;
  int local_8;
  
  while ((local_8 = param_2 - param_1 >> 2, 0x20 < local_8 && (0 < param_3))) {
    FUN_006aaab0(&local_10,param_1,param_2,param_4);
    param_3 = (param_3 / 2) / 2 + param_3 / 2;
    if (local_10 - param_1 >> 2 < param_2 - local_c >> 2) {
      FUN_006aa3c0(param_1,local_10,param_3,param_4);
      param_1 = local_c;
    }
    else {
      FUN_006aa3c0(local_c,param_2,param_3,param_4);
      param_2 = local_10;
    }
  }
  if (local_8 < 0x21) {
    if (1 < local_8) {
      FUN_006aae00(param_1,param_2,param_4);
    }
  }
  else {
    FUN_006aad70(param_1,param_2,param_4);
    FUN_006aadd0(param_1,param_2,param_4);
  }
  return;
}



/* ===== 6aa4c0  FUN_006aa4c0  size=25 ===== */

void __thiscall FUN_006aa4c0(uint param_1,undefined4 param_2)

{
  FUN_006aae30(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6aa4e0  FUN_006aa4e0  size=11 ===== */

undefined4 FUN_006aa4e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6aa4f0  FUN_006aa4f0  size=11 ===== */

undefined1 __fastcall FUN_006aa4f0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6aa500  FUN_006aa500  size=74 ===== */

void * FUN_006aa500(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6aa550  FUN_006aa550  size=84 ===== */

void __thiscall FUN_006aa550(uint3 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006aae60(&stack0x00000004,&stack0x00000014,uVar3);
  uVar2 = FUN_006aae40(&stack0x0000000c,in_stack_00000014,in_stack_00000018,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006aae40(&stack0x00000004,uVar2);
  FUN_006aae70(uVar2);
  return;
}



/* ===== 6aa5b0  FUN_006aa5b0  size=84 ===== */

void __thiscall
FUN_006aa5b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006aa4f0(&param_2,&param_4,uVar3);
  uVar2 = FUN_006aa4c0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006aa4c0(&param_2,uVar2);
  FUN_006aaec0(uVar2);
  return;
}



/* ===== 6aa610  FUN_006aa610  size=5 ===== */

void FUN_006aa610(void)

{
  return;
}



/* ===== 6aa620  FUN_006aa620  size=80 ===== */

void __thiscall
FUN_006aa620(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006aa6a0(&param_4,uVar3);
  uVar2 = FUN_006aa4c0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_006aa4c0(&param_2,uVar2);
  FUN_006aaf10(uVar2);
  return;
}



/* ===== 6aa670  FUN_006aa670  size=36 ===== */

void FUN_006aa670(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 6aa6a0  FUN_006aa6a0  size=11 ===== */

undefined1 __fastcall FUN_006aa6a0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6aa6b0  FUN_006aa6b0  size=67 ===== */

void __thiscall
FUN_006aa6b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006aa4f0(&param_2,&param_4,uVar2);
  FUN_006aaf30(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 6aa700  FUN_006aa700  size=25 ===== */

void FUN_006aa700(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006aaf80(param_1,param_2,param_3);
  return;
}



/* ===== 6aa720  FUN_006aa720  size=13 ===== */

void FUN_006aa720(void)

{
  FUN_006aafc0();
  return;
}



/* ===== 6aa730  FUN_006aa730  size=689 ===== */

undefined4 FUN_006aa730(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                      1);
  FUN_006ab040(param_2,local_8,param_3 + -1,param_4);
  local_10 = local_8;
  local_18 = local_8 + 1;
  while (((param_2 < local_10 && (cVar3 = (*param_4)(local_10[-1],*local_10), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*local_10,local_10[-1]), cVar3 == '\0'))) {
    local_10 = local_10 + -1;
  }
  while (((local_18 < param_3 && (cVar3 = (*param_4)(*local_18,*local_10), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*local_10,*local_18), cVar3 == '\0'))) {
    local_18 = local_18 + 1;
  }
  local_c = local_18;
  local_14 = local_10;
  do {
    while (param_3 <= local_c) {
LAB_006aa886:
      for (; param_2 < local_14; local_14 = local_14 + -1) {
        cVar3 = (*param_4)(local_14[-1],*local_10);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(*local_10,local_14[-1]);
          if (cVar3 != '\0') break;
          local_10 = local_10 + -1;
          FUN_006ab130(local_10,local_14 + -1);
        }
      }
      if ((local_14 == param_2) && (local_c == param_3)) {
        FUN_006aafe0(&local_10,&local_18);
        return param_1;
      }
      if (local_14 == param_2) {
        if (local_18 != local_c) {
          FUN_006ab130(local_10,local_18);
        }
        puVar2 = local_c;
        puVar1 = local_10;
        local_18 = local_18 + 1;
        local_10 = local_10 + 1;
        local_c = local_c + 1;
        FUN_006ab130(puVar1,puVar2);
      }
      else if (local_c == param_3) {
        local_14 = local_14 + -1;
        local_10 = local_10 + -1;
        if (local_14 != local_10) {
          FUN_006ab130(local_14,local_10);
        }
        local_18 = local_18 + -1;
        FUN_006ab130(local_10,local_18);
      }
      else {
        local_14 = local_14 + -1;
        FUN_006ab130(local_c,local_14);
        local_c = local_c + 1;
      }
    }
    cVar3 = (*param_4)(*local_10,*local_c);
    if (cVar3 == '\0') {
      cVar3 = (*param_4)(*local_c,*local_10);
      puVar1 = local_18;
      if (cVar3 != '\0') goto LAB_006aa886;
      local_18 = local_18 + 1;
      FUN_006ab130(puVar1,local_c);
    }
    local_c = local_c + 1;
  } while( true );
}



/* ===== 6aa9f0  FUN_006aa9f0  size=83 ===== */

void FUN_006aa9f0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < param_2 - param_1 >> 2) {
    uVar1 = FUN_006ab160(param_1);
    uVar1 = FUN_006ab150(param_1,uVar1);
    uVar1 = FUN_006aa4c0(&param_2,param_3,uVar1);
    uVar1 = FUN_006aa4c0(&param_1,uVar1);
    FUN_006ab170(uVar1);
  }
  return;
}



/* ===== 6aaa50  FUN_006aaa50  size=43 ===== */

void FUN_006aaa50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006aa4c0(&param_2,param_3);
  uVar1 = FUN_006aa4c0(&param_1,uVar1);
  FUN_006ab1d0(uVar1);
  return;
}



/* ===== 6aaa80  FUN_006aaa80  size=38 ===== */

void FUN_006aaa80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006ab160(param_1);
  FUN_006ab210(param_1,param_2,param_3,uVar1);
  return;
}



/* ===== 6aaab0  FUN_006aaab0  size=689 ===== */

undefined4 FUN_006aaab0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_8 = param_2 + (((int)param_3 - (int)param_2 >> 2) - ((int)param_3 - (int)param_2 >> 0x1f) >>
                      1);
  FUN_006ab2e0(param_2,local_8,param_3 + -1,param_4);
  local_10 = local_8;
  local_18 = local_8 + 1;
  while (((param_2 < local_10 && (cVar3 = (*param_4)(local_10[-1],*local_10), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*local_10,local_10[-1]), cVar3 == '\0'))) {
    local_10 = local_10 + -1;
  }
  while (((local_18 < param_3 && (cVar3 = (*param_4)(*local_18,*local_10), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(*local_10,*local_18), cVar3 == '\0'))) {
    local_18 = local_18 + 1;
  }
  local_c = local_18;
  local_14 = local_10;
  do {
    while (param_3 <= local_c) {
LAB_006aac06:
      for (; param_2 < local_14; local_14 = local_14 + -1) {
        cVar3 = (*param_4)(local_14[-1],*local_10);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(*local_10,local_14[-1]);
          if (cVar3 != '\0') break;
          local_10 = local_10 + -1;
          FUN_00435140(local_10,local_14 + -1);
        }
      }
      if ((local_14 == param_2) && (local_c == param_3)) {
        FUN_006ab010(&local_10,&local_18);
        return param_1;
      }
      if (local_14 == param_2) {
        if (local_18 != local_c) {
          FUN_00435140(local_10,local_18);
        }
        puVar2 = local_c;
        puVar1 = local_10;
        local_18 = local_18 + 1;
        local_10 = local_10 + 1;
        local_c = local_c + 1;
        FUN_00435140(puVar1,puVar2);
      }
      else if (local_c == param_3) {
        local_14 = local_14 + -1;
        local_10 = local_10 + -1;
        if (local_14 != local_10) {
          FUN_00435140(local_14,local_10);
        }
        local_18 = local_18 + -1;
        FUN_00435140(local_10,local_18);
      }
      else {
        local_14 = local_14 + -1;
        FUN_00435140(local_c,local_14);
        local_c = local_c + 1;
      }
    }
    cVar3 = (*param_4)(*local_10,*local_c);
    if (cVar3 == '\0') {
      cVar3 = (*param_4)(*local_c,*local_10);
      puVar1 = local_18;
      if (cVar3 != '\0') goto LAB_006aac06;
      local_18 = local_18 + 1;
      FUN_00435140(puVar1,local_c);
    }
    local_c = local_c + 1;
  } while( true );
}



/* ===== 6aad70  FUN_006aad70  size=83 ===== */

void FUN_006aad70(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < param_2 - param_1 >> 2) {
    uVar1 = FUN_006ab3e0(param_1);
    uVar1 = FUN_006ab3d0(param_1,uVar1);
    uVar1 = FUN_00435070(&param_2,param_3,uVar1);
    uVar1 = FUN_00435070(&param_1,uVar1);
    FUN_006ab3f0(uVar1);
  }
  return;
}



/* ===== 6aadd0  FUN_006aadd0  size=43 ===== */

void FUN_006aadd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00435070(&param_2,param_3);
  uVar1 = FUN_00435070(&param_1,uVar1);
  FUN_006ab450(uVar1);
  return;
}



/* ===== 6aae00  FUN_006aae00  size=38 ===== */

void FUN_006aae00(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006ab3e0(param_1);
  FUN_006ab490(param_1,param_2,param_3,uVar1);
  return;
}



/* ===== 6aae30  FUN_006aae30  size=10 ===== */

undefined4 FUN_006aae30(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6aae40  FUN_006aae40  size=25 ===== */

void __thiscall FUN_006aae40(uint param_1,undefined4 param_2)

{
  FUN_006ab560(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6aae60  FUN_006aae60  size=11 ===== */

undefined1 __fastcall FUN_006aae60(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6aae70  FUN_006aae70  size=74 ===== */

void * FUN_006aae70(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6aaec0  FUN_006aaec0  size=74 ===== */

void * FUN_006aaec0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6aaf10  FUN_006aaf10  size=29 ===== */

void FUN_006aaf10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_006aa5b0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6aaf30  FUN_006aaf30  size=76 ===== */

void * FUN_006aaf30(void *param_1,int param_2,int param_3)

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



/* ===== 6aaf80  FUN_006aaf80  size=58 ===== */

void __thiscall FUN_006aaf80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_006ab570((int)&uStack_8 + 2,&param_2,0);
  FUN_006ab580(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 6aafc0  FUN_006aafc0  size=17 ===== */

undefined4 __fastcall FUN_006aafc0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6aafe0  FUN_006aafe0  size=37 ===== */

undefined4 * __thiscall FUN_006aafe0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 6ab010  FUN_006ab010  size=37 ===== */

undefined4 * __thiscall FUN_006ab010(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 6ab040  FUN_006ab040  size=232 ===== */

void __thiscall
FUN_006ab040(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  
  if (param_4 - param_2 >> 2 < 0x29) {
    FUN_006ab5e0(param_2,param_3,param_4,param_5,param_1);
  }
  else {
    iVar1 = (param_4 - param_2 >> 2) + 1;
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    FUN_006ab5e0(param_2,param_2 + iVar1 * 4,param_2 + iVar1 * 8,param_5);
    FUN_006ab5e0(param_3 + iVar1 * -4,param_3,param_3 + iVar1 * 4,param_5);
    FUN_006ab5e0(param_4 + iVar1 * -8,param_4 + iVar1 * -4,param_4,param_5);
    FUN_006ab5e0(param_2 + iVar1 * 4,param_3,param_4 + iVar1 * -4,param_5);
  }
  return;
}



/* ===== 6ab130  FUN_006ab130  size=21 ===== */

void FUN_006ab130(undefined4 param_1,undefined4 param_2)

{
  FUN_006ab660(param_1,param_2);
  return;
}



/* ===== 6ab150  FUN_006ab150  size=7 ===== */

undefined4 FUN_006ab150(void)

{
  return 0;
}



/* ===== 6ab160  FUN_006ab160  size=7 ===== */

undefined4 FUN_006ab160(void)

{
  return 0;
}



/* ===== 6ab170  FUN_006ab170  size=84 ===== */

void FUN_006ab170(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = param_2 - param_1 >> 2;
  local_c = iVar1 / 2;
  while (0 < local_c) {
    local_c = local_c + -1;
    FUN_006ab690(param_1,local_c,iVar1,*(undefined4 *)(param_1 + local_c * 4),param_3);
  }
  return;
}



/* ===== 6ab1d0  FUN_006ab1d0  size=52 ===== */

void FUN_006ab1d0(int param_1,int param_2,undefined4 param_3)

{
  for (; 1 < param_2 - param_1 >> 2; param_2 = param_2 + -4) {
    FUN_006ab750(param_1,param_2,param_3);
  }
  return;
}



/* ===== 6ab210  FUN_006ab210  size=196 ===== */

void FUN_006ab210(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_14;
  undefined4 *local_8;
  
  if (param_1 != param_2) {
    local_8 = param_1;
    while (puVar4 = local_8 + 1, puVar4 != param_2) {
      uVar1 = *puVar4;
      cVar2 = (*param_3)(uVar1,*param_1);
      local_14 = puVar4;
      if (cVar2 == '\0') {
        while( true ) {
          puVar3 = local_14 + -1;
          cVar2 = (*param_3)(uVar1,*puVar3);
          if (cVar2 == '\0') break;
          *local_14 = *puVar3;
          local_14 = puVar3;
        }
        *local_14 = uVar1;
        local_8 = puVar4;
      }
      else {
        FUN_006ab7a0(param_1,puVar4,local_8 + 2);
        *param_1 = uVar1;
        local_8 = puVar4;
      }
    }
  }
  return;
}



/* ===== 6ab2e0  FUN_006ab2e0  size=232 ===== */

void __thiscall
FUN_006ab2e0(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  
  if (param_4 - param_2 >> 2 < 0x29) {
    FUN_006ab810(param_2,param_3,param_4,param_5,param_1);
  }
  else {
    iVar1 = (param_4 - param_2 >> 2) + 1;
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    FUN_006ab810(param_2,param_2 + iVar1 * 4,param_2 + iVar1 * 8,param_5);
    FUN_006ab810(param_3 + iVar1 * -4,param_3,param_3 + iVar1 * 4,param_5);
    FUN_006ab810(param_4 + iVar1 * -8,param_4 + iVar1 * -4,param_4,param_5);
    FUN_006ab810(param_2 + iVar1 * 4,param_3,param_4 + iVar1 * -4,param_5);
  }
  return;
}



/* ===== 6ab3d0  FUN_006ab3d0  size=7 ===== */

undefined4 FUN_006ab3d0(void)

{
  return 0;
}



/* ===== 6ab3e0  FUN_006ab3e0  size=7 ===== */

undefined4 FUN_006ab3e0(void)

{
  return 0;
}



/* ===== 6ab3f0  FUN_006ab3f0  size=84 ===== */

void FUN_006ab3f0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = param_2 - param_1 >> 2;
  local_c = iVar1 / 2;
  while (0 < local_c) {
    local_c = local_c + -1;
    FUN_006ab890(param_1,local_c,iVar1,*(undefined4 *)(param_1 + local_c * 4),param_3);
  }
  return;
}



/* ===== 6ab450  FUN_006ab450  size=52 ===== */

void FUN_006ab450(int param_1,int param_2,undefined4 param_3)

{
  for (; 1 < param_2 - param_1 >> 2; param_2 = param_2 + -4) {
    FUN_006ab950(param_1,param_2,param_3);
  }
  return;
}



/* ===== 6ab490  FUN_006ab490  size=196 ===== */

void FUN_006ab490(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_14;
  undefined4 *local_8;
  
  if (param_1 != param_2) {
    local_8 = param_1;
    while (puVar4 = local_8 + 1, puVar4 != param_2) {
      uVar1 = *puVar4;
      cVar2 = (*param_3)(uVar1,*param_1);
      local_14 = puVar4;
      if (cVar2 == '\0') {
        while( true ) {
          puVar3 = local_14 + -1;
          cVar2 = (*param_3)(uVar1,*puVar3);
          if (cVar2 == '\0') break;
          *local_14 = *puVar3;
          local_14 = puVar3;
        }
        *local_14 = uVar1;
        local_8 = puVar4;
      }
      else {
        FUN_006ab9a0(param_1,puVar4,local_8 + 2);
        *param_1 = uVar1;
        local_8 = puVar4;
      }
    }
  }
  return;
}



/* ===== 6ab560  FUN_006ab560  size=13 ===== */

void FUN_006ab560(void)

{
  FUN_006ab5c0();
  return;
}



/* ===== 6ab570  FUN_006ab570  size=11 ===== */

undefined4 FUN_006ab570(undefined4 param_1)

{
  return param_1;
}



/* ===== 6ab580  FUN_006ab580  size=61 ===== */

void FUN_006ab580(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006aa4c0(&param_1,param_2,param_3,0);
  FUN_006aba10(uVar1);
  return;
}



/* ===== 6ab5c0  FUN_006ab5c0  size=17 ===== */

undefined4 __fastcall FUN_006ab5c0(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6ab5e0  FUN_006ab5e0  size=128 ===== */

void FUN_006ab5e0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  char cVar1;
  
  cVar1 = (*param_4)(*param_2,*param_1);
  if (cVar1 != '\0') {
    FUN_006ab130(param_2,param_1);
  }
  cVar1 = (*param_4)(*param_3,*param_2);
  if (cVar1 != '\0') {
    FUN_006ab130(param_3,param_2);
  }
  cVar1 = (*param_4)(*param_2,*param_1);
  if (cVar1 != '\0') {
    FUN_006ab130(param_2,param_1);
  }
  return;
}



/* ===== 6ab660  FUN_006ab660  size=42 ===== */

void FUN_006ab660(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  return;
}



/* ===== 6ab690  FUN_006ab690  size=181 ===== */

void FUN_006ab690(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  int iVar1;
  char cVar2;
  int local_c;
  
  iVar1 = param_2;
  while (local_c = param_2 * 2 + 2, local_c < param_3) {
    cVar2 = (*param_5)(*(undefined4 *)(param_1 + local_c * 4),
                       *(undefined4 *)(param_1 + -4 + local_c * 4));
    if (cVar2 != '\0') {
      local_c = param_2 * 2 + 1;
    }
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + local_c * 4);
    param_2 = local_c;
  }
  if (local_c == param_3) {
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    param_2 = param_3 + -1;
  }
  FUN_006aba40(param_1,param_2,iVar1,param_4,param_5);
  return;
}



/* ===== 6ab750  FUN_006ab750  size=70 ===== */

void FUN_006ab750(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < param_2 - param_1 >> 2) {
    uVar1 = FUN_006ab160(param_1);
    uVar1 = FUN_006aa4c0(&param_2,param_3,uVar1);
    uVar1 = FUN_006aa4c0(&param_1,uVar1);
    FUN_006abac0(uVar1);
  }
  return;
}



/* ===== 6ab7a0  FUN_006ab7a0  size=104 ===== */

void __thiscall FUN_006ab7a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006aa4f0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006aa4e0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_006aa4c0(&param_3,param_4,*puVar2);
  uVar3 = FUN_006aa4c0(&param_2,uVar3);
  FUN_006aaf30(uVar3);
  return;
}



/* ===== 6ab810  FUN_006ab810  size=128 ===== */

void FUN_006ab810(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,code *param_4)

{
  char cVar1;
  
  cVar1 = (*param_4)(*param_2,*param_1);
  if (cVar1 != '\0') {
    FUN_00435140(param_2,param_1);
  }
  cVar1 = (*param_4)(*param_3,*param_2);
  if (cVar1 != '\0') {
    FUN_00435140(param_3,param_2);
  }
  cVar1 = (*param_4)(*param_2,*param_1);
  if (cVar1 != '\0') {
    FUN_00435140(param_2,param_1);
  }
  return;
}



/* ===== 6ab890  FUN_006ab890  size=181 ===== */

void FUN_006ab890(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  int iVar1;
  char cVar2;
  int local_c;
  
  iVar1 = param_2;
  while (local_c = param_2 * 2 + 2, local_c < param_3) {
    cVar2 = (*param_5)(*(undefined4 *)(param_1 + local_c * 4),
                       *(undefined4 *)(param_1 + -4 + local_c * 4));
    if (cVar2 != '\0') {
      local_c = param_2 * 2 + 1;
    }
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + local_c * 4);
    param_2 = local_c;
  }
  if (local_c == param_3) {
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    param_2 = param_3 + -1;
  }
  FUN_006abb00(param_1,param_2,iVar1,param_4,param_5);
  return;
}



/* ===== 6ab950  FUN_006ab950  size=70 ===== */

void FUN_006ab950(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < param_2 - param_1 >> 2) {
    uVar1 = FUN_006ab3e0(param_1);
    uVar1 = FUN_00435070(&param_2,param_3,uVar1);
    uVar1 = FUN_00435070(&param_1,uVar1);
    FUN_006abb80(uVar1);
  }
  return;
}



/* ===== 6ab9a0  FUN_006ab9a0  size=104 ===== */

void __thiscall FUN_006ab9a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_00434fe0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_004350c0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00435070(&param_3,param_4,*puVar2);
  uVar3 = FUN_00435070(&param_2,uVar3);
  FUN_004351d0(uVar3);
  return;
}



/* ===== 6aba10  FUN_006aba10  size=43 ===== */

void FUN_006aba10(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 6aba40  FUN_006aba40  size=113 ===== */

void FUN_006aba40(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  int local_8;
  
  while (local_8 = (param_2 + -1) / 2, param_3 < param_2) {
    cVar1 = (*param_5)(*(undefined4 *)(param_1 + local_8 * 4),param_4);
    if (cVar1 == '\0') break;
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + local_8 * 4);
    param_2 = local_8;
  }
  *(undefined4 *)(param_1 + param_2 * 4) = param_4;
  return;
}



/* ===== 6abac0  FUN_006abac0  size=55 ===== */

void FUN_006abac0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006ab150(param_1);
  FUN_006abbc0(param_1,param_2 + -4,param_2 + -4,*(undefined4 *)(param_2 + -4),param_3,uVar1);
  return;
}



/* ===== 6abb00  FUN_006abb00  size=113 ===== */

void FUN_006abb00(int param_1,int param_2,int param_3,undefined4 param_4,code *param_5)

{
  char cVar1;
  int local_8;
  
  while (local_8 = (param_2 + -1) / 2, param_3 < param_2) {
    cVar1 = (*param_5)(*(undefined4 *)(param_1 + local_8 * 4),param_4);
    if (cVar1 == '\0') break;
    *(undefined4 *)(param_1 + param_2 * 4) = *(undefined4 *)(param_1 + local_8 * 4);
    param_2 = local_8;
  }
  *(undefined4 *)(param_1 + param_2 * 4) = param_4;
  return;
}



/* ===== 6abb80  FUN_006abb80  size=55 ===== */

void FUN_006abb80(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006ab3d0(param_1);
  FUN_006abbf0(param_1,param_2 + -4,param_2 + -4,*(undefined4 *)(param_2 + -4),param_3,uVar1);
  return;
}



/* ===== 6abbc0  FUN_006abbc0  size=47 ===== */

void FUN_006abbc0(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *param_3 = *param_1;
  FUN_006ab690(param_1,0,param_2 - (int)param_1 >> 2,param_4,param_5);
  return;
}



/* ===== 6abbf0  FUN_006abbf0  size=47 ===== */

void FUN_006abbf0(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  *param_3 = *param_1;
  FUN_006ab890(param_1,0,param_2 - (int)param_1 >> 2,param_4,param_5);
  return;
}



/* ===== 6abc20  FUN_006abc20  size=108 ===== */

undefined4 * __thiscall FUN_006abc20(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705eb3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072aa74;
  FUN_006ac8c0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6abc90  FUN_006abc90  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_006abc90(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6abcc0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00705ed8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6abd10  ~CMFCFilterChunkValueImpl  size=107 ===== */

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
  
  puStack_c = &LAB_00705f13;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_0072aa74;
  local_8 = 1;
  FUN_006abda0(uVar1);
  local_8 = local_8 & 0xffffff00;
  ::FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6abd80  FUN_006abd80  size=31 ===== */

void FUN_006abd80(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 6abda0  FUN_006abda0  size=279 ===== */

void FUN_006abda0(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  void *local_18;
  uint local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006acba0();
  puVar2 = (undefined4 *)FUN_006aca40(local_20);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_006aca70(local_30);
    cVar1 = FUN_006acc20(uVar3);
    if (cVar1 == '\0') break;
    iVar4 = FUN_006acbc0();
    local_10 = *(int *)(iVar4 + 4);
    local_14 = 0;
    while (uVar5 = FUN_006ac790(), local_14 < uVar5) {
      puVar2 = (undefined4 *)FUN_006ac7b0(local_14);
      local_18 = (void *)*puVar2;
      if (local_18 != (void *)0x0) {
        operator_delete(local_18);
        local_18 = (void *)0x0;
      }
      local_14 = local_14 + 1;
    }
    FUN_006ac860();
    if (local_10 != 0) {
      if (local_10 != 0) {
        FUN_006abec0(1);
      }
      local_10 = 0;
    }
    FUN_006acbe0(local_28,0);
  }
  FUN_006acaa0();
  return;
}



/* ===== 6abec0  FUN_006abec0  size=44 ===== */

void * __thiscall FUN_006abec0(void *param_1,uint param_2)

{
  FUN_006abef0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6abef0  FUN_006abef0  size=178 ===== */

void __fastcall FUN_006abef0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00705f3b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  local_14 = 0;
  while( true ) {
    uVar2 = FUN_006ac790(uVar1,param_1);
    if (uVar2 <= local_14) break;
    puVar3 = (undefined4 *)FUN_006ac7b0(local_14);
    if ((void *)*puVar3 != (void *)0x0) {
      operator_delete((void *)*puVar3);
    }
    local_14 = local_14 + 1;
  }
  FUN_006ac860();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6abfb0  FUN_006abfb0  size=976 ===== */

void __thiscall FUN_006abfb0(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *_Str1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_58;
  undefined4 local_54;
  int local_34;
  int local_20;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705f76;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = strcmp(param_2,s_polymorphlist_0072a9d8);
  if (iVar3 == 0) {
    for (local_14 = 0; *(int *)(param_3 + local_14 * 4) != 0; local_14 = local_14 + 2) {
    }
  }
  iVar3 = strcmp(param_2,s_polymorph_0072a9e8);
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x2c) = 1;
    pvVar4 = operator_new(0x1c);
    local_8 = 0;
    if (pvVar4 == (void *)0x0) {
      local_54 = 0;
    }
    else {
      local_54 = FUN_006ac3e0(uVar2);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x34) = local_54;
    for (local_20 = 0; *(int *)(param_3 + local_20 * 4) != 0; local_20 = local_20 + 2) {
      pcVar1 = *(char **)(param_3 + 4 + local_20 * 4);
      iVar3 = strcmp(*(char **)(param_3 + local_20 * 4),s_level_0072a9f4);
      if (iVar3 == 0) {
        iVar3 = atoi(pcVar1);
        *(int *)(param_1 + 0x30) = iVar3;
        **(int **)(param_1 + 0x34) = iVar3;
      }
    }
  }
  iVar3 = strcmp(param_2,s_monster_0072a9fc);
  if ((iVar3 == 0) && (*(char *)(param_1 + 0x2c) == '\x01')) {
    pvVar4 = operator_new(0x54);
    local_8 = 1;
    if (pvVar4 == (void *)0x0) {
      local_58 = 0;
    }
    else {
      local_58 = FUN_006ac380();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x38) = local_58;
    for (local_34 = 0; *(int *)(param_3 + local_34 * 4) != 0; local_34 = local_34 + 2) {
      pcVar1 = *(char **)(param_3 + local_34 * 4);
      _Str1 = *(char **)(param_3 + 4 + local_34 * 4);
      iVar3 = strcmp(pcVar1,&DAT_0072aa04);
      if (iVar3 == 0) {
        iVar3 = atoi(_Str1);
        *(int *)(*(int *)(param_1 + 0x38) + 0x4c) = iVar3;
      }
      else {
        iVar3 = strcmp(pcVar1,s_level_0072aa08);
        if (iVar3 == 0) {
          iVar3 = atoi(_Str1);
          **(int **)(param_1 + 0x38) = iVar3;
        }
        else {
          iVar3 = strcmp(pcVar1,s_action_0072aa10);
          if (iVar3 == 0) {
            FUN_004183b0(*(int *)(param_1 + 0x38) + 0xc,_Str1);
          }
          else {
            iVar3 = strcmp(pcVar1,&DAT_0072aa18);
            if (iVar3 == 0) {
              iVar3 = atoi(_Str1);
              *(int *)(*(int *)(param_1 + 0x38) + 4) = iVar3;
            }
            else {
              iVar3 = strcmp(pcVar1,&DAT_0072aa20);
              if (iVar3 == 0) {
                iVar3 = atoi(_Str1);
                *(int *)(*(int *)(param_1 + 0x38) + 8) = iVar3;
              }
              else {
                iVar3 = strcmp(pcVar1,&DAT_0072aa28);
                if (iVar3 == 0) {
                  iVar3 = strcmp(_Str1,&DAT_0072aa30);
                  if (iVar3 == 0) {
                    *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x50) = 0;
                  }
                  else {
                    iVar3 = strcmp(_Str1,&DAT_0072aa38);
                    if (iVar3 == 0) {
                      *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x50) = 1;
                    }
                    else {
                      iVar3 = strcmp(_Str1,s_violet_0072aa40);
                      if (iVar3 == 0) {
                        *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x50) = 2;
                      }
                      else {
                        iVar3 = strcmp(_Str1,s_yellow_0072aa48);
                        if (iVar3 == 0) {
                          *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x50) = 3;
                        }
                        else {
                          *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x50) = 0;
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
    FUN_006ac7e0(param_1 + 0x38);
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6ac380  FUN_006ac380  size=82 ===== */

undefined4 * __fastcall FUN_006ac380(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  memset(param_1 + 3,0,0x40);
  return param_1;
}



/* ===== 6ac3e0  FUN_006ac3e0  size=90 ===== */

undefined4 * __fastcall FUN_006ac3e0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00705fab;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = 0xffffffff;
  FUN_006ac6c0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6ac440  FUN_006ac440  size=121 ===== */

void __thiscall FUN_006ac440(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = strcmp(param_2,s_polymorph_0072aa50);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x2c) = 0;
    puVar2 = (undefined4 *)FUN_006ac920(param_1 + 0x30);
    *puVar2 = *(undefined4 *)(param_1 + 0x34);
  }
  strcmp(param_2,s_monster_0072aa5c);
  strcmp(param_2,s_summonlist_0072aa64);
  return;
}



/* ===== 6ac4c0  FUN_006ac4c0  size=114 ===== */

undefined4 __fastcall FUN_006ac4c0(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006acba0(param_1);
  puVar2 = (undefined4 *)FUN_006acb00(local_18,&stack0x00000004);
  local_c = *puVar2;
  local_8 = puVar2[1];
  local_10 = 0;
  uVar3 = FUN_006aca70(local_20);
  cVar1 = FUN_006acc20(uVar3);
  if (cVar1 != '\0') {
    puVar2 = (undefined4 *)FUN_006ac920(&stack0x00000004);
    local_10 = *puVar2;
  }
  return local_10;
}



/* ===== 6ac540  FUN_006ac540  size=203 ===== */

int __thiscall FUN_006ac540(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  int local_1c;
  uint local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006acba0(param_1);
  local_10 = 0;
  puVar2 = (undefined4 *)FUN_006aca40(local_24);
  local_c = *puVar2;
  local_8 = puVar2[1];
  do {
    uVar3 = FUN_006aca70(local_34);
    cVar1 = FUN_006acc20(uVar3);
    if (cVar1 == '\0') {
      return local_10;
    }
    iVar4 = FUN_006acbc0();
    local_14 = *(undefined4 *)(iVar4 + 4);
    local_18 = 0;
    while (uVar5 = FUN_006ac790(), local_18 < uVar5) {
      piVar6 = (int *)FUN_006ac7b0(local_18);
      local_1c = *piVar6;
      if (*(int *)(local_1c + 0x4c) == param_2) {
        return local_1c;
      }
      local_18 = local_18 + 1;
    }
    FUN_006acbe0(local_2c,0);
  } while( true );
}



/* ===== 6ac610  FUN_006ac610  size=170 ===== */

undefined4 __thiscall FUN_006ac610(undefined4 param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006acba0(param_1);
  local_10 = 0;
  puVar2 = (undefined4 *)FUN_006aca40(local_1c);
  local_c = *puVar2;
  local_8 = puVar2[1];
  while( true ) {
    uVar3 = FUN_006aca70(local_2c);
    cVar1 = FUN_006acc20(uVar3);
    if (cVar1 == '\0') {
      return local_10;
    }
    iVar4 = FUN_006acbc0();
    local_14 = *(int **)(iVar4 + 4);
    if ((*local_14 == param_2) && (uVar5 = FUN_006ac790(), param_3 < uVar5)) break;
    FUN_006acbe0(local_24,0);
  }
  puVar2 = (undefined4 *)FUN_006ac7b0(param_3);
  return *puVar2;
}



/* ===== 6ac6c0  FUN_006ac6c0  size=101 ===== */

undefined4 FUN_006ac6c0(void)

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
  puStack_c = &LAB_00705fd8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006ad1a0();
  FUN_006ad0d0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_006acfa0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6ac730  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00706008;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006ad020(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6ac790  FUN_006ac790  size=26 ===== */

int __fastcall FUN_006ac790(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 6ac7b0  FUN_006ac7b0  size=48 ===== */

int __thiscall FUN_006ac7b0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_006ac790();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 6ac7e0  FUN_006ac7e0  size=115 ===== */

void __thiscall FUN_006ac7e0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_006ac790();
  uVar2 = FUN_006acde0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_006ad090(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_006ace50(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_006ace80(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 6ac860  FUN_006ac860  size=87 ===== */

void FUN_006ac860(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_006ace50(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_006ace20(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_006acf00(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 6ac8c0  FUN_006ac8c0  size=93 ===== */

undefined4 __fastcall FUN_006ac8c0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_12 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706038;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_006adaa0(uVar1);
  FUN_006ad1d0(local_12,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6ac920  FUN_006ac920  size=177 ===== */

int FUN_006ac920(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_var;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [3];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006ad860(&local_c,param_1);
  uVar3 = extraout_var;
  uVar2 = FUN_006aca70(local_14);
  cVar1 = FUN_006adb30(uVar2);
  if (cVar1 == '\0') {
    uVar3 = FUN_006adb80(uVar3);
    uVar3 = FUN_006ad1b0(uVar3);
    cVar1 = FUN_0044e500(param_1,uVar3);
    if (cVar1 == '\0') goto LAB_006ac9c0;
  }
  local_20[0] = 0;
  local_28 = local_c;
  local_24 = local_8;
  uVar3 = FUN_006adba0(param_1,local_20);
  puVar4 = (undefined4 *)FUN_006ad240(local_30,local_28,local_24,uVar3);
  local_c = *puVar4;
  local_8 = puVar4[1];
LAB_006ac9c0:
  iVar5 = FUN_006adad0();
  return iVar5 + 4;
}



/* ===== 6ac9e0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00706068;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006ad970(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6aca40  FUN_006aca40  size=39 ===== */

undefined4 __thiscall FUN_006aca40(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_006ad910(param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 6aca70  FUN_006aca70  size=35 ===== */

undefined4 __thiscall FUN_006aca70(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x18),param_1);
  return param_2;
}



/* ===== 6acaa0  FUN_006acaa0  size=88 ===== */

void __fastcall FUN_006acaa0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_006ad950();
  FUN_006ad890(*puVar1);
  puVar1 = (undefined4 *)FUN_006ad950();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar1 = (undefined4 *)FUN_006ad910();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  puVar1 = (undefined4 *)FUN_006ad930();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  return;
}



/* ===== 6acb00  FUN_006acb00  size=147 ===== */

undefined4 * FUN_006acb00(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [12];
  undefined4 local_c [2];
  
  FUN_006ad860(local_c,param_2);
  uVar2 = FUN_006aca70(local_18);
  cVar1 = FUN_006adb30(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_006adb80();
    uVar2 = FUN_006ad1b0(uVar2);
    cVar1 = FUN_0044e500(param_2,uVar2);
    if (cVar1 == '\0') {
      local_28 = local_c;
      goto LAB_006acb74;
    }
  }
  local_28 = (undefined4 *)FUN_006aca70(local_20);
LAB_006acb74:
  uVar2 = local_28[1];
  *param_1 = *local_28;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 6acba0  FUN_006acba0  size=22 ===== */

undefined4 __fastcall FUN_006acba0(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 6acbc0  FUN_006acbc0  size=19 ===== */

void __fastcall FUN_006acbc0(undefined4 param_1)

{
  FUN_006adad0(param_1);
  return;
}



/* ===== 6acbe0  FUN_006acbe0  size=54 ===== */

undefined4 * __thiscall FUN_006acbe0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006adaf0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6acc20  FUN_006acc20  size=35 ===== */

bool FUN_006acc20(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006adb30(param_1);
  return cVar1 == '\0';
}



/* ===== 6acc50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00706098;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006ad140(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6acca0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007060c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6accf0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007060f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6acd40  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00706128;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6acd90  FID_conflict:~bad_alloc  size=75 ===== */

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
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00706158;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006ada40(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6acde0  FUN_006acde0  size=52 ===== */

int __fastcall FUN_006acde0(int param_1)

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



/* ===== 6ace20  FUN_006ace20  size=35 ===== */

undefined4 __thiscall FUN_006ace20(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 6ace50  FUN_006ace50  size=35 ===== */

undefined4 __thiscall FUN_006ace50(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 6ace80  FUN_006ace80  size=118 ===== */

undefined4 FUN_006ace80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_006ac790();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_006ace20(local_10);
    local_20 = FUN_006aec60(uVar2);
  }
  local_8 = local_20;
  FUN_006adc80(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_006ace20(local_18);
  FUN_006aec20(uVar2,uVar3);
  return param_1;
}



/* ===== 6acf00  FUN_006acf00  size=145 ===== */

undefined4 * __thiscall
FUN_006acf00(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006adc10(&local_c,param_3,param_4);
  FUN_006adc10(local_14,param_5,param_6);
  cVar1 = FUN_006aecb0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_006b01a0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_006adc50(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 6acfa0  FUN_006acfa0  size=126 ===== */

undefined4 __thiscall FUN_006acfa0(int param_1,uint param_2)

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
    uVar1 = FUN_006adc30();
    if (uVar1 < param_2) {
      FUN_006ae030();
    }
    else {
      uVar2 = FUN_006ae1a0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 6ad020  FUN_006ad020  size=106 ===== */

void __fastcall FUN_006ad020(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_006adc50(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_006ae180(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 6ad090  FUN_006ad090  size=49 ===== */

int __thiscall FUN_006ad090(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_006b0210(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 6ad0d0  FUN_006ad0d0  size=112 ===== */

undefined4 FUN_006ad0d0(void)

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
  puStack_c = &LAB_00706188;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006ae170(&stack0x00000004);
  FUN_006ae0b0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_006ae170();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6ad140  FUN_006ad140  size=94 ===== */

void __fastcall FUN_006ad140(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007061b8;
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



/* ===== 6ad1a0  FUN_006ad1a0  size=14 ===== */

undefined4 __fastcall FUN_006ad1a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6ad1b0  FUN_006ad1b0  size=26 ===== */

void FUN_006ad1b0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_006ae200(param_1);
  FUN_006aeab0(uVar1);
  return;
}



/* ===== 6ad1d0  FUN_006ad1d0  size=109 ===== */

undefined4 FUN_006ad1d0(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_007061e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_006aeac0(param_2);
  FUN_006aea30(param_1);
  local_8 = 0;
  uStack_20 = 0x6ad222;
  FUN_006ae4b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6ad240  FUN_006ad240  size=1543 ===== */

/* WARNING: Removing unreachable block (ram,0x006ad28b) */
/* WARNING: Removing unreachable block (ram,0x006ad300) */
/* WARNING: Removing unreachable block (ram,0x006ad379) */
/* WARNING: Removing unreachable block (ram,0x006ad3ae) */
/* WARNING: Removing unreachable block (ram,0x006ad3f2) */
/* WARNING: Removing unreachable block (ram,0x006ad43a) */
/* WARNING: Removing unreachable block (ram,0x006ad415) */
/* WARNING: Removing unreachable block (ram,0x006ad462) */
/* WARNING: Removing unreachable block (ram,0x006ad497) */
/* WARNING: Removing unreachable block (ram,0x006ad4c6) */
/* WARNING: Removing unreachable block (ram,0x006ad4f7) */
/* WARNING: Removing unreachable block (ram,0x006ad53f) */
/* WARNING: Removing unreachable block (ram,0x006ad51a) */
/* WARNING: Removing unreachable block (ram,0x006ad31c) */
/* WARNING: Removing unreachable block (ram,0x006ad34f) */
/* WARNING: Removing unreachable block (ram,0x006ad374) */
/* WARNING: Removing unreachable block (ram,0x006ad2a7) */
/* WARNING: Removing unreachable block (ram,0x006ad2d8) */
/* WARNING: Removing unreachable block (ram,0x006ad2fb) */
/* WARNING: Removing unreachable block (ram,0x006ad562) */

undefined4 * __thiscall
FUN_006ad240(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 local_48 [12];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [32];
  undefined4 local_c;
  undefined4 local_8;
  
  _String_const_iterator<>();
  iVar2 = FUN_006ae210();
  if (iVar2 == 0) {
    FUN_006ae520(param_2,1,*(undefined4 *)(param_1 + 0x18),param_5);
    return param_2;
  }
  uVar3 = FUN_006aca40(local_2c);
  cVar1 = FUN_006adb30(uVar3);
  if (cVar1 == '\0') {
    uVar3 = FUN_006aca70(local_34);
    cVar1 = FUN_006adb30(uVar3);
    if (cVar1 == '\0') {
      uVar3 = FUN_006adb80();
      uVar3 = FUN_006ad1b0(uVar3);
      uVar4 = FUN_006aeab0(param_5,uVar3);
      cVar1 = FUN_0044e500(uVar4,uVar3);
      if (cVar1 != '\0') {
        local_c = param_3;
        local_8 = param_4;
        uVar3 = FUN_006aeab0(param_5);
        FUN_006aebe0(uVar3);
        uVar4 = FUN_006adb80();
        uVar4 = FUN_006ad1b0(uVar4);
        cVar1 = FUN_0044e500(uVar4,uVar3);
        if (cVar1 != '\0') {
          uVar3 = FUN_006adb80();
          puVar6 = (undefined4 *)FUN_006ae1f0(uVar3);
          pcVar5 = (char *)FUN_006ae1c0(*puVar6);
          if (*pcVar5 != '\0') {
            uVar3 = FUN_006adb80(param_5);
            FUN_006ae520(param_2,0,uVar3,param_5);
            return param_2;
          }
          uVar3 = FUN_006adb80(param_5);
          FUN_006ae520(param_2,1,uVar3,param_5);
          return param_2;
        }
      }
      uVar3 = FUN_006aeab0(param_5);
      uVar4 = FUN_006adb80(uVar3);
      uVar4 = FUN_006ad1b0(uVar4);
      cVar1 = FUN_0044e500(uVar4,uVar3);
      if (cVar1 != '\0') {
        local_c = param_3;
        local_8 = param_4;
        uVar3 = FUN_006aca70(local_3c);
        FUN_006aebc0(uVar3);
        cVar1 = FUN_006adb30(uVar3);
        if (cVar1 == '\0') {
          uVar3 = FUN_006adb80();
          uVar3 = FUN_006ad1b0(uVar3);
          uVar4 = FUN_006aeab0(param_5,uVar3);
          cVar1 = FUN_0044e500(uVar4,uVar3);
          if (cVar1 == '\0') goto LAB_006ad838;
        }
        uVar3 = FUN_006adb80();
        puVar6 = (undefined4 *)FUN_006ae1f0(uVar3);
        pcVar5 = (char *)FUN_006ae1c0(*puVar6);
        if (*pcVar5 != '\0') {
          uVar3 = FUN_006adb80(param_5);
          FUN_006ae520(param_2,0,uVar3,param_5);
          return param_2;
        }
        uVar3 = FUN_006adb80(param_5);
        FUN_006ae520(param_2,1,uVar3,param_5);
        return param_2;
      }
    }
    else {
      uVar3 = FUN_006aeab0(param_5);
      puVar6 = (undefined4 *)FUN_006ad930(uVar3);
      uVar4 = FUN_006ad1b0(*puVar6);
      cVar1 = FUN_0044e500(uVar4,uVar3);
      if (cVar1 != '\0') {
        puVar6 = (undefined4 *)FUN_006ad930(param_5);
        FUN_006ae520(param_2,0,*puVar6,param_5);
        return param_2;
      }
    }
  }
  else {
    uVar3 = FUN_006adb80();
    uVar3 = FUN_006ad1b0(uVar3);
    uVar4 = FUN_006aeab0(param_5,uVar3);
    cVar1 = FUN_0044e500(uVar4,uVar3);
    if (cVar1 != '\0') {
      uVar3 = FUN_006adb80(param_5);
      FUN_006ae520(param_2,1,uVar3,param_5);
      return param_2;
    }
  }
LAB_006ad838:
  puVar6 = (undefined4 *)FUN_006ae230(local_48,param_5);
  uVar3 = puVar6[1];
  *param_2 = *puVar6;
  param_2[1] = uVar3;
  return param_2;
}



/* ===== 6ad860  FUN_006ad860  size=41 ===== */

undefined4 FUN_006ad860(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  
  uVar1 = FUN_006ae9a0(param_2);
  _Vector_iterator<>(uVar1,extraout_var);
  return param_1;
}



/* ===== 6ad890  FUN_006ad890  size=122 ===== */

void __thiscall FUN_006ad890(int param_1,_Container_proxy *param_2)

{
  _Container_proxy *p_Var1;
  char *pcVar2;
  undefined4 *puVar3;
  
  while( true ) {
    pcVar2 = (char *)FUN_006ae1c0(param_2);
    if (*pcVar2 != '\0') break;
    puVar3 = (undefined4 *)FUN_006ae1f0(param_2);
    FUN_006ad890(*puVar3);
    puVar3 = (undefined4 *)FUN_006ae1d0(param_2);
    p_Var1 = (_Container_proxy *)*puVar3;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 0xc),param_2);
    FUN_006aead0(param_2,1);
    param_2 = p_Var1;
  }
  return;
}



/* ===== 6ad910  FUN_006ad910  size=26 ===== */

void __fastcall FUN_006ad910(int param_1)

{
  FUN_006ae1d0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 6ad930  FUN_006ad930  size=26 ===== */

void __fastcall FUN_006ad930(int param_1)

{
  FUN_006ae1f0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 6ad950  FUN_006ad950  size=26 ===== */

void __fastcall FUN_006ad950(int param_1)

{
  FUN_006ae1e0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 6ad970  FUN_006ad970  size=208 ===== */

void __fastcall FUN_006ad970(int param_1)

{
  undefined4 *puVar1;
  _Container_proxy *p_Var2;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_006aca70(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_006aca40(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_006ae400(local_2c,local_1c,local_18,local_c,local_8);
  p_Var2 = (_Container_proxy *)FUN_006ae1d0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_006ae1e0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_006ae1f0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  FUN_006aead0(*(undefined4 *)(param_1 + 0x18),1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 6ada40  FUN_006ada40  size=94 ===== */

void __fastcall FUN_006ada40(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00706218;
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



/* ===== 6adaa0  FUN_006adaa0  size=14 ===== */

undefined4 __fastcall FUN_006adaa0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6adab0  _Vector_iterator<>  size=32 ===== */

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
  FUN_006aeb30(param_2,param_3);
  return param_1;
}



/* ===== 6adad0  FUN_006adad0  size=19 ===== */

void __fastcall FUN_006adad0(undefined4 param_1)

{
  FUN_006aeb70(param_1);
  return;
}



/* ===== 6adaf0  FUN_006adaf0  size=22 ===== */

undefined4 __fastcall FUN_006adaf0(undefined4 param_1)

{
  FUN_006aebc0();
  return param_1;
}



/* ===== 6adb10  _String_const_iterator<>  size=32 ===== */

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
  FUN_006adbd0();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 6adb30  FUN_006adb30  size=76 ===== */

undefined4 __thiscall FUN_006adb30(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6adb80  FUN_006adb80  size=17 ===== */

undefined4 __fastcall FUN_006adb80(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 6adba0  FUN_006adba0  size=37 ===== */

undefined4 * __thiscall FUN_006adba0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 6adbd0  FUN_006adbd0  size=22 ===== */

undefined4 __fastcall FUN_006adbd0(undefined4 param_1)

{
  FUN_006adbf0();
  return param_1;
}



/* ===== 6adbf0  FUN_006adbf0  size=22 ===== */

undefined4 __fastcall FUN_006adbf0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6adc10  FUN_006adc10  size=32 ===== */

undefined4 __thiscall
FUN_006adc10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 6adc30  FUN_006adc30  size=22 ===== */

void __fastcall FUN_006adc30(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6adc50  FUN_006adc50  size=36 ===== */

void __thiscall FUN_006adc50(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006b0260(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 6adc80  FUN_006adc80  size=768 ===== */

void __thiscall
FUN_006adc80(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00706240;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_006acde0();
  if (param_4 != 0) {
    iVar1 = FUN_006adc30();
    iVar2 = FUN_006ac790();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_006ae030();
    }
    else {
      iVar1 = FUN_006ac790();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_006adc30();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_006ac790();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_006ac790();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_006ae1a0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_006ad090(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_006ac790();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_006adc50(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_006ae180(*(undefined4 *)(param_1 + 0xc),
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
        FUN_006ad090(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_006b02d0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_006b0300(param_3,local_2c + param_4 * -4,local_2c);
        FUN_006b02d0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6ae030  FUN_006ae030  size=84 ===== */

void FUN_006ae030(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706269;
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



/* ===== 6ae0b0  FUN_006ae0b0  size=182 ===== */

undefined4 * __fastcall FUN_006ae0b0(undefined4 *param_1)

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
  puStack_c = &LAB_007062a9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006b0370(&stack0x00000004);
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



/* ===== 6ae170  FUN_006ae170  size=16 ===== */

undefined4 __fastcall FUN_006ae170(undefined4 param_1)

{
  return param_1;
}



/* ===== 6ae180  FUN_006ae180  size=25 ===== */

void FUN_006ae180(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6ae1a0  FUN_006ae1a0  size=27 ===== */

void __thiscall FUN_006ae1a0(undefined4 param_1,undefined4 param_2)

{
  FUN_006b0380(param_2,0,param_1);
  return;
}



/* ===== 6ae1c0  FUN_006ae1c0  size=11 ===== */

int FUN_006ae1c0(int param_1)

{
  return param_1 + 0x15;
}



/* ===== 6ae1d0  FUN_006ae1d0  size=8 ===== */

undefined4 FUN_006ae1d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6ae1e0  FUN_006ae1e0  size=11 ===== */

int FUN_006ae1e0(int param_1)

{
  return param_1 + 4;
}



/* ===== 6ae1f0  FUN_006ae1f0  size=11 ===== */

int FUN_006ae1f0(int param_1)

{
  return param_1 + 8;
}



/* ===== 6ae200  FUN_006ae200  size=11 ===== */

int FUN_006ae200(int param_1)

{
  return param_1 + 0xc;
}



/* ===== 6ae210  FUN_006ae210  size=17 ===== */

undefined4 __fastcall FUN_006ae210(int param_1)

{
  return *(undefined4 *)(param_1 + 0x1c);
}



/* ===== 6ae230  FUN_006ae230  size=440 ===== */

/* WARNING: Removing unreachable block (ram,0x006ae2cc) */

undefined4 __thiscall FUN_006ae230(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 local_50;
  undefined1 local_45;
  undefined1 local_44 [11];
  undefined1 local_39;
  undefined1 local_38 [11];
  undefined1 local_2d;
  undefined1 local_2c [20];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  puVar2 = (undefined4 *)FUN_006ad950();
  local_10 = *puVar2;
  local_c = *(undefined4 *)(param_1 + 0x18);
  local_5 = '\x01';
  while (pcVar3 = (char *)FUN_006ae1c0(local_10), *pcVar3 == '\0') {
    local_c = local_10;
    uVar4 = FUN_006ad1b0(local_10);
    uVar5 = FUN_006aeab0(param_3,uVar4);
    local_5 = FUN_0044e500(uVar5,uVar4);
    if (local_5 == '\0') {
      puVar2 = (undefined4 *)FUN_006ae1f0(local_10);
      local_50 = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_006ae1d0(local_10);
      local_50 = *puVar2;
    }
    local_10 = local_50;
  }
  _Vector_iterator<>(local_c,param_1);
  if (local_5 != '\0') {
    uVar4 = FUN_006aca40(local_2c);
    cVar1 = FUN_006adb30(uVar4);
    if (cVar1 != '\0') {
      local_2d = 1;
      puVar6 = &local_2d;
      uVar4 = FUN_006ae520(local_38,1,local_c,param_3);
      FUN_006afdc0(uVar4,puVar6);
      return param_2;
    }
    FUN_006afa80();
  }
  uVar4 = FUN_006aeab0(param_3);
  uVar5 = FUN_006adb80(uVar4);
  uVar5 = FUN_006ad1b0(uVar5);
  cVar1 = FUN_0044e500(uVar5,uVar4);
  if (cVar1 == '\0') {
    local_45 = 0;
    FUN_006afdc0(local_18,&local_45);
  }
  else {
    local_39 = 1;
    puVar6 = &local_39;
    uVar4 = FUN_006ae520(local_44,local_5,local_c,param_3);
    FUN_006afdc0(uVar4,puVar6);
  }
  return param_2;
}



/* ===== 6ae400  FUN_006ae400  size=173 ===== */

undefined4 FUN_006ae400(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar2 = FUN_006aca40(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_006adb30(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_006aca70(local_14);
    cVar1 = FUN_006adb30(uVar2);
    if (cVar1 != '\0') {
      FUN_006acaa0(uVar4);
      FUN_006aca40(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_006acc20(&stack0x00000010), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_006afaa0(local_1c,0);
    FUN_006aed70(local_24,*puVar3,puVar3[1]);
  }
  FUN_006aed20(param_1,param_2,param_3);
  return param_1;
}



/* ===== 6ae4b0  FUN_006ae4b0  size=101 ===== */

void __fastcall FUN_006ae4b0(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_006af7b0();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  puVar2 = (undefined1 *)FUN_006ae1c0(*(undefined4 *)(param_1 + 0x18));
  *puVar2 = 1;
  puVar3 = (undefined4 *)FUN_006ad950();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_006ad910();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_006ad930();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 6ae520  FUN_006ae520  size=1126 ===== */

undefined4 __thiscall
FUN_006ae520(int param_1,undefined4 param_2,char param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  undefined1 *puVar8;
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_5c [28];
  undefined1 local_40 [40];
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007062d9;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = FUN_006aed50(uVar2);
  if (*(uint *)(param_1 + 0x1c) < iVar3 - 1U) {
    local_14 = FUN_006af920(*(undefined4 *)(param_1 + 0x18),param_4,*(undefined4 *)(param_1 + 0x18),
                            param_5,0);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    if (param_4 == *(int *)(param_1 + 0x18)) {
      piVar4 = (int *)FUN_006ad950();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_006ad910();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_006ad930();
      *piVar4 = local_14;
    }
    else if (param_3 == '\0') {
      piVar4 = (int *)FUN_006ae1f0(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_006ad930();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_006ad930();
        *piVar4 = local_14;
      }
    }
    else {
      piVar4 = (int *)FUN_006ae1d0(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_006ad910();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_006ad910();
        *piVar4 = local_14;
      }
    }
    local_18 = local_14;
    while( true ) {
      puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
      pcVar6 = (char *)FUN_006aed10(*puVar5);
      if (*pcVar6 != '\0') break;
      piVar4 = (int *)FUN_006ae1e0(local_18);
      puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
      puVar5 = (undefined4 *)FUN_006ae1e0(*puVar5);
      piVar7 = (int *)FUN_006ae1d0(*puVar5);
      if (*piVar4 == *piVar7) {
        puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
        puVar5 = (undefined4 *)FUN_006ae1e0(*puVar5);
        puVar5 = (undefined4 *)FUN_006ae1f0(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_006aed10(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_006aed10(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          puVar5 = (undefined4 *)FUN_006ae1e0(*puVar5);
          puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          piVar4 = (int *)FUN_006ae1e0(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          piVar4 = (int *)FUN_006ae1f0(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_006ae1e0(local_18);
            local_18 = *piVar4;
            FUN_006af550(local_18);
          }
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          puVar5 = (undefined4 *)FUN_006ae1e0(*puVar5);
          puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          puVar5 = (undefined4 *)FUN_006ae1e0(*puVar5);
          FUN_006af680(*puVar5);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
        puVar5 = (undefined4 *)FUN_006ae1e0(*puVar5);
        puVar5 = (undefined4 *)FUN_006ae1d0(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_006aed10(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_006aed10(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          puVar5 = (undefined4 *)FUN_006ae1e0(*puVar5);
          puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          piVar4 = (int *)FUN_006ae1e0(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          piVar4 = (int *)FUN_006ae1d0(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_006ae1e0(local_18);
            local_18 = *piVar4;
            FUN_006af680(local_18);
          }
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          puVar5 = (undefined4 *)FUN_006ae1e0(*puVar5);
          puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_006ae1e0(local_18);
          puVar5 = (undefined4 *)FUN_006ae1e0(*puVar5);
          FUN_006af550(*puVar5);
        }
      }
    }
    puVar5 = (undefined4 *)FUN_006ad950();
    puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
    *puVar8 = 1;
    _Vector_iterator<>(local_14,param_1);
    *unaff_FS_OFFSET = local_10;
    return param_2;
  }
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_5c,s_map_set<T>_too_long_0071222c);
  local_8 = 0;
  FID_conflict_bad_exception(local_5c);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_40,(ThrowInfo *)&DAT_0073c774);
}



/* ===== 6ae9a0  FUN_006ae9a0  size=138 ===== */

undefined4 __thiscall FUN_006ae9a0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_006ad950();
  local_c = *puVar2;
  local_8 = *(undefined4 *)(param_1 + 0x18);
  while (pcVar3 = (char *)FUN_006ae1c0(local_c), *pcVar3 == '\0') {
    uVar5 = param_2;
    uVar4 = FUN_006ad1b0(local_c,param_2);
    cVar1 = FUN_0044e500(uVar4,uVar5);
    if (cVar1 == '\0') {
      local_8 = local_c;
      puVar2 = (undefined4 *)FUN_006ae1d0(local_c);
      local_c = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_006ae1f0(local_c);
      local_c = *puVar2;
    }
  }
  return local_8;
}



/* ===== 6aea30  FUN_006aea30  size=116 ===== */

undefined4 FUN_006aea30(undefined4 param_1)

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
  puStack_c = &LAB_00706308;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006aeac0(&stack0x00000008);
  FUN_006afa00(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_006aeac0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6aeab0  FUN_006aeab0  size=8 ===== */

undefined4 FUN_006aeab0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6aeac0  FUN_006aeac0  size=16 ===== */

undefined4 __fastcall FUN_006aeac0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6aead0  FUN_006aead0  size=25 ===== */

void FUN_006aead0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 6aeaf0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006b03d0(param_1,this);
  return;
}



/* ===== 6aeb10  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_006b03e0(param_1,this);
  return;
}



/* ===== 6aeb30  FUN_006aeb30  size=61 ===== */

int __thiscall FUN_006aeb30(int param_1,undefined4 param_2,int param_3)

{
  FUN_006adbd0();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 6aeb70  FUN_006aeb70  size=80 ===== */

void __fastcall FUN_006aeb70(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  iVar2 = FUN_00417d10();
  if (*(int *)(param_1 + 4) == *(int *)(iVar2 + 0x18)) {
    _invalid_parameter_noinfo();
  }
  FUN_006ae200(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 6aebc0  FUN_006aebc0  size=22 ===== */

undefined4 __fastcall FUN_006aebc0(undefined4 param_1)

{
  FUN_006afc10();
  return param_1;
}



/* ===== 6aebe0  FUN_006aebe0  size=22 ===== */

undefined4 __fastcall FUN_006aebe0(undefined4 param_1)

{
  FUN_006afae0();
  return param_1;
}



/* ===== 6aec00  _Vector_iterator<>  size=32 ===== */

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
  FUN_006afd10(param_2,param_3);
  return param_1;
}



/* ===== 6aec20  FUN_006aec20  size=57 ===== */

undefined4 * FUN_006aec20(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_006afcf0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 6aec60  FUN_006aec60  size=72 ===== */

int __thiscall FUN_006aec60(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 6aecb0  FUN_006aecb0  size=35 ===== */

bool FUN_006aecb0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_006afd70(param_1);
  return cVar1 == '\0';
}



/* ===== 6aece0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006aecfe) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 6aed10  FUN_006aed10  size=11 ===== */

int FUN_006aed10(int param_1)

{
  return param_1 + 0x14;
}



/* ===== 6aed20  FUN_006aed20  size=47 ===== */

undefined4 * __thiscall
FUN_006aed20(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)_Vector_iterator<>(param_4,param_1);
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  return param_2;
}



/* ===== 6aed50  FUN_006aed50  size=22 ===== */

void __fastcall FUN_006aed50(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 6aed70  FUN_006aed70  size=1988 ===== */

undefined4 __thiscall
FUN_006aed70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Container_proxy *p_Var1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int *unaff_FS_OFFSET;
  _Container_proxy *local_70;
  _Container_proxy *local_6c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_64 [28];
  undefined1 local_48 [40];
  _Container_proxy *local_20;
  _Container_proxy *local_1c;
  _Container_proxy *local_18;
  _Container_proxy *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706339;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar3 = FUN_006adb80(uVar2);
  pcVar4 = (char *)FUN_006ae1c0(uVar3);
  if (*pcVar4 != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_64,s_invalid_map_set<T>_iterator_00712240);
    local_8 = 0;
    FID_conflict_bad_exception(local_64);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_48,(ThrowInfo *)&DAT_0073e4a0);
  }
  local_14 = (_Container_proxy *)FUN_006adb80(uVar2);
  FUN_006aebc0();
  local_1c = local_14;
  puVar5 = (undefined4 *)FUN_006ae1d0(local_14);
  pcVar4 = (char *)FUN_006ae1c0(*puVar5);
  if (*pcVar4 == '\0') {
    puVar5 = (undefined4 *)FUN_006ae1f0(local_1c);
    pcVar4 = (char *)FUN_006ae1c0(*puVar5);
    if (*pcVar4 == '\0') {
      local_1c = (_Container_proxy *)FUN_006adb80();
      piVar6 = (int *)FUN_006ae1f0(local_1c);
      local_18 = (_Container_proxy *)*piVar6;
    }
    else {
      piVar6 = (int *)FUN_006ae1d0(local_1c);
      local_18 = (_Container_proxy *)*piVar6;
    }
  }
  else {
    piVar6 = (int *)FUN_006ae1f0(local_1c);
    local_18 = (_Container_proxy *)*piVar6;
  }
  if (local_1c == local_14) {
    piVar6 = (int *)FUN_006ae1e0(local_14);
    local_20 = (_Container_proxy *)*piVar6;
    pcVar4 = (char *)FUN_006ae1c0(local_18);
    if (*pcVar4 == '\0') {
      piVar6 = (int *)FUN_006ae1e0(local_18);
      *piVar6 = (int)local_20;
    }
    piVar6 = (int *)FUN_006ad950();
    if ((_Container_proxy *)*piVar6 == local_14) {
      piVar6 = (int *)FUN_006ad950();
      *piVar6 = (int)local_18;
    }
    else {
      piVar6 = (int *)FUN_006ae1d0(local_20);
      if ((_Container_proxy *)*piVar6 == local_14) {
        piVar6 = (int *)FUN_006ae1d0(local_20);
        *piVar6 = (int)local_18;
      }
      else {
        piVar6 = (int *)FUN_006ae1f0(local_20);
        *piVar6 = (int)local_18;
      }
    }
    piVar6 = (int *)FUN_006ad910();
    if ((_Container_proxy *)*piVar6 == local_14) {
      pcVar4 = (char *)FUN_006ae1c0(local_18);
      if (*pcVar4 == '\0') {
        local_6c = (_Container_proxy *)FUN_006afe70(local_18);
      }
      else {
        local_6c = local_20;
      }
      piVar6 = (int *)FUN_006ad910();
      *piVar6 = (int)local_6c;
    }
    piVar6 = (int *)FUN_006ad930();
    if ((_Container_proxy *)*piVar6 == local_14) {
      pcVar4 = (char *)FUN_006ae1c0(local_18);
      if (*pcVar4 == '\0') {
        local_70 = (_Container_proxy *)FUN_006afe30(local_18);
      }
      else {
        local_70 = local_20;
      }
      piVar6 = (int *)FUN_006ad930();
      *piVar6 = (int)local_70;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_006ae1d0(local_14);
    piVar6 = (int *)FUN_006ae1e0(*puVar5);
    *piVar6 = (int)local_1c;
    puVar5 = (undefined4 *)FUN_006ae1d0(local_14);
    puVar7 = (undefined4 *)FUN_006ae1d0(local_1c);
    *puVar7 = *puVar5;
    piVar6 = (int *)FUN_006ae1f0(local_14);
    if (local_1c == (_Container_proxy *)*piVar6) {
      local_20 = local_1c;
    }
    else {
      piVar6 = (int *)FUN_006ae1e0(local_1c);
      local_20 = (_Container_proxy *)*piVar6;
      pcVar4 = (char *)FUN_006ae1c0(local_18);
      if (*pcVar4 == '\0') {
        piVar6 = (int *)FUN_006ae1e0(local_18);
        *piVar6 = (int)local_20;
      }
      piVar6 = (int *)FUN_006ae1d0(local_20);
      *piVar6 = (int)local_18;
      puVar5 = (undefined4 *)FUN_006ae1f0(local_14);
      puVar7 = (undefined4 *)FUN_006ae1f0(local_1c);
      *puVar7 = *puVar5;
      puVar5 = (undefined4 *)FUN_006ae1f0(local_14);
      piVar6 = (int *)FUN_006ae1e0(*puVar5);
      *piVar6 = (int)local_1c;
    }
    piVar6 = (int *)FUN_006ad950();
    if ((_Container_proxy *)*piVar6 == local_14) {
      piVar6 = (int *)FUN_006ad950();
      *piVar6 = (int)local_1c;
    }
    else {
      puVar5 = (undefined4 *)FUN_006ae1e0(local_14);
      piVar6 = (int *)FUN_006ae1d0(*puVar5);
      if ((_Container_proxy *)*piVar6 == local_14) {
        puVar5 = (undefined4 *)FUN_006ae1e0(local_14);
        piVar6 = (int *)FUN_006ae1d0(*puVar5);
        *piVar6 = (int)local_1c;
      }
      else {
        puVar5 = (undefined4 *)FUN_006ae1e0(local_14);
        piVar6 = (int *)FUN_006ae1f0(*puVar5);
        *piVar6 = (int)local_1c;
      }
    }
    puVar5 = (undefined4 *)FUN_006ae1e0(local_14);
    puVar7 = (undefined4 *)FUN_006ae1e0(local_1c);
    *puVar7 = *puVar5;
    uVar3 = FUN_006aed10(local_14);
    uVar3 = FUN_006aed10(local_1c,uVar3);
    FUN_00453e10(uVar3);
  }
  pcVar4 = (char *)FUN_006aed10(local_14);
  if (*pcVar4 != '\x01') {
LAB_006af4e3:
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 0xc),local_14);
    FUN_006aead0(local_14,1);
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    }
    FUN_006aed20(param_2,param_3,param_4);
    *unaff_FS_OFFSET = local_10;
    return param_2;
  }
LAB_006af167:
  piVar6 = (int *)FUN_006ad950();
  if ((local_18 == (_Container_proxy *)*piVar6) ||
     (pcVar4 = (char *)FUN_006aed10(local_18), *pcVar4 != '\x01')) goto LAB_006af4d4;
  piVar6 = (int *)FUN_006ae1d0(local_20);
  if (local_18 == (_Container_proxy *)*piVar6) {
    piVar6 = (int *)FUN_006ae1f0(local_20);
    local_1c = (_Container_proxy *)*piVar6;
    pcVar4 = (char *)FUN_006aed10(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_006aed10(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_006aed10(local_20);
      *puVar8 = 0;
      FUN_006af550(local_20);
      piVar6 = (int *)FUN_006ae1f0(local_20);
      local_1c = (_Container_proxy *)*piVar6;
    }
    pcVar4 = (char *)FUN_006ae1c0(local_1c);
    p_Var1 = local_20;
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_006ae1d0(local_1c);
      pcVar4 = (char *)FUN_006aed10(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_006ae1f0(local_1c);
        pcVar4 = (char *)FUN_006aed10(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_006aed10(local_1c);
          *puVar8 = 0;
          p_Var1 = local_20;
          goto LAB_006af156;
        }
      }
      puVar5 = (undefined4 *)FUN_006ae1f0(local_1c);
      pcVar4 = (char *)FUN_006aed10(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_006ae1d0(local_1c);
        puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_006aed10(local_1c);
        *puVar8 = 0;
        FUN_006af680(local_1c);
        piVar6 = (int *)FUN_006ae1f0(local_20);
        local_1c = (_Container_proxy *)*piVar6;
      }
      puVar8 = (undefined1 *)FUN_006aed10(local_20);
      puVar9 = (undefined1 *)FUN_006aed10(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_006aed10(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_006ae1f0(local_1c);
      puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
      *puVar8 = 1;
      FUN_006af550(local_20);
LAB_006af4d4:
      puVar8 = (undefined1 *)FUN_006aed10(local_18);
      *puVar8 = 1;
      goto LAB_006af4e3;
    }
  }
  else {
    piVar6 = (int *)FUN_006ae1d0(local_20);
    local_1c = (_Container_proxy *)*piVar6;
    pcVar4 = (char *)FUN_006aed10(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_006aed10(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_006aed10(local_20);
      *puVar8 = 0;
      FUN_006af680(local_20);
      piVar6 = (int *)FUN_006ae1d0(local_20);
      local_1c = (_Container_proxy *)*piVar6;
    }
    pcVar4 = (char *)FUN_006ae1c0(local_1c);
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_006ae1f0(local_1c);
      pcVar4 = (char *)FUN_006aed10(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_006ae1d0(local_1c);
        pcVar4 = (char *)FUN_006aed10(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_006aed10(local_1c);
          *puVar8 = 0;
          local_18 = local_20;
          p_Var1 = local_18;
          goto LAB_006af156;
        }
      }
      puVar5 = (undefined4 *)FUN_006ae1d0(local_1c);
      pcVar4 = (char *)FUN_006aed10(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_006ae1f0(local_1c);
        puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_006aed10(local_1c);
        *puVar8 = 0;
        FUN_006af550(local_1c);
        piVar6 = (int *)FUN_006ae1d0(local_20);
        local_1c = (_Container_proxy *)*piVar6;
      }
      puVar8 = (undefined1 *)FUN_006aed10(local_20);
      puVar9 = (undefined1 *)FUN_006aed10(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_006aed10(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_006ae1d0(local_1c);
      puVar8 = (undefined1 *)FUN_006aed10(*puVar5);
      *puVar8 = 1;
      FUN_006af680(local_20);
      goto LAB_006af4d4;
    }
    p_Var1 = local_20;
  }
LAB_006af156:
  local_18 = p_Var1;
  local_20 = local_18;
  piVar6 = (int *)FUN_006ae1e0(local_18);
  local_20 = (_Container_proxy *)*piVar6;
  goto LAB_006af167;
}



/* ===== 6af550  FUN_006af550  size=304 ===== */

void FUN_006af550(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_006ae1f0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_006ae1d0(uVar1);
  puVar3 = (undefined4 *)FUN_006ae1f0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_006ae1d0(uVar1);
  pcVar4 = (char *)FUN_006ae1c0(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_006ae1d0(uVar1);
    piVar5 = (int *)FUN_006ae1e0(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_006ae1e0(param_1);
  puVar3 = (undefined4 *)FUN_006ae1e0(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_006ad950();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_006ad950();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_006ae1e0(param_1);
    piVar5 = (int *)FUN_006ae1d0(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_006ae1e0(param_1);
      puVar2 = (undefined4 *)FUN_006ae1d0(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_006ae1e0(param_1);
      puVar2 = (undefined4 *)FUN_006ae1f0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_006ae1d0(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_006ae1e0(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 6af680  FUN_006af680  size=304 ===== */

void FUN_006af680(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_006ae1d0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_006ae1f0(uVar1);
  puVar3 = (undefined4 *)FUN_006ae1d0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_006ae1f0(uVar1);
  pcVar4 = (char *)FUN_006ae1c0(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_006ae1f0(uVar1);
    piVar5 = (int *)FUN_006ae1e0(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_006ae1e0(param_1);
  puVar3 = (undefined4 *)FUN_006ae1e0(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_006ad950();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_006ad950();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_006ae1e0(param_1);
    piVar5 = (int *)FUN_006ae1f0(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_006ae1e0(param_1);
      puVar2 = (undefined4 *)FUN_006ae1f0(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_006ae1e0(param_1);
      puVar2 = (undefined4 *)FUN_006ae1d0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_006ae1f0(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_006ae1e0(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 6af7b0  FUN_006af7b0  size=260 ===== */

undefined4 FUN_006af7b0(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int *unaff_FS_OFFSET;
  undefined4 *puVar3;
  uint uStack_3c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706360;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_006aff60(1);
  local_18 = 0;
  local_8 = 0;
  local_20 = 0;
  puVar3 = &local_20;
  uVar1 = FUN_006ae1d0(local_1c,puVar3);
  FUN_006aff80(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_24 = 0;
  puVar3 = &local_24;
  uVar1 = FUN_006ae1e0(local_1c,puVar3);
  FUN_006aff80(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_28 = 0;
  puVar3 = &local_28;
  uVar1 = FUN_006ae1f0(local_1c,puVar3);
  FUN_006aff80(uVar1,puVar3);
  local_8 = 0xffffffff;
  puVar2 = (undefined1 *)FUN_006aed10(local_1c);
  *puVar2 = 1;
  puVar2 = (undefined1 *)FUN_006ae1c0(local_1c);
  *puVar2 = 0;
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 6af920  FUN_006af920  size=180 ===== */

undefined4
FUN_006af920(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00706391;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_006aff60(1);
  local_8 = 0;
  iVar2 = FUN_00434860(0x18,uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar2 != 0) {
    FUN_006b0020(param_1,param_2,param_3,param_4,param_5);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 6afa00  FUN_006afa00  size=116 ===== */

undefined4 FUN_006afa00(undefined4 param_1)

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
  puStack_c = &LAB_007063b8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006aeac0(&stack0x00000008);
  FUN_006afeb0(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_006b03f0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6afa80  FUN_006afa80  size=22 ===== */

undefined4 __fastcall FUN_006afa80(undefined4 param_1)

{
  FUN_006aebe0();
  return param_1;
}



/* ===== 6afaa0  FUN_006afaa0  size=54 ===== */

undefined4 * __thiscall FUN_006afaa0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_006aebc0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 6afae0  FUN_006afae0  size=294 ===== */

void __fastcall FUN_006afae0(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  pcVar2 = (char *)FUN_006ae1c0(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_006ae1d0(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_006ae1c0(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_006ae1d0(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_006afe30(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_006ae1e0(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_006ae1c0(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_006ae1d0(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      pcVar2 = (char *)FUN_006ae1c0(*(undefined4 *)(param_1 + 4));
      if (*pcVar2 == '\0') {
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      else {
        _invalid_parameter_noinfo();
      }
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_006ae1f0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = *puVar3;
    pcVar2 = (char *)FUN_006ae1c0(*(undefined4 *)(param_1 + 4));
    if (*pcVar2 != '\0') {
      _invalid_parameter_noinfo();
    }
  }
  return;
}



/* ===== 6afc10  FUN_006afc10  size=219 ===== */

void __fastcall FUN_006afc10(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  
  cVar1 = FUN_00417d50();
  if (cVar1 == '\0') {
    _invalid_parameter_noinfo();
  }
  pcVar2 = (char *)FUN_006ae1c0(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_006ae1f0(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_006ae1c0(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_006ae1f0(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_006afe70(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_006ae1e0(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_006ae1c0(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_006ae1f0(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
  }
  else {
    _invalid_parameter_noinfo();
  }
  return;
}



/* ===== 6afcf0  FUN_006afcf0  size=28 ===== */

undefined4 __thiscall FUN_006afcf0(undefined4 param_1,undefined4 param_2)

{
  FUN_006affa0(param_2);
  return param_1;
}



/* ===== 6afd10  FUN_006afd10  size=83 ===== */

int __thiscall FUN_006afd10(int param_1,uint param_2,int param_3)

{
  FUN_006afdf0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 6afd70  FUN_006afd70  size=76 ===== */

undefined4 __thiscall FUN_006afd70(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 6afdc0  FUN_006afdc0  size=43 ===== */

undefined4 * __thiscall FUN_006afdc0(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 6afdf0  FUN_006afdf0  size=22 ===== */

undefined4 __fastcall FUN_006afdf0(undefined4 param_1)

{
  FUN_006afe10();
  return param_1;
}



/* ===== 6afe10  FUN_006afe10  size=22 ===== */

undefined4 __fastcall FUN_006afe10(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 6afe30  FUN_006afe30  size=57 ===== */

undefined4 FUN_006afe30(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_006ae1f0(param_1);
    pcVar2 = (char *)FUN_006ae1c0(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_006ae1f0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 6afe70  FUN_006afe70  size=57 ===== */

undefined4 FUN_006afe70(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_006ae1d0(param_1);
    pcVar2 = (char *)FUN_006ae1c0(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_006ae1d0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 6afeb0  FUN_006afeb0  size=119 ===== */

undefined4 FUN_006afeb0(undefined1 *param_1)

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
  puStack_c = &LAB_007063e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_006aeac0(&stack0x00000008);
  FUN_006b0070(*param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_006b0400();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6aff30  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x006aff4e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x1fffffff;
}



/* ===== 6aff60  FUN_006aff60  size=27 ===== */

void __thiscall FUN_006aff60(undefined4 param_1,undefined4 param_2)

{
  FUN_006b0410(param_2,0,param_1);
  return;
}



/* ===== 6aff80  FUN_006aff80  size=29 ===== */

void __thiscall FUN_006aff80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006b0460(param_2,param_3,param_1);
  return;
}



/* ===== 6affa0  FUN_006affa0  size=121 ===== */

int __thiscall FUN_006affa0(int param_1,int param_2)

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



