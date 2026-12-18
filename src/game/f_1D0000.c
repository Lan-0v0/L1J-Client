/* ===== 5d0160  FUN_005d0160  size=88 ===== */

void FUN_005d0160(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < (param_2 - param_1) / 0x2c) {
    uVar1 = FUN_005d0e40(param_1);
    uVar1 = FUN_005d0e30(param_1,uVar1);
    uVar1 = FUN_005cf5b0(&param_2,param_3,uVar1);
    uVar1 = FUN_005cf5b0(&param_1,uVar1);
    FUN_005d0e50(uVar1);
  }
  return;
}



/* ===== 5d01c0  FUN_005d01c0  size=43 ===== */

void FUN_005d01c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005cf5b0(&param_2,param_3);
  uVar1 = FUN_005cf5b0(&param_1,uVar1);
  FUN_005d0ed0(uVar1);
  return;
}



/* ===== 5d01f0  FUN_005d01f0  size=38 ===== */

void FUN_005d01f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005d0e40(param_1);
  FUN_005d0f10(param_1,param_2,param_3,uVar1);
  return;
}



/* ===== 5d0220  FUN_005d0220  size=13 ===== */

void FUN_005d0220(void)

{
  FUN_005d0970();
  return;
}



/* ===== 5d0230  FUN_005d0230  size=670 ===== */

undefined4 FUN_005d0230(undefined4 param_1,uint param_2,uint param_3,code *param_4)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = ((int)(param_3 - param_2) / 0x30) * 0x18 + param_2;
  FUN_005d1000(param_2,local_8,param_3 - 0x18,param_4);
  local_10 = local_8;
  local_18 = local_8 + 0x18;
  while (((param_2 < local_10 && (cVar3 = (*param_4)(local_10 - 0x18,local_10), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(local_10,local_10 - 0x18), cVar3 == '\0'))) {
    local_10 = local_10 - 0x18;
  }
  while (((local_18 < param_3 && (cVar3 = (*param_4)(local_18,local_10), cVar3 == '\0')) &&
         (cVar3 = (*param_4)(local_10,local_18), cVar3 == '\0'))) {
    local_18 = local_18 + 0x18;
  }
  local_c = local_18;
  local_14 = local_10;
  do {
    while (param_3 <= local_c) {
LAB_005d0377:
      for (; param_2 < local_14; local_14 = local_14 - 0x18) {
        cVar3 = (*param_4)(local_14 - 0x18,local_10);
        if (cVar3 == '\0') {
          cVar3 = (*param_4)(local_10,local_14 - 0x18);
          if (cVar3 != '\0') break;
          local_10 = local_10 - 0x18;
          FUN_005d1100(local_10,local_14 - 0x18);
        }
      }
      if ((local_14 == param_2) && (local_c == param_3)) {
        FUN_005d0a90(&local_10,&local_18);
        return param_1;
      }
      if (local_14 == param_2) {
        if (local_18 != local_c) {
          FUN_005d1100(local_10,local_18);
        }
        uVar2 = local_c;
        uVar1 = local_10;
        local_18 = local_18 + 0x18;
        local_10 = local_10 + 0x18;
        local_c = local_c + 0x18;
        FUN_005d1100(uVar1,uVar2);
      }
      else if (local_c == param_3) {
        local_14 = local_14 - 0x18;
        local_10 = local_10 - 0x18;
        if (local_14 != local_10) {
          FUN_005d1100(local_14,local_10);
        }
        local_18 = local_18 - 0x18;
        FUN_005d1100(local_10,local_18);
      }
      else {
        local_14 = local_14 - 0x18;
        FUN_005d1100(local_c,local_14);
        local_c = local_c + 0x18;
      }
    }
    cVar3 = (*param_4)(local_10,local_c);
    if (cVar3 == '\0') {
      cVar3 = (*param_4)(local_c,local_10);
      uVar1 = local_18;
      if (cVar3 != '\0') goto LAB_005d0377;
      local_18 = local_18 + 0x18;
      FUN_005d1100(uVar1,local_c);
    }
    local_c = local_c + 0x18;
  } while( true );
}



/* ===== 5d04e0  FUN_005d04e0  size=88 ===== */

void FUN_005d04e0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < (param_2 - param_1) / 0x18) {
    uVar1 = FUN_005d1130(param_1);
    uVar1 = FUN_005d1120(param_1,uVar1);
    uVar1 = FUN_005cf710(&param_2,param_3,uVar1);
    uVar1 = FUN_005cf710(&param_1,uVar1);
    FUN_005d1140(uVar1);
  }
  return;
}



/* ===== 5d0540  FUN_005d0540  size=43 ===== */

void FUN_005d0540(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005cf710(&param_2,param_3);
  uVar1 = FUN_005cf710(&param_1,uVar1);
  FUN_005d11f0(uVar1);
  return;
}



/* ===== 5d0570  FUN_005d0570  size=38 ===== */

void FUN_005d0570(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005d1130(param_1);
  FUN_005d1230(param_1,param_2,param_3,uVar1);
  return;
}



/* ===== 5d05a0  FUN_005d05a0  size=10 ===== */

undefined4 FUN_005d05a0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5d05b0  FUN_005d05b0  size=50 ===== */

int FUN_005d05b0(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_005cfca0(param_1);
    param_3 = param_3 + 0x2c;
  }
  return param_3;
}



/* ===== 5d05f0  FUN_005d05f0  size=10 ===== */

undefined4 FUN_005d05f0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5d0600  FUN_005d0600  size=78 ===== */

undefined4 * FUN_005d0600(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3 = param_3 + 6;
  }
  return param_3;
}



/* ===== 5d0650  FUN_005d0650  size=20 ===== */

undefined4 FUN_005d0650(undefined4 param_1)

{
  FUN_005d0990(param_1);
  return param_1;
}



/* ===== 5d0670  FUN_005d0670  size=81 ===== */

undefined4 * FUN_005d0670(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  while( true ) {
    cVar1 = FUN_005d0a30(&stack0x00000010);
    if (cVar1 == '\0') break;
    FUN_005d0a10();
    puVar2 = (undefined4 *)FUN_005d09d0();
    FUN_005d0a10();
    puVar3 = (undefined4 *)FUN_005d09d0();
    *puVar3 = *puVar2;
  }
  *param_1 = in_stack_00000018;
  param_1[1] = in_stack_0000001c;
  return param_1;
}



/* ===== 5d06d0  FUN_005d06d0  size=85 ===== */

undefined4 * FUN_005d06d0(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  
  while( true ) {
    cVar1 = FUN_005d0a30(&stack0x00000010);
    if (cVar1 == '\0') break;
    puVar2 = (undefined4 *)FUN_005d09d0();
    puVar3 = (undefined4 *)FUN_005d09d0();
    *puVar3 = *puVar2;
    FUN_005d09f0();
    FUN_005d09f0();
  }
  *param_1 = in_stack_00000018;
  param_1[1] = in_stack_0000001c;
  return param_1;
}



/* ===== 5d0730  FUN_005d0730  size=10 ===== */

undefined4 FUN_005d0730(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5d0740  FUN_005d0740  size=58 ===== */

void __thiscall FUN_005d0740(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_005d1370((int)&uStack_8 + 2,&param_2,0);
  FUN_005d1380(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 5d0780  FUN_005d0780  size=29 ===== */

void FUN_005d0780(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005d13c0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5d07a0  FUN_005d07a0  size=92 ===== */

int FUN_005d07a0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x2c) * -0x2c;
  uVar1 = FUN_005cf5b0(&param_3,local_b,0,0);
  FUN_005d1420(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 5d0800  FUN_005d0800  size=29 ===== */

void FUN_005d0800(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005d1450(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5d0820  FUN_005d0820  size=92 ===== */

int FUN_005d0820(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x18) * -0x18;
  uVar1 = FUN_005cf710(&param_3,local_b,0,0);
  FUN_005d14b0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 5d0880  FUN_005d0880  size=71 ===== */

void FUN_005d0880(undefined4 param_1,undefined4 *param_2)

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



/* ===== 5d08d0  FUN_005d08d0  size=5 ===== */

void FUN_005d08d0(void)

{
  return;
}



/* ===== 5d08e0  FUN_005d08e0  size=94 ===== */

void FUN_005d08e0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(0x18,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
    puVar1[4] = param_2[4];
    puVar1[5] = param_2[5];
  }
  return;
}



/* ===== 5d0940  FUN_005d0940  size=5 ===== */

void FUN_005d0940(void)

{
  return;
}



/* ===== 5d0950  FUN_005d0950  size=17 ===== */

undefined4 __fastcall FUN_005d0950(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 5d0970  FUN_005d0970  size=17 ===== */

undefined4 __fastcall FUN_005d0970(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 5d0990  FUN_005d0990  size=56 ===== */

undefined4 * __thiscall FUN_005d0990(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00417d10();
  FUN_005d0ac0(*(undefined4 *)(param_1 + 4),uVar1);
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 5d09d0  FUN_005d09d0  size=19 ===== */

void __fastcall FUN_005d09d0(undefined4 param_1)

{
  FUN_005d0ae0(param_1);
  return;
}



/* ===== 5d09f0  FUN_005d09f0  size=22 ===== */

undefined4 __fastcall FUN_005d09f0(undefined4 param_1)

{
  FUN_005d0b90();
  return param_1;
}



/* ===== 5d0a10  FUN_005d0a10  size=22 ===== */

undefined4 __fastcall FUN_005d0a10(undefined4 param_1)

{
  FUN_005d0c00();
  return param_1;
}



/* ===== 5d0a30  FUN_005d0a30  size=35 ===== */

bool FUN_005d0a30(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005d0c60(param_1);
  return cVar1 == '\0';
}



/* ===== 5d0a60  FUN_005d0a60  size=37 ===== */

undefined4 * __thiscall FUN_005d0a60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 5d0a90  FUN_005d0a90  size=37 ===== */

undefined4 * __thiscall FUN_005d0a90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_1 = *param_2;
  param_1[1] = *param_3;
  return param_1;
}



/* ===== 5d0ac0  FUN_005d0ac0  size=32 ===== */

undefined4 __thiscall FUN_005d0ac0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d0cb0(param_2,param_3);
  return param_1;
}



/* ===== 5d0ae0  FUN_005d0ae0  size=162 ===== */

int __fastcall FUN_005d0ae0(int param_1)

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



/* ===== 5d0b90  FUN_005d0b90  size=106 ===== */

/* WARNING: Removing unreachable block (ram,0x005d0b9c) */
/* WARNING: Removing unreachable block (ram,0x005d0bac) */
/* WARNING: Removing unreachable block (ram,0x005d0bb1) */
/* WARNING: Removing unreachable block (ram,0x005d0bb9) */
/* WARNING: Removing unreachable block (ram,0x005d0bda) */
/* WARNING: Removing unreachable block (ram,0x005d0bdf) */

int __fastcall FUN_005d0b90(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return param_1;
}



/* ===== 5d0c00  FUN_005d0c00  size=91 ===== */

/* WARNING: Removing unreachable block (ram,0x005d0c0b) */
/* WARNING: Removing unreachable block (ram,0x005d0c1a) */
/* WARNING: Removing unreachable block (ram,0x005d0c20) */
/* WARNING: Removing unreachable block (ram,0x005d0c28) */
/* WARNING: Removing unreachable block (ram,0x005d0c3c) */
/* WARNING: Removing unreachable block (ram,0x005d0c41) */

int __fastcall FUN_005d0c00(int param_1)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return param_1;
}



/* ===== 5d0c60  FUN_005d0c60  size=80 ===== */

/* WARNING: Removing unreachable block (ram,0x005d0c6b) */
/* WARNING: Removing unreachable block (ram,0x005d0c7a) */
/* WARNING: Removing unreachable block (ram,0x005d0c8e) */
/* WARNING: Removing unreachable block (ram,0x005d0c93) */

bool __thiscall FUN_005d0c60(int param_1,int param_2)

{
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 5d0cb0  FUN_005d0cb0  size=93 ===== */

/* WARNING: Removing unreachable block (ram,0x005d0cc3) */
/* WARNING: Removing unreachable block (ram,0x005d0cc9) */
/* WARNING: Removing unreachable block (ram,0x005d0cd4) */
/* WARNING: Removing unreachable block (ram,0x005d0ce6) */
/* WARNING: Removing unreachable block (ram,0x005d0ceb) */

int __thiscall FUN_005d0cb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005cca40();
  FUN_004180a0(param_3);
  *(undefined4 *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 5d0d10  FUN_005d0d10  size=242 ===== */

void __thiscall
FUN_005d0d10(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  
  if ((param_4 - param_2) / 0x2c < 0x29) {
    FUN_005d1500(param_2,param_3,param_4,param_5,param_1);
  }
  else {
    iVar1 = (param_4 - param_2) / 0x2c + 1;
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    FUN_005d1500(param_2,iVar1 * 0x2c + param_2,iVar1 * 0x58 + param_2,param_5);
    FUN_005d1500(param_3 + iVar1 * -0x2c,param_3,iVar1 * 0x2c + param_3,param_5);
    FUN_005d1500(param_4 + iVar1 * -0x58,param_4 + iVar1 * -0x2c,param_4,param_5);
    FUN_005d1500(iVar1 * 0x2c + param_2,param_3,param_4 + iVar1 * -0x2c,param_5);
  }
  return;
}



/* ===== 5d0e10  FUN_005d0e10  size=21 ===== */

void FUN_005d0e10(undefined4 param_1,undefined4 param_2)

{
  FUN_005d1580(param_1,param_2);
  return;
}



/* ===== 5d0e30  FUN_005d0e30  size=7 ===== */

undefined4 FUN_005d0e30(void)

{
  return 0;
}



/* ===== 5d0e40  FUN_005d0e40  size=7 ===== */

undefined4 FUN_005d0e40(void)

{
  return 0;
}



/* ===== 5d0e50  FUN_005d0e50  size=117 ===== */

void FUN_005d0e50(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_70 [11];
  undefined4 uStack_44;
  undefined4 local_38 [11];
  int local_c;
  int local_8;
  
  local_8 = (param_2 - param_1) / 0x2c;
  local_c = local_8 / 2;
  while (0 < local_c) {
    local_c = local_c + -1;
    puVar2 = (undefined4 *)(local_c * 0x2c + param_1);
    puVar3 = local_38;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    uStack_44 = param_3;
    puVar2 = local_38;
    puVar3 = auStack_70;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_005d15d0(param_1,local_c,local_8);
  }
  return;
}



/* ===== 5d0ed0  FUN_005d0ed0  size=57 ===== */

void FUN_005d0ed0(int param_1,int param_2,undefined4 param_3)

{
  for (; 1 < (param_2 - param_1) / 0x2c; param_2 = param_2 + -0x2c) {
    FUN_005d16b0(param_1,param_2,param_3);
  }
  return;
}



/* ===== 5d0f10  FUN_005d0f10  size=231 ===== */

void FUN_005d0f10(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_3c [11];
  uint local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1 != param_2) {
    local_8 = param_1;
    while (local_8 = local_8 + 0xb, local_8 != param_2) {
      puVar3 = local_8;
      puVar4 = local_3c;
      local_c = local_8;
      for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      cVar1 = (*param_3)(local_3c,param_1);
      if (cVar1 == '\0') {
        while( true ) {
          puVar3 = local_c + -0xb;
          cVar1 = (*param_3)(local_3c,puVar3);
          if (cVar1 == '\0') break;
          FUN_005cfca0(puVar3);
          local_c = puVar3;
        }
        FUN_005cfca0(local_3c);
      }
      else {
        local_c = local_c + 0xb;
        FUN_005d1700(param_1,local_8,local_c);
        FUN_005cfca0(local_3c);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5d1000  FUN_005d1000  size=242 ===== */

void __thiscall
FUN_005d1000(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  
  if ((param_4 - param_2) / 0x18 < 0x29) {
    FUN_005d1770(param_2,param_3,param_4,param_5,param_1);
  }
  else {
    iVar1 = (param_4 - param_2) / 0x18 + 1;
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
    FUN_005d1770(param_2,iVar1 * 0x18 + param_2,iVar1 * 0x30 + param_2,param_5);
    FUN_005d1770(param_3 + iVar1 * -0x18,param_3,iVar1 * 0x18 + param_3,param_5);
    FUN_005d1770(param_4 + iVar1 * -0x30,param_4 + iVar1 * -0x18,param_4,param_5);
    FUN_005d1770(iVar1 * 0x18 + param_2,param_3,param_4 + iVar1 * -0x18,param_5);
  }
  return;
}



/* ===== 5d1100  FUN_005d1100  size=21 ===== */

void FUN_005d1100(undefined4 param_1,undefined4 param_2)

{
  FUN_005d17f0(param_1,param_2);
  return;
}



/* ===== 5d1120  FUN_005d1120  size=7 ===== */

undefined4 FUN_005d1120(void)

{
  return 0;
}



/* ===== 5d1130  FUN_005d1130  size=7 ===== */

undefined4 FUN_005d1130(void)

{
  return 0;
}



/* ===== 5d1140  FUN_005d1140  size=163 ===== */

void FUN_005d1140(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int local_c;
  
  iVar1 = (param_2 - param_1) / 0x18;
  local_c = iVar1 / 2;
  while (0 < local_c) {
    local_c = local_c + -1;
    puVar2 = (undefined4 *)(local_c * 0x18 + param_1);
    FUN_005d1880(param_1,local_c,iVar1,*puVar2,puVar2[1],puVar2[2],puVar2[3],puVar2[4],puVar2[5],
                 param_3);
  }
  return;
}



/* ===== 5d11f0  FUN_005d11f0  size=57 ===== */

void FUN_005d11f0(int param_1,int param_2,undefined4 param_3)

{
  for (; 1 < (param_2 - param_1) / 0x18; param_2 = param_2 + -0x18) {
    FUN_005d19a0(param_1,param_2,param_3);
  }
  return;
}



/* ===== 5d1230  FUN_005d1230  size=312 ===== */

void FUN_005d1230(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  if (param_1 != param_2) {
    local_8 = param_1;
    while (local_c = local_8 + 6, local_c != param_2) {
      local_24 = *local_c;
      local_20 = local_8[7];
      local_1c = local_8[8];
      local_18 = local_8[9];
      local_14 = local_8[10];
      local_10 = local_8[0xb];
      local_8 = local_c;
      cVar2 = (*param_3)(&local_24,param_1);
      if (cVar2 == '\0') {
        while( true ) {
          puVar1 = local_c;
          puVar3 = local_c + -6;
          cVar2 = (*param_3)(&local_24,puVar3);
          if (cVar2 == '\0') break;
          *local_c = *puVar3;
          local_c[1] = puVar1[-5];
          local_c[2] = puVar1[-4];
          local_c[3] = puVar1[-3];
          local_c[4] = puVar1[-2];
          local_c[5] = puVar1[-1];
          local_c = puVar3;
        }
        *local_c = local_24;
        local_c[1] = local_20;
        local_c[2] = local_1c;
        local_c[3] = local_18;
        local_c[4] = local_14;
        local_c[5] = local_10;
      }
      else {
        local_c = local_c + 6;
        FUN_005d19f0(param_1,local_8,local_c);
        *param_1 = local_24;
        param_1[1] = local_20;
        param_1[2] = local_1c;
        param_1[3] = local_18;
        param_1[4] = local_14;
        param_1[5] = local_10;
      }
    }
  }
  return;
}



/* ===== 5d1370  FUN_005d1370  size=11 ===== */

undefined4 FUN_005d1370(undefined4 param_1)

{
  return param_1;
}



/* ===== 5d1380  FUN_005d1380  size=61 ===== */

void FUN_005d1380(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005cf9b0(&param_1,param_2,param_3,0);
  FUN_005d1a60(uVar1);
  return;
}



/* ===== 5d13c0  FUN_005d13c0  size=84 ===== */

void __thiscall
FUN_005d13c0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005cf5e0(&param_2,&param_4,uVar3);
  uVar2 = FUN_005cf5b0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005cf5b0(&param_2,uVar2);
  FUN_005d1a90(uVar2);
  return;
}



/* ===== 5d1420  FUN_005d1420  size=48 ===== */

int FUN_005d1420(int param_1,int param_2,int param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -0x2c;
    param_3 = param_3 + -0x2c;
    FUN_005cfca0(param_2);
  }
  return param_3;
}



/* ===== 5d1450  FUN_005d1450  size=84 ===== */

void __thiscall
FUN_005d1450(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005cf740(&param_2,&param_4,uVar3);
  uVar2 = FUN_005cf710(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005cf710(&param_2,uVar2);
  FUN_005d1b50(uVar2);
  return;
}



/* ===== 5d14b0  FUN_005d14b0  size=76 ===== */

undefined4 * FUN_005d14b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  while (param_1 != param_2) {
    param_3[-6] = param_2[-6];
    param_3[-5] = param_2[-5];
    param_3[-4] = param_2[-4];
    param_3[-3] = param_2[-3];
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = param_2 + -6;
    param_3 = param_3 + -6;
  }
  return param_3;
}



/* ===== 5d1500  FUN_005d1500  size=116 ===== */

void FUN_005d1500(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  char cVar1;
  
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_005d0e10(param_2,param_1);
  }
  cVar1 = (*param_4)(param_3,param_2);
  if (cVar1 != '\0') {
    FUN_005d0e10(param_3,param_2);
  }
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_005d0e10(param_2,param_1);
  }
  return;
}



/* ===== 5d1580  FUN_005d1580  size=79 ===== */

void FUN_005d1580(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_34 [11];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1 != param_2) {
    puVar2 = local_34;
    for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    FUN_005cfca0(param_2);
    FUN_005cfca0(local_34);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5d15d0  FUN_005d15d0  size=210 ===== */

void FUN_005d15d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  code *in_stack_0000003c;
  undefined4 auStack_48 [9];
  undefined4 uStack_24;
  int iStack_20;
  code *pcStack_1c;
  int local_10;
  
  iVar1 = param_2;
  while (iVar3 = param_2 * 2, local_10 = iVar3 + 2, local_10 < param_3) {
    pcStack_1c = (code *)((iVar3 + 1) * 0x2c + param_1);
    iStack_20 = local_10 * 0x2c + param_1;
    uStack_24 = 0x5d1616;
    cVar2 = (*in_stack_0000003c)();
    if (cVar2 != '\0') {
      local_10 = iVar3 + 1;
    }
    pcStack_1c = (code *)(local_10 * 0x2c + param_1);
    iStack_20 = 0x5d1641;
    FUN_005cfca0();
    param_2 = local_10;
  }
  if (local_10 == param_3) {
    pcStack_1c = (code *)((param_3 + -1) * 0x2c + param_1);
    iStack_20 = 0x5d166c;
    FUN_005cfca0();
    param_2 = param_3 + -1;
  }
  pcStack_1c = in_stack_0000003c;
  puVar4 = (undefined4 *)&stack0x00000010;
  puVar5 = auStack_48;
  for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_005d1c10(param_1,param_2,iVar1);
  return;
}



/* ===== 5d16b0  FUN_005d16b0  size=75 ===== */

void FUN_005d16b0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < (param_2 - param_1) / 0x2c) {
    uVar1 = FUN_005d0e40(param_1);
    uVar1 = FUN_005cf5b0(&param_2,param_3,uVar1);
    uVar1 = FUN_005cf5b0(&param_1,uVar1);
    FUN_005d1c90(uVar1);
  }
  return;
}



/* ===== 5d1700  FUN_005d1700  size=104 ===== */

void __thiscall FUN_005d1700(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_005d07a0(uVar3);
  return;
}



/* ===== 5d1770  FUN_005d1770  size=116 ===== */

void FUN_005d1770(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  char cVar1;
  
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_005d1100(param_2,param_1);
  }
  cVar1 = (*param_4)(param_3,param_2);
  if (cVar1 != '\0') {
    FUN_005d1100(param_3,param_2);
  }
  cVar1 = (*param_4)(param_2,param_1);
  if (cVar1 != '\0') {
    FUN_005d1100(param_2,param_1);
  }
  return;
}



/* ===== 5d17f0  FUN_005d17f0  size=134 ===== */

void FUN_005d17f0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *param_2 = uVar1;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
    param_2[4] = uVar5;
    param_2[5] = uVar6;
  }
  return;
}



/* ===== 5d1880  FUN_005d1880  size=287 ===== */

void FUN_005d1880(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 code *param_10)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_c;
  
  iVar2 = param_2;
  while (iVar1 = param_2 * 2, local_c = iVar1 + 2, local_c < param_3) {
    cVar3 = (*param_10)(local_c * 0x18 + param_1,(iVar1 + 1) * 0x18 + param_1);
    if (cVar3 != '\0') {
      local_c = iVar1 + 1;
    }
    puVar4 = (undefined4 *)(local_c * 0x18 + param_1);
    puVar5 = (undefined4 *)(param_2 * 0x18 + param_1);
    *puVar5 = *puVar4;
    puVar5[1] = puVar4[1];
    puVar5[2] = puVar4[2];
    puVar5[3] = puVar4[3];
    puVar5[4] = puVar4[4];
    puVar5[5] = puVar4[5];
    param_2 = local_c;
  }
  if (local_c == param_3) {
    puVar4 = (undefined4 *)((param_3 + -1) * 0x18 + param_1);
    puVar5 = (undefined4 *)(param_2 * 0x18 + param_1);
    *puVar5 = *puVar4;
    puVar5[1] = puVar4[1];
    puVar5[2] = puVar4[2];
    puVar5[3] = puVar4[3];
    puVar5[4] = puVar4[4];
    puVar5[5] = puVar4[5];
    param_2 = param_3 + -1;
  }
  FUN_005d1cf0(param_1,param_2,iVar2,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}



/* ===== 5d19a0  FUN_005d19a0  size=75 ===== */

void FUN_005d19a0(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (1 < (param_2 - param_1) / 0x18) {
    uVar1 = FUN_005d1130(param_1);
    uVar1 = FUN_005cf710(&param_2,param_3,uVar1);
    uVar1 = FUN_005cf710(&param_1,uVar1);
    FUN_005d1db0(uVar1);
  }
  return;
}



/* ===== 5d19f0  FUN_005d19f0  size=104 ===== */

void __thiscall FUN_005d19f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_005d0820(uVar3);
  return;
}



/* ===== 5d1a60  FUN_005d1a60  size=43 ===== */

void FUN_005d1a60(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 5d1a90  FUN_005d1a90  size=131 ===== */

int FUN_005d1a90(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f6ff0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x2c) {
    FUN_005cfd20(param_3,param_1);
    param_3 = param_3 + 0x2c;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 5d1b50  FUN_005d1b50  size=131 ===== */

int FUN_005d1b50(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f7010;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x18) {
    FUN_005cfd60(param_3,param_1);
    param_3 = param_3 + 0x18;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 5d1c10  FUN_005d1c10  size=125 ===== */

void FUN_005d1c10(int param_1,int param_2,int param_3)

{
  char cVar1;
  code *in_stack_0000003c;
  int local_c;
  
  while (local_c = (param_2 + -1) / 2, param_3 < param_2) {
    cVar1 = (*in_stack_0000003c)(local_c * 0x2c + param_1,&stack0x00000010);
    if (cVar1 == '\0') break;
    FUN_005cfca0(local_c * 0x2c + param_1);
    param_2 = local_c;
  }
  FUN_005cfca0(&stack0x00000010);
  return;
}



/* ===== 5d1c90  FUN_005d1c90  size=88 ===== */

void FUN_005d1c90(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_6c [11];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_30 [11];
  
  puVar2 = (undefined4 *)(param_2 + -0x2c);
  puVar3 = local_30;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  uStack_3c = param_1;
  uStack_40 = 0x5d1cb1;
  uStack_3c = FUN_005d0e30();
  uStack_40 = param_3;
  puVar2 = local_30;
  puVar3 = auStack_6c;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_005d1e40(param_1,param_2 + -0x2c,param_2 + -0x2c);
  return;
}



/* ===== 5d1cf0  FUN_005d1cf0  size=177 ===== */

void FUN_005d1cf0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 code *param_10)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_8;
  
  while (local_8 = (param_2 + -1) / 2, param_3 < param_2) {
    cVar1 = (*param_10)(local_8 * 0x18 + param_1,&param_4);
    if (cVar1 == '\0') break;
    puVar2 = (undefined4 *)(local_8 * 0x18 + param_1);
    puVar3 = (undefined4 *)(param_2 * 0x18 + param_1);
    *puVar3 = *puVar2;
    puVar3[1] = puVar2[1];
    puVar3[2] = puVar2[2];
    puVar3[3] = puVar2[3];
    puVar3[4] = puVar2[4];
    puVar3[5] = puVar2[5];
    param_2 = local_8;
  }
  puVar2 = (undefined4 *)(param_2 * 0x18 + param_1);
  *puVar2 = param_4;
  puVar2[1] = param_5;
  puVar2[2] = param_6;
  puVar2[3] = param_7;
  puVar2[4] = param_8;
  puVar2[5] = param_9;
  return;
}



/* ===== 5d1db0  FUN_005d1db0  size=134 ===== */

void FUN_005d1db0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar2 = *(undefined4 *)(param_2 + -0x18);
  uVar3 = *(undefined4 *)(param_2 + -0x14);
  uVar4 = *(undefined4 *)(param_2 + -0x10);
  uVar5 = *(undefined4 *)(param_2 + -0xc);
  uVar6 = *(undefined4 *)(param_2 + -8);
  uVar7 = *(undefined4 *)(param_2 + -4);
  uVar1 = FUN_005d1120(param_1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7);
  FUN_005d1e90(param_1,param_2 + -0x18,param_2 + -0x18,uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,param_3,
               uVar1);
  return;
}



