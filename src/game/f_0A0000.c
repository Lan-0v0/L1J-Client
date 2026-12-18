/* ===== 4a0340  FUN_004a0340  size=44 ===== */

void * __thiscall FUN_004a0340(void *param_1,uint param_2)

{
  FUN_00575660();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4a0370  FUN_004a0370  size=384 ===== */

void FUN_004a0370(void)

{
  int local_c;
  int local_8;
  
  if (DAT_007a8e08 != (void *)0x0) {
    for (local_8 = 0; local_8 < DAT_007a8e04; local_8 = local_8 + 1) {
      if (*(int *)((int)DAT_007a8e08 + local_8 * 4) != 0) {
        operator_delete((void *)(*(int *)((int)DAT_007a8e08 + local_8 * 4) + -4));
      }
    }
    operator_delete(DAT_007a8e08);
  }
  FUN_0049fe60();
  if (DAT_007a912c != (void *)0x0) {
    for (local_c = 0; local_c < DAT_007aa918; local_c = local_c + 1) {
      if (*(int *)((int)DAT_007a912c + local_c * 4) != 0) {
        if (*(int *)((int)DAT_007a912c + local_c * 4) != 0) {
          FUN_004a04f0(1);
        }
        *(undefined4 *)((int)DAT_007a912c + local_c * 4) = 0;
      }
    }
    if (DAT_007a912c != (void *)0x0) {
      operator_delete(DAT_007a912c);
      DAT_007a912c = (void *)0x0;
    }
  }
  if (DAT_007a902c != (void *)0x0) {
    operator_delete(DAT_007a902c);
    DAT_007a902c = (void *)0x0;
  }
  if (DAT_009e2318 != 0) {
    if (DAT_009e2318 != 0) {
      FUN_004a0520(1);
    }
    DAT_009e2318 = 0;
  }
  return;
}



/* ===== 4a04f0  FUN_004a04f0  size=44 ===== */

void * __thiscall FUN_004a04f0(void *param_1,uint param_2)

{
  FUN_004a60b0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4a0520  FUN_004a0520  size=44 ===== */

void * __thiscall FUN_004a0520(void *param_1,uint param_2)

{
  FUN_005ade90();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4a0550  FUN_004a0550  size=223 ===== */

void * FUN_004a0550(undefined4 param_1,uint *param_2,char param_3)

{
  int _FileHandle;
  void *_DstBuf;
  undefined1 local_28 [20];
  uint local_14;
  
  _FileHandle = FUN_00467b20(param_1,0x8000,0);
  if (_FileHandle < 0) {
    sprintf(&DAT_007aaff0,s_File_not_found_for__s_00714d10,param_1);
    _DstBuf = (void *)0x0;
  }
  else {
    FUN_00467b70(param_1,local_28);
    _DstBuf = operator_new__((param_3 != '\0') + local_14);
    if (_DstBuf == (void *)0x0) {
      sprintf(&DAT_007aaff0,s_Not_enough_memory_for__s_00714d28,param_1);
      _close(_FileHandle);
      _DstBuf = (void *)0x0;
    }
    else {
      _read(_FileHandle,_DstBuf,local_14);
      _close(_FileHandle);
      *param_2 = local_14;
      if (param_3 != '\0') {
        *(undefined1 *)((int)_DstBuf + local_14) = 0;
      }
    }
  }
  return _DstBuf;
}



/* ===== 4a0630  FUN_004a0630  size=84 ===== */

uint FUN_004a0630(char *param_1)

{
  size_t sVar1;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = 0;
  while( true ) {
    sVar1 = strlen(param_1);
    if (sVar1 <= local_c) break;
    local_8 = (byte)param_1[local_c] + local_8;
    local_c = local_c + 1;
  }
  local_8 = local_8 & 0x8000000f;
  if ((int)local_8 < 0) {
    local_8 = (local_8 - 1 | 0xfffffff0) + 1;
  }
  return local_8;
}



/* ===== 4a0690  FUN_004a0690  size=77 ===== */

void FUN_004a0690(int param_1,int param_2)

{
  undefined4 local_c;
  
  while (local_c = param_2 + -1, 0 < local_c) {
    *(byte *)(param_1 + local_c) =
         *(byte *)(param_1 + local_c) ^ *(byte *)(param_1 + local_c + -1) ^ 0x78;
    param_2 = local_c;
  }
  return;
}



/* ===== 4a06e0  FUN_004a06e0  size=1694 ===== */

uint * FUN_004a06e0(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  void *pvVar3;
  int *unaff_FS_OFFSET;
  void *local_74;
  int local_54;
  uint *local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  int local_40;
  uint *local_3c;
  undefined4 local_38;
  char local_31;
  char *local_30;
  uint *local_2c;
  int local_28;
  uint *local_24;
  uint local_20;
  int local_1c;
  char *local_18;
  size_t local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed53b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_004a0630(param_1,uVar1);
  local_18 = (char *)0x0;
  if (*(int *)(&DAT_007a87f8 + local_1c * 4) != 0) {
    local_18 = (char *)FUN_004684a0(param_1,&local_14,0);
  }
  if (local_18 == (char *)0x0) {
    local_18 = (char *)FUN_004684a0(param_1,&local_14,0);
  }
  if (local_18 == (char *)0x0) {
    local_2c = (uint *)0x0;
  }
  else {
    local_24 = (uint *)local_18;
    local_38 = 0;
    if ((((*local_18 == 'S') && (local_18[1] == 'P')) && (local_18[2] == 'R')) &&
       ((local_18[3] == '_' && (local_18[4] == '0')))) {
      local_24 = (uint *)(local_18 + 5);
      local_38 = 1;
    }
    local_31 = '\0';
    if (((*local_18 == 'S') && (local_18[1] == 'P')) &&
       ((local_18[2] == 'R' && ((local_18[3] == '_' && (local_18[4] == '1')))))) {
      local_24 = (uint *)((int)local_24 + 5);
      local_31 = '\x01';
      local_38 = 1;
    }
    if ((((*local_18 == 'S') && (local_18[1] == 'P')) && (local_18[2] == 'R')) &&
       ((local_18[3] == '_' && (local_18[4] == '2')))) {
      local_24 = (uint *)((int)local_24 + 5);
      local_38 = 2;
    }
    if (local_31 != '\0') {
      FUN_004a0690(local_24,0x400);
    }
    local_28 = (int)(char)*local_24;
    local_30 = (char *)0x0;
    puVar2 = (uint *)((int)local_24 + 1);
    if (local_28 < 0) {
      local_20 = (uint)(byte)*(uint *)((int)local_24 + 1);
      if (local_20 == 0) {
        local_20 = 0x100;
      }
      local_30 = (char *)((int)local_24 + 2);
      local_24 = (uint *)(local_30 + local_20 * 2);
      FUN_004a0ed0(local_30,local_20);
      local_28 = (int)(char)*local_24;
      puVar2 = (uint *)((int)local_24 + 1);
    }
    local_24 = puVar2;
    local_2c = operator_new__(local_28 * 0x18 + 0x10);
    *(undefined2 *)(local_2c + 3) = (undefined2)local_28;
    for (local_40 = 0; local_40 < local_28; local_40 = local_40 + 1) {
      if (param_2 == 0x2aa1) {
        local_2c[local_40 * 6 + 4] = 0xffffffce;
        local_2c[local_40 * 6 + 5] = 0xffffffce;
        local_2c[local_40 * 6 + 6] = 0x32;
        local_2c[local_40 * 6 + 7] = 0x32;
      }
      else if (param_2 == 0x15f4) {
        local_2c[local_40 * 6 + 4] = 0xffffffce;
        local_2c[local_40 * 6 + 5] = 0xffffffce;
        local_2c[local_40 * 6 + 6] = 0x46;
        local_2c[local_40 * 6 + 7] = 0x1e;
      }
      else if (param_2 == 0x2ce2) {
        local_2c[local_40 * 6 + 4] = 0xffffffce;
        local_2c[local_40 * 6 + 5] = 0xffffff9c;
        local_2c[local_40 * 6 + 6] = 0x46;
        local_2c[local_40 * 6 + 7] = 0x1e;
      }
      else {
        local_2c[local_40 * 6 + 4] = (int)(short)*local_24;
        local_2c[local_40 * 6 + 5] = (int)*(short *)((int)local_24 + 2);
        local_2c[local_40 * 6 + 6] = (int)(short)local_24[1];
        local_2c[local_40 * 6 + 7] = (int)*(short *)((int)local_24 + 6);
      }
      puVar2 = local_24 + 3;
      uVar1 = (uint)(short)*puVar2;
      local_24 = (uint *)((int)local_24 + 0xe);
      *(short *)(local_2c + local_40 * 6 + 8) = (short)*puVar2;
      local_44 = uVar1;
      local_74 = operator_new__(-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                                (uint)((ulonglong)uVar1 * 0xc));
      local_8 = 0;
      if (local_74 == (void *)0x0) {
        local_74 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(local_74,0xc,uVar1,FUN_004a0f30);
      }
      local_8 = 0xffffffff;
      local_2c[local_40 * 6 + 9] = (uint)local_74;
      for (local_48 = 0; local_48 < (int)local_44; local_48 = local_48 + 1) {
        *(int *)(local_48 * 0xc + local_2c[local_40 * 6 + 9]) = (int)(char)(byte)*local_24;
        *(int *)(local_2c[local_40 * 6 + 9] + 4 + local_48 * 0xc) =
             (int)(char)*(byte *)((int)local_24 + 1);
        *(byte *)(local_2c[local_40 * 6 + 9] + 8 + local_48 * 0xc) = *(byte *)((int)local_24 + 2);
        *(undefined2 *)(local_2c[local_40 * 6 + 9] + 10 + local_48 * 0xc) =
             *(undefined2 *)((int)local_24 + 3);
        local_24 = (uint *)((int)local_24 + 5);
      }
    }
    *local_2c = *local_24;
    local_24 = local_24 + 1;
    pvVar3 = operator_new__(-(uint)((int)((ulonglong)*local_2c * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)*local_2c * 4));
    local_2c[1] = (uint)pvVar3;
    local_3c = local_24;
    local_14 = local_24[*local_2c];
    local_24 = local_24 + *local_2c + 1;
    pvVar3 = operator_new__(local_14);
    local_2c[2] = (uint)pvVar3;
    if (local_30 == (char *)0x0) {
      memcpy((void *)local_2c[2],local_24,local_14);
      for (local_40 = 0; local_40 < (int)*local_2c; local_40 = local_40 + 1) {
        *(uint *)(local_2c[1] + local_40 * 4) = local_2c[2] + *local_3c;
        local_3c = local_3c + 1;
        if (DAT_007a226c != '\0') {
          FUN_0049c470(*(undefined4 *)(local_2c[1] + local_40 * 4));
        }
      }
    }
    else {
      local_4c = local_2c[2];
      local_50 = local_24;
      for (local_54 = 0; local_54 < (int)*local_2c; local_54 = local_54 + 1) {
        *(uint *)(local_2c[1] + local_54 * 4) = local_4c;
        FUN_004a0d80(local_30,&local_4c,&local_50);
      }
    }
    operator_delete(local_18);
  }
  *unaff_FS_OFFSET = local_10;
  return local_2c;
}



/* ===== 4a0d80  FUN_004a0d80  size=331 ===== */

void FUN_004a0d80(int param_1,int *param_2,int *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  *(undefined4 *)*param_2 = *(undefined4 *)*param_3;
  bVar1 = *(byte *)(*param_3 + 3);
  *param_2 = *param_2 + 4;
  *param_3 = *param_3 + 4;
  for (local_8 = 0; local_8 < (int)(uint)bVar1; local_8 = local_8 + 1) {
    *(undefined1 *)*param_2 = *(undefined1 *)*param_3;
    bVar2 = *(byte *)*param_2;
    *param_2 = *param_2 + 1;
    *param_3 = *param_3 + 1;
    local_c = (uint)bVar2;
    while (uVar3 = local_c - 1, 0 < (int)local_c) {
      *(undefined1 *)*param_2 = *(undefined1 *)*param_3;
      *param_2 = *param_2 + 1;
      *param_3 = *param_3 + 1;
      *(undefined1 *)*param_2 = *(undefined1 *)*param_3;
      bVar2 = *(byte *)*param_2;
      *param_2 = *param_2 + 1;
      *param_3 = *param_3 + 1;
      local_10 = (uint)bVar2;
      while (local_c = uVar3, 0 < (int)local_10) {
        *(undefined2 *)*param_2 = *(undefined2 *)(param_1 + (uint)*(byte *)*param_3 * 2);
        *param_3 = *param_3 + 1;
        *param_2 = *param_2 + 2;
        local_10 = local_10 - 1;
      }
    }
  }
  return;
}



/* ===== 4a0ed0  FUN_004a0ed0  size=85 ===== */

void FUN_004a0ed0(int param_1,int param_2)

{
  undefined4 local_8;
  
  if (DAT_007a226c != '\0') {
    for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
      *(ushort *)(param_1 + local_8 * 2) =
           *(short *)(param_1 + local_8 * 2) + (*(ushort *)(param_1 + local_8 * 2) & 0x7fe0);
    }
  }
  return;
}



/* ===== 4a0f30  FUN_004a0f30  size=22 ===== */

undefined4 __fastcall FUN_004a0f30(undefined4 param_1)

{
  FUN_0040cf40();
  return param_1;
}



/* ===== 4a0f50  FUN_004a0f50  size=1183 ===== */

uint * FUN_004a0f50(undefined4 param_1)

{
  uint uVar1;
  void *pvVar2;
  uint *puVar3;
  int *unaff_FS_OFFSET;
  void *local_6c;
  int local_4c;
  uint *local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  uint *local_30;
  char *local_2c;
  uint *local_28;
  int local_24;
  uint *local_20;
  int local_1c;
  char *local_18;
  size_t local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed56b;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_1c = FUN_004a0630(param_1,uVar1);
  local_18 = (char *)0x0;
  if (*(int *)(&DAT_007a87f8 + local_1c * 4) != 0) {
    local_18 = (char *)FUN_004684a0(param_1,&local_14,0);
  }
  if (local_18 == (char *)0x0) {
    local_18 = (char *)FUN_004684a0(param_1,&local_14,0);
  }
  if (local_18 == (char *)0x0) {
    local_28 = (uint *)0x0;
  }
  else {
    local_24 = (int)*local_18;
    local_20 = (uint *)(local_18 + 1);
    local_2c = (char *)0x0;
    if (local_24 < 0) {
      local_34 = (uint)(byte)*local_20;
      if (local_34 == 0) {
        local_34 = 0x100;
      }
      local_2c = local_18 + 2;
      local_20 = (uint *)(local_2c + local_34 * 2);
      FUN_004a1580(local_2c,local_34);
      local_24 = (int)(char)*local_20;
      local_20 = (uint *)((int)local_20 + 1);
    }
    local_28 = operator_new__(local_24 * 0x18 + 0x10);
    *(undefined2 *)(local_28 + 3) = (undefined2)local_24;
    for (local_38 = 0; local_38 < local_24; local_38 = local_38 + 1) {
      local_28[local_38 * 6 + 4] = (int)(short)*local_20;
      local_28[local_38 * 6 + 5] = (int)*(short *)((int)local_20 + 2);
      local_28[local_38 * 6 + 6] = (int)(short)local_20[1];
      local_28[local_38 * 6 + 7] = (int)*(short *)((int)local_20 + 6);
      puVar3 = local_20 + 3;
      uVar1 = (uint)(short)*puVar3;
      local_20 = (uint *)((int)local_20 + 0xe);
      *(short *)(local_28 + local_38 * 6 + 8) = (short)*puVar3;
      local_3c = uVar1;
      local_6c = operator_new__(-(uint)((int)((ulonglong)uVar1 * 0xc >> 0x20) != 0) |
                                (uint)((ulonglong)uVar1 * 0xc));
      local_8 = 0;
      if (local_6c == (void *)0x0) {
        local_6c = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_(local_6c,0xc,uVar1,FUN_004a0f30);
      }
      local_8 = 0xffffffff;
      local_28[local_38 * 6 + 9] = (uint)local_6c;
      for (local_40 = 0; local_40 < (int)local_3c; local_40 = local_40 + 1) {
        *(int *)(local_40 * 0xc + local_28[local_38 * 6 + 9]) = (int)(char)(byte)*local_20;
        *(int *)(local_28[local_38 * 6 + 9] + 4 + local_40 * 0xc) =
             (int)(char)*(byte *)((int)local_20 + 1);
        *(byte *)(local_28[local_38 * 6 + 9] + 8 + local_40 * 0xc) = *(byte *)((int)local_20 + 2);
        *(undefined2 *)(local_28[local_38 * 6 + 9] + 10 + local_40 * 0xc) =
             *(undefined2 *)((int)local_20 + 3);
        local_20 = (uint *)((int)local_20 + 5);
      }
    }
    *local_28 = *local_20;
    local_20 = local_20 + 1;
    pvVar2 = operator_new__(-(uint)((int)((ulonglong)*local_28 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)*local_28 * 4));
    local_28[1] = (uint)pvVar2;
    local_30 = local_20;
    local_14 = local_20[*local_28];
    local_20 = local_20 + *local_28 + 1;
    pvVar2 = operator_new__(local_14);
    local_28[2] = (uint)pvVar2;
    if (local_2c == (char *)0x0) {
      memcpy((void *)local_28[2],local_20,local_14);
      for (local_38 = 0; local_38 < (int)*local_28; local_38 = local_38 + 1) {
        *(uint *)(local_28[1] + local_38 * 4) = local_28[2] + *local_30;
        local_30 = local_30 + 1;
        FUN_004a1400(*(undefined4 *)(local_28[1] + local_38 * 4));
        if (DAT_007a226c != '\0') {
          FUN_0049c470(*(undefined4 *)(local_28[1] + local_38 * 4));
        }
      }
    }
    else {
      local_44 = local_28[2];
      local_48 = local_20;
      for (local_4c = 0; local_4c < (int)*local_28; local_4c = local_4c + 1) {
        *(uint *)(local_28[1] + local_4c * 4) = local_44;
        FUN_004a0d80(local_2c,&local_44,&local_48);
      }
    }
    operator_delete(local_18);
  }
  *unaff_FS_OFFSET = local_10;
  return local_28;
}



/* ===== 4a1400  FUN_004a1400  size=370 ===== */

void FUN_004a1400(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint local_18;
  ushort *local_14;
  uint local_10;
  int local_c;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1 + 4);
  for (local_c = 0; local_c < *(char *)(param_1 + 3); local_c = local_c + 1) {
    uVar1 = *local_8;
    local_8 = (ushort *)((int)local_8 + 1);
    local_10 = (uint)(byte)uVar1;
    while (0 < (int)local_10) {
      local_18 = (uint)*(byte *)((int)local_8 + 1);
      while( true ) {
        local_14 = local_8 + 1;
        if ((int)local_18 < 1) break;
        uVar2 = (ushort)((short)((int)(*local_14 & 0x7c00) >> 10) * 10 +
                         (short)((int)(*local_14 & 0x3e0) >> 5) * 0x13 +
                         (short)(*local_14 & 0x1f) * 3 >> 5);
        uVar1 = uVar2;
        if (0x1d < uVar2) {
          uVar1 = 0x1e;
        }
        if (uVar1 < 2) {
          uVar2 = 2;
        }
        else if (0x1d < uVar2) {
          uVar2 = 0x1e;
        }
        *local_14 = uVar2 << 10 | uVar2 << 5 | uVar2;
        local_18 = local_18 - 1;
        local_8 = local_14;
      }
      local_8 = local_14;
      local_10 = local_10 - 1;
    }
  }
  return;
}



/* ===== 4a1580  FUN_004a1580  size=306 ===== */

void FUN_004a1580(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    uVar2 = (ushort)(((short)(*(ushort *)(param_1 + local_8 * 2) & 0x7c00) >> 10) * 10 +
                     ((short)(*(ushort *)(param_1 + local_8 * 2) & 0x3e0) >> 5) * 0x13 +
                     (short)(*(ushort *)(param_1 + local_8 * 2) & 0x1f) * 3 >> 5);
    uVar1 = uVar2;
    if (0x1d < uVar2) {
      uVar1 = 0x1e;
    }
    if (uVar1 < 2) {
      uVar2 = 2;
    }
    else if (0x1d < uVar2) {
      uVar2 = 0x1e;
    }
    *(ushort *)(param_1 + local_8 * 2) = uVar2 << 10 | uVar2 << 5 | uVar2;
    if (DAT_007a226c != '\0') {
      *(ushort *)(param_1 + local_8 * 2) =
           *(short *)(param_1 + local_8 * 2) + (*(ushort *)(param_1 + local_8 * 2) & 0x7fe0);
    }
  }
  return;
}



/* ===== 4a16c0  FUN_004a16c0  size=135 ===== */

void FUN_004a16c0(int param_1,undefined4 param_2)

{
  int local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(short *)(DAT_007a8dc8 + param_1 * 2) < 0) {
    local_110 = param_1;
  }
  else {
    local_110 = (int)*(short *)(DAT_007a8dc8 + param_1 * 2);
  }
  sprintf(local_10c,s__d__d_spr_00714d44,local_110,param_2);
  FUN_004a06e0(local_10c,param_1,param_2);
  FUN_006ccf30();
  return;
}



/* ===== 4a1750  FUN_004a1750  size=135 ===== */

void FUN_004a1750(int param_1,undefined4 param_2)

{
  int local_110;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(short *)(DAT_007a8dc8 + param_1 * 2) < 0) {
    local_110 = param_1;
  }
  else {
    local_110 = (int)*(short *)(DAT_007a8dc8 + param_1 * 2);
  }
  sprintf(local_10c,s__d__d_spr_00714d50,local_110,param_2);
  FUN_004a0f50(local_10c,param_1,param_2);
  FUN_006ccf30();
  return;
}



/* ===== 4a17e0  FUN_004a17e0  size=441 ===== */

void FUN_004a17e0(undefined4 param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *local_218;
  void *local_214;
  int local_210;
  char local_20c [512];
  uint local_c;
  uint local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_214 = (void *)0x0;
  cVar1 = FUN_00577670();
  sprintf(local_20c,s__s__c_tbl_00714d5c,param_1,(int)cVar1);
  local_210 = FUN_00467ff0(local_20c);
  if (local_210 != 0) {
    FUN_004682a0(local_20c,0x200);
    local_8 = atoi(local_20c);
    if ((0 < (int)local_8) && ((int)local_8 < 0x8000)) {
      local_214 = operator_new__(-(uint)((int)((ulonglong)local_8 * 4 >> 0x20) != 0) |
                                 (uint)((ulonglong)local_8 * 4));
      memset(local_214,0,local_8 << 2);
      while (iVar2 = FUN_004682a0(local_20c,0x200), iVar2 != 0) {
        local_218 = local_20c;
        sVar3 = strlen(local_218);
        if (((sVar3 != 0) && (iVar2 = FUN_0049c8a0(&local_218), -1 < iVar2)) &&
           (iVar2 < (int)local_8)) {
          pcVar4 = _strdup(local_218 + 1);
          *(char **)((int)local_214 + iVar2 * 4) = pcVar4;
        }
      }
    }
    uVar5 = FUN_004a19a0();
    FUN_004c1240(uVar5);
    FUN_00468240();
    if (param_2 != (uint *)0x0) {
      *param_2 = local_8;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4a19a0  FUN_004a19a0  size=17 ===== */

undefined4 __fastcall FUN_004a19a0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}



/* ===== 4a19c0  FUN_004a19c0  size=93 ===== */

void FUN_004a19c0(void *param_1,int param_2)

{
  undefined4 local_8;
  
  if (param_1 != (void *)0x0) {
    for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
      if (*(int *)((int)param_1 + local_8 * 4) != 0) {
        free(*(void **)((int)param_1 + local_8 * 4));
      }
    }
    operator_delete(param_1);
  }
  return;
}



/* ===== 4a1a20  FUN_004a1a20  size=17 ===== */

void FUN_004a1a20(undefined4 param_1)

{
  FUN_0049c8a0(param_1);
  return;
}



/* ===== 4a1a40  FUN_004a1a40  size=41 ===== */

void FUN_004a1a40(undefined2 param_1,undefined4 param_2)

{
  FUN_004a1b00(param_1);
  FUN_004a1b40(param_2);
  return;
}



/* ===== 4a1a70  FUN_004a1a70  size=33 ===== */

undefined4 * __fastcall FUN_004a1a70(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}



/* ===== 4a1aa0  FUN_004a1aa0  size=53 ===== */

void __fastcall FUN_004a1aa0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    operator_delete__(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}



/* ===== 4a1ae0  FUN_004a1ae0  size=25 ===== */

int __thiscall FUN_004a1ae0(int param_1,int param_2)

{
  return *(int *)(param_1 + 4) + param_2 * 2;
}



/* ===== 4a1b00  FUN_004a1b00  size=53 ===== */

void __thiscall FUN_004a1b00(int *param_1,undefined2 param_2)

{
  FUN_004a1b80();
  *(undefined2 *)(param_1[2] + *param_1 * 2) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 4a1b40  FUN_004a1b40  size=51 ===== */

void __thiscall FUN_004a1b40(int *param_1,undefined4 param_2)

{
  FUN_004a1bb0();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 4a1b80  FUN_004a1b80  size=41 ===== */

void __fastcall FUN_004a1b80(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_004a1be0(param_1[1] << 1);
  }
  return;
}



/* ===== 4a1bb0  FUN_004a1bb0  size=41 ===== */

void __fastcall FUN_004a1bb0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_004a1c60(param_1[1] << 1);
  }
  return;
}



/* ===== 4a1be0  FUN_004a1be0  size=118 ===== */

void __thiscall FUN_004a1be0(int *param_1,uint param_2)

{
  void *_Dst;
  
  _Dst = operator_new__(-(uint)((int)((ulonglong)param_2 * 2 >> 0x20) != 0) |
                        (uint)((ulonglong)param_2 * 2));
  memcpy(_Dst,(void *)param_1[2],*param_1 << 1);
  operator_delete__((void *)param_1[2]);
  param_1[1] = param_2;
  param_1[2] = (int)_Dst;
  return;
}



/* ===== 4a1c60  FUN_004a1c60  size=119 ===== */

void __thiscall FUN_004a1c60(int *param_1,uint param_2)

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



/* ===== 4a1ce0  FUN_004a1ce0  size=93 ===== */

undefined4 __fastcall FUN_004a1ce0(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed5a3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004a1d40(uVar1);
  local_8 = 0;
  FUN_004a1da0();
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4a1d40  FUN_004a1d40  size=24 ===== */

undefined4 __fastcall FUN_004a1d40(undefined4 param_1)

{
  FUN_004a1e00(4);
  return param_1;
}



/* ===== 4a1d60  FUN_004a1d60  size=53 ===== */

void __fastcall FUN_004a1d60(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 4a1da0  FUN_004a1da0  size=24 ===== */

undefined4 __fastcall FUN_004a1da0(undefined4 param_1)

{
  FUN_004a1e50(4);
  return param_1;
}



/* ===== 4a1dc0  FUN_004a1dc0  size=53 ===== */

void __fastcall FUN_004a1dc0(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 4a1e00  FUN_004a1e00  size=73 ===== */

void __thiscall FUN_004a1e00(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 2 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 2));
  param_1[2] = pvVar1;
  return;
}



/* ===== 4a1e50  FUN_004a1e50  size=73 ===== */

void __thiscall FUN_004a1e50(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 4a1ea0  FUN_004a1ea0  size=166 ===== */

void __fastcall FUN_004a1ea0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006ed5d3;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 1;
  for (local_14 = 0; local_14 < *(int *)(param_1 + 0xc); local_14 = local_14 + 1) {
    puVar2 = (undefined4 *)FUN_004a1f50(local_14);
    operator_delete((void *)*puVar2);
  }
  FUN_004a1f70(uVar1);
  local_8 = local_8 & 0xffffff00;
  FUN_004a1dc0();
  local_8 = 0xffffffff;
  FUN_004a1d60();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4a1f50  FUN_004a1f50  size=25 ===== */

int __thiscall FUN_004a1f50(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 4a1f70  FUN_004a1f70  size=20 ===== */

void __fastcall FUN_004a1f70(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 4a1f90  FUN_004a1f90  size=13 ===== */

void FUN_004a1f90(void)

{
  FUN_004a3780();
  return;
}



/* ===== 4a1fa0  FUN_004a1fa0  size=420 ===== */

undefined4 * __thiscall
FUN_004a1fa0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  void *pvVar2;
  char *pcVar3;
  int *unaff_FS_OFFSET;
  undefined4 local_2c;
  undefined1 local_1c [8];
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed603;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  *param_1 = &PTR_FUN_00714d74;
  FUN_0040cf50(local_1c,&param_4);
  param_1[3] = param_3 * 6 + param_4;
  param_1[4] = param_5 + 0xc;
  param_1[10] = 0;
  param_1[0xb] = param_4;
  param_1[0xc] = param_5;
  param_1[0xd] = param_6;
  param_1[9] = param_2;
  param_1[0xe] = 0;
  for (local_14 = 0; local_14 < 0x80; local_14 = local_14 + 1) {
    pvVar2 = operator_new(0xc);
    local_8._0_1_ = 1;
    if (pvVar2 == (void *)0x0) {
      local_2c = 0;
    }
    else {
      local_2c = FUN_0055fd10();
    }
    local_8._0_1_ = 0;
    param_1[local_14 + 0xf] = local_2c;
  }
  FUN_0055fde0(0);
  param_1[0x90] = param_7;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[0x8f] = 0;
  pcVar3 = _strdup(&DAT_00714d66);
  param_1[0x91] = pcVar3;
  param_1[0x93] = 0;
  param_1[0x94] = param_3;
  param_1[0x95] = param_8;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  param_1[0x96] = 0x3b5;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4a2150  FUN_004a2150  size=44 ===== */

void * __thiscall FUN_004a2150(void *param_1,uint param_2)

{
  FUN_004a2180();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4a2180  FUN_004a2180  size=329 ===== */

void __fastcall FUN_004a2180(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ed628;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00714d74;
  local_8 = 0;
  if (param_1[0x91] != 0) {
    free((void *)param_1[0x91]);
    param_1[0x91] = 0;
  }
  for (local_14 = 0; local_14 < 0x80; local_14 = local_14 + 1) {
    if (param_1[local_14 + 0xf] != 0) {
      if (param_1[local_14 + 0xf] != 0) {
        FUN_0047c4c0(1);
      }
      param_1[local_14 + 0xf] = 0;
    }
  }
  if (param_1[0x8f] != 0) {
    if ((undefined4 *)param_1[0x8f] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x8f])(1,uVar1);
    }
    param_1[0x8f] = 0;
  }
  if (DAT_007a9050 == param_1) {
    DAT_007a9050 = (undefined4 *)0x0;
  }
  local_8 = 0xffffffff;
  FUN_004433e0();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4a22d0  FUN_004a22d0  size=42 ===== */

void FUN_004a22d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004a2300(param_1,&DAT_00714d67,param_2,param_3,param_4);
  return;
}



/* ===== 4a2300  FUN_004a2300  size=316 ===== */

void __thiscall
FUN_004a2300(int *param_1,char *param_2,char *param_3,int param_4,int param_5,int param_6)

{
  size_t sVar1;
  int local_8;
  
  param_1[0xd] = param_4;
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    DAT_007a1855 = 1;
    FUN_00439dc0(param_2,DAT_00762a98,DAT_00762a98);
    if (param_6 == 0) {
      DAT_009e22bc = DAT_009e02a4;
    }
    else if (param_6 == 1) {
      DAT_009e22bc = DAT_009e02a0;
    }
    if (DAT_009e22bc != (int *)0x0) {
      (**(code **)(*DAT_009e22bc + 0x20))();
    }
  }
  param_1[0x90] = param_5;
  sVar1 = strlen(param_3);
  param_1[0xe] = sVar1;
  for (local_8 = 0; local_8 < param_1[0xe]; local_8 = local_8 + 1) {
    FUN_0055fde0((int)param_3[local_8]);
  }
  param_1[0xb] = param_1[1];
  param_1[0xc] = param_1[2];
  sVar1 = strlen((char *)param_1[0x91]);
  param_1[0xb] = sVar1 * 6 + param_1[0xb];
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  (**(code **)(*param_1 + 0x18))();
  FUN_0042d860();
  return;
}



/* ===== 4a2440  FUN_004a2440  size=82 ===== */

void __thiscall FUN_004a2440(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0x7f < local_8) {
      return;
    }
    uVar1 = FUN_004a24a0(param_1);
    *(undefined1 *)(param_2 + local_8) = uVar1;
    if (*(char *)(param_2 + local_8) == '\0') break;
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 4a24a0  FUN_004a24a0  size=37 ===== */

uint __fastcall FUN_004a24a0(uint *param_1)

{
  return *(uint *)(param_1[1] + (*param_1 ^ 0xc0017921) * 4) ^ param_1[2];
}



/* ===== 4a24d0  FUN_004a24d0  size=240 ===== */

void __thiscall FUN_004a24d0(int param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  int local_10;
  
  for (local_10 = 0; local_10 < 0x80; local_10 = local_10 + 1) {
    FUN_0055fde0(0);
  }
  sVar2 = strlen(param_2);
  for (local_10 = 0; local_10 < (int)sVar2; local_10 = local_10 + 1) {
    FUN_0055fde0((int)param_2[local_10]);
  }
  *(size_t *)(param_1 + 0x38) = sVar2;
  cVar1 = *(char *)(param_1 + 0x20);
  FUN_004a37d0();
  FUN_0042d860();
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x38);
  sVar2 = strlen(*(char **)(param_1 + 0x244));
  *(size_t *)(param_1 + 0x2c) = (sVar2 + *(int *)(param_1 + 0x28)) * 6 + *(int *)(param_1 + 4);
  FUN_004a2cd0(0);
  if (cVar1 != '\0') {
    FUN_004a37f0();
  }
  return;
}



/* ===== 4a25c0  FUN_004a25c0  size=349 ===== */

void __thiscall FUN_004a25c0(int param_1,char *param_2)

{
  char cVar1;
  size_t sVar2;
  uint local_18;
  int local_14;
  int local_c;
  size_t local_8;
  
  local_8 = strlen(param_2);
  local_c = 0;
  while ((local_c < 0x80 && (cVar1 = FUN_004a24a0(), cVar1 != '\0'))) {
    local_8 = local_8 + 1;
    local_c = local_c + 1;
  }
  if (*(int *)(param_1 + 0x24) <= (int)local_8) {
    return;
  }
  local_14 = 0;
  while( true ) {
    if (0x7f < local_14) goto LAB_004a26b2;
    cVar1 = FUN_004a24a0();
    if (cVar1 == '\0') break;
    local_14 = local_14 + 1;
  }
  for (local_18 = 0; sVar2 = strlen(param_2), local_18 < sVar2; local_18 = local_18 + 1) {
    FUN_0055fde0((int)param_2[local_18]);
  }
  FUN_0055fde0(0);
LAB_004a26b2:
  *(size_t *)(param_1 + 0x38) = local_8;
  cVar1 = *(char *)(param_1 + 0x20);
  FUN_004a37d0();
  FUN_0042d860();
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x38);
  sVar2 = strlen(*(char **)(param_1 + 0x244));
  *(size_t *)(param_1 + 0x2c) = (sVar2 + *(int *)(param_1 + 0x28)) * 6 + *(int *)(param_1 + 4);
  if (cVar1 == '\0') {
    return;
  }
  FUN_004a37f0();
  return;
}



