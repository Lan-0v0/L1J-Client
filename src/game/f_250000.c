/* ===== 650030  FUN_00650030  size=223 ===== */

undefined4 __thiscall
FUN_00650030(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x4c))(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x54))(0xffffffff,param_3,param_4,param_5);
    }
    else {
      cVar1 = (**(code **)(*(int *)param_1[0x37] + 0x24))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = (**(code **)(*param_1 + 0x54))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 650110  FUN_00650110  size=361 ===== */

void __fastcall FUN_00650110(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    if (param_1[0x39] != 0) {
      (**(code **)(*(int *)param_1[0x39] + 0x14))();
    }
    (**(code **)(*param_1 + 100))(local_c);
    FUN_0040cf50(local_14,local_c);
    uVar2 = (**(code **)(*param_1 + 0x68))(local_1c);
    uVar2 = FUN_00428720(local_24,uVar2);
    FUN_0040cf50(local_2c,uVar2);
    cVar1 = FUN_0040e5f0(local_c);
    if (cVar1 != '\0') {
      FUN_0040cf50(local_34,local_c);
      uVar2 = (**(code **)(*param_1 + 0x68))(local_3c);
      uVar2 = FUN_00428720(local_44,uVar2);
      FUN_0040cf50(local_4c,uVar2);
      if ((DAT_0076ba30 != 0x3b5) && (DAT_0076ba30 != 0x4e4)) {
        FUN_0058a810(DAT_007669cc,0);
      }
    }
    (**(code **)(*(int *)param_1[0x37] + 0x28))();
    FUN_0064d060();
  }
  return;
}



/* ===== 650280  FUN_00650280  size=217 ===== */

void __fastcall FUN_00650280(int *param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  (**(code **)(*param_1 + 100))(&local_10);
  local_8 = 4;
  if (param_1[0x3c] != 0) {
    local_8 = 6;
  }
  iVar1 = FUN_00589980(local_10,local_c,param_1[0x25],param_1[0x26],param_1[0x36],local_8);
  param_1[0x37] = iVar1;
  *(uint *)(param_1[0x37] + 0x98) = (uint)*(byte *)(param_1 + 0x3b);
  if (param_1[0x3a] != 0) {
    FUN_00425280(param_1[0x3a]);
  }
  (**(code **)(*(int *)param_1[0x37] + 0x50))();
  FUN_00443420();
  return;
}



/* ===== 650360  FUN_00650360  size=170 ===== */

void __thiscall FUN_00650360(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_3,s_LimitText_007270cc);
  if (iVar1 == 0) {
    uVar2 = FUN_004a1a20(&param_4);
    *(undefined4 *)(param_1 + 0xe8) = uVar2;
  }
  else {
    iVar1 = strcmp(param_3,s_OnlyNumber_007270d8);
    if (iVar1 == 0) {
      iVar1 = FUN_004a1a20(&param_4);
      if (0 < iVar1) {
        *(undefined1 *)(param_1 + 0xec) = 1;
      }
    }
    else {
      iVar1 = strcmp(param_3,s_ReadOnly_007270e4);
      if (iVar1 == 0) {
        uVar2 = FUN_004a1a20(&param_4);
        *(undefined4 *)(param_1 + 0xf0) = uVar2;
      }
      else {
        FUN_0064c0e0(param_2,param_3,param_4);
      }
    }
  }
  return;
}



/* ===== 650410  FUN_00650410  size=33 ===== */

void __fastcall FUN_00650410(undefined4 param_1)

{
  FUN_00587ae0(param_1);
  FUN_0064bef0();
  return;
}



/* ===== 650440  FUN_00650440  size=388 ===== */

void __thiscall FUN_00650440(int *param_1,char param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (param_2 == '\0') {
    if (*(char *)((int)param_1 + 0x9d) != '\0') {
      (**(code **)(*(int *)param_1[0x37] + 0x50))();
      FUN_00443420();
    }
  }
  else if (*(char *)((int)param_1 + 0x9d) == '\0') {
    (**(code **)(*param_1 + 100))(local_c);
    FUN_0040cf50(local_14,local_c);
    uVar1 = (**(code **)(*param_1 + 0x68))(local_1c);
    uVar1 = FUN_00428720(local_24,uVar1);
    FUN_0040cf50(local_2c,uVar1);
    FUN_0040cf50(local_34,local_c);
    uVar1 = (**(code **)(*param_1 + 0x68))(local_3c);
    uVar1 = FUN_00428720(local_44,uVar1);
    FUN_0040cf50(local_4c,uVar1);
    if ((DAT_0076ba30 != 0x3b5) && (DAT_0076ba30 != 0x4e4)) {
      FUN_0058a810(DAT_007669cc,0);
    }
    FUN_00443400();
    (**(code **)(*(int *)param_1[0x37] + 0x4c))();
  }
  FUN_0064c8e0(param_2,param_3,param_4);
  return;
}



/* ===== 6505d0  FUN_006505d0  size=38 ===== */

void __fastcall FUN_006505d0(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x18))();
  return;
}



/* ===== 650600  FUN_00650600  size=93 ===== */

void __fastcall FUN_00650600(int param_1)

{
  char local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x5c))(local_40c);
  atoi(local_40c);
  FUN_006ccf30();
  return;
}



/* ===== 650660  FUN_00650660  size=93 ===== */

void __fastcall FUN_00650660(int param_1)

{
  char local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x5c))(local_40c);
  _atoi64(local_40c);
  FUN_006ccf30();
  return;
}



/* ===== 6506c0  FUN_006506c0  size=118 ===== */

void __thiscall FUN_006506c0(int param_1,int param_2)

{
  char local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _itoa(param_2,local_40c,10);
  FUN_00587ae0();
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x60))(local_40c);
  FUN_006ccf30();
  return;
}



/* ===== 650740  FUN_00650740  size=122 ===== */

void __thiscall FUN_00650740(int param_1,undefined4 param_2,undefined4 param_3)

{
  char local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _i64toa(CONCAT44(param_3,param_2),local_40c,10);
  FUN_00587ae0();
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x60))(local_40c);
  FUN_006ccf30();
  return;
}



/* ===== 6507c0  FUN_006507c0  size=42 ===== */

void __thiscall FUN_006507c0(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x5c))(param_2);
  return;
}



/* ===== 6507f0  FUN_006507f0  size=31 ===== */

void FUN_006507f0(undefined4 param_1)

{
  FUN_00589500(param_1);
  return;
}



/* ===== 650810  FUN_00650810  size=133 ===== */

void __thiscall FUN_00650810(int param_1,undefined4 param_2)

{
  undefined1 local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x5c))(local_40c);
  FUN_00587ae0();
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x60))(param_2);
  FUN_006ccf30();
  return;
}



/* ===== 6508a0  FUN_006508a0  size=177 ===== */

undefined4 __fastcall FUN_006508a0(int param_1)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0xe0) != 0) {
    operator_delete(*(void **)(param_1 + 0xe0));
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  pvVar1 = operator_new__(*(int *)(param_1 + 0xe8) * 2 + 1);
  *(void **)(param_1 + 0xe0) = pvVar1;
  memset(*(void **)(param_1 + 0xe0),0,*(int *)(param_1 + 0xe8) * 2 + 1);
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x5c))(*(undefined4 *)(param_1 + 0xe0));
  return *(undefined4 *)(param_1 + 0xe0);
}



/* ===== 650960  FUN_00650960  size=25 ===== */

void __fastcall FUN_00650960(undefined4 param_1)

{
  FUN_00587ae0(param_1);
  return;
}



/* ===== 650980  FUN_00650980  size=55 ===== */

void __thiscall FUN_00650980(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xdc) != 0) {
    *(undefined4 *)(param_1 + 0xe8) = param_2;
    FUN_00425280(param_2);
  }
  return;
}



/* ===== 6509c0  FUN_006509c0  size=82 ===== */

void __thiscall FUN_006509c0(int param_1,byte param_2)

{
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0xdc) != 0) {
    *(uint *)(param_1 + 0xf0) = (uint)param_2;
    local_8 = 4;
    if (param_2 != 0) {
      local_8 = 6;
    }
    FUN_0045de80(local_8);
  }
  return;
}



/* ===== 650a20  FUN_00650a20  size=192 ===== */

undefined4 * __fastcall FUN_00650a20(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ff778;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00727644;
  param_1[0x36] = DAT_0076ba30;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  memset(param_1 + 0x3c,0,0x400);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 650ae0  FUN_00650ae0  size=44 ===== */

void * __thiscall FUN_00650ae0(void *param_1,uint param_2)

{
  FUN_00650b10();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 650b10  FUN_00650b10  size=84 ===== */

void __fastcall FUN_00650b10(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ff7a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00727644;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 650b70  FUN_00650b70  size=137 ===== */

void __fastcall FUN_00650b70(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x50))();
  FUN_00443420();
  if (*(int *)(param_1 + 0xdc) != 0) {
    if (*(undefined4 **)(param_1 + 0xdc) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xdc))(1);
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  FUN_0064bfb0();
  return;
}



/* ===== 650c00  FUN_00650c00  size=259 ===== */

undefined4 __thiscall
FUN_00650c00(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x4c))(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    if (cVar1 == '\0') {
      (**(code **)(*param_1 + 0x54))(0xffffffff,param_3,param_4,param_5);
      if (param_2 == 0x202) {
        (**(code **)(*(int *)param_1[0x37] + 0x1c))();
      }
    }
    else {
      cVar1 = (**(code **)(*(int *)param_1[0x37] + 0x24))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        return 1;
      }
      cVar1 = (**(code **)(*param_1 + 0x54))(param_2,param_3,param_4,param_5);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}



/* ===== 650d10  FUN_00650d10  size=325 ===== */

void __fastcall FUN_00650d10(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    (**(code **)(*param_1 + 100))(local_c);
    FUN_0040cf50(local_14,local_c);
    uVar2 = (**(code **)(*param_1 + 0x68))(local_1c);
    uVar2 = FUN_00428720(local_24,uVar2);
    FUN_0040cf50(local_2c,uVar2);
    cVar1 = FUN_0040e5f0(local_c);
    if (cVar1 != '\0') {
      FUN_0040cf50(local_34,local_c);
      uVar2 = (**(code **)(*param_1 + 0x68))(local_3c);
      uVar2 = FUN_00428720(local_44,uVar2);
      FUN_0040cf50(local_4c,uVar2);
      if ((DAT_0076ba30 != 0x3b5) && (DAT_0076ba30 != 0x4e4)) {
        FUN_0058a810(DAT_007669cc,0);
      }
    }
    (**(code **)(*(int *)param_1[0x37] + 0x28))();
    FUN_0064d060();
  }
  return;
}



/* ===== 650e60  FUN_00650e60  size=282 ===== */

void __fastcall FUN_00650e60(int *param_1)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  (**(code **)(*param_1 + 100))(&local_10);
  local_8 = 5;
  if (param_1[0x3b] != 0) {
    local_8 = 7;
  }
  iVar1 = FUN_00589980(local_10,local_c,param_1[0x25],param_1[0x26],param_1[0x36],local_8);
  param_1[0x37] = iVar1;
  FUN_00425280(0x50);
  if (param_1[0x38] != 0) {
    FUN_00425280(param_1[0x38]);
  }
  if (param_1[0x3a] != 0) {
    FUN_00650f80(param_1[0x3a]);
  }
  if (param_1[0x39] != 0) {
    FUN_0043bf40(param_1[0x39]);
  }
  (**(code **)(*(int *)param_1[0x37] + 0x50))();
  FUN_00443420();
  return;
}



/* ===== 650f80  FUN_00650f80  size=22 ===== */

void __thiscall FUN_00650f80(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}



/* ===== 650fa0  FUN_00650fa0  size=266 ===== */

void __thiscall FUN_00650fa0(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_3,s_LimitText_007270f0);
  if (iVar1 == 0) {
    uVar2 = FUN_004a1a20(&param_4);
    *(undefined4 *)(param_1 + 0xe0) = uVar2;
  }
  else {
    iVar1 = strcmp(param_3,s_LimitByte_007270fc);
    if (iVar1 == 0) {
      uVar2 = FUN_004a1a20(&param_4);
      *(undefined4 *)(param_1 + 0xe4) = uVar2;
    }
    else {
      iVar1 = strcmp(param_3,s_LimitLine_00727108);
      if (iVar1 == 0) {
        uVar2 = FUN_004a1a20(&param_4);
        *(undefined4 *)(param_1 + 0xe8) = uVar2;
      }
      else {
        iVar1 = strcmp(param_3,s_ReadOnly_00727114);
        if (iVar1 == 0) {
          uVar2 = FUN_004a1a20(&param_4);
          *(undefined4 *)(param_1 + 0xec) = uVar2;
        }
        else {
          iVar1 = strcmp(param_3,&DAT_00727120);
          if (iVar1 == 0) {
            strcpy_s((char *)(param_1 + 0xf0),0x400,param_4);
          }
          else {
            FUN_0064c0e0(param_2,param_3,param_4);
          }
        }
      }
    }
  }
  return;
}



/* ===== 6510b0  FUN_006510b0  size=33 ===== */

void __fastcall FUN_006510b0(undefined4 param_1)

{
  FUN_00587ae0(param_1);
  FUN_0064bef0();
  return;
}



/* ===== 6510e0  FUN_006510e0  size=388 ===== */

void __thiscall FUN_006510e0(int *param_1,char param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined1 local_4c [8];
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  if (param_2 == '\0') {
    if (*(char *)((int)param_1 + 0x9d) != '\0') {
      (**(code **)(*(int *)param_1[0x37] + 0x50))();
      FUN_00443420();
    }
  }
  else if (*(char *)((int)param_1 + 0x9d) == '\0') {
    (**(code **)(*param_1 + 100))(local_c);
    FUN_0040cf50(local_14,local_c);
    uVar1 = (**(code **)(*param_1 + 0x68))(local_1c);
    uVar1 = FUN_00428720(local_24,uVar1);
    FUN_0040cf50(local_2c,uVar1);
    FUN_0040cf50(local_34,local_c);
    uVar1 = (**(code **)(*param_1 + 0x68))(local_3c);
    uVar1 = FUN_00428720(local_44,uVar1);
    FUN_0040cf50(local_4c,uVar1);
    if ((DAT_0076ba30 != 0x3b5) && (DAT_0076ba30 != 0x4e4)) {
      FUN_0058a810(DAT_007669cc,0);
    }
    FUN_00443400();
    (**(code **)(*(int *)param_1[0x37] + 0x4c))();
  }
  FUN_0064c8e0(param_2,param_3,param_4);
  return;
}



/* ===== 651270  FUN_00651270  size=93 ===== */

void __fastcall FUN_00651270(int param_1)

{
  char local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x5c))(local_40c);
  atoi(local_40c);
  FUN_006ccf30();
  return;
}



/* ===== 6512d0  FUN_006512d0  size=118 ===== */

void __thiscall FUN_006512d0(int param_1,int param_2)

{
  char local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  _itoa(param_2,local_40c,10);
  FUN_00587ae0();
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x60))(local_40c);
  FUN_006ccf30();
  return;
}



/* ===== 651350  FUN_00651350  size=42 ===== */

void __thiscall FUN_00651350(int param_1,undefined4 param_2)

{
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x5c))(param_2);
  return;
}



/* ===== 651380  FUN_00651380  size=78 ===== */

int __fastcall FUN_00651380(int param_1)

{
  memset((void *)(param_1 + 0xf0),0,0x400);
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x5c))(param_1 + 0xf0);
  return param_1 + 0xf0;
}



/* ===== 6513d0  FUN_006513d0  size=31 ===== */

void FUN_006513d0(undefined4 param_1)

{
  FUN_00589500(param_1);
  return;
}



/* ===== 6513f0  FUN_006513f0  size=145 ===== */

void __thiscall FUN_006513f0(int param_1,undefined4 param_2)

{
  undefined1 local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x5c))(local_40c);
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x4c))();
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x60))(param_2);
  FUN_006ccf30();
  return;
}



/* ===== 651490  FUN_00651490  size=82 ===== */

void __thiscall FUN_00651490(int param_1,byte param_2)

{
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0xdc) != 0) {
    *(uint *)(param_1 + 0xec) = (uint)param_2;
    local_8 = 5;
    if (param_2 != 0) {
      local_8 = 7;
    }
    FUN_0045de80(local_8);
  }
  return;
}



/* ===== 6514f0  FUN_006514f0  size=55 ===== */

void __thiscall FUN_006514f0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xdc) != 0) {
    *(undefined4 *)(param_1 + 0xe0) = param_2;
    FUN_00425280(param_2);
  }
  return;
}



/* ===== 651530  FUN_00651530  size=55 ===== */

void __thiscall FUN_00651530(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xdc) != 0) {
    *(undefined4 *)(param_1 + 0xe8) = param_2;
    FUN_00650f80(param_2);
  }
  return;
}



/* ===== 651570  FUN_00651570  size=38 ===== */

void __fastcall FUN_00651570(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xdc) + 0x18))();
  return;
}



/* ===== 6515a0  FUN_006515a0  size=191 ===== */

undefined4 * __fastcall FUN_006515a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ff7d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  *param_1 = &PTR_FUN_007276ec;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0xffffffff;
  param_1[0x39] = 0;
  param_1[0x3a] = 1;
  param_1[0x3b] = 0xffffffff;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0xffffffff;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 651660  FUN_00651660  size=44 ===== */

void * __thiscall FUN_00651660(void *param_1,uint param_2)

{
  FUN_00651690();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 651690  FUN_00651690  size=84 ===== */

void __fastcall FUN_00651690(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ff808;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007276ec;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6516f0  FUN_006516f0  size=121 ===== */

void __fastcall FUN_006516f0(int *param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    (**(code **)(*param_1 + 100))(&local_c);
    (**(code **)(*param_1 + 0x7c))(local_c,local_8);
    (**(code **)(*param_1 + 0x80))(local_c,local_8);
    (**(code **)(*param_1 + 0x84))(local_c,local_8);
    FUN_0064d060();
  }
  return;
}



/* ===== 651770  FUN_00651770  size=63 ===== */

void __thiscall FUN_00651770(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (-1 < *(int *)(param_1 + 0xe0)) {
    switch(*(undefined4 *)(param_1 + 0xd8)) {
    case 0:
      param_3 = DAT_008bf90c + param_3;
      param_2 = DAT_008bf908 + param_2;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0xe0));
      FUN_00424d40(uVar2,param_2,param_3);
      break;
    case 1:
      param_3 = DAT_008bf90c + param_3;
      param_2 = DAT_008bf908 + param_2;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0xe0));
      FUN_0041c370(uVar2,param_2,param_3);
      break;
    case 2:
      uVar1 = (uint)*(ushort *)(param_1 + 0xdc);
      param_3 = DAT_008bf90c + param_3;
      param_2 = DAT_008bf908 + param_2;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0xe0));
      FUN_00428750(uVar2,param_2,param_3,uVar1);
      break;
    case 3:
      param_3 = DAT_008bf90c + param_3;
      param_2 = DAT_008bf908 + param_2;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0xe0));
      FUN_004328c0(uVar2,param_2,param_3);
      break;
    case 4:
      param_3 = DAT_008bf90c + param_3;
      param_2 = DAT_008bf908 + param_2;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0xe0));
      FUN_0042eb40(uVar2,param_2,param_3);
      break;
    case 5:
      uVar1 = (uint)*(ushort *)(param_1 + 0xdc);
      param_3 = DAT_008bf90c + param_3;
      param_2 = DAT_008bf908 + param_2;
      uVar2 = DAT_007a83f0;
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0xe0));
      FUN_004b8590(uVar2,param_2,param_3,uVar1);
    }
  }
  return;
}



/* ===== 651d90  FUN_00651d90  size=13 ===== */

void FUN_00651d90(void)

{
  return;
}



/* ===== 651da0  FUN_00651da0  size=225 ===== */

void __fastcall FUN_00651da0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x94) == 0) {
    if (*(int *)(param_1 + 0xe0) < 0) {
      if (-1 < *(int *)(param_1 + 0xec)) {
        iVar2 = FUN_00458cf0(*(undefined4 *)(param_1 + 0xec));
        *(int *)(param_1 + 0x94) = (int)*(char *)(iVar2 + 2);
      }
    }
    else {
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0xe0));
      uVar1 = FUN_00424970();
      *(undefined4 *)(param_1 + 0x94) = uVar1;
    }
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    if (*(int *)(param_1 + 0xe0) < 0) {
      if (-1 < *(int *)(param_1 + 0xec)) {
        iVar2 = FUN_00458cf0(*(undefined4 *)(param_1 + 0xec));
        *(int *)(param_1 + 0x98) = (int)*(char *)(iVar2 + 3);
      }
    }
    else {
      FUN_0041c3b0(*(undefined4 *)(param_1 + 0xe0));
      uVar1 = FUN_004249a0();
      *(undefined4 *)(param_1 + 0x98) = uVar1;
    }
  }
  return;
}



/* ===== 651e90  FUN_00651e90  size=138 ===== */

void FUN_00651e90(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,&DAT_00727128);
  if (iVar1 == 0) {
    FUN_00651f20(param_3);
  }
  else {
    iVar1 = strcmp(param_2,&DAT_00727130);
    if (iVar1 == 0) {
      FUN_00651fe0(param_3);
    }
    else {
      iVar1 = strcmp(param_2,(char *)&PTR_LAB_00727138);
      if (iVar1 == 0) {
        FUN_006520a0(param_3);
      }
      else {
        FUN_0064c0e0(param_1,param_2,param_3);
      }
    }
  }
  return;
}



/* ===== 651f20  FUN_00651f20  size=187 ===== */

void __thiscall FUN_00651f20(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sVar1 = strlen(param_2);
  FUN_005764d0(0x3b,param_2,local_4c,0x40,param_2,sVar1);
  iVar2 = atoi(local_4c);
  *(int *)(param_1 + 0xe0) = iVar2;
  sVar1 = strlen(param_2);
  FUN_005764d0(0x3b,param_2,local_4c,0x40,param_2,sVar1);
  iVar2 = atoi(local_4c);
  *(int *)(param_1 + 0xd8) = iVar2;
  if (*(int *)(param_1 + 0xd8) == 2) {
    iVar2 = atoi(param_2);
    *(int *)(param_1 + 0xdc) = iVar2;
  }
  FUN_006ccf30();
  return;
}



/* ===== 651fe0  FUN_00651fe0  size=187 ===== */

void __thiscall FUN_00651fe0(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sVar1 = strlen(param_2);
  FUN_005764d0(0x3b,param_2,local_4c,0x40,param_2,sVar1);
  iVar2 = atoi(local_4c);
  *(int *)(param_1 + 0xec) = iVar2;
  sVar1 = strlen(param_2);
  FUN_005764d0(0x3b,param_2,local_4c,0x40,param_2,sVar1);
  iVar2 = atoi(local_4c);
  *(int *)(param_1 + 0xe4) = iVar2;
  if (*(int *)(param_1 + 0xe4) == 0) {
    iVar2 = atoi(param_2);
    *(int *)(param_1 + 0xe8) = iVar2;
  }
  FUN_006ccf30();
  return;
}



/* ===== 6520a0  FUN_006520a0  size=153 ===== */

void __thiscall FUN_006520a0(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sVar1 = strlen(param_2);
  FUN_005764d0(0x3b,param_2,local_4c,0x40,param_2,sVar1);
  iVar2 = atoi(local_4c);
  *(int *)(param_1 + 0xf4) = iVar2;
  sVar1 = strlen(param_2);
  FUN_005764d0(0x3b,param_2,local_4c,0x40,param_2,sVar1);
  iVar2 = atoi(local_4c);
  *(int *)(param_1 + 0xf0) = iVar2;
  FUN_006ccf30();
  return;
}



/* ===== 652140  FUN_00652140  size=146 ===== */

undefined4 * __fastcall FUN_00652140(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ff838;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  *param_1 = &PTR_FUN_0072777c;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined1 *)((int)param_1 + 0xdd) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6521e0  FUN_006521e0  size=44 ===== */

void * __thiscall FUN_006521e0(void *param_1,uint param_2)

