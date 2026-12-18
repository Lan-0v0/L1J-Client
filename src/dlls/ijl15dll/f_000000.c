/* ===== 60001000  FUN_60001000  size=481 ===== */

undefined4 __cdecl
FUN_60001000(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,uint param_10,int *param_11,int *param_12)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  
  iVar3 = *param_1;
  local_1c = param_3;
  uVar2 = (int)param_10 >> 0x1f;
  if (iVar3 == 0) {
    iVar4 = param_1[2];
    if (((iVar4 == 0) && (param_1[1] == 0)) && (param_1[3] == 0)) {
      iVar4 = param_3 * param_5;
      *param_11 = param_6 * param_4 * param_2 + param_7 * iVar4 + param_8;
      *param_12 = 0;
      iVar3 = param_9 - param_4 * param_2;
      if (param_2 < iVar3) {
        iVar3 = param_2;
      }
      param_12[1] = 0;
      param_12[2] = iVar3;
      iVar3 = (param_10 ^ uVar2) - uVar2;
      if (iVar3 - iVar4 <= param_3) {
        local_1c = iVar3 - iVar4;
      }
      param_12[3] = local_1c;
      return 0;
    }
  }
  else {
    iVar4 = param_1[2];
  }
  iVar1 = param_4 * param_2;
  if (((iVar1 < iVar4) && (iVar3 <= param_2 + iVar1)) &&
     ((iVar4 = param_3 * param_5, iVar4 < param_1[3] && (param_1[1] <= param_3 + iVar4)))) {
    *param_11 = param_6 * iVar1 + -iVar3 * param_6 + (iVar4 - param_1[1]) * param_7 + param_8;
    iVar3 = *param_1 - iVar1;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    *param_12 = iVar3;
    iVar5 = param_1[2] - iVar1;
    iVar3 = iVar5;
    if (param_2 < iVar5) {
      iVar3 = param_2;
    }
    iVar1 = param_9 + (*param_1 - iVar1);
    if ((iVar3 < iVar1) && (iVar1 = iVar5, param_2 < iVar5)) {
      iVar1 = param_2;
    }
    param_12[2] = iVar1;
    iVar3 = param_1[1] - iVar4;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    param_12[1] = iVar3;
    iVar5 = (param_10 ^ uVar2) - uVar2;
    iVar3 = param_1[3] - iVar4;
    iVar1 = iVar3;
    if (param_3 < iVar3) {
      iVar1 = param_3;
    }
    if (iVar1 < (param_1[1] - iVar4) + iVar5) {
      if (param_3 < iVar3) {
        iVar3 = param_3;
      }
    }
    else {
      iVar3 = (param_1[1] - iVar4) + iVar5;
    }
    param_12[3] = iVar3;
    return 0;
  }
  return 0xfffffff8;
}



/* ===== 600011f0  FUN_600011f0  size=222 ===== */

int * __cdecl FUN_600011f0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_20;
  
  iVar1 = *param_2;
  iVar6 = param_3[2];
  if (iVar1 <= iVar6) {
    iVar2 = param_2[2];
    iVar7 = *param_3;
    if (iVar7 <= iVar2) {
      iVar3 = param_2[1];
      local_20 = param_3[3];
      if (iVar3 <= local_20) {
        iVar4 = param_2[3];
        iVar5 = param_3[1];
        if (iVar5 <= iVar4) {
          if (iVar7 < iVar1) {
            iVar7 = iVar1;
          }
          if (iVar5 < iVar3) {
            iVar5 = iVar3;
          }
          if (iVar2 < iVar6) {
            iVar6 = iVar2;
          }
          if (iVar4 < local_20) {
            local_20 = iVar4;
          }
          *param_1 = iVar7;
          param_1[1] = iVar5;
          param_1[2] = iVar6;
          param_1[3] = local_20;
          return param_1;
        }
      }
    }
  }
  *param_1 = DAT_60056000;
  param_1[1] = DAT_60056004;
  param_1[2] = DAT_60056008;
  param_1[3] = DAT_6005600c;
  return param_1;
}



/* ===== 600012d0  FUN_600012d0  size=48 ===== */

undefined4 __cdecl FUN_600012d0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_1 == *param_2) && (param_1[2] == param_2[2])) && (param_1[1] == param_2[1])) &&
     (param_1[3] == param_2[3])) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ===== 60001300  FUN_60001300  size=48 ===== */

