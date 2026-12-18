/* ===== 550100  FUN_00550100  size=498 ===== */

void FUN_00550100(short *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  ushort *local_30;
  int local_2c;
  ushort *local_28;
  int local_24;
  ushort *local_20;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  ushort *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_18);
  local_14 = param_3[2] - *param_3;
  iVar1 = iVar1 + param_5 * local_18 * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + (param_3[3] - param_3[1]) * local_18 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_20 = (ushort *)(iVar1 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    for (local_24 = param_3[1]; local_24 < param_3[3]; local_24 = local_24 + 1) {
      local_30 = local_20;
      local_28 = local_8;
      local_2c = local_14;
      while (0 < local_2c) {
        if (param_6 == 0x1f) {
          *local_30 = *local_28;
        }
        else if (param_6 != 0) {
          local_10 = (uint)*(ushort *)
                            (&DAT_009bc540 +
                            ((int)(*local_28 & 0x3e0) >> 5) * 2 +
                            ((int)(*local_30 & 0x3e0) >> 5) * 0x40 + param_6 * 0x800);
          local_c = (uint)*(ushort *)
                           (&DAT_009ac540 +
                           (*local_28 & 0x1f) * 2 + (*local_30 & 0x1f) * 0x40 + param_6 * 0x800);
          *local_30 = *(ushort *)
                       (&DAT_009cc540 +
                       ((int)(*local_28 & 0x7c00) >> 10) * 2 +
                       ((int)(*local_30 & 0x7c00) >> 10) * 0x40 + param_6 * 0x800) |
                      *(ushort *)
                       (&DAT_009bc540 +
                       ((int)(*local_28 & 0x3e0) >> 5) * 2 +
                       ((int)(*local_30 & 0x3e0) >> 5) * 0x40 + param_6 * 0x800) |
                      *(ushort *)
                       (&DAT_009ac540 +
                       (*local_28 & 0x1f) * 2 + (*local_30 & 0x1f) * 0x40 + param_6 * 0x800);
        }
        local_30 = local_30 + 1;
        local_28 = local_28 + 1;
        local_2c = local_2c + -1;
      }
      local_8 = local_8 + *param_1;
      local_20 = local_20 + local_18;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 550300  FUN_00550300  size=584 ===== */

void FUN_00550300(short *param_1,int *param_2,int *param_3,int param_4,int param_5,short *param_6)

{
  int iVar1;
  uint local_3c;
  ushort *local_38;
  byte *local_34;
  int local_30;
  ushort *local_2c;
  int local_28;
  ushort *local_24;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  byte *local_c;
  ushort *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_1c);
  local_18 = param_3[2] - *param_3;
  iVar1 = iVar1 + param_5 * local_1c * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + (param_3[3] - param_3[1]) * local_1c * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_24 = (ushort *)(iVar1 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    local_c = (byte *)(param_6 + 2);
    for (local_28 = param_3[1]; local_28 < param_3[3]; local_28 = local_28 + 1) {
      local_38 = local_24;
      local_34 = local_c;
      local_2c = local_8;
      local_30 = local_18;
      while (0 < local_30) {
        local_3c = (int)(uint)*local_34 >> 3;
        if (local_3c != 0) {
          local_3c = local_3c + 8;
          if (0x1f < local_3c) {
            local_3c = 0x1f;
          }
          local_3c = local_3c - 0xe;
          if ((int)local_3c < 2) {
            local_3c = 2;
          }
        }
        if (local_3c == 0x1f) {
          *local_38 = *local_2c;
        }
        else if (local_3c != 0) {
          local_14 = (uint)*(ushort *)
                            (&DAT_009bc540 +
                            ((int)(*local_2c & 0x7c0) >> 6) * 2 +
                            ((int)(*local_38 & 0x7c0) >> 6) * 0x40 + local_3c * 0x800);
          local_10 = (uint)*(ushort *)
                            (&DAT_009ac540 +
                            (*local_2c & 0x1f) * 2 + (*local_38 & 0x1f) * 0x40 + local_3c * 0x800);
          *local_38 = *(ushort *)
                       (&DAT_009cc540 +
                       ((int)(uint)*local_2c >> 0xb) * 2 +
                       ((int)(uint)*local_38 >> 0xb) * 0x40 + local_3c * 0x800) |
                      *(ushort *)
                       (&DAT_009bc540 +
                       ((int)(*local_2c & 0x7c0) >> 6) * 2 +
                       ((int)(*local_38 & 0x7c0) >> 6) * 0x40 + local_3c * 0x800) |
                      *(ushort *)
                       (&DAT_009ac540 +
                       (*local_2c & 0x1f) * 2 + (*local_38 & 0x1f) * 0x40 + local_3c * 0x800);
        }
        local_38 = local_38 + 1;
        local_34 = local_34 + 1;
        local_2c = local_2c + 1;
        local_30 = local_30 + -1;
      }
      local_8 = local_8 + *param_1;
      local_c = local_c + *param_6;
      local_24 = local_24 + local_1c;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 550550  FUN_00550550  size=598 ===== */

void FUN_00550550(short *param_1,int *param_2,int *param_3,int param_4,int param_5,short *param_6)

{
  int iVar1;
  uint local_3c;
  ushort *local_38;
  byte *local_34;
  int local_30;
  ushort *local_2c;
  int local_28;
  ushort *local_24;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  byte *local_c;
  ushort *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_1c);
  local_18 = param_3[2] - *param_3;
  iVar1 = iVar1 + param_5 * local_1c * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + (param_3[3] - param_3[1]) * local_1c * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_24 = (ushort *)(iVar1 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    local_c = (byte *)(param_6 + 2);
    for (local_28 = param_3[1]; local_28 < param_3[3]; local_28 = local_28 + 1) {
      local_38 = local_24;
      local_34 = local_c;
      local_2c = local_8;
      local_30 = local_18;
      while (0 < local_30) {
        local_3c = (int)(uint)*local_34 >> 3;
        if (local_3c != 0) {
          local_3c = local_3c + 8;
          if (0x1f < local_3c) {
            local_3c = 0x1f;
          }
          local_3c = local_3c - 0xe;
          if ((int)local_3c < 2) {
            local_3c = 2;
          }
        }
        if (local_3c == 0x1f) {
          *local_38 = *local_2c;
        }
        else if (*local_34 != 0) {
          local_14 = (uint)*(ushort *)
                            (&DAT_009bc540 +
                            ((int)(*local_2c & 0x3e0) >> 5) * 2 +
                            ((int)(*local_38 & 0x3e0) >> 5) * 0x40 + local_3c * 0x800);
          local_10 = (uint)*(ushort *)
                            (&DAT_009ac540 +
                            (*local_2c & 0x1f) * 2 + (*local_38 & 0x1f) * 0x40 + local_3c * 0x800);
          *local_38 = *(ushort *)
                       (&DAT_009cc540 +
                       ((int)(*local_2c & 0x7c00) >> 10) * 2 +
                       ((int)(*local_38 & 0x7c00) >> 10) * 0x40 + local_3c * 0x800) |
                      *(ushort *)
                       (&DAT_009bc540 +
                       ((int)(*local_2c & 0x3e0) >> 5) * 2 +
                       ((int)(*local_38 & 0x3e0) >> 5) * 0x40 + local_3c * 0x800) |
                      *(ushort *)
                       (&DAT_009ac540 +
                       (*local_2c & 0x1f) * 2 + (*local_38 & 0x1f) * 0x40 + local_3c * 0x800);
        }
        local_38 = local_38 + 1;
        local_34 = local_34 + 1;
        local_2c = local_2c + 1;
        local_30 = local_30 + -1;
      }
      local_8 = local_8 + *param_1;
      local_c = local_c + *param_6;
      local_24 = local_24 + local_1c;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 5507b0  FUN_005507b0  size=346 ===== */

void FUN_005507b0(int *param_1,int *param_2,ushort param_3,int param_4)

{
  int iVar1;
  int local_30;
  ushort *local_2c;
  ushort *local_24;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_18);
  local_24 = (ushort *)(iVar1 + (param_1[1] * local_18 + *param_1) * 2);
  local_8 = (int)(uint)param_3 >> 0xb;
  local_c = (param_1[3] - param_1[1]) + 1;
  while (local_c != 0) {
    local_2c = local_24;
    local_30 = (param_1[2] - *param_1) + 1;
    while (local_30 != 0) {
      local_14 = (uint)*(ushort *)
                        (&DAT_009bc540 +
                        ((int)(param_3 & 0x7c0) >> 6) * 2 +
                        ((int)(*local_2c & 0x7c0) >> 6) * 0x40 + param_4 * 0x800);
      local_10 = (uint)*(ushort *)
                        (&DAT_009ac540 +
                        (param_3 & 0x1f) * 2 + (*local_2c & 0x1f) * 0x40 + param_4 * 0x800);
      *local_2c = *(ushort *)
                   (&DAT_009cc540 +
                   local_8 * 2 + ((int)(uint)*local_2c >> 0xb) * 0x40 + param_4 * 0x800) |
                  *(ushort *)
                   (&DAT_009bc540 +
                   ((int)(param_3 & 0x7c0) >> 6) * 2 +
                   ((int)(*local_2c & 0x7c0) >> 6) * 0x40 + param_4 * 0x800) |
                  *(ushort *)
                   (&DAT_009ac540 +
                   (param_3 & 0x1f) * 2 + (*local_2c & 0x1f) * 0x40 + param_4 * 0x800);
      local_2c = local_2c + 1;
      local_30 = local_30 + -1;
    }
    local_24 = local_24 + local_18;
    local_c = local_c + -1;
  }
  local_c = local_c + -1;
  (**(code **)(*param_2 + 0x80))(param_2,0);
  return;
}



/* ===== 550910  FUN_00550910  size=358 ===== */

void FUN_00550910(int *param_1,int *param_2,ushort param_3,int param_4)

{
  int iVar1;
  int local_30;
  ushort *local_2c;
  ushort *local_24;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_18);
  local_24 = (ushort *)(iVar1 + (param_1[1] * local_18 + *param_1) * 2);
  local_8 = (int)(param_3 & 0x7c00) >> 10;
  local_c = (param_1[3] - param_1[1]) + 1;
  while (local_c != 0) {
    local_2c = local_24;
    local_30 = (param_1[2] - *param_1) + 1;
    while (local_30 != 0) {
      local_14 = (uint)*(ushort *)
                        (&DAT_009bc540 +
                        ((int)(param_3 & 0x3e0) >> 5) * 2 +
                        ((int)(*local_2c & 0x3e0) >> 5) * 0x40 + param_4 * 0x800);
      local_10 = (uint)*(ushort *)
                        (&DAT_009ac540 +
                        (param_3 & 0x1f) * 2 + (*local_2c & 0x1f) * 0x40 + param_4 * 0x800);
      *local_2c = *(ushort *)
                   (&DAT_009cc540 +
                   local_8 * 2 + ((int)(*local_2c & 0x7c00) >> 10) * 0x40 + param_4 * 0x800) |
                  *(ushort *)
                   (&DAT_009bc540 +
                   ((int)(param_3 & 0x3e0) >> 5) * 2 +
                   ((int)(*local_2c & 0x3e0) >> 5) * 0x40 + param_4 * 0x800) |
                  *(ushort *)
                   (&DAT_009ac540 +
                   (param_3 & 0x1f) * 2 + (*local_2c & 0x1f) * 0x40 + param_4 * 0x800);
      local_2c = local_2c + 1;
      local_30 = local_30 + -1;
    }
    local_24 = local_24 + local_18;
    local_c = local_c + -1;
  }
  local_c = local_c + -1;
  (**(code **)(*param_2 + 0x80))(param_2,0);
  return;
}



/* ===== 550a80  FUN_00550a80  size=257 ===== */

void FUN_00550a80(short *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int local_18;
  void *local_14;
  int local_10;
  int local_c;
  short *local_8;
  
  iVar1 = FUN_0043f550(param_2,&local_10);
  local_c = param_3[2] - *param_3;
  iVar1 = iVar1 + param_5 * local_10 * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + (param_3[3] - param_3[1]) * local_10 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_14 = (void *)(iVar1 + param_4 * 2);
    local_8 = param_1 + (int)*param_1 * param_3[1] + *param_3 + 4;
    for (local_18 = param_3[1]; local_18 < param_3[3]; local_18 = local_18 + 1) {
      memcpy(local_14,local_8,local_c << 1);
      local_8 = local_8 + *param_1;
      local_14 = (void *)((int)local_14 + local_10 * 2);
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 550b90  FUN_00550b90  size=322 ===== */

void FUN_00550b90(short *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  short *local_8;
  
  local_18 = FUN_0043f550(param_2,&local_14);
  local_10 = param_3[2] - *param_3;
  local_18 = local_18 + param_5 * local_14 * 2;
  if (DAT_009dc5b4 < (uint)(local_18 + (param_3[3] - param_3[1]) * local_14 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_18 = local_18 + param_4 * 2;
    local_8 = param_1 + (int)*param_1 * param_3[1] + *param_3 + 4;
    local_c = param_5 * local_14 + DAT_007a83dc + param_4;
    for (local_1c = param_3[1]; local_20 = local_10, local_1c < param_3[3]; local_1c = local_1c + 1)
    {
      while (iVar1 = local_20 + -1, local_20 != 0) {
        local_20 = iVar1;
        if (*(char *)(local_c + iVar1) == '\0') {
          *(short *)(local_18 + iVar1 * 2) = local_8[iVar1];
        }
      }
      local_8 = local_8 + *param_1;
      local_18 = local_18 + local_14 * 2;
      local_c = local_c + local_14;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 550ce0  FUN_00550ce0  size=99 ===== */

void FUN_00550ce0(int param_1,int param_2)

{
  undefined *local_8;
  
  if (0xf < param_1) {
    param_1 = 0xf;
  }
  if (param_1 != DAT_0076a34c) {
    DAT_0076a34c = param_1;
    if (param_2 == 0) {
      local_8 = &DAT_0076a350 + param_1 * 0x20;
    }
    else {
      local_8 = &DAT_0076a550 + param_1 * 0x20;
    }
    memcpy(&DAT_009dc540,local_8,0x20);
  }
  return;
}



/* ===== 550d50  FUN_00550d50  size=446 ===== */

void FUN_00550d50(short *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  ushort uVar1;
  ushort uVar2;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  uint local_10;
  uint local_c;
  short *local_8;
  
  local_1c = FUN_0043f550(param_2,&local_14);
  local_1c = local_1c + param_4 * local_14 * 2;
  if (DAT_009dc5b4 < (uint)(local_1c + param_1[1] * local_14 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_1c = local_1c + param_3 * 2;
    local_8 = param_1 + 4;
    for (local_20 = 0; local_20 < param_1[1]; local_20 = local_20 + 1) {
      if (-1 < local_20 + param_4) {
        for (local_24 = 0; local_24 < *param_1; local_24 = local_24 + 1) {
          if ((-1 < local_24 + param_3) && (local_8[local_24] != param_1[3])) {
            uVar1 = *(ushort *)
                     (((int)(*(ushort *)(local_1c + local_24 * 2) & 0x3e0) >> 5) * 0x40 + param_6 +
                     ((int)((ushort)local_8[local_24] & 0x3e0) >> 5) * 2);
            local_10 = (uint)uVar1;
            uVar2 = *(ushort *)
                     ((*(ushort *)(local_1c + local_24 * 2) & 0x1f) * 0x40 + param_7 +
                     ((ushort)local_8[local_24] & 0x1f) * 2);
            local_c = (uint)uVar2;
            *(ushort *)(local_1c + local_24 * 2) =
                 *(ushort *)
                  (((int)(*(ushort *)(local_1c + local_24 * 2) & 0x7c00) >> 10) * 0x40 + param_5 +
                  ((int)((ushort)local_8[local_24] & 0x7c00) >> 10) * 2) | uVar1 | uVar2;
          }
        }
      }
      local_8 = local_8 + *param_1;
      local_1c = local_1c + local_14 * 2;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 550f10  FUN_00550f10  size=478 ===== */

void FUN_00550f10(short *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int *param_8)

{
  ushort uVar1;
  ushort uVar2;
  int local_2c;
  int local_28;
  int local_24;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  short *local_8;
  
  local_24 = FUN_0043f550(param_2,&local_1c);
  local_24 = local_24 + param_4 * local_1c * 2;
  if (DAT_009dc5b4 < (uint)(local_24 + param_1[1] * local_1c * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_24 = local_24 + param_3 * 2;
    local_18 = param_8[2] - *param_8;
    local_c = param_8[3] - param_8[1];
    local_8 = param_1 + (int)*param_1 * param_8[1] + *param_8 + 4;
    for (local_28 = 0; local_28 < local_c; local_28 = local_28 + 1) {
      if (-1 < local_28 + param_4) {
        for (local_2c = 0; local_2c < local_18; local_2c = local_2c + 1) {
          if ((-1 < local_2c + param_3) && (local_8[local_2c] != param_1[3])) {
            uVar1 = *(ushort *)
                     (((int)(*(ushort *)(local_24 + local_2c * 2) & 0x7c0) >> 6) * 0x40 + param_6 +
                     ((int)((ushort)local_8[local_2c] & 0x7c0) >> 6) * 2);
            local_14 = (uint)uVar1;
            uVar2 = *(ushort *)
                     ((*(ushort *)(local_24 + local_2c * 2) & 0x1f) * 0x40 + param_7 +
                     ((ushort)local_8[local_2c] & 0x1f) * 2);
            local_10 = (uint)uVar2;
            *(ushort *)(local_24 + local_2c * 2) =
                 *(ushort *)
                  (((int)(uint)*(ushort *)(local_24 + local_2c * 2) >> 0xb) * 0x40 + param_5 +
                  ((int)(uint)(ushort)local_8[local_2c] >> 0xb) * 2) | uVar1 | uVar2;
          }
        }
      }
      local_8 = local_8 + *param_1;
      local_24 = local_24 + local_1c * 2;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 5510f0  FUN_005510f0  size=435 ===== */

void FUN_005510f0(short *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  ushort uVar1;
  ushort uVar2;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  uint local_10;
  uint local_c;
  short *local_8;
  
  local_1c = FUN_0043f550(param_2,&local_14);
  local_1c = local_1c + param_4 * local_14 * 2;
  if (DAT_009dc5b4 < (uint)(local_1c + param_1[1] * local_14 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_1c = local_1c + param_3 * 2;
    local_8 = param_1 + 4;
    for (local_20 = 0; local_20 < param_1[1]; local_20 = local_20 + 1) {
      if (-1 < local_20 + param_4) {
        for (local_24 = 0; local_24 < *param_1; local_24 = local_24 + 1) {
          if ((-1 < local_24 + param_3) && (local_8[local_24] != param_1[3])) {
            uVar1 = *(ushort *)
                     (((int)(*(ushort *)(local_1c + local_24 * 2) & 0x7c0) >> 6) * 0x40 + param_6 +
                     ((int)((ushort)local_8[local_24] & 0x7c0) >> 6) * 2);
            local_10 = (uint)uVar1;
            uVar2 = *(ushort *)
                     ((*(ushort *)(local_1c + local_24 * 2) & 0x1f) * 0x40 + param_7 +
                     ((ushort)local_8[local_24] & 0x1f) * 2);
            local_c = (uint)uVar2;
            *(ushort *)(local_1c + local_24 * 2) =
                 *(ushort *)
                  (((int)(uint)*(ushort *)(local_1c + local_24 * 2) >> 0xb) * 0x40 + param_5 +
                  ((int)(uint)(ushort)local_8[local_24] >> 0xb) * 2) | uVar1 | uVar2;
          }
        }
      }
      local_8 = local_8 + *param_1;
      local_1c = local_1c + local_14 * 2;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 5512b0  FUN_005512b0  size=420 ===== */

void FUN_005512b0(short *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  ushort uVar1;
  ushort uVar2;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  uint local_10;
  uint local_c;
  short *local_8;
  
  local_1c = FUN_0043f550(param_2,&local_14);
  local_1c = local_1c + param_4 * local_14 * 2;
  if (DAT_009dc5b4 < (uint)(local_1c + param_1[1] * local_14 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_1c = local_1c + param_3 * 2;
    local_8 = param_1 + 4;
    for (local_20 = 0; local_20 < param_1[1]; local_20 = local_20 + 1) {
      if (-1 < local_20 + param_4) {
        for (local_24 = 0; local_24 < *param_1; local_24 = local_24 + 1) {
          if (-1 < local_24 + param_3) {
            uVar1 = *(ushort *)
                     (((int)(*(ushort *)(local_1c + local_24 * 2) & 0x3e0) >> 5) * 0x40 + param_6 +
                     ((int)((ushort)local_8[local_24] & 0x3e0) >> 5) * 2);
            local_10 = (uint)uVar1;
            uVar2 = *(ushort *)
                     ((*(ushort *)(local_1c + local_24 * 2) & 0x1f) * 0x40 + param_7 +
                     ((ushort)local_8[local_24] & 0x1f) * 2);
            local_c = (uint)uVar2;
            *(ushort *)(local_1c + local_24 * 2) =
                 *(ushort *)
                  (((int)(*(ushort *)(local_1c + local_24 * 2) & 0x7c00) >> 10) * 0x40 + param_5 +
                  ((int)((ushort)local_8[local_24] & 0x7c00) >> 10) * 2) | uVar1 | uVar2;
          }
        }
      }
      local_8 = local_8 + *param_1;
      local_1c = local_1c + local_14 * 2;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 551460  FUN_00551460  size=409 ===== */

void FUN_00551460(short *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  ushort uVar1;
  ushort uVar2;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  uint local_10;
  uint local_c;
  short *local_8;
  
  local_1c = FUN_0043f550(param_2,&local_14);
  local_1c = local_1c + param_4 * local_14 * 2;
  if (DAT_009dc5b4 < (uint)(local_1c + param_1[1] * local_14 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_1c = local_1c + param_3 * 2;
    local_8 = param_1 + 4;
    for (local_20 = 0; local_20 < param_1[1]; local_20 = local_20 + 1) {
      if (-1 < local_20 + param_4) {
        for (local_24 = 0; local_24 < *param_1; local_24 = local_24 + 1) {
          if (-1 < local_24 + param_3) {
            uVar1 = *(ushort *)
                     (((int)(*(ushort *)(local_1c + local_24 * 2) & 0x7c0) >> 6) * 0x40 + param_6 +
                     ((int)((ushort)local_8[local_24] & 0x7c0) >> 6) * 2);
            local_10 = (uint)uVar1;
            uVar2 = *(ushort *)
                     ((*(ushort *)(local_1c + local_24 * 2) & 0x1f) * 0x40 + param_7 +
                     ((ushort)local_8[local_24] & 0x1f) * 2);
            local_c = (uint)uVar2;
            *(ushort *)(local_1c + local_24 * 2) =
                 *(ushort *)
                  (((int)(uint)*(ushort *)(local_1c + local_24 * 2) >> 0xb) * 0x40 + param_5 +
                  ((int)(uint)(ushort)local_8[local_24] >> 0xb) * 2) | uVar1 | uVar2;
          }
        }
      }
      local_8 = local_8 + *param_1;
      local_1c = local_1c + local_14 * 2;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 551600  FUN_00551600  size=435 ===== */

void FUN_00551600(short *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  ushort uVar1;
  ushort uVar2;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  uint local_10;
  uint local_c;
  short *local_8;
  
  local_1c = FUN_0043f550(param_2,&local_14);
  local_1c = local_1c + param_4 * local_14 * 2;
  if (DAT_009dc5b4 < (uint)(local_1c + param_1[1] * local_14 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_1c = local_1c + param_3 * 2;
    local_8 = param_1 + 4;
    for (local_20 = 0; local_20 < param_1[1]; local_20 = local_20 + 1) {
      if (-1 < local_20 + param_4) {
        for (local_24 = 0; local_24 < *param_1; local_24 = local_24 + 1) {
          if ((-1 < local_24 + param_3) && (local_8[local_24] != param_1[3])) {
            uVar1 = *(ushort *)
                     (((int)(*(ushort *)(local_1c + local_24 * 2) & 0x7c0) >> 5) * 0x40 + param_6 +
                     ((int)((ushort)local_8[local_24] & 0x7c0) >> 5) * 2);
            local_10 = (uint)uVar1;
            uVar2 = *(ushort *)
                     ((*(ushort *)(local_1c + local_24 * 2) & 0x1f) * 0x40 + param_7 +
                     ((ushort)local_8[local_24] & 0x1f) * 2);
            local_c = (uint)uVar2;
            *(ushort *)(local_1c + local_24 * 2) =
                 *(ushort *)
                  (((int)(uint)*(ushort *)(local_1c + local_24 * 2) >> 10) * 0x40 + param_5 +
                  ((int)(uint)(ushort)local_8[local_24] >> 10) * 2) | uVar1 | uVar2;
          }
        }
      }
      local_8 = local_8 + *param_1;
      local_1c = local_1c + local_14 * 2;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 5517c0  FUN_005517c0  size=435 ===== */

void FUN_005517c0(short *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  ushort uVar1;
  ushort uVar2;
  int local_24;
  int local_20;
  int local_1c;
  int local_14;
  uint local_10;
  uint local_c;
  short *local_8;
  
  local_1c = FUN_0043f550(param_2,&local_14);
  local_1c = local_1c + param_4 * local_14 * 2;
  if (DAT_009dc5b4 < (uint)(local_1c + param_1[1] * local_14 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_1c = local_1c + param_3 * 2;
    local_8 = param_1 + 4;
    for (local_20 = 0; local_20 < param_1[1]; local_20 = local_20 + 1) {
      if (-1 < local_20 + param_4) {
        for (local_24 = 0; local_24 < *param_1; local_24 = local_24 + 1) {
          if ((-1 < local_24 + param_3) && (local_8[local_24] != param_1[3])) {
            uVar1 = *(ushort *)
                     (((int)(*(ushort *)(local_1c + local_24 * 2) & 0x7c0) >> 6) * 0x40 + param_6 +
                     ((int)((ushort)local_8[local_24] & 0x7c0) >> 6) * 2);
            local_10 = (uint)uVar1;
            uVar2 = *(ushort *)
                     ((*(ushort *)(local_1c + local_24 * 2) & 0x1f) * 0x40 + param_7 +
                     ((ushort)local_8[local_24] & 0x1f) * 2);
            local_c = (uint)uVar2;
            *(ushort *)(local_1c + local_24 * 2) =
                 *(ushort *)
                  (((int)(uint)*(ushort *)(local_1c + local_24 * 2) >> 0xb) * 0x40 + param_5 +
                  ((int)(uint)(ushort)local_8[local_24] >> 0xb) * 2) | uVar1 | uVar2;
          }
        }
      }
      local_8 = local_8 + *param_1;
      local_1c = local_1c + local_14 * 2;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 551980  FUN_00551980  size=348 ===== */

void FUN_00551980(char *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  uint local_24;
  uint local_20;
  int local_1c;
  ushort *local_18;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_18 = (ushort *)(param_1 + 4);
  local_1c = (int)param_1[3];
  while (0 < local_1c) {
    uVar1 = *local_18;
    local_18 = (ushort *)((int)local_18 + 1);
    param_2 = local_8;
    local_20 = (uint)(byte)uVar1;
    while (uVar2 = local_20 - 1, 0 < (int)local_20) {
      param_2 = (ushort *)((uint)(byte)*local_18 + (int)param_2);
      local_24 = (uint)*(byte *)((int)local_18 + 1);
      while( true ) {
        local_18 = local_18 + 1;
        local_20 = uVar2;
        if ((int)local_24 < 1) break;
        *param_2 = *(ushort *)
                    (&DAT_00975d38 +
                    ((int)(uint)*local_18 >> 0xb) * 2 + ((int)(uint)*param_2 >> 0xb) * 0x40) |
                   *(ushort *)
                    ((int)&PTR_IMAGE_DOS_HEADER_00975538 +
                    ((int)(*local_18 & 0x7c0) >> 6) * 2 + ((int)(*param_2 & 0x7c0) >> 6) * 0x40) |
                   *(ushort *)(&DAT_00974d38 + (*local_18 & 0x1f) * 2 + (*param_2 & 0x1f) * 0x40);
        param_2 = param_2 + 1;
        local_24 = local_24 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_1c = local_1c + -1;
  }
  return;
}



/* ===== 551ae0  FUN_00551ae0  size=359 ===== */

void FUN_00551ae0(char *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  uint local_24;
  uint local_20;
  int local_1c;
  ushort *local_18;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_18 = (ushort *)(param_1 + 4);
  local_1c = (int)param_1[3];
  while (0 < local_1c) {
    uVar1 = *local_18;
    local_18 = (ushort *)((int)local_18 + 1);
    param_2 = local_8;
    local_20 = (uint)(byte)uVar1;
    while (uVar2 = local_20 - 1, 0 < (int)local_20) {
      param_2 = (ushort *)((uint)(byte)*local_18 + (int)param_2);
      local_24 = (uint)*(byte *)((int)local_18 + 1);
      while( true ) {
        local_18 = local_18 + 1;
        local_20 = uVar2;
        if ((int)local_24 < 1) break;
        *param_2 = *(ushort *)
                    (&DAT_00975d38 +
                    ((int)(*local_18 & 0x7c00) >> 10) * 2 + ((int)(*param_2 & 0x7c00) >> 10) * 0x40)
                   | *(ushort *)
                      ((int)&PTR_IMAGE_DOS_HEADER_00975538 +
                      ((int)(*local_18 & 0x3e0) >> 5) * 2 + ((int)(*param_2 & 0x3e0) >> 5) * 0x40) |
                   *(ushort *)(&DAT_00974d38 + (*local_18 & 0x1f) * 2 + (*param_2 & 0x1f) * 0x40);
        param_2 = param_2 + 1;
        local_24 = local_24 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_1c = local_1c + -1;
  }
  return;
}



/* ===== 551c50  FUN_00551c50  size=67 ===== */

void FUN_00551c50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  FUN_00550d50(param_1,param_2,param_3,param_4,&DAT_009cc540 + param_5 * 0x800,
               &DAT_009bc540 + param_5 * 0x800,&DAT_009ac540 + param_5 * 0x800);
  return;
}



/* ===== 551ca0  FUN_00551ca0  size=67 ===== */

void FUN_00551ca0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  FUN_005510f0(param_1,param_2,param_3,param_4,&DAT_009cc540 + param_5 * 0x800,
               &DAT_009bc540 + param_5 * 0x800,&DAT_009ac540 + param_5 * 0x800);
  return;
}



/* ===== 551cf0  FUN_00551cf0  size=67 ===== */

void FUN_00551cf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  FUN_005512b0(param_1,param_2,param_3,param_4,&DAT_009cc540 + param_5 * 0x800,
               &DAT_009bc540 + param_5 * 0x800,&DAT_009ac540 + param_5 * 0x800);
  return;
}



/* ===== 551d40  FUN_00551d40  size=67 ===== */

void FUN_00551d40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  FUN_00551460(param_1,param_2,param_3,param_4,&DAT_009cc540 + param_5 * 0x800,
               &DAT_009bc540 + param_5 * 0x800,&DAT_009ac540 + param_5 * 0x800);
  return;
}



/* ===== 551d90  FUN_00551d90  size=71 ===== */

void FUN_00551d90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  FUN_005543b0(param_1,param_2,param_3,param_4,param_5,&DAT_009cc540 + param_6 * 0x800,
               &DAT_009bc540 + param_6 * 0x800,&DAT_009ac540 + param_6 * 0x800);
  return;
}



/* ===== 551de0  FUN_00551de0  size=71 ===== */

void FUN_00551de0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  FUN_005541f0(param_1,param_2,param_3,param_4,param_5,&DAT_009cc540 + param_6 * 0x800,
               &DAT_009bc540 + param_6 * 0x800,&DAT_009ac540 + param_6 * 0x800);
  return;
}



/* ===== 551e30  FUN_00551e30  size=48 ===== */

void FUN_00551e30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_005543b0(param_1,param_3,param_2,param_4,param_5,&DAT_00975d38,&PTR_IMAGE_DOS_HEADER_00975538,
               &DAT_00974d38);
  return;
}



/* ===== 551e60  FUN_00551e60  size=48 ===== */

void FUN_00551e60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_005541f0(param_1,param_3,param_2,param_4,param_5,&DAT_00975d38,&PTR_IMAGE_DOS_HEADER_00975538,
               &DAT_00974d38);
  return;
}



/* ===== 551e90  FUN_00551e90  size=44 ===== */

void FUN_00551e90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00550d50(param_1,param_2,param_3,param_4,&DAT_00975d38,&PTR_IMAGE_DOS_HEADER_00975538,
               &DAT_00974d38);
  return;
}



/* ===== 551ec0  FUN_00551ec0  size=44 ===== */

void FUN_00551ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005510f0(param_1,param_2,param_3,param_4,&DAT_00975d38,&PTR_IMAGE_DOS_HEADER_00975538,
               &DAT_00974d38);
  return;
}



/* ===== 551ef0  FUN_00551ef0  size=67 ===== */

void FUN_00551ef0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  FUN_00551600(param_1,param_2,param_3,param_4,&DAT_00960538 + param_5 * 0x800,
               &DAT_00950538 + param_5 * 0x800,&DAT_00940538 + param_5 * 0x800);
  return;
}



/* ===== 551f40  FUN_00551f40  size=67 ===== */

void FUN_00551f40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  FUN_005517c0(param_1,param_2,param_3,param_4,&DAT_00960538 + param_5 * 0x800,
               &DAT_00950538 + param_5 * 0x800,&DAT_00940538 + param_5 * 0x800);
  return;
}



/* ===== 551f90  FUN_00551f90  size=44 ===== */

void FUN_00551f90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00550d50(param_1,param_2,param_3,param_4,&DAT_00972d38,&DAT_00972538,&DAT_00971d38);
  return;
}



/* ===== 551fc0  FUN_00551fc0  size=44 ===== */

void FUN_00551fc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_005510f0(param_1,param_2,param_3,param_4,&DAT_00972d38,&DAT_00972538,&DAT_00971d38);
  return;
}



/* ===== 551ff0  FUN_00551ff0  size=44 ===== */

void FUN_00551ff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00550d50(param_1,param_2,param_3,param_4,&DAT_00972d38,&DAT_00972538,&DAT_00971d38);
  return;
}



/* ===== 552020  FUN_00552020  size=48 ===== */

void FUN_00552020(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00550f10(param_1,param_2,param_3,param_4,&DAT_00972d38,&DAT_00972538,&DAT_00971d38,param_5);
  return;
}



/* ===== 552050  FUN_00552050  size=656 ===== */

void FUN_00552050(int param_1,int param_2,int param_3,int param_4,int param_5,long param_6,
                 int param_7,int param_8,int param_9)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  long lVar4;
  uint uVar5;
  ushort *puVar6;
  int local_30;
  int local_2c;
  uint local_28;
  ushort *local_14;
  int local_10;
  int local_c;
  
  lVar4 = labs(param_6);
  local_10 = (0x640 - param_7) - lVar4;
  local_c = (0x3c0 - param_8) % 0x1e0;
  local_14 = (ushort *)(param_3 * param_5 + param_1 + param_4 * 2);
  for (local_28 = 0; puVar3 = local_14, (int)local_28 < 0x1e0; local_28 = local_28 + 1) {
    local_2c = 0;
    for (local_30 = 0; local_10 = local_10 % 800, local_30 < 800; local_30 = local_30 + 2) {
      cVar1 = (&DAT_009dc540)[(int)(uint)*(byte *)(param_2 + local_2c) >> 3];
      local_2c = local_2c + 1;
      iVar2 = *(int *)((local_10 / 2) * 0x690 + param_9 + local_c * 4);
      *local_14 = *(ushort *)
                   (&DAT_008d6d38 +
                   cVar1 * 2 + ((int)(*local_14 & 0x7c00) >> 10) * 0x40 + iVar2 * 0x800) |
                  *(ushort *)
                   (&DAT_008d1d38 +
                   cVar1 * 2 + ((int)(*local_14 & 0x3e0) >> 5) * 0x40 + iVar2 * 0x800) |
                  *(ushort *)(&DAT_008ccd38 + cVar1 * 2 + (*local_14 & 0x1f) * 0x40 + iVar2 * 0x800)
      ;
      puVar6 = local_14 + 1;
      *puVar6 = *(ushort *)
                 (&DAT_008d6d38 + cVar1 * 2 + ((int)(*puVar6 & 0x7c00) >> 10) * 0x40 + iVar2 * 0x800
                 ) | *(ushort *)
                      (&DAT_008d1d38 +
                      cVar1 * 2 + ((int)(*puVar6 & 0x3e0) >> 5) * 0x40 + iVar2 * 0x800) |
                *(ushort *)(&DAT_008ccd38 + cVar1 * 2 + (*puVar6 & 0x1f) * 0x40 + iVar2 * 0x800);
      local_14 = local_14 + 2;
      local_10 = local_10 + 2;
    }
    local_c = local_c % 0x1e0 + 1;
    lVar4 = labs(param_6);
    local_10 = (0x640 - param_7) - lVar4;
    local_14 = (ushort *)((int)puVar3 + param_3);
    uVar5 = local_28 & 0x80000001;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
    }
    if (uVar5 != 0) {
      param_2 = param_2 + 400;
    }
  }
  return;
}



/* ===== 5522e0  FUN_005522e0  size=624 ===== */

void FUN_005522e0(int param_1,int param_2,int param_3,int param_4,int param_5,long param_6,
                 int param_7,int param_8,int param_9)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  long lVar4;
  uint uVar5;
  ushort *puVar6;
  int local_30;
  int local_2c;
  uint local_28;
  ushort *local_14;
  int local_10;
  int local_c;
  
  lVar4 = labs(param_6);
  local_10 = (0x640 - param_7) - lVar4;
  local_c = (0x3c0 - param_8) % 0x1e0;
  local_14 = (ushort *)(param_3 * param_5 + param_1 + param_4 * 2);
  for (local_28 = 0; puVar3 = local_14, (int)local_28 < 0x1e0; local_28 = local_28 + 1) {
    local_2c = 0;
    for (local_30 = 0; local_10 = local_10 % 800, local_30 < 800; local_30 = local_30 + 2) {
      cVar1 = (&DAT_009dc540)[(int)(uint)*(byte *)(param_2 + local_2c) >> 3];
      local_2c = local_2c + 1;
      iVar2 = *(int *)((local_10 / 2) * 0x690 + param_9 + local_c * 4);
      *local_14 = *(ushort *)
                   (&DAT_008d6d38 + cVar1 * 2 + ((int)(uint)*local_14 >> 0xb) * 0x40 + iVar2 * 0x800
                   ) | *(ushort *)
                        (&DAT_008d1d38 +
                        cVar1 * 2 + ((int)(*local_14 & 0x7c0) >> 6) * 0x40 + iVar2 * 0x800) |
                  *(ushort *)(&DAT_008ccd38 + cVar1 * 2 + (*local_14 & 0x1f) * 0x40 + iVar2 * 0x800)
      ;
      puVar6 = local_14 + 1;
      *puVar6 = *(ushort *)
                 (&DAT_008d6d38 + cVar1 * 2 + ((int)(uint)*puVar6 >> 0xb) * 0x40 + iVar2 * 0x800) |
                *(ushort *)
                 (&DAT_008d1d38 + cVar1 * 2 + ((int)(*puVar6 & 0x7c0) >> 6) * 0x40 + iVar2 * 0x800)
                | *(ushort *)(&DAT_008ccd38 + cVar1 * 2 + (*puVar6 & 0x1f) * 0x40 + iVar2 * 0x800);
      local_14 = local_14 + 2;
      local_10 = local_10 + 2;
    }
    local_c = local_c % 0x1e0 + 1;
    lVar4 = labs(param_6);
    local_10 = (0x640 - param_7) - lVar4;
    local_14 = (ushort *)((int)puVar3 + param_3);
    uVar5 = local_28 & 0x80000001;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
    }
    if (uVar5 != 0) {
      param_2 = param_2 + 400;
    }
  }
  return;
}



/* ===== 552550  FUN_00552550  size=558 ===== */

void FUN_00552550(int param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  char cVar1;
  char cVar2;
  ushort *puVar3;
  uint uVar4;
  int local_2c;
  int local_28;
  char *local_24;
  uint local_20;
  char *local_18;
  ushort *local_c;
  ushort *local_8;
  
  local_18 = (char *)(param_5 * 0x3a0 + DAT_007a83dc + (param_4 >> 1));
  local_8 = (ushort *)(param_1 + param_5 * (param_3 / 2) * 2 + (param_4 >> 1) * 2);
  local_20 = 0x1e0;
  do {
    local_2c = 0;
    local_28 = 400;
    local_c = local_8;
    local_24 = local_18;
    do {
      cVar1 = (&DAT_009dc540)[(int)(uint)*(byte *)(param_2 + local_2c) >> 3];
      if (cVar1 == '\x1f') {
        local_24 = local_24 + 2;
      }
      else {
        if ((param_6 == '\0') || (cVar2 = *local_24, local_24 = local_24 + 1, cVar2 != '\0')) {
          *local_c = *(ushort *)
                      (&DAT_00972d38 + cVar1 * 2 + ((int)(*local_c & 0x7c00) >> 10) * 0x40) |
                     *(ushort *)(&DAT_00972538 + cVar1 * 2 + ((int)(*local_c & 0x3e0) >> 5) * 0x40)
                     | *(ushort *)(&DAT_00971d38 + cVar1 * 2 + (*local_c & 0x1f) * 0x40);
        }
        puVar3 = local_c + 1;
        if ((param_6 == '\0') || (cVar2 = *local_24, local_24 = local_24 + 1, cVar2 != '\0')) {
          *puVar3 = *(ushort *)(&DAT_00972d38 + cVar1 * 2 + ((int)(*puVar3 & 0x7c00) >> 10) * 0x40)
                    | *(ushort *)(&DAT_00972538 + cVar1 * 2 + ((int)(*puVar3 & 0x3e0) >> 5) * 0x40)
                    | *(ushort *)(&DAT_00971d38 + cVar1 * 2 + (*puVar3 & 0x1f) * 0x40);
        }
      }
      local_c = local_c + 2;
      local_2c = local_2c + 1;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
    local_8 = local_8 + param_3 / 2;
    local_18 = local_18 + 0x3a0;
    uVar4 = local_20 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    if (uVar4 != 0) {
      param_2 = param_2 + 400;
    }
    local_20 = local_20 - 1;
  } while (local_20 != 0);
  return;
}



/* ===== 552780  FUN_00552780  size=547 ===== */

void FUN_00552780(int param_1,int param_2,int param_3,int param_4,int param_5,char param_6)

{
  char cVar1;
  char cVar2;
  ushort *puVar3;
  uint uVar4;
  int local_2c;
  int local_28;
  char *local_24;
  uint local_20;
  char *local_18;
  ushort *local_c;
  ushort *local_8;
  
  local_18 = (char *)(param_5 * 0x3a0 + DAT_007a83dc + (param_4 >> 1));
  local_8 = (ushort *)(param_1 + param_5 * (param_3 / 2) * 2 + (param_4 >> 1) * 2);
  local_20 = 0x1e0;
  do {
    local_2c = 0;
    local_28 = 400;
    local_c = local_8;
    local_24 = local_18;
    do {
      cVar1 = (&DAT_009dc540)[(int)(uint)*(byte *)(param_2 + local_2c) >> 3];
      if (cVar1 == '\x1f') {
        local_24 = local_24 + 2;
      }
      else {
        if ((param_6 == '\0') || (cVar2 = *local_24, local_24 = local_24 + 1, cVar2 != '\0')) {
          *local_c = *(ushort *)(&DAT_00972d38 + cVar1 * 2 + ((int)(uint)*local_c >> 0xb) * 0x40) |
                     *(ushort *)(&DAT_00972538 + cVar1 * 2 + ((int)(*local_c & 0x7c0) >> 6) * 0x40)
                     | *(ushort *)(&DAT_00971d38 + cVar1 * 2 + (*local_c & 0x1f) * 0x40);
        }
        puVar3 = local_c + 1;
        if ((param_6 == '\0') || (cVar2 = *local_24, local_24 = local_24 + 1, cVar2 != '\0')) {
          *puVar3 = *(ushort *)(&DAT_00972d38 + cVar1 * 2 + ((int)(uint)*puVar3 >> 0xb) * 0x40) |
                    *(ushort *)(&DAT_00972538 + cVar1 * 2 + ((int)(*puVar3 & 0x7c0) >> 6) * 0x40) |
                    *(ushort *)(&DAT_00971d38 + cVar1 * 2 + (*puVar3 & 0x1f) * 0x40);
        }
      }
      local_c = local_c + 2;
      local_2c = local_2c + 1;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
    local_8 = local_8 + param_3 / 2;
    local_18 = local_18 + 0x3a0;
    uVar4 = local_20 & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    if (uVar4 != 0) {
      param_2 = param_2 + 400;
    }
    local_20 = local_20 - 1;
  } while (local_20 != 0);
  return;
}



/* ===== 5529b0  FUN_005529b0  size=333 ===== */

void FUN_005529b0(char *param_1,void *param_2,int param_3,char param_4,int param_5)

{
  byte bVar1;
  uint _Size;
  int local_1c;
  byte *local_18;
  uint local_10;
  void *local_8;
  
  param_3 = param_3 >> 1;
  local_8 = (void *)((int)param_2 + (param_1[1] * param_3 + (int)*param_1) * 2);
  local_18 = (byte *)(param_1 + 4);
  local_1c = (int)param_1[3];
  while (local_1c != 0) {
    bVar1 = *local_18;
    local_18 = local_18 + 1;
    param_2 = local_8;
    local_10 = (uint)bVar1;
    while (local_10 != 0) {
      param_2 = (void *)((int)param_2 + ((int)(uint)*local_18 >> 1) * 2);
      _Size = (uint)local_18[1];
      memcpy(param_2,local_18 + 2,_Size << 1);
      if (param_4 != '\0') {
        memset((void *)((((int)param_2 - param_5) / (param_3 << 1)) * 0x3a0 + DAT_007a83dc +
                       (((int)param_2 - param_5) % (param_3 << 1)) / 2),1,_Size);
      }
      local_18 = local_18 + 2 + _Size * 2;
      param_2 = (void *)((int)param_2 + _Size * 2);
      local_10 = local_10 - 1;
    }
    local_8 = (void *)((int)local_8 + param_3 * 2);
    local_1c = local_1c + -1;
  }
  return;
}



/* ===== 552b00  FUN_00552b00  size=506 ===== */

void FUN_00552b00(char *param_1,ushort *param_2,int param_3,ushort param_4,char param_5,int param_6)

{
  ushort uVar1;
  uint _Size;
  int local_34;
  ushort *local_30;
  ushort *local_2c;
  int local_28;
  ushort *local_24;
  uint local_10;
  ushort *local_8;
  
  param_3 = param_3 >> 1;
  local_8 = (ushort *)((int)param_2 + (param_1[1] * param_3 + (int)*param_1) * 2);
  local_24 = (ushort *)(param_1 + 4);
  local_28 = (int)param_1[3];
  while (local_28 != 0) {
    uVar1 = *local_24;
    local_24 = (ushort *)((int)local_24 + 1);
    param_2 = local_8;
    local_10 = (uint)(byte)uVar1;
    while (local_10 != 0) {
      param_2 = param_2 + ((int)(uint)(byte)*local_24 >> 1);
      _Size = (uint)*(byte *)((int)local_24 + 1);
      local_30 = param_2;
      local_2c = local_24 + 1;
      for (local_34 = 0; local_34 < (int)_Size; local_34 = local_34 + 1) {
        uVar1 = *local_2c;
        local_2c = local_2c + 1;
        *local_30 = *(ushort *)
                     (&DAT_0090cd38 +
                     ((int)(uint)uVar1 >> 0xb) * 2 + ((int)(uint)param_4 >> 0xb) * 0x40) |
                    *(ushort *)
                     (&DAT_0090c538 +
                     ((int)(uVar1 & 0x7c0) >> 6) * 2 + ((int)(param_4 & 0x7c0) >> 6) * 0x40) |
                    *(ushort *)(&DAT_0090bd38 + (uVar1 & 0x1f) * 2 + (param_4 & 0x1f) * 0x40);
        local_30 = local_30 + 1;
      }
      if (param_5 != '\0') {
        memset((void *)((((int)param_2 - param_6) / (param_3 << 1)) * 0x3a0 + DAT_007a83dc +
                       (((int)param_2 - param_6) % (param_3 << 1)) / 2),1,_Size);
      }
      local_24 = local_24 + 1 + _Size;
      param_2 = param_2 + _Size;
      local_10 = local_10 - 1;
    }
    local_8 = local_8 + param_3;
    local_28 = local_28 + -1;
  }
  return;
}



/* ===== 552d00  FUN_00552d00  size=236 ===== */

void FUN_00552d00(char *param_1,undefined2 *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint local_18;
  uint local_14;
  int local_10;
  byte *local_c;
  undefined2 *local_8;
  
  local_8 = (undefined2 *)(param_1[1] * param_3 + (int)param_2 + (0x30 - (*param_1 * 2 + 2)));
  local_c = (byte *)(param_1 + 4);
  local_10 = (int)param_1[3];
  while (0 < local_10) {
    bVar1 = *local_c;
    local_c = local_c + 1;
    param_2 = local_8;
    local_14 = (uint)bVar1;
    while (uVar2 = local_14 - 1, 0 < (int)local_14) {
      param_2 = (undefined2 *)((int)param_2 - (uint)*local_c);
      local_18 = (uint)local_c[1];
      while( true ) {
        local_c = local_c + 2;
        local_14 = uVar2;
        if ((int)local_18 < 1) break;
        *param_2 = *(undefined2 *)local_c;
        param_2 = param_2 + -1;
        local_18 = local_18 - 1;
      }
    }
    local_8 = (undefined2 *)((int)local_8 + param_3);
    local_10 = local_10 + -1;
  }
  return;
}



/* ===== 552df0  FUN_00552df0  size=559 ===== */

void FUN_00552df0(int param_1,int param_2,int param_3,int param_4)

{
  if (param_3 == 2) {
    (*(code *)PTR_FUN_008ccd08)(param_1 + 2,(int)(0x10 / (longlong)param_4),2,0xffffffff);
    (*(code *)PTR_FUN_008ccd08)(param_1 + 4,(int)(0x10 / (longlong)param_4));
    (*(code *)PTR_FUN_008ccd08)(param_1 + param_2,(int)(0x10 / (longlong)param_4));
    (*(code *)PTR_FUN_008ccd08)(param_1 + 2 + param_2,(int)(0x10 / (longlong)param_4) + 0xc);
    (*(code *)PTR_FUN_008ccd08)(param_1 + 4 + param_2,(int)(0x10 / (longlong)param_4) + 0xc);
    (*(code *)PTR_FUN_008ccd08)(param_1 + 6 + param_2,(int)(0x10 / (longlong)param_4));
    (*(code *)PTR_FUN_008ccd08)(param_1 + param_2 * 2,(int)(0x10 / (longlong)param_4));
    (*(code *)PTR_FUN_008ccd08)(param_1 + 2 + param_2 * 2,(int)(0x10 / (longlong)param_4) + 0xc);
    (*(code *)PTR_FUN_008ccd08)(param_1 + 4 + param_2 * 2,(int)(0x10 / (longlong)param_4) + 0xc);
    (*(code *)PTR_FUN_008ccd08)(param_1 + 6 + param_2 * 2,(int)(0x10 / (longlong)param_4));
    (*(code *)PTR_FUN_008ccd08)(param_1 + 2 + param_2 * 3,(int)(0x10 / (longlong)param_4));
    (*(code *)PTR_FUN_008ccd08)(param_1 + 4 + param_2 * 3,(int)(0x10 / (longlong)param_4));
  }
  else if (param_3 == 3) {
    (*(code *)PTR_FUN_008ccd08)(param_1 + 2,(int)(0x10 / (longlong)param_4));
    (*(code *)PTR_FUN_008ccd08)(param_1 + param_2,(int)(0x10 / (longlong)param_4));
    (*(code *)PTR_FUN_008ccd08)(param_1 + 2 + param_2,(int)(0x10 / (longlong)param_4) + 0xc);
    (*(code *)PTR_FUN_008ccd08)(param_1 + 4 + param_2,(int)(0x10 / (longlong)param_4));
    (*(code *)PTR_FUN_008ccd08)(param_1 + 2 + param_2 * 2,(int)(0x10 / (longlong)param_4));
  }
  return;
}



/* ===== 553030  FUN_00553030  size=1608 ===== */

void FUN_00553030(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  switch(param_3) {
  case 0:
    (*(code *)PTR_FUN_008ccd04)(param_1,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + param_2,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + param_2 * 2,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_2 * 3 + param_1,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 4,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 5,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 6,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 7,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 8,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 9,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 10,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 0xb,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -6 + param_2 * 0xc,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -6 + param_2 * 0xd,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -6 + param_2 * 0xe,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -6 + param_2 * 0xf,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -8 + param_2 * 0x10,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -8 + param_2 * 0x11,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -8 + param_2 * 0x12,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -8 + param_2 * 0x13,param_4);
    break;
  case 1:
    (*(code *)PTR_FUN_008ccd04)(param_1,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + param_2,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + param_2 * 2,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_2 * 3 + param_1,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 4,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 5,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 6,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 7,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 8,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 9,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 10,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 0xb,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -6 + param_2 * 0xc,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -6 + param_2 * 0xd,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -6 + param_2 * 0xe,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -6 + param_2 * 0xf,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -8 + param_2 * 0x10,param_4);
    break;
  case 2:
    (*(code *)PTR_FUN_008ccd04)(param_1,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + param_2,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + param_2 * 2,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_2 * 3 + param_1,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 4,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 5,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 6,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 7,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 8,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 9,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 10,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 0xb,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -6 + param_2 * 0xc,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -6 + param_2 * 0xd,param_4);
    break;
  case 3:
    (*(code *)PTR_FUN_008ccd04)(param_1,param_4,param_3,0xffffffff);
    (*(code *)PTR_FUN_008ccd04)(param_1 + param_2,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + param_2 * 2,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_2 * 3 + param_1,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 4,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 5,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 6,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -2 + param_2 * 7,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 8,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 9,param_4);
    (*(code *)PTR_FUN_008ccd04)(param_1 + -4 + param_2 * 10,param_4);
  }
  return;
}



/* ===== 553690  FUN_00553690  size=123 ===== */

void FUN_00553690(ushort *param_1,int param_2)

{
  *param_1 = *(ushort *)(&DAT_009cc57e + ((int)(*param_1 & 0x7c00) >> 10) * 0x40 + param_2 * 0x800)
             | *(ushort *)(&DAT_009bc540 + ((int)(*param_1 & 0x3e0) >> 5) * 0x40 + param_2 * 0x800)
             | *(ushort *)(&DAT_009ac540 + (*param_1 & 0x1f) * 0x40 + param_2 * 0x800);
  return;
}



/* ===== 553710  FUN_00553710  size=117 ===== */

void FUN_00553710(ushort *param_1,int param_2)

{
  *param_1 = *(ushort *)(&DAT_009cc57e + ((int)(uint)*param_1 >> 0xb) * 0x40 + param_2 * 0x800) |
             *(ushort *)(&DAT_009bc540 + ((int)(*param_1 & 0x7c0) >> 6) * 0x40 + param_2 * 0x800) |
             *(ushort *)(&DAT_009ac540 + (*param_1 & 0x1f) * 0x40 + param_2 * 0x800);
  return;
}



/* ===== 553790  FUN_00553790  size=123 ===== */

void FUN_00553790(ushort *param_1,int param_2)

{
  *param_1 = *(ushort *)(&DAT_009cc578 + ((int)(*param_1 & 0x7c00) >> 10) * 0x40 + param_2 * 0x800)
             | *(ushort *)(&DAT_009bc578 + ((int)(*param_1 & 0x3e0) >> 5) * 0x40 + param_2 * 0x800)
             | *(ushort *)(&DAT_009ac578 + (*param_1 & 0x1f) * 0x40 + param_2 * 0x800);
  return;
}



/* ===== 553810  FUN_00553810  size=117 ===== */

void FUN_00553810(ushort *param_1,int param_2)

{
  *param_1 = *(ushort *)(&DAT_009cc578 + ((int)(uint)*param_1 >> 0xb) * 0x40 + param_2 * 0x800) |
             *(ushort *)(&DAT_009bc578 + ((int)(*param_1 & 0x7c0) >> 6) * 0x40 + param_2 * 0x800) |
             *(ushort *)(&DAT_009ac578 + (*param_1 & 0x1f) * 0x40 + param_2 * 0x800);
  return;
}



/* ===== 553890  FUN_00553890  size=123 ===== */

void FUN_00553890(ushort *param_1,int param_2)

{
  *param_1 = *(ushort *)(&DAT_009cc578 + ((int)(*param_1 & 0x7c00) >> 10) * 0x40 + param_2 * 0x800)
             | *(ushort *)(&DAT_009bc578 + ((int)(*param_1 & 0x3e0) >> 5) * 0x40 + param_2 * 0x800)
             | *(ushort *)(&DAT_009ac578 + (*param_1 & 0x1f) * 0x40 + param_2 * 0x800);
  return;
}



/* ===== 553910  FUN_00553910  size=126 ===== */

void FUN_00553910(ushort *param_1,int param_2)

{
  ushort uVar1;
  
  uVar1 = *param_1;
  *param_1 = *(ushort *)(&DAT_009cc578 + ((int)(uVar1 & 0xf800) >> 0xb) * 0x40 + param_2 * 0x800) |
             *(ushort *)(&DAT_009bc578 + ((int)(uVar1 & 0x7c0) >> 6) * 0x40 + param_2 * 0x800) |
             *(ushort *)(&DAT_009ac578 + (uVar1 & 0x1f) * 0x40 + param_2 * 0x800);
  return;
}



/* ===== 553990  FUN_00553990  size=356 ===== */

void FUN_00553990(char *param_1,ushort *param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  uint uVar2;
  uint local_24;
  uint local_20;
  int local_1c;
  ushort *local_18;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_18 = (ushort *)(param_1 + 4);
  local_1c = (int)param_1[3];
  while (0 < local_1c) {
    uVar1 = *local_18;
    local_18 = (ushort *)((int)local_18 + 1);
    param_2 = local_8;
    local_20 = (uint)(byte)uVar1;
    while (uVar2 = local_20 - 1, 0 < (int)local_20) {
      param_2 = (ushort *)((uint)(byte)*local_18 + (int)param_2);
      local_24 = (uint)*(byte *)((int)local_18 + 1);
      while( true ) {
        local_18 = local_18 + 1;
        local_20 = uVar2;
        if ((int)local_24 < 1) break;
        *param_2 = *(ushort *)
                    (((int)(*param_2 & 0x7c00) >> 10) * 0x40 + param_4 +
                    ((int)(*local_18 & 0x7c00) >> 10) * 2) |
                   *(ushort *)
                    (((int)(*param_2 & 0x3e0) >> 5) * 0x40 + param_5 +
                    ((int)(*local_18 & 0x3e0) >> 5) * 2) |
                   *(ushort *)((*param_2 & 0x1f) * 0x40 + param_6 + (*local_18 & 0x1f) * 2);
        param_2 = param_2 + 1;
        local_24 = local_24 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_1c = local_1c + -1;
  }
  return;
}



/* ===== 553b00  FUN_00553b00  size=345 ===== */

void FUN_00553b00(char *param_1,ushort *param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  uint uVar2;
  uint local_24;
  uint local_20;
  int local_1c;
  ushort *local_18;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_18 = (ushort *)(param_1 + 4);
  local_1c = (int)param_1[3];
  while (0 < local_1c) {
    uVar1 = *local_18;
    local_18 = (ushort *)((int)local_18 + 1);
    param_2 = local_8;
    local_20 = (uint)(byte)uVar1;
    while (uVar2 = local_20 - 1, 0 < (int)local_20) {
      param_2 = (ushort *)((uint)(byte)*local_18 + (int)param_2);
      local_24 = (uint)*(byte *)((int)local_18 + 1);
      while( true ) {
        local_18 = local_18 + 1;
        local_20 = uVar2;
        if ((int)local_24 < 1) break;
        *param_2 = *(ushort *)
                    (((int)(uint)*param_2 >> 0xb) * 0x40 + param_4 +
                    ((int)(uint)*local_18 >> 0xb) * 2) |
                   *(ushort *)
                    (((int)(*param_2 & 0x7c0) >> 6) * 0x40 + param_5 +
                    ((int)(*local_18 & 0x7c0) >> 6) * 2) |
                   *(ushort *)((*param_2 & 0x1f) * 0x40 + param_6 + (*local_18 & 0x1f) * 2);
        param_2 = param_2 + 1;
        local_24 = local_24 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_1c = local_1c + -1;
  }
  return;
}



/* ===== 553c60  FUN_00553c60  size=356 ===== */

void FUN_00553c60(char *param_1,ushort *param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  uint uVar2;
  uint local_24;
  uint local_20;
  int local_1c;
  ushort *local_18;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * -2 + 0x30);
  local_18 = (ushort *)(param_1 + 4);
  local_1c = (int)param_1[3];
  while (0 < local_1c) {
    uVar1 = *local_18;
    local_18 = (ushort *)((int)local_18 + 1);
    param_2 = local_8;
    local_20 = (uint)(byte)uVar1;
    while (uVar2 = local_20 - 1, 0 < (int)local_20) {
      param_2 = (ushort *)((int)param_2 - (uint)(byte)*local_18);
      local_24 = (uint)*(byte *)((int)local_18 + 1);
      while( true ) {
        local_18 = local_18 + 1;
        local_20 = uVar2;
        if ((int)local_24 < 1) break;
        *param_2 = *(ushort *)
                    (((int)(uint)*param_2 >> 0xb) * 0x40 + param_4 +
                    ((int)(uint)*local_18 >> 0xb) * 2) |
                   *(ushort *)
                    (((int)(*param_2 & 0x7c0) >> 6) * 0x40 + param_5 +
                    ((int)(*local_18 & 0x7c0) >> 6) * 2) |
                   *(ushort *)((*param_2 & 0x1f) * 0x40 + param_6 + (*local_18 & 0x1f) * 2);
        param_2 = param_2 + -1;
        local_24 = local_24 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_1c = local_1c + -1;
  }
  return;
}



/* ===== 553dd0  FUN_00553dd0  size=225 ===== */

void FUN_00553dd0(char *param_1,undefined2 *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint local_18;
  uint local_14;
  int local_10;
  byte *local_c;
  undefined2 *local_8;
  
  local_8 = (undefined2 *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_c = (byte *)(param_1 + 4);
  local_10 = (int)param_1[3];
  while (0 < local_10) {
    bVar1 = *local_c;
    local_c = local_c + 1;
    param_2 = local_8;
    local_14 = (uint)bVar1;
    while (uVar2 = local_14 - 1, 0 < (int)local_14) {
      param_2 = (undefined2 *)((uint)*local_c + (int)param_2);
      local_18 = (uint)local_c[1];
      while( true ) {
        local_c = local_c + 2;
        local_14 = uVar2;
        if ((int)local_18 < 1) break;
        *param_2 = param_2[1];
        param_2 = param_2 + 1;
        local_18 = local_18 - 1;
      }
    }
    local_8 = (undefined2 *)((int)local_8 + param_3);
    local_10 = local_10 + -1;
  }
  return;
}



/* ===== 553ec0  FUN_00553ec0  size=410 ===== */

void FUN_00553ec0(char *param_1,ushort *param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_24;
  uint local_20;
  int local_1c;
  ushort *local_18;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_18 = (ushort *)(param_1 + 4);
  local_1c = (int)param_1[3];
  while (iVar3 = local_1c + -1, 0 < local_1c) {
    uVar1 = *local_18;
    local_18 = (ushort *)((int)local_18 + 1);
    param_2 = local_8;
    local_20 = (uint)(byte)uVar1;
    while (uVar2 = local_20 - 1, 0 < (int)local_20) {
      param_2 = (ushort *)((uint)(byte)*local_18 + (int)param_2);
      local_24 = (uint)*(byte *)((int)local_18 + 1);
      while( true ) {
        local_18 = local_18 + 1;
        uVar4 = local_24 - 1;
        local_20 = uVar2;
        if ((int)local_24 < 1) break;
        local_24 = uVar4;
        if ((iVar3 % 3 != 0) && ((int)uVar4 % 3 != 0)) {
          *param_2 = *(ushort *)
                      (((int)(*param_2 & 0x7c00) >> 10) * 0x40 + param_4 +
                      ((int)(*local_18 & 0x7c00) >> 10) * 2) |
                     *(ushort *)
                      (((int)(*param_2 & 0x3e0) >> 5) * 0x40 + param_5 +
                      ((int)(*local_18 & 0x3e0) >> 5) * 2) |
                     *(ushort *)((*param_2 & 0x1f) * 0x40 + param_6 + (*local_18 & 0x1f) * 2);
          param_2 = param_2 + 1;
        }
      }
    }
    local_1c = iVar3;
    if (iVar3 % 3 != 0) {
      local_8 = (ushort *)((int)local_8 + param_3);
    }
  }
  return;
}



/* ===== 554060  FUN_00554060  size=399 ===== */

void FUN_00554060(char *param_1,ushort *param_2,int param_3,int param_4,int param_5,int param_6)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_24;
  uint local_20;
  int local_1c;
  ushort *local_18;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_18 = (ushort *)(param_1 + 4);
  local_1c = (int)param_1[3];
  while (iVar3 = local_1c + -1, 0 < local_1c) {
    uVar1 = *local_18;
    local_18 = (ushort *)((int)local_18 + 1);
    param_2 = local_8;
    local_20 = (uint)(byte)uVar1;
    while (uVar2 = local_20 - 1, 0 < (int)local_20) {
      param_2 = (ushort *)((uint)(byte)*local_18 + (int)param_2);
      local_24 = (uint)*(byte *)((int)local_18 + 1);
      while( true ) {
        local_18 = local_18 + 1;
        uVar4 = local_24 - 1;
        local_20 = uVar2;
        if ((int)local_24 < 1) break;
        local_24 = uVar4;
        if ((iVar3 % 3 != 0) && ((int)uVar4 % 3 != 0)) {
          *param_2 = *(ushort *)
                      (((int)(uint)*param_2 >> 0xb) * 0x40 + param_4 +
                      ((int)(uint)*local_18 >> 0xb) * 2) |
                     *(ushort *)
                      (((int)(*param_2 & 0x7c0) >> 6) * 0x40 + param_5 +
                      ((int)(*local_18 & 0x7c0) >> 6) * 2) |
                     *(ushort *)((*param_2 & 0x1f) * 0x40 + param_6 + (*local_18 & 0x1f) * 2);
          param_2 = param_2 + 1;
        }
      }
    }
    local_1c = iVar3;
    if (iVar3 % 3 != 0) {
      local_8 = (ushort *)((int)local_8 + param_3);
    }
  }
  return;
}



/* ===== 5541f0  FUN_005541f0  size=439 ===== */

void FUN_005541f0(short *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *local_30;
  int local_2c;
  ushort *local_28;
  int local_24;
  ushort *local_20;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  ushort *local_8;
  
  iVar3 = FUN_0043f550(param_2,&local_18);
  local_14 = param_3[2] - *param_3;
  iVar3 = iVar3 + param_5 * local_18 * 2;
  if (DAT_009dc5b4 < (uint)(iVar3 + (param_3[3] - param_3[1]) * local_18 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_20 = (ushort *)(iVar3 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    for (local_24 = param_3[1]; local_24 < param_3[3]; local_24 = local_24 + 1) {
      local_30 = local_20;
      local_28 = local_8;
      local_2c = local_14;
      while (0 < local_2c) {
        if (*local_28 != param_1[3]) {
          uVar1 = *(ushort *)
                   (((int)(*local_30 & 0x7c0) >> 6) * 0x40 + param_7 +
                   ((int)(*local_28 & 0x7c0) >> 6) * 2);
          local_10 = (uint)uVar1;
          uVar2 = *(ushort *)((*local_30 & 0x1f) * 0x40 + param_8 + (*local_28 & 0x1f) * 2);
          local_c = (uint)uVar2;
          *local_30 = *(ushort *)
                       (((int)(uint)*local_30 >> 0xb) * 0x40 + param_6 +
                       ((int)(uint)*local_28 >> 0xb) * 2) | uVar1 | uVar2;
        }
        local_30 = local_30 + 1;
        local_28 = local_28 + 1;
        local_2c = local_2c + -1;
      }
      local_8 = local_8 + *param_1;
      local_20 = local_20 + local_18;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 5543b0  FUN_005543b0  size=454 ===== */

void FUN_005543b0(short *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *local_30;
  int local_2c;
  ushort *local_28;
  int local_24;
  ushort *local_20;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  ushort *local_8;
  
  iVar3 = FUN_0043f550(param_2,&local_18);
  local_14 = param_3[2] - *param_3;
  iVar3 = iVar3 + param_5 * local_18 * 2;
  if (DAT_009dc5b4 < (uint)(iVar3 + (param_3[3] - param_3[1]) * local_18 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_20 = (ushort *)(iVar3 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    for (local_24 = param_3[1]; local_24 < param_3[3]; local_24 = local_24 + 1) {
      local_30 = local_20;
      local_28 = local_8;
      local_2c = local_14;
      while (0 < local_2c) {
        if (*local_28 != param_1[3]) {
          uVar1 = *(ushort *)
                   (((int)(*local_30 & 0x3e0) >> 5) * 0x40 + param_7 +
                   ((int)(*local_28 & 0x3e0) >> 5) * 2);
          local_10 = (uint)uVar1;
          uVar2 = *(ushort *)((*local_30 & 0x1f) * 0x40 + param_8 + (*local_28 & 0x1f) * 2);
          local_c = (uint)uVar2;
          *local_30 = *(ushort *)
                       (((int)(*local_30 & 0x7c00) >> 10) * 0x40 + param_6 +
                       ((int)(*local_28 & 0x7c00) >> 10) * 2) | uVar1 | uVar2;
        }
        local_30 = local_30 + 1;
        local_28 = local_28 + 1;
        local_2c = local_2c + -1;
      }
      local_8 = local_8 + *param_1;
      local_20 = local_20 + local_18;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 554580  FUN_00554580  size=423 ===== */

void FUN_00554580(short *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *local_30;
  int local_2c;
  ushort *local_28;
  int local_24;
  ushort *local_20;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  ushort *local_8;
  
  iVar3 = FUN_0043f550(param_2,&local_18);
  local_14 = param_3[2] - *param_3;
  iVar3 = iVar3 + param_5 * local_18 * 2;
  if (DAT_009dc5b4 < (uint)(iVar3 + (param_3[3] - param_3[1]) * local_18 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_20 = (ushort *)(iVar3 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    for (local_24 = param_3[1]; local_24 < param_3[3]; local_24 = local_24 + 1) {
      local_30 = local_20;
      local_28 = local_8;
      local_2c = local_14;
      while (0 < local_2c) {
        uVar1 = *(ushort *)
                 (((int)(*local_30 & 0x7c0) >> 6) * 0x40 + param_7 +
                 ((int)(*local_28 & 0x7c0) >> 6) * 2);
        local_10 = (uint)uVar1;
        uVar2 = *(ushort *)((*local_30 & 0x1f) * 0x40 + param_8 + (*local_28 & 0x1f) * 2);
        local_c = (uint)uVar2;
        *local_30 = *(ushort *)
                     (((int)(uint)*local_30 >> 0xb) * 0x40 + param_6 +
                     ((int)(uint)*local_28 >> 0xb) * 2) | uVar1 | uVar2;
        local_30 = local_30 + 1;
        local_28 = local_28 + 1;
        local_2c = local_2c + -1;
      }
      local_8 = local_8 + *param_1;
      local_20 = local_20 + local_18;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 554730  FUN_00554730  size=434 ===== */

void FUN_00554730(short *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *local_30;
  int local_2c;
  ushort *local_28;
  int local_24;
  ushort *local_20;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  ushort *local_8;
  
  iVar3 = FUN_0043f550(param_2,&local_18);
  local_14 = param_3[2] - *param_3;
  iVar3 = iVar3 + param_5 * local_18 * 2;
  if (DAT_009dc5b4 < (uint)(iVar3 + (param_3[3] - param_3[1]) * local_18 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_20 = (ushort *)(iVar3 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    for (local_24 = param_3[1]; local_24 < param_3[3]; local_24 = local_24 + 1) {
      local_30 = local_20;
      local_28 = local_8;
      local_2c = local_14;
      while (0 < local_2c) {
        uVar1 = *(ushort *)
                 (((int)(*local_30 & 0x3e0) >> 5) * 0x40 + param_7 +
                 ((int)(*local_28 & 0x3e0) >> 5) * 2);
        local_10 = (uint)uVar1;
        uVar2 = *(ushort *)((*local_30 & 0x1f) * 0x40 + param_8 + (*local_28 & 0x1f) * 2);
        local_c = (uint)uVar2;
        *local_30 = *(ushort *)
                     (((int)(*local_30 & 0x7c00) >> 10) * 0x40 + param_6 +
                     ((int)(*local_28 & 0x7c00) >> 10) * 2) | uVar1 | uVar2;
        local_30 = local_30 + 1;
        local_28 = local_28 + 1;
        local_2c = local_2c + -1;
      }
      local_8 = local_8 + *param_1;
      local_20 = local_20 + local_18;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 5548f0  FUN_005548f0  size=1172 ===== */

void FUN_005548f0(short *param_1,int *param_2,int *param_3,int param_4,int param_5,short *param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort *local_44;
  char *local_40;
  ushort *local_3c;
  int local_38;
  ushort *local_34;
  int local_30;
  ushort *local_2c;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  ushort *local_10;
  int local_c;
  ushort *local_8;
  
  local_14 = FUN_0043f550(param_2,&local_24);
  local_c = local_24 << 1;
  local_20 = param_3[2] - *param_3;
  iVar1 = local_14 + param_5 * local_24 * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + (param_3[3] - param_3[1]) * local_24 * 2)) {
    param_3[3] = (int)(CONCAT44((int)(DAT_009dc5b4 - iVar1) >> 0x1f,(int)(DAT_009dc5b4 - iVar1) >> 1
                               ) / (longlong)local_24) + param_3[1];
  }
  if (param_3[3] < 0) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_2c = (ushort *)(iVar1 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    uVar5 = param_7 / (int)*param_1 & 0x80000001;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
    }
    if (uVar5 != 0) {
      param_8 = (int)param_1[1] / 2 + param_8;
    }
    if (param_6 == (short *)0x0) {
      local_10 = (ushort *)0x0;
    }
    else {
      local_10 = (ushort *)
                 (param_6 +
                 (int)*param_6 * (param_3[1] + ((int)param_1[1] - param_8 % (int)param_1[1])) +
                 *param_3 + ((int)*param_1 - param_7 % (int)*param_1) + 4);
    }
    for (local_30 = param_3[1]; local_30 < param_3[3]; local_30 = local_30 + 1) {
      local_3c = local_2c;
      local_34 = local_8;
      local_44 = local_10;
      local_40 = (char *)((((int)local_2c - local_14) / local_c) * 0x3a0 + DAT_007a83dc +
                         (((int)local_2c - local_14) % local_c) / 2);
      local_38 = local_20;
      while (0 < local_38) {
        if (*local_40 == '\0') {
          if (param_6 == (short *)0x0) {
            *local_3c = *local_34;
          }
          else {
            if (param_9 == 0x20) {
              if (param_10 == 0) {
                uVar2 = *(ushort *)
                         (&DAT_00975d38 +
                         ((int)(uint)*local_34 >> 0xb) * 2 + ((int)(uint)*local_44 >> 0xb) * 0x40);
                uVar3 = *(ushort *)
                         ((int)&PTR_IMAGE_DOS_HEADER_00975538 +
                         ((int)(*local_34 & 0x7c0) >> 6) * 2 +
                         ((int)(*local_44 & 0x7c0) >> 6) * 0x40);
                uVar4 = *(ushort *)
                         (&DAT_00974d38 + (*local_34 & 0x1f) * 2 + (*local_44 & 0x1f) * 0x40);
              }
              else {
                uVar2 = *(ushort *)
                         (&DAT_00972d38 +
                         ((int)(uint)*local_34 >> 0xb) * 2 + ((int)(uint)*local_44 >> 0xb) * 0x40);
                uVar3 = *(ushort *)
                         (&DAT_00972538 +
                         ((int)(*local_34 & 0x7c0) >> 6) * 2 +
                         ((int)(*local_44 & 0x7c0) >> 6) * 0x40);
                uVar4 = *(ushort *)
                         (&DAT_00971d38 + (*local_34 & 0x1f) * 2 + (*local_44 & 0x1f) * 0x40);
              }
              local_18 = (uint)uVar4;
              local_1c = (uint)uVar3;
            }
            else if (param_10 == 0) {
              uVar2 = *(ushort *)
                       (&DAT_0098f538 +
                       ((int)(uint)*local_34 >> 0xb) * 2 +
                       ((int)(uint)*local_44 >> 0xb) * 0x40 + param_9 * 0x800);
              local_1c = (uint)*(ushort *)
                                (&DAT_0098a538 +
                                ((int)(*local_34 & 0x7c0) >> 6) * 2 +
                                ((int)(*local_44 & 0x7c0) >> 6) * 0x40 + param_9 * 0x800);
              local_18 = (uint)*(ushort *)
                                (&DAT_00985538 +
                                (*local_34 & 0x1f) * 2 + (*local_44 & 0x1f) * 0x40 + param_9 * 0x800
                                );
            }
            else {
              uVar2 = *(ushort *)
                       (&DAT_00980538 +
                       ((int)(uint)*local_34 >> 0xb) * 2 +
                       ((int)(uint)*local_44 >> 0xb) * 0x40 + param_9 * 0x800);
              local_1c = (uint)*(ushort *)
                                (&DAT_0097b538 +
                                ((int)(*local_34 & 0x7c0) >> 6) * 2 +
                                ((int)(*local_44 & 0x7c0) >> 6) * 0x40 + param_9 * 0x800);
              local_18 = (uint)*(ushort *)
                                (&DAT_00976538 +
                                (*local_34 & 0x1f) * 2 + (*local_44 & 0x1f) * 0x40 + param_9 * 0x800
                                );
            }
            *local_3c = uVar2 | (ushort)local_1c | (ushort)local_18;
          }
        }
        local_40 = local_40 + 1;
        local_3c = local_3c + 1;
        local_34 = local_34 + 1;
        local_44 = local_44 + 1;
        local_38 = local_38 + -1;
      }
      local_8 = local_8 + *param_1;
      if (param_6 != (short *)0x0) {
        local_10 = local_10 + *param_6;
      }
      local_2c = local_2c + local_24;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 554d90  FUN_00554d90  size=1174 ===== */

void FUN_00554d90(short *param_1,int *param_2,int *param_3,int param_4,int param_5,short *param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort *local_44;
  char *local_40;
  ushort *local_3c;
  int local_38;
  ushort *local_34;
  int local_30;
  ushort *local_2c;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  ushort *local_10;
  int local_c;
  ushort *local_8;
  
  local_14 = FUN_0043f550(param_2,&local_24);
  local_c = local_24 << 1;
  local_20 = param_3[2] - *param_3;
  iVar1 = local_14 + param_5 * local_24 * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + (param_3[3] - param_3[1]) * local_24 * 2)) {
    param_3[3] = (int)(CONCAT44((int)(DAT_009dc5b4 - iVar1) >> 0x1f,(int)(DAT_009dc5b4 - iVar1) >> 1
                               ) / (longlong)local_24) + param_3[1];
  }
  if (param_3[3] < 0) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_2c = (ushort *)(iVar1 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    uVar5 = param_7 / (int)*param_1 & 0x80000001;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
    }
    if (uVar5 != 0) {
      param_8 = (int)param_1[1] / 2 + param_8;
    }
    local_10 = (ushort *)
               (param_6 +
               (int)*param_6 * (param_3[1] + ((int)param_1[1] - param_8 % (int)param_1[1])) +
               *param_3 + ((int)*param_1 - param_7 % (int)*param_1) + 4);
    for (local_30 = param_3[1]; local_30 < param_3[3]; local_30 = local_30 + 1) {
      local_3c = local_2c;
      local_34 = local_8;
      local_44 = local_10;
      local_40 = (char *)((((int)local_2c - local_14) / local_c) * 0x3a0 + DAT_007a83dc +
                         (((int)local_2c - local_14) % local_c) / 2);
      local_38 = local_20;
      while (0 < local_38) {
        if (*local_40 == '\0') {
          if (param_9 == 0x20) {
            if (param_10 == 0) {
              uVar2 = *(ushort *)
                       (&DAT_00975d38 +
                       ((int)(*local_34 & 0x7c00) >> 10) * 2 +
                       ((int)(*local_44 & 0x7c00) >> 10) * 0x40);
              uVar3 = *(ushort *)
                       ((int)&PTR_IMAGE_DOS_HEADER_00975538 +
                       ((int)(*local_34 & 0x3e0) >> 5) * 2 + ((int)(*local_44 & 0x3e0) >> 5) * 0x40)
              ;
              uVar4 = *(ushort *)
                       (&DAT_00974d38 + (*local_34 & 0x1f) * 2 + (*local_44 & 0x1f) * 0x40);
            }
            else {
              uVar2 = *(ushort *)
                       (&DAT_00972d38 +
                       ((int)(*local_34 & 0x7c00) >> 10) * 2 +
                       ((int)(*local_44 & 0x7c00) >> 10) * 0x40);
              uVar3 = *(ushort *)
                       (&DAT_00972538 +
                       ((int)(*local_34 & 0x3e0) >> 5) * 2 + ((int)(*local_44 & 0x3e0) >> 5) * 0x40)
              ;
              uVar4 = *(ushort *)
                       (&DAT_00971d38 + (*local_34 & 0x1f) * 2 + (*local_44 & 0x1f) * 0x40);
            }
            local_18 = (uint)uVar4;
            local_1c = (uint)uVar3;
          }
          else if (param_10 == 0) {
            uVar2 = *(ushort *)
                     (&DAT_0098f538 +
                     ((int)(*local_34 & 0x7c00) >> 10) * 2 +
                     ((int)(*local_44 & 0x7c00) >> 10) * 0x40 + param_9 * 0x800);
            local_1c = (uint)*(ushort *)
                              (&DAT_0098a538 +
                              ((int)(*local_34 & 0x3e0) >> 5) * 2 +
                              ((int)(*local_44 & 0x3e0) >> 5) * 0x40 + param_9 * 0x800);
            local_18 = (uint)*(ushort *)
                              (&DAT_00985538 +
                              (*local_34 & 0x1f) * 2 + (*local_44 & 0x1f) * 0x40 + param_9 * 0x800);
          }
          else {
            uVar2 = *(ushort *)
                     (&DAT_00980538 +
                     ((int)(*local_34 & 0x7c00) >> 10) * 2 +
                     ((int)(*local_44 & 0x7c00) >> 10) * 0x40 + param_9 * 0x800);
            local_1c = (uint)*(ushort *)
                              (&DAT_0097b538 +
                              ((int)(*local_34 & 0x3e0) >> 5) * 2 +
                              ((int)(*local_44 & 0x3e0) >> 5) * 0x40 + param_9 * 0x800);
            local_18 = (uint)*(ushort *)
                              (&DAT_00976538 +
                              (*local_34 & 0x1f) * 2 + (*local_44 & 0x1f) * 0x40 + param_9 * 0x800);
          }
          *local_3c = uVar2 | (ushort)local_1c | (ushort)local_18;
        }
        local_40 = local_40 + 1;
        local_3c = local_3c + 1;
        local_34 = local_34 + 1;
        local_44 = local_44 + 1;
        local_38 = local_38 + -1;
      }
      local_8 = local_8 + *param_1;
      local_10 = local_10 + *param_6;
      local_2c = local_2c + local_24;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 555230  FUN_00555230  size=649 ===== */

void FUN_00555230(short *param_1,int *param_2,int *param_3,int param_4,int param_5,short *param_6,
                 int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  ushort *local_40;
  ushort *local_3c;
  int local_38;
  ushort *local_34;
  int local_30;
  ushort *local_2c;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  ushort *local_10;
  int local_c;
  ushort *local_8;
  
  local_14 = FUN_0043f550(param_2,&local_24);
  local_c = local_24 << 1;
  local_20 = param_3[2] - *param_3;
  iVar1 = local_14 + param_5 * local_24 * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + (param_3[3] - param_3[1]) * local_24 * 2)) {
    param_3[3] = (int)(CONCAT44((int)(DAT_009dc5b4 - iVar1) >> 0x1f,(int)(DAT_009dc5b4 - iVar1) >> 1
                               ) / (longlong)local_24) + param_3[1];
  }
  if (param_3[3] < 0) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_2c = (ushort *)(iVar1 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    uVar2 = param_7 / (int)*param_1 & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    if (uVar2 != 0) {
      param_8 = (int)param_1[1] / 2 + param_8;
    }
    local_10 = (ushort *)
               (param_6 +
               (int)*param_6 * (param_3[1] + ((int)param_1[1] - param_8 % (int)param_1[1])) +
               *param_3 + ((int)*param_1 - param_7 % (int)*param_1) + 4);
    for (local_30 = param_3[1]; local_30 < param_3[3]; local_30 = local_30 + 1) {
      local_3c = local_2c;
      local_34 = local_8;
      local_40 = local_10;
      local_38 = local_20;
      while (0 < local_38) {
        local_1c = (uint)*(ushort *)
                          (&DAT_00972538 +
                          ((int)(*local_34 & 0x7c0) >> 6) * 2 +
                          ((int)(*local_40 & 0x7c0) >> 6) * 0x40);
        local_18 = (uint)*(ushort *)
                          (&DAT_00971d38 + (*local_34 & 0x1f) * 2 + (*local_40 & 0x1f) * 0x40);
        *local_3c = *(ushort *)
                     (&DAT_00972d38 +
                     ((int)(uint)*local_34 >> 0xb) * 2 + ((int)(uint)*local_40 >> 0xb) * 0x40) |
                    *(ushort *)
                     (&DAT_00972538 +
                     ((int)(*local_34 & 0x7c0) >> 6) * 2 + ((int)(*local_40 & 0x7c0) >> 6) * 0x40) |
                    *(ushort *)(&DAT_00971d38 + (*local_34 & 0x1f) * 2 + (*local_40 & 0x1f) * 0x40);
        local_3c = local_3c + 1;
        local_34 = local_34 + 1;
        local_40 = local_40 + 1;
        local_38 = local_38 + -1;
      }
      local_8 = local_8 + *param_1;
      local_10 = local_10 + *param_6;
      local_2c = local_2c + local_24;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 5554c0  FUN_005554c0  size=660 ===== */

void FUN_005554c0(short *param_1,int *param_2,int *param_3,int param_4,int param_5,short *param_6,
                 int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  ushort *local_40;
  ushort *local_3c;
  int local_38;
  ushort *local_34;
  int local_30;
  ushort *local_2c;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  ushort *local_10;
  int local_c;
  ushort *local_8;
  
  local_14 = FUN_0043f550(param_2,&local_24);
  local_c = local_24 << 1;
  local_20 = param_3[2] - *param_3;
  iVar1 = local_14 + param_5 * local_24 * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + (param_3[3] - param_3[1]) * local_24 * 2)) {
    param_3[3] = (int)(CONCAT44((int)(DAT_009dc5b4 - iVar1) >> 0x1f,(int)(DAT_009dc5b4 - iVar1) >> 1
                               ) / (longlong)local_24) + param_3[1];
  }
  if (param_3[3] < 0) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_2c = (ushort *)(iVar1 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    uVar2 = param_7 / (int)*param_1 & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    if (uVar2 != 0) {
      param_8 = (int)param_1[1] / 2 + param_8;
    }
    local_10 = (ushort *)
               (param_6 +
               (int)*param_6 * (param_3[1] + ((int)param_1[1] - param_8 % (int)param_1[1])) +
               *param_3 + ((int)*param_1 - param_7 % (int)*param_1) + 4);
    for (local_30 = param_3[1]; local_30 < param_3[3]; local_30 = local_30 + 1) {
      local_3c = local_2c;
      local_34 = local_8;
      local_40 = local_10;
      local_38 = local_20;
      while (0 < local_38) {
        local_1c = (uint)*(ushort *)
                          (&DAT_00972538 +
                          ((int)(*local_34 & 0x3e0) >> 5) * 2 +
                          ((int)(*local_40 & 0x3e0) >> 5) * 0x40);
        local_18 = (uint)*(ushort *)
                          (&DAT_00971d38 + (*local_34 & 0x1f) * 2 + (*local_40 & 0x1f) * 0x40);
        *local_3c = *(ushort *)
                     (&DAT_00972d38 +
                     ((int)(*local_34 & 0x7c00) >> 10) * 2 +
                     ((int)(*local_40 & 0x7c00) >> 10) * 0x40) |
                    *(ushort *)
                     (&DAT_00972538 +
                     ((int)(*local_34 & 0x3e0) >> 5) * 2 + ((int)(*local_40 & 0x3e0) >> 5) * 0x40) |
                    *(ushort *)(&DAT_00971d38 + (*local_34 & 0x1f) * 2 + (*local_40 & 0x1f) * 0x40);
        local_3c = local_3c + 1;
        local_34 = local_34 + 1;
        local_40 = local_40 + 1;
        local_38 = local_38 + -1;
      }
      local_8 = local_8 + *param_1;
      local_10 = local_10 + *param_6;
      local_2c = local_2c + local_24;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 555760  FUN_00555760  size=501 ===== */

void FUN_00555760(short *param_1,int *param_2,int *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  char *local_3c;
  ushort *local_38;
  int local_34;
  ushort *local_30;
  int local_2c;
  ushort *local_28;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  ushort *local_8;
  
  local_10 = FUN_0043f550(param_2,&local_20);
  local_c = local_20 << 1;
  local_1c = param_3[2] - *param_3;
  iVar1 = local_10 + param_5 * local_20 * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + (param_3[3] - param_3[1]) * local_20 * 2)) {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_28 = (ushort *)(iVar1 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_3[1] + *param_3 + 4);
    for (local_2c = param_3[1]; local_2c < param_3[3]; local_2c = local_2c + 1) {
      local_38 = local_28;
      local_30 = local_8;
      local_3c = (char *)((((int)local_28 - local_10) / local_c) * 0x3a0 + DAT_007a83dc +
                         (((int)local_28 - local_10) % local_c) / 2);
      local_34 = local_1c;
      while (0 < local_34) {
        if (*local_3c == '\0') {
          uVar2 = *(ushort *)
                   (((int)(*local_38 & 0x7c0) >> 6) * 0x40 + param_7 +
                   ((int)(*local_30 & 0x7c0) >> 6) * 2);
          local_18 = (uint)uVar2;
          uVar3 = *(ushort *)((*local_38 & 0x1f) * 0x40 + param_8 + (*local_30 & 0x1f) * 2);
          local_14 = (uint)uVar3;
          *local_38 = *(ushort *)
                       (((int)(uint)*local_38 >> 0xb) * 0x40 + param_6 +
                       ((int)(uint)*local_30 >> 0xb) * 2) | uVar2 | uVar3;
        }
        local_3c = local_3c + 1;
        local_38 = local_38 + 1;
        local_30 = local_30 + 1;
        local_34 = local_34 + -1;
      }
      local_8 = local_8 + *param_1;
      local_28 = local_28 + local_20;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 555960  FUN_00555960  size=506 ===== */

void FUN_00555960(short *param_1,int *param_2,ushort *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  char *local_3c;
  ushort *local_38;
  int local_34;
  int local_2c;
  ushort *local_28;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  short *local_8;
  
  local_10 = FUN_0043f550(param_2,&local_20);
  local_c = local_20 << 1;
  local_1c = *(int *)(param_3 + 4) - *(int *)param_3;
  iVar1 = local_10 + param_5 * local_20 * 2;
  if (DAT_009dc5b4 < (uint)(iVar1 + (*(int *)(param_3 + 6) - *(int *)(param_3 + 2)) * local_20 * 2))
  {
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  else {
    local_28 = (ushort *)(iVar1 + param_4 * 2);
    local_8 = param_1 + (int)*param_1 * *(int *)(param_3 + 2) + *(int *)param_3 + 4;
    for (local_2c = *(int *)(param_3 + 2); local_2c < *(int *)(param_3 + 6); local_2c = local_2c + 1
        ) {
      local_38 = local_28;
      local_3c = (char *)((((int)local_28 - local_10) / local_c) * 0x3a0 + DAT_007a83dc +
                         (((int)local_28 - local_10) % local_c) / 2);
      local_34 = local_1c;
      while (0 < local_34) {
        if (*local_3c == '\0') {
          uVar2 = *(ushort *)
                   (((int)((uint)local_38 & 0x3e0) >> 5) * 0x40 + param_7 +
                   ((int)(*param_3 & 0x3e0) >> 5) * 2);
          local_18 = (uint)uVar2;
          uVar3 = *(ushort *)(((uint)local_38 & 0x1f) * 0x40 + param_8 + (*param_3 & 0x1f) * 2);
          local_14 = (uint)uVar3;
          *local_38 = *(ushort *)
                       (((int)((uint)local_38 & 0x7c00) >> 10) * 0x40 + param_6 +
                       ((int)(*param_3 & 0x7c00) >> 10) * 2) | uVar2 | uVar3;
        }
        local_3c = local_3c + 1;
        local_38 = local_38 + 1;
        local_34 = local_34 + -1;
      }
      local_8 = local_8 + *param_1;
      local_28 = local_28 + local_20;
    }
    (**(code **)(*param_2 + 0x80))(param_2,0);
  }
  return;
}



/* ===== 555b60  FUN_00555b60  size=742 ===== */

void FUN_00555b60(short *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *local_30;
  int local_2c;
  ushort *local_28;
  int local_24;
  ushort *local_20;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  ushort *local_8;
  
  iVar3 = FUN_0043f550(param_3,&local_18);
  local_14 = param_2[2] - *param_2;
  local_8 = (ushort *)(param_1 + (int)*param_1 * param_2[1] + *param_2 + 4);
  iVar3 = iVar3 + param_5 * local_18 * 2;
  if (DAT_009dc5b4 < (uint)(iVar3 + (param_2[3] - param_2[1]) * local_18 * 2)) {
    (**(code **)(*param_3 + 0x80))(param_3,0);
  }
  else {
    local_20 = (ushort *)(iVar3 + param_4 * 2);
    for (local_24 = param_2[1]; local_24 < param_2[3]; local_24 = local_24 + 1) {
      local_30 = local_20;
      local_28 = local_8;
      local_2c = local_14;
      while (0 < local_2c) {
        if (*local_28 != param_1[3]) {
          if (param_2[3] - local_24 < 0x71) {
            *local_30 = *local_28;
          }
          else if (param_2[3] - local_24 < 0x85) {
            iVar3 = 0x1f - (((param_2[3] - local_24) + -0x71) * 7) / 0x14;
            local_10 = (uint)*(ushort *)
                              (&DAT_009bc540 +
                              ((int)(*local_28 & 0x3e0) >> 5) * 2 +
                              ((int)(*local_30 & 0x3e0) >> 5) * 0x40 + iVar3 * 0x800);
            local_c = (uint)*(ushort *)
                             (&DAT_009ac540 +
                             (*local_28 & 0x1f) * 2 + (*local_30 & 0x1f) * 0x40 + iVar3 * 0x800);
            *local_30 = *(ushort *)
                         (&DAT_009cc540 +
                         ((int)(*local_28 & 0x7c00) >> 10) * 2 +
                         ((int)(*local_30 & 0x7c00) >> 10) * 0x40 + iVar3 * 0x800) |
                        *(ushort *)
                         (&DAT_009bc540 +
                         ((int)(*local_28 & 0x3e0) >> 5) * 2 +
                         ((int)(*local_30 & 0x3e0) >> 5) * 0x40 + iVar3 * 0x800) |
                        *(ushort *)
                         (&DAT_009ac540 +
                         (*local_28 & 0x1f) * 2 + (*local_30 & 0x1f) * 0x40 + iVar3 * 0x800);
          }
          else {
            uVar1 = *(ushort *)
                     (((int)(*local_30 & 0x3e0) >> 5) * 0x40 + 0x9c8540 +
                     ((int)(*local_28 & 0x3e0) >> 5) * 2);
            local_10 = (uint)uVar1;
            uVar2 = *(ushort *)((*local_30 & 0x1f) * 0x40 + 0x9b8540 + (*local_28 & 0x1f) * 2);
            local_c = (uint)uVar2;
            *local_30 = *(ushort *)
                         (((int)(*local_30 & 0x7c00) >> 10) * 0x40 + 0x9d8540 +
                         ((int)(*local_28 & 0x7c00) >> 10) * 2) | uVar1 | uVar2;
          }
        }
        local_30 = local_30 + 1;
        local_28 = local_28 + 1;
        local_2c = local_2c + -1;
      }
      local_8 = local_8 + *param_1;
      local_20 = local_20 + local_18;
    }
    (**(code **)(*param_3 + 0x80))(param_3,0);
  }
  return;
}



/* ===== 555e50  FUN_00555e50  size=718 ===== */

void FUN_00555e50(short *param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  ushort *local_30;
  int local_2c;
  ushort *local_28;
  int local_24;
  ushort *local_20;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  ushort *local_8;
  
  iVar3 = FUN_0043f550(param_3,&local_18);
  local_14 = param_2[2] - *param_2;
  iVar3 = iVar3 + param_5 * local_18 * 2;
  if (DAT_009dc5b4 < (uint)(iVar3 + (param_2[3] - param_2[1]) * local_18 * 2)) {
    (**(code **)(*param_3 + 0x80))(param_3,0);
  }
  else {
    local_20 = (ushort *)(iVar3 + param_4 * 2);
    local_8 = (ushort *)(param_1 + (int)*param_1 * param_2[1] + *param_2 + 4);
    for (local_24 = param_2[1]; local_24 < param_2[3]; local_24 = local_24 + 1) {
      local_30 = local_20;
      local_28 = local_8;
      local_2c = local_14;
      while (0 < local_2c) {
        if (*local_28 != param_1[3]) {
          if (param_2[3] - local_24 < 0x71) {
            *local_30 = *local_28;
          }
          else if (param_2[3] - local_24 < 0x85) {
            iVar3 = 0x1f - (((param_2[3] - local_24) + -0x71) * 7) / 0x14;
            local_10 = (uint)*(ushort *)
                              (&DAT_009bc540 +
                              ((int)(*local_28 & 0x7c0) >> 6) * 2 +
                              ((int)(*local_30 & 0x7c0) >> 6) * 0x40 + iVar3 * 0x800);
            local_c = (uint)*(ushort *)
                             (&DAT_009ac540 +
                             (*local_28 & 0x1f) * 2 + (*local_30 & 0x1f) * 0x40 + iVar3 * 0x800);
            *local_30 = *(ushort *)
                         (&DAT_009cc540 +
                         ((int)(uint)*local_28 >> 0xb) * 2 +
                         ((int)(uint)*local_30 >> 0xb) * 0x40 + iVar3 * 0x800) |
                        *(ushort *)
                         (&DAT_009bc540 +
                         ((int)(*local_28 & 0x7c0) >> 6) * 2 +
                         ((int)(*local_30 & 0x7c0) >> 6) * 0x40 + iVar3 * 0x800) |
                        *(ushort *)
                         (&DAT_009ac540 +
                         (*local_28 & 0x1f) * 2 + (*local_30 & 0x1f) * 0x40 + iVar3 * 0x800);
          }
          else {
            uVar1 = *(ushort *)
                     (((int)(*local_30 & 0x7c0) >> 6) * 0x40 + 0x9c8540 +
                     ((int)(*local_28 & 0x7c0) >> 6) * 2);
            local_10 = (uint)uVar1;
            uVar2 = *(ushort *)((*local_30 & 0x1f) * 0x40 + 0x9b8540 + (*local_28 & 0x1f) * 2);
            local_c = (uint)uVar2;
            *local_30 = *(ushort *)
                         (((int)(uint)*local_30 >> 0xb) * 0x40 + 0x9d8540 +
                         ((int)(uint)*local_28 >> 0xb) * 2) | uVar1 | uVar2;
          }
        }
        local_30 = local_30 + 1;
        local_28 = local_28 + 1;
        local_2c = local_2c + -1;
      }
      local_8 = local_8 + *param_1;
      local_20 = local_20 + local_18;
    }
    (**(code **)(*param_3 + 0x80))(param_3,0);
  }
  return;
}



/* ===== 556120  FUN_00556120  size=48 ===== */

void FUN_00556120(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_005543b0(param_1,param_2,param_3,param_4,param_5,&DAT_00972d38,&DAT_00972538,&DAT_00971d38);
  return;
}



/* ===== 556150  FUN_00556150  size=48 ===== */

void FUN_00556150(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_005541f0(param_1,param_2,param_3,param_4,param_5,&DAT_00972d38,&DAT_00972538,&DAT_00971d38);
  return;
}



/* ===== 556180  FUN_00556180  size=48 ===== */

void FUN_00556180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00554730(param_1,param_2,param_3,param_4,param_5,&DAT_00975d38,&PTR_IMAGE_DOS_HEADER_00975538,
               &DAT_00974d38);
  return;
}



/* ===== 5561b0  FUN_005561b0  size=48 ===== */

void FUN_005561b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00555960(param_1,param_2,param_3,param_4,param_5,&DAT_00974538,&PTR_IMAGE_DOS_HEADER_00973d38,
               &DAT_00973538);
  return;
}



/* ===== 5561e0  FUN_005561e0  size=48 ===== */

void FUN_005561e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00554580(param_1,param_2,param_3,param_4,param_5,&DAT_00975d38,&PTR_IMAGE_DOS_HEADER_00975538,
               &DAT_00974d38);
  return;
}



/* ===== 556210  FUN_00556210  size=48 ===== */

void FUN_00556210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00555760(param_1,param_2,param_3,param_4,param_5,&DAT_00974538,&PTR_IMAGE_DOS_HEADER_00973d38,
               &DAT_00973538);
  return;
}



/* ===== 556240  FUN_00556240  size=40 ===== */

void FUN_00556240(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00553b00(param_1,param_2,param_3,&DAT_00975d38,&PTR_IMAGE_DOS_HEADER_00975538,&DAT_00974d38);
  return;
}



/* ===== 556270  FUN_00556270  size=40 ===== */

void FUN_00556270(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00553990(param_1,param_2,param_3,&DAT_00975d38,&PTR_IMAGE_DOS_HEADER_00975538,&DAT_00974d38);
  return;
}



/* ===== 5562a0  FUN_005562a0  size=40 ===== */

void FUN_005562a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00554060(param_1,param_2,param_3,&DAT_00975d38,&PTR_IMAGE_DOS_HEADER_00975538,&DAT_00974d38);
  return;
}



/* ===== 5562d0  FUN_005562d0  size=40 ===== */

void FUN_005562d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00553ec0(param_1,param_2,param_3,&DAT_00975d38,&PTR_IMAGE_DOS_HEADER_00975538,&DAT_00974d38);
  return;
}



/* ===== 556300  FUN_00556300  size=40 ===== */

void FUN_00556300(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00553b00(param_1,param_2,param_3,&DAT_00972d38,&DAT_00972538,&DAT_00971d38);
  return;
}



/* ===== 556330  FUN_00556330  size=40 ===== */

void FUN_00556330(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00553990(param_1,param_2,param_3,&DAT_00972d38,&DAT_00972538,&DAT_00971d38);
  return;
}



/* ===== 556360  FUN_00556360  size=40 ===== */

void FUN_00556360(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00553b00(param_1,param_2,param_3,&DAT_00971538,&DAT_00970d38,&DAT_00970538);
  return;
}



/* ===== 556390  FUN_00556390  size=40 ===== */

void FUN_00556390(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00553990(param_1,param_2,param_3,&DAT_00971538,&DAT_00970d38,&DAT_00970538);
  return;
}



/* ===== 5563c0  FUN_005563c0  size=63 ===== */

void FUN_005563c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_00553b00(param_1,param_2,param_3,&DAT_009cc540 + param_4 * 0x800,
               &DAT_009bc540 + param_4 * 0x800,&DAT_009ac540 + param_4 * 0x800);
  return;
}



/* ===== 556400  FUN_00556400  size=63 ===== */

void FUN_00556400(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_00553990(param_1,param_2,param_3,&DAT_009cc540 + param_4 * 0x800,
               &DAT_009bc540 + param_4 * 0x800,&DAT_009ac540 + param_4 * 0x800);
  return;
}



/* ===== 556440  FUN_00556440  size=40 ===== */

void FUN_00556440(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00553b00(param_1,param_2,param_3,&DAT_0090fd38,&PTR_IMAGE_DOS_HEADER_0090f538,&DAT_0090ed38);
  return;
}



/* ===== 556470  FUN_00556470  size=40 ===== */

void FUN_00556470(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00553990(param_1,param_2,param_3,&DAT_0090fd38,&PTR_IMAGE_DOS_HEADER_0090f538,&DAT_0090ed38);
  return;
}



/* ===== 5564a0  FUN_005564a0  size=342 ===== */

void FUN_005564a0(char *param_1,ushort *param_2,int param_3,ushort param_4)

{
  ushort uVar1;
  uint uVar2;
  uint local_24;
  uint local_20;
  int local_1c;
  ushort *local_18;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_18 = (ushort *)(param_1 + 4);
  local_1c = (int)param_1[3];
  while (0 < local_1c) {
    uVar1 = *local_18;
    local_18 = (ushort *)((int)local_18 + 1);
    param_2 = local_8;
    local_20 = (uint)(byte)uVar1;
    while (uVar2 = local_20 - 1, 0 < (int)local_20) {
      param_2 = (ushort *)((uint)(byte)*local_18 + (int)param_2);
      local_24 = (uint)*(byte *)((int)local_18 + 1);
      while( true ) {
        local_18 = local_18 + 1;
        local_20 = uVar2;
        if ((int)local_24 < 1) break;
        *param_2 = *(ushort *)
                    (&DAT_0090cd38 +
                    ((int)(uint)*local_18 >> 0xb) * 2 + ((int)(uint)param_4 >> 0xb) * 0x40) |
                   *(ushort *)
                    (&DAT_0090c538 +
                    ((int)(*local_18 & 0x7c0) >> 6) * 2 + ((int)(param_4 & 0x7c0) >> 6) * 0x40) |
                   *(ushort *)(&DAT_0090bd38 + (*local_18 & 0x1f) * 2 + (param_4 & 0x1f) * 0x40);
        param_2 = param_2 + 1;
        local_24 = local_24 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_1c = local_1c + -1;
  }
  return;
}



/* ===== 556600  FUN_00556600  size=353 ===== */

void FUN_00556600(char *param_1,ushort *param_2,int param_3,ushort param_4)

{
  ushort uVar1;
  uint uVar2;
  uint local_24;
  uint local_20;
  int local_1c;
  ushort *local_18;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_18 = (ushort *)(param_1 + 4);
  local_1c = (int)param_1[3];
  while (0 < local_1c) {
    uVar1 = *local_18;
    local_18 = (ushort *)((int)local_18 + 1);
    param_2 = local_8;
    local_20 = (uint)(byte)uVar1;
    while (uVar2 = local_20 - 1, 0 < (int)local_20) {
      param_2 = (ushort *)((uint)(byte)*local_18 + (int)param_2);
      local_24 = (uint)*(byte *)((int)local_18 + 1);
      while( true ) {
        local_18 = local_18 + 1;
        local_20 = uVar2;
        if ((int)local_24 < 1) break;
        *param_2 = *(ushort *)
                    (&DAT_0090cd38 +
                    ((int)(*local_18 & 0x7c00) >> 10) * 2 + ((int)(param_4 & 0x7c00) >> 10) * 0x40)
                   | *(ushort *)
                      (&DAT_0090c538 +
                      ((int)(*local_18 & 0x3e0) >> 5) * 2 + ((int)(param_4 & 0x3e0) >> 5) * 0x40) |
                   *(ushort *)(&DAT_0090bd38 + (*local_18 & 0x1f) * 2 + (param_4 & 0x1f) * 0x40);
        param_2 = param_2 + 1;
        local_24 = local_24 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_1c = local_1c + -1;
  }
  return;
}



/* ===== 556770  FUN_00556770  size=370 ===== */

void FUN_00556770(char *param_1,ushort *param_2,int param_3,ushort param_4,int param_5)

{
  ushort uVar1;
  uint uVar2;
  uint local_24;
  uint local_20;
  int local_1c;
  ushort *local_18;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_18 = (ushort *)(param_1 + 4);
  local_1c = (int)param_1[3];
  while (0 < local_1c) {
    uVar1 = *local_18;
    local_18 = (ushort *)((int)local_18 + 1);
    param_2 = local_8;
    local_20 = (uint)(byte)uVar1;
    while (uVar2 = local_20 - 1, 0 < (int)local_20) {
      param_2 = (ushort *)((uint)(byte)*local_18 + (int)param_2);
      local_24 = (uint)*(byte *)((int)local_18 + 1);
      while( true ) {
        local_18 = local_18 + 1;
        local_20 = uVar2;
        if ((int)local_24 < 1) break;
        *param_2 = *(ushort *)
                    (&DAT_008fbd38 +
                    ((int)(uint)*local_18 >> 0xb) * 2 +
                    ((int)(uint)param_4 >> 0xb) * 0x40 + param_5 * 0x800) |
                   *(ushort *)
                    ((int)&PTR_IMAGE_DOS_HEADER_008ebd38 +
                    ((int)(*local_18 & 0x7c0) >> 6) * 2 +
                    ((int)(param_4 & 0x7c0) >> 6) * 0x40 + param_5 * 0x800) |
                   *(ushort *)
                    (&DAT_008dbd38 +
                    (*local_18 & 0x1f) * 2 + (param_4 & 0x1f) * 0x40 + param_5 * 0x800);
        param_2 = param_2 + 1;
        local_24 = local_24 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_1c = local_1c + -1;
  }
  return;
}



/* ===== 5568f0  FUN_005568f0  size=382 ===== */

void FUN_005568f0(char *param_1,ushort *param_2,int param_3,ushort param_4,int param_5)

{
  ushort uVar1;
  uint uVar2;
  uint local_24;
  uint local_20;
  int local_1c;
  ushort *local_18;
  ushort *local_8;
  
  local_8 = (ushort *)(param_1[1] * param_3 + (int)param_2 + *param_1 * 2);
  local_18 = (ushort *)(param_1 + 4);
  local_1c = (int)param_1[3];
  while (0 < local_1c) {
    uVar1 = *local_18;
    local_18 = (ushort *)((int)local_18 + 1);
    param_2 = local_8;
    local_20 = (uint)(byte)uVar1;
    while (uVar2 = local_20 - 1, 0 < (int)local_20) {
      param_2 = (ushort *)((uint)(byte)*local_18 + (int)param_2);
      local_24 = (uint)*(byte *)((int)local_18 + 1);
      while( true ) {
        local_18 = local_18 + 1;
        local_20 = uVar2;
        if ((int)local_24 < 1) break;
        *param_2 = *(ushort *)
                    (&DAT_008fbd38 +
                    ((int)(*local_18 & 0x7c00) >> 10) * 2 +
                    ((int)(param_4 & 0x7c00) >> 10) * 0x40 + param_5 * 0x800) |
                   *(ushort *)
                    ((int)&PTR_IMAGE_DOS_HEADER_008ebd38 +
                    ((int)(*local_18 & 0x3e0) >> 5) * 2 +
                    ((int)(param_4 & 0x3e0) >> 5) * 0x40 + param_5 * 0x800) |
                   *(ushort *)
                    (&DAT_008dbd38 +
                    (*local_18 & 0x1f) * 2 + (param_4 & 0x1f) * 0x40 + param_5 * 0x800);
        param_2 = param_2 + 1;
        local_24 = local_24 - 1;
      }
    }
    local_8 = (ushort *)((int)local_8 + param_3);
    local_1c = local_1c + -1;
  }
  return;
}



/* ===== 556a70  FUN_00556a70  size=467 ===== */

void FUN_00556a70(void *param_1,void *param_2,int param_3,int param_4,int param_5,char param_6)

{
  int iVar1;
  int local_c;
  int local_8;
  
  param_2 = (void *)((int)param_2 + 0x2c);
  param_3 = param_3 >> 1;
  local_c = 1;
  local_8 = 0xc;
  param_5 = param_5 << 1;
  while (0 < local_8) {
    memcpy(param_2,param_1,local_c << 2);
    if (param_6 != '\0') {
      memset((void *)((((int)param_2 - param_4) / param_5) * 0x3a0 + DAT_007a83dc +
                     (((int)param_2 - param_4) % param_5) / 2),1,local_c << 1);
    }
    iVar1 = local_c * 4;
    param_1 = (void *)((int)param_1 + local_c * 4);
    local_c = local_c + 1;
    param_2 = (void *)((int)param_2 + param_3 * 2 + iVar1);
    param_3 = param_3 + -2;
    local_8 = local_8 + -1;
  }
  param_2 = (void *)((int)param_2 + 8);
  local_c = 0xb;
  local_8 = 0xb;
  param_3 = param_3 + 8;
  while (0 < local_8) {
    memcpy(param_2,param_1,local_c << 2);
    if (param_6 != '\0') {
      memset((void *)((((int)param_2 - param_4) / param_5) * 0x3a0 + DAT_007a83dc +
                     (((int)param_2 - param_4) % param_5) / 2),1,local_c << 1);
    }
    iVar1 = local_c * 4;
    param_1 = (void *)((int)param_1 + local_c * 4);
    local_c = local_c + -1;
    param_2 = (void *)((int)param_2 + param_3 * 2 + iVar1);
    param_3 = param_3 + 2;
    local_8 = local_8 + -1;
  }
  (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
  return;
}



/* ===== 556c50  FUN_00556c50  size=449 ===== */

void FUN_00556c50(void *param_1,void *param_2,int param_3,int param_4,int param_5,char param_6)

{
  int iVar1;
  int local_c;
  int local_8;
  
  param_3 = param_3 >> 1;
  local_c = 1;
  local_8 = 0xc;
  param_5 = param_5 << 1;
  while (0 < local_8) {
    memcpy(param_2,param_1,local_c << 2);
    if (param_6 != '\0') {
      memset((void *)((((int)param_2 - param_4) / param_5) * 0x3a0 + DAT_007a83dc +
                     (((int)param_2 - param_4) % param_5) / 2),1,local_c << 1);
    }
    iVar1 = local_c * 4;
    param_1 = (void *)((int)param_1 + local_c * 4);
    local_c = local_c + 1;
    param_2 = (void *)((int)param_2 + param_3 * 2 + iVar1);
    param_3 = param_3 + -2;
    local_8 = local_8 + -1;
  }
  local_c = 0xb;
  local_8 = 0xb;
  param_3 = param_3 + 4;
  while (0 < local_8) {
    memcpy(param_2,param_1,local_c << 2);
    if (param_6 != '\0') {
      memset((void *)((((int)param_2 - param_4) / param_5) * 0x3a0 + DAT_007a83dc +
                     (((int)param_2 - param_4) % param_5) / 2),1,local_c << 1);
    }
    iVar1 = local_c * 4;
    param_1 = (void *)((int)param_1 + local_c * 4);
    local_c = local_c + -1;
    param_2 = (void *)((int)param_2 + param_3 * 2 + iVar1);
    param_3 = param_3 + 2;
    local_8 = local_8 + -1;
  }
  (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
  return;
}



/* ===== 556e20  FUN_00556e20  size=813 ===== */

void FUN_00556e20(ushort *param_1,ushort *param_2,int param_3,int param_4,int param_5,ushort param_6
                 ,char param_7)

{
  ushort uVar1;
  int local_38;
  ushort *local_34;
  ushort *local_30;
  int local_24;
  ushort *local_20;
  ushort *local_1c;
  int local_14;
  int local_8;
  
  param_2 = (ushort *)((int)param_2 + 0x2c);
  param_3 = param_3 >> 1;
  local_14 = 1;
  local_8 = 0xc;
  param_5 = param_5 << 1;
  while (0 < local_8) {
    local_1c = param_2;
    local_20 = param_1;
    for (local_24 = 0; local_24 < local_14 * 2; local_24 = local_24 + 1) {
      uVar1 = *local_20;
      local_20 = local_20 + 1;
      *local_1c = *(ushort *)
                   (&DAT_0090cd38 +
                   ((int)(uint)uVar1 >> 0xb) * 2 + ((int)(uint)param_6 >> 0xb) * 0x40) |
                  *(ushort *)
                   (&DAT_0090c538 +
                   ((int)(uVar1 & 0x7c0) >> 6) * 2 + ((int)(param_6 & 0x7c0) >> 6) * 0x40) |
                  *(ushort *)(&DAT_0090bd38 + (uVar1 & 0x1f) * 2 + (param_6 & 0x1f) * 0x40);
      local_1c = local_1c + 1;
    }
    if (param_7 != '\0') {
      memset((void *)((((int)param_2 - param_4) / param_5) * 0x3a0 + DAT_007a83dc +
                     (((int)param_2 - param_4) % param_5) / 2),1,local_14 << 1);
    }
    param_1 = param_1 + local_14 * 2;
    param_2 = param_2 + local_14 * 2 + param_3;
    param_3 = param_3 + -2;
    local_14 = local_14 + 1;
    local_8 = local_8 + -1;
  }
  param_2 = param_2 + 4;
  local_14 = 0xb;
  local_8 = 0xb;
  param_3 = param_3 + 8;
  while (0 < local_8) {
    local_30 = param_2;
    local_34 = param_1;
    for (local_38 = 0; local_38 < local_14 * 2; local_38 = local_38 + 1) {
      uVar1 = *local_34;
      local_34 = local_34 + 1;
      *local_30 = *(ushort *)
                   (&DAT_0090cd38 +
                   ((int)(uint)uVar1 >> 0xb) * 2 + ((int)(uint)param_6 >> 0xb) * 0x40) |
                  *(ushort *)
                   (&DAT_0090c538 +
                   ((int)(uVar1 & 0x7c0) >> 6) * 2 + ((int)(param_6 & 0x7c0) >> 6) * 0x40) |
                  *(ushort *)(&DAT_0090bd38 + (uVar1 & 0x1f) * 2 + (param_6 & 0x1f) * 0x40);
      local_30 = local_30 + 1;
    }
    if (param_7 != '\0') {
      memset((void *)((((int)param_2 - param_4) / param_5) * 0x3a0 + DAT_007a83dc +
                     (((int)param_2 - param_4) % param_5) / 2),1,local_14 << 1);
    }
    param_1 = param_1 + local_14 * 2;
    param_2 = param_2 + local_14 * 2 + param_3;
    param_3 = param_3 + 2;
    local_14 = local_14 + -1;
    local_8 = local_8 + -1;
  }
  (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
  return;
}



/* ===== 557150  FUN_00557150  size=796 ===== */

void FUN_00557150(ushort *param_1,ushort *param_2,int param_3,int param_4,int param_5,ushort param_6
                 ,char param_7)

{
  ushort uVar1;
  int local_38;
  ushort *local_34;
  ushort *local_30;
  int local_24;
  ushort *local_20;
  ushort *local_1c;
  int local_14;
  int local_8;
  
  param_3 = param_3 >> 1;
  local_14 = 1;
  local_8 = 0xc;
  param_5 = param_5 << 1;
  while (0 < local_8) {
    local_1c = param_2;
    local_20 = param_1;
    for (local_24 = 0; local_24 < local_14 * 2; local_24 = local_24 + 1) {
      uVar1 = *local_20;
      local_20 = local_20 + 1;
      *local_1c = *(ushort *)
                   (&DAT_0090cd38 +
                   ((int)(uint)uVar1 >> 0xb) * 2 + ((int)(uint)param_6 >> 0xb) * 0x40) |
                  *(ushort *)
                   (&DAT_0090c538 +
                   ((int)(uVar1 & 0x7c0) >> 6) * 2 + ((int)(param_6 & 0x7c0) >> 6) * 0x40) |
                  *(ushort *)(&DAT_0090bd38 + (uVar1 & 0x1f) * 2 + (param_6 & 0x1f) * 0x40);
      local_1c = local_1c + 1;
    }
    if (param_7 != '\0') {
      memset((void *)((((int)param_2 - param_4) / param_5) * 0x3a0 + DAT_007a83dc +
                     (((int)param_2 - param_4) % param_5) / 2),1,local_14 << 1);
    }
    param_1 = param_1 + local_14 * 2;
    param_2 = param_2 + local_14 * 2 + param_3;
    param_3 = param_3 + -2;
    local_14 = local_14 + 1;
    local_8 = local_8 + -1;
  }
  local_14 = 0xb;
  local_8 = 0xb;
  param_3 = param_3 + 4;
  while (0 < local_8) {
    local_30 = param_2;
    local_34 = param_1;
    for (local_38 = 0; local_38 < local_14 * 2; local_38 = local_38 + 1) {
      uVar1 = *local_34;
      local_34 = local_34 + 1;
      *local_30 = *(ushort *)
                   (&DAT_0090cd38 +
                   ((int)(uint)uVar1 >> 0xb) * 2 + ((int)(uint)param_6 >> 0xb) * 0x40) |
                  *(ushort *)
                   (&DAT_0090c538 +
                   ((int)(uVar1 & 0x7c0) >> 6) * 2 + ((int)(param_6 & 0x7c0) >> 6) * 0x40) |
                  *(ushort *)(&DAT_0090bd38 + (uVar1 & 0x1f) * 2 + (param_6 & 0x1f) * 0x40);
      local_30 = local_30 + 1;
    }
    if (param_7 != '\0') {
      memset((void *)((((int)param_2 - param_4) / param_5) * 0x3a0 + DAT_007a83dc +
                     (((int)param_2 - param_4) % param_5) / 2),1,local_14 << 1);
    }
    param_1 = param_1 + local_14 * 2;
    param_2 = param_2 + local_14 * 2 + param_3;
    param_3 = param_3 + 2;
    local_14 = local_14 + -1;
    local_8 = local_8 + -1;
  }
  (**(code **)(*DAT_007a83f0 + 0x80))(DAT_007a83f0,0);
  return;
}



/* ===== 557470  FUN_00557470  size=73 ===== */

void FUN_00557470(undefined2 *param_1,short param_2,short param_3,int param_4,short param_5,
                 undefined2 param_6)

{
  param_1 = (undefined2 *)((int)param_1 + param_3 * param_4 * 2 + param_2 * 2);
  while (param_5 != 0) {
    *param_1 = param_6;
    param_1 = param_1 + param_4;
    param_5 = param_5 + -1;
  }
  return;
}



/* ===== 5574c0  FUN_005574c0  size=41 ===== */

void FUN_005574c0(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  FUN_00557470(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ===== 5574f0  FUN_005574f0  size=70 ===== */

void FUN_005574f0(undefined2 *param_1,short param_2,short param_3,int param_4,short param_5,
                 undefined2 param_6)

{
  param_1 = (undefined2 *)((int)param_1 + param_3 * param_4 * 2 + param_2 * 2);
  while (param_5 != 0) {
    *param_1 = param_6;
    param_1 = param_1 + 1;
    param_5 = param_5 + -1;
  }
  return;
}



/* ===== 557540  FUN_00557540  size=41 ===== */

void FUN_00557540(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  FUN_005574f0(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ===== 557570  FUN_00557570  size=3144 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00557570(void)

{
  sbyte sVar1;
  sbyte sVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  short local_64;
  short local_60;
  int local_50;
  int local_4c;
  int local_48;
  short local_44;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined2 local_28;
  int local_20;
  int local_c;
  int local_8;
  
  sVar1 = 0xb;
  sVar2 = 6;
  if (DAT_007a226c == '\0') {
    sVar1 = 10;
    sVar2 = 5;
  }
  for (local_20 = 0; local_20 < 0x20; local_20 = local_20 + 1) {
    for (local_c = 0; local_c < 0x20; local_c = local_c + 1) {
      if (local_c < local_20) {
        local_30 = local_20;
      }
      else {
        local_30 = local_c;
      }
      if (local_20 < local_c) {
        local_34 = local_20;
      }
      else {
        local_34 = local_c;
      }
      if (local_c < local_20) {
        local_38 = local_20;
      }
      else {
        local_38 = local_c;
      }
      local_44 = (short)(int)ROUND(((_DAT_0071bf28 - (double)local_30) / _DAT_0071bf28) *
                                   (double)local_34 + (double)local_38);
      *(short *)(&DAT_00975d38 + local_c * 2 + local_20 * 0x40) = local_44 << sVar1;
      *(short *)((int)&PTR_IMAGE_DOS_HEADER_00975538 + local_c * 2 + local_20 * 0x40) =
           local_44 << sVar2;
      *(short *)(&DAT_00974d38 + local_c * 2 + local_20 * 0x40) = local_44;
      for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
        sVar3 = (short)((local_c * local_8 + (0x1f - local_8) * local_20) / 0x1f);
        *(short *)(&DAT_009cc540 + local_c * 2 + local_20 * 0x40 + local_8 * 0x800) = sVar3 << sVar1
        ;
        *(short *)(&DAT_009bc540 + local_c * 2 + local_20 * 0x40 + local_8 * 0x800) = sVar3 << sVar2
        ;
        *(short *)(&DAT_009ac540 + local_c * 2 + local_20 * 0x40 + local_8 * 0x800) = sVar3;
        local_50 = (local_c * local_8) / 0x1f;
        local_48 = local_50;
        if (local_50 < local_20) {
          local_48 = local_20;
        }
        local_4c = local_50;
        if (local_20 < local_50) {
          local_4c = local_20;
        }
        if (local_50 < local_20) {
          local_50 = local_20;
        }
        uVar4 = (uint)ROUND(((_DAT_0071bf28 - (double)local_48) / _DAT_0071bf28) * (double)local_4c
                            + (double)local_50);
        uVar5 = uVar4 & 0xffff;
        *(short *)(&DAT_00960538 + local_c * 2 + local_20 * 0x40 + local_8 * 0x800) =
             (short)(uVar5 << sVar1);
        *(short *)(&DAT_00950538 + local_c * 2 + local_20 * 0x40 + local_8 * 0x800) =
             (short)(uVar5 << sVar2);
        local_28 = (undefined2)uVar4;
        *(undefined2 *)(&DAT_00940538 + local_c * 2 + local_20 * 0x40 + local_8 * 0x800) = local_28;
      }
      sVar3 = (short)((local_c * local_20) / 0x1f);
      *(short *)(&DAT_00972d38 + local_c * 2 + local_20 * 0x40) = sVar3 << sVar1;
      *(short *)(&DAT_00972538 + local_c * 2 + local_20 * 0x40) = sVar3 << sVar2;
      *(short *)(&DAT_00971d38 + local_c * 2 + local_20 * 0x40) = sVar3;
      sVar3 = (short)((local_c + local_20) / 2);
      *(short *)(&DAT_00971538 + local_c * 2 + local_20 * 0x40) = sVar3 << sVar1;
      *(short *)(&DAT_00970d38 + local_c * 2 + local_20 * 0x40) = sVar3 << sVar2;
      *(short *)(&DAT_00970538 + local_c * 2 + local_20 * 0x40) = sVar3;
      if (local_c + local_20 < 0x20) {
        local_60 = (short)local_c + (short)local_20;
      }
      else {
        local_60 = 0x1f;
      }
      *(short *)(&DAT_0090fd38 + local_c * 2 + local_20 * 0x40) = local_60 << sVar1;
      *(short *)((int)&PTR_IMAGE_DOS_HEADER_0090f538 + local_c * 2 + local_20 * 0x40) =
           local_60 << sVar2;
      *(short *)(&DAT_0090ed38 + local_c * 2 + local_20 * 0x40) = local_60;
      sVar3 = (short)(local_c / 2) + (short)local_20;
      *(short *)(&DAT_0090cd38 + local_c * 2 + local_20 * 0x40) = sVar3 << sVar1;
      *(short *)(&DAT_0090c538 + local_c * 2 + local_20 * 0x40) = sVar3 << sVar2;
      *(short *)(&DAT_0090bd38 + local_c * 2 + local_20 * 0x40) = sVar3;
      sVar3 = (short)((local_c * local_20) / 0x1f);
      *(short *)(&DAT_0090e538 + local_c * 2 + local_20 * 0x40) = sVar3 << sVar1;
      *(short *)(&DAT_0090dd38 + local_c * 2 + local_20 * 0x40) = sVar3 << sVar2;
      *(short *)(&DAT_0090d538 + local_c * 2 + local_20 * 0x40) = sVar3;
      *(undefined2 *)(&DAT_00974538 + local_c * 2 + local_20 * 0x40) =
           *(undefined2 *)
            (&DAT_00975d38 +
            local_c * 2 + ((int)(uint)*(ushort *)(&DAT_009cdd40 + local_20 * 0x40) >> sVar1) * 0x40)
      ;
      *(undefined2 *)((int)&PTR_IMAGE_DOS_HEADER_00973d38 + local_c * 2 + local_20 * 0x40) =
           *(undefined2 *)
            ((int)&PTR_IMAGE_DOS_HEADER_00975538 +
            local_c * 2 + ((int)(uint)*(ushort *)(&DAT_009bdd40 + local_20 * 0x40) >> sVar2) * 0x40)
      ;
      *(undefined2 *)(&DAT_00973538 + local_c * 2 + local_20 * 0x40) =
           *(undefined2 *)
            (&DAT_00974d38 + local_c * 2 + (uint)*(ushort *)(&DAT_009add40 + local_20 * 0x40) * 0x40
            );
    }
  }
  for (local_20 = 0; local_20 < 0x20; local_20 = local_20 + 1) {
    for (local_c = 0; local_c < 0x20; local_c = local_c + 1) {
      for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
        uVar4 = (local_20 * 7 + local_c + local_8 * 2) / 10;
        *(undefined2 *)(&DAT_00930538 + local_c * 2 + local_20 * 0x40 + local_8 * 0x800) =
             *(undefined2 *)(&DAT_0090e538 + local_8 * 2 + (uVar4 & 0xffff) * 0x40);
        *(undefined2 *)(&DAT_00920538 + local_c * 2 + local_20 * 0x40 + local_8 * 0x800) =
             *(undefined2 *)(&DAT_0090dd38 + local_20 * 2 + (uVar4 & 0xffff) * 0x40);
        *(undefined2 *)(&DAT_00910538 + local_c * 2 + local_20 * 0x40 + local_8 * 0x800) =
             *(undefined2 *)(&DAT_0090d538 + local_c * 2 + (uVar4 & 0xffff) * 0x40);
        if (((int)(local_20 * local_8 + (local_20 * local_8 >> 0x1f & 0xfU)) >> 4) + local_c < 0x20)
        {
          local_64 = (short)((int)(local_20 * local_8 + (local_20 * local_8 >> 0x1f & 0xfU)) >> 4) +
                     (short)local_c;
        }
        else {
          local_64 = 0x1f;
        }
        *(short *)(&DAT_008fbd38 + local_c * 2 + local_20 * 0x40 + local_8 * 0x800) =
             local_64 << sVar1;
        *(short *)((int)&PTR_IMAGE_DOS_HEADER_008ebd38 +
                  local_c * 2 + local_20 * 0x40 + local_8 * 0x800) = local_64 << sVar2;
        *(short *)(&DAT_008dbd38 + local_c * 2 + local_20 * 0x40 + local_8 * 0x800) = local_64;
      }
    }
  }
  for (local_20 = 0; local_20 < 10; local_20 = local_20 + 1) {
    for (local_c = 0; local_c < 0x20; local_c = local_c + 1) {
      for (local_2c = 0; local_2c < 0x20; local_2c = local_2c + 1) {
        *(undefined2 *)(&DAT_008d6d38 + local_2c * 2 + local_c * 0x40 + local_20 * 0x800) =
             *(undefined2 *)
              (&DAT_0090e538 +
              local_2c * 2 +
              (uint)*(ushort *)
                     (&DAT_0076a9d8 +
                     (uint)*(ushort *)(&DAT_0076acd8 + local_c * 2) * 2 + local_20 * 0x40) * 0x40);
        *(undefined2 *)(&DAT_008d1d38 + local_2c * 2 + local_c * 0x40 + local_20 * 0x800) =
             *(undefined2 *)
              (&DAT_0090dd38 +
              local_2c * 2 +
              (uint)*(ushort *)
                     (&DAT_0076a758 +
                     (uint)*(ushort *)(&DAT_0076ac98 + local_c * 2) * 2 + local_20 * 0x40) * 0x40);
        *(undefined2 *)(&DAT_008ccd38 + local_2c * 2 + local_c * 0x40 + local_20 * 0x800) =
             *(undefined2 *)
              (&DAT_0090d538 +
              local_2c * 2 +
              (uint)*(ushort *)
                     (&DAT_0076a9d8 +
                     (uint)*(ushort *)(&DAT_0076ac58 + local_c * 2) * 2 + local_20 * 0x40) * 0x40);
        *(undefined2 *)(&DAT_0098f538 + local_2c * 2 + local_c * 0x40 + local_20 * 0x800) =
             *(undefined2 *)
              (&DAT_00972d56 +
              ((local_20 << 4) / 10) * 2 +
              ((int)(uint)*(ushort *)(&DAT_00975d38 + local_2c * 2 + local_c * 0x40) >> sVar1) *
              0x40);
        *(undefined2 *)(&DAT_0098a538 + local_2c * 2 + local_c * 0x40 + local_20 * 0x800) =
             *(undefined2 *)
              (&DAT_00972556 +
              ((local_20 << 4) / 10) * 2 +
              ((int)(uint)*(ushort *)
                           ((int)&PTR_IMAGE_DOS_HEADER_00975538 + local_2c * 2 + local_c * 0x40) >>
              sVar2) * 0x40);
        *(undefined2 *)(&DAT_00985538 + local_2c * 2 + local_c * 0x40 + local_20 * 0x800) =
             *(undefined2 *)
              (&DAT_00971d56 +
              ((local_20 << 4) / 10) * 2 +
              (uint)*(ushort *)(&DAT_00974d38 + local_2c * 2 + local_c * 0x40) * 0x40);
        *(undefined2 *)(&DAT_00980538 + local_2c * 2 + local_c * 0x40 + local_20 * 0x800) =
             *(undefined2 *)
              (&DAT_00972d56 +
              ((local_20 << 4) / 10) * 2 +
              ((int)(uint)*(ushort *)(&DAT_00972d38 + local_2c * 2 + local_c * 0x40) >> sVar1) *
              0x40);
        *(undefined2 *)(&DAT_0097b538 + local_2c * 2 + local_c * 0x40 + local_20 * 0x800) =
             *(undefined2 *)
              (&DAT_00972556 +
              ((local_20 << 4) / 10) * 2 +
              ((int)(uint)*(ushort *)(&DAT_00972538 + local_2c * 2 + local_c * 0x40) >> sVar2) *
              0x40);
        *(undefined2 *)(&DAT_00976538 + local_2c * 2 + local_c * 0x40 + local_20 * 0x800) =
             *(undefined2 *)
              (&DAT_00971d56 +
              ((local_20 << 4) / 10) * 2 +
              (uint)*(ushort *)(&DAT_00971d38 + local_2c * 2 + local_c * 0x40) * 0x40);
      }
    }
  }
  if (DAT_007a226c == '\0') {
    PTR_FUN_009dc568 = FUN_00556270;
    PTR_FUN_009dc564 = FUN_005562d0;
    PTR_FUN_009dc570 = FUN_00556330;
    PTR_FUN_008ccd30 = FUN_00556390;
    PTR_FUN_009dc578 = FUN_00556400;
    PTR_FUN_009dc574 = FUN_00551ae0;
    PTR_FUN_008ccd2c = FUN_00556470;
    PTR_FUN_009dc56c = FUN_00556600;
    PTR_FUN_008ccd28 = FUN_005568f0;
    PTR_FUN_008ccd24 = FUN_00552550;
    PTR_FUN_008ccd20 = FUN_0054fd30;
    PTR_FUN_008ccd1c = FUN_00552050;
    PTR_FUN_009dc598 = FUN_00551c50;
    PTR_FUN_009dc594 = FUN_00551cf0;
    PTR_FUN_009dc5b0 = FUN_00551e90;
    PTR_FUN_009dc5a8 = FUN_00551e30;
    PTR_FUN_009dc588 = FUN_00556180;
    PTR_FUN_009dc5a4 = FUN_00555b60;
    PTR_FUN_008ccd18 = FUN_00556120;
    PTR_FUN_009dc584 = FUN_005561b0;
    PTR_FUN_008ccd14 = FUN_00554d90;
    PTR_FUN_008ccd10 = FUN_005554c0;
    PTR_FUN_009dc5a0 = FUN_00551f90;
    PTR_FUN_009dc59c = FUN_00551ff0;
    PTR_FUN_009dc580 = FUN_00550550;
    PTR_FUN_009dc590 = FUN_00550100;
    PTR_FUN_009dc58c = FUN_00551d90;
    PTR_FUN_008ccd0c = FUN_00550910;
    PTR_FUN_008ccd08 = FUN_00553790;
    PTR_FUN_008ccd04 = FUN_00553890;
    PTR_FUN_008ccd00 = FUN_00553690;
    PTR_FUN_009ac538 = FUN_0054c7b0;
    PTR_FUN_009dc5ac = FUN_00551ef0;
  }
  else {
    PTR_FUN_009dc568 = FUN_00556240;
    PTR_FUN_009dc564 = FUN_005562a0;
    PTR_FUN_009dc570 = FUN_00556300;
    PTR_FUN_008ccd30 = FUN_00556360;
    PTR_FUN_009dc578 = FUN_005563c0;
    PTR_FUN_009dc574 = FUN_00551980;
    PTR_FUN_008ccd2c = FUN_00556440;
    PTR_FUN_009dc56c = FUN_005564a0;
    PTR_FUN_008ccd28 = FUN_00556770;
    PTR_FUN_008ccd24 = FUN_00552780;
    PTR_FUN_008ccd20 = FUN_0054fb60;
    PTR_FUN_008ccd1c = FUN_005522e0;
    PTR_FUN_009dc598 = FUN_00551ca0;
    PTR_FUN_009dc594 = FUN_00551d40;
    PTR_FUN_009dc5b0 = FUN_00551ec0;
    PTR_FUN_009dc5a8 = FUN_00551e60;
    PTR_FUN_009dc588 = FUN_005561e0;
    PTR_FUN_009dc5a4 = FUN_00555e50;
    PTR_FUN_008ccd18 = FUN_00556150;
    PTR_FUN_009dc584 = FUN_00556210;
    PTR_FUN_008ccd14 = FUN_005548f0;
    PTR_FUN_008ccd10 = FUN_00555230;
    PTR_FUN_009dc5a0 = FUN_00551fc0;
    PTR_FUN_009dc59c = FUN_00552020;
    PTR_FUN_009dc580 = FUN_00550300;
    PTR_FUN_009dc590 = FUN_0054ff10;
    PTR_FUN_009dc58c = FUN_00551de0;
    PTR_FUN_008ccd0c = FUN_005507b0;
    PTR_FUN_008ccd08 = FUN_00553810;
    PTR_FUN_008ccd04 = FUN_00553910;
    PTR_FUN_008ccd00 = FUN_00553710;
    PTR_FUN_009ac538 = FUN_0054aa40;
    PTR_FUN_009dc5ac = FUN_00551f40;
  }
  return;
}



/* ===== 5581c0  FUN_005581c0  size=972 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005581c0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 local_18 [16];
  void *local_8;
  
  FUN_0056a140(0xee,0x7f);
  if (DAT_007aadba == '\0') {
    FUN_00536a80();
    FUN_00558590();
    FUN_00536ac0();
  }
  if (DAT_009e38f1 != '\0') {
    FUN_0068c0a0();
    FUN_0068c0c0();
    FUN_0068bd20();
    DAT_009e38f1 = '\0';
  }
  if (DAT_009e38d0 != '\0') {
    DAT_009e38d0 = '\0';
  }
  if (DAT_007aadba == '\0') {
    cVar1 = FUN_004c7090(0x14);
    if (cVar1 == '\0') {
      if ((((DAT_009dfec8 == 0) || (*(char *)(DAT_009dfec8 + 0x14) == '\b')) ||
          (iVar3 = FUN_004e7980(), (*(ushort *)(DAT_008bf380 + 4 + iVar3 * 0x14) & 4) != 0)) ||
         (uVar6 = DAT_009dfe88 + 15000, uVar4 = FUN_0057e7c0(), uVar6 <= uVar4)) {
        FUN_004de680();
        FUN_005586c0();
        FUN_004f48a0();
        memset(&DAT_007a8bb8,0,0x80);
        memset(&DAT_007a8c38,0,0x80);
        DAT_008ccc40 = 0;
        DAT_007ab52a = 0;
        FUN_005586e0();
        while (DAT_007ab4e4 != 0) {
          FUN_0043c500(0);
        }
        DAT_008ccc34 = 0;
        if (0 < DAT_008ccc38) {
          if (DAT_008ccc3c != (void *)0x0) {
            local_8 = DAT_008ccc3c;
            operator_delete__(DAT_008ccc3c);
          }
          DAT_008ccc38 = 0;
        }
        DAT_008ccc34 = 0;
        FUN_00402830();
        FUN_0047c630();
        cVar1 = FUN_006a73e0();
        if (cVar1 == '\x01') {
          FUN_006a6ea0();
        }
        FUN_004aef00();
        FUN_00566ee0(&DAT_0071bf38,0xed);
        iVar3 = FUN_00402830();
        *(undefined1 *)(iVar3 + 0x298) = 1;
        FUN_004ad7e0();
        FUN_004ade00();
        FUN_0053f790();
        if (DAT_0077c838 < 0xc47d) {
          _DAT_009dc5c8 = FUN_0057e7c0();
          strcpy(&DAT_009dc5b8,*(char **)(DAT_009dfec8 + 0x60));
          FUN_00402830();
          uVar2 = FUN_004027d0();
          uVar2 = FUN_00402800(DAT_009e2e13,uVar2);
          uVar2 = FUN_00402800(uVar2);
          FUN_005f32f0(*(undefined4 *)(DAT_009dfec8 + 0x60),*(undefined4 *)(DAT_009dfec8 + 0x68),
                       *(undefined2 *)(DAT_009dfec8 + 0x1a),uVar2);
          FUN_004cfc60();
          uVar2 = FUN_00414220(0x20,0xc);
          FUN_0040cf50(local_18,uVar2);
          FUN_005f1e70(0);
        }
      }
      else {
        uVar9 = 0xffffffff;
        uVar8 = 0xffffffff;
        uVar2 = DAT_00762ac0;
        uVar7 = DAT_00762a98;
        uVar5 = FUN_004021a0(0x82);
        FUN_00436e60(uVar5,uVar2,uVar7,uVar8,uVar9);
      }
    }
  }
  else {
    FUN_005a9c90(DAT_009e3f6c);
    FUN_00566ee0(&DAT_0071bf30,0x47);
    DAT_007aadba = '\0';
    if (DAT_0077c838 < 0x52d3) {
      FUN_0055ffd0(1);
    }
    else {
      FUN_00402830();
      uVar2 = FUN_004027d0();
      FUN_0055ffd0(uVar2);
    }
    DAT_009e2e2b = ((DAT_0077c838 < 0x115c3) - 1U & 0x23) + 5;
    FUN_005fd670();
    FUN_0060b7b0();
    FUN_0060b3a0();
    if (*(char *)(DAT_009dfec8 + 8) != '\0') {
      FUN_0055ff20(10);
      FUN_00566ee0(&DAT_0071bf34,0x10,1);
      FUN_00436fd0(0x387,DAT_00762ac0,DAT_00762a98);
      *(undefined1 *)(DAT_009dfec8 + 8) = 0;
    }
  }
  return;
}



/* ===== 558590  FUN_00558590  size=22 ===== */

void __fastcall FUN_00558590(undefined4 param_1)

{
  FUN_005585b0(param_1);
  return;
}



/* ===== 5585b0  FUN_005585b0  size=269 ===== */

void __fastcall FUN_005585b0(undefined1 *param_1)

{
  *param_1 = 1;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[9] = 1;
  param_1[8] = 1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  FUN_00536ac0();
  return;
}



/* ===== 5586c0  FUN_005586c0  size=31 ===== */

void __fastcall FUN_005586c0(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  return;
}



/* ===== 5586e0  FUN_005586e0  size=18 ===== */

void __fastcall FUN_005586e0(int param_1)

{
  *(undefined1 *)(param_1 + 0x50) = 0;
  return;
}



/* ===== 558700  FUN_00558700  size=622 ===== */

void FUN_00558700(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined1 local_14 [16];
  
  pcVar9 = s_begin_quit_0071bf3c;
  FUN_00402830(s_begin_quit_0071bf3c);
  FUN_0047c690(pcVar9);
  FUN_0056a140(0xee,0x7f);
  FUN_004f48a0();
  cVar1 = FUN_004c7090(0x14);
  if (cVar1 == '\0') {
    if ((((DAT_009dfec8 == 0) || (*(char *)(DAT_009dfec8 + 0x14) == '\b')) ||
        (iVar2 = FUN_004e7980(), (*(ushort *)(DAT_008bf380 + 4 + iVar2 * 0x14) & 4) != 0)) ||
       (uVar6 = DAT_009dfe88 + 15000, uVar3 = FUN_0057e7c0(), uVar6 <= uVar3)) {
      if (DAT_009e38f1 != '\0') {
        FUN_0068c0a0();
        FUN_0068c0c0();
        FUN_0068bd20();
        DAT_009e38f1 = '\0';
      }
      if (DAT_009e38d0 != '\0') {
        DAT_009e38d0 = '\0';
      }
      FUN_00402830();
      FUN_0047c630();
      pcVar9 = s_after_SendAppCenterStats_0071bf48;
      FUN_00402830(s_after_SendAppCenterStats_0071bf48);
      FUN_0047c690(pcVar9);
      cVar1 = FUN_006a73e0();
      if (cVar1 == '\x01') {
        FUN_006a6ea0();
        pcVar9 = s_after_Send_Bookmark_Chunk_Data_0071bf64;
        FUN_00402830(s_after_Send_Bookmark_Chunk_Data_0071bf64);
        FUN_0047c690(pcVar9);
      }
      FUN_004aef00();
      if (DAT_0076679c != 3) {
        DAT_0076679c = 2;
      }
      FUN_00566ee0(&DAT_0071bf84,0x68);
      pcVar9 = s_after_Send_QUITp_0071bf88;
      FUN_00402830(s_after_Send_QUITp_0071bf88);
      FUN_0047c690(pcVar9);
      FUN_00437090();
      pcVar9 = s_before_cleanUpPlay___in_quit_0071bf9c;
      FUN_00402830(s_before_cleanUpPlay___in_quit_0071bf9c);
      FUN_0047c690(pcVar9);
      FUN_004cfc60();
      pcVar9 = s_after_cleanUpPlay___in_quit_0071bfbc;
      FUN_00402830(s_after_cleanUpPlay___in_quit_0071bfbc);
      FUN_0047c690(pcVar9);
      uVar5 = FUN_00414220(0x20,0xc);
      FUN_0040cf50(local_14,uVar5);
      FUN_004f3770(1);
      DAT_008ccc34 = 0;
      if (0 < DAT_008ccc38) {
        if (DAT_008ccc3c != (void *)0x0) {
          operator_delete__(DAT_008ccc3c);
        }
        DAT_008ccc38 = 0;
      }
      DAT_008ccc34 = 0;
      if (DAT_00766701 == '\0') {
        FUN_005f2670();
        pcVar9 = s_after_cleanUpMenu_0071bfd8;
        FUN_00402830(s_after_cleanUpMenu_0071bfd8);
        FUN_0047c690(pcVar9);
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      DAT_007ab4c4 = 4;
      FUN_005f25e0();
      FUN_005f1b50(0x200,0,DAT_007abb70,DAT_007abb74);
    }
    else {
      uVar10 = 0xffffffff;
      uVar8 = 0xffffffff;
      uVar5 = DAT_00762ac0;
      uVar7 = DAT_00762a98;
      uVar4 = FUN_004021a0(0x83);
      FUN_00436e60(uVar4,uVar5,uVar7,uVar8,uVar10);
    }
  }
  return;
}



/* ===== 558970  FUN_00558970  size=87 ===== */

void FUN_00558970(int *param_1)

{
  if ((param_1 != (int *)0x0) && (DAT_009dc5cc != 0)) {
    *(int *)(*(int *)(DAT_009dc5cc + 8) + 0x14) =
         *(int *)(*(int *)(DAT_009dc5cc + 8) + 0x14) + *param_1;
    *(int *)(*(int *)(DAT_009dc5cc + 8) + 0x18) =
         *(int *)(*(int *)(DAT_009dc5cc + 8) + 0x18) + param_1[1];
  }
  return;
}



/* ===== 5589d0  FUN_005589d0  size=1492 ===== */

undefined4 * __thiscall FUN_005589d0(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *unaff_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined1 local_80 [16];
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
  puStack_c = &LAB_006f267a;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0041d270(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071bff0;
  param_1[1] = param_2;
  local_20 = operator_new(0x1c);
  local_8._0_1_ = 1;
  if (local_20 == (void *)0x0) {
    local_88 = 0;
  }
  else {
    local_88 = FUN_00443980(5,0xc,0xffffffff);
  }
  local_1c = local_88;
  local_8._0_1_ = 0;
  param_1[2] = local_88;
  local_28 = operator_new(0x4c);
  local_8._0_1_ = 2;
  if (local_28 == (void *)0x0) {
    local_8c = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    pcVar9 = FUN_005a9c70;
    uVar8 = 0;
    puVar4 = param_1;
    FUN_004289c0(0);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 0;
    FUN_004289c0(0);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar3[1];
    uVar7 = *puVar3;
    uVar6 = 0;
    FUN_004289c0(0);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    local_8c = FUN_004fe430(*(undefined4 *)*puVar3,uVar7,uVar8,pcVar9,puVar4,uVar11,uVar12,uVar14);
  }
  local_24 = local_8c;
  local_8._0_1_ = 0;
  FUN_00443b00(0,local_8c);
  local_38 = operator_new(0x88);
  local_8._0_1_ = 3;
  if (local_38 == (void *)0x0) {
    local_90 = 0;
  }
  else {
    uVar14 = param_1[2];
    FUN_0041c3b0(0x7a0);
    uVar8 = FUN_004249a0(uVar14);
    FUN_0041c3b0(0x7a0);
    uVar7 = FUN_00424970(uVar8);
    uVar10 = 3;
    uVar12 = 0;
    pcVar9 = FUN_00558970;
    uVar11 = 0x14;
    FUN_0041c3b0(0x7a0);
    uVar6 = FUN_00424970(uVar11,pcVar9,uVar12,uVar10,uVar7);
    puVar4 = (undefined4 *)FUN_004141e0(1,1,uVar6,uVar11);
    local_90 = FUN_004fda70(*puVar4,puVar4[1],puVar4[2],puVar4[3],pcVar9,uVar12,uVar10,uVar7,uVar8,
                            uVar14);
  }
  local_34 = local_90;
  local_8._0_1_ = 0;
  FUN_00443b00(1,local_90);
  local_50 = operator_new(0x54);
  local_8._0_1_ = 4;
  if (local_50 == (void *)0x0) {
    local_94 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar10 = 0;
    uVar12 = 3;
    uVar11 = 0;
    pcVar9 = FUN_005581c0;
    uVar8 = 1;
    FUN_004289c0(0);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 1;
    FUN_004289c0(0);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar4[1];
    uVar7 = *puVar4;
    uVar6 = 1;
    FUN_004289c0(0);
    puVar4 = (undefined4 *)FUN_004289a0(uVar6);
    iVar5 = *(int *)*puVar4 + 2;
    uVar6 = 1;
    FUN_004289c0(0);
    puVar4 = (undefined4 *)FUN_004289a0(uVar6);
    local_94 = FUN_004fea20(*(undefined4 *)*puVar4,iVar5,uVar7,uVar8,pcVar9,uVar11,uVar12,uVar10,
                            uVar14);
  }
  local_4c = local_94;
  local_8._0_1_ = 0;
  FUN_00443b00(2,local_94);
  local_60 = operator_new(0x54);
  local_8._0_1_ = 5;
  if (local_60 == (void *)0x0) {
    local_98 = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar10 = 0;
    uVar12 = 3;
    uVar11 = 0;
    pcVar9 = FUN_00558700;
    uVar8 = 2;
    FUN_004289c0(0);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 2;
    FUN_004289c0(0);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar4 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar4[1];
    uVar7 = *puVar4;
    uVar6 = 2;
    FUN_004289c0(0);
    puVar4 = (undefined4 *)FUN_004289a0(uVar6);
    iVar5 = *(int *)*puVar4 + 2;
    uVar6 = 2;
    FUN_004289c0(0);
    puVar4 = (undefined4 *)FUN_004289a0(uVar6);
    local_98 = FUN_004fea20(*(undefined4 *)*puVar4,iVar5,uVar7,uVar8,pcVar9,uVar11,uVar12,uVar10,
                            uVar14);
  }
  local_5c = local_98;
  local_8._0_1_ = 0;
  FUN_00443b00(3,local_98);
  local_70 = operator_new(0x54);
  local_8._0_1_ = 6;
  if (local_70 == (void *)0x0) {
    local_9c = 0;
  }
  else {
    uVar14 = param_1[2];
    uVar12 = 0;
    uVar11 = 3;
    pcVar9 = FUN_005a9c70;
    uVar8 = 3;
    puVar4 = param_1;
    FUN_004289c0(0);
    piVar2 = (int *)FUN_004289a0(uVar8);
    uVar8 = *(undefined4 *)(*piVar2 + 8);
    uVar7 = 3;
    FUN_004289c0(0);
    piVar2 = (int *)FUN_004289a0(uVar7);
    puVar3 = (undefined4 *)FUN_00414220(*(undefined4 *)(*piVar2 + 4),uVar8);
    uVar8 = puVar3[1];
    uVar7 = *puVar3;
    uVar6 = 3;
    FUN_004289c0(0);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    iVar5 = *(int *)*puVar3 + 2;
    uVar6 = 3;
    FUN_004289c0(0);
    puVar3 = (undefined4 *)FUN_004289a0(uVar6);
    local_9c = FUN_004fea20(*(undefined4 *)*puVar3,iVar5,uVar7,uVar8,pcVar9,puVar4,uVar11,uVar12,
                            uVar14);
  }
  local_6c = local_9c;
  local_8 = (uint)local_8._1_3_ << 8;
  FUN_00443b00(4,local_9c);
  uVar14 = 0x96;
  FUN_0041c3b0(0x7a0);
  iVar5 = FUN_00424970(uVar14);
  FUN_00414220(400 - (iVar5 >> 1),uVar14);
  *(int *)(param_1[2] + 0x14) = *(int *)(param_1[2] + 0x14) + local_18;
  *(int *)(param_1[2] + 0x18) = *(int *)(param_1[2] + 0x18) + local_14;
  piVar2 = &local_18;
  puVar13 = local_80;
  FUN_00443b20(1);
  FUN_0040cf50(puVar13,piVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 558fb0  FUN_00558fb0  size=44 ===== */

void * __thiscall FUN_00558fb0(void *param_1,uint param_2)

{
  FUN_005591a0();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 558fe0  FUN_00558fe0  size=445 ===== */

void __fastcall FUN_00558fe0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_00768d30 == 0x1f) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(0);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(0);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00424d40(uVar5,iVar4,iVar3);
  }
  else if (DAT_00768d30 != 0) {
    uVar2 = DAT_00768d30 & 0xffff;
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
    piVar1 = (int *)FUN_004289c0(0);
    iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x14) + 8);
    iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
    piVar1 = (int *)FUN_004289c0(0);
    iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x14) + 4);
    uVar5 = DAT_007a83f0;
    piVar1 = (int *)FUN_004289c0(0);
    FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x14));
    FUN_00428750(uVar5,iVar4,iVar3,uVar2);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x18) + DAT_008bf90c;
  piVar1 = (int *)FUN_004289c0(0);
  iVar3 = iVar3 + *(int *)(*(int *)(*piVar1 + 0x18) + 8);
  iVar4 = *(int *)(*(int *)(param_1 + 8) + 0x14) + DAT_008bf908;
  piVar1 = (int *)FUN_004289c0(0);
  iVar4 = iVar4 + *(int *)(*(int *)(*piVar1 + 0x18) + 4);
  uVar5 = DAT_007a83f0;
  piVar1 = (int *)FUN_004289c0(0);
  FUN_0041c3b0(**(undefined4 **)(*piVar1 + 0x18));
  FUN_0041c370(uVar5,iVar4,iVar3);
  FUN_00443f40();
  return;
}



/* ===== 5591a0  FUN_005591a0  size=129 ===== */

void __fastcall FUN_005591a0(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f26a8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  *param_1 = &PTR_FUN_0071bff0;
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



/* ===== 559230  FUN_00559230  size=122 ===== */

void FUN_00559230(void)

{
  undefined4 extraout_var;
  
  FUN_00443b20(1);
  FUN_00443420(extraout_var);
  FUN_00443b20(2);
  FUN_00443420();
  FUN_00443b20(3);
  FUN_00443420();
  FUN_00443b20(4);
  FUN_00443420();
  FUN_00443b20(5);
  FUN_00443420();
  FUN_00443f90();
  return;
}



/* ===== 5592b0  FUN_005592b0  size=22 ===== */

void __fastcall FUN_005592b0(undefined4 param_1)

{
  FUN_00443fc0(param_1);
  return;
}



/* ===== 5592d0  FUN_005592d0  size=218 ===== */

undefined4 __thiscall
FUN_005592d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_004141e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14),
               *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
               *(int *)(*(int *)(param_1 + 8) + 0x14) + 0x82,
               *(int *)(*(int *)(param_1 + 8) + 0x18) + 0x71);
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
      uVar2 = 0;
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



/* ===== 5593b0  FUN_005593b0  size=495 ===== */

void FUN_005593b0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int local_18;
  uint local_10;
  uint local_8;
  
  for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
    param_1[local_8 + 2] = local_8;
  }
  *param_1 = 0;
  param_1[1] = 0;
  local_10 = 0;
  local_18 = 0;
  for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 4) {
    iVar1 = param_1[local_8 + 2];
    uVar2 = (uint)*(byte *)(param_3 + local_18) + iVar1 + local_10 & 0xff;
    local_18 = local_18 + 1;
    if (local_18 == param_2) {
      local_18 = 0;
    }
    param_1[local_8 + 2] = param_1[uVar2 + 2];
    param_1[uVar2 + 2] = iVar1;
    iVar1 = param_1[local_8 + 3];
    uVar2 = (uint)*(byte *)(param_3 + local_18) + iVar1 + uVar2 & 0xff;
    local_18 = local_18 + 1;
    if (local_18 == param_2) {
      local_18 = 0;
    }
    param_1[local_8 + 3] = param_1[uVar2 + 2];
    param_1[uVar2 + 2] = iVar1;
    iVar1 = param_1[local_8 + 4];
    uVar2 = (uint)*(byte *)(param_3 + local_18) + iVar1 + uVar2 & 0xff;
    local_18 = local_18 + 1;
    if (local_18 == param_2) {
      local_18 = 0;
    }
    param_1[local_8 + 4] = param_1[uVar2 + 2];
    param_1[uVar2 + 2] = iVar1;
    iVar1 = param_1[local_8 + 5];
    local_10 = (uint)*(byte *)(param_3 + local_18) + iVar1 + uVar2 & 0xff;
    local_18 = local_18 + 1;
    if (local_18 == param_2) {
      local_18 = 0;
    }
    param_1[local_8 + 5] = param_1[local_10 + 2];
    param_1[local_10 + 2] = iVar1;
  }
  return;
}



/* ===== 5595a0  FUN_005595a0  size=4001 ===== */

/* WARNING: Removing unreachable block (ram,0x00559eef) */
/* WARNING: Removing unreachable block (ram,0x005595e7) */
/* WARNING: Removing unreachable block (ram,0x005597a8) */
/* WARNING: Removing unreachable block (ram,0x005595e9) */
/* WARNING: Removing unreachable block (ram,0x005595f2) */
/* WARNING: Removing unreachable block (ram,0x005595fe) */
/* WARNING: Removing unreachable block (ram,0x00559967) */
/* WARNING: Removing unreachable block (ram,0x00559971) */
/* WARNING: Removing unreachable block (ram,0x005599c5) */
/* WARNING: Removing unreachable block (ram,0x00559b98) */
/* WARNING: Removing unreachable block (ram,0x00559c0b) */
/* WARNING: Removing unreachable block (ram,0x00559c7e) */
/* WARNING: Removing unreachable block (ram,0x00559cf1) */
/* WARNING: Removing unreachable block (ram,0x00559d13) */
/* WARNING: Recovered jumptable eliminated as dead code */

void FUN_005595a0(uint *param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  sbyte sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_20;
  uint local_c;
  uint local_8;
  
  local_c = *param_1;
  local_8 = param_1[1];
  if (((uint)param_3 & 3) == 0 && ((uint)param_4 & 3) == 0) {
    for (; (param_2 & 0xfffffffc) != 0; param_2 = param_2 - 4) {
      uVar4 = *param_3;
      uVar5 = local_c + 1 & 0xff;
      uVar1 = param_1[uVar5 + 2];
      uVar6 = uVar1 + local_8 & 0xff;
      uVar8 = param_1[uVar6 + 2];
      param_1[uVar6 + 2] = uVar1;
      param_1[uVar5 + 2] = uVar8;
      uVar1 = param_1[(uVar1 + uVar8 & 0xff) + 2];
      uVar3 = uVar5 + 1 & 0xff;
      uVar8 = param_1[uVar3 + 2];
      uVar6 = uVar8 + uVar6 & 0xff;
      uVar5 = param_1[uVar6 + 2];
      param_1[uVar6 + 2] = uVar8;
      param_1[uVar3 + 2] = uVar5;
      uVar8 = param_1[(uVar8 + uVar5 & 0xff) + 2];
      uVar7 = uVar3 + 1 & 0xff;
      uVar5 = param_1[uVar7 + 2];
      uVar6 = uVar5 + uVar6 & 0xff;
      uVar3 = param_1[uVar6 + 2];
      param_1[uVar6 + 2] = uVar5;
      param_1[uVar7 + 2] = uVar3;
      uVar5 = param_1[(uVar5 + uVar3 & 0xff) + 2];
      local_c = uVar7 + 1 & 0xff;
      uVar3 = param_1[local_c + 2];
      local_8 = uVar3 + uVar6 & 0xff;
      uVar6 = param_1[local_8 + 2];
      param_1[local_8 + 2] = uVar3;
      param_1[local_c + 2] = uVar6;
      *param_4 = (param_1[(uVar3 + uVar6 & 0xff) + 2] << 0x18 | uVar5 << 0x10 | uVar8 << 8 | uVar1)
                 ^ uVar4;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    }
    if (param_2 != 0) {
      uVar4 = *param_3;
      uVar1 = *param_4;
      local_20 = 0;
      sVar2 = 0;
      uVar8 = 0xffffffff >> (('\x04' - (char)param_2) * '\b' & 0x1fU);
      switch(param_2 & 3) {
      case 3:
        local_c = local_c + 1 & 0xff;
        uVar5 = param_1[local_c + 2];
        local_8 = uVar5 + local_8 & 0xff;
        uVar3 = param_1[local_8 + 2];
        param_1[local_8 + 2] = uVar5;
        param_1[local_c + 2] = uVar3;
        local_20 = param_1[(uVar5 + uVar3 & 0xff) + 2];
        sVar2 = 8;
      case 2:
        local_c = local_c + 1 & 0xff;
        uVar5 = param_1[local_c + 2];
        local_8 = uVar5 + local_8 & 0xff;
        uVar3 = param_1[local_8 + 2];
        param_1[local_8 + 2] = uVar5;
        param_1[local_c + 2] = uVar3;
        local_20 = param_1[(uVar5 + uVar3 & 0xff) + 2] << sVar2 | local_20;
        sVar2 = sVar2 + 8;
      case 1:
        local_c = local_c + 1 & 0xff;
        uVar5 = param_1[local_c + 2];
        local_8 = uVar5 + local_8 & 0xff;
        uVar3 = param_1[local_8 + 2];
        param_1[local_8 + 2] = uVar5;
        param_1[local_c + 2] = uVar3;
        local_20 = param_1[(uVar5 + uVar3 & 0xff) + 2] << sVar2 | local_20;
      default:
        *param_4 = (local_20 ^ uVar4) & uVar8 | ~uVar8 & uVar1;
      }
    }
    *param_1 = local_c;
    param_1[1] = local_8;
  }
  else {
    for (uVar4 = param_2 >> 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      uVar5 = local_c + 1 & 0xff;
      uVar1 = param_1[uVar5 + 2];
      uVar3 = uVar1 + local_8 & 0xff;
      uVar8 = param_1[uVar3 + 2];
      param_1[uVar5 + 2] = uVar8;
      param_1[uVar3 + 2] = uVar1;
      *(byte *)param_4 = (byte)*param_3 ^ (byte)param_1[(uVar1 + uVar8 & 0xff) + 2];
      uVar5 = uVar5 + 1 & 0xff;
      uVar1 = param_1[uVar5 + 2];
      uVar3 = uVar1 + uVar3 & 0xff;
      uVar8 = param_1[uVar3 + 2];
      param_1[uVar5 + 2] = uVar8;
      param_1[uVar3 + 2] = uVar1;
      *(byte *)((int)param_4 + 1) =
           *(byte *)((int)param_3 + 1) ^ (byte)param_1[(uVar1 + uVar8 & 0xff) + 2];
      uVar5 = uVar5 + 1 & 0xff;
      uVar1 = param_1[uVar5 + 2];
      uVar3 = uVar1 + uVar3 & 0xff;
      uVar8 = param_1[uVar3 + 2];
      param_1[uVar5 + 2] = uVar8;
      param_1[uVar3 + 2] = uVar1;
      *(byte *)((int)param_4 + 2) =
           *(byte *)((int)param_3 + 2) ^ (byte)param_1[(uVar1 + uVar8 & 0xff) + 2];
      uVar5 = uVar5 + 1 & 0xff;
      uVar1 = param_1[uVar5 + 2];
      uVar3 = uVar1 + uVar3 & 0xff;
      uVar8 = param_1[uVar3 + 2];
      param_1[uVar5 + 2] = uVar8;
      param_1[uVar3 + 2] = uVar1;
      *(byte *)((int)param_4 + 3) =
           *(byte *)((int)param_3 + 3) ^ (byte)param_1[(uVar1 + uVar8 & 0xff) + 2];
      uVar5 = uVar5 + 1 & 0xff;
      uVar1 = param_1[uVar5 + 2];
      uVar3 = uVar1 + uVar3 & 0xff;
      uVar8 = param_1[uVar3 + 2];
      param_1[uVar5 + 2] = uVar8;
      param_1[uVar3 + 2] = uVar1;
      *(byte *)(param_4 + 1) = (byte)param_3[1] ^ (byte)param_1[(uVar1 + uVar8 & 0xff) + 2];
      uVar5 = uVar5 + 1 & 0xff;
      uVar1 = param_1[uVar5 + 2];
      uVar3 = uVar1 + uVar3 & 0xff;
      uVar8 = param_1[uVar3 + 2];
      param_1[uVar5 + 2] = uVar8;
      param_1[uVar3 + 2] = uVar1;
      *(byte *)((int)param_4 + 5) =
           *(byte *)((int)param_3 + 5) ^ (byte)param_1[(uVar1 + uVar8 & 0xff) + 2];
      uVar5 = uVar5 + 1 & 0xff;
      uVar1 = param_1[uVar5 + 2];
      uVar3 = uVar1 + uVar3 & 0xff;
      uVar8 = param_1[uVar3 + 2];
      param_1[uVar5 + 2] = uVar8;
      param_1[uVar3 + 2] = uVar1;
      *(byte *)((int)param_4 + 6) =
           *(byte *)((int)param_3 + 6) ^ (byte)param_1[(uVar1 + uVar8 & 0xff) + 2];
      local_c = uVar5 + 1 & 0xff;
      uVar1 = param_1[local_c + 2];
      local_8 = uVar1 + uVar3 & 0xff;
      uVar8 = param_1[local_8 + 2];
      param_1[local_c + 2] = uVar8;
      param_1[local_8 + 2] = uVar1;
      *(byte *)((int)param_4 + 7) =
           *(byte *)((int)param_3 + 7) ^ (byte)param_1[(uVar1 + uVar8 & 0xff) + 2];
      param_3 = param_3 + 2;
      param_4 = param_4 + 2;
    }
    for (param_2 = param_2 & 7; param_2 != 0; param_2 = param_2 - 7) {
      local_c = local_c + 1 & 0xff;
      uVar4 = param_1[local_c + 2];
      local_8 = uVar4 + local_8 & 0xff;
      uVar1 = param_1[local_8 + 2];
      param_1[local_c + 2] = uVar1;
      param_1[local_8 + 2] = uVar4;
      *(byte *)param_4 = (byte)*param_3 ^ (byte)param_1[(uVar4 + uVar1 & 0xff) + 2];
      if (param_2 == 1) break;
      local_c = local_c + 1 & 0xff;
      uVar4 = param_1[local_c + 2];
      local_8 = uVar4 + local_8 & 0xff;
      uVar1 = param_1[local_8 + 2];
      param_1[local_c + 2] = uVar1;
      param_1[local_8 + 2] = uVar4;
      *(byte *)((int)param_4 + 1) =
           *(byte *)((int)param_3 + 1) ^ (byte)param_1[(uVar4 + uVar1 & 0xff) + 2];
      if (param_2 == 2) break;
      local_c = local_c + 1 & 0xff;
      uVar4 = param_1[local_c + 2];
      local_8 = uVar4 + local_8 & 0xff;
      uVar1 = param_1[local_8 + 2];
      param_1[local_c + 2] = uVar1;
      param_1[local_8 + 2] = uVar4;
      *(byte *)((int)param_4 + 2) =
           *(byte *)((int)param_3 + 2) ^ (byte)param_1[(uVar4 + uVar1 & 0xff) + 2];
      if (param_2 == 3) break;
      local_c = local_c + 1 & 0xff;
      uVar4 = param_1[local_c + 2];
      local_8 = uVar4 + local_8 & 0xff;
      uVar1 = param_1[local_8 + 2];
      param_1[local_c + 2] = uVar1;
      param_1[local_8 + 2] = uVar4;
      *(byte *)((int)param_4 + 3) =
           *(byte *)((int)param_3 + 3) ^ (byte)param_1[(uVar4 + uVar1 & 0xff) + 2];
      if (param_2 == 4) break;
      local_c = local_c + 1 & 0xff;
      uVar4 = param_1[local_c + 2];
      local_8 = uVar4 + local_8 & 0xff;
      uVar1 = param_1[local_8 + 2];
      param_1[local_c + 2] = uVar1;
      param_1[local_8 + 2] = uVar4;
      *(byte *)(param_4 + 1) = (byte)param_3[1] ^ (byte)param_1[(uVar4 + uVar1 & 0xff) + 2];
      if (param_2 == 5) break;
      local_c = local_c + 1 & 0xff;
      uVar4 = param_1[local_c + 2];
      local_8 = uVar4 + local_8 & 0xff;
      uVar1 = param_1[local_8 + 2];
      param_1[local_c + 2] = uVar1;
      param_1[local_8 + 2] = uVar4;
      *(byte *)((int)param_4 + 5) =
           *(byte *)((int)param_3 + 5) ^ (byte)param_1[(uVar4 + uVar1 & 0xff) + 2];
      if (param_2 == 6) break;
      local_c = local_c + 1 & 0xff;
      uVar4 = param_1[local_c + 2];
      local_8 = uVar4 + local_8 & 0xff;
      uVar1 = param_1[local_8 + 2];
      param_1[local_c + 2] = uVar1;
      param_1[local_8 + 2] = uVar4;
      *(byte *)((int)param_4 + 6) =
           *(byte *)((int)param_3 + 6) ^ (byte)param_1[(uVar4 + uVar1 & 0xff) + 2];
    }
    *param_1 = local_c;
    param_1[1] = local_8;
  }
  return;
}



/* ===== 55abc0  FUN_0055abc0  size=1306 ===== */

undefined4 FUN_0055abc0(uint *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = 0;
  *param_1 = (uint)*param_2 << 0x18 ^ (uint)param_2[1] << 0x10 ^ (uint)param_2[2] << 8 ^
             (uint)param_2[3];
  param_1[1] = (uint)param_2[4] << 0x18 ^ (uint)param_2[5] << 0x10 ^ (uint)param_2[6] << 8 ^
               (uint)param_2[7];
  param_1[2] = (uint)param_2[8] << 0x18 ^ (uint)param_2[9] << 0x10 ^ (uint)param_2[10] << 8 ^
               (uint)param_2[0xb];
  param_1[3] = (uint)param_2[0xc] << 0x18 ^ (uint)param_2[0xd] << 0x10 ^ (uint)param_2[0xe] << 8 ^
               (uint)param_2[0xf];
  if (param_3 == 0x80) {
    while( true ) {
      uVar1 = param_1[3];
      param_1[4] = *(uint *)(&DAT_0071d028 + (uVar1 >> 0x10 & 0xff) * 4) & 0xff000000 ^ *param_1 ^
                   *(uint *)(&DAT_0071d028 + (uVar1 >> 8 & 0xff) * 4) & 0xff0000 ^
                   *(uint *)(&DAT_0071d028 + (uVar1 & 0xff) * 4) & 0xff00 ^
                   *(uint *)(&DAT_0071d028 + (uVar1 >> 0x18) * 4) & 0xff ^
                   *(uint *)(&DAT_0071e828 + local_8 * 4);
      param_1[5] = param_1[1] ^ param_1[4];
      param_1[6] = param_1[2] ^ param_1[5];
      param_1[7] = param_1[3] ^ param_1[6];
      local_8 = local_8 + 1;
      if (local_8 == 10) break;
      param_1 = param_1 + 4;
    }
    uVar2 = 10;
  }
  else {
    param_1[4] = (uint)param_2[0x10] << 0x18 ^ (uint)param_2[0x11] << 0x10 ^
                 (uint)param_2[0x12] << 8 ^ (uint)param_2[0x13];
    param_1[5] = (uint)param_2[0x14] << 0x18 ^ (uint)param_2[0x15] << 0x10 ^
                 (uint)param_2[0x16] << 8 ^ (uint)param_2[0x17];
    if (param_3 == 0xc0) {
      while( true ) {
        uVar1 = param_1[5];
        param_1[6] = *(uint *)(&DAT_0071d028 + (uVar1 >> 0x10 & 0xff) * 4) & 0xff000000 ^ *param_1 ^
                     *(uint *)(&DAT_0071d028 + (uVar1 >> 8 & 0xff) * 4) & 0xff0000 ^
                     *(uint *)(&DAT_0071d028 + (uVar1 & 0xff) * 4) & 0xff00 ^
                     *(uint *)(&DAT_0071d028 + (uVar1 >> 0x18) * 4) & 0xff ^
                     *(uint *)(&DAT_0071e828 + local_8 * 4);
        param_1[7] = param_1[1] ^ param_1[6];
        param_1[8] = param_1[2] ^ param_1[7];
        param_1[9] = param_1[3] ^ param_1[8];
        local_8 = local_8 + 1;
        if (local_8 == 8) break;
        param_1[10] = param_1[4] ^ param_1[9];
        param_1[0xb] = param_1[5] ^ param_1[10];
        param_1 = param_1 + 6;
      }
      uVar2 = 0xc;
    }
    else {
      param_1[6] = (uint)param_2[0x18] << 0x18 ^ (uint)param_2[0x19] << 0x10 ^
                   (uint)param_2[0x1a] << 8 ^ (uint)param_2[0x1b];
      param_1[7] = (uint)param_2[0x1c] << 0x18 ^ (uint)param_2[0x1d] << 0x10 ^
                   (uint)param_2[0x1e] << 8 ^ (uint)param_2[0x1f];
      if (param_3 == 0x100) {
        while( true ) {
          uVar1 = param_1[7];
          param_1[8] = *(uint *)(&DAT_0071d028 + (uVar1 >> 0x10 & 0xff) * 4) & 0xff000000 ^ *param_1
                       ^ *(uint *)(&DAT_0071d028 + (uVar1 >> 8 & 0xff) * 4) & 0xff0000 ^
                       *(uint *)(&DAT_0071d028 + (uVar1 & 0xff) * 4) & 0xff00 ^
                       *(uint *)(&DAT_0071d028 + (uVar1 >> 0x18) * 4) & 0xff ^
                       *(uint *)(&DAT_0071e828 + local_8 * 4);
          param_1[9] = param_1[1] ^ param_1[8];
          param_1[10] = param_1[2] ^ param_1[9];
          param_1[0xb] = param_1[3] ^ param_1[10];
          local_8 = local_8 + 1;
          if (local_8 == 7) break;
          uVar1 = param_1[0xb];
          param_1[0xc] = *(uint *)(&DAT_0071d028 + (uVar1 >> 0x18) * 4) & 0xff000000 ^ param_1[4] ^
                         *(uint *)(&DAT_0071d028 + (uVar1 >> 0x10 & 0xff) * 4) & 0xff0000 ^
                         *(uint *)(&DAT_0071d028 + (uVar1 >> 8 & 0xff) * 4) & 0xff00 ^
                         *(uint *)(&DAT_0071d028 + (uVar1 & 0xff) * 4) & 0xff;
          param_1[0xd] = param_1[5] ^ param_1[0xc];
          param_1[0xe] = param_1[6] ^ param_1[0xd];
          param_1[0xf] = param_1[7] ^ param_1[0xe];
          param_1 = param_1 + 8;
        }
        uVar2 = 0xe;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* ===== 55b0e0  FUN_0055b0e0  size=846 ===== */

int FUN_0055b0e0(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int local_14;
  int local_8;
  
  iVar2 = FUN_0055abc0(param_1,param_2,param_3);
  local_14 = iVar2 << 2;
  for (local_8 = 0; local_8 < local_14; local_8 = local_8 + 4) {
    uVar1 = param_1[local_8];
    param_1[local_8] = param_1[local_14];
    param_1[local_14] = uVar1;
    uVar1 = param_1[local_8 + 1];
    param_1[local_8 + 1] = param_1[local_14 + 1];
    param_1[local_14 + 1] = uVar1;
    uVar1 = param_1[local_8 + 2];
    param_1[local_8 + 2] = param_1[local_14 + 2];
    param_1[local_14 + 2] = uVar1;
    uVar1 = param_1[local_8 + 3];
    param_1[local_8 + 3] = param_1[local_14 + 3];
    param_1[local_14 + 3] = uVar1;
    local_14 = local_14 + -4;
  }
  for (local_8 = 1; local_8 < iVar2; local_8 = local_8 + 1) {
    puVar3 = param_1 + 4;
    *puVar3 = *(uint *)(&DAT_0071d428 +
                       (*(uint *)(&DAT_0071d028 + (*puVar3 >> 0x18) * 4) & 0xff) * 4) ^
              *(uint *)(&DAT_0071d828 +
                       (*(uint *)(&DAT_0071d028 + (*puVar3 >> 0x10 & 0xff) * 4) & 0xff) * 4) ^
              *(uint *)(&DAT_0071dc28 +
                       (*(uint *)(&DAT_0071d028 + (*puVar3 >> 8 & 0xff) * 4) & 0xff) * 4) ^
              *(uint *)(&DAT_0071e028 + (*(uint *)(&DAT_0071d028 + (*puVar3 & 0xff) * 4) & 0xff) * 4
                       );
    param_1[5] = *(uint *)(&DAT_0071d428 +
                          (*(uint *)(&DAT_0071d028 + (param_1[5] >> 0x18) * 4) & 0xff) * 4) ^
                 *(uint *)(&DAT_0071d828 +
                          (*(uint *)(&DAT_0071d028 + (param_1[5] >> 0x10 & 0xff) * 4) & 0xff) * 4) ^
                 *(uint *)(&DAT_0071dc28 +
                          (*(uint *)(&DAT_0071d028 + (param_1[5] >> 8 & 0xff) * 4) & 0xff) * 4) ^
                 *(uint *)(&DAT_0071e028 +
                          (*(uint *)(&DAT_0071d028 + (param_1[5] & 0xff) * 4) & 0xff) * 4);
    param_1[6] = *(uint *)(&DAT_0071d428 +
                          (*(uint *)(&DAT_0071d028 + (param_1[6] >> 0x18) * 4) & 0xff) * 4) ^
                 *(uint *)(&DAT_0071d828 +
                          (*(uint *)(&DAT_0071d028 + (param_1[6] >> 0x10 & 0xff) * 4) & 0xff) * 4) ^
                 *(uint *)(&DAT_0071dc28 +
                          (*(uint *)(&DAT_0071d028 + (param_1[6] >> 8 & 0xff) * 4) & 0xff) * 4) ^
                 *(uint *)(&DAT_0071e028 +
                          (*(uint *)(&DAT_0071d028 + (param_1[6] & 0xff) * 4) & 0xff) * 4);
    param_1[7] = *(uint *)(&DAT_0071d428 +
                          (*(uint *)(&DAT_0071d028 + (param_1[7] >> 0x18) * 4) & 0xff) * 4) ^
                 *(uint *)(&DAT_0071d828 +
                          (*(uint *)(&DAT_0071d028 + (param_1[7] >> 0x10 & 0xff) * 4) & 0xff) * 4) ^
                 *(uint *)(&DAT_0071dc28 +
                          (*(uint *)(&DAT_0071d028 + (param_1[7] >> 8 & 0xff) * 4) & 0xff) * 4) ^
                 *(uint *)(&DAT_0071e028 +
                          (*(uint *)(&DAT_0071d028 + (param_1[7] & 0xff) * 4) & 0xff) * 4);
    param_1 = puVar3;
  }
  return iVar2;
}



/* ===== 55b430  FUN_0055b430  size=4815 ===== */

void FUN_0055b430(uint *param_1,int param_2,byte *param_3,undefined1 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_24;
  uint local_20;
  undefined1 local_1c;
  undefined1 local_18;
  uint local_14;
  uint local_10;
  undefined1 local_c;
  undefined1 local_8;
  
  uVar2 = (uint)*param_3 << 0x18 ^ (uint)param_3[1] << 0x10 ^ (uint)param_3[2] << 8 ^
          (uint)param_3[3] ^ *param_1;
  uVar3 = (uint)param_3[4] << 0x18 ^ (uint)param_3[5] << 0x10 ^ (uint)param_3[6] << 8 ^
          (uint)param_3[7] ^ param_1[1];
  uVar4 = (uint)param_3[8] << 0x18 ^ (uint)param_3[9] << 0x10 ^ (uint)param_3[10] << 8 ^
          (uint)param_3[0xb] ^ param_1[2];
  uVar5 = (uint)param_3[0xc] << 0x18 ^ (uint)param_3[0xd] << 0x10 ^ (uint)param_3[0xe] << 8 ^
          (uint)param_3[0xf] ^ param_1[3];
  uVar7 = *(uint *)(&DAT_0071c028 + (uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar5 & 0xff) * 4) ^ param_1[4];
  uVar1 = *(uint *)(&DAT_0071c028 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar5 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar2 & 0xff) * 4) ^ param_1[5];
  uVar6 = *(uint *)(&DAT_0071c028 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar5 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar3 & 0xff) * 4) ^ param_1[6];
  uVar3 = *(uint *)(&DAT_0071c028 + (uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar4 & 0xff) * 4) ^ param_1[7];
  uVar2 = *(uint *)(&DAT_0071c028 + (uVar7 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar6 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar3 & 0xff) * 4) ^ param_1[8];
  uVar4 = *(uint *)(&DAT_0071c028 + (uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar6 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar7 & 0xff) * 4) ^ param_1[9];
  uVar8 = *(uint *)(&DAT_0071c028 + (uVar6 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar7 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar1 & 0xff) * 4) ^ param_1[10];
  uVar1 = *(uint *)(&DAT_0071c028 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar7 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar6 & 0xff) * 4) ^ param_1[0xb];
  uVar5 = *(uint *)(&DAT_0071c028 + (uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar8 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar1 & 0xff) * 4) ^ param_1[0xc];
  uVar6 = *(uint *)(&DAT_0071c028 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar8 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar2 & 0xff) * 4) ^ param_1[0xd];
  uVar3 = *(uint *)(&DAT_0071c028 + (uVar8 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar4 & 0xff) * 4) ^ param_1[0xe];
  uVar2 = *(uint *)(&DAT_0071c028 + (uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar8 & 0xff) * 4) ^ param_1[0xf];
  uVar7 = *(uint *)(&DAT_0071c028 + (uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar6 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar2 & 0xff) * 4) ^ param_1[0x10];
  uVar1 = *(uint *)(&DAT_0071c028 + (uVar6 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar5 & 0xff) * 4) ^ param_1[0x11];
  uVar4 = *(uint *)(&DAT_0071c028 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar5 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar6 & 0xff) * 4) ^ param_1[0x12];
  uVar3 = *(uint *)(&DAT_0071c028 + (uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar5 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar6 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar3 & 0xff) * 4) ^ param_1[0x13];
  uVar2 = *(uint *)(&DAT_0071c028 + (uVar7 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar3 & 0xff) * 4) ^ param_1[0x14];
  uVar5 = *(uint *)(&DAT_0071c028 + (uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar7 & 0xff) * 4) ^ param_1[0x15];
  uVar6 = *(uint *)(&DAT_0071c028 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar7 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar1 & 0xff) * 4) ^ param_1[0x16];
  uVar1 = *(uint *)(&DAT_0071c028 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar7 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar4 & 0xff) * 4) ^ param_1[0x17];
  uVar4 = *(uint *)(&DAT_0071c028 + (uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar5 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar6 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar1 & 0xff) * 4) ^ param_1[0x18];
  uVar7 = *(uint *)(&DAT_0071c028 + (uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar6 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar2 & 0xff) * 4) ^ param_1[0x19];
  uVar3 = *(uint *)(&DAT_0071c028 + (uVar6 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar5 & 0xff) * 4) ^ param_1[0x1a];
  uVar2 = *(uint *)(&DAT_0071c028 + (uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar5 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar6 & 0xff) * 4) ^ param_1[0x1b];
  uVar6 = *(uint *)(&DAT_0071c028 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar7 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar2 & 0xff) * 4) ^ param_1[0x1c];
  uVar1 = *(uint *)(&DAT_0071c028 + (uVar7 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar4 & 0xff) * 4) ^ param_1[0x1d];
  uVar5 = *(uint *)(&DAT_0071c028 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar7 & 0xff) * 4) ^ param_1[0x1e];
  uVar4 = *(uint *)(&DAT_0071c028 + (uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar7 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar3 & 0xff) * 4) ^ param_1[0x1f];
  uVar2 = *(uint *)(&DAT_0071c028 + (uVar6 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar5 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar4 & 0xff) * 4) ^ param_1[0x20];
  uVar3 = *(uint *)(&DAT_0071c028 + (uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar5 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar6 & 0xff) * 4) ^ param_1[0x21];
  uVar7 = *(uint *)(&DAT_0071c028 + (uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar6 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar1 & 0xff) * 4) ^ param_1[0x22];
  uVar1 = *(uint *)(&DAT_0071c028 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071c428 + (uVar6 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071c828 + (uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071cc28 + (uVar5 & 0xff) * 4) ^ param_1[0x23];
  local_24 = *(uint *)(&DAT_0071c028 + (uVar2 >> 0x18) * 4) ^
             *(uint *)(&DAT_0071c428 + (uVar3 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0071c828 + (uVar7 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0071cc28 + (uVar1 & 0xff) * 4) ^ param_1[0x24];
  local_20 = *(uint *)(&DAT_0071c028 + (uVar3 >> 0x18) * 4) ^
             *(uint *)(&DAT_0071c428 + (uVar7 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0071c828 + (uVar1 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0071cc28 + (uVar2 & 0xff) * 4) ^ param_1[0x25];
  local_10 = *(uint *)(&DAT_0071c028 + (uVar7 >> 0x18) * 4) ^
             *(uint *)(&DAT_0071c428 + (uVar1 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0071c828 + (uVar2 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0071cc28 + (uVar3 & 0xff) * 4) ^ param_1[0x26];
  local_14 = *(uint *)(&DAT_0071c028 + (uVar1 >> 0x18) * 4) ^
             *(uint *)(&DAT_0071c428 + (uVar2 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0071c828 + (uVar3 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0071cc28 + (uVar7 & 0xff) * 4) ^ param_1[0x27];
  if (10 < param_2) {
    uVar3 = *(uint *)(&DAT_0071c028 + (local_24 >> 0x18) * 4) ^
            *(uint *)(&DAT_0071c428 + (local_20 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_0071c828 + (local_10 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_0071cc28 + (local_14 & 0xff) * 4) ^ param_1[0x28];
    uVar1 = *(uint *)(&DAT_0071c028 + (local_20 >> 0x18) * 4) ^
            *(uint *)(&DAT_0071c428 + (local_10 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_0071c828 + (local_14 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_0071cc28 + (local_24 & 0xff) * 4) ^ param_1[0x29];
    uVar2 = *(uint *)(&DAT_0071c028 + (local_10 >> 0x18) * 4) ^
            *(uint *)(&DAT_0071c428 + (local_14 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_0071c828 + (local_24 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_0071cc28 + (local_20 & 0xff) * 4) ^ param_1[0x2a];
    uVar4 = *(uint *)(&DAT_0071c028 + (local_14 >> 0x18) * 4) ^
            *(uint *)(&DAT_0071c428 + (local_24 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_0071c828 + (local_20 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_0071cc28 + (local_10 & 0xff) * 4) ^ param_1[0x2b];
    local_24 = *(uint *)(&DAT_0071c028 + (uVar3 >> 0x18) * 4) ^
               *(uint *)(&DAT_0071c428 + (uVar1 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0071c828 + (uVar2 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0071cc28 + (uVar4 & 0xff) * 4) ^ param_1[0x2c];
    local_20 = *(uint *)(&DAT_0071c028 + (uVar1 >> 0x18) * 4) ^
               *(uint *)(&DAT_0071c428 + (uVar2 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0071c828 + (uVar4 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0071cc28 + (uVar3 & 0xff) * 4) ^ param_1[0x2d];
    local_10 = *(uint *)(&DAT_0071c028 + (uVar2 >> 0x18) * 4) ^
               *(uint *)(&DAT_0071c428 + (uVar4 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0071c828 + (uVar3 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0071cc28 + (uVar1 & 0xff) * 4) ^ param_1[0x2e];
    local_14 = *(uint *)(&DAT_0071c028 + (uVar4 >> 0x18) * 4) ^
               *(uint *)(&DAT_0071c428 + (uVar3 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0071c828 + (uVar1 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0071cc28 + (uVar2 & 0xff) * 4) ^ param_1[0x2f];
    if (0xc < param_2) {
      uVar2 = *(uint *)(&DAT_0071c028 + (local_24 >> 0x18) * 4) ^
              *(uint *)(&DAT_0071c428 + (local_20 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0071c828 + (local_10 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0071cc28 + (local_14 & 0xff) * 4) ^ param_1[0x30];
      uVar4 = *(uint *)(&DAT_0071c028 + (local_20 >> 0x18) * 4) ^
              *(uint *)(&DAT_0071c428 + (local_10 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0071c828 + (local_14 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0071cc28 + (local_24 & 0xff) * 4) ^ param_1[0x31];
      uVar1 = *(uint *)(&DAT_0071c028 + (local_10 >> 0x18) * 4) ^
              *(uint *)(&DAT_0071c428 + (local_14 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0071c828 + (local_24 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0071cc28 + (local_20 & 0xff) * 4) ^ param_1[0x32];
      uVar3 = *(uint *)(&DAT_0071c028 + (local_14 >> 0x18) * 4) ^
              *(uint *)(&DAT_0071c428 + (local_24 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0071c828 + (local_20 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0071cc28 + (local_10 & 0xff) * 4) ^ param_1[0x33];
      local_24 = *(uint *)(&DAT_0071c028 + (uVar2 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0071c428 + (uVar4 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071c828 + (uVar1 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071cc28 + (uVar3 & 0xff) * 4) ^ param_1[0x34];
      local_20 = *(uint *)(&DAT_0071c028 + (uVar4 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0071c428 + (uVar1 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071c828 + (uVar3 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071cc28 + (uVar2 & 0xff) * 4) ^ param_1[0x35];
      local_10 = *(uint *)(&DAT_0071c028 + (uVar1 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0071c428 + (uVar3 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071c828 + (uVar2 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071cc28 + (uVar4 & 0xff) * 4) ^ param_1[0x36];
      local_14 = *(uint *)(&DAT_0071c028 + (uVar3 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0071c428 + (uVar2 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071c828 + (uVar4 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071cc28 + (uVar1 & 0xff) * 4) ^ param_1[0x37];
    }
  }
  param_1 = param_1 + param_2 * 4;
  uVar1 = *(uint *)(&DAT_0071d028 + (local_24 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_0071d028 + (local_20 >> 0x10 & 0xff) * 4) & 0xff0000 ^
          *(uint *)(&DAT_0071d028 + (local_10 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_0071d028 + (local_14 & 0xff) * 4) & 0xff ^ *param_1;
  *param_4 = (char)(uVar1 >> 0x18);
  param_4[1] = (char)(uVar1 >> 0x10);
  param_4[2] = (char)(uVar1 >> 8);
  local_c = (undefined1)uVar1;
  param_4[3] = local_c;
  uVar1 = *(uint *)(&DAT_0071d028 + (local_20 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_0071d028 + (local_10 >> 0x10 & 0xff) * 4) & 0xff0000 ^
          *(uint *)(&DAT_0071d028 + (local_14 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_0071d028 + (local_24 & 0xff) * 4) & 0xff ^ param_1[1];
  param_4[4] = (char)(uVar1 >> 0x18);
  param_4[5] = (char)(uVar1 >> 0x10);
  param_4[6] = (char)(uVar1 >> 8);
  local_1c = (undefined1)uVar1;
  param_4[7] = local_1c;
  uVar1 = *(uint *)(&DAT_0071d028 + (local_10 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_0071d028 + (local_14 >> 0x10 & 0xff) * 4) & 0xff0000 ^
          *(uint *)(&DAT_0071d028 + (local_24 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_0071d028 + (local_20 & 0xff) * 4) & 0xff ^ param_1[2];
  param_4[8] = (char)(uVar1 >> 0x18);
  param_4[9] = (char)(uVar1 >> 0x10);
  param_4[10] = (char)(uVar1 >> 8);
  local_18 = (undefined1)uVar1;
  param_4[0xb] = local_18;
  uVar1 = *(uint *)(&DAT_0071d028 + (local_14 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_0071d028 + (local_24 >> 0x10 & 0xff) * 4) & 0xff0000 ^
          *(uint *)(&DAT_0071d028 + (local_20 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_0071d028 + (local_10 & 0xff) * 4) & 0xff ^ param_1[3];
  param_4[0xc] = (char)(uVar1 >> 0x18);
  param_4[0xd] = (char)(uVar1 >> 0x10);
  param_4[0xe] = (char)(uVar1 >> 8);
  local_8 = (undefined1)uVar1;
  param_4[0xf] = local_8;
  return;
}



/* ===== 55c700  FUN_0055c700  size=4815 ===== */

void FUN_0055c700(uint *param_1,int param_2,byte *param_3,undefined1 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_24;
  uint local_20;
  undefined1 local_1c;
  undefined1 local_18;
  uint local_14;
  uint local_10;
  undefined1 local_c;
  undefined1 local_8;
  
  uVar2 = (uint)*param_3 << 0x18 ^ (uint)param_3[1] << 0x10 ^ (uint)param_3[2] << 8 ^
          (uint)param_3[3] ^ *param_1;
  uVar3 = (uint)param_3[4] << 0x18 ^ (uint)param_3[5] << 0x10 ^ (uint)param_3[6] << 8 ^
          (uint)param_3[7] ^ param_1[1];
  uVar4 = (uint)param_3[8] << 0x18 ^ (uint)param_3[9] << 0x10 ^ (uint)param_3[10] << 8 ^
          (uint)param_3[0xb] ^ param_1[2];
  uVar5 = (uint)param_3[0xc] << 0x18 ^ (uint)param_3[0xd] << 0x10 ^ (uint)param_3[0xe] << 8 ^
          (uint)param_3[0xf] ^ param_1[3];
  uVar7 = *(uint *)(&DAT_0071d428 + (uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar5 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar3 & 0xff) * 4) ^ param_1[4];
  uVar1 = *(uint *)(&DAT_0071d428 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar5 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar4 & 0xff) * 4) ^ param_1[5];
  uVar6 = *(uint *)(&DAT_0071d428 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar5 & 0xff) * 4) ^ param_1[6];
  uVar3 = *(uint *)(&DAT_0071d428 + (uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar2 & 0xff) * 4) ^ param_1[7];
  uVar2 = *(uint *)(&DAT_0071d428 + (uVar7 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar6 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar1 & 0xff) * 4) ^ param_1[8];
  uVar4 = *(uint *)(&DAT_0071d428 + (uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar7 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar6 & 0xff) * 4) ^ param_1[9];
  uVar8 = *(uint *)(&DAT_0071d428 + (uVar6 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar7 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar3 & 0xff) * 4) ^ param_1[10];
  uVar1 = *(uint *)(&DAT_0071d428 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar6 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar7 & 0xff) * 4) ^ param_1[0xb];
  uVar5 = *(uint *)(&DAT_0071d428 + (uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar8 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar4 & 0xff) * 4) ^ param_1[0xc];
  uVar6 = *(uint *)(&DAT_0071d428 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar8 & 0xff) * 4) ^ param_1[0xd];
  uVar3 = *(uint *)(&DAT_0071d428 + (uVar8 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar1 & 0xff) * 4) ^ param_1[0xe];
  uVar2 = *(uint *)(&DAT_0071d428 + (uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar8 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar2 & 0xff) * 4) ^ param_1[0xf];
  uVar7 = *(uint *)(&DAT_0071d428 + (uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar6 & 0xff) * 4) ^ param_1[0x10];
  uVar1 = *(uint *)(&DAT_0071d428 + (uVar6 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar5 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar3 & 0xff) * 4) ^ param_1[0x11];
  uVar4 = *(uint *)(&DAT_0071d428 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar6 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar5 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar2 & 0xff) * 4) ^ param_1[0x12];
  uVar3 = *(uint *)(&DAT_0071d428 + (uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar6 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar5 & 0xff) * 4) ^ param_1[0x13];
  uVar2 = *(uint *)(&DAT_0071d428 + (uVar7 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar1 & 0xff) * 4) ^ param_1[0x14];
  uVar5 = *(uint *)(&DAT_0071d428 + (uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar7 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar4 & 0xff) * 4) ^ param_1[0x15];
  uVar6 = *(uint *)(&DAT_0071d428 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar7 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar3 & 0xff) * 4) ^ param_1[0x16];
  uVar1 = *(uint *)(&DAT_0071d428 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar7 & 0xff) * 4) ^ param_1[0x17];
  uVar4 = *(uint *)(&DAT_0071d428 + (uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar6 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar5 & 0xff) * 4) ^ param_1[0x18];
  uVar7 = *(uint *)(&DAT_0071d428 + (uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar6 & 0xff) * 4) ^ param_1[0x19];
  uVar3 = *(uint *)(&DAT_0071d428 + (uVar6 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar5 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar1 & 0xff) * 4) ^ param_1[0x1a];
  uVar2 = *(uint *)(&DAT_0071d428 + (uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar6 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar5 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar2 & 0xff) * 4) ^ param_1[0x1b];
  uVar6 = *(uint *)(&DAT_0071d428 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar2 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar3 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar7 & 0xff) * 4) ^ param_1[0x1c];
  uVar1 = *(uint *)(&DAT_0071d428 + (uVar7 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar2 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar3 & 0xff) * 4) ^ param_1[0x1d];
  uVar5 = *(uint *)(&DAT_0071d428 + (uVar3 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar7 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar2 & 0xff) * 4) ^ param_1[0x1e];
  uVar4 = *(uint *)(&DAT_0071d428 + (uVar2 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar3 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar7 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar4 & 0xff) * 4) ^ param_1[0x1f];
  uVar2 = *(uint *)(&DAT_0071d428 + (uVar6 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar4 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar5 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar1 & 0xff) * 4) ^ param_1[0x20];
  uVar3 = *(uint *)(&DAT_0071d428 + (uVar1 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar6 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar4 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar5 & 0xff) * 4) ^ param_1[0x21];
  uVar7 = *(uint *)(&DAT_0071d428 + (uVar5 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar1 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar6 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar4 & 0xff) * 4) ^ param_1[0x22];
  uVar1 = *(uint *)(&DAT_0071d428 + (uVar4 >> 0x18) * 4) ^
          *(uint *)(&DAT_0071d828 + (uVar5 >> 0x10 & 0xff) * 4) ^
          *(uint *)(&DAT_0071dc28 + (uVar1 >> 8 & 0xff) * 4) ^
          *(uint *)(&DAT_0071e028 + (uVar6 & 0xff) * 4) ^ param_1[0x23];
  local_24 = *(uint *)(&DAT_0071d428 + (uVar2 >> 0x18) * 4) ^
             *(uint *)(&DAT_0071d828 + (uVar1 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0071dc28 + (uVar7 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0071e028 + (uVar3 & 0xff) * 4) ^ param_1[0x24];
  local_20 = *(uint *)(&DAT_0071d428 + (uVar3 >> 0x18) * 4) ^
             *(uint *)(&DAT_0071d828 + (uVar2 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0071dc28 + (uVar1 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0071e028 + (uVar7 & 0xff) * 4) ^ param_1[0x25];
  local_10 = *(uint *)(&DAT_0071d428 + (uVar7 >> 0x18) * 4) ^
             *(uint *)(&DAT_0071d828 + (uVar3 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0071dc28 + (uVar2 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0071e028 + (uVar1 & 0xff) * 4) ^ param_1[0x26];
  local_14 = *(uint *)(&DAT_0071d428 + (uVar1 >> 0x18) * 4) ^
             *(uint *)(&DAT_0071d828 + (uVar7 >> 0x10 & 0xff) * 4) ^
             *(uint *)(&DAT_0071dc28 + (uVar3 >> 8 & 0xff) * 4) ^
             *(uint *)(&DAT_0071e028 + (uVar2 & 0xff) * 4) ^ param_1[0x27];
  if (10 < param_2) {
    uVar3 = *(uint *)(&DAT_0071d428 + (local_24 >> 0x18) * 4) ^
            *(uint *)(&DAT_0071d828 + (local_14 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_0071dc28 + (local_10 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_0071e028 + (local_20 & 0xff) * 4) ^ param_1[0x28];
    uVar1 = *(uint *)(&DAT_0071d428 + (local_20 >> 0x18) * 4) ^
            *(uint *)(&DAT_0071d828 + (local_24 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_0071dc28 + (local_14 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_0071e028 + (local_10 & 0xff) * 4) ^ param_1[0x29];
    uVar2 = *(uint *)(&DAT_0071d428 + (local_10 >> 0x18) * 4) ^
            *(uint *)(&DAT_0071d828 + (local_20 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_0071dc28 + (local_24 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_0071e028 + (local_14 & 0xff) * 4) ^ param_1[0x2a];
    uVar4 = *(uint *)(&DAT_0071d428 + (local_14 >> 0x18) * 4) ^
            *(uint *)(&DAT_0071d828 + (local_10 >> 0x10 & 0xff) * 4) ^
            *(uint *)(&DAT_0071dc28 + (local_20 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_0071e028 + (local_24 & 0xff) * 4) ^ param_1[0x2b];
    local_24 = *(uint *)(&DAT_0071d428 + (uVar3 >> 0x18) * 4) ^
               *(uint *)(&DAT_0071d828 + (uVar4 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0071dc28 + (uVar2 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0071e028 + (uVar1 & 0xff) * 4) ^ param_1[0x2c];
    local_20 = *(uint *)(&DAT_0071d428 + (uVar1 >> 0x18) * 4) ^
               *(uint *)(&DAT_0071d828 + (uVar3 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0071dc28 + (uVar4 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0071e028 + (uVar2 & 0xff) * 4) ^ param_1[0x2d];
    local_10 = *(uint *)(&DAT_0071d428 + (uVar2 >> 0x18) * 4) ^
               *(uint *)(&DAT_0071d828 + (uVar1 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0071dc28 + (uVar3 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0071e028 + (uVar4 & 0xff) * 4) ^ param_1[0x2e];
    local_14 = *(uint *)(&DAT_0071d428 + (uVar4 >> 0x18) * 4) ^
               *(uint *)(&DAT_0071d828 + (uVar2 >> 0x10 & 0xff) * 4) ^
               *(uint *)(&DAT_0071dc28 + (uVar1 >> 8 & 0xff) * 4) ^
               *(uint *)(&DAT_0071e028 + (uVar3 & 0xff) * 4) ^ param_1[0x2f];
    if (0xc < param_2) {
      uVar2 = *(uint *)(&DAT_0071d428 + (local_24 >> 0x18) * 4) ^
              *(uint *)(&DAT_0071d828 + (local_14 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0071dc28 + (local_10 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0071e028 + (local_20 & 0xff) * 4) ^ param_1[0x30];
      uVar4 = *(uint *)(&DAT_0071d428 + (local_20 >> 0x18) * 4) ^
              *(uint *)(&DAT_0071d828 + (local_24 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0071dc28 + (local_14 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0071e028 + (local_10 & 0xff) * 4) ^ param_1[0x31];
      uVar1 = *(uint *)(&DAT_0071d428 + (local_10 >> 0x18) * 4) ^
              *(uint *)(&DAT_0071d828 + (local_20 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0071dc28 + (local_24 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0071e028 + (local_14 & 0xff) * 4) ^ param_1[0x32];
      uVar3 = *(uint *)(&DAT_0071d428 + (local_14 >> 0x18) * 4) ^
              *(uint *)(&DAT_0071d828 + (local_10 >> 0x10 & 0xff) * 4) ^
              *(uint *)(&DAT_0071dc28 + (local_20 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_0071e028 + (local_24 & 0xff) * 4) ^ param_1[0x33];
      local_24 = *(uint *)(&DAT_0071d428 + (uVar2 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0071d828 + (uVar3 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071dc28 + (uVar1 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071e028 + (uVar4 & 0xff) * 4) ^ param_1[0x34];
      local_20 = *(uint *)(&DAT_0071d428 + (uVar4 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0071d828 + (uVar2 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071dc28 + (uVar3 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071e028 + (uVar1 & 0xff) * 4) ^ param_1[0x35];
      local_10 = *(uint *)(&DAT_0071d428 + (uVar1 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0071d828 + (uVar4 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071dc28 + (uVar2 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071e028 + (uVar3 & 0xff) * 4) ^ param_1[0x36];
      local_14 = *(uint *)(&DAT_0071d428 + (uVar3 >> 0x18) * 4) ^
                 *(uint *)(&DAT_0071d828 + (uVar1 >> 0x10 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071dc28 + (uVar4 >> 8 & 0xff) * 4) ^
                 *(uint *)(&DAT_0071e028 + (uVar2 & 0xff) * 4) ^ param_1[0x37];
    }
  }
  param_1 = param_1 + param_2 * 4;
  uVar1 = *(uint *)(&DAT_0071e428 + (local_24 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_0071e428 + (local_14 >> 0x10 & 0xff) * 4) & 0xff0000 ^
          *(uint *)(&DAT_0071e428 + (local_10 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_0071e428 + (local_20 & 0xff) * 4) & 0xff ^ *param_1;
  *param_4 = (char)(uVar1 >> 0x18);
  param_4[1] = (char)(uVar1 >> 0x10);
  param_4[2] = (char)(uVar1 >> 8);
  local_c = (undefined1)uVar1;
  param_4[3] = local_c;
  uVar1 = *(uint *)(&DAT_0071e428 + (local_20 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_0071e428 + (local_24 >> 0x10 & 0xff) * 4) & 0xff0000 ^
          *(uint *)(&DAT_0071e428 + (local_14 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_0071e428 + (local_10 & 0xff) * 4) & 0xff ^ param_1[1];
  param_4[4] = (char)(uVar1 >> 0x18);
  param_4[5] = (char)(uVar1 >> 0x10);
  param_4[6] = (char)(uVar1 >> 8);
  local_1c = (undefined1)uVar1;
  param_4[7] = local_1c;
  uVar1 = *(uint *)(&DAT_0071e428 + (local_10 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_0071e428 + (local_20 >> 0x10 & 0xff) * 4) & 0xff0000 ^
          *(uint *)(&DAT_0071e428 + (local_24 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_0071e428 + (local_14 & 0xff) * 4) & 0xff ^ param_1[2];
  param_4[8] = (char)(uVar1 >> 0x18);
  param_4[9] = (char)(uVar1 >> 0x10);
  param_4[10] = (char)(uVar1 >> 8);
  local_18 = (undefined1)uVar1;
  param_4[0xb] = local_18;
  uVar1 = *(uint *)(&DAT_0071e428 + (local_14 >> 0x18) * 4) & 0xff000000 ^
          *(uint *)(&DAT_0071e428 + (local_10 >> 0x10 & 0xff) * 4) & 0xff0000 ^
          *(uint *)(&DAT_0071e428 + (local_20 >> 8 & 0xff) * 4) & 0xff00 ^
          *(uint *)(&DAT_0071e428 + (local_24 & 0xff) * 4) & 0xff ^ param_1[3];
  param_4[0xc] = (char)(uVar1 >> 0x18);
  param_4[0xd] = (char)(uVar1 >> 0x10);
  param_4[0xe] = (char)(uVar1 >> 8);
  local_8 = (undefined1)uVar1;
  param_4[0xf] = local_8;
  return;
}



/* ===== 55d9d0  FUN_0055d9d0  size=530 ===== */

void FUN_0055d9d0(void *param_1,uint param_2,int *param_3,uint *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  uint uVar1;
  void *pvVar2;
  int local_11c;
  int local_118;
  undefined1 local_114 [240];
  byte local_24 [16];
  uint local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_24[0] = 0x75;
  local_24[1] = 0x76;
  local_24[2] = 0xf5;
  local_24[3] = 6;
  local_24[4] = 0x25;
  local_24[5] = 0x81;
  local_24[6] = 0x15;
  local_24[7] = 0x4a;
  local_24[8] = 0xca;
  local_24[9] = 0xd5;
  local_24[10] = 0xf1;
  local_24[0xb] = 0xa3;
  local_24[0xc] = 0xbc;
  local_24[0xd] = 0xa9;
  local_24[0xe] = 0xb1;
  local_24[0xf] = 0xe0;
  local_c = FUN_0055abc0(local_114,param_5,param_6);
  uVar1 = param_2 & 0x8000000f;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff0) + 1;
  }
  local_8 = 0x10 - uVar1;
  *param_4 = param_2 + local_8;
  pvVar2 = operator_new__(*param_4);
  *param_3 = (int)pvVar2;
  memcpy((void *)*param_3,param_1,param_2);
  for (local_118 = 0; local_118 < local_8; local_118 = local_118 + 1) {
    *(undefined1 *)(param_2 + local_118 + *param_3) = (undefined1)local_8;
  }
  local_10 = (int)(*param_4 + ((int)*param_4 >> 0x1f & 0xfU)) >> 4;
  for (local_118 = 0; local_118 < local_10; local_118 = local_118 + 1) {
    for (local_11c = 0; local_11c < 0x10; local_11c = local_11c + 1) {
      local_24[local_11c] = *(byte *)(*param_3 + local_118 * 0x10 + local_11c) ^ local_24[local_11c]
      ;
    }
    FUN_0055b430(local_114,local_c,local_24,local_118 * 0x10 + *param_3);
    for (local_11c = 0; local_11c < 0x10; local_11c = local_11c + 1) {
      local_24[local_11c] = *(byte *)(local_118 * 0x10 + local_11c + *param_3);
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 55dbf0  FUN_0055dbf0  size=536 ===== */

void FUN_0055dbf0(int param_1,uint param_2,int *param_3,size_t *param_4,undefined4 param_5,
                 undefined4 param_6)

{
  void *pvVar1;
  int local_11c;
  int local_118;
  undefined1 local_114 [240];
  byte local_24 [16];
  uint local_14;
  void *local_10;
  int local_c;
  undefined4 local_8;
  
  local_14 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_24[0] = 0x75;
  local_24[1] = 0x76;
  local_24[2] = 0xf5;
  local_24[3] = 6;
  local_24[4] = 0x25;
  local_24[5] = 0x81;
  local_24[6] = 0x15;
  local_24[7] = 0x4a;
  local_24[8] = 0xca;
  local_24[9] = 0xd5;
  local_24[10] = 0xf1;
  local_24[0xb] = 0xa3;
  local_24[0xc] = 0xbc;
  local_24[0xd] = 0xa9;
  local_24[0xe] = 0xb1;
  local_24[0xf] = 0xe0;
  local_8 = FUN_0055b0e0(local_114,param_5,param_6);
  local_10 = operator_new__(param_2);
  local_c = (int)(param_2 + ((int)param_2 >> 0x1f & 0xfU)) >> 4;
  for (local_118 = 0; local_118 < local_c; local_118 = local_118 + 1) {
    FUN_0055c700(local_114,local_8,local_118 * 0x10 + param_1,
                 (void *)(local_118 * 0x10 + (int)local_10));
    for (local_11c = 0; local_11c < 0x10; local_11c = local_11c + 1) {
      *(byte *)((int)local_10 + local_118 * 0x10 + local_11c) =
           *(byte *)((int)local_10 + local_118 * 0x10 + local_11c) ^ local_24[local_11c];
    }
    for (local_11c = 0; local_11c < 0x10; local_11c = local_11c + 1) {
      local_24[local_11c] = *(byte *)(param_1 + local_118 * 0x10 + local_11c);
    }
  }
  *param_4 = param_2 - *(byte *)((int)local_10 + (param_2 - 1));
  pvVar1 = operator_new__(*param_4 + 1);
  *param_3 = (int)pvVar1;
  memcpy((void *)*param_3,local_10,*param_4);
  *(undefined1 *)(*param_3 + *param_4) = 0;
  operator_delete__(local_10);
  FUN_006ccf30();
  return;
}



/* ===== 55de10  FUN_0055de10  size=394 ===== */

void FUN_0055de10(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int local_11c;
  int local_118;
  undefined1 local_114 [244];
  byte local_20 [16];
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_20[0] = 0x75;
  local_20[1] = 0x76;
  local_20[2] = 0xf5;
  local_20[3] = 6;
  local_20[4] = 0x25;
  local_20[5] = 0x81;
  local_20[6] = 0x15;
  local_20[7] = 0x4a;
  local_20[8] = 0xca;
  local_20[9] = 0xd5;
  local_20[10] = 0xf1;
  local_20[0xb] = 0xa3;
  local_20[0xc] = 0xbc;
  local_20[0xd] = 0xa9;
  local_20[0xe] = 0xb1;
  local_20[0xf] = 0xe0;
  local_c = FUN_0055abc0(local_114,param_4,param_5);
  local_8 = 0;
  while (local_8 < param_2) {
    if (param_2 < local_8 + 0x10) {
      for (local_11c = 0; local_11c < param_2 - local_8; local_11c = local_11c + 1) {
        *(byte *)(param_3 + local_8 + local_11c) =
             *(byte *)(param_1 + local_8 + local_11c) ^ local_20[local_11c];
      }
      local_8 = param_2;
    }
    else {
      for (local_118 = 0; local_118 < 0x10; local_118 = local_118 + 1) {
        local_20[local_118] = *(byte *)(param_1 + local_8 + local_118) ^ local_20[local_118];
      }
      FUN_0055b430(local_114,local_c,local_20,param_3 + local_8);
      memcpy(local_20,(void *)(param_3 + local_8),0x10);
      local_8 = local_8 + 0x10;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 55dfa0  FUN_0055dfa0  size=402 ===== */

void FUN_0055dfa0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int local_11c;
  int local_118;
  undefined1 local_114 [244];
  byte local_20 [16];
  uint local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  local_20[0] = 0x75;
  local_20[1] = 0x76;
  local_20[2] = 0xf5;
  local_20[3] = 6;
  local_20[4] = 0x25;
  local_20[5] = 0x81;
  local_20[6] = 0x15;
  local_20[7] = 0x4a;
  local_20[8] = 0xca;
  local_20[9] = 0xd5;
  local_20[10] = 0xf1;
  local_20[0xb] = 0xa3;
  local_20[0xc] = 0xbc;
  local_20[0xd] = 0xa9;
  local_20[0xe] = 0xb1;
  local_20[0xf] = 0xe0;
  local_c = FUN_0055b0e0(local_114,param_4,param_5);
  local_8 = 0;
  while (local_8 < param_2) {
    if (param_2 < local_8 + 0x10) {
      for (local_11c = 0; local_11c < param_2 - local_8; local_11c = local_11c + 1) {
        *(byte *)(param_3 + local_8 + local_11c) =
             *(byte *)(param_1 + local_8 + local_11c) ^ local_20[local_11c];
      }
      local_8 = param_2;
    }
    else {
      FUN_0055c700(local_114,local_c,param_1 + local_8,param_3 + local_8);
      for (local_118 = 0; local_118 < 0x10; local_118 = local_118 + 1) {
        *(byte *)(param_3 + local_8 + local_118) =
             *(byte *)(param_3 + local_8 + local_118) ^ local_20[local_118];
      }
      memcpy(local_20,(void *)(param_1 + local_8),0x10);
      local_8 = local_8 + 0x10;
    }
  }
  FUN_006ccf30();
  return;
}



/* ===== 55e140  FUN_0055e140  size=189 ===== */

char FUN_0055e140(char *param_1)

{
  char local_5;
  
  local_5 = '\0';
  if ((*param_1 < 'A') || ('F' < *param_1)) {
    if (('/' < *param_1) && (*param_1 < ':')) {
      local_5 = *param_1 * '\x10';
    }
  }
  else {
    local_5 = (*param_1 + -0x37) * '\x10';
  }
  if ((param_1[1] < 'A') || ('F' < param_1[1])) {
    if (('/' < param_1[1]) && (param_1[1] < ':')) {
      local_5 = local_5 + -0x30 + param_1[1];
    }
  }
  else {
    local_5 = local_5 + -0x37 + param_1[1];
  }
  return local_5;
}



/* ===== 55e200  FUN_0055e200  size=110 ===== */

void * FUN_0055e200(int param_1,int param_2)

{
  void *pvVar1;
  int local_c;
  
  pvVar1 = operator_new__(param_2 * 2 + 1);
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    sprintf((char *)((int)pvVar1 + local_c * 2),&DAT_0071e850,(uint)*(byte *)(param_1 + local_c));
  }
  *(undefined1 *)((int)pvVar1 + param_2 * 2) = 0;
  return pvVar1;
}



/* ===== 55e270  FUN_0055e270  size=143 ===== */

void * FUN_0055e270(char *param_1)

{
  undefined1 uVar1;
  size_t sVar2;
  void *pvVar3;
  int local_14;
  char local_c;
  char cStack_b;
  undefined1 local_a;
  uint local_8;
  
  sVar2 = strlen(param_1);
  local_8 = sVar2 >> 1;
  pvVar3 = operator_new__(local_8);
  local_a = DAT_0071e85a;
  for (local_14 = 0; local_14 < (int)local_8; local_14 = local_14 + 1) {
    _local_c = CONCAT11(param_1[local_14 * 2 + 1],param_1[local_14 * 2]);
    uVar1 = FUN_0055e140(&local_c);
    *(undefined1 *)((int)pvVar3 + local_14) = uVar1;
  }
  return pvVar3;
}



/* ===== 55e300  FUN_0055e300  size=92 ===== */

undefined4 FUN_0055e300(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  void **ppvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 local_10;
  undefined4 local_c;
  void *local_8;
  
  uVar4 = 0x100;
  puVar3 = &local_10;
  ppvVar2 = &local_8;
  sVar1 = strlen(param_1);
  FUN_0055d9d0(param_1,sVar1,ppvVar2,puVar3,param_2,uVar4);
  local_c = FUN_0055e200(local_8,local_10);
  operator_delete__(local_8);
  return local_c;
}



/* ===== 55e360  FUN_0055e360  size=72 ===== */

undefined4 FUN_0055e360(char *param_1,undefined4 param_2)

{
  size_t sVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = FUN_0055e270(param_1);
  uVar4 = 0x100;
  puVar3 = local_10;
  puVar2 = &local_c;
  sVar1 = strlen(param_1);
  FUN_0055dbf0(local_8,sVar1 >> 1,puVar2,puVar3,param_2,uVar4);
  return local_c;
}



/* ===== 55e3b0  FUN_0055e3b0  size=72 ===== */

void FUN_0055e3b0(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  memset(param_1,0,0x9c);
  *(undefined4 *)((int)param_1 + 0x8c) = param_2;
  *(undefined4 *)((int)param_1 + 0x90) = param_3;
  *(undefined4 *)((int)param_1 + 0x94) = param_4;
  *(undefined4 *)((int)param_1 + 0x98) = param_5;
  return;
}



/* ===== 55e400  FUN_0055e400  size=166 ===== */

undefined4 FUN_0055e400(int param_1)

{
  int iVar1;
  
  if (((((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x1c) != 0)) &&
       ((**(uint **)(param_1 + 0x10) & 1) != 0)) &&
      (((**(uint **)(param_1 + 0x1c) & 1) != 0 && (iVar1 = FUN_00420400(param_1 + 8), 0x7f < iVar1))
      )) && (iVar1 = FUN_00420400(param_1 + 8), iVar1 < 0x1001)) {
    iVar1 = FUN_00420400(param_1 + 0x14);
    if ((1 < iVar1) && (iVar1 = FUN_00420400(param_1 + 0x14), iVar1 < 0x41)) {
      return 0;
    }
    return 0xfffffbd0;
  }
  return 0xfffffbd0;
}



/* ===== 55e4b0  FUN_0055e4b0  size=513 ===== */

uint FUN_0055e4b0(int param_1)

{
  int iVar1;
  undefined1 local_5c [12];
  undefined1 local_50 [12];
  undefined1 local_44 [12];
  undefined1 local_38 [12];
  uint local_2c;
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  local_2c = FUN_0055e400(param_1);
  if (local_2c == 0) {
    if (((*(int *)(param_1 + 0x34) == 0) || (*(int *)(param_1 + 0x40) == 0)) ||
       (*(int *)(param_1 + 0x28) == 0)) {
      local_2c = 0xfffffbd0;
    }
    else {
      FUN_00420080(local_44,local_1c,local_28,local_38,local_10,local_5c,local_50,0);
      local_2c = FUN_004218d0(local_44,param_1 + 0x2c,param_1 + 0x38);
      if ((((local_2c == 0) &&
           (local_2c = FUN_004218d0(local_1c,param_1 + 0x20,param_1 + 0x14), local_2c == 0)) &&
          ((local_2c = FUN_00421870(local_28,param_1 + 0x2c,1), local_2c == 0 &&
           ((local_2c = FUN_00421870(local_38,param_1 + 0x38,1), local_2c == 0 &&
            (local_2c = FUN_004218d0(local_10,local_28,local_38), local_2c == 0)))))) &&
         ((local_2c = FUN_00423a70(local_5c,local_1c,local_10), local_2c == 0 &&
          ((((local_2c = FUN_004246a0(local_50,param_1 + 0x14,local_10), local_2c == 0 &&
             (iVar1 = FUN_004211a0(local_44,param_1 + 8), iVar1 == 0)) &&
            (iVar1 = FUN_004212d0(local_5c,1), iVar1 == 0)) &&
           (iVar1 = FUN_004212d0(local_50,1), iVar1 == 0)))))) {
        FUN_004200d0(local_50,local_5c,local_10,local_38,local_28,local_1c,local_44,0);
        local_2c = 0;
      }
      else {
        FUN_004200d0(local_50,local_5c,local_10,local_38,local_28,local_1c,local_44,0);
        local_2c = local_2c | 0xfffffbd0;
      }
    }
  }
  return local_2c;
}



/* ===== 55e6e0  FUN_0055e6e0  size=217 ===== */

uint FUN_0055e6e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_10 [12];
  
  FUN_00420080(local_10,0);
  uVar1 = FUN_00420c80(local_10,param_2,*(undefined4 *)(param_1 + 4));
  if (uVar1 == 0) {
    iVar2 = FUN_004211a0(local_10,param_1 + 8);
    if (-1 < iVar2) {
      FUN_004200d0(local_10,0);
      return 0xfffffc00;
    }
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar1 = FUN_00423c40(local_10,local_10,param_1 + 0x14,param_1 + 8,param_1 + 0x68,uVar1,uVar3);
    if (uVar1 == 0) {
      uVar1 = FUN_00420d80(local_10,param_3,uVar3);
    }
  }
  FUN_004200d0(local_10,0);
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = uVar1 | 0xfffffbc0;
  }
  return uVar1;
}



/* ===== 55e7c0  FUN_0055e7c0  size=462 ===== */

uint FUN_0055e7c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_30 [12];
  undefined1 local_24 [12];
  uint local_18;
  undefined4 local_14;
  undefined1 local_10 [12];
  
  FUN_00420080(local_10,local_30,local_24,0);
  local_18 = FUN_00420c80(local_10,param_2,*(undefined4 *)(param_1 + 4));
  if (local_18 == 0) {
    iVar1 = FUN_004211a0(local_10,param_1 + 8);
    if (-1 < iVar1) {
      FUN_004200d0(local_10,0);
      return 0xfffffc00;
    }
    local_18 = FUN_00423c40(local_30,local_10,param_1 + 0x44,param_1 + 0x2c,param_1 + 0x74);
    if ((((local_18 == 0) &&
         (local_18 = FUN_00423c40(local_24,local_10,param_1 + 0x50,param_1 + 0x38,param_1 + 0x80),
         local_18 == 0)) && (local_18 = FUN_00421750(local_10,local_30,local_24), local_18 == 0)) &&
       (((local_18 = FUN_004218d0(local_30,local_10,param_1 + 0x5c), local_18 == 0 &&
         (local_18 = FUN_00423a70(local_10,local_30,param_1 + 0x2c), local_18 == 0)) &&
        ((local_18 = FUN_004218d0(local_30,local_10,param_1 + 0x38), local_18 == 0 &&
         (local_18 = FUN_00421690(local_10,local_24,local_30), local_18 == 0)))))) {
      local_14 = *(undefined4 *)(param_1 + 4);
      local_18 = FUN_00420d80(local_10,param_3,local_14);
    }
  }
  FUN_004200d0(local_10,local_30,local_24,0);
  if (local_18 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = local_18 | 0xfffffbb0;
  }
  return local_18;
}



/* ===== 55e9b0  FUN_0055e9b0  size=266 ===== */

undefined4 FUN_0055e9b0(int param_1,int param_2,size_t param_3,void *param_4,undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  char *local_8;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x8c) == 0) {
    if (((int)param_3 < 0) || (iVar1 < (int)(param_3 + 0xb))) {
      uVar2 = 0xfffffc00;
    }
    else {
      *param_5 = 0;
      param_5[1] = 2;
      local_8 = param_5 + 2;
      local_10 = (iVar1 + -3) - param_3;
      while (0 < local_10) {
        do {
          iVar1 = rand();
          *local_8 = (char)iVar1;
        } while (*local_8 == '\0');
        local_8 = local_8 + 1;
        local_10 = local_10 + -1;
      }
      *local_8 = '\0';
      memcpy(local_8 + 1,param_4,param_3);
      if (param_2 == 0) {
        uVar2 = FUN_0055e6e0(param_1,param_5,param_5);
      }
      else {
        uVar2 = FUN_0055e7c0(param_1,param_5,param_5);
      }
    }
  }
  else {
    uVar2 = 0xfffffbf0;
  }
  return uVar2;
}



/* ===== 55eac0  FUN_0055eac0  size=97 ===== */

undefined4
FUN_0055eac0(int param_1,int param_2,undefined4 param_3,size_t param_4,void *param_5,
            undefined1 *param_6)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *_Dst;
  size_t sStack_10;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(param_1 + 0x8c) == 0) {
    switch(param_3) {
    case 0:
      sStack_10 = (iVar1 + -3) - param_4;
      break;
    default:
      return 0xfffffc00;
    case 2:
    case 3:
    case 4:
      sStack_10 = iVar1 - 0x25;
      break;
    case 5:
      sStack_10 = iVar1 - 0x26;
      break;
    case 0xb:
      sStack_10 = iVar1 - 0x36;
      break;
    case 0xc:
      sStack_10 = iVar1 - 0x46;
      break;
    case 0xd:
      sStack_10 = iVar1 - 0x56;
      break;
    case 0xe:
      sStack_10 = iVar1 - 0x32;
    }
    if ((int)sStack_10 < 8) {
      uVar3 = 0xfffffc00;
    }
    else {
      *param_6 = 0;
      param_6[1] = 1;
      memset(param_6 + 2,0xff,sStack_10);
      puVar2 = param_6 + 2 + sStack_10;
      *puVar2 = 0;
      _Dst = puVar2 + 1;
      switch(param_3) {
      case 0:
        memcpy(_Dst,param_5,param_4);
        break;
      default:
        return 0xfffffc00;
      case 2:
        memcpy(_Dst,&DAT_0071e860,0x12);
        memcpy(puVar2 + 0x13,param_5,0x10);
        puVar2[0xe] = 2;
        break;
      case 3:
        memcpy(_Dst,&DAT_0071e874,0x12);
        memcpy(puVar2 + 0x13,param_5,0x10);
        puVar2[0xe] = 4;
        break;
      case 4:
        memcpy(_Dst,&DAT_0071e888,0x12);
        memcpy(puVar2 + 0x13,param_5,0x10);
        puVar2[0xe] = 5;
        break;
      case 5:
        memcpy(_Dst,&DAT_0071e89c,0xf);
        memcpy(puVar2 + 0x10,param_5,0x14);
        break;
      case 0xb:
        memcpy(_Dst,&DAT_0071e8c0,0x13);
        memcpy(puVar2 + 0x14,param_5,0x20);
        puVar2[2] = puVar2[2] + ' ';
        puVar2[0xf] = 1;
        puVar2[0x13] = puVar2[0x13] + ' ';
        break;
      case 0xc:
        memcpy(_Dst,&DAT_0071e8d4,0x13);
        memcpy(puVar2 + 0x14,param_5,0x30);
        puVar2[2] = puVar2[2] + '0';
        puVar2[0xf] = 2;
        puVar2[0x13] = puVar2[0x13] + '0';
        break;
      case 0xd:
        memcpy(_Dst,&DAT_0071e8e8,0x13);
        memcpy(puVar2 + 0x14,param_5,0x40);
        puVar2[2] = puVar2[2] + '@';
        puVar2[0xf] = 3;
        puVar2[0x13] = puVar2[0x13] + '@';
        break;
      case 0xe:
        memcpy(_Dst,&DAT_0071e8ac,0x13);
        memcpy(puVar2 + 0x14,param_5,0x1c);
        puVar2[2] = puVar2[2] + '\x1c';
        puVar2[0xf] = 4;
        puVar2[0x13] = puVar2[0x13] + '\x1c';
      }
      if (param_2 == 0) {
        uVar3 = FUN_0055e6e0(param_1,param_6,param_6);
      }
      else {
        uVar3 = FUN_0055e7c0(param_1,param_6,param_6);
      }
    }
  }
  else {
    uVar3 = 0xfffffbf0;
  }
  return uVar3;
}



/* ===== 55f220  FUN_0055f220  size=95 ===== */

void FUN_0055f220(int param_1)

{
  FUN_004200d0(param_1 + 0x80,param_1 + 0x74,param_1 + 0x68,param_1 + 0x5c,param_1 + 0x50,
               param_1 + 0x44,param_1 + 0x38,param_1 + 0x2c,param_1 + 0x20,param_1 + 0x14,
               param_1 + 8,0);
  return;
}



/* ===== 55f280  FUN_0055f280  size=75 ===== */

void FUN_0055f280(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004204a0(param_1 + 8,0x10,s_AD1BAC055BC99B5503406124C5A08762_0071e938);
  FUN_004204a0(param_1 + 0x14,0x10,s_10001_0071ea3c);
  FUN_0055e9b0(param_1,0,param_4,param_2,param_3);
  return;
}



/* ===== 55f2d0  FUN_0055f2d0  size=110 ===== */

undefined4 * __fastcall FUN_0055f2d0(undefined4 *param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  undefined1 local_20 [16];
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f26d8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_00443350(uVar1);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071ea4c;
  FUN_00429320(local_20,&stack0x00000004);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 55f340  FUN_0055f340  size=44 ===== */

void * __thiscall FUN_0055f340(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 55f370  FUN_0055f370  size=289 ===== */

undefined4 * __thiscall
FUN_0055f370(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,char *param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2708;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0057e0a0(param_3,param_4,param_5,param_6,param_7);
  local_8 = 0;
  *param_1 = &PTR_FUN_0071eab4;
  FUN_0040cf40(uVar1);
  param_1[0xc] = param_2;
  *(undefined1 *)(param_1 + 0xf) = 1;
  param_1[0x10] = param_8;
  iVar2 = strcmp(param_7,s_intro_0071eaa4);
  if (iVar2 == 0) {
    param_1[0xd] = (int)(param_1[4] - param_1[2]) / 2 + -0x22;
  }
  else {
    param_1[0xd] = (param_1[4] - param_1[2]) + -0x3a;
  }
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 55f4a0  FUN_0055f4a0  size=44 ===== */

void * __thiscall FUN_0055f4a0(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 55f4d0  ~_ExceptionPtr_static<>  size=90 ===== */

/* Library Function - Multiple Matches With Same Base Name
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_alloc>::~_ExceptionPtr_static<class std::bad_alloc>(void)
    public: virtual __thiscall `anonymous namespace'::_ExceptionPtr_static<class
   std::bad_exception>::~_ExceptionPtr_static<class std::bad_exception>(void)
   
   Libraries: Visual Studio 2019 Debug, Visual Studio 2019 Release */

void __fastcall ~_ExceptionPtr_static<>(undefined4 param_1)

{
  uint uVar1;
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f2743;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0;
  FUN_00577020(uVar1,param_1);
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc();
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 55f530  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f2768;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  ~_ExceptionPtr_static<>(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 55f580  FUN_0055f580  size=22 ===== */

void __thiscall FUN_0055f580(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x3c) = param_2;
  return;
}



/* ===== 55f5a0  FUN_0055f5a0  size=475 ===== */

undefined1 __thiscall
FUN_0055f5a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int iVar2;
  undefined1 local_30 [36];
  int local_c;
  
  cVar1 = FUN_0041c7f0(&param_4);
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x48) = 1;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    if (param_2 == 0x201) {
      if ((*(int *)(param_1 + 0x4c) == 0) && (*(char *)(param_1 + 0x48) != '\0')) {
        *(undefined4 *)(param_1 + 0x4c) = 1;
        FUN_0040cf50(local_30,&param_4);
        *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x38);
        FUN_004f3770(0xe);
      }
    }
    else if (param_2 == 0x202) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      FUN_004f3770(1);
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      if (*(int *)(param_1 + 0x5c) == 0) {
        local_c = 0x4c - *(int *)(param_1 + 0x58);
      }
      else {
        local_c = (*(int *)(param_1 + 0x5c) + -1) * 0xd + (0x58 - *(int *)(param_1 + 0x58));
      }
      local_c = local_c - (*(int *)(param_1 + 0x54) - param_5);
      if (local_c < 0x4d) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(int *)(param_1 + 0x34) = 0x4c - local_c;
      }
      else {
        *(int *)(param_1 + 0x38) = (local_c + -0x4c) / 0xd + 1;
        *(int *)(param_1 + 0x34) = 0xc - (local_c + -0x4c) % 0xd;
      }
      iVar2 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) + -0x16;
      if (iVar2 < *(int *)(param_1 + 0x34)) {
        *(int *)(param_1 + 0x34) = iVar2;
      }
      iVar2 = *(int *)(param_1 + 0x24) + -1;
      if (iVar2 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = iVar2;
      }
    }
  }
  return *(undefined1 *)(param_1 + 0x48);
}



/* ===== 55f780  FUN_0055f780  size=143 ===== */

void __fastcall FUN_0055f780(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = *(int *)(param_1 + 0x38);
  for (local_8 = *(int *)(param_1 + 0x34);
      (local_c < *(int *)(param_1 + 0x24) &&
      (local_8 < (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) + -10)); local_8 = local_8 + 0xd
      ) {
    uVar5 = 1;
    uVar4 = *(undefined4 *)(param_1 + 0x40);
    iVar3 = *(int *)(param_1 + 8) + local_8;
    iVar2 = *(int *)(param_1 + 4) + 0x10;
    uVar1 = FUN_004021a0(local_c);
    FUN_0046b980(DAT_007a83f0,uVar1,iVar2,iVar3,uVar4,uVar5);
    local_c = local_c + 1;
  }
  return;
}



/* ===== 55f810  FUN_0055f810  size=40 ===== */

void __fastcall FUN_0055f810(int param_1)

{
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_0057e4c0(0x3c,FUN_0055f840,param_1);
  return;
}



/* ===== 55f840  FUN_0055f840  size=13 ===== */

void FUN_0055f840(void)

{
  FUN_0055f850();
  return;
}



/* ===== 55f850  FUN_0055f850  size=185 ===== */

void __fastcall FUN_0055f850(int param_1)

{
  if (*(int *)(param_1 + 0x44) == 0) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
  }
  else if (*(char *)(param_1 + 0x48) == '\0') {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
  }
  if (*(int *)(param_1 + 0x34) < 0) {
    if (*(int *)(param_1 + 0x24) + -1 <= *(int *)(param_1 + 0x38)) {
      if (*(char *)(param_1 + 0x3c) == '\0') {
        return;
      }
      *(int *)(param_1 + 0x34) = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) + -0x3a;
      FUN_0055f810();
      return;
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 0xd;
  }
  FUN_0057e4c0(0x3c,FUN_0055f840,param_1);
  return;
}



/* ===== 55f910  FUN_0055f910  size=28 ===== */

void __fastcall FUN_0055f910(undefined4 param_1)

{
  FUN_0057e6b0(FUN_0055f840,param_1);
  return;
}



/* ===== 55f930  FUN_0055f930  size=36 ===== */

bool __fastcall FUN_0055f930(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_0057e5e0(FUN_0055f840,param_1);
  return cVar1 == '\0';
}



/* ===== 55f960  FUN_0055f960  size=39 ===== */

void __thiscall FUN_0055f960(undefined4 param_1,char param_2)

{
  if (param_2 == '\0') {
    FUN_0055f810(param_1);
  }
  else {
    FUN_0055f910();
  }
  return;
}



/* ===== 55f990  FUN_0055f990  size=129 ===== */

undefined4 * __thiscall
FUN_0055f990(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *unaff_FS_OFFSET;
  int local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f2798;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&local_10;
  FUN_0055f370(param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *param_1 = &PTR_FUN_0071eb14;
  *unaff_FS_OFFSET = local_10;
  return param_1;
}



/* ===== 55fa20  FUN_0055fa20  size=44 ===== */

void * __thiscall FUN_0055fa20(void *param_1,uint param_2)

{
  FID_conflict__bad_alloc();
  if ((param_2 & 1) != 0) {
    operator_delete(param_1);
  }
  return param_1;
}



/* ===== 55fa50  FID_conflict:~bad_alloc  size=75 ===== */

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
  
  puStack_c = &LAB_006f27c8;
  local_10 = *unaff_FS_OFFSET;
  uVar1 = DAT_007726e4 ^ (uint)&stack0xfffffffc;
  *unaff_FS_OFFSET = (int)&local_10;
  local_8 = 0xffffffff;
  FID_conflict__bad_alloc(uVar1,param_1);
  *unaff_FS_OFFSET = local_10;
  return;
}



/* ===== 55faa0  FUN_0055faa0  size=488 ===== */

void __fastcall FUN_0055faa0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar4 = *(undefined4 *)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
  uVar8 = *(undefined4 *)(param_1 + 8);
  uVar7 = *(undefined4 *)(param_1 + 4);
  uVar6 = DAT_007a83f0;
  FUN_0041c3b0(*(undefined4 *)(param_1 + 0x30));
  FUN_004c1410(uVar6,uVar7,uVar8,iVar2,iVar1,uVar5,uVar4);
  local_c = *(int *)(param_1 + 0x38);
  for (local_8 = *(int *)(param_1 + 0x34);
      (local_c < *(int *)(param_1 + 0x24) &&
      (local_8 < (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) + -10)); local_8 = local_8 + 0xd
      ) {
    iVar1 = ((*(int *)(param_1 + 8) + local_8) - *(int *)(param_1 + 0x10)) + 0x14;
    if (local_8 < 10) {
      uVar3 = FUN_0055fc90(local_8 * 3,local_8 * 3,local_8 * 3,1);
      uVar3 = uVar3 & 0xffff;
      iVar1 = *(int *)(param_1 + 8) + local_8;
      iVar2 = *(int *)(param_1 + 4) + 0x16;
      uVar4 = FUN_004021a0(local_c);
      FUN_0046b980(DAT_007a83f0,uVar4,iVar2,iVar1,uVar3);
    }
    else if (*(int *)(param_1 + 0x10) + -0x14 < *(int *)(param_1 + 8) + local_8) {
      uVar3 = FUN_0055fc90(iVar1 * -3 + 0x1f,iVar1 * -3 + 0x1f,iVar1 * -3 + 0x1f,1);
      uVar3 = uVar3 & 0xffff;
      iVar2 = *(int *)(param_1 + 8) + local_8;
      iVar1 = *(int *)(param_1 + 4) + 0x16;
      uVar4 = FUN_004021a0(local_c);
      FUN_0046b980(DAT_007a83f0,uVar4,iVar1,iVar2,uVar3);
    }
    else {
      uVar8 = 1;
      uVar4 = *(undefined4 *)(param_1 + 0x40);
      iVar2 = *(int *)(param_1 + 8) + local_8;
      iVar1 = *(int *)(param_1 + 4) + 0x16;
      uVar5 = FUN_004021a0(local_c);
      FUN_0046b980(DAT_007a83f0,uVar5,iVar1,iVar2,uVar4,uVar8);
    }
    local_c = local_c + 1;
  }
  return;
}



/* ===== 55fc90  FUN_0055fc90  size=85 ===== */

ushort FUN_0055fc90(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar1 = (ushort)((param_1 >> 3) << 10) | (ushort)((param_2 >> 3) << 5);
  uVar2 = (ushort)(param_3 >> 3);
  uVar3 = uVar1 | uVar2;
  if (DAT_007a226c != '\0') {
    uVar3 = uVar3 + (uVar1 | uVar2 & 0xffe0);
  }
  return uVar3;
}



/* ===== 55fcf0  FUN_0055fcf0  size=26 ===== */

uint FUN_0055fcf0(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = rand();
  uVar2 = rand();
  return uVar2 | iVar1 << 0x10;
}



/* ===== 55fd10  FUN_0055fd10  size=154 ===== */

uint * __fastcall FUN_0055fd10(uint *param_1)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_8;
  
  pvVar1 = operator_new__(0x40);
  param_1[1] = (uint)pvVar1;
  uVar2 = FUN_0055fcf0();
  param_1[2] = uVar2;
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    uVar3 = FUN_0055fcf0();
    *(undefined4 *)(param_1[1] + local_8 * 4) = uVar3;
  }
  iVar4 = rand();
  *param_1 = (int)(iVar4 * 0x10 + (iVar4 * 0x10 >> 0x1f & 0x7fffU)) >> 0xf;
  *(uint *)(param_1[1] + *param_1 * 4) = param_1[2];
  *param_1 = *param_1 ^ 0xc0017921;
  return param_1;
}



/* ===== 55fdb0  ~TaskStack  size=43 ===== */

/* Library Function - Single Match
    public: __thiscall Concurrency::details::TaskStack::~TaskStack(void)
   
   Libraries: Visual Studio 2010 Debug, Visual Studio 2012 Debug */

void __thiscall Concurrency::details::TaskStack::~TaskStack(TaskStack *this)

{
  if (*(int *)(this + 4) != 0) {
    operator_delete(*(void **)(this + 4));
  }
  return;
}



/* ===== 55fde0  FUN_0055fde0  size=134 ===== */

void __thiscall FUN_0055fde0(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  uVar1 = FUN_0055fcf0();
  param_1[2] = uVar1;
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    uVar2 = FUN_0055fcf0();
    *(undefined4 *)(param_1[1] + local_8 * 4) = uVar2;
  }
  iVar3 = rand();
  *param_1 = (int)(iVar3 * 0x10 + (iVar3 * 0x10 >> 0x1f & 0x7fffU)) >> 0xf;
  *(uint *)(param_1[1] + *param_1 * 4) = param_1[2] ^ param_2;
  *param_1 = *param_1 ^ 0xc0017921;
  return;
}



/* ===== 55fe70  FUN_0055fe70  size=161 ===== */

void __thiscall FUN_0055fe70(uint *param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  
  uVar1 = FUN_00402800();
  uVar2 = FUN_0055fcf0();
  param_1[2] = uVar2;
  for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
    uVar3 = FUN_0055fcf0();
    *(undefined4 *)(param_1[1] + local_c * 4) = uVar3;
  }
  iVar4 = rand();
  *param_1 = (int)(iVar4 * 0x10 + (iVar4 * 0x10 >> 0x1f & 0x7fffU)) >> 0xf;
  *(uint *)(param_1[1] + *param_1 * 4) = param_1[2] ^ (1 << (param_2 & 0x1f) | uVar1);
  *param_1 = *param_1 ^ 0xc0017921;
  return;
}



/* ===== 55ff20  FUN_0055ff20  size=163 ===== */

void __thiscall FUN_0055ff20(uint *param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  
  uVar1 = FUN_00402800();
  uVar2 = FUN_0055fcf0();
  param_1[2] = uVar2;
  for (local_c = 0; local_c < 0x10; local_c = local_c + 1) {
    uVar3 = FUN_0055fcf0();
    *(undefined4 *)(param_1[1] + local_c * 4) = uVar3;
  }
  iVar4 = rand();
  *param_1 = (int)(iVar4 * 0x10 + (iVar4 * 0x10 >> 0x1f & 0x7fffU)) >> 0xf;
  *(uint *)(param_1[1] + *param_1 * 4) = param_1[2] ^ ~(1 << (param_2 & 0x1f)) & uVar1;
  *param_1 = *param_1 ^ 0xc0017921;
  return;
}



/* ===== 55ffd0  FUN_0055ffd0  size=137 ===== */

uint * __thiscall FUN_0055ffd0(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  uVar1 = FUN_0055fcf0();
  param_1[2] = uVar1;
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    uVar2 = FUN_0055fcf0();
    *(undefined4 *)(param_1[1] + local_8 * 4) = uVar2;
  }
  iVar3 = rand();
  *param_1 = (int)(iVar3 * 0x10 + (iVar3 * 0x10 >> 0x1f & 0x7fffU)) >> 0xf;
  *(uint *)(param_1[1] + *param_1 * 4) = param_1[2] ^ param_2;
  *param_1 = *param_1 ^ 0xc0017921;
  return param_1;
}



