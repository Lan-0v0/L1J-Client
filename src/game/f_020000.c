/* ===== 420060  FUN_00420060  size=10 ===== */

undefined4 FUN_00420060(void)

{
  return DAT_00762484;
}



/* ===== 420070  FUN_00420070  size=13 ===== */

void FUN_00420070(undefined4 param_1)

{
  DAT_00762484 = param_1;
  return;
}



/* ===== 420080  FUN_00420080  size=76 ===== */

void FUN_00420080(undefined4 *param_1)

{
  undefined4 *local_8;
  
  local_8 = (undefined4 *)&stack0x00000008;
  while (param_1 != (undefined4 *)0x0) {
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1 = (undefined4 *)*local_8;
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 4200d0  FUN_004200d0  size=128 ===== */

void FUN_004200d0(undefined4 *param_1)

{
  undefined4 *local_8;
  
  local_8 = (undefined4 *)&stack0x00000008;
  while (param_1 != (undefined4 *)0x0) {
    if (param_1[2] != 0) {
      memset((void *)param_1[2],0,param_1[1] << 2);
      free((void *)param_1[2]);
    }
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1 = (undefined4 *)*local_8;
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 420150  FUN_00420150  size=177 ===== */

undefined4 FUN_00420150(int param_1,int param_2)

{
  void *_Dst;
  
  if (*(int *)(param_1 + 4) < param_2) {
    _Dst = malloc(param_2 << 2);
    if (_Dst == (void *)0x0) {
      return 1;
    }
    memset(_Dst,0,param_2 << 2);
    if (*(int *)(param_1 + 8) != 0) {
      memcpy(_Dst,*(void **)(param_1 + 8),*(int *)(param_1 + 4) << 2);
      memset(*(void **)(param_1 + 8),0,*(int *)(param_1 + 4) << 2);
      free(*(void **)(param_1 + 8));
    }
    *(int *)(param_1 + 4) = param_2;
    *(void **)(param_1 + 8) = _Dst;
  }
  return 0;
}



/* ===== 420210  FUN_00420210  size=178 ===== */

int FUN_00420210(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  if (param_1 == param_2) {
    iVar2 = 0;
  }
  else {
    local_8 = param_2[1];
    do {
      iVar1 = local_8;
      local_8 = iVar1 + -1;
      if (local_8 < 1) break;
    } while (*(int *)(param_2[2] + local_8 * 4) == 0);
    *param_1 = *param_2;
    iVar2 = FUN_00420150(param_1,iVar1);
    if (iVar2 == 0) {
      memset((void *)param_1[2],0,param_1[1] << 2);
      memcpy((void *)param_1[2],(void *)param_2[2],iVar1 * 4);
    }
  }
  return iVar2;
}



/* ===== 4202d0  FUN_004202d0  size=64 ===== */

void FUN_004202d0(void *param_1,void *param_2)

{
  undefined1 local_10 [12];
  
  memcpy(local_10,param_1,0xc);
  memcpy(param_1,param_2,0xc);
  memcpy(param_2,local_10,0xc);
  return;
}



/* ===== 420310  FUN_00420310  size=116 ===== */

int FUN_00420310(int *param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  iVar1 = FUN_00420150(param_1,1);
  if (iVar1 == 0) {
    memset((void *)param_1[2],0,param_1[1] << 2);
    if (param_2 < 0) {
      local_c = -param_2;
    }
    else {
      local_c = param_2;
    }
    *(int *)param_1[2] = local_c;
    *param_1 = (uint)(-1 < param_2) * 2 + -1;
  }
  return iVar1;
}



/* ===== 420390  FUN_00420390  size=112 ===== */

int FUN_00420390(int param_1)

{
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  do {
    if (*(int *)(param_1 + 4) <= local_c) {
      return 0;
    }
    for (local_10 = 0; local_10 < 0x20; local_10 = local_10 + 1) {
      if ((*(uint *)(*(int *)(param_1 + 8) + local_c * 4) >> ((byte)local_10 & 0x1f) & 1) != 0) {
        return local_8;
      }
      local_8 = local_8 + 1;
    }
    local_c = local_c + 1;
  } while( true );
}



/* ===== 420400  FUN_00420400  size=121 ===== */

int FUN_00420400(int param_1)

{
  int local_c;
  int local_8;
  
  local_8 = *(int *)(param_1 + 4);
  do {
    local_8 = local_8 + -1;
    if (local_8 < 1) break;
  } while (*(int *)(*(int *)(param_1 + 8) + local_8 * 4) == 0);
  local_c = 0x1f;
  while ((-1 < local_c &&
         ((*(uint *)(*(int *)(param_1 + 8) + local_8 * 4) >> ((byte)local_c & 0x1f) & 1) == 0))) {
    local_c = local_c + -1;
  }
  return local_8 * 0x20 + 1 + local_c;
}



/* ===== 420480  FUN_00420480  size=23 ===== */

int FUN_00420480(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00420400(param_1);
  return iVar1 + 7 >> 3;
}



/* ===== 4204a0  FUN_004204a0  size=597 ===== */

int FUN_004204a0(int *param_1,int param_2,char *param_3)

{
  int iVar1;
  uint local_28;
  int local_24;
  int local_20;
  size_t local_1c;
  int local_18;
  size_t local_14;
  undefined1 local_10 [12];
  
  if ((param_2 < 2) || (0x10 < param_2)) {
    local_20 = 4;
  }
  else {
    FUN_00420080(local_10,0);
    local_14 = strlen(param_3);
    if (param_2 == 0x10) {
      iVar1 = local_14 * 4 + 0x1f;
      local_18 = (int)(iVar1 + (iVar1 >> 0x1f & 0x1fU)) >> 5;
      local_20 = FUN_00420150(param_1,local_18);
      if ((local_20 == 0) && (local_20 = FUN_00420310(param_1,0), local_20 == 0)) {
        local_28 = 0;
        local_1c = local_14;
        while (local_1c = local_1c - 1, -1 < (int)local_1c) {
          if ((local_1c == 0) && (*param_3 == '-')) {
            *param_1 = -1;
            break;
          }
          local_20 = FUN_00420700(&local_24,0x10,param_3[local_1c]);
          if (local_20 != 0) break;
          *(uint *)(param_1[2] + ((int)(local_28 + ((int)local_28 >> 0x1f & 7U)) >> 3) * 4) =
               local_24 << (sbyte)((local_28 & 0x80000007) << 2) |
               *(uint *)(param_1[2] + ((int)(local_28 + ((int)local_28 >> 0x1f & 7U)) >> 3) * 4);
          local_28 = local_28 + 1;
        }
      }
    }
    else {
      local_20 = FUN_00420310(param_1,0);
      if (local_20 == 0) {
        for (local_1c = 0; (int)local_1c < (int)local_14; local_1c = local_1c + 1) {
          if ((local_1c == 0) && (*param_3 == '-')) {
            *param_1 = -1;
          }
          else {
            local_20 = FUN_00420700(&local_24,param_2,param_3[local_1c]);
            if ((local_20 != 0) ||
               (local_20 = FUN_004232f0(local_10,param_1,param_2), local_20 != 0)) break;
            if (*param_1 == 1) {
              local_20 = FUN_00421810(param_1,local_10,local_24);
            }
            else {
              local_20 = FUN_00421870(param_1,local_10,local_24);
            }
            if (local_20 != 0) break;
          }
        }
      }
    }
    FUN_004200d0(local_10,0);
  }
  return local_20;
}



/* ===== 420700  FUN_00420700  size=123 ===== */

undefined4 FUN_00420700(uint *param_1,uint param_2,char param_3)

{
  undefined4 uVar1;
  
  *param_1 = 0xff;
  if (('/' < param_3) && (param_3 < ':')) {
    *param_1 = (int)param_3 - 0x30;
  }
  if (('@' < param_3) && (param_3 < 'G')) {
    *param_1 = (int)param_3 - 0x37;
  }
  if (('`' < param_3) && (param_3 < 'g')) {
    *param_1 = (int)param_3 - 0x57;
  }
  if (*param_1 < param_2) {
    uVar1 = 0;
  }
  else {
    uVar1 = 6;
  }
  return uVar1;
}



/* ===== 420780  FUN_00420780  size=433 ===== */

int FUN_00420780(int *param_1,int param_2,char *param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int local_2c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14 [3];
  char *local_8;
  
  local_1c = 0;
  if ((param_2 < 2) || (0x10 < param_2)) {
    return 4;
  }
  local_18 = FUN_00420400(param_1);
  if (3 < param_2) {
    local_18 = local_18 >> 1;
  }
  if (0xf < param_2) {
    local_18 = local_18 >> 1;
  }
  if (*param_4 < local_18 + 3) {
    *param_4 = local_18 + 3;
    return 8;
  }
  local_8 = param_3;
  FUN_00420080(local_14,0);
  if (*param_1 == -1) {
    *local_8 = '-';
    local_8 = local_8 + 1;
  }
  if (param_2 == 0x10) {
    local_20 = param_1[1];
    bVar1 = false;
    while (local_20 = local_20 + -1, -1 < local_20) {
      for (local_2c = 3; -1 < local_2c; local_2c = local_2c + -1) {
        uVar2 = *(uint *)(param_1[2] + local_20 * 4) >> ((byte)(local_2c << 3) & 0x1f) & 0xff;
        if (((uVar2 != 0) || (bVar1)) || (local_20 + local_2c == 0)) {
          iVar3 = sprintf(local_8,&DAT_007625cc,uVar2);
          local_8 = local_8 + iVar3;
          bVar1 = true;
        }
      }
    }
  }
  else {
    local_1c = FUN_00420210(local_14,param_1);
    if (local_1c != 0) goto LAB_0042091c;
    if (local_14[0] == -1) {
      local_14[0] = 1;
    }
    local_1c = FUN_00420940(local_14,param_2,&local_8);
    if (local_1c != 0) goto LAB_0042091c;
  }
  *local_8 = '\0';
  local_8 = local_8 + 1;
  *param_4 = (int)local_8 - (int)param_3;
LAB_0042091c:
  FUN_004200d0(local_14,0);
  return local_1c;
}



/* ===== 420940  FUN_00420940  size=211 ===== */

int FUN_00420940(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  uint local_c;
  int local_8;
  
  if ((param_2 < 2) || (0x10 < param_2)) {
    local_8 = 4;
  }
  else {
    local_8 = FUN_00423b20(&local_c,param_1,param_2);
    if (((local_8 == 0) && (local_8 = FUN_00423a10(param_1,0,param_1,param_2), local_8 == 0)) &&
       ((iVar1 = FUN_004212d0(param_1,0), iVar1 == 0 ||
        (local_8 = FUN_00420940(param_1,param_2,param_3), local_8 == 0)))) {
      if (local_c < 10) {
        *(char *)*param_3 = (char)local_c + '0';
        *param_3 = *param_3 + 1;
      }
      else {
        *(char *)*param_3 = (char)local_c + '7';
        *param_3 = *param_3 + 1;
      }
    }
  }
  return local_8;
}



/* ===== 420a20  FUN_00420a20  size=276 ===== */

void FUN_00420a20(undefined4 param_1,undefined4 param_2,FILE *param_3)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined1 local_418 [3];
  char acStack_415 [1029];
  uint local_10;
  size_t local_c;
  char *local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  memset(acStack_415 + 1,0,0x400);
  pcVar1 = fgets(acStack_415 + 1,0x3ff,param_3);
  if (pcVar1 != (char *)0x0) {
    sVar2 = strlen(acStack_415 + 1);
    local_c = sVar2;
    if (acStack_415[sVar2] == '\n') {
      local_c = sVar2 - 1;
      acStack_415[sVar2] = '\0';
    }
    if (acStack_415[local_c] == '\r') {
      pcVar1 = acStack_415 + local_c;
      local_c = local_c - 1;
      *pcVar1 = '\0';
    }
    local_8 = acStack_415 + local_c + 1;
    do {
      local_8 = local_8 + -1;
      if (local_8 < acStack_415 + 1) break;
      iVar3 = FUN_00420700(local_418,param_2,*local_8);
    } while (iVar3 == 0);
    FUN_004204a0(param_1,param_2,local_8 + 1);
  }
  FUN_006ccf30();
  return;
}



/* ===== 420b40  FUN_00420b40  size=308 ===== */

void FUN_00420b40(char *param_1,undefined4 param_2,undefined4 param_3,FILE *param_4)

{
  int iVar1;
  size_t sVar2;
  char local_414 [1024];
  uint local_14;
  int local_10;
  size_t local_c;
  size_t local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10 = 0x400;
  memset(local_414,0,0x400);
  local_10 = local_10 + -2;
  iVar1 = FUN_00420780(param_2,param_3,local_414,&local_10);
  if (iVar1 == 0) {
    if (param_1 == (char *)0x0) {
      param_1 = &DAT_00780854;
    }
    local_8 = strlen(param_1);
    local_c = strlen(local_414);
    local_414[local_c] = '\r';
    iVar1 = local_c + 1;
    local_c = local_c + 1;
    local_414[iVar1] = '\n';
    local_c = local_c + 1;
    if (param_4 == (FILE *)0x0) {
      printf(&DAT_007625d4,param_1,local_414);
    }
    else {
      sVar2 = fwrite(param_1,1,local_8,param_4);
      if (sVar2 == local_8) {
        fwrite(local_414,1,local_c,param_4);
      }
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 420c80  FUN_00420c80  size=246 ===== */

int FUN_00420c80(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  for (local_8 = 0; (local_8 < param_3 && (*(char *)(param_2 + local_8) == '\0'));
      local_8 = local_8 + 1) {
  }
  iVar1 = (param_3 - local_8) + 3;
  local_10 = FUN_00420150(param_1,(int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2);
  if ((local_10 == 0) && (local_10 = FUN_00420310(param_1,0), local_10 == 0)) {
    local_14 = 0;
    while (local_c = param_3 + -1, local_8 <= local_c) {
      *(uint *)(*(int *)(param_1 + 8) + ((int)(local_14 + ((int)local_14 >> 0x1f & 3U)) >> 2) * 4) =
           (uint)*(byte *)(param_2 + local_c) << (sbyte)((local_14 & 0x80000003) << 3) |
           *(uint *)(*(int *)(param_1 + 8) +
                    ((int)(local_14 + ((int)local_14 >> 0x1f & 3U)) >> 2) * 4);
      local_14 = local_14 + 1;
      param_3 = local_c;
    }
  }
  return local_10;
}



/* ===== 420d80  FUN_00420d80  size=165 ===== */

undefined4 FUN_00420d80(int param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  uint local_10;
  size_t local_c;
  int local_8;
  
  local_8 = FUN_00420480(param_1);
  if ((int)param_3 < local_8) {
    uVar1 = 8;
  }
  else {
    memset(param_2,0,param_3);
    local_10 = 0;
    for (; local_c = param_3 - 1, 0 < local_8; local_8 = local_8 + -1) {
      *(char *)((int)param_2 + local_c) =
           (char)(*(uint *)(*(int *)(param_1 + 8) +
                           ((int)(local_10 + ((int)local_10 >> 0x1f & 3U)) >> 2) * 4) >>
                 (sbyte)((local_10 & 0x80000003) << 3));
      local_10 = local_10 + 1;
      param_3 = local_c;
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 420e30  FUN_00420e30  size=351 ===== */

int FUN_00420e30(int param_1,uint param_2)

{
  uint uVar1;
  sbyte sVar2;
  int iVar3;
  int iVar4;
  uint local_14;
  int local_10;
  int local_c;
  
  local_14 = 0;
  iVar3 = (int)(param_2 + ((int)param_2 >> 0x1f & 0x1fU)) >> 5;
  iVar4 = FUN_00420400(param_1);
  if (((int)(iVar4 + param_2) <= *(int *)(param_1 + 4) * 0x20) ||
     (iVar4 = iVar4 + param_2 + 0x1f,
     local_10 = FUN_00420150(param_1,(int)(iVar4 + (iVar4 >> 0x1f & 0x1fU)) >> 5), local_10 == 0)) {
    local_10 = 0;
    if (0 < iVar3) {
      local_c = *(int *)(param_1 + 4);
      while (local_c = local_c + -1, iVar3 <= local_c) {
        *(undefined4 *)(*(int *)(param_1 + 8) + local_c * 4) =
             *(undefined4 *)(*(int *)(param_1 + 8) + (local_c - iVar3) * 4);
      }
      for (; -1 < local_c; local_c = local_c + -1) {
        *(undefined4 *)(*(int *)(param_1 + 8) + local_c * 4) = 0;
      }
    }
    local_c = iVar3;
    if ((param_2 & 0x1f) != 0) {
      for (; local_c < *(int *)(param_1 + 4); local_c = local_c + 1) {
        sVar2 = (sbyte)(param_2 & 0x1f);
        uVar1 = *(uint *)(*(int *)(param_1 + 8) + local_c * 4);
        *(int *)(*(int *)(param_1 + 8) + local_c * 4) =
             *(int *)(*(int *)(param_1 + 8) + local_c * 4) << sVar2;
        *(uint *)(*(int *)(param_1 + 8) + local_c * 4) =
             *(uint *)(*(int *)(param_1 + 8) + local_c * 4) | local_14;
        local_14 = uVar1 >> (0x20U - sVar2 & 0x1f);
      }
    }
  }
  return local_10;
}



/* ===== 420f90  FUN_00420f90  size=276 ===== */

undefined4 FUN_00420f90(int param_1,uint param_2)

{
  sbyte sVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_c;
  
  local_14 = 0;
  iVar2 = (int)(param_2 + ((int)param_2 >> 0x1f & 0x1fU)) >> 5;
  if (0 < iVar2) {
    for (local_c = 0; local_c < *(int *)(param_1 + 4) - iVar2; local_c = local_c + 1) {
      *(undefined4 *)(*(int *)(param_1 + 8) + local_c * 4) =
           *(undefined4 *)(*(int *)(param_1 + 8) + (local_c + iVar2) * 4);
    }
    for (; local_c < *(int *)(param_1 + 4); local_c = local_c + 1) {
      *(undefined4 *)(*(int *)(param_1 + 8) + local_c * 4) = 0;
    }
  }
  if ((param_2 & 0x1f) != 0) {
    local_c = *(int *)(param_1 + 4);
    while (local_c = local_c + -1, -1 < local_c) {
      sVar1 = (sbyte)(param_2 & 0x1f);
      iVar2 = *(int *)(*(int *)(param_1 + 8) + local_c * 4);
      *(uint *)(*(int *)(param_1 + 8) + local_c * 4) =
           *(uint *)(*(int *)(param_1 + 8) + local_c * 4) >> sVar1;
      *(uint *)(*(int *)(param_1 + 8) + local_c * 4) =
           *(uint *)(*(int *)(param_1 + 8) + local_c * 4) | local_14;
      local_14 = iVar2 << (0x20U - sVar1 & 0x1f);
    }
  }
  return 0;
}



/* ===== 4210b0  FUN_004210b0  size=237 ===== */

undefined4 FUN_004210b0(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_c;
  int local_8;
  
  local_8 = *(int *)(param_1 + 4);
  do {
    local_8 = local_8 + -1;
    if (local_8 < 0) break;
  } while (*(int *)(*(int *)(param_1 + 8) + local_8 * 4) == 0);
  local_c = *(int *)(param_2 + 4);
  do {
    local_c = local_c + -1;
    if (local_c < 0) break;
  } while (*(int *)(*(int *)(param_2 + 8) + local_c * 4) == 0);
  if ((local_8 < 0) && (local_c < 0)) {
    uVar1 = 0;
  }
  else if (local_c < local_8) {
    uVar1 = 1;
  }
  else if (local_8 < local_c) {
    uVar1 = 0xffffffff;
  }
  else {
    for (; -1 < local_8; local_8 = local_8 + -1) {
      if (*(uint *)(*(int *)(param_2 + 8) + local_8 * 4) <
          *(uint *)(*(int *)(param_1 + 8) + local_8 * 4)) {
        return 1;
      }
      if (*(uint *)(*(int *)(param_1 + 8) + local_8 * 4) <
          *(uint *)(*(int *)(param_2 + 8) + local_8 * 4)) {
        return 0xffffffff;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 4211a0  FUN_004211a0  size=298 ===== */

int FUN_004211a0(int *param_1,int *param_2)

{
  int iVar1;
  int local_c;
  int local_8;
  
  local_8 = param_1[1];
  do {
    local_8 = local_8 + -1;
    if (local_8 < 0) break;
  } while (*(int *)(param_1[2] + local_8 * 4) == 0);
  local_c = param_2[1];
  do {
    local_c = local_c + -1;
    if (local_c < 0) break;
  } while (*(int *)(param_2[2] + local_c * 4) == 0);
  if ((local_8 < 0) && (local_c < 0)) {
    iVar1 = 0;
  }
  else if (local_c < local_8) {
    iVar1 = *param_1;
  }
  else if (local_8 < local_c) {
    iVar1 = -*param_1;
  }
  else if ((*param_1 < 1) || (-1 < *param_2)) {
    if ((*param_2 < 1) || (-1 < *param_1)) {
      for (; -1 < local_8; local_8 = local_8 + -1) {
        if (*(uint *)(param_2[2] + local_8 * 4) < *(uint *)(param_1[2] + local_8 * 4)) {
          return *param_1;
        }
        if (*(uint *)(param_1[2] + local_8 * 4) < *(uint *)(param_2[2] + local_8 * 4)) {
          return -*param_1;
        }
      }
      iVar1 = 0;
    }
    else {
      iVar1 = -1;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}



/* ===== 4212d0  FUN_004212d0  size=83 ===== */

void FUN_004212d0(undefined4 param_1,int param_2)

{
  int local_18;
  int local_14 [2];
  int *local_c;
  int local_8;
  
  if (param_2 < 0) {
    local_18 = -param_2;
  }
  else {
    local_18 = param_2;
  }
  local_8 = local_18;
  local_14[0] = (uint)(-1 < param_2) * 2 + -1;
  local_14[1] = 1;
  local_c = &local_8;
  FUN_004211a0(param_1,local_14);
  return;
}



/* ===== 421330  FUN_00421330  size=402 ===== */

int FUN_00421330(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int local_1c;
  uint *local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  puVar2 = param_2;
  if (param_1 == param_3) {
    param_2 = param_1;
    param_3 = puVar2;
  }
  if ((param_1 == param_2) || (local_10 = FUN_00420210(param_1,param_2), local_10 == 0)) {
    *param_1 = 1;
    local_1c = param_3[1];
    do {
      iVar3 = local_1c;
      local_1c = iVar3 + -1;
      if (local_1c < 0) break;
    } while (*(int *)(param_3[2] + local_1c * 4) == 0);
    local_10 = FUN_00420150(param_1,iVar3);
    if (local_10 == 0) {
      local_18 = (uint *)param_3[2];
      local_8 = (uint *)param_1[2];
      local_14 = 0;
      for (local_c = 0; local_c <= local_1c; local_c = local_c + 1) {
        *local_8 = *local_8 + local_14;
        uVar1 = *local_8;
        *local_8 = *local_8 + *local_18;
        local_14 = (uint)(*local_8 < *local_18) + (uint)(uVar1 < local_14);
        local_18 = local_18 + 1;
        local_8 = local_8 + 1;
      }
      for (; local_14 != 0; local_14 = (uint)(*local_8 < local_14)) {
        if ((int)param_1[1] <= local_c) {
          iVar3 = FUN_00420150(param_1,local_c + 1);
          if (iVar3 != 0) {
            return iVar3;
          }
          local_8 = (uint *)(param_1[2] + local_c * 4);
          local_10 = 0;
        }
        *local_8 = *local_8 + local_14;
        local_c = local_c + 1;
      }
    }
  }
  return local_10;
}



/* ===== 4214d0  FUN_004214d0  size=243 ===== */

int FUN_004214d0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  int local_18;
  int local_14;
  undefined4 local_10 [3];
  
  iVar1 = FUN_004210b0(param_2,param_3);
  if (iVar1 < 0) {
    return 10;
  }
  FUN_00420080(local_10,0);
  if (param_1 == param_3) {
    local_18 = FUN_00420210(local_10,param_3);
    if (local_18 != 0) goto LAB_004215ae;
    param_3 = local_10;
  }
  if ((param_1 == param_2) || (local_18 = FUN_00420210(param_1,param_2), local_18 == 0)) {
    *param_1 = 1;
    local_18 = 0;
    local_14 = param_3[1];
    do {
      iVar1 = local_14;
      local_14 = iVar1 + -1;
      if (local_14 < 0) break;
    } while (*(int *)(param_3[2] + local_14 * 4) == 0);
    FUN_004215d0(iVar1,param_3[2],param_1[2]);
  }
LAB_004215ae:
  FUN_004200d0(local_10,0);
  return local_18;
}



/* ===== 4215d0  FUN_004215d0  size=185 ===== */

void FUN_004215d0(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint local_10;
  int local_8;
  
  local_10 = 0;
  for (local_8 = 0; local_8 < param_1; local_8 = local_8 + 1) {
    uVar1 = *param_3;
    *param_3 = *param_3 - local_10;
    local_10 = (uint)(*param_3 < *param_2) + (uint)(uVar1 < local_10);
    *param_3 = *param_3 - *param_2;
    param_2 = param_2 + 1;
    param_3 = param_3 + 1;
  }
  for (; local_10 != 0; local_10 = (uint)(uVar1 < local_10)) {
    uVar1 = *param_3;
    *param_3 = *param_3 - local_10;
    param_3 = param_3 + 1;
  }
  return;
}



/* ===== 421690  FUN_00421690  size=179 ===== */

int FUN_00421690(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int local_c;
  
  iVar1 = *param_2;
  if (*param_2 * *param_3 < 0) {
    iVar2 = FUN_004210b0(param_2,param_3);
    if (iVar2 < 0) {
      local_c = FUN_004214d0(param_1,param_3,param_2);
      if (local_c == 0) {
        *param_1 = -iVar1;
      }
    }
    else {
      local_c = FUN_004214d0(param_1,param_2,param_3);
      if (local_c == 0) {
        *param_1 = iVar1;
      }
    }
  }
  else {
    local_c = FUN_00421330(param_1,param_2,param_3);
    if (local_c == 0) {
      *param_1 = iVar1;
    }
  }
  return local_c;
}



/* ===== 421750  FUN_00421750  size=179 ===== */

int FUN_00421750(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int local_c;
  
  iVar1 = *param_2;
  if (*param_2 * *param_3 < 1) {
    local_c = FUN_00421330(param_1,param_2,param_3);
    if (local_c == 0) {
      *param_1 = iVar1;
    }
  }
  else {
    iVar2 = FUN_004210b0(param_2,param_3);
    if (iVar2 < 0) {
      local_c = FUN_004214d0(param_1,param_3,param_2);
      if (local_c == 0) {
        *param_1 = -iVar1;
      }
    }
    else {
      local_c = FUN_004214d0(param_1,param_2,param_3);
      if (local_c == 0) {
        *param_1 = iVar1;
      }
    }
  }
  return local_c;
}



/* ===== 421810  FUN_00421810  size=87 ===== */

void FUN_00421810(undefined4 param_1,undefined4 param_2,int param_3)

{
  int local_18;
  int local_14 [2];
  int *local_c;
  int local_8;
  
  if (param_3 < 0) {
    local_18 = -param_3;
  }
  else {
    local_18 = param_3;
  }
  local_8 = local_18;
  local_14[0] = (uint)(-1 < param_3) * 2 + -1;
  local_14[1] = 1;
  local_c = &local_8;
  FUN_00421690(param_1,param_2,local_14);
  return;
}



/* ===== 421870  FUN_00421870  size=87 ===== */

void FUN_00421870(undefined4 param_1,undefined4 param_2,int param_3)

{
  int local_18;
  int local_14 [2];
  int *local_c;
  int local_8;
  
  if (param_3 < 0) {
    local_18 = -param_3;
  }
  else {
    local_18 = param_3;
  }
  local_8 = local_18;
  local_14[0] = (uint)(-1 < param_3) * 2 + -1;
  local_14[1] = 1;
  local_c = &local_8;
  FUN_00421750(param_1,param_2,local_14);
  return;
}



/* ===== 4218d0  FUN_004218d0  size=381 ===== */

int FUN_004218d0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int local_28;
  int local_24 [3];
  int local_18;
  int local_14;
  int local_10 [3];
  
  FUN_00420080(local_24,local_10,0);
  if (param_1 == param_2) {
    local_18 = FUN_00420210(local_24,param_2);
    if (local_18 != 0) goto LAB_00421a34;
    param_2 = local_24;
    local_18 = 0;
  }
  if (param_1 == param_3) {
    local_18 = FUN_00420210(local_10,param_3);
    if (local_18 != 0) goto LAB_00421a34;
    param_3 = local_10;
    local_18 = 0;
  }
  local_14 = param_2[1];
  do {
    iVar1 = local_14;
    local_14 = iVar1 + -1;
    if (local_14 < 0) break;
  } while (*(int *)(param_2[2] + local_14 * 4) == 0);
  local_28 = param_3[1];
  do {
    local_28 = local_28 + -1;
    if (local_28 < 0) break;
  } while (*(int *)(param_3[2] + local_28 * 4) == 0);
  local_18 = FUN_00420150(param_1,iVar1 + 1 + local_28);
  if ((local_18 == 0) && (local_18 = FUN_00420310(param_1,0), local_18 == 0)) {
    local_14 = local_14 + 1;
    for (; -1 < local_28; local_28 = local_28 + -1) {
      FUN_00421a50(local_14,param_2[2],param_1[2] + local_28 * 4,
                   *(undefined4 *)(param_3[2] + local_28 * 4));
    }
    *param_1 = *param_2 * *param_3;
  }
LAB_00421a34:
  FUN_004200d0(local_10,local_24,0);
  return local_18;
}



/* ===== 421a50  FUN_00421a50  size=6292 ===== */

void FUN_00421a50(int param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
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
  uint local_8;
  
  local_8 = 0;
  for (; 0xf < param_1; param_1 = param_1 + -0x10) {
    uVar3 = param_4 & 0xffff;
    uVar8 = param_4 >> 0x10;
    uVar9 = (*param_2 & 0xffff) * uVar8;
    uVar4 = (*param_2 >> 0x10) * uVar3;
    uVar10 = uVar9 * 0x10000;
    uVar1 = uVar4 * 0x10000;
    uVar5 = (*param_2 & 0xffff) * uVar3 + uVar10;
    uVar6 = uVar5 + uVar1;
    uVar7 = uVar6 + local_8;
    uVar11 = uVar7 + *param_3;
    uVar9 = (uint)(uVar11 < *param_3) +
            (uint)(uVar7 < local_8) +
            (uint)(uVar6 < uVar1) +
            (uint)(uVar5 < uVar10) + (uVar4 >> 0x10) + (uVar9 >> 0x10) + (*param_2 >> 0x10) * uVar8;
    *param_3 = uVar11;
    puVar2 = param_3 + 1;
    uVar5 = param_2[1] & 0xffff;
    uVar6 = param_2[1] >> 0x10;
    uVar1 = uVar5 * uVar8;
    uVar10 = uVar6 * uVar3;
    uVar4 = uVar1 * 0x10000;
    uVar7 = uVar10 * 0x10000;
    uVar11 = uVar5 * uVar3 + uVar4;
    uVar12 = uVar11 + uVar7;
    uVar13 = uVar12 + uVar9;
    uVar5 = uVar13 + *puVar2;
    uVar1 = (uint)(uVar5 < *puVar2) +
            (uint)(uVar13 < uVar9) +
            (uint)(uVar12 < uVar7) +
            (uint)(uVar11 < uVar4) + (uVar10 >> 0x10) + (uVar1 >> 0x10) + uVar6 * uVar8;
    *puVar2 = uVar5;
    puVar2 = param_3 + 2;
    uVar4 = param_2[2] & 0xffff;
    uVar12 = param_2[2] >> 0x10;
    uVar9 = uVar4 * uVar8;
    uVar5 = uVar12 * uVar3;
    uVar10 = uVar9 * 0x10000;
    uVar13 = uVar5 * 0x10000;
    uVar4 = uVar4 * uVar3 + uVar10;
    uVar6 = uVar4 + uVar13;
    uVar7 = uVar6 + uVar1;
    uVar11 = uVar7 + *puVar2;
    uVar5 = (uint)(uVar11 < *puVar2) +
            (uint)(uVar7 < uVar1) +
            (uint)(uVar6 < uVar13) +
            (uint)(uVar4 < uVar10) + (uVar5 >> 0x10) + (uVar9 >> 0x10) + uVar12 * uVar8;
    *puVar2 = uVar11;
    puVar2 = param_3 + 3;
    uVar6 = param_2[3] & 0xffff;
    uVar1 = param_2[3] >> 0x10;
    uVar11 = uVar6 * uVar8;
    uVar7 = uVar1 * uVar3;
    uVar12 = uVar11 * 0x10000;
    uVar4 = uVar7 * 0x10000;
    uVar6 = uVar6 * uVar3 + uVar12;
    uVar9 = uVar6 + uVar4;
    uVar10 = uVar9 + uVar5;
    uVar13 = uVar10 + *puVar2;
    uVar9 = (uint)(uVar13 < *puVar2) +
            (uint)(uVar10 < uVar5) +
            (uint)(uVar9 < uVar4) +
            (uint)(uVar6 < uVar12) + (uVar7 >> 0x10) + (uVar11 >> 0x10) + uVar1 * uVar8;
    *puVar2 = uVar13;
    puVar2 = param_3 + 4;
    uVar5 = param_2[4] & 0xffff;
    uVar6 = param_2[4] >> 0x10;
    uVar1 = uVar5 * uVar8;
    uVar10 = uVar6 * uVar3;
    uVar4 = uVar1 * 0x10000;
    uVar7 = uVar10 * 0x10000;
    uVar11 = uVar5 * uVar3 + uVar4;
    uVar12 = uVar11 + uVar7;
    uVar13 = uVar12 + uVar9;
    uVar5 = uVar13 + *puVar2;
    uVar1 = (uint)(uVar5 < *puVar2) +
            (uint)(uVar13 < uVar9) +
            (uint)(uVar12 < uVar7) +
            (uint)(uVar11 < uVar4) + (uVar10 >> 0x10) + (uVar1 >> 0x10) + uVar6 * uVar8;
    *puVar2 = uVar5;
    puVar2 = param_3 + 5;
    uVar4 = param_2[5] & 0xffff;
    uVar12 = param_2[5] >> 0x10;
    uVar9 = uVar4 * uVar8;
    uVar5 = uVar12 * uVar3;
    uVar10 = uVar9 * 0x10000;
    uVar13 = uVar5 * 0x10000;
    uVar4 = uVar4 * uVar3 + uVar10;
    uVar6 = uVar4 + uVar13;
    uVar7 = uVar6 + uVar1;
    uVar11 = uVar7 + *puVar2;
    uVar5 = (uint)(uVar11 < *puVar2) +
            (uint)(uVar7 < uVar1) +
            (uint)(uVar6 < uVar13) +
            (uint)(uVar4 < uVar10) + (uVar5 >> 0x10) + (uVar9 >> 0x10) + uVar12 * uVar8;
    *puVar2 = uVar11;
    puVar2 = param_3 + 6;
    uVar6 = param_2[6] & 0xffff;
    uVar1 = param_2[6] >> 0x10;
    uVar11 = uVar6 * uVar8;
    uVar7 = uVar1 * uVar3;
    uVar12 = uVar11 * 0x10000;
    uVar4 = uVar7 * 0x10000;
    uVar6 = uVar6 * uVar3 + uVar12;
    uVar9 = uVar6 + uVar4;
    uVar10 = uVar9 + uVar5;
    uVar13 = uVar10 + *puVar2;
    uVar9 = (uint)(uVar13 < *puVar2) +
            (uint)(uVar10 < uVar5) +
            (uint)(uVar9 < uVar4) +
            (uint)(uVar6 < uVar12) + (uVar7 >> 0x10) + (uVar11 >> 0x10) + uVar1 * uVar8;
    *puVar2 = uVar13;
    puVar2 = param_3 + 7;
    uVar5 = param_2[7] & 0xffff;
    uVar6 = param_2[7] >> 0x10;
    uVar1 = uVar5 * uVar8;
    uVar10 = uVar6 * uVar3;
    uVar4 = uVar1 * 0x10000;
    uVar7 = uVar10 * 0x10000;
    uVar11 = uVar5 * uVar3 + uVar4;
    uVar12 = uVar11 + uVar7;
    uVar13 = uVar12 + uVar9;
    uVar5 = uVar13 + *puVar2;
    uVar1 = (uint)(uVar5 < *puVar2) +
            (uint)(uVar13 < uVar9) +
            (uint)(uVar12 < uVar7) +
            (uint)(uVar11 < uVar4) + (uVar10 >> 0x10) + (uVar1 >> 0x10) + uVar6 * uVar8;
    *puVar2 = uVar5;
    puVar2 = param_3 + 8;
    uVar4 = param_2[8] & 0xffff;
    uVar12 = param_2[8] >> 0x10;
    uVar9 = uVar4 * uVar8;
    uVar5 = uVar12 * uVar3;
    uVar10 = uVar9 * 0x10000;
    uVar13 = uVar5 * 0x10000;
    uVar4 = uVar4 * uVar3 + uVar10;
    uVar6 = uVar4 + uVar13;
    uVar7 = uVar6 + uVar1;
    uVar11 = uVar7 + *puVar2;
    uVar5 = (uint)(uVar11 < *puVar2) +
            (uint)(uVar7 < uVar1) +
            (uint)(uVar6 < uVar13) +
            (uint)(uVar4 < uVar10) + (uVar5 >> 0x10) + (uVar9 >> 0x10) + uVar12 * uVar8;
    *puVar2 = uVar11;
    puVar2 = param_3 + 9;
    uVar6 = param_2[9] & 0xffff;
    uVar1 = param_2[9] >> 0x10;
    uVar11 = uVar6 * uVar8;
    uVar7 = uVar1 * uVar3;
    uVar12 = uVar11 * 0x10000;
    uVar4 = uVar7 * 0x10000;
    uVar6 = uVar6 * uVar3 + uVar12;
    uVar9 = uVar6 + uVar4;
    uVar10 = uVar9 + uVar5;
    uVar13 = uVar10 + *puVar2;
    uVar9 = (uint)(uVar13 < *puVar2) +
            (uint)(uVar10 < uVar5) +
            (uint)(uVar9 < uVar4) +
            (uint)(uVar6 < uVar12) + (uVar7 >> 0x10) + (uVar11 >> 0x10) + uVar1 * uVar8;
    *puVar2 = uVar13;
    puVar2 = param_3 + 10;
    uVar5 = param_2[10] & 0xffff;
    uVar6 = param_2[10] >> 0x10;
    uVar1 = uVar5 * uVar8;
    uVar10 = uVar6 * uVar3;
    uVar4 = uVar1 * 0x10000;
    uVar7 = uVar10 * 0x10000;
    uVar11 = uVar5 * uVar3 + uVar4;
    uVar12 = uVar11 + uVar7;
    uVar13 = uVar12 + uVar9;
    uVar5 = uVar13 + *puVar2;
    uVar1 = (uint)(uVar5 < *puVar2) +
            (uint)(uVar13 < uVar9) +
            (uint)(uVar12 < uVar7) +
            (uint)(uVar11 < uVar4) + (uVar10 >> 0x10) + (uVar1 >> 0x10) + uVar6 * uVar8;
    *puVar2 = uVar5;
    puVar2 = param_3 + 0xb;
    uVar4 = param_2[0xb] & 0xffff;
    uVar12 = param_2[0xb] >> 0x10;
    uVar9 = uVar4 * uVar8;
    uVar5 = uVar12 * uVar3;
    uVar10 = uVar9 * 0x10000;
    uVar13 = uVar5 * 0x10000;
    uVar4 = uVar4 * uVar3 + uVar10;
    uVar6 = uVar4 + uVar13;
    uVar7 = uVar6 + uVar1;
    uVar11 = uVar7 + *puVar2;
    uVar5 = (uint)(uVar11 < *puVar2) +
            (uint)(uVar7 < uVar1) +
            (uint)(uVar6 < uVar13) +
            (uint)(uVar4 < uVar10) + (uVar5 >> 0x10) + (uVar9 >> 0x10) + uVar12 * uVar8;
    *puVar2 = uVar11;
    puVar2 = param_3 + 0xc;
    uVar6 = param_2[0xc] & 0xffff;
    uVar1 = param_2[0xc] >> 0x10;
    uVar11 = uVar6 * uVar8;
    uVar7 = uVar1 * uVar3;
    uVar12 = uVar11 * 0x10000;
    uVar4 = uVar7 * 0x10000;
    uVar6 = uVar6 * uVar3 + uVar12;
    uVar9 = uVar6 + uVar4;
    uVar10 = uVar9 + uVar5;
    uVar13 = uVar10 + *puVar2;
    uVar9 = (uint)(uVar13 < *puVar2) +
            (uint)(uVar10 < uVar5) +
            (uint)(uVar9 < uVar4) +
            (uint)(uVar6 < uVar12) + (uVar7 >> 0x10) + (uVar11 >> 0x10) + uVar1 * uVar8;
    *puVar2 = uVar13;
    puVar2 = param_3 + 0xd;
    uVar5 = param_2[0xd] & 0xffff;
    uVar6 = param_2[0xd] >> 0x10;
    uVar1 = uVar5 * uVar8;
    uVar10 = uVar6 * uVar3;
    uVar4 = uVar1 * 0x10000;
    uVar7 = uVar10 * 0x10000;
    uVar11 = uVar5 * uVar3 + uVar4;
    uVar12 = uVar11 + uVar7;
    uVar13 = uVar12 + uVar9;
    uVar5 = uVar13 + *puVar2;
    uVar1 = (uint)(uVar5 < *puVar2) +
            (uint)(uVar13 < uVar9) +
            (uint)(uVar12 < uVar7) +
            (uint)(uVar11 < uVar4) + (uVar10 >> 0x10) + (uVar1 >> 0x10) + uVar6 * uVar8;
    *puVar2 = uVar5;
    puVar2 = param_3 + 0xe;
    uVar4 = param_2[0xe] & 0xffff;
    uVar12 = param_2[0xe] >> 0x10;
    uVar9 = uVar4 * uVar8;
    uVar5 = uVar12 * uVar3;
    uVar10 = uVar9 * 0x10000;
    uVar13 = uVar5 * 0x10000;
    uVar4 = uVar4 * uVar3 + uVar10;
    uVar6 = uVar4 + uVar13;
    uVar7 = uVar6 + uVar1;
    uVar11 = uVar7 + *puVar2;
    uVar5 = (uint)(uVar11 < *puVar2) +
            (uint)(uVar7 < uVar1) +
            (uint)(uVar6 < uVar13) +
            (uint)(uVar4 < uVar10) + (uVar5 >> 0x10) + (uVar9 >> 0x10) + uVar12 * uVar8;
    *puVar2 = uVar11;
    puVar2 = param_3 + 0xf;
    uVar6 = param_2[0xf] & 0xffff;
    uVar1 = param_2[0xf] >> 0x10;
    param_2 = param_2 + 0x10;
    uVar10 = uVar6 * uVar8;
    uVar7 = uVar1 * uVar3;
    uVar11 = uVar10 * 0x10000;
    uVar4 = uVar7 * 0x10000;
    uVar6 = uVar6 * uVar3 + uVar11;
    uVar3 = uVar6 + uVar4;
    uVar9 = uVar3 + uVar5;
    uVar12 = uVar9 + *puVar2;
    local_8 = (uint)(uVar12 < *puVar2) +
              (uint)(uVar9 < uVar5) +
              (uint)(uVar3 < uVar4) +
              (uint)(uVar6 < uVar11) + (uVar7 >> 0x10) + (uVar10 >> 0x10) + uVar1 * uVar8;
    *puVar2 = uVar12;
    param_3 = param_3 + 0x10;
  }
  for (; 7 < param_1; param_1 = param_1 + -8) {
    uVar8 = param_4 & 0xffff;
    uVar1 = param_4 >> 0x10;
    uVar4 = (*param_2 & 0xffff) * uVar1;
    uVar3 = (*param_2 >> 0x10) * uVar8;
    uVar5 = uVar4 * 0x10000;
    uVar7 = uVar3 * 0x10000;
    uVar9 = (*param_2 & 0xffff) * uVar8 + uVar5;
    uVar10 = uVar9 + uVar7;
    uVar11 = uVar10 + local_8;
    uVar6 = uVar11 + *param_3;
    uVar4 = (uint)(uVar6 < *param_3) +
            (uint)(uVar11 < local_8) +
            (uint)(uVar10 < uVar7) +
            (uint)(uVar9 < uVar5) + (uVar3 >> 0x10) + (uVar4 >> 0x10) + (*param_2 >> 0x10) * uVar1;
    *param_3 = uVar6;
    puVar2 = param_3 + 1;
    uVar5 = param_2[1] & 0xffff;
    uVar12 = param_2[1] >> 0x10;
    uVar9 = uVar5 * uVar1;
    uVar6 = uVar12 * uVar8;
    uVar10 = uVar9 * 0x10000;
    uVar13 = uVar6 * 0x10000;
    uVar5 = uVar5 * uVar8 + uVar10;
    uVar7 = uVar5 + uVar13;
    uVar3 = uVar7 + uVar4;
    uVar11 = uVar3 + *puVar2;
    uVar6 = (uint)(uVar11 < *puVar2) +
            (uint)(uVar3 < uVar4) +
            (uint)(uVar7 < uVar13) +
            (uint)(uVar5 < uVar10) + (uVar6 >> 0x10) + (uVar9 >> 0x10) + uVar12 * uVar1;
    *puVar2 = uVar11;
    puVar2 = param_3 + 2;
    uVar7 = param_2[2] & 0xffff;
    uVar4 = param_2[2] >> 0x10;
    uVar11 = uVar7 * uVar1;
    uVar3 = uVar4 * uVar8;
    uVar12 = uVar11 * 0x10000;
    uVar5 = uVar3 * 0x10000;
    uVar7 = uVar7 * uVar8 + uVar12;
    uVar9 = uVar7 + uVar5;
    uVar10 = uVar9 + uVar6;
    uVar13 = uVar10 + *puVar2;
    uVar9 = (uint)(uVar13 < *puVar2) +
            (uint)(uVar10 < uVar6) +
            (uint)(uVar9 < uVar5) +
            (uint)(uVar7 < uVar12) + (uVar3 >> 0x10) + (uVar11 >> 0x10) + uVar4 * uVar1;
    *puVar2 = uVar13;
    puVar2 = param_3 + 3;
    uVar6 = param_2[3] & 0xffff;
    uVar7 = param_2[3] >> 0x10;
    uVar4 = uVar6 * uVar1;
    uVar10 = uVar7 * uVar8;
    uVar5 = uVar4 * 0x10000;
    uVar3 = uVar10 * 0x10000;
    uVar11 = uVar6 * uVar8 + uVar5;
    uVar12 = uVar11 + uVar3;
    uVar13 = uVar12 + uVar9;
    uVar6 = uVar13 + *puVar2;
    uVar4 = (uint)(uVar6 < *puVar2) +
            (uint)(uVar13 < uVar9) +
            (uint)(uVar12 < uVar3) +
            (uint)(uVar11 < uVar5) + (uVar10 >> 0x10) + (uVar4 >> 0x10) + uVar7 * uVar1;
    *puVar2 = uVar6;
    puVar2 = param_3 + 4;
    uVar5 = param_2[4] & 0xffff;
    uVar12 = param_2[4] >> 0x10;
    uVar9 = uVar5 * uVar1;
    uVar6 = uVar12 * uVar8;
    uVar10 = uVar9 * 0x10000;
    uVar13 = uVar6 * 0x10000;
    uVar5 = uVar5 * uVar8 + uVar10;
    uVar7 = uVar5 + uVar13;
    uVar3 = uVar7 + uVar4;
    uVar11 = uVar3 + *puVar2;
    uVar6 = (uint)(uVar11 < *puVar2) +
            (uint)(uVar3 < uVar4) +
            (uint)(uVar7 < uVar13) +
            (uint)(uVar5 < uVar10) + (uVar6 >> 0x10) + (uVar9 >> 0x10) + uVar12 * uVar1;
    *puVar2 = uVar11;
    puVar2 = param_3 + 5;
    uVar7 = param_2[5] & 0xffff;
    uVar4 = param_2[5] >> 0x10;
    uVar11 = uVar7 * uVar1;
    uVar3 = uVar4 * uVar8;
    uVar12 = uVar11 * 0x10000;
    uVar5 = uVar3 * 0x10000;
    uVar7 = uVar7 * uVar8 + uVar12;
    uVar9 = uVar7 + uVar5;
    uVar10 = uVar9 + uVar6;
    uVar13 = uVar10 + *puVar2;
    uVar9 = (uint)(uVar13 < *puVar2) +
            (uint)(uVar10 < uVar6) +
            (uint)(uVar9 < uVar5) +
            (uint)(uVar7 < uVar12) + (uVar3 >> 0x10) + (uVar11 >> 0x10) + uVar4 * uVar1;
    *puVar2 = uVar13;
    puVar2 = param_3 + 6;
    uVar6 = param_2[6] & 0xffff;
    uVar7 = param_2[6] >> 0x10;
    uVar4 = uVar6 * uVar1;
    uVar10 = uVar7 * uVar8;
    uVar5 = uVar4 * 0x10000;
    uVar3 = uVar10 * 0x10000;
    uVar11 = uVar6 * uVar8 + uVar5;
    uVar12 = uVar11 + uVar3;
    uVar13 = uVar12 + uVar9;
    uVar6 = uVar13 + *puVar2;
    uVar4 = (uint)(uVar6 < *puVar2) +
            (uint)(uVar13 < uVar9) +
            (uint)(uVar12 < uVar3) +
            (uint)(uVar11 < uVar5) + (uVar10 >> 0x10) + (uVar4 >> 0x10) + uVar7 * uVar1;
    *puVar2 = uVar6;
    puVar2 = param_3 + 7;
    uVar5 = param_2[7] & 0xffff;
    uVar12 = param_2[7] >> 0x10;
    param_2 = param_2 + 8;
    uVar9 = uVar5 * uVar1;
    uVar6 = uVar12 * uVar8;
    uVar10 = uVar9 * 0x10000;
    uVar13 = uVar6 * 0x10000;
    uVar5 = uVar5 * uVar8 + uVar10;
    uVar7 = uVar5 + uVar13;
    uVar3 = uVar7 + uVar4;
    uVar11 = uVar3 + *puVar2;
    local_8 = (uint)(uVar11 < *puVar2) +
              (uint)(uVar3 < uVar4) +
              (uint)(uVar7 < uVar13) +
              (uint)(uVar5 < uVar10) + (uVar6 >> 0x10) + (uVar9 >> 0x10) + uVar12 * uVar1;
    *puVar2 = uVar11;
    param_3 = param_3 + 8;
  }
  for (; 0 < param_1; param_1 = param_1 + -1) {
    uVar1 = *param_2;
    uVar4 = *param_2;
    param_2 = param_2 + 1;
    uVar9 = (uVar1 & 0xffff) * (param_4 >> 0x10);
    uVar6 = (uVar4 >> 0x10) * (param_4 & 0xffff);
    uVar10 = uVar9 * 0x10000;
    uVar5 = uVar6 * 0x10000;
    uVar1 = (uVar1 & 0xffff) * (param_4 & 0xffff) + uVar10;
    uVar7 = uVar1 + uVar5;
    uVar3 = uVar7 + local_8;
    uVar11 = uVar3 + *param_3;
    local_8 = (uint)(uVar11 < *param_3) +
              (uint)(uVar3 < local_8) +
              (uint)(uVar7 < uVar5) +
              (uint)(uVar1 < uVar10) +
              (uVar6 >> 0x10) + (uVar9 >> 0x10) + (uVar4 >> 0x10) * (param_4 >> 0x10);
    *param_3 = uVar11;
    param_3 = param_3 + 1;
  }
  do {
    *param_3 = *param_3 + local_8;
    local_8 = (uint)(*param_3 < local_8);
    param_3 = param_3 + 1;
  } while (local_8 != 0);
  return;
}



/* ===== 4232f0  FUN_004232f0  size=56 ===== */

void FUN_004232f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_14 = 1;
  local_10 = 1;
  local_c = &local_8;
  local_8 = param_3;
  FUN_004218d0(param_1,param_2,&local_14);
  return;
}



/* ===== 423330  FUN_00423330  size=1758 ===== */

int FUN_00423330(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  uint local_6c;
  uint local_64;
  uint local_5c;
  uint local_58;
  undefined1 local_50 [8];
  undefined4 *local_48;
  undefined1 local_44 [8];
  undefined4 *local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined1 local_10 [8];
  int local_8;
  
  iVar1 = FUN_004212d0(param_4,0);
  if (iVar1 == 0) {
    return 0xc;
  }
  FUN_00420080(&local_38,&local_2c,local_10,local_50,local_44,0);
  iVar1 = FUN_004210b0(param_3,param_4);
  if (iVar1 < 0) {
    if (((param_1 == (int *)0x0) || (local_1c = FUN_00420310(param_1,0), local_1c == 0)) &&
       ((param_2 == (int *)0x0 || (local_1c = FUN_00420210(param_2,param_3), local_1c == 0)))) {
      return 0;
    }
  }
  else {
    local_1c = FUN_00420210(&local_38,param_3);
    if ((local_1c == 0) && (local_1c = FUN_00420210(&local_2c,param_4), local_1c == 0)) {
      local_2c = 1;
      local_38 = 1;
      local_1c = FUN_00420150(local_10,param_3[1] + 2);
      if ((local_1c == 0) &&
         (((local_1c = FUN_00420310(local_10,0), local_1c == 0 &&
           (local_1c = FUN_00420150(local_50,2), local_1c == 0)) &&
          (local_1c = FUN_00420150(local_44,3), local_1c == 0)))) {
        uVar2 = FUN_00420400(&local_2c);
        uVar2 = uVar2 & 0x8000001f;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xffffffe0) + 1;
        }
        if ((int)uVar2 < 0x1f) {
          local_20 = 0x1f - uVar2;
          local_1c = FUN_00420e30(&local_38,local_20);
          if ((local_1c != 0) || (local_1c = FUN_00420e30(&local_2c,local_20), local_1c != 0))
          goto LAB_004239e8;
        }
        else {
          local_20 = 0;
        }
        local_14 = local_34 + -1;
        iVar1 = local_28 + -1;
        FUN_00420e30(&local_2c,(local_14 - iVar1) * 0x20);
        while (iVar3 = FUN_004211a0(&local_38,&local_2c), -1 < iVar3) {
          *(int *)(local_8 + (local_14 - iVar1) * 4) =
               *(int *)(local_8 + (local_14 - iVar1) * 4) + 1;
          FUN_00421750(&local_38,&local_38,&local_2c);
        }
        FUN_00420f90(&local_2c,(local_14 - iVar1) * 0x20);
        for (local_18 = local_14; iVar1 < local_18; local_18 = local_18 + -1) {
          if (*(uint *)(local_30 + local_18 * 4) < *(uint *)(local_24 + iVar1 * 4)) {
            uVar2 = *(uint *)(local_24 + iVar1 * 4);
            uVar4 = uVar2 >> 0x10;
            local_6c = *(uint *)(local_30 + local_18 * 4) / uVar4;
            local_5c = *(uint *)(local_30 + -4 + local_18 * 4) >> 0x10 |
                       (*(int *)(local_30 + local_18 * 4) - uVar4 * local_6c) * 0x10000;
            uVar5 = local_6c * (uVar2 & 0xffff);
            do {
              if (uVar5 <= local_5c) break;
              local_5c = local_5c + uVar2;
              local_6c = local_6c - 1;
            } while (uVar2 <= local_5c);
            local_5c = local_5c - uVar5;
            local_58 = local_5c / uVar4;
            local_64 = *(uint *)(local_30 + -4 + local_18 * 4) & 0xffff |
                       (local_5c - uVar4 * local_58) * 0x10000;
            uVar4 = local_58 * (uVar2 & 0xffff);
            do {
              if (uVar4 <= local_64) break;
              local_58 = local_58 - 1;
              local_64 = local_64 + uVar2;
            } while (uVar2 <= local_64);
            *(uint *)(local_8 + -4 + (local_18 - iVar1) * 4) = local_6c << 0x10 | local_58;
          }
          else {
            *(undefined4 *)(local_8 + -4 + (local_18 - iVar1) * 4) = 0xffffffff;
          }
          *(int *)(local_8 + -4 + (local_18 - iVar1) * 4) =
               *(int *)(local_8 + -4 + (local_18 - iVar1) * 4) + 1;
          do {
            *(int *)(local_8 + -4 + (local_18 - iVar1) * 4) =
                 *(int *)(local_8 + -4 + (local_18 - iVar1) * 4) + -1;
            local_1c = FUN_00420310(local_50,0);
            if (local_1c != 0) goto LAB_004239e8;
            if (iVar1 < 1) {
              local_78 = 0;
            }
            else {
              local_78 = *(undefined4 *)(local_24 + -4 + iVar1 * 4);
            }
            *local_48 = local_78;
            local_48[1] = *(undefined4 *)(local_24 + iVar1 * 4);
            local_1c = FUN_004232f0(local_50,local_50,
                                    *(undefined4 *)(local_8 + -4 + (local_18 - iVar1) * 4));
            if ((local_1c != 0) || (local_1c = FUN_00420310(local_44,0), local_1c != 0))
            goto LAB_004239e8;
            if (local_18 < 2) {
              local_7c = 0;
            }
            else {
              local_7c = *(undefined4 *)(local_30 + -8 + local_18 * 4);
            }
            *local_3c = local_7c;
            if (local_18 < 1) {
              local_80 = 0;
            }
            else {
              local_80 = *(undefined4 *)(local_30 + -4 + local_18 * 4);
            }
            local_3c[1] = local_80;
            local_3c[2] = *(undefined4 *)(local_30 + local_18 * 4);
            iVar3 = FUN_004211a0(local_50,local_44);
          } while (0 < iVar3);
          local_1c = FUN_004232f0(local_50,&local_2c,
                                  *(undefined4 *)(local_8 + -4 + (local_18 - iVar1) * 4));
          if (((local_1c != 0) ||
              (local_1c = FUN_00420e30(local_50,((local_18 - iVar1) + -1) * 0x20), local_1c != 0))
             || (local_1c = FUN_00421750(&local_38,&local_38,local_50), local_1c != 0))
          goto LAB_004239e8;
          iVar3 = FUN_004212d0(&local_38,0);
          if (iVar3 < 0) {
            local_1c = FUN_00420210(local_50,&local_2c);
            if (((local_1c != 0) ||
                (local_1c = FUN_00420e30(local_50,((local_18 - iVar1) + -1) * 0x20), local_1c != 0))
               || (local_1c = FUN_00421690(&local_38,&local_38,local_50), local_1c != 0))
            goto LAB_004239e8;
            *(int *)(local_8 + -4 + (local_18 - iVar1) * 4) =
                 *(int *)(local_8 + -4 + (local_18 - iVar1) * 4) + -1;
          }
        }
        if (param_1 != (int *)0x0) {
          FUN_00420210(param_1,local_10);
          *param_1 = *param_3 * *param_4;
        }
        if (param_2 != (int *)0x0) {
          FUN_00420f90(&local_38,local_20);
          FUN_00420210(param_2,&local_38);
          *param_2 = *param_3;
          iVar1 = FUN_004212d0(param_2,0);
          if (iVar1 == 0) {
            *param_2 = 1;
          }
        }
      }
    }
  }
LAB_004239e8:
  FUN_004200d0(&local_38,&local_2c,local_10,local_50,local_44,0);
  return local_1c;
}



/* ===== 423a10  FUN_00423a10  size=91 ===== */

void FUN_00423a10(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int local_18;
  int local_14 [2];
  int *local_c;
  int local_8;
  
  if (param_4 < 0) {
    local_18 = -param_4;
  }
  else {
    local_18 = param_4;
  }
  local_8 = local_18;
  local_14[0] = (uint)(-1 < param_4) * 2 + -1;
  local_14[1] = 1;
  local_c = &local_8;
  FUN_00423330(param_1,param_2,param_3,local_14);
  return;
}



/* ===== 423a70  FUN_00423a70  size=176 ===== */

int __thiscall
FUN_00423a70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004212d0(param_4,0,param_1);
  if (iVar1 < 0) {
    return 10;
  }
  iVar1 = FUN_00423330(0,param_2,param_3,param_4);
  while( true ) {
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar2 = FUN_004212d0(param_2,0);
    if (-1 < iVar2) break;
    iVar1 = FUN_00421690(param_2,param_2,param_4);
  }
  do {
    iVar2 = FUN_004211a0(param_2,param_4);
    if (iVar2 < 0) {
      return iVar1;
    }
    iVar2 = FUN_00421750(param_2,param_2,param_4);
    iVar1 = 0;
  } while (iVar2 == 0);
  return iVar2;
}



/* ===== 423b20  FUN_00423b20  size=274 ===== */

undefined4 FUN_00423b20(uint *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_10;
  uint local_8;
  
  if (param_3 == 0) {
    uVar2 = 0xc;
  }
  else if ((int)param_3 < 0) {
    uVar2 = 10;
  }
  else if (param_3 == 1) {
    *param_1 = 0;
    uVar2 = 0;
  }
  else if (param_3 == 2) {
    *param_1 = *(uint *)param_2[2] & 1;
    uVar2 = 0;
  }
  else {
    local_10 = param_2[1];
    local_8 = 0;
    while (local_10 = local_10 + -1, -1 < local_10) {
      uVar1 = *(uint *)(param_2[2] + local_10 * 4);
      uVar3 = local_8 << 0x10 | uVar1 >> 0x10;
      local_8 = (uVar3 - (uVar3 / param_3) * param_3) * 0x10000 | uVar1 & 0xffff;
      local_8 = local_8 - (local_8 / param_3) * param_3;
    }
    if ((*param_2 < 0) && (local_8 != 0)) {
      local_8 = param_3 - local_8;
    }
    *param_1 = local_8;
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 423c40  FUN_00423c40  size=2039 ===== */

int FUN_00423c40(undefined4 param_1,undefined4 param_2,int param_3,int param_4,void *param_5)

{
  int iVar1;
  int local_358;
  int local_354;
  int local_350;
  int local_348;
  undefined1 local_344 [12];
  int local_338;
  int local_334;
  uint local_330;
  int local_32c;
  int local_328;
  int local_324;
  undefined4 local_320;
  int local_31c;
  undefined1 local_318 [12];
  undefined1 local_30c [12];
  undefined1 local_300 [760];
  uint local_8;
  
  iVar1 = FUN_004212d0(param_4,0);
  if ((iVar1 < 0) || ((**(uint **)(param_4 + 8) & 1) == 0)) {
    return 4;
  }
  FUN_00424440(&local_320,param_4);
  FUN_00420080(local_344,local_318,0);
  memset(local_30c,0,0x300);
  local_31c = FUN_00420400(param_3);
  if (local_31c < 0x2a0) {
    if (local_31c < 0xf0) {
      if (local_31c < 0x50) {
        local_358 = (uint)(0x17 < local_31c) * 2 + 1;
      }
      else {
        local_358 = 4;
      }
      local_354 = local_358;
    }
    else {
      local_354 = 5;
    }
    local_350 = local_354;
  }
  else {
    local_350 = 6;
  }
  local_334 = local_350;
  iVar1 = *(int *)(param_4 + 4) + 1;
  local_32c = FUN_00420150(param_1,iVar1);
  if (((local_32c == 0) && (local_32c = FUN_00420150(local_300,iVar1), local_32c == 0)) &&
     (local_32c = FUN_00420150(local_318,iVar1 * 2), local_32c == 0)) {
    if ((param_5 == (void *)0x0) || (*(int *)((int)param_5 + 8) == 0)) {
      local_32c = FUN_00420310(local_344,1);
      if ((local_32c != 0) ||
         ((local_32c = FUN_00420e30(local_344,*(int *)(param_4 + 4) << 6), local_32c != 0 ||
          (local_32c = FUN_00423a70(local_344,local_344,param_4), local_32c != 0))))
      goto LAB_00424395;
      if (param_5 != (void *)0x0) {
        memcpy(param_5,local_344,0xc);
      }
    }
    else {
      memcpy(local_344,param_5,0xc);
    }
    iVar1 = FUN_004211a0(param_2,param_4);
    if (iVar1 < 0) {
      FUN_00420210(local_300,param_2);
    }
    else {
      FUN_00423a70(local_300,param_2,param_4);
    }
    FUN_004244f0(local_300,local_344,param_4,local_320,local_318);
    local_32c = FUN_00420210(param_1,local_344);
    if (local_32c == 0) {
      FUN_00424660(param_1,param_4,local_320,local_318);
      if (1 < local_334) {
        iVar1 = 1 << ((char)local_334 - 1U & 0x1f);
        local_32c = FUN_00420150(local_30c + iVar1 * 0xc,*(int *)(param_4 + 4) + 1);
        if ((local_32c != 0) ||
           (local_32c = FUN_00420210(local_30c + iVar1 * 0xc,local_300), local_32c != 0))
        goto LAB_00424395;
        for (local_31c = 0; local_31c < local_334 + -1; local_31c = local_31c + 1) {
          FUN_004244f0(local_30c + iVar1 * 0xc,local_30c + iVar1 * 0xc,param_4,local_320,local_318);
        }
        while (local_31c = iVar1 + 1, local_31c < 1 << ((byte)local_334 & 0x1f)) {
          local_32c = FUN_00420150(local_30c + local_31c * 0xc,*(int *)(param_4 + 4) + 1);
          if ((local_32c != 0) ||
             (local_32c = FUN_00420210(local_30c + local_31c * 0xc,
                                       local_30c + (local_31c + -1) * 0xc), local_32c != 0))
          goto LAB_00424395;
          FUN_004244f0(local_30c + local_31c * 0xc,local_300,param_4,local_320,local_318);
          iVar1 = local_31c;
        }
      }
      local_324 = *(int *)(param_3 + 4);
      local_328 = 0;
      local_338 = 0;
      local_8 = 0;
      local_348 = 0;
LAB_00424155:
      if (local_328 == 0) {
        if (local_324 == 0) goto LAB_004242eb;
        local_328 = 0x20;
        local_324 = local_324 + -1;
      }
      local_328 = local_328 + -1;
      local_330 = *(uint *)(*(int *)(param_3 + 8) + local_324 * 4) >> ((byte)local_328 & 0x1f) & 1;
      if ((local_330 != 0) || (local_348 != 0)) {
        if ((local_330 == 0) && (local_348 == 1)) {
          FUN_004244f0(param_1,param_1,param_4,local_320,local_318);
        }
        else {
          local_348 = 2;
          local_338 = local_338 + 1;
          local_8 = local_330 << ((char)local_334 - (char)local_338 & 0x1fU) | local_8;
          if (local_338 == local_334) {
            for (local_31c = 0; local_31c < local_334; local_31c = local_31c + 1) {
              FUN_004244f0(param_1,param_1,param_4,local_320,local_318);
            }
            FUN_004244f0(param_1,local_30c + local_8 * 0xc,param_4,local_320,local_318);
            local_348 = 1;
            local_338 = 0;
            local_8 = 0;
          }
        }
      }
      goto LAB_00424155;
    }
  }
LAB_00424395:
  for (local_31c = 1 << ((char)local_334 - 1U & 0x1f); local_31c < 1 << ((byte)local_334 & 0x1f);
      local_31c = local_31c + 1) {
    FUN_004200d0(local_30c + local_31c * 0xc,0);
  }
  if (param_5 == (void *)0x0) {
    FUN_004200d0(local_300,local_318,local_344,0);
  }
  else {
    FUN_004200d0(local_300,local_318,0);
  }
  return local_32c;
LAB_004242eb:
  local_324 = 0xffffffff;
  for (local_31c = 0; local_31c < local_338; local_31c = local_31c + 1) {
    FUN_004244f0(param_1,param_1,param_4,local_320,local_318);
    local_8 = local_8 << 1;
    if ((1 << ((byte)local_334 & 0x1f) & local_8) != 0) {
      FUN_004244f0(param_1,local_300,param_4,local_320,local_318);
    }
  }
  FUN_00424660(param_1,param_4,local_320,local_318);
  goto LAB_00424395;
}



/* ===== 424440  FUN_00424440  size=164 ===== */

/* WARNING: Removing unreachable block (ram,0x004244be) */

void FUN_00424440(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)(param_2 + 8);
  iVar2 = iVar1 + (iVar1 + 2U & 4) * 2;
  iVar2 = (2 - iVar1 * iVar2) * iVar2;
  iVar2 = (2 - iVar1 * iVar2) * iVar2;
  *param_1 = ~((2 - iVar1 * iVar2) * iVar2) + 1;
  return;
}



/* ===== 4244f0  FUN_004244f0  size=354 ===== */

void FUN_004244f0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *local_14;
  int local_c;
  
  memset(*(void **)(param_5 + 8),0,*(int *)(param_5 + 4) << 2);
  iVar1 = *(int *)(param_3 + 4);
  iVar4 = iVar1;
  if (*(int *)(param_2 + 4) < iVar1) {
    iVar4 = *(int *)(param_2 + 4);
  }
  iVar5 = iVar4;
  local_14 = *(int **)(param_5 + 8);
  for (local_c = 0; local_c < iVar1; local_c = local_c + 1) {
    iVar2 = *(int *)(*(int *)(param_1 + 8) + local_c * 4);
    iVar3 = (*local_14 + iVar2 * **(int **)(param_2 + 8)) * param_4;
    FUN_00421a50(iVar5,*(undefined4 *)(param_2 + 8),local_14,iVar2,iVar4,iVar5,iVar3);
    FUN_00421a50(iVar1,*(undefined4 *)(param_3 + 8),local_14,iVar3);
    *local_14 = iVar2;
    local_14[iVar1 + 2] = 0;
    local_14 = local_14 + 1;
  }
  memcpy(*(void **)(param_1 + 8),local_14,iVar1 * 4 + 4);
  iVar4 = FUN_004210b0(param_1,param_3);
  if (iVar4 < 0) {
    FUN_004215d0(iVar1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_5 + 8));
  }
  else {
    FUN_004215d0(iVar1,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_1 + 8));
  }
  return;
}



/* ===== 424660  FUN_00424660  size=63 ===== */

void FUN_00424660(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_8 = 1;
  local_14 = 1;
  local_10 = 1;
  local_c = &local_8;
  FUN_004244f0(param_1,&local_14,param_2,param_3,param_4);
  return;
}



/* ===== 4246a0  FUN_004246a0  size=522 ===== */

int FUN_004246a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30 [3];
  int local_24;
  int local_20;
  undefined1 local_1c [12];
  undefined4 local_10 [3];
  
  FUN_00420080(local_1c,local_30,local_10,0);
  local_24 = FUN_00420210(local_30,param_2);
  if ((local_24 == 0) && (local_24 = FUN_00420210(local_10,param_3), local_24 == 0)) {
    local_20 = FUN_00420390(local_30);
    iVar1 = FUN_00420390(local_10);
    if (iVar1 < local_20) {
      local_20 = iVar1;
    }
    local_24 = FUN_00420f90(local_30,local_20);
    if ((local_24 == 0) && (local_24 = FUN_00420f90(local_10,local_20), local_24 == 0)) {
      local_10[0] = 1;
      local_30[0] = 1;
      local_24 = 0;
      while (iVar1 = FUN_004212d0(local_30,0), iVar1 != 0) {
        uVar2 = FUN_00420390(local_30);
        local_24 = FUN_00420f90(local_30,uVar2);
        if (local_24 != 0) goto LAB_0042488d;
        uVar2 = FUN_00420390(local_10);
        local_24 = FUN_00420f90(local_10,uVar2);
        if (local_24 != 0) goto LAB_0042488d;
        iVar1 = FUN_004211a0(local_30,local_10);
        if (iVar1 < 0) {
          local_24 = FUN_004214d0(local_10,local_10,local_30);
          if ((local_24 != 0) || (local_24 = FUN_00420f90(local_10,1), local_24 != 0))
          goto LAB_0042488d;
        }
        else {
          local_24 = FUN_004214d0(local_30,local_30,local_10);
          if ((local_24 != 0) || (local_24 = FUN_00420f90(local_30,1), local_24 != 0))
          goto LAB_0042488d;
          local_24 = 0;
        }
      }
      local_24 = FUN_00420e30(local_10,local_20);
      if (local_24 == 0) {
        local_24 = FUN_00420210(param_1,local_10);
      }
    }
  }
LAB_0042488d:
  FUN_004200d0(local_10,local_30,local_1c,0);
  return local_24;
}



/* ===== 4248b0  FUN_004248b0  size=185 ===== */

undefined4 * __thiscall FUN_004248b0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6e58;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00710ac4;
  param_1[8] = param_2;
  FUN_0040cf50(local_18,&param_3);
  FUN_0041c3b0(param_1[8]);
  iVar2 = FUN_00424970();
  param_1[3] = iVar2 + param_3;
  FUN_0041c3b0(param_1[8]);
  iVar2 = FUN_004249a0();
  param_1[4] = iVar2 + param_4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 424970  FUN_00424970  size=46 ===== */

int __fastcall FUN_00424970(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 4))();
  if (param_1[1] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(short *)param_1[1];
  }
  return iVar1;
}



/* ===== 4249a0  FUN_004249a0  size=47 ===== */

int __fastcall FUN_004249a0(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 4))();
  if (param_1[1] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(short *)(param_1[1] + 2);
  }
  return iVar1;
}



/* ===== 4249e0  FUN_004249e0  size=44 ===== */

void * __thiscall FUN_004249e0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 424a10  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e6e88;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004433e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 424a60  FUN_00424a60  size=97 ===== */

void __thiscall FUN_00424a60(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_3;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_00424970();
  *(int *)(param_1 + 0xc) = iVar1 + param_2;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_004249a0();
  *(int *)(param_1 + 0x10) = iVar1 + param_3;
  return;
}



/* ===== 424ad0  FUN_00424ad0  size=15 ===== */

undefined1 FUN_00424ad0(void)

{
  return 0;
}



/* ===== 424ae0  FUN_00424ae0  size=68 ===== */

void __fastcall FUN_00424ae0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 8) + DAT_008bf90c;
  iVar1 = *(int *)(param_1 + 4) + DAT_008bf908;
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
  FUN_0041c370(uVar3,iVar1,iVar2);
  return;
}



/* ===== 424b30  FUN_00424b30  size=185 ===== */

undefined4 * __thiscall FUN_00424b30(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6eb8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00710b24;
  param_1[8] = param_2;
  FUN_0040cf50(local_18,&param_3);
  FUN_0041c3b0(param_1[8]);
  iVar2 = FUN_00424970();
  param_1[3] = iVar2 + param_3;
  FUN_0041c3b0(param_1[8]);
  iVar2 = FUN_004249a0();
  param_1[4] = iVar2 + param_4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 424bf0  FUN_00424bf0  size=44 ===== */

void * __thiscall FUN_00424bf0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 424c20  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e6ee8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004433e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 424c70  FUN_00424c70  size=97 ===== */

void __thiscall FUN_00424c70(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  *(int *)(param_1 + 4) = param_2;
  *(int *)(param_1 + 8) = param_3;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_00424970();
  *(int *)(param_1 + 0xc) = iVar1 + param_2;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
  iVar1 = FUN_004249a0();
  *(int *)(param_1 + 0x10) = iVar1 + param_3;
  return;
}



/* ===== 424ce0  FUN_00424ce0  size=15 ===== */

undefined1 FUN_00424ce0(void)

{
  return 0;
}



/* ===== 424cf0  FUN_00424cf0  size=68 ===== */

void __fastcall FUN_00424cf0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_1 + 8) + DAT_008bf90c;
  iVar1 = *(int *)(param_1 + 4) + DAT_008bf908;
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  FUN_00424d80(*(undefined4 *)(param_1 + 0x20));
  FUN_00424d40(uVar3,iVar1,iVar2);
  return;
}