undefined4 __cdecl FUN_60001300(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if ((((*param_1 == *param_2) && (param_1[2] == param_2[2])) && (param_1[1] == param_2[1])) &&
     (param_1[3] == param_2[3])) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



/* ===== 60001330  FUN_60001330  size=163 ===== */

int * __cdecl FUN_60001330(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar6 = FUN_600012d0(param_2,&DAT_60056000);
  if ((char)uVar6 != '\0') {
    *param_1 = DAT_60056000;
    param_1[1] = DAT_60056004;
    param_1[2] = DAT_60056008;
    param_1[3] = DAT_6005600c;
    return param_1;
  }
  iVar1 = *param_3;
  iVar2 = param_2[2];
  iVar3 = param_3[1];
  iVar4 = param_2[1];
  iVar5 = param_2[3];
  *param_1 = *param_2 - iVar1;
  param_1[1] = iVar4 - iVar3;
  param_1[2] = iVar2 - iVar1;
  param_1[3] = iVar5 - iVar3;
  return param_1;
}



/* ===== 600013e0  FUN_600013e0  size=166 ===== */

void __cdecl
FUN_600013e0(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,char param_7)

{
  if ((param_3[2] == 0) && (*(int *)(param_1 + 0x4de0) != 0)) {
    FUN_60001490(param_1,param_2,param_3,param_4,param_5,param_6,1,param_7);
  }
  else {
    FUN_60002bb0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_60003b50(param_1,param_2,param_4,param_5,param_6);
  return;
}



/* ===== 60001490  FUN_60001490  size=5702 ===== */

void __cdecl
FUN_60001490(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,int param_7,
            char param_8)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  short *psVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 local_65c [1504];
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined1 *local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined1 *local_40;
  int local_3c;
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  undefined1 *local_2c;
  int local_28;
  undefined1 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  
  local_68 = (undefined1 *)0x0;
  if (*param_3 == 1) {
    if (*(int *)(param_1 + 0x34) == 3) {
      iVar4 = 3;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x30);
    }
    if (iVar4 <= *(int *)(param_2 + 0x38)) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x37b8);
    local_28 = iVar4 / *(int *)(param_3[0xd] + 4);
    iVar7 = *(int *)(param_1 + 0x37bc);
    iVar5 = iVar7 / *(int *)(param_3[0xd] + 8);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x37b8);
    iVar7 = *(int *)(param_1 + 0x37bc);
    iVar5 = iVar7;
    local_28 = iVar4;
  }
  local_28 = param_6 * local_28;
  if (((*(int *)(param_1 + 0x4de8) == 1) && (iVar4 == 2)) && (iVar7 == 1)) {
    if (*(int *)(param_1 + 0x74) == 0) {
      iVar7 = 0;
      iVar4 = *(int *)(param_1 + 0x37c0) + -1;
      if (*(int *)(param_1 + 0x37c0) != 0) {
        iVar14 = iVar4 * 0x10;
        do {
          iVar4 = iVar4 + -1;
          iVar10 = iVar14 + 4;
          iVar6 = iVar14 + 8;
          iVar14 = iVar14 + -0x10;
          iVar7 = iVar7 + *(int *)(iVar10 + *(int *)(param_1 + 0x37cc)) *
                          *(int *)(iVar6 + *(int *)(param_1 + 0x37cc));
          local_2c = (undefined1 *)(param_6 * iVar5);
        } while (iVar4 != -1);
      }
    }
    else {
      iVar7 = 1;
    }
    local_5c = iVar7 * 0x40 * param_4 * 2 + *(int *)(*(int *)(param_1 + 0x4dec) + 4);
    local_60 = iVar7 * 0x100 + local_5c;
  }
  else {
    local_60 = 0;
    local_5c = 0;
  }
  local_58 = *(int *)(param_1 + 0x4834);
  iVar4 = FUN_60001000((int *)(param_1 + 4),local_28,param_6 * iVar5,param_4,param_5,
                       *(int *)(param_1 + 0x30),*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x20),
                       *(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x28),(int *)(param_2 + 0x2c),
                       &local_7c);
  if (iVar4 == 0) {
    if (param_7 == 0) {
      iVar4 = *(int *)(param_1 + 0x34);
      if ((iVar4 == 2) && (*(int *)(param_1 + 0x58) == 1)) {
        local_6c = *(int *)(param_2 + 0x2c);
        if (*(int *)(param_2 + 0x38) == 0) {
          local_6c = local_6c + 2;
        }
        else if (*(int *)(param_2 + 0x38) == 1) {
          local_6c = local_6c + 1;
        }
      }
      else {
        local_6c = *(int *)(param_2 + 0x2c) + *(int *)(param_2 + 0x38);
      }
      iVar7 = *param_3;
      local_28 = 0;
      iVar5 = *(int *)(param_1 + 0x30);
      while( true ) {
        puVar15 = local_68;
        iVar14 = iVar5;
        if (iVar7 < iVar5) {
          iVar14 = iVar7;
        }
        if (iVar14 <= local_28) break;
        if ((*(int *)(param_1 + 0x58) != 4) || (local_28 < 1)) {
          if (iVar7 == 1) {
            local_30 = *(undefined1 **)(param_3[0xd] + 8);
            local_44 = *(int *)(param_3[0xd] + 4);
          }
          else {
            local_30 = *(undefined1 **)(local_28 * 0x18 + 8 + param_3[0xd]);
            local_44 = *(int *)(local_28 * 0x18 + 4 + param_3[0xd]);
          }
          iVar7 = *(int *)(param_1 + 0x37b8);
          local_24 = *(undefined1 **)(param_1 + 0x37bc);
          local_4c = iVar7 / local_44;
          local_20 = CONCAT31((int3)((uint)(iVar7 % local_44) >> 8),param_8);
          local_64 = (int)local_24 / (int)local_30;
          local_2c = local_24;
          if (param_8 == '\0') {
            if ((((*(int *)(param_1 + 0x4de8) == 1) && (iVar7 == 2)) &&
                (local_24 == (undefined1 *)0x1)) && (param_6 != 1)) {
              iVar7 = 0;
              puVar15 = local_65c;
              local_64 = param_6 * 8;
              if (0 < local_44) {
                local_40 = (undefined1 *)(local_4c * param_6);
                iVar4 = param_6;
                do {
                  iVar5 = 0;
                  if (0 < local_64) {
                    local_54 = 0;
                    local_48 = iVar7;
                    do {
                      iVar14 = local_54;
                      iVar7 = local_58;
                      if (local_4c == 2) {
                        local_1c = iVar4 + -1;
                        psVar2 = (short *)(local_58 + iVar5 * 2);
                        local_68 = (undefined1 *)(iVar5 * 2);
                        sVar3 = *psVar2;
                        puVar8 = puVar15 + iVar5 * 4;
                        local_20 = iVar5 << 2;
                        local_18 = iVar4;
                        *puVar8 = (char)(*(short *)(local_5c + iVar4 * 2 + -2 + iVar5 * 2) + 1 +
                                         sVar3 * 3 >> 2);
                        puVar8[1] = (char)(psVar2[1] + 2 + sVar3 * 3 >> 2);
                        iVar4 = local_18;
                        if (1 < local_1c) {
                          iVar7 = local_18 + -1;
                          psVar11 = psVar2 + 1;
                          iVar14 = local_20;
                          local_50 = iVar5;
                          do {
                            sVar3 = *psVar11;
                            iVar14 = iVar14 + 2;
                            puVar8 = puVar15 + iVar14;
                            *puVar8 = (char)(sVar3 * 3 + 1 + (int)psVar11[-1] >> 2);
                            psVar1 = psVar11 + 1;
                            psVar11 = psVar11 + 1;
                            puVar8[1] = (char)(sVar3 * 3 + 2 + (int)*psVar1 >> 2);
                            iVar4 = param_6;
                            iVar5 = local_50;
                          } while ((int)psVar11 < (int)(psVar2 + iVar7));
                        }
                        iVar10 = local_60;
                        iVar7 = local_58 + iVar4 * 2;
                        iVar14 = *(short *)(iVar7 + -2 + (int)local_68) * 3;
                        local_24 = puVar15;
                        puVar8[2] = (char)(*(short *)(iVar7 + -4 + (int)local_68) + 1 + iVar14 >> 2)
                        ;
                        puVar8[3] = (char)(*(short *)(iVar10 + (int)local_68) + 2 + iVar14 >> 2);
                        puVar15 = local_24;
                      }
                      else {
                        iVar10 = 0;
                        if (0 < iVar4) {
                          local_24 = (undefined1 *)(iVar5 * 2);
                          if (iVar4 < 6) {
                            puVar8 = puVar15 + iVar5 * 4;
                          }
                          else {
                            iVar13 = iVar4 + -6;
                            iVar6 = local_58 + local_54;
                            puVar8 = puVar15 + iVar5 * 4;
                            do {
                              puVar8[iVar10] = *(undefined1 *)(iVar6 + iVar10 * 2);
                              puVar8[iVar10 + 1] = *(undefined1 *)(iVar6 + 2 + iVar10 * 2);
                              puVar8[iVar10 + 2] = *(undefined1 *)(iVar6 + 4 + iVar10 * 2);
                              puVar8[iVar10 + 3] = *(undefined1 *)(iVar6 + 6 + iVar10 * 2);
                              puVar8[iVar10 + 4] = *(undefined1 *)(iVar6 + 8 + iVar10 * 2);
                              iVar10 = iVar10 + 5;
                              iVar4 = param_6;
                            } while (iVar10 <= iVar13);
                          }
                          do {
                            puVar8[iVar10] = *(undefined1 *)(iVar7 + iVar14 + iVar10 * 2);
                            iVar10 = iVar10 + 1;
                          } while (iVar10 < iVar4);
                        }
                      }
                      iVar5 = iVar5 + 8;
                      local_54 = local_54 + 0x10;
                      iVar7 = local_48;
                    } while (iVar5 < local_64);
                  }
                  local_60 = local_60 + 0x80;
                  local_5c = local_5c + 0x80;
                  iVar7 = iVar7 + 1;
                  puVar15 = puVar15 + (int)local_40;
                  local_58 = local_58 + 0x80;
                } while (iVar7 < local_44);
                iVar4 = *(int *)(param_1 + 0x34);
              }
            }
            else {
              puVar15 = (undefined1 *)0x0;
              if (0 < (int)local_30) {
                local_2c = (undefined1 *)(local_64 * param_6 * 0x20);
                puVar8 = (undefined1 *)0x0;
                do {
                  iVar4 = 0;
                  local_40 = local_65c + (int)puVar8;
                  if (0 < local_44) {
                    local_3c = local_4c * param_6;
                    do {
                      iVar7 = 0;
                      if (0 < param_6) {
                        do {
                          iVar5 = 0;
                          if (0 < param_6) {
                            local_50 = local_64 * 0x20;
                            do {
                              iVar14 = 0;
                              if (0 < local_50) {
                                do {
                                  if (0 < local_4c) {
                                    iVar10 = iVar5 * local_4c + local_50 * iVar7;
                                    puVar12 = local_40 + iVar14 + iVar10;
                                    do {
                                      *puVar12 = *(undefined1 *)
                                                  (local_58 + iVar7 * 0x10 + iVar5 * 2);
                                      puVar12 = puVar12 + 1;
                                    } while ((int)puVar12 <
                                             (int)(local_40 + local_4c + iVar14 + iVar10));
                                  }
                                  iVar14 = iVar14 + 0x20;
                                  local_54 = iVar5;
                                } while (iVar14 < local_50);
                              }
                              iVar5 = iVar5 + 1;
                              local_48 = iVar7;
                            } while (iVar5 < param_6);
                          }
                          iVar7 = iVar7 + 1;
                        } while (iVar7 < param_6);
                      }
                      iVar4 = iVar4 + 1;
                      local_40 = local_40 + local_3c;
                      local_58 = local_58 + 0x80;
                      local_38 = puVar8;
                      local_34 = puVar15;
                    } while (iVar4 < local_44);
                  }
                  puVar15 = puVar15 + 1;
                  puVar8 = puVar8 + (int)local_2c;
                } while ((int)puVar15 < (int)local_30);
                iVar4 = *(int *)(param_1 + 0x34);
              }
            }
          }
          else {
            local_54 = 0;
            if (0 < (int)local_30) {
              local_48 = param_6 * 0x20 * local_64;
              iVar4 = 0;
              do {
                puVar15 = (undefined1 *)0x0;
                local_34 = local_65c + iVar4;
                if (0 < local_44) {
                  local_2c = (undefined1 *)(local_64 * param_6);
                  iVar7 = param_6 * local_4c;
                  do {
                    if (0 < (int)local_2c) {
                      iVar14 = 0;
                      iVar5 = 0;
                      local_38 = (undefined1 *)0x0;
                      do {
                        iVar10 = 0;
                        if (0 < iVar7) {
                          if (5 < iVar7) {
                            iVar6 = local_58 + iVar5;
                            do {
                              local_34[iVar10 + iVar14] = *(undefined1 *)(iVar6 + iVar10 * 2);
                              local_34[iVar10 + iVar14 + 1] =
                                   *(undefined1 *)(iVar6 + 2 + iVar10 * 2);
                              local_34[iVar10 + iVar14 + 2] =
                                   *(undefined1 *)(iVar6 + 4 + iVar10 * 2);
                              local_34[iVar10 + iVar14 + 3] =
                                   *(undefined1 *)(iVar6 + 6 + iVar10 * 2);
                              local_34[iVar10 + iVar14 + 4] =
                                   *(undefined1 *)(iVar6 + 8 + iVar10 * 2);
                              iVar10 = iVar10 + 5;
                              local_3c = iVar7;
                            } while (iVar10 <= iVar7 + -6);
                          }
                          do {
                            local_34[iVar10 + iVar14] =
                                 *(undefined1 *)(local_58 + iVar5 + iVar10 * 2);
                            iVar10 = iVar10 + 1;
                          } while (iVar10 < iVar7);
                        }
                        iVar5 = iVar5 + 0x10;
                        local_38 = local_38 + 1;
                        iVar14 = iVar14 + 0x20;
                        local_40 = puVar15;
                      } while ((int)local_38 < (int)local_2c);
                    }
                    puVar15 = puVar15 + 1;
                    local_34 = local_34 + iVar7;
                    local_58 = local_58 + 0x80;
                    local_50 = iVar4;
                  } while ((int)puVar15 < local_44);
                }
                local_54 = local_54 + 1;
                iVar4 = iVar4 + local_48;
              } while (local_54 < (int)local_30);
              iVar4 = *(int *)(param_1 + 0x34);
            }
          }
          local_68 = local_65c;
          if ((iVar4 == 3) && (*(int *)(param_2 + 0x38) != 0)) {
            if (*(int *)(param_2 + 0x38) == 2) {
              local_6c = local_6c + 1;
            }
            if (local_78 < local_70) {
              iVar5 = local_78 << 5;
              iVar4 = local_7c;
              iVar7 = local_78;
              do {
                for (; iVar4 < local_74; iVar4 = iVar4 + 2) {
                  *(undefined1 *)(local_6c + iVar7 * *(int *)(param_1 + 0x3c) + iVar4 * 2) =
                       local_68[iVar4 + iVar5];
                  local_64 = iVar5;
                }
                iVar7 = iVar7 + 1;
                iVar5 = iVar5 + 0x20;
                iVar4 = local_7c;
              } while (iVar7 < local_70);
              iVar4 = *(int *)(param_1 + 0x34);
            }
          }
          else {
            FUN_600045c0(param_1,&local_7c,local_28,local_6c,(int)local_68);
            iVar4 = *(int *)(param_1 + 0x34);
          }
          if ((iVar4 == 2) && (*(int *)(param_1 + 0x58) == 1)) {
            local_6c = local_6c + -1;
            iVar7 = *param_3;
            iVar5 = *(int *)(param_1 + 0x30);
          }
          else {
            local_6c = local_6c + 1;
            iVar7 = *param_3;
            iVar5 = *(int *)(param_1 + 0x30);
          }
        }
        local_28 = local_28 + 1;
      }
      iVar7 = local_28;
      if ((*(int *)(param_1 + 0x74) != 0) &&
         (iVar7 = *(int *)(param_1 + 0x54),
         *(int *)(param_1 + 0x54) + -1 != *(int *)(param_2 + 0x38))) {
        iVar7 = iVar5;
      }
      if (((iVar4 != 0xff) || (*(int *)(param_1 + 0x58) != 0xff)) &&
         (iVar4 = local_6c, iVar7 < iVar5)) {
        do {
          FUN_600045c0(param_1,&local_7c,iVar7,iVar4,(int)puVar15);
          if ((*(int *)(param_1 + 0x34) == 2) && (*(int *)(param_1 + 0x58) == 1)) {
            iVar4 = iVar4 + -1;
          }
          else {
            iVar4 = iVar4 + 1;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(param_1 + 0x30));
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 0x34);
      local_28 = *(int *)(param_2 + 0x2c);
      if ((iVar4 == 2) && (*(int *)(param_1 + 0x58) == 1)) {
        if (*(int *)(param_2 + 0x38) == 0) {
          local_28 = local_28 + 2;
        }
        else if (*(int *)(param_2 + 0x38) == 1) {
          local_28 = local_28 + 1;
        }
      }
      local_6c = 0;
      while( true ) {
        puVar15 = local_68;
        if (iVar4 == 3) {
          iVar7 = 3;
        }
        else {
          iVar7 = *(int *)(param_1 + 0x30);
          if (*param_3 < *(int *)(param_1 + 0x30)) {
            iVar7 = *param_3;
          }
        }
        if (iVar7 <= local_6c) break;
        if ((*(int *)(param_1 + 0x58) != 4) || (local_6c < 1)) {
          if (*param_3 == 1) {
            local_64 = *(int *)(param_3[0xd] + 8);
            local_48 = *(int *)(param_3[0xd] + 4);
          }
          else {
            local_64 = *(int *)(local_6c * 0x18 + 8 + param_3[0xd]);
            local_48 = *(int *)(local_6c * 0x18 + 4 + param_3[0xd]);
          }
          local_30 = *(undefined1 **)(param_1 + 0x37b8);
          local_2c = *(undefined1 **)(param_1 + 0x37bc);
          local_40 = (undefined1 *)((int)local_30 / local_48);
          local_3c = (int)local_2c / local_64;
          if (param_8 == '\0') {
            if ((((*(int *)(param_1 + 0x4de8) == 1) && (local_30 == (undefined1 *)0x2)) &&
                (local_2c == (undefined1 *)0x1)) && (param_6 != 1)) {
              puVar15 = local_65c;
              local_2c = (undefined1 *)(param_6 * 8);
              if (0 < local_48) {
                iVar4 = 0;
                local_4c = (int)local_40 * param_6;
                do {
                  iVar7 = 0;
                  if (0 < (int)local_2c) {
                    local_34 = (undefined1 *)0x0;
                    do {
                      iVar5 = iVar7 << 2;
                      if (local_40 == (undefined1 *)0x2) {
                        local_30 = (undefined1 *)(iVar7 * 2);
                        local_18 = param_6 + -1;
                        local_24 = (undefined1 *)
                                   (int)*(short *)(local_5c + param_6 * 2 + -2 + iVar7 * 2);
                        psVar2 = (short *)(local_58 + iVar7 * 2);
                        sVar3 = *psVar2;
                        puVar8 = puVar15 + iVar7 * 4;
                        *puVar8 = (char)((int)(local_24 + sVar3 * 3 + 1) >> 2);
                        puVar8[1] = (char)(psVar2[1] + 1 + sVar3 * 3 >> 2);
                        if (1 < local_18) {
                          psVar11 = psVar2 + 1;
                          do {
                            sVar3 = *psVar11;
                            iVar5 = iVar5 + 2;
                            puVar8 = puVar15 + iVar5;
                            *puVar8 = (char)(sVar3 * 3 + 1 + (int)psVar11[-1] >> 2);
                            psVar1 = psVar11 + 1;
                            psVar11 = psVar11 + 1;
                            puVar8[1] = (char)(sVar3 * 3 + 2 + (int)*psVar1 >> 2);
                            local_3c = iVar7;
                          } while ((int)psVar11 < (int)(psVar2 + param_6 + -1));
                        }
                        iVar5 = local_58 + param_6 * 2;
                        sVar3 = *(short *)(local_30 + iVar5 + -2);
                        puVar8[2] = (char)(*(short *)(local_30 + iVar5 + -4) + 2 + sVar3 * 3 >> 2);
                        puVar8[3] = (char)(*(short *)(local_30 + local_60) + 2 + sVar3 * 3 >> 2);
                        local_20 = iVar7;
                        local_1c = param_6;
                      }
                      else {
                        iVar5 = 0;
                        if (0 < param_6) {
                          if (param_6 < 6) {
                            puVar8 = puVar15 + iVar7 * 4;
                          }
                          else {
                            puVar8 = puVar15 + iVar7 * 4;
                            do {
                              puVar8[iVar5] = local_34[iVar5 * 2 + local_58];
                              puVar8[iVar5 + 1] = local_34[iVar5 * 2 + local_58 + 2];
                              puVar8[iVar5 + 2] = local_34[iVar5 * 2 + local_58 + 4];
                              puVar8[iVar5 + 3] = local_34[iVar5 * 2 + local_58 + 6];
                              puVar8[iVar5 + 4] = local_34[iVar5 * 2 + local_58 + 8];
                              iVar5 = iVar5 + 5;
                              local_24 = (undefined1 *)(iVar7 * 2);
                            } while (iVar5 <= param_6 + -6);
                          }
                          do {
                            puVar8[iVar5] = local_34[iVar5 * 2 + local_58];
                            iVar5 = iVar5 + 1;
                          } while (iVar5 < param_6);
                        }
                      }
                      iVar7 = iVar7 + 8;
                      local_34 = local_34 + 0x10;
                      local_44 = iVar4;
                      local_38 = puVar15;
                    } while (iVar7 < (int)local_2c);
                  }
                  local_60 = local_60 + 0x80;
                  local_5c = local_5c + 0x80;
                  iVar4 = iVar4 + 1;
                  puVar15 = puVar15 + local_4c;
                  local_58 = local_58 + 0x80;
                } while (iVar4 < local_48);
                iVar4 = *(int *)(param_1 + 0x34);
              }
            }
            else {
              iVar7 = 0;
              if (0 < local_64) {
                iVar4 = 0;
                do {
                  puVar15 = local_65c + iVar4;
                  local_44 = 0;
                  if (0 < local_48) {
                    local_4c = (int)local_40 * param_6;
                    iVar5 = 0;
                    do {
                      puVar8 = (undefined1 *)0x0;
                      if (0 < param_6) {
                        do {
                          puVar12 = (undefined1 *)0x0;
                          if (0 < param_6) {
                            local_34 = (undefined1 *)(local_3c * 0x20);
                            do {
                              iVar14 = 0;
                              if (0 < (int)local_34) {
                                do {
                                  if (0 < (int)local_40) {
                                    iVar10 = (int)puVar12 * (int)local_40 +
                                             (int)local_34 * (int)puVar8;
                                    puVar9 = puVar15 + iVar14 + iVar10;
                                    do {
                                      *puVar9 = *(undefined1 *)
                                                 (local_58 + (int)puVar8 * 0x10 + (int)puVar12 * 2);
                                      puVar9 = puVar9 + 1;
                                    } while ((int)puVar9 <
                                             (int)(puVar15 + iVar14 + iVar10 + (int)local_40));
                                  }
                                  iVar14 = iVar14 + 0x20;
                                  local_38 = puVar12;
                                } while (iVar14 < (int)local_34);
                              }
                              puVar12 = puVar12 + 1;
                              local_30 = puVar8;
                            } while ((int)puVar12 < param_6);
                          }
                          puVar8 = puVar8 + 1;
                          local_44 = iVar5;
                          local_2c = puVar15;
                        } while ((int)puVar8 < param_6);
                      }
                      local_58 = local_58 + 0x80;
                      puVar15 = puVar15 + local_4c;
                      iVar5 = iVar5 + 1;
                      local_54 = iVar7;
                      local_50 = iVar4;
                    } while (iVar5 < local_48);
                  }
                  iVar7 = iVar7 + 1;
                  iVar4 = iVar4 + local_3c * param_6 * 0x20;
                } while (iVar7 < local_64);
                iVar4 = *(int *)(param_1 + 0x34);
              }
            }
          }
          else {
            local_54 = 0;
            if (0 < local_64) {
              local_4c = param_6 * 0x20 * local_3c;
              iVar4 = 0;
              do {
                iVar7 = 0;
                puVar15 = local_65c + iVar4;
                if (0 < local_48) {
                  local_2c = (undefined1 *)(local_3c * param_6);
                  puVar8 = (undefined1 *)(param_6 * (int)local_40);
                  do {
                    if (0 < (int)local_2c) {
                      iVar14 = 0;
                      iVar5 = 0;
                      local_34 = (undefined1 *)0x0;
                      do {
                        iVar10 = 0;
                        if (0 < (int)puVar8) {
                          if (5 < (int)puVar8) {
                            iVar6 = local_58 + iVar5;
                            do {
                              puVar15[iVar10 + iVar14] = *(undefined1 *)(iVar6 + iVar10 * 2);
                              puVar15[iVar10 + iVar14 + 1] = *(undefined1 *)(iVar6 + 2 + iVar10 * 2)
                              ;
                              puVar15[iVar10 + iVar14 + 2] = *(undefined1 *)(iVar6 + 4 + iVar10 * 2)
                              ;
                              puVar15[iVar10 + iVar14 + 3] = *(undefined1 *)(iVar6 + 6 + iVar10 * 2)
                              ;
                              puVar15[iVar10 + iVar14 + 4] = *(undefined1 *)(iVar6 + 8 + iVar10 * 2)
                              ;
                              iVar10 = iVar10 + 5;
                              local_38 = puVar8;
                            } while (iVar10 <= (int)(puVar8 + -6));
                          }
                          do {
                            puVar15[iVar10 + iVar14] =
                                 *(undefined1 *)(local_58 + iVar5 + iVar10 * 2);
                            iVar10 = iVar10 + 1;
                          } while (iVar10 < (int)puVar8);
                        }
                        iVar5 = iVar5 + 0x10;
                        local_34 = local_34 + 1;
                        iVar14 = iVar14 + 0x20;
                        local_44 = iVar7;
                        local_30 = puVar15;
                      } while ((int)local_34 < (int)local_2c);
                    }
                    iVar7 = iVar7 + 1;
                    local_58 = local_58 + 0x80;
                    puVar15 = puVar15 + (int)puVar8;
                    local_50 = iVar4;
                  } while (iVar7 < local_48);
                }
                local_54 = local_54 + 1;
                iVar4 = iVar4 + local_4c;
              } while (local_54 < local_64);
              iVar4 = *(int *)(param_1 + 0x34);
            }
          }
          local_68 = local_65c;
          if ((iVar4 == 3) && (local_6c != 0)) {
            if (local_6c == 2) {
              local_28 = local_28 + 1;
            }
            if (local_78 < local_70) {
              puVar15 = (undefined1 *)(local_78 << 5);
              iVar4 = local_78;
              local_2c = puVar15;
              do {
                if (local_7c < local_74) {
                  iVar7 = local_7c;
                  do {
                    *(undefined1 *)(local_28 + iVar4 * *(int *)(param_1 + 0x3c) + iVar7 * 2) =
                         (local_68 + (int)puVar15)[iVar7];
                    iVar7 = iVar7 + 2;
                    local_2c = puVar15;
                  } while (iVar7 < local_74);
                }
                iVar4 = iVar4 + 1;
                puVar15 = puVar15 + 0x20;
              } while (iVar4 < local_70);
              iVar4 = *(int *)(param_1 + 0x34);
            }
          }
          else {
            FUN_600045c0(param_1,&local_7c,local_6c,local_28,(int)local_68);
            iVar4 = *(int *)(param_1 + 0x34);
          }
          if ((iVar4 == 2) && (*(int *)(param_1 + 0x58) == 1)) {
            local_28 = local_28 + -1;
          }
          else {
            local_28 = local_28 + 1;
          }
        }
        local_6c = local_6c + 1;
      }
      if (((iVar4 != 0xff) || (*(int *)(param_1 + 0x58) != 0xff)) &&
         (iVar4 = local_28, iVar7 = local_6c, local_6c < *(int *)(param_1 + 0x30))) {
        do {
          FUN_600045c0(param_1,&local_7c,iVar7,iVar4,(int)puVar15);
          if ((*(int *)(param_1 + 0x34) == 2) && (*(int *)(param_1 + 0x58) == 1)) {
            iVar4 = iVar4 + -1;
          }
          else {
            iVar4 = iVar4 + 1;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(param_1 + 0x30));
      }
    }
  }
  return;
}



/* ===== 60002bb0  FUN_60002bb0  size=2959 ===== */

void __cdecl
FUN_60002bb0(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            char param_7)

{
  short *psVar1;
  short *psVar2;
  short sVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  short *psVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 local_5bc [1352];
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined1 *local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined1 *local_38;
  int local_34;
  int local_30;
  undefined1 *local_2c;
  int local_28;
  int local_24;
  undefined1 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_60 = (undefined1 *)0x0;
  if (*(int *)(param_1 + 0x4de8) == 1) {
    iVar4 = *(int *)(param_1 + 0x37b8);
    if (iVar4 == 2) {
      iVar11 = *(int *)(param_1 + 0x37bc);
      if (iVar11 == 1) {
        iVar13 = 0;
        iVar7 = *(int *)(param_1 + 0x37c0) + -1;
        if (*(int *)(param_1 + 0x37c0) != 0) {
          local_24 = iVar7 * 0x10;
          iVar9 = local_24;
          do {
            iVar7 = iVar7 + -1;
            iVar6 = iVar9 + 4;
            iVar12 = iVar9 + 8;
            iVar9 = iVar9 + -0x10;
            iVar13 = iVar13 + *(int *)(iVar6 + *(int *)(param_1 + 0x37cc)) *
                              *(int *)(iVar12 + *(int *)(param_1 + 0x37cc));
          } while (iVar7 != -1);
          local_28 = 1;
        }
        local_54 = iVar13 * 0x40 * param_4 * 2 + *(int *)(*(int *)(param_1 + 0x4dec) + 4);
        local_58 = iVar13 * 0x100 + local_54;
        goto LAB_60002bf9;
      }
    }
    else {
      iVar11 = *(int *)(param_1 + 0x37bc);
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x37b8);
    iVar11 = *(int *)(param_1 + 0x37bc);
  }
  local_58 = 0;
  local_54 = 0;
LAB_60002bf9:
  local_50 = *(int *)(param_1 + 0x4834);
  iVar4 = FUN_60001000((int *)(param_1 + 4),iVar4 * param_6,iVar11 * param_6,param_4,param_5,
                       *(int *)(param_1 + 0x30),*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x20),
                       *(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x28),(int *)(param_2 + 0x2c),
                       &local_74);
  if (iVar4 == 0) {
    local_64 = *(int *)(param_2 + 0x2c);
    iVar4 = *(int *)(param_1 + 0x34);
    if ((iVar4 == 2) && (*(int *)(param_1 + 0x58) == 1)) {
      if (*(int *)(param_2 + 0x38) == 0) {
        local_64 = local_64 + 2;
      }
      else if (*(int *)(param_2 + 0x38) == 1) {
        local_64 = local_64 + 1;
      }
    }
    iVar11 = *(int *)(param_1 + 0x37c0);
    local_24 = 0;
    while( true ) {
      puVar5 = local_60;
      if (iVar4 == 3) {
        iVar7 = 3;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x30);
      }
      iVar13 = iVar11;
      if (iVar7 <= iVar11) {
        if (iVar4 == 3) {
          iVar13 = 3;
        }
        else {
          iVar13 = *(int *)(param_1 + 0x30);
        }
      }
      if (iVar13 <= local_24) break;
      if ((*(int *)(param_1 + 0x58) != 4) || (local_24 < 1)) {
        local_3c = local_24 * 0x10;
        local_2c = *(undefined1 **)(param_1 + 0x37b8);
        iVar13 = local_3c + *(int *)(param_1 + 0x37cc);
        iVar11 = *(int *)(iVar13 + 4);
        local_44 = (int)local_2c / iVar11;
        local_28 = *(int *)(param_1 + 0x37bc);
        iVar7 = *(int *)(iVar13 + 8);
        local_20 = (undefined1 *)CONCAT31((int3)((uint)local_44 >> 8),param_7);
        local_5c = local_28 / iVar7;
        if (param_7 == '\0') {
          if ((((*(int *)(param_1 + 0x4de8) == 1) && (local_2c == (undefined1 *)0x2)) &&
              (local_28 == 1)) && (param_6 != 1)) {
            local_38 = (undefined1 *)0x0;
            puVar5 = local_5bc;
            local_5c = param_6 * 8;
            if (0 < iVar11) {
              local_40 = param_6 * local_44;
              iVar4 = param_6;
              do {
                iVar7 = 0;
                if (0 < local_5c) {
                  local_4c = 0;
                  do {
                    iVar13 = local_4c;
                    iVar11 = local_50;
                    if (local_44 == 2) {
                      local_18 = iVar4 + -1;
                      psVar2 = (short *)(local_50 + iVar7 * 2);
                      local_60 = (undefined1 *)(iVar7 * 2);
                      sVar3 = *psVar2;
                      puVar8 = puVar5 + iVar7 * 4;
                      local_1c = iVar7 << 2;
                      local_14 = iVar4;
                      *puVar8 = (char)(*(short *)(local_54 + iVar4 * 2 + -2 + iVar7 * 2) + 1 +
                                       sVar3 * 3 >> 2);
                      puVar8[1] = (char)(psVar2[1] + 2 + sVar3 * 3 >> 2);
                      iVar4 = local_14;
                      if (1 < local_18) {
                        iVar11 = local_14 + -1;
                        psVar10 = psVar2 + 1;
                        iVar13 = local_1c;
                        local_48 = iVar7;
                        do {
                          sVar3 = *psVar10;
                          iVar13 = iVar13 + 2;
                          puVar8 = puVar5 + iVar13;
                          *puVar8 = (char)(sVar3 * 3 + 1 + (int)psVar10[-1] >> 2);
                          psVar1 = psVar10 + 1;
                          psVar10 = psVar10 + 1;
                          puVar8[1] = (char)(sVar3 * 3 + 2 + (int)*psVar1 >> 2);
                          iVar4 = param_6;
                          iVar7 = local_48;
                        } while ((int)psVar10 < (int)(psVar2 + iVar11));
                      }
                      iVar9 = local_58;
                      iVar11 = local_50 + iVar4 * 2;
                      iVar13 = *(short *)(iVar11 + -2 + (int)local_60) * 3;
                      local_20 = puVar5;
                      puVar8[2] = (char)(*(short *)(iVar11 + -4 + (int)local_60) + 1 + iVar13 >> 2);
                      puVar8[3] = (char)(*(short *)(iVar9 + (int)local_60) + 2 + iVar13 >> 2);
                      puVar5 = local_20;
                    }
                    else {
                      iVar9 = 0;
                      if (0 < iVar4) {
                        local_20 = (undefined1 *)(iVar7 * 2);
                        if (iVar4 < 6) {
                          puVar8 = puVar5 + iVar7 * 4;
                        }
                        else {
                          iVar12 = iVar4 + -6;
                          iVar6 = local_50 + local_4c;
                          puVar8 = puVar5 + iVar7 * 4;
                          do {
                            puVar8[iVar9] = *(undefined1 *)(iVar6 + iVar9 * 2);
                            puVar8[iVar9 + 1] = *(undefined1 *)(iVar6 + 2 + iVar9 * 2);
                            puVar8[iVar9 + 2] = *(undefined1 *)(iVar6 + 4 + iVar9 * 2);
                            puVar8[iVar9 + 3] = *(undefined1 *)(iVar6 + 6 + iVar9 * 2);
                            puVar8[iVar9 + 4] = *(undefined1 *)(iVar6 + 8 + iVar9 * 2);
                            iVar9 = iVar9 + 5;
                            iVar4 = param_6;
                          } while (iVar9 <= iVar12);
                        }
                        do {
                          puVar8[iVar9] = *(undefined1 *)(iVar11 + iVar13 + iVar9 * 2);
                          iVar9 = iVar9 + 1;
                        } while (iVar9 < iVar4);
                      }
                    }
                    iVar7 = iVar7 + 8;
                    local_4c = local_4c + 0x10;
                  } while (iVar7 < local_5c);
                  iVar11 = *(int *)(local_3c + 4 + *(int *)(param_1 + 0x37cc));
                }
                local_50 = local_50 + 0x80;
                local_58 = local_58 + 0x80;
                local_54 = local_54 + 0x80;
                local_38 = local_38 + 1;
                puVar5 = puVar5 + local_40;
              } while ((int)local_38 < iVar11);
              iVar4 = *(int *)(param_1 + 0x34);
            }
          }
          else {
            puVar5 = (undefined1 *)0x0;
            if (0 < iVar7) {
              local_28 = local_5c * param_6 * 0x20;
              iVar4 = 0;
              do {
                local_38 = local_5bc + iVar4;
                local_34 = 0;
                if (0 < iVar11) {
                  do {
                    iVar7 = 0;
                    if (0 < param_6) {
                      do {
                        iVar11 = 0;
                        if (0 < param_6) {
                          local_48 = local_5c * 0x20;
                          do {
                            iVar13 = 0;
                            if (0 < local_48) {
                              do {
                                if (0 < local_44) {
                                  iVar9 = iVar11 * local_44 + local_48 * iVar7;
                                  puVar8 = local_38 + iVar13 + iVar9;
                                  do {
                                    *puVar8 = *(undefined1 *)(local_50 + iVar7 * 0x10 + iVar11 * 2);
                                    puVar8 = puVar8 + 1;
                                  } while ((int)puVar8 < (int)(local_38 + local_44 + iVar13 + iVar9)
                                          );
                                }
                                iVar13 = iVar13 + 0x20;
                                local_4c = iVar11;
                              } while (iVar13 < local_48);
                            }
                            iVar11 = iVar11 + 1;
                            local_40 = iVar7;
                          } while (iVar11 < param_6);
                        }
                        iVar7 = iVar7 + 1;
                      } while (iVar7 < param_6);
                      iVar13 = local_3c + *(int *)(param_1 + 0x37cc);
                      iVar11 = *(int *)(iVar13 + 4);
                    }
                    local_38 = local_38 + local_44 * param_6;
                    local_50 = local_50 + 0x80;
                    local_34 = local_34 + 1;
                  } while (local_34 < iVar11);
                  iVar7 = *(int *)(iVar13 + 8);
                  local_30 = iVar4;
                  local_2c = puVar5;
                }
                puVar5 = puVar5 + 1;
                iVar4 = iVar4 + local_28;
              } while ((int)puVar5 < iVar7);
              iVar4 = *(int *)(param_1 + 0x34);
            }
          }
        }
        else {
          local_4c = 0;
          if (0 < iVar7) {
            local_40 = param_6 * 0x20 * local_5c;
            iVar4 = 0;
            do {
              puVar5 = local_5bc + iVar4;
              local_38 = (undefined1 *)0x0;
              if (0 < iVar11) {
                local_28 = local_5c * param_6;
                iVar7 = param_6 * local_44;
                do {
                  if (0 < local_28) {
                    iVar13 = 0;
                    iVar11 = 0;
                    local_30 = 0;
                    do {
                      iVar9 = 0;
                      if (0 < iVar7) {
                        if (5 < iVar7) {
                          iVar6 = local_50 + iVar11;
                          do {
                            puVar5[iVar9 + iVar13] = *(undefined1 *)(iVar6 + iVar9 * 2);
                            puVar5[iVar9 + iVar13 + 1] = *(undefined1 *)(iVar6 + 2 + iVar9 * 2);
                            puVar5[iVar9 + iVar13 + 2] = *(undefined1 *)(iVar6 + 4 + iVar9 * 2);
                            puVar5[iVar9 + iVar13 + 3] = *(undefined1 *)(iVar6 + 6 + iVar9 * 2);
                            puVar5[iVar9 + iVar13 + 4] = *(undefined1 *)(iVar6 + 8 + iVar9 * 2);
                            iVar9 = iVar9 + 5;
                            local_34 = iVar7;
                          } while (iVar9 <= iVar7 + -6);
                        }
                        do {
                          puVar5[iVar9 + iVar13] = *(undefined1 *)(local_50 + iVar11 + iVar9 * 2);
                          iVar9 = iVar9 + 1;
                        } while (iVar9 < iVar7);
                      }
                      iVar11 = iVar11 + 0x10;
                      local_30 = local_30 + 1;
                      iVar13 = iVar13 + 0x20;
                    } while (local_30 < local_28);
                    iVar13 = local_3c + *(int *)(param_1 + 0x37cc);
                    iVar11 = *(int *)(iVar13 + 4);
                    local_2c = puVar5;
                  }
                  local_50 = local_50 + 0x80;
                  local_38 = local_38 + 1;
                  puVar5 = puVar5 + iVar7;
                } while ((int)local_38 < iVar11);
                iVar7 = *(int *)(iVar13 + 8);
                local_48 = iVar4;
              }
              local_4c = local_4c + 1;
              iVar4 = iVar4 + local_40;
            } while (local_4c < iVar7);
            iVar4 = *(int *)(param_1 + 0x34);
          }
        }
        local_60 = local_5bc;
        if ((iVar4 == 3) && (local_24 != 0)) {
          if (local_24 == 2) {
            local_64 = local_64 + 1;
          }
          if (local_70 < local_68) {
            iVar7 = local_70 << 5;
            iVar4 = local_74;
            iVar11 = local_70;
            do {
              for (; iVar4 < local_6c; iVar4 = iVar4 + 2) {
                *(undefined1 *)(local_64 + iVar11 * *(int *)(param_1 + 0x3c) + iVar4 * 2) =
                     local_60[iVar4 + iVar7];
                local_5c = iVar7;
              }
              iVar11 = iVar11 + 1;
              iVar7 = iVar7 + 0x20;
              iVar4 = local_74;
            } while (iVar11 < local_68);
            iVar4 = *(int *)(param_1 + 0x34);
          }
        }
        else {
          FUN_600045c0(param_1,&local_74,local_24,local_64,(int)local_60);
          iVar4 = *(int *)(param_1 + 0x34);
        }
        if ((iVar4 == 2) && (*(int *)(param_1 + 0x58) == 1)) {
          iVar11 = *(int *)(param_1 + 0x37c0);
          local_64 = local_64 + -1;
        }
        else {
          iVar11 = *(int *)(param_1 + 0x37c0);
          local_64 = local_64 + 1;
        }
      }
      local_24 = local_24 + 1;
    }
    iVar11 = local_24;
    if ((*(int *)(param_1 + 0x74) != 0) &&
       (iVar11 = *(int *)(param_1 + 0x54), iVar11 + -1 != *(int *)(param_2 + 0x38))) {
      iVar11 = *(int *)(param_1 + 0x30);
    }
    if (((iVar4 != 0xff) || (*(int *)(param_1 + 0x58) != 0xff)) &&
       (iVar4 = local_64, iVar11 < *(int *)(param_1 + 0x30))) {
      do {
        FUN_600045c0(param_1,&local_74,iVar11,iVar4,(int)puVar5);
        if ((*(int *)(param_1 + 0x34) == 2) && (*(int *)(param_1 + 0x58) == 1)) {
          iVar4 = iVar4 + -1;
        }
        else {
          iVar4 = iVar4 + 1;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(param_1 + 0x30));
    }
  }
  return;
}



/* ===== 600037a0  FUN_600037a0  size=842 ===== */