/* ===== 4a2720  FUN_004a2720  size=82 ===== */

int __fastcall FUN_004a2720(undefined4 param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  while ((local_c < 0x80 && (iVar1 = FUN_00402800(param_1), iVar1 != 0))) {
    local_8 = local_8 + 1;
    local_c = local_c + 1;
  }
  return local_8;
}



/* ===== 4a2780  FUN_004a2780  size=118 ===== */

undefined4 __thiscall FUN_004a2780(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  if ((char)param_1[5] == '\0') {
    uVar2 = 0;
  }
  else {
    cVar1 = FUN_0041c7f0(&stack0x0000000c);
    if (cVar1 == '\0') {
      uVar2 = 0;
    }
    else {
      if (param_2 == 0x200) {
        FUN_004f3770(3);
      }
      else if ((param_2 == 0x201) || (param_2 == 0x203)) {
        (**(code **)(*param_1 + 0x18))();
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ===== 4a2800  FUN_004a2800  size=570 ===== */

void __thiscall FUN_004a2800(int *param_1,uint param_2,ushort param_3)

{
  undefined1 uVar1;
  int iVar2;
  int local_a8;
  undefined1 local_a4 [132];
  uint local_20;
  uint local_1c;
  undefined1 local_15;
  ushort local_14;
  char local_d;
  uint local_c;
  ushort local_8 [2];
  
  local_20 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((param_2 != 0x1010) && ((char)param_1[5] != '\0')) {
    FUN_004a37d0();
    FUN_0057e6b0(FUN_004a1f90,param_1);
    if (param_1[0xd] == 1) {
      local_14 = param_3 & 0x2000;
    }
    else {
      local_14 = 0;
    }
    local_d = '\0';
    local_c = 0;
    do {
      local_1c = FUN_0041e880(~-(uint)((param_2 & 0xff00) != 0) & param_2,(int)(short)local_14,
                              local_8);
      switch(local_8[0]) {
      case 0:
        break;
      default:
        if (((0x1f < local_8[0]) && (local_8[0] < 0x7f)) || ((local_8[0] & 0x8080) == 0x8080)) {
          FUN_004a2dd0(local_8[0],local_1c);
        }
        break;
      case 8:
        FUN_004a30e0();
        break;
      case 0xd:
        local_d = '\x01';
        break;
      case 0x1b:
        local_c = param_2;
        local_d = '\x01';
      }
    } while ((local_1c & 4) != 0);
    local_15 = param_1[0xd] != 4;
    switch(param_2) {
    case 0x1023:
      if (((bool)local_15) && (param_1[10] < param_1[0xe])) {
        param_1[0xb] = (param_1[0xe] - param_1[10]) * 6 + param_1[0xb];
        param_1[10] = param_1[0xe];
        FUN_004a2cd0(1);
      }
      break;
    case 0x1024:
      if (((bool)local_15) && (0 < param_1[10])) {
        param_1[0xb] = param_1[0xb] + param_1[10] * -6;
        param_1[10] = 0;
        FUN_004a2cd0(1);
      }
      break;
    case 0x1025:
      if (((bool)local_15) && (0 < param_1[10])) {
        iVar2 = FUN_004a3040(param_1[10] + -1);
        if (iVar2 == 2) {
          param_1[0xb] = param_1[0xb] + -0xc;
          param_1[10] = param_1[10] + -2;
        }
        else {
          param_1[0xb] = param_1[0xb] + -6;
          param_1[10] = param_1[10] + -1;
        }
        FUN_004a2cd0(1);
      }
      break;
    case 0x1026:
    case 0x1028:
      local_c = param_2;
      local_d = '\x01';
      break;
    case 0x1027:
    case 0x102e:
      if (((bool)local_15) && (param_1[10] < param_1[0xe])) {
        iVar2 = FUN_004a3040(param_1[10]);
        if (iVar2 == 1) {
          param_1[0xb] = param_1[0xb] + 0xc;
          param_1[10] = param_1[10] + 2;
        }
        else {
          param_1[0xb] = param_1[0xb] + 6;
          param_1[10] = param_1[10] + 1;
        }
        if (param_2 == 0x102e) {
          FUN_004a30e0();
        }
        else {
          FUN_004a2cd0(1);
        }
      }
    }
    if (local_d == '\0') {
      FUN_004a37f0();
      FUN_0057e4c0(500,FUN_004a1f90,param_1);
    }
    if ((param_1[0xd] == 6) || (local_d != '\0')) {
      *(undefined1 *)((int)param_1 + 0x21) = 0;
      for (local_a8 = 0; local_a8 < 0x80; local_a8 = local_a8 + 1) {
        uVar1 = FUN_004a24a0();
        local_a4[local_a8] = uVar1;
      }
      (*(code *)param_1[0x90])(local_c,local_a4);
      (**(code **)(*param_1 + 0x1c))();
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4a2cd0  FUN_004a2cd0  size=252 ===== */

char __thiscall FUN_004a2cd0(int param_1,char param_2)

{
  size_t sVar1;
  int iVar2;
  char local_5;
  
  if (*(int *)(param_1 + 0x28) < *(int *)(param_1 + 0x24c)) {
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x28);
    sVar1 = strlen(*(char **)(param_1 + 0x244));
    *(size_t *)(param_1 + 0x2c) = sVar1 * 6 + *(int *)(param_1 + 4);
    local_5 = '\x01';
  }
  else {
    iVar2 = FUN_004a3040(*(undefined4 *)(param_1 + 0x28));
    iVar2 = (2 - (uint)(iVar2 != 1)) + *(int *)(param_1 + 0x28);
    if (*(int *)(param_1 + 0x24c) + *(int *)(param_1 + 0x250) < iVar2) {
      *(int *)(param_1 + 0x24c) = iVar2 - *(int *)(param_1 + 0x250);
      sVar1 = strlen(*(char **)(param_1 + 0x244));
      *(size_t *)(param_1 + 0x2c) =
           ((sVar1 + *(int *)(param_1 + 0x28)) - *(int *)(param_1 + 0x24c)) * 6 +
           *(int *)(param_1 + 4);
      local_5 = '\x01';
    }
    else {
      local_5 = '\0';
    }
  }
  if ((local_5 != '\0') && (param_2 != '\0')) {
    FUN_0042d860();
  }
  return local_5;
}



/* ===== 4a2dd0  FUN_004a2dd0  size=623 ===== */

void __thiscall FUN_004a2dd0(int param_1,ushort param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int local_c;
  int local_8;
  
  if (((*(int *)(param_1 + 0x34) != 5) ||
      (((0x2f < param_2 && (param_2 < 0x3a)) || (param_2 == 0x2d)))) ||
     (((param_2 == 0x2b || (param_2 == 0x2c)) || (param_2 == 0x20)))) {
    if ((param_3 & 1) == 0) {
      local_8 = 0;
    }
    else if ((param_2 & 0xff00) == 0) {
      local_8 = 1;
    }
    else {
      local_8 = 2;
    }
    if (*(int *)(param_1 + 0x24) < *(int *)(param_1 + 0x38) + local_8) {
      FUN_0041e560();
    }
    else {
      if ((param_3 & 1) != 0) {
        if (*(int *)(param_1 + 0x28) < *(int *)(param_1 + 0x38)) {
          for (local_c = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x28); -1 < local_c;
              local_c = local_c + -1) {
            uVar1 = FUN_004a24a0();
            FUN_0055fde0(uVar1);
          }
        }
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + local_8;
        FUN_0055fde0(0);
      }
      if ((param_2 & 0xff00) == 0) {
        FUN_0055fde0(param_2 & 0xff);
      }
      else {
        FUN_0055fde0((int)(uint)param_2 >> 8);
        FUN_0055fde0(param_2 & 0xff);
      }
      while (*(int *)(param_1 + 0x250) < *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x24c)) {
        uVar2 = FUN_004a24a0();
        if ((uVar2 & 0x80) == 0) {
          *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + 1;
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -6;
        }
        else {
          *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x24c) + 2;
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -0xc;
        }
      }
      if ((param_3 & 2) != 0) {
        if ((param_2 & 0xff00) == 0) {
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 6;
        }
        else {
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 2;
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 0xc;
        }
      }
    }
  }
  return;
}



/* ===== 4a3040  FUN_004a3040  size=145 ===== */

undefined4 __thiscall FUN_004a3040(undefined4 param_1,int param_2)

{
  uint uVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    while ((uVar1 = FUN_004a24a0(param_1), (uVar1 & 0x80) == 0 ||
           (uVar1 = FUN_004a24a0(param_1), (uVar1 & 0x80) == 0))) {
      if (local_8 == param_2) {
        return 0;
      }
      local_8 = local_8 + 1;
    }
    if (local_8 == param_2) break;
    local_8 = local_8 + 2;
    if (param_2 < local_8) {
      return 2;
    }
  }
  return 1;
}



/* ===== 4a30e0  FUN_004a30e0  size=510 ===== */

void __fastcall FUN_004a30e0(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  int local_14;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_1 + 0x28)) {
    iVar3 = FUN_004a3040(*(int *)(param_1 + 0x28) + -1);
    if (iVar3 == 0) {
      local_8 = 1;
    }
    else if (iVar3 == 1) {
      local_8 = 2;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 6;
    }
    else if (iVar3 == 2) {
      local_8 = 2;
    }
    for (local_c = 0; local_c < (*(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x28)) + 1;
        local_c = local_c + 1) {
      uVar1 = FUN_004a24a0();
      FUN_0055fde0(uVar1);
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - local_8;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) - local_8;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + local_8 * -6;
    cVar2 = FUN_004a2cd0(0);
    if ((cVar2 == '\0') && (*(int *)(param_1 + 0x38) <= *(int *)(param_1 + 0x28))) {
      local_14 = *(int *)(param_1 + 0x24c);
      while (((-1 < local_14 && (*(int *)(param_1 + 0x38) - local_14 <= *(int *)(param_1 + 0x250)))
             && (*(int *)(param_1 + 0x24c) = local_14, *(int *)(param_1 + 0x24c) != 0))) {
        uVar4 = FUN_004a24a0();
        if ((uVar4 & 0x80) == 0) {
          local_14 = local_14 + -1;
        }
        else {
          local_14 = local_14 + -2;
        }
      }
      sVar5 = strlen(*(char **)(param_1 + 0x244));
      *(size_t *)(param_1 + 0x2c) =
           ((sVar5 + *(int *)(param_1 + 0x28)) - *(int *)(param_1 + 0x24c)) * 6 +
           *(int *)(param_1 + 4);
    }
    else {
      FUN_0042d860();
    }
  }
  return;
}



/* ===== 4a32e0  FUN_004a32e0  size=795 ===== */

void __fastcall FUN_004a32e0(int param_1)

{
  char cVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  int local_ac;
  int local_a0;
  char local_9c [128];
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  sVar2 = strlen(*(char **)(param_1 + 0x244));
  local_10 = sVar2 * 6;
  local_c = local_10 + *(int *)(param_1 + 4);
  local_8 = *(int *)(param_1 + 0x250) * 6 + sVar2 * -6;
  if (**(char **)(param_1 + 0x244) != '\0') {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0x244),*(int *)(param_1 + 4) + DAT_008bf908,
                 *(int *)(param_1 + 8) + DAT_008bf90c,*(undefined4 *)(param_1 + 0x254),1);
  }
  if (*(int *)(param_1 + 0x250) < *(int *)(param_1 + 0x38)) {
    local_ac = *(int *)(param_1 + 0x250);
  }
  else {
    local_ac = *(int *)(param_1 + 0x38);
  }
  local_14 = local_ac;
  if (*(int *)(param_1 + 0x34) == 4) {
    for (local_18 = 0; local_18 < local_14; local_18 = local_18 + 1) {
      FUN_0046a5b0(0x2a,local_c,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x254));
      local_c = local_c + 6;
    }
  }
  else {
    for (local_a0 = 0; local_a0 < 0x80 - *(int *)(param_1 + 0x24c); local_a0 = local_a0 + 1) {
      cVar1 = FUN_004a24a0();
      local_9c[local_a0] = cVar1;
      if (local_9c[local_a0] == '\0') break;
    }
    FUN_0046acb0(DAT_007a83f0,local_9c,local_14,0,local_c + DAT_008bf908,
                 *(int *)(param_1 + 8) + DAT_008bf90c,*(undefined4 *)(param_1 + 0x254));
  }
  if (*(char *)(param_1 + 0x20) != '\0') {
    uVar3 = FUN_004a24a0();
    if ((uVar3 & 0x80) == 0) {
      FUN_00547050(DAT_007a83f0,*(int *)(param_1 + 0x2c) + DAT_008bf908,
                   *(int *)(param_1 + 0x30) + DAT_008bf90c,2,0xc,*(undefined4 *)(param_1 + 0x254));
    }
    else {
      uVar3 = FUN_004a24a0();
      uVar4 = FUN_004a24a0();
      FUN_0046a440(DAT_007a83f0,(uVar3 & 0xff) << 8 | uVar4 & 0xff,
                   *(int *)(param_1 + 0x2c) + DAT_008bf908,*(int *)(param_1 + 0x30) + DAT_008bf90c,
                   DAT_00762a60,DAT_00762a98);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4a3600  FUN_004a3600  size=249 ===== */

undefined4 __fastcall FUN_004a3600(int *param_1)

{
  int iVar1;
  size_t sVar2;
  
  if (DAT_007a22d4 != param_1) {
    if (DAT_007a22d4 != (int *)0x0) {
      (**(code **)(*DAT_007a22d4 + 0x1c))();
    }
    DAT_007a22d4 = param_1;
    if (param_1[0xd] == 4) {
      FUN_00445970(param_1);
    }
    FUN_0057e4c0(500,FUN_004a1f90,param_1);
  }
  if ((((param_1[0xd] == 2) || (param_1[0xd] == 4)) || (param_1[0xd] == 6)) || (param_1[0xd] == 5))
  {
    iVar1 = FUN_0041e520(0);
    param_1[0x92] = iVar1;
  }
  else {
    FUN_0041e560();
  }
  param_1[10] = param_1[0xe];
  sVar2 = strlen((char *)param_1[0x91]);
  param_1[0xb] = ((sVar2 + param_1[10]) - param_1[0x93]) * 6 + param_1[1];
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  FUN_004a37f0();
  DAT_007a9050 = param_1;
  return 1;
}



/* ===== 4a3700  FUN_004a3700  size=124 ===== */

void __fastcall FUN_004a3700(int param_1)

{
  if (DAT_007a22d4 == param_1) {
    if (*(int *)(param_1 + 0x34) == 4) {
      FUN_004459f0();
    }
    DAT_007a22d4 = 0;
    FUN_004a37d0();
    if ((((*(int *)(param_1 + 0x34) == 2) || (*(int *)(param_1 + 0x34) == 4)) ||
        (*(int *)(param_1 + 0x34) == 6)) || (*(int *)(param_1 + 0x34) == 5)) {
      FUN_0041e520(*(undefined4 *)(param_1 + 0x248));
    }
    FUN_0057e6b0(FUN_004a1f90,param_1);
  }
  return;
}



/* ===== 4a3780  FUN_004a3780  size=72 ===== */

void __fastcall FUN_004a3780(int param_1)

{
  if (DAT_007a22d4 == param_1) {
    if (*(char *)(param_1 + 0x20) == '\0') {
      FUN_004a37f0();
    }
    else {
      FUN_004a37d0();
    }
    FUN_0057e4c0(500,FUN_004a1f90,param_1);
  }
  return;
}



/* ===== 4a37d0  FUN_004a37d0  size=29 ===== */

void __fastcall FUN_004a37d0(int param_1)

{
  if (*(char *)(param_1 + 0x20) != '\0') {
    *(undefined1 *)(param_1 + 0x20) = 0;
  }
  return;
}



/* ===== 4a37f0  FUN_004a37f0  size=29 ===== */

void __fastcall FUN_004a37f0(int param_1)

{
  if (*(char *)(param_1 + 0x20) == '\0') {
    *(undefined1 *)(param_1 + 0x20) = 1;
  }
  return;
}



/* ===== 4a3810  FUN_004a3810  size=96 ===== */

void __fastcall FUN_004a3810(int param_1)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0x244) != 0) {
    free(*(void **)(param_1 + 0x244));
    pcVar1 = _strdup(&DAT_00714d68);
    *(char **)(param_1 + 0x244) = pcVar1;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_0055fde0(0);
  FUN_0042d860();
  return;
}



/* ===== 4a3870  FUN_004a3870  size=32 ===== */

void FUN_004a3870(void)

{
  if (DAT_007a9050 != (int *)0x0) {
    (**(code **)(*DAT_007a9050 + 0x18))();
  }
  return;
}



/* ===== 4a3890  FUN_004a3890  size=32 ===== */

void FUN_004a3890(void)

{
  if (DAT_007a9050 != (int *)0x0) {
    (**(code **)(*DAT_007a9050 + 0x1c))();
  }
  return;
}



/* ===== 4a38b0  FUN_004a38b0  size=554 ===== */

int * FUN_004a38b0(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                  undefined4 param_7)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int *local_3c;
  int *local_38;
  undefined1 local_34 [16];
  void *local_24;
  int *local_20;
  void *local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed666;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if ((((param_5 == 0x3a4) || (param_5 == 0x3b6)) || (param_5 == 0x3a8)) &&
     (((param_6 & 2) != 0 || (DAT_0076ba30 == param_5)))) {
    if (DAT_009dfe70 == 0) {
      DAT_009dfe70 = 1;
      FUN_00589e60(PTR_IMAGE_DOS_HEADER_007ab4c8,uVar1);
    }
    local_24 = operator_new(0x304);
    local_8 = 1;
    if (local_24 == (void *)0x0) {
      local_3c = (int *)0x0;
    }
    else {
      local_3c = (int *)FUN_004a3ae0(param_7);
    }
    local_20 = local_3c;
    local_14 = local_3c;
  }
  else {
    param_3 = (param_3 / 6) * 6;
    param_4 = (param_4 / 0xc) * 0xc;
    local_1c = operator_new(0x308);
    local_8 = 0;
    if (local_1c == (void *)0x0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = (int *)FUN_004a4750(param_7);
    }
    local_18 = local_38;
    local_14 = local_38;
  }
  local_8 = 0xffffffff;
  local_14[1] = param_1;
  local_14[2] = param_2;
  local_14[3] = param_1 + param_3;
  local_14[4] = param_2 + param_4;
  if (DAT_007aadb9 != '\0') {
    local_14[1] = (local_14[1] * 800) / 0x280;
    local_14[2] = (local_14[2] * 600) / 0x1e0;
    local_14[3] = (local_14[3] * 800) / 0x280;
    local_14[4] = (local_14[4] * 600) / 0x1e0;
  }
  FUN_00429320(local_34,local_14 + 1);
  local_14[0x1c] = param_6;
  local_14[0x21] = param_5;
  if ((param_6 & 8) != 0) {
    (**(code **)(*local_14 + 0x4c))();
  }
  *unaff_FS_OFFSET = local_10;
  return local_14;
}



/* ===== 4a3ae0  FUN_004a3ae0  size=140 ===== */

undefined4 * __thiscall FUN_004a3ae0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed698;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00589d10(uVar1);
  *param_1 = &PTR_FUN_00714dd4;
  param_1[0xbd] = param_2;
  param_1[0xbc] = 0;
  param_1[0xc0] = 0;
  param_1[0xbe] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4a3b70  FUN_004a3b70  size=35 ===== */

void __thiscall FUN_004a3b70(int param_1,undefined4 param_2)

{
  func_0x02e309e9(*(undefined4 *)(param_1 + 0x2d0),param_2,0);
  return;
}



/* ===== 4a3ba0  FUN_004a3ba0  size=33 ===== */

void __thiscall FUN_004a3ba0(int param_1,undefined4 param_2)

{
  func_0x02e60466(*(undefined4 *)(param_1 + 0x2d0),param_2);
  return;
}



/* ===== 4a3bd0  FUN_004a3bd0  size=25 ===== */

void __thiscall FUN_004a3bd0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x2f8) = param_2;
  return;
}



/* ===== 4a3bf0  FUN_004a3bf0  size=44 ===== */

void * __thiscall FUN_004a3bf0(void *param_1,uint param_2)

{
  FUN_004a3c20();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4a3c20  FUN_004a3c20  size=103 ===== */

void __fastcall FUN_004a3c20(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ed6c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00714dd4;
  local_8 = 0;
  free((void *)param_1[0xbc]);
  local_8 = 0xffffffff;
  FUN_00589dc0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4a3c90  FUN_004a3c90  size=99 ===== */

void __fastcall FUN_004a3c90(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0xab];
  (**(code **)(*param_1 + 0x70))
            (param_1 + 0x28,param_1 + 0x68,param_1[0xa8],param_1[0xa9],param_1[0xaa]);
  param_1[0xab] = iVar1;
  return;
}



/* ===== 4a3d00  FUN_004a3d00  size=13 ===== */

void FUN_004a3d00(void)

{
  FUN_004a3c90();
  return;
}



/* ===== 4a3d10  FUN_004a3d10  size=199 ===== */

void __thiscall
FUN_004a3d10(int *param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  int local_224;
  undefined4 local_220;
  char local_21c [256];
  char local_11c [256];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_8 != -1) {
    local_220 = param_7;
    local_224 = param_8;
    strcpy(local_21c,param_2);
    strcpy(local_11c,param_3);
    local_1c = param_4;
    local_18 = param_5;
    local_14 = param_6;
    FUN_004a5210(&local_224);
  }
  (**(code **)(*param_1 + 0x70))(param_2,param_3,param_4,param_5,param_6);
  param_1[0xab] = param_8;
  FUN_006ccf30();
  return;
}



/* ===== 4a3de0  FUN_004a3de0  size=363 ===== */

void __fastcall FUN_004a3de0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1[0xab] != -1) {
    FUN_004a5190(&local_c);
    while( true ) {
      uVar2 = FUN_004a51c0(local_24);
      cVar1 = FUN_004a5380(uVar2);
      if (cVar1 == '\0') break;
      piVar3 = (int *)FUN_004a5320();
      if (*piVar3 == param_1[0xab]) {
        local_2c = local_c;
        local_28 = local_8;
        FUN_004a5250(local_34,local_c,local_8);
        break;
      }
      FUN_004a5340(local_1c,0);
    }
  }
  param_1[0xab] = -1;
  iVar4 = FUN_004a51f0();
  if (iVar4 != 0) {
    FUN_004a5190(local_14);
    uVar2 = FUN_004a51c0(local_3c);
    cVar1 = FUN_004a5380(uVar2);
    if (cVar1 != '\0') {
      param_1[0x27] = 1;
      iVar4 = FUN_004a5320();
      iVar4 = FUN_004a5320(*(undefined4 *)(iVar4 + 0x210));
      iVar4 = FUN_004a5320(*(undefined4 *)(iVar4 + 0x20c));
      iVar4 = FUN_004a5320(*(undefined4 *)(iVar4 + 0x208));
      iVar4 = FUN_004a5320(iVar4 + 0x108);
      (**(code **)(*param_1 + 0x70))(iVar4 + 8);
      piVar3 = (int *)FUN_004a5320();
      param_1[0xab] = *piVar3;
    }
  }
  return;
}



/* ===== 4a3f50  FUN_004a3f50  size=729 ===== */

void __thiscall
FUN_004a3f50(int *param_1,char *param_2,char *param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  
  sVar2 = strlen(param_2);
  if ((sVar2 == 0) ||
     ((param_1[0xab] = -1, param_1[0x27] == 0 &&
      ((DAT_009e22bc == (int *)0x0 || (cVar1 = FUN_005ab290(), cVar1 == '\0')))))) {
    param_1[0xbf] = param_4;
    param_1[0xbd] = param_5;
    param_1[0xbe] = 0;
    if (param_1[0xc0] != 0) {
      (**(code **)(*param_1 + 0x50))();
      param_1[1] = param_1[1] - param_1[0xc0];
      free((void *)param_1[0xbc]);
      param_1[0xbc] = 0;
      param_1[0xc0] = 0;
      (**(code **)(*param_1 + 0x4c))();
    }
    if (param_2 != (char *)0x0) {
      if (*param_2 == '\0') {
        sVar2 = strlen(param_2);
        param_1[0xc0] = sVar2 * 6;
        if (param_1[0xc0] != 0) {
          (**(code **)(*param_1 + 0x50))();
          param_1[1] = param_1[1] + param_1[0xc0];
          pcVar3 = _strdup(param_2);
          param_1[0xbc] = (int)pcVar3;
          (**(code **)(*param_1 + 0x4c))();
        }
      }
      else {
        DAT_007a1855 = 1;
        FUN_00439dc0(param_2,DAT_00762a98,DAT_00762a98);
        if (param_6 == 0) {
          DAT_009e22bc = DAT_009e02a4;
        }
        else if (param_6 == 1) {
          DAT_009e22bc = DAT_009e02a0;
        }
        if (DAT_009e22bc != (int *)0x0) {
          (**(code **)(*DAT_009e22bc + 0x20))();
        }
      }
    }
    if (*param_3 == '\0') {
      FUN_00587ae0();
    }
    else {
      (**(code **)(*param_1 + 0x78))(param_3);
    }
    (**(code **)(*param_1 + 0x18))();
  }
  else {
    cVar1 = FUN_0057e5e0(FUN_004a3d00,param_1);
    if (cVar1 != '\0') {
      FUN_0057e6b0(FUN_004a3d00,param_1);
    }
    strcpy((char *)(param_1 + 0x28),param_2);
    strcpy((char *)(param_1 + 0x68),param_3);
    param_1[0xa8] = param_4;
    param_1[0xa9] = param_5;
    param_1[0xaa] = param_6;
    FUN_0057e4c0(600,FUN_004a3d00,param_1);
    DAT_007a1855 = 0;
    if (DAT_009e22bc != (int *)0x0) {
      (**(code **)(*DAT_009e22bc + 0x24))();
    }
    (**(code **)(*DAT_007ab200 + 0x7c))();
    DAT_009e22bc = (int *)0x0;
  }
  return;
}



/* ===== 4a4230  FUN_004a4230  size=99 ===== */

void __fastcall FUN_004a4230(int param_1)

{
  if (*(int *)(param_1 + 0x2f0) != 0) {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0x2f0),
                 (*(int *)(param_1 + 4) - *(int *)(param_1 + 0x300)) + DAT_008bf908,
                 *(int *)(param_1 + 8) + DAT_008bf90c,DAT_00762a98,1);
  }
  FUN_0058ce70();
  return;
}



/* ===== 4a42a0  FUN_004a42a0  size=384 ===== */

undefined4 __thiscall FUN_004a42a0(int *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 local_10;
  uint local_c;
  int local_8;
  
  if (param_2 == 0x1010) {
    uVar1 = 0;
  }
  else if (((((int)param_2 < 0x20) || (0x7e < (int)param_2)) && (param_2 != 8)) && (param_2 != 0xd))
  {
    uVar1 = 0;
  }
  else {
    (**(code **)(*param_1 + 0x18))();
    if ((((int)param_2 < 0x30) || (param_2 == 0x3f)) ||
       ((param_2 == 0x40 || ((param_2 == 0x5c || (param_2 == 0x5e)))))) {
      func_0x05df0000(param_1[0xb4],0x102,param_2,0);
    }
    else if ((DAT_0076ba30 == 0x3a4) &&
            ((((0x39 < (int)param_2 && ((int)param_2 < 0x3f)) ||
              ((0x7a < (int)param_2 && ((int)param_2 < 0x7f)))) ||
             ((((param_2 == 0x5b || (param_2 == 0x5d)) || (param_2 == 0x5f)) || (param_2 == 0x60))))
            )) {
      func_0x05df0000(param_1[0xb4],0x102,param_2,0);
    }
    else {
      if (0x60 < (int)param_2) {
        param_2 = param_2 & 0xffffffdf;
      }
      local_8 = thunk_EXT_FUN_771b4050(param_1[0xb4]);
      if (local_8 == 0) {
        return 0;
      }
      thunk_EXT_FUN_771b2d40(local_8,&local_c,&local_10);
      if (((local_c & 1) != 0) && ((local_c & 0x10) == 0)) {
        thunk_EXT_FUN_771c3370(local_8,0,0);
        thunk_EXT_FUN_771c3370(local_8,local_c,local_10);
      }
      thunk_EXT_FUN_771b51c0(param_1[0xb4],local_8);
      uVar1 = func_0x02e60bf9(param_2 & 0xffff,0,0);
      func_0x02e10548(param_2 & 0xff,uVar1);
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 4a4420  FUN_004a4420  size=232 ===== */

void __thiscall FUN_004a4420(int *param_1,int param_2)

{
  int local_120;
  int local_11c;
  undefined1 local_114 [268];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((((param_2 == 0xd) || (param_2 == 0x1b)) || (param_2 == 0x26)) || (param_2 == 0x28)) {
    (**(code **)(*param_1 + 0x5c))(local_114);
    (**(code **)(*param_1 + 0x1c))();
    if (param_2 == 0xd) {
      local_11c = 0;
    }
    else {
      if (param_2 == 0x1b) {
        local_120 = 0x1b;
      }
      else {
        local_120 = (uint)(param_2 != 0x26) * 2 + 0x1026;
      }
      local_11c = local_120;
    }
    (*(code *)param_1[0xbd])(local_11c,local_114);
  }
  else {
    FUN_0058aba0(param_2);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4a4510  FUN_004a4510  size=170 ===== */

void __thiscall FUN_004a4510(int *param_1,char *param_2)

{
  char local_114 [260];
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x5c))(local_114);
  strcat(local_114,param_2);
  FUN_00587ae0();
  (**(code **)(*param_1 + 0x60))(local_114);
  FUN_004a45c0(0,param_1[0x13]);
  FUN_00587f20(local_c,local_8,local_c,local_8);
  FUN_006ccf30();
  return;
}



/* ===== 4a45c0  FUN_004a45c0  size=33 ===== */

undefined4 * __thiscall FUN_004a45c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return param_1;
}



/* ===== 4a45f0  FUN_004a45f0  size=81 ===== */

void __thiscall FUN_004a45f0(int *param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00587ae0();
  (**(code **)(*param_1 + 0x60))(param_2);
  FUN_004a45c0(0,param_1[0x13]);
  FUN_00587f20(local_c,local_8,local_c,local_8);
  return;
}



/* ===== 4a4650  FUN_004a4650  size=150 ===== */

void __fastcall FUN_004a4650(int *param_1)

{
  int iVar1;
  
  if (param_1[0xc0] != 0) {
    (**(code **)(*param_1 + 0x50))();
    param_1[1] = param_1[1] - param_1[0xc0];
    free((void *)param_1[0xbc]);
    param_1[0xbc] = 0;
    param_1[0xc0] = 0;
    (**(code **)(*param_1 + 0x4c))();
  }
  FUN_00587ae0();
  iVar1 = FUN_0057e7c0();
  param_1[0xb3] = iVar1;
  param_1[0x27] = 0;
  return;
}



/* ===== 4a46f0  FUN_004a46f0  size=35 ===== */

void __thiscall FUN_004a46f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(param_1 + 0x2f4))(param_2,param_3);
  return;
}