/* ===== 424d40  FUN_00424d40  size=62 ===== */

void __thiscall FUN_00424d40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    FUN_00547a50(param_1[1],param_2,param_3,param_4);
  }
  return;
}



/* ===== 424d80  FUN_00424d80  size=113 ===== */

void __thiscall FUN_00424d80(int *param_1,int param_2)

{
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  if ((0x618 < param_2) || (*param_1 == 0)) {
    sprintf_s(local_4c,0x40,s_Png_Resource_Error__d__00710b7c,param_2);
    FUN_004f0a10(local_4c,1);
    func_0x02df0b04(0);
  }
  FUN_006ccf30();
  return;
}



/* ===== 424e00  FUN_00424e00  size=89 ===== */

undefined4 * __fastcall FUN_00424e00(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6f18;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  *param_1 = &PTR_FUN_00710b9c;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 424e60  FUN_00424e60  size=44 ===== */

void * __thiscall FUN_00424e60(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 424e90  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e6f48;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004433e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 424ee0  FUN_00424ee0  size=13 ===== */

void FUN_00424ee0(void)

{
  return;
}



/* ===== 424ef0  FUN_00424ef0  size=15 ===== */

undefined1 FUN_00424ef0(void)

{
  return 0;
}



/* ===== 424f00  FUN_00424f00  size=11 ===== */

void FUN_00424f00(void)

{
  return;
}



/* ===== 424f10  FUN_00424f10  size=879 ===== */

undefined4 * __thiscall FUN_00424f10(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  char *_Str;
  size_t sVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  code *pcVar6;
  undefined4 *puVar7;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e6faf;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00710c50;
  param_1[1] = param_2;
  param_1[3] = 0;
  param_1[0x116] = 0;
  _Str = (char *)FUN_004021a0(0x21d);
  sVar2 = strlen(_Str);
  uVar3 = FUN_00589980((sVar2 + 1) * 6 + 0x14,0x32,0xb4,0x10,DAT_007aafe4,2);
  param_1[0x114] = uVar3;
  uVar3 = FUN_00589980(0x14,0x43,0xb4,0xe4,DAT_007aafe4,7);
  param_1[0x115] = uVar3;
  FUN_00425280(0x14);
  (**(code **)(*(int *)param_1[0x114] + 100))(DAT_00762a60);
  FUN_00425280(0x200);
  (**(code **)(*(int *)param_1[0x115] + 100))(DAT_00762a80);
  pvVar4 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar4 == (void *)0x0) {
    local_64 = 0;
  }
  else {
    local_64 = FUN_00443980(6,0x1c,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_64;
  pvVar4 = operator_new(0x44);
  local_8._0_1_ = 2;
  if (pvVar4 == (void *)0x0) {
    local_68 = 0;
  }
  else {
    pcVar6 = FUN_00425810;
    puVar7 = param_1;
    puVar5 = (undefined4 *)FUN_00414220(0x38,0x138);
    local_68 = FUN_0059f420(0x2a0,*puVar5,puVar5[1],pcVar6,puVar7);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_68);
  pvVar4 = operator_new(0x44);
  local_8._0_1_ = 3;
  if (pvVar4 == (void *)0x0) {
    local_6c = 0;
  }
  else {
    pcVar6 = FUN_004257d0;
    puVar7 = param_1;
    puVar5 = (undefined4 *)FUN_00414220(0x6e,0x138);
    local_6c = FUN_0059f420(0x2a4,*puVar5,puVar5[1],pcVar6,puVar7);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_6c);
  FUN_00443b00(2,param_1[0x114]);
  FUN_00443b00(3,param_1[0x115]);
  pvVar4 = operator_new(0x44);
  local_8._0_1_ = 4;
  if (pvVar4 == (void *)0x0) {
    local_70 = 0;
  }
  else {
    pcVar6 = FUN_005a9c50;
    puVar7 = param_1;
    puVar5 = (undefined4 *)FUN_00414220(0xd5,0x129);
    local_70 = FUN_0059f420(0x2a6,*puVar5,puVar5[1],pcVar6,puVar7);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_70);
  pvVar4 = operator_new(0x44);
  local_8._0_1_ = 5;
  if (pvVar4 == (void *)0x0) {
    local_74 = 0;
  }
  else {
    pcVar6 = FUN_00425790;
    puVar7 = param_1;
    puVar5 = (undefined4 *)FUN_00414220(0x5a,299);
    local_74 = FUN_0059f420(0x2a2,*puVar5,puVar5[1],pcVar6,puVar7);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(5,local_74);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 425280  FUN_00425280  size=22 ===== */

void __thiscall FUN_00425280(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x50) = param_2;
  return;
}



/* ===== 4252a0  FUN_004252a0  size=44 ===== */

void * __thiscall FUN_004252a0(void *param_1,uint param_2)

{
  FUN_004252d0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 4252d0  FUN_004252d0  size=129 ===== */

void __fastcall FUN_004252d0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e6fd8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00710c50;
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



/* ===== 425360  FUN_00425360  size=533 ===== */

void __fastcall FUN_00425360(int param_1)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  undefined1 local_5c [80];
  uint local_c;
  undefined4 local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  if (*(int *)(param_1 + 0x458) == 0) {
    local_8 = 0x29e;
  }
  else if (*(int *)(param_1 + 0x458) == 1) {
    local_8 = 0x127d;
  }
  uVar9 = 0;
  uVar7 = 0;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(local_8);
  FUN_00424d40(uVar3,uVar7,uVar9);
  local_70 = 0;
  local_6c = 0;
  local_68 = 0xee;
  local_64 = 0x157;
  puVar5 = &local_70;
  uVar3 = DAT_007a83f0;
  uVar7 = DAT_008bf908;
  uVar9 = DAT_008bf90c;
  FUN_0041c3b0(local_8);
  FUN_00425580(uVar3,puVar5,uVar7,uVar9);
  pcVar1 = (char *)FUN_004021a0(0x21e);
  sVar2 = strlen(pcVar1);
  local_60 = (sVar2 + 1) * 6;
  uVar8 = 0xb4;
  uVar6 = 0x14;
  uVar4 = 0x14;
  uVar3 = DAT_0076ba30;
  uVar7 = DAT_00762a64;
  uVar9 = FUN_004021a0(0x21e);
  FUN_0046b100(uVar9,uVar3,uVar4,uVar6,uVar8,uVar7);
  FUN_0046b100(param_1 + 0x10,DAT_007aafe4,local_60 + 0x14,0x14,0xb4 - local_60,DAT_00762a60);
  pcVar1 = (char *)FUN_004021a0(0x21f);
  sVar2 = strlen(pcVar1);
  local_60 = (sVar2 + 1) * 6;
  uVar8 = 0xb4;
  uVar6 = 0x23;
  uVar4 = 0x14;
  uVar3 = DAT_0076ba30;
  uVar7 = DAT_00762a64;
  uVar9 = FUN_004021a0(0x21f);
  FUN_0046b100(uVar9,uVar3,uVar4,uVar6,uVar8,uVar7);
  FUN_00b1b348(local_5c,s__04d____s_00710bf4,*(int *)(param_1 + 0xc) % 10000,param_1 + 0x447);
  FUN_0046b100(local_5c,DAT_007aafe4,local_60 + 0x14,0x23,0xb4 - local_60,DAT_00762a60);
  uVar8 = 0xb4;
  uVar6 = 0x32;
  uVar4 = 0x14;
  uVar3 = DAT_0076ba30;
  uVar7 = DAT_00762a64;
  uVar9 = FUN_004021a0(0x21d);
  FUN_0046b100(uVar9,uVar3,uVar4,uVar6,uVar8,uVar7);
  FUN_00443f40();
  FUN_006ccf30();
  return;
}



/* ===== 425580  FUN_00425580  size=66 ===== */

void __thiscall
FUN_00425580(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    FUN_00547ef0(param_1[1],param_2,param_3,param_4,param_5);
  }
  return;
}



/* ===== 4255d0  FUN_004255d0  size=219 ===== */

void __fastcall FUN_004255d0(int param_1)

{
  FUN_00443b20(8);
  FUN_00443420();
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
  FUN_00444090();
  (**(code **)(**(int **)(param_1 + 0x450) + 0x60))(param_1 + 0x1d);
  (**(code **)(**(int **)(param_1 + 0x454) + 0x60))(param_1 + 0x46);
  return;
}



/* ===== 4256b0  FUN_004256b0  size=33 ===== */

void __fastcall FUN_004256b0(undefined4 param_1)

{
  FUN_004440e0(param_1);
  FUN_00443fc0();
  return;
}



/* ===== 4256e0  FUN_004256e0  size=124 ===== */

undefined4 FUN_004256e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  cVar1 = FUN_00443b40(param_1,param_2,param_3,param_4);
  if (cVar1 == '\0') {
    cVar1 = FUN_00443b40(param_1,param_2,param_3,param_4);
    if (cVar1 == '\0') {
      puVar3 = &param_3;
      FUN_004141e0(0,0,0xee,0x157);
      uVar2 = FUN_0041c7f0(puVar3);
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



/* ===== 425760  FUN_00425760  size=42 ===== */

uint FUN_00425760(int param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 9) {
    uVar1 = FUN_00443c20(9,param_2);
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}



/* ===== 425790  FUN_00425790  size=13 ===== */

void FUN_00425790(void)

{
  FUN_004257a0();
  return;
}



/* ===== 4257a0  FUN_004257a0  size=38 ===== */

void __fastcall FUN_004257a0(undefined4 param_1)

{
  FUN_005a9c50(param_1);
  FUN_005a9c50(DAT_00780860);
  return;
}



/* ===== 4257d0  FUN_004257d0  size=13 ===== */

void FUN_004257d0(void)

{
  FUN_004257e0();
  return;
}



/* ===== 4257e0  FUN_004257e0  size=33 ===== */

void __fastcall FUN_004257e0(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00426a50();
  }
  return;
}



/* ===== 425810  FUN_00425810  size=13 ===== */

void FUN_00425810(void)

{
  FUN_00425820();
  return;
}



/* ===== 425820  FUN_00425820  size=33 ===== */

void __fastcall FUN_00425820(int param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00426bb0();
  }
  return;
}



/* ===== 425850  FUN_00425850  size=113 ===== */

void __thiscall FUN_00425850(int param_1,undefined4 param_2)

{
  *(undefined4 *)(DAT_00780860 + 0x40) = 0;
  FUN_00514260(param_2,s_dssss_00710c00,param_1 + 0xc,0xd,param_1 + 0x10,0x29,param_1 + 0x1d,9,
               param_1 + 0x447,0x401,param_1 + 0x46);
  FUN_005a9c50(0);
  FUN_005a9c50(param_1);
  return;
}



/* ===== 4258d0  FUN_004258d0  size=25 ===== */

void __thiscall FUN_004258d0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x458) = param_2;
  return;
}



/* ===== 4258f0  FUN_004258f0  size=762 ===== */

undefined4 * __thiscall FUN_004258f0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  char *_Str;
  size_t sVar2;
  undefined4 uVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *unaff_FS_OFFSET;
  code *pcVar6;
  undefined4 *puVar7;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7034;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00710c8c;
  param_1[3] = 0;
  param_1[1] = param_2;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x1a) = 0;
  param_1[7] = 0;
  _Str = (char *)FUN_004021a0(0x21d);
  sVar2 = strlen(_Str);
  uVar3 = FUN_00589980((sVar2 + 1) * 6 + 0x14,0x14,(sVar2 + 1) * -6 + 0xb4,0x12,DAT_007aafe4,0);
  param_1[4] = uVar3;
  uVar3 = FUN_00589980(0x14,0x26,0xb4,0xe4,DAT_007aafe4,5);
  param_1[5] = uVar3;
  FUN_00425280(0x14);
  (**(code **)(*(int *)param_1[4] + 100))(DAT_00762a60);
  FUN_00425280(0x200);
  (**(code **)(*(int *)param_1[5] + 100))(DAT_00762a80);
  pvVar4 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar4 == (void *)0x0) {
    local_54 = 0;
  }
  else {
    local_54 = FUN_00443980(5,0x1d,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_54;
  pvVar4 = operator_new(0x44);
  local_8._0_1_ = 2;
  if (pvVar4 == (void *)0x0) {
    local_58 = 0;
  }
  else {
    pcVar6 = FUN_004260c0;
    puVar7 = param_1;
    puVar5 = (undefined4 *)FUN_00414220(0x9f,0x12e);
    local_58 = FUN_0059f420(0x2ae,*puVar5,puVar5[1],pcVar6,puVar7);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_58);
  FUN_00443b00(1,param_1[4]);
  FUN_00443b00(2,param_1[5]);
  pvVar4 = operator_new(0x44);
  local_8._0_1_ = 3;
  if (pvVar4 == (void *)0x0) {
    local_5c = 0;
  }
  else {
    pcVar6 = FUN_005a9c50;
    puVar7 = param_1;
    puVar5 = (undefined4 *)FUN_00414220(0xd5,0x129);
    local_5c = FUN_0059f420(0x2a6,*puVar5,puVar5[1],pcVar6,puVar7);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_5c);
  pvVar4 = operator_new(0x44);
  local_8._0_1_ = 4;
  if (pvVar4 == (void *)0x0) {
    local_60 = 0;
  }
  else {
    pcVar6 = FUN_004260b0;
    puVar7 = param_1;
    puVar5 = (undefined4 *)FUN_00414220(0x5a,299);
    local_60 = FUN_0059f420(0x2a2,*puVar5,puVar5[1],pcVar6,puVar7);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(4,local_60);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 425bf0  FUN_00425bf0  size=44 ===== */

void * __thiscall FUN_00425bf0(void *param_1,uint param_2)

{
  FUN_00425c20();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 425c20  FUN_00425c20  size=129 ===== */

void __fastcall FUN_00425c20(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e7058;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00710c8c;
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



/* ===== 425cb0  FUN_00425cb0  size=630 ===== */

void __fastcall FUN_00425cb0(int param_1)

{
  char *_Source;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  size_t _Count;
  undefined1 local_ec [80];
  char local_9c [128];
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_1c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  if (*(int *)(param_1 + 0x1c) == 0) {
    local_8 = 0x29e;
  }
  else if (*(int *)(param_1 + 0x1c) == 1) {
    local_8 = 0x127d;
  }
  uVar9 = 0;
  uVar7 = 0;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(local_8);
  FUN_00424d40(uVar3,uVar7,uVar9);
  uVar9 = 0x138;
  uVar7 = 0x38;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x2a0);
  FUN_0041c370(uVar3,uVar7,uVar9);
  uVar9 = 0x138;
  uVar7 = 0x6e;
  uVar3 = DAT_007a83f0;
  FUN_0041c3b0(0x2a4);
  FUN_0041c370(uVar3,uVar7,uVar9);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0xee;
  local_c = 0x157;
  puVar5 = &local_18;
  uVar3 = DAT_007a83f0;
  uVar7 = DAT_008bf908;
  uVar9 = DAT_008bf90c;
  FUN_0041c3b0(local_8);
  FUN_00425580(uVar3,puVar5,uVar7,uVar9);
  uVar8 = 0xb4;
  uVar6 = 0x14;
  uVar4 = 0x14;
  uVar3 = DAT_0076ba30;
  uVar7 = DAT_00762a64;
  uVar9 = FUN_004021a0(0x21d);
  FUN_0046b100(uVar9,uVar3,uVar4,uVar6,uVar8,uVar7);
  if (*(int *)(param_1 + 0x1c) == 1) {
    memset(local_9c,0,0x80);
    _Count = 0x1c;
    _Source = (char *)FUN_004021a0(0xbb5);
    strncpy(local_9c,_Source,_Count);
    FUN_0046b100(local_9c,DAT_0076ba30,0x12,0x10d,200,DAT_00762a60);
    memset(local_9c,0,0x80);
    iVar1 = FUN_004021a0(0xbb5);
    strcpy(local_9c,(char *)(iVar1 + 0x1d));
    FUN_0046b100(local_9c,DAT_0076ba30,0x12,0x119,0xd2,DAT_00762a60);
  }
  else if (*(short *)(param_1 + 0x18) != 0) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x18);
    uVar3 = FUN_004021a0(0x21c);
    FUN_00b1b348(local_ec,uVar3,uVar2);
    FUN_0046b100(local_ec,DAT_0076ba30,0x12,0x10d,0xa0,DAT_00762a60);
  }
  FUN_00443f40();
  FUN_006ccf30();
  return;
}



/* ===== 425f30  FUN_00425f30  size=153 ===== */

void FUN_00425f30(void)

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
  FUN_00444090();
  return;
}



/* ===== 425fd0  FUN_00425fd0  size=33 ===== */

void __fastcall FUN_00425fd0(undefined4 param_1)

{
  FUN_004440e0(param_1);
  FUN_00443fc0();
  return;
}



/* ===== 426000  FUN_00426000  size=124 ===== */

undefined4 FUN_00426000(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  cVar1 = FUN_00443b40(param_1,param_2,param_3,param_4);
  if (cVar1 == '\0') {
    cVar1 = FUN_00443b40(param_1,param_2,param_3,param_4);
    if (cVar1 == '\0') {
      puVar3 = &param_3;
      FUN_004141e0(0,0,0xee,0x157);
      uVar2 = FUN_0041c7f0(puVar3);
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



/* ===== 426080  FUN_00426080  size=42 ===== */

uint FUN_00426080(int param_1,undefined4 param_2)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 == 9) {
    uVar1 = FUN_00443c20(9,param_2);
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}



/* ===== 4260b0  FUN_004260b0  size=13 ===== */

void FUN_004260b0(void)

{
  FUN_004260d0();
  return;
}



/* ===== 4260c0  FUN_004260c0  size=13 ===== */

void FUN_004260c0(void)

{
  FUN_00426100();
  return;
}



/* ===== 4260d0  FUN_004260d0  size=36 ===== */

void __fastcall FUN_004260d0(int param_1)

{
  if (*(char *)(param_1 + 0x1a) == '\0') {
    FUN_005a9c50(param_1);
  }
  return;
}



/* ===== 426100  FUN_00426100  size=280 ===== */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_00426100(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int aiStack_458 [2];
  char *pcStack_450;
  undefined1 *local_44c;
  int local_448;
  undefined1 local_444 [1036];
  undefined1 *local_38;
  char local_34 [44];
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  pcStack_450 = local_34;
  aiStack_458[1] = 0x426136;
  local_448 = param_1;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x5c))();
  if (local_34[0] == '\0') {
    aiStack_458[1] = 0xffffffff;
    aiStack_458[0] = -1;
    uVar5 = DAT_00762ac0;
    uVar6 = DAT_00762a98;
    uVar2 = FUN_004021a0(0x220);
    FUN_00436e60(uVar2,uVar5,uVar6);
  }
  else {
    aiStack_458[1] = 0x42617a;
    iVar3 = FUN_00426220();
    aiStack_458[1] = 0x426183;
    iVar3 = -(iVar3 * 2 + 2);
    local_44c = (undefined1 *)((int)&pcStack_450 + iVar3);
    local_38 = (undefined1 *)((int)&pcStack_450 + iVar3);
    *(undefined1 **)((int)aiStack_458 + iVar3 + 4) = local_444;
    pcVar1 = *(code **)(**(int **)(local_448 + 0x14) + 0x5c);
    puVar4 = (undefined1 *)((int)aiStack_458 + iVar3);
    *(undefined4 *)((int)aiStack_458 + iVar3) = 0x4261b2;
    (*pcVar1)();
    if (*(char *)(local_448 + 0x1a) == '\0') {
      *(undefined1 **)(puVar4 + -4) = local_444;
      *(char **)(puVar4 + -8) = local_34;
      *(undefined4 *)(puVar4 + -0xc) = *(undefined4 *)(local_448 + 0xc);
      *(undefined4 *)(puVar4 + -0x10) = 0xe;
      *(undefined **)(puVar4 + -0x14) = &DAT_00710c08;
      *(undefined4 *)(puVar4 + -0x18) = 0x4261e3;
      FUN_00566ee0();
    }
    *(int *)(puVar4 + -4) = local_448;
    *(undefined4 *)(puVar4 + -8) = 0x4261f2;
    FUN_005a9c50();
    *(undefined4 *)(puVar4 + -4) = DAT_00780860;
    *(undefined4 *)(puVar4 + -8) = 0x426201;
    FUN_005a9c50();
  }
  pcStack_450 = (char *)0x426214;
  FUN_006ccf30();
  return;
}



/* ===== 426220  FUN_00426220  size=17 ===== */

undefined4 __fastcall FUN_00426220(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



/* ===== 426240  FUN_00426240  size=22 ===== */

void __thiscall FUN_00426240(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  return;
}



/* ===== 426260  FUN_00426260  size=900 ===== */

undefined4 * __thiscall FUN_00426260(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  code *pcVar4;
  undefined4 *puVar5;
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
  puStack_c = &LAB_006e70d5;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_00710cc8;
  param_1[3] = 0;
  param_1[1] = param_2;
  param_1[9] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[0x11] = 0;
  pvVar2 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar2 == (void *)0x0) {
    local_80 = 0;
  }
  else {
    local_80 = FUN_00443980(6,0x1b,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[2] = local_80;
  pvVar2 = operator_new(0x44);
  local_8._0_1_ = 2;
  if (pvVar2 == (void *)0x0) {
    local_84 = 0;
  }
  else {
    pcVar4 = FUN_005a9c50;
    puVar5 = param_1;
    puVar3 = (undefined4 *)FUN_00414220(0xd1,0x131);
    local_84 = FUN_0059f420(0x292,*puVar3,puVar3[1],pcVar4,puVar5);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_84);
  pvVar2 = operator_new(0x44);
  local_8._0_1_ = 3;
  if (pvVar2 == (void *)0x0) {
    local_88 = 0;
  }
  else {
    pcVar4 = FUN_00426e40;
    puVar5 = param_1;
    puVar3 = (undefined4 *)FUN_00414220(0x22,0x14c);
    local_88 = FUN_0059f420(0x294,*puVar3,puVar3[1],pcVar4,puVar5);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_88);
  pvVar2 = operator_new(0x44);
  local_8._0_1_ = 4;
  if (pvVar2 == (void *)0x0) {
    local_8c = 0;
  }
  else {
    pcVar4 = FUN_00426e50;
    puVar5 = param_1;
    puVar3 = (undefined4 *)FUN_00414220(0x8b,0x130);
    local_8c = FUN_0059f420(0x296,*puVar3,puVar3[1],pcVar4,puVar5);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_8c);
  pvVar2 = operator_new(0x44);
  local_8._0_1_ = 5;
  if (pvVar2 == (void *)0x0) {
    local_90 = 0;
  }
  else {
    pcVar4 = FUN_00426e60;
    puVar5 = param_1;
    puVar3 = (undefined4 *)FUN_00414220(0xab,0x130);
    local_90 = FUN_0059f420(0x298,*puVar3,puVar3[1],pcVar4,puVar5);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_90);
  pvVar2 = operator_new(0x44);
  local_8._0_1_ = 6;
  if (pvVar2 == (void *)0x0) {
    local_94 = 0;
  }
  else {
    pcVar4 = FUN_00426e70;
    puVar5 = param_1;
    puVar3 = (undefined4 *)FUN_00414220(0x40,0x137);
    local_94 = FUN_0059f420(0x29a,*puVar3,puVar3[1],pcVar4,puVar5);
  }
  local_8._0_1_ = 0;
  FUN_00443b00(4,local_94);
  pvVar2 = operator_new(0x44);
  local_8._0_1_ = 7;
  if (pvVar2 == (void *)0x0) {
    local_98 = 0;
  }
  else {
    pcVar4 = FUN_00426e80;
    puVar5 = param_1;
    puVar3 = (undefined4 *)FUN_00414220(99,0x137);
    local_98 = FUN_0059f420(0x29c,*puVar3,puVar3[1],pcVar4,puVar5);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(5,local_98);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 4265f0  FUN_004265f0  size=44 ===== */

void * __thiscall FUN_004265f0(void *param_1,uint param_2)

{
  FUN_00426620();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 426620  FUN_00426620  size=150 ===== */

void __fastcall FUN_00426620(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e7108;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00710cc8;
  local_8 = 0;
  operator_delete((void *)param_1[9]);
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



/* ===== 4266c0  FUN_004266c0  size=727 ===== */

/* WARNING: Unable to track spacebase fully for stack */

void __fastcall FUN_004266c0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_b0;
  undefined1 local_ac [132];
  uint local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_28 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_10 = 0;
  if (*(int *)(param_1 + 0x44) == 0) {
    local_10 = 0x290;
  }
  else if (*(int *)(param_1 + 0x44) == 1) {
    local_10 = 0x127c;
  }
  uVar8 = 0;
  uVar7 = 0;
  uVar5 = DAT_007a83f0;
  local_b0 = param_1;
  FUN_0041c3b0(local_10);
  FUN_00424d40(uVar5,uVar7,uVar8);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0xee;
  local_14 = 0x15e;
  puVar6 = &local_20;
  uVar5 = DAT_007a83f0;
  iVar1 = DAT_008bf908;
  iVar2 = DAT_008bf90c;
  FUN_0041c3b0(local_10);
  FUN_00425580(uVar5,puVar6,iVar1,iVar2);
  if (*(char *)(local_b0 + 0x28) != '\0') {
    if (*(int *)(local_b0 + 0x18) == -2) {
      iVar1 = DAT_008bf90c + 0xf;
      iVar2 = DAT_008bf908 + 0x12;
      uVar5 = DAT_007a83f0;
      FUN_0041c3b0(0x291);
      FUN_0041c370(uVar5,iVar2,iVar1);
    }
    FUN_0046b100(local_b0 + 0x28,DAT_007aafe4,0x1e,0xf,0xa0,DAT_00762a98);
  }
  local_c = 0x1e;
  local_8 = 0x32;
  piVar3 = &local_b0;
  for (local_24 = *(int *)(local_b0 + 0x10);
      (local_24 < *(int *)(local_b0 + 0x14) && (local_24 < *(int *)(local_b0 + 0x10) + 8));
      local_24 = local_24 + 1) {
    if (*(int *)(local_b0 + 0x18) == local_24) {
      piVar3[-1] = DAT_008bf90c + local_8;
      piVar3[-2] = DAT_008bf908 + -0xc + local_c;
      piVar3[-3] = DAT_007a83f0;
      piVar3[-4] = 0x291;
      piVar3[-5] = 0x42686b;
      FUN_0041c3b0();
      piVar3[-4] = 0x426872;
      FUN_0041c370();
    }
    piVar3[-1] = *(int *)(*(int *)(local_b0 + 0x24) + local_24 * 0x44) % 10000;
    piVar3[-2] = (int)&DAT_00710c10;
    piVar3[-3] = (int)local_ac;
    piVar4 = piVar3 + -4;
    piVar3[-4] = 0x42689e;
    FUN_00b1b348();
    piVar4[2] = DAT_00762a80;
    piVar4[1] = 0x18;
    *piVar4 = local_8;
    piVar4[-1] = local_c;
    piVar4[-2] = DAT_007aafe4;
    piVar4[-3] = (int)local_ac;
    piVar4[-4] = 0x4268c4;
    FUN_0046b100();
    piVar4[2] = DAT_00762a80;
    piVar4[1] = 0x48;
    *piVar4 = local_8;
    piVar4[-1] = local_c + 0x1e;
    piVar4[-2] = DAT_007aafe4;
    piVar4[-3] = *(int *)(local_b0 + 0x24) + 4 + local_24 * 0x44;
    piVar4[-4] = 0x4268fb;
    FUN_0046b100();
    piVar4[2] = DAT_00762a80;
    piVar4[1] = 0x30;
    *piVar4 = local_8;
    piVar4[-1] = local_c + 0x69;
    piVar4[-2] = DAT_007aafe4;
    piVar4[-3] = *(int *)(local_b0 + 0x24) + 0x11 + local_24 * 0x44;
    piVar4[-4] = 0x426932;
    FUN_0046b100();
    piVar4[2] = DAT_00762a80;
    piVar4[1] = 0xa0;
    *piVar4 = local_8 + 0xc;
    piVar4[-1] = local_c;
    piVar4[-2] = DAT_007aafe4;
    piVar4[-3] = *(int *)(local_b0 + 0x24) + 0x1a + local_24 * 0x44;
    piVar4[-4] = 0x42696a;
    FUN_0046b100();
    piVar3 = piVar4 + 3;
    local_8 = local_8 + 0x1e;
  }
  piVar3[-1] = 0x426989;
  FUN_00443f40();
  piVar3[-1] = 0x426993;
  FUN_006ccf30();
  return;
}



/* ===== 4269a0  FUN_004269a0  size=142 ===== */

void FUN_004269a0(void)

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



/* ===== 426a30  FUN_00426a30  size=22 ===== */

void __fastcall FUN_00426a30(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  return;
}



/* ===== 426a50  FUN_00426a50  size=338 ===== */

void __fastcall FUN_00426a50(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar1 = *(int *)(param_1 + 0x18) + 1;
    if (*(int *)(param_1 + 0x14) < ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3) * 8 + 8) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
        if (*(int *)(param_1 + 0x18) < *(int *)(param_1 + 0x14)) {
          *(int *)(param_1 + 0x10) =
               ((int)(*(int *)(param_1 + 0x18) + (*(int *)(param_1 + 0x18) >> 0x1f & 7U)) >> 3) << 3
          ;
          *(undefined4 *)(param_1 + 0x40) = 3;
          FUN_00566ee0(&DAT_00710c1c,0x3b,*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x18) * 0x44));
        }
        else {
          *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
          FUN_005a9c50(param_1);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 2;
        FUN_00566ee0(&DAT_00710c20,0xdd,*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 0x1c));
      }
    }
    else {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      *(int *)(param_1 + 0x10) =
           ((int)(*(int *)(param_1 + 0x18) + (*(int *)(param_1 + 0x18) >> 0x1f & 7U)) >> 3) << 3;
      *(undefined4 *)(param_1 + 0x40) = 3;
      FUN_00566ee0(&DAT_00710c18,0x3b,*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x18) * 0x44));
    }
  }
  return;
}