void __cdecl FUN_600037a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_28;
  int local_1c;
  
  local_28 = *(int *)(param_1 + 0x4834);
  iVar2 = FUN_60001000((int *)(param_1 + 4),param_5,param_5,param_3,param_4,*(int *)(param_1 + 0x30)
                       ,*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24),
                       *(uint *)(param_1 + 0x28),(int *)(param_2 + 0x2c),&local_44);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0x34);
    if ((iVar2 == 2) && (*(int *)(param_1 + 0x58) == 1)) {
      local_30 = *(int *)(param_2 + 0x2c) + 2;
    }
    else {
      local_30 = *(int *)(param_2 + 0x2c);
    }
    local_1c = *(int *)(param_1 + 0x30);
    local_34 = 0;
    if (0 < local_1c) {
      do {
        if (local_34 < *(int *)(param_1 + 0x37c0)) {
          iVar3 = local_34 * 0x10;
          iVar7 = 0;
          iVar4 = iVar3 + *(int *)(param_1 + 0x37cc);
          iVar5 = *(int *)(iVar4 + 8);
          if (0 < iVar5) {
            iVar2 = *(int *)(iVar3 + 4 + *(int *)(param_1 + 0x37cc));
            do {
              iVar6 = 0;
              if (0 < iVar2) {
                do {
                  if (local_40 < local_38) {
                    iVar5 = local_40 << 4;
                    iVar2 = local_40;
                    do {
                      if (local_44 < local_3c) {
                        iVar4 = local_44;
                        while( true ) {
                          local_1c = local_1c * iVar4;
                          iVar1 = iVar4 * 2;
                          iVar4 = iVar4 + 1;
                          *(undefined1 *)(local_1c + local_30 + iVar2 * *(int *)(param_1 + 0x3c)) =
                               *(undefined1 *)(local_28 + iVar5 + iVar1);
                          if (local_3c <= iVar4) break;
                          local_1c = *(int *)(param_1 + 0x30);
                        }
                        local_1c = *(int *)(param_1 + 0x30);
                      }
                      iVar2 = iVar2 + 1;
                      iVar5 = iVar5 + 0x10;
                    } while (iVar2 < local_38);
                    iVar4 = *(int *)(param_1 + 0x37cc) + iVar3;
                    iVar2 = *(int *)(iVar4 + 4);
                  }
                  iVar6 = iVar6 + 1;
                  local_28 = local_28 + 0x80;
                } while (iVar6 < iVar2);
                iVar5 = *(int *)(iVar4 + 8);
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < iVar5);
            iVar2 = *(int *)(param_1 + 0x34);
          }
        }
        else if ((local_34 == 3) && (iVar2 == 5)) {
          iVar5 = local_40;
          if (local_40 < local_38) {
            do {
              iVar2 = local_44;
              if (local_44 < local_3c) {
                while( true ) {
                  local_1c = local_1c * iVar2;
                  iVar2 = iVar2 + 1;
                  *(undefined1 *)(local_1c + iVar5 * *(int *)(param_1 + 0x3c) + local_30) = 0xff;
                  if (local_3c <= iVar2) break;
                  local_1c = *(int *)(param_1 + 0x30);
                }
                local_1c = *(int *)(param_1 + 0x30);
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < local_38);
            iVar2 = *(int *)(param_1 + 0x34);
          }
          local_28 = local_28 + 0x80;
        }
        while( true ) {
          if ((iVar2 == 2) && (*(int *)(param_1 + 0x58) == 1)) {
            local_30 = local_30 + -1;
          }
          else {
            local_30 = local_30 + 1;
          }
          local_34 = local_34 + 1;
          if (local_1c <= local_34) {
            return;
          }
          if ((local_34 < 1) || (*(int *)(param_1 + 0x58) != 4)) break;
          iVar5 = local_40;
          if (local_40 < local_38) {
            do {
              iVar2 = local_44;
              if (local_44 < local_3c) {
                while( true ) {
                  if (local_34 < 3) {
                    iVar3 = iVar5 * *(int *)(param_1 + 0x3c) + local_30;
                    *(undefined1 *)(local_1c * iVar2 + iVar3) =
                         *(undefined1 *)(local_1c * iVar2 + -1 + iVar3);
                  }
                  else {
                    *(undefined1 *)(local_1c * iVar2 + iVar5 * *(int *)(param_1 + 0x3c) + local_30)
                         = 0xff;
                  }
                  iVar2 = iVar2 + 1;
                  if (local_3c <= iVar2) break;
                  local_1c = *(int *)(param_1 + 0x30);
                }
                local_1c = *(int *)(param_1 + 0x30);
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < local_38);
            iVar2 = *(int *)(param_1 + 0x34);
          }
        }
      } while( true );
    }
  }
  return;
}



/* ===== 60003b50  FUN_60003b50  size=1049 ===== */

void __cdecl FUN_60003b50(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_18;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 5)) {
    return;
  }
  iVar1 = FUN_60001000((int *)(param_1 + 4),*(int *)(param_1 + 0x37b8) * param_5,
                       *(int *)(param_1 + 0x37bc) * param_5,param_3,param_4,*(int *)(param_1 + 0x30)
                       ,*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24),
                       *(uint *)(param_1 + 0x28),(int *)(param_2 + 0x2c),&local_34);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x2c);
    local_18 = *(int *)(param_1 + 0x30);
    if (local_18 == 3) {
      for (; local_30 < local_28; local_30 = local_30 + 1) {
        iVar7 = local_34 * 3;
        if (iVar7 < local_2c * 3) {
          do {
            iVar5 = local_30 * *(int *)(param_1 + 0x3c) + iVar1;
            iVar6 = (int)(short)(ushort)*(byte *)(iVar5 + 2 + iVar7);
            iVar3 = (int)(short)(ushort)*(byte *)(iVar5 + iVar7);
            iVar2 = iVar3 + (iVar6 * 0x167 + -0xb2f5 >> 8);
            if (iVar2 < 0x100) {
              if (iVar2 < 0) {
                iVar2 = 0;
              }
            }
            else {
              iVar2 = 0xff;
            }
            iVar4 = (int)(short)(ushort)*(byte *)(iVar5 + 1 + iVar7);
            iVar6 = (iVar4 * -0x58 + 0x87f6 + iVar6 * -0xb7 >> 8) + iVar3;
            if (iVar6 < 0x100) {
              if (iVar6 < 0) {
                iVar6 = 0;
              }
            }
            else {
              iVar6 = 0xff;
            }
            iVar3 = (iVar4 * 0x1c6 + -0xe251 >> 8) + iVar3;
            if (iVar3 < 0x100) {
              if (iVar3 < 0) {
                iVar3 = 0;
              }
            }
            else {
              iVar3 = 0xff;
            }
            if (*(int *)(param_1 + 0x34) == 2) {
              *(char *)(iVar5 + iVar7) = (char)iVar3;
              *(char *)(iVar7 + 1 + *(int *)(param_1 + 0x3c) * local_30 + iVar1) = (char)iVar6;
              *(char *)(iVar7 + 2 + iVar1 + *(int *)(param_1 + 0x3c) * local_30) = (char)iVar2;
            }
            else {
              *(char *)(iVar5 + iVar7) = (char)iVar2;
              *(char *)(iVar7 + 1 + *(int *)(param_1 + 0x3c) * local_30 + iVar1) = (char)iVar6;
              *(char *)(iVar7 + 2 + iVar1 + *(int *)(param_1 + 0x3c) * local_30) = (char)iVar3;
            }
            iVar7 = iVar7 + 3;
          } while (iVar7 < local_2c * 3);
        }
      }
    }
    else if (local_30 < local_28) {
      local_24 = local_18 * local_2c;
      do {
        iVar7 = local_18 * local_34;
        if (iVar7 < local_24) {
          do {
            iVar6 = local_30 * *(int *)(param_1 + 0x3c) + iVar1;
            iVar2 = (int)(short)(ushort)*(byte *)(iVar6 + 2 + iVar7);
            iVar5 = (int)(short)(ushort)*(byte *)(iVar6 + iVar7);
            iVar3 = (iVar2 * 0x167 + -0xb2f5 >> 8) + iVar5;
            if (iVar3 < 0x100) {
              if (iVar3 < 0) {
                iVar3 = 0;
              }
            }
            else {
              iVar3 = 0xff;
            }
            iVar4 = (int)(short)(ushort)*(byte *)(iVar6 + 1 + iVar7);
            iVar2 = (iVar4 * -0x58 + 0x87f6 + iVar2 * -0xb7 >> 8) + iVar5;
            if (iVar2 < 0x100) {
              if (iVar2 < 0) {
                iVar2 = 0;
              }
            }
            else {
              iVar2 = 0xff;
            }
            iVar5 = (iVar4 * 0x1c6 + -0xe251 >> 8) + iVar5;
            if (iVar5 < 0x100) {
              if (iVar5 < 0) {
                iVar5 = 0;
              }
            }
            else {
              iVar5 = 0xff;
            }
            if (*(int *)(param_1 + 0x58) == 6) {
              *(char *)(iVar6 + iVar7) = -1 - (char)iVar3;
              *(char *)(iVar7 + 1 + *(int *)(param_1 + 0x3c) * local_30 + iVar1) = -1 - (char)iVar2;
              *(char *)(iVar7 + 2 + iVar1 + *(int *)(param_1 + 0x3c) * local_30) = -1 - (char)iVar5;
              local_18 = *(int *)(param_1 + 0x30);
              local_24 = local_18 * local_2c;
            }
            else if (*(int *)(param_1 + 0x58) == 3) {
              *(char *)(iVar6 + iVar7) = (char)iVar3;
              *(char *)(iVar7 + 1 + *(int *)(param_1 + 0x3c) * local_30 + iVar1) = (char)iVar2;
              *(char *)(iVar7 + 2 + iVar1 + *(int *)(param_1 + 0x3c) * local_30) = (char)iVar5;
              local_18 = *(int *)(param_1 + 0x30);
              local_24 = local_18 * local_2c;
            }
            iVar7 = iVar7 + local_18;
          } while (iVar7 < local_24);
        }
        local_30 = local_30 + 1;
      } while (local_30 < local_28);
    }
  }
  return;
}



/* ===== 60003fe0  FUN_60003fe0  size=477 ===== */

void __cdecl
FUN_60003fe0(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,char param_7)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x74) != 0) && (*(int *)(param_1 + 0x4de0) == 0)) {
    FUN_60001490(param_1,param_2,param_3,param_4,param_5,param_6,0,param_7);
    return;
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x68) != 0)) {
    FUN_600013e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  if ((iVar1 == 0) && (*(int *)(param_1 + 0x68) != 0)) {
    FUN_600037a0(param_1,param_2,param_4,param_5,param_6);
    FUN_60003b50(param_1,param_2,param_4,param_5,param_6);
    return;
  }
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x68) != 0)) {
    if (*(int *)(param_1 + 0x34) != 3) {
      FUN_600037a0(param_1,param_2,param_4,param_5,param_6);
      return;
    }
    FUN_600013e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  if ((param_3[2] == 0) && (*(int *)(param_1 + 0x4de0) == 0)) {
    FUN_60001490(param_1,param_2,param_3,param_4,param_5,param_6,1,param_7);
    return;
  }
  FUN_60002bb0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* ===== 600041c0  FUN_600041c0  size=894 ===== */

void __cdecl FUN_600041c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_28;
  int local_24;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + 0x34);
  if (((iVar5 != 2) && (iVar5 != 1)) && (iVar5 != 5)) {
    return;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar5 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
    if (iVar5 == 0) {
      uVar6 = (int)*(uint *)(param_1 + 0x28) >> 0x1f;
      iVar5 = (*(uint *)(param_1 + 0x28) ^ uVar6) - uVar6;
    }
    local_24 = *(int *)(param_1 + 0x30);
    local_28 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) * local_24;
    if (local_28 == 0) {
      local_28 = *(int *)(param_1 + 0x24) * local_24;
    }
    if (local_24 == 3) {
      iVar3 = iVar5 + -1;
      if (iVar5 != 0) {
        do {
          iVar5 = 0;
          if (0 < local_28) {
            do {
              iVar8 = iVar3 * *(int *)(param_1 + 0x3c) + iVar1;
              iVar9 = (int)(short)(ushort)*(byte *)(iVar8 + 2 + iVar5);
              iVar7 = (int)(short)(ushort)*(byte *)(iVar8 + iVar5);
              iVar2 = (int)(short)(ushort)*(byte *)(iVar8 + 1 + iVar5);
              iVar4 = iVar7 + (iVar9 * 0x167 + -0xb2f5 >> 8);
              if (iVar4 < 0x100) {
                if (iVar4 < 0) {
                  iVar4 = 0;
                }
              }
              else {
                iVar4 = 0xff;
              }
              iVar9 = (iVar2 * -0x58 + 0x87f6 + iVar9 * -0xb7 >> 8) + iVar7;
              if (iVar9 < 0x100) {
                if (iVar9 < 0) {
                  iVar9 = 0;
                }
              }
              else {
                iVar9 = 0xff;
              }
              iVar7 = (iVar2 * 0x1c6 + -0xe251 >> 8) + iVar7;
              if (iVar7 < 0x100) {
                if (iVar7 < 0) {
                  iVar7 = 0;
                }
              }
              else {
                iVar7 = 0xff;
              }
              if (*(int *)(param_1 + 0x34) == 2) {
                *(char *)(iVar8 + iVar5) = (char)iVar7;
                *(char *)(iVar5 + 1 + *(int *)(param_1 + 0x3c) * iVar3 + iVar1) = (char)iVar9;
                *(char *)(iVar5 + 2 + iVar1 + *(int *)(param_1 + 0x3c) * iVar3) = (char)iVar4;
              }
              else {
                *(char *)(iVar8 + iVar5) = (char)iVar4;
                *(char *)(iVar5 + 1 + *(int *)(param_1 + 0x3c) * iVar3 + iVar1) = (char)iVar9;
                *(char *)(iVar5 + 2 + iVar1 + *(int *)(param_1 + 0x3c) * iVar3) = (char)iVar7;
              }
              iVar5 = iVar5 + *(int *)(param_1 + 0x30);
            } while (iVar5 < local_28);
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != -1);
      }
    }
    else {
      iVar3 = iVar5 + -1;
      if (iVar5 != 0) {
        do {
          iVar5 = 0;
          if (0 < local_28) {
            do {
              iVar9 = iVar3 * *(int *)(param_1 + 0x3c) + iVar1;
              iVar4 = (int)(short)(ushort)*(byte *)(iVar9 + 2 + iVar5);
              iVar8 = (int)(short)(ushort)*(byte *)(iVar9 + iVar5);
              iVar2 = (int)(short)(ushort)*(byte *)(iVar9 + 1 + iVar5);
              iVar7 = (iVar4 * 0x167 + -0xb2f5 >> 8) + iVar8;
              if (iVar7 < 0x100) {
                if (iVar7 < 0) {
                  iVar7 = 0;
                }
              }
              else {
                iVar7 = 0xff;
              }
              iVar4 = (iVar2 * -0x58 + 0x87f6 + iVar4 * -0xb7 >> 8) + iVar8;
              if (iVar4 < 0x100) {
                if (iVar4 < 0) {
                  iVar4 = 0;
                }
              }
              else {
                iVar4 = 0xff;
              }
              iVar8 = (iVar2 * 0x1c6 + -0xe251 >> 8) + iVar8;
              if (iVar8 < 0x100) {
                if (iVar8 < 0) {
                  iVar8 = 0;
                }
              }
              else {
                iVar8 = 0xff;
              }
              if (*(int *)(param_1 + 0x58) == 6) {
                *(char *)(iVar9 + iVar5) = -1 - (char)iVar7;
                *(char *)(iVar5 + 1 + *(int *)(param_1 + 0x3c) * iVar3 + iVar1) = -1 - (char)iVar4;
                *(char *)(iVar5 + 2 + iVar1 + *(int *)(param_1 + 0x3c) * iVar3) = -1 - (char)iVar8;
                local_24 = *(int *)(param_1 + 0x30);
              }
              else if (*(int *)(param_1 + 0x58) == 3) {
                *(char *)(iVar9 + iVar5) = (char)iVar7;
                *(char *)(iVar5 + 1 + *(int *)(param_1 + 0x3c) * iVar3 + iVar1) = (char)iVar4;
                *(char *)(iVar5 + 2 + *(int *)(param_1 + 0x3c) * iVar3 + iVar1) = (char)iVar8;
                *(undefined1 *)(iVar5 + 3 + iVar1 + *(int *)(param_1 + 0x3c) * iVar3) = 0xff;
                local_24 = *(int *)(param_1 + 0x30);
              }
              iVar5 = iVar5 + local_24;
            } while (iVar5 < local_28);
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != -1);
      }
    }
  }
  return;
}



/* ===== 600045c0  FUN_600045c0  size=743 ===== */

void __cdecl FUN_600045c0(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_1c;
  
  if ((*(int *)(param_1 + 0x30) <= param_3) && (*(int *)(param_1 + 0x34) != 3)) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x58);
  if ((iVar7 == 4) && (*(int *)(param_1 + 0x34) == 5)) {
    iVar7 = param_2[1];
    iVar5 = param_2[3];
    if (iVar7 < iVar5) {
      local_1c = param_2[2];
      iVar3 = iVar7 << 5;
      do {
        iVar2 = *param_2;
        if (iVar2 < local_1c) {
          iVar5 = param_5 + iVar3;
          do {
            *(undefined1 *)(*(int *)(param_1 + 0x3c) * iVar7 + param_4 + iVar2 * 4) =
                 *(undefined1 *)(iVar5 + iVar2);
            *(undefined1 *)(*(int *)(param_1 + 0x3c) * iVar7 + param_4 + 1 + iVar2 * 4) =
                 *(undefined1 *)(iVar5 + iVar2);
            *(undefined1 *)(*(int *)(param_1 + 0x3c) * iVar7 + param_4 + 2 + iVar2 * 4) =
                 *(undefined1 *)(iVar5 + iVar2);
            *(undefined1 *)(*(int *)(param_1 + 0x3c) * iVar7 + param_4 + 3 + iVar2 * 4) = 0xff;
            iVar2 = iVar2 + 1;
            local_1c = param_2[2];
          } while (iVar2 < local_1c);
          iVar5 = param_2[3];
        }
        iVar7 = iVar7 + 1;
        iVar3 = iVar3 + 0x20;
      } while (iVar7 < iVar5);
    }
  }
  else if (((iVar7 == 3) || (iVar7 == 1)) && (*(int *)(param_1 + 0x34) == 5)) {
    if (param_3 < 3) {
      iVar7 = param_2[1];
      iVar5 = param_2[3];
      if (iVar7 < iVar5) {
        iVar3 = param_2[2];
        iVar2 = iVar7 << 5;
        do {
          iVar4 = *param_2;
          if (iVar4 < iVar3) {
            do {
              *(undefined1 *)(param_4 + iVar7 * *(int *)(param_1 + 0x3c) + iVar4 * 4) =
                   *(undefined1 *)(param_5 + iVar2 + iVar4);
              iVar3 = param_2[2];
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar3);
            iVar5 = param_2[3];
          }
          iVar7 = iVar7 + 1;
          iVar2 = iVar2 + 0x20;
        } while (iVar7 < iVar5);
      }
    }
    else {
      iVar7 = param_2[1];
      iVar5 = param_2[3];
      if (iVar7 < iVar5) {
        iVar3 = param_2[2];
        do {
          iVar2 = *param_2;
          if (iVar2 < iVar3) {
            do {
              *(undefined1 *)(iVar7 * *(int *)(param_1 + 0x3c) + param_4 + iVar2 * 4) = 0xff;
              iVar3 = param_2[2];
              iVar2 = iVar2 + 1;
            } while (iVar2 < iVar3);
            iVar5 = param_2[3];
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar5);
      }
    }
  }
  else if (((iVar7 == 4) && (*(int *)(param_1 + 0x34) == 1)) ||
          ((iVar7 == 4 && (*(int *)(param_1 + 0x34) == 2)))) {
    iVar7 = param_2[1];
    iVar5 = param_2[3];
    if (iVar7 < iVar5) {
      iVar2 = iVar7 << 5;
      iVar3 = param_2[2];
      do {
        iVar4 = *param_2;
        if (iVar4 < iVar3) {
          iVar5 = iVar4 * 3;
          iVar6 = param_5 + iVar2;
          do {
            *(undefined1 *)(iVar5 + *(int *)(param_1 + 0x3c) * iVar7 + param_4) =
                 *(undefined1 *)(iVar6 + iVar4);
            *(undefined1 *)(iVar5 + 1 + *(int *)(param_1 + 0x3c) * iVar7 + param_4) =
                 *(undefined1 *)(iVar6 + iVar4);
            puVar1 = (undefined1 *)(iVar6 + iVar4);
            iVar4 = iVar4 + 1;
            *(undefined1 *)(iVar5 + 2 + param_4 + *(int *)(param_1 + 0x3c) * iVar7) = *puVar1;
            iVar3 = param_2[2];
            iVar5 = iVar5 + 3;
          } while (iVar4 < iVar3);
          iVar5 = param_2[3];
        }
        iVar7 = iVar7 + 1;
        iVar2 = iVar2 + 0x20;
      } while (iVar7 < iVar5);
    }
  }
  else {
    iVar7 = param_2[1];
    iVar5 = param_2[3];
    if (iVar7 < iVar5) {
      iVar3 = param_2[2];
      iVar2 = iVar7 << 5;
      do {
        iVar4 = *param_2;
        if (iVar4 < iVar3) {
          do {
            iVar5 = *(int *)(param_1 + 0x30) * iVar4;
            puVar1 = (undefined1 *)(param_5 + iVar2 + iVar4);
            iVar4 = iVar4 + 1;
            *(undefined1 *)(iVar5 + param_4 + iVar7 * *(int *)(param_1 + 0x3c)) = *puVar1;
            iVar3 = param_2[2];
          } while (iVar4 < iVar3);
          iVar5 = param_2[3];
        }
        iVar7 = iVar7 + 1;
        iVar2 = iVar2 + 0x20;
      } while (iVar7 < iVar5);
    }
  }
  return;
}



/* ===== 600048e0  FUN_600048e0  size=5087 ===== */