/* ===== 4a4720  FUN_004a4720  size=47 ===== */

void __thiscall FUN_004a4720(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x2f8) != 0) {
    (**(code **)(param_1 + 0x2f8))(param_2,param_3);
  }
  return;
}



/* ===== 4a4750  FUN_004a4750  size=140 ===== */

undefined4 * __thiscall FUN_004a4750(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed6f8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0058d140(uVar1);
  *param_1 = &PTR_FUN_00714e8c;
  param_1[0xbf] = param_2;
  param_1[0xbe] = 0;
  param_1[0xc1] = 0;
  param_1[0xc0] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4a47e0  FUN_004a47e0  size=25 ===== */

void __thiscall FUN_004a47e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x300) = param_2;
  return;
}



/* ===== 4a4800  FUN_004a4800  size=44 ===== */

void * __thiscall FUN_004a4800(void *param_1,uint param_2)

{
  FUN_004a4830();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4a4830  FUN_004a4830  size=103 ===== */

void __fastcall FUN_004a4830(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ed728;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00714e8c;
  local_8 = 0;
  free((void *)param_1[0xbe]);
  local_8 = 0xffffffff;
  FID_conflict__ctype<char>(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4a48a0  FUN_004a48a0  size=99 ===== */

void __fastcall FUN_004a48a0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0xab];
  (**(code **)(*param_1 + 0x70))
            (param_1 + 0x28,param_1 + 0x68,param_1[0xa8],param_1[0xa9],param_1[0xaa]);
  param_1[0xab] = iVar1;
  return;
}



/* ===== 4a4910  FUN_004a4910  size=13 ===== */

void FUN_004a4910(void)

{
  FUN_004a48a0();
  return;
}



/* ===== 4a4920  FUN_004a4920  size=199 ===== */

void __thiscall
FUN_004a4920(int *param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,int param_8)

{
  int local_224;
  undefined4 local_220;
  char local_21c [256];
  char local_11c [256];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_8 != -1) {
    local_220 = param_7;
    local_224 = param_8;
    strcpy(local_21c,param_2);
    strcpy(local_11c,param_3);
    local_1c = param_4;
    local_18 = param_5;
    local_14 = param_6;
    FUN_004a5210(&local_224);
  }
  (**(code **)(*param_1 + 0x70))(param_2,param_3,param_4,param_5,param_6);
  param_1[0xab] = param_8;
  FUN_006ccf30();
  return;
}



/* ===== 4a49f0  FUN_004a49f0  size=363 ===== */

void __fastcall FUN_004a49f0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_3c [8];
  undefined1 local_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_1[0xab] != -1) {
    FUN_004a5190(&local_c);
    while( true ) {
      uVar2 = FUN_004a51c0(local_24);
      cVar1 = FUN_004a5380(uVar2);
      if (cVar1 == '\0') break;
      piVar3 = (int *)FUN_004a5320();
      if (*piVar3 == param_1[0xab]) {
        local_2c = local_c;
        local_28 = local_8;
        FUN_004a5250(local_34,local_c,local_8);
        break;
      }
      FUN_004a5340(local_1c,0);
    }
  }
  param_1[0xab] = -1;
  iVar4 = FUN_004a51f0();
  if (iVar4 != 0) {
    FUN_004a5190(local_14);
    uVar2 = FUN_004a51c0(local_3c);
    cVar1 = FUN_004a5380(uVar2);
    if (cVar1 != '\0') {
      param_1[0x27] = 1;
      iVar4 = FUN_004a5320();
      iVar4 = FUN_004a5320(*(undefined4 *)(iVar4 + 0x210));
      iVar4 = FUN_004a5320(*(undefined4 *)(iVar4 + 0x20c));
      iVar4 = FUN_004a5320(*(undefined4 *)(iVar4 + 0x208));
      iVar4 = FUN_004a5320(iVar4 + 0x108);
      (**(code **)(*param_1 + 0x70))(iVar4 + 8);
      piVar3 = (int *)FUN_004a5320();
      param_1[0xab] = *piVar3;
    }
  }
  return;
}



/* ===== 4a4b60  FUN_004a4b60  size=751 ===== */

void __thiscall
FUN_004a4b60(int *param_1,char *param_2,char *param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  size_t sVar2;
  char *pcVar3;
  
  sVar2 = strlen(param_2);
  if (sVar2 == 0) {
    if (param_1[0xbf] != 0) {
      (*(code *)param_1[0xbf])(0x1b,&DAT_00714d69);
    }
  }
  else {
    param_1[0xab] = -1;
    if ((param_1[0x27] != 0) ||
       ((DAT_009e22bc != (int *)0x0 && (cVar1 = FUN_005ab290(), cVar1 != '\0')))) {
      cVar1 = FUN_0057e5e0(FUN_004a4910,param_1);
      if (cVar1 != '\0') {
        FUN_0057e6b0(FUN_004a4910,param_1);
      }
      strcpy((char *)(param_1 + 0x28),param_2);
      strcpy((char *)(param_1 + 0x68),param_3);
      param_1[0xa8] = param_4;
      param_1[0xa9] = param_5;
      param_1[0xaa] = param_6;
      FUN_0057e4c0(600,FUN_004a4910,param_1);
      DAT_007a1855 = 0;
      if (DAT_009e22bc != (int *)0x0) {
        (**(code **)(*DAT_009e22bc + 0x24))();
      }
      (**(code **)(*DAT_007ab200 + 0x7c))();
      DAT_009e22bc = (int *)0x0;
      return;
    }
  }
  param_1[0xbf] = param_5;
  param_1[0xc0] = 0;
  if (param_1[0xc1] != 0) {
    (**(code **)(*param_1 + 0x50))();
    param_1[1] = param_1[1] - param_1[0xc1];
    free((void *)param_1[0xbe]);
    param_1[0xbe] = 0;
    param_1[0xc1] = 0;
    (**(code **)(*param_1 + 0x4c))();
  }
  if (param_2 != (char *)0x0) {
    if (*param_2 == '\0') {
      sVar2 = strlen(param_2);
      param_1[0xc1] = sVar2 * 6;
      if (param_1[0xc1] != 0) {
        (**(code **)(*param_1 + 0x50))();
        param_1[1] = param_1[1] + param_1[0xc1];
        pcVar3 = _strdup(param_2);
        param_1[0xbe] = (int)pcVar3;
        (**(code **)(*param_1 + 0x4c))();
      }
    }
    else {
      DAT_007a1855 = 1;
      FUN_00439dc0(param_2,DAT_00762a98,DAT_00762a98);
      if (param_6 == 0) {
        DAT_009e22bc = DAT_009e02a4;
      }
      else if (param_6 == 1) {
        DAT_009e22bc = DAT_009e02a0;
      }
      if (DAT_009e22bc != (int *)0x0) {
        (**(code **)(*DAT_009e22bc + 0x20))();
      }
    }
  }
  if (*param_3 == '\0') {
    FUN_00587ae0();
  }
  else {
    (**(code **)(*param_1 + 0x78))(param_3);
  }
  (**(code **)(*param_1 + 0x18))();
  return;
}



/* ===== 4a4e50  FUN_004a4e50  size=99 ===== */

void __fastcall FUN_004a4e50(int param_1)

{
  if (*(int *)(param_1 + 0x2f8) != 0) {
    FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0x2f8),
                 (*(int *)(param_1 + 4) - *(int *)(param_1 + 0x304)) + DAT_008bf908,
                 *(int *)(param_1 + 8) + DAT_008bf90c,DAT_00762a98,1);
  }
  FUN_0058d410();
  return;
}



/* ===== 4a4ec0  FUN_004a4ec0  size=183 ===== */

void __thiscall FUN_004a4ec0(int *param_1,uint param_2,undefined4 param_3)

{
  undefined1 local_114 [264];
  uint local_c;
  undefined1 local_5;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_5 = FUN_0058dba0(param_2,param_3);
  if ((((param_2 == 0xd) || (param_2 == 0x1b)) || (param_2 == 0x1026)) || (param_2 == 0x1028)) {
    (**(code **)(*param_1 + 0x5c))(local_114);
    (**(code **)(*param_1 + 0x1c))();
    (*(code *)param_1[0xbf])(-(uint)(param_2 != 0xd) & param_2,local_114);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4a4f80  FUN_004a4f80  size=170 ===== */

void __thiscall FUN_004a4f80(int *param_1,char *param_2)

{
  char local_114 [260];
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x5c))(local_114);
  strcat(local_114,param_2);
  FUN_00587ae0();
  (**(code **)(*param_1 + 0x60))(local_114);
  FUN_004a45c0(0,param_1[0x13]);
  FUN_00587f20(local_c,local_8,local_c,local_8);
  FUN_006ccf30();
  return;
}



/* ===== 4a5030  FUN_004a5030  size=81 ===== */

void __thiscall FUN_004a5030(int *param_1,undefined4 param_2)

{
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00587ae0();
  (**(code **)(*param_1 + 0x60))(param_2);
  FUN_004a45c0(0,param_1[0x13]);
  FUN_00587f20(local_c,local_8,local_c,local_8);
  return;
}



/* ===== 4a5090  FUN_004a5090  size=150 ===== */

void __fastcall FUN_004a5090(int *param_1)

{
  int iVar1;
  
  if (param_1[0xc1] != 0) {
    (**(code **)(*param_1 + 0x50))();
    param_1[1] = param_1[1] - param_1[0xc1];
    free((void *)param_1[0xbe]);
    param_1[0xbe] = 0;
    param_1[0xc1] = 0;
    (**(code **)(*param_1 + 0x4c))();
  }
  FUN_00587ae0();
  iVar1 = FUN_0057e7c0();
  param_1[0xb3] = iVar1;
  param_1[0x27] = 0;
  return;
}



/* ===== 4a5130  FUN_004a5130  size=35 ===== */

void __thiscall FUN_004a5130(int param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(param_1 + 0x2fc))(param_2,param_3);
  return;
}



/* ===== 4a5160  FUN_004a5160  size=47 ===== */

void __thiscall FUN_004a5160(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x300) != 0) {
    (**(code **)(param_1 + 0x300))(param_2,param_3);
  }
  return;
}



/* ===== 4a5190  FUN_004a5190  size=46 ===== */

undefined4 __thiscall FUN_004a5190(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_004a53b0(*(undefined4 *)(param_1 + 0x14),param_1);
  _Vector_iterator<>(*puVar1,param_1);
  return param_2;
}



/* ===== 4a51c0  FUN_004a51c0  size=35 ===== */

undefined4 __thiscall FUN_004a51c0(int param_1,undefined4 param_2)

{
  _Vector_iterator<>(*(undefined4 *)(param_1 + 0x14),param_1);
  return param_2;
}



/* ===== 4a51f0  FUN_004a51f0  size=17 ===== */

undefined4 __fastcall FUN_004a51f0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



/* ===== 4a5210  FUN_004a5210  size=58 ===== */

void FUN_004a5210(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)FUN_004a5190(local_14);
  local_c = *puVar1;
  local_8 = puVar1[1];
  FUN_004a53f0(local_c,local_8,param_1);
  return;
}



/* ===== 4a5250  FUN_004a5250  size=208 ===== */

undefined4 __thiscall
FUN_004a5250(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined1 local_10 [8];
  _Container_proxy *local_8;
  
  FUN_004a5560(local_10,0);
  local_8 = (_Container_proxy *)FUN_004a5600();
  if (local_8 != *(_Container_proxy **)(param_1 + 0x14)) {
    puVar1 = (undefined4 *)FUN_004a53b0(local_8);
    puVar2 = (undefined4 *)FUN_004a53c0(local_8);
    puVar2 = (undefined4 *)FUN_004a53b0(*puVar2);
    *puVar2 = *puVar1;
    puVar1 = (undefined4 *)FUN_004a53c0(local_8);
    puVar2 = (undefined4 *)FUN_004a53b0(local_8);
    puVar2 = (undefined4 *)FUN_004a53c0(*puVar2);
    *puVar2 = *puVar1;
    std::allocator<std::_Container_proxy>::destroy
              ((allocator<std::_Container_proxy> *)(param_1 + 8),local_8);
    FUN_004a5470(local_8,1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_004a53d0(param_2,param_3,param_4);
  return param_2;
}



/* ===== 4a5320  FUN_004a5320  size=19 ===== */

void __fastcall FUN_004a5320(undefined4 param_1)

{
  FUN_004a54f0(param_1);
  return;
}



/* ===== 4a5340  FUN_004a5340  size=54 ===== */

undefined4 * __thiscall FUN_004a5340(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_004a54d0();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 4a5380  FUN_004a5380  size=35 ===== */

bool FUN_004a5380(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_004a55a0(param_1);
  return cVar1 == '\0';
}



/* ===== 4a53b0  FUN_004a53b0  size=8 ===== */

undefined4 FUN_004a53b0(undefined4 param_1)

{
  return param_1;
}



/* ===== 4a53c0  FUN_004a53c0  size=11 ===== */

int FUN_004a53c0(int param_1)

{
  return param_1 + 4;
}



/* ===== 4a53d0  FUN_004a53d0  size=32 ===== */

undefined4 __thiscall
FUN_004a53d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Vector_iterator<>(param_4,param_1);
  return param_2;
}



/* ===== 4a53f0  FUN_004a53f0  size=115 ===== */

void __thiscall
FUN_004a53f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_004a5600(param_1);
  puVar2 = (undefined4 *)FUN_004a53c0(uVar1,param_4);
  uVar3 = FUN_004a5630(uVar1,*puVar2,param_4);
  FUN_004a5770(1);
  puVar2 = (undefined4 *)FUN_004a53c0(uVar1);
  *puVar2 = uVar3;
  puVar2 = (undefined4 *)FUN_004a53c0(uVar3);
  puVar2 = (undefined4 *)FUN_004a53b0(*puVar2);
  *puVar2 = uVar3;
  return;
}



/* ===== 4a5470  FUN_004a5470  size=25 ===== */

void FUN_004a5470(void *param_1)

{
  operator_delete(param_1);
  return;
}



/* ===== 4a5490  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_004a59e0(param_1,this);
  return;
}



/* ===== 4a54b0  _Vector_iterator<>  size=32 ===== */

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
  FUN_004a5810(param_2,param_3);
  return param_1;
}



/* ===== 4a54d0  FUN_004a54d0  size=22 ===== */

undefined4 __fastcall FUN_004a54d0(undefined4 param_1)

{
  FUN_004a5860();
  return param_1;
}



/* ===== 4a54f0  FUN_004a54f0  size=98 ===== */