{
  FUN_00652210();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 652210  FUN_00652210  size=84 ===== */

void __fastcall FUN_00652210(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ff868;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072777c;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 652270  FUN_00652270  size=205 ===== */

int __fastcall FUN_00652270(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  if (*(char *)(param_1 + 0x9d) != '\0') {
    if (*(char *)(param_1 + 0xdd) == '\0') {
      local_8 = *(int *)(param_1 + 0x94);
    }
    else {
      local_c = *(uint *)(param_1 + 0xe0);
      for (; (uVar1 = FUN_004659e0(), local_c < uVar1 && (local_8 < *(int *)(param_1 + 0x94)));
          local_8 = iVar3 + *(int *)(param_1 + 0xd8) + local_8) {
        puVar2 = (undefined4 *)FUN_00465a00(local_c);
        iVar3 = (**(code **)(*(int *)*puVar2 + 0x6c))();
        local_c = local_c + 1;
      }
      *(uint *)(param_1 + 0xe4) = local_c;
    }
  }
  return local_8;
}



/* ===== 652340  FUN_00652340  size=205 ===== */

int __fastcall FUN_00652340(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  if (*(char *)(param_1 + 0x9d) != '\0') {
    if (*(char *)(param_1 + 0xdc) == '\0') {
      local_8 = *(int *)(param_1 + 0x98);
    }
    else {
      local_c = *(uint *)(param_1 + 0xe0);
      for (; (uVar1 = FUN_004659e0(), local_c < uVar1 && (local_8 < *(int *)(param_1 + 0x98)));
          local_8 = iVar3 + *(int *)(param_1 + 0xd8) + local_8) {
        puVar2 = (undefined4 *)FUN_00465a00(local_c);
        iVar3 = (**(code **)(*(int *)*puVar2 + 0x70))();
        local_c = local_c + 1;
      }
      *(uint *)(param_1 + 0xe4) = local_c;
    }
  }
  return local_8;
}



/* ===== 652410  FUN_00652410  size=434 ===== */

void __fastcall FUN_00652410(int *param_1)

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
    local_10 = param_1[0x39];
    while (local_10 = local_10 + -1, param_1[0x38] <= local_10) {
      puVar2 = (undefined4 *)FUN_00465a00(local_10);
      cVar1 = (**(code **)(*(int *)*puVar2 + 0x60))(s_Scrollbar_0072713c);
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



/* ===== 6525d0  FUN_006525d0  size=45 ===== */

void __fastcall FUN_006525d0(int param_1)

{
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  FUN_0064bef0();
  return;
}



/* ===== 652600  FUN_00652600  size=177 ===== */

void __thiscall FUN_00652600(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_3,s_Vertical_00727148);
  if (iVar1 == 0) {
    iVar1 = FUN_004a1a20(&param_4);
    *(bool *)(param_1 + 0xdc) = iVar1 != 0;
  }
  else {
    iVar1 = strcmp(param_3,s_Horizontal_00727154);
    if (iVar1 == 0) {
      iVar1 = FUN_004a1a20(&param_4);
      *(bool *)(param_1 + 0xdd) = iVar1 != 0;
    }
    else {
      iVar1 = strcmp(param_3,(char *)&PTR_LAB_00727160);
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



/* ===== 6526c0  FUN_006526c0  size=25 ===== */

void FUN_006526c0(undefined4 param_1)

{
  FUN_0064c820(param_1);
  return;
}



/* ===== 6526e0  FUN_006526e0  size=109 ===== */

undefined4 __thiscall FUN_006526e0(undefined4 param_1,int param_2)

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



/* ===== 652750  FUN_00652750  size=97 ===== */

undefined4 * __fastcall FUN_00652750(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ff898;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064e2a0(uVar1);
  *param_1 = &PTR_FUN_00727804;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6527c0  FUN_006527c0  size=44 ===== */

void * __thiscall FUN_006527c0(void *param_1,uint param_2)

{
  FUN_006527f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6527f0  FUN_006527f0  size=84 ===== */

void __fastcall FUN_006527f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ff8c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00727804;
  local_8 = 0xffffffff;
  FUN_0064e3b0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 652850  FUN_00652850  size=491 ===== */

undefined4 __thiscall
FUN_00652850(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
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
      cVar1 = (**(code **)(*param_1 + 0x54))(param_2,param_3,param_4,param_5);
      if (param_2 == 0x201) {
        (**(code **)(*param_1 + 0x80))();
      }
      else {
        (**(code **)(*param_1 + 0x7c))(1);
      }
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



/* ===== 652a40  FUN_00652a40  size=39 ===== */

void __fastcall FUN_00652a40(int param_1)

{
  *(undefined1 *)(param_1 + 0xfc) = 0;
  *(undefined1 *)(param_1 + 0xfa) = 0;
  FUN_0064f370();
  return;
}



/* ===== 652a70  FUN_00652a70  size=55 ===== */

void __fastcall FUN_00652a70(int param_1)

{
  *(char *)(param_1 + 0xfc) = '\x01' - (*(char *)(param_1 + 0xfc) != '\0');
  *(undefined1 *)(param_1 + 0xfa) = *(undefined1 *)(param_1 + 0xfc);
  return;
}



/* ===== 652ab0  FUN_00652ab0  size=87 ===== */

undefined4 * __fastcall FUN_00652ab0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ff8f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00652750(uVar1);
  *param_1 = &PTR_FUN_0072788c;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 652b10  FUN_00652b10  size=44 ===== */

void * __thiscall FUN_00652b10(void *param_1,uint param_2)

{
  FUN_00652b40();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 652b40  FUN_00652b40  size=84 ===== */

void __fastcall FUN_00652b40(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ff928;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072788c;
  local_8 = 0xffffffff;
  FUN_006527f0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 652ba0  FUN_00652ba0  size=120 ===== */

void __fastcall FUN_00652ba0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0xb0) != 0) {
    local_8 = 0;
    while( true ) {
      uVar1 = FUN_004659e0();
      if (uVar1 <= local_8) break;
      puVar2 = (undefined4 *)FUN_00465a00(local_8);
      (**(code **)(*(int *)*puVar2 + 0x1c))();
      local_8 = local_8 + 1;
    }
  }
  FUN_00652a70();
  return;
}



/* ===== 652c20  FUN_00652c20  size=79 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00652c20(void)

{
  _DAT_009e33c8 = CreateFontA(0xb,0,0,0,500,0,0,0,0x81,0,1,0,0,s_Times_New_Roman_00727164);
  return;
}



/* ===== 652c70  FUN_00652c70  size=280 ===== */

undefined4 * __fastcall FUN_00652c70(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ff958;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00727914;
  param_1[0x36] = 0xffffffff;
  param_1[0x37] = DAT_00762a98;
  param_1[0x38] = DAT_00762a60;
  param_1[0x39] = DAT_00762a7c;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0xe9) = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 1;
  param_1[0x3f] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  memset(param_1 + 0x40,0,0x200);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 652d90  FUN_00652d90  size=44 ===== */

void * __thiscall FUN_00652d90(void *param_1,uint param_2)

{
  FUN_00652dc0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 652dc0  FUN_00652dc0  size=84 ===== */

void __fastcall FUN_00652dc0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ff988;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00727914;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 652e20  FUN_00652e20  size=73 ===== */

void __fastcall FUN_00652e20(int *param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    (**(code **)(*param_1 + 100))(&local_c);
    (**(code **)(*param_1 + 0x7c))(local_c,local_8);
    FUN_0064d060();
  }
  return;
}



/* ===== 652e70  FUN_00652e70  size=1182 ===== */

void __thiscall FUN_00652e70(int param_1,int param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint local_3c;
  uint local_2c;
  int local_20;
  int local_1c;
  char *local_18;
  int local_c;
  int local_8;
  
  sVar1 = strlen((char *)(param_1 + 0x100));
  if (sVar1 != 0) {
    if (*(int *)(param_1 + 0xdc) == -1) {
      iVar2 = FUN_0057e7c0();
      if (0xfa < iVar2 - *(int *)(param_1 + 0x304)) {
        for (local_1c = 0; local_1c < 0x200; local_1c = local_1c + 1) {
          iVar3 = rand();
          *(char *)(param_1 + local_1c + 0x308) = (char)(iVar3 % 0x4d);
        }
        *(int *)(param_1 + 0x304) = iVar2;
      }
      local_c = DAT_008bf908 + param_2 + *(int *)(param_1 + 0xf4);
      iVar2 = DAT_008bf90c + param_3 + *(int *)(param_1 + 0xf8);
      local_8 = 0;
      for (local_18 = (char *)(param_1 + 0x100); *local_18 != '\0'; local_18 = local_18 + local_20)
      {
        local_20 = 1;
        if (DAT_0076ba30 == 0) {
          local_3c = (int)*local_18 & 0x80;
        }
        else {
          local_3c = func_0x02d404e8(DAT_0076ba30,*local_18);
        }
        if (local_3c != 0) {
          local_20 = 2;
        }
        if (*(int *)(param_1 + 0xfc) == 0) {
          local_c = FUN_0046acb0(DAT_007a83f0,local_18,local_20,DAT_0076ba30,local_c,iVar2,
                                 (&DAT_00762a60)[*(char *)(param_1 + local_8 + 0x308)]);
        }
        else if (*(int *)(param_1 + 0xfc) == 1) {
          local_c = FUN_0046c5d0(DAT_007a83f0,local_18,local_20,DAT_0076ba30,local_c,iVar2,
                                 (&DAT_00762a60)[*(char *)(param_1 + local_8 + 0x308)],DAT_00762a60)
          ;
        }
        local_8 = local_8 + 1;
      }
    }
    else {
      local_2c = *(uint *)(param_1 + 0xdc);
      if ((*(char *)(param_1 + 0xe9) != '\0') && (*(char *)(param_1 + 0xe8) != '\0')) {
        local_2c = *(uint *)(param_1 + 0xe4);
      }
      iVar3 = DAT_008bf908 + param_2 + *(int *)(param_1 + 0xf4);
      iVar2 = DAT_008bf90c + param_3 + *(int *)(param_1 + 0xf8);
      if (*(int *)(param_1 + 0xd8) == -1) {
        iVar4 = *(int *)(param_1 + 0xfc);
        if (iVar4 == 0) {
          FUN_0046b980(DAT_007a83f0,param_1 + 0x100,iVar3,iVar2,local_2c,1);
        }
        else if (iVar4 == 1) {
          uVar7 = *(undefined4 *)(param_1 + 0xe0);
          iVar4 = DAT_0076ba30;
          iVar5 = iVar3;
          iVar6 = iVar2;
          sVar1 = strlen((char *)(param_1 + 0x100));
          FUN_0046c5d0(DAT_007a83f0,param_1 + 0x100,sVar1,iVar4,iVar5,iVar6,local_2c,uVar7);
        }
        else if (iVar4 == 2) {
          FUN_00469550(DAT_007a83f0,iVar3,iVar2,param_1 + 0x100,local_2c & 0xffff);
        }
      }
      else {
        iVar4 = *(int *)(param_1 + 0xfc);
        if (iVar4 == 0) {
          iVar4 = iVar3;
          iVar5 = iVar2;
          sVar1 = strlen((char *)(param_1 + 0x100));
          FUN_0046aba0(DAT_007a83f0,*(undefined4 *)(&DAT_009e33c8 + *(int *)(param_1 + 0xd8) * 4),
                       param_1 + 0x100,sVar1,iVar4,iVar5,local_2c);
        }
        else if (iVar4 == 1) {
          uVar7 = *(undefined4 *)(param_1 + 0xe0);
          iVar4 = iVar3;
          iVar5 = iVar2;
          sVar1 = strlen((char *)(param_1 + 0x100));
          FUN_0046c3a0(DAT_007a83f0,*(undefined4 *)(&DAT_009e33c8 + *(int *)(param_1 + 0xd8) * 4),
                       param_1 + 0x100,sVar1,iVar4,iVar5,local_2c,uVar7);
        }
        else if (iVar4 == 2) {
          FUN_00469550(DAT_007a83f0,iVar3,iVar2,param_1 + 0x100,local_2c & 0xffff);
        }
      }
      iVar4 = FUN_0046d940(param_1 + 0x100);
      if (*(int *)(param_1 + 0x300) == 1) {
        FUN_0051002d(DAT_007a83f0,iVar3,iVar2 + 6,iVar3 + iVar4,iVar2 + 6,(undefined2)DAT_00762a6c);
      }
      else if (*(int *)(param_1 + 0x300) == 2) {
        FUN_0051002d(DAT_007a83f0,iVar3,iVar2 + 0xc,iVar3 + iVar4,iVar2 + 0xc,
                     (undefined2)DAT_00762a6c);
      }
    }
  }
  return;
}



/* ===== 653310  FUN_00653310  size=141 ===== */

void __fastcall FUN_00653310(int param_1)

{
  undefined4 local_8;
  
  local_8 = FUN_0046d940(param_1 + 0x100);
  if (*(int *)(param_1 + 0xfc) == 2) {
    local_8 = local_8 / 2;
  }
  if (*(int *)(param_1 + 0xec) == 1) {
    *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0x94) / 2 - local_8 / 2;
  }
  else if (*(int *)(param_1 + 0xec) == 2) {
    *(int *)(param_1 + 0xf4) = (*(int *)(param_1 + 0x94) - local_8) + -1;
  }
  return;
}



/* ===== 6533a0  FUN_006533a0  size=116 ===== */

void __fastcall FUN_006533a0(int param_1)

{
  undefined4 local_8;
  
  local_8 = 0xc;
  if (*(int *)(param_1 + 0xfc) == 2) {
    local_8 = 6;
  }
  if (*(int *)(param_1 + 0xf0) == 1) {
    *(int *)(param_1 + 0xf8) = (*(int *)(param_1 + 0x98) - local_8) / 2;
  }
  else if (*(int *)(param_1 + 0xf0) == 2) {
    *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0x98) - local_8;
  }
  return;
}



/* ===== 653420  FUN_00653420  size=43 ===== */

void __fastcall FUN_00653420(int *param_1)

{
  (**(code **)(*param_1 + 0x84))();
  (**(code **)(*param_1 + 0x80))();
  return;
}



/* ===== 653450  FUN_00653450  size=151 ===== */

void __fastcall FUN_00653450(int *param_1)

{
  size_t sVar1;
  int iVar2;
  
  if (param_1[0x25] == 0) {
    sVar1 = strlen((char *)(param_1 + 0x40));
    if (sVar1 != 0) {
      iVar2 = FUN_0046d940(param_1 + 0x40);
      param_1[0x25] = iVar2;
    }
  }
  if (param_1[0x26] == 0) {
    param_1[0x26] = 0xc;
  }
  sVar1 = strlen((char *)(param_1 + 0x40));
  if (sVar1 != 0) {
    (**(code **)(*param_1 + 0x80))();
    (**(code **)(*param_1 + 0x84))();
  }
  return;
}



/* ===== 6534f0  FUN_006534f0  size=798 ===== */

void __thiscall FUN_006534f0(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = strcmp(param_3,s_FontColor_00727174);
  if (iVar1 == 0) {
    iVar1 = FUN_004a1a20(&param_4);
    sVar2 = strlen(param_4);
    if (sVar2 == 0) {
      *(int *)(param_1 + 0xdc) = iVar1;
      *(int *)(param_1 + 0xdc) =
           ((int)(*(uint *)(param_1 + 0xdc) & 0xff0000) >> 0x13) << 0xb |
           ((int)(*(uint *)(param_1 + 0xdc) & 0xff00) >> 10) << 5 |
           (int)(*(uint *)(param_1 + 0xdc) & 0xff) >> 3;
    }
    else {
      iVar3 = FUN_004a1a20(&param_4);
      iVar4 = FUN_004a1a20(&param_4);
      *(int *)(param_1 + 0xdc) = (iVar1 >> 3) << 0xb | (iVar3 >> 2) << 5 | iVar4 >> 3;
    }
  }
  else {
    iVar1 = strcmp(param_3,s_BackColor_00727180);
    if (iVar1 == 0) {
      iVar1 = FUN_004a1a20(&param_4);
      sVar2 = strlen(param_4);
      if (sVar2 == 0) {
        *(int *)(param_1 + 0xe0) = iVar1;
        *(int *)(param_1 + 0xe0) =
             ((int)(*(uint *)(param_1 + 0xdc) & 0xff0000) >> 0x13) << 0xb |
             ((int)(*(uint *)(param_1 + 0xdc) & 0xff00) >> 10) << 5 |
             (int)(*(uint *)(param_1 + 0xdc) & 0xff) >> 3;
      }
      else {
        iVar3 = FUN_004a1a20(&param_4);
        uVar5 = FUN_004a1a20(&param_4);
        *(uint *)(param_1 + 0xe0) = iVar1 << 0xb | iVar3 << 5 | uVar5;
      }
    }
    else {
      iVar1 = strcmp(param_3,&DAT_0072718c);
      if (iVar1 == 0) {
        FUN_006538a0(param_4);
      }
      else {
        iVar1 = strcmp(param_3,s_String_00727194);
        if (iVar1 == 0) {
          FUN_00653810(param_4);
        }
        else {
          iVar1 = strcmp(param_3,s_Caption_0072719c);
          if (iVar1 == 0) {
            FUN_00653930(param_4);
          }
          else {
            iVar1 = strcmp(param_3,s_Align_007271a4);
            if (iVar1 == 0) {
              FUN_00653a90(param_4);
            }
            else {
              iVar1 = strcmp(param_3,s_HAlign_007271ac);
              if (iVar1 == 0) {
                FUN_00653b80(param_4);
              }
              else {
                iVar1 = strcmp(param_3,s_VAlign_007271b4);
                if (iVar1 == 0) {
                  FUN_00653c00(param_4);
                }
                else {
                  iVar1 = strcmp(param_3,&DAT_007271bc);
                  if (iVar1 == 0) {
                    FUN_00653a00(param_4);
                  }
                  else {
                    iVar1 = strcmp(param_3,&DAT_007271c4);
                    if (iVar1 == 0) {
                      FUN_006539b0(param_4);
                    }
                    else {
                      FUN_0064c0e0(param_2,param_3,param_4);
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
  return;
}



/* ===== 653810  FUN_00653810  size=141 ===== */

void __thiscall FUN_00653810(int *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sVar1 = strlen(param_2);
  FUN_005764d0(0x3b,param_2,local_4c,0x40,param_2,sVar1);
  iVar2 = atoi(local_4c);
  uVar3 = FUN_004021a0(iVar2);
  (**(code **)(*param_1 + 0x8c))(uVar3);
  iVar2 = atoi(param_2);
  param_1[0x3f] = iVar2;
  FUN_006ccf30();
  return;
}



/* ===== 6538a0  FUN_006538a0  size=141 ===== */

void __thiscall FUN_006538a0(int *param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char local_4c [64];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sVar1 = strlen(param_2);
  FUN_005764d0(0x3b,param_2,local_4c,0x40,param_2,sVar1);
  local_8 = atoi(local_4c);
  uVar2 = FUN_004021a0(local_8);
  (**(code **)(*param_1 + 0x8c))(uVar2);
  iVar3 = atoi(param_2);
  param_1[0x3f] = iVar3;
  FUN_006ccf30();
  return;
}



/* ===== 653930  FUN_00653930  size=114 ===== */

void __thiscall FUN_00653930(int *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined1 local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sVar1 = strlen(param_2);
  FUN_005764d0(0x3b,param_2,local_4c,0x40,param_2,sVar1);
  (**(code **)(*param_1 + 0x8c))(local_4c);
  iVar2 = atoi(param_2);
  param_1[0x3f] = iVar2;
  FUN_006ccf30();
  return;
}



/* ===== 6539b0  FUN_006539b0  size=35 ===== */

void __thiscall FUN_006539b0(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = atoi(param_2);
  *(int *)(param_1 + 0xd8) = iVar1;
  return;
}



/* ===== 6539e0  FUN_006539e0  size=25 ===== */

void __thiscall FUN_006539e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x300) = param_2;
  return;
}



/* ===== 653a00  FUN_00653a00  size=134 ===== */

void __thiscall FUN_00653a00(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,&DAT_007271cc);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x300) = 0;
  }
  else {
    iVar1 = strcmp(param_2,s_cancel_007271d4);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x300) = 1;
    }
    else {
      iVar1 = strcmp(param_2,s_under_007271dc);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x300) = 2;
      }
      else {
        *(undefined4 *)(param_1 + 0x300) = 0;
      }
    }
  }
  return;
}



/* ===== 653a90  FUN_00653a90  size=233 ===== */

void __thiscall FUN_00653a90(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,&DAT_007271e4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  else {
    iVar1 = strcmp(param_2,s_center_007271ec);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xec) = 1;
    }
    else {
      iVar1 = strcmp(param_2,s_right_007271f4);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0xec) = 2;
      }
      else {
        iVar1 = strcmp(param_2,(char *)&PTR_LAB_007271fc);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0xf0) = 0;
        }
        else {
          iVar1 = strcmp(param_2,s_middle_00727200);
          if (iVar1 == 0) {
            *(undefined4 *)(param_1 + 0xf0) = 1;
          }
          else {
            iVar1 = strcmp(param_2,s_bottom_00727208);
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 0xf0) = 2;
            }
          }
        }
      }
    }
  }
  return;
}



/* ===== 653b80  FUN_00653b80  size=119 ===== */

void __thiscall FUN_00653b80(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,&DAT_00727210);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xec) = 0;
  }
  else {
    iVar1 = strcmp(param_2,s_center_00727218);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xec) = 1;
    }
    else {
      iVar1 = strcmp(param_2,s_right_00727220);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0xec) = 2;
      }
    }
  }
  return;
}



/* ===== 653c00  FUN_00653c00  size=119 ===== */

void __thiscall FUN_00653c00(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,(char *)&PTR_LAB_00727228);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xf0) = 0;
  }
  else {
    iVar1 = strcmp(param_2,s_middle_0072722c);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xf0) = 1;
    }
    else {
      iVar1 = strcmp(param_2,s_bottom_00727234);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0xf0) = 2;
      }
    }
  }
  return;
}



/* ===== 653c80  FUN_00653c80  size=73 ===== */

void __thiscall FUN_00653c80(int *param_1,char *param_2)

{
  strcpy_s((char *)(param_1 + 0x40),0x200,param_2);
  (**(code **)(*param_1 + 0x80))();
  (**(code **)(*param_1 + 0x84))();
  return;
}



/* ===== 653cd0  FUN_00653cd0  size=69 ===== */

void __thiscall FUN_00653cd0(int *param_1,int param_2)

{
  _itoa(param_2,(char *)(param_1 + 0x40),10);
  (**(code **)(*param_1 + 0x80))();
  (**(code **)(*param_1 + 0x84))();
  return;
}



/* ===== 653d20  FUN_00653d20  size=73 ===== */

void __thiscall FUN_00653d20(int *param_1,undefined4 param_2,undefined4 param_3)

{
  _i64toa(CONCAT44(param_3,param_2),(char *)(param_1 + 0x40),10);
  (**(code **)(*param_1 + 0x80))();
  (**(code **)(*param_1 + 0x84))();
  return;
}



/* ===== 653d70  FUN_00653d70  size=90 ===== */

void __thiscall FUN_00653d70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  _i64toa(CONCAT44(param_3,param_2),(char *)(param_1 + 0x40),10);
  FUN_004b9b70(param_1 + 0x40);
  (**(code **)(*param_1 + 0x80))();
  (**(code **)(*param_1 + 0x84))();
  return;
}



/* ===== 653dd0  FUN_00653dd0  size=123 ===== */

undefined4 * __fastcall FUN_00653dd0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ff9d4;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00652c70(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007279b4;
  FUN_00440530();
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_00433910();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 653e50  FUN_00653e50  size=44 ===== */

void * __thiscall FUN_00653e50(void *param_1,uint param_2)

{
  FUN_00653e80();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 653e80  FUN_00653e80  size=120 ===== */

void __fastcall FUN_00653e80(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006ffa14;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007279b4;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = (uint)local_8._1_3_ << 8;
  FID_conflict__CAtlWinModule();
  local_8 = 0xffffffff;
  FUN_00652dc0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 653f00  FUN_00653f00  size=233 ===== */

void __fastcall FUN_00653f00(int param_1)

{
  size_t sVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_8;
  
  sVar1 = strlen((char *)(param_1 + 0x100));
  if (sVar1 != 0) {
    FUN_00654010();
  }
  if (*(int *)(param_1 + 0x94) == 0) {
    local_8 = 0;
    while( true ) {
      uVar2 = FUN_00417940();
      if (uVar2 <= local_8) break;
      puVar3 = (undefined4 *)FUN_00417960(local_8);
      sVar1 = strlen((char *)*puVar3);
      if (sVar1 < *(uint *)(param_1 + 0x94)) {
        local_10 = *(size_t *)(param_1 + 0x94);
      }
      else {
        puVar3 = (undefined4 *)FUN_00417960(local_8);
        local_10 = strlen((char *)*puVar3);
      }
      *(size_t *)(param_1 + 0x94) = local_10;
      local_8 = local_8 + 1;
    }
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    iVar4 = FUN_00417940();
    *(int *)(param_1 + 0x98) = iVar4 * 0xc;
  }
  return;
}



/* ===== 653ff0  FUN_00653ff0  size=27 ===== */

void __fastcall FUN_00653ff0(undefined4 param_1)

{
  FUN_00654210(param_1);
  FUN_0064bfb0();
  return;
}



/* ===== 654010  FUN_00654010  size=509 ===== */

void __fastcall FUN_00654010(int param_1)

{
  int iVar1;
  int iVar2;
  char *local_10;
  char *local_c;
  char *local_8;
  
  FUN_00654210();
  local_c = (char *)(param_1 + 0x100);
  local_10 = operator_new__(0x200);
  local_8 = local_10;
  memset(local_10,0,0x200);
  while (*local_c != '\0') {
    if ((*local_c == '\\') && (local_c[1] == 'n')) {
      FUN_00440600(&local_10);
      local_10 = operator_new__(0x200);
      local_8 = local_10;
      memset(local_10,0,0x200);
      local_c = local_c + 2;
    }
    else if (*local_c == '\n') {
      FUN_00440600(&local_10);
      local_10 = operator_new__(0x200);
      local_8 = local_10;
      memset(local_10,0,0x200);
      local_c = local_c + 1;
    }
    else {
      iVar1 = func_0x02d404e8(DAT_0076ba30,*local_c);
      if (iVar1 == 0) {
        *local_8 = *local_c;
        local_8 = local_8 + 1;
        local_c = local_c + 1;
      }
      else {
        *local_8 = *local_c;
        local_8[1] = local_c[1];
        local_8 = local_8 + 2;
        local_c = local_c + 2;
      }
      iVar1 = *(int *)(param_1 + 0x94);
      iVar2 = FUN_0046d940(local_10);
      if (iVar1 + -6 <= iVar2) {
        FUN_00440600(&local_10);
        local_10 = operator_new__(0x200);
        local_8 = local_10;
        memset(local_10,0,0x200);
      }
    }
  }
  FUN_00440600(&local_10);
  return;
}



/* ===== 654210  FUN_00654210  size=148 ===== */

void __fastcall FUN_00654210(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00417940(param_1);
    if (uVar1 <= local_8) break;
    piVar2 = (int *)FUN_00417960(local_8);
    if (*piVar2 != 0) {
      puVar3 = (undefined4 *)FUN_00417960(local_8);
      operator_delete((void *)*puVar3);
      puVar3 = (undefined4 *)FUN_00417960(local_8);
      *puVar3 = 0;
    }
    local_8 = local_8 + 1;
  }
  FUN_00440680();
  return;
}



/* ===== 6542b0  FUN_006542b0  size=113 ===== */

void __fastcall FUN_006542b0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xf0) == 1) {
    iVar1 = FUN_00417940();
    *(uint *)(param_1 + 0xf8) = (uint)(*(int *)(param_1 + 0x98) + iVar1 * -0xc) >> 1;
  }
  else if (*(int *)(param_1 + 0xf0) == 2) {
    iVar1 = FUN_00417940();
    *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0x98) + iVar1 * -0xc;
  }
  return;
}



/* ===== 654330  FUN_00654330  size=229 ===== */