void __cdecl FUN_600048e0(undefined1 *param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  undefined1 uVar18;
  int iVar19;
  short *psVar20;
  short *psVar21;
  short *psVar22;
  undefined1 local_614 [1376];
  int local_b4 [4];
  int local_a4;
  undefined1 *local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  short *local_64;
  undefined1 *local_60;
  int local_5c;
  short *local_58;
  undefined1 *local_54;
  int local_50;
  int local_4c;
  short *local_48;
  int local_44;
  short *local_40;
  int local_3c;
  int local_38;
  undefined1 *local_34;
  int local_30;
  char local_2c;
  int local_28;
  int local_24;
  short *local_20;
  short *local_1c;
  undefined1 *local_18;
  int local_14;
  
  local_64 = (short *)0x0;
  local_68 = 0;
  local_6c = 0;
  local_70 = 0;
  local_58 = (short *)0x0;
  local_5c = 0;
  local_48 = (short *)0x0;
  local_4c = 0;
  local_2c = '\0';
  if (*(int *)(param_1 + 0x4de8) == 1) {
    psVar20 = *(short **)(param_1 + 0x37b8);
    if (psVar20 == (short *)0x2) {
      iVar7 = *(int *)(param_1 + 0x37bc);
      if (iVar7 == 1) {
        local_2c = '\x01';
        iVar17 = *(int *)(param_1 + 0x37c0) + -1;
        iVar16 = 0;
        if (*(int *)(param_1 + 0x37c0) != 0) {
          local_28 = *(int *)(param_1 + 0x37cc);
          local_24 = iVar17 * 0x10;
          iVar16 = 0;
          iVar8 = local_24;
          do {
            iVar17 = iVar17 + -1;
            iVar9 = iVar8 + 4;
            iVar19 = iVar8 + 8;
            iVar8 = iVar8 + -0x10;
            iVar16 = iVar16 + *(int *)(iVar9 + local_28) * *(int *)(iVar19 + local_28);
          } while (iVar17 != -1);
          local_30 = 1;
        }
        local_4c = iVar16 * 0x40 * param_2 * 2 + *(int *)(*(int *)(param_1 + 0x4dec) + 4);
        local_48 = (short *)(iVar16 * 0x100 + local_4c);
        local_1c = (short *)0x2;
        local_20 = psVar20;
      }
    }
    else {
      iVar7 = *(int *)(param_1 + 0x37bc);
    }
    if ((psVar20 == (short *)0x2) && (iVar7 == 2)) {
      local_2c = '\x02';
      iVar17 = *(int *)(param_1 + 0x37c0) + -1;
      iVar16 = 0;
      if (*(int *)(param_1 + 0x37c0) != 0) {
        local_28 = *(int *)(param_1 + 0x37cc);
        local_24 = iVar17 * 0x10;
        iVar16 = 0;
        iVar8 = local_24;
        do {
          iVar17 = iVar17 + -1;
          iVar9 = iVar8 + 4;
          iVar19 = iVar8 + 8;
          iVar8 = iVar8 + -0x10;
          iVar16 = iVar16 + *(int *)(iVar9 + local_28) * *(int *)(iVar19 + local_28);
        } while (iVar17 != -1);
        local_30 = 2;
      }
      local_18 = param_1;
      local_14 = param_2;
      iVar17 = iVar16 * 0x40;
      iVar8 = param_2 * 2 * iVar17;
      local_1c = (short *)0x0;
      iVar9 = iVar17 * param_2 + iVar17;
      iVar17 = iVar17 * param_2 + iVar16 * 0x80;
      piVar6 = *(int **)(param_1 + 0x4dec);
      local_6c = *piVar6;
      local_5c = local_6c + iVar9 * 2;
      local_70 = local_6c + iVar8;
      local_6c = local_6c + iVar17 * 2;
      local_4c = iVar8 + piVar6[1];
      local_48 = (short *)(piVar6[1] + iVar17 * 2);
      local_68 = piVar6[2];
      local_58 = (short *)(local_68 + iVar9 * 2);
      local_64 = (short *)(local_68 + iVar17 * 2);
      local_68 = local_68 + iVar8;
      local_20 = psVar20;
    }
  }
  else {
    psVar20 = *(short **)(param_1 + 0x37b8);
    iVar7 = *(int *)(param_1 + 0x37bc);
  }
  puVar14 = (undefined1 *)0x0;
  local_40 = *(short **)(param_1 + 0x4834);
  iVar7 = FUN_60001000((int *)(param_1 + 4),(int)psVar20 * 8,iVar7 * 8,param_2,param_3,
                       *(int *)(param_1 + 0x30),*(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x20),
                       *(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x28),(int *)(param_1 + 0x3814),
                       local_b4);
  if (iVar7 == 0) {
    iVar7 = *(int *)(param_1 + 0x34);
    if ((iVar7 == 2) && (*(int *)(param_1 + 0x58) == 1)) {
      local_28 = *(int *)(param_1 + 0x3814);
      if (*(int *)(param_1 + 0x3820) == 0) {
        local_28 = local_28 + 2;
      }
      else if (*(int *)(param_1 + 0x3820) == 1) {
        local_28 = local_28 + 1;
      }
    }
    else {
      local_28 = *(int *)(param_1 + 0x3814) + *(int *)(param_1 + 0x3820);
    }
    iVar17 = *(int *)(param_1 + 0x30);
    iVar16 = *(int *)(param_1 + 0x37c0);
    local_24 = 0;
    while( true ) {
      iVar8 = iVar17;
      if (iVar16 < iVar17) {
        iVar8 = iVar16;
      }
      if (iVar8 <= local_24) break;
      if ((*(int *)(param_1 + 0x58) != 4) || (local_24 < 1)) {
        iVar19 = local_24 * 0x10;
        iVar7 = iVar19 + *(int *)(param_1 + 0x37cc);
        iVar17 = *(int *)(iVar7 + 4);
        iVar8 = *(int *)(param_1 + 0x37b8) / iVar17;
        iVar16 = *(int *)(iVar7 + 8);
        iVar9 = *(int *)(param_1 + 0x37bc) / iVar16;
        local_a4 = iVar19;
        local_50 = iVar17;
        local_44 = iVar8;
        local_38 = iVar9;
        if (local_2c == '\x01') {
          puVar15 = (undefined1 *)0x0;
          puVar14 = local_614;
          psVar20 = local_40;
          iVar7 = local_4c;
          if (0 < iVar17) {
            do {
              local_20 = (short *)iVar8;
              iVar17 = -0x100;
              psVar21 = local_48;
              local_a0 = puVar15;
              do {
                if (local_20 == (short *)0x2) {
                  sVar1 = *psVar20;
                  puVar14[iVar17 + 0x100] = (char)(*(short *)(iVar7 + 0xe) + 1 + sVar1 * 3 >> 2);
                  puVar14[iVar17 + 0x101] = (char)(psVar20[1] + 2 + sVar1 * 3 >> 2);
                  sVar1 = psVar20[1];
                  puVar14[iVar17 + 0x102] = (char)(sVar1 * 3 + 1 + (int)*psVar20 >> 2);
                  puVar14[iVar17 + 0x103] = (char)(sVar1 * 3 + 2 + (int)psVar20[2] >> 2);
                  sVar1 = psVar20[2];
                  puVar14[iVar17 + 0x104] = (char)(sVar1 * 3 + 1 + (int)psVar20[1] >> 2);
                  puVar14[iVar17 + 0x105] = (char)(sVar1 * 3 + 2 + (int)psVar20[3] >> 2);
                  sVar1 = psVar20[3];
                  puVar14[iVar17 + 0x106] = (char)(sVar1 * 3 + 1 + (int)psVar20[2] >> 2);
                  puVar14[iVar17 + 0x107] = (char)(sVar1 * 3 + 2 + (int)psVar20[4] >> 2);
                  sVar1 = psVar20[4];
                  puVar14[iVar17 + 0x108] = (char)(sVar1 * 3 + 1 + (int)psVar20[3] >> 2);
                  puVar14[iVar17 + 0x109] = (char)(sVar1 * 3 + 2 + (int)psVar20[5] >> 2);
                  sVar1 = psVar20[5];
                  puVar14[iVar17 + 0x10a] = (char)(sVar1 * 3 + 1 + (int)psVar20[4] >> 2);
                  puVar14[iVar17 + 0x10b] = (char)(sVar1 * 3 + 2 + (int)psVar20[6] >> 2);
                  sVar1 = psVar20[6];
                  puVar14[iVar17 + 0x10c] = (char)(sVar1 * 3 + 1 + (int)psVar20[5] >> 2);
                  puVar14[iVar17 + 0x10d] = (char)(sVar1 * 3 + 2 + (int)psVar20[7] >> 2);
                  sVar1 = psVar20[7];
                  puVar14[iVar17 + 0x10e] = (char)(psVar20[6] + 1 + sVar1 * 3 >> 2);
                  puVar14[iVar17 + 0x10f] = (char)(*psVar21 + 2 + sVar1 * 3 >> 2);
                }
                else {
                  puVar14[iVar17 + 0x100] = (char)*psVar20;
                  puVar14[iVar17 + 0x101] = (char)psVar20[1];
                  puVar14[iVar17 + 0x102] = (char)psVar20[2];
                  puVar14[iVar17 + 0x103] = (char)psVar20[3];
                  puVar14[iVar17 + 0x104] = (char)psVar20[4];
                  puVar14[iVar17 + 0x105] = (char)psVar20[5];
                  puVar14[iVar17 + 0x106] = (char)psVar20[6];
                  puVar14[iVar17 + 0x107] = (char)psVar20[7];
                }
                iVar7 = iVar7 + 0x10;
                local_48 = psVar21 + 8;
                psVar20 = psVar20 + 8;
                iVar17 = iVar17 + 0x20;
                psVar21 = local_48;
              } while (iVar17 != 0);
              puVar15 = local_a0 + 1;
              puVar14 = puVar14 + (int)local_20 * 8;
              iVar8 = (int)local_20;
              local_4c = iVar7;
              local_40 = psVar20;
              local_20 = local_48;
            } while ((int)puVar15 < *(int *)(local_a4 + 4 + *(int *)(param_1 + 0x37cc)));
          }
        }
        else if (local_2c == '\x02') {
          local_30 = 0;
          if (0 < iVar16) {
            local_3c = iVar9 << 8;
            do {
              puVar14 = (undefined1 *)0x0;
              local_60 = local_614 + local_30 * local_3c;
              if (0 < local_50) {
                do {
                  if ((local_44 == 2) && (local_38 == 2)) {
                    local_9c = 7;
                    local_98 = 0;
                    local_34 = puVar14;
                    do {
                      if (local_98 == 0) {
                        sVar1 = *(short *)(local_5c + 0x70);
                        sVar3 = *(short *)(local_70 + 0x7e);
                        sVar2 = *(short *)(local_5c + 0x72);
                      }
                      else {
                        sVar1 = local_40[-8];
                        sVar2 = local_40[-7];
                        sVar3 = *(short *)(local_4c + -2);
                      }
                      local_7c = (int)sVar3;
                      local_80 = (int)sVar2;
                      local_8c = sVar1 * 3;
                      if (local_9c == 0) {
                        sVar1 = *local_58;
                        sVar2 = *(short *)(local_68 + 0xe);
                        sVar3 = local_58[1];
                      }
                      else {
                        sVar1 = local_40[8];
                        sVar2 = *(short *)(local_4c + 0x1e);
                        sVar3 = local_40[9];
                      }
                      local_84 = (int)sVar2;
                      local_88 = (int)sVar3;
                      iVar7 = local_40[1] * 3 + *local_40 * 9;
                      iVar17 = *local_40 * 9 + *(short *)(local_4c + 0xe) * 3;
                      puVar13 = local_60 + local_98;
                      puVar13[1] = (char)(local_8c + iVar7 + 7 + local_80 >> 4);
                      puVar13[0x21] = (char)(iVar7 + sVar1 * 3 + 7 + local_88 >> 4);
                      puVar14 = local_60 + local_98 + 2;
                      *puVar13 = (char)(local_8c + iVar17 + 8 + local_7c >> 4);
                      puVar13[0x20] = (char)(iVar17 + sVar1 * 3 + 8 + local_84 >> 4);
                      puVar15 = puVar14;
                      local_20 = local_40 + 1;
                      psVar20 = local_58 + 1;
                      iVar7 = local_5c + 2;
                      do {
                        local_74 = iVar7;
                        psVar22 = psVar20;
                        psVar21 = local_20;
                        sVar1 = *psVar21;
                        sVar2 = psVar21[1];
                        if (local_98 == 0) {
                          sVar3 = *(short *)(local_74 + 0x70);
                          sVar4 = *(short *)(local_74 + 0x6e);
                          sVar5 = *(short *)(local_74 + 0x72);
                        }
                        else {
                          sVar3 = psVar21[-8];
                          sVar4 = psVar21[-9];
                          sVar5 = psVar21[-7];
                        }
                        local_78 = sVar3 * 3;
                        local_88 = (int)sVar5;
                        local_8c = (int)sVar4;
                        if (local_9c == 0) {
                          sVar3 = *psVar22;
                          sVar4 = psVar22[-1];
                          sVar5 = psVar22[1];
                        }
                        else {
                          sVar3 = psVar21[8];
                          sVar4 = psVar21[7];
                          sVar5 = psVar21[9];
                        }
                        local_80 = (int)sVar5;
                        local_84 = (int)sVar4;
                        local_20 = psVar21 + 1;
                        iVar17 = psVar21[-1] * 3 + sVar1 * 9;
                        *puVar15 = (char)(iVar17 + local_78 + 8 + local_8c >> 4);
                        iVar7 = sVar1 * 9 + sVar2 * 3;
                        puVar15[1] = (char)(local_78 + iVar7 + 7 + local_88 >> 4);
                        puVar15[0x20] = (char)(iVar17 + sVar3 * 3 + 8 + local_84 >> 4);
                        puVar15[0x21] = (char)(sVar3 * 3 + iVar7 + 7 + local_80 >> 4);
                        puVar15 = puVar15 + 2;
                        psVar20 = psVar22 + 1;
                        iVar7 = local_74 + 2;
                      } while ((int)puVar15 < (int)(local_60 + local_98 + 0xe));
                      local_7c = *psVar21 * 3;
                      sVar1 = *local_20;
                      local_78 = *local_48 * 3;
                      if (local_98 == 0) {
                        sVar2 = *(short *)(local_74 + 0x72);
                        sVar3 = *(short *)(local_74 + 0x70);
                        sVar4 = *(short *)(local_6c + 0x70);
                      }
                      else {
                        sVar2 = psVar21[-7];
                        sVar3 = psVar21[-8];
                        sVar4 = local_48[-8];
                      }
                      local_80 = (int)sVar3;
                      local_84 = (int)sVar4;
                      local_90 = sVar2 * 3;
                      iVar7 = local_90;
                      if (local_9c == 0) {
                        sVar2 = psVar22[1];
                        sVar3 = *psVar22;
                        sVar4 = *local_64;
                      }
                      else {
                        sVar2 = psVar21[9];
                        sVar3 = psVar21[8];
                        sVar4 = local_48[8];
                      }
                      local_88 = (int)sVar3;
                      local_8c = (int)sVar4;
                      local_94 = sVar2 * 3;
                      iVar16 = local_7c + sVar1 * 9;
                      local_58 = psVar22 + -6;
                      local_a0 = local_60 + local_98 + 0xe;
                      local_74 = local_74 + 2;
                      local_54 = puVar14;
                      local_1c = local_20;
                      local_18 = puVar14;
                      puVar13[0xe] = (char)(iVar16 + local_90 + 8 + local_80 >> 4);
                      iVar17 = sVar1 * 9 + local_78;
                      iVar7 = iVar7 + iVar17 + 7 + local_84;
                      iVar17 = local_94 + iVar17 + 7 + local_8c;
                      puVar13[0x2e] = (char)(iVar16 + local_94 + 8 + local_88 >> 4);
                      puVar13[0xf] = (char)(iVar7 >> 4);
                      local_4c = local_4c + 0x10;
                      local_5c = local_74 + -0xe;
                      iVar16 = local_98 + 0x40;
                      iVar7 = local_9c + -1;
                      local_48 = local_48 + 8;
                      puVar13[0x2f] = (char)(iVar17 >> 4);
                      local_40 = local_20 + 1;
                      local_9c = iVar7;
                      local_98 = iVar16;
                    } while (iVar7 != -1);
                    local_60 = local_60 + 0x10;
                    local_5c = local_5c + 0x80;
                    local_58 = local_58 + 0x40;
                    iVar7 = *(int *)(param_1 + 0x37cc) + local_a4;
                    local_50 = *(int *)(iVar7 + 4);
                    local_70 = local_70 + 0x80;
                    local_6c = local_6c + 0x80;
                    local_68 = local_68 + 0x80;
                    local_64 = local_64 + 0x40;
                    local_9c = 0xffffffff;
                    puVar14 = local_34;
                  }
                  else {
                    iVar17 = *(int *)(iVar7 + 8);
                    local_30 = 0;
                    if (0 < iVar17) {
                      iVar16 = 0;
                      do {
                        local_60 = local_614 + iVar16;
                        local_34 = (undefined1 *)0x0;
                        if (0 < local_50) {
                          iVar8 = local_44 << 3;
                          psVar20 = local_64;
                          iVar9 = local_68;
                          iVar19 = local_6c;
                          do {
                            puVar14 = (undefined1 *)0x0;
                            if (0 < local_3c) {
                              iVar7 = local_38 * 0x20;
                              psVar21 = local_40;
                              do {
                                local_74 = 0;
                                if (0 < iVar8) {
                                  do {
                                    sVar1 = *psVar21;
                                    psVar21 = psVar21 + 1;
                                    iVar17 = 0;
                                    if (0 < iVar7) {
                                      do {
                                        iVar10 = 0;
                                        if (0 < local_44) {
                                          uVar18 = (undefined1)sVar1;
                                          if (local_44 < 6) {
                                            puVar15 = local_60 + (int)puVar14 + iVar17 + local_74;
                                          }
                                          else {
                                            puVar15 = local_60 + (int)puVar14 + iVar17 + local_74;
                                            do {
                                              puVar15[iVar10] = uVar18;
                                              puVar15[iVar10 + 1] = uVar18;
                                              puVar15[iVar10 + 2] = uVar18;
                                              puVar15[iVar10 + 3] = uVar18;
                                              puVar15[iVar10 + 4] = uVar18;
                                              iVar10 = iVar10 + 5;
                                            } while (iVar10 <= local_44 + -6);
                                          }
                                          do {
                                            puVar15[iVar10] = uVar18;
                                            iVar10 = iVar10 + 1;
                                          } while (iVar10 < local_44);
                                        }
                                        iVar17 = iVar17 + 0x20;
                                      } while (iVar17 < iVar7);
                                    }
                                    local_74 = local_74 + local_44;
                                    local_78 = (int)sVar1;
                                    local_54 = puVar14;
                                  } while (local_74 < iVar8);
                                }
                                puVar14 = puVar14 + iVar7;
                              } while ((int)puVar14 < local_3c);
                              iVar7 = *(int *)(param_1 + 0x37cc) + local_a4;
                              local_50 = *(int *)(iVar7 + 4);
                              local_40 = psVar21;
                            }
                            iVar19 = iVar19 + 0x80;
                            iVar9 = iVar9 + 0x80;
                            psVar20 = psVar20 + 0x40;
                            local_60 = local_60 + local_44 * 8;
                            local_5c = local_5c + 0x80;
                            local_4c = local_4c + 0x80;
                            local_48 = local_48 + 0x40;
                            local_58 = local_58 + 0x40;
                            local_70 = local_70 + 0x80;
                            local_34 = local_34 + 1;
                          } while ((int)local_34 < local_50);
                          iVar17 = *(int *)(iVar7 + 8);
                          local_80 = iVar16;
                          local_7c = iVar8;
                          local_6c = iVar19;
                          local_68 = iVar9;
                          local_64 = psVar20;
                        }
                        local_30 = local_30 + 1;
                        iVar16 = iVar16 + local_3c;
                        puVar14 = local_34;
                      } while (local_30 < iVar17);
                    }
                  }
                  puVar14 = puVar14 + 1;
                } while ((int)puVar14 < local_50);
                iVar16 = *(int *)(iVar7 + 8);
              }
              local_30 = local_30 + 1;
            } while (local_30 < iVar16);
          }
        }
        else {
          local_80 = 0;
          if (0 < iVar16) {
            iVar10 = iVar9 * 0x100;
            iVar11 = 0;
            do {
              puVar14 = local_614 + iVar11;
              local_78 = 0;
              if (0 < iVar17) {
                puVar15 = (undefined1 *)(iVar8 << 3);
                do {
                  iVar16 = 0;
                  if (0 < iVar10) {
                    iVar12 = iVar9 * 0x20;
                    psVar20 = local_40;
                    do {
                      local_50 = 0;
                      if (0 < (int)puVar15) {
                        do {
                          sVar1 = *psVar20;
                          psVar20 = psVar20 + 1;
                          iVar7 = 0;
                          if (0 < iVar12) {
                            do {
                              iVar17 = 0;
                              if (0 < iVar8) {
                                uVar18 = (undefined1)sVar1;
                                if (iVar8 < 6) {
                                  puVar13 = puVar14 + iVar7 + local_50 + iVar16;
                                }
                                else {
                                  puVar13 = puVar14 + iVar7 + local_50 + iVar16;
                                  do {
                                    puVar13[iVar17] = uVar18;
                                    puVar13[iVar17 + 1] = uVar18;
                                    puVar13[iVar17 + 2] = uVar18;
                                    puVar13[iVar17 + 3] = uVar18;
                                    puVar13[iVar17 + 4] = uVar18;
                                    iVar17 = iVar17 + 5;
                                  } while (iVar17 <= iVar8 + -6);
                                }
                                do {
                                  puVar13[iVar17] = uVar18;
                                  iVar17 = iVar17 + 1;
                                } while (iVar17 < iVar8);
                              }
                              iVar7 = iVar7 + 0x20;
                            } while (iVar7 < iVar12);
                          }
                          local_50 = local_50 + iVar8;
                          local_54 = (undefined1 *)(int)sVar1;
                          local_3c = iVar16;
                        } while (local_50 < (int)puVar15);
                      }
                      iVar16 = iVar16 + iVar12;
                    } while (iVar16 < iVar10);
                    iVar7 = *(int *)(param_1 + 0x37cc) + iVar19;
                    iVar17 = *(int *)(iVar7 + 4);
                    local_40 = psVar20;
                    local_34 = puVar14;
                    local_30 = iVar12;
                  }
                  puVar14 = puVar14 + iVar8 * 8;
                  local_78 = local_78 + 1;
                } while (local_78 < iVar17);
                iVar16 = *(int *)(iVar7 + 8);
                local_7c = iVar11;
                local_60 = puVar15;
              }
              local_80 = local_80 + 1;
              iVar11 = iVar11 + iVar10;
              local_74 = iVar10;
            } while (local_80 < iVar16);
          }
        }
        puVar14 = local_614;
        FUN_600045c0((int)param_1,local_b4,local_24,local_28,(int)puVar14);
        iVar7 = *(int *)(param_1 + 0x34);
        if ((iVar7 == 2) && (*(int *)(param_1 + 0x58) == 1)) {
          local_28 = local_28 + -1;
          iVar17 = *(int *)(param_1 + 0x30);
          iVar16 = *(int *)(param_1 + 0x37c0);
        }
        else {
          local_28 = local_28 + 1;
          iVar17 = *(int *)(param_1 + 0x30);
          iVar16 = *(int *)(param_1 + 0x37c0);
        }
      }
      local_24 = local_24 + 1;
    }
    iVar16 = local_24;
    if ((*(int *)(param_1 + 0x74) != 0) &&
       (iVar16 = *(int *)(param_1 + 0x54),
       *(int *)(param_1 + 0x54) + -1 != *(int *)(param_1 + 0x3820))) {
      iVar16 = iVar17;
    }
    if (((iVar7 != 0xff) || (*(int *)(param_1 + 0x58) != 0xff)) &&
       (iVar7 = local_28, iVar16 < iVar17)) {
      do {
        FUN_600045c0((int)param_1,local_b4,iVar16,iVar7,(int)puVar14);
        if ((*(int *)(param_1 + 0x34) == 2) && (*(int *)(param_1 + 0x58) == 1)) {
          iVar7 = iVar7 + -1;
        }
        else {
          iVar7 = iVar7 + 1;
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 < *(int *)(param_1 + 0x30));
    }
  }
  return;
}



/* ===== 60005d50  FUN_60005d50  size=1050 ===== */

void __cdecl FUN_60005d50(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_18;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if (((iVar1 != 2) && (iVar1 != 1)) && (iVar1 != 5)) {
    return;
  }
  iVar1 = FUN_60001000((int *)(param_1 + 4),*(int *)(param_1 + 0x37b8) * 8,
                       *(int *)(param_1 + 0x37bc) * 8,param_3,param_4,*(int *)(param_1 + 0x30),
                       *(int *)(param_1 + 0x3c),*(int *)(param_1 + 0x20),*(int *)(param_1 + 0x24),
                       *(uint *)(param_1 + 0x28),(int *)(param_2 + 0x2c),&local_34);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_2 + 0x2c);
    local_18 = *(int *)(param_1 + 0x30);
    if (local_18 == 3) {
      for (; local_30 < local_28; local_30 = local_30 + 1) {
        iVar7 = local_34 * 3;
        if (iVar7 < local_2c * 3) {
          do {
            iVar5 = local_30 * *(int *)(param_1 + 0x3c) + iVar1;
            iVar6 = (int)(short)(ushort)*(byte *)(iVar5 + 2 + iVar7);
            iVar3 = (int)(short)(ushort)*(byte *)(iVar5 + iVar7);
            iVar2 = iVar3 + (iVar6 * 0x167 + -0xb2f5 >> 8);
            if (iVar2 < 0x100) {
              if (iVar2 < 0) {
                iVar2 = 0;
              }
            }
            else {
              iVar2 = 0xff;
            }
            iVar4 = (int)(short)(ushort)*(byte *)(iVar5 + 1 + iVar7);
            iVar6 = (iVar4 * -0x58 + 0x87f6 + iVar6 * -0xb7 >> 8) + iVar3;
            if (iVar6 < 0x100) {
              if (iVar6 < 0) {
                iVar6 = 0;
              }
            }
            else {
              iVar6 = 0xff;
            }
            iVar3 = (iVar4 * 0x1c6 + -0xe251 >> 8) + iVar3;
            if (iVar3 < 0x100) {
              if (iVar3 < 0) {
                iVar3 = 0;
              }
            }
            else {
              iVar3 = 0xff;
            }
            if (*(int *)(param_1 + 0x34) == 2) {
              *(char *)(iVar5 + iVar7) = (char)iVar3;
              *(char *)(iVar7 + 1 + *(int *)(param_1 + 0x3c) * local_30 + iVar1) = (char)iVar6;
              *(char *)(iVar7 + 2 + iVar1 + *(int *)(param_1 + 0x3c) * local_30) = (char)iVar2;
            }
            else {
              *(char *)(iVar5 + iVar7) = (char)iVar2;
              *(char *)(iVar7 + 1 + *(int *)(param_1 + 0x3c) * local_30 + iVar1) = (char)iVar6;
              *(char *)(iVar7 + 2 + iVar1 + *(int *)(param_1 + 0x3c) * local_30) = (char)iVar3;
            }
            iVar7 = iVar7 + 3;
          } while (iVar7 < local_2c * 3);
        }
      }
    }
    else if (local_30 < local_28) {
      local_24 = local_18 * local_2c;
      do {
        iVar7 = local_18 * local_34;
        if (iVar7 < local_24) {
          do {
            iVar6 = local_30 * *(int *)(param_1 + 0x3c) + iVar1;
            iVar2 = (int)(short)(ushort)*(byte *)(iVar6 + 2 + iVar7);
            iVar5 = (int)(short)(ushort)*(byte *)(iVar6 + iVar7);
            iVar3 = (iVar2 * 0x167 + -0xb2f5 >> 8) + iVar5;
            if (iVar3 < 0x100) {
              if (iVar3 < 0) {
                iVar3 = 0;
              }
            }
            else {
              iVar3 = 0xff;
            }
            iVar4 = (int)(short)(ushort)*(byte *)(iVar6 + 1 + iVar7);
            iVar2 = (iVar4 * -0x58 + 0x87f6 + iVar2 * -0xb7 >> 8) + iVar5;
            if (iVar2 < 0x100) {
              if (iVar2 < 0) {
                iVar2 = 0;
              }
            }
            else {
              iVar2 = 0xff;
            }
            iVar5 = (iVar4 * 0x1c6 + -0xe251 >> 8) + iVar5;
            if (iVar5 < 0x100) {
              if (iVar5 < 0) {
                iVar5 = 0;
              }
            }
            else {
              iVar5 = 0xff;
            }
            if (*(int *)(param_1 + 0x58) == 6) {
              *(char *)(iVar6 + iVar7) = -1 - (char)iVar3;
              *(char *)(iVar7 + 1 + *(int *)(param_1 + 0x3c) * local_30 + iVar1) = -1 - (char)iVar2;
              *(char *)(iVar7 + 2 + iVar1 + *(int *)(param_1 + 0x3c) * local_30) = -1 - (char)iVar5;
              local_18 = *(int *)(param_1 + 0x30);
              local_24 = local_18 * local_2c;
            }
            else if (*(int *)(param_1 + 0x58) == 3) {
              *(char *)(iVar6 + iVar7) = (char)iVar3;
              *(char *)(iVar7 + 1 + *(int *)(param_1 + 0x3c) * local_30 + iVar1) = (char)iVar2;
              *(char *)(iVar7 + 2 + iVar1 + *(int *)(param_1 + 0x3c) * local_30) = (char)iVar5;
              local_18 = *(int *)(param_1 + 0x30);
              local_24 = local_18 * local_2c;
            }
            iVar7 = iVar7 + local_18;
          } while (iVar7 < local_24);
        }
        local_30 = local_30 + 1;
      } while (local_30 < local_28);
    }
  }
  return;
}