/* ===== 426bb0  FUN_00426bb0  size=145 ===== */

void __fastcall FUN_00426bb0(int param_1)

{
  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x18) < 1) {
      *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
      FUN_005a9c50(param_1);
    }
    else {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      *(int *)(param_1 + 0x10) =
           ((int)(*(int *)(param_1 + 0x18) + (*(int *)(param_1 + 0x18) >> 0x1f & 7U)) >> 3) << 3;
      *(undefined4 *)(param_1 + 0x40) = 3;
      FUN_00566ee0(&DAT_00710c24,0x3b,*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x18) * 0x44));
    }
  }
  return;
}



/* ===== 426c50  FUN_00426c50  size=15 ===== */

undefined1 FUN_00426c50(void)

{
  return 0;
}



/* ===== 426c60  FUN_00426c60  size=466 ===== */

undefined4 __thiscall
FUN_00426c60(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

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
  else if (*(int *)(param_1 + 0x40) == 0) {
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
        FUN_00426e90();
        return 1;
      }
      if (((-1 < param_5 + -0x32) && (iVar3 = (param_5 + -0x32) / 0x1e, iVar3 < 8)) &&
         (*(int *)(param_1 + 0x10) + iVar3 < *(int *)(param_1 + 0x14))) {
        *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x10) + iVar3;
        FUN_00426e90();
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



/* ===== 426e40  FUN_00426e40  size=13 ===== */

void FUN_00426e40(void)

{
  FUN_00426e90();
  return;
}



/* ===== 426e50  FUN_00426e50  size=13 ===== */

void FUN_00426e50(void)

{
  FUN_00426f10();
  return;
}



/* ===== 426e60  FUN_00426e60  size=13 ===== */

void FUN_00426e60(void)

{
  FUN_00426fb0();
  return;
}



/* ===== 426e70  FUN_00426e70  size=13 ===== */

void FUN_00426e70(void)

{
  FUN_004271b0();
  return;
}



/* ===== 426e80  FUN_00426e80  size=13 ===== */

void FUN_00426e80(void)

{
  FUN_00427120();
  return;
}



/* ===== 426e90  FUN_00426e90  size=127 ===== */

void __fastcall FUN_00426e90(int param_1)

{
  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x18) == -2) {
      *(undefined4 *)(param_1 + 0x40) = 3;
      FUN_00566ee0(&DAT_00710c28,0x3b,*(undefined4 *)(param_1 + 0xc),0);
    }
    else if (-1 < *(int *)(param_1 + 0x18)) {
      *(undefined4 *)(param_1 + 0x40) = 3;
      FUN_00566ee0(&DAT_00710c2c,0x3b,*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x18) * 0x44));
    }
  }
  return;
}