void __fastcall FUN_00654330(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_8;
  
  uVar2 = FUN_00417940();
  FUN_00659fa0(uVar2);
  local_8 = 0;
  while( true ) {
    uVar3 = FUN_00417940();
    if (uVar3 <= local_8) break;
    puVar4 = (undefined4 *)FUN_00417960(local_8);
    iVar5 = FUN_0046d940(*puVar4);
    if (*(int *)(param_1 + 0xec) == 1) {
      iVar1 = *(int *)(param_1 + 0x94);
      piVar6 = (int *)FUN_00433ba0(local_8);
      *piVar6 = iVar1 / 2 - iVar5 / 2;
    }
    else if (*(int *)(param_1 + 0xec) == 2) {
      iVar1 = *(int *)(param_1 + 0x94);
      piVar6 = (int *)FUN_00433ba0(local_8);
      *piVar6 = (iVar1 - iVar5) + -1;
    }
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 654420  FUN_00654420  size=81 ===== */

void __thiscall FUN_00654420(int *param_1,char *param_2)

{
  strncpy((char *)(param_1 + 0x40),param_2,0x200);
  FUN_00654010();
  (**(code **)(*param_1 + 0x80))();
  (**(code **)(*param_1 + 0x84))();
  return;
}



/* ===== 654480  FUN_00654480  size=77 ===== */

void __thiscall FUN_00654480(int *param_1,int param_2)

{
  _itoa(param_2,(char *)(param_1 + 0x40),10);
  FUN_00654010();
  (**(code **)(*param_1 + 0x80))();
  (**(code **)(*param_1 + 0x84))();
  return;
}



/* ===== 6544d0  FUN_006544d0  size=512 ===== */

void __thiscall FUN_006544d0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_00417940(), local_8 < uVar1; local_8 = local_8 + 1) {
    puVar2 = (undefined4 *)FUN_00417960(local_8);
    sVar3 = strlen((char *)*puVar2);
    if (sVar3 != 0) {
      iVar7 = DAT_008bf908 + param_2;
      piVar4 = (int *)FUN_00433ba0(local_8);
      iVar7 = iVar7 + *piVar4;
      iVar6 = DAT_008bf90c + param_3 + *(int *)(param_1 + 0xf8) + local_8 * 0xc;
      if (*(int *)(param_1 + 0xfc) == 0) {
        uVar11 = 1;
        uVar10 = *(undefined4 *)(param_1 + 0xdc);
        iVar5 = iVar7;
        iVar9 = iVar6;
        puVar2 = (undefined4 *)FUN_00417960(local_8);
        FUN_0046b980(DAT_007a83f0,*puVar2,iVar5,iVar9,uVar10,uVar11);
      }
      else if (*(int *)(param_1 + 0xfc) == 1) {
        uVar10 = *(undefined4 *)(param_1 + 0xe0);
        uVar11 = *(undefined4 *)(param_1 + 0xdc);
        uVar8 = DAT_0076ba30;
        iVar5 = iVar7;
        iVar9 = iVar6;
        sVar3 = strlen((char *)(param_1 + 0x100));
        puVar2 = (undefined4 *)FUN_00417960(local_8);
        FUN_0046c5d0(DAT_007a83f0,*puVar2,sVar3,uVar8,iVar5,iVar9,uVar11,uVar10);
      }
      puVar2 = (undefined4 *)FUN_00417960(local_8);
      iVar5 = FUN_0046d940(*puVar2);
      if (*(int *)(param_1 + 0x300) == 1) {
        FUN_0051002d(DAT_007a83f0,iVar7,iVar6 + 6,iVar7 + iVar5,iVar6 + 6,(undefined2)DAT_00762a6c);
      }
      else if (*(int *)(param_1 + 0x300) == 2) {
        FUN_0051002d(DAT_007a83f0,iVar7,iVar6 + 0xc,iVar7 + iVar5,iVar6 + 0xc,
                     (undefined2)DAT_00762a6c);
      }
    }
  }
  return;
}



/* ===== 6546d0  FUN_006546d0  size=149 ===== */

undefined4 * __fastcall FUN_006546d0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffa38;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00652c70(uVar1);
  *param_1 = &PTR_FUN_00727a54;
  param_1[0x144] = 0;
  param_1[0x143] = 0;
  param_1[0x142] = 0;
  param_1[0x246] = 0;
  *(undefined1 *)(param_1 + 0x245) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 654770  FUN_00654770  size=44 ===== */

void * __thiscall FUN_00654770(void *param_1,uint param_2)

{
  FUN_006547a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 6547a0  FUN_006547a0  size=84 ===== */

void __fastcall FUN_006547a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ffa68;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00727a54;
  local_8 = 0xffffffff;
  FUN_00652dc0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 654800  FUN_00654800  size=1287 ===== */

void __thiscall FUN_00654800(int param_1,int param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_44;
  uint local_3c;
  uint local_2c;
  int local_20;
  char *local_1c;
  int local_10;
  int local_c;
  
  sVar1 = strlen((char *)(param_1 + 0x100));
  if (sVar1 != 0) {
    if (*(char *)(param_1 + 0x914) != '\0') {
      iVar2 = FUN_0057e7c0();
      if (*(int *)(param_1 + 0x508) == 0) {
        local_3c = *(int *)(param_1 + 0x510) + *(int *)(param_1 + 0x50c);
      }
      else {
        local_3c = *(uint *)(param_1 + 0x510);
      }
      if (local_3c < (uint)(iVar2 - *(int *)(param_1 + 0x91c))) {
        FUN_00655010();
        uVar3 = FUN_0057e7c0();
        *(undefined4 *)(param_1 + 0x91c) = uVar3;
      }
    }
    if (*(int *)(param_1 + 0xdc) == -1) {
      iVar2 = FUN_0057e7c0();
      if (0xfa < iVar2 - *(int *)(param_1 + 0x304)) {
        for (local_20 = 0; local_20 < 0x200; local_20 = local_20 + 1) {
          iVar4 = rand();
          *(char *)(param_1 + local_20 + 0x308) = (char)(iVar4 % 0x4d);
        }
        *(int *)(param_1 + 0x304) = iVar2;
      }
      local_10 = DAT_008bf908 + param_2 + *(int *)(param_1 + 0xf4);
      iVar2 = DAT_008bf90c + param_3 + *(int *)(param_1 + 0xf8);
      local_1c = (char *)(param_1 + 0x100);
      local_c = 0;
      while (*local_1c != '\0') {
        if (*(int *)(param_1 + 0xfc) == 0) {
          local_10 = FUN_0046acb0(DAT_007a83f0,local_1c,1,DAT_0076ba30,local_10,iVar2,
                                  (&DAT_00762a60)[*(char *)(param_1 + local_c + 0x308)]);
        }
        else if (*(int *)(param_1 + 0xfc) == 1) {
          local_10 = FUN_0046c5d0(DAT_007a83f0,local_1c,1,DAT_0076ba30,local_10,iVar2,
                                  (&DAT_00762a60)[*(char *)(param_1 + local_c + 0x308)],DAT_00762a60
                                 );
        }
        if (DAT_0076ba30 == 0) {
          local_44 = (int)*local_1c & 0x80;
        }
        else {
          local_44 = func_0x02d404e8(DAT_0076ba30,*local_1c);
        }
        if (local_44 == 0) {
          local_1c = local_1c + 1;
        }
        else {
          local_1c = local_1c + 2;
        }
        local_c = local_c + 1;
      }
    }
    else {
      local_2c = *(uint *)(param_1 + 0xdc);
      if ((*(char *)(param_1 + 0xe9) != '\0') && (*(char *)(param_1 + 0xe8) != '\0')) {
        local_2c = *(uint *)(param_1 + 0xe4);
      }
      iVar2 = DAT_008bf908 + param_2 + *(int *)(param_1 + 0xf4);
      iVar4 = DAT_008bf90c + param_3 + *(int *)(param_1 + 0xf8);
      if (*(int *)(param_1 + 0xd8) == -1) {
        iVar5 = *(int *)(param_1 + 0xfc);
        if (iVar5 == 0) {
          FUN_0046b980(DAT_007a83f0,param_1 + 0x100,iVar2,iVar4,local_2c,1);
        }
        else if (iVar5 == 1) {
          uVar3 = *(undefined4 *)(param_1 + 0xe0);
          iVar5 = DAT_0076ba30;
          iVar6 = iVar2;
          iVar7 = iVar4;
          sVar1 = strlen((char *)(param_1 + 0x100));
          FUN_0046c5d0(DAT_007a83f0,param_1 + 0x100,sVar1,iVar5,iVar6,iVar7,local_2c,uVar3);
        }
        else if (iVar5 == 2) {
          FUN_00469550(DAT_007a83f0,iVar2,iVar4,param_1 + 0x100,local_2c & 0xffff);
        }
      }
      else {
        iVar5 = *(int *)(param_1 + 0xfc);
        if (iVar5 == 0) {
          iVar5 = iVar2;
          iVar6 = iVar4;
          sVar1 = strlen((char *)(param_1 + 0x100));
          FUN_0046aba0(DAT_007a83f0,*(undefined4 *)(&DAT_009e33c8 + *(int *)(param_1 + 0xd8) * 4),
                       param_1 + 0x100,sVar1,iVar5,iVar6,local_2c);
        }
        else if (iVar5 == 1) {
          uVar3 = *(undefined4 *)(param_1 + 0xe0);
          iVar5 = iVar2;
          iVar6 = iVar4;
          sVar1 = strlen((char *)(param_1 + 0x100));
          FUN_0046c3a0(DAT_007a83f0,*(undefined4 *)(&DAT_009e33c8 + *(int *)(param_1 + 0xd8) * 4),
                       param_1 + 0x100,sVar1,iVar5,iVar6,local_2c,uVar3);
        }
        else if (iVar5 == 2) {
          FUN_00469550(DAT_007a83f0,iVar2,iVar4,param_1 + 0x100,local_2c & 0xffff);
        }
      }
      iVar5 = FUN_0046d940(param_1 + 0x100);
      if (*(int *)(param_1 + 0x300) == 1) {
        FUN_0051002d(DAT_007a83f0,iVar2,iVar4 + 6,iVar2 + iVar5,iVar4 + 6,(undefined2)DAT_00762a6c);
      }
      else if (*(int *)(param_1 + 0x300) == 2) {
        FUN_0051002d(DAT_007a83f0,iVar2,iVar4 + 0xc,iVar2 + iVar5,iVar4 + 0xc,
                     (undefined2)DAT_00762a6c);
      }
    }
  }
  return;
}



/* ===== 654d10  FUN_00654d10  size=121 ===== */

void __thiscall FUN_00654d10(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_3,s_CycleMS_0072723c);
  if (iVar1 == 0) {
    uVar2 = FUN_004a1a20(&param_4);
    *(undefined4 *)(param_1 + 0x50c) = uVar2;
  }
  else {
    iVar1 = strcmp(param_3,s_ScrollMS_00727244);
    if (iVar1 == 0) {
      uVar2 = FUN_004a1a20(&param_4);
      *(undefined4 *)(param_1 + 0x510) = uVar2;
    }
    else {
      FUN_006534f0(param_2,param_3,param_4);
    }
  }
  return;
}



/* ===== 654d90  FUN_00654d90  size=483 ===== */

void __thiscall FUN_00654d90(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  uint local_21c;
  uint local_210;
  char local_20c [512];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  strcpy_s((char *)(param_1 + 0x514),0x400,param_2);
  strcat_s((char *)(param_1 + 0x514),0x400,param_2);
  local_8 = FUN_0046d940(param_2);
  if (*(int *)(param_1 + 0x94) < local_8) {
    local_210 = 0;
    memset(local_20c,0,0x200);
    while (sVar1 = strlen(param_2), local_210 < sVar1) {
      iVar2 = FUN_0046d940(local_20c);
      if ((iVar2 < *(int *)(param_1 + 0x94)) && (0 < (int)local_210)) {
        strncpy(local_20c,param_2,local_210);
      }
      if (DAT_0076ba30 == 0) {
        local_21c = (int)param_2[local_210] & 0x80;
      }
      else {
        local_21c = func_0x02d404e8(DAT_0076ba30,param_2[local_210]);
      }
      if (local_21c == 0) {
        local_210 = local_210 + 1;
      }
      else {
        local_210 = local_210 + 2;
      }
    }
    sVar1 = strlen(local_20c);
    *(size_t *)(param_1 + 0x918) = sVar1;
    strcpy_s((char *)(param_1 + 0x100),0x200,local_20c);
  }
  else {
    strcpy_s((char *)(param_1 + 0x100),0x200,param_2);
  }
  FUN_006ccf30();
  return;
}



/* ===== 654f80  FUN_00654f80  size=35 ===== */

void __fastcall FUN_00654f80(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0057e7c0();
  *(undefined4 *)(param_1 + 0x91c) = uVar1;
  *(undefined1 *)(param_1 + 0x914) = 1;
  return;
}



/* ===== 654fb0  FUN_00654fb0  size=21 ===== */

void __fastcall FUN_00654fb0(int param_1)

{
  *(undefined1 *)(param_1 + 0x914) = 0;
  return;
}



/* ===== 654fd0  FUN_00654fd0  size=59 ===== */

void __fastcall FUN_00654fd0(int param_1)

{
  *(undefined1 *)(param_1 + 0x914) = 0;
  func_0x6555bb90(param_1 + 0x100,param_1 + 0x514,*(undefined4 *)(param_1 + 0x918));
  return;
}



/* ===== 655010  FUN_00655010  size=367 ===== */

void __fastcall FUN_00655010(int param_1)

{
  char *_Source;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_8;
  
  local_10 = *(int *)(param_1 + 0x508);
  if (DAT_0076ba30 == 0) {
    local_18 = (int)*(char *)(param_1 + local_10 + 0x514) & 0x80;
  }
  else {
    local_18 = func_0x02d404e8(DAT_0076ba30,*(undefined1 *)(param_1 + local_10 + 0x514));
  }
  if (local_18 == 0) {
    local_10 = local_10 + 1;
  }
  else {
    local_10 = local_10 + 2;
  }
  *(int *)(param_1 + 0x508) = local_10;
  _Source = (char *)(param_1 + 0x514 + local_10);
  local_8 = 0;
  while (local_10 < *(int *)(param_1 + 0x508) + *(int *)(param_1 + 0x918)) {
    if (DAT_0076ba30 == 0) {
      local_1c = (int)*(char *)(param_1 + local_10 + 0x514) & 0x80;
    }
    else {
      local_1c = func_0x02d404e8(DAT_0076ba30,*(undefined1 *)(param_1 + local_10 + 0x514));
    }
    if (local_1c == 0) {
      local_10 = local_10 + 1;
      local_8 = local_8 + 1;
    }
    else {
      local_10 = local_10 + 2;
      local_8 = local_8 + 2;
    }
  }
  memset((void *)(param_1 + 0x100),0,0x200);
  strncpy((char *)(param_1 + 0x100),_Source,local_8);
  if (*(int *)(param_1 + 0x918) < *(int *)(param_1 + 0x508)) {
    *(undefined4 *)(param_1 + 0x508) = 0;
  }
  return;
}



/* ===== 655180  FUN_00655180  size=185 ===== */

undefined4 * __fastcall FUN_00655180(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffa98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006515a0(uVar1);
  *param_1 = &PTR_FUN_00727af4;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 655240  FUN_00655240  size=44 ===== */

void * __thiscall FUN_00655240(void *param_1,uint param_2)

{
  FUN_00655270();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 655270  FUN_00655270  size=84 ===== */

void __fastcall FUN_00655270(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ffac8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00727af4;
  local_8 = 0xffffffff;
  FUN_00651690(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6552d0  FUN_006552d0  size=520 ===== */

undefined4 __thiscall
FUN_006552d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x3f) = 0;
      if (param_1[0x41] != 0) {
        (**(code **)(*(int *)param_1[0x41] + 0x58))(0,1,1);
      }
      *(undefined1 *)((int)param_1 + 0x9f) = 0;
      if (param_1[0x28] != 0) {
        (**(code **)(*(int *)param_1[0x28] + 0x58))(0,1,1);
      }
    }
    else if ((param_1[0x40] != 0) && (*(char *)(param_1[0x40] + 0x9d) != '\0')) {
      cVar1 = (**(code **)(*(int *)param_1[0x40] + 0x74))(&param_4);
      if (cVar1 == '\0') {
        *(undefined1 *)(param_1 + 0x3f) = 0;
        if (param_1[0x41] != 0) {
          (**(code **)(*(int *)param_1[0x41] + 0x58))(0,1,1);
        }
        *(undefined1 *)((int)param_1 + 0x9e) = 1;
        *(undefined1 *)((int)param_1 + 0x9f) = 1;
        if (param_1[0x28] != 0) {
          (**(code **)(*(int *)param_1[0x28] + 0x58))(1,1,1);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x3f) = 1;
        if (param_1[0x41] != 0) {
          (**(code **)(*(int *)param_1[0x41] + 0x58))(1,1,1);
        }
        *(undefined1 *)((int)param_1 + 0x9e) = 0;
        *(undefined1 *)((int)param_1 + 0x9f) = 0;
        if (param_1[0x28] != 0) {
          (**(code **)(*(int *)param_1[0x28] + 0x58))(0,1,1);
        }
      }
    }
    cVar1 = FUN_0064ce30(param_2,param_3,param_4,param_5);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



/* ===== 6554e0  FUN_006554e0  size=559 ===== */

void __fastcall FUN_006554e0(int *param_1)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char local_28 [8];
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    FUN_006516f0();
    (**(code **)(*param_1 + 100))(&local_c);
    if (param_1[0x43] != 0) {
      local_10 = func_0x02d70b27();
      local_18 = 100;
      if (99 < (uint)(local_10 - param_1[0x45])) {
        param_1[0x45] = local_10;
        param_1[0x44] = param_1[0x44] + 1;
        local_1c = 8;
        if (7 < param_1[0x44]) {
          param_1[0x44] = 8;
          param_1[0x43] = 0;
        }
      }
      local_14 = FUN_00424d80(param_1[0x44] + 0x60c);
      FUN_0056c0b0(DAT_007a83f0,DAT_008bf908 + local_c,DAT_008bf90c + local_8,0x1f);
    }
    if ((param_1[0x40] != 0) && (*(char *)(param_1[0x40] + 0x9d) != '\0')) {
      (**(code **)(*(int *)param_1[0x40] + 0x14))();
    }
    if (1 < param_1[0x3e]) {
      if (param_1[0x3e] < 1000) {
        _itoa(param_1[0x3e],local_28,10);
      }
      else {
        strcpy_s(local_28,5,&DAT_00727250);
      }
      if (((*(byte *)(param_1 + 0x42) & 1) == 0) && (param_1[0x3b] != 5)) {
        uVar6 = 0;
        iVar3 = DAT_008bf90c + 1 + local_8;
        iVar2 = DAT_008bf908 + 1 + local_c;
        uVar4 = DAT_00762a98;
        uVar5 = DAT_00762a60;
        sVar1 = strlen(local_28);
        FUN_0046c9e0(DAT_007a83f0,local_28,sVar1,iVar2,iVar3,uVar4,uVar5,uVar6);
      }
    }
    if (((char)param_1[0x3f] != '\0') && (param_1[0x41] != 0)) {
      (**(code **)(*(int *)param_1[0x41] + 0x14))();
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 655710  FUN_00655710  size=128 ===== */

void __fastcall FUN_00655710(int param_1)

{
  *(undefined1 *)(param_1 + 0x9f) = 0;
  *(undefined1 *)(param_1 + 0xfc) = 0;
  (**(code **)(**(int **)(param_1 + 0xa0) + 0x58))(0,1,1);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  if (*(int *)(param_1 + 0x100) != 0) {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x58))(0,1,1);
  }
  FUN_0064bef0();
  return;
}



/* ===== 655790  FUN_00655790  size=325 ===== */

void __fastcall FUN_00655790(int param_1)

{
  if (*(int *)(param_1 + 0xa0) != 0) {
    (**(code **)(**(int **)(param_1 + 0xa0) + 0x20))();
    if (*(undefined4 **)(param_1 + 0xa0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xa0))(1);
    }
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    (**(code **)(**(int **)(param_1 + 0x100) + 0x20))();
    if (*(undefined4 **)(param_1 + 0x100) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x100))(1);
    }
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    (**(code **)(**(int **)(param_1 + 0x104) + 0x20))();
    if (*(undefined4 **)(param_1 + 0x104) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x104))(1);
    }
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  FUN_0064bfb0();
  return;
}



/* ===== 6558e0  FUN_006558e0  size=142 ===== */

void __thiscall FUN_006558e0(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x60))(s_Desc_Tooltip_00727258);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_2 + 0x60))(s_Plus_Mark_00727268);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_2 + 0x60))(s_Image_Tooltip_00727274);
      if (cVar1 == '\0') {
        FUN_0064c320(param_2);
      }
      else {
        *(int **)(param_1 + 0x104) = param_2;
      }
    }
    else {
      *(int **)(param_1 + 0x100) = param_2;
    }
  }
  else {
    *(int **)(param_1 + 0xa0) = param_2;
  }
  return;
}



/* ===== 655970  FUN_00655970  size=36 ===== */

void FUN_00655970(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  FUN_0064c8e0(param_1,param_2,param_3);
  return;
}



/* ===== 6559a0  FUN_006559a0  size=38 ===== */

void __thiscall FUN_006559a0(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x108) = *(byte *)(param_1 + 0x108) | param_2;
  return;
}



/* ===== 6559d0  FUN_006559d0  size=40 ===== */

void __thiscall FUN_006559d0(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x108) = *(byte *)(param_1 + 0x108) & ~param_2;
  return;
}



/* ===== 655a00  FUN_00655a00  size=52 ===== */

void __fastcall FUN_00655a00(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x10c) = 1;
  *(undefined4 *)(param_1 + 0x110) = 0;
  uVar1 = func_0x02d70b27();
  *(undefined4 *)(param_1 + 0x114) = uVar1;
  return;
}



/* ===== 655a40  FUN_00655a40  size=109 ===== */