void __fastcall FUN_004a54f0(int param_1)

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
  FUN_004a5620(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 4a5560  FUN_004a5560  size=54 ===== */

undefined4 * __thiscall FUN_004a5560(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  FUN_004a5860();
  *param_2 = uVar1;
  param_2[1] = uVar2;
  return param_2;
}



/* ===== 4a55a0  FUN_004a55a0  size=85 ===== */

bool __thiscall FUN_004a55a0(int param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_00417d50();
  if ((cVar1 == '\0') || (cVar1 = FUN_00417dc0(param_2), cVar1 == '\0')) {
    _invalid_parameter_noinfo();
  }
  return *(int *)(param_1 + 4) == *(int *)(param_2 + 4);
}



/* ===== 4a5600  FUN_004a5600  size=17 ===== */

undefined4 __fastcall FUN_004a5600(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}



/* ===== 4a5620  FUN_004a5620  size=11 ===== */

int FUN_004a5620(int param_1)

{
  return param_1 + 8;
}



/* ===== 4a5630  FUN_004a5630  size=211 ===== */

undefined4 FUN_004a5630(undefined4 param_1,undefined4 param_2,undefined4 param_3)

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
  puStack_c = &LAB_006ed750;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  uVar1 = FUN_004a5950(1);
  local_8 = 0;
  puVar4 = (undefined1 *)&param_1;
  uVar2 = FUN_004a53b0(uVar1,puVar4);
  FUN_004a5970(uVar2,puVar4);
  puVar4 = (undefined1 *)&param_2;
  uVar2 = FUN_004a53c0(uVar1,puVar4);
  FUN_004a5970(uVar2,puVar4);
  uVar2 = param_3;
  uVar3 = FUN_004a5620(uVar1,param_3);
  FUN_004a5930(uVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}



/* ===== 4a5770  FUN_004a5770  size=138 ===== */

void __thiscall FUN_004a5770(int param_1,uint param_2)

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
  puStack_c = &LAB_006ed779;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  iVar2 = FUN_004a5910(uVar1);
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



/* ===== 4a5810  FUN_004a5810  size=70 ===== */

int __thiscall FUN_004a5810(int param_1,undefined4 param_2,int param_3)

{
  FUN_004a58d0();
  *(undefined4 *)(param_1 + 4) = param_2;
  if (param_3 == 0) {
    _invalid_parameter_noinfo();
  }
  FUN_004180a0(param_3);
  return param_1;
}



/* ===== 4a5860  FUN_004a5860  size=109 ===== */

int __fastcall FUN_004a5860(int param_1)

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
  puVar3 = (undefined4 *)FUN_004a53b0(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = *puVar3;
  return param_1;
}



/* ===== 4a58d0  FUN_004a58d0  size=22 ===== */

undefined4 __fastcall FUN_004a58d0(undefined4 param_1)

{
  FUN_004a58f0();
  return param_1;
}



/* ===== 4a58f0  FUN_004a58f0  size=22 ===== */

undefined4 __fastcall FUN_004a58f0(undefined4 param_1)

{
  FUN_00418280();
  return param_1;
}



/* ===== 4a5910  FUN_004a5910  size=22 ===== */

void __fastcall FUN_004a5910(undefined4 param_1)

{
  max_size(param_1);
  return;
}



/* ===== 4a5930  FUN_004a5930  size=29 ===== */

void __thiscall FUN_004a5930(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004a59f0(param_2,param_3,param_1);
  return;
}



/* ===== 4a5950  FUN_004a5950  size=27 ===== */

void __thiscall FUN_004a5950(undefined4 param_1,undefined4 param_2)

{
  FUN_004a5a40(param_2,0,param_1);
  return;
}



/* ===== 4a5970  FUN_004a5970  size=29 ===== */

void __thiscall FUN_004a5970(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004a5aa0(param_2,param_3,param_1);
  return;
}



/* ===== 4a5990  destroy  size=25 ===== */

/* Library Function - Single Match
    public: void __thiscall std::allocator<struct std::_Container_proxy>::destroy(struct
   std::_Container_proxy *)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2010 Release */

void __thiscall
std::allocator<std::_Container_proxy>::destroy
          (allocator<std::_Container_proxy> *this,_Container_proxy *param_1)

{
  FUN_004a5ae0(param_1,this);
  return;
}



/* ===== 4a59b0  max_size  size=44 ===== */

/* WARNING: Removing unreachable block (ram,0x004a59ce) */
/* Library Function - Multiple Matches With Same Base Name
    public: unsigned int __thiscall std::allocator<char>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<unsigned short>::max_size(void)const 
    public: unsigned int __thiscall std::allocator<wchar_t>::max_size(void)const 
   
   Libraries: Visual Studio 2003, Visual Studio 2005, Visual Studio 2008, Visual Studio 2010 */

undefined * max_size(void)

{
  return &DAT_007b301e;
}



/* ===== 4a59e0  FUN_004a59e0  size=5 ===== */

void FUN_004a59e0(void)

{
  return;
}



/* ===== 4a59f0  FUN_004a59f0  size=74 ===== */

void FUN_004a59f0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_00434860(0x214,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    for (iVar2 = 0x85; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}



/* ===== 4a5a40  FUN_004a5a40  size=82 ===== */

void FUN_004a5a40(uint param_1)

{
  undefined1 local_10 [12];
  
  if (param_1 == 0) {
    param_1 = 0;
  }
  else if ((uint)(0xffffffff / (ulonglong)param_1) < 0x21c) {
    FUN_00434c10(0);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_10,(ThrowInfo *)&DAT_0073ca4c);
  }
  operator_new(param_1 * 0x21c);
  return;
}



/* ===== 4a5aa0  FUN_004a5aa0  size=64 ===== */

void FUN_004a5aa0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00434860(4,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  return;
}



/* ===== 4a5ae0  FUN_004a5ae0  size=5 ===== */

void FUN_004a5ae0(void)

{
  return;
}



/* ===== 4a5af0  FUN_004a5af0  size=19 ===== */

void FUN_004a5af0(void)

{
  DAT_00766058 = 1;
  DAT_00766059 = 1;
  return;
}



/* ===== 4a5b10  FUN_004a5b10  size=178 ===== */

int FUN_004a5b10(char *param_1)

{
  size_t sVar1;
  uint uVar2;
  int local_14;
  byte local_e;
  byte local_d;
  uint local_8;
  
  sVar1 = strlen(param_1);
  local_14 = 0;
  local_e = 0;
  local_d = 0;
  for (local_8 = 0; (int)local_8 < (int)sVar1; local_8 = local_8 + 1) {
    uVar2 = local_8 & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    if (uVar2 == 0) {
      local_d = local_d ^ param_1[local_8];
    }
    else {
      local_e = local_e ^ param_1[local_8];
    }
    if (0 < (int)local_8) {
      local_14 = (uint)(byte)param_1[local_8 - 1] * (uint)(byte)param_1[local_8] + local_14;
    }
  }
  return (uint)local_d * 0x4000 + local_14 + (uint)local_e * 0x400000;
}



/* ===== 4a5bd0  FUN_004a5bd0  size=183 ===== */

int FUN_004a5bd0(char *param_1,int param_2)

{
  size_t sVar1;
  uint uVar2;
  byte local_12;
  byte local_11;
  uint local_c;
  int local_8;
  
  sVar1 = strlen(param_1);
  local_8 = 0;
  local_12 = 0;
  local_11 = 0;
  for (local_c = 0; (int)local_c < (int)sVar1; local_c = local_c + 1) {
    uVar2 = local_c & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    if (uVar2 == 0) {
      local_11 = local_11 ^ param_1[local_c];
    }
    else {
      local_12 = local_12 ^ param_1[local_c];
    }
    if (0 < (int)local_c) {
      local_8 = (uint)(byte)param_1[local_c - 1] * (uint)(byte)param_1[local_c] + local_8;
    }
  }
  return param_2 + local_8 + (uint)local_11 * 0x4000 + (uint)local_12 * 0x400000;
}



/* ===== 4a5c90  FUN_004a5c90  size=260 ===== */

void FUN_004a5c90(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *local_8;
  
  local_8 = param_1;
  do {
    if (*local_8 == '\0') {
      return;
    }
    if (((*local_8 == '(') && (local_8 != (char *)0x1)) && (local_8[-1] == ' ')) {
      if (((local_8 != (char *)0xffffffff) && ('/' < local_8[1])) && (local_8[1] < ':')) {
LAB_004a5d82:
        local_8[-1] = '\0';
        return;
      }
      uVar1 = FUN_004021a0(9);
      iVar2 = FUN_004107c0(local_8 + 1,uVar1);
      if (iVar2 != 0) goto LAB_004a5d82;
      uVar1 = FUN_004021a0(0x75);
      iVar2 = FUN_004107c0(local_8 + 1,uVar1);
      if (iVar2 != 0) goto LAB_004a5d82;
      uVar1 = FUN_004021a0(10);
      iVar2 = FUN_004107c0(local_8 + 1,uVar1);
      if (iVar2 != 0) goto LAB_004a5d82;
      uVar1 = FUN_004021a0(0xb);
      iVar2 = FUN_004107c0(local_8 + 1,uVar1);
      if (iVar2 != 0) goto LAB_004a5d82;
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 4a5da0  FUN_004a5da0  size=247 ===== */

undefined1 FUN_004a5da0(char *param_1)

{
  size_t sVar1;
  int iVar2;
  int local_24;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  
  local_10 = 0;
  local_14 = 0;
  sVar1 = strlen(param_1);
  for (local_18 = 0; local_18 < (int)sVar1; local_18 = local_18 + 1) {
    if (param_1[local_18] == '[') {
      local_10 = local_18;
      break;
    }
  }
  local_1c = 0;
  do {
    if ((int)sVar1 <= local_1c) {
LAB_004a5e2b:
      if (((local_10 != 0) && (local_14 != 0)) && (local_24 = local_10, local_10 < local_14)) {
        do {
          local_24 = local_24 + 1;
          if (local_14 <= local_24) {
            return 1;
          }
          iVar2 = isdigit((int)param_1[local_24]);
        } while (iVar2 != 0);
      }
      return 0;
    }
    if (param_1[local_1c] == ']') {
      local_14 = local_1c;
      goto LAB_004a5e2b;
    }
    local_1c = local_1c + 1;
  } while( true );
}



/* ===== 4a5ea0  FUN_004a5ea0  size=109 ===== */

void FUN_004a5ea0(char *param_1)

{
  char *local_8;
  
  local_8 = param_1;
  while( true ) {
    if (*local_8 == '\0') {
      return;
    }
    if (*local_8 == '[') break;
    local_8 = local_8 + 1;
  }
  if (local_8 == (char *)0x1) {
    return;
  }
  if (local_8[-1] != ' ') {
    return;
  }
  if (local_8 == (char *)0xffffffff) {
    return;
  }
  if (local_8[1] < '0') {
    return;
  }
  if ('9' < local_8[1]) {
    return;
  }
  local_8[-1] = '\0';
  return;
}



/* ===== 4a5f10  FUN_004a5f10  size=291 ===== */

void FUN_004a5f10(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *_Str;
  size_t sVar3;
  int local_5c;
  int local_54 [20];
  
  local_54[0] = 0x17e3;
  local_54[1] = 0x17e4;
  local_54[2] = 0x17e5;
  local_54[3] = 0x17e6;
  local_54[4] = 0x17e7;
  local_54[5] = 0x17e8;
  local_54[6] = 0x17e9;
  local_54[7] = 0x17ea;
  local_54[8] = 0x17eb;
  local_54[9] = 0x17ec;
  local_54[10] = 0x17ed;
  local_54[0xb] = 0x17ee;
  local_54[0xc] = 0x3819;
  local_54[0xd] = 0x381a;
  local_54[0xe] = 0x381b;
  local_54[0xf] = 0x381c;
  local_54[0x10] = 0x381d;
  local_54[0x11] = 0x381e;
  local_54[0x12] = 0x381f;
  local_54[0x13] = 0x3820;
  local_5c = 0;
  do {
    if (0x13 < local_5c) {
      return;
    }
    if (local_54[local_5c] < DAT_009dfd1c) {
      uVar1 = FUN_004021a0(local_54[local_5c]);
      iVar2 = FUN_004107c0(param_1,uVar1);
      if (iVar2 != 0) {
        _Str = (char *)FUN_004021a0(local_54[local_5c]);
        sVar3 = strlen(_Str);
        strcpy(param_1,(char *)(sVar3 + iVar2));
        return;
      }
    }
    local_5c = local_5c + 1;
  } while( true );
}



/* ===== 4a6040  FUN_004a6040  size=111 ===== */

undefined4 * __fastcall FUN_004a6040(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed7ab;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00440530(uVar1);
  local_8 = 0;
  FUN_00440680();
  *param_1 = 0;
  param_1[7] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4a60b0  FUN_004a60b0  size=188 ===== */

void __fastcall FUN_004a60b0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  uint local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ed7db;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  local_14 = 0;
  while( true ) {
    uVar2 = FUN_00417940(uVar1);
    if (uVar2 <= local_14) break;
    puVar3 = (undefined4 *)FUN_00417960(local_14);
    operator_delete((void *)*puVar3);
    local_14 = local_14 + 1;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    operator_delete(*(void **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  local_8 = 0xffffffff;
  FID_conflict__CAtlWinModule();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4a6170  FUN_004a6170  size=399 ===== */

undefined4 * __thiscall
FUN_004a6170(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
            undefined2 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
            undefined4 param_9,undefined4 param_10,undefined2 param_11,byte param_12)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed808;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_00715238;
  FUN_004a6300(uVar1);
  *(undefined1 *)(param_1 + 0x1a) = param_3;
  *(undefined1 *)((int)param_1 + 0x69) = param_4;
  *(undefined2 *)((int)param_1 + 0x6a) = param_5;
  param_1[0x1b] = param_6;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[0x1c] = param_7;
  *(undefined1 *)(param_1 + 0x1d) = param_8;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x75) = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  param_1[0x22] = (uint)param_12;
  memset(param_1 + 0x23,0,0x400);
  memset(param_1 + 0x123,0,0x40);
  FUN_004a6fa0(param_9);
  param_1[0x1e] = 0;
  param_1[5] = 0;
  *(undefined2 *)((int)param_1 + 0x82) = param_11;
  FUN_004a7280(param_10);
  param_1[0x21] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4a6300  FUN_004a6300  size=71 ===== */

undefined1 * __fastcall FUN_004a6300(undefined1 *param_1)

{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0x12] = 0;
  return param_1;
}



/* ===== 4a6350  FUN_004a6350  size=17 ===== */

undefined4 __fastcall FUN_004a6350(int param_1)

{
  return *(undefined4 *)(param_1 + 0x78);
}



/* ===== 4a6370  FUN_004a6370  size=44 ===== */

void * __thiscall FUN_004a6370(void *param_1,uint param_2)

{
  FUN_004a63a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4a63a0  FUN_004a63a0  size=141 ===== */

void __fastcall FUN_004a63a0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ed838;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00715238;
  local_8 = 0;
  if (param_1[3] != 0) {
    free((void *)param_1[3]);
  }
  free((void *)param_1[0x1f]);
  free((void *)param_1[0x1e]);
  local_8 = 0xffffffff;
  FUN_0041b850(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4a6430  FUN_004a6430  size=260 ===== */

void __thiscall FUN_004a6430(int *param_1,int param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  int local_10;
  
  (**(code **)(*param_1 + 8))(param_2,param_3);
  param_2 = param_2 + 0x2a;
  if ((char)param_1[0x1d] == '\0') {
    local_10 = 3;
  }
  else {
    local_10 = param_1[0x1b];
  }
  if (param_1[4] == 0) {
    FUN_0046b980(DAT_007a83f0,param_1[3],param_2,param_3 + 3,(int)(short)(&DAT_009e02a8)[local_10],1
                );
  }
  else {
    FUN_0046bf40(DAT_007a83f0,param_1[3],param_1[4],param_2,param_3 + 3,
                 (int)(short)(&DAT_009e02a8)[local_10],1);
    iVar2 = (int)(short)(&DAT_009e02a8)[local_10];
    param_3 = param_3 + 0x11;
    sVar1 = strlen((char *)(param_1[3] + param_1[4]));
    FUN_0046d750(DAT_007a83f0,param_1[3] + param_1[4],sVar1,param_2,param_3,iVar2);
  }
  return;
}



/* ===== 4a6540  FUN_004a6540  size=1123 ===== */

void __thiscall FUN_004a6540(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined1 local_524 [1300];
  uint local_10;
  int local_c;
  char local_5;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (((*(short *)(param_1 + 0x6a) == 0x1e7) || (*(short *)(param_1 + 0x6a) == 0x651)) &&
     (*(int *)(param_1 + 0x6c) == 0)) {
    *(undefined2 *)(param_1 + 0x6a) = 0x651;
    *(undefined4 *)(param_1 + 0x6c) = 1;
  }
  iVar2 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
  if (iVar2 != 0) {
    local_5 = '\0';
    if (((DAT_007aafe8 & 0x40000) != 0) && (cVar1 = FUN_004a69b0(&DAT_00714f30), cVar1 != '\0')) {
      local_5 = '\x01';
    }
    if ((*(byte *)(param_1 + 0x74) & 1) == 0) {
      local_c = 1;
    }
    else {
      local_c = *(int *)(param_1 + 0x6c);
    }
    if (((DAT_007a912c != 0) && (*(int *)(DAT_007a912c + *(short *)(param_1 + 0x6a) * 4) != 0)) &&
       (*(int *)(*(int *)(DAT_007a912c + *(short *)(param_1 + 0x6a) * 4) + 0x1c) != 0)) {
      FUN_00547410(DAT_007a83f0,
                   *(undefined4 *)(*(int *)(DAT_007a912c + *(short *)(param_1 + 0x6a) * 4) + 0x1c),
                   param_2,param_3);
    }
    if (*(char *)(param_1 + 0x80) == '\0') {
      if (local_c == 0) {
        memset(local_524,0,0x510);
        uVar6 = 2;
        uVar3 = 0;
        uVar4 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
        FUN_00547640(local_524,0x24,uVar4,uVar3,uVar6);
        uVar6 = 0;
        uVar3 = 2;
        uVar4 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
        FUN_00547640(local_524,0x24,uVar4,uVar3,uVar6);
        uVar6 = 2;
        uVar3 = 4;
        uVar4 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
        FUN_00547640(local_524,0x24,uVar4,uVar3,uVar6);
        uVar6 = 4;
        uVar3 = 2;
        uVar4 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
        FUN_00547640(local_524,0x24,uVar4,uVar3,uVar6);
        FUN_00547940(DAT_007a83f0,param_2,param_3,0x20,0x20,local_524,0x24,2,2,&DAT_009e0ab0);
        memset(local_524,0,0x510);
        uVar6 = 2;
        uVar3 = 1;
        uVar4 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
        FUN_00547640(local_524,0x24,uVar4,uVar3,uVar6);
        uVar6 = 1;
        uVar3 = 2;
        uVar4 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
        FUN_00547640(local_524,0x24,uVar4,uVar3,uVar6);
        uVar6 = 2;
        uVar3 = 3;
        uVar4 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
        FUN_00547640(local_524,0x24,uVar4,uVar3,uVar6);
        uVar6 = 3;
        uVar3 = 2;
        uVar4 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
        FUN_00547640(local_524,0x24,uVar4,uVar3,uVar6);
        FUN_00547940(DAT_007a83f0,param_2,param_3,0x20,0x20,local_524,0x24,2,2,&DAT_009e0ab0);
        puVar5 = &DAT_009e12b0;
        uVar4 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
        FUN_00547330(DAT_007a83f0,uVar4,puVar5,param_2,param_3);
      }
      else if (local_c == 2) {
        uVar4 = DAT_00762b9c;
        uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
        FUN_005474f0(DAT_007a83f0,uVar3,uVar4,param_2,param_3);
      }
      else if (local_5 == '\0') {
        puVar5 = &DAT_009e0eb0 + local_c * 0x400;
        uVar4 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
        FUN_00547330(DAT_007a83f0,uVar4,puVar5,param_2,param_3);
      }
      else {
        uVar4 = DAT_00762b94;
        uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
        FUN_005474f0(DAT_007a83f0,uVar3,uVar4,param_2,param_3);
      }
    }
    else {
      uVar4 = DAT_00762bb0;
      uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_005474f0(DAT_007a83f0,uVar3,uVar4,param_2,param_3);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4a69b0  FUN_004a69b0  size=65 ===== */

undefined4 __thiscall FUN_004a69b0(int param_1,uint *param_2)

{
  uint uVar1;
  undefined1 local_11;
  
  uVar1 = *(uint *)(param_1 + 0xe) & param_2[1];
  if ((uVar1 == 0) && ((*(uint *)(param_1 + 10) & *param_2) == 0)) {
    local_11 = 0;
  }
  else {
    local_11 = 1;
  }
  return CONCAT31((int3)(uVar1 >> 8),local_11);
}



/* ===== 4a6a00  FUN_004a6a00  size=1033 ===== */

void __thiscall FUN_004a6a00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 local_524 [1300];
  uint local_10;
  int local_c;
  char local_5;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (((*(short *)(param_1 + 0x6a) == 0x1e7) || (*(short *)(param_1 + 0x6a) == 0x651)) &&
     (*(int *)(param_1 + 0x6c) == 0)) {
    *(undefined2 *)(param_1 + 0x6a) = 0x651;
    *(undefined4 *)(param_1 + 0x6c) = 1;
  }
  iVar2 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
  if (iVar2 != 0) {
    local_5 = '\0';
    if (((DAT_007aafe8 & 0x40000) != 0) && (cVar1 = FUN_004a69b0(&DAT_00714f30), cVar1 != '\0')) {
      local_5 = '\x01';
    }
    if ((*(byte *)(param_1 + 0x74) & 1) == 0) {
      local_c = 1;
    }
    else {
      local_c = *(int *)(param_1 + 0x6c);
    }
    if (((DAT_007a912c != 0) && (*(int *)(DAT_007a912c + *(short *)(param_1 + 0x6a) * 4) != 0)) &&
       (*(int *)(*(int *)(DAT_007a912c + *(short *)(param_1 + 0x6a) * 4) + 0x1c) != 0)) {
      FUN_00547410(param_2,*(undefined4 *)
                            (*(int *)(DAT_007a912c + *(short *)(param_1 + 0x6a) * 4) + 0x1c),param_3
                   ,param_4);
    }
    if (local_c == 0) {
      memset(local_524,0,0x510);
      uVar6 = 2;
      uVar5 = 0;
      uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_00547640(local_524,0x24,uVar3,uVar5,uVar6);
      uVar6 = 0;
      uVar5 = 2;
      uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_00547640(local_524,0x24,uVar3,uVar5,uVar6);
      uVar6 = 2;
      uVar5 = 4;
      uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_00547640(local_524,0x24,uVar3,uVar5,uVar6);
      uVar6 = 4;
      uVar5 = 2;
      uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_00547640(local_524,0x24,uVar3,uVar5,uVar6);
      FUN_00547940(param_2,param_3,param_4,0x20,0x20,local_524,0x24,2,2,&DAT_009e0ab0);
      memset(local_524,0,0x510);
      uVar6 = 2;
      uVar5 = 1;
      uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_00547640(local_524,0x24,uVar3,uVar5,uVar6);
      uVar6 = 1;
      uVar5 = 2;
      uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_00547640(local_524,0x24,uVar3,uVar5,uVar6);
      uVar6 = 2;
      uVar5 = 3;
      uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_00547640(local_524,0x24,uVar3,uVar5,uVar6);
      uVar6 = 3;
      uVar5 = 2;
      uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_00547640(local_524,0x24,uVar3,uVar5,uVar6);
      FUN_00547940(param_2,param_3,param_4,0x20,0x20,local_524,0x24,2,2,&DAT_009e0ab0);
      puVar4 = &DAT_009e12b0;
      uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_00547330(param_2,uVar3,puVar4,param_3,param_4);
    }
    else if (local_c == 2) {
      uVar3 = DAT_00762b9c;
      uVar5 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_005474f0(param_2,uVar5,uVar3,param_3,param_4);
    }
    else if (local_5 == '\0') {
      puVar4 = &DAT_009e0eb0 + local_c * 0x400;
      uVar3 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_00547330(param_2,uVar3,puVar4,param_3,param_4);
    }
    else {
      uVar3 = DAT_00762b94;
      uVar5 = FUN_00458cf0((int)*(short *)(param_1 + 0x6a));
      FUN_005474f0(param_2,uVar5,uVar3,param_3,param_4);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 4a6e10  FUN_004a6e10  size=150 ===== */

void FUN_004a6e10(char *param_1,int *param_2)

{
  size_t sVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_28;
  size_t local_24;
  undefined1 local_20 [2];
  short local_1e;
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1 == (char *)0x0) {
    *param_2 = 0;
  }
  else {
    local_24 = strlen(param_1);
    local_28 = 0x1e;
    uVar5 = 0;
    uVar4 = 0;
    puVar3 = &local_28;
    puVar2 = local_20;
    sVar1 = strlen(param_1);
    local_8 = FUN_00429670(param_1,sVar1,puVar2,puVar3,uVar4,uVar5);
    if ((int)local_24 < 0x1e) {
      *param_2 = 0;
    }
    else {
      *param_2 = (int)local_1e;
    }
    _strdup(param_1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4a6eb0  FUN_004a6eb0  size=236 ===== */

void FUN_004a6eb0(char *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  size_t sVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_44;
  int local_40;
  undefined4 local_38;
  undefined1 local_34 [2];
  short asStack_32 [19];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (param_1 == (char *)0x0) {
    *param_2 = 0;
  }
  else {
    local_38 = 0x17;
    uVar6 = 0;
    uVar5 = 0;
    puVar4 = &local_38;
    puVar3 = local_34;
    sVar2 = strlen(param_1);
    local_8 = FUN_00429670(param_1,sVar2,puVar3,puVar4,uVar5,uVar6);
    *param_3 = local_8;
    for (local_44 = 0; local_44 < local_8; local_44 = local_44 + 1) {
      param_2[local_44] = (int)asStack_32[local_44];
    }
    local_40 = 0;
    cVar1 = *param_1;
    while (param_1[local_40] != '\0') {
      if (cVar1 == '\n') {
        param_1[local_40] = ' ';
      }
      local_40 = local_40 + 1;
      cVar1 = param_1[local_40];
    }
    _strdup(param_1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4a6fa0  FUN_004a6fa0  size=422 ===== */

void __thiscall FUN_004a6fa0(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 uVar3;
  uint local_30;
  char local_2c [20];
  uint local_18;
  int local_14;
  int local_10;
  size_t local_c;
  char local_5;
  
  local_18 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 0xc) != 0) {
    free(*(void **)(param_1 + 0xc));
  }
  local_c = strlen(param_2);
  local_5 = '\x01';
  for (local_10 = 0; local_10 < (int)local_c; local_10 = local_10 + 1) {
    if ((param_2[local_10] == '(') && (iVar1 = local_10, param_2[local_c - 1] == ')'))
    goto LAB_004a7036;
  }
  goto LAB_004a711d;
  while (('/' < param_2[local_14] && (iVar1 = local_14, param_2[local_14] < ':'))) {
LAB_004a7036:
    local_14 = iVar1 + 1;
    if ((int)(local_c - 2) <= local_14) goto LAB_004a7065;
  }
  local_5 = '\0';
LAB_004a7065:
  if (local_5 != '\0') {
    local_10 = local_10 + 1;
    for (local_30 = 0; (int)local_30 < (int)((local_c - local_10) + -1); local_30 = local_30 + 1) {
      local_2c[local_30] = param_2[local_10 + local_30];
    }
    local_2c[local_30] = '\0';
    FUN_004b9b70(local_2c);
    for (local_30 = 0; sVar2 = strlen(local_2c), local_30 < sVar2; local_30 = local_30 + 1) {
      param_2[local_10 + local_30] = local_2c[local_30];
    }
    param_2[local_10 + local_30] = ')';
    param_2[local_10 + local_30 + 1] = '\0';
  }
LAB_004a711d:
  uVar3 = FUN_004a6e10(param_2,param_1 + 0x10);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  FUN_006ccf30();
  return;
}



/* ===== 4a7150  FUN_004a7150  size=296 ===== */

void __fastcall FUN_004a7150(int param_1)

{
  undefined4 uVar1;
  int local_410;
  undefined1 local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (*(char *)(param_1 + 0x8c) != '\0') {
    operator_delete(*(void **)(param_1 + 0x78));
    *(undefined4 *)(param_1 + 0x78) = 0;
    memset(local_40c,0,0x400);
    FUN_005128e0(local_40c,param_1 + 0x8c,0x3ff,(int)*(short *)(param_1 + 0x6a),
                 *(undefined2 *)(param_1 + 0x82),*(undefined1 *)(param_1 + 0x74));
    for (local_410 = 0; local_410 < 0x14; local_410 = local_410 + 1) {
      *(undefined4 *)(param_1 + 0x18 + local_410 * 4) = 0;
    }
    uVar1 = FUN_004a6eb0(local_40c,param_1 + 0x18,param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x78) = uVar1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 4a7280  FUN_004a7280  size=349 ===== */

void __thiscall FUN_004a7280(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_410;
  undefined1 local_40c [1028];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  free(*(void **)(param_1 + 0x78));
  if (param_2 != (char *)0x0) {
    iVar1 = strcmp(param_2,&DAT_00714f38);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      goto LAB_004a73cd;
    }
    *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) | 1;
    memcpy((void *)(param_1 + 0x8c),param_2,*(size_t *)(param_1 + 0x88));
  }
  memset(local_40c,0,0x400);
  FUN_005128e0(local_40c,param_2,0x3ff,(int)*(short *)(param_1 + 0x6a),
               *(undefined2 *)(param_1 + 0x82),*(undefined1 *)(param_1 + 0x74));
  for (local_410 = 0; local_410 < 0x14; local_410 = local_410 + 1) {
    *(undefined4 *)(param_1 + 0x18 + local_410 * 4) = 0;
  }
  uVar2 = FUN_004a6eb0(local_40c,param_1 + 0x18,param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x78) = uVar2;
LAB_004a73cd:
  FUN_006ccf30();
  return;
}



/* ===== 4a73e0  FUN_004a73e0  size=233 ===== */

undefined4 FUN_004a73e0(undefined4 param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = func_0x02da02d8(0x400,0,param_1);
  if (local_8 == 0) {
    uVar1 = 0;
  }
  else {
    memset(param_3,0,param_4);
    local_10 = -1;
    FUN_00445130(&DAT_00766060,0xc);
    local_c = func_0x02da0c7d(&DAT_00766060);
    FUN_004444f0(&DAT_00766060,0xc);
    if (local_c != 0) {
      FUN_00445130(&DAT_0076606c,0x20);
      pcVar2 = (code *)func_0x02da0b4e(local_c,&DAT_0076606c);
      FUN_004444f0(&DAT_0076606c,0x20);
      if (pcVar2 != (code *)0x0) {
        local_10 = (*pcVar2)(local_8,param_2,param_3,param_4,local_14);
      }
      func_0x02da0a77(local_c);
    }
    func_0x02d404dc(local_8);
    if (local_10 < 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ===== 4a74d0  FUN_004a74d0  size=60 ===== */

undefined4 FUN_004a74d0(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  uVar1 = func_0x02d90fe6();
  if (uVar1 < 0x80000000) {
    uVar2 = func_0x02da0a11(7,&local_8,4);
    iVar3 = FUN_004a73e0(uVar2);
    if ((iVar3 != 0) && (local_8 != 0)) {
      return 1;
    }
  }
  return 0;
}



/* ===== 4a7510  FUN_004a7510  size=22 ===== */

void __thiscall FUN_004a7510(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x69) = param_2;
  return;
}



/* ===== 4a7530  FUN_004a7530  size=345 ===== */

void __thiscall
FUN_004a7530(int param_1,undefined2 param_2,undefined2 param_3,char *param_4,char *param_5,
            wchar_t *param_6,wchar_t *param_7,undefined1 param_8,char *param_9)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  
  *(undefined2 *)(param_1 + 0x6a) = param_2;
  sVar2 = strlen(param_4);
  uVar3 = sVar2 + 2 & 0xfffffffe;
  sVar2 = strlen(param_5);
  uVar4 = sVar2 + 2 & 0xfffffffe;
  sVar2 = wcslen(param_6);
  iVar1 = sVar2 * 2 + 2;
  sVar2 = wcslen(param_7);
  puVar5 = malloc(uVar3 + uVar4 + iVar1 + sVar2 * 2 + 0x22);
  *puVar5 = param_3;
  *(undefined2 **)(puVar5 + 2) = puVar5 + 0x10;
  *(uint *)(puVar5 + 4) = *(int *)(puVar5 + 2) + uVar3;
  *(uint *)(puVar5 + 6) = *(int *)(puVar5 + 4) + uVar4;
  *(int *)(puVar5 + 8) = *(int *)(puVar5 + 6) + iVar1;
  strcpy(*(char **)(puVar5 + 2),param_4);
  strcpy(*(char **)(puVar5 + 4),param_5);
  wcscpy(*(wchar_t **)(puVar5 + 6),param_6);
  wcscpy(*(wchar_t **)(puVar5 + 8),param_7);
  *(undefined1 *)(puVar5 + 10) = param_8;
  strcpy((char *)((int)puVar5 + 0x15),param_9);
  *(undefined2 **)(param_1 + 0x7c) = puVar5;
  *(int *)(DAT_007aa9e0 + 0xc) = param_1;
  FUN_005a9c50(DAT_007aa9e0);
  return;
}



/* ===== 4a7690  FUN_004a7690  size=81 ===== */

undefined4 __fastcall FUN_004a7690(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004021a0(9);
  iVar2 = FUN_004107c0(*(undefined4 *)(param_1 + 0xc),uVar1);
  if (iVar2 == 0) {
    uVar1 = FUN_004021a0(0x75);
    iVar2 = FUN_004107c0(*(undefined4 *)(param_1 + 0xc),uVar1);
    if (iVar2 == 0) {
      return 0;
    }
  }
  return 1;
}



/* ===== 4a76f0  FUN_004a76f0  size=121 ===== */

uint __fastcall FUN_004a76f0(int param_1)

{
  short sVar1;
  char cVar2;
  int local_c;
  
  sVar1 = *(short *)(param_1 + 0x82);
  if ((*(short *)(param_1 + 0x6a) == 0x1e7) || (*(short *)(param_1 + 0x6a) == 0x651)) {
    local_c = 1;
  }
  else {
    local_c = *(int *)(param_1 + 0x6c);
  }
  cVar2 = FUN_004a7690();
  return (int)sVar1 | local_c << 0x10 | (uint)(cVar2 != '\0') * 0x1000000;
}



/* ===== 4a7770  FUN_004a7770  size=484 ===== */

undefined4 * __thiscall
FUN_004a7770(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  undefined1 local_30 [32];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed868;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004b6fa0(param_2,param_3,param_4,param_5,0xcc,0x25,param_6);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071525c;
  FUN_004292f0(uVar1);
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x24] = 0;
  uVar7 = 9;
  FUN_004bb090(2);
  piVar2 = (int *)FUN_004289a0(uVar7);
  iVar5 = *(int *)(*piVar2 + 8);
  uVar7 = 9;
  FUN_004bb090(2);
  puVar3 = (undefined4 *)FUN_004289a0(uVar7);
  FUN_0041c3b0(*(undefined4 *)*puVar3);
  iVar4 = FUN_004249a0();
  iVar4 = iVar5 + -0x1f + iVar4;
  uVar7 = 9;
  FUN_004bb090(2);
  piVar2 = (int *)FUN_004289a0(uVar7);
  iVar6 = *(int *)(*piVar2 + 4);
  uVar7 = 9;
  FUN_004bb090(2);
  puVar3 = (undefined4 *)FUN_004289a0(uVar7);
  FUN_0041c3b0(*(undefined4 *)*puVar3);
  iVar5 = FUN_00424970();
  iVar5 = iVar6 + -0x1a + iVar5;
  uVar7 = 9;
  FUN_004bb090(2);
  piVar2 = (int *)FUN_004289a0(uVar7);
  iVar6 = *(int *)(*piVar2 + 8) + -0x1f;
  uVar7 = 9;
  FUN_004bb090(2);
  piVar2 = (int *)FUN_004289a0(uVar7);
  uVar7 = FUN_004141e0(*(int *)(*piVar2 + 4) + -0x1a,iVar6,iVar5,iVar4);
  FUN_00429320(local_30,uVar7);
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  param_1[0x1c] = 0;
  param_1[0x25] = 0x14;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4a7960  FUN_004a7960  size=44 ===== */

void * __thiscall FUN_004a7960(void *param_1,uint param_2)

{
  FUN_004a7990();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4a7990  FUN_004a7990  size=115 ===== */

void __fastcall FUN_004a7990(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ed898;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071525c;
  local_8 = 0;
  if ((DAT_0077c838 < 0xb80ccd) && (param_1 == DAT_007a9128)) {
    FUN_004b1ae0(uVar1);
  }
  local_8 = 0xffffffff;
  FID_conflict__ctype<char>();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4a7a10  FUN_004a7a10  size=393 ===== */

void __thiscall
FUN_004a7a10(int param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,short param_5,
            uint param_6,undefined4 param_7,char param_8,undefined4 param_9,undefined4 param_10,
            undefined2 param_11,undefined1 param_12)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  int local_28;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006ed8cb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  if (*(int *)(param_1 + 0x2c) < 0x100) {
    if (((param_5 == 0x1e7) || (param_5 == 0x651)) && (param_6 == 0)) {
      param_5 = 0x651;
    }
    pvVar1 = operator_new(0x4ec);
    local_8 = 0;
    if (pvVar1 == (void *)0x0) {
      local_28 = 0;
    }
    else {
      local_28 = FUN_004a6170(param_2,param_3,param_4,param_5,(byte)param_6 & 0x1f,param_7,param_8,
                              param_9,param_10,param_11,param_12);
    }
    local_8 = 0xffffffff;
    *(bool *)(local_28 + 0x80) = (param_6 & 0x80) != 0;
    *(bool *)(local_28 + 0x81) = (param_6 & 0x20) != 0;
    FUN_004be540(local_28);
    if (param_8 != '\0') {
      FUN_00560c10(param_2);
    }
    FUN_004a8d90(local_28);
    if (*(int *)(local_28 + 0x4e8) != 0) {
      (**(code **)(local_28 + 0x4e8))(local_28);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4a7ba0  FUN_004a7ba0  size=121 ===== */

void __thiscall
FUN_004a7ba0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x2c);
  while (local_8 = local_8 + -1, -1 < local_8) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
      *(undefined4 *)(iVar1 + 0x4cc) = param_3;
      *(undefined4 *)(iVar1 + 0x4d0) = param_4;
      *(undefined4 *)(iVar1 + 0x4d4) = param_5;
      *(undefined4 *)(iVar1 + 0x4d8) = param_6;
      *(undefined2 *)(iVar1 + 0x4dc) = (undefined2)param_7;
      *(undefined1 *)(iVar1 + 0x4de) = param_7._2_1_;
    }
  }
  return;
}



/* ===== 4a7c20  FUN_004a7c20  size=87 ===== */

void __thiscall FUN_004a7c20(int param_1,int param_2,undefined1 param_3)

{
  undefined4 local_8;
  
  local_8 = *(int *)(param_1 + 0x2c);
  while (local_8 = local_8 + -1, -1 < local_8) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x80) = param_3;
    }
  }
  return;
}



/* ===== 4a7c80  FUN_004a7c80  size=520 ===== */

void __thiscall FUN_004a7c80(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 local_18;
  char local_11;
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) {
      local_c = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
      if (DAT_007a9070 == *(short *)(local_c + 0x6a)) {
        uVar2 = FUN_004021a0(9);
        iVar3 = FUN_004107c0(param_3,uVar2);
        uVar2 = FUN_004021a0(9);
        iVar4 = FUN_004107c0(*(undefined4 *)(local_c + 0xc),uVar2);
        if ((iVar3 == 0) == (iVar4 == 0)) {
          uVar2 = FUN_004021a0(0x75);
          iVar3 = FUN_004107c0(param_3,uVar2);
          uVar2 = FUN_004021a0(0x75);
          iVar4 = FUN_004107c0(*(undefined4 *)(local_c + 0xc),uVar2);
          if ((iVar3 == 0) == (iVar4 == 0)) goto LAB_004a7d8b;
        }
        FUN_0044ba50((int)*(short *)(local_c + 0x6a),1);
      }
LAB_004a7d8b:
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0xc))(param_3);
      if ((0x7e9 < *(short *)(local_c + 0x6a)) && (*(short *)(local_c + 0x6a) < 0x7f1)) {
        local_18 = 0x7ee;
        cVar1 = FUN_004b41f0(0x7ec);
        if (cVar1 == '\0') {
          cVar1 = FUN_004b41f0(0x7ef);
          if (cVar1 == '\0') {
            cVar1 = FUN_004b41f0(0x7ea);
            if (cVar1 != '\0') {
              local_18 = 0x7eb;
            }
          }
          else {
            local_18 = 0x7f0;
          }
        }
        else {
          local_18 = 0x7ed;
        }
        cVar1 = FUN_004b4130(0xffc,&local_10,&local_11);
        if (cVar1 != '\0') {
          iVar3 = *(int *)(*(int *)(param_1 + 0x58) + local_10 * 4);
          if (local_11 == '\0') {
            *(undefined2 *)(iVar3 + 0x6a) = 0x7ee;
          }
          else {
            *(undefined2 *)(iVar3 + 0x6a) = local_18;
          }
        }
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 4a7e90  FUN_004a7e90  size=272 ===== */

void __thiscall FUN_004a7e90(int param_1,int param_2,char *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
      uVar1 = FUN_004021a0(0x75);
      iVar2 = FUN_004107c0(param_3,uVar1);
      uVar1 = FUN_004021a0(0x75);
      iVar3 = FUN_004107c0(*(undefined4 *)(iVar3 + 0xc),uVar1);
      if ((iVar2 == 0) != (iVar3 == 0)) {
        uVar1 = FUN_004021a0(0x75);
        sprintf(param_3,s__s___s__00714f48,param_3,uVar1);
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0xc))(param_3);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x10))(param_4);
    }
  }
  return;
}



/* ===== 4a7fa0  FUN_004a7fa0  size=285 ===== */

void __thiscall FUN_004a7fa0(int param_1,int param_2,char *param_3,undefined4 param_4,byte param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
      uVar2 = FUN_004021a0(0x75);
      iVar3 = FUN_004107c0(param_3,uVar2);
      uVar2 = FUN_004021a0(0x75);
      iVar4 = FUN_004107c0(*(undefined4 *)(iVar1 + 0xc),uVar2);
      if ((iVar3 == 0) != (iVar4 == 0)) {
        uVar2 = FUN_004021a0(0x75);
        sprintf(param_3,s__s___s__00714f50,param_3,uVar2);
      }
      *(uint *)(iVar1 + 0x88) = (uint)param_5;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0xc))(param_3);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x10))(param_4);
    }
  }
  return;
}



/* ===== 4a80c0  FUN_004a80c0  size=102 ===== */

void __thiscall FUN_004a80c0(int param_1,int param_2,undefined1 param_3)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x14))(param_3);
    }
  }
  return;
}



/* ===== 4a8130  FUN_004a8130  size=131 ===== */

void __thiscall FUN_004a8130(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
      *(undefined4 *)(iVar1 + 0x70) = param_3;
      if (*(int *)(iVar1 + 0x4e0) != 0) {
        (**(code **)(iVar1 + 0x4e0))(iVar1);
      }
    }
  }
  FUN_0060b0b0();
  return;
}



/* ===== 4a81c0  FUN_004a81c0  size=578 ===== */

void __thiscall FUN_004a81c0(int param_1,int param_2,byte param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  char local_414 [256];
  char local_314 [256];
  char local_214 [256];
  char local_114 [260];
  uint local_10;
  int local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
LAB_004a83f2:
      FUN_006ccf30();
      return;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) {
      local_c = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
      if ((*(char *)(local_c + 0x80) == '\0') || ((param_3 & 0x80) != 0)) {
        if ((*(char *)(local_c + 0x80) == '\0') && ((param_3 & 0x80) != 0)) {
          uVar2 = *(undefined4 *)(local_c + 0xc);
          pcVar1 = (char *)FUN_004021a0(0x3ec);
          sprintf(local_214,pcVar1,uVar2);
          FUN_00436e60(local_214,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
          *(undefined1 *)(local_c + 0x80) = 1;
        }
      }
      else {
        uVar2 = *(undefined4 *)(local_c + 0xc);
        pcVar1 = (char *)FUN_004021a0(0x3f7);
        sprintf(local_114,pcVar1,uVar2);
        FUN_00436e60(local_114,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        *(undefined1 *)(local_c + 0x80) = 0;
      }
      if ((*(char *)(local_c + 0x81) == '\0') || ((param_3 & 0x20) != 0)) {
        if ((*(char *)(local_c + 0x81) == '\0') && ((param_3 & 0x20) != 0)) {
          uVar2 = *(undefined4 *)(local_c + 0xc);
          pcVar1 = (char *)FUN_004021a0(0xaaa);
          sprintf(local_414,pcVar1,uVar2);
          FUN_00436e60(local_414,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
          *(undefined1 *)(local_c + 0x81) = 1;
        }
      }
      else {
        uVar2 = *(undefined4 *)(local_c + 0xc);
        pcVar1 = (char *)FUN_004021a0(0xaab);
        sprintf(local_314,pcVar1,uVar2);
        FUN_00436e60(local_314,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        *(undefined1 *)(local_c + 0x81) = 0;
      }
      *(uint *)(local_c + 0x6c) = (uint)(param_3 & 0x1f);
      goto LAB_004a83f2;
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 4a8410  FUN_004a8410  size=84 ===== */

void __thiscall FUN_004a8410(int param_1,int param_2,undefined1 param_3)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) == param_2) {
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x68) = param_3;
    }
  }
  return;
}



/* ===== 4a8470  FUN_004a8470  size=89 ===== */

void __thiscall FUN_004a8470(int param_1,int param_2,undefined1 param_3)

{
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x2c);
  do {
    local_8 = local_8 + -1;
    if (local_8 < 0) {
      return;
    }
  } while (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 4) != param_2);
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0x81) = param_3;
  return;
}



/* ===== 4a84d0  FUN_004a84d0  size=353 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004a84d0(int param_1,int param_2,char *param_3)

{
  int iVar1;
  uint local_20;
  int local_18;
  int local_14;
  char *local_10;
  undefined4 local_c;
  undefined1 local_6;
  char local_5;
  
  local_14 = 0;
  local_18 = *(int *)(param_1 + 0x2c);
  do {
    local_18 = local_18 + -1;
    if (local_18 < 0) goto LAB_004a8524;
  } while (*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_18 * 4) + 4) != param_2);
  local_14 = *(int *)(*(int *)(param_1 + 0x58) + local_18 * 4);
LAB_004a8524:
  if (local_14 != 0) {
    local_6 = 0;
    local_5 = '\0';
    local_10 = param_3;
    if ((*param_3 == '+') || (*param_3 == '-')) {
      local_6 = FUN_004a1a20(&local_10);
    }
    else if (*param_3 == '$') {
      local_10 = param_3 + 1;
      iVar1 = FUN_004a1a20(&local_10);
      for (local_20 = 0; local_20 < 0xc; local_20 = local_20 + 1) {
        if ((iVar1 == *(int *)(&DAT_0076608c + local_20 * 4)) &&
           ((local_5 = (char)iVar1 - (char)_DAT_0076608c, *local_10 == '+' || (*local_10 == '-'))))
        {
          local_6 = FUN_004a1a20(&local_10);
          break;
        }
      }
    }
    memcpy(&local_c,(void *)(local_14 + 0x82),2);
    memcpy((void *)((int)&local_c + 2),&local_5,1);
    memcpy((void *)((int)&local_c + 3),&local_6,1);
    *(undefined4 *)(local_14 + 0x84) = local_c;
  }
  return;
}



/* ===== 4a8640  FUN_004a8640  size=279 ===== */

undefined4 __fastcall FUN_004a8640(int param_1)

{
  short sVar1;
  int iVar2;
  char cVar3;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return 0;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if ((((*(short *)(iVar2 + 0x82) == 0x238) ||
         ((0x36de < *(short *)(iVar2 + 0x82) && (*(short *)(iVar2 + 0x82) < 0x36e2)))) ||
        ((0x36f8 < *(short *)(iVar2 + 0x82) && (*(short *)(iVar2 + 0x82) < 0x36fc)))) &&
       (cVar3 = FUN_004a7690(), cVar3 != '\0')) break;
    sVar1 = *(short *)(iVar2 + 0x6a);
    if (((((sVar1 == 7) || (sVar1 == 0x60)) || (sVar1 == 0x479)) ||
        ((sVar1 == 0x47a || (sVar1 == 0x47b)))) ||
       ((sVar1 == 0x718 || ((sVar1 == 0x719 || (sVar1 == 0x71a)))))) {
      return 1;
    }
    local_8 = local_8 + 1;
  }
  return 1;
}



/* ===== 4a8760  FUN_004a8760  size=732 ===== */

undefined4 __thiscall FUN_004a8760(int param_1,int param_2)

{
  int iVar1;
  int local_1c;
  int local_14;
  int local_c;
  short local_8;
  
  local_8 = -1;
  if ((param_2 < 0) || (0x55 < param_2)) {
    if ((param_2 < 0x80) || (0xaf < param_2)) {
      if ((param_2 < 0x60) || (0x6f < param_2)) {
        if ((param_2 < 0xb4) || (0xc2 < param_2)) {
          if ((199 < param_2) && (param_2 < 0xdc)) {
            local_8 = 0xe16;
          }
        }
        else {
          local_8 = 0xe15;
        }
      }
      else {
        local_8 = 0x345;
      }
    }
    else {
      local_8 = 0x239;
    }
  }
  else {
    local_8 = 0xa6;
  }
  if (-1 < local_8) {
    for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
      if (local_8 == *(short *)(iVar1 + 0x82)) {
        return *(undefined4 *)(iVar1 + 0x70);
      }
    }
  }
  if ((param_2 < 0) || (0x55 < param_2)) {
    if ((param_2 < 0x80) || (0xaf < param_2)) {
      if ((param_2 < 0x60) || (0x6f < param_2)) {
        if ((param_2 < 0xb4) || (0xc2 < param_2)) {
          if ((199 < param_2) && (param_2 < 0xdc)) {
            local_8 = 0xea2;
          }
        }
        else {
          local_8 = 0xea1;
        }
      }
      else {
        local_8 = 0xe13;
      }
    }
    else {
      local_8 = 0xe12;
    }
  }
  else {
    local_8 = 0xe0d;
  }
  if (-1 < local_8) {
    for (local_14 = 0; local_14 < *(int *)(param_1 + 0x2c); local_14 = local_14 + 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_14 * 4);
      if (local_8 == *(short *)(iVar1 + 0x82)) {
        return *(undefined4 *)(iVar1 + 0x70);
      }
    }
  }
  if ((param_2 < 0) || (0x55 < param_2)) {
    if ((param_2 < 0x80) || (0xaf < param_2)) {
      if ((param_2 < 0x60) || (0x6f < param_2)) {
        if ((param_2 < 0xb4) || (0xc2 < param_2)) {
          if ((199 < param_2) && (param_2 < 0xdc)) {
            local_8 = 0x368a;
          }
        }
        else {
          local_8 = 0x3689;
        }
      }
      else {
        local_8 = 0x3688;
      }
    }
    else {
      local_8 = 0x3687;
    }
  }
  else {
    local_8 = 0x3686;
  }
  if (-1 < local_8) {
    for (local_1c = 0; local_1c < *(int *)(param_1 + 0x2c); local_1c = local_1c + 1) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_1c * 4);
      if (local_8 == *(short *)(iVar1 + 0x82)) {
        return *(undefined4 *)(iVar1 + 0x70);
      }
    }
  }
  return 0;
}