/* ===== 426f10  FUN_00426f10  size=157 ===== */

void __fastcall FUN_00426f10(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    if ((*(short *)(param_1 + 0x20) == 0) ||
       (uVar1 = FUN_004b4bf0(), *(ushort *)(param_1 + 0x20) <= uVar1)) {
      *(undefined4 *)(DAT_00780864 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined2 *)(DAT_00780864 + 0x18) = *(undefined2 *)(param_1 + 0x20);
      *(undefined1 *)(DAT_00780864 + 0x1a) = 0;
      FUN_005a9c50(DAT_00780864);
    }
    else {
      uVar6 = 0xffffffff;
      uVar5 = 0xffffffff;
      uVar3 = DAT_00762ac0;
      uVar4 = DAT_00762a98;
      uVar2 = FUN_004021a0(0xbd);
      FUN_00436e60(uVar2,uVar3,uVar4,uVar5,uVar6);
    }
  }
  return;
}



/* ===== 426fb0  FUN_00426fb0  size=363 ===== */

void __fastcall FUN_00426fb0(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_8;
  
  if ((*(int *)(param_1 + 0x40) == 0) && (-1 < *(int *)(param_1 + 0x18))) {
    local_8 = 1;
    cVar1 = FUN_0040a200(&local_8);
    if ((cVar1 != '\0') ||
       ((DAT_009dfec8 != 0 &&
        (iVar2 = FUN_00576cb0(*(int *)(param_1 + 0x24) + 4 + *(int *)(param_1 + 0x18) * 0x44,
                              *(undefined4 *)(DAT_009dfec8 + 0x60)), iVar2 == 0)))) {
      FUN_00566ee0(&DAT_00710c30,0xc,*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(*(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x18) * 0x44));
      memmove((void *)(*(int *)(param_1 + 0x18) * 0x44 + *(int *)(param_1 + 0x24)),
              (void *)((*(int *)(param_1 + 0x18) + 1) * 0x44 + *(int *)(param_1 + 0x24)),
              ((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x18)) + -1) * 0x44);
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
          *(undefined4 *)(param_1 + 0x40) = 4;
          FUN_00566ee0(&DAT_00710c34,0xdd,*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 0x1c));
        }
      }
    }
  }
  return;
}



/* ===== 427120  FUN_00427120  size=141 ===== */

void __fastcall FUN_00427120(int param_1)

{
  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x10) + 0x10) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        if (*(int *)(param_1 + 0x10) + 8 < *(int *)(param_1 + 0x14)) {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 8;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = 1;
        FUN_00566ee0(&DAT_00710c38,0xdd,*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 0x1c));
      }
    }
    else {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 8;
    }
  }
  return;
}



/* ===== 4271b0  FUN_004271b0  size=46 ===== */

void __fastcall FUN_004271b0(int param_1)

{
  if ((*(int *)(param_1 + 0x40) == 0) && (7 < *(int *)(param_1 + 0x10))) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -8;
  }
  return;
}



/* ===== 4271e0  FUN_004271e0  size=571 ===== */

void __thiscall FUN_004271e0(int param_1,undefined4 param_2)

{
  byte bVar1;
  void *pvVar2;
  bool bVar3;
  byte local_11;
  int local_10;
  int local_c;
  int local_8;
  
  param_2 = FUN_00514260(param_2,&DAT_00710c3c,&local_8,&local_10,&local_11);
  if (local_10 == 0x7fffffff) {
    *(int *)(param_1 + 0xc) = local_8;
    free(*(void **)(param_1 + 0x24));
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0x40) = 0;
    param_2 = FUN_00514260(param_2,&DAT_00710c40,0x15,param_1 + 0x28,param_1 + 0x20);
    FUN_005a9c50(0);
    FUN_005a9c50(DAT_00780860);
  }
  if ((local_8 == *(int *)(param_1 + 0xc)) && (local_10 == *(int *)(param_1 + 0x1c))) {
    if (local_11 != 0) {
      pvVar2 = realloc(*(void **)(param_1 + 0x24),(*(int *)(param_1 + 0x14) + (uint)local_11) * 0x44
                      );
      *(void **)(param_1 + 0x24) = pvVar2;
      while (bVar1 = local_11 - 1, bVar3 = local_11 != 0, local_11 = bVar1, bVar3) {
        param_2 = FUN_00514260(param_2,&DAT_00710c44,
                               *(int *)(param_1 + 0x14) * 0x44 + *(int *)(param_1 + 0x24),0xd,
                               *(int *)(param_1 + 0x24) + 4 + *(int *)(param_1 + 0x14) * 0x44,9,
                               *(int *)(param_1 + 0x24) + 0x11 + *(int *)(param_1 + 0x14) * 0x44,
                               0x29,*(int *)(param_1 + 0x24) + 0x1a +
                                    *(int *)(param_1 + 0x14) * 0x44);
        *(undefined4 *)(param_1 + 0x1c) =
             *(undefined4 *)(*(int *)(param_1 + 0x14) * 0x44 + *(int *)(param_1 + 0x24));
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      }
    }
    if (local_11 < 8) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    local_c = *(int *)(param_1 + 0x40);
    *(undefined4 *)(param_1 + 0x40) = 0;
    if (local_c == 1) {
      FUN_00427120();
    }
    else if (local_c == 2) {
      FUN_00426a50();
    }
    else if (((local_c == 4) && (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x10))) &&
            (7 < *(int *)(param_1 + 0x10))) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -8;
    }
  }
  return;
}



/* ===== 427420  FUN_00427420  size=22 ===== */

void __thiscall FUN_00427420(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44) = param_2;
  return;
}



/* ===== 427440  FUN_00427440  size=209 ===== */

undefined4 * __thiscall
FUN_00427440(undefined4 *param_1,char *param_2,undefined2 param_3,undefined2 param_4,
            undefined2 param_5)

{
  uint uVar1;
  char *pcVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e715c;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004bf4a0(0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00710d28;
  FUN_0055fd10(uVar1);
  local_8._0_1_ = 1;
  FUN_0055fd10();
  local_8._0_1_ = 2;
  FUN_0055fd10();
  local_8 = CONCAT31(local_8._1_3_,3);
  pcVar2 = _strdup(param_2);
  param_1[3] = pcVar2;
  FUN_0055ffd0(param_3);
  FUN_0055ffd0(param_4);
  FUN_0055ffd0(param_5);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 427520  FUN_00427520  size=44 ===== */

void * __thiscall FUN_00427520(void *param_1,uint param_2)

{
  FUN_00427550();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 427550  FUN_00427550  size=148 ===== */

void __fastcall FUN_00427550(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_006e71ac;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00710d28;
  local_8 = 3;
  free((void *)param_1[3]);
  local_8._0_1_ = 2;
  Concurrency::details::TaskStack::~TaskStack((TaskStack *)(param_1 + 0x20));
  local_8._0_1_ = 1;
  Concurrency::details::TaskStack::~TaskStack((TaskStack *)(param_1 + 0x1d));
  local_8 = (uint)local_8._1_3_ << 8;
  Concurrency::details::TaskStack::~TaskStack((TaskStack *)(param_1 + 0x1a));
  local_8 = 0xffffffff;
  FUN_0041b850(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4275f0  FUN_004275f0  size=13 ===== */

void FUN_004275f0(void)

{
  return;
}



/* ===== 427600  FUN_00427600  size=13 ===== */

void FUN_00427600(void)

{
  return;
}



/* ===== 427610  FUN_00427610  size=13 ===== */

void FUN_00427610(void)

{
  return;
}



/* ===== 427620  FUN_00427620  size=66 ===== */

void __thiscall FUN_00427620(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0046b980(DAT_007a83f0,*(undefined4 *)(param_1 + 0xc),param_2,param_3,DAT_00762a7c,1);
  return;
}



/* ===== 427670  FUN_00427670  size=22 ===== */

void __fastcall FUN_00427670(undefined4 param_1)

{
  FUN_00402800(param_1);
  return;
}



/* ===== 427690  FUN_00427690  size=25 ===== */

void __fastcall FUN_00427690(undefined4 param_1)

{
  FUN_00402800(param_1);
  return;
}



/* ===== 4276b0  FUN_004276b0  size=22 ===== */

void __fastcall FUN_004276b0(undefined4 param_1)

{
  FUN_00402800(param_1);
  return;
}



/* ===== 4276d0  FUN_004276d0  size=130 ===== */

undefined4 * __thiscall
FUN_004276d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e71d8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_004be230(param_2,param_3,param_4,param_5,0xc,0xc,0);
  *param_1 = &PTR_FUN_00710d4c;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 427760  FUN_00427760  size=44 ===== */

void * __thiscall FUN_00427760(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 427790  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e7208;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004be3a0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4277e0  FUN_004277e0  size=156 ===== */

void FUN_004277e0(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  void *pvVar1;
  int *unaff_FS_OFFSET;
  undefined4 local_24;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e723b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  pvVar1 = operator_new(0x8c);
  local_8 = 0;
  if (pvVar1 == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_00427440(param_1,param_2,param_3,param_4);
  }
  local_8 = 0xffffffff;
  FUN_004be540(local_24);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 427880  FUN_00427880  size=749 ===== */

void FUN_00427880(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_var;
  int local_8;
  
  if ((((DAT_007aadba == '\0') && (DAT_009dfeac == '\0')) && (iVar2 = FUN_00402800(), iVar2 == 0))
     && (DAT_0078086c != 0)) {
    if (((DAT_0078086c == -1) && (DAT_009dfadc != 4)) && (DAT_009dfadc != 0x44)) {
      DAT_0078086c = 0;
    }
    else {
      iVar2 = extraout_var;
      if ((DAT_0078086c == -1) || (cVar1 = FUN_004b3ee0(DAT_0078086c), cVar1 != '\0')) {
        for (local_8 = 0; local_8 < *(int *)(iVar2 + 0x2c); local_8 = local_8 + 1) {
          if (*(char *)(*(int *)(*(int *)(iVar2 + 0x58) + local_8 * 4) + 8) != '\0') {
            uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x58) + local_8 * 4);
            if (DAT_009dfeae != '\0') {
              if (DAT_0078086c != -1) {
                DAT_009dfe94 = DAT_0078086c;
                DAT_00780879 = 1;
              }
              else {
                DAT_009dfe94 = 0;
              }
              DAT_009dfe90 = (uint)(DAT_0078086c != -1);
              DAT_009dfe9c = FUN_00427670(iVar2,uVar3);
              DAT_009dfea0 = FUN_00427690();
              if ((DAT_009dfe9c == 0) && (DAT_009dfea0 == 0)) {
                DAT_009dfe98 = DAT_007686cc;
              }
              else {
                DAT_009dfe98 = FUN_004276b0();
              }
              DAT_009dfeac = 1;
              return;
            }
            if (DAT_0078086c == -1) {
              iVar2 = FUN_00427670(iVar2,uVar3);
              if ((iVar2 == 0) && (iVar2 = FUN_00427690(), iVar2 == 0)) {
                FUN_00566ee0(s_ccchhh_00710d00,0x73,(int)DAT_009dfadc >> 3,DAT_009dfadc & 7,
                             DAT_007686cc,0,0);
              }
              else {
                uVar3 = FUN_00427690();
                uVar3 = FUN_00427670(uVar3);
                uVar3 = FUN_004276b0(uVar3);
                FUN_00566ee0(s_ccchhh_00710d08,0x73,(int)DAT_009dfadc >> 3,DAT_009dfadc & 7,uVar3);
              }
              if (DAT_008bf595 != '\0') {
                FUN_00503bb0(0x2d);
              }
              FUN_0055fe70(4);
            }
            else {
              iVar2 = FUN_00427670(iVar2,uVar3);
              if ((iVar2 == 0) && (iVar2 = FUN_00427690(), iVar2 == 0)) {
                FUN_00566ee0(s_cdhhh_00710d10,0x2c,DAT_0078086c,DAT_007686cc,0,0);
              }
              else {
                uVar3 = FUN_00427690();
                uVar3 = FUN_00427670(uVar3);
                uVar3 = FUN_004276b0(uVar3);
                FUN_00566ee0(s_cdhhh_00710d18,0x2c,DAT_0078086c,uVar3);
              }
              FUN_0055fe70(3);
              DAT_00780879 = 1;
            }
            DAT_0078086c = 0;
            DAT_008bf384 = FUN_004276b0();
            DAT_00780878 = 1;
            if (DAT_007a8680 == 0) {
              DAT_00780878 = 1;
              return;
            }
            FUN_0045c7a0();
            return;
          }
        }
      }
      else {
        DAT_0078086c = 0;
      }
    }
  }
  return;
}



/* ===== 427b70  FUN_00427b70  size=200 ===== */

void __fastcall FUN_00427b70(int param_1)

{
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00414220(0xd,0x12);
  local_10 = *(int *)(param_1 + 0x28);
  for (; (local_10 < *(int *)(param_1 + 0x2c) && (local_8 + *(int *)(param_1 + 0x24) < 0x147));
      local_8 = local_8 + *(int *)(param_1 + 0x24)) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 8) != '\0') {
      FUN_00547870(DAT_007a83f0,local_c,local_8,*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4),
                   *(undefined4 *)(param_1 + 0x24),&PTR_IMAGE_NT_HEADERS32_009e1eb0);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_10 * 4) + 4))(local_c,local_8);
    local_10 = local_10 + 1;
  }
  return;
}



/* ===== 427c40  FUN_00427c40  size=204 ===== */

void __fastcall FUN_00427c40(int param_1)

{
  undefined1 local_18 [8];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  FUN_00414220(0x15,0x22);
  FUN_0041dea0(local_18,&stack0x00000004);
  for (local_10 = *(int *)(param_1 + 0x28);
      (local_10 < *(int *)(param_1 + 0x2c) && (local_10 < *(int *)(param_1 + 0x28) + 0x11));
      local_10 = local_10 + 1) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_10 * 4) + 8) != '\0') {
      FUN_00547870(DAT_007a83f0,local_c,local_8,0x8f,*(undefined4 *)(param_1 + 0x24),
                   &PTR_IMAGE_NT_HEADERS32_009e1eb0);
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + local_10 * 4) + 4))(local_c,local_8);
    local_8 = local_8 + *(int *)(param_1 + 0x24);
  }
  return;
}



/* ===== 427d10  FUN_00427d10  size=288 ===== */

void __fastcall FUN_00427d10(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0;
  while (local_8 < *(int *)(param_1 + 0x2c)) {
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 8) == '\0') {
      local_8 = local_8 + 1;
    }
    else {
      iVar2 = FUN_00427670();
      if ((iVar2 != 0) && (iVar2 = FUN_00427690(), iVar2 != 0)) {
        FUN_00566ee0(&DAT_00710d20,0xdf,
                     *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 0xc));
        puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x58) + local_8 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(1);
        }
        iVar2 = (*(int *)(param_1 + 0x2c) - local_8) + -1;
        if (0 < iVar2) {
          memmove((void *)(*(int *)(param_1 + 0x58) + local_8 * 4),
                  (void *)(*(int *)(param_1 + 0x58) + 4 + local_8 * 4),iVar2 * 4);
        }
        *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
      }
    }
  }
  return;
}



/* ===== 427e30  FUN_00427e30  size=52 ===== */

uint __thiscall
FUN_00427e30(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  if (*(char *)(param_1 + 0x70) == '\0') {
    param_1 = param_1 & 0xffffff00;
  }
  else {
    param_1 = FUN_004be7c0(param_2,param_3,param_4,param_5);
  }
  return param_1;
}



/* ===== 427e70  FUN_00427e70  size=22 ===== */

void __thiscall FUN_00427e70(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x70) = param_2;
  return;
}



/* ===== 427e90  FUN_00427e90  size=127 ===== */

undefined4 __thiscall FUN_00427e90(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  if (param_2 == 0x102e) {
    for (local_8 = 0; local_8 < *(int *)(param_1 + 0x2c); local_8 = local_8 + 1) {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x58) + local_8 * 4) + 8) != '\0') {
        iVar1 = FUN_00427670(param_1,*(undefined4 *)(*(int *)(param_1 + 0x58) + local_8 * 4));
        if (iVar1 != 0) {
          iVar1 = FUN_00427690();
          if (iVar1 != 0) {
            FUN_00416550();
            break;
          }
        }
      }
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ===== 427f20  FUN_00427f20  size=19 ===== */

void FUN_00427f20(void)

{
  FUN_005a9c50(DAT_00780870);
  return;
}



/* ===== 427f40  FUN_00427f40  size=38 ===== */

void FUN_00427f40(undefined4 param_1)

{
  if (DAT_007a9128 != 0) {
    *(undefined4 *)(*(int *)(DAT_00780870 + 8) + 0x28) = param_1;
  }
  return;
}



/* ===== 427f70  FUN_00427f70  size=87 ===== */