undefined4 * __fastcall FUN_00655a40(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffaf8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_006515a0(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00727b84;
  memset(param_1 + 0x3e,0,0x10);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 655ab0  FUN_00655ab0  size=44 ===== */

void * __thiscall FUN_00655ab0(void *param_1,uint param_2)

{
  FUN_00655ae0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 655ae0  FUN_00655ae0  size=84 ===== */

void __fastcall FUN_00655ae0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ffb28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00727b84;
  local_8 = 0xffffffff;
  FUN_00651690(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 655b40  FUN_00655b40  size=150 ===== */

void __fastcall FUN_00655b40(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    (**(code **)(*param_1 + 100))(&local_c);
    if (-1 < param_1[0x38]) {
      uVar8 = 0x8003;
      iVar4 = param_1[0x3e];
      iVar5 = param_1[0x3f];
      iVar6 = param_1[0x40];
      iVar7 = param_1[0x41];
      iVar1 = DAT_008bf90c + local_8;
      iVar2 = DAT_008bf908 + local_c;
      uVar3 = DAT_007a83f0;
      FUN_0041c3b0(param_1[0x38]);
      FUN_00579300(uVar3,iVar2,iVar1,iVar4,iVar5,iVar6,iVar7,uVar8);
    }
  }
  return;
}



/* ===== 655be0  FUN_00655be0  size=37 ===== */

void __thiscall FUN_00655be0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x100) = param_2;
  *(undefined4 *)(param_1 + 0x104) = param_3;
  return;
}



/* ===== 655c10  FUN_00655c10  size=351 ===== */

undefined4 * __fastcall FUN_00655c10(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffb58;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00727c14;
  param_1[0x36] = 0;
  param_1[0x537] = 1;
  param_1[0x538] = 0;
  param_1[0x539] = 0;
  param_1[0x5ba] = 0;
  param_1[0x5bb] = 0;
  param_1[0x5bc] = 0;
  param_1[0x5bd] = 0;
  param_1[0x5be] = 0;
  param_1[0x5bf] = DAT_00762a98;
  param_1[0x5c0] = DAT_00762a60;
  *(undefined1 *)(param_1 + 0x5c1) = 0;
  param_1[0x5c2] = 1;
  param_1[0x5c3] = 1;
  *(undefined1 *)(param_1 + 1) = 1;
  memset(param_1 + 0x37,0,0x1400);
  memset(param_1 + 0x53a,0,0x100);
  memset(param_1 + 0x57a,0,0x100);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 655d70  FUN_00655d70  size=44 ===== */

void * __thiscall FUN_00655d70(void *param_1,uint param_2)

{
  FUN_00655da0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 655da0  FUN_00655da0  size=84 ===== */

void __fastcall FUN_00655da0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ffb88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00727c14;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 655e00  FUN_00655e00  size=89 ===== */

void __fastcall FUN_00655e00(int *param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    FUN_0064d060();
    FUN_00657260();
    FUN_00657100();
    (**(code **)(*param_1 + 100))(&local_c);
    (**(code **)(*param_1 + 0x7c))(local_c,local_8);
  }
  return;
}



/* ===== 655e60  FUN_00655e60  size=330 ===== */

void __thiscall FUN_00655e60(int *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  size_t sVar1;
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  sVar1 = strlen((char *)(param_1 + 0x53a));
  if (sVar1 != 0) {
    sVar1 = strlen((char *)(param_1 + 0x57a));
    if (sVar1 != 0) {
      local_8 = FUN_0067cc70(param_1 + 0x57a);
      if (local_8 != 0) {
        local_c = (int *)FUN_00678b50(param_1 + 0x53a);
        if (local_c != (int *)0x0) {
          (**(code **)(*param_1 + 100))(&local_1c);
          local_14 = *(int *)(*(int *)(param_1[0x2c] + 0xb0) + 0x8c);
          local_10 = *(undefined4 *)(*(int *)(param_1[0x2c] + 0xb0) + 0x90);
          local_1c = local_14 + *(int *)(*(int *)(param_1[0x2c] + 0xb0) + 0x94);
          if (800 < local_1c + local_c[0x25]) {
            local_1c = local_14 - local_c[0x25];
          }
          local_18 = local_18 - local_c[0x26];
          FUN_0040cf50(local_24,&local_1c);
          (**(code **)(*local_c + 0x58))(*(undefined1 *)((int)param_1 + 0x9d),1,1);
        }
      }
    }
  }
  FUN_0064c8e0(param_2,param_3,param_4);
  return;
}



/* ===== 655fb0  FUN_00655fb0  size=1162 ===== */

void __thiscall FUN_00655fb0(int param_1,int param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (((*(char *)(param_1 + 0x9d) == '\0') || (*(int *)(param_1 + 0xd8) != 1)) ||
     (sVar1 = strlen((char *)(param_1 + 0xdc)), sVar1 != 0)) {
    if ((*(char *)(param_1 + 0x9d) != '\0') && (*(int *)(param_1 + 0xd8) != 0)) {
      local_c = DAT_008bf908 + param_2;
      local_8 = DAT_008bf90c + param_3 + *(int *)(param_1 + 0x16f8);
      if (*(int *)(param_1 + 0x14dc) != 0) {
        if (800 < local_c + *(int *)(param_1 + 0x94)) {
          local_c = local_c - *(int *)(param_1 + 0x94);
        }
        if (*(int *)(param_1 + 0x1708) == 0) {
          FUN_00547050(DAT_007a83f0,local_c,local_8,*(undefined4 *)(param_1 + 0x94),
                       *(undefined4 *)(param_1 + 0x98),DAT_00762a60);
        }
        else {
          FUN_00549430(DAT_007a83f0,local_c,local_8,*(undefined4 *)(param_1 + 0x94),
                       *(undefined4 *)(param_1 + 0x98));
        }
        FUN_00547050(DAT_007a83f0,local_c,local_8,*(int *)(param_1 + 0x94) + -1,1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_c + 1,local_8 + 1,*(int *)(param_1 + 0x94) + -2,1,
                     DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_c,local_8 + 1,1,*(int *)(param_1 + 0x98) + -1,DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_c + 1,local_8 + 2,1,*(int *)(param_1 + 0x98) + -2,
                     DAT_00762a7c);
        FUN_00547050(DAT_007a83f0,local_c + 1,local_8 + -1 + *(int *)(param_1 + 0x98),
                     *(int *)(param_1 + 0x94) + -1,1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,local_c + 2,local_8 + -2 + *(int *)(param_1 + 0x98),
                     *(int *)(param_1 + 0x94) + -2,1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,local_c + -1 + *(int *)(param_1 + 0x94),local_8,1,
                     *(int *)(param_1 + 0x98) + -1,DAT_00762a84);
        FUN_00547050(DAT_007a83f0,local_c + -2 + *(int *)(param_1 + 0x94),local_8 + 1,1,
                     *(int *)(param_1 + 0x98) + -2,DAT_00762a84);
        local_c = local_c + 5;
        local_8 = local_8 + 5;
      }
      for (local_10 = 0; local_10 < *(int *)(param_1 + 0xd8); local_10 = local_10 + 1) {
        local_14 = FUN_006571b0(param_1 + 0xdc + local_10 * 0x100);
        local_14 = local_14 + local_c;
        if (local_14 - DAT_008bf908 < 0) {
          local_14 = DAT_008bf908;
        }
        sVar1 = strlen((char *)(param_1 + 0xdc + local_10 * 0x100));
        if (800 < (int)((local_14 + sVar1 * 6) - DAT_008bf908)) {
          local_14 = sVar1 * -6 + DAT_008bf908 + 800;
        }
        if (*(char *)(param_1 + 0x1704) == '\0') {
          FUN_0046b980(DAT_007a83f0,param_1 + 0xdc + local_10 * 0x100,local_14,local_8,
                       *(undefined4 *)(param_1 + 0x16fc),1);
        }
        else {
          uVar5 = 0;
          uVar4 = *(undefined4 *)(param_1 + 0x1700);
          uVar3 = *(undefined4 *)(param_1 + 0x16fc);
          iVar2 = local_8;
          sVar1 = strlen((char *)(param_1 + 0xdc + local_10 * 0x100));
          FUN_0046c9e0(DAT_007a83f0,param_1 + 0xdc + local_10 * 0x100,sVar1,local_14,iVar2,uVar3,
                       uVar4,uVar5);
        }
        local_8 = local_8 + 0xc;
      }
    }
    if (*(int *)(param_1 + 0x14e0) != 0) {
      if (800 < param_2 + *(int *)(param_1 + 0x94)) {
        param_2 = 800 - *(int *)(param_1 + 0x94);
      }
      (**(code **)(**(int **)(param_1 + 0x14e0) + 0x7c))(param_2,param_3);
    }
  }
  return;
}



/* ===== 656440  FUN_00656440  size=428 ===== */

void __thiscall FUN_00656440(int param_1,char *param_2,char *param_3,size_t *param_4,int param_5)

{
  uint uVar1;
  size_t local_1c;
  int local_10;
  size_t local_c;
  char *local_8;
  
  if ((param_2 != (char *)0x0) || (param_3 != (char *)0x0)) {
    memset((void *)(param_1 + 0xdc),0,0x1400);
    local_8 = param_3;
    *(int *)(param_1 + 0xd8) = param_5 + 1;
    local_c = *param_4;
    strcpy_s((char *)(param_1 + 0xdc),0x100,param_2);
    for (local_10 = 1; local_10 < param_5 + 1; local_10 = local_10 + 1) {
      strncpy((char *)(param_1 + 0xdc + local_10 * 0x100),local_8,local_c);
      local_8 = param_3 + param_4[local_10 + -1];
      local_c = param_4[local_10] - param_4[local_10 + -1];
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(int *)(param_1 + 0x98) = (*(int *)(param_1 + 0xd8) + 1) * 0xc;
    for (local_10 = 0; local_10 < *(int *)(param_1 + 0xd8); local_10 = local_10 + 1) {
      local_1c = strlen((char *)(param_1 + 0xdc + local_10 * 0x100));
      if ((int)local_1c < *(int *)(param_1 + 0x94)) {
        local_1c = *(size_t *)(param_1 + 0x94);
      }
      *(size_t *)(param_1 + 0x94) = local_1c;
    }
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) * 6 + 10;
    uVar1 = *(uint *)(param_1 + 0x94) & 0x80000003;
    if ((int)uVar1 < 0) {
      uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
    }
    *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) - uVar1;
  }
  return;
}



/* ===== 6565f0  FUN_006565f0  size=1511 ===== */

void __thiscall FUN_006565f0(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  uint uVar4;
  char *local_20;
  char *local_1c;
  char *local_14;
  char *local_10;
  char *local_c;
  char *local_8;
  
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_1 + 0x16e8);
  memset((void *)(param_1 + 0xdc),0,0x1400);
  if ((*(int *)(param_1 + 0x170c) == 0) || (iVar2 = FUN_00402e80(param_2,0x5e), iVar2 == 0)) {
    if (*(int *)(param_1 + 0x94) == 0) {
      strcpy_s((char *)(param_1 + 0xdc),0x100,param_2);
      *(undefined4 *)(param_1 + 0xd8) = 1;
      *(int *)(param_1 + 0x98) = (*(int *)(param_1 + 0xd8) + 1) * 0xc;
      sVar3 = strlen((char *)(param_1 + 0xdc));
      *(size_t *)(param_1 + 0x94) = sVar3 * 6 + 10;
      uVar4 = *(uint *)(param_1 + 0x94) & 0x80000003;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
      }
      *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) - uVar4;
    }
    else {
      *(undefined4 *)(param_1 + 0xd8) = 0;
      local_20 = param_2;
      local_1c = (char *)(param_1 + 0xdc + *(int *)(param_1 + 0xd8) * 0x100);
      memset((void *)(param_1 + 0xdc),0,0x1400);
      while ((*local_20 != '\0' && (*(int *)(param_1 + 0xd8) < 0x14))) {
        iVar2 = func_0x02d404e8(DAT_0076ba30,*local_20);
        if (iVar2 != 0) {
          *local_1c = *local_20;
          local_1c = local_1c + 1;
          local_20 = local_20 + 1;
        }
        *local_1c = *local_20;
        local_1c = local_1c + 1;
        local_20 = local_20 + 1;
        sVar3 = strlen((char *)(param_1 + 0xdc + *(int *)(param_1 + 0xd8) * 0x100));
        if (*(uint *)(param_1 + 0x94) < (sVar3 + 1) * 6) {
          *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
          local_1c = (char *)(param_1 + 0xdc + *(int *)(param_1 + 0xd8) * 0x100);
        }
      }
      *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
      *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 0x14;
      uVar4 = *(uint *)(param_1 + 0x94) & 0x80000003;
      if ((int)uVar4 < 0) {
        uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
      }
      *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) - uVar4;
      *(int *)(param_1 + 0x98) = (*(int *)(param_1 + 0xd8) + 1) * 0xc;
    }
  }
  else if (*(int *)(param_1 + 0x94) == 0) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    local_14 = param_2;
    local_10 = (char *)(param_1 + 0xdc + *(int *)(param_1 + 0xd8) * 0x100);
    memset((void *)(param_1 + 0xdc),0,0x1400);
    pcVar1 = local_14;
    while ((local_14 = pcVar1, *local_14 != '\0' && (*(int *)(param_1 + 0xd8) < 0x14))) {
      iVar2 = func_0x02d404e8(DAT_0076ba30,*local_14);
      if (iVar2 != 0) {
        *local_10 = *local_14;
        local_10 = local_10 + 1;
        local_14 = local_14 + 1;
      }
      *local_10 = *local_14;
      local_10 = local_10 + 1;
      pcVar1 = local_14 + 1;
      if (local_14[1] == '^') {
        sVar3 = strlen((char *)(param_1 + 0xdc + *(int *)(param_1 + 0xd8) * 0x100));
        if (*(int *)(param_1 + 0x94) < (int)(sVar3 * 6)) {
          *(size_t *)(param_1 + 0x94) = sVar3 * 6;
        }
        *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
        local_10 = (char *)(param_1 + 0xdc + *(int *)(param_1 + 0xd8) * 0x100);
        pcVar1 = local_14 + 2;
      }
    }
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 0x14;
    uVar4 = *(uint *)(param_1 + 0x94) & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) - uVar4;
    *(int *)(param_1 + 0x98) = (*(int *)(param_1 + 0xd8) + 1) * 0xc;
  }
  else {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    local_c = param_2;
    local_8 = (char *)(param_1 + 0xdc + *(int *)(param_1 + 0xd8) * 0x100);
    memset((void *)(param_1 + 0xdc),0,0x1400);
    pcVar1 = local_c;
    while ((local_c = pcVar1, *local_c != '\0' && (*(int *)(param_1 + 0xd8) < 0x14))) {
      iVar2 = func_0x02d404e8(DAT_0076ba30,*local_c);
      if (iVar2 != 0) {
        *local_8 = *local_c;
        local_8 = local_8 + 1;
        local_c = local_c + 1;
      }
      *local_8 = *local_c;
      local_8 = local_8 + 1;
      pcVar1 = local_c + 1;
      if (local_c[1] == '^') {
        *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
        local_8 = (char *)(param_1 + 0xdc + *(int *)(param_1 + 0xd8) * 0x100);
        pcVar1 = local_c + 2;
      }
    }
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + 0x14;
    uVar4 = *(uint *)(param_1 + 0x94) & 0x80000003;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
    }
    *(uint *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) - uVar4;
    *(int *)(param_1 + 0x98) = (*(int *)(param_1 + 0xd8) + 1) * 0xc;
  }
  if (*(int *)(param_1 + 0x8c) == 0) {
    *(int *)(param_1 + 0x8c) = -(*(int *)(param_1 + 0x94) / 2);
  }
  if (*(int *)(param_1 + 0x90) == 0) {
    *(int *)(param_1 + 0x90) = -*(int *)(param_1 + 0x98);
  }
  return;
}



/* ===== 656be0  FUN_00656be0  size=36 ===== */

void FUN_00656be0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004021a0(param_1);
  FUN_006565f0(uVar1);
  return;
}



/* ===== 656c10  FUN_00656c10  size=1006 ===== */

void __thiscall FUN_00656c10(int param_1,undefined4 param_2,char *param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  size_t sVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 local_40;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffbbb;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = strcmp(param_3,s_String_00727284);
  if (iVar2 == 0) {
    FUN_006573d0(param_4);
  }
  else {
    iVar2 = strcmp(param_3,&DAT_0072728c);
    if (iVar2 == 0) {
      FUN_00657450(param_4);
    }
    else {
      iVar2 = strcmp(param_3,&DAT_00727294);
      if (iVar2 == 0) {
        FUN_006573a0(param_4);
      }
      else {
        iVar2 = strcmp(param_3,&DAT_0072729c);
        if (iVar2 == 0) {
          uVar3 = FUN_004a1a20(&param_4,uVar1);
          *(undefined4 *)(param_1 + 0x14dc) = uVar3;
        }
        else {
          iVar2 = strcmp(param_3,s_Opacity_007272a4);
          if (iVar2 == 0) {
            uVar3 = FUN_004a1a20(&param_4);
            *(undefined4 *)(param_1 + 0x1708) = uVar3;
          }
          else {
            iVar2 = strcmp(param_3,s_HAlign_007272ac);
            if (iVar2 == 0) {
              FUN_00657000(param_4);
            }
            else {
              iVar2 = strcmp(param_3,s_VAlign_007272b4);
              if (iVar2 == 0) {
                FUN_00657080(param_4);
              }
              else {
                iVar2 = strcmp(param_3,s_HatNewline_007272bc);
                if (iVar2 == 0) {
                  iVar2 = atoi(param_4);
                  *(int *)(param_1 + 0x170c) = iVar2;
                }
                else {
                  iVar2 = strcmp(param_3,&DAT_007272c8);
                  if (iVar2 == 0) {
                    pvVar4 = operator_new(0xf8);
                    local_8 = 0;
                    if (pvVar4 == (void *)0x0) {
                      local_40 = 0;
                    }
                    else {
                      local_40 = FUN_006515a0();
                    }
                    local_8 = 0xffffffff;
                    *(undefined4 *)(param_1 + 0x14e0) = local_40;
                    FUN_00651f20(param_4);
                    *(int *)(*(int *)(param_1 + 0x14e0) + 0xb0) = param_1;
                    (**(code **)(**(int **)(param_1 + 0x14e0) + 0x18))();
                    (**(code **)(**(int **)(param_1 + 0x14e0) + 0x58))(1,1,1);
                    *(undefined4 *)(param_1 + 0x94) =
                         *(undefined4 *)(*(int *)(param_1 + 0x14e0) + 0x94);
                    *(undefined4 *)(param_1 + 0x98) =
                         *(undefined4 *)(*(int *)(param_1 + 0x14e0) + 0x98);
                  }
                  else {
                    iVar2 = strcmp(param_3,s_Control_007272d0);
                    if (iVar2 == 0) {
                      strcpy_s((char *)(param_1 + 0x14e8),0x100,param_4);
                    }
                    else {
                      iVar2 = strcmp(param_3,s_UIName_007272d8);
                      if (iVar2 == 0) {
                        strcpy_s((char *)(param_1 + 0x15e8),0x100,param_4);
                      }
                      else {
                        iVar2 = strcmp(param_3,s_FontColor_007272e0);
                        if (iVar2 == 0) {
                          iVar2 = FUN_004a1a20(&param_4);
                          sVar5 = strlen(param_4);
                          if (sVar5 != 0) {
                            iVar6 = FUN_004a1a20(&param_4);
                            uVar1 = FUN_004a1a20(&param_4);
                            *(uint *)(param_1 + 0x16fc) = iVar2 << 0xb | iVar6 << 5 | uVar1;
                          }
                        }
                        else {
                          iVar2 = strcmp(param_3,s_BackColor_007272ec);
                          if (iVar2 == 0) {
                            iVar2 = FUN_004a1a20(&param_4);
                            sVar5 = strlen(param_4);
                            if (sVar5 != 0) {
                              iVar6 = FUN_004a1a20(&param_4);
                              uVar1 = FUN_004a1a20(&param_4);
                              *(uint *)(param_1 + 0x1700) = iVar2 << 0xb | iVar6 << 5 | uVar1;
                              *(undefined1 *)(param_1 + 0x1704) = 1;
                            }
                          }
                          else {
                            FUN_0064c0e0(param_2,param_3,param_4);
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
  return;
}



/* ===== 657000  FUN_00657000  size=119 ===== */

void __thiscall FUN_00657000(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,&DAT_007272f8);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x16ec) = 1;
  }
  else {
    iVar1 = strcmp(param_2,s_center_00727300);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x16ec) = 2;
    }
    else {
      iVar1 = strcmp(param_2,s_right_00727308);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x16ec) = 3;
      }
    }
  }
  return;
}



/* ===== 657080  FUN_00657080  size=119 ===== */

void __thiscall FUN_00657080(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,(char *)&PTR_LAB_00727310);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x16f0) = 1;
  }
  else {
    iVar1 = strcmp(param_2,s_middle_00727314);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x16f0) = 2;
    }
    else {
      iVar1 = strcmp(param_2,s_bottom_0072731c);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x16f0) = 3;
      }
    }
  }
  return;
}



/* ===== 657100  FUN_00657100  size=164 ===== */

void __fastcall FUN_00657100(int param_1)

{
  if (*(int *)(param_1 + 0xb0) != 0) {
    if (*(int *)(param_1 + 0x16ec) == 2) {
      *(int *)(param_1 + 0x16f4) =
           *(int *)(*(int *)(param_1 + 0xb0) + 0x94) / 2 - *(int *)(param_1 + 0x94) / 2;
    }
    else if (*(int *)(param_1 + 0x16ec) == 3) {
      *(undefined4 *)(param_1 + 0x16f4) = *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x94);
    }
    else if (*(int *)(param_1 + 0x16ec) == 1) {
      *(int *)(param_1 + 0x16f4) = -*(int *)(*(int *)(param_1 + 0xb0) + 0x94);
    }
  }
  return;
}



/* ===== 6571b0  FUN_006571b0  size=161 ===== */

int __thiscall FUN_006571b0(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0xb0) != 0) {
    if (*(int *)(param_1 + 0x16ec) == 2) {
      iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + 0x94);
      sVar2 = strlen(param_2);
      local_8 = iVar1 / 2 - (sVar2 * 6 >> 1);
    }
    else if (*(int *)(param_1 + 0x16ec) == 3) {
      local_8 = *(int *)(*(int *)(param_1 + 0xb0) + 0x94);
    }
    else if (*(int *)(param_1 + 0x16ec) == 1) {
      local_8 = -*(int *)(*(int *)(param_1 + 0xb0) + 0x94);
    }
  }
  return local_8;
}



/* ===== 657260  FUN_00657260  size=132 ===== */

void __fastcall FUN_00657260(int param_1)

{
  if (*(int *)(param_1 + 0xb0) != 0) {
    if (*(int *)(param_1 + 0x16f0) == 2) {
      *(int *)(param_1 + 0x16f8) = *(int *)(*(int *)(param_1 + 0xb0) + 0x98) / 2 + -6;
    }
    else if (*(int *)(param_1 + 0x16f0) == 1) {
      *(undefined4 *)(param_1 + 0x16f8) = 0xfffffff4;
    }
    else if (*(int *)(param_1 + 0x16f0) == 3) {
      *(undefined4 *)(param_1 + 0x16f8) = *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x98);
    }
  }
  return;
}



/* ===== 6572f0  FUN_006572f0  size=162 ===== */

void __fastcall FUN_006572f0(int param_1)

{
  if (*(int *)(param_1 + 0x14e0) != 0) {
    (**(code **)(**(int **)(param_1 + 0x14e0) + 0x20))();
    if (*(undefined4 **)(param_1 + 0x14e0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x14e0))(1);
    }
    *(undefined4 *)(param_1 + 0x14e0) = 0;
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xb4) + 0x48))(param_1);
  }
  FUN_0064bfb0();
  return;
}



/* ===== 6573a0  FUN_006573a0  size=43 ===== */

void __thiscall FUN_006573a0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x16e8) = *(undefined4 *)(param_1 + 0x94);
  FUN_006565f0(param_2);
  return;
}



/* ===== 6573d0  FUN_006573d0  size=118 ===== */

void __thiscall FUN_006573d0(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0x16e8) = *(undefined4 *)(param_1 + 0x94);
  sVar1 = strlen(param_2);
  FUN_005764d0(0x3b,param_2,local_4c,0x40,param_2,sVar1);
  iVar2 = atoi(local_4c);
  FUN_00656be0(iVar2);
  FUN_006ccf30();
  return;
}



/* ===== 657450  FUN_00657450  size=129 ===== */

void __thiscall FUN_00657450(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)(param_1 + 0x16e8) = *(undefined4 *)(param_1 + 0x94);
  sVar1 = strlen(param_2);
  FUN_005764d0(0x3b,param_2,local_4c,0x40,param_2,sVar1);
  iVar2 = atoi(local_4c);
  uVar3 = FUN_004021a0(iVar2);
  FUN_006565f0(uVar3);
  FUN_006ccf30();
  return;
}



/* ===== 6574e0  FUN_006574e0  size=298 ===== */

undefined4 * __fastcall FUN_006574e0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffbe8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00727c9c;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 1;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined1 *)((int)param_1 + 0xf9) = 0;
  FUN_0040cf40();
  *(undefined1 *)(param_1 + 0x41) = 0;
  param_1[0x42] = 1;
  param_1[0x43] = 4;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 657610  FUN_00657610  size=44 ===== */

void * __thiscall FUN_00657610(void *param_1,uint param_2)

{
  FUN_00657640();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 657640  FUN_00657640  size=84 ===== */

void __fastcall FUN_00657640(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ffc18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00727c9c;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 6576a0  FUN_006576a0  size=37 ===== */

void __thiscall FUN_006576a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x114) = param_2;
  *(undefined4 *)(param_1 + 0x118) = param_3;
  return;
}



/* ===== 6576d0  FUN_006576d0  size=90 ===== */

void __thiscall
FUN_006576d0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xe8) = 1;
  }
  else {
    *(int *)(param_1 + 0xe8) = param_2;
  }
  *(float *)(param_1 + 0x110) = (float)param_3;
  *(undefined4 *)(param_1 + 0x108) = param_4;
  *(undefined4 *)(param_1 + 0x10c) = param_5;
  FUN_00657730();
  return;
}



/* ===== 657730  FUN_00657730  size=218 ===== */

void __fastcall FUN_00657730(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  
  if ((*(char *)(param_1 + 0xf8) != '\0') && (*(int *)(param_1 + 0xe4) != 0)) {
    uVar2 = FUN_006cd580();
    *(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x90) = uVar2;
  }
  if (*(char *)(param_1 + 0xf9) != '\0') {
    fVar1 = (float)*(int *)(param_1 + 0xf0) / (float)*(int *)(param_1 + 0xe8);
    if (*(int *)(param_1 + 0xe4) != 0) {
      uVar2 = FUN_006cd580(param_1,fVar1,*(float *)(param_1 + 0x110) * fVar1);
      *(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x8c) = uVar2;
    }
  }
  return;
}



/* ===== 657810  FUN_00657810  size=377 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00657810(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_20 [8];
  undefined1 local_18 [8];
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = (float)param_1[0x3d] / (float)param_1[0x3a];
  uVar1 = (**(code **)(*param_1 + 100))(local_18);
  FUN_004e9b10(local_20,uVar1);
  if (((char)param_1[0x3e] != '\0') && (param_1[0x39] != 0)) {
    *(int *)(param_1[0x39] + 0x90) = param_3;
    local_c = (float)(param_3 - param_1[0x3b]);
    param_1[0x44] = (int)(local_c / local_8);
  }
  if ((*(char *)((int)param_1 + 0xf9) != '\0') && (param_1[0x39] != 0)) {
    *(int *)(param_1[0x39] + 0x8c) = param_2;
    local_10 = (float)(param_2 - param_1[0x3b]);
    param_1[0x44] = (int)(local_10 / local_8);
  }
  if ((float)param_1[0x44] < (float)_DAT_0071b8a0) {
    param_1[0x44] = 0;
  }
  if ((float)param_1[0x3a] < (float)param_1[0x44]) {
    param_1[0x44] = (int)(float)param_1[0x3a];
  }
  FUN_00657730();
  if ((param_1[0x45] != 0) && (param_1[0x46] != 0)) {
    uVar1 = FUN_006cd580(0);
    (*(code *)param_1[0x46])(param_1[0x45],uVar1);
  }
  return;
}



/* ===== 657990  FUN_00657990  size=361 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00657990(int param_1)

{
  undefined4 uVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  FUN_00428930(&local_c,param_1 + 0xfc);
  if (*(char *)(param_1 + 0xf8) != '\0') {
    local_14 = (float)local_8;
    local_10 = local_14 / ((float)*(int *)(param_1 + 0xf4) / (float)*(int *)(param_1 + 0xe8));
    *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0x110) + local_10;
    FUN_0040cf50(local_24,&stack0x00000004);
  }
  if (*(char *)(param_1 + 0xf9) != '\0') {
    local_1c = (float)local_c;
    local_18 = local_1c / ((float)*(int *)(param_1 + 0xf0) / (float)*(int *)(param_1 + 0xe8));
    *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0x110) + local_18;
    FUN_0040cf50(local_2c,&stack0x00000004);
  }
  if (*(float *)(param_1 + 0x110) < (float)_DAT_0071b8a0) {
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  if ((float)*(int *)(param_1 + 0xe8) < *(float *)(param_1 + 0x110)) {
    *(float *)(param_1 + 0x110) = (float)*(int *)(param_1 + 0xe8);
  }
  FUN_00657730();
  if ((*(int *)(param_1 + 0x114) != 0) && (*(int *)(param_1 + 0x118) != 0)) {
    uVar1 = FUN_006cd580(0);
    (**(code **)(param_1 + 0x118))(*(undefined4 *)(param_1 + 0x114),uVar1);
  }
  return;
}



/* ===== 657b00  FUN_00657b00  size=144 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00657b00(int param_1)

{
  undefined4 uVar1;
  
  *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0x110) - (float)*(int *)(param_1 + 0x108);
  if (*(float *)(param_1 + 0x110) < (float)_DAT_0071b8a0) {
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  FUN_00657730();
  if ((*(int *)(param_1 + 0x114) != 0) && (*(int *)(param_1 + 0x118) != 0)) {
    uVar1 = FUN_006cd580(0);
    (**(code **)(param_1 + 0x118))(*(undefined4 *)(param_1 + 0x114),uVar1);
  }
  return;
}



/* ===== 657b90  FUN_00657b90  size=156 ===== */