/* ===== 5d1e40  FUN_005d1e40  size=72 ===== */

void FUN_005d1e40(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 in_stack_0000003c;
  undefined4 auStack_40 [10];
  undefined4 uStack_18;
  int iStack_14;
  
  iStack_14 = param_1;
  uStack_18 = 0x5d1e52;
  FUN_005cfca0();
  iStack_14 = in_stack_0000003c;
  puVar2 = (undefined4 *)&stack0x00000010;
  puVar3 = auStack_40;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_005d15d0(param_1,0,(param_2 - param_1) / 0x2c);
  return;
}



/* ===== 5d1e90  FUN_005d1e90  size=118 ===== */

void FUN_005d1e90(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  *param_3 = *param_1;
  param_3[1] = param_1[1];
  param_3[2] = param_1[2];
  param_3[3] = param_1[3];
  param_3[4] = param_1[4];
  param_3[5] = param_1[5];
  FUN_005d1880(param_1,0,(param_2 - (int)param_1) / 0x18,param_4,param_5,param_6,param_7,param_8,
               param_9,param_10);
  return;
}



/* ===== 5d1f10  FUN_005d1f10  size=116 ===== */

undefined4 * __thiscall FUN_005d1f10(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7043;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072195c;
  FUN_005d2a00(uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_005d2080();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5d1f90  FUN_005d1f90  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_005d1f90(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5d1fc0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f7068;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d2010  ~CMFCFilterChunkValueImpl  size=107 ===== */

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
  
  puStack_c = &LAB_006f70a3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_0072195c;
  local_8 = 1;
  FUN_005d20a0(uVar1);
  local_8 = local_8 & 0xffffff00;
  ::FID_conflict__bad_alloc();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d2080  FUN_005d2080  size=22 ===== */

void __fastcall FUN_005d2080(undefined4 param_1)

{
  FUN_005d2cf0(param_1);
  return;
}



/* ===== 5d20a0  FUN_005d20a0  size=100 ===== */

void FUN_005d20a0(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_005d2ac0(local_c);
  uVar3 = extraout_var;
  while( true ) {
    uVar2 = FUN_005d2af0(local_14);
    cVar1 = FUN_005d2e50(uVar2);
    if (cVar1 == '\0') break;
    FUN_005d2e10();
    FUN_005d2930();
    FUN_005d2e30();
  }
  FUN_005d2cf0(uVar3);
  return;
}



/* ===== 5d2110  FUN_005d2110  size=31 ===== */

void FUN_005d2110(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  return;
}



/* ===== 5d2130  FUN_005d2130  size=111 ===== */

void __thiscall FUN_005d2130(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int local_8;
  
  for (local_8 = 0; *(int *)(param_2 + local_8 * 4) != 0; local_8 = local_8 + 2) {
    uVar1 = *(undefined4 *)(param_2 + 4 + local_8 * 4);
    iVar3 = strcmp(*(char **)(param_2 + local_8 * 4),s_isSettingToCollisionZone_007218dc);
    if (iVar3 == 0) {
      uVar2 = FUN_00614ac0(uVar1);
      *(undefined1 *)(param_1 + 0x2c) = uVar2;
    }
  }
  return;
}



/* ===== 5d21a0  FUN_005d21a0  size=736 ===== */

void FUN_005d21a0(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *unaff_FS_OFFSET;
  undefined1 *puVar6;
  undefined1 local_e4 [44];
  undefined1 local_b8 [8];
  undefined1 local_b0 [44];
  undefined1 local_84 [8];
  undefined1 local_7c [8];
  undefined1 local_74 [28];
  undefined1 local_58 [16];
  undefined1 local_48 [28];
  char *local_2c;
  char *local_28;
  int local_24;
  undefined2 local_20 [3];
  char local_19;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f70e6;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005d2df0(uVar2);
  local_20[0] = 0;
  local_19 = '\0';
  for (local_24 = 0; *(int *)(param_1 + local_24 * 4) != 0; local_24 = local_24 + 2) {
    local_2c = *(char **)(param_1 + local_24 * 4);
    local_28 = *(char **)(param_1 + 4 + local_24 * 4);
    iVar3 = strcmp(local_2c,s_mapNumber_007218f8);
    if (iVar3 == 0) {
      local_20[0] = FUN_0049c8a0(&local_28);
      puVar4 = (undefined4 *)FUN_005d2d50(local_7c,local_20);
      local_18 = *puVar4;
      local_14 = puVar4[1];
      local_19 = '\x01';
    }
    else {
      iVar3 = strcmp(local_2c,&DAT_00721904);
      if (iVar3 == 0) {
        if (local_19 == '\0') break;
        iVar3 = strcmp(local_28,s_entire_00721934);
        if (iVar3 == 0) {
          uVar5 = FUN_005d2af0(local_84);
          cVar1 = FUN_005d2e50(uVar5);
          if (cVar1 == '\0') {
            FUN_005d2480();
            local_8 = 0;
            FUN_005d2540();
            FUN_005d2930();
            uVar5 = FUN_005d2e80(local_20,local_48);
            local_8._0_1_ = 1;
            FUN_005d2b20(local_b0,uVar5);
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_005d2580();
            local_8 = 0xffffffff;
            FID_conflict__CAtlWinModule();
          }
          else {
            FUN_005d2e10();
            FUN_005d2540();
          }
        }
        else {
          FUN_00614a00(local_58,&local_28);
          uVar5 = FUN_005d2af0(local_b8);
          cVar1 = FUN_005d2e50(uVar5);
          if (cVar1 == '\0') {
            FUN_005d2480();
            local_8 = 2;
            FUN_005d2930();
            FUN_005d28b0(local_58);
            uVar5 = FUN_005d2e80(local_20,local_74);
            local_8._0_1_ = 3;
            FUN_005d2b20(local_e4,uVar5);
            local_8 = CONCAT31(local_8._1_3_,2);
            FUN_005d2580();
            local_8 = 0xffffffff;
            FID_conflict__CAtlWinModule();
          }
          else {
            FUN_005d2e10();
            cVar1 = FUN_005d2560();
            if (cVar1 != '\0') {
              FUN_005d2e10();
              FUN_005d2540();
            }
            puVar6 = local_58;
            FUN_005d2e10(puVar6);
            FUN_005d28b0(puVar6);
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d2480  FUN_005d2480  size=93 ===== */

int __fastcall FUN_005d2480(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7118;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005d2780(uVar1);
  local_8 = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  FUN_005d2930();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5d24e0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f7148;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005d2930(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d2540  FUN_005d2540  size=26 ===== */

void __fastcall FUN_005d2540(int param_1)

{
  FUN_005d2930();
  *(undefined1 *)(param_1 + 0x18) = 1;
  return;
}



/* ===== 5d2560  FUN_005d2560  size=17 ===== */

undefined1 __fastcall FUN_005d2560(int param_1)

{
  return *(undefined1 *)(param_1 + 0x18);
}



/* ===== 5d2580  FUN_005d2580  size=78 ===== */

void __fastcall FUN_005d2580(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f717b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d25d0  FUN_005d25d0  size=81 ===== */

void FUN_005d25d0(char *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_1,s_Configuration_0072193c);
  if (iVar1 == 0) {
    FUN_005d2130(param_2);
  }
  else {
    iVar1 = strcmp(param_1,&DAT_0072194c);
    if (iVar1 == 0) {
      FUN_005d21a0(param_2);
    }
  }
  return;
}



/* ===== 5d2630  FUN_005d2630  size=141 ===== */

char __thiscall FUN_005d2630(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 local_18 [8];
  undefined1 local_10 [11];
  char local_5;
  
  if ((DAT_007aafe8 & 0x40) == 0) {
    local_5 = '\x01';
  }
  else {
    FUN_005d2d50(local_10,&param_2);
    uVar2 = FUN_005d2af0(local_18);
    cVar1 = FUN_005d2e50(uVar2);
    if (cVar1 == '\0') {
      local_5 = '\0';
    }
    else {
      uVar2 = param_3;
      uVar3 = param_4;
      FUN_005d2e10(param_3,param_4);
      local_5 = FUN_005d26d0(uVar2,uVar3);
    }
    if (*(char *)(param_1 + 0x2c) == '\0') {
      local_5 = local_5 == '\0';
    }
  }
  return local_5;
}



/* ===== 5d26d0  FUN_005d26d0  size=165 ===== */

undefined4 __thiscall FUN_005d26d0(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    FUN_005d2850(local_c);
    while( true ) {
      uVar2 = FUN_005d2880(local_14);
      cVar1 = FUN_005d29d0(uVar2);
      if (cVar1 == '\0') break;
      puVar3 = (undefined4 *)FUN_005d2990();
      uVar2 = *puVar3;
      uVar4 = puVar3[1];
      uVar5 = puVar3[2];
      uVar6 = puVar3[3];
      cVar1 = FUN_00404190(0x8000 - (0x8000 - param_2 >> 1),param_3);
      if (cVar1 != '\0') {
        return 1;
      }
      FUN_005d29b0(param_1,uVar2,uVar4,uVar5,uVar6);
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5d2780  FUN_005d2780  size=101 ===== */

undefined4 FUN_005d2780(void)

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
  puStack_c = &LAB_006f71a8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005d3550();
  FUN_005d3480();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005d3350();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5d27f0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f71d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005d33d0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d2850  FUN_005d2850  size=35 ===== */

undefined4 __thiscall FUN_005d2850(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 5d2880  FUN_005d2880  size=35 ===== */

undefined4 __thiscall FUN_005d2880(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 5d28b0  FUN_005d28b0  size=115 ===== */

void __thiscall FUN_005d28b0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_005d3210();
  uVar2 = FUN_005d31d0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005d3440(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_005d2880(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_005d3230(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 5d2930  FUN_005d2930  size=87 ===== */

void FUN_005d2930(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_005d2880(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_005d2850(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_005d32b0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 5d2990  FUN_005d2990  size=19 ===== */

void __fastcall FUN_005d2990(undefined4 param_1)

{
  FUN_005d3580(param_1);
  return;
}



/* ===== 5d29b0  FUN_005d29b0  size=22 ===== */

undefined4 __fastcall FUN_005d29b0(undefined4 param_1)

{
  FUN_005d35d0();
  return param_1;
}



/* ===== 5d29d0  FUN_005d29d0  size=35 ===== */

bool FUN_005d29d0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005d3630(param_1);
  return cVar1 == '\0';
}



/* ===== 5d2a00  FUN_005d2a00  size=93 ===== */

undefined4 __fastcall FUN_005d2a00(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_12 [2];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7208;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_005d3e10(uVar1);
  FUN_005d36d0(local_12,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5d2a60  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f7238;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005d3cd0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d2ac0  FUN_005d2ac0  size=39 ===== */

undefined4 __thiscall FUN_005d2ac0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005d3c70(param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 5d2af0  FUN_005d2af0  size=35 ===== */

undefined4 __thiscall FUN_005d2af0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x18),param_1);
  return param_2;
}



/* ===== 5d2b20  FUN_005d2b20  size=440 ===== */

/* WARNING: Removing unreachable block (ram,0x005d2bbc) */

undefined4 __thiscall FUN_005d2b20(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  puVar2 = (undefined4 *)FUN_005d3cb0();
  local_10 = *puVar2;
  local_c = *(undefined4 *)(param_1 + 0x18);
  local_5 = '\x01';
  while (pcVar3 = (char *)FUN_005d3680(local_10), *pcVar3 == '\0') {
    local_c = local_10;
    uVar4 = FUN_005d3690(local_10);
    uVar5 = FUN_005d3da0(param_3,uVar4);
    local_5 = FUN_005d3e20(uVar5,uVar4);
    if (local_5 == '\0') {
      puVar2 = (undefined4 *)FUN_005d36c0(local_10);
      local_50 = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_005d36b0(local_10);
      local_50 = *puVar2;
    }
    local_10 = local_50;
  }
  _Vector_iterator<>(local_c,param_1);
  if (local_5 != '\0') {
    uVar4 = FUN_005d2ac0(local_2c);
    cVar1 = FUN_005d3ef0(uVar4);
    if (cVar1 != '\0') {
      local_2d = 1;
      puVar6 = &local_2d;
      uVar4 = FUN_005d37f0(local_38,1,local_c,param_3);
      FUN_005d3f60(uVar4,puVar6);
      return param_2;
    }
    FUN_005d3e90();
  }
  uVar4 = FUN_005d3da0(param_3);
  uVar5 = FUN_005d3f40(uVar4);
  uVar5 = FUN_005d3690(uVar5);
  cVar1 = FUN_005d3e20(uVar5,uVar4);
  if (cVar1 == '\0') {
    local_45 = 0;
    FUN_005d3f60(local_18,&local_45);
  }
  else {
    local_39 = 1;
    puVar6 = &local_39;
    uVar4 = FUN_005d37f0(local_44,local_5,local_c,param_3);
    FUN_005d3f60(uVar4,puVar6);
  }
  return param_2;
}



/* ===== 5d2cf0  FUN_005d2cf0  size=88 ===== */

void __fastcall FUN_005d2cf0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_005d3cb0();
  FUN_005d3770(*puVar1);
  puVar1 = (undefined4 *)FUN_005d3cb0();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar1 = (undefined4 *)FUN_005d3c70();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  puVar1 = (undefined4 *)FUN_005d3c90();
  *puVar1 = *(undefined4 *)(param_1 + 0x18);
  return;
}



/* ===== 5d2d50  FUN_005d2d50  size=147 ===== */

undefined4 * FUN_005d2d50(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [12];
  undefined4 local_c [2];
  
  FUN_005d3740(local_c,param_2);
  uVar2 = FUN_005d2af0(local_18);
  cVar1 = FUN_005d3ef0(uVar2);
  if (cVar1 == '\0') {
    uVar2 = FUN_005d3f40();
    uVar2 = FUN_005d3690(uVar2);
    cVar1 = FUN_005d3e20(param_2,uVar2);
    if (cVar1 == '\0') {
      local_28 = local_c;
      goto LAB_005d2dc4;
    }
  }
  local_28 = (undefined4 *)FUN_005d2af0(local_20);
LAB_005d2dc4:
  uVar2 = local_28[1];
  *param_1 = *local_28;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 5d2df0  FUN_005d2df0  size=22 ===== */

undefined4 __fastcall FUN_005d2df0(undefined4 param_1)

{
  _String_const_iterator<>();
  return param_1;
}



/* ===== 5d2e10  FUN_005d2e10  size=19 ===== */

void __fastcall FUN_005d2e10(undefined4 param_1)

{
  FUN_005d3e70(param_1);
  return;
}



/* ===== 5d2e30  FUN_005d2e30  size=22 ===== */

undefined4 __fastcall FUN_005d2e30(undefined4 param_1)

{
  FUN_005d3ed0();
  return param_1;
}



/* ===== 5d2e50  FUN_005d2e50  size=35 ===== */

bool FUN_005d2e50(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005d3ef0(param_1);
  return cVar1 == '\0';
}



/* ===== 5d2e80  FUN_005d2e80  size=99 ===== */

undefined2 * __thiscall FUN_005d2e80(undefined2 *param_1,undefined2 *param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f726b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = *param_2;
  FUN_005d2f90(param_3);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5d2ef0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f7298;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005d34f0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d2f40  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f72c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d2f90  FUN_005d2f90  size=96 ===== */

int __thiscall FUN_005d2f90(int param_1,int param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f72f8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005d30e0(param_2);
  *(undefined1 *)(param_1 + 0x18) = *(undefined1 *)(param_2 + 0x18);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5d2ff0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f7328;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d3040  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f7358;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d3090  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f7388;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005d3db0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d30e0  FUN_005d30e0  size=206 ===== */

int __thiscall FUN_005d30e0(int param_1,int param_2)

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
  puStack_c = &LAB_006f73b8;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = (undefined1 *)&iStack_40;
  iStack_40 = param_1;
  FUN_005d45b0(param_2 + 8);
  FUN_005d3480();
  local_8 = 0;
  iStack_40 = 0x5d3138;
  iStack_40 = FUN_005d3210();
  cVar1 = FUN_005d3350();
  if (cVar1 != '\0') {
    local_8 = CONCAT31(local_8._1_3_,1);
    iStack_40 = *(int *)(param_1 + 0xc);
    puVar2 = (undefined4 *)FUN_005d4000(local_20);
    uVar3 = puVar2[1];
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_005d3fd0(local_28);
    uVar3 = FUN_005d5ed0(*puVar2,puVar2[1],uVar4,uVar3);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5d31d0  FUN_005d31d0  size=52 ===== */

int __fastcall FUN_005d31d0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 4;
  }
  return local_c;
}



/* ===== 5d3210  FUN_005d3210  size=26 ===== */

int __fastcall FUN_005d3210(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 4;
}



/* ===== 5d3230  FUN_005d3230  size=118 ===== */

undefined4 FUN_005d3230(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_005d3210();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_005d2850(local_10);
    local_20 = FUN_005d46a0(uVar2);
  }
  local_8 = local_20;
  FUN_005d40a0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_005d2850(local_18);
  FUN_005d4600(uVar2,uVar3);
  return param_1;
}



/* ===== 5d32b0  FUN_005d32b0  size=145 ===== */

undefined4 * __thiscall
FUN_005d32b0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005d4030(&local_c,param_3,param_4);
  FUN_005d4030(local_14,param_5,param_6);
  cVar1 = FUN_005d29d0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_005d5f00(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_005d4070(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 5d3350  FUN_005d3350  size=126 ===== */

undefined4 __thiscall FUN_005d3350(int param_1,uint param_2)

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
    uVar1 = FUN_005d4050();
    if (uVar1 < param_2) {
      FUN_005d4470();
    }
    else {
      uVar2 = FUN_005d45e0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x10 + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5d33d0  FUN_005d33d0  size=106 ===== */

void __fastcall FUN_005d33d0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005d4070(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_005d45c0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 4);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5d3440  FUN_005d3440  size=49 ===== */

int __thiscall FUN_005d3440(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_005d5f70(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x10 + param_2;
}



/* ===== 5d3480  FUN_005d3480  size=112 ===== */

undefined4 FUN_005d3480(void)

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
  puStack_c = &LAB_006f73e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005d45b0(&stack0x00000004);
  FUN_005d44f0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005d45b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5d34f0  FUN_005d34f0  size=94 ===== */

void __fastcall FUN_005d34f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f7418;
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



/* ===== 5d3550  FUN_005d3550  size=14 ===== */

undefined4 __fastcall FUN_005d3550(undefined4 param_1)

{
  return param_1;
}



/* ===== 5d3560  _Vector_iterator<>  size=32 ===== */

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
  FUN_005d4640(param_2,param_3);
  return param_1;
}



/* ===== 5d3580  FUN_005d3580  size=71 ===== */

undefined4 __fastcall FUN_005d3580(int param_1)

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



/* ===== 5d35d0  FUN_005d35d0  size=83 ===== */

int __fastcall FUN_005d35d0(int param_1)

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
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x10;
  return param_1;
}



/* ===== 5d3630  FUN_005d3630  size=76 ===== */

undefined4 __thiscall FUN_005d3630(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 5d3680  FUN_005d3680  size=11 ===== */

int FUN_005d3680(int param_1)

{
  return param_1 + 0x2d;
}



/* ===== 5d3690  FUN_005d3690  size=26 ===== */

void FUN_005d3690(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005d4710(param_1);
  FUN_005d3da0(uVar1);
  return;
}



/* ===== 5d36b0  FUN_005d36b0  size=8 ===== */

undefined4 FUN_005d36b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5d36c0  FUN_005d36c0  size=11 ===== */

int FUN_005d36c0(int param_1)

{
  return param_1 + 8;
}



/* ===== 5d36d0  FUN_005d36d0  size=109 ===== */

undefined4 FUN_005d36d0(undefined4 param_1,undefined4 param_2)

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
  puStack_c = &LAB_006f7448;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005d4cb0(param_2);
  FUN_005d4c30(param_1);
  local_8 = 0;
  uStack_20 = 0x5d3722;
  FUN_005d47f0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5d3740  FUN_005d3740  size=41 ===== */

undefined4 FUN_005d3740(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_var;
  
  uVar1 = FUN_005d4860(param_2);
  _Vector_iterator<>(uVar1,extraout_var);
  return param_1;
}



/* ===== 5d3770  FUN_005d3770  size=122 ===== */

void __thiscall FUN_005d3770(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  
  while( true ) {
    pcVar2 = (char *)FUN_005d3680(param_2,param_1);
    if (*pcVar2 != '\0') break;
    puVar3 = (undefined4 *)FUN_005d36c0(param_2);
    FUN_005d3770(*puVar3);
    puVar3 = (undefined4 *)FUN_005d36b0(param_2);
    uVar1 = *puVar3;
    FUN_005d4ce0(param_2);
    FUN_005d4cc0(param_2,1);
    param_2 = uVar1;
  }
  return;
}



/* ===== 5d37f0  FUN_005d37f0  size=1126 ===== */

undefined4 __thiscall
FUN_005d37f0(int param_1,undefined4 param_2,char param_3,int param_4,undefined4 param_5)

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
  puStack_c = &LAB_006f7479;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar3 = FUN_005d4720(uVar2);
  if (*(uint *)(param_1 + 0x1c) < iVar3 - 1U) {
    local_14 = FUN_005d4b50(*(undefined4 *)(param_1 + 0x18),param_4,*(undefined4 *)(param_1 + 0x18),
                            param_5,0);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    if (param_4 == *(int *)(param_1 + 0x18)) {
      piVar4 = (int *)FUN_005d3cb0();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_005d3c70();
      *piVar4 = local_14;
      piVar4 = (int *)FUN_005d3c90();
      *piVar4 = local_14;
    }
    else if (param_3 == '\0') {
      piVar4 = (int *)FUN_005d36c0(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_005d3c90();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_005d3c90();
        *piVar4 = local_14;
      }
    }
    else {
      piVar4 = (int *)FUN_005d36b0(param_4);
      *piVar4 = local_14;
      piVar4 = (int *)FUN_005d3c70();
      if (param_4 == *piVar4) {
        piVar4 = (int *)FUN_005d3c70();
        *piVar4 = local_14;
      }
    }
    local_18 = local_14;
    while( true ) {
      puVar5 = (undefined4 *)FUN_005d4700(local_18);
      pcVar6 = (char *)FUN_005d46f0(*puVar5);
      if (*pcVar6 != '\0') break;
      piVar4 = (int *)FUN_005d4700(local_18);
      puVar5 = (undefined4 *)FUN_005d4700(local_18);
      puVar5 = (undefined4 *)FUN_005d4700(*puVar5);
      piVar7 = (int *)FUN_005d36b0(*puVar5);
      if (*piVar4 == *piVar7) {
        puVar5 = (undefined4 *)FUN_005d4700(local_18);
        puVar5 = (undefined4 *)FUN_005d4700(*puVar5);
        puVar5 = (undefined4 *)FUN_005d36c0(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_005d46f0(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_005d46f0(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          puVar5 = (undefined4 *)FUN_005d4700(*puVar5);
          puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          piVar4 = (int *)FUN_005d4700(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          piVar4 = (int *)FUN_005d36c0(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_005d4700(local_18);
            local_18 = *piVar4;
            FUN_005d48f0(local_18);
          }
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          puVar5 = (undefined4 *)FUN_005d4700(*puVar5);
          puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          puVar5 = (undefined4 *)FUN_005d4700(*puVar5);
          FUN_005d4a20(*puVar5);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_005d4700(local_18);
        puVar5 = (undefined4 *)FUN_005d4700(*puVar5);
        puVar5 = (undefined4 *)FUN_005d36b0(*puVar5);
        uVar1 = *puVar5;
        pcVar6 = (char *)FUN_005d46f0(uVar1);
        if (*pcVar6 == '\0') {
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
          *puVar8 = 1;
          puVar8 = (undefined1 *)FUN_005d46f0(uVar1);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          puVar5 = (undefined4 *)FUN_005d4700(*puVar5);
          puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          piVar4 = (int *)FUN_005d4700(*puVar5);
          local_18 = *piVar4;
        }
        else {
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          piVar4 = (int *)FUN_005d36b0(*puVar5);
          if (local_18 == *piVar4) {
            piVar4 = (int *)FUN_005d4700(local_18);
            local_18 = *piVar4;
            FUN_005d4a20(local_18);
          }
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
          *puVar8 = 1;
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          puVar5 = (undefined4 *)FUN_005d4700(*puVar5);
          puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
          *puVar8 = 0;
          puVar5 = (undefined4 *)FUN_005d4700(local_18);
          puVar5 = (undefined4 *)FUN_005d4700(*puVar5);
          FUN_005d48f0(*puVar5);
        }
      }
    }
    puVar5 = (undefined4 *)FUN_005d3cb0();
    puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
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



/* ===== 5d3c70  FUN_005d3c70  size=26 ===== */

void __fastcall FUN_005d3c70(int param_1)

{
  FUN_005d36b0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 5d3c90  FUN_005d3c90  size=26 ===== */

void __fastcall FUN_005d3c90(int param_1)

{
  FUN_005d36c0(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 5d3cb0  FUN_005d3cb0  size=26 ===== */

void __fastcall FUN_005d3cb0(int param_1)

{
  FUN_005d4700(*(undefined4 *)(param_1 + 0x18));
  return;
}



/* ===== 5d3cd0  FUN_005d3cd0  size=208 ===== */

void __fastcall FUN_005d3cd0(int param_1)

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
  
  puVar1 = (undefined4 *)FUN_005d2af0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_005d2ac0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_005d4740(local_2c,local_1c,local_18,local_c,local_8);
  p_Var2 = (_Container_proxy *)FUN_005d36b0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_005d4700(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  p_Var2 = (_Container_proxy *)FUN_005d36c0(*(undefined4 *)(param_1 + 0x18));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0x10),p_Var2);
  FUN_005d4cc0(*(undefined4 *)(param_1 + 0x18),1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 5d3da0  FUN_005d3da0  size=8 ===== */

undefined4 FUN_005d3da0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5d3db0  FUN_005d3db0  size=94 ===== */

void __fastcall FUN_005d3db0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f74a8;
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



/* ===== 5d3e10  FUN_005d3e10  size=14 ===== */

undefined4 __fastcall FUN_005d3e10(undefined4 param_1)

{
  return param_1;
}



/* ===== 5d3e20  FUN_005d3e20  size=34 ===== */

undefined2 FUN_005d3e20(ushort *param_1,ushort *param_2)

{
  return CONCAT11((char)(*param_2 >> 8),*param_1 < *param_2);
}



/* ===== 5d3e50  _Vector_iterator<>  size=32 ===== */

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
  FUN_005d4d20(param_2,param_3);
  return param_1;
}



/* ===== 5d3e70  FUN_005d3e70  size=19 ===== */

void __fastcall FUN_005d3e70(undefined4 param_1)

{
  FUN_005d4d60(param_1);
  return;
}



/* ===== 5d3e90  FUN_005d3e90  size=22 ===== */

undefined4 __fastcall FUN_005d3e90(undefined4 param_1)

{
  FUN_005d4db0();
  return param_1;
}



/* ===== 5d3eb0  _String_const_iterator<>  size=32 ===== */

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
  FUN_005d3f90();
  *(undefined4 *)(param_1 + 4) = 0;
  return param_1;
}



/* ===== 5d3ed0  FUN_005d3ed0  size=22 ===== */

undefined4 __fastcall FUN_005d3ed0(undefined4 param_1)

{
  FUN_005d4dd0();
  return param_1;
}



/* ===== 5d3ef0  FUN_005d3ef0  size=76 ===== */

undefined4 __thiscall FUN_005d3ef0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 5d3f40  FUN_005d3f40  size=17 ===== */

undefined4 __fastcall FUN_005d3f40(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 5d3f60  FUN_005d3f60  size=43 ===== */

undefined4 * __thiscall FUN_005d3f60(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *(undefined1 *)(param_1 + 2) = *param_3;
  return param_1;
}



/* ===== 5d3f90  FUN_005d3f90  size=22 ===== */

undefined4 __fastcall FUN_005d3f90(undefined4 param_1)

{
  FUN_005d3fb0();
  return param_1;
}



/* ===== 5d3fb0  FUN_005d3fb0  size=22 ===== */

undefined4 __fastcall FUN_005d3fb0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5d3fd0  FUN_005d3fd0  size=35 ===== */

undefined4 __thiscall FUN_005d3fd0(int param_1,undefined4 param_2)

{
  FUN_005d4640(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 5d4000  FUN_005d4000  size=35 ===== */

undefined4 __thiscall FUN_005d4000(int param_1,undefined4 param_2)

{
  FUN_005d4640(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 5d4030  FUN_005d4030  size=32 ===== */

undefined4 __thiscall
FUN_005d4030(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5d4050  FUN_005d4050  size=22 ===== */

void __fastcall FUN_005d4050(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5d4070  FUN_005d4070  size=36 ===== */

void __thiscall FUN_005d4070(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d5fc0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 5d40a0  FUN_005d40a0  size=804 ===== */

void __thiscall
FUN_005d40a0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  uint uStack_60;
  uint local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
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
  puStack_c = &LAB_006f74d0;
  local_10 = *unaff_FS_OFFSET;
  uStack_60 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_60;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_005d31d0();
  if (param_4 != 0) {
    iVar1 = FUN_005d4050();
    iVar2 = FUN_005d3210();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_005d4470();
    }
    else {
      iVar1 = FUN_005d3210();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_005d4050();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_50 = 0;
        }
        else {
          local_50 = (local_18 >> 1) + local_18;
        }
        local_18 = local_50;
        iVar1 = FUN_005d3210();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_005d3210();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_005d45e0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 4;
        local_24 = 0;
        local_8 = 0;
        FUN_005d3440(local_1c * 0x10 + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x10 + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_005d3210();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_005d4070(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_005d45c0(*(undefined4 *)(param_1 + 0xc),
                       *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 4);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x10 + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x10 + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)(*(int *)(param_1 + 0x10) - param_3 >> 4) < param_4) {
        local_34 = *param_5;
        local_30 = param_5[1];
        local_2c = param_5[2];
        local_28 = param_5[3];
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x10 + param_3);
        local_8 = 2;
        FUN_005d3440(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 4),&local_34);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0x10 + *(int *)(param_1 + 0x10);
        FUN_005d6030(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x10,&local_34);
      }
      else {
        local_48 = *param_5;
        local_44 = param_5[1];
        local_40 = param_5[2];
        local_3c = param_5[3];
        local_38 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_38 + param_4 * -0x10,local_38,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_005d6060(param_3,local_38 + param_4 * -0x10,local_38);
        FUN_005d6030(param_3,param_4 * 0x10 + param_3,&local_48);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d4470  FUN_005d4470  size=84 ===== */

void FUN_005d4470(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f74f9;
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



/* ===== 5d44f0  FUN_005d44f0  size=182 ===== */

undefined4 * __fastcall FUN_005d44f0(undefined4 *param_1)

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
  puStack_c = &LAB_006f7539;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005d60d0(&stack0x00000004);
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



/* ===== 5d45b0  FUN_005d45b0  size=16 ===== */

undefined4 __fastcall FUN_005d45b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5d45c0  FUN_005d45c0  size=25 ===== */

void FUN_005d45c0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5d45e0  FUN_005d45e0  size=27 ===== */

void __thiscall FUN_005d45e0(undefined4 param_1,undefined4 param_2)

{
  FUN_005d60e0(param_2,0,param_1);
  return;
}



/* ===== 5d4600  FUN_005d4600  size=57 ===== */

undefined4 * FUN_005d4600(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005d4f20(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5d4640  FUN_005d4640  size=83 ===== */

int __thiscall FUN_005d4640(int param_1,uint param_2,int param_3)

{
  FUN_005d4eb0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 5d46a0  FUN_005d46a0  size=72 ===== */

int __thiscall FUN_005d46a0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 4;
}



/* ===== 5d46f0  FUN_005d46f0  size=11 ===== */

int FUN_005d46f0(int param_1)

{
  return param_1 + 0x2c;
}



/* ===== 5d4700  FUN_005d4700  size=11 ===== */

int FUN_005d4700(int param_1)

{
  return param_1 + 4;
}



/* ===== 5d4710  FUN_005d4710  size=11 ===== */

int FUN_005d4710(int param_1)

{
  return param_1 + 0xc;
}



/* ===== 5d4720  FUN_005d4720  size=22 ===== */

void __fastcall FUN_005d4720(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5d4740  FUN_005d4740  size=173 ===== */

undefined4 FUN_005d4740(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  
  uVar2 = FUN_005d2ac0(local_c);
  uVar4 = extraout_var;
  cVar1 = FUN_005d3ef0(uVar2);
  if (cVar1 != '\0') {
    uVar2 = FUN_005d2af0(local_14);
    cVar1 = FUN_005d3ef0(uVar2);
    if (cVar1 != '\0') {
      FUN_005d2cf0(uVar4);
      FUN_005d2ac0(param_1);
      return param_1;
    }
  }
  while (cVar1 = FUN_005d2e50(&stack0x00000010), cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_005d59d0(local_1c,0);
    FUN_005d4f70(local_24,*puVar3,puVar3[1]);
  }
  FUN_005d4f40(param_1,param_2,param_3);
  return param_1;
}



/* ===== 5d47f0  FUN_005d47f0  size=101 ===== */

void __fastcall FUN_005d47f0(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  
  uVar1 = FUN_005d5790();
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  puVar2 = (undefined1 *)FUN_005d3680(*(undefined4 *)(param_1 + 0x18));
  *puVar2 = 1;
  puVar3 = (undefined4 *)FUN_005d3cb0();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_005d3c70();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  puVar3 = (undefined4 *)FUN_005d3c90();
  *puVar3 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



/* ===== 5d4860  FUN_005d4860  size=138 ===== */

undefined4 __thiscall FUN_005d4860(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)FUN_005d3cb0();
  local_c = *puVar2;
  local_8 = *(undefined4 *)(param_1 + 0x18);
  while (pcVar3 = (char *)FUN_005d3680(local_c), *pcVar3 == '\0') {
    uVar5 = param_2;
    uVar4 = FUN_005d3690(local_c,param_2);
    cVar1 = FUN_005d3e20(uVar4,uVar5);
    if (cVar1 == '\0') {
      local_8 = local_c;
      puVar2 = (undefined4 *)FUN_005d36b0(local_c);
      local_c = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_005d36c0(local_c);
      local_c = *puVar2;
    }
  }
  return local_8;
}



/* ===== 5d48f0  FUN_005d48f0  size=304 ===== */

void FUN_005d48f0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_005d36c0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_005d36b0(uVar1);
  puVar3 = (undefined4 *)FUN_005d36c0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_005d36b0(uVar1);
  pcVar4 = (char *)FUN_005d3680(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_005d36b0(uVar1);
    piVar5 = (int *)FUN_005d4700(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_005d4700(param_1);
  puVar3 = (undefined4 *)FUN_005d4700(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_005d3cb0();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_005d3cb0();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_005d4700(param_1);
    piVar5 = (int *)FUN_005d36b0(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_005d4700(param_1);
      puVar2 = (undefined4 *)FUN_005d36b0(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_005d4700(param_1);
      puVar2 = (undefined4 *)FUN_005d36c0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_005d36b0(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_005d4700(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 5d4a20  FUN_005d4a20  size=304 ===== */

void FUN_005d4a20(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_005d36b0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_005d36c0(uVar1);
  puVar3 = (undefined4 *)FUN_005d36b0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_005d36c0(uVar1);
  pcVar4 = (char *)FUN_005d3680(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_005d36c0(uVar1);
    piVar5 = (int *)FUN_005d4700(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_005d4700(param_1);
  puVar3 = (undefined4 *)FUN_005d4700(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_005d3cb0();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_005d3cb0();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_005d4700(param_1);
    piVar5 = (int *)FUN_005d36c0(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_005d4700(param_1);
      puVar2 = (undefined4 *)FUN_005d36c0(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_005d4700(param_1);
      puVar2 = (undefined4 *)FUN_005d36b0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_005d36c0(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_005d4700(param_1);
  *puVar2 = uVar1;
  return;
}



/* ===== 5d4b50  FUN_005d4b50  size=180 ===== */

undefined4
FUN_005d4b50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7571;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_005d59b0(1);
  local_8 = 0;
  iVar2 = FUN_00434860(0x30,uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (iVar2 != 0) {
    FUN_005d5b40(param_1,param_2,param_3,param_4,param_5);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 5d4c30  FUN_005d4c30  size=116 ===== */

undefined4 FUN_005d4c30(undefined4 param_1)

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
  puStack_c = &LAB_006f7598;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005d4cb0(&stack0x00000008);
  FUN_005d5900(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_005d4cb0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5d4cb0  FUN_005d4cb0  size=16 ===== */

undefined4 __fastcall FUN_005d4cb0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5d4cc0  FUN_005d4cc0  size=25 ===== */

void FUN_005d4cc0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5d4ce0  FUN_005d4ce0  size=25 ===== */

void __thiscall FUN_005d4ce0(undefined4 param_1,undefined4 param_2)

{
  FUN_005d6130(param_2,param_1);
  return;
}



/* ===== 5d4d00  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005d6140(param_1,this);
  return;
}



/* ===== 5d4d20  FUN_005d4d20  size=61 ===== */

int __thiscall FUN_005d4d20(int param_1,undefined4 param_2,int param_3)

{
  FUN_005d3f90();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 5d4d60  FUN_005d4d60  size=80 ===== */

void __fastcall FUN_005d4d60(int param_1)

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
  FUN_005d4710(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 5d4db0  FUN_005d4db0  size=22 ===== */

undefined4 __fastcall FUN_005d4db0(undefined4 param_1)

{
  FUN_005d5a10();
  return param_1;
}



/* ===== 5d4dd0  FUN_005d4dd0  size=219 ===== */

void __fastcall FUN_005d4dd0(int param_1)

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
  pcVar2 = (char *)FUN_005d3680(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_005d36c0(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_005d3680(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_005d36c0(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_005d5750(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_005d4700(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_005d3680(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_005d36c0(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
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



/* ===== 5d4eb0  FUN_005d4eb0  size=22 ===== */

undefined4 __fastcall FUN_005d4eb0(undefined4 param_1)

{
  FUN_005d4ed0();
  return param_1;
}



/* ===== 5d4ed0  FUN_005d4ed0  size=22 ===== */

undefined4 __fastcall FUN_005d4ed0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5d4ef0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005d4f0e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0xfffffff;
}



/* ===== 5d4f20  FUN_005d4f20  size=28 ===== */

undefined4 __thiscall FUN_005d4f20(undefined4 param_1,undefined4 param_2)

{
  FUN_005d5c40(param_2);
  return param_1;
}



/* ===== 5d4f40  FUN_005d4f40  size=47 ===== */

undefined4 * __thiscall
FUN_005d4f40(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)_Vector_iterator<>(param_4,param_1);
  uVar1 = puVar2[1];
  *param_2 = *puVar2;
  param_2[1] = uVar1;
  return param_2;
}



/* ===== 5d4f70  FUN_005d4f70  size=1988 ===== */

undefined4 __thiscall
FUN_005d4f70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int *unaff_FS_OFFSET;
  int local_70;
  int local_6c;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_64 [28];
  undefined1 local_48 [40];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f75c9;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar3 = FUN_005d3f40(uVar2);
  pcVar4 = (char *)FUN_005d3680(uVar3);
  if (*pcVar4 != '\0') {
    std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
    basic_string<char,std::char_traits<char>,std::allocator<char>_>
              (local_64,s_invalid_map_set<T>_iterator_00712240);
    local_8 = 0;
    FID_conflict_bad_exception(local_64);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_48,(ThrowInfo *)&DAT_0073e4a0);
  }
  local_14 = FUN_005d3f40(uVar2);
  FUN_005d3ed0();
  local_1c = local_14;
  puVar5 = (undefined4 *)FUN_005d36b0(local_14);
  pcVar4 = (char *)FUN_005d3680(*puVar5);
  if (*pcVar4 == '\0') {
    puVar5 = (undefined4 *)FUN_005d36c0(local_1c);
    pcVar4 = (char *)FUN_005d3680(*puVar5);
    if (*pcVar4 == '\0') {
      local_1c = FUN_005d3f40();
      piVar6 = (int *)FUN_005d36c0(local_1c);
      local_18 = *piVar6;
    }
    else {
      piVar6 = (int *)FUN_005d36b0(local_1c);
      local_18 = *piVar6;
    }
  }
  else {
    piVar6 = (int *)FUN_005d36c0(local_1c);
    local_18 = *piVar6;
  }
  if (local_1c == local_14) {
    piVar6 = (int *)FUN_005d4700(local_14);
    local_20 = *piVar6;
    pcVar4 = (char *)FUN_005d3680(local_18);
    if (*pcVar4 == '\0') {
      piVar6 = (int *)FUN_005d4700(local_18);
      *piVar6 = local_20;
    }
    piVar6 = (int *)FUN_005d3cb0();
    if (*piVar6 == local_14) {
      piVar6 = (int *)FUN_005d3cb0();
      *piVar6 = local_18;
    }
    else {
      piVar6 = (int *)FUN_005d36b0(local_20);
      if (*piVar6 == local_14) {
        piVar6 = (int *)FUN_005d36b0(local_20);
        *piVar6 = local_18;
      }
      else {
        piVar6 = (int *)FUN_005d36c0(local_20);
        *piVar6 = local_18;
      }
    }
    piVar6 = (int *)FUN_005d3c70();
    if (*piVar6 == local_14) {
      pcVar4 = (char *)FUN_005d3680(local_18);
      if (*pcVar4 == '\0') {
        local_6c = FUN_005d5750(local_18);
      }
      else {
        local_6c = local_20;
      }
      piVar6 = (int *)FUN_005d3c70();
      *piVar6 = local_6c;
    }
    piVar6 = (int *)FUN_005d3c90();
    if (*piVar6 == local_14) {
      pcVar4 = (char *)FUN_005d3680(local_18);
      if (*pcVar4 == '\0') {
        local_70 = FUN_005d5cc0(local_18);
      }
      else {
        local_70 = local_20;
      }
      piVar6 = (int *)FUN_005d3c90();
      *piVar6 = local_70;
    }
  }
  else {
    puVar5 = (undefined4 *)FUN_005d36b0(local_14);
    piVar6 = (int *)FUN_005d4700(*puVar5);
    *piVar6 = local_1c;
    puVar5 = (undefined4 *)FUN_005d36b0(local_14);
    puVar7 = (undefined4 *)FUN_005d36b0(local_1c);
    *puVar7 = *puVar5;
    piVar6 = (int *)FUN_005d36c0(local_14);
    if (local_1c == *piVar6) {
      local_20 = local_1c;
    }
    else {
      piVar6 = (int *)FUN_005d4700(local_1c);
      local_20 = *piVar6;
      pcVar4 = (char *)FUN_005d3680(local_18);
      if (*pcVar4 == '\0') {
        piVar6 = (int *)FUN_005d4700(local_18);
        *piVar6 = local_20;
      }
      piVar6 = (int *)FUN_005d36b0(local_20);
      *piVar6 = local_18;
      puVar5 = (undefined4 *)FUN_005d36c0(local_14);
      puVar7 = (undefined4 *)FUN_005d36c0(local_1c);
      *puVar7 = *puVar5;
      puVar5 = (undefined4 *)FUN_005d36c0(local_14);
      piVar6 = (int *)FUN_005d4700(*puVar5);
      *piVar6 = local_1c;
    }
    piVar6 = (int *)FUN_005d3cb0();
    if (*piVar6 == local_14) {
      piVar6 = (int *)FUN_005d3cb0();
      *piVar6 = local_1c;
    }
    else {
      puVar5 = (undefined4 *)FUN_005d4700(local_14);
      piVar6 = (int *)FUN_005d36b0(*puVar5);
      if (*piVar6 == local_14) {
        puVar5 = (undefined4 *)FUN_005d4700(local_14);
        piVar6 = (int *)FUN_005d36b0(*puVar5);
        *piVar6 = local_1c;
      }
      else {
        puVar5 = (undefined4 *)FUN_005d4700(local_14);
        piVar6 = (int *)FUN_005d36c0(*puVar5);
        *piVar6 = local_1c;
      }
    }
    puVar5 = (undefined4 *)FUN_005d4700(local_14);
    puVar7 = (undefined4 *)FUN_005d4700(local_1c);
    *puVar7 = *puVar5;
    uVar3 = FUN_005d46f0(local_14);
    uVar3 = FUN_005d46f0(local_1c,uVar3);
    FUN_00453e10(uVar3);
  }
  pcVar4 = (char *)FUN_005d46f0(local_14);
  if (*pcVar4 != '\x01') {
LAB_005d56e3:
    FUN_005d4ce0(local_14);
    FUN_005d4cc0(local_14,1);
    if (*(int *)(param_1 + 0x1c) != 0) {
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
    }
    FUN_005d4f40(param_2,param_3,param_4);
    *unaff_FS_OFFSET = local_10;
    return param_2;
  }
LAB_005d5367:
  piVar6 = (int *)FUN_005d3cb0();
  if ((local_18 == *piVar6) || (pcVar4 = (char *)FUN_005d46f0(local_18), *pcVar4 != '\x01'))
  goto LAB_005d56d4;
  piVar6 = (int *)FUN_005d36b0(local_20);
  if (local_18 == *piVar6) {
    piVar6 = (int *)FUN_005d36c0(local_20);
    local_1c = *piVar6;
    pcVar4 = (char *)FUN_005d46f0(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_005d46f0(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_005d46f0(local_20);
      *puVar8 = 0;
      FUN_005d48f0(local_20);
      piVar6 = (int *)FUN_005d36c0(local_20);
      local_1c = *piVar6;
    }
    pcVar4 = (char *)FUN_005d3680(local_1c);
    iVar1 = local_20;
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_005d36b0(local_1c);
      pcVar4 = (char *)FUN_005d46f0(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_005d36c0(local_1c);
        pcVar4 = (char *)FUN_005d46f0(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_005d46f0(local_1c);
          *puVar8 = 0;
          iVar1 = local_20;
          goto LAB_005d5356;
        }
      }
      puVar5 = (undefined4 *)FUN_005d36c0(local_1c);
      pcVar4 = (char *)FUN_005d46f0(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_005d36b0(local_1c);
        puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_005d46f0(local_1c);
        *puVar8 = 0;
        FUN_005d4a20(local_1c);
        piVar6 = (int *)FUN_005d36c0(local_20);
        local_1c = *piVar6;
      }
      puVar8 = (undefined1 *)FUN_005d46f0(local_20);
      puVar9 = (undefined1 *)FUN_005d46f0(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_005d46f0(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_005d36c0(local_1c);
      puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
      *puVar8 = 1;
      FUN_005d48f0(local_20);
LAB_005d56d4:
      puVar8 = (undefined1 *)FUN_005d46f0(local_18);
      *puVar8 = 1;
      goto LAB_005d56e3;
    }
  }
  else {
    piVar6 = (int *)FUN_005d36b0(local_20);
    local_1c = *piVar6;
    pcVar4 = (char *)FUN_005d46f0(local_1c);
    if (*pcVar4 == '\0') {
      puVar8 = (undefined1 *)FUN_005d46f0(local_1c);
      *puVar8 = 1;
      puVar8 = (undefined1 *)FUN_005d46f0(local_20);
      *puVar8 = 0;
      FUN_005d4a20(local_20);
      piVar6 = (int *)FUN_005d36b0(local_20);
      local_1c = *piVar6;
    }
    pcVar4 = (char *)FUN_005d3680(local_1c);
    if (*pcVar4 == '\0') {
      puVar5 = (undefined4 *)FUN_005d36c0(local_1c);
      pcVar4 = (char *)FUN_005d46f0(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_005d36b0(local_1c);
        pcVar4 = (char *)FUN_005d46f0(*puVar5);
        if (*pcVar4 == '\x01') {
          puVar8 = (undefined1 *)FUN_005d46f0(local_1c);
          *puVar8 = 0;
          local_18 = local_20;
          iVar1 = local_18;
          goto LAB_005d5356;
        }
      }
      puVar5 = (undefined4 *)FUN_005d36b0(local_1c);
      pcVar4 = (char *)FUN_005d46f0(*puVar5);
      if (*pcVar4 == '\x01') {
        puVar5 = (undefined4 *)FUN_005d36c0(local_1c);
        puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
        *puVar8 = 1;
        puVar8 = (undefined1 *)FUN_005d46f0(local_1c);
        *puVar8 = 0;
        FUN_005d48f0(local_1c);
        piVar6 = (int *)FUN_005d36b0(local_20);
        local_1c = *piVar6;
      }
      puVar8 = (undefined1 *)FUN_005d46f0(local_20);
      puVar9 = (undefined1 *)FUN_005d46f0(local_1c);
      *puVar9 = *puVar8;
      puVar8 = (undefined1 *)FUN_005d46f0(local_20);
      *puVar8 = 1;
      puVar5 = (undefined4 *)FUN_005d36b0(local_1c);
      puVar8 = (undefined1 *)FUN_005d46f0(*puVar5);
      *puVar8 = 1;
      FUN_005d4a20(local_20);
      goto LAB_005d56d4;
    }
    iVar1 = local_20;
  }
LAB_005d5356:
  local_18 = iVar1;
  local_20 = local_18;
  piVar6 = (int *)FUN_005d4700(local_18);
  local_20 = *piVar6;
  goto LAB_005d5367;
}



/* ===== 5d5750  FUN_005d5750  size=57 ===== */

undefined4 FUN_005d5750(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_005d36b0(param_1);
    pcVar2 = (char *)FUN_005d3680(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_005d36b0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 5d5790  FUN_005d5790  size=260 ===== */

undefined4 FUN_005d5790(void)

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
  puStack_c = &LAB_006f75f0;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_005d59b0(1);
  local_18 = 0;
  local_8 = 0;
  local_20 = 0;
  puVar3 = &local_20;
  uVar1 = FUN_005d36b0(local_1c,puVar3);
  FUN_005d5d80(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_24 = 0;
  puVar3 = &local_24;
  uVar1 = FUN_005d4700(local_1c,puVar3);
  FUN_005d5d80(uVar1,puVar3);
  local_18 = local_18 + 1;
  local_28 = 0;
  puVar3 = &local_28;
  uVar1 = FUN_005d36c0(local_1c,puVar3);
  FUN_005d5d80(uVar1,puVar3);
  local_8 = 0xffffffff;
  puVar2 = (undefined1 *)FUN_005d46f0(local_1c);
  *puVar2 = 1;
  puVar2 = (undefined1 *)FUN_005d3680(local_1c);
  *puVar2 = 0;
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 5d5900  FUN_005d5900  size=116 ===== */

undefined4 FUN_005d5900(undefined4 param_1)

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
  puStack_c = &LAB_006f7618;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005d4cb0(&stack0x00000008);
  FUN_005d5d00(param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_005d6150();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5d5980  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005d599e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x7ffffff;
}



/* ===== 5d59b0  FUN_005d59b0  size=27 ===== */

void __thiscall FUN_005d59b0(undefined4 param_1,undefined4 param_2)

{
  FUN_005d6160(param_2,0,param_1);
  return;
}



/* ===== 5d59d0  FUN_005d59d0  size=54 ===== */

undefined4 * __thiscall FUN_005d59d0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_005d3ed0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 5d5a10  FUN_005d5a10  size=294 ===== */

void __fastcall FUN_005d5a10(int param_1)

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
  pcVar2 = (char *)FUN_005d3680(*(undefined4 *)(param_1 + 4));
  if (*pcVar2 == '\0') {
    puVar3 = (undefined4 *)FUN_005d36b0(*(undefined4 *)(param_1 + 4));
    pcVar2 = (char *)FUN_005d3680(*puVar3);
    if (*pcVar2 == '\0') {
      puVar3 = (undefined4 *)FUN_005d36b0(*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_005d5cc0(*puVar3);
      *(undefined4 *)(param_1 + 4) = uVar4;
    }
    else {
      while( true ) {
        puVar3 = (undefined4 *)FUN_005d4700(*(undefined4 *)(param_1 + 4));
        uVar4 = *puVar3;
        pcVar2 = (char *)FUN_005d3680(uVar4);
        if ((*pcVar2 != '\0') ||
           (piVar5 = (int *)FUN_005d36b0(uVar4), *(int *)(param_1 + 4) != *piVar5)) break;
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      pcVar2 = (char *)FUN_005d3680(*(undefined4 *)(param_1 + 4));
      if (*pcVar2 == '\0') {
        *(undefined4 *)(param_1 + 4) = uVar4;
      }
      else {
        _invalid_parameter_noinfo();
      }
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_005d36c0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = *puVar3;
    pcVar2 = (char *)FUN_005d3680(*(undefined4 *)(param_1 + 4));
    if (*pcVar2 != '\0') {
      _invalid_parameter_noinfo();
    }
  }
  return;
}



/* ===== 5d5b40  FUN_005d5b40  size=129 ===== */

undefined4 * __thiscall
FUN_005d5b40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f764b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  FUN_005d5bd0(param_5);
  *(undefined1 *)(param_1 + 0xb) = param_6;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5d5bd0  FUN_005d5bd0  size=102 ===== */

undefined2 * __thiscall FUN_005d5bd0(undefined2 *param_1,undefined2 *param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f767b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = *param_2;
  FUN_005d2f90(param_2 + 2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5d5c40  FUN_005d5c40  size=121 ===== */

int __thiscall FUN_005d5c40(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x10 + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x10 + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x10 + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 5d5cc0  FUN_005d5cc0  size=57 ===== */

undefined4 FUN_005d5cc0(undefined4 param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  while( true ) {
    puVar1 = (undefined4 *)FUN_005d36c0(param_1);
    pcVar2 = (char *)FUN_005d3680(*puVar1);
    if (*pcVar2 != '\0') break;
    puVar1 = (undefined4 *)FUN_005d36c0(param_1);
    param_1 = *puVar1;
  }
  return param_1;
}



/* ===== 5d5d00  FUN_005d5d00  size=119 ===== */

undefined4 FUN_005d5d00(undefined1 *param_1)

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
  puStack_c = &LAB_006f76a8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005d4cb0(&stack0x00000008);
  FUN_005d5da0(*param_1);
  local_8 = 0;
  puStack_20 = &stack0x00000008;
  FUN_005d61b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5d5d80  FUN_005d5d80  size=29 ===== */

void __thiscall FUN_005d5d80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d61c0(param_2,param_3,param_1);
  return;
}



/* ===== 5d5da0  FUN_005d5da0  size=97 ===== */

undefined4 FUN_005d5da0(void)

{
  int *unaff_FS_OFFSET;
  undefined1 auStack_20 [4];
  uint uStack_1c;
  undefined4 local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f76d8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = auStack_20;
  FUN_005d4cb0(&stack0x00000008);
  FUN_005d5e10();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5d5e10  FUN_005d5e10  size=182 ===== */

undefined4 * __fastcall FUN_005d5e10(undefined4 *param_1)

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
  puStack_c = &LAB_006f7719;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005d6200(&stack0x00000004);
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



/* ===== 5d5ed0  FUN_005d5ed0  size=48 ===== */

void __thiscall
FUN_005d5ed0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  FUN_005d6290(param_2,param_3,param_4,param_5,param_6,param_1 + 8);
  return;
}



/* ===== 5d5f00  FUN_005d5f00  size=104 ===== */

void __thiscall FUN_005d5f00(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005d6320(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005d6310(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005d62f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_005d62f0(&param_2,uVar3);
  FUN_005d6330(uVar3);
  return;
}



/* ===== 5d5f70  FUN_005d5f70  size=66 ===== */

void __thiscall
FUN_005d5f70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005d6320(&param_2,&param_2,uVar2);
  FUN_005d6390(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5d5fc0  FUN_005d5fc0  size=52 ===== */

void __thiscall
FUN_005d5fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005d6320(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 5d6000  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005d6480(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 5d6030  FUN_005d6030  size=43 ===== */

void FUN_005d6030(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005d62f0(&param_2,param_3);
  uVar1 = FUN_005d62f0(&param_1,uVar1);
  FUN_005d64d0(uVar1);
  return;
}



/* ===== 5d6060  FUN_005d6060  size=100 ===== */

void __thiscall FUN_005d6060(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005d6500(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005d6310(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005d62f0(&param_3,param_4,*puVar2);
  uVar3 = FUN_005d62f0(&param_2,uVar3);
  FUN_005d6510(uVar3);
  return;
}



/* ===== 5d60d0  FUN_005d60d0  size=16 ===== */

undefined4 __fastcall FUN_005d60d0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5d60e0  FUN_005d60e0  size=77 ===== */

void FUN_005d60e0(uint param_1)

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



/* ===== 5d6130  FUN_005d6130  size=15 ===== */

void FUN_005d6130(void)

{
  FUN_005d6210(0);
  return;
}



/* ===== 5d6140  FUN_005d6140  size=5 ===== */

void FUN_005d6140(void)

{
  return;
}



/* ===== 5d6150  FUN_005d6150  size=16 ===== */

undefined4 __fastcall FUN_005d6150(undefined4 param_1)

{
  return param_1;
}



/* ===== 5d6160  FUN_005d6160  size=77 ===== */

void FUN_005d6160(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x30) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x30);
  return;
}



/* ===== 5d61b0  FUN_005d61b0  size=16 ===== */

undefined4 __fastcall FUN_005d61b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5d61c0  FUN_005d61c0  size=64 ===== */

void FUN_005d61c0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 5d6200  FUN_005d6200  size=16 ===== */

undefined4 __fastcall FUN_005d6200(undefined4 param_1)

{
  return param_1;
}



/* ===== 5d6210  FUN_005d6210  size=44 ===== */

void * __thiscall FUN_005d6210(void *param_1,uint param_2)

{
  FUN_005d6240();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5d6240  FUN_005d6240  size=78 ===== */

void __fastcall FUN_005d6240(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f774b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005d2580(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d6290  FUN_005d6290  size=84 ===== */

void __thiscall FUN_005d6290(uint3 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005d65c0(&stack0x00000004,&stack0x00000014,uVar3);
  uVar2 = FUN_005d65a0(&stack0x0000000c,in_stack_00000014,in_stack_00000018,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005d65a0(&stack0x00000004,uVar2);
  FUN_005d65d0(uVar2);
  return;
}



/* ===== 5d62f0  FUN_005d62f0  size=25 ===== */

void __thiscall FUN_005d62f0(uint param_1,undefined4 param_2)

{
  FUN_005d6690(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5d6310  FUN_005d6310  size=11 ===== */

undefined4 FUN_005d6310(undefined4 param_1)

{
  return param_1;
}



/* ===== 5d6320  FUN_005d6320  size=11 ===== */

undefined1 __fastcall FUN_005d6320(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5d6330  FUN_005d6330  size=85 ===== */

int FUN_005d6330(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = (param_2 - param_1 >> 4) * 0x10 + param_3;
  uVar2 = FUN_005d62f0(&param_3,local_b,0,0);
  FUN_005d66a0(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 5d6390  FUN_005d6390  size=126 ===== */

void FUN_005d6390(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f7770;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_005d6560(param_1,param_3);
    param_1 = param_1 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d6450  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 5d6480  FUN_005d6480  size=80 ===== */

void __thiscall
FUN_005d6480(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005d6500(&param_4,uVar3);
  uVar2 = FUN_005d62f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005d62f0(&param_2,uVar2);
  FUN_005d66e0(uVar2);
  return;
}



/* ===== 5d64d0  FUN_005d64d0  size=47 ===== */

void FUN_005d64d0(int param_1,int param_2,undefined4 param_3)

{
  undefined1 local_14 [16];
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_00429320(local_14,param_3);
  }
  return;
}



/* ===== 5d6500  FUN_005d6500  size=11 ===== */

undefined1 __fastcall FUN_005d6500(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5d6510  FUN_005d6510  size=67 ===== */

void __thiscall
FUN_005d6510(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005d6320(&param_2,&param_4,uVar2);
  FUN_005d6700(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5d6560  FUN_005d6560  size=29 ===== */

void __thiscall FUN_005d6560(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005d6760(param_2,param_3,param_1);
  return;
}



/* ===== 5d6580  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005d67c0(param_1,this);
  return;
}



/* ===== 5d65a0  FUN_005d65a0  size=25 ===== */

void __thiscall FUN_005d65a0(uint param_1,undefined4 param_2)

{
  FUN_005d67d0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5d65c0  FUN_005d65c0  size=11 ===== */

undefined1 __fastcall FUN_005d65c0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5d65d0  FUN_005d65d0  size=131 ===== */

int FUN_005d65d0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f7790;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_005d6560(param_3,param_1);
    param_3 = param_3 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 5d6690  FUN_005d6690  size=10 ===== */

undefined4 FUN_005d6690(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5d66a0  FUN_005d66a0  size=59 ===== */

int FUN_005d66a0(int param_1,int param_2,int param_3)

{
  undefined1 local_14 [16];
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_00429320(local_14,param_1);
    param_3 = param_3 + 0x10;
  }
  return param_3;
}



/* ===== 5d66e0  FUN_005d66e0  size=29 ===== */

void FUN_005d66e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005d67e0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5d6700  FUN_005d6700  size=87 ===== */

int FUN_005d6700(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + (param_2 - param_1 >> 4) * -0x10;
  uVar1 = FUN_005d62f0(&param_3,local_b,0,0);
  FUN_005d6840(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 5d6760  FUN_005d6760  size=82 ===== */

void FUN_005d6760(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(0x10,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
    puVar1[3] = param_2[3];
  }
  return;
}



/* ===== 5d67c0  FUN_005d67c0  size=5 ===== */

void FUN_005d67c0(void)

{
  return;
}



/* ===== 5d67d0  FUN_005d67d0  size=13 ===== */

void FUN_005d67d0(void)

{
  FUN_005d6880();
  return;
}



/* ===== 5d67e0  FUN_005d67e0  size=84 ===== */

void __thiscall
FUN_005d67e0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005d6320(&param_2,&param_4,uVar3);
  uVar2 = FUN_005d62f0(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005d62f0(&param_2,uVar2);
  FUN_005d68a0(uVar2);
  return;
}



/* ===== 5d6840  FUN_005d6840  size=57 ===== */

int FUN_005d6840(int param_1,int param_2,int param_3)

{
  undefined1 local_14 [16];
  
  while (param_1 != param_2) {
    param_2 = param_2 + -0x10;
    param_3 = param_3 + -0x10;
    FUN_00429320(local_14,param_2);
  }
  return param_3;
}



/* ===== 5d6880  FUN_005d6880  size=17 ===== */

undefined4 __fastcall FUN_005d6880(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 5d68a0  FUN_005d68a0  size=131 ===== */

int FUN_005d68a0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f77b0;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    FUN_005d6560(param_3,param_1);
    param_3 = param_3 + 0x10;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 5d6960  FUN_005d6960  size=938 ===== */

undefined4 * __thiscall FUN_005d6960(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  char *_Format;
  void *pvVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7825;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007219ec;
  param_1[3] = 0;
  param_1[1] = param_2;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  uVar2 = FUN_004021a0(0x5fc);
  _Format = (char *)FUN_004021a0(0x5fd);
  sprintf((char *)(param_1 + 10),_Format,uVar2);
  pvVar3 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar3 == (void *)0x0) {
    local_80 = 0;
  }
  else {
    local_80 = FUN_00443980(6,0x32,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_80;
  pvVar3 = operator_new(0x44);
  local_8._0_1_ = 2;
  if (pvVar3 == (void *)0x0) {
    local_84 = 0;
  }
  else {
    pcVar5 = FUN_005a9c50;
    puVar6 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0xd1,0x131);
    local_84 = FUN_0059f420(0x292,*puVar4,puVar4[1],pcVar5,puVar6);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_84);
  pvVar3 = operator_new(0x44);
  local_8._0_1_ = 3;
  if (pvVar3 == (void *)0x0) {
    local_88 = 0;
  }
  else {
    pcVar5 = FUN_005d7390;
    puVar6 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0x13,0x133);
    local_88 = FUN_0059f420(0x788,*puVar4,puVar4[1],pcVar5,puVar6);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_88);
  pvVar3 = operator_new(0x44);
  local_8._0_1_ = 4;
  if (pvVar3 == (void *)0x0) {
    local_8c = 0;
  }
  else {
    pcVar5 = FUN_005d73a0;
    puVar6 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0x8b,0x130);
    local_8c = FUN_0059f420(0x296,*puVar4,puVar4[1],pcVar5,puVar6);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_8c);
  pvVar3 = operator_new(0x44);
  local_8._0_1_ = 5;
  if (pvVar3 == (void *)0x0) {
    local_90 = 0;
  }
  else {
    pcVar5 = FUN_005d73b0;
    puVar6 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0xab,0x130);
    local_90 = FUN_0059f420(0x298,*puVar4,puVar4[1],pcVar5,puVar6);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_90);
  pvVar3 = operator_new(0x44);
  local_8._0_1_ = 6;
  if (pvVar3 == (void *)0x0) {
    local_94 = 0;
  }
  else {
    pcVar5 = FUN_005d73c0;
    puVar6 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(0x40,0x137);
    local_94 = FUN_0059f420(0x29a,*puVar4,puVar4[1],pcVar5,puVar6);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_94);
  pvVar3 = operator_new(0x44);
  local_8._0_1_ = 7;
  if (pvVar3 == (void *)0x0) {
    local_98 = 0;
  }
  else {
    pcVar5 = FUN_005d73d0;
    puVar6 = param_1;
    puVar4 = (undefined4 *)FUN_00414220(99,0x137);
    local_98 = FUN_0059f420(0x29c,*puVar4,puVar4[1],pcVar5,puVar6);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(5,local_98);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5d6d10  FUN_005d6d10  size=44 ===== */

void * __thiscall FUN_005d6d10(void *param_1,uint param_2)

{
  FUN_005d6d40();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5d6d40  FUN_005d6d40  size=188 ===== */

void __fastcall FUN_005d6d40(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f7858;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007219ec;
  local_8 = 0;
  if (param_1[9] != 0) {
    operator_delete((void *)param_1[9]);
    param_1[9] = 0;
  }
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



/* ===== 5d6e00  FUN_005d6e00  size=757 ===== */

void __fastcall FUN_005d6e00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  char local_94 [132];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar7 = 0;
  uVar5 = 0;
  uVar2 = DAT_007a83f0;
  FUN_0041c3b0(0x290);
  FUN_00424d40(uVar2,uVar5,uVar7);
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0xee;
  local_98 = 0x15e;
  puVar4 = &local_a4;
  uVar2 = DAT_007a83f0;
  iVar1 = DAT_008bf908;
  iVar3 = DAT_008bf90c;
  FUN_0041c3b0(0x290);
  FUN_00425580(uVar2,puVar4,iVar1,iVar3);
  if (*(char *)(param_1 + 0x28) != '\0') {
    if (*(int *)(param_1 + 0x18) == -2) {
      iVar3 = DAT_008bf90c + 0xf;
      iVar1 = DAT_008bf908 + 0x12;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0(0x291);
      FUN_0041c370(uVar2,iVar1,iVar3);
    }
    FUN_0046b100(param_1 + 0x28,DAT_007aafe4,0x2d,0xf,0xb4,DAT_00762a98);
  }
  local_c = 0x1e;
  local_8 = 0x32;
  for (local_a8 = *(int *)(param_1 + 0x10);
      (local_a8 < *(int *)(param_1 + 0x14) && (local_a8 < *(int *)(param_1 + 0x10) + 8));
      local_a8 = local_a8 + 1) {
    if (*(int *)(param_1 + 0x18) == local_a8) {
      iVar3 = DAT_008bf90c + local_8;
      iVar1 = DAT_008bf908 + -0xc + local_c;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0(0x291);
      FUN_0041c370(uVar2,iVar1,iVar3);
    }
    uVar6 = 0x48;
    uVar2 = DAT_007aafe4;
    iVar1 = local_c;
    iVar3 = local_8;
    uVar5 = DAT_00762a80;
    uVar7 = FUN_004021a0(0x5fc);
    FUN_0046b100(uVar7,uVar2,iVar1,iVar3,uVar6,uVar5);
    FUN_0046b100(*(int *)(param_1 + 0x24) + 4 + local_a8 * 0x20,DAT_007aafe4,local_c,local_8 + 0xf,
                 0x48,DAT_00762a80);
    FUN_0046b100(*(int *)(param_1 + 0x24) + 0x11 + local_a8 * 0x20,DAT_007aafe4,local_c + 0x55,
                 local_8,0x30,DAT_00762a80);
    uVar2 = FUN_004021a0(0x633);
    iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x1c + local_a8 * 0x20) / 0x3c;
    uVar5 = FUN_004021a0(0x3a2);
    sprintf(local_94,s__s___d_s_007219b0,uVar5,iVar1,uVar2);
    FUN_0046b100(local_94,DAT_007aafe4,local_c + 0x55,local_8 + 0xf,0xa0,DAT_00762a80);
    local_8 = local_8 + 0x1e;
  }
  FUN_00443f40();
  FUN_006ccf30();
  return;
}



/* ===== 5d7100  FUN_005d7100  size=142 ===== */

void FUN_005d7100(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(8);
  FUN_00443420(extraout_var);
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
  FUN_00443f90();
  return;
}



/* ===== 5d7190  FUN_005d7190  size=22 ===== */

void __fastcall FUN_005d7190(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  return;
}



/* ===== 5d71b0  FUN_005d71b0  size=15 ===== */

undefined1 FUN_005d71b0(void)

{
  return 0;
}



/* ===== 5d71c0  FUN_005d71c0  size=447 ===== */

undefined4 __thiscall
FUN_005d71c0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = &param_4;
  FUN_004141e0(0,0,0xee,0x15e);
  cVar1 = FUN_0041c7f0(puVar4);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else if (*(int *)(param_1 + 0x48) == 0) {
    if (param_2 == 0x201) {
      if (((*(char *)(param_1 + 0x28) != '\0') && (0xe < param_5)) && (param_5 < 0x1e)) {
        if (*(int *)(param_1 + 0x18) == -2) {
          *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
        }
        else {
          *(undefined4 *)(param_1 + 0x18) = 0xfffffffe;
        }
        return 1;
      }
      if (((-1 < param_5 + -0x32) && (iVar3 = (param_5 + -0x32) / 0x1e, iVar3 < 8)) &&
         (*(int *)(param_1 + 0x10) + iVar3 < *(int *)(param_1 + 0x14))) {
        if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x10) + iVar3) {
          *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
        }
        else {
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x10) + iVar3;
        }
        return 1;
      }
    }
    else if (param_2 == 0x203) {
      if (((*(char *)(param_1 + 0x28) != '\0') && (0xe < param_5)) && (param_5 < 0x1e)) {
        *(undefined4 *)(param_1 + 0x18) = 0xfffffffe;
        return 1;
      }
      if (((-1 < param_5 + -0x32) && (iVar3 = (param_5 + -0x32) / 0x1e, iVar3 < 8)) &&
         (*(int *)(param_1 + 0x10) + iVar3 < *(int *)(param_1 + 0x14))) {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x10) + iVar3;
        return 1;
      }
    }
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
      if (cVar1 == '\0') {
        uVar2 = 1;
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
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5d7390  FUN_005d7390  size=13 ===== */

void FUN_005d7390(void)

{
  FUN_005d73e0();
  return;
}



/* ===== 5d73a0  FUN_005d73a0  size=13 ===== */

void FUN_005d73a0(void)

{
  FUN_005d7410();
  return;
}



/* ===== 5d73b0  FUN_005d73b0  size=13 ===== */

void FUN_005d73b0(void)

{
  FUN_005d74b0();
  return;
}



/* ===== 5d73c0  FUN_005d73c0  size=13 ===== */

void FUN_005d73c0(void)

{
  FUN_005d7720();
  return;
}



/* ===== 5d73d0  FUN_005d73d0  size=13 ===== */

void FUN_005d73d0(void)

{
  FUN_005d7690();
  return;
}



/* ===== 5d73e0  FUN_005d73e0  size=33 ===== */

void __fastcall FUN_005d73e0(int param_1)

{
  FUN_00566ee0(&DAT_007219bc,0x49,*(undefined4 *)(param_1 + 0xc));
  return;
}



/* ===== 5d7410  FUN_005d7410  size=150 ===== */

void __fastcall FUN_005d7410(int param_1)

{
  undefined1 local_20c;
  undefined1 local_20b [255];
  undefined1 local_10c;
  undefined1 local_10b [259];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x48) == 0) {
    local_10c = 0;
    memset(local_10b,0,0xff);
    local_20c = 0;
    memset(local_20b,0,0xff);
    FUN_00566ee0(&DAT_007219c0,0xe,*(undefined4 *)(param_1 + 0xc),&local_10c,&local_20c);
  }
  FUN_006ccf30();
  return;
}



/* ===== 5d74b0  FUN_005d74b0  size=471 ===== */

void __fastcall FUN_005d74b0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_8;
  
  if ((*(int *)(param_1 + 0x48) == 0) && (-1 < *(int *)(param_1 + 0x18))) {
    if ((DAT_009dfec8 == 0) ||
       (iVar2 = FUN_00576cb0(*(int *)(param_1 + 0x24) + 4 + *(int *)(param_1 + 0x18) * 0x20,
                             *(undefined4 *)(DAT_009dfec8 + 0x60)), iVar2 == 0)) {
      if (-1 < *(int *)(param_1 + 0x18)) {
        local_8 = 1;
        cVar1 = FUN_0040a200(&local_8);
        if ((cVar1 != '\0') ||
           ((DAT_009dfec8 != 0 &&
            (iVar2 = FUN_00576cb0(*(int *)(param_1 + 0x24) + 4 + *(int *)(param_1 + 0x18) * 0x20,
                                  *(undefined4 *)(DAT_009dfec8 + 0x60)), iVar2 == 0)))) {
          FUN_00566ee0(&DAT_007219c8,0xc,*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x18) * 0x20));
          memmove((void *)(*(int *)(param_1 + 0x18) * 0x20 + *(int *)(param_1 + 0x24)),
                  (void *)((*(int *)(param_1 + 0x18) + 1) * 0x20 + *(int *)(param_1 + 0x24)),
                  ((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x18)) + -1) * 0x20);
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
          *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
          if (*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x10) + 8) {
            if (*(int *)(param_1 + 0x1c) == 0) {
              if ((*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x10)) &&
                 (7 < *(int *)(param_1 + 0x10))) {
                *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -8;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x48) = 4;
              FUN_00566ee0(&DAT_007219cc,0xdd,*(undefined4 *)(param_1 + 0xc),
                           *(undefined4 *)(param_1 + 0x1c));
            }
          }
        }
      }
    }
    else {
      uVar7 = 0xffffffff;
      uVar6 = 0xffffffff;
      uVar4 = DAT_00762ac0;
      uVar5 = DAT_00762a98;
      uVar3 = FUN_004021a0(0x632);
      FUN_00436e60(uVar3,uVar4,uVar5,uVar6,uVar7);
    }
  }
  return;
}



/* ===== 5d7690  FUN_005d7690  size=141 ===== */

void __fastcall FUN_005d7690(int param_1)

{
  if (*(int *)(param_1 + 0x48) == 0) {
    if (*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x10) + 0x10) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        if (*(int *)(param_1 + 0x10) + 8 < *(int *)(param_1 + 0x14)) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 8;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x48) = 1;
        FUN_00566ee0(&DAT_007219d0,0xdd,*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 0x1c));
      }
    }
    else {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 8;
    }
  }
  return;
}



/* ===== 5d7720  FUN_005d7720  size=46 ===== */

void __fastcall FUN_005d7720(int param_1)

{
  if ((*(int *)(param_1 + 0x48) == 0) && (7 < *(int *)(param_1 + 0x10))) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -8;
  }
  return;
}



/* ===== 5d7750  FUN_005d7750  size=513 ===== */

void __thiscall FUN_005d7750(int param_1,undefined4 param_2)

{
  byte bVar1;
  void *pvVar2;
  bool bVar3;
  byte local_11;
  int local_10;
  int local_c;
  int local_8;
  
  param_2 = FUN_00514260(param_2,&DAT_007219d4,&local_8,&local_10,&local_11);
  if (local_10 == 0x7fffffff) {
    *(int *)(param_1 + 0xc) = local_8;
    free(*(void **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0x48) = 0;
    FUN_005a9c50(0);
    FUN_005a9c50(DAT_009e2408);
  }
  if ((local_8 == *(int *)(param_1 + 0xc)) && (local_10 == *(int *)(param_1 + 0x1c))) {
    if (local_11 != 0) {
      pvVar2 = realloc(*(void **)(param_1 + 0x24),(*(int *)(param_1 + 0x14) + (uint)local_11) * 0x20
                      );
      *(void **)(param_1 + 0x24) = pvVar2;
      while (bVar1 = local_11 - 1, bVar3 = local_11 != 0, local_11 = bVar1, bVar3) {
        param_2 = FUN_00514260(param_2,&DAT_007219d8,
                               *(int *)(param_1 + 0x14) * 0x20 + *(int *)(param_1 + 0x24),0xd,
                               *(int *)(param_1 + 0x24) + 4 + *(int *)(param_1 + 0x14) * 0x20,9,
                               *(int *)(param_1 + 0x24) + 0x11 + *(int *)(param_1 + 0x14) * 0x20,
                               *(int *)(param_1 + 0x24) + 0x1c + *(int *)(param_1 + 0x14) * 0x20);
        *(undefined4 *)(param_1 + 0x1c) =
             *(undefined4 *)(*(int *)(param_1 + 0x14) * 0x20 + *(int *)(param_1 + 0x24));
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      }
    }
    if (local_11 < 8) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    local_c = *(int *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = 0;
    if (local_c == 1) {
      FUN_005d7690();
    }
    else if (((local_c == 4) && (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x10))) &&
            (7 < *(int *)(param_1 + 0x10))) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -8;
    }
  }
  return;
}



/* ===== 5d7960  FUN_005d7960  size=2044 ===== */

undefined4 * __thiscall FUN_005d7960(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 local_a0 [16];
  void *local_90;
  undefined4 local_8c;
  void *local_80;
  undefined4 local_7c;
  void *local_70;
  undefined4 local_6c;
  void *local_60;
  undefined4 local_5c;
  void *local_50;
  undefined4 local_4c;
  void *local_38;
  undefined4 local_34;
  void *local_28;
  undefined4 local_24;
  void *local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f78e6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00721a28;
  param_1[1] = param_2;
  param_1[3] = 0;
  local_20 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_20 == (void *)0x0) {
    local_a8 = 0;
  }
  else {
    local_a8 = FUN_00443980(7,0x3a,0xffffffff);
  }
  local_1c = local_a8;
  local_8._0_1_ = 0;
  param_1[2] = local_a8;
  local_28 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (local_28 == (void *)0x0) {
    local_ac = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    pcVar9 = FUN_005a9c70;
    uVar8 = 0;
    puVar5 = param_1;
    FUN_004289c0(0xe);
    piVar2 = (int *)FUN_004289a0(uVar8);
    iVar6 = DAT_008bf90c + *(int *)(*piVar2 + 8);
    uVar8 = 0;
    FUN_004289c0(0xe);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar3 = (undefined4 *)FUN_00414220(DAT_008bf908 + *(int *)(*piVar2 + 4),iVar6);
    uVar8 = puVar3[1];
    uVar4 = *puVar3;
    uVar7 = 0;
    FUN_004289c0(0xe);
    puVar3 = (undefined4 *)FUN_004289a0(uVar7);
    local_ac = FUN_004fe430(*(undefined4 *)*puVar3,uVar4,uVar8,pcVar9,puVar5,uVar11,uVar12,uVar14);
  }
  local_24 = local_ac;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_ac);
  local_38 = operator_new(0x88);
  local_8._0_1_ = 3;
  if (local_38 == (void *)0x0) {
    local_b0 = 0;
  }
  else {
    uVar14 = param_1[2];
    piVar2 = (int *)FUN_004289c0(0xe);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    uVar8 = FUN_004249a0(uVar14);
    FUN_0041c3b0(0x7a0);
    uVar4 = FUN_00424970(uVar8);
    uVar10 = 3;
    uVar12 = 0;
    pcVar9 = FUN_005d8540;
    uVar11 = 0x14;
    piVar2 = (int *)FUN_004289c0(0xe);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    uVar7 = FUN_00424970(uVar11,pcVar9,uVar12,uVar10,uVar4);
    puVar5 = (undefined4 *)FUN_004141e0(1,1,uVar7,uVar11);
    local_b0 = FUN_004fda70(*puVar5,puVar5[1],puVar5[2],puVar5[3],pcVar9,uVar12,uVar10,uVar4,uVar8,
                            uVar14);
  }
  local_34 = local_b0;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_b0);
  local_50 = operator_new(0x54);
  local_8._0_1_ = 4;
  if (local_50 == (void *)0x0) {
    local_b4 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar10 = 0;
    uVar12 = 3;
    uVar11 = 0;
    pcVar9 = FUN_005a9c70;
    uVar8 = 1;
    FUN_004289c0(0xe);
    piVar2 = (int *)FUN_004289a0(uVar8);
    iVar6 = DAT_008bf90c + *(int *)(*piVar2 + 8);
    uVar8 = 1;
    FUN_004289c0(0xe);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar5 = (undefined4 *)FUN_00414220(DAT_008bf908 + *(int *)(*piVar2 + 4),iVar6);
    uVar8 = puVar5[1];
    uVar4 = *puVar5;
    uVar7 = 1;
    FUN_004289c0(0xe);
    puVar5 = (undefined4 *)FUN_004289a0(uVar7);
    iVar6 = *(int *)*puVar5 + 2;
    uVar7 = 1;
    FUN_004289c0(0xe);
    puVar5 = (undefined4 *)FUN_004289a0(uVar7);
    local_b4 = FUN_004fea20(*(undefined4 *)*puVar5,iVar6,uVar4,uVar8,pcVar9,uVar11,uVar12,uVar10,
                            uVar14);
  }
  local_4c = local_b4;
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_b4);
  local_60 = operator_new(0x4c);
  local_8._0_1_ = 5;
  if (local_60 == (void *)0x0) {
    local_b8 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar10 = 0;
    uVar12 = 3;
    uVar11 = 0;
    pcVar9 = FUN_005d85a0;
    uVar8 = 2;
    FUN_004289c0(0xe);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar4 = 2;
    FUN_004289c0(0xe);
    piVar2 = (int *)FUN_004289a0(uVar4);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar5[1];
    uVar4 = *puVar5;
    uVar7 = 2;
    FUN_004289c0(0xe);
    puVar5 = (undefined4 *)FUN_004289a0(uVar7);
    local_b8 = FUN_004fe430(*(undefined4 *)*puVar5,uVar4,uVar8,pcVar9,uVar11,uVar12,uVar10,uVar14);
  }
  local_5c = local_b8;
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_b8);
  local_70 = operator_new(0x4c);
  local_8._0_1_ = 6;
  if (local_70 == (void *)0x0) {
    local_bc = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar10 = 0;
    uVar12 = 3;
    uVar11 = 1;
    pcVar9 = FUN_005d85a0;
    uVar8 = 3;
    FUN_004289c0(0xe);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar4 = 3;
    FUN_004289c0(0xe);
    piVar2 = (int *)FUN_004289a0(uVar4);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar5[1];
    uVar4 = *puVar5;
    uVar7 = 3;
    FUN_004289c0(0xe);
    puVar5 = (undefined4 *)FUN_004289a0(uVar7);
    local_bc = FUN_004fe430(*(undefined4 *)*puVar5,uVar4,uVar8,pcVar9,uVar11,uVar12,uVar10,uVar14);
  }
  local_6c = local_bc;
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_bc);
  local_80 = operator_new(0x4c);
  local_8._0_1_ = 7;
  if (local_80 == (void *)0x0) {
    local_c0 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar10 = 0;
    uVar12 = 3;
    uVar11 = 2;
    pcVar9 = FUN_005d85a0;
    uVar8 = 4;
    FUN_004289c0(0xe);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar4 = 4;
    FUN_004289c0(0xe);
    piVar2 = (int *)FUN_004289a0(uVar4);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar5[1];
    uVar4 = *puVar5;
    uVar7 = 4;
    FUN_004289c0(0xe);
    puVar5 = (undefined4 *)FUN_004289a0(uVar7);
    local_c0 = FUN_004fe430(*(undefined4 *)*puVar5,uVar4,uVar8,pcVar9,uVar11,uVar12,uVar10,uVar14);
  }
  local_7c = local_c0;
  local_8._0_1_ = 0;
  FUN_00443b00(5,local_c0);
  local_90 = operator_new(0x4c);
  local_8._0_1_ = 8;
  if (local_90 == (void *)0x0) {
    local_c4 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar10 = 0;
    uVar12 = 3;
    uVar11 = 3;
    pcVar9 = FUN_005d85a0;
    uVar8 = 5;
    FUN_004289c0(0xe);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar4 = 5;
    FUN_004289c0(0xe);
    piVar2 = (int *)FUN_004289a0(uVar4);
    puVar5 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar5[1];
    uVar4 = *puVar5;
    uVar7 = 5;
    FUN_004289c0(0xe);
    puVar5 = (undefined4 *)FUN_004289a0(uVar7);
    local_c4 = FUN_004fe430(*(undefined4 *)*puVar5,uVar4,uVar8,pcVar9,uVar11,uVar12,uVar10,uVar14);
  }
  local_8c = local_c4;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(6,local_c4);
  uVar14 = 100;
  piVar2 = (int *)FUN_004289c0(0xe);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar6 = FUN_00424970(uVar14);
  FUN_00414220(0x140 - (iVar6 >> 1),uVar14);
  *(int *)(param_1[2] + 0x14) = *(int *)(param_1[2] + 0x14) + local_18;
  *(int *)(param_1[2] + 0x18) = *(int *)(param_1[2] + 0x18) + local_14;
  piVar2 = &local_18;
  puVar13 = local_a0;
  FUN_00443b20(1);
  FUN_0040cf50(puVar13,piVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5d8160  FUN_005d8160  size=44 ===== */

void * __thiscall FUN_005d8160(void *param_1,uint param_2)

{
  FUN_005d8190();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5d8190  FUN_005d8190  size=129 ===== */

void __fastcall FUN_005d8190(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f7918;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00721a28;
  local_8 = 0;
  if (param_1[2] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_0041d180(uVar1,uVar2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d8220  FUN_005d8220  size=445 ===== */

void __fastcall FUN_005d8220(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_00768d30 == 0x1f) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(0xe);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(0xe);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xe);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar5,iVar4,iVar3);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(0xe);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(0xe);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xe);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar5,iVar4,iVar3,uVar2);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  piVar1 = (int *)FUN_004289c0(0xe);
  iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x18) + 8);
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  piVar1 = (int *)FUN_004289c0(0xe);
  iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x18) + 4);
  uVar5 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(0xe);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar5,iVar4,iVar3);
  FUN_00443f40();
  return;
}



/* ===== 5d83e0  FUN_005d83e0  size=56 ===== */

void FUN_005d83e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_var;
  
  FUN_00443b20(param_1);
  FUN_00443400(extraout_var);
  iVar1 = FUN_00443b20(param_1);
  *(undefined4 *)(iVar1 + 0x24) = param_2;
  return;
}



/* ===== 5d8420  FUN_005d8420  size=56 ===== */

void FUN_005d8420(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_var;
  
  FUN_00443b20(param_1);
  FUN_00443420(extraout_var);
  iVar1 = FUN_00443b20(param_1);
  *(undefined4 *)(iVar1 + 0x24) = param_2;
  return;
}



/* ===== 5d8460  FUN_005d8460  size=186 ===== */

void __fastcall FUN_005d8460(int param_1)

{
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_005d8420(3,0xa01);
  }
  else {
    FUN_005d83e0(3,0xa02);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_005d8420(4,0xa04);
  }
  else {
    FUN_005d83e0(4,0xa05);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_005d8420(5,0xa07);
  }
  else {
    FUN_005d83e0(5,0xa08);
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_005d8420(6,0xa0a);
  }
  else {
    FUN_005d83e0(6,0xa0b);
  }
  FUN_00443f90();
  return;
}



/* ===== 5d8520  FUN_005d8520  size=22 ===== */

void __fastcall FUN_005d8520(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  return;
}



/* ===== 5d8540  FUN_005d8540  size=87 ===== */

void FUN_005d8540(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009e2404 != 0)) {
    *(int *)(*(int *)(DAT_009e2404 + 8) + 0x14) =
         *(int *)(*(int *)(DAT_009e2404 + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e2404 + 8) + 0x18) =
         *(int *)(*(int *)(DAT_009e2404 + 8) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 5d85a0  FUN_005d85a0  size=85 ===== */

void FUN_005d85a0(char param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_005d8600((int)param_1);
  FUN_00566ee0(&DAT_007219e0,0x29,6,uVar2);
  cVar1 = FUN_005a9600(DAT_009e2404);
  if (cVar1 != '\0') {
    FUN_005a9c50(DAT_009e2404);
  }
  return;
}



/* ===== 5d8600  FUN_005d8600  size=17 ===== */

undefined4 __fastcall FUN_005d8600(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* ===== 5d8620  FUN_005d8620  size=253 ===== */

undefined4 __thiscall
FUN_005d8620(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0041c3b0(0x9fd);
  iVar2 = FUN_004249a0();
  iVar2 = iVar2 + *(int *)(*(int *)(param_1 + 8) + 0x18);
  FUN_0041c3b0(0x9fd);
  iVar3 = FUN_00424970(iVar2);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
               iVar3 + *(int *)(*(int *)(param_1 + 8) + 0x14),iVar2);
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0' && (FUN_005a9680(param_1), param_2 == 0x206))))
  {
    FUN_005a9c50(param_1);
    return 1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}



/* ===== 5d8720  FUN_005d8720  size=152 ===== */

undefined4 * __fastcall FUN_005d8720(undefined4 *param_1)

{
  FUN_00414220(0xffffffff,0xffffffff);
  param_1[1] = 0;
  *param_1 = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[7] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[3] = 0xffffffff;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  param_1[9] = 0;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0;
  return param_1;
}



/* ===== 5d87c0  FUN_005d87c0  size=133 ===== */

void __fastcall FUN_005d87c0(int param_1)

{
  int local_8;
  
  if (*(int *)(param_1 + 4) != 0) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x18); local_8 = local_8 + 1) {
      if (*(int *)(*(int *)(param_1 + 4) + local_8 * 4) != 0) {
        FUN_005d8850(1);
      }
    }
    operator_delete__(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



/* ===== 5d8850  FUN_005d8850  size=44 ===== */

void * __thiscall FUN_005d8850(void *param_1,uint param_2)

{
  FUN_005d8880();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5d8880  FUN_005d8880  size=11 ===== */

void FUN_005d8880(void)

{
  return;
}



/* ===== 5d8890  FUN_005d8890  size=21 ===== */

void __thiscall FUN_005d8890(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 5d88b0  FUN_005d88b0  size=38 ===== */

void __thiscall FUN_005d88b0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00614a70(&PTR_DAT_0076d5cc,param_2,3);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}



/* ===== 5d88e0  FUN_005d88e0  size=38 ===== */

void __thiscall FUN_005d88e0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00614a70(&PTR_s_normal_0076d5d8,param_2,3);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}



/* ===== 5d8910  FUN_005d8910  size=34 ===== */

void FUN_005d8910(void)

{
  undefined1 local_c [8];
  
  FUN_0040cf50(local_c,&stack0x00000004);
  return;
}



/* ===== 5d8940  FUN_005d8940  size=22 ===== */

void __thiscall FUN_005d8940(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



/* ===== 5d8960  FUN_005d8960  size=38 ===== */

void __thiscall FUN_005d8960(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00614a70(&PTR_s_manual_0076d5e4,param_2,2);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}



/* ===== 5d8990  FUN_005d8990  size=31 ===== */

void __thiscall FUN_005d8990(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00614ac0(param_2);
  *(undefined1 *)(param_1 + 0x20) = uVar1;
  return;
}



/* ===== 5d89b0  FUN_005d89b0  size=31 ===== */

void __thiscall FUN_005d89b0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00614ac0(param_2);
  *(undefined1 *)(param_1 + 0x21) = uVar1;
  return;
}



/* ===== 5d89d0  FUN_005d89d0  size=56 ===== */

void __thiscall FUN_005d89d0(int param_1,undefined4 param_2)

{
  long lVar1;
  
  *(undefined4 *)(param_1 + 0x24) = param_2;
  lVar1 = labs(*(long *)(param_1 + 0x24));
  if (-1 < lVar1) {
    labs(*(long *)(param_1 + 0x24));
  }
  return;
}



/* ===== 5d8a10  FUN_005d8a10  size=38 ===== */

void __thiscall FUN_005d8a10(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00614a70(&PTR_s_thinHPBar1_0076d5f8,param_2,0x13);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}



/* ===== 5d8a40  FUN_005d8a40  size=38 ===== */

void __thiscall FUN_005d8a40(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00614a70(&PTR_s_onMap_0076d5ec,param_2,3);
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  return;
}



/* ===== 5d8a70  FUN_005d8a70  size=1020 ===== */

undefined4 __thiscall FUN_005d8a70(int param_1,char *param_2)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  int *unaff_FS_OFFSET;
  int local_6c;
  int local_68;
  int *local_64;
  int *local_60;
  int local_40;
  int local_34;
  int local_2c;
  int local_20;
  int local_1c;
  char *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7956;
  local_10 = *unaff_FS_OFFSET;
  uVar3 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  lVar1 = (ulonglong)*(uint *)(param_1 + 0x18) * 4;
  pvVar4 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  *(void **)(param_1 + 4) = pvVar4;
  local_1c = 0;
  bVar2 = false;
  for (local_14 = param_2; *local_14 != '\0'; local_14 = local_14 + 1) {
    if (*local_14 == '[') {
      bVar2 = true;
      break;
    }
  }
  if (bVar2) {
    for (local_20 = 0; local_14 = local_14 + 1, local_20 < *(int *)(param_1 + 0x18);
        local_20 = local_20 + 1) {
      pvVar4 = operator_new(0x18);
      local_8 = 0;
      if (pvVar4 == (void *)0x0) {
        local_60 = (int *)0x0;
      }
      else {
        local_60 = (int *)FUN_005d8e80(uVar3);
      }
      local_8 = 0xffffffff;
      iVar5 = FUN_004a1a20(&local_14);
      *local_60 = iVar5;
      local_14 = local_14 + 1;
      iVar5 = FUN_004a1a20(&local_14);
      local_60[1] = iVar5;
      if (*local_14 == '\'') {
        local_14 = local_14 + 1;
        iVar5 = FUN_004a1a20(&local_14);
        local_60[2] = iVar5;
      }
      if (*local_14 == '>') {
        local_14 = local_14 + 1;
        iVar5 = FUN_004a1a20(&local_14);
        local_60[3] = iVar5;
      }
      if (*local_14 == '!') {
        local_14 = local_14 + 1;
        iVar5 = FUN_004a1a20(&local_14);
        local_60[4] = iVar5;
      }
      *(int **)(*(int *)(param_1 + 4) + local_1c * 4) = local_60;
      local_1c = local_1c + 1;
      if (*local_14 != ' ') {
        if (*local_14 != '~') {
          if (*local_14 == ']') {
            uVar6 = 1;
          }
          else {
            uVar6 = 0;
          }
          goto LAB_005d8e64;
        }
        local_14 = local_14 + 1;
        local_34 = *local_60;
        iVar5 = local_60[1];
        local_2c = local_60[2];
        FUN_004a1a20(&local_14);
        local_14 = local_14 + 1;
        FUN_004a1a20(&local_14);
        if (*local_14 == '\'') {
          local_14 = local_14 + 1;
          FUN_004a1a20(&local_14);
        }
        for (local_40 = 0; local_40 < *(int *)(param_1 + 0x18) + -1; local_40 = local_40 + 1) {
          pvVar4 = operator_new(0x18);
          local_8 = 1;
          if (pvVar4 == (void *)0x0) {
            local_64 = (int *)0x0;
          }
          else {
            local_64 = (int *)FUN_005d8e80();
          }
          local_8 = 0xffffffff;
          if (*(char *)(param_1 + 0x20) == '\0') {
            local_68 = local_34;
          }
          else {
            local_68 = local_34 + 1;
          }
          local_34 = local_68;
          *local_64 = local_68;
          local_64[1] = iVar5;
          if (*(char *)(param_1 + 0x21) == '\0') {
            local_6c = local_2c;
          }
          else {
            local_6c = local_2c + *(int *)(param_1 + 0x24);
          }
          local_2c = local_6c;
          if (0x1f < local_6c) {
            local_2c = 0x1f;
          }
          if (local_2c < 0) {
            local_2c = 0;
          }
          local_64[2] = local_2c;
          *(int **)(*(int *)(param_1 + 4) + local_1c * 4) = local_64;
          local_1c = local_1c + 1;
        }
        if (*local_14 == '>') {
          local_14 = local_14 + 1;
          uVar6 = FUN_004a1a20(&local_14);
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + -4 + local_1c * 4) + 0xc) = uVar6;
        }
        if (*local_14 == '!') {
          local_14 = local_14 + 1;
          uVar6 = FUN_004a1a20(&local_14);
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + -4 + local_1c * 4) + 0x10) = uVar6;
        }
        if (*local_14 == ']') {
          uVar6 = 1;
          goto LAB_005d8e64;
        }
      }
    }
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
  }
LAB_005d8e64:
  *unaff_FS_OFFSET = local_10;
  return uVar6;
}



/* ===== 5d8e80  FUN_005d8e80  size=73 ===== */

undefined4 * __fastcall FUN_005d8e80(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0x1f;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = 0;
  return param_1;
}



/* ===== 5d8ed0  FUN_005d8ed0  size=201 ===== */

undefined1 * __fastcall FUN_005d8ed0(undefined1 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f798b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005db6f0(uVar1);
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 1;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  param_1[0x3c] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5d8fa0  FUN_005d8fa0  size=217 ===== */

void __fastcall FUN_005d8fa0(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f79bb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  if (*(char *)(param_1 + 0x3c) == '\0') {
    for (local_14 = 0; local_14 < *(int *)(param_1 + 0x18); local_14 = local_14 + 1) {
      piVar2 = (int *)FUN_005db750(local_14);
      if (*piVar2 != 0) {
        piVar2 = (int *)FUN_005db750(local_14);
        if (*piVar2 != 0) {
          FUN_005d9080(1);
        }
        puVar3 = (undefined4 *)FUN_005db750(local_14);
        *puVar3 = 0;
      }
    }
  }
  local_8 = 0xffffffff;
  FUN_005db710(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d9080  FUN_005d9080  size=44 ===== */

void * __thiscall FUN_005d9080(void *param_1,uint param_2)

{
  FUN_005d87c0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5d90b0  FUN_005d90b0  size=802 ===== */

void __thiscall FUN_005d90b0(char *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int local_24;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*param_1 != '\0') {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x18); local_8 = local_8 + 1) {
      piVar4 = (int *)FUN_005db750(local_8);
      if (*(int *)(*piVar4 + 0x2c) == 0) {
        piVar4 = (int *)FUN_005db750(local_8);
        local_24 = *piVar4;
      }
      else {
        piVar4 = (int *)FUN_005db750(local_8);
        local_24 = *(int *)(*piVar4 + 0x2c);
      }
      local_c = local_24;
      if (((param_2 == 2) && (*(int *)(param_1 + 0x38) == 2)) ||
         ((*(int *)(param_1 + 0x38) != 2 && (*(int *)(local_24 + 0x34) == param_2)))) {
        local_14 = 0;
        local_10 = 0;
        if (*(int *)(param_1 + 0x30) < 0) {
          if (-1 < *(int *)(local_24 + 0x30)) {
            cVar3 = FUN_005d9570(*(undefined4 *)(local_24 + 0x30));
            if (cVar3 == '\0') goto LAB_005d90d1;
            FUN_005d93e0(*(undefined4 *)(local_c + 0x30),&local_14,&local_10);
          }
          local_14 = local_14 + *(int *)(local_c + 0x10);
          local_10 = local_10 + *(int *)(local_c + 0x14);
        }
        else {
          local_14 = *(int *)(param_1 + 0x30);
          local_10 = *(int *)(param_1 + 0x34);
        }
        uVar1 = **(undefined4 **)(*(int *)(local_c + 4) + *(int *)(param_1 + 0x24) * 4);
        if (*(int *)(local_c + 8) != 2) {
          if (*(int *)(local_c + 8) == 0) {
            FUN_0041c3b0(uVar1);
          }
          else {
            FUN_00424d80(uVar1);
          }
        }
        if (*(int *)(*(int *)(*(int *)(local_c + 4) + *(int *)(param_1 + 0x24) * 4) + 8) == 0x1f) {
          iVar2 = *(int *)(local_c + 0x1c);
          if (iVar2 == 0) {
            FUN_00424d40(DAT_007a83f0,local_14 + DAT_008bf908,local_10 + DAT_008bf90c);
          }
          else if (iVar2 == 1) {
            FUN_0056c0b0(DAT_007a83f0,local_14 + DAT_008bf908,local_10 + DAT_008bf90c,
                         *(undefined2 *)
                          (*(int *)(*(int *)(local_c + 4) + *(int *)(param_1 + 0x24) * 4) + 8));
          }
          else if (iVar2 == 2) {
            FUN_004328c0(DAT_007a83f0,local_14 + DAT_008bf908,local_10 + DAT_008bf90c);
          }
        }
        else {
          iVar2 = *(int *)(local_c + 0x1c);
          if (iVar2 == 0) {
            FUN_004b8590(DAT_007a83f0,*(int *)(local_c + 0x10) + DAT_008bf908,
                         *(int *)(local_c + 0x14) + DAT_008bf90c,
                         *(undefined2 *)
                          (*(int *)(*(int *)(local_c + 4) + *(int *)(param_1 + 0x24) * 4) + 8));
          }
          else if (iVar2 == 1) {
            FUN_0056c0b0(DAT_007a83f0,local_14 + DAT_008bf908,local_10 + DAT_008bf90c,
                         *(undefined2 *)
                          (*(int *)(*(int *)(local_c + 4) + *(int *)(param_1 + 0x24) * 4) + 8));
          }
          else if (iVar2 == 2) {
            FUN_004b8590(DAT_007a83f0,*(int *)(local_c + 0x10) + DAT_008bf908,
                         *(int *)(local_c + 0x14) + DAT_008bf90c,
                         *(undefined2 *)
                          (*(int *)(*(int *)(local_c + 4) + *(int *)(param_1 + 0x24) * 4) + 8));
          }
        }
      }
LAB_005d90d1:
    }
  }
  return;
}



/* ===== 5d93e0  FUN_005d93e0  size=347 ===== */

void FUN_005d93e0(undefined4 param_1,int *param_2,int *param_3)

{
  switch(param_1) {
  case 0:
  case 1:
  case 2:
  case 6:
  case 7:
  case 8:
    *param_2 = *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x14) + *(int *)(DAT_009e2de8 + 0x1c);
    *param_3 = *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x18) + *(int *)(DAT_009e2de8 + 0x20);
    break;
  case 3:
  case 4:
  case 5:
  case 9:
  case 10:
  case 0xb:
    *param_2 = *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x14) + *(int *)(DAT_009e2de8 + 0x14);
    *param_3 = *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x18) + *(int *)(DAT_009e2de8 + 0x18);
    break;
  case 0xc:
    *param_2 = *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x14) + *(int *)(DAT_009e2de8 + 0x38);
    *param_3 = *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x18) + *(int *)(DAT_009e2de8 + 0x3c);
    break;
  case 0xd:
  case 0xe:
  case 0xf:
    *param_2 = *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x14);
    *param_3 = *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x18);
    if (DAT_009e2e4c == 1) {
      *param_3 = *param_3 + 1;
    }
    break;
  case 0x10:
  case 0x11:
  case 0x12:
    *param_2 = *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x14);
    *param_3 = *(int *)(*(int *)(DAT_009e2de8 + 100) + 0x18);
    if (DAT_009e2e4c == 1) {
      *param_3 = *param_3 + 4;
    }
    break;
  default:
    *param_2 = 0;
    *param_3 = 0;
  }
  return;
}



/* ===== 5d9570  FUN_005d9570  size=273 ===== */

undefined4 FUN_005d9570(int param_1)

{
  undefined4 uVar1;
  
  if (0xb < param_1) {
    if ((0xc < param_1) && (param_1 < 0x10)) {
      if ((DAT_009e2e48 == 1) && (param_1 + -0xd == DAT_008bf83c)) {
        return 1;
      }
      return 0;
    }
    if ((0xf < param_1) && (param_1 < 0x13)) {
      if ((DAT_009e2e48 == 0) && (param_1 + -0x10 == DAT_008bf83c)) {
        return 1;
      }
      return 0;
    }
    return 1;
  }
  if (DAT_009e2e4c != 0) {
    switch(param_1) {
    case 6:
    case 9:
      if (DAT_008bf83c == 0) {
        return 1;
      }
    case 7:
    case 10:
      if (DAT_008bf83c == 1) {
        return 1;
      }
    case 8:
    case 0xb:
      if (DAT_008bf83c == 2) {
        return 1;
      }
    default:
      return 0;
    }
  }
  switch(param_1) {
  case 0:
  case 3:
    if (DAT_008bf83c == 0) {
      return 1;
    }
    break;
  case 1:
  case 4:
    break;
  case 2:
  case 5:
    goto switchD_005d959b_caseD_2;
  default:
    goto switchD_005d959b_default;
  }
  if (DAT_008bf83c == 1) {
    uVar1 = 1;
  }
  else {
switchD_005d959b_caseD_2:
    if (DAT_008bf83c == 2) {
      uVar1 = 1;
    }
    else {
switchD_005d959b_default:
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ===== 5d96c0  FUN_005d96c0  size=283 ===== */

undefined4 __thiscall
FUN_005d96c0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int local_10;
  
  DAT_0076309c = *(undefined4 *)(param_1 + 4);
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    param_1[0x24] = '\0';
    param_1[0x25] = '\0';
    param_1[0x26] = '\0';
    param_1[0x27] = '\0';
    FUN_0057e6b0(FUN_005d98b0,param_1);
    *(undefined4 *)(param_1 + 0x30) = param_3;
    *(undefined4 *)(param_1 + 0x34) = param_4;
    param_1[1] = param_5;
    *(undefined4 *)(param_1 + 0x38) = param_2;
    piVar2 = (int *)FUN_005db750(0);
    if (*(int *)(*piVar2 + 0x2c) == 0) {
      piVar2 = (int *)FUN_005db750(0);
      local_10 = *piVar2;
    }
    else {
      piVar2 = (int *)FUN_005db750(0);
      local_10 = *(int *)(*piVar2 + 0x2c);
    }
    if (*(int *)(**(int **)(local_10 + 4) + 0x14) != 0) {
      FUN_005d9ed0(*(undefined4 *)(**(int **)(local_10 + 4) + 0x14));
    }
    if (-1 < *(int *)(**(int **)(local_10 + 4) + 0x10)) {
      FUN_00569e10(*(undefined4 *)(**(int **)(local_10 + 4) + 0x10));
    }
    FUN_0057e4c0(*(undefined4 *)(**(int **)(local_10 + 4) + 4),FUN_005d98b0,param_1);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 5d97e0  FUN_005d97e0  size=17 ===== */

void __fastcall FUN_005d97e0(undefined1 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 5d9800  FUN_005d9800  size=24 ===== */

void __fastcall FUN_005d9800(undefined1 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 5d9820  FUN_005d9820  size=54 ===== */

void __thiscall FUN_005d9820(int param_1,int param_2,int param_3)

{
  if (*(char *)(param_1 + 0x3c) != '\0') {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + param_2;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + param_3;
  }
  return;
}



/* ===== 5d9860  FUN_005d9860  size=74 ===== */

void __thiscall FUN_005d9860(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  FUN_005db7b0(param_2 + 0x18);
  *(undefined1 *)(param_1 + 0x3c) = 1;
  return;
}



/* ===== 5d98b0  FUN_005d98b0  size=557 ===== */

void FUN_005d98b0(int param_1)

{
  int *piVar1;
  int local_18;
  int local_14;
  
  if (*(int *)(param_1 + 0x24) < *(int *)(param_1 + 0x14) + -1) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    piVar1 = (int *)FUN_005db750(0);
    if (*(int *)(*piVar1 + 0x2c) == 0) {
      piVar1 = (int *)FUN_005db750(0);
      local_14 = *piVar1;
    }
    else {
      piVar1 = (int *)FUN_005db750(0);
      local_14 = *(int *)(*piVar1 + 0x2c);
    }
    if (*(int *)(*(int *)(*(int *)(local_14 + 4) + *(int *)(param_1 + 0x24) * 4) + 0x10) != 0) {
      FUN_00569e10(*(undefined4 *)
                    (*(int *)(*(int *)(local_14 + 4) + *(int *)(param_1 + 0x24) * 4) + 0x10));
    }
    FUN_0057e4c0(*(undefined4 *)
                  (*(int *)(*(int *)(local_14 + 4) + *(int *)(param_1 + 0x24) * 4) + 4),FUN_005d98b0
                 ,param_1);
  }
  else {
    FUN_005d97e0();
    piVar1 = (int *)FUN_005db750(0);
    if (*(int *)(*piVar1 + 0x2c) == 0) {
      piVar1 = (int *)FUN_005db750(0);
      local_18 = *piVar1;
    }
    else {
      piVar1 = (int *)FUN_005db750(0);
      local_18 = *(int *)(*piVar1 + 0x2c);
    }
    if (*(char *)(param_1 + 1) == '\0') {
      FUN_005d9f30(param_1);
      if (*(int *)(*(int *)(*(int *)(local_18 + 4) + *(int *)(param_1 + 0x24) * 4) + 0x14) != 0) {
        FUN_005d9ed0(*(undefined4 *)
                      (*(int *)(*(int *)(local_18 + 4) + *(int *)(param_1 + 0x24) * 4) + 0x14));
      }
    }
    else if (*(int *)(param_1 + 0x28) == -1) {
      FUN_005d96c0(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x30),
                   *(undefined4 *)(param_1 + 0x34),1);
    }
    else if (*(int *)(param_1 + 0x28) < 2) {
      if (*(int *)(param_1 + 0x28) == 1) {
        *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x2c);
        FUN_005d9f30(param_1);
        if (*(int *)(*(int *)(*(int *)(local_18 + 4) + *(int *)(param_1 + 0x24) * 4) + 0x14) != 0) {
          FUN_005d9ed0(*(undefined4 *)
                        (*(int *)(*(int *)(local_18 + 4) + *(int *)(param_1 + 0x24) * 4) + 0x14));
        }
      }
    }
    else {
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
      FUN_005d96c0(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x30),
                   *(undefined4 *)(param_1 + 0x34),1);
    }
  }
  return;
}



/* ===== 5d9ae0  FUN_005d9ae0  size=22 ===== */

void __thiscall FUN_005d9ae0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



/* ===== 5d9b00  FUN_005d9b00  size=38 ===== */

void __thiscall FUN_005d9b00(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00614a70(&PTR_s_packet_0076d5c0,param_2,3);
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}



/* ===== 5d9b30  FUN_005d9b30  size=22 ===== */

void __thiscall FUN_005d9b30(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}



/* ===== 5d9b50  FUN_005d9b50  size=22 ===== */

void __thiscall FUN_005d9b50(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



/* ===== 5d9b70  FUN_005d9b70  size=22 ===== */

void __thiscall FUN_005d9b70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



/* ===== 5d9b90  FUN_005d9b90  size=34 ===== */

void __thiscall FUN_005d9b90(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x28);
  return;
}



/* ===== 5d9bc0  FUN_005d9bc0  size=108 ===== */

undefined4 __fastcall FUN_005d9bc0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f79fe;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005db820(uVar1);
  local_8 = 0;
  FUN_005db820();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_005db820();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5d9c30  FUN_005d9c30  size=213 ===== */

void __fastcall FUN_005d9c30(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006f7a3e;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 2;
  for (local_14 = 0; local_14 < *param_1; local_14 = local_14 + 1) {
    puVar2 = (undefined4 *)FUN_005db880(local_14);
    FUN_005d9f30(*puVar2);
    puVar2 = (undefined4 *)FUN_005db880(local_14);
    FUN_0057e720(*puVar2);
  }
  FUN_005db8a0(uVar1);
  FUN_005db8a0();
  FUN_005db8a0();
  local_8._0_1_ = 1;
  FUN_005db840();
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_005db840();
  local_8 = 0xffffffff;
  FUN_005db840();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5d9d10  FUN_005d9d10  size=181 ===== */

int __thiscall FUN_005d9d10(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_8;
  
  cVar1 = FUN_005d9dd0();
  if (cVar1 != '\0') {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0xc); local_8 = local_8 + 1) {
      piVar2 = (int *)FUN_005db880(local_8);
      if ((*piVar2 != 0) &&
         (piVar2 = (int *)FUN_005db880(local_8), *(int *)(*piVar2 + 0xc) == param_2)) {
        puVar3 = (undefined4 *)FUN_005db880(local_8);
        FUN_005db910(*puVar3);
        uVar7 = 0;
        uVar6 = 0xffffffff;
        uVar5 = 0xffffffff;
        uVar4 = 0xffffffff;
        FUN_005db880(local_8);
        FUN_005d96c0(uVar4,uVar5,uVar6,uVar7);
        return param_2;
      }
    }
  }
  return -1;
}



/* ===== 5d9dd0  FUN_005d9dd0  size=17 ===== */

undefined1 __fastcall FUN_005d9dd0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x28);
}



/* ===== 5d9df0  FUN_005d9df0  size=213 ===== */

int __thiscall FUN_005d9df0(int param_1,int param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_8;
  
  cVar1 = FUN_005d9dd0();
  if (cVar1 != '\0') {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x18); local_8 = local_8 + 1) {
      piVar2 = (int *)FUN_005db880(local_8);
      if (((*piVar2 != 0) &&
          (piVar2 = (int *)FUN_005db880(local_8), *(int *)(*piVar2 + 0xc) == param_2)) &&
         (piVar2 = (int *)FUN_005db880(local_8), *(int *)(*piVar2 + 0x10) == param_3)) {
        puVar3 = (undefined4 *)FUN_005db880(local_8);
        FUN_005db910(*puVar3);
        uVar7 = 0;
        uVar6 = 0xffffffff;
        uVar5 = 0xffffffff;
        uVar4 = 0xffffffff;
        FUN_005db880(local_8);
        FUN_005d96c0(uVar4,uVar5,uVar6,uVar7);
        return param_3;
      }
    }
  }
  return -1;
}



/* ===== 5d9ed0  FUN_005d9ed0  size=88 ===== */

void __thiscall FUN_005d9ed0(undefined4 param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_005d9dd0(param_1);
  if (cVar1 != '\0') {
    FUN_005db910(param_2);
    FUN_005d96c0(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x30),
                 *(undefined4 *)(param_2 + 0x34),1 < *(int *)(param_2 + 0x28));
  }
  return;
}



/* ===== 5d9f30  FUN_005d9f30  size=148 ===== */

void __thiscall FUN_005d9f30(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_c;
  
  iVar1 = *param_1;
  local_c = 0;
  while( true ) {
    if (iVar1 <= local_c) {
      return;
    }
    piVar2 = (int *)FUN_005db880(local_c);
    if (*piVar2 == param_2) break;
    local_c = local_c + 1;
  }
  if (((*(char *)(param_2 + 0x3c) != '\0') && (param_2 != 0)) && (param_2 != 0)) {
    FUN_005d9fd0(1);
  }
  FUN_005db8c0(local_c);
  return;
}



/* ===== 5d9fd0  FUN_005d9fd0  size=44 ===== */

void * __thiscall FUN_005d9fd0(void *param_1,uint param_2)

{
  FUN_005d8fa0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5da000  FUN_005da000  size=273 ===== */

void __thiscall FUN_005da000(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int local_c;
  
  iVar1 = *param_1;
  local_c = 0;
  while( true ) {
    if (iVar1 <= local_c) {
      return;
    }
    piVar2 = (int *)FUN_005db880(local_c);
    if (*(int *)(*piVar2 + 4) == param_2) break;
    local_c = local_c + 1;
  }
  piVar2 = (int *)FUN_005db880(local_c);
  if (*(char *)(*piVar2 + 0x3c) != '\0') {
    piVar2 = (int *)FUN_005db880(local_c);
    *(undefined4 *)(*piVar2 + 0x28) = 0;
    FUN_005db880(local_c);
    FUN_005d9800();
    puVar3 = (undefined4 *)FUN_005db880(local_c);
    FUN_0057e720(*puVar3);
    piVar2 = (int *)FUN_005db880(local_c);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_005db880(local_c);
      if (*piVar2 != 0) {
        FUN_005d9fd0(1);
      }
      puVar3 = (undefined4 *)FUN_005db880(local_c);
      *puVar3 = 0;
    }
  }
  FUN_005db8c0(local_c);
  return;
}



/* ===== 5da120  FUN_005da120  size=68 ===== */

void __thiscall FUN_005da120(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
    uVar1 = param_2;
    FUN_005db880(local_8);
    FUN_005d90b0(uVar1);
  }
  return;
}



/* ===== 5da170  FUN_005da170  size=88 ===== */

void __thiscall FUN_005da170(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_005db880(local_8);
    if (*(int *)(*piVar1 + 4) == param_2) {
      uVar2 = 2;
      FUN_005db880(local_8);
      FUN_005d90b0(uVar2);
    }
  }
  return;
}



/* ===== 5da1d0  FUN_005da1d0  size=189 ===== */

void __fastcall FUN_005da1d0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_8;
  
  for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_005db880(local_8);
    if ((*(char *)(*piVar1 + 0x3c) != '\0') && (piVar1 = (int *)FUN_005db880(local_8), *piVar1 != 0)
       ) {
      piVar1 = (int *)FUN_005db880(local_8);
      if (*piVar1 != 0) {
        FUN_005d9fd0(1);
      }
      puVar2 = (undefined4 *)FUN_005db880(local_8);
      *puVar2 = 0;
    }
    puVar2 = (undefined4 *)FUN_005db880(local_8);
    FUN_0057e720(*puVar2);
  }
  FUN_005db8a0();
  return;
}



/* ===== 5da290  FUN_005da290  size=270 ===== */

void __fastcall FUN_005da290(int *param_1)

{
  int iVar1;
  int *piVar2;
  int local_18;
  int local_8;
  
  for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_005db880(local_8);
    iVar1 = *piVar2;
    piVar2 = (int *)FUN_005db750(0);
    if (*(int *)(*piVar2 + 0x2c) == 0) {
      piVar2 = (int *)FUN_005db750(0);
      local_18 = *piVar2;
    }
    else {
      piVar2 = (int *)FUN_005db750(0);
      local_18 = *(int *)(*piVar2 + 0x2c);
    }
    if (*(int *)(*(int *)(*(int *)(local_18 + 4) + *(int *)(iVar1 + 0x24) * 4) + 0x14) != 0) {
      FUN_005d9ed0(*(undefined4 *)
                    (*(int *)(*(int *)(local_18 + 4) + *(int *)(iVar1 + 0x24) * 4) + 0x14));
    }
    if (*(int *)(*(int *)(*(int *)(local_18 + 4) + *(int *)(iVar1 + 0x24) * 4) + 0x10) != 0) {
      FUN_00569e10(*(undefined4 *)
                    (*(int *)(*(int *)(local_18 + 4) + *(int *)(iVar1 + 0x24) * 4) + 0x10));
    }
    FUN_0057e4c0(*(undefined4 *)(*(int *)(*(int *)(local_18 + 4) + *(int *)(iVar1 + 0x24) * 4) + 4),
                 FUN_005d98b0,iVar1);
  }
  return;
}



/* ===== 5da3a0  FUN_005da3a0  size=334 ===== */

undefined4 __thiscall
FUN_005da3a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            byte param_6)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xc) <= local_8) {
      local_8 = 0;
      while( true ) {
        if (*(int *)(param_1 + 0x18) <= local_8) {
          return 0;
        }
        piVar2 = (int *)FUN_005db880(local_8);
        if ((*piVar2 != 0) &&
           (piVar2 = (int *)FUN_005db880(local_8), *(int *)(*piVar2 + 4) == param_2)) break;
        local_8 = local_8 + 1;
      }
      uVar4 = (uint)param_6;
      FUN_005db880(local_8);
      cVar1 = FUN_005d96c0(param_3,param_4,param_5,uVar4);
      if (cVar1 != '\0') {
        puVar3 = (undefined4 *)FUN_005db880(local_8);
        FUN_005db910(*puVar3);
      }
      return 1;
    }
    piVar2 = (int *)FUN_005db880(local_8);
    if ((*piVar2 != 0) && (piVar2 = (int *)FUN_005db880(local_8), *(int *)(*piVar2 + 4) == param_2))
    break;
    local_8 = local_8 + 1;
  }
  uVar4 = (uint)param_6;
  FUN_005db880(local_8);
  cVar1 = FUN_005d96c0(param_3,param_4,param_5,uVar4);
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)FUN_005db880(local_8);
    FUN_005db910(*puVar3);
  }
  return 1;
}



/* ===== 5da4f0  FUN_005da4f0  size=522 ===== */

undefined4 __thiscall
FUN_005da4f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined1 param_6)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *unaff_FS_OFFSET;
  undefined4 local_38;
  undefined4 local_34;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7a76;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  for (local_14 = 0; local_14 < *(int *)(param_1 + 0xc); local_14 = local_14 + 1) {
    piVar3 = (int *)FUN_005db880(local_14);
    if (*piVar3 != 0) {
      piVar3 = (int *)FUN_005db880(local_14);
      if (*(int *)(*piVar3 + 4) == param_2) {
        pvVar4 = operator_new(0x40);
        local_8 = 0;
        if (pvVar4 == (void *)0x0) {
          local_34 = 0;
        }
        else {
          local_34 = FUN_005d8ed0(uVar2);
        }
        local_8 = 0xffffffff;
        puVar5 = (undefined4 *)FUN_005db880(local_14);
        FUN_005d9860(*puVar5);
        cVar1 = FUN_005d96c0(param_3,param_4,param_5,param_6);
        if (cVar1 != '\0') {
          FUN_005db910(local_34);
        }
        uVar6 = 1;
        goto LAB_005da6e9;
      }
    }
  }
  local_14 = 0;
  do {
    if (*(int *)(param_1 + 0x18) <= local_14) {
      uVar6 = 0;
LAB_005da6e9:
      *unaff_FS_OFFSET = local_10;
      return uVar6;
    }
    piVar3 = (int *)FUN_005db880(local_14);
    if (*piVar3 != 0) {
      piVar3 = (int *)FUN_005db880(local_14);
      if (*(int *)(*piVar3 + 4) == param_2) {
        pvVar4 = operator_new(0x40);
        local_8 = 1;
        if (pvVar4 == (void *)0x0) {
          local_38 = 0;
        }
        else {
          local_38 = FUN_005d8ed0();
        }
        local_8 = 0xffffffff;
        puVar5 = (undefined4 *)FUN_005db880(local_14);
        FUN_005d9860(*puVar5);
        cVar1 = FUN_005d96c0(param_3,param_4,param_5,param_6);
        if (cVar1 != '\0') {
          FUN_005db910(local_38);
        }
        uVar6 = 1;
        goto LAB_005da6e9;
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}



/* ===== 5da700  FUN_005da700  size=86 ===== */

void __thiscall FUN_005da700(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_005db880(local_8);
    if (*(int *)(*piVar1 + 4) == param_2) {
      FUN_005db880(local_8);
      FUN_005d9800();
    }
  }
  return;
}



/* ===== 5da760  FUN_005da760  size=127 ===== */

undefined1 __thiscall FUN_005da760(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x18) <= local_c) {
      return 0;
    }
    piVar1 = (int *)FUN_005db880(local_c);
    if ((*piVar1 != 0) && (piVar1 = (int *)FUN_005db880(local_c), *(int *)(*piVar1 + 4) == param_2))
    break;
    local_c = local_c + 1;
  }
  piVar1 = (int *)FUN_005db880(local_c);
  *(undefined4 *)(*piVar1 + 0x28) = param_3;
  return 1;
}



/* ===== 5da7e0  FUN_005da7e0  size=127 ===== */

undefined1 __thiscall FUN_005da7e0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x18) <= local_c) {
      return 0;
    }
    piVar1 = (int *)FUN_005db880(local_c);
    if ((*piVar1 != 0) && (piVar1 = (int *)FUN_005db880(local_c), *(int *)(*piVar1 + 4) == param_2))
    break;
    local_c = local_c + 1;
  }
  piVar1 = (int *)FUN_005db880(local_c);
  *(undefined4 *)(*piVar1 + 0x2c) = param_3;
  return 1;
}



/* ===== 5da860  FUN_005da860  size=90 ===== */

uint __thiscall FUN_005da860(int *param_1,int param_2)

{
  uint in_EAX;
  int *piVar1;
  uint local_8;
  
  local_8 = 0;
  do {
    if (*param_1 <= (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    piVar1 = (int *)FUN_005db880(local_8);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_005db880(local_8);
      if (*(int *)(*piVar1 + 4) == param_2) {
        return CONCAT31((int3)((uint)*(int *)(*piVar1 + 4) >> 8),1);
      }
    }
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  } while( true );
}



/* ===== 5da8c0  FUN_005da8c0  size=94 ===== */

void __thiscall FUN_005da8c0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_005db880(local_8);
    if (*(int *)(*piVar1 + 4) == param_2) {
      uVar2 = param_3;
      uVar3 = param_4;
      FUN_005db880(local_8);
      FUN_005d9820(uVar2,uVar3);
    }
  }
  return;
}



/* ===== 5da920  FUN_005da920  size=116 ===== */

undefined4 * __thiscall FUN_005da920(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7ab3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_007221b4;
  FUN_005db820(uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_005daa40();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5da9a0  FUN_005da9a0  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_005da9a0(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5da9d0  ~CMFCFilterChunkValueImpl  size=107 ===== */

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
  
  puStack_c = &LAB_006f7ae3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_007221b4;
  local_8 = 1;
  FUN_005db140(uVar1);
  local_8 = local_8 & 0xffffff00;
  FUN_005db840();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5daa40  FUN_005daa40  size=61 ===== */

void __fastcall FUN_005daa40(int param_1)

{
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  return;
}



/* ===== 5daa80  FUN_005daa80  size=41 ===== */

void FUN_005daa80(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  FUN_0042b940(1);
  return;
}



/* ===== 5daab0  FUN_005daab0  size=1444 ===== */

void __thiscall FUN_005daab0(int param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_34 [8];
  void *local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7b16;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*(int *)(param_1 + 0x38) == 1) {
    iVar2 = strcmp(param_2,s_PNG_RESOURCE_00722084);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      iVar2 = strcmp(param_2,s_GLOBAL_EFFECT_00722094);
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x30) = 2;
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
        goto LAB_005db048;
      }
      local_24 = operator_new(0x40);
      local_8 = 0;
      if (local_24 == (void *)0x0) {
        local_40 = 0;
      }
      else {
        local_40 = FUN_005d8ed0(uVar1);
      }
      local_20 = local_40;
      local_8 = 0xffffffff;
      *(undefined4 *)(param_1 + 0x3c) = local_40;
      FUN_005db910(*(undefined4 *)(param_1 + 0x3c));
      *(undefined4 *)(param_1 + 0x30) = 1;
    }
  }
  else if (*(int *)(param_1 + 0x38) == 2) {
    if (*(int *)(param_1 + 0x30) == 2) {
      *(undefined4 *)(param_1 + 0x34) = 1;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      goto LAB_005db048;
    }
    iVar2 = strcmp(param_2,s_SEQUENCE_007220a4);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x34) = 1;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
      goto LAB_005db048;
    }
    local_2c = operator_new(0x38);
    local_8 = 1;
    if (local_2c == (void *)0x0) {
      local_44 = 0;
    }
    else {
      local_44 = FUN_005d8720();
    }
    local_28 = local_44;
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x40) = local_44;
    FUN_005db770(*(undefined4 *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  for (local_14 = 0; *(int *)(param_3 + local_14 * 4) != 0; local_14 = local_14 + 2) {
    local_1c = *(char **)(param_3 + local_14 * 4);
    local_18 = *(char **)(param_3 + 4 + local_14 * 4);
    if (*(int *)(param_1 + 0x38) == 1) {
      if (*(int *)(param_1 + 0x30) == 0) {
        iVar2 = strcmp(local_1c,(char *)&PTR_LAB_007220b0);
        if (iVar2 == 0) {
          uVar3 = FUN_004a1a20(&local_18);
          FUN_005db270(uVar3);
        }
      }
      else if (*(int *)(param_1 + 0x30) == 1) {
        iVar2 = strcmp(local_1c,&DAT_007220c8);
        if (iVar2 == 0) {
          uVar3 = FUN_004a1a20(&local_18);
          *(undefined4 *)(*(int *)(param_1 + 0x3c) + 4) = uVar3;
        }
        else {
          iVar2 = strcmp(local_1c,s_triggerType_007220d0);
          if (iVar2 == 0) {
            FUN_005d9b00(local_18);
          }
          else {
            iVar2 = strcmp(local_1c,s_triggerNum_007220dc);
            if (iVar2 == 0) {
              uVar3 = FUN_004a1a20(&local_18);
              FUN_005d9b30(uVar3);
              if (*local_18 == '-') {
                local_18 = local_18 + 1;
                uVar3 = FUN_004a1a20(&local_18);
                FUN_005d9b50(uVar3);
              }
            }
            else {
              iVar2 = strcmp(local_1c,s_nFrame_007220e8);
              if (iVar2 == 0) {
                uVar3 = FUN_004a1a20(&local_18);
                FUN_005d9b70(uVar3);
              }
              else {
                iVar2 = strcmp(local_1c,s_repeatNum_007220f0);
                if (iVar2 == 0) {
                  uVar3 = FUN_004a1a20(&local_18);
                  FUN_005d9b90(uVar3);
                }
              }
            }
          }
        }
      }
    }
    else if (*(int *)(param_1 + 0x38) == 2) {
      iVar2 = strcmp(local_1c,&DAT_00722110);
      if (iVar2 == 0) {
        uVar3 = FUN_004a1a20(&local_18);
        **(undefined4 **)(param_1 + 0x40) = uVar3;
      }
      else {
        iVar2 = strcmp(local_1c,s_imgType_00722118);
        if (iVar2 == 0) {
          FUN_005d88b0(local_18);
        }
        else {
          iVar2 = strcmp(local_1c,&DAT_00722120);
          if (iVar2 == 0) {
            FUN_005d88e0(local_18);
          }
          else {
            iVar2 = strcmp(local_1c,(char *)&PTR_DAT_00722128);
            if (iVar2 == 0) {
              puVar4 = (undefined4 *)FUN_006149b0(local_34,&local_18);
              FUN_005d8910(*puVar4,puVar4[1]);
            }
            else {
              iVar2 = strcmp(local_1c,s_nFrame_0072212c);
              if (iVar2 == 0) {
                uVar3 = FUN_004a1a20(&local_18);
                FUN_005d8940(uVar3);
              }
              else {
                iVar2 = strcmp(local_1c,s_seqType_00722134);
                if (iVar2 == 0) {
                  FUN_005d8960(local_18);
                }
                else {
                  iVar2 = strcmp(local_1c,s_frameIncrease_0072213c);
                  if (iVar2 == 0) {
                    FUN_005d8990(local_18);
                  }
                  else {
                    iVar2 = strcmp(local_1c,&DAT_0072214c);
                    if (iVar2 == 0) {
                      FUN_005d89b0(local_18);
                    }
                    else {
                      iVar2 = strcmp(local_1c,s_fadeStep_00722154);
                      if (iVar2 == 0) {
                        uVar3 = FUN_004a1a20(&local_18);
                        FUN_005d89d0(uVar3);
                      }
                      else {
                        iVar2 = strcmp(local_1c,s_alias_00722160);
                        if (iVar2 == 0) {
                          uVar3 = FUN_004a1a20(&local_18);
                          *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x28) = uVar3;
                        }
                        else {
                          iVar2 = strcmp(local_1c,s_basePos_00722168);
                          if (iVar2 == 0) {
                            FUN_005d8a10(local_18);
                          }
                          else {
                            iVar2 = strcmp(local_1c,s_layerLevel_00722170);
                            if (iVar2 == 0) {
                              FUN_005d8a40(local_18);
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
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
LAB_005db048:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5db060  FUN_005db060  size=163 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_005db060(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 local_100c [4100];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x38) == 3) {
    iVar1 = FUN_00614960(param_2,param_3,0x5b);
    if (-1 < iVar1) {
      memcpy(local_100c,(void *)(param_2 + iVar1),param_3 - iVar1);
      local_100c[param_3 - iVar1] = 0;
      FUN_005d8a70(local_100c);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 5db110  FUN_005db110  size=45 ===== */

void __fastcall FUN_005db110(int param_1)

{
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
  if (*(int *)(param_1 + 0x38) == 0) {
    FUN_005db360();
  }
  return;
}



/* ===== 5db140  FUN_005db140  size=297 ===== */

void __fastcall FUN_005db140(DefaultWaiterPool *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int local_8;
  
  Concurrency::details::platform::DefaultWaiterPool::~DefaultWaiterPool(param_1);
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x44); local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_005db880(local_8);
    if (*piVar1 != 0) {
      piVar1 = (int *)FUN_005db880(local_8);
      if (*piVar1 != 0) {
        FUN_005d9fd0(1);
      }
      puVar2 = (undefined4 *)FUN_005db880(local_8);
      *puVar2 = 0;
    }
  }
  FUN_005db8a0();
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x54) + 1; local_8 = local_8 + 1) {
    if (*(int *)(*(int *)(param_1 + 0x50) + local_8 * 4) != 0) {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x50) + local_8 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x50) + local_8 * 4) = 0;
    }
  }
  operator_delete__(*(void **)(param_1 + 0x50));
  return;
}



/* ===== 5db270  FUN_005db270  size=226 ===== */

void __thiscall FUN_005db270(int param_1,undefined4 param_2)

{
  longlong lVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_28;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7b4b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined4 *)(param_1 + 0x54) = param_2;
  lVar1 = (ulonglong)(*(int *)(param_1 + 0x54) + 1) * 4;
  pvVar2 = operator_new__(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  *(void **)(param_1 + 0x50) = pvVar2;
  for (local_14 = 0; local_14 < *(int *)(param_1 + 0x54) + 1; local_14 = local_14 + 1) {
    pvVar2 = operator_new(0x10);
    local_8 = 0;
    if (pvVar2 == (void *)0x0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_00579560(local_14,1);
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(*(int *)(param_1 + 0x50) + local_14 * 4) = local_28;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5db360  FUN_005db360  size=634 ===== */

void __fastcall FUN_005db360(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *unaff_FS_OFFSET;
  undefined4 local_48;
  int local_28;
  int local_20;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7b7b;
  local_10 = *unaff_FS_OFFSET;
  uVar3 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar4 = operator_new(0x24);
  local_8 = 0;
  if (pvVar4 == (void *)0x0) {
    local_48 = 0;
  }
  else {
    local_48 = FUN_005d9bc0(uVar3);
  }
  local_8 = 0xffffffff;
  DAT_009e240c = local_48;
  local_14 = 0;
  do {
    if (*(int *)(param_1 + 0x44) <= local_14) {
      DAT_007a8d9c = FUN_0049c970();
      *unaff_FS_OFFSET = local_10;
      return;
    }
    piVar5 = (int *)FUN_005db880(local_14);
    iVar1 = *piVar5;
    piVar5 = (int *)FUN_005db750(0);
    iVar8 = *piVar5;
    for (local_20 = 0; local_20 < *(int *)(iVar8 + 0x18); local_20 = local_20 + 1) {
      iVar2 = *(int *)(*(int *)(iVar8 + 4) + local_20 * 4);
      if (-1 < *(int *)(iVar2 + 0xc)) {
        for (local_28 = 0; local_28 < *(int *)(param_1 + 0x44); local_28 = local_28 + 1) {
          piVar5 = (int *)FUN_005db880(local_28);
          if (*(int *)(*piVar5 + 4) == *(int *)(iVar2 + 0xc)) {
            *(int *)(iVar2 + 0x14) = *piVar5;
            break;
          }
        }
      }
    }
    for (local_20 = 0; local_20 < *(int *)(iVar1 + 0x18); local_20 = local_20 + 1) {
      piVar5 = (int *)FUN_005db750(local_20);
      iVar8 = *piVar5;
      if (*(int *)(iVar8 + 0x28) != -1) {
        uVar6 = FUN_005db5e0(*(undefined4 *)(iVar8 + 0x28));
        *(undefined4 *)(iVar8 + 0x2c) = uVar6;
      }
    }
    if (*(int *)(iVar1 + 8) == 0) {
      FUN_005db910(iVar1);
    }
    else if (*(int *)(iVar1 + 8) == 1) {
      FUN_005db910(iVar1);
      iVar8 = *(int *)(iVar1 + 0xc);
      iVar2 = *(int *)(iVar1 + 0x10);
      if ((((-1 < iVar8) && (-1 < iVar2)) && (iVar8 < DAT_007a8df8)) && (iVar2 < 0x7b)) {
        iVar7 = FUN_00447470(iVar8,iVar2);
        if (iVar7 != 0) {
          iVar7 = FUN_00447470(iVar8,iVar2);
          *(int *)(iVar7 + 0x38) = iVar1;
          iVar7 = FUN_00447470(iVar8,iVar2);
          *(byte *)(iVar7 + 0x36) = *(byte *)(iVar7 + 0x36) | 0x20;
          iVar8 = FUN_00447470(iVar8,iVar2);
          *(undefined4 *)(iVar8 + 0x3c) = *(undefined4 *)(iVar1 + 4);
        }
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}



/* ===== 5db5e0  FUN_005db5e0  size=134 ===== */

int * __thiscall FUN_005db5e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int local_10;
  int local_8;
  
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x44) <= local_8) {
      return (int *)0x0;
    }
    piVar2 = (int *)FUN_005db880(local_8);
    iVar1 = *piVar2;
    for (local_10 = 0; local_10 < *(int *)(iVar1 + 0x18); local_10 = local_10 + 1) {
      puVar3 = (undefined4 *)FUN_005db750(local_10);
      if (*(int *)*puVar3 == param_2) {
        return (int *)*puVar3;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 5db670  ~DefaultWaiterPool  size=74 ===== */

/* Library Function - Single Match
    public: __thiscall Concurrency::details::platform::DefaultWaiterPool::~DefaultWaiterPool(void)
   
   Libraries: Visual Studio 2015 Debug, Visual Studio 2015 Release, Visual Studio 2017 Debug, Visual
   Studio 2017 Release */

void __thiscall
Concurrency::details::platform::DefaultWaiterPool::~DefaultWaiterPool(DefaultWaiterPool *this)

{
  if (DAT_009e240c != 0) {
    if (DAT_009e240c != 0) {
      FUN_005db6c0(1);
    }
    DAT_009e240c = 0;
  }
  return;
}



/* ===== 5db6c0  FUN_005db6c0  size=44 ===== */

void * __thiscall FUN_005db6c0(void *param_1,uint param_2)

{
  FUN_005d9c30();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5db6f0  FUN_005db6f0  size=24 ===== */

undefined4 __fastcall FUN_005db6f0(undefined4 param_1)

{
  FUN_005db950(4);
  return param_1;
}



/* ===== 5db710  FUN_005db710  size=53 ===== */

void __fastcall FUN_005db710(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 5db750  FUN_005db750  size=25 ===== */

int __thiscall FUN_005db750(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 5db770  FUN_005db770  size=51 ===== */

void __thiscall FUN_005db770(int *param_1,undefined4 param_2)

{
  FUN_005dba20();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 5db7b0  FUN_005db7b0  size=111 ===== */

void __thiscall FUN_005db7b0(int *param_1,int *param_2)

{
  if (param_1[1] < *param_2) {
    while (param_1[1] < *param_2) {
      param_1[1] = param_1[1] << 1;
    }
    FUN_005db9a0(param_1[1]);
  }
  *param_1 = *param_2;
  memcpy((void *)param_1[2],(void *)param_2[2],*param_2 << 2);
  return;
}



/* ===== 5db820  FUN_005db820  size=24 ===== */

undefined4 __fastcall FUN_005db820(undefined4 param_1)

{
  FUN_005dba50(4);
  return param_1;
}



/* ===== 5db840  FUN_005db840  size=53 ===== */

void __fastcall FUN_005db840(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 5db880  FUN_005db880  size=25 ===== */

int __thiscall FUN_005db880(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 5db8a0  FUN_005db8a0  size=20 ===== */

void __fastcall FUN_005db8a0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 5db8c0  FUN_005db8c0  size=78 ===== */

void __thiscall FUN_005db8c0(int *param_1,int param_2)

{
  memmove((void *)(param_1[2] + param_2 * 4),(void *)(param_1[2] + 4 + param_2 * 4),
          (*param_1 - param_2) * 4 - 4);
  *param_1 = *param_1 + -1;
  return;
}



/* ===== 5db910  FUN_005db910  size=51 ===== */

void __thiscall FUN_005db910(int *param_1,undefined4 param_2)

{
  FUN_005dbaa0();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 5db950  FUN_005db950  size=73 ===== */

void __thiscall FUN_005db950(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 5db9a0  FUN_005db9a0  size=119 ===== */

void __thiscall FUN_005db9a0(int *param_1,uint param_2)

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



/* ===== 5dba20  FUN_005dba20  size=41 ===== */

void __fastcall FUN_005dba20(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_005db9a0(param_1[1] << 1);
  }
  return;
}



/* ===== 5dba50  FUN_005dba50  size=73 ===== */

void __thiscall FUN_005dba50(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 5dbaa0  FUN_005dbaa0  size=41 ===== */

void __fastcall FUN_005dbaa0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_005dbad0(param_1[1] << 1);
  }
  return;
}



/* ===== 5dbad0  FUN_005dbad0  size=119 ===== */

void __thiscall FUN_005dbad0(int *param_1,uint param_2)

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



/* ===== 5dbb50  FUN_005dbb50  size=137 ===== */

undefined4 * __thiscall
FUN_005dbb50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7ba8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00497690(param_2,param_3,param_4,param_5,param_6,param_7);
  *param_1 = &PTR_FUN_0072226c;
  param_1[0xab] = param_7;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5dbbe0  FUN_005dbbe0  size=44 ===== */

void * __thiscall FUN_005dbbe0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5dbc10  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f7bd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5dbc60  FUN_005dbc60  size=391 ===== */

void __thiscall FUN_005dbc60(int param_1,char *param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7c0b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00494df0(uVar1);
  strcpy((char *)(param_1 + 0x18a),param_2);
  *(undefined1 *)(param_1 + 0x180) = 0;
  pvVar2 = operator_new(0x90);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_0048be80(param_1);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28c) = local_24;
  *(undefined1 *)(*(int *)(param_1 + 0x28c) + 0x1c) = 1;
  FUN_0048db40(param_2,0);
  FUN_00493bf0(param_1 + 4);
  iVar3 = FUN_00443b20(2);
  if (iVar3 != 0) {
    iVar5 = *(int *)(param_1 + 0x28c);
    iVar4 = FUN_00489040();
    FUN_00497950(0,*(int *)(iVar5 + 0x84) / iVar4);
    iVar5 = *(int *)(param_1 + 0x28c);
    iVar4 = FUN_00489040();
    *(int *)(*(int *)(iVar3 + 0x5c) + 0x68) = *(int *)(iVar5 + 0x84) / iVar4;
    iVar5 = strcmp(param_2,s_optiong_00722208);
    if (iVar5 == 0) {
      FUN_005016f0(*(undefined4 *)(iVar3 + 0x58));
    }
    else {
      *(undefined4 *)(iVar3 + 0x58) = 0;
      FUN_004fe000(0);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5dbdf0  FUN_005dbdf0  size=339 ===== */

void __thiscall FUN_005dbdf0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_30;
  undefined1 local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7c3b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00494df0(uVar1);
  FUN_00429320(local_20,param_1 + 4);
  FUN_0041c3b0(0x54c);
  iVar2 = FUN_004249a0();
  *(int *)(param_1 + 0x10) = iVar2 + -0x34;
  FUN_0041c3b0(0x54c);
  iVar2 = FUN_004249a0();
  *(int *)(param_1 + 0x24) = iVar2 + -0x50;
  FUN_0041c3b0(0x54c);
  iVar2 = FUN_004249a0();
  *(int *)(param_1 + 0x2c) = iVar2 + -0x28;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x180) = 1;
  pvVar3 = operator_new(0x90);
  local_8 = 0;
  if (pvVar3 == (void *)0x0) {
    local_30 = 0;
  }
  else {
    local_30 = FUN_0048be80(param_1);
  }
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28c) = local_30;
  FUN_0048db40(param_2,0);
  FUN_00493bf0(param_1 + 4);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5dbf50  FUN_005dbf50  size=780 ===== */

undefined4 __thiscall
FUN_005dbf50(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  int local_10;
  int local_c;
  int local_8;
  
  cVar1 = FUN_0041c7f0(&param_4);
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0x28c) != 0)) {
    FUN_0048d020(param_2,param_3,param_4,param_5);
  }
  if ((*(char *)(param_1 + 0x180) != '\0') && (cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0')) {
    if (DAT_007a22dc == param_1) {
      if (*(int *)(param_1 + 0x40) == 0) {
        DAT_007a22dc = 0;
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
        return 1;
      }
      if (param_2 == 0x200) {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 == '\0') {
          if (*(int *)(param_1 + 0x44) == 0) {
            return 1;
          }
        }
        else if (*(int *)(param_1 + 0x44) != 0) {
          return 1;
        }
        *(uint *)(param_1 + 0x44) = (uint)(*(int *)(param_1 + 0x44) == 0);
      }
      else if (param_2 == 0x202) {
        DAT_007a22dc = 0;
        if (*(int *)(param_1 + 0x44) != 0) {
          local_8 = *(int *)(param_1 + 0x40);
          *(undefined4 *)(param_1 + 0x40) = 0;
          if (local_8 < 0) {
            if (*(int *)(param_1 + 0x58) < *(int *)(param_1 + 0x60)) {
              *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
              *(undefined4 *)(param_1 + 100) = 0;
            }
            else {
              *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x5c);
              *(undefined4 *)(param_1 + 100) = 0;
            }
          }
          else if (*(int *)(param_1 + 0x60) < *(int *)(param_1 + 0x5c)) {
            *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
            *(undefined4 *)(param_1 + 100) = 0;
          }
          else {
            *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x58);
            *(undefined4 *)(param_1 + 100) = 0;
          }
        }
        FUN_004ca520(0x200,0,DAT_007abb70,DAT_007abb74);
      }
      return 1;
    }
    if ((param_2 == 0x201) || (param_2 == 0x203)) {
      local_10 = *(int *)(param_1 + 0x68) + -0x13;
      local_c = 0x110;
      FUN_004141e0(local_10,0x110,*(int *)(param_1 + 0x68) + -7,0x11c);
      local_10 = *(int *)(param_1 + 0x6c) + -0x13;
      FUN_004141e0(local_10,local_c,*(int *)(param_1 + 0x6c) + -7,local_c + 0xc);
      cVar1 = FUN_0041c7f0(&param_4);
      if (cVar1 == '\0') {
        cVar1 = FUN_0041c7f0(&param_4);
        if (cVar1 == '\0') {
          *(undefined4 *)(param_1 + 0x40) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x40) = 1;
          FUN_00429320(local_50,local_20);
          *(undefined4 *)(param_1 + 0x44) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
        FUN_00429320(local_40,local_30);
        *(undefined4 *)(param_1 + 0x44) = 1;
      }
      if (*(int *)(param_1 + 0x40) != 0) {
        DAT_007a22dc = param_1;
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 5dc270  FUN_005dc270  size=1213 ===== */

void __fastcall FUN_005dc270(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *local_80;
  undefined1 local_78 [16];
  int *local_68;
  char local_64 [12];
  size_t local_58;
  char local_54 [32];
  uint local_34;
  size_t local_30;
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
  
  local_34 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x2ac) == 0) {
    local_80 = (int *)(param_1 + 4);
  }
  else {
    local_80 = (int *)FUN_004295a0(local_78,*(int *)(param_1 + 0x2ac) + 0x14);
  }
  local_68 = local_80;
  local_14 = *local_80;
  local_10 = local_80[1];
  local_c = local_80[2];
  local_8 = local_80[3];
  if (*(int *)(param_1 + 0x28c) != 0) {
    local_24 = local_14 + DAT_008bf908;
    local_20 = local_10 + DAT_008bf90c;
    local_1c = local_c + DAT_008bf908;
    local_18 = local_8 + DAT_008bf90c;
    FUN_0048bfe0(local_24,local_20,local_1c,local_18);
  }
  if (*(char *)(param_1 + 0x180) != '\0') {
    local_2c = 0x3c;
    local_28 = 0x112;
    sprintf_s(local_64,10,&DAT_00722210,*(undefined4 *)(param_1 + 0x60));
    local_58 = strlen(local_64);
    if (*(int *)(param_1 + 0x54) == 1) {
      sprintf_s(local_54,0x20,s______u____u_____00722214,*(undefined4 *)(param_1 + 0x58),
                *(undefined4 *)(param_1 + 0x5c));
    }
    else if ((*(int *)(param_1 + 0x54) == 2) || (*(int *)(param_1 + 0x54) == 3)) {
      uVar1 = FUN_004021a0(4);
      sprintf_s(local_54,0x20,(char *)&PTR_LAB_00722228,uVar1);
    }
    else if (*(int *)(param_1 + 0x54) == 4) {
      sprintf_s(local_54,0x20,s___u__u____d__0072222c,*(undefined4 *)(param_1 + 0x58),
                *(undefined4 *)(param_1 + 0x5c),*(int *)(param_1 + 0x50) * *(int *)(param_1 + 0x60))
      ;
    }
    else if (*(int *)(param_1 + 0x54) == 5) {
      sprintf_s(local_54,0x20,s___u__u__0072223c,*(undefined4 *)(param_1 + 0x58),
                *(undefined4 *)(param_1 + 0x5c));
    }
    else if (*(int *)(param_1 + 0x50) == 0) {
      sprintf_s(local_54,0x20,s__s__u__u__0072225c,param_1 + 0x70,*(undefined4 *)(param_1 + 0x58),
                *(undefined4 *)(param_1 + 0x5c));
      local_2c = local_2c + 0x14;
    }
    else {
      uVar1 = FUN_004021a0(4);
      sprintf_s(local_54,0x20,s__s__u__u____d_s__00722248,param_1 + 0x70,
                *(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x5c),
                *(int *)(param_1 + 0x50) * *(int *)(param_1 + 0x60),uVar1);
    }
    local_30 = strlen(local_54);
    *(size_t *)(param_1 + 0x68) = ((0x12 - local_58) - local_30) * 6 + local_2c;
    if ((*(int *)(param_1 + 0x44) == 0) || (-1 < *(int *)(param_1 + 0x40))) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x2ac) + 0x18) + local_28 + DAT_008bf90c;
      iVar3 = *(int *)(*(int *)(param_1 + 0x2ac) + 0x14) + *(int *)(param_1 + 0x68) + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      FUN_0041c3b0(0x22c);
      FUN_0041c370(uVar1,iVar3,iVar2);
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x2ac) + 0x18) + local_28 + DAT_008bf90c;
      iVar3 = *(int *)(*(int *)(param_1 + 0x2ac) + 0x14) + *(int *)(param_1 + 0x68) + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      FUN_0041c3b0(0x22d);
      FUN_0041c370(uVar1,iVar3,iVar2);
    }
    FUN_0046b980(DAT_007a83f0,local_64,
                 ((0x14 - local_58) - local_30) * 6 +
                 *(int *)(*(int *)(param_1 + 0x2ac) + 0x14) + local_2c + DAT_008bf908,
                 *(int *)(*(int *)(param_1 + 0x2ac) + 0x18) + local_28 + DAT_008bf90c,DAT_00762a7c,1
                );
    *(size_t *)(param_1 + 0x6c) = (0x14 - local_30) * 6 + local_2c;
    if ((*(int *)(param_1 + 0x44) == 0) || (*(int *)(param_1 + 0x40) < 1)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x2ac) + 0x18) + local_28 + DAT_008bf90c;
      iVar3 = *(int *)(*(int *)(param_1 + 0x2ac) + 0x14) + *(int *)(param_1 + 0x6c) + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      FUN_0041c3b0(0x22a);
      FUN_0041c370(uVar1,iVar3,iVar2);
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 0x2ac) + 0x18) + local_28 + DAT_008bf90c;
      iVar3 = *(int *)(*(int *)(param_1 + 0x2ac) + 0x14) + *(int *)(param_1 + 0x6c) + DAT_008bf908;
      uVar1 = DAT_007a83f0;
      FUN_0041c3b0(0x22b);
      FUN_0041c370(uVar1,iVar3,iVar2);
    }
    FUN_0046b980(DAT_007a83f0,local_54,
                 (0x16 - local_30) * 6 +
                 *(int *)(*(int *)(param_1 + 0x2ac) + 0x14) + local_2c + DAT_008bf908,
                 *(int *)(*(int *)(param_1 + 0x2ac) + 0x18) + local_28 + DAT_008bf90c,DAT_00762a7c,1
                );
  }
  FUN_006ccf30();
  return;
}



/* ===== 5dc730  FUN_005dc730  size=22 ===== */

void FUN_005dc730(undefined4 param_1)

{
  FUN_005dd090(param_1);
  return;
}



/* ===== 5dc750  FUN_005dc750  size=19 ===== */

void FUN_005dc750(void)

{
  FUN_005a9c50(DAT_009e2420);
  return;
}



/* ===== 5dc770  FUN_005dc770  size=53 ===== */

void FUN_005dc770(int param_1)

{
  int iVar1;
  
  if (DAT_009e2420 != 0) {
    iVar1 = FUN_00489040();
    *(int *)(*(int *)(*(int *)(DAT_009e2420 + 8) + 0x28c) + 0x80) = iVar1 * param_1;
  }
  return;
}



/* ===== 5dc7b0  FUN_005dc7b0  size=87 ===== */

void FUN_005dc7b0(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009e2420 != 0)) {
    *(int *)(*(int *)(DAT_009e2420 + 0xc) + 0x14) =
         *(int *)(*(int *)(DAT_009e2420 + 0xc) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e2420 + 0xc) + 0x18) =
         *(int *)(*(int *)(DAT_009e2420 + 0xc) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 5dc810  FUN_005dc810  size=1827 ===== */

undefined4 * __thiscall FUN_005dc810(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  code *pcVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 *puVar20;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_9c [16];
  void *local_8c;
  undefined4 local_88;
  void *local_7c;
  undefined4 local_78;
  void *local_74;
  undefined4 local_70;
  void *local_5c;
  undefined4 local_58;
  void *local_3c;
  int local_38;
  void *local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7cbb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007222f4;
  param_1[1] = param_2;
  piVar2 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  uVar3 = FUN_00424970();
  param_1[5] = uVar3;
  piVar2 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  uVar3 = FUN_004249a0();
  param_1[6] = uVar3;
  param_1[2] = param_3;
  local_24 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_24 == (void *)0x0) {
    local_a4 = 0;
  }
  else {
    local_a4 = FUN_00443980(3,0x13,0xffffffff);
  }
  local_20 = local_a4;
  local_8._0_1_ = 0;
  param_1[3] = local_a4;
  local_2c = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (local_2c == (void *)0x0) {
    local_a8 = 0;
  }
  else {
    uVar3 = param_1[3];
    uVar18 = 0;
    uVar17 = 3;
    uVar15 = 0;
    pcVar14 = FUN_005dc750;
    uVar13 = 0;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)(*piVar2 + 8);
    uVar12 = 0;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar12);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar13);
    uVar13 = puVar4[1];
    uVar12 = *puVar4;
    uVar11 = 0;
    FUN_004289c0(3);
    puVar4 = (undefined4 *)FUN_004289a0(uVar11);
    local_a8 = FUN_004fe430(*(undefined4 *)*puVar4,uVar12,uVar13,pcVar14,uVar15,uVar17,uVar18,uVar3)
    ;
  }
  local_28 = local_a8;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_a8);
  local_3c = operator_new(0x78);
  local_8._0_1_ = 3;
  if (local_3c == (void *)0x0) {
    local_ac = 0;
  }
  else {
    uVar3 = param_1[3];
    uVar19 = 3;
    pcVar14 = FUN_005dc770;
    uVar16 = 0;
    uVar13 = 4;
    FUN_004289c0(3);
    puVar4 = (undefined4 *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)*puVar4;
    uVar12 = 2;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar12);
    uVar12 = *(undefined4 *)(*piVar2 + 8);
    uVar11 = 2;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar11);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar12);
    uVar12 = puVar4[1];
    uVar11 = *puVar4;
    uVar15 = 2;
    FUN_004289c0(3);
    puVar4 = (undefined4 *)FUN_004289a0(uVar15);
    uVar15 = *(undefined4 *)*puVar4;
    uVar17 = 3;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar17);
    uVar17 = *(undefined4 *)(*piVar2 + 8);
    uVar18 = 3;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar18);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar17);
    uVar17 = puVar4[1];
    uVar18 = *puVar4;
    uVar10 = 3;
    FUN_004289c0(3);
    puVar4 = (undefined4 *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)*puVar4;
    uVar9 = 1;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar9);
    uVar9 = *(undefined4 *)(*piVar2 + 8);
    uVar8 = 1;
    FUN_004289c0(3);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar9);
    uVar9 = puVar4[1];
    uVar8 = *puVar4;
    uVar7 = 1;
    FUN_004289c0(3);
    puVar4 = (undefined4 *)FUN_004289a0(uVar7);
    local_ac = FUN_005005a0(*(undefined4 *)*puVar4,uVar8,uVar9,uVar10,uVar18,uVar17,uVar15,uVar11,
                            uVar12,uVar13,uVar16,pcVar14,uVar19,uVar3);
  }
  local_38 = local_ac;
  local_8._0_1_ = 0;
  local_1c = local_ac;
  local_5c = operator_new(0x88);
  local_8._0_1_ = 4;
  if (local_5c == (void *)0x0) {
    local_b0 = 0;
  }
  else {
    uVar3 = param_1[3];
    uVar13 = param_1[6];
    uVar12 = param_1[5];
    uVar15 = 3;
    uVar11 = 0;
    pcVar14 = FUN_005dc7b0;
    puVar4 = (undefined4 *)FUN_004141e0(1,1,0xef,0x14);
    local_b0 = FUN_004fda70(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar14,uVar11,uVar15,uVar12,
                            uVar13,uVar3);
  }
  local_58 = local_b0;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_b0);
  *(undefined4 *)(local_1c + 0x50) = 0;
  *(undefined4 *)(local_1c + 0x54) = 299;
  *(undefined4 *)(local_1c + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_1c + 0x5c) + 0x68) = 299;
  FUN_00443b00(2,local_1c);
  *(undefined4 *)(DAT_009e2424 + 0x2ac) = param_1[3];
  local_74 = operator_new(0x1c);
  local_8._0_1_ = 5;
  if (local_74 == (void *)0x0) {
    local_b4 = 0;
  }
  else {
    local_b4 = FUN_00443980(2,0x13,0xffffffff);
  }
  local_70 = local_b4;
  local_8._0_1_ = 0;
  param_1[4] = local_b4;
  local_7c = operator_new(0x4c);
  local_8._0_1_ = 6;
  if (local_7c == (void *)0x0) {
    local_b8 = 0;
  }
  else {
    uVar3 = param_1[3];
    uVar12 = 0;
    uVar13 = 3;
    pcVar14 = FUN_005dc730;
    puVar4 = param_1;
    puVar5 = (undefined4 *)FUN_00414220((int)param_1[5] / 2 + -0x3c,param_1[6] + -0x1a);
    local_b8 = FUN_004fe430(0x45a,*puVar5,puVar5[1],pcVar14,puVar4,uVar13,uVar12,uVar3);
  }
  local_78 = local_b8;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_b8);
  local_8c = operator_new(0x4c);
  local_8._0_1_ = 7;
  if (local_8c == (void *)0x0) {
    local_bc = 0;
  }
  else {
    uVar3 = param_1[3];
    uVar12 = 0;
    uVar13 = 3;
    pcVar14 = FUN_005a9c50;
    puVar4 = param_1;
    puVar5 = (undefined4 *)FUN_00414220((int)param_1[5] / 2 + 0xe,param_1[6] + -0x1a);
    local_bc = FUN_004fe430(0x457,*puVar5,puVar5[1],pcVar14,puVar4,uVar13,uVar12,uVar3);
  }
  local_88 = local_bc;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(1,local_bc);
  uVar3 = 0;
  piVar2 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar6 = FUN_00424970(uVar3);
  FUN_00414220(800 - iVar6,uVar3);
  *(int *)(param_1[3] + 0x14) = *(int *)(param_1[3] + 0x14) + local_18;
  *(int *)(param_1[3] + 0x18) = *(int *)(param_1[3] + 0x18) + local_14;
  piVar2 = &local_18;
  puVar20 = local_9c;
  FUN_00443b20(1);
  FUN_0040cf50(puVar20,piVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 5dcf40  FUN_005dcf40  size=44 ===== */

void * __thiscall FUN_005dcf40(void *param_1,uint param_2)

{
  FUN_005dcf70();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5dcf70  FUN_005dcf70  size=276 ===== */

void __fastcall FUN_005dcf70(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f7ce8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007222f4;
  local_8 = 0;
  if (param_1[2] != 0) {
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[2])(1,uVar1);
    }
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    if (param_1[3] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[3] = 0;
  }
  if (param_1[4] != 0) {
    if (param_1[4] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[4] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0041d180();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5dd090  FUN_005dd090  size=487 ===== */

void __fastcall FUN_005dd090(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(*(int *)(param_1 + 8) + 0x60) < *(int *)(*(int *)(param_1 + 8) + 0x58)) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x5c) < *(int *)(*(int *)(param_1 + 8) + 0x60)) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 1) {
      FUN_00566ee0(&DAT_007222cc,200,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
    }
    else if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 2) {
      FUN_00566ee0(&DAT_007222d0,0xc0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
    }
    else if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 3) {
      FUN_00566ee0(&DAT_007222d4,0x23,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
    }
    else if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 4) {
      if (*(int *)(*(int *)(param_1 + 8) + 0x60) != 0) {
        FUN_00566ee0(s_cdhhhh_007222d8,0xaa,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),1,
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x184),
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x60),
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x50));
      }
    }
    else if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 5) {
      if (*(int *)(*(int *)(param_1 + 8) + 0x60) != 0) {
        FUN_00566ee0(s_cdhhdh_007222e0,0xac,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),1,
                     (int)*(short *)(*(int *)(param_1 + 8) + 0x188),
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x184),
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
      }
    }
    else {
      FUN_00566ee0(s_cddcs_007222e8,0x6d,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x60),
                   (int)*(char *)(*(int *)(param_1 + 8) + 0x48),DAT_009e2424 + 0x80);
    }
  }
  FUN_005a9c50(param_1);
  return;
}



/* ===== 5dd280  FUN_005dd280  size=72 ===== */

void __fastcall FUN_005dd280(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x28c) != 0)) {
    FUN_00494940();
    FUN_00443b20(2);
    FUN_005013c0();
  }
  return;
}



/* ===== 5dd2d0  FUN_005dd2d0  size=72 ===== */

void __fastcall FUN_005dd2d0(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x28c) != 0)) {
    FUN_00494990();
    FUN_00443b20(2);
    FUN_00501410();
  }
  return;
}



/* ===== 5dd320  FUN_005dd320  size=573 ===== */

void __fastcall FUN_005dd320(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (-1 < *(int *)(*(int *)(param_1 + 0xc) + 0x14)) {
    iVar3 = *(int *)(param_1 + 0xc);
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
    iVar2 = FUN_00424970();
    if (*(int *)(iVar3 + 0x14) <= 800 - iVar2) goto LAB_005dd3a8;
  }
  piVar1 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  iVar3 = FUN_00424970();
  *(int *)(*(int *)(param_1 + 0xc) + 0x14) = 800 - iVar3;
LAB_005dd3a8:
  if (DAT_00768d30 == 0x1f) {
    iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(3);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(3);
    iVar2 = iVar2 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar5,iVar2,iVar3);
  }
  else if (DAT_00768d30 != 0) {
    uVar4 = DAT_00768d30 & 0xffff;
    iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(3);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(3);
    iVar2 = iVar2 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar5,iVar2,iVar3,uVar4);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
  uVar5 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar5,iVar2,iVar3);
  (**(code **)(**(int **)(param_1 + 8) + 0x28))();
  FUN_00443f40();
  if (*(char *)(*(int *)(param_1 + 8) + 0x180) != '\0') {
    FUN_00443f40();
  }
  return;
}



/* ===== 5dd560  FUN_005dd560  size=33 ===== */

void __fastcall FUN_005dd560(undefined4 param_1)

{
  FUN_00443f90(param_1);
  FUN_00443f90();
  return;
}



/* ===== 5dd590  FUN_005dd590  size=53 ===== */

void __fastcall FUN_005dd590(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  FUN_00443fc0();
  DAT_0077c8e8 = 0;
  DAT_0077c8ec = 0;
  return;
}



/* ===== 5dd5d0  FUN_005dd5d0  size=494 ===== */

undefined4 __thiscall
FUN_005dd5d0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(*(int *)(param_1 + 0xc) + 0x18);
  piVar2 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970(iVar3);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18),
               iVar4 + *(int *)(*(int *)(param_1 + 0xc) + 0x14),iVar3);
  if (((param_2 == 0x201) || (param_2 == 0x204)) && (cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0'))
  {
    FUN_005a9680(param_1);
  }
  cVar1 = FUN_0041c7f0(&param_4);
  if ((cVar1 == '\0') || (DAT_007aadb4 = param_1, param_2 != 0x206)) {
    cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
    if (cVar1 == '\0') {
      if ((*(int *)(param_1 + 8) != 0) &&
         (cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))
                            (param_2,param_3,
                             param_4 - (*(int *)(*(int *)(param_1 + 0xc) + 0x14) + 0x13),
                             param_5 - *(int *)(*(int *)(param_1 + 0xc) + 0x18)), cVar1 != '\0')) {
        return 1;
      }
      if (((*(int *)(param_1 + 8) != 0) && (*(char *)(*(int *)(param_1 + 8) + 0x180) != '\0')) &&
         (cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5), cVar1 != '\0')) {
        return 1;
      }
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
    FUN_005a9c50(param_1);
    uVar5 = 1;
  }
  return uVar5;
}



