/* ===== 670000  FUN_00670000  size=84 ===== */

void __fastcall FUN_00670000(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00701478;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00728924;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 670060  FUN_00670060  size=173 ===== */

int __fastcall FUN_00670060(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  if (*(char *)(param_1 + 0x9d) != '\0') {
    local_c = *(uint *)(param_1 + 0xe4);
    for (; (uVar1 = FUN_004659e0(), local_c < uVar1 && (local_8 < *(int *)(param_1 + 0x94)));
        local_8 = iVar3 + *(int *)(param_1 + 0xd8) + local_8) {
      puVar2 = (undefined4 *)FUN_00465a00(local_c);
      iVar3 = (**(code **)(*(int *)*puVar2 + 0x6c))();
      local_c = local_c + 1;
    }
    *(uint *)(param_1 + 0xf0) = local_c;
  }
  return local_8;
}



/* ===== 670110  FUN_00670110  size=173 ===== */

int __fastcall FUN_00670110(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  if (*(char *)(param_1 + 0x9d) != '\0') {
    local_c = *(uint *)(param_1 + 0xe4);
    for (; (uVar1 = FUN_004659e0(), local_c < uVar1 && (local_8 < *(int *)(param_1 + 0x98)));
        local_8 = iVar3 + *(int *)(param_1 + 0xd8) + local_8) {
      puVar2 = (undefined4 *)FUN_00465a00(local_c);
      iVar3 = (**(code **)(*(int *)*puVar2 + 0x70))();
      local_c = local_c + 1;
    }
    *(uint *)(param_1 + 0xf0) = local_c;
  }
  return local_8;
}



/* ===== 6701c0  FUN_006701c0  size=25 ===== */

void __thiscall FUN_006701c0(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xde) = param_2;
  return;
}



/* ===== 6701e0  FUN_006701e0  size=176 ===== */

uint __fastcall FUN_006701e0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  local_c = 0;
  while( true ) {
    uVar2 = FUN_004659e0(param_1);
    if (uVar2 <= local_c) {
      return local_8;
    }
    piVar3 = (int *)FUN_00465a00(local_c);
    piVar3 = (int *)*piVar3;
    (**(code **)(*piVar3 + 100))(&local_14);
    FUN_004141e0(local_14,local_10,local_14 + piVar3[0x25],local_10 + piVar3[0x26]);
    cVar1 = FUN_0041c7f0(&stack0x00000004);
    if (cVar1 != '\0') break;
    local_c = local_c + 1;
  }
  return local_c;
}



/* ===== 670290  FUN_00670290  size=25 ===== */

void __thiscall FUN_00670290(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  return;
}



/* ===== 6702b0  FUN_006702b0  size=22 ===== */

undefined1 FUN_006702b0(void)

{
  return 0;
}



/* ===== 6702d0  FUN_006702d0  size=179 ===== */

undefined4 __thiscall
FUN_006702d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    (**(code **)(*param_1 + 0x4c))(param_2,param_3,param_4,param_5);
    FUN_00670390(param_2,param_3,param_4,param_5);
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x54))(0xffffffff,param_3,param_4,param_5);
    }
    else {
      cVar1 = (**(code **)(*param_1 + 0x54))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 670390  FUN_00670390  size=318 ===== */

void __thiscall
FUN_00670390(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  
  if (param_2 == 0x200) {
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    if (((cVar1 != '\0') && ((char)param_1[0x38] == '\x01')) &&
       (*(char *)((int)param_1 + 0xde) == '\x01')) {
      *(undefined1 *)((int)param_1 + 0xdf) = 1;
      FUN_004f3770(5);
    }
  }
  else if (param_2 == 0x201) {
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    if (cVar1 != '\0') {
      iVar2 = FUN_006701e0(param_4,param_5);
      param_1[0x3a] = iVar2;
      if (param_1[0x3a] != -1) {
        *(undefined1 *)(param_1 + 0x38) = 1;
      }
    }
  }
  else if (param_2 == 0x202) {
    *(undefined1 *)(param_1 + 0x38) = 0;
    if (*(char *)((int)param_1 + 0xdf) == '\x01') {
      FUN_004f3770(3);
      *(undefined1 *)((int)param_1 + 0xdf) = 0;
    }
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    if (cVar1 == '\0') {
      param_1[0x3b] = -1;
    }
    else {
      iVar2 = FUN_006701e0(param_4,param_5);
      param_1[0x3b] = iVar2;
    }
  }
  return;
}



/* ===== 6704d0  FUN_006704d0  size=434 ===== */

void __fastcall FUN_006704d0(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    local_c = 0;
    local_8 = 0;
    if (*(char *)((int)param_1 + 0xdd) != '\0') {
      local_c = (**(code **)(*param_1 + 0x6c))();
    }
    if ((char)param_1[0x37] != '\0') {
      local_8 = (**(code **)(*param_1 + 0x70))();
    }
    local_10 = param_1[0x3c];
    while (local_10 = local_10 + -1, param_1[0x39] <= local_10) {
      puVar2 = (undefined4 *)FUN_00465a00(local_10);
      cVar1 = (**(code **)(*(int *)*puVar2 + 0x60))(s_Scrollbar_00728628);
      if (cVar1 == '\0') {
        if (*(char *)((int)param_1 + 0xdd) != '\0') {
          puVar2 = (undefined4 *)FUN_00465a00(local_10);
          iVar3 = (**(code **)(*(int *)*puVar2 + 0x6c))();
          local_c = local_c - (iVar3 + param_1[0x36]);
          piVar4 = (int *)FUN_00465a00(local_10);
          *(int *)(*piVar4 + 0x8c) = local_c;
        }
        if ((char)param_1[0x37] != '\0') {
          puVar2 = (undefined4 *)FUN_00465a00(local_10);
          iVar3 = (**(code **)(*(int *)*puVar2 + 0x70))();
          local_8 = local_8 - (iVar3 + param_1[0x36]);
          piVar4 = (int *)FUN_00465a00(local_10);
          *(int *)(*piVar4 + 0x90) = local_8;
        }
      }
      puVar2 = (undefined4 *)FUN_00465a00(local_10);
      (**(code **)(*(int *)*puVar2 + 0x14))();
    }
  }
  return;
}



/* ===== 670690  FUN_00670690  size=91 ===== */

void __fastcall FUN_00670690(int param_1)

{
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xec) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xdf) = 0;
  *(undefined1 *)(param_1 + 0xe0) = 0;
  FUN_0064bef0();
  return;
}



/* ===== 6706f0  FUN_006706f0  size=177 ===== */

void __thiscall FUN_006706f0(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_3,s_Vertical_00728634);
  if (iVar1 == 0) {
    iVar1 = FUN_004a1a20(&param_4);
    *(bool *)(param_1 + 0xdc) = iVar1 != 0;
  }
  else {
    iVar1 = strcmp(param_3,s_Horizontal_00728640);
    if (iVar1 == 0) {
      iVar1 = FUN_004a1a20(&param_4);
      *(bool *)(param_1 + 0xdd) = iVar1 != 0;
    }
    else {
      iVar1 = strcmp(param_3,(char *)&PTR_LAB_0072864c);
      if (iVar1 == 0) {
        uVar2 = FUN_004a1a20(&param_4);
        *(undefined4 *)(param_1 + 0xd8) = uVar2;
      }
      else {
        FUN_0064c0e0(param_2,param_3,param_4);
      }
    }
  }
  return;
}



/* ===== 6707b0  FUN_006707b0  size=25 ===== */

void FUN_006707b0(undefined4 param_1)

{
  FUN_0064c820(param_1);
  return;
}



/* ===== 6707d0  FUN_006707d0  size=109 ===== */

undefined4 __thiscall FUN_006707d0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_004659e0(param_1);
    if (uVar1 <= local_8) {
      return 0;
    }
    piVar2 = (int *)FUN_00465a00(local_8);
    if (*(int *)(*piVar2 + 0x88) == param_2) break;
    local_8 = local_8 + 1;
  }
  puVar3 = (undefined4 *)FUN_00465a00(local_8);
  return *puVar3;
}



/* ===== 670840  FUN_00670840  size=121 ===== */

undefined4 * __fastcall FUN_00670840(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007014a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007289a4;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0xd9) = 0;
  FUN_0040cf40();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6708c0  FUN_006708c0  size=44 ===== */

void * __thiscall FUN_006708c0(void *param_1,uint param_2)

{
  FUN_006708f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6708f0  FUN_006708f0  size=84 ===== */

void __fastcall FUN_006708f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007014d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007289a4;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 670950  FUN_00670950  size=31 ===== */

void __fastcall FUN_00670950(int param_1)

{
  *(undefined1 *)(param_1 + 0xd8) = 0;
  *(undefined1 *)(param_1 + 0xd9) = 0;
  return;
}



/* ===== 670970  FUN_00670970  size=183 ===== */

undefined4 __thiscall
FUN_00670970(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    if (cVar1 != '\0') {
      if (param_2 == 0x202) {
        *(char *)(param_1 + 0x36) = '\x01' - ((char)param_1[0x36] != '\0');
        (**(code **)(*param_1 + 0x54))(0x202,param_3,param_4,param_5);
        return 1;
      }
      uVar2 = (**(code **)(*param_1 + 0x54))(param_2,param_3,param_4,param_5);
      return uVar2;
    }
    (**(code **)(*param_1 + 0x54))(0xffffffff,param_3,param_4,param_5);
  }
  return 0;
}



/* ===== 670a30  FUN_00670a30  size=102 ===== */

void __fastcall FUN_00670a30(int *param_1)

{
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    if (*(char *)((int)param_1 + 0xd9) == '\0') {
      if ((char)param_1[0x36] == '\0') {
        (**(code **)(*param_1 + 0x7c))();
      }
      else {
        (**(code **)(*param_1 + 0x80))();
      }
    }
    else {
      (**(code **)(*param_1 + 0x84))();
    }
  }
  return;
}



/* ===== 670aa0  FUN_00670aa0  size=136 ===== */

void __fastcall FUN_00670aa0(int *param_1)

{
  int local_30;
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    (**(code **)(*param_1 + 100))(&local_30);
    _itoa(param_1[0x22],local_28,10);
    FUN_0046b980(DAT_007a83f0,local_28,DAT_008bf908 + local_30,DAT_008bf90c + local_2c,DAT_00762a98,
                 1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 670b30  FUN_00670b30  size=203 ===== */

void __fastcall FUN_00670b30(int param_1)

{
  int local_30;
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(char *)(param_1 + 0x9d) != '\0') {
    FUN_00428720(&local_30,param_1 + 0x8c);
    _itoa(*(int *)(param_1 + 0x88),local_28,10);
    FUN_0046b980(DAT_007a83f0,local_28,DAT_008bf908 + local_30,DAT_008bf90c + local_2c,DAT_00762a98,
                 1);
    FUN_0046b980(DAT_007a83f0,&DAT_00728650,DAT_008bf908 + local_30,DAT_008bf90c + 0xc + local_2c,
                 DAT_00762a98,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 670c00  FUN_00670c00  size=192 ===== */

void __fastcall FUN_00670c00(int *param_1)

{
  int local_30;
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    (**(code **)(*param_1 + 100))(&local_30);
    _itoa(param_1[0x22],local_28,10);
    FUN_0046b980(DAT_007a83f0,local_28,DAT_008bf908 + local_30,DAT_008bf90c + local_2c,DAT_00762a98,
                 1);
    FUN_0046b980(DAT_007a83f0,s_Select_00728658,DAT_008bf908 + local_30,
                 DAT_008bf90c + 0xc + local_2c,DAT_00762a98,1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 670cc0  FUN_00670cc0  size=13 ===== */

void FUN_00670cc0(void)

{
  return;
}



/* ===== 670cd0  FUN_00670cd0  size=275 ===== */

undefined4 * __fastcall FUN_00670cd0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701524;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00728a34;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined1 *)((int)param_1 + 0xf9) = 0;
  *(undefined1 *)((int)param_1 + 0xfa) = 0;
  FUN_00414220(0,0);
  FUN_00675660();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00675660();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 670df0  FUN_00670df0  size=44 ===== */

void * __thiscall FUN_00670df0(void *param_1,uint param_2)

{
  FUN_00670e20();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 670e20  FUN_00670e20  size=120 ===== */

void __fastcall FUN_00670e20(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00701564;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00728a34;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_0064be80();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 670ea0  FUN_00670ea0  size=126 ===== */

void __fastcall FUN_00670ea0(int param_1)

{
  *(int *)(param_1 + 0x94) =
       (*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0xe0)) * *(int *)(param_1 + 0xd8);
  *(int *)(param_1 + 0x98) =
       (*(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xe4)) * *(int *)(param_1 + 0xdc);
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc);
  return;
}



/* ===== 670f20  FUN_00670f20  size=199 ===== */

void FUN_00670f20(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_00675730(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_00675750(local_8);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_00675750(local_8);
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      puVar3 = (undefined4 *)FUN_00675750(local_8);
      *puVar3 = 0;
    }
  }
  FUN_00675780();
  FUN_00675780();
  FUN_0064bfb0();
  return;
}



/* ===== 670ff0  FUN_00670ff0  size=66 ===== */

void __fastcall FUN_00670ff0(int param_1)

{
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc);
  FUN_00675780();
  return;
}



/* ===== 671040  FUN_00671040  size=525 ===== */

void __fastcall FUN_00671040(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  
  if (*(char *)(param_1 + 0x9d) != '\0') {
    local_8 = 0;
    while( true ) {
      uVar1 = FUN_00675730();
      if (uVar1 <= local_8) break;
      local_10 = (int)local_8 % *(int *)(param_1 + 0xd8);
      local_c = (int)local_8 / *(int *)(param_1 + 0xd8);
      iVar4 = (*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0xe0)) * local_10;
      piVar2 = (int *)FUN_00675750(*(int *)(param_1 + 0xf0) + local_8);
      *(int *)(*piVar2 + 0x8c) = iVar4;
      iVar4 = (*(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xe4)) * local_c;
      piVar2 = (int *)FUN_00675750(*(int *)(param_1 + 0xf0) + local_8);
      *(int *)(*piVar2 + 0x90) = iVar4;
      puVar3 = (undefined4 *)FUN_00675750(*(int *)(param_1 + 0xf0) + local_8);
      (**(code **)(*(int *)*puVar3 + 0x14))();
      local_8 = local_8 + 1;
    }
    local_14 = 0;
    while( true ) {
      uVar1 = FUN_00675730();
      if (uVar1 <= local_14) break;
      local_1c = (int)local_14 % *(int *)(param_1 + 0xd8);
      local_18 = (int)local_14 / *(int *)(param_1 + 0xd8);
      iVar4 = (*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0xe0)) * local_1c;
      piVar2 = (int *)FUN_00675750(local_14);
      *(int *)(*piVar2 + 0x8c) = iVar4;
      iVar4 = (*(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xe4)) * local_18;
      piVar2 = (int *)FUN_00675750(local_14);
      *(int *)(*piVar2 + 0x90) = iVar4;
      iVar4 = param_1 + 0xfc;
      puVar5 = local_24;
      FUN_00675750(local_14);
      FUN_0040cf50(puVar5,iVar4);
      puVar3 = (undefined4 *)FUN_00675750(local_14);
      (**(code **)(*(int *)*puVar3 + 0x14))();
      local_14 = local_14 + 1;
    }
  }
  return;
}



/* ===== 671250  FUN_00671250  size=183 ===== */

uint __thiscall
FUN_00671250(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  int *local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    FUN_0040cf50(local_10,&param_4);
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    param_1 = (int *)0x0;
    if (cVar1 != '\0') {
      local_8 = (int *)0x0;
      while (param_1 = (int *)FUN_00675730(), local_8 < param_1) {
        puVar2 = (undefined4 *)FUN_00675750(local_8);
        cVar1 = (**(code **)(*(int *)*puVar2 + 0xc))(param_2,param_3,param_4,param_5);
        if (cVar1 != '\0') {
          return 1;
        }
        local_8 = (int *)((int)local_8 + 1);
      }
    }
  }
  return (uint)param_1 & 0xffffff00;
}



/* ===== 671310  FUN_00671310  size=13 ===== */

void FUN_00671310(void)

{
  return;
}



/* ===== 671320  FUN_00671320  size=248 ===== */

undefined4 * __fastcall FUN_00671320(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701596;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00728ab4;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0xffffffff;
  param_1[0x3e] = 1;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  FUN_005d2780();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 671420  FUN_00671420  size=44 ===== */

void * __thiscall FUN_00671420(void *param_1,uint param_2)

{
  FUN_00671450();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 671450  FUN_00671450  size=102 ===== */

void __fastcall FUN_00671450(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007015d6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00728ab4;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  FUN_0064be80();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6714c0  FUN_006714c0  size=58 ===== */

void __fastcall FUN_006714c0(int param_1)

{
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0xffffffff;
  FUN_0064bef0();
  return;
}



/* ===== 671500  FUN_00671500  size=93 ===== */

void __fastcall FUN_00671500(int param_1)

{
  if (*(int *)(param_1 + 0xfc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xfc) + 0x14))();
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x14))();
  }
  FUN_0064d060();
  return;
}



/* ===== 671560  FUN_00671560  size=327 ===== */

void __fastcall FUN_00671560(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701608;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*(int *)(param_1 + 0xfc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xfc) + 0x20))(uVar1);
    if (*(undefined4 **)(param_1 + 0xfc) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xfc))(1);
    }
    *(undefined4 *)(param_1 + 0xfc) = 0;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x20))();
    if (*(undefined4 **)(param_1 + 0x100) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x100))(1);
    }
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  FUN_0064bfb0();
  FUN_005d2930();
  FUN_005d2780();
  local_8 = 0;
  FUN_006757e0(local_28);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6716b0  FUN_006716b0  size=421 ===== */

void __fastcall FUN_006716b0(int param_1)

{
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((0 < *(int *)(param_1 + 0xdc)) && (0 < *(int *)(param_1 + 0xd8))) {
    local_c = (*(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xe8)) *
              (*(int *)(param_1 + 0xdc) + -1) + *(int *)(param_1 + 0xe0);
    local_10 = (*(int *)(param_1 + 0xe4) + *(int *)(param_1 + 0xe8)) *
               (*(int *)(param_1 + 0xd8) + -1) + *(int *)(param_1 + 0xe4);
    if (*(int *)(param_1 + 0x94) < local_c) {
      *(int *)(param_1 + 0x94) = local_c;
    }
    if (*(int *)(param_1 + 0x98) < local_10) {
      *(int *)(param_1 + 0x98) = local_10;
    }
  }
  local_8 = 0;
  for (local_14 = 0; local_14 < *(int *)(param_1 + 0xd8); local_14 = local_14 + 1) {
    for (local_18 = 0; local_18 < *(int *)(param_1 + 0xdc); local_18 = local_18 + 1) {
      FUN_004292f0();
      local_28 = (*(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xe8)) * local_18;
      local_24 = (*(int *)(param_1 + 0xe4) + *(int *)(param_1 + 0xe8)) * local_14;
      local_20 = (*(int *)(param_1 + 0xe0) + *(int *)(param_1 + 0xe8)) * (local_18 + 1);
      local_1c = (*(int *)(param_1 + 0xe4) + *(int *)(param_1 + 0xe8)) * (local_14 + 1);
      FUN_005d28b0(&local_28);
      local_8 = local_8 + 1;
    }
  }
  return;
}



/* ===== 671860  FUN_00671860  size=103 ===== */

void __thiscall FUN_00671860(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x60))(s_Background_Image_00728660);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_2 + 0x60))(s_Selection_Image_00728674);
    if (cVar1 == '\0') {
      FUN_0064c320(param_2);
    }
    else {
      *(int **)(param_1 + 0x100) = param_2;
    }
  }
  else {
    *(int **)(param_1 + 0xfc) = param_2;
  }
  return;
}



/* ===== 6718d0  FUN_006718d0  size=306 ===== */

void __thiscall FUN_006718d0(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_3,(char *)&PTR_DAT_00728684);
  if (iVar1 == 0) {
    uVar2 = FUN_004a1a20(&param_4);
    *(undefined4 *)(param_1 + 0xd8) = uVar2;
  }
  else {
    iVar1 = strcmp(param_3,s_Column_00728688);
    if (iVar1 == 0) {
      uVar2 = FUN_004a1a20(&param_4);
      *(undefined4 *)(param_1 + 0xdc) = uVar2;
    }
    else {
      iVar1 = strcmp(param_3,s_UnitGap_00728690);
      if (iVar1 == 0) {
        uVar2 = FUN_004a1a20(&param_4);
        *(undefined4 *)(param_1 + 0xe8) = uVar2;
      }
      else {
        iVar1 = strcmp(param_3,s_UnitWidth_00728698);
        if (iVar1 == 0) {
          uVar2 = FUN_004a1a20(&param_4);
          *(undefined4 *)(param_1 + 0xe0) = uVar2;
        }
        else {
          iVar1 = strcmp(param_3,s_UnitHeight_007286a4);
          if (iVar1 == 0) {
            uVar2 = FUN_004a1a20(&param_4);
            *(undefined4 *)(param_1 + 0xe4) = uVar2;
          }
          else {
            iVar1 = strcmp(param_3,&DAT_007286b0);
            if (iVar1 == 0) {
              uVar2 = FUN_004a1a20(&param_4);
              *(undefined4 *)(param_1 + 0xf8) = uVar2;
            }
            else {
              FUN_0064c0e0(param_2,param_3,param_4);
            }
          }
        }
      }
    }
  }
  return;
}



/* ===== 671a10  FUN_00671a10  size=128 ===== */

undefined4 * __fastcall FUN_00671a10(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701646;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00671320(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00728b34;
  FUN_0063e090();
  param_1[0x4d] = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 671a90  FUN_00671a90  size=44 ===== */

void * __thiscall FUN_00671a90(void *param_1,uint param_2)

{
  FUN_00671ac0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 671ac0  FUN_00671ac0  size=102 ===== */

void __fastcall FUN_00671ac0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00701686;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00728b34;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  FUN_00671450();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 671b30  FUN_00671b30  size=45 ===== */

void __fastcall FUN_00671b30(int param_1)

{
  FUN_006716b0();
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  return;
}



/* ===== 671b60  FUN_00671b60  size=167 ===== */

void FUN_00671b60(void)

{
  uint uVar1;
  int *piVar2;
  uint local_8;
  
  FUN_006714c0();
  for (local_8 = 0; uVar1 = FUN_0063e160(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_0063e1f0(local_8);
    piVar2 = (int *)*piVar2;
    if ((piVar2 != (int *)0x0) && ((**(code **)(*piVar2 + 0x20))(), piVar2 != (int *)0x0)) {
      (**(code **)*piVar2)(1);
    }
  }
  FUN_0063e2a0();
  return;
}



/* ===== 671c10  FUN_00671c10  size=257 ===== */

void FUN_00671c10(void)

{
  uint uVar1;
  int *piVar2;
  int *unaff_FS_OFFSET;
  uint local_2c;
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007016b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00671560(uVar1);
  for (local_2c = 0; uVar1 = FUN_0063e160(), local_2c < uVar1; local_2c = local_2c + 1) {
    piVar2 = (int *)FUN_0063e1f0(local_2c);
    piVar2 = (int *)*piVar2;
    if ((piVar2 != (int *)0x0) && ((**(code **)(*piVar2 + 0x20))(), piVar2 != (int *)0x0)) {
      (**(code **)*piVar2)(1);
    }
  }
  FUN_0063e2a0();
  FUN_0063e090();
  local_8 = 0;
  FUN_0063e300(local_28);
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 671d20  FUN_00671d20  size=97 ===== */

void __fastcall FUN_00671d20(int *param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    (**(code **)(*param_1 + 0x98))();
    FUN_006724d0();
    FUN_00671500();
    (**(code **)(*param_1 + 100))(&local_c);
    (**(code **)(*param_1 + 0x7c))(local_c,local_8);
  }
  return;
}



/* ===== 671d90  FUN_00671d90  size=104 ===== */

void __fastcall FUN_00671d90(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x40))(s_Scrollbar_007286b8,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0)
  ;
  iVar2 = __RTDynamicCast(uVar1,0);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xe8) = param_1[0x4d];
    iVar2 = FUN_006cd580();
    param_1[0x3b] = iVar2;
  }
  return;
}



/* ===== 671e00  FUN_00671e00  size=208 ===== */

void __fastcall FUN_00671e00(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int local_8;
  
  cVar1 = FUN_0063e180();
  if (cVar1 == '\0') {
    local_8 = *(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc);
    while (local_8 = local_8 + -1, -1 < local_8) {
      FUN_0063e060(local_8);
      uVar4 = *(int *)(param_1 + 0xec) * *(int *)(param_1 + 0xdc) + local_8;
      uVar2 = FUN_0063e160();
      if (uVar4 < uVar2) {
        puVar3 = (undefined4 *)FUN_0063e1a0(uVar4);
        (**(code **)(*(int *)*puVar3 + 0x14))();
      }
    }
  }
  return;
}