void __fastcall FUN_00657b90(int param_1)

{
  undefined4 uVar1;
  
  *(float *)(param_1 + 0x110) = (float)*(int *)(param_1 + 0x108) + *(float *)(param_1 + 0x110);
  if ((float)*(int *)(param_1 + 0xe8) < *(float *)(param_1 + 0x110)) {
    *(float *)(param_1 + 0x110) = (float)*(int *)(param_1 + 0xe8);
  }
  FUN_00657730();
  if ((*(int *)(param_1 + 0x114) != 0) && (*(int *)(param_1 + 0x118) != 0)) {
    uVar1 = FUN_006cd580(0);
    (**(code **)(param_1 + 0x118))(*(undefined4 *)(param_1 + 0x114),uVar1);
  }
  return;
}



/* ===== 657c30  FUN_00657c30  size=144 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00657c30(int param_1)

{
  undefined4 uVar1;
  
  *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0x110) - (float)*(int *)(param_1 + 0x10c);
  if (*(float *)(param_1 + 0x110) < (float)_DAT_0071b8a0) {
    *(undefined4 *)(param_1 + 0x110) = 0;
  }
  FUN_00657730();
  if ((*(int *)(param_1 + 0x114) != 0) && (*(int *)(param_1 + 0x118) != 0)) {
    uVar1 = FUN_006cd580(0);
    (**(code **)(param_1 + 0x118))(*(undefined4 *)(param_1 + 0x114),uVar1);
  }
  return;
}



/* ===== 657cc0  FUN_00657cc0  size=156 ===== */

void __fastcall FUN_00657cc0(int param_1)

{
  undefined4 uVar1;
  
  *(float *)(param_1 + 0x110) = (float)*(int *)(param_1 + 0x10c) + *(float *)(param_1 + 0x110);
  if ((float)*(int *)(param_1 + 0xe8) < *(float *)(param_1 + 0x110)) {
    *(float *)(param_1 + 0x110) = (float)*(int *)(param_1 + 0xe8);
  }
  FUN_00657730();
  if ((*(int *)(param_1 + 0x114) != 0) && (*(int *)(param_1 + 0x118) != 0)) {
    uVar1 = FUN_006cd580(0);
    (**(code **)(param_1 + 0x118))(*(undefined4 *)(param_1 + 0x114),uVar1);
  }
  return;
}



/* ===== 657d60  FUN_00657d60  size=151 ===== */

void __fastcall FUN_00657d60(int param_1)

{
  if (*(int *)(param_1 + 0xdc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x1c))();
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x1c))();
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe4) + 0x1c))();
  }
  *(undefined1 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  FUN_00657730();
  return;
}



/* ===== 657e00  FUN_00657e00  size=1178 ===== */

undefined4 __thiscall
FUN_00657e00(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  uint local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    if (((((char)param_1[0x41] != '\0') && (param_2 == 0x200)) &&
        ((**(code **)(*param_1 + 100))(local_10), local_c + -0x1e <= param_5)) &&
       (param_5 <= local_c + 0x1e + param_1[0x26])) {
      FUN_00657990(param_4,param_5);
      FUN_0064cde0(0x200,param_3,param_4,param_5);
      return 1;
    }
    if (((char)param_1[0x41] != '\0') && (param_2 == 0x202)) {
      *(undefined1 *)(param_1 + 0x41) = 0;
      FUN_00679de0(0);
      FUN_0064cde0(0x202,param_3,param_4,param_5);
      if (param_1[0x39] != 0) {
        (**(code **)(*(int *)param_1[0x39] + 0xc))(0x202,param_3,param_4,param_5);
      }
      return 1;
    }
    cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
    if (cVar1 == '\0') {
      FUN_0064cde0(0xffffffff,param_3,param_4,param_5);
    }
    local_8 = 0;
    if ((char)param_1[0x41] == '\0') {
      if (((param_2 == 0x201) || (param_2 == 0x203)) &&
         ((param_1[0x39] != 0 &&
          (cVar1 = (**(code **)(*(int *)param_1[0x39] + 0x74))(&param_4), cVar1 != '\0')))) {
        FUN_0040cf50(local_20,&param_4);
        *(undefined1 *)(param_1 + 0x41) = 1;
        FUN_00679de0(param_1);
        local_8 = FUN_0064cde0(param_2,param_3,param_4,param_5);
        local_8 = local_8 & 0xff;
      }
      if (param_2 == 0x202) {
        if ((param_1[0x37] == 0) ||
           (cVar1 = (**(code **)(*(int *)param_1[0x37] + 0x74))(&param_4), cVar1 == '\0')) {
          if ((param_1[0x38] == 0) ||
             (cVar1 = (**(code **)(*(int *)param_1[0x38] + 0x74))(&param_4), cVar1 == '\0')) {
            cVar1 = (**(code **)(*param_1 + 0x74))(&param_4);
            if (cVar1 != '\0') {
              iVar2 = (**(code **)(*(int *)param_1[0x39] + 100))(local_28);
              if (param_5 < *(int *)(iVar2 + 4)) {
                FUN_00657c30();
              }
              else {
                FUN_00657cc0();
              }
              local_8 = FUN_0064cde0(0x202,param_3,param_4,param_5);
              local_8 = local_8 & 0xff;
            }
          }
          else {
            FUN_00657b90();
            local_8 = FUN_0064cde0(0x202,param_3,param_4,param_5);
            local_8 = local_8 & 0xff;
          }
        }
        else {
          FUN_00657b00();
          local_8 = FUN_0064cde0(0x202,param_3,param_4,param_5);
          local_8 = local_8 & 0xff;
        }
      }
      if ((((param_2 == 0x204) && (cVar1 = (**(code **)(*param_1 + 0x74))(&param_4), cVar1 != '\0'))
          && ((**(code **)(*param_1 + 100))(local_18), local_14 + -0x1e <= param_5)) &&
         (param_5 <= local_14 + 0x1e + param_1[0x26])) {
        FUN_00657810(param_4,param_5);
        FUN_0064cde0(0x204,param_3,param_4,param_5);
        return 1;
      }
    }
    if ((param_1[0x37] != 0) &&
       (cVar1 = (**(code **)(*(int *)param_1[0x37] + 0xc))(param_2,param_3,param_4,param_5),
       cVar1 != '\0')) {
      return 1;
    }
    if ((param_1[0x38] != 0) &&
       (cVar1 = (**(code **)(*(int *)param_1[0x38] + 0xc))(param_2,param_3,param_4,param_5),
       cVar1 != '\0')) {
      return 1;
    }
    if ((param_1[0x39] != 0) &&
       (cVar1 = (**(code **)(*(int *)param_1[0x39] + 0xc))(param_2,param_3,param_4,param_5),
       cVar1 != '\0')) {
      return 1;
    }
    if ((local_8 != 0) || (cVar1 = FUN_0064cd30(param_2,param_3,param_4,param_5), cVar1 != '\0')) {
      return 1;
    }
  }
  return 0;
}



/* ===== 6582a0  FUN_006582a0  size=173 ===== */

undefined4 __thiscall FUN_006582a0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  if ((*(char *)((int)param_1 + 0x9d) != '\0') &&
     ((cVar1 = (**(code **)(*param_1 + 0x74))(&param_3), cVar1 != '\0' ||
      ((param_1[0x2c] != 0 &&
       (cVar1 = (**(code **)(*(int *)param_1[0x2c] + 0x74))(&param_3), cVar1 != '\0')))))) {
    if (param_2 >> 0x10 < 1) {
      FUN_00657b90();
    }
    else {
      FUN_00657b00();
    }
    FUN_0064cde0(0x20a,0,param_3,param_4);
    return 1;
  }
  return 0;
}



/* ===== 658350  FUN_00658350  size=167 ===== */

void __fastcall FUN_00658350(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x14))();
  }
  if (*(int *)(param_1 + 0xdc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xdc) + 0x14))();
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe0) + 0x14))();
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    (**(code **)(**(int **)(param_1 + 0xe4) + 0x14))();
  }
  FUN_0064d060();
  return;
}



/* ===== 658400  FUN_00658400  size=244 ===== */

void __thiscall FUN_00658400(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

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



/* ===== 658500  FUN_00658500  size=427 ===== */

void __fastcall FUN_00658500(int param_1)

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
  FUN_0064bfb0();
  return;
}



/* ===== 6586b0  FUN_006586b0  size=298 ===== */

void __thiscall FUN_006586b0(int param_1,int *param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_2 + 0x60))(s_Background_Image_00727324);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_2 + 0x60))(s_Up_Button_00727338);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_2 + 0x60))(s_Down_Button_00727344);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*param_2 + 0x60))(s_Move_Button_00727350);
        if (cVar1 == '\0') {
          FUN_0064c320(param_2);
        }
        else {
          *(int **)(param_1 + 0xe4) = param_2;
          if (*(int *)(*(int *)(param_1 + 0xe4) + 0xa4) == 0) {
            *(code **)(*(int *)(param_1 + 0xe4) + 0xa4) = FUN_00679dd0;
          }
        }
      }
      else {
        *(int **)(param_1 + 0xe0) = param_2;
        if (*(int *)(*(int *)(param_1 + 0xe0) + 0xa4) == 0) {
          *(code **)(*(int *)(param_1 + 0xe0) + 0xa4) = FUN_00679dd0;
        }
      }
    }
    else {
      *(int **)(param_1 + 0xdc) = param_2;
      if (*(int *)(*(int *)(param_1 + 0xdc) + 0xa4) == 0) {
        *(code **)(*(int *)(param_1 + 0xdc) + 0xa4) = FUN_00679dd0;
      }
    }
  }
  else {
    *(int **)(param_1 + 0xd8) = param_2;
  }
  return;
}



/* ===== 6587e0  FUN_006587e0  size=498 ===== */

void __fastcall FUN_006587e0(int param_1)

{
  if (*(int *)(param_1 + 0xd8) != 0) {
    if ((*(int *)(param_1 + 0x94) == 0) &&
       (*(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x94),
       *(char *)(param_1 + 0xf9) != '\0')) {
      if (*(int *)(param_1 + 0xdc) != 0) {
        *(int *)(param_1 + 0x94) =
             *(int *)(param_1 + 0x94) + *(int *)(*(int *)(param_1 + 0xdc) + 0x94);
      }
      if (*(int *)(param_1 + 0xe0) != 0) {
        *(int *)(param_1 + 0x94) =
             *(int *)(param_1 + 0x94) + *(int *)(*(int *)(param_1 + 0xe0) + 0x94);
      }
    }
    if ((*(int *)(param_1 + 0x98) == 0) &&
       (*(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(param_1 + 0xd8) + 0x98),
       *(char *)(param_1 + 0xf8) != '\0')) {
      if (*(int *)(param_1 + 0xdc) != 0) {
        *(int *)(param_1 + 0x98) =
             *(int *)(param_1 + 0x98) + *(int *)(*(int *)(param_1 + 0xdc) + 0x98);
      }
      if (*(int *)(param_1 + 0xe0) != 0) {
        *(int *)(param_1 + 0x98) =
             *(int *)(param_1 + 0x98) + *(int *)(*(int *)(param_1 + 0xe0) + 0x98);
      }
    }
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    if (*(char *)(param_1 + 0xf9) != '\0') {
      *(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x8c) = *(undefined4 *)(param_1 + 0xec);
      *(int *)(param_1 + 0xf0) =
           *(int *)(param_1 + 0xf0) - *(int *)(*(int *)(param_1 + 0xe4) + 0x94);
    }
    if (*(char *)(param_1 + 0xf8) != '\0') {
      *(undefined4 *)(*(int *)(param_1 + 0xe4) + 0x90) = *(undefined4 *)(param_1 + 0xec);
      *(int *)(param_1 + 0xf4) =
           *(int *)(param_1 + 0xf4) - *(int *)(*(int *)(param_1 + 0xe4) + 0x98);
    }
  }
  if (*(int *)(param_1 + 0xa4) == 0) {
    *(code **)(param_1 + 0xa4) = FUN_00679dd0;
  }
  return;
}



/* ===== 6589e0  FUN_006589e0  size=576 ===== */

void __thiscall FUN_006589e0(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *unaff_FS_OFFSET;
  undefined4 local_20;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffc4b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = strcmp(param_3,s_BaseSurf_0072735c);
  if (iVar2 == 0) {
    pvVar3 = operator_new(0xf8);
    local_8 = 0;
    if (pvVar3 == (void *)0x0) {
      local_20 = 0;
    }
    else {
      local_20 = FUN_006515a0();
    }
    local_8 = 0xffffffff;
    *(undefined4 *)(param_1 + 0xd8) = local_20;
    FUN_00651f20(param_4);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x18))();
    *(int *)(*(int *)(param_1 + 0xd8) + 0xb0) = param_1;
  }
  else {
    iVar2 = strcmp(param_3,s_MaxValue_00727368);
    if (iVar2 == 0) {
      uVar4 = FUN_004a1a20(&param_4,uVar1);
      *(undefined4 *)(param_1 + 0xe8) = uVar4;
    }
    else {
      iVar2 = strcmp(param_3,s_Vertical_00727374);
      if (iVar2 == 0) {
        iVar2 = FUN_004a1a20(&param_4,uVar1);
        *(bool *)(param_1 + 0xf8) = iVar2 != 0;
      }
      else {
        iVar2 = strcmp(param_3,s_Horizontal_00727380);
        if (iVar2 == 0) {
          iVar2 = FUN_004a1a20(&param_4,uVar1);
          *(bool *)(param_1 + 0xf9) = iVar2 != 0;
        }
        else {
          iVar2 = strcmp(param_3,s_ChangeValue_0072738c);
          if (iVar2 == 0) {
            uVar4 = FUN_004a1a20(&param_4);
            *(undefined4 *)(param_1 + 0x108) = uVar4;
          }
          else {
            iVar2 = strcmp(param_3,s_ScrollStart_00727398);
            if (iVar2 == 0) {
              uVar4 = FUN_004a1a20(&param_4);
              *(undefined4 *)(param_1 + 0xec) = uVar4;
            }
            else {
              iVar2 = strcmp(param_3,s_ScrollWidth_007273a4);
              if (iVar2 == 0) {
                uVar4 = FUN_004a1a20(&param_4);
                *(undefined4 *)(param_1 + 0xf0) = uVar4;
              }
              else {
                iVar2 = strcmp(param_3,s_ScrollHeight_007273b0);
                if (iVar2 == 0) {
                  uVar4 = FUN_004a1a20(&param_4);
                  *(undefined4 *)(param_1 + 0xf4) = uVar4;
                }
                else {
                  FUN_0064c0e0(param_2,param_3,param_4);
                }
              }
            }
          }
        }
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 658c20  FUN_00658c20  size=136 ===== */

undefined4 * __fastcall FUN_00658c20(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffc78;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  *param_1 = &PTR_FUN_00727d1c;
  param_1[0x36] = 0xffffffff;
  param_1[0x37] = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  param_1[0x39] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 658cb0  FUN_00658cb0  size=44 ===== */

void * __thiscall FUN_00658cb0(void *param_1,uint param_2)

{
  FUN_00658ce0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 658ce0  FUN_00658ce0  size=84 ===== */

void __fastcall FUN_00658ce0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ffca8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00727d1c;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 658d40  FUN_00658d40  size=74 ===== */

void __thiscall FUN_00658d40(int param_1,char param_2,undefined1 param_3,undefined1 param_4)

{
  if ((param_2 == '\0') && (DAT_009e240c != 0)) {
    FUN_005da700(*(undefined4 *)(param_1 + 0xd8));
  }
  FUN_0064c8e0(param_2,param_3,param_4);
  return;
}



/* ===== 658d90  FUN_00658d90  size=156 ===== */

void __fastcall FUN_00658d90(int *param_1)

{
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    local_8 = FUN_0057e7c0();
    (**(code **)(*param_1 + 100))(&local_10);
    if (param_1[0x37] < local_8 - param_1[0x39]) {
      FUN_005da3a0(param_1[0x36],0xffffffff,local_10,local_c,0);
      param_1[0x39] = local_8;
    }
    if ((char)param_1[0x38] == '\0') {
      FUN_0064c8e0(0,1,1);
    }
  }
  FUN_0064d060();
  return;
}



/* ===== 658e30  FUN_00658e30  size=171 ===== */

void __thiscall FUN_00658e30(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_3,s_Effect_007273c0);
  if (iVar1 == 0) {
    uVar2 = FUN_004a1a20(&param_4);
    *(undefined4 *)(param_1 + 0xd8) = uVar2;
  }
  else {
    iVar1 = strcmp(param_3,s_Delay_007273c8);
    if (iVar1 == 0) {
      uVar2 = FUN_004a1a20(&param_4);
      *(undefined4 *)(param_1 + 0xdc) = uVar2;
    }
    else {
      iVar1 = strcmp(param_3,&DAT_007273d0);
      if (iVar1 == 0) {
        iVar1 = FUN_004a1a20(&param_4);
        *(bool *)(param_1 + 0xe0) = iVar1 != 0;
      }
      else {
        FUN_0064c0e0(param_2,param_3,param_4);
      }
    }
  }
  return;
}



/* ===== 658ee0  FUN_00658ee0  size=150 ===== */

undefined4 * __fastcall FUN_00658ee0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffcd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00727d9c;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  FUN_004292f0();
  *(undefined1 *)(param_1 + 0x5d) = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 658f80  FUN_00658f80  size=44 ===== */

void * __thiscall FUN_00658f80(void *param_1,uint param_2)

{
  FUN_00658fb0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 658fb0  FUN_00658fb0  size=84 ===== */

void __fastcall FUN_00658fb0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ffd08;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00727d9c;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 659010  FUN_00659010  size=122 ===== */

void __fastcall FUN_00659010(int *param_1)

{
  undefined4 uVar1;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  uVar1 = (**(code **)(*param_1 + 100))(local_c);
  uVar1 = FUN_00428720(local_14,uVar1);
  FUN_0040cf50(local_1c,uVar1);
  param_1[0x5b] = param_1[0x59] + param_1[0x25];
  param_1[0x5c] = param_1[0x5a] + param_1[0x26];
  return;
}



/* ===== 659090  FUN_00659090  size=11 ===== */

void FUN_00659090(void)

{
  return;
}



/* ===== 6590a0  FUN_006590a0  size=116 ===== */

void __fastcall FUN_006590a0(int param_1)

{
  *(undefined1 *)(param_1 + 0xe4) = 0;
  if (*(int *)(param_1 + 0xe0) != 0) {
    if (*(undefined4 **)(param_1 + 0xe0) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0xe0))(1);
    }
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  *(undefined1 *)(param_1 + 0x174) = 0;
  FUN_0064bfb0();
  return;
}



/* ===== 659120  FUN_00659120  size=68 ===== */

void __fastcall FUN_00659120(int *param_1)

{
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)((int)param_1 + 0x9d) != '\0') {
    FUN_0064d060();
    (**(code **)(*param_1 + 100))(&local_c);
    FUN_00659170(local_c,local_8);
  }
  return;
}



/* ===== 659170  FUN_00659170  size=283 ===== */

void __thiscall FUN_00659170(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined1 local_24 [16];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((*(char *)(param_1 + 0x174) == '\0') && (*(int *)(param_1 + 0xe0) != 0)) {
    uVar1 = FUN_00414220(0,0);
    FUN_0040cf50(local_24,uVar1);
    *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x164) + *(int *)(param_1 + 0x94);
    *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x168) + *(int *)(param_1 + 0x98);
    FUN_00493bf0(param_1 + 0x164);
    *(undefined1 *)(param_1 + 0x174) = 1;
  }
  if (*(int *)(param_1 + 0xe0) != 0) {
    local_14 = param_2 + DAT_008bf908;
    local_10 = param_3 + DAT_008bf90c;
    local_c = param_2 + *(int *)(param_1 + 0x94) + DAT_008bf908;
    local_8 = param_3 + *(int *)(param_1 + 0x98) + DAT_008bf90c;
    FUN_0048c460(local_14,local_10,local_c,local_8);
  }
  return;
}



/* ===== 659290  FUN_00659290  size=37 ===== */

void FUN_00659290(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0064ce30(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 6592c0  FUN_006592c0  size=66 ===== */

uint __thiscall FUN_006592c0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0xd8) == 0) {
    param_1 = param_1 & 0xffffff00;
  }
  else {
    param_1 = (**(code **)(**(int **)(param_1 + 0xd8) + 0x10))(param_2,param_3,param_4);
  }
  return param_1;
}



/* ===== 659310  FUN_00659310  size=70 ===== */

void FUN_00659310(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = strcmp(&DAT_007273d8,param_2);
  if (iVar1 == 0) {
    FUN_00659400(param_3,0);
  }
  else {
    FUN_0064c0e0(param_1,param_2,param_3);
  }
  return;
}



/* ===== 659360  FUN_00659360  size=153 ===== */

void __thiscall FUN_00659360(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_0064c320(param_2);
  iVar1 = strcmp(s_ScrollBar_007273e0,(char *)((int)param_2 + 5));
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x18))();
    FUN_006576a0(param_1,FUN_00659860);
    FUN_006576d0(10,0,1,4);
    *(int **)(param_1 + 0xd8) = param_2;
  }
  else {
    iVar1 = strcmp(s_SubHyperText_007273ec,(char *)((int)param_2 + 5));
    if (iVar1 == 0) {
      *(int **)(param_1 + 0xdc) = param_2;
    }
  }
  return;
}



/* ===== 659400  FUN_00659400  size=515 ===== */