/* ===== 5dd7c0  FUN_005dd7c0  size=53 ===== */

bool __thiscall FUN_005dd7c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(param_2,param_3);
  return cVar1 != '\0';
}



/* ===== 5dd800  FUN_005dd800  size=19 ===== */

void FUN_005dd800(void)

{
  FUN_005a9c50(DAT_009e2428);
  return;
}



/* ===== 5dd820  FUN_005dd820  size=53 ===== */

void FUN_005dd820(int param_1)

{
  int iVar1;
  
  if (DAT_009e2428 != 0) {
    iVar1 = FUN_00489040();
    *(int *)(*(int *)(*(int *)(DAT_009e2428 + 8) + 0x28c) + 0x80) = iVar1 * param_1;
  }
  return;
}



/* ===== 5dd860  FUN_005dd860  size=87 ===== */

void FUN_005dd860(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009e2428 != 0)) {
    *(int *)(*(int *)(DAT_009e2428 + 0xc) + 0x14) =
         *(int *)(*(int *)(DAT_009e2428 + 0xc) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009e2428 + 0xc) + 0x18) =
         *(int *)(*(int *)(DAT_009e2428 + 0xc) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 5dd8c0  FUN_005dd8c0  size=1521 ===== */

void __thiscall FUN_005dd8c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  char *_Src;
  int *unaff_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char *_Format;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined4 local_f4;
  int local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  int local_90;
  undefined1 local_88 [4];
  undefined1 local_84 [4];
  undefined1 local_80 [108];
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7d61;
  local_10 = *unaff_FS_OFFSET;
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(local_14);
  local_8 = 0;
  *param_1 = &PTR_FUN_00722358;
  FUN_005de7d0();
  local_8._0_1_ = 1;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[1] = param_2;
  piVar1 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  uVar2 = FUN_00424970();
  param_1[4] = uVar2;
  piVar1 = (int *)FUN_004289c0(3);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  uVar2 = FUN_004249a0();
  param_1[5] = uVar2;
  param_1[2] = param_3;
  pvVar3 = operator_new(0x1c);
  local_8._0_1_ = 2;
  if (pvVar3 == (void *)0x0) {
    local_e8 = 0;
  }
  else {
    local_e8 = FUN_00443980(3,0x13,0xffffffff);
  }
  local_8._0_1_ = 1;
  param_1[3] = local_e8;
  pvVar3 = operator_new(0x4c);
  local_8._0_1_ = 3;
  if (pvVar3 == (void *)0x0) {
    local_ec = 0;
  }
  else {
    uVar2 = param_1[3];
    uVar17 = 0;
    uVar15 = 3;
    uVar13 = 0;
    pcVar12 = FUN_005dd800;
    uVar11 = 0;
    FUN_004289c0(3);
    piVar1 = (int *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)(*piVar1 + 8);
    uVar10 = 0;
    FUN_004289c0(3);
    piVar1 = (int *)FUN_004289a0(uVar10);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar11);
    uVar11 = puVar4[1];
    uVar10 = *puVar4;
    uVar9 = 0;
    FUN_004289c0(3);
    puVar4 = (undefined4 *)FUN_004289a0(uVar9);
    local_ec = FUN_004fe430(*(undefined4 *)*puVar4,uVar10,uVar11,pcVar12,uVar13,uVar15,uVar17,uVar2)
    ;
  }
  local_8._0_1_ = 1;
  FUN_00443b00(0,local_ec);
  pvVar3 = operator_new(0x78);
  local_8._0_1_ = 4;
  if (pvVar3 == (void *)0x0) {
    local_f0 = 0;
  }
  else {
    uVar2 = param_1[3];
    uVar18 = 3;
    pcVar12 = FUN_005dd820;
    uVar14 = 0;
    uVar11 = 4;
    FUN_004289c0(3);
    puVar4 = (undefined4 *)FUN_004289a0(uVar11);
    uVar11 = *(undefined4 *)*puVar4;
    uVar10 = 2;
    FUN_004289c0(3);
    piVar1 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar1 + 8);
    uVar9 = 2;
    FUN_004289c0(3);
    piVar1 = (int *)FUN_004289a0(uVar9);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar10);
    uVar10 = puVar4[1];
    uVar9 = *puVar4;
    uVar13 = 2;
    FUN_004289c0(3);
    puVar4 = (undefined4 *)FUN_004289a0(uVar13);
    uVar13 = *(undefined4 *)*puVar4;
    uVar15 = 3;
    FUN_004289c0(3);
    piVar1 = (int *)FUN_004289a0(uVar15);
    uVar15 = *(undefined4 *)(*piVar1 + 8);
    uVar17 = 3;
    FUN_004289c0(3);
    piVar1 = (int *)FUN_004289a0(uVar17);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar15);
    uVar15 = puVar4[1];
    uVar17 = *puVar4;
    uVar8 = 3;
    FUN_004289c0(3);
    puVar4 = (undefined4 *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)*puVar4;
    uVar7 = 1;
    FUN_004289c0(3);
    piVar1 = (int *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)(*piVar1 + 8);
    uVar6 = 1;
    FUN_004289c0(3);
    piVar1 = (int *)FUN_004289a0(uVar6);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar1 + 4),uVar7);
    uVar7 = puVar4[1];
    uVar6 = *puVar4;
    uVar5 = 1;
    FUN_004289c0(3);
    puVar4 = (undefined4 *)FUN_004289a0(uVar5);
    local_f0 = FUN_005005a0(*(undefined4 *)*puVar4,uVar6,uVar7,uVar8,uVar17,uVar15,uVar13,uVar9,
                            uVar10,uVar11,uVar14,pcVar12,uVar18,uVar2);
  }
  local_8._0_1_ = 1;
  pvVar3 = operator_new(0x88);
  local_8._0_1_ = 5;
  if (pvVar3 == (void *)0x0) {
    local_f4 = 0;
  }
  else {
    uVar2 = param_1[3];
    uVar11 = param_1[5];
    uVar10 = param_1[4];
    uVar13 = 3;
    uVar9 = 0;
    pcVar12 = FUN_005dd860;
    puVar4 = (undefined4 *)FUN_004141e0(1,1,0xef,0x14);
    local_f4 = FUN_004fda70(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar12,uVar9,uVar13,uVar10,uVar11
                            ,uVar2);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00443b00(1,local_f4);
  *(undefined4 *)(local_f0 + 0x50) = 0;
  *(undefined4 *)(local_f0 + 0x54) = 299;
  *(undefined4 *)(local_f0 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_f0 + 0x5c) + 0x68) = 299;
  FUN_00443b00(2,local_f0);
  *(undefined4 *)(param_1[2] + 0x2a8) = param_1[3];
  FUN_005de970();
  for (local_90 = 0; local_90 < DAT_009dfda0; local_90 = local_90 + 1) {
    puVar20 = local_80;
    puVar19 = local_84;
    puVar16 = local_88;
    _Format = s__d__d__s_0072232c;
    _Src = (char *)FUN_004021a0(local_90);
    sscanf(_Src,_Format,puVar16,puVar19,puVar20);
    FUN_005de8f0(local_88);
  }
  local_8 = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5ddec0  FUN_005ddec0  size=44 ===== */