/* ===== 671ed0  FUN_00671ed0  size=433 ===== */

undefined4 __thiscall
FUN_00671ed0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint local_c;
  
  for (local_c = 0; (int)local_c < param_1[0x36] * param_1[0x37]; local_c = local_c + 1) {
    uVar1 = FUN_0063e160();
    if (local_c < uVar1) {
      puVar2 = (undefined4 *)FUN_0063e1f0(local_c);
      (**(code **)(*(int *)*puVar2 + 0xc))(param_2,param_3,param_4,param_5);
    }
  }
  if (param_2 == 0x200) {
    if ((char)param_1[0x4e] == '\x01') {
      FUN_004f3770(5);
    }
  }
  else if (param_2 == 0x201) {
    iVar3 = (**(code **)(*param_1 + 0x84))(param_4,param_5);
    param_1[0x4f] = iVar3;
    if (param_1[0x4f] != -1) {
      if (param_1[0x3e] != 0) {
        *(undefined1 *)(param_1 + 0x4e) = 1;
      }
      param_1[0x3d] = param_1[0x4f];
    }
  }
  else if ((param_2 == 0x202) && ((char)param_1[0x4e] == '\x01')) {
    FUN_004f3770(3);
    *(undefined1 *)(param_1 + 0x4e) = 0;
    iVar3 = (**(code **)(*param_1 + 0x84))(param_4,param_5);
    param_1[0x50] = iVar3;
    if (param_1[0x50] != -1) {
      uVar4 = FUN_0063e1f0(param_1[0x50]);
      uVar5 = FUN_0063e1f0(param_1[0x4f]);
      FUN_006408a0(uVar5,uVar4);
    }
  }
  return 0;
}



/* ===== 672090  FUN_00672090  size=254 ===== */

uint __fastcall FUN_00672090(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  uint local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  do {
    if (*(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc) <= local_c) {
      return 0xffffffff;
    }
    local_10 = *(int *)(param_1 + 0xec) * *(int *)(param_1 + 0xdc) + local_c;
    uVar2 = FUN_0063e160();
    if (local_10 < uVar2) {
      puVar3 = (undefined4 *)FUN_0063e1a0(local_10);
      local_14 = (int *)*puVar3;
      FUN_004292f0();
      piVar4 = (int *)(**(code **)(*local_14 + 100))(local_2c);
      local_24 = *piVar4;
      iVar5 = (**(code **)(*local_14 + 100))(local_34);
      local_20 = *(int *)(iVar5 + 4);
      local_1c = local_24 + local_14[0x25];
      local_18 = local_20 + local_14[0x26];
      cVar1 = FUN_0041c7f0(&stack0x00000004);
      if (cVar1 != '\0') {
        return local_10;
      }
    }
    local_c = local_c + 1;
  } while( true );
}



/* ===== 672190  FUN_00672190  size=234 ===== */

void __thiscall FUN_00672190(int param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  int *local_24;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007016eb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar2 = operator_new(0x118);
  local_8 = 0;
  if (pvVar2 == (void *)0x0) {
    local_24 = (int *)0x0;
  }
  else {
    local_24 = (int *)FUN_00655180(uVar1);
  }
  local_8 = 0xffffffff;
  local_14 = local_24;
  local_24[0x3b] = param_2;
  (**(code **)(*local_24 + 0x28))(param_1);
  local_14[0x38] = -1;
  local_14[0x39] = 0;
  local_14[0x25] = *(int *)(param_1 + 0xe0);
  local_14[0x26] = *(int *)(param_1 + 0xe4);
  FUN_0063e220(&local_14);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 672280  FUN_00672280  size=110 ===== */

void __thiscall FUN_00672280(int param_1,int *param_2)

{
  (**(code **)(*param_2 + 0x28))(param_1);
  param_2[0x38] = -1;
  param_2[0x39] = 0;
  param_2[0x25] = *(int *)(param_1 + 0xe0);
  param_2[0x26] = *(int *)(param_1 + 0xe4);
  FUN_0063e220(&param_2);
  return;
}



/* ===== 6722f0  FUN_006722f0  size=229 ===== */

void FUN_006722f0(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  piVar1 = (int *)FUN_0063e1f0(param_1);
  if (*piVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0063e1f0(param_1);
    (**(code **)(*(int *)*puVar2 + 0x20))();
    piVar1 = (int *)FUN_0063e1f0(param_1);
    local_c = (undefined4 *)*piVar1;
    local_8 = local_c;
    if (local_c != (undefined4 *)0x0) {
      (**(code **)*local_c)(1);
    }
    puVar2 = (undefined4 *)FUN_0063e1f0(param_1);
    *puVar2 = 0;
  }
  puVar3 = local_24;
  FUN_0063eb10(local_1c);
  puVar2 = (undefined4 *)FUN_0063f670(puVar3,param_1);
  local_14 = *puVar2;
  local_10 = puVar2[1];
  FUN_006758e0(local_2c,local_14,local_10);
  return;
}



/* ===== 6723e0  FUN_006723e0  size=234 ===== */

void __fastcall FUN_006723e0(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_0063e160(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_0063e1f0(local_8);
    piVar2 = (int *)*piVar2;
    if ((piVar2 != (int *)0x0) && ((**(code **)(*piVar2 + 0x20))(), piVar2 != (int *)0x0)) {
      (**(code **)*piVar2)(1);
    }
  }
  FUN_0063e2a0();
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  return;
}



/* ===== 6724d0  FUN_006724d0  size=437 ===== */

void __fastcall FUN_006724d0(int param_1)

{
  int *piVar1;
  undefined1 local_2c [8];
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = FUN_0063e160();
  *(int *)(param_1 + 0x134) = (local_c + -1) / (*(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc))
  ;
  local_8 = *(int *)(param_1 + 0xec) * *(int *)(param_1 + 0xdc);
  (**(code **)(**(int **)(param_1 + 0x100) + 0x58))(0,1,1);
  local_10 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xd8) * *(int *)(param_1 + 0xdc) <= local_10) {
      return;
    }
    piVar1 = (int *)FUN_0063e060(local_10);
    local_20 = *piVar1;
    local_1c = piVar1[1];
    local_18 = piVar1[2];
    local_14 = piVar1[3];
    if (local_c <= local_8) break;
    local_24 = (int *)FUN_0063e1f0(local_8);
    local_24 = (int *)*local_24;
    local_24[0x23] = local_20;
    local_24[0x24] = local_1c;
    local_24[0x3e] = -1;
    (**(code **)(*local_24 + 0x58))(1,1,1);
    if (local_8 == *(int *)(param_1 + 0xf4)) {
      FUN_0040cf50(local_2c,local_24 + 0x23);
      (**(code **)(**(int **)(param_1 + 0x100) + 0x58))(1,1,1);
    }
    if (*(int *)(param_1 + 0xf4) < 0) {
      (**(code **)(**(int **)(param_1 + 0x100) + 0x58))(0,1,1);
    }
    local_8 = local_8 + 1;
    local_10 = local_10 + 1;
  }
  return;
}



/* ===== 672690  FUN_00672690  size=300 ===== */

undefined4 __thiscall
FUN_00672690(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  int local_1c;
  int local_18;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    (**(code **)(*param_1 + 100))(&local_1c);
    FUN_004141e0(local_1c,local_18,local_1c + param_1[0x25],local_18 + param_1[0x26]);
    cVar1 = FUN_0041c7f0(&param_4);
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x54))(0xffffffff,param_3,param_4,param_5);
      (**(code **)(*param_1 + 0x80))(param_2,param_3,param_4,param_5);
    }
    else {
      cVar1 = (**(code **)(*param_1 + 0x54))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = (**(code **)(*param_1 + 0x80))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        return 1;
      }
    }
    cVar1 = (**(code **)(*param_1 + 0x4c))(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



/* ===== 6727c0  FUN_006727c0  size=100 ===== */

undefined4 * __fastcall FUN_006727c0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701718;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00671a10(uVar1);
  *param_1 = &PTR_FUN_00728bd4;
  param_1[0x51] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 672830  FUN_00672830  size=44 ===== */

void * __thiscall FUN_00672830(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 672860  FUN_00672860  size=128 ===== */

void __thiscall FUN_00672860(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_00671860(param_2);
  iVar1 = strcmp(s_ScrollBar_007286c4,(char *)((int)param_2 + 5));
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x18))();
    FUN_006576a0(param_1,FUN_00672980);
    FUN_006576d0(1,0,1,4);
    *(int **)(param_1 + 0x144) = param_2;
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  return;
}



/* ===== 6728e0  FUN_006728e0  size=66 ===== */

uint __thiscall FUN_006728e0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x144) == 0) {
    param_1 = param_1 & 0xffffff00;
  }
  else {
    param_1 = (**(code **)(**(int **)(param_1 + 0x144) + 0x10))(param_2,param_3,param_4);
  }
  return param_1;
}



/* ===== 672930  FUN_00672930  size=76 ===== */

void __fastcall FUN_00672930(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x144) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x144) + 0xe8) = *(undefined4 *)(param_1 + 0x134);
    uVar1 = FUN_006cd580();
    *(undefined4 *)(param_1 + 0xec) = uVar1;
  }
  return;
}



/* ===== 672980  FUN_00672980  size=31 ===== */

uint FUN_00672980(uint param_1,int param_2)

{
  *(int *)(param_1 + 0xec) = param_2 + 1;
  return param_1 & 0xffffff00;
}



/* ===== 6729a0  FUN_006729a0  size=226 ===== */

undefined4 * __fastcall FUN_006729a0(undefined4 *param_1)

{
  uint uVar1;
  void *pvVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_20;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701753;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00728c74;
  memset(param_1 + 0x36,0,0x100);
  pvVar2 = operator_new(0xf8);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_006515a0();
  }
  local_8 = (uint)local_8._1_3_ << 8;
  param_1[0x76] = local_20;
  (**(code **)(*(int *)param_1[0x76] + 0x58))(1,1,1);
  param_1[0x77] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 672a90  FUN_00672a90  size=44 ===== */

void * __thiscall FUN_00672a90(void *param_1,uint param_2)

{
  FUN_00672ac0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 672ac0  FUN_00672ac0  size=186 ===== */

void __fastcall FUN_00672ac0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00701778;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00728c74;
  local_8 = 0;
  if (param_1[0x76] != 0) {
    (**(code **)(*(int *)param_1[0x76] + 0x20))(uVar1);
    if ((undefined4 *)param_1[0x76] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x76])(1);
    }
    param_1[0x76] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0064be80();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 672b80  FUN_00672b80  size=810 ===== */

void __fastcall FUN_00672b80(int *param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_30 [8];
  char local_28 [8];
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    FUN_0064d060();
    if (param_1[0x76] != 0) {
      (**(code **)(*param_1 + 100))(&local_1c);
      local_c = DAT_008bf908 + local_1c;
      local_8 = DAT_008bf90c + local_18;
      sVar1 = strlen((char *)(param_1 + 0x36));
      local_14 = sVar1 * 6 + 0x3c;
      local_10 = 0x24;
      FUN_00549430(DAT_007a83f0,local_c,local_8,local_14,0x24);
      FUN_00547050(DAT_007a83f0,local_c,local_8,local_14 + -1,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_c + 1,local_8 + 1,local_14 + -2,1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_c,local_8 + 1,1,local_10 + -1,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_c + 1,local_8 + 2,1,local_10 + -2,DAT_00762a7c);
      FUN_00547050(DAT_007a83f0,local_c + 1,local_8 + -1 + local_10,local_14 + -1,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_c + 2,local_8 + -2 + local_10,local_14 + -2,1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_c + -1 + local_14,local_8,1,local_10 + -1,DAT_00762a84);
      FUN_00547050(DAT_007a83f0,local_c + -2 + local_14,local_8 + 1,1,local_10 + -2,DAT_00762a84);
      local_c = local_c + 5;
      local_8 = local_8 + 5;
      FUN_0040cf50(local_30,&local_1c);
      (**(code **)(*(int *)param_1[0x76] + 0x14))();
      if (1 < param_1[0x77]) {
        if (param_1[0x77] < 1000) {
          _itoa(param_1[0x77],local_28,10);
        }
        else {
          strcpy_s(local_28,5,&DAT_007286d0);
        }
        uVar6 = 0;
        iVar3 = DAT_008bf90c + 3 + local_18;
        iVar2 = DAT_008bf908 + 0x18 + local_1c;
        uVar4 = DAT_00762a98;
        uVar5 = DAT_00762a60;
        sVar1 = strlen(local_28);
        FUN_0046c9e0(DAT_007a83f0,local_28,sVar1,iVar2,iVar3,uVar4,uVar5,uVar6);
      }
      FUN_0046b980(DAT_007a83f0,param_1 + 0x36,local_c + 0x28,local_8 + 8,DAT_00762a98,1);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 672eb0  FUN_00672eb0  size=152 ===== */

undefined4 * __fastcall FUN_00672eb0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007017a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00652140(uVar1);
  *param_1 = &PTR_FUN_00728cf4;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 672f50  FUN_00672f50  size=44 ===== */

void * __thiscall FUN_00672f50(void *param_1,uint param_2)

{
  FUN_00672f80();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 672f80  FUN_00672f80  size=84 ===== */

void __fastcall FUN_00672f80(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007017d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00728cf4;
  local_8 = 0xffffffff;
  FUN_00652210(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 672fe0  FUN_00672fe0  size=856 ===== */

undefined4 __thiscall
FUN_00672fe0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint local_18;
  uint local_10;
  uint local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    if (((param_1[0x3b] == 0) ||
        (cVar1 = (**(code **)(*(int *)param_1[0x3b] + 0xc))(param_2,param_3,param_4,param_5),
        cVar1 == '\0')) || (param_2 != 0x202)) {
      if (((param_1[0x3c] != 0) &&
          (cVar1 = (**(code **)(*(int *)param_1[0x3c] + 0xc))(param_2,param_3,param_4,param_5),
          cVar1 != '\0')) && (param_2 == 0x202)) {
        iVar4 = FUN_004659e0();
        if (param_1[0x38] < iVar4 - param_1[0x3e]) {
          param_1[0x38] = param_1[0x38] + 1;
        }
        for (local_10 = 0; uVar2 = FUN_004659e0(), local_10 < uVar2; local_10 = local_10 + 1) {
          puVar3 = (undefined4 *)FUN_00465a00(local_10);
          if ((int)local_10 < param_1[0x38]) {
            (**(code **)(*(int *)*puVar3 + 0x58))(0,1,1);
          }
          else {
            (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
          }
        }
      }
    }
    else {
      if (0 < param_1[0x38]) {
        param_1[0x38] = param_1[0x38] + -1;
      }
      for (local_8 = 0; uVar2 = FUN_004659e0(), local_8 < uVar2; local_8 = local_8 + 1) {
        puVar3 = (undefined4 *)FUN_00465a00(local_8);
        if ((int)local_8 < param_1[0x38]) {
          (**(code **)(*(int *)*puVar3 + 0x58))(0,1,1);
        }
        else {
          (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
        }
      }
    }
    if (((param_1[0x3d] != 0) &&
        (cVar1 = (**(code **)(*(int *)param_1[0x3d] + 0xc))(param_2,param_3,param_4,param_5),
        cVar1 != '\0')) && ((param_2 == 0x201 || (param_2 == 0x200)))) {
      iVar4 = FUN_006cd580();
      param_1[0x38] = iVar4;
      for (local_18 = 0; uVar2 = FUN_004659e0(), local_18 < uVar2; local_18 = local_18 + 1) {
        puVar3 = (undefined4 *)FUN_00465a00(local_18);
        if ((int)local_18 < param_1[0x38]) {
          (**(code **)(*(int *)*puVar3 + 0x58))(0,1,1);
        }
        else {
          (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
        }
      }
      return 1;
    }
    cVar1 = FUN_0064ce30(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      (**(code **)(*param_1 + 0x58))(0,1,1);
      return 1;
    }
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    if ((cVar1 != '\0') && (param_2 == 0x203)) {
      return 1;
    }
  }
  return 0;
}



/* ===== 673340  FUN_00673340  size=167 ===== */

void __fastcall FUN_00673340(int param_1)

{
  if (*(int *)(param_1 + 0xe8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x14))();
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    (**(code **)(**(int **)(param_1 + 0xec) + 0x14))();
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    (**(code **)(**(int **)(param_1 + 0xf0) + 0x14))();
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x14))();
  }
  FUN_00652410();
  return;
}



/* ===== 6733f0  FUN_006733f0  size=467 ===== */

void __thiscall FUN_006733f0(int param_1,char param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0xe8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x58))(param_2,param_3,param_4);
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    (**(code **)(**(int **)(param_1 + 0xec) + 0x58))(param_2,param_3,param_4);
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    (**(code **)(**(int **)(param_1 + 0xf0) + 0x58))(param_2,param_3,param_4);
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x58))(param_2,param_3,param_4);
  }
  FUN_0064c8e0(param_2,param_3,param_4);
  if ((param_2 != '\0') && (*(int *)(param_1 + 0xf4) != 0)) {
    uVar1 = FUN_006cd580();
    *(undefined4 *)(param_1 + 0xe0) = uVar1;
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(*(int *)(param_1 + 0xf4) + 0xdc);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(*(int *)(param_1 + 0xf4) + 0xe0);
    local_8 = 0;
    while( true ) {
      uVar2 = FUN_004659e0();
      if (uVar2 <= local_8) break;
      puVar3 = (undefined4 *)FUN_00465a00(local_8);
      if ((int)local_8 < *(int *)(param_1 + 0xe0)) {
        (**(code **)(*(int *)*puVar3 + 0x58))(0,1,1);
      }
      else {
        (**(code **)(*(int *)*puVar3 + 0x58))(1,1,1);
      }
      local_8 = local_8 + 1;
    }
  }
  return;
}



/* ===== 6735d0  FUN_006735d0  size=223 ===== */

void __fastcall FUN_006735d0(int param_1)

{
  if (*(int *)(param_1 + 0xe8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x20))();
    if (*(undefined4 **)(param_1 + 0xe8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xe8))(1);
    }
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x20))();
    if (*(undefined4 **)(param_1 + 0xf4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xf4))(1);
    }
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  FUN_0064bfb0();
  return;
}



/* ===== 6736b0  FUN_006736b0  size=184 ===== */

void __thiscall FUN_006736b0(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x60))(s_Up_Button_007286d8);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_2 + 0x60))(s_Down_Button_007286e4);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_2 + 0x60))(s_Background_Image_007286f0);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*param_2 + 0x60))(s_Down_Scrollbar_00728704);
        if (cVar1 == '\0') {
          FUN_0064c320(param_2);
        }
        else {
          *(int **)(param_1 + 0xf4) = param_2;
        }
      }
      else {
        *(int **)(param_1 + 0xe8) = param_2;
      }
    }
    else {
      *(int **)(param_1 + 0xf0) = param_2;
    }
  }
  else {
    *(int **)(param_1 + 0xec) = param_2;
  }
  return;
}



/* ===== 673770  FUN_00673770  size=77 ===== */

void __thiscall FUN_00673770(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_3,s_PageSize_00728714);
  if (iVar1 == 0) {
    uVar2 = FUN_004a1a20(&param_4);
    *(undefined4 *)(param_1 + 0xf8) = uVar2;
  }
  else {
    FUN_00652600(param_2,param_3,param_4);
  }
  return;
}



/* ===== 6737c0  FUN_006737c0  size=100 ===== */

undefined4 * __fastcall FUN_006737c0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701808;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00652140(uVar1);
  *param_1 = &PTR_FUN_00728d7c;
  param_1[0x3a] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 673830  FUN_00673830  size=36 ===== */

undefined4 FUN_00673830(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0063e030(param_1 + 1);
  return *puVar1;
}



/* ===== 673860  FUN_00673860  size=28 ===== */

int __fastcall FUN_00673860(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004659e0(param_1);
  return iVar1 + -1;
}



/* ===== 673880  FUN_00673880  size=44 ===== */

void * __thiscall FUN_00673880(void *param_1,uint param_2)

{
  FUN_006738b0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6738b0  FUN_006738b0  size=84 ===== */

void __fastcall FUN_006738b0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00701838;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00728d7c;
  local_8 = 0xffffffff;
  FUN_00652210(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 673910  FUN_00673910  size=175 ===== */

void __thiscall FUN_00673910(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_0064c320(param_2);
  iVar1 = strcmp(s_ScrollBar_00728720,(char *)((int)param_2 + 5));
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x18))();
    FUN_006576a0(param_1,FUN_00673ce0);
    FUN_006576d0(1,0,1,4);
    *(int **)(param_1 + 0xe8) = param_2;
    *(undefined4 *)(param_1 + 0xe0) = 1;
  }
  else if (*(int *)(param_1 + 0xe8) != 0) {
    *(int *)(*(int *)(param_1 + 0xe8) + 0xe8) = *(int *)(*(int *)(param_1 + 0xe8) + 0xe8) + 1;
  }
  return;
}



/* ===== 6739c0  FUN_006739c0  size=66 ===== */

void __thiscall FUN_006739c0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0064c400(param_2);
  if (*(int *)(param_1 + 0xe8) != 0) {
    uVar1 = FUN_004659e0();
    *(undefined4 *)(*(int *)(param_1 + 0xe8) + 0xe8) = uVar1;
  }
  return;
}



/* ===== 673a10  FUN_00673a10  size=66 ===== */

void __thiscall FUN_00673a10(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_0064c540(param_2);
  if (*(int *)(param_1 + 0xe8) != 0) {
    uVar1 = FUN_004659e0();
    *(undefined4 *)(*(int *)(param_1 + 0xe8) + 0xe8) = uVar1;
  }
  return;
}



/* ===== 673a60  FUN_00673a60  size=489 ===== */

void __fastcall FUN_00673a60(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = 1;
  while (uVar1 = FUN_004659e0(), local_8 < uVar1) {
    piVar2 = (int *)FUN_00465a00(local_8);
    if (*(int *)(*piVar2 + 0xb4) != 0) {
      puVar3 = (undefined4 *)FUN_00465a00(local_8);
      uVar5 = *puVar3;
      FUN_00465a00(local_8);
      FUN_00678a80(uVar5);
    }
    puVar3 = (undefined4 *)FUN_00465a00(local_8);
    (**(code **)(*(int *)*puVar3 + 0x38))();
    piVar2 = (int *)FUN_00465a00(local_8);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)FUN_00465a00(local_8);
      (**(code **)(*(int *)*puVar3 + 0x20))();
      piVar2 = (int *)FUN_00465a00(local_8);
      local_10 = (undefined4 *)*piVar2;
      local_c = local_10;
      if (local_10 != (undefined4 *)0x0) {
        (**(code **)*local_10)(1);
      }
      puVar3 = (undefined4 *)FUN_00465a00(local_8);
      *puVar3 = 0;
    }
    local_8 = local_8 + 1;
  }
  puVar3 = (undefined4 *)FUN_00659de0(local_20);
  local_18 = *puVar3;
  local_14 = puVar3[1];
  uVar5 = 1;
  puVar4 = local_38;
  FUN_00659db0(local_30);
  puVar3 = (undefined4 *)FUN_0065a020(puVar4,uVar5);
  local_28 = *puVar3;
  local_24 = puVar3[1];
  FUN_00659f00(local_40,local_28,local_24,local_18,local_14);
  if (*(int *)(param_1 + 0xe8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xe8) + 0xe8) = 1;
  }
  if (*(int *)(param_1 + 0xb8) != *(int *)(param_1 + 0xe8)) {
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  return;
}



/* ===== 673c50  PostNcDestroy  size=56 ===== */

/* Library Function - Single Match
    protected: virtual void __thiscall CMFCDropDownFrame::PostNcDestroy(void)
   
   Library: Visual Studio 2010 Debug */

void __thiscall CMFCDropDownFrame::PostNcDestroy(CMFCDropDownFrame *this)

{
  if (*(int *)(this + 0xe8) != 0) {
    (**(code **)(**(int **)(this + 0xe8) + 0x14))();
  }
  FUN_00652410();
  return;
}



/* ===== 673c90  FUN_00673c90  size=66 ===== */

uint __thiscall FUN_00673c90(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0xe8) == 0) {
    param_1 = param_1 & 0xffffff00;
  }
  else {
    param_1 = (**(code **)(**(int **)(param_1 + 0xe8) + 0x10))(param_2,param_3,param_4);
  }
  return param_1;
}



/* ===== 673ce0  FUN_00673ce0  size=31 ===== */

uint FUN_00673ce0(uint param_1,int param_2)

{
  *(int *)(param_1 + 0xe0) = param_2 + 1;
  return param_1 & 0xffffff00;
}



/* ===== 673d00  FUN_00673d00  size=165 ===== */