void __thiscall FUN_00659400(int param_1,char *param_2,char param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_4c;
  undefined1 local_40 [16];
  void *local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffd3b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined1 *)(param_1 + 0xe4) = 0;
  if (*(int *)(param_1 + 0xe0) != 0) {
    local_28 = *(undefined4 **)(param_1 + 0xe0);
    local_24 = local_28;
    if (local_28 != (undefined4 *)0x0) {
      (**(code **)*local_28)(1,uVar1);
    }
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  *(undefined1 *)(param_1 + 0x174) = 0;
  local_30 = operator_new(0x90);
  local_8 = 0;
  if (local_30 == (void *)0x0) {
    local_4c = 0;
  }
  else {
    local_4c = FUN_0048bf70(param_1);
  }
  local_2c = local_4c;
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe0) = local_4c;
  FUN_00659610(*(undefined4 *)(param_1 + 0xdc));
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    if (*(int *)(param_1 + 0xdc) != 0) {
      FUN_00659400(&DAT_00726eb5,1);
    }
  }
  else {
    strcpy_s((char *)(param_1 + 0xe4),0x80,param_2);
    FUN_0048db40(param_2,0);
    if (param_3 != '\0') {
      FUN_004292f0();
      uVar2 = FUN_00414220(0,0);
      FUN_0040cf50(local_40,uVar2);
      local_18 = local_20 + *(int *)(param_1 + 0x94);
      local_14 = local_1c + *(int *)(param_1 + 0x98);
      FUN_00493bf0(&local_20);
      *(undefined1 *)(param_1 + 0x174) = 1;
    }
    if (*(int *)(param_1 + 0xd8) != 0) {
      FUN_006576d0(*(int *)(*(int *)(param_1 + 0xe0) + 0x84) / 0xc,0,1,4);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 659610  FUN_00659610  size=22 ===== */

void __thiscall FUN_00659610(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}



/* ===== 659630  FUN_00659630  size=517 ===== */

void __thiscall FUN_00659630(int param_1,char *param_2,char param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  undefined4 local_4c;
  undefined1 local_40 [16];
  void *local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffd6b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *(undefined1 *)(param_1 + 0xe4) = 0;
  if (*(int *)(param_1 + 0xe0) != 0) {
    local_28 = *(undefined4 **)(param_1 + 0xe0);
    local_24 = local_28;
    if (local_28 != (undefined4 *)0x0) {
      (**(code **)*local_28)(1,uVar1);
    }
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  *(undefined1 *)(param_1 + 0x174) = 0;
  local_30 = operator_new(0x90);
  local_8 = 0;
  if (local_30 == (void *)0x0) {
    local_4c = 0;
  }
  else {
    local_4c = FUN_0048bf70(param_1);
  }
  local_2c = local_4c;
  local_8 = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe0) = local_4c;
  FUN_00659610(*(undefined4 *)(param_1 + 0xdc));
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    if (*(int *)(param_1 + 0xdc) != 0) {
      FUN_00659400(&DAT_00726eb7,1);
    }
  }
  else {
    strcpy_s((char *)(param_1 + 0xe4),0x80,&DAT_00726eb6);
    FUN_0048dc70(param_2,0);
    if (param_3 != '\0') {
      FUN_004292f0();
      uVar2 = FUN_00414220(0,0);
      FUN_0040cf50(local_40,uVar2);
      local_18 = local_20 + *(int *)(param_1 + 0x94);
      local_14 = local_1c + *(int *)(param_1 + 0x98);
      FUN_00493bf0(&local_20);
      *(undefined1 *)(param_1 + 0x174) = 1;
    }
    if (*(int *)(param_1 + 0xd8) != 0) {
      FUN_006576d0(*(int *)(*(int *)(param_1 + 0xe0) + 0x84) / 0xc,0,1,4);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 659840  FUN_00659840  size=20 ===== */

undefined4 __fastcall FUN_00659840(int param_1)

{
  return *(undefined4 *)(param_1 + 0xe0);
}



/* ===== 659860  FUN_00659860  size=47 ===== */

uint FUN_00659860(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00659840(param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    FUN_00659840(param_2);
    uVar2 = FUN_00494b40(param_2);
  }
  return uVar2 & 0xffffff00;
}



/* ===== 659890  FUN_00659890  size=87 ===== */

undefined4 * __fastcall FUN_00659890(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffd98;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  *param_1 = &PTR_FUN_00727e1c;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 6598f0  FUN_006598f0  size=44 ===== */

void * __thiscall FUN_006598f0(void *param_1,uint param_2)

{
  FUN_00659920();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 659920  FUN_00659920  size=84 ===== */

void __fastcall FUN_00659920(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ffdc8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00727e1c;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 659980  FUN_00659980  size=153 ===== */

uint __thiscall FUN_00659980(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *local_8;
  
  if ((*(char *)((int)param_1 + 0x9d) != '\0') &&
     (param_1 = (int *)(**(code **)(*param_1 + 0x74))(&param_3), ((uint)param_1 & 0xff) != 0)) {
    for (local_8 = (int *)0x0; param_1 = (int *)FUN_004659e0(), local_8 < param_1;
        local_8 = (int *)((int)local_8 + 1)) {
      puVar2 = (undefined4 *)FUN_00465a00(local_8);
      cVar1 = (**(code **)(*(int *)*puVar2 + 0x10))(param_2,param_3,param_4);
      if (cVar1 != '\0') {
        return 1;
      }
    }
  }
  return (uint)param_1 & 0xffffff00;
}



/* ===== 659a20  FUN_00659a20  size=113 ===== */

undefined4 * __fastcall FUN_00659a20(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ffdf8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0064bd10(uVar1);
  *param_1 = &PTR_FUN_00727e9c;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 659aa0  FUN_00659aa0  size=44 ===== */

void * __thiscall FUN_00659aa0(void *param_1,uint param_2)

{
  FUN_00659ad0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 659ad0  FUN_00659ad0  size=84 ===== */

void __fastcall FUN_00659ad0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ffe28;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00727e9c;
  local_8 = 0xffffffff;
  FUN_0064be80(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 659b30  FUN_00659b30  size=243 ===== */

void __fastcall FUN_00659b30(int *param_1)

{
  int iVar1;
  undefined1 local_24 [8];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((*(char *)((int)param_1 + 0x9d) != '\0') && (param_1[0x37] != 0)) {
    local_10 = FUN_0043f550(DAT_007a83f0,&local_14);
    local_c = local_14 << 1;
    local_8 = local_10;
    (**(code **)(*param_1 + 100))(&local_1c);
    FUN_0041dea0(local_24,&DAT_008bf908);
    if (param_1[0x36] == 0) {
      iVar1 = FUN_004493f0(local_18 * local_c + local_8 + local_1c * 2,param_1[0x37]);
      param_1[0x36] = iVar1;
    }
    else {
      FUN_00548140(local_18 * local_c + local_8 + local_1c * 2,param_1[0x36]);
    }
    (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
  }
  FUN_0064d060();
  return;
}



/* ===== 659c30  FUN_00659c30  size=77 ===== */

void __thiscall FUN_00659c30(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcmp(param_3,s_EmblemID_007273fc);
  if (iVar1 == 0) {
    uVar2 = FUN_004a1a20(&param_4);
    *(undefined4 *)(param_1 + 0xdc) = uVar2;
  }
  else {
    FUN_0064c0e0(param_2,param_3,param_4);
  }
  return;
}



/* ===== 659c80  FUN_00659c80  size=52 ===== */

void __thiscall FUN_00659c80(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xdc) != param_2) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(int *)(param_1 + 0xdc) = param_2;
  }
  return;
}



/* ===== 659cc0  FUN_00659cc0  size=25 ===== */

void __thiscall FUN_00659cc0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xd8) = param_2;
  return;
}



/* ===== 659ce0  FUN_00659ce0  size=101 ===== */

undefined4 FUN_00659ce0(void)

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
  puStack_c = &LAB_006ffe58;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0065a3f0();
  FUN_0065a320();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0065a1c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 659d50  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_006ffe88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0065a270(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 659db0  FUN_00659db0  size=35 ===== */

undefined4 __thiscall FUN_00659db0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 659de0  FUN_00659de0  size=35 ===== */

undefined4 __thiscall FUN_00659de0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 659e10  FUN_00659e10  size=115 ===== */

void __thiscall FUN_00659e10(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_004659e0();
  uVar2 = FUN_0065a0e0();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0065a2e0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00659de0(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0065a140(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 659e90  FUN_00659e90  size=102 ===== */

undefined4 __thiscall FUN_00659e90(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_0065ad20(param_4 + 4,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_0065a240(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  FUN_0065a120(param_2,param_3,param_4);
  return param_2;
}



/* ===== 659f00  FUN_00659f00  size=145 ===== */

undefined4 * __thiscall
FUN_00659f00(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0065a120(&local_c,param_3,param_4);
  FUN_0065a120(local_14,param_5,param_6);
  cVar1 = FUN_0065a060(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_0065ad20(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0065a240(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 659fa0  FUN_00659fa0  size=27 ===== */

void FUN_00659fa0(undefined4 param_1)

{
  FUN_0065a400(param_1,0);
  return;
}



/* ===== 659fc0  FUN_00659fc0  size=19 ===== */

void __fastcall FUN_00659fc0(undefined4 param_1)

{
  FUN_0065a520(param_1);
  return;
}



/* ===== 659fe0  FUN_00659fe0  size=54 ===== */

undefined4 * __thiscall FUN_00659fe0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_0065a4e0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 65a020  FUN_0065a020  size=57 ===== */

undefined4 * FUN_0065a020(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0065a500(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 65a060  FUN_0065a060  size=35 ===== */

bool FUN_0065a060(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0065a570(param_1);
  return cVar1 == '\0';
}



/* ===== 65a090  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006ffeb8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0065a390(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65a0e0  FUN_0065a0e0  size=52 ===== */

int __fastcall FUN_0065a0e0(int param_1)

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



/* ===== 65a120  FUN_0065a120  size=32 ===== */

undefined4 __thiscall
FUN_0065a120(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 65a140  FUN_0065a140  size=118 ===== */

undefined4 FUN_0065a140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_004659e0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_00659db0(local_10);
    local_20 = FUN_0065ac60(uVar2);
  }
  local_8 = local_20;
  FUN_0065a5e0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_00659db0(local_18);
  FUN_0065a020(uVar2,uVar3);
  return param_1;
}



/* ===== 65a1c0  FUN_0065a1c0  size=126 ===== */

undefined4 __thiscall FUN_0065a1c0(int param_1,uint param_2)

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
    uVar1 = FUN_0065a5c0();
    if (uVar1 < param_2) {
      FUN_0065a990();
    }
    else {
      uVar2 = FUN_0065ab00(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 65a240  FUN_0065a240  size=36 ===== */

void __thiscall FUN_0065a240(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0065ad90(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 65a270  FUN_0065a270  size=106 ===== */

void __fastcall FUN_0065a270(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0065a240(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0065aae0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 65a2e0  FUN_0065a2e0  size=49 ===== */

int __thiscall FUN_0065a2e0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0065add0(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 65a320  FUN_0065a320  size=112 ===== */

undefined4 FUN_0065a320(void)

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
  puStack_c = &LAB_006ffee8;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0065aad0(&stack0x00000004);
  FUN_0065aa10();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0065aad0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 65a390  FUN_0065a390  size=94 ===== */

void __fastcall FUN_0065a390(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006fff18;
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



/* ===== 65a3f0  FUN_0065a3f0  size=14 ===== */

undefined4 __fastcall FUN_0065a3f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 65a400  FUN_0065a400  size=189 ===== */

void __thiscall FUN_0065a400(undefined4 param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_44 [8];
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_00433ce0(param_1);
  if (uVar1 < param_2) {
    puVar2 = (undefined4 *)FUN_00433b70(local_14);
    local_c = *puVar2;
    local_8 = puVar2[1];
    puVar4 = &stack0x00000008;
    iVar3 = FUN_00433ce0(puVar4);
    FUN_004343c0(local_c,local_8,param_2 - iVar3,puVar4);
  }
  else {
    uVar1 = FUN_00433ce0(param_1);
    if (param_2 < uVar1) {
      puVar2 = (undefined4 *)FUN_00433b70(local_24);
      local_1c = *puVar2;
      local_18 = puVar2[1];
      puVar4 = local_3c;
      FUN_00433b40(local_34);
      puVar2 = (undefined4 *)FUN_004348c0(puVar4,param_2);
      local_2c = *puVar2;
      local_28 = puVar2[1];
      FUN_0044d120(local_44,local_2c,local_28,local_1c,local_18);
    }
  }
  return;
}



/* ===== 65a4c0  _Vector_iterator<>  size=32 ===== */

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
  FUN_0065ab20(param_2,param_3);
  return param_1;
}



/* ===== 65a4e0  FUN_0065a4e0  size=22 ===== */

undefined4 __fastcall FUN_0065a4e0(undefined4 param_1)

{
  FUN_0065ab80();
  return param_1;
}



/* ===== 65a500  FUN_0065a500  size=28 ===== */

undefined4 __thiscall FUN_0065a500(undefined4 param_1,undefined4 param_2)

{
  FUN_0065abe0(param_2);
  return param_1;
}



/* ===== 65a520  FUN_0065a520  size=71 ===== */

undefined4 __fastcall FUN_0065a520(int param_1)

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



/* ===== 65a570  FUN_0065a570  size=76 ===== */

undefined4 __thiscall FUN_0065a570(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 65a5c0  FUN_0065a5c0  size=22 ===== */

void __fastcall FUN_0065a5c0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 65a5e0  FUN_0065a5e0  size=768 ===== */

void __thiscall
FUN_0065a5e0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_006fff40;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0065a0e0();
  if (param_4 != 0) {
    iVar1 = FUN_0065a5c0();
    iVar2 = FUN_004659e0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0065a990();
    }
    else {
      iVar1 = FUN_004659e0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0065a5c0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_004659e0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_004659e0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0065ab00(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_0065a2e0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_004659e0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0065a240(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0065aae0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_0065a2e0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_0065ae50(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0065ae80(param_3,local_2c + param_4 * -4,local_2c);
        FUN_0065ae50(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65a990  FUN_0065a990  size=84 ===== */

void FUN_0065a990(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fff69;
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



/* ===== 65aa10  FUN_0065aa10  size=182 ===== */

undefined4 * __fastcall FUN_0065aa10(undefined4 *param_1)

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
  puStack_c = &LAB_006fffa9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0065aef0(&stack0x00000004);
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



/* ===== 65aad0  FUN_0065aad0  size=16 ===== */

undefined4 __fastcall FUN_0065aad0(undefined4 param_1)

{
  return param_1;
}



/* ===== 65aae0  FUN_0065aae0  size=25 ===== */

void FUN_0065aae0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 65ab00  FUN_0065ab00  size=27 ===== */

void __thiscall FUN_0065ab00(undefined4 param_1,undefined4 param_2)

{
  FUN_0065af00(param_2,0,param_1);
  return;
}



/* ===== 65ab20  FUN_0065ab20  size=83 ===== */

int __thiscall FUN_0065ab20(int param_1,uint param_2,int param_3)

{
  FUN_0065acb0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 65ab80  FUN_0065ab80  size=83 ===== */

int __fastcall FUN_0065ab80(int param_1)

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



/* ===== 65abe0  FUN_0065abe0  size=121 ===== */

int __thiscall FUN_0065abe0(int param_1,int param_2)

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



/* ===== 65ac60  FUN_0065ac60  size=72 ===== */

int __thiscall FUN_0065ac60(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 65acb0  FUN_0065acb0  size=22 ===== */

undefined4 __fastcall FUN_0065acb0(undefined4 param_1)

{
  FUN_0065acd0();
  return param_1;
}



/* ===== 65acd0  FUN_0065acd0  size=22 ===== */

undefined4 __fastcall FUN_0065acd0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 65acf0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0065ad0e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 65ad20  FUN_0065ad20  size=104 ===== */

void __thiscall FUN_0065ad20(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0065af80(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0065af70(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0065af50(&param_3,param_4,*puVar2);
  uVar3 = FUN_0065af50(&param_2,uVar3);
  FUN_0065af90(uVar3);
  return;
}



/* ===== 65ad90  FUN_0065ad90  size=52 ===== */

void __thiscall
FUN_0065ad90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0065af80(&param_2,&param_3,param_1);
  FUN_0065afe0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 65add0  FUN_0065add0  size=66 ===== */

void __thiscall
FUN_0065add0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0065af80(&param_2,&param_2,uVar2);
  FUN_0065aff0(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 65ae20  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0065b010(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 65ae50  FUN_0065ae50  size=43 ===== */

void FUN_0065ae50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0065af50(&param_2,param_3);
  uVar1 = FUN_0065af50(&param_1,uVar1);
  FUN_0065b060(uVar1);
  return;
}



/* ===== 65ae80  FUN_0065ae80  size=100 ===== */

void __thiscall FUN_0065ae80(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0065b090(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0065af70(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0065af50(&param_3,param_4,*puVar2);
  uVar3 = FUN_0065af50(&param_2,uVar3);
  FUN_0065b0a0(uVar3);
  return;
}



/* ===== 65aef0  FUN_0065aef0  size=16 ===== */

undefined4 __fastcall FUN_0065aef0(undefined4 param_1)

{
  return param_1;
}



/* ===== 65af00  FUN_0065af00  size=77 ===== */

void FUN_0065af00(uint param_1)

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



/* ===== 65af50  FUN_0065af50  size=25 ===== */

void __thiscall FUN_0065af50(uint param_1,undefined4 param_2)

{
  FUN_0065b0f0(param_2,param_1 >> 0x18);
  return;
}



/* ===== 65af70  FUN_0065af70  size=11 ===== */

undefined4 FUN_0065af70(undefined4 param_1)

{
  return param_1;
}



/* ===== 65af80  FUN_0065af80  size=11 ===== */

undefined1 __fastcall FUN_0065af80(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 65af90  FUN_0065af90  size=74 ===== */

void * FUN_0065af90(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 65afe0  FUN_0065afe0  size=5 ===== */

void FUN_0065afe0(void)

{
  return;
}



/* ===== 65aff0  FUN_0065aff0  size=25 ===== */

void FUN_0065aff0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0065b100(param_1,param_2,param_3);
  return;
}



/* ===== 65b010  FUN_0065b010  size=80 ===== */

void __thiscall
FUN_0065b010(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0065b090(&param_4,uVar3);
  uVar2 = FUN_0065af50(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0065af50(&param_2,uVar2);
  FUN_0065b140(uVar2);
  return;
}



/* ===== 65b060  FUN_0065b060  size=36 ===== */

void FUN_0065b060(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_1 = *param_3;
  }
  return;
}



/* ===== 65b090  FUN_0065b090  size=11 ===== */

undefined1 __fastcall FUN_0065b090(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 65b0a0  FUN_0065b0a0  size=67 ===== */

void __thiscall
FUN_0065b0a0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined1 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0065af80(&param_2,&param_4,uVar2);
  FUN_0065b160(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 65b0f0  FUN_0065b0f0  size=10 ===== */

undefined4 FUN_0065b0f0(undefined4 *param_1)

{
  return *param_1;
}



/* ===== 65b100  FUN_0065b100  size=58 ===== */

void __thiscall FUN_0065b100(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uStack_8;
  
  uStack_8 = (uint)param_1;
  puVar1 = (undefined1 *)FUN_0065b1b0((int)&uStack_8 + 2,&param_2,0);
  FUN_0065b1c0(param_2,param_3,param_4,*puVar1);
  return;
}



/* ===== 65b140  FUN_0065b140  size=29 ===== */

void FUN_0065b140(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0065b200(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 65b160  FUN_0065b160  size=76 ===== */

void * FUN_0065b160(void *param_1,int param_2,int param_3)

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



/* ===== 65b1b0  FUN_0065b1b0  size=11 ===== */

undefined4 FUN_0065b1b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 65b1c0  FUN_0065b1c0  size=61 ===== */

void FUN_0065b1c0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0065af50(&param_1,param_2,param_3,0);
  FUN_0065b260(uVar1);
  return;
}



/* ===== 65b200  FUN_0065b200  size=84 ===== */

void __thiscall
FUN_0065b200(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1;
  uVar1 = FUN_0065af80(&param_2,&param_4,uVar3);
  uVar2 = FUN_0065af50(&param_3,param_4,param_5,uVar1,uVar3 >> 0x18);
  uVar2 = FUN_0065af50(&param_2,uVar2);
  FUN_0065b290(uVar2);
  return;
}



/* ===== 65b260  FUN_0065b260  size=43 ===== */

void FUN_0065b260(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return;
}



/* ===== 65b290  FUN_0065b290  size=74 ===== */

void * FUN_0065b290(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 65b2e0  FUN_0065b2e0  size=53 ===== */

undefined4 * __thiscall FUN_0065b2e0(undefined4 *param_1,char *param_2,undefined1 param_3)

{
  *param_1 = &PTR_FUN_00728070;
  *(undefined1 *)((int)param_1 + 0x11) = param_3;
  strcpy((char *)(param_1 + 1),param_2);
  return param_1;
}



/* ===== 65b320  FUN_0065b320  size=44 ===== */

void * __thiscall FUN_0065b320(void *param_1,uint param_2)

{
  FUN_0065b350();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 65b350  FUN_0065b350  size=20 ===== */

void __fastcall FUN_0065b350(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00728070;
  return;
}



/* ===== 65b370  FUN_0065b370  size=22 ===== */

void __thiscall FUN_0065b370(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x11) = param_2;
  return;
}



/* ===== 65b390  FUN_0065b390  size=191 ===== */

void __thiscall FUN_0065b390(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x3c))(0);
  FUN_0064e450(param_1 + 4);
  if (*(char *)(param_1 + 0x11) == '\0') {
    *(int *)(param_2[0x3d] + 0xdc) = DAT_00762a7c;
    (**(code **)(*piVar1 + 0x8c))(&DAT_00727f18);
    piVar1[0x37] = DAT_00762a7c;
  }
  else {
    *(int *)(param_2[0x3d] + 0xdc) = DAT_00762a68;
    uVar2 = FUN_004021a0(0x425);
    (**(code **)(*piVar1 + 0x8c))(uVar2);
    piVar1[0x37] = DAT_00762a68;
  }
  return;
}



/* ===== 65b450  FUN_0065b450  size=95 ===== */

undefined4 * __thiscall FUN_0065b450(undefined4 *param_1,undefined4 param_2)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006fffd8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0065b2e0(param_2,0);
  *param_1 = &PTR_FUN_0072807c;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 65b4b0  FUN_0065b4b0  size=44 ===== */

void * __thiscall FUN_0065b4b0(void *param_1,uint param_2)

{
  FUN_0065b4e0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 65b4e0  FUN_0065b4e0  size=84 ===== */

void __fastcall FUN_0065b4e0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00700008;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072807c;
  local_8 = 0xffffffff;
  FUN_0065b350(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65b540  FUN_0065b540  size=75 ===== */

void __thiscall FUN_0065b540(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x3c))(0,param_1);
  FUN_0064e450(param_1 + 4);
  (**(code **)(*piVar1 + 0x8c))(&DAT_00727f19);
  return;
}



/* ===== 65b590  FUN_0065b590  size=131 ===== */

undefined4 * __fastcall FUN_0065b590(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00700046;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072808c;
  FUN_0065dcb0();
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 65b620  FUN_0065b620  size=44 ===== */

void * __thiscall FUN_0065b620(void *param_1,uint param_2)

{
  FUN_0065b650();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 65b650  FUN_0065b650  size=102 ===== */

void __fastcall FUN_0065b650(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00700086;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072808c;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65b6c0  FUN_0065b6c0  size=36 ===== */

void FUN_0065b6c0(undefined1 param_1)

{
  FUN_00678640(1);
  FUN_0065b900(param_1);
  return;
}



/* ===== 65b6f0  FUN_0065b6f0  size=27 ===== */

void __fastcall FUN_0065b6f0(undefined4 param_1)

{
  FUN_0065b710(param_1);
  FUN_006787e0();
  return;
}



/* ===== 65b710  FUN_0065b710  size=190 ===== */

void __fastcall FUN_0065b710(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_0065ddb0(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_0065ddd0(local_8);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_0065ddd0(local_8);
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      puVar3 = (undefined4 *)FUN_0065ddd0(local_8);
      *puVar3 = 0;
    }
  }
  FUN_0065def0();
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  return;
}



/* ===== 65b7d0  FUN_0065b7d0  size=49 ===== */

void __fastcall FUN_0065b7d0(int param_1)

{
  FUN_0065de00(&stack0x00000004);
  FUN_0065bad0(*(undefined4 *)(param_1 + 0x1e0));
  return;
}



/* ===== 65b810  FUN_0065b810  size=226 ===== */

void __thiscall FUN_0065b810(int *param_1,undefined4 param_2)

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
  undefined4 local_8;
  
  local_8 = (**(code **)(*param_1 + 0x50))(0);
  piVar1 = (int *)FUN_0065ddd0(param_2);
  local_c = (undefined4 *)*piVar1;
  FUN_00566ee0(&DAT_00727f1c,0xd3,local_c + 1);
  puVar3 = local_24;
  FUN_0065dd80(local_1c);
  puVar2 = (undefined4 *)FUN_0065e1f0(puVar3,param_2);
  local_14 = *puVar2;
  local_10 = puVar2[1];
  FUN_0065de80(local_2c,local_14,local_10);
  if (local_c != (undefined4 *)0x0) {
    if (local_c != (undefined4 *)0x0) {
      (**(code **)*local_c)(1);
    }
    local_c = (undefined4 *)0x0;
  }
  FUN_0065bad0(param_1[0x78]);
  return;
}



/* ===== 65b900  FUN_0065b900  size=65 ===== */

void __thiscall FUN_0065b900(int *param_1,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(0);
  (**(code **)(*piVar1 + 0x58))(param_2,1,1);
  FUN_0065bad0(0);
  return;
}



/* ===== 65b950  FUN_0065b950  size=123 ===== */

void __thiscall FUN_0065b950(undefined4 param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char *_Str2;
  undefined4 uVar4;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_0065ddb0(param_1);
    if (uVar1 <= local_8) {
      return;
    }
    _Str2 = param_2;
    piVar2 = (int *)FUN_0065ddd0(local_8);
    iVar3 = strcmp((char *)(*piVar2 + 4),_Str2);
    if (iVar3 == 0) break;
    local_8 = local_8 + 1;
  }
  uVar4 = 1;
  FUN_0065ddd0(local_8);
  FUN_0065b370(uVar4);
  return;
}



/* ===== 65b9d0  FUN_0065b9d0  size=250 ===== */

void FUN_0065b9d0(void)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar2 = FUN_0065ddb0();
    if (uVar2 <= local_8) break;
    piVar3 = (int *)FUN_0065ddd0(local_8);
    if (*(char *)(*piVar3 + 0x11) == '\0') {
      local_c = local_8;
      while( true ) {
        uVar2 = FUN_0065ddb0();
        if (uVar2 <= local_c) break;
        piVar3 = (int *)FUN_0065ddd0(local_c);
        if (*(char *)(*piVar3 + 0x11) != '\0') {
          puVar4 = (undefined4 *)FUN_0065ddd0(local_8);
          uVar1 = *puVar4;
          puVar4 = (undefined4 *)FUN_0065ddd0(local_c);
          puVar5 = (undefined4 *)FUN_0065ddd0(local_8);
          *puVar5 = *puVar4;
          puVar4 = (undefined4 *)FUN_0065ddd0(local_c);
          *puVar4 = uVar1;
        }
        local_c = local_c + 1;
      }
    }
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 65bad0  FUN_0065bad0  size=579 ===== */

void __thiscall FUN_0065bad0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_128;
  uint local_120;
  char local_11c [260];
  uint local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = (int *)(**(code **)(*param_1 + 0x50))(0);
  local_10 = (int *)(**(code **)(*local_c + 0x3c))(2);
  local_8 = (**(code **)(*local_c + 0x3c))(3);
  local_14 = (int *)(**(code **)(*local_c + 0x3c))(4);
  param_1[0x78] = param_2;
  *(float *)(local_8 + 0x110) = (float)param_2;
  iVar2 = FUN_0065ddb0();
  if (iVar2 + -0xe < 0) {
    local_128 = 0;
  }
  else {
    local_128 = FUN_0065ddb0();
    local_128 = local_128 + -0xe;
  }
  *(int *)(local_8 + 0xe8) = local_128;
  (**(code **)(*local_10 + 0x1c))();
  local_120 = 0;
  while( true ) {
    uVar3 = FUN_004659e0();
    if (uVar3 <= local_120) break;
    puVar4 = (undefined4 *)FUN_00465a00(local_120);
    (**(code **)(*(int *)*puVar4 + 0x58))(1,1,1);
    uVar3 = FUN_0065ddb0();
    if (param_2 + local_120 < uVar3) {
      puVar4 = (undefined4 *)FUN_0065ddd0(param_2 + local_120);
      piVar1 = (int *)*puVar4;
      puVar4 = (undefined4 *)FUN_00465a00(local_120);
      (**(code **)(*piVar1 + 4))(*puVar4);
    }
    else {
      puVar4 = (undefined4 *)FUN_00465a00(local_120);
      (**(code **)(*(int *)*puVar4 + 0x58))(0,1,1);
    }
    local_120 = local_120 + 1;
  }
  uVar5 = FUN_0065ddb0(0x32);
  sprintf_s(local_11c,0x100,s__d____d_00727f20,uVar5);
  (**(code **)(*local_14 + 0x8c))(local_11c);
  FUN_006ccf30();
  return;
}



/* ===== 65bd20  FUN_0065bd20  size=567 ===== */

void __thiscall FUN_0065bd20(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_128;
  uint local_120;
  char local_11c [260];
  uint local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = (int *)(**(code **)(*param_1 + 0x50))(0);
  local_10 = (int *)(**(code **)(*local_c + 0x3c))(2);
  local_8 = (**(code **)(*local_c + 0x3c))(3);
  local_14 = (int *)(**(code **)(*local_c + 0x3c))(4);
  param_1[0x78] = param_2;
  iVar2 = FUN_0065ddb0();
  if (iVar2 + -0xe < 0) {
    local_128 = 0;
  }
  else {
    local_128 = FUN_0065ddb0();
    local_128 = local_128 + -0xe;
  }
  *(int *)(local_8 + 0xe8) = local_128;
  (**(code **)(*local_10 + 0x1c))();
  local_120 = 0;
  while( true ) {
    uVar3 = FUN_004659e0();
    if (uVar3 <= local_120) break;
    puVar4 = (undefined4 *)FUN_00465a00(local_120);
    (**(code **)(*(int *)*puVar4 + 0x58))(1,1,1);
    uVar3 = FUN_0065ddb0();
    if (param_2 + local_120 < uVar3) {
      puVar4 = (undefined4 *)FUN_0065ddd0(param_2 + local_120);
      piVar1 = (int *)*puVar4;
      puVar4 = (undefined4 *)FUN_00465a00(local_120);
      (**(code **)(*piVar1 + 4))(*puVar4);
    }
    else {
      puVar4 = (undefined4 *)FUN_00465a00(local_120);
      (**(code **)(*(int *)*puVar4 + 0x58))(0,1,1);
    }
    local_120 = local_120 + 1;
  }
  uVar5 = FUN_0065ddb0(0x32);
  sprintf_s(local_11c,0x100,s__d____d_00727f28,uVar5);
  (**(code **)(*local_14 + 0x8c))(local_11c);
  FUN_006ccf30();
  return;
}



/* ===== 65bf60  FUN_0065bf60  size=100 ===== */

undefined4 __thiscall FUN_0065bf60(undefined4 param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char *_Str2;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_0065ddb0(param_1);
    if (uVar1 <= local_8) {
      return 0;
    }
    _Str2 = param_2;
    piVar2 = (int *)FUN_0065ddd0(local_8);
    iVar3 = strcmp((char *)(*piVar2 + 4),_Str2);
    if (iVar3 == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 65bfd0  FUN_0065bfd0  size=173 ===== */

void __thiscall FUN_0065bfd0(undefined4 param_1,char *param_2)

{
  char cVar1;
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    cVar1 = FUN_00401ec0(param_2,0xc,param_1);
    if (cVar1 == '\0') {
      FUN_00436fd0(0x35,DAT_00762ac0,DAT_00762a98);
    }
    else {
      cVar1 = FUN_0065bf60(param_2);
      if (cVar1 == '\0') {
        FUN_00566ee0(&DAT_00727f38,99,param_2);
        FUN_00566ee0(&DAT_00727f3c,0x3c);
      }
      else {
        FUN_00566ee0(&DAT_00727f30,0xd3,param_2);
        FUN_00566ee0(&DAT_00727f34,0x3c);
      }
    }
  }
  return;
}



/* ===== 65c080  FUN_0065c080  size=59 ===== */

void FUN_0065c080(int param_1,undefined4 param_2)

{
  char cVar1;
  
  if (param_1 == 0) {
    cVar1 = FUN_0065c0c0(param_2);
    if (cVar1 != '\0') {
      FUN_0065b810(*(undefined4 *)(DAT_009e33d0 + 0x1e4));
    }
  }
  FUN_00437090();
  return;
}



/* ===== 65c0c0  FUN_0065c0c0  size=133 ===== */

undefined1 FUN_0065c0c0(short *param_1)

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



/* ===== 65c150  FUN_0065c150  size=81 ===== */

code * FUN_0065c150(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_FriendWindow_00727f40);
  if (iVar1 == 0) {
    pcVar2 = FUN_0065c230;
  }
  else {
    iVar1 = strcmp(param_1,s_FriendName_00727f50);
    if (iVar1 == 0) {
      pcVar2 = FUN_0065c280;
    }
    else {
      pcVar2 = (code *)FUN_00679c60(param_1);
    }
  }
  return pcVar2;
}



/* ===== 65c1b0  FUN_0065c1b0  size=109 ===== */

code * FUN_0065c1b0(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_CloseFriendWindow_00727f5c);
  if (iVar1 == 0) {
    pcVar2 = FUN_0065c250;
  }
  else {
    iVar1 = strcmp(param_1,s_FriendName_00727f70);
    if (iVar1 == 0) {
      pcVar2 = FUN_0065c340;
    }
    else {
      iVar1 = strcmp(param_1,s_FriendScroll_00727f7c);
      if (iVar1 == 0) {
        pcVar2 = FUN_0065c440;
      }
      else {
        pcVar2 = (code *)FUN_00679d10(param_1);
      }
    }
  }
  return pcVar2;
}



/* ===== 65c230  FUN_0065c230  size=30 ===== */

bool FUN_0065c230(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    FUN_0065b900(0);
  }
  return param_2 == 0x1b;
}



/* ===== 65c250  FUN_0065c250  size=33 ===== */

bool FUN_0065c250(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_0065b900(0);
  }
  return param_2 == 0x202;
}



/* ===== 65c280  FUN_0065c280  size=183 ===== */

undefined4 FUN_0065c280(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  
  if ((param_2 == 0x102e) && ((char)param_1[0x3f] != '\0')) {
    uVar3 = *(int *)(DAT_009e33d0 + 0x1e0) + param_1[0x22];
    uVar1 = FUN_0065ddb0();
    if (uVar3 < uVar1) {
      *(uint *)(DAT_009e33d0 + 0x1e4) = uVar3;
      uVar6 = 1;
      pcVar5 = FUN_0065c080;
      uVar4 = 1;
      uVar2 = FUN_004021a0(0x715);
      FUN_00402240(uVar2,uVar4,pcVar5,uVar6);
      (**(code **)(*DAT_007ab200 + 0x18))();
      (**(code **)(*param_1 + 0x80))();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 65c340  FUN_0065c340  size=244 ===== */

void FUN_0065c340(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  char local_a4 [152];
  uint local_c;
  uint local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_2 == 0x203) {
    local_8 = *(int *)(DAT_009e33d0 + 0x1e0) + *(int *)(param_1 + 0x88);
    uVar1 = FUN_0065ddb0();
    if (local_8 < uVar1) {
      piVar2 = (int *)FUN_0065ddd0(local_8);
      sprintf(local_a4,s__c_s_00727f8c,0x22,*piVar2 + 4);
      if (DAT_007a22d4 == DAT_007ab200) {
        (**(code **)(*DAT_007ab200 + 0x78))(local_a4);
      }
      else {
        (**(code **)(*DAT_007ab200 + 0x70))(&DAT_00727f1a,local_a4,1,FUN_0040d6f0,0);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 65c440  FUN_0065c440  size=73 ===== */

undefined4 FUN_0065c440(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((param_2 == 0x202) || (param_2 == 0x200)) || (param_2 == 0x20a)) {
    uVar1 = FUN_006cd580(param_1);
    FUN_0065bd20(uVar1);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 65c490  FUN_0065c490  size=128 ===== */

undefined4 * __fastcall FUN_0065c490(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007000c6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00728104;
  *(undefined1 *)(param_1 + 0x72) = 0;
  FUN_0065df50();
  param_1[0x79] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 65c510  FUN_0065c510  size=44 ===== */

void * __thiscall FUN_0065c510(void *param_1,uint param_2)

{
  FUN_0065c540();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 65c540  FUN_0065c540  size=102 ===== */

void __fastcall FUN_0065c540(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00700106;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00728104;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65c5b0  FUN_0065c5b0  size=36 ===== */

void FUN_0065c5b0(undefined1 param_1)

{
  FUN_00678640(1);
  FUN_0065c8d0(param_1);
  return;
}



/* ===== 65c5e0  FUN_0065c5e0  size=27 ===== */

void __fastcall FUN_0065c5e0(undefined4 param_1)

{
  FUN_0065c600(param_1);
  FUN_006787e0();
  return;
}



/* ===== 65c600  FUN_0065c600  size=200 ===== */

void __fastcall FUN_0065c600(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_0065e050(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_0065e070(local_8);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_0065e070(local_8);
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      puVar3 = (undefined4 *)FUN_0065e070(local_8);
      *puVar3 = 0;
    }
  }
  FUN_0065e190();
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined1 *)(param_1 + 0x1c8) = 0;
  return;
}



/* ===== 65c6d0  FUN_0065c6d0  size=162 ===== */

void __thiscall FUN_0065c6d0(int param_1,undefined4 param_2)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0070013b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x14);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_0065b450(param_2);
  }
  local_8 = 0xffffffff;
  local_14 = local_24;
  FUN_0065e0a0(&local_14);
  FUN_0065c920(*(undefined4 *)(param_1 + 0x1e4));
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65c780  FUN_0065c780  size=321 ===== */

void __thiscall FUN_0065c780(int *param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  char *_Str2;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = (**(code **)(*param_1 + 0x50))(0);
  local_c = 0;
  do {
    uVar1 = FUN_0065e050();
    if (uVar1 <= local_c) {
LAB_0065c8a9:
      FUN_0065c920(param_1[0x79]);
      return;
    }
    _Str2 = param_2;
    piVar2 = (int *)FUN_0065e070(local_c);
    iVar3 = strcmp((char *)(*piVar2 + 4),_Str2);
    if (iVar3 == 0) {
      piVar2 = (int *)FUN_0065e070(local_c);
      if (*piVar2 != 0) {
        piVar2 = (int *)FUN_0065e070(local_c);
        local_14 = (undefined4 *)*piVar2;
        local_10 = local_14;
        if (local_14 != (undefined4 *)0x0) {
          (**(code **)*local_14)(1);
        }
        puVar4 = (undefined4 *)FUN_0065e070(local_c);
        *puVar4 = 0;
      }
      puVar5 = local_2c;
      uVar1 = local_c;
      FUN_0065e020(local_24);
      puVar4 = (undefined4 *)FUN_0065e230(puVar5,uVar1);
      local_1c = *puVar4;
      local_18 = puVar4[1];
      FUN_0065e120(local_34,local_1c,local_18);
      goto LAB_0065c8a9;
    }
    local_c = local_c + 1;
  } while( true );
}



/* ===== 65c8d0  FUN_0065c8d0  size=65 ===== */

void __thiscall FUN_0065c8d0(int *param_1,undefined1 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))(0);
  (**(code **)(*piVar1 + 0x58))(param_2,1,1);
  FUN_0065c920(0);
  return;
}



/* ===== 65c920  FUN_0065c920  size=579 ===== */

void __thiscall FUN_0065c920(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_128;
  uint local_120;
  char local_11c [260];
  uint local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = (int *)(**(code **)(*param_1 + 0x50))(0);
  local_10 = (int *)(**(code **)(*local_c + 0x3c))(2);
  local_8 = (**(code **)(*local_c + 0x3c))(3);
  local_14 = (int *)(**(code **)(*local_c + 0x3c))(4);
  param_1[0x79] = param_2;
  *(float *)(local_8 + 0x110) = (float)param_2;
  iVar2 = FUN_0065e050();
  if (iVar2 + -0xe < 0) {
    local_128 = 0;
  }
  else {
    local_128 = FUN_0065e050();
    local_128 = local_128 + -0xe;
  }
  *(int *)(local_8 + 0xe8) = local_128;
  (**(code **)(*local_10 + 0x1c))();
  local_120 = 0;
  while( true ) {
    uVar3 = FUN_004659e0();
    if (uVar3 <= local_120) break;
    puVar4 = (undefined4 *)FUN_00465a00(local_120);
    (**(code **)(*(int *)*puVar4 + 0x58))(1,1,1);
    uVar3 = FUN_0065e050();
    if (param_2 + local_120 < uVar3) {
      puVar4 = (undefined4 *)FUN_0065e070(param_2 + local_120);
      piVar1 = (int *)*puVar4;
      puVar4 = (undefined4 *)FUN_00465a00(local_120);
      (**(code **)(*piVar1 + 4))(*puVar4);
    }
    else {
      puVar4 = (undefined4 *)FUN_00465a00(local_120);
      (**(code **)(*(int *)*puVar4 + 0x58))(0,1,1);
    }
    local_120 = local_120 + 1;
  }
  uVar5 = FUN_0065e050(0x32);
  sprintf_s(local_11c,0x100,s__d____d_00727f94,uVar5);
  (**(code **)(*local_14 + 0x8c))(local_11c);
  FUN_006ccf30();
  return;
}



/* ===== 65cb70  FUN_0065cb70  size=567 ===== */

void __thiscall FUN_0065cb70(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_128;
  uint local_120;
  char local_11c [260];
  uint local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = (int *)(**(code **)(*param_1 + 0x50))(0);
  local_10 = (int *)(**(code **)(*local_c + 0x3c))(2);
  local_8 = (**(code **)(*local_c + 0x3c))(3);
  local_14 = (int *)(**(code **)(*local_c + 0x3c))(4);
  param_1[0x79] = param_2;
  iVar2 = FUN_0065e050();
  if (iVar2 + -0xe < 0) {
    local_128 = 0;
  }
  else {
    local_128 = FUN_0065e050();
    local_128 = local_128 + -0xe;
  }
  *(int *)(local_8 + 0xe8) = local_128;
  (**(code **)(*local_10 + 0x1c))();
  local_120 = 0;
  while( true ) {
    uVar3 = FUN_004659e0();
    if (uVar3 <= local_120) break;
    puVar4 = (undefined4 *)FUN_00465a00(local_120);
    (**(code **)(*(int *)*puVar4 + 0x58))(1,1,1);
    uVar3 = FUN_0065e050();
    if (param_2 + local_120 < uVar3) {
      puVar4 = (undefined4 *)FUN_0065e070(param_2 + local_120);
      piVar1 = (int *)*puVar4;
      puVar4 = (undefined4 *)FUN_00465a00(local_120);
      (**(code **)(*piVar1 + 4))(*puVar4);
    }
    else {
      puVar4 = (undefined4 *)FUN_00465a00(local_120);
      (**(code **)(*(int *)*puVar4 + 0x58))(0,1,1);
    }
    local_120 = local_120 + 1;
  }
  uVar5 = FUN_0065e050(0x32);
  sprintf_s(local_11c,0x100,s__d____d_00727f9c,uVar5);
  (**(code **)(*local_14 + 0x8c))(local_11c);
  FUN_006ccf30();
  return;
}



/* ===== 65cdb0  FUN_0065cdb0  size=20 ===== */

undefined1 __fastcall FUN_0065cdb0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1c8);
}



/* ===== 65cdd0  FUN_0065cdd0  size=81 ===== */

code * FUN_0065cdd0(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_ExcludeWindow_00727fa4);
  if (iVar1 == 0) {
    pcVar2 = FUN_0065ceb0;
  }
  else {
    iVar1 = strcmp(param_1,s_ExcludeName_00727fb4);
    if (iVar1 == 0) {
      pcVar2 = FUN_0065cf00;
    }
    else {
      pcVar2 = (code *)FUN_00679c60(param_1);
    }
  }
  return pcVar2;
}



/* ===== 65ce30  FUN_0065ce30  size=109 ===== */

code * FUN_0065ce30(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_CloseExcludeWindow_00727fc0);
  if (iVar1 == 0) {
    pcVar2 = FUN_0065ced0;
  }
  else {
    iVar1 = strcmp(param_1,s_ExcludeName_00727fd4);
    if (iVar1 == 0) {
      pcVar2 = FUN_0065cfe0;
    }
    else {
      iVar1 = strcmp(param_1,s_ExcludeScroll_00727fe0);
      if (iVar1 == 0) {
        pcVar2 = FUN_0065cff0;
      }
      else {
        pcVar2 = (code *)FUN_00679d10(param_1);
      }
    }
  }
  return pcVar2;
}



/* ===== 65ceb0  FUN_0065ceb0  size=30 ===== */

bool FUN_0065ceb0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    FUN_0065c8d0(0);
  }
  return param_2 == 0x1b;
}



/* ===== 65ced0  FUN_0065ced0  size=33 ===== */

bool FUN_0065ced0(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_0065c8d0(0);
  }
  return param_2 == 0x202;
}



/* ===== 65cf00  FUN_0065cf00  size=214 ===== */

undefined4 FUN_0065cf00(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if ((param_2 == 0x102e) && ((char)param_1[0x3f] != '\0')) {
    uVar3 = *(int *)(DAT_009e33d4 + 0x1e4) + param_1[0x22];
    uVar1 = FUN_0065e050();
    if (uVar3 < uVar1) {
      if ((DAT_007aafe8 & 0x2000) == 0) {
        piVar2 = (int *)FUN_0065e070(uVar3);
        FUN_00566ee0(&DAT_00727ff4,0x65,*piVar2 + 4);
      }
      else {
        uVar4 = 0;
        piVar2 = (int *)FUN_0065e070(uVar3);
        FUN_00566ee0(&DAT_00727ff0,0x65,*piVar2 + 4,uVar4);
      }
      (**(code **)(*param_1 + 0x80))();
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* ===== 65cfe0  FUN_0065cfe0  size=7 ===== */

undefined1 FUN_0065cfe0(void)

{
  return 0;
}



/* ===== 65cff0  FUN_0065cff0  size=73 ===== */

undefined4 FUN_0065cff0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((param_2 == 0x202) || (param_2 == 0x200)) || (param_2 == 0x20a)) {
    uVar1 = FUN_006cd580(param_1);
    FUN_0065cb70(uVar1);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 65d040  FUN_0065d040  size=128 ===== */

undefined4 * __fastcall FUN_0065d040(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00700176;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00677a60(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0072817c;
  *(undefined1 *)(param_1 + 0x72) = 0;
  FUN_0065df50();
  param_1[0x79] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 65d0c0  FUN_0065d0c0  size=44 ===== */

void * __thiscall FUN_0065d0c0(void *param_1,uint param_2)

{
  FUN_0065d0f0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 65d0f0  FUN_0065d0f0  size=102 ===== */

void __fastcall FUN_0065d0f0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007001b6;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0072817c;
  local_8 = 0;
  FID_conflict__CAtlWinModule(uVar1);
  local_8 = 0xffffffff;
  FUN_00677f60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65d160  FUN_0065d160  size=36 ===== */

void FUN_0065d160(undefined1 param_1)

{
  FUN_00678640(1);
  FUN_0065d4b0(param_1);
  return;
}



/* ===== 65d190  FUN_0065d190  size=27 ===== */

void __fastcall FUN_0065d190(undefined4 param_1)

{
  FUN_0065d1b0(param_1);
  FUN_006787e0();
  return;
}



/* ===== 65d1b0  FUN_0065d1b0  size=200 ===== */

void __fastcall FUN_0065d1b0(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint local_8;
  
  for (local_8 = 0; uVar1 = FUN_0065e050(), local_8 < uVar1; local_8 = local_8 + 1) {
    piVar2 = (int *)FUN_0065e070(local_8);
    if (*piVar2 != 0) {
      piVar2 = (int *)FUN_0065e070(local_8);
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      puVar3 = (undefined4 *)FUN_0065e070(local_8);
      *puVar3 = 0;
    }
  }
  FUN_0065e190();
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined1 *)(param_1 + 0x1c8) = 0;
  return;
}



/* ===== 65d280  FUN_0065d280  size=162 ===== */

void __thiscall FUN_0065d280(int param_1,undefined4 param_2)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  undefined4 local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007001eb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x14);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_0065b450(param_2);
  }
  local_8 = 0xffffffff;
  local_14 = local_24;
  FUN_0065e0a0(&local_14);
  FUN_0065d550(*(undefined4 *)(param_1 + 0x1e4));
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65d330  FUN_0065d330  size=321 ===== */

void __thiscall FUN_0065d330(int *param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  char *_Str2;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = (**(code **)(*param_1 + 0x50))(0);
  local_c = 0;
  do {
    uVar1 = FUN_0065e050();
    if (uVar1 <= local_c) {
LAB_0065d459:
      FUN_0065d550(param_1[0x79]);
      return;
    }
    _Str2 = param_2;
    piVar2 = (int *)FUN_0065e070(local_c);
    iVar3 = strcmp((char *)(*piVar2 + 4),_Str2);
    if (iVar3 == 0) {
      piVar2 = (int *)FUN_0065e070(local_c);
      if (*piVar2 != 0) {
        piVar2 = (int *)FUN_0065e070(local_c);
        local_14 = (undefined4 *)*piVar2;
        local_10 = local_14;
        if (local_14 != (undefined4 *)0x0) {
          (**(code **)*local_14)(1);
        }
        puVar4 = (undefined4 *)FUN_0065e070(local_c);
        *puVar4 = 0;
      }
      puVar5 = local_2c;
      uVar1 = local_c;
      FUN_0065e020(local_24);
      puVar4 = (undefined4 *)FUN_0065e230(puVar5,uVar1);
      local_1c = *puVar4;
      local_18 = puVar4[1];
      FUN_0065e120(local_34,local_1c,local_18);
      goto LAB_0065d459;
    }
    local_c = local_c + 1;
  } while( true );
}



/* ===== 65d480  FUN_0065d480  size=40 ===== */

undefined1 __fastcall FUN_0065d480(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x50))(0);
  return *(undefined1 *)(iVar1 + 0x9d);
}



/* ===== 65d4b0  FUN_0065d4b0  size=151 ===== */

void __thiscall FUN_0065d4b0(int *param_1,undefined1 param_2)

{
  undefined1 local_1c [8];
  int local_14;
  int local_c;
  int *local_8;
  
  local_8 = (int *)(**(code **)(*param_1 + 0x50))(0);
  FUN_00414220(0,0);
  if (DAT_008c4bc0 != 0) {
    FUN_0040cf50(local_1c,*(int *)(DAT_008c4bc0 + 0x10) + 0x14);
  }
  FUN_0041c3b0(0x609);
  local_c = FUN_00424970();
  local_8[0x23] = local_14 + local_c;
  (**(code **)(*local_8 + 0x58))(param_2,1,1);
  FUN_0065d550(0);
  return;
}



/* ===== 65d550  FUN_0065d550  size=579 ===== */

void __thiscall FUN_0065d550(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_128;
  uint local_120;
  char local_11c [260];
  uint local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = (int *)(**(code **)(*param_1 + 0x50))(0);
  local_10 = (int *)(**(code **)(*local_c + 0x3c))(2);
  local_8 = (**(code **)(*local_c + 0x3c))(3);
  local_14 = (int *)(**(code **)(*local_c + 0x3c))(4);
  param_1[0x79] = param_2;
  *(float *)(local_8 + 0x110) = (float)param_2;
  iVar2 = FUN_0065e050();
  if (iVar2 + -0xe < 0) {
    local_128 = 0;
  }
  else {
    local_128 = FUN_0065e050();
    local_128 = local_128 + -0xe;
  }
  *(int *)(local_8 + 0xe8) = local_128;
  (**(code **)(*local_10 + 0x1c))();
  local_120 = 0;
  while( true ) {
    uVar3 = FUN_004659e0();
    if (uVar3 <= local_120) break;
    puVar4 = (undefined4 *)FUN_00465a00(local_120);
    (**(code **)(*(int *)*puVar4 + 0x58))(1,1,1);
    uVar3 = FUN_0065e050();
    if (param_2 + local_120 < uVar3) {
      puVar4 = (undefined4 *)FUN_0065e070(param_2 + local_120);
      piVar1 = (int *)*puVar4;
      puVar4 = (undefined4 *)FUN_00465a00(local_120);
      (**(code **)(*piVar1 + 4))(*puVar4);
    }
    else {
      puVar4 = (undefined4 *)FUN_00465a00(local_120);
      (**(code **)(*(int *)*puVar4 + 0x58))(0,1,1);
    }
    local_120 = local_120 + 1;
  }
  uVar5 = FUN_0065e050(0x32);
  sprintf_s(local_11c,0x100,s__d____d_00727ff8,uVar5);
  (**(code **)(*local_14 + 0x8c))(local_11c);
  FUN_006ccf30();
  return;
}



/* ===== 65d7a0  FUN_0065d7a0  size=567 ===== */

void __thiscall FUN_0065d7a0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_128;
  uint local_120;
  char local_11c [260];
  uint local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int local_8;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_c = (int *)(**(code **)(*param_1 + 0x50))(0);
  local_10 = (int *)(**(code **)(*local_c + 0x3c))(2);
  local_8 = (**(code **)(*local_c + 0x3c))(3);
  local_14 = (int *)(**(code **)(*local_c + 0x3c))(4);
  param_1[0x79] = param_2;
  iVar2 = FUN_0065e050();
  if (iVar2 + -0xe < 0) {
    local_128 = 0;
  }
  else {
    local_128 = FUN_0065e050();
    local_128 = local_128 + -0xe;
  }
  *(int *)(local_8 + 0xe8) = local_128;
  (**(code **)(*local_10 + 0x1c))();
  local_120 = 0;
  while( true ) {
    uVar3 = FUN_004659e0();
    if (uVar3 <= local_120) break;
    puVar4 = (undefined4 *)FUN_00465a00(local_120);
    (**(code **)(*(int *)*puVar4 + 0x58))(1,1,1);
    uVar3 = FUN_0065e050();
    if (param_2 + local_120 < uVar3) {
      puVar4 = (undefined4 *)FUN_0065e070(param_2 + local_120);
      piVar1 = (int *)*puVar4;
      puVar4 = (undefined4 *)FUN_00465a00(local_120);
      (**(code **)(*piVar1 + 4))(*puVar4);
    }
    else {
      puVar4 = (undefined4 *)FUN_00465a00(local_120);
      (**(code **)(*(int *)*puVar4 + 0x58))(0,1,1);
    }
    local_120 = local_120 + 1;
  }
  uVar5 = FUN_0065e050(0x32);
  sprintf_s(local_11c,0x100,s__d____d_00728000,uVar5);
  (**(code **)(*local_14 + 0x8c))(local_11c);
  FUN_006ccf30();
  return;
}



/* ===== 65d9e0  FUN_0065d9e0  size=20 ===== */

undefined1 __fastcall FUN_0065d9e0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x1c8);
}



/* ===== 65da00  FUN_0065da00  size=100 ===== */

undefined4 __thiscall FUN_0065da00(undefined4 param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  char *_Str2;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_0065e050(param_1);
    if (uVar1 <= local_8) {
      return 0;
    }
    _Str2 = param_2;
    piVar2 = (int *)FUN_0065e070(local_8);
    iVar3 = strcmp((char *)(*piVar2 + 4),_Str2);
    if (iVar3 == 0) break;
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 65da70  FUN_0065da70  size=81 ===== */

code * FUN_0065da70(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_MailExcludeWindow_00728008);
  if (iVar1 == 0) {
    pcVar2 = FUN_0065db50;
  }
  else {
    iVar1 = strcmp(param_1,s_MailExcludeName_0072801c);
    if (iVar1 == 0) {
      pcVar2 = FUN_0065dba0;
    }
    else {
      pcVar2 = (code *)FUN_00679c60(param_1);
    }
  }
  return pcVar2;
}



/* ===== 65dad0  FUN_0065dad0  size=109 ===== */

code * FUN_0065dad0(char *param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = strcmp(param_1,s_CloseMailExcludeWindow_0072802c);
  if (iVar1 == 0) {
    pcVar2 = FUN_0065db70;
  }
  else {
    iVar1 = strcmp(param_1,s_MailExcludeName_00728044);
    if (iVar1 == 0) {
      pcVar2 = FUN_0065dc50;
    }
    else {
      iVar1 = strcmp(param_1,s_MailExcludeScroll_00728054);
      if (iVar1 == 0) {
        pcVar2 = FUN_0065dc60;
      }
      else {
        pcVar2 = (code *)FUN_00679d10(param_1);
      }
    }
  }
  return pcVar2;
}



/* ===== 65db50  FUN_0065db50  size=30 ===== */

bool FUN_0065db50(undefined4 param_1,int param_2)

{
  if (param_2 == 0x1b) {
    FUN_0065d4b0(0);
  }
  return param_2 == 0x1b;
}



/* ===== 65db70  FUN_0065db70  size=33 ===== */

bool FUN_0065db70(undefined4 param_1,int param_2)

{
  if (param_2 == 0x202) {
    FUN_0065d4b0(0);
  }
  return param_2 == 0x202;
}



/* ===== 65dba0  FUN_0065dba0  size=166 ===== */

undefined4 FUN_0065dba0(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if ((param_2 == 0x102e) && ((char)param_1[0x3f] != '\0')) {
    uVar3 = *(int *)(DAT_009e33d8 + 0x1e4) + param_1[0x22];
    uVar1 = FUN_0065e050();
    if (uVar3 < uVar1) {
      if ((DAT_007aafe8 & 0x2000) != 0) {
        uVar4 = 1;
        piVar2 = (int *)FUN_0065e070(uVar3);
        FUN_00566ee0(&DAT_00728068,0x65,*piVar2 + 4,uVar4);
      }
      (**(code **)(*param_1 + 0x80))();
    }
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



/* ===== 65dc50  FUN_0065dc50  size=7 ===== */

undefined1 FUN_0065dc50(void)

{
  return 0;
}



/* ===== 65dc60  FUN_0065dc60  size=73 ===== */

undefined4 FUN_0065dc60(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((param_2 == 0x202) || (param_2 == 0x200)) || (param_2 == 0x20a)) {
    uVar1 = FUN_006cd580(param_1);
    FUN_0065d7a0(uVar1);
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 65dcb0  FUN_0065dcb0  size=101 ===== */

undefined4 FUN_0065dcb0(void)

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
  puStack_c = &LAB_00700218;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0065e6f0();
  FUN_0065e620();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0065e4c0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 65dd20  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_00700248;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0065e570(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65dd80  FUN_0065dd80  size=35 ===== */

undefined4 __thiscall FUN_0065dd80(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 65ddb0  FUN_0065ddb0  size=26 ===== */

int __fastcall FUN_0065ddb0(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 65ddd0  FUN_0065ddd0  size=48 ===== */

int __thiscall FUN_0065ddd0(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0065ddb0();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 65de00  FUN_0065de00  size=115 ===== */

void __thiscall FUN_0065de00(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0065ddb0();
  uVar2 = FUN_0065e310();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0065e5e0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0065e350(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0065e3a0(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 65de80  FUN_0065de80  size=102 ===== */

undefined4 __thiscall FUN_0065de80(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_0065fa70(param_4 + 4,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_0065e540(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  FUN_0065e380(param_2,param_3,param_4);
  return param_2;
}



/* ===== 65def0  FUN_0065def0  size=87 ===== */

void FUN_0065def0(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0065e350(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0065dd80(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0065e420(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 65df50  FUN_0065df50  size=101 ===== */

undefined4 FUN_0065df50(void)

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
  puStack_c = &LAB_00700278;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&uStack_20;
  FUN_0065eae0();
  FUN_0065ea10();
  local_8 = 0;
  uStack_20 = 0;
  FUN_0065e8b0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 65dfc0  FID_conflict:~CAtlWinModule  size=83 ===== */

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
  
  puStack_c = &LAB_007002a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_0065e960(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65e020  FUN_0065e020  size=35 ===== */

undefined4 __thiscall FUN_0065e020(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0xc),param_1);
  return param_2;
}



/* ===== 65e050  FUN_0065e050  size=26 ===== */

int __fastcall FUN_0065e050(int param_1)

{
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
}



/* ===== 65e070  FUN_0065e070  size=48 ===== */

int __thiscall FUN_0065e070(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0065e050();
  if (uVar1 <= param_2) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 0xc) + param_2 * 4;
}



/* ===== 65e0a0  FUN_0065e0a0  size=115 ===== */

void __thiscall FUN_0065e0a0(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = FUN_0065e050();
  uVar2 = FUN_0065e700();
  if (uVar1 < uVar2) {
    uVar3 = FUN_0065e9d0(*(undefined4 *)(param_1 + 0x10),1,param_2);
    *(undefined4 *)(param_1 + 0x10) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_0065e740(local_14);
    local_c = *puVar4;
    local_8 = puVar4[1];
    FUN_0065e790(local_1c,local_c,local_8,param_2);
  }
  return;
}



/* ===== 65e120  FUN_0065e120  size=102 ===== */

undefined4 __thiscall FUN_0065e120(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_0065fae0(param_4 + 4,*(undefined4 *)(param_1 + 0x10),param_4);
  FUN_0065e930(*(int *)(param_1 + 0x10) + -4,*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -4;
  FUN_0065e770(param_2,param_3,param_4);
  return param_2;
}



/* ===== 65e190  FUN_0065e190  size=87 ===== */

void FUN_0065e190(void)

{
  undefined4 *puVar1;
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_0065e740(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  puVar1 = (undefined4 *)FUN_0065e020(local_24);
  local_1c = *puVar1;
  local_18 = puVar1[1];
  FUN_0065e810(local_2c,local_1c,local_18,local_c,local_8);
  return;
}



/* ===== 65e1f0  FUN_0065e1f0  size=57 ===== */

undefined4 * FUN_0065e1f0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0065eb10(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 65e230  FUN_0065e230  size=57 ===== */

undefined4 * FUN_0065e230(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_0065eb50(param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  return param_1;
}



/* ===== 65e270  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_007002d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0065e690(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65e2c0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_00700308;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0065ea80(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65e310  FUN_0065e310  size=52 ===== */

int __fastcall FUN_0065e310(int param_1)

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



/* ===== 65e350  FUN_0065e350  size=35 ===== */

undefined4 __thiscall FUN_0065e350(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 65e380  FUN_0065e380  size=32 ===== */

undefined4 __thiscall
FUN_0065e380(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 65e3a0  FUN_0065e3a0  size=118 ===== */

undefined4 FUN_0065e3a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0065ddb0();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0065dd80(local_10);
    local_20 = FUN_0065f710(uVar2);
  }
  local_8 = local_20;
  FUN_0065eb90(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0065dd80(local_18);
  FUN_0065e1f0(uVar2,uVar3);
  return param_1;
}



/* ===== 65e420  FUN_0065e420  size=145 ===== */

undefined4 * __thiscall
FUN_0065e420(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0065e380(&local_c,param_3,param_4);
  FUN_0065e380(local_14,param_5,param_6);
  cVar1 = FUN_0065f760(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_0065fa70(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0065e540(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 65e4c0  FUN_0065e4c0  size=126 ===== */

undefined4 __thiscall FUN_0065e4c0(int param_1,uint param_2)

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
    uVar1 = FUN_0065eb70();
    if (uVar1 < param_2) {
      FUN_0065ef40();
    }
    else {
      uVar2 = FUN_0065f0b0(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 65e540  FUN_0065e540  size=36 ===== */

void __thiscall FUN_0065e540(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0065fb50(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 65e570  FUN_0065e570  size=106 ===== */

void __fastcall FUN_0065e570(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0065e540(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0065f090(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 65e5e0  FUN_0065e5e0  size=49 ===== */

int __thiscall FUN_0065e5e0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0065fb90(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 65e620  FUN_0065e620  size=112 ===== */

undefined4 FUN_0065e620(void)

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
  puStack_c = &LAB_00700338;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0065f080(&stack0x00000004);
  FUN_0065efc0();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0065f080();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 65e690  FUN_0065e690  size=94 ===== */

void __fastcall FUN_0065e690(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00700368;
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



/* ===== 65e6f0  FUN_0065e6f0  size=14 ===== */

undefined4 __fastcall FUN_0065e6f0(undefined4 param_1)

{
  return param_1;
}



/* ===== 65e700  FUN_0065e700  size=52 ===== */

int __fastcall FUN_0065e700(int param_1)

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



/* ===== 65e740  FUN_0065e740  size=35 ===== */

undefined4 __thiscall FUN_0065e740(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x10),param_1);
  return param_2;
}



/* ===== 65e770  FUN_0065e770  size=32 ===== */

undefined4 __thiscall
FUN_0065e770(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 65e790  FUN_0065e790  size=118 ===== */

undefined4 FUN_0065e790(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [8];
  undefined4 local_8;
  
  iVar1 = FUN_0065e050();
  if (iVar1 == 0) {
    local_20 = 0;
  }
  else {
    uVar2 = FUN_0065e020(local_10);
    local_20 = FUN_0065f870(uVar2);
  }
  local_8 = local_20;
  FUN_0065f0f0(param_2,param_3,1,param_4);
  uVar2 = param_1;
  uVar3 = local_8;
  FUN_0065e020(local_18);
  FUN_0065e230(uVar2,uVar3);
  return param_1;
}



/* ===== 65e810  FUN_0065e810  size=145 ===== */

undefined4 * __thiscall
FUN_0065e810(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_0065e770(&local_c,param_3,param_4);
  FUN_0065e770(local_14,param_5,param_6);
  cVar1 = FUN_0065f8c0(local_14);
  if (cVar1 != '\0') {
    uVar2 = FUN_0065fae0(local_10,*(undefined4 *)(param_1 + 0x10),local_8);
    FUN_0065e930(uVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  *param_2 = local_c;
  param_2[1] = local_8;
  return param_2;
}



/* ===== 65e8b0  FUN_0065e8b0  size=126 ===== */

undefined4 __thiscall FUN_0065e8b0(int param_1,uint param_2)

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
    uVar1 = FUN_0065f0d0();
    if (uVar1 < param_2) {
      FUN_0065f4a0();
    }
    else {
      uVar2 = FUN_0065f610(param_2);
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + param_2 * 4;
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 65e930  FUN_0065e930  size=36 ===== */

void __thiscall FUN_0065e930(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0065fbe0(param_2,param_3,param_1 + 8);
  return;
}



/* ===== 65e960  FUN_0065e960  size=106 ===== */

void __fastcall FUN_0065e960(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0065e930(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    FUN_0065f5f0(*(undefined4 *)(param_1 + 0xc),
                 *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0xc) >> 2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



/* ===== 65e9d0  FUN_0065e9d0  size=49 ===== */

int __thiscall FUN_0065e9d0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FUN_0065fc20(param_2,param_3,param_4,param_1 + 8);
  return param_2 + param_3 * 4;
}



/* ===== 65ea10  FUN_0065ea10  size=112 ===== */

undefined4 FUN_0065ea10(void)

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
  puStack_c = &LAB_00700398;
  local_10 = *unaff_FS_OFFSET;
  uStack_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_14 = (undefined1 *)&puStack_20;
  FUN_0065f5e0(&stack0x00000004);
  FUN_0065f520();
  local_8 = 0;
  puStack_20 = &stack0x00000004;
  FUN_0065f5e0();
  *unaff_FS_OFFSET = local_10;
  return local_18;
}



/* ===== 65ea80  FUN_0065ea80  size=94 ===== */

void __fastcall FUN_0065ea80(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_007003c8;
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



/* ===== 65eae0  FUN_0065eae0  size=14 ===== */

undefined4 __fastcall FUN_0065eae0(undefined4 param_1)

{
  return param_1;
}



/* ===== 65eaf0  _Vector_iterator<>  size=32 ===== */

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
  FUN_0065f630(param_2,param_3);
  return param_1;
}



/* ===== 65eb10  FUN_0065eb10  size=28 ===== */

undefined4 __thiscall FUN_0065eb10(undefined4 param_1,undefined4 param_2)

{
  FUN_0065f690(param_2);
  return param_1;
}



/* ===== 65eb30  _Vector_iterator<>  size=32 ===== */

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
  FUN_0065f790(param_2,param_3);
  return param_1;
}



/* ===== 65eb50  FUN_0065eb50  size=28 ===== */

undefined4 __thiscall FUN_0065eb50(undefined4 param_1,undefined4 param_2)

{
  FUN_0065f7f0(param_2);
  return param_1;
}



/* ===== 65eb70  FUN_0065eb70  size=22 ===== */

void __fastcall FUN_0065eb70(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 65eb90  FUN_0065eb90  size=768 ===== */

void __thiscall
FUN_0065eb90(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_007003f0;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0065e310();
  if (param_4 != 0) {
    iVar1 = FUN_0065eb70();
    iVar2 = FUN_0065ddb0();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0065ef40();
    }
    else {
      iVar1 = FUN_0065ddb0();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0065eb70();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_0065ddb0();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0065ddb0();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0065f0b0(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_0065e5e0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_0065ddb0();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0065e540(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0065f090(*(undefined4 *)(param_1 + 0xc),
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
        FUN_0065e5e0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_0065fca0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0065fcd0(param_3,local_2c + param_4 * -4,local_2c);
        FUN_0065fca0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65ef40  FUN_0065ef40  size=84 ===== */

void FUN_0065ef40(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00700419;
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



/* ===== 65efc0  FUN_0065efc0  size=182 ===== */

undefined4 * __fastcall FUN_0065efc0(undefined4 *param_1)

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
  puStack_c = &LAB_00700459;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0065fd40(&stack0x00000004);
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



/* ===== 65f080  FUN_0065f080  size=16 ===== */

undefined4 __fastcall FUN_0065f080(undefined4 param_1)

{
  return param_1;
}



/* ===== 65f090  FUN_0065f090  size=25 ===== */

void FUN_0065f090(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 65f0b0  FUN_0065f0b0  size=27 ===== */

void __thiscall FUN_0065f0b0(undefined4 param_1,undefined4 param_2)

{
  FUN_0065fd50(param_2,0,param_1);
  return;
}



/* ===== 65f0d0  FUN_0065f0d0  size=22 ===== */

void __fastcall FUN_0065f0d0(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 65f0f0  FUN_0065f0f0  size=768 ===== */

void __thiscall
FUN_0065f0f0(int param_1,undefined4 param_2,int param_3,uint param_4,undefined4 *param_5)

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
  puStack_c = &LAB_00700480;
  local_10 = *unaff_FS_OFFSET;
  uStack_48 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_48;
  *unaff_FS_OFFSET = (int)&local_10;
  local_18 = FUN_0065e700();
  if (param_4 != 0) {
    iVar1 = FUN_0065f0d0();
    iVar2 = FUN_0065e050();
    if ((uint)(iVar1 - iVar2) < param_4) {
      FUN_0065f4a0();
    }
    else {
      iVar1 = FUN_0065e050();
      if (local_18 < iVar1 + param_4) {
        iVar1 = FUN_0065f0d0();
        if (iVar1 - (local_18 >> 1) < local_18) {
          local_38 = 0;
        }
        else {
          local_38 = (local_18 >> 1) + local_18;
        }
        local_18 = local_38;
        iVar1 = FUN_0065e050();
        if (local_18 < iVar1 + param_4) {
          iVar1 = FUN_0065e050();
          local_18 = iVar1 + param_4;
        }
        local_20 = FUN_0065f610(local_18);
        local_1c = param_3 - *(int *)(param_1 + 0xc) >> 2;
        local_24 = 0;
        local_8 = 0;
        FUN_0065e9d0(local_20 + local_1c * 4,param_4,param_5);
        local_24 = local_24 + 1;
        do_is(*(undefined4 *)(param_1 + 0xc),param_3,local_20);
        local_24 = local_24 + 1;
        do_is(param_3,*(undefined4 *)(param_1 + 0x10),local_20 + (local_1c + param_4) * 4);
        local_8 = 0xffffffff;
        iVar1 = FUN_0065e050();
        if (*(int *)(param_1 + 0xc) != 0) {
          FUN_0065e930(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
          FUN_0065f5f0(*(undefined4 *)(param_1 + 0xc),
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
        FUN_0065e9d0(*(undefined4 *)(param_1 + 0x10),
                     param_4 - (*(int *)(param_1 + 0x10) - param_3 >> 2),&local_28);
        local_8 = 0xffffffff;
        *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_4 * 4;
        FUN_0065fdd0(param_3,*(int *)(param_1 + 0x10) + param_4 * -4,&local_28);
      }
      else {
        local_30 = *param_5;
        local_2c = *(int *)(param_1 + 0x10);
        uVar3 = do_is(local_2c + param_4 * -4,local_2c,*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        FUN_0065fe00(param_3,local_2c + param_4 * -4,local_2c);
        FUN_0065fdd0(param_3,param_3 + param_4 * 4,&local_30);
      }
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 65f4a0  FUN_0065f4a0  size=84 ===== */

void FUN_0065f4a0(void)

{
  int *unaff_FS_OFFSET;
  basic_string<char,std::char_traits<char>,std::allocator<char>_> local_54 [28];
  undefined1 local_38 [40];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_007004a9;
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



/* ===== 65f520  FUN_0065f520  size=182 ===== */

undefined4 * __fastcall FUN_0065f520(undefined4 *param_1)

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
  puStack_c = &LAB_007004e9;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00434850(uVar1);
  local_8 = 0;
  FUN_0065fe70(&stack0x00000004);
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



/* ===== 65f5e0  FUN_0065f5e0  size=16 ===== */

undefined4 __fastcall FUN_0065f5e0(undefined4 param_1)

{
  return param_1;
}



/* ===== 65f5f0  FUN_0065f5f0  size=25 ===== */

void FUN_0065f5f0(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 65f610  FUN_0065f610  size=27 ===== */

void __thiscall FUN_0065f610(undefined4 param_1,undefined4 param_2)

{
  FUN_0065fe80(param_2,0,param_1);
  return;
}



/* ===== 65f630  FUN_0065f630  size=83 ===== */

int __thiscall FUN_0065f630(int param_1,uint param_2,int param_3)

{
  FUN_0065f8f0();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 65f690  FUN_0065f690  size=121 ===== */

int __thiscall FUN_0065f690(int param_1,int param_2)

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



/* ===== 65f710  FUN_0065f710  size=72 ===== */

int __thiscall FUN_0065f710(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 65f760  FUN_0065f760  size=35 ===== */

bool FUN_0065f760(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0065f9d0(param_1);
  return cVar1 == '\0';
}



/* ===== 65f790  FUN_0065f790  size=83 ===== */

int __thiscall FUN_0065f790(int param_1,uint param_2,int param_3)

{
  FUN_0065f910();
  if (((param_3 == 0) || (param_2 < *(uint *)(param_3 + 0xc))) ||
     (*(uint *)(param_3 + 0x10) < param_2)) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  *(uint *)(param_1 + 4) = param_2;
  return param_1;
}



/* ===== 65f7f0  FUN_0065f7f0  size=121 ===== */

int __thiscall FUN_0065f7f0(int param_1,int param_2)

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



/* ===== 65f870  FUN_0065f870  size=72 ===== */

int __thiscall FUN_0065f870(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) - *(int *)(param_2 + 4) >> 2;
}



/* ===== 65f8c0  FUN_0065f8c0  size=35 ===== */

bool FUN_0065f8c0(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0065fa20(param_1);
  return cVar1 == '\0';
}



/* ===== 65f8f0  FUN_0065f8f0  size=22 ===== */

undefined4 __fastcall FUN_0065f8f0(undefined4 param_1)

{
  FUN_0065f930();
  return param_1;
}



/* ===== 65f910  FUN_0065f910  size=22 ===== */

undefined4 __fastcall FUN_0065f910(undefined4 param_1)

{
  FUN_0065f950();
  return param_1;
}



/* ===== 65f930  FUN_0065f930  size=22 ===== */

undefined4 __fastcall FUN_0065f930(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 65f950  FUN_0065f950  size=22 ===== */

undefined4 __fastcall FUN_0065f950(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 65f970  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0065f98e) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 65f9a0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x0065f9be) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined4 max_size(void)

{
  return 0x3fffffff;
}



/* ===== 65f9d0  FUN_0065f9d0  size=76 ===== */

undefined4 __thiscall FUN_0065f9d0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 65fa20  FUN_0065fa20  size=76 ===== */

undefined4 __thiscall FUN_0065fa20(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 4) >> 8),
                  *(int *)(param_1 + 4) == *(int *)(param_2 + 4));
}



/* ===== 65fa70  FUN_0065fa70  size=104 ===== */

void __thiscall FUN_0065fa70(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0065ff00(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0065fef0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0065fed0(&param_3,param_4,*puVar2);
  uVar3 = FUN_0065fed0(&param_2,uVar3);
  FUN_0065ff10(uVar3);
  return;
}



/* ===== 65fae0  FUN_0065fae0  size=104 ===== */

void __thiscall FUN_0065fae0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_0065ff90(&param_2,&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0065ff80(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0065ff60(&param_3,param_4,*puVar2);
  uVar3 = FUN_0065ff60(&param_2,uVar3);
  FUN_0065ffa0(uVar3);
  return;
}



/* ===== 65fb50  FUN_0065fb50  size=52 ===== */

void __thiscall
FUN_0065fb50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0065ff00(&param_2,&param_3,param_1);
  FUN_0065fff0(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 65fb90  FUN_0065fb90  size=66 ===== */

void __thiscall
FUN_0065fb90(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0065ff00(&param_2,&param_2,uVar2);
  FUN_00660000(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 65fbe0  FUN_0065fbe0  size=52 ===== */

void __thiscall
FUN_0065fbe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0065ff90(&param_2,&param_3,param_1);
  FUN_00660020(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 65fc20  FUN_0065fc20  size=66 ===== */

void __thiscall
FUN_0065fc20(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  uVar1 = FUN_0065ff90(&param_2,&param_2,uVar2);
  FUN_00660030(param_2,param_3,param_4,param_5,uVar1,uVar2 >> 0x18);
  return;
}



/* ===== 65fc70  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00660050(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 65fca0  FUN_0065fca0  size=43 ===== */

void FUN_0065fca0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0065fed0(&param_2,param_3);
  uVar1 = FUN_0065fed0(&param_1,uVar1);
  FUN_006600a0(uVar1);
  return;
}



/* ===== 65fcd0  FUN_0065fcd0  size=100 ===== */

void __thiscall FUN_0065fcd0(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006600d0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0065fef0(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0065fed0(&param_3,param_4,*puVar2);
  uVar3 = FUN_0065fed0(&param_2,uVar3);
  FUN_006600e0(uVar3);
  return;
}



/* ===== 65fd40  FUN_0065fd40  size=16 ===== */

undefined4 __fastcall FUN_0065fd40(undefined4 param_1)

{
  return param_1;
}



/* ===== 65fd50  FUN_0065fd50  size=77 ===== */

void FUN_0065fd50(uint param_1)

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



/* ===== 65fda0  do_is  size=40 ===== */

/* Library Function - Multiple Matches With Same Base Name
    protected: virtual unsigned short const * __thiscall std::ctype<unsigned short>::do_is(unsigned
   short const *,unsigned short const *,short *)const 
    protected: virtual wchar_t const * __thiscall std::ctype<wchar_t>::do_is(wchar_t const *,wchar_t
   const *,short *)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2010 Release, Visual Studio 2012 Release,
   Visual Studio 2015 Release */

void __thiscall do_is(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00660130(param_2,param_3,param_4,param_1 + 8);
  return;
}



/* ===== 65fdd0  FUN_0065fdd0  size=43 ===== */

void FUN_0065fdd0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0065ff60(&param_2,param_3);
  uVar1 = FUN_0065ff60(&param_1,uVar1);
  FUN_00660180(uVar1);
  return;
}



/* ===== 65fe00  FUN_0065fe00  size=100 ===== */

void __thiscall FUN_0065fe00(uint3 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = (uint)param_1;
  uVar1 = FUN_006601b0(&param_4,uVar4);
  puVar2 = (undefined1 *)FUN_0065ff80(&stack0xfffffff9,&param_2,&param_4,uVar1,uVar4 >> 0x18);
  uVar3 = FUN_0065ff60(&param_3,param_4,*puVar2);
  uVar3 = FUN_0065ff60(&param_2,uVar3);
  FUN_006601c0(uVar3);
  return;
}



/* ===== 65fe70  FUN_0065fe70  size=16 ===== */

undefined4 __fastcall FUN_0065fe70(undefined4 param_1)

{
  return param_1;
}



/* ===== 65fe80  FUN_0065fe80  size=77 ===== */

void FUN_0065fe80(uint param_1)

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



/* ===== 65fed0  FUN_0065fed0  size=25 ===== */

void __thiscall FUN_0065fed0(uint param_1,undefined4 param_2)

{
  FUN_00660210(param_2,param_1 >> 0x18);
  return;
}



/* ===== 65fef0  FUN_0065fef0  size=11 ===== */

undefined4 FUN_0065fef0(undefined4 param_1)

{
  return param_1;
}



/* ===== 65ff00  FUN_0065ff00  size=11 ===== */

undefined1 __fastcall FUN_0065ff00(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 65ff10  FUN_0065ff10  size=74 ===== */

void * FUN_0065ff10(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 65ff60  FUN_0065ff60  size=25 ===== */

void __thiscall FUN_0065ff60(uint param_1,undefined4 param_2)

{
  FUN_00660220(param_2,param_1 >> 0x18);
  return;
}



/* ===== 65ff80  FUN_0065ff80  size=11 ===== */

undefined4 FUN_0065ff80(undefined4 param_1)

{
  return param_1;
}



/* ===== 65ff90  FUN_0065ff90  size=11 ===== */

undefined1 __fastcall FUN_0065ff90(undefined4 param_1)

{
  undefined1 local_5;
  
  local_5 = (undefined1)((uint)param_1 >> 0x18);
  return local_5;
}



/* ===== 65ffa0  FUN_0065ffa0  size=74 ===== */

void * FUN_0065ffa0(void *param_1,int param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  if (0 < iVar1) {
    memmove_s(param_3,iVar1 << 2,param_1,iVar1 << 2);
  }
  return (void *)((int)param_3 + iVar1 * 4);
}



/* ===== 65fff0  FUN_0065fff0  size=5 ===== */

void FUN_0065fff0(void)

{
  return;
}