void * __thiscall FUN_005ddec0(void *param_1,uint param_2)

{
  FUN_005ddef0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 5ddef0  FUN_005ddef0  size=229 ===== */

void __fastcall FUN_005ddef0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006f7da3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00722358;
  local_8 = 1;
  if (param_1[2] != 0) {
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[2])(1,uVar1);
    }
    param_1[2] = 0;
  }
  if (param_1[3] != 0) {
    if (param_1[3] != 0) {
      FUN_0041cbf0(1);
    }
    param_1[3] = 0;
  }
  local_8 = local_8 & 0xffffff00;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_0041d180();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5ddfe0  FUN_005ddfe0  size=423 ===== */

void __fastcall FUN_005ddfe0(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    if (*(int *)(*(int *)(param_1 + 8) + 0x60) < *(int *)(*(int *)(param_1 + 8) + 0x58)) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x5c) < *(int *)(*(int *)(param_1 + 8) + 0x60)) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 1) {
      FUN_00566ee0(&DAT_00722338,200,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
    }
    else if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 2) {
      FUN_00566ee0(&DAT_0072233c,0xc0,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
    }
    else if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 3) {
      FUN_00566ee0(&DAT_00722340,0x23,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
    }
    else if (*(int *)(*(int *)(param_1 + 8) + 0x54) == 4) {
      if (*(int *)(*(int *)(param_1 + 8) + 0x60) != 0) {
        FUN_00566ee0(s_cdhhhh_00722344,0xaa,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),1,
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x184),
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x60),
                     *(undefined4 *)(*(int *)(param_1 + 8) + 0x50));
      }
    }
    else if ((*(int *)(*(int *)(param_1 + 8) + 0x54) == 5) &&
            (*(int *)(*(int *)(param_1 + 8) + 0x60) != 0)) {
      FUN_00566ee0(s_cdhhdh_0072234c,0xac,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4c),1,
                   (int)*(short *)(*(int *)(param_1 + 8) + 0x188),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x184),
                   *(undefined4 *)(*(int *)(param_1 + 8) + 0x60));
    }
  }
  FUN_005a9c50(param_1);
  return;
}