undefined4 * __fastcall FUN_00673d00(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701868;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  *param_1 = &PTR_FUN_00728e04;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 673db0  FUN_00673db0  size=44 ===== */

void * __thiscall FUN_00673db0(void *param_1,uint param_2)

{
  FUN_00673de0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 673de0  FUN_00673de0  size=84 ===== */

void __fastcall FUN_00673de0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00701898;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00728e04;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 673e40  FUN_00673e40  size=540 ===== */

undefined4 __thiscall
FUN_00673e40(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    if (((param_1[0x39] != 0) &&
        (cVar1 = (**(code **)(*(int *)param_1[0x39] + 0xc))(param_2,param_3,param_4,param_5),
        cVar1 != '\0')) && (param_2 == 0x201)) {
      (**(code **)(*(int *)param_1[0x3a] + 0x58))(*(char *)(param_1[0x3a] + 0x9d) == '\0',1,1);
      (**(code **)(*(int *)param_1[0x3b] + 0x58))(*(char *)(param_1[0x3a] + 0x9d) == '\0',1,1);
      return 1;
    }
    if ((param_1[0x3a] != 0) &&
       (cVar1 = (**(code **)(*(int *)param_1[0x3a] + 0xc))(param_2,param_3,param_4,param_5),
       cVar1 != '\0')) {
      return 1;
    }
    cVar1 = FUN_0064ce30(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
    if (param_2 == 0x201) {
      if (((param_1[0x3a] != 0) && (*(char *)(param_1[0x3a] + 0x9d) != '\0')) &&
         (cVar1 = (**(code **)(*param_1 + 0x74))(&param_4), cVar1 == '\0')) {
        (**(code **)(*(int *)param_1[0x3a] + 0x58))(0,1,1);
        if (param_1[0x3b] != 0) {
          (**(code **)(*(int *)param_1[0x3b] + 0x58))(0,1,1);
        }
        return 1;
      }
    }
    else if (((param_2 == 0x203) && (*(char *)(param_1[0x3a] + 0x9d) != '\0')) &&
            (cVar1 = (**(code **)(*param_1 + 0x74))(&param_4), cVar1 != '\0')) {
      return 1;
    }
  }
  return 0;
}



/* ===== 674060  FUN_00674060  size=117 ===== */

uint __thiscall FUN_00674060(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0xec) == 0) {
    if (*(int *)(param_1 + 0xe8) == 0) {
      param_1 = param_1 & 0xffffff00;
    }
    else {
      param_1 = (**(code **)(**(int **)(param_1 + 0xe8) + 0x10))(param_2,param_3,param_4);
    }
  }
  else {
    param_1 = (**(code **)(**(int **)(param_1 + 0xec) + 0x10))(param_2,param_3,param_4);
  }
  return param_1;
}



/* ===== 6740e0  FUN_006740e0  size=438 ===== */

void __fastcall FUN_006740e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_10;
  
  if ((*(int *)(param_1 + 0xec) != 0) && (*(char *)(*(int *)(param_1 + 0xec) + 0x9d) != '\0')) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0xec) + 0x3c))
                      (0,&PTR_PTR_0076c568,&PTR_PTR_00771a3c,0);
    __RTDynamicCast(uVar1,0);
    iVar2 = FUN_006cd580();
    local_10 = 0;
    while( true ) {
      uVar3 = FUN_004659e0();
      if (uVar3 <= local_10) break;
      puVar4 = (undefined4 *)FUN_00465a00(local_10);
      if ((int)local_10 < iVar2) {
        (**(code **)(*(int *)*puVar4 + 0x58))(0,1,1);
      }
      else {
        (**(code **)(*(int *)*puVar4 + 0x58))(1,1,1);
      }
      local_10 = local_10 + 1;
    }
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x14))();
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe4) + 0x14))();
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x14))();
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x14))();
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x14))();
  }
  FUN_0064d060();
  return;
}



/* ===== 6742a0  FUN_006742a0  size=244 ===== */

void __thiscall FUN_006742a0(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x58))(param_2,param_3,param_4);
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x58))(param_2,param_3,param_4);
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x58))(param_2,param_3,param_4);
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe4) + 0x58))(param_2,param_3,param_4);
  }
  FUN_0064c8e0(param_2,param_3,param_4);
  return;
}



/* ===== 6743a0  FUN_006743a0  size=99 ===== */

void __fastcall FUN_006743a0(int param_1)

{
  if (*(int *)(param_1 + 0xe8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x1c))();
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x58))(0,1,1);
  }
  FUN_0064bef0();
  return;
}



/* ===== 674410  FUN_00674410  size=529 ===== */

void __fastcall FUN_00674410(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x20))();
    if (*(undefined4 **)(param_1 + 0xd8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xd8))(1);
    }
    *(undefined4 *)(param_1 + 0xd8) = 0;
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x20))();
    if (*(undefined4 **)(param_1 + 0xdc) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xdc))(1);
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x20))();
    if (*(undefined4 **)(param_1 + 0xe0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xe0))(1);
    }
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe4) + 0x20))();
    if (*(undefined4 **)(param_1 + 0xe4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xe4))(1);
    }
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  if (*(int *)(param_1 + 0xe8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe8) + 0x20))();
    if (*(undefined4 **)(param_1 + 0xe8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xe8))(1);
    }
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  FUN_0064bfb0();
  return;
}



/* ===== 674630  FUN_00674630  size=263 ===== */

void __thiscall FUN_00674630(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x60))(s_Background_Image_0072872c);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_2 + 0x60))(s_Text_Label_00728740);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_2 + 0x60))(s_Image_Label_0072874c);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*param_2 + 0x60))(s_Expand_Button_00728758);
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(*param_2 + 0x60))(s_Expand_List_00728768);
          if (cVar1 == '\0') {
            FUN_0064c320(param_2);
          }
          else {
            *(int **)(param_1 + 0xe8) = param_2;
          }
        }
        else {
          *(int **)(param_1 + 0xe4) = param_2;
        }
      }
      else {
        *(int **)(param_1 + 0xe0) = param_2;
      }
    }
    else {
      *(int **)(param_1 + 0xdc) = param_2;
    }
  }
  else {
    *(int **)(param_1 + 0xd8) = param_2;
  }
  cVar1 = (**(code **)(*param_2 + 0x60))(s_Expand_List_Wheel_00728774);
  if (cVar1 != '\0') {
    *(int **)(param_1 + 0xec) = param_2;
  }
  return;
}



/* ===== 674740  FUN_00674740  size=135 ===== */

undefined4 * __fastcall FUN_00674740(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007018c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006515a0(uVar1);
  *param_1 = &PTR_FUN_00728e84;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined1 *)((int)param_1 + 0xf9) = 0;
  param_1[0x3f] = DAT_00762a98;
  param_1[0x40] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6747d0  FUN_006747d0  size=44 ===== */

void * __thiscall FUN_006747d0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 674800  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007018f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00651690(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 674850  FUN_00674850  size=255 ===== */

void __fastcall FUN_00674850(int *param_1)

{
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    (**(code **)(*param_1 + 100))(&local_c);
    if ((char)param_1[0x3e] == '\0') {
      if (*(char *)((int)param_1 + 0xf9) == '\0') {
        FUN_006516f0();
      }
      else {
        FUN_00549620(DAT_007a83f0,local_c + DAT_008bf908,local_8 + DAT_008bf90c,param_1[0x25],
                     param_1[0x26],(short)param_1[0x3f],*(undefined1 *)((int)param_1 + 0xf9));
      }
    }
    else if (((char)param_1[0x3e] == '\x01') && (param_1[0x40] != 0)) {
      FUN_00547870(DAT_007a83f0,local_c + DAT_008bf908,local_8 + DAT_008bf90c,param_1[0x25],
                   param_1[0x26],param_1[0x40]);
    }
  }
  return;
}



/* ===== 674950  FUN_00674950  size=125 ===== */

void __thiscall FUN_00674950(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = strcmp(param_3,s_CustomColor_00728788);
  if (iVar1 == 0) {
    uVar2 = FUN_0064d300(param_4);
    *(uint *)(param_1 + 0xfc) = uVar2 & 0xffff;
  }
  else {
    iVar1 = strcmp(param_3,s_CustomAlpha_00728794);
    if (iVar1 == 0) {
      iVar1 = atoi(param_4);
      *(char *)(param_1 + 0xf9) = (char)iVar1;
    }
    else {
      FUN_0064c0e0(param_2,param_3,param_4);
    }
  }
  return;
}



/* ===== 6749d0  FUN_006749d0  size=87 ===== */

undefined4 * __fastcall FUN_006749d0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701928;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  *param_1 = &PTR_FUN_00728f14;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 674a30  FUN_00674a30  size=44 ===== */

void * __thiscall FUN_00674a30(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 674a60  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00701958;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 674ab0  FUN_00674ab0  size=13 ===== */

void FUN_00674ab0(void)

{
  return;
}



/* ===== 674ac0  FUN_00674ac0  size=230 ===== */

void __fastcall FUN_00674ac0(int *param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    (**(code **)(*param_1 + 100))(&local_c);
    iVar1 = ((param_1[0x37] * 10000) / param_1[0x36]) / 100;
    if (0x32 < iVar1) {
      FUN_00549620(DAT_007a83f0,local_c + DAT_008bf908,local_8 + DAT_008bf90c,0x11,0x21,
                   (short)param_1[0x39],(char)param_1[0x38]);
      if (0x4b < iVar1) {
        FUN_00549620(DAT_007a83f0,local_c + 0x11 + DAT_008bf908,local_8 + 0x10 + DAT_008bf90c,0x10,
                     0x11,(short)param_1[0x39],(char)param_1[0x38]);
      }
    }
  }
  return;
}



/* ===== 674bb0  FUN_00674bb0  size=13 ===== */

void FUN_00674bb0(void)

{
  return;
}



/* ===== 674bc0  FUN_00674bc0  size=352 ===== */

void FUN_00674bc0(void)

{
  uint uVar1;
  uint local_24;
  int local_20;
  int local_1c;
  uint local_14;
  int local_10;
  int local_c;
  byte *local_8;
  
  local_8 = &DAT_009e33f8;
  for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
    for (local_10 = 0; local_10 < 0x10; local_10 = local_10 + 1) {
      for (local_14 = 0; (int)local_14 < 0x10; local_14 = local_14 + 1) {
        uVar1 = local_14 & 0x80000007;
        if ((int)uVar1 < 0) {
          uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
        }
        if ((int)(local_14 * 0x10 - local_c * local_10) < 0) {
          *local_8 = *local_8 | (byte)(1 << ((byte)uVar1 & 0x1f));
        }
        if (local_14 == 8) {
          local_8 = local_8 + 1;
        }
      }
      local_8 = local_8 + 1;
    }
  }
  for (local_1c = 0; local_1c < 0x10; local_1c = local_1c + 1) {
    for (local_20 = 0; local_20 < 0x10; local_20 = local_20 + 1) {
      for (local_24 = 0; (int)local_24 < 0x10; local_24 = local_24 + 1) {
        uVar1 = local_24 & 0x80000007;
        if ((int)uVar1 < 0) {
          uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
        }
        if ((int)(local_1c * local_24 + local_20 * -0x10) < 0) {
          *local_8 = *local_8 | (byte)(1 << ((byte)uVar1 & 0x1f));
        }
        if (local_24 == 8) {
          local_8 = local_8 + 1;
        }
      }
      local_8 = local_8 + 1;
    }
  }
  return;
}



/* ===== 674d20  FUN_00674d20  size=236 ===== */

undefined4 __thiscall
FUN_00674d20(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    if (cVar1 == '\0') {
      if (((param_2 == 0x201) || (param_2 == 0x204)) && (param_1 != (int *)0x0)) {
        (**(code **)(*param_1 + 0x58))(0,1,1);
      }
    }
    else {
      cVar1 = (**(code **)(*param_1 + 0x4c))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 0x58))(0,1,1);
        }
        return 1;
      }
      cVar1 = (**(code **)(*param_1 + 0x54))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 0x58))(0,1,1);
        }
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 674e10  FUN_00674e10  size=19 ===== */

void __fastcall FUN_00674e10(undefined4 param_1)

{
  FUN_00652410(param_1);
  return;
}



/* ===== 674e30  FUN_00674e30  size=428 ===== */

void __fastcall FUN_00674e30(int param_1)

{
  if (*(char *)(param_1 + 0x9d) != '\0') {
    if (*(char *)(param_1 + 0xf0) == '\0') {
      if (*(int *)(param_1 + 0xd8) != 0) {
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x14))();
      }
      if (((*(char *)(param_1 + 0xf9) != '\0') && (*(char *)(param_1 + 0xfa) == '\0')) &&
         (*(int *)(param_1 + 0xdc) != 0)) {
        (**(code **)(**(int **)(param_1 + 0xdc) + 0x14))();
      }
      if ((*(char *)(param_1 + 0xf8) != '\0') && (*(int *)(param_1 + 0xe8) != 0)) {
        (**(code **)(**(int **)(param_1 + 0xe8) + 0x14))();
      }
      if ((*(char *)(param_1 + 0xfa) != '\0') && (*(int *)(param_1 + 0xe0) != 0)) {
        (**(code **)(**(int **)(param_1 + 0xe0) + 0x14))();
      }
      if (*(int *)(param_1 + 0xf4) != 0) {
        (**(code **)(**(int **)(param_1 + 0xf4) + 0x14))();
      }
    }
    else if (*(char *)(param_1 + 0xf0) != '\0') {
      if (*(int *)(param_1 + 0xd8) != 0) {
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x14))();
      }
      if (*(int *)(param_1 + 0xe4) != 0) {
        (**(code **)(**(int **)(param_1 + 0xe4) + 0x14))();
      }
      if (*(int *)(param_1 + 0xec) != 0) {
        (**(code **)(**(int **)(param_1 + 0xec) + 0x14))();
      }
    }
    FUN_0064d060();
  }
  return;
}



/* ===== 674fe0  FUN_00674fe0  size=889 ===== */