void FUN_00427f70(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_00780870 != 0)) {
    *(int *)(*(int *)(DAT_00780870 + 0x10) + 0x14) =
         *(int *)(*(int *)(DAT_00780870 + 0x10) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_00780870 + 0x10) + 0x18) =
         *(int *)(*(int *)(DAT_00780870 + 0x10) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 427fd0  FUN_00427fd0  size=1118 ===== */

undefined4 * __thiscall FUN_00427fd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7294;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_005a8bf0(param_2,param_3);
  local_8 = 0;
  *param_1 = &PTR_FUN_00710db4;
  pvVar1 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (pvVar1 == (void *)0x0) {
    local_6c = 0;
  }
  else {
    local_6c = FUN_00443980(3,0x13,0xffffffff);
  }
  local_8._0_1_ = 0;
  param_1[4] = local_6c;
  pvVar1 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (pvVar1 == (void *)0x0) {
    local_70 = 0;
  }
  else {
    uVar17 = param_1[4];
    uVar15 = 0;
    uVar14 = 3;
    uVar12 = 0;
    pcVar11 = FUN_00427f20;
    uVar10 = 0;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)(*piVar2 + 8);
    uVar9 = 0;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar9);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar10);
    uVar10 = puVar3[1];
    uVar9 = *puVar3;
    uVar8 = 0;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar8);
    local_70 = FUN_004fe430(*(undefined4 *)*puVar3,uVar9,uVar10,pcVar11,uVar12,uVar14,uVar15,uVar17)
    ;
  }
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_70);
  pvVar1 = operator_new(0x78);
  local_8._0_1_ = 3;
  if (pvVar1 == (void *)0x0) {
    local_74 = 0;
  }
  else {
    uVar17 = param_1[4];
    uVar16 = 3;
    pcVar11 = FUN_00427f40;
    uVar13 = 0;
    uVar10 = 4;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar10);
    uVar10 = *(undefined4 *)*puVar3;
    uVar9 = 2;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar9);
    uVar9 = *(undefined4 *)(*piVar2 + 8);
    uVar8 = 2;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar8);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar9);
    uVar9 = puVar3[1];
    uVar8 = *puVar3;
    uVar12 = 2;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar12);
    uVar12 = *(undefined4 *)*puVar3;
    uVar14 = 3;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar14);
    uVar14 = *(undefined4 *)(*piVar2 + 8);
    uVar15 = 3;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar15);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar14);
    uVar14 = puVar3[1];
    uVar15 = *puVar3;
    uVar7 = 3;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar7);
    uVar7 = *(undefined4 *)*puVar3;
    uVar6 = 1;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar6);
    uVar6 = *(undefined4 *)(*piVar2 + 8);
    uVar5 = 1;
    FUN_004289c0(0xc);
    piVar2 = (int *)FUN_004289a0(uVar5);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar6);
    uVar6 = puVar3[1];
    uVar5 = *puVar3;
    uVar4 = 1;
    FUN_004289c0(0xc);
    puVar3 = (undefined4 *)FUN_004289a0(uVar4);
    local_74 = FUN_005005a0(*(undefined4 *)*puVar3,uVar5,uVar6,uVar7,uVar15,uVar14,uVar12,uVar8,
                            uVar9,uVar10,uVar13,pcVar11,uVar16,uVar17);
  }
  local_8._0_1_ = 0;
  pvVar1 = operator_new(0x88);
  local_8._0_1_ = 4;
  if (pvVar1 == (void *)0x0) {
    local_78 = 0;
  }
  else {
    uVar17 = param_1[4];
    piVar2 = (int *)FUN_004289c0(0xc);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    uVar10 = FUN_004249a0(uVar17);
    piVar2 = (int *)FUN_004289c0(0xc);
    FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
    uVar9 = FUN_00424970(uVar10);
    uVar12 = 3;
    uVar8 = 0;
    pcVar11 = FUN_00427f70;
    puVar3 = (undefined4 *)FUN_004141e0(1,1,0xc1,0x14);
    local_78 = FUN_004fda70(*puVar3,puVar3[1],puVar3[2],puVar3[3],pcVar11,uVar8,uVar12,uVar9,uVar10,
                            uVar17);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(1,local_78);
  *(undefined4 *)(local_74 + 0x50) = 0;
  *(undefined4 *)(local_74 + 0x54) = 299;
  *(undefined4 *)(local_74 + 0x4c) = 1;
  *(undefined4 *)(*(int *)(local_74 + 0x5c) + 0x68) = 299;
  FUN_00443b00(2,local_74);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 428430  FUN_00428430  size=44 ===== */

void * __thiscall FUN_00428430(void *param_1,uint param_2)

{
  FUN_00428460();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 428460  FUN_00428460  size=138 ===== */

void __fastcall FUN_00428460(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e72b8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00710db4;
  local_8 = 0;
  if ((param_1[4] != 0) && (param_1[4] != 0)) {
    FUN_0041cbf0(1);
  }
  local_8 = 0xffffffff;
  FUN_005a8ca0(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 4284f0  FUN_004284f0  size=557 ===== */

void __fastcall FUN_004284f0(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 local_c [8];
  
  if (DAT_00768d30 == 0x1f) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(0xc);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(0xc);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar6 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xc);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar6,iVar5,iVar4);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(0xc);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(0xc);
    iVar5 = iVar5 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar6 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0xc);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar6,iVar5,iVar4,uVar2);
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x18) + DAT_008bf90c;
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x14) + DAT_008bf908;
  uVar6 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(0xc);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar6,iVar5,iVar4);
  if (*(int *)(*(int *)(param_1 + 8) + 0x2c) < 3) {
    iVar4 = FUN_00443b20(2);
    *(undefined4 *)(iVar4 + 0x54) = 2;
    iVar4 = FUN_00443b20(2);
    *(undefined4 *)(*(int *)(iVar4 + 0x5c) + 0x68) = 2;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar5 = FUN_00443b20(2);
    *(int *)(iVar5 + 0x54) = iVar4 + -1;
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    iVar5 = FUN_00443b20(2);
    *(int *)(*(int *)(iVar5 + 0x5c) + 0x68) = iVar4 + -1;
  }
  FUN_00443f40();
  puVar3 = (undefined4 *)FUN_00428720(local_c,&DAT_008bf908);
  FUN_00427c40(*puVar3,puVar3[1]);
  return;
}



/* ===== 428720  FUN_00428720  size=48 ===== */

undefined4 __thiscall FUN_00428720(int *param_1,undefined4 param_2,int *param_3)

{
  FUN_00414220(*param_1 + *param_3,param_1[1] + param_3[1]);
  return param_2;
}



/* ===== 428750  FUN_00428750  size=68 ===== */

void __thiscall
FUN_00428750(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    (*(code *)PTR_FUN_009dc598)(param_1[1],param_2,param_3,param_4,param_5);
  }
  return;
}



/* ===== 4287a0  FUN_004287a0  size=400 ===== */

undefined4 __thiscall
FUN_004287a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  piVar2 = (int *)FUN_004289c0(0xc);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar3 = FUN_004249a0();
  iVar3 = iVar3 + *(int *)(*(int *)(param_1 + 0x10) + 0x18);
  piVar2 = (int *)FUN_004289c0(0xc);
  FUN_0041c3b0(**(undefined4 **)(*piVar2 + 0x18));
  iVar4 = FUN_00424970(iVar3);
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18),
               iVar4 + *(int *)(*(int *)(param_1 + 0x10) + 0x14),iVar3);
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 != '\0') {
    DAT_007aadb4 = param_1;
  }
  if ((((param_2 == 0x201) || (param_2 == 0x204)) || (param_2 == 0x206)) &&
     ((cVar1 = FUN_0041c7f0(&param_4), cVar1 != '\0' && (FUN_005a9680(param_1), param_2 == 0x206))))
  {
    FUN_005a9c50(param_1);
    return 1;
  }
  cVar1 = FUN_00443b40(param_2,param_3,param_4,param_5);
  if (cVar1 == '\0') {
    FUN_00428930(&local_c,*(int *)(param_1 + 0x10) + 0x14);
    cVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))(param_2,param_3,local_c,local_8);
    if (cVar1 == '\0') {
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
    uVar5 = 1;
  }
  return uVar5;
}



/* ===== 428930  FUN_00428930  size=48 ===== */

undefined4 __thiscall FUN_00428930(int *param_1,undefined4 param_2,int *param_3)

{
  FUN_00414220(*param_1 - *param_3,param_1[1] - param_3[1]);
  return param_2;
}



/* ===== 428960  FUN_00428960  size=31 ===== */

void FUN_00428960(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_005013c0(extraout_var);
  return;
}



/* ===== 428980  FUN_00428980  size=31 ===== */

void FUN_00428980(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(2);
  FUN_00501410(extraout_var);
  return;
}



/* ===== 4289a0  FUN_004289a0  size=25 ===== */