/* ===== 5de190  FUN_005de190  size=72 ===== */

void __fastcall FUN_005de190(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x28c) != 0)) {
    FUN_00494940();
    FUN_00443b20(2);
    FUN_005013c0();
  }
  return;
}



/* ===== 5de1e0  FUN_005de1e0  size=72 ===== */

void __fastcall FUN_005de1e0(int param_1)

{
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x28c) != 0)) {
    FUN_00494990();
    FUN_00443b20(2);
    FUN_00501410();
  }
  return;
}



/* ===== 5de230  FUN_005de230  size=433 ===== */

void __fastcall FUN_005de230(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    if (DAT_00768d30 == 0x1f) {
      iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
      piVar1 = (int *)FUN_004289c0(3);
      iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
      iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
      piVar1 = (int *)FUN_004289c0(3);
      iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
      uVar5 = DAT_007a83f0;
      piVar1 = (int *)FUN_004289c0(3);
      FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
      FUN_00424d40(uVar5,iVar4,iVar3);
    }
    else if (DAT_00768d30 != 0) {
      uVar2 = DAT_00768d30 & 0xffff;
      iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
      piVar1 = (int *)FUN_004289c0(3);
      iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
      iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
      piVar1 = (int *)FUN_004289c0(3);
      iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
      uVar5 = DAT_007a83f0;
      piVar1 = (int *)FUN_004289c0(3);
      FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
      FUN_00428750(uVar5,iVar4,iVar3,uVar2);
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x18) + DAT_008bf90c;
    iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x14) + DAT_008bf908;
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(3);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
    FUN_0041c370(uVar5,iVar4,iVar3);
    (**(code **)(**(int **)(param_1 + 8) + 0x28))();
    FUN_00443f40();
  }
  return;
}