/* ===== 600061e0  FUN_600061e0  size=731 ===== */

void __cdecl
FUN_600061e0(int param_1,short *param_2,short *param_3,int param_4,uint *param_5,int param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  short asStack_8c [48];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  local_1c = param_5[1];
  iVar6 = -4;
  local_2c = param_6 * local_1c + param_4;
  do {
    sVar1 = *param_3;
    sVar2 = *param_2;
    asStack_8c[iVar6 * 4 + 0x10] = (short)((uint)(sVar1 * 0x167 + -0xb2f5) >> 8);
    *(short *)(&local_2c + iVar6 * 2) = (short)((uint)(sVar2 * 0x1c6 + -0xe251) >> 8);
    sVar3 = param_3[1];
    sVar4 = param_2[1];
    asStack_8c[iVar6 * 4 + 0x20] = (short)((uint)(sVar2 * 0x58 + -0x87f6 + sVar1 * 0xb7) >> 8);
    sVar1 = param_3[2];
    asStack_8c[iVar6 * 4 + 0x11] = (short)((uint)(sVar3 * 0x167 + -0xb2f5) >> 8);
    *(short *)((int)&local_2c + iVar6 * 8 + 2) = (short)((uint)(sVar4 * 0x1c6 + -0xe251) >> 8);
    asStack_8c[iVar6 * 4 + 0x12] = (short)((uint)(sVar1 * 0x167 + -0xb2f5) >> 8);
    sVar2 = param_2[2];
    asStack_8c[iVar6 * 4 + 0x21] = (short)((uint)(sVar4 * 0x58 + -0x87f6 + sVar3 * 0xb7) >> 8);
    sVar3 = param_3[3];
    param_3 = param_3 + 8;
    *(short *)(&local_28 + iVar6 * 2) = (short)((uint)(sVar2 * 0x1c6 + -0xe251) >> 8);
    asStack_8c[iVar6 * 4 + 0x13] = (short)((uint)(sVar3 * 0x167 + -0xb2f5) >> 8);
    sVar4 = param_2[3];
    param_2 = param_2 + 8;
    asStack_8c[iVar6 * 4 + 0x22] = (short)((uint)(sVar2 * 0x58 + -0x87f6 + sVar1 * 0xb7) >> 8);
    *(short *)((int)&local_28 + iVar6 * 8 + 2) = (short)((uint)(sVar4 * 0x1c6 + -0xe251) >> 8);
    asStack_8c[iVar6 * 4 + 0x23] = (short)((uint)(sVar4 * 0x58 + -0x87f6 + sVar3 * 0xb7) >> 8);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0);
  uVar9 = param_5[3];
  if ((int)local_1c < (int)uVar9) {
    uVar5 = param_5[2];
    local_18 = local_1c << 4;
    do {
      uVar11 = *param_5;
      if ((int)uVar11 < (int)uVar5) {
        local_20 = uVar11 * 3;
        local_24 = param_1 + local_18;
        local_28 = (int)(local_1c + (0x7fffffff < local_1c)) >> 1;
        do {
          iVar12 = (int)*(short *)(param_1 + local_18 + uVar11 * 2);
          iVar6 = ((int)(uVar11 + (0x7fffffff < uVar11)) >> 1) + local_28 * 4;
          iVar7 = asStack_8c[iVar6] + iVar12;
          if (iVar7 < 0x100) {
            if (iVar7 < 0) {
              iVar7 = 0;
            }
          }
          else {
            iVar7 = 0xff;
          }
          local_14 = local_20;
          iVar10 = iVar12 - asStack_8c[iVar6 + 0x10];
          puVar8 = (undefined1 *)(local_20 + local_2c);
          *puVar8 = (char)iVar7;
          if (iVar10 < 0x100) {
            if (iVar10 < 0) {
              iVar10 = 0;
            }
          }
          else {
            iVar10 = 0xff;
          }
          sVar1 = asStack_8c[iVar6 + 0x20];
          puVar8[1] = (char)iVar10;
          iVar12 = sVar1 + iVar12;
          if (iVar12 < 0x100) {
            if (iVar12 < 0) {
              iVar12 = 0;
            }
          }
          else {
            iVar12 = 0xff;
          }
          puVar8[2] = (char)iVar12;
          uVar5 = param_5[2];
          uVar11 = uVar11 + 1;
          local_20 = local_20 + 3;
        } while ((int)uVar11 < (int)uVar5);
        uVar9 = param_5[3];
      }
      local_1c = local_1c + 1;
      local_18 = local_18 + 0x10;
      local_2c = param_6 + local_2c;
    } while ((int)local_1c < (int)uVar9);
  }
  return;
}



/* ===== 600064f0  FUN_600064f0  size=2465 ===== */

void __cdecl
FUN_600064f0(short *param_1,short *param_2,short *param_3,undefined1 *param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_54;
  short *local_48;
  short *local_44;
  short *local_20;
  
  local_48 = param_3;
  local_44 = param_2;
  local_54 = -8;
  local_20 = param_1;
  do {
    iVar5 = (int)*local_20;
    iVar10 = *local_48 * 0x167 + -0xb2f5 >> 8;
    iVar2 = iVar10 + iVar5;
    iVar11 = *local_44 * 0x1c6 + -0xe251 >> 8;
    iVar6 = *local_44 * 0x58 + -0x87f6 + *local_48 * 0xb7 >> 8;
    iVar12 = local_48[1] * 0x167 + -0xb2f5 >> 8;
    iVar7 = local_44[1] * 0x1c6 + -0xe251 >> 8;
    iVar13 = local_44[1] * 0x58 + -0x87f6 + local_48[1] * 0xb7 >> 8;
    iVar14 = local_48[2] * 0x167 + -0xb2f5 >> 8;
    iVar8 = local_44[2] * 0x1c6 + -0xe251 >> 8;
    iVar15 = local_44[2] * 0x58 + -0x87f6 + local_48[2] * 0xb7 >> 8;
    iVar3 = local_48[3] * 0x167 + -0xb2f5 >> 8;
    iVar9 = local_44[3] * 0x58 + -0x87f6 + local_48[3] * 0xb7 >> 8;
    iVar16 = local_44[3] * 0x1c6 + -0xe251 >> 8;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar6;
    *param_4 = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[1] = (char)iVar4;
    iVar5 = iVar11 + iVar5;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[2] = (char)iVar5;
    iVar5 = (int)local_20[1];
    iVar2 = iVar10 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar6;
    param_4[3] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar11 + iVar5;
    param_4[4] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[5] = (char)iVar5;
    iVar5 = (int)local_20[2];
    iVar2 = iVar12 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar13;
    param_4[6] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[7] = (char)iVar4;
    iVar5 = iVar7 + iVar5;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[8] = (char)iVar5;
    iVar5 = (int)local_20[3];
    iVar2 = iVar12 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar13;
    param_4[9] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar7 + iVar5;
    param_4[10] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0xb] = (char)iVar5;
    iVar5 = (int)local_20[4];
    iVar2 = iVar14 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar15;
    param_4[0xc] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[0xd] = (char)iVar4;
    iVar5 = iVar8 + iVar5;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0xe] = (char)iVar5;
    iVar5 = (int)local_20[5];
    iVar2 = iVar14 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar15;
    param_4[0xf] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar8 + iVar5;
    param_4[0x10] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0x11] = (char)iVar5;
    iVar5 = (int)local_20[6];
    iVar2 = iVar3 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar9;
    param_4[0x12] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar16 + iVar5;
    param_4[0x13] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0x14] = (char)iVar5;
    iVar5 = (int)local_20[7];
    iVar2 = iVar3 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar9;
    param_4[0x15] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar16 + iVar5;
    param_4[0x16] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0x17] = (char)iVar5;
    iVar5 = (int)local_20[8];
    iVar2 = iVar10 + iVar5;
    puVar1 = param_4 + param_5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar6;
    *puVar1 = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar11 + iVar5;
    puVar1[1] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    puVar1[2] = (char)iVar5;
    iVar2 = (int)local_20[9];
    iVar10 = iVar10 + iVar2;
    if (iVar10 < 0x100) {
      if (iVar10 < 0) {
        iVar10 = 0;
      }
    }
    else {
      iVar10 = 0xff;
    }
    iVar6 = iVar2 - iVar6;
    puVar1[3] = (char)iVar10;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar11 = iVar11 + iVar2;
    puVar1[4] = (char)iVar6;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    puVar1[5] = (char)iVar11;
    iVar10 = (int)local_20[10];
    iVar2 = iVar12 + iVar10;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar5 = iVar10 - iVar13;
    puVar1[6] = (char)iVar2;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    iVar10 = iVar7 + iVar10;
    puVar1[7] = (char)iVar5;
    if (iVar10 < 0x100) {
      if (iVar10 < 0) {
        iVar10 = 0;
      }
    }
    else {
      iVar10 = 0xff;
    }
    puVar1[8] = (char)iVar10;
    iVar2 = (int)local_20[0xb];
    iVar12 = iVar12 + iVar2;
    if (iVar12 < 0x100) {
      if (iVar12 < 0) {
        iVar12 = 0;
      }
    }
    else {
      iVar12 = 0xff;
    }
    iVar13 = iVar2 - iVar13;
    puVar1[9] = (char)iVar12;
    if (iVar13 < 0x100) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 0xff;
    }
    iVar7 = iVar7 + iVar2;
    puVar1[10] = (char)iVar13;
    if (iVar7 < 0x100) {
      if (iVar7 < 0) {
        iVar7 = 0;
      }
    }
    else {
      iVar7 = 0xff;
    }
    puVar1[0xb] = (char)iVar7;
    iVar10 = (int)local_20[0xc];
    iVar2 = iVar14 + iVar10;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar5 = iVar10 - iVar15;
    puVar1[0xc] = (char)iVar2;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    iVar10 = iVar8 + iVar10;
    puVar1[0xd] = (char)iVar5;
    if (iVar10 < 0x100) {
      if (iVar10 < 0) {
        iVar10 = 0;
      }
    }
    else {
      iVar10 = 0xff;
    }
    puVar1[0xe] = (char)iVar10;
    iVar2 = (int)local_20[0xd];
    iVar14 = iVar14 + iVar2;
    if (iVar14 < 0x100) {
      if (iVar14 < 0) {
        iVar14 = 0;
      }
    }
    else {
      iVar14 = 0xff;
    }
    iVar15 = iVar2 - iVar15;
    puVar1[0xf] = (char)iVar14;
    if (iVar15 < 0x100) {
      if (iVar15 < 0) {
        iVar15 = 0;
      }
    }
    else {
      iVar15 = 0xff;
    }
    iVar8 = iVar8 + iVar2;
    puVar1[0x10] = (char)iVar15;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    puVar1[0x11] = (char)iVar8;
    iVar10 = (int)local_20[0xe];
    iVar2 = iVar3 + iVar10;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar5 = iVar10 - iVar9;
    puVar1[0x12] = (char)iVar2;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    iVar10 = iVar16 + iVar10;
    puVar1[0x13] = (char)iVar5;
    if (iVar10 < 0x100) {
      if (iVar10 < 0) {
        iVar10 = 0;
      }
    }
    else {
      iVar10 = 0xff;
    }
    puVar1[0x14] = (char)iVar10;
    iVar2 = (int)local_20[0xf];
    iVar3 = iVar3 + iVar2;
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    iVar9 = iVar2 - iVar9;
    puVar1[0x15] = (char)iVar3;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    iVar16 = iVar16 + iVar2;
    puVar1[0x16] = (char)iVar9;
    if (iVar16 < 0x100) {
      if (iVar16 < 0) {
        iVar16 = 0;
      }
    }
    else {
      iVar16 = 0xff;
    }
    local_20 = local_20 + 0x10;
    puVar1[0x17] = (char)iVar16;
    param_4 = puVar1 + param_5;
    local_54 = local_54 + 2;
    local_48 = local_48 + 8;
    local_44 = local_44 + 8;
  } while (local_54 != 0);
  return;
}



/* ===== 60007630  FUN_60007630  size=731 ===== */

void __cdecl
FUN_60007630(int param_1,short *param_2,short *param_3,int param_4,uint *param_5,int param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  short asStack_8c [48];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  local_1c = param_5[1];
  iVar6 = -4;
  local_2c = param_6 * local_1c + param_4;
  do {
    sVar1 = *param_3;
    sVar2 = *param_2;
    asStack_8c[iVar6 * 4 + 0x10] = (short)((uint)(sVar1 * 0x167 + -0xb2f5) >> 8);
    *(short *)(&local_2c + iVar6 * 2) = (short)((uint)(sVar2 * 0x1c6 + -0xe251) >> 8);
    sVar3 = param_3[1];
    sVar4 = param_2[1];
    asStack_8c[iVar6 * 4 + 0x20] = (short)((uint)(sVar2 * 0x58 + -0x87f6 + sVar1 * 0xb7) >> 8);
    sVar1 = param_3[2];
    asStack_8c[iVar6 * 4 + 0x11] = (short)((uint)(sVar3 * 0x167 + -0xb2f5) >> 8);
    *(short *)((int)&local_2c + iVar6 * 8 + 2) = (short)((uint)(sVar4 * 0x1c6 + -0xe251) >> 8);
    asStack_8c[iVar6 * 4 + 0x12] = (short)((uint)(sVar1 * 0x167 + -0xb2f5) >> 8);
    sVar2 = param_2[2];
    asStack_8c[iVar6 * 4 + 0x21] = (short)((uint)(sVar4 * 0x58 + -0x87f6 + sVar3 * 0xb7) >> 8);
    sVar3 = param_3[3];
    param_3 = param_3 + 8;
    *(short *)(&local_28 + iVar6 * 2) = (short)((uint)(sVar2 * 0x1c6 + -0xe251) >> 8);
    asStack_8c[iVar6 * 4 + 0x13] = (short)((uint)(sVar3 * 0x167 + -0xb2f5) >> 8);
    sVar4 = param_2[3];
    param_2 = param_2 + 8;
    asStack_8c[iVar6 * 4 + 0x22] = (short)((uint)(sVar2 * 0x58 + -0x87f6 + sVar1 * 0xb7) >> 8);
    *(short *)((int)&local_28 + iVar6 * 8 + 2) = (short)((uint)(sVar4 * 0x1c6 + -0xe251) >> 8);
    asStack_8c[iVar6 * 4 + 0x23] = (short)((uint)(sVar4 * 0x58 + -0x87f6 + sVar3 * 0xb7) >> 8);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0);
  uVar9 = param_5[3];
  if ((int)local_1c < (int)uVar9) {
    uVar5 = param_5[2];
    local_18 = local_1c << 4;
    do {
      uVar11 = *param_5;
      if ((int)uVar11 < (int)uVar5) {
        local_20 = uVar11 * 3;
        local_24 = param_1 + local_18;
        local_28 = (int)(local_1c + (0x7fffffff < local_1c)) >> 1;
        do {
          iVar12 = (int)*(short *)(param_1 + local_18 + uVar11 * 2);
          iVar6 = ((int)(uVar11 + (0x7fffffff < uVar11)) >> 1) + local_28 * 4;
          iVar7 = asStack_8c[iVar6 + 0x20] + iVar12;
          if (iVar7 < 0x100) {
            if (iVar7 < 0) {
              iVar7 = 0;
            }
          }
          else {
            iVar7 = 0xff;
          }
          local_14 = local_20;
          iVar10 = iVar12 - asStack_8c[iVar6 + 0x10];
          puVar8 = (undefined1 *)(local_20 + local_2c);
          *puVar8 = (char)iVar7;
          if (iVar10 < 0x100) {
            if (iVar10 < 0) {
              iVar10 = 0;
            }
          }
          else {
            iVar10 = 0xff;
          }
          sVar1 = asStack_8c[iVar6];
          puVar8[1] = (char)iVar10;
          iVar12 = sVar1 + iVar12;
          if (iVar12 < 0x100) {
            if (iVar12 < 0) {
              iVar12 = 0;
            }
          }
          else {
            iVar12 = 0xff;
          }
          puVar8[2] = (char)iVar12;
          uVar5 = param_5[2];
          uVar11 = uVar11 + 1;
          local_20 = local_20 + 3;
        } while ((int)uVar11 < (int)uVar5);
        uVar9 = param_5[3];
      }
      local_1c = local_1c + 1;
      local_18 = local_18 + 0x10;
      local_2c = param_6 + local_2c;
    } while ((int)local_1c < (int)uVar9);
  }
  return;
}



/* ===== 60007940  FUN_60007940  size=2379 ===== */

void __cdecl
FUN_60007940(short *param_1,short *param_2,short *param_3,undefined1 *param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_58;
  short *local_4c;
  short *local_48;
  
  local_58 = -8;
  local_4c = param_3;
  local_48 = param_2;
  do {
    iVar5 = (int)*param_1;
    iVar9 = *local_48 * 0x1c6 + -0xe251 >> 8;
    iVar2 = iVar9 + iVar5;
    iVar10 = *local_4c * 0x167 + -0xb2f5 >> 8;
    iVar6 = *local_48 * 0x58 + -0x87f6 + *local_4c * 0xb7 >> 8;
    iVar13 = local_4c[1] * 0x167 + -0xb2f5 >> 8;
    iVar7 = local_48[1] * 0x1c6 + -0xe251 >> 8;
    iVar14 = local_48[1] * 0x58 + -0x87f6 + local_4c[1] * 0xb7 >> 8;
    iVar15 = local_4c[2] * 0x167 + -0xb2f5 >> 8;
    iVar11 = local_48[2] * 0x1c6 + -0xe251 >> 8;
    iVar16 = local_48[2] * 0x58 + -0x87f6 + local_4c[2] * 0xb7 >> 8;
    iVar8 = local_4c[3] * 0x167 + -0xb2f5 >> 8;
    iVar12 = local_48[3] * 0x58 + -0x87f6 + local_4c[3] * 0xb7 >> 8;
    iVar3 = local_48[3] * 0x1c6 + -0xe251 >> 8;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar6;
    *param_4 = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[1] = (char)iVar4;
    iVar5 = iVar10 + iVar5;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[2] = (char)iVar5;
    iVar5 = (int)param_1[1];
    iVar2 = iVar9 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar6;
    param_4[3] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar10 + iVar5;
    param_4[4] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[5] = (char)iVar5;
    iVar5 = (int)param_1[2];
    iVar2 = iVar7 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar14;
    param_4[6] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[7] = (char)iVar4;
    iVar5 = iVar13 + iVar5;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[8] = (char)iVar5;
    iVar5 = (int)param_1[3];
    iVar2 = iVar7 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar14;
    param_4[9] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar13 + iVar5;
    param_4[10] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0xb] = (char)iVar5;
    iVar5 = (int)param_1[4];
    iVar2 = iVar11 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar16;
    param_4[0xc] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[0xd] = (char)iVar4;
    iVar5 = iVar15 + iVar5;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0xe] = (char)iVar5;
    iVar5 = (int)param_1[5];
    iVar2 = iVar11 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar16;
    param_4[0xf] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar15 + iVar5;
    param_4[0x10] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0x11] = (char)iVar5;
    iVar5 = (int)param_1[6];
    iVar2 = iVar3 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar12;
    param_4[0x12] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar8 + iVar5;
    param_4[0x13] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0x14] = (char)iVar5;
    iVar5 = (int)param_1[7];
    iVar2 = iVar3 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar12;
    param_4[0x15] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar8 + iVar5;
    param_4[0x16] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0x17] = (char)iVar5;
    iVar5 = (int)param_1[8];
    puVar1 = param_4 + param_5;
    iVar2 = iVar9 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar6;
    *puVar1 = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar10 + iVar5;
    puVar1[1] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    puVar1[2] = (char)iVar5;
    iVar2 = (int)param_1[9];
    iVar9 = iVar9 + iVar2;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    iVar6 = iVar2 - iVar6;
    puVar1[3] = (char)iVar9;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar10 = iVar10 + iVar2;
    puVar1[4] = (char)iVar6;
    if (iVar10 < 0x100) {
      if (iVar10 < 0) {
        iVar10 = 0;
      }
    }
    else {
      iVar10 = 0xff;
    }
    puVar1[5] = (char)iVar10;
    iVar2 = (int)param_1[10];
    iVar9 = iVar7 + iVar2;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    iVar5 = iVar2 - iVar14;
    puVar1[6] = (char)iVar9;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    iVar2 = iVar13 + iVar2;
    puVar1[7] = (char)iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    puVar1[8] = (char)iVar2;
    iVar9 = (int)param_1[0xb];
    iVar7 = iVar7 + iVar9;
    if (iVar7 < 0x100) {
      if (iVar7 < 0) {
        iVar7 = 0;
      }
    }
    else {
      iVar7 = 0xff;
    }
    iVar14 = iVar9 - iVar14;
    puVar1[9] = (char)iVar7;
    if (iVar14 < 0x100) {
      if (iVar14 < 0) {
        iVar14 = 0;
      }
    }
    else {
      iVar14 = 0xff;
    }
    iVar13 = iVar13 + iVar9;
    puVar1[10] = (char)iVar14;
    if (iVar13 < 0x100) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 0xff;
    }
    puVar1[0xb] = (char)iVar13;
    iVar2 = (int)param_1[0xc];
    iVar9 = iVar11 + iVar2;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    iVar5 = iVar2 - iVar16;
    puVar1[0xc] = (char)iVar9;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    iVar2 = iVar15 + iVar2;
    puVar1[0xd] = (char)iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    puVar1[0xe] = (char)iVar2;
    iVar9 = (int)param_1[0xd];
    iVar11 = iVar11 + iVar9;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    iVar16 = iVar9 - iVar16;
    puVar1[0xf] = (char)iVar11;
    if (iVar16 < 0x100) {
      if (iVar16 < 0) {
        iVar16 = 0;
      }
    }
    else {
      iVar16 = 0xff;
    }
    iVar15 = iVar15 + iVar9;
    puVar1[0x10] = (char)iVar16;
    if (iVar15 < 0x100) {
      if (iVar15 < 0) {
        iVar15 = 0;
      }
    }
    else {
      iVar15 = 0xff;
    }
    puVar1[0x11] = (char)iVar15;
    iVar2 = (int)param_1[0xe];
    iVar9 = iVar3 + iVar2;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    iVar5 = iVar2 - iVar12;
    puVar1[0x12] = (char)iVar9;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    iVar2 = iVar8 + iVar2;
    puVar1[0x13] = (char)iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    puVar1[0x14] = (char)iVar2;
    iVar9 = (int)param_1[0xf];
    iVar3 = iVar3 + iVar9;
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    iVar12 = iVar9 - iVar12;
    puVar1[0x15] = (char)iVar3;
    if (iVar12 < 0x100) {
      if (iVar12 < 0) {
        iVar12 = 0;
      }
    }
    else {
      iVar12 = 0xff;
    }
    iVar8 = iVar8 + iVar9;
    puVar1[0x16] = (char)iVar12;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    param_1 = param_1 + 0x10;
    param_4 = puVar1 + param_5;
    local_58 = local_58 + 2;
    puVar1[0x17] = (char)iVar8;
    local_4c = local_4c + 8;
    local_48 = local_48 + 8;
  } while (local_58 != 0);
  return;
}



/* ===== 60008a10  FUN_60008a10  size=387 ===== */

void __cdecl FUN_60008a10(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_28;
  int local_24;
  undefined1 local_14;
  
  iVar5 = param_5[1];
  iVar7 = param_5[3];
  local_28 = param_6 * iVar5 + param_4;
  if (iVar5 < iVar7) {
    iVar4 = param_5[2];
    iVar2 = iVar5 * 8;
    do {
      local_24 = *param_5;
      if (local_24 < iVar4) {
        iVar7 = local_24 + iVar2;
        iVar8 = local_24 * 3;
        do {
          iVar3 = (int)*(short *)(param_3 + iVar7 * 2);
          iVar6 = (int)*(short *)(param_1 + iVar7 * 2);
          iVar9 = (int)*(short *)(param_2 + iVar7 * 2);
          iVar4 = (short)((uint)(iVar3 * 0x167 + -0xb2f5) >> 8) + iVar6;
          if (iVar4 < 0x100) {
            if (iVar4 < 0) {
              iVar4 = 0;
            }
          }
          else {
            iVar4 = 0xff;
          }
          iVar3 = iVar6 - (short)((uint)(iVar9 * 0x58 + -0x87f6 + iVar3 * 0xb7) >> 8);
          puVar1 = (undefined1 *)(local_28 + iVar8);
          local_14 = (undefined1)iVar4;
          *puVar1 = local_14;
          if (iVar3 < 0x100) {
            if (iVar3 < 0) {
              iVar3 = 0;
            }
          }
          else {
            iVar3 = 0xff;
          }
          iVar6 = iVar6 + (short)((uint)(iVar9 * 0x1c6 + -0xe251) >> 8);
          puVar1[1] = (char)iVar3;
          if (iVar6 < 0x100) {
            if (iVar6 < 0) {
              iVar6 = 0;
            }
          }
          else {
            iVar6 = 0xff;
          }
          puVar1[2] = (char)iVar6;
          iVar4 = param_5[2];
          local_24 = local_24 + 1;
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 3;
        } while (local_24 < iVar4);
        iVar7 = param_5[3];
      }
      iVar5 = iVar5 + 1;
      local_28 = param_6 + local_28;
      iVar2 = iVar2 + 8;
    } while (iVar5 < iVar7);
  }
  return;
}