int __thiscall FUN_004289a0(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 4289c0  FUN_004289c0  size=25 ===== */

int __thiscall FUN_004289c0(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 4289e0  FUN_004289e0  size=5 ===== */

void FUN_004289e0(void)

{
  return;
}



/* ===== 4289f0  FUN_004289f0  size=104 ===== */

void FUN_004289f0(void)

{
  int *piVar1;
  int local_8;
  
  for (local_8 = 0; local_8 < DAT_00780888; local_8 = local_8 + 1) {
    piVar1 = (int *)FUN_0042a6d0(local_8);
    if (*piVar1 != 0) {
      FUN_00428a60(1);
    }
  }
  FUN_0042a6f0();
  return;
}



/* ===== 428a60  FUN_00428a60  size=44 ===== */

void * __thiscall FUN_00428a60(void *param_1,uint param_2)

{
  FUN_00429be0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 428a90  FUN_00428a90  size=107 ===== */

void FUN_00428a90(int param_1)

{
  int *piVar1;
  int local_8;
  
  local_8 = 0;
  while (local_8 < DAT_00780888) {
    piVar1 = (int *)FUN_0042a6d0(local_8);
    if ((*(char *)(*piVar1 + 0x39e) == '\0') ||
       (piVar1 = (int *)FUN_0042a6d0(local_8), *(int *)(*piVar1 + 0x398) != param_1)) {
      local_8 = local_8 + 1;
    }
    else {
      FUN_0042a710(local_8);
    }
  }
  return;
}



/* ===== 428b00  FUN_00428b00  size=1999 ===== */

void FUN_00428b00(void)

{
  short sVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *unaff_FS_OFFSET;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uStack_88;
  undefined1 local_78 [16];
  int local_68;
  int local_64;
  char local_5d;
  int local_5c;
  size_t local_58;
  char local_51;
  int local_50;
  int local_4c;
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
  undefined1 *local_1c;
  int local_14;
  undefined1 *puStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  puStack_10 = &LAB_006cd1d8;
  local_14 = *unaff_FS_OFFSET;
  local_c = DAT_007726e4 ^ 0x73be78;
  uStack_88 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_1c = (undefined1 *)&uStack_88;
  *unaff_FS_OFFSET = (int)&local_14;
  FUN_004292f0();
  local_38 = 0;
  do {
    if (DAT_00780888 <= local_38) {
      *unaff_FS_OFFSET = local_14;
      return;
    }
    local_51 = '\0';
    if (DAT_007ab50e != '\0') {
      puVar3 = (undefined4 *)FUN_0042a6d0(local_38);
      local_58 = strlen((char *)*puVar3);
      for (local_5c = 0; local_5c < (int)local_58; local_5c = local_5c + 1) {
        piVar4 = (int *)FUN_0042a6d0(local_38);
        if (0x7f < *(byte *)(*piVar4 + local_5c)) {
          local_51 = '\x01';
          break;
        }
      }
    }
    if (local_51 == '\0') {
      piVar4 = (int *)FUN_0042a6d0(local_38);
      local_5d = *(char *)(*piVar4 + 0x368);
      piVar4 = (int *)FUN_0042a6d0(local_38);
      FUN_00429320(local_78,*piVar4 + 900);
      cVar2 = FUN_00429380(&stack0x00000004);
      if (cVar2 != '\0') {
        piVar4 = (int *)FUN_0042a6d0(local_38);
        local_34 = *(int *)(*piVar4 + 0x394);
        piVar4 = (int *)FUN_0042a6d0(local_38);
        local_24 = (int)*(short *)(*piVar4 + 0x39c);
        piVar4 = (int *)FUN_0042a6d0(local_38);
        if (*(char *)(*piVar4 + 0x36a) == '\0') {
          if (local_5d == '\0') {
            FUN_00546f50(DAT_007a83f0,&PTR_DAT_007626f8,local_4c + -3 + local_34,local_40 + -5,9,5,
                         DAT_00762a60);
            FUN_00546f50(DAT_007a83f0,&DAT_007626f0,local_4c + -3 + local_34,local_40 + -4,7,4,
                         local_24);
            local_28 = local_40 + -5;
          }
          else {
            FUN_00546f50(DAT_007a83f0,&DAT_007626d8,local_4c + -3 + local_34,local_40 + -4,7,4,
                         local_24);
            local_28 = local_40 + -4;
          }
          local_50 = local_48;
          local_20 = local_28;
          local_3c = local_48;
        }
        else {
          if (local_5d == '\0') {
            FUN_00546f50(DAT_007a83f0,&DAT_00762702,local_4c + -3 + local_34,local_48,9,5,
                         DAT_00762a60);
            FUN_00546f50(DAT_007a83f0,&DAT_007626f4,local_4c + -3 + local_34,local_48 + 1,7,4,
                         local_24);
            local_3c = local_48 + 6;
          }
          else {
            FUN_00546f50(DAT_007a83f0,&DAT_007626dc,local_4c + -3 + local_34,local_48,7,4,local_24);
            local_3c = local_48 + 4;
          }
          local_28 = local_40 + -1;
          local_50 = local_28;
          local_20 = local_3c;
        }
        if (local_5d != '\0') {
          local_68 = local_24;
          puVar3 = (undefined4 *)FUN_0042a6d0(local_38);
          iVar5 = FUN_00416b80(*puVar3);
          if (iVar5 == 1) {
            local_24 = DAT_00762a68;
          }
          FUN_00547050(DAT_007a83f0,local_4c,local_3c + 5,1,(local_28 - local_3c) + -9,local_24);
          FUN_00547050(DAT_007a83f0,local_44 + -1,local_3c + 5,1,(local_28 - local_3c) + -9,local_24
                      );
          FUN_00547050(DAT_007a83f0,local_4c + 5,local_20,local_34 + -8,1,local_24);
          FUN_00547050(DAT_007a83f0,local_4c + 4 + local_34,local_20,
                       ((local_44 - local_4c) - local_34) + -9,1,local_24);
          FUN_00547050(DAT_007a83f0,local_4c + 5,local_50,(local_44 - local_4c) + -10,1,local_24);
          FUN_00546f50(DAT_007a83f0,&DAT_007626e0,local_4c + 1,local_3c + 1,4,4,local_24);
          FUN_00546f50(DAT_007a83f0,&DAT_007626e4,local_44 + -5,local_3c + 1,4,4,local_24);
          FUN_00546f50(DAT_007a83f0,&DAT_007626e8,local_4c + 1,local_28 + -4,4,4,local_24);
          FUN_00546f50(DAT_007a83f0,&DAT_007626ec,local_44 + -5,local_28 + -4,4,4,local_24);
          local_24 = local_68;
        }
        local_64 = 0;
        if (local_5d == '\0') {
          local_30 = local_4c;
          local_2c = local_3c;
        }
        else {
          local_30 = local_4c + 5;
          local_2c = local_3c + 5;
        }
        local_8 = 0;
        uVar11 = 0;
        iVar5 = local_30;
        iVar8 = local_2c;
        iVar9 = local_24;
        uVar10 = DAT_00762a60;
        piVar4 = (int *)FUN_0042a6d0(local_38);
        sVar1 = *(short *)(*piVar4 + 0x304 + local_64 * 2);
        piVar4 = (int *)FUN_0042a6d0(local_38);
        iVar7 = (int)sVar1 - (int)*(short *)(*piVar4 + 0x302 + local_64 * 2);
        piVar4 = (int *)FUN_0042a6d0(local_38);
        piVar6 = (int *)FUN_0042a6d0(local_38);
        FUN_0046c9e0(DAT_007a83f0,(int)*(short *)(*piVar6 + 0x302 + local_64 * 2) + *piVar4,iVar7,
                     iVar5,iVar8,iVar9,uVar10,uVar11);
        while( true ) {
          local_2c = local_2c + 0xc;
          local_64 = local_64 + 1;
          piVar4 = (int *)FUN_0042a6d0(local_38);
          if (*(char *)(*piVar4 + 0x369) <= local_64) break;
          piVar4 = (int *)FUN_0042a6d0(local_38);
          if (*(int *)(*piVar4 + 0x364) == 0) {
            uVar11 = 1;
            iVar5 = local_30;
            iVar8 = local_2c;
            iVar9 = local_24;
            uVar10 = DAT_00762a60;
            piVar4 = (int *)FUN_0042a6d0(local_38);
            sVar1 = *(short *)(*piVar4 + 0x304 + local_64 * 2);
            piVar4 = (int *)FUN_0042a6d0(local_38);
            iVar7 = (int)sVar1 - (int)*(short *)(*piVar4 + 0x302 + local_64 * 2);
            piVar4 = (int *)FUN_0042a6d0(local_38);
            piVar6 = (int *)FUN_0042a6d0(local_38);
            FUN_0046c9e0(DAT_007a83f0,(int)*(short *)(*piVar6 + 0x302 + local_64 * 2) + *piVar4,
                         iVar7,iVar5,iVar8,iVar9,uVar10,uVar11);
          }
          else if (DAT_007aadb9 == '\x04') {
            uVar11 = 1;
            iVar5 = local_30;
            iVar8 = local_2c;
            iVar9 = local_24;
            uVar10 = DAT_00762a60;
            piVar4 = (int *)FUN_0042a6d0(local_38);
            sVar1 = *(short *)(*piVar4 + 0x304 + local_64 * 2);
            piVar4 = (int *)FUN_0042a6d0(local_38);
            iVar7 = (int)sVar1 - (int)*(short *)(*piVar4 + 0x302 + local_64 * 2);
            piVar4 = (int *)FUN_0042a6d0(local_38);
            piVar6 = (int *)FUN_0042a6d0(local_38);
            FUN_0046c9e0(DAT_007a83f0,(int)*(short *)(*piVar6 + 0x302 + local_64 * 2) + *piVar4,
                         iVar7,iVar5,iVar8,iVar9,uVar10,uVar11);
          }
          else {
            piVar4 = (int *)FUN_0042a6d0(local_38);
            sVar1 = *(short *)(*piVar4 + 0x304 + local_64 * 2);
            piVar4 = (int *)FUN_0042a6d0(local_38);
            iVar8 = (int)sVar1 - (int)*(short *)(*piVar4 + 0x302 + local_64 * 2);
            piVar4 = (int *)FUN_0042a6d0(local_38);
            piVar6 = (int *)FUN_0042a6d0(local_38);
            iVar5 = (int)*(short *)(*piVar6 + 0x302 + local_64 * 2) + *piVar4;
            piVar4 = (int *)FUN_0042a6d0(local_38);
            FUN_0046c3a0(DAT_007a83f0,*(undefined4 *)(*piVar4 + 0x364),iVar5,iVar8);
          }
        }
        local_8 = 0xfffffffe;
      }
    }
    local_38 = local_38 + 1;
  } while( true );
}



/* ===== 4292f0  FUN_004292f0  size=33 ===== */

undefined4 __fastcall FUN_004292f0(undefined4 param_1)

{
  FUN_0040cf40();
  FUN_0040cf40();
  return param_1;
}



/* ===== 429320  FUN_00429320  size=84 ===== */

undefined4 * __thiscall FUN_00429320(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  FUN_0040cf50(local_c,param_3);
  FUN_0040cf50(local_14,param_3 + 8);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  return param_2;
}



/* ===== 429380  FUN_00429380  size=85 ===== */

undefined4 __thiscall FUN_00429380(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*param_1 < param_2[2]) {
    if (param_1[1] < param_2[3]) {
      if (*param_2 < param_1[2]) {
        if (param_2[1] < param_1[3]) {
          uVar1 = 1;
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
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



/* ===== 4293e0  FUN_004293e0  size=440 ===== */

undefined4 __fastcall FUN_004293e0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_30 [8];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  int local_8;
  
  uVar1 = FUN_004295a0(local_18,param_1 + 0x37c);
  FUN_00429320(local_28,uVar1);
  *(int *)(param_1 + 0x394) = -*(int *)(param_1 + 0x36c);
  if (*(int *)(param_1 + 900) < 0x30) {
    local_8 = 2 - *(int *)(param_1 + 900);
    *(int *)(param_1 + 0x394) = *(int *)(param_1 + 0x394) - local_8;
    if (*(int *)(param_1 + 0x394) < 8) {
      return 0;
    }
    FUN_00429620(local_8,0);
  }
  else if (0x370 < *(int *)(param_1 + 0x38c)) {
    local_8 = 0x370 - *(int *)(param_1 + 0x38c);
    *(int *)(param_1 + 0x394) = *(int *)(param_1 + 0x394) - local_8;
    if ((*(int *)(param_1 + 0x38c) - *(int *)(param_1 + 900)) + -9 < *(int *)(param_1 + 0x394)) {
      return 0;
    }
    FUN_00429620(local_8,0);
  }
  if (*(int *)(param_1 + 0x388) < 0x30) {
    iVar2 = FUN_00546740(local_30);
    local_8 = (*(int *)(iVar2 + 4) +
              *(int *)(*(int *)(*(int *)(param_1 + 0x398) + 0x8c) + 0x1c +
                      *(char *)(*(int *)(param_1 + 0x398) + 0x1d) * 0x18)) -
              *(int *)(param_1 + 0x388);
    FUN_00429620(0,local_8);
    *(undefined1 *)(param_1 + 0x36a) = 4;
  }
  else {
    *(undefined1 *)(param_1 + 0x36a) = 0;
  }
  if ((*(int *)(param_1 + 0x388) < 0x30) || (0x21c < *(int *)(param_1 + 0x390))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 4295a0  FUN_004295a0  size=113 ===== */

undefined4 * __thiscall FUN_004295a0(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_34 [8];
  undefined1 local_2c [8];
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_004292f0(param_1);
  uVar1 = FUN_00428720(local_1c,param_3);
  FUN_0040cf50(local_24,uVar1);
  uVar1 = FUN_00428720(local_2c,param_3);
  FUN_0040cf50(local_34,uVar1);
  *param_2 = local_14;
  param_2[1] = local_10;
  param_2[2] = local_c;
  param_2[3] = local_8;
  return param_2;
}



/* ===== 429620  FUN_00429620  size=71 ===== */

void __thiscall FUN_00429620(int *param_1,int param_2,int param_3)

{
  *param_1 = *param_1 + param_2;
  param_1[1] = param_1[1] + param_3;
  param_1[2] = param_1[2] + param_2;
  param_1[3] = param_1[3] + param_3;
  return;
}



/* ===== 429670  FUN_00429670  size=1263 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_00429670(char *param_1,int param_2,undefined2 *param_3,int *param_4,char param_5)

{
  char cVar1;
  long lVar2;
  long lVar3;
  int local_1840;
  int local_183c;
  int local_1830;
  int local_182c;
  uint local_1828;
  int aiStack_1824 [1025];
  uint local_820;
  int local_81c;
  int local_818;
  int aiStack_814 [513];
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0x42967d;
  local_81c = 0;
  local_1828 = (int)*param_1;
  for (local_10 = 0; local_10 < param_2; local_10 = local_10 + 1) {
    if ((local_10 + 2 < param_2) && (cVar1 = FUN_0046dac0(param_1 + local_10), cVar1 != '\0')) {
      aiStack_814[local_81c / 3] = local_10;
      aiStack_1824[local_10] = 999;
      aiStack_1824[local_10 + 1] = 999;
      aiStack_1824[local_10 + 2] = 999;
      local_10 = local_10 + 2;
      local_81c = local_81c + 3;
    }
    if ((local_1828 & 0x80) != 0) {
      aiStack_1824[local_10] = 999;
      local_10 = local_10 + 1;
    }
    local_820 = (uint)param_1[local_10 + 1];
    if ((local_1828 == 10) && (local_820 == 0)) {
      aiStack_1824[local_10] = -999;
    }
    else if ((local_1828 == 0x20) || (local_1828 == 9)) {
      if ((local_820 == 0x20) || (local_820 == 9)) {
        aiStack_1824[local_10] = 1;
      }
      else if (local_820 == 10) {
        aiStack_1824[local_10] = -99;
      }
      else {
        aiStack_1824[local_10] = 0;
      }
    }
    else if ((local_1828 & 0x80) == 0) {
      if (local_820 == 10) {
        aiStack_1824[local_10] = -99;
      }
      else if ((local_820 == 0x20) || (local_820 == 9)) {
        aiStack_1824[local_10] = 3;
      }
      else if (local_820 == 0) {
        aiStack_1824[local_10] = 0;
      }
      else {
        aiStack_1824[local_10] = 4;
      }
    }
    else if ((local_820 & 0x80) == 0) {
      if (local_820 == 10) {
        aiStack_1824[local_10] = -99;
      }
      else {
        aiStack_1824[local_10] = 3;
      }
    }
    else {
      aiStack_1824[local_10] = 2;
    }
    local_1828 = local_820;
  }
  local_818 = *param_4 / 2;
  local_c = 0;
  local_8 = 0;
  local_182c = 0;
  *param_3 = 0;
  do {
    if (param_2 <= local_182c) {
      param_3[local_c] = (undefined2)param_2;
      *param_4 = 0;
      for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
        if (*param_4 < (int)(short)param_3[local_10 + 1] - (int)(short)param_3[local_10]) {
          *param_4 = (int)(short)param_3[local_10 + 1] - (int)(short)param_3[local_10];
          for (local_183c = 0; local_183c < local_81c / 3; local_183c = local_183c + 1) {
            if (((int)(short)param_3[local_10] <= aiStack_814[local_183c]) &&
               (aiStack_814[local_183c] < (int)(short)param_3[local_10 + 1])) {
              *param_4 = *param_4 + -3;
            }
          }
        }
      }
      return local_c;
    }
    param_3[local_c] = (undefined2)local_8;
    local_c = local_c + 1;
    param_3[local_c] = 0;
    if (param_5 == '\0') {
      local_1840 = local_8 + *param_4;
    }
    else {
      local_1840 = local_8 + *param_4 + local_818;
    }
    local_1840 = local_1840 + local_81c;
    local_1830 = 99;
    for (local_182c = local_8; (local_182c < local_1840 && (local_182c < param_2));
        local_182c = local_182c + 1) {
      if (aiStack_1824[local_182c] < local_1830) {
        local_1830 = aiStack_1824[local_182c];
        local_8 = local_182c + 1;
      }
      else if ((aiStack_1824[local_182c] == -99) || (aiStack_1824[local_182c] != local_1830)) {
        if ((aiStack_1824[local_182c] == -99) && (aiStack_1824[local_182c] == local_1830)) break;
      }
      else {
        lVar2 = labs(local_8 - local_10);
        lVar3 = labs((local_182c + 1) - local_10);
        if (lVar3 < lVar2) {
          local_8 = local_182c + 1;
        }
      }
    }
  } while( true );
}



/* ===== 429b60  FUN_00429b60  size=121 ===== */

void __fastcall FUN_00429b60(int param_1)

{
  int *piVar1;
  int local_8;
  
  local_8 = 0;
  do {
    if (DAT_00780888 <= local_8) {
LAB_00429bad:
      if (param_1 != 0) {
        FUN_00428a60(1);
      }
      return;
    }
    piVar1 = (int *)FUN_0042a6d0(local_8);
    if (*piVar1 == param_1) {
      FUN_0042a710(local_8);
      goto LAB_00429bad;
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 429be0  FUN_00429be0  size=44 ===== */

void __fastcall FUN_00429be0(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x398) + 0x78) = 0;
  FUN_0057e6b0(FUN_00429c10,param_1);
  return;
}



/* ===== 429c10  FUN_00429c10  size=49 ===== */

void FUN_00429c10(int param_1)

{
  FUN_00429b60(*(undefined4 *)(param_1 + 900),*(undefined4 *)(param_1 + 0x388),
               *(undefined4 *)(param_1 + 0x38c),*(undefined4 *)(param_1 + 0x390));
  return;
}



/* ===== 429c50  FUN_00429c50  size=462 ===== */

void FUN_00429c50(int param_1)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  int local_c;
  
  if (((((param_1 == DAT_009dfec8) || (DAT_007686cc == 0x154)) || (DAT_007686cc == 0x15e)) ||
      ((DAT_007686cc == 0x168 || (DAT_007686cc == 0x172)))) &&
     ((iVar2 = FUN_0059b260(*(undefined4 *)(param_1 + 0xc)), iVar2 != 0 &&
      (*(char *)(param_1 + 8) != '\0')))) {
    local_c = 0;
    *(char *)(param_1 + 0x120) = '\x01' - (*(char *)(param_1 + 0x120) != '\0');
    sVar3 = strlen((char *)(param_1 + 0xf7));
    if ((sVar3 != 0) && (*(char *)(param_1 + 0x120) == '\0')) {
      local_c = 1;
    }
    iVar2 = FUN_00416b80(param_1 + 0xce + local_c * 0x29);
    if ((*(char *)(param_1 + 0x121) == '\0') || (iVar2 != 0)) {
      if ((*(char *)(param_1 + 0x121) == '\0') &&
         ((sVar3 = strlen((char *)(param_1 + 0xce + local_c * 0x29)), sVar3 != 0 &&
          (cVar1 = FUN_0057e5e0(FUN_00429c50,param_1), cVar1 == '\0')))) {
        if ((iVar2 != 0) && (DAT_007666f2 != '\0')) {
          FUN_00429ee0(*(undefined4 *)(param_1 + 0xc),param_1 + 0xce + local_c * 0x29,DAT_00762a98,5
                       ,1,0);
        }
        FUN_0057e4c0(5000,FUN_00429c50,param_1);
      }
    }
    else if (DAT_007666f2 != '\0') {
      FUN_00429ee0(*(undefined4 *)(param_1 + 0xc),param_1 + 0xce + local_c * 0x29,DAT_00762a98,
                   0xffffffff,1,0);
    }
    *(undefined1 *)(param_1 + 0x121) = 0;
  }
  return;
}



/* ===== 429e20  FUN_00429e20  size=179 ===== */

void FUN_00429e20(int param_1)

{
  int *piVar1;
  int local_8;
  
  if ((((param_1 != DAT_009dfec8) && (DAT_007686cc != 0x154)) && (DAT_007686cc != 0x15e)) &&
     ((DAT_007686cc != 0x168 && (DAT_007686cc != 0x172)))) {
    local_8 = 0;
    while (local_8 < DAT_00780888) {
      piVar1 = (int *)FUN_0042a6d0(local_8);
      if (*(int *)(*piVar1 + 0x398) == param_1) {
        local_8 = local_8 + 1;
      }
      else {
        FUN_0042a710(local_8);
      }
    }
    FUN_00429ee0(*(undefined4 *)(param_1 + 0xc),param_1 + 0xce,DAT_00762a98,5,1,0);
  }
  return;
}



/* ===== 429ee0  FUN_00429ee0  size=1105 ===== */

void FUN_00429ee0(int param_1,char *param_2,undefined2 param_3,int param_4,undefined1 param_5,
                 char param_6)

{
  bool bVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  int *piVar9;
  int *unaff_FS_OFFSET;
  int local_5c;
  int local_4c;
  int local_44;
  undefined1 local_34 [16];
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e72eb;
  local_10 = *unaff_FS_OFFSET;
  uVar4 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  if (DAT_007ab50e != '\0') {
    bVar1 = false;
    sVar5 = strlen(param_2);
    for (local_44 = 0; local_44 < (int)sVar5; local_44 = local_44 + 1) {
      if (0x7f < (byte)param_2[local_44]) {
        bVar1 = true;
        break;
      }
    }
    if (bVar1) goto LAB_0042a322;
  }
  iVar6 = FUN_0059b260(param_1,uVar4);
  if (iVar6 != 0) {
    FUN_00590190(local_34);
    iVar7 = FUN_00416b80(param_2);
    if ((iVar7 != 2) && (iVar7 = FUN_00416b80(param_2), iVar7 != 1)) {
      if (param_4 == -1) {
        param_4 = 5;
      }
      else if (param_4 == 5) goto LAB_0042a322;
    }
    pvVar8 = operator_new(0x3a0);
    local_8 = 0;
    if (pvVar8 == (void *)0x0) {
      local_5c = 0;
    }
    else {
      local_5c = FUN_0042a610();
    }
    local_8 = 0xffffffff;
    local_24 = local_5c;
    *(int *)(local_5c + 0x398) = iVar6;
    *(undefined1 *)(local_5c + 0x39e) = param_5;
    *(int *)(iVar6 + 0x78) = local_5c;
    FUN_0042a5b0(param_2);
    local_20 = FUN_0042a420(local_24,param_2,0x300,local_24 + 0x364);
    *(undefined1 *)(local_24 + 0x300) = 0;
    if (DAT_00780884 == '\0') {
      local_14 = 0x14;
    }
    else {
      local_14 = 0x10;
    }
    uVar2 = FUN_00429670(local_24,local_20,local_24 + 0x302,&local_14,1,param_5);
    *(undefined1 *)(local_24 + 0x369) = uVar2;
    FUN_00546740(&local_1c);
    *(int *)(local_24 + 0x37c) = local_1c + 0x18;
    if ((DAT_007686c8 == '\0') || (param_1 != DAT_008bf374)) {
      *(int *)(local_24 + 0x380) =
           local_18 + -2 + *(int *)(*(int *)(iVar6 + 0x8c) + 0x14 + *(char *)(iVar6 + 0x1d) * 0x18);
    }
    else {
      *(int *)(local_24 + 0x380) =
           local_18 + -0xc +
           *(int *)(*(int *)(iVar6 + 0x8c) + 0x14 + *(char *)(iVar6 + 0x1d) * 0x18);
    }
    if (((DAT_00780884 == '\0') && (param_4 != 5)) && (param_6 == '\0')) {
      *(int *)(local_24 + 0x36c) = (local_14 * -6) / 2;
      *(int *)(local_24 + 0x370) = *(char *)(local_24 + 0x369) * -0xc + -6;
      *(int *)(local_24 + 0x374) = (local_14 * 6) / 2;
      *(undefined1 *)(local_24 + 0x368) = 0;
    }
    else {
      *(int *)(local_24 + 0x36c) = (local_14 * -6) / 2 + -5;
      *(int *)(local_24 + 0x370) = *(char *)(local_24 + 0x369) * -0xc + -0xe;
      *(int *)(local_24 + 0x374) = (local_14 * 6) / 2 + 5;
      *(undefined1 *)(local_24 + 0x368) = 1;
    }
    *(undefined4 *)(local_24 + 0x378) = 0;
    *(undefined1 *)(local_24 + 0x36a) = 0;
    *(undefined2 *)(local_24 + 0x39c) = param_3;
    FUN_0042a760(local_24);
    cVar3 = FUN_004293e0();
    if (cVar3 == '\0') {
      FUN_00429b60();
    }
    else {
      iVar6 = local_24 + 900;
      for (local_4c = 0; local_4c < DAT_00780888; local_4c = local_4c + 1) {
        piVar9 = (int *)FUN_0042a6d0(local_4c);
        if (*piVar9 != local_24) {
          piVar9 = (int *)FUN_0042a6d0(local_4c);
          iVar7 = *piVar9;
          cVar3 = FUN_00429380(iVar6);
          if ((cVar3 != '\0') &&
             (piVar9 = (int *)FUN_0042a6d0(local_4c), *(short *)(*piVar9 + 0x39c) != DAT_00762abc))
          {
            piVar9 = (int *)FUN_0042a6d0(local_4c);
            *(undefined2 *)(*piVar9 + 0x39c) = (undefined2)DAT_00762abc;
            FUN_0042a340(iVar7 + 900);
          }
        }
      }
      FUN_0057e4c0(param_4 * 1000,FUN_00429c10,local_24);
      FUN_0042a340(iVar6);
    }
  }
LAB_0042a322:
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42a340  FUN_0042a340  size=185 ===== */

void __thiscall FUN_0042a340(int *param_1,int *param_2)

{
  char cVar1;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  cVar1 = FUN_0042a400();
  if (cVar1 == '\0') {
    cVar1 = FUN_0042a400();
    if (cVar1 == '\0') {
      if (*param_2 < *param_1) {
        *param_1 = *param_2;
      }
      if (param_2[1] < param_1[1]) {
        param_1[1] = param_2[1];
      }
      if (param_1[2] < param_2[2]) {
        param_1[2] = param_2[2];
      }
      if (param_1[3] < param_2[3]) {
        param_1[3] = param_2[3];
      }
    }
  }
  else {
    FUN_0040cf50(local_c,param_2);
    FUN_0040cf50(local_14,param_2 + 2);
  }
  return;
}



/* ===== 42a400  FUN_0042a400  size=27 ===== */

bool __fastcall FUN_0042a400(int *param_1)

{
  return *param_1 == param_1[2];
}



/* ===== 42a420  FUN_0042a420  size=395 ===== */

int FUN_0042a420(char *param_1,char *param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  char *pcVar2;
  int local_8;
  
  local_8 = 0;
  *param_4 = 0;
  if (DAT_0076ba30 == 0x3a4) {
    *param_4 = DAT_007a8b64;
  }
  else if (DAT_0076ba30 == 0x3b6) {
    *param_4 = DAT_007a8b58;
  }
  else if (DAT_0076ba30 == 0x3a8) {
    *param_4 = DAT_007a8b54;
  }
  do {
    while( true ) {
      if (param_3 < 1) {
        return local_8;
      }
      cVar1 = *param_2;
      pcVar2 = param_2 + 1;
      if (cVar1 == '\\') break;
LAB_0042a572:
      *param_1 = cVar1;
      param_1 = param_1 + 1;
      param_3 = param_3 + -1;
      if (cVar1 == '\0') {
        return local_8;
      }
      local_8 = local_8 + 1;
      param_2 = pcVar2;
    }
    if ((*pcVar2 == 'j') && (DAT_007a8b7c != '\0')) {
      *param_4 = DAT_007a8b64;
      goto LAB_0042a572;
    }
    if ((*pcVar2 == 'c') && (DAT_007a8b7c != '\0')) {
      *param_4 = DAT_007a8b58;
      goto LAB_0042a572;
    }
    if ((*pcVar2 == 'f') || (*pcVar2 == 'b')) {
      if ((param_2[2] < '0') || ('|' < param_2[2])) goto LAB_0042a572;
      param_3 = param_3 + -3;
      param_2 = param_2 + 3;
    }
    else {
      if (((*pcVar2 != 'i') || (param_2[2] < '0')) || ('5' < param_2[2])) goto LAB_0042a572;
      param_3 = param_3 + -3;
      param_2 = param_2 + 3;
    }
  } while( true );
}



/* ===== 42a5b0  FUN_0042a5b0  size=94 ===== */

void FUN_0042a5b0(char *param_1)

{
  size_t sVar1;
  int local_8;
  
  sVar1 = strlen(param_1);
  local_8 = sVar1 - 1;
  if (param_1[local_8] == ' ') {
    for (; (param_1[local_8] == ' ' && (0 < local_8)); local_8 = local_8 + -1) {
    }
    if (param_1[local_8] == ':') {
      param_1[local_8] = '\0';
    }
  }
  return;
}



/* ===== 42a610  FUN_0042a610  size=56 ===== */

undefined4 __fastcall FUN_0042a610(undefined4 param_1)

{
  FUN_004292f0();
  FUN_0040cf40();
  FUN_004292f0();
  return param_1;
}



/* ===== 42a650  FUN_0042a650  size=118 ===== */

void FUN_0042a650(void)

{
  char cVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 local_10 [8];
  int local_8;
  
  local_8 = 0;
  while (local_8 < DAT_00780888) {
    puVar3 = &stack0x00000004;
    puVar2 = local_10;
    FUN_0042a6d0(local_8);
    FUN_0041dea0(puVar2,puVar3);
    FUN_0042a6d0(local_8);
    cVar1 = FUN_004293e0();
    if (cVar1 == '\0') {
      FUN_0042a710(local_8);
    }
    else {
      local_8 = local_8 + 1;
    }
  }
  return;
}



/* ===== 42a6d0  FUN_0042a6d0  size=25 ===== */

int __thiscall FUN_0042a6d0(int param_1,int param_2)

{
  return *(int *)(param_1 + 8) + param_2 * 4;
}



/* ===== 42a6f0  FUN_0042a6f0  size=20 ===== */

void __fastcall FUN_0042a6f0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



/* ===== 42a710  FUN_0042a710  size=78 ===== */

void __thiscall FUN_0042a710(int *param_1,int param_2)

{
  memmove((void *)(param_1[2] + param_2 * 4),(void *)(param_1[2] + 4 + param_2 * 4),
          (*param_1 - param_2) * 4 - 4);
  *param_1 = *param_1 + -1;
  return;
}



/* ===== 42a760  FUN_0042a760  size=51 ===== */

void __thiscall FUN_0042a760(int *param_1,undefined4 param_2)

{
  FUN_0042a7a0();
  *(undefined4 *)(param_1[2] + *param_1 * 4) = param_2;
  *param_1 = *param_1 + 1;
  return;
}



/* ===== 42a7a0  FUN_0042a7a0  size=41 ===== */

void __fastcall FUN_0042a7a0(int *param_1)

{
  if (param_1[1] <= *param_1) {
    FUN_0042a7d0(param_1[1] << 1);
  }
  return;
}



/* ===== 42a7d0  FUN_0042a7d0  size=119 ===== */

void __thiscall FUN_0042a7d0(int *param_1,uint param_2)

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



/* ===== 42a850  FUN_0042a850  size=28 ===== */

undefined4 __thiscall FUN_0042a850(undefined4 param_1,undefined4 param_2)

{
  FUN_0042a870(param_2);
  return param_1;
}



/* ===== 42a870  FUN_0042a870  size=73 ===== */

void __thiscall FUN_0042a870(undefined4 *param_1,uint param_2)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[1] = param_2;
  pvVar1 = operator_new__(-(uint)((int)((ulonglong)param_2 * 4 >> 0x20) != 0) |
                          (uint)((ulonglong)param_2 * 4));
  param_1[2] = pvVar1;
  return;
}



/* ===== 42a8c0  FUN_0042a8c0  size=53 ===== */

void __fastcall FUN_0042a8c0(undefined4 *param_1)

{
  operator_delete__((void *)param_1[2]);
  param_1[1] = 0;
  *param_1 = 0;
  return;
}



/* ===== 42a900  FUN_0042a900  size=111 ===== */

undefined4 * __thiscall FUN_0042a900(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7318;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042aa40(param_2);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071102c;
  FUN_0042ad30(uVar1);
  *(undefined1 *)(param_1 + 0x4c) = 1;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42a970  FUN_0042a970  size=13 ===== */

void FUN_0042a970(void)

{
  return;
}



/* ===== 42a980  FUN_0042a980  size=13 ===== */

void FUN_0042a980(void)

{
  return;
}



/* ===== 42a990  FUN_0042a990  size=13 ===== */

void FUN_0042a990(void)

{
  return;
}



/* ===== 42a9a0  FUN_0042a9a0  size=11 ===== */

void FUN_0042a9a0(void)

{
  return;
}



/* ===== 42a9b0  FUN_0042a9b0  size=11 ===== */

void FUN_0042a9b0(void)

{
  return;
}



/* ===== 42a9c0  FUN_0042a9c0  size=13 ===== */

void FUN_0042a9c0(void)

{
  return;
}



/* ===== 42a9d0  FUN_0042a9d0  size=15 ===== */

undefined1 FUN_0042a9d0(void)

{
  return 0;
}



/* ===== 42a9e0  FUN_0042a9e0  size=15 ===== */

undefined1 FUN_0042a9e0(void)

{
  return 0;
}



/* ===== 42a9f0  FUN_0042a9f0  size=13 ===== */

void FUN_0042a9f0(void)

{
  return;
}



/* ===== 42aa00  FUN_0042aa00  size=13 ===== */

void FUN_0042aa00(void)

{
  return;
}



/* ===== 42aa10  FUN_0042aa10  size=13 ===== */

void FUN_0042aa10(void)

{
  return;
}



/* ===== 42aa20  FUN_0042aa20  size=13 ===== */

void FUN_0042aa20(void)

{
  return;
}



/* ===== 42aa30  FUN_0042aa30  size=11 ===== */

void FUN_0042aa30(void)

{
  return;
}



/* ===== 42aa40  FUN_0042aa40  size=185 ===== */

undefined4 * __thiscall FUN_0042aa40(undefined4 *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7348;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042ab00(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007110ac;
  *(undefined1 *)(param_1 + 10) = 0;
  strcpy((char *)(param_1 + 2),param_2);
  iVar2 = FUN_00417310(DAT_007669b8);
  if (iVar2 == 200) {
    iVar2 = strcmp(param_2,s_polymorphList_xml_00711094);
    if (iVar2 == 0) {
      strcpy((char *)(param_1 + 2),s_polymorphList2_xml_00711080);
    }
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42ab00  FUN_0042ab00  size=87 ===== */

undefined4 * __fastcall FUN_0042ab00(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7378;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042b740(uVar1);
  *param_1 = &PTR_FUN_00711104;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42ab60  FUN_0042ab60  size=11 ===== */

void FUN_0042ab60(void)

{
  return;
}



/* ===== 42ab70  FUN_0042ab70  size=13 ===== */

void FUN_0042ab70(void)

{
  return;
}



/* ===== 42ab80  FUN_0042ab80  size=13 ===== */

void FUN_0042ab80(void)

{
  return;
}



/* ===== 42ab90  FUN_0042ab90  size=84 ===== */

void __fastcall FUN_0042ab90(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e73a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007110ac;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42abf0  FUN_0042abf0  size=11 ===== */

void FUN_0042abf0(void)

{
  return;
}



/* ===== 42ac00  FUN_0042ac00  size=13 ===== */

void FUN_0042ac00(void)

{
  return;
}



/* ===== 42ac10  FUN_0042ac10  size=13 ===== */

void FUN_0042ac10(void)

{
  return;
}



/* ===== 42ac20  FUN_0042ac20  size=44 ===== */

void * __thiscall FUN_0042ac20(void *param_1,uint param_2)

{
  FUN_0042ab90();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42ac50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e73d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0042b770(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42aca0  FUN_0042aca0  size=44 ===== */

void * __thiscall FUN_0042aca0(void *param_1,uint param_2)

{
  FUN_0042acd0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42acd0  FUN_0042acd0  size=84 ===== */

void __fastcall FUN_0042acd0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e7408;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071102c;
  local_8 = 0xffffffff;
  FUN_0042ab90(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42ad30  FUN_0042ad30  size=57 ===== */

void __fastcall FUN_0042ad30(int *param_1)

{
  char cVar1;
  
  (**(code **)(*param_1 + 0x50))();
  cVar1 = (**(code **)(*param_1 + 0x48))();
  if (cVar1 == '\0') {
    (**(code **)(*param_1 + 0x50))();
  }
  return;
}



/* ===== 42ad70  FUN_0042ad70  size=390 ===== */

void __fastcall FUN_0042ad70(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char local_214 [256];
  char local_114 [256];
  uint local_14;
  undefined1 local_d;
  void *local_c;
  undefined4 local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_8 = 0;
  local_c = (void *)FUN_004a0550(param_1 + 8,&local_8,1);
  if (local_c == (void *)0x0) {
    if (DAT_007ab4c4 == 3) {
      sprintf(local_114,s__s_not_found__00710df0,param_1 + 8);
      FUN_00436e60(local_114,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
    }
  }
  else {
    local_d = 1;
    FUN_0042b790(0,0);
    uVar1 = FUN_0042b830(local_c,local_8,1);
    *(undefined1 *)(param_1 + 0x28) = uVar1;
    if (local_c != (void *)0x0) {
      operator_delete(local_c);
      local_c = (void *)0x0;
    }
    FUN_0042b990();
    FUN_0042b9d0();
    FUN_0042ba10();
    if (*(char *)(param_1 + 0x28) == '\0') {
      uVar2 = FUN_0042ba10();
      uVar2 = FUN_0042b9d0(uVar2);
      uVar2 = FUN_0042b990(uVar2);
      sprintf(local_214,s_XML_Error___s_Line___d_Column____00710e28,param_1 + 8,uVar2);
      func_0x02df0b0a(0,local_214,s_Error_00710e50,0x40);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 42af00  FUN_0042af00  size=41 ===== */

void FUN_0042af00(void)

{
  FUN_0042b8a0(1);
  FUN_0042b8f0(1);
  FUN_0042b940(1);
  return;
}



/* ===== 42af30  FUN_0042af30  size=553 ===== */

void __thiscall FUN_0042af30(int param_1,char *param_2,int param_3)

{
  char *_Str1;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_c;
  int local_8;
  
  for (local_8 = 0; *(int *)(param_3 + local_8 * 4) != 0; local_8 = local_8 + 2) {
    _Str1 = *(char **)(param_3 + local_8 * 4);
    local_c = *(undefined4 *)(param_3 + 4 + local_8 * 4);
    iVar1 = strcmp(param_2,&DAT_00710e58);
    if (iVar1 == 0) {
      iVar1 = strcmp(_Str1,s_alertEffect_00710e60);
      if (iVar1 == 0) {
        uVar2 = FUN_00614ac0(local_c);
        *(uint *)(param_1 + 0x144) = uVar2 & 0xff;
      }
      else {
        iVar1 = strcmp(_Str1,s_activate_00710e6c);
        if (iVar1 == 0) {
          uVar2 = FUN_00614ac0(local_c);
          *(uint *)(param_1 + 0x140) = uVar2 & 0xff;
        }
        else {
          iVar1 = strcmp(_Str1,s_checkInterval_00710e78);
          if (iVar1 == 0) {
            iVar1 = FUN_004a1a20(&local_c);
            *(int *)(param_1 + 0x134) = iVar1 * 1000;
          }
          else {
            iVar1 = strcmp(_Str1,s_logFile_00710e88);
            if (iVar1 == 0) {
              uVar2 = FUN_00614ac0(local_c);
              *(uint *)(param_1 + 0x13c) = uVar2 & 0xff;
            }
            else {
              iVar1 = strcmp(_Str1,s_alertLevel_00710e90);
              if (iVar1 == 0) {
                uVar3 = FUN_004a1a20(&local_c);
                *(undefined4 *)(param_1 + 0x138) = uVar3;
              }
            }
          }
        }
      }
    }
    else {
      iVar1 = strcmp(param_2,s_MAIN_SERVER_00710e9c);
      if (iVar1 == 0) {
        iVar1 = strcmp(_Str1,s_alertEffect_00710ea8);
        if (iVar1 == 0) {
          uVar2 = FUN_00614ac0(local_c);
          *(uint *)(param_1 + 0x148) = uVar2 & 0xff;
        }
      }
      else {
        iVar1 = strcmp(param_2,s_NPC_SERVER_00710eb4);
        if (iVar1 == 0) {
          iVar1 = strcmp(_Str1,s_alertEffect_00710ec0);
          if (iVar1 == 0) {
            uVar2 = FUN_00614ac0(local_c);
            *(uint *)(param_1 + 0x14c) = uVar2 & 0xff;
          }
        }
        else {
          iVar1 = strcmp(param_2,s_CACHE_SERVER_00710ecc);
          if ((iVar1 == 0) && (iVar1 = strcmp(_Str1,s_alertEffect_00710edc), iVar1 == 0)) {
            uVar2 = FUN_00614ac0(local_c);
            *(uint *)(param_1 + 0x150) = uVar2 & 0xff;
          }
        }
      }
    }
  }
  return;
}



/* ===== 42b160  FUN_0042b160  size=13 ===== */

void FUN_0042b160(void)

{
  return;
}



/* ===== 42b170  FUN_0042b170  size=127 ===== */

void __fastcall FUN_0042b170(int param_1)

{
  undefined4 local_8;
  
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x134) = 5000;
  *(undefined4 *)(param_1 + 0x138) = 500;
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    *(undefined4 *)(param_1 + 0x144 + local_8 * 4) = 0;
  }
  memset((void *)(param_1 + 0x2c),0,0x20);
  return;
}



/* ===== 42b1f0  FUN_0042b1f0  size=48 ===== */

void __fastcall FUN_0042b1f0(int *param_1)

{
  FUN_0042b2d0();
  FUN_0042b520();
  (**(code **)(*param_1 + 0x4c))();
  FUN_0042b220();
  return;
}



/* ===== 42b220  FUN_0042b220  size=173 ===== */

void __fastcall FUN_0042b220(int param_1)

{
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_0055ffd0(0);
    if (*(int *)(param_1 + 0x13c) != 0) {
      _mkdir(s_MonitorLog_00710ee8);
      func_0x02d405b9(param_1 + 0x164);
      sprintf((char *)(param_1 + 0x2c),s__sMonitorLog_ping__03d__d__02d___00710ef4,&DAT_007a86d8,
              DAT_007669b8,(uint)*(ushort *)(param_1 + 0x164),(uint)*(ushort *)(param_1 + 0x166),
              (uint)*(ushort *)(param_1 + 0x16a));
    }
    FUN_0057e4c0(*(undefined4 *)(param_1 + 0x134),FUN_0042b410,param_1);
  }
  return;
}



/* ===== 42b2d0  FUN_0042b2d0  size=24 ===== */

void __fastcall FUN_0042b2d0(int param_1)

{
  *(undefined4 *)(param_1 + 0x140) = 0;
  return;
}



/* ===== 42b2f0  FUN_0042b2f0  size=277 ===== */

void __thiscall FUN_0042b2f0(int param_1,int param_2)

{
  short sVar1;
  FILE *_File;
  
  if (*(int *)(param_1 + 0x140) != 0) {
    if (*(int *)(param_1 + 0x13c) != 0) {
      sVar1 = *(short *)(param_1 + 0x16a);
      func_0x02d405b9(param_1 + 0x164);
      if (sVar1 != *(short *)(param_1 + 0x16a)) {
        sprintf((char *)(param_1 + 0x2c),s__sMonitorLog_ping__d__d__02d__02_00710f1c,&DAT_007a86d8,
                DAT_007669b8,(uint)*(ushort *)(param_1 + 0x164),(uint)*(ushort *)(param_1 + 0x166),
                (uint)*(ushort *)(param_1 + 0x16a));
      }
      _File = fopen((char *)(param_1 + 0x2c),&DAT_00710f44);
      fprintf(_File,s__2d__2d__2d___6d_00710f48,(uint)*(ushort *)(param_1 + 0x16c),
              (uint)*(ushort *)(param_1 + 0x16e),(uint)*(ushort *)(param_1 + 0x170),param_2);
      fclose(_File);
    }
    if (*(int *)(param_1 + 0x138) <= param_2) {
      FUN_0042b460(0);
    }
  }
  return;
}



/* ===== 42b410  FUN_0042b410  size=80 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042b410(int param_1)

{
  _DAT_00773210 = FUN_0057e7c0();
  FUN_00566ee0(&DAT_00710f5c,0x37,0);
  if (*(int *)(param_1 + 0x140) == 1) {
    FUN_0057e4c0(*(undefined4 *)(param_1 + 0x134),FUN_0042b410,param_1);
  }
  return;
}



/* ===== 42b460  FUN_0042b460  size=106 ===== */

void __thiscall FUN_0042b460(int param_1,int param_2)

{
  char cVar1;
  undefined4 local_8;
  
  local_8 = 1;
  cVar1 = FUN_0040a200(&local_8);
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0x144 + param_2 * 4) != 0)) {
    *(undefined4 *)(param_1 + 0x154 + param_2 * 4) = 1;
    FUN_005da3a0(*(undefined4 *)(&DAT_00710f60 + param_2 * 4),0xffffffff,0xffffffff,0xffffffff,1);
  }
  return;
}



/* ===== 42b4d0  FUN_0042b4d0  size=68 ===== */

void __thiscall FUN_0042b4d0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x154 + param_2 * 4) != 0) {
    *(undefined4 *)(param_1 + 0x154 + param_2 * 4) = 0;
    FUN_005da700(*(undefined4 *)(&DAT_00710f60 + param_2 * 4));
  }
  return;
}



/* ===== 42b520  FUN_0042b520  size=51 ===== */

void FUN_0042b520(void)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    FUN_0042b4d0(local_8);
  }
  return;
}



/* ===== 42b560  FUN_0042b560  size=466 ===== */

void __thiscall FUN_0042b560(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 local_90;
  char local_8c [64];
  char local_4c [64];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_90 = 1;
  cVar1 = FUN_0040a200(&local_90);
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x130) == '\x01')) {
    local_8 = param_4;
    if ((*(int *)(param_1 + 0x140) != 0) && (*(int *)(param_1 + 0x13c) != 0)) {
      sprintf(local_4c,s__PING__Logging_file___ON__checkI_00710f70,*(undefined4 *)(param_1 + 0x134))
      ;
      FUN_0046b980(param_2,local_4c,param_3,local_8,DAT_00762a98,1);
      local_8 = local_8 + 0xc;
    }
    if (*(int *)(param_1 + 0x144) != 0) {
      sprintf(local_8c,s__PING__alertEffect__ON__alertLev_00710fa0,*(undefined4 *)(param_1 + 0x138))
      ;
      FUN_0046b980(param_2,local_8c,param_3,local_8,DAT_00762a98,1);
      local_8 = local_8 + 0xc;
    }
    if (*(int *)(param_1 + 0x148) != 0) {
      FUN_0046b980(param_2,s__MAIN_SERVER__alertEffect__ON_00710fc8,param_3,local_8,DAT_00762a98,1);
      local_8 = local_8 + 0xc;
    }
    if (*(int *)(param_1 + 0x14c) != 0) {
      FUN_0046b980(param_2,s__NPC_SERVER__alertEffect__ON_00710fe8,param_3,local_8,DAT_00762a98,1);
      local_8 = local_8 + 0xc;
    }
    if (*(int *)(param_1 + 0x150) != 0) {
      FUN_0046b980(param_2,s__CACHE_SERVER__alertEffect__ON_00711008,param_3,local_8,DAT_00762a98,1)
      ;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 42b740  FUN_0042b740  size=33 ===== */

undefined4 * __fastcall FUN_0042b740(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00711148;
  param_1[1] = 0;
  return param_1;
}



/* ===== 42b770  FUN_0042b770  size=28 ===== */

void __fastcall FUN_0042b770(CProperty *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00711148;
  CProperty::FreeValue(param_1);
  return;
}



/* ===== 42b790  FUN_0042b790  size=145 ===== */

bool __thiscall FUN_0042b790(CProperty *param_1,char *param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  CProperty::FreeValue(param_1);
  if ((param_2 != (char *)0x0) && (*param_2 == '\0')) {
    param_2 = (char *)0x0;
  }
  if ((param_3 != (char *)0x0) && (*param_3 == '\0')) {
    param_3 = (char *)0x0;
  }
  uVar2 = FUN_006d02a0(param_2,0,param_3);
  *(undefined4 *)(param_1 + 4) = uVar2;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)param_1)();
    FUN_006d0c60(*(undefined4 *)(param_1 + 4),param_1);
  }
  return iVar1 != 0;
}



/* ===== 42b830  FUN_0042b830  size=98 ===== */

bool __thiscall FUN_0042b830(int param_1,char *param_2,size_t param_3,undefined1 param_4)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    _wassert(u_m_p____NULL_0071114c,u_d__build_taiwan_liveclient_Expat_00711168,0x6e);
  }
  if ((int)param_3 < 0) {
    param_3 = strlen(param_2);
  }
  iVar1 = FUN_006d0f70(*(undefined4 *)(param_1 + 4),param_2,param_3,param_4);
  return iVar1 != 0;
}



/* ===== 42b8a0  FUN_0042b8a0  size=76 ===== */

void __thiscall FUN_0042b8a0(int param_1,char param_2)

{
  if (*(int *)(param_1 + 4) == 0) {
    _wassert(u_m_p____NULL_0071114c,u_d__build_taiwan_liveclient_Expat_00711168,0xb0);
  }
  FUN_006d0d20(*(undefined4 *)(param_1 + 4),-(uint)(param_2 != '\0') & 0x42bab0);
  return;
}



/* ===== 42b8f0  FUN_0042b8f0  size=76 ===== */

void __thiscall FUN_0042b8f0(int param_1,char param_2)

{
  if (*(int *)(param_1 + 4) == 0) {
    _wassert(u_m_p____NULL_0071114c,u_d__build_taiwan_liveclient_Expat_00711168,0xb8);
  }
  FUN_006d0d30(*(undefined4 *)(param_1 + 4),-(uint)(param_2 != '\0') & 0x42bae0);
  return;
}



/* ===== 42b940  FUN_0042b940  size=76 ===== */

void __thiscall FUN_0042b940(int param_1,char param_2)

{
  if (*(int *)(param_1 + 4) == 0) {
    _wassert(u_m_p____NULL_0071114c,u_d__build_taiwan_liveclient_Expat_00711168,0xc9);
  }
  FUN_006d0d40(*(undefined4 *)(param_1 + 4),-(uint)(param_2 != '\0') & 0x42bb00);
  return;
}



/* ===== 42b990  FUN_0042b990  size=59 ===== */

void __fastcall FUN_0042b990(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    _wassert(u_m_p____NULL_0071114c,u_d__build_taiwan_liveclient_Expat_00711168,0x16e);
  }
  FUN_006d1530(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 42b9d0  FUN_0042b9d0  size=59 ===== */

void __fastcall FUN_0042b9d0(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    _wassert(u_m_p____NULL_0071114c,u_d__build_taiwan_liveclient_Expat_00711168,0x176);
  }
  FUN_006d1580(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 42ba10  FUN_0042ba10  size=28 ===== */

void __fastcall FUN_0042ba10(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0042ba70(param_1);
  FUN_006d1670(uVar1);
  return;
}



/* ===== 42ba30  FUN_0042ba30  size=11 ===== */

void FUN_0042ba30(void)

{
  return;
}



/* ===== 42ba40  FreeValue  size=45 ===== */

/* Library Function - Single Match
    private: void __thiscall CProperty::FreeValue(void)
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual
   Studio 2010 Debug */

void __thiscall CProperty::FreeValue(CProperty *this)

{
  if (*(int *)(this + 4) != 0) {
    FUN_006d0a90(*(undefined4 *)(this + 4));
  }
  *(undefined4 *)(this + 4) = 0;
  return;
}



/* ===== 42ba70  FUN_0042ba70  size=59 ===== */

void __fastcall FUN_0042ba70(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    _wassert(u_m_p____NULL_0071114c,u_d__build_taiwan_liveclient_Expat_00711168,0x15e);
  }
  FUN_006d14a0(*(undefined4 *)(param_1 + 4));
  return;
}



/* ===== 42bab0  FUN_0042bab0  size=35 ===== */

void FUN_0042bab0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 4))(param_2,param_3);
  return;
}



/* ===== 42bae0  FUN_0042bae0  size=31 ===== */

void FUN_0042bae0(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 8))(param_2);
  return;
}



/* ===== 42bb00  FUN_0042bb00  size=35 ===== */

void FUN_0042bb00(int *param_1,undefined4 param_2,undefined4 param_3)

{
  (**(code **)(*param_1 + 0xc))(param_2,param_3);
  return;
}



/* ===== 42bb30  FUN_0042bb30  size=93 ===== */

undefined4 * __fastcall FUN_0042bb30(undefined4 *param_1)

{
  void *pvVar1;
  
  *param_1 = 0;
  param_1[0x40] = 0;
  param_1[3] = 0;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  pvVar1 = operator_new__(0x16000);
  param_1[1] = pvVar1;
  return param_1;
}



/* ===== 42bb90  FUN_0042bb90  size=102 ===== */

void __fastcall FUN_0042bb90(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    operator_delete__(*(void **)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  if (*(int *)(param_1 + 0x104) != 0) {
    operator_delete(*(void **)(param_1 + 0x104));
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  return;
}



/* ===== 42bc00  FUN_0042bc00  size=106 ===== */

void __thiscall FUN_0042bc00(int param_1,int param_2)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x100) <= local_8) {
      *(int *)(param_1 + 0x10 + *(int *)(param_1 + 0x100) * 4) = param_2;
      *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
      return;
    }
    if (*(int *)(param_1 + 0x10 + local_8 * 4) == param_2) break;
    local_8 = local_8 + 1;
  }
  return;
}



/* ===== 42bc70  FUN_0042bc70  size=70 ===== */