/* ===== 4a8a40  FUN_004a8a40  size=123 ===== */

undefined4 __fastcall FUN_004a8a40(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return 0;
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    cVar1 = FUN_004a8ac0(*(undefined2 *)(iVar3 + 0x82));
    if (cVar1 != '\0') {
      uVar2 = FUN_004021a0(0x75);
      iVar3 = FUN_004107c0(*(undefined4 *)(iVar3 + 0xc),uVar2);
      if (iVar3 != 0) {
        return 1;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 4a8ac0  FUN_004a8ac0  size=62 ===== */

undefined4 FUN_004a8ac0(short param_1)

{
  undefined1 local_8;
  
  if (((param_1 == 0xe75) || (param_1 == 0xe76)) || (param_1 == 0x31a3)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return CONCAT31((int3)(char)((ushort)param_1 >> 8),local_8);
}



/* ===== 4a8b00  FUN_004a8b00  size=383 ===== */

undefined4 __thiscall FUN_004a8b00(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  cVar1 = FUN_004a8c90((int)*(short *)(param_2 + 0x6a),param_1);
  if (cVar1 == '\0') {
    cVar1 = FUN_004a8ce0((int)*(short *)(param_2 + 0x6a));
    if (cVar1 == '\0') {
      if (*(short *)(param_2 + 0x6a) == 0xa87) {
        FUN_004f4710();
      }
      else if ((((*(short *)(param_2 + 0x6a) == 0xbff) || (*(short *)(param_2 + 0x6a) == 0xecd)) ||
               (*(short *)(param_2 + 0x6a) == 0xf63)) || (*(short *)(param_2 + 0x6a) == 0x15b4)) {
        iVar3 = FUN_0057ccf0(*(undefined4 *)(param_2 + 0xc));
        if (iVar3 != -1) {
          FUN_0057cdd0(iVar3,*(undefined4 *)(param_2 + 4));
          cVar1 = FUN_005a9600(DAT_009dfdf4);
          if (cVar1 == '\0') {
            FUN_005a9c50(DAT_009dfdf4);
          }
        }
      }
      else {
        cVar1 = FUN_004bae50(*(undefined4 *)(param_2 + 0xc));
        if ((cVar1 != '\0') || (*(short *)(param_2 + 0x6a) == 0xded)) {
          return 0;
        }
        uVar7 = 0xffffffff;
        uVar6 = 0xffffffff;
        uVar2 = DAT_00762ac0;
        uVar5 = DAT_00762a98;
        uVar4 = FUN_004021a0(0x233);
        FUN_00436e60(uVar4,uVar2,uVar5,uVar6,uVar7);
      }
      FUN_0044ba50((int)*(short *)(param_2 + 0x6a),0);
      uVar2 = 1;
    }
    else {
      DAT_009dff48 = *(undefined4 *)(param_2 + 4);
      DAT_009dff4c = (int)*(short *)(param_2 + 0x6a);
      uVar2 = 0;
    }
  }
  else {
    DAT_009e2390 = *(undefined4 *)(param_2 + 4);
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 4a8c90  FUN_004a8c90  size=75 ===== */

undefined1 FUN_004a8c90(int param_1)

{
  undefined1 local_5;
  
  if ((((param_1 == 0x9c3) || (param_1 == 0x9c2)) || (param_1 == 0x9c6)) ||
     (((param_1 == 0x9c4 || (param_1 == 0x9c5)) || (param_1 == 0x9c6)))) {
    local_5 = 1;
  }
  else {
    local_5 = 0;
  }
  return local_5;
}



/* ===== 4a8ce0  FUN_004a8ce0  size=55 ===== */

undefined1 FUN_004a8ce0(int param_1)

{
  undefined1 local_9;
  
  if (((param_1 == 0xa1d) || (param_1 == 0xa1e)) || (param_1 == 0xa1f)) {
    local_9 = 1;
  }
  else {
    local_9 = 0;
  }
  return local_9;
}



/* ===== 4a8d20  FUN_004a8d20  size=109 ===== */

undefined4 __fastcall FUN_004a8d20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  do {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return 0;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (*(char *)(iVar2 + 0x68) == '\n') {
      uVar1 = FUN_004021a0(0x75);
      iVar2 = FUN_004107c0(*(undefined4 *)(iVar2 + 0xc),uVar1);
      if (iVar2 != 0) {
        return 1;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 4a8d90  FUN_004a8d90  size=379 ===== */

void __thiscall FUN_004a8d90(undefined4 param_1,int param_2)

{
  char cVar1;
  
  cVar1 = FUN_004a8f10(*(undefined2 *)(param_2 + 0x82),param_1);
  if (cVar1 == '\0') {
    cVar1 = FUN_004a8f50(*(undefined2 *)(param_2 + 0x82));
    if (cVar1 == '\0') {
      if (*(short *)(param_2 + 0x82) == 0x30d7) {
        *(code **)(param_2 + 0x4e0) = FUN_004a9040;
      }
      else if (*(short *)(param_2 + 0x6a) == 0x646) {
        *(code **)(param_2 + 0x4e4) = FUN_004a8fb0;
      }
      else {
        cVar1 = FUN_004a8f90(*(undefined2 *)(param_2 + 0x82));
        if (cVar1 == '\0') {
          if (*(short *)(param_2 + 0x82) == 0x322c) {
            *(code **)(param_2 + 0x4e0) = FUN_004a9110;
          }
          else if (*(short *)(param_2 + 0x82) == 0x3743) {
            *(code **)(param_2 + 0x4e0) = FUN_004a9170;
          }
          else if ((*(short *)(param_2 + 0x82) == 0x3651) || (*(short *)(param_2 + 0x82) == 0x3652))
          {
            *(code **)(param_2 + 0x4e8) = FUN_004a91c0;
          }
          else if ((*(short *)(param_2 + 0x82) == 0x3653) || (*(short *)(param_2 + 0x82) == 0x3654))
          {
            *(code **)(param_2 + 0x4e0) = FUN_004a9260;
          }
        }
        else {
          *(code **)(param_2 + 0x4e4) = FUN_004a90a0;
        }
      }
    }
    else {
      *(code **)(param_2 + 0x4e4) = FUN_004a8ff0;
    }
  }
  else {
    *(code **)(param_2 + 0x4e4) = FUN_004a8fd0;
  }
  return;
}



/* ===== 4a8f10  FUN_004a8f10  size=62 ===== */

undefined4 FUN_004a8f10(short param_1)

{
  undefined1 local_8;
  
  if (((param_1 == 0x304c) || (param_1 == 0x3114)) || (param_1 == 0x3115)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return CONCAT31((int3)(char)((ushort)param_1 >> 8),local_8);
}



/* ===== 4a8f50  FUN_004a8f50  size=50 ===== */

undefined4 FUN_004a8f50(short param_1)

{
  undefined1 local_8;
  
  if ((param_1 == 0x30d9) || (param_1 == 0x30ee)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return CONCAT31((int3)(char)((ushort)param_1 >> 8),local_8);
}



/* ===== 4a8f90  FUN_004a8f90  size=21 ===== */

undefined4 FUN_004a8f90(short param_1)

{
  return CONCAT31((int3)(char)((ushort)param_1 >> 8),param_1 == 0x3235);
}



/* ===== 4a8fb0  FUN_004a8fb0  size=21 ===== */

undefined4 FUN_004a8fb0(void)

{
  FUN_005a9c50(DAT_00780b84);
  return 1;
}



/* ===== 4a8fd0  FUN_004a8fd0  size=25 ===== */

undefined4 FUN_004a8fd0(void)

{
  (**(code **)(*DAT_009e3930 + 0x34))();
  return 1;
}



/* ===== 4a8ff0  FUN_004a8ff0  size=78 ===== */

undefined4 FUN_004a8ff0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((DAT_007686d0 == 0x835) || (DAT_007686d0 == 0x867)) {
    uVar2 = 0;
  }
  else {
    uVar5 = 0xffffffff;
    uVar4 = 0xffffffff;
    uVar2 = DAT_00762ac0;
    uVar3 = DAT_00762a98;
    uVar1 = FUN_004021a0(0x233);
    FUN_00436e60(uVar1,uVar2,uVar3,uVar4,uVar5);
    uVar2 = 1;
  }
  return uVar2;
}



/* ===== 4a9040  FUN_004a9040  size=85 ===== */

undefined4 FUN_004a9040(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (((0x10e < DAT_007686cc) && (DAT_007686cc < 0x117)) && (99 < *(uint *)(param_1 + 0x70))) {
    uVar5 = 1;
    uVar2 = 10000;
    uVar3 = DAT_00762a68;
    uVar4 = DAT_00762a60;
    uVar1 = FUN_004021a0(0xb23);
    FUN_004da1b0(uVar1,uVar2,uVar3,uVar4,uVar5);
  }
  return 1;
}



/* ===== 4a90a0  FUN_004a90a0  size=104 ===== */

undefined4 FUN_004a90a0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((DAT_007686d0 < 0x899) || (0x89b < DAT_007686d0)) {
    if ((DAT_007686cc < 0x105) || (0x10b < DAT_007686cc)) {
      uVar5 = 0xffffffff;
      uVar4 = 0xffffffff;
      uVar1 = DAT_00762ac0;
      uVar3 = DAT_00762a98;
      uVar2 = FUN_004021a0(0x233);
      FUN_00436e60(uVar2,uVar1,uVar3,uVar4,uVar5);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 4a9110  FUN_004a9110  size=88 ===== */

undefined4 FUN_004a9110(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (((0x898 < DAT_007686cc) && (DAT_007686cc < 0x89c)) && (199 < *(uint *)(param_1 + 0x70))) {
    uVar5 = 1;
    uVar2 = 10000;
    uVar3 = DAT_00762a68;
    uVar4 = DAT_00762a60;
    uVar1 = FUN_004021a0(0xbdd);
    FUN_004da1b0(uVar1,uVar2,uVar3,uVar4,uVar5);
  }
  return 1;
}



/* ===== 4a9170  FUN_004a9170  size=69 ===== */

undefined4 FUN_004a9170(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if ((0x1d < *(uint *)(param_1 + 0x70)) && (*(uint *)(param_1 + 0x70) < 0x22)) {
    uVar5 = 1;
    uVar2 = 10000;
    uVar3 = DAT_00762a68;
    uVar4 = DAT_00762a60;
    uVar1 = FUN_004021a0(0xd41);
    FUN_004da1b0(uVar1,uVar2,uVar3,uVar4,uVar5);
  }
  return 1;
}



/* ===== 4a91c0  FUN_004a91c0  size=150 ===== */

undefined4 FUN_004a91c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(short *)(param_1 + 0x82) == 0x3651) {
    uVar6 = 1;
    uVar3 = 10000;
    uVar4 = DAT_00762a68;
    uVar5 = DAT_00762a60;
    uVar1 = FUN_004021a0(0xcc0);
    FUN_004da1b0(uVar1,uVar3,uVar4,uVar5,uVar6);
  }
  else if (*(short *)(param_1 + 0x82) == 0x3652) {
    FUN_00402830();
    iVar2 = FUN_004027d0();
    if (iVar2 < 0x35) {
      uVar6 = 1;
      uVar3 = 10000;
      uVar4 = DAT_00762a68;
      uVar5 = DAT_00762a60;
      uVar1 = FUN_004021a0(0xcc1);
      FUN_004da1b0(uVar1,uVar3,uVar4,uVar5,uVar6);
    }
  }
  return 1;
}



/* ===== 4a9260  FUN_004a9260  size=203 ===== */

undefined4 FUN_004a9260(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (99 < *(uint *)(param_1 + 0x70)) {
    if ((*(short *)(param_1 + 0x82) == 0x3653) &&
       (iVar1 = FUN_00402830(), *(char *)(iVar1 + 0x1b6) == '\0')) {
      uVar6 = 1;
      uVar3 = 10000;
      uVar4 = DAT_00762a68;
      uVar5 = DAT_00762a60;
      uVar2 = FUN_004021a0(0xcde);
      FUN_004da1b0(uVar2,uVar3,uVar4,uVar5,uVar6);
      iVar1 = FUN_00402830();
      *(undefined1 *)(iVar1 + 0x1b6) = 1;
      return 1;
    }
    if ((*(short *)(param_1 + 0x82) == 0x3654) &&
       (iVar1 = FUN_00402830(), *(char *)(iVar1 + 0x1b7) == '\0')) {
      uVar6 = 1;
      uVar3 = 10000;
      uVar4 = DAT_00762a68;
      uVar5 = DAT_00762a60;
      uVar2 = FUN_004021a0(0xcdf);
      FUN_004da1b0(uVar2,uVar3,uVar4,uVar5,uVar6);
      iVar1 = FUN_00402830();
      *(undefined1 *)(iVar1 + 0x1b7) = 1;
    }
  }
  return 1;
}



/* ===== 4a9330  FUN_004a9330  size=227 ===== */

void __thiscall FUN_004a9330(uint param_1,int param_2,char *param_3)

{
  uint local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    local_8 = 0;
    if (*param_3 == '\0') {
      local_8 = *(uint *)(DAT_007a9114 + 0x70);
    }
    else if (DAT_007aadb9 == '\x04') {
      local_8 = FUN_00576ef0(param_3);
    }
    else {
      sscanf(param_3,&DAT_00714f58,&local_8);
    }
    if ((((local_8 != 0) && (local_8 <= *(uint *)(DAT_007a9114 + 0x70))) &&
        (*(char *)(DAT_009dfec8 + 8) == '\0')) && (DAT_007a8680 == 0)) {
      FUN_00566ee0(s_chhdd_00714f5c,0x36,DAT_007aa924,DAT_007aa928,*(undefined4 *)(DAT_007a9114 + 4)
                   ,local_8);
      (**(code **)(*DAT_007ab200 + 0x70))(&DAT_00714f3a,&DAT_00714f39,1,FUN_0040d6f0,0);
    }
  }
  FUN_00437090();
  return;
}



/* ===== 4a9420  FUN_004a9420  size=104 ===== */

void FUN_004a9420(int param_1)

{
  char *_Format;
  undefined4 uVar1;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_007a9114 = param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x70);
  _Format = (char *)FUN_004021a0(0x77);
  sprintf(local_10c,_Format,uVar1);
  FUN_00402240(local_10c,1,FUN_004a9330,0);
  FUN_006ccf30();
  return;
}



/* ===== 4a9490  FUN_004a9490  size=498 ===== */

void FUN_004a9490(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
    if (*param_2 == '\0') {
      local_8 = *(uint *)(DAT_007a9074 + 0x70);
    }
    else if (DAT_007aadb9 == '\x04') {
      local_8 = FUN_00576ef0(param_2);
    }
    else {
      sscanf(param_2,&DAT_00714f64,&local_8);
    }
    iVar2 = FUN_0059b260(DAT_007a9078);
    if ((((((iVar2 != 0) && (*(char *)(iVar2 + 0x14) != '\b')) &&
          (*(char *)(iVar2 + 0x14) != '\x02')) &&
         ((*(char *)(iVar2 + 0x58) == '\0' && (local_8 != 0)))) &&
        ((local_8 <= *(uint *)(DAT_007a9074 + 0x70) &&
         ((DAT_007a9078 != DAT_008bf374 && (*(char *)(DAT_009dfec8 + 8) == '\0')))))) &&
       (cVar1 = FUN_0059cdb0(), cVar1 == '\0')) {
      FUN_00566ee0(s_cdhhdd_00714f68,0xf4,DAT_007a9078,DAT_007aa92c,DAT_007aa930,
                   *(undefined4 *)(DAT_007a9074 + 4),local_8);
      cVar1 = FUN_005a9600(DAT_008ccc94);
      if ((cVar1 != '\0') || (cVar1 = FUN_005a9600(DAT_007a911c), cVar1 != '\0')) {
        DAT_008ccc98 = *(int *)(DAT_008ccc94 + 0x10);
        FUN_00566ee0(&DAT_00714f70,0xd9,DAT_008ccc98);
        if (*(char *)(DAT_008ccc94 + 0xbef) == '\0') {
          *(undefined1 *)(DAT_008ccc94 + 0xbef) = 1;
          FUN_00566ee0(&DAT_00714f74,0x3a,DAT_008ccc98);
          FUN_0057e4c0(1000,FUN_00515770,0);
        }
        if (DAT_008ccc98 == DAT_007a9078) {
          DAT_007aa7f8 = DAT_007aa7f8 + 1;
        }
      }
    }
  }
  FUN_00437090();
  return;
}



/* ===== 4a9690  FUN_004a9690  size=107 ===== */

void FUN_004a9690(int param_1)

{
  char *_Format;
  undefined4 uVar1;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_007a9074 = param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x70);
  _Format = (char *)FUN_004021a0(0x8c);
  sprintf(local_10c,_Format,uVar1);
  FUN_00402240(local_10c,1,FUN_004a9490,0);
  FUN_006ccf30();
  return;
}



/* ===== 4a9700  FUN_004a9700  size=303 ===== */

void __thiscall FUN_004a9700(uint param_1,int param_2,char *param_3)

{
  uint local_8;
  
  local_8 = param_1;
  if ((DAT_007a8680 != 0) && (param_2 == 0)) {
    local_8 = 0;
    if (*param_3 == '\0') {
      local_8 = *(uint *)(DAT_007a906c + 0x70);
    }
    else if (DAT_007aadb9 == '\x04') {
      local_8 = FUN_00576ef0(param_3);
    }
    else {
      sscanf(param_3,&DAT_00714f78,&local_8);
    }
    if ((local_8 != 0) && (local_8 <= *(uint *)(DAT_007a906c + 0x70))) {
      if (((*(short *)(DAT_007a906c + 0x6a) == 0x1d1) ||
          (((*(short *)(DAT_007a906c + 0x6a) == 0x1d2 || (*(short *)(DAT_007a906c + 0x6a) == 0x25d))
           || (*(short *)(DAT_007a906c + 0x6a) == 0x25e)))) ||
         ((*(short *)(DAT_007a906c + 0x6a) == 0x267 || (*(short *)(DAT_007a906c + 0x6a) == 0x268))))
      {
        FUN_00436fd0(0x3ad,DAT_00762ac0,DAT_00762a98);
      }
      else {
        FUN_0045c600(*(undefined4 *)(DAT_007a906c + 4),local_8);
      }
    }
  }
  FUN_00437090();
  return;
}



/* ===== 4a9830  FUN_004a9830  size=82 ===== */

undefined4 FUN_004a9830(char *param_1)

{
  size_t sVar1;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    sVar1 = strlen(param_1);
    if (sVar1 <= local_8) {
      return 1;
    }
    if ((param_1[local_8] < '0') || ('9' < param_1[local_8])) break;
    local_8 = local_8 + 1;
  }
  return 0;
}



/* ===== 4a9890  FUN_004a9890  size=554 ===== */

void FUN_004a9890(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *_Format;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char local_204 [504];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_004a9830(param_2);
  if (cVar1 == '\0') {
    uVar6 = 0xffffffff;
    uVar5 = 0xffffffff;
    uVar7 = DAT_00762ac0;
    uVar4 = DAT_00762a98;
    uVar2 = FUN_004021a0(0x3aa);
    FUN_00436e60(uVar2,uVar7,uVar4,uVar5,uVar6);
    FUN_00437090();
  }
  else {
    cVar1 = FUN_005a9600(DAT_007a867c);
    if (((cVar1 != '\0') && (param_1 == 0)) && (DAT_007a9064 = 0, *param_2 != '\0')) {
      if (DAT_007aadb9 == '\x04') {
        DAT_007a9064 = FUN_00576ef0(param_2);
      }
      else {
        sscanf(param_2,&DAT_00714f7c,&DAT_007a9064);
      }
      local_8 = 300000000;
      if (((int)DAT_007a9064 < 1) || (300000000 < DAT_007a9064)) {
        uVar7 = 300000000;
        _Format = (char *)FUN_004021a0(900);
        sprintf(local_204,_Format,uVar7);
        cVar1 = FUN_005784f0(900);
        if (cVar1 == '\0') {
          FUN_00436e60(local_204,DAT_00762ac0,DAT_00762a98,7,900);
        }
      }
      else if ((DAT_00766054 == 1) && (uVar3 = FUN_004b4bf0(), uVar3 < DAT_007a9064)) {
        uVar6 = 0xffffffff;
        uVar5 = 0xffffffff;
        uVar7 = DAT_00762ac0;
        uVar4 = DAT_00762a98;
        uVar2 = FUN_004021a0(0x3a8);
        FUN_00436e60(uVar2,uVar7,uVar4,uVar5,uVar6);
      }
      else if ((int)DAT_007a9064 < 10000000) {
        if ((DAT_00766054 == 1) || (1 < *(uint *)(DAT_007a9068 + 0x70))) {
          FUN_00437090();
          FUN_004a9d70(DAT_007a9068);
          goto LAB_004a9aae;
        }
        FUN_0045e750(*(undefined4 *)(DAT_007a9068 + 4),*(undefined4 *)(DAT_007a9068 + 0x70),
                     DAT_007a9064,DAT_00766054);
      }
      else {
        FUN_0045e750(*(undefined4 *)(DAT_007a9068 + 4),1,DAT_007a9064,DAT_00766054);
      }
    }
    FUN_00437090();
  }
LAB_004a9aae:
  FUN_006ccf30();
  return;
}



/* ===== 4a9ac0  FUN_004a9ac0  size=563 ===== */

void FUN_004a9ac0(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  char local_194 [256];
  char local_94 [128];
  uint local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  cVar1 = FUN_004a9830(param_2);
  if (cVar1 == '\0') {
    uVar6 = 0xffffffff;
    uVar5 = 0xffffffff;
    uVar7 = DAT_00762ac0;
    uVar4 = DAT_00762a98;
    uVar2 = FUN_004021a0(0x3aa);
    FUN_00436e60(uVar2,uVar7,uVar4,uVar5,uVar6);
    FUN_00437090();
  }
  else {
    cVar1 = FUN_005a9600(DAT_007a867c);
    if ((cVar1 != '\0') && (param_1 == 0)) {
      local_8 = 0;
      if (*param_2 == '\0') {
        local_8 = DAT_007a9bac;
      }
      else if (DAT_007aadb9 == '\x04') {
        local_8 = FUN_00576ef0(param_2);
      }
      else {
        sscanf(param_2,&DAT_00714f80,&local_8);
      }
      if (DAT_007a9064 < 10000) {
        local_c = 2000;
      }
      else {
        local_c = 400;
      }
      local_10 = 300000000;
      if (DAT_007a9064 * local_8 < 0x11e1a301) {
        if (local_c < local_8) {
          if (DAT_00766054 == 0) {
            uVar8 = local_c;
            uVar7 = FUN_004021a0(0x3a6);
            pcVar3 = (char *)FUN_004021a0(0x385);
            sprintf(local_194,pcVar3,uVar7,uVar8);
          }
          else {
            uVar8 = local_c;
            uVar7 = FUN_004021a0(0x3a7);
            pcVar3 = (char *)FUN_004021a0(0x385);
            sprintf(local_194,pcVar3,uVar7,uVar8);
          }
          FUN_00436e60(local_194,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        }
        else if ((local_8 != 0) && (local_8 <= DAT_007a9bac)) {
          FUN_0045e750(*(undefined4 *)(DAT_007a9068 + 4),local_8,DAT_007a9064,DAT_00766054);
        }
      }
      else {
        uVar7 = 300000000;
        pcVar3 = (char *)FUN_004021a0(0x857);
        sprintf(local_94,pcVar3,uVar7);
        FUN_00436e60(local_94,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
      }
    }
    FUN_00437090();
  }
  FUN_006ccf30();
  return;
}



/* ===== 4a9d00  FUN_004a9d00  size=107 ===== */

void FUN_004a9d00(int param_1)

{
  char *_Format;
  undefined4 uVar1;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_007a906c = param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x70);
  _Format = (char *)FUN_004021a0(0x8c);
  sprintf(local_10c,_Format,uVar1);
  FUN_00402240(local_10c,1,FUN_004a9700,0);
  FUN_006ccf30();
  return;
}



/* ===== 4a9d70  FUN_004a9d70  size=358 ===== */

void FUN_004a9d70(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char local_10c [256];
  uint local_c;
  uint local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_007a9068 = param_1;
  if ((int)DAT_007a9064 < 10000) {
    local_8 = 2000;
  }
  else {
    local_8 = 400;
  }
  if (DAT_00766054 == 0) {
    DAT_007a9bac = *(uint *)(param_1 + 0x70);
  }
  else {
    if (DAT_007a9064 == 0) {
      DAT_007a9bac = local_8;
    }
    else {
      uVar1 = FUN_004b4bf0();
      DAT_007a9bac = uVar1 / DAT_007a9064;
      if ((int)local_8 < (int)DAT_007a9bac) {
        DAT_007a9bac = local_8;
      }
    }
    if (DAT_007a9bac == 0) {
      uVar7 = 0xffffffff;
      uVar6 = 0xffffffff;
      uVar3 = DAT_00762ac0;
      uVar5 = DAT_00762a98;
      uVar2 = FUN_004021a0(0x3a8);
      FUN_00436e60(uVar2,uVar3,uVar5,uVar6,uVar7);
      goto LAB_004a9ec8;
    }
  }
  if (DAT_00766054 == 0) {
    uVar1 = DAT_007a9bac;
    uVar3 = FUN_004021a0(0x3a6);
    pcVar4 = (char *)FUN_004021a0(0x3a5);
    sprintf(local_10c,pcVar4,uVar3,uVar1);
  }
  else {
    uVar1 = DAT_007a9bac;
    uVar3 = FUN_004021a0(0x3a7);
    pcVar4 = (char *)FUN_004021a0(0x3a5);
    sprintf(local_10c,pcVar4,uVar3,uVar1);
  }
  FUN_00402240(local_10c,1,FUN_004a9ac0,0);
LAB_004a9ec8:
  FUN_006ccf30();
  return;
}



/* ===== 4a9ee0  FUN_004a9ee0  size=100 ===== */

void FUN_004a9ee0(undefined4 param_1)

{
  char *_Format;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  DAT_007a9068 = param_1;
  _Format = (char *)FUN_004021a0(0x382);
  sprintf(local_10c,_Format);
  FUN_00402240(local_10c,1,FUN_004a9890,0);
  FUN_006ccf30();
  return;
}



/* ===== 4a9f50  FUN_004a9f50  size=79 ===== */

int __thiscall FUN_004a9f50(int param_1,int param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (*(int *)(iVar1 + 4) == param_2) break;
    local_8 = local_8 + 1;
  }
  return iVar1;
}



/* ===== 4a9fa0  FUN_004a9fa0  size=83 ===== */

int __thiscall FUN_004a9fa0(int param_1,int param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x2c) <= local_8) {
      return 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + local_8 * 4);
    if (*(short *)(iVar1 + 0x82) == param_2) break;
    local_8 = local_8 + 1;
  }
  return iVar1;
}



/* ===== 4aa000  FUN_004aa000  size=394 ===== */

void FUN_004aa000(void)

{
  int iVar1;
  size_t sVar2;
  char *local_1a4;
  int local_1a0;
  void *local_19c;
  undefined4 local_198;
  char local_194 [128];
  char local_114 [260];
  uint local_10;
  void *local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00440680();
  local_c = (void *)FUN_004684a0(s_untransfer_tbl_00714f84,&local_8,1);
  if (local_c != (void *)0x0) {
    local_198 = 0;
    local_19c = local_c;
    for (local_1a0 = 0; local_1a0 < local_8; local_1a0 = local_1a0 + 1) {
      if (*(char *)((int)local_19c + local_1a0) == '\n') {
        iVar1 = local_1a0 - local_198;
        strncpy(local_194,(char *)((int)local_19c + local_198),iVar1 - 1);
        local_194[iVar1 + -1] = '\0';
        FUN_005779c0(local_194,local_114,0,0xff);
        sVar2 = strlen(local_114);
        local_1a4 = operator_new__(sVar2 + 1);
        strcpy(local_1a4,local_114);
        FUN_00440600(&local_1a4);
        local_198 = local_1a0 + 1;
      }
    }
    free(local_c);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4aa190  FUN_004aa190  size=86 ===== */

void FUN_004aa190(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = 0;
  while( true ) {
    uVar1 = FUN_00417940();
    if (uVar1 <= local_8) break;
    puVar2 = (undefined4 *)FUN_00417960(local_8);
    operator_delete__((void *)*puVar2);
    local_8 = local_8 + 1;
  }
  FUN_00440680();
  return;
}



/* ===== 4aa1f0  FUN_004aa1f0  size=134 ===== */

void FUN_004aa1f0(void)

{
  int local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8 [4];
  
  FUN_0044be20();
  local_10 = (char *)FUN_004684a0(s_alertitems_tbl_00714f94,local_8,1);
  local_c = local_10;
  if (local_10 != (char *)0x0) {
    while ((*local_10 != '\0' && (local_14 = FUN_0049c8a0(&local_10), *local_10 != '\0'))) {
      if (-1 < local_14) {
        FUN_00433bd0(&local_14);
      }
    }
    operator_delete(local_c);
  }
  return;
}



/* ===== 4aa280  FUN_004aa280  size=88 ===== */

undefined1 FUN_004aa280(int param_1)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  uint local_c;
  
  local_c = 0;
  while( true ) {
    uVar2 = FUN_00433ce0();
    if (uVar2 <= local_c) {
      return 0;
    }
    sVar1 = *(short *)(param_1 + 0x82);
    piVar3 = (int *)FUN_00433ba0(local_c);
    if ((int)sVar1 == *piVar3) break;
    local_c = local_c + 1;
  }
  return 1;
}



/* ===== 4aa2e0  FUN_004aa2e0  size=248 ===== */

void FUN_004aa2e0(void)

{
  char *pcVar1;
  int local_1c;
  char *local_18;
  int local_14;
  char *local_10;
  char *local_c;
  undefined1 local_8 [4];
  
  FUN_0044be20();
  local_c = (char *)FUN_004684a0(s_untransferble_tbl_00714fa4,local_8,1);
  pcVar1 = local_c;
  if (local_c != (char *)0x0) {
    while ((local_10 = pcVar1, *local_10 != '\0' &&
           (local_14 = FUN_0049c8a0(&local_10), *local_10 != '\0'))) {
      pcVar1 = local_10;
      if (-1 < local_14) {
        FUN_00433bd0(&local_14);
        pcVar1 = local_10;
      }
    }
    free(local_c);
  }
  FUN_0044be20();
  local_18 = (char *)FUN_004684a0(s_untransferble2_tbl_00714fb8,local_8,1);
  local_c = local_18;
  if (local_18 != (char *)0x0) {
    while ((*local_18 != '\0' && (local_1c = FUN_0049c8a0(&local_18), *local_18 != '\0'))) {
      if (-1 < local_1c) {
        FUN_00433bd0(&local_1c);
      }
    }
    free(local_c);
  }
  return;
}



/* ===== 4aa3e0  FUN_004aa3e0  size=843 ===== */

void FUN_004aa3e0(int param_1)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  size_t sVar7;
  char *_SubStr;
  size_t _Count;
  char local_e8 [16];
  char *local_d8;
  char local_d4 [64];
  int local_94;
  undefined1 *local_90;
  char local_8c [128];
  uint local_c;
  uint local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  while (uVar2 = FUN_00433ce0(), local_8 < uVar2) {
    sVar1 = *(short *)(param_1 + 0x82);
    piVar3 = (int *)FUN_00433ba0(local_8);
    if ((int)sVar1 == *piVar3) goto LAB_004aa71c;
    local_8 = local_8 + 1;
  }
  local_94 = 0;
  if ((**(char **)(param_1 + 0xc) == '+') || (**(char **)(param_1 + 0xc) == '-')) {
    local_94 = 1;
    do {
      iVar4 = isdigit((int)*(char *)(*(int *)(param_1 + 0xc) + local_94));
      local_94 = local_94 + 1;
    } while (iVar4 != 0);
  }
  strcpy(local_8c,(char *)(*(int *)(param_1 + 0xc) + local_94));
  local_90 = (undefined1 *)0x0;
  if ((1 < *(uint *)(param_1 + 0x70)) &&
     (local_90 = (undefined1 *)FUN_004107c0(local_8c,&DAT_00714fcc), local_90 != (undefined1 *)0x0))
  {
    *local_90 = 0;
    FUN_00576a90(local_8c);
  }
  local_8 = 0;
  while (uVar2 = FUN_00433ce0(), local_8 < uVar2) {
    _SubStr = &DAT_00714fd0;
    puVar5 = (undefined4 *)FUN_00433ba0(local_8);
    pcVar6 = (char *)FUN_004021a0(*puVar5);
    local_d8 = strstr(pcVar6,_SubStr);
    if (local_d8 == (char *)0x0) {
      puVar5 = (undefined4 *)FUN_00433ba0(local_8);
      pcVar6 = (char *)FUN_004021a0(*puVar5);
      iVar4 = strcmp(local_8c,pcVar6);
    }
    else {
      puVar5 = (undefined4 *)FUN_00433ba0(local_8);
      iVar4 = FUN_004021a0(*puVar5);
      sVar7 = (int)local_d8 - iVar4;
      _Count = sVar7;
      puVar5 = (undefined4 *)FUN_00433ba0(local_8);
      pcVar6 = (char *)FUN_004021a0(*puVar5);
      strncpy(local_d4,pcVar6,_Count);
      local_d4[sVar7] = '\0';
      pcVar6 = local_e8;
      FUN_00402830(pcVar6);
      FUN_00403a50(pcVar6);
      strcat(local_d4,local_e8);
      strcat(local_d4,local_d8 + 2);
      memset(local_e8,0,0xd);
      iVar4 = strcmp(local_8c,local_d4);
    }
    if (iVar4 == 0) goto LAB_004aa71c;
    local_8 = local_8 + 1;
  }
  if (DAT_007aafe4 == 0x3b6) {
    pcVar6 = (char *)FUN_004021a0(0xc79);
    iVar4 = strcmp(local_8c,pcVar6);
    if (iVar4 != 0) {
      pcVar6 = (char *)FUN_004021a0(0xc7a);
      iVar4 = strcmp(local_8c,pcVar6);
      if (iVar4 != 0) {
        pcVar6 = (char *)FUN_004021a0(0xc7b);
        strcmp(local_8c,pcVar6);
      }
    }
  }
LAB_004aa71c:
  FUN_006ccf30();
  return;
}



/* ===== 4aa730  FUN_004aa730  size=7036 ===== */

void __thiscall FUN_004aa730(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_1cc [8];
  undefined1 local_1c4 [8];
  undefined1 local_1bc [8];
  undefined1 local_1b4 [8];
  undefined1 local_1ac [16];
  char *local_19c;
  char *local_198;
  char *local_194;
  char *local_190;
  undefined1 local_18c [8];
  int local_184;
  int local_180;
  int local_17c;
  int local_178;
  undefined4 local_174;
  int local_170;
  int local_16c;
  int local_168;
  char *local_164;
  int local_160;
  int local_15c;
  int local_158;
  char *local_154;
  int local_150;
  int local_14c;
  undefined4 local_148;
  int local_144;
  int local_140;
  int local_13c;
  short local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  undefined1 local_124 [16];
  undefined1 local_114 [8];
  char local_10c [256];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  FUN_00414220(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  FUN_004295a0(local_124,local_114);
  if ((DAT_007ab50c == '\0') && (DAT_007aadba == '\0')) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    cVar1 = FUN_004c7090(0x18);
    if ((cVar1 == '\0') ||
       ((cVar1 = FUN_0041c7f0(&param_2), cVar1 != '\0' ||
        (cVar1 = FUN_0041c7f0(&param_2), cVar1 != '\0')))) {
      FUN_004f3770(3);
      if ((DAT_007a8680 == 0) || (iVar2 = FUN_0045c520(param_2,param_3), iVar2 == 0)) {
        cVar1 = FUN_005a9600(DAT_007a867c);
        if ((cVar1 == '\0') || (cVar1 = FUN_0045e5e0(param_2,param_3), cVar1 == '\0')) {
          if (((DAT_008ccc94 == 0) || (*(int *)(DAT_008ccc94 + 8) == 0)) ||
             (iVar2 = FUN_005421d0(param_2,param_3), iVar2 == 0)) {
            cVar1 = FUN_0041c7f0(&param_2);
            if (cVar1 == '\0') {
              cVar1 = FUN_0041c7f0(&param_2);
              if (cVar1 == '\0') {
                cVar1 = FUN_0041c7f0(&param_2);
                if (cVar1 == '\0') {
                  if ((*(int *)(DAT_009e2dfc + 0x1ec) == 1) &&
                     (cVar1 = FUN_0041c7f0(&param_2), cVar1 != '\0')) {
                    if (DAT_009e2e37 == '\0') {
                      local_15c = (param_2 - *(int *)(*(int *)(DAT_009e2dfc + 0x1fc) + 0xc4)) / 0x22
                                  + ((param_3 - *(int *)(*(int *)(DAT_009e2dfc + 0x1fc) + 200)) /
                                    0x22) * 4;
                      for (local_160 = 0; local_160 < *(int *)(param_1 + 0x2c);
                          local_160 = local_160 + 1) {
                        if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_160 * 4) + 8) !=
                            '\0') {
                          sVar5 = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) +
                                                            local_160 * 4) + 0xc));
                          local_198 = operator_new__(sVar5 + 1);
                          local_164 = local_198;
                          strcpy(local_198,
                                 *(char **)(*(int *)(*(int *)(param_1 + 0x58) + local_160 * 4) + 0xc
                                           ));
                          FUN_004a5c90(local_164);
                          local_168 = *(int *)(*(int *)(param_1 + 0x58) + local_160 * 4);
                          (&DAT_007a9134)[local_15c] = 0;
                          FUN_004ada00(local_15c,local_164,*(undefined1 *)(local_168 + 0x6c),1);
                          FUN_0056a140(0xf0,0x7f);
                          local_19c = local_164;
                          operator_delete(local_164);
                          FUN_004bf150();
                          FUN_0060b0b0();
                          *(undefined4 *)(&DAT_007a9b30 + local_15c * 4) =
                               *(undefined4 *)(local_168 + 4);
                          *(undefined4 *)(&DAT_007a9b78 + local_15c * 4) =
                               *(undefined4 *)(local_168 + 0x84);
                          break;
                        }
                      }
                    }
                  }
                  else {
                    cVar1 = FUN_0041c7f0(&param_2);
                    if (cVar1 != '\0') {
                      uVar6 = FUN_00414220(0x20,0xc);
                      FUN_0041dea0(local_1ac,uVar6);
                      if ((DAT_008bf300 == 0) || (cVar1 = FUN_0059c580(), cVar1 == '\0')) {
                        local_174 = FUN_005469e0();
                        cVar1 = FUN_004e86c0(*(undefined4 *)(DAT_009dfec8 + 0x34),
                                             *(undefined4 *)(DAT_009dfec8 + 0x38),local_174);
                        if (cVar1 == '\0') {
                          uVar3 = 2;
                          uVar6 = *(undefined4 *)(DAT_009dfec8 + 0x38);
                          uVar8 = *(undefined4 *)(DAT_009dfec8 + 0x34);
                          FUN_005468d0(local_1bc);
                          cVar1 = FUN_0040e630(uVar8,uVar6,uVar3);
                          if (cVar1 == '\0') {
                            FUN_00436fd0(0x154,DAT_00762ac0,DAT_00762a98);
                            FUN_004f3770(3);
                          }
                          else {
                            uVar6 = FUN_00546c90(local_1c4,local_174);
                            FUN_0040cf50(local_1cc,uVar6);
                            local_178 = 0;
                            for (local_17c = 0; local_17c < DAT_009dfeec; local_17c = local_17c + 1)
                            {
                              piVar7 = (int *)FUN_004178c0(local_17c);
                              if ((*(int *)(*piVar7 + 0x34) == DAT_007aa924) &&
                                 (piVar7 = (int *)FUN_004178c0(local_17c),
                                 *(int *)(*piVar7 + 0x38) == DAT_007aa928)) {
                                local_178 = local_178 + 1;
                              }
                            }
                            if (local_178 < 10) {
                              DAT_007aa924 = (DAT_007aa924 + -0x8000 >> 1) + 0x8000;
                              for (local_180 = 0; local_180 < *(int *)(param_1 + 0x2c);
                                  local_180 = local_180 + 1) {
                                if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_180 * 4) + 8
                                             ) != '\0') {
                                  if (((*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_180 * 4)
                                                + 4) == DAT_009dff48) &&
                                      (*(short *)(*(int *)(*(int *)(param_1 + 0x58) + local_180 * 4)
                                                 + 0x6a) == DAT_009dff4c)) && (DAT_008bf5ba != '\0')
                                     ) {
                                    uVar10 = 0xffffffff;
                                    uVar9 = 0xffffffff;
                                    uVar6 = DAT_00762ac0;
                                    uVar8 = DAT_00762a98;
                                    uVar3 = FUN_004021a0(0x49d);
                                    FUN_00436e60(uVar3,uVar6,uVar8,uVar9,uVar10);
                                    goto LAB_004ac2a7;
                                  }
                                  cVar1 = FUN_00578360(*(undefined4 *)
                                                        (*(int *)(*(int *)(param_1 + 0x58) +
                                                                 local_180 * 4) + 0xc));
                                  if ((cVar1 != '\0') &&
                                     ((*(short *)(*(int *)(*(int *)(param_1 + 0x58) + local_180 * 4)
                                                 + 0x6a) == 0x1e7 ||
                                      (*(short *)(*(int *)(*(int *)(param_1 + 0x58) + local_180 * 4)
                                                 + 0x6a) == 0x651)))) {
                                    uVar10 = 0xffffffff;
                                    uVar9 = 0xffffffff;
                                    uVar6 = DAT_00762ac0;
                                    uVar8 = DAT_00762a98;
                                    uVar3 = FUN_004021a0(0x4a4);
                                    FUN_00436e60(uVar3,uVar6,uVar8,uVar9,uVar10);
                                    goto LAB_004ac2a7;
                                  }
                                  cVar1 = FUN_005783b0((int)*(short *)(*(int *)(*(int *)(param_1 +
                                                                                        0x58) +
                                                                               local_180 * 4) + 0x6a
                                                                      ));
                                  if (cVar1 != '\0') {
                                    FUN_00415b00(*(undefined4 *)
                                                  (*(int *)(*(int *)(param_1 + 0x58) + local_180 * 4
                                                           ) + 0xc));
                                    goto LAB_004ac2a7;
                                  }
                                  *(undefined1 *)
                                   (*(int *)(*(int *)(param_1 + 0x58) + local_180 * 4) + 8) = 0;
                                  local_184 = *(int *)(*(int *)(param_1 + 0x58) + local_180 * 4);
                                  if ((((((DAT_007686cc == 5) || (DAT_007686cc == 6)) ||
                                        (DAT_007686cc == 0x53)) ||
                                       ((DAT_007686cc == 0x54 || (DAT_007686cc == 0x1be)))) ||
                                      (DAT_007686cc == 0x1bf)) &&
                                     ((*(int *)(local_184 + 4) == DAT_007a907c ||
                                      (*(int *)(local_184 + 4) == DAT_007a9ba8)))) {
                                    local_8 = *(undefined4 *)(local_184 + 0xc);
                                    FUN_00517000(local_10c,0xd2,1,&local_8);
                                    FUN_00436e60(local_10c,DAT_00762ac0,DAT_00762a98,0xffffffff,
                                                 0xffffffff);
                                  }
                                  else {
                                    if (1 < *(uint *)(local_184 + 0x70)) {
                                      FUN_004a9420(local_184);
                                      break;
                                    }
                                    uVar6 = FUN_004021a0(9);
                                    iVar2 = FUN_004107c0(*(undefined4 *)(local_184 + 0xc),uVar6);
                                    if ((iVar2 == 0) || (*(char *)(local_184 + 0x68) != '\x01')) {
                                      FUN_00566ee0(s_chhdd_00714fe8,0x36,DAT_007aa924,DAT_007aa928,
                                                   *(undefined4 *)(local_184 + 4),1);
                                    }
                                    else {
                                      FUN_00436fd0(0x7d,DAT_00762ac0,DAT_00762a98);
                                    }
                                  }
                                }
                              }
                              FUN_004f3770(3);
                            }
                            else {
                              FUN_00436fd0(0x1fa,DAT_00762ac0,DAT_00762a98);
                              FUN_004f3770(3);
                            }
                          }
                        }
                        else {
                          FUN_004f3770(3);
                        }
                      }
                      else if ((*(char *)(DAT_008bf300 + 0x27) == '\0') &&
                              ((cVar1 = FUN_0059c0d0(), cVar1 != '\x03' &&
                               (cVar1 = FUN_0059c0d0(), cVar1 != '\x02')))) {
                        if ((((DAT_007aadb9 == '\x01') && (*(int *)(DAT_008bf300 + 0x6c) != 0)) &&
                            (**(char **)(DAT_008bf300 + 0x6c) != '\0')) &&
                           (iVar2 = FUN_00576cb0(*(undefined4 *)(DAT_008bf300 + 0x6c),
                                                 *(undefined4 *)(DAT_009dfec8 + 0x60)), iVar2 != 0))
                        {
                          uVar10 = 0xffffffff;
                          uVar9 = 0xffffffff;
                          uVar6 = DAT_00762ac0;
                          uVar8 = DAT_00762a98;
                          uVar3 = FUN_004021a0(0x298);
                          FUN_00436e60(uVar3,uVar6,uVar8,uVar9,uVar10);
                          FUN_004f3770(3);
                        }
                        else {
                          uVar6 = FUN_00599da0(*(undefined4 *)(DAT_008bf300 + 0x34),
                                               *(undefined4 *)(DAT_008bf300 + 0x38));
                          cVar1 = FUN_004e86c0(*(undefined4 *)(DAT_009dfec8 + 0x34),
                                               *(undefined4 *)(DAT_009dfec8 + 0x38),uVar6);
                          if (cVar1 == '\0') {
                            if ((DAT_009dfec8 == 0) ||
                               (iVar2 = FUN_00546940(DAT_008bf300 + 0x34), 0x2d < iVar2)) {
                              uVar10 = 0xffffffff;
                              uVar9 = 0xffffffff;
                              uVar6 = DAT_00762ac0;
                              uVar8 = DAT_00762a98;
                              uVar3 = FUN_004021a0(0x8e);
                              FUN_00436e60(uVar3,uVar6,uVar8,uVar9,uVar10);
                              FUN_004f3770(3);
                            }
                            else {
                              DAT_007a9078 = *(int *)(DAT_008bf300 + 0xc);
                              FUN_0040cf50(local_1b4,DAT_008bf300 + 0x34);
                              DAT_007aa92c = (DAT_007aa92c + -0x8000 >> 1) + 0x8000;
                              DAT_007aa7f8 = 0;
                              for (local_16c = 0; local_16c < *(int *)(param_1 + 0x2c);
                                  local_16c = local_16c + 1) {
                                if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_16c * 4) + 8
                                             ) != '\0') {
                                  if (((*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_16c * 4)
                                                + 4) == DAT_009dff48) &&
                                      (*(short *)(*(int *)(*(int *)(param_1 + 0x58) + local_16c * 4)
                                                 + 0x6a) == DAT_009dff4c)) && (DAT_008bf5ba != '\0')
                                     ) {
                                    uVar10 = 0xffffffff;
                                    uVar9 = 0xffffffff;
                                    uVar6 = DAT_00762ac0;
                                    uVar8 = DAT_00762a98;
                                    uVar3 = FUN_004021a0(0x49d);
                                    FUN_00436e60(uVar3,uVar6,uVar8,uVar9,uVar10);
                                    goto LAB_004ac2a7;
                                  }
                                  *(undefined1 *)
                                   (*(int *)(*(int *)(param_1 + 0x58) + local_16c * 4) + 8) = 0;
                                  local_170 = *(int *)(*(int *)(param_1 + 0x58) + local_16c * 4);
                                  if ((((((DAT_007686cc == 5) || (DAT_007686cc == 6)) ||
                                        (DAT_007686cc == 0x53)) ||
                                       ((DAT_007686cc == 0x54 || (DAT_007686cc == 0x1be)))) ||
                                      (DAT_007686cc == 0x1bf)) &&
                                     ((*(int *)(local_170 + 4) == DAT_007a907c ||
                                      (*(int *)(local_170 + 4) == DAT_007a9ba8)))) {
                                    local_8 = *(undefined4 *)(local_170 + 0xc);
                                    FUN_00517000(local_10c,0xd2,1,&local_8);
                                    FUN_00436e60(local_10c,DAT_00762ac0,DAT_00762a98,0xffffffff,
                                                 0xffffffff);
                                  }
                                  else {
                                    if (1 < *(uint *)(local_170 + 0x70)) {
                                      if (DAT_008bf374 != DAT_007a9078) {
                                        if (((DAT_007aadb9 == '\x01') &&
                                            (*(char *)(DAT_008bf300 + 0x27) != '\0')) &&
                                           (DAT_00762be0 != '\0')) {
                                          FUN_00566ee0(&DAT_00714fd4,0x67,DAT_007a9078);
                                          FUN_00436fd0(0x24e,DAT_00762ac0,DAT_00762a98);
                                        }
                                        else {
                                          FUN_004a9690(local_170);
                                        }
                                      }
                                      FUN_004f3770(3);
                                      break;
                                    }
                                    uVar6 = FUN_004021a0(9);
                                    iVar2 = FUN_004107c0(*(undefined4 *)(local_170 + 0xc),uVar6);
                                    if ((iVar2 == 0) || (*(char *)(local_170 + 0x68) != '\x01')) {
                                      if (DAT_008bf374 != DAT_007a9078) {
                                        if (((DAT_007aadb9 == '\x01') &&
                                            (*(char *)(DAT_008bf300 + 0x27) != '\0')) &&
                                           (DAT_00762be0 != '\0')) {
                                          FUN_00566ee0(&DAT_00714fd8,0x67,DAT_007a9078);
                                          FUN_00436fd0(0x24e,DAT_00762ac0,DAT_00762a98);
                                        }
                                        else {
                                          cVar1 = FUN_0059cdb0();
                                          if (cVar1 == '\0') {
                                            FUN_00566ee0(s_cdhhdd_00714fdc,0xf4,DAT_007a9078,
                                                         DAT_007aa92c,DAT_007aa930,
                                                         *(undefined4 *)(local_170 + 4),1);
                                            cVar1 = FUN_005a9600(DAT_008ccc94);
                                            if (((cVar1 != '\0') ||
                                                (cVar1 = FUN_005a9600(DAT_007a911c), cVar1 != '\0'))
                                               && (DAT_008ccc98 = *(int *)(DAT_008ccc94 + 0x10),
                                                  DAT_008ccc98 == DAT_007a9078)) {
                                              DAT_007aa7f8 = DAT_007aa7f8 + 1;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    else {
                                      FUN_00436fd0(0x8d,DAT_00762ac0,DAT_00762a98);
                                    }
                                    FUN_004f3770(3);
                                  }
                                }
                              }
                              if (0 < DAT_007aa7f8) {
                                FUN_00566ee0(&DAT_00714fe4,0xd9,DAT_008ccc98);
                              }
                            }
                          }
                        }
                      }
                      else {
                        uVar10 = 0xffffffff;
                        uVar9 = 0xffffffff;
                        uVar6 = DAT_00762ac0;
                        uVar8 = DAT_00762a98;
                        uVar3 = FUN_004021a0(0x298);
                        FUN_00436e60(uVar3,uVar6,uVar8,uVar9,uVar10);
                        FUN_004f3770(3);
                      }
                    }
                  }
                }
                else if (DAT_009e2e37 == '\0') {
                  local_14c = (param_2 - *(int *)(DAT_009e2dfc + 0x4c)) / 0x22 +
                              ((param_3 - *(int *)(DAT_009e2dfc + 0x50)) / 0x22) * 4;
                  for (local_150 = 0; local_150 < *(int *)(param_1 + 0x2c);
                      local_150 = local_150 + 1) {
                    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_150 * 4) + 8) != '\0') {
                      sVar5 = strlen(*(char **)(*(int *)(*(int *)(param_1 + 0x58) + local_150 * 4) +
                                               0xc));
                      local_190 = operator_new__(sVar5 + 1);
                      local_154 = local_190;
                      strcpy(local_190,
                             *(char **)(*(int *)(*(int *)(param_1 + 0x58) + local_150 * 4) + 0xc));
                      FUN_004a5c90(local_154);
                      local_158 = *(int *)(*(int *)(param_1 + 0x58) + local_150 * 4);
                      (&DAT_007a97a0)[*(int *)(DAT_009e2dfc + 0x110) * 8 + local_14c] = 0;
                      FUN_004ad580(local_14c + *(int *)(DAT_009e2dfc + 0x110) * 8,local_154,
                                   *(undefined1 *)(local_158 + 0x6c),1);
                      FUN_0056a140(0xf0,0x7f);
                      local_194 = local_154;
                      operator_delete(local_154);
                      FUN_004bf150();
                      FUN_0060b0b0();
                      *(undefined4 *)
                       (&DAT_007a9740 + (local_14c + *(int *)(DAT_009e2dfc + 0x110) * 8) * 4) =
                           *(undefined4 *)(local_158 + 4);
                      *(undefined4 *)
                       (&DAT_007a97d0 + (local_14c + *(int *)(DAT_009e2dfc + 0x110) * 8) * 4) =
                           *(undefined4 *)(local_158 + 0x84);
                      break;
                    }
                  }
                }
              }
              else {
                FUN_004b5160();
              }
            }
            else {
              FUN_004b9170(param_2,param_3);
            }
          }
          else {
            iVar2 = FUN_00542180(param_2,param_3);
            if (iVar2 != 0) {
              for (local_140 = 0; local_140 < *(int *)(param_1 + 0x2c); local_140 = local_140 + 1) {
                if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_140 * 4) + 8) != '\0') {
                  DAT_007a9078 = *(int *)(DAT_008ccc94 + 0x10);
                  local_144 = FUN_0059b260(DAT_007a9078);
                  if (local_144 != 0) {
                    FUN_0040cf50(local_18c,local_144 + 0x34);
                    DAT_007aa92c = (DAT_007aa92c + -0x8000 >> 1) + 0x8000;
                    if ((DAT_009dfec8 == 0) ||
                       (iVar2 = FUN_00546940(local_144 + 0x34), 0x2d < iVar2)) {
                      uVar10 = 0xffffffff;
                      uVar9 = 0xffffffff;
                      uVar6 = DAT_00762ac0;
                      uVar8 = DAT_00762a98;
                      uVar3 = FUN_004021a0(0x8e);
                      FUN_00436e60(uVar3,uVar6,uVar8,uVar9,uVar10);
                      FUN_004f3770(3);
                    }
                    else {
                      local_148 = *(undefined4 *)(*(int *)(param_1 + 0x58) + local_140 * 4);
                      FUN_004a9690(local_148);
                    }
                  }
                  break;
                }
              }
            }
          }
        }
        else {
          DAT_00766054 = *(int *)(DAT_007a867c + 0x68);
          for (local_130 = 0; local_130 < *(int *)(param_1 + 0x2c); local_130 = local_130 + 1) {
            if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_130 * 4) + 8) != '\0') {
              if (((*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_130 * 4) + 4) == DAT_009dff48
                   ) && (*(short *)(*(int *)(*(int *)(param_1 + 0x58) + local_130 * 4) + 0x6a) ==
                         DAT_009dff4c)) && (DAT_008bf5ba != '\0')) {
                uVar10 = 0xffffffff;
                uVar9 = 0xffffffff;
                uVar6 = DAT_00762ac0;
                uVar8 = DAT_00762a98;
                uVar3 = FUN_004021a0(0x49d);
                FUN_00436e60(uVar3,uVar6,uVar8,uVar9,uVar10);
                break;
              }
              cVar1 = FUN_00578360(*(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0x58) + local_130 * 4) + 0xc));
              if ((cVar1 != '\0') &&
                 ((*(short *)(*(int *)(*(int *)(param_1 + 0x58) + local_130 * 4) + 0x6a) == 0x1e7 ||
                  (*(short *)(*(int *)(*(int *)(param_1 + 0x58) + local_130 * 4) + 0x6a) == 0x651)))
                 ) {
                uVar10 = 0xffffffff;
                uVar9 = 0xffffffff;
                uVar6 = DAT_00762ac0;
                uVar8 = DAT_00762a98;
                uVar3 = FUN_004021a0(0x4a4);
                FUN_00436e60(uVar3,uVar6,uVar8,uVar9,uVar10);
                break;
              }
              *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + local_130 * 4) + 8) = 0;
              local_134 = *(int *)(*(int *)(param_1 + 0x58) + local_130 * 4);
              cVar1 = FUN_004bacd0(*(undefined4 *)(local_134 + 0xc));
              if (cVar1 != '\0') {
                FUN_00436fd0(0x3ad,DAT_00762ac0,DAT_00762a98);
                break;
              }
              if ((((*(byte *)(local_134 + 0x74) & 0x20) != 0) ||
                  ((*(byte *)(local_134 + 0x74) & 2) != 0)) ||
                 (cVar1 = FUN_004aa3e0(local_134), cVar1 != '\0')) {
                FUN_00436fd0(0x3ad,DAT_00762ac0,DAT_00762a98);
                break;
              }
              cVar1 = FUN_00578400((int)*(short *)(*(int *)(*(int *)(param_1 + 0x58) + local_130 * 4
                                                           ) + 0x6a));
              if (cVar1 != '\0') {
                uVar10 = 0xffffffff;
                uVar9 = 0xffffffff;
                uVar6 = DAT_00762ac0;
                uVar8 = DAT_00762a98;
                uVar3 = FUN_004021a0(0x5d9);
                FUN_00436e60(uVar3,uVar6,uVar8,uVar9,uVar10);
                break;
              }
              if ((((((DAT_007686cc == 5) || (DAT_007686cc == 6)) || (DAT_007686cc == 0x53)) ||
                   ((DAT_007686cc == 0x54 || (DAT_007686cc == 0x1be)))) || (DAT_007686cc == 0x1bf))
                 && ((*(int *)(local_134 + 4) == DAT_007a907c ||
                     (*(int *)(local_134 + 4) == DAT_007a9ba8)))) {
                local_8 = *(undefined4 *)(local_134 + 0xc);
                FUN_00517000(local_10c,0xd2,1,&local_8);
                FUN_00436e60(local_10c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
                goto LAB_004aabe5;
              }
              local_138 = *(short *)(local_134 + 0x6a);
              pcVar4 = (char *)FUN_004021a0(4);
              sVar5 = strlen(pcVar4);
              pcVar4 = (char *)FUN_004021a0(4);
              iVar2 = strncmp(*(char **)(local_134 + 0xc),pcVar4,sVar5);
              if ((iVar2 != 0) || (local_138 != 5)) {
                uVar6 = FUN_004021a0(0x563);
                iVar2 = FUN_004107c0(*(undefined4 *)(local_134 + 0xc),uVar6);
                if (iVar2 == 0) {
                  if (local_138 == 0x8f) {
                    uVar6 = FUN_004021a0(0x4df);
                    iVar2 = FUN_004107c0(*(undefined4 *)(local_134 + 0xc),uVar6);
                    if (iVar2 != 0) goto LAB_004ab03a;
                  }
                  if (((((local_138 != 0x1d1) && (local_138 != 0x1d2)) && (local_138 != 0x25d)) &&
                      (((local_138 != 0x25e && (local_138 != 0x267)) && (local_138 != 0x268)))) &&
                     ((DAT_00766054 != 1 ||
                      (((local_138 != 0x35f && (local_138 != 0x1e7)) && (local_138 != 0x651)))))) {
                    if (*(char *)(local_134 + 0x68) == '\x01') {
                      uVar6 = FUN_004021a0(9);
                      iVar2 = FUN_004107c0(*(undefined4 *)(local_134 + 0xc),uVar6);
                      if (iVar2 != 0) {
                        FUN_00436fd0(0x3a4,DAT_00762ac0,DAT_00762a98);
                        break;
                      }
                    }
                    if (*(char *)(local_134 + 0x68) != '\x01') {
                      uVar6 = FUN_004021a0(0x75);
                      iVar2 = FUN_004107c0(*(undefined4 *)(local_134 + 0xc),uVar6);
                      if (iVar2 != 0) {
                        FUN_00436fd0(0x3a4,DAT_00762ac0,DAT_00762a98);
                        break;
                      }
                    }
                    for (local_13c = 0; local_13c < *(int *)(DAT_007a867c + 0x54 + DAT_00766054 * 4)
                        ; local_13c = local_13c + 1) {
                      if (*(int *)(*(int *)(DAT_007a867c + 0x10 + DAT_00766054 * 0x20 +
                                           local_13c * 4) + 0x80) == *(int *)(local_134 + 4)) {
                        FUN_00436fd0(0x3ac,DAT_00762ac0,DAT_00762a98);
                        goto LAB_004ac2a7;
                      }
                    }
                    FUN_004a9ee0(local_134);
                    goto LAB_004aabe5;
                  }
                }
              }
LAB_004ab03a:
              if (DAT_00766054 == 0) {
                uVar6 = FUN_004021a0(0x3a6);
                pcVar4 = (char *)FUN_004021a0(0x3a9);
                sprintf(local_10c,pcVar4,uVar6);
              }
              else {
                uVar6 = FUN_004021a0(0x3a7);
                pcVar4 = (char *)FUN_004021a0(0x3a9);
                sprintf(local_10c,pcVar4,uVar6);
              }
              FUN_00436e60(local_10c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
            }
LAB_004aabe5:
          }
        }
      }
      else {
        iVar2 = FUN_0045c4d0(param_2,param_3);
        if (iVar2 != 0) {
          for (local_128 = 0; local_128 < *(int *)(param_1 + 0x2c); local_128 = local_128 + 1) {
            if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_128 * 4) + 8) != '\0') {
              if (((*(int *)(*(int *)(*(int *)(param_1 + 0x58) + local_128 * 4) + 4) == DAT_009dff48
                   ) && (*(short *)(*(int *)(*(int *)(param_1 + 0x58) + local_128 * 4) + 0x6a) ==
                         DAT_009dff4c)) && (DAT_008bf5ba != '\0')) {
                uVar10 = 0xffffffff;
                uVar9 = 0xffffffff;
                uVar6 = DAT_00762ac0;
                uVar8 = DAT_00762a98;
                uVar3 = FUN_004021a0(0x49d);
                FUN_00436e60(uVar3,uVar6,uVar8,uVar9,uVar10);
                break;
              }
              cVar1 = FUN_00578360(*(undefined4 *)
                                    (*(int *)(*(int *)(param_1 + 0x58) + local_128 * 4) + 0xc));
              if ((cVar1 != '\0') &&
                 ((*(short *)(*(int *)(*(int *)(param_1 + 0x58) + local_128 * 4) + 0x6a) == 0x1e7 ||
                  (*(short *)(*(int *)(*(int *)(param_1 + 0x58) + local_128 * 4) + 0x6a) == 0x651)))
                 ) {
                uVar10 = 0xffffffff;
                uVar9 = 0xffffffff;
                uVar6 = DAT_00762ac0;
                uVar8 = DAT_00762a98;
                uVar3 = FUN_004021a0(0x4a4);
                FUN_00436e60(uVar3,uVar6,uVar8,uVar9,uVar10);
                break;
              }
              *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x58) + local_128 * 4) + 8) = 0;
              local_12c = *(int *)(*(int *)(param_1 + 0x58) + local_128 * 4);
              if ((((*(byte *)(local_12c + 0x74) & 0x20) != 0) ||
                  ((*(byte *)(local_12c + 0x74) & 2) != 0)) ||
                 (cVar1 = FUN_004aa3e0(local_12c), cVar1 != '\0')) {
                FUN_00436fd0(0x3ad,DAT_00762ac0,DAT_00762a98);
                break;
              }
              if ((((((DAT_007686cc == 5) || (DAT_007686cc == 6)) || (DAT_007686cc == 0x53)) ||
                   ((DAT_007686cc == 0x54 || (DAT_007686cc == 0x1be)))) || (DAT_007686cc == 0x1bf))
                 && ((*(int *)(local_12c + 4) == DAT_007a907c ||
                     (*(int *)(local_12c + 4) == DAT_007a9ba8)))) {
                local_8 = *(undefined4 *)(local_12c + 0xc);
                FUN_00517000(local_10c,0xd2,1,&local_8);
                FUN_00436e60(local_10c,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
              }
              else {
                if (1 < *(uint *)(local_12c + 0x70)) {
                  FUN_004a9d00(local_12c);
                  break;
                }
                if (((((*(short *)(local_12c + 0x6a) == 0x1d1) ||
                      (*(short *)(local_12c + 0x6a) == 0x1d2)) ||
                     (*(short *)(local_12c + 0x6a) == 0x25d)) ||
                    ((*(short *)(local_12c + 0x6a) == 0x25e ||
                     (*(short *)(local_12c + 0x6a) == 0x267)))) ||
                   (*(short *)(local_12c + 0x6a) == 0x268)) {
                  FUN_00436fd0(0x3ad,DAT_00762ac0,DAT_00762a98);
                }
                else {
                  FUN_0045c600(*(undefined4 *)(local_12c + 4),*(undefined4 *)(local_12c + 0x70));
                }
              }
            }
          }
        }
      }
    }
  }