/* ===== 60008ea0  FUN_60008ea0  size=377 ===== */

void __cdecl FUN_60008ea0(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_28;
  int local_24;
  undefined1 local_14;
  
  iVar5 = param_5[1];
  iVar7 = param_5[3];
  local_28 = param_6 * iVar5 + param_4;
  if (iVar5 < iVar7) {
    iVar3 = param_5[2];
    iVar4 = iVar5 * 8;
    do {
      local_24 = *param_5;
      if (local_24 < iVar3) {
        iVar7 = local_24 + iVar4;
        iVar8 = local_24 * 3;
        do {
          iVar2 = (int)*(short *)(param_2 + iVar7 * 2);
          iVar6 = (int)*(short *)(param_1 + iVar7 * 2);
          iVar9 = (int)*(short *)(param_3 + iVar7 * 2);
          iVar3 = (short)((uint)(iVar2 * 0x1c6 + -0xe251) >> 8) + iVar6;
          if (iVar3 < 0x100) {
            if (iVar3 < 0) {
              iVar3 = 0;
            }
          }
          else {
            iVar3 = 0xff;
          }
          iVar2 = iVar6 - (short)((uint)(iVar2 * 0x58 + -0x87f6 + iVar9 * 0xb7) >> 8);
          puVar1 = (undefined1 *)(local_28 + iVar8);
          local_14 = (undefined1)iVar3;
          *puVar1 = local_14;
          if (iVar2 < 0x100) {
            if (iVar2 < 0) {
              iVar2 = 0;
            }
          }
          else {
            iVar2 = 0xff;
          }
          iVar6 = iVar6 + (short)((uint)(iVar9 * 0x167 + -0xb2f5) >> 8);
          puVar1[1] = (char)iVar2;
          if (iVar6 < 0x100) {
            if (iVar6 < 0) {
              iVar6 = 0;
            }
          }
          else {
            iVar6 = 0xff;
          }
          puVar1[2] = (char)iVar6;
          iVar3 = param_5[2];
          local_24 = local_24 + 1;
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 3;
        } while (local_24 < iVar3);
        iVar7 = param_5[3];
      }
      iVar5 = iVar5 + 1;
      local_28 = param_6 + local_28;
      iVar4 = iVar4 + 8;
    } while (iVar5 < iVar7);
  }
  return;
}



/* ===== 60009310  FUN_60009310  size=774 ===== */

void __cdecl
FUN_60009310(int param_1,short *param_2,short *param_3,int param_4,uint *param_5,int param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  short asStack_ec [96];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  local_1c = param_5[1];
  iVar6 = -8;
  local_2c = param_6 * local_1c + param_4;
  do {
    sVar1 = *param_3;
    sVar2 = *param_2;
    asStack_ec[iVar6 * 4 + 0x20] = (short)((uint)(sVar1 * 0x167 + -0xb2f5) >> 8);
    *(short *)(&local_2c + iVar6 * 2) = (short)((uint)(sVar2 * 0x1c6 + -0xe251) >> 8);
    sVar3 = param_3[1];
    sVar4 = param_2[1];
    asStack_ec[iVar6 * 4 + 0x40] = (short)((uint)(sVar2 * 0x58 + -0x87f6 + sVar1 * 0xb7) >> 8);
    sVar1 = param_3[2];
    asStack_ec[iVar6 * 4 + 0x21] = (short)((uint)(sVar3 * 0x167 + -0xb2f5) >> 8);
    *(short *)((int)&local_2c + iVar6 * 8 + 2) = (short)((uint)(sVar4 * 0x1c6 + -0xe251) >> 8);
    asStack_ec[iVar6 * 4 + 0x22] = (short)((uint)(sVar1 * 0x167 + -0xb2f5) >> 8);
    sVar2 = param_2[2];
    asStack_ec[iVar6 * 4 + 0x41] = (short)((uint)(sVar4 * 0x58 + -0x87f6 + sVar3 * 0xb7) >> 8);
    sVar3 = param_3[3];
    param_3 = param_3 + 8;
    *(short *)(&local_28 + iVar6 * 2) = (short)((uint)(sVar2 * 0x1c6 + -0xe251) >> 8);
    asStack_ec[iVar6 * 4 + 0x23] = (short)((uint)(sVar3 * 0x167 + -0xb2f5) >> 8);
    sVar4 = param_2[3];
    param_2 = param_2 + 8;
    asStack_ec[iVar6 * 4 + 0x42] = (short)((uint)(sVar2 * 0x58 + -0x87f6 + sVar1 * 0xb7) >> 8);
    *(short *)((int)&local_28 + iVar6 * 8 + 2) = (short)((uint)(sVar4 * 0x1c6 + -0xe251) >> 8);
    asStack_ec[iVar6 * 4 + 0x43] = (short)((uint)(sVar4 * 0x58 + -0x87f6 + sVar3 * 0xb7) >> 8);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0);
  uVar9 = param_5[3];
  if ((int)local_1c < (int)uVar9) {
    uVar5 = param_5[2];
    local_18 = local_1c << 4;
    do {
      uVar11 = *param_5;
      if ((int)uVar11 < (int)uVar5) {
        local_24 = param_1 + local_18;
        local_20 = uVar11 * 3;
        local_28 = local_1c * 2;
        do {
          iVar12 = (int)*(short *)(param_1 + local_18 + uVar11 * 2);
          iVar6 = ((int)(uVar11 + (0x7fffffff < uVar11)) >> 1) + local_1c * 4;
          iVar7 = asStack_ec[iVar6] + iVar12;
          if (iVar7 < 0x100) {
            if (iVar7 < 0) {
              iVar7 = 0;
            }
          }
          else {
            iVar7 = 0xff;
          }
          local_14 = local_20;
          iVar10 = iVar12 - asStack_ec[iVar6 + 0x20];
          puVar8 = (undefined1 *)(local_20 + local_2c);
          *puVar8 = (char)iVar7;
          if (iVar10 < 0x100) {
            if (iVar10 < 0) {
              iVar10 = 0;
            }
          }
          else {
            iVar10 = 0xff;
          }
          sVar1 = asStack_ec[iVar6 + 0x40];
          puVar8[1] = (char)iVar10;
          iVar12 = sVar1 + iVar12;
          if (iVar12 < 0x100) {
            if (iVar12 < 0) {
              iVar12 = 0;
            }
          }
          else {
            iVar12 = 0xff;
          }
          puVar8[2] = (char)iVar12;
          uVar5 = param_5[2];
          uVar11 = uVar11 + 1;
          local_20 = local_20 + 3;
        } while ((int)uVar11 < (int)uVar5);
        uVar9 = param_5[3];
      }
      local_1c = local_1c + 1;
      local_18 = local_18 + 0x10;
      local_2c = param_6 + local_2c;
    } while ((int)local_1c < (int)uVar9);
  }
  return;
}



/* ===== 60009650  FUN_60009650  size=1395 ===== */

void __cdecl
FUN_60009650(short *param_1,short *param_2,short *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_38;
  short *local_28;
  short *local_24;
  short *local_1c;
  
  local_28 = param_3;
  local_24 = param_2;
  local_38 = -8;
  local_1c = param_1;
  do {
    iVar4 = (int)*local_1c;
    iVar9 = *local_28 * 0x167 + -0xb2f5 >> 8;
    iVar1 = iVar9 + iVar4;
    iVar10 = *local_24 * 0x1c6 + -0xe251 >> 8;
    iVar5 = *local_24 * 0x58 + -0x87f6 + *local_28 * 0xb7 >> 8;
    iVar11 = local_28[1] * 0x167 + -0xb2f5 >> 8;
    iVar6 = local_24[1] * 0x1c6 + -0xe251 >> 8;
    iVar12 = local_24[1] * 0x58 + -0x87f6 + local_28[1] * 0xb7 >> 8;
    iVar13 = local_28[2] * 0x167 + -0xb2f5 >> 8;
    iVar7 = local_24[2] * 0x1c6 + -0xe251 >> 8;
    iVar14 = local_24[2] * 0x58 + -0x87f6 + local_28[2] * 0xb7 >> 8;
    iVar2 = local_28[3] * 0x167 + -0xb2f5 >> 8;
    iVar8 = local_24[3] * 0x58 + -0x87f6 + local_28[3] * 0xb7 >> 8;
    iVar15 = local_24[3] * 0x1c6 + -0xe251 >> 8;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    iVar3 = iVar4 - iVar5;
    *param_4 = (char)iVar1;
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    param_4[1] = (char)iVar3;
    iVar4 = iVar10 + iVar4;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[2] = (char)iVar4;
    iVar1 = (int)local_1c[1];
    iVar9 = iVar9 + iVar1;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    iVar5 = iVar1 - iVar5;
    param_4[3] = (char)iVar9;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    iVar10 = iVar10 + iVar1;
    param_4[4] = (char)iVar5;
    if (iVar10 < 0x100) {
      if (iVar10 < 0) {
        iVar10 = 0;
      }
    }
    else {
      iVar10 = 0xff;
    }
    param_4[5] = (char)iVar10;
    iVar9 = (int)local_1c[2];
    iVar1 = iVar9 + iVar11;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    iVar4 = iVar9 - iVar12;
    param_4[6] = (char)iVar1;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[7] = (char)iVar4;
    iVar9 = iVar6 + iVar9;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    param_4[8] = (char)iVar9;
    iVar1 = (int)local_1c[3];
    iVar11 = iVar1 + iVar11;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    iVar12 = iVar1 - iVar12;
    param_4[9] = (char)iVar11;
    if (iVar12 < 0x100) {
      if (iVar12 < 0) {
        iVar12 = 0;
      }
    }
    else {
      iVar12 = 0xff;
    }
    iVar6 = iVar6 + iVar1;
    param_4[10] = (char)iVar12;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    param_4[0xb] = (char)iVar6;
    iVar9 = (int)local_1c[4];
    iVar1 = iVar9 + iVar13;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    iVar11 = iVar9 - iVar14;
    param_4[0xc] = (char)iVar1;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    param_4[0xd] = (char)iVar11;
    iVar9 = iVar7 + iVar9;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    param_4[0xe] = (char)iVar9;
    iVar1 = (int)local_1c[5];
    iVar13 = iVar1 + iVar13;
    if (iVar13 < 0x100) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 0xff;
    }
    iVar14 = iVar1 - iVar14;
    param_4[0xf] = (char)iVar13;
    if (iVar14 < 0x100) {
      if (iVar14 < 0) {
        iVar14 = 0;
      }
    }
    else {
      iVar14 = 0xff;
    }
    iVar7 = iVar7 + iVar1;
    param_4[0x10] = (char)iVar14;
    if (iVar7 < 0x100) {
      if (iVar7 < 0) {
        iVar7 = 0;
      }
    }
    else {
      iVar7 = 0xff;
    }
    param_4[0x11] = (char)iVar7;
    iVar9 = (int)local_1c[6];
    iVar1 = iVar2 + iVar9;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    iVar11 = iVar9 - iVar8;
    param_4[0x12] = (char)iVar1;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    iVar9 = iVar15 + iVar9;
    param_4[0x13] = (char)iVar11;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    param_4[0x14] = (char)iVar9;
    iVar1 = (int)local_1c[7];
    iVar2 = iVar2 + iVar1;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar8 = iVar1 - iVar8;
    param_4[0x15] = (char)iVar2;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    iVar15 = iVar15 + iVar1;
    param_4[0x16] = (char)iVar8;
    if (iVar15 < 0x100) {
      if (iVar15 < 0) {
        iVar15 = 0;
      }
    }
    else {
      iVar15 = 0xff;
    }
    local_1c = local_1c + 8;
    param_4[0x17] = (char)iVar15;
    param_4 = param_4 + param_5;
    local_38 = local_38 + 1;
    local_28 = local_28 + 8;
    local_24 = local_24 + 8;
  } while (local_38 != 0);
  return;
}



/* ===== 6000a020  FUN_6000a020  size=774 ===== */

void __cdecl
FUN_6000a020(int param_1,short *param_2,short *param_3,int param_4,uint *param_5,int param_6)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  short asStack_ec [96];
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  uint local_1c;
  int local_18;
  int local_14;
  
  local_1c = param_5[1];
  iVar6 = -8;
  local_2c = param_6 * local_1c + param_4;
  do {
    sVar1 = *param_3;
    sVar2 = *param_2;
    asStack_ec[iVar6 * 4 + 0x20] = (short)((uint)(sVar1 * 0x167 + -0xb2f5) >> 8);
    *(short *)(&local_2c + iVar6 * 2) = (short)((uint)(sVar2 * 0x1c6 + -0xe251) >> 8);
    sVar3 = param_3[1];
    sVar4 = param_2[1];
    asStack_ec[iVar6 * 4 + 0x40] = (short)((uint)(sVar2 * 0x58 + -0x87f6 + sVar1 * 0xb7) >> 8);
    sVar1 = param_3[2];
    asStack_ec[iVar6 * 4 + 0x21] = (short)((uint)(sVar3 * 0x167 + -0xb2f5) >> 8);
    *(short *)((int)&local_2c + iVar6 * 8 + 2) = (short)((uint)(sVar4 * 0x1c6 + -0xe251) >> 8);
    asStack_ec[iVar6 * 4 + 0x22] = (short)((uint)(sVar1 * 0x167 + -0xb2f5) >> 8);
    sVar2 = param_2[2];
    asStack_ec[iVar6 * 4 + 0x41] = (short)((uint)(sVar4 * 0x58 + -0x87f6 + sVar3 * 0xb7) >> 8);
    sVar3 = param_3[3];
    param_3 = param_3 + 8;
    *(short *)(&local_28 + iVar6 * 2) = (short)((uint)(sVar2 * 0x1c6 + -0xe251) >> 8);
    asStack_ec[iVar6 * 4 + 0x23] = (short)((uint)(sVar3 * 0x167 + -0xb2f5) >> 8);
    sVar4 = param_2[3];
    param_2 = param_2 + 8;
    asStack_ec[iVar6 * 4 + 0x42] = (short)((uint)(sVar2 * 0x58 + -0x87f6 + sVar1 * 0xb7) >> 8);
    *(short *)((int)&local_28 + iVar6 * 8 + 2) = (short)((uint)(sVar4 * 0x1c6 + -0xe251) >> 8);
    asStack_ec[iVar6 * 4 + 0x43] = (short)((uint)(sVar4 * 0x58 + -0x87f6 + sVar3 * 0xb7) >> 8);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0);
  uVar9 = param_5[3];
  if ((int)local_1c < (int)uVar9) {
    uVar5 = param_5[2];
    local_18 = local_1c << 4;
    do {
      uVar11 = *param_5;
      if ((int)uVar11 < (int)uVar5) {
        local_24 = param_1 + local_18;
        local_20 = uVar11 * 3;
        local_28 = local_1c * 2;
        do {
          iVar12 = (int)*(short *)(param_1 + local_18 + uVar11 * 2);
          iVar6 = ((int)(uVar11 + (0x7fffffff < uVar11)) >> 1) + local_1c * 4;
          iVar7 = asStack_ec[iVar6 + 0x40] + iVar12;
          if (iVar7 < 0x100) {
            if (iVar7 < 0) {
              iVar7 = 0;
            }
          }
          else {
            iVar7 = 0xff;
          }
          local_14 = local_20;
          iVar10 = iVar12 - asStack_ec[iVar6 + 0x20];
          puVar8 = (undefined1 *)(local_20 + local_2c);
          *puVar8 = (char)iVar7;
          if (iVar10 < 0x100) {
            if (iVar10 < 0) {
              iVar10 = 0;
            }
          }
          else {
            iVar10 = 0xff;
          }
          sVar1 = asStack_ec[iVar6];
          puVar8[1] = (char)iVar10;
          iVar12 = sVar1 + iVar12;
          if (iVar12 < 0x100) {
            if (iVar12 < 0) {
              iVar12 = 0;
            }
          }
          else {
            iVar12 = 0xff;
          }
          puVar8[2] = (char)iVar12;
          uVar5 = param_5[2];
          uVar11 = uVar11 + 1;
          local_20 = local_20 + 3;
        } while ((int)uVar11 < (int)uVar5);
        uVar9 = param_5[3];
      }
      local_1c = local_1c + 1;
      local_18 = local_18 + 0x10;
      local_2c = param_6 + local_2c;
    } while ((int)local_1c < (int)uVar9);
  }
  return;
}



/* ===== 6000a360  FUN_6000a360  size=1383 ===== */

void __cdecl
FUN_6000a360(short *param_1,short *param_2,short *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_3c;
  short *local_2c;
  short *local_28;
  
  local_3c = -8;
  local_2c = param_3;
  local_28 = param_2;
  do {
    iVar7 = (int)*param_1;
    iVar11 = *local_28 * 0x1c6 + -0xe251 >> 8;
    iVar1 = iVar11 + iVar7;
    iVar8 = *local_2c * 0x167 + -0xb2f5 >> 8;
    iVar2 = *local_28 * 0x58 + -0x87f6 + *local_2c * 0xb7 >> 8;
    iVar12 = local_2c[1] * 0x167 + -0xb2f5 >> 8;
    iVar3 = local_28[1] * 0x1c6 + -0xe251 >> 8;
    iVar13 = local_28[1] * 0x58 + -0x87f6 + local_2c[1] * 0xb7 >> 8;
    iVar14 = local_2c[2] * 0x167 + -0xb2f5 >> 8;
    iVar9 = local_28[2] * 0x1c6 + -0xe251 >> 8;
    iVar15 = local_28[2] * 0x58 + -0x87f6 + local_2c[2] * 0xb7 >> 8;
    iVar4 = local_2c[3] * 0x167 + -0xb2f5 >> 8;
    iVar10 = local_28[3] * 0x58 + -0x87f6 + local_2c[3] * 0xb7 >> 8;
    iVar5 = local_28[3] * 0x1c6 + -0xe251 >> 8;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    iVar6 = iVar7 - iVar2;
    *param_4 = (char)iVar1;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    param_4[1] = (char)iVar6;
    iVar7 = iVar8 + iVar7;
    if (iVar7 < 0x100) {
      if (iVar7 < 0) {
        iVar7 = 0;
      }
    }
    else {
      iVar7 = 0xff;
    }
    param_4[2] = (char)iVar7;
    iVar1 = (int)param_1[1];
    iVar11 = iVar11 + iVar1;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    iVar2 = iVar1 - iVar2;
    param_4[3] = (char)iVar11;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar8 = iVar8 + iVar1;
    param_4[4] = (char)iVar2;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    param_4[5] = (char)iVar8;
    iVar1 = (int)param_1[2];
    iVar11 = iVar1 + iVar3;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    iVar7 = iVar1 - iVar13;
    param_4[6] = (char)iVar11;
    if (iVar7 < 0x100) {
      if (iVar7 < 0) {
        iVar7 = 0;
      }
    }
    else {
      iVar7 = 0xff;
    }
    param_4[7] = (char)iVar7;
    iVar1 = iVar12 + iVar1;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    param_4[8] = (char)iVar1;
    iVar11 = (int)param_1[3];
    iVar3 = iVar11 + iVar3;
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    iVar13 = iVar11 - iVar13;
    param_4[9] = (char)iVar3;
    if (iVar13 < 0x100) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 0xff;
    }
    iVar12 = iVar12 + iVar11;
    param_4[10] = (char)iVar13;
    if (iVar12 < 0x100) {
      if (iVar12 < 0) {
        iVar12 = 0;
      }
    }
    else {
      iVar12 = 0xff;
    }
    param_4[0xb] = (char)iVar12;
    iVar3 = (int)param_1[4];
    iVar11 = iVar3 + iVar9;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    iVar1 = iVar3 - iVar15;
    param_4[0xc] = (char)iVar11;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    param_4[0xd] = (char)iVar1;
    iVar3 = iVar14 + iVar3;
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    param_4[0xe] = (char)iVar3;
    iVar11 = (int)param_1[5];
    iVar9 = iVar11 + iVar9;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    iVar15 = iVar11 - iVar15;
    param_4[0xf] = (char)iVar9;
    if (iVar15 < 0x100) {
      if (iVar15 < 0) {
        iVar15 = 0;
      }
    }
    else {
      iVar15 = 0xff;
    }
    iVar14 = iVar14 + iVar11;
    param_4[0x10] = (char)iVar15;
    if (iVar14 < 0x100) {
      if (iVar14 < 0) {
        iVar14 = 0;
      }
    }
    else {
      iVar14 = 0xff;
    }
    param_4[0x11] = (char)iVar14;
    iVar3 = (int)param_1[6];
    iVar11 = iVar5 + iVar3;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    iVar9 = iVar3 - iVar10;
    param_4[0x12] = (char)iVar11;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    iVar3 = iVar4 + iVar3;
    param_4[0x13] = (char)iVar9;
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    param_4[0x14] = (char)iVar3;
    iVar11 = (int)param_1[7];
    iVar5 = iVar5 + iVar11;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    iVar10 = iVar11 - iVar10;
    param_4[0x15] = (char)iVar5;
    if (iVar10 < 0x100) {
      if (iVar10 < 0) {
        iVar10 = 0;
      }
    }
    else {
      iVar10 = 0xff;
    }
    iVar4 = iVar4 + iVar11;
    param_4[0x16] = (char)iVar10;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_1 = param_1 + 8;
    local_3c = local_3c + 1;
    param_4[0x17] = (char)iVar4;
    param_4 = param_4 + param_5;
    local_2c = local_2c + 8;
    local_28 = local_28 + 8;
  } while (local_3c != 0);
  return;
}



/* ===== 6000ad10  FUN_6000ad10  size=391 ===== */

void __cdecl FUN_6000ad10(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_28;
  int local_24;
  undefined1 local_14;
  
  iVar5 = param_5[1];
  iVar7 = param_5[3];
  local_28 = param_6 * iVar5 + param_4;
  if (iVar5 < iVar7) {
    iVar3 = param_5[2];
    iVar4 = iVar5 * 8;
    do {
      local_24 = *param_5;
      if (local_24 < iVar3) {
        iVar7 = local_24 + iVar4;
        iVar8 = local_24 * 4;
        do {
          iVar2 = (int)*(short *)(param_3 + iVar7 * 2);
          iVar6 = (int)*(short *)(param_1 + iVar7 * 2);
          iVar9 = (int)*(short *)(param_2 + iVar7 * 2);
          iVar3 = iVar6 + (short)((uint)(iVar2 * 0x167 + -0xb2f5) >> 8);
          if (iVar3 < 0x100) {
            if (iVar3 < 0) {
              iVar3 = 0;
            }
          }
          else {
            iVar3 = 0xff;
          }
          iVar2 = iVar6 - (short)((uint)(iVar9 * 0x58 + -0x87f6 + iVar2 * 0xb7) >> 8);
          puVar1 = (undefined1 *)(local_28 + iVar8);
          local_14 = (undefined1)iVar3;
          *puVar1 = local_14;
          if (iVar2 < 0x100) {
            if (iVar2 < 0) {
              iVar2 = 0;
            }
          }
          else {
            iVar2 = 0xff;
          }
          iVar6 = iVar6 + (short)((uint)(iVar9 * 0x1c6 + -0xe251) >> 8);
          puVar1[1] = (char)iVar2;
          if (iVar6 < 0x100) {
            if (iVar6 < 0) {
              iVar6 = 0;
            }
          }
          else {
            iVar6 = 0xff;
          }
          puVar1[3] = 0xff;
          puVar1[2] = (char)iVar6;
          iVar3 = param_5[2];
          iVar7 = iVar7 + 1;
          local_24 = local_24 + 1;
          iVar8 = iVar8 + 4;
        } while (local_24 < iVar3);
        iVar7 = param_5[3];
      }
      iVar5 = iVar5 + 1;
      local_28 = param_6 + local_28;
      iVar4 = iVar4 + 8;
    } while (iVar5 < iVar7);
  }
  return;
}



/* ===== 6000b8e0  FUN_6000b8e0  size=751 ===== */

