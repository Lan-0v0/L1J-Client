/* ===== 100302d3  FUN_100302d3  size=493 ===== */

uint __cdecl FUN_100302d3(uint param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  
  uVar9 = param_1 >> 0x17 & 0xff;
  uVar4 = param_2 >> 0x17 & 0xff;
  uVar6 = param_1 & 0x7fffff;
  uVar3 = param_2 & 0x7fffff;
  iVar10 = 0;
  if (uVar4 - 0xff < 0xffffff02 || uVar9 - 0xff < 0xffffff02) {
    uVar7 = param_1 & 0x7fffffff;
    if (0x7f800000 < uVar7) {
      return uVar3;
    }
    uVar5 = param_2 & 0x7fffffff;
    if (0x7f800000 < uVar5) {
      return uVar3;
    }
    uVar2 = uVar5;
    if ((uVar7 == 0x7f800000) || (uVar2 = uVar7, uVar5 == 0x7f800000)) {
      if (uVar2 == 0) {
        return uVar3;
      }
      goto LAB_1003039e;
    }
    if (uVar7 == 0) {
      return uVar3;
    }
    if (uVar5 == 0) {
      return uVar3;
    }
    iVar10 = 0;
    if (uVar7 < 0x800000) {
      uVar7 = 0x1f;
      if (uVar6 != 0) {
        for (; uVar6 >> uVar7 == 0; uVar7 = uVar7 - 1) {
        }
      }
      if (uVar6 == 0) {
        uVar7 = 0x3f;
      }
      iVar10 = 9 - (uVar7 ^ 0x1f);
      uVar6 = uVar6 << ((char)(uVar7 ^ 0x1f) + 0x18U & 0x1f);
    }
    if (uVar5 < 0x800000) {
      uVar7 = 0x1f;
      if (uVar3 != 0) {
        for (; uVar3 >> uVar7 == 0; uVar7 = uVar7 - 1) {
        }
      }
      if (uVar3 == 0) {
        uVar7 = 0x3f;
      }
      uVar3 = uVar3 << ((char)(uVar7 ^ 0x1f) + 0x18U & 0x1f);
      iVar10 = (iVar10 - (uVar7 ^ 0x1f)) + 9;
    }
  }
  lVar1 = (ulonglong)(uVar3 << 8 | 0x80000000) * (ulonglong)(uVar6 | 0x800000);
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  iVar10 = uVar4 + uVar9 + iVar10;
  if ((uVar3 >> 0x17 & 1) == 0) {
    iVar10 = iVar10 + -0x7f;
    lVar1 = CONCAT44(uVar3 << 1 | (uint)lVar1 >> 0x1f,(uint)lVar1 * 2);
  }
  else {
    iVar10 = iVar10 + -0x7e;
  }
  uVar3 = (uint)lVar1;
  if (iVar10 < 0xff) {
    if (iVar10 < 1) {
      if (0x1f < 1U - iVar10) {
        return uVar3;
      }
      bVar8 = (char)iVar10 + 0x1f;
      uVar3 = uVar3 >> ((byte)(1U - iVar10) & 0x1f) |
              (int)((ulonglong)lVar1 >> 0x20) << (bVar8 & 0x1f) |
              (uint)(uVar3 << (bVar8 & 0x1f) != 0);
    }
    if (0x80000000 < uVar3) {
      return uVar3;
    }
    return -uVar3;
  }
LAB_1003039e:
  return (param_2 ^ param_1) & 0x80000000 | 0x7f800000;
}



/* ===== 100304c0  FUN_100304c0  size=2047 ===== */

/* WARNING: Removing unreachable block (ram,0x10030738) */

void __cdecl FUN_100304c0(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  bool bVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint local_130;
  int local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_114;
  uint local_10c;
  uint local_100 [39];
  uint local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  local_12c = 0;
  uVar8 = in_stack_00000020 >> 0x10 & 0x7fff;
  uVar13 = in_stack_00000030 >> 0x10 & 0x7fff;
  uVar2 = (in_stack_00000030 ^ in_stack_00000020) & 0x80000000;
  uVar4 = in_stack_00000020 & 0xffff;
  uVar5 = in_stack_00000030 & 0xffff;
  bVar15 = 0x7ffe < uVar8;
  bVar16 = 0x7ffe < uVar13;
  if ((bVar15 || bVar15 < (bVar15 || bVar15 < (bVar15 || bVar15 < (uVar8 - 0x7fff < 0xffff8002))))
     || (bVar16 || bVar16 < (bVar16 || bVar16 < (bVar16 || bVar16 < (uVar13 - 0x7fff < 0xffff8002)))
        )) {
    uVar11 = in_stack_00000020 & 0x7fffffff;
    if (uVar11 < 0x7fff0001 &&
        (uint)(in_stack_0000001c != 0 ||
              -in_stack_0000001c <
              (uint)(in_stack_00000018 != 0 || -in_stack_00000018 < (uint)(in_stack_00000014 != 0)))
        <= 0x7fff0000 - uVar11) {
      uVar14 = in_stack_00000030 & 0x7fffffff;
      if (uVar14 < 0x7fff0001 &&
          (uint)(in_stack_0000002c != 0 ||
                -in_stack_0000002c <
                (uint)(in_stack_00000028 != 0 || -in_stack_00000028 < (uint)(in_stack_00000024 != 0)
                      )) <= 0x7fff0000 - uVar14) {
        if ((uVar11 == 0x7fff0000 && in_stack_00000018 == 0) &&
            (in_stack_00000014 == 0 && in_stack_0000001c == 0)) {
          bVar15 = (uVar14 == 0 && in_stack_00000028 == 0) &&
                   (in_stack_00000024 == 0 && in_stack_0000002c == 0);
        }
        else {
          if ((uVar14 != 0x7fff0000 || in_stack_00000028 != 0) ||
              (in_stack_00000024 != 0 || in_stack_0000002c != 0)) {
            if ((in_stack_00000014 == 0 && in_stack_0000001c == 0) &&
                (in_stack_00000018 == 0 && uVar11 == 0)) goto LAB_10030735;
            if ((in_stack_00000024 != 0 || in_stack_0000002c != 0) ||
                (in_stack_00000028 != 0 || uVar14 != 0)) {
              if (uVar11 < 0x10000) {
                uVar11 = 0x1f;
                if (in_stack_0000001c != 0) {
                  for (; in_stack_0000001c >> uVar11 == 0; uVar11 = uVar11 - 1) {
                  }
                }
                uVar7 = 0x1f;
                if (uVar4 != 0) {
                  for (; uVar4 >> uVar7 == 0; uVar7 = uVar7 - 1) {
                  }
                }
                uVar11 = uVar11 ^ 0x1f | 0x20;
                if (uVar4 != 0) {
                  uVar11 = uVar7 ^ 0x1f;
                }
                uVar7 = 0x1f;
                if (in_stack_00000014 != 0) {
                  for (; in_stack_00000014 >> uVar7 == 0; uVar7 = uVar7 - 1) {
                  }
                }
                if (in_stack_00000014 == 0) {
                  uVar7 = 0x3f;
                }
                uVar6 = 0x1f;
                if (in_stack_00000018 != 0) {
                  for (; in_stack_00000018 >> uVar6 == 0; uVar6 = uVar6 - 1) {
                  }
                }
                uVar6 = uVar6 ^ 0x1f;
                if (in_stack_00000018 == 0) {
                  uVar6 = (uVar7 ^ 0x1f) + 0x20;
                }
                uVar7 = uVar6 + 0x40;
                if (in_stack_0000001c != 0 || uVar4 != 0) {
                  uVar7 = uVar11;
                }
                local_12c = 0x10 - uVar7;
                local_60 = 0;
                uStack_5c = 0;
                uStack_58 = 0;
                uStack_54 = 0;
                local_44 = uVar4;
              }
              else {
                local_12c = 0;
              }
              if (uVar14 < 0x10000) {
                uVar4 = 0x1f;
                if (uVar5 != 0) {
                  for (; uVar5 >> uVar4 == 0; uVar4 = uVar4 - 1) {
                  }
                }
                uVar11 = 0x1f;
                if (in_stack_0000002c != 0) {
                  for (; in_stack_0000002c >> uVar11 == 0; uVar11 = uVar11 - 1) {
                  }
                }
                uVar11 = uVar11 ^ 0x1f | 0x20;
                if (uVar5 != 0) {
                  uVar11 = uVar4 ^ 0x1f;
                }
                uVar4 = 0x1f;
                if (in_stack_00000024 != 0) {
                  for (; in_stack_00000024 >> uVar4 == 0; uVar4 = uVar4 - 1) {
                  }
                }
                if (in_stack_00000024 == 0) {
                  uVar4 = 0x3f;
                }
                local_64 = uVar5;
                local_100[0x20] = 0;
                local_100[0x21] = 0;
                local_100[0x22] = 0;
                local_100[0x23] = 0;
                uVar14 = 0x1f;
                if (in_stack_00000028 != 0) {
                  for (; in_stack_00000028 >> uVar14 == 0; uVar14 = uVar14 - 1) {
                  }
                }
                uVar14 = uVar14 ^ 0x1f;
                if (in_stack_00000028 == 0) {
                  uVar14 = (uVar4 ^ 0x1f) + 0x20;
                }
                uVar4 = uVar14 + 0x40;
                if (in_stack_0000002c != 0 || uVar5 != 0) {
                  uVar4 = uVar11;
                }
                local_12c = (local_12c - uVar4) + 0x10;
              }
              goto LAB_100305b8;
            }
            uVar18 = (ulonglong)uVar2;
            goto LAB_10030738;
          }
          bVar15 = (in_stack_00000014 == 0 && in_stack_0000001c == 0) &&
                   (uVar11 == 0 && in_stack_00000018 == 0);
        }
        if (bVar15) {
          uVar17 = 0;
          lVar19 = 0x7fff800000000000;
          goto LAB_10030ac1;
        }
        uVar18 = (ulonglong)(uVar2 | 0x7fff0000);
        goto LAB_10030738;
      }
      uVar4 = in_stack_00000030 | 0x8000;
      uVar17 = CONCAT44(in_stack_00000028,in_stack_00000024);
      local_128 = in_stack_0000002c;
    }
    else {
      uVar4 = in_stack_00000020 | 0x8000;
      uVar17 = CONCAT44(in_stack_00000018,in_stack_00000014);
      local_128 = in_stack_0000001c;
    }
  }
  else {
LAB_100305b8:
    FUN_10038570((int *)&local_40);
    local_128 = local_38;
    local_12c = uVar13 + uVar8 + local_12c;
    if ((local_34 >> 0x10 & 1) == 0) {
      local_12c = local_12c + -0x3fff;
      local_114 = local_34 << 1 | local_38 >> 0x1f;
      local_128 = local_38 << 1 | local_3c >> 0x1f;
      local_124 = local_3c << 1 | local_40 >> 0x1f;
      local_40 = local_40 << 1 | local_24 >> 0x1f;
      local_120 = local_24 << 1 | local_28 >> 0x1f;
      local_11c = local_28 << 1 | local_2c >> 0x1f;
      local_2c = local_2c << 1 | local_30 >> 0x1f;
      local_10c = local_30 * 2;
    }
    else {
      local_120 = local_24;
      local_124 = local_3c;
      local_10c = local_30;
      local_114 = local_34;
      local_11c = local_28;
      local_12c = local_12c + -0x3ffe;
    }
    if (0x7ffe < local_12c) {
      uVar2 = uVar2 | 0x7fff0000;
LAB_10030735:
      uVar18 = (ulonglong)uVar2;
LAB_10030738:
      lVar19 = uVar18 << 0x20;
      uVar17 = 0;
      goto LAB_10030ac1;
    }
    if (local_12c < 1) {
      uVar4 = 1 - local_12c;
      if (0x7f < uVar4) goto LAB_10030735;
      local_100[0x1d] = local_2c;
      bVar10 = (char)local_12c + 0x7f;
      local_100[0x18] = 0;
      local_100[0x19] = 0;
      local_100[0x1a] = 0;
      local_100[0x1b] = 0;
      local_100[0x1c] = local_10c;
      local_100[0x1e] = local_11c;
      local_100[0x1f] = local_120;
      iVar9 = (int)(char)-(bVar10 >> 3 & 0xc);
      uVar5 = *(uint *)((int)local_100 + iVar9 + 0x70);
      uVar8 = *(uint *)((int)local_100 + iVar9 + 0x78);
      uVar13 = *(uint *)((int)local_100 + iVar9 + 0x74);
      local_100[0x10] = 0;
      local_100[0x11] = 0;
      local_100[0x12] = 0;
      local_100[0x13] = 0;
      local_100[0x14] = local_40;
      local_100[0x15] = local_124;
      local_100[0x16] = local_128;
      local_100[0x17] = local_114;
      uVar11 = *(uint *)((int)local_100 + iVar9 + 0x58);
      uVar14 = *(uint *)((int)local_100 + iVar9 + 0x50);
      uVar7 = *(uint *)((int)local_100 + iVar9 + 0x54);
      local_100[8] = local_10c;
      local_100[9] = local_2c;
      local_100[10] = local_11c;
      local_100[0xb] = local_120;
      local_100[0xc] = 0;
      local_100[0xd] = 0;
      local_100[0xe] = 0;
      local_100[0xf] = 0;
      uVar12 = (uint)((byte)(uVar4 >> 3) & 0xc);
      uVar6 = *(uint *)((int)local_100 + uVar12 + 0x28);
      uVar1 = *(uint *)((int)local_100 + uVar12 + 0x24);
      bVar3 = (byte)uVar4;
      local_2c = uVar1 >> (bVar3 & 0x1f) | uVar6 << 0x20 - (bVar3 & 0x1f) |
                 uVar7 << (bVar10 & 0x1f) | uVar14 >> 0x20 - (bVar10 & 0x1f);
      uVar4 = *(uint *)((int)local_100 + uVar12 + 0x2c);
      local_11c = uVar6 >> (bVar3 & 0x1f) | uVar4 << 0x20 - (bVar3 & 0x1f) |
                  uVar11 << (bVar10 & 0x1f) | uVar7 >> 0x20 - (bVar10 & 0x1f);
      local_120 = uVar4 >> (bVar3 & 0x1f) |
                  *(int *)((int)local_100 + iVar9 + 0x5c) << (bVar10 & 0x1f) |
                  uVar11 >> 0x20 - (bVar10 & 0x1f);
      local_10c = (uint)(((uVar13 | *(uint *)((int)local_100 + iVar9 + 0x7c)) << (bVar10 & 0x1f) !=
                          0 || (uVar5 | uVar8) >> 0x20 - (bVar10 & 0x1f) != 0) ||
                        (uVar5 << (bVar10 & 0x1f) != 0 ||
                        (uVar8 << (bVar10 & 0x1f) != 0 || uVar13 >> 0x20 - (bVar10 & 0x1f) != 0))) |
                  *(uint *)((int)local_100 + uVar12 + 0x20) >> (bVar3 & 0x1f) |
                  uVar1 << 0x20 - (bVar3 & 0x1f) | uVar14 << (bVar10 & 0x1f);
      local_100[0] = local_40;
      local_100[1] = local_124;
      local_100[2] = local_128;
      local_100[4] = 0;
      local_100[5] = 0;
      local_100[6] = 0;
      local_100[7] = 0;
      local_100[3] = local_114;
      uVar4 = *(uint *)((int)local_100 + uVar12 + 0xc);
      uVar5 = *(uint *)((int)local_100 + uVar12 + 8);
      local_128 = uVar5 >> (bVar3 & 0x1f) | uVar4 << 0x20 - (bVar3 & 0x1f);
      uVar4 = uVar4 >> (bVar3 & 0x1f);
      uVar8 = *(uint *)((int)local_100 + uVar12 + 4);
      local_124 = uVar8 >> (bVar3 & 0x1f) | uVar5 << 0x20 - (bVar3 & 0x1f);
      local_130 = *(uint *)((int)local_100 + uVar12) >> (bVar3 & 0x1f) |
                  uVar8 << 0x20 - (bVar3 & 0x1f);
    }
    else {
      uVar4 = local_12c << 0x10 | local_114 & 0xffff;
      local_130 = local_40;
    }
    uVar4 = uVar4 | uVar2;
    if (local_120 < 0x80000001 &&
        (uint)(local_11c != 0 ||
              -local_11c < (uint)(local_2c != 0 || -local_2c < (uint)(local_10c != 0))) <=
        0x80000000 - local_120) {
      if ((local_2c == 0 && local_120 == 0x80000000) && (local_10c == 0 && local_11c == 0)) {
        bVar15 = CARRY4(local_130,local_130 & 1);
        local_130 = local_130 + (local_130 & 1);
        goto LAB_10030a8c;
      }
    }
    else {
      bVar15 = 0xfffffffe < local_130;
      local_130 = local_130 + 1;
LAB_10030a8c:
      bVar16 = CARRY4(local_124,(uint)bVar15);
      local_124 = local_124 + bVar15;
      uVar2 = (uint)bVar16;
      bVar15 = CARRY4(local_128,uVar2);
      local_128 = local_128 + uVar2;
      uVar4 = uVar4 + bVar15;
    }
    uVar17 = CONCAT44(local_124,local_130);
  }
  lVar19 = CONCAT44(uVar4,local_128);
LAB_10030ac1:
  *param_1 = uVar17;
  param_1[1] = lVar19;
  return;
}



/* ===== 10030cbf  FUN_10030cbf  size=83 ===== */

float10 __cdecl FUN_10030cbf(double param_1,uint param_2)

{
  uint uVar1;
  double dVar2;
  
  dVar2 = 1.0;
  uVar1 = -param_2;
  if ((int)-param_2 < 0) {
    uVar1 = param_2;
  }
  while( true ) {
    if ((uVar1 & 1) != 0) {
      dVar2 = dVar2 * param_1;
    }
    uVar1 = uVar1 >> 1;
    if (uVar1 == 0) break;
    param_1 = param_1 * param_1;
  }
  if ((int)param_2 < 0) {
    dVar2 = 1.0 / dVar2;
  }
  return (float10)dVar2;
}



/* ===== 10030d12  FUN_10030d12  size=95 ===== */

float10 __cdecl FUN_10030d12(float param_1,uint param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  
  uVar1 = -param_2;
  fVar2 = 1.0;
  if ((int)-param_2 < 0) {
    uVar1 = param_2;
  }
  while( true ) {
    fVar3 = fVar2 * param_1;
    if ((uVar1 & 1) == 0) {
      fVar3 = fVar2;
    }
    uVar1 = uVar1 >> 1;
    if (uVar1 == 0) break;
    param_1 = param_1 * param_1;
    fVar2 = fVar3;
  }
  if ((int)param_2 < 0) {
    fVar3 = 1.0 / fVar3;
  }
  return (float10)fVar3;
}



/* ===== 10030d71  FUN_10030d71  size=336 ===== */

void __cdecl FUN_10030d71(undefined4 *param_1)

{
  uint uVar1;
  uint in_stack_00000024;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  local_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0x3fff0000;
  uVar1 = -in_stack_00000024;
  if ((int)-in_stack_00000024 < 0) {
    uVar1 = in_stack_00000024;
  }
  while( true ) {
    FUN_1003bfe9(&local_40);
    if ((uVar1 & 1) != 0) {
      local_60 = local_40;
      uStack_5c = uStack_3c;
      uStack_58 = uStack_38;
      uStack_54 = uStack_34;
    }
    uVar1 = uVar1 >> 1;
    if (uVar1 == 0) break;
    FUN_1003bfe9(local_50);
  }
  if ((int)in_stack_00000024 < 0) {
    FUN_1003b673(&local_30);
    local_60 = local_30;
    uStack_5c = uStack_2c;
    uStack_58 = uStack_28;
    uStack_54 = uStack_24;
  }
  *param_1 = local_60;
  param_1[1] = uStack_5c;
  param_1[2] = uStack_58;
  param_1[3] = uStack_54;
  return;
}



/* ===== 10030ec1  FUN_10030ec1  size=43 ===== */

void __cdecl FUN_10030ec1(double param_1,double param_2)

{
  FUN_1002d070(param_1,-param_2);
  return;
}



/* ===== 10030eec  FUN_10030eec  size=44 ===== */

undefined8 __cdecl FUN_10030eec(ushort param_1,ushort param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1002d453(param_1,param_2 ^ 0x8000);
  return uVar1;
}



/* ===== 10030f18  FUN_10030f18  size=38 ===== */

void __cdecl FUN_10030f18(float param_1,float param_2)

{
  FUN_1002d678(param_1,-param_2);
  return;
}



/* ===== 10030f3e  FUN_10030f3e  size=104 ===== */

uint * __cdecl FUN_10030f3e(uint *param_1)

{
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_1002d887(&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 10030fa6  FUN_10030fa6  size=70 ===== */

float10 __cdecl FUN_10030fa6(uint param_1,uint param_2)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = (int)param_2 >> 0x1f;
  uVar2 = FUN_1003343d((param_1 ^ uVar1) - uVar1,
                       ((param_2 ^ uVar1) - uVar1) - (uint)((param_1 ^ uVar1) < uVar1));
  return (float10)(double)CONCAT44((uint)((ulonglong)uVar2 >> 0x20) | param_2 & 0x80000000,
                                   (int)uVar2);
}



/* ===== 10030fec  FUN_10030fec  size=57 ===== */

float10 __cdecl FUN_10030fec(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (int)param_2 >> 0x1f;
  uVar1 = FUN_100333c8((param_1 ^ uVar1) - uVar1,
                       ((param_2 ^ uVar1) - uVar1) - (uint)((param_1 ^ uVar1) < uVar1));
  return (float10)(float)(uVar1 | param_2 & 0x80000000);
}



/* ===== 10031025  FUN_10031025  size=85 ===== */

int * __cdecl FUN_10031025(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  
  uVar1 = (int)param_3 >> 0x1f;
  FUN_100336de(&local_30,(param_2 ^ uVar1) - uVar1,
               ((param_3 ^ uVar1) - uVar1) - (uint)((param_2 ^ uVar1) < uVar1));
  param_1[3] = param_3 & 0x80000000 | local_24;
  param_1[2] = local_28;
  param_1[1] = local_2c;
  *param_1 = local_30;
  return param_1;
}



/* ===== 1003107a  FUN_1003107a  size=61 ===== */

float10 __cdecl FUN_1003107a(uint param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = -param_1;
  if ((int)-param_1 < 0) {
    uVar1 = param_1;
  }
  uVar2 = FUN_10033386(uVar1);
  return (float10)(double)CONCAT44((uint)((ulonglong)uVar2 >> 0x20) | param_1 & 0x80000000,
                                   (int)uVar2);
}



/* ===== 100310b7  FUN_100310b7  size=48 ===== */

float10 __cdecl FUN_100310b7(uint param_1)

{
  uint uVar1;
  
  uVar1 = -param_1;
  if ((int)-param_1 < 0) {
    uVar1 = param_1;
  }
  uVar1 = FUN_10033348(uVar1);
  return (float10)(float)(uVar1 | param_1 & 0x80000000);
}



/* ===== 100310e7  FUN_100310e7  size=74 ===== */

undefined4 * __cdecl FUN_100310e7(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24;
  
  uVar1 = -param_2;
  if ((int)-param_2 < 0) {
    uVar1 = param_2;
  }
  FUN_1003368c(&local_30,uVar1);
  param_1[3] = param_2 & 0x80000000 | local_24;
  param_1[2] = local_28;
  param_1[1] = local_2c;
  *param_1 = local_30;
  return param_1;
}



/* ===== 10031131  FUN_10031131  size=92 ===== */

float10 __cdecl FUN_10031131(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar5 = (int)param_4 >> 0x1f;
  uVar1 = (uint)((param_1 ^ uVar5) < uVar5);
  uVar3 = (param_2 ^ uVar5) - uVar5;
  uVar2 = (uint)((param_2 ^ uVar5) < uVar5 || uVar3 < uVar1);
  uVar4 = (param_3 ^ uVar5) - uVar5;
  uVar6 = FUN_10033594((param_1 ^ uVar5) - uVar5,uVar3 - uVar1,uVar4 - uVar2,
                       ((param_4 ^ uVar5) - uVar5) -
                       (uint)((param_3 ^ uVar5) < uVar5 || uVar4 < uVar2));
  return (float10)(double)CONCAT44((uint)((ulonglong)uVar6 >> 0x20) | param_4 & 0x80000000,
                                   (int)uVar6);
}



/* ===== 1003118d  FUN_1003118d  size=86 ===== */

float10 __cdecl FUN_1003118d(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = (int)param_4 >> 0x1f;
  uVar4 = (uint)((param_1 ^ uVar5) < uVar5);
  uVar2 = (param_2 ^ uVar5) - uVar5;
  uVar1 = (uint)((param_2 ^ uVar5) < uVar5 || uVar2 < uVar4);
  uVar3 = (param_3 ^ uVar5) - uVar5;
  uVar4 = FUN_100334af((param_1 ^ uVar5) - uVar5,uVar2 - uVar4,uVar3 - uVar1,
                       ((param_4 ^ uVar5) - uVar5) -
                       (uint)((param_3 ^ uVar5) < uVar5 || uVar3 < uVar1));
  return (float10)(float)(uVar4 | param_4 & 0x80000000);
}



/* ===== 100311e3  FUN_100311e3  size=101 ===== */

void __cdecl FUN_100311e3(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  
  uVar5 = (int)in_stack_00000020 >> 0x1f;
  uVar1 = (uint)((in_stack_00000014 ^ uVar5) < uVar5);
  uVar3 = (in_stack_00000018 ^ uVar5) - uVar5;
  uVar2 = (uint)((in_stack_00000018 ^ uVar5) < uVar5 || uVar3 < uVar1);
  uVar4 = (in_stack_0000001c ^ uVar5) - uVar5;
  FUN_100337a0(&local_30,(in_stack_00000014 ^ uVar5) - uVar5,uVar3 - uVar1,uVar4 - uVar2,
               ((in_stack_00000020 ^ uVar5) - uVar5) -
               (uint)((in_stack_0000001c ^ uVar5) < uVar5 || uVar4 < uVar2));
  param_1[3] = in_stack_00000020 & 0x80000000 | local_24;
  param_1[2] = local_28;
  param_1[1] = local_2c;
  *param_1 = local_30;
  return;
}



/* ===== 10031248  FUN_10031248  size=97 ===== */

undefined8 __cdecl FUN_10031248(uint param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_2 >> 0x14;
  uVar1 = 0;
  uVar3 = 0;
  if (0x3fe < uVar4) {
    if (uVar4 < 0x43f) {
      uVar3 = 0;
      uVar5 = param_2 << 0xb | param_1 >> 0x15 | 0x80000000;
      bVar2 = 0x3e - (char)uVar4;
      uVar4 = uVar5 >> (bVar2 & 0x1f);
      uVar1 = uVar4;
      if ((bVar2 & 0x20) == 0) {
        uVar1 = (param_1 << 0xb) >> (bVar2 & 0x1f) | uVar5 << 0x20 - (bVar2 & 0x1f);
        uVar3 = uVar4;
      }
    }
    else {
      uVar1 = -(uint)(param_2 < 0x7ff00000 || param_2 + 0x80100000 < (uint)(param_1 == 0));
      uVar3 = uVar1;
    }
  }
  return CONCAT44(uVar3,uVar1);
}



/* ===== 100312a9  FUN_100312a9  size=69 ===== */

uint __cdecl FUN_100312a9(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_2 >> 0x14;
  if (0x3fe < uVar2) {
    if (uVar2 < 0x41f) {
      uVar1 = (param_1 >> 0x15 | param_2 << 0xb | 0x80000000) >> (0x1eU - (char)uVar2 & 0x1f);
    }
    else {
      uVar1 = -(uint)(param_2 < 0x7ff00000 || param_2 + 0x80100000 < (uint)(param_1 == 0));
    }
  }
  return uVar1;
}



/* ===== 100312ee  FUN_100312ee  size=204 ===== */

void __cdecl FUN_100312ee(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_40 [12];
  
  uVar3 = param_3 >> 0x14;
  if (uVar3 < 0x3ff) {
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar6 = 0;
  }
  else if (uVar3 < 0x47f) {
    local_40[1] = 0;
    local_40[0] = 0;
    local_40[4] = 0;
    local_40[5] = 0;
    local_40[6] = 0;
    local_40[7] = 0;
    local_40[2] = param_2 << 0xb;
    local_40[3] = param_3 << 0xb | param_2 >> 0x15 | 0x80000000;
    bVar2 = 0x7e - (char)uVar3;
    uVar4 = (uint)(bVar2 >> 3 & 0xc);
    uVar6 = *(uint *)((int)local_40 + uVar4 + 0xc);
    uVar5 = *(uint *)((int)local_40 + uVar4 + 8);
    uVar3 = uVar5 >> (bVar2 & 0x1f) | uVar6 << 0x20 - (bVar2 & 0x1f);
    uVar1 = *(uint *)((int)local_40 + uVar4 + 4);
    uVar4 = *(uint *)((int)local_40 + uVar4) >> (bVar2 & 0x1f) | uVar1 << 0x20 - (bVar2 & 0x1f);
    uVar5 = uVar1 >> (bVar2 & 0x1f) | uVar5 << 0x20 - (bVar2 & 0x1f);
    uVar6 = uVar6 >> (bVar2 & 0x1f);
  }
  else {
    uVar3 = -(uint)(param_3 < 0x7ff00000 || param_3 + 0x80100000 < (uint)(param_2 == 0));
    uVar4 = uVar3;
    uVar5 = uVar3;
    uVar6 = uVar3;
  }
  *param_1 = uVar4;
  param_1[1] = uVar5;
  param_1[2] = uVar3;
  param_1[3] = uVar6;
  return;
}



/* ===== 100313ba  FUN_100313ba  size=85 ===== */

undefined8 __cdecl FUN_100313ba(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = 0;
  uVar4 = 0;
  if (0x3f7fffff < param_1) {
    if (param_1 < 0x5f800000) {
      bVar1 = 0xbe - (char)(param_1 >> 0x17);
      uVar2 = param_1 << 8 | 0x80000000;
      uVar3 = uVar2 >> (bVar1 & 0x1f);
      uVar2 = 0U >> (bVar1 & 0x1f) | uVar2 << 0x20 - (bVar1 & 0x1f);
      uVar4 = uVar3;
      if ((bVar1 & 0x20) != 0) {
        uVar4 = 0;
        uVar2 = uVar3;
      }
    }
    else {
      uVar2 = -(uint)(param_1 < 0x7f800001);
      uVar4 = -(uint)(param_1 < 0x7f800001);
    }
  }
  return CONCAT44(uVar4,uVar2);
}



/* ===== 1003140f  FUN_1003140f  size=57 ===== */

uint __cdecl FUN_1003140f(uint param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (0x3f7fffff < param_1) {
    if (param_1 < 0x4f800000) {
      uVar1 = (param_1 << 8 | 0x80000000) >> (0x9eU - (char)(param_1 >> 0x17) & 0x1f);
    }
    else {
      uVar1 = -(uint)(param_1 < 0x7f800001);
    }
  }
  return uVar1;
}



/* ===== 10031448  FUN_10031448  size=193 ===== */

void __cdecl FUN_10031448(uint *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_40 [12];
  
  if (param_2 < 0x3f800000) {
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar6 = 0;
  }
  else if (param_2 < 0x7f800000) {
    local_40[2] = 0;
    local_40[1] = 0;
    local_40[0] = 0;
    local_40[4] = 0;
    local_40[5] = 0;
    local_40[6] = 0;
    local_40[7] = 0;
    local_40[3] = param_2 << 8 | 0x80000000;
    bVar2 = -(char)(param_2 >> 0x17) - 2;
    uVar4 = (uint)(bVar2 >> 3 & 0xc);
    uVar6 = *(uint *)((int)local_40 + uVar4 + 0xc);
    uVar5 = *(uint *)((int)local_40 + uVar4 + 8);
    uVar3 = uVar5 >> (bVar2 & 0x1f) | uVar6 << 0x20 - (bVar2 & 0x1f);
    uVar1 = *(uint *)((int)local_40 + uVar4 + 4);
    uVar4 = *(uint *)((int)local_40 + uVar4) >> (bVar2 & 0x1f) | uVar1 << 0x20 - (bVar2 & 0x1f);
    uVar5 = uVar1 >> (bVar2 & 0x1f) | uVar5 << 0x20 - (bVar2 & 0x1f);
    uVar6 = uVar6 >> (bVar2 & 0x1f);
  }
  else {
    uVar3 = -(uint)(param_2 == 0x7f800000);
    uVar4 = uVar3;
    uVar5 = uVar3;
    uVar6 = uVar3;
  }
  *param_1 = uVar4;
  param_1[1] = uVar5;
  param_1[2] = uVar3;
  param_1[3] = uVar6;
  return;
}



/* ===== 10031509  FUN_10031509  size=115 ===== */

undefined8 __cdecl FUN_10031509(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = 0;
  uVar3 = 0;
  if (0x3ffeffff < param_4) {
    if (param_4 < 0x403f0000) {
      uVar3 = 0;
      uVar4 = param_3 >> 0x11 | param_4 << 0xf | 0x80000000;
      bVar2 = 0x3e - (char)(param_4 >> 0x10);
      uVar5 = uVar4 >> (bVar2 & 0x1f);
      uVar1 = uVar5;
      if ((bVar2 & 0x20) == 0) {
        uVar1 = (param_2 >> 0x11 | param_3 << 0xf) >> (bVar2 & 0x1f) |
                uVar4 << 0x20 - (bVar2 & 0x1f);
        uVar3 = uVar5;
      }
    }
    else {
      uVar1 = -(uint)(param_4 < 0x7fff0000 ||
                     param_4 + 0x80010000 < (uint)(param_3 < (param_2 < (param_1 == 0))));
      uVar3 = uVar1;
    }
  }
  return CONCAT44(uVar3,uVar1);
}



/* ===== 1003157c  FUN_1003157c  size=86 ===== */

undefined8 __cdecl FUN_1003157c(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_4;
  if (0x3ffeffff < param_4) {
    if (param_4 < 0x401f0000) {
      uVar2 = param_4 >> 0x10;
      uVar1 = (param_3 >> 0x11 | param_4 << 0xf | 0x80000000) >>
              (0x1eU - (char)(param_4 >> 0x10) & 0x1f);
    }
    else {
      uVar1 = (uint)(param_3 < (param_2 < (param_1 == 0)));
      uVar2 = (param_4 + 0x80010000) - uVar1;
      uVar1 = -(uint)(param_4 < 0x7fff0000 || param_4 + 0x80010000 < uVar1);
    }
  }
  return CONCAT44(uVar2,uVar1);
}



/* ===== 100315d2  FUN_100315d2  size=215 ===== */

void __cdecl FUN_100315d2(uint *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint local_40 [12];
  
  if (in_stack_00000020 < 0x3fff0000) {
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar6 = 0;
  }
  else if (in_stack_00000020 < 0x407f0000) {
    local_40[4] = 0;
    local_40[5] = 0;
    local_40[6] = 0;
    local_40[7] = 0;
    local_40[2] = in_stack_0000001c << 0xf | in_stack_00000018 >> 0x11;
    local_40[0] = in_stack_00000014 << 0xf;
    local_40[1] = in_stack_00000018 << 0xf | in_stack_00000014 >> 0x11;
    bVar2 = 0x7e - (char)(in_stack_00000020 >> 0x10);
    local_40[3] = in_stack_00000020 << 0xf | in_stack_0000001c >> 0x11 | 0x80000000;
    uVar4 = (uint)(bVar2 >> 3 & 0xc);
    uVar6 = *(uint *)((int)local_40 + uVar4 + 0xc);
    uVar5 = *(uint *)((int)local_40 + uVar4 + 8);
    uVar3 = uVar5 >> (bVar2 & 0x1f) | uVar6 << 0x20 - (bVar2 & 0x1f);
    uVar1 = *(uint *)((int)local_40 + uVar4 + 4);
    uVar4 = *(uint *)((int)local_40 + uVar4) >> (bVar2 & 0x1f) | uVar1 << 0x20 - (bVar2 & 0x1f);
    uVar5 = uVar1 >> (bVar2 & 0x1f) | uVar5 << 0x20 - (bVar2 & 0x1f);
    uVar6 = uVar6 >> (bVar2 & 0x1f);
  }
  else {
    uVar3 = -(uint)(in_stack_00000020 < 0x7fff0000 ||
                   in_stack_00000020 + 0x80010000 <
                   (uint)(in_stack_0000001c < (in_stack_00000018 < (in_stack_00000014 == 0))));
    uVar4 = uVar3;
    uVar5 = uVar3;
    uVar6 = uVar3;
  }
  *param_1 = uVar4;
  param_1[1] = uVar5;
  param_1[2] = uVar3;
  param_1[3] = uVar6;
  return;
}



/* ===== 100316a9  FUN_100316a9  size=44 ===== */

float10 __cdecl FUN_100316a9(uint param_1,uint param_2)

{
  double dVar1;
  
  dVar1 = (double)FUN_1003343d(param_1,param_2);
  return (float10)dVar1;
}



/* ===== 100316d5  FUN_100316d5  size=32 ===== */

float10 __cdecl FUN_100316d5(uint param_1,uint param_2)

{
  float fVar1;
  
  fVar1 = (float)FUN_100333c8(param_1,param_2);
  return (float10)fVar1;
}



/* ===== 100316f5  FUN_100316f5  size=45 ===== */

int * __cdecl FUN_100316f5(int *param_1,uint param_2,uint param_3)

{
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_100336de(&local_20,param_2,param_3);
  *param_1 = local_20;
  param_1[1] = iStack_1c;
  param_1[2] = iStack_18;
  param_1[3] = iStack_14;
  return param_1;
}



/* ===== 10031722  FUN_10031722  size=41 ===== */

float10 __cdecl FUN_10031722(uint param_1)

{
  double dVar1;
  
  dVar1 = (double)FUN_10033386(param_1);
  return (float10)dVar1;
}



/* ===== 1003174b  FUN_1003174b  size=29 ===== */

float10 __cdecl FUN_1003174b(uint param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_10033348(param_1);
  return (float10)fVar1;
}



/* ===== 10031768  FUN_10031768  size=41 ===== */

undefined4 * __cdecl FUN_10031768(undefined4 *param_1,uint param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_1003368c(&local_20,param_2);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uStack_18;
  param_1[3] = uStack_14;
  return param_1;
}



/* ===== 10031791  FUN_10031791  size=52 ===== */

float10 __cdecl FUN_10031791(uint param_1,uint param_2,uint param_3,uint param_4)

{
  double dVar1;
  
  dVar1 = (double)FUN_10033594(param_1,param_2,param_3,param_4);
  return (float10)dVar1;
}



/* ===== 100317c5  FUN_100317c5  size=46 ===== */

float10 __cdecl FUN_100317c5(uint param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  
  fVar1 = (float)FUN_100334af(param_1,param_2,param_3,param_4);
  return (float10)fVar1;
}



/* ===== 100317f3  FUN_100317f3  size=53 ===== */

int * __cdecl FUN_100317f3(int *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_100337a0(&local_20,in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020);
  *param_1 = local_20;
  param_1[1] = iStack_1c;
  param_1[2] = iStack_18;
  param_1[3] = iStack_14;
  return param_1;
}



/* ===== 10031828  FUN_10031828  size=141 ===== */

undefined8 __cdecl FUN_10031828(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = param_2 & 0x7fffffff;
  uVar4 = 0;
  uVar3 = 0;
  if (0x3fe < uVar2 >> 0x14) {
    if (uVar2 >> 0x15 < 0x21f) {
      uVar3 = param_2 << 0xb | param_1 >> 0x15 | 0x80000000;
      bVar1 = 0x3e - (char)(uVar2 >> 0x14);
      uVar4 = uVar3 >> (bVar1 & 0x1f);
      uVar5 = uVar4;
      uVar2 = (param_1 << 0xb) >> (bVar1 & 0x1f) | uVar3 << 0x20 - (bVar1 & 0x1f);
      if ((bVar1 & 0x20) != 0) {
        uVar5 = 0;
        uVar2 = uVar4;
      }
      uVar4 = -uVar2;
      uVar3 = -(uint)(uVar2 != 0) - uVar5;
      if (-1 < (int)param_2) {
        uVar4 = uVar2;
        uVar3 = uVar5;
      }
    }
    else {
      uVar4 = 0;
      if (uVar2 < 0x7ff00000 || uVar2 + 0x80100000 < (uint)(param_1 == 0)) {
        uVar3 = 0x7fffffff;
        if ((int)param_2 < 0) {
          uVar3 = 0x80000000;
        }
        uVar4 = ~((int)param_2 >> 0x1f);
      }
    }
  }
  return CONCAT44(uVar3,uVar4);
}



/* ===== 100318b5  FUN_100318b5  size=102 ===== */

uint __cdecl FUN_100318b5(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_2 & 0x7fffffff;
  uVar1 = 0;
  if (0x3fe < uVar2 >> 0x14) {
    if (uVar2 >> 0x15 < 0x20f) {
      uVar2 = (param_1 >> 0x15 | param_2 << 0xb | 0x80000000) >>
              (0x1eU - (char)(uVar2 >> 0x14) & 0x1f);
      uVar1 = -uVar2;
      if (-1 < (int)param_2) {
        uVar1 = uVar2;
      }
    }
    else if (uVar2 < 0x7ff00000 || uVar2 + 0x80100000 < (uint)(param_1 == 0)) {
      uVar1 = 0x7fffffff - ((int)param_2 >> 0x1f);
    }
  }
  return uVar1;
}



/* ===== 1003191b  FUN_1003191b  size=285 ===== */

void __cdecl FUN_1003191b(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_40 [12];
  
  uVar1 = param_3 & 0x7fffffff;
  if (0x3fe < uVar1 >> 0x14) {
    if (uVar1 >> 0x15 < 0x23f) {
      local_40[1] = 0;
      local_40[0] = 0;
      local_40[2] = param_2 << 0xb;
      local_40[4] = 0;
      local_40[5] = 0;
      local_40[6] = 0;
      local_40[7] = 0;
      bVar4 = 0x7e - (char)(uVar1 >> 0x14);
      local_40[3] = param_3 << 0xb | param_2 >> 0x15 | 0x80000000;
      uVar2 = (uint)(bVar4 >> 3 & 0xc);
      uVar1 = *(uint *)((int)local_40 + uVar2 + 8);
      uVar6 = *(uint *)((int)local_40 + uVar2 + 0xc);
      uVar8 = uVar1 >> (bVar4 & 0x1f) | uVar6 << 0x20 - (bVar4 & 0x1f);
      uVar6 = uVar6 >> (bVar4 & 0x1f);
      uVar5 = *(uint *)((int)local_40 + uVar2 + 4);
      uVar3 = uVar5 >> (bVar4 & 0x1f) | uVar1 << 0x20 - (bVar4 & 0x1f);
      uVar7 = *(uint *)((int)local_40 + uVar2) >> (bVar4 & 0x1f) | uVar5 << 0x20 - (bVar4 & 0x1f);
      uVar1 = (uint)(uVar3 != 0 || -uVar3 < (uint)(uVar7 != 0));
      uVar5 = -(uint)(uVar8 != 0 || -uVar8 < uVar1) - uVar6;
      uVar1 = -uVar8 - uVar1;
      uVar2 = -uVar7;
      uVar9 = -uVar3 - (uint)(uVar7 != 0);
      if (-1 < (int)param_3) {
        uVar5 = uVar6;
        uVar1 = uVar8;
        uVar2 = uVar7;
        uVar9 = uVar3;
      }
      goto LAB_10031a22;
    }
    if (uVar1 < 0x7ff00000 || uVar1 + 0x80100000 < (uint)(param_2 == 0)) {
      uVar6 = (uint)(-((int)param_3 >> 0x1f) != 0);
      uVar1 = (uint)(uVar6 != 0);
      uVar5 = (uVar1 != 0) + 0x7fffffff;
      uVar1 = uVar1 - 1;
      uVar2 = -((int)param_3 >> 0x1f) - 1;
      uVar9 = uVar6 - 1;
      goto LAB_10031a22;
    }
  }
  uVar5 = 0;
  uVar1 = 0;
  uVar2 = 0;
  uVar9 = 0;
LAB_10031a22:
  *param_1 = uVar2;
  param_1[1] = uVar9;
  param_1[2] = uVar1;
  param_1[3] = uVar5;
  return;
}



/* ===== 10031a38  FUN_10031a38  size=127 ===== */

undefined8 __cdecl FUN_10031a38(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = param_1 & 0x7fffffff;
  uVar4 = 0;
  uVar3 = 0;
  if (0x3f7fffff < uVar2) {
    if (uVar2 < 0x5f000000) {
      bVar1 = 0xbe - (char)(uVar2 >> 0x17);
      uVar3 = param_1 << 8 | 0x80000000;
      uVar4 = uVar3 >> (bVar1 & 0x1f);
      uVar5 = uVar4;
      uVar2 = 0U >> (bVar1 & 0x1f) | uVar3 << 0x20 - (bVar1 & 0x1f);
      if ((bVar1 & 0x20) != 0) {
        uVar5 = 0;
        uVar2 = uVar4;
      }
      uVar4 = -uVar2;
      uVar3 = -(uint)(uVar2 != 0) - uVar5;
      if (-1 < (int)param_1) {
        uVar4 = uVar2;
        uVar3 = uVar5;
      }
    }
    else {
      uVar4 = 0;
      if (uVar2 < 0x7f800001) {
        uVar3 = 0x7fffffff;
        if ((int)param_1 < 0) {
          uVar3 = 0x80000000;
        }
        uVar4 = ~((int)param_1 >> 0x1f);
      }
    }
  }
  return CONCAT44(uVar3,uVar4);
}



/* ===== 10031ab7  FUN_10031ab7  size=88 ===== */

uint __cdecl FUN_10031ab7(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 & 0x7fffffff;
  uVar1 = 0;
  if (0x3f7fffff < uVar2) {
    if (uVar2 < 0x4f000000) {
      uVar2 = (param_1 << 8 | 0x80000000) >> (0x9eU - (char)(uVar2 >> 0x17) & 0x1f);
      uVar1 = -uVar2;
      if (-1 < (int)param_1) {
        uVar1 = uVar2;
      }
    }
    else if (uVar2 < 0x7f800001) {
      uVar1 = 0x7fffffff - ((int)param_1 >> 0x1f);
    }
  }
  return uVar1;
}



/* ===== 10031b0f  FUN_10031b0f  size=270 ===== */

void __cdecl FUN_10031b0f(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_40 [12];
  
  uVar1 = param_2 & 0x7fffffff;
  if (0x3f7fffff < uVar1) {
    if (uVar1 < 0x7f000000) {
      local_40[2] = 0;
      local_40[1] = 0;
      local_40[0] = 0;
      local_40[4] = 0;
      local_40[5] = 0;
      local_40[6] = 0;
      local_40[7] = 0;
      local_40[3] = param_2 << 8 | 0x80000000;
      bVar4 = -(char)(uVar1 >> 0x17) - 2;
      uVar2 = (uint)(bVar4 >> 3 & 0xc);
      uVar1 = *(uint *)((int)local_40 + uVar2 + 8);
      uVar6 = *(uint *)((int)local_40 + uVar2 + 0xc);
      uVar8 = uVar1 >> (bVar4 & 0x1f) | uVar6 << 0x20 - (bVar4 & 0x1f);
      uVar6 = uVar6 >> (bVar4 & 0x1f);
      uVar5 = *(uint *)((int)local_40 + uVar2 + 4);
      uVar3 = uVar5 >> (bVar4 & 0x1f) | uVar1 << 0x20 - (bVar4 & 0x1f);
      uVar7 = *(uint *)((int)local_40 + uVar2) >> (bVar4 & 0x1f) | uVar5 << 0x20 - (bVar4 & 0x1f);
      uVar1 = (uint)(uVar3 != 0 || -uVar3 < (uint)(uVar7 != 0));
      uVar5 = -(uint)(uVar8 != 0 || -uVar8 < uVar1) - uVar6;
      uVar1 = -uVar8 - uVar1;
      uVar2 = -uVar7;
      uVar9 = -uVar3 - (uint)(uVar7 != 0);
      if (-1 < (int)param_2) {
        uVar5 = uVar6;
        uVar1 = uVar8;
        uVar2 = uVar7;
        uVar9 = uVar3;
      }
      goto LAB_10031c07;
    }
    if (uVar1 < 0x7f800001) {
      uVar6 = (uint)(-((int)param_2 >> 0x1f) != 0);
      uVar1 = (uint)(uVar6 != 0);
      uVar5 = (uVar1 != 0) + 0x7fffffff;
      uVar1 = uVar1 - 1;
      uVar2 = -((int)param_2 >> 0x1f) - 1;
      uVar9 = uVar6 - 1;
      goto LAB_10031c07;
    }
  }
  uVar5 = 0;
  uVar1 = 0;
  uVar2 = 0;
  uVar9 = 0;
LAB_10031c07:
  *param_1 = uVar2;
  param_1[1] = uVar9;
  param_1[2] = uVar1;
  param_1[3] = uVar5;
  return;
}



/* ===== 10031c1d  FUN_10031c1d  size=155 ===== */

undefined8 __cdecl FUN_10031c1d(int param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = param_4 & 0x7fffffff;
  uVar4 = 0;
  uVar3 = 0;
  if (0x3ffeffff < uVar2) {
    if (uVar2 < 0x403e0000) {
      uVar3 = param_3 >> 0x11 | param_4 << 0xf | 0x80000000;
      bVar1 = 0x3e - (char)(uVar2 >> 0x10);
      uVar4 = uVar3 >> (bVar1 & 0x1f);
      uVar5 = uVar4;
      uVar2 = (param_2 >> 0x11 | param_3 << 0xf) >> (bVar1 & 0x1f) | uVar3 << 0x20 - (bVar1 & 0x1f);
      if ((bVar1 & 0x20) != 0) {
        uVar5 = 0;
        uVar2 = uVar4;
      }
      uVar4 = -uVar2;
      uVar3 = -(uint)(uVar2 != 0) - uVar5;
      if (-1 < (int)param_4) {
        uVar4 = uVar2;
        uVar3 = uVar5;
      }
    }
    else {
      uVar4 = 0;
      if (uVar2 < 0x7fff0000 || uVar2 + 0x80010000 < (uint)(param_3 < (param_2 < (param_1 == 0)))) {
        uVar3 = 0x7fffffff;
        if ((int)param_4 < 0) {
          uVar3 = 0x80000000;
        }
        uVar4 = ~((int)param_4 >> 0x1f);
      }
    }
  }
  return CONCAT44(uVar3,uVar4);
}



/* ===== 10031cb8  FUN_10031cb8  size=109 ===== */

uint __cdecl FUN_10031cb8(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_4 & 0x7fffffff;
  uVar1 = 0;
  if (0x3ffeffff < uVar2) {
    if (uVar2 < 0x401e0000) {
      uVar2 = (param_3 >> 0x11 | param_4 << 0xf | 0x80000000) >>
              (0x1eU - (char)(uVar2 >> 0x10) & 0x1f);
      uVar1 = -uVar2;
      if (-1 < (int)param_4) {
        uVar1 = uVar2;
      }
    }
    else if (uVar2 < 0x7fff0000 || uVar2 + 0x80010000 < (uint)(param_3 < (param_2 < (param_1 == 0)))
            ) {
      uVar1 = 0x7fffffff - ((int)param_4 >> 0x1f);
    }
  }
  return uVar1;
}



/* ===== 10031d25  FUN_10031d25  size=291 ===== */

void __cdecl FUN_10031d25(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint local_40 [12];
  
  uVar6 = in_stack_00000020 & 0x7fffffff;
  if (0x3ffeffff < uVar6) {
    if (uVar6 < 0x407e0000) {
      local_40[4] = 0;
      local_40[5] = 0;
      local_40[6] = 0;
      local_40[7] = 0;
      local_40[2] = in_stack_0000001c << 0xf | in_stack_00000018 >> 0x11;
      local_40[0] = in_stack_00000014 << 0xf;
      local_40[1] = in_stack_00000018 << 0xf | in_stack_00000014 >> 0x11;
      bVar3 = 0x7e - (char)(uVar6 >> 0x10);
      local_40[3] = in_stack_00000020 << 0xf | in_stack_0000001c >> 0x11 | 0x80000000;
      uVar1 = (uint)(bVar3 >> 3 & 0xc);
      uVar6 = *(uint *)((int)local_40 + uVar1 + 8);
      uVar5 = *(uint *)((int)local_40 + uVar1 + 0xc);
      uVar8 = uVar6 >> (bVar3 & 0x1f) | uVar5 << 0x20 - (bVar3 & 0x1f);
      uVar5 = uVar5 >> (bVar3 & 0x1f);
      uVar4 = *(uint *)((int)local_40 + uVar1 + 4);
      uVar7 = *(uint *)((int)local_40 + uVar1) >> (bVar3 & 0x1f) | uVar4 << 0x20 - (bVar3 & 0x1f);
      uVar2 = uVar4 >> (bVar3 & 0x1f) | uVar6 << 0x20 - (bVar3 & 0x1f);
      uVar6 = (uint)(uVar2 != 0 || -uVar2 < (uint)(uVar7 != 0));
      uVar4 = -(uint)(uVar8 != 0 || -uVar8 < uVar6) - uVar5;
      uVar6 = -uVar8 - uVar6;
      uVar1 = -uVar7;
      uVar9 = -uVar2 - (uint)(uVar7 != 0);
      if (-1 < (int)in_stack_00000020) {
        uVar4 = uVar5;
        uVar6 = uVar8;
        uVar1 = uVar7;
        uVar9 = uVar2;
      }
      goto LAB_10031e35;
    }
    if (uVar6 < 0x7fff0000 ||
        uVar6 + 0x80010000 <
        (uint)(in_stack_0000001c < (in_stack_00000018 < (in_stack_00000014 == 0)))) {
      uVar5 = (uint)(-((int)in_stack_00000020 >> 0x1f) != 0);
      uVar6 = (uint)(uVar5 != 0);
      uVar4 = (uVar6 != 0) + 0x7fffffff;
      uVar6 = uVar6 - 1;
      uVar1 = -((int)in_stack_00000020 >> 0x1f) - 1;
      uVar9 = uVar5 - 1;
      goto LAB_10031e35;
    }
  }
  uVar4 = 0;
  uVar6 = 0;
  uVar1 = 0;
  uVar9 = 0;
LAB_10031e35:
  *param_1 = uVar1;
  param_1[1] = uVar9;
  param_1[2] = uVar6;
  param_1[3] = uVar4;
  return;
}



/* ===== 10031e48  FUN_10031e48  size=338 ===== */

ulonglong __cdecl FUN_10031e48(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar4 = param_2 & 0x7fffffff;
  if (uVar4 + 0xc0f00000 < uVar4 + 0xbf100000) {
    uVar5 = param_2 & 0x3ff;
    uVar1 = uVar4 >> 10;
    if (uVar5 < 0x201 && (uint)(param_1 != 0) <= 0x200 - uVar5) {
      if (uVar5 == 0x200 && param_1 == 0) {
        uVar1 = uVar1 & 1;
      }
    }
    else {
      uVar1 = uVar1 + 0x4001;
    }
  }
  else {
    uVar1 = (0x7ff00000 - uVar4) - (uint)(param_1 != 0);
    if (((uVar4 < 0x7ff00001 && (uint)(param_1 != 0) <= 0x7ff00000 - uVar4) &&
        (uVar4 = uVar4 >> 0x14, uVar4 < 0x40f)) && (uVar1 = 0x3f1 - uVar4, uVar1 < 0x35)) {
      uVar6 = (param_2 & 0xfffff) + 0xfffff + (uint)(param_1 != 0) +
              (uint)(0xfffffffe < param_1 - 1);
      bVar3 = (char)uVar4 + 0xf;
      uVar2 = param_1 << (bVar3 & 0x1f);
      uVar5 = uVar2;
      uVar4 = uVar6 << (bVar3 & 0x1f) | param_1 >> 0x20 - (bVar3 & 0x1f);
      if ((bVar3 & 0x20) != 0) {
        uVar5 = 0;
        uVar4 = uVar2;
      }
      bVar3 = (byte)uVar1 & 0x1f;
      uVar7 = uVar6 >> ((byte)uVar1 & 0x1f);
      uVar8 = uVar7;
      uVar2 = param_1 >> bVar3 | uVar6 << 0x20 - bVar3;
      if ((uVar1 & 0x20) != 0) {
        uVar8 = 0;
        uVar2 = uVar7;
      }
      uVar6 = uVar8 & 0x3ff;
      uVar1 = 0x200;
      if ((uVar6 < 0x201 && (uint)(uVar2 != 0 || (uVar5 != 0 || uVar4 != 0)) <= 0x200 - uVar6) &&
         ((uVar2 == 0 && (uVar5 == 0 && uVar4 == 0)) && uVar6 == 0x200)) {
        uVar1 = (uVar8 >> 10 & 1) + (uVar8 >> 10);
      }
    }
  }
  return CONCAT44(param_2 >> 0x10,uVar1) & 0x8000ffffffff;
}



/* ===== 10031f9a  FUN_10031f9a  size=306 ===== */

uint __cdecl FUN_10031f9a(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = param_2 & 0x7fffffff;
  uVar2 = uVar7 + 0xc7f00000;
  if ((((uVar7 + 0xb8100000 <= uVar2) &&
       (uVar2 = (0x7ff00000 - uVar7) - (uint)(param_1 != 0),
       uVar7 < 0x7ff00001 && (uint)(param_1 != 0) <= 0x7ff00000 - uVar7)) &&
      (uVar7 = uVar7 >> 0x14, uVar7 < 0x47f)) && (uVar2 = 0x381 - uVar7, uVar2 < 0x35)) {
    uVar8 = (param_2 & 0xfffff) + 0xfffff + (uint)(param_1 != 0) + (uint)(0xfffffffe < param_1 - 1);
    bVar5 = (char)uVar7 - 1;
    uVar3 = param_1 << (bVar5 & 0x1f);
    uVar4 = uVar3;
    uVar7 = uVar8 << (bVar5 & 0x1f) | param_1 >> 0x20 - (bVar5 & 0x1f);
    if ((bVar5 & 0x20) != 0) {
      uVar4 = 0;
      uVar7 = uVar3;
    }
    bVar6 = (byte)uVar2;
    bVar5 = bVar6 & 0x1f;
    uVar3 = uVar2 & 0x20;
    uVar2 = 0;
    uVar1 = param_1 >> bVar5 | uVar8 << 0x20 - bVar5;
    if (uVar3 != 0) {
      uVar1 = uVar8 >> (bVar6 & 0x1f);
    }
    uVar7 = uVar1 & 0x1fffffff | (uint)(uVar4 != 0 || uVar7 != 0);
    if ((uVar7 < 0x10000001) && (uVar7 == 0x10000000)) {
      uVar2 = uVar1 >> 0x1d & 1;
    }
  }
  return uVar2;
}



/* ===== 100320cc  FUN_100320cc  size=15 ===== */

void FUN_100320cc(void)

{
  FUN_10024f7c();
  return;
}



/* ===== 100320db  FUN_100320db  size=529 ===== */

float10 __cdecl FUN_100320db(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_60 [20];
  
  uVar2 = param_4 & 0x7fffffff;
  if (uVar2 + 0xc3ff0000 < uVar2 + 0xbc010000) {
    uVar3 = param_4 << 4 | param_3 >> 0x1c;
    uVar7 = param_3 << 4 | param_2 >> 0x1c;
    uVar2 = param_2 & 0xfffffff;
    if (uVar2 < 0x8000001 && (uint)(param_1 != 0) <= 0x8000000 - uVar2) {
      uVar3 = uVar3 + 0x40000000;
      if (param_1 == 0 && uVar2 == 0x8000000) {
        uVar2 = param_2 >> 0x1c & 1;
        bVar9 = CARRY4(uVar2,uVar7);
        uVar7 = uVar2 + uVar7;
        uVar3 = uVar3 + bVar9;
      }
    }
    else {
      bVar9 = 0xfffffffe < uVar7;
      uVar7 = uVar7 + 1;
      uVar3 = uVar3 + 0x40000000 + (uint)bVar9;
    }
  }
  else {
    uVar7 = 0;
    if (uVar2 < 0x7fff0001 &&
        (uint)(param_3 != 0 || -param_3 < (uint)(param_2 != 0 || -param_2 < (uint)(param_1 != 0)))
        <= 0x7fff0000 - uVar2) {
      uVar3 = 0x7ff00000;
      if (uVar2 < 0x43ff0000) {
        uVar7 = 0;
        uVar4 = 0x3c01 - (uVar2 >> 0x10);
        uVar3 = 0;
        if (uVar4 < 0x71) {
          bVar1 = (char)(uVar2 >> 0x10) - 1;
          local_60[0xf] = param_4 & 0xffff | 0x10000;
          local_60[8] = 0;
          local_60[9] = 0;
          local_60[10] = 0;
          local_60[0xb] = 0;
          local_60[0xd] = param_2;
          local_60[0xe] = param_3;
          local_60[0xc] = param_1;
          iVar5 = (int)(char)-(bVar1 >> 3 & 0xc);
          uVar2 = *(uint *)((int)local_60 + iVar5 + 0x30);
          uVar7 = *(uint *)((int)local_60 + iVar5 + 0x38);
          uVar3 = *(uint *)((int)local_60 + iVar5 + 0x34);
          bVar9 = ((uVar3 | *(uint *)((int)local_60 + iVar5 + 0x3c)) << (bVar1 & 0x1f) != 0 ||
                  (uVar2 | uVar7) >> 0x20 - (bVar1 & 0x1f) != 0) ||
                  (uVar2 << (bVar1 & 0x1f) != 0 ||
                  (uVar7 << (bVar1 & 0x1f) != 0 || uVar3 >> 0x20 - (bVar1 & 0x1f) != 0));
          local_60[0] = param_1;
          local_60[4] = 0;
          local_60[5] = 0;
          local_60[6] = 0;
          local_60[7] = 0;
          local_60[1] = param_2;
          local_60[2] = param_3;
          local_60[3] = local_60[0xf];
          uVar6 = (uint)((byte)(uVar4 >> 3) & 0xc);
          uVar2 = *(uint *)((int)local_60 + uVar6 + 4);
          uVar7 = *(uint *)((int)local_60 + uVar6 + 8);
          bVar1 = (byte)uVar4;
          uVar8 = uVar2 >> (bVar1 & 0x1f) | uVar7 << 0x20 - (bVar1 & 0x1f);
          uVar3 = *(uint *)((int)local_60 + uVar6 + 0xc);
          uVar4 = *(uint *)((int)local_60 + uVar6) >> (bVar1 & 0x1f);
          iVar5 = uVar2 << 0x20 - (bVar1 & 0x1f);
          uVar7 = uVar7 >> (bVar1 & 0x1f) | uVar3 << 0x20 - (bVar1 & 0x1f);
          uVar3 = (uVar3 >> (bVar1 & 0x1f)) << 4 | uVar7 >> 0x1c;
          uVar2 = uVar8 >> 0x1c;
          uVar7 = uVar7 << 4 | uVar2;
          uVar8 = uVar8 & 0xfffffff;
          if (uVar8 < 0x8000001 && (uint)((uVar4 != 0 || iVar5 != 0) || bVar9) <= 0x8000000 - uVar8)
          {
            if (((uVar4 != 0 || iVar5 != 0) || bVar9) || uVar8 != 0x8000000) goto LAB_10032184;
            uVar2 = uVar2 & 1;
            bVar9 = CARRY4(uVar7,uVar2);
            uVar7 = uVar7 + uVar2;
          }
          else {
            bVar9 = 0xfffffffe < uVar7;
            uVar7 = uVar7 + 1;
          }
          uVar3 = uVar3 + bVar9;
        }
      }
    }
    else {
      uVar7 = param_2 >> 0x1c | param_3 << 4;
      uVar3 = (param_4 & 0x7fff) << 4 | param_3 >> 0x1c | 0x7ff80000;
    }
  }
LAB_10032184:
  return (float10)(double)CONCAT44(param_4 & 0x80000000 | uVar3,uVar7);
}



/* ===== 100322ec  FUN_100322ec  size=534 ===== */

uint __cdecl FUN_100322ec(uint param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_60 [4];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  uint local_30 [8];
  
  uVar8 = param_4 & 0x7fffffff;
  if (uVar8 + 0xc00f0000 < uVar8 + 0xbff10000) {
    uVar9 = param_4 & 0x3f;
    uVar8 = uVar8 >> 6;
    if (uVar9 < 0x21 &&
        (uint)(param_3 != 0 ||
              (uint)-param_3 < (uint)(param_2 != 0 || (uint)-param_2 < (uint)(param_1 != 0))) <=
        0x20 - uVar9) {
      uVar11 = uVar8 + 0x4000;
      if ((param_2 == 0 && uVar9 == 0x20) && (param_1 == 0 && param_3 == 0)) {
        uVar11 = uVar11 + (uVar8 & 1);
      }
    }
    else {
      uVar11 = uVar8 + 0x4001;
    }
  }
  else {
    uVar9 = (uint)(param_3 != 0 ||
                  (uint)-param_3 < (uint)(param_2 != 0 || (uint)-param_2 < (uint)(param_1 != 0)));
    if (uVar8 < 0x7fff0001 && uVar9 <= 0x7fff0000 - uVar8) {
      uVar11 = CONCAT22((short)((0x7fff0000 - uVar8) - uVar9 >> 0x10),0x7c00);
      if (uVar8 < 0x400f0000) {
        uVar9 = 0x3ff1 - (uVar8 >> 0x10);
        uVar11 = 0;
        if (uVar9 < 0x71) {
          bVar7 = (char)(uVar8 >> 0x10) + 0xf;
          local_30[3] = param_4 & 0xffff | 0x10000;
          local_30[0] = param_1;
          local_40 = (undefined1  [16])0x0;
          local_30[2] = param_3;
          iVar6 = (int)(char)-(bVar7 >> 3 & 0xc);
          local_30[1] = param_2;
          uVar8 = *(uint *)((int)local_30 + iVar6 + 8);
          uVar11 = *(uint *)((int)local_30 + iVar6 + 4);
          bVar2 = (uVar11 | *(uint *)((int)local_30 + iVar6 + 0xc)) << (bVar7 & 0x1f) != 0;
          bVar3 = (*(uint *)((int)local_30 + iVar6) | uVar8) >> 0x20 - (bVar7 & 0x1f) != 0;
          bVar1 = *(uint *)((int)local_30 + iVar6) << (bVar7 & 0x1f) != 0;
          bVar4 = uVar8 << (bVar7 & 0x1f) != 0;
          bVar5 = uVar11 >> 0x20 - (bVar7 & 0x1f) != 0;
          local_60[0] = param_1;
          local_60[1] = param_2;
          local_50 = (undefined1  [16])0x0;
          local_60[2] = param_3;
          local_60[3] = local_30[3];
          uVar11 = (uint)((byte)(uVar9 >> 3) & 0xc);
          uVar8 = *(uint *)((int)local_60 + uVar11 + 8);
          bVar7 = (byte)uVar9;
          uVar12 = uVar8 >> (bVar7 & 0x1f) |
                   *(uint *)(local_50 + (uVar11 - 4)) << 0x20 - (bVar7 & 0x1f);
          uVar9 = *(uint *)((int)local_60 + uVar11 + 4);
          uVar10 = uVar9 >> (bVar7 & 0x1f) | uVar8 << 0x20 - (bVar7 & 0x1f);
          uVar8 = *(uint *)((int)local_60 + uVar11) >> (bVar7 & 0x1f);
          iVar6 = uVar9 << 0x20 - (bVar7 & 0x1f);
          uVar11 = *(uint *)(local_50 + (uVar11 - 4)) >> (bVar7 & 0x1f);
          uVar9 = uVar11 & 0x3f;
          uVar11 = uVar11 >> 6;
          if (uVar9 < 0x21 &&
              (uint)(uVar12 != 0 ||
                    -uVar12 < (uint)(uVar10 != 0 ||
                                    -uVar10 < (uint)((uVar8 != 0 || iVar6 != 0) ||
                                                    ((bVar2 || bVar3) || (bVar1 || (bVar4 || bVar5))
                                                    )))) <= 0x20 - uVar9) {
            if ((uVar10 == 0 && uVar9 == 0x20) &&
                (((uVar8 == 0 && iVar6 == 0) &&
                 ((!bVar2 && !bVar3) && (!bVar1 && (!bVar4 && !bVar5)))) && uVar12 == 0)) {
              uVar11 = (uVar11 & 1) + uVar11;
            }
          }
          else {
            uVar11 = uVar11 + 1;
          }
        }
      }
    }
    else {
      uVar11 = uVar8 >> 6 & 0x1ff | 0x7e00;
    }
  }
  return uVar11 | param_4 >> 0x10 & 0x8000;
}



/* ===== 10032502  FUN_10032502  size=503 ===== */

float10 __cdecl FUN_10032502(uint param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_60 [20];
  
  uVar5 = param_4 & 0x7fffffff;
  if (uVar5 + 0xc07f0000 < uVar5 + 0xbf810000) {
    uVar6 = param_4 << 7 | param_3 >> 0x19;
    uVar5 = param_3 & 0x1ffffff;
    if (0x1000000 < uVar5 ||
        0x1000000 - uVar5 < (uint)(param_2 != 0 || (uint)-param_2 < (uint)(param_1 != 0))) {
      uVar7 = uVar6 + 0x40000001;
      goto LAB_100326db;
    }
    uVar7 = uVar6 + 0x40000000;
    if ((param_1 != 0 || uVar5 != 0x1000000) || param_2 != 0) goto LAB_100326db;
  }
  else {
    if (0x7fff0000 < uVar5 ||
        0x7fff0000 - uVar5 <
        (uint)(param_3 != 0 ||
              -param_3 < (uint)(param_2 != 0 || (uint)-param_2 < (uint)(param_1 != 0)))) {
      uVar7 = param_3 >> 0x19 | (param_4 & 0x7fff) << 7 | 0x7fc00000;
      goto LAB_100326db;
    }
    uVar7 = 0x7f800000;
    if (0x407effff < uVar5) goto LAB_100326db;
    uVar7 = 0;
    uVar6 = 0x3f81 - (uVar5 >> 0x10);
    if (0x70 < uVar6) goto LAB_100326db;
    bVar4 = (char)(uVar5 >> 0x10) - 1;
    local_60[0xf] = param_4 & 0xffff | 0x10000;
    local_60[0xc] = param_1;
    local_60[8] = 0;
    local_60[9] = 0;
    local_60[10] = 0;
    local_60[0xb] = 0;
    local_60[0xe] = param_3;
    local_60[0xd] = param_2;
    iVar2 = (int)(char)-(bVar4 >> 3 & 0xc);
    uVar5 = *(uint *)((int)local_60 + iVar2 + 0x30);
    uVar7 = *(uint *)((int)local_60 + iVar2 + 0x38);
    uVar3 = *(uint *)((int)local_60 + iVar2 + 0x34);
    bVar1 = ((uVar3 | *(uint *)((int)local_60 + iVar2 + 0x3c)) << (bVar4 & 0x1f) != 0 ||
            (uVar5 | uVar7) >> 0x20 - (bVar4 & 0x1f) != 0) ||
            (uVar5 << (bVar4 & 0x1f) != 0 ||
            (uVar7 << (bVar4 & 0x1f) != 0 || uVar3 >> 0x20 - (bVar4 & 0x1f) != 0));
    local_60[0] = param_1;
    local_60[4] = 0;
    local_60[5] = 0;
    local_60[6] = 0;
    local_60[7] = 0;
    local_60[2] = param_3;
    local_60[1] = param_2;
    local_60[3] = local_60[0xf];
    uVar3 = (uint)((byte)(uVar6 >> 3) & 0xc);
    uVar5 = *(uint *)((int)local_60 + uVar3 + 4);
    uVar7 = *(uint *)((int)local_60 + uVar3 + 8);
    bVar4 = (byte)uVar6;
    uVar8 = uVar5 >> (bVar4 & 0x1f) | uVar7 << 0x20 - (bVar4 & 0x1f);
    uVar6 = *(uint *)((int)local_60 + uVar3 + 0xc);
    uVar3 = *(uint *)((int)local_60 + uVar3) >> (bVar4 & 0x1f);
    iVar2 = uVar5 << 0x20 - (bVar4 & 0x1f);
    uVar5 = uVar7 >> (bVar4 & 0x1f) | uVar6 << 0x20 - (bVar4 & 0x1f);
    uVar7 = (uVar6 >> (bVar4 & 0x1f)) << 7 | uVar5 >> 0x19;
    uVar5 = uVar5 & 0x1ffffff;
    if (0x1000000 < uVar5 ||
        0x1000000 - uVar5 <
        (uint)(uVar8 != 0 || -uVar8 < (uint)((uVar3 != 0 || iVar2 != 0) || bVar1))) {
      uVar7 = uVar7 + 1;
      goto LAB_100326db;
    }
    uVar6 = uVar7;
    if ((((uVar3 != 0 || iVar2 != 0) || bVar1) || uVar5 != 0x1000000) || uVar8 != 0)
    goto LAB_100326db;
  }
  uVar7 = uVar7 + (uVar6 & 1);
LAB_100326db:
  return (float10)(float)(param_4 & 0x80000000 | uVar7);
}



/* ===== 100326f9  FUN_100326f9  size=19 ===== */

undefined4 __cdecl FUN_100326f9(undefined4 param_1)

{
  FUN_10024f7c();
  return param_1;
}



/* ===== 1003270c  FUN_1003270c  size=293 ===== */

void __cdecl FUN_1003270c(int *param_1,ulonglong param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  uint local_48;
  uint uStack_44;
  uint local_30 [8];
  
  uStack_44 = (uint)(param_2 >> 0x20);
  local_30[1] = uStack_44 & 0x7fffffff;
  local_48 = (uint)param_2;
  if (local_30[1] - 0x100000 >> 0x15 < 0x3ff) {
    lVar3 = param_2 << 0x1c;
    iVar5 = 0;
    uVar6 = (local_30[1] >> 4) + 0x3c000000;
  }
  else if (local_30[1] >> 0x14 < 0x7ff) {
    if (local_48 == 0 && (param_2 & 0x7fffffff00000000) == 0) {
      iVar5 = 0;
      lVar3 = 0;
      uVar6 = 0;
    }
    else {
      uVar6 = 0x1f;
      if (local_48 != 0) {
        for (; local_48 >> uVar6 == 0; uVar6 = uVar6 - 1) {
        }
      }
      uVar2 = 0x1f;
      if ((param_2 & 0x7fffffff00000000) != 0) {
        for (; local_30[1] >> uVar2 == 0; uVar2 = uVar2 - 1) {
        }
      }
      local_30[0] = local_48;
      uVar6 = uVar6 ^ 0x1f | 0x20;
      if ((param_2 & 0x7fffffff00000000) != 0) {
        uVar6 = uVar2 ^ 0x1f;
      }
      bVar4 = (char)uVar6 + 0x31;
      iVar5 = (int)(char)-(bVar4 >> 3 & 0xc);
      local_30[3] = 0;
      local_30[2] = 0;
      uVar2 = *(uint *)((int)local_30 + iVar5 + 8);
      uVar1 = *(uint *)((int)local_30 + iVar5 + 4);
      uVar6 = (0x3c0c - uVar6) * 0x10000 |
              (*(int *)((int)local_30 + iVar5 + 0xc) << (bVar4 & 0x1f) |
              uVar2 >> 0x20 - (bVar4 & 0x1f)) ^ 0x10000;
      lVar3 = CONCAT44(uVar2 << (bVar4 & 0x1f) | uVar1 >> 0x20 - (bVar4 & 0x1f),
                       uVar1 << (bVar4 & 0x1f) |
                       *(uint *)((int)local_30 + iVar5) >> 0x20 - (bVar4 & 0x1f));
      iVar5 = *(uint *)((int)local_30 + iVar5) << (bVar4 & 0x1f);
    }
  }
  else {
    iVar5 = 0;
    lVar3 = param_2 << 0x1c;
    uVar6 = local_30[1] >> 4 | 0x7fff0000;
  }
  *param_1 = iVar5;
  *(longlong *)(param_1 + 1) = lVar3;
  param_1[3] = uStack_44 & 0x80000000 | uVar6;
  return;
}



/* ===== 10032831  FUN_10032831  size=182 ===== */

float10 __cdecl FUN_10032831(ushort param_1)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = param_1 & 0x7fff;
  if ((ushort)(uVar4 - 0x400) < 0x7800) {
    uVar5 = 0;
    uVar4 = uVar4 * 0x400 + 0x3f000000;
  }
  else {
    uVar2 = (ushort)uVar4;
    if (uVar2 < 0x7c00) {
      if (uVar2 == 0) {
        uVar5 = 0;
        uVar4 = 0;
      }
      else {
        uVar1 = 0xf;
        if (uVar2 != 0) {
          for (; uVar2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
          }
        }
        bVar3 = (char)(uVar1 ^ 0xf) + 0x25;
        uVar6 = uVar4 << (bVar3 & 0x1f);
        uVar5 = uVar6;
        uVar4 = 0 << (bVar3 & 0x1f) | uVar4 >> 0x20 - (bVar3 & 0x1f);
        if ((bVar3 & 0x20) != 0) {
          uVar5 = 0;
          uVar4 = uVar6;
        }
        uVar4 = (0x3f6 - (uVar1 ^ 0xf)) * 0x100000 | uVar4 ^ 0x100000;
      }
    }
    else {
      uVar5 = 0;
      uVar4 = uVar4 << 10 | 0x7ff00000;
    }
  }
  return (float10)(double)CONCAT44((param_1 & 0x8000) << 0x10 | uVar4,uVar5);
}



/* ===== 100328e7  FUN_100328e7  size=39 ===== */

float10 __cdecl FUN_100328e7(ushort param_1)

{
  uint in_XMM0_Da;
  float fVar1;
  
  fVar1 = (float)(in_XMM0_Da & 0xffff0000 | (uint)param_1);
  FUN_10025060(param_1);
  return (float10)fVar1;
}



/* ===== 1003290e  FUN_1003290e  size=259 ===== */

void __cdecl FUN_1003290e(int *param_1,ushort param_2)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_30 [8];
  
  local_30[0] = param_2 & 0x7fff;
  if ((ushort)(local_30[0] - 0x400) < 0x7800) {
    uVar4 = local_30[0] * 0x40 + 0x3ff00000;
  }
  else {
    uVar3 = (ushort)local_30[0];
    if (uVar3 < 0x7c00) {
      if (uVar3 == 0) {
        iVar5 = 0;
        uVar6 = 0;
        uVar7 = 0;
        uVar4 = 0;
      }
      else {
        uVar1 = 0xf;
        if (uVar3 != 0) {
          for (; uVar3 >> uVar1 == 0; uVar1 = uVar1 - 1) {
          }
        }
        bVar2 = (char)(uVar1 ^ 0xf) + 0x61;
        iVar5 = (int)(char)-(bVar2 >> 3 & 0xc);
        local_30[3] = 0;
        local_30[2] = 0;
        local_30[1] = 0;
        uVar4 = *(uint *)((int)local_30 + iVar5 + 8);
        uVar6 = *(uint *)((int)local_30 + iVar5 + 4);
        uVar7 = uVar4 << (bVar2 & 0x1f) | uVar6 >> 0x20 - (bVar2 & 0x1f);
        uVar4 = (0x3ff6 - (uVar1 ^ 0xf)) * 0x10000 |
                (*(int *)((int)local_30 + iVar5 + 0xc) << (bVar2 & 0x1f) |
                uVar4 >> 0x20 - (bVar2 & 0x1f)) ^ 0x10000;
        uVar6 = uVar6 << (bVar2 & 0x1f) | *(uint *)((int)local_30 + iVar5) >> 0x20 - (bVar2 & 0x1f);
        iVar5 = *(uint *)((int)local_30 + iVar5) << (bVar2 & 0x1f);
      }
      goto LAB_10032964;
    }
    uVar4 = local_30[0] << 6 | 0x7fff0000;
  }
  iVar5 = 0;
  uVar6 = 0;
  uVar7 = 0;
LAB_10032964:
  *param_1 = iVar5;
  param_1[1] = uVar6;
  param_1[2] = uVar7;
  param_1[3] = (param_2 & 0x8000) << 0x10 | uVar4;
  return;
}



/* ===== 10032a11  FUN_10032a11  size=170 ===== */

float10 __fastcall FUN_10032a11(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  
  uVar2 = param_3 & 0x7fffffff;
  if (uVar2 - 0x800000 < 0x7f000000) {
    uVar5 = param_3 << 0x1d;
    uVar2 = (uVar2 >> 3) + 0x38000000;
  }
  else if (uVar2 < 0x7f800000) {
    if (uVar2 == 0) {
      uVar5 = 0;
      uVar2 = 0;
    }
    else {
      uVar1 = 0x1f;
      if (uVar2 != 0) {
        for (; uVar2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
        }
      }
      bVar4 = (char)(uVar1 ^ 0x1f) + 0x15;
      uVar3 = uVar2 << (bVar4 & 0x1f);
      uVar5 = uVar3;
      uVar2 = 0 << (bVar4 & 0x1f) | uVar2 >> 0x20 - (bVar4 & 0x1f);
      if ((bVar4 & 0x20) != 0) {
        uVar5 = 0;
        uVar2 = uVar3;
      }
      uVar2 = (0x389 - (uVar1 ^ 0x1f)) * 0x100000 | uVar2 ^ 0x100000;
      param_2 = uVar2;
    }
  }
  else {
    uVar5 = param_3 << 0x1d;
    uVar2 = uVar2 >> 3 | 0x7ff00000;
  }
  iVar6 = movmskps(param_2,ZEXT416(param_3));
  return (float10)(double)CONCAT44(iVar6 << 0x1f | uVar2,uVar5);
}



/* ===== 10032abb  FUN_10032abb  size=246 ===== */

void __cdecl FUN_10032abb(int *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_30 [8];
  uint uVar4;
  
  local_30[0] = param_2 & 0x7fffffff;
  uVar4 = local_30[0] - 0x800000;
  if (uVar4 < 0x7f000000) {
    uVar7 = (local_30[0] >> 7) + 0x3f800000;
  }
  else {
    if (local_30[0] < 0x7f800000) {
      if (local_30[0] == 0) {
        iVar6 = 0;
        uVar8 = 0;
        uVar5 = 0;
        uVar7 = 0;
      }
      else {
        uVar7 = 0x1f;
        if (local_30[0] != 0) {
          for (; local_30[0] >> uVar7 == 0; uVar7 = uVar7 - 1) {
          }
        }
        bVar2 = (char)(uVar7 ^ 0x1f) + 0x51;
        uVar4 = CONCAT31((int3)(uVar7 >> 8),bVar2);
        iVar6 = (int)(char)-(bVar2 >> 3 & 0xc);
        local_30[3] = 0;
        local_30[2] = 0;
        local_30[1] = 0;
        uVar8 = *(uint *)((int)local_30 + iVar6 + 8);
        uVar1 = *(uint *)((int)local_30 + iVar6 + 4);
        uVar5 = uVar8 << (bVar2 & 0x1f) | uVar1 >> 0x20 - (bVar2 & 0x1f);
        uVar7 = (0x3f89 - (uVar7 ^ 0x1f)) * 0x10000 |
                (*(int *)((int)local_30 + iVar6 + 0xc) << (bVar2 & 0x1f) |
                uVar8 >> 0x20 - (bVar2 & 0x1f)) ^ 0x10000;
        uVar8 = uVar1 << (bVar2 & 0x1f) | *(uint *)((int)local_30 + iVar6) >> 0x20 - (bVar2 & 0x1f);
        iVar6 = *(uint *)((int)local_30 + iVar6) << (bVar2 & 0x1f);
      }
      goto LAB_10032b11;
    }
    uVar7 = local_30[0] >> 7 | 0x7fff0000;
  }
  uVar5 = param_2 << 0x19;
  iVar6 = 0;
  uVar8 = 0;
LAB_10032b11:
  iVar3 = movmskps(uVar4,ZEXT416(param_2));
  *param_1 = iVar6;
  param_1[1] = uVar8;
  param_1[2] = uVar5;
  param_1[3] = iVar3 << 0x1f | uVar7;
  return;
}



/* ===== 10032bcb  FUN_10032bcb  size=395 ===== */

undefined8 __fastcall FUN_10032bcb(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  double in_XMM0_Qa;
  int local_18;
  uint uStack_14;
  
  uStack_14 = (uint)((ulonglong)in_XMM0_Qa >> 0x20);
  uVar2 = CONCAT31((int3)((uint)param_2 >> 8),uStack_14 < 0x100000);
  iVar1 = CONCAT22((short)((uint)in_EAX >> 0x10),
                   CONCAT11((int)uStack_14 < 0x100000,-1 < (longlong)in_XMM0_Qa));
  if ((int)uStack_14 < 0x100000) {
    if (((in_XMM0_Qa == 0.0) && (!NAN(in_XMM0_Qa))) || (-1 >= (longlong)in_XMM0_Qa))
    goto LAB_10032d46;
    in_XMM0_Qa = in_XMM0_Qa * 18014398509481984.0;
    iVar3 = -0x435;
  }
  else {
    if (0x7fefffffffffffff < (ulonglong)in_XMM0_Qa) goto LAB_10032d46;
    local_18 = SUB84(in_XMM0_Qa,0);
    iVar3 = -0x3ff;
    if ((uStack_14 == 0x3ff00000) &&
       (in_XMM0_Qa = (double)CONCAT44(0x3ff00000,local_18), local_18 == 0)) {
      uVar2 = 0;
      goto LAB_10032d46;
    }
  }
  uVar2 = SUB84(in_XMM0_Qa,0);
  iVar1 = ((int)((ulonglong)in_XMM0_Qa >> 0x20) + 0x95f62U >> 0x14) + iVar3;
LAB_10032d46:
  return CONCAT44(uVar2,iVar1);
}



/* ===== 10032d56  FUN_10032d56  size=293 ===== */

void FUN_10032d56(void)

{
  return;
}



/* ===== 10032e7b  FUN_10032e7b  size=338 ===== */

void __cdecl FUN_10032e7b(ushort param_1)

{
  float10 fVar1;
  ushort uVar2;
  
  if ((param_1 & 0x7c00) < 0x6001) {
    if ((short)param_1 < 0) {
      fVar1 = FUN_1003b7be(param_1);
      uVar2 = SUB42((float)fVar1 + -1024.0,0);
      FUN_1003c725();
      fVar1 = FUN_1003b7be(uVar2);
      uVar2 = SUB42((float)fVar1 + 1024.0,0);
      FUN_1003c725();
      FUN_1003b7be(uVar2);
    }
    else {
      fVar1 = FUN_1003b7be(param_1);
      uVar2 = SUB42((float)fVar1 + 1024.0,0);
      FUN_1003c725();
      fVar1 = FUN_1003b7be(uVar2);
      uVar2 = SUB42((float)fVar1 + -1024.0,0);
      FUN_1003c725();
      FUN_1003b7be(uVar2);
    }
  }
  return;
}



/* ===== 10032fcd  FUN_10032fcd  size=443 ===== */

void __cdecl FUN_10032fcd(undefined4 param_1,uint param_2)

{
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50 [4];
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30 [8];
  
  if ((param_2 & 0x7fff0000) < 0x406e0001) {
    if ((int)param_2 < 0) {
      FUN_1003b3ee(local_30);
      FUN_1003b3ee(&local_40);
      FUN_1003b754(local_40,local_3c,local_38,local_34,0,0,0,0);
    }
    else {
      FUN_1003b3ee(local_50);
      FUN_1003b3ee(&local_60);
      FUN_1003b754(local_60,local_5c,local_58,local_54,0,0,0,0);
    }
  }
  return;
}



/* ===== 10033188  FUN_10033188  size=161 ===== */

void FUN_10033188(void)

{
  return;
}



/* ===== 10033229  FUN_10033229  size=113 ===== */

void FUN_10033229(void)

{
  return;
}



/* ===== 1003329a  FUN_1003329a  size=85 ===== */

void FUN_1003329a(void)

{
  return;
}



/* ===== 100332ef  FUN_100332ef  size=89 ===== */

void FUN_100332ef(void)

{
  return;
}



/* ===== 10033348  FUN_10033348  size=62 ===== */

int __fastcall FUN_10033348(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar1 = 0x1f;
    if (param_1 != 0) {
      for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
      }
    }
    uVar2 = param_1 << ((byte)(uVar1 ^ 0x1f) & 0x1f);
    return (0x4e800000 - ((int)(uVar2 * 0x1000000 - (~(uVar2 >> 8) & (uVar2 & 0xff) >> 7)) >> 0x1f))
           + (uVar2 >> 8) + (uVar1 ^ 0x1f) * -0x800000;
  }
  return 0;
}



/* ===== 10033386  FUN_10033386  size=66 ===== */

undefined8 __fastcall FUN_10033386(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  bVar5 = (char)(uVar1 ^ 0x1f) + 0x15;
  uVar3 = param_1 << (bVar5 & 0x1f);
  uVar4 = uVar3;
  uVar2 = 0 << (bVar5 & 0x1f) | param_1 >> 0x20 - (bVar5 & 0x1f);
  if ((bVar5 & 0x20) != 0) {
    uVar4 = 0;
    uVar2 = uVar3;
  }
  return CONCAT44((0x41e - (uVar1 ^ 0x1f)) * 0x100000 + -0x100000 + uVar2,uVar4);
}



/* ===== 100333c8  FUN_100333c8  size=117 ===== */

int __fastcall FUN_100333c8(uint param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar5 == 0; uVar5 = uVar5 - 1) {
    }
  }
  uVar6 = 0x3f;
  if (param_1 != 0) {
    uVar6 = uVar5;
  }
  uVar5 = 0x1f;
  if (param_2 != 0) {
    for (; param_2 >> uVar5 == 0; uVar5 = uVar5 - 1) {
    }
  }
  uVar5 = uVar5 ^ 0x1f;
  if (param_2 == 0) {
    uVar5 = (uVar6 ^ 0x1f) + 0x20;
  }
  bVar1 = (byte)uVar5 & 0x1f;
  uVar2 = param_1 << ((byte)uVar5 & 0x1f);
  uVar3 = uVar2;
  uVar6 = param_2 << bVar1 | param_1 >> 0x20 - bVar1;
  if ((uVar5 & 0x20) != 0) {
    uVar3 = 0;
    uVar6 = uVar2;
  }
  iVar4 = uVar5 * -0x800000 + 0x5e800000;
  if (param_1 == 0 && param_2 == 0) {
    iVar4 = 0;
  }
  return (iVar4 + (uVar6 >> 8)) -
         ((int)((uVar3 & 0xffff | uVar3 >> 8 | uVar6 << 0x18) -
               (~(uVar6 >> 8) & (uVar6 & 0xff) >> 7)) >> 0x1f);
}



/* ===== 1003343d  FUN_1003343d  size=114 ===== */

undefined8 __fastcall FUN_1003343d(uint param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_1 == 0 && param_2 == 0) {
    iVar2 = 0;
    iVar6 = 0;
  }
  else {
    uVar3 = 0x1f;
    if (param_1 != 0) {
      for (; param_1 >> uVar3 == 0; uVar3 = uVar3 - 1) {
      }
    }
    uVar5 = 0x1f;
    if (param_2 != 0) {
      for (; param_2 >> uVar5 == 0; uVar5 = uVar5 - 1) {
      }
    }
    uVar3 = uVar3 ^ 0x1f | 0x20;
    if (param_2 != 0) {
      uVar3 = uVar5 ^ 0x1f;
    }
    bVar1 = (byte)uVar3 & 0x1f;
    uVar4 = param_2 << bVar1 | param_1 >> 0x20 - bVar1;
    uVar5 = param_1 << ((byte)uVar3 & 0x1f);
    if ((uVar3 & 0x20) != 0) {
      uVar4 = uVar5;
      uVar5 = 0;
    }
    uVar7 = uVar5 >> 0xb | uVar4 << 0x15;
    uVar5 = -((int)(uVar5 * 0x200000 - (uint)((~uVar7 & (uVar5 & 0x7ff) >> 10) != 0)) >> 0x1f);
    iVar2 = uVar5 + uVar7;
    iVar6 = (0x43e - uVar3) * 0x100000 + (uVar4 >> 0xb) + -0x100000 + (uint)CARRY4(uVar5,uVar7);
  }
  return CONCAT44(iVar6,iVar2);
}



/* ===== 100334af  FUN_100334af  size=229 ===== */

int __fastcall FUN_100334af(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_30 [8];
  
  uVar1 = 0x1f;
  if (param_3 != 0) {
    for (; param_3 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar4 = 0x1f;
  if (param_4 != 0) {
    for (; param_4 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  uVar1 = uVar1 ^ 0x1f | 0x20;
  if (param_4 != 0) {
    uVar1 = uVar4 ^ 0x1f;
  }
  uVar4 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  uVar6 = 0x3f;
  if (param_1 != 0) {
    uVar6 = uVar4;
  }
  uVar4 = 0x1f;
  if (param_2 != 0) {
    for (; param_2 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  local_30[3] = param_4;
  local_30[1] = param_2;
  uVar4 = uVar4 ^ 0x1f;
  if (param_2 == 0) {
    uVar4 = (uVar6 ^ 0x1f) + 0x20;
  }
  local_30[2] = param_3;
  uVar4 = uVar4 + 0x40;
  if (param_3 != 0 || param_4 != 0) {
    uVar4 = uVar1;
  }
  local_30[0] = param_1;
  iVar5 = (int)(char)-((byte)(uVar4 >> 3) & 0xc);
  uVar1 = *(uint *)((int)local_30 + iVar5 + 8);
  uVar6 = *(uint *)((int)local_30 + iVar5 + 4);
  bVar3 = (byte)uVar4;
  uVar7 = *(int *)((int)local_30 + iVar5 + 0xc) << (bVar3 & 0x1f) | uVar1 >> 0x20 - (bVar3 & 0x1f);
  uVar1 = uVar1 << (bVar3 & 0x1f) | uVar6 >> 0x20 - (bVar3 & 0x1f);
  iVar2 = 0;
  if ((param_1 != 0 || param_3 != 0) || (param_2 != 0 || param_4 != 0)) {
    iVar2 = uVar4 * -0x800000 + 0x7e800000;
  }
  return (iVar2 + (uVar7 >> 8)) -
         ((int)(((uint)((*(uint *)((int)local_30 + iVar5) << (bVar3 & 0x1f) != 0 || uVar1 != 0) ||
                       (uVar6 << (bVar3 & 0x1f) != 0 ||
                       *(uint *)((int)local_30 + iVar5) >> 0x20 - (bVar3 & 0x1f) != 0)) |
                uVar1 >> 8 | uVar7 << 0x18) - (~(uVar7 >> 8) & (uVar7 & 0xff) >> 7)) >> 0x1f);
}



/* ===== 10033594  FUN_10033594  size=248 ===== */

undefined8 __fastcall FUN_10033594(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_30 [8];
  
  uVar2 = 0x1f;
  if (param_3 != 0) {
    for (; param_3 >> uVar2 == 0; uVar2 = uVar2 - 1) {
    }
  }
  uVar4 = 0x1f;
  if (param_4 != 0) {
    for (; param_4 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  uVar2 = uVar2 ^ 0x1f | 0x20;
  if (param_4 != 0) {
    uVar2 = uVar4 ^ 0x1f;
  }
  uVar4 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  uVar5 = 0x3f;
  if (param_1 != 0) {
    uVar5 = uVar4;
  }
  uVar4 = 0x1f;
  if (param_2 != 0) {
    for (; param_2 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  local_30[1] = param_2;
  local_30[0] = param_1;
  uVar4 = uVar4 ^ 0x1f;
  if (param_2 == 0) {
    uVar4 = (uVar5 ^ 0x1f) + 0x20;
  }
  local_30[2] = param_3;
  uVar4 = uVar4 + 0x40;
  if (param_3 != 0 || param_4 != 0) {
    uVar4 = uVar2;
  }
  local_30[3] = param_4;
  iVar1 = (int)(char)-((byte)(uVar4 >> 3) & 0xc);
  uVar2 = *(uint *)((int)local_30 + iVar1 + 8);
  uVar5 = *(uint *)((int)local_30 + iVar1 + 4);
  bVar3 = (byte)uVar4;
  uVar8 = *(int *)((int)local_30 + iVar1 + 0xc) << (bVar3 & 0x1f) | uVar2 >> 0x20 - (bVar3 & 0x1f);
  uVar7 = uVar2 << (bVar3 & 0x1f) | uVar5 >> 0x20 - (bVar3 & 0x1f);
  uVar2 = uVar5 << (bVar3 & 0x1f) | *(uint *)((int)local_30 + iVar1) >> 0x20 - (bVar3 & 0x1f);
  uVar5 = *(uint *)((int)local_30 + iVar1) << (bVar3 & 0x1f);
  uVar6 = uVar7 >> 0xb | uVar8 << 0x15;
  uVar2 = -((int)((uVar7 << 0x15 | uVar2 >> 0xb) -
                 (uint)((uVar2 << 0x15 | uVar5 >> 0xb | uVar5) < (~uVar6 & (uVar7 & 0x7ff) >> 10)))
           >> 0x1f);
  iVar1 = 0;
  if ((param_1 != 0 || param_3 != 0) || (param_2 != 0 || param_4 != 0)) {
    iVar1 = (0x47e - uVar4) * 0x100000 + -0x100000;
  }
  return CONCAT44(iVar1 + (uVar8 >> 0xb) + (uint)CARRY4(uVar2,uVar6),uVar2 + uVar6);
}



/* ===== 1003368c  FUN_1003368c  size=82 ===== */

void __fastcall FUN_1003368c(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_2 == 0) {
    uVar6 = 0;
    iVar4 = 0;
  }
  else {
    uVar1 = 0x1f;
    if (param_2 != 0) {
      for (; param_2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
      }
    }
    bVar3 = (char)(uVar1 ^ 0x1f) + 0x11;
    uVar5 = param_2 << (bVar3 & 0x1f);
    uVar6 = uVar5;
    uVar2 = 0 << (bVar3 & 0x1f) | param_2 >> 0x20 - (bVar3 & 0x1f);
    if ((bVar3 & 0x20) != 0) {
      uVar6 = 0;
      uVar2 = uVar5;
    }
    iVar4 = (0x401e - (uVar1 ^ 0x1f)) * 0x10000 + -0x10000 + uVar2;
  }
  param_1[1] = 0;
  *param_1 = 0;
  param_1[2] = uVar6;
  param_1[3] = iVar4;
  return;
}



/* ===== 100336de  FUN_100336de  size=194 ===== */

void __fastcall FUN_100336de(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_30 [8];
  
  if (param_2 == 0 && param_3 == 0) {
    iVar6 = 0;
    uVar5 = 0;
    uVar7 = 0;
    iVar4 = 0;
  }
  else {
    uVar5 = 0x1f;
    if (param_2 != 0) {
      for (; param_2 >> uVar5 == 0; uVar5 = uVar5 - 1) {
      }
    }
    uVar7 = 0x1f;
    if (param_3 != 0) {
      for (; param_3 >> uVar7 == 0; uVar7 = uVar7 - 1) {
      }
    }
    local_30[0] = param_2;
    local_30[1] = param_3;
    uVar5 = uVar5 ^ 0x1f | 0x20;
    if (param_3 != 0) {
      uVar5 = uVar7 ^ 0x1f;
    }
    bVar3 = (char)uVar5 + 0x31;
    local_30[3] = 0;
    local_30[2] = 0;
    iVar6 = (int)(char)-(bVar3 >> 3 & 0xc);
    uVar1 = *(uint *)((int)local_30 + iVar6 + 8);
    uVar2 = *(uint *)((int)local_30 + iVar6 + 4);
    uVar7 = uVar1 << (bVar3 & 0x1f) | uVar2 >> 0x20 - (bVar3 & 0x1f);
    iVar4 = (0x403e - uVar5) * 0x10000 + -0x10000 +
            (*(int *)((int)local_30 + iVar6 + 0xc) << (bVar3 & 0x1f) |
            uVar1 >> 0x20 - (bVar3 & 0x1f));
    uVar5 = uVar2 << (bVar3 & 0x1f) | *(uint *)((int)local_30 + iVar6) >> 0x20 - (bVar3 & 0x1f);
    iVar6 = *(uint *)((int)local_30 + iVar6) << (bVar3 & 0x1f);
  }
  *param_1 = iVar6;
  param_1[1] = uVar5;
  param_1[2] = uVar7;
  param_1[3] = iVar4;
  return;
}



/* ===== 100337a0  FUN_100337a0  size=292 ===== */

void __fastcall FUN_100337a0(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint local_30 [8];
  
  if ((param_2 == 0 && param_4 == 0) && (param_3 == 0 && param_5 == 0)) {
    iVar11 = 0;
    iVar9 = 0;
    iVar1 = 0;
    iVar12 = 0;
  }
  else {
    uVar5 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar5 == 0; uVar5 = uVar5 - 1) {
      }
    }
    uVar3 = 0x1f;
    if (param_5 != 0) {
      for (; param_5 >> uVar3 == 0; uVar3 = uVar3 - 1) {
      }
    }
    local_30[0] = param_2;
    local_30[3] = param_5;
    local_30[2] = param_4;
    uVar5 = uVar5 ^ 0x1f | 0x20;
    if (param_5 != 0) {
      uVar5 = uVar3 ^ 0x1f;
    }
    uVar3 = 0x1f;
    if (param_2 != 0) {
      for (; param_2 >> uVar3 == 0; uVar3 = uVar3 - 1) {
      }
    }
    uVar6 = 0x1f;
    if (param_3 != 0) {
      for (; param_3 >> uVar6 == 0; uVar6 = uVar6 - 1) {
      }
    }
    local_30[1] = param_3;
    uVar3 = uVar3 ^ 0x1f | 0x20;
    if (param_3 != 0) {
      uVar3 = uVar6 ^ 0x1f;
    }
    uVar3 = uVar3 | 0x40;
    if (param_4 != 0 || param_5 != 0) {
      uVar3 = uVar5;
    }
    iVar1 = (int)(char)-((byte)(uVar3 >> 3) & 0xc);
    uVar5 = *(uint *)((int)local_30 + iVar1 + 8);
    bVar2 = (byte)uVar3;
    uVar4 = *(int *)((int)local_30 + iVar1 + 0xc) << (bVar2 & 0x1f) | uVar5 >> 0x20 - (bVar2 & 0x1f)
    ;
    uVar6 = *(uint *)((int)local_30 + iVar1 + 4);
    uVar7 = uVar5 << (bVar2 & 0x1f) | uVar6 >> 0x20 - (bVar2 & 0x1f);
    uVar5 = uVar6 << (bVar2 & 0x1f) | *(uint *)((int)local_30 + iVar1) >> 0x20 - (bVar2 & 0x1f);
    uVar10 = *(uint *)((int)local_30 + iVar1) << (bVar2 & 0x1f);
    uVar8 = uVar7 << 0x11 | uVar5 >> 0xf;
    uVar6 = uVar5 << 0x11 | uVar10 >> 0xf;
    uVar5 = uVar7 >> 0xf | uVar4 << 0x11;
    uVar7 = -((int)(uVar10 * 0x20000 - (uint)((~uVar6 & (uVar10 & 0x7fff) >> 0xe) != 0)) >> 0x1f);
    iVar11 = uVar7 + uVar6;
    uVar6 = (uint)CARRY4(uVar7,uVar6);
    iVar9 = uVar8 + uVar6;
    uVar6 = (uint)CARRY4(uVar8,uVar6);
    iVar1 = uVar5 + uVar6;
    iVar12 = (0x407e - uVar3) * 0x10000 + (uVar4 >> 0xf) + -0x10000 + (uint)CARRY4(uVar5,uVar6);
  }
  *param_1 = iVar11;
  param_1[1] = iVar9;
  param_1[2] = iVar1;
  param_1[3] = iVar12;
  return;
}



/* ===== 100338c4  FUN_100338c4  size=2978 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl FUN_100338c4(ushort param_1,ushort param_2,ushort param_3,ushort param_4)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  ushort uVar14;
  ushort uVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  ushort local_190;
  ushort local_160;
  uint uVar5;
  
  uVar4 = param_4 & 0x7fff;
  fVar8 = FUN_1003b7be(param_3);
  fVar9 = FUN_1003b7be(uVar4);
  fVar10 = FUN_1003b7be(param_3 & 0x7fff);
  uVar5 = (uint)(param_3 & 0x7fff);
  if ((float)fVar10 < (float)fVar9) {
    uVar5 = (uint)uVar4;
  }
  if (NAN((float)fVar8)) {
    uVar5 = (uint)uVar4;
  }
  uVar4 = (ushort)uVar5;
  iVar7 = 0;
  if ((ushort)(uVar4 - 1) < 0x3ff || (ushort)(uVar4 - 0x400) < 0x7800) {
    uVar2 = uVar5 >> 10;
    if ((short)uVar2 == 0x1f) {
      iVar7 = -0x80000000 - (uint)((uVar5 & 0x3ff) == 0);
    }
    else if (uVar2 == 0) {
      iVar3 = uVar5 << 6;
      if ((short)iVar3 == 0) {
        iVar7 = -0x80000000;
      }
      else {
        iVar7 = -0xf;
        for (; -1 < (short)iVar3; iVar3 = iVar3 * 2) {
          iVar7 = iVar7 + -1;
        }
      }
    }
    else {
      iVar7 = uVar2 - 0xf;
    }
    FUN_1002534a((void *)-iVar7,param_3);
    FUN_1002534a((void *)-iVar7,param_4);
  }
  fVar8 = FUN_1003b7be(param_3);
  fVar17 = (float)fVar8;
  uVar6 = SUB42(fVar17 * fVar17,0);
  FUN_1003c725();
  fVar8 = FUN_1003b7be(param_4);
  fVar1 = (float)fVar8;
  uVar14 = SUB42(fVar1 * fVar1,0);
  FUN_1003c725();
  fVar8 = FUN_1003b7be(uVar14);
  fVar9 = FUN_1003b7be(uVar6);
  uVar6 = SUB42((float)fVar8 + (float)fVar9,0);
  FUN_1003c725();
  fVar8 = FUN_1003b7be(param_1);
  uVar14 = SUB42((float)fVar8 * fVar17,0);
  FUN_1003c725();
  fVar9 = FUN_1003b7be(param_2);
  uVar15 = SUB42((float)fVar9 * fVar1,0);
  FUN_1003c725();
  fVar10 = FUN_1003b7be(uVar15);
  fVar11 = FUN_1003b7be(uVar14);
  uVar14 = SUB42((float)fVar10 + (float)fVar11,0);
  FUN_1003c725();
  fVar10 = FUN_1003b7be(uVar6);
  fVar11 = FUN_1003b7be(uVar14);
  fVar16 = (float)fVar11 / (float)fVar10;
  FUN_1003c725();
  FUN_1002534a((void *)-iVar7,SUB42(fVar16,0));
  uVar14 = SUB42((float)fVar9 * fVar17,0);
  FUN_1003c725();
  uVar15 = SUB42((float)fVar8 * fVar1,0);
  FUN_1003c725();
  fVar8 = FUN_1003b7be(uVar14);
  fVar9 = FUN_1003b7be(uVar15);
  uVar14 = SUB42((float)fVar8 - (float)fVar9,0);
  FUN_1003c725();
  fVar8 = FUN_1003b7be(uVar14);
  fVar17 = (float)fVar8 / (float)fVar10;
  FUN_1003c725();
  FUN_1002534a((void *)-iVar7,SUB42(fVar17,0));
  local_160 = SUB42(fVar17,0);
  local_190 = SUB42(fVar16,0);
  fVar8 = FUN_1003b7be(local_190);
  if ((!NAN((float)fVar8) && !NAN((float)fVar8)) ||
     (fVar8 = FUN_1003b7be(local_160), !NAN((float)fVar8) && !NAN((float)fVar8))) goto LAB_10034448;
  fVar8 = FUN_1003b7be(uVar6);
  if ((float)fVar8 == 0.0) {
    fVar8 = FUN_1003b7be(param_1);
    fVar9 = FUN_1003b7be(param_2);
    if (NAN((float)fVar9) && NAN((float)fVar8)) goto LAB_10033e41;
    fVar8 = FUN_1003b7be(param_3 & (ushort)DAT_100500b0 | (ushort)DAT_100500c0);
    fVar9 = FUN_1003b7be(param_1);
    local_190 = SUB42((float)fVar9 * (float)fVar8,0);
    FUN_1003c725();
    fVar9 = FUN_1003b7be(param_2);
    auVar18 = ZEXT416((uint)((float)fVar8 * (float)fVar9));
LAB_1003442e:
    FUN_1003c725();
    local_160 = auVar18._0_2_;
  }
  else {
LAB_10033e41:
    if ((((ushort)(param_4 * 2) < 0xf800) &&
        ((param_1 & 0x7fff) == 0x7c00 || (param_2 & 0x7fff) == 0x7c00)) &&
       ((ushort)(param_3 * 2) < 0xf800)) {
      uVar6 = 0;
      uVar4 = 0;
      if ((param_1 & 0x7fff) == 0x7c00) {
        uVar6 = 0x3c00;
      }
      if ((param_2 & 0x7fff) == 0x7c00) {
        uVar4 = 0x3c00;
      }
      fVar8 = FUN_1003b7be(param_3);
      fVar9 = FUN_1003b7be(uVar6 | param_1 & 0x8000);
      uVar6 = SUB42((float)fVar9 * (float)fVar8,0);
      FUN_1003c725();
      fVar10 = FUN_1003b7be(param_2 & 0x8000 | uVar4);
      fVar11 = FUN_1003b7be(param_4);
      uVar4 = SUB42((float)fVar10 * (float)fVar11,0);
      FUN_1003c725();
      fVar12 = FUN_1003b7be(uVar4);
      fVar13 = FUN_1003b7be(uVar6);
      uVar4 = SUB42((float)fVar12 + (float)fVar13,0);
      FUN_1003c725();
      fVar12 = FUN_1003b7be(uVar4);
      local_190 = SUB42((float)fVar12 * INFINITY,0);
      FUN_1003c725();
      uVar4 = SUB42((float)fVar10 * (float)fVar8,0);
      FUN_1003c725();
      uVar6 = SUB42((float)fVar9 * (float)fVar11,0);
      FUN_1003c725();
      fVar8 = FUN_1003b7be(uVar4);
      fVar9 = FUN_1003b7be(uVar6);
      uVar4 = SUB42((float)fVar8 - (float)fVar9,0);
      FUN_1003c725();
      fVar8 = FUN_1003b7be(uVar4);
      auVar18 = ZEXT416((uint)((float)fVar8 * INFINITY));
      goto LAB_1003442e;
    }
    if ((((ushort)(param_2 * 2) < 0xf800) && ((ushort)(param_1 * 2) < 0xf800)) &&
       (fVar8 = FUN_1003b7be(uVar4), (float)fVar8 == INFINITY)) {
      local_160 = 0;
      uVar4 = 0;
      if ((param_3 & 0x7fff) == 0x7c00) {
        uVar4 = 0x3c00;
      }
      if ((param_4 & 0x7fff) == 0x7c00) {
        local_160 = 0x3c00;
      }
      local_160 = param_4 & 0x8000 | local_160;
      fVar8 = FUN_1003b7be(param_3 & (ushort)DAT_100500b0 | uVar4);
      fVar9 = FUN_1003b7be(param_1);
      uVar4 = SUB42((float)fVar9 * (float)fVar8,0);
      FUN_1003c725();
      fVar10 = FUN_1003b7be(param_2);
      fVar11 = FUN_1003b7be(local_160);
      uVar6 = SUB42((float)fVar10 * (float)fVar11,0);
      FUN_1003c725();
      fVar12 = FUN_1003b7be(uVar6);
      fVar13 = FUN_1003b7be(uVar4);
      uVar4 = SUB42((float)fVar12 + (float)fVar13,0);
      FUN_1003c725();
      fVar12 = FUN_1003b7be(uVar4);
      local_190 = SUB42((float)fVar12 * 0.0,0);
      FUN_1003c725();
      uVar4 = SUB42((float)fVar10 * (float)fVar8,0);
      FUN_1003c725();
      uVar6 = SUB42((float)fVar9 * (float)fVar11,0);
      FUN_1003c725();
      fVar8 = FUN_1003b7be(uVar4);
      fVar9 = FUN_1003b7be(uVar6);
      uVar4 = SUB42((float)fVar8 - (float)fVar9,0);
      FUN_1003c725();
      fVar8 = FUN_1003b7be(uVar4);
      auVar18 = ZEXT416((uint)((float)fVar8 * 0.0));
      goto LAB_1003442e;
    }
  }
  fVar16 = (float)(uint)local_190;
  fVar17 = (float)(uint)local_160;
LAB_10034448:
  return (uint)fVar16 & 0xffff | (int)fVar17 << 0x10;
}



/* ===== 10035407  FUN_10035407  size=1137 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double * __cdecl
FUN_10035407(double *param_1,double param_2,double param_3,double param_4,double param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  double dVar9;
  double dVar10;
  double local_d0;
  int local_b0;
  int local_a8;
  int local_a0;
  uint uStack_9c;
  int local_98;
  uint uStack_94;
  uint local_88;
  uint uStack_84;
  uint uStack_5c;
  uint uStack_54;
  double local_30;
  
  dVar5 = ABS(param_5);
  dVar9 = dVar5;
  if (dVar5 <= ABS(param_4)) {
    dVar9 = ABS(param_4);
  }
  dVar9 = (double)(-(ulonglong)NAN(param_4) & (ulonglong)dVar5 |
                  ~-(ulonglong)NAN(param_4) & (ulonglong)dVar9);
  uStack_84 = (uint)((ulonglong)dVar9 >> 0x20);
  local_88 = SUB84(dVar9,0);
  uVar2 = (uStack_84 - 1) + (uint)(local_88 != 0);
  if ((uVar2 < 0xfffff || uVar2 - 0xfffff < (uint)(local_88 != 0)) ||
      uStack_84 - 0x100000 >> 0x15 < 0x3ff) {
    if ((uStack_84 >> 0x14 != 0x7ff) && (uStack_84 >> 0x14 == 0)) {
      uVar2 = uStack_84 << 0xc | local_88 >> 0x14;
      local_88 = local_88 << 0xc;
      if (local_88 != 0 || uVar2 != 0) {
        for (; -1 < (int)uVar2; uVar2 = uVar2 << 1 | uVar1) {
          uVar1 = local_88 >> 0x1f;
          local_88 = local_88 * 2;
        }
      }
    }
    auVar3._8_8_ = 0;
    auVar3._0_8_ = param_4;
    FUN_10025693();
    FUN_10025693();
    local_d0 = auVar3._0_8_;
    param_4 = local_d0;
  }
  dVar6 = param_5 * param_5 + param_4 * param_4;
  auVar4._0_8_ = (param_3 * param_5 + param_2 * param_4) / dVar6;
  auVar4._8_8_ = 0;
  FUN_10025693();
  dVar5 = (param_3 * param_4 - param_2 * param_5) / dVar6;
  FUN_10025693();
  local_30 = auVar4._0_8_;
  *param_1 = local_30;
  param_1[1] = dVar5;
  if (!NAN(local_30)) {
    return param_1;
  }
  if (!NAN(dVar5) && !NAN(dVar5)) {
    return param_1;
  }
  if (((dVar6 != 0.0) || (NAN(dVar6))) || ((NAN(param_2) && (NAN(param_3))))) {
    uStack_94 = (uint)((ulonglong)param_2 >> 0x20);
    local_98 = SUB84(param_2,0);
    uStack_9c = (uint)((ulonglong)param_3 >> 0x20);
    local_a0 = SUB84(param_3,0);
    uStack_54 = (uint)((ulonglong)param_4 >> 0x20);
    uStack_5c = (uint)((ulonglong)param_5 >> 0x20);
    if ((((uStack_5c >> 0x14 & 0x7ff) < 0x7ff) &&
        ((uStack_94 & 0x7fffffff) == 0x7ff00000 && local_98 == 0 ||
         (uStack_9c & 0x7fffffff) == 0x7ff00000 && local_a0 == 0)) &&
       ((uStack_54 >> 0x14 & 0x7ff) < 0x7ff)) {
      uVar7 = 0x3ff0000000000000;
      uVar8 = 0x3ff0000000000000;
      if ((uStack_94 & 0x7fffffff) != 0x7ff00000 || local_98 != 0) {
        uVar8 = 0;
      }
      dVar5 = (double)(uVar8 | (ulonglong)param_2 & 0x8000000000000000);
      if ((uStack_9c & 0x7fffffff) != 0x7ff00000 || local_a0 != 0) {
        uVar7 = 0;
      }
      dVar6 = (double)((ulonglong)param_3 & 0x8000000000000000 | uVar7);
      dVar9 = (dVar6 * param_4 - dVar5 * param_5) * INFINITY;
      *param_1 = (dVar6 * param_5 + dVar5 * param_4) * INFINITY;
      goto LAB_10035869;
    }
    if (0x7fe < (uStack_9c >> 0x14 & 0x7ff)) {
      return param_1;
    }
    if (0x7fe < (uStack_94 >> 0x14 & 0x7ff)) {
      return param_1;
    }
    if (dVar9 < INFINITY) {
      return param_1;
    }
    uVar8 = 0x3ff0000000000000;
    dVar9 = 0.0;
    uVar7 = 0x3ff0000000000000;
    local_a8 = SUB84(param_4,0);
    if ((uStack_54 & 0x7fffffff) != 0x7ff00000 || local_a8 != 0) {
      uVar7 = 0;
    }
    dVar5 = (double)((ulonglong)param_4 & 0x8000000000000000 | uVar7);
    local_b0 = SUB84(param_5,0);
    if ((uStack_5c & 0x7fffffff) != 0x7ff00000 || local_b0 != 0) {
      uVar8 = 0;
    }
    dVar10 = (double)((ulonglong)param_5 & 0x8000000000000000 | uVar8);
    dVar6 = param_3 * dVar10;
    param_3 = param_3 * dVar5 - dVar10 * param_2;
    *param_1 = (dVar6 + param_2 * dVar5) * 0.0;
  }
  else {
    dVar9 = (double)((ulonglong)param_4 & 0x8000000000000000 | (ulonglong)DAT_10050110);
    *param_1 = param_2 * dVar9;
  }
  dVar9 = param_3 * dVar9;
LAB_10035869:
  param_1[1] = dVar9;
                    /* WARNING: Read-only address (ram,0x10050110) is written */
  return param_1;
}



/* ===== 10035878  FUN_10035878  size=894 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __cdecl FUN_10035878(float param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  
  fVar4 = ABS(param_4);
  fVar3 = fVar4;
  if (fVar4 <= ABS(param_3)) {
    fVar3 = ABS(param_3);
  }
  fVar3 = (float)(-(uint)NAN(param_3) & (uint)fVar4 | ~-(uint)NAN(param_3) & (uint)fVar3);
  if ((int)fVar3 - 1U < 0x7fffff || (int)fVar3 - 0x800000U < 0x7f000000) {
    if ((((uint)fVar3 >> 0x17 != 0xff) && ((uint)fVar3 >> 0x17 == 0)) &&
       (iVar1 = (int)fVar3 << 9, iVar1 != 0)) {
      for (; -1 < iVar1; iVar1 = iVar1 * 2) {
      }
    }
    FUN_10025728();
    FUN_10025728();
  }
  fVar5 = param_4 * param_4 + param_3 * param_3;
  fVar4 = (param_2 * param_4 + param_1 * param_3) / fVar5;
  FUN_10025728();
  fVar2 = (param_2 * param_3 - param_1 * param_4) / fVar5;
  FUN_10025728();
  if ((NAN(fVar4)) && (NAN(fVar2))) {
    if (((fVar5 != 0.0) || (NAN(fVar5))) || ((NAN(param_1) && (NAN(param_2))))) {
      if (((uint)((int)param_4 * 2) < 0xff000000) &&
         ((ABS(param_1) == INFINITY || ABS(param_2) == INFINITY &&
          ((uint)((int)param_3 * 2) < 0xff000000)))) {
        uVar6 = 0x3f800000;
        uVar7 = 0x3f800000;
        if (ABS(param_1) != INFINITY) {
          uVar7 = 0;
        }
        fVar3 = (float)(uVar7 | (uint)param_1 & 0x80000000);
        if (ABS(param_2) != INFINITY) {
          uVar6 = 0;
        }
        fVar4 = (float)((uint)param_2 & 0x80000000 | uVar6);
        fVar2 = (fVar4 * param_3 - fVar3 * param_4) * INFINITY;
        fVar4 = (fVar4 * param_4 + fVar3 * param_3) * INFINITY;
      }
      else if (((uint)((int)param_2 * 2) < 0xff000000) &&
              (((uint)((int)param_1 * 2) < 0xff000000 && (INFINITY <= fVar3)))) {
        uVar6 = 0x3f800000;
        uVar7 = uVar6;
        if (ABS(param_3) != INFINITY) {
          uVar7 = 0;
        }
        fVar3 = (float)((uint)param_3 & (uint)DAT_10050140 | uVar7);
        if (ABS(param_4) != INFINITY) {
          uVar6 = 0;
        }
        fVar2 = (float)((uint)param_4 & 0x80000000 | uVar6);
        fVar4 = (param_2 * fVar2 + param_1 * fVar3) * 0.0;
        fVar2 = (param_2 * fVar3 - fVar2 * param_1) * 0.0;
      }
    }
    else {
      fVar2 = (float)((uint)param_3 & 0x80000000 | (uint)DAT_10050150);
      fVar4 = param_1 * fVar2;
      fVar2 = param_2 * fVar2;
    }
  }
  return CONCAT44(fVar2,fVar4);
}



/* ===== 10035bf6  FUN_10035bf6  size=2224 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_10035bf6(ushort param_1,ushort param_2,ushort param_3,ushort param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  
  fVar9 = FUN_1003b7be(param_3);
  fVar10 = FUN_1003b7be(param_1);
  uVar15 = SUB42((float)fVar10 * (float)fVar9,0);
  FUN_1003c725();
  fVar11 = FUN_1003b7be(param_4);
  fVar12 = FUN_1003b7be(param_2);
  uVar16 = SUB42((float)fVar12 * (float)fVar11,0);
  FUN_1003c725();
  uVar17 = SUB42((float)fVar10 * (float)fVar11,0);
  FUN_1003c725();
  uVar18 = SUB42((float)fVar12 * (float)fVar9,0);
  FUN_1003c725();
  fVar9 = FUN_1003b7be(uVar15);
  fVar10 = FUN_1003b7be(uVar16);
  uVar5 = SUB42((float)fVar9 - (float)fVar10,0);
  FUN_1003c725();
  fVar9 = FUN_1003b7be(uVar18);
  fVar10 = FUN_1003b7be(uVar17);
  uVar19 = SUB42((float)fVar9 + (float)fVar10,0);
  FUN_1003c725();
  fVar9 = FUN_1003b7be(uVar5);
  fVar10 = FUN_1003b7be(uVar19);
  if (NAN((float)fVar10) && NAN((float)fVar9)) {
    bVar7 = (param_1 & 0x7fff) != 0x7c00;
    bVar8 = (param_2 & 0x7fff) != 0x7c00;
    uVar4 = param_3;
    uVar6 = param_4;
    if (!bVar8 || !bVar7) {
      uVar4 = 0;
      uVar6 = 0;
      if ((param_1 & 0x7fff) == 0x7c00) {
        uVar6 = 0x3c00;
      }
      if ((param_2 & 0x7fff) == 0x7c00) {
        uVar4 = 0x3c00;
      }
      param_1 = uVar6 | param_1 & 0x8000;
      param_2 = param_2 & 0x8000 | uVar4;
      fVar9 = FUN_1003b7be(param_3);
      uVar4 = param_3 & 0x8000;
      if (!NAN((float)fVar9)) {
        uVar4 = param_3;
      }
      fVar9 = FUN_1003b7be(param_4);
      uVar6 = param_4 & (ushort)DAT_10050180;
      if (!NAN((float)fVar9)) {
        uVar6 = param_4;
      }
    }
    if ((uVar6 & 0x7fff) == 0x7c00 || (uVar4 & 0x7fff) == 0x7c00) {
      uVar5 = 0;
      if ((uVar4 & 0x7fff) == 0x7c00) {
        uVar5 = 0x3c00;
      }
      uVar1 = 0;
      if ((uVar6 & 0x7fff) == 0x7c00) {
        uVar1 = 0x3c00;
      }
      uVar4 = uVar5 | uVar4 & 0x8000;
      uVar1 = uVar6 & 0x8000 | uVar1;
      fVar9 = FUN_1003b7be(param_1);
      uVar2 = param_1 & 0x8000;
      if (!NAN((float)fVar9)) {
        uVar2 = param_1;
      }
      fVar9 = FUN_1003b7be(param_2);
      uVar3 = param_2 & 0x8000;
      if (!NAN((float)fVar9)) {
        uVar3 = param_2;
      }
    }
    else {
      uVar3 = param_2;
      uVar1 = uVar6;
      uVar2 = param_1;
      if (bVar8 && bVar7) {
        if (((((uVar18 & 0x7fff) != 0x7c00) && ((uVar17 & 0x7fff) != 0x7c00)) &&
            ((uVar15 & 0x7fff) != 0x7c00)) && ((uVar16 & 0x7fff) != 0x7c00)) goto LAB_10036486;
        fVar9 = FUN_1003b7be(param_1);
        uVar2 = param_1 & 0x8000;
        if (!NAN((float)fVar9)) {
          uVar2 = param_1;
        }
        fVar9 = FUN_1003b7be(param_2);
        uVar3 = param_2 & 0x8000;
        if (!NAN((float)fVar9)) {
          uVar3 = param_2;
        }
        fVar9 = FUN_1003b7be(uVar4);
        uVar5 = uVar4 & 0x8000;
        if (!NAN((float)fVar9)) {
          uVar5 = uVar4;
        }
        fVar9 = FUN_1003b7be(uVar6);
        uVar1 = uVar6 & 0x8000;
        uVar4 = uVar5;
        if (!NAN((float)fVar9)) {
          uVar1 = uVar6;
        }
      }
    }
    fVar9 = FUN_1003b7be(uVar2);
    fVar10 = FUN_1003b7be(uVar4);
    uVar5 = SUB42((float)fVar10 * (float)fVar9,0);
    FUN_1003c725();
    fVar11 = FUN_1003b7be(uVar3);
    fVar12 = FUN_1003b7be(uVar1);
    uVar15 = SUB42((float)fVar12 * (float)fVar11,0);
    FUN_1003c725();
    fVar13 = FUN_1003b7be(uVar5);
    fVar14 = FUN_1003b7be(uVar15);
    uVar5 = SUB42((float)fVar13 - (float)fVar14,0);
    FUN_1003c725();
    fVar13 = FUN_1003b7be(uVar5);
    uVar5 = SUB42((float)fVar13 * INFINITY,0);
    FUN_1003c725();
    uVar15 = SUB42((float)fVar12 * (float)fVar9,0);
    FUN_1003c725();
    uVar16 = SUB42((float)fVar10 * (float)fVar11,0);
    FUN_1003c725();
    fVar9 = FUN_1003b7be(uVar16);
    fVar10 = FUN_1003b7be(uVar15);
    uVar15 = SUB42((float)fVar9 + (float)fVar10,0);
    FUN_1003c725();
    fVar9 = FUN_1003b7be(uVar15);
    uVar19 = SUB42((float)fVar9 * INFINITY,0);
    FUN_1003c725();
  }
LAB_10036486:
  return CONCAT22(uVar19,uVar5);
}



/* ===== 100364a6  FUN_100364a6  size=2958 ===== */

uint * __cdecl FUN_100364a6(uint *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  uint uVar4;
  uint uVar5;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  uint in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  int in_stack_0000002c;
  uint in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  uint in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  uint in_stack_00000050;
  uint local_184;
  int local_180;
  int local_17c;
  int local_178;
  uint local_16c;
  int local_168;
  int local_164;
  int local_160;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  uint local_148;
  uint local_144;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0 [4];
  undefined4 local_e0 [4];
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0 [4];
  undefined4 local_b0 [4];
  undefined4 local_a0 [4];
  undefined4 local_90 [4];
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  int local_70;
  int local_6c;
  int local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  
  FUN_1003bfe9(&local_30);
  FUN_1003bfe9(&local_50);
  local_148 = in_stack_00000020;
  local_154 = in_stack_0000001c;
  local_158 = in_stack_00000018;
  local_17c = in_stack_00000014;
  FUN_1003bfe9(&local_70);
  local_144 = in_stack_00000030;
  local_150 = in_stack_0000002c;
  local_14c = in_stack_00000028;
  local_160 = in_stack_00000024;
  FUN_1003bfe9(&local_40);
  FUN_1003c6b0(&local_60);
  FUN_1003b3ee(&local_80);
  param_1[3] = local_54;
  param_1[2] = local_58;
  param_1[1] = local_5c;
  *param_1 = local_60;
  param_1[7] = local_74;
  param_1[6] = local_78;
  param_1[5] = local_7c;
  param_1[4] = local_80;
  bVar2 = FUN_1003c9ad(local_60,local_5c,local_58,local_54,local_60,local_5c,local_58,local_54);
  if ((CONCAT31(extraout_var,bVar2) != 0) &&
     (bVar2 = FUN_1003c9ad(local_80,local_7c,local_78,local_74,local_80,local_7c,local_78,local_74),
     CONCAT31(extraout_var_00,bVar2) != 0)) {
    uVar4 = in_stack_00000020 & 0x7fffffff ^ 0x7fff0000;
    bVar2 = in_stack_00000014 != 0 || in_stack_0000001c != 0;
    bVar1 = uVar4 != 0 || in_stack_00000018 != 0;
    uVar5 = in_stack_00000030 & 0x7fffffff ^ 0x7fff0000;
    if (((in_stack_00000024 != 0 || in_stack_0000002c != 0) ||
        (uVar5 != 0 || in_stack_00000028 != 0)) && (bVar2 || bVar1)) {
      local_16c = in_stack_00000040;
      local_168 = in_stack_0000004c;
      local_184 = in_stack_00000050;
      local_164 = in_stack_00000034;
      local_180 = in_stack_00000048;
      local_178 = in_stack_00000038;
    }
    else {
      local_17c = 0;
      local_148 = in_stack_00000020 & 0x80000000 |
                  -(uint)((in_stack_00000014 == 0 && in_stack_0000001c == 0) &&
                         (uVar4 == 0 && in_stack_00000018 == 0)) & 0x3fff0000;
      local_160 = 0;
      local_144 = in_stack_00000030 & 0x80000000 |
                  -(uint)((in_stack_00000024 == 0 && in_stack_0000002c == 0) &&
                         (uVar5 == 0 && in_stack_00000028 == 0)) & 0x3fff0000;
      bVar3 = FUN_1003c9ad(in_stack_00000034,in_stack_00000038,in_stack_0000003c,in_stack_00000040,
                           in_stack_00000034,in_stack_00000038,in_stack_0000003c,in_stack_00000040);
      local_16c = in_stack_00000040;
      local_178 = in_stack_00000038;
      if (CONCAT31(extraout_var_01,bVar3) != 0) {
        local_178 = 0;
        in_stack_0000003c = 0;
        in_stack_00000034 = 0;
        local_16c = in_stack_00000040 & 0x80000000;
      }
      bVar3 = FUN_1003c9ad(in_stack_00000044,in_stack_00000048,in_stack_0000004c,in_stack_00000050,
                           in_stack_00000044,in_stack_00000048,in_stack_0000004c,in_stack_00000050);
      local_14c = 0;
      local_150 = 0;
      local_158 = 0;
      local_154 = 0;
      local_184 = in_stack_00000050;
      local_180 = in_stack_00000048;
      local_168 = in_stack_0000004c;
      local_164 = in_stack_00000034;
      if (CONCAT31(extraout_var_02,bVar3) != 0) {
        local_168 = 0;
        local_180 = 0;
        in_stack_00000044 = 0;
        local_184 = in_stack_00000050 & 0x80000000;
      }
    }
    if (((local_184 & 0x7fffffff) == 0x7fff0000 && local_180 == 0) &&
        (in_stack_00000044 == 0 && local_168 == 0) ||
        ((local_16c & 0x7fffffff) == 0x7fff0000 && local_178 == 0) &&
        (local_164 == 0 && in_stack_0000003c == 0)) {
      FUN_1003c9ad(local_17c,local_158,local_154,local_148,local_17c,local_158,local_154,local_148);
      FUN_1003c9ad(local_160,local_14c,local_150,local_144,local_160,local_14c,local_150,local_144);
    }
    else if (((in_stack_00000024 != 0 || in_stack_0000002c != 0) ||
             (uVar5 != 0 || in_stack_00000028 != 0)) && (bVar2 || bVar1)) {
      if (((((local_3c != 0 || (local_34 & 0x7fffffff) != 0x7fff0000) ||
             (local_40 != 0 || local_38 != 0)) &&
           ((local_6c != 0 || (local_64 & 0x7fffffff) != 0x7fff0000) ||
            (local_70 != 0 || local_68 != 0))) &&
          ((local_2c != 0 || (local_24 & 0x7fffffff) != 0x7fff0000) ||
           (local_30 != 0 || local_28 != 0))) &&
         ((local_4c != 0 || (local_44 & 0x7fffffff) != 0x7fff0000) ||
          (local_50 != 0 || local_48 != 0))) {
        return param_1;
      }
      FUN_1003c9ad(local_17c,local_158,local_154,local_148,local_17c,local_158,local_154,local_148);
      FUN_1003c9ad(local_160,local_14c,local_150,local_144,local_160,local_14c,local_150,local_144);
      FUN_1003c9ad(local_164,local_178,in_stack_0000003c,local_16c,local_164,local_178,
                   in_stack_0000003c,local_16c);
      FUN_1003c9ad(in_stack_00000044,local_180,local_168,local_184,in_stack_00000044,local_180,
                   local_168,local_184);
    }
    FUN_1003bfe9(local_90);
    FUN_1003bfe9(local_b0);
    FUN_1003c6b0(local_c0);
    FUN_1003bfe9(&local_d0);
    FUN_1003bfe9(local_a0);
    FUN_1003bfe9(local_e0);
    FUN_1003b3ee(local_f0);
    FUN_1003bfe9(&local_100);
    param_1[3] = local_c4;
    param_1[2] = local_c8;
    param_1[1] = local_cc;
    *param_1 = local_d0;
    param_1[7] = local_f4;
    param_1[6] = local_f8;
    param_1[5] = local_fc;
    param_1[4] = local_100;
  }
  return param_1;
}



/* ===== 10037034  FUN_10037034  size=952 ===== */

void __cdecl
FUN_10037034(double *param_1,double param_2,double param_3,double param_4,double param_5)

{
  bool bVar1;
  bool bVar2;
  double dVar3;
  ulonglong uVar4;
  double dVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  int local_90;
  uint uStack_8c;
  int local_88;
  uint uStack_84;
  int local_80;
  uint uStack_7c;
  int local_78;
  uint uStack_74;
  int local_70;
  uint uStack_6c;
  int local_68;
  uint uStack_64;
  int local_50;
  uint uStack_4c;
  int local_48;
  uint uStack_44;
  
  dVar7 = param_2 * param_4;
  dVar8 = param_3 * param_5;
  dVar5 = param_2 * param_5;
  *param_1 = dVar7 - dVar8;
  dVar3 = param_3 * param_4;
  param_1[1] = dVar3 + dVar5;
  if ((NAN(dVar7 - dVar8)) && (NAN(dVar3 + dVar5))) {
    uStack_44 = (uint)((ulonglong)param_2 >> 0x20);
    local_48 = SUB84(param_2,0);
    bVar1 = (uStack_44 & 0x7fffffff) != 0x7ff00000;
    uStack_4c = (uint)((ulonglong)param_3 >> 0x20);
    local_50 = SUB84(param_3,0);
    bVar2 = (uStack_4c & 0x7fffffff) != 0x7ff00000;
    if (!bVar2 && local_50 == 0 || !bVar1 && local_48 == 0) {
      uVar4 = 0x3ff0000000000000;
      uVar6 = 0x3ff0000000000000;
      if ((uStack_44 & 0x7fffffff) != 0x7ff00000 || local_48 != 0) {
        uVar6 = 0;
      }
      param_2 = (double)(uVar6 | (ulonglong)param_2 & 0x8000000000000000);
      if ((uStack_4c & 0x7fffffff) != 0x7ff00000 || local_50 != 0) {
        uVar4 = 0;
      }
      param_3 = (double)((ulonglong)param_3 & 0x8000000000000000 | uVar4);
      param_4 = (double)(~-(ulonglong)NAN(param_4) & (ulonglong)param_4 |
                        (ulonglong)param_4 & 0x8000000000000000 & -(ulonglong)NAN(param_4));
      param_5 = (double)(~-(ulonglong)NAN(param_5) & (ulonglong)param_5 |
                        (ulonglong)param_5 & 0x8000000000000000 & -(ulonglong)NAN(param_5));
    }
    uStack_64 = (uint)((ulonglong)param_4 >> 0x20);
    local_68 = SUB84(param_4,0);
    uStack_6c = (uint)((ulonglong)param_5 >> 0x20);
    local_70 = SUB84(param_5,0);
    if ((uStack_6c & 0x7fffffff) == 0x7ff00000 && local_70 == 0 ||
        (uStack_64 & 0x7fffffff) == 0x7ff00000 && local_68 == 0) {
      uVar6 = 0x3ff0000000000000;
      uVar4 = 0x3ff0000000000000;
      if ((uStack_64 & 0x7fffffff) != 0x7ff00000 || local_68 != 0) {
        uVar4 = 0;
      }
      param_4 = (double)(uVar4 | (ulonglong)param_4 & 0x8000000000000000);
      if ((uStack_6c & 0x7fffffff) != 0x7ff00000 || local_70 != 0) {
        uVar6 = 0;
      }
      param_5 = (double)((ulonglong)param_5 & 0x8000000000000000 | uVar6);
      param_2 = (double)(~-(ulonglong)NAN(param_2) & (ulonglong)param_2 |
                        (ulonglong)param_2 & 0x8000000000000000 & -(ulonglong)NAN(param_2));
      param_3 = (double)(~-(ulonglong)NAN(param_3) & (ulonglong)param_3 |
                        (ulonglong)param_3 & 0x8000000000000000 & -(ulonglong)NAN(param_3));
    }
    else if ((bVar2 || local_50 != 0) && (bVar1 || local_48 != 0)) {
      uStack_74 = (uint)((ulonglong)dVar7 >> 0x20);
      local_78 = SUB84(dVar7,0);
      uStack_7c = (uint)((ulonglong)dVar8 >> 0x20);
      local_80 = SUB84(dVar8,0);
      uStack_84 = (uint)((ulonglong)dVar5 >> 0x20);
      local_88 = SUB84(dVar5,0);
      uStack_8c = (uint)((ulonglong)dVar3 >> 0x20);
      local_90 = SUB84(dVar3,0);
      if (((((uStack_8c & 0x7fffffff) != 0x7ff00000 || local_90 != 0) &&
           ((uStack_84 & 0x7fffffff) != 0x7ff00000 || local_88 != 0)) &&
          ((uStack_74 & 0x7fffffff) != 0x7ff00000 || local_78 != 0)) &&
         ((uStack_7c & 0x7fffffff) != 0x7ff00000 || local_80 != 0)) {
        return;
      }
      param_2 = (double)(~-(ulonglong)NAN(param_2) & (ulonglong)param_2 |
                        (ulonglong)param_2 & 0x8000000000000000 & -(ulonglong)NAN(param_2));
      param_3 = (double)(~-(ulonglong)NAN(param_3) & (ulonglong)param_3 |
                        (ulonglong)param_3 & 0x8000000000000000 & -(ulonglong)NAN(param_3));
      param_4 = (double)(~-(ulonglong)NAN(param_4) & (ulonglong)param_4 |
                        (ulonglong)param_4 & 0x8000000000000000 & -(ulonglong)NAN(param_4));
      param_5 = (double)(~-(ulonglong)NAN(param_5) & (ulonglong)param_5 |
                        (ulonglong)param_5 & 0x8000000000000000 & -(ulonglong)NAN(param_5));
    }
    *param_1 = (param_4 * param_2 - param_5 * param_3) * INFINITY;
    param_1[1] = (param_4 * param_3 + param_5 * param_2) * INFINITY;
  }
  return;
}



/* ===== 100373ec  FUN_100373ec  size=739 ===== */

undefined8 __cdecl FUN_100373ec(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  undefined4 local_60;
  
  local_60 = param_2;
  fVar5 = param_2 * param_3;
  fVar6 = param_1 * param_3;
  fVar3 = param_2 * param_4;
  fVar10 = param_1 * param_4;
  fVar8 = fVar6 - fVar3;
  fVar4 = fVar5 + fVar10;
  if ((NAN(fVar8)) && (NAN(fVar4))) {
    fVar2 = ABS(param_1);
    fVar1 = ABS(param_2);
    if (fVar1 == INFINITY || fVar2 == INFINITY) {
      uVar7 = 0x3f800000;
      if (fVar2 != INFINITY) {
        uVar7 = 0;
      }
      uVar9 = 0x3f800000;
      param_1 = (float)(uVar7 | (uint)param_1 & 0x80000000);
      if (fVar1 != INFINITY) {
        uVar9 = 0;
      }
      local_60 = (float)((uint)param_2 & 0x80000000 | uVar9);
      param_3 = (float)(~-(uint)NAN(param_3) & (uint)param_3 |
                       (uint)param_3 & 0x80000000 & -(uint)NAN(param_3));
      param_4 = (float)(~-(uint)NAN(param_4) & (uint)param_4 |
                       (uint)param_4 & 0x80000000 & -(uint)NAN(param_4));
    }
    if (ABS(param_4) == INFINITY || ABS(param_3) == INFINITY) {
      uVar7 = 0x3f800000;
      uVar9 = 0x3f800000;
      if (ABS(param_3) != INFINITY) {
        uVar9 = 0;
      }
      param_3 = (float)(uVar9 | (uint)param_3 & 0x80000000);
      if (ABS(param_4) != INFINITY) {
        uVar7 = 0;
      }
      param_4 = (float)((uint)param_4 & 0x80000000 | uVar7);
      param_1 = (float)(~-(uint)NAN(param_1) & (uint)param_1 |
                       (uint)param_1 & 0x80000000 & -(uint)NAN(param_1));
      local_60 = (float)(~-(uint)NAN(local_60) & (uint)local_60 |
                        (uint)local_60 & 0x80000000 & -(uint)NAN(local_60));
    }
    else if (fVar1 != INFINITY && fVar2 != INFINITY) {
      if ((((ABS(fVar5) != INFINITY) && (ABS(fVar10) != INFINITY)) && (ABS(fVar6) != INFINITY)) &&
         (ABS(fVar3) != INFINITY)) goto LAB_100376c0;
      param_1 = (float)(~-(uint)NAN(param_1) & (uint)param_1 |
                       (uint)param_1 & 0x80000000 & -(uint)NAN(param_1));
      local_60 = (float)(~-(uint)NAN(local_60) & (uint)local_60 |
                        (uint)local_60 & 0x80000000 & -(uint)NAN(local_60));
      param_3 = (float)(~-(uint)NAN(param_3) & (uint)param_3 |
                       (uint)param_3 & 0x80000000 & -(uint)NAN(param_3));
      param_4 = (float)(~-(uint)NAN(param_4) & (uint)param_4 |
                       (uint)param_4 & 0x80000000 & -(uint)NAN(param_4));
    }
    fVar4 = (param_3 * local_60 + param_4 * param_1) * INFINITY;
    fVar8 = (param_3 * param_1 - param_4 * local_60) * INFINITY;
  }
LAB_100376c0:
  return CONCAT44(fVar4,fVar8);
}



/* ===== 100376cf  FUN_100376cf  size=21 ===== */

undefined4 __cdecl FUN_100376cf(ushort param_1)

{
  return CONCAT31((int3)((param_1 & 0x7fff) >> 8),(short)(param_1 & 0x7fff) == 0x7c00);
}



/* ===== 100376e4  FUN_100376e4  size=12 ===== */

ushort __cdecl FUN_100376e4(ushort param_1)

{
  return param_1 >> 0xf;
}



/* ===== 100376f0  FUN_100376f0  size=19 ===== */

void FUN_100376f0(void)

{
  return;
}



/* ===== 10037703  FUN_10037703  size=45 ===== */

bool __cdecl FUN_10037703(ushort param_1)

{
  float10 fVar1;
  
  fVar1 = FUN_1003b7be(param_1);
  return NAN((float)fVar1);
}



/* ===== 10037730  FUN_10037730  size=114 ===== */

bool __cdecl FUN_10037730(ushort param_1,ushort param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_1003b7be(param_1);
  fVar2 = FUN_1003b7be(param_2);
  return param_1 == param_2 || NAN((float)fVar2) && NAN((float)fVar1);
}



/* ===== 100377a2  FUN_100377a2  size=9 ===== */

undefined2 __cdecl FUN_100377a2(undefined2 param_1)

{
  return param_1;
}



/* ===== 100377ab  FUN_100377ab  size=37 ===== */

void FUN_100377ab(void)

{
  return;
}



/* ===== 100377d0  FUN_100377d0  size=10 ===== */

void FUN_100377d0(void)

{
  return;
}



/* ===== 100377da  FUN_100377da  size=41 ===== */

undefined8 __cdecl FUN_100377da(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  
  uVar1 = 0xf;
  uVar3 = (ushort)param_1;
  if (uVar3 != 0) {
    for (; uVar3 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = 0x1f;
  if (uVar3 != 0) {
    uVar2 = uVar1;
  }
  return CONCAT44(param_1 << ((char)(uVar2 ^ 0xf) + 0xbU & 0xf),6 - (uint)(uVar2 ^ 0xf));
}



/* ===== 10037803  FUN_10037803  size=18 ===== */

uint __cdecl FUN_10037803(ushort param_1,byte param_2)

{
  return (uint)param_1 / (uint)param_2;
}



/* ===== 10037815  FUN_10037815  size=58 ===== */

uint __cdecl FUN_10037815(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - (param_1 >> 1 & 0x55555555);
  uVar1 = (uVar1 >> 2 & 0x33333333) + (uVar1 & 0x33333333);
  return ((uVar1 >> 4) + uVar1 & 0xf0f0f0f) * 0x1010101 >> 0x18;
}



/* ===== 1003784f  FUN_1003784f  size=20 ===== */

bool __cdecl FUN_1003784f(uint param_1,int param_2)

{
  return param_1 <= param_2 + param_1;
}



/* ===== 10037863  FUN_10037863  size=16 ===== */

undefined8 __cdecl FUN_10037863(uint param_1,uint param_2)

{
  return CONCAT44(param_1 - param_2,(uint)(param_2 <= param_1));
}



/* ===== 10037873  FUN_10037873  size=13 ===== */

uint __cdecl FUN_10037873(uint param_1,byte param_2)

{
  return param_1 >> (param_2 & 0x1f);
}



/* ===== 10037880  FUN_10037880  size=13 ===== */

uint __cdecl FUN_10037880(uint param_1,byte param_2)

{
  return param_1 << (param_2 & 0x1f) | param_1 >> 0x20 - (param_2 & 0x1f);
}



/* ===== 1003788d  FUN_1003788d  size=20 ===== */

undefined5 __cdecl FUN_1003788d(uint param_1,uint param_2,char param_3)

{
  return CONCAT14(CARRY4(param_2,param_1) || CARRY4(param_2 + param_1,(uint)(param_3 != '\0')),
                  param_2 + param_1 + (uint)(param_3 != '\0'));
}



/* ===== 100378a1  FUN_100378a1  size=5 ===== */

void FUN_100378a1(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100378b1  FUN_100378b1  size=12 ===== */

int __cdecl FUN_100378b1(int param_1,int param_2)

{
  return param_2 * param_1;
}



/* ===== 100378bd  FUN_100378bd  size=10 ===== */

int __cdecl FUN_100378bd(int param_1)

{
  return -param_1;
}



/* ===== 100378c7  FUN_100378c7  size=13 ===== */

int __cdecl FUN_100378c7(int param_1,byte param_2)

{
  return param_1 << (param_2 & 0x1f);
}



/* ===== 100378d4  FUN_100378d4  size=13 ===== */

uint __cdecl FUN_100378d4(uint param_1,byte param_2)

{
  return param_1 >> (param_2 & 0x1f);
}



/* ===== 100378e1  FUN_100378e1  size=11 ===== */

int __cdecl FUN_100378e1(int param_1,int param_2)

{
  return param_1 - param_2;
}



/* ===== 100378ec  FUN_100378ec  size=20 ===== */

undefined5 __cdecl FUN_100378ec(uint param_1,uint param_2,char param_3)

{
  return CONCAT14(param_1 < param_2 || param_1 - param_2 < (uint)(param_3 != '\0'),
                  (param_1 - param_2) - (uint)(param_3 != '\0'));
}



/* ===== 10037900  FUN_10037900  size=18 ===== */

uint __cdecl FUN_10037900(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = 0x3f;
  if (param_1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2 ^ 0x1f;
}



/* ===== 10037912  FUN_10037912  size=15 ===== */

int __cdecl FUN_10037912(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_1 != 0) {
    for (; (param_1 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  iVar2 = 0x20;
  if (param_1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ===== 10037921  FUN_10037921  size=14 ===== */

undefined5 __cdecl FUN_10037921(uint param_1,uint param_2)

{
  return CONCAT14(CARRY4(param_2,param_1),param_2 + param_1);
}



/* ===== 1003792f  FUN_1003792f  size=14 ===== */

undefined5 __cdecl FUN_1003792f(uint param_1,uint param_2)

{
  return CONCAT14(param_1 < param_2,param_1 - param_2);
}



/* ===== 1003793d  FUN_1003793d  size=5 ===== */

void FUN_1003793d(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10037967  FUN_10037967  size=24 ===== */

undefined4 __cdecl FUN_10037967(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2 & 0x7fffffff ^ 0x7ff00000 | param_1;
  return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0);
}



/* ===== 1003797f  FUN_1003797f  size=11 ===== */

uint __cdecl FUN_1003797f(undefined4 param_1,uint param_2)

{
  return param_2 >> 0x1f;
}



/* ===== 1003798a  FUN_1003798a  size=17 ===== */

void FUN_1003798a(void)

{
  return;
}



/* ===== 1003799b  FUN_1003799b  size=17 ===== */

bool __cdecl FUN_1003799b(double param_1)

{
  return NAN(param_1);
}



/* ===== 100379ac  FUN_100379ac  size=80 ===== */

uint __cdecl FUN_100379ac(double param_1,double param_2)

{
  uint uVar1;
  
  uVar1 = (uint)((ulonglong)param_2 ^ (ulonglong)param_1) |
          (uint)(((ulonglong)param_2 ^ (ulonglong)param_1) >> 0x20);
  return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0 | -NAN(param_1) & -NAN(param_2)) & 0xffffff01;
}



/* ===== 100379fc  FUN_100379fc  size=11 ===== */

undefined8 __cdecl FUN_100379fc(undefined8 param_1)

{
  return param_1;
}



/* ===== 10037a07  FUN_10037a07  size=32 ===== */

void FUN_10037a07(void)

{
  return;
}



/* ===== 10037a27  FUN_10037a27  size=10 ===== */

void FUN_10037a27(void)

{
  return;
}



/* ===== 10037a31  FUN_10037a31  size=80 ===== */

void __cdecl FUN_10037a31(int *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = 0x1f;
  if (param_2 != 0) {
    for (; param_2 >> uVar2 == 0; uVar2 = uVar2 - 1) {
    }
  }
  uVar4 = 0x3f;
  if (param_2 != 0) {
    uVar4 = uVar2;
  }
  uVar2 = 0x1f;
  if (param_3 != 0) {
    for (; param_3 >> uVar2 == 0; uVar2 = uVar2 - 1) {
    }
  }
  uVar2 = uVar2 ^ 0x1f;
  if (param_3 == 0) {
    uVar2 = (uVar4 ^ 0x1f) + 0x20;
  }
  bVar1 = (char)uVar2 + 0x35;
  uVar3 = 0;
  uVar4 = param_2 << (bVar1 & 0x1f);
  if ((bVar1 & 0x20) == 0) {
    uVar3 = uVar4;
    uVar4 = param_3 << (bVar1 & 0x1f) | param_2 >> 0x20 - (bVar1 & 0x1f);
  }
  *param_1 = 0xc - uVar2;
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  return;
}



/* ===== 10037a81  FUN_10037a81  size=53 ===== */

undefined8 __cdecl FUN_10037a81(uint param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_1003c797(param_1,param_2,param_3,0);
  uVar2 = FUN_1003c88f(param_1,param_2,param_3,0);
  return CONCAT44((int)uVar2,(int)uVar1);
}



/* ===== 10037ab6  FUN_10037ab6  size=41 ===== */

undefined4 __cdecl FUN_10037ab6(uint param_1,int param_2,uint param_3,uint param_4)

{
  return CONCAT31((int3)((param_1 | param_3) >> 8),
                  ((param_4 & 0x7fffffff) == 0x7fff0000 && param_2 == 0) && (param_1 | param_3) == 0
                 );
}



/* ===== 10037adf  FUN_10037adf  size=19 ===== */

uint FUN_10037adf(void)

{
  uint in_stack_00000010;
  
  return in_stack_00000010 >> 0x1f;
}



/* ===== 10037af2  FUN_10037af2  size=43 ===== */

uint FUN_10037af2(void)

{
  uint in_stack_00000010;
  
  return in_stack_00000010 & 0x7fffffff;
}



/* ===== 10037b1d  FUN_10037b1d  size=49 ===== */

undefined4 __cdecl FUN_10037b1d(int param_1,int param_2,int param_3,uint param_4)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_1003c9ad(param_1,param_2,param_3,param_4,param_1,param_2,param_3,param_4);
  return CONCAT31(extraout_var,CONCAT31(extraout_var,bVar1) != 0);
}



/* ===== 10037b4e  FUN_10037b4e  size=112 ===== */

bool __cdecl
FUN_10037b4e(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,int param_7,
            uint param_8)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  bVar1 = FUN_1003c9ad(param_1,param_2,param_3,param_4,param_1,param_2,param_3,param_4);
  if ((CONCAT31(extraout_var,bVar1) != 0) &&
     (bVar1 = FUN_1003c9ad(param_5,param_6,param_7,param_8,param_5,param_6,param_7,param_8),
     CONCAT31(extraout_var_00,bVar1) != 0)) {
    return true;
  }
  return (param_4 == param_8 && param_2 == param_6) && (param_3 == param_7 && param_1 == param_5);
}



/* ===== 10037bbe  FUN_10037bbe  size=41 ===== */

void __cdecl FUN_10037bbe(undefined4 *param_1)

{
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  param_1[3] = in_stack_00000020;
  param_1[2] = in_stack_0000001c;
  param_1[1] = in_stack_00000018;
  *param_1 = in_stack_00000014;
  return;
}



/* ===== 10037be7  FUN_10037be7  size=53 ===== */

uint FUN_10037be7(void)

{
  uint in_stack_00000020;
  
  return in_stack_00000020 & 0x80000000;
}



/* ===== 10037c1c  FUN_10037c1c  size=17 ===== */

void FUN_10037c1c(void)

{
  return;
}



/* ===== 10037c2d  FUN_10037c2d  size=189 ===== */

int * __cdecl FUN_10037c2d(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint local_30 [8];
  
  uVar6 = 0x1f;
  if (in_stack_0000001c != 0) {
    for (; in_stack_0000001c >> uVar6 == 0; uVar6 = uVar6 - 1) {
    }
  }
  uVar5 = 0x1f;
  if (in_stack_00000020 != 0) {
    for (; in_stack_00000020 >> uVar5 == 0; uVar5 = uVar5 - 1) {
    }
  }
  uVar6 = uVar6 ^ 0x1f | 0x20;
  if (in_stack_00000020 != 0) {
    uVar6 = uVar5 ^ 0x1f;
  }
  uVar5 = 0x1f;
  if (in_stack_00000014 != 0) {
    for (; in_stack_00000014 >> uVar5 == 0; uVar5 = uVar5 - 1) {
    }
  }
  uVar2 = 0x3f;
  if (in_stack_00000014 != 0) {
    uVar2 = uVar5;
  }
  uVar5 = 0x1f;
  if (in_stack_00000018 != 0) {
    for (; in_stack_00000018 >> uVar5 == 0; uVar5 = uVar5 - 1) {
    }
  }
  uVar5 = uVar5 ^ 0x1f;
  if (in_stack_00000018 == 0) {
    uVar5 = (uVar2 ^ 0x1f) + 0x20;
  }
  uVar5 = uVar5 + 0x40;
  if (in_stack_0000001c != 0 || in_stack_00000020 != 0) {
    uVar5 = uVar6;
  }
  bVar4 = (char)uVar5 + 0x71;
  iVar3 = (int)(char)-(bVar4 >> 3 & 0xc);
  uVar6 = *(uint *)((int)local_30 + iVar3);
  uVar2 = *(uint *)((int)local_30 + iVar3 + 8);
  uVar1 = *(uint *)((int)local_30 + iVar3 + 4);
  iVar3 = *(int *)((int)local_30 + iVar3 + 0xc);
  *param_1 = 0x10 - uVar5;
  param_1[7] = iVar3 << (bVar4 & 0x1f) | uVar2 >> 0x20 - (bVar4 & 0x1f);
  param_1[6] = uVar2 << (bVar4 & 0x1f) | uVar1 >> 0x20 - (bVar4 & 0x1f);
  param_1[4] = uVar6 << (bVar4 & 0x1f);
  param_1[5] = uVar1 << (bVar4 & 0x1f) | uVar6 >> 0x20 - (bVar4 & 0x1f);
  return param_1;
}



/* ===== 10037cea  FUN_10037cea  size=1761 ===== */

void __cdecl FUN_10037cea(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint local_f0;
  uint local_ec;
  uint local_e4;
  uint local_d8;
  uint local_d0;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_a0 [36];
  
  uVar14 = 0x1f;
  if (in_stack_00000028 != 0) {
    for (; in_stack_00000028 >> uVar14 == 0; uVar14 = uVar14 - 1) {
    }
  }
  uVar9 = 0x1f;
  if (in_stack_00000024 != 0) {
    for (; in_stack_00000024 >> uVar9 == 0; uVar9 = uVar9 - 1) {
    }
  }
  uVar9 = uVar9 ^ 0x1f | 0x20;
  if (in_stack_00000028 != 0) {
    uVar9 = uVar14 ^ 0x1f;
  }
  uVar14 = 0x1f;
  if (in_stack_0000001c != 0) {
    for (; in_stack_0000001c >> uVar14 == 0; uVar14 = uVar14 - 1) {
    }
  }
  uVar16 = 0x1f;
  if (in_stack_00000020 != 0) {
    for (; in_stack_00000020 >> uVar16 == 0; uVar16 = uVar16 - 1) {
    }
  }
  uVar14 = uVar14 ^ 0x1f | 0x20;
  if (in_stack_00000020 != 0) {
    uVar14 = uVar16 ^ 0x1f;
  }
  uVar16 = 0x1f;
  if (in_stack_00000014 != 0) {
    for (; in_stack_00000014 >> uVar16 == 0; uVar16 = uVar16 - 1) {
    }
  }
  uVar4 = 0x1f;
  if (in_stack_00000018 != 0) {
    for (; in_stack_00000018 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  uVar16 = uVar16 ^ 0x1f | 0x20;
  if (in_stack_00000018 != 0) {
    uVar16 = uVar4 ^ 0x1f;
  }
  uVar16 = uVar16 | 0x40;
  if (in_stack_0000001c != 0 || in_stack_00000020 != 0) {
    uVar16 = uVar14;
  }
  uVar1 = (uVar9 | 0x40) - uVar16;
  uVar14 = (uint)((uVar9 | 0x40) < uVar16);
  uVar4 = -uVar14;
  uVar9 = (uint)(uVar14 != 0);
  uVar3 = -uVar9;
  uVar16 = (uint)(uVar9 != 0);
  uVar10 = -uVar16;
  bVar18 = uVar16 < (uVar3 != 0 || uVar9 < (uVar4 != 0 || uVar14 < (0x7f < uVar1)));
  uVar9 = in_stack_00000018;
  uVar14 = in_stack_00000014;
  if ((uVar10 != 0 || bVar18) ||
      ((in_stack_00000014 == 0 && in_stack_0000001c == 0) &&
       (in_stack_00000018 == 0 && in_stack_00000020 == 0) ||
      in_stack_00000024 == 0 && in_stack_00000028 == 0)) {
    uVar14 = 0;
    uVar9 = 0;
  }
  if (((uVar10 == 0 && !bVar18) &&
       (((in_stack_00000014 != 0 || in_stack_0000001c != 0) ||
        (in_stack_00000018 != 0 || in_stack_00000020 != 0)) &&
       (in_stack_00000024 != 0 || in_stack_00000028 != 0))) &&
     ((uVar4 != 0 || uVar10 != 0) || (uVar1 != 0x7f || uVar3 != 0))) {
    local_a0[0x18] = 0;
    local_a0[0x19] = 0;
    local_a0[0x1a] = 0;
    local_a0[0x1b] = 0;
    bVar6 = (byte)uVar1 ^ 0x7f;
    iVar2 = (int)(char)-(bVar6 >> 3 & 0xc);
    uVar14 = *(uint *)((int)local_a0 + iVar2 + 0x78);
    local_c0 = *(int *)((int)local_a0 + iVar2 + 0x7c) << (bVar6 & 0x1f) |
               uVar14 >> 0x20 - (bVar6 & 0x1f);
    uVar16 = *(uint *)((int)local_a0 + iVar2 + 0x70);
    uVar9 = *(uint *)((int)local_a0 + iVar2 + 0x74);
    local_bc = uVar14 << (bVar6 & 0x1f) | uVar9 >> 0x20 - (bVar6 & 0x1f);
    uVar9 = uVar9 << (bVar6 & 0x1f) | uVar16 >> 0x20 - (bVar6 & 0x1f);
    uVar16 = uVar16 << (bVar6 & 0x1f);
    local_f0 = uVar1 + 1;
    iVar2 = uVar4 + (0xfffffffe < uVar1);
    uVar14 = (uint)CARRY4(uVar4,(uint)(0xfffffffe < uVar1));
    iVar15 = uVar3 + uVar14;
    uVar14 = (uint)CARRY4(uVar3,uVar14);
    iVar17 = uVar10 + uVar14;
    if (CARRY4(uVar10,uVar14)) {
      local_d8 = 0;
    }
    else {
      local_a0[0x14] = 0;
      local_a0[0x15] = 0;
      local_a0[0x16] = 0;
      local_a0[0x17] = 0;
      uVar3 = (uint)((byte)(local_f0 >> 3) & 0xc);
      uVar14 = *(uint *)((int)local_a0 + uVar3 + 0x48);
      local_d0 = *(uint *)((int)local_a0 + uVar3 + 0x4c);
      bVar6 = (byte)local_f0;
      local_ec = uVar14 >> (bVar6 & 0x1f) | local_d0 << 0x20 - (bVar6 & 0x1f);
      local_d0 = local_d0 >> (bVar6 & 0x1f);
      uVar4 = *(uint *)((int)local_a0 + uVar3 + 0x44);
      local_d8 = 0;
      uVar10 = uVar4 >> (bVar6 & 0x1f) | uVar14 << 0x20 - (bVar6 & 0x1f);
      local_c4 = *(uint *)((int)local_a0 + uVar3 + 0x40) >> (bVar6 & 0x1f) |
                 uVar4 << 0x20 - (bVar6 & 0x1f);
      uVar3 = (in_stack_00000028 - 1) + (uint)(in_stack_00000024 != 0);
      uVar14 = (uint)(in_stack_00000028 != 0 ||
                     CARRY4(in_stack_00000028 - 1,(uint)(in_stack_00000024 != 0)));
      uVar4 = uVar14 - 1;
      do {
        local_d0 = local_d0 << 1 | local_ec >> 0x1f;
        uVar5 = local_ec << 1 | uVar10 >> 0x1f;
        uVar11 = uVar10 << 1 | local_c4 >> 0x1f;
        uVar10 = local_c4 << 1 | local_c0 >> 0x1f;
        local_c0 = local_c0 << 1 | local_bc >> 0x1f;
        local_bc = local_bc << 1 | uVar9 >> 0x1f;
        uVar9 = uVar9 << 1 | uVar16 >> 0x1f;
        uVar16 = uVar16 * 2 | local_d8;
        uVar7 = (int)((((uVar14 != 0) - 1) - local_d0) -
                     (uint)(uVar4 < uVar5 ||
                           uVar4 - uVar5 <
                           (uint)(uVar3 < uVar11 ||
                                 uVar3 - uVar11 < (uint)(in_stack_00000024 - 1 < uVar10)))) >> 0x1f;
        local_d8 = uVar7 & 1;
        local_c4 = uVar10 - (uVar7 & in_stack_00000024);
        uVar1 = (uint)(uVar10 < (uVar7 & in_stack_00000024));
        uVar12 = uVar11 - (uVar7 & in_stack_00000028);
        uVar10 = uVar12 - uVar1;
        uVar1 = (uint)(uVar11 < (uVar7 & in_stack_00000028) || uVar12 < uVar1);
        local_ec = uVar5 - uVar1;
        local_d0 = local_d0 - (uVar5 < uVar1);
        bVar18 = local_f0 != 0;
        local_f0 = local_f0 - 1;
        bVar19 = iVar2 != 0;
        uVar1 = iVar2 - 1;
        iVar2 = uVar1 + bVar18;
        uVar1 = (uint)(bVar19 || CARRY4(uVar1,(uint)bVar18));
        bVar18 = iVar15 != 0;
        uVar12 = iVar15 - 1;
        iVar15 = uVar12 + uVar1;
        iVar17 = iVar17 + -1 + (uint)(bVar18 || CARRY4(uVar12,uVar1));
      } while ((local_f0 != 0 || iVar15 != 0) || (iVar2 != 0 || iVar17 != 0));
    }
    uVar9 = uVar9 << 1 | uVar16 >> 0x1f;
    uVar14 = local_d8 + uVar16 * 2;
  }
  uVar16 = 0x1f;
  if (in_stack_00000024 != 0) {
    for (; in_stack_00000024 >> uVar16 == 0; uVar16 = uVar16 - 1) {
    }
  }
  uVar4 = 0x1f;
  if (in_stack_00000028 != 0) {
    for (; in_stack_00000028 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  uVar16 = uVar16 ^ 0x1f | 0x20;
  if (in_stack_00000028 != 0) {
    uVar16 = uVar4 ^ 0x1f;
  }
  uVar4 = 0x1f;
  if (in_stack_00000020 != 0) {
    for (; in_stack_00000020 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  uVar3 = 0x1f;
  if (in_stack_0000001c != 0) {
    for (; in_stack_0000001c >> uVar3 == 0; uVar3 = uVar3 - 1) {
    }
  }
  uVar3 = uVar3 ^ 0x1f | 0x20;
  if (in_stack_00000020 != 0) {
    uVar3 = uVar4 ^ 0x1f;
  }
  uVar4 = 0x1f;
  if (in_stack_00000014 != 0) {
    for (; in_stack_00000014 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  uVar10 = 0x1f;
  if (in_stack_00000018 != 0) {
    for (; in_stack_00000018 >> uVar10 == 0; uVar10 = uVar10 - 1) {
    }
  }
  uVar4 = uVar4 ^ 0x1f | 0x20;
  if (in_stack_00000018 != 0) {
    uVar4 = uVar10 ^ 0x1f;
  }
  uVar4 = uVar4 | 0x40;
  if (in_stack_0000001c != 0 || in_stack_00000020 != 0) {
    uVar4 = uVar3;
  }
  uVar5 = (uVar16 | 0x40) - uVar4;
  uVar16 = (uint)((uVar16 | 0x40) < uVar4);
  uVar10 = -uVar16;
  uVar4 = (uint)(uVar16 != 0);
  uVar1 = -uVar4;
  uVar3 = (uint)(uVar4 != 0);
  uVar12 = -uVar3;
  local_d8 = 0;
  bVar18 = uVar3 < (uVar1 != 0 || uVar4 < (uVar10 != 0 || uVar16 < (0x7f < uVar5)));
  local_e4 = in_stack_00000018;
  if ((uVar12 != 0 || bVar18) ||
      ((in_stack_00000018 == 0 && in_stack_00000020 == 0) &&
       (in_stack_00000014 == 0 && in_stack_0000001c == 0) ||
      in_stack_00000024 == 0 && in_stack_00000028 == 0)) {
    local_e4 = 0;
  }
  if (((uVar12 == 0 && !bVar18) &&
       (((in_stack_00000018 != 0 || in_stack_00000020 != 0) ||
        (in_stack_00000014 != 0 || in_stack_0000001c != 0)) &&
       (in_stack_00000024 != 0 || in_stack_00000028 != 0))) &&
     (local_d8 = in_stack_00000014, (uVar10 != 0 || uVar12 != 0) || (uVar5 != 0x7f || uVar1 != 0)))
  {
    local_a0[8] = 0;
    local_a0[9] = 0;
    local_a0[10] = 0;
    local_a0[0xb] = 0;
    bVar6 = (byte)uVar5 ^ 0x7f;
    iVar2 = (int)(char)-(bVar6 >> 3 & 0xc);
    uVar16 = *(uint *)((int)local_a0 + iVar2 + 0x38);
    local_c0 = *(int *)((int)local_a0 + iVar2 + 0x3c) << (bVar6 & 0x1f) |
               uVar16 >> 0x20 - (bVar6 & 0x1f);
    uVar4 = *(uint *)((int)local_a0 + iVar2 + 0x30);
    uVar3 = *(uint *)((int)local_a0 + iVar2 + 0x34);
    local_bc = uVar16 << (bVar6 & 0x1f) | uVar3 >> 0x20 - (bVar6 & 0x1f);
    uVar3 = uVar3 << (bVar6 & 0x1f) | uVar4 >> 0x20 - (bVar6 & 0x1f);
    uVar4 = uVar4 << (bVar6 & 0x1f);
    local_f0 = uVar5 + 1;
    iVar2 = uVar10 + (0xfffffffe < uVar5);
    uVar16 = (uint)CARRY4(uVar10,(uint)(0xfffffffe < uVar5));
    iVar15 = uVar1 + uVar16;
    uVar16 = (uint)CARRY4(uVar1,uVar16);
    iVar17 = uVar12 + uVar16;
    if (CARRY4(uVar12,uVar16)) {
      local_d8 = 0;
    }
    else {
      local_a0[4] = 0;
      local_a0[5] = 0;
      local_a0[6] = 0;
      local_a0[7] = 0;
      uVar1 = (uint)((byte)(local_f0 >> 3) & 0xc);
      uVar16 = *(uint *)((int)local_a0 + uVar1 + 8);
      local_d0 = *(uint *)((int)local_a0 + uVar1 + 0xc);
      bVar6 = (byte)local_f0;
      local_ec = uVar16 >> (bVar6 & 0x1f) | local_d0 << 0x20 - (bVar6 & 0x1f);
      local_d0 = local_d0 >> (bVar6 & 0x1f);
      uVar10 = *(uint *)((int)local_a0 + uVar1 + 4);
      local_d8 = 0;
      uVar12 = uVar10 >> (bVar6 & 0x1f) | uVar16 << 0x20 - (bVar6 & 0x1f);
      local_c4 = *(uint *)((int)local_a0 + uVar1) >> (bVar6 & 0x1f) |
                 uVar10 << 0x20 - (bVar6 & 0x1f);
      uVar1 = (in_stack_00000028 - 1) + (uint)(in_stack_00000024 != 0);
      uVar16 = (uint)(in_stack_00000028 != 0 ||
                     CARRY4(in_stack_00000028 - 1,(uint)(in_stack_00000024 != 0)));
      uVar10 = uVar16 - 1;
      do {
        local_d0 = local_d0 << 1 | local_ec >> 0x1f;
        uVar11 = local_ec << 1 | uVar12 >> 0x1f;
        uVar13 = uVar12 << 1 | local_c4 >> 0x1f;
        uVar12 = local_c4 << 1 | local_c0 >> 0x1f;
        local_c0 = local_c0 << 1 | local_bc >> 0x1f;
        local_bc = local_bc << 1 | uVar3 >> 0x1f;
        uVar3 = uVar3 << 1 | uVar4 >> 0x1f;
        uVar4 = uVar4 * 2 | local_d8;
        uVar8 = (int)((((uVar16 != 0) - 1) - local_d0) -
                     (uint)(uVar10 < uVar11 ||
                           uVar10 - uVar11 <
                           (uint)(uVar1 < uVar13 ||
                                 uVar1 - uVar13 < (uint)(in_stack_00000024 - 1 < uVar12)))) >> 0x1f;
        local_d8 = uVar8 & 1;
        local_c4 = uVar12 - (uVar8 & in_stack_00000024);
        uVar5 = (uint)(uVar12 < (uVar8 & in_stack_00000024));
        uVar7 = uVar13 - (uVar8 & in_stack_00000028);
        uVar12 = uVar7 - uVar5;
        uVar5 = (uint)(uVar13 < (uVar8 & in_stack_00000028) || uVar7 < uVar5);
        local_ec = uVar11 - uVar5;
        local_d0 = local_d0 - (uVar11 < uVar5);
        bVar18 = local_f0 != 0;
        local_f0 = local_f0 - 1;
        bVar19 = iVar2 != 0;
        uVar5 = iVar2 - 1;
        iVar2 = uVar5 + bVar18;
        uVar5 = (uint)(bVar19 || CARRY4(uVar5,(uint)bVar18));
        bVar18 = iVar15 != 0;
        uVar7 = iVar15 - 1;
        iVar15 = uVar7 + uVar5;
        iVar17 = iVar17 + -1 + (uint)(bVar18 || CARRY4(uVar7,uVar5));
      } while ((local_f0 != 0 || iVar15 != 0) || (iVar2 != 0 || iVar17 != 0));
    }
    local_e4 = uVar3 << 1 | uVar4 >> 0x1f;
    local_d8 = local_d8 + uVar4 * 2;
  }
  uVar16 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)local_d8);
  *param_1 = uVar14;
  param_1[1] = uVar9;
  param_1[2] = in_stack_00000014 - uVar16;
  param_1[3] = (in_stack_00000018 -
               (local_e4 * in_stack_00000024 +
               in_stack_00000028 * local_d8 +
               (int)((ulonglong)in_stack_00000024 * (ulonglong)local_d8 >> 0x20))) -
               (uint)(in_stack_00000014 < uVar16);
  return;
}



/* ===== 10038405  FUN_10038405  size=16 ===== */

undefined8 __cdecl FUN_10038405(int param_1,int param_2)

{
  return CONCAT44(param_1 + param_2,(uint)!SCARRY4(param_1,param_2));
}



/* ===== 10038415  FUN_10038415  size=16 ===== */

undefined8 __cdecl FUN_10038415(int param_1,int param_2)

{
  return CONCAT44(param_1 - param_2,(uint)!SBORROW4(param_1,param_2));
}



/* ===== 10038425  FUN_10038425  size=13 ===== */

uint __cdecl FUN_10038425(uint param_1,byte param_2)

{
  return param_1 >> (param_2 & 0x1f);
}



/* ===== 10038432  FUN_10038432  size=13 ===== */

uint __cdecl FUN_10038432(uint param_1,byte param_2)

{
  return param_1 << (param_2 & 0x1f) | param_1 >> 0x20 - (param_2 & 0x1f);
}



/* ===== 1003843f  FUN_1003843f  size=25 ===== */

undefined5 __cdecl FUN_1003843f(int param_1,int param_2,byte param_3)

{
  return CONCAT14(SCARRY4((uint)param_3,param_1 + param_2) != SCARRY4(param_1,param_2),
                  (uint)param_3 + param_1 + param_2);
}



/* ===== 10038458  FUN_10038458  size=15 ===== */

int __cdecl FUN_10038458(int param_1)

{
  int iVar1;
  
  iVar1 = -param_1;
  if (-param_1 < 0) {
    iVar1 = param_1;
  }
  return iVar1;
}



/* ===== 10038467  FUN_10038467  size=11 ===== */

int __cdecl FUN_10038467(int param_1,int param_2)

{
  return param_2 + param_1;
}



/* ===== 10038472  FUN_10038472  size=12 ===== */

int __cdecl FUN_10038472(int param_1,int param_2)

{
  return param_2 * param_1;
}



/* ===== 1003847e  FUN_1003847e  size=10 ===== */

int __cdecl FUN_1003847e(int param_1)

{
  return -param_1;
}



/* ===== 10038488  FUN_10038488  size=13 ===== */

int __cdecl FUN_10038488(int param_1,byte param_2)

{
  return param_1 << (param_2 & 0x1f);
}



/* ===== 10038495  FUN_10038495  size=13 ===== */

int __cdecl FUN_10038495(int param_1,byte param_2)

{
  return param_1 >> (param_2 & 0x1f);
}



/* ===== 100384a2  FUN_100384a2  size=11 ===== */

int __cdecl FUN_100384a2(int param_1,int param_2)

{
  return param_1 - param_2;
}



/* ===== 100384ad  FUN_100384ad  size=25 ===== */

ulonglong __cdecl FUN_100384ad(int param_1,int param_2,byte param_3)

{
  return (ulonglong)
         CONCAT14(SBORROW4(param_1 - param_2,(uint)param_3) != SBORROW4(param_1,param_2),
                  (param_1 - param_2) - (uint)param_3);
}



/* ===== 100384c6  FUN_100384c6  size=18 ===== */

uint __cdecl FUN_100384c6(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = 0x3f;
  if (param_1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2 ^ 0x1f;
}



/* ===== 100384d8  FUN_100384d8  size=15 ===== */

int __cdecl FUN_100384d8(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_1 != 0) {
    for (; (param_1 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  iVar2 = 0x20;
  if (param_1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ===== 100384e7  FUN_100384e7  size=14 ===== */

undefined5 __cdecl FUN_100384e7(int param_1,int param_2)

{
  return CONCAT14(SCARRY4(param_1,param_2),param_1 + param_2);
}



/* ===== 100384f5  FUN_100384f5  size=14 ===== */

undefined5 __cdecl FUN_100384f5(int param_1,int param_2)

{
  return CONCAT14(SBORROW4(param_1,param_2),param_1 - param_2);
}



/* ===== 10038503  FUN_10038503  size=15 ===== */

int __cdecl FUN_10038503(int param_1)

{
  int iVar1;
  
  iVar1 = -param_1;
  if (-param_1 < 0) {
    iVar1 = param_1;
  }
  return iVar1;
}



/* ===== 10038512  FUN_10038512  size=17 ===== */

int __cdecl FUN_10038512(uint param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (0 < (int)param_1) {
    iVar1 = 0x1f;
    if (param_1 != 0) {
      for (; param_1 >> iVar1 == 0; iVar1 = iVar1 + -1) {
      }
    }
    return iVar1;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}



/* ===== 10038537  FUN_10038537  size=57 ===== */

void __cdecl FUN_10038537(undefined4 *param_1)

{
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[7] = in_stack_00000020;
  param_1[6] = in_stack_0000001c;
  param_1[5] = in_stack_00000018;
  param_1[4] = in_stack_00000014;
  return;
}



/* ===== 10038570  FUN_10038570  size=428 ===== */

int * __cdecl FUN_10038570(int *param_1)

{
  longlong lVar1;
  uint uVar2;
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
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  lVar1 = (ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000014 +
          ((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000014 >> 0x20);
  uVar32 = (uint)lVar1;
  uVar17 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar22 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000018 >> 0x20);
  uVar2 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000018);
  uVar6 = (uint)CARRY4(uVar2,uVar32);
  uVar33 = uVar22 + uVar17;
  uVar29 = uVar33 + uVar6;
  uVar3 = (uint)((ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000018);
  uVar4 = uVar3 + uVar29;
  uVar23 = (int)((ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000018 >> 0x20) +
           (uint)(CARRY4(uVar22,uVar17) || CARRY4(uVar33,uVar6)) + (uint)CARRY4(uVar3,uVar29);
  uVar5 = (uint)((ulonglong)in_stack_0000002c * (ulonglong)in_stack_00000014);
  lVar1 = (ulonglong)in_stack_00000030 * (ulonglong)in_stack_00000014 +
          ((ulonglong)in_stack_0000002c * (ulonglong)in_stack_00000014 >> 0x20);
  uVar33 = (uint)lVar1;
  uVar18 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar24 = (uint)((ulonglong)in_stack_0000002c * (ulonglong)in_stack_00000018 >> 0x20);
  uVar6 = (uint)((ulonglong)in_stack_0000002c * (ulonglong)in_stack_00000018);
  uVar7 = uVar6 + uVar33;
  uVar33 = (uint)CARRY4(uVar6,uVar33);
  uVar22 = uVar24 + uVar18;
  uVar30 = uVar22 + uVar33;
  uVar8 = (uint)((ulonglong)in_stack_00000030 * (ulonglong)in_stack_00000018);
  uVar9 = uVar8 + uVar30;
  uVar10 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_0000001c);
  lVar1 = (ulonglong)in_stack_00000028 * (ulonglong)in_stack_0000001c +
          ((ulonglong)in_stack_00000024 * (ulonglong)in_stack_0000001c >> 0x20);
  uVar3 = (uint)lVar1;
  uVar31 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar25 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000020 >> 0x20);
  uVar6 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000020);
  uVar11 = uVar6 + uVar3;
  uVar6 = (uint)CARRY4(uVar6,uVar3);
  uVar17 = uVar25 + uVar31;
  uVar19 = uVar17 + uVar6;
  uVar12 = (uint)((ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000020);
  uVar13 = uVar12 + uVar19;
  uVar14 = (uint)((ulonglong)in_stack_0000002c * (ulonglong)in_stack_0000001c);
  lVar1 = (ulonglong)in_stack_00000030 * (ulonglong)in_stack_0000001c +
          ((ulonglong)in_stack_0000002c * (ulonglong)in_stack_0000001c >> 0x20);
  uVar29 = (uint)lVar1;
  uVar28 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar26 = (uint)((ulonglong)in_stack_0000002c * (ulonglong)in_stack_00000020 >> 0x20);
  uVar3 = (uint)((ulonglong)in_stack_0000002c * (ulonglong)in_stack_00000020);
  uVar15 = uVar3 + uVar29;
  uVar3 = (uint)CARRY4(uVar3,uVar29);
  uVar29 = uVar26 + uVar28;
  uVar20 = uVar29 + uVar3;
  uVar16 = (uint)((ulonglong)in_stack_00000030 * (ulonglong)in_stack_00000020);
  uVar27 = uVar16 + uVar20;
  uVar34 = uVar10 + uVar4;
  uVar4 = (uint)CARRY4(uVar10,uVar4);
  uVar10 = uVar11 + uVar23;
  uVar21 = uVar10 + uVar4;
  uVar4 = (uint)(CARRY4(uVar11,uVar23) || CARRY4(uVar10,uVar4));
  uVar11 = uVar13 + uVar4;
  uVar6 = (int)((ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000020 >> 0x20) +
          (uint)(CARRY4(uVar25,uVar31) || CARRY4(uVar17,uVar6)) + (uint)CARRY4(uVar12,uVar19) +
          (uint)CARRY4(uVar13,uVar4);
  uVar4 = (uint)CARRY4(uVar34,uVar5);
  uVar10 = uVar21 + uVar7;
  uVar17 = (uint)(CARRY4(uVar21,uVar7) || CARRY4(uVar10,uVar4));
  uVar12 = uVar9 + uVar17;
  uVar13 = (int)((ulonglong)in_stack_00000030 * (ulonglong)in_stack_00000018 >> 0x20) +
           (uint)(CARRY4(uVar24,uVar18) || CARRY4(uVar22,uVar33)) + (uint)CARRY4(uVar8,uVar30) +
           (uint)CARRY4(uVar9,uVar17);
  uVar7 = uVar11 + uVar14;
  uVar33 = (uint)CARRY4(uVar11,uVar14);
  uVar17 = uVar6 + uVar15;
  uVar8 = uVar17 + uVar33;
  uVar6 = (uint)(CARRY4(uVar6,uVar15) || CARRY4(uVar17,uVar33));
  uVar9 = uVar27 + uVar6;
  uVar33 = (uint)CARRY4(uVar7,uVar12);
  uVar22 = uVar8 + uVar13;
  uVar17 = (uint)(CARRY4(uVar8,uVar13) || CARRY4(uVar22,uVar33));
  param_1[1] = uVar22 + uVar33;
  *param_1 = uVar7 + uVar12;
  param_1[2] = uVar9 + uVar17;
  param_1[3] = (int)((ulonglong)in_stack_00000030 * (ulonglong)in_stack_00000020 >> 0x20) +
               (uint)(CARRY4(uVar26,uVar28) || CARRY4(uVar29,uVar3)) + (uint)CARRY4(uVar16,uVar20) +
               (uint)CARRY4(uVar27,uVar6) + (uint)CARRY4(uVar9,uVar17);
  param_1[4] = (int)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000014);
  param_1[5] = uVar2 + uVar32;
  param_1[6] = uVar34 + uVar5;
  param_1[7] = uVar10 + uVar4;
  return param_1;
}



/* ===== 1003871c  FUN_1003871c  size=89 ===== */

int * __cdecl FUN_1003871c(int *param_1)

{
  FUN_10038570(param_1);
  return param_1;
}



/* ===== 10038775  FUN_10038775  size=511 ===== */

void __cdecl FUN_10038775(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  uint in_stack_00000034;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  uint in_stack_00000040;
  uint local_70 [13];
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uVar7 = 0x1f;
  if (in_stack_0000003c != 0) {
    for (; in_stack_0000003c >> uVar7 == 0; uVar7 = uVar7 - 1) {
    }
  }
  uVar6 = 0x1f;
  if (in_stack_00000040 != 0) {
    for (; in_stack_00000040 >> uVar6 == 0; uVar6 = uVar6 - 1) {
    }
  }
  uVar7 = uVar7 ^ 0x1f | 0x20;
  if (in_stack_00000040 != 0) {
    uVar7 = uVar6 ^ 0x1f;
  }
  uVar6 = 0x1f;
  if (in_stack_00000034 != 0) {
    for (; in_stack_00000034 >> uVar6 == 0; uVar6 = uVar6 - 1) {
    }
  }
  uVar10 = 0x1f;
  if (in_stack_00000038 != 0) {
    for (; in_stack_00000038 >> uVar10 == 0; uVar10 = uVar10 - 1) {
    }
  }
  uVar6 = uVar6 ^ 0x1f | 0x20;
  if (in_stack_00000038 != 0) {
    uVar6 = uVar10 ^ 0x1f;
  }
  uVar6 = uVar6 | 0x40;
  if (in_stack_0000003c != 0 || in_stack_00000040 != 0) {
    uVar6 = uVar7;
  }
  FUN_10038ea3(local_70 + 0xc,in_stack_00000014,in_stack_00000018,in_stack_0000001c,
               in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_0000002c,
               in_stack_00000030,uVar6);
  uVar3 = uStack_2c;
  uVar11 = local_30;
  bVar4 = (byte)(uVar6 >> 3) & 0xc;
  iVar8 = (int)(char)-bVar4;
  uVar7 = *(uint *)((int)local_70 + iVar8 + 8);
  uVar10 = *(uint *)((int)local_70 + iVar8 + 4);
  bVar5 = (byte)uVar6;
  uVar6 = uVar7 << (bVar5 & 0x1f) | uVar10 >> 0x20 - (bVar5 & 0x1f);
  uVar9 = *(int *)((int)local_70 + iVar8 + 0xc) << (bVar5 & 0x1f) | uVar7 >> 0x20 - (bVar5 & 0x1f);
  uVar7 = uVar10 << (bVar5 & 0x1f) | *(uint *)((int)local_70 + iVar8) >> 0x20 - (bVar5 & 0x1f);
  uVar10 = *(uint *)((int)local_70 + iVar8) << (bVar5 & 0x1f);
  FUN_100257b1(local_70 + 0xc,uStack_28,uStack_24,local_70[0xc],local_3c,local_38,local_34,uVar10,
               uVar7,uVar6,uVar9);
  uVar2 = local_3c;
  uVar1 = local_70[0xc];
  FUN_100257b1(local_70 + 0xc,uVar11,uVar3,local_30,uStack_2c,uStack_28,uStack_24,uVar10,uVar7,uVar6
               ,uVar9);
  local_70[8] = 0;
  local_70[9] = 0;
  local_70[10] = 0;
  local_70[0xb] = 0;
  local_70[4] = local_30;
  local_70[5] = uStack_2c;
  local_70[6] = uStack_28;
  local_70[7] = uStack_24;
  uVar11 = (uint)bVar4;
  uVar7 = *(uint *)((int)local_70 + uVar11 + 0x18);
  uVar6 = *(uint *)((int)local_70 + uVar11 + 0x10);
  uVar10 = *(uint *)((int)local_70 + uVar11 + 0x14);
  uVar11 = *(uint *)((int)local_70 + uVar11 + 0x1c);
  param_1[3] = uVar2;
  param_1[1] = local_3c;
  param_1[2] = uVar1;
  *param_1 = local_70[0xc];
  param_1[7] = uVar11 >> (bVar5 & 0x1f);
  param_1[6] = uVar7 >> (bVar5 & 0x1f) | uVar11 << 0x20 - (bVar5 & 0x1f);
  param_1[5] = uVar10 >> (bVar5 & 0x1f) | uVar7 << 0x20 - (bVar5 & 0x1f);
  param_1[4] = uVar6 >> (bVar5 & 0x1f) | uVar10 << 0x20 - (bVar5 & 0x1f);
  return;
}



/* ===== 10038974  FUN_10038974  size=5 ===== */

void FUN_10038974(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100389b2  FUN_100389b2  size=139 ===== */

int * __cdecl FUN_100389b2(int *param_1)

{
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  FUN_10038570(&local_40);
  param_1[3] = local_34;
  param_1[2] = local_38;
  param_1[1] = local_3c;
  *param_1 = local_40;
  param_1[7] = local_24;
  param_1[6] = local_28;
  param_1[5] = local_2c;
  param_1[4] = local_30;
  return param_1;
}



/* ===== 10038a3d  FUN_10038a3d  size=11 ===== */

void FUN_10038a3d(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10038a68  FUN_10038a68  size=18 ===== */

bool __cdecl FUN_10038a68(byte param_1,char param_2)

{
  return param_1 <= (byte)(param_2 + param_1);
}



/* ===== 10038a7a  FUN_10038a7a  size=14 ===== */

bool __cdecl FUN_10038a7a(byte param_1,byte param_2)

{
  return param_2 <= param_1;
}



/* ===== 10038a88  FUN_10038a88  size=16 ===== */

byte __cdecl FUN_10038a88(byte param_1,byte param_2)

{
  return param_1 >> (param_2 & 7);
}



/* ===== 10038a98  FUN_10038a98  size=13 ===== */

byte __cdecl FUN_10038a98(byte param_1,byte param_2)

{
  return param_1 << (param_2 & 7) | param_1 >> 8 - (param_2 & 7);
}



/* ===== 10038aa5  FUN_10038aa5  size=22 ===== */

char __cdecl FUN_10038aa5(char param_1,char param_2,char param_3)

{
  return param_2 + param_1 + param_3;
}



/* ===== 10038abb  FUN_10038abb  size=5 ===== */

void FUN_10038abb(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10038acb  FUN_10038acb  size=11 ===== */

short __cdecl FUN_10038acb(byte param_1,byte param_2)

{
  return (ushort)param_2 * (ushort)param_1;
}



/* ===== 10038ad6  FUN_10038ad6  size=10 ===== */

char __cdecl FUN_10038ad6(char param_1)

{
  return -param_1;
}



/* ===== 10038ae0  FUN_10038ae0  size=16 ===== */

char __cdecl FUN_10038ae0(char param_1,byte param_2)

{
  return param_1 << (param_2 & 7);
}



/* ===== 10038af0  FUN_10038af0  size=16 ===== */

byte __cdecl FUN_10038af0(byte param_1,byte param_2)

{
  return param_1 >> (param_2 & 7);
}



/* ===== 10038b00  FUN_10038b00  size=11 ===== */

char __cdecl FUN_10038b00(char param_1,char param_2)

{
  return param_1 - param_2;
}



/* ===== 10038b0b  FUN_10038b0b  size=22 ===== */

char __cdecl FUN_10038b0b(char param_1,char param_2,char param_3)

{
  return (param_1 - param_2) - param_3;
}



/* ===== 10038b21  FUN_10038b21  size=21 ===== */

uint __cdecl FUN_10038b21(byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = 0xf;
  if (param_1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2 ^ 7;
}



/* ===== 10038b36  FUN_10038b36  size=16 ===== */

int __cdecl FUN_10038b36(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 | 0x100) != 0) {
    for (; ((param_1 | 0x100) >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  return iVar1;
}



/* ===== 10038b46  FUN_10038b46  size=14 ===== */

char __cdecl FUN_10038b46(char param_1,char param_2)

{
  return param_2 + param_1;
}



/* ===== 10038b54  FUN_10038b54  size=14 ===== */

char __cdecl FUN_10038b54(char param_1,char param_2)

{
  return param_1 - param_2;
}



/* ===== 10038b62  FUN_10038b62  size=5 ===== */

void FUN_10038b62(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10038b8e  FUN_10038b8e  size=32 ===== */

uint __cdecl FUN_10038b8e(byte param_1)

{
  return ((uint)param_1 * 0x8040201 >> 3 & 0x11111111) * 0x11111111 >> 0x1c;
}



/* ===== 10038bae  FUN_10038bae  size=14 ===== */

bool __cdecl FUN_10038bae(char param_1,char param_2)

{
  return !SCARRY1(param_1,param_2);
}



/* ===== 10038bbc  FUN_10038bbc  size=14 ===== */

bool __cdecl FUN_10038bbc(char param_1,char param_2)

{
  return !SBORROW1(param_1,param_2);
}



/* ===== 10038bca  FUN_10038bca  size=16 ===== */

byte __cdecl FUN_10038bca(byte param_1,byte param_2)

{
  return param_1 >> (param_2 & 7);
}



/* ===== 10038bda  FUN_10038bda  size=13 ===== */

byte __cdecl FUN_10038bda(byte param_1,byte param_2)

{
  return param_1 << (param_2 & 7) | param_1 >> 8 - (param_2 & 7);
}



/* ===== 10038be7  FUN_10038be7  size=22 ===== */

char __cdecl FUN_10038be7(char param_1,char param_2,char param_3)

{
  return param_1 + param_2 + param_3;
}



/* ===== 10038bfd  FUN_10038bfd  size=17 ===== */

char __cdecl FUN_10038bfd(byte param_1)

{
  return (param_1 ^ (char)param_1 >> 7) - ((char)param_1 >> 7);
}



/* ===== 10038c0e  FUN_10038c0e  size=11 ===== */

char __cdecl FUN_10038c0e(char param_1,char param_2)

{
  return param_2 + param_1;
}



/* ===== 10038c19  FUN_10038c19  size=11 ===== */

short __cdecl FUN_10038c19(byte param_1,byte param_2)

{
  return (ushort)param_2 * (ushort)param_1;
}



/* ===== 10038c24  FUN_10038c24  size=10 ===== */

char __cdecl FUN_10038c24(char param_1)

{
  return -param_1;
}



/* ===== 10038c2e  FUN_10038c2e  size=16 ===== */

char __cdecl FUN_10038c2e(char param_1,byte param_2)

{
  return param_1 << (param_2 & 7);
}



/* ===== 10038c3e  FUN_10038c3e  size=16 ===== */

char __cdecl FUN_10038c3e(char param_1,byte param_2)

{
  return param_1 >> (param_2 & 7);
}



/* ===== 10038c4e  FUN_10038c4e  size=11 ===== */

char __cdecl FUN_10038c4e(char param_1,char param_2)

{
  return param_1 - param_2;
}



/* ===== 10038c59  FUN_10038c59  size=22 ===== */

char __cdecl FUN_10038c59(char param_1,char param_2,char param_3)

{
  return (param_1 - param_2) - param_3;
}



/* ===== 10038c6f  FUN_10038c6f  size=21 ===== */

uint __cdecl FUN_10038c6f(byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = 0xf;
  if (param_1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2 ^ 7;
}



/* ===== 10038c84  FUN_10038c84  size=16 ===== */

int __cdecl FUN_10038c84(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 | 0x100) != 0) {
    for (; ((param_1 | 0x100) >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  return iVar1;
}



/* ===== 10038c94  FUN_10038c94  size=14 ===== */

char __cdecl FUN_10038c94(char param_1,char param_2)

{
  return param_1 + param_2;
}



/* ===== 10038ca2  FUN_10038ca2  size=14 ===== */

char __cdecl FUN_10038ca2(char param_1,char param_2)

{
  return param_1 - param_2;
}



/* ===== 10038cb0  FUN_10038cb0  size=17 ===== */

char __cdecl FUN_10038cb0(byte param_1)

{
  return (param_1 ^ (char)param_1 >> 7) - ((char)param_1 >> 7);
}



/* ===== 10038cc1  FUN_10038cc1  size=20 ===== */

int __cdecl FUN_10038cc1(byte param_1)

{
  int iVar1;
  code *pcVar2;
  
  if ('\0' < (char)param_1) {
    iVar1 = 0x1f;
    if (param_1 != 0) {
      for (; param_1 >> iVar1 == 0; iVar1 = iVar1 + -1) {
      }
    }
    return iVar1;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}



/* ===== 10038ceb  FUN_10038ceb  size=5 ===== */

void FUN_10038ceb(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10038d31  FUN_10038d31  size=24 ===== */

bool __cdecl FUN_10038d31(ushort param_1,short param_2)

{
  return param_1 <= (ushort)(param_2 + param_1);
}



/* ===== 10038d49  FUN_10038d49  size=18 ===== */

ulonglong __cdecl FUN_10038d49(ushort param_1,ushort param_2)

{
  return (ulonglong)CONCAT24(param_1 - param_2,(uint)(param_2 <= param_1));
}



/* ===== 10038d5b  FUN_10038d5b  size=17 ===== */

ushort __cdecl FUN_10038d5b(ushort param_1,byte param_2)

{
  return param_1 >> (param_2 & 0xf);
}



/* ===== 10038d6c  FUN_10038d6c  size=15 ===== */

ushort __cdecl FUN_10038d6c(ushort param_1,byte param_2)

{
  return param_1 << (param_2 & 0xf) | param_1 >> 0x10 - (param_2 & 0xf);
}



/* ===== 10038d7b  FUN_10038d7b  size=22 ===== */

undefined5 __cdecl FUN_10038d7b(ushort param_1,ushort param_2,char param_3)

{
  return CONCAT14(CARRY2(param_2,param_1) || CARRY2(param_2 + param_1,(ushort)(param_3 != '\0')),
                  (uint)(ushort)(param_2 + param_1 + (ushort)(param_3 != '\0')));
}



/* ===== 10038d91  FUN_10038d91  size=5 ===== */

void FUN_10038d91(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10038da3  FUN_10038da3  size=14 ===== */

short __cdecl FUN_10038da3(short param_1,short param_2)

{
  return param_2 * param_1;
}



/* ===== 10038db1  FUN_10038db1  size=11 ===== */

short __cdecl FUN_10038db1(short param_1)

{
  return -param_1;
}



/* ===== 10038dbc  FUN_10038dbc  size=16 ===== */

int __cdecl FUN_10038dbc(int param_1,byte param_2)

{
  return param_1 << (param_2 & 0xf);
}



/* ===== 10038dcc  FUN_10038dcc  size=17 ===== */

ushort __cdecl FUN_10038dcc(ushort param_1,byte param_2)

{
  return param_1 >> (param_2 & 0xf);
}



/* ===== 10038ddd  FUN_10038ddd  size=13 ===== */

short __cdecl FUN_10038ddd(short param_1,short param_2)

{
  return param_1 - param_2;
}



/* ===== 10038dea  FUN_10038dea  size=22 ===== */

undefined5 __cdecl FUN_10038dea(ushort param_1,ushort param_2,char param_3)

{
  return CONCAT14(param_1 < param_2 || (ushort)(param_1 - param_2) < (ushort)(param_3 != '\0'),
                  (uint)(ushort)((param_1 - param_2) - (ushort)(param_3 != '\0')));
}



/* ===== 10038e00  FUN_10038e00  size=24 ===== */

ushort __cdecl FUN_10038e00(ushort param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = 0xf;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = 0x1f;
  if (param_1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2 ^ 0xf;
}



/* ===== 10038e18  FUN_10038e18  size=16 ===== */

int __cdecl FUN_10038e18(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 | 0x10000) != 0) {
    for (; ((param_1 | 0x10000) >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  return iVar1;
}



/* ===== 10038e28  FUN_10038e28  size=16 ===== */

undefined5 __cdecl FUN_10038e28(ushort param_1,ushort param_2)

{
  return CONCAT14(CARRY2(param_2,param_1),(uint)(ushort)(param_2 + param_1));
}



/* ===== 10038e38  FUN_10038e38  size=16 ===== */

undefined5 __cdecl FUN_10038e38(ushort param_1,ushort param_2)

{
  return CONCAT14(param_1 < param_2,(uint)(ushort)(param_1 - param_2));
}



/* ===== 10038e48  FUN_10038e48  size=5 ===== */

void FUN_10038e48(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10038e79  FUN_10038e79  size=5 ===== */

void FUN_10038e79(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10038e93  FUN_10038e93  size=16 ===== */

int __cdecl FUN_10038e93(short param_1,short param_2)

{
  return (int)param_2 * (int)param_1;
}



/* ===== 10038ea3  FUN_10038ea3  size=522 ===== */

void __fastcall
FUN_10038ea3(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            uint param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_70 [24];
  
  local_70[0xc] = 0;
  local_70[0xd] = 0;
  local_70[0xe] = 0;
  local_70[0xf] = 0;
  local_70[0x13] = param_9;
  uVar10 = param_10 & 0x7f;
  local_70[0x12] = param_8;
  local_70[0x11] = param_7;
  local_70[0x10] = param_6;
  iVar4 = (int)(char)-((byte)(uVar10 >> 3) & 0xc);
  uVar13 = *(uint *)((int)local_70 + iVar4 + 0x48);
  bVar7 = (byte)uVar10;
  uVar12 = *(int *)((int)local_70 + iVar4 + 0x4c) << (bVar7 & 0x1f) |
           uVar13 >> 0x20 - (bVar7 & 0x1f);
  uVar5 = *(uint *)((int)local_70 + iVar4 + 0x40);
  uVar8 = *(uint *)((int)local_70 + iVar4 + 0x44);
  uVar15 = uVar13 << (bVar7 & 0x1f) | uVar8 >> 0x20 - (bVar7 & 0x1f);
  uVar13 = uVar8 << (bVar7 & 0x1f) | uVar5 >> 0x20 - (bVar7 & 0x1f);
  uVar5 = uVar5 << (bVar7 & 0x1f);
  if (param_10 < 0x80) {
    bVar9 = (byte)param_10 ^ 0x7f;
    local_70[8] = 0;
    local_70[9] = 0;
    local_70[10] = 0;
    local_70[0xb] = 0;
    local_70[4] = param_6;
    local_70[5] = param_7;
    local_70[6] = param_8;
    local_70[7] = param_9;
    uVar6 = (uint)(bVar9 >> 3 & 0xc);
    uVar11 = *(uint *)((int)local_70 + uVar6 + 0x1c);
    uVar16 = *(uint *)((int)local_70 + uVar6 + 0x18);
    uVar14 = uVar11 >> (bVar9 & 0x1f);
    uVar1 = *(uint *)((int)local_70 + uVar6 + 0x14);
    local_70[0] = param_2;
    local_70[1] = param_3;
    local_70[2] = param_4;
    local_70[3] = param_5;
    iVar4 = (int)(char)-((byte)(uVar10 >> 3) & 0xc);
    uVar2 = *(uint *)((int)local_70 + iVar4 + 8);
    uVar3 = *(uint *)((int)local_70 + iVar4 + 4);
    uVar8 = uVar12;
    uVar10 = uVar2 << (bVar7 & 0x1f) | uVar3 >> 0x20 - (bVar7 & 0x1f) |
             (uVar16 >> (bVar9 & 0x1f) | uVar11 << 0x20 - (bVar9 & 0x1f)) >> 1 | uVar14 << 0x1f;
    uVar11 = *(uint *)((int)local_70 + iVar4) << (bVar7 & 0x1f) |
             (*(uint *)((int)local_70 + uVar6 + 0x10) >> (bVar9 & 0x1f) |
             uVar1 << 0x20 - (bVar9 & 0x1f)) >> 1 | (uVar1 >> (bVar9 & 0x1f)) << 0x1f;
    uVar12 = *(int *)((int)local_70 + iVar4 + 0xc) << (bVar7 & 0x1f) |
             uVar2 >> 0x20 - (bVar7 & 0x1f) | uVar14 >> 1;
    uVar16 = uVar3 << (bVar7 & 0x1f) | *(uint *)((int)local_70 + iVar4) >> 0x20 - (bVar7 & 0x1f) |
             (uVar16 >> (bVar9 & 0x1f)) << 0x1f |
             (uVar1 >> (bVar9 & 0x1f) | uVar16 << 0x20 - (bVar9 & 0x1f)) >> 1;
    local_ac = uVar13;
    local_a8 = uVar5;
    local_a4 = uVar15;
  }
  else {
    local_a8 = 0;
    local_ac = 0;
    local_a4 = 0;
    uVar8 = 0;
    uVar10 = uVar15;
    uVar11 = uVar5;
    uVar16 = uVar13;
  }
  param_1[3] = uVar12;
  param_1[1] = uVar16;
  *param_1 = uVar11;
  param_1[2] = uVar10;
  param_1[7] = uVar8;
  param_1[4] = local_a8;
  param_1[5] = local_ac;
  param_1[6] = local_a4;
  return;
}



/* ===== 100390ad  FUN_100390ad  size=11 ===== */

longlong __cdecl FUN_100390ad(uint param_1,uint param_2)

{
  return (ulonglong)param_2 * (ulonglong)param_1;
}



/* ===== 100390b8  FUN_100390b8  size=11 ===== */

longlong __cdecl FUN_100390b8(int param_1,int param_2)

{
  return (longlong)param_2 * (longlong)param_1;
}



/* ===== 100390c3  FUN_100390c3  size=94 ===== */

undefined4 * __cdecl
FUN_100390c3(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  lVar3 = (ulonglong)param_5 * (ulonglong)param_2 +
          ((ulonglong)param_4 * (ulonglong)param_2 >> 0x20);
  uVar5 = (uint)lVar3;
  uVar7 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar6 = (uint)((ulonglong)param_4 * (ulonglong)param_3 >> 0x20);
  uVar4 = (uint)((ulonglong)param_4 * (ulonglong)param_3);
  uVar1 = (uint)CARRY4(uVar4,uVar5);
  uVar2 = uVar6 + uVar7;
  param_1[1] = uVar4 + uVar5;
  *(ulonglong *)(param_1 + 2) =
       (ulonglong)param_5 * (ulonglong)param_3 +
       (ulonglong)CONCAT14(CARRY4(uVar6,uVar7) || CARRY4(uVar2,uVar1),uVar2 + uVar1);
  *param_1 = (int)((ulonglong)param_4 * (ulonglong)param_2);
  return param_1;
}



/* ===== 10039121  FUN_10039121  size=156 ===== */

undefined4 * __cdecl
FUN_10039121(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  lVar3 = (ulonglong)param_2 * (ulonglong)(uint)((int)param_5 >> 0x1f);
  uVar6 = (uint)lVar3;
  lVar4 = (ulonglong)(uint)((int)param_3 >> 0x1f) * (ulonglong)param_4;
  uVar7 = (uint)lVar4;
  lVar5 = (ulonglong)param_5 * (ulonglong)param_2 +
          ((ulonglong)param_4 * (ulonglong)param_2 >> 0x20);
  uVar9 = (uint)lVar5;
  uVar11 = (uint)((ulonglong)lVar5 >> 0x20);
  uVar10 = (uint)((ulonglong)param_4 * (ulonglong)param_3 >> 0x20);
  uVar8 = (uint)((ulonglong)param_4 * (ulonglong)param_3);
  uVar1 = (uint)CARRY4(uVar8,uVar9);
  uVar2 = uVar10 + uVar11;
  *(ulonglong *)(param_1 + 2) =
       (ulonglong)param_5 * (ulonglong)param_3 +
       (ulonglong)CONCAT14(CARRY4(uVar10,uVar11) || CARRY4(uVar2,uVar1),uVar2 + uVar1) +
       CONCAT44((int)((ulonglong)lVar4 >> 0x20) + ((int)param_3 >> 0x1f) * param_5 + uVar7 +
                (int)((ulonglong)lVar3 >> 0x20) + uVar6 + param_3 * ((int)param_5 >> 0x1f) +
                (uint)CARRY4(uVar7,uVar6),uVar7 + uVar6);
  *param_1 = (int)((ulonglong)param_4 * (ulonglong)param_2);
  param_1[1] = uVar8 + uVar9;
  return param_1;
}



/* ===== 100391bd  FUN_100391bd  size=21 ===== */

undefined4 __cdecl FUN_100391bd(uint param_1)

{
  return CONCAT31((int3)((param_1 & 0x7fffffff) >> 8),(param_1 & 0x7fffffff) == 0x7f800000);
}



/* ===== 100391d2  FUN_100391d2  size=16 ===== */

uint __cdecl FUN_100391d2(uint param_1)

{
  undefined4 in_EAX;
  uint uVar1;
  
  uVar1 = movmskps(in_EAX,ZEXT416(param_1));
  return uVar1 & 1;
}



/* ===== 100391e2  FUN_100391e2  size=17 ===== */

void FUN_100391e2(void)

{
  return;
}



/* ===== 100391f3  FUN_100391f3  size=16 ===== */

bool __cdecl FUN_100391f3(float param_1)

{
  return NAN(param_1);
}



/* ===== 10039203  FUN_10039203  size=52 ===== */

uint __cdecl FUN_10039203(float param_1,float param_2)

{
  return CONCAT31((int3)((uint)param_2 >> 8),param_1 == param_2 | -(NAN(param_2) && NAN(param_1))) &
         0xffffff01;
}



/* ===== 10039237  FUN_10039237  size=8 ===== */

undefined4 __cdecl FUN_10039237(undefined4 param_1)

{
  return param_1;
}



/* ===== 1003923f  FUN_1003923f  size=32 ===== */

void FUN_1003923f(void)

{
  return;
}



/* ===== 1003925f  FUN_1003925f  size=10 ===== */

void FUN_1003925f(void)

{
  return;
}



/* ===== 10039269  FUN_10039269  size=30 ===== */

undefined8 __cdecl FUN_10039269(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = 0x3f;
  if (param_1 != 0) {
    uVar2 = uVar1;
  }
  return CONCAT44(param_1 << ((char)(uVar2 ^ 0x1f) + 0x18U & 0x1f),9 - (uVar2 ^ 0x1f));
}



/* ===== 10039287  FUN_10039287  size=16 ===== */

uint __cdecl FUN_10039287(uint param_1,ushort param_2)

{
  return param_1 / param_2;
}



/* ===== 10039297  FUN_10039297  size=60 ===== */

uint __cdecl FUN_10039297(ushort param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1 - (param_1 >> 1 & 0x5555);
  uVar1 = (uVar1 >> 2 & 0x3333) + (uVar1 & 0x3333);
  uVar1 = (uVar1 >> 4) + uVar1 & 0xf0f;
  return (uVar1 >> 8) + uVar1 & 0xff;
}



/* ===== 100392d3  FUN_100392d3  size=18 ===== */

ulonglong __cdecl FUN_100392d3(short param_1,short param_2)

{
  return (ulonglong)CONCAT24(param_1 + param_2,(uint)!SCARRY2(param_1,param_2));
}



/* ===== 100392e5  FUN_100392e5  size=18 ===== */

ulonglong __cdecl FUN_100392e5(short param_1,short param_2)

{
  return (ulonglong)CONCAT24(param_1 - param_2,(uint)!SBORROW2(param_1,param_2));
}



/* ===== 100392f7  FUN_100392f7  size=17 ===== */

ushort __cdecl FUN_100392f7(ushort param_1,byte param_2)

{
  return param_1 >> (param_2 & 0xf);
}



/* ===== 10039308  FUN_10039308  size=15 ===== */

ushort __cdecl FUN_10039308(ushort param_1,byte param_2)

{
  return param_1 << (param_2 & 0xf) | param_1 >> 0x10 - (param_2 & 0xf);
}



/* ===== 10039317  FUN_10039317  size=28 ===== */

undefined5 __cdecl FUN_10039317(short param_1,short param_2,byte param_3)

{
  return CONCAT14(SCARRY2((ushort)param_3,param_1 + param_2) != SCARRY2(param_1,param_2),
                  (uint)(ushort)((ushort)param_3 + param_1 + param_2));
}



/* ===== 10039333  FUN_10039333  size=18 ===== */

short __cdecl FUN_10039333(short param_1)

{
  short sVar1;
  
  sVar1 = -param_1;
  if (-param_1 < 0) {
    sVar1 = param_1;
  }
  return sVar1;
}



/* ===== 10039345  FUN_10039345  size=13 ===== */

short __cdecl FUN_10039345(short param_1,short param_2)

{
  return param_2 + param_1;
}



/* ===== 10039352  FUN_10039352  size=14 ===== */

short __cdecl FUN_10039352(short param_1,short param_2)

{
  return param_2 * param_1;
}



/* ===== 10039360  FUN_10039360  size=11 ===== */

short __cdecl FUN_10039360(short param_1)

{
  return -param_1;
}



/* ===== 1003936b  FUN_1003936b  size=16 ===== */

int __cdecl FUN_1003936b(int param_1,byte param_2)

{
  return param_1 << (param_2 & 0xf);
}



/* ===== 1003937b  FUN_1003937b  size=17 ===== */

int __cdecl FUN_1003937b(short param_1,byte param_2)

{
  return (int)param_1 >> (param_2 & 0xf);
}



/* ===== 1003938c  FUN_1003938c  size=13 ===== */

short __cdecl FUN_1003938c(short param_1,short param_2)

{
  return param_1 - param_2;
}



/* ===== 10039399  FUN_10039399  size=28 ===== */

ulonglong __cdecl FUN_10039399(short param_1,short param_2,byte param_3)

{
  return (ulonglong)
         CONCAT14(SBORROW2(param_1 - param_2,(ushort)param_3) != SBORROW2(param_1,param_2),
                  (uint)(ushort)((param_1 - param_2) - (ushort)param_3));
}



/* ===== 100393b5  FUN_100393b5  size=24 ===== */

ushort __cdecl FUN_100393b5(ushort param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = 0xf;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = 0x1f;
  if (param_1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2 ^ 0xf;
}



/* ===== 100393cd  FUN_100393cd  size=16 ===== */

int __cdecl FUN_100393cd(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 | 0x10000) != 0) {
    for (; ((param_1 | 0x10000) >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  return iVar1;
}



/* ===== 100393dd  FUN_100393dd  size=16 ===== */

undefined5 __cdecl FUN_100393dd(short param_1,short param_2)

{
  return CONCAT14(SCARRY2(param_1,param_2),(uint)(ushort)(param_1 + param_2));
}



/* ===== 100393ed  FUN_100393ed  size=16 ===== */

undefined5 __cdecl FUN_100393ed(short param_1,short param_2)

{
  return CONCAT14(SBORROW2(param_1,param_2),(uint)(ushort)(param_1 - param_2));
}



/* ===== 100393fd  FUN_100393fd  size=18 ===== */

short __cdecl FUN_100393fd(short param_1)

{
  short sVar1;
  
  sVar1 = -param_1;
  if (-param_1 < 0) {
    sVar1 = param_1;
  }
  return sVar1;
}



/* ===== 1003940f  FUN_1003940f  size=23 ===== */

short __cdecl FUN_1003940f(ushort param_1)

{
  short sVar1;
  code *pcVar2;
  
  if (0 < (short)param_1) {
    sVar1 = 0xf;
    if (param_1 != 0) {
      for (; param_1 >> sVar1 == 0; sVar1 = sVar1 + -1) {
      }
    }
    return sVar1;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}



/* ===== 1003943c  FUN_1003943c  size=58 ===== */

uint __cdecl FUN_1003943c(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - (param_1 >> 1 & 0x55555555);
  uVar1 = (uVar1 >> 2 & 0x33333333) + (uVar1 & 0x33333333);
  return ((uVar1 >> 4) + uVar1 & 0xf0f0f0f) * 0x1010101 >> 0x18;
}



/* ===== 10039476  FUN_10039476  size=20 ===== */

bool __cdecl FUN_10039476(uint param_1,int param_2)

{
  return param_1 <= param_2 + param_1;
}



/* ===== 1003948a  FUN_1003948a  size=16 ===== */

undefined8 __cdecl FUN_1003948a(uint param_1,uint param_2)

{
  return CONCAT44(param_1 - param_2,(uint)(param_2 <= param_1));
}



/* ===== 1003949a  FUN_1003949a  size=13 ===== */

uint __cdecl FUN_1003949a(uint param_1,byte param_2)

{
  return param_1 >> (param_2 & 0x1f);
}



/* ===== 100394a7  FUN_100394a7  size=13 ===== */

uint __cdecl FUN_100394a7(uint param_1,byte param_2)

{
  return param_1 << (param_2 & 0x1f) | param_1 >> 0x20 - (param_2 & 0x1f);
}



/* ===== 100394b4  FUN_100394b4  size=20 ===== */

undefined5 __cdecl FUN_100394b4(uint param_1,uint param_2,char param_3)

{
  return CONCAT14(CARRY4(param_2,param_1) || CARRY4(param_2 + param_1,(uint)(param_3 != '\0')),
                  param_2 + param_1 + (uint)(param_3 != '\0'));
}



/* ===== 100394c8  FUN_100394c8  size=5 ===== */

void FUN_100394c8(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100394d8  FUN_100394d8  size=12 ===== */

int __cdecl FUN_100394d8(int param_1,int param_2)

{
  return param_2 * param_1;
}



/* ===== 100394e4  FUN_100394e4  size=10 ===== */

int __cdecl FUN_100394e4(int param_1)

{
  return -param_1;
}



/* ===== 100394ee  FUN_100394ee  size=13 ===== */

int __cdecl FUN_100394ee(int param_1,byte param_2)

{
  return param_1 << (param_2 & 0x1f);
}



/* ===== 100394fb  FUN_100394fb  size=13 ===== */

uint __cdecl FUN_100394fb(uint param_1,byte param_2)

{
  return param_1 >> (param_2 & 0x1f);
}



/* ===== 10039508  FUN_10039508  size=11 ===== */

int __cdecl FUN_10039508(int param_1,int param_2)

{
  return param_1 - param_2;
}



/* ===== 10039513  FUN_10039513  size=20 ===== */

undefined5 __cdecl FUN_10039513(uint param_1,uint param_2,char param_3)

{
  return CONCAT14(param_1 < param_2 || param_1 - param_2 < (uint)(param_3 != '\0'),
                  (param_1 - param_2) - (uint)(param_3 != '\0'));
}



/* ===== 10039527  FUN_10039527  size=18 ===== */

uint __cdecl FUN_10039527(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = 0x3f;
  if (param_1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2 ^ 0x1f;
}



/* ===== 10039539  FUN_10039539  size=15 ===== */

int __cdecl FUN_10039539(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_1 != 0) {
    for (; (param_1 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  iVar2 = 0x20;
  if (param_1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ===== 10039548  FUN_10039548  size=14 ===== */

undefined5 __cdecl FUN_10039548(uint param_1,uint param_2)

{
  return CONCAT14(CARRY4(param_2,param_1),param_2 + param_1);
}



/* ===== 10039556  FUN_10039556  size=14 ===== */

undefined5 __cdecl FUN_10039556(uint param_1,uint param_2)

{
  return CONCAT14(param_1 < param_2,param_1 - param_2);
}



/* ===== 10039564  FUN_10039564  size=5 ===== */

void FUN_10039564(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1003958e  FUN_1003958e  size=58 ===== */

uint __cdecl FUN_1003958e(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 - (param_1 >> 1 & 0x55555555);
  uVar1 = (uVar1 >> 2 & 0x33333333) + (uVar1 & 0x33333333);
  return ((uVar1 >> 4) + uVar1 & 0xf0f0f0f) * 0x1010101 >> 0x18;
}



/* ===== 100395c8  FUN_100395c8  size=16 ===== */

undefined8 __cdecl FUN_100395c8(int param_1,int param_2)

{
  return CONCAT44(param_1 + param_2,(uint)!SCARRY4(param_1,param_2));
}



/* ===== 100395d8  FUN_100395d8  size=16 ===== */

undefined8 __cdecl FUN_100395d8(int param_1,int param_2)

{
  return CONCAT44(param_1 - param_2,(uint)!SBORROW4(param_1,param_2));
}



/* ===== 100395e8  FUN_100395e8  size=13 ===== */

uint __cdecl FUN_100395e8(uint param_1,byte param_2)

{
  return param_1 >> (param_2 & 0x1f);
}



/* ===== 100395f5  FUN_100395f5  size=13 ===== */

uint __cdecl FUN_100395f5(uint param_1,byte param_2)

{
  return param_1 << (param_2 & 0x1f) | param_1 >> 0x20 - (param_2 & 0x1f);
}



/* ===== 10039602  FUN_10039602  size=25 ===== */

undefined5 __cdecl FUN_10039602(int param_1,int param_2,byte param_3)

{
  return CONCAT14(SCARRY4((uint)param_3,param_1 + param_2) != SCARRY4(param_1,param_2),
                  (uint)param_3 + param_1 + param_2);
}



/* ===== 1003961b  FUN_1003961b  size=15 ===== */

int __cdecl FUN_1003961b(int param_1)

{
  int iVar1;
  
  iVar1 = -param_1;
  if (-param_1 < 0) {
    iVar1 = param_1;
  }
  return iVar1;
}



/* ===== 1003962a  FUN_1003962a  size=11 ===== */

int __cdecl FUN_1003962a(int param_1,int param_2)

{
  return param_2 + param_1;
}



/* ===== 10039635  FUN_10039635  size=12 ===== */

int __cdecl FUN_10039635(int param_1,int param_2)

{
  return param_2 * param_1;
}



/* ===== 10039641  FUN_10039641  size=10 ===== */

int __cdecl FUN_10039641(int param_1)

{
  return -param_1;
}



/* ===== 1003964b  FUN_1003964b  size=13 ===== */

int __cdecl FUN_1003964b(int param_1,byte param_2)

{
  return param_1 << (param_2 & 0x1f);
}



/* ===== 10039658  FUN_10039658  size=13 ===== */

int __cdecl FUN_10039658(int param_1,byte param_2)

{
  return param_1 >> (param_2 & 0x1f);
}



/* ===== 10039665  FUN_10039665  size=11 ===== */

int __cdecl FUN_10039665(int param_1,int param_2)

{
  return param_1 - param_2;
}



/* ===== 10039670  FUN_10039670  size=25 ===== */

ulonglong __cdecl FUN_10039670(int param_1,int param_2,byte param_3)

{
  return (ulonglong)
         CONCAT14(SBORROW4(param_1 - param_2,(uint)param_3) != SBORROW4(param_1,param_2),
                  (param_1 - param_2) - (uint)param_3);
}



/* ===== 10039689  FUN_10039689  size=18 ===== */

uint __cdecl FUN_10039689(uint param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = 0x3f;
  if (param_1 != 0) {
    uVar2 = uVar1;
  }
  return uVar2 ^ 0x1f;
}



/* ===== 1003969b  FUN_1003969b  size=15 ===== */

int __cdecl FUN_1003969b(uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_1 != 0) {
    for (; (param_1 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  iVar2 = 0x20;
  if (param_1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ===== 100396aa  FUN_100396aa  size=14 ===== */

undefined5 __cdecl FUN_100396aa(int param_1,int param_2)

{
  return CONCAT14(SCARRY4(param_1,param_2),param_1 + param_2);
}



/* ===== 100396b8  FUN_100396b8  size=14 ===== */

undefined5 __cdecl FUN_100396b8(int param_1,int param_2)

{
  return CONCAT14(SBORROW4(param_1,param_2),param_1 - param_2);
}



/* ===== 100396c6  FUN_100396c6  size=15 ===== */

int __cdecl FUN_100396c6(int param_1)

{
  int iVar1;
  
  iVar1 = -param_1;
  if (-param_1 < 0) {
    iVar1 = param_1;
  }
  return iVar1;
}



/* ===== 100396d5  FUN_100396d5  size=17 ===== */

int __cdecl FUN_100396d5(uint param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (0 < (int)param_1) {
    iVar1 = 0x1f;
    if (param_1 != 0) {
      for (; param_1 >> iVar1 == 0; iVar1 = iVar1 + -1) {
      }
    }
    return iVar1;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}



/* ===== 100396fa  FUN_100396fa  size=93 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_100396fa(undefined8 param_1)

{
  char cVar1;
  ushort uVar2;
  byte bVar12;
  char cVar13;
  byte bVar14;
  char cVar15;
  byte bVar16;
  char cVar17;
  byte bVar18;
  char cVar19;
  byte bVar20;
  undefined1 auVar10 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 uVar3;
  undefined6 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  undefined1 auVar11 [16];
  
  auVar21._0_2_ = (ushort)param_1 >> 1;
  auVar21._2_2_ = (ushort)((ulonglong)param_1 >> 0x10) >> 1;
  auVar21._4_2_ = (ushort)((ulonglong)param_1 >> 0x20) >> 1;
  auVar21._6_2_ = (ushort)((ulonglong)param_1 >> 0x31);
  auVar21._8_8_ = 0;
  auVar21 = auVar21 & _DAT_100502c0;
  uVar2 = CONCAT11((char)((ulonglong)param_1 >> 8) - auVar21[1],(char)param_1 - auVar21[0]);
  uVar3 = CONCAT13((char)((ulonglong)param_1 >> 0x18) - auVar21[3],
                   CONCAT12((char)((ulonglong)param_1 >> 0x10) - auVar21[2],uVar2));
  uVar4 = CONCAT15((char)((ulonglong)param_1 >> 0x28) - auVar21[5],
                   CONCAT14((char)((ulonglong)param_1 >> 0x20) - auVar21[4],uVar3));
  uVar5 = CONCAT17((char)((ulonglong)param_1 >> 0x38) - auVar21[7],
                   CONCAT16((char)((ulonglong)param_1 >> 0x30) - auVar21[6],uVar4));
  auVar6._0_10_ = CONCAT19(-auVar21[9],CONCAT18(-auVar21[8],uVar5));
  auVar6[10] = -auVar21[10];
  auVar6[0xb] = -auVar21[0xb];
  auVar8[0xc] = -auVar21[0xc];
  auVar8._0_12_ = auVar6;
  auVar8[0xd] = -auVar21[0xd];
  auVar23[0xe] = -auVar21[0xe];
  auVar23._0_14_ = auVar8;
  auVar23[0xf] = -auVar21[0xf];
  auVar10._0_2_ = uVar2 >> 2;
  auVar10._2_2_ = (ushort)((uint)uVar3 >> 0x12);
  auVar10._4_2_ = (ushort)((uint6)uVar4 >> 0x22);
  auVar10._6_2_ = (ushort)((ulonglong)uVar5 >> 0x32);
  auVar10._8_2_ = (ushort)((unkuint10)auVar6._0_10_ >> 0x42);
  auVar10._10_2_ = auVar6._10_2_ >> 2;
  auVar10._12_2_ = auVar8._12_2_ >> 2;
  auVar10._14_2_ = auVar23._14_2_ >> 2;
  auVar23 = auVar23 & _DAT_100502d0;
  auVar10 = auVar10 & _DAT_100502d0;
  cVar1 = auVar10[0] + auVar23[0];
  bVar12 = auVar10[1] + auVar23[1];
  uVar2 = CONCAT11(bVar12,cVar1);
  cVar13 = auVar10[2] + auVar23[2];
  bVar14 = auVar10[3] + auVar23[3];
  uVar3 = CONCAT13(bVar14,CONCAT12(cVar13,uVar2));
  cVar15 = auVar10[4] + auVar23[4];
  bVar16 = auVar10[5] + auVar23[5];
  uVar4 = CONCAT15(bVar16,CONCAT14(cVar15,uVar3));
  cVar17 = auVar10[6] + auVar23[6];
  bVar18 = auVar10[7] + auVar23[7];
  uVar5 = CONCAT17(bVar18,CONCAT16(cVar17,uVar4));
  cVar19 = auVar10[8] + auVar23[8];
  bVar20 = auVar10[9] + auVar23[9];
  auVar7._0_10_ = CONCAT19(bVar20,CONCAT18(cVar19,uVar5));
  auVar7[10] = auVar10[10] + auVar23[10];
  auVar7[0xb] = auVar10[0xb] + auVar23[0xb];
  auVar9[0xc] = auVar10[0xc] + auVar23[0xc];
  auVar9._0_12_ = auVar7;
  auVar9[0xd] = auVar10[0xd] + auVar23[0xd];
  auVar11[0xe] = auVar10[0xe] + auVar23[0xe];
  auVar11._0_14_ = auVar9;
  auVar11[0xf] = auVar10[0xf] + auVar23[0xf];
  auVar22[0] = (char)(uVar2 >> 4) + cVar1;
  auVar22[1] = (bVar12 >> 4) + bVar12;
  auVar22[2] = (char)(ushort)((uint)uVar3 >> 0x14) + cVar13;
  auVar22[3] = (bVar14 >> 4) + bVar14;
  auVar22[4] = (char)(ushort)((uint6)uVar4 >> 0x24) + cVar15;
  auVar22[5] = (bVar16 >> 4) + bVar16;
  auVar22[6] = (char)(ushort)((ulonglong)uVar5 >> 0x34) + cVar17;
  auVar22[7] = (bVar18 >> 4) + bVar18;
  auVar22[8] = (char)(ushort)((unkuint10)auVar7._0_10_ >> 0x44) + cVar19;
  auVar22[9] = (bVar20 >> 4) + bVar20;
  auVar22[10] = (char)(auVar7._10_2_ >> 4) + auVar7[10];
  auVar22[0xb] = (auVar7[0xb] >> 4) + auVar7[0xb];
  auVar22[0xc] = (char)(auVar9._12_2_ >> 4) + auVar9[0xc];
  auVar22[0xd] = (auVar9[0xd] >> 4) + auVar9[0xd];
  auVar22[0xe] = (char)(auVar11._14_2_ >> 4) + auVar11[0xe];
  auVar22[0xf] = (auVar11[0xf] >> 4) + auVar11[0xf];
  auVar23 = psadbw((undefined1  [16])0x0,auVar22 & _DAT_100502e0);
  return auVar23._0_4_;
}



/* ===== 10039757  FUN_10039757  size=41 ===== */

void __cdecl FUN_10039757(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (uint)CARRY4(param_4,param_2);
  uVar2 = param_5 + param_3;
  if (!CARRY4(param_5,param_3) && !CARRY4(uVar2,uVar1)) {
    param_1[2] = param_4 + param_2;
    param_1[3] = uVar2 + uVar1;
  }
  param_1[1] = 0;
  *param_1 = (uint)(!CARRY4(param_5,param_3) && !CARRY4(uVar2,uVar1));
  return;
}



/* ===== 10039780  FUN_10039780  size=55 ===== */

void __cdecl FUN_10039780(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  
  bVar1 = (uint)(param_2 < param_4) <= param_3 - param_5;
  if (param_5 <= param_3 && bVar1) {
    param_1[2] = param_2 - param_4;
    param_1[3] = (param_3 - param_5) - (uint)(param_2 < param_4);
  }
  param_1[1] = 0;
  *param_1 = (uint)(param_5 <= param_3 && bVar1);
  return;
}



/* ===== 100397b7  FUN_100397b7  size=34 ===== */

undefined8 __cdecl FUN_100397b7(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_2 >> (param_3 & 0x1f);
  if ((param_3 & 0x20) == 0) {
    uVar1 = uVar2;
    uVar2 = param_1 >> (param_3 & 0x1f) | param_2 << 0x20 - (param_3 & 0x1f);
  }
  return CONCAT44(uVar1,uVar2);
}



/* ===== 100397d9  FUN_100397d9  size=35 ===== */

undefined8 __cdecl FUN_100397d9(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((param_3 & 0x20) != 0) {
    uVar1 = param_2;
    param_2 = param_1;
  }
  return CONCAT44(param_2 << (param_3 & 0x1f) | uVar1 >> 0x20 - (param_3 & 0x1f),
                  uVar1 << (param_3 & 0x1f) | param_2 >> 0x20 - (param_3 & 0x1f));
}



/* ===== 100397fc  FUN_100397fc  size=49 ===== */

void __cdecl
FUN_100397fc(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5,byte param_6)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_5 + param_3 + (uint)CARRY4(param_4,param_2);
  uVar1 = (uint)CARRY4((uint)param_6,param_4 + param_2);
  *param_1 = (uint)param_6 + param_4 + param_2;
  param_1[1] = uVar2 + uVar1;
  *(bool *)(param_1 + 2) =
       CARRY4(uVar2,uVar1) !=
       (CARRY4(param_5,param_3) || CARRY4(param_5 + param_3,(uint)CARRY4(param_4,param_2)));
  return;
}



/* ===== 1003982d  FUN_1003982d  size=5 ===== */

void FUN_1003982d(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10039843  FUN_10039843  size=29 ===== */

undefined8 __cdecl FUN_10039843(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44((int)((ulonglong)param_3 * (ulonglong)param_1 >> 0x20) + param_3 * param_2 +
                  param_1 * param_4,(int)((ulonglong)param_3 * (ulonglong)param_1));
}



/* ===== 10039860  FUN_10039860  size=15 ===== */

undefined8 __cdecl FUN_10039860(int param_1,int param_2)

{
  return CONCAT44(-(uint)(param_1 != 0) - param_2,-param_1);
}



/* ===== 1003986f  FUN_1003986f  size=34 ===== */

undefined8 __cdecl FUN_1003986f(uint param_1,int param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_1 << (param_3 & 0x1f);
  if ((param_3 & 0x20) == 0) {
    uVar1 = uVar2;
    uVar2 = param_2 << (param_3 & 0x1f) | param_1 >> 0x20 - (param_3 & 0x1f);
  }
  return CONCAT44(uVar2,uVar1);
}



/* ===== 10039891  FUN_10039891  size=34 ===== */

undefined8 __cdecl FUN_10039891(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_2 >> (param_3 & 0x1f);
  if ((param_3 & 0x20) == 0) {
    uVar1 = uVar2;
    uVar2 = param_1 >> (param_3 & 0x1f) | param_2 << 0x20 - (param_3 & 0x1f);
  }
  return CONCAT44(uVar1,uVar2);
}



/* ===== 100398b3  FUN_100398b3  size=17 ===== */

undefined8 __cdecl FUN_100398b3(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44((param_2 - param_4) - (uint)(param_1 < param_3),param_1 - param_3);
}



/* ===== 100398c4  FUN_100398c4  size=49 ===== */

void __cdecl
FUN_100398c4(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5,byte param_6)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (param_3 - param_5) - (uint)(param_2 < param_4);
  uVar1 = (uint)(param_2 - param_4 < (uint)param_6);
  *param_1 = (param_2 - param_4) - (uint)param_6;
  param_1[1] = uVar2 - uVar1;
  *(bool *)(param_1 + 2) =
       uVar2 < uVar1 != (param_3 < param_5 || param_3 - param_5 < (uint)(param_2 < param_4));
  return;
}



/* ===== 100398f5  FUN_100398f5  size=35 ===== */

uint __cdecl FUN_100398f5(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = 0x3f;
  if (param_1 != 0) {
    uVar2 = uVar1;
  }
  uVar1 = 0x1f;
  if (param_2 != 0) {
    for (; param_2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar1 = uVar1 ^ 0x1f;
  if (param_2 == 0) {
    uVar1 = (uVar2 ^ 0x1f) + 0x20;
  }
  return uVar1;
}



/* ===== 10039918  FUN_10039918  size=25 ===== */

int __cdecl FUN_10039918(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_2 != 0) {
    for (; (param_2 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  iVar2 = 0x20;
  if (param_2 != 0) {
    iVar2 = iVar1;
  }
  iVar1 = 0;
  if (param_1 != 0) {
    for (; (param_1 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  if (param_1 == 0) {
    iVar1 = iVar2 + 0x20;
  }
  return iVar1;
}



/* ===== 10039931  FUN_10039931  size=29 ===== */

void __cdecl FUN_10039931(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  *param_1 = param_4 + param_2;
  param_1[1] = param_5 + param_3 + (uint)CARRY4(param_4,param_2);
  *(bool *)(param_1 + 2) =
       CARRY4(param_5,param_3) || CARRY4(param_5 + param_3,(uint)CARRY4(param_4,param_2));
  return;
}



/* ===== 1003994e  FUN_1003994e  size=29 ===== */

void __cdecl FUN_1003994e(int *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  *param_1 = param_2 - param_4;
  param_1[1] = (param_3 - param_5) - (uint)(param_2 < param_4);
  *(bool *)(param_1 + 2) = param_3 < param_5 || param_3 - param_5 < (uint)(param_2 < param_4);
  return;
}



/* ===== 1003996b  FUN_1003996b  size=5 ===== */

void FUN_1003996b(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 100399b7  FUN_100399b7  size=93 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_100399b7(undefined8 param_1)

{
  char cVar1;
  ushort uVar2;
  byte bVar12;
  char cVar13;
  byte bVar14;
  char cVar15;
  byte bVar16;
  char cVar17;
  byte bVar18;
  char cVar19;
  byte bVar20;
  undefined1 auVar10 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 uVar3;
  undefined6 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  undefined1 auVar11 [16];
  
  auVar21._0_2_ = (ushort)param_1 >> 1;
  auVar21._2_2_ = (ushort)((ulonglong)param_1 >> 0x10) >> 1;
  auVar21._4_2_ = (ushort)((ulonglong)param_1 >> 0x20) >> 1;
  auVar21._6_2_ = (ushort)((ulonglong)param_1 >> 0x31);
  auVar21._8_8_ = 0;
  auVar21 = auVar21 & _DAT_100502f0;
  uVar2 = CONCAT11((char)((ulonglong)param_1 >> 8) - auVar21[1],(char)param_1 - auVar21[0]);
  uVar3 = CONCAT13((char)((ulonglong)param_1 >> 0x18) - auVar21[3],
                   CONCAT12((char)((ulonglong)param_1 >> 0x10) - auVar21[2],uVar2));
  uVar4 = CONCAT15((char)((ulonglong)param_1 >> 0x28) - auVar21[5],
                   CONCAT14((char)((ulonglong)param_1 >> 0x20) - auVar21[4],uVar3));
  uVar5 = CONCAT17((char)((ulonglong)param_1 >> 0x38) - auVar21[7],
                   CONCAT16((char)((ulonglong)param_1 >> 0x30) - auVar21[6],uVar4));
  auVar6._0_10_ = CONCAT19(-auVar21[9],CONCAT18(-auVar21[8],uVar5));
  auVar6[10] = -auVar21[10];
  auVar6[0xb] = -auVar21[0xb];
  auVar8[0xc] = -auVar21[0xc];
  auVar8._0_12_ = auVar6;
  auVar8[0xd] = -auVar21[0xd];
  auVar23[0xe] = -auVar21[0xe];
  auVar23._0_14_ = auVar8;
  auVar23[0xf] = -auVar21[0xf];
  auVar10._0_2_ = uVar2 >> 2;
  auVar10._2_2_ = (ushort)((uint)uVar3 >> 0x12);
  auVar10._4_2_ = (ushort)((uint6)uVar4 >> 0x22);
  auVar10._6_2_ = (ushort)((ulonglong)uVar5 >> 0x32);
  auVar10._8_2_ = (ushort)((unkuint10)auVar6._0_10_ >> 0x42);
  auVar10._10_2_ = auVar6._10_2_ >> 2;
  auVar10._12_2_ = auVar8._12_2_ >> 2;
  auVar10._14_2_ = auVar23._14_2_ >> 2;
  auVar23 = auVar23 & _DAT_10050300;
  auVar10 = auVar10 & _DAT_10050300;
  cVar1 = auVar10[0] + auVar23[0];
  bVar12 = auVar10[1] + auVar23[1];
  uVar2 = CONCAT11(bVar12,cVar1);
  cVar13 = auVar10[2] + auVar23[2];
  bVar14 = auVar10[3] + auVar23[3];
  uVar3 = CONCAT13(bVar14,CONCAT12(cVar13,uVar2));
  cVar15 = auVar10[4] + auVar23[4];
  bVar16 = auVar10[5] + auVar23[5];
  uVar4 = CONCAT15(bVar16,CONCAT14(cVar15,uVar3));
  cVar17 = auVar10[6] + auVar23[6];
  bVar18 = auVar10[7] + auVar23[7];
  uVar5 = CONCAT17(bVar18,CONCAT16(cVar17,uVar4));
  cVar19 = auVar10[8] + auVar23[8];
  bVar20 = auVar10[9] + auVar23[9];
  auVar7._0_10_ = CONCAT19(bVar20,CONCAT18(cVar19,uVar5));
  auVar7[10] = auVar10[10] + auVar23[10];
  auVar7[0xb] = auVar10[0xb] + auVar23[0xb];
  auVar9[0xc] = auVar10[0xc] + auVar23[0xc];
  auVar9._0_12_ = auVar7;
  auVar9[0xd] = auVar10[0xd] + auVar23[0xd];
  auVar11[0xe] = auVar10[0xe] + auVar23[0xe];
  auVar11._0_14_ = auVar9;
  auVar11[0xf] = auVar10[0xf] + auVar23[0xf];
  auVar22[0] = (char)(uVar2 >> 4) + cVar1;
  auVar22[1] = (bVar12 >> 4) + bVar12;
  auVar22[2] = (char)(ushort)((uint)uVar3 >> 0x14) + cVar13;
  auVar22[3] = (bVar14 >> 4) + bVar14;
  auVar22[4] = (char)(ushort)((uint6)uVar4 >> 0x24) + cVar15;
  auVar22[5] = (bVar16 >> 4) + bVar16;
  auVar22[6] = (char)(ushort)((ulonglong)uVar5 >> 0x34) + cVar17;
  auVar22[7] = (bVar18 >> 4) + bVar18;
  auVar22[8] = (char)(ushort)((unkuint10)auVar7._0_10_ >> 0x44) + cVar19;
  auVar22[9] = (bVar20 >> 4) + bVar20;
  auVar22[10] = (char)(auVar7._10_2_ >> 4) + auVar7[10];
  auVar22[0xb] = (auVar7[0xb] >> 4) + auVar7[0xb];
  auVar22[0xc] = (char)(auVar9._12_2_ >> 4) + auVar9[0xc];
  auVar22[0xd] = (auVar9[0xd] >> 4) + auVar9[0xd];
  auVar22[0xe] = (char)(auVar11._14_2_ >> 4) + auVar11[0xe];
  auVar22[0xf] = (auVar11[0xf] >> 4) + auVar11[0xf];
  auVar23 = psadbw((undefined1  [16])0x0,auVar22 & _DAT_10050310);
  return auVar23._0_4_;
}



/* ===== 10039a14  FUN_10039a14  size=41 ===== */

void __cdecl FUN_10039a14(uint *param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  bool bVar1;
  
  bVar1 = SCARRY4(param_3,param_5) == SCARRY4(param_3 + param_5,(uint)CARRY4(param_2,param_4));
  if (bVar1) {
    param_1[2] = param_2 + param_4;
    param_1[3] = param_3 + param_5 + (uint)CARRY4(param_2,param_4);
  }
  param_1[1] = 0;
  *param_1 = (uint)bVar1;
  return;
}



/* ===== 10039a3d  FUN_10039a3d  size=41 ===== */

void __cdecl FUN_10039a3d(uint *param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  bool bVar1;
  
  bVar1 = SBORROW4(param_3,param_5) == SBORROW4(param_3 - param_5,(uint)(param_2 < param_4));
  if (bVar1) {
    param_1[2] = param_2 - param_4;
    param_1[3] = (param_3 - param_5) - (uint)(param_2 < param_4);
  }
  param_1[1] = 0;
  *param_1 = (uint)bVar1;
  return;
}



/* ===== 10039a66  FUN_10039a66  size=34 ===== */

undefined8 __cdecl FUN_10039a66(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_2 >> (param_3 & 0x1f);
  if ((param_3 & 0x20) == 0) {
    uVar1 = uVar2;
    uVar2 = param_1 >> (param_3 & 0x1f) | param_2 << 0x20 - (param_3 & 0x1f);
  }
  return CONCAT44(uVar1,uVar2);
}



/* ===== 10039a88  FUN_10039a88  size=35 ===== */

undefined8 __cdecl FUN_10039a88(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((param_3 & 0x20) != 0) {
    uVar1 = param_2;
    param_2 = param_1;
  }
  return CONCAT44(param_2 << (param_3 & 0x1f) | uVar1 >> 0x20 - (param_3 & 0x1f),
                  uVar1 << (param_3 & 0x1f) | param_2 >> 0x20 - (param_3 & 0x1f));
}



/* ===== 10039aab  FUN_10039aab  size=49 ===== */

void __cdecl
FUN_10039aab(int *param_1,uint param_2,int param_3,uint param_4,int param_5,byte param_6)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_3 + param_5 + (uint)CARRY4(param_2,param_4);
  uVar1 = (uint)CARRY4((uint)param_6,param_2 + param_4);
  *param_1 = (uint)param_6 + param_2 + param_4;
  param_1[1] = iVar2 + uVar1;
  *(bool *)(param_1 + 2) =
       SCARRY4(iVar2,uVar1) !=
       (SCARRY4(param_3,param_5) != SCARRY4(param_3 + param_5,(uint)CARRY4(param_2,param_4)));
  return;
}



/* ===== 10039adc  FUN_10039adc  size=24 ===== */

undefined8 __cdecl FUN_10039adc(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (int)param_2 >> 0x1f;
  return CONCAT44(((param_2 ^ uVar1) - uVar1) - (uint)((param_1 ^ uVar1) < uVar1),
                  (param_1 ^ uVar1) - uVar1);
}



/* ===== 10039af4  FUN_10039af4  size=17 ===== */

undefined8 __cdecl FUN_10039af4(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44(param_4 + param_2 + (uint)CARRY4(param_3,param_1),param_3 + param_1);
}



/* ===== 10039b05  FUN_10039b05  size=29 ===== */

undefined8 __cdecl FUN_10039b05(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44((int)((ulonglong)param_3 * (ulonglong)param_1 >> 0x20) + param_3 * param_2 +
                  param_1 * param_4,(int)((ulonglong)param_3 * (ulonglong)param_1));
}



/* ===== 10039b22  FUN_10039b22  size=15 ===== */

undefined8 __cdecl FUN_10039b22(int param_1,int param_2)

{
  return CONCAT44(-(uint)(param_1 != 0) - param_2,-param_1);
}



/* ===== 10039b31  FUN_10039b31  size=34 ===== */

undefined8 __cdecl FUN_10039b31(uint param_1,int param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = param_1 << (param_3 & 0x1f);
  if ((param_3 & 0x20) == 0) {
    uVar1 = uVar2;
    uVar2 = param_2 << (param_3 & 0x1f) | param_1 >> 0x20 - (param_3 & 0x1f);
  }
  return CONCAT44(uVar2,uVar1);
}



/* ===== 10039b53  FUN_10039b53  size=35 ===== */

undefined8 __cdecl FUN_10039b53(uint param_1,int param_2,byte param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2 >> 0x1f;
  uVar2 = param_2 >> (param_3 & 0x1f);
  if ((param_3 & 0x20) == 0) {
    uVar1 = uVar2;
    uVar2 = param_1 >> (param_3 & 0x1f) | param_2 << 0x20 - (param_3 & 0x1f);
  }
  return CONCAT44(uVar1,uVar2);
}



/* ===== 10039b76  FUN_10039b76  size=17 ===== */

undefined8 __cdecl FUN_10039b76(uint param_1,int param_2,uint param_3,int param_4)

{
  return CONCAT44((param_2 - param_4) - (uint)(param_1 < param_3),param_1 - param_3);
}



/* ===== 10039b87  FUN_10039b87  size=49 ===== */

void __cdecl
FUN_10039b87(int *param_1,uint param_2,int param_3,uint param_4,int param_5,byte param_6)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (param_3 - param_5) - (uint)(param_2 < param_4);
  uVar1 = (uint)(param_2 - param_4 < (uint)param_6);
  *param_1 = (param_2 - param_4) - (uint)param_6;
  param_1[1] = iVar2 - uVar1;
  *(bool *)(param_1 + 2) =
       SBORROW4(iVar2,uVar1) !=
       (SBORROW4(param_3,param_5) != SBORROW4(param_3 - param_5,(uint)(param_2 < param_4)));
  return;
}



/* ===== 10039bb8  FUN_10039bb8  size=35 ===== */

uint __cdecl FUN_10039bb8(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = 0x3f;
  if (param_1 != 0) {
    uVar2 = uVar1;
  }
  uVar1 = 0x1f;
  if (param_2 != 0) {
    for (; param_2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar1 = uVar1 ^ 0x1f;
  if (param_2 == 0) {
    uVar1 = (uVar2 ^ 0x1f) + 0x20;
  }
  return uVar1;
}



/* ===== 10039bdb  FUN_10039bdb  size=25 ===== */

int __cdecl FUN_10039bdb(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  if (param_2 != 0) {
    for (; (param_2 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  iVar2 = 0x20;
  if (param_2 != 0) {
    iVar2 = iVar1;
  }
  iVar1 = 0;
  if (param_1 != 0) {
    for (; (param_1 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  if (param_1 == 0) {
    iVar1 = iVar2 + 0x20;
  }
  return iVar1;
}



/* ===== 10039bf4  FUN_10039bf4  size=29 ===== */

void __cdecl FUN_10039bf4(int *param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  *param_1 = param_2 + param_4;
  param_1[1] = param_3 + param_5 + (uint)CARRY4(param_2,param_4);
  *(bool *)(param_1 + 2) =
       SCARRY4(param_3,param_5) != SCARRY4(param_3 + param_5,(uint)CARRY4(param_2,param_4));
  return;
}



/* ===== 10039c11  FUN_10039c11  size=29 ===== */

void __cdecl FUN_10039c11(int *param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  *param_1 = param_2 - param_4;
  param_1[1] = (param_3 - param_5) - (uint)(param_2 < param_4);
  *(bool *)(param_1 + 2) =
       SBORROW4(param_3,param_5) != SBORROW4(param_3 - param_5,(uint)(param_2 < param_4));
  return;
}



/* ===== 10039c2e  FUN_10039c2e  size=24 ===== */

undefined8 __cdecl FUN_10039c2e(uint param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = (int)param_2 >> 0x1f;
  return CONCAT44(((param_2 ^ uVar1) - uVar1) - (uint)((param_1 ^ uVar1) < uVar1),
                  (param_1 ^ uVar1) - uVar1);
}



/* ===== 10039c46  FUN_10039c46  size=48 ===== */

uint __cdecl FUN_10039c46(uint param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  
  if ((SBORROW4(0,param_2) != SBORROW4(-param_2,(uint)(param_1 != 0))) !=
      (int)(-param_2 - (uint)(param_1 != 0)) < 0) {
    uVar3 = 0x1f;
    if (param_1 != 0) {
      for (; param_1 >> uVar3 == 0; uVar3 = uVar3 - 1) {
      }
    }
    uVar1 = 0x1f;
    if (param_2 != 0) {
      for (; param_2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
      }
    }
    uVar3 = uVar3 ^ 0x1f | 0x20;
    if (param_2 != 0) {
      uVar3 = uVar1 ^ 0x1f;
    }
    return uVar3 ^ 0x3f;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}



/* ===== 10039c9f  FUN_10039c9f  size=179 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_10039c9f(undefined8 param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  ushort uVar5;
  byte bVar15;
  char cVar16;
  byte bVar17;
  char cVar18;
  byte bVar19;
  char cVar20;
  byte bVar21;
  char cVar22;
  byte bVar23;
  undefined1 auVar13 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  char cVar27;
  ushort uVar28;
  byte bVar38;
  char cVar39;
  byte bVar40;
  char cVar41;
  byte bVar42;
  char cVar43;
  byte bVar44;
  char cVar45;
  byte bVar46;
  undefined1 auVar36 [16];
  undefined4 uVar6;
  undefined6 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [14];
  undefined1 auVar12 [14];
  undefined1 auVar14 [16];
  undefined4 uVar29;
  undefined6 uVar30;
  undefined8 uVar31;
  undefined1 auVar32 [12];
  undefined1 auVar33 [12];
  undefined1 auVar34 [14];
  undefined1 auVar35 [14];
  undefined1 auVar37 [16];
  
  auVar1._0_2_ = (ushort)param_2 >> 1;
  auVar1._2_2_ = (ushort)((ulonglong)param_2 >> 0x10) >> 1;
  auVar1._4_2_ = (ushort)((ulonglong)param_2 >> 0x20) >> 1;
  auVar1._6_2_ = (ushort)((ulonglong)param_2 >> 0x31);
  auVar1._8_8_ = 0;
  auVar26._0_2_ = (ushort)param_1 >> 1;
  auVar26._2_2_ = (ushort)((ulonglong)param_1 >> 0x10) >> 1;
  auVar26._4_2_ = (ushort)((ulonglong)param_1 >> 0x20) >> 1;
  auVar26._6_2_ = (ushort)((ulonglong)param_1 >> 0x31);
  auVar26._8_8_ = 0;
  auVar1 = auVar1 & _DAT_10050320;
  auVar26 = auVar26 & _DAT_10050320;
  uVar5 = CONCAT11((char)((ulonglong)param_2 >> 8) - auVar1[1],(char)param_2 - auVar1[0]);
  uVar6 = CONCAT13((char)((ulonglong)param_2 >> 0x18) - auVar1[3],
                   CONCAT12((char)((ulonglong)param_2 >> 0x10) - auVar1[2],uVar5));
  uVar7 = CONCAT15((char)((ulonglong)param_2 >> 0x28) - auVar1[5],
                   CONCAT14((char)((ulonglong)param_2 >> 0x20) - auVar1[4],uVar6));
  uVar8 = CONCAT17((char)((ulonglong)param_2 >> 0x38) - auVar1[7],
                   CONCAT16((char)((ulonglong)param_2 >> 0x30) - auVar1[6],uVar7));
  auVar9._0_10_ = CONCAT19(-auVar1[9],CONCAT18(-auVar1[8],uVar8));
  auVar9[10] = -auVar1[10];
  auVar9[0xb] = -auVar1[0xb];
  auVar11[0xc] = -auVar1[0xc];
  auVar11._0_12_ = auVar9;
  auVar11[0xd] = -auVar1[0xd];
  auVar24[0xe] = -auVar1[0xe];
  auVar24._0_14_ = auVar11;
  auVar24[0xf] = -auVar1[0xf];
  uVar28 = CONCAT11((char)((ulonglong)param_1 >> 8) - auVar26[1],(char)param_1 - auVar26[0]);
  uVar29 = CONCAT13((char)((ulonglong)param_1 >> 0x18) - auVar26[3],
                    CONCAT12((char)((ulonglong)param_1 >> 0x10) - auVar26[2],uVar28));
  uVar30 = CONCAT15((char)((ulonglong)param_1 >> 0x28) - auVar26[5],
                    CONCAT14((char)((ulonglong)param_1 >> 0x20) - auVar26[4],uVar29));
  uVar31 = CONCAT17((char)((ulonglong)param_1 >> 0x38) - auVar26[7],
                    CONCAT16((char)((ulonglong)param_1 >> 0x30) - auVar26[6],uVar30));
  auVar32._0_10_ = CONCAT19(-auVar26[9],CONCAT18(-auVar26[8],uVar31));
  auVar32[10] = -auVar26[10];
  auVar32[0xb] = -auVar26[0xb];
  auVar34[0xc] = -auVar26[0xc];
  auVar34._0_12_ = auVar32;
  auVar34[0xd] = -auVar26[0xd];
  auVar3[0xe] = -auVar26[0xe];
  auVar3._0_14_ = auVar34;
  auVar3[0xf] = -auVar26[0xf];
  auVar13._0_2_ = uVar5 >> 2;
  auVar13._2_2_ = (ushort)((uint)uVar6 >> 0x12);
  auVar13._4_2_ = (ushort)((uint6)uVar7 >> 0x22);
  auVar13._6_2_ = (ushort)((ulonglong)uVar8 >> 0x32);
  auVar13._8_2_ = (ushort)((unkuint10)auVar9._0_10_ >> 0x42);
  auVar13._10_2_ = auVar9._10_2_ >> 2;
  auVar13._12_2_ = auVar11._12_2_ >> 2;
  auVar13._14_2_ = auVar24._14_2_ >> 2;
  auVar36._0_2_ = uVar28 >> 2;
  auVar36._2_2_ = (ushort)((uint)uVar29 >> 0x12);
  auVar36._4_2_ = (ushort)((uint6)uVar30 >> 0x22);
  auVar36._6_2_ = (ushort)((ulonglong)uVar31 >> 0x32);
  auVar36._8_2_ = (ushort)((unkuint10)auVar32._0_10_ >> 0x42);
  auVar36._10_2_ = auVar32._10_2_ >> 2;
  auVar36._12_2_ = auVar34._12_2_ >> 2;
  auVar36._14_2_ = auVar3._14_2_ >> 2;
  auVar24 = auVar24 & _DAT_10050330;
  auVar13 = auVar13 & _DAT_10050330;
  auVar3 = auVar3 & _DAT_10050330;
  auVar36 = auVar36 & _DAT_10050330;
  cVar4 = auVar13[0] + auVar24[0];
  bVar15 = auVar13[1] + auVar24[1];
  uVar5 = CONCAT11(bVar15,cVar4);
  cVar16 = auVar13[2] + auVar24[2];
  bVar17 = auVar13[3] + auVar24[3];
  uVar6 = CONCAT13(bVar17,CONCAT12(cVar16,uVar5));
  cVar18 = auVar13[4] + auVar24[4];
  bVar19 = auVar13[5] + auVar24[5];
  uVar7 = CONCAT15(bVar19,CONCAT14(cVar18,uVar6));
  cVar20 = auVar13[6] + auVar24[6];
  bVar21 = auVar13[7] + auVar24[7];
  uVar8 = CONCAT17(bVar21,CONCAT16(cVar20,uVar7));
  cVar22 = auVar13[8] + auVar24[8];
  bVar23 = auVar13[9] + auVar24[9];
  auVar10._0_10_ = CONCAT19(bVar23,CONCAT18(cVar22,uVar8));
  auVar10[10] = auVar13[10] + auVar24[10];
  auVar10[0xb] = auVar13[0xb] + auVar24[0xb];
  auVar12[0xc] = auVar13[0xc] + auVar24[0xc];
  auVar12._0_12_ = auVar10;
  auVar12[0xd] = auVar13[0xd] + auVar24[0xd];
  auVar14[0xe] = auVar13[0xe] + auVar24[0xe];
  auVar14._0_14_ = auVar12;
  auVar14[0xf] = auVar13[0xf] + auVar24[0xf];
  cVar27 = auVar36[0] + auVar3[0];
  bVar38 = auVar36[1] + auVar3[1];
  uVar28 = CONCAT11(bVar38,cVar27);
  cVar39 = auVar36[2] + auVar3[2];
  bVar40 = auVar36[3] + auVar3[3];
  uVar29 = CONCAT13(bVar40,CONCAT12(cVar39,uVar28));
  cVar41 = auVar36[4] + auVar3[4];
  bVar42 = auVar36[5] + auVar3[5];
  uVar30 = CONCAT15(bVar42,CONCAT14(cVar41,uVar29));
  cVar43 = auVar36[6] + auVar3[6];
  bVar44 = auVar36[7] + auVar3[7];
  uVar31 = CONCAT17(bVar44,CONCAT16(cVar43,uVar30));
  cVar45 = auVar36[8] + auVar3[8];
  bVar46 = auVar36[9] + auVar3[9];
  auVar33._0_10_ = CONCAT19(bVar46,CONCAT18(cVar45,uVar31));
  auVar33[10] = auVar36[10] + auVar3[10];
  auVar33[0xb] = auVar36[0xb] + auVar3[0xb];
  auVar35[0xc] = auVar36[0xc] + auVar3[0xc];
  auVar35._0_12_ = auVar33;
  auVar35[0xd] = auVar36[0xd] + auVar3[0xd];
  auVar37[0xe] = auVar36[0xe] + auVar3[0xe];
  auVar37._0_14_ = auVar35;
  auVar37[0xf] = auVar36[0xf] + auVar3[0xf];
  auVar25[0] = (char)(uVar5 >> 4) + cVar4;
  auVar25[1] = (bVar15 >> 4) + bVar15;
  auVar25[2] = (char)(ushort)((uint)uVar6 >> 0x14) + cVar16;
  auVar25[3] = (bVar17 >> 4) + bVar17;
  auVar25[4] = (char)(ushort)((uint6)uVar7 >> 0x24) + cVar18;
  auVar25[5] = (bVar19 >> 4) + bVar19;
  auVar25[6] = (char)(ushort)((ulonglong)uVar8 >> 0x34) + cVar20;
  auVar25[7] = (bVar21 >> 4) + bVar21;
  auVar25[8] = (char)(ushort)((unkuint10)auVar10._0_10_ >> 0x44) + cVar22;
  auVar25[9] = (bVar23 >> 4) + bVar23;
  auVar25[10] = (char)(auVar10._10_2_ >> 4) + auVar10[10];
  auVar25[0xb] = (auVar10[0xb] >> 4) + auVar10[0xb];
  auVar25[0xc] = (char)(auVar12._12_2_ >> 4) + auVar12[0xc];
  auVar25[0xd] = (auVar12[0xd] >> 4) + auVar12[0xd];
  auVar25[0xe] = (char)(auVar14._14_2_ >> 4) + auVar14[0xe];
  auVar25[0xf] = (auVar14[0xf] >> 4) + auVar14[0xf];
  auVar2[0] = (char)(uVar28 >> 4) + cVar27;
  auVar2[1] = (bVar38 >> 4) + bVar38;
  auVar2[2] = (char)(ushort)((uint)uVar29 >> 0x14) + cVar39;
  auVar2[3] = (bVar40 >> 4) + bVar40;
  auVar2[4] = (char)(ushort)((uint6)uVar30 >> 0x24) + cVar41;
  auVar2[5] = (bVar42 >> 4) + bVar42;
  auVar2[6] = (char)(ushort)((ulonglong)uVar31 >> 0x34) + cVar43;
  auVar2[7] = (bVar44 >> 4) + bVar44;
  auVar2[8] = (char)(ushort)((unkuint10)auVar33._0_10_ >> 0x44) + cVar45;
  auVar2[9] = (bVar46 >> 4) + bVar46;
  auVar2[10] = (char)(auVar33._10_2_ >> 4) + auVar33[10];
  auVar2[0xb] = (auVar33[0xb] >> 4) + auVar33[0xb];
  auVar2[0xc] = (char)(auVar35._12_2_ >> 4) + auVar35[0xc];
  auVar2[0xd] = (auVar35[0xd] >> 4) + auVar35[0xd];
  auVar2[0xe] = (char)(auVar37._14_2_ >> 4) + auVar37[0xe];
  auVar2[0xf] = (auVar37[0xf] >> 4) + auVar37[0xf];
  auVar3 = psadbw(auVar25 & _DAT_10050340,(undefined1  [16])0x0);
  auVar1 = psadbw(auVar2 & _DAT_10050340,(undefined1  [16])0x0);
  return auVar1._0_4_ + auVar3._0_4_;
}



/* ===== 10039d52  FUN_10039d52  size=80 ===== */

void __cdecl FUN_10039d52(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  uVar1 = (uint)(CARRY4(in_stack_00000028,in_stack_00000018) ||
                CARRY4(in_stack_00000028 + in_stack_00000018,
                       (uint)CARRY4(in_stack_00000024,in_stack_00000014)));
  uVar2 = (uint)(CARRY4(in_stack_0000002c,in_stack_0000001c) ||
                CARRY4(in_stack_0000002c + in_stack_0000001c,uVar1));
  uVar3 = in_stack_00000030 + in_stack_00000020;
  if (!CARRY4(in_stack_00000030,in_stack_00000020) && !CARRY4(uVar3,uVar2)) {
    param_1[4] = in_stack_00000024 + in_stack_00000014;
    param_1[5] = in_stack_00000028 + in_stack_00000018 +
                 (uint)CARRY4(in_stack_00000024,in_stack_00000014);
    param_1[6] = in_stack_0000002c + in_stack_0000001c + uVar1;
    param_1[7] = uVar3 + uVar2;
  }
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = (uint)(!CARRY4(in_stack_00000030,in_stack_00000020) && !CARRY4(uVar3,uVar2));
  return;
}



/* ===== 10039da2  FUN_10039da2  size=98 ===== */

void __cdecl FUN_10039da2(uint *param_1)

{
  uint uVar1;
  bool bVar2;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  bVar2 = (uint)(in_stack_0000001c < in_stack_0000002c ||
                in_stack_0000001c - in_stack_0000002c <
                (uint)(in_stack_00000018 < in_stack_00000028 ||
                      in_stack_00000018 - in_stack_00000028 <
                      (uint)(in_stack_00000014 < in_stack_00000024))) <=
          in_stack_00000020 - in_stack_00000030;
  if (in_stack_00000030 <= in_stack_00000020 && bVar2) {
    param_1[4] = in_stack_00000014 - in_stack_00000024;
    uVar1 = (uint)(in_stack_00000018 < in_stack_00000028 ||
                  in_stack_00000018 - in_stack_00000028 <
                  (uint)(in_stack_00000014 < in_stack_00000024));
    param_1[5] = (in_stack_00000018 - in_stack_00000028) -
                 (uint)(in_stack_00000014 < in_stack_00000024);
    param_1[6] = (in_stack_0000001c - in_stack_0000002c) - uVar1;
    param_1[7] = (in_stack_00000020 - in_stack_00000030) -
                 (uint)(in_stack_0000001c < in_stack_0000002c ||
                       in_stack_0000001c - in_stack_0000002c < uVar1);
  }
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = (uint)(in_stack_00000030 <= in_stack_00000020 && bVar2);
  return;
}



/* ===== 10039e04  FUN_10039e04  size=112 ===== */

uint * __cdecl FUN_10039e04(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte in_stack_00000024;
  uint local_40 [12];
  
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  uVar4 = (uint)(in_stack_00000024 >> 3 & 0xc);
  uVar1 = *(uint *)((int)local_40 + uVar4 + 4);
  uVar2 = *(uint *)((int)local_40 + uVar4);
  uVar3 = *(uint *)((int)local_40 + uVar4 + 8);
  uVar4 = *(uint *)((int)local_40 + uVar4 + 0xc);
  param_1[3] = uVar4 >> (in_stack_00000024 & 0x1f);
  param_1[2] = uVar3 >> (in_stack_00000024 & 0x1f) | uVar4 << 0x20 - (in_stack_00000024 & 0x1f);
  param_1[1] = uVar1 >> (in_stack_00000024 & 0x1f) | uVar3 << 0x20 - (in_stack_00000024 & 0x1f);
  *param_1 = uVar2 >> (in_stack_00000024 & 0x1f) | uVar1 << 0x20 - (in_stack_00000024 & 0x1f);
  return param_1;
}



/* ===== 10039e74  FUN_10039e74  size=121 ===== */

void __cdecl FUN_10039e74(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  byte in_stack_00000024;
  
  uVar4 = in_stack_0000001c;
  uVar3 = in_stack_00000018;
  if ((in_stack_00000024 & 0x40) != 0) {
    uVar4 = in_stack_00000014;
    in_stack_00000014 = in_stack_0000001c;
    uVar3 = in_stack_00000020;
    in_stack_00000020 = in_stack_00000018;
  }
  uVar5 = in_stack_00000014;
  uVar1 = uVar3;
  uVar2 = uVar4;
  if ((in_stack_00000024 & 0x20) != 0) {
    uVar5 = in_stack_00000020;
    uVar1 = in_stack_00000014;
    uVar2 = uVar3;
    in_stack_00000020 = uVar4;
  }
  param_1[3] = in_stack_00000020 << (in_stack_00000024 & 0x1f) |
               uVar2 >> 0x20 - (in_stack_00000024 & 0x1f);
  param_1[2] = uVar2 << (in_stack_00000024 & 0x1f) | uVar1 >> 0x20 - (in_stack_00000024 & 0x1f);
  param_1[1] = uVar1 << (in_stack_00000024 & 0x1f) | uVar5 >> 0x20 - (in_stack_00000024 & 0x1f);
  *param_1 = uVar5 << (in_stack_00000024 & 0x1f) |
             in_stack_00000020 >> 0x20 - (in_stack_00000024 & 0x1f);
  return;
}



/* ===== 10039eed  FUN_10039eed  size=84 ===== */

void __cdecl FUN_10039eed(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  byte in_stack_00000034;
  
  uVar7 = in_stack_00000028 + in_stack_00000018 + (uint)CARRY4(in_stack_00000024,in_stack_00000014);
  uVar1 = (uint)(CARRY4(in_stack_00000028,in_stack_00000018) ||
                CARRY4(in_stack_00000028 + in_stack_00000018,
                       (uint)CARRY4(in_stack_00000024,in_stack_00000014)));
  uVar6 = in_stack_0000002c + in_stack_0000001c + uVar1;
  uVar1 = (uint)(CARRY4(in_stack_0000002c,in_stack_0000001c) ||
                CARRY4(in_stack_0000002c + in_stack_0000001c,uVar1));
  uVar5 = in_stack_00000030 + in_stack_00000020 + uVar1;
  uVar2 = (uint)CARRY4((uint)in_stack_00000034,in_stack_00000024 + in_stack_00000014);
  uVar3 = (uint)CARRY4(uVar7,uVar2);
  uVar4 = (uint)CARRY4(uVar6,uVar3);
  param_1[2] = uVar6 + uVar3;
  *param_1 = (uint)in_stack_00000034 + in_stack_00000024 + in_stack_00000014;
  param_1[1] = uVar7 + uVar2;
  param_1[3] = uVar5 + uVar4;
  *(bool *)(param_1 + 4) =
       CARRY4(uVar5,uVar4) !=
       (CARRY4(in_stack_00000030,in_stack_00000020) ||
       CARRY4(in_stack_00000030 + in_stack_00000020,uVar1));
  return;
}



/* ===== 10039f41  FUN_10039f41  size=11 ===== */

void FUN_10039f41(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 10039f81  FUN_10039f81  size=171 ===== */

undefined4 * __cdecl FUN_10039f81(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  
  uVar4 = (uint)((ulonglong)in_stack_00000014 * (ulonglong)in_stack_0000002c);
  uVar5 = (uint)((ulonglong)in_stack_0000001c * (ulonglong)in_stack_00000024);
  lVar3 = (ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000014 +
          ((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000014 >> 0x20);
  uVar7 = (uint)lVar3;
  uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar8 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000018 >> 0x20);
  uVar6 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000018);
  uVar1 = (uint)CARRY4(uVar6,uVar7);
  uVar2 = uVar8 + uVar9;
  *(ulonglong *)(param_1 + 2) =
       (ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000018 +
       (ulonglong)CONCAT14(CARRY4(uVar8,uVar9) || CARRY4(uVar2,uVar1),uVar2 + uVar1) +
       CONCAT44(in_stack_00000020 * in_stack_00000024 +
                (int)((ulonglong)in_stack_0000001c * (ulonglong)in_stack_00000024 >> 0x20) +
                in_stack_0000001c * in_stack_00000028 +
                (int)((ulonglong)in_stack_00000014 * (ulonglong)in_stack_0000002c >> 0x20) +
                in_stack_00000018 * in_stack_0000002c + in_stack_00000030 * in_stack_00000014 +
                (uint)CARRY4(uVar5,uVar4),uVar5 + uVar4);
  *param_1 = (int)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000014);
  param_1[1] = uVar6 + uVar7;
  return param_1;
}



/* ===== 1003a02c  FUN_1003a02c  size=55 ===== */

void __cdecl FUN_1003a02c(int *param_1)

{
  uint uVar1;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  
  *param_1 = -in_stack_00000014;
  uVar1 = (uint)(in_stack_00000018 != 0 || (uint)-in_stack_00000018 < (uint)(in_stack_00000014 != 0)
                );
  param_1[1] = -in_stack_00000018 - (uint)(in_stack_00000014 != 0);
  param_1[2] = -in_stack_0000001c - uVar1;
  param_1[3] = -(uint)(in_stack_0000001c != 0 || (uint)-in_stack_0000001c < uVar1) -
               in_stack_00000020;
  return;
}



/* ===== 1003a063  FUN_1003a063  size=117 ===== */

int * __cdecl FUN_1003a063(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte in_stack_00000024;
  uint local_30 [8];
  
  iVar4 = (int)(char)-(in_stack_00000024 >> 3 & 0xc);
  uVar1 = *(uint *)((int)local_30 + iVar4 + 8);
  uVar2 = *(uint *)((int)local_30 + iVar4 + 4);
  uVar3 = *(uint *)((int)local_30 + iVar4);
  param_1[3] = *(int *)((int)local_30 + iVar4 + 0xc) << (in_stack_00000024 & 0x1f) |
               uVar1 >> 0x20 - (in_stack_00000024 & 0x1f);
  param_1[2] = uVar1 << (in_stack_00000024 & 0x1f) | uVar2 >> 0x20 - (in_stack_00000024 & 0x1f);
  param_1[1] = uVar2 << (in_stack_00000024 & 0x1f) | uVar3 >> 0x20 - (in_stack_00000024 & 0x1f);
  *param_1 = uVar3 << (in_stack_00000024 & 0x1f);
  return param_1;
}



/* ===== 1003a0d8  FUN_1003a0d8  size=112 ===== */

uint * __cdecl FUN_1003a0d8(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte in_stack_00000024;
  uint local_40 [12];
  
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  uVar4 = (uint)(in_stack_00000024 >> 3 & 0xc);
  uVar1 = *(uint *)((int)local_40 + uVar4 + 4);
  uVar2 = *(uint *)((int)local_40 + uVar4);
  uVar3 = *(uint *)((int)local_40 + uVar4 + 8);
  uVar4 = *(uint *)((int)local_40 + uVar4 + 0xc);
  param_1[3] = uVar4 >> (in_stack_00000024 & 0x1f);
  param_1[2] = uVar3 >> (in_stack_00000024 & 0x1f) | uVar4 << 0x20 - (in_stack_00000024 & 0x1f);
  param_1[1] = uVar1 >> (in_stack_00000024 & 0x1f) | uVar3 << 0x20 - (in_stack_00000024 & 0x1f);
  *param_1 = uVar2 >> (in_stack_00000024 & 0x1f) | uVar1 << 0x20 - (in_stack_00000024 & 0x1f);
  return param_1;
}



/* ===== 1003a148  FUN_1003a148  size=53 ===== */

void __cdecl FUN_1003a148(int *param_1)

{
  uint uVar1;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  
  *param_1 = in_stack_00000014 - in_stack_00000024;
  uVar1 = (uint)(in_stack_00000018 < in_stack_00000028 ||
                in_stack_00000018 - in_stack_00000028 <
                (uint)(in_stack_00000014 < in_stack_00000024));
  param_1[1] = (in_stack_00000018 - in_stack_00000028) -
               (uint)(in_stack_00000014 < in_stack_00000024);
  param_1[2] = (in_stack_0000001c - in_stack_0000002c) - uVar1;
  param_1[3] = (in_stack_00000020 - in_stack_00000030) -
               (uint)(in_stack_0000001c < in_stack_0000002c ||
                     in_stack_0000001c - in_stack_0000002c < uVar1);
  return;
}



/* ===== 1003a17d  FUN_1003a17d  size=84 ===== */

void __cdecl FUN_1003a17d(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  byte in_stack_00000034;
  
  uVar7 = (in_stack_00000018 - in_stack_00000028) - (uint)(in_stack_00000014 < in_stack_00000024);
  uVar1 = (uint)(in_stack_00000018 < in_stack_00000028 ||
                in_stack_00000018 - in_stack_00000028 <
                (uint)(in_stack_00000014 < in_stack_00000024));
  uVar6 = (in_stack_0000001c - in_stack_0000002c) - uVar1;
  uVar1 = (uint)(in_stack_0000001c < in_stack_0000002c ||
                in_stack_0000001c - in_stack_0000002c < uVar1);
  uVar5 = (in_stack_00000020 - in_stack_00000030) - uVar1;
  uVar2 = (uint)(in_stack_00000014 - in_stack_00000024 < (uint)in_stack_00000034);
  uVar3 = (uint)(uVar7 < uVar2);
  uVar4 = (uint)(uVar6 < uVar3);
  param_1[2] = uVar6 - uVar3;
  *param_1 = (in_stack_00000014 - in_stack_00000024) - (uint)in_stack_00000034;
  param_1[1] = uVar7 - uVar2;
  param_1[3] = uVar5 - uVar4;
  *(bool *)(param_1 + 4) =
       uVar5 < uVar4 !=
       (in_stack_00000020 < in_stack_00000030 || in_stack_00000020 - in_stack_00000030 < uVar1);
  return;
}



/* ===== 1003a1d1  FUN_1003a1d1  size=84 ===== */

uint __cdecl FUN_1003a1d1(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0x1f;
  if (param_3 != 0) {
    for (; param_3 >> uVar2 == 0; uVar2 = uVar2 - 1) {
    }
  }
  uVar1 = 0x1f;
  if (param_4 != 0) {
    for (; param_4 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = uVar2 ^ 0x1f | 0x20;
  if (param_4 != 0) {
    uVar2 = uVar1 ^ 0x1f;
  }
  uVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar3 = 0x3f;
  if (param_1 != 0) {
    uVar3 = uVar1;
  }
  uVar1 = 0x1f;
  if (param_2 != 0) {
    for (; param_2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar1 = uVar1 ^ 0x1f;
  if (param_2 == 0) {
    uVar1 = (uVar3 ^ 0x1f) + 0x20;
  }
  uVar1 = uVar1 + 0x40;
  if (param_3 != 0 || param_4 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}



/* ===== 1003a225  FUN_1003a225  size=63 ===== */

int __cdecl FUN_1003a225(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (param_2 != 0) {
    for (; (param_2 >> iVar2 & 1) == 0; iVar2 = iVar2 + 1) {
    }
  }
  iVar1 = 0;
  if (param_1 != 0) {
    for (; (param_1 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  iVar2 = iVar2 + 0x20;
  if (param_1 != 0) {
    iVar2 = iVar1;
  }
  iVar1 = 0;
  if (param_4 != 0) {
    for (; (param_4 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  iVar3 = 0x20;
  if (param_4 != 0) {
    iVar3 = iVar1;
  }
  iVar1 = 0;
  if (param_3 != 0) {
    for (; (param_3 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  if (param_3 == 0) {
    iVar1 = iVar3 + 0x20;
  }
  iVar1 = iVar1 + 0x40;
  if (param_1 != 0 || param_2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}



/* ===== 1003a264  FUN_1003a264  size=57 ===== */

void __cdecl FUN_1003a264(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  *param_1 = in_stack_00000024 + in_stack_00000014;
  uVar1 = (uint)(CARRY4(in_stack_00000028,in_stack_00000018) ||
                CARRY4(in_stack_00000028 + in_stack_00000018,
                       (uint)CARRY4(in_stack_00000024,in_stack_00000014)));
  param_1[1] = in_stack_00000028 + in_stack_00000018 +
               (uint)CARRY4(in_stack_00000024,in_stack_00000014);
  uVar2 = (uint)(CARRY4(in_stack_0000002c,in_stack_0000001c) ||
                CARRY4(in_stack_0000002c + in_stack_0000001c,uVar1));
  param_1[2] = in_stack_0000002c + in_stack_0000001c + uVar1;
  param_1[3] = in_stack_00000030 + in_stack_00000020 + uVar2;
  *(bool *)(param_1 + 4) =
       CARRY4(in_stack_00000030,in_stack_00000020) ||
       CARRY4(in_stack_00000030 + in_stack_00000020,uVar2);
  return;
}



/* ===== 1003a29d  FUN_1003a29d  size=57 ===== */

void __cdecl FUN_1003a29d(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  *param_1 = in_stack_00000014 - in_stack_00000024;
  uVar1 = (uint)(in_stack_00000018 < in_stack_00000028 ||
                in_stack_00000018 - in_stack_00000028 <
                (uint)(in_stack_00000014 < in_stack_00000024));
  param_1[1] = (in_stack_00000018 - in_stack_00000028) -
               (uint)(in_stack_00000014 < in_stack_00000024);
  uVar2 = (uint)(in_stack_0000001c < in_stack_0000002c ||
                in_stack_0000001c - in_stack_0000002c < uVar1);
  param_1[2] = (in_stack_0000001c - in_stack_0000002c) - uVar1;
  param_1[3] = (in_stack_00000020 - in_stack_00000030) - uVar2;
  *(bool *)(param_1 + 4) =
       in_stack_00000020 < in_stack_00000030 || in_stack_00000020 - in_stack_00000030 < uVar2;
  return;
}



/* ===== 1003a2d6  FUN_1003a2d6  size=11 ===== */

void FUN_1003a2d6(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}



/* ===== 1003a38b  FUN_1003a38b  size=179 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_1003a38b(undefined8 param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  ushort uVar5;
  byte bVar15;
  char cVar16;
  byte bVar17;
  char cVar18;
  byte bVar19;
  char cVar20;
  byte bVar21;
  char cVar22;
  byte bVar23;
  undefined1 auVar13 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  char cVar27;
  ushort uVar28;
  byte bVar38;
  char cVar39;
  byte bVar40;
  char cVar41;
  byte bVar42;
  char cVar43;
  byte bVar44;
  char cVar45;
  byte bVar46;
  undefined1 auVar36 [16];
  undefined4 uVar6;
  undefined6 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [14];
  undefined1 auVar12 [14];
  undefined1 auVar14 [16];
  undefined4 uVar29;
  undefined6 uVar30;
  undefined8 uVar31;
  undefined1 auVar32 [12];
  undefined1 auVar33 [12];
  undefined1 auVar34 [14];
  undefined1 auVar35 [14];
  undefined1 auVar37 [16];
  
  auVar1._0_2_ = (ushort)param_2 >> 1;
  auVar1._2_2_ = (ushort)((ulonglong)param_2 >> 0x10) >> 1;
  auVar1._4_2_ = (ushort)((ulonglong)param_2 >> 0x20) >> 1;
  auVar1._6_2_ = (ushort)((ulonglong)param_2 >> 0x31);
  auVar1._8_8_ = 0;
  auVar26._0_2_ = (ushort)param_1 >> 1;
  auVar26._2_2_ = (ushort)((ulonglong)param_1 >> 0x10) >> 1;
  auVar26._4_2_ = (ushort)((ulonglong)param_1 >> 0x20) >> 1;
  auVar26._6_2_ = (ushort)((ulonglong)param_1 >> 0x31);
  auVar26._8_8_ = 0;
  auVar1 = auVar1 & _DAT_10050350;
  auVar26 = auVar26 & _DAT_10050350;
  uVar5 = CONCAT11((char)((ulonglong)param_2 >> 8) - auVar1[1],(char)param_2 - auVar1[0]);
  uVar6 = CONCAT13((char)((ulonglong)param_2 >> 0x18) - auVar1[3],
                   CONCAT12((char)((ulonglong)param_2 >> 0x10) - auVar1[2],uVar5));
  uVar7 = CONCAT15((char)((ulonglong)param_2 >> 0x28) - auVar1[5],
                   CONCAT14((char)((ulonglong)param_2 >> 0x20) - auVar1[4],uVar6));
  uVar8 = CONCAT17((char)((ulonglong)param_2 >> 0x38) - auVar1[7],
                   CONCAT16((char)((ulonglong)param_2 >> 0x30) - auVar1[6],uVar7));
  auVar9._0_10_ = CONCAT19(-auVar1[9],CONCAT18(-auVar1[8],uVar8));
  auVar9[10] = -auVar1[10];
  auVar9[0xb] = -auVar1[0xb];
  auVar11[0xc] = -auVar1[0xc];
  auVar11._0_12_ = auVar9;
  auVar11[0xd] = -auVar1[0xd];
  auVar24[0xe] = -auVar1[0xe];
  auVar24._0_14_ = auVar11;
  auVar24[0xf] = -auVar1[0xf];
  uVar28 = CONCAT11((char)((ulonglong)param_1 >> 8) - auVar26[1],(char)param_1 - auVar26[0]);
  uVar29 = CONCAT13((char)((ulonglong)param_1 >> 0x18) - auVar26[3],
                    CONCAT12((char)((ulonglong)param_1 >> 0x10) - auVar26[2],uVar28));
  uVar30 = CONCAT15((char)((ulonglong)param_1 >> 0x28) - auVar26[5],
                    CONCAT14((char)((ulonglong)param_1 >> 0x20) - auVar26[4],uVar29));
  uVar31 = CONCAT17((char)((ulonglong)param_1 >> 0x38) - auVar26[7],
                    CONCAT16((char)((ulonglong)param_1 >> 0x30) - auVar26[6],uVar30));
  auVar32._0_10_ = CONCAT19(-auVar26[9],CONCAT18(-auVar26[8],uVar31));
  auVar32[10] = -auVar26[10];
  auVar32[0xb] = -auVar26[0xb];
  auVar34[0xc] = -auVar26[0xc];
  auVar34._0_12_ = auVar32;
  auVar34[0xd] = -auVar26[0xd];
  auVar3[0xe] = -auVar26[0xe];
  auVar3._0_14_ = auVar34;
  auVar3[0xf] = -auVar26[0xf];
  auVar13._0_2_ = uVar5 >> 2;
  auVar13._2_2_ = (ushort)((uint)uVar6 >> 0x12);
  auVar13._4_2_ = (ushort)((uint6)uVar7 >> 0x22);
  auVar13._6_2_ = (ushort)((ulonglong)uVar8 >> 0x32);
  auVar13._8_2_ = (ushort)((unkuint10)auVar9._0_10_ >> 0x42);
  auVar13._10_2_ = auVar9._10_2_ >> 2;
  auVar13._12_2_ = auVar11._12_2_ >> 2;
  auVar13._14_2_ = auVar24._14_2_ >> 2;
  auVar36._0_2_ = uVar28 >> 2;
  auVar36._2_2_ = (ushort)((uint)uVar29 >> 0x12);
  auVar36._4_2_ = (ushort)((uint6)uVar30 >> 0x22);
  auVar36._6_2_ = (ushort)((ulonglong)uVar31 >> 0x32);
  auVar36._8_2_ = (ushort)((unkuint10)auVar32._0_10_ >> 0x42);
  auVar36._10_2_ = auVar32._10_2_ >> 2;
  auVar36._12_2_ = auVar34._12_2_ >> 2;
  auVar36._14_2_ = auVar3._14_2_ >> 2;
  auVar24 = auVar24 & _DAT_10050360;
  auVar13 = auVar13 & _DAT_10050360;
  auVar3 = auVar3 & _DAT_10050360;
  auVar36 = auVar36 & _DAT_10050360;
  cVar4 = auVar13[0] + auVar24[0];
  bVar15 = auVar13[1] + auVar24[1];
  uVar5 = CONCAT11(bVar15,cVar4);
  cVar16 = auVar13[2] + auVar24[2];
  bVar17 = auVar13[3] + auVar24[3];
  uVar6 = CONCAT13(bVar17,CONCAT12(cVar16,uVar5));
  cVar18 = auVar13[4] + auVar24[4];
  bVar19 = auVar13[5] + auVar24[5];
  uVar7 = CONCAT15(bVar19,CONCAT14(cVar18,uVar6));
  cVar20 = auVar13[6] + auVar24[6];
  bVar21 = auVar13[7] + auVar24[7];
  uVar8 = CONCAT17(bVar21,CONCAT16(cVar20,uVar7));
  cVar22 = auVar13[8] + auVar24[8];
  bVar23 = auVar13[9] + auVar24[9];
  auVar10._0_10_ = CONCAT19(bVar23,CONCAT18(cVar22,uVar8));
  auVar10[10] = auVar13[10] + auVar24[10];
  auVar10[0xb] = auVar13[0xb] + auVar24[0xb];
  auVar12[0xc] = auVar13[0xc] + auVar24[0xc];
  auVar12._0_12_ = auVar10;
  auVar12[0xd] = auVar13[0xd] + auVar24[0xd];
  auVar14[0xe] = auVar13[0xe] + auVar24[0xe];
  auVar14._0_14_ = auVar12;
  auVar14[0xf] = auVar13[0xf] + auVar24[0xf];
  cVar27 = auVar36[0] + auVar3[0];
  bVar38 = auVar36[1] + auVar3[1];
  uVar28 = CONCAT11(bVar38,cVar27);
  cVar39 = auVar36[2] + auVar3[2];
  bVar40 = auVar36[3] + auVar3[3];
  uVar29 = CONCAT13(bVar40,CONCAT12(cVar39,uVar28));
  cVar41 = auVar36[4] + auVar3[4];
  bVar42 = auVar36[5] + auVar3[5];
  uVar30 = CONCAT15(bVar42,CONCAT14(cVar41,uVar29));
  cVar43 = auVar36[6] + auVar3[6];
  bVar44 = auVar36[7] + auVar3[7];
  uVar31 = CONCAT17(bVar44,CONCAT16(cVar43,uVar30));
  cVar45 = auVar36[8] + auVar3[8];
  bVar46 = auVar36[9] + auVar3[9];
  auVar33._0_10_ = CONCAT19(bVar46,CONCAT18(cVar45,uVar31));
  auVar33[10] = auVar36[10] + auVar3[10];
  auVar33[0xb] = auVar36[0xb] + auVar3[0xb];
  auVar35[0xc] = auVar36[0xc] + auVar3[0xc];
  auVar35._0_12_ = auVar33;
  auVar35[0xd] = auVar36[0xd] + auVar3[0xd];
  auVar37[0xe] = auVar36[0xe] + auVar3[0xe];
  auVar37._0_14_ = auVar35;
  auVar37[0xf] = auVar36[0xf] + auVar3[0xf];
  auVar25[0] = (char)(uVar5 >> 4) + cVar4;
  auVar25[1] = (bVar15 >> 4) + bVar15;
  auVar25[2] = (char)(ushort)((uint)uVar6 >> 0x14) + cVar16;
  auVar25[3] = (bVar17 >> 4) + bVar17;
  auVar25[4] = (char)(ushort)((uint6)uVar7 >> 0x24) + cVar18;
  auVar25[5] = (bVar19 >> 4) + bVar19;
  auVar25[6] = (char)(ushort)((ulonglong)uVar8 >> 0x34) + cVar20;
  auVar25[7] = (bVar21 >> 4) + bVar21;
  auVar25[8] = (char)(ushort)((unkuint10)auVar10._0_10_ >> 0x44) + cVar22;
  auVar25[9] = (bVar23 >> 4) + bVar23;
  auVar25[10] = (char)(auVar10._10_2_ >> 4) + auVar10[10];
  auVar25[0xb] = (auVar10[0xb] >> 4) + auVar10[0xb];
  auVar25[0xc] = (char)(auVar12._12_2_ >> 4) + auVar12[0xc];
  auVar25[0xd] = (auVar12[0xd] >> 4) + auVar12[0xd];
  auVar25[0xe] = (char)(auVar14._14_2_ >> 4) + auVar14[0xe];
  auVar25[0xf] = (auVar14[0xf] >> 4) + auVar14[0xf];
  auVar2[0] = (char)(uVar28 >> 4) + cVar27;
  auVar2[1] = (bVar38 >> 4) + bVar38;
  auVar2[2] = (char)(ushort)((uint)uVar29 >> 0x14) + cVar39;
  auVar2[3] = (bVar40 >> 4) + bVar40;
  auVar2[4] = (char)(ushort)((uint6)uVar30 >> 0x24) + cVar41;
  auVar2[5] = (bVar42 >> 4) + bVar42;
  auVar2[6] = (char)(ushort)((ulonglong)uVar31 >> 0x34) + cVar43;
  auVar2[7] = (bVar44 >> 4) + bVar44;
  auVar2[8] = (char)(ushort)((unkuint10)auVar33._0_10_ >> 0x44) + cVar45;
  auVar2[9] = (bVar46 >> 4) + bVar46;
  auVar2[10] = (char)(auVar33._10_2_ >> 4) + auVar33[10];
  auVar2[0xb] = (auVar33[0xb] >> 4) + auVar33[0xb];
  auVar2[0xc] = (char)(auVar35._12_2_ >> 4) + auVar35[0xc];
  auVar2[0xd] = (auVar35[0xd] >> 4) + auVar35[0xd];
  auVar2[0xe] = (char)(auVar37._14_2_ >> 4) + auVar37[0xe];
  auVar2[0xf] = (auVar37[0xf] >> 4) + auVar37[0xf];
  auVar3 = psadbw(auVar25 & _DAT_10050370,(undefined1  [16])0x0);
  auVar1 = psadbw(auVar2 & _DAT_10050370,(undefined1  [16])0x0);
  return auVar1._0_4_ + auVar3._0_4_;
}



/* ===== 1003a43e  FUN_1003a43e  size=80 ===== */

void __cdecl FUN_1003a43e(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  
  uVar1 = (uint)(CARRY4(in_stack_00000018,in_stack_00000028) ||
                CARRY4(in_stack_00000018 + in_stack_00000028,
                       (uint)CARRY4(in_stack_00000014,in_stack_00000024)));
  uVar2 = (uint)(CARRY4(in_stack_0000001c,in_stack_0000002c) ||
                CARRY4(in_stack_0000001c + in_stack_0000002c,uVar1));
  bVar3 = SCARRY4(in_stack_00000020,in_stack_00000030) ==
          SCARRY4(in_stack_00000020 + in_stack_00000030,uVar2);
  if (bVar3) {
    param_1[4] = in_stack_00000014 + in_stack_00000024;
    param_1[5] = in_stack_00000018 + in_stack_00000028 +
                 (uint)CARRY4(in_stack_00000014,in_stack_00000024);
    param_1[6] = in_stack_0000001c + in_stack_0000002c + uVar1;
    param_1[7] = in_stack_00000020 + in_stack_00000030 + uVar2;
  }
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = (uint)bVar3;
  return;
}



/* ===== 1003a48e  FUN_1003a48e  size=80 ===== */

void __cdecl FUN_1003a48e(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  
  uVar1 = (uint)(in_stack_00000018 < in_stack_00000028 ||
                in_stack_00000018 - in_stack_00000028 <
                (uint)(in_stack_00000014 < in_stack_00000024));
  uVar2 = (uint)(in_stack_0000001c < in_stack_0000002c ||
                in_stack_0000001c - in_stack_0000002c < uVar1);
  bVar3 = SBORROW4(in_stack_00000020,in_stack_00000030) ==
          SBORROW4(in_stack_00000020 - in_stack_00000030,uVar2);
  if (bVar3) {
    param_1[4] = in_stack_00000014 - in_stack_00000024;
    param_1[5] = (in_stack_00000018 - in_stack_00000028) -
                 (uint)(in_stack_00000014 < in_stack_00000024);
    param_1[6] = (in_stack_0000001c - in_stack_0000002c) - uVar1;
    param_1[7] = (in_stack_00000020 - in_stack_00000030) - uVar2;
  }
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = (uint)bVar3;
  return;
}



/* ===== 1003a4de  FUN_1003a4de  size=112 ===== */

uint * __cdecl FUN_1003a4de(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte in_stack_00000024;
  uint local_40 [12];
  
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  uVar4 = (uint)(in_stack_00000024 >> 3 & 0xc);
  uVar1 = *(uint *)((int)local_40 + uVar4 + 4);
  uVar2 = *(uint *)((int)local_40 + uVar4);
  uVar3 = *(uint *)((int)local_40 + uVar4 + 8);
  uVar4 = *(uint *)((int)local_40 + uVar4 + 0xc);
  param_1[3] = uVar4 >> (in_stack_00000024 & 0x1f);
  param_1[2] = uVar3 >> (in_stack_00000024 & 0x1f) | uVar4 << 0x20 - (in_stack_00000024 & 0x1f);
  param_1[1] = uVar1 >> (in_stack_00000024 & 0x1f) | uVar3 << 0x20 - (in_stack_00000024 & 0x1f);
  *param_1 = uVar2 >> (in_stack_00000024 & 0x1f) | uVar1 << 0x20 - (in_stack_00000024 & 0x1f);
  return param_1;
}



/* ===== 1003a54e  FUN_1003a54e  size=121 ===== */

void __cdecl FUN_1003a54e(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  byte in_stack_00000024;
  
  uVar4 = in_stack_0000001c;
  uVar3 = in_stack_00000018;
  if ((in_stack_00000024 & 0x40) != 0) {
    uVar4 = in_stack_00000014;
    in_stack_00000014 = in_stack_0000001c;
    uVar3 = in_stack_00000020;
    in_stack_00000020 = in_stack_00000018;
  }
  uVar5 = in_stack_00000014;
  uVar1 = uVar3;
  uVar2 = uVar4;
  if ((in_stack_00000024 & 0x20) != 0) {
    uVar5 = in_stack_00000020;
    uVar1 = in_stack_00000014;
    uVar2 = uVar3;
    in_stack_00000020 = uVar4;
  }
  param_1[3] = in_stack_00000020 << (in_stack_00000024 & 0x1f) |
               uVar2 >> 0x20 - (in_stack_00000024 & 0x1f);
  param_1[2] = uVar2 << (in_stack_00000024 & 0x1f) | uVar1 >> 0x20 - (in_stack_00000024 & 0x1f);
  param_1[1] = uVar1 << (in_stack_00000024 & 0x1f) | uVar5 >> 0x20 - (in_stack_00000024 & 0x1f);
  *param_1 = uVar5 << (in_stack_00000024 & 0x1f) |
             in_stack_00000020 >> 0x20 - (in_stack_00000024 & 0x1f);
  return;
}



/* ===== 1003a5c7  FUN_1003a5c7  size=84 ===== */

void __cdecl FUN_1003a5c7(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  byte in_stack_00000034;
  
  uVar7 = in_stack_00000018 + in_stack_00000028 + (uint)CARRY4(in_stack_00000014,in_stack_00000024);
  uVar1 = (uint)(CARRY4(in_stack_00000018,in_stack_00000028) ||
                CARRY4(in_stack_00000018 + in_stack_00000028,
                       (uint)CARRY4(in_stack_00000014,in_stack_00000024)));
  uVar6 = in_stack_0000001c + in_stack_0000002c + uVar1;
  uVar1 = (uint)(CARRY4(in_stack_0000001c,in_stack_0000002c) ||
                CARRY4(in_stack_0000001c + in_stack_0000002c,uVar1));
  iVar5 = in_stack_00000020 + in_stack_00000030 + uVar1;
  uVar2 = (uint)CARRY4((uint)in_stack_00000034,in_stack_00000014 + in_stack_00000024);
  uVar3 = (uint)CARRY4(uVar7,uVar2);
  uVar4 = (uint)CARRY4(uVar6,uVar3);
  param_1[2] = uVar6 + uVar3;
  *param_1 = (uint)in_stack_00000034 + in_stack_00000014 + in_stack_00000024;
  param_1[1] = uVar7 + uVar2;
  param_1[3] = iVar5 + uVar4;
  *(bool *)(param_1 + 4) =
       SCARRY4(iVar5,uVar4) !=
       (SCARRY4(in_stack_00000020,in_stack_00000030) !=
       SCARRY4(in_stack_00000020 + in_stack_00000030,uVar1));
  return;
}



/* ===== 1003a61b  FUN_1003a61b  size=62 ===== */

void __cdecl FUN_1003a61b(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  
  uVar5 = (int)in_stack_00000020 >> 0x1f;
  uVar1 = (uint)((in_stack_00000014 ^ uVar5) < uVar5);
  uVar3 = (in_stack_00000018 ^ uVar5) - uVar5;
  uVar2 = (uint)((in_stack_00000018 ^ uVar5) < uVar5 || uVar3 < uVar1);
  uVar4 = (in_stack_0000001c ^ uVar5) - uVar5;
  *param_1 = (in_stack_00000014 ^ uVar5) - uVar5;
  param_1[1] = uVar3 - uVar1;
  param_1[2] = uVar4 - uVar2;
  param_1[3] = ((in_stack_00000020 ^ uVar5) - uVar5) -
               (uint)((in_stack_0000001c ^ uVar5) < uVar5 || uVar4 < uVar2);
  return;
}



/* ===== 1003a659  FUN_1003a659  size=53 ===== */

void __cdecl FUN_1003a659(int *param_1)

{
  uint uVar1;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  
  *param_1 = in_stack_00000024 + in_stack_00000014;
  uVar1 = (uint)(CARRY4(in_stack_00000028,in_stack_00000018) ||
                CARRY4(in_stack_00000028 + in_stack_00000018,
                       (uint)CARRY4(in_stack_00000024,in_stack_00000014)));
  param_1[1] = in_stack_00000028 + in_stack_00000018 +
               (uint)CARRY4(in_stack_00000024,in_stack_00000014);
  param_1[2] = in_stack_0000002c + in_stack_0000001c + uVar1;
  param_1[3] = in_stack_00000030 + in_stack_00000020 +
               (uint)(CARRY4(in_stack_0000002c,in_stack_0000001c) ||
                     CARRY4(in_stack_0000002c + in_stack_0000001c,uVar1));
  return;
}



/* ===== 1003a68e  FUN_1003a68e  size=171 ===== */

undefined4 * __cdecl FUN_1003a68e(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  
  uVar4 = (uint)((ulonglong)in_stack_00000014 * (ulonglong)in_stack_0000002c);
  uVar5 = (uint)((ulonglong)in_stack_0000001c * (ulonglong)in_stack_00000024);
  lVar3 = (ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000014 +
          ((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000014 >> 0x20);
  uVar7 = (uint)lVar3;
  uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar8 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000018 >> 0x20);
  uVar6 = (uint)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000018);
  uVar1 = (uint)CARRY4(uVar6,uVar7);
  uVar2 = uVar8 + uVar9;
  *(ulonglong *)(param_1 + 2) =
       (ulonglong)in_stack_00000028 * (ulonglong)in_stack_00000018 +
       (ulonglong)CONCAT14(CARRY4(uVar8,uVar9) || CARRY4(uVar2,uVar1),uVar2 + uVar1) +
       CONCAT44(in_stack_00000020 * in_stack_00000024 +
                (int)((ulonglong)in_stack_0000001c * (ulonglong)in_stack_00000024 >> 0x20) +
                in_stack_0000001c * in_stack_00000028 +
                (int)((ulonglong)in_stack_00000014 * (ulonglong)in_stack_0000002c >> 0x20) +
                in_stack_00000018 * in_stack_0000002c + in_stack_00000030 * in_stack_00000014 +
                (uint)CARRY4(uVar5,uVar4),uVar5 + uVar4);
  *param_1 = (int)((ulonglong)in_stack_00000024 * (ulonglong)in_stack_00000014);
  param_1[1] = uVar6 + uVar7;
  return param_1;
}



/* ===== 1003a739  FUN_1003a739  size=55 ===== */

void __cdecl FUN_1003a739(int *param_1)

{
  uint uVar1;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  
  *param_1 = -in_stack_00000014;
  uVar1 = (uint)(in_stack_00000018 != 0 || (uint)-in_stack_00000018 < (uint)(in_stack_00000014 != 0)
                );
  param_1[1] = -in_stack_00000018 - (uint)(in_stack_00000014 != 0);
  param_1[2] = -in_stack_0000001c - uVar1;
  param_1[3] = -(uint)(in_stack_0000001c != 0 || (uint)-in_stack_0000001c < uVar1) -
               in_stack_00000020;
  return;
}



/* ===== 1003a770  FUN_1003a770  size=117 ===== */

int * __cdecl FUN_1003a770(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte in_stack_00000024;
  uint local_30 [8];
  
  iVar4 = (int)(char)-(in_stack_00000024 >> 3 & 0xc);
  uVar1 = *(uint *)((int)local_30 + iVar4 + 8);
  uVar2 = *(uint *)((int)local_30 + iVar4 + 4);
  uVar3 = *(uint *)((int)local_30 + iVar4);
  param_1[3] = *(int *)((int)local_30 + iVar4 + 0xc) << (in_stack_00000024 & 0x1f) |
               uVar1 >> 0x20 - (in_stack_00000024 & 0x1f);
  param_1[2] = uVar1 << (in_stack_00000024 & 0x1f) | uVar2 >> 0x20 - (in_stack_00000024 & 0x1f);
  param_1[1] = uVar2 << (in_stack_00000024 & 0x1f) | uVar3 >> 0x20 - (in_stack_00000024 & 0x1f);
  *param_1 = uVar3 << (in_stack_00000024 & 0x1f);
  return param_1;
}



/* ===== 1003a7e5  FUN_1003a7e5  size=123 ===== */

uint * __cdecl FUN_1003a7e5(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int in_stack_00000020;
  byte in_stack_00000024;
  uint local_40 [7];
  int local_24;
  
  local_24 = in_stack_00000020 >> 0x1f;
  local_40[6] = local_24;
  local_40[5] = local_24;
  local_40[4] = local_24;
  uVar5 = (uint)(in_stack_00000024 >> 3 & 0xc);
  uVar1 = *(uint *)((int)local_40 + uVar5 + 4);
  uVar2 = *(uint *)((int)local_40 + uVar5);
  uVar3 = *(uint *)((int)local_40 + uVar5 + 8);
  iVar4 = *(int *)((int)local_40 + uVar5 + 0xc);
  param_1[3] = iVar4 >> (in_stack_00000024 & 0x1f);
  param_1[2] = uVar3 >> (in_stack_00000024 & 0x1f) | iVar4 << 0x20 - (in_stack_00000024 & 0x1f);
  param_1[1] = uVar1 >> (in_stack_00000024 & 0x1f) | uVar3 << 0x20 - (in_stack_00000024 & 0x1f);
  *param_1 = uVar2 >> (in_stack_00000024 & 0x1f) | uVar1 << 0x20 - (in_stack_00000024 & 0x1f);
  return param_1;
}



/* ===== 1003a860  FUN_1003a860  size=53 ===== */

void __cdecl FUN_1003a860(int *param_1)

{
  uint uVar1;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  
  *param_1 = in_stack_00000014 - in_stack_00000024;
  uVar1 = (uint)(in_stack_00000018 < in_stack_00000028 ||
                in_stack_00000018 - in_stack_00000028 <
                (uint)(in_stack_00000014 < in_stack_00000024));
  param_1[1] = (in_stack_00000018 - in_stack_00000028) -
               (uint)(in_stack_00000014 < in_stack_00000024);
  param_1[2] = (in_stack_0000001c - in_stack_0000002c) - uVar1;
  param_1[3] = (in_stack_00000020 - in_stack_00000030) -
               (uint)(in_stack_0000001c < in_stack_0000002c ||
                     in_stack_0000001c - in_stack_0000002c < uVar1);
  return;
}



/* ===== 1003a895  FUN_1003a895  size=84 ===== */

void __cdecl FUN_1003a895(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  byte in_stack_00000034;
  
  uVar7 = (in_stack_00000018 - in_stack_00000028) - (uint)(in_stack_00000014 < in_stack_00000024);
  uVar1 = (uint)(in_stack_00000018 < in_stack_00000028 ||
                in_stack_00000018 - in_stack_00000028 <
                (uint)(in_stack_00000014 < in_stack_00000024));
  uVar6 = (in_stack_0000001c - in_stack_0000002c) - uVar1;
  uVar1 = (uint)(in_stack_0000001c < in_stack_0000002c ||
                in_stack_0000001c - in_stack_0000002c < uVar1);
  iVar5 = (in_stack_00000020 - in_stack_00000030) - uVar1;
  uVar2 = (uint)(in_stack_00000014 - in_stack_00000024 < (uint)in_stack_00000034);
  uVar3 = (uint)(uVar7 < uVar2);
  uVar4 = (uint)(uVar6 < uVar3);
  param_1[2] = uVar6 - uVar3;
  *param_1 = (in_stack_00000014 - in_stack_00000024) - (uint)in_stack_00000034;
  param_1[1] = uVar7 - uVar2;
  param_1[3] = iVar5 - uVar4;
  *(bool *)(param_1 + 4) =
       SBORROW4(iVar5,uVar4) !=
       (SBORROW4(in_stack_00000020,in_stack_00000030) !=
       SBORROW4(in_stack_00000020 - in_stack_00000030,uVar1));
  return;
}



/* ===== 1003a8e9  FUN_1003a8e9  size=84 ===== */

uint __cdecl FUN_1003a8e9(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0x1f;
  if (param_3 != 0) {
    for (; param_3 >> uVar2 == 0; uVar2 = uVar2 - 1) {
    }
  }
  uVar1 = 0x1f;
  if (param_4 != 0) {
    for (; param_4 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar2 = uVar2 ^ 0x1f | 0x20;
  if (param_4 != 0) {
    uVar2 = uVar1 ^ 0x1f;
  }
  uVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar3 = 0x3f;
  if (param_1 != 0) {
    uVar3 = uVar1;
  }
  uVar1 = 0x1f;
  if (param_2 != 0) {
    for (; param_2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
    }
  }
  uVar1 = uVar1 ^ 0x1f;
  if (param_2 == 0) {
    uVar1 = (uVar3 ^ 0x1f) + 0x20;
  }
  uVar1 = uVar1 + 0x40;
  if (param_3 != 0 || param_4 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}



/* ===== 1003a93d  FUN_1003a93d  size=63 ===== */

int __cdecl FUN_1003a93d(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (param_2 != 0) {
    for (; (param_2 >> iVar2 & 1) == 0; iVar2 = iVar2 + 1) {
    }
  }
  iVar1 = 0;
  if (param_1 != 0) {
    for (; (param_1 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  iVar2 = iVar2 + 0x20;
  if (param_1 != 0) {
    iVar2 = iVar1;
  }
  iVar1 = 0;
  if (param_4 != 0) {
    for (; (param_4 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  iVar3 = 0x20;
  if (param_4 != 0) {
    iVar3 = iVar1;
  }
  iVar1 = 0;
  if (param_3 != 0) {
    for (; (param_3 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
    }
  }
  if (param_3 == 0) {
    iVar1 = iVar3 + 0x20;
  }
  iVar1 = iVar1 + 0x40;
  if (param_1 != 0 || param_2 != 0) {
    iVar1 = iVar2;
  }
  return iVar1;
}



/* ===== 1003a97c  FUN_1003a97c  size=57 ===== */

void __cdecl FUN_1003a97c(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  
  *param_1 = in_stack_00000014 + in_stack_00000024;
  uVar1 = (uint)(CARRY4(in_stack_00000018,in_stack_00000028) ||
                CARRY4(in_stack_00000018 + in_stack_00000028,
                       (uint)CARRY4(in_stack_00000014,in_stack_00000024)));
  param_1[1] = in_stack_00000018 + in_stack_00000028 +
               (uint)CARRY4(in_stack_00000014,in_stack_00000024);
  uVar2 = (uint)(CARRY4(in_stack_0000001c,in_stack_0000002c) ||
                CARRY4(in_stack_0000001c + in_stack_0000002c,uVar1));
  param_1[2] = in_stack_0000001c + in_stack_0000002c + uVar1;
  param_1[3] = in_stack_00000020 + in_stack_00000030 + uVar2;
  *(bool *)(param_1 + 4) =
       SCARRY4(in_stack_00000020,in_stack_00000030) !=
       SCARRY4(in_stack_00000020 + in_stack_00000030,uVar2);
  return;
}



/* ===== 1003a9b5  FUN_1003a9b5  size=57 ===== */

void __cdecl FUN_1003a9b5(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  int in_stack_00000030;
  
  *param_1 = in_stack_00000014 - in_stack_00000024;
  uVar1 = (uint)(in_stack_00000018 < in_stack_00000028 ||
                in_stack_00000018 - in_stack_00000028 <
                (uint)(in_stack_00000014 < in_stack_00000024));
  param_1[1] = (in_stack_00000018 - in_stack_00000028) -
               (uint)(in_stack_00000014 < in_stack_00000024);
  uVar2 = (uint)(in_stack_0000001c < in_stack_0000002c ||
                in_stack_0000001c - in_stack_0000002c < uVar1);
  param_1[2] = (in_stack_0000001c - in_stack_0000002c) - uVar1;
  param_1[3] = (in_stack_00000020 - in_stack_00000030) - uVar2;
  *(bool *)(param_1 + 4) =
       SBORROW4(in_stack_00000020,in_stack_00000030) !=
       SBORROW4(in_stack_00000020 - in_stack_00000030,uVar2);
  return;
}



/* ===== 1003a9ee  FUN_1003a9ee  size=62 ===== */

void __cdecl FUN_1003a9ee(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  
  uVar5 = (int)in_stack_00000020 >> 0x1f;
  uVar1 = (uint)((in_stack_00000014 ^ uVar5) < uVar5);
  uVar3 = (in_stack_00000018 ^ uVar5) - uVar5;
  uVar2 = (uint)((in_stack_00000018 ^ uVar5) < uVar5 || uVar3 < uVar1);
  uVar4 = (in_stack_0000001c ^ uVar5) - uVar5;
  *param_1 = (in_stack_00000014 ^ uVar5) - uVar5;
  param_1[1] = uVar3 - uVar1;
  param_1[2] = uVar4 - uVar2;
  param_1[3] = ((in_stack_00000020 ^ uVar5) - uVar5) -
               (uint)((in_stack_0000001c ^ uVar5) < uVar5 || uVar4 < uVar2);
  return;
}



/* ===== 1003aa2c  FUN_1003aa2c  size=109 ===== */

uint __cdecl FUN_1003aa2c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)(param_3 != 0 || -param_3 < (uint)(param_2 != 0 || -param_2 < (uint)(param_1 != 0)))
  ;
  if ((SBORROW4(0,param_4) != SBORROW4(-param_4,uVar4)) != (int)(-param_4 - uVar4) < 0) {
    uVar4 = 0x1f;
    if (param_3 != 0) {
      for (; param_3 >> uVar4 == 0; uVar4 = uVar4 - 1) {
      }
    }
    uVar3 = 0x1f;
    if (param_4 != 0) {
      for (; param_4 >> uVar3 == 0; uVar3 = uVar3 - 1) {
      }
    }
    uVar4 = uVar4 ^ 0x1f | 0x20;
    if (param_4 != 0) {
      uVar4 = uVar3 ^ 0x1f;
    }
    uVar3 = 0x1f;
    if (param_1 != 0) {
      for (; param_1 >> uVar3 == 0; uVar3 = uVar3 - 1) {
      }
    }
    uVar1 = 0x1f;
    if (param_2 != 0) {
      for (; param_2 >> uVar1 == 0; uVar1 = uVar1 - 1) {
      }
    }
    uVar3 = uVar3 ^ 0x1f | 0x20;
    if (param_2 != 0) {
      uVar3 = uVar1 ^ 0x1f;
    }
    uVar3 = uVar3 | 0x40;
    if (param_3 != 0 || param_4 != 0) {
      uVar3 = uVar4;
    }
    return uVar3 ^ 0x7f;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}



/* ===== 1003ab01  FUN_1003ab01  size=128 ===== */

void __cdecl FUN_1003ab01(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000044;
  uint in_stack_00000048;
  uint in_stack_0000004c;
  uint in_stack_00000050;
  
  uVar7 = in_stack_00000038 + in_stack_00000018 + (uint)CARRY4(in_stack_00000034,in_stack_00000014);
  uVar1 = (uint)(CARRY4(in_stack_00000038,in_stack_00000018) ||
                CARRY4(in_stack_00000038 + in_stack_00000018,
                       (uint)CARRY4(in_stack_00000034,in_stack_00000014)));
  uVar6 = in_stack_0000003c + in_stack_0000001c + uVar1;
  uVar2 = (uint)(CARRY4(in_stack_00000048,in_stack_00000028) ||
                CARRY4(in_stack_00000048 + in_stack_00000028,
                       (uint)CARRY4(in_stack_00000044,in_stack_00000024)));
  uVar3 = (uint)(CARRY4(in_stack_0000004c,in_stack_0000002c) ||
                CARRY4(in_stack_0000004c + in_stack_0000002c,uVar2));
  uVar4 = (uint)(CARRY4(in_stack_00000050,in_stack_00000030) ||
                CARRY4(in_stack_00000050 + in_stack_00000030,uVar3));
  uVar5 = (uint)CARRY4(in_stack_00000034 + in_stack_00000014,uVar4);
  *param_1 = in_stack_00000034 + in_stack_00000014 + uVar4;
  uVar4 = (uint)CARRY4(uVar7,uVar5);
  param_1[1] = uVar7 + uVar5;
  param_1[2] = uVar6 + uVar4;
  param_1[3] = in_stack_00000040 + in_stack_00000020 +
               (uint)(CARRY4(in_stack_0000003c,in_stack_0000001c) ||
                     CARRY4(in_stack_0000003c + in_stack_0000001c,uVar1)) +
               (uint)CARRY4(uVar6,uVar4);
  param_1[7] = in_stack_00000050 + in_stack_00000030 + uVar3;
  param_1[5] = in_stack_00000048 + in_stack_00000028 +
               (uint)CARRY4(in_stack_00000044,in_stack_00000024);
  param_1[4] = in_stack_00000044 + in_stack_00000024;
  param_1[6] = in_stack_0000004c + in_stack_0000002c + uVar2;
  return;
}



/* ===== 1003ab81  FUN_1003ab81  size=128 ===== */

void __cdecl FUN_1003ab81(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000044;
  uint in_stack_00000048;
  uint in_stack_0000004c;
  uint in_stack_00000050;
  
  uVar7 = (in_stack_00000018 - in_stack_00000038) - (uint)(in_stack_00000014 < in_stack_00000034);
  uVar1 = (uint)(in_stack_00000018 < in_stack_00000038 ||
                in_stack_00000018 - in_stack_00000038 <
                (uint)(in_stack_00000014 < in_stack_00000034));
  uVar6 = (in_stack_0000001c - in_stack_0000003c) - uVar1;
  uVar2 = (uint)(in_stack_00000028 < in_stack_00000048 ||
                in_stack_00000028 - in_stack_00000048 <
                (uint)(in_stack_00000024 < in_stack_00000044));
  uVar3 = (uint)(in_stack_0000002c < in_stack_0000004c ||
                in_stack_0000002c - in_stack_0000004c < uVar2);
  uVar4 = (uint)(in_stack_00000030 < in_stack_00000050 ||
                in_stack_00000030 - in_stack_00000050 < uVar3);
  uVar5 = (uint)(in_stack_00000014 - in_stack_00000034 < uVar4);
  *param_1 = (in_stack_00000014 - in_stack_00000034) - uVar4;
  uVar4 = (uint)(uVar7 < uVar5);
  param_1[1] = uVar7 - uVar5;
  param_1[2] = uVar6 - uVar4;
  param_1[3] = ((in_stack_00000020 - in_stack_00000040) -
               (uint)(in_stack_0000001c < in_stack_0000003c ||
                     in_stack_0000001c - in_stack_0000003c < uVar1)) - (uint)(uVar6 < uVar4);
  param_1[7] = (in_stack_00000030 - in_stack_00000050) - uVar3;
  param_1[5] = (in_stack_00000028 - in_stack_00000048) -
               (uint)(in_stack_00000024 < in_stack_00000044);
  param_1[4] = in_stack_00000024 - in_stack_00000044;
  param_1[6] = (in_stack_0000002c - in_stack_0000004c) - uVar2;
  return;
}



/* ===== 1003ac01  FUN_1003ac01  size=16 ===== */

int __cdecl FUN_1003ac01(byte param_1,byte param_2)

{
  return (uint)param_2 * (uint)param_1;
}



/* ===== 1003ac11  FUN_1003ac11  size=16 ===== */

int __cdecl FUN_1003ac11(byte param_1,byte param_2)

{
  return (uint)param_2 * (uint)param_1;
}



/* ===== 1003ac21  FUN_1003ac21  size=16 ===== */

int __cdecl FUN_1003ac21(ushort param_1,ushort param_2)

{
  return (uint)param_2 * (uint)param_1;
}



/* ===== 1003ac31  FUN_1003ac31  size=16 ===== */

int __cdecl FUN_1003ac31(ushort param_1,ushort param_2)

{
  return (uint)param_2 * (uint)param_1;
}



/* ===== 1003ac41  FUN_1003ac41  size=11 ===== */

longlong __cdecl FUN_1003ac41(uint param_1,uint param_2)

{
  return (ulonglong)param_2 * (ulonglong)param_1;
}



/* ===== 1003ac4c  FUN_1003ac4c  size=11 ===== */

longlong __cdecl FUN_1003ac4c(uint param_1,uint param_2)

{
  return (ulonglong)param_2 * (ulonglong)param_1;
}



/* ===== 1003ac57  FUN_1003ac57  size=94 ===== */

undefined4 * __cdecl
FUN_1003ac57(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  lVar3 = (ulonglong)param_5 * (ulonglong)param_2 +
          ((ulonglong)param_4 * (ulonglong)param_2 >> 0x20);
  uVar5 = (uint)lVar3;
  uVar7 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar6 = (uint)((ulonglong)param_4 * (ulonglong)param_3 >> 0x20);
  uVar4 = (uint)((ulonglong)param_4 * (ulonglong)param_3);
  uVar1 = (uint)CARRY4(uVar4,uVar5);
  uVar2 = uVar6 + uVar7;
  param_1[1] = uVar4 + uVar5;
  *(ulonglong *)(param_1 + 2) =
       (ulonglong)param_5 * (ulonglong)param_3 +
       (ulonglong)CONCAT14(CARRY4(uVar6,uVar7) || CARRY4(uVar2,uVar1),uVar2 + uVar1);
  *param_1 = (int)((ulonglong)param_4 * (ulonglong)param_2);
  return param_1;
}



/* ===== 1003acb5  FUN_1003acb5  size=94 ===== */

undefined4 * __cdecl
FUN_1003acb5(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  lVar3 = (ulonglong)param_5 * (ulonglong)param_2 +
          ((ulonglong)param_4 * (ulonglong)param_2 >> 0x20);
  uVar5 = (uint)lVar3;
  uVar7 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar6 = (uint)((ulonglong)param_4 * (ulonglong)param_3 >> 0x20);
  uVar4 = (uint)((ulonglong)param_4 * (ulonglong)param_3);
  uVar1 = (uint)CARRY4(uVar4,uVar5);
  uVar2 = uVar6 + uVar7;
  param_1[1] = uVar4 + uVar5;
  *(ulonglong *)(param_1 + 2) =
       (ulonglong)param_5 * (ulonglong)param_3 +
       (ulonglong)CONCAT14(CARRY4(uVar6,uVar7) || CARRY4(uVar2,uVar1),uVar2 + uVar1);
  *param_1 = (int)((ulonglong)param_4 * (ulonglong)param_2);
  return param_1;
}



/* ===== 1003ad13  FUN_1003ad13  size=128 ===== */

void __cdecl FUN_1003ad13(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000044;
  uint in_stack_00000048;
  uint in_stack_0000004c;
  uint in_stack_00000050;
  
  uVar7 = in_stack_00000038 + in_stack_00000018 + (uint)CARRY4(in_stack_00000034,in_stack_00000014);
  uVar1 = (uint)(CARRY4(in_stack_00000038,in_stack_00000018) ||
                CARRY4(in_stack_00000038 + in_stack_00000018,
                       (uint)CARRY4(in_stack_00000034,in_stack_00000014)));
  uVar6 = in_stack_0000003c + in_stack_0000001c + uVar1;
  uVar2 = (uint)(CARRY4(in_stack_00000048,in_stack_00000028) ||
                CARRY4(in_stack_00000048 + in_stack_00000028,
                       (uint)CARRY4(in_stack_00000044,in_stack_00000024)));
  uVar3 = (uint)(CARRY4(in_stack_0000004c,in_stack_0000002c) ||
                CARRY4(in_stack_0000004c + in_stack_0000002c,uVar2));
  uVar4 = (uint)(CARRY4(in_stack_00000050,in_stack_00000030) ||
                CARRY4(in_stack_00000050 + in_stack_00000030,uVar3));
  uVar5 = (uint)CARRY4(in_stack_00000034 + in_stack_00000014,uVar4);
  *param_1 = in_stack_00000034 + in_stack_00000014 + uVar4;
  uVar4 = (uint)CARRY4(uVar7,uVar5);
  param_1[1] = uVar7 + uVar5;
  param_1[2] = uVar6 + uVar4;
  param_1[3] = in_stack_00000040 + in_stack_00000020 +
               (uint)(CARRY4(in_stack_0000003c,in_stack_0000001c) ||
                     CARRY4(in_stack_0000003c + in_stack_0000001c,uVar1)) +
               (uint)CARRY4(uVar6,uVar4);
  param_1[7] = in_stack_00000050 + in_stack_00000030 + uVar3;
  param_1[5] = in_stack_00000048 + in_stack_00000028 +
               (uint)CARRY4(in_stack_00000044,in_stack_00000024);
  param_1[4] = in_stack_00000044 + in_stack_00000024;
  param_1[6] = in_stack_0000004c + in_stack_0000002c + uVar2;
  return;
}



/* ===== 1003ad93  FUN_1003ad93  size=16 ===== */

int __cdecl FUN_1003ad93(byte param_1,byte param_2)

{
  return (uint)param_2 * (uint)param_1;
}



/* ===== 1003ada3  FUN_1003ada3  size=16 ===== */

int __cdecl FUN_1003ada3(char param_1,char param_2)

{
  return (int)param_2 * (int)param_1;
}



/* ===== 1003adb3  FUN_1003adb3  size=128 ===== */

void __cdecl FUN_1003adb3(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint in_stack_00000034;
  uint in_stack_00000038;
  uint in_stack_0000003c;
  int in_stack_00000040;
  uint in_stack_00000044;
  uint in_stack_00000048;
  uint in_stack_0000004c;
  uint in_stack_00000050;
  
  uVar7 = (in_stack_00000018 - in_stack_00000038) - (uint)(in_stack_00000014 < in_stack_00000034);
  uVar1 = (uint)(in_stack_00000018 < in_stack_00000038 ||
                in_stack_00000018 - in_stack_00000038 <
                (uint)(in_stack_00000014 < in_stack_00000034));
  uVar6 = (in_stack_0000001c - in_stack_0000003c) - uVar1;
  uVar2 = (uint)(in_stack_00000028 < in_stack_00000048 ||
                in_stack_00000028 - in_stack_00000048 <
                (uint)(in_stack_00000024 < in_stack_00000044));
  uVar3 = (uint)(in_stack_0000002c < in_stack_0000004c ||
                in_stack_0000002c - in_stack_0000004c < uVar2);
  uVar4 = (uint)(in_stack_00000030 < in_stack_00000050 ||
                in_stack_00000030 - in_stack_00000050 < uVar3);
  uVar5 = (uint)(in_stack_00000014 - in_stack_00000034 < uVar4);
  *param_1 = (in_stack_00000014 - in_stack_00000034) - uVar4;
  uVar4 = (uint)(uVar7 < uVar5);
  param_1[1] = uVar7 - uVar5;
  param_1[2] = uVar6 - uVar4;
  param_1[3] = ((in_stack_00000020 - in_stack_00000040) -
               (uint)(in_stack_0000001c < in_stack_0000003c ||
                     in_stack_0000001c - in_stack_0000003c < uVar1)) - (uint)(uVar6 < uVar4);
  param_1[7] = (in_stack_00000030 - in_stack_00000050) - uVar3;
  param_1[5] = (in_stack_00000028 - in_stack_00000048) -
               (uint)(in_stack_00000024 < in_stack_00000044);
  param_1[4] = in_stack_00000024 - in_stack_00000044;
  param_1[6] = (in_stack_0000002c - in_stack_0000004c) - uVar2;
  return;
}



/* ===== 1003ae33  FUN_1003ae33  size=208 ===== */

uint * __fastcall FUN_1003ae33(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  bVar1 = param_5 - in_stack_0000002c <
          (uint)(param_4 < in_stack_00000028 ||
                param_4 - in_stack_00000028 <
                (uint)(param_3 < in_stack_00000024 ||
                      param_3 - in_stack_00000024 < (uint)(param_2 < in_stack_00000020)));
  if (param_5 < in_stack_0000002c || bVar1) {
    FUN_10038775(&local_40);
    param_1[6] = local_38;
    param_1[5] = local_3c;
    param_1[7] = local_34;
    param_1[4] = local_40;
    param_1[0xb] = local_24;
    param_1[10] = local_28;
    param_1[9] = local_2c;
    param_1[8] = local_30;
  }
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = (uint)(param_5 < in_stack_0000002c || bVar1);
  return param_1;
}



/* ===== 1003af03  FUN_1003af03  size=77 ===== */

int * __fastcall
FUN_1003af03(int *param_1,uint param_2,uint param_3,uint param_4,int param_5,uint param_6,
            uint param_7,uint param_8,int param_9)

{
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_1003b35e(&local_20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = local_20;
  param_1[3] = local_14;
  param_1[2] = local_18;
  param_1[1] = local_1c;
  return param_1;
}



/* ===== 1003af50  FUN_1003af50  size=77 ===== */

int * __fastcall
FUN_1003af50(int *param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,int param_7
            ,int param_8,int param_9)

{
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_1003b38f(&local_20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = local_20;
  param_1[3] = local_14;
  param_1[2] = local_18;
  param_1[1] = local_1c;
  return param_1;
}



/* ===== 1003af9d  FUN_1003af9d  size=807 ===== */

void __fastcall
FUN_1003af9d(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8,uint param_9)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  undefined4 local_18;
  
  if (param_4 == 0 && param_5 == 0) {
    if (param_8 == 0 && param_9 == 0) {
      uVar6 = (uint)((ulonglong)param_4 * (ulonglong)param_6);
      uVar2 = (uint)((ulonglong)param_2 * (ulonglong)param_8);
      local_18 = (undefined4)((ulonglong)param_6 * (ulonglong)param_2);
      lVar1 = (ulonglong)param_7 * (ulonglong)param_2 +
              ((ulonglong)param_6 * (ulonglong)param_2 >> 0x20);
      uVar12 = (uint)lVar1;
      uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar8 = (uint)((ulonglong)param_6 * (ulonglong)param_3 >> 0x20);
      uVar3 = (uint)((ulonglong)param_6 * (ulonglong)param_3);
      iVar10 = uVar3 + uVar12;
      uVar3 = (uint)CARRY4(uVar3,uVar12);
      uVar12 = uVar8 + uVar5;
      lVar1 = (ulonglong)param_7 * (ulonglong)param_3 +
              (ulonglong)CONCAT14(CARRY4(uVar8,uVar5) || CARRY4(uVar12,uVar3),uVar12 + uVar3) +
              CONCAT44(param_8 * param_3 +
                       param_9 * param_2 + (int)((ulonglong)param_2 * (ulonglong)param_8 >> 0x20) +
                       param_5 * param_6 +
                       (int)((ulonglong)param_4 * (ulonglong)param_6 >> 0x20) + param_4 * param_7 +
                       (uint)CARRY4(uVar2,uVar6),uVar2 + uVar6);
      bVar16 = false;
    }
    else {
      local_18 = (undefined4)((ulonglong)param_6 * (ulonglong)param_2);
      lVar1 = (ulonglong)param_7 * (ulonglong)param_2 +
              ((ulonglong)param_6 * (ulonglong)param_2 >> 0x20);
      uVar12 = (uint)lVar1;
      uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar2 = (uint)((ulonglong)param_6 * (ulonglong)param_3 >> 0x20);
      uVar3 = (uint)((ulonglong)param_6 * (ulonglong)param_3);
      iVar10 = uVar3 + uVar12;
      uVar3 = (uint)CARRY4(uVar3,uVar12);
      uVar12 = uVar2 + uVar6;
      lVar1 = (ulonglong)param_7 * (ulonglong)param_3 +
              (ulonglong)CONCAT14(CARRY4(uVar2,uVar6) || CARRY4(uVar12,uVar3),uVar12 + uVar3) +
              CONCAT44(param_6 * param_5 +
                       (int)((ulonglong)param_4 * (ulonglong)param_6 >> 0x20) + param_7 * param_4,
                       (int)((ulonglong)param_4 * (ulonglong)param_6));
      uVar14 = (uint)lVar1;
      uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar2 = (uint)((ulonglong)param_8 * (ulonglong)param_2);
      lVar1 = (ulonglong)param_9 * (ulonglong)param_2 +
              ((ulonglong)param_8 * (ulonglong)param_2 >> 0x20);
      uVar12 = (uint)lVar1;
      uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar9 = (uint)((ulonglong)param_8 * (ulonglong)param_3 >> 0x20);
      uVar3 = (uint)((ulonglong)param_8 * (ulonglong)param_3);
      uVar13 = uVar3 + uVar12;
      uVar3 = (uint)CARRY4(uVar3,uVar12);
      uVar12 = uVar9 + uVar11;
      uVar7 = uVar12 + uVar3;
      uVar5 = (uint)((ulonglong)param_9 * (ulonglong)param_3);
      uVar8 = uVar5 + uVar7;
      uVar4 = (uint)((ulonglong)param_4 * (ulonglong)param_8);
      bVar16 = true;
      iVar15 = param_5 * param_8 +
               (int)((ulonglong)param_4 * (ulonglong)param_8 >> 0x20) + param_4 * param_9 +
               (int)((ulonglong)param_9 * (ulonglong)param_3 >> 0x20) +
               (uint)(CARRY4(uVar9,uVar11) || CARRY4(uVar12,uVar3)) + (uint)CARRY4(uVar5,uVar7) +
               (uint)CARRY4(uVar4,uVar8);
      uVar3 = (uint)CARRY4(uVar2,uVar14);
      uVar12 = uVar13 + uVar6;
      lVar1 = CONCAT44(uVar12 + uVar3,uVar2 + uVar14);
      if (!CARRY4(uVar13,uVar6) && !CARRY4(uVar12,uVar3)) {
        bVar16 = iVar15 != 0 || (uint)-iVar15 < (uint)(uVar4 + uVar8 != 0);
      }
    }
  }
  else if (param_8 == 0 && param_9 == 0) {
    lVar1 = (ulonglong)param_3 * (ulonglong)param_6 +
            ((ulonglong)param_2 * (ulonglong)param_6 >> 0x20);
    uVar12 = (uint)lVar1;
    uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar2 = (uint)((ulonglong)param_2 * (ulonglong)param_7 >> 0x20);
    uVar3 = (uint)((ulonglong)param_2 * (ulonglong)param_7);
    iVar10 = uVar3 + uVar12;
    uVar3 = (uint)CARRY4(uVar3,uVar12);
    uVar12 = uVar2 + uVar6;
    local_18 = (undefined4)((ulonglong)param_2 * (ulonglong)param_6);
    lVar1 = (ulonglong)param_3 * (ulonglong)param_7 +
            (ulonglong)CONCAT14(CARRY4(uVar2,uVar6) || CARRY4(uVar12,uVar3),uVar12 + uVar3) +
            CONCAT44(param_2 * param_9 +
                     (int)((ulonglong)param_8 * (ulonglong)param_2 >> 0x20) + param_3 * param_8,
                     (int)((ulonglong)param_8 * (ulonglong)param_2));
    uVar6 = (uint)lVar1;
    uVar14 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar2 = (uint)((ulonglong)param_4 * (ulonglong)param_6);
    lVar1 = (ulonglong)param_5 * (ulonglong)param_6 +
            ((ulonglong)param_4 * (ulonglong)param_6 >> 0x20);
    uVar12 = (uint)lVar1;
    uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar9 = (uint)((ulonglong)param_4 * (ulonglong)param_7 >> 0x20);
    uVar3 = (uint)((ulonglong)param_4 * (ulonglong)param_7);
    uVar13 = uVar3 + uVar12;
    uVar3 = (uint)CARRY4(uVar3,uVar12);
    uVar12 = uVar9 + uVar11;
    uVar7 = uVar12 + uVar3;
    uVar5 = (uint)((ulonglong)param_5 * (ulonglong)param_7);
    uVar8 = uVar5 + uVar7;
    uVar4 = (uint)((ulonglong)param_8 * (ulonglong)param_4);
    iVar15 = param_9 * param_4 +
             (int)((ulonglong)param_8 * (ulonglong)param_4 >> 0x20) + param_8 * param_5 +
             (int)((ulonglong)param_5 * (ulonglong)param_7 >> 0x20) +
             (uint)(CARRY4(uVar9,uVar11) || CARRY4(uVar12,uVar3)) + (uint)CARRY4(uVar5,uVar7) +
             (uint)CARRY4(uVar4,uVar8);
    uVar3 = (uint)CARRY4(uVar2,uVar6);
    uVar12 = uVar13 + uVar14;
    lVar1 = CONCAT44(uVar12 + uVar3,uVar2 + uVar6);
    bVar16 = true;
    if (!CARRY4(uVar13,uVar14) && !CARRY4(uVar12,uVar3)) {
      bVar16 = iVar15 != 0 || (uint)-iVar15 < (uint)(uVar4 + uVar8 != 0);
    }
  }
  else {
    uVar6 = (uint)((ulonglong)param_4 * (ulonglong)param_6);
    uVar2 = (uint)((ulonglong)param_2 * (ulonglong)param_8);
    local_18 = (undefined4)((ulonglong)param_6 * (ulonglong)param_2);
    lVar1 = (ulonglong)param_7 * (ulonglong)param_2 +
            ((ulonglong)param_6 * (ulonglong)param_2 >> 0x20);
    uVar12 = (uint)lVar1;
    uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar8 = (uint)((ulonglong)param_6 * (ulonglong)param_3 >> 0x20);
    uVar3 = (uint)((ulonglong)param_6 * (ulonglong)param_3);
    iVar10 = uVar3 + uVar12;
    uVar3 = (uint)CARRY4(uVar3,uVar12);
    uVar12 = uVar8 + uVar5;
    bVar16 = true;
    lVar1 = (ulonglong)param_7 * (ulonglong)param_3 +
            (ulonglong)CONCAT14(CARRY4(uVar8,uVar5) || CARRY4(uVar12,uVar3),uVar12 + uVar3) +
            CONCAT44(param_8 * param_3 +
                     param_9 * param_2 + (int)((ulonglong)param_2 * (ulonglong)param_8 >> 0x20) +
                     param_5 * param_6 +
                     (int)((ulonglong)param_4 * (ulonglong)param_6 >> 0x20) + param_4 * param_7 +
                     (uint)CARRY4(uVar2,uVar6),uVar2 + uVar6);
  }
  *param_1 = local_18;
  param_1[1] = iVar10;
  *(longlong *)(param_1 + 2) = lVar1;
  *(bool *)(param_1 + 4) = bVar16;
  return;
}



/* ===== 1003b2c4  FUN_1003b2c4  size=77 ===== */

int * __fastcall
FUN_1003b2c4(int *param_1,uint param_2,uint param_3,uint param_4,int param_5,uint param_6,
            uint param_7,uint param_8,int param_9)

{
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_1003b35e(&local_20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = local_20;
  param_1[3] = local_14;
  param_1[2] = local_18;
  param_1[1] = local_1c;
  return param_1;
}



/* ===== 1003b311  FUN_1003b311  size=77 ===== */

int * __fastcall
FUN_1003b311(int *param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,int param_7
            ,int param_8,int param_9)

{
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  FUN_1003b38f(&local_20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  *param_1 = local_20;
  param_1[3] = local_14;
  param_1[2] = local_18;
  param_1[1] = local_1c;
  return param_1;
}



/* ===== 1003b35e  FUN_1003b35e  size=49 ===== */

void __fastcall
FUN_1003b35e(int *param_1,uint param_2,uint param_3,uint param_4,int param_5,uint param_6,
            uint param_7,uint param_8,int param_9)

{
  uint uVar1;
  
  *param_1 = param_2 + param_6;
  uVar1 = (uint)(CARRY4(param_7,param_3) || CARRY4(param_7 + param_3,(uint)CARRY4(param_2,param_6)))
  ;
  param_1[1] = param_7 + param_3 + (uint)CARRY4(param_2,param_6);
  param_1[2] = param_8 + param_4 + uVar1;
  param_1[3] = param_9 + param_5 + (uint)CARRY4(param_8,param_4) +
               (uint)CARRY4(param_8 + param_4,uVar1);
  return;
}



/* ===== 1003b38f  FUN_1003b38f  size=68 ===== */

int * __fastcall
FUN_1003b38f(int *param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,int param_7
            ,int param_8,int param_9)

{
  uint uVar1;
  
  uVar1 = (uint)(param_7 != 0 || (uint)-param_7 < (uint)(param_6 != 0));
  FUN_1003b35e(param_1,param_2,param_3,param_4,param_5,-param_6,-param_7 - (uint)(param_6 != 0),
               -param_8 - uVar1,-(uint)(param_8 != 0 || (uint)-param_8 < uVar1) - param_9);
  return param_1;
}



/* ===== 1003b3d3  FUN_1003b3d3  size=9 ===== */

void __cdecl FUN_1003b3d3(double param_1,double param_2)

{
  FUN_1002d070(param_1,param_2);
  return;
}



/* ===== 1003b3ee  FUN_1003b3ee  size=99 ===== */

uint * __cdecl FUN_1003b3ee(uint *param_1)

{
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_1002d887(&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1003b451  FUN_1003b451  size=9 ===== */

undefined8 __cdecl FUN_1003b451(uint param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_100279e2(param_1,param_2,param_3);
  return uVar1;
}



/* ===== 1003b4b1  FUN_1003b4b1  size=9 ===== */

undefined8 __cdecl FUN_1003b4b1(uint param_1,int param_2,uint param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10027b33(param_1,param_2,param_3);
  return uVar1;
}



/* ===== 1003b511  FUN_1003b511  size=15 ===== */

undefined8 __cdecl FUN_1003b511(uint param_1,uint param_2)

{
  return CONCAT44(param_1 >> 0x18 | (param_1 & 0xff0000) >> 8 | (param_1 & 0xff00) << 8 |
                  param_1 << 0x18,
                  param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 |
                  param_2 << 0x18);
}



/* ===== 1003b520  FUN_1003b520  size=10 ===== */

uint __cdecl FUN_1003b520(uint param_1)

{
  return param_1 >> 0x18 | (param_1 & 0xff0000) >> 8 | (param_1 & 0xff00) << 8 | param_1 << 0x18;
}



/* ===== 1003b52a  FUN_1003b52a  size=49 ===== */

void __cdecl FUN_1003b52a(uint *param_1)

{
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  
  param_1[3] = in_stack_00000014 >> 0x18 | (in_stack_00000014 & 0xff0000) >> 8 |
               (in_stack_00000014 & 0xff00) << 8 | in_stack_00000014 << 0x18;
  param_1[2] = in_stack_00000018 >> 0x18 | (in_stack_00000018 & 0xff0000) >> 8 |
               (in_stack_00000018 & 0xff00) << 8 | in_stack_00000018 << 0x18;
  param_1[1] = in_stack_0000001c >> 0x18 | (in_stack_0000001c & 0xff0000) >> 8 |
               (in_stack_0000001c & 0xff00) << 8 | in_stack_0000001c << 0x18;
  *param_1 = in_stack_00000020 >> 0x18 | (in_stack_00000020 & 0xff0000) >> 8 |
             (in_stack_00000020 & 0xff00) << 8 | in_stack_00000020 << 0x18;
  return;
}



/* ===== 1003b55b  FUN_1003b55b  size=9 ===== */

void __cdecl FUN_1003b55b(uint param_1,uint param_2)

{
  FUN_100262fb(param_1,param_2);
  return;
}



/* ===== 1003b58e  FUN_1003b58e  size=9 ===== */

void __cdecl FUN_1003b58e(uint param_1,uint param_2)

{
  FUN_10026440(param_1,param_2);
  return;
}



/* ===== 1003b5c1  FUN_1003b5c1  size=9 ===== */

void __cdecl
FUN_1003b5c1(double *param_1,double param_2,double param_3,double param_4,double param_5)

{
  FUN_10035407(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 1003b5d3  FUN_1003b5d3  size=9 ===== */

undefined8 __cdecl FUN_1003b5d3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_100274c7(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ===== 1003b658  FUN_1003b658  size=9 ===== */

undefined8 __cdecl FUN_1003b658(float param_1,float param_2,float param_3,float param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10035878(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ===== 1003b673  FUN_1003b673  size=99 ===== */

undefined4 * __cdecl FUN_1003b673(undefined4 *param_1)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_1002efbc((undefined8 *)&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1003b6d6  FUN_1003b6d6  size=99 ===== */

int * __cdecl FUN_1003b6d6(int *param_1)

{
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_10027542(&local_30);
  *param_1 = local_30;
  param_1[1] = iStack_2c;
  param_1[2] = iStack_28;
  param_1[3] = iStack_24;
  return param_1;
}



/* ===== 1003b739  FUN_1003b739  size=9 ===== */

void FUN_1003b739(void)

{
  FUN_1002e26d();
  return;
}



/* ===== 1003b754  FUN_1003b754  size=45 ===== */

void __cdecl
FUN_1003b754(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  FUN_1002e315(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



/* ===== 1003b781  FUN_1003b781  size=52 ===== */

int * __cdecl FUN_1003b781(int *param_1,ulonglong param_2)

{
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_1003270c(&local_20,param_2);
  *param_1 = local_20;
  param_1[1] = iStack_1c;
  param_1[2] = iStack_18;
  param_1[3] = iStack_14;
  return param_1;
}



/* ===== 1003b7b5  FUN_1003b7b5  size=9 ===== */

void __cdecl FUN_1003b7b5(ushort param_1)

{
  FUN_10032831(param_1);
  return;
}



/* ===== 1003b7be  FUN_1003b7be  size=39 ===== */

float10 __cdecl FUN_1003b7be(ushort param_1)

{
  uint in_XMM0_Da;
  float fVar1;
  
  fVar1 = (float)(in_XMM0_Da & 0xffff0000 | (uint)param_1);
  FUN_10025060(param_1);
  return (float10)fVar1;
}



/* ===== 1003b7e5  FUN_1003b7e5  size=57 ===== */

int * __cdecl FUN_1003b7e5(int *param_1,ushort param_2)

{
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_1003290e(&local_20,param_2);
  *param_1 = local_20;
  param_1[1] = iStack_1c;
  param_1[2] = iStack_18;
  param_1[3] = iStack_14;
  return param_1;
}



/* ===== 1003b81e  FUN_1003b81e  size=9 ===== */

void __fastcall FUN_1003b81e(undefined4 param_1,uint param_2,uint param_3)

{
  FUN_10032a11(param_1,param_2,param_3);
  return;
}



/* ===== 1003b85b  FUN_1003b85b  size=9 ===== */

undefined8 __cdecl FUN_1003b85b(uint param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10031828(param_1,param_2);
  return uVar1;
}



/* ===== 1003b8a1  FUN_1003b8a1  size=9 ===== */

undefined8 __cdecl FUN_1003b8a1(uint param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10031a38(param_1);
  return uVar1;
}



/* ===== 1003b8e7  FUN_1003b8e7  size=33 ===== */

undefined8 __cdecl FUN_1003b8e7(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10031c1d(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ===== 1003b908  FUN_1003b908  size=33 ===== */

void __cdecl FUN_1003b908(int param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_10031cb8(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 1003b929  FUN_1003b929  size=69 ===== */

uint * __cdecl FUN_1003b929(uint *param_1)

{
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  FUN_10031d25(&local_20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uStack_18;
  param_1[3] = uStack_14;
  return param_1;
}



/* ===== 1003b96e  FUN_1003b96e  size=9 ===== */

undefined8 __cdecl FUN_1003b96e(uint param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10031248(param_1,param_2);
  return uVar1;
}



/* ===== 1003b9b4  FUN_1003b9b4  size=9 ===== */

undefined8 __cdecl FUN_1003b9b4(uint param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_100313ba(param_1);
  return uVar1;
}



/* ===== 1003b9fa  FUN_1003b9fa  size=33 ===== */

undefined8 __cdecl FUN_1003b9fa(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10031509(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ===== 1003ba1b  FUN_1003ba1b  size=33 ===== */

undefined8 __cdecl FUN_1003ba1b(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1003157c(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ===== 1003ba3c  FUN_1003ba3c  size=69 ===== */

uint * __cdecl FUN_1003ba3c(uint *param_1)

{
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  FUN_100315d2(&local_20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uStack_18;
  param_1[3] = uStack_14;
  return param_1;
}



/* ===== 1003ba81  FUN_1003ba81  size=9 ===== */

void __cdecl FUN_1003ba81(uint param_1,uint param_2)

{
  FUN_10030fa6(param_1,param_2);
  return;
}



/* ===== 1003bac1  FUN_1003bac1  size=9 ===== */

void __cdecl FUN_1003bac1(uint param_1)

{
  FUN_1003107a(param_1);
  return;
}



/* ===== 1003bafd  FUN_1003bafd  size=33 ===== */

void __cdecl FUN_1003bafd(uint param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_10031131(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 1003bb1e  FUN_1003bb1e  size=33 ===== */

void __cdecl FUN_1003bb1e(uint param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_1003118d(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 1003bb3f  FUN_1003bb3f  size=69 ===== */

int * __cdecl FUN_1003bb3f(int *param_1)

{
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_100311e3(&local_20);
  *param_1 = local_20;
  param_1[1] = iStack_1c;
  param_1[2] = iStack_18;
  param_1[3] = iStack_14;
  return param_1;
}



/* ===== 1003bb84  FUN_1003bb84  size=44 ===== */

float10 __cdecl FUN_1003bb84(uint param_1,uint param_2)

{
  double dVar1;
  
  dVar1 = (double)FUN_1003343d(param_1,param_2);
  return (float10)dVar1;
}



/* ===== 1003bbb0  FUN_1003bbb0  size=32 ===== */

float10 __cdecl FUN_1003bbb0(uint param_1,uint param_2)

{
  float fVar1;
  
  fVar1 = (float)FUN_100333c8(param_1,param_2);
  return (float10)fVar1;
}



/* ===== 1003bbd0  FUN_1003bbd0  size=46 ===== */

int * __cdecl FUN_1003bbd0(int *param_1,uint param_2,uint param_3)

{
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_100316f5(&local_20,param_2,param_3);
  *param_1 = local_20;
  param_1[1] = iStack_1c;
  param_1[2] = iStack_18;
  param_1[3] = iStack_14;
  return param_1;
}



/* ===== 1003bbfe  FUN_1003bbfe  size=41 ===== */

float10 __cdecl FUN_1003bbfe(uint param_1)

{
  double dVar1;
  
  dVar1 = (double)FUN_10033386(param_1);
  return (float10)dVar1;
}



/* ===== 1003bc27  FUN_1003bc27  size=29 ===== */

float10 __cdecl FUN_1003bc27(uint param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_10033348(param_1);
  return (float10)fVar1;
}



/* ===== 1003bc44  FUN_1003bc44  size=42 ===== */

undefined4 * __cdecl FUN_1003bc44(undefined4 *param_1,uint param_2)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_10031768(&local_20,param_2);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uStack_18;
  param_1[3] = uStack_14;
  return param_1;
}



/* ===== 1003bc6e  FUN_1003bc6e  size=52 ===== */

float10 __cdecl FUN_1003bc6e(uint param_1,uint param_2,uint param_3,uint param_4)

{
  double dVar1;
  
  dVar1 = (double)FUN_10033594(param_1,param_2,param_3,param_4);
  return (float10)dVar1;
}



/* ===== 1003bca2  FUN_1003bca2  size=46 ===== */

float10 __cdecl FUN_1003bca2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  
  fVar1 = (float)FUN_100334af(param_1,param_2,param_3,param_4);
  return (float10)fVar1;
}



/* ===== 1003bcd0  FUN_1003bcd0  size=69 ===== */

int * __cdecl FUN_1003bcd0(int *param_1)

{
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  FUN_100317f3(&local_20);
  *param_1 = local_20;
  param_1[1] = iStack_1c;
  param_1[2] = iStack_18;
  param_1[3] = iStack_14;
  return param_1;
}



/* ===== 1003bd15  FUN_1003bd15  size=9 ===== */

void FUN_1003bd15(void)

{
  FUN_1002e35d();
  return;
}



/* ===== 1003bd5d  FUN_1003bd5d  size=19 ===== */

undefined4 __cdecl FUN_1003bd5d(undefined4 param_1)

{
  FUN_10024f7c();
  return param_1;
}



/* ===== 1003bd70  FUN_1003bd70  size=26 ===== */

undefined4 __cdecl FUN_1003bd70(ushort param_1)

{
  undefined4 in_XMM0_Da;
  
  FUN_10025060(param_1);
  return in_XMM0_Da;
}



/* ===== 1003bd8a  FUN_1003bd8a  size=9 ===== */

void FUN_1003bd8a(void)

{
  FUN_1002e4a0();
  return;
}



/* ===== 1003bda5  FUN_1003bda5  size=45 ===== */

void __cdecl
FUN_1003bda5(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  FUN_1002e588(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



/* ===== 1003bdd2  FUN_1003bdd2  size=9 ===== */

void FUN_1003bdd2(void)

{
  FUN_1002e5e4();
  return;
}



/* ===== 1003bded  FUN_1003bded  size=45 ===== */

void __cdecl
FUN_1003bded(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  FUN_1002e68c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



/* ===== 1003be1a  FUN_1003be1a  size=9 ===== */

undefined8 __cdecl FUN_1003be1a(uint param_1,uint param_2,uint param_3)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10027ca6(param_1,param_2,param_3);
  return uVar1;
}



/* ===== 1003be7a  FUN_1003be7a  size=9 ===== */

void FUN_1003be7a(void)

{
  FUN_1002e6d4();
  return;
}



/* ===== 1003be95  FUN_1003be95  size=45 ===== */

void __cdecl
FUN_1003be95(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  FUN_1002e77c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



/* ===== 1003bec2  FUN_1003bec2  size=9 ===== */

undefined8 __cdecl FUN_1003bec2(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1002763c(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ===== 1003bf37  FUN_1003bf37  size=9 ===== */

void __cdecl
FUN_1003bf37(double *param_1,double param_2,double param_3,double param_4,double param_5)

{
  FUN_10037034(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ===== 1003bfd7  FUN_1003bfd7  size=9 ===== */

undefined8 __cdecl FUN_1003bfd7(float param_1,float param_2,float param_3,float param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_100373ec(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ===== 1003bfe9  FUN_1003bfe9  size=99 ===== */

undefined4 * __cdecl FUN_1003bfe9(undefined4 *param_1)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_100304c0((undefined8 *)&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1003c04c  FUN_1003c04c  size=99 ===== */

undefined4 * __cdecl FUN_1003c04c(undefined4 *param_1)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_10026fd6(&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1003c0af  FUN_1003c0af  size=9 ===== */

void FUN_1003c0af(void)

{
  FUN_1002e7c4();
  return;
}



/* ===== 1003c0f7  FUN_1003c0f7  size=9 ===== */

void __cdecl FUN_1003c0f7(double param_1,uint param_2)

{
  FUN_10030cbf(param_1,param_2);
  return;
}



/* ===== 1003c157  FUN_1003c157  size=9 ===== */

void __cdecl FUN_1003c157(ushort param_1,ushort param_2,ushort param_3,ushort param_4)

{
  FUN_100338c4(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 1003c1f2  FUN_1003c1f2  size=99 ===== */

int * __cdecl FUN_1003c1f2(int *param_1)

{
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_10027e17(&local_30);
  *param_1 = local_30;
  param_1[1] = iStack_2c;
  param_1[2] = iStack_28;
  param_1[3] = iStack_24;
  return param_1;
}



/* ===== 1003c255  FUN_1003c255  size=106 ===== */

uint * __cdecl FUN_1003c255(uint *param_1)

{
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_10027f1b(&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1003c2bf  FUN_1003c2bf  size=106 ===== */

int * __cdecl FUN_1003c2bf(int *param_1)

{
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_10026d91(&local_30);
  *param_1 = local_30;
  param_1[1] = iStack_2c;
  param_1[2] = iStack_28;
  param_1[3] = iStack_24;
  return param_1;
}



/* ===== 1003c329  FUN_1003c329  size=99 ===== */

int * __cdecl FUN_1003c329(int *param_1)

{
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_10027e58(&local_30);
  *param_1 = local_30;
  param_1[1] = iStack_2c;
  param_1[2] = iStack_28;
  param_1[3] = iStack_24;
  return param_1;
}



/* ===== 1003c38c  FUN_1003c38c  size=106 ===== */

uint * __cdecl FUN_1003c38c(uint *param_1)

{
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_10027f99(&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1003c3f6  FUN_1003c3f6  size=9 ===== */

void __cdecl FUN_1003c3f6(ushort param_1,ushort param_2,ushort param_3,ushort param_4)

{
  FUN_10035bf6(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 1003c491  FUN_1003c491  size=99 ===== */

int * __cdecl FUN_1003c491(int *param_1)

{
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_10027e99(&local_30);
  *param_1 = local_30;
  param_1[1] = iStack_2c;
  param_1[2] = iStack_28;
  param_1[3] = iStack_24;
  return param_1;
}



/* ===== 1003c4f4  FUN_1003c4f4  size=106 ===== */

uint * __cdecl FUN_1003c4f4(uint *param_1)

{
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_10028018(&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1003c55e  FUN_1003c55e  size=106 ===== */

undefined4 * __cdecl FUN_1003c55e(undefined4 *param_1)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_10026ddd(&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1003c5c8  FUN_1003c5c8  size=99 ===== */

int * __cdecl FUN_1003c5c8(int *param_1)

{
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_10027eda(&local_30);
  *param_1 = local_30;
  param_1[1] = iStack_2c;
  param_1[2] = iStack_28;
  param_1[3] = iStack_24;
  return param_1;
}



/* ===== 1003c62b  FUN_1003c62b  size=106 ===== */

uint * __cdecl FUN_1003c62b(uint *param_1)

{
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_10028089(&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1003c695  FUN_1003c695  size=9 ===== */

void __cdecl FUN_1003c695(double param_1,double param_2)

{
  FUN_10030ec1(param_1,param_2);
  return;
}



/* ===== 1003c6b0  FUN_1003c6b0  size=99 ===== */

uint * __cdecl FUN_1003c6b0(uint *param_1)

{
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_10030f3e(&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1003c713  FUN_1003c713  size=9 ===== */

ulonglong __cdecl FUN_1003c713(uint param_1,uint param_2)

{
  ulonglong uVar1;
  
  uVar1 = FUN_10031e48(param_1,param_2);
  return uVar1;
}



/* ===== 1003c725  FUN_1003c725  size=15 ===== */

void FUN_1003c725(void)

{
  FUN_10024f7c();
  return;
}



/* ===== 1003c734  FUN_1003c734  size=33 ===== */

void __cdecl FUN_1003c734(uint param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_100320db(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 1003c755  FUN_1003c755  size=33 ===== */

void __cdecl FUN_1003c755(uint param_1,int param_2,int param_3,uint param_4)

{
  FUN_100322ec(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 1003c776  FUN_1003c776  size=33 ===== */

void __cdecl FUN_1003c776(uint param_1,int param_2,uint param_3,uint param_4)

{
  FUN_10032502(param_1,param_2,param_3,param_4);
  return;
}



/* ===== 1003c797  FUN_1003c797  size=9 ===== */

undefined8 __cdecl FUN_1003c797(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10027898(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ===== 1003c81c  FUN_1003c81c  size=16 ===== */

undefined8 __cdecl FUN_1003c81c(uint param_1,uint param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_1002657b(param_1,param_2);
  return uVar1;
}



/* ===== 1003c82c  FUN_1003c82c  size=99 ===== */

undefined4 * __cdecl FUN_1003c82c(undefined4 *param_1)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_100278d5(&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1003c88f  FUN_1003c88f  size=9 ===== */

undefined8 __cdecl FUN_1003c88f(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_10027916(param_1,param_2,param_3,param_4);
  return uVar1;
}



/* ===== 1003c8aa  FUN_1003c8aa  size=99 ===== */

undefined4 * __cdecl FUN_1003c8aa(undefined4 *param_1)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_10027956(&local_30);
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}



/* ===== 1003c90d  FUN_1003c90d  size=77 ===== */

bool __cdecl FUN_1003c90d(int param_1,uint param_2,undefined8 param_3)

{
  bool bVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  
  if ((param_2 & 0x7fffffff) < 0x7ff00001 &&
      (uint)(param_1 != 0) <= 0x7ff00000 - (param_2 & 0x7fffffff)) {
    uStack_14 = (uint)((ulonglong)param_3 >> 0x20);
    local_18 = (int)param_3;
    bVar1 = 0x7ff00000 < (uStack_14 & 0x7fffffff) ||
            0x7ff00000 - (uStack_14 & 0x7fffffff) < (uint)(local_18 != 0);
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}



/* ===== 1003c95a  FUN_1003c95a  size=45 ===== */

bool __cdecl FUN_1003c95a(ushort param_1,ushort param_2)

{
  return 0x7c00 < (param_2 & 0x7fff) || 0x7c00 < (param_1 & 0x7fff);
}



/* ===== 1003c987  FUN_1003c987  size=38 ===== */

bool __cdecl FUN_1003c987(uint param_1,uint param_2)

{
  return 0x7f800000 < (param_2 & 0x7fffffff) || 0x7f800000 < (param_1 & 0x7fffffff);
}



/* ===== 1003c9ad  FUN_1003c9ad  size=97 ===== */

bool __cdecl
FUN_1003c9ad(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,int param_7,
            uint param_8)

{
  bool bVar1;
  
  if ((param_4 & 0x7fffffff) < 0x7fff0001 &&
      (uint)(param_3 != 0 ||
            (uint)-param_3 < (uint)(param_2 != 0 || (uint)-param_2 < (uint)(param_1 != 0))) <=
      0x7fff0000 - (param_4 & 0x7fffffff)) {
    bVar1 = 0x7fff0000 < (param_8 & 0x7fffffff) ||
            0x7fff0000 - (param_8 & 0x7fffffff) <
            (uint)(param_7 != 0 ||
                  (uint)-param_7 < (uint)(param_6 != 0 || (uint)-param_6 < (uint)(param_5 != 0)));
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}



/* ===== 1003ca0e  FUN_1003ca0e  size=69 ===== */

uint * __cdecl FUN_1003ca0e(uint *param_1)

{
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  FUN_1002a203(&local_20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uStack_18;
  param_1[3] = uStack_14;
  return param_1;
}



/* ===== 1003ca53  FUN_1003ca53  size=9 ===== */

void __cdecl FUN_1003ca53(ushort param_1)

{
  FUN_10028cd7(param_1);
  return;
}



/* ===== 1003ca92  FUN_1003ca92  size=37 ===== */

void FUN_1003ca92(void)

{
  return;
}



/* ===== 1003cab7  FUN_1003cab7  size=46 ===== */

void __cdecl FUN_1003cab7(undefined4 *param_1)

{
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  uint in_stack_00000020;
  
  param_1[3] = in_stack_00000020 & 0x7fffffff;
  param_1[2] = in_stack_0000001c;
  param_1[1] = in_stack_00000018;
  *param_1 = in_stack_00000014;
  return;
}



/* ===== 1003cae5  FUN_1003cae5  size=19 ===== */

void FUN_1003cae5(void)

{
  return;
}



/* ===== 1003caf8  FUN_1003caf8  size=159 ===== */

void __cdecl FUN_1003caf8(uint *param_1)

{
  int iVar1;
  uint in_stack_00000014;
  uint in_stack_00000018;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  uint in_stack_00000028;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar1 = FUN_1003bded(in_stack_00000014,in_stack_00000018,in_stack_0000001c,in_stack_00000020,
                       in_stack_00000024,in_stack_00000028,in_stack_0000002c,in_stack_00000030);
  FUN_1003c6b0(&local_30);
  iVar1 = -(uint)(iVar1 < 1);
  *param_1 = ~-(uint)(iVar1 < 0) & local_30;
  param_1[1] = ~-(uint)(iVar1 < 0) & uStack_2c;
  param_1[2] = ~-(uint)(iVar1 < 0) & uStack_28;
  param_1[3] = ~-(uint)(iVar1 < SUB124(SUB1612((undefined1  [16])0x0,4),8)) & uStack_24;
  return;
}



/* ===== 1003cb97  FUN_1003cb97  size=137 ===== */

undefined4 __cdecl FUN_1003cb97(ushort param_1,ushort param_2)

{
  FUN_1003b7be(param_2);
  FUN_1003b7be(param_1);
  FUN_1003c725();
  return 0;
}



/* ===== 1003cc20  FUN_1003cc20  size=69 ===== */

uint * __cdecl FUN_1003cc20(uint *param_1)

{
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  FUN_1002bd62(&local_20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uStack_18;
  param_1[3] = uStack_14;
  return param_1;
}



/* ===== 1003cc65  FUN_1003cc65  size=9 ===== */

void __cdecl FUN_1003cc65(ushort param_1)

{
  FUN_1002a4ac(param_1);
  return;
}



/* ===== 1003cceb  FUN_1003cceb  size=9 ===== */

void __cdecl FUN_1003cceb(ushort param_1,ushort param_2,ushort param_3)

{
  FUN_1002898d(param_1,param_2,param_3);
  return;
}



/* ===== 1003cd82  FUN_1003cd82  size=88 ===== */

void __cdecl FUN_1003cd82(ushort param_1,ushort param_2)

{
  FUN_1003b7be(param_1);
  FUN_1003b7be(param_2);
  return;
}



/* ===== 1003cdda  FUN_1003cdda  size=9 ===== */

void __cdecl FUN_1003cdda(double param_1,double param_2)

{
  FUN_1002a5c4(param_1,param_2);
  return;
}



/* ===== 1003ce58  FUN_1003ce58  size=9 ===== */

void __cdecl FUN_1003ce58(ushort param_1,ushort param_2)

{
  FUN_10028646(param_1,param_2);
  return;
}



/* ===== 1003cecd  FUN_1003cecd  size=9 ===== */

void __cdecl FUN_1003cecd(ushort param_1,ushort param_2)

{
  FUN_10028196(param_1,param_2);
  return;
}



/* ===== 1003cf64  FUN_1003cf64  size=84 ===== */

void __cdecl FUN_1003cf64(ushort param_1,ushort param_2)

{
  FUN_1003b7be(param_2);
  FUN_1003b7be(param_1);
  return;
}



/* ===== 1003cfb8  FUN_1003cfb8  size=9 ===== */

void __cdecl FUN_1003cfb8(double param_1,double param_2)

{
  FUN_1002a6a9(param_1,param_2);
  return;
}



/* ===== 1003d036  FUN_1003d036  size=9 ===== */

void __cdecl FUN_1003d036(ushort param_1,ushort param_2)

{
  FUN_1002871b(param_1,param_2);
  return;
}



/* ===== 1003d0ab  FUN_1003d0ab  size=9 ===== */

void __cdecl FUN_1003d0ab(ushort param_1,ushort param_2)

{
  FUN_1002824d(param_1,param_2);
  return;
}



/* ===== 1003d117  FUN_1003d117  size=9 ===== */

void __cdecl FUN_1003d117(ushort param_1,ushort param_2)

{
  FUN_10029f43(param_1,param_2);
  return;
}



/* ===== 1003d15d  FUN_1003d15d  size=29 ===== */

void __cdecl FUN_1003d15d(ushort param_1)

{
  FUN_10032e7b(param_1);
  return;
}



/* ===== 1003d17a  FUN_1003d17a  size=9 ===== */

void __cdecl FUN_1003d17a(double param_1)

{
  FUN_1002bf93(param_1);
  return;
}



/* ===== 1003d1b7  FUN_1003d1b7  size=29 ===== */

void __cdecl FUN_1003d1b7(ushort param_1)

{
  FUN_10032e7b(param_1);
  return;
}



/* ===== 1003d1d4  FUN_1003d1d4  size=69 ===== */

uint * __cdecl FUN_1003d1d4(uint *param_1)

{
  uint local_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  FUN_1002c01f(&local_20);
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  param_1[2] = uStack_18;
  param_1[3] = uStack_14;
  return param_1;
}



/* ===== 1003d219  FUN_1003d219  size=9 ===== */

void __cdecl FUN_1003d219(ushort param_1)

{
  FUN_1002b73c(param_1);
  return;
}



/* ===== 1003d267  FUN_1003d267  size=9 ===== */

void __cdecl FUN_1003d267(ushort param_1)

{
  FUN_1002a0a7(param_1);
  return;
}



/* ===== 1003d2b5  FUN_1003d2b5  size=34 ===== */

void __cdecl FUN_1003d2b5(ushort param_1)

{
  FUN_100251e6(param_1);
  return;
}



/* ===== 1003d2d8  RtlNtStatusToDosError  size=6 ===== */

void RtlNtStatusToDosError(void)

{
                    /* WARNING: Could not recover jumptable at 0x1003d2d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlNtStatusToDosError();
  return;
}



/* ===== 1003d2e0  NtWriteFile  size=6 ===== */

void NtWriteFile(void)

{
                    /* WARNING: Could not recover jumptable at 0x1003d2e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NtWriteFile();
  return;
}



/* ===== 1003d540  FUN_1003d540  size=369 ===== */

uint * __fastcall FUN_1003d540(uint *param_1,byte param_2,undefined4 *param_3)

{
  int in_EAX;
  undefined4 *puVar1;
  uint *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  byte local_18;
  
  if (param_2 == 0xff) {
    puVar9 = (uint *)switchD_1003d59a::caseD_5();
    return puVar9;
  }
  bVar3 = param_2 & 0x70;
  if (bVar3 == 0x30) {
    puVar9 = *(uint **)(in_EAX + 0x58);
  }
  else if (bVar3 < 0x31) {
    if (bVar3 == 0x20) {
      puVar9 = *(uint **)(in_EAX + 0x54);
    }
    else {
LAB_1003d5e0:
      puVar9 = (uint *)0x0;
    }
  }
  else {
    if (bVar3 != 0x40) {
      if (bVar3 != 0x50) {
        puVar9 = (uint *)switchD_1003d59a::caseD_5();
        return puVar9;
      }
      if (param_2 == 0x50) {
        puVar1 = (undefined4 *)((int)param_1 + 3U & 0xfffffffc);
        puVar7 = (undefined4 *)*puVar1;
        puVar2 = puVar1 + 1;
        goto LAB_1003d5c9;
      }
      goto LAB_1003d5e0;
    }
    puVar9 = *(uint **)(in_EAX + 0x5c);
  }
  puVar2 = param_1;
  switch(param_2 & 0xf) {
  case 0:
  case 3:
  case 0xb:
    uVar8 = *param_1;
    puVar2 = param_1 + 1;
    break;
  case 1:
    bVar4 = 0;
    uVar8 = 0;
    do {
      uVar6 = *puVar2;
      puVar2 = (uint *)((int)puVar2 + 1);
      bVar5 = bVar4 & 0x1f;
      bVar4 = bVar4 + 7;
      uVar8 = uVar8 | ((byte)uVar6 & 0x7f) << bVar5;
    } while ((char)(byte)uVar6 < '\0');
    break;
  case 2:
    uVar8 = (uint)(ushort)*param_1;
    puVar2 = (uint *)((int)param_1 + 2);
    break;
  case 4:
  case 0xc:
    uVar8 = *param_1;
    puVar2 = param_1 + 2;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  case 9:
    uVar6 = 0;
    uVar8 = 0;
    do {
      bVar4 = (byte)*puVar2;
      puVar2 = (uint *)((int)puVar2 + 1);
      bVar5 = (byte)uVar6;
      uVar6 = uVar6 + 7;
      uVar8 = uVar8 | (bVar4 & 0x7f) << (bVar5 & 0x1f);
    } while ((char)bVar4 < '\0');
    if ((0x1f < uVar6) || ((bVar4 & 0x40) == 0)) break;
    local_18 = (byte)uVar6;
    uVar8 = uVar8 | -1 << (local_18 & 0x1f);
    goto LAB_1003d5b9;
  case 10:
    uVar8 = (uint)(short)*param_1;
    puVar2 = (uint *)((int)param_1 + 2);
  }
  puVar7 = (undefined4 *)0x0;
  if (uVar8 != 0) {
LAB_1003d5b9:
    if (bVar3 == 0x10) {
      puVar9 = param_1;
    }
    puVar7 = (undefined4 *)(uVar8 + (int)puVar9);
    if ((char)param_2 < '\0') {
      puVar7 = (undefined4 *)*puVar7;
    }
  }
LAB_1003d5c9:
  *param_3 = puVar7;
  return puVar2;
}



/* ===== 1003d730  FUN_1003d730  size=1717 ===== */

uint __fastcall FUN_1003d730(int param_1,uint *param_2,uint param_3)

{
  ushort *puVar1;
  uint *in_EAX;
  uint *puVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *local_118 [2];
  uint local_110 [64];
  
  local_110[0] = param_3;
  if (param_2 <= in_EAX) {
    return param_3;
  }
  uVar9 = 1;
  do {
    bVar4 = (byte)*in_EAX;
    puVar2 = (uint *)((int)in_EAX + 1);
    if (bVar4 < 0x18) {
      if (bVar4 < 3) {
                    /* WARNING: Subroutine does not return */
        switchD_1003d7a7::caseD_4();
      }
      switch(bVar4) {
      case 3:
      case 0xc:
      case 0xd:
        puVar2 = (uint *)((int)in_EAX + 5);
        piVar7 = *(int **)((int)in_EAX + 1);
        break;
      default:
code_r0x100493ce:
                    /* WARNING: Subroutine does not return */
        abort();
      case 6:
        if (uVar9 != 0) {
          piVar10 = (int *)local_110[uVar9 - 1];
          goto LAB_1003db0f;
        }
        goto code_r0x100493d3;
      case 8:
        puVar2 = (uint *)((int)in_EAX + 2);
        piVar7 = (int *)(uint)*(byte *)((int)in_EAX + 1);
        break;
      case 9:
        puVar2 = (uint *)((int)in_EAX + 2);
        piVar7 = (int *)(int)(char)*(byte *)((int)in_EAX + 1);
        break;
      case 10:
        puVar2 = (uint *)((int)in_EAX + 3);
        piVar7 = (int *)(uint)*(ushort *)((int)in_EAX + 1);
        break;
      case 0xb:
        puVar2 = (uint *)((int)in_EAX + 3);
        piVar7 = (int *)(int)*(short *)((int)in_EAX + 1);
        break;
      case 0xe:
      case 0xf:
        puVar2 = (uint *)((int)in_EAX + 9);
        piVar7 = *(int **)((int)in_EAX + 1);
        break;
      case 0x10:
        bVar4 = 0;
        piVar7 = (int *)0x0;
        do {
          uVar6 = *puVar2;
          puVar2 = (uint *)((int)puVar2 + 1);
          bVar3 = bVar4 & 0x1f;
          bVar4 = bVar4 + 7;
          piVar7 = (int *)((uint)piVar7 | ((byte)uVar6 & 0x7f) << bVar3);
        } while ((char)(byte)uVar6 < '\0');
        break;
      case 0x11:
        piVar7 = (int *)0x0;
        uVar6 = 0;
        do {
          bVar4 = (byte)*puVar2;
          puVar2 = (uint *)((int)puVar2 + 1);
          bVar3 = (byte)uVar6;
          uVar6 = uVar6 + 7;
          piVar7 = (int *)((uint)piVar7 | (bVar4 & 0x7f) << (bVar3 & 0x1f));
        } while ((char)bVar4 < '\0');
        if ((uVar6 < 0x20) && ((bVar4 & 0x40) != 0)) {
          piVar7 = (int *)(-1 << ((byte)uVar6 & 0x1f) | (uint)piVar7);
        }
        break;
      case 0x12:
        if (uVar9 == 0) goto code_r0x100493d3;
        piVar7 = (int *)local_110[uVar9 - 1];
        break;
      case 0x13:
        if (uVar9 != 0) {
          uVar9 = uVar9 - 1;
switchD_1003d8a0_caseD_96:
          goto LAB_1003d7d0;
        }
        goto code_r0x100493d3;
      case 0x14:
        if ((int)uVar9 < 2) goto code_r0x100493d3;
        piVar7 = local_118[uVar9];
        break;
      case 0x15:
        if ((int)(uVar9 - 1) <= (int)(uint)*(byte *)((int)in_EAX + 1)) goto code_r0x100493d3;
        puVar2 = (uint *)((int)in_EAX + 2);
        piVar7 = (int *)local_110[(uVar9 - 1) - (uint)*(byte *)((int)in_EAX + 1)];
        break;
      case 0x16:
        if (1 < (int)uVar9) {
          uVar6 = local_110[uVar9 - 1];
          local_110[uVar9 - 1] = local_110[uVar9 - 2];
          local_110[uVar9 - 2] = uVar6;
          goto LAB_1003d7d0;
        }
        goto code_r0x100493d3;
      case 0x17:
        if (2 < (int)uVar9) {
          local_118[0] = (int *)local_110[uVar9 - 3];
          uVar6 = local_110[uVar9 - 1];
          local_110[uVar9 - 1] = local_110[uVar9 - 2];
          local_110[uVar9 - 2] = (uint)local_118[0];
          local_110[uVar9 - 3] = uVar6;
          goto LAB_1003d7d0;
        }
        goto code_r0x100493d3;
      }
    }
    else {
      uVar6 = (uint)bVar4;
      if (bVar4 < 0x70) {
        if (bVar4 < 0x50) {
          if (bVar4 < 0x2f) {
            if (bVar4 == 0x18) {
                    /* WARNING: Subroutine does not return */
              switchD_1003d7a7::caseD_4();
            }
            uVar6 = 1 << (bVar4 - 0x19 & 0x1f);
            if ((uVar6 & 0x3f7b3e) == 0) {
              if ((uVar6 & 0x4c1) == 0) {
                if (uVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                  abort();
                }
                uVar9 = uVar9 - 1;
                if (local_110[uVar9] == 0) {
                  puVar2 = (uint *)((int)in_EAX + 3);
                  goto LAB_1003d7d0;
                }
                goto LAB_1003d876;
              }
              if (uVar9 != 0) {
                uVar6 = uVar9 - 1;
                piVar10 = (int *)local_110[uVar6];
                if (bVar4 == 0x20) {
                  piVar7 = (int *)~(uint)piVar10;
                  uVar9 = uVar6;
                }
                else if (bVar4 < 0x21) {
                  if (bVar4 == 0x19) {
                    piVar7 = (int *)-(int)piVar10;
                    uVar9 = uVar6;
                    if (-(int)piVar10 < 0) {
                      piVar7 = piVar10;
                    }
                  }
                  else {
                    if (bVar4 != 0x1f) goto LAB_1003db0f;
                    piVar7 = (int *)-(int)piVar10;
                    uVar9 = uVar6;
                  }
                }
                else if (bVar4 == 0x23) {
                  bVar4 = 0;
                  uVar9 = 0;
                  do {
                    uVar11 = *puVar2;
                    puVar2 = (uint *)((int)puVar2 + 1);
                    bVar3 = bVar4 & 0x1f;
                    bVar4 = bVar4 + 7;
                    uVar9 = uVar9 | ((byte)uVar11 & 0x7f) << bVar3;
                  } while ((char)(byte)uVar11 < '\0');
                  piVar7 = (int *)((int)piVar10 + uVar9);
                  uVar9 = uVar6;
                }
                else {
LAB_1003db0f:
                  piVar7 = (int *)*piVar10;
                  uVar9 = uVar9 - 1;
                }
                goto LAB_1003d7c0;
              }
              goto code_r0x100493d3;
            }
            if ((int)uVar9 < 2) goto code_r0x100493d3;
            uVar6 = uVar9 - 2;
            uVar11 = local_110[uVar9 - 1];
            uVar5 = local_110[uVar6];
            bVar3 = (byte)uVar11;
            uVar9 = uVar6;
            switch(bVar4) {
            case 0x1b:
              piVar7 = (int *)((int)uVar5 / (int)uVar11);
              break;
            case 0x1c:
              piVar7 = (int *)(uVar5 - uVar11);
              break;
            case 0x1d:
              piVar7 = (int *)(uVar5 % uVar11);
              break;
            case 0x1e:
              piVar7 = (int *)(uVar5 * uVar11);
              break;
            default:
              piVar7 = (int *)(uVar5 & uVar11);
              break;
            case 0x21:
              piVar7 = (int *)(uVar5 | uVar11);
              break;
            case 0x22:
              piVar7 = (int *)(uVar5 + uVar11);
              break;
            case 0x24:
              piVar7 = (int *)(uVar5 << (bVar3 & 0x1f));
              break;
            case 0x25:
              piVar7 = (int *)(uVar5 >> (bVar3 & 0x1f));
              break;
            case 0x26:
              piVar7 = (int *)((int)uVar5 >> (bVar3 & 0x1f));
              break;
            case 0x27:
              piVar7 = (int *)(uVar5 ^ uVar11);
              break;
            case 0x29:
              piVar7 = (int *)(uint)(uVar5 == uVar11);
              break;
            case 0x2a:
              piVar7 = (int *)(uint)((int)uVar11 <= (int)uVar5);
              break;
            case 0x2b:
              piVar7 = (int *)(uint)((int)uVar11 < (int)uVar5);
              break;
            case 0x2c:
              piVar7 = (int *)(uint)((int)uVar5 <= (int)uVar11);
              break;
            case 0x2d:
              piVar7 = (int *)(uint)((int)uVar5 < (int)uVar11);
              break;
            case 0x2e:
              piVar7 = (int *)(uint)(uVar5 != uVar11);
            }
          }
          else {
            if (bVar4 == 0x2f) {
LAB_1003d876:
              puVar2 = (uint *)((int)in_EAX + *(short *)((int)in_EAX + 1) + 3);
              goto LAB_1003d7d0;
            }
            piVar7 = (int *)(uVar6 - 0x30);
          }
        }
        else {
          uVar11 = uVar6 - 0x50;
          if (0x11 < uVar11) goto code_r0x100493d3;
          piVar7 = *(int **)(param_1 + uVar11 * 4);
          if (((*(byte *)(param_1 + 99) & 0x40) == 0) ||
             (*(char *)(param_1 + 0x6c + uVar11) == '\0')) {
            if (*(char *)((int)&DAT_1005f050 + uVar6) != '\x04') goto code_r0x100493d3;
            piVar7 = (int *)*piVar7;
          }
        }
      }
      else if (bVar4 < 0x97) {
        switch(bVar4) {
        case 0x70:
        case 0x71:
        case 0x72:
        case 0x73:
        case 0x74:
        case 0x75:
        case 0x76:
        case 0x77:
        case 0x78:
        case 0x79:
        case 0x7a:
        case 0x7b:
        case 0x7c:
        case 0x7d:
        case 0x7e:
        case 0x7f:
        case 0x80:
        case 0x81:
        case 0x82:
        case 0x83:
        case 0x84:
        case 0x85:
        case 0x86:
        case 0x87:
        case 0x88:
        case 0x89:
        case 0x8a:
        case 0x8b:
        case 0x8c:
        case 0x8d:
        case 0x8e:
        case 0x8f:
          uVar11 = 0;
          uVar5 = 0;
          do {
            bVar4 = (byte)*puVar2;
            puVar2 = (uint *)((int)puVar2 + 1);
            bVar3 = (byte)uVar5;
            uVar5 = uVar5 + 7;
            uVar11 = uVar11 | (bVar4 & 0x7f) << (bVar3 & 0x1f);
          } while ((char)bVar4 < '\0');
          if ((uVar5 < 0x20) && ((bVar4 & 0x40) != 0)) {
            uVar11 = -1 << ((byte)uVar5 & 0x1f) | uVar11;
          }
          uVar5 = uVar6 - 0x70;
          if (0x11 < uVar5) goto code_r0x100493d3;
          puVar8 = *(undefined4 **)(param_1 + uVar5 * 4);
          if (((*(byte *)(param_1 + 99) & 0x40) == 0) || (*(char *)(param_1 + 0x6c + uVar5) == '\0')
             ) {
            if ((&DAT_1005f030)[uVar6] != '\x04') goto code_r0x100493d3;
            puVar8 = (undefined4 *)*puVar8;
          }
          piVar7 = (int *)((int)puVar8 + uVar11);
          break;
        case 0x90:
          uVar6 = 0;
          bVar4 = 0;
          do {
            uVar11 = *puVar2;
            puVar2 = (uint *)((int)puVar2 + 1);
            bVar3 = bVar4 & 0x1f;
            bVar4 = bVar4 + 7;
            uVar6 = uVar6 | ((byte)uVar11 & 0x7f) << bVar3;
          } while ((char)(byte)uVar11 < '\0');
          if (0x11 < (int)uVar6) goto code_r0x100493d3;
          piVar7 = *(int **)(param_1 + uVar6 * 4);
          if (((*(byte *)(param_1 + 99) & 0x40) == 0) || (*(char *)(param_1 + 0x6c + uVar6) == '\0')
             ) {
            if ((&DAT_1005f0a0)[uVar6] != '\x04') goto code_r0x100493d3;
            piVar7 = (int *)*piVar7;
          }
          break;
        default:
          goto code_r0x100493ce;
        case 0x92:
          bVar4 = 0;
          uVar6 = 0;
          do {
            uVar11 = *puVar2;
            puVar2 = (uint *)((int)puVar2 + 1);
            bVar3 = bVar4 & 0x1f;
            bVar4 = bVar4 + 7;
            uVar6 = uVar6 | ((byte)uVar11 & 0x7f) << bVar3;
          } while ((char)(byte)uVar11 < '\0');
          uVar5 = 0;
          uVar11 = 0;
          do {
            bVar4 = (byte)*puVar2;
            puVar2 = (uint *)((int)puVar2 + 1);
            bVar3 = (byte)uVar5;
            uVar5 = uVar5 + 7;
            uVar11 = uVar11 | (bVar4 & 0x7f) << (bVar3 & 0x1f);
          } while ((char)bVar4 < '\0');
          if ((uVar5 < 0x20) && ((bVar4 & 0x40) != 0)) {
            uVar11 = -1 << ((byte)uVar5 & 0x1f) | uVar11;
          }
          if (0x11 < (int)uVar6) goto code_r0x100493d3;
          puVar8 = *(undefined4 **)(param_1 + uVar6 * 4);
          if (((*(byte *)(param_1 + 99) & 0x40) == 0) || (*(char *)(param_1 + 0x6c + uVar6) == '\0')
             ) {
            if ((&DAT_1005f0a0)[uVar6] != '\x04') goto code_r0x100493d3;
            puVar8 = (undefined4 *)*puVar8;
          }
          piVar7 = (int *)((int)puVar8 + uVar11);
          break;
        case 0x94:
          if (uVar9 == 0) goto code_r0x100493d3;
          puVar2 = (uint *)((int)in_EAX + 2);
          bVar4 = *(byte *)((int)in_EAX + 1);
          uVar9 = uVar9 - 1;
          puVar1 = (ushort *)local_110[uVar9];
          if (bVar4 != 4) {
            if (bVar4 < 5) {
              if (bVar4 == 1) {
                piVar7 = (int *)(uint)(byte)*puVar1;
              }
              else {
                if (bVar4 != 2) {
                    /* WARNING: Subroutine does not return */
                  switchD_1003d7a7::caseD_4();
                }
                piVar7 = (int *)(uint)*puVar1;
              }
              break;
            }
            if (bVar4 != 8) {
                    /* WARNING: Subroutine does not return */
              switchD_1003d7a7::caseD_4();
            }
          }
          piVar7 = *(int **)puVar1;
          break;
        case 0x96:
          goto switchD_1003d8a0_caseD_96;
        }
      }
      else {
        if (bVar4 != 0xf1) {
                    /* WARNING: Subroutine does not return */
          switchD_1003d7a7::caseD_4();
        }
        puVar2 = FUN_1003d540((uint *)((int)in_EAX + 2),*(byte *)((int)in_EAX + 1),local_118 + 1);
        piVar7 = local_118[1];
      }
    }
LAB_1003d7c0:
    if (0x3f < uVar9) goto code_r0x100493d3;
    local_110[uVar9] = (uint)piVar7;
    uVar9 = uVar9 + 1;
LAB_1003d7d0:
    in_EAX = puVar2;
  } while (puVar2 < param_2);
  if (uVar9 != 0) {
    return local_110[uVar9 - 1];
  }
code_r0x100493d3:
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 1003de90  FUN_1003de90  size=770 ===== */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

uint ***** __fastcall FUN_1003de90(undefined4 param_1,uint ****param_2)

{
  int *piVar1;
  ushort *puVar2;
  undefined4 uVar3;
  uint ********ppppppppuVar4;
  byte bVar5;
  uint *********in_EAX;
  uint uVar6;
  uint *********pppppppppuVar7;
  uint *********pppppppppuVar8;
  uint *********pppppppppuVar9;
  byte bVar10;
  byte bVar11;
  uint *********extraout_ECX;
  uint *********extraout_ECX_00;
  uint *********extraout_ECX_01;
  uint *********extraout_EDX;
  uint *********extraout_EDX_00;
  uint *********pppppppppuVar12;
  uint *********extraout_EDX_01;
  uint *********extraout_EDX_02;
  byte *pbVar14;
  uint ********ppppppppuVar15;
  uint *********pppppppppuVar16;
  uint ***pppuVar17;
  uint *********pppppppppuVar18;
  uint *********pppppppppuVar19;
  uint uVar20;
  uint *********unaff_ESI;
  uint *******pppppppuVar21;
  uint *********in_stack_ffffff54;
  uint ********local_a4;
  uint ********local_a0;
  uint ********local_9c;
  uint ********local_98;
  uint ********local_94;
  uint *****local_90 [4];
  uint ********local_80;
  uint local_30;
  char acStack_24 [4];
  char local_20;
  uint *****pppppuVar13;
  
  uVar6 = 0;
  do {
    uVar3 = *(undefined4 *)((int)in_EAX + uVar6 + 4);
    *(undefined4 *)((int)local_90 + uVar6) = *(undefined4 *)((int)in_EAX + uVar6);
    *(undefined4 *)((int)local_90 + uVar6 + 4) = uVar3;
    ppppppppuVar15 = local_80;
    uVar6 = uVar6 + 8;
  } while (uVar6 < 0x80);
  pppppppppuVar7 = (uint *********)(local_30 & 0x40000000);
  local_98 = (uint ********)pppppppppuVar7;
  if (((pppppppppuVar7 == (uint *********)0x0) || (local_20 == '\0')) &&
     (unaff_ESI = (uint *********)ppppppppuVar15, (uint *********)local_80 == (uint *********)0x0))
  {
    if (DAT_1005f0a4 != '\x04') goto LAB_100493d8;
    if (pppppppppuVar7 != (uint *********)0x0) {
      local_20 = '\0';
    }
    local_80 = (uint ********)&local_94;
    local_94 = in_EAX[0x12];
  }
  pppppppppuVar19 = (uint *********)in_EAX[0x18];
  local_a0 = (uint ********)((uint)pppppppppuVar19 & 0x40000000);
  if ((uint *********)local_a0 != (uint *********)0x0) {
    *(undefined1 *)(in_EAX + 0x1c) = 0;
  }
  in_EAX[4] = (uint ********)0x0;
  if (*(char *)(param_2 + 0x17) == '\x01') {
    pppuVar17 = param_2[0x1a];
    if (0x11 < (int)pppuVar17) {
LAB_100493d8:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pppppuVar13 = local_90[(int)pppuVar17];
    if ((pppppppppuVar7 == (uint *********)0x0) || (acStack_24[(int)pppuVar17] == '\0')) {
      if (*(char *)(pppuVar17 + 0x4017c28) != '\x04') goto LAB_100493d8;
      pppppuVar13 = (uint *****)*pppppuVar13;
    }
    pppppppppuVar12 = (uint *********)((int)pppppuVar13 + (int)param_2[0x19]);
    local_a4 = (uint ********)pppppppppuVar12;
  }
  else {
    if (*(char *)(param_2 + 0x17) != '\x02') {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pppuVar17 = param_2[0x1b];
    bVar10 = 0;
    unaff_ESI = (uint *********)0x0;
    do {
      bVar11 = *(byte *)pppuVar17;
      pppuVar17 = (uint ***)((int)pppuVar17 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      unaff_ESI = (uint *********)((uint)unaff_ESI | (bVar11 & 0x7f) << bVar5);
    } while ((char)bVar11 < '\0');
    in_stack_ffffff54 = (uint *********)0x0;
    local_a4 = (uint ********)
               FUN_1003d730((int)local_90,(uint *)((int)pppuVar17 + (int)unaff_ESI),0);
    pppppppppuVar7 = extraout_ECX;
    pppppppppuVar12 = extraout_EDX;
  }
  in_EAX[0x12] = local_a4;
  pppppppppuVar18 = (uint *********)0x0;
  local_9c = (uint ********)pppppppppuVar19;
LAB_1003df60:
  if (5 < *(byte *)((int)(param_2 + 0x12) + (int)pppppppppuVar18)) goto switchD_1003df70_caseD_0;
  pppppppppuVar8 = (uint *********)(uint)*(byte *)((int)(param_2 + 0x12) + (int)pppppppppuVar18);
  pppppppppuVar9 = pppppppppuVar8;
  pppppppppuVar16 = pppppppppuVar18;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)((int)(param_2 + 0x12) + (int)pppppppppuVar18)) {
  case 0:
    break;
  case 1:
    ppppppppuVar15 = (uint ********)((int)local_a4 + (int)param_2[(int)pppppppppuVar18]);
    pppppppppuVar19 = (uint *********)local_a0;
    if ((uint *********)local_a0 != (uint *********)0x0) {
      *(byte *)((int)(in_EAX + 0x1b) + (int)pppppppppuVar18) = 0;
      unaff_ESI = in_EAX;
    }
    goto LAB_1003e076;
  case 2:
    pppuVar17 = param_2[(int)pppppppppuVar18];
    if (acStack_24[(int)pppuVar17] != '\0') {
      if (0x11 < (int)pppuVar17) goto LAB_100493d8;
      pppppppppuVar12 = (uint *********)local_90[(int)pppuVar17];
      pppppppppuVar16 = pppppppppuVar12;
      if ((uint *********)local_98 == (uint *********)0x0) {
        if (*(char *)(pppuVar17 + 0x4017c28) == '\x04') {
          pppppppppuVar16 = (uint *********)*pppppppppuVar12;
          goto LAB_1003dfcb;
        }
        goto LAB_100493d8;
      }
      goto LAB_1003dfcb;
    }
    ppppppppuVar15 = (uint ********)local_90[(int)pppuVar17];
    if ((uint *********)local_a0 != (uint *********)0x0) {
      *(byte *)((int)(in_EAX + 0x1b) + (int)pppppppppuVar18) = 0;
    }
LAB_1003e076:
    in_EAX[(int)pppppppppuVar18] = ppppppppuVar15;
    pppppppppuVar7 = in_EAX;
    break;
  case 3:
    pppuVar17 = param_2[(int)pppppppppuVar18];
    pppppppppuVar19 = (uint *********)0x0;
    bVar10 = 0;
    do {
      bVar11 = *(byte *)pppuVar17;
      pppuVar17 = (uint ***)((int)pppuVar17 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      pppppppppuVar19 = (uint *********)((uint)pppppppppuVar19 | (bVar11 & 0x7f) << bVar5);
    } while ((char)bVar11 < '\0');
    in_stack_ffffff54 = (uint *********)local_a4;
    ppppppppuVar15 =
         (uint ********)
         FUN_1003d730((int)local_90,(uint *)((int)pppuVar17 + (int)pppppppppuVar19),(uint)local_a4);
    pppppppppuVar7 = extraout_ECX_01;
    if ((uint *********)local_a0 != (uint *********)0x0) {
      *(byte *)((int)(in_EAX + 0x1b) + (int)pppppppppuVar18) = 0;
      pppppppppuVar7 = in_EAX;
    }
    in_EAX[(int)pppppppppuVar18] = ppppppppuVar15;
    pppppppppuVar12 = (uint *********)local_a0;
    unaff_ESI = in_EAX;
    break;
  case 4:
    pppuVar17 = param_2[(int)pppppppppuVar18];
    if (4 < *(byte *)(pppppppppuVar18 + 0x4017c28)) goto LAB_100493d8;
    *(byte *)((int)(in_EAX + 0x1b) + (int)pppppppppuVar18) = 1;
    in_EAX[(int)pppppppppuVar18] = (uint ********)((int)local_a4 + (int)pppuVar17);
    pppppppppuVar7 = in_EAX;
    break;
  case 5:
    pppuVar17 = param_2[(int)pppppppppuVar18];
    pppppppppuVar19 = (uint *********)0x0;
    bVar10 = 0;
    do {
      bVar11 = *(byte *)pppuVar17;
      pppuVar17 = (uint ***)((int)pppuVar17 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      pppppppppuVar19 = (uint *********)((uint)pppppppppuVar19 | (bVar11 & 0x7f) << bVar5);
    } while ((char)bVar11 < '\0');
    in_stack_ffffff54 = (uint *********)local_a4;
    pppppppppuVar16 =
         (uint *********)
         FUN_1003d730((int)local_90,(uint *)((int)pppuVar17 + (int)pppppppppuVar19),(uint)local_a4);
    pppppppppuVar7 = extraout_ECX_00;
    pppppppppuVar12 = extraout_EDX_00;
LAB_1003dfcb:
    if (*(byte *)(pppppppppuVar18 + 0x4017c28) < 5) {
      *(byte *)((int)(in_EAX + 0x1b) + (int)pppppppppuVar18) = 1;
      in_EAX[(int)pppppppppuVar18] = (uint ********)pppppppppuVar16;
      unaff_ESI = in_EAX;
      goto joined_r0x1003dfea;
    }
    goto LAB_100493d8;
  case 6:
  case 0x33:
    goto switchD_1003e246_caseD_0;
  case 7:
    goto switchD_1003e246_caseD_1;
  case 8:
    goto switchD_1003e246_caseD_2;
  case 9:
    goto switchD_1003e246_caseD_3;
  case 10:
    goto switchD_1003e246_caseD_4;
  case 0xb:
    goto switchD_1003e246_caseD_5;
  case 0xc:
    goto switchD_1003e246_caseD_6;
  case 0xd:
    goto switchD_1003e246_caseD_7;
  case 0xe:
    goto switchD_1003e246_caseD_8;
  case 0xf:
    goto switchD_1003e246_caseD_9;
  case 0x10:
    goto switchD_1003e246_caseD_a;
  case 0x11:
    goto switchD_1003e246_caseD_b;
  case 0x12:
    goto switchD_1003e246_caseD_c;
  case 0x13:
    goto switchD_1003e246_caseD_d;
  case 0x14:
    goto switchD_1003e246_caseD_e;
  case 0x15:
    goto switchD_1003e246_caseD_f;
  case 0x16:
    goto switchD_1003e246_caseD_10;
  case 0x17:
    goto switchD_1003e246_caseD_11;
  case 0x18:
    goto switchD_1003e246_caseD_12;
  case 0x19:
    goto switchD_1003e246_caseD_13;
  case 0x1a:
    goto switchD_1003e246_caseD_14;
  case 0x1b:
    goto switchD_1003e246_caseD_15;
  case 0x1c:
    goto switchD_1003e246_caseD_16;
  default:
    goto switchD_1003e246_caseD_17;
  case 0x34:
    goto switchD_1003e246_caseD_2e;
  case 0x35:
    goto switchD_1003e246_caseD_2f;
  case 0x36:
  case 99:
    goto switchD_1003ea76_caseD_0;
  case 0x37:
    goto switchD_1003ea76_caseD_1;
  case 0x38:
    goto switchD_1003ea76_caseD_2;
  case 0x39:
    goto switchD_1003ea76_caseD_3;
  case 0x3a:
    goto switchD_1003ea76_caseD_4;
  case 0x3b:
    goto switchD_1003ea76_caseD_5;
  case 0x3c:
    goto switchD_1003ea76_caseD_6;
  case 0x3d:
    goto switchD_1003ea76_caseD_7;
  case 0x3e:
    goto switchD_1003ea76_caseD_8;
  case 0x3f:
    goto switchD_1003ea76_caseD_9;
  case 0x40:
    goto switchD_1003ea76_caseD_a;
  case 0x41:
    goto switchD_1003ea76_caseD_b;
  case 0x42:
    goto switchD_1003ea76_caseD_c;
  case 0x43:
    goto switchD_1003ea76_caseD_d;
  case 0x44:
    goto switchD_1003ea76_caseD_e;
  case 0x45:
    goto switchD_1003ea76_caseD_f;
  case 0x46:
    goto switchD_1003ea76_caseD_10;
  case 0x47:
    goto switchD_1003ea76_caseD_11;
  case 0x48:
    goto switchD_1003ea76_caseD_12;
  case 0x49:
    goto switchD_1003ea76_caseD_13;
  case 0x4a:
    goto switchD_1003ea76_caseD_14;
  case 0x4b:
    goto switchD_1003ea76_caseD_15;
  case 0x4c:
    goto switchD_1003ea76_caseD_16;
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
    goto switchD_1003ea76_caseD_17;
  case 100:
    goto switchD_1003ea76_caseD_2e;
  case 0x65:
    goto switchD_1003ea76_caseD_2f;
  case 0x66:
  case 0x69:
  case 0x71:
    ppppppppuVar15 = *pppppppppuVar7;
    pppppppppuVar16 = pppppppppuVar7 + 1;
    goto LAB_10040545;
  case 0x67:
    ppppppppuVar15 = (uint ********)0x0;
    bVar10 = 0;
    do {
      bVar11 = *(byte *)pppppppppuVar16;
      pppppppppuVar16 = (uint *********)((int)pppppppppuVar16 + 1);
      ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << (bVar10 & 0x1f));
      bVar10 = bVar10 + 7;
    } while ((char)bVar11 < '\0');
    unaff_ESI = (uint *********)((uint)unaff_ESI & 0xff);
LAB_10040545:
    bVar10 = (byte)unaff_ESI;
    pbVar14 = (byte *)0x0;
    if (ppppppppuVar15 == (uint ********)0x0) goto LAB_1004055d;
    goto LAB_10040549;
  case 0x68:
    ppppppppuVar15 = (uint ********)(uint)*(ushort *)pppppppppuVar7;
    pppppppppuVar16 = (uint *********)((int)pppppppppuVar7 + 2);
    goto LAB_10040545;
  case 0x6a:
  case 0x72:
    ppppppppuVar15 = *pppppppppuVar7;
    pppppppppuVar16 = pppppppppuVar7 + 2;
    goto LAB_10040545;
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
    local_98 = (uint ********)param_2;
    local_94 = (uint ********)pppppppppuVar19;
                    /* WARNING: Subroutine does not return */
    abort();
  case 0x6f:
    ppppppppuVar15 = (uint ********)0x0;
    bVar10 = (byte)unaff_ESI;
    uVar6 = 0;
    do {
      bVar11 = *(byte *)pppppppppuVar16;
      pppppppppuVar16 = (uint *********)((int)pppppppppuVar16 + 1);
      uVar20 = uVar6 + 7;
      ppppppppuVar15 =
           (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << ((byte)uVar6 & 0x1f));
      uVar6 = uVar20;
    } while ((char)bVar11 < '\0');
    unaff_ESI = (uint *********)((uint)unaff_ESI & 0xff);
    if ((0x1f < uVar20) || ((bVar11 & 0x40) == 0)) goto LAB_10040545;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | -1 << ((byte)uVar20 & 0x1f));
LAB_10040549:
    if ((bVar10 & 0x70) != 0x10) {
      pppppppppuVar18 = in_stack_ffffff54;
    }
    pbVar14 = (byte *)((int)ppppppppuVar15 + (int)pppppppppuVar18);
    if ((char)bVar10 < '\0') {
      pbVar14 = *(byte **)pbVar14;
    }
LAB_1004055d:
    *local_90[1] = (uint ****)pbVar14;
    return (uint *****)pppppppppuVar16;
  case 0x70:
    ppppppppuVar15 = (uint ********)(int)(short)*(ushort *)pppppppppuVar7;
    pppppppppuVar16 = (uint *********)((int)pppppppppuVar7 + 2);
    goto LAB_10040545;
  }
switchD_1003df70_caseD_0:
joined_r0x1003dfea:
  pppppppppuVar18 = (uint *********)((int)pppppppppuVar18 + 1);
  if (pppppppppuVar18 == (uint *********)0x12) {
    ppppppppuVar15 = (uint ********)((uint)local_9c & 0x7fffffff);
    if (*(char *)((int)param_2 + 0x87) != '\0') {
      ppppppppuVar15 = (uint ********)((uint)local_9c | 0x80000000);
    }
    in_EAX[0x18] = ppppppppuVar15;
    return (uint *****)in_EAX;
  }
  goto LAB_1003df60;
switchD_1003ea76_caseD_0:
  do {
    pppppppppuVar8 = pppppppppuVar12;
    while( true ) {
      if ((pppppppppuVar19[-5] <= pppppppppuVar8) ||
         (unaff_ESI = (uint *********)pppppppppuVar19[2][0x1c],
         (uint *********)((int)param_2[0x13] - ((int)param_2[0x18] >> 0x1f)) <= unaff_ESI)) {
        return (uint *****)pppppppppuVar8;
      }
      bVar10 = *(byte *)pppppppppuVar8;
      uVar6 = (uint)bVar10;
      pppppppppuVar12 = (uint *********)((int)pppppppppuVar8 + 1);
      bVar11 = bVar10 & 0xc0;
      if (bVar11 == 0x40) break;
      if (bVar11 == 0x80) {
        uVar6 = uVar6 & 0x3f;
        pppppppppuVar19[-6] = (uint ********)param_2;
        uVar20 = 0;
        bVar10 = 0;
        pppppppppuVar8 = pppppppppuVar12;
        do {
          bVar11 = *(byte *)pppppppppuVar8;
          pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
          bVar5 = bVar10 & 0x1f;
          bVar10 = bVar10 + 7;
          uVar20 = uVar20 | (bVar11 & 0x7f) << bVar5;
        } while ((char)bVar11 < '\0');
        param_2 = (uint ****)pppppppppuVar19[-6];
        if ((byte)uVar6 < 0x12) {
          ppppppppuVar15 = pppppppppuVar19[2];
          pppppppuVar21 = ppppppppuVar15[0x1e];
          *(undefined1 *)((int)ppppppppuVar15 + uVar6 + 0x48) = 1;
          ppppppppuVar15[uVar6] = (uint *******)(uVar20 * (int)pppppppuVar21);
        }
      }
      else {
        if (bVar11 == 0xc0) {
          if ((bVar10 & 0x3f) < 0x12) {
            *(undefined1 *)((int)pppppppppuVar19[2] + (bVar10 & 0x3f) + 0x48) = 0;
          }
          goto switchD_1003ea76_caseD_0;
        }
        pppppppppuVar9 = pppppppppuVar8;
        switch(uVar6) {
        case 0:
        case 0x2d:
          goto switchD_1003ea76_caseD_0;
        case 1:
switchD_1003ea76_caseD_1:
          pppppppppuVar8 =
               (uint *********)
               FUN_1003d540((uint *)pppppppppuVar12,*(byte *)(pppppppppuVar19[2] + 0x21),
                            pppppppppuVar19 + -4);
          pppppppppuVar19[2][0x1c] = (uint *******)pppppppppuVar19[-4];
          break;
        case 2:
switchD_1003ea76_caseD_2:
          pbVar14 = (byte *)((int)pppppppppuVar8 + 1);
          pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 2);
          pppppppppuVar19[2][0x1c] =
               (uint *******)((uint)*pbVar14 * (int)pppppppppuVar19[2][0x1f] + (int)unaff_ESI);
          break;
        case 3:
switchD_1003ea76_caseD_3:
          puVar2 = (ushort *)((int)pppppppppuVar8 + 1);
          pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 3);
          pppppppppuVar19[2][0x1c] =
               (uint *******)((uint)*puVar2 * (int)pppppppppuVar19[2][0x1f] + (int)unaff_ESI);
          break;
        case 4:
switchD_1003ea76_caseD_4:
          pppppppppuVar8 = (uint *********)((int)pppppppppuVar9 + 5);
          pppppppppuVar19[2][0x1c] =
               (uint *******)
               ((int)pppppppppuVar19[2][0x1f] * *(int *)((int)pppppppppuVar9 + 1) + (int)unaff_ESI);
          break;
        case 5:
          goto switchD_1003ea76_caseD_5;
        case 6:
          goto switchD_1003ea76_caseD_6;
        case 7:
          goto switchD_1003ea76_caseD_7;
        case 8:
          goto switchD_1003ea76_caseD_8;
        case 9:
          goto switchD_1003ea76_caseD_9;
        case 10:
switchD_1003ea76_caseD_a:
          pppppppppuVar7 = (uint *********)pppppppppuVar19[-7];
          if (pppppppppuVar7 == (uint *********)0x0) {
            FUN_10049220();
            pppppppppuVar7 = &local_a0;
            pppppppppuVar12 = extraout_EDX_02;
          }
          else {
            pppppppppuVar19[-7] = pppppppppuVar7[0x18];
          }
          pppppppppuVar19[-6] = (uint ********)pppppppppuVar12;
          ppppppppuVar15 = pppppppppuVar19[2];
          uVar6 = 0;
          do {
            uVar3 = *(undefined4 *)((int)ppppppppuVar15 + uVar6);
            *(undefined4 *)((int)pppppppppuVar7 + uVar6 + 4) =
                 *(undefined4 *)((int)ppppppppuVar15 + uVar6 + 4);
            *(undefined4 *)((int)pppppppppuVar7 + uVar6) = uVar3;
            uVar6 = uVar6 + 8;
          } while (uVar6 < 0x70);
          pppppppppuVar8 = (uint *********)pppppppppuVar19[-6];
          pppppppppuVar19[2][0x18] = (uint *******)pppppppppuVar7;
          break;
        case 0xb:
switchD_1003ea76_caseD_b:
          ppppppppuVar15 = pppppppppuVar19[2];
          pppppppppuVar19[-6] = (uint ********)pppppppppuVar12;
          ppppppppuVar4 = (uint ********)pppppppppuVar19[2][0x18];
          uVar6 = 0;
          do {
            uVar3 = *(undefined4 *)((int)ppppppppuVar4 + uVar6);
            *(undefined4 *)((int)ppppppppuVar15 + uVar6 + 4) =
                 *(undefined4 *)((int)ppppppppuVar4 + uVar6 + 4);
            *(undefined4 *)((int)ppppppppuVar15 + uVar6) = uVar3;
            uVar6 = uVar6 + 8;
          } while (uVar6 < 0x70);
          ppppppppuVar15 = pppppppppuVar19[-7];
          pppppppppuVar8 = (uint *********)pppppppppuVar19[-6];
          pppppppppuVar19[-7] = ppppppppuVar4;
          ppppppppuVar4[0x18] = (uint *******)ppppppppuVar15;
          break;
        case 0xc:
switchD_1003ea76_caseD_c:
          bVar10 = 0;
          pppppppuVar21 = (uint *******)0x0;
          pppppppppuVar8 = pppppppppuVar12;
          do {
            bVar11 = *(byte *)pppppppppuVar8;
            pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
            bVar5 = bVar10 & 0x1f;
            bVar10 = bVar10 + 7;
            pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
          } while ((char)bVar11 < '\0');
          bVar10 = 0;
          pppppppppuVar19[2][0x1a] = pppppppuVar21;
          pppppppuVar21 = (uint *******)0x0;
          do {
            bVar11 = *(byte *)pppppppppuVar8;
            pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
            bVar5 = bVar10 & 0x1f;
            bVar10 = bVar10 + 7;
            pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
          } while ((char)bVar11 < '\0');
          ppppppppuVar15 = pppppppppuVar19[2];
          ppppppppuVar15[0x19] = pppppppuVar21;
          *(undefined1 *)(ppppppppuVar15 + 0x17) = 1;
          break;
        case 0xd:
switchD_1003ea76_caseD_d:
          bVar10 = 0;
          pppppppuVar21 = (uint *******)0x0;
          pppppppppuVar8 = pppppppppuVar12;
          do {
            bVar11 = *(byte *)pppppppppuVar8;
            pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
            bVar5 = bVar10 & 0x1f;
            bVar10 = bVar10 + 7;
            pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
          } while ((char)bVar11 < '\0');
          ppppppppuVar15 = pppppppppuVar19[2];
          ppppppppuVar15[0x1a] = pppppppuVar21;
          *(undefined1 *)(ppppppppuVar15 + 0x17) = 1;
          break;
        case 0xe:
switchD_1003ea76_caseD_e:
          bVar10 = 0;
          pppppppuVar21 = (uint *******)0x0;
          pppppppppuVar8 = pppppppppuVar12;
          do {
            bVar11 = *(byte *)pppppppppuVar8;
            pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
            bVar5 = bVar10 & 0x1f;
            bVar10 = bVar10 + 7;
            pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
          } while ((char)bVar11 < '\0');
          pppppppppuVar19[2][0x19] = pppppppuVar21;
          break;
        case 0xf:
switchD_1003ea76_caseD_f:
          ppppppppuVar15 = pppppppppuVar19[2];
          uVar6 = 0;
          bVar10 = 0;
          ppppppppuVar15[0x1b] = (uint *******)pppppppppuVar12;
          *(undefined1 *)(ppppppppuVar15 + 0x17) = 2;
          do {
            bVar11 = *(byte *)pppppppppuVar12;
            pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
            bVar5 = bVar10 & 0x1f;
            bVar10 = bVar10 + 7;
            uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
          } while ((char)bVar11 < '\0');
          pppppppppuVar8 = (uint *********)((int)pppppppppuVar12 + uVar6);
          break;
        case 0x10:
switchD_1003ea76_caseD_10:
          bVar10 = 0;
          uVar6 = 0;
          do {
            bVar11 = *(byte *)pppppppppuVar12;
            pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
            bVar5 = bVar10 & 0x1f;
            bVar10 = bVar10 + 7;
            uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
          } while ((char)bVar11 < '\0');
          if (uVar6 < 0x12) {
            ppppppppuVar15 = pppppppppuVar19[2];
            *(undefined1 *)((int)ppppppppuVar15 + uVar6 + 0x48) = 3;
            ppppppppuVar15[uVar6] = (uint *******)pppppppppuVar12;
          }
          bVar10 = 0;
          uVar6 = 0;
          do {
            bVar11 = *(byte *)pppppppppuVar12;
            pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
            bVar5 = bVar10 & 0x1f;
            bVar10 = bVar10 + 7;
            uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
          } while ((char)bVar11 < '\0');
          pppppppppuVar8 = (uint *********)((int)pppppppppuVar12 + uVar6);
          break;
        case 0x11:
          goto switchD_1003ea76_caseD_11;
        case 0x12:
switchD_1003ea76_caseD_12:
          bVar10 = 0;
          pppppppuVar21 = (uint *******)0x0;
          pppppppppuVar8 = pppppppppuVar12;
          do {
            bVar11 = *(byte *)pppppppppuVar8;
            pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
            bVar5 = bVar10 & 0x1f;
            bVar10 = bVar10 + 7;
            pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
          } while ((char)bVar11 < '\0');
          uVar20 = 0;
          pppppppppuVar19[2][0x1a] = pppppppuVar21;
          uVar6 = 0;
          do {
            bVar10 = *(byte *)pppppppppuVar8;
            pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
            bVar11 = (byte)uVar20;
            uVar20 = uVar20 + 7;
            uVar6 = uVar6 | (bVar10 & 0x7f) << (bVar11 & 0x1f);
          } while ((char)bVar10 < '\0');
          if ((uVar20 < 0x20) && ((bVar10 & 0x40) != 0)) {
            uVar6 = -1 << ((byte)uVar20 & 0x1f) | uVar6;
          }
          ppppppppuVar15 = pppppppppuVar19[2];
          *(undefined1 *)(ppppppppuVar15 + 0x17) = 1;
          ppppppppuVar15[0x19] = (uint *******)(uVar6 * (int)ppppppppuVar15[0x1e]);
          break;
        case 0x13:
switchD_1003ea76_caseD_13:
          uVar6 = 0;
          uVar20 = 0;
          pppppppppuVar8 = pppppppppuVar12;
          do {
            bVar10 = *(byte *)pppppppppuVar8;
            pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
            bVar11 = (byte)uVar20;
            uVar20 = uVar20 + 7;
            uVar6 = uVar6 | (bVar10 & 0x7f) << (bVar11 & 0x1f);
          } while ((char)bVar10 < '\0');
          if ((uVar20 < 0x20) && ((bVar10 & 0x40) != 0)) {
            uVar6 = -1 << ((byte)uVar20 & 0x1f) | uVar6;
          }
          pppppppppuVar19[2][0x19] = (uint *******)(uVar6 * (int)pppppppppuVar19[2][0x1e]);
          break;
        case 0x14:
          goto switchD_1003ea76_caseD_14;
        case 0x15:
          goto switchD_1003ea76_caseD_15;
        case 0x16:
switchD_1003ea76_caseD_16:
          bVar10 = 0;
          uVar6 = 0;
          do {
            bVar11 = *(byte *)pppppppppuVar12;
            pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
            bVar5 = bVar10 & 0x1f;
            bVar10 = bVar10 + 7;
            uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
          } while ((char)bVar11 < '\0');
          if (uVar6 < 0x12) {
            ppppppppuVar15 = pppppppppuVar19[2];
            *(undefined1 *)((int)ppppppppuVar15 + uVar6 + 0x48) = 5;
            ppppppppuVar15[uVar6] = (uint *******)pppppppppuVar12;
          }
          bVar10 = 0;
          uVar6 = 0;
          do {
            bVar11 = *(byte *)pppppppppuVar12;
            pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
            bVar5 = bVar10 & 0x1f;
            bVar10 = bVar10 + 7;
            uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
          } while ((char)bVar11 < '\0');
          pppppppppuVar8 = (uint *********)((int)pppppppppuVar12 + uVar6);
          break;
        default:
          goto switchD_1003ea76_caseD_17;
        case 0x2e:
switchD_1003ea76_caseD_2e:
          pppppppuVar21 = (uint *******)0x0;
          bVar10 = 0;
          pppppppppuVar8 = pppppppppuVar12;
          do {
            bVar11 = *(byte *)pppppppppuVar8;
            pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
            bVar5 = bVar10 & 0x1f;
            bVar10 = bVar10 + 7;
            pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
          } while ((char)bVar11 < '\0');
          param_2[0x1a] = (uint ***)pppppppuVar21;
          break;
        case 0x2f:
          goto switchD_1003ea76_caseD_2f;
        }
      }
    }
    pppppppppuVar19[2][0x1c] =
         (uint *******)((uVar6 & 0x3f) * (int)pppppppppuVar19[2][0x1f] + (int)unaff_ESI);
  } while( true );
switchD_1003ea76_caseD_2f:
  bVar10 = 0;
  ppppppppuVar15 = (uint ********)0x0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  pppppppppuVar19[-6] = ppppppppuVar15;
  bVar10 = 0;
  uVar6 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
  } while ((char)bVar11 < '\0');
  ppppppppuVar15 = pppppppppuVar19[-6];
  if (ppppppppuVar15 < (uint ********)0x12) {
    ppppppppuVar4 = pppppppppuVar19[2];
    pppppppuVar21 = ppppppppuVar4[0x1e];
    *(undefined1 *)((int)(ppppppppuVar4 + 0x12) + (int)ppppppppuVar15) = 1;
    ppppppppuVar4[(int)ppppppppuVar15] = (uint *******)-(uVar6 * (int)pppppppuVar21);
  }
  goto switchD_1003ea76_caseD_0;
switchD_1003ea76_caseD_15:
  bVar10 = 0;
  ppppppppuVar15 = (uint ********)0x0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  pppppppppuVar19[-6] = ppppppppuVar15;
  uVar20 = 0;
  uVar6 = 0;
  do {
    bVar10 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar11 = (byte)uVar20;
    uVar20 = uVar20 + 7;
    uVar6 = uVar6 | (bVar10 & 0x7f) << (bVar11 & 0x1f);
  } while ((char)bVar10 < '\0');
  if ((uVar20 < 0x20) && ((bVar10 & 0x40) != 0)) {
    uVar6 = -1 << ((byte)uVar20 & 0x1f) | uVar6;
  }
LAB_1003ef16:
  ppppppppuVar15 = pppppppppuVar19[-6];
  if (ppppppppuVar15 < (uint ********)0x12) {
    ppppppppuVar4 = pppppppppuVar19[2];
    pppppppuVar21 = ppppppppuVar4[0x1e];
    *(undefined1 *)((int)(ppppppppuVar4 + 0x12) + (int)ppppppppuVar15) = 4;
    ppppppppuVar4[(int)ppppppppuVar15] = (uint *******)(uVar6 * (int)pppppppuVar21);
  }
  goto switchD_1003ea76_caseD_0;
switchD_1003ea76_caseD_14:
  ppppppppuVar15 = (uint ********)0x0;
  bVar10 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  pppppppppuVar19[-6] = ppppppppuVar15;
  bVar10 = 0;
  uVar6 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
  } while ((char)bVar11 < '\0');
  goto LAB_1003ef16;
switchD_1003ea76_caseD_11:
  ppppppppuVar15 = (uint ********)0x0;
  bVar10 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  pppppppppuVar19[-6] = ppppppppuVar15;
  uVar20 = 0;
  uVar6 = 0;
  do {
    bVar10 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar11 = (byte)uVar20;
    uVar20 = uVar20 + 7;
    uVar6 = uVar6 | (bVar10 & 0x7f) << (bVar11 & 0x1f);
  } while ((char)bVar10 < '\0');
  if ((uVar20 < 0x20) && ((bVar10 & 0x40) != 0)) {
    uVar6 = -1 << ((byte)uVar20 & 0x1f) | uVar6;
  }
  goto LAB_1003edea;
switchD_1003ea76_caseD_9:
  ppppppppuVar15 = (uint ********)0x0;
  bVar10 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  pppppppppuVar19[-6] = ppppppppuVar15;
  bVar10 = 0;
  pppppppuVar21 = (uint *******)0x0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  ppppppppuVar15 = pppppppppuVar19[-6];
  if (ppppppppuVar15 < (uint ********)0x12) {
    ppppppppuVar4 = pppppppppuVar19[2];
    *(undefined1 *)((int)(ppppppppuVar4 + 0x12) + (int)ppppppppuVar15) = 2;
    ppppppppuVar4[(int)ppppppppuVar15] = pppppppuVar21;
  }
  goto switchD_1003ea76_caseD_0;
switchD_1003ea76_caseD_8:
  bVar10 = 0;
  uVar6 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
  } while ((char)bVar11 < '\0');
LAB_1003f0b6:
  if (uVar6 < 0x12) {
    *(undefined1 *)((int)pppppppppuVar19[2] + uVar6 + 0x48) = 0;
  }
  goto switchD_1003ea76_caseD_0;
switchD_1003ea76_caseD_7:
  uVar6 = 0;
  bVar10 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
  } while ((char)bVar11 < '\0');
  if (uVar6 < 0x12) {
    *(undefined1 *)((int)pppppppppuVar19[2] + uVar6 + 0x48) = 7;
  }
  goto switchD_1003ea76_caseD_0;
switchD_1003ea76_caseD_6:
  uVar6 = 0;
  bVar10 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
  } while ((char)bVar11 < '\0');
  goto LAB_1003f0b6;
switchD_1003ea76_caseD_5:
  ppppppppuVar15 = (uint ********)0x0;
  bVar10 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  pppppppppuVar19[-6] = ppppppppuVar15;
  bVar10 = 0;
  uVar6 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
  } while ((char)bVar11 < '\0');
LAB_1003edea:
  ppppppppuVar15 = pppppppppuVar19[-6];
  if (ppppppppuVar15 < (uint ********)0x12) {
    ppppppppuVar4 = pppppppppuVar19[2];
    pppppppuVar21 = ppppppppuVar4[0x1e];
    *(undefined1 *)((int)(ppppppppuVar4 + 0x12) + (int)ppppppppuVar15) = 1;
    ppppppppuVar4[(int)ppppppppuVar15] = (uint *******)(uVar6 * (int)pppppppuVar21);
  }
  goto switchD_1003ea76_caseD_0;
switchD_1003e246_caseD_0:
  pppppppppuVar8 = pppppppppuVar12;
LAB_1003e25d:
  while( true ) {
    if ((pppppppppuVar19[-5] <= pppppppppuVar8) ||
       (unaff_ESI = (uint *********)pppppppppuVar19[2][0x1c],
       (uint *********)((int)param_2[0x13] - ((int)param_2[0x18] >> 0x1f)) <= unaff_ESI)) {
      return (uint *****)pppppppppuVar8;
    }
    bVar10 = *(byte *)pppppppppuVar8;
    uVar6 = (uint)bVar10;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar8 + 1);
    bVar11 = bVar10 & 0xc0;
    if (bVar11 == 0x40) {
      pppppppppuVar19[2][0x1c] = (uint *******)((uVar6 & 0x3f) + (int)unaff_ESI);
      goto switchD_1003e246_caseD_0;
    }
    if (bVar11 != 0x80) break;
    uVar6 = uVar6 & 0x3f;
    pppppppppuVar19[-6] = (uint ********)param_2;
    bVar10 = 0;
    uVar20 = 0;
    pppppppppuVar8 = pppppppppuVar12;
    do {
      bVar11 = *(byte *)pppppppppuVar8;
      pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      uVar20 = uVar20 | (bVar11 & 0x7f) << bVar5;
    } while ((char)bVar11 < '\0');
    param_2 = (uint ****)pppppppppuVar19[-6];
    if ((byte)uVar6 < 0x12) {
      ppppppppuVar15 = pppppppppuVar19[2];
      *(undefined1 *)((int)ppppppppuVar15 + uVar6 + 0x48) = 1;
      ppppppppuVar15[uVar6] = (uint *******)(uVar20 * -4);
    }
  }
  if (bVar11 == 0xc0) {
    if ((bVar10 & 0x3f) < 0x12) {
      *(undefined1 *)((int)pppppppppuVar19[2] + (bVar10 & 0x3f) + 0x48) = 0;
    }
    goto switchD_1003e246_caseD_0;
  }
  switch(uVar6) {
  case 0:
  case 0x2d:
    goto switchD_1003e246_caseD_0;
  case 1:
switchD_1003e246_caseD_1:
    pppppppppuVar8 =
         (uint *********)
         FUN_1003d540((uint *)pppppppppuVar12,*(byte *)(pppppppppuVar19[2] + 0x21),
                      pppppppppuVar19 + -4);
    pppppppppuVar19[2][0x1c] = (uint *******)pppppppppuVar19[-4];
    goto LAB_1003e25d;
  case 2:
switchD_1003e246_caseD_2:
    pbVar14 = (byte *)((int)pppppppppuVar8 + 1);
    pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 2);
    pppppppppuVar19[2][0x1c] = (uint *******)((uint)*pbVar14 + (int)unaff_ESI);
    goto LAB_1003e25d;
  case 3:
switchD_1003e246_caseD_3:
    puVar2 = (ushort *)((int)pppppppppuVar8 + 1);
    pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 3);
    pppppppppuVar19[2][0x1c] = (uint *******)((uint)*puVar2 + (int)unaff_ESI);
    goto LAB_1003e25d;
  case 4:
switchD_1003e246_caseD_4:
    piVar1 = (int *)((int)pppppppppuVar8 + 1);
    pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 5);
    pppppppppuVar19[2][0x1c] = (uint *******)((int)unaff_ESI + *piVar1);
    goto LAB_1003e25d;
  case 5:
    goto switchD_1003e246_caseD_5;
  case 6:
    goto switchD_1003e246_caseD_6;
  case 7:
    goto switchD_1003e246_caseD_7;
  case 8:
    goto switchD_1003e246_caseD_8;
  case 9:
    goto switchD_1003e246_caseD_9;
  case 10:
switchD_1003e246_caseD_a:
    pppppppppuVar7 = (uint *********)pppppppppuVar19[-7];
    if (pppppppppuVar7 == (uint *********)0x0) {
      FUN_10049220();
      pppppppppuVar7 = &local_a0;
      pppppppppuVar12 = extraout_EDX_01;
    }
    else {
      pppppppppuVar19[-7] = pppppppppuVar7[0x18];
    }
    pppppppppuVar19[-6] = (uint ********)pppppppppuVar12;
    ppppppppuVar15 = pppppppppuVar19[2];
    uVar6 = 0;
    do {
      uVar3 = *(undefined4 *)((int)ppppppppuVar15 + uVar6);
      *(undefined4 *)((int)pppppppppuVar7 + uVar6 + 4) =
           *(undefined4 *)((int)ppppppppuVar15 + uVar6 + 4);
      *(undefined4 *)((int)pppppppppuVar7 + uVar6) = uVar3;
      uVar6 = uVar6 + 8;
    } while (uVar6 < 0x70);
    pppppppppuVar8 = (uint *********)pppppppppuVar19[-6];
    pppppppppuVar19[2][0x18] = (uint *******)pppppppppuVar7;
    goto LAB_1003e25d;
  case 0xb:
switchD_1003e246_caseD_b:
    ppppppppuVar15 = pppppppppuVar19[2];
    pppppppppuVar19[-6] = (uint ********)pppppppppuVar12;
    ppppppppuVar4 = (uint ********)pppppppppuVar19[2][0x18];
    uVar6 = 0;
    do {
      uVar3 = *(undefined4 *)((int)ppppppppuVar4 + uVar6);
      *(undefined4 *)((int)ppppppppuVar15 + uVar6 + 4) =
           *(undefined4 *)((int)ppppppppuVar4 + uVar6 + 4);
      *(undefined4 *)((int)ppppppppuVar15 + uVar6) = uVar3;
      uVar6 = uVar6 + 8;
    } while (uVar6 < 0x70);
    ppppppppuVar15 = pppppppppuVar19[-7];
    pppppppppuVar8 = (uint *********)pppppppppuVar19[-6];
    pppppppppuVar19[-7] = ppppppppuVar4;
    ppppppppuVar4[0x18] = (uint *******)ppppppppuVar15;
    goto LAB_1003e25d;
  case 0xc:
switchD_1003e246_caseD_c:
    pppppppuVar21 = (uint *******)0x0;
    bVar10 = 0;
    pppppppppuVar8 = pppppppppuVar12;
    do {
      bVar11 = *(byte *)pppppppppuVar8;
      pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
    } while ((char)bVar11 < '\0');
    bVar10 = 0;
    pppppppppuVar19[2][0x1a] = pppppppuVar21;
    pppppppuVar21 = (uint *******)0x0;
    do {
      bVar11 = *(byte *)pppppppppuVar8;
      pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
    } while ((char)bVar11 < '\0');
    ppppppppuVar15 = pppppppppuVar19[2];
    ppppppppuVar15[0x19] = pppppppuVar21;
    *(undefined1 *)(ppppppppuVar15 + 0x17) = 1;
    goto LAB_1003e25d;
  case 0xd:
switchD_1003e246_caseD_d:
    bVar10 = 0;
    pppppppuVar21 = (uint *******)0x0;
    pppppppppuVar8 = pppppppppuVar12;
    do {
      bVar11 = *(byte *)pppppppppuVar8;
      pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
    } while ((char)bVar11 < '\0');
    ppppppppuVar15 = pppppppppuVar19[2];
    ppppppppuVar15[0x1a] = pppppppuVar21;
    *(undefined1 *)(ppppppppuVar15 + 0x17) = 1;
    goto LAB_1003e25d;
  case 0xe:
switchD_1003e246_caseD_e:
    bVar10 = 0;
    pppppppuVar21 = (uint *******)0x0;
    pppppppppuVar8 = pppppppppuVar12;
    do {
      bVar11 = *(byte *)pppppppppuVar8;
      pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
    } while ((char)bVar11 < '\0');
    pppppppppuVar19[2][0x19] = pppppppuVar21;
    goto LAB_1003e25d;
  case 0xf:
switchD_1003e246_caseD_f:
    ppppppppuVar15 = pppppppppuVar19[2];
    uVar6 = 0;
    bVar10 = 0;
    ppppppppuVar15[0x1b] = (uint *******)pppppppppuVar12;
    *(undefined1 *)(ppppppppuVar15 + 0x17) = 2;
    do {
      bVar11 = *(byte *)pppppppppuVar12;
      pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
    } while ((char)bVar11 < '\0');
    pppppppppuVar8 = (uint *********)((int)pppppppppuVar12 + uVar6);
    goto LAB_1003e25d;
  case 0x10:
switchD_1003e246_caseD_10:
    bVar10 = 0;
    uVar6 = 0;
    do {
      bVar11 = *(byte *)pppppppppuVar12;
      pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
    } while ((char)bVar11 < '\0');
    if (uVar6 < 0x12) {
      ppppppppuVar15 = pppppppppuVar19[2];
      *(undefined1 *)((int)ppppppppuVar15 + uVar6 + 0x48) = 3;
      ppppppppuVar15[uVar6] = (uint *******)pppppppppuVar12;
    }
    bVar10 = 0;
    uVar6 = 0;
    do {
      bVar11 = *(byte *)pppppppppuVar12;
      pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
    } while ((char)bVar11 < '\0');
    pppppppppuVar8 = (uint *********)((int)pppppppppuVar12 + uVar6);
    goto LAB_1003e25d;
  case 0x11:
    goto switchD_1003e246_caseD_11;
  case 0x12:
switchD_1003e246_caseD_12:
    bVar10 = 0;
    pppppppuVar21 = (uint *******)0x0;
    pppppppppuVar8 = pppppppppuVar12;
    do {
      bVar11 = *(byte *)pppppppppuVar8;
      pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
    } while ((char)bVar11 < '\0');
    uVar20 = 0;
    pppppppppuVar19[2][0x1a] = pppppppuVar21;
    uVar6 = 0;
    do {
      bVar10 = *(byte *)pppppppppuVar8;
      pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
      bVar11 = (byte)uVar20;
      uVar20 = uVar20 + 7;
      uVar6 = uVar6 | (bVar10 & 0x7f) << (bVar11 & 0x1f);
    } while ((char)bVar10 < '\0');
    if ((uVar20 < 0x20) && ((bVar10 & 0x40) != 0)) {
      uVar6 = -1 << ((byte)uVar20 & 0x1f) | uVar6;
    }
    *(undefined1 *)(pppppppppuVar19[2] + 0x17) = 1;
    break;
  case 0x13:
switchD_1003e246_caseD_13:
    uVar20 = 0;
    uVar6 = 0;
    pppppppppuVar8 = pppppppppuVar12;
    do {
      bVar10 = *(byte *)pppppppppuVar8;
      pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
      bVar11 = (byte)uVar20;
      uVar20 = uVar20 + 7;
      uVar6 = uVar6 | (bVar10 & 0x7f) << (bVar11 & 0x1f);
    } while ((char)bVar10 < '\0');
    if ((uVar20 < 0x20) && ((bVar10 & 0x40) != 0)) {
      uVar6 = -1 << ((byte)uVar20 & 0x1f) | uVar6;
    }
    break;
  case 0x14:
    goto switchD_1003e246_caseD_14;
  case 0x15:
    goto switchD_1003e246_caseD_15;
  case 0x16:
switchD_1003e246_caseD_16:
    bVar10 = 0;
    uVar6 = 0;
    do {
      bVar11 = *(byte *)pppppppppuVar12;
      pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
    } while ((char)bVar11 < '\0');
    if (uVar6 < 0x12) {
      ppppppppuVar15 = pppppppppuVar19[2];
      *(undefined1 *)((int)ppppppppuVar15 + uVar6 + 0x48) = 5;
      ppppppppuVar15[uVar6] = (uint *******)pppppppppuVar12;
    }
    bVar10 = 0;
    uVar6 = 0;
    do {
      bVar11 = *(byte *)pppppppppuVar12;
      pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
      bVar5 = bVar10 & 0x1f;
      bVar10 = bVar10 + 7;
      uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
    } while ((char)bVar11 < '\0');
    pppppppppuVar8 = (uint *********)((int)pppppppppuVar12 + uVar6);
    goto LAB_1003e25d;
  default:
    goto switchD_1003e246_caseD_17;
  case 0x2e:
    goto switchD_1003e246_caseD_2e;
  case 0x2f:
    goto switchD_1003e246_caseD_2f;
  }
  pppppppppuVar19[2][0x19] = (uint *******)(uVar6 * -4);
  goto LAB_1003e25d;
switchD_1003e246_caseD_2f:
  bVar10 = 0;
  ppppppppuVar15 = (uint ********)0x0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  pppppppppuVar19[-6] = ppppppppuVar15;
  bVar10 = 0;
  uVar6 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
  } while ((char)bVar11 < '\0');
  ppppppppuVar15 = pppppppppuVar19[-6];
  if (ppppppppuVar15 < (uint ********)0x12) {
    ppppppppuVar4 = pppppppppuVar19[2];
    *(undefined1 *)((int)(ppppppppuVar4 + 0x12) + (int)ppppppppuVar15) = 1;
    ppppppppuVar4[(int)ppppppppuVar15] = (uint *******)(uVar6 << 2);
  }
  goto switchD_1003e246_caseD_0;
switchD_1003e246_caseD_2e:
  pppppppuVar21 = (uint *******)0x0;
  bVar10 = 0;
  pppppppppuVar8 = pppppppppuVar12;
  do {
    bVar11 = *(byte *)pppppppppuVar8;
    pppppppppuVar8 = (uint *********)((int)pppppppppuVar8 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  param_2[0x1a] = (uint ***)pppppppuVar21;
  goto LAB_1003e25d;
switchD_1003e246_caseD_15:
  ppppppppuVar15 = (uint ********)0x0;
  bVar10 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  pppppppppuVar19[-6] = ppppppppuVar15;
  uVar20 = 0;
  uVar6 = 0;
  do {
    bVar10 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar11 = (byte)uVar20;
    uVar20 = uVar20 + 7;
    uVar6 = uVar6 | (bVar10 & 0x7f) << (bVar11 & 0x1f);
  } while ((char)bVar10 < '\0');
  if ((uVar20 < 0x20) && ((bVar10 & 0x40) != 0)) {
    uVar6 = -1 << ((byte)uVar20 & 0x1f) | uVar6;
  }
LAB_1003e6d6:
  ppppppppuVar15 = pppppppppuVar19[-6];
  if (ppppppppuVar15 < (uint ********)0x12) {
    *(undefined1 *)((int)(pppppppppuVar19[2] + 0x12) + (int)ppppppppuVar15) = 4;
    pppppppppuVar19[2][(int)ppppppppuVar15] = (uint *******)(uVar6 * -4);
  }
  goto switchD_1003e246_caseD_0;
switchD_1003e246_caseD_14:
  bVar10 = 0;
  ppppppppuVar15 = (uint ********)0x0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  pppppppppuVar19[-6] = ppppppppuVar15;
  bVar10 = 0;
  uVar6 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
  } while ((char)bVar11 < '\0');
  goto LAB_1003e6d6;
switchD_1003e246_caseD_11:
  ppppppppuVar15 = (uint ********)0x0;
  bVar10 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  pppppppppuVar19[-6] = ppppppppuVar15;
  uVar20 = 0;
  uVar6 = 0;
  do {
    bVar10 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar11 = (byte)uVar20;
    uVar20 = uVar20 + 7;
    uVar6 = uVar6 | (bVar10 & 0x7f) << (bVar11 & 0x1f);
  } while ((char)bVar10 < '\0');
  if ((uVar20 < 0x20) && ((bVar10 & 0x40) != 0)) {
    uVar6 = -1 << ((byte)uVar20 & 0x1f) | uVar6;
  }
  goto LAB_1003e5aa;
switchD_1003e246_caseD_9:
  ppppppppuVar15 = (uint ********)0x0;
  bVar10 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  pppppppppuVar19[-6] = ppppppppuVar15;
  bVar10 = 0;
  pppppppuVar21 = (uint *******)0x0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    pppppppuVar21 = (uint *******)((uint)pppppppuVar21 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  ppppppppuVar15 = pppppppppuVar19[-6];
  if (ppppppppuVar15 < (uint ********)0x12) {
    ppppppppuVar4 = pppppppppuVar19[2];
    *(undefined1 *)((int)(ppppppppuVar4 + 0x12) + (int)ppppppppuVar15) = 2;
    ppppppppuVar4[(int)ppppppppuVar15] = pppppppuVar21;
  }
  goto switchD_1003e246_caseD_0;
switchD_1003e246_caseD_8:
  bVar10 = 0;
  uVar6 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
  } while ((char)bVar11 < '\0');
  goto LAB_1003e896;
switchD_1003e246_caseD_7:
  uVar6 = 0;
  bVar10 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
  } while ((char)bVar11 < '\0');
  if (uVar6 < 0x12) {
    *(undefined1 *)((int)pppppppppuVar19[2] + uVar6 + 0x48) = 7;
  }
  goto switchD_1003e246_caseD_0;
switchD_1003e246_caseD_6:
  uVar6 = 0;
  bVar10 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
  } while ((char)bVar11 < '\0');
LAB_1003e896:
  if (uVar6 < 0x12) {
    *(undefined1 *)((int)pppppppppuVar19[2] + uVar6 + 0x48) = 0;
  }
  goto switchD_1003e246_caseD_0;
switchD_1003e246_caseD_5:
  ppppppppuVar15 = (uint ********)0x0;
  bVar10 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    ppppppppuVar15 = (uint ********)((uint)ppppppppuVar15 | (bVar11 & 0x7f) << bVar5);
  } while ((char)bVar11 < '\0');
  pppppppppuVar19[-6] = ppppppppuVar15;
  bVar10 = 0;
  uVar6 = 0;
  do {
    bVar11 = *(byte *)pppppppppuVar12;
    pppppppppuVar12 = (uint *********)((int)pppppppppuVar12 + 1);
    bVar5 = bVar10 & 0x1f;
    bVar10 = bVar10 + 7;
    uVar6 = uVar6 | (bVar11 & 0x7f) << bVar5;
  } while ((char)bVar11 < '\0');
LAB_1003e5aa:
  ppppppppuVar15 = pppppppppuVar19[-6];
  if (ppppppppuVar15 < (uint ********)0x12) {
    *(undefined1 *)((int)(pppppppppuVar19[2] + 0x12) + (int)ppppppppuVar15) = 1;
    pppppppppuVar19[2][(int)ppppppppuVar15] = (uint *******)(uVar6 * -4);
  }
  goto switchD_1003e246_caseD_0;
switchD_1003ea76_caseD_17:
                    /* WARNING: Subroutine does not return */
  abort();
switchD_1003e246_caseD_17:
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 1003e1e0  FUN_1003e1e0  size=1891 ===== */

void __fastcall FUN_1003e1e0(uint *param_1,uint *param_2,int param_3)

{
  byte *pbVar1;
  ushort *puVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *in_EAX;
  uint *puVar6;
  byte bVar7;
  byte bVar8;
  undefined4 ******ppppppuVar9;
  uint *extraout_EDX;
  uint uVar10;
  uint uVar11;
  undefined4 *****local_20;
  uint *local_1c;
  uint *local_18;
  undefined4 local_14;
  
  local_20 = (undefined4 ******)0x0;
  *(undefined4 *)(param_3 + 0x60) = 0;
  local_18 = param_2;
  if (in_EAX < param_2) {
    do {
      uVar11 = *(uint *)(param_3 + 0x70);
      if (param_1[0x13] - ((int)param_1[0x18] >> 0x1f) <= uVar11) {
        return;
      }
      bVar8 = (byte)*in_EAX;
      uVar10 = (uint)bVar8;
      puVar6 = (uint *)((int)in_EAX + 1);
      bVar7 = bVar8 & 0xc0;
      if (bVar7 == 0x40) {
        *(uint *)(param_3 + 0x70) = (uVar10 & 0x3f) + uVar11;
        goto switchD_1003e246_caseD_0;
      }
      if (bVar7 == 0x80) {
        uVar10 = uVar10 & 0x3f;
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar5 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar5 & 0x7f) << bVar7;
        } while ((char)(byte)uVar5 < '\0');
        in_EAX = puVar6;
        local_1c = param_1;
        if ((byte)uVar10 < 0x12) {
          *(undefined1 *)(param_3 + 0x48 + uVar10) = 1;
          *(uint *)(param_3 + uVar10 * 4) = uVar11 * -4;
          local_1c = param_1;
        }
        goto LAB_1003e25d;
      }
      if (bVar7 == 0xc0) {
        if ((bVar8 & 0x3f) < 0x12) {
          *(undefined1 *)(param_3 + 0x48 + (uint)(bVar8 & 0x3f)) = 0;
        }
        goto switchD_1003e246_caseD_0;
      }
      switch(uVar10) {
      case 0:
      case 0x2d:
        goto switchD_1003e246_caseD_0;
      case 1:
        in_EAX = FUN_1003d540(puVar6,*(byte *)(param_3 + 0x84),&local_14);
        *(undefined4 *)(param_3 + 0x70) = local_14;
        break;
      case 2:
        pbVar1 = (byte *)((int)in_EAX + 1);
        in_EAX = (uint *)((int)in_EAX + 2);
        *(uint *)(param_3 + 0x70) = *pbVar1 + uVar11;
        break;
      case 3:
        puVar2 = (ushort *)((int)in_EAX + 1);
        in_EAX = (uint *)((int)in_EAX + 3);
        *(uint *)(param_3 + 0x70) = *puVar2 + uVar11;
        break;
      case 4:
        piVar3 = (int *)((int)in_EAX + 1);
        in_EAX = (uint *)((int)in_EAX + 5);
        *(uint *)(param_3 + 0x70) = uVar11 + *piVar3;
        break;
      case 5:
        local_1c = (uint *)0x0;
        bVar8 = 0;
        do {
          uVar11 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          local_1c = (uint *)((uint)local_1c | ((byte)uVar11 & 0x7f) << bVar7);
        } while ((char)(byte)uVar11 < '\0');
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        goto LAB_1003e5aa;
      case 6:
        uVar11 = 0;
        bVar8 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        goto LAB_1003e896;
      case 7:
        uVar11 = 0;
        bVar8 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        if (uVar11 < 0x12) {
          *(undefined1 *)(param_3 + 0x48 + uVar11) = 7;
        }
        goto switchD_1003e246_caseD_0;
      case 8:
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
LAB_1003e896:
        if (uVar11 < 0x12) {
          *(undefined1 *)(param_3 + 0x48 + uVar11) = 0;
        }
        goto switchD_1003e246_caseD_0;
      case 9:
        local_1c = (uint *)0x0;
        bVar8 = 0;
        do {
          uVar11 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          local_1c = (uint *)((uint)local_1c | ((byte)uVar11 & 0x7f) << bVar7);
        } while ((char)(byte)uVar11 < '\0');
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        if (local_1c < (uint *)0x12) {
          *(undefined1 *)(param_3 + 0x48 + (int)local_1c) = 2;
          *(uint *)(param_3 + (int)local_1c * 4) = uVar11;
        }
        goto switchD_1003e246_caseD_0;
      case 10:
        if ((undefined4 ******)local_20 == (undefined4 ******)0x0) {
          FUN_10049220();
          ppppppuVar9 = &local_20;
          puVar6 = extraout_EDX;
        }
        else {
          ppppppuVar9 = (undefined4 ******)local_20;
          local_20 = (undefined4 *****)local_20[0x18];
        }
        uVar11 = 0;
        local_1c = puVar6;
        do {
          uVar4 = *(undefined4 *)(param_3 + uVar11);
          *(undefined4 *)((int)ppppppuVar9 + uVar11 + 4) = *(undefined4 *)(param_3 + 4 + uVar11);
          *(undefined4 *)((int)ppppppuVar9 + uVar11) = uVar4;
          uVar11 = uVar11 + 8;
        } while (uVar11 < 0x70);
        *(undefined4 *******)(param_3 + 0x60) = ppppppuVar9;
        in_EAX = local_1c;
        break;
      case 0xb:
        ppppppuVar9 = *(undefined4 *******)(param_3 + 0x60);
        uVar11 = 0;
        do {
          uVar4 = *(undefined4 *)((int)ppppppuVar9 + uVar11);
          *(undefined4 *)(param_3 + 4 + uVar11) = *(undefined4 *)((int)ppppppuVar9 + uVar11 + 4);
          *(undefined4 *)(param_3 + uVar11) = uVar4;
          uVar11 = uVar11 + 8;
        } while (uVar11 < 0x70);
        ppppppuVar9[0x18] = local_20;
        in_EAX = puVar6;
        local_20 = ppppppuVar9;
        local_1c = puVar6;
        break;
      case 0xc:
        uVar11 = 0;
        bVar8 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        bVar8 = 0;
        *(uint *)(param_3 + 0x68) = uVar11;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        *(uint *)(param_3 + 100) = uVar11;
        *(undefined1 *)(param_3 + 0x5c) = 1;
        in_EAX = puVar6;
        break;
      case 0xd:
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        *(uint *)(param_3 + 0x68) = uVar11;
        *(undefined1 *)(param_3 + 0x5c) = 1;
        in_EAX = puVar6;
        break;
      case 0xe:
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        *(uint *)(param_3 + 100) = uVar11;
        in_EAX = puVar6;
        break;
      case 0xf:
        uVar11 = 0;
        bVar8 = 0;
        *(uint **)(param_3 + 0x6c) = puVar6;
        *(undefined1 *)(param_3 + 0x5c) = 2;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        in_EAX = (uint *)((int)puVar6 + uVar11);
        break;
      case 0x10:
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        if (uVar11 < 0x12) {
          *(undefined1 *)(param_3 + 0x48 + uVar11) = 3;
          *(uint **)(param_3 + uVar11 * 4) = puVar6;
        }
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        in_EAX = (uint *)((int)puVar6 + uVar11);
        break;
      case 0x11:
        local_1c = (uint *)0x0;
        bVar8 = 0;
        do {
          uVar11 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          local_1c = (uint *)((uint)local_1c | ((byte)uVar11 & 0x7f) << bVar7);
        } while ((char)(byte)uVar11 < '\0');
        uVar10 = 0;
        uVar11 = 0;
        do {
          bVar8 = (byte)*puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = (byte)uVar10;
          uVar10 = uVar10 + 7;
          uVar11 = uVar11 | (bVar8 & 0x7f) << (bVar7 & 0x1f);
        } while ((char)bVar8 < '\0');
        if ((uVar10 < 0x20) && ((bVar8 & 0x40) != 0)) {
          uVar11 = -1 << ((byte)uVar10 & 0x1f) | uVar11;
        }
LAB_1003e5aa:
        if (local_1c < (uint *)0x12) {
          *(undefined1 *)(param_3 + 0x48 + (int)local_1c) = 1;
          *(uint *)(param_3 + (int)local_1c * 4) = uVar11 * -4;
        }
        goto switchD_1003e246_caseD_0;
      case 0x12:
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        uVar10 = 0;
        *(uint *)(param_3 + 0x68) = uVar11;
        uVar11 = 0;
        do {
          bVar8 = (byte)*puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = (byte)uVar10;
          uVar10 = uVar10 + 7;
          uVar11 = uVar11 | (bVar8 & 0x7f) << (bVar7 & 0x1f);
        } while ((char)bVar8 < '\0');
        if ((uVar10 < 0x20) && ((bVar8 & 0x40) != 0)) {
          uVar11 = -1 << ((byte)uVar10 & 0x1f) | uVar11;
        }
        *(undefined1 *)(param_3 + 0x5c) = 1;
        goto LAB_1003e631;
      case 0x13:
        uVar10 = 0;
        uVar11 = 0;
        do {
          bVar8 = (byte)*puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = (byte)uVar10;
          uVar10 = uVar10 + 7;
          uVar11 = uVar11 | (bVar8 & 0x7f) << (bVar7 & 0x1f);
        } while ((char)bVar8 < '\0');
        if ((uVar10 < 0x20) && ((bVar8 & 0x40) != 0)) {
          uVar11 = -1 << ((byte)uVar10 & 0x1f) | uVar11;
        }
LAB_1003e631:
        *(uint *)(param_3 + 100) = uVar11 * -4;
        in_EAX = puVar6;
        break;
      case 0x14:
        bVar8 = 0;
        local_1c = (uint *)0x0;
        do {
          uVar11 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          local_1c = (uint *)((uint)local_1c | ((byte)uVar11 & 0x7f) << bVar7);
        } while ((char)(byte)uVar11 < '\0');
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        goto LAB_1003e6d6;
      case 0x15:
        local_1c = (uint *)0x0;
        bVar8 = 0;
        do {
          uVar11 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          local_1c = (uint *)((uint)local_1c | ((byte)uVar11 & 0x7f) << bVar7);
        } while ((char)(byte)uVar11 < '\0');
        uVar10 = 0;
        uVar11 = 0;
        do {
          bVar8 = (byte)*puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = (byte)uVar10;
          uVar10 = uVar10 + 7;
          uVar11 = uVar11 | (bVar8 & 0x7f) << (bVar7 & 0x1f);
        } while ((char)bVar8 < '\0');
        if ((uVar10 < 0x20) && ((bVar8 & 0x40) != 0)) {
          uVar11 = -1 << ((byte)uVar10 & 0x1f) | uVar11;
        }
LAB_1003e6d6:
        if (local_1c < (uint *)0x12) {
          *(undefined1 *)(param_3 + 0x48 + (int)local_1c) = 4;
          *(uint *)(param_3 + (int)local_1c * 4) = uVar11 * -4;
        }
        goto switchD_1003e246_caseD_0;
      case 0x16:
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        if (uVar11 < 0x12) {
          *(undefined1 *)(param_3 + 0x48 + uVar11) = 5;
          *(uint **)(param_3 + uVar11 * 4) = puVar6;
        }
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        in_EAX = (uint *)((int)puVar6 + uVar11);
        break;
      default:
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x2e:
        uVar11 = 0;
        bVar8 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        param_1[0x1a] = uVar11;
        in_EAX = puVar6;
        break;
      case 0x2f:
        bVar8 = 0;
        local_1c = (uint *)0x0;
        do {
          uVar11 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          local_1c = (uint *)((uint)local_1c | ((byte)uVar11 & 0x7f) << bVar7);
        } while ((char)(byte)uVar11 < '\0');
        bVar8 = 0;
        uVar11 = 0;
        do {
          uVar10 = *puVar6;
          puVar6 = (uint *)((int)puVar6 + 1);
          bVar7 = bVar8 & 0x1f;
          bVar8 = bVar8 + 7;
          uVar11 = uVar11 | ((byte)uVar10 & 0x7f) << bVar7;
        } while ((char)(byte)uVar10 < '\0');
        if (local_1c < (uint *)0x12) {
          *(undefined1 *)(param_3 + 0x48 + (int)local_1c) = 1;
          *(uint *)(param_3 + (int)local_1c * 4) = uVar11 << 2;
        }
switchD_1003e246_caseD_0:
        in_EAX = puVar6;
      }
LAB_1003e25d:
    } while (in_EAX < local_18);
  }
  return;
}



/* ===== 1003ea10  FUN_1003ea10  size=1891 ===== */

void __fastcall FUN_1003ea10(uint *param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *in_EAX;
  uint *puVar4;
  byte bVar5;
  byte bVar6;
  undefined4 ******ppppppuVar7;
  uint *extraout_EDX;
  uint uVar8;
  uint uVar9;
  undefined4 *****local_20;
  uint *local_1c;
  uint *local_18;
  undefined4 local_14;
  
  local_20 = (undefined4 ******)0x0;
  *(undefined4 *)(param_3 + 0x60) = 0;
  local_18 = param_2;
  if (in_EAX < param_2) {
    do {
      uVar9 = *(uint *)(param_3 + 0x70);
      if (param_1[0x13] - ((int)param_1[0x18] >> 0x1f) <= uVar9) {
        return;
      }
      bVar6 = (byte)*in_EAX;
      uVar8 = (uint)bVar6;
      puVar4 = (uint *)((int)in_EAX + 1);
      bVar5 = bVar6 & 0xc0;
      if (bVar5 == 0x40) {
        *(uint *)(param_3 + 0x70) = (uVar8 & 0x3f) * *(int *)(param_3 + 0x7c) + uVar9;
        goto switchD_1003ea76_caseD_0;
      }
      if (bVar5 == 0x80) {
        uVar8 = uVar8 & 0x3f;
        uVar9 = 0;
        bVar6 = 0;
        do {
          uVar3 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar3 & 0x7f) << bVar5;
        } while ((char)(byte)uVar3 < '\0');
        local_1c = param_1;
        if ((byte)uVar8 < 0x12) {
          iVar1 = *(int *)(param_3 + 0x78);
          *(undefined1 *)(param_3 + 0x48 + uVar8) = 1;
          *(uint *)(param_3 + uVar8 * 4) = uVar9 * iVar1;
          local_1c = param_1;
        }
        goto LAB_1003ea91;
      }
      if (bVar5 == 0xc0) {
        if ((bVar6 & 0x3f) < 0x12) {
          *(undefined1 *)(param_3 + 0x48 + (uint)(bVar6 & 0x3f)) = 0;
        }
        goto switchD_1003ea76_caseD_0;
      }
      switch(uVar8) {
      case 0:
      case 0x2d:
        goto switchD_1003ea76_caseD_0;
      case 1:
        puVar4 = FUN_1003d540(puVar4,*(byte *)(param_3 + 0x84),&local_14);
        *(undefined4 *)(param_3 + 0x70) = local_14;
        break;
      case 2:
        puVar4 = (uint *)((int)in_EAX + 2);
        *(uint *)(param_3 + 0x70) =
             (uint)*(byte *)((int)in_EAX + 1) * *(int *)(param_3 + 0x7c) + uVar9;
        break;
      case 3:
        puVar4 = (uint *)((int)in_EAX + 3);
        *(uint *)(param_3 + 0x70) =
             (uint)*(ushort *)((int)in_EAX + 1) * *(int *)(param_3 + 0x7c) + uVar9;
        break;
      case 4:
        puVar4 = (uint *)((int)in_EAX + 5);
        *(uint *)(param_3 + 0x70) = *(int *)(param_3 + 0x7c) * *(int *)((int)in_EAX + 1) + uVar9;
        break;
      case 5:
        local_1c = (uint *)0x0;
        bVar6 = 0;
        do {
          uVar9 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          local_1c = (uint *)((uint)local_1c | ((byte)uVar9 & 0x7f) << bVar5);
        } while ((char)(byte)uVar9 < '\0');
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        goto LAB_1003edea;
      case 6:
        uVar9 = 0;
        bVar6 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        goto LAB_1003f0b6;
      case 7:
        uVar9 = 0;
        bVar6 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        if (uVar9 < 0x12) {
          *(undefined1 *)(param_3 + 0x48 + uVar9) = 7;
        }
        goto switchD_1003ea76_caseD_0;
      case 8:
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
LAB_1003f0b6:
        if (uVar9 < 0x12) {
          *(undefined1 *)(param_3 + 0x48 + uVar9) = 0;
        }
        goto switchD_1003ea76_caseD_0;
      case 9:
        local_1c = (uint *)0x0;
        bVar6 = 0;
        do {
          uVar9 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          local_1c = (uint *)((uint)local_1c | ((byte)uVar9 & 0x7f) << bVar5);
        } while ((char)(byte)uVar9 < '\0');
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        if (local_1c < (uint *)0x12) {
          *(undefined1 *)(param_3 + 0x48 + (int)local_1c) = 2;
          *(uint *)(param_3 + (int)local_1c * 4) = uVar9;
        }
        goto switchD_1003ea76_caseD_0;
      case 10:
        if ((undefined4 ******)local_20 == (undefined4 ******)0x0) {
          FUN_10049220();
          ppppppuVar7 = &local_20;
          puVar4 = extraout_EDX;
        }
        else {
          ppppppuVar7 = (undefined4 ******)local_20;
          local_20 = (undefined4 *****)local_20[0x18];
        }
        uVar9 = 0;
        local_1c = puVar4;
        do {
          uVar2 = *(undefined4 *)(param_3 + uVar9);
          *(undefined4 *)((int)ppppppuVar7 + uVar9 + 4) = *(undefined4 *)(param_3 + 4 + uVar9);
          *(undefined4 *)((int)ppppppuVar7 + uVar9) = uVar2;
          uVar9 = uVar9 + 8;
        } while (uVar9 < 0x70);
        *(undefined4 *******)(param_3 + 0x60) = ppppppuVar7;
        puVar4 = local_1c;
        break;
      case 0xb:
        ppppppuVar7 = *(undefined4 *******)(param_3 + 0x60);
        uVar9 = 0;
        do {
          uVar2 = *(undefined4 *)((int)ppppppuVar7 + uVar9);
          *(undefined4 *)(param_3 + 4 + uVar9) = *(undefined4 *)((int)ppppppuVar7 + uVar9 + 4);
          *(undefined4 *)(param_3 + uVar9) = uVar2;
          uVar9 = uVar9 + 8;
        } while (uVar9 < 0x70);
        ppppppuVar7[0x18] = local_20;
        local_20 = ppppppuVar7;
        local_1c = puVar4;
        break;
      case 0xc:
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        bVar6 = 0;
        *(uint *)(param_3 + 0x68) = uVar9;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        *(uint *)(param_3 + 100) = uVar9;
        *(undefined1 *)(param_3 + 0x5c) = 1;
        break;
      case 0xd:
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        *(uint *)(param_3 + 0x68) = uVar9;
        *(undefined1 *)(param_3 + 0x5c) = 1;
        break;
      case 0xe:
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        *(uint *)(param_3 + 100) = uVar9;
        break;
      case 0xf:
        uVar9 = 0;
        bVar6 = 0;
        *(uint **)(param_3 + 0x6c) = puVar4;
        *(undefined1 *)(param_3 + 0x5c) = 2;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        puVar4 = (uint *)((int)puVar4 + uVar9);
        break;
      case 0x10:
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        if (uVar9 < 0x12) {
          *(undefined1 *)(param_3 + 0x48 + uVar9) = 3;
          *(uint **)(param_3 + uVar9 * 4) = puVar4;
        }
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        puVar4 = (uint *)((int)puVar4 + uVar9);
        break;
      case 0x11:
        local_1c = (uint *)0x0;
        bVar6 = 0;
        do {
          uVar9 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          local_1c = (uint *)((uint)local_1c | ((byte)uVar9 & 0x7f) << bVar5);
        } while ((char)(byte)uVar9 < '\0');
        uVar8 = 0;
        uVar9 = 0;
        do {
          bVar6 = (byte)*puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = (byte)uVar8;
          uVar8 = uVar8 + 7;
          uVar9 = uVar9 | (bVar6 & 0x7f) << (bVar5 & 0x1f);
        } while ((char)bVar6 < '\0');
        if ((uVar8 < 0x20) && ((bVar6 & 0x40) != 0)) {
          uVar9 = -1 << ((byte)uVar8 & 0x1f) | uVar9;
        }
LAB_1003edea:
        if (local_1c < (uint *)0x12) {
          iVar1 = *(int *)(param_3 + 0x78);
          *(undefined1 *)(param_3 + 0x48 + (int)local_1c) = 1;
          *(uint *)(param_3 + (int)local_1c * 4) = uVar9 * iVar1;
        }
        goto switchD_1003ea76_caseD_0;
      case 0x12:
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        uVar8 = 0;
        *(uint *)(param_3 + 0x68) = uVar9;
        uVar9 = 0;
        do {
          bVar6 = (byte)*puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = (byte)uVar8;
          uVar8 = uVar8 + 7;
          uVar9 = uVar9 | (bVar6 & 0x7f) << (bVar5 & 0x1f);
        } while ((char)bVar6 < '\0');
        if ((uVar8 < 0x20) && ((bVar6 & 0x40) != 0)) {
          uVar9 = -1 << ((byte)uVar8 & 0x1f) | uVar9;
        }
        *(undefined1 *)(param_3 + 0x5c) = 1;
        *(uint *)(param_3 + 100) = uVar9 * *(int *)(param_3 + 0x78);
        break;
      case 0x13:
        uVar9 = 0;
        uVar8 = 0;
        do {
          bVar6 = (byte)*puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = (byte)uVar8;
          uVar8 = uVar8 + 7;
          uVar9 = uVar9 | (bVar6 & 0x7f) << (bVar5 & 0x1f);
        } while ((char)bVar6 < '\0');
        if ((uVar8 < 0x20) && ((bVar6 & 0x40) != 0)) {
          uVar9 = -1 << ((byte)uVar8 & 0x1f) | uVar9;
        }
        *(uint *)(param_3 + 100) = uVar9 * *(int *)(param_3 + 0x78);
        break;
      case 0x14:
        local_1c = (uint *)0x0;
        bVar6 = 0;
        do {
          uVar9 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          local_1c = (uint *)((uint)local_1c | ((byte)uVar9 & 0x7f) << bVar5);
        } while ((char)(byte)uVar9 < '\0');
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        goto LAB_1003ef16;
      case 0x15:
        bVar6 = 0;
        local_1c = (uint *)0x0;
        do {
          uVar9 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          local_1c = (uint *)((uint)local_1c | ((byte)uVar9 & 0x7f) << bVar5);
        } while ((char)(byte)uVar9 < '\0');
        uVar8 = 0;
        uVar9 = 0;
        do {
          bVar6 = (byte)*puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = (byte)uVar8;
          uVar8 = uVar8 + 7;
          uVar9 = uVar9 | (bVar6 & 0x7f) << (bVar5 & 0x1f);
        } while ((char)bVar6 < '\0');
        if ((uVar8 < 0x20) && ((bVar6 & 0x40) != 0)) {
          uVar9 = -1 << ((byte)uVar8 & 0x1f) | uVar9;
        }
LAB_1003ef16:
        if (local_1c < (uint *)0x12) {
          iVar1 = *(int *)(param_3 + 0x78);
          *(undefined1 *)(param_3 + 0x48 + (int)local_1c) = 4;
          *(uint *)(param_3 + (int)local_1c * 4) = uVar9 * iVar1;
        }
        goto switchD_1003ea76_caseD_0;
      case 0x16:
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        if (uVar9 < 0x12) {
          *(undefined1 *)(param_3 + 0x48 + uVar9) = 5;
          *(uint **)(param_3 + uVar9 * 4) = puVar4;
        }
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        puVar4 = (uint *)((int)puVar4 + uVar9);
        break;
      default:
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x2e:
        uVar9 = 0;
        bVar6 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        param_1[0x1a] = uVar9;
        break;
      case 0x2f:
        bVar6 = 0;
        local_1c = (uint *)0x0;
        do {
          uVar9 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          local_1c = (uint *)((uint)local_1c | ((byte)uVar9 & 0x7f) << bVar5);
        } while ((char)(byte)uVar9 < '\0');
        bVar6 = 0;
        uVar9 = 0;
        do {
          uVar8 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
          bVar5 = bVar6 & 0x1f;
          bVar6 = bVar6 + 7;
          uVar9 = uVar9 | ((byte)uVar8 & 0x7f) << bVar5;
        } while ((char)(byte)uVar8 < '\0');
        if (local_1c < (uint *)0x12) {
          iVar1 = *(int *)(param_3 + 0x78);
          *(undefined1 *)(param_3 + 0x48 + (int)local_1c) = 1;
          *(uint *)(param_3 + (int)local_1c * 4) = -(uVar9 * iVar1);
        }
switchD_1003ea76_caseD_0:
      }
LAB_1003ea91:
      in_EAX = puVar4;
    } while (puVar4 < local_18);
  }
  return;
}



/* ===== 1003f230  FUN_1003f230  size=1497 ===== */

undefined4 __fastcall FUN_1003f230(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint *in_EAX;
  int *piVar3;
  int *piVar4;
  size_t sVar5;
  uint *puVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  char cVar11;
  char *pcVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  char *local_1c;
  uint local_14;
  
  uVar15 = 0;
  do {
    uVar16 = uVar15;
    *(undefined4 *)((int)param_2 + uVar16 + 0x48) = 0;
    *(undefined4 *)((int)param_2 + uVar16 + 0x4c) = 0;
    uVar15 = uVar16 + 8;
  } while (uVar16 + 8 < 0x40);
  *(undefined4 *)((int)param_2 + uVar16 + 0x50) = 0;
  in_EAX[0x1a] = 0;
  in_EAX[0x14] = 0;
  if (in_EAX[0x13] == 0) {
    return 5;
  }
  piVar3 = FUN_10041fb0((in_EAX[0x13] - 1) - ((int)in_EAX[0x18] >> 0x1f),in_EAX + 0x15);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)in_EAX[0x12];
    pcVar12 = (char *)in_EAX[0x13];
    if ((((pcVar12[-2] != -1) || (pcVar12[-1] != -0x30)) || (*pcVar12 != -0x7d)) ||
       (pcVar12[1] != -8)) {
      if (pcVar12[-5] != -0x18) {
        if (((pcVar12[-5] != -0x75) || (pcVar12[-4] != 'M')) || (*pcVar12 != 'd')) {
LAB_1003f59e:
          if (((((pcVar12[-1] == -0x7d) && (*pcVar12 == '\t')) && (pcVar12[1] == '\0')) &&
              ((pcVar12[2] == '-' && (pcVar12[3] == '\0')))) &&
             ((pcVar12[4] == '\x10' && (pcVar12[5] == '\0')))) {
            *(undefined1 *)(param_2 + 0x17) = 1;
            param_2[0x1a] = 4;
            param_2[0x19] = 4;
            *(undefined1 *)((int)param_2 + 0x49) = 1;
            param_2[1] = -4;
            param_2[0x20] = 8;
            *(undefined1 *)(param_2 + 0x14) = 1;
            param_2[8] = 0;
            *(undefined1 *)((int)param_2 + 0x87) = 1;
            return 0;
          }
          return 5;
        }
        if (pcVar12[1] != -0x75) {
          return 5;
        }
        iVar7 = piVar3[2];
        goto LAB_1003f719;
      }
      if ((pcVar12[-4] != 'h') || (*pcVar12 != -0x3d)) {
        if (*pcVar12 != -0x7d) goto LAB_1003f59e;
        if (pcVar12[1] != -0x3c) {
          return 5;
        }
        if (pcVar12[3] != -0x48) {
          return 5;
        }
        iVar7 = piVar3[0xe];
        goto LAB_1003f719;
      }
    }
    iVar7 = *(int *)(*piVar3 + 4);
LAB_1003f719:
    iVar1 = *(int *)(iVar7 + 0xc4);
    *(undefined1 *)(param_2 + 0x17) = 1;
    param_2[0x1a] = 4;
    param_2[0x12] = 0x1010101;
    *(undefined4 *)((int)param_2 + 0x4d) = 0x1010101;
    param_2[0x19] = iVar1 - (int)piVar3;
    *param_2 = (iVar7 + 0xb0) - iVar1;
    *(undefined1 *)((int)param_2 + 0x87) = 1;
    param_2[3] = (iVar7 + 0xa4) - iVar1;
    param_2[0x20] = 8;
    param_2[1] = (iVar7 + 0xac) - iVar1;
    param_2[2] = (iVar7 + 0xa8) - iVar1;
    param_2[6] = (iVar7 + 0xa0) - iVar1;
    param_2[7] = (iVar7 + 0x9c) - iVar1;
    param_2[5] = (iVar7 + 0xb4) - iVar1;
    param_2[8] = (iVar7 + 0xb8) - iVar1;
    return 0;
  }
  param_2[0x1c] = in_EAX[0x17];
  piVar4 = (int *)((int)piVar3 + (4 - piVar3[1]));
  local_1c = (char *)((int)piVar4 + 9);
  sVar5 = strlen(local_1c);
  puVar6 = (uint *)((int)piVar4 + sVar5 + 10);
  if ((*(char *)((int)piVar4 + 9) == 'e') && (*(char *)((int)piVar4 + 10) == 'h')) {
    uVar15 = *puVar6;
    local_1c = (char *)((int)piVar4 + 0xb);
    puVar6 = puVar6 + 1;
    param_2[0x22] = uVar15;
  }
  if (3 < *(byte *)(piVar4 + 2)) {
    if ((byte)*puVar6 != 4) {
      return 3;
    }
    if (*(byte *)((int)puVar6 + 1) != 0) {
      return 3;
    }
    puVar6 = (uint *)((int)puVar6 + 2);
  }
  uVar15 = 0;
  bVar9 = 0;
  do {
    uVar16 = *puVar6;
    puVar6 = (uint *)((int)puVar6 + 1);
    bVar8 = bVar9 & 0x1f;
    bVar9 = bVar9 + 7;
    uVar15 = uVar15 | ((byte)uVar16 & 0x7f) << bVar8;
  } while ((char)(byte)uVar16 < '\0');
  uVar10 = 0;
  param_2[0x1f] = uVar15;
  uVar16 = 0;
  do {
    puVar13 = puVar6;
    bVar9 = (byte)*puVar13;
    puVar6 = (uint *)((int)puVar13 + 1);
    bVar8 = (byte)uVar10;
    uVar10 = uVar10 + 7;
    uVar16 = uVar16 | (bVar9 & 0x7f) << (bVar8 & 0x1f);
  } while ((char)bVar9 < '\0');
  if ((uVar10 < 0x20) && ((bVar9 & 0x40) != 0)) {
    uVar16 = -1 << ((byte)uVar10 & 0x1f) | uVar16;
  }
  param_2[0x1e] = uVar16;
  uVar10 = 0;
  bVar9 = 0;
  if ((char)piVar4[2] == '\x01') {
    uVar10 = (uint)*(byte *)puVar6;
    puVar6 = (uint *)((int)puVar13 + 2);
  }
  else {
    do {
      uVar2 = *puVar6;
      puVar6 = (uint *)((int)puVar6 + 1);
      bVar8 = bVar9 & 0x1f;
      bVar9 = bVar9 + 7;
      uVar10 = uVar10 | ((byte)uVar2 & 0x7f) << bVar8;
    } while ((char)(byte)uVar2 < '\0');
  }
  param_2[0x20] = uVar10;
  puVar13 = (uint *)0x0;
  *(undefined1 *)((int)param_2 + 0x85) = 0xff;
  cVar11 = *local_1c;
  if (cVar11 == 'z') {
    bVar9 = 0;
    do {
      uVar10 = *puVar6;
      puVar6 = (uint *)((int)puVar6 + 1);
      bVar8 = bVar9 & 0x1f;
      bVar9 = bVar9 + 7;
      puVar13 = (uint *)((uint)puVar13 | ((byte)uVar10 & 0x7f) << bVar8);
    } while ((char)(byte)uVar10 < '\0');
    *(undefined1 *)((int)param_2 + 0x86) = 1;
    puVar13 = (uint *)((int)puVar13 + (int)puVar6);
    cVar11 = local_1c[1];
    if (cVar11 != '\0') {
      local_1c = local_1c + 1;
      goto LAB_1003f3dd;
    }
  }
  else if (cVar11 != '\0') {
LAB_1003f3dd:
    pcVar12 = local_1c + 1;
    do {
      while (cVar11 == 'L') {
        uVar10 = *puVar6;
        puVar6 = (uint *)((int)puVar6 + 1);
        *(byte *)((int)param_2 + 0x85) = (byte)uVar10;
        cVar11 = *pcVar12;
        pcVar12 = pcVar12 + 1;
        if (cVar11 == '\0') goto LAB_1003f438;
      }
      if (cVar11 == 'R') {
        uVar10 = *puVar6;
        puVar6 = (uint *)((int)puVar6 + 1);
        *(byte *)(param_2 + 0x21) = (byte)uVar10;
      }
      else if (cVar11 == 'P') {
        puVar6 = FUN_1003d540((uint *)((int)puVar6 + 1),(byte)*puVar6,&local_14);
        param_2[0x1d] = local_14;
      }
      else {
        puVar14 = puVar13;
        if (cVar11 != 'S') goto LAB_1003f5c2;
        *(undefined1 *)((int)param_2 + 0x87) = 1;
      }
      cVar11 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar11 != '\0');
LAB_1003f438:
    puVar14 = puVar6;
    if (puVar13 == (uint *)0x0) {
LAB_1003f5c2:
      if (puVar14 == (uint *)0x0) {
        return 3;
      }
    }
  }
  puVar6 = (uint *)((int)piVar4 + *piVar4 + 4);
  if ((uVar16 == 0xfffffffc) && (uVar15 == 1)) {
    FUN_1003e1e0(in_EAX,puVar6,(int)param_2);
  }
  else {
    FUN_1003ea10(in_EAX,puVar6,(int)param_2);
  }
  if (*(byte *)(param_2 + 0x21) == 0xff) {
    iVar7 = 8;
  }
  else {
    bVar9 = *(byte *)(param_2 + 0x21) & 7;
    if (bVar9 == 2) {
      iVar7 = 0xc;
    }
    else {
      if (bVar9 < 3) {
        if (bVar9 != 0) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      else if (bVar9 != 3) {
        if (bVar9 != 4) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar7 = 0x18;
        goto LAB_1003f49d;
      }
      iVar7 = 0x10;
    }
  }
LAB_1003f49d:
  puVar6 = (uint *)(iVar7 + (int)piVar3);
  if (*(char *)((int)param_2 + 0x86) == '\0') {
    if (*(byte *)((int)param_2 + 0x85) != 0xff) {
      FUN_1003d540(puVar6,*(byte *)((int)param_2 + 0x85),&local_14);
      in_EAX[0x14] = local_14;
    }
  }
  else {
    do {
      uVar15 = *puVar6;
      puVar6 = (uint *)((int)puVar6 + 1);
    } while ((char)uVar15 < '\0');
    if (*(byte *)((int)param_2 + 0x85) != 0xff) {
      FUN_1003d540(puVar6,*(byte *)((int)param_2 + 0x85),&local_14);
      in_EAX[0x14] = local_14;
    }
  }
  puVar6 = (uint *)((int)piVar3 + *piVar3 + 4);
  if ((param_2[0x1e] == -4) && (param_2[0x1f] == 1)) {
    FUN_1003e1e0(in_EAX,puVar6,(int)param_2);
  }
  else {
    FUN_1003ea10(in_EAX,puVar6,(int)param_2);
  }
  return 0;
}



/* ===== 1003f890  FUN_1003f890  size=312 ===== */

void __fastcall FUN_1003f890(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 unaff_retaddr;
  undefined4 local_9c;
  uint ***local_98 [23];
  undefined1 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  
  uVar1 = 0;
  do {
    *(undefined4 *)(in_EAX + uVar1) = 0;
    *(undefined4 *)(in_EAX + 4 + uVar1) = 0;
    uVar1 = uVar1 + 8;
  } while (uVar1 < 0x80);
  *(undefined4 *)(in_EAX + 0x4c) = unaff_retaddr;
  *(undefined4 *)(in_EAX + 0x60) = 0x40000000;
  iVar2 = FUN_1003f230(param_1,(int *)local_98);
  if (iVar2 == 0) {
    iVar2 = FUN_100437f0((int *)&DAT_1005f09c,&LAB_1003d300);
    if ((iVar2 != 0) && (DAT_1005f0a0 == '\0')) {
      DAT_1005f0a0 = '\x04';
      DAT_1005f0a2 = 4;
      DAT_1005f0a1 = 4;
      DAT_1005f0a3 = 4;
      DAT_1005f0a6 = 4;
      DAT_1005f0a7 = 4;
      DAT_1005f0a5 = 4;
      DAT_1005f0a4 = '\x04';
      DAT_1005f0ab = 0xc;
      DAT_1005f0ac = 0xc;
      DAT_1005f0ad = 0xc;
      DAT_1005f0ae = 0xc;
      DAT_1005f0af = 0xc;
      DAT_1005f0b0 = 0xc;
      DAT_1005f0a9 = 4;
      DAT_1005f0a8 = 4;
    }
    if (DAT_1005f0a4 == '\x04') {
      if ((*(byte *)(in_EAX + 99) & 0x40) != 0) {
        *(undefined1 *)(in_EAX + 0x70) = 0;
      }
      local_3c = 1;
      *(undefined4 **)(in_EAX + 0x10) = &local_9c;
      local_30 = 4;
      local_34 = 0;
      local_9c = param_2;
      FUN_1003de90(extraout_ECX,local_98);
      *(undefined4 *)(in_EAX + 0x4c) = param_1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}



/* ===== 1003fda0  FUN_1003fda0  size=8 ===== */

undefined4 __cdecl FUN_1003fda0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x58);
}



/* ===== 1003fdb0  FUN_1003fdb0  size=8 ===== */

undefined4 __cdecl FUN_1003fdb0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x54);
}