LAB_004ac2a7:
  FUN_006ccf30();
  return;
}



/* ===== 4ac2c0  FUN_004ac2c0  size=551 ===== */

void FUN_004ac2c0(int param_1)

{
  char cVar1;
  int iVar2;
  uint local_c;
  
  cVar1 = FUN_00416710(param_1);
  if ((cVar1 != '\0') && ((iVar2 = FUN_00402800(), iVar2 < 1 || (*(char *)(param_1 + 0x68) != '3')))
     ) {
    iVar2 = FUN_0057e7c0();
    *(int *)(DAT_009e2dfc + 0x120) = iVar2 + 0xb4;
    DAT_007a9070 = (int)*(short *)(param_1 + 0x6a);
    DAT_007a9131 = DAT_007a9070 == 0x4b;
    cVar1 = FUN_004ac4f0(*(undefined2 *)(param_1 + 0x82));
    if (cVar1 == '\0') {
      cVar1 = FUN_004ac540(*(undefined2 *)(param_1 + 0x82));
      if (cVar1 == '\0') {
        cVar1 = FUN_004ac5b0(*(undefined2 *)(param_1 + 0x82));
        if (cVar1 == '\0') {
          for (local_c = 0; local_c < 0xd; local_c = local_c + 1) {
            if (DAT_007a9070 == *(int *)(&DAT_007660bc + local_c * 4)) {
              *(int *)(DAT_009e2dfc + 0x120) = iVar2 + 1000;
              break;
            }
          }
          for (local_c = 0; local_c < 5; local_c = local_c + 1) {
            if (DAT_007a9070 == *(int *)(&DAT_007660f0 + local_c * 4)) {
              *(int *)(DAT_009e2dfc + 0x120) = iVar2 + 500;
              break;
            }
          }
        }
        else {
          *(int *)(DAT_009e2dfc + 0x120) = iVar2 + 0x104;
        }
      }
      else {
        *(int *)(DAT_009e2dfc + 0x120) = iVar2 + 500;
      }
    }
    else {
      *(int *)(DAT_009e2dfc + 0x120) = iVar2 + 1000;
    }
    FUN_0044ba50((int)*(short *)(param_1 + 0x6a),0);
    if (*(char *)(param_1 + 0x68) == '\n') {
      DAT_008ccc46 = 0;
      FUN_00566ee0(&DAT_00714ff0,0x2c,*(undefined4 *)(param_1 + 4),iVar2);
    }
    else {
      FUN_00566ee0(&PTR_DAT_00714ff4,0x2c,*(undefined4 *)(param_1 + 4),&DAT_00714f3b);
    }
    strcpy(&LAB_007aa7b0,*(char **)(param_1 + 0xc));
  }
  return;
}