undefined4 __thiscall
FUN_00674fe0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  
  if ((*(char *)((int)param_1 + 0x9d) == '\0') || ((char)param_1[0x3c] != '\0')) {
    if ((*(char *)((int)param_1 + 0x9d) != '\0') && ((char)param_1[0x3c] == '\x01')) {
      cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
      if (cVar1 == '\0') {
        *(undefined1 *)((int)param_1 + 0x9f) = 0;
        if (param_1[0x28] != 0) {
          (**(code **)(*(int *)param_1[0x28] + 0x58))(0,1,1);
        }
      }
      else if (param_2 == 0x200) {
        if ((*(char *)((int)param_1 + 0x9e) != '\0') &&
           (*(undefined1 *)((int)param_1 + 0x9f) = 1, param_1[0x28] != 0)) {
          (**(code **)(*(int *)param_1[0x28] + 0x58))(1,1,1);
        }
      }
      else {
        if (param_2 == 0x201) {
          *(undefined1 *)((int)param_1 + 0xfa) = 1;
        }
        if (param_2 == 0x202) {
          if (*(char *)((int)param_1 + 0xfa) == '\0') {
            (**(code **)(*param_1 + 0x54))(0x202,param_3,param_4,param_5);
          }
          *(undefined1 *)((int)param_1 + 0xfa) = 0;
        }
        if ((*(char *)((int)param_1 + 0x9e) != '\0') &&
           (*(undefined1 *)((int)param_1 + 0x9f) = 0, param_1[0x28] != 0)) {
          (**(code **)(*(int *)param_1[0x28] + 0x58))(0,1,1);
        }
      }
    }
  }
  else {
    if ((*(char *)((int)param_1 + 0xfa) != '\0') && (param_2 == 0x202)) {
      *(undefined1 *)((int)param_1 + 0xfa) = 0;
    }
    cVar1 = (**(code **)(*param_1 + 0x4c))(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x54))(0xffffffff,param_3,param_4,param_5);
      (**(code **)(*param_1 + 0x7c))(0);
      *(undefined1 *)((int)param_1 + 0x9f) = 0;
      if (param_1[0x28] != 0) {
        (**(code **)(*(int *)param_1[0x28] + 0x58))(0,1,1);
      }
    }
    else {
      if (param_2 == 0x200) {
        if ((*(char *)((int)param_1 + 0x9e) != '\0') &&
           (*(undefined1 *)((int)param_1 + 0x9f) = 1, param_1[0x28] != 0)) {
          (**(code **)(*(int *)param_1[0x28] + 0x58))(1,1,1);
        }
      }
      else if ((*(char *)((int)param_1 + 0x9e) != '\0') &&
              (*(undefined1 *)((int)param_1 + 0x9f) = 0, param_1[0x28] != 0)) {
        (**(code **)(*(int *)param_1[0x28] + 0x58))(0,1,1);
      }
      if (param_2 == 0x201) {
        *(undefined1 *)((int)param_1 + 0xfa) = 1;
      }
      else {
        (**(code **)(*param_1 + 0x7c))(1);
      }
      cVar1 = (**(code **)(*param_1 + 0x54))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        *(undefined1 *)((int)param_1 + 0x9f) = 0;
        if (param_1[0x28] != 0) {
          (**(code **)(*(int *)param_1[0x28] + 0x58))(0,1,1);
        }
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 675360  FUN_00675360  size=101 ===== */

undefined4 FUN_00675360(void)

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
  puStack_c = &LAB_00701988;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00676040();
  FUN_00675f70();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00675e40();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6753d0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007019b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00675ec0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 675430  FUN_00675430  size=26 ===== */

bool __fastcall FUN_00675430(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00675d00(param_1);
  return iVar1 == 0;
}



/* ===== 675450  FUN_00675450  size=48 ===== */

int __thiscall FUN_00675450(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00675d00();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 675480  FUN_00675480  size=115 ===== */

void __thiscall FUN_00675480(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00675d00();
  uVar2 = FUN_00675c60();
  if (uVar1 < uVar2) {
    uVar3 = FUN_00675f30(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00675cd0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_00675d20(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 675500  FUN_00675500  size=87 ===== */

void FUN_00675500(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00675cd0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00675ca0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00675da0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 675560  FUN_00675560  size=249 ===== */

void __thiscall FUN_00675560(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007019e8;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 != param_2) {
    cVar1 = FUN_006770c0(param_1 + 8,param_2 + 8,uVar2);
    if (cVar1 == '\0') {
      FUN_00508c70(param_2);
      FUN_006759f0(param_1);
      local_8 = 0;
      FUN_00675ae0(param_2);
      FUN_00675ae0(local_28);
      local_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
    }
    else {
      FUN_00508c70(param_2);
      FUN_006770d0(param_1 + 0xc,param_2 + 0xc);
      FUN_006770d0(param_1 + 0x10,param_2 + 0x10);
      FUN_006770d0(param_1 + 0x14,param_2 + 0x14);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 675660  FUN_00675660  size=101 ===== */

undefined4 FUN_00675660(void)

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
  puStack_c = &LAB_00701a18;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_00676310();
  FUN_00676240();
  local_8 = 0;
  uStack_20 = 0;
  FUN_00676150();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6756d0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00701a48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_006761d0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 675730  FUN_00675730  size=26 ===== */

int __fastcall FUN_00675730(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 675750  FUN_00675750  size=48 ===== */

int __thiscall FUN_00675750(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00675730();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 675780  FUN_00675780  size=87 ===== */

void FUN_00675780(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00676080(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00676050(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_006760b0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 6757e0  FUN_006757e0  size=249 ===== */

void __thiscall FUN_006757e0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_28 [24];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701a78;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (param_1 != param_2) {
    cVar1 = FUN_00677100(param_1 + 8,param_2 + 8,uVar2);
    if (cVar1 == '\0') {
      FUN_00508c70(param_2);
      FUN_005d30e0(param_1);
      local_8 = 0;
      FUN_00676320(param_2);
      FUN_00676320(local_28);
      local_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
    }
    else {
      FUN_00508c70(param_2);
      FUN_00677110(param_1 + 0xc,param_2 + 0xc);
      FUN_00677110(param_1 + 0x10,param_2 + 0x10);
      FUN_00677110(param_1 + 0x14,param_2 + 0x14);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6758e0  FUN_006758e0  size=102 ===== */

undefined4 __thiscall FUN_006758e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_00640980(param_4 + 4,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_0063f750(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  FUN_0063f710(param_2,param_3,param_4);
  return param_2;
}



/* ===== 675950  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00701aa8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00675fe0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6759a0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00701ad8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_006762b0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6759f0  FUN_006759f0  size=206 ===== */

int __thiscall FUN_006759f0(int param_1,int param_2)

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
  puStack_c = &LAB_00701b08;
  local_10 = *unaff_FS_OFFSET;
  uStack_3c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_3c;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = (undefined1 *)&iStack_40;
  iStack_40 = param_1;
  FUN_00676a60(param_2 + 8);
  FUN_00675f70();
  local_8 = 0;
  iStack_40 = 0x675a48;
  iStack_40 = FUN_00675d00();
  cVar1 = FUN_00675e40();
  if (cVar1 != '\0') {
    local_8 = CONCAT31(local_8._1_3_,1);
    iStack_40 = *(int *)(param_1 + 0xc);
    puVar2 = (undefined4 *)FUN_006764d0(local_20);
    uVar3 = puVar2[1];
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_006764a0(local_28);
    uVar3 = FUN_00677140(*puVar2,puVar2[1],uVar4,uVar3);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 675ae0  FUN_00675ae0  size=384 ===== */

int __thiscall FUN_00675ae0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 != param_2) {
    iVar2 = FUN_00675d00();
    if (iVar2 == 0) {
      FUN_00675500();
    }
    else {
      uVar3 = FUN_00675d00();
      uVar4 = FUN_00675d00();
      if (uVar4 < uVar3) {
        uVar3 = FUN_00675d00();
        uVar4 = FUN_00675c60();
        if (uVar4 < uVar3) {
          if (*(int *)(param_1 + 0xc) != 0) {
            FUN_00676540(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
            FUN_00676a70(*(undefined4 *)(param_1 + 0xc),
                         *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
          }
          uVar5 = FUN_00675d00();
          cVar1 = FUN_00675e40(uVar5);
          if (cVar1 != '\0') {
            uVar5 = do_is(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                          *(undefined4 *)(param_1 + 0xc));
            *(undefined4 *)(param_1 + 0x10) = uVar5;
          }
        }
        else {
          iVar2 = FUN_00675d00();
          iVar2 = *(int *)(param_2 + 0xc) + iVar2 * 4;
          FUN_00677170(*(undefined4 *)(param_2 + 0xc),iVar2,*(undefined4 *)(param_1 + 0xc));
          uVar5 = do_is(iVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(param_1 + 0x10) = uVar5;
        }
      }
      else {
        uVar5 = FUN_00677170(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                             *(undefined4 *)(param_1 + 0xc));
        FUN_00676540(uVar5,*(undefined4 *)(param_1 + 0x10));
        iVar2 = FUN_00675d00();
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) + iVar2 * 4;
      }
    }
  }
  return param_1;
}



/* ===== 675c60  FUN_00675c60  size=52 ===== */

int __fastcall FUN_00675c60(int param_1)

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



/* ===== 675ca0  FUN_00675ca0  size=35 ===== */

undefined4 __thiscall FUN_00675ca0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 675cd0  FUN_00675cd0  size=35 ===== */

undefined4 __thiscall FUN_00675cd0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 675d00  FUN_00675d00  size=26 ===== */

int __fastcall FUN_00675d00(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 675d20  FUN_00675d20  size=118 ===== */

undefined4 FUN_00675d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_00675d00();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00675ca0(local_10);
    local_20 = FUN_00676d10(uVar2);
  }
  local_8 = local_20;
  FUN_00676570(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00675ca0(local_18);
  FUN_00676cd0(uVar2,uVar3);
  return param_1;
}



/* ===== 675da0  FUN_00675da0  size=145 ===== */

undefined4 * __thiscall
FUN_00675da0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00676500(&local_c,param_3,param_4);
  FUN_00676500(local_14,param_5,param_6);
  cVar1 = FUN_00676d60(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00677170(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00676540(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 675e40  FUN_00675e40  size=126 ===== */

undefined4 __thiscall FUN_00675e40(int param_1,uint param_2)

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
    uVar1 = FUN_00676520();
    if (uVar1 < param_2) {
      FUN_00676920();
    }
    else {
      uVar2 = FUN_00676a90(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 675ec0  FUN_00675ec0  size=106 ===== */

void __fastcall FUN_00675ec0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00676540(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00676a70(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 675f30  FUN_00675f30  size=49 ===== */

int __thiscall FUN_00675f30(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_00677210(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 675f70  FUN_00675f70  size=112 ===== */

undefined4 FUN_00675f70(void)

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
  puStack_c = &LAB_00701b38;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00676a60(&stack0x00000004);
  FUN_006769a0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00676a60();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 675fe0  FUN_00675fe0  size=94 ===== */

void __fastcall FUN_00675fe0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00701b68;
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



/* ===== 676040  FUN_00676040  size=14 ===== */

undefined4 __fastcall FUN_00676040(undefined4 param_1)

{
  return param_1;
}



/* ===== 676050  FUN_00676050  size=35 ===== */

undefined4 __thiscall FUN_00676050(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 676080  FUN_00676080  size=35 ===== */

undefined4 __thiscall FUN_00676080(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 6760b0  FUN_006760b0  size=145 ===== */

undefined4 * __thiscall
FUN_006760b0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00676ab0(&local_c,param_3,param_4);
  FUN_00676ab0(local_14,param_5,param_6);
  cVar1 = FUN_00676db0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00677260(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_00676af0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 676150  FUN_00676150  size=126 ===== */

undefined4 __thiscall FUN_00676150(int param_1,uint param_2)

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
    uVar1 = FUN_00676ad0();
    if (uVar1 < param_2) {
      FUN_00676b20();
    }
    else {
      uVar2 = FUN_00676c90(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 6761d0  FUN_006761d0  size=106 ===== */

void __fastcall FUN_006761d0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00676af0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00676c70(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 676240  FUN_00676240  size=112 ===== */

undefined4 FUN_00676240(void)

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
  puStack_c = &LAB_00701b98;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_00676c60(&stack0x00000004);
  FUN_00676ba0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_00676c60();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 6762b0  FUN_006762b0  size=94 ===== */

void __fastcall FUN_006762b0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00701bc8;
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



/* ===== 676310  FUN_00676310  size=14 ===== */

undefined4 __fastcall FUN_00676310(undefined4 param_1)

{
  return param_1;
}



/* ===== 676320  FUN_00676320  size=384 ===== */

int __thiscall FUN_00676320(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if (param_1 != param_2) {
    iVar2 = FUN_005d3210();
    if (iVar2 == 0) {
      FUN_005d2930();
    }
    else {
      uVar3 = FUN_005d3210();
      uVar4 = FUN_005d3210();
      if (uVar4 < uVar3) {
        uVar3 = FUN_005d3210();
        uVar4 = FUN_005d31d0();
        if (uVar4 < uVar3) {
          if (*(int *)(param_1 + 0xc) != 0) {
            FUN_005d4070(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
            FUN_005d45c0(*(undefined4 *)(param_1 + 0xc),
                         *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 4);
          }
          uVar5 = FUN_005d3210();
          cVar1 = FUN_005d3350(uVar5);
          if (cVar1 != '\0') {
            uVar5 = do_is(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                          *(undefined4 *)(param_1 + 0xc));
            *(undefined4 *)(param_1 + 0x10) = uVar5;
          }
        }
        else {
          iVar2 = FUN_005d3210();
          iVar2 = iVar2 * 0x10 + *(int *)(param_2 + 0xc);
          FUN_005d5f00(*(undefined4 *)(param_2 + 0xc),iVar2,*(undefined4 *)(param_1 + 0xc));
          uVar5 = do_is(iVar2,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(param_1 + 0x10) = uVar5;
        }
      }
      else {
        uVar5 = FUN_005d5f00(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10),
                             *(undefined4 *)(param_1 + 0xc));
        FUN_005d4070(uVar5,*(undefined4 *)(param_1 + 0x10));
        iVar2 = FUN_005d3210();
        *(int *)(param_1 + 0x10) = iVar2 * 0x10 + *(int *)(param_1 + 0xc);
      }
    }
  }
  return param_1;
}



/* ===== 6764a0  FUN_006764a0  size=35 ===== */

undefined4 __thiscall FUN_006764a0(int param_1,undefined4 param_2)

{
  FUN_00676e60(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 6764d0  FUN_006764d0  size=35 ===== */

undefined4 __thiscall FUN_006764d0(int param_1,undefined4 param_2)

{
  FUN_00676e60(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 676500  FUN_00676500  size=32 ===== */

undefined4 __thiscall
FUN_00676500(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 676520  FUN_00676520  size=22 ===== */

void __fastcall FUN_00676520(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 676540  FUN_00676540  size=36 ===== */

void __thiscall FUN_00676540(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00677300(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 676570  FUN_00676570  size=768 ===== */

void __thiscall
FUN_00676570(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00701bf0;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_00675c60();
  if (param_4 != 0) {
    iVar1 = FUN_00676520();
    iVar2 = FUN_00675d00();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_00676920();
    }
    else {
      iVar1 = FUN_00675d00();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_00676520();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_00675d00();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_00675d00();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_00676a90(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_00675f30(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_00675d00();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_00676540(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_00676a70(*(undefined4 *)(param_1 + 0xc),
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
        FUN_00675f30(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00677370(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_006773a0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00677370(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 676920  FUN_00676920  size=84 ===== */

void FUN_00676920(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701c19;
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



/* ===== 6769a0  FUN_006769a0  size=182 ===== */

undefined4 * __fastcall FUN_006769a0(undefined4 *param_1)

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
  puStack_c = &LAB_00701c59;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00677410(&stack0x00000004);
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



/* ===== 676a60  FUN_00676a60  size=16 ===== */

undefined4 __fastcall FUN_00676a60(undefined4 param_1)

{
  return param_1;
}



/* ===== 676a70  FUN_00676a70  size=25 ===== */

void FUN_00676a70(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 676a90  FUN_00676a90  size=27 ===== */

void __thiscall FUN_00676a90(undefined4 param_1,undefined4 param_2)

{
  FUN_00677420(param_2,0,param_1);
  return;
}



/* ===== 676ab0  FUN_00676ab0  size=32 ===== */

undefined4 __thiscall
FUN_00676ab0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 676ad0  FUN_00676ad0  size=22 ===== */

void __fastcall FUN_00676ad0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 676af0  FUN_00676af0  size=36 ===== */

void __thiscall FUN_00676af0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00677470(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 676b20  FUN_00676b20  size=84 ===== */

void FUN_00676b20(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701c89;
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



/* ===== 676ba0  FUN_00676ba0  size=182 ===== */

undefined4 * __fastcall FUN_00676ba0(undefined4 *param_1)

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
  puStack_c = &LAB_00701cc9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006774b0(&stack0x00000004);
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



/* ===== 676c60  FUN_00676c60  size=16 ===== */

undefined4 __fastcall FUN_00676c60(undefined4 param_1)

{
  return param_1;
}



/* ===== 676c70  FUN_00676c70  size=25 ===== */

void FUN_00676c70(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 676c90  FUN_00676c90  size=27 ===== */

void __thiscall FUN_00676c90(undefined4 param_1,undefined4 param_2)

{
  FUN_006774c0(param_2,0,param_1);
  return;
}



/* ===== 676cb0  _Vector_iterator<>  size=32 ===== */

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
  FUN_00676e60(param_2,param_3);
  return param_1;
}



/* ===== 676cd0  FUN_00676cd0  size=57 ===== */

undefined4 * FUN_00676cd0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00676e40(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 676d10  FUN_00676d10  size=72 ===== */

int __thiscall FUN_00676d10(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 676d60  FUN_00676d60  size=35 ===== */

bool FUN_00676d60(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00676ec0(param_1);
  return cVar1 == '\0';
}



/* ===== 676d90  _Vector_iterator<>  size=32 ===== */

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
  FUN_00676f10(param_2,param_3);
  return param_1;
}



/* ===== 676db0  FUN_00676db0  size=35 ===== */

bool FUN_00676db0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_00676f70(param_1);
  return cVar1 == '\0';
}



/* ===== 676de0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00676dfe) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 676e10  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x00676e2e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 676e40  FUN_00676e40  size=28 ===== */

undefined4 __thiscall FUN_00676e40(undefined4 param_1,undefined4 param_2)

{
  FUN_00677040(param_2);
  return param_1;
}



/* ===== 676e60  FUN_00676e60  size=83 ===== */

int __thiscall FUN_00676e60(int param_1,uint param_2,int param_3)

{
  FUN_00676fc0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 676ec0  FUN_00676ec0  size=76 ===== */

undefined4 __thiscall FUN_00676ec0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 676f10  FUN_00676f10  size=83 ===== */

int __thiscall FUN_00676f10(int param_1,uint param_2,int param_3)

{
  FUN_00676fe0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 676f70  FUN_00676f70  size=76 ===== */

undefined4 __thiscall FUN_00676f70(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 676fc0  FUN_00676fc0  size=22 ===== */

undefined4 __fastcall FUN_00676fc0(undefined4 param_1)

{
  FUN_00677000();
  return param_1;
}



/* ===== 676fe0  FUN_00676fe0  size=22 ===== */

undefined4 __fastcall FUN_00676fe0(undefined4 param_1)

{
  FUN_00677020();
  return param_1;
}



/* ===== 677000  FUN_00677000  size=22 ===== */

undefined4 __fastcall FUN_00677000(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 677020  FUN_00677020  size=22 ===== */

undefined4 __fastcall FUN_00677020(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 677040  FUN_00677040  size=121 ===== */

int __thiscall FUN_00677040(int param_1,int param_2)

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



/* ===== 6770c0  FUN_006770c0  size=7 ===== */

undefined1 FUN_006770c0(void)

{
  return 1;
}



/* ===== 6770d0  FUN_006770d0  size=42 ===== */

void FUN_006770d0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  return;
}



/* ===== 677100  FUN_00677100  size=7 ===== */

undefined1 FUN_00677100(void)

{
  return 1;
}



/* ===== 677110  FUN_00677110  size=42 ===== */

void FUN_00677110(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != param_2) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  return;
}



/* ===== 677140  FUN_00677140  size=48 ===== */

void __thiscall
FUN_00677140(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  FUN_00677510(param_2,param_3,param_4,param_5,param_6,param_1 + 8);
  return;
}



/* ===== 677170  FUN_00677170  size=104 ===== */

void __thiscall FUN_00677170(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006775a0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00677590(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00677570(&param_3,param_4,*puVar2);
  uVar3 = FUN_00677570(&param_2,uVar3);
  FUN_006775b0(uVar3);
  return;
}



/* ===== 6771e0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00677600(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 677210  FUN_00677210  size=66 ===== */

void __thiscall
FUN_00677210(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006775a0(&param_2,&param_2,uVar2);
  FUN_00677660(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 677260  FUN_00677260  size=104 ===== */

void __thiscall FUN_00677260(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006776b0(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_006776a0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00677680(&param_3,param_4,*puVar2);
  uVar3 = FUN_00677680(&param_2,uVar3);
  FUN_006776c0(uVar3);
  return;
}



/* ===== 6772d0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005d67e0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 677300  FUN_00677300  size=52 ===== */

void __thiscall
FUN_00677300(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006775a0(&param_2,&param_3,param_1);
  FUN_00677710(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 677340  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00677720(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 677370  FUN_00677370  size=43 ===== */

void FUN_00677370(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00677570(&param_2,param_3);
  uVar1 = FUN_00677570(&param_1,uVar1);
  FUN_00677770(uVar1);
  return;
}



/* ===== 6773a0  FUN_006773a0  size=100 ===== */

void __thiscall FUN_006773a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006777a0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_00677590(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_00677570(&param_3,param_4,*puVar2);
  uVar3 = FUN_00677570(&param_2,uVar3);
  FUN_006777b0(uVar3);
  return;
}



/* ===== 677410  FUN_00677410  size=16 ===== */

undefined4 __fastcall FUN_00677410(undefined4 param_1)

{
  return param_1;
}



/* ===== 677420  FUN_00677420  size=77 ===== */

void FUN_00677420(uint param_1)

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



/* ===== 677470  FUN_00677470  size=52 ===== */

void __thiscall
FUN_00677470(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_006776b0(&param_2,&param_3,param_1);
  FUN_00677800(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 6774b0  FUN_006774b0  size=16 ===== */

undefined4 __fastcall FUN_006774b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6774c0  FUN_006774c0  size=77 ===== */

void FUN_006774c0(uint param_1)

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



/* ===== 677510  FUN_00677510  size=84 ===== */

void __thiscall FUN_00677510(uint3 param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_00677830(&stack0x00000004,&stack0x00000014,uVar3);
  uVar2 = FUN_00677810(&stack0x0000000c,in_stack_00000014,in_stack_00000018,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00677810(&stack0x00000004,uVar2);
  FUN_00677840(uVar2);
  return;
}



/* ===== 677570  FUN_00677570  size=25 ===== */

void __thiscall FUN_00677570(uint param_1,undefined4 param_2)

{
  FUN_00677890(param_2,param_1 >> 0x18);
  return;
}



/* ===== 677590  FUN_00677590  size=11 ===== */

undefined4 FUN_00677590(undefined4 param_1)

{
  return param_1;
}



/* ===== 6775a0  FUN_006775a0  size=11 ===== */

undefined1 __fastcall FUN_006775a0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6775b0  FUN_006775b0  size=74 ===== */

void * FUN_006775b0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 677600  FUN_00677600  size=84 ===== */

void __thiscall
FUN_00677600(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006775a0(&param_2,&param_4,uVar3);
  uVar2 = FUN_00677570(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00677570(&param_2,uVar2);
  FUN_006778a0(uVar2);
  return;
}



/* ===== 677660  FUN_00677660  size=25 ===== */

void FUN_00677660(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006778f0(param_1,param_2,param_3);
  return;
}



/* ===== 677680  FUN_00677680  size=25 ===== */

void __thiscall FUN_00677680(uint param_1,undefined4 param_2)

{
  FUN_00677930(param_2,param_1 >> 0x18);
  return;
}



/* ===== 6776a0  FUN_006776a0  size=11 ===== */

undefined4 FUN_006776a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6776b0  FUN_006776b0  size=11 ===== */

undefined1 __fastcall FUN_006776b0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6776c0  FUN_006776c0  size=74 ===== */

void * FUN_006776c0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 677710  FUN_00677710  size=5 ===== */

void FUN_00677710(void)

{
  return;
}



/* ===== 677720  FUN_00677720  size=80 ===== */

void __thiscall
FUN_00677720(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_006777a0(&param_4,uVar3);
  uVar2 = FUN_00677570(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_00677570(&param_2,uVar2);
  FUN_00677940(uVar2);
  return;
}



/* ===== 677770  FUN_00677770  size=36 ===== */

void FUN_00677770(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 6777a0  FUN_006777a0  size=11 ===== */

undefined1 __fastcall FUN_006777a0(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 6777b0  FUN_006777b0  size=67 ===== */

void __thiscall
FUN_006777b0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_006775a0(&param_2,&param_4,uVar2);
  FUN_00677960(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 677800  FUN_00677800  size=5 ===== */

void FUN_00677800(void)

{
  return;
}



/* ===== 677810  FUN_00677810  size=25 ===== */

void __thiscall FUN_00677810(uint param_1,undefined4 param_2)

{
  FUN_006779b0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 677830  FUN_00677830  size=11 ===== */

undefined1 __fastcall FUN_00677830(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 677840  FUN_00677840  size=74 ===== */

void * FUN_00677840(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 677890  FUN_00677890  size=10 ===== */

undefined4 FUN_00677890(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 6778a0  FUN_006778a0  size=74 ===== */

void * FUN_006778a0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 6778f0  FUN_006778f0  size=58 ===== */

void __thiscall FUN_006778f0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_006779c0((int)&uStack_8 + 2,&param_2,0);
  FUN_006779d0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 677930  FUN_00677930  size=10 ===== */

undefined4 FUN_00677930(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 677940  FUN_00677940  size=29 ===== */

void FUN_00677940(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00677600(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 677960  FUN_00677960  size=76 ===== */

void * FUN_00677960(void *param_1,int param_2,int param_3)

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



/* ===== 6779b0  FUN_006779b0  size=13 ===== */

void FUN_006779b0(void)

{
  FUN_00677a10();
  return;
}



/* ===== 6779c0  FUN_006779c0  size=11 ===== */

undefined4 FUN_006779c0(undefined4 param_1)

{
  return param_1;
}



/* ===== 6779d0  FUN_006779d0  size=61 ===== */

void FUN_006779d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00677570(&param_1,param_2,param_3,0);
  FUN_00677a30(uVar1);
  return;
}



/* ===== 677a10  FUN_00677a10  size=17 ===== */

undefined4 __fastcall FUN_00677a10(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 677a30  FUN_00677a30  size=43 ===== */

void FUN_00677a30(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 677a60  FUN_00677a60  size=563 ===== */

undefined4 * __fastcall FUN_00677a60(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_a8 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_9c [28];
  code *local_80 [9];
  undefined1 local_5c [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  code *local_34 [9];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701d8c;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072914c;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  FUN_00659ce0(uVar1);
  local_8 = 0;
  FUN_00659ce0();
  local_8._0_1_ = 1;
  FUN_00659ce0();
  local_8._0_1_ = 2;
  FUN_00679f00();
  local_8._0_1_ = 3;
  FUN_00679e00();
  local_8._0_1_ = 4;
  FUN_00679e00();
  local_8._0_1_ = 5;
  FUN_00679e00();
  local_8._0_1_ = 6;
  memset(param_1 + 1,0,0x80);
  local_34[0] = FUN_00679dd0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,s_Dummy_00728f90);
  local_8._0_1_ = 7;
  uVar2 = FUN_00473210(local_50,local_34);
  local_8._0_1_ = 8;
  FUN_004729d0(local_5c,uVar2);
  local_8._0_1_ = 7;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 6;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50);
  local_80[0] = FUN_00679dd0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_9c,s_Dummy_00728f98);
  local_8._0_1_ = 9;
  uVar2 = FUN_00473210(local_9c,local_80);
  local_8._0_1_ = 10;
  FUN_004729d0(local_a8,uVar2);
  local_8._0_1_ = 9;
  FID_conflict__bad_alloc();
  local_8 = CONCAT31(local_8._1_3_,6);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_9c);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 677ca0  FUN_00677ca0  size=44 ===== */

void * __thiscall FUN_00677ca0(void *param_1,uint param_2)

{
  FUN_00677f60();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 677cd0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00701db8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00679e70(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 677d20  FUN_00677d20  size=562 ===== */

undefined4 * __thiscall FUN_00677d20(undefined4 *param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_a8 [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_9c [28];
  code *local_80 [9];
  undefined1 local_5c [12];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_50 [28];
  code *local_34 [9];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701e7c;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072914c;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  FUN_00659ce0(uVar1);
  local_8 = 0;
  FUN_00659ce0();
  local_8._0_1_ = 1;
  FUN_00659ce0();
  local_8._0_1_ = 2;
  FUN_00679f00();
  local_8._0_1_ = 3;
  FUN_00679e00();
  local_8._0_1_ = 4;
  FUN_00679e00();
  local_8._0_1_ = 5;
  FUN_00679e00();
  local_8._0_1_ = 6;
  strcpy((char *)(param_1 + 1),param_2);
  local_34[0] = FUN_00679dd0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50,s_Dummy_00728fa0);
  local_8._0_1_ = 7;
  uVar2 = FUN_00473210(local_50,local_34);
  local_8._0_1_ = 8;
  FUN_004729d0(local_5c,uVar2);
  local_8._0_1_ = 7;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 6;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_50);
  local_80[0] = FUN_00679dd0;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_9c,s_Dummy_00728fa8);
  local_8._0_1_ = 9;
  uVar2 = FUN_00473210(local_9c,local_80);
  local_8._0_1_ = 10;
  FUN_004729d0(local_a8,uVar2);
  local_8._0_1_ = 9;
  FID_conflict__bad_alloc();
  local_8 = CONCAT31(local_8._1_3_,6);
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_9c);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 677f60  FUN_00677f60  size=198 ===== */

void __fastcall FUN_00677f60(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00701f02;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072914c;
  local_8._0_1_ = 5;
  local_8._1_3_ = 0;
  FID_conflict__bad_alloc(uVar1);
  local_8._0_1_ = 4;
  FID_conflict__bad_alloc();
  local_8._0_1_ = 3;
  FID_conflict__bad_alloc();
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



/* ===== 678030  FUN_00678030  size=39 ===== */

bool __thiscall FUN_00678030(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcmp((char *)(param_1 + 4),param_2);
  return iVar1 == 0;
}



/* ===== 678060  FUN_00678060  size=91 ===== */

undefined4 FUN_00678060(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_var;
  
  iVar1 = FUN_004659e0();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = extraout_var;
    puVar2 = (undefined4 *)FUN_00465a00(0);
    uVar3 = (**(code **)(*(int *)*puVar2 + 8))(param_1,param_2,(int *)*puVar2,uVar3);
  }
  return uVar3;
}



/* ===== 6780d0  FUN_006780d0  size=99 ===== */

undefined4 FUN_006780d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_var;
  
  iVar1 = FUN_004659e0();
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = extraout_var;
    puVar2 = (undefined4 *)FUN_00465a00(0);
    uVar3 = (**(code **)(*(int *)*puVar2 + 4))(param_1,param_2,param_3,param_4,(int *)*puVar2,uVar3)
    ;
  }
  return uVar3;
}



/* ===== 678140  FUN_00678140  size=148 ===== */

undefined4 __thiscall
FUN_00678140(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar2 = FUN_004659e0();
    if (uVar2 <= local_8) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_00465a00(local_8);
    cVar1 = (**(code **)(*(int *)*puVar3 + 0xc))(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  puVar3 = (undefined4 *)FUN_00465a00(local_8);
  *(undefined4 *)(param_1 + 0x88) = *puVar3;
  return 1;
}



/* ===== 6781e0  FUN_006781e0  size=284 ===== */

undefined4 __thiscall
FUN_006781e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint local_8;
  
  if (*(char *)(param_1 + 0x84) != '\0') {
    if ((*(int *)(param_1 + 0x8c) != 0) &&
       (cVar1 = (**(code **)(**(int **)(param_1 + 0x8c) + 0xc))(param_2,param_3,param_4,param_5),
       cVar1 != '\0')) {
      return 1;
    }
    for (local_8 = 0; uVar2 = FUN_004659e0(), local_8 < uVar2; local_8 = local_8 + 1) {
      piVar3 = (int *)FUN_00465a00(local_8);
      if (*(char *)(*piVar3 + 0xd4) == '\0') {
        puVar4 = (undefined4 *)FUN_00465a00(local_8);
        cVar1 = (**(code **)(*(int *)*puVar4 + 0xc))(param_2,param_3,param_4,param_5);
        if (cVar1 != '\0') {
          puVar4 = (undefined4 *)FUN_00465a00(local_8);
          *(undefined4 *)(param_1 + 0x88) = *puVar4;
          return 1;
        }
      }
      *(undefined4 *)(param_1 + 0x88) = 0;
    }
  }
  return 0;
}



/* ===== 678300  FUN_00678300  size=171 ===== */

uint __thiscall FUN_00678300(uint param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint local_8;
  
  uVar1 = param_1;
  if (*(char *)(param_1 + 0x84) != '\0') {
    if (param_2 == 0x1b) {
      for (local_8 = 0; uVar1 = FUN_004659e0(), local_8 < uVar1; local_8 = local_8 + 1) {
        puVar2 = (undefined4 *)FUN_00465a00(local_8);
        (**(code **)(*(int *)*puVar2 + 8))(0x1b,param_3);
      }
    }
    if (*(int *)(param_1 + 0x88) != 0) {
      uVar1 = (**(code **)(**(int **)(param_1 + 0x88) + 8))(param_2,param_3);
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}



/* ===== 6783b0  FUN_006783b0  size=189 ===== */

uint __thiscall
FUN_006783b0(uint param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  uint local_8;
  
  uVar1 = param_1;
  if (*(char *)(param_1 + 0x84) != '\0') {
    if (param_3 == 0x1b) {
      for (local_8 = 0; uVar1 = FUN_004659e0(), local_8 < uVar1; local_8 = local_8 + 1) {
        puVar2 = (undefined4 *)FUN_00465a00(local_8);
        (**(code **)(*(int *)*puVar2 + 4))(param_2,0x1b,param_4,param_5);
      }
    }
    if (*(int *)(param_1 + 0x88) != 0) {
      uVar1 = (**(code **)(**(int **)(param_1 + 0x88) + 4))(param_2,param_3,param_4,param_5);
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}



/* ===== 678470  FUN_00678470  size=129 ===== */

uint __thiscall FUN_00678470(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  uint local_8;
  
  if (*(char *)(param_1 + 0x84) != '\0') {
    for (local_8 = 0; param_1 = FUN_004659e0(), local_8 < param_1; local_8 = local_8 + 1) {
      puVar2 = (undefined4 *)FUN_00465a00(local_8);
      cVar1 = (**(code **)(*(int *)*puVar2 + 0x10))(param_2,param_3,param_4);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return param_1 & 0xffffff00;
}



/* ===== 678500  FUN_00678500  size=102 ===== */

void __fastcall FUN_00678500(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x84) != '\0') {
    local_8 = FUN_004659e0();
    while (local_8 = local_8 + -1, -1 < local_8) {
      puVar1 = (undefined4 *)FUN_00465a00(local_8);
      (**(code **)(*(int *)*puVar1 + 0x14))();
    }
  }
  return;
}



/* ===== 678570  FUN_00678570  size=88 ===== */

void FUN_00678570(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_004659e0();
    if (uVar1 <= local_8) break;
    uVar3 = extraout_var;
    puVar2 = (undefined4 *)FUN_00465a00(local_8);
    (**(code **)(*(int *)*puVar2 + 0x14))((int *)*puVar2,uVar3);
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 6785d0  FUN_006785d0  size=102 ===== */

void __fastcall FUN_006785d0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x84) != '\0') {
    local_8 = 0;
    while( true ) {
      uVar1 = FUN_0067a030();
      if (uVar1 <= local_8) break;
      puVar2 = (undefined4 *)FUN_0067a050(local_8);
      (**(code **)(*(int *)*puVar2 + 0x14))();
      local_8 = local_8 + 1;
    }
  }
  return;
}



/* ===== 678640  FUN_00678640  size=252 ===== */

void __thiscall FUN_00678640(int *param_1,char param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_8;
  
  *(char *)(param_1 + 0x21) = param_2;
  if (param_2 == '\0') {
    (**(code **)(*param_1 + 0x4c))(0);
  }
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_004659e0();
    if (uVar1 <= local_8) break;
    piVar2 = (int *)FUN_00465a00(local_8);
    if (*(char *)(*piVar2 + 0x9c) == '\0') {
      puVar3 = (undefined4 *)FUN_00465a00(local_8);
      (**(code **)(*(int *)*puVar3 + 0x58))(0,1,1);
    }
    else {
      puVar3 = (undefined4 *)FUN_00465a00(local_8);
      (**(code **)(*(int *)*puVar3 + 0x58))(param_2,1,1);
    }
    local_8 = local_8 + 1;
  }
  if (param_2 == '\0') {
    FUN_0067cf40(param_1);
  }
  else {
    FUN_0067cee0(param_1);
  }
  return;
}



/* ===== 678740  FUN_00678740  size=57 ===== */

void __fastcall FUN_00678740(int *param_1)

{
  if (*(char *)((int)param_1 + 0x85) != '\0') {
    (**(code **)(*param_1 + 0x30))((char)param_1[0x21] == '\0');
  }
  return;
}



/* ===== 678780  FUN_00678780  size=88 ===== */

void FUN_00678780(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_004659e0();
    if (uVar1 <= local_8) break;
    uVar3 = extraout_var;
    puVar2 = (undefined4 *)FUN_00465a00(local_8);
    (**(code **)(*(int *)*puVar2 + 0x1c))((int *)*puVar2,uVar3);
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 6787e0  FUN_006787e0  size=203 ===== */

void FUN_006787e0(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_004659e0(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_00465a00(local_8);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)FUN_00465a00(local_8);
      (**(code **)(*(int *)*puVar3 + 0x20))();
      piVar2 = (int *)FUN_00465a00(local_8);
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      puVar3 = (undefined4 *)FUN_00465a00(local_8);
      *puVar3 = 0;
    }
  }
  return;
}



/* ===== 6788b0  FUN_006788b0  size=54 ===== */

void __thiscall FUN_006788b0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004659e0(param_1);
  *(undefined4 *)(param_2 + 0x88) = uVar1;
  FUN_00659e10(&param_2);
  return;
}



/* ===== 6788f0  FUN_006788f0  size=11 ===== */

void FUN_006788f0(void)

{
  return;
}



/* ===== 678900  FUN_00678900  size=31 ===== */

void FUN_00678900(void)

{
  FUN_00659e10(&stack0x00000004);
  return;
}



/* ===== 678920  FUN_00678920  size=31 ===== */

void FUN_00678920(void)

{
  FUN_0067a080(&stack0x00000004);
  return;
}



/* ===== 678940  FUN_00678940  size=153 ===== */

void FUN_00678940(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 extraout_var;
  undefined4 uVar5;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00679fd0(&local_c);
  uVar5 = extraout_var;
  while( true ) {
    uVar2 = FUN_0067a000(local_20);
    cVar1 = FUN_0067a1f0(uVar2);
    if (cVar1 == '\0') {
      return;
    }
    piVar3 = (int *)FUN_0067a190(uVar5);
    if (*piVar3 == param_1) break;
    FUN_0067a1b0(local_18,0);
  }
  puVar4 = (undefined4 *)FUN_0067a190();
  local_10 = *puVar4;
  local_28 = local_c;
  local_24 = local_8;
  FUN_0067a100(local_30,local_c,local_8);
  return;
}



/* ===== 6789e0  FUN_006789e0  size=99 ===== */

void FUN_006789e0(undefined1 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_0067a030();
    if (uVar1 <= local_8) break;
    uVar3 = extraout_var;
    puVar2 = (undefined4 *)FUN_0067a050(local_8);
    (**(code **)(*(int *)*puVar2 + 0x58))(param_1,1,1,(int *)*puVar2,uVar3);
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 678a50  FUN_00678a50  size=43 ===== */

void __thiscall FUN_00678a50(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0xb4) = param_1;
  FUN_00659e10(&param_2);
  return;
}



/* ===== 678a80  FUN_00678a80  size=208 ===== */

void __thiscall FUN_00678a80(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != 0) {
    FUN_00659db0(&local_c);
    while( true ) {
      uVar2 = FUN_00659de0(local_20);
      cVar1 = FUN_0065a060(uVar2);
      if (cVar1 == '\0') break;
      piVar3 = (int *)FUN_00659fc0();
      if (*piVar3 == param_2) {
        piVar3 = (int *)FUN_00659fc0();
        local_10 = *piVar3;
        local_28 = local_c;
        local_24 = local_8;
        FUN_00659e90(local_30,local_c,local_8);
        *(undefined4 *)(local_10 + 0xb4) = 0;
        if (*(char *)(local_10 + 4) != '\x01') {
          return;
        }
        (**(code **)(*param_1 + 0x48))(local_10);
        return;
      }
      FUN_00659fe0(local_18,0);
    }
  }
  return;
}



/* ===== 678b50  FUN_00678b50  size=226 ===== */

undefined4 FUN_00678b50(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *unaff_FS_OFFSET;
  undefined4 extraout_var;
  uint local_2c;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00701f28;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00659ce0(uVar2);
  local_8 = 0;
  local_2c = 0;
  uVar5 = extraout_var;
  do {
    uVar3 = FUN_004659e0();
    if (uVar3 <= local_2c) {
      local_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
      uVar5 = 0;
LAB_00678c21:
      *unaff_FS_OFFSET = local_10;
      return uVar5;
    }
    puVar4 = (undefined4 *)FUN_00465a00(local_2c);
    cVar1 = (**(code **)(*(int *)*puVar4 + 0x60))(param_1,uVar2,(int *)*puVar4,uVar5);
    if (cVar1 != '\0') {
      puVar4 = (undefined4 *)FUN_00465a00(local_2c);
      uVar5 = *puVar4;
      local_8 = 0xffffffff;
      FID_conflict__CAtlWinModule();
      goto LAB_00678c21;
    }
    local_2c = local_2c + 1;
  } while( true );
}



/* ===== 678c40  FUN_00678c40  size=125 ===== */

undefined4 FUN_00678c40(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar2 = FUN_004659e0();
    if (uVar2 <= local_8) {
      return 0;
    }
    uVar4 = extraout_var;
    puVar3 = (undefined4 *)FUN_00465a00(local_8);
    cVar1 = (**(code **)(*(int *)*puVar3 + 0x60))(param_1,(int *)*puVar3,uVar4);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  puVar3 = (undefined4 *)FUN_00465a00(local_8);
  return *puVar3;
}



/* ===== 678cc0  FUN_00678cc0  size=56 ===== */

undefined4 __thiscall FUN_00678cc0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_004659e0(param_1);
  if (param_2 < uVar1) {
    puVar2 = (undefined4 *)FUN_00465a00(param_2);
    uVar3 = *puVar2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 678d00  FUN_00678d00  size=3420 ===== */

undefined4 __thiscall FUN_00678d00(int *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007020ca;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = strcmp(param_2,s_Control_00729008);
  if (iVar2 == 0) {
    pvVar3 = operator_new(0xd8);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_10c = 0;
    }
    else {
      local_10c = FUN_0064bd10();
    }
    local_14 = local_10c;
  }
  else {
    iVar2 = strcmp(param_2,s_Window_00729010);
    if (iVar2 == 0) {
      pvVar3 = operator_new(0x104);
      local_8 = 1;
      if (pvVar3 == (void *)0x0) {
        local_110 = 0;
      }
      else {
        local_110 = FUN_0064d350();
      }
      local_14 = local_110;
    }
    else {
      iVar2 = strcmp(param_2,s_SkinWindow_00729018);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x120);
        local_8 = 2;
        if (pvVar3 == (void *)0x0) {
          local_114 = 0;
        }
        else {
          local_114 = FUN_0066f200(uVar1);
        }
        local_14 = local_114;
      }
      else {
        iVar2 = strcmp(param_2,&DAT_00729024);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0xe8);
          local_8 = 3;
          if (pvVar3 == (void *)0x0) {
            local_118 = 0;
          }
          else {
            local_118 = FUN_00652140();
          }
          local_14 = local_118;
        }
        else {
          iVar2 = strcmp(param_2,s_Button_0072902c);
          if (iVar2 == 0) {
            pvVar3 = operator_new(0xfc);
            local_8 = 4;
            if (pvVar3 == (void *)0x0) {
              local_11c = 0;
            }
            else {
              local_11c = FUN_0064e2a0();
            }
            local_14 = local_11c;
          }
          else {
            iVar2 = strcmp(param_2,&DAT_00729034);
            if (iVar2 == 0) {
              pvVar3 = operator_new(0xf4);
              local_8 = 5;
              if (pvVar3 == (void *)0x0) {
                local_120 = 0;
              }
              else {
                local_120 = FUN_0064fbb0();
              }
              local_14 = local_120;
            }
            else {
              iVar2 = strcmp(param_2,s_MultiEdit_0072903c);
              if (iVar2 == 0) {
                pvVar3 = operator_new(0x4f0);
                local_8 = 6;
                if (pvVar3 == (void *)0x0) {
                  local_124 = 0;
                }
                else {
                  local_124 = FUN_00650a20();
                }
                local_14 = local_124;
              }
              else {
                iVar2 = strcmp(param_2,s_Image_00729048);
                if (iVar2 == 0) {
                  pvVar3 = operator_new(0xf8);
                  local_8 = 7;
                  if (pvVar3 == (void *)0x0) {
                    local_128 = 0;
                  }
                  else {
                    local_128 = FUN_006515a0();
                  }
                  local_14 = local_128;
                }
                else {
                  iVar2 = strcmp(param_2,s_CheckButton_00729050);
                  if (iVar2 == 0) {
                    pvVar3 = operator_new(0x100);
                    local_8 = 8;
                    if (pvVar3 == (void *)0x0) {
                      local_12c = 0;
                    }
                    else {
                      local_12c = FUN_00652750();
                    }
                    local_14 = local_12c;
                  }
                  else {
                    iVar2 = strcmp(param_2,s_Label_0072905c);
                    if (iVar2 == 0) {
                      pvVar3 = operator_new(0x508);
                      local_8 = 9;
                      if (pvVar3 == (void *)0x0) {
                        local_130 = 0;
                      }
                      else {
                        local_130 = FUN_00652c70();
                      }
                      local_14 = local_130;
                    }
                    else {
                      iVar2 = strcmp(param_2,&DAT_00729064);
                      if (iVar2 == 0) {
                        pvVar3 = operator_new(0xe8);
                        local_8 = 10;
                        if (pvVar3 == (void *)0x0) {
                          local_134 = 0;
                        }
                        else {
                          local_134 = FUN_0066f820();
                        }
                        local_14 = local_134;
                      }
                      else {
                        iVar2 = strcmp(param_2,s_RadioButton_00729068);
                        if (iVar2 == 0) {
                          pvVar3 = operator_new(0x100);
                          local_8 = 0xb;
                          if (pvVar3 == (void *)0x0) {
                            local_138 = 0;
                          }
                          else {
                            local_138 = FUN_00652ab0();
                          }
                          local_14 = local_138;
                        }
                        else {
                          iVar2 = strcmp(param_2,s_ItemIcon_00729074);
                          if (iVar2 == 0) {
                            pvVar3 = operator_new(0x118);
                            local_8 = 0xc;
                            if (pvVar3 == (void *)0x0) {
                              local_13c = 0;
                            }
                            else {
                              local_13c = FUN_00655180();
                            }
                            local_14 = local_13c;
                          }
                          else {
                            iVar2 = strcmp(param_2,s_Tooltip_00729080);
                            if (iVar2 == 0) {
                              pvVar3 = operator_new(0x1710);
                              local_8 = 0xd;
                              if (pvVar3 == (void *)0x0) {
                                local_140 = 0;
                              }
                              else {
                                local_140 = FUN_00655c10();
                              }
                              local_8 = 0xffffffff;
                              local_14 = local_140;
                              (**(code **)(*param_1 + 0x44))(local_140);
                            }
                            else {
                              iVar2 = strcmp(param_2,s_ImageTooltip_00729088);
                              if (iVar2 == 0) {
                                pvVar3 = operator_new(0x1e0);
                                local_8 = 0xe;
                                if (pvVar3 == (void *)0x0) {
                                  local_144 = 0;
                                }
                                else {
                                  local_144 = FUN_006729a0();
                                }
                                local_14 = local_144;
                              }
                              else {
                                iVar2 = strcmp(param_2,s_ScrollBar_00729098);
                                if (iVar2 == 0) {
                                  pvVar3 = operator_new(0x11c);
                                  local_8 = 0xf;
                                  if (pvVar3 == (void *)0x0) {
                                    local_148 = 0;
                                  }
                                  else {
                                    local_148 = FUN_006574e0();
                                  }
                                  local_14 = local_148;
                                }
                                else {
                                  iVar2 = strcmp(param_2,s_Effect_007290a4);
                                  if (iVar2 == 0) {
                                    pvVar3 = operator_new(0xe8);
                                    local_8 = 0x10;
                                    if (pvVar3 == (void *)0x0) {
                                      local_14c = 0;
                                    }
                                    else {
                                      local_14c = FUN_00658c20();
                                    }
                                    local_14 = local_14c;
                                  }
                                  else {
                                    iVar2 = strcmp(param_2,s_MultiLabel_007290ac);
                                    if (iVar2 == 0) {
                                      pvVar3 = operator_new(0x538);
                                      local_8 = 0x11;
                                      if (pvVar3 == (void *)0x0) {
                                        local_150 = 0;
                                      }
                                      else {
                                        local_150 = FUN_00653dd0();
                                      }
                                      local_14 = local_150;
                                    }
                                    else {
                                      iVar2 = strcmp(param_2,&DAT_007290b8);
                                      if (iVar2 == 0) {
                                        pvVar3 = operator_new(0x11c);
                                        local_8 = 0x12;
                                        if (pvVar3 == (void *)0x0) {
                                          local_154 = 0;
                                        }
                                        else {
                                          local_154 = FUN_00671320();
                                        }
                                        local_14 = local_154;
                                      }
                                      else {
                                        iVar2 = strcmp(param_2,s_HyperText_007290c0);
                                        if (iVar2 == 0) {
                                          pvVar3 = operator_new(0x178);
                                          local_8 = 0x13;
                                          if (pvVar3 == (void *)0x0) {
                                            local_158 = 0;
                                          }
                                          else {
                                            local_158 = FUN_00658ee0();
                                          }
                                          local_14 = local_158;
                                        }
                                        else {
                                          iVar2 = strcmp(param_2,s_WheelControl_007290cc);
                                          if (iVar2 == 0) {
                                            pvVar3 = operator_new(0xd8);
                                            local_8 = 0x14;
                                            if (pvVar3 == (void *)0x0) {
                                              local_15c = 0;
                                            }
                                            else {
                                              local_15c = FUN_00659890();
                                            }
                                            local_14 = local_15c;
                                          }
                                          else {
                                            iVar2 = strcmp(param_2,s_MovableList_007290dc);
                                            if (iVar2 == 0) {
                                              pvVar3 = operator_new(0xf4);
                                              local_8 = 0x15;
                                              if (pvVar3 == (void *)0x0) {
                                                local_160 = 0;
                                              }
                                              else {
                                                local_160 = FUN_0066ff20();
                                              }
                                              local_14 = local_160;
                                            }
                                            else {
                                              iVar2 = strcmp(param_2,s_ComboBox_007290e8);
                                              if (iVar2 == 0) {
                                                pvVar3 = operator_new(0xf0);
                                                local_8 = 0x16;
                                                if (pvVar3 == (void *)0x0) {
                                                  local_164 = 0;
                                                }
                                                else {
                                                  local_164 = FUN_00673d00();
                                                }
                                                local_14 = local_164;
                                              }
                                              else {
                                                iVar2 = strcmp(param_2,s_UpDownList_007290f4);
                                                if (iVar2 == 0) {
                                                  pvVar3 = operator_new(0xfc);
                                                  local_8 = 0x17;
                                                  if (pvVar3 == (void *)0x0) {
                                                    local_168 = 0;
                                                  }
                                                  else {
                                                    local_168 = FUN_00672eb0();
                                                  }
                                                  local_14 = local_168;
                                                }
                                                else {
                                                  iVar2 = strcmp(param_2,s_ScrollList_00729100);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0xec);
                                                    local_8 = 0x18;
                                                    if (pvVar3 == (void *)0x0) {
                                                      local_16c = 0;
                                                    }
                                                    else {
                                                      local_16c = FUN_006737c0();
                                                    }
                                                    local_14 = local_16c;
                                                  }
                                                  else {
                                                    iVar2 = strcmp(param_2,s_Emblem_0072910c);
                                                    if (iVar2 == 0) {
                                                      pvVar3 = operator_new(0xe0);
                                                      local_8 = 0x19;
                                                      if (pvVar3 == (void *)0x0) {
                                                        local_170 = 0;
                                                      }
                                                      else {
                                                        local_170 = FUN_00659a20();
                                                      }
                                                      local_14 = local_170;
                                                    }
                                                    else {
                                                      iVar2 = strcmp(param_2,s_PopupMenu_00729114);
                                                      if (iVar2 == 0) {
                                                        pvVar3 = operator_new(0xe8);
                                                        local_8 = 0x1a;
                                                        if (pvVar3 == (void *)0x0) {
                                                          local_174 = 0;
                                                        }
                                                        else {
                                                          local_174 = FUN_00679a60();
                                                        }
                                                        local_14 = local_174;
                                                      }
                                                      else {
                                                        iVar2 = strcmp(param_2,s_ListItem_00729120);
                                                        if (iVar2 == 0) {
                                                          pvVar3 = operator_new(0xfc);
                                                          local_8 = 0x1b;
                                                          if (pvVar3 == (void *)0x0) {
                                                            local_178 = 0;
                                                          }
                                                          else {
                                                            local_178 = FUN_00679ac0();
                                                          }
                                                          local_14 = local_178;
                                                        }
                                                        else {
                                                          iVar2 = strcmp(param_2,s_Gauge_0072912c);
                                                          if (iVar2 == 0) {
                                                            pvVar3 = operator_new(0x108);
                                                            local_8 = 0x1c;
                                                            if (pvVar3 == (void *)0x0) {
                                                              local_17c = 0;
                                                            }
                                                            else {
                                                              local_17c = FUN_00655a40();
                                                            }
                                                            local_14 = local_17c;
                                                          }
                                                          else {
                                                            iVar2 = strcmp(param_2,
                                                  s_ScrollLabel_00729134);
                                                  if (iVar2 == 0) {
                                                    pvVar3 = operator_new(0x920);
                                                    local_8 = 0x1d;
                                                    if (pvVar3 == (void *)0x0) {
                                                      local_180 = 0;
                                                    }
                                                    else {
                                                      local_180 = FUN_006546d0();
                                                    }
                                                    local_14 = local_180;
                                                  }
                                                  else {
                                                    local_14 = 0;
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
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ===== 679a60  FUN_00679a60  size=87 ===== */

undefined4 * __fastcall FUN_00679a60(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007020f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00652140(uVar1);
  *param_1 = &PTR_FUN_007291c4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 679ac0  FUN_00679ac0  size=87 ===== */

undefined4 * __fastcall FUN_00679ac0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702128;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064e2a0(uVar1);
  *param_1 = &PTR_FUN_0072924c;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 679b20  FUN_00679b20  size=44 ===== */

void * __thiscall FUN_00679b20(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 679b50  FUN_00679b50  size=44 ===== */

void * __thiscall FUN_00679b50(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 679b80  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00702158;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00652210(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 679bd0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00702188;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0064e3b0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 679c20  FUN_00679c20  size=55 ===== */

void __thiscall FUN_00679c20(int param_1,char *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = strcmp(param_2,s_Toggle_00729140);
  if (iVar2 == 0) {
    uVar1 = FUN_00614ac0(param_3);
    *(undefined1 *)(param_1 + 0x85) = uVar1;
  }
  return;
}



/* ===== 679c60  FUN_00679c60  size=164 ===== */

undefined4 FUN_00679c60(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined1 local_3c [8];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_34 [28];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007021b9;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_34,param_1);
  local_8 = 0;
  FUN_00679ee0(local_18,local_34);
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_34);
  uVar2 = FUN_004733b0(local_3c);
  cVar1 = FUN_00476200(uVar2);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_0067a170();
    uVar2 = *(undefined4 *)(iVar3 + 0x1c);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ===== 679d10  FUN_00679d10  size=164 ===== */

undefined4 FUN_00679d10(char *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  undefined1 local_3c [8];
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_34 [28];
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007021e9;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_34,param_1);
  local_8 = 0;
  FUN_00679ee0(local_18,local_34);
  local_8 = 0xffffffff;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_34);
  uVar2 = FUN_004733b0(local_3c);
  cVar1 = FUN_00476200(uVar2);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_0067a170();
    uVar2 = *(undefined4 *)(iVar3 + 0x1c);
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}



/* ===== 679dc0  FUN_00679dc0  size=15 ===== */

undefined4 FUN_00679dc0(void)

{
  return 0;
}



/* ===== 679dd0  FUN_00679dd0  size=7 ===== */

undefined1 FUN_00679dd0(void)

{
  return 1;
}



/* ===== 679de0  FUN_00679de0  size=25 ===== */

void __thiscall FUN_00679de0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  return;
}



/* ===== 679e00  FUN_00679e00  size=98 ===== */

undefined4 __fastcall FUN_00679e00(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702218;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar2 = FUN_0067a480(uVar1);
  uVar3 = FUN_0067a490(uVar2);
  FUN_0067a2c0(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 679e70  FUN_00679e70  size=105 ===== */

void __fastcall FUN_00679e70(_ExceptionPtr_normal *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_0070225e;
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



/* ===== 679ee0  FUN_00679ee0  size=32 ===== */

undefined4 FUN_00679ee0(undefined4 param_1,undefined4 param_2)

{
  FUN_0067a360(param_1,param_2);
  return param_1;
}



/* ===== 679f00  FUN_00679f00  size=101 ===== */

undefined4 FUN_00679f00(void)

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
  puStack_c = &LAB_00702288;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0067a870();
  FUN_0067a7a0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0067a640();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 679f70  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007022b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0067a6f0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 679fd0  FUN_00679fd0  size=35 ===== */

undefined4 __thiscall FUN_00679fd0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 67a000  FUN_0067a000  size=35 ===== */

undefined4 __thiscall FUN_0067a000(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 67a030  FUN_0067a030  size=26 ===== */

int __fastcall FUN_0067a030(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 67a050  FUN_0067a050  size=48 ===== */

int __thiscall FUN_0067a050(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0067a030();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 67a080  FUN_0067a080  size=115 ===== */

void __thiscall FUN_0067a080(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0067a030();
  uVar2 = FUN_0067a560();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0067a760(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0067a000(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0067a5c0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 67a100  FUN_0067a100  size=102 ===== */

undefined4 __thiscall FUN_0067a100(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_0067ba90(param_4 + 4,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_0067a6c0(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  FUN_0067a5a0(param_2,param_3,param_4);
  return param_2;
}



/* ===== 67a170  FUN_0067a170  size=19 ===== */

void __fastcall FUN_0067a170(undefined4 param_1)

{
  FUN_00476140(param_1);
  return;
}



/* ===== 67a190  FUN_0067a190  size=19 ===== */

void __fastcall FUN_0067a190(undefined4 param_1)

{
  FUN_0067a8c0(param_1);
  return;
}



/* ===== 67a1b0  FUN_0067a1b0  size=54 ===== */

undefined4 * __thiscall FUN_0067a1b0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_0067a8a0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 67a1f0  FUN_0067a1f0  size=35 ===== */

bool FUN_0067a1f0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0067a910(param_1);
  return cVar1 == '\0';
}



/* ===== 67a220  ~_ExceptionPtr_normal  size=75 ===== */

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
  
  puStack_c = &LAB_007022e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_00418010(uVar1,this);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67a270  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00702318;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0067a810(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67a2c0  FUN_0067a2c0  size=158 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_0067a2c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_FS_OFFSET;
  undefined1 local_11;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0070235e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0067aaa0(param_2);
  local_8 = 0;
  FUN_0067ab00(param_3);
  local_8._0_1_ = 1;
  FUN_0067bb00(param_3);
  FUN_0067ac50(&local_11);
  local_8 = CONCAT31(local_8._1_3_,2);
  *(undefined4 *)(param_1 + 0x44) = _DAT_00714338;
  FUN_00474700(8);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 67a360  FUN_0067a360  size=277 ===== */

undefined4 * FUN_0067a360(undefined4 *param_1,undefined4 param_2)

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
  
  local_8 = FUN_004746b0(param_2);
  FUN_00476ac0();
  uVar2 = FUN_00474a20(local_8);
  puVar3 = (undefined4 *)FUN_004745f0(local_18,uVar2);
  local_10 = *puVar3;
  local_c = puVar3[1];
  while( true ) {
    puVar3 = &local_10;
    FUN_00474a20(local_8 + 1);
    cVar1 = FUN_0067b440(puVar3);
    if (cVar1 == '\0') {
      FUN_004733b0(param_1);
      return param_1;
    }
    uVar2 = param_2;
    uVar4 = FUN_00476140(param_2);
    uVar4 = FUN_004747e0(uVar4);
    cVar1 = FUN_004747f0(uVar4,uVar2);
    if (cVar1 == '\0') break;
    FUN_00476160();
  }
  uVar2 = FUN_00476140();
  uVar2 = FUN_004747e0(uVar2);
  cVar1 = FUN_004747f0(param_2,uVar2);
  if (cVar1 == '\0') {
    local_2c = &local_10;
  }
  else {
    local_2c = (undefined4 *)FUN_004733b0(local_24);
  }
  uVar2 = local_2c[1];
  *param_1 = *local_2c;
  param_1[1] = uVar2;
  return param_1;
}



/* ===== 67a480  FUN_0067a480  size=14 ===== */

undefined4 __fastcall FUN_0067a480(undefined4 param_1)

{
  return param_1;
}



/* ===== 67a490  FUN_0067a490  size=14 ===== */

undefined4 __fastcall FUN_0067a490(undefined4 param_1)

{
  return param_1;
}



/* ===== 67a4a0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00702388;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0067ab80(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67a500  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007023b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0067acc0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67a560  FUN_0067a560  size=52 ===== */

int __fastcall FUN_0067a560(int param_1)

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



/* ===== 67a5a0  FUN_0067a5a0  size=32 ===== */

undefined4 __thiscall
FUN_0067a5a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 67a5c0  FUN_0067a5c0  size=118 ===== */

undefined4 FUN_0067a5c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0067a030();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00679fd0(local_10);
    local_20 = FUN_0067b3f0(uVar2);
  }
  local_8 = local_20;
  FUN_0067adb0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00679fd0(local_18);
  FUN_0067b2f0(uVar2,uVar3);
  return param_1;
}



/* ===== 67a640  FUN_0067a640  size=126 ===== */

undefined4 __thiscall FUN_0067a640(int param_1,uint param_2)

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
    uVar1 = FUN_0067ad90();
    if (uVar1 < param_2) {
      FUN_0067b160();
    }
    else {
      uVar2 = FUN_0067b2d0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 67a6c0  FUN_0067a6c0  size=36 ===== */

void __thiscall FUN_0067a6c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0067bb10(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 67a6f0  FUN_0067a6f0  size=106 ===== */

void __fastcall FUN_0067a6f0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0067a6c0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0067b2b0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 67a760  FUN_0067a760  size=49 ===== */

int __thiscall FUN_0067a760(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0067bb50(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 67a7a0  FUN_0067a7a0  size=112 ===== */

undefined4 FUN_0067a7a0(void)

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
  puStack_c = &LAB_007023e8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0067b2a0(&stack0x00000004);
  FUN_0067b1e0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0067b2a0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 67a810  FUN_0067a810  size=94 ===== */

void __fastcall FUN_0067a810(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00702418;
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



/* ===== 67a870  FUN_0067a870  size=14 ===== */

undefined4 __fastcall FUN_0067a870(undefined4 param_1)

{
  return param_1;
}



/* ===== 67a880  _Vector_iterator<>  size=32 ===== */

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
  FUN_0067b330(param_2,param_3);
  return param_1;
}



/* ===== 67a8a0  FUN_0067a8a0  size=22 ===== */

undefined4 __fastcall FUN_0067a8a0(undefined4 param_1)

{
  FUN_0067b390();
  return param_1;
}



/* ===== 67a8c0  FUN_0067a8c0  size=71 ===== */

undefined4 __fastcall FUN_0067a8c0(int param_1)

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



/* ===== 67a910  FUN_0067a910  size=76 ===== */

undefined4 __thiscall FUN_0067a910(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 67a960  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00702448;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67a9b0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00702478;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0067ad30(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67aa00  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007024a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67aa50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007024d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0067abf0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67aaa0  FUN_0067aaa0  size=93 ===== */

int __thiscall FUN_0067aaa0(int param_1,undefined2 *param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702508;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  *(undefined2 *)(param_1 + 4) = *param_2;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 67ab00  FUN_0067ab00  size=121 ===== */

int FUN_0067ab00(undefined4 param_1)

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
  puStack_c = &LAB_00702538;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0067b4b0(param_1);
  FUN_0067b5c0();
  local_8 = 0;
  uStack_20 = 0x67ab4e;
  uVar1 = FUN_0067b4c0();
  *(undefined4 *)(local_18 + 0x14) = uVar1;
  *(undefined4 *)(local_18 + 0x18) = 0;
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 67ab80  FUN_0067ab80  size=103 ===== */

void __fastcall FUN_0067ab80(int param_1)

{
  _Container_proxy *p_Var1;
  
  FUN_00477800();
  p_Var1 = (_Container_proxy *)FUN_004766d0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  p_Var1 = (_Container_proxy *)FUN_004766e0(*(undefined4 *)(param_1 + 0x14));
  std::allocator<std::_Container_proxy>::destroy
            ((allocator<std::_Container_proxy> *)(param_1 + 0xc),p_Var1);
  FUN_00476950(*(undefined4 *)(param_1 + 0x14),1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 67abf0  FUN_0067abf0  size=94 ===== */

void __fastcall FUN_0067abf0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00702568;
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



/* ===== 67ac50  FUN_0067ac50  size=107 ===== */

undefined4 FUN_0067ac50(undefined4 param_1)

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
  puStack_c = &LAB_00702598;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0067b720(param_1);
  FUN_0067b6b0();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0067b630();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 67acc0  FUN_0067acc0  size=106 ===== */

void __fastcall FUN_0067acc0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00477a80(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_00477fb0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 3);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 67ad30  FUN_0067ad30  size=94 ===== */

void __fastcall FUN_0067ad30(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007025c8;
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



/* ===== 67ad90  FUN_0067ad90  size=22 ===== */

void __fastcall FUN_0067ad90(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 67adb0  FUN_0067adb0  size=768 ===== */

void __thiscall
FUN_0067adb0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_007025f0;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0067a560();
  if (param_4 != 0) {
    iVar1 = FUN_0067ad90();
    iVar2 = FUN_0067a030();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0067b160();
    }
    else {
      iVar1 = FUN_0067a030();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0067ad90();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_0067a030();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0067a030();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0067b2d0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_0067a760(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_0067a030();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0067a6c0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0067b2b0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_0067a760(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_0067bbd0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0067bc00(param_3,local_2c + param_4 * -4,local_2c);
        FUN_0067bbd0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67b160  FUN_0067b160  size=84 ===== */

void FUN_0067b160(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702619;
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



/* ===== 67b1e0  FUN_0067b1e0  size=182 ===== */

undefined4 * __fastcall FUN_0067b1e0(undefined4 *param_1)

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
  puStack_c = &LAB_00702659;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0067bc70(&stack0x00000004);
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



/* ===== 67b2a0  FUN_0067b2a0  size=16 ===== */

undefined4 __fastcall FUN_0067b2a0(undefined4 param_1)

{
  return param_1;
}



/* ===== 67b2b0  FUN_0067b2b0  size=25 ===== */

void FUN_0067b2b0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 67b2d0  FUN_0067b2d0  size=27 ===== */

void __thiscall FUN_0067b2d0(undefined4 param_1,undefined4 param_2)

{
  FUN_0067bc80(param_2,0,param_1);
  return;
}



/* ===== 67b2f0  FUN_0067b2f0  size=57 ===== */

undefined4 * FUN_0067b2f0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0067b760(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 67b330  FUN_0067b330  size=83 ===== */

int __thiscall FUN_0067b330(int param_1,uint param_2,int param_3)

{
  FUN_0067b470();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 67b390  FUN_0067b390  size=83 ===== */

int __fastcall FUN_0067b390(int param_1)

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



/* ===== 67b3f0  FUN_0067b3f0  size=72 ===== */

int __thiscall FUN_0067b3f0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 67b440  FUN_0067b440  size=35 ===== */

bool FUN_0067b440(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0067b780(param_1);
  return cVar1 == '\0';
}



/* ===== 67b470  FUN_0067b470  size=22 ===== */

undefined4 __fastcall FUN_0067b470(undefined4 param_1)

{
  FUN_0067b490();
  return param_1;
}



/* ===== 67b490  FUN_0067b490  size=22 ===== */

undefined4 __fastcall FUN_0067b490(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 67b4b0  FUN_0067b4b0  size=16 ===== */

undefined4 __fastcall FUN_0067b4b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 67b4c0  FUN_0067b4c0  size=172 ===== */

undefined4 FUN_0067b4c0(void)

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
  puStack_c = &LAB_00702680;
  local_10 = *unaff_FS_OFFSET;
  uStack_30 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_30;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_004778a0(1);
  local_18 = 0;
  local_8 = 0;
  puVar2 = &local_1c;
  uVar1 = FUN_004766d0(local_1c,puVar2);
  FUN_004778c0(uVar1,puVar2);
  local_18 = local_18 + 1;
  puVar2 = &local_1c;
  uVar1 = FUN_004766e0(local_1c,puVar2);
  FUN_004778c0(uVar1,puVar2);
  *unaff_FS_OFFSET = local_10;
  return local_1c;
}



/* ===== 67b5c0  FUN_0067b5c0  size=112 ===== */

undefined4 FUN_0067b5c0(void)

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
  puStack_c = &LAB_007026a8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0067b4b0(&stack0x00000004);
  FUN_0067b7b0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0067b4b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 67b630  FUN_0067b630  size=126 ===== */

undefined4 __thiscall FUN_0067b630(int param_1,uint param_2)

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
    uVar1 = FUN_00474a00();
    if (uVar1 < param_2) {
      FUN_00477f30();
    }
    else {
      uVar2 = FUN_00477fd0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 8;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 67b6b0  FUN_0067b6b0  size=112 ===== */

undefined4 FUN_0067b6b0(void)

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
  puStack_c = &LAB_007026d8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0067b720(&stack0x00000004);
  FUN_0067b820();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0067b720();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 67b720  FUN_0067b720  size=16 ===== */

undefined4 __fastcall FUN_0067b720(undefined4 param_1)

{
  return param_1;
}



/* ===== 67b730  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0067b74e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 67b760  FUN_0067b760  size=28 ===== */

undefined4 __thiscall FUN_0067b760(undefined4 param_1,undefined4 param_2)

{
  FUN_0067b8e0(param_2);
  return param_1;
}



/* ===== 67b780  FUN_0067b780  size=42 ===== */

bool FUN_0067b780(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00477760();
  iVar2 = FUN_00476c90();
  return iVar1 == iVar2;
}



/* ===== 67b7b0  FUN_0067b7b0  size=112 ===== */

undefined4 FUN_0067b7b0(void)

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
  puStack_c = &LAB_00702708;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0067b4b0(&stack0x00000004);
  FUN_0067b960();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0067bcd0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 67b820  FUN_0067b820  size=182 ===== */

undefined4 * __fastcall FUN_0067b820(undefined4 *param_1)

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
  puStack_c = &LAB_00702749;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0067bce0(&stack0x00000004);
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



/* ===== 67b8e0  FUN_0067b8e0  size=121 ===== */

int __thiscall FUN_0067b8e0(int param_1,int param_2)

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



/* ===== 67b960  FUN_0067b960  size=112 ===== */

undefined4 FUN_0067b960(void)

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
  puStack_c = &LAB_00702778;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0067b4b0(&stack0x00000004);
  FUN_0067b9d0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0067bcf0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 67b9d0  FUN_0067b9d0  size=182 ===== */

undefined4 * __fastcall FUN_0067b9d0(undefined4 *param_1)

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
  puStack_c = &LAB_007027b9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0067bd00(&stack0x00000004);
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



/* ===== 67ba90  FUN_0067ba90  size=104 ===== */

void __thiscall FUN_0067ba90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0067bd40(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0067bd30(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0067bd10(&param_3,param_4,*puVar2);
  uVar3 = FUN_0067bd10(&param_2,uVar3);
  FUN_0067bd50(uVar3);
  return;
}



/* ===== 67bb00  FUN_0067bb00  size=16 ===== */

undefined4 __fastcall FUN_0067bb00(undefined4 param_1)

{
  return param_1;
}



/* ===== 67bb10  FUN_0067bb10  size=52 ===== */

void __thiscall
FUN_0067bb10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0067bd40(&param_2,&param_3,param_1);
  FUN_0067bda0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 67bb50  FUN_0067bb50  size=66 ===== */

void __thiscall
FUN_0067bb50(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0067bd40(&param_2,&param_2,uVar2);
  FUN_0067bdb0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 67bba0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0067bdd0(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 67bbd0  FUN_0067bbd0  size=43 ===== */

void FUN_0067bbd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0067bd10(&param_2,param_3);
  uVar1 = FUN_0067bd10(&param_1,uVar1);
  FUN_0067be20(uVar1);
  return;
}



/* ===== 67bc00  FUN_0067bc00  size=100 ===== */

void __thiscall FUN_0067bc00(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0067be50(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0067bd30(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0067bd10(&param_3,param_4,*puVar2);
  uVar3 = FUN_0067bd10(&param_2,uVar3);
  FUN_0067be60(uVar3);
  return;
}



/* ===== 67bc70  FUN_0067bc70  size=16 ===== */

undefined4 __fastcall FUN_0067bc70(undefined4 param_1)

{
  return param_1;
}



/* ===== 67bc80  FUN_0067bc80  size=77 ===== */

void FUN_0067bc80(uint param_1)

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



/* ===== 67bcd0  FUN_0067bcd0  size=16 ===== */

undefined4 __fastcall FUN_0067bcd0(undefined4 param_1)

{
  return param_1;
}



/* ===== 67bce0  FUN_0067bce0  size=16 ===== */

undefined4 __fastcall FUN_0067bce0(undefined4 param_1)

{
  return param_1;
}



/* ===== 67bcf0  FUN_0067bcf0  size=16 ===== */

undefined4 __fastcall FUN_0067bcf0(undefined4 param_1)

{
  return param_1;
}



/* ===== 67bd00  FUN_0067bd00  size=16 ===== */

undefined4 __fastcall FUN_0067bd00(undefined4 param_1)

{
  return param_1;
}



/* ===== 67bd10  FUN_0067bd10  size=25 ===== */

void __thiscall FUN_0067bd10(uint param_1,undefined4 param_2)

{
  FUN_0067beb0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 67bd30  FUN_0067bd30  size=11 ===== */

undefined4 FUN_0067bd30(undefined4 param_1)

{
  return param_1;
}



/* ===== 67bd40  FUN_0067bd40  size=11 ===== */

undefined1 __fastcall FUN_0067bd40(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 67bd50  FUN_0067bd50  size=74 ===== */

void * FUN_0067bd50(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 67bda0  FUN_0067bda0  size=5 ===== */

void FUN_0067bda0(void)

{
  return;
}



/* ===== 67bdb0  FUN_0067bdb0  size=25 ===== */

void FUN_0067bdb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0067bec0(param_1,param_2,param_3);
  return;
}



/* ===== 67bdd0  FUN_0067bdd0  size=80 ===== */

void __thiscall
FUN_0067bdd0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0067be50(&param_4,uVar3);
  uVar2 = FUN_0067bd10(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0067bd10(&param_2,uVar2);
  FUN_0067bf00(uVar2);
  return;
}



/* ===== 67be20  FUN_0067be20  size=36 ===== */

void FUN_0067be20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 67be50  FUN_0067be50  size=11 ===== */

undefined1 __fastcall FUN_0067be50(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 67be60  FUN_0067be60  size=67 ===== */

void __thiscall
FUN_0067be60(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0067bd40(&param_2,&param_4,uVar2);
  FUN_0067bf20(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 67beb0  FUN_0067beb0  size=10 ===== */

undefined4 FUN_0067beb0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 67bec0  FUN_0067bec0  size=58 ===== */

void __thiscall FUN_0067bec0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_0067bf70((int)&uStack_8 + 2,&param_2,0);
  FUN_0067bf80(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 67bf00  FUN_0067bf00  size=29 ===== */

void FUN_0067bf00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0067bfc0(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 67bf20  FUN_0067bf20  size=76 ===== */

void * FUN_0067bf20(void *param_1,int param_2,int param_3)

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



/* ===== 67bf70  FUN_0067bf70  size=11 ===== */

undefined4 FUN_0067bf70(undefined4 param_1)

{
  return param_1;
}



/* ===== 67bf80  FUN_0067bf80  size=61 ===== */

void FUN_0067bf80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0067bd10(&param_1,param_2,param_3,0);
  FUN_0067c020(uVar1);
  return;
}



/* ===== 67bfc0  FUN_0067bfc0  size=84 ===== */

void __thiscall
FUN_0067bfc0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0067bd40(&param_2,&param_4,uVar3);
  uVar2 = FUN_0067bd10(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0067bd10(&param_2,uVar2);
  FUN_0067c050(uVar2);
  return;
}



/* ===== 67c020  FUN_0067c020  size=43 ===== */

void FUN_0067c020(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 67c050  FUN_0067c050  size=74 ===== */

void * FUN_0067c050(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 67c0a0  FUN_0067c0a0  size=133 ===== */

int __fastcall FUN_0067c0a0(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702809;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00433910(uVar1);
  local_8 = 0;
  FUN_0067dec0();
  local_8._0_1_ = 1;
  FUN_004bfaf0();
  local_8 = CONCAT31(local_8._1_3_,2);
  FUN_0067e0c0();
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 67c130  FUN_0067c130  size=128 ===== */

void __fastcall FUN_0067c130(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00702859;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 3;
  FUN_0067ccf0(uVar1,param_1);
  local_8._0_1_ = 2;
  FUN_0067e140();
  local_8._0_1_ = 1;
  FID_conflict__CAtlWinModule();
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67c1b0  FUN_0067c1b0  size=360 ===== */

undefined1 __fastcall FUN_0067c1b0(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int *unaff_FS_OFFSET;
  char *pcVar4;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_44 [30];
  undefined1 local_26;
  undefined1 local_25;
  char *local_24;
  int local_20;
  int local_1c [3];
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702891;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bfcc0(uVar2,param_1);
  CGlobalUtils::CGlobalUtils((CGlobalUtils *)local_1c);
  local_8 = 0;
  cVar1 = FUN_00577730(s_xmlfilelist_007292cc);
  if (cVar1 == '\0') {
    cVar1 = FUN_005770e0(s_xmlfilelist_tbl_007292d8,0);
    if (cVar1 == '\0') {
      pcVar4 = s_xmlfilelist_tbl_007292e8;
      pcVar3 = (char *)FUN_004021a0(0x33);
      sprintf_s(&DAT_007aaff0,0x100,pcVar3,pcVar4);
      local_25 = 0;
      local_8 = 0xffffffff;
      FUN_00577020();
    }
    else {
      for (local_20 = 0; local_20 < local_1c[0]; local_20 = local_20 + 1) {
        local_24 = (char *)FUN_004021a0(local_20);
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_44,local_24);
        local_8._0_1_ = 1;
        FUN_004bfc40(local_44);
        local_8 = (uint)local_8._1_3_ << 8;
        std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
        ~basic_string<char,std::char_traits<char>,std::allocator<char>_>(local_44);
      }
      local_8 = 0xffffffff;
      FUN_00577020();
      local_25 = 1;
    }
  }
  else {
    pcVar4 = s_xmlfilelist__tbl_007292f8;
    pcVar3 = (char *)FUN_004021a0(0x33);
    sprintf_s(&DAT_007aaff0,0x100,pcVar3,pcVar4);
    local_26 = 0;
    local_8 = 0xffffffff;
    FUN_00577020();
    local_25 = local_26;
  }
  *unaff_FS_OFFSET = local_10;
  return local_25;
}



/* ===== 67c320  FUN_0067c320  size=410 ===== */

undefined4 FUN_0067c320(void)

{
  char cVar1;
  uint uVar2;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> *this;
  char *pcVar3;
  void *pvVar4;
  char *_Format;
  undefined4 uVar5;
  int *unaff_FS_OFFSET;
  int *local_3c;
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007028bb;
  local_10 = *unaff_FS_OFFSET;
  uVar2 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0067e270(uVar2);
  local_14 = 0;
  do {
    uVar2 = FUN_004bfc20();
    if (uVar2 <= local_14) {
      uVar5 = 1;
LAB_0067c4ab:
      *unaff_FS_OFFSET = local_10;
      return uVar5;
    }
    this = (basic_string<char,std::char_traits<char>,std::allocator<char>_> *)FUN_004ec300(local_14)
    ;
    pcVar3 = std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::data(this);
    pvVar4 = operator_new(0x48);
    local_8 = 0;
    if (pvVar4 == (void *)0x0) {
      local_3c = (int *)0x0;
    }
    else {
      local_3c = (int *)FUN_0067d030(pcVar3);
    }
    local_8 = 0xffffffff;
    cVar1 = (**(code **)(*local_3c + 0x48))();
    if (cVar1 == '\0') {
      FUN_0067e210(0);
      if ((local_3c != (int *)0x0) && (local_3c != (int *)0x0)) {
        (**(code **)(*local_3c + 0x44))(1);
      }
      _Format = (char *)FUN_004021a0(0x33);
      sprintf_s(&DAT_007aaff0,0x100,_Format,pcVar3);
      uVar5 = 0;
      goto LAB_0067c4ab;
    }
    FUN_0067e210(1);
    if ((local_3c != (int *)0x0) && (local_3c != (int *)0x0)) {
      (**(code **)(*local_3c + 0x44))(1);
    }
    local_14 = local_14 + 1;
  } while( true );
}



/* ===== 67c4c0  FUN_0067c4c0  size=145 ===== */

void FUN_0067c4c0(FILE *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 auStack_3c [4];
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  uint uStack_24;
  undefined1 local_14 [12];
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uStack_24 = 0x67c4e8;
    uVar2 = FUN_0067e1b0();
    if (uVar2 <= local_8) break;
    uStack_24 = local_8;
    puStack_28 = local_14;
    uStack_2c = 0x67c500;
    FUN_0067e1d0();
    uStack_24 = 0x67c507;
    cVar1 = FUN_0067e2f0();
    if (cVar1 == '\0') {
      uStack_24 = local_8;
      puStack_28 = (undefined1 *)0x67c51d;
      puVar3 = (undefined4 *)FUN_004ec300();
      puVar5 = auStack_3c;
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      fprintf(param_1,s___s__s__XML_Loading_Error____s_00729324,s_Mar_27_2013_00729318,
              s_12_18_03_0072930c);
    }
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 67c560  FUN_0067c560  size=239 ===== */

undefined4 FUN_0067c560(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar2 = FUN_0067df90();
    if (uVar2 <= local_8) {
      if (param_1 == 0x1b) {
        for (local_c = 0; uVar2 = FUN_0067df90(), local_c < uVar2; local_c = local_c + 1) {
          puVar3 = (undefined4 *)FUN_0067dfb0(local_c);
          (**(code **)(*(int *)*puVar3 + 0x18))(0x1b,param_2);
        }
      }
      puVar3 = (undefined4 *)FUN_00433ba0(0);
      puVar3 = (undefined4 *)FUN_0067dfb0(*puVar3);
      uVar4 = (**(code **)(*(int *)*puVar3 + 0x18))(param_1,param_2);
      return uVar4;
    }
    puVar3 = (undefined4 *)FUN_0067dfb0(local_8);
    cVar1 = (**(code **)(*(int *)*puVar3 + 0xc))(param_1,param_2);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 67c650  FUN_0067c650  size=169 ===== */

undefined4 FUN_0067c650(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar2 = FUN_0067df90();
    if (uVar2 <= local_8) {
      puVar3 = (undefined4 *)FUN_00433ba0(0);
      puVar3 = (undefined4 *)FUN_0067dfb0(*puVar3);
      uVar4 = (**(code **)(*(int *)*puVar3 + 0x14))(param_1,param_2,param_3,param_4);
      return uVar4;
    }
    puVar3 = (undefined4 *)FUN_0067dfb0(local_8);
    cVar1 = (**(code **)(*(int *)*puVar3 + 8))(param_1,param_2,param_3,param_4);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 67c700  FUN_0067c700  size=328 ===== */

undefined4 FUN_0067c700(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar2 = FUN_0067df90();
    if (uVar2 <= local_8) {
      iVar4 = FUN_0067df90();
      if (iVar4 != 0) {
        puVar3 = (undefined4 *)FUN_00433ba0(0);
        puVar3 = (undefined4 *)FUN_0067dfb0(*puVar3);
        cVar1 = (**(code **)(*(int *)*puVar3 + 0x1c))(param_1,param_2,param_3,param_4);
        if (cVar1 != '\0') {
          return 1;
        }
      }
      local_c = 1;
      while( true ) {
        uVar2 = FUN_00433ce0();
        if (uVar2 <= local_c) {
          return 0;
        }
        puVar3 = (undefined4 *)FUN_00433ba0(local_c);
        puVar3 = (undefined4 *)FUN_0067dfb0(*puVar3);
        cVar1 = (**(code **)(*(int *)*puVar3 + 0x1c))(param_1,param_2,param_3,param_4);
        if (cVar1 != '\0') break;
        local_c = local_c + 1;
      }
      if (param_1 != 0x200) {
        FUN_0067cdc0(local_c);
      }
      return 1;
    }
    puVar3 = (undefined4 *)FUN_0067dfb0(local_8);
    cVar1 = (**(code **)(*(int *)*puVar3 + 0x10))(param_1,param_2,param_3,param_4);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 67c850  FUN_0067c850  size=117 ===== */

undefined4 FUN_0067c850(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar2 = FUN_00433ce0();
    if (uVar2 <= local_8) {
      return 0;
    }
    uVar4 = extraout_var;
    puVar3 = (undefined4 *)FUN_00433ba0(local_8);
    puVar3 = (undefined4 *)FUN_0067dfb0(*puVar3);
    cVar1 = (**(code **)(*(int *)*puVar3 + 0x20))(param_1,param_2,param_3,(int *)*puVar3,uVar4);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 67c8d0  FUN_0067c8d0  size=148 ===== */

undefined1 __thiscall FUN_0067c8d0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 local_20 [8];
  undefined1 local_18 [19];
  undefined1 local_5;
  
  local_5 = 0;
  if ((*(int *)(param_1 + 0x6c) != 0) && (param_2 == 0x200)) {
    uVar1 = FUN_00414220(*(int *)(*(int *)(param_1 + 0x6c) + 0x94) / 2,
                         *(int *)(*(int *)(param_1 + 0x6c) + 0x98) / 2);
    uVar1 = FUN_00428930(local_18,uVar1);
    FUN_0040cf50(local_20,uVar1);
  }
  if (param_2 == 0x202) {
    FUN_0067cfc0(0);
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  return local_5;
}



/* ===== 67c970  FUN_0067c970  size=90 ===== */

void FUN_0067c970(void)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = FUN_00433ce0();
  uVar2 = extraout_var;
  while (local_8 = local_8 + -1, -1 < local_8) {
    puVar1 = (undefined4 *)FUN_00433ba0(local_8);
    puVar1 = (undefined4 *)FUN_0067dfb0(*puVar1);
    (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1,uVar2);
  }
  return;
}



/* ===== 67c9d0  FUN_0067c9d0  size=90 ===== */

void FUN_0067c9d0(void)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = FUN_00433ce0();
  uVar2 = extraout_var;
  while (local_8 = local_8 + -1, -1 < local_8) {
    puVar1 = (undefined4 *)FUN_00433ba0(local_8);
    puVar1 = (undefined4 *)FUN_0067dfb0(*puVar1);
    (**(code **)(*(int *)*puVar1 + 0x28))((int *)*puVar1,uVar2);
  }
  return;
}



/* ===== 67ca30  FUN_0067ca30  size=90 ===== */

void FUN_0067ca30(void)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  undefined4 uVar2;
  undefined4 local_8;
  
  local_8 = FUN_00433ce0();
  uVar2 = extraout_var;
  while (local_8 = local_8 + -1, -1 < local_8) {
    puVar1 = (undefined4 *)FUN_00433ba0(local_8);
    puVar1 = (undefined4 *)FUN_0067dfb0(*puVar1);
    (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,uVar2);
  }
  return;
}



/* ===== 67ca90  FUN_0067ca90  size=39 ===== */

void __fastcall FUN_0067ca90(int param_1)

{
  if (*(int *)(param_1 + 0x6c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x6c) + 0x14))();
  }
  return;
}



/* ===== 67cac0  FUN_0067cac0  size=53 ===== */

void FUN_0067cac0(undefined4 param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  undefined4 extraout_var;
  
  puVar1 = (undefined4 *)FUN_0067dfb0(param_1);
  (**(code **)(*(int *)*puVar1 + 0x30))(param_2,(int *)*puVar1,extraout_var);
  return;
}



/* ===== 67cb00  FUN_0067cb00  size=135 ===== */

void FUN_0067cb00(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar2 = FUN_0067df90();
    if (uVar2 <= local_8) {
      return;
    }
    puVar3 = (undefined4 *)FUN_0067dfb0(local_8);
    cVar1 = (**(code **)(*(int *)*puVar3 + 4))(param_1);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  puVar3 = (undefined4 *)FUN_0067dfb0(local_8);
  (**(code **)(*(int *)*puVar3 + 0x30))(param_2);
  return;
}



/* ===== 67cb90  FUN_0067cb90  size=89 ===== */

void FUN_0067cb90(undefined1 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_0067df90();
    if (uVar1 <= local_8) break;
    uVar3 = extraout_var;
    puVar2 = (undefined4 *)FUN_0067dfb0(local_8);
    (**(code **)(*(int *)*puVar2 + 0x30))(param_1,(int *)*puVar2,uVar3);
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 67cbf0  FUN_0067cbf0  size=62 ===== */

void __thiscall FUN_0067cbf0(undefined4 param_1,int param_2)

{
  undefined4 local_8;
  
  if (param_2 != 0) {
    local_8 = FUN_0067df90(param_1);
    FUN_00433bd0(&local_8);
    FUN_0067dfe0(&param_2);
  }
  return;
}



/* ===== 67cc30  Get_element  size=50 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual class Concurrency::ISource<unsigned int> * __thiscall
   Concurrency::multi_link_registry<class Concurrency::ISource<unsigned int>
   >::_Get_element(unsigned int)const 
    protected: virtual class Concurrency::ISource<enum Concurrency::agent_status> * __thiscall
   Concurrency::multi_link_registry<class Concurrency::ISource<enum Concurrency::agent_status>
   >::_Get_element(unsigned int)const 
    protected: virtual class Concurrency::ITarget<unsigned int> * __thiscall
   Concurrency::multi_link_registry<class Concurrency::ITarget<unsigned int>
   >::_Get_element(unsigned int)const 
    protected: virtual class Concurrency::ITarget<enum Concurrency::agent_status> * __thiscall
   Concurrency::multi_link_registry<class Concurrency::ITarget<enum Concurrency::agent_status>
   >::_Get_element(unsigned int)const 
   
   Libraries: Visual Studio 2010, Visual Studio 2012, Visual Studio 2015 */

undefined4 __thiscall Get_element(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0067df90(param_1);
  if (param_2 < uVar1) {
    puVar2 = (undefined4 *)FUN_0067dfb0(param_2);
    uVar3 = *puVar2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



/* ===== 67cc70  FUN_0067cc70  size=116 ===== */

undefined4 FUN_0067cc70(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 extraout_var;
  undefined4 uVar4;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar2 = FUN_0067df90();
    if (uVar2 <= local_8) {
      return 0;
    }
    uVar4 = extraout_var;
    puVar3 = (undefined4 *)FUN_0067dfb0(local_8);
    cVar1 = (**(code **)(*(int *)*puVar3 + 4))(param_1,(int *)*puVar3,uVar4);
    if (cVar1 != '\0') break;
    local_8 = local_8 + 1;
  }
  puVar3 = (undefined4 *)FUN_0067dfb0(local_8);
  return *puVar3;
}



/* ===== 67ccf0  FUN_0067ccf0  size=207 ===== */

void FUN_0067ccf0(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_0067df90(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_0067dfb0(local_8);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)FUN_0067dfb0(local_8);
      (**(code **)(*(int *)*puVar3 + 0x3c))();
      piVar2 = (int *)FUN_0067dfb0(local_8);
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      puVar3 = (undefined4 *)FUN_0067dfb0(local_8);
      *puVar3 = 0;
    }
  }
  FUN_0067e060();
  FUN_0044be20();
  return;
}



/* ===== 67cdc0  FUN_0067cdc0  size=150 ===== */

void __thiscall FUN_0067cdc0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 local_40 [8];
  undefined1 local_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00433ce0(param_1);
  if (param_2 < uVar1) {
    puVar2 = (undefined4 *)FUN_00433ba0(param_2);
    local_8 = *puVar2;
    puVar3 = local_20;
    FUN_00433b40(local_18);
    puVar2 = (undefined4 *)FUN_004348c0(puVar3,param_2);
    local_10 = *puVar2;
    local_c = puVar2[1];
    FUN_0067de50(local_28,local_10,local_c);
    puVar2 = (undefined4 *)FUN_00433b40(local_38);
    local_30 = *puVar2;
    local_2c = puVar2[1];
    FUN_00433d20(local_40,local_30,local_2c,&local_8);
  }
  return;
}



/* ===== 67ce60  FUN_0067ce60  size=115 ===== */

void __thiscall FUN_0067ce60(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00433ce0(param_1);
  if (param_2 < uVar1) {
    puVar2 = (undefined4 *)FUN_00433ba0(param_2);
    local_8 = *puVar2;
    puVar3 = local_20;
    FUN_00433b40(local_18);
    puVar2 = (undefined4 *)FUN_004348c0(puVar3,param_2);
    local_10 = *puVar2;
    local_c = puVar2[1];
    FUN_0067de50(local_28,local_10,local_c);
    FUN_00433bd0(&local_8);
  }
  return;
}



/* ===== 67cee0  FUN_0067cee0  size=95 ===== */

void __thiscall FUN_0067cee0(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00433ce0(param_1);
    if (uVar1 <= local_8) {
      return;
    }
    puVar2 = (undefined4 *)FUN_00433ba0(local_8);
    piVar3 = (int *)FUN_0067dfb0(*puVar2);
    if (*piVar3 == param_2) break;
    local_8 = local_8 + 1;
  }
  FUN_0067cdc0(local_8);
  return;
}



/* ===== 67cf40  FUN_0067cf40  size=95 ===== */

void __thiscall FUN_0067cf40(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00433ce0(param_1);
    if (uVar1 <= local_8) {
      return;
    }
    puVar2 = (undefined4 *)FUN_00433ba0(local_8);
    piVar3 = (int *)FUN_0067dfb0(*puVar2);
    if (*piVar3 == param_2) break;
    local_8 = local_8 + 1;
  }
  FUN_0067ce60(local_8);
  return;
}



/* ===== 67cfa0  FUN_0067cfa0  size=22 ===== */

void __thiscall FUN_0067cfa0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x6c) = param_2;
  return;
}



/* ===== 67cfc0  FUN_0067cfc0  size=50 ===== */

void __thiscall FUN_0067cfc0(int param_1,undefined1 param_2)

{
  if (*(int *)(param_1 + 0x6c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x6c) + 0x58))(param_2,1,1);
  }
  return;
}



/* ===== 67d000  FUN_0067d000  size=37 ===== */

undefined4 FUN_0067d000(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00433ba0(0);
  puVar1 = (undefined4 *)FUN_0067dfb0(*puVar1);
  return *puVar1;
}



/* ===== 67d030  FUN_0067d030  size=126 ===== */

undefined4 * __thiscall FUN_0067d030(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007028f3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00729454;
  param_1[0xb] = 0;
  FUN_00659ce0(uVar1);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0067d150();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 67d0b0  FUN_0067d0b0  size=44 ===== */

CMFCFilterChunkValueImpl * __thiscall FUN_0067d0b0(CMFCFilterChunkValueImpl *param_1,uint param_2)

{
  CMFCFilterChunkValueImpl::~CMFCFilterChunkValueImpl(param_1);
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 67d0e0  ~CMFCFilterChunkValueImpl  size=107 ===== */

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
  
  puStack_c = &LAB_00702923;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined ***)this = &PTR_FUN_00729454;
  local_8 = 1;
  FUN_0067d170(uVar1);
  local_8 = local_8 & 0xffffff00;
  ::FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_0042ab90();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67d150  FUN_0067d150  size=22 ===== */

void __fastcall FUN_0067d150(undefined4 param_1)

{
  FUN_0067ddf0(param_1);
  return;
}



/* ===== 67d170  FUN_0067d170  size=159 ===== */

void FUN_0067d170(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_004659e0(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_00465a00(local_8);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_00465a00(local_8);
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      puVar3 = (undefined4 *)FUN_00465a00(local_8);
      *puVar3 = 0;
    }
  }
  FUN_0067ddf0();
  return;
}



/* ===== 67d210  FUN_0067d210  size=2314 ===== */

undefined4 __thiscall FUN_0067d210(int param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007029e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = strcmp(param_2,s_BookmarkWindowUI_00729368);
  if (iVar2 == 0) {
    pvVar3 = operator_new(0x358);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_90 = 0;
    }
    else {
      local_90 = FUN_006a1b40();
    }
    local_8 = 0xffffffff;
    DAT_009e3f4c = local_90;
    *(undefined4 *)(param_1 + 0x2c) = local_90;
    FUN_0067cbf0(DAT_009e3f4c);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    iVar2 = strcmp(param_2,s_BookmarkMemoryWindowUI_0072937c);
    if (iVar2 == 0) {
      pvVar3 = operator_new(0x254);
      local_8 = 1;
      if (pvVar3 == (void *)0x0) {
        local_94 = 0;
      }
      else {
        local_94 = FUN_0069a180(uVar1);
      }
      local_8 = 0xffffffff;
      DAT_009e3f48 = local_94;
      *(undefined4 *)(param_1 + 0x2c) = local_94;
      FUN_0067cbf0(DAT_009e3f48);
      uVar4 = *(undefined4 *)(param_1 + 0x2c);
    }
    else {
      iVar2 = strcmp(param_2,s_StoryPaperUI_00729394);
      if (iVar2 == 0) {
        pvVar3 = operator_new(0x1cc);
        local_8 = 2;
        if (pvVar3 == (void *)0x0) {
          local_98 = 0;
        }
        else {
          local_98 = FID_conflict_bad_exception(param_2);
        }
        local_8 = 0xffffffff;
        DAT_009e3934 = local_98;
        *(undefined4 *)(param_1 + 0x2c) = local_98;
        FUN_0067cbf0(DAT_009e3934);
        uVar4 = *(undefined4 *)(param_1 + 0x2c);
      }
      else {
        iVar2 = strcmp(param_2,s_StoryBookUI_007293a4);
        if (iVar2 == 0) {
          pvVar3 = operator_new(0x240);
          local_8 = 3;
          if (pvVar3 == (void *)0x0) {
            local_9c = 0;
          }
          else {
            local_9c = FUN_0068fd60(param_2);
          }
          local_8 = 0xffffffff;
          DAT_009e3930 = local_9c;
          *(undefined4 *)(param_1 + 0x2c) = local_9c;
          FUN_0067cbf0(DAT_009e3930);
          uVar4 = *(undefined4 *)(param_1 + 0x2c);
        }
        else {
          iVar2 = strcmp(param_2,s_FightPlaceUI_007293b0);
          if (iVar2 == 0) {
            pvVar3 = operator_new(0x250);
            local_8 = 4;
            if (pvVar3 == (void *)0x0) {
              local_a0 = 0;
            }
            else {
              local_a0 = FUN_00460ad0();
            }
            local_8 = 0xffffffff;
            DAT_007a8694 = local_a0;
            *(undefined4 *)(param_1 + 0x2c) = local_a0;
            FUN_0067cbf0(DAT_007a8694);
            uVar4 = *(undefined4 *)(param_1 + 0x2c);
          }
          else {
            iVar2 = strcmp(param_2,s_PolymorphUI_007293c0);
            if (iVar2 == 0) {
              pvVar3 = operator_new(500);
              local_8 = 5;
              if (pvVar3 == (void *)0x0) {
                local_a4 = 0;
              }
              else {
                local_a4 = FUN_006b0930();
              }
              local_8 = 0xffffffff;
              DAT_009e3f60 = local_a4;
              *(undefined4 *)(param_1 + 0x2c) = local_a4;
              FUN_0067cbf0(DAT_009e3f60);
              uVar4 = *(undefined4 *)(param_1 + 0x2c);
            }
            else {
              iVar2 = strcmp(param_2,s_SummonUI_007293cc);
              if (iVar2 == 0) {
                pvVar3 = operator_new(500);
                local_8 = 6;
                if (pvVar3 == (void *)0x0) {
                  local_a8 = 0;
                }
                else {
                  local_a8 = FUN_006b7240();
                }
                local_8 = 0xffffffff;
                DAT_009e3f64 = local_a8;
                *(undefined4 *)(param_1 + 0x2c) = local_a8;
                FUN_0067cbf0(DAT_009e3f64);
                uVar4 = *(undefined4 *)(param_1 + 0x2c);
              }
              else {
                iVar2 = strcmp(param_2,s_FriendUI_007293d8);
                if (iVar2 == 0) {
                  pvVar3 = operator_new(0x1e8);
                  local_8 = 7;
                  if (pvVar3 == (void *)0x0) {
                    local_ac = 0;
                  }
                  else {
                    local_ac = FUN_0065b590();
                  }
                  local_8 = 0xffffffff;
                  DAT_009e33d0 = local_ac;
                  *(undefined4 *)(param_1 + 0x2c) = local_ac;
                  FUN_0067cbf0(DAT_009e33d0);
                  uVar4 = *(undefined4 *)(param_1 + 0x2c);
                }
                else {
                  iVar2 = strcmp(param_2,s_ExcludeUI_007293e4);
                  if (iVar2 == 0) {
                    pvVar3 = operator_new(0x1e8);
                    local_8 = 8;
                    if (pvVar3 == (void *)0x0) {
                      local_b0 = 0;
                    }
                    else {
                      local_b0 = FUN_0065c490();
                    }
                    local_8 = 0xffffffff;
                    DAT_009e33d4 = local_b0;
                    *(undefined4 *)(param_1 + 0x2c) = local_b0;
                    FUN_0067cbf0(DAT_009e33d4);
                    uVar4 = *(undefined4 *)(param_1 + 0x2c);
                  }
                  else {
                    iVar2 = strcmp(param_2,s_MailExcludeUI_007293f0);
                    if (iVar2 == 0) {
                      pvVar3 = operator_new(0x1e8);
                      local_8 = 9;
                      if (pvVar3 == (void *)0x0) {
                        local_b4 = 0;
                      }
                      else {
                        local_b4 = FUN_0065d040();
                      }
                      local_8 = 0xffffffff;
                      DAT_009e33d8 = local_b4;
                      *(undefined4 *)(param_1 + 0x2c) = local_b4;
                      FUN_0067cbf0(DAT_009e33d8);
                      uVar4 = *(undefined4 *)(param_1 + 0x2c);
                    }
                    else {
                      iVar2 = strcmp(param_2,s_ActionUI_00729400);
                      if (iVar2 == 0) {
                        pvVar3 = operator_new(0x228);
                        local_8 = 10;
                        if (pvVar3 == (void *)0x0) {
                          local_b8 = 0;
                        }
                        else {
                          local_b8 = FUN_00644d00(param_2);
                        }
                        local_8 = 0xffffffff;
                        DAT_009e302c = local_b8;
                        *(undefined4 *)(param_1 + 0x2c) = local_b8;
                        FUN_0067cbf0(DAT_009e302c);
                        uVar4 = *(undefined4 *)(param_1 + 0x2c);
                      }
                      else {
                        iVar2 = strcmp(param_2,s_UserPlayStatsUI_0072940c);
                        if (iVar2 == 0) {
                          pvVar3 = operator_new(0x234);
                          local_8 = 0xb;
                          if (pvVar3 == (void *)0x0) {
                            local_bc = 0;
                          }
                          else {
                            local_bc = FUN_006bf900();
                          }
                          local_8 = 0xffffffff;
                          DAT_009e3f6c = local_bc;
                          *(undefined4 *)(param_1 + 0x2c) = local_bc;
                          FUN_0067cbf0(DAT_009e3f6c);
                          uVar4 = *(undefined4 *)(param_1 + 0x2c);
                        }
                        else {
                          iVar2 = strcmp(param_2,s_UserObtainUI_0072941c);
                          if (iVar2 == 0) {
                            pvVar3 = operator_new(0x1fc);
                            local_8 = 0xc;
                            if (pvVar3 == (void *)0x0) {
                              local_c0 = 0;
                            }
                            else {
                              local_c0 = FUN_006b9040();
                            }
                            local_8 = 0xffffffff;
                            DAT_009e3f68 = local_c0;
                            *(undefined4 *)(param_1 + 0x2c) = local_c0;
                            FUN_0067cbf0(DAT_009e3f68);
                            uVar4 = *(undefined4 *)(param_1 + 0x2c);
                          }
                          else {
                            iVar2 = strcmp(param_2,s_RenewalStatusUI_0072942c);
                            if (iVar2 == 0) {
                              pvVar3 = operator_new(0x278);
                              local_8 = 0xd;
                              if (pvVar3 == (void *)0x0) {
                                local_c4 = 0;
                              }
                              else {
                                local_c4 = FUN_00668b30(param_2);
                              }
                              local_8 = 0xffffffff;
                              DAT_009e33e8 = local_c4;
                              *(undefined4 *)(param_1 + 0x2c) = local_c4;
                              FUN_0067cbf0(DAT_009e33e8);
                              uVar4 = *(undefined4 *)(param_1 + 0x2c);
                            }
                            else {
                              iVar2 = strcmp(param_2,s_MatchMakingUI_0072943c);
                              if (iVar2 == 0) {
                                pvVar3 = operator_new(0x438);
                                local_8 = 0xe;
                                if (pvVar3 == (void *)0x0) {
                                  local_c8 = 0;
                                }
                                else {
                                  local_c8 = FUN_00661030();
                                }
                                local_8 = 0xffffffff;
                                DAT_009e33dc = local_c8;
                                *(undefined4 *)(param_1 + 0x2c) = local_c8;
                                FUN_0067cbf0(DAT_009e33dc);
                                uVar4 = *(undefined4 *)(param_1 + 0x2c);
                              }
                              else {
                                uVar4 = 0;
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
  *unaff_FS_OFFSET = local_10;
  return uVar4;
}



/* ===== 67db20  FUN_0067db20  size=41 ===== */

void FUN_0067db20(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  FUN_0042b940(1);
  return;
}



/* ===== 67db50  FUN_0067db50  size=281 ===== */

void __thiscall FUN_0067db50(int param_1,undefined4 param_2,int param_3)

{
  int local_1c;
  int *local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  local_8 = (int *)FUN_0067d210(param_2);
  if (local_8 == (int *)0x0) {
    if ((*(int *)(param_1 + 0x2c) != 0) &&
       (local_18 = (int *)(**(code **)(**(int **)(param_1 + 0x2c) + 0x60))(param_2),
       local_18 != (int *)0x0)) {
      for (local_1c = 0; *(int *)(param_3 + local_1c * 4) != 0; local_1c = local_1c + 2) {
        (**(code **)(*local_18 + 0x24))
                  (*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_3 + local_1c * 4),
                   *(undefined4 *)(param_3 + 4 + local_1c * 4));
      }
      FUN_00659e10(&local_18);
      FUN_00678a50(local_18);
    }
  }
  else {
    for (local_c = 0; *(int *)(param_3 + local_c * 4) != 0; local_c = local_c + 2) {
      local_14 = *(undefined4 *)(param_3 + local_c * 4);
      local_10 = *(undefined4 *)(param_3 + 4 + local_c * 4);
      (**(code **)(*local_8 + 100))(local_14,local_10);
    }
  }
  return;
}



/* ===== 67dc70  FUN_0067dc70  size=293 ===== */

void __thiscall FUN_0067dc70(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar3 = FUN_004659e0();
    if (iVar3 != 0) {
      iVar3 = FUN_004659e0();
      puVar4 = (undefined4 *)FUN_00465a00(iVar3 + -1);
      piVar1 = (int *)*puVar4;
      uVar5 = FUN_004659e0();
      if (uVar5 < 2) {
        (**(code **)(**(int **)(param_1 + 0x2c) + 0x58))(piVar1);
      }
      else {
        iVar3 = FUN_004659e0();
        puVar4 = (undefined4 *)FUN_00465a00(iVar3 + -2);
        (**(code **)(*piVar1 + 0x28))(*puVar4);
        iVar3 = FUN_004659e0();
        puVar4 = (undefined4 *)FUN_00465a00(iVar3 + -2);
        (**(code **)(*(int *)*puVar4 + 0x2c))(piVar1);
      }
      (**(code **)(*piVar1 + 0x18))();
      FUN_0067dda0();
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x2c) + 4))(param_2);
    if (cVar2 != '\0') {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x5c))();
    }
  }
  return;
}



/* ===== 67dda0  FUN_0067dda0  size=66 ===== */

void __fastcall FUN_0067dda0(int param_1)

{
  char cVar1;
  
  cVar1 = FUN_0067e370();
  if (cVar1 == '\0') {
    FUN_0065a240(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  }
  return;
}



/* ===== 67ddf0  FUN_0067ddf0  size=87 ===== */

void FUN_0067ddf0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_00659de0(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_00659db0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_00659f00(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 67de50  FUN_0067de50  size=102 ===== */

undefined4 __thiscall FUN_0067de50(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_004532f0(param_4 + 4,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_00433e20(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  FUN_0044efc0(param_2,param_3,param_4);
  return param_2;
}



/* ===== 67dec0  FUN_0067dec0  size=101 ===== */

undefined4 FUN_0067dec0(void)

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
  puStack_c = &LAB_00702a18;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0067e750();
  FUN_0067e680();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0067e550();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 67df30  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00702a48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0067e5d0(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67df90  FUN_0067df90  size=26 ===== */

int __fastcall FUN_0067df90(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 67dfb0  FUN_0067dfb0  size=48 ===== */

int __thiscall FUN_0067dfb0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0067df90();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 67dfe0  FUN_0067dfe0  size=115 ===== */

void __thiscall FUN_0067dfe0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0067df90();
  uVar2 = FUN_0067e390();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0067e640(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0067e400(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0067e430(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 67e060  FUN_0067e060  size=87 ===== */

void FUN_0067e060(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0067e400(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0067e3d0(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0067e4b0(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 67e0c0  FUN_0067e0c0  size=116 ===== */

int FUN_0067e0c0(void)

{
  int *unaff_FS_OFFSET;
  undefined4 uStack_20;
  uint uStack_1c;
  int local_18;
  undefined1 *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702a83;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0067ea80();
  FUN_0067e960();
  local_8 = 0;
  *(undefined4 *)(local_18 + 8) = 0;
  uStack_20 = 0x67e117;
  FUN_0067ea90();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 67e140  FUN_0067e140  size=100 ===== */

void __fastcall FUN_0067e140(int param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00702ab3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined4 *)(param_1 + 8) = 0;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  FUN_0067ea20();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67e1b0  FUN_0067e1b0  size=17 ===== */

undefined4 __fastcall FUN_0067e1b0(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



/* ===== 67e1d0  FUN_0067e1d0  size=56 ===== */

undefined4 FUN_0067e1d0(undefined4 param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  puVar1 = local_1c;
  uVar2 = param_1;
  FUN_0067e760(local_10);
  FUN_0067ec00(puVar1,param_2);
  FUN_0067ebe0(uVar2);
  return param_1;
}



/* ===== 67e210  FUN_0067e210  size=83 ===== */

void FUN_0067e210(undefined1 param_1)

{
  undefined4 *puVar1;
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0067e7a0(local_1c);
  local_10 = *puVar1;
  local_c = puVar1[1];
  local_8 = puVar1[2];
  FUN_0067e7f0(local_28,local_10,local_c,local_8,param_1);
  return;
}



/* ===== 67e270  FUN_0067e270  size=127 ===== */

void FUN_0067e270(void)

{
  undefined4 *puVar1;
  undefined1 local_40 [12];
  undefined1 local_34 [12];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0067e7a0(local_1c);
  local_10 = *puVar1;
  local_c = puVar1[1];
  local_8 = puVar1[2];
  puVar1 = (undefined4 *)FUN_0067e760(local_34);
  local_28 = *puVar1;
  local_24 = puVar1[1];
  local_20 = puVar1[2];
  FUN_0067e860(local_40,local_28,local_24,local_20,local_10,local_c,local_8);
  return;
}



/* ===== 67e2f0  FUN_0067e2f0  size=39 ===== */

bool FUN_0067e2f0(void)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)FUN_0067eb60();
  uVar2 = FUN_0067ebc0();
  return (uVar2 & *puVar1) != 0;
}



/* ===== 67e320  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00702ad8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0067e6f0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67e370  FUN_0067e370  size=26 ===== */

bool __fastcall FUN_0067e370(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004659e0(param_1);
  return iVar1 == 0;
}



/* ===== 67e390  FUN_0067e390  size=52 ===== */

int __fastcall FUN_0067e390(int param_1)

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



/* ===== 67e3d0  FUN_0067e3d0  size=35 ===== */

undefined4 __thiscall FUN_0067e3d0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 67e400  FUN_0067e400  size=35 ===== */

undefined4 __thiscall FUN_0067e400(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 67e430  FUN_0067e430  size=118 ===== */

undefined4 FUN_0067e430(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0067df90();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0067e3d0(local_10);
    local_20 = FUN_0067f720(uVar2);
  }
  local_8 = local_20;
  FUN_0067ed10(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0067e3d0(local_18);
  FUN_0067f6e0(uVar2,uVar3);
  return param_1;
}



/* ===== 67e4b0  FUN_0067e4b0  size=145 ===== */

undefined4 * __thiscall
FUN_0067e4b0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0067eca0(&local_c,param_3,param_4);
  FUN_0067eca0(local_14,param_5,param_6);
  cVar1 = FUN_0067f770(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00680860(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0067ece0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 67e550  FUN_0067e550  size=126 ===== */

undefined4 __thiscall FUN_0067e550(int param_1,uint param_2)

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
    uVar1 = FUN_0067ecc0();
    if (uVar1 < param_2) {
      FUN_0067f0c0();
    }
    else {
      uVar2 = FUN_0067f230(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 67e5d0  FUN_0067e5d0  size=106 ===== */

void __fastcall FUN_0067e5d0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0067ece0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0067f210(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 67e640  FUN_0067e640  size=49 ===== */

int __thiscall FUN_0067e640(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_006808d0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 67e680  FUN_0067e680  size=112 ===== */

undefined4 FUN_0067e680(void)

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
  puStack_c = &LAB_00702b08;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0067f200(&stack0x00000004);
  FUN_0067f140();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0067f200();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 67e6f0  FUN_0067e6f0  size=94 ===== */

void __fastcall FUN_0067e6f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00702b38;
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



/* ===== 67e750  FUN_0067e750  size=14 ===== */

undefined4 __fastcall FUN_0067e750(undefined4 param_1)

{
  return param_1;
}



/* ===== 67e760  FUN_0067e760  size=49 ===== */

undefined4 FUN_0067e760(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_var;
  undefined1 local_c [8];
  
  iVar1 = FUN_0067f450(local_c);
  FUN_0067f7a0(*(undefined4 *)(iVar1 + 4),extraout_var);
  return param_1;
}



/* ===== 67e7a0  FUN_0067e7a0  size=74 ===== */

undefined4 * __thiscall FUN_0067e7a0(int param_1,undefined4 *param_2)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0067e760(&local_10);
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0067f7c0(*(undefined4 *)(param_1 + 8));
  }
  *param_2 = local_10;
  param_2[1] = local_c;
  param_2[2] = local_8;
  return param_2;
}



/* ===== 67e7f0  FUN_0067e7f0  size=106 ===== */

undefined4
FUN_0067e7f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_20 [12];
  undefined1 local_14 [12];
  undefined4 local_8;
  
  uVar1 = FUN_0067e760(local_14);
  local_8 = FUN_0067f800(uVar1);
  FUN_0067f2b0(param_2,param_3,param_4,1,param_5);
  uVar1 = param_1;
  uVar2 = local_8;
  FUN_0067e760(local_20);
  FUN_0067ec00(uVar1,uVar2);
  return param_1;
}



/* ===== 67e860  FUN_0067e860  size=256 ===== */

undefined4
FUN_0067e860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 local_5c [12];
  undefined1 local_50 [12];
  undefined1 local_44 [12];
  undefined1 local_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [12];
  
  FUN_0067f250(&local_1c,param_2,param_3,param_4);
  FUN_0067f250(&local_28,param_5,param_6,param_7);
  uVar1 = FUN_0067e760(local_38);
  local_2c = FUN_0067f7e0(uVar1);
  puVar2 = (undefined4 *)FUN_0067e7a0(local_44);
  FUN_00680920(local_10,local_28,local_24,local_20,*puVar2,puVar2[1],puVar2[2],local_1c,local_18,
               local_14);
  uVar1 = FUN_0067e760(local_50);
  uVar1 = FUN_0067f7e0(uVar1);
  FUN_0067f360(uVar1);
  uVar1 = param_1;
  uVar3 = local_2c;
  FUN_0067e760(local_5c);
  FUN_0067ec00(uVar1,uVar3);
  return param_1;
}



/* ===== 67e960  FUN_0067e960  size=182 ===== */

undefined4 * __fastcall FUN_0067e960(undefined4 *param_1)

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
  puStack_c = &LAB_00702b79;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_006809d0(&stack0x00000004);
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



/* ===== 67ea20  FUN_0067ea20  size=94 ===== */

void __fastcall FUN_0067ea20(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00702ba8;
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



/* ===== 67ea80  FUN_0067ea80  size=14 ===== */

undefined4 __fastcall FUN_0067ea80(undefined4 param_1)

{
  return param_1;
}



/* ===== 67ea90  FUN_0067ea90  size=101 ===== */

undefined4 FUN_0067ea90(void)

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
  puStack_c = &LAB_00702bd8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0067f640();
  FUN_0067f570();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0067f480();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 67eb00  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00702c08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0067f500(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67eb60  FUN_0067eb60  size=86 ===== */

undefined4 __fastcall FUN_0067eb60(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (*(int *)(param_1 + 4) == 0)) {
    _invalid_parameter_noinfo();
  }
  uVar2 = FUN_0067f680();
  iVar3 = FUN_00417d10();
  if (*(uint *)(iVar3 + 8) <= uVar2) {
    _invalid_parameter_noinfo();
  }
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 67ebc0  FUN_0067ebc0  size=26 ===== */

int __fastcall FUN_0067ebc0(int param_1)

{
  return 1 << ((byte)*(undefined4 *)(param_1 + 8) & 0x1f);
}



/* ===== 67ebe0  FUN_0067ebe0  size=28 ===== */

undefined4 __thiscall FUN_0067ebe0(undefined4 param_1,undefined4 param_2)

{
  FUN_0067f650(param_1);
  return param_2;
}



/* ===== 67ec00  FUN_0067ec00  size=69 ===== */

undefined4 * FUN_0067ec00(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0067f7c0(param_2);
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  return param_1;
}



/* ===== 67ec50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00702c38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0067f5e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67eca0  FUN_0067eca0  size=32 ===== */

undefined4 __thiscall
FUN_0067eca0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 67ecc0  FUN_0067ecc0  size=22 ===== */

void __fastcall FUN_0067ecc0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 67ece0  FUN_0067ece0  size=36 ===== */

void __thiscall FUN_0067ece0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_006809e0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 67ed10  FUN_0067ed10  size=768 ===== */

void __thiscall
FUN_0067ed10(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00702c60;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0067e390();
  if (param_4 != 0) {
    iVar1 = FUN_0067ecc0();
    iVar2 = FUN_0067df90();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0067f0c0();
    }
    else {
      iVar1 = FUN_0067df90();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0067ecc0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_0067df90();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0067df90();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0067f230(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_0067e640(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_0067df90();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0067ece0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0067f210(*(undefined4 *)(param_1 + 0xc),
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
        FUN_0067e640(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_00680a50(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_00680a80(param_3,local_2c + param_4 * -4,local_2c);
        FUN_00680a50(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 67f0c0  FUN_0067f0c0  size=84 ===== */

void FUN_0067f0c0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702c89;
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



/* ===== 67f140  FUN_0067f140  size=182 ===== */

undefined4 * __fastcall FUN_0067f140(undefined4 *param_1)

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
  puStack_c = &LAB_00702cc9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00680af0(&stack0x00000004);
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



/* ===== 67f200  FUN_0067f200  size=16 ===== */

undefined4 __fastcall FUN_0067f200(undefined4 param_1)

{
  return param_1;
}



/* ===== 67f210  FUN_0067f210  size=25 ===== */

void FUN_0067f210(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 67f230  FUN_0067f230  size=27 ===== */

void __thiscall FUN_0067f230(undefined4 param_1,undefined4 param_2)

{
  FUN_00680b00(param_2,0,param_1);
  return;
}



/* ===== 67f250  FUN_0067f250  size=89 ===== */

undefined4 * __thiscall FUN_0067f250(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 local_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0067e760(&local_10);
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = FUN_0067e760(local_1c);
    uVar1 = FUN_0067f800(uVar1);
    FUN_0067f7c0(uVar1);
  }
  *param_2 = local_10;
  param_2[1] = local_c;
  param_2[2] = local_8;
  return param_2;
}



/* ===== 67f2b0  FUN_0067f2b0  size=163 ===== */

void FUN_0067f2b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 local_38 [12];
  undefined1 local_2c [12];
  undefined1 local_20 [12];
  undefined1 local_14 [12];
  int local_8;
  
  local_8 = FUN_0067f8a0(param_1,param_2,param_3,param_4);
  puVar7 = &stack0x00000014;
  param_4 = local_8 + param_4;
  puVar2 = local_20;
  FUN_0067e760(local_14);
  puVar1 = (undefined4 *)FUN_0067ec00(puVar2,param_4);
  uVar4 = *puVar1;
  uVar5 = puVar1[1];
  uVar6 = puVar1[2];
  puVar2 = local_38;
  iVar3 = local_8;
  FUN_0067e760(local_2c);
  puVar1 = (undefined4 *)FUN_0067ec00(puVar2,iVar3);
  FUN_00680b50(*puVar1,puVar1[1],puVar1[2],uVar4,uVar5,uVar6,puVar7);
  return;
}



/* ===== 67f360  FUN_0067f360  size=239 ===== */

uint __thiscall FUN_0067f360(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined1 *puVar4;
  undefined1 local_38 [8];
  undefined1 local_30 [8];
  undefined1 local_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [8];
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  uVar1 = FUN_0067f860();
  if (uVar1 < param_2) {
    FUN_0067f9e0();
  }
  local_8 = FUN_0067f9d0(param_2);
  uVar1 = FUN_0067fa90();
  if (local_8 < uVar1) {
    puVar2 = (undefined4 *)FUN_0067fa60(local_18);
    local_10 = *puVar2;
    local_c = puVar2[1];
    puVar4 = local_30;
    uVar1 = local_8;
    FUN_0067f450(local_28);
    puVar2 = (undefined4 *)FUN_00680020(puVar4,uVar1);
    local_20 = *puVar2;
    local_1c = puVar2[1];
    FUN_0067fb00(local_38,local_20,local_1c,local_10,local_c);
  }
  *(uint *)(param_1 + 8) = param_2;
  uVar1 = param_2 / 0x20;
  if (param_2 % 0x20 != 0) {
    puVar3 = (uint *)FUN_0067fad0(local_8 - 1);
    uVar1 = (1 << (sbyte)(param_2 % 0x20)) - 1U & *puVar3;
    *puVar3 = uVar1;
  }
  return uVar1;
}



/* ===== 67f450  FUN_0067f450  size=35 ===== */

undefined4 __thiscall FUN_0067f450(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 67f480  FUN_0067f480  size=126 ===== */

undefined4 __thiscall FUN_0067f480(int param_1,uint param_2)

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
    uVar1 = FUN_0067fab0();
    if (uVar1 < param_2) {
      FUN_0067fbd0();
    }
    else {
      uVar2 = FUN_0067fd40(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 67f500  FUN_0067f500  size=106 ===== */

void __fastcall FUN_0067f500(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0067fba0(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0067fd20(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 67f570  FUN_0067f570  size=112 ===== */

undefined4 FUN_0067f570(void)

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
  puStack_c = &LAB_00702cf8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0067fd10(&stack0x00000004);
  FUN_0067fc50();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0067fd10();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 67f5e0  FUN_0067f5e0  size=94 ===== */

void __fastcall FUN_0067f5e0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00702d28;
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



/* ===== 67f640  FUN_0067f640  size=14 ===== */

undefined4 __fastcall FUN_0067f640(undefined4 param_1)

{
  return param_1;
}



/* ===== 67f650  FUN_0067f650  size=47 ===== */

undefined4 __thiscall FUN_0067f650(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00417d10();
  FUN_0067fd60(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),uVar1);
  return param_1;
}



/* ===== 67f680  FUN_0067f680  size=53 ===== */

int __fastcall FUN_0067f680(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = FUN_0067fdb0();
  return (*(int *)(param_1 + 4) - iVar2 >> 2) * 0x20 + iVar1;
}



/* ===== 67f6c0  _Vector_iterator<>  size=32 ===== */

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
  FUN_0067fe00(param_2,param_3);
  return param_1;
}



/* ===== 67f6e0  FUN_0067f6e0  size=57 ===== */

undefined4 * FUN_0067f6e0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0067fde0(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 67f720  FUN_0067f720  size=72 ===== */

int __thiscall FUN_0067f720(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 67f770  FUN_0067f770  size=35 ===== */

bool FUN_0067f770(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0067fe60(param_1);
  return cVar1 == '\0';
}



/* ===== 67f7a0  FUN_0067f7a0  size=32 ===== */

undefined4 __thiscall FUN_0067f7a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0067feb0(param_2,param_3);
  return param_1;
}



/* ===== 67f7c0  FUN_0067f7c0  size=28 ===== */

undefined4 __thiscall FUN_0067f7c0(undefined4 param_1,undefined4 param_2)

{
  FUN_0067fee0(param_2);
  return param_1;
}



/* ===== 67f7e0  FUN_0067f7e0  size=25 ===== */

void FUN_0067f7e0(undefined4 param_1)

{
  FUN_0067f800(param_1);
  return;
}



/* ===== 67f800  FUN_0067f800  size=43 ===== */

int __thiscall FUN_0067f800(int param_1,int param_2)

{
  return ((*(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2) * 0x20 + *(int *)(param_1 + 8)) -
         *(int *)(param_2 + 8);
}



/* ===== 67f830  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0067f84e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 67f860  FUN_0067f860  size=57 ===== */

int FUN_0067f860(void)

{
  uint uVar1;
  undefined4 local_10;
  
  uVar1 = FUN_0067fab0();
  if (uVar1 < 0x7ffffff) {
    local_10 = uVar1 << 5;
  }
  else {
    local_10 = -1;
  }
  return local_10;
}



/* ===== 67f8a0  FUN_0067f8a0  size=301 ===== */

undefined4 __thiscall FUN_0067f8a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint in_stack_00000010;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_50 [12];
  undefined1 local_44 [12];
  undefined1 local_38 [12];
  undefined1 local_2c [12];
  undefined1 local_20 [12];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0067e760(local_20);
  local_8 = FUN_0067f800(uVar1);
  if (in_stack_00000010 != 0) {
    iVar2 = FUN_0067f860();
    iVar3 = FUN_0067e1b0();
    if ((uint)(iVar2 - iVar3) < in_stack_00000010) {
      FUN_0067f9e0();
    }
    else {
      uVar7 = 0;
      iVar2 = FUN_0067e1b0(0);
      uVar1 = FUN_0067f9d0(iVar2 + in_stack_00000010);
      FUN_00680100(uVar1,uVar7);
      iVar2 = FUN_0067e1b0();
      if (iVar2 == 0) {
        *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + in_stack_00000010;
      }
      else {
        FUN_0067e7a0(&local_14);
        *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + in_stack_00000010;
        puVar4 = (undefined4 *)FUN_0067e7a0(local_2c);
        uVar1 = *puVar4;
        uVar7 = puVar4[1];
        uVar8 = puVar4[2];
        puVar5 = local_44;
        uVar6 = local_8;
        FUN_0067e760(local_38);
        puVar4 = (undefined4 *)FUN_0067ec00(puVar5,uVar6);
        FUN_00680bb0(local_50,*puVar4,puVar4[1],puVar4[2],local_14,local_10,local_c,uVar1,uVar7,
                     uVar8);
      }
    }
  }
  return local_8;
}



/* ===== 67f9d0  FUN_0067f9d0  size=14 ===== */

uint FUN_0067f9d0(int param_1)

{
  return param_1 + 0x1fU >> 5;
}



/* ===== 67f9e0  FUN_0067f9e0  size=87 ===== */

void FUN_0067f9e0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702d59;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  std::basic_string<char,std::char_traits<char>,std::allocator<char>_>::
  basic_string<char,std::char_traits<char>,std::allocator<char>_>
            (local_54,s_vector<bool>_too_long_007294a8);
  local_8 = 0;
  FID_conflict_bad_exception(local_54);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_38,(ThrowInfo *)&DAT_0073c774);
}



/* ===== 67fa60  FUN_0067fa60  size=35 ===== */

undefined4 __thiscall FUN_0067fa60(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 67fa90  FUN_0067fa90  size=26 ===== */

int __fastcall FUN_0067fa90(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 67fab0  FUN_0067fab0  size=22 ===== */

void __fastcall FUN_0067fab0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 67fad0  FUN_0067fad0  size=48 ===== */

int __thiscall FUN_0067fad0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0067fa90();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 67fb00  FUN_0067fb00  size=145 ===== */

undefined4 * __thiscall
FUN_0067fb00(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_006800e0(&local_c,param_3,param_4);
  FUN_006800e0(local_14,param_5,param_6);
  cVar1 = FUN_006802f0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_00680c60(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0067fba0(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 67fba0  FUN_0067fba0  size=36 ===== */

void __thiscall FUN_0067fba0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00680cd0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 67fbd0  FUN_0067fbd0  size=84 ===== */

void FUN_0067fbd0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00702d89;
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



/* ===== 67fc50  FUN_0067fc50  size=182 ===== */

undefined4 * __fastcall FUN_0067fc50(undefined4 *param_1)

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
  puStack_c = &LAB_00702dc9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_00680d10(&stack0x00000004);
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



/* ===== 67fd10  FUN_0067fd10  size=16 ===== */

undefined4 __fastcall FUN_0067fd10(undefined4 param_1)

{
  return param_1;
}



/* ===== 67fd20  FUN_0067fd20  size=25 ===== */

void FUN_0067fd20(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 67fd40  FUN_0067fd40  size=27 ===== */

void __thiscall FUN_0067fd40(undefined4 param_1,undefined4 param_2)

{
  FUN_00680d20(param_2,0,param_1);
  return;
}



/* ===== 67fd60  FUN_0067fd60  size=70 ===== */

int __thiscall FUN_0067fd60(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_00680060();
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  if (param_4 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_4);
  return param_1;
}



/* ===== 67fdb0  FUN_0067fdb0  size=38 ===== */

undefined4 __fastcall FUN_0067fdb0(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_c [8];
  
  puVar2 = local_c;
  FUN_00417d10(puVar2,param_1);
  iVar1 = FUN_0067f450(puVar2);
  return *(undefined4 *)(iVar1 + 4);
}



/* ===== 67fde0  FUN_0067fde0  size=28 ===== */

undefined4 __thiscall FUN_0067fde0(undefined4 param_1,undefined4 param_2)

{
  FUN_006801f0(param_2);
  return param_1;
}



/* ===== 67fe00  FUN_0067fe00  size=83 ===== */

int __thiscall FUN_0067fe00(int param_1,uint param_2,int param_3)

{
  FUN_00680080();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 67fe60  FUN_0067fe60  size=76 ===== */

undefined4 __thiscall FUN_0067fe60(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 67feb0  FUN_0067feb0  size=34 ===== */

undefined4 __thiscall FUN_0067feb0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0067fd60(param_2,0,param_3);
  return param_1;
}



/* ===== 67fee0  FUN_0067fee0  size=287 ===== */

int __thiscall FUN_0067fee0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 != 0) {
    cVar1 = FUN_00417d50();
    if ((cVar1 == '\0') || (*(int *)(param_1 + 4) == 0)) {
      _invalid_parameter_noinfo();
    }
    if (param_2 < 0) {
      uVar2 = FUN_0067f680();
      if (uVar2 < (uint)-param_2) {
        _invalid_parameter_noinfo();
      }
    }
    else {
      iVar3 = FUN_0067f680();
      iVar4 = FUN_00417d10();
      if (*(uint *)(iVar4 + 8) < (uint)(iVar3 + param_2)) {
        _invalid_parameter_noinfo();
      }
    }
    if ((param_2 < 0) && (*(uint *)(param_1 + 8) < (uint)-param_2)) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) - ((-*(int *)(param_1 + 8) - 1U >> 5) * 4 + 4);
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) % 0x20;
    }
    else {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
      *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) + (*(uint *)(param_1 + 8) >> 5) * 4;
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) % 0x20;
    }
  }
  return param_1;
}