/* ===== 5de3f0  FUN_005de3f0  size=135 ===== */

void __fastcall FUN_005de3f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined1 *)(param_1 + 0x18) = 1;
  FUN_00443f90();
  iVar2 = FUN_00443b20(2);
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x28c);
  iVar3 = FUN_00489040();
  FUN_00497950(0,*(int *)(iVar1 + 0x84) / iVar3);
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x28c);
  iVar3 = FUN_00489040();
  *(int *)(*(int *)(iVar2 + 0x5c) + 0x68) = *(int *)(iVar1 + 0x84) / iVar3;
  FUN_005016f0(0);
  return;
}



/* ===== 5de480  FUN_005de480  size=69 ===== */

void __fastcall FUN_005de480(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 0;
  FUN_00443fc0();
  DAT_0077c8e8 = 0;
  DAT_0077c8ec = 0;
  if (*(int *)(param_1 + 8) != 0) {
    FUN_00494de0();
  }
  return;
}



/* ===== 5de4d0  FUN_005de4d0  size=405 ===== */

undefined4 __thiscall
FUN_005de4d0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar2 = 0;
  }
  else {
    FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18),
                 *(int *)(*(int *)(param_1 + 0xc) + 0x14) + *(int *)(param_1 + 0x10),
                 *(int *)(*(int *)(param_1 + 0xc) + 0x18) + *(int *)(param_1 + 0x14));
    if (((param_2 == 0x201) || (param_2 == 0x204)) &&
       (cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0')) {
      FUN_005a9680(param_1);
    }
    cVar1 = FUN_0041c7f0(&param_4);
    if ((cVar1 == '\0') || (DAT_007aadb4 = param_1, param_2 != 0x206)) {
      cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
      if (cVar1 == '\0') {
        if ((*(int *)(param_1 + 8) != 0) &&
           (cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))
                              (param_2,param_3,
                               param_4 - (*(int *)(*(int *)(param_1 + 0xc) + 0x14) + 0x13),
                               param_5 - *(int *)(*(int *)(param_1 + 0xc) + 0x18)), cVar1 != '\0'))
        {
          return 1;
        }
        if ((*(int *)(param_1 + 8) == 0) || (*(char *)(*(int *)(param_1 + 8) + 0x180) == '\0')) {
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
        uVar2 = 1;
      }
    }
    else {
      FUN_005a9c50(param_1);
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 5de670  FUN_005de670  size=68 ===== */

undefined4 __thiscall FUN_005de670(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar2 = 0;
  }
  else {
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x20))(param_2,param_3);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 5de6c0  FUN_005de6c0  size=266 ===== */