uint __thiscall FUN_0042bc70(int param_1,int param_2)

{
  uint in_EAX;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x100) <= (int)local_8) {
      return in_EAX & 0xffffff00;
    }
    if (*(int *)(param_1 + 0x10 + local_8 * 4) == param_2) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return CONCAT31((int3)(local_8 >> 8),1);
}



/* ===== 42bcc0  FUN_0042bcc0  size=112 ===== */

void __fastcall FUN_0042bcc0(int param_1)

{
  int iVar1;
  int local_c;
  
  if ((*(char *)(param_1 + 8) != '\0') &&
     (iVar1 = FUN_0057e7c0(), *(int *)(param_1 + 0xc) + 999 <= iVar1)) {
    *(int *)(param_1 + 0xc) = iVar1;
    for (local_c = 0; local_c < *(int *)(param_1 + 0x100); local_c = local_c + 1) {
      FUN_0042be00(*(undefined4 *)(param_1 + 0x10 + local_c * 4));
    }
  }
  return;
}



/* ===== 42bd30  FUN_0042bd30  size=203 ===== */

void __thiscall FUN_0042bd30(int param_1,int param_2)

{
  int local_c;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x100) <= local_8) {
      FUN_0042be00(param_2);
      FUN_0042c5f0();
      return;
    }
    if (*(int *)(param_1 + 0x10 + local_8 * 4) == param_2) break;
    local_8 = local_8 + 1;
  }
  for (local_c = local_8; local_c < *(int *)(param_1 + 0x100); local_c = local_c + 1) {
    *(undefined4 *)(param_1 + 0x10 + local_c * 4) = *(undefined4 *)(param_1 + 0x14 + local_c * 4);
  }
  *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + -1;
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x574 + param_2 * 0x580) = 0;
  FUN_0042c5f0();
  return;
}



/* ===== 42be00  FUN_0042be00  size=1648 ===== */

void __thiscall FUN_0042be00(int param_1,int param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char local_70c [64];
  uint local_6cc;
  char *local_6c8;
  char local_6c4 [512];
  char local_4c4 [512];
  char *local_2c4;
  char local_2c0 [4];
  char local_2bc [512];
  char *local_bc;
  char local_b8 [4];
  uint local_b4;
  undefined1 local_b0 [4];
  char local_ac [84];
  char local_58 [19];
  char local_45;
  char local_44 [32];
  char *local_24;
  char local_20 [4];
  char local_1c [16];
  uint local_c;
  int local_8;
  
  local_c = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  uVar1 = FUN_0057e7c0();
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x578 + param_2 * 0x580) = uVar1;
  local_8 = 0;
  do {
    if (*(int *)(*(int *)(param_1 + 4) + 0x57c + param_2 * 0x580) <= local_8) {
LAB_0042c462:
      FUN_006ccf30();
      return;
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x571 + param_2 * 0x580) != '\0') {
      FUN_0042bc00(param_2);
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x4c0 + param_2 * 0x580) != '\0') {
      _strdate(local_1c);
      sVar2 = strlen(local_1c);
      iVar3 = strncmp((char *)(*(int *)(param_1 + 4) + 0x4c0 + param_2 * 0x580),local_1c,sVar2);
      if (iVar3 != 0) goto LAB_0042c462;
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x480 + param_2 * 0x580) != '\0') {
      _strtime(local_58);
      strcpy(local_44,(char *)(*(int *)(param_1 + 4) + 0x480 + param_2 * 0x580));
      local_20[0] = '\\';
      local_20[1] = 0;
      local_24 = strtok(local_44,local_20);
      local_45 = '\0';
      while (local_24 != (char *)0x0) {
        sVar2 = strlen(local_58);
        iVar3 = strncmp(local_24,local_58,sVar2);
        if (iVar3 == 0) {
          local_45 = '\x01';
        }
        local_24 = strtok((char *)0x0,local_20);
      }
      if (local_45 == '\0') goto LAB_0042c462;
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x500 + param_2 * 0x580) != '\0') {
      if (*(int *)(*(int *)(param_1 + 4) + 0x574 + param_2 * 0x580) == 0) {
        iVar3 = *(int *)(param_1 + 4);
        iVar4 = atoi((char *)(*(int *)(param_1 + 4) + 0x500 + param_2 * 0x580));
        *(int *)(*(int *)(param_1 + 4) + 0x574 + param_2 * 0x580) =
             iVar4 * 1000 + *(int *)(iVar3 + 0x578 + param_2 * 0x580);
        FUN_0042bc00(param_2);
        goto LAB_0042c462;
      }
      if (*(int *)(*(int *)(param_1 + 4) + 0x578 + param_2 * 0x580) <
          *(int *)(*(int *)(param_1 + 4) + 0x574 + param_2 * 0x580)) goto LAB_0042c462;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x574 + param_2 * 0x580) = 0;
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x510 + param_2 * 0x580) != '\0') {
      FUN_0042c4a0(local_b0);
      uVar1 = FUN_0042c480(local_b0);
      FUN_00b1b348(local_ac,&DAT_007111b8,uVar1);
      local_b4 = 0;
      while (sVar2 = strlen(local_ac), local_b4 < sVar2) {
        if (local_ac[local_b4] == ' ') {
          local_ac[local_b4] = '\0';
          break;
        }
        local_b4 = local_b4 + 1;
      }
      iVar3 = _stricmp((char *)(*(int *)(param_1 + 4) + 0x510 + param_2 * 0x580),local_ac);
      if (iVar3 != 0) goto LAB_0042c462;
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x80 + param_2 * 0x580) != '\0') {
      strcpy(local_2bc,(char *)(*(int *)(param_1 + 4) + 0x80 + param_2 * 0x580));
      local_b8[0] = '\\';
      local_b8[1] = 0;
      local_bc = strtok(local_2bc,local_b8);
      while (local_bc != (char *)0x0) {
        FUN_0043a520(local_bc,0);
        local_bc = strtok((char *)0x0,local_b8);
      }
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x280 + param_2 * 0x580) != '\0') {
      strcpy(local_4c4,(char *)(*(int *)(param_1 + 4) + 0x280 + param_2 * 0x580));
      local_2c0[0] = '\\';
      local_2c0[1] = 0;
      local_2c4 = strtok(local_4c4,local_2c0);
      while (local_2c4 != (char *)0x0) {
        FUN_00436e60(local_2c4,DAT_00762ac0,DAT_00762a98,0xffffffff,0xffffffff);
        local_2c4 = strtok((char *)0x0,local_2c0);
      }
    }
    if (*(char *)(*(int *)(param_1 + 4) + 0x530 + param_2 * 0x580) != '\0') {
      memset(local_6c4,0,0x200);
      strcpy(local_6c4,(char *)(*(int *)(param_1 + 4) + 0x530 + param_2 * 0x580));
      local_6c8 = local_6c4;
      local_6cc = 0;
      while (sVar2 = strlen(local_6c8), local_6cc < sVar2) {
        if (local_6c8[local_6cc] == '\\') {
          local_6c8[local_6cc] = ' ';
        }
        if (local_6c8[local_6cc] == '>') {
          local_6c8[local_6cc + 1] = '\0';
          strcpy(local_70c,local_6c8);
          FUN_00576a90(local_70c);
          FUN_0042c4c0(local_70c);
          sVar2 = strlen(local_6c8);
          local_6c8 = local_6c8 + sVar2 + 1;
          local_6cc = 0xffffffff;
        }
        local_6cc = local_6cc + 1;
      }
    }
    local_8 = local_8 + 1;
  } while( true );
}



/* ===== 42c480  FUN_0042c480  size=18 ===== */

void FUN_0042c480(__time32_t *param_1)

{
  _ctime32(param_1);
  return;
}



/* ===== 42c4a0  FUN_0042c4a0  size=18 ===== */

void FUN_0042c4a0(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 42c4c0  FUN_0042c4c0  size=298 ===== */

void __thiscall FUN_0042c4c0(int *param_1,char *param_2)

{
  bool bVar1;
  size_t _MaxCount;
  int iVar2;
  int local_14;
  int local_10;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*param_1 <= local_8) {
      return;
    }
    _MaxCount = strlen(param_2);
    iVar2 = strncmp(param_2,(char *)(local_8 * 0x580 + param_1[1]),_MaxCount);
    if (iVar2 == 0) break;
LAB_0042c4d3:
    local_8 = local_8 + 1;
  }
  bVar1 = false;
  local_10 = 0;
LAB_0042c532:
  if (local_10 < param_1[0x40]) {
    if (param_1[local_10 + 4] != local_8) goto LAB_0042c529;
    for (local_14 = local_10; local_14 < param_1[0x40]; local_14 = local_14 + 1) {
      param_1[local_14 + 4] = param_1[local_14 + 5];
    }
    param_1[0x40] = param_1[0x40] + -1;
    *(undefined4 *)(param_1[1] + 0x574 + local_8 * 0x580) = 0;
    FUN_0042c5f0();
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_0042be00(local_8);
  }
  goto LAB_0042c4d3;
LAB_0042c529:
  local_10 = local_10 + 1;
  goto LAB_0042c532;
}



/* ===== 42c5f0  FUN_0042c5f0  size=245 ===== */

void __fastcall FUN_0042c5f0(int *param_1)

{
  char cVar1;
  int local_8;
  
  FUN_004be4c0();
  for (local_8 = 0; local_8 < *param_1; local_8 = local_8 + 1) {
    if (*(char *)(param_1[1] + 0x570 + local_8 * 0x580) == '\0') {
      cVar1 = FUN_0042bc70(local_8);
      if (cVar1 == '\0') {
        if (*(char *)(param_1[1] + 0x571 + local_8 * 0x580) == '\0') {
          FUN_0057a400(local_8 * 0x580 + param_1[1],0xfffffffe,local_8,0xffffffff);
        }
        else {
          FUN_0057a400(local_8 * 0x580 + param_1[1],0xfffffffd,local_8,0xffffffff);
        }
      }
      else {
        FUN_0057a400(local_8 * 0x580 + param_1[1],0xfffffffc,local_8,0xffffffff);
      }
    }
  }
  return;
}



/* ===== 42c6f0  FUN_0042c6f0  size=128 ===== */

void __fastcall FUN_0042c6f0(int param_1)

{
  char cVar1;
  int local_8;
  
  if (*(char *)(param_1 + 8) == '\0') {
    cVar1 = FUN_0042c770();
    if (cVar1 != '\0') {
      for (local_8 = 0; local_8 < *(int *)(param_1 + 0x108); local_8 = local_8 + 1) {
        FUN_0042c4c0(param_1 + 0x10c + local_8 * 0x28);
      }
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  FUN_0042c5f0();
  FUN_005a9c50(DAT_009dfdf4);
  return;
}



/* ===== 42c770  FUN_0042c770  size=3159 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_0042c770(int *param_1)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_5420;
  int local_541c;
  uint local_5418;
  char local_5414 [20480];
  char *local_414;
  undefined4 local_410;
  char local_40c [512];
  char local_20c;
  char local_20b;
  uint local_8;
  
  local_8 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_410 = fopen(s_builder_txt_007111c0,&DAT_007111bc);
  *param_1 = 0;
  param_1[0x42] = 0;
  if (local_410 != (FILE *)0x0) {
    local_5414[0] = '\0';
    while (pcVar1 = fgets(local_40c,0x1ff,local_410), pcVar1 != (char *)0x0) {
      FUN_00576a90(local_40c);
      if (local_40c[0] != ';') {
        for (local_5418 = 0; sVar2 = strlen(local_40c), local_5418 < sVar2;
            local_5418 = local_5418 + 1) {
          if ((local_40c[local_5418] == '>') &&
             (iVar3 = isspace((int)local_40c[local_5418]), iVar3 == 0)) {
            sVar2 = strlen(local_40c);
            for (local_541c = sVar2 + 1; (int)(local_5418 + 1) < local_541c;
                local_541c = local_541c + -1) {
              local_40c[local_541c] = local_40c[local_541c + -1];
            }
            local_40c[local_5418 + 1] = ' ';
          }
        }
        for (local_5418 = 0; sVar2 = strlen(local_40c), local_5418 < sVar2;
            local_5418 = local_5418 + 1) {
          if (local_40c[local_5418] == '<') {
            sVar2 = strlen(local_40c);
            for (local_5420 = sVar2 + 1; (int)local_5418 < local_5420; local_5420 = local_5420 + -1)
            {
              local_40c[local_5420] = local_40c[local_5420 + -1];
            }
            local_40c[local_5418] = ' ';
            local_5418 = local_5418 + 1;
          }
        }
        strcat(local_5414,local_40c);
      }
    }
    local_414 = local_5414;
    while (sVar2 = strlen(local_414), sVar2 != 0) {
      local_414 = (char *)FUN_00576600(local_414,&local_20c,0x1ff);
      if (local_20c != '\0') {
        iVar3 = _stricmp(&local_20c,s_<START>_007111cc);
        if (iVar3 == 0) {
          while( true ) {
            local_414 = (char *)FUN_00576600(local_414,&local_20c,0x1ff);
            iVar3 = _stricmp(&local_20c,s_<_START>_007111d4);
            if (iVar3 == 0) break;
            if (local_20c == '<') {
              iVar3 = param_1[0x42];
              param_1[0x42] = param_1[0x42] + 1;
              strcpy((char *)(param_1 + iVar3 * 10 + 0x43),&local_20c);
            }
          }
        }
        else {
          iVar3 = _stricmp(&local_20c,s_<CHAT>_007111e0);
          if (iVar3 == 0) {
            *(undefined1 *)(param_1[1] + 0x80 + *param_1 * 0x580) = 0;
            puVar4 = (undefined1 *)FUN_004107c0(local_414,s_<_CHAT>_007111e8);
            if (puVar4 != (undefined1 *)0x0) {
              *puVar4 = 0;
              strcpy((char *)(param_1[1] + 0x80 + *param_1 * 0x580),local_414);
              sVar2 = strlen(s_<_CHAT>_007111f0);
              local_414 = puVar4 + sVar2 + 1;
            }
          }
          else {
            iVar3 = _stricmp(&local_20c,s_<MESSAGE>_007111f8);
            if (iVar3 == 0) {
              *(undefined1 *)(param_1[1] + 0x280 + *param_1 * 0x580) = 0;
              puVar4 = (undefined1 *)FUN_004107c0(local_414,s_<_MESSAGE>_00711204);
              if (puVar4 != (undefined1 *)0x0) {
                *puVar4 = 0;
                strcpy((char *)(param_1[1] + 0x280 + *param_1 * 0x580),local_414);
                sVar2 = strlen(s_<_MESSAGE>_00711210);
                local_414 = puVar4 + sVar2 + 1;
              }
            }
            else {
              iVar3 = _stricmp(&local_20c,s_<DATE>_0071121c);
              if (iVar3 == 0) {
                *(undefined1 *)(param_1[1] + 0x4c0 + *param_1 * 0x580) = 0;
                puVar4 = (undefined1 *)FUN_004107c0(local_414,s_<_DATE>_00711224);
                if (puVar4 != (undefined1 *)0x0) {
                  *puVar4 = 0;
                  strcpy((char *)(param_1[1] + 0x4c0 + *param_1 * 0x580),local_414);
                  sVar2 = strlen(s_<_DATE>_0071122c);
                  local_414 = puVar4 + sVar2 + 1;
                }
              }
              else {
                iVar3 = _stricmp(&local_20c,s_<DAY>_00711234);
                if (iVar3 == 0) {
                  *(undefined1 *)(param_1[1] + 0x510 + *param_1 * 0x580) = 0;
                  puVar4 = (undefined1 *)FUN_004107c0(local_414,s_<_DAY>_0071123c);
                  if (puVar4 != (undefined1 *)0x0) {
                    *puVar4 = 0;
                    strcpy((char *)(param_1[1] + 0x510 + *param_1 * 0x580),local_414);
                    sVar2 = strlen(s_<_DAY>_00711244);
                    local_414 = puVar4 + sVar2 + 1;
                  }
                }
                else {
                  iVar3 = _stricmp(&local_20c,s_<TIME>_0071124c);
                  if (iVar3 == 0) {
                    *(undefined1 *)(param_1[1] + 0x480 + *param_1 * 0x580) = 0;
                    puVar4 = (undefined1 *)FUN_004107c0(local_414,s_<_TIME>_00711254);
                    if (puVar4 != (undefined1 *)0x0) {
                      *puVar4 = 0;
                      strcpy((char *)(param_1[1] + 0x480 + *param_1 * 0x580),local_414);
                      sVar2 = strlen(s_<_TIME>_0071125c);
                      local_414 = puVar4 + sVar2 + 1;
                    }
                  }
                  else {
                    iVar3 = _stricmp(&local_20c,s_<REPEAT>_00711264);
                    if (iVar3 == 0) {
                      puVar4 = (undefined1 *)FUN_004107c0(local_414,s_<_REPEAT>_00711270);
                      if (puVar4 != (undefined1 *)0x0) {
                        *puVar4 = 0;
                        iVar3 = atoi(local_414);
                        *(int *)(param_1[1] + 0x57c + *param_1 * 0x580) = iVar3;
                        sVar2 = strlen(s_<_REPEAT>_0071127c);
                        local_414 = puVar4 + sVar2 + 1;
                      }
                    }
                    else {
                      iVar3 = _stricmp(&local_20c,s_<TIMER>_00711288);
                      if (iVar3 == 0) {
                        *(undefined1 *)(param_1[1] + 0x500 + *param_1 * 0x580) = 0;
                        while( true ) {
                          local_414 = (char *)FUN_00576600(local_414,&local_20c,0x1ff);
                          iVar3 = _stricmp(&local_20c,s_<_TIMER>_00711290);
                          if (iVar3 == 0) break;
                          strcat((char *)(param_1[1] + 0x500 + *param_1 * 0x580),&local_20c);
                        }
                        *(undefined1 *)(param_1[1] + 0x571 + *param_1 * 0x580) = 1;
                      }
                      else {
                        iVar3 = _stricmp(&local_20c,s_<EXCUTE>_0071129c);
                        if (iVar3 == 0) {
                          *(undefined1 *)(param_1[1] + 0x530 + *param_1 * 0x580) = 0;
                          puVar4 = (undefined1 *)FUN_004107c0(local_414,s_<_EXCUTE>_007112a8);
                          if (puVar4 != (undefined1 *)0x0) {
                            *puVar4 = 0;
                            strcpy((char *)(param_1[1] + 0x530 + *param_1 * 0x580),local_414);
                            sVar2 = strlen(s_<_EXCUTE>_007112b4);
                            local_414 = puVar4 + sVar2 + 1;
                          }
                          FUN_00576a90(param_1[1] + 0x530 + *param_1 * 0x580);
                        }
                        else {
                          iVar3 = _stricmp(&local_20c,s_<RUN>_007112c0);
                          if (iVar3 == 0) {
                            *(undefined1 *)(param_1[1] + 0x571 + *param_1 * 0x580) = 1;
                            do {
                              local_414 = (char *)FUN_00576600(local_414,&local_20c,0x1ff);
                              iVar3 = _stricmp(&local_20c,s_<_RUN>_007112c8);
                            } while (iVar3 != 0);
                          }
                          else {
                            iVar3 = _stricmp(&local_20c,s_<HIDE>_007112d0);
                            if (iVar3 == 0) {
                              *(undefined1 *)(param_1[1] + 0x570 + *param_1 * 0x580) = 1;
                              do {
                                local_414 = (char *)FUN_00576600(local_414,&local_20c,0x1ff);
                                iVar3 = _stricmp(&local_20c,s_<_HIDE>_007112d8);
                              } while (iVar3 != 0);
                            }
                            else if ((local_20c == '<') && (local_20b == '/')) {
                              *param_1 = *param_1 + 1;
                            }
                            else if (local_20c == '<') {
                              strcpy((char *)(*param_1 * 0x580 + param_1[1]),&local_20c);
                              *(undefined1 *)(param_1[1] + 0x80 + *param_1 * 0x580) = 0;
                              *(undefined1 *)(param_1[1] + 0x280 + *param_1 * 0x580) = 0;
                              *(undefined1 *)(param_1[1] + 0x480 + *param_1 * 0x580) = 0;
                              *(undefined1 *)(param_1[1] + 0x4c0 + *param_1 * 0x580) = 0;
                              *(undefined1 *)(param_1[1] + 0x500 + *param_1 * 0x580) = 0;
                              *(undefined1 *)(param_1[1] + 0x510 + *param_1 * 0x580) = 0;
                              *(undefined1 *)(param_1[1] + 0x530 + *param_1 * 0x580) = 0;
                              *(undefined1 *)(param_1[1] + 0x571 + *param_1 * 0x580) = 0;
                              *(undefined1 *)(param_1[1] + 0x570 + *param_1 * 0x580) = 0;
                              *(undefined4 *)(param_1[1] + 0x578 + *param_1 * 0x580) = 0;
                              *(undefined4 *)(param_1[1] + 0x574 + *param_1 * 0x580) = 0;
                              *(undefined4 *)(param_1[1] + 0x57c + *param_1 * 0x580) = 1;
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
  FUN_006ccf30();
  return;
}



/* ===== 42d3d0  FUN_0042d3d0  size=262 ===== */

undefined4 * __thiscall
FUN_0042d3d0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  undefined1 local_18 [8];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7438;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_007112e4;
  param_1[8] = param_2;
  param_1[9] = param_5;
  param_1[10] = param_6;
  *(undefined1 *)(param_1 + 0xb) = param_7;
  FUN_0040cf50(local_18,&param_3);
  FUN_0041c3b0(param_1[8]);
  iVar2 = FUN_00424970();
  param_1[3] = iVar2 + param_3;
  FUN_0041c3b0(param_1[8]);
  iVar2 = FUN_004249a0();
  param_1[4] = iVar2 + param_4;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  param_1[0xc] = param_8;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42d4e0  FUN_0042d4e0  size=17 ===== */

undefined1 __fastcall FUN_0042d4e0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x2e);
}



/* ===== 42d500  FUN_0042d500  size=18 ===== */

void __fastcall FUN_0042d500(int param_1)

{
  *(undefined1 *)(param_1 + 0x2e) = 1;
  return;
}



/* ===== 42d520  FUN_0042d520  size=18 ===== */

void __fastcall FUN_0042d520(int param_1)

{
  *(undefined1 *)(param_1 + 0x2e) = 0;
  return;
}



/* ===== 42d540  FUN_0042d540  size=31 ===== */

void __thiscall FUN_0042d540(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  return;
}



/* ===== 42d560  FUN_0042d560  size=44 ===== */

void * __thiscall FUN_0042d560(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42d590  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e7468;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_004433e0(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42d5e0  FUN_0042d5e0  size=464 ===== */

undefined4 __thiscall FUN_0042d5e0(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((char)param_1[5] != '\0') {
    if (param_1[0xc] == 0) {
      local_30 = param_1 + 1;
    }
    else {
      local_30 = (int *)FUN_004295a0(local_28,param_1[0xc] + 0x14);
    }
    local_18 = local_30;
    local_14 = *local_30;
    local_10 = local_30[1];
    local_c = local_30[2];
    local_8 = local_30[3];
    cVar1 = FUN_0041c7f0(&stack0x0000000c);
    if (cVar1 != '\0') {
      if (DAT_007a22dc == param_1) {
        if (param_2 == 0x200) {
          (**(code **)(*param_1 + 0x30))();
        }
        else if (param_2 == 0x202) {
          (**(code **)(*param_1 + 0x34))(1);
          DAT_007a22dc = (int *)0x0;
        }
      }
      else if (param_2 == 0x200) {
        if ((param_3 & 1) == 0) {
          (**(code **)(*param_1 + 0x10))();
        }
      }
      else {
        if (param_2 != 0x201) {
          if (param_2 != 0x203) {
            return 1;
          }
          if (0 < param_1[6]) {
            param_1[6] = param_1[6] + 1;
            (**(code **)(*param_1 + 0x40))();
            param_1[6] = param_1[6] + -1;
            return 1;
          }
        }
        (**(code **)(*param_1 + 0x60))();
        (**(code **)(*param_1 + 0x30))();
        DAT_007a22dc = param_1;
      }
      return 1;
    }
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        (**(code **)(*param_1 + 0x34))(0);
      }
      else if (param_2 == 0x202) {
        (**(code **)(*param_1 + 0x34))(0);
        DAT_007a22dc = (int *)0x0;
      }
      return 1;
    }
    (**(code **)(*param_1 + 0x14))();
  }
  return 0;
}



/* ===== 42d7c0  FUN_0042d7c0  size=67 ===== */

uint __fastcall FUN_0042d7c0(int param_1)

{
  uint uVar1;
  
  if ((DAT_007a22d8 != param_1) && (*(int *)(param_1 + 0x38) != 0)) {
    FUN_0056a140(*(undefined4 *)(param_1 + 0x38),0x7f);
  }
  FUN_00443450();
  uVar1 = FUN_004f3770(3);
  return uVar1 & 0xffffff00;
}



/* ===== 42d810  FUN_0042d810  size=70 ===== */

void __fastcall FUN_0042d810(int param_1)

{
  if (*(char *)(param_1 + 0x2d) == '\0') {
    *(undefined1 *)(param_1 + 0x2d) = 1;
    FUN_0042d860();
    if (*(char *)(param_1 + 0x2c) != '\0') {
      FUN_0057e4c0(700,FUN_00443320,param_1);
    }
  }
  return;
}



/* ===== 42d860  FUN_0042d860  size=18 ===== */

void __fastcall FUN_0042d860(int param_1)

{
  *(undefined1 *)(param_1 + 0x16) = 1;
  return;
}



/* ===== 42d880  FUN_0042d880  size=37 ===== */

void __fastcall FUN_0042d880(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0056a140(*(undefined4 *)(param_1 + 0x34),0x7f);
  }
  return;
}



/* ===== 42d8b0  FUN_0042d8b0  size=88 ===== */

void __thiscall FUN_0042d8b0(int *param_1,char param_2)

{
  if (*(char *)((int)param_1 + 0x2d) != '\0') {
    *(undefined1 *)((int)param_1 + 0x2d) = 0;
    FUN_0042d860();
    if ((char)param_1[0xb] != '\0') {
      FUN_0057e6b0(FUN_00443320,param_1);
    }
  }
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x40))();
  }
  return;
}



/* ===== 42d910  FUN_0042d910  size=38 ===== */

void __fastcall FUN_0042d910(int param_1)

{
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  }
  return;
}



/* ===== 42d940  FUN_0042d940  size=180 ===== */

void __fastcall FUN_0042d940(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_34;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    local_30 = (int *)(param_1 + 4);
  }
  else {
    local_30 = (int *)FUN_004295a0(local_28,*(int *)(param_1 + 0x30) + 0x14);
  }
  local_18 = local_30;
  local_14 = *local_30;
  local_10 = local_30[1];
  local_c = local_30[2];
  local_8 = local_30[3];
  if (*(char *)(param_1 + 0x2d) == '\0') {
    local_34 = *(int *)(param_1 + 0x20);
  }
  else {
    local_34 = *(int *)(param_1 + 0x20) + 1;
  }
  uVar4 = 0x8003;
  iVar1 = local_10 + DAT_008bf90c;
  iVar2 = local_14 + DAT_008bf908;
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041c3b0(local_34);
  FUN_00579120(uVar3,iVar2,iVar1,uVar4);
  return;
}



/* ===== 42da00  FUN_0042da00  size=87 ===== */

void __thiscall FUN_0042da00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x2d) == '\0') {
    local_c = *(int *)(param_1 + 0x20);
  }
  else {
    local_c = *(int *)(param_1 + 0x20) + 1;
  }
  uVar1 = 0x8003;
  FUN_0041c3b0(local_c);
  FUN_00579120(param_2,param_3,param_4,uVar1);
  return;
}



/* ===== 42da60  FUN_0042da60  size=212 ===== */

undefined4 * __thiscall
FUN_0042da60(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined1 param_10)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7498;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042d3d0(param_5,param_6,param_7,param_8,param_9,param_10,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071134c;
  param_1[8] = param_2;
  param_1[0x13] = param_5;
  param_1[0xf] = param_3;
  param_1[0x10] = param_4;
  FUN_0041c3b0(param_5);
  iVar2 = FUN_00424970(uVar1);
  param_1[0x11] = iVar2 + param_3;
  FUN_0041c3b0(param_5);
  iVar2 = FUN_004249a0();
  param_1[0x12] = iVar2 + param_4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42db40  FUN_0042db40  size=44 ===== */

void * __thiscall FUN_0042db40(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42db70  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e74c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42dbc0  FUN_0042dbc0  size=70 ===== */

void __fastcall FUN_0042dbc0(int param_1)

{
  if (*(char *)(param_1 + 0x2d) == '\0') {
    *(undefined1 *)(param_1 + 0x2d) = 1;
    FUN_0042d860();
    if (*(char *)(param_1 + 0x2c) != '\0') {
      FUN_0057e4c0(700,FUN_00443320,param_1);
    }
  }
  return;
}



/* ===== 42dc10  FUN_0042dc10  size=77 ===== */

void __thiscall FUN_0042dc10(int *param_1,char param_2)

{
  if (*(char *)((int)param_1 + 0x2d) != '\0') {
    *(undefined1 *)((int)param_1 + 0x2d) = 0;
    FUN_0042d860();
    FUN_0057e6b0(FUN_00443320,param_1);
  }
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x40))();
  }
  return;
}



/* ===== 42dc60  FUN_0042dc60  size=123 ===== */

void __fastcall FUN_0042dc60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(char *)(param_1 + 0x2d) == '\0') {
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 4);
    iVar1 = param_1 + 0x3c;
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
    FUN_0042dce0(uVar2,iVar1,uVar3,uVar4);
  }
  else {
    uVar5 = 0x8002;
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x4c));
    FUN_00579120(uVar2,uVar3,uVar4,uVar5);
  }
  return;
}



/* ===== 42dce0  FUN_0042dce0  size=66 ===== */

void __thiscall
FUN_0042dce0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    FUN_00547d20(param_1[1],param_2,param_3,param_4,param_5);
  }
  return;
}



/* ===== 42dd30  FUN_0042dd30  size=141 ===== */

undefined4 * __thiscall
FUN_0042dd30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined1 param_10)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e74f8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042da60(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
  *param_1 = &PTR_FUN_007113b4;
  *(undefined1 *)((int)param_1 + 0x2d) = param_10;
  *(undefined1 *)(param_1 + 0x14) = param_10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42ddc0  FUN_0042ddc0  size=17 ===== */

undefined1 __fastcall FUN_0042ddc0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x50);
}



/* ===== 42dde0  FUN_0042dde0  size=44 ===== */

void * __thiscall FUN_0042dde0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42de10  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e7528;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42de60  FUN_0042de60  size=115 ===== */

void __thiscall FUN_0042de60(int *param_1,char param_2)

{
  if ((char)param_1[0x14] == '\0') {
    if (param_2 == '\0') {
      FUN_0042dc10(0);
    }
    else {
      *(undefined1 *)((int)param_1 + 0x2d) = 0;
      FUN_0042d860();
      FUN_0057e6b0(FUN_00443320,param_1);
      (**(code **)(*param_1 + 0x40))();
    }
  }
  else if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x40))();
  }
  return;
}



/* ===== 42dee0  FUN_0042dee0  size=49 ===== */

void __fastcall FUN_0042dee0(int *param_1)

{
  *(undefined1 *)(param_1 + 0x14) = 1;
  (**(code **)(*param_1 + 0x30))();
  (*(code *)param_1[9])(param_1[10]);
  return;
}



/* ===== 42df20  FUN_0042df20  size=42 ===== */

void __fastcall FUN_0042df20(int *param_1)