void __cdecl
FUN_6000b8e0(int param_1,short *param_2,short *param_3,int param_4,uint *param_5,int param_6)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  short asStack_e4 [96];
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  int local_14;
  
  local_18 = param_5[1];
  iVar6 = -8;
  local_1c = param_6 * local_18 + param_4;
  do {
    sVar2 = *param_3;
    sVar3 = *param_2;
    asStack_e4[iVar6 * 4 + 0x20] = (short)((uint)(sVar2 * 0x167 + -0xb2f5) >> 8);
    *(short *)(&local_24 + iVar6 * 2) = (short)((uint)(sVar3 * 0x1c6 + -0xe251) >> 8);
    sVar4 = param_3[1];
    sVar5 = param_2[1];
    asStack_e4[iVar6 * 4 + 0x40] = (short)((uint)(sVar3 * 0x58 + -0x87f6 + sVar2 * 0xb7) >> 8);
    sVar2 = param_3[2];
    asStack_e4[iVar6 * 4 + 0x21] = (short)((uint)(sVar4 * 0x167 + -0xb2f5) >> 8);
    *(short *)((int)&local_24 + iVar6 * 8 + 2) = (short)((uint)(sVar5 * 0x1c6 + -0xe251) >> 8);
    asStack_e4[iVar6 * 4 + 0x22] = (short)((uint)(sVar2 * 0x167 + -0xb2f5) >> 8);
    sVar3 = param_2[2];
    asStack_e4[iVar6 * 4 + 0x41] = (short)((uint)(sVar5 * 0x58 + -0x87f6 + sVar4 * 0xb7) >> 8);
    sVar4 = param_3[3];
    param_3 = param_3 + 8;
    *(short *)(&local_20 + iVar6 * 2) = (short)((uint)(sVar3 * 0x1c6 + -0xe251) >> 8);
    asStack_e4[iVar6 * 4 + 0x23] = (short)((uint)(sVar4 * 0x167 + -0xb2f5) >> 8);
    sVar5 = param_2[3];
    param_2 = param_2 + 8;
    asStack_e4[iVar6 * 4 + 0x42] = (short)((uint)(sVar3 * 0x58 + -0x87f6 + sVar2 * 0xb7) >> 8);
    *(short *)((int)&local_20 + iVar6 * 8 + 2) = (short)((uint)(sVar5 * 0x1c6 + -0xe251) >> 8);
    asStack_e4[iVar6 * 4 + 0x43] = (short)((uint)(sVar5 * 0x58 + -0x87f6 + sVar4 * 0xb7) >> 8);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0);
  uVar12 = param_5[3];
  if ((int)local_18 < (int)uVar12) {
    local_14 = local_18 << 4;
    uVar9 = param_5[2];
    do {
      uVar10 = *param_5;
      if ((int)uVar10 < (int)uVar9) {
        local_20 = param_1 + local_14;
        iVar6 = uVar10 * 4;
        local_24 = local_18 * 2;
        do {
          iVar11 = (int)*(short *)(param_1 + local_14 + uVar10 * 2);
          iVar1 = ((int)(uVar10 + (0x7fffffff < uVar10)) >> 1) + local_18 * 4;
          iVar7 = asStack_e4[iVar1] + iVar11;
          if (iVar7 < 0x100) {
            if (iVar7 < 0) {
              iVar7 = 0;
            }
          }
          else {
            iVar7 = 0xff;
          }
          sVar2 = asStack_e4[iVar1 + 0x20];
          *(char *)(local_1c + uVar10 * 4) = (char)iVar7;
          iVar8 = local_1c + iVar6;
          iVar7 = iVar11 - sVar2;
          if (iVar7 < 0x100) {
            if (iVar7 < 0) {
              iVar7 = 0;
            }
          }
          else {
            iVar7 = 0xff;
          }
          *(char *)(iVar8 + 1) = (char)iVar7;
          iVar11 = asStack_e4[iVar1 + 0x40] + iVar11;
          if (iVar11 < 0x100) {
            if (iVar11 < 0) {
              iVar11 = 0;
            }
          }
          else {
            iVar11 = 0xff;
          }
          *(undefined1 *)(iVar8 + 3) = 0xff;
          *(char *)(iVar8 + 2) = (char)iVar11;
          uVar9 = param_5[2];
          uVar10 = uVar10 + 1;
          iVar6 = iVar6 + 4;
        } while ((int)uVar10 < (int)uVar9);
        uVar12 = param_5[3];
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x10;
      local_1c = param_6 + local_1c;
    } while ((int)local_18 < (int)uVar12);
  }
  return;
}



/* ===== 6000bc00  FUN_6000bc00  size=1442 ===== */

void __cdecl
FUN_6000bc00(short *param_1,short *param_2,short *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int local_38;
  short *local_28;
  short *local_24;
  short *local_1c;
  
  local_28 = param_3;
  local_24 = param_2;
  local_38 = -8;
  local_1c = param_1;
  do {
    iVar4 = (int)*local_1c;
    iVar9 = *local_28 * 0x167 + -0xb2f5 >> 8;
    iVar1 = iVar9 + iVar4;
    iVar10 = *local_24 * 0x1c6 + -0xe251 >> 8;
    iVar5 = *local_24 * 0x58 + -0x87f6 + *local_28 * 0xb7 >> 8;
    iVar11 = local_28[1] * 0x167 + -0xb2f5 >> 8;
    iVar6 = local_24[1] * 0x1c6 + -0xe251 >> 8;
    iVar12 = local_24[1] * 0x58 + -0x87f6 + local_28[1] * 0xb7 >> 8;
    iVar13 = local_28[2] * 0x167 + -0xb2f5 >> 8;
    iVar7 = local_24[2] * 0x1c6 + -0xe251 >> 8;
    iVar14 = local_24[2] * 0x58 + -0x87f6 + local_28[2] * 0xb7 >> 8;
    iVar2 = local_28[3] * 0x167 + -0xb2f5 >> 8;
    iVar8 = local_24[3] * 0x58 + -0x87f6 + local_28[3] * 0xb7 >> 8;
    iVar15 = local_24[3] * 0x1c6 + -0xe251 >> 8;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    iVar3 = iVar4 - iVar5;
    *param_4 = (char)iVar1;
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    param_4[1] = (char)iVar3;
    iVar4 = iVar10 + iVar4;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[3] = 0xff;
    param_4[2] = (char)iVar4;
    iVar1 = (int)local_1c[1];
    iVar9 = iVar9 + iVar1;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    iVar5 = iVar1 - iVar5;
    param_4[4] = (char)iVar9;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    iVar10 = iVar10 + iVar1;
    param_4[5] = (char)iVar5;
    if (iVar10 < 0x100) {
      if (iVar10 < 0) {
        iVar10 = 0;
      }
    }
    else {
      iVar10 = 0xff;
    }
    param_4[7] = 0xff;
    param_4[6] = (char)iVar10;
    iVar4 = (int)local_1c[2];
    iVar1 = iVar4 + iVar11;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    iVar5 = iVar4 - iVar12;
    param_4[8] = (char)iVar1;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[9] = (char)iVar5;
    iVar4 = iVar6 + iVar4;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[0xb] = 0xff;
    param_4[10] = (char)iVar4;
    iVar1 = (int)local_1c[3];
    iVar11 = iVar11 + iVar1;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    iVar12 = iVar1 - iVar12;
    param_4[0xc] = (char)iVar11;
    if (iVar12 < 0x100) {
      if (iVar12 < 0) {
        iVar12 = 0;
      }
    }
    else {
      iVar12 = 0xff;
    }
    iVar6 = iVar6 + iVar1;
    param_4[0xd] = (char)iVar12;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    param_4[0xf] = 0xff;
    param_4[0xe] = (char)iVar6;
    iVar4 = (int)local_1c[4];
    iVar1 = iVar4 + iVar13;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    iVar5 = iVar4 - iVar14;
    param_4[0x10] = (char)iVar1;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0x11] = (char)iVar5;
    iVar4 = iVar7 + iVar4;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[0x13] = 0xff;
    param_4[0x12] = (char)iVar4;
    iVar1 = (int)local_1c[5];
    iVar13 = iVar13 + iVar1;
    if (iVar13 < 0x100) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 0xff;
    }
    iVar14 = iVar1 - iVar14;
    param_4[0x14] = (char)iVar13;
    if (iVar14 < 0x100) {
      if (iVar14 < 0) {
        iVar14 = 0;
      }
    }
    else {
      iVar14 = 0xff;
    }
    iVar7 = iVar7 + iVar1;
    param_4[0x15] = (char)iVar14;
    if (iVar7 < 0x100) {
      if (iVar7 < 0) {
        iVar7 = 0;
      }
    }
    else {
      iVar7 = 0xff;
    }
    param_4[0x17] = 0xff;
    param_4[0x16] = (char)iVar7;
    iVar4 = (int)local_1c[6];
    iVar1 = iVar2 + iVar4;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    iVar5 = iVar4 - iVar8;
    param_4[0x18] = (char)iVar1;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    iVar4 = iVar15 + iVar4;
    param_4[0x19] = (char)iVar5;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[0x1b] = 0xff;
    param_4[0x1a] = (char)iVar4;
    iVar1 = (int)local_1c[7];
    iVar2 = iVar2 + iVar1;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar8 = iVar1 - iVar8;
    param_4[0x1c] = (char)iVar2;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    iVar15 = iVar15 + iVar1;
    param_4[0x1d] = (char)iVar8;
    if (iVar15 < 0x100) {
      if (iVar15 < 0) {
        iVar15 = 0;
      }
    }
    else {
      iVar15 = 0xff;
    }
    local_28 = local_28 + 8;
    local_24 = local_24 + 8;
    local_1c = local_1c + 8;
    local_38 = local_38 + 1;
    param_4[0x1f] = 0xff;
    param_4[0x1e] = (char)iVar15;
    param_4 = param_4 + param_5;
  } while (local_38 != 0);
  return;
}



/* ===== 6000c5e0  FUN_6000c5e0  size=698 ===== */

void __cdecl
FUN_6000c5e0(int param_1,short *param_2,short *param_3,int param_4,uint *param_5,int param_6)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  short asStack_84 [48];
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  uint local_18;
  int local_14;
  
  local_18 = param_5[1];
  iVar6 = -4;
  local_1c = param_6 * local_18 + param_4;
  do {
    sVar2 = *param_3;
    sVar3 = *param_2;
    asStack_84[iVar6 * 4 + 0x10] = (short)((uint)(sVar2 * 0x167 + -0xb2f5) >> 8);
    *(short *)(&local_24 + iVar6 * 2) = (short)((uint)(sVar3 * 0x1c6 + -0xe251) >> 8);
    sVar4 = param_3[1];
    sVar5 = param_2[1];
    asStack_84[iVar6 * 4 + 0x20] = (short)((uint)(sVar3 * 0x58 + -0x87f6 + sVar2 * 0xb7) >> 8);
    sVar2 = param_3[2];
    asStack_84[iVar6 * 4 + 0x11] = (short)((uint)(sVar4 * 0x167 + -0xb2f5) >> 8);
    *(short *)((int)&local_24 + iVar6 * 8 + 2) = (short)((uint)(sVar5 * 0x1c6 + -0xe251) >> 8);
    asStack_84[iVar6 * 4 + 0x12] = (short)((uint)(sVar2 * 0x167 + -0xb2f5) >> 8);
    sVar3 = param_2[2];
    asStack_84[iVar6 * 4 + 0x21] = (short)((uint)(sVar5 * 0x58 + -0x87f6 + sVar4 * 0xb7) >> 8);
    sVar4 = param_3[3];
    param_3 = param_3 + 8;
    *(short *)(&local_20 + iVar6 * 2) = (short)((uint)(sVar3 * 0x1c6 + -0xe251) >> 8);
    asStack_84[iVar6 * 4 + 0x13] = (short)((uint)(sVar4 * 0x167 + -0xb2f5) >> 8);
    sVar5 = param_2[3];
    param_2 = param_2 + 8;
    asStack_84[iVar6 * 4 + 0x22] = (short)((uint)(sVar3 * 0x58 + -0x87f6 + sVar2 * 0xb7) >> 8);
    *(short *)((int)&local_20 + iVar6 * 8 + 2) = (short)((uint)(sVar5 * 0x1c6 + -0xe251) >> 8);
    asStack_84[iVar6 * 4 + 0x23] = (short)((uint)(sVar5 * 0x58 + -0x87f6 + sVar4 * 0xb7) >> 8);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0);
  uVar12 = param_5[3];
  if ((int)local_18 < (int)uVar12) {
    local_14 = local_18 << 4;
    uVar9 = param_5[2];
    do {
      uVar10 = *param_5;
      if ((int)uVar10 < (int)uVar9) {
        iVar6 = uVar10 * 4;
        local_20 = param_1 + local_14;
        local_24 = (int)(local_18 + (0x7fffffff < local_18)) >> 1;
        do {
          iVar11 = (int)*(short *)(param_1 + local_14 + uVar10 * 2);
          iVar1 = ((int)(uVar10 + (0x7fffffff < uVar10)) >> 1) + local_24 * 4;
          iVar7 = asStack_84[iVar1] + iVar11;
          if (iVar7 < 0x100) {
            if (iVar7 < 0) {
              iVar7 = 0;
            }
          }
          else {
            iVar7 = 0xff;
          }
          sVar2 = asStack_84[iVar1 + 0x10];
          *(char *)(local_1c + uVar10 * 4) = (char)iVar7;
          iVar8 = local_1c + iVar6;
          iVar7 = iVar11 - sVar2;
          if (iVar7 < 0x100) {
            if (iVar7 < 0) {
              iVar7 = 0;
            }
          }
          else {
            iVar7 = 0xff;
          }
          *(char *)(iVar8 + 1) = (char)iVar7;
          iVar11 = asStack_84[iVar1 + 0x20] + iVar11;
          if (iVar11 < 0x100) {
            if (iVar11 < 0) {
              iVar11 = 0;
            }
          }
          else {
            iVar11 = 0xff;
          }
          *(undefined1 *)(iVar8 + 3) = 0xff;
          *(char *)(iVar8 + 2) = (char)iVar11;
          uVar9 = param_5[2];
          uVar10 = uVar10 + 1;
          iVar6 = iVar6 + 4;
        } while ((int)uVar10 < (int)uVar9);
        uVar12 = param_5[3];
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x10;
      local_1c = param_6 + local_1c;
    } while ((int)local_18 < (int)uVar12);
  }
  return;
}



/* ===== 6000c8d0  FUN_6000c8d0  size=2527 ===== */

void __cdecl
FUN_6000c8d0(short *param_1,short *param_2,short *param_3,undefined1 *param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_54;
  short *local_48;
  short *local_44;
  short *local_20;
  
  local_48 = param_3;
  local_44 = param_2;
  local_54 = -8;
  local_20 = param_1;
  do {
    iVar5 = (int)*local_20;
    iVar10 = *local_48 * 0x167 + -0xb2f5 >> 8;
    iVar2 = iVar10 + iVar5;
    iVar11 = *local_44 * 0x1c6 + -0xe251 >> 8;
    iVar6 = *local_44 * 0x58 + -0x87f6 + *local_48 * 0xb7 >> 8;
    iVar12 = local_48[1] * 0x167 + -0xb2f5 >> 8;
    iVar7 = local_44[1] * 0x1c6 + -0xe251 >> 8;
    iVar13 = local_44[1] * 0x58 + -0x87f6 + local_48[1] * 0xb7 >> 8;
    iVar14 = local_48[2] * 0x167 + -0xb2f5 >> 8;
    iVar8 = local_44[2] * 0x1c6 + -0xe251 >> 8;
    iVar15 = local_44[2] * 0x58 + -0x87f6 + local_48[2] * 0xb7 >> 8;
    iVar3 = local_48[3] * 0x167 + -0xb2f5 >> 8;
    iVar9 = local_44[3] * 0x58 + -0x87f6 + local_48[3] * 0xb7 >> 8;
    iVar16 = local_44[3] * 0x1c6 + -0xe251 >> 8;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar6;
    *param_4 = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[1] = (char)iVar4;
    iVar5 = iVar11 + iVar5;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[3] = 0xff;
    param_4[2] = (char)iVar5;
    iVar5 = (int)local_20[1];
    iVar2 = iVar10 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar6;
    param_4[4] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar11 + iVar5;
    param_4[5] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[7] = 0xff;
    param_4[6] = (char)iVar5;
    iVar5 = (int)local_20[2];
    iVar2 = iVar12 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar13;
    param_4[8] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[9] = (char)iVar4;
    iVar5 = iVar7 + iVar5;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0xb] = 0xff;
    param_4[10] = (char)iVar5;
    iVar5 = (int)local_20[3];
    iVar2 = iVar12 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar13;
    param_4[0xc] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar7 + iVar5;
    param_4[0xd] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0xf] = 0xff;
    param_4[0xe] = (char)iVar5;
    iVar5 = (int)local_20[4];
    iVar2 = iVar14 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar15;
    param_4[0x10] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_4[0x11] = (char)iVar4;
    iVar5 = iVar8 + iVar5;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0x13] = 0xff;
    param_4[0x12] = (char)iVar5;
    iVar5 = (int)local_20[5];
    iVar2 = iVar14 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar15;
    param_4[0x14] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar8 + iVar5;
    param_4[0x15] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0x17] = 0xff;
    param_4[0x16] = (char)iVar5;
    iVar5 = (int)local_20[6];
    iVar2 = iVar3 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar9;
    param_4[0x18] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar16 + iVar5;
    param_4[0x19] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0x1b] = 0xff;
    param_4[0x1a] = (char)iVar5;
    iVar5 = (int)local_20[7];
    iVar2 = iVar3 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar9;
    param_4[0x1c] = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar16 + iVar5;
    param_4[0x1d] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_4[0x1f] = 0xff;
    param_4[0x1e] = (char)iVar5;
    iVar5 = (int)local_20[8];
    puVar1 = param_4 + param_5;
    iVar2 = iVar10 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar4 = iVar5 - iVar6;
    *puVar1 = (char)iVar2;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar5 = iVar11 + iVar5;
    puVar1[1] = (char)iVar4;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    puVar1[3] = 0xff;
    puVar1[2] = (char)iVar5;
    iVar2 = (int)local_20[9];
    iVar10 = iVar10 + iVar2;
    if (iVar10 < 0x100) {
      if (iVar10 < 0) {
        iVar10 = 0;
      }
    }
    else {
      iVar10 = 0xff;
    }
    iVar6 = iVar2 - iVar6;
    puVar1[4] = (char)iVar10;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar11 = iVar11 + iVar2;
    puVar1[5] = (char)iVar6;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    puVar1[7] = 0xff;
    puVar1[6] = (char)iVar11;
    iVar5 = (int)local_20[10];
    iVar2 = iVar12 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar6 = iVar5 - iVar13;
    puVar1[8] = (char)iVar2;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar5 = iVar7 + iVar5;
    puVar1[9] = (char)iVar6;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    puVar1[0xb] = 0xff;
    puVar1[10] = (char)iVar5;
    iVar2 = (int)local_20[0xb];
    iVar12 = iVar12 + iVar2;
    if (iVar12 < 0x100) {
      if (iVar12 < 0) {
        iVar12 = 0;
      }
    }
    else {
      iVar12 = 0xff;
    }
    iVar13 = iVar2 - iVar13;
    puVar1[0xc] = (char)iVar12;
    if (iVar13 < 0x100) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 0xff;
    }
    iVar7 = iVar7 + iVar2;
    puVar1[0xd] = (char)iVar13;
    if (iVar7 < 0x100) {
      if (iVar7 < 0) {
        iVar7 = 0;
      }
    }
    else {
      iVar7 = 0xff;
    }
    puVar1[0xf] = 0xff;
    puVar1[0xe] = (char)iVar7;
    iVar5 = (int)local_20[0xc];
    iVar2 = iVar14 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar6 = iVar5 - iVar15;
    puVar1[0x10] = (char)iVar2;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar5 = iVar8 + iVar5;
    puVar1[0x11] = (char)iVar6;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    puVar1[0x13] = 0xff;
    puVar1[0x12] = (char)iVar5;
    iVar2 = (int)local_20[0xd];
    iVar14 = iVar14 + iVar2;
    if (iVar14 < 0x100) {
      if (iVar14 < 0) {
        iVar14 = 0;
      }
    }
    else {
      iVar14 = 0xff;
    }
    iVar15 = iVar2 - iVar15;
    puVar1[0x14] = (char)iVar14;
    if (iVar15 < 0x100) {
      if (iVar15 < 0) {
        iVar15 = 0;
      }
    }
    else {
      iVar15 = 0xff;
    }
    iVar8 = iVar8 + iVar2;
    puVar1[0x15] = (char)iVar15;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    puVar1[0x17] = 0xff;
    puVar1[0x16] = (char)iVar8;
    iVar5 = (int)local_20[0xe];
    iVar2 = iVar3 + iVar5;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar6 = iVar5 - iVar9;
    puVar1[0x18] = (char)iVar2;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar5 = iVar16 + iVar5;
    puVar1[0x19] = (char)iVar6;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    puVar1[0x1b] = 0xff;
    puVar1[0x1a] = (char)iVar5;
    iVar2 = (int)local_20[0xf];
    iVar3 = iVar3 + iVar2;
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    iVar9 = iVar2 - iVar9;
    puVar1[0x1c] = (char)iVar3;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    iVar16 = iVar16 + iVar2;
    puVar1[0x1d] = (char)iVar9;
    if (iVar16 < 0x100) {
      if (iVar16 < 0) {
        iVar16 = 0;
      }
    }
    else {
      iVar16 = 0xff;
    }
    local_20 = local_20 + 0x10;
    puVar1[0x1f] = 0xff;
    puVar1[0x1e] = (char)iVar16;
    param_4 = puVar1 + param_5;
    local_54 = local_54 + 2;
    local_48 = local_48 + 8;
    local_44 = local_44 + 8;
  } while (local_54 != 0);
  return;
}



/* ===== 6000da10  FUN_6000da10  size=436 ===== */