void __thiscall FUN_005de6c0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint local_c;
  
  FUN_00402830();
  FUN_004cfb00();
  iVar2 = FUN_0047d3d0();
  local_c = 0;
  while( true ) {
    uVar3 = FUN_005de8a0();
    if (uVar3 <= local_c) {
      return;
    }
    piVar4 = (int *)FUN_005de8c0(local_c);
    if ((param_2 == *piVar4) &&
       ((iVar5 = FUN_005de8c0(local_c), *(int *)(iVar5 + 4) == iVar2 ||
        (iVar5 = FUN_005de8c0(local_c), *(int *)(iVar5 + 4) == -1)))) break;
    local_c = local_c + 1;
  }
  FUN_00494ff0();
  *(undefined1 *)(*(int *)(param_1 + 8) + 0x28a) = 0;
  uVar7 = 1;
  uVar6 = 1;
  iVar2 = FUN_005de8c0(local_c);
  (**(code **)(**(int **)(param_1 + 8) + 0x58))(iVar2 + 8,uVar6,uVar7);
  cVar1 = FUN_005a9600(param_1);
  if (cVar1 != '\0') {
    return;
  }
  FUN_005a9c50(param_1);
  return;
}



/* ===== 5de7d0  FUN_005de7d0  size=101 ===== */