{
  if ((char)param_1[0x14] == '\0') {
    *(undefined1 *)(param_1 + 0x14) = 1;
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}



/* ===== 42df50  FUN_0042df50  size=44 ===== */

void __fastcall FUN_0042df50(int *param_1)

{
  if ((char)param_1[0x14] != '\0') {
    *(undefined1 *)(param_1 + 0x14) = 0;
    (**(code **)(*param_1 + 0x34))(0);
  }
  return;
}



/* ===== 42df80  FUN_0042df80  size=31 ===== */

void __thiscall FUN_0042df80(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  return;
}



/* ===== 42dfa0  FUN_0042dfa0  size=365 ===== */

undefined4 * __thiscall
FUN_0042dfa0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7,undefined4 param_8,undefined4 param_9,
            undefined1 param_10,undefined4 param_11,int param_12,int param_13)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_34;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7563;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042dd30(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071141c;
  param_1[0x15] = 0;
  param_1[0x16] = param_11;
  if (param_1[0x16] != -1) {
    uVar2 = FUN_004021a0(param_1[0x16]);
    iVar3 = FUN_0046d940(uVar2,uVar1);
    pvVar4 = operator_new(0x5c);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (pvVar4 == (void *)0x0) {
      local_34 = 0;
    }
    else {
      uVar9 = 0;
      iVar8 = param_7 + -0x1a + param_13;
      iVar6 = param_6 + param_12;
      uVar7 = 0;
      uVar2 = FUN_004021a0(param_1[0x16]);
      puVar5 = (undefined4 *)
               FUN_004141e0(param_6 + param_12,param_7 + -0x2c + param_13,param_6 + iVar3 + param_12
                            ,param_7 + -0x1a + param_13);
      local_34 = FUN_0057fca0(*puVar5,puVar5[1],puVar5[2],puVar5[3],uVar2,uVar7,iVar6,iVar8,uVar9);
    }
    param_1[0x15] = local_34;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42e110  FUN_0042e110  size=44 ===== */

void * __thiscall FUN_0042e110(void *param_1,uint param_2)

{
  FUN_0042e140();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42e140  FUN_0042e140  size=148 ===== */

void __fastcall FUN_0042e140(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e7588;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071141c;
  local_8 = 0;
  if (param_1[0x15] != 0) {
    if (param_1[0x15] != 0) {
      FUN_0042e1e0(1);
    }
    param_1[0x15] = 0;
  }
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42e1e0  FUN_0042e1e0  size=44 ===== */

void * __thiscall FUN_0042e1e0(void *param_1,uint param_2)

{
  FUN_0057fd70();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42e210  FUN_0042e210  size=39 ===== */

void __fastcall FUN_0042e210(int param_1)

{
  FUN_0042dc60();
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_0057fe20();
  }
  return;
}



/* ===== 42e240  FUN_0042e240  size=473 ===== */

undefined4 __thiscall FUN_0042e240(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  int *local_30;
  undefined1 local_28 [16];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if ((char)param_1[5] != '\0') {
    if (param_1[0xc] == 0) {
      local_30 = param_1 + 1;
    }
    else {
      local_30 = (int *)FUN_004295a0(local_28,param_1[0xc] + 0x14);
    }
    local_18 = local_30;
    local_14 = *local_30;
    local_10 = local_30[1];
    local_c = local_30[2];
    local_8 = local_30[3];
    cVar1 = FUN_0041c7f0(&stack0x0000000c);
    if (cVar1 != '\0') {
      if (DAT_007a22dc == param_1) {
        if (param_2 == 0x200) {
          (**(code **)(*param_1 + 0x30))();
        }
        else if (param_2 == 0x202) {
          (**(code **)(*param_1 + 0x34))(1);
          DAT_007a22dc = (int *)0x0;
        }
      }
      else if (param_2 == 0x200) {
        if ((param_3 & 1) == 0) {
          (**(code **)(*param_1 + 0x10))();
        }
        FUN_0042e420();
      }
      else {
        if (param_2 != 0x201) {
          if (param_2 != 0x203) {
            return 1;
          }
          if (0 < param_1[6]) {
            param_1[6] = param_1[6] + 1;
            (**(code **)(*param_1 + 0x40))();
            param_1[6] = param_1[6] + -1;
            return 1;
          }
        }
        (**(code **)(*param_1 + 0x30))();
        DAT_007a22dc = param_1;
      }
      return 1;
    }
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        (**(code **)(*param_1 + 0x34))(0);
      }
      else if (param_2 == 0x202) {
        (**(code **)(*param_1 + 0x34))(0);
        DAT_007a22dc = (int *)0x0;
      }
      return 1;
    }
    (**(code **)(*param_1 + 0x14))();
    FUN_0042e440();
  }
  return 0;
}



/* ===== 42e420  FUN_0042e420  size=18 ===== */

void __fastcall FUN_0042e420(int param_1)

{
  *(undefined1 *)(param_1 + 0x48) = 1;
  return;
}



/* ===== 42e440  FUN_0042e440  size=18 ===== */

void __fastcall FUN_0042e440(int param_1)

{
  *(undefined1 *)(param_1 + 0x48) = 0;
  return;
}



/* ===== 42e460  FUN_0042e460  size=132 ===== */

undefined4 * __thiscall
FUN_0042e460(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined1 param_10)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e75b8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042da60(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
  *param_1 = &PTR_FUN_00711484;
  *(undefined1 *)((int)param_1 + 0x2d) = param_10;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42e4f0  FUN_0042e4f0  size=44 ===== */

void * __thiscall FUN_0042e4f0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42e520  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e75e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42e570  FUN_0042e570  size=39 ===== */

void __fastcall FUN_0042e570(int param_1)

{
  *(char *)(param_1 + 0x2d) = '\x01' - (*(char *)(param_1 + 0x2d) != '\0');
  FUN_0042d860();
  return;
}



/* ===== 42e5a0  FUN_0042e5a0  size=69 ===== */

void __thiscall FUN_0042e5a0(int param_1,char param_2)

{
  if (param_2 == '\0') {
    *(char *)(param_1 + 0x2d) = '\x01' - (*(char *)(param_1 + 0x2d) != '\0');
    FUN_0042d860();
  }
  else {
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  }
  return;
}



/* ===== 42e5f0  FUN_0042e5f0  size=57 ===== */

void __fastcall FUN_0042e5f0(int param_1)

{
  *(char *)(param_1 + 0x2d) = '\x01' - (*(char *)(param_1 + 0x2d) != '\0');
  FUN_0042d860();
  (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28));
  return;
}



/* ===== 42e630  FUN_0042e630  size=114 ===== */

void __fastcall FUN_0042e630(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 0x2d) == '\0') {
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x20));
    FUN_0041c370(uVar1,uVar2,uVar3);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(*(undefined4 *)(param_1 + 0x4c));
    FUN_0041c370(uVar1,uVar2,uVar3);
  }
  return;
}



/* ===== 42e6b0  FUN_0042e6b0  size=323 ===== */

undefined4 * __thiscall
FUN_0042e6b0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_34;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7623;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042e950(param_2,param_3,param_4,param_5,param_6,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_007114ec;
  param_1[0x10] = 0;
  param_1[0x11] = param_7;
  if (param_1[0x11] != -1) {
    uVar2 = FUN_004021a0(param_7);
    iVar3 = FUN_0046d940(uVar2,uVar1);
    pvVar4 = operator_new(0x5c);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (pvVar4 == (void *)0x0) {
      local_34 = 0;
    }
    else {
      uVar9 = 0;
      iVar6 = param_4 + -0x1a;
      uVar7 = 0;
      iVar8 = param_3;
      uVar2 = FUN_004021a0(param_7);
      puVar5 = (undefined4 *)FUN_004141e0(param_3,param_4 + -0x2c,param_3 + iVar3,param_4 + -0x1a);
      local_34 = FUN_0057fca0(*puVar5,puVar5[1],puVar5[2],puVar5[3],uVar2,uVar7,iVar8,iVar6,uVar9);
    }
    param_1[0x10] = local_34;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42e800  FUN_0042e800  size=44 ===== */

void * __thiscall FUN_0042e800(void *param_1,uint param_2)

{
  FUN_0042e880();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42e830  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e7648;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42e880  FUN_0042e880  size=129 ===== */

void __fastcall FUN_0042e880(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e7678;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007114ec;
  local_8 = 0;
  if (param_1[0x10] == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0042e1e0(1);
  }
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,uVar2);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42e910  FUN_0042e910  size=63 ===== */

void __fastcall FUN_0042e910(int param_1)

{
  if (*(char *)(param_1 + 0x2d) == '\0') {
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x48) = 0;
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x48) = 1;
  }
  FUN_0042ea60();
  FUN_0057fe20();
  return;
}



/* ===== 42e950  FUN_0042e950  size=122 ===== */

undefined4 * __thiscall
FUN_0042e950(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e76a8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042d3d0(param_2,param_3,param_4,param_5,param_6,0,0);
  *param_1 = &PTR_FUN_00711554;
  param_1[0xf] = param_7;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42e9d0  FUN_0042e9d0  size=44 ===== */

void * __thiscall FUN_0042e9d0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42ea00  FUN_0042ea00  size=36 ===== */

undefined4 __fastcall FUN_0042ea00(int param_1)

{
  FUN_0042d7c0();
  *(undefined1 *)(param_1 + 0x2d) = 1;
  FUN_0042d860();
  return 1;
}



/* ===== 42ea30  FUN_0042ea30  size=34 ===== */

void __fastcall FUN_0042ea30(int param_1)

{
  FUN_00443490();
  *(undefined1 *)(param_1 + 0x2d) = 0;
  FUN_0042d860();
  return;
}



/* ===== 42ea60  FUN_0042ea60  size=214 ===== */

void __fastcall FUN_0042ea60(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0x2d) == '\0') {
    local_10 = *(int *)(param_1 + 0x20);
  }
  else {
    local_10 = *(int *)(param_1 + 0x20) + 1;
  }
  local_8 = local_10;
  if (*(char *)(param_1 + 0x2e) != '\0') {
    local_8 = *(int *)(param_1 + 0x20) + 1;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar4 = 0x8003;
    iVar1 = *(int *)(param_1 + 8) + DAT_008bf90c;
    iVar2 = *(int *)(param_1 + 4) + DAT_008bf908;
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(local_8);
    FUN_00579120(uVar3,iVar2,iVar1,uVar4);
  }
  else if (*(int *)(param_1 + 0x3c) == 1) {
    iVar2 = *(int *)(param_1 + 8) + DAT_008bf90c;
    iVar1 = *(int *)(param_1 + 4) + DAT_008bf908;
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    FUN_0041c3b0(local_8);
    FUN_0042eb40(uVar3,iVar1,iVar2);
  }
  return;
}



/* ===== 42eb40  FUN_0042eb40  size=63 ===== */

void __thiscall FUN_0042eb40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (**(code **)(*param_1 + 4))();
  if (param_1[1] != 0) {
    (*(code *)PTR_FUN_009dc5b0)(param_1[1],param_2,param_3,param_4);
  }
  return;
}



/* ===== 42eb80  FUN_0042eb80  size=106 ===== */

void __fastcall FUN_0042eb80(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x2d) == '\0') {
    local_c = *(int *)(param_1 + 0x20);
  }
  else {
    local_c = *(int *)(param_1 + 0x20) + 1;
  }
  uVar4 = 0x8003;
  iVar2 = *(int *)(param_1 + 8) + DAT_008bf90c;
  iVar1 = *(int *)(param_1 + 4) + DAT_008bf908;
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0041c3b0(local_c);
  FUN_00579120(uVar3,iVar1,iVar2,uVar4);
  return;
}



/* ===== 42ebf0  FUN_0042ebf0  size=148 ===== */

undefined4 * __thiscall
FUN_0042ebf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_14;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e76d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042d3d0(param_2,param_3,param_4,param_5,param_6,0,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_007115bc;
  FUN_0042ec90(&local_14,uVar1);
  param_1[0x10] = param_7 + local_14;
  param_1[0xf] = param_8;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42ec90  FUN_0042ec90  size=18 ===== */

void FUN_0042ec90(__time32_t *param_1)

{
  _time32(param_1);
  return;
}



/* ===== 42ecb0  FUN_0042ecb0  size=44 ===== */

void * __thiscall FUN_0042ecb0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42ece0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e7708;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42ed30  FUN_0042ed30  size=66 ===== */

uint __thiscall
FUN_0042ed30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint uVar1;
  int local_8;
  
  uVar1 = FUN_0042ec90(&local_8);
  if (local_8 < *(int *)(param_1 + 0x40)) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar1 = FUN_0042d5e0(param_2,param_3,param_4,param_5);
  }
  return uVar1;
}



/* ===== 42ed80  FUN_0042ed80  size=36 ===== */

undefined4 __fastcall FUN_0042ed80(int param_1)

{
  FUN_0042d7c0();
  *(undefined1 *)(param_1 + 0x2d) = 1;
  FUN_0042d860();
  return 1;
}



/* ===== 42edb0  FUN_0042edb0  size=34 ===== */

void __fastcall FUN_0042edb0(int param_1)

{
  FUN_00443490();
  *(undefined1 *)(param_1 + 0x2d) = 0;
  FUN_0042d860();
  return;
}



/* ===== 42ede0  FUN_0042ede0  size=190 ===== */

undefined4 * __thiscall
FUN_0042ede0(undefined4 *param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7738;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042d3d0(0,param_3,param_4,param_5,param_6,0,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_00711624;
  pcVar2 = _strdup(param_2);
  param_1[0x11] = pcVar2;
  iVar3 = FUN_00576910(param_1[0x11],uVar1);
  param_1[3] = iVar3 + param_3;
  param_1[4] = param_4 + 0xc;
  param_1[0xf] = DAT_00762a98;
  param_1[0x10] = DAT_00762a7c;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42eea0  FUN_0042eea0  size=44 ===== */

void * __thiscall FUN_0042eea0(void *param_1,uint param_2)

{
  FUN_0042eed0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42eed0  FUN_0042eed0  size=100 ===== */

void __fastcall FUN_0042eed0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_006e7768;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_00711624;
  local_8 = 0;
  free((void *)param_1[0x11]);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42ef40  FUN_0042ef40  size=86 ===== */

void __fastcall FUN_0042ef40(int param_1)

{
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x2d) == '\0') {
    local_c = *(undefined4 *)(param_1 + 0x40);
  }
  else {
    local_c = *(undefined4 *)(param_1 + 0x3c);
  }
  FUN_0046b980(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x44),
               *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),local_c,1);
  return;
}



/* ===== 42efa0  FUN_0042efa0  size=79 ===== */

void __thiscall FUN_0042efa0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  
  if (*(char *)(param_1 + 0x2d) == '\0') {
    local_c = *(undefined4 *)(param_1 + 0x40);
  }
  else {
    local_c = *(undefined4 *)(param_1 + 0x3c);
  }
  FUN_0046b980(param_2,*(undefined4 *)(param_1 + 0x44),param_3,param_4,local_c,1);
  return;
}



/* ===== 42eff0  FUN_0042eff0  size=36 ===== */

undefined4 __fastcall FUN_0042eff0(int param_1)

{
  FUN_0042d7c0();
  *(undefined1 *)(param_1 + 0x2d) = 1;
  FUN_0042d860();
  return 1;
}



/* ===== 42f020  FUN_0042f020  size=34 ===== */

void __fastcall FUN_0042f020(int param_1)

{
  FUN_00443490();
  *(undefined1 *)(param_1 + 0x2d) = 0;
  FUN_0042d860();
  return;
}



/* ===== 42f050  FUN_0042f050  size=269 ===== */

undefined4 * __thiscall
FUN_0042f050(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7798;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042e950(param_2,param_3,param_4,param_6,param_7,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071168c;
  *(undefined1 *)((int)param_1 + 0x15) = 1;
  param_1[6] = 1;
  *(undefined1 *)((int)param_1 + 0x2d) = param_8;
  *(undefined1 *)(param_1 + 0x12) = param_8;
  param_1[0x10] = param_5;
  param_1[0x11] = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 1;
  *(undefined1 *)((int)param_1 + 0x4a) = 0;
  FUN_0057e4c0(*(undefined4 *)(param_5 + 8),FUN_0042f180,param_1,uVar1);
  FUN_00424d80(param_1[8]);
  iVar2 = FUN_00424970();
  param_1[3] = iVar2 + param_3;
  FUN_00424d80(param_1[8]);
  iVar2 = FUN_004249a0();
  param_1[4] = iVar2 + param_4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42f160  FUN_0042f160  size=17 ===== */

undefined1 __fastcall FUN_0042f160(int param_1)

{
  return *(undefined1 *)(param_1 + 0x48);
}



/* ===== 42f180  FUN_0042f180  size=196 ===== */

void FUN_0042f180(int *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0042f5c0();
  FUN_005f1e10(*(int *)(param_1[0x10] + iVar2 * 0x18) + param_1[0x11]);
  cVar1 = (**(code **)(*param_1 + 0x44))();
  if ((cVar1 == '\0') && (param_1[0x10] != 0)) {
    iVar2 = param_1[0x11];
    param_1[0x11] = param_1[0x11] + 1;
    iVar2 = FUN_0042f5c0(iVar2);
    if (*(int *)(param_1[0x10] + 4 + iVar2 * 0x18) <= param_1[0x11]) {
      param_1[0x11] = 0;
      *(undefined1 *)((int)param_1 + 0x49) = 0;
    }
    *(undefined1 *)((int)param_1 + 0x16) = 1;
  }
  iVar2 = FUN_0042f5c0(FUN_0042f180,param_1);
  FUN_0057e4c0(*(undefined4 *)(param_1[0x10] + 8 + iVar2 * 0x18));
  return;
}



/* ===== 42f250  FUN_0042f250  size=44 ===== */

void * __thiscall FUN_0042f250(void *param_1,uint param_2)

{
  FUN_0042f280();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42f280  FUN_0042f280  size=101 ===== */

void __fastcall FUN_0042f280(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e77c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071168c;
  local_8 = 0;
  FUN_0057e6b0(FUN_0042f180,param_1,uVar1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42f2f0  FUN_0042f2f0  size=108 ===== */

undefined4 __fastcall FUN_0042f2f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (DAT_007a22d8 == param_1) {
    uVar3 = 1;
  }
  else if (*(int *)(param_1 + 0x40) == 0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    uVar3 = FUN_0042ea00();
  }
  else {
    iVar1 = FUN_0042f5c0();
    FUN_0042d7c0();
    iVar2 = FUN_0042f5c0();
    if (iVar2 != iVar1) {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    FUN_0042d860();
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 42f360  FUN_0042f360  size=104 ===== */

void __fastcall FUN_0042f360(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_007a22d8 == param_1) {
    if (*(int *)(param_1 + 0x40) == 0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      FUN_0042ea30();
    }
    else {
      iVar1 = FUN_0042f5c0();
      FUN_00443490();
      iVar2 = FUN_0042f5c0();
      if (iVar2 != iVar1) {
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
      FUN_0042d860();
    }
  }
  return;
}



/* ===== 42f3d0  FUN_0042f3d0  size=47 ===== */

void __fastcall FUN_0042f3d0(int param_1)

{
  if (*(char *)(param_1 + 0x2d) == '\0') {
    *(undefined1 *)(param_1 + 0x2d) = 1;
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_0042d860();
  }
  return;
}



/* ===== 42f400  FUN_0042f400  size=106 ===== */

void __thiscall FUN_0042f400(int *param_1,char param_2)

{
  if (param_2 == '\0') {
    if ((char)param_1[0x12] == '\0') {
      *(undefined1 *)((int)param_1 + 0x2d) = 0;
      param_1[0x11] = 0;
      FUN_0042d860();
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x12) = 1;
    (**(code **)(*param_1 + 0x30))();
    if (param_1[9] != 0) {
      (*(code *)param_1[9])(param_1[10]);
    }
  }
  return;
}



/* ===== 42f470  FUN_0042f470  size=58 ===== */

void __fastcall FUN_0042f470(int *param_1)

{
  *(undefined1 *)(param_1 + 0x12) = 1;
  (**(code **)(*param_1 + 0x30))();
  if (param_1[9] != 0) {
    (*(code *)param_1[9])(param_1[10]);
  }
  return;
}



/* ===== 42f4b0  FUN_0042f4b0  size=42 ===== */

void __fastcall FUN_0042f4b0(int *param_1)

{
  if ((char)param_1[0x12] == '\0') {
    *(undefined1 *)(param_1 + 0x12) = 1;
    (**(code **)(*param_1 + 0x30))();
  }
  return;
}



/* ===== 42f4e0  FUN_0042f4e0  size=44 ===== */

void __fastcall FUN_0042f4e0(int *param_1)

{
  if ((char)param_1[0x12] != '\0') {
    *(undefined1 *)(param_1 + 0x12) = 0;
    (**(code **)(*param_1 + 0x34))(0);
  }
  return;
}



/* ===== 42f510  FUN_0042f510  size=96 ===== */

void __thiscall
FUN_0042f510(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  
  cVar1 = FUN_0041c7f0(&param_4);
  if (((cVar1 != '\0') && (param_2 == 0x201)) && (*(char *)(param_1 + 0x49) == '\0')) {
    *(undefined1 *)(param_1 + 0x49) = 1;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  FUN_0042d5e0(param_2,param_3,param_4,param_5);
  return;
}



/* ===== 42f570  FUN_0042f570  size=70 ===== */

int __thiscall FUN_0042f570(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x40) != param_2) {
    iVar1 = *(int *)(param_1 + 0x40);
    *(int *)(param_1 + 0x40) = param_2;
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_0042d860();
    param_2 = iVar1;
  }
  return param_2;
}



/* ===== 42f5c0  FUN_0042f5c0  size=97 ===== */

undefined4 __fastcall FUN_0042f5c0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x4a) == '\0') {
    if (*(char *)(param_1 + 0x2d) == '\0') {
      if (DAT_007a22d8 == param_1) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else if (*(char *)(param_1 + 0x49) == '\0') {
      uVar1 = 3;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 42f630  FUN_0042f630  size=318 ===== */

void __fastcall FUN_0042f630(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_10;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    FUN_0042ea60();
  }
  else {
    iVar1 = FUN_0042f5c0();
    local_10 = *(int *)(*(int *)(param_1 + 0x40) + iVar1 * 0x18) + *(int *)(param_1 + 0x44);
    if (*(char *)(param_1 + 0x4a) != '\0') {
      local_10 = local_10 + 1;
    }
    iVar1 = FUN_0042f5c0();
    if (*(int *)(*(int *)(param_1 + 0x40) + 4 + iVar1 * 0x18) < *(int *)(param_1 + 0x44)) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      iVar1 = FUN_0042f5c0();
      local_10 = *(int *)(iVar1 * 0x18 + *(int *)(param_1 + 0x40));
    }
    iVar1 = FUN_0042f5c0();
    iVar2 = *(int *)(param_1 + 4) + *(int *)(*(int *)(param_1 + 0x40) + 0x10 + iVar1 * 0x18);
    iVar1 = FUN_0042f5c0();
    iVar3 = *(int *)(param_1 + 8) + *(int *)(*(int *)(param_1 + 0x40) + 0x14 + iVar1 * 0x18);
    iVar1 = FUN_0042f5c0();
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0xc + iVar1 * 0x18);
    if (iVar1 == 0) {
      uVar4 = DAT_007a83f0;
      FUN_00424d80(local_10);
      FUN_0041c370(uVar4,iVar2,iVar3);
    }
    else if (iVar1 == 1) {
      uVar4 = DAT_007a83f0;
      FUN_00424d80(local_10);
      FUN_0042eb40(uVar4,iVar2,iVar3);
    }
  }
  return;
}



/* ===== 42f770  FUN_0042f770  size=337 ===== */

undefined4 * __thiscall
FUN_0042f770(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined1 param_8,undefined4 param_9)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_FS_OFFSET;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 local_34;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7803;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042f050(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  local_8 = 0;
  *param_1 = &PTR_FUN_007116f4;
  param_1[0x13] = 0;
  param_1[0x14] = param_9;
  *(undefined1 *)(param_1 + 0x15) = 1;
  if (param_1[0x14] != -1) {
    uVar2 = FUN_004021a0(param_9);
    iVar3 = FUN_0046d940(uVar2,uVar1);
    pvVar4 = operator_new(0x5c);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (pvVar4 == (void *)0x0) {
      local_34 = 0;
    }
    else {
      uVar9 = 0;
      iVar6 = param_4 + -0x1a;
      uVar7 = 0;
      iVar8 = param_3;
      uVar2 = FUN_004021a0(param_9);
      puVar5 = (undefined4 *)FUN_004141e0(param_3,param_4 + -0x2c,param_3 + iVar3,param_4 + -0x1a);
      local_34 = FUN_0057fca0(*puVar5,puVar5[1],puVar5[2],puVar5[3],uVar2,uVar7,iVar8,iVar6,uVar9);
    }
    param_1[0x13] = local_34;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42f8d0  FUN_0042f8d0  size=44 ===== */

void * __thiscall FUN_0042f8d0(void *param_1,uint param_2)

{
  FUN_0042f900();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42f900  FUN_0042f900  size=148 ===== */

void __fastcall FUN_0042f900(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e7828;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_007116f4;
  local_8 = 0;
  if (param_1[0x13] != 0) {
    if (param_1[0x13] != 0) {
      FUN_0042e1e0(1);
    }
    param_1[0x13] = 0;
  }
  local_8 = 0xffffffff;
  FUN_0042f280(uVar1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42f9a0  FUN_0042f9a0  size=50 ===== */

void __fastcall FUN_0042f9a0(int param_1)

{
  FUN_0042f630();
  if ((*(char *)(param_1 + 0x54) != '\0') && (*(int *)(param_1 + 0x4c) != 0)) {
    FUN_0057fe20();
  }
  return;
}



/* ===== 42f9e0  FUN_0042f9e0  size=209 ===== */

void __thiscall
FUN_0042f9e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  char cVar2;
  int iVar3;
  
  FUN_004292f0();
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  cVar2 = FUN_0041c7f0(&param_4);
  if ((cVar2 == '\0') || (param_2 != 0x200)) {
    if (*(int *)(param_1 + 0x4c) != 0) {
      FUN_0042e440();
    }
  }
  else if (*(int *)(param_1 + 0x4c) != 0) {
    *(int *)(*(int *)(param_1 + 0x4c) + 0x4c) = iVar3 + -5;
    iVar3 = FUN_0042fac0();
    *(int *)(*(int *)(param_1 + 0x4c) + 0x50) = iVar1 + 0x32 + iVar3 / 2;
    FUN_0042e420();
  }
  FUN_0042f510(param_2,param_3,param_4,param_5);
  return;
}



/* ===== 42fac0  FUN_0042fac0  size=23 ===== */

int __fastcall FUN_0042fac0(int param_1)

{
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
}



/* ===== 42fae0  FUN_0042fae0  size=135 ===== */

undefined4 * __thiscall
FUN_0042fae0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7858;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042f050(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *param_1 = &PTR_FUN_0071175c;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42fb70  FUN_0042fb70  size=44 ===== */

void * __thiscall FUN_0042fb70(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42fba0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e7888;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FUN_0042f280(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42fbf0  FUN_0042fbf0  size=61 ===== */

uint __fastcall FUN_0042fbf0(uint param_1)

{
  if (*(char *)(param_1 + 0x14) != '\0') {
    param_1 = FUN_0041c7f0(&stack0x0000000c);
    param_1 = param_1 & 0xff;
    if ((param_1 != 0) && (DAT_007a22dc == 0)) {
      return 1;
    }
  }
  return param_1 & 0xffffff00;
}



/* ===== 42fc30  FUN_0042fc30  size=116 ===== */

undefined4 * __thiscall
FUN_0042fc30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e78b8;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042d3d0(param_2,param_3,param_4,param_5,param_6,param_7,0);
  *param_1 = &PTR_FUN_007117c4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42fcb0  FUN_0042fcb0  size=44 ===== */

void * __thiscall FUN_0042fcb0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42fce0  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e78e8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42fd30  FUN_0042fd30  size=15 ===== */

undefined1 FUN_0042fd30(void)

{
  return 0;
}



/* ===== 42fd40  FUN_0042fd40  size=11 ===== */

void FUN_0042fd40(void)

{
  return;
}



/* ===== 42fd50  FUN_0042fd50  size=228 ===== */

undefined4 * __thiscall
FUN_0042fd50(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined1 param_8)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e7918;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0042d3d0(param_2,param_3,param_4,param_6,param_7,param_8,0);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071182c;
  param_1[8] = param_2;
  param_1[0x13] = param_5;
  param_1[0x14] = 0;
  param_1[0xf] = param_3;
  param_1[0x10] = param_4;
  FUN_0041c3b0(param_1[8]);
  iVar2 = FUN_00424970(uVar1);
  param_1[0x11] = iVar2 + param_3;
  FUN_0041c3b0(param_1[8]);
  iVar2 = FUN_004249a0();
  param_1[0x12] = iVar2 + param_4;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 42fe40  FUN_0042fe40  size=44 ===== */

void * __thiscall FUN_0042fe40(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 42fe70  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006e7948;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 42fec0  FUN_0042fec0  size=699 ===== */

undefined4 __thiscall FUN_0042fec0(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_58 [32];
  undefined1 local_38 [48];
  int local_8;
  
  if ((char)param_1[5] != '\0') {
    cVar1 = FUN_0041c7f0(&stack0x0000000c);
    if (cVar1 != '\0') {
      if (DAT_007a22dc == param_1) {
        if (param_2 == 0x202) {
          DAT_007a22dc = (int *)0x0;
        }
      }
      else if (param_2 == 0x200) {
        if ((param_3 & 1) == 0) {
          (**(code **)(*param_1 + 0x10))();
        }
      }
      else {
        if (param_2 != 0x201) {
          if (param_2 != 0x203) {
            return 1;
          }
          if (0 < param_1[6]) {
            param_1[6] = param_1[6] + 1;
            (**(code **)(*param_1 + 0x40))();
            param_1[6] = param_1[6] + -1;
            return 1;
          }
        }
        FUN_004292f0();
        for (local_8 = param_1[0x14]; -1 < local_8; local_8 = local_8 + -1) {
          uVar2 = FUN_004141e0(param_1[1],local_8 * 0x16 + param_1[2],param_1[1] + 0xf,
                               param_1[2] + 0x16 + local_8 * 0x16);
          FUN_00429320(local_38,uVar2);
          cVar1 = FUN_0041c7f0(&stack0x0000000c);
          if (cVar1 != '\0') {
            param_1[0x14] = local_8;
            if (DAT_009dfae4 != 0) {
              FUN_00573fb0(param_1[0x14] << 3);
            }
            break;
          }
        }
        if ((local_8 < 1) || (param_1[0x14] == 0)) {
          for (local_8 = param_1[0x14]; local_8 < param_1[0x13]; local_8 = local_8 + 1) {
            uVar2 = FUN_004141e0(param_1[1],param_1[2] + 10 + local_8 * 0x16,param_1[1] + 0xf,
                                 param_1[2] + 0x20 + local_8 * 0x16);
            FUN_00429320(local_58,uVar2);
            cVar1 = FUN_0041c7f0(&stack0x0000000c);
            if (cVar1 != '\0') {
              param_1[0x14] = local_8;
              if (DAT_009dfae4 != 0) {
                FUN_00573fb0(param_1[0x14] << 3);
              }
              break;
            }
          }
        }
        FUN_0056a140(0xf2,0x7f);
      }
      return 1;
    }
    if (DAT_007a22dc == param_1) {
      if (param_2 == 0x200) {
        (**(code **)(*param_1 + 0x34))(0);
      }
      else if (param_2 == 0x202) {
        (**(code **)(*param_1 + 0x34))(0);
        DAT_007a22dc = (int *)0x0;
      }
      return 1;
    }
    (**(code **)(*param_1 + 0x14))();
  }
  return 0;
}