/* ===== 4ac4f0  FUN_004ac4f0  size=73 ===== */

undefined4 FUN_004ac4f0(short param_1)

{
  undefined1 local_8;
  
  if ((((param_1 == 0x31b2) || (param_1 == 0xa0c)) || (param_1 == 0xa20)) || (param_1 == 0x360e)) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return CONCAT31((int3)(char)((ushort)param_1 >> 8),local_8);
}



/* ===== 4ac540  FUN_004ac540  size=108 ===== */

undefined4 FUN_004ac540(short param_1)

{
  undefined1 local_8;
  
  if ((((param_1 == 0xa7a) || (param_1 == 0xaee)) || (param_1 == 0xaef)) ||
     (((param_1 == 0xaf0 || (param_1 == 0x1116)) || ((param_1 == 0x3557 || (param_1 == 0x372d))))))
  {
    local_8 = 1;
  }
  else {
    local_8 = 0;
  }
  return CONCAT31((int3)(char)((ushort)param_1 >> 8),local_8);
}



/* ===== 4ac5b0  FUN_004ac5b0  size=47 ===== */

/* WARNING: Removing unreachable block (ram,0x004ac5c8) */

undefined4 FUN_004ac5b0(undefined2 param_1)

{
  return CONCAT31((int3)(char)((ushort)param_1 >> 8),1);
}



/* ===== 4ac5e0  FUN_004ac5e0  size=526 ===== */

void __fastcall FUN_004ac5e0(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_c;
  
  iVar2 = FUN_00402800();
  if ((((((iVar2 != 1) && (iVar2 = FUN_00402800(), iVar2 != 1)) && (DAT_007ab50c == '\0')) &&
       ((DAT_007aadba == '\0' && (cVar1 = FUN_004c7090(0x18), cVar1 == '\0')))) &&
      ((cVar1 = FUN_004ec200(), cVar1 == '\0' &&
       ((cVar1 = FUN_004ec220(), cVar1 == '\0' && (DAT_007686cc != 0x1fd)))))) &&
     (*(int *)(param_1 + 100) < 1)) {
    uVar3 = FUN_0057e7c0();
    if (uVar3 < DAT_007a9080) {
      if (DAT_007a9132 != '\0') {
        FUN_00436fd0(0x157,DAT_00762ac0,DAT_00762a98);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x50) = 0;
      DAT_007a9132 = '\0';
      for (local_c = 0; local_c < *(int *)(param_1 + 0x2c); local_c = local_c + 1) {
        if ((*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 8) != '\0') &&
           (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_c * 4) + 9) == '\0')) {
          iVar2 = *(int *)(*(int *)(param_1 + 0x58) + local_c * 4);
          if ((*(int *)(iVar2 + 0x4e4) != 0) &&
             (cVar1 = (**(code **)(iVar2 + 0x4e4))(iVar2), cVar1 != '\0')) {
            return;
          }
          if (*(char *)(param_1 + 0x74) != '\0') {
            switch(*(undefined1 *)(iVar2 + 0x68)) {
            case 2:
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
            case 0x16:
            case 0x19:
              FUN_00566ee0(0x714ff8,0xd5,0,DAT_008ccc94[4],local_c);
              cVar1 = FUN_005a9600(DAT_008ccc94);
              if (cVar1 != '\0') {
                (**(code **)(*DAT_008ccc94 + 8))();
              }
              DAT_007a9080 = uVar3 + 100;
            }
            return;
          }
          switch(*(undefined1 *)(iVar2 + 0x68)) {
          case 1:
            goto LAB_004ac840;
          default:
            cVar1 = FUN_004a8b00(iVar2);
            if (cVar1 == '\0') {
              FUN_004ac2c0(iVar2);
            }
            DAT_007a9080 = uVar3 + 100;
            return;
          case 3:
            FUN_0040f520(iVar2);
            iVar2 = FUN_0059ba20(0x11);
            DAT_007a9080 = iVar2 + uVar3;
            return;
          case 4:
            FUN_0040f230(iVar2);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 5:
            FUN_0040f670(iVar2,0);
            return;
          case 6:
            FUN_0040fc90(iVar2,1);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 7:
            FUN_0040ff30(iVar2);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 8:
            FUN_0040fff0(iVar2);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 9:
            FUN_0040fc90(iVar2,0);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 10:
            FUN_004ac2c0(iVar2);
            return;
          case 0xc:
            cVar1 = FUN_005a9600(DAT_007aa9e4);
            if (cVar1 == '\0') {
              *(undefined1 *)(DAT_007aa9e4 + 0xc) = 0xc;
              iVar4 = FUN_00443b20(0);
              *(undefined4 *)(iVar4 + 0x20) = 0x246;
              iVar4 = FUN_00443b20(1);
              *(undefined4 *)(iVar4 + 0x20) = 0x242;
              *(undefined4 *)(DAT_007aa9e4 + 0x10) = *(undefined4 *)(iVar2 + 4);
              *(undefined4 *)(DAT_007aa9e4 + 0x14) = *(undefined4 *)(iVar2 + 0x70);
            }
            FUN_0044ba50((int)*(short *)(iVar2 + 0x6a),0);
            FUN_005a9c50(DAT_007aa9e4);
            return;
          case 0xd:
            FUN_0044ba50((int)*(short *)(iVar2 + 0x6a),0);
            iVar4 = FUN_00443b20(0);
            *(undefined4 *)(iVar4 + 0x20) = 0x244;
            *(undefined1 *)(DAT_007aa9e0 + 0x10) = 0xd;
            if (*(int *)(iVar2 + 0x7c) != 0) {
              *(int *)(DAT_007aa9e0 + 0xc) = iVar2;
              FUN_005a9c50(DAT_007aa9e0);
              return;
            }
            FUN_004ac2c0(iVar2);
            return;
          case 0xe:
            FUN_004100a0(iVar2,0x11b);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 0xf:
            FUN_004ac2c0(iVar2);
            DAT_007a9080 = uVar3 + 0xdac;
            DAT_007a9132 = 1;
            return;
          case 0x10:
            FUN_004108b0(iVar2);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 0x11:
            FUN_0040f7b0(iVar2,0);
            return;
          case 0x19:
            FUN_004ac2c0(iVar2);
            DAT_007a9080 = uVar3 + 100;
            if (DAT_008bf5ae == '\0') {
              return;
            }
            FUN_004e1940(0x46);
            return;
          case 0x1a:
            FUN_004100a0(iVar2,0x1ca);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 0x1b:
            FUN_004100a0(iVar2,0x1cb);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 0x1c:
            FUN_004107f0(iVar2,0x1e5);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 0x1d:
            FUN_0040fed0(iVar2);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 0x1e:
            FUN_0056e600(iVar2,uVar3,0);
            return;
          case 0x1f:
            cVar1 = FUN_005a9600(DAT_007aa9e4);
            if (cVar1 == '\0') {
              iVar4 = FUN_00443b20(0);
              *(undefined4 *)(iVar4 + 0x20) = 0x2d0;
              iVar4 = FUN_00443b20(1);
              *(undefined4 *)(iVar4 + 0x20) = 0x2cc;
              *(undefined1 *)(DAT_007aa9e4 + 0xc) = 0x1f;
              *(undefined4 *)(DAT_007aa9e4 + 0x10) = *(undefined4 *)(iVar2 + 4);
              *(undefined4 *)(DAT_007aa9e4 + 0x14) = *(undefined4 *)(iVar2 + 0x70);
            }
            FUN_0044ba50((int)*(short *)(iVar2 + 0x6a),0);
            FUN_005a9c50(DAT_007aa9e4);
            return;
          case 0x20:
            FUN_0044ba50((int)*(short *)(iVar2 + 0x6a),0);
            iVar4 = FUN_00443b20(0);
            *(undefined4 *)(iVar4 + 0x20) = 0x2ce;
            *(undefined1 *)(DAT_007aa9e0 + 0x10) = 0x20;
            if (*(int *)(iVar2 + 0x7c) != 0) {
              *(int *)(DAT_007aa9e0 + 0xc) = iVar2;
              FUN_005a9c50(DAT_007aa9e0);
              return;
            }
            FUN_004ac2c0(iVar2);
            return;
          case 0x21:
            cVar1 = FUN_005a9600(DAT_007aa9e4);
            if (cVar1 == '\0') {
              iVar4 = FUN_00443b20(0);
              *(undefined4 *)(iVar4 + 0x20) = 0x2df;
              iVar4 = FUN_00443b20(1);
              *(undefined4 *)(iVar4 + 0x20) = 0x2db;
              *(undefined1 *)(DAT_007aa9e4 + 0xc) = 0x21;
              *(undefined4 *)(DAT_007aa9e4 + 0x10) = *(undefined4 *)(iVar2 + 4);
              *(undefined4 *)(DAT_007aa9e4 + 0x14) = *(undefined4 *)(iVar2 + 0x70);
            }
            FUN_0044ba50((int)*(short *)(iVar2 + 0x6a),0);
            FUN_005a9c50(DAT_007aa9e4);
            return;
          case 0x22:
            FUN_0044ba50((int)*(short *)(iVar2 + 0x6a),0);
            iVar4 = FUN_00443b20(0);
            *(undefined4 *)(iVar4 + 0x20) = 0x2dd;
            *(undefined1 *)(DAT_007aa9e0 + 0x10) = 0x22;
            if (*(int *)(iVar2 + 0x7c) != 0) {
              *(int *)(DAT_007aa9e0 + 0xc) = iVar2;
              FUN_005a9c50(DAT_007aa9e0);
              return;
            }
            FUN_004ac2c0(iVar2);
            return;
          case 0x23:
            cVar1 = FUN_005a9600(DAT_007aa9e4);
            if (cVar1 == '\0') {
              iVar4 = FUN_00443b20(0);
              *(undefined4 *)(iVar4 + 0x20) = 0x2ed;
              iVar4 = FUN_00443b20(1);
              *(undefined4 *)(iVar4 + 0x20) = 0x2e9;
              *(undefined1 *)(DAT_007aa9e4 + 0xc) = 0x23;
              *(undefined4 *)(DAT_007aa9e4 + 0x10) = *(undefined4 *)(iVar2 + 4);
              *(undefined4 *)(DAT_007aa9e4 + 0x14) = *(undefined4 *)(iVar2 + 0x70);
            }
            FUN_0044ba50((int)*(short *)(iVar2 + 0x6a),0);
            FUN_005a9c50(DAT_007aa9e4);
            return;
          case 0x24:
            FUN_0044ba50((int)*(short *)(iVar2 + 0x6a),0);
            iVar4 = FUN_00443b20(0);
            *(undefined4 *)(iVar4 + 0x20) = 0x2eb;
            *(undefined1 *)(DAT_007aa9e0 + 0x10) = 0x24;
            if (*(int *)(iVar2 + 0x7c) != 0) {
              *(int *)(DAT_007aa9e0 + 0xc) = iVar2;
              FUN_005a9c50(DAT_007aa9e0);
              return;
            }
            FUN_004ac2c0(iVar2);
            return;
          case 0x27:
            FUN_0040f670(iVar2,0);
            return;
          case 0x2a:
            FUN_004170f0(iVar2);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 0x2e:
            FUN_004100a0(iVar2,0x5a9);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 0x32:
            FUN_00417260(iVar2);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 0x37:
            FUN_004100a0(iVar2,0x85d);
            DAT_007a9080 = uVar3 + 100;
            return;
          case 0x39:
            DAT_007a9080 = uVar3 + 100;
            FUN_00417600(iVar2);
            FUN_004ac2c0(iVar2);
            return;
          case 0x3a:
            DAT_007a9080 = uVar3 + 100;
            FUN_00417620(iVar2);
            return;
          }
        }
      }
    }
  }
  return;
LAB_004ac840:
  FUN_004ac2c0(iVar2);
  DAT_007a9080 = uVar3 + 100;
  if (DAT_008bf5af == '\0') {
    return;
  }
  FUN_004e1940(0x47);
  return;
}



/* ===== 4ad040  FUN_004ad040  size=121 ===== */

bool FUN_004ad040(char *param_1,char *param_2)

{
  if (*param_1 == '\\') {
    param_1 = param_1 + 2;
  }
  if (*param_2 == '\\') {
    param_2 = param_2 + 2;
  }
  for (; (*param_1 != '\0' && (*param_1 == *param_2)); param_1 = param_1 + 1) {
    param_2 = param_2 + 1;
  }
  return *param_1 != '\0';
}



/* ===== 4ad0c0  FUN_004ad0c0  size=149 ===== */