void __cdecl
FUN_6000da10(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_2c;
  int local_24;
  
  iVar5 = param_6[1];
  iVar8 = param_6[3];
  local_2c = param_7 * iVar5 + param_5;
  if (iVar5 < iVar8) {
    iVar2 = param_6[2];
    iVar6 = iVar5 << 4;
    iVar4 = iVar5 * 8;
    do {
      iVar9 = *param_6;
      if (iVar9 < iVar2) {
        local_24 = iVar9 * 4;
        iVar8 = iVar9 + iVar4;
        do {
          iVar1 = (int)*(short *)(param_3 + iVar8 * 2);
          iVar7 = (int)*(short *)(param_1 + iVar8 * 2);
          iVar10 = (int)*(short *)(param_2 + iVar8 * 2);
          iVar2 = iVar7 + (short)((uint)(iVar1 * 0x167 + -0xb2f5) >> 8);
          if (iVar2 < 0x100) {
            if (iVar2 < 0) {
              iVar2 = 0;
            }
          }
          else {
            iVar2 = 0xff;
          }
          iVar1 = iVar7 - (short)((uint)(iVar10 * 0x58 + -0x87f6 + iVar1 * 0xb7) >> 8);
          pcVar3 = (char *)(local_2c + local_24);
          *pcVar3 = -1 - (char)iVar2;
          if (iVar1 < 0x100) {
            if (iVar1 < 0) {
              iVar1 = 0;
            }
          }
          else {
            iVar1 = 0xff;
          }
          iVar7 = iVar7 + (short)((uint)(iVar10 * 0x1c6 + -0xe251) >> 8);
          pcVar3[1] = -1 - (char)iVar1;
          if (iVar7 < 0x100) {
            if (iVar7 < 0) {
              iVar7 = 0;
            }
          }
          else {
            iVar7 = 0xff;
          }
          iVar8 = iVar8 + 1;
          pcVar3[2] = -1 - (char)iVar7;
          pcVar3[3] = *(char *)(param_4 + iVar6 + iVar9 * 2);
          iVar2 = param_6[2];
          local_24 = local_24 + 4;
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar2);
        iVar8 = param_6[3];
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 8;
      iVar6 = iVar6 + 0x10;
      local_2c = param_7 + local_2c;
    } while (iVar5 < iVar8);
  }
  return;
}



/* ===== 6000e6e0  FUN_6000e6e0  size=801 ===== */

void __cdecl
FUN_6000e6e0(int param_1,short *param_2,short *param_3,int param_4,int param_5,uint *param_6,
            int param_7)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  short asStack_e8 [96];
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  
  local_18 = param_6[1];
  iVar7 = -8;
  local_1c = param_7 * local_18 + param_5;
  do {
    sVar2 = *param_3;
    sVar3 = *param_2;
    asStack_e8[iVar7 * 4 + 0x20] = (short)((uint)(sVar2 * 0x167 + -0xb2f5) >> 8);
    *(short *)(&local_28 + iVar7 * 2) = (short)((uint)(sVar3 * 0x1c6 + -0xe251) >> 8);
    sVar4 = param_3[1];
    sVar5 = param_2[1];
    asStack_e8[iVar7 * 4 + 0x40] = (short)((uint)(sVar3 * 0x58 + -0x87f6 + sVar2 * 0xb7) >> 8);
    sVar2 = param_3[2];
    asStack_e8[iVar7 * 4 + 0x21] = (short)((uint)(sVar4 * 0x167 + -0xb2f5) >> 8);
    *(short *)((int)&local_28 + iVar7 * 8 + 2) = (short)((uint)(sVar5 * 0x1c6 + -0xe251) >> 8);
    asStack_e8[iVar7 * 4 + 0x22] = (short)((uint)(sVar2 * 0x167 + -0xb2f5) >> 8);
    sVar3 = param_2[2];
    asStack_e8[iVar7 * 4 + 0x41] = (short)((uint)(sVar5 * 0x58 + -0x87f6 + sVar4 * 0xb7) >> 8);
    sVar4 = param_3[3];
    param_3 = param_3 + 8;
    *(short *)(&local_24 + iVar7 * 2) = (short)((uint)(sVar3 * 0x1c6 + -0xe251) >> 8);
    asStack_e8[iVar7 * 4 + 0x23] = (short)((uint)(sVar4 * 0x167 + -0xb2f5) >> 8);
    sVar5 = param_2[3];
    param_2 = param_2 + 8;
    asStack_e8[iVar7 * 4 + 0x42] = (short)((uint)(sVar3 * 0x58 + -0x87f6 + sVar2 * 0xb7) >> 8);
    *(short *)((int)&local_24 + iVar7 * 8 + 2) = (short)((uint)(sVar5 * 0x1c6 + -0xe251) >> 8);
    asStack_e8[iVar7 * 4 + 0x43] = (short)((uint)(sVar5 * 0x58 + -0x87f6 + sVar4 * 0xb7) >> 8);
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0);
  uVar10 = param_6[3];
  if ((int)local_18 < (int)uVar10) {
    local_14 = local_18 << 4;
    uVar9 = param_6[2];
    do {
      uVar11 = *param_6;
      if ((int)uVar11 < (int)uVar9) {
        local_20 = param_1 + local_14;
        local_24 = param_4 + local_14;
        iVar7 = uVar11 * 4;
        local_28 = local_18 * 2;
        do {
          iVar12 = (int)*(short *)(param_1 + local_14 + uVar11 * 2);
          iVar1 = ((int)(uVar11 + (0x7fffffff < uVar11)) >> 1) + local_18 * 4;
          iVar8 = asStack_e8[iVar1] + iVar12;
          if (iVar8 < 0x100) {
            if (iVar8 < 0) {
              iVar8 = 0;
            }
          }
          else {
            iVar8 = 0xff;
          }
          *(char *)(local_1c + uVar11 * 4) = -1 - (char)iVar8;
          iVar6 = iVar12 - asStack_e8[iVar1 + 0x20];
          iVar8 = local_1c + iVar7;
          if (iVar6 < 0x100) {
            if (iVar6 < 0) {
              iVar6 = 0;
            }
          }
          else {
            iVar6 = 0xff;
          }
          *(char *)(iVar8 + 1) = -1 - (char)iVar6;
          iVar12 = asStack_e8[iVar1 + 0x40] + iVar12;
          if (iVar12 < 0x100) {
            if (iVar12 < 0) {
              iVar12 = 0;
            }
          }
          else {
            iVar12 = 0xff;
          }
          iVar7 = iVar7 + 4;
          *(char *)(iVar8 + 2) = -1 - (char)iVar12;
          iVar1 = uVar11 * 2;
          uVar11 = uVar11 + 1;
          *(undefined1 *)(iVar8 + 3) = *(undefined1 *)(param_4 + local_14 + iVar1);
          uVar9 = param_6[2];
        } while ((int)uVar11 < (int)uVar9);
        uVar10 = param_6[3];
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x10;
      local_1c = param_7 + local_1c;
    } while ((int)local_18 < (int)uVar10);
  }
  return;
}



/* ===== 6000ea30  FUN_6000ea30  size=1716 ===== */

void __cdecl
FUN_6000ea30(short *param_1,short *param_2,short *param_3,char *param_4,char *param_5,int param_6)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_40;
  short *local_30;
  short *local_2c;
  short *local_20;
  
  local_40 = -8;
  local_30 = param_3;
  local_2c = param_2;
  local_20 = param_1;
  do {
    iVar9 = (int)*local_20;
    iVar15 = *local_30 * 0x167 + -0xb2f5 >> 8;
    iVar6 = iVar15 + iVar9;
    iVar10 = *local_2c * 0x1c6 + -0xe251 >> 8;
    iVar2 = *local_2c * 0x58 + -0x87f6 + *local_30 * 0xb7 >> 8;
    iVar11 = local_30[1] * 0x167 + -0xb2f5 >> 8;
    iVar3 = local_2c[1] * 0x1c6 + -0xe251 >> 8;
    iVar12 = local_2c[1] * 0x58 + -0x87f6 + local_30[1] * 0xb7 >> 8;
    iVar13 = local_30[2] * 0x167 + -0xb2f5 >> 8;
    iVar4 = local_2c[2] * 0x1c6 + -0xe251 >> 8;
    iVar14 = local_2c[2] * 0x58 + -0x87f6 + local_30[2] * 0xb7 >> 8;
    iVar7 = local_30[3] * 0x167 + -0xb2f5 >> 8;
    iVar5 = local_2c[3] * 0x58 + -0x87f6 + local_30[3] * 0xb7 >> 8;
    iVar16 = local_2c[3] * 0x1c6 + -0xe251 >> 8;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar8 = iVar9 - iVar2;
    *param_5 = -1 - (char)iVar6;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    iVar9 = iVar10 + iVar9;
    param_5[1] = -1 - (char)iVar8;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    param_5[2] = -1 - (char)iVar9;
    param_5[3] = *param_4;
    iVar6 = (int)local_20[1];
    iVar15 = iVar15 + iVar6;
    if (iVar15 < 0x100) {
      if (iVar15 < 0) {
        iVar15 = 0;
      }
    }
    else {
      iVar15 = 0xff;
    }
    iVar2 = iVar6 - iVar2;
    param_5[4] = -1 - (char)iVar15;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar10 = iVar10 + iVar6;
    param_5[5] = -1 - (char)iVar2;
    if (iVar10 < 0x100) {
      if (iVar10 < 0) {
        iVar10 = 0;
      }
    }
    else {
      iVar10 = 0xff;
    }
    param_5[6] = -1 - (char)iVar10;
    param_5[7] = param_4[2];
    iVar15 = (int)local_20[2];
    iVar6 = iVar15 + iVar11;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar2 = iVar15 - iVar12;
    param_5[8] = -1 - (char)iVar6;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar15 = iVar3 + iVar15;
    param_5[9] = -1 - (char)iVar2;
    if (iVar15 < 0x100) {
      if (iVar15 < 0) {
        iVar15 = 0;
      }
    }
    else {
      iVar15 = 0xff;
    }
    param_5[10] = -1 - (char)iVar15;
    param_5[0xb] = param_4[4];
    iVar6 = (int)local_20[3];
    iVar11 = iVar6 + iVar11;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    iVar12 = iVar6 - iVar12;
    param_5[0xc] = -1 - (char)iVar11;
    if (iVar12 < 0x100) {
      if (iVar12 < 0) {
        iVar12 = 0;
      }
    }
    else {
      iVar12 = 0xff;
    }
    iVar3 = iVar3 + iVar6;
    param_5[0xd] = -1 - (char)iVar12;
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    param_5[0xe] = -1 - (char)iVar3;
    param_5[0xf] = param_4[6];
    iVar15 = (int)local_20[4];
    iVar6 = iVar15 + iVar13;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar11 = iVar15 - iVar14;
    param_5[0x10] = -1 - (char)iVar6;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    iVar15 = iVar4 + iVar15;
    param_5[0x11] = -1 - (char)iVar11;
    if (iVar15 < 0x100) {
      if (iVar15 < 0) {
        iVar15 = 0;
      }
    }
    else {
      iVar15 = 0xff;
    }
    param_5[0x12] = -1 - (char)iVar15;
    param_5[0x13] = param_4[8];
    iVar6 = (int)local_20[5];
    iVar13 = iVar6 + iVar13;
    if (iVar13 < 0x100) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 0xff;
    }
    iVar14 = iVar6 - iVar14;
    param_5[0x14] = -1 - (char)iVar13;
    if (iVar14 < 0x100) {
      if (iVar14 < 0) {
        iVar14 = 0;
      }
    }
    else {
      iVar14 = 0xff;
    }
    iVar4 = iVar4 + iVar6;
    param_5[0x15] = -1 - (char)iVar14;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    param_5[0x16] = -1 - (char)iVar4;
    param_5[0x17] = param_4[10];
    iVar15 = (int)local_20[6];
    iVar6 = iVar7 + iVar15;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar11 = iVar15 - iVar5;
    param_5[0x18] = -1 - (char)iVar6;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    iVar15 = iVar16 + iVar15;
    param_5[0x19] = -1 - (char)iVar11;
    if (iVar15 < 0x100) {
      if (iVar15 < 0) {
        iVar15 = 0;
      }
    }
    else {
      iVar15 = 0xff;
    }
    param_5[0x1a] = -1 - (char)iVar15;
    param_5[0x1b] = param_4[0xc];
    iVar6 = (int)local_20[7];
    iVar7 = iVar7 + iVar6;
    if (iVar7 < 0x100) {
      if (iVar7 < 0) {
        iVar7 = 0;
      }
    }
    else {
      iVar7 = 0xff;
    }
    iVar5 = iVar6 - iVar5;
    param_5[0x1c] = -1 - (char)iVar7;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    iVar16 = iVar16 + iVar6;
    param_5[0x1d] = -1 - (char)iVar5;
    if (iVar16 < 0x100) {
      if (iVar16 < 0) {
        iVar16 = 0;
      }
    }
    else {
      iVar16 = 0xff;
    }
    local_20 = local_20 + 8;
    param_5[0x1e] = -1 - (char)iVar16;
    pcVar1 = param_4 + 0xe;
    param_4 = param_4 + 0x10;
    param_5[0x1f] = *pcVar1;
    param_5 = param_5 + param_6;
    local_40 = local_40 + 1;
    local_30 = local_30 + 8;
    local_2c = local_2c + 8;
  } while (local_40 != 0);
  return;
}



/* ===== 6000f540  FUN_6000f540  size=750 ===== */

void __cdecl
FUN_6000f540(int param_1,short *param_2,short *param_3,int param_4,int param_5,uint *param_6,
            int param_7)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  short asStack_88 [48];
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  uint local_18;
  int local_14;
  
  local_18 = param_6[1];
  iVar7 = -4;
  local_1c = param_7 * local_18 + param_5;
  do {
    sVar2 = *param_3;
    sVar3 = *param_2;
    asStack_88[iVar7 * 4 + 0x10] = (short)((uint)(sVar2 * 0x167 + -0xb2f5) >> 8);
    *(short *)(&local_28 + iVar7 * 2) = (short)((uint)(sVar3 * 0x1c6 + -0xe251) >> 8);
    sVar4 = param_3[1];
    sVar5 = param_2[1];
    asStack_88[iVar7 * 4 + 0x20] = (short)((uint)(sVar3 * 0x58 + -0x87f6 + sVar2 * 0xb7) >> 8);
    sVar2 = param_3[2];
    asStack_88[iVar7 * 4 + 0x11] = (short)((uint)(sVar4 * 0x167 + -0xb2f5) >> 8);
    *(short *)((int)&local_28 + iVar7 * 8 + 2) = (short)((uint)(sVar5 * 0x1c6 + -0xe251) >> 8);
    asStack_88[iVar7 * 4 + 0x12] = (short)((uint)(sVar2 * 0x167 + -0xb2f5) >> 8);
    sVar3 = param_2[2];
    asStack_88[iVar7 * 4 + 0x21] = (short)((uint)(sVar5 * 0x58 + -0x87f6 + sVar4 * 0xb7) >> 8);
    sVar4 = param_3[3];
    param_3 = param_3 + 8;
    *(short *)(&local_24 + iVar7 * 2) = (short)((uint)(sVar3 * 0x1c6 + -0xe251) >> 8);
    asStack_88[iVar7 * 4 + 0x13] = (short)((uint)(sVar4 * 0x167 + -0xb2f5) >> 8);
    sVar5 = param_2[3];
    param_2 = param_2 + 8;
    asStack_88[iVar7 * 4 + 0x22] = (short)((uint)(sVar3 * 0x58 + -0x87f6 + sVar2 * 0xb7) >> 8);
    *(short *)((int)&local_24 + iVar7 * 8 + 2) = (short)((uint)(sVar5 * 0x1c6 + -0xe251) >> 8);
    asStack_88[iVar7 * 4 + 0x23] = (short)((uint)(sVar5 * 0x58 + -0x87f6 + sVar4 * 0xb7) >> 8);
    iVar7 = iVar7 + 1;
  } while (iVar7 != 0);
  uVar10 = param_6[3];
  if ((int)local_18 < (int)uVar10) {
    local_14 = local_18 << 4;
    uVar9 = param_6[2];
    do {
      uVar11 = *param_6;
      if ((int)uVar11 < (int)uVar9) {
        local_20 = param_1 + local_14;
        local_24 = param_4 + local_14;
        iVar7 = uVar11 * 4;
        local_28 = (int)(local_18 + (0x7fffffff < local_18)) >> 1;
        do {
          iVar12 = (int)*(short *)(param_1 + local_14 + uVar11 * 2);
          iVar1 = ((int)(uVar11 + (0x7fffffff < uVar11)) >> 1) + local_28 * 4;
          iVar8 = asStack_88[iVar1] + iVar12;
          if (iVar8 < 0x100) {
            if (iVar8 < 0) {
              iVar8 = 0;
            }
          }
          else {
            iVar8 = 0xff;
          }
          *(char *)(local_1c + uVar11 * 4) = -1 - (char)iVar8;
          iVar6 = iVar12 - asStack_88[iVar1 + 0x10];
          iVar8 = local_1c + iVar7;
          if (iVar6 < 0x100) {
            if (iVar6 < 0) {
              iVar6 = 0;
            }
          }
          else {
            iVar6 = 0xff;
          }
          *(char *)(iVar8 + 1) = -1 - (char)iVar6;
          iVar12 = asStack_88[iVar1 + 0x20] + iVar12;
          if (iVar12 < 0x100) {
            if (iVar12 < 0) {
              iVar12 = 0;
            }
          }
          else {
            iVar12 = 0xff;
          }
          iVar7 = iVar7 + 4;
          *(char *)(iVar8 + 2) = -1 - (char)iVar12;
          iVar1 = uVar11 * 2;
          uVar11 = uVar11 + 1;
          *(undefined1 *)(iVar8 + 3) = *(undefined1 *)(param_4 + local_14 + iVar1);
          uVar9 = param_6[2];
        } while ((int)uVar11 < (int)uVar9);
        uVar10 = param_6[3];
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x10;
      local_1c = param_7 + local_1c;
    } while ((int)local_18 < (int)uVar10);
  }
  return;
}



/* ===== 6000f860  FUN_6000f860  size=3025 ===== */

void __cdecl
FUN_6000f860(short *param_1,short *param_2,short *param_3,char *param_4,char *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_60;
  short *local_54;
  short *local_50;
  char *local_28;
  
  local_60 = -8;
  local_28 = param_4;
  local_54 = param_3;
  local_50 = param_2;
  do {
    iVar8 = (int)*param_1;
    iVar13 = *local_54 * 0x167 + -0xb2f5 >> 8;
    iVar4 = iVar13 + iVar8;
    iVar14 = *local_50 * 0x1c6 + -0xe251 >> 8;
    iVar9 = *local_50 * 0x58 + -0x87f6 + *local_54 * 0xb7 >> 8;
    iVar1 = local_54[1] * 0x167 + -0xb2f5 >> 8;
    iVar2 = local_50[1] * 0x1c6 + -0xe251 >> 8;
    iVar10 = local_50[1] * 0x58 + -0x87f6 + local_54[1] * 0xb7 >> 8;
    iVar15 = local_54[2] * 0x167 + -0xb2f5 >> 8;
    iVar11 = local_50[2] * 0x1c6 + -0xe251 >> 8;
    iVar16 = local_50[2] * 0x58 + -0x87f6 + local_54[2] * 0xb7 >> 8;
    iVar3 = local_54[3] * 0x167 + -0xb2f5 >> 8;
    iVar12 = local_50[3] * 0x58 + -0x87f6 + local_54[3] * 0xb7 >> 8;
    iVar5 = local_50[3] * 0x1c6 + -0xe251 >> 8;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar6 = iVar8 - iVar9;
    *param_5 = -1 - (char)iVar4;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar8 = iVar14 + iVar8;
    param_5[1] = -1 - (char)iVar6;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    param_5[2] = -1 - (char)iVar8;
    param_5[3] = *local_28;
    iVar8 = (int)param_1[1];
    iVar4 = iVar13 + iVar8;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar6 = iVar8 - iVar9;
    param_5[4] = -1 - (char)iVar4;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar8 = iVar14 + iVar8;
    param_5[5] = -1 - (char)iVar6;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    param_5[6] = -1 - (char)iVar8;
    param_5[7] = local_28[2];
    iVar8 = (int)param_1[2];
    iVar4 = iVar8 + iVar1;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar6 = iVar8 - iVar10;
    param_5[8] = -1 - (char)iVar4;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar8 = iVar2 + iVar8;
    param_5[9] = -1 - (char)iVar6;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    param_5[10] = -1 - (char)iVar8;
    param_5[0xb] = local_28[4];
    iVar8 = (int)param_1[3];
    iVar4 = iVar1 + iVar8;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar6 = iVar8 - iVar10;
    param_5[0xc] = -1 - (char)iVar4;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar8 = iVar2 + iVar8;
    param_5[0xd] = -1 - (char)iVar6;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    param_5[0xe] = -1 - (char)iVar8;
    param_5[0xf] = local_28[6];
    iVar8 = (int)param_1[4];
    iVar4 = iVar8 + iVar15;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar6 = iVar8 - iVar16;
    param_5[0x10] = -1 - (char)iVar4;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar8 = iVar11 + iVar8;
    param_5[0x11] = -1 - (char)iVar6;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    param_5[0x12] = -1 - (char)iVar8;
    param_5[0x13] = local_28[8];
    iVar8 = (int)param_1[5];
    iVar4 = iVar15 + iVar8;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar6 = iVar8 - iVar16;
    param_5[0x14] = -1 - (char)iVar4;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar8 = iVar11 + iVar8;
    param_5[0x15] = -1 - (char)iVar6;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    param_5[0x16] = -1 - (char)iVar8;
    param_5[0x17] = local_28[10];
    iVar8 = (int)param_1[6];
    iVar4 = iVar8 + iVar3;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar6 = iVar8 - iVar12;
    param_5[0x18] = -1 - (char)iVar4;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar8 = iVar5 + iVar8;
    param_5[0x19] = -1 - (char)iVar6;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    param_5[0x1a] = -1 - (char)iVar8;
    param_5[0x1b] = local_28[0xc];
    iVar8 = (int)param_1[7];
    iVar4 = iVar3 + iVar8;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar6 = iVar8 - iVar12;
    param_5[0x1c] = -1 - (char)iVar4;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar8 = iVar5 + iVar8;
    param_5[0x1d] = -1 - (char)iVar6;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    pcVar7 = param_5 + param_6;
    param_5[0x1e] = -1 - (char)iVar8;
    param_5[0x1f] = local_28[0xe];
    iVar8 = (int)param_1[8];
    iVar4 = iVar13 + iVar8;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    iVar6 = iVar8 - iVar9;
    *pcVar7 = -1 - (char)iVar4;
    if (iVar6 < 0x100) {
      if (iVar6 < 0) {
        iVar6 = 0;
      }
    }
    else {
      iVar6 = 0xff;
    }
    iVar8 = iVar14 + iVar8;
    pcVar7[1] = -1 - (char)iVar6;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    pcVar7[2] = -1 - (char)iVar8;
    pcVar7[3] = local_28[0x10];
    iVar4 = (int)param_1[9];
    iVar13 = iVar13 + iVar4;
    if (iVar13 < 0x100) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 0xff;
    }
    iVar9 = iVar4 - iVar9;
    pcVar7[4] = -1 - (char)iVar13;
    if (iVar9 < 0x100) {
      if (iVar9 < 0) {
        iVar9 = 0;
      }
    }
    else {
      iVar9 = 0xff;
    }
    iVar14 = iVar14 + iVar4;
    pcVar7[5] = -1 - (char)iVar9;
    if (iVar14 < 0x100) {
      if (iVar14 < 0) {
        iVar14 = 0;
      }
    }
    else {
      iVar14 = 0xff;
    }
    pcVar7[6] = -1 - (char)iVar14;
    pcVar7[7] = local_28[0x12];
    iVar4 = (int)param_1[10];
    iVar13 = iVar1 + iVar4;
    if (iVar13 < 0x100) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 0xff;
    }
    iVar8 = iVar4 - iVar10;
    pcVar7[8] = -1 - (char)iVar13;
    if (iVar8 < 0x100) {
      if (iVar8 < 0) {
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 0xff;
    }
    iVar4 = iVar2 + iVar4;
    pcVar7[9] = -1 - (char)iVar8;
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    pcVar7[10] = -1 - (char)iVar4;
    pcVar7[0xb] = local_28[0x14];
    iVar13 = (int)param_1[0xb];
    iVar1 = iVar1 + iVar13;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    iVar10 = iVar13 - iVar10;
    pcVar7[0xc] = -1 - (char)iVar1;
    if (iVar10 < 0x100) {
      if (iVar10 < 0) {
        iVar10 = 0;
      }
    }
    else {
      iVar10 = 0xff;
    }
    iVar2 = iVar2 + iVar13;
    pcVar7[0xd] = -1 - (char)iVar10;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    pcVar7[0xe] = -1 - (char)iVar2;
    pcVar7[0xf] = local_28[0x16];
    iVar1 = (int)param_1[0xc];
    iVar13 = iVar15 + iVar1;
    if (iVar13 < 0x100) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 0xff;
    }
    iVar2 = iVar1 - iVar16;
    pcVar7[0x10] = -1 - (char)iVar13;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar1 = iVar11 + iVar1;
    pcVar7[0x11] = -1 - (char)iVar2;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    pcVar7[0x12] = -1 - (char)iVar1;
    pcVar7[0x13] = local_28[0x18];
    iVar13 = (int)param_1[0xd];
    iVar15 = iVar15 + iVar13;
    if (iVar15 < 0x100) {
      if (iVar15 < 0) {
        iVar15 = 0;
      }
    }
    else {
      iVar15 = 0xff;
    }
    iVar16 = iVar13 - iVar16;
    pcVar7[0x14] = -1 - (char)iVar15;
    if (iVar16 < 0x100) {
      if (iVar16 < 0) {
        iVar16 = 0;
      }
    }
    else {
      iVar16 = 0xff;
    }
    iVar11 = iVar11 + iVar13;
    pcVar7[0x15] = -1 - (char)iVar16;
    if (iVar11 < 0x100) {
      if (iVar11 < 0) {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = 0xff;
    }
    pcVar7[0x16] = -1 - (char)iVar11;
    pcVar7[0x17] = local_28[0x1a];
    iVar1 = (int)param_1[0xe];
    iVar13 = iVar3 + iVar1;
    if (iVar13 < 0x100) {
      if (iVar13 < 0) {
        iVar13 = 0;
      }
    }
    else {
      iVar13 = 0xff;
    }
    iVar2 = iVar1 - iVar12;
    pcVar7[0x18] = -1 - (char)iVar13;
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    iVar1 = iVar5 + iVar1;
    pcVar7[0x19] = -1 - (char)iVar2;
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    pcVar7[0x1a] = -1 - (char)iVar1;
    pcVar7[0x1b] = local_28[0x1c];
    iVar13 = (int)param_1[0xf];
    iVar3 = iVar3 + iVar13;
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    iVar12 = iVar13 - iVar12;
    pcVar7[0x1c] = -1 - (char)iVar3;
    if (iVar12 < 0x100) {
      if (iVar12 < 0) {
        iVar12 = 0;
      }
    }
    else {
      iVar12 = 0xff;
    }
    iVar5 = iVar5 + iVar13;
    pcVar7[0x1d] = -1 - (char)iVar12;
    if (iVar5 < 0x100) {
      if (iVar5 < 0) {
        iVar5 = 0;
      }
    }
    else {
      iVar5 = 0xff;
    }
    param_1 = param_1 + 0x10;
    pcVar7[0x1e] = -1 - (char)iVar5;
    pcVar7[0x1f] = local_28[0x1e];
    param_5 = pcVar7 + param_6;
    local_60 = local_60 + 2;
    local_54 = local_54 + 8;
    local_50 = local_50 + 8;
    local_28 = local_28 + 0x20;
  } while (local_60 != 0);
  return;
}