undefined4 FUN_005de7d0(void)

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
  puStack_c = &LAB_006f7dc8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_005dedf0();
  FUN_005ded20();
  local_8 = 0;
  uStack_20 = 0;
  FUN_005debe0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5de840  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006f7df8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_005dec60(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5de8a0  FUN_005de8a0  size=31 ===== */

int __fastcall FUN_005de8a0(int param_1)

{
  return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x6c;
}



/* ===== 5de8c0  FUN_005de8c0  size=48 ===== */

int __thiscall FUN_005de8c0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_005de8a0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return param_2 * 0x6c + *(int *)(param_1 + 0xc);
}



/* ===== 5de8f0  FUN_005de8f0  size=115 ===== */

void __thiscall FUN_005de8f0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_005de8a0();
  uVar2 = FUN_005dea20();
  if (uVar1 < uVar2) {
    uVar3 = FUN_005dece0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_005dea90(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_005deac0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 5de970  FUN_005de970  size=87 ===== */

void FUN_005de970(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_005dea90(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_005dea60(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_005deb40(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 5de9d0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f7e28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_005ded90(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5dea20  FUN_005dea20  size=57 ===== */

int __fastcall FUN_005dea20(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x6c;
  }
  return local_c;
}



/* ===== 5dea60  FUN_005dea60  size=35 ===== */

undefined4 __thiscall FUN_005dea60(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 5dea90  FUN_005dea90  size=35 ===== */

undefined4 __thiscall FUN_005dea90(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 5deac0  FUN_005deac0  size=118 ===== */

undefined4 FUN_005deac0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_005de8a0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_005dea60(local_10);
    local_20 = FUN_005df4f0(uVar2);
  }
  local_8 = local_20;
  FUN_005dee70(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_005dea60(local_18);
  FUN_005df4b0(uVar2,uVar3);
  return param_1;
}



/* ===== 5deb40  FUN_005deb40  size=145 ===== */

undefined4 * __thiscall
FUN_005deb40(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_005dee00(&local_c,param_3,param_4);
  FUN_005dee00(local_14,param_5,param_6);
  cVar1 = FUN_005df540(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_005df730(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_005dee40(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 5debe0  FUN_005debe0  size=126 ===== */

undefined4 __thiscall FUN_005debe0(int param_1,uint param_2)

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
    uVar1 = FUN_005dee20();
    if (uVar1 < param_2) {
      FUN_005df300();
    }
    else {
      uVar2 = FUN_005df470(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = param_2 * 0x6c + *(int *)(param_1 + 0xc);
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 5dec60  FUN_005dec60  size=113 ===== */

void __fastcall FUN_005dec60(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_005dee40(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_005df450(*(undefined4 *)(param_1 + 0xc),
                 (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x6c);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 5dece0  FUN_005dece0  size=49 ===== */

int __thiscall FUN_005dece0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_005df7a0(param_2,param_3,param_4,param_1 + 8);
  return param_3 * 0x6c + param_2;
}



/* ===== 5ded20  FUN_005ded20  size=112 ===== */

undefined4 FUN_005ded20(void)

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
  puStack_c = &LAB_006f7e58;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_005df440(&stack0x00000004);
  FUN_005df380();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_005df440();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 5ded90  FUN_005ded90  size=94 ===== */

void __fastcall FUN_005ded90(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f7e88;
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



/* ===== 5dedf0  FUN_005dedf0  size=14 ===== */

undefined4 __fastcall FUN_005dedf0(undefined4 param_1)

{
  return param_1;
}



/* ===== 5dee00  FUN_005dee00  size=32 ===== */

undefined4 __thiscall
FUN_005dee00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 5dee20  FUN_005dee20  size=22 ===== */

void __fastcall FUN_005dee20(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 5dee40  FUN_005dee40  size=36 ===== */

void __thiscall FUN_005dee40(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005df7f0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 5dee70  FUN_005dee70  size=976 ===== */

void __thiscall
FUN_005dee70(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *unaff_FS_OFFSET;
  uint uStack_12c;
  uint local_11c;
  undefined4 local_114 [29];
  int local_a0;
  undefined4 local_9c [29];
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
  puStack_c = &LAB_006f7eb0;
  local_10 = *unaff_FS_OFFSET;
  uStack_12c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_12c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_28 = uStack_12c;
  local_18 = FUN_005dea20();
  if (param_4 != 0) {
    iVar1 = FUN_005dee20();
    iVar2 = FUN_005de8a0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_005df300();
    }
    else {
      iVar1 = FUN_005de8a0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_005dee20();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_11c = 0;
        }
        else {
          local_11c = (local_18 >> 1) + local_18;
        }
        local_18 = local_11c;
        iVar1 = FUN_005de8a0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_005de8a0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_005df470(local_18);
        local_1c = (param_3 - *(int *)(param_1 + 0xc)) / 0x6c;
        local_24 = 0;
        local_8 = 0;
        FUN_005dece0(local_1c * 0x6c + local_20,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),(local_1c + param_4) * 0x6c + local_20);
        local_8 = 0xffffffff;
        iVar1 = FUN_005de8a0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_005dee40(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_005df450(*(undefined4 *)(param_1 + 0xc),
                       (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc)) / 0x6c);
        }
        *(uint *)(param_1 + 0x14) = local_18 * 0x6c + local_20;
        *(uint *)(param_1 + 0x10) = (iVar1 + param_4) * 0x6c + local_20;
        *(int *)(param_1 + 0xc) = local_20;
      }
      else if ((uint)((*(int *)(param_1 + 0x10) - param_3) / 0x6c) < param_4) {
        puVar4 = local_9c;
        for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),param_4 * 0x6c + param_3);
        local_8 = 2;
        FUN_005dece0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3) / 0x6c,local_9c);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = param_4 * 0x6c + *(int *)(param_1 + 0x10);
        FUN_005df860(param_3,*(int *)(param_1 + 0x10) + param_4 * -0x6c,local_9c);
      }
      else {
        puVar4 = local_114;
        for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar4 = *param_5;
          param_5 = param_5 + 1;
          puVar4 = puVar4 + 1;
        }
        local_a0 = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_a0 + param_4 * -0x6c,local_a0,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_005df890(param_3,local_a0 + param_4 * -0x6c,local_a0);
        FUN_005df860(param_3,param_4 * 0x6c + param_3,local_114);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  FUN_006ccf30();
  return;
}



/* ===== 5df300  FUN_005df300  size=84 ===== */

void FUN_005df300(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7ee9;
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



/* ===== 5df380  FUN_005df380  size=182 ===== */

undefined4 * __fastcall FUN_005df380(undefined4 *param_1)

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
  puStack_c = &LAB_006f7f29;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_005df900(&stack0x00000004);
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



/* ===== 5df440  FUN_005df440  size=16 ===== */

undefined4 __fastcall FUN_005df440(undefined4 param_1)

{
  return param_1;
}



/* ===== 5df450  FUN_005df450  size=25 ===== */

void FUN_005df450(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 5df470  FUN_005df470  size=27 ===== */

void __thiscall FUN_005df470(undefined4 param_1,undefined4 param_2)

{
  FUN_005df910(param_2,0,param_1);
  return;
}



/* ===== 5df490  _Vector_iterator<>  size=32 ===== */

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
  FUN_005df5c0(param_2,param_3);
  return param_1;
}



/* ===== 5df4b0  FUN_005df4b0  size=57 ===== */

undefined4 * FUN_005df4b0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_005df5a0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 5df4f0  FUN_005df4f0  size=77 ===== */

int __thiscall FUN_005df4f0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return (*(int *)(param_1 + 4) - *(int *)(param_2 + 4)) / 0x6c;
}



/* ===== 5df540  FUN_005df540  size=35 ===== */

bool FUN_005df540(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005df620(param_1);
  return cVar1 == '\0';
}



/* ===== 5df570  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x005df58e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x25ed097;
}



/* ===== 5df5a0  FUN_005df5a0  size=28 ===== */

undefined4 __thiscall FUN_005df5a0(undefined4 param_1,undefined4 param_2)

{
  FUN_005df6b0(param_2);
  return param_1;
}



/* ===== 5df5c0  FUN_005df5c0  size=83 ===== */

int __thiscall FUN_005df5c0(int param_1,uint param_2,int param_3)

{
  FUN_005df670();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 5df620  FUN_005df620  size=76 ===== */

undefined4 __thiscall FUN_005df620(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 5df670  FUN_005df670  size=22 ===== */

undefined4 __fastcall FUN_005df670(undefined4 param_1)

{
  FUN_005df690();
  return param_1;
}



/* ===== 5df690  FUN_005df690  size=22 ===== */

undefined4 __fastcall FUN_005df690(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 5df6b0  FUN_005df6b0  size=121 ===== */

int __thiscall FUN_005df6b0(int param_1,int param_2)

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
  if ((*(uint *)(iVar3 + 0x10) < (uint)(param_2 * 0x6c + iVar1)) ||
     (iVar1 = *(int *)(param_1 + 4), iVar3 = FUN_00417d10(),
     (uint)(param_2 * 0x6c + iVar1) < *(uint *)(iVar3 + 0xc))) {
    _invalid_parameter_noinfo();
  }
  *(int *)(param_1 + 4) = param_2 * 0x6c + *(int *)(param_1 + 4);
  return param_1;
}



/* ===== 5df730  FUN_005df730  size=104 ===== */

void __thiscall FUN_005df730(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005df990(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005df980(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005df960(&param_3,param_4,*puVar2);
  uVar3 = FUN_005df960(&param_2,uVar3);
  FUN_005df9a0(uVar3);
  return;
}



/* ===== 5df7a0  FUN_005df7a0  size=66 ===== */

void __thiscall
FUN_005df7a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005df990(&param_2,&param_2,uVar2);
  FUN_005dfa00(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5df7f0  FUN_005df7f0  size=52 ===== */

void __thiscall
FUN_005df7f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_005df990(&param_2,&param_3,param_1);
  _Destroy_range<>(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 5df830  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005dfaf0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 5df860  FUN_005df860  size=43 ===== */

void FUN_005df860(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_005df960(&param_2,param_3);
  uVar1 = FUN_005df960(&param_1,uVar1);
  FUN_005dfb40(uVar1);
  return;
}



/* ===== 5df890  FUN_005df890  size=100 ===== */

void __thiscall FUN_005df890(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_005dfb70(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_005df980(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_005df960(&param_3,param_4,*puVar2);
  uVar3 = FUN_005df960(&param_2,uVar3);
  FUN_005dfb80(uVar3);
  return;
}



/* ===== 5df900  FUN_005df900  size=16 ===== */

undefined4 __fastcall FUN_005df900(undefined4 param_1)

{
  return param_1;
}



/* ===== 5df910  FUN_005df910  size=77 ===== */

void FUN_005df910(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x6c) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x6c);
  return;
}



/* ===== 5df960  FUN_005df960  size=25 ===== */

void __thiscall FUN_005df960(uint param_1,undefined4 param_2)

{
  FUN_005dfc10(param_2,param_1 >> 0x18);
  return;
}



/* ===== 5df980  FUN_005df980  size=11 ===== */

undefined4 FUN_005df980(undefined4 param_1)

{
  return param_1;
}



/* ===== 5df990  FUN_005df990  size=11 ===== */

undefined1 __fastcall FUN_005df990(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5df9a0  FUN_005df9a0  size=90 ===== */

int FUN_005df9a0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_b;
  
  iVar1 = ((param_2 - param_1) / 0x6c) * 0x6c + param_3;
  uVar2 = FUN_005df960(&param_3,local_b,0,0);
  FUN_005dfc20(param_1,param_2,uVar2);
  return iVar1;
}



/* ===== 5dfa00  FUN_005dfa00  size=126 ===== */

void FUN_005dfa00(int param_1,int param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f7f50;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    FUN_005dfbd0(param_1,param_3);
    param_1 = param_1 + 0x6c;
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 5dfac0  _Destroy_range<>  size=38 ===== */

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
  for (; param_1 != param_2; param_1 = param_1 + 0x6c) {
    std::allocator<std::_Container_proxy>::destroy(param_3,param_1);
  }
  return;
}



/* ===== 5dfaf0  FUN_005dfaf0  size=80 ===== */

void __thiscall
FUN_005dfaf0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005dfb70(&param_4,uVar3);
  uVar2 = FUN_005df960(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005df960(&param_2,uVar2);
  FUN_005dfc60(uVar2);
  return;
}



/* ===== 5dfb40  FUN_005dfb40  size=43 ===== */

void FUN_005dfb40(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1b) {
    puVar2 = param_3;
    puVar3 = param_1;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}



/* ===== 5dfb70  FUN_005dfb70  size=11 ===== */

undefined1 __fastcall FUN_005dfb70(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 5dfb80  FUN_005dfb80  size=67 ===== */

void __thiscall
FUN_005dfb80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_005df990(&param_2,&param_4,uVar2);
  FUN_005dfc80(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 5dfbd0  FUN_005dfbd0  size=29 ===== */

void __thiscall FUN_005dfbd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_005dfce0(param_2,param_3,param_1);
  return;
}



/* ===== 5dfbf0  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_005dfd30(param_1,this);
  return;
}



/* ===== 5dfc10  FUN_005dfc10  size=10 ===== */

undefined4 FUN_005dfc10(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 5dfc20  FUN_005dfc20  size=55 ===== */

undefined4 * FUN_005dfc20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x1b) {
    puVar2 = param_1;
    puVar3 = param_3;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    param_3 = param_3 + 0x1b;
  }
  return param_3;
}



/* ===== 5dfc60  FUN_005dfc60  size=29 ===== */

void FUN_005dfc60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005dfd40(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 5dfc80  FUN_005dfc80  size=92 ===== */

int FUN_005dfc80(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_b;
  
  iVar2 = param_3 + ((param_2 - param_1) / 0x6c) * -0x6c;
  uVar1 = FUN_005df960(&param_3,local_b,0,0);
  FUN_005dfda0(param_1,param_2,uVar1);
  return iVar2;
}



/* ===== 5dfce0  FUN_005dfce0  size=71 ===== */

void FUN_005dfce0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00434860(0x6c,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}



/* ===== 5dfd30  FUN_005dfd30  size=5 ===== */

void FUN_005dfd30(void)

{
  return;
}



/* ===== 5dfd40  FUN_005dfd40  size=84 ===== */

void __thiscall
FUN_005dfd40(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_005df990(&param_2,&param_4,uVar3);
  uVar2 = FUN_005df960(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_005df960(&param_2,uVar2);
  FUN_005dfde0(uVar2);
  return;
}



/* ===== 5dfda0  FUN_005dfda0  size=53 ===== */

undefined4 * FUN_005dfda0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != param_2) {
    param_2 = param_2 + -0x1b;
    param_3 = param_3 + -0x1b;
    puVar2 = param_2;
    puVar3 = param_3;
    for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  return param_3;
}



/* ===== 5dfde0  FUN_005dfde0  size=131 ===== */

int FUN_005dfde0(int param_1,int param_2,int param_3)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f7f70;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 0x6c) {
    FUN_005dfbd0(param_3,param_1);
    param_3 = param_3 + 0x6c;
  }
  *unaff_FS_OFFSET = local_10;
  return param_3;
}



/* ===== 5dfea0  FUN_005dfea0  size=145 ===== */

void __thiscall FUN_005dfea0(int param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined4 local_8;
  
  for (local_8 = 0; (int)local_8 < 0x100; local_8 = local_8 + 1) {
    *(undefined1 *)(param_1 + local_8) = (undefined1)local_8;
  }
  cVar1 = '\0';
  for (local_8 = 0; (int)local_8 < 0x100; local_8 = local_8 + 1) {
    cVar1 = *(char *)(param_2 + local_8 % param_3) + cVar1 + *(char *)(param_1 + local_8);
    FUN_005dff40(local_8,cVar1);
  }
  return;
}



/* ===== 5dff40  FUN_005dff40  size=53 ===== */

void __thiscall FUN_005dff40(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  
  uVar1 = *(undefined1 *)(param_1 + param_2);
  *(undefined1 *)(param_1 + param_2) = *(undefined1 *)(param_1 + param_3);
  *(undefined1 *)(param_1 + param_3) = uVar1;
  return;
}



/* ===== 5dff80  FUN_005dff80  size=161 ===== */

void __thiscall FUN_005dff80(int param_1,int param_2,int param_3,uint param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0;
  local_8 = 0;
  for (local_10 = 0; local_10 < param_4; local_10 = local_10 + 1) {
    local_c = local_c + 1 & 0xff;
    local_8 = *(byte *)(param_1 + local_c) + local_8 & 0xff;
    FUN_005dff40(local_c,local_8);
    *(byte *)(param_3 + local_10) =
         *(byte *)(param_1 +
                  ((uint)*(byte *)(param_1 + local_c) + (uint)*(byte *)(param_1 + local_8) & 0xff))
         ^ *(byte *)(param_2 + local_10);
  }
  return;
}