undefined4 FUN_004ad0c0(char *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int local_8;
  
  if (*param_1 == '\\') {
    param_1 = param_1 + 2;
  }
  if (*param_2 == '\\') {
    param_2 = param_2 + 2;
  }
  local_8 = 0;
  for (; ((local_8 < param_3 && (*param_1 != '\0')) && (*param_1 == *param_2));
      param_1 = param_1 + 1) {
    param_2 = param_2 + 1;
    local_8 = local_8 + 1;
  }
  if ((*param_1 == '\0') || (local_8 == param_3)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 4ad160  FUN_004ad160  size=237 ===== */

undefined4 FUN_004ad160(char *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  int local_8;
  
  if (*param_1 == '\\') {
    param_1 = param_1 + 2;
  }
  if (*param_2 == '\\') {
    param_2 = param_2 + 2;
  }
  local_8 = 0;
  for (; (((local_8 < param_3 && (*param_1 != '\0')) && (*param_1 == *param_2)) &&
         (((param_2[1] == '\0' || (param_2[1] != '(')) ||
          ((param_2 == (char *)0xfffffffe || ((param_2[2] < '0' || ('9' < param_2[2]))))))));
      param_2 = param_2 + 1) {
    param_1 = param_1 + 1;
    local_8 = local_8 + 1;
  }
  if (((*param_1 == '\0') && ((*param_2 == '\0' || ((param_2[1] != '\0' && (param_2[1] == '('))))))
     || (local_8 == param_3)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 4ad250  FUN_004ad250  size=283 ===== */

int FUN_004ad250(int param_1,int param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  int local_8;
  
  local_8 = 0;
  bVar2 = false;
  if (*param_3 < param_3[1]) {
    while( true ) {
      while( true ) {
        if ((param_2 + -1 <= local_8) || (param_3[1] <= *param_3)) goto LAB_004ad34e;
        cVar1 = *(char *)(param_3[2] + *param_3);
        *param_3 = *param_3 + 1;
        if (bVar2) break;
        if ((cVar1 == ',') || (cVar1 == '\0')) {
          *(undefined1 *)(param_1 + local_8) = 0;
          local_8 = local_8 + 1;
          goto LAB_004ad34e;
        }
        if ((cVar1 != ' ') && (cVar1 != '\t')) {
          *(char *)(param_1 + local_8) = cVar1;
          local_8 = local_8 + 1;
          bVar2 = true;
        }
      }
      if ((cVar1 == ',') || (cVar1 == '\0')) break;
      *(char *)(param_1 + local_8) = cVar1;
      local_8 = local_8 + 1;
    }
    *(undefined1 *)(param_1 + local_8) = 0;
    local_8 = local_8 + 1;
LAB_004ad34e:
    if (param_3[1] < *param_3) {
      param_1 = 0;
    }
    else {
      *(undefined1 *)(param_1 + local_8) = 0;
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}



/* ===== 4ad380  FUN_004ad380  size=190 ===== */

int FUN_004ad380(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int local_8;
  
  local_8 = 0;
  if (*param_3 < param_3[1]) {
    while( true ) {
      do {
        if ((param_2 + -1 <= local_8) || (param_3[1] <= *param_3)) goto LAB_004ad41f;
        cVar1 = *(char *)(param_3[2] + *param_3);
        *param_3 = *param_3 + 1;
      } while (cVar1 == '\r');
      if ((cVar1 == '\n') || (cVar1 == '\0')) break;
      *(char *)(param_1 + local_8) = cVar1;
      local_8 = local_8 + 1;
    }
    *(undefined1 *)(param_1 + local_8) = 0;
    local_8 = local_8 + 1;
LAB_004ad41f:
    if (param_3[1] < *param_3) {
      param_1 = 0;
    }
    else {
      *(undefined1 *)(param_1 + local_8) = 0;
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}



/* ===== 4ad450  FUN_004ad450  size=120 ===== */

char * FUN_004ad450(char *param_1,int param_2,int *param_3)

{
  char cVar1;
  
  do {
    if ((param_2 + -1 < 1) || (param_3[1] <= *param_3)) break;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    *(char *)(param_3[2] + *param_3) = cVar1;
    *param_3 = *param_3 + 1;
  } while (cVar1 != '\0');
  if (param_3[1] < *param_3) {
    param_1 = (char *)0x0;
  }
  return param_1;
}



/* ===== 4ad4d0  FUN_004ad4d0  size=90 ===== */

bool FUN_004ad4d0(char param_1,int *param_2)

{
  bool bVar1;
  
  bVar1 = *param_2 < param_2[1] + -2;
  if (bVar1) {
    *(char *)(param_2[2] + *param_2) = param_1 + '0';
    *param_2 = *param_2 + 1;
    *(undefined1 *)(param_2[2] + *param_2) = 0;
    *param_2 = *param_2 + 1;
  }
  return bVar1;
}



/* ===== 4ad530  FUN_004ad530  size=75 ===== */

undefined * FUN_004ad530(int param_1)

{
  undefined *puVar1;
  
  if ((param_1 < 0) || (0x17 < param_1)) {
    puVar1 = (undefined *)0x0;
  }
  else {
    if ((&DAT_007a9140)[param_1 * 0x40] == '\0') {
      strcpy(&DAT_007a9140 + param_1 * 0x40,s_Empty_00715000);
    }
    puVar1 = &DAT_007a9140 + param_1 * 0x40;
  }
  return puVar1;
}



/* ===== 4ad580  FUN_004ad580  size=133 ===== */

void FUN_004ad580(int param_1,char *param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 local_14;
  size_t local_10;
  char *local_c;
  undefined4 local_8;
  
  if (param_2 != (char *)0x0) {
    local_8 = 0;
    uVar1 = 0;
    local_14 = 0;
    local_10 = strlen(param_2);
    local_c = param_2;
    (&DAT_007a90b8)[param_1] = param_3;
    (&DAT_007a90a0)[param_1] = param_4;
    (&DAT_007a97b8)[param_1] = 0;
    if ((-1 < param_1) && (param_1 < 0x18)) {
      FUN_004ad250(&DAT_007a9140 + param_1 * 0x40,0x40,&local_14,uVar1);
    }
  }
  return;
}



/* ===== 4ad610  FUN_004ad610  size=45 ===== */

void FUN_004ad610(int param_1,undefined4 param_2)

{
  FUN_004ad580(param_1,param_2,3,0);
  (&DAT_007a97a0)[param_1] = 0;
  (&DAT_007a97b8)[param_1] = 1;
  return;
}



/* ===== 4ad640  FUN_004ad640  size=406 ===== */

void FUN_004ad640(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char local_54 [68];
  uint local_10;
  short local_c;
  undefined1 local_5;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((((-1 < param_1) && (param_1 < 0x18)) && (-1 < param_2)) && (param_2 < 0x18)) {
    uVar1 = (&DAT_007a90a0)[param_1];
    (&DAT_007a90a0)[param_1] = (&DAT_007a90a0)[param_2];
    (&DAT_007a90a0)[param_2] = uVar1;
    uVar1 = (&DAT_007a90b8)[param_1];
    (&DAT_007a90b8)[param_1] = (&DAT_007a90b8)[param_2];
    (&DAT_007a90b8)[param_2] = uVar1;
    strcpy(local_54,&DAT_007a9140 + param_1 * 0x40);
    strcpy(&DAT_007a9140 + param_1 * 0x40,&DAT_007a9140 + param_2 * 0x40);
    strcpy(&DAT_007a9140 + param_2 * 0x40,local_54);
    uVar2 = *(undefined4 *)(&DAT_007a9740 + param_1 * 4);
    *(undefined4 *)(&DAT_007a9740 + param_1 * 4) = *(undefined4 *)(&DAT_007a9740 + param_2 * 4);
    *(undefined4 *)(&DAT_007a9740 + param_2 * 4) = uVar2;
    local_5 = (&DAT_007a97a0)[param_1];
    (&DAT_007a97a0)[param_1] = (&DAT_007a97a0)[param_2];
    (&DAT_007a97a0)[param_2] = local_5;
    local_c = *(short *)(&DAT_007a97d0 + param_1 * 4);
    *(undefined4 *)(&DAT_007a97d0 + param_1 * 4) = *(undefined4 *)(&DAT_007a97d0 + param_2 * 4);
    *(int *)(&DAT_007a97d0 + param_2 * 4) = (int)local_c;
    uVar1 = (&DAT_007a97b8)[param_1];
    (&DAT_007a97b8)[param_1] = (&DAT_007a97b8)[param_2];
    (&DAT_007a97b8)[param_2] = uVar1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 4ad7e0  FUN_004ad7e0  size=464 ===== */

void FUN_004ad7e0(void)

{
  int local_110;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  for (local_110 = 0; local_110 < 3; local_110 = local_110 + 1) {
    FUN_005779c0(s__3301_00715008,local_10c,1,0xff);
    FUN_004ad580(local_110 << 3,local_10c,1,1);
    FUN_005779c0(s__14293_00715010,local_10c,1,0xff);
    FUN_004ad580(local_110 * 8 + 1,local_10c,1,1);
    FUN_005779c0(s__3297_00715018,local_10c,1,0xff);
    FUN_004ad580(local_110 * 8 + 2,local_10c,1,1);
    FUN_005779c0(&DAT_00715020,local_10c,1,0xff);
    FUN_004ad580(local_110 * 8 + 3,local_10c,3,1);
    FUN_004ad580(local_110 * 8 + 4,*DAT_007a8dac,3,0);
    FUN_004ad580(local_110 * 8 + 5,DAT_007a8dac[2],3,0);
    FUN_004ad580(local_110 * 8 + 6,DAT_007a8dac[3],3,0);
    FUN_004ad580(local_110 * 8 + 7,DAT_007a8dac[4],3,0);
  }
  FUN_006ccf30();
  return;
}



/* ===== 4ad9b0  FUN_004ad9b0  size=75 ===== */

undefined * FUN_004ad9b0(int param_1)

{
  undefined *puVar1;
  
  if ((param_1 < 0) || (0xb < param_1)) {
    puVar1 = (undefined *)0x0;
  }
  else {
    if ((&DAT_007a9830)[param_1 * 0x40] == '\0') {
      strcpy(&DAT_007a9830 + param_1 * 0x40,s_Empty_00715028);
    }
    puVar1 = &DAT_007a9830 + param_1 * 0x40;
  }
  return puVar1;
}



/* ===== 4ada00  FUN_004ada00  size=133 ===== */

void FUN_004ada00(int param_1,char *param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 local_14;
  size_t local_10;
  char *local_c;
  undefined4 local_8;
  
  if (param_2 != (char *)0x0) {
    local_8 = 0;
    uVar1 = 0;
    local_14 = 0;
    local_10 = strlen(param_2);
    local_c = param_2;
    (&DAT_007a9094)[param_1] = param_3;
    (&DAT_007a9088)[param_1] = param_4;
    (&DAT_007a9b60)[param_1] = 0;
    if ((-1 < param_1) && (param_1 < 0xc)) {
      FUN_004ad250(&DAT_007a9830 + param_1 * 0x40,0x40,&local_14,uVar1);
    }
  }
  return;
}



/* ===== 4ada90  FUN_004ada90  size=45 ===== */

void FUN_004ada90(int param_1,undefined4 param_2)

{
  FUN_004ada00(param_1,param_2,3,0);
  (&DAT_007a9134)[param_1] = 0;
  (&DAT_007a9b60)[param_1] = 1;
  return;
}



/* ===== 4adac0  FUN_004adac0  size=406 ===== */

void FUN_004adac0(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char local_54 [68];
  uint local_10;
  short local_c;
  undefined1 local_5;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((((-1 < param_1) && (param_1 < 0xc)) && (-1 < param_2)) && (param_2 < 0xc)) {
    uVar1 = (&DAT_007a9088)[param_1];
    (&DAT_007a9088)[param_1] = (&DAT_007a9088)[param_2];
    (&DAT_007a9088)[param_2] = uVar1;
    uVar1 = (&DAT_007a9094)[param_1];
    (&DAT_007a9094)[param_1] = (&DAT_007a9094)[param_2];
    (&DAT_007a9094)[param_2] = uVar1;
    strcpy(local_54,&DAT_007a9830 + param_1 * 0x40);
    strcpy(&DAT_007a9830 + param_1 * 0x40,&DAT_007a9830 + param_2 * 0x40);
    strcpy(&DAT_007a9830 + param_2 * 0x40,local_54);
    uVar2 = *(undefined4 *)(&DAT_007a9b30 + param_1 * 4);
    *(undefined4 *)(&DAT_007a9b30 + param_1 * 4) = *(undefined4 *)(&DAT_007a9b30 + param_2 * 4);
    *(undefined4 *)(&DAT_007a9b30 + param_2 * 4) = uVar2;
    local_5 = (&DAT_007a9134)[param_1];
    (&DAT_007a9134)[param_1] = (&DAT_007a9134)[param_2];
    (&DAT_007a9134)[param_2] = local_5;
    local_c = *(short *)(&DAT_007a9b78 + param_1 * 4);
    *(undefined4 *)(&DAT_007a9b78 + param_1 * 4) = *(undefined4 *)(&DAT_007a9b78 + param_2 * 4);
    *(int *)(&DAT_007a9b78 + param_2 * 4) = (int)local_c;
    uVar1 = (&DAT_007a9b60)[param_1];
    (&DAT_007a9b60)[param_1] = (&DAT_007a9b60)[param_2];
    (&DAT_007a9b60)[param_2] = uVar1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 4adc60  FUN_004adc60  size=406 ===== */

void FUN_004adc60(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char local_54 [68];
  uint local_10;
  short local_c;
  undefined1 local_5;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((((-1 < param_1) && (param_1 < 0xc)) && (-1 < param_2)) && (param_2 < 0x18)) {
    uVar1 = (&DAT_007a9088)[param_1];
    (&DAT_007a9088)[param_1] = (&DAT_007a90a0)[param_2];
    (&DAT_007a90a0)[param_2] = uVar1;
    uVar1 = (&DAT_007a9094)[param_1];
    (&DAT_007a9094)[param_1] = (&DAT_007a90b8)[param_2];
    (&DAT_007a90b8)[param_2] = uVar1;
    strcpy(local_54,&DAT_007a9830 + param_1 * 0x40);
    strcpy(&DAT_007a9830 + param_1 * 0x40,&DAT_007a9140 + param_2 * 0x40);
    strcpy(&DAT_007a9140 + param_2 * 0x40,local_54);
    uVar2 = *(undefined4 *)(&DAT_007a9b30 + param_1 * 4);
    *(undefined4 *)(&DAT_007a9b30 + param_1 * 4) = *(undefined4 *)(&DAT_007a9740 + param_2 * 4);
    *(undefined4 *)(&DAT_007a9740 + param_2 * 4) = uVar2;
    local_5 = (&DAT_007a9134)[param_1];
    (&DAT_007a9134)[param_1] = (&DAT_007a97a0)[param_2];
    (&DAT_007a97a0)[param_2] = local_5;
    local_c = *(short *)(&DAT_007a9b78 + param_1 * 4);
    *(undefined4 *)(&DAT_007a9b78 + param_1 * 4) = *(undefined4 *)(&DAT_007a9b78 + param_2 * 4);
    *(int *)(&DAT_007a9b78 + param_2 * 4) = (int)local_c;
    uVar1 = (&DAT_007a9b60)[param_1];
    (&DAT_007a9b60)[param_1] = (&DAT_007a97b8)[param_2];
    (&DAT_007a97b8)[param_2] = uVar1;
  }
  FUN_006ccf30();
  return;
}



/* ===== 4ade00  FUN_004ade00  size=125 ===== */

void FUN_004ade00(void)

{
  size_t sVar1;
  char *_Dest;
  int local_c;
  
  sVar1 = strlen(s_Empty_00715030);
  _Dest = operator_new__(sVar1 + 1);
  strcpy(_Dest,s_Empty_00715038);
  for (local_c = 0; local_c < 0xc; local_c = local_c + 1) {
    FUN_004ada00(local_c,_Dest,3,0);
  }
  operator_delete(_Dest);
  return;
}



/* ===== 4ade80  FUN_004ade80  size=438 ===== */

/* WARNING: Removing unreachable block (ram,0x004adfd2) */

void FUN_004ade80(void)

{
  int iVar1;
  undefined4 uVar2;
  
  DAT_007ab4f5 = 0;
  DAT_00762002 = 1;
  DAT_00762004 = 1;
  DAT_0077c8c7 = 0;
  DAT_0077c8c8 = 0;
  DAT_007ab50e = 0;
  DAT_00766703 = 1;
  DAT_00762003 = 0;
  DAT_007666f1 = 0;
  DAT_007666f2 = 1;
  DAT_007ab4f2 = 1;
  DAT_0076bb28 = 0;
  DAT_007686c9 = 0;
  DAT_008bf83c = 0;
  DAT_007686c8 = 1;
  DAT_007ab4e8 = 0;
  DAT_007ab4f4 = 0;
  DAT_009e2e48 = 0;
  DAT_009e2e4c = 0;
  DAT_009e2e37 = 0;
  uVar2 = 1;
  FUN_00443b20(*(undefined4 *)(DAT_009e2dfc + 0x34));
  FUN_004fd9f0(uVar2);
  FUN_004ae040(1);
  DAT_0077c8c9 = 0;
  DAT_0076200a = 1;
  DAT_00762009 = 1;
  FUN_0060aa20(0);
  DAT_0076200b = 0;
  DAT_0076200e = 0;
  DAT_0076200d = 0;
  DAT_0076200c = 0;
  DAT_0076200f = 0;
  FUN_0060a8a0(0);
  DAT_00762018 = 0;
  DAT_007686f2 = 1;
  DAT_007ab549 = 0;
  (**(code **)(*DAT_009e2e54 + 0x20))();
  DAT_008c4bbc = 0;
  DAT_00768d48 = 1;
  DAT_00762bb4 = 1;
  DAT_007abb50 = 0;
  DAT_007686ee = 1;
  DAT_007686ef = 1;
  iVar1 = FUN_00402830();
  *(undefined1 *)(iVar1 + 0x292) = 1;
  return;
}



/* ===== 4ae040  FUN_004ae040  size=22 ===== */

void __thiscall FUN_004ae040(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x10) = param_2;
  return;
}



/* ===== 4ae060  FUN_004ae060  size=551 ===== */

uint FUN_004ae060(void)

{
  char cVar1;
  uint local_8;
  
  local_8 = (uint)(DAT_007ab4f5 != '\0');
  if (DAT_00762002 != '\0') {
    local_8 = local_8 + 2;
  }
  if (DAT_00762004 != '\0') {
    local_8 = local_8 + 4;
  }
  if (DAT_0077c8c7 != '\0') {
    local_8 = local_8 + 8;
  }
  if (DAT_0077c8c8 != '\0') {
    local_8 = local_8 + 0x10;
  }
  if (DAT_007ab50e != '\0') {
    local_8 = local_8 + 0x20;
  }
  if (DAT_00766703 != '\0') {
    local_8 = local_8 + 0x40;
  }
  if (DAT_00762003 != '\0') {
    local_8 = local_8 + 0x80;
  }
  if (DAT_007666f1 != '\0') {
    local_8 = local_8 + 0x100;
  }
  if (DAT_007666f2 != '\0') {
    local_8 = local_8 + 0x200;
  }
  if (DAT_007ab4f2 != '\0') {
    local_8 = local_8 + 0x400;
  }
  if (DAT_0076bb28 != '\0') {
    local_8 = local_8 + 0x800;
  }
  if (DAT_007686c9 != '\0') {
    local_8 = local_8 + 0x1000;
  }
  if (DAT_008bf83c != 0) {
    local_8 = DAT_008bf83c * 0x2000 + local_8;
  }
  if (DAT_007686c8 != '\0') {
    local_8 = local_8 + 0x8000;
  }
  if (DAT_007ab4e8 != 0) {
    local_8 = DAT_007ab4e8 * 0x10000 + local_8;
  }
  if (DAT_007ab4f4 != '\0') {
    local_8 = local_8 + 0x40000;
  }
  if (DAT_009e2e48 != 0) {
    local_8 = local_8 + 0x80000;
  }
  if (DAT_009e2e37 != '\0') {
    local_8 = local_8 + 0x100000;
  }
  if (DAT_009e2e4c != 0) {
    local_8 = local_8 + 0x200000;
  }
  cVar1 = FUN_0040a260();
  if (cVar1 != '\0') {
    local_8 = local_8 + 0x400000;
  }
  if (DAT_0077c8c9 != '\0') {
    local_8 = local_8 + 0x800000;
  }
  if (DAT_0076200a != '\0') {
    local_8 = local_8 + 0x1000000;
  }
  if (DAT_00762009 != '\0') {
    local_8 = local_8 + 0x2000000;
  }
  return local_8;
}



/* ===== 4ae290  FUN_004ae290  size=627 ===== */

void FUN_004ae290(uint param_1,char param_2)

{
  uint uVar1;
  bool bVar2;
  
  DAT_007ab4f5 = (param_1 & 1) != 0;
  DAT_00762002 = (param_1 & 2) != 0;
  DAT_00762004 = (param_1 & 4) != 0;
  DAT_0077c8c7 = (param_1 & 8) != 0;
  DAT_0077c8c8 = (param_1 & 0x10) != 0;
  DAT_007ab50e = (param_1 & 0x20) != 0 && DAT_007aadb9 == '\x01';
  DAT_00766703 = (param_1 & 0x40) != 0;
  DAT_00762003 = (param_1 & 0x80) != 0;
  DAT_007666f1 = (param_1 & 0x100) != 0;
  DAT_007666f2 = (param_1 & 0x200) != 0;
  DAT_007ab4f2 = (param_1 & 0x400) != 0;
  DAT_0076bb28 = (param_1 & 0x800) != 0;
  DAT_007686c9 = (param_1 & 0x1000) != 0;
  DAT_008bf83c = (uint)((param_1 & 0x2000) != 0);
  if ((param_1 & 0x4000) != 0) {
    DAT_008bf83c = DAT_008bf83c + 2;
  }
  DAT_007686c8 = (param_1 & 0x8000) != 0;
  DAT_007ab4e8 = (uint)((param_1 & 0x10000) != 0);
  if ((param_1 & 0x20000) != 0) {
    DAT_007ab4e8 = DAT_007ab4e8 + 2;
  }
  DAT_007ab4f4 = (param_1 & 0x40000) != 0;
  DAT_009e2e48 = (uint)((param_1 & 0x80000) != 0);
  DAT_009e2e4c = (uint)((param_1 & 0x200000) != 0);
  bVar2 = (param_1 & 0x100000) != 0;
  DAT_009e2e37 = '5' < param_2 && bVar2;
  uVar1 = (uint)('5' >= param_2 || !bVar2);
  FUN_00443b20(*(undefined4 *)(DAT_009e2dfc + 0x34));
  FUN_004fd9f0(uVar1);
  if (param_2 < '7') {
    FUN_004ae040(1);
  }
  else if ((param_1 & 0x400000) == 0) {
    FUN_004ae040(0);
  }
  else {
    FUN_004ae040(1);
  }
  DAT_0077c8c9 = (param_1 & 0x800000) != 0;
  DAT_0076200a = (param_1 & 0x1000000) != 0;
  DAT_00762009 = (param_1 & 0x2000000) != 0;
  return;
}



/* ===== 4ae510  FUN_004ae510  size=408 ===== */

int FUN_004ae510(void)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  if (*(int *)(DAT_009e2dfc + 0x1ec) != 0) {
    local_8 = *(int *)(DAT_009e2dfc + 0x1ec);
  }
  if (DAT_0076200b != '\0') {
    local_8 = local_8 + 4;
  }
  if (DAT_0076200e != '\0') {
    local_8 = local_8 + 8;
  }
  if (DAT_0076200d != '\0') {
    local_8 = local_8 + 0x10;
  }
  if (DAT_0076200c != '\0') {
    local_8 = local_8 + 0x20;
  }
  if (DAT_0076200f != '\0') {
    local_8 = local_8 + 0x40;
  }
  if (*(char *)(DAT_009e2dfc + 0x204) != '\0') {
    local_8 = local_8 + 0x80;
  }
  if (DAT_00762018 != '\0') {
    local_8 = local_8 + 0x100;
  }
  if (DAT_007686f2 != '\0') {
    local_8 = local_8 + 0x200;
  }
  if (DAT_007ab549 != '\0') {
    local_8 = local_8 + 0x400;
  }
  if (DAT_008c4bbc == 1) {
    local_8 = local_8 + 0x800;
  }
  if (DAT_00768d48 != '\0') {
    local_8 = local_8 + 0x1000;
  }
  if (DAT_00762bb4 != '\0') {
    local_8 = local_8 + 0x2000;
  }
  if (DAT_007abb50 != '\0') {
    local_8 = local_8 + 0x4000;
  }
  if (DAT_007686ee == '\0') {
    local_8 = local_8 + 0x8000;
  }
  if (DAT_007686ef == '\0') {
    local_8 = local_8 + 0x10000;
  }
  iVar1 = FUN_00402830();
  if (*(char *)(iVar1 + 0x292) == '\0') {
    local_8 = local_8 + 0x20000;
  }
  return local_8;
}



/* ===== 4ae6b0  FUN_004ae6b0  size=452 ===== */

void FUN_004ae6b0(uint param_1,char param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = (param_1 & 1) != 0;
  if ((param_1 & 2) != 0) {
    cVar2 = cVar2 + '\x02';
  }
  FUN_0060aa20(cVar2);
  DAT_0076200b = (param_1 & 4) != 0;
  DAT_0076200e = (param_1 & 8) != 0;
  DAT_0076200d = (param_1 & 0x10) != 0;
  DAT_0076200c = (param_1 & 0x20) != 0;
  DAT_0076200f = (param_1 & 0x40) != 0;
  FUN_0060a8a0((param_1 & 0x80) != 0);
  DAT_00762018 = param_2 < 'C' || (param_1 & 0x100) != 0;
  DAT_007686f2 = (param_1 & 0x200) != 0;
  DAT_007ab549 = (param_1 & 0x400) != 0;
  if ((bool)DAT_007ab549) {
    (**(code **)(*DAT_009e2e54 + 0x24))();
  }
  else {
    (**(code **)(*DAT_009e2e54 + 0x20))();
  }
  DAT_008c4bbc = (uint)((param_1 & 0x800) != 0);
  DAT_00768d48 = param_2 < 'G' || (param_1 & 0x1000) != 0;
  DAT_00762bb4 = param_2 < 'F' || (param_1 & 0x2000) != 0;
  DAT_007abb50 = (param_1 & 0x4000) != 0;
  DAT_007686ee = (param_1 & 0x8000) == 0;
  DAT_007686ef = (param_1 & 0x10000) == 0;
  iVar1 = FUN_00402830();
  *(bool *)(iVar1 + 0x292) = (param_1 & 0x20000) == 0;
  return;
}



/* ===== 4ae880  FUN_004ae880  size=78 ===== */

undefined4 FUN_004ae880(char param_1)

{
  int iVar1;
  int local_c;
  ushort local_8;
  
  iVar1 = 0;
  local_8 = 0;
  for (local_c = 0; local_c < 8; local_c = local_c + 1) {
    iVar1 = (uint)local_8 +
            ((uint)(byte)(&DAT_007a90b8)[param_1 * 8 + local_c] << ((byte)(local_c << 1) & 0x1f));
    local_8 = (ushort)iVar1;
  }
  return CONCAT22((short)((uint)iVar1 >> 0x10),local_8);
}



/* ===== 4ae8d0  FUN_004ae8d0  size=114 ===== */

uint FUN_004ae8d0(int param_1)

{
  int local_c;
  uint local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < 0x18; local_c = local_c + 1) {
    if (param_1 == 0) {
      if ((&DAT_007a90a0)[local_c] != '\0') {
        local_8 = 1 << ((byte)local_c & 0x1f) | local_8;
      }
    }
    else if ((&DAT_00766028)[local_c] != '\0') {
      local_8 = 1 << ((byte)local_c & 0x1f) | local_8;
    }
  }
  return local_8;
}



/* ===== 4ae950  FUN_004ae950  size=95 ===== */

void FUN_004ae950(uint param_1,int param_2)

{
  int local_c;
  uint local_8;
  
  local_8 = 1;
  for (local_c = 0; local_c < 0x18; local_c = local_c + 1) {
    if (param_2 == 0) {
      (&DAT_007a90a0)[local_c] = (param_1 & local_8) != 0;
    }
    else {
      (&DAT_00766028)[local_c] = (param_1 & local_8) != 0;
    }
    local_8 = local_8 << 1;
  }
  return;
}



/* ===== 4ae9b0  FUN_004ae9b0  size=76 ===== */

uint FUN_004ae9b0(void)

{
  int local_c;
  uint local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < 0x18; local_c = local_c + 1) {
    if ((&DAT_007a97a0)[local_c] != '\0') {
      local_8 = 1 << ((byte)local_c & 0x1f) | local_8;
    }
  }
  return local_8;
}



/* ===== 4aea00  FUN_004aea00  size=69 ===== */

void FUN_004aea00(uint param_1)

{
  int local_c;
  uint local_8;
  
  local_8 = 1;
  for (local_c = 0; local_c < 0x18; local_c = local_c + 1) {
    (&DAT_007a97a0)[local_c] = (param_1 & local_8) != 0;
    local_8 = local_8 << 1;
  }
  return;
}



/* ===== 4aea50  FUN_004aea50  size=76 ===== */

uint FUN_004aea50(void)

{
  int local_c;
  uint local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < 0x18; local_c = local_c + 1) {
    if ((&DAT_007a97b8)[local_c] != '\0') {
      local_8 = 1 << ((byte)local_c & 0x1f) | local_8;
    }
  }
  return local_8;
}



/* ===== 4aeaa0  FUN_004aeaa0  size=69 ===== */

void FUN_004aeaa0(uint param_1)

{
  int local_c;
  uint local_8;
  
  local_8 = 1;
  for (local_c = 0; local_c < 0x18; local_c = local_c + 1) {
    (&DAT_007a97b8)[local_c] = (param_1 & local_8) != 0;
    local_8 = local_8 << 1;
  }
  return;
}



/* ===== 4aeaf0  FUN_004aeaf0  size=183 ===== */

void FUN_004aeaf0(char param_1,ushort param_2)

{
  (&DAT_007a90b8)[param_1 * 8] = (byte)param_2 & 3;
  (&DAT_007a90b9)[param_1 * 8] = (char)((int)(param_2 & 0xc) >> 2);
  (&DAT_007a90ba)[param_1 * 8] = (char)((int)(param_2 & 0x30) >> 4);
  (&DAT_007a90bb)[param_1 * 8] = (char)((int)(param_2 & 0xc0) >> 6);
  (&DAT_007a90bc)[param_1 * 8] = (byte)(param_2 >> 8) & 3;
  (&DAT_007a90bd)[param_1 * 8] = (char)((int)(param_2 & 0xc00) >> 10);
  (&DAT_007a90be)[param_1 * 8] = (char)((int)(param_2 & 0x3000) >> 0xc);
  (&DAT_007a90bf)[param_1 * 8] = (char)((int)(param_2 & 0xc000) >> 0xe);
  return;
}



/* ===== 4aebb0  FUN_004aebb0  size=69 ===== */

int FUN_004aebb0(void)

{
  int local_c;
  int local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < 0xc; local_c = local_c + 1) {
    local_8 = ((uint)(byte)(&DAT_007a9094)[local_c] << ((byte)(local_c << 1) & 0x1f)) + local_8;
  }
  return local_8;
}



/* ===== 4aec00  FUN_004aec00  size=114 ===== */

uint FUN_004aec00(int param_1)

{
  int local_c;
  uint local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < 0xc; local_c = local_c + 1) {
    if (param_1 == 0) {
      if ((&DAT_007a9088)[local_c] != '\0') {
        local_8 = 1 << ((byte)local_c & 0x1f) | local_8;
      }
    }
    else if ((&DAT_00766040)[local_c] != '\0') {
      local_8 = 1 << ((byte)local_c & 0x1f) | local_8;
    }
  }
  return local_8;
}



/* ===== 4aec80  FUN_004aec80  size=95 ===== */

void FUN_004aec80(uint param_1,int param_2)

{
  int local_c;
  uint local_8;
  
  local_8 = 1;
  for (local_c = 0; local_c < 0xc; local_c = local_c + 1) {
    if (param_2 == 0) {
      (&DAT_007a9088)[local_c] = (param_1 & local_8) != 0;
    }
    else {
      (&DAT_00766040)[local_c] = (param_1 & local_8) != 0;
    }
    local_8 = local_8 << 1;
  }
  return;
}



/* ===== 4aece0  FUN_004aece0  size=76 ===== */

uint FUN_004aece0(void)

{
  int local_c;
  uint local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < 0xc; local_c = local_c + 1) {
    if ((&DAT_007a9134)[local_c] != '\0') {
      local_8 = 1 << ((byte)local_c & 0x1f) | local_8;
    }
  }
  return local_8;
}



/* ===== 4aed30  FUN_004aed30  size=76 ===== */

uint FUN_004aed30(void)

{
  int local_c;
  uint local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < 0xc; local_c = local_c + 1) {
    if ((&DAT_007a9b60)[local_c] != '\0') {
      local_8 = 1 << ((byte)local_c & 0x1f) | local_8;
    }
  }
  return local_8;
}



/* ===== 4aed80  FUN_004aed80  size=69 ===== */

void FUN_004aed80(uint param_1)

{
  int local_c;
  uint local_8;
  
  local_8 = 1;
  for (local_c = 0; local_c < 0xc; local_c = local_c + 1) {
    (&DAT_007a9134)[local_c] = (param_1 & local_8) != 0;
    local_8 = local_8 << 1;
  }
  return;
}



/* ===== 4aedd0  FUN_004aedd0  size=69 ===== */

void FUN_004aedd0(uint param_1)

{
  int local_c;
  uint local_8;
  
  local_8 = 1;
  for (local_c = 0; local_c < 0xc; local_c = local_c + 1) {
    (&DAT_007a9b60)[local_c] = (param_1 & local_8) != 0;
    local_8 = local_8 << 1;
  }
  return;
}



/* ===== 4aee20  FUN_004aee20  size=88 ===== */

void FUN_004aee20(uint param_1)

{
  byte bVar1;
  int local_10;
  uint local_8;
  
  local_8 = 3;
  bVar1 = 0;
  for (local_10 = 0; local_10 < 0xc; local_10 = local_10 + 1) {
    (&DAT_007a9094)[local_10] = (char)((param_1 & local_8) >> (bVar1 & 0x1f));
    local_8 = local_8 << 2;
    bVar1 = bVar1 + 2;
  }
  return;
}



/* ===== 4aee80  FUN_004aee80  size=88 ===== */

uint FUN_004aee80(char *param_1)

{
  int iVar1;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (DAT_007a8da8 <= (int)local_8) {
      return 0xff;
    }
    if ((*(int *)(DAT_007a8dac + local_8 * 4) != 0) &&
       (iVar1 = strcmp(*(char **)(DAT_007a8dac + local_8 * 4),param_1), iVar1 == 0)) break;
    local_8 = local_8 + 1;
  }
  return local_8 & 0xff;
}



/* ===== 4aeee0  FUN_004aeee0  size=30 ===== */

void FUN_004aeee0(void)

{
  FUN_0057e4c0(1800000,FUN_004aeee0,0);
  FUN_004aef00();
  return;
}



/* ===== 4aef00  FUN_004aef00  size=4466 ===== */

void FUN_004aef00(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  size_t _Size;
  undefined2 local_794 [2];
  undefined2 local_790 [2];
  byte local_78b;
  byte local_78a;
  byte local_789;
  int local_788;
  char local_784 [256];
  int local_684;
  byte local_67d;
  char *local_67c;
  undefined2 local_678 [2];
  int local_674;
  size_t local_670;
  char local_66c [257];
  byte local_56b;
  byte local_56a;
  byte local_569;
  int local_568;
  char local_564 [260];
  int local_460;
  byte local_459;
  char *local_458;
  uint local_454;
  byte local_44d;
  undefined2 local_44c [2];
  undefined4 local_448;
  undefined1 local_441;
  undefined2 local_440;
  byte abStack_43d [1005];
  uint local_50;
  undefined4 local_4c;
  undefined2 local_48 [2];
  undefined4 local_44;
  byte local_3e;
  undefined1 local_3d;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_29;
  undefined2 local_28 [2];
  undefined4 local_24;
  byte local_1d;
  undefined2 local_1c [2];
  uint local_18;
  undefined1 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_50 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if (DAT_007a9128 != 0) {
    if (DAT_0077c838 < 0x7307ff9) {
      FUN_00402830();
      iVar3 = FUN_004027d0();
      if (iVar3 < 10) goto LAB_004b0064;
    }
    local_454 = 0;
    memset(abStack_43d + 1,0,1000);
    abStack_43d[local_454 + 1] = 0x4a;
    local_454 = local_454 + 1;
    PTR_FUN_0076605c = FUN_004a5bd0;
    local_3c = FUN_004ae060();
    memcpy(abStack_43d + local_454 + 1,&local_3c,4);
    local_454 = local_454 + 4;
    local_3c = FUN_004ae510();
    memcpy(abStack_43d + local_454 + 1,&local_3c,4);
    local_28[0] = DAT_008bf8b8;
    local_1c[0] = DAT_008bf8bc;
    iVar3 = local_454 + 5;
    local_454 = local_454 + 4;
    memcpy(abStack_43d + iVar3,local_28,2);
    iVar3 = local_454 + 3;
    local_454 = local_454 + 2;
    memcpy(abStack_43d + iVar3,local_1c,2);
    local_454 = local_454 + 2;
    local_10 = FUN_004ae8d0(0);
    memcpy(abStack_43d + local_454 + 1,&local_10,4);
    local_454 = local_454 + 4;
    local_44c[0] = FUN_004ae880(0);
    memcpy(abStack_43d + local_454 + 1,local_44c,2);
    local_454 = local_454 + 2;
    local_44c[0] = FUN_004ae880(1);
    memcpy(abStack_43d + local_454 + 1,local_44c,2);
    local_454 = local_454 + 2;
    local_44c[0] = FUN_004ae880(2);
    memcpy(abStack_43d + local_454 + 1,local_44c,2);
    local_454 = local_454 + 2;
    local_44 = FUN_004ae8d0(1);
    memcpy(abStack_43d + local_454 + 1,&local_44,4);
    local_454 = local_454 + 4;
    local_c = FUN_004ae9b0();
    memcpy(abStack_43d + local_454 + 1,&local_c,4);
    local_454 = local_454 + 4;
    local_4c = FUN_004aea50();
    memcpy(abStack_43d + local_454 + 1,&local_4c,4);
    local_454 = local_454 + 4;
    for (local_18 = 0; (int)local_18 < 0x18; local_18 = local_18 + 1) {
      local_458 = (char *)FUN_004ad530(local_18);
      uVar4 = FUN_004021a0(0x75);
      iVar3 = FUN_004107c0(local_458,uVar4);
      if (iVar3 != 0) {
        FUN_004a5c90(local_458);
      }
      uVar4 = FUN_004021a0(9);
      iVar3 = FUN_004107c0(local_458,uVar4);
      if (iVar3 != 0) {
        FUN_004a5c90(local_458);
      }
      if ((&DAT_007a90a0)[local_18] == '\0') {
        if ((&DAT_007a97a0)[local_18] == '\0') {
          if ((&DAT_007a97b8)[local_18] == '\0') {
            local_56b = 0;
            iVar3 = strcmp(local_458,s_Empty_00715050);
            if (iVar3 == 0) {
              local_56b = 0xfe;
            }
            else {
              local_56b = FUN_004aee80(local_458);
            }
            abStack_43d[local_454 + 1] = local_56b;
            local_454 = local_454 + 1;
          }
          else {
            local_56a = 0;
            iVar3 = strcmp(local_458,s_Empty_00715048);
            if (iVar3 == 0) {
              local_56a = 0xfe;
            }
            else {
              local_56a = FUN_004b0080(local_458);
            }
            abStack_43d[local_454 + 1] = local_56a;
            local_454 = local_454 + 1;
          }
        }
        else {
          local_569 = 0;
          iVar3 = strcmp(local_458,s_Empty_00715040);
          if (iVar3 == 0) {
            local_569 = 0xfe;
          }
          else {
            local_569 = FUN_005b0c20(local_458);
          }
          abStack_43d[local_454 + 1] = local_569;
          local_454 = local_454 + 1;
        }
      }
      else {
        if ((&DAT_00766028)[local_18] == '\0') {
          memcpy(abStack_43d + local_454 + 1,&DAT_007a97d0 + local_18 * 4,4);
        }
        else {
          cVar1 = FUN_004a5da0(local_458);
          if (cVar1 == '\x01') {
            local_459 = *(byte *)(DAT_007a9128 + 0x2c);
            for (local_460 = 0; local_460 < (int)(uint)local_459; local_460 = local_460 + 1) {
              local_568 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_460 * 4);
              FUN_004183d0(local_564,*(undefined4 *)(local_568 + 0xc));
              uVar4 = FUN_004021a0(9);
              iVar3 = FUN_004107c0(local_564,uVar4);
              if (iVar3 != 0) {
                FUN_004a5c90(local_564);
              }
              uVar4 = FUN_004021a0(0x75);
              iVar3 = FUN_004107c0(local_564,uVar4);
              if (iVar3 != 0) {
                FUN_004a5c90(local_564);
              }
              iVar3 = strcmp(local_458,local_564);
              if (iVar3 == 0) {
                if ((DAT_007aafe8 & 0x40000) == 0) {
                  local_448 = *(undefined4 *)(local_568 + 4);
                }
                else {
                  local_448 = *(undefined4 *)(local_568 + 0x4d2);
                }
                break;
              }
            }
          }
          else {
            local_448 = (*(code *)PTR_FUN_0076605c)(local_458,0);
          }
          memcpy(abStack_43d + local_454 + 1,&local_448,4);
        }
        local_454 = local_454 + 4;
      }
    }
    local_1d = *(byte *)(DAT_007a9128 + 0x2c);
    abStack_43d[local_454 + 1] = local_1d;
    local_454 = local_454 + 1;
    for (local_18 = 0; (int)local_18 < (int)(uint)local_1d; local_18 = local_18 + 1) {
      local_674 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_18 * 4);
      FUN_004183d0(local_66c,*(undefined4 *)(local_674 + 0xc));
      local_670 = strlen(local_66c);
      FUN_004a5c90(local_66c);
      uVar4 = FUN_004a76f0();
      local_448 = (*(code *)PTR_FUN_0076605c)(local_66c,uVar4);
      cVar1 = FUN_004a5da0(local_66c);
      if (cVar1 == '\x01') {
        if ((DAT_007aafe8 & 0x40000) == 0) {
          local_448 = *(undefined4 *)(local_674 + 4);
        }
        else {
          local_448 = *(undefined4 *)(local_674 + 0x4d2);
        }
      }
      memcpy(abStack_43d + local_454 + 1,&local_448,4);
      local_454 = local_454 + 4;
    }
    local_441 = FUN_00498770();
    memcpy(abStack_43d + local_454 + 1,&local_441,1);
    local_454 = local_454 + 1;
    local_18 = 0;
    while (iVar3 = FUN_00498770(), (int)local_18 < iVar3) {
      local_678[0] = FUN_00498950(local_18);
      memcpy(abStack_43d + local_454 + 1,local_678,2);
      local_454 = local_454 + 2;
      local_18 = local_18 + 1;
    }
    local_24 = FUN_004aec00(0);
    memcpy(abStack_43d + local_454 + 1,&local_24,4);
    local_454 = local_454 + 4;
    local_38 = FUN_004aec00(1);
    memcpy(abStack_43d + local_454 + 1,&local_38,4);
    local_454 = local_454 + 4;
    local_8 = FUN_004aebb0();
    memcpy(abStack_43d + local_454 + 1,&local_8,4);
    local_454 = local_454 + 4;
    local_34 = FUN_004aece0();
    memcpy(abStack_43d + local_454 + 1,&local_34,4);
    local_454 = local_454 + 4;
    local_30 = FUN_004aed30();
    memcpy(abStack_43d + local_454 + 1,&local_30,4);
    local_454 = local_454 + 4;
    for (local_18 = 0; (int)local_18 < 0xc; local_18 = local_18 + 1) {
      local_67c = (char *)FUN_004ad9b0(local_18);
      uVar4 = FUN_004021a0(0x75);
      iVar3 = FUN_004107c0(local_67c,uVar4);
      if (iVar3 != 0) {
        FUN_004a5c90(local_67c);
      }
      uVar4 = FUN_004021a0(9);
      iVar3 = FUN_004107c0(local_67c,uVar4);
      if (iVar3 != 0) {
        FUN_004a5c90(local_67c);
      }
      if ((&DAT_007a9088)[local_18] == '\0') {
        if ((&DAT_007a9134)[local_18] == '\0') {
          if ((&DAT_007a9b60)[local_18] == '\0') {
            local_78b = 0;
            iVar3 = strcmp(local_67c,s_Empty_00715068);
            if (iVar3 == 0) {
              local_78b = 0xfe;
            }
            else {
              local_78b = FUN_004aee80(local_67c);
            }
            abStack_43d[local_454 + 1] = local_78b;
            local_454 = local_454 + 1;
          }
          else {
            local_78a = 0;
            iVar3 = strcmp(local_67c,s_Empty_00715060);
            if (iVar3 == 0) {
              local_78a = 0xfe;
            }
            else {
              local_78a = FUN_004b0080(local_67c);
            }
            abStack_43d[local_454 + 1] = local_78a;
            local_454 = local_454 + 1;
          }
        }
        else {
          local_789 = 0;
          iVar3 = strcmp(local_67c,s_Empty_00715058);
          if (iVar3 == 0) {
            local_789 = 0xfe;
          }
          else {
            local_789 = FUN_005b0c20(local_67c);
          }
          abStack_43d[local_454 + 1] = local_789;
          local_454 = local_454 + 1;
        }
      }
      else {
        if ((&DAT_00766040)[local_18] == '\0') {
          memcpy(abStack_43d + local_454 + 1,&DAT_007a9b78 + local_18 * 4,4);
        }
        else {
          cVar1 = FUN_004a5da0(local_67c);
          if (cVar1 == '\x01') {
            local_67d = *(byte *)(DAT_007a9128 + 0x2c);
            for (local_684 = 0; local_684 < (int)(uint)local_67d; local_684 = local_684 + 1) {
              local_788 = *(int *)(*(int *)(DAT_007a9128 + 0x58) + local_684 * 4);
              FUN_004183d0(local_784,*(undefined4 *)(local_788 + 0xc));
              uVar4 = FUN_004021a0(9);
              iVar3 = FUN_004107c0(local_784,uVar4);
              if (iVar3 != 0) {
                FUN_004a5c90(local_784);
              }
              uVar4 = FUN_004021a0(0x75);
              iVar3 = FUN_004107c0(local_784,uVar4);
              if (iVar3 != 0) {
                FUN_004a5c90(local_784);
              }
              iVar3 = strcmp(local_67c,local_784);
              if (iVar3 == 0) {
                if ((DAT_007aafe8 & 0x40000) == 0) {
                  local_448 = *(undefined4 *)(local_788 + 4);
                }
                else {
                  local_448 = *(undefined4 *)(local_788 + 0x4d2);
                }
                break;
              }
            }
          }
          else {
            local_448 = (*(code *)PTR_FUN_0076605c)(local_67c,0);
          }
          memcpy(abStack_43d + local_454 + 1,&local_448,4);
        }
        local_454 = local_454 + 4;
      }
    }
    local_3e = FUN_006b8390();
    abStack_43d[local_454 + 1] = local_3e;
    for (local_18 = 0; local_454 = local_454 + 1, (int)local_18 < (int)(uint)local_3e;
        local_18 = local_18 + 1) {
      bVar2 = FUN_006b83b0(local_18);
      abStack_43d[local_454 + 1] = bVar2;
    }
    local_3e = FUN_006b1f30();
    abStack_43d[local_454 + 1] = local_3e;
    uVar5 = local_454;
    for (local_18 = 0; local_454 = uVar5 + 1, (int)local_18 < (int)(uint)local_3e;
        local_18 = local_18 + 1) {
      bVar2 = FUN_006b1f50(local_18);
      abStack_43d[local_454 + 1] = bVar2;
      uVar5 = local_454;
    }
    local_29 = 1;
    abStack_43d[uVar5 + 2] = 1;
    local_454 = uVar5 + 2;
    local_440 = DAT_008bf8c0;
    local_48[0] = DAT_008bf8c4;
    memcpy(abStack_43d + uVar5 + 3,&local_440,2);
    iVar3 = local_454 + 3;
    local_454 = local_454 + 2;
    memcpy(abStack_43d + iVar3,local_48,2);
    iVar3 = local_454 + 3;
    local_454 = local_454 + 2;
    memcpy(abStack_43d + iVar3,(void *)(DAT_008c4bc0 + 0x54),4);
    uVar5 = local_454 + 4;
    if (DAT_008ccc7c != 0) {
      local_794[0] = *(undefined2 *)(DAT_008ccc7c + 0x18);
      local_790[0] = *(undefined2 *)(DAT_008ccc7c + 0x1c);
      iVar3 = local_454 + 5;
      local_454 = local_454 + 4;
      memcpy(abStack_43d + iVar3,local_794,2);
      iVar3 = local_454 + 3;
      local_454 = local_454 + 2;
      memcpy(abStack_43d + iVar3,local_790,2);
      uVar5 = local_454 + 2;
    }
    local_454 = uVar5;
    local_14 = (undefined1 *)FUN_00620570();
    local_3d = 0;
    if (local_14 != (undefined1 *)0x0) {
      local_3d = *local_14;
    }
    memcpy(abStack_43d + local_454 + 1,&local_3d,1);
    local_454 = local_454 + 1;
    _Size = 1;
    iVar3 = FUN_00402830();
    memcpy(abStack_43d + local_454 + 1,(void *)(iVar3 + 0x293),_Size);
    abStack_43d[local_454 + 2] = 0;
    abStack_43d[local_454 + 3] = 0;
    local_454 = local_454 + 3;
    while( true ) {
      uVar5 = local_454 & 0x80000003;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
      }
      if (uVar5 == 0) break;
      abStack_43d[local_454 + 1] = 0;
      local_454 = local_454 + 1;
    }
    local_44d = 0;
    for (local_18 = 1; (int)local_18 < (int)local_454; local_18 = local_18 + 1) {
      local_44d = local_44d ^ abStack_43d[local_18 + 1];
    }
    for (local_18 = local_454; 1 < (int)local_18; local_18 = local_18 - 1) {
      abStack_43d[local_18 + 1] = abStack_43d[local_18];
    }
    abStack_43d[2] = local_44d;
    local_454 = local_454 + 1;
    for (local_18 = 0; (int)local_18 < (int)local_454; local_18 = local_18 + 1) {
      if ((&DAT_007a9fb0)[local_18] != abStack_43d[local_18 + 1]) {
        memcpy(&DAT_007a9fb0,abStack_43d + 1,local_454);
        FUN_00566ee0(&DAT_00715070,0x81,local_454 + 2,local_454,abStack_43d + 1);
        break;
      }
    }
  }
LAB_004b0064:
  FUN_006ccf30();
  return;
}



