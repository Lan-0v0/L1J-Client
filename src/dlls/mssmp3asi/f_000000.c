/* ===== 26f01000  FUN_26f01000  size=55 ===== */

uint __cdecl FUN_26f01000(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_2;
  uVar2 = *(uint *)(param_1 + (uVar1 >> 3));
  *param_2 = *param_2 + param_3;
  return ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) <<
         ((byte)uVar1 & 7)) >> (0x20U - (char)param_3 & 0x1f);
}



/* ===== 26f01040  FUN_26f01040  size=1167 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_26f01040(void)

{
  byte *pbVar1;
  short *psVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined2 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  float10 fVar17;
  int local_18;
  int local_c;
  byte local_8 [8];
  
  uVar6 = _AIL_MMX_available_0();
  DAT_26f29e54 = uVar6 >> 2 & 1;
  DAT_26f29e50 = uVar6 >> 1 & 1;
  local_18 = 0;
  do {
    fVar17 = (float10)local_18;
    local_18 = local_18 + 1;
    fVar17 = (float10)fsin((fVar17 + (float10)0.5) * (float10)0.08726646);
    *(float *)(local_18 * 4 + 0x26f24df4) = (float)fVar17;
  } while (local_18 < 0x24);
  local_18 = 0;
  do {
    fVar17 = (float10)local_18;
    local_18 = local_18 + 1;
    fVar17 = (float10)fsin((fVar17 + (float10)0.5) * (float10)0.08726646);
    *(float *)(local_18 * 4 + 0x26f24e84) = (float)fVar17;
  } while (local_18 < 0x12);
  _DAT_26f24ed0 = 0x3f800000;
  _DAT_26f24ed4 = 0x3f800000;
  _DAT_26f24ed8 = 0x3f800000;
  _DAT_26f24edc = 0x3f800000;
  _DAT_26f24ee0 = 0x3f800000;
  _DAT_26f24ee4 = 0x3f800000;
  local_18 = 0x18;
  do {
    fVar17 = (float10)local_18;
    local_18 = local_18 + 1;
    fVar17 = (float10)fsin(((fVar17 + (float10)0.5) - (float10)18.0) * (float10)0.2617994);
    *(float *)(local_18 * 4 + 0x26f24e84) = (float)fVar17;
  } while (local_18 < 0x1e);
  _DAT_26f24f00 = 0;
  _DAT_26f24f04 = 0;
  _DAT_26f24f08 = 0;
  _DAT_26f24f0c = 0;
  _DAT_26f24f10 = 0;
  _DAT_26f24f14 = 0;
  _DAT_26f24fa8 = 0;
  _DAT_26f24fac = 0;
  _DAT_26f24fb0 = 0;
  _DAT_26f24fb4 = 0;
  _DAT_26f24fb8 = 0;
  _DAT_26f24fbc = 0;
  local_18 = 6;
  do {
    fVar17 = (float10)local_18;
    local_18 = local_18 + 1;
    fVar17 = (float10)fsin(((fVar17 + (float10)0.5) - (float10)6.0) * (float10)0.2617994);
    *(float *)(local_18 * 4 + 0x26f24fa4) = (float)fVar17;
  } while (local_18 < 0xc);
  _DAT_26f24fd8 = 0x3f800000;
  _DAT_26f24fdc = 0x3f800000;
  _DAT_26f24fe0 = 0x3f800000;
  _DAT_26f24fe4 = 0x3f800000;
  _DAT_26f24fe8 = 0x3f800000;
  _DAT_26f24fec = 0x3f800000;
  local_18 = 0x12;
  do {
    fVar17 = (float10)local_18;
    local_18 = local_18 + 1;
    fVar17 = (float10)fsin((fVar17 + (float10)0.5) * (float10)0.08726646);
    *(float *)(local_18 * 4 + 0x26f24fa4) = (float)fVar17;
  } while (local_18 < 0x24);
  local_c = 0;
  local_18 = 0;
  do {
    pbVar13 = *(byte **)((int)&DAT_26f244d8 + local_18);
    if (pbVar13 == (byte *)0x0) {
      *(undefined4 *)((int)&DAT_26f29cc8 + local_18) = 0;
    }
    else {
      puVar7 = (undefined4 *)_AIL_mem_alloc_lock_4(0x1000);
      *(undefined4 **)((int)&DAT_26f29cc8 + local_18) = puVar7;
      if (puVar7 == (undefined4 *)0x0) {
        DAT_26f29d50 = 'O';
        DAT_26f29d51 = 'u';
        DAT_26f29d50_1._1_1_ = 't';
        DAT_26f29d50_1._2_1_ = ' ';
        DAT_26f29d58 = 'e';
        DAT_26f29d58_1._0_1_ = 'm';
        DAT_26f29d58_1._1_1_ = 'o';
        DAT_26f29d58_1._2_1_ = 'r';
        DAT_26f29d54._0_1_ = 'o';
        DAT_26f29d54._1_1_ = 'f';
        DAT_26f29d54_1._1_1_ = ' ';
        DAT_26f29d54_1._2_1_ = 'm';
        _DAT_26f29d5c = 0x79;
        return 5;
      }
      puVar15 = puVar7;
      for (iVar10 = 0x400; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar15 = 0;
        puVar15 = puVar15 + 1;
      }
      puVar8 = (undefined2 *)((int)puVar7 + 6);
      iVar10 = 0x200;
      do {
        puVar8[-1] = 0xffff;
        *puVar8 = 0xffff;
        puVar8 = puVar8 + 4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      iVar10 = 1;
      bVar3 = *pbVar13;
      while (bVar3 != 100) {
        iVar14 = 0;
        iVar16 = 0;
        iVar11 = iVar10;
        if (pbVar13[2] != 0) {
          do {
            psVar2 = (short *)((int)puVar7 +
                              (*(char *)(*(int *)(pbVar13 + 3) + iVar16) + -0x30 + iVar14 * 4) * 2);
            sVar5 = *psVar2;
            if (sVar5 == 0) {
              iVar10 = iVar11 + 1;
              *psVar2 = (short)iVar11;
              iVar14 = iVar11;
            }
            else {
              iVar14 = (int)sVar5;
              iVar10 = iVar11;
            }
            iVar16 = iVar16 + 1;
            iVar11 = iVar10;
          } while (iVar16 < (int)(uint)pbVar13[2]);
        }
        *(ushort *)(puVar7 + iVar14 * 2 + 1) = (ushort)*pbVar13;
        pbVar1 = pbVar13 + 1;
        pbVar13 = pbVar13 + 7;
        *(ushort *)((int)puVar7 + iVar14 * 8 + 6) = (ushort)*pbVar1;
        bVar3 = *pbVar13;
      }
      pbVar13 = *(byte **)((int)&DAT_26f244d8 + local_18);
      if (*pbVar13 != 100) {
        local_8[0] = 0x80;
        local_8[1] = 0x40;
        local_8[2] = 0x20;
        local_8[3] = 0x10;
        local_8[4] = 8;
        local_8[5] = 4;
        local_8[6] = 2;
        local_8[7] = 1;
        do {
          bVar3 = pbVar13[2];
          uVar6 = (uint)bVar3;
          if (7 < bVar3) {
            uVar6 = 8;
          }
          uVar12 = 0;
          iVar10 = 0;
          if (uVar6 != 0) {
            do {
              if (*(char *)(*(int *)(pbVar13 + 3) + iVar10) != '0') {
                uVar12 = (uint)(byte)((byte)uVar12 | local_8[iVar10]);
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 < (int)uVar6);
          }
          if (bVar3 < 9) {
            bVar3 = *pbVar13;
            iVar10 = 0x100 >> ((byte)uVar6 & 0x1f);
            bVar4 = pbVar13[1];
            uVar9 = 0;
            if (0 < iVar10) {
              do {
                iVar14 = (uVar12 | uVar9) + local_c;
                uVar9 = uVar9 + 1;
                (&DAT_26f27238)[iVar14] = bVar4 << 4 | bVar3;
                (&DAT_26f25038)[iVar14] = (byte)uVar6;
              } while ((int)uVar9 < iVar10);
            }
          }
          else {
            (&DAT_26f25038)[local_c + uVar12] = bVar3;
          }
          pbVar1 = pbVar13 + 7;
          pbVar13 = pbVar13 + 7;
        } while (*pbVar1 != 100);
      }
    }
    local_18 = local_18 + 4;
    local_c = local_c + 0x100;
  } while (local_18 < 0x88);
  iVar10 = _AIL_mem_alloc_lock_4(0x8040);
  DAT_26f29438 = iVar10;
  if (iVar10 == 0) {
    return 0;
  }
  iVar14 = 0;
  do {
    fVar17 = (float10)FUN_26f10c50();
    *(float *)(iVar10 + iVar14 * 4) = (float)fVar17;
    iVar14 = iVar14 + 1;
  } while (iVar14 < 0x2010);
  iVar10 = 0;
  do {
    fVar17 = (float10)FUN_26f10c50();
    (&DAT_26f294c8)[iVar10] = (float)fVar17;
    fVar17 = (float10)FUN_26f10c50();
    (&DAT_26f298c8)[iVar10] = (float)fVar17;
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x100);
  return 1;
}



/* ===== 26f01500  FUN_26f01500  size=57 ===== */

undefined4 FUN_26f01500(void)

{
  int *piVar1;
  
  piVar1 = &DAT_26f29cc8;
  do {
    if (*piVar1 != 0) {
      _AIL_mem_free_lock_4(*piVar1);
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0x26f29d50);
  if (DAT_26f29438 != 0) {
    _AIL_mem_free_lock_4(DAT_26f29438);
  }
  return 1;
}



/* ===== 26f01540  FUN_26f01540  size=1490 ===== */

/* WARNING: Type propagation algorithm not settling */

undefined4 __cdecl FUN_26f01540(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  float10 fVar20;
  float *local_12c;
  int local_128;
  int *local_124;
  int local_120;
  int local_11c;
  int local_114;
  int local_110;
  float local_f4;
  int local_f0 [38];
  float afStack_58 [22];
  
  iVar7 = *(int *)(param_1 + 0x438c) * 3 + *(int *)(param_1 + 0x43a0);
  piVar1 = (int *)(param_1 + (param_3 + 0x114a + param_2 * 2) * 4);
  iVar12 = *piVar1;
  if (((iVar12 == 0) || (*(int *)(param_1 + (param_3 + 0x114e + param_2 * 2) * 4) != 2)) ||
     (*(int *)(param_1 + (param_3 + 0x1152 + param_2 * 2) * 4) != 0)) {
    local_128 = (int)*(short *)(&DAT_26f1967a + iVar7 * 0x4a);
  }
  else {
    local_11c = (int)*(short *)(&DAT_26f196a8 + iVar7 * 0x4a);
    local_128 = local_11c * 3;
    local_114 = 0;
  }
  local_110 = iVar7 * 0x4a;
  local_f0[10] = 1;
  local_f0[0xb] = 1;
  local_f0[0xc] = 1;
  local_f0[0xd] = 1;
  local_f4 = 0.0;
  local_f0[0] = 0;
  local_f0[1] = 0;
  local_f0[2] = 0;
  local_f0[3] = 0;
  local_f0[4] = 0;
  local_f0[5] = 0;
  local_f0[6] = 0;
  local_f0[7] = 0;
  local_f0[8] = 0;
  local_f0[9] = 0;
  local_f0[0xe] = 2;
  local_f0[0xf] = 2;
  local_f0[0x10] = 3;
  local_f0[0x11] = 3;
  local_f0[0x12] = 3;
  local_f0[0x13] = 2;
  local_f0[0x14] = 0;
  fVar20 = (float10)FUN_26f10c50();
  iVar16 = *(int *)(param_1 + (param_3 + 0x1176 + param_2 * 2) * 4);
  iVar2 = param_3 + param_2 * 2;
  iVar15 = iVar2 * 0xf8 + param_1;
  iVar8 = *(int *)(param_1 + (param_3 + 0x117a + param_2 * 2) * 4) + 1;
  iVar11 = 0;
  piVar17 = (int *)(iVar15 + 0x470c);
  do {
    iVar9 = iVar11 + 8;
    *(float *)((int)afStack_58 + iVar11) =
         (float)(fVar20 * (float10)(float)(&DAT_26f294c8)
                                          [(*(int *)((int)&local_f4 + iVar11) * iVar16 + piVar17[-1]
                                           ) * iVar8]);
    *(float *)((int)afStack_58 + iVar11 + 4) =
         (float)(fVar20 * (float10)(float)(&DAT_26f294c8)
                                          [(*(int *)((int)local_f0 + iVar11) * iVar16 + *piVar17) *
                                           iVar8]);
    iVar11 = iVar9;
    piVar17 = piVar17 + 2;
  } while (iVar9 < 0x58);
  local_124 = (int *)(param_1 + 0x4588 + iVar2 * 0xc);
  pfVar13 = &local_f4;
  piVar17 = (int *)(iVar15 + 0x4764);
  local_120 = 3;
  do {
    iVar2 = *local_124;
    iVar15 = piVar17[1];
    *pfVar13 = (float)((float10)(float)(&DAT_26f294c8)[*piVar17 * iVar8] *
                       (float10)(float)(&DAT_26f298c8)[iVar2] * fVar20);
    local_12c = (float *)0x5;
    iVar16 = piVar17[2];
    pfVar13[1] = (float)((float10)(float)(&DAT_26f294c8)[iVar15 * iVar8] *
                         (float10)(float)(&DAT_26f298c8)[iVar2] * fVar20);
    iVar15 = piVar17[3];
    pfVar13[2] = (float)((float10)(float)(&DAT_26f294c8)[iVar16 * iVar8] *
                         (float10)(float)(&DAT_26f298c8)[iVar2] * fVar20);
    iVar16 = piVar17[4];
    pfVar13[3] = (float)((float10)(float)(&DAT_26f294c8)[iVar15 * iVar8] *
                         (float10)(float)(&DAT_26f298c8)[iVar2] * fVar20);
    iVar15 = piVar17[5];
    pfVar13[4] = (float)((float10)(float)(&DAT_26f294c8)[iVar16 * iVar8] *
                         (float10)(float)(&DAT_26f298c8)[iVar2] * fVar20);
    iVar16 = piVar17[6];
    pfVar13[5] = (float)((float10)(float)(&DAT_26f294c8)[iVar15 * iVar8] *
                         (float10)(float)(&DAT_26f298c8)[iVar2] * fVar20);
    iVar15 = piVar17[7];
    pfVar13[6] = (float)((float10)(float)(&DAT_26f294c8)[iVar16 * iVar8] *
                         (float10)(float)(&DAT_26f298c8)[iVar2] * fVar20);
    piVar18 = piVar17 + 8;
    pfVar13[7] = (float)((float10)(float)(&DAT_26f294c8)[iVar15 * iVar8] *
                         (float10)(float)(&DAT_26f298c8)[iVar2] * fVar20);
    pfVar14 = pfVar13 + 8;
    do {
      iVar15 = *piVar18;
      piVar18 = piVar18 + 1;
      local_12c = (float *)((int)local_12c + -1);
      *pfVar14 = (float)((float10)(float)(&DAT_26f294c8)[iVar15 * iVar8] *
                         (float10)(float)(&DAT_26f298c8)[iVar2] * fVar20);
      pfVar14 = pfVar14 + 1;
    } while (local_12c != (float *)0x0);
    local_124 = local_124 + 1;
    pfVar13 = pfVar13 + 0xd;
    piVar17 = piVar17 + 0xd;
    local_120 = local_120 + -1;
  } while (local_120 != 0);
  iVar2 = *(int *)(param_1 + 0x4b84 + param_3 * 4);
  local_12c = (float *)(param_3 * 0x900 + param_5);
  local_124 = (int *)(param_3 * 0x484 + param_4);
  piVar17 = (int *)(param_1 + (param_3 + 0x114e + param_2 * 2) * 4);
  iVar15 = *piVar17;
  iVar16 = 0;
  if ((iVar15 != 2) || (bVar5 = true, *(int *)(param_1 + (param_3 + 0x1152 + param_2 * 2) * 4) != 0)
     ) {
    bVar5 = false;
  }
  if ((iVar15 != 2) || (bVar6 = true, *(int *)(param_1 + (param_3 + 0x1152 + param_2 * 2) * 4) == 0)
     ) {
    bVar6 = false;
  }
  iVar11 = -1;
  iVar15 = local_128;
  iVar8 = local_11c;
  iVar9 = 0;
  if (0 < iVar2) {
    do {
      iVar19 = iVar9;
      if (iVar11 == iVar9) break;
      if (iVar2 < iVar15) {
        iVar15 = iVar2;
      }
      if ((iVar12 != 0) && ((bVar5 || ((bVar6 && (0x23 < iVar9)))))) {
        local_11c = (iVar9 - local_114) / iVar8;
        local_128 = local_114 + iVar8;
      }
      if (iVar9 < iVar15) {
        pfVar13 = &local_f4 + local_11c * 0xd + iVar16;
        do {
          uVar10 = (uint)(short)*local_124;
          local_124 = (int *)((int)local_124 + 2);
          if ((uVar10 & 0x4000) == 0) {
            fVar3 = *(float *)(DAT_26f29438 + uVar10 * 4);
          }
          else {
            fVar3 = -*(float *)(DAT_26f29438 + (uVar10 & 0x3fff) * 4);
          }
          if ((iVar12 == 0) || ((!bVar5 && ((!bVar6 || (iVar19 < 0x24)))))) {
            fVar4 = afStack_58[iVar16];
          }
          else {
            if (local_128 <= iVar19) {
              local_128 = local_128 + iVar8;
              local_11c = local_11c + 1;
              pfVar13 = pfVar13 + 0xd;
            }
            fVar4 = *pfVar13;
          }
          pfVar14 = local_12c + 1;
          *local_12c = fVar3 * fVar4;
          iVar19 = iVar19 + 1;
          local_12c = pfVar14;
        } while (iVar19 < iVar15);
      }
      if ((*piVar1 == 0) || (*piVar17 != 2)) {
LAB_26f01ab0:
        iVar16 = iVar16 + 1;
        iVar15 = (int)*(short *)(&DAT_26f1967a + (iVar7 * 0x25 + iVar16) * 2);
      }
      else if (*(int *)(param_1 + (param_3 + 0x1152 + param_2 * 2) * 4) == 0) {
        iVar16 = iVar16 + 1;
        iVar11 = (iVar7 * 0x25 + iVar16) * 2;
        iVar15 = *(short *)(&DAT_26f196a8 + iVar11) * 3;
        iVar8 = (int)*(short *)(&DAT_26f196a8 + iVar11) - (int)*(short *)(&DAT_26f196a6 + iVar11);
        local_114 = *(short *)(&DAT_26f196a6 + iVar11) * 3;
      }
      else if (iVar19 == *(short *)(&DAT_26f19688 + local_110)) {
        iVar15 = *(short *)(&DAT_26f196ae + local_110) * 3;
        iVar8 = (int)*(short *)(&DAT_26f196ae + iVar7 * 0x4a) -
                (int)*(short *)(&DAT_26f196ac + iVar7 * 0x4a);
        local_114 = *(short *)(&DAT_26f196ac + iVar7 * 0x4a) * 3;
        iVar16 = 3;
      }
      else {
        if (iVar19 < *(short *)(&DAT_26f19688 + local_110)) goto LAB_26f01ab0;
        iVar16 = iVar16 + 1;
        iVar11 = (iVar7 * 0x25 + iVar16) * 2;
        iVar15 = *(short *)(&DAT_26f196a8 + iVar11) * 3;
        iVar8 = (int)*(short *)(&DAT_26f196a8 + iVar11) - (int)*(short *)(&DAT_26f196a6 + iVar11);
        local_114 = *(short *)(&DAT_26f196a6 + iVar11) * 3;
      }
      iVar11 = iVar9;
      iVar9 = iVar19;
    } while (iVar19 < iVar2);
    if (0x23f < iVar19) {
      return 1;
    }
  }
  for (uVar10 = *(uint *)(param_1 + 0x4b8c + param_3 * 4) & 0x3fffffff; uVar10 != 0;
      uVar10 = uVar10 - 1) {
    *local_12c = 0.0;
    local_12c = local_12c + 1;
  }
  for (iVar12 = 0; iVar12 != 0; iVar12 = iVar12 + -1) {
    *(undefined1 *)local_12c = 0;
    local_12c = (float *)((int)local_12c + 1);
  }
  return 1;
}



/* ===== 26f01b20  FUN_26f01b20  size=1197 ===== */

undefined4 __cdecl FUN_26f01b20(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *local_20;
  int local_1c;
  int *local_14;
  
  if ((*(int *)(param_1 + (param_3 + 0x114a + param_2 * 2) * 4) != 0) &&
     (*(int *)(param_1 + (param_3 + 0x114e + param_2 * 2) * 4) == 2)) {
    if (*(int *)(param_1 + (param_3 + 0x1152 + param_2 * 2) * 4) == 0) {
      local_20 = (int *)0x0;
      local_14 = &DAT_26f1984c;
      do {
        local_1c = local_14[-1];
        if (local_1c < *local_14) {
          puVar6 = (uint *)(param_1 + 0x4764 + ((param_3 + param_2 * 2) * 0x3e + local_1c) * 4);
          local_1c = *local_14 - local_1c;
          do {
            iVar10 = 3;
            puVar7 = puVar6;
            do {
              iVar9 = *(int *)(&DAT_26f19858 +
                              (*(int *)(param_1 + (param_3 + 0x1146 + param_2 * 2) * 4) +
                              (int)local_20) * 4);
              if (iVar9 == 0) {
                uVar5 = 0;
              }
              else {
                puVar1 = (uint *)(param_1 + 0x4330);
                uVar5 = *puVar1;
                uVar4 = *(uint *)(param_1 + 0x232c + (uVar5 >> 3));
                *puVar1 = *puVar1 + iVar9;
                uVar5 = ((uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 |
                         uVar4 << 0x18) << ((byte)uVar5 & 7)) >> (0x20U - (char)iVar9 & 0x1f);
              }
              *puVar7 = uVar5;
              puVar7 = puVar7 + 0xd;
              iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
            puVar6 = puVar6 + 1;
            local_1c = local_1c + -1;
          } while (local_1c != 0);
        }
        local_14 = local_14 + 1;
        local_20 = (int *)((int)local_20 + 0x10);
      } while ((int)local_14 < 0x26f19854);
    }
    else {
      iVar10 = (param_3 + param_2 * 2) * 0xf8 + param_1;
      piVar2 = (int *)(param_1 + (param_3 + 0x1146 + param_2 * 2) * 4);
      puVar6 = (uint *)(iVar10 + 0x4708);
      iVar9 = 8;
      do {
        iVar3 = *(int *)(&DAT_26f19858 + *piVar2 * 4);
        if (iVar3 == 0) {
          uVar5 = 0;
        }
        else {
          puVar7 = (uint *)(param_1 + 0x4330);
          uVar5 = *puVar7;
          uVar4 = *(uint *)(param_1 + 0x232c + (uVar5 >> 3));
          *puVar7 = *puVar7 + iVar3;
          uVar5 = ((uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18)
                  << ((byte)uVar5 & 7)) >> (0x20U - (char)iVar3 & 0x1f);
        }
        *puVar6 = uVar5;
        puVar6 = puVar6 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      puVar6 = (uint *)(iVar10 + 0x4770);
      local_1c = 3;
      do {
        iVar9 = 3;
        puVar7 = puVar6;
        do {
          iVar3 = *(int *)(&DAT_26f19858 + *piVar2 * 4);
          if (iVar3 == 0) {
            uVar5 = 0;
          }
          else {
            puVar1 = (uint *)(param_1 + 0x4330);
            uVar5 = *puVar1;
            uVar4 = *(uint *)(param_1 + 0x232c + (uVar5 >> 3));
            *puVar1 = *puVar1 + iVar3;
            uVar5 = ((uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 |
                     uVar4 << 0x18) << ((byte)uVar5 & 7)) >> (0x20U - (char)iVar3 & 0x1f);
          }
          *puVar7 = uVar5;
          puVar7 = puVar7 + 0xd;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        puVar6 = puVar6 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
      puVar6 = (uint *)(iVar10 + 0x477c);
      local_1c = 6;
      do {
        iVar10 = 3;
        puVar7 = puVar6;
        do {
          iVar9 = *(int *)(&DAT_26f19898 + *piVar2 * 4);
          if (iVar9 == 0) {
            uVar5 = 0;
          }
          else {
            puVar1 = (uint *)(param_1 + 0x4330);
            uVar5 = *puVar1;
            uVar4 = *(uint *)(param_1 + 0x232c + (uVar5 >> 3));
            *puVar1 = *puVar1 + iVar9;
            uVar5 = ((uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 |
                     uVar4 << 0x18) << ((byte)uVar5 & 7)) >> (0x20U - (char)iVar9 & 0x1f);
          }
          *puVar7 = uVar5;
          puVar7 = puVar7 + 0xd;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        puVar6 = puVar6 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
    }
    iVar10 = param_1 + (param_3 + param_2 * 2) * 0xf8;
    *(undefined4 *)(iVar10 + 0x4794) = 0;
    *(undefined4 *)(iVar10 + 0x47c8) = 0;
    *(undefined4 *)(iVar10 + 0x47fc) = 0;
    return 1;
  }
  local_20 = (int *)(param_3 * 0x80 + 0x43e8 + param_1);
  local_14 = (int *)0x0;
  do {
    if ((*local_20 == 0) || (param_2 == 0)) {
      iVar10 = (&DAT_26f19834)[(int)local_14];
      if (iVar10 < (int)(&DAT_26f19838)[(int)local_14]) {
        iVar9 = (&DAT_26f19838)[(int)local_14] - iVar10;
        puVar6 = (uint *)(param_1 + 0x4708 + ((param_3 + param_2 * 2) * 0x3e + iVar10) * 4);
        do {
          iVar10 = *(int *)(&DAT_26f19858 +
                           (*(int *)(param_1 + (param_3 + 0x1146 + param_2 * 2) * 4) +
                           (uint)(1 < (int)local_14) * 0x10) * 4);
          if (iVar10 == 0) {
            uVar5 = 0;
          }
          else {
            puVar7 = (uint *)(param_1 + 0x4330);
            uVar5 = *puVar7;
            uVar4 = *(uint *)(param_1 + 0x232c + (uVar5 >> 3));
            *puVar7 = *puVar7 + iVar10;
            uVar5 = ((uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 |
                     uVar4 << 0x18) << ((byte)uVar5 & 7)) >> (0x20U - (char)iVar10 & 0x1f);
          }
          *puVar6 = uVar5;
          puVar6 = puVar6 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
    }
    else {
      iVar10 = (&DAT_26f19834)[(int)local_14];
      if (iVar10 < (int)(&DAT_26f19838)[(int)local_14]) {
        iVar9 = param_3 * 0x3e + iVar10;
        puVar8 = (undefined4 *)(param_1 + 0x4708 + iVar9 * 4);
        puVar11 = (undefined4 *)(param_1 + 0x48f8 + iVar9 * 4);
        for (iVar10 = (&DAT_26f19838)[(int)local_14] - iVar10; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar11 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar11 = puVar11 + 1;
        }
      }
    }
    local_14 = (int *)((int)local_14 + 1);
    local_20 = local_20 + 1;
  } while ((int)local_14 < 4);
  *(undefined4 *)((param_3 + param_2 * 2) * 0xf8 + 0x4760 + param_1) = 0;
  return 1;
}



/* ===== 26f02000  FUN_26f02000  size=2561 ===== */

undefined4 __cdecl FUN_26f02000(int param_1)

{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  int *piVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int unaff_ESI;
  uint *puVar13;
  int *local_16c;
  uint *local_168;
  int local_164;
  int local_158;
  int local_150;
  int local_14c [5];
  uint *local_138;
  int local_134;
  int local_130 [4];
  int local_120 [72];
  
  local_120[0xe] = 7;
  local_120[0x24] = 7;
  local_120[0x25] = 7;
  local_120[0x26] = 7;
  local_120[0x27] = 0;
  local_120[0x2b] = 0;
  local_120[0x1a] = 0;
  local_120[0x1b] = 0;
  local_120[0x2d] = 0xf;
  local_120[0x40] = 0xf;
  iVar9 = 0;
  local_120[0] = 6;
  local_120[1] = 5;
  local_120[2] = 5;
  local_120[3] = 5;
  local_120[4] = 9;
  local_120[5] = 9;
  local_120[6] = 9;
  local_120[7] = 9;
  local_120[8] = 6;
  local_120[9] = 9;
  local_120[10] = 9;
  local_120[0xb] = 9;
  local_120[0xc] = 6;
  local_120[0xd] = 5;
  local_120[0xf] = 3;
  local_120[0x10] = 9;
  local_120[0x11] = 9;
  local_120[0x12] = 0xc;
  local_120[0x13] = 6;
  local_120[0x14] = 6;
  local_120[0x15] = 9;
  local_120[0x16] = 0xc;
  local_120[0x17] = 6;
  local_120[0x18] = 0xb;
  local_120[0x19] = 10;
  local_120[0x1c] = 0x12;
  local_120[0x1d] = 0x12;
  local_120[0x1e] = 0;
  local_120[0x1f] = 0;
  local_120[0x20] = 0xf;
  local_120[0x21] = 0x12;
  local_120[0x22] = 0;
  local_120[0x23] = 0;
  local_120[0x28] = 0xc;
  local_120[0x29] = 0xc;
  local_120[0x2a] = 0xc;
  local_120[0x2c] = 6;
  local_120[0x2e] = 0xc;
  local_120[0x2f] = 0;
  local_120[0x30] = 6;
  local_120[0x31] = 6;
  local_120[0x32] = 6;
  local_120[0x33] = 3;
  local_120[0x34] = 0xc;
  local_120[0x35] = 9;
  local_120[0x36] = 9;
  local_120[0x37] = 6;
  local_120[0x38] = 6;
  local_120[0x39] = 0xc;
  local_120[0x3a] = 9;
  local_120[0x3b] = 6;
  local_120[0x3c] = 8;
  local_120[0x3d] = 8;
  local_120[0x3e] = 5;
  local_120[0x3f] = 0;
  local_120[0x41] = 0xc;
  local_120[0x42] = 9;
  local_120[0x43] = 0;
  local_120[0x46] = 9;
  local_120[0x45] = 0x12;
  iVar10 = *(int *)(unaff_ESI + 0x4548 + param_1 * 4);
  local_14c[3] = *(uint *)(unaff_ESI + 0x4518 + param_1 * 4);
  iVar11 = *(int *)(unaff_ESI + 0x4538 + param_1 * 4);
  iVar12 = *(int *)(unaff_ESI + 0x4528 + param_1 * 4);
  local_120[0x44] = 6;
  local_120[0x47] = 0;
  if (((*(int *)(unaff_ESI + 0x43b0) == 1) || (*(int *)(unaff_ESI + 0x43b0) == 3)) && (param_1 == 1)
     ) {
    uVar8 = local_14c[3] & 0x80000001;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
    }
    local_14c[0] = local_14c[3] >> 1;
    *(uint *)(unaff_ESI + 0x4ae8) = uVar8;
    iVar9 = 1;
    if (0xb3 < local_14c[0]) {
      if (local_14c[0] < 0xf4) {
        local_14c[2] = local_14c[0] - 0xb4;
        uVar8 = local_14c[2] & 0x8000003f;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xffffffc0) + 1;
        }
        local_14c[0] = (int)uVar8 >> 4;
        uVar8 = local_14c[2] & 0x8000000f;
        if ((int)uVar8 < 0) {
          uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
        }
        local_14c[2] = local_14c[2] & 0x80000003;
        local_14c[1] = (int)uVar8 >> 2;
        if (local_14c[2] < 0) {
          local_14c[2] = (local_14c[2] - 1U | 0xfffffffc) + 1;
        }
        local_14c[3] = 0;
        *(undefined4 *)(unaff_ESI + 0x45dc) = 0;
        iVar5 = 1;
        goto LAB_26f0244d;
      }
      local_14c[0] = local_14c[0] + -0xf4;
      local_14c[1] = local_14c[0] % 3;
      *(undefined4 *)(unaff_ESI + 0x45dc) = 0;
      goto LAB_26f02435;
    }
    lVar3 = CONCAT44(local_14c[3] >> 0x1f,local_14c[0]);
    local_14c[0] = (int)(lVar3 / 0x24);
    uVar4 = lVar3 % 0x24;
    uVar4 = (ulonglong)(uint)((int)uVar4 >> 0x1f) << 0x20 | uVar4 & 0xffffffff;
    local_14c[1] = (int)((longlong)uVar4 / 6);
    local_14c[2] = (int)((longlong)uVar4 % 6);
    iVar5 = 0;
    local_14c[3] = 0;
    *(undefined4 *)(unaff_ESI + 0x45dc) = 0;
  }
  else {
    if (local_14c[3] < 400) {
      local_14c[0] = (local_14c[3] >> 4) / 5;
      local_14c[1] = (local_14c[3] >> 4) % 5;
      uVar8 = local_14c[3] & 0x8000000f;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xfffffff0) + 1;
      }
      local_14c[3] = local_14c[3] & 0x80000003;
      local_14c[2] = (int)uVar8 >> 2;
      if (local_14c[3] < 0) {
        local_14c[3] = (local_14c[3] - 1U | 0xfffffffc) + 1;
      }
      iVar5 = 0;
      *(undefined4 *)(unaff_ESI + 0x45d8 + param_1 * 4) = 0;
      goto LAB_26f0244d;
    }
    if (local_14c[3] < 500) {
      iVar5 = (int)(local_14c[3] - 400U) >> 2;
      local_14c[0] = iVar5 / 5;
      local_14c[2] = local_14c[3] - 400U & 0x80000003;
      local_14c[1] = iVar5 % 5;
      if (local_14c[2] < 0) {
        local_14c[2] = (local_14c[2] - 1U | 0xfffffffc) + 1;
      }
      local_14c[3] = 0;
      *(undefined4 *)(unaff_ESI + 0x45d8 + param_1 * 4) = 0;
      iVar5 = 1;
      goto LAB_26f0244d;
    }
    local_14c[0] = local_14c[3] - 500;
    local_14c[1] = local_14c[0] % 3;
    *(undefined4 *)(unaff_ESI + 0x45d8 + param_1 * 4) = 1;
LAB_26f02435:
    local_14c[0] = local_14c[0] / 3;
    local_14c[3] = 0;
    local_14c[2] = 0;
    iVar5 = 2;
  }
LAB_26f0244d:
  if ((iVar12 == 0) || (iVar11 != 2)) {
    piVar6 = local_120 + (iVar5 + iVar9 * 3) * 0xc;
  }
  else {
    piVar6 = local_120 + (iVar5 + iVar9 * 3) * 0xc + iVar10 * 4 + 4;
  }
  local_130[0] = *piVar6;
  local_130[1] = piVar6[1];
  local_130[3] = piVar6[3];
  iVar9 = 0;
  local_130[2] = piVar6[2];
  local_150 = 0;
  if ((iVar12 != 0) && (iVar11 == 2)) {
    if (iVar10 != 0) {
      local_16c = (int *)(unaff_ESI + 0x4aec);
      local_168 = (uint *)(param_1 * 0xf8 + 0x4708 + unaff_ESI);
      local_164 = 6;
      do {
        if (local_14c[0] == 0) {
          local_14c[4] = 0;
        }
        else {
          local_138 = (uint *)(unaff_ESI + 0x4330);
          uVar8 = *local_138;
          uVar2 = *(uint *)(unaff_ESI + 0x232c + (uVar8 >> 3));
          *local_138 = *local_138 + local_14c[0];
          local_14c[4] = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                          uVar2 << 0x18) << ((byte)uVar8 & 7)) >> (0x20 - (byte)local_14c[0] & 0x1f)
          ;
        }
        *local_168 = local_14c[4];
        if (param_1 != 0) {
          *local_16c = (1 << ((byte)local_14c[0] & 0x1f)) + -1;
        }
        local_168 = local_168 + 1;
        local_16c = local_16c + 1;
        local_164 = local_164 + -1;
      } while (local_164 != 0);
      local_130[0] = local_130[0] + -6;
      iVar10 = 3;
      local_134 = param_1 * 0x3e;
      local_164 = 0;
      do {
        iVar11 = *(int *)((int)local_14c + local_164);
        bVar7 = (byte)iVar11;
        if (0 < *(int *)((int)local_130 + local_164)) {
          local_168 = (uint *)(unaff_ESI + 0x4b04 + iVar10 * 4);
          puVar13 = (uint *)(unaff_ESI + 0x4798 + (param_1 * 0x3e + iVar10) * 4);
          iVar12 = (*(int *)((int)local_130 + local_164) - 1U) / 3 + 1;
          iVar10 = iVar10 + iVar12;
          do {
            if (iVar11 == 0) {
              local_138 = (uint *)0x0;
            }
            else {
              puVar1 = (uint *)(unaff_ESI + 0x4330);
              uVar8 = *puVar1;
              uVar2 = *(uint *)(unaff_ESI + 0x232c + (uVar8 >> 3));
              *puVar1 = *puVar1 + iVar11;
              local_138 = (uint *)(((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8
                                    | uVar2 << 0x18) << ((byte)uVar8 & 7)) >> (0x20 - bVar7 & 0x1f))
              ;
            }
            puVar13[-0xd] = (uint)local_138;
            if (iVar11 == 0) {
              local_14c[4] = 0;
            }
            else {
              puVar1 = (uint *)(unaff_ESI + 0x4330);
              uVar8 = *puVar1;
              uVar2 = *(uint *)(unaff_ESI + 0x232c + (uVar8 >> 3));
              *puVar1 = *puVar1 + iVar11;
              local_14c[4] = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                              uVar2 << 0x18) << ((byte)uVar8 & 7)) >> (0x20 - bVar7 & 0x1f);
            }
            *puVar13 = local_14c[4];
            if (iVar11 == 0) {
              uVar8 = 0;
            }
            else {
              puVar1 = (uint *)(unaff_ESI + 0x4330);
              uVar8 = *puVar1;
              uVar2 = *(uint *)(unaff_ESI + 0x232c + (uVar8 >> 3));
              *puVar1 = *puVar1 + iVar11;
              uVar8 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                       uVar2 << 0x18) << ((byte)uVar8 & 7)) >> (0x20 - bVar7 & 0x1f);
            }
            puVar13[0xd] = uVar8;
            if (param_1 != 0) {
              *local_168 = (1 << (bVar7 & 0x1f)) + -1;
            }
            local_168 = local_168 + 1;
            puVar13 = puVar13 + 1;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
        }
        local_164 = local_164 + 4;
      } while (local_164 < 0x10);
      return 1;
    }
    local_164 = 0;
    do {
      iVar10 = *(int *)((int)local_14c + local_164);
      bVar7 = (byte)iVar10;
      if (0 < *(int *)((int)local_130 + local_164)) {
        local_168 = (uint *)(unaff_ESI + 0x4b04 + iVar9 * 4);
        puVar13 = (uint *)(unaff_ESI + 0x4798 + (param_1 * 0x3e + iVar9) * 4);
        iVar11 = (*(int *)((int)local_130 + local_164) - 1U) / 3 + 1;
        iVar9 = iVar9 + iVar11;
        do {
          if (iVar10 == 0) {
            local_14c[4] = 0;
          }
          else {
            puVar1 = (uint *)(unaff_ESI + 0x4330);
            uVar8 = *puVar1;
            uVar2 = *(uint *)(unaff_ESI + 0x232c + (uVar8 >> 3));
            *puVar1 = *puVar1 + iVar10;
            local_14c[4] = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                            uVar2 << 0x18) << ((byte)uVar8 & 7)) >> (0x20 - bVar7 & 0x1f);
          }
          puVar13[-0xd] = local_14c[4];
          if (iVar10 == 0) {
            local_138 = (uint *)0x0;
          }
          else {
            puVar1 = (uint *)(unaff_ESI + 0x4330);
            uVar8 = *puVar1;
            uVar2 = *(uint *)(unaff_ESI + 0x232c + (uVar8 >> 3));
            *puVar1 = *puVar1 + iVar10;
            local_138 = (uint *)(((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                                  uVar2 << 0x18) << ((byte)uVar8 & 7)) >> (0x20 - bVar7 & 0x1f));
          }
          *puVar13 = (uint)local_138;
          if (iVar10 == 0) {
            uVar8 = 0;
          }
          else {
            puVar1 = (uint *)(unaff_ESI + 0x4330);
            uVar8 = *puVar1;
            uVar2 = *(uint *)(unaff_ESI + 0x232c + (uVar8 >> 3));
            *puVar1 = *puVar1 + iVar10;
            uVar8 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                     uVar2 << 0x18) << ((byte)uVar8 & 7)) >> (0x20 - bVar7 & 0x1f);
          }
          puVar13[0xd] = uVar8;
          if (param_1 != 0) {
            *local_168 = (1 << (bVar7 & 0x1f)) + -1;
          }
          local_168 = local_168 + 1;
          puVar13 = puVar13 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      local_164 = local_164 + 4;
    } while (local_164 < 0x10);
    return 1;
  }
  local_158 = 0;
  do {
    iVar10 = *(int *)((int)local_14c + local_158);
    local_16c = *(int **)((int)local_130 + local_158);
    if (0 < (int)local_16c) {
      local_168 = (uint *)(unaff_ESI + 0x4aec + iVar9 * 4);
      iVar11 = param_1 * 0x3e + iVar9;
      iVar9 = local_150 + (int)local_16c;
      puVar13 = (uint *)(unaff_ESI + 0x4708 + iVar11 * 4);
      do {
        if (iVar10 == 0) {
          uVar8 = 0;
        }
        else {
          puVar1 = (uint *)(unaff_ESI + 0x4330);
          local_134 = unaff_ESI + 0x232c;
          uVar8 = *puVar1;
          uVar2 = *(uint *)(unaff_ESI + 0x232c + (uVar8 >> 3));
          *puVar1 = *puVar1 + iVar10;
          uVar8 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18)
                  << ((byte)uVar8 & 7)) >> (0x20 - (byte)iVar10 & 0x1f);
        }
        *puVar13 = uVar8;
        if (param_1 != 0) {
          *local_168 = (1 << ((byte)iVar10 & 0x1f)) + -1;
        }
        local_168 = local_168 + 1;
        puVar13 = puVar13 + 1;
        local_16c = (int *)((int)local_16c + -1);
        local_150 = iVar9;
      } while (local_16c != (int *)0x0);
    }
    local_158 = local_158 + 4;
  } while (local_158 < 0x10);
  return 1;
}



/* ===== 26f02a10  FUN_26f02a10  size=1972 ===== */

undefined4 __cdecl FUN_26f02a10(byte *param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ushort *puVar17;
  ushort *puVar18;
  int local_4c;
  byte *local_48;
  ushort local_40;
  byte *local_3c;
  int local_38;
  int local_34;
  int local_c [3];
  
  pbVar3 = param_1;
  iVar5 = *(int *)(param_1 + 0x4330);
  puVar1 = (uint *)(param_1 + 0x4330);
  if (*(int *)(param_1 + 0x438c) == 0) {
    FUN_26f02000(param_3);
  }
  else {
    FUN_26f01b20((int)param_1,param_2,param_3);
  }
  iVar10 = *(int *)(param_1 + 0x438c) * 3 + *(int *)(param_1 + 0x43a0);
  iVar13 = iVar10 * 0x2c;
  local_c[2] = *(int *)(param_1 + (param_3 + 0x113e + param_2 * 2) * 4) * 2;
  if ((*(int *)(param_1 + (param_3 + 0x114a + param_2 * 2) * 4) == 0) &&
     (*(int *)(param_1 + (param_3 + 0x114e + param_2 * 2) * 4) == 0)) {
    local_c[0] = *(short *)(&DAT_26f194d0 +
                           *(int *)(param_1 + (param_3 + 0x116e + param_2 * 2) * 4) * 2 + iVar13) +
                 1;
    if (local_c[2] <
        *(short *)(&DAT_26f194d0 +
                  *(int *)(param_1 + (param_3 + 0x116e + param_2 * 2) * 4) * 2 + iVar13) + 1) {
LAB_26f02b1d:
      local_c[0] = local_c[2];
    }
    else {
      local_c[1] = *(short *)(&UNK_26f194d2 +
                             (*(int *)(param_1 + (param_3 + 0x1172 + param_2 * 2) * 4) +
                             *(int *)(param_1 + (param_3 + 0x116e + param_2 * 2) * 4)) * 2 + iVar13)
                   + 1;
      if (*(short *)(&UNK_26f194d2 +
                    (*(int *)(param_1 + (param_3 + 0x1172 + param_2 * 2) * 4) +
                    *(int *)(param_1 + (param_3 + 0x116e + param_2 * 2) * 4)) * 2 + iVar13) + 1 <=
          local_c[2]) goto LAB_26f02b25;
    }
  }
  else {
    if ((*(int *)(param_1 + (param_3 + 0x114e + param_2 * 2) * 4) == 2) &&
       (*(int *)(param_1 + (param_3 + 0x1152 + param_2 * 2) * 4) == 0)) {
      local_c[0] = (*(short *)(&DAT_26f195dc + iVar10 * 0x1a) + 1) * 3;
    }
    else {
      local_c[0] = *(short *)(&DAT_26f194de + iVar13) + 1;
    }
    if (local_c[2] < local_c[0]) goto LAB_26f02b1d;
  }
  local_c[1] = local_c[2];
LAB_26f02b25:
  puVar17 = (ushort *)(param_3 * 0x484 + param_4);
  iVar10 = 0;
  local_3c = param_1 + (param_3 + param_2 * 2) * 0xc + 0x4558;
  local_4c = 0;
  local_34 = 0;
  do {
    iVar13 = *(int *)local_3c;
    iVar6 = *(int *)(&DAT_26f19448 + iVar13 * 4);
    iVar15 = local_c[local_34];
    iVar7 = (&DAT_26f29cc8)[iVar13];
    if ((ushort *)(param_4 + 0x908) < puVar17 + (iVar15 - iVar10)) {
      iVar15 = ((param_4 - (int)puVar17) + 0x908U >> 1) + iVar10;
    }
    if (iVar7 == 0) {
      uVar11 = iVar15 - iVar10;
      puVar18 = puVar17;
      for (uVar14 = (uVar11 & 0x7fffffff) >> 1; uVar14 != 0; uVar14 = uVar14 - 1) {
        puVar18[0] = 0;
        puVar18[1] = 0;
        puVar18 = puVar18 + 2;
      }
      for (uVar14 = uVar11 * 2 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
        *(undefined1 *)puVar18 = 0;
        puVar18 = (ushort *)((int)puVar18 + 1);
      }
      puVar17 = puVar17 + uVar11;
      iVar10 = iVar15;
      local_4c = iVar15;
    }
    else if (iVar10 < iVar15) {
      local_38 = ((iVar15 - iVar10) - 1U >> 1) + 1;
      iVar10 = iVar10 + local_38 * 2;
      do {
        bVar12 = (byte)*puVar1 & 7;
        uVar11 = (uint)(byte)((byte)(*(ushort *)(param_1 + (*puVar1 >> 3) + 0x232c) << bVar12) |
                             (byte)(*(ushort *)(param_1 + (*puVar1 >> 3) + 0x232c) >> 0x10 - bVar12)
                             );
        if ((byte)(&DAT_26f25038)[iVar13 * 0x100 + uVar11] < 9) {
          local_48 = (byte *)(uint)((byte)(&DAT_26f27238)[iVar13 * 0x100 + uVar11] >> 4);
          uVar14 = (byte)(&DAT_26f27238)[iVar13 * 0x100 + uVar11] & 0xf;
          *puVar1 = *puVar1 + (uint)(byte)(&DAT_26f25038)[iVar13 * 0x100 + uVar11];
        }
        else {
          iVar15 = (int)*puVar1 >> 3;
          uVar14 = (uint)param_1[iVar15 + 0x232c];
          uVar11 = 0x80 >> ((byte)*puVar1 & 7);
          iVar16 = 0;
          if (*(short *)(iVar7 + 4) == -1) {
            local_48 = param_1 + iVar15 + 0x232d;
            do {
              iVar16 = (int)*(short *)(iVar7 + ((uint)((uVar11 & uVar14) != 0) + iVar16 * 4) * 2);
              uVar11 = uVar11 >> 1;
              if (uVar11 == 0) {
                uVar14 = (uint)*local_48;
                local_48 = local_48 + 1;
                uVar11 = 0x80;
              }
              *puVar1 = *puVar1 + 1;
            } while (*(short *)(iVar7 + 4 + iVar16 * 8) == -1);
          }
          local_48 = (byte *)(int)*(short *)(iVar7 + 6 + iVar16 * 8);
          uVar14 = (uint)*(short *)(iVar7 + 4 + iVar16 * 8);
        }
        if (uVar14 == 0xf) {
          if (0 < iVar6) {
            uVar11 = *puVar1;
            uVar14 = *(uint *)(param_1 + (uVar11 >> 3) + 0x232c);
            *puVar1 = *puVar1 + iVar6;
            uVar14 = (((uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 |
                       uVar14 << 0x18) << ((byte)uVar11 & 7)) >> (0x20U - (char)iVar6 & 0x1f)) + 0xf
            ;
            goto LAB_26f02d3e;
          }
LAB_26f02d42:
          uVar11 = *puVar1;
          uVar8 = *(uint *)(param_1 + (uVar11 >> 3) + 0x232c);
          *puVar1 = *puVar1 + 1;
          if ((int)((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18
                    ) << ((byte)uVar11 & 7)) < 0) {
            uVar14 = uVar14 | 0x4000;
          }
        }
        else {
LAB_26f02d3e:
          if (uVar14 != 0) goto LAB_26f02d42;
        }
        if (local_48 == (byte *)0xf) {
          if (0 < iVar6) {
            uVar11 = *puVar1;
            uVar8 = *(uint *)(param_1 + (uVar11 >> 3) + 0x232c);
            *puVar1 = *puVar1 + iVar6;
            local_48 = (byte *)((((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 |
                                  uVar8 << 0x18) << ((byte)uVar11 & 7)) >>
                                (0x20U - (char)iVar6 & 0x1f)) + 0xf);
            goto LAB_26f02de8;
          }
LAB_26f02df0:
          uVar11 = *puVar1;
          uVar8 = *(uint *)(param_1 + (uVar11 >> 3) + 0x232c);
          *puVar1 = *puVar1 + 1;
          if ((int)((uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18
                    ) << ((byte)uVar11 & 7)) < 0) {
            local_48 = (byte *)((uint)local_48 | 0x4000);
          }
        }
        else {
LAB_26f02de8:
          if (local_48 != (byte *)0x0) goto LAB_26f02df0;
        }
        *puVar17 = (ushort)uVar14;
        puVar17[1] = (ushort)local_48;
        puVar17 = puVar17 + 2;
        local_38 = local_38 + -1;
        local_4c = iVar10;
      } while (local_38 != 0);
    }
    local_34 = local_34 + 1;
    local_3c = local_3c + 4;
    if (2 < local_34) {
      iVar13 = *(int *)(&DAT_26f29d48 + *(int *)(param_1 + (param_3 + 0x117e + param_2 * 2) * 4) * 4
                       );
      iVar15 = (*(int *)(param_1 + (param_3 + 0x117e + param_2 * 2) * 4) + 0x20) * 0x100;
      iVar6 = *(int *)(param_1 + (param_3 + 0x113a + param_2 * 2) * 4);
      uVar11 = *puVar1;
      while (((int)uVar11 < iVar6 + iVar5 && (iVar10 < 0x240))) {
        bVar12 = (byte)*puVar1 & 7;
        uVar11 = (uint)(byte)((byte)(*(ushort *)(pbVar3 + (*puVar1 >> 3) + 0x232c) << bVar12) |
                             (byte)(*(ushort *)(pbVar3 + (*puVar1 >> 3) + 0x232c) >> 0x10 - bVar12))
        ;
        if ((byte)(&DAT_26f25038)[iVar15 + uVar11] < 9) {
          uVar9 = (ushort)(byte)(&DAT_26f27238)[iVar15 + uVar11];
          *puVar1 = *puVar1 + (uint)(byte)(&DAT_26f25038)[iVar15 + uVar11];
        }
        else {
          param_1 = pbVar3 + ((int)*puVar1 >> 3) + 0x232c;
          uVar11 = 0x80 >> ((byte)*puVar1 & 7);
          iVar10 = 0;
          sVar4 = *(short *)(iVar13 + 4);
          while (sVar4 == -1) {
            iVar10 = (int)*(short *)(iVar13 + ((uint)((*param_1 & uVar11) != 0) + iVar10 * 4) * 2);
            uVar11 = uVar11 >> 1;
            if (uVar11 == 0) {
              param_1 = param_1 + 1;
              uVar11 = 0x80;
            }
            *puVar1 = *puVar1 + 1;
            sVar4 = *(short *)(iVar13 + 4 + iVar10 * 8);
          }
          uVar9 = *(ushort *)(iVar13 + 4 + iVar10 * 8);
        }
        param_1._0_2_ = (short)uVar9 >> 2 & 1;
        local_40 = (short)uVar9 >> 3 & 1;
        param_2._0_2_ = (short)uVar9 >> 1 & 1;
        param_4._0_2_ = uVar9 & 1;
        if (local_40 != 0) {
          uVar11 = *puVar1;
          uVar14 = *(uint *)(pbVar3 + (uVar11 >> 3) + 0x232c);
          *puVar1 = *puVar1 + 1;
          if ((int)((uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 |
                    uVar14 << 0x18) << ((byte)uVar11 & 7)) < 0) {
            local_40 = local_40 | 0x4000;
          }
        }
        if ((ushort)param_1 != 0) {
          uVar11 = *puVar1;
          uVar14 = *(uint *)(pbVar3 + (uVar11 >> 3) + 0x232c);
          *puVar1 = *puVar1 + 1;
          if ((int)((uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 |
                    uVar14 << 0x18) << ((byte)uVar11 & 7)) < 0) {
            param_1._0_2_ = (ushort)param_1 | 0x4000;
          }
        }
        if ((ushort)param_2 != 0) {
          uVar11 = *puVar1;
          uVar14 = *(uint *)(pbVar3 + (uVar11 >> 3) + 0x232c);
          *puVar1 = *puVar1 + 1;
          if ((int)((uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 |
                    uVar14 << 0x18) << ((byte)uVar11 & 7)) < 0) {
            param_2._0_2_ = (ushort)param_2 | 0x4000;
          }
        }
        if ((ushort)param_4 != 0) {
          uVar11 = *puVar1;
          uVar14 = *(uint *)(pbVar3 + (uVar11 >> 3) + 0x232c);
          *puVar1 = *puVar1 + 1;
          if ((int)((uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 |
                    uVar14 << 0x18) << ((byte)uVar11 & 7)) < 0) {
            param_4._0_2_ = (ushort)param_4 | 0x4000;
          }
        }
        *puVar17 = local_40;
        puVar17[1] = (ushort)param_1;
        puVar17[2] = (ushort)param_2;
        puVar17[3] = (ushort)param_4;
        uVar11 = *puVar1;
        puVar17 = puVar17 + 4;
        iVar10 = local_4c + 4;
        local_4c = iVar10;
      }
      *puVar1 = iVar6 + iVar5;
      if (iVar10 < 0x241) {
        *(int *)(pbVar3 + param_3 * 4 + 0x4b84) = iVar10;
      }
      else {
        pbVar2 = pbVar3 + param_3 * 4 + 0x4b84;
        pbVar2[0] = 0x40;
        pbVar2[1] = 2;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
      }
      if (0x23f < iVar10) {
        pbVar3 = pbVar3 + param_3 * 4 + 0x4b8c;
        pbVar3[0] = 0;
        pbVar3[1] = 0;
        pbVar3[2] = 0;
        pbVar3[3] = 0;
        return 1;
      }
      uVar11 = 0x240 - iVar10;
      *(uint *)(pbVar3 + param_3 * 4 + 0x4b8c) = uVar11;
      for (uVar14 = (uVar11 & 0x7fffffff) >> 1; uVar14 != 0; uVar14 = uVar14 - 1) {
        puVar17[0] = 0;
        puVar17[1] = 0;
        puVar17 = puVar17 + 2;
      }
      for (uVar11 = uVar11 * 2 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *(undefined1 *)puVar17 = 0;
        puVar17 = (ushort *)((int)puVar17 + 1);
      }
      return 1;
    }
  } while( true );
}



/* ===== 26f031d0  FUN_26f031d0  size=500 ===== */

void __cdecl FUN_26f031d0(float param_1)

{
  float fVar1;
  uint in_EAX;
  uint uVar2;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar3;
  
  switch(in_EAX) {
  case 0:
    *(undefined4 *)(unaff_ESI + unaff_EDI * 4) = 0x3f800000;
    *(undefined4 *)(unaff_ESI + 0x900 + unaff_EDI * 4) = 0x3f800000;
    return;
  case 1:
    *(float *)(unaff_ESI + unaff_EDI * 4) = param_1;
    *(undefined4 *)(unaff_ESI + 0x900 + unaff_EDI * 4) = 0x3f800000;
    return;
  case 2:
    *(undefined4 *)(unaff_ESI + unaff_EDI * 4) = 0x3f800000;
    *(float *)(unaff_ESI + 0x900 + unaff_EDI * 4) = param_1;
    return;
  case 3:
    *(float *)(unaff_ESI + unaff_EDI * 4) = param_1 * param_1;
    *(undefined4 *)(unaff_ESI + 0x900 + unaff_EDI * 4) = 0x3f800000;
    return;
  case 4:
    *(undefined4 *)(unaff_ESI + unaff_EDI * 4) = 0x3f800000;
    *(float *)(unaff_ESI + 0x900 + unaff_EDI * 4) = param_1 * param_1;
    return;
  case 5:
    *(float *)(unaff_ESI + unaff_EDI * 4) = param_1 * param_1 * param_1;
    *(undefined4 *)(unaff_ESI + 0x900 + unaff_EDI * 4) = 0x3f800000;
    return;
  case 6:
    *(undefined4 *)(unaff_ESI + unaff_EDI * 4) = 0x3f800000;
    *(float *)(unaff_ESI + 0x900 + unaff_EDI * 4) = param_1 * param_1 * param_1;
    return;
  case 7:
    fVar1 = param_1 * param_1;
    break;
  case 8:
    fVar1 = param_1 * param_1 * param_1 * param_1;
    goto LAB_26f03315;
  case 9:
    fVar1 = param_1 * param_1 * param_1 * param_1 * param_1;
    goto LAB_26f03337;
  case 10:
    fVar1 = param_1;
    goto LAB_26f03309;
  case 0xb:
    fVar1 = param_1 * param_1 * param_1;
    break;
  case 0xc:
    *(undefined4 *)(unaff_ESI + unaff_EDI * 4) = 0x3f800000;
    fVar1 = param_1 * param_1 * param_1;
    *(float *)(unaff_ESI + 0x900 + unaff_EDI * 4) = fVar1 * fVar1;
    return;
  case 0xd:
    fVar1 = param_1 * param_1 * param_1;
    fVar1 = fVar1 * fVar1 * param_1;
    goto LAB_26f03337;
  case 0xe:
    fVar1 = param_1 * param_1;
LAB_26f03309:
    fVar1 = fVar1 * param_1 * fVar1 * param_1 * param_1;
LAB_26f03315:
    *(undefined4 *)(unaff_ESI + unaff_EDI * 4) = 0x3f800000;
    *(float *)(unaff_ESI + 0x900 + unaff_EDI * 4) = fVar1;
    return;
  case 0xf:
    fVar1 = param_1 * param_1 * param_1 * param_1;
    break;
  case 0x10:
    *(undefined4 *)(unaff_ESI + unaff_EDI * 4) = 0x3f800000;
    fVar1 = param_1 * param_1 * param_1 * param_1;
    *(float *)(unaff_ESI + 0x900 + unaff_EDI * 4) = fVar1 * fVar1;
    return;
  default:
    uVar2 = in_EAX & 0x80000001;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
    }
    if (uVar2 != 1) {
      *(undefined4 *)(unaff_ESI + unaff_EDI * 4) = 0x3f800000;
      fVar3 = (float10)FUN_26f10c50();
      *(float *)(unaff_ESI + 0x900 + unaff_EDI * 4) = (float)fVar3;
      return;
    }
    fVar3 = (float10)FUN_26f10c50();
    *(float *)(unaff_ESI + unaff_EDI * 4) = (float)fVar3;
    *(undefined4 *)(unaff_ESI + 0x900 + unaff_EDI * 4) = 0x3f800000;
    return;
  }
  fVar1 = fVar1 * fVar1;
LAB_26f03337:
  *(float *)(unaff_ESI + unaff_EDI * 4) = fVar1;
  *(undefined4 *)(unaff_ESI + 0x900 + unaff_EDI * 4) = 0x3f800000;
  return;
}



/* ===== 26f03410  FUN_26f03410  size=11489 ===== */

undefined4 __cdecl FUN_26f03410(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  float fVar1;
  byte bVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  short *psVar16;
  float *pfVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  byte *pbVar24;
  int iVar25;
  int iVar26;
  float10 fVar27;
  int local_2c4;
  float *local_2c0;
  byte *local_2bc;
  int local_2b8;
  int local_2ac;
  int local_2a4;
  int local_2a0;
  byte local_240 [576];
  
  iVar6 = (*(int *)(param_1 + 0x438c) * 3 + *(int *)(param_1 + 0x43a0)) * 0x4a;
  iVar19 = *(int *)(param_1 + 0x4b7c);
  if ((*(int *)(param_1 + 0x43ac) != 1) || (bVar4 = true, (*(byte *)(param_1 + 0x43b0) & 2) == 0)) {
    bVar4 = false;
  }
  if ((*(int *)(param_1 + 0x43ac) != 1) || (bVar5 = true, (*(byte *)(param_1 + 0x43b0) & 1) == 0)) {
    bVar5 = false;
  }
  pbVar24 = local_240;
  for (iVar13 = 0x90; iVar13 != 0; iVar13 = iVar13 + -1) {
    pbVar24[0] = 7;
    pbVar24[1] = 7;
    pbVar24[2] = 7;
    pbVar24[3] = 7;
    pbVar24 = pbVar24 + 4;
  }
  uVar14 = *(uint *)(param_1 + 0x4518 + param_2 * 8) & 0x80000001;
  if ((int)uVar14 < 0) {
    uVar14 = (uVar14 - 1 | 0xfffffffe) + 1;
  }
  DAT_26f2b960 = 0.70710677;
  if (uVar14 != 1) {
    DAT_26f2b960 = 0.8408964;
  }
  if ((iVar19 == 2) && (bVar5)) {
    if ((*(int *)(param_1 + 0x4528 + param_2 * 8) == 0) ||
       (*(int *)(param_1 + 0x4538 + param_2 * 8) != 2)) {
      pfVar8 = (float *)(param_3 + 0x47f);
      pfVar10 = (float *)(param_3 + 0x240);
      do {
        if ((*pfVar8 != 0.0) && (*pfVar8 != 0.0)) {
          iVar13 = (int)pfVar8 - (int)pfVar10 >> 2;
          goto LAB_26f03d01;
        }
        if ((pfVar8[-1] != 0.0) && (pfVar8[-1] != 0.0)) {
          iVar13 = (int)pfVar8 + (-4 - (int)pfVar10) >> 2;
          goto LAB_26f03d01;
        }
        pfVar8 = pfVar8 + -2;
      } while (pfVar10 <= pfVar8);
      iVar13 = 0;
LAB_26f03d01:
      sVar3 = *(short *)(&DAT_26f19678 + iVar6);
      for (iVar7 = 0; (sVar3 <= iVar13 && (iVar7 < 0x240)); iVar7 = iVar7 + 1) {
        sVar3 = *(short *)(&DAT_26f1967a + iVar7 * 2 + iVar6);
      }
      iVar13 = (int)*(short *)(&DAT_26f19678 + iVar7 * 2 + iVar6);
      if (iVar7 < 0x15) {
        pbVar24 = (byte *)(param_2 * 0x1f0 + 0x4800 + param_1 + iVar7 * 4);
        do {
          iVar18 = ((int)*(short *)(&DAT_26f1967a + iVar7 * 2 + iVar6) -
                   (int)*(short *)(&DAT_26f19678 + iVar7 * 2 + iVar6)) + iVar13;
          if (0x240 < iVar18) {
            iVar18 = 0x240;
          }
          if (*(int *)(param_1 + 0x438c) == 0) {
            for (; iVar13 < iVar18; iVar13 = iVar13 + 1) {
              bVar2 = *pbVar24;
              local_240[iVar13] = bVar2;
              if (bVar2 != 7) {
                FUN_26f031d0(DAT_26f2b960);
              }
            }
          }
          else {
            for (; iVar13 < iVar18; iVar13 = iVar13 + 1) {
              bVar2 = *pbVar24;
              local_240[iVar13] = bVar2;
              if (bVar2 != 7) {
                fVar27 = (float10)fptan((float10)bVar2 * (float10)0.2617994);
                *(float *)(&DAT_26f29e60 + iVar13 * 4) = (float)fVar27;
              }
            }
          }
          iVar7 = iVar7 + 1;
          pbVar24 = pbVar24 + 4;
        } while (iVar7 < 0x15);
      }
      iVar7 = (int)*(short *)(&DAT_26f196a0 + iVar6);
      for (iVar6 = 0x240 - *(short *)(&DAT_26f196a2 + iVar6); 3 < iVar6; iVar6 = iVar6 + -4) {
        if (0x23f < iVar13) goto LAB_26f03fc2;
        local_240[iVar13] = local_240[iVar7];
        *(undefined4 *)(&DAT_26f29e60 + iVar13 * 4) = *(undefined4 *)(&DAT_26f29e60 + iVar7 * 4);
        *(undefined4 *)(&DAT_26f2a760 + iVar13 * 4) = *(undefined4 *)(&DAT_26f2a760 + iVar7 * 4);
        *(undefined4 *)(&DAT_26f2b060 + iVar13 * 4) = *(undefined4 *)(&DAT_26f2b060 + iVar7 * 4);
        iVar18 = iVar13 + 1;
        if (0x23f < iVar18) goto LAB_26f03fc2;
        local_240[iVar13 + 1] = local_240[iVar7];
        *(undefined4 *)(&DAT_26f29e60 + iVar18 * 4) = *(undefined4 *)(&DAT_26f29e60 + iVar7 * 4);
        *(undefined4 *)(&DAT_26f2a760 + iVar18 * 4) = *(undefined4 *)(&DAT_26f2a760 + iVar7 * 4);
        *(undefined4 *)(&DAT_26f2b060 + iVar18 * 4) = *(undefined4 *)(&DAT_26f2b060 + iVar7 * 4);
        iVar18 = iVar13 + 2;
        if (0x23f < iVar18) goto LAB_26f03fc2;
        local_240[iVar13 + 2] = local_240[iVar7];
        *(undefined4 *)(&DAT_26f29e60 + iVar18 * 4) = *(undefined4 *)(&DAT_26f29e60 + iVar7 * 4);
        *(undefined4 *)(&DAT_26f2a760 + iVar18 * 4) = *(undefined4 *)(&DAT_26f2a760 + iVar7 * 4);
        *(undefined4 *)(&DAT_26f2b060 + iVar18 * 4) = *(undefined4 *)(&DAT_26f2b060 + iVar7 * 4);
        iVar18 = iVar13 + 3;
        if (0x23f < iVar18) goto LAB_26f03fc2;
        local_240[iVar13 + 3] = local_240[iVar7];
        *(undefined4 *)(&DAT_26f29e60 + iVar18 * 4) = *(undefined4 *)(&DAT_26f29e60 + iVar7 * 4);
        *(undefined4 *)(&DAT_26f2a760 + iVar18 * 4) = *(undefined4 *)(&DAT_26f2a760 + iVar7 * 4);
        *(undefined4 *)(&DAT_26f2b060 + iVar18 * 4) = *(undefined4 *)(&DAT_26f2b060 + iVar7 * 4);
        iVar13 = iVar13 + 4;
      }
      if (0 < iVar6) {
        pbVar24 = local_240 + iVar13;
        iVar13 = iVar13 << 2;
        do {
          if (0x8ff < iVar13) break;
          *pbVar24 = local_240[iVar7];
          *(undefined4 *)(&DAT_26f29e60 + iVar13) = *(undefined4 *)(&DAT_26f29e60 + iVar7 * 4);
          *(undefined4 *)(&DAT_26f2a760 + iVar13) = *(undefined4 *)(&DAT_26f2a760 + iVar7 * 4);
          *(undefined4 *)(&DAT_26f2b060 + iVar13) = *(undefined4 *)(&DAT_26f2b060 + iVar7 * 4);
          pbVar24 = pbVar24 + 1;
          iVar13 = iVar13 + 4;
          iVar6 = iVar6 + -1;
        } while (0 < iVar6);
      }
    }
    else {
      local_2b8 = 0;
      if (*(int *)(param_1 + 0x4548 + param_2 * 8) == 0) {
        local_2ac = param_2 * 0x1f0 + 0x485c + param_1;
        do {
          iVar13 = local_2b8 + 1;
          local_2a4 = -1;
          iVar7 = 0xc;
          do {
            iVar15 = (int)*(short *)(&DAT_26f196a8 + iVar7 * 2 + iVar6) -
                     (int)*(short *)(&DAT_26f196a6 + iVar7 * 2 + iVar6);
            iVar18 = iVar13 * iVar15 + -1 + *(short *)(&DAT_26f196a6 + iVar7 * 2 + iVar6) * 3;
            pfVar8 = (float *)(param_3 + iVar18 % 0x12 + ((iVar18 / 0x12) * 9 + 0x120) * 2);
            do {
              iVar18 = iVar7;
              if (iVar15 < 1) goto LAB_26f03a24;
              iVar15 = iVar15 + -1;
              fVar1 = *pfVar8;
              pfVar8 = pfVar8 + -1;
            } while (fVar1 == 0.0);
            iVar18 = -10;
            local_2a4 = iVar7;
LAB_26f03a24:
            iVar7 = iVar18 + -1;
          } while (-1 < iVar7);
          while (local_2a4 = local_2a4 + 1, local_2a4 < 0xc) {
            iVar7 = (int)*(short *)(&DAT_26f196a8 + local_2a4 * 2 + iVar6) -
                    (int)*(short *)(&DAT_26f196a6 + local_2a4 * 2 + iVar6);
            for (iVar18 = iVar7 * local_2b8 + *(short *)(&DAT_26f196a6 + local_2a4 * 2 + iVar6) * 3;
                (0 < iVar7 && (iVar18 < 0x240)); iVar18 = iVar18 + 1) {
              bVar2 = *(byte *)(local_2ac + local_2a4 * 4);
              local_240[iVar18] = bVar2;
              if (bVar2 != 7) {
                if (*(int *)(param_1 + 0x438c) == 0) {
                  FUN_26f031d0(DAT_26f2b960);
                }
                else {
                  fVar27 = (float10)fptan((float10)bVar2 * (float10)0.2617994);
                  *(float *)(&DAT_26f29e60 + iVar18 * 4) = (float)fVar27;
                }
              }
              iVar7 = iVar7 + -1;
            }
          }
          iVar7 = *(short *)(&DAT_26f196bc + iVar6) * 3;
          iVar18 = (int)*(short *)(&DAT_26f196c0 + iVar6) - (int)*(short *)(&DAT_26f196be + iVar6);
          iVar15 = ((int)*(short *)(&DAT_26f196be + iVar6) - (int)*(short *)(&DAT_26f196bc + iVar6))
                   * local_2b8 + iVar7;
          iVar7 = iVar18 * local_2b8 + iVar7;
          for (; 3 < iVar18; iVar18 = iVar18 + -4) {
            if (0x23f < iVar7) goto LAB_26f03c97;
            local_240[iVar7] = local_240[iVar15];
            *(undefined4 *)(&DAT_26f29e60 + iVar7 * 4) = *(undefined4 *)(&DAT_26f29e60 + iVar15 * 4)
            ;
            *(undefined4 *)(&DAT_26f2a760 + iVar7 * 4) = *(undefined4 *)(&DAT_26f2a760 + iVar15 * 4)
            ;
            *(undefined4 *)(&DAT_26f2b060 + iVar7 * 4) = *(undefined4 *)(&DAT_26f2b060 + iVar15 * 4)
            ;
            if (0x23e < iVar7) goto LAB_26f03c97;
            local_240[iVar7 + 1] = local_240[iVar15];
            *(undefined4 *)(&DAT_26f29e64 + iVar7 * 4) = *(undefined4 *)(&DAT_26f29e60 + iVar15 * 4)
            ;
            *(undefined4 *)(&DAT_26f2a764 + iVar7 * 4) = *(undefined4 *)(&DAT_26f2a760 + iVar15 * 4)
            ;
            *(undefined4 *)(&DAT_26f2b064 + iVar7 * 4) = *(undefined4 *)(&DAT_26f2b060 + iVar15 * 4)
            ;
            if (0x23f < iVar7 + 2) goto LAB_26f03c97;
            local_240[iVar7 + 2] = local_240[iVar15];
            *(undefined4 *)(&DAT_26f29e68 + iVar7 * 4) = *(undefined4 *)(&DAT_26f29e60 + iVar15 * 4)
            ;
            *(undefined4 *)(&DAT_26f2a768 + iVar7 * 4) = *(undefined4 *)(&DAT_26f2a760 + iVar15 * 4)
            ;
            *(undefined4 *)(&DAT_26f2b068 + iVar7 * 4) = *(undefined4 *)(&DAT_26f2b060 + iVar15 * 4)
            ;
            if (0x23c < iVar7) goto LAB_26f03c97;
            local_240[iVar7 + 3] = local_240[iVar15];
            *(undefined4 *)(&DAT_26f29e6c + iVar7 * 4) = *(undefined4 *)(&DAT_26f29e60 + iVar15 * 4)
            ;
            *(undefined4 *)(&DAT_26f2a76c + iVar7 * 4) = *(undefined4 *)(&DAT_26f2a760 + iVar15 * 4)
            ;
            *(undefined4 *)(&DAT_26f2b06c + iVar7 * 4) = *(undefined4 *)(&DAT_26f2b060 + iVar15 * 4)
            ;
            iVar7 = iVar7 + 4;
          }
          if (0 < iVar18) {
            pbVar24 = local_240 + iVar7;
            iVar7 = iVar7 << 2;
            do {
              if (0x8ff < iVar7) break;
              *pbVar24 = local_240[iVar15];
              *(undefined4 *)(&DAT_26f29e60 + iVar7) = *(undefined4 *)(&DAT_26f29e60 + iVar15 * 4);
              *(undefined4 *)(&DAT_26f2a760 + iVar7) = *(undefined4 *)(&DAT_26f2a760 + iVar15 * 4);
              *(undefined4 *)(&DAT_26f2b060 + iVar7) = *(undefined4 *)(&DAT_26f2b060 + iVar15 * 4);
              pbVar24 = pbVar24 + 1;
              iVar7 = iVar7 + 4;
              iVar18 = iVar18 + -1;
            } while (0 < iVar18);
          }
LAB_26f03c97:
          local_2ac = local_2ac + 0x34;
          local_2b8 = iVar13;
        } while (iVar13 < 3);
      }
      else {
        local_2ac = param_2 * 0x1f0 + 0x485c + param_1;
        local_2a4 = 0;
        do {
          iVar7 = local_2b8 + 1;
          local_2a0 = 2;
          iVar13 = 0xc;
          do {
            iVar15 = (int)*(short *)(&DAT_26f196a8 + iVar13 * 2 + iVar6) -
                     (int)*(short *)(&DAT_26f196a6 + iVar13 * 2 + iVar6);
            iVar18 = iVar7 * iVar15 + -1 + *(short *)(&DAT_26f196a6 + iVar13 * 2 + iVar6) * 3;
            for (; 0 < iVar15; iVar15 = iVar15 + -1) {
              iVar26 = iVar13;
              if ((float)param_3[iVar18 % 0x12 + ((iVar18 / 0x12) * 9 + 0x120) * 2] != 0.0) {
                iVar26 = -10;
                iVar15 = -10;
                local_2a0 = iVar13;
              }
              iVar18 = iVar18 + -1;
              iVar13 = iVar26;
            }
            iVar13 = iVar13 + -1;
          } while (2 < iVar13);
          local_2a0 = local_2a0 + 1;
          if (local_2a4 < local_2a0) {
            local_2a4 = local_2a0;
          }
          for (; local_2a0 < 0xc; local_2a0 = local_2a0 + 1) {
            iVar13 = (int)*(short *)(&DAT_26f196a8 + local_2a0 * 2 + iVar6) -
                     (int)*(short *)(&DAT_26f196a6 + local_2a0 * 2 + iVar6);
            for (iVar18 = iVar13 * local_2b8 + *(short *)(&DAT_26f196a6 + local_2a0 * 2 + iVar6) * 3
                ; (0 < iVar13 && (iVar18 < 0x240)); iVar18 = iVar18 + 1) {
              bVar2 = *(byte *)(local_2ac + local_2a0 * 4);
              local_240[iVar18] = bVar2;
              if (bVar2 != 7) {
                if (*(int *)(param_1 + 0x438c) == 0) {
                  FUN_26f031d0(DAT_26f2b960);
                }
                else {
                  fVar27 = (float10)fptan((float10)bVar2 * (float10)0.2617994);
                  *(float *)(&DAT_26f29e60 + iVar18 * 4) = (float)fVar27;
                }
              }
              iVar13 = iVar13 + -1;
            }
          }
          iVar13 = *(short *)(&DAT_26f196bc + iVar6) * 3;
          iVar18 = (int)*(short *)(&DAT_26f196c0 + iVar6) - (int)*(short *)(&DAT_26f196be + iVar6);
          iVar15 = ((int)*(short *)(&DAT_26f196be + iVar6) - (int)*(short *)(&DAT_26f196bc + iVar6))
                   * local_2b8 + iVar13;
          iVar13 = iVar18 * local_2b8 + iVar13;
          for (; 3 < iVar18; iVar18 = iVar18 + -4) {
            if (0x23f < iVar13) goto LAB_26f03837;
            local_240[iVar13] = local_240[iVar15];
            *(undefined4 *)(&DAT_26f29e60 + iVar13 * 4) =
                 *(undefined4 *)(&DAT_26f29e60 + iVar15 * 4);
            *(undefined4 *)(&DAT_26f2a760 + iVar13 * 4) =
                 *(undefined4 *)(&DAT_26f2a760 + iVar15 * 4);
            *(undefined4 *)(&DAT_26f2b060 + iVar13 * 4) =
                 *(undefined4 *)(&DAT_26f2b060 + iVar15 * 4);
            if (0x23e < iVar13) goto LAB_26f03837;
            local_240[iVar13 + 1] = local_240[iVar15];
            *(undefined4 *)(&DAT_26f29e64 + iVar13 * 4) =
                 *(undefined4 *)(&DAT_26f29e60 + iVar15 * 4);
            *(undefined4 *)(&DAT_26f2a764 + iVar13 * 4) =
                 *(undefined4 *)(&DAT_26f2a760 + iVar15 * 4);
            *(undefined4 *)(&DAT_26f2b064 + iVar13 * 4) =
                 *(undefined4 *)(&DAT_26f2b060 + iVar15 * 4);
            if (0x23f < iVar13 + 2) goto LAB_26f03837;
            local_240[iVar13 + 2] = local_240[iVar15];
            *(undefined4 *)(&DAT_26f29e68 + iVar13 * 4) =
                 *(undefined4 *)(&DAT_26f29e60 + iVar15 * 4);
            *(undefined4 *)(&DAT_26f2a768 + iVar13 * 4) =
                 *(undefined4 *)(&DAT_26f2a760 + iVar15 * 4);
            *(undefined4 *)(&DAT_26f2b068 + iVar13 * 4) =
                 *(undefined4 *)(&DAT_26f2b060 + iVar15 * 4);
            if (0x23c < iVar13) goto LAB_26f03837;
            local_240[iVar13 + 3] = local_240[iVar15];
            *(undefined4 *)(&DAT_26f29e6c + iVar13 * 4) =
                 *(undefined4 *)(&DAT_26f29e60 + iVar15 * 4);
            *(undefined4 *)(&DAT_26f2a76c + iVar13 * 4) =
                 *(undefined4 *)(&DAT_26f2a760 + iVar15 * 4);
            *(undefined4 *)(&DAT_26f2b06c + iVar13 * 4) =
                 *(undefined4 *)(&DAT_26f2b060 + iVar15 * 4);
            iVar13 = iVar13 + 4;
          }
          if (0 < iVar18) {
            pbVar24 = local_240 + iVar13;
            iVar13 = iVar13 << 2;
            do {
              if (0x8ff < iVar13) break;
              *pbVar24 = local_240[iVar15];
              *(undefined4 *)(&DAT_26f29e60 + iVar13) = *(undefined4 *)(&DAT_26f29e60 + iVar15 * 4);
              *(undefined4 *)(&DAT_26f2a760 + iVar13) = *(undefined4 *)(&DAT_26f2a760 + iVar15 * 4);
              *(undefined4 *)(&DAT_26f2b060 + iVar13) = *(undefined4 *)(&DAT_26f2b060 + iVar15 * 4);
              pbVar24 = pbVar24 + 1;
              iVar13 = iVar13 + 4;
              iVar18 = iVar18 + -1;
            } while (0 < iVar18);
          }
LAB_26f03837:
          local_2ac = local_2ac + 0x34;
          local_2b8 = iVar7;
        } while (iVar7 < 3);
        if (local_2a4 < 4) {
          iVar15 = 2;
          iVar18 = 0x11;
          iVar13 = -1;
          iVar7 = 0x264;
          do {
            if ((float)param_3[iVar7 + iVar18] != 0.0) {
              iVar13 = iVar18 + iVar15 * 0x12;
              break;
            }
            iVar18 = iVar18 + -1;
            if (iVar18 < 0) {
              iVar15 = iVar15 + -1;
              iVar7 = iVar7 + -0x12;
              iVar18 = 0x11;
            }
          } while (0x23f < iVar7);
          sVar3 = *(short *)(&DAT_26f19678 + iVar6);
          iVar7 = 0;
          while ((sVar3 <= iVar13 && (iVar7 = iVar7 + 1, iVar7 < 0x240))) {
            sVar3 = *(short *)(&DAT_26f19678 + iVar7 * 2 + iVar6);
          }
          iVar13 = (int)*(short *)(&DAT_26f19678 + iVar7 * 2 + iVar6);
          for (; iVar7 < 8; iVar7 = iVar7 + 1) {
            iVar18 = (int)*(short *)(&DAT_26f1967a + iVar7 * 2 + iVar6) -
                     (int)*(short *)(&DAT_26f19678 + iVar7 * 2 + iVar6);
            for (; (0 < iVar18 && (iVar13 < 0x240)); iVar13 = iVar13 + 1) {
              bVar2 = *(byte *)(param_1 + 0x4800 + (param_2 * 0x7c + iVar7) * 4);
              local_240[iVar13] = bVar2;
              if (bVar2 != 7) {
                if (*(int *)(param_1 + 0x438c) == 0) {
                  FUN_26f031d0(DAT_26f2b960);
                }
                else {
                  fVar27 = (float10)fptan((float10)bVar2 * (float10)0.2617994);
                  *(float *)(&DAT_26f29e60 + iVar13 * 4) = (float)fVar27;
                }
              }
              iVar18 = iVar18 + -1;
            }
          }
        }
      }
    }
  }
LAB_26f03fc2:
  iVar6 = *(int *)(param_1 + 0x438c) * 3 + *(int *)(param_1 + 0x43a0);
  local_2bc = local_240;
  puVar11 = param_4 + 0x240;
  puVar12 = param_3 + 0x240;
  local_2c4 = 0;
  if (iVar19 != 2) {
    if ((*(int *)(param_1 + 0x4528 + param_2 * 8) != 0) &&
       (*(int *)(param_1 + 0x4538 + param_2 * 8) == 2)) {
      if (*(int *)(param_1 + 0x4548 + param_2 * 8) == 0) {
        iVar19 = 0;
      }
      else {
        iVar19 = 4;
        puVar11 = param_3;
        puVar12 = param_4;
        do {
          *puVar12 = *puVar11;
          puVar12[1] = *(undefined4 *)((int)puVar12 + (int)param_3 + (4 - (int)param_4));
          puVar12[2] = puVar11[2];
          puVar12[3] = puVar11[3];
          puVar12[4] = puVar11[4];
          puVar12[5] = puVar11[5];
          puVar12[6] = puVar11[6];
          puVar12[7] = puVar11[7];
          puVar12[8] = puVar11[8];
          puVar12 = puVar12 + 9;
          puVar11 = puVar11 + 9;
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
        iVar19 = 0x25;
        param_3 = puVar11;
        param_4 = puVar12;
      }
      do {
        iVar13 = iVar19 * 2;
        iVar19 = iVar19 + 1;
        param_4[*(short *)(&DAT_26f198d8 + iVar13 + iVar6 * 0x480)] = *param_3;
        param_3 = param_3 + 1;
      } while (iVar19 < 0x240);
      return 1;
    }
    puVar11 = param_4 + 3;
    puVar12 = param_3 + 2;
    iVar19 = 0x40;
    do {
      puVar11[-3] = puVar12[-2];
      puVar11[-2] = puVar12[-1];
      *(undefined4 *)((int)puVar12 + ((int)param_4 - (int)param_3)) = *puVar12;
      *puVar11 = puVar12[1];
      puVar11[1] = puVar12[2];
      puVar11[2] = puVar12[3];
      puVar11[3] = puVar12[4];
      puVar11[4] = puVar12[5];
      puVar11[5] = puVar12[6];
      puVar11 = puVar11 + 9;
      puVar12 = puVar12 + 9;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
    return 1;
  }
  if (*(int *)(param_1 + 0x4528 + param_2 * 8) == 0) {
    if (*(int *)(param_1 + 0x452c + param_2 * 8) == 0) {
      if (((bVar4) && (bVar5)) && (*(int *)(param_1 + 0x438c) == 0)) {
        iVar19 = (int)puVar12 - (int)param_4;
        pfVar8 = (float *)(param_3 + 1);
        pfVar10 = (float *)(param_3 + 0x245);
        pfVar17 = (float *)(param_4 + 0x243);
        pfVar9 = (float *)(param_4 + 2);
        do {
          if (local_240[local_2c4] == 7) {
            pfVar9[-2] = (pfVar10[-5] + pfVar8[-1]) * 0.70710677;
            fVar1 = (pfVar8[-1] - pfVar10[-5]) * 0.70710677;
          }
          else {
            pfVar9[-2] = *(float *)(&DAT_26f2a760 + local_2c4 * 4) * pfVar8[-1];
            fVar1 = *(float *)(((int)&DAT_26f2b05c - (int)param_3) + (int)pfVar8) * pfVar8[-1];
          }
          bVar2 = local_240[local_2c4 + 1];
          pfVar17[-3] = fVar1;
          if (bVar2 == 7) {
            pfVar23 = (float *)(((int)param_4 - (int)param_3) + (int)pfVar8);
            *pfVar23 = (*(float *)(iVar19 + (int)pfVar23) + *pfVar8) * 0.70710677;
            *(float *)((int)pfVar8 + ((int)puVar11 - (int)param_3)) =
                 (*pfVar8 - *(float *)(iVar19 + (int)pfVar23)) * 0.70710677;
          }
          else {
            *(float *)(((int)param_4 - (int)param_3) + (int)pfVar8) =
                 *(float *)(((int)&DAT_26f2a760 - (int)param_3) + (int)pfVar8) * *pfVar8;
            *(float *)(((int)puVar11 - (int)param_3) + (int)pfVar8) =
                 *(float *)(((int)&DAT_26f2b060 - (int)param_3) + (int)pfVar8) * *pfVar8;
          }
          if (local_240[local_2c4 + 2] == 7) {
            *pfVar9 = (*(float *)(iVar19 + (int)pfVar9) + pfVar8[1]) * 0.70710677;
            fVar1 = (pfVar8[1] - *(float *)(iVar19 + (int)pfVar9)) * 0.70710677;
          }
          else {
            *pfVar9 = *(float *)(((int)&DAT_26f2a764 - (int)param_3) + (int)pfVar8) * pfVar8[1];
            fVar1 = *(float *)(((int)&DAT_26f2b064 - (int)param_3) + (int)pfVar8) * pfVar8[1];
          }
          bVar2 = local_240[local_2c4 + 3];
          *(float *)(((int)puVar11 - (int)param_4) + (int)pfVar9) = fVar1;
          if (bVar2 == 7) {
            pfVar9[1] = (*(float *)(((int)puVar12 - (int)puVar11) + (int)pfVar17) + pfVar8[2]) *
                        0.70710677;
            fVar1 = (pfVar8[2] - *(float *)(((int)puVar12 - (int)puVar11) + (int)pfVar17)) *
                    0.70710677;
          }
          else {
            pfVar9[1] = *(float *)(((int)&DAT_26f2a768 - (int)param_3) + (int)pfVar8) * pfVar8[2];
            fVar1 = *(float *)(((int)&DAT_26f2b068 - (int)param_3) + (int)pfVar8) * pfVar8[2];
          }
          bVar2 = local_240[local_2c4 + 4];
          *pfVar17 = fVar1;
          if (bVar2 == 7) {
            pfVar9[2] = (pfVar10[-1] + pfVar8[3]) * 0.70710677;
            fVar1 = (pfVar8[3] - pfVar10[-1]) * 0.70710677;
          }
          else {
            pfVar9[2] = *(float *)(((int)&DAT_26f2a76c - (int)param_3) + (int)pfVar8) * pfVar8[3];
            fVar1 = *(float *)(((int)&DAT_26f2b06c - (int)param_3) + (int)pfVar8) * pfVar8[3];
          }
          bVar2 = local_240[local_2c4 + 5];
          pfVar17[1] = fVar1;
          if (bVar2 == 7) {
            pfVar9[3] = (*pfVar10 + pfVar8[4]) * 0.70710677;
            fVar1 = (pfVar8[4] - *pfVar10) * 0.70710677;
          }
          else {
            pfVar9[3] = *(float *)(((int)&DAT_26f2a770 - (int)param_3) + (int)pfVar8) * pfVar8[4];
            fVar1 = *(float *)(((int)&DAT_26f2b070 - (int)param_3) + (int)pfVar8) * pfVar8[4];
          }
          bVar2 = local_240[local_2c4 + 6];
          pfVar17[2] = fVar1;
          if (bVar2 == 7) {
            pfVar9[4] = (pfVar10[1] + pfVar8[5]) * 0.70710677;
            fVar1 = (pfVar8[5] - pfVar10[1]) * 0.70710677;
          }
          else {
            pfVar9[4] = *(float *)(((int)&DAT_26f2a774 - (int)param_3) + (int)pfVar8) * pfVar8[5];
            fVar1 = *(float *)(((int)&DAT_26f2b074 - (int)param_3) + (int)pfVar8) * pfVar8[5];
          }
          bVar2 = local_240[local_2c4 + 7];
          pfVar17[3] = fVar1;
          if (bVar2 == 7) {
            pfVar9[5] = (pfVar10[2] + pfVar8[6]) * 0.70710677;
            fVar1 = (pfVar8[6] - pfVar10[2]) * 0.70710677;
          }
          else {
            pfVar9[5] = *(float *)(((int)&DAT_26f2a778 - (int)param_3) + (int)pfVar8) * pfVar8[6];
            fVar1 = *(float *)(((int)&DAT_26f2b078 - (int)param_3) + (int)pfVar8) * pfVar8[6];
          }
          bVar2 = local_240[local_2c4 + 8];
          pfVar17[4] = fVar1;
          if (bVar2 == 7) {
            pfVar9[6] = (pfVar10[3] + pfVar8[7]) * 0.70710677;
            fVar1 = (pfVar8[7] - pfVar10[3]) * 0.70710677;
          }
          else {
            pfVar9[6] = *(float *)(((int)&DAT_26f2a77c - (int)param_3) + (int)pfVar8) * pfVar8[7];
            fVar1 = *(float *)(((int)&DAT_26f2b07c - (int)param_3) + (int)pfVar8) * pfVar8[7];
          }
          local_2c4 = local_2c4 + 9;
          pfVar17[5] = fVar1;
          pfVar8 = pfVar8 + 9;
          pfVar9 = pfVar9 + 9;
          pfVar17 = pfVar17 + 9;
          pfVar10 = pfVar10 + 9;
        } while (local_2c4 < 0x240);
        return 1;
      }
      iVar19 = (int)param_4 - (int)param_3;
      iVar6 = (int)&DAT_26f29e60 - (int)param_3;
      iVar13 = (int)&DAT_26f29e64 - (int)param_3;
      iVar7 = (int)&DAT_26f29e68 - (int)param_3;
      iVar18 = (int)&DAT_26f29e6c - (int)param_3;
      iVar15 = (int)&DAT_26f29e70 - (int)param_3;
      iVar26 = (int)&DAT_26f29e74 - (int)param_3;
      pfVar8 = (float *)(param_3 + 0x245);
      iVar20 = (int)&DAT_26f29e78 - (int)param_3;
      pfVar17 = (float *)(param_4 + 0x243);
      pfVar10 = (float *)(param_4 + 2);
      pfVar9 = (float *)(param_3 + 1);
      iVar21 = (int)&DAT_26f29e7c - (int)param_3;
      iVar22 = (int)puVar12 - (int)param_4;
      iVar25 = (int)puVar12 - (int)puVar11;
      do {
        if (local_240[local_2c4] == 7) {
          if (bVar4) {
            pfVar10[-2] = (pfVar8[-5] + pfVar9[-1]) * 0.70710677;
            fVar1 = (pfVar9[-1] - pfVar8[-5]) * 0.70710677;
LAB_26f0464e:
            pfVar17[-3] = fVar1;
          }
          else {
            pfVar10[-2] = pfVar9[-1];
            pfVar17[-3] = pfVar8[-5];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            pfVar10[-2] = *(float *)(&DAT_26f2a760 + local_2c4 * 4) * pfVar9[-1];
            fVar1 = *(float *)(((int)&DAT_26f2b05c - (int)param_3) + (int)pfVar9);
          }
          else {
            pfVar10[-2] = (*(float *)(&DAT_26f29e60 + local_2c4 * 4) /
                          (*(float *)(&DAT_26f29e60 + local_2c4 * 4) + 1.0)) * pfVar9[-1];
            fVar1 = 1.0 / (*(float *)(&DAT_26f29e60 + local_2c4 * 4) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[-1];
          goto LAB_26f0464e;
        }
        if (local_240[local_2c4 + 1] == 7) {
          if (bVar4) {
            pfVar23 = (float *)(iVar19 + (int)pfVar9);
            *pfVar23 = (*pfVar9 + *(float *)((int)pfVar23 + iVar22)) * 0.70710677;
            fVar1 = (*pfVar9 - *(float *)((int)pfVar23 + iVar22)) * 0.70710677;
LAB_26f0470e:
            *(float *)(((int)puVar11 - (int)param_3) + (int)pfVar9) = fVar1;
          }
          else {
            *(float *)(iVar19 + (int)pfVar9) = *pfVar9;
            *(undefined4 *)(((int)puVar11 - (int)param_3) + (int)pfVar9) =
                 *(undefined4 *)(iVar19 + (int)pfVar9 + iVar22);
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            *(float *)(iVar19 + (int)pfVar9) =
                 *(float *)(((int)&DAT_26f2a760 - (int)param_3) + (int)pfVar9) * *pfVar9;
            fVar1 = *(float *)(((int)&DAT_26f2b060 - (int)param_3) + (int)pfVar9);
          }
          else {
            *(float *)(iVar19 + (int)pfVar9) =
                 (*(float *)(iVar6 + (int)pfVar9) / (*(float *)(iVar6 + (int)pfVar9) + 1.0)) *
                 *pfVar9;
            fVar1 = 1.0 / (*(float *)(iVar6 + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * *pfVar9;
          goto LAB_26f0470e;
        }
        if (local_240[local_2c4 + 2] == 7) {
          if (bVar4) {
            *pfVar10 = (*(float *)(iVar22 + (int)pfVar10) + pfVar9[1]) * 0.70710677;
            fVar1 = (pfVar9[1] - *(float *)(iVar22 + (int)pfVar10)) * 0.70710677;
LAB_26f047ae:
            *(float *)(((int)puVar11 - (int)param_4) + (int)pfVar10) = fVar1;
          }
          else {
            *pfVar10 = pfVar9[1];
            *(undefined4 *)(((int)puVar11 - (int)param_4) + (int)pfVar10) =
                 *(undefined4 *)(iVar22 + (int)pfVar10);
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            *pfVar10 = *(float *)(((int)&DAT_26f2a764 - (int)param_3) + (int)pfVar9) * pfVar9[1];
            fVar1 = *(float *)(((int)&DAT_26f2b064 - (int)param_3) + (int)pfVar9);
          }
          else {
            *pfVar10 = (*(float *)(iVar13 + (int)pfVar9) / (*(float *)(iVar13 + (int)pfVar9) + 1.0))
                       * pfVar9[1];
            fVar1 = 1.0 / (*(float *)(iVar13 + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[1];
          goto LAB_26f047ae;
        }
        if (local_240[local_2c4 + 3] == 7) {
          if (bVar4) {
            pfVar10[1] = (pfVar9[2] + *(float *)(iVar25 + (int)pfVar17)) * 0.70710677;
            fVar1 = (pfVar9[2] - *(float *)(iVar25 + (int)pfVar17)) * 0.70710677;
LAB_26f0485b:
            *pfVar17 = fVar1;
          }
          else {
            pfVar10[1] = pfVar9[2];
            *pfVar17 = *(float *)(iVar25 + (int)pfVar17);
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            pfVar10[1] = *(float *)(((int)&DAT_26f2a768 - (int)param_3) + (int)pfVar9) * pfVar9[2];
            fVar1 = *(float *)(((int)&DAT_26f2b068 - (int)param_3) + (int)pfVar9);
          }
          else {
            pfVar10[1] = (*(float *)(iVar7 + (int)pfVar9) / (*(float *)(iVar7 + (int)pfVar9) + 1.0))
                         * pfVar9[2];
            fVar1 = 1.0 / (*(float *)(iVar7 + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[2];
          goto LAB_26f0485b;
        }
        if (local_240[local_2c4 + 4] == 7) {
          if (bVar4) {
            pfVar10[2] = (pfVar8[-1] + pfVar9[3]) * 0.70710677;
            fVar1 = (pfVar9[3] - pfVar8[-1]) * 0.70710677;
LAB_26f048f7:
            pfVar17[1] = fVar1;
          }
          else {
            pfVar10[2] = pfVar9[3];
            pfVar17[1] = pfVar8[-1];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            pfVar10[2] = *(float *)(((int)&DAT_26f2a76c - (int)param_3) + (int)pfVar9) * pfVar9[3];
            fVar1 = *(float *)(((int)&DAT_26f2b06c - (int)param_3) + (int)pfVar9);
          }
          else {
            pfVar10[2] = (*(float *)(iVar18 + (int)pfVar9) /
                         (*(float *)(iVar18 + (int)pfVar9) + 1.0)) * pfVar9[3];
            fVar1 = 1.0 / (*(float *)(iVar18 + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[3];
          goto LAB_26f048f7;
        }
        if (local_240[local_2c4 + 5] == 7) {
          if (bVar4) {
            pfVar10[3] = (*pfVar8 + pfVar9[4]) * 0.70710677;
            fVar1 = (pfVar9[4] - *pfVar8) * 0.70710677;
LAB_26f04994:
            pfVar17[2] = fVar1;
          }
          else {
            pfVar10[3] = pfVar9[4];
            pfVar17[2] = *pfVar8;
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            pfVar10[3] = *(float *)(((int)&DAT_26f2a770 - (int)param_3) + (int)pfVar9) * pfVar9[4];
            fVar1 = *(float *)(((int)&DAT_26f2b070 - (int)param_3) + (int)pfVar9);
          }
          else {
            pfVar10[3] = (*(float *)(iVar15 + (int)pfVar9) /
                         (*(float *)(iVar15 + (int)pfVar9) + 1.0)) * pfVar9[4];
            fVar1 = 1.0 / (*(float *)(iVar15 + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[4];
          goto LAB_26f04994;
        }
        if (local_240[local_2c4 + 6] == 7) {
          if (bVar4) {
            pfVar10[4] = (pfVar8[1] + pfVar9[5]) * 0.70710677;
            fVar1 = (pfVar9[5] - pfVar8[1]) * 0.70710677;
LAB_26f04a34:
            pfVar17[3] = fVar1;
          }
          else {
            pfVar10[4] = pfVar9[5];
            pfVar17[3] = pfVar8[1];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            pfVar10[4] = *(float *)(((int)&DAT_26f2a774 - (int)param_3) + (int)pfVar9) * pfVar9[5];
            fVar1 = *(float *)(((int)&DAT_26f2b074 - (int)param_3) + (int)pfVar9);
          }
          else {
            pfVar10[4] = (*(float *)(iVar26 + (int)pfVar9) /
                         (*(float *)(iVar26 + (int)pfVar9) + 1.0)) * pfVar9[5];
            fVar1 = 1.0 / (*(float *)(iVar26 + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[5];
          goto LAB_26f04a34;
        }
        if (local_240[local_2c4 + 7] == 7) {
          if (bVar4) {
            pfVar10[5] = (pfVar9[6] + pfVar8[2]) * 0.70710677;
            fVar1 = (pfVar9[6] - pfVar8[2]) * 0.70710677;
LAB_26f04ad4:
            pfVar17[4] = fVar1;
          }
          else {
            pfVar10[5] = pfVar9[6];
            pfVar17[4] = pfVar8[2];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            pfVar10[5] = *(float *)(((int)&DAT_26f2a778 - (int)param_3) + (int)pfVar9) * pfVar9[6];
            fVar1 = *(float *)(((int)&DAT_26f2b078 - (int)param_3) + (int)pfVar9);
          }
          else {
            pfVar10[5] = (*(float *)(iVar20 + (int)pfVar9) /
                         (*(float *)(iVar20 + (int)pfVar9) + 1.0)) * pfVar9[6];
            fVar1 = 1.0 / (*(float *)(iVar20 + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[6];
          goto LAB_26f04ad4;
        }
        if (local_240[local_2c4 + 8] == 7) {
          if (bVar4) {
            pfVar10[6] = (pfVar9[7] + pfVar8[3]) * 0.70710677;
            fVar1 = (pfVar9[7] - pfVar8[3]) * 0.70710677;
LAB_26f04b71:
            pfVar17[5] = fVar1;
          }
          else {
            pfVar10[6] = pfVar9[7];
            pfVar17[5] = pfVar8[3];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            pfVar10[6] = *(float *)(((int)&DAT_26f2a77c - (int)param_3) + (int)pfVar9) * pfVar9[7];
            fVar1 = *(float *)(((int)&DAT_26f2b07c - (int)param_3) + (int)pfVar9);
          }
          else {
            pfVar10[6] = (*(float *)(iVar21 + (int)pfVar9) /
                         (*(float *)(iVar21 + (int)pfVar9) + 1.0)) * pfVar9[7];
            fVar1 = 1.0 / (*(float *)(iVar21 + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[7];
          goto LAB_26f04b71;
        }
        local_2c4 = local_2c4 + 9;
        pfVar9 = pfVar9 + 9;
        pfVar10 = pfVar10 + 9;
        pfVar17 = pfVar17 + 9;
        pfVar8 = pfVar8 + 9;
        if (0x23f < local_2c4) {
          return 1;
        }
      } while( true );
    }
  }
  else if (*(int *)(param_1 + 0x4538 + param_2 * 8) == 2) {
    if (*(int *)(param_1 + 0x4548 + param_2 * 8) == 0) {
      local_2c4 = 0;
    }
    else {
      pfVar8 = (float *)(param_3 + 0x244);
      pfVar10 = (float *)(param_4 + 2);
      pfVar9 = (float *)(param_3 + 1);
      do {
        if (*local_2bc == 7) {
          if (bVar4) {
            fVar1 = (pfVar9[-1] + pfVar8[-4]) * 0.70710677;
LAB_26f04d18:
            pfVar10[-2] = fVar1;
          }
          else {
            pfVar10[-2] = pfVar9[-1];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            fVar1 = *(float *)(&DAT_26f2a760 + local_2c4 * 4);
          }
          else {
            fVar1 = *(float *)(&DAT_26f29e60 + local_2c4 * 4) /
                    (*(float *)(&DAT_26f29e60 + local_2c4 * 4) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[-1];
          goto LAB_26f04d18;
        }
        if (local_2bc[1] == 7) {
          if (bVar4) {
            fVar1 = (*(float *)(((int)puVar12 - (int)param_3) + (int)pfVar9) + *pfVar9) * 0.70710677
            ;
LAB_26f04d83:
            *(float *)((int)pfVar9 + ((int)param_4 - (int)param_3)) = fVar1;
          }
          else {
            *(float *)((int)pfVar9 + ((int)param_4 - (int)param_3)) = *pfVar9;
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            fVar1 = *(float *)(((int)&DAT_26f2a760 - (int)param_3) + (int)pfVar9);
          }
          else {
            fVar1 = *(float *)(((int)&DAT_26f29e60 - (int)param_3) + (int)pfVar9) /
                    (*(float *)(((int)&DAT_26f29e60 - (int)param_3) + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * *pfVar9;
          goto LAB_26f04d83;
        }
        if (local_2bc[2] == 7) {
          if (bVar4) {
            fVar1 = (*(float *)((int)pfVar10 + ((int)puVar12 - (int)param_4)) + pfVar9[1]) *
                    0.70710677;
LAB_26f04de9:
            *pfVar10 = fVar1;
          }
          else {
            *pfVar10 = pfVar9[1];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            fVar1 = *(float *)(((int)&DAT_26f2a764 - (int)param_3) + (int)pfVar9);
          }
          else {
            fVar1 = *(float *)(((int)&DAT_26f29e64 - (int)param_3) + (int)pfVar9) /
                    (*(float *)(((int)&DAT_26f29e64 - (int)param_3) + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[1];
          goto LAB_26f04de9;
        }
        if (local_2bc[3] == 7) {
          if (bVar4) {
            fVar1 = (pfVar9[2] + pfVar8[-1]) * 0.70710677;
LAB_26f04e47:
            pfVar10[1] = fVar1;
          }
          else {
            pfVar10[1] = pfVar9[2];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            fVar1 = *(float *)(((int)&DAT_26f2a768 - (int)param_3) + (int)pfVar9);
          }
          else {
            fVar1 = *(float *)(((int)&DAT_26f29e68 - (int)param_3) + (int)pfVar9) /
                    (*(float *)(((int)&DAT_26f29e68 - (int)param_3) + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[2];
          goto LAB_26f04e47;
        }
        if (local_2bc[4] == 7) {
          if (bVar4) {
            fVar1 = (pfVar9[3] + *pfVar8) * 0.70710677;
LAB_26f04ea5:
            pfVar10[2] = fVar1;
          }
          else {
            pfVar10[2] = pfVar9[3];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            fVar1 = *(float *)(((int)&DAT_26f2a76c - (int)param_3) + (int)pfVar9);
          }
          else {
            fVar1 = *(float *)(((int)&DAT_26f29e6c - (int)param_3) + (int)pfVar9) /
                    (*(float *)(((int)&DAT_26f29e6c - (int)param_3) + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[3];
          goto LAB_26f04ea5;
        }
        if (local_2bc[5] == 7) {
          if (bVar4) {
            fVar1 = (pfVar9[4] + pfVar8[1]) * 0.70710677;
LAB_26f04f04:
            pfVar10[3] = fVar1;
          }
          else {
            pfVar10[3] = pfVar9[4];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            fVar1 = *(float *)(((int)&DAT_26f2a770 - (int)param_3) + (int)pfVar9);
          }
          else {
            fVar1 = *(float *)(((int)&DAT_26f29e70 - (int)param_3) + (int)pfVar9) /
                    (*(float *)(((int)&DAT_26f29e70 - (int)param_3) + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[4];
          goto LAB_26f04f04;
        }
        if (local_2bc[6] == 7) {
          if (bVar4) {
            fVar1 = (pfVar9[5] + pfVar8[2]) * 0.70710677;
LAB_26f04f66:
            pfVar10[4] = fVar1;
          }
          else {
            pfVar10[4] = pfVar9[5];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            fVar1 = *(float *)(((int)&DAT_26f2a774 - (int)param_3) + (int)pfVar9);
          }
          else {
            fVar1 = *(float *)(((int)&DAT_26f29e74 - (int)param_3) + (int)pfVar9) /
                    (*(float *)(((int)&DAT_26f29e74 - (int)param_3) + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[5];
          goto LAB_26f04f66;
        }
        if (local_2bc[7] == 7) {
          if (bVar4) {
            fVar1 = (pfVar9[6] + pfVar8[3]) * 0.70710677;
LAB_26f04fc8:
            pfVar10[5] = fVar1;
          }
          else {
            pfVar10[5] = pfVar9[6];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            fVar1 = *(float *)(((int)&DAT_26f2a778 - (int)param_3) + (int)pfVar9);
          }
          else {
            fVar1 = *(float *)(((int)&DAT_26f29e78 - (int)param_3) + (int)pfVar9) /
                    (*(float *)(((int)&DAT_26f29e78 - (int)param_3) + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[6];
          goto LAB_26f04fc8;
        }
        if (local_2bc[8] == 7) {
          if (bVar4) {
            fVar1 = (pfVar9[7] + pfVar8[4]) * 0.70710677;
LAB_26f05027:
            pfVar10[6] = fVar1;
          }
          else {
            pfVar10[6] = pfVar9[7];
          }
        }
        else if (bVar5) {
          if (*(int *)(param_1 + 0x438c) == 0) {
            fVar1 = *(float *)(((int)&DAT_26f2a77c - (int)param_3) + (int)pfVar9);
          }
          else {
            fVar1 = *(float *)(((int)&DAT_26f29e7c - (int)param_3) + (int)pfVar9) /
                    (*(float *)(((int)&DAT_26f29e7c - (int)param_3) + (int)pfVar9) + 1.0);
          }
          fVar1 = fVar1 * pfVar9[7];
          goto LAB_26f05027;
        }
        local_2c4 = local_2c4 + 9;
        local_2bc = local_2bc + 9;
        pfVar8 = pfVar8 + 9;
        pfVar9 = pfVar9 + 9;
        pfVar10 = pfVar10 + 9;
      } while (local_2c4 < 0x24);
      if (0x23f < local_2c4) goto LAB_26f0505e;
    }
    psVar16 = (short *)(&DAT_26f198d8 + local_2c4 * 2 + iVar6 * 0x480);
    local_2c4 = local_2c4 * 4;
    do {
      if (*local_2bc == 7) {
        if (bVar4) {
          fVar1 = (*(float *)((int)param_3 + local_2c4 + 0x900) +
                  *(float *)(local_2c4 + (int)param_3)) * 0.70710677;
LAB_26f0525a:
          param_4[*psVar16] = fVar1;
        }
        else {
          param_4[*psVar16] = *(undefined4 *)(local_2c4 + (int)param_3);
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)(local_2c4 + (int)param_3) * *(float *)(&DAT_26f2a760 + local_2c4);
        }
        else {
          fVar1 = (*(float *)(&DAT_26f29e60 + local_2c4) /
                  (*(float *)(&DAT_26f29e60 + local_2c4) + 1.0)) *
                  *(float *)(local_2c4 + (int)param_3);
        }
        goto LAB_26f0525a;
      }
      local_2c4 = local_2c4 + 4;
      psVar16 = psVar16 + 1;
      local_2bc = local_2bc + 1;
    } while (local_2c4 < 0x900);
    goto LAB_26f0505e;
  }
  local_2c0 = (float *)(param_3 + 0x244);
  pfVar8 = (float *)(param_4 + 2);
  pfVar10 = (float *)(param_3 + 1);
  do {
    if (local_240[local_2c4] == 7) {
      if (bVar4) {
        fVar1 = (pfVar10[-1] + local_2c0[-4]) * 0.70710677;
LAB_26f053c5:
        pfVar8[-2] = fVar1;
      }
      else {
        pfVar8[-2] = pfVar10[-1];
      }
    }
    else if (bVar5) {
      if (*(int *)(param_1 + 0x438c) == 0) {
        fVar1 = *(float *)(&DAT_26f2a760 + local_2c4 * 4);
      }
      else {
        fVar1 = *(float *)(&DAT_26f29e60 + local_2c4 * 4) /
                (*(float *)(&DAT_26f29e60 + local_2c4 * 4) + 1.0);
      }
      fVar1 = fVar1 * pfVar10[-1];
      goto LAB_26f053c5;
    }
    if (local_240[local_2c4 + 1] == 7) {
      if (bVar4) {
        fVar1 = (*(float *)(((int)puVar12 - (int)param_3) + (int)pfVar10) + *pfVar10) * 0.70710677;
LAB_26f05430:
        *(float *)(((int)param_4 - (int)param_3) + (int)pfVar10) = fVar1;
      }
      else {
        *(float *)(((int)param_4 - (int)param_3) + (int)pfVar10) = *pfVar10;
      }
    }
    else if (bVar5) {
      if (*(int *)(param_1 + 0x438c) == 0) {
        fVar1 = *(float *)(((int)&DAT_26f2a760 - (int)param_3) + (int)pfVar10);
      }
      else {
        fVar1 = *(float *)(((int)&DAT_26f29e60 - (int)param_3) + (int)pfVar10) /
                (*(float *)(((int)&DAT_26f29e60 - (int)param_3) + (int)pfVar10) + 1.0);
      }
      fVar1 = fVar1 * *pfVar10;
      goto LAB_26f05430;
    }
    if (local_240[local_2c4 + 2] == 7) {
      if (bVar4) {
        fVar1 = (*(float *)(((int)puVar12 - (int)param_4) + (int)pfVar8) + pfVar10[1]) * 0.70710677;
LAB_26f05496:
        *pfVar8 = fVar1;
      }
      else {
        *pfVar8 = pfVar10[1];
      }
    }
    else if (bVar5) {
      if (*(int *)(param_1 + 0x438c) == 0) {
        fVar1 = *(float *)(((int)&DAT_26f2a764 - (int)param_3) + (int)pfVar10);
      }
      else {
        fVar1 = *(float *)(((int)&DAT_26f29e64 - (int)param_3) + (int)pfVar10) /
                (*(float *)(((int)&DAT_26f29e64 - (int)param_3) + (int)pfVar10) + 1.0);
      }
      fVar1 = fVar1 * pfVar10[1];
      goto LAB_26f05496;
    }
    if (local_240[local_2c4 + 3] == 7) {
      if (bVar4) {
        fVar1 = (pfVar10[2] + local_2c0[-1]) * 0.70710677;
LAB_26f054f8:
        pfVar8[1] = fVar1;
      }
      else {
        pfVar8[1] = pfVar10[2];
      }
    }
    else if (bVar5) {
      if (*(int *)(param_1 + 0x438c) == 0) {
        fVar1 = *(float *)(((int)&DAT_26f2a768 - (int)param_3) + (int)pfVar10);
      }
      else {
        fVar1 = *(float *)(((int)&DAT_26f29e68 - (int)param_3) + (int)pfVar10) /
                (*(float *)(((int)&DAT_26f29e68 - (int)param_3) + (int)pfVar10) + 1.0);
      }
      fVar1 = fVar1 * pfVar10[2];
      goto LAB_26f054f8;
    }
    if (local_240[local_2c4 + 4] == 7) {
      if (bVar4) {
        fVar1 = (pfVar10[3] + *local_2c0) * 0.70710677;
LAB_26f0555a:
        pfVar8[2] = fVar1;
      }
      else {
        pfVar8[2] = pfVar10[3];
      }
    }
    else if (bVar5) {
      if (*(int *)(param_1 + 0x438c) == 0) {
        fVar1 = *(float *)(((int)&DAT_26f2a76c - (int)param_3) + (int)pfVar10);
      }
      else {
        fVar1 = *(float *)(((int)&DAT_26f29e6c - (int)param_3) + (int)pfVar10) /
                (*(float *)(((int)&DAT_26f29e6c - (int)param_3) + (int)pfVar10) + 1.0);
      }
      fVar1 = fVar1 * pfVar10[3];
      goto LAB_26f0555a;
    }
    if (local_240[local_2c4 + 5] == 7) {
      if (bVar4) {
        fVar1 = (pfVar10[4] + local_2c0[1]) * 0.70710677;
LAB_26f055bd:
        pfVar8[3] = fVar1;
      }
      else {
        pfVar8[3] = pfVar10[4];
      }
    }
    else if (bVar5) {
      if (*(int *)(param_1 + 0x438c) == 0) {
        fVar1 = *(float *)(((int)&DAT_26f2a770 - (int)param_3) + (int)pfVar10);
      }
      else {
        fVar1 = *(float *)(((int)&DAT_26f29e70 - (int)param_3) + (int)pfVar10) /
                (*(float *)(((int)&DAT_26f29e70 - (int)param_3) + (int)pfVar10) + 1.0);
      }
      fVar1 = fVar1 * pfVar10[4];
      goto LAB_26f055bd;
    }
    if (local_240[local_2c4 + 6] == 7) {
      if (bVar4) {
        fVar1 = (pfVar10[5] + local_2c0[2]) * 0.70710677;
LAB_26f05623:
        pfVar8[4] = fVar1;
      }
      else {
        pfVar8[4] = pfVar10[5];
      }
    }
    else if (bVar5) {
      if (*(int *)(param_1 + 0x438c) == 0) {
        fVar1 = *(float *)(((int)&DAT_26f2a774 - (int)param_3) + (int)pfVar10);
      }
      else {
        fVar1 = *(float *)(((int)&DAT_26f29e74 - (int)param_3) + (int)pfVar10) /
                (*(float *)(((int)&DAT_26f29e74 - (int)param_3) + (int)pfVar10) + 1.0);
      }
      fVar1 = fVar1 * pfVar10[5];
      goto LAB_26f05623;
    }
    if (local_240[local_2c4 + 7] == 7) {
      if (bVar4) {
        fVar1 = (pfVar10[6] + local_2c0[3]) * 0.70710677;
LAB_26f05689:
        pfVar8[5] = fVar1;
      }
      else {
        pfVar8[5] = pfVar10[6];
      }
    }
    else if (bVar5) {
      if (*(int *)(param_1 + 0x438c) == 0) {
        fVar1 = *(float *)(((int)&DAT_26f2a778 - (int)param_3) + (int)pfVar10);
      }
      else {
        fVar1 = *(float *)(((int)&DAT_26f29e78 - (int)param_3) + (int)pfVar10) /
                (*(float *)(((int)&DAT_26f29e78 - (int)param_3) + (int)pfVar10) + 1.0);
      }
      fVar1 = fVar1 * pfVar10[6];
      goto LAB_26f05689;
    }
    if (local_240[local_2c4 + 8] == 7) {
      if (bVar4) {
        fVar1 = (pfVar10[7] + local_2c0[4]) * 0.70710677;
LAB_26f056ec:
        pfVar8[6] = fVar1;
      }
      else {
        pfVar8[6] = pfVar10[7];
      }
    }
    else if (bVar5) {
      if (*(int *)(param_1 + 0x438c) == 0) {
        fVar1 = *(float *)(((int)&DAT_26f2a77c - (int)param_3) + (int)pfVar10);
      }
      else {
        fVar1 = *(float *)(((int)&DAT_26f29e7c - (int)param_3) + (int)pfVar10) /
                (*(float *)(((int)&DAT_26f29e7c - (int)param_3) + (int)pfVar10) + 1.0);
      }
      fVar1 = fVar1 * pfVar10[7];
      goto LAB_26f056ec;
    }
    local_2c4 = local_2c4 + 9;
    local_2c0 = local_2c0 + 9;
    pfVar10 = pfVar10 + 9;
    pfVar8 = pfVar8 + 9;
  } while (local_2c4 < 0x240);
LAB_26f0505e:
  local_2bc = local_240;
  local_2c4 = 0;
  if ((*(int *)(param_1 + 0x452c + param_2 * 8) == 0) ||
     (*(int *)(param_1 + 0x453c + param_2 * 8) != 2)) {
    iVar19 = (int)puVar12 - (int)param_3;
    pfVar8 = (float *)(param_3 + 0x244);
    pfVar10 = (float *)(param_4 + 0x242);
    pfVar9 = (float *)(param_3 + 1);
    do {
      if (local_240[local_2c4] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[-1] - pfVar8[-4]) * 0.70710677;
LAB_26f05cb6:
          pfVar10[-2] = fVar1;
        }
        else {
          pfVar10[-2] = pfVar8[-4];
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)((int)pfVar9 + ((int)&DAT_26f2b05c - (int)param_3));
        }
        else {
          fVar1 = 1.0 / (*(float *)(&DAT_26f29e60 + local_2c4 * 4) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[-1];
        goto LAB_26f05cb6;
      }
      if (local_240[local_2c4 + 1] == 7) {
        if (bVar4) {
          fVar1 = (*pfVar9 - *(float *)((int)pfVar9 + iVar19)) * 0.70710677;
LAB_26f05d28:
          *(float *)((int)pfVar9 + ((int)puVar11 - (int)param_3)) = fVar1;
        }
        else {
          *(undefined4 *)((int)pfVar9 + ((int)puVar11 - (int)param_3)) =
               *(undefined4 *)((int)pfVar9 + iVar19);
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)(&DAT_26f2b060 + (int)pfVar9 + (iVar19 - (int)puVar12));
        }
        else {
          fVar1 = 1.0 / (*(float *)((int)pfVar9 + ((int)&DAT_26f29e60 - (int)param_3)) + 1.0);
        }
        fVar1 = fVar1 * *pfVar9;
        goto LAB_26f05d28;
      }
      if (local_240[local_2c4 + 2] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[1] - *(float *)(((int)puVar12 - (int)puVar11) + (int)pfVar10)) *
                  0.70710677;
LAB_26f05d90:
          *pfVar10 = fVar1;
        }
        else {
          *pfVar10 = *(float *)(((int)puVar12 - (int)puVar11) + (int)pfVar10);
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)((int)pfVar9 + ((int)&DAT_26f2b064 - (int)param_3));
        }
        else {
          fVar1 = 1.0 / (*(float *)((int)pfVar9 + ((int)&DAT_26f29e64 - (int)param_3)) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[1];
        goto LAB_26f05d90;
      }
      if (local_240[local_2c4 + 3] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[2] - pfVar8[-1]) * 0.70710677;
LAB_26f05df8:
          pfVar10[1] = fVar1;
        }
        else {
          pfVar10[1] = pfVar8[-1];
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)((int)pfVar9 + ((int)&DAT_26f2b068 - (int)param_3));
        }
        else {
          fVar1 = 1.0 / (*(float *)((int)pfVar9 + ((int)&DAT_26f29e68 - (int)param_3)) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[2];
        goto LAB_26f05df8;
      }
      if (local_240[local_2c4 + 4] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[3] - *pfVar8) * 0.70710677;
LAB_26f05e5c:
          pfVar10[2] = fVar1;
        }
        else {
          pfVar10[2] = *pfVar8;
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)((int)pfVar9 + ((int)&DAT_26f2b06c - (int)param_3));
        }
        else {
          fVar1 = 1.0 / (*(float *)((int)pfVar9 + ((int)&DAT_26f29e6c - (int)param_3)) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[3];
        goto LAB_26f05e5c;
      }
      if (local_240[local_2c4 + 5] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[4] - pfVar8[1]) * 0.70710677;
LAB_26f05ec2:
          pfVar10[3] = fVar1;
        }
        else {
          pfVar10[3] = pfVar8[1];
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)((int)pfVar9 + ((int)&DAT_26f2b070 - (int)param_3));
        }
        else {
          fVar1 = 1.0 / (*(float *)((int)pfVar9 + ((int)&DAT_26f29e70 - (int)param_3)) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[4];
        goto LAB_26f05ec2;
      }
      if (local_240[local_2c4 + 6] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[5] - pfVar8[2]) * 0.70710677;
LAB_26f05f28:
          pfVar10[4] = fVar1;
        }
        else {
          pfVar10[4] = pfVar8[2];
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)((int)pfVar9 + ((int)&DAT_26f2b074 - (int)param_3));
        }
        else {
          fVar1 = 1.0 / (*(float *)((int)pfVar9 + ((int)&DAT_26f29e74 - (int)param_3)) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[5];
        goto LAB_26f05f28;
      }
      if (local_240[local_2c4 + 7] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[6] - pfVar8[3]) * 0.70710677;
LAB_26f05f8e:
          pfVar10[5] = fVar1;
        }
        else {
          pfVar10[5] = pfVar8[3];
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)((int)pfVar9 + ((int)&DAT_26f2b078 - (int)param_3));
        }
        else {
          fVar1 = 1.0 / (*(float *)((int)pfVar9 + ((int)&DAT_26f29e78 - (int)param_3)) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[6];
        goto LAB_26f05f8e;
      }
      if (local_240[local_2c4 + 8] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[7] - pfVar8[4]) * 0.70710677;
LAB_26f05ff0:
          pfVar10[6] = fVar1;
        }
        else {
          pfVar10[6] = pfVar8[4];
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)((int)pfVar9 + ((int)&DAT_26f2b07c - (int)param_3));
        }
        else {
          fVar1 = 1.0 / (*(float *)(((int)&DAT_26f29e7c - (int)param_3) + (int)pfVar9) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[7];
        goto LAB_26f05ff0;
      }
      local_2c4 = local_2c4 + 9;
      pfVar9 = pfVar9 + 9;
      pfVar10 = pfVar10 + 9;
      pfVar8 = pfVar8 + 9;
      if (0x23f < local_2c4) {
        return 1;
      }
    } while( true );
  }
  if (*(int *)(param_1 + 0x454c + param_2 * 8) != 0) {
    iVar19 = (int)puVar12 - (int)param_3;
    pfVar8 = (float *)(param_3 + 0x244);
    pfVar10 = (float *)(param_4 + 0x242);
    pfVar9 = (float *)(param_3 + 1);
    do {
      if (*local_2bc == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[-1] - pfVar8[-4]) * 0.70710677;
LAB_26f0575e:
          pfVar10[-2] = fVar1;
        }
        else {
          pfVar10[-2] = pfVar8[-4];
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)(((int)&DAT_26f2b05c - (int)param_3) + (int)pfVar9);
        }
        else {
          fVar1 = 1.0 / (*(float *)(&DAT_26f29e60 + local_2c4 * 4) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[-1];
        goto LAB_26f0575e;
      }
      if (local_2bc[1] == 7) {
        if (bVar4) {
          fVar1 = (*pfVar9 - *(float *)(iVar19 + (int)pfVar9)) * 0.70710677;
LAB_26f057cc:
          *(float *)(((int)puVar11 - (int)param_3) + (int)pfVar9) = fVar1;
        }
        else {
          *(undefined4 *)(((int)puVar11 - (int)param_3) + (int)pfVar9) =
               *(undefined4 *)(iVar19 + (int)pfVar9);
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)(&DAT_26f2b060 + (iVar19 - (int)puVar12) + (int)pfVar9);
        }
        else {
          fVar1 = 1.0 / (*(float *)(((int)&DAT_26f29e60 - (int)param_3) + (int)pfVar9) + 1.0);
        }
        fVar1 = fVar1 * *pfVar9;
        goto LAB_26f057cc;
      }
      if (local_2bc[2] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[1] - *(float *)(((int)puVar12 - (int)puVar11) + (int)pfVar10)) *
                  0.70710677;
LAB_26f05837:
          *pfVar10 = fVar1;
        }
        else {
          *pfVar10 = *(float *)(((int)puVar12 - (int)puVar11) + (int)pfVar10);
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)(((int)&DAT_26f2b064 - (int)param_3) + (int)pfVar9);
        }
        else {
          fVar1 = 1.0 / (*(float *)(((int)&DAT_26f29e64 - (int)param_3) + (int)pfVar9) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[1];
        goto LAB_26f05837;
      }
      if (local_2bc[3] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[2] - pfVar8[-1]) * 0.70710677;
LAB_26f0589b:
          pfVar10[1] = fVar1;
        }
        else {
          pfVar10[1] = pfVar8[-1];
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)(((int)&DAT_26f2b068 - (int)param_3) + (int)pfVar9);
        }
        else {
          fVar1 = 1.0 / (*(float *)(((int)&DAT_26f29e68 - (int)param_3) + (int)pfVar9) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[2];
        goto LAB_26f0589b;
      }
      if (local_2bc[4] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[3] - *pfVar8) * 0.70710677;
LAB_26f058fb:
          pfVar10[2] = fVar1;
        }
        else {
          pfVar10[2] = *pfVar8;
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)(((int)&DAT_26f2b06c - (int)param_3) + (int)pfVar9);
        }
        else {
          fVar1 = 1.0 / (*(float *)(((int)&DAT_26f29e6c - (int)param_3) + (int)pfVar9) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[3];
        goto LAB_26f058fb;
      }
      if (local_2bc[5] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[4] - pfVar8[1]) * 0.70710677;
LAB_26f0595d:
          pfVar10[3] = fVar1;
        }
        else {
          pfVar10[3] = pfVar8[1];
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)(((int)&DAT_26f2b070 - (int)param_3) + (int)pfVar9);
        }
        else {
          fVar1 = 1.0 / (*(float *)(((int)&DAT_26f29e70 - (int)param_3) + (int)pfVar9) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[4];
        goto LAB_26f0595d;
      }
      if (local_2bc[6] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[5] - pfVar8[2]) * 0.70710677;
LAB_26f059bf:
          pfVar10[4] = fVar1;
        }
        else {
          pfVar10[4] = pfVar8[2];
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)(((int)&DAT_26f2b074 - (int)param_3) + (int)pfVar9);
        }
        else {
          fVar1 = 1.0 / (*(float *)(((int)&DAT_26f29e74 - (int)param_3) + (int)pfVar9) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[5];
        goto LAB_26f059bf;
      }
      if (local_2bc[7] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[6] - pfVar8[3]) * 0.70710677;
LAB_26f05a21:
          pfVar10[5] = fVar1;
        }
        else {
          pfVar10[5] = pfVar8[3];
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)(((int)&DAT_26f2b078 - (int)param_3) + (int)pfVar9);
        }
        else {
          fVar1 = 1.0 / (*(float *)(((int)&DAT_26f29e78 - (int)param_3) + (int)pfVar9) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[6];
        goto LAB_26f05a21;
      }
      if (local_2bc[8] == 7) {
        if (bVar4) {
          fVar1 = (pfVar9[7] - pfVar8[4]) * 0.70710677;
LAB_26f05a83:
          pfVar10[6] = fVar1;
        }
        else {
          pfVar10[6] = pfVar8[4];
        }
      }
      else if (bVar5) {
        if (*(int *)(param_1 + 0x438c) == 0) {
          fVar1 = *(float *)(((int)&DAT_26f2b07c - (int)param_3) + (int)pfVar9);
        }
        else {
          fVar1 = 1.0 / (*(float *)(((int)&DAT_26f29e7c - (int)param_3) + (int)pfVar9) + 1.0);
        }
        fVar1 = fVar1 * pfVar9[7];
        goto LAB_26f05a83;
      }
      local_2c4 = local_2c4 + 9;
      local_2bc = local_2bc + 9;
      pfVar9 = pfVar9 + 9;
      pfVar10 = pfVar10 + 9;
      pfVar8 = pfVar8 + 9;
    } while (local_2c4 < 0x24);
    if (0x23f < local_2c4) {
      return 1;
    }
  }
  pfVar8 = (float *)(puVar12 + local_2c4);
  do {
    if (*local_2bc == 7) {
      iVar19 = (int)*(short *)(&DAT_26f198d8 + local_2c4 * 2 + iVar6 * 0x480);
      if (bVar4) {
        fVar1 = (*(float *)((int)pfVar8 + ((int)param_3 - (int)puVar12)) - *pfVar8) * 0.70710677;
LAB_26f05b38:
        puVar11[iVar19] = fVar1;
      }
      else {
        puVar11[iVar19] = *pfVar8;
      }
    }
    else if (bVar5) {
      iVar19 = (int)*(short *)(&DAT_26f198d8 + local_2c4 * 2 + iVar6 * 0x480);
      if (*(int *)(param_1 + 0x438c) == 0) {
        fVar1 = *(float *)((int)pfVar8 + ((int)&DAT_26f2b060 - (int)puVar12));
      }
      else {
        fVar1 = 1.0 / (*(float *)(((int)&DAT_26f29e60 - (int)puVar12) + (int)pfVar8) + 1.0);
      }
      fVar1 = fVar1 * *(float *)((int)pfVar8 + ((int)param_3 - (int)puVar12));
      goto LAB_26f05b38;
    }
    local_2c4 = local_2c4 + 1;
    pfVar8 = pfVar8 + 1;
    local_2bc = local_2bc + 1;
    if (0x23f < local_2c4) {
      return 1;
    }
  } while( true );
}



/* ===== 26f06130  FUN_26f06130  size=449 ===== */

undefined4 __fastcall FUN_26f06130(int param_1,int param_2,int param_3)

{
  float fVar1;
  int in_EAX;
  float *pfVar2;
  int iVar3;
  
  if ((*(int *)(param_2 + (in_EAX + 0x114a + param_1 * 2) * 4) == 0) ||
     (*(int *)(param_2 + (in_EAX + 0x114e + param_1 * 2) * 4) != 2)) {
    iVar3 = 0x1f;
    pfVar2 = (float *)(in_EAX * 0x900 + 0x40 + param_3);
    do {
      fVar1 = pfVar2[1];
      pfVar2[1] = fVar1 * 0.8574929 - pfVar2[2] * -0.51449573;
      pfVar2[2] = pfVar2[2] * 0.8574929 - fVar1 * 0.51449573;
      fVar1 = *pfVar2;
      *pfVar2 = fVar1 * 0.881742 - pfVar2[3] * -0.47173196;
      pfVar2[3] = pfVar2[3] * 0.881742 - fVar1 * 0.47173196;
      fVar1 = pfVar2[-1];
      pfVar2[-1] = fVar1 * 0.94962865 - pfVar2[4] * -0.31337744;
      pfVar2[4] = pfVar2[4] * 0.94962865 - fVar1 * 0.31337744;
      fVar1 = pfVar2[-2];
      pfVar2[-2] = fVar1 * 0.9833146 - pfVar2[5] * -0.1819132;
      pfVar2[5] = pfVar2[5] * 0.9833146 - fVar1 * 0.1819132;
      fVar1 = pfVar2[-3];
      pfVar2[-3] = fVar1 * 0.9955178 - pfVar2[6] * -0.09457419;
      pfVar2[6] = pfVar2[6] * 0.9955178 - fVar1 * 0.09457419;
      fVar1 = pfVar2[-4];
      pfVar2[-4] = fVar1 * 0.9991606 - pfVar2[7] * -0.040965583;
      iVar3 = iVar3 + -1;
      pfVar2[7] = pfVar2[7] * 0.9991606 - fVar1 * 0.040965583;
      fVar1 = pfVar2[-5];
      pfVar2[-5] = fVar1 * 0.9998992 - pfVar2[8] * -0.014198569;
      pfVar2[8] = pfVar2[8] * 0.9998992 - fVar1 * 0.014198569;
      fVar1 = pfVar2[-6];
      pfVar2[-6] = fVar1 * 0.99999315 - pfVar2[9] * -0.0036999746;
      pfVar2[9] = pfVar2[9] * 0.99999315 - fVar1 * 0.0036999746;
      pfVar2 = pfVar2 + 0x12;
    } while (iVar3 != 0);
  }
  return 1;
}



/* ===== 26f06300  FUN_26f06300  size=2049 ===== */

undefined4 __cdecl FUN_26f06300(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint *puStack_68;
  uint *puStack_60;
  uint *puStack_5c;
  int iStack_58;
  int iStack_c;
  
  if (*(int *)(param_1 + 0x438c) == 0) {
    *(uint *)(param_1 + 0x437c) = (uint)(*(int *)(param_1 + 0x43ac) != 3) * 8 + 9;
  }
  else {
    *(uint *)(param_1 + 0x437c) = ((*(int *)(param_1 + 0x43ac) != 3) - 1 & 0xfffffff1) + 0x20;
  }
  iVar3 = (**(code **)(param_1 + 0x2314))
                    (*(undefined4 *)(param_1 + 0x2310),*(int *)(param_1 + 0x4378) + 0x4334 + param_1
                     ,*(undefined4 *)(param_1 + 0x437c),0xffffffff);
  if (iVar3 == *(int *)(param_1 + 0x437c)) {
    *(int *)(param_1 + 9000) = *(int *)(param_1 + 9000) + *(int *)(param_1 + 0x437c);
    iVar3 = param_1 + 0x4334;
    puVar1 = (uint *)(param_1 + 0x4374);
    *(uint *)(param_1 + 0x4b7c) = (*(int *)(param_1 + 0x43ac) != 3) + 1;
    *(uint *)(param_1 + 0x4b80) = (*(int *)(param_1 + 0x438c) != 0) + 1;
    if (*(int *)(param_1 + 0x438c) == 0) {
      uVar4 = *puVar1;
      uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
      *puVar1 = *puVar1 + 8;
      *(uint *)(param_1 + 0x43e4) =
           ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) <<
           ((byte)uVar4 & 7)) >> 0x18;
      if (*(int *)(param_1 + 0x4b7c) == 1) {
        iVar8 = 1;
      }
      else {
        iVar8 = 2;
      }
    }
    else {
      uVar4 = *puVar1;
      uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
      *puVar1 = *puVar1 + 9;
      *(uint *)(param_1 + 0x43e4) =
           ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) <<
           ((byte)uVar4 & 7)) >> 0x17;
      if (*(int *)(param_1 + 0x4b7c) == 1) {
        iVar8 = 5;
      }
      else {
        iVar8 = 3;
      }
    }
    FUN_26f01000(iVar3,puVar1,iVar8);
    if ((*(int *)(param_1 + 0x438c) != 0) && (iVar8 = 0, 0 < *(int *)(param_1 + 0x4b7c))) {
      puVar10 = (uint *)(param_1 + 0x43e8);
      do {
        iVar12 = 4;
        puStack_68 = puVar10;
        do {
          uVar4 = *puVar1;
          uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
          *puVar1 = *puVar1 + 1;
          *puStack_68 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                         uVar2 << 0x18) << ((byte)uVar4 & 7)) >> 0x1f;
          puStack_68 = puStack_68 + 1;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        iVar8 = iVar8 + 1;
        puVar10 = puVar10 + 0x20;
      } while (iVar8 < *(int *)(param_1 + 0x4b7c));
    }
    iVar8 = (-(uint)(*(int *)(param_1 + 0x438c) != 0) & 0xfffffffb) + 9;
    iStack_58 = 0;
    if (0 < *(int *)(param_1 + 0x4b80)) {
      puStack_68 = (uint *)(param_1 + 0x4558);
      puVar10 = (uint *)(param_1 + 0x44f8);
      iVar12 = 0x116e;
      do {
        iVar9 = 0;
        puVar5 = puVar10;
        puVar11 = puStack_68;
        if (0 < *(int *)(param_1 + 0x4b7c)) {
          do {
            uVar4 = *puVar1;
            uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
            *puVar1 = *puVar1 + 0xc;
            puVar5[-4] = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                          uVar2 << 0x18) << ((byte)uVar4 & 7)) >> 0x14;
            uVar4 = *puVar1;
            uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
            *puVar1 = *puVar1 + 9;
            *puVar5 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                       uVar2 << 0x18) << ((byte)uVar4 & 7)) >> 0x17;
            uVar4 = *puVar1;
            uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
            *puVar1 = *puVar1 + 8;
            puVar5[4] = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                         uVar2 << 0x18) << ((byte)uVar4 & 7)) >> 0x18;
            if (iVar8 == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = *puVar1;
              uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
              *puVar1 = *puVar1 + iVar8;
              uVar4 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                       uVar2 << 0x18) << ((byte)uVar4 & 7)) >> (0x20U - (char)iVar8 & 0x1f);
            }
            puVar5[8] = uVar4;
            uVar4 = *puVar1;
            uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
            *puVar1 = *puVar1 + 1;
            uVar4 = -((int)((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                            uVar2 << 0x18) << ((byte)uVar4 & 7)) >> 0x1f);
            puVar5[0xc] = uVar4;
            if (uVar4 == 0) {
              puVar5[0x10] = 0;
              puVar5[0x14] = 0;
              puStack_60 = (uint *)0x3;
              puStack_5c = puVar11;
              do {
                uVar4 = *puVar1;
                uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
                *puVar1 = *puVar1 + 5;
                *puStack_5c = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                               uVar2 << 0x18) << ((byte)uVar4 & 7)) >> 0x1b;
                puStack_5c = puStack_5c + 1;
                puStack_60 = (uint *)((int)puStack_60 + -1);
              } while (puStack_60 != (uint *)0x0);
              uVar4 = *puVar1;
              uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
              *puVar1 = *puVar1 + 4;
              *(uint *)(iStack_c + (iVar12 + iVar9) * 4) =
                   ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18
                    ) << ((byte)uVar4 & 7)) >> 0x1c;
              uVar4 = *puVar1;
              uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
              *puVar1 = *puVar1 + 3;
              *(uint *)(iStack_c + 0x10 + (iVar12 + iVar9) * 4) =
                   ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18
                    ) << ((byte)uVar4 & 7)) >> 0x1d;
            }
            else {
              uVar4 = *puVar1;
              uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
              *puVar1 = *puVar1 + 2;
              puVar5[0x10] = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                              uVar2 << 0x18) << ((byte)uVar4 & 7)) >> 0x1e;
              uVar4 = *puVar1;
              uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
              *puVar1 = *puVar1 + 1;
              puVar5[0x14] = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                              uVar2 << 0x18) << ((byte)uVar4 & 7)) >> 0x1f;
              puStack_5c = (uint *)0x2;
              puStack_60 = puVar11;
              do {
                uVar4 = *puVar1;
                uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
                *puVar1 = *puVar1 + 5;
                *puStack_60 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                               uVar2 << 0x18) << ((byte)uVar4 & 7)) >> 0x1b;
                puStack_60 = puStack_60 + 1;
                puStack_5c = (uint *)((int)puStack_5c + -1);
              } while (puStack_5c != (uint *)0x0);
              puStack_5c = puVar11 + 0xc;
              *(undefined4 *)(iStack_c + (iVar12 + -0xba6 + iVar9) * 0xc) = 0;
              puStack_60 = (uint *)0x3;
              do {
                uVar4 = *puVar1;
                uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
                *puVar1 = *puVar1 + 3;
                *puStack_5c = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                               uVar2 << 0x18) << ((byte)uVar4 & 7)) >> 0x1d;
                puStack_5c = puStack_5c + 1;
                puStack_60 = (uint *)((int)puStack_60 + -1);
              } while (puStack_60 != (uint *)0x0);
            }
            if (*(int *)(iStack_c + 0x438c) != 0) {
              uVar4 = *puVar1;
              uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
              *puVar1 = *puVar1 + 1;
              *(uint *)(iStack_c + 0x20 + (iVar12 + iVar9) * 4) =
                   ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18
                    ) << ((byte)uVar4 & 7)) >> 0x1f;
            }
            uVar4 = *puVar1;
            uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
            *puVar1 = *puVar1 + 1;
            puVar5[0x3c] = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                            uVar2 << 0x18) << ((byte)uVar4 & 7)) >> 0x1f;
            uVar4 = *puVar1;
            uVar2 = *(uint *)(iVar3 + (uVar4 >> 3));
            *puVar1 = *puVar1 + 1;
            puVar5[0x40] = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                            uVar2 << 0x18) << ((byte)uVar4 & 7)) >> 0x1f;
            iVar9 = iVar9 + 1;
            param_1 = iStack_c;
            puVar5 = puVar5 + 1;
            puVar11 = puVar11 + 3;
          } while (iVar9 < *(int *)(iStack_c + 0x4b7c));
        }
        puVar10 = puVar10 + 2;
        puStack_68 = puStack_68 + 6;
        iStack_58 = iStack_58 + 1;
        iVar12 = iVar12 + 2;
      } while (iStack_58 < *(int *)(param_1 + 0x4b80));
    }
    iVar3 = *(int *)(param_1 + 0x438c);
    *(undefined4 *)(param_1 + 0x4b6c) =
         *(undefined4 *)(&DAT_26f1b418 + (iVar3 * 0xf + *(int *)(param_1 + 0x439c)) * 4);
    iVar8 = *(int *)(&DAT_26f1b490 +
                    (*(int *)(param_1 + 0x43a0) + (iVar3 + *(int *)(param_1 + 0x4390) * 2) * 4) * 4)
    ;
    *(int *)(param_1 + 0x4b70) = iVar8;
    if (iVar3 == 0) {
      iVar3 = 3;
    }
    else {
      iVar3 = 4;
    }
    *(int *)(param_1 + 0x4b74) = (*(int *)(param_1 + 0x4b6c) * 9 << iVar3) / iVar8;
    iVar3 = ((*(int *)(param_1 + 0x43a4) - *(int *)(param_1 + 0x4378)) - *(int *)(param_1 + 0x437c))
            + *(int *)(param_1 + 0x4b74);
    *(int *)(param_1 + 0x4b78) = iVar3;
    if (iVar3 < 0) {
      *(undefined4 *)(param_1 + 0x4b78) = 0;
    }
    return 1;
  }
  pcVar6 = "Invalid MPEG audio stream";
  puVar7 = (undefined4 *)&DAT_26f29d50;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = *(undefined2 *)pcVar6;
  return 0;
}



/* ===== 26f06b20  FUN_26f06b20  size=1804 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __cdecl FUN_26f06b20(byte *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  bool bVar9;
  float *local_363c;
  float *local_3638;
  float *local_3634;
  int local_3630;
  float *local_362c;
  int local_3628;
  int local_3624;
  int local_3620;
  int local_361c;
  byte *local_3618;
  byte *local_3614;
  int local_3610;
  uint *local_360c;
  float local_3608 [36];
  float local_3578 [540];
  undefined4 local_2d08 [36];
  float local_2c78 [1116];
  undefined1 local_1b08 [2312];
  undefined4 local_1200 [1151];
  undefined4 uStack_4;
  
  uStack_4 = 0x26f06b2a;
  iVar2 = FUN_26f07240();
  if (iVar2 == -1) {
    return 0;
  }
  iVar2 = (iVar2 - *(int *)(param_1 + 0x43e4)) * 8;
  *(int *)(param_1 + 0x4330) = iVar2;
  if ((-1 < iVar2) && (local_3624 = 0, 0 < *(int *)(param_1 + 0x4b80))) {
    local_3614 = param_1 + 0x452c;
    local_3620 = 0x114e;
    do {
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x4b7c)) {
        do {
          FUN_26f02a10(param_1,local_3624,iVar2,(int)local_1b08);
          FUN_26f01540((int)param_1,local_3624,iVar2,(int)local_1b08,(int)local_1200);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x4b7c));
      }
      FUN_26f03410((int)param_1,local_3624,local_1200,local_2d08);
      local_3618 = local_3614 + -4;
      if (((*(int *)(local_3614 + -4) == 0) || (*(int *)(local_3614 + 0xc) != 2)) &&
         ((*(int *)local_3614 == 0 || (*(int *)(local_3614 + 0x10) != 2)))) {
        local_3630 = (*(int *)(param_1 + 0x4b84) + -1) / 0x12 + 1;
        iVar2 = (*(int *)(param_1 + 0x4b88) + -1) / 0x12 + 1;
        if (local_3630 <= iVar2) {
          local_3630 = iVar2;
        }
      }
      else {
        local_3630 = 0x20;
      }
      local_3628 = 0;
      if (0 < *(int *)(param_1 + 0x4b7c)) {
        local_3634 = local_2c78;
        local_360c = (uint *)(param_1 + 0x2308);
        local_362c = (float *)(param_1 + 0x1190);
        local_3610 = 0;
        do {
          FUN_26f06130(local_3624,(int)param_1,(int)local_2d08);
          if ((*(int *)local_3618 == 0) ||
             ((local_361c = *(int *)(param_1 + (local_3620 + local_3628) * 4), local_361c == 2 &&
              (*(int *)(param_1 + (local_3620 + local_3628) * 4 + 0x10) != 0)))) {
            local_361c = 0;
LAB_26f06ce5:
            uVar6 = 0;
            pfVar7 = local_3608;
            if (DAT_26f29e50 == 0) {
              local_363c = local_3634 + -0x24;
              pfVar5 = local_362c + -0x24;
              do {
                FUN_26f084f0(local_363c,uVar6,pfVar7,pfVar5,
                             (float *)(&DAT_26f24df8 + local_361c * 0x24));
                uVar6 = uVar6 + 1;
                local_363c = local_363c + 0x12;
                pfVar7 = pfVar7 + 0x12;
                pfVar5 = pfVar5 + 0x12;
              } while ((int)uVar6 < 2);
            }
            else {
              local_363c = local_3634 + -0x24;
              pfVar5 = local_362c + -0x24;
              do {
                FUN_26f0a890((uint *)local_363c,uVar6,pfVar7,(uint *)pfVar5,
                             &DAT_26f24df8 + local_361c * 0x24);
                uVar6 = uVar6 + 1;
                local_363c = local_363c + 0x12;
                pfVar7 = pfVar7 + 0x12;
                pfVar5 = pfVar5 + 0x12;
              } while ((int)uVar6 < 2);
            }
          }
          else {
            if (local_361c != 2) goto LAB_26f06ce5;
            uVar6 = 0;
            pfVar7 = local_3608;
            if (DAT_26f29e50 == 0) {
              local_3638 = local_3634 + -0x24;
              pfVar5 = local_362c + -0x24;
              do {
                FUN_26f08d29(local_3638,uVar6,pfVar7,pfVar5);
                uVar6 = uVar6 + 1;
                local_3638 = local_3638 + 0x12;
                pfVar7 = pfVar7 + 0x12;
                pfVar5 = pfVar5 + 0x12;
              } while ((int)uVar6 < 2);
            }
            else {
              local_3638 = local_3634 + -0x24;
              pfVar5 = local_362c + -0x24;
              do {
                FUN_26f0b5ad((uint *)local_3638,uVar6,pfVar7,pfVar5);
                uVar6 = uVar6 + 1;
                local_3638 = local_3638 + 0x12;
                pfVar7 = pfVar7 + 0x12;
                pfVar5 = pfVar5 + 0x12;
              } while ((int)uVar6 < 2);
            }
          }
          uVar6 = 2;
          if ((((*(int *)local_3618 == 0) ||
               (*(int *)(param_1 + (local_3620 + local_3628) * 4) != 2)) ||
              (*(int *)(param_1 + (local_3620 + local_3628) * 4 + 0x10) == 0)) && (local_361c != 2))
          {
            if (DAT_26f29e50 == 0) {
              if (2 < local_3630) {
                pfVar7 = local_3578;
                local_363c = local_3634;
                pfVar5 = local_362c;
                do {
                  FUN_26f084f0(local_363c,uVar6,pfVar7,pfVar5,
                               (float *)(&DAT_26f24df8 + local_361c * 0x24));
                  uVar6 = uVar6 + 1;
                  local_363c = local_363c + 0x12;
                  pfVar7 = pfVar7 + 0x12;
                  pfVar5 = pfVar5 + 0x12;
                } while ((int)uVar6 < local_3630);
                goto LAB_26f06fcc;
              }
            }
            else if (2 < local_3630) {
              pfVar7 = local_3578;
              local_363c = local_3634;
              pfVar5 = local_362c;
              do {
                FUN_26f0a890((uint *)local_363c,uVar6,pfVar7,(uint *)pfVar5,
                             &DAT_26f24df8 + local_361c * 0x24);
                uVar6 = uVar6 + 1;
                local_363c = local_363c + 0x12;
                pfVar7 = pfVar7 + 0x12;
                pfVar5 = pfVar5 + 0x12;
              } while ((int)uVar6 < local_3630);
              goto LAB_26f06fcc;
            }
LAB_26f06fd1:
            local_363c = local_3608 + uVar6 * 0x12;
            iVar2 = 0x20 - uVar6;
            pfVar7 = (float *)(param_1 + (local_3610 + uVar6) * 0x48 + 0x1100);
            do {
              pfVar5 = pfVar7;
              pfVar8 = local_363c;
              for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
                *pfVar8 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                pfVar8 = pfVar8 + 1;
              }
              local_363c = local_363c + 0x12;
              iVar2 = iVar2 + -1;
              pfVar5 = pfVar7;
              for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
                *pfVar5 = 0.0;
                pfVar5 = pfVar5 + 1;
              }
              pfVar7 = pfVar7 + 0x12;
            } while (iVar2 != 0);
          }
          else {
            if (DAT_26f29e50 == 0) {
              if (2 < local_3630) {
                pfVar7 = local_3578;
                local_363c = local_3634;
                pfVar5 = local_362c;
                do {
                  FUN_26f08d29(local_363c,uVar6,pfVar7,pfVar5);
                  uVar6 = uVar6 + 1;
                  local_363c = local_363c + 0x12;
                  pfVar7 = pfVar7 + 0x12;
                  pfVar5 = pfVar5 + 0x12;
                } while ((int)uVar6 < local_3630);
                goto LAB_26f06fcc;
              }
              goto LAB_26f06fd1;
            }
            if (local_3630 < 3) goto LAB_26f06fd1;
            pfVar7 = local_3578;
            local_363c = local_3634;
            pfVar5 = local_362c;
            do {
              FUN_26f0b5ad((uint *)local_363c,uVar6,pfVar7,pfVar5);
              uVar6 = uVar6 + 1;
              local_363c = local_363c + 0x12;
              pfVar7 = pfVar7 + 0x12;
              pfVar5 = pfVar5 + 0x12;
            } while ((int)uVar6 < local_3630);
LAB_26f06fcc:
            if ((int)uVar6 < 0x20) goto LAB_26f06fd1;
          }
          local_3638 = (float *)0x0;
          do {
            uVar6 = local_360c[-2];
            uVar1 = *local_360c;
            if (DAT_26f29e50 == 0) {
              iVar2 = local_3628 * 2 + uVar1;
              FUN_26f09226((int)local_3608,0x26f1b4d0,(int)local_3638,
                           (float *)(param_1 + (iVar2 * 0x110 + uVar6) * 4),
                           (float *)(param_1 +
                                    (((uint)(uVar1 == 0) + local_3628 * 2) * 0x110 + uVar6) * 4));
            }
            else {
              iVar2 = local_3628 * 2 + uVar1;
              FUN_26f0bbcc((int)local_3608,0x26f1b4d0,(int)local_3638,
                           (undefined4 *)(param_1 + (iVar2 * 0x110 + uVar6) * 4),
                           (undefined4 *)
                           (param_1 + (((uint)(uVar1 == 0) + local_3628 * 2) * 0x110 + uVar6) * 4));
            }
            iVar4 = *(int *)(param_1 + 0x4b7c);
            if (iVar4 == 2) {
              local_363c = (float *)0x0;
            }
            else {
              local_363c = (float *)(((uint)local_3638 & 1) << 4);
            }
            pfVar7 = (float *)(param_1 + iVar2 * 0x440);
            puVar3 = (undefined2 *)
                     (*(int *)(param_1 + 0x4384) +
                      (local_3628 +
                      (((int)local_3638 >> (2U - (char)iVar4 & 0x1f)) * 0x20 + (int)local_363c) * 2)
                      * 2 + *(int *)(param_1 + 0x4380));
            bVar9 = DAT_26f29e54 == 0;
            *(undefined2 **)(param_1 + 0x4b94) = puVar3;
            if (bVar9) {
              if (DAT_26f29e50 == 0) {
                FUN_26f09ba6(pfVar7,0x26f1b560,uVar6,puVar3,iVar4 * 2,uVar1);
              }
              else {
                FUN_26f0ca7c((uint *)pfVar7,0x26f1b560,uVar6,puVar3,iVar4 * 2,uVar1);
              }
            }
            else {
              FUN_26f09f80(pfVar7,0x26f1b560,uVar6,puVar3,iVar4 * 2,uVar1);
            }
            local_360c[-2] = local_360c[-2] - 1 & 0xf;
            local_3638 = (float *)((int)local_3638 + 1);
            *local_360c = (uint)(*local_360c == 0);
          } while ((int)local_3638 < 0x12);
          local_360c = local_360c + 1;
          local_3618 = local_3618 + 4;
          local_3634 = local_3634 + 0x240;
          local_362c = local_362c + 0x240;
          local_3628 = local_3628 + 1;
          local_3610 = local_3610 + 0x20;
        } while (local_3628 < *(int *)(param_1 + 0x4b7c));
      }
      *(int *)(param_1 + 0x4384) = *(int *)(param_1 + 0x4384) + *(int *)(param_1 + 0x4b7c) * 0x480;
      local_3624 = local_3624 + 1;
      local_3614 = local_3614 + 8;
      local_3620 = local_3620 + 2;
    } while (local_3624 < *(int *)(param_1 + 0x4b80));
  }
  return 1;
}



/* ===== 26f07240  FUN_26f07240  size=189 ===== */

int FUN_26f07240(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (0x1ffb < *(int *)(unaff_EBX + 0x432c) + *(int *)(unaff_EBX + 0x4b78)) {
    puVar4 = (undefined4 *)(unaff_EBX + 0x332c);
    puVar6 = (undefined4 *)(unaff_EBX + 0x232c);
    for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    *(int *)(unaff_EBX + 0x432c) = *(int *)(unaff_EBX + 0x432c) + -0x1000;
    *(int *)(unaff_EBX + 0x4330) = *(int *)(unaff_EBX + 0x4330) + -0x8000;
  }
  iVar1 = (**(code **)(unaff_EBX + 0x2314))
                    (*(undefined4 *)(unaff_EBX + 0x2310),
                     *(int *)(unaff_EBX + 0x432c) + 0x232c + unaff_EBX,
                     *(undefined4 *)(unaff_EBX + 0x4b78),0xffffffff);
  if (iVar1 < *(int *)(unaff_EBX + 0x4b78)) {
    uVar2 = *(int *)(unaff_EBX + 0x4b78) - iVar1;
    puVar4 = (undefined4 *)(iVar1 + 0x232c + unaff_EBX);
    for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  iVar1 = *(int *)(unaff_EBX + 0x4b78);
  iVar5 = *(int *)(unaff_EBX + 0x432c) + iVar1;
  *(int *)(unaff_EBX + 9000) = *(int *)(unaff_EBX + 9000) + iVar1;
  *(int *)(unaff_EBX + 0x432c) = iVar5;
  return iVar5 - iVar1;
}



/* ===== 26f07300  FUN_26f07300  size=1485 ===== */

bool __fastcall FUN_26f07300(int param_1)

{
  uint uVar1;
  uint uVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 local_4c;
  uint local_48;
  int local_44;
  int local_40;
  uint *puStack_3c;
  uint *puStack_38;
  int iStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  if (param_1 != -1) {
    *(int *)(in_EAX + 9000) = param_1;
  }
  local_40 = *(int *)(in_EAX + 9000);
  local_44 = -1;
  local_48 = 0;
  local_4c = 0;
  iVar4 = local_40;
LAB_26f07340:
  do {
    do {
      if (0x1000 < (uint)(*(int *)(in_EAX + 9000) - iVar4)) {
LAB_26f07804:
        if (local_44 == 2) {
          pcVar5 = "MPEG Layer 2 files not supported";
          pcVar6 = &DAT_26f29d50;
          for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
            *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            pcVar6 = pcVar6 + 4;
          }
          *pcVar6 = *pcVar5;
          return false;
        }
        if (local_44 != 3) {
          if (local_44 == 0) {
            pcVar5 = "Undefined/reserved MPEG layer not supported";
            puVar7 = (undefined4 *)&DAT_26f29d50;
            for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar7 = *(undefined4 *)pcVar5;
              pcVar5 = pcVar5 + 4;
              puVar7 = puVar7 + 1;
            }
            return false;
          }
          pcVar5 = "MPEG audio header not found or is badly formatted";
          puVar7 = (undefined4 *)&DAT_26f29d50;
          for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar7 = *(undefined4 *)pcVar5;
            pcVar5 = pcVar5 + 4;
            puVar7 = puVar7 + 1;
          }
          *(undefined2 *)puVar7 = *(undefined2 *)pcVar5;
          return false;
        }
        pcVar5 = "MPEG Layer 1 files not supported";
        pcVar6 = &DAT_26f29d50;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar6 = pcVar6 + 4;
        }
        *pcVar6 = *pcVar5;
        return false;
      }
      iVar3 = (**(code **)(in_EAX + 0x2314))
                        (*(undefined4 *)(in_EAX + 0x2310),(int)&local_4c + 3,1,param_1);
      if (iVar3 < 1) {
        return false;
      }
      local_48 = local_48 >> 8 | local_4c;
      param_1 = -1;
      *(int *)(in_EAX + 9000) = *(int *)(in_EAX + 9000) + 1;
    } while ((local_48 & 0xe0ff) != 0xe0ff);
    puStack_38 = (uint *)(in_EAX + 0x4334);
    puStack_3c = (uint *)(in_EAX + 0x4374);
    *puStack_38 = local_48;
    *puStack_3c = 0xb;
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 1;
    iStack_34 = -((int)((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 |
                        uVar2 << 0x18) << ((byte)uVar1 & 7)) >> 0x1f);
    *(uint *)(in_EAX + 0x4390) = (uint)(iStack_34 == 0);
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 1;
    uStack_30 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18)
                << ((byte)uVar1 & 7)) >> 0x1f;
    *(uint *)(in_EAX + 0x438c) = uStack_30;
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 2;
    uStack_2c = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18)
                << ((byte)uVar1 & 7)) >> 0x1e;
    *(uint *)(in_EAX + 0x4394) = uStack_2c;
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 1;
    uStack_28 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18)
                << ((byte)uVar1 & 7)) >> 0x1f;
    *(uint *)(in_EAX + 0x4398) = uStack_28;
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 4;
    uStack_24 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18)
                << ((byte)uVar1 & 7)) >> 0x1c;
    *(uint *)(in_EAX + 0x439c) = uStack_24;
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 2;
    uStack_20 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18)
                << ((byte)uVar1 & 7)) >> 0x1e;
    *(uint *)(in_EAX + 0x43a0) = uStack_20;
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 1;
    uStack_1c = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18)
                << ((byte)uVar1 & 7)) >> 0x1f;
    *(uint *)(in_EAX + 0x43a4) = uStack_1c;
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 1;
    uStack_18 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18)
                << ((byte)uVar1 & 7)) >> 0x1f;
    *(uint *)(in_EAX + 0x43a8) = uStack_18;
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 2;
    uStack_14 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18)
                << ((byte)uVar1 & 7)) >> 0x1e;
    *(uint *)(in_EAX + 0x43ac) = uStack_14;
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 2;
    uStack_10 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18)
                << ((byte)uVar1 & 7)) >> 0x1e;
    *(uint *)(in_EAX + 0x43b0) = uStack_10;
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 1;
    uStack_c = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) <<
               ((byte)uVar1 & 7)) >> 0x1f;
    *(uint *)(in_EAX + 0x43b4) = uStack_c;
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 1;
    uStack_8 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) <<
               ((byte)uVar1 & 7)) >> 0x1f;
    *(uint *)(in_EAX + 0x43b8) = uStack_8;
    uVar1 = *puStack_3c;
    uVar2 = *(uint *)((int)puStack_38 + (uVar1 >> 3));
    *puStack_3c = *puStack_3c + 2;
    uStack_4 = ((uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18) <<
               ((byte)uVar1 & 7)) >> 0x1e;
    *(uint *)(in_EAX + 0x43bc) = uStack_4;
    iVar3 = local_44;
    iVar4 = local_40;
    if (((*(int *)(in_EAX + 0x439c) != 0xf) && (*(int *)(in_EAX + 0x43a0) != 3)) &&
       (iVar3 = *(int *)(in_EAX + 0x4394), *(int *)(in_EAX + 0x4394) == 1)) {
      if (*(int *)(in_EAX + 0x43c0) == 0) {
        *(undefined4 *)(in_EAX + 0x43c8) = *(undefined4 *)(in_EAX + 0x4390);
        *(int *)(in_EAX + 0x43c4) = *(int *)(in_EAX + 0x438c);
        *(undefined4 *)(in_EAX + 0x43cc) = *(undefined4 *)(in_EAX + 0x4394);
        *(undefined4 *)(in_EAX + 0x43d0) = *(undefined4 *)(in_EAX + 0x4398);
        *(undefined4 *)(in_EAX + 0x43d4) = *(undefined4 *)(in_EAX + 0x43a0);
        *(undefined4 *)(in_EAX + 0x43c0) = 1;
        *(undefined4 *)(in_EAX + 0x43d8) = *(undefined4 *)(in_EAX + 0x43ac);
        *(undefined4 *)(in_EAX + 0x43dc) = *(undefined4 *)(in_EAX + 0x43b4);
        *(undefined4 *)(in_EAX + 0x43e0) = *(undefined4 *)(in_EAX + 0x43b8);
      }
      else if (((*(int *)(in_EAX + 0x438c) != *(int *)(in_EAX + 0x43c4)) ||
               (*(int *)(in_EAX + 0x4390) != *(int *)(in_EAX + 0x43c8))) ||
              ((*(int *)(in_EAX + 0x43cc) != 1 ||
               (*(int *)(in_EAX + 0x43a0) != *(int *)(in_EAX + 0x43d4))))) {
        param_1 = -1;
        goto LAB_26f07340;
      }
      *(undefined4 *)(in_EAX + 0x4378) = 4;
      if (*(int *)(in_EAX + 0x4398) == 0) {
        iVar4 = (**(code **)(in_EAX + 0x2314))
                          (*(undefined4 *)(in_EAX + 0x2310),in_EAX + 0x4338,2,0xffffffff);
        if (iVar4 < 1) goto LAB_26f07804;
        *(int *)(in_EAX + 9000) = *(int *)(in_EAX + 9000) + 2;
        *(int *)(in_EAX + 0x4374) = *(int *)(in_EAX + 0x4374) + 0x10;
        *(undefined4 *)(in_EAX + 0x4378) = 6;
      }
      *(code **)(in_EAX + 0x4b9c) = FUN_26f06b20;
      *(code **)(in_EAX + 0x4ba0) = FUN_26f06300;
      iVar4 = FUN_26f06300(in_EAX);
      return iVar4 != 0;
    }
    local_44 = iVar3;
    param_1 = -1;
  } while( true );
}



/* ===== 26f07bd0  FUN_26f07bd0  size=43 ===== */

undefined4 FUN_26f07bd0(int param_1)

{
  if (*(int *)(param_1 + 0x4380) != 0) {
    _AIL_mem_free_lock_4(*(int *)(param_1 + 0x4380));
    *(undefined4 *)(param_1 + 0x4380) = 0;
  }
  _AIL_mem_free_lock_4(param_1);
  return 0;
}



/* ===== 26f07d50  FUN_26f07d50  size=570 ===== */

float FUN_26f07d50(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float local_40 [16];
  
  local_40[0] = 3.08986e-41;
  local_40[3] = 3.08986e-41;
  local_40[4] = 6.17973e-41;
  local_40[7] = 6.17973e-41;
  local_40[0xc] = 6.17973e-41;
  local_40[0xf] = 6.17973e-41;
  local_40[1] = 3.36312e-41;
  local_40[2] = 2.24208e-41;
  local_40[5] = 6.72623e-41;
  local_40[6] = 4.48416e-41;
  local_40[8] = 1.54493e-41;
  local_40[9] = 1.68156e-41;
  local_40[10] = 1.12104e-41;
  local_40[0xb] = 1.54493e-41;
  local_40[0xd] = 6.72623e-41;
  local_40[0xe] = 4.48416e-41;
  switch(param_2) {
  case 4:
    return *(float *)(param_1 + 0x4b6c);
  case 5:
  case 9:
    return local_40[*(int *)(param_1 + 0x43a0) +
                    (*(int *)(param_1 + 0x438c) + *(int *)(param_1 + 0x4390) * 2) * 4];
  case 6:
    iVar3 = ((int)local_40[*(int *)(param_1 + 0x43a0) +
                           (*(int *)(param_1 + 0x438c) + *(int *)(param_1 + 0x4390) * 2) * 4] *
             *(int *)(param_1 + 0x4b7c) * 0x10) / *(int *)(param_1 + 0x4b6c);
    iVar4 = 1;
    if (0 < iVar3) {
      iVar4 = iVar3;
    }
    return (float)(0x10 / (longlong)iVar4);
  case 7:
    return *(float *)(param_1 + 0x4b7c);
  case 8:
    return (float)((int)local_40[*(int *)(param_1 + 0x43a0) +
                                 (*(int *)(param_1 + 0x438c) + *(int *)(param_1 + 0x4390) * 2) * 4]
                   * *(int *)(param_1 + 0x4b7c) * 0x10);
  case 10:
    return 2.24208e-44;
  case 0xb:
    return *(float *)(param_1 + 0x4b7c);
  case 0xc:
    return *(float *)(param_1 + 9000);
  case 0xd:
    break;
  case 0xe:
    return 5.73972e-42;
  case 0xf:
    return (float)(2 - *(int *)(param_1 + 0x438c));
  case 0x10:
    return (float)(4 - *(int *)(param_1 + 0x4394));
  case 0x11:
    return *(float *)(param_1 + 0x231c);
  case 0x12:
    return *(float *)(param_1 + 0x2320);
  case 0x13:
    return *(float *)(param_1 + 0x2324);
  default:
    return -NAN;
  }
  iVar4 = *(int *)(param_1 + 9000);
  if ((iVar4 != 0) && (iVar3 = *(int *)(param_1 + 0x2318), iVar3 != 0)) {
    fVar1 = (float)iVar4;
    if (iVar4 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)iVar3;
    if (iVar3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    return (fVar1 * 100.0) / fVar2;
  }
  return 0.0;
}



/* ===== 26f08030  _RIB_Main@8  size=1170 ===== */

undefined4 _RIB_Main_8(undefined4 param_1,int param_2)

{
  undefined4 local_200;
  char *local_1fc;
  undefined1 *local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined *local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  char *local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  char *local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  char *local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  char *local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  char *local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  char *local_18c;
  undefined1 *local_188;
  undefined4 local_184;
  undefined4 local_180;
  char *local_17c;
  undefined1 *local_178;
  undefined4 local_174;
  undefined4 local_170;
  char *local_16c;
  undefined1 *local_168;
  undefined4 local_164;
  undefined4 local_160;
  char *local_15c;
  undefined1 *local_158;
  undefined4 local_154;
  undefined4 local_150;
  char *local_14c;
  undefined1 *local_148;
  undefined4 local_144;
  undefined4 local_140;
  char *local_13c;
  code *local_138;
  undefined4 local_134;
  undefined4 local_130;
  char *local_12c;
  undefined1 *local_128;
  undefined4 local_124;
  undefined4 local_120;
  char *local_11c;
  undefined1 *local_118;
  undefined4 local_114;
  undefined4 local_110;
  char *local_10c;
  code *local_108;
  undefined4 local_104;
  undefined4 local_100;
  char *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  char *local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  char *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  char *local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  char *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  char *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  char *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  char *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  char *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  char *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  char *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  char *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x8030  1  _RIB_Main@8 */
  local_1d4 = 3;
  local_198 = 3;
  local_200 = 0;
  local_1fc = "PROVIDER_query_attribute";
  local_1f8 = &LAB_26f078e0;
  local_1f4 = 0;
  local_1f0 = 1;
  local_1ec = &DAT_26f1f20c;
  local_1e8 = 0xffffff9c;
  local_1e4 = 7;
  local_1e0 = 1;
  local_1dc = "Version";
  local_1d8 = 0xffffff9b;
  local_1d0 = 1;
  local_1cc = "Input file types";
  local_1c8 = 0;
  local_1c4 = 7;
  local_1c0 = 1;
  local_1bc = "Input wave tag";
  local_1b8 = 1;
  local_1b4 = 2;
  local_1b0 = 1;
  local_1ac = "Output file types";
  local_1a8 = 2;
  local_1a4 = 7;
  local_1a0 = 1;
  local_19c = "Maximum frame size";
  local_194 = 2;
  local_190 = 0;
  local_18c = "ASI_startup";
  local_188 = &LAB_26f079e0;
  local_184 = 0;
  local_180 = 0;
  local_17c = "ASI_error";
  local_178 = &LAB_26f079c0;
  local_174 = 0;
  local_170 = 0;
  local_16c = "ASI_shutdown";
  local_168 = &LAB_26f07a40;
  local_164 = 0;
  local_160 = 0;
  local_15c = "ASI_stream_open";
  local_158 = &LAB_26f07a90;
  local_154 = 0;
  local_150 = 0;
  local_14c = "ASI_stream_process";
  local_148 = &LAB_26f07c00;
  local_144 = 0;
  local_140 = 0;
  local_13c = "ASI_stream_attribute";
  local_138 = FUN_26f07d50;
  local_134 = 0;
  local_130 = 0;
  local_12c = "ASI_stream_set_preference";
  local_128 = &LAB_26f07fd0;
  local_124 = 0;
  local_120 = 0;
  local_11c = "ASI_stream_seek";
  local_118 = &LAB_26f07cf0;
  local_114 = 0;
  local_110 = 0;
  local_10c = "ASI_stream_close";
  local_108 = FUN_26f07bd0;
  local_104 = 0;
  local_100 = 1;
  local_fc = "Input bit rate";
  local_f8 = 4;
  local_f4 = 2;
  local_f0 = 1;
  local_ec = "Input sample rate";
  local_e8 = 5;
  local_e4 = 2;
  local_e0 = 1;
  local_d4 = 2;
  local_c4 = 2;
  local_b4 = 2;
  local_a4 = 2;
  local_94 = 2;
  local_84 = 2;
  local_74 = 2;
  local_54 = 2;
  local_44 = 2;
  local_34 = 2;
  local_30 = 2;
  local_24 = 2;
  local_20 = 2;
  local_14 = 2;
  local_10 = 2;
  local_4 = 2;
  local_dc = "Input sample width";
  local_d8 = 6;
  local_d0 = 1;
  local_cc = "Input channels";
  local_c8 = 7;
  local_c0 = 1;
  local_bc = "Output bit rate";
  local_b8 = 8;
  local_b0 = 1;
  local_ac = "Output sample rate";
  local_a8 = 9;
  local_a0 = 1;
  local_9c = "Output sample width";
  local_98 = 10;
  local_90 = 1;
  local_8c = "Output channels";
  local_88 = 0xb;
  local_80 = 1;
  local_7c = "Position";
  local_78 = 0xc;
  local_70 = 1;
  local_6c = "Percent done";
  local_68 = 0xd;
  local_64 = 5;
  local_60 = 1;
  local_5c = "Minimum input block size";
  local_58 = 0xe;
  local_50 = 1;
  local_4c = "MPEG version";
  local_48 = 0xf;
  local_40 = 1;
  local_3c = "MPEG layer";
  local_38 = 0x10;
  local_2c = "Requested sample rate";
  local_28 = 0x11;
  local_1c = "Requested bit width";
  local_18 = 0x12;
  local_c = "Requested # of channels";
  local_8 = 0x13;
  if (param_2 != 0) {
    RIB_register_interface(param_1,"ASI codec",10,&local_200);
    RIB_register_interface(param_1,"ASI stream",0x16,&local_160);
    return 1;
  }
  RIB_unregister_interface(param_1,0,0,0);
  return 1;
}



/* ===== 26f084d0  FUN_26f084d0  size=26 ===== */

undefined4 FUN_26f084d0(HMODULE param_1,int param_2)

{
  if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
  }
  return 1;
}



/* ===== 26f084f0  FUN_26f084f0  size=2105 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26f084f0(float *param_1,uint param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  param_1[0x11] = param_1[0x11] + param_1[0x10];
  param_1[0x10] = param_1[0x10] + param_1[0xf];
  param_1[0xf] = param_1[0xf] + param_1[0xe];
  param_1[0xe] = param_1[0xe] + param_1[0xd];
  param_1[0xd] = param_1[0xd] + param_1[0xc];
  param_1[0xc] = param_1[0xc] + param_1[0xb];
  param_1[0xb] = param_1[0xb] + param_1[10];
  param_1[10] = param_1[10] + param_1[9];
  param_1[9] = param_1[9] + param_1[8];
  param_1[8] = param_1[8] + param_1[7];
  param_1[7] = param_1[7] + param_1[6];
  param_1[6] = param_1[6] + param_1[5];
  param_1[5] = param_1[5] + param_1[4];
  param_1[4] = param_1[4] + param_1[3];
  param_1[3] = param_1[3] + param_1[2];
  param_1[2] = param_1[2] + param_1[1];
  param_1[1] = param_1[1] + *param_1;
  param_1[0x11] = param_1[0x11] + param_1[0xf];
  param_1[0xf] = param_1[0xf] + param_1[0xd];
  param_1[0xd] = param_1[0xd] + param_1[0xb];
  param_1[0xb] = param_1[0xb] + param_1[9];
  param_1[9] = param_1[9] + param_1[7];
  param_1[7] = param_1[7] + param_1[5];
  param_1[5] = param_1[5] + param_1[3];
  param_1[3] = param_1[3] + param_1[1];
  fVar5 = *param_1 + *param_1;
  fVar3 = fVar5 + param_1[0xc];
  fVar1 = fVar3 + param_1[8] * _DAT_26f24094 + param_1[4] * _DAT_26f24090 +
          param_1[0x10] * _DAT_26f24098;
  fVar7 = fVar3 + param_1[8] * _DAT_26f240a0 + param_1[4] * _DAT_26f2409c +
          param_1[0x10] * _DAT_26f240a4;
  fVar8 = fVar3 + param_1[8] * _DAT_26f240ac + param_1[4] * _DAT_26f240a8 +
          param_1[0x10] * _DAT_26f240b0;
  fVar5 = ((((fVar5 + param_1[4]) - param_1[8]) - param_1[0xc]) - param_1[0xc]) - param_1[0x10];
  fVar3 = (((*param_1 - param_1[4]) + param_1[8]) - param_1[0xc]) + param_1[0x10];
  fVar6 = -(param_1[6] * _DAT_26f240b4);
  fVar9 = param_1[6] * _DAT_26f240b4 + param_1[10] * _DAT_26f240bc + param_1[2] * _DAT_26f240b8 +
          param_1[0xe] * _DAT_26f240c0;
  fVar10 = fVar6 + param_1[10] * _DAT_26f240c8 + param_1[2] * _DAT_26f240c4 +
           param_1[0xe] * _DAT_26f240cc;
  fVar11 = fVar6 + param_1[10] * _DAT_26f240d4 + param_1[2] * _DAT_26f240d0 +
           param_1[0xe] * _DAT_26f240d8;
  fVar12 = ((param_1[2] - param_1[10]) - param_1[0xe]) * _DAT_26f240b4;
  fVar6 = param_1[1] + param_1[1];
  fVar4 = fVar6 + param_1[0xd];
  fVar2 = fVar4 + param_1[9] * _DAT_26f24094 + param_1[5] * _DAT_26f24090 +
          param_1[0x11] * _DAT_26f24098;
  fVar13 = fVar4 + param_1[9] * _DAT_26f240a0 + param_1[5] * _DAT_26f2409c +
           param_1[0x11] * _DAT_26f240a4;
  fVar4 = fVar4 + param_1[9] * _DAT_26f240ac + param_1[5] * _DAT_26f240a8 +
          param_1[0x11] * _DAT_26f240b0;
  fVar6 = ((((fVar6 + param_1[5]) - param_1[9]) - param_1[0xd]) - param_1[0xd]) - param_1[0x11];
  fVar14 = -(param_1[7] * _DAT_26f240b4);
  fVar15 = param_1[7] * _DAT_26f240b4 + param_1[0xb] * _DAT_26f240bc + param_1[3] * _DAT_26f240b8 +
           param_1[0xf] * _DAT_26f240c0;
  fVar16 = fVar14 + param_1[0xb] * _DAT_26f240c8 + param_1[3] * _DAT_26f240c4 +
           param_1[0xf] * _DAT_26f240cc;
  fVar14 = fVar14 + param_1[0xb] * _DAT_26f240d4 + param_1[3] * _DAT_26f240d0 +
           param_1[0xf] * _DAT_26f240d8;
  fVar17 = ((param_1[3] - param_1[0xb]) - param_1[0xf]) * _DAT_26f240b4;
  fVar19 = fVar1 + fVar9;
  fVar18 = (fVar2 + fVar15) * _DAT_26f240e0;
  fVar20 = (fVar19 + fVar18) * _DAT_26f240e4;
  fVar18 = (fVar19 - fVar18) * _DAT_26f240e8;
  fVar21 = fVar5 + fVar12;
  fVar19 = (fVar6 + fVar17) * _DAT_26f240ec;
  fVar22 = (fVar21 + fVar19) * _DAT_26f240f0;
  fVar19 = (fVar21 - fVar19) * _DAT_26f240f4;
  fVar23 = fVar7 + fVar10;
  fVar21 = (fVar13 + fVar16) * _DAT_26f240f8;
  fVar24 = (fVar23 + fVar21) * _DAT_26f240fc;
  fVar21 = (fVar23 - fVar21) * _DAT_26f24100;
  fVar25 = fVar8 + fVar11;
  fVar23 = (fVar4 + fVar14) * _DAT_26f24104;
  fVar26 = (fVar25 + fVar23) * _DAT_26f24108;
  fVar23 = (fVar25 - fVar23) * _DAT_26f2410c;
  fVar8 = fVar8 - fVar11;
  fVar4 = (fVar4 - fVar14) * _DAT_26f24110;
  fVar11 = (fVar8 + fVar4) * _DAT_26f24114;
  fVar4 = (fVar8 - fVar4) * _DAT_26f24118;
  fVar7 = fVar7 - fVar10;
  fVar8 = (fVar13 - fVar16) * _DAT_26f2411c;
  fVar10 = (fVar7 + fVar8) * _DAT_26f24120;
  fVar7 = (fVar7 - fVar8) * _DAT_26f24124;
  fVar5 = fVar5 - fVar12;
  fVar6 = (fVar6 - fVar17) * _DAT_26f24128;
  fVar8 = (fVar5 + fVar6) * _DAT_26f2412c;
  fVar5 = (fVar5 - fVar6) * _DAT_26f24130;
  fVar1 = fVar1 - fVar9;
  fVar6 = (fVar2 - fVar15) * _DAT_26f24134;
  fVar9 = (fVar1 + fVar6) * _DAT_26f24138;
  fVar6 = (fVar1 - fVar6) * _DAT_26f2413c;
  fVar1 = ((((param_1[1] - param_1[5]) + param_1[9]) - param_1[0xd]) + param_1[0x11]) *
          _DAT_26f24140;
  fVar12 = (fVar3 + fVar1) * _DAT_26f24144;
  fVar3 = (fVar3 - fVar1) * _DAT_26f24148;
  if ((param_2 & 1) == 0) {
    fVar1 = *param_5;
    fVar2 = *param_4;
    param_3[1] = -fVar5 * param_5[1] + param_4[1];
    *param_3 = -fVar6 * fVar1 + fVar2;
    fVar1 = param_5[2];
    fVar2 = param_4[2];
    param_3[3] = -fVar4 * param_5[3] + param_4[3];
    param_3[2] = -fVar7 * fVar1 + fVar2;
    fVar1 = param_5[4];
    fVar2 = param_4[4];
    param_3[5] = -fVar23 * param_5[5] + param_4[5];
    param_3[4] = -fVar3 * fVar1 + fVar2;
    fVar1 = param_5[6];
    fVar2 = param_4[6];
    param_3[7] = -fVar19 * param_5[7] + param_4[7];
    param_3[6] = -fVar21 * fVar1 + fVar2;
    fVar1 = param_5[8];
    fVar2 = param_4[8];
    param_3[9] = fVar18 * param_5[9] + param_4[9];
    param_3[8] = -fVar18 * fVar1 + fVar2;
    fVar1 = param_5[10];
    fVar2 = param_4[10];
    param_3[0xb] = fVar21 * param_5[0xb] + param_4[0xb];
    param_3[10] = fVar19 * fVar1 + fVar2;
    fVar1 = param_5[0xc];
    fVar2 = param_4[0xc];
    param_3[0xd] = fVar3 * param_5[0xd] + param_4[0xd];
    param_3[0xc] = fVar23 * fVar1 + fVar2;
    fVar3 = param_5[0xe];
    fVar1 = param_4[0xe];
    param_3[0xf] = fVar7 * param_5[0xf] + param_4[0xf];
    param_3[0xe] = fVar4 * fVar3 + fVar1;
    fVar3 = param_5[0x10];
    fVar4 = param_4[0x10];
    param_3[0x11] = fVar6 * param_5[0x11] + param_4[0x11];
    param_3[0x10] = fVar5 * fVar3 + fVar4;
  }
  else {
    fVar1 = *param_5;
    fVar2 = *param_4;
    param_3[1] = fVar5 * param_5[1] - param_4[1];
    *param_3 = -fVar6 * fVar1 + fVar2;
    fVar1 = param_5[2];
    fVar2 = param_4[2];
    param_3[3] = fVar4 * param_5[3] - param_4[3];
    param_3[2] = -fVar7 * fVar1 + fVar2;
    fVar1 = param_5[4];
    fVar2 = param_4[4];
    param_3[5] = fVar23 * param_5[5] - param_4[5];
    param_3[4] = -fVar3 * fVar1 + fVar2;
    fVar1 = param_5[6];
    fVar2 = param_4[6];
    param_3[7] = fVar19 * param_5[7] - param_4[7];
    param_3[6] = -fVar21 * fVar1 + fVar2;
    fVar1 = param_5[8];
    fVar2 = param_4[8];
    param_3[9] = -fVar18 * param_5[9] - param_4[9];
    param_3[8] = -fVar18 * fVar1 + fVar2;
    fVar1 = param_5[10];
    fVar2 = param_4[10];
    param_3[0xb] = -fVar21 * param_5[0xb] - param_4[0xb];
    param_3[10] = fVar19 * fVar1 + fVar2;
    fVar1 = param_5[0xc];
    fVar2 = param_4[0xc];
    param_3[0xd] = -fVar3 * param_5[0xd] - param_4[0xd];
    param_3[0xc] = fVar23 * fVar1 + fVar2;
    fVar3 = param_5[0xe];
    fVar1 = param_4[0xe];
    param_3[0xf] = -fVar7 * param_5[0xf] - param_4[0xf];
    param_3[0xe] = fVar4 * fVar3 + fVar1;
    fVar3 = param_5[0x10];
    fVar4 = param_4[0x10];
    param_3[0x11] = -fVar6 * param_5[0x11] - param_4[0x11];
    param_3[0x10] = fVar5 * fVar3 + fVar4;
  }
  fVar5 = param_5[0x12];
  param_4[1] = fVar8 * param_5[0x13];
  *param_4 = fVar9 * fVar5;
  fVar5 = param_5[0x14];
  param_4[3] = fVar11 * param_5[0x15];
  param_4[2] = fVar10 * fVar5;
  fVar5 = param_5[0x16];
  param_4[5] = fVar26 * param_5[0x17];
  param_4[4] = fVar12 * fVar5;
  fVar5 = param_5[0x18];
  param_4[7] = fVar22 * param_5[0x19];
  param_4[6] = fVar24 * fVar5;
  fVar5 = param_5[0x1a];
  param_4[9] = fVar20 * param_5[0x1b];
  param_4[8] = fVar20 * fVar5;
  fVar5 = param_5[0x1c];
  param_4[0xb] = fVar24 * param_5[0x1d];
  param_4[10] = fVar22 * fVar5;
  fVar5 = param_5[0x1e];
  param_4[0xd] = fVar12 * param_5[0x1f];
  param_4[0xc] = fVar26 * fVar5;
  fVar5 = param_5[0x20];
  param_4[0xf] = fVar10 * param_5[0x21];
  param_4[0xe] = fVar11 * fVar5;
  fVar5 = param_5[0x22];
  param_4[0x11] = fVar9 * param_5[0x23];
  param_4[0x10] = fVar8 * fVar5;
  return;
}



/* ===== 26f08d29  FUN_26f08d29  size=1277 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_26f08d29(float *param_1,uint param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 *puVar9;
  undefined1 local_d8 [24];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float *local_8;
  
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  puVar9 = local_d8;
  local_8 = param_1 + 0x12;
  do {
    fVar1 = param_1[4];
    param_1[4] = param_1[4] + param_1[3];
    param_1[5] = param_1[5] + fVar1;
    fVar1 = param_1[2];
    param_1[2] = param_1[2] + param_1[1];
    param_1[3] = param_1[3] + fVar1;
    param_1[5] = param_1[5] + param_1[3];
    param_1[1] = param_1[1] + *param_1;
    param_1[3] = param_1[3] + param_1[1];
    fVar1 = *param_1 + param_1[4] * _DAT_26f24030;
    fVar2 = fVar1 + param_1[2] * _DAT_26f24034;
    fVar1 = fVar1 - param_1[2] * _DAT_26f24034;
    fVar3 = param_1[1] + param_1[5] * _DAT_26f24030;
    fVar5 = (param_1[1] - param_1[5]) * _DAT_26f2403c;
    fVar4 = (fVar3 - param_1[3] * _DAT_26f24034) * _DAT_26f24038;
    fVar3 = (fVar3 + param_1[3] * _DAT_26f24034) * _DAT_26f24040;
    fVar7 = ((*param_1 - param_1[4]) + fVar5) * _DAT_26f24048;
    fVar6 = (fVar2 + fVar3) * _DAT_26f24044;
    fVar8 = (fVar1 + fVar4) * _DAT_26f2404c;
    fVar3 = (fVar2 - fVar3) * _DAT_26f24058;
    fVar2 = ((*param_1 - param_1[4]) - fVar5) * _DAT_26f24054;
    local_24 = _DAT_26f24060 * fVar6;
    local_28 = _DAT_26f2405c * fVar6;
    local_20 = _DAT_26f24068 * fVar7;
    local_2c = _DAT_26f24064 * fVar7;
    local_1c = _DAT_26f24070 * fVar8;
    local_30 = _DAT_26f2406c * fVar8;
    local_44 = _DAT_26f24078 * fVar2;
    fVar1 = _DAT_26f24074 * (fVar1 - fVar4) * _DAT_26f24050;
    local_3c = _DAT_26f24080 * fVar3;
    local_40 = _DAT_26f2407c * fVar3;
    local_34 = _DAT_26f24088 * fVar1;
    local_38 = _DAT_26f24084 * fVar2;
    fVar1 = _DAT_26f2408c * fVar1;
    local_48 = fVar1;
    *(float *)(puVar9 + 0x1c) = *(float *)(puVar9 + 0x1c) + local_44;
    *(float *)(puVar9 + 0x18) = *(float *)(puVar9 + 0x18) + fVar1;
    *(float *)(puVar9 + 0x24) = *(float *)(puVar9 + 0x24) + local_3c;
    *(float *)(puVar9 + 0x20) = *(float *)(puVar9 + 0x20) + local_40;
    *(float *)(puVar9 + 0x2c) = *(float *)(puVar9 + 0x2c) + local_34;
    *(float *)(puVar9 + 0x28) = *(float *)(puVar9 + 0x28) + local_38;
    *(float *)(puVar9 + 0x34) = *(float *)(puVar9 + 0x34) + local_2c;
    *(float *)(puVar9 + 0x30) = *(float *)(puVar9 + 0x30) + local_30;
    *(float *)(puVar9 + 0x3c) = *(float *)(puVar9 + 0x3c) + local_24;
    *(float *)(puVar9 + 0x38) = *(float *)(puVar9 + 0x38) + local_28;
    *(float *)(puVar9 + 0x44) = *(float *)(puVar9 + 0x44) + local_1c;
    *(float *)(puVar9 + 0x40) = *(float *)(puVar9 + 0x40) + local_20;
    param_1 = param_1 + 6;
    puVar9 = puVar9 + 0x18;
  } while (param_1 != local_8);
  if ((param_2 & 1) == 0) {
    *param_3 = *param_4 + 0.0;
    param_3[1] = param_4[1] + 0.0;
    param_3[2] = param_4[2] + 0.0;
    param_3[3] = param_4[3] + 0.0;
    param_3[4] = param_4[4] + 0.0;
    param_3[5] = param_4[5] + 0.0;
    param_3[6] = (float)local_c0 + param_4[6];
    param_3[7] = local_c0._4_4_ + param_4[7];
    param_3[8] = (float)local_b8 + param_4[8];
    param_3[9] = local_b8._4_4_ + param_4[9];
    param_3[10] = (float)local_b0 + param_4[10];
    param_3[0xb] = local_b0._4_4_ + param_4[0xb];
    param_3[0xc] = (float)local_a8 + param_4[0xc];
    param_3[0xd] = local_a8._4_4_ + param_4[0xd];
    param_3[0xe] = (float)local_a0 + param_4[0xe];
    param_3[0xf] = local_a0._4_4_ + param_4[0xf];
    param_3[0x10] = (float)local_98 + param_4[0x10];
    param_3[0x11] = local_98._4_4_ + param_4[0x11];
  }
  else {
    *param_3 = *param_4 + 0.0;
    param_3[1] = -0.0 - param_4[1];
    param_3[2] = param_4[2] + 0.0;
    param_3[3] = -0.0 - param_4[3];
    param_3[4] = param_4[4] + 0.0;
    param_3[5] = -0.0 - param_4[5];
    param_3[6] = (float)local_c0 + param_4[6];
    param_3[7] = -local_c0._4_4_ - param_4[7];
    param_3[8] = (float)local_b8 + param_4[8];
    param_3[9] = -local_b8._4_4_ - param_4[9];
    param_3[10] = (float)local_b0 + param_4[10];
    param_3[0xb] = -local_b0._4_4_ - param_4[0xb];
    param_3[0xc] = (float)local_a8 + param_4[0xc];
    param_3[0xd] = -local_a8._4_4_ - param_4[0xd];
    param_3[0xe] = (float)local_a0 + param_4[0xe];
    param_3[0xf] = -local_a0._4_4_ - param_4[0xf];
    param_3[0x10] = (float)local_98 + param_4[0x10];
    param_3[0x11] = -local_98._4_4_ - param_4[0x11];
  }
  *param_4 = (float)local_90;
  param_4[1] = local_90._4_4_;
  param_4[2] = (float)local_88;
  param_4[3] = local_88._4_4_;
  param_4[4] = (float)local_80;
  param_4[5] = local_80._4_4_;
  param_4[6] = (float)local_78;
  param_4[7] = local_78._4_4_;
  param_4[8] = (float)local_70;
  param_4[9] = local_70._4_4_;
  param_4[10] = (float)local_68;
  param_4[0xb] = local_68._4_4_;
  param_4[0xc] = (float)local_60;
  param_4[0xd] = local_60._4_4_;
  param_4[0xe] = (float)local_58;
  param_4[0xf] = local_58._4_4_;
  param_4[0x10] = (float)local_50;
  param_4[0x11] = local_50._4_4_;
  return;
}



/* ===== 26f09226  FUN_26f09226  size=2432 ===== */

void FUN_26f09226(int param_1,int param_2,int param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  
  pfVar1 = (float *)(param_1 + param_3 * 4);
  fVar6 = (*pfVar1 - pfVar1[0x22e]) * *(float *)(param_2 + 4);
  fVar5 = (pfVar1[0x12] - pfVar1[0x21c]) * *(float *)(param_2 + 0xc);
  fVar3 = *pfVar1 + pfVar1[0x22e];
  fVar2 = pfVar1[0x12] + pfVar1[0x21c];
  fVar9 = (pfVar1[0x24] - pfVar1[0x20a]) * *(float *)(param_2 + 0x14);
  fVar7 = (pfVar1[0x36] - pfVar1[0x1f8]) * *(float *)(param_2 + 0x1c);
  fVar8 = pfVar1[0x24] + pfVar1[0x20a];
  fVar4 = pfVar1[0x36] + pfVar1[0x1f8];
  fVar13 = (pfVar1[0x48] - pfVar1[0x1e6]) * *(float *)(param_2 + 0x24);
  fVar11 = (pfVar1[0x5a] - pfVar1[0x1d4]) * *(float *)(param_2 + 0x2c);
  fVar12 = pfVar1[0x48] + pfVar1[0x1e6];
  fVar10 = pfVar1[0x5a] + pfVar1[0x1d4];
  fVar17 = (pfVar1[0x6c] - pfVar1[0x1c2]) * *(float *)(param_2 + 0x34);
  fVar15 = (pfVar1[0x7e] - pfVar1[0x1b0]) * *(float *)(param_2 + 0x3c);
  fVar16 = pfVar1[0x6c] + pfVar1[0x1c2];
  fVar14 = pfVar1[0x7e] + pfVar1[0x1b0];
  fVar21 = (pfVar1[0x90] - pfVar1[0x19e]) * *(float *)(param_2 + 0x44);
  fVar19 = (pfVar1[0xa2] - pfVar1[0x18c]) * *(float *)(param_2 + 0x4c);
  fVar20 = pfVar1[0x90] + pfVar1[0x19e];
  fVar18 = pfVar1[0xa2] + pfVar1[0x18c];
  fVar25 = (pfVar1[0xb4] - pfVar1[0x17a]) * *(float *)(param_2 + 0x54);
  fVar23 = (pfVar1[0xc6] - pfVar1[0x168]) * *(float *)(param_2 + 0x5c);
  fVar24 = pfVar1[0xb4] + pfVar1[0x17a];
  fVar22 = pfVar1[0xc6] + pfVar1[0x168];
  fVar29 = (pfVar1[0xd8] - pfVar1[0x156]) * *(float *)(param_2 + 100);
  fVar27 = (pfVar1[0xea] - pfVar1[0x144]) * *(float *)(param_2 + 0x6c);
  fVar28 = pfVar1[0xd8] + pfVar1[0x156];
  fVar26 = pfVar1[0xea] + pfVar1[0x144];
  fVar33 = (pfVar1[0xfc] - pfVar1[0x132]) * *(float *)(param_2 + 0x74);
  fVar31 = (pfVar1[0x10e] - pfVar1[0x120]) * *(float *)(param_2 + 0x7c);
  fVar32 = pfVar1[0xfc] + pfVar1[0x132];
  fVar30 = pfVar1[0x10e] + pfVar1[0x120];
  fVar35 = (fVar3 - fVar30) * *(float *)(param_2 + 8);
  fVar34 = (fVar2 - fVar32) * *(float *)(param_2 + 0x18);
  fVar3 = fVar3 + fVar30;
  fVar2 = fVar2 + fVar32;
  fVar32 = (fVar4 - fVar28) * *(float *)(param_2 + 0x38);
  fVar30 = (fVar8 - fVar26) * *(float *)(param_2 + 0x28);
  fVar4 = fVar4 + fVar28;
  fVar8 = fVar8 + fVar26;
  fVar28 = (fVar14 - fVar20) * *(float *)(param_2 + 0x78);
  fVar26 = (fVar16 - fVar18) * *(float *)(param_2 + 0x68);
  fVar14 = fVar14 + fVar20;
  fVar16 = fVar16 + fVar18;
  fVar20 = (fVar12 - fVar22) * *(float *)(param_2 + 0x48);
  fVar18 = (fVar10 - fVar24) * *(float *)(param_2 + 0x58);
  fVar12 = fVar12 + fVar22;
  fVar10 = fVar10 + fVar24;
  fVar24 = (fVar3 - fVar14) * *(float *)(param_2 + 0x10);
  fVar22 = (fVar2 - fVar16) * *(float *)(param_2 + 0x30);
  fVar3 = fVar3 + fVar14;
  fVar2 = fVar2 + fVar16;
  fVar16 = (fVar4 - fVar12) * *(float *)(param_2 + 0x70);
  fVar14 = (fVar8 - fVar10) * *(float *)(param_2 + 0x50);
  fVar4 = fVar4 + fVar12;
  fVar8 = fVar8 + fVar10;
  fVar12 = (fVar35 - fVar28) * *(float *)(param_2 + 0x10);
  fVar10 = (fVar34 - fVar26) * *(float *)(param_2 + 0x30);
  fVar35 = fVar35 + fVar28;
  fVar34 = fVar34 + fVar26;
  fVar28 = (fVar32 - fVar20) * *(float *)(param_2 + 0x70);
  fVar26 = (fVar30 - fVar18) * *(float *)(param_2 + 0x50);
  fVar32 = fVar32 + fVar20;
  fVar30 = fVar30 + fVar18;
  fVar20 = (fVar3 - fVar4) * *(float *)(param_2 + 0x20);
  fVar18 = (fVar2 - fVar8) * *(float *)(param_2 + 0x60);
  fVar3 = fVar3 + fVar4;
  fVar2 = fVar2 + fVar8;
  fVar36 = (fVar24 - fVar16) * *(float *)(param_2 + 0x20);
  fVar8 = (fVar22 - fVar14) * *(float *)(param_2 + 0x60);
  fVar24 = fVar24 + fVar16;
  fVar22 = fVar22 + fVar14;
  fVar14 = (fVar35 - fVar32) * *(float *)(param_2 + 0x20);
  fVar4 = (fVar34 - fVar30) * *(float *)(param_2 + 0x60);
  fVar35 = fVar35 + fVar32;
  fVar34 = fVar34 + fVar30;
  fVar30 = (fVar12 - fVar28) * *(float *)(param_2 + 0x20);
  fVar16 = (fVar10 - fVar26) * *(float *)(param_2 + 0x60);
  fVar12 = fVar12 + fVar28;
  fVar10 = fVar10 + fVar26;
  fVar26 = -fVar3 - fVar2;
  fVar28 = (fVar3 - fVar2) * *(float *)(param_2 + 0x40);
  fVar32 = fVar20 + fVar18;
  fVar2 = *(float *)(param_2 + 0x40);
  fVar37 = fVar24 + fVar22;
  fVar22 = (fVar24 - fVar22) * *(float *)(param_2 + 0x40) + fVar37;
  fVar24 = fVar36 + fVar8;
  fVar3 = *(float *)(param_2 + 0x40);
  fVar38 = fVar35 + fVar34;
  fVar35 = (fVar35 - fVar34) * *(float *)(param_2 + 0x40);
  fVar34 = (fVar14 - fVar4) * *(float *)(param_2 + 0x40) + fVar35 + fVar38;
  fVar14 = fVar14 + fVar4;
  fVar39 = fVar12 + fVar10;
  fVar10 = (((fVar12 - fVar10) * *(float *)(param_2 + 0x40) + fVar39) - fVar38) - fVar35;
  fVar12 = ((fVar30 + fVar16) - fVar38) - fVar14;
  fVar4 = *(float *)(param_2 + 0x40);
  *param_4 = fVar28;
  param_4[0x20] = fVar35 - fVar12;
  param_4[0x40] = fVar22 - fVar24;
  param_4[0x60] = fVar10 - fVar14;
  param_4[0x80] = (fVar20 - fVar18) * fVar2 - fVar32;
  param_4[0xa0] = ((fVar34 - fVar38) - fVar35) - fVar10;
  param_4[0xc0] = (fVar36 - fVar8) * fVar3 - fVar22;
  param_4[0xe0] = (fVar30 - fVar16) * fVar4 - fVar34;
  param_5[0x100] = fVar26 + fVar26;
  param_5[0xe0] = -fVar38;
  param_5[0xc0] = -fVar37;
  param_5[0xa0] = fVar38 - fVar39;
  param_5[0x80] = -fVar32;
  param_5[0x60] = (fVar39 - fVar38) - fVar14;
  param_5[0x40] = fVar37 - fVar24;
  param_5[0x20] = -fVar12;
  *param_5 = -fVar28;
  fVar3 = (fVar6 - fVar31) * *(float *)(param_2 + 8);
  fVar2 = (fVar5 - fVar33) * *(float *)(param_2 + 0x18);
  fVar6 = fVar6 + fVar31;
  fVar5 = fVar5 + fVar33;
  fVar8 = (fVar7 - fVar29) * *(float *)(param_2 + 0x38);
  fVar4 = (fVar9 - fVar27) * *(float *)(param_2 + 0x28);
  fVar7 = fVar7 + fVar29;
  fVar9 = fVar9 + fVar27;
  fVar12 = (fVar15 - fVar21) * *(float *)(param_2 + 0x78);
  fVar10 = (fVar17 - fVar19) * *(float *)(param_2 + 0x68);
  fVar15 = fVar15 + fVar21;
  fVar17 = fVar17 + fVar19;
  fVar16 = (fVar13 - fVar23) * *(float *)(param_2 + 0x48);
  fVar14 = (fVar11 - fVar25) * *(float *)(param_2 + 0x58);
  fVar13 = fVar13 + fVar23;
  fVar11 = fVar11 + fVar25;
  fVar19 = (fVar6 - fVar15) * *(float *)(param_2 + 0x10);
  fVar18 = (fVar5 - fVar17) * *(float *)(param_2 + 0x30);
  fVar6 = fVar6 + fVar15;
  fVar5 = fVar5 + fVar17;
  fVar17 = (fVar7 - fVar13) * *(float *)(param_2 + 0x70);
  fVar15 = (fVar9 - fVar11) * *(float *)(param_2 + 0x50);
  fVar7 = fVar7 + fVar13;
  fVar9 = fVar9 + fVar11;
  fVar13 = (fVar3 - fVar12) * *(float *)(param_2 + 0x10);
  fVar11 = (fVar2 - fVar10) * *(float *)(param_2 + 0x30);
  fVar3 = fVar3 + fVar12;
  fVar2 = fVar2 + fVar10;
  fVar12 = (fVar8 - fVar16) * *(float *)(param_2 + 0x70);
  fVar10 = (fVar4 - fVar14) * *(float *)(param_2 + 0x50);
  fVar8 = fVar8 + fVar16;
  fVar4 = fVar4 + fVar14;
  fVar16 = (fVar6 - fVar7) * *(float *)(param_2 + 0x20);
  fVar14 = (fVar5 - fVar9) * *(float *)(param_2 + 0x60);
  fVar6 = fVar6 + fVar7;
  fVar5 = fVar5 + fVar9;
  fVar9 = (fVar19 - fVar17) * *(float *)(param_2 + 0x20);
  fVar7 = (fVar18 - fVar15) * *(float *)(param_2 + 0x60);
  fVar19 = fVar19 + fVar17;
  fVar18 = fVar18 + fVar15;
  fVar17 = (fVar3 - fVar8) * *(float *)(param_2 + 0x20);
  fVar15 = (fVar2 - fVar4) * *(float *)(param_2 + 0x60);
  fVar3 = fVar3 + fVar8;
  fVar2 = fVar2 + fVar4;
  fVar8 = (fVar13 - fVar12) * *(float *)(param_2 + 0x20);
  fVar4 = (fVar11 - fVar10) * *(float *)(param_2 + 0x60);
  fVar13 = fVar13 + fVar12;
  fVar11 = fVar11 + fVar10;
  fVar10 = fVar6 + fVar5;
  fVar5 = (fVar6 - fVar5) * *(float *)(param_2 + 0x40);
  fVar6 = fVar16 + fVar14;
  fVar12 = (fVar16 - fVar14) * *(float *)(param_2 + 0x40);
  fVar14 = fVar19 + fVar18 + fVar10;
  fVar16 = (fVar19 - fVar18) * *(float *)(param_2 + 0x40) + fVar5;
  fVar18 = fVar9 + fVar7 + fVar10 + fVar6;
  fVar7 = (fVar9 - fVar7) * *(float *)(param_2 + 0x40) + fVar10 + fVar5 + fVar12;
  fVar9 = fVar3 + fVar2;
  fVar3 = (fVar3 - fVar2) * *(float *)(param_2 + 0x40);
  fVar19 = fVar17 + fVar15 + fVar9;
  fVar15 = (fVar17 - fVar15) * *(float *)(param_2 + 0x40) + fVar9 + fVar3;
  fVar17 = (fVar13 + fVar11) - fVar14;
  fVar11 = ((fVar13 - fVar11) * *(float *)(param_2 + 0x40) + fVar17) - fVar16;
  fVar13 = (fVar8 + fVar4) - fVar18;
  fVar2 = *(float *)(param_2 + 0x40);
  param_5[0x10] = -fVar13;
  param_5[0x30] = fVar19 - fVar18;
  param_5[0x50] = (fVar6 + fVar14) - fVar19;
  param_5[0x70] = fVar17 - fVar6;
  param_5[0x90] = -fVar17;
  param_5[0xb0] = fVar9 - fVar14;
  param_5[0xd0] = fVar10 - fVar9;
  param_5[0xf0] = -fVar10;
  param_4[0xf0] = (fVar8 - fVar4) * fVar2 - fVar7;
  param_4[0xd0] = fVar7 - fVar15;
  param_4[0xb0] = ((fVar15 - fVar12) - fVar14) - fVar16;
  param_4[0x90] = fVar12 - fVar11;
  param_4[0x70] = fVar11 - fVar6;
  param_4[0x50] = ((fVar6 + fVar14 + fVar16) - fVar3) - fVar19;
  param_4[0x30] = ((fVar19 + fVar3) - fVar5) - fVar18;
  param_4[0x10] = fVar5 - fVar13;
  return;
}



/* ===== 26f09ba6  FUN_26f09ba6  size=909 ===== */

void FUN_26f09ba6(float *param_1,int param_2,int param_3,undefined2 *param_4,int param_5,
                 uint param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  float fVar31;
  float *pfVar32;
  int iVar33;
  float *pfVar34;
  float *pfVar35;
  float *pfVar36;
  
  pfVar32 = (float *)(param_2 + 0x40 + param_3 * -4);
  pfVar36 = param_1;
  do {
    pfVar35 = pfVar36;
    pfVar34 = pfVar32;
    pfVar36 = pfVar35 + 0x10;
    iVar33 = (int)ROUND(pfVar35[0xe] * pfVar34[0xe] +
                        pfVar35[0xc] * pfVar34[0xc] +
                        pfVar35[10] * pfVar34[10] +
                        pfVar35[8] * pfVar34[8] +
                        pfVar35[6] * pfVar34[6] +
                        pfVar35[4] * pfVar34[4] + pfVar35[2] * pfVar34[2] + *pfVar35 * *pfVar34 +
                        pfVar35[0xf] * pfVar34[0xf] +
                        pfVar35[0xd] * pfVar34[0xd] +
                        pfVar35[0xb] * pfVar34[0xb] +
                        pfVar35[9] * pfVar34[9] +
                        pfVar35[7] * pfVar34[7] +
                        pfVar35[5] * pfVar34[5] + pfVar35[3] * pfVar34[3] + pfVar35[1] * pfVar34[1])
    ;
    if (iVar33 < 0x8000) {
      if (iVar33 < -0x8000) {
        iVar33 = -0x8000;
      }
    }
    else {
      iVar33 = 0x7fff;
    }
    *param_4 = (short)iVar33;
    param_4 = (undefined2 *)((int)param_4 + param_5);
    pfVar32 = pfVar34 + 0x20;
  } while (pfVar36 != param_1 + 0x100);
  if ((param_6 & 1) == 0) {
    iVar33 = (int)ROUND(pfVar35[0x1d] * pfVar34[0x2d] +
                        pfVar35[0x19] * pfVar34[0x29] +
                        pfVar35[0x15] * pfVar34[0x25] + pfVar35[0x11] * pfVar34[0x21] +
                        pfVar35[0x1f] * pfVar34[0x2f] +
                        pfVar35[0x1b] * pfVar34[0x2b] +
                        pfVar35[0x17] * pfVar34[0x27] + pfVar35[0x13] * pfVar34[0x23]);
    if (iVar33 < 0x8000) {
      if (iVar33 < -0x8000) {
        iVar33 = -0x8000;
      }
    }
    else {
      iVar33 = 0x7fff;
    }
    *param_4 = (short)iVar33;
    pfVar34 = pfVar34 + param_3 * 2 + -0x10;
    do {
      param_4 = (undefined2 *)((int)param_4 + param_5);
      pfVar32 = pfVar36 + -0xf;
      pfVar1 = pfVar34 + 0xe;
      pfVar2 = pfVar36 + -0x10;
      pfVar3 = pfVar34 + 0xf;
      pfVar4 = pfVar36 + -0xe;
      pfVar5 = pfVar36 + -0xd;
      pfVar6 = pfVar34 + 0xc;
      pfVar7 = pfVar34 + 0xd;
      pfVar8 = pfVar36 + -0xc;
      pfVar9 = pfVar36 + -0xb;
      pfVar10 = pfVar34 + 10;
      pfVar11 = pfVar34 + 0xb;
      pfVar12 = pfVar36 + -10;
      pfVar13 = pfVar36 + -9;
      pfVar14 = pfVar34 + 8;
      pfVar15 = pfVar34 + 9;
      pfVar16 = pfVar36 + -8;
      pfVar17 = pfVar36 + -7;
      pfVar18 = pfVar34 + 6;
      pfVar19 = pfVar34 + 7;
      pfVar20 = pfVar36 + -6;
      pfVar21 = pfVar36 + -5;
      pfVar22 = pfVar34 + 4;
      pfVar23 = pfVar34 + 5;
      pfVar24 = pfVar36 + -4;
      pfVar25 = pfVar36 + -3;
      pfVar26 = pfVar34 + 2;
      pfVar27 = pfVar34 + 3;
      pfVar28 = pfVar36 + -2;
      pfVar29 = pfVar36 + -1;
      fVar31 = *pfVar34;
      pfVar30 = pfVar34 + 1;
      pfVar36 = pfVar36 + -0x10;
      pfVar34 = pfVar34 + -0x20;
      iVar33 = (int)ROUND((*pfVar28 * *pfVar30 +
                          *pfVar24 * *pfVar27 +
                          *pfVar20 * *pfVar23 +
                          *pfVar16 * *pfVar19 +
                          *pfVar12 * *pfVar15 +
                          *pfVar8 * *pfVar11 + *pfVar4 * *pfVar7 + *pfVar2 * *pfVar3) -
                          (*pfVar29 * fVar31 +
                          *pfVar25 * *pfVar26 +
                          *pfVar21 * *pfVar22 +
                          *pfVar17 * *pfVar18 +
                          *pfVar13 * *pfVar14 +
                          *pfVar9 * *pfVar10 + *pfVar5 * *pfVar6 + *pfVar32 * *pfVar1));
      if (iVar33 < 0x8000) {
        if (iVar33 < -0x8000) {
          iVar33 = -0x8000;
        }
      }
      else {
        iVar33 = 0x7fff;
      }
      *param_4 = (short)iVar33;
    } while (pfVar36 != pfVar35 + -0xe0);
  }
  else {
    iVar33 = (int)ROUND(pfVar35[0x1c] * pfVar34[0x2c] +
                        pfVar35[0x18] * pfVar34[0x28] +
                        pfVar35[0x14] * pfVar34[0x24] + *pfVar36 * pfVar34[0x20] +
                        pfVar35[0x1e] * pfVar34[0x2e] +
                        pfVar35[0x1a] * pfVar34[0x2a] +
                        pfVar35[0x16] * pfVar34[0x26] + pfVar35[0x12] * pfVar34[0x22]);
    if (iVar33 < 0x8000) {
      if (iVar33 < -0x8000) {
        iVar33 = -0x8000;
      }
    }
    else {
      iVar33 = 0x7fff;
    }
    *param_4 = (short)iVar33;
    pfVar34 = pfVar34 + param_3 * 2 + -0x10;
    do {
      param_4 = (undefined2 *)((int)param_4 + param_5);
      pfVar32 = pfVar36 + -0x10;
      pfVar1 = pfVar34 + 0xf;
      pfVar2 = pfVar36 + -0xf;
      pfVar3 = pfVar34 + 0xe;
      pfVar4 = pfVar36 + -0xd;
      pfVar5 = pfVar36 + -0xe;
      pfVar6 = pfVar34 + 0xd;
      pfVar7 = pfVar34 + 0xc;
      pfVar8 = pfVar36 + -0xb;
      pfVar9 = pfVar36 + -0xc;
      pfVar10 = pfVar34 + 0xb;
      pfVar11 = pfVar34 + 10;
      pfVar12 = pfVar36 + -9;
      pfVar13 = pfVar36 + -10;
      pfVar14 = pfVar34 + 9;
      pfVar15 = pfVar34 + 8;
      pfVar16 = pfVar36 + -7;
      pfVar17 = pfVar36 + -8;
      pfVar18 = pfVar34 + 7;
      pfVar19 = pfVar34 + 6;
      pfVar20 = pfVar36 + -5;
      pfVar21 = pfVar36 + -6;
      pfVar22 = pfVar34 + 5;
      pfVar23 = pfVar34 + 4;
      pfVar24 = pfVar36 + -3;
      pfVar25 = pfVar36 + -4;
      pfVar26 = pfVar34 + 3;
      pfVar27 = pfVar34 + 2;
      pfVar28 = pfVar36 + -1;
      pfVar29 = pfVar36 + -2;
      pfVar30 = pfVar34 + 1;
      fVar31 = *pfVar34;
      pfVar36 = pfVar36 + -0x10;
      pfVar34 = pfVar34 + -0x20;
      iVar33 = (int)ROUND((*pfVar28 * fVar31 +
                          *pfVar24 * *pfVar27 +
                          *pfVar20 * *pfVar23 +
                          *pfVar16 * *pfVar19 +
                          *pfVar12 * *pfVar15 +
                          *pfVar8 * *pfVar11 + *pfVar4 * *pfVar7 + *pfVar2 * *pfVar3) -
                          (*pfVar29 * *pfVar30 +
                          *pfVar25 * *pfVar26 +
                          *pfVar21 * *pfVar22 +
                          *pfVar17 * *pfVar18 +
                          *pfVar13 * *pfVar14 +
                          *pfVar9 * *pfVar10 + *pfVar5 * *pfVar6 + *pfVar32 * *pfVar1));
      if (iVar33 < 0x8000) {
        if (iVar33 < -0x8000) {
          iVar33 = -0x8000;
        }
      }
      else {
        iVar33 = 0x7fff;
      }
      *param_4 = (short)iVar33;
    } while (pfVar36 != pfVar35 + -0xe0);
  }
  return;
}



/* ===== 26f09f80  FUN_26f09f80  size=2238 ===== */

void FUN_26f09f80(float *param_1,int param_2,int param_3,undefined2 *param_4,int param_5,
                 uint param_6)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  float fVar10;
  
  pfVar1 = (float *)(param_2 + 0x40 + param_3 * -4);
  pfVar5 = param_1;
  do {
    pfVar4 = pfVar5;
    pfVar3 = pfVar1;
    pfVar5 = pfVar4 + 0x40;
    uVar8 = CONCAT44(ROUND(pfVar4[0x10] * pfVar3[0x20] + pfVar4[0x14] * pfVar3[0x24] +
                           pfVar4[0x18] * pfVar3[0x28] + pfVar4[0x1c] * pfVar3[0x2c] +
                           pfVar4[0x12] * pfVar3[0x22] + pfVar4[0x16] * pfVar3[0x26] +
                           pfVar4[0x1a] * pfVar3[0x2a] + pfVar4[0x1e] * pfVar3[0x2e] +
                           pfVar4[0x11] * pfVar3[0x21] + pfVar4[0x15] * pfVar3[0x25] +
                           pfVar4[0x19] * pfVar3[0x29] + pfVar4[0x1d] * pfVar3[0x2d] +
                           pfVar4[0x13] * pfVar3[0x23] + pfVar4[0x17] * pfVar3[0x27] +
                           pfVar4[0x1b] * pfVar3[0x2b] + pfVar4[0x1f] * pfVar3[0x2f]),
                     ROUND(*pfVar4 * *pfVar3 + pfVar4[4] * pfVar3[4] + pfVar4[8] * pfVar3[8] +
                           pfVar4[0xc] * pfVar3[0xc] +
                           pfVar4[2] * pfVar3[2] + pfVar4[6] * pfVar3[6] + pfVar4[10] * pfVar3[10] +
                           pfVar4[0xe] * pfVar3[0xe] +
                           pfVar4[1] * pfVar3[1] + pfVar4[5] * pfVar3[5] + pfVar4[9] * pfVar3[9] +
                           pfVar4[0xd] * pfVar3[0xd] +
                           pfVar4[3] * pfVar3[3] + pfVar4[7] * pfVar3[7] + pfVar4[0xb] * pfVar3[0xb]
                           + pfVar4[0xf] * pfVar3[0xf]));
    uVar9 = CONCAT44(ROUND(pfVar4[0x30] * pfVar3[0x60] + pfVar4[0x34] * pfVar3[100] +
                           pfVar4[0x38] * pfVar3[0x68] + pfVar4[0x3c] * pfVar3[0x6c] +
                           pfVar4[0x32] * pfVar3[0x62] + pfVar4[0x36] * pfVar3[0x66] +
                           pfVar4[0x3a] * pfVar3[0x6a] + pfVar4[0x3e] * pfVar3[0x6e] +
                           pfVar4[0x31] * pfVar3[0x61] + pfVar4[0x35] * pfVar3[0x65] +
                           pfVar4[0x39] * pfVar3[0x69] + pfVar4[0x3d] * pfVar3[0x6d] +
                           pfVar4[0x33] * pfVar3[99] + pfVar4[0x37] * pfVar3[0x67] +
                           pfVar4[0x3b] * pfVar3[0x6b] + pfVar4[0x3f] * pfVar3[0x6f]),
                     ROUND(pfVar4[0x20] * pfVar3[0x40] + pfVar4[0x24] * pfVar3[0x44] +
                           pfVar4[0x28] * pfVar3[0x48] + pfVar4[0x2c] * pfVar3[0x4c] +
                           pfVar4[0x22] * pfVar3[0x42] + pfVar4[0x26] * pfVar3[0x46] +
                           pfVar4[0x2a] * pfVar3[0x4a] + pfVar4[0x2e] * pfVar3[0x4e] +
                           pfVar4[0x21] * pfVar3[0x41] + pfVar4[0x25] * pfVar3[0x45] +
                           pfVar4[0x29] * pfVar3[0x49] + pfVar4[0x2d] * pfVar3[0x4d] +
                           pfVar4[0x23] * pfVar3[0x43] + pfVar4[0x27] * pfVar3[0x47] +
                           pfVar4[0x2b] * pfVar3[0x4b] + pfVar4[0x2f] * pfVar3[0x4f]));
    uVar8 = packssdw(uVar8,uVar8);
    uVar9 = packssdw(uVar9,uVar9);
    *param_4 = (short)uVar8;
    *(short *)(param_5 + (int)param_4) = (short)((ulonglong)uVar8 >> 0x10);
    puVar7 = param_4 + param_5;
    *puVar7 = (short)uVar9;
    *(short *)(param_5 + (int)puVar7) = (short)((ulonglong)uVar9 >> 0x10);
    param_4 = puVar7 + param_5;
    pfVar1 = pfVar3 + 0x80;
  } while (pfVar5 != param_1 + 0x100);
  if ((param_6 & 1) == 0) {
    iVar2 = (int)ROUND(pfVar4[0x41] * pfVar3[0x81] + pfVar4[0x45] * pfVar3[0x85] +
                       pfVar4[0x49] * pfVar3[0x89] + pfVar4[0x4d] * pfVar3[0x8d] +
                       pfVar4[0x43] * pfVar3[0x83] + pfVar4[0x47] * pfVar3[0x87] +
                       pfVar4[0x4b] * pfVar3[0x8b] + pfVar4[0x4f] * pfVar3[0x8f]);
    if (iVar2 < 0x8000) {
      if (iVar2 < -0x8000) {
        iVar2 = -0x8000;
      }
    }
    else {
      iVar2 = 0x7fff;
    }
    *param_4 = (short)iVar2;
    puVar7 = (undefined2 *)((int)param_4 + param_5);
    pfVar1 = pfVar3 + param_3 * 2 + 0x50;
    do {
      pfVar6 = pfVar5;
      pfVar3 = pfVar1;
      uVar8 = CONCAT44(ROUND((pfVar6[-0x20] * pfVar3[-0x11] + pfVar6[-0x1c] * pfVar3[-0x15] +
                              pfVar6[-0x18] * pfVar3[-0x19] + pfVar6[-0x14] * pfVar3[-0x1d] +
                             pfVar6[-0x1e] * pfVar3[-0x13] + pfVar6[-0x1a] * pfVar3[-0x17] +
                             pfVar6[-0x16] * pfVar3[-0x1b] + pfVar6[-0x12] * pfVar3[-0x1f]) -
                             (pfVar6[-0x1f] * pfVar3[-0x12] + pfVar6[-0x1b] * pfVar3[-0x16] +
                              pfVar6[-0x17] * pfVar3[-0x1a] + pfVar6[-0x13] * pfVar3[-0x1e] +
                             pfVar6[-0x1d] * pfVar3[-0x14] + pfVar6[-0x19] * pfVar3[-0x18] +
                             pfVar6[-0x15] * pfVar3[-0x1c] + pfVar6[-0x11] * pfVar3[-0x20])),
                       ROUND((pfVar6[-0x10] * pfVar3[0xf] + pfVar6[-0xc] * pfVar3[0xb] +
                              pfVar6[-8] * pfVar3[7] + pfVar6[-4] * pfVar3[3] +
                             pfVar6[-0xe] * pfVar3[0xd] + pfVar6[-10] * pfVar3[9] +
                             pfVar6[-6] * pfVar3[5] + pfVar6[-2] * pfVar3[1]) -
                             (pfVar6[-0xf] * pfVar3[0xe] + pfVar6[-0xb] * pfVar3[10] +
                              pfVar6[-7] * pfVar3[6] + pfVar6[-3] * pfVar3[2] +
                             pfVar6[-0xd] * pfVar3[0xc] + pfVar6[-9] * pfVar3[8] +
                             pfVar6[-5] * pfVar3[4] + pfVar6[-1] * *pfVar3)));
      uVar9 = CONCAT44(ROUND((pfVar6[-0x40] * pfVar3[-0x51] + pfVar6[-0x3c] * pfVar3[-0x55] +
                              pfVar6[-0x38] * pfVar3[-0x59] + pfVar6[-0x34] * pfVar3[-0x5d] +
                             pfVar6[-0x3e] * pfVar3[-0x53] + pfVar6[-0x3a] * pfVar3[-0x57] +
                             pfVar6[-0x36] * pfVar3[-0x5b] + pfVar6[-0x32] * pfVar3[-0x5f]) -
                             (pfVar6[-0x3f] * pfVar3[-0x52] + pfVar6[-0x3b] * pfVar3[-0x56] +
                              pfVar6[-0x37] * pfVar3[-0x5a] + pfVar6[-0x33] * pfVar3[-0x5e] +
                             pfVar6[-0x3d] * pfVar3[-0x54] + pfVar6[-0x39] * pfVar3[-0x58] +
                             pfVar6[-0x35] * pfVar3[-0x5c] + pfVar6[-0x31] * pfVar3[-0x60])),
                       ROUND((pfVar6[-0x30] * pfVar3[-0x31] + pfVar6[-0x2c] * pfVar3[-0x35] +
                              pfVar6[-0x28] * pfVar3[-0x39] + pfVar6[-0x24] * pfVar3[-0x3d] +
                             pfVar6[-0x2e] * pfVar3[-0x33] + pfVar6[-0x2a] * pfVar3[-0x37] +
                             pfVar6[-0x26] * pfVar3[-0x3b] + pfVar6[-0x22] * pfVar3[-0x3f]) -
                             (pfVar6[-0x2f] * pfVar3[-0x32] + pfVar6[-0x2b] * pfVar3[-0x36] +
                              pfVar6[-0x27] * pfVar3[-0x3a] + pfVar6[-0x23] * pfVar3[-0x3e] +
                             pfVar6[-0x2d] * pfVar3[-0x34] + pfVar6[-0x29] * pfVar3[-0x38] +
                             pfVar6[-0x25] * pfVar3[-0x3c] + pfVar6[-0x21] * pfVar3[-0x40])));
      uVar8 = packssdw(uVar8,uVar8);
      uVar9 = packssdw(uVar9,uVar9);
      *puVar7 = (short)uVar8;
      *(short *)(param_5 + (int)puVar7) = (short)((ulonglong)uVar8 >> 0x10);
      puVar7 = puVar7 + param_5;
      *puVar7 = (short)uVar9;
      *(short *)(param_5 + (int)puVar7) = (short)((ulonglong)uVar9 >> 0x10);
      puVar7 = puVar7 + param_5;
      pfVar1 = pfVar3 + -0x80;
      pfVar5 = pfVar6 + -0x40;
    } while (pfVar6 + -0x40 != pfVar4 + -0x80);
    uVar8 = CONCAT44(ROUND((pfVar6[-0x60] * pfVar3[-0x91] + pfVar6[-0x5c] * pfVar3[-0x95] +
                            pfVar6[-0x58] * pfVar3[-0x99] + pfVar6[-0x54] * pfVar3[-0x9d] +
                           pfVar6[-0x5e] * pfVar3[-0x93] + pfVar6[-0x5a] * pfVar3[-0x97] +
                           pfVar6[-0x56] * pfVar3[-0x9b] + pfVar6[-0x52] * pfVar3[-0x9f]) -
                           (pfVar6[-0x5f] * pfVar3[-0x92] + pfVar6[-0x5b] * pfVar3[-0x96] +
                            pfVar6[-0x57] * pfVar3[-0x9a] + pfVar6[-0x53] * pfVar3[-0x9e] +
                           pfVar6[-0x5d] * pfVar3[-0x94] + pfVar6[-0x59] * pfVar3[-0x98] +
                           pfVar6[-0x55] * pfVar3[-0x9c] + pfVar6[-0x51] * pfVar3[-0xa0])),
                     ROUND((pfVar6[-0x50] * pfVar3[-0x71] + pfVar6[-0x4c] * pfVar3[-0x75] +
                            pfVar6[-0x48] * pfVar3[-0x79] + pfVar6[-0x44] * pfVar3[-0x7d] +
                           pfVar6[-0x4e] * pfVar3[-0x73] + pfVar6[-0x4a] * pfVar3[-0x77] +
                           pfVar6[-0x46] * pfVar3[-0x7b] + pfVar6[-0x42] * pfVar3[-0x7f]) -
                           (pfVar6[-0x4f] * pfVar3[-0x72] + pfVar6[-0x4b] * pfVar3[-0x76] +
                            pfVar6[-0x47] * pfVar3[-0x7a] + pfVar6[-0x43] * pfVar3[-0x7e] +
                           pfVar6[-0x4d] * pfVar3[-0x74] + pfVar6[-0x49] * pfVar3[-0x78] +
                           pfVar6[-0x45] * pfVar3[-0x7c] + pfVar6[-0x41] * pfVar3[-0x80])));
    uVar8 = packssdw(uVar8,uVar8);
    *puVar7 = (short)uVar8;
    *(short *)(param_5 + (int)puVar7) = (short)((ulonglong)uVar8 >> 0x10);
    fVar10 = pfVar6[-0x6f] * pfVar3[-0xb2] + pfVar6[-0x6b] * pfVar3[-0xb6] +
             pfVar6[-0x67] * pfVar3[-0xba] + pfVar6[-99] * pfVar3[-0xbe] +
             pfVar6[-0x6d] * pfVar3[-0xb4] + pfVar6[-0x69] * pfVar3[-0xb8] +
             pfVar6[-0x65] * pfVar3[-0xbc] + pfVar6[-0x61] * pfVar3[-0xc0];
    uVar8 = CONCAT44(ROUND(fVar10),
                     ROUND((pfVar6[-0x70] * pfVar3[-0xb1] + pfVar6[-0x6c] * pfVar3[-0xb5] +
                            pfVar6[-0x68] * pfVar3[-0xb9] + pfVar6[-100] * pfVar3[-0xbd] +
                           pfVar6[-0x6e] * pfVar3[-0xb3] + pfVar6[-0x6a] * pfVar3[-0xb7] +
                           pfVar6[-0x66] * pfVar3[-0xbb] + pfVar6[-0x62] * pfVar3[-0xbf]) - fVar10))
    ;
    uVar8 = packssdw(uVar8,uVar8);
    puVar7[param_5] = (short)uVar8;
  }
  else {
    iVar2 = (int)ROUND(*pfVar5 * pfVar3[0x80] + pfVar4[0x44] * pfVar3[0x84] +
                       pfVar4[0x48] * pfVar3[0x88] + pfVar4[0x4c] * pfVar3[0x8c] +
                       pfVar4[0x42] * pfVar3[0x82] + pfVar4[0x46] * pfVar3[0x86] +
                       pfVar4[0x4a] * pfVar3[0x8a] + pfVar4[0x4e] * pfVar3[0x8e]);
    if (iVar2 < 0x8000) {
      if (iVar2 < -0x8000) {
        iVar2 = -0x8000;
      }
    }
    else {
      iVar2 = 0x7fff;
    }
    *param_4 = (short)iVar2;
    puVar7 = (undefined2 *)((int)param_4 + param_5);
    pfVar1 = pfVar3 + param_3 * 2 + 0x50;
    do {
      pfVar6 = pfVar5;
      pfVar3 = pfVar1;
      uVar8 = CONCAT44(ROUND((pfVar6[-0x1f] * pfVar3[-0x12] + pfVar6[-0x1b] * pfVar3[-0x16] +
                              pfVar6[-0x17] * pfVar3[-0x1a] + pfVar6[-0x13] * pfVar3[-0x1e] +
                             pfVar6[-0x1d] * pfVar3[-0x14] + pfVar6[-0x19] * pfVar3[-0x18] +
                             pfVar6[-0x15] * pfVar3[-0x1c] + pfVar6[-0x11] * pfVar3[-0x20]) -
                             (pfVar6[-0x20] * pfVar3[-0x11] + pfVar6[-0x1c] * pfVar3[-0x15] +
                              pfVar6[-0x18] * pfVar3[-0x19] + pfVar6[-0x14] * pfVar3[-0x1d] +
                             pfVar6[-0x1e] * pfVar3[-0x13] + pfVar6[-0x1a] * pfVar3[-0x17] +
                             pfVar6[-0x16] * pfVar3[-0x1b] + pfVar6[-0x12] * pfVar3[-0x1f])),
                       ROUND((pfVar6[-0xf] * pfVar3[0xe] + pfVar6[-0xb] * pfVar3[10] +
                              pfVar6[-7] * pfVar3[6] + pfVar6[-3] * pfVar3[2] +
                             pfVar6[-0xd] * pfVar3[0xc] + pfVar6[-9] * pfVar3[8] +
                             pfVar6[-5] * pfVar3[4] + pfVar6[-1] * *pfVar3) -
                             (pfVar6[-0x10] * pfVar3[0xf] + pfVar6[-0xc] * pfVar3[0xb] +
                              pfVar6[-8] * pfVar3[7] + pfVar6[-4] * pfVar3[3] +
                             pfVar6[-0xe] * pfVar3[0xd] + pfVar6[-10] * pfVar3[9] +
                             pfVar6[-6] * pfVar3[5] + pfVar6[-2] * pfVar3[1])));
      uVar9 = CONCAT44(ROUND((pfVar6[-0x3f] * pfVar3[-0x52] + pfVar6[-0x3b] * pfVar3[-0x56] +
                              pfVar6[-0x37] * pfVar3[-0x5a] + pfVar6[-0x33] * pfVar3[-0x5e] +
                             pfVar6[-0x3d] * pfVar3[-0x54] + pfVar6[-0x39] * pfVar3[-0x58] +
                             pfVar6[-0x35] * pfVar3[-0x5c] + pfVar6[-0x31] * pfVar3[-0x60]) -
                             (pfVar6[-0x40] * pfVar3[-0x51] + pfVar6[-0x3c] * pfVar3[-0x55] +
                              pfVar6[-0x38] * pfVar3[-0x59] + pfVar6[-0x34] * pfVar3[-0x5d] +
                             pfVar6[-0x3e] * pfVar3[-0x53] + pfVar6[-0x3a] * pfVar3[-0x57] +
                             pfVar6[-0x36] * pfVar3[-0x5b] + pfVar6[-0x32] * pfVar3[-0x5f])),
                       ROUND((pfVar6[-0x2f] * pfVar3[-0x32] + pfVar6[-0x2b] * pfVar3[-0x36] +
                              pfVar6[-0x27] * pfVar3[-0x3a] + pfVar6[-0x23] * pfVar3[-0x3e] +
                             pfVar6[-0x2d] * pfVar3[-0x34] + pfVar6[-0x29] * pfVar3[-0x38] +
                             pfVar6[-0x25] * pfVar3[-0x3c] + pfVar6[-0x21] * pfVar3[-0x40]) -
                             (pfVar6[-0x30] * pfVar3[-0x31] + pfVar6[-0x2c] * pfVar3[-0x35] +
                              pfVar6[-0x28] * pfVar3[-0x39] + pfVar6[-0x24] * pfVar3[-0x3d] +
                             pfVar6[-0x2e] * pfVar3[-0x33] + pfVar6[-0x2a] * pfVar3[-0x37] +
                             pfVar6[-0x26] * pfVar3[-0x3b] + pfVar6[-0x22] * pfVar3[-0x3f])));
      uVar8 = packssdw(uVar8,uVar8);
      uVar9 = packssdw(uVar9,uVar9);
      *puVar7 = (short)uVar8;
      *(short *)(param_5 + (int)puVar7) = (short)((ulonglong)uVar8 >> 0x10);
      puVar7 = puVar7 + param_5;
      *puVar7 = (short)uVar9;
      *(short *)(param_5 + (int)puVar7) = (short)((ulonglong)uVar9 >> 0x10);
      puVar7 = puVar7 + param_5;
      pfVar1 = pfVar3 + -0x80;
      pfVar5 = pfVar6 + -0x40;
    } while (pfVar6 + -0x40 != pfVar4 + -0x80);
    uVar8 = CONCAT44(ROUND((pfVar6[-0x5f] * pfVar3[-0x92] + pfVar6[-0x5b] * pfVar3[-0x96] +
                            pfVar6[-0x57] * pfVar3[-0x9a] + pfVar6[-0x53] * pfVar3[-0x9e] +
                           pfVar6[-0x5d] * pfVar3[-0x94] + pfVar6[-0x59] * pfVar3[-0x98] +
                           pfVar6[-0x55] * pfVar3[-0x9c] + pfVar6[-0x51] * pfVar3[-0xa0]) -
                           (pfVar6[-0x60] * pfVar3[-0x91] + pfVar6[-0x5c] * pfVar3[-0x95] +
                            pfVar6[-0x58] * pfVar3[-0x99] + pfVar6[-0x54] * pfVar3[-0x9d] +
                           pfVar6[-0x5e] * pfVar3[-0x93] + pfVar6[-0x5a] * pfVar3[-0x97] +
                           pfVar6[-0x56] * pfVar3[-0x9b] + pfVar6[-0x52] * pfVar3[-0x9f])),
                     ROUND((pfVar6[-0x4f] * pfVar3[-0x72] + pfVar6[-0x4b] * pfVar3[-0x76] +
                            pfVar6[-0x47] * pfVar3[-0x7a] + pfVar6[-0x43] * pfVar3[-0x7e] +
                           pfVar6[-0x4d] * pfVar3[-0x74] + pfVar6[-0x49] * pfVar3[-0x78] +
                           pfVar6[-0x45] * pfVar3[-0x7c] + pfVar6[-0x41] * pfVar3[-0x80]) -
                           (pfVar6[-0x50] * pfVar3[-0x71] + pfVar6[-0x4c] * pfVar3[-0x75] +
                            pfVar6[-0x48] * pfVar3[-0x79] + pfVar6[-0x44] * pfVar3[-0x7d] +
                           pfVar6[-0x4e] * pfVar3[-0x73] + pfVar6[-0x4a] * pfVar3[-0x77] +
                           pfVar6[-0x46] * pfVar3[-0x7b] + pfVar6[-0x42] * pfVar3[-0x7f])));
    uVar8 = packssdw(uVar8,uVar8);
    *puVar7 = (short)uVar8;
    *(short *)(param_5 + (int)puVar7) = (short)((ulonglong)uVar8 >> 0x10);
    fVar10 = pfVar6[-0x70] * pfVar3[-0xb1] + pfVar6[-0x6c] * pfVar3[-0xb5] +
             pfVar6[-0x68] * pfVar3[-0xb9] + pfVar6[-100] * pfVar3[-0xbd] +
             pfVar6[-0x6e] * pfVar3[-0xb3] + pfVar6[-0x6a] * pfVar3[-0xb7] +
             pfVar6[-0x66] * pfVar3[-0xbb] + pfVar6[-0x62] * pfVar3[-0xbf];
    uVar8 = CONCAT44(ROUND(fVar10),
                     ROUND((pfVar6[-0x6f] * pfVar3[-0xb2] + pfVar6[-0x6b] * pfVar3[-0xb6] +
                            pfVar6[-0x67] * pfVar3[-0xba] + pfVar6[-99] * pfVar3[-0xbe] +
                           pfVar6[-0x6d] * pfVar3[-0xb4] + pfVar6[-0x69] * pfVar3[-0xb8] +
                           pfVar6[-0x65] * pfVar3[-0xbc] + pfVar6[-0x61] * pfVar3[-0xc0]) - fVar10))
    ;
    uVar8 = packssdw(uVar8,uVar8);
    puVar7[param_5] = (short)uVar8;
  }
  return;
}



/* ===== 26f0a890  FUN_26f0a890  size=3357 ===== */

void FUN_26f0a890(uint *param_1,uint param_2,undefined4 *param_3,uint *param_4,uint *param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  
  FastExitMediaState();
  uVar18 = PackedFloatingADD((ulonglong)param_1[0x11],(ulonglong)param_1[0x10]);
  uVar17 = PackedFloatingADD((ulonglong)param_1[0x10],(ulonglong)param_1[0xf]);
  param_1[0x11] = (uint)uVar18;
  param_1[0x10] = (uint)uVar17;
  uVar18 = PackedFloatingADD((ulonglong)param_1[0xf],(ulonglong)param_1[0xe]);
  uVar17 = PackedFloatingADD((ulonglong)param_1[0xe],(ulonglong)param_1[0xd]);
  param_1[0xf] = (uint)uVar18;
  param_1[0xe] = (uint)uVar17;
  uVar18 = PackedFloatingADD((ulonglong)param_1[0xd],(ulonglong)param_1[0xc]);
  uVar17 = PackedFloatingADD((ulonglong)param_1[0xc],(ulonglong)param_1[0xb]);
  param_1[0xd] = (uint)uVar18;
  param_1[0xc] = (uint)uVar17;
  uVar18 = PackedFloatingADD((ulonglong)param_1[0xb],(ulonglong)param_1[10]);
  uVar17 = PackedFloatingADD((ulonglong)param_1[10],(ulonglong)param_1[9]);
  param_1[0xb] = (uint)uVar18;
  param_1[10] = (uint)uVar17;
  uVar18 = PackedFloatingADD((ulonglong)param_1[9],(ulonglong)param_1[8]);
  uVar17 = PackedFloatingADD((ulonglong)param_1[8],(ulonglong)param_1[7]);
  param_1[9] = (uint)uVar18;
  param_1[8] = (uint)uVar17;
  uVar18 = PackedFloatingADD((ulonglong)param_1[7],(ulonglong)param_1[6]);
  uVar17 = PackedFloatingADD((ulonglong)param_1[6],(ulonglong)param_1[5]);
  param_1[7] = (uint)uVar18;
  param_1[6] = (uint)uVar17;
  uVar18 = PackedFloatingADD((ulonglong)param_1[5],(ulonglong)param_1[4]);
  uVar17 = PackedFloatingADD((ulonglong)param_1[4],(ulonglong)param_1[3]);
  param_1[5] = (uint)uVar18;
  param_1[4] = (uint)uVar17;
  uVar18 = PackedFloatingADD((ulonglong)param_1[3],(ulonglong)param_1[2]);
  uVar17 = PackedFloatingADD((ulonglong)param_1[2],(ulonglong)param_1[1]);
  param_1[3] = (uint)uVar18;
  param_1[2] = (uint)uVar17;
  uVar17 = PackedFloatingADD((ulonglong)param_1[1],(ulonglong)*param_1);
  param_1[1] = (uint)uVar17;
  uVar18 = PackedFloatingADD((ulonglong)param_1[0x11],(ulonglong)param_1[0xf]);
  uVar17 = PackedFloatingADD((ulonglong)param_1[0xf],(ulonglong)param_1[0xd]);
  param_1[0x11] = (uint)uVar18;
  param_1[0xf] = (uint)uVar17;
  uVar18 = PackedFloatingADD((ulonglong)param_1[0xd],(ulonglong)param_1[0xb]);
  uVar17 = PackedFloatingADD((ulonglong)param_1[0xb],(ulonglong)param_1[9]);
  param_1[0xd] = (uint)uVar18;
  param_1[0xb] = (uint)uVar17;
  uVar18 = PackedFloatingADD((ulonglong)param_1[9],(ulonglong)param_1[7]);
  uVar17 = PackedFloatingADD((ulonglong)param_1[7],(ulonglong)param_1[5]);
  param_1[9] = (uint)uVar18;
  param_1[7] = (uint)uVar17;
  uVar18 = PackedFloatingADD((ulonglong)param_1[5],(ulonglong)param_1[3]);
  uVar17 = PackedFloatingADD((ulonglong)param_1[3],(ulonglong)param_1[1]);
  param_1[5] = (uint)uVar18;
  param_1[3] = (uint)uVar17;
  uVar30 = PackedFloatingADD((ulonglong)*param_1,(ulonglong)*param_1);
  uVar31 = PackedFloatingADD((ulonglong)param_1[0xc],uVar30);
  uVar17 = PackedFloatingMUL((ulonglong)DAT_26f241b0,(ulonglong)param_1[4]);
  uVar18 = PackedFloatingMUL((ulonglong)DAT_26f241b4,(ulonglong)param_1[8]);
  uVar27 = PackedFloatingMUL((ulonglong)DAT_26f241b8,(ulonglong)param_1[0x10]);
  uVar17 = PackedFloatingADD(uVar31,uVar17);
  uVar18 = PackedFloatingADD(uVar18,uVar27);
  uVar1 = PackedFloatingADD(uVar17,uVar18);
  uVar17 = PackedFloatingMUL((ulonglong)DAT_26f241bc,(ulonglong)param_1[4]);
  uVar18 = PackedFloatingMUL((ulonglong)DAT_26f241c0,(ulonglong)param_1[8]);
  uVar27 = PackedFloatingMUL((ulonglong)DAT_26f241c4,(ulonglong)param_1[0x10]);
  uVar17 = PackedFloatingADD(uVar31,uVar17);
  uVar18 = PackedFloatingADD(uVar18,uVar27);
  uVar2 = PackedFloatingADD(uVar17,uVar18);
  uVar17 = PackedFloatingMUL((ulonglong)DAT_26f241c8,(ulonglong)param_1[4]);
  uVar18 = PackedFloatingMUL((ulonglong)DAT_26f241cc,(ulonglong)param_1[8]);
  uVar27 = PackedFloatingMUL((ulonglong)DAT_26f241d0,(ulonglong)param_1[0x10]);
  uVar17 = PackedFloatingADD(uVar31,uVar17);
  uVar18 = PackedFloatingADD(uVar18,uVar27);
  uVar3 = PackedFloatingADD(uVar17,uVar18);
  uVar19 = (ulonglong)param_1[0xc];
  uVar17 = PackedFloatingADD(uVar30,(ulonglong)param_1[4]);
  uVar18 = PackedFloatingSUB((ulonglong)*param_1,(ulonglong)param_1[4]);
  uVar17 = PackedFloatingSUB(uVar17,(ulonglong)param_1[8]);
  uVar18 = PackedFloatingADD(uVar18,(ulonglong)param_1[8]);
  uVar17 = PackedFloatingSUB(uVar17,uVar19);
  uVar18 = PackedFloatingSUB(uVar18,uVar19);
  uVar17 = PackedFloatingSUB(uVar17,uVar19);
  uVar28 = PackedFloatingADD(uVar18,(ulonglong)param_1[0x10]);
  uVar25 = PackedFloatingSUB(uVar17,(ulonglong)param_1[0x10]);
  uVar30 = PackedFloatingMUL((ulonglong)param_1[6],(ulonglong)DAT_26f241d4);
  uVar31 = PackedFloatingSUB(0,uVar30);
  uVar17 = PackedFloatingMUL((ulonglong)DAT_26f241d8,(ulonglong)param_1[2]);
  uVar18 = PackedFloatingMUL((ulonglong)DAT_26f241dc,(ulonglong)param_1[10]);
  uVar27 = PackedFloatingMUL((ulonglong)DAT_26f241e0,(ulonglong)param_1[0xe]);
  uVar17 = PackedFloatingADD(uVar30,uVar17);
  uVar18 = PackedFloatingADD(uVar18,uVar27);
  uVar19 = PackedFloatingADD(uVar17,uVar18);
  uVar17 = PackedFloatingMUL((ulonglong)DAT_26f241e4,(ulonglong)param_1[2]);
  uVar18 = PackedFloatingMUL((ulonglong)DAT_26f241e8,(ulonglong)param_1[10]);
  uVar27 = PackedFloatingMUL((ulonglong)DAT_26f241ec,(ulonglong)param_1[0xe]);
  uVar17 = PackedFloatingADD(uVar31,uVar17);
  uVar18 = PackedFloatingADD(uVar18,uVar27);
  uVar4 = PackedFloatingADD(uVar17,uVar18);
  uVar17 = PackedFloatingMUL((ulonglong)DAT_26f241f0,(ulonglong)param_1[2]);
  uVar18 = PackedFloatingMUL((ulonglong)DAT_26f241f4,(ulonglong)param_1[10]);
  uVar27 = PackedFloatingMUL((ulonglong)DAT_26f241f8,(ulonglong)param_1[0xe]);
  uVar17 = PackedFloatingADD(uVar31,uVar17);
  uVar18 = PackedFloatingADD(uVar18,uVar27);
  uVar5 = PackedFloatingADD(uVar17,uVar18);
  uVar17 = PackedFloatingSUB((ulonglong)param_1[2],(ulonglong)param_1[10]);
  uVar17 = PackedFloatingSUB(uVar17,(ulonglong)param_1[0xe]);
  uVar6 = PackedFloatingMUL(uVar17,(ulonglong)DAT_26f241d4);
  uVar30 = PackedFloatingADD((ulonglong)param_1[1],(ulonglong)param_1[1]);
  uVar31 = PackedFloatingADD((ulonglong)param_1[0xd],uVar30);
  uVar17 = PackedFloatingMUL((ulonglong)DAT_26f241b0,(ulonglong)param_1[5]);
  uVar18 = PackedFloatingMUL((ulonglong)DAT_26f241b4,(ulonglong)param_1[9]);
  uVar27 = PackedFloatingMUL((ulonglong)DAT_26f241b8,(ulonglong)param_1[0x11]);
  uVar17 = PackedFloatingADD(uVar31,uVar17);
  uVar18 = PackedFloatingADD(uVar18,uVar27);
  uVar7 = PackedFloatingADD(uVar17,uVar18);
  uVar17 = PackedFloatingMUL((ulonglong)DAT_26f241bc,(ulonglong)param_1[5]);
  uVar18 = PackedFloatingMUL((ulonglong)DAT_26f241c0,(ulonglong)param_1[9]);
  uVar27 = PackedFloatingMUL((ulonglong)DAT_26f241c4,(ulonglong)param_1[0x11]);
  uVar17 = PackedFloatingADD(uVar31,uVar17);
  uVar18 = PackedFloatingADD(uVar18,uVar27);
  uVar8 = PackedFloatingADD(uVar17,uVar18);
  uVar17 = PackedFloatingMUL((ulonglong)DAT_26f241c8,(ulonglong)param_1[5]);
  uVar18 = PackedFloatingMUL((ulonglong)DAT_26f241cc,(ulonglong)param_1[9]);
  uVar27 = PackedFloatingMUL((ulonglong)DAT_26f241d0,(ulonglong)param_1[0x11]);
  uVar17 = PackedFloatingADD(uVar31,uVar17);
  uVar18 = PackedFloatingADD(uVar18,uVar27);
  uVar9 = PackedFloatingADD(uVar17,uVar18);
  uVar20 = (ulonglong)param_1[0xd];
  uVar17 = PackedFloatingADD(uVar30,(ulonglong)param_1[5]);
  uVar18 = PackedFloatingSUB((ulonglong)param_1[1],(ulonglong)param_1[5]);
  uVar17 = PackedFloatingSUB(uVar17,(ulonglong)param_1[9]);
  uVar18 = PackedFloatingADD(uVar18,(ulonglong)param_1[9]);
  uVar17 = PackedFloatingSUB(uVar17,uVar20);
  uVar18 = PackedFloatingSUB(uVar18,uVar20);
  uVar17 = PackedFloatingSUB(uVar17,uVar20);
  uVar29 = PackedFloatingADD(uVar18,(ulonglong)param_1[0x11]);
  uVar26 = PackedFloatingSUB(uVar17,(ulonglong)param_1[0x11]);
  uVar30 = PackedFloatingMUL((ulonglong)param_1[7],(ulonglong)DAT_26f241d4);
  uVar31 = PackedFloatingSUB(0,uVar30);
  uVar17 = PackedFloatingMUL((ulonglong)DAT_26f241d8,(ulonglong)param_1[3]);
  uVar18 = PackedFloatingMUL((ulonglong)DAT_26f241dc,(ulonglong)param_1[0xb]);
  uVar27 = PackedFloatingMUL((ulonglong)DAT_26f241e0,(ulonglong)param_1[0xf]);
  uVar17 = PackedFloatingADD(uVar30,uVar17);
  uVar18 = PackedFloatingADD(uVar18,uVar27);
  uVar20 = PackedFloatingADD(uVar17,uVar18);
  uVar17 = PackedFloatingMUL((ulonglong)DAT_26f241e4,(ulonglong)param_1[3]);
  uVar18 = PackedFloatingMUL((ulonglong)DAT_26f241e8,(ulonglong)param_1[0xb]);
  uVar27 = PackedFloatingMUL((ulonglong)DAT_26f241ec,(ulonglong)param_1[0xf]);
  uVar17 = PackedFloatingADD(uVar31,uVar17);
  uVar18 = PackedFloatingADD(uVar18,uVar27);
  uVar10 = PackedFloatingADD(uVar17,uVar18);
  uVar17 = PackedFloatingMUL((ulonglong)DAT_26f241f0,(ulonglong)param_1[3]);
  uVar18 = PackedFloatingMUL((ulonglong)DAT_26f241f4,(ulonglong)param_1[0xb]);
  uVar27 = PackedFloatingMUL((ulonglong)DAT_26f241f8,(ulonglong)param_1[0xf]);
  uVar17 = PackedFloatingADD(uVar31,uVar17);
  uVar18 = PackedFloatingADD(uVar18,uVar27);
  uVar11 = PackedFloatingADD(uVar17,uVar18);
  uVar17 = PackedFloatingSUB((ulonglong)param_1[3],(ulonglong)param_1[0xb]);
  uVar17 = PackedFloatingSUB(uVar17,(ulonglong)param_1[0xf]);
  uVar12 = PackedFloatingMUL(uVar17,(ulonglong)DAT_26f241d4);
  uVar18 = PackedFloatingADD(uVar7 & 0xffffffff,uVar20 & 0xffffffff);
  uVar17 = PackedFloatingADD(uVar1 & 0xffffffff,uVar19 & 0xffffffff);
  uVar27 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24200);
  uVar18 = PackedFloatingSUB(uVar17,uVar27);
  uVar17 = PackedFloatingADD(uVar17,uVar27);
  uVar13 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24208);
  uVar21 = PackedFloatingMUL(uVar17,(ulonglong)DAT_26f24204);
  uVar18 = PackedFloatingADD(uVar26 & 0xffffffff,uVar12 & 0xffffffff);
  uVar17 = PackedFloatingADD(uVar25 & 0xffffffff,uVar6 & 0xffffffff);
  uVar27 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f2420c);
  uVar18 = PackedFloatingSUB(uVar17,uVar27);
  uVar17 = PackedFloatingADD(uVar17,uVar27);
  uVar14 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24214);
  uVar22 = PackedFloatingMUL(uVar17,(ulonglong)DAT_26f24210);
  uVar18 = PackedFloatingADD(uVar8 & 0xffffffff,uVar10 & 0xffffffff);
  uVar17 = PackedFloatingADD(uVar2 & 0xffffffff,uVar4 & 0xffffffff);
  uVar27 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24218);
  uVar18 = PackedFloatingSUB(uVar17,uVar27);
  uVar17 = PackedFloatingADD(uVar17,uVar27);
  uVar15 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24220);
  uVar23 = PackedFloatingMUL(uVar17,(ulonglong)DAT_26f2421c);
  uVar18 = PackedFloatingADD(uVar9 & 0xffffffff,uVar11 & 0xffffffff);
  uVar17 = PackedFloatingADD(uVar3 & 0xffffffff,uVar5 & 0xffffffff);
  uVar27 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24224);
  uVar18 = PackedFloatingSUB(uVar17,uVar27);
  uVar17 = PackedFloatingADD(uVar17,uVar27);
  uVar16 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f2422c);
  uVar24 = PackedFloatingMUL(uVar17,(ulonglong)DAT_26f24228);
  uVar18 = PackedFloatingSUB(uVar9 & 0xffffffff,uVar11 & 0xffffffff);
  uVar17 = PackedFloatingSUB(uVar3 & 0xffffffff,uVar5 & 0xffffffff);
  uVar27 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24230);
  uVar18 = PackedFloatingSUB(uVar17,uVar27);
  uVar17 = PackedFloatingADD(uVar17,uVar27);
  uVar3 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24238);
  uVar5 = PackedFloatingMUL(uVar17,(ulonglong)DAT_26f24234);
  uVar18 = PackedFloatingSUB(uVar8 & 0xffffffff,uVar10 & 0xffffffff);
  uVar17 = PackedFloatingSUB(uVar2 & 0xffffffff,uVar4 & 0xffffffff);
  uVar27 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f2423c);
  uVar18 = PackedFloatingSUB(uVar17,uVar27);
  uVar17 = PackedFloatingADD(uVar17,uVar27);
  uVar2 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24244);
  uVar8 = PackedFloatingMUL(uVar17,(ulonglong)DAT_26f24240);
  uVar18 = PackedFloatingSUB(uVar26 & 0xffffffff,uVar12 & 0xffffffff);
  uVar17 = PackedFloatingSUB(uVar25 & 0xffffffff,uVar6 & 0xffffffff);
  uVar27 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24248);
  uVar18 = PackedFloatingSUB(uVar17,uVar27);
  uVar17 = PackedFloatingADD(uVar17,uVar27);
  uVar4 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24250);
  uVar6 = PackedFloatingMUL(uVar17,(ulonglong)DAT_26f2424c);
  uVar18 = PackedFloatingSUB(uVar7 & 0xffffffff,uVar20 & 0xffffffff);
  uVar17 = PackedFloatingSUB(uVar1 & 0xffffffff,uVar19 & 0xffffffff);
  uVar27 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24254);
  uVar18 = PackedFloatingSUB(uVar17,uVar27);
  uVar17 = PackedFloatingADD(uVar17,uVar27);
  uVar1 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f2425c);
  uVar19 = PackedFloatingMUL(uVar17,(ulonglong)DAT_26f24258);
  uVar17 = PackedFloatingMUL(uVar29 & 0xffffffff,(ulonglong)DAT_26f24260);
  uVar18 = PackedFloatingADD(uVar28 & 0xffffffff,uVar17);
  uVar17 = PackedFloatingSUB(uVar28 & 0xffffffff,uVar17);
  uVar7 = PackedFloatingMUL(uVar18,(ulonglong)DAT_26f24264);
  uVar9 = PackedFloatingMUL(uVar17,(ulonglong)DAT_26f24268);
  if ((param_2 & 1) == 0) {
    uVar18 = PackedFloatingSUBR(uVar4 & 0xffffffff,0);
    uVar17 = PackedFloatingSUBR(uVar1 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar18,(ulonglong)param_5[1]);
    uVar17 = PackedFloatingMUL(uVar17,(ulonglong)*param_5);
    uVar18 = PackedFloatingADD(uVar18,(ulonglong)param_4[1]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)*param_4);
    param_3[1] = (int)uVar18;
    *param_3 = (int)uVar17;
    uVar18 = PackedFloatingSUBR(uVar3 & 0xffffffff,0);
    uVar17 = PackedFloatingSUBR(uVar2 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar18,(ulonglong)param_5[3]);
    uVar17 = PackedFloatingMUL(uVar17,(ulonglong)param_5[2]);
    uVar18 = PackedFloatingADD(uVar18,(ulonglong)param_4[3]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[2]);
    param_3[3] = (int)uVar18;
    param_3[2] = (int)uVar17;
    uVar18 = PackedFloatingSUBR(uVar16 & 0xffffffff,0);
    uVar17 = PackedFloatingSUBR(uVar9 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar18,(ulonglong)param_5[5]);
    uVar17 = PackedFloatingMUL(uVar17,(ulonglong)param_5[4]);
    uVar18 = PackedFloatingADD(uVar18,(ulonglong)param_4[5]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[4]);
    param_3[5] = (int)uVar18;
    param_3[4] = (int)uVar17;
    uVar18 = PackedFloatingSUBR(uVar14 & 0xffffffff,0);
    uVar17 = PackedFloatingSUBR(uVar15 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar18,(ulonglong)param_5[7]);
    uVar17 = PackedFloatingMUL(uVar17,(ulonglong)param_5[6]);
    uVar18 = PackedFloatingADD(uVar18,(ulonglong)param_4[7]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[6]);
    param_3[7] = (int)uVar18;
    param_3[6] = (int)uVar17;
    uVar17 = PackedFloatingSUBR(uVar13 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar13 & 0xffffffff,(ulonglong)param_5[9]);
    uVar17 = PackedFloatingMUL(uVar17,(ulonglong)param_5[8]);
    uVar18 = PackedFloatingADD(uVar18,(ulonglong)param_4[9]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[8]);
    param_3[9] = (int)uVar18;
    param_3[8] = (int)uVar17;
    uVar18 = PackedFloatingMUL(uVar15 & 0xffffffff,(ulonglong)param_5[0xb]);
    uVar17 = PackedFloatingMUL(uVar14 & 0xffffffff,(ulonglong)param_5[10]);
    uVar18 = PackedFloatingADD(uVar18,(ulonglong)param_4[0xb]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[10]);
    param_3[0xb] = (int)uVar18;
    param_3[10] = (int)uVar17;
    uVar18 = PackedFloatingMUL(uVar9 & 0xffffffff,(ulonglong)param_5[0xd]);
    uVar17 = PackedFloatingMUL(uVar16 & 0xffffffff,(ulonglong)param_5[0xc]);
    uVar18 = PackedFloatingADD(uVar18,(ulonglong)param_4[0xd]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[0xc]);
    param_3[0xd] = (int)uVar18;
    param_3[0xc] = (int)uVar17;
    uVar18 = PackedFloatingMUL(uVar2 & 0xffffffff,(ulonglong)param_5[0xf]);
    uVar17 = PackedFloatingMUL(uVar3 & 0xffffffff,(ulonglong)param_5[0xe]);
    uVar18 = PackedFloatingADD(uVar18,(ulonglong)param_4[0xf]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[0xe]);
    param_3[0xf] = (int)uVar18;
    param_3[0xe] = (int)uVar17;
    uVar18 = PackedFloatingMUL(uVar1 & 0xffffffff,(ulonglong)param_5[0x11]);
    uVar17 = PackedFloatingMUL(uVar4 & 0xffffffff,(ulonglong)param_5[0x10]);
    uVar18 = PackedFloatingADD(uVar18,(ulonglong)param_4[0x11]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[0x10]);
    param_3[0x11] = (int)uVar18;
    param_3[0x10] = (int)uVar17;
  }
  else {
    uVar17 = PackedFloatingSUBR(uVar1 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar4 & 0xffffffff,(ulonglong)param_5[1]);
    uVar17 = PackedFloatingMUL(uVar17,(ulonglong)*param_5);
    uVar18 = PackedFloatingSUB(uVar18,(ulonglong)param_4[1]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)*param_4);
    param_3[1] = (int)uVar18;
    *param_3 = (int)uVar17;
    uVar17 = PackedFloatingSUBR(uVar2 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar3 & 0xffffffff,(ulonglong)param_5[3]);
    uVar17 = PackedFloatingMUL(uVar17,(ulonglong)param_5[2]);
    uVar18 = PackedFloatingSUB(uVar18,(ulonglong)param_4[3]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[2]);
    param_3[3] = (int)uVar18;
    param_3[2] = (int)uVar17;
    uVar17 = PackedFloatingSUBR(uVar9 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar16 & 0xffffffff,(ulonglong)param_5[5]);
    uVar17 = PackedFloatingMUL(uVar17,(ulonglong)param_5[4]);
    uVar18 = PackedFloatingSUB(uVar18,(ulonglong)param_4[5]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[4]);
    param_3[5] = (int)uVar18;
    param_3[4] = (int)uVar17;
    uVar17 = PackedFloatingSUBR(uVar15 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar14 & 0xffffffff,(ulonglong)param_5[7]);
    uVar17 = PackedFloatingMUL(uVar17,(ulonglong)param_5[6]);
    uVar18 = PackedFloatingSUB(uVar18,(ulonglong)param_4[7]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[6]);
    param_3[7] = (int)uVar18;
    param_3[6] = (int)uVar17;
    uVar18 = PackedFloatingSUBR(uVar13 & 0xffffffff,0);
    uVar17 = PackedFloatingSUBR(uVar13 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar18,(ulonglong)param_5[9]);
    uVar17 = PackedFloatingMUL(uVar17,(ulonglong)param_5[8]);
    uVar18 = PackedFloatingSUB(uVar18,(ulonglong)param_4[9]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[8]);
    param_3[9] = (int)uVar18;
    param_3[8] = (int)uVar17;
    uVar17 = PackedFloatingSUBR(uVar15 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar17,(ulonglong)param_5[0xb]);
    uVar17 = PackedFloatingMUL(uVar14 & 0xffffffff,(ulonglong)param_5[10]);
    uVar18 = PackedFloatingSUB(uVar18,(ulonglong)param_4[0xb]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[10]);
    param_3[0xb] = (int)uVar18;
    param_3[10] = (int)uVar17;
    uVar17 = PackedFloatingSUBR(uVar9 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar17,(ulonglong)param_5[0xd]);
    uVar17 = PackedFloatingMUL(uVar16 & 0xffffffff,(ulonglong)param_5[0xc]);
    uVar18 = PackedFloatingSUB(uVar18,(ulonglong)param_4[0xd]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[0xc]);
    param_3[0xd] = (int)uVar18;
    param_3[0xc] = (int)uVar17;
    uVar17 = PackedFloatingSUBR(uVar2 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar17,(ulonglong)param_5[0xf]);
    uVar17 = PackedFloatingMUL(uVar3 & 0xffffffff,(ulonglong)param_5[0xe]);
    uVar18 = PackedFloatingSUB(uVar18,(ulonglong)param_4[0xf]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[0xe]);
    param_3[0xf] = (int)uVar18;
    param_3[0xe] = (int)uVar17;
    uVar17 = PackedFloatingSUBR(uVar1 & 0xffffffff,0);
    uVar18 = PackedFloatingMUL(uVar17,(ulonglong)param_5[0x11]);
    uVar17 = PackedFloatingMUL(uVar4 & 0xffffffff,(ulonglong)param_5[0x10]);
    uVar18 = PackedFloatingSUB(uVar18,(ulonglong)param_4[0x11]);
    uVar17 = PackedFloatingADD(uVar17,(ulonglong)param_4[0x10]);
    param_3[0x11] = (int)uVar18;
    param_3[0x10] = (int)uVar17;
  }
  uVar17 = PackedFloatingMUL(uVar19 & 0xffffffff,(ulonglong)param_5[0x12]);
  uVar18 = PackedFloatingMUL(uVar6 & 0xffffffff,(ulonglong)param_5[0x13]);
  *param_4 = (uint)uVar17;
  param_4[1] = (uint)uVar18;
  uVar17 = PackedFloatingMUL(uVar8 & 0xffffffff,(ulonglong)param_5[0x14]);
  uVar18 = PackedFloatingMUL(uVar5 & 0xffffffff,(ulonglong)param_5[0x15]);
  param_4[2] = (uint)uVar17;
  param_4[3] = (uint)uVar18;
  uVar17 = PackedFloatingMUL(uVar7 & 0xffffffff,(ulonglong)param_5[0x16]);
  uVar18 = PackedFloatingMUL(uVar24 & 0xffffffff,(ulonglong)param_5[0x17]);
  param_4[4] = (uint)uVar17;
  param_4[5] = (uint)uVar18;
  uVar17 = PackedFloatingMUL(uVar23 & 0xffffffff,(ulonglong)param_5[0x18]);
  uVar18 = PackedFloatingMUL(uVar22 & 0xffffffff,(ulonglong)param_5[0x19]);
  param_4[6] = (uint)uVar17;
  param_4[7] = (uint)uVar18;
  uVar17 = PackedFloatingMUL(uVar21 & 0xffffffff,(ulonglong)param_5[0x1a]);
  uVar18 = PackedFloatingMUL(uVar21 & 0xffffffff,(ulonglong)param_5[0x1b]);
  param_4[8] = (uint)uVar17;
  param_4[9] = (uint)uVar18;
  uVar17 = PackedFloatingMUL(uVar22 & 0xffffffff,(ulonglong)param_5[0x1c]);
  uVar18 = PackedFloatingMUL(uVar23 & 0xffffffff,(ulonglong)param_5[0x1d]);
  param_4[10] = (uint)uVar17;
  param_4[0xb] = (uint)uVar18;
  uVar17 = PackedFloatingMUL(uVar24 & 0xffffffff,(ulonglong)param_5[0x1e]);
  uVar18 = PackedFloatingMUL(uVar7 & 0xffffffff,(ulonglong)param_5[0x1f]);
  param_4[0xc] = (uint)uVar17;
  param_4[0xd] = (uint)uVar18;
  uVar17 = PackedFloatingMUL(uVar5 & 0xffffffff,(ulonglong)param_5[0x20]);
  uVar18 = PackedFloatingMUL(uVar8 & 0xffffffff,(ulonglong)param_5[0x21]);
  param_4[0xe] = (uint)uVar17;
  param_4[0xf] = (uint)uVar18;
  uVar17 = PackedFloatingMUL(uVar6 & 0xffffffff,(ulonglong)param_5[0x22]);
  uVar18 = PackedFloatingMUL(uVar19 & 0xffffffff,(ulonglong)param_5[0x23]);
  param_4[0x10] = (uint)uVar17;
  param_4[0x11] = (uint)uVar18;
  FastExitMediaState();
  return;
}



/* ===== 26f0b5ad  FUN_26f0b5ad  size=1567 ===== */

void FUN_26f0b5ad(uint *param_1,uint param_2,float *param_3,float *param_4)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 local_d8 [24];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint *local_8;
  
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  FastExitMediaState();
  puVar1 = local_d8;
  local_8 = param_1 + 0x12;
  do {
    uVar2 = PackedFloatingADD((ulonglong)param_1[5],(ulonglong)param_1[4]);
    uVar3 = PackedFloatingADD((ulonglong)param_1[4],(ulonglong)param_1[3]);
    param_1[5] = (uint)uVar2;
    param_1[4] = (uint)uVar3;
    uVar2 = PackedFloatingADD((ulonglong)param_1[3],(ulonglong)param_1[2]);
    uVar3 = PackedFloatingADD((ulonglong)param_1[2],(ulonglong)param_1[1]);
    param_1[3] = (uint)uVar2;
    param_1[2] = (uint)uVar3;
    uVar2 = PackedFloatingADD((ulonglong)param_1[1],(ulonglong)*param_1);
    uVar3 = PackedFloatingADD((ulonglong)param_1[5],(ulonglong)param_1[3]);
    param_1[1] = (uint)uVar2;
    param_1[5] = (uint)uVar3;
    uVar2 = PackedFloatingADD((ulonglong)param_1[3],(ulonglong)param_1[1]);
    param_1[3] = (uint)uVar2;
    uVar10 = PackedFloatingSUB((ulonglong)*param_1,(ulonglong)param_1[4]);
    uVar2 = PackedFloatingMUL((ulonglong)param_1[4],(ulonglong)DAT_26f24150);
    uVar3 = PackedFloatingMUL((ulonglong)param_1[2],(ulonglong)DAT_26f24154);
    uVar2 = PackedFloatingADD((ulonglong)*param_1,uVar2);
    uVar4 = PackedFloatingADD(uVar3,uVar2);
    uVar7 = PackedFloatingSUB(uVar2,uVar3);
    uVar11 = PackedFloatingSUB((ulonglong)param_1[1],(ulonglong)param_1[5]);
    uVar2 = PackedFloatingMUL((ulonglong)param_1[5],(ulonglong)DAT_26f24150);
    uVar3 = PackedFloatingMUL((ulonglong)param_1[3],(ulonglong)DAT_26f24154);
    uVar2 = PackedFloatingADD((ulonglong)param_1[1],uVar2);
    uVar5 = PackedFloatingADD(uVar3,uVar2);
    uVar8 = PackedFloatingSUB(uVar2,uVar3);
    uVar8 = PackedFloatingMUL(uVar8 & 0xffffffff,(ulonglong)DAT_26f24158);
    uVar6 = PackedFloatingMUL(uVar11 & 0xffffffff,(ulonglong)DAT_26f2415c);
    uVar5 = PackedFloatingMUL(uVar5 & 0xffffffff,(ulonglong)DAT_26f24160);
    uVar11 = PackedFloatingADD(uVar4 & 0xffffffff,uVar5 & 0xffffffff);
    uVar9 = PackedFloatingSUB(uVar4 & 0xffffffff,uVar5 & 0xffffffff);
    uVar5 = PackedFloatingADD(uVar10 & 0xffffffff,uVar6 & 0xffffffff);
    uVar10 = PackedFloatingSUB(uVar10 & 0xffffffff,uVar6 & 0xffffffff);
    uVar4 = PackedFloatingADD(uVar7 & 0xffffffff,uVar8 & 0xffffffff);
    uVar7 = PackedFloatingSUB(uVar7 & 0xffffffff,uVar8 & 0xffffffff);
    uVar8 = PackedFloatingMUL(uVar11 & 0xffffffff,(ulonglong)DAT_26f24164);
    uVar6 = PackedFloatingMUL(uVar5 & 0xffffffff,(ulonglong)DAT_26f24168);
    uVar5 = PackedFloatingMUL(uVar4 & 0xffffffff,(ulonglong)DAT_26f2416c);
    uVar4 = PackedFloatingMUL(uVar7 & 0xffffffff,(ulonglong)DAT_26f24170);
    uVar11 = PackedFloatingMUL(uVar10 & 0xffffffff,(ulonglong)DAT_26f24174);
    uVar7 = PackedFloatingMUL(uVar9 & 0xffffffff,(ulonglong)DAT_26f24178);
    uVar2 = PackedFloatingMUL((ulonglong)DAT_26f2417c,uVar8 & 0xffffffff);
    uVar3 = PackedFloatingMUL((ulonglong)DAT_26f24180,uVar8 & 0xffffffff);
    local_28 = (uint)uVar2;
    local_24 = (uint)uVar3;
    uVar2 = PackedFloatingMUL((ulonglong)DAT_26f24184,uVar6 & 0xffffffff);
    uVar3 = PackedFloatingMUL((ulonglong)DAT_26f24188,uVar6 & 0xffffffff);
    local_2c = (uint)uVar2;
    local_20 = (uint)uVar3;
    uVar2 = PackedFloatingMUL((ulonglong)DAT_26f2418c,uVar5 & 0xffffffff);
    uVar3 = PackedFloatingMUL((ulonglong)DAT_26f24190,uVar5 & 0xffffffff);
    local_30 = (uint)uVar2;
    local_1c = (uint)uVar3;
    uVar8 = PackedFloatingMUL((ulonglong)DAT_26f24194,uVar4 & 0xffffffff);
    uVar5 = PackedFloatingMUL((ulonglong)DAT_26f24198,uVar11 & 0xffffffff);
    local_44 = (int)uVar5;
    uVar2 = PackedFloatingMUL((ulonglong)DAT_26f2419c,uVar7 & 0xffffffff);
    uVar3 = PackedFloatingMUL((ulonglong)DAT_26f241a0,uVar7 & 0xffffffff);
    local_40 = (uint)uVar2;
    local_3c = (uint)uVar3;
    uVar2 = PackedFloatingMUL((ulonglong)DAT_26f241a4,uVar11 & 0xffffffff);
    uVar3 = PackedFloatingMUL((ulonglong)DAT_26f241a8,uVar8 & 0xffffffff);
    local_38 = (uint)uVar2;
    local_34 = (uint)uVar3;
    uVar8 = PackedFloatingMUL((ulonglong)DAT_26f241ac,uVar8 & 0xffffffff);
    local_48 = (int)uVar8;
    uVar2 = PackedFloatingADD((ulonglong)*(uint *)(puVar1 + 0x18),uVar8 & 0xffffffff);
    uVar3 = PackedFloatingADD((ulonglong)*(uint *)(puVar1 + 0x1c),uVar5 & 0xffffffff);
    *(int *)(puVar1 + 0x18) = (int)uVar2;
    *(int *)(puVar1 + 0x1c) = (int)uVar3;
    uVar2 = PackedFloatingADD((ulonglong)*(uint *)(puVar1 + 0x20),(ulonglong)local_40);
    uVar3 = PackedFloatingADD((ulonglong)*(uint *)(puVar1 + 0x24),(ulonglong)local_3c);
    *(int *)(puVar1 + 0x20) = (int)uVar2;
    *(int *)(puVar1 + 0x24) = (int)uVar3;
    uVar2 = PackedFloatingADD((ulonglong)*(uint *)(puVar1 + 0x28),(ulonglong)local_38);
    uVar3 = PackedFloatingADD((ulonglong)*(uint *)(puVar1 + 0x2c),(ulonglong)local_34);
    *(int *)(puVar1 + 0x28) = (int)uVar2;
    *(int *)(puVar1 + 0x2c) = (int)uVar3;
    uVar2 = PackedFloatingADD((ulonglong)*(uint *)(puVar1 + 0x30),(ulonglong)local_30);
    uVar3 = PackedFloatingADD((ulonglong)*(uint *)(puVar1 + 0x34),(ulonglong)local_2c);
    *(int *)(puVar1 + 0x30) = (int)uVar2;
    *(int *)(puVar1 + 0x34) = (int)uVar3;
    uVar2 = PackedFloatingADD((ulonglong)*(uint *)(puVar1 + 0x38),(ulonglong)local_28);
    uVar3 = PackedFloatingADD((ulonglong)*(uint *)(puVar1 + 0x3c),(ulonglong)local_24);
    *(int *)(puVar1 + 0x38) = (int)uVar2;
    *(int *)(puVar1 + 0x3c) = (int)uVar3;
    uVar2 = PackedFloatingADD((ulonglong)*(uint *)(puVar1 + 0x40),(ulonglong)local_20);
    uVar3 = PackedFloatingADD((ulonglong)*(uint *)(puVar1 + 0x44),(ulonglong)local_1c);
    *(int *)(puVar1 + 0x40) = (int)uVar2;
    *(int *)(puVar1 + 0x44) = (int)uVar3;
    param_1 = param_1 + 6;
    puVar1 = puVar1 + 0x18;
  } while (param_1 != local_8);
  FastExitMediaState();
  if ((param_2 & 1) == 0) {
    *param_3 = *param_4 + 0.0;
    param_3[1] = param_4[1] + 0.0;
    param_3[2] = param_4[2] + 0.0;
    param_3[3] = param_4[3] + 0.0;
    param_3[4] = param_4[4] + 0.0;
    param_3[5] = param_4[5] + 0.0;
    param_3[6] = (float)local_c0 + param_4[6];
    param_3[7] = local_c0._4_4_ + param_4[7];
    param_3[8] = (float)local_b8 + param_4[8];
    param_3[9] = local_b8._4_4_ + param_4[9];
    param_3[10] = (float)local_b0 + param_4[10];
    param_3[0xb] = local_b0._4_4_ + param_4[0xb];
    param_3[0xc] = (float)local_a8 + param_4[0xc];
    param_3[0xd] = local_a8._4_4_ + param_4[0xd];
    param_3[0xe] = (float)local_a0 + param_4[0xe];
    param_3[0xf] = local_a0._4_4_ + param_4[0xf];
    param_3[0x10] = (float)local_98 + param_4[0x10];
    param_3[0x11] = local_98._4_4_ + param_4[0x11];
  }
  else {
    *param_3 = *param_4 + 0.0;
    param_3[1] = -0.0 - param_4[1];
    param_3[2] = param_4[2] + 0.0;
    param_3[3] = -0.0 - param_4[3];
    param_3[4] = param_4[4] + 0.0;
    param_3[5] = -0.0 - param_4[5];
    param_3[6] = (float)local_c0 + param_4[6];
    param_3[7] = -local_c0._4_4_ - param_4[7];
    param_3[8] = (float)local_b8 + param_4[8];
    param_3[9] = -local_b8._4_4_ - param_4[9];
    param_3[10] = (float)local_b0 + param_4[10];
    param_3[0xb] = -local_b0._4_4_ - param_4[0xb];
    param_3[0xc] = (float)local_a8 + param_4[0xc];
    param_3[0xd] = -local_a8._4_4_ - param_4[0xd];
    param_3[0xe] = (float)local_a0 + param_4[0xe];
    param_3[0xf] = -local_a0._4_4_ - param_4[0xf];
    param_3[0x10] = (float)local_98 + param_4[0x10];
    param_3[0x11] = -local_98._4_4_ - param_4[0x11];
  }
  *param_4 = (float)local_90;
  param_4[1] = local_90._4_4_;
  param_4[2] = (float)local_88;
  param_4[3] = local_88._4_4_;
  param_4[4] = (float)local_80;
  param_4[5] = local_80._4_4_;
  param_4[6] = (float)local_78;
  param_4[7] = local_78._4_4_;
  param_4[8] = (float)local_70;
  param_4[9] = local_70._4_4_;
  param_4[10] = (float)local_68;
  param_4[0xb] = local_68._4_4_;
  param_4[0xc] = (float)local_60;
  param_4[0xd] = local_60._4_4_;
  param_4[0xe] = (float)local_58;
  param_4[0xf] = local_58._4_4_;
  param_4[0x10] = (float)local_50;
  param_4[0x11] = local_50._4_4_;
  return;
}



/* ===== 26f0bbcc  FUN_26f0bbcc  size=3760 ===== */

void FUN_26f0bbcc(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  ulonglong uVar47;
  ulonglong uVar48;
  ulonglong uVar49;
  ulonglong uVar50;
  ulonglong uVar51;
  ulonglong uVar52;
  ulonglong uVar53;
  ulonglong uVar54;
  ulonglong uVar55;
  ulonglong uVar56;
  ulonglong uVar57;
  undefined8 uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  undefined8 uVar64;
  undefined8 uVar65;
  undefined8 uVar66;
  undefined8 uVar67;
  undefined8 uVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  
  FastExitMediaState();
  puVar1 = (uint *)(param_1 + param_3 * 4);
  uVar18 = PackedFloatingSUB((ulonglong)*puVar1,(ulonglong)puVar1[0x22e]);
  uVar19 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 4));
  uVar38 = PackedFloatingADD((ulonglong)*puVar1,(ulonglong)puVar1[0x22e]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0x12],(ulonglong)puVar1[0x21c]);
  uVar20 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0xc));
  uVar39 = PackedFloatingADD((ulonglong)puVar1[0x12],(ulonglong)puVar1[0x21c]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0x24],(ulonglong)puVar1[0x20a]);
  uVar21 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x14));
  uVar40 = PackedFloatingADD((ulonglong)puVar1[0x24],(ulonglong)puVar1[0x20a]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0x36],(ulonglong)puVar1[0x1f8]);
  uVar22 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x1c));
  uVar41 = PackedFloatingADD((ulonglong)puVar1[0x36],(ulonglong)puVar1[0x1f8]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0x48],(ulonglong)puVar1[0x1e6]);
  uVar23 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x24));
  uVar42 = PackedFloatingADD((ulonglong)puVar1[0x48],(ulonglong)puVar1[0x1e6]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0x5a],(ulonglong)puVar1[0x1d4]);
  uVar24 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x2c));
  uVar43 = PackedFloatingADD((ulonglong)puVar1[0x5a],(ulonglong)puVar1[0x1d4]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0x6c],(ulonglong)puVar1[0x1c2]);
  uVar25 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x34));
  uVar44 = PackedFloatingADD((ulonglong)puVar1[0x6c],(ulonglong)puVar1[0x1c2]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0x7e],(ulonglong)puVar1[0x1b0]);
  uVar26 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x3c));
  uVar45 = PackedFloatingADD((ulonglong)puVar1[0x7e],(ulonglong)puVar1[0x1b0]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0x90],(ulonglong)puVar1[0x19e]);
  uVar27 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x44));
  uVar46 = PackedFloatingADD((ulonglong)puVar1[0x90],(ulonglong)puVar1[0x19e]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0xa2],(ulonglong)puVar1[0x18c]);
  uVar28 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x4c));
  uVar47 = PackedFloatingADD((ulonglong)puVar1[0xa2],(ulonglong)puVar1[0x18c]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0xb4],(ulonglong)puVar1[0x17a]);
  uVar29 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x54));
  uVar48 = PackedFloatingADD((ulonglong)puVar1[0xb4],(ulonglong)puVar1[0x17a]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0xc6],(ulonglong)puVar1[0x168]);
  uVar30 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x5c));
  uVar49 = PackedFloatingADD((ulonglong)puVar1[0xc6],(ulonglong)puVar1[0x168]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0xd8],(ulonglong)puVar1[0x156]);
  uVar31 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 100));
  uVar50 = PackedFloatingADD((ulonglong)puVar1[0xd8],(ulonglong)puVar1[0x156]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0xea],(ulonglong)puVar1[0x144]);
  uVar32 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x6c));
  uVar51 = PackedFloatingADD((ulonglong)puVar1[0xea],(ulonglong)puVar1[0x144]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0xfc],(ulonglong)puVar1[0x132]);
  uVar33 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x74));
  uVar52 = PackedFloatingADD((ulonglong)puVar1[0xfc],(ulonglong)puVar1[0x132]);
  uVar18 = PackedFloatingSUB((ulonglong)puVar1[0x10e],(ulonglong)puVar1[0x120]);
  uVar34 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x7c));
  uVar53 = PackedFloatingADD((ulonglong)puVar1[0x10e],(ulonglong)puVar1[0x120]);
  uVar18 = PackedFloatingSUB(uVar38 & 0xffffffff,uVar53 & 0xffffffff);
  uVar35 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 8));
  uVar53 = PackedFloatingADD(uVar38 & 0xffffffff,uVar53 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar39 & 0xffffffff,uVar52 & 0xffffffff);
  uVar38 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x18));
  uVar52 = PackedFloatingADD(uVar39 & 0xffffffff,uVar52 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar41 & 0xffffffff,uVar50 & 0xffffffff);
  uVar39 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x38));
  uVar50 = PackedFloatingADD(uVar41 & 0xffffffff,uVar50 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar40 & 0xffffffff,uVar51 & 0xffffffff);
  uVar41 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x28));
  uVar51 = PackedFloatingADD(uVar40 & 0xffffffff,uVar51 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar45 & 0xffffffff,uVar46 & 0xffffffff);
  uVar40 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x78));
  uVar46 = PackedFloatingADD(uVar45 & 0xffffffff,uVar46 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar44 & 0xffffffff,uVar47 & 0xffffffff);
  uVar45 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x68));
  uVar47 = PackedFloatingADD(uVar44 & 0xffffffff,uVar47 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar42 & 0xffffffff,uVar49 & 0xffffffff);
  uVar44 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x48));
  uVar49 = PackedFloatingADD(uVar42 & 0xffffffff,uVar49 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar43 & 0xffffffff,uVar48 & 0xffffffff);
  uVar42 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x58));
  uVar54 = PackedFloatingADD(uVar43 & 0xffffffff,uVar48 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar53 & 0xffffffff,uVar46 & 0xffffffff);
  uVar43 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x10));
  uVar53 = PackedFloatingADD(uVar53 & 0xffffffff,uVar46 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar52 & 0xffffffff,uVar47 & 0xffffffff);
  uVar46 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x30));
  uVar52 = PackedFloatingADD(uVar52 & 0xffffffff,uVar47 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar50 & 0xffffffff,uVar49 & 0xffffffff);
  uVar47 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x70));
  uVar50 = PackedFloatingADD(uVar50 & 0xffffffff,uVar49 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar51 & 0xffffffff,uVar54 & 0xffffffff);
  uVar48 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x50));
  uVar51 = PackedFloatingADD(uVar51 & 0xffffffff,uVar54 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar35 & 0xffffffff,uVar40 & 0xffffffff);
  uVar49 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x10));
  uVar54 = PackedFloatingADD(uVar35 & 0xffffffff,uVar40 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar38 & 0xffffffff,uVar45 & 0xffffffff);
  uVar35 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x30));
  uVar55 = PackedFloatingADD(uVar38 & 0xffffffff,uVar45 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar39 & 0xffffffff,uVar44 & 0xffffffff);
  uVar38 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x70));
  uVar56 = PackedFloatingADD(uVar39 & 0xffffffff,uVar44 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar41 & 0xffffffff,uVar42 & 0xffffffff);
  uVar39 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x50));
  uVar57 = PackedFloatingADD(uVar41 & 0xffffffff,uVar42 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar53 & 0xffffffff,uVar50 & 0xffffffff);
  uVar41 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x20));
  uVar50 = PackedFloatingADD(uVar53 & 0xffffffff,uVar50 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar52 & 0xffffffff,uVar51 & 0xffffffff);
  uVar40 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x60));
  uVar51 = PackedFloatingADD(uVar52 & 0xffffffff,uVar51 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar43 & 0xffffffff,uVar47 & 0xffffffff);
  uVar45 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x20));
  uVar52 = PackedFloatingADD(uVar43 & 0xffffffff,uVar47 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar46 & 0xffffffff,uVar48 & 0xffffffff);
  uVar44 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x60));
  uVar48 = PackedFloatingADD(uVar46 & 0xffffffff,uVar48 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar54 & 0xffffffff,uVar56 & 0xffffffff);
  uVar42 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x20));
  uVar53 = PackedFloatingADD(uVar54 & 0xffffffff,uVar56 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar55 & 0xffffffff,uVar57 & 0xffffffff);
  uVar43 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x60));
  uVar54 = PackedFloatingADD(uVar55 & 0xffffffff,uVar57 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar49 & 0xffffffff,uVar38 & 0xffffffff);
  uVar46 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x20));
  uVar49 = PackedFloatingADD(uVar49 & 0xffffffff,uVar38 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar35 & 0xffffffff,uVar39 & 0xffffffff);
  uVar47 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x60));
  uVar55 = PackedFloatingADD(uVar35 & 0xffffffff,uVar39 & 0xffffffff);
  uVar56 = (ulonglong)*(uint *)(param_2 + 0x40);
  uVar18 = PackedFloatingSUB(0,uVar50 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar18,uVar51 & 0xffffffff);
  uVar68 = PackedFloatingSUB(uVar50 & 0xffffffff,uVar51 & 0xffffffff);
  uVar58 = PackedFloatingADD(uVar18,uVar18);
  uVar50 = PackedFloatingMUL(uVar68,uVar56);
  uVar35 = PackedFloatingADD(uVar41 & 0xffffffff,uVar40 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar41 & 0xffffffff,uVar40 & 0xffffffff);
  uVar18 = PackedFloatingMUL(uVar18,uVar56);
  uVar59 = PackedFloatingSUB(uVar18,uVar35);
  uVar51 = PackedFloatingADD(uVar52 & 0xffffffff,uVar48 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar52 & 0xffffffff,uVar48 & 0xffffffff);
  uVar18 = PackedFloatingMUL(uVar18,uVar56);
  uVar38 = PackedFloatingADD(uVar45 & 0xffffffff,uVar44 & 0xffffffff);
  uVar52 = PackedFloatingADD(uVar18,uVar51);
  uVar40 = PackedFloatingADD(uVar53 & 0xffffffff,uVar54 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar53 & 0xffffffff,uVar54 & 0xffffffff);
  uVar48 = PackedFloatingMUL(uVar18,uVar56);
  uVar18 = PackedFloatingSUB(uVar45 & 0xffffffff,uVar44 & 0xffffffff);
  uVar68 = PackedFloatingMUL(uVar18,uVar56);
  uVar18 = PackedFloatingADD(uVar48,uVar40);
  uVar70 = PackedFloatingSUB(uVar68,uVar52 & 0xffffffff);
  uVar68 = PackedFloatingSUB(uVar42 & 0xffffffff,uVar43 & 0xffffffff);
  uVar68 = PackedFloatingMUL(uVar68,uVar56);
  uVar44 = PackedFloatingADD(uVar68,uVar18);
  uVar45 = PackedFloatingADD(uVar49 & 0xffffffff,uVar55 & 0xffffffff);
  uVar39 = PackedFloatingADD(uVar42 & 0xffffffff,uVar43 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar49 & 0xffffffff,uVar55 & 0xffffffff);
  uVar18 = PackedFloatingMUL(uVar18,uVar56);
  uVar18 = PackedFloatingADD(uVar18,uVar45);
  uVar18 = PackedFloatingSUB(uVar18,uVar40 & 0xffffffff);
  uVar42 = PackedFloatingSUB(uVar18,uVar48 & 0xffffffff);
  uVar18 = PackedFloatingADD(uVar46 & 0xffffffff,uVar47 & 0xffffffff);
  uVar68 = PackedFloatingSUB(uVar46 & 0xffffffff,uVar47 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar18,uVar40 & 0xffffffff);
  uVar68 = PackedFloatingMUL(uVar68,uVar56);
  uVar41 = PackedFloatingSUB(uVar18,uVar39 & 0xffffffff);
  uVar69 = PackedFloatingSUB(uVar68,uVar44 & 0xffffffff);
  *param_4 = (int)uVar50;
  uVar18 = PackedFloatingSUB(uVar48 & 0xffffffff,uVar41 & 0xffffffff);
  param_4[0x20] = (int)uVar18;
  uVar18 = PackedFloatingSUB(uVar52 & 0xffffffff,uVar38 & 0xffffffff);
  uVar68 = PackedFloatingSUB(uVar42 & 0xffffffff,uVar39 & 0xffffffff);
  param_4[0x40] = (int)uVar18;
  param_4[0x60] = (int)uVar68;
  uVar18 = PackedFloatingSUB(uVar44 & 0xffffffff,uVar40 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar18,uVar48 & 0xffffffff);
  param_4[0x80] = (int)uVar59;
  uVar18 = PackedFloatingSUB(uVar18,uVar42 & 0xffffffff);
  param_4[0xc0] = (int)uVar70;
  param_4[0xa0] = (int)uVar18;
  param_4[0xe0] = (int)uVar69;
  param_5[0x100] = (int)uVar58;
  uVar40 = uVar40 & 0xffffffff;
  uVar18 = PackedFloatingSUBR(uVar40,0);
  uVar68 = PackedFloatingSUBR(uVar51 & 0xffffffff,0);
  param_5[0xe0] = (int)uVar18;
  uVar18 = PackedFloatingSUB(uVar40,uVar45 & 0xffffffff);
  param_5[0xa0] = (int)uVar18;
  uVar18 = PackedFloatingSUBR(uVar35 & 0xffffffff,0);
  uVar58 = PackedFloatingSUB(uVar45 & 0xffffffff,uVar40);
  param_5[0x80] = (int)uVar18;
  uVar18 = PackedFloatingSUB(uVar58,uVar39 & 0xffffffff);
  param_5[0xc0] = (int)uVar68;
  param_5[0x60] = (int)uVar18;
  uVar18 = PackedFloatingSUB(uVar51 & 0xffffffff,uVar38 & 0xffffffff);
  uVar68 = PackedFloatingSUBR(uVar41 & 0xffffffff,0);
  uVar58 = PackedFloatingSUBR(uVar50 & 0xffffffff,0);
  param_5[0x40] = (int)uVar18;
  param_5[0x20] = (int)uVar68;
  *param_5 = (int)uVar58;
  uVar18 = PackedFloatingSUB(uVar19 & 0xffffffff,uVar34 & 0xffffffff);
  uVar35 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 8));
  uVar34 = PackedFloatingADD(uVar19 & 0xffffffff,uVar34 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar20 & 0xffffffff,uVar33 & 0xffffffff);
  uVar38 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x18));
  uVar33 = PackedFloatingADD(uVar20 & 0xffffffff,uVar33 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar22 & 0xffffffff,uVar31 & 0xffffffff);
  uVar39 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x38));
  uVar31 = PackedFloatingADD(uVar22 & 0xffffffff,uVar31 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar21 & 0xffffffff,uVar32 & 0xffffffff);
  uVar41 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x28));
  uVar32 = PackedFloatingADD(uVar21 & 0xffffffff,uVar32 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar26 & 0xffffffff,uVar27 & 0xffffffff);
  uVar40 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x78));
  uVar26 = PackedFloatingADD(uVar26 & 0xffffffff,uVar27 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar25 & 0xffffffff,uVar28 & 0xffffffff);
  uVar19 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x68));
  uVar25 = PackedFloatingADD(uVar25 & 0xffffffff,uVar28 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar23 & 0xffffffff,uVar30 & 0xffffffff);
  uVar20 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x48));
  uVar27 = PackedFloatingADD(uVar23 & 0xffffffff,uVar30 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar24 & 0xffffffff,uVar29 & 0xffffffff);
  uVar21 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x58));
  uVar28 = PackedFloatingADD(uVar24 & 0xffffffff,uVar29 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar34 & 0xffffffff,uVar26 & 0xffffffff);
  uVar22 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x10));
  uVar29 = PackedFloatingADD(uVar34 & 0xffffffff,uVar26 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar33 & 0xffffffff,uVar25 & 0xffffffff);
  uVar23 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x30));
  uVar30 = PackedFloatingADD(uVar33 & 0xffffffff,uVar25 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar31 & 0xffffffff,uVar27 & 0xffffffff);
  uVar24 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x70));
  uVar27 = PackedFloatingADD(uVar31 & 0xffffffff,uVar27 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar32 & 0xffffffff,uVar28 & 0xffffffff);
  uVar25 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x50));
  uVar28 = PackedFloatingADD(uVar32 & 0xffffffff,uVar28 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar35 & 0xffffffff,uVar40 & 0xffffffff);
  uVar26 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x10));
  uVar40 = PackedFloatingADD(uVar35 & 0xffffffff,uVar40 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar38 & 0xffffffff,uVar19 & 0xffffffff);
  uVar35 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x30));
  uVar19 = PackedFloatingADD(uVar38 & 0xffffffff,uVar19 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar39 & 0xffffffff,uVar20 & 0xffffffff);
  uVar38 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x70));
  uVar20 = PackedFloatingADD(uVar39 & 0xffffffff,uVar20 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar41 & 0xffffffff,uVar21 & 0xffffffff);
  uVar39 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x50));
  uVar41 = PackedFloatingADD(uVar41 & 0xffffffff,uVar21 & 0xffffffff);
  uVar18 = PackedFloatingSUB(uVar29 & 0xffffffff,uVar27 & 0xffffffff);
  uVar18 = PackedFloatingMUL(uVar18,(ulonglong)*(uint *)(param_2 + 0x20));
  uVar60 = PackedFloatingADD(uVar29 & 0xffffffff,uVar27 & 0xffffffff);
  uVar68 = PackedFloatingSUB(uVar30 & 0xffffffff,uVar28 & 0xffffffff);
  uVar68 = PackedFloatingMUL(uVar68,(ulonglong)*(uint *)(param_2 + 0x60));
  uVar61 = PackedFloatingADD(uVar30 & 0xffffffff,uVar28 & 0xffffffff);
  uVar58 = PackedFloatingSUB(uVar22 & 0xffffffff,uVar24 & 0xffffffff);
  uVar58 = PackedFloatingMUL(uVar58,(ulonglong)*(uint *)(param_2 + 0x20));
  uVar62 = PackedFloatingADD(uVar22 & 0xffffffff,uVar24 & 0xffffffff);
  uVar59 = PackedFloatingSUB(uVar23 & 0xffffffff,uVar25 & 0xffffffff);
  uVar59 = PackedFloatingMUL(uVar59,(ulonglong)*(uint *)(param_2 + 0x60));
  uVar63 = PackedFloatingADD(uVar23 & 0xffffffff,uVar25 & 0xffffffff);
  uVar69 = PackedFloatingSUB(uVar40 & 0xffffffff,uVar20 & 0xffffffff);
  uVar69 = PackedFloatingMUL(uVar69,(ulonglong)*(uint *)(param_2 + 0x20));
  uVar64 = PackedFloatingADD(uVar40 & 0xffffffff,uVar20 & 0xffffffff);
  uVar70 = PackedFloatingSUB(uVar19 & 0xffffffff,uVar41 & 0xffffffff);
  uVar70 = PackedFloatingMUL(uVar70,(ulonglong)*(uint *)(param_2 + 0x60));
  uVar65 = PackedFloatingADD(uVar19 & 0xffffffff,uVar41 & 0xffffffff);
  uVar36 = PackedFloatingSUB(uVar26 & 0xffffffff,uVar38 & 0xffffffff);
  uVar36 = PackedFloatingMUL(uVar36,(ulonglong)*(uint *)(param_2 + 0x20));
  uVar66 = PackedFloatingADD(uVar26 & 0xffffffff,uVar38 & 0xffffffff);
  uVar37 = PackedFloatingSUB(uVar35 & 0xffffffff,uVar39 & 0xffffffff);
  uVar37 = PackedFloatingMUL(uVar37,(ulonglong)*(uint *)(param_2 + 0x60));
  uVar67 = PackedFloatingADD(uVar35 & 0xffffffff,uVar39 & 0xffffffff);
  FastExitMediaState();
  fVar3 = (float)uVar60 + (float)uVar61;
  fVar4 = ((float)uVar60 - (float)uVar61) * *(float *)(param_2 + 0x40);
  fVar5 = (float)uVar18 + (float)uVar68;
  fVar6 = ((float)uVar18 - (float)uVar68) * *(float *)(param_2 + 0x40);
  fVar7 = (float)uVar62 + (float)uVar63 + fVar3;
  fVar8 = ((float)uVar62 - (float)uVar63) * *(float *)(param_2 + 0x40) + fVar4;
  fVar9 = (float)uVar58 + (float)uVar59 + fVar3 + fVar5;
  fVar10 = ((float)uVar58 - (float)uVar59) * *(float *)(param_2 + 0x40) + fVar3 + fVar4 + fVar6;
  fVar11 = (float)uVar64 + (float)uVar65;
  fVar12 = ((float)uVar64 - (float)uVar65) * *(float *)(param_2 + 0x40);
  fVar13 = (float)uVar69 + (float)uVar70 + fVar11;
  fVar14 = ((float)uVar69 - (float)uVar70) * *(float *)(param_2 + 0x40) + fVar11 + fVar12;
  fVar15 = ((float)uVar66 + (float)uVar67) - fVar7;
  fVar16 = (((float)uVar66 - (float)uVar67) * *(float *)(param_2 + 0x40) + fVar15) - fVar8;
  fVar17 = ((float)uVar36 + (float)uVar37) - fVar9;
  fVar2 = *(float *)(param_2 + 0x40);
  param_5[0x10] = -fVar17;
  param_5[0x30] = fVar13 - fVar9;
  param_5[0x50] = (fVar5 + fVar7) - fVar13;
  param_5[0x70] = fVar15 - fVar5;
  param_5[0x90] = -fVar15;
  param_5[0xb0] = fVar11 - fVar7;
  param_5[0xd0] = fVar3 - fVar11;
  param_5[0xf0] = -fVar3;
  param_4[0xf0] = ((float)uVar36 - (float)uVar37) * fVar2 - fVar10;
  param_4[0xd0] = fVar10 - fVar14;
  param_4[0xb0] = ((fVar14 - fVar6) - fVar7) - fVar8;
  param_4[0x90] = fVar6 - fVar16;
  param_4[0x70] = fVar16 - fVar5;
  param_4[0x50] = ((fVar5 + fVar7 + fVar8) - fVar12) - fVar13;
  param_4[0x30] = ((fVar13 + fVar12) - fVar4) - fVar9;
  param_4[0x10] = fVar4 - fVar17;
  return;
}



/* ===== 26f0ca7c  FUN_26f0ca7c  size=1221 ===== */

void FUN_26f0ca7c(uint *param_1,int param_2,int param_3,undefined2 *param_4,int param_5,uint param_6
                 )

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FastExitMediaState();
  puVar1 = (uint *)(param_2 + 0x40 + param_3 * -4);
  puVar4 = param_1;
  do {
    puVar3 = puVar4;
    puVar2 = puVar1;
    uVar6 = PackedFloatingMUL((ulonglong)*puVar3,(ulonglong)*puVar2);
    uVar7 = PackedFloatingMUL((ulonglong)puVar3[1],(ulonglong)puVar2[1]);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[2],(ulonglong)puVar2[2]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[3],(ulonglong)puVar2[3]);
    uVar6 = PackedFloatingADD(uVar6,uVar5);
    uVar7 = PackedFloatingADD(uVar7,uVar8);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[4],(ulonglong)puVar2[4]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[5],(ulonglong)puVar2[5]);
    uVar6 = PackedFloatingADD(uVar6,uVar5);
    uVar7 = PackedFloatingADD(uVar7,uVar8);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[6],(ulonglong)puVar2[6]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[7],(ulonglong)puVar2[7]);
    uVar6 = PackedFloatingADD(uVar6,uVar5);
    uVar7 = PackedFloatingADD(uVar7,uVar8);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[8],(ulonglong)puVar2[8]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[9],(ulonglong)puVar2[9]);
    uVar6 = PackedFloatingADD(uVar6,uVar5);
    uVar7 = PackedFloatingADD(uVar7,uVar8);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[10],(ulonglong)puVar2[10]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[0xb],(ulonglong)puVar2[0xb]);
    uVar6 = PackedFloatingADD(uVar6,uVar5);
    uVar7 = PackedFloatingADD(uVar7,uVar8);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[0xc],(ulonglong)puVar2[0xc]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[0xd],(ulonglong)puVar2[0xd]);
    uVar6 = PackedFloatingADD(uVar6,uVar5);
    uVar7 = PackedFloatingADD(uVar7,uVar8);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[0xe],(ulonglong)puVar2[0xe]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[0xf],(ulonglong)puVar2[0xf]);
    uVar5 = PackedFloatingADD(uVar6,uVar5);
    uVar6 = PackedFloatingADD(uVar7,uVar8);
    puVar4 = puVar3 + 0x10;
    uVar5 = PackedFloatingADD(uVar5,uVar6);
    uVar5 = PackedFloatingToIntDwordConv(uVar5,uVar5);
    uVar5 = packssdw(uVar5,uVar5);
    *param_4 = (short)uVar5;
    param_4 = (undefined2 *)((int)param_4 + param_5);
    puVar1 = puVar2 + 0x20;
  } while (puVar4 != param_1 + 0x100);
  if ((param_6 & 1) == 0) {
    uVar6 = PackedFloatingMUL((ulonglong)puVar3[0x11],(ulonglong)puVar2[0x21]);
    uVar7 = PackedFloatingMUL((ulonglong)puVar3[0x13],(ulonglong)puVar2[0x23]);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[0x15],(ulonglong)puVar2[0x25]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[0x17],(ulonglong)puVar2[0x27]);
    uVar6 = PackedFloatingADD(uVar6,uVar5);
    uVar7 = PackedFloatingADD(uVar7,uVar8);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[0x19],(ulonglong)puVar2[0x29]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[0x1b],(ulonglong)puVar2[0x2b]);
    uVar6 = PackedFloatingADD(uVar6,uVar5);
    uVar7 = PackedFloatingADD(uVar7,uVar8);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[0x1d],(ulonglong)puVar2[0x2d]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[0x1f],(ulonglong)puVar2[0x2f]);
    uVar5 = PackedFloatingADD(uVar6,uVar5);
    uVar6 = PackedFloatingADD(uVar7,uVar8);
    uVar5 = PackedFloatingADD(uVar5,uVar6);
    uVar5 = PackedFloatingToIntDwordConv(uVar5,uVar5);
    uVar5 = packssdw(uVar5,uVar5);
    *param_4 = (short)uVar5;
    puVar2 = puVar2 + param_3 * 2 + -0x10;
    do {
      param_4 = (undefined2 *)((int)param_4 + param_5);
      uVar6 = PackedFloatingMUL((ulonglong)puVar4[-0x10],(ulonglong)puVar2[0xf]);
      uVar7 = PackedFloatingMUL((ulonglong)puVar4[-0xf],(ulonglong)puVar2[0xe]);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-0xe],(ulonglong)puVar2[0xd]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-0xd],(ulonglong)puVar2[0xc]);
      uVar6 = PackedFloatingADD(uVar6,uVar5);
      uVar7 = PackedFloatingADD(uVar7,uVar8);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-0xc],(ulonglong)puVar2[0xb]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-0xb],(ulonglong)puVar2[10]);
      uVar6 = PackedFloatingADD(uVar6,uVar5);
      uVar7 = PackedFloatingADD(uVar7,uVar8);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-10],(ulonglong)puVar2[9]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-9],(ulonglong)puVar2[8]);
      uVar6 = PackedFloatingADD(uVar6,uVar5);
      uVar7 = PackedFloatingADD(uVar7,uVar8);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-8],(ulonglong)puVar2[7]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-7],(ulonglong)puVar2[6]);
      uVar6 = PackedFloatingADD(uVar6,uVar5);
      uVar7 = PackedFloatingADD(uVar7,uVar8);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-6],(ulonglong)puVar2[5]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-5],(ulonglong)puVar2[4]);
      uVar6 = PackedFloatingADD(uVar6,uVar5);
      uVar7 = PackedFloatingADD(uVar7,uVar8);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-4],(ulonglong)puVar2[3]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-3],(ulonglong)puVar2[2]);
      uVar6 = PackedFloatingADD(uVar6,uVar5);
      uVar7 = PackedFloatingADD(uVar7,uVar8);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-2],(ulonglong)puVar2[1]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-1],(ulonglong)*puVar2);
      uVar5 = PackedFloatingADD(uVar6,uVar5);
      uVar6 = PackedFloatingADD(uVar7,uVar8);
      puVar4 = puVar4 + -0x10;
      puVar2 = puVar2 + -0x20;
      uVar5 = PackedFloatingSUB(uVar5,uVar6);
      uVar5 = PackedFloatingToIntDwordConv(uVar5,uVar5);
      uVar5 = packssdw(uVar5,uVar5);
      *param_4 = (short)uVar5;
    } while (puVar4 != puVar3 + -0xe0);
  }
  else {
    uVar6 = PackedFloatingMUL((ulonglong)*puVar4,(ulonglong)puVar2[0x20]);
    uVar7 = PackedFloatingMUL((ulonglong)puVar3[0x12],(ulonglong)puVar2[0x22]);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[0x14],(ulonglong)puVar2[0x24]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[0x16],(ulonglong)puVar2[0x26]);
    uVar6 = PackedFloatingADD(uVar6,uVar5);
    uVar7 = PackedFloatingADD(uVar7,uVar8);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[0x18],(ulonglong)puVar2[0x28]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[0x1a],(ulonglong)puVar2[0x2a]);
    uVar6 = PackedFloatingADD(uVar6,uVar5);
    uVar7 = PackedFloatingADD(uVar7,uVar8);
    uVar5 = PackedFloatingMUL((ulonglong)puVar3[0x1c],(ulonglong)puVar2[0x2c]);
    uVar8 = PackedFloatingMUL((ulonglong)puVar3[0x1e],(ulonglong)puVar2[0x2e]);
    uVar5 = PackedFloatingADD(uVar6,uVar5);
    uVar6 = PackedFloatingADD(uVar7,uVar8);
    uVar5 = PackedFloatingADD(uVar5,uVar6);
    uVar5 = PackedFloatingToIntDwordConv(uVar5,uVar5);
    uVar5 = packssdw(uVar5,uVar5);
    *param_4 = (short)uVar5;
    puVar2 = puVar2 + param_3 * 2 + -0x10;
    do {
      param_4 = (undefined2 *)((int)param_4 + param_5);
      uVar6 = PackedFloatingMUL((ulonglong)puVar4[-0xf],(ulonglong)puVar2[0xe]);
      uVar7 = PackedFloatingMUL((ulonglong)puVar4[-0x10],(ulonglong)puVar2[0xf]);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-0xd],(ulonglong)puVar2[0xc]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-0xe],(ulonglong)puVar2[0xd]);
      uVar6 = PackedFloatingADD(uVar6,uVar5);
      uVar7 = PackedFloatingADD(uVar7,uVar8);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-0xb],(ulonglong)puVar2[10]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-0xc],(ulonglong)puVar2[0xb]);
      uVar6 = PackedFloatingADD(uVar6,uVar5);
      uVar7 = PackedFloatingADD(uVar7,uVar8);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-9],(ulonglong)puVar2[8]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-10],(ulonglong)puVar2[9]);
      uVar6 = PackedFloatingADD(uVar6,uVar5);
      uVar7 = PackedFloatingADD(uVar7,uVar8);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-7],(ulonglong)puVar2[6]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-8],(ulonglong)puVar2[7]);
      uVar6 = PackedFloatingADD(uVar6,uVar5);
      uVar7 = PackedFloatingADD(uVar7,uVar8);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-5],(ulonglong)puVar2[4]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-6],(ulonglong)puVar2[5]);
      uVar6 = PackedFloatingADD(uVar6,uVar5);
      uVar7 = PackedFloatingADD(uVar7,uVar8);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-3],(ulonglong)puVar2[2]);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-4],(ulonglong)puVar2[3]);
      uVar6 = PackedFloatingADD(uVar6,uVar5);
      uVar7 = PackedFloatingADD(uVar7,uVar8);
      uVar5 = PackedFloatingMUL((ulonglong)puVar4[-1],(ulonglong)*puVar2);
      uVar8 = PackedFloatingMUL((ulonglong)puVar4[-2],(ulonglong)puVar2[1]);
      uVar5 = PackedFloatingADD(uVar6,uVar5);
      uVar6 = PackedFloatingADD(uVar7,uVar8);
      puVar4 = puVar4 + -0x10;
      puVar2 = puVar2 + -0x20;
      uVar5 = PackedFloatingSUB(uVar5,uVar6);
      uVar5 = PackedFloatingToIntDwordConv(uVar5,uVar5);
      uVar5 = packssdw(uVar5,uVar5);
      *param_4 = (short)uVar5;
    } while (puVar4 != puVar3 + -0xe0);
  }
  FastExitMediaState();
  return;
}



/* ===== 26f0cf89  __CRT_INIT@12  size=267 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __CRT_INIT@12
   
   Library: Visual Studio 2003 Release */

undefined4 __CRT_INIT_12(undefined4 param_1,int param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  _OSVERSIONINFOA local_9c;
  
  if (param_2 == 1) {
    local_9c.szCSDVersion[0x7c] = -0x5f;
    local_9c.szCSDVersion[0x7d] = -0x31;
    local_9c.szCSDVersion[0x7e] = -0x10;
    local_9c.szCSDVersion[0x7f] = '&';
    local_9c.dwOSVersionInfoSize = 0x94;
    BVar1 = GetVersionExA(&local_9c);
    if (BVar1 != 0) {
      DAT_26f24c00 = local_9c.dwPlatformId;
      DAT_26f24c0c = local_9c.dwMajorVersion;
      _DAT_26f24c10 = local_9c.dwMinorVersion;
      _DAT_26f24c04 = local_9c.dwBuildNumber & 0x7fff;
      if (local_9c.dwPlatformId != 2) {
        _DAT_26f24c04 = _DAT_26f24c04 | 0x8000;
      }
      _DAT_26f24c08 = local_9c.dwMajorVersion * 0x100 + local_9c.dwMinorVersion;
      iVar2 = __heap_init();
      if (iVar2 != 0) {
        __RTC_Initialize();
        DAT_26f2bd30 = GetCommandLineA();
        DAT_26f24be4 = ___crtGetEnvironmentStringsA();
        iVar2 = __ioinit();
        if (-1 < iVar2) {
          iVar2 = __setargv();
          if (-1 < iVar2) {
            iVar2 = __setenvp();
            if (-1 < iVar2) {
              iVar2 = __cinit(0);
              if (iVar2 == 0) {
                DAT_26f24be0 = DAT_26f24be0 + 1;
                goto LAB_26f0d054;
              }
            }
          }
          __ioterm();
        }
        __heap_term();
      }
    }
LAB_26f0d02d:
    uVar3 = 0;
  }
  else {
    if (param_2 == 0) {
      if (DAT_26f24be0 < 1) goto LAB_26f0d02d;
      DAT_26f24be0 = DAT_26f24be0 + -1;
      if (DAT_26f24c3c == 0) {
        local_9c.szCSDVersion[0x7c] = -0x78;
        local_9c.szCSDVersion[0x7d] = -0x30;
        local_9c.szCSDVersion[0x7e] = -0x10;
        local_9c.szCSDVersion[0x7f] = '&';
        __cexit();
      }
      local_9c.szCSDVersion[0x7c] = -0x73;
      local_9c.szCSDVersion[0x7d] = -0x30;
      local_9c.szCSDVersion[0x7e] = -0x10;
      local_9c.szCSDVersion[0x7f] = '&';
      __ioterm();
      local_9c.szCSDVersion[0x7c] = -0x6e;
      local_9c.szCSDVersion[0x7d] = -0x30;
      local_9c.szCSDVersion[0x7e] = -0x10;
      local_9c.szCSDVersion[0x7f] = '&';
      __heap_term();
    }
LAB_26f0d054:
    uVar3 = 1;
  }
  return uVar3;
}



/* ===== 26f0d094  entry  size=208 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */

int entry(HMODULE param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int local_20;
  
  local_20 = 1;
  if ((param_2 == 0) && (DAT_26f24be0 == 0)) {
LAB_26f0d16e:
    local_20 = 0;
  }
  else {
    if ((param_2 == 1) || (param_2 == 2)) {
      if (DAT_26f2bd34 != (code *)0x0) {
        local_20 = (*DAT_26f2bd34)(param_1,param_2,param_3);
      }
      if ((local_20 == 0) || (iVar1 = __CRT_INIT_12(param_1,param_2), iVar1 == 0))
      goto LAB_26f0d16e;
    }
    local_20 = FUN_26f084d0(param_1,param_2);
    if ((param_2 == 1) && (local_20 == 0)) {
      __CRT_INIT_12(param_1,0);
    }
    if ((param_2 == 0) || (param_2 == 3)) {
      iVar1 = __CRT_INIT_12(param_1,param_2);
      if (iVar1 == 0) {
        local_20 = 0;
      }
      if ((local_20 != 0) && (DAT_26f2bd34 != (code *)0x0)) {
        local_20 = (*DAT_26f2bd34)(param_1,param_2,param_3);
      }
    }
  }
  return local_20;
}



/* ===== 26f0d178  __amsg_exit  size=48 ===== */

/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  if ((DAT_26f24bec == 1) || ((DAT_26f24bec == 0 && (DAT_26f24bf0 == 1)))) {
    __FF_MSGBANNER();
  }
  __NMSG_WRITE(param_1);
  (*(code *)PTR___exit_26f2426c)(0xff);
  return;
}



/* ===== 26f0d1ab  ___crtExitProcess  size=47 ===== */

/* Library Function - Single Match
    ___crtExitProcess
   
   Library: Visual Studio 2003 Release */

void __cdecl ___crtExitProcess(int param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleA("mscoree.dll");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"CorExitProcess");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(param_1);
    }
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess(param_1);
}



/* ===== 26f0d1db  __cinit  size=106 ===== */

/* Library Function - Single Match
    __cinit
   
   Library: Visual Studio 2003 Release */

int __cdecl __cinit(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (PTR___fpmath_26f24568 != (undefined *)0x0) {
    (*(code *)PTR___fpmath_26f24568)(param_1);
  }
  iVar1 = 0;
  puVar2 = &DAT_26f2400c;
  do {
    if (iVar1 != 0) {
      return iVar1;
    }
    if ((code *)*puVar2 != (code *)0x0) {
      iVar1 = (*(code *)*puVar2)();
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_26f2401c);
  if (iVar1 == 0) {
    _atexit((_func_4879 *)&LAB_26f0da19);
    puVar2 = &DAT_26f24000;
    do {
      if ((code *)*puVar2 != (code *)0x0) {
        (*(code *)*puVar2)();
      }
      puVar2 = puVar2 + 1;
    } while (puVar2 < &DAT_26f24008);
    iVar1 = 0;
  }
  return iVar1;
}



/* ===== 26f0d245  doexit  size=193 ===== */

/* Library Function - Single Match
    _doexit
   
   Library: Visual Studio 2003 Release */

void __cdecl doexit(UINT param_1,int param_2,int param_3)

{
  HANDLE hProcess;
  undefined4 *puVar1;
  bool bVar2;
  UINT uExitCode;
  
  if (DAT_26f24c40 == 1) {
    uExitCode = param_1;
    hProcess = GetCurrentProcess();
    TerminateProcess(hProcess,uExitCode);
  }
  DAT_26f24c3c = 1;
  DAT_26f24c38 = (undefined1)param_3;
  if (param_2 == 0) {
    if (DAT_26f2bd28 != (undefined4 *)0x0) {
      DAT_26f2bd24 = DAT_26f2bd24 + -1;
      bVar2 = DAT_26f2bd24 < DAT_26f2bd28;
      while (!bVar2) {
        if ((code *)*DAT_26f2bd24 != (code *)0x0) {
          (*(code *)*DAT_26f2bd24)();
        }
        DAT_26f2bd24 = DAT_26f2bd24 + -1;
        bVar2 = DAT_26f2bd24 < DAT_26f2bd28;
      }
    }
    puVar1 = &DAT_26f24020;
    do {
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)();
      }
      puVar1 = puVar1 + 1;
    } while (puVar1 < &DAT_26f24024);
  }
  puVar1 = &DAT_26f24028;
  do {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_26f2402c);
  if (param_3 == 0) {
    DAT_26f24c40 = 1;
    ___crtExitProcess(param_1);
  }
  return;
}



/* ===== 26f0d306  __exit  size=17 ===== */

/* Library Function - Single Match
    __exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __exit(int _Code)

{
  doexit(_Code,1,0);
  return;
}



/* ===== 26f0d317  __cexit  size=15 ===== */

/* Library Function - Single Match
    __cexit
   
   Library: Visual Studio 2003 Release */

void __cdecl __cexit(void)

{
  doexit(0,0,1);
  return;
}



/* ===== 26f0d326  __ioinit  size=427 ===== */

/* Library Function - Single Match
    __ioinit
   
   Library: Visual Studio 2003 Release */

int __cdecl __ioinit(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  HANDLE hFile;
  byte *pbVar7;
  UINT *pUVar8;
  UINT UVar9;
  UINT UVar10;
  uint uVar11;
  _STARTUPINFOA local_44;
  
  puVar3 = _malloc(0x100);
  if (puVar3 == (undefined4 *)0x0) {
    iVar4 = -1;
  }
  else {
    DAT_26f2bc08 = 0x20;
    DAT_26f2bc20 = puVar3;
    for (; puVar3 < DAT_26f2bc20 + 0x40; puVar3 = puVar3 + 2) {
      *puVar3 = 0xffffffff;
      *(undefined1 *)(puVar3 + 1) = 0;
      *(undefined1 *)((int)puVar3 + 5) = 10;
    }
    GetStartupInfoA(&local_44);
    if ((local_44.cbReserved2 != 0) && ((UINT *)local_44.lpReserved2 != (UINT *)0x0)) {
      UVar9 = *(UINT *)local_44.lpReserved2;
      pUVar8 = (UINT *)((int)local_44.lpReserved2 + 4);
      pbVar7 = (byte *)(UVar9 + (int)pUVar8);
      if (0x7ff < (int)UVar9) {
        UVar9 = 0x800;
      }
      UVar10 = UVar9;
      if ((int)DAT_26f2bc08 < (int)UVar9) {
        puVar3 = &DAT_26f2bc24;
        do {
          puVar5 = _malloc(0x100);
          UVar10 = DAT_26f2bc08;
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_26f2bc08 = DAT_26f2bc08 + 0x20;
          *puVar3 = puVar5;
          puVar2 = puVar5;
          for (; puVar5 < puVar2 + 0x40; puVar5 = puVar5 + 2) {
            *puVar5 = 0xffffffff;
            *(undefined1 *)(puVar5 + 1) = 0;
            *(undefined1 *)((int)puVar5 + 5) = 10;
            puVar2 = (undefined4 *)*puVar3;
          }
          puVar3 = puVar3 + 1;
          UVar10 = UVar9;
        } while ((int)DAT_26f2bc08 < (int)UVar9);
      }
      uVar11 = 0;
      if (0 < (int)UVar10) {
        do {
          if (((*(HANDLE *)pbVar7 != (HANDLE)0xffffffff) && ((*pUVar8 & 1) != 0)) &&
             (((*pUVar8 & 8) != 0 || (DVar6 = GetFileType(*(HANDLE *)pbVar7), DVar6 != 0)))) {
            puVar3 = (undefined4 *)((int)(&DAT_26f2bc20)[(int)uVar11 >> 5] + (uVar11 & 0x1f) * 8);
            *puVar3 = *(undefined4 *)pbVar7;
            *(byte *)(puVar3 + 1) = (byte)*pUVar8;
          }
          uVar11 = uVar11 + 1;
          pUVar8 = (UINT *)((int)pUVar8 + 1);
          pbVar7 = pbVar7 + 4;
        } while ((int)uVar11 < (int)UVar10);
      }
    }
    iVar4 = 0;
    do {
      piVar1 = DAT_26f2bc20 + iVar4 * 2;
      if (*piVar1 == -1) {
        *(undefined1 *)(piVar1 + 1) = 0x81;
        if (iVar4 == 0) {
          DVar6 = 0xfffffff6;
        }
        else {
          DVar6 = 0xfffffff5 - (iVar4 != 1);
        }
        hFile = GetStdHandle(DVar6);
        if ((hFile != (HANDLE)0xffffffff) && (DVar6 = GetFileType(hFile), DVar6 != 0)) {
          *piVar1 = (int)hFile;
          if ((DVar6 & 0xff) != 2) {
            if ((DVar6 & 0xff) == 3) {
              *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 8;
            }
            goto LAB_26f0d4b6;
          }
        }
        *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x40;
      }
      else {
        *(byte *)(piVar1 + 1) = *(byte *)(piVar1 + 1) | 0x80;
      }
LAB_26f0d4b6:
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
    SetHandleCount(DAT_26f2bc08);
    iVar4 = 0;
  }
  return iVar4;
}



/* ===== 26f0d4d1  __ioterm  size=35 ===== */

/* Library Function - Single Match
    __ioterm
   
   Library: Visual Studio 2003 Release */

void __cdecl __ioterm(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_26f2bc20;
  do {
    if ((void *)*puVar1 != (void *)0x0) {
      _free((void *)*puVar1);
      *puVar1 = 0;
    }
    puVar1 = puVar1 + 1;
  } while ((int)puVar1 < 0x26f2bd20);
  return;
}



/* ===== 26f0d4f4  __setenvp  size=199 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setenvp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setenvp(void)

{
  undefined4 *puVar1;
  size_t sVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  
  if (DAT_26f2bd2c == 0) {
    ___initmbctable();
  }
  iVar5 = 0;
  puVar4 = DAT_26f24be4;
  if (DAT_26f24be4 != (uint *)0x0) {
    for (; (char)*puVar4 != '\0'; puVar4 = (uint *)((int)puVar4 + sVar2 + 1)) {
      if ((char)*puVar4 != '=') {
        iVar5 = iVar5 + 1;
      }
      sVar2 = _strlen((char *)puVar4);
    }
    puVar1 = _malloc(iVar5 * 4 + 4);
    puVar4 = DAT_26f24be4;
    DAT_26f24c20 = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      do {
        if ((char)*puVar4 == '\0') {
          _free(DAT_26f24be4);
          DAT_26f24be4 = (uint *)0x0;
          *puVar1 = 0;
          _DAT_26f2bd20 = 1;
          return 0;
        }
        sVar2 = _strlen((char *)puVar4);
        if ((char)*puVar4 != '=') {
          puVar3 = _malloc(sVar2 + 1);
          *puVar1 = puVar3;
          if (puVar3 == (uint *)0x0) {
            _free(DAT_26f24c20);
            DAT_26f24c20 = (undefined4 *)0x0;
            return -1;
          }
          FUN_26f0e0b0(puVar3,puVar4);
          puVar1 = puVar1 + 1;
        }
        puVar4 = (uint *)((int)puVar4 + sVar2 + 1);
      } while( true );
    }
  }
  return -1;
}



/* ===== 26f0d5bb  parse_cmdline  size=364 ===== */

/* Library Function - Single Match
    _parse_cmdline
   
   Library: Visual Studio 2003 Release */

void __cdecl parse_cmdline(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  byte *in_EAX;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte *in_ECX;
  uint uVar6;
  int *unaff_ESI;
  
  bVar1 = false;
  *unaff_ESI = 0;
  *param_2 = 1;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = in_ECX;
    param_1 = param_1 + 1;
  }
  do {
    if (*in_EAX == 0x22) {
      bVar1 = !bVar1;
      pbVar3 = in_EAX + 1;
      bVar5 = 0x22;
    }
    else {
      *unaff_ESI = *unaff_ESI + 1;
      if (in_ECX != (byte *)0x0) {
        *in_ECX = *in_EAX;
        in_ECX = in_ECX + 1;
      }
      bVar5 = *in_EAX;
      pbVar3 = in_EAX + 1;
      if ((*(byte *)((int)&DAT_26f2b9e0 + bVar5 + 1) & 4) != 0) {
        *unaff_ESI = *unaff_ESI + 1;
        if (in_ECX != (byte *)0x0) {
          *in_ECX = *pbVar3;
          in_ECX = in_ECX + 1;
        }
        pbVar3 = in_EAX + 2;
      }
      if (bVar5 == 0) {
        pbVar3 = pbVar3 + -1;
        goto LAB_26f0d634;
      }
    }
    in_EAX = pbVar3;
  } while ((bVar1) || ((bVar5 != 0x20 && (bVar5 != 9))));
  if (in_ECX != (byte *)0x0) {
    in_ECX[-1] = 0;
  }
LAB_26f0d634:
  bVar1 = false;
  while (*pbVar3 != 0) {
    for (; (*pbVar3 == 0x20 || (*pbVar3 == 9)); pbVar3 = pbVar3 + 1) {
    }
    if (*pbVar3 == 0) break;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = in_ECX;
      param_1 = param_1 + 1;
    }
    *param_2 = *param_2 + 1;
    while( true ) {
      bVar2 = true;
      uVar6 = 0;
      for (; *pbVar3 == 0x5c; pbVar3 = pbVar3 + 1) {
        uVar6 = uVar6 + 1;
      }
      if (*pbVar3 == 0x22) {
        pbVar4 = pbVar3;
        if ((uVar6 & 1) == 0) {
          if ((!bVar1) || (pbVar4 = pbVar3 + 1, *pbVar4 != 0x22)) {
            bVar2 = false;
            pbVar4 = pbVar3;
          }
          bVar1 = !bVar1;
        }
        uVar6 = uVar6 >> 1;
        pbVar3 = pbVar4;
      }
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        if (in_ECX != (byte *)0x0) {
          *in_ECX = 0x5c;
          in_ECX = in_ECX + 1;
        }
        *unaff_ESI = *unaff_ESI + 1;
      }
      bVar5 = *pbVar3;
      if ((bVar5 == 0) || ((!bVar1 && ((bVar5 == 0x20 || (bVar5 == 9)))))) break;
      if (bVar2) {
        if (in_ECX == (byte *)0x0) {
          if ((*(byte *)((int)&DAT_26f2b9e0 + bVar5 + 1) & 4) != 0) {
            pbVar3 = pbVar3 + 1;
            *unaff_ESI = *unaff_ESI + 1;
          }
        }
        else {
          if ((*(byte *)((int)&DAT_26f2b9e0 + bVar5 + 1) & 4) != 0) {
            *in_ECX = bVar5;
            in_ECX = in_ECX + 1;
            pbVar3 = pbVar3 + 1;
            *unaff_ESI = *unaff_ESI + 1;
          }
          *in_ECX = *pbVar3;
          in_ECX = in_ECX + 1;
        }
        *unaff_ESI = *unaff_ESI + 1;
      }
      pbVar3 = pbVar3 + 1;
    }
    if (in_ECX != (byte *)0x0) {
      *in_ECX = 0;
      in_ECX = in_ECX + 1;
    }
    *unaff_ESI = *unaff_ESI + 1;
  }
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  *param_2 = *param_2 + 1;
  return;
}



/* ===== 26f0d727  __setargv  size=162 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __setargv
   
   Library: Visual Studio 2003 Release */

int __cdecl __setargv(void)

{
  undefined4 *puVar1;
  int iVar2;
  int in_ECX;
  int local_8;
  
  local_8 = in_ECX;
  if (DAT_26f2bd2c == 0) {
    ___initmbctable();
  }
  DAT_26f24d4c = 0;
  GetModuleFileNameA((HMODULE)0x0,&DAT_26f24c48,0x104);
  _DAT_26f24c30 = &DAT_26f24c48;
  parse_cmdline((undefined4 *)0x0,&local_8);
  puVar1 = _malloc(in_ECX + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -1;
  }
  else {
    parse_cmdline(puVar1,&local_8);
    _DAT_26f24c14 = local_8 + -1;
    iVar2 = 0;
    _DAT_26f24c18 = puVar1;
  }
  return iVar2;
}



/* ===== 26f0d7c9  ___heap_select  size=26 ===== */

/* Library Function - Single Match
    ___heap_select
   
   Library: Visual Studio 2003 Release */

undefined4 ___heap_select(void)

{
  if ((DAT_26f24c00 == 2) && (4 < DAT_26f24c0c)) {
    return 1;
  }
  return 3;
}



/* ===== 26f0d7e3  __heap_init  size=81 ===== */

/* Library Function - Single Match
    __heap_init
   
   Library: Visual Studio 2003 Release */

int __cdecl __heap_init(void)

{
  int iVar1;
  int in_stack_00000004;
  
  DAT_26f2bc00 = HeapCreate((uint)(in_stack_00000004 == 0),0x1000,0);
  if (DAT_26f2bc00 == (HANDLE)0x0) {
    return 0;
  }
  DAT_26f2bc04 = ___heap_select();
  if ((DAT_26f2bc04 == 3) && (iVar1 = ___sbh_heap_init(0x3f8), iVar1 == 0)) {
    HeapDestroy(DAT_26f2bc00);
    return 0;
  }
  return 1;
}



/* ===== 26f0d834  __heap_term  size=127 ===== */

/* Library Function - Single Match
    __heap_term
   
   Library: Visual Studio 2003 Release */

void __cdecl __heap_term(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_26f2bc04 == 3) {
    iVar1 = 0;
    if (0 < DAT_26f2b9b4) {
      puVar2 = (undefined4 *)((int)DAT_26f2b9b8 + 0xc);
      do {
        VirtualFree((LPVOID)*puVar2,0x100000,0x4000);
        VirtualFree((LPVOID)*puVar2,0,0x8000);
        HeapFree(DAT_26f2bc00,0,(LPVOID)puVar2[1]);
        puVar2 = puVar2 + 5;
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_26f2b9b4);
    }
    HeapFree(DAT_26f2bc00,0,DAT_26f2b9b8);
  }
  HeapDestroy(DAT_26f2bc00);
  return;
}



/* ===== 26f0d8b3  ___crtGetEnvironmentStringsA  size=290 ===== */

/* Library Function - Single Match
    ___crtGetEnvironmentStringsA
   
   Library: Visual Studio 2003 Release */

LPVOID __cdecl ___crtGetEnvironmentStringsA(void)

{
  char cVar1;
  WCHAR WVar2;
  DWORD DVar3;
  WCHAR *pWVar4;
  int iVar6;
  size_t _Size;
  LPSTR lpMultiByteStr;
  LPCH _Src;
  char *pcVar7;
  void *_Dst;
  LPWCH lpWideCharStr;
  LPSTR local_8;
  WCHAR *pWVar5;
  char *pcVar8;
  
  lpWideCharStr = (LPWCH)0x0;
  if (DAT_26f24d50 == 0) {
    lpWideCharStr = GetEnvironmentStringsW();
    if (lpWideCharStr != (LPWCH)0x0) {
      DAT_26f24d50 = 1;
      goto LAB_26f0d901;
    }
    DVar3 = GetLastError();
    if (DVar3 == 0x78) {
      DAT_26f24d50 = 2;
    }
  }
  if (DAT_26f24d50 != 1) {
    if ((DAT_26f24d50 != 2) && (DAT_26f24d50 != 0)) {
      return (LPVOID)0x0;
    }
    _Src = GetEnvironmentStrings();
    if (_Src == (LPCH)0x0) {
      return (LPVOID)0x0;
    }
    cVar1 = *_Src;
    pcVar7 = _Src;
    while (cVar1 != '\0') {
      do {
        pcVar8 = pcVar7;
        pcVar7 = pcVar8 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = pcVar8 + 2;
      cVar1 = *pcVar7;
    }
    _Dst = _malloc((size_t)(pcVar7 + (1 - (int)_Src)));
    if (_Dst == (void *)0x0) {
      _Dst = (void *)0x0;
    }
    else {
      _memcpy(_Dst,_Src,(size_t)(pcVar7 + (1 - (int)_Src)));
    }
    FreeEnvironmentStringsA(_Src);
    return _Dst;
  }
LAB_26f0d901:
  if ((lpWideCharStr == (LPWCH)0x0) &&
     (lpWideCharStr = GetEnvironmentStringsW(), lpWideCharStr == (LPWCH)0x0)) {
    return (LPVOID)0x0;
  }
  WVar2 = *lpWideCharStr;
  pWVar4 = lpWideCharStr;
  while (WVar2 != L'\0') {
    do {
      pWVar5 = pWVar4;
      pWVar4 = pWVar5 + 1;
    } while (*pWVar4 != L'\0');
    pWVar4 = pWVar5 + 2;
    WVar2 = *pWVar4;
  }
  iVar6 = ((int)pWVar4 - (int)lpWideCharStr >> 1) + 1;
  _Size = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,(LPSTR)0x0,0,(LPCSTR)0x0,(LPBOOL)0x0);
  local_8 = (LPSTR)0x0;
  if (((_Size != 0) && (lpMultiByteStr = _malloc(_Size), lpMultiByteStr != (LPSTR)0x0)) &&
     (iVar6 = WideCharToMultiByte(0,0,lpWideCharStr,iVar6,lpMultiByteStr,_Size,(LPCSTR)0x0,
                                  (LPBOOL)0x0), local_8 = lpMultiByteStr, iVar6 == 0)) {
    _free(lpMultiByteStr);
    local_8 = (LPSTR)0x0;
  }
  FreeEnvironmentStringsW(lpWideCharStr);
  return local_8;
}



/* ===== 26f0d9d5  __RTC_Initialize  size=61 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    __RTC_Initialize
   
   Library: Visual Studio 2003 Release */

void __RTC_Initialize(void)

{
  undefined4 *local_20;
  
  for (local_20 = &DAT_26f22f98; local_20 < &DAT_26f22f98; local_20 = local_20 + 1) {
    if ((code *)*local_20 != (code *)0x0) {
      (*(code *)*local_20)();
    }
  }
  return;
}



/* ===== 26f0da60  __chkstk  size=61 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __chkstk
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release */

void __chkstk(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  if (in_EAX < 0x1000) {
    *(undefined4 *)(&stack0x00000000 + -in_EAX) = unaff_retaddr;
    return;
  }
  puVar1 = &stack0x00000004;
  do {
    puVar1 = puVar1 + -0x1000;
    in_EAX = in_EAX - 0x1000;
  } while (0xfff < in_EAX);
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}



/* ===== 26f0da9d  __XcptFilter  size=369 ===== */

/* Library Function - Single Match
    __XcptFilter
   
   Library: Visual Studio 2003 Release */

int __cdecl __XcptFilter(ulong _ExceptionNum,_EXCEPTION_POINTERS *_ExceptionPtr)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong *puVar6;
  undefined4 *puVar7;
  
  uVar4 = DAT_26f24d54;
  puVar6 = &DAT_26f24280;
  do {
    if (*puVar6 == _ExceptionNum) break;
    puVar6 = puVar6 + 3;
  } while (puVar6 < &DAT_26f24280 + DAT_26f24300 * 3);
  if ((&DAT_26f24280 + DAT_26f24300 * 3 <= puVar6) || (*puVar6 != _ExceptionNum)) {
    puVar6 = (ulong *)0x0;
  }
  if ((puVar6 == (ulong *)0x0) || (pcVar1 = (code *)puVar6[2], pcVar1 == (code *)0x0)) {
    iVar5 = UnhandledExceptionFilter(_ExceptionPtr);
  }
  else if (pcVar1 == (code *)0x5) {
    puVar6[2] = 0;
    iVar5 = 1;
  }
  else {
    if (pcVar1 != (code *)0x1) {
      DAT_26f24d54 = _ExceptionPtr;
      if (puVar6[1] == 8) {
        if (DAT_26f242f8 < DAT_26f242fc + DAT_26f242f8) {
          puVar7 = (undefined4 *)(DAT_26f242f8 * 0xc + 0x26f24288);
          iVar5 = (DAT_26f242fc + DAT_26f242f8) - DAT_26f242f8;
          do {
            *puVar7 = 0;
            puVar7 = puVar7 + 3;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        uVar3 = DAT_26f24304;
        uVar2 = *puVar6;
        if (uVar2 == 0xc000008e) {
          DAT_26f24304 = 0x83;
        }
        else if (uVar2 == 0xc0000090) {
          DAT_26f24304 = 0x81;
        }
        else if (uVar2 == 0xc0000091) {
          DAT_26f24304 = 0x84;
        }
        else if (uVar2 == 0xc0000093) {
          DAT_26f24304 = 0x85;
        }
        else if (uVar2 == 0xc000008d) {
          DAT_26f24304 = 0x82;
        }
        else if (uVar2 == 0xc000008f) {
          DAT_26f24304 = 0x86;
        }
        else if (uVar2 == 0xc0000092) {
          DAT_26f24304 = 0x8a;
        }
        (*pcVar1)(8,DAT_26f24304);
        DAT_26f24304 = uVar3;
      }
      else {
        puVar6[2] = 0;
        (*pcVar1)(puVar6[1]);
      }
    }
    iVar5 = -1;
    DAT_26f24d54 = (_EXCEPTION_POINTERS *)uVar4;
  }
  return iVar5;
}



/* ===== 26f0dc2c  __SEH_prolog  size=59 ===== */

/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_2 */
/* Library Function - Single Match
    __SEH_prolog
   
   Library: Visual Studio */

void __cdecl __SEH_prolog(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 auStack_18 [4];
  undefined1 local_8 [8];
  
  iVar1 = -param_2;
  *(undefined4 *)((int)auStack_18 + iVar1 + 0xc) = unaff_EBX;
  *(undefined4 *)((int)auStack_18 + iVar1 + 8) = unaff_ESI;
  *(undefined4 *)((int)auStack_18 + iVar1 + 4) = unaff_EDI;
  *(undefined4 *)((int)auStack_18 + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}



/* ===== 26f0dc67  __SEH_epilog  size=17 ===== */

/* WARNING: This is an inlined function */
/* Library Function - Single Match
    __SEH_epilog
   
   Library: Visual Studio */

void __SEH_epilog(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}



/* ===== 26f0dd66  FUN_26f0dd66  size=27 ===== */

void FUN_26f0dd66(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ===== 26f0dd81  __NMSG_WRITE  size=375 ===== */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    __NMSG_WRITE
   
   Library: Visual Studio 2003 Release */

void __cdecl __NMSG_WRITE(int param_1)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  size_t sVar4;
  size_t sVar5;
  HANDLE hFile;
  int iVar6;
  uint *_Str;
  undefined1 auStackY_14c [4];
  UINT aUStackY_148 [3];
  undefined4 auStackY_13c [2];
  undefined4 uStackY_134;
  LPCVOID lpBuffer;
  LPDWORD lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  uint local_110 [65];
  undefined1 local_c;
  undefined4 local_8;
  
  local_8 = DAT_26f244b0;
  uVar2 = 0;
  do {
    if (param_1 == (&DAT_26f24308)[uVar2 * 2]) break;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x13);
  iVar6 = uVar2 * 8;
  if (param_1 == (&DAT_26f24308)[uVar2 * 2]) {
    if ((DAT_26f24bec == 1) || ((DAT_26f24bec == 0 && (DAT_26f24bf0 == 1)))) {
      lpOverlapped = (LPOVERLAPPED)0x0;
      lpNumberOfBytesWritten = (LPDWORD)&param_1;
      sVar4 = _strlen(*(char **)(iVar6 + 0x26f2430c));
      lpBuffer = *(LPCVOID *)(iVar6 + 0x26f2430c);
      uStackY_134 = 0x26f0ded5;
      hFile = GetStdHandle(0xfffffff4);
      uStackY_134 = 0x26f0dedc;
      WriteFile(hFile,lpBuffer,sVar4,lpNumberOfBytesWritten,lpOverlapped);
    }
    else if (param_1 != 0xfc) {
      local_c = 0;
      DVar3 = GetModuleFileNameA((HMODULE)0x0,(LPSTR)local_110,0x104);
      if (DVar3 == 0) {
        FUN_26f0e0b0(local_110,(uint *)"<program name unknown>");
      }
      _Str = local_110;
      sVar4 = _strlen((char *)_Str);
      if (0x3c < sVar4 + 1) {
        sVar4 = _strlen((char *)_Str);
        _Str = (uint *)(auStackY_14c + sVar4 + 1);
        _strncpy((char *)_Str,"...",3);
      }
      sVar4 = _strlen((char *)_Str);
      sVar5 = _strlen(*(char **)(iVar6 + 0x26f2430c));
      iVar1 = -(sVar4 + sVar5 + 0x1f & 0xfffffffc);
      *(char **)((int)local_110 + iVar1 + -0x10) = "Runtime Error!\n\nProgram: ";
      *(int *)((int)local_110 + iVar1 + -0x14) = (int)local_110 + iVar1 + -0xc;
      *(undefined4 *)((int)local_110 + iVar1 + -0x18) = 0x26f0de81;
      FUN_26f0e0b0(*(uint **)((int)local_110 + iVar1 + -0x14),
                   *(uint **)((int)local_110 + iVar1 + -0x10));
      *(uint **)((int)local_110 + iVar1 + -0x18) = _Str;
      *(int *)((int)local_110 + iVar1 + -0x1c) = (int)local_110 + iVar1 + -0xc;
      *(undefined4 *)((int)local_110 + iVar1 + -0x20) = 0x26f0de88;
      FUN_26f0e0c0(*(uint **)((int)local_110 + iVar1 + -0x1c),
                   *(uint **)((int)local_110 + iVar1 + -0x18));
      *(undefined **)((int)local_110 + iVar1 + -0x20) = &DAT_26f16530;
      *(int *)((int)&uStackY_134 + iVar1) = (int)local_110 + iVar1 + -0xc;
      *(undefined4 *)((int)auStackY_13c + iVar1 + 4) = 0x26f0de93;
      FUN_26f0e0c0(*(uint **)((int)&uStackY_134 + iVar1),*(uint **)((int)local_110 + iVar1 + -0x20))
      ;
      *(undefined4 *)((int)auStackY_13c + iVar1 + 4) = *(undefined4 *)(iVar6 + 0x26f2430c);
      *(int *)((int)auStackY_13c + iVar1) = (int)local_110 + iVar1 + -0xc;
      *(undefined4 *)((int)aUStackY_148 + iVar1 + 8) = 0x26f0de9f;
      FUN_26f0e0c0(*(uint **)((int)auStackY_13c + iVar1),*(uint **)((int)auStackY_13c + iVar1 + 4));
      *(undefined4 *)((int)aUStackY_148 + iVar1 + 8) = 0x12010;
      *(char **)((int)aUStackY_148 + iVar1 + 4) = "Microsoft Visual C++ Runtime Library";
      *(int *)((int)aUStackY_148 + iVar1) = (int)local_110 + iVar1 + -0xc;
      *(undefined4 *)(auStackY_14c + iVar1) = 0x26f0deaf;
      ___crtMessageBoxA(*(LPCSTR *)((int)aUStackY_148 + iVar1),
                        *(LPCSTR *)((int)aUStackY_148 + iVar1 + 4),
                        *(UINT *)((int)aUStackY_148 + iVar1 + 8));
    }
  }
  return;
}



/* ===== 26f0def8  __FF_MSGBANNER  size=57 ===== */

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2003 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_26f24bec == 1) || ((DAT_26f24bec == 0 && (DAT_26f24bf0 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_26f24d58 != (code *)0x0) {
      (*DAT_26f24d58)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}



/* ===== 26f0df31  __onexit  size=130 ===== */

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 2003 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  size_t sVar1;
  void *pvVar2;
  size_t sVar3;
  
  sVar1 = __msize(DAT_26f2bd28);
  if (sVar1 < (uint)((int)DAT_26f2bd24 + (4 - (int)DAT_26f2bd28))) {
    sVar3 = 0x800;
    if (sVar1 < 0x800) {
      sVar3 = sVar1;
    }
    pvVar2 = _realloc(DAT_26f2bd28,sVar3 + sVar1);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = _realloc(DAT_26f2bd28,sVar1 + 0x10);
      if (pvVar2 == (void *)0x0) {
        return (_onexit_t)0x0;
      }
    }
    DAT_26f2bd24 = (undefined4 *)((int)pvVar2 + ((int)DAT_26f2bd24 - (int)DAT_26f2bd28 >> 2) * 4);
    DAT_26f2bd28 = pvVar2;
  }
  *DAT_26f2bd24 = _Func;
  DAT_26f2bd24 = DAT_26f2bd24 + 1;
  return _Func;
}



/* ===== 26f0dfb3  _atexit  size=18 ===== */

/* Library Function - Single Match
    _atexit
   
   Library: Visual Studio 2003 Release */

int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}



/* ===== 26f0dfc5  ___onexitinit  size=40 ===== */

/* Library Function - Single Match
    ___onexitinit
   
   Library: Visual Studio 2003 Release */

undefined4 ___onexitinit(void)

{
  DAT_26f2bd28 = _malloc(0x80);
  if (DAT_26f2bd28 == (undefined4 *)0x0) {
    return 0x18;
  }
  *DAT_26f2bd28 = 0;
  DAT_26f2bd24 = DAT_26f2bd28;
  return 0;
}



/* ===== 26f0dfed  __heap_alloc  size=70 ===== */

/* Library Function - Single Match
    __heap_alloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __heap_alloc(size_t _Size)

{
  int *piVar1;
  LPVOID pvVar2;
  
  if (((DAT_26f2bc04 == 3) && (_Size <= DAT_26f2b9bc)) &&
     (piVar1 = ___sbh_alloc_block((uint *)_Size), piVar1 != (int *)0x0)) {
    return piVar1;
  }
  if (_Size == 0) {
    _Size = 1;
  }
  if (DAT_26f2bc04 != 1) {
    _Size = _Size + 0xf & 0xfffffff0;
  }
  pvVar2 = HeapAlloc(DAT_26f2bc00,0,_Size);
  return pvVar2;
}



/* ===== 26f0e033  __nh_malloc  size=44 ===== */

/* Library Function - Single Match
    __nh_malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl __nh_malloc(size_t _Size,int _NhFlag)

{
  void *pvVar1;
  int iVar2;
  
  if (_Size < 0xffffffe1) {
    do {
      pvVar1 = __heap_alloc(_Size);
      if (pvVar1 != (void *)0x0) {
        return pvVar1;
      }
      if (_NhFlag == 0) {
        return (void *)0x0;
      }
      iVar2 = __callnewh(_Size);
    } while (iVar2 != 0);
  }
  return (void *)0x0;
}



/* ===== 26f0e05f  _malloc  size=18 ===== */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_26f24dc4);
  return pvVar1;
}



/* ===== 26f0e071  _free  size=56 ===== */

/* Library Function - Single Match
    _free
   
   Library: Visual Studio 2003 Release */

void __cdecl _free(void *_Memory)

{
  uint *puVar1;
  
  if (_Memory != (void *)0x0) {
    if (DAT_26f2bc04 == 3) {
      puVar1 = (uint *)___sbh_find_block((int)_Memory);
      if (puVar1 != (uint *)0x0) {
        ___sbh_free_block(puVar1,(int)_Memory);
        return;
      }
    }
    HeapFree(DAT_26f2bc00,0,_Memory);
  }
  return;
}



/* ===== 26f0e0b0  FUN_26f0e0b0  size=7 ===== */

uint * __cdecl FUN_26f0e0b0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar4 = param_1;
  while (((uint)param_2 & 3) != 0) {
    bVar1 = (byte)*param_2;
    uVar3 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_26f0e1a0;
    *(byte *)puVar4 = bVar1;
    puVar4 = (uint *)((int)puVar4 + 1);
  }
  do {
    uVar2 = *param_2;
    uVar3 = *param_2;
    param_2 = param_2 + 1;
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar3 == '\0') {
LAB_26f0e1a0:
        *(byte *)puVar4 = (byte)uVar3;
        return param_1;
      }
      if ((char)(uVar3 >> 8) == '\0') {
        *(short *)puVar4 = (short)uVar3;
        return param_1;
      }
      if ((uVar3 & 0xff0000) == 0) {
        *(short *)puVar4 = (short)uVar3;
        *(byte *)((int)puVar4 + 2) = 0;
        return param_1;
      }
      if ((uVar3 & 0xff000000) == 0) {
        *puVar4 = uVar3;
        return param_1;
      }
    }
    *puVar4 = uVar3;
    puVar4 = puVar4 + 1;
  } while( true );
}



/* ===== 26f0e0c0  FUN_26f0e0c0  size=232 ===== */

uint * __cdecl FUN_26f0e0c0(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar3 = param_1;
  do {
    if (((uint)puVar3 & 3) == 0) goto LAB_26f0e0e0;
    uVar4 = *puVar3;
    puVar3 = (uint *)((int)puVar3 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_26f0e113;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar5 = (uint *)((int)puVar5 + 2);
      goto joined_r0x26f0e12f;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_26f0e0e0:
    do {
      puVar5 = puVar3;
      puVar3 = puVar5 + 1;
    } while (((*puVar5 ^ 0xffffffff ^ *puVar5 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar5;
    if ((char)uVar4 == '\0') goto joined_r0x26f0e12f;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar5 = (uint *)((int)puVar5 + 1);
      goto joined_r0x26f0e12f;
    }
  }
LAB_26f0e113:
  puVar5 = (uint *)((int)puVar3 + -1);
joined_r0x26f0e12f:
  do {
    if (((uint)param_2 & 3) == 0) {
      do {
        uVar2 = *param_2;
        uVar4 = *param_2;
        param_2 = param_2 + 1;
        if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
          if ((char)uVar4 == '\0') {
LAB_26f0e1a0:
            *(byte *)puVar5 = (byte)uVar4;
            return param_1;
          }
          if ((char)(uVar4 >> 8) == '\0') {
            *(short *)puVar5 = (short)uVar4;
            return param_1;
          }
          if ((uVar4 & 0xff0000) == 0) {
            *(short *)puVar5 = (short)uVar4;
            *(byte *)((int)puVar5 + 2) = 0;
            return param_1;
          }
          if ((uVar4 & 0xff000000) == 0) {
            *puVar5 = uVar4;
            return param_1;
          }
        }
        *puVar5 = uVar4;
        puVar5 = puVar5 + 1;
      } while( true );
    }
    bVar1 = (byte)*param_2;
    uVar4 = (uint)bVar1;
    param_2 = (uint *)((int)param_2 + 1);
    if (bVar1 == 0) goto LAB_26f0e1a0;
    *(byte *)puVar5 = bVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while( true );
}



/* ===== 26f0e1b0  _strlen  size=139 ===== */

/* Library Function - Single Match
    _strlen
   
   Library: Visual Studio */

size_t __cdecl _strlen(char *_Str)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar2 = (uint *)_Str;
  do {
    if (((uint)puVar2 & 3) == 0) goto LAB_26f0e1e0;
    uVar1 = *puVar2;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while ((char)uVar1 != '\0');
LAB_26f0e213:
  return (size_t)((int)puVar2 + (-1 - (int)_Str));
LAB_26f0e1e0:
  do {
    do {
      puVar3 = puVar2;
      puVar2 = puVar3 + 1;
    } while (((*puVar3 ^ 0xffffffff ^ *puVar3 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar3;
    if ((char)uVar1 == '\0') {
      return (int)puVar3 - (int)_Str;
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (size_t)((int)puVar3 + (1 - (int)_Str));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (size_t)((int)puVar3 + (2 - (int)_Str));
    }
  } while ((uVar1 & 0xff000000) != 0);
  goto LAB_26f0e213;
}



/* ===== 26f0e23b  _CPtoLCID  size=47 ===== */

/* Library Function - Single Match
    _CPtoLCID
   
   Library: Visual Studio 2003 Release */

undefined4 _CPtoLCID(void)

{
  int in_EAX;
  
  if (in_EAX == 0x3a4) {
    return 0x411;
  }
  if (in_EAX == 0x3a8) {
    return 0x804;
  }
  if (in_EAX == 0x3b5) {
    return 0x412;
  }
  if (in_EAX != 0x3b6) {
    return 0;
  }
  return 0x404;
}



/* ===== 26f0e26a  setSBCS  size=41 ===== */

/* Library Function - Single Match
    _setSBCS
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBCS(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_26f2b9e0;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)puVar2 = 0;
  DAT_26f2bae4 = 0;
  DAT_26f2b9d0 = 0;
  DAT_26f2b9cc = 0;
  DAT_26f2baf0 = 0;
  DAT_26f2baf4 = 0;
  DAT_26f2baf8 = 0;
  return;
}



/* ===== 26f0e293  setSBUpLow  size=396 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    _setSBUpLow
   
   Library: Visual Studio 2003 Release */

void __cdecl setSBUpLow(void)

{
  byte *pbVar1;
  BOOL BVar2;
  uint uVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  BYTE *pBVar8;
  undefined4 *puVar9;
  _locale_t _BError;
  ushort local_51c [256];
  undefined1 local_31c [256];
  undefined1 local_21c [256];
  undefined4 local_11c [64];
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_26f244b0;
  BVar2 = GetCPInfo((UINT)DAT_26f2bae4,&local_1c);
  if (BVar2 == 1) {
    uVar3 = 0;
    do {
      *(char *)((int)local_11c + uVar3) = (char)uVar3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    local_11c[0]._0_1_ = 0x20;
    if (local_1c.LeadByte[0] != 0) {
      pBVar8 = local_1c.LeadByte + 1;
      do {
        uVar3 = (uint)local_1c.LeadByte[0];
        if (uVar3 <= *pBVar8) {
          uVar6 = (*pBVar8 - uVar3) + 1;
          puVar9 = (undefined4 *)((int)local_11c + uVar3);
          for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *puVar9 = 0x20202020;
            puVar9 = puVar9 + 1;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar9 = 0x20;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
        }
        local_1c.LeadByte[0] = pBVar8[1];
        pBVar8 = pBVar8 + 2;
      } while (local_1c.LeadByte[0] != 0);
    }
    BVar2 = 1;
    ___crtGetStringTypeA
              ((_locale_t)0x1,(DWORD)local_11c,(LPCSTR)0x100,(int)local_51c,DAT_26f2bae4,
               (int)DAT_26f2b9cc,0);
    _BError = DAT_26f2b9cc;
    ___crtLCMapStringA(DAT_26f2b9cc,(LPCWSTR)0x100,(DWORD)local_11c,(LPCSTR)0x100,(int)local_21c,
                       (LPSTR)0x100,(int)DAT_26f2bae4,0,BVar2);
    ___crtLCMapStringA(DAT_26f2b9cc,(LPCWSTR)0x200,(DWORD)local_11c,(LPCSTR)0x100,(int)local_31c,
                       (LPSTR)0x100,(int)DAT_26f2bae4,0,(BOOL)_BError);
    uVar3 = 0;
    do {
      if ((local_51c[uVar3] & 1) == 0) {
        if ((local_51c[uVar3] & 2) != 0) {
          pbVar1 = (byte *)((int)&DAT_26f2b9e0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          uVar4 = local_31c[uVar3];
          goto LAB_26f0e3a5;
        }
        (&DAT_26f2bb00)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_26f2b9e0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        uVar4 = local_21c[uVar3];
LAB_26f0e3a5:
        (&DAT_26f2bb00)[uVar3] = uVar4;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  else {
    uVar3 = 0;
    do {
      if ((uVar3 < 0x41) || (0x5a < uVar3)) {
        if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
          pbVar1 = (byte *)((int)&DAT_26f2b9e0 + uVar3 + 1);
          *pbVar1 = *pbVar1 | 0x20;
          cVar5 = (char)uVar3 + -0x20;
          goto LAB_26f0e3e8;
        }
        (&DAT_26f2bb00)[uVar3] = 0;
      }
      else {
        pbVar1 = (byte *)((int)&DAT_26f2b9e0 + uVar3 + 1);
        *pbVar1 = *pbVar1 | 0x10;
        cVar5 = (char)uVar3 + ' ';
LAB_26f0e3e8:
        (&DAT_26f2bb00)[uVar3] = cVar5;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
  }
  return;
}



/* ===== 26f0e41f  __setmbcp  size=486 ===== */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* Library Function - Single Match
    __setmbcp
   
   Library: Visual Studio 2003 Release */

int __cdecl __setmbcp(int _CodePage)

{
  BYTE *pBVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  BOOL BVar6;
  uint uVar7;
  BYTE *pBVar8;
  int iVar9;
  int extraout_ECX;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  uint local_20;
  _cpinfo local_1c;
  undefined4 local_8;
  
  local_8 = DAT_26f244b0;
  DAT_26f24d5c = 0;
  if (_CodePage == -2) {
    DAT_26f24d5c = 1;
    _CodePage = GetOEMCP();
  }
  else if (_CodePage == -3) {
    DAT_26f24d5c = 1;
    _CodePage = GetACP();
  }
  else if (_CodePage == -4) {
    DAT_26f24d5c = 1;
    _CodePage = DAT_26f24de0;
  }
  if (_CodePage == DAT_26f2bae4) {
    return 0;
  }
  if (_CodePage != 0) {
    iVar10 = 0;
    uVar5 = 0;
    do {
      if (*(int *)((int)&DAT_26f243a8 + uVar5) == _CodePage) {
        puVar13 = &DAT_26f2b9e0;
        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
        }
        local_20 = 0;
        *(undefined1 *)puVar13 = 0;
        pbVar11 = (byte *)(iVar10 * 0x30 + 0x26f243b8);
        do {
          bVar4 = *pbVar11;
          pbVar12 = pbVar11;
          while ((bVar4 != 0 && (bVar3 = pbVar12[1], bVar3 != 0))) {
            uVar5 = (uint)bVar4;
            if (uVar5 <= bVar3) {
              bVar4 = (&DAT_26f243a0)[local_20];
              do {
                pbVar2 = (byte *)((int)&DAT_26f2b9e0 + uVar5 + 1);
                *pbVar2 = *pbVar2 | bVar4;
                uVar5 = uVar5 + 1;
              } while (uVar5 <= bVar3);
            }
            pbVar12 = pbVar12 + 2;
            bVar4 = *pbVar12;
          }
          local_20 = local_20 + 1;
          pbVar11 = pbVar11 + 8;
        } while (local_20 < 4);
        DAT_26f2bae4 = _CodePage;
        DAT_26f2b9d0 = 1;
        DAT_26f2b9cc = _CPtoLCID();
        DAT_26f2baf0 = *(undefined4 *)(&DAT_26f243ac + extraout_ECX);
        DAT_26f2baf4 = *(undefined4 *)(&DAT_26f243b0 + extraout_ECX);
        DAT_26f2baf8 = *(undefined4 *)(&DAT_26f243b4 + extraout_ECX);
        goto LAB_26f0e5ec;
      }
      uVar5 = uVar5 + 0x30;
      iVar10 = iVar10 + 1;
    } while (uVar5 < 0xf0);
    BVar6 = GetCPInfo(_CodePage,&local_1c);
    if (BVar6 == 1) {
      puVar13 = &DAT_26f2b9e0;
      for (iVar10 = 0x40; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      *(undefined1 *)puVar13 = 0;
      uVar5 = 1;
      DAT_26f2b9cc = 0;
      DAT_26f2bae4 = _CodePage;
      if (local_1c.MaxCharSize < 2) {
        DAT_26f2b9d0 = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVar4 = *pBVar8;
            if (bVar4 == 0) break;
            for (uVar7 = (uint)pBVar8[-1]; uVar7 <= bVar4; uVar7 = uVar7 + 1) {
              pbVar11 = (byte *)((int)&DAT_26f2b9e0 + uVar7 + 1);
              *pbVar11 = *pbVar11 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        do {
          pbVar11 = (byte *)((int)&DAT_26f2b9e0 + uVar5 + 1);
          *pbVar11 = *pbVar11 | 8;
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0xff);
        DAT_26f2b9cc = _CPtoLCID();
        DAT_26f2b9d0 = 1;
      }
      DAT_26f2baf0 = 0;
      DAT_26f2baf4 = 0;
      DAT_26f2baf8 = 0;
      goto LAB_26f0e5ec;
    }
    if (DAT_26f24d5c == 0) {
      return -1;
    }
  }
  setSBCS();
LAB_26f0e5ec:
  setSBUpLow();
  return 0;
}



/* ===== 26f0e605  ___initmbctable  size=30 ===== */

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_26f2bd2c == 0) {
    __setmbcp(-3);
    DAT_26f2bd2c = 1;
  }
  return 0;
}



/* ===== 26f0e623  ___sbh_heap_init  size=72 ===== */

/* Library Function - Single Match
    ___sbh_heap_init
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl ___sbh_heap_init(undefined4 param_1)

{
  DAT_26f2b9b8 = HeapAlloc(DAT_26f2bc00,0,0x140);
  if (DAT_26f2b9b8 == (LPVOID)0x0) {
    return 0;
  }
  DAT_26f2b9b0 = 0;
  DAT_26f2b9b4 = 0;
  DAT_26f2b9c0 = DAT_26f2b9b8;
  DAT_26f2b9bc = param_1;
  DAT_26f2b9c4 = 0x10;
  return 1;
}



/* ===== 26f0e66b  ___sbh_find_block  size=43 ===== */

/* Library Function - Single Match
    ___sbh_find_block
   
   Library: Visual Studio 2003 Release */

uint __cdecl ___sbh_find_block(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_26f2b9b8;
  while( true ) {
    if (DAT_26f2b9b8 + DAT_26f2b9b4 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}



/* ===== 26f0e696  ___sbh_free_block  size=792 ===== */

/* Library Function - Single Match
    ___sbh_free_block
   
   Library: Visual Studio 2003 Release */

void __cdecl ___sbh_free_block(uint *param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  uint *puVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint local_8;
  
  uVar6 = param_1[4];
  puVar12 = (uint *)(param_2 + -4);
  uVar14 = param_2 - param_1[3] >> 0xf;
  piVar4 = (int *)(uVar14 * 0x204 + 0x144 + uVar6);
  local_8 = *puVar12 - 1;
  if ((local_8 & 1) == 0) {
    puVar10 = (uint *)(local_8 + (int)puVar12);
    uVar13 = *puVar10;
    uVar7 = *(uint *)(param_2 + -8);
    if ((uVar13 & 1) == 0) {
      uVar9 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar9) {
        uVar9 = 0x3f;
      }
      if (puVar10[1] == puVar10[2]) {
        if (uVar9 < 0x20) {
          pcVar2 = (char *)(uVar9 + 4 + uVar6);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 & 0x1f));
          puVar11 = (uint *)(uVar6 + 0x44 + uVar14 * 4);
          *puVar11 = *puVar11 & uVar9;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            *param_1 = *param_1 & uVar9;
          }
        }
        else {
          pcVar2 = (char *)(uVar9 + 4 + uVar6);
          uVar9 = ~(0x80000000U >> ((byte)uVar9 - 0x20 & 0x1f));
          puVar11 = (uint *)(uVar6 + 0xc4 + uVar14 * 4);
          *puVar11 = *puVar11 & uVar9;
          *pcVar2 = *pcVar2 + -1;
          if (*pcVar2 == '\0') {
            param_1[1] = param_1[1] & uVar9;
          }
        }
      }
      local_8 = local_8 + uVar13;
      *(uint *)(puVar10[2] + 4) = puVar10[1];
      *(uint *)(puVar10[1] + 8) = puVar10[2];
    }
    puVar10 = (uint *)(((int)local_8 >> 4) - 1);
    if ((uint *)0x3f < puVar10) {
      puVar10 = (uint *)0x3f;
    }
    puVar11 = param_1;
    if ((uVar7 & 1) == 0) {
      puVar12 = (uint *)((int)puVar12 - uVar7);
      puVar11 = (uint *)(((int)uVar7 >> 4) - 1);
      if ((uint *)0x3f < puVar11) {
        puVar11 = (uint *)0x3f;
      }
      local_8 = local_8 + uVar7;
      puVar10 = (uint *)(((int)local_8 >> 4) - 1);
      if ((uint *)0x3f < puVar10) {
        puVar10 = (uint *)0x3f;
      }
      if (puVar11 != puVar10) {
        if (puVar12[1] == puVar12[2]) {
          if (puVar11 < (uint *)0x20) {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0x44 + uVar14 * 4);
            *puVar3 = *puVar3 & uVar13;
            pcVar2 = (char *)((int)puVar11 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              *param_1 = *param_1 & uVar13;
            }
          }
          else {
            uVar13 = ~(0x80000000U >> ((byte)puVar11 - 0x20 & 0x1f));
            puVar3 = (uint *)(uVar6 + 0xc4 + uVar14 * 4);
            *puVar3 = *puVar3 & uVar13;
            pcVar2 = (char *)((int)puVar11 + uVar6 + 4);
            *pcVar2 = *pcVar2 + -1;
            if (*pcVar2 == '\0') {
              param_1[1] = param_1[1] & uVar13;
            }
          }
        }
        *(uint *)(puVar12[2] + 4) = puVar12[1];
        *(uint *)(puVar12[1] + 8) = puVar12[2];
      }
    }
    if (((uVar7 & 1) != 0) || (puVar11 != puVar10)) {
      piVar1 = piVar4 + (int)puVar10 * 2;
      uVar13 = piVar1[1];
      puVar12[2] = (uint)piVar1;
      puVar12[1] = uVar13;
      piVar1[1] = (int)puVar12;
      *(uint **)(puVar12[1] + 8) = puVar12;
      if (puVar12[1] == puVar12[2]) {
        cVar5 = *(char *)((int)puVar10 + uVar6 + 4);
        *(char *)((int)puVar10 + uVar6 + 4) = cVar5 + '\x01';
        bVar8 = (byte)puVar10;
        if (puVar10 < (uint *)0x20) {
          if (cVar5 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> (bVar8 & 0x1f);
          }
          puVar10 = (uint *)(uVar6 + 0x44 + uVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 & 0x1f);
        }
        else {
          if (cVar5 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
          }
          puVar10 = (uint *)(uVar6 + 0xc4 + uVar14 * 4);
          *puVar10 = *puVar10 | 0x80000000U >> (bVar8 - 0x20 & 0x1f);
        }
      }
    }
    *puVar12 = local_8;
    *(uint *)((local_8 - 4) + (int)puVar12) = local_8;
    *piVar4 = *piVar4 + -1;
    if (*piVar4 == 0) {
      if (DAT_26f2b9b0 != (uint *)0x0) {
        VirtualFree((LPVOID)(DAT_26f2b9c8 * 0x8000 + DAT_26f2b9b0[3]),0x8000,0x4000);
        DAT_26f2b9b0[2] = DAT_26f2b9b0[2] | 0x80000000U >> ((byte)DAT_26f2b9c8 & 0x1f);
        *(undefined4 *)(DAT_26f2b9b0[4] + 0xc4 + DAT_26f2b9c8 * 4) = 0;
        *(char *)(DAT_26f2b9b0[4] + 0x43) = *(char *)(DAT_26f2b9b0[4] + 0x43) + -1;
        if (*(char *)(DAT_26f2b9b0[4] + 0x43) == '\0') {
          DAT_26f2b9b0[1] = DAT_26f2b9b0[1] & 0xfffffffe;
        }
        if (DAT_26f2b9b0[2] == 0xffffffff) {
          VirtualFree((LPVOID)DAT_26f2b9b0[3],0,0x8000);
          HeapFree(DAT_26f2bc00,0,(LPVOID)DAT_26f2b9b0[4]);
          _memmove(DAT_26f2b9b0,DAT_26f2b9b0 + 5,
                   (DAT_26f2b9b4 * 0x14 - (int)DAT_26f2b9b0) + -0x14 + DAT_26f2b9b8);
          DAT_26f2b9b4 = DAT_26f2b9b4 + -1;
          if (DAT_26f2b9b0 < param_1) {
            param_1 = param_1 + -5;
          }
          DAT_26f2b9c0 = DAT_26f2b9b8;
        }
      }
      DAT_26f2b9b0 = param_1;
      DAT_26f2b9c8 = uVar14;
    }
  }
  return;
}



/* ===== 26f0e9ae  ___sbh_alloc_new_region  size=183 ===== */

/* Library Function - Single Match
    ___sbh_alloc_new_region
   
   Library: Visual Studio 2003 Release */

undefined4 * ___sbh_alloc_new_region(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_26f2b9b4 == DAT_26f2b9c4) {
    pvVar2 = HeapReAlloc(DAT_26f2bc00,0,DAT_26f2b9b8,(DAT_26f2b9c4 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_26f2b9c4 = DAT_26f2b9c4 + 0x10;
    DAT_26f2b9b8 = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_26f2b9b8 + DAT_26f2b9b4 * 0x14);
  pvVar2 = HeapAlloc(DAT_26f2bc00,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_26f2b9b4 = DAT_26f2b9b4 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_26f2bc00,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}



/* ===== 26f0ea65  ___sbh_alloc_new_group  size=262 ===== */

/* Library Function - Single Match
    ___sbh_alloc_new_group
   
   Library: Visual Studio 2003 Release */

int __cdecl ___sbh_alloc_new_group(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  LPVOID pvVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  LPVOID lpAddress;
  
  iVar2 = *(int *)(param_1 + 0x10);
  iVar8 = 0;
  for (iVar3 = *(int *)(param_1 + 8); -1 < iVar3; iVar3 = iVar3 << 1) {
    iVar8 = iVar8 + 1;
  }
  iVar3 = iVar8 * 0x204 + 0x144 + iVar2;
  iVar7 = 0x3f;
  iVar4 = iVar3;
  do {
    *(int *)(iVar4 + 8) = iVar4;
    *(int *)(iVar4 + 4) = iVar4;
    iVar4 = iVar4 + 8;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  lpAddress = (LPVOID)(iVar8 * 0x8000 + *(int *)(param_1 + 0xc));
  pvVar5 = VirtualAlloc(lpAddress,0x8000,0x1000,4);
  if (pvVar5 == (LPVOID)0x0) {
    iVar8 = -1;
  }
  else {
    if (lpAddress <= (LPVOID)((int)lpAddress + 0x7000U)) {
      piVar6 = (int *)((int)lpAddress + 0x10);
      iVar7 = ((uint)((int)((int)lpAddress + 0x7000U) - (int)lpAddress) >> 0xc) + 1;
      do {
        piVar6[-2] = -1;
        piVar6[0x3fb] = -1;
        *piVar6 = (int)(piVar6 + 0x3ff);
        piVar6[-1] = 0xff0;
        piVar6[1] = (int)(piVar6 + -0x401);
        piVar6[0x3fa] = 0xff0;
        piVar6 = piVar6 + 0x400;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    *(int *)(iVar3 + 0x1fc) = (int)lpAddress + 0xc;
    *(int *)((int)lpAddress + 0x14) = iVar3 + 0x1f8;
    *(int *)(iVar3 + 0x200) = (int)lpAddress + 0x700c;
    *(int *)((int)lpAddress + 0x7010) = iVar3 + 0x1f8;
    *(undefined4 *)(iVar2 + 0x44 + iVar8 * 4) = 0;
    *(undefined4 *)(iVar2 + 0xc4 + iVar8 * 4) = 1;
    cVar1 = *(char *)(iVar2 + 0x43);
    *(char *)(iVar2 + 0x43) = cVar1 + '\x01';
    if (cVar1 == '\0') {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & ~(0x80000000U >> ((byte)iVar8 & 0x1f));
  }
  return iVar8;
}



/* ===== 26f0eb6b  ___sbh_resize_block  size=735 ===== */

/* Library Function - Single Match
    ___sbh_resize_block
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl ___sbh_resize_block(uint *param_1,int param_2,int param_3)

{
  char *pcVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_c;
  
  uVar7 = param_1[4];
  uVar10 = param_2 - param_1[3] >> 0xf;
  iVar5 = uVar10 * 0x204 + 0x144 + uVar7;
  uVar12 = param_3 + 0x17U & 0xfffffff0;
  iVar9 = *(int *)(param_2 + -4) + -1;
  puVar8 = (uint *)(*(int *)(param_2 + -4) + -5 + param_2);
  uVar13 = *puVar8;
  if (iVar9 < (int)uVar12) {
    if (((uVar13 & 1) != 0) || ((int)(uVar13 + iVar9) < (int)uVar12)) {
      return 0;
    }
    local_c = ((int)uVar13 >> 4) - 1;
    if (0x3f < local_c) {
      local_c = 0x3f;
    }
    if (puVar8[1] == puVar8[2]) {
      if (local_c < 0x20) {
        pcVar1 = (char *)(local_c + 4 + uVar7);
        uVar11 = ~(0x80000000U >> ((byte)local_c & 0x1f));
        puVar2 = (uint *)(uVar7 + 0x44 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          *param_1 = *param_1 & uVar11;
        }
      }
      else {
        pcVar1 = (char *)(local_c + 4 + uVar7);
        uVar11 = ~(0x80000000U >> ((byte)local_c - 0x20 & 0x1f));
        puVar2 = (uint *)(uVar7 + 0xc4 + uVar10 * 4);
        *puVar2 = *puVar2 & uVar11;
        *pcVar1 = *pcVar1 + -1;
        if (*pcVar1 == '\0') {
          param_1[1] = param_1[1] & uVar11;
        }
      }
    }
    *(uint *)(puVar8[2] + 4) = puVar8[1];
    *(uint *)(puVar8[1] + 8) = puVar8[2];
    iVar9 = uVar13 + (iVar9 - uVar12);
    if (0 < iVar9) {
      uVar13 = (iVar9 >> 4) - 1;
      iVar3 = param_2 + -4 + uVar12;
      if (0x3f < uVar13) {
        uVar13 = 0x3f;
      }
      iVar5 = iVar5 + uVar13 * 8;
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar5 + 4);
      *(int *)(iVar3 + 8) = iVar5;
      *(int *)(iVar5 + 4) = iVar3;
      *(int *)(*(int *)(iVar3 + 4) + 8) = iVar3;
      if (*(int *)(iVar3 + 4) == *(int *)(iVar3 + 8)) {
        cVar6 = *(char *)(uVar13 + 4 + uVar7);
        *(char *)(uVar13 + 4 + uVar7) = cVar6 + '\x01';
        if (uVar13 < 0x20) {
          if (cVar6 == '\0') {
            *param_1 = *param_1 | 0x80000000U >> ((byte)uVar13 & 0x1f);
          }
          puVar8 = (uint *)(uVar7 + 0x44 + uVar10 * 4);
        }
        else {
          if (cVar6 == '\0') {
            param_1[1] = param_1[1] | 0x80000000U >> ((byte)uVar13 - 0x20 & 0x1f);
          }
          puVar8 = (uint *)(uVar7 + 0xc4 + uVar10 * 4);
          uVar13 = uVar13 - 0x20;
        }
        *puVar8 = *puVar8 | 0x80000000U >> ((byte)uVar13 & 0x1f);
      }
      piVar4 = (int *)(param_2 + -4 + uVar12);
      *piVar4 = iVar9;
      *(int *)(iVar9 + -4 + (int)piVar4) = iVar9;
    }
    *(uint *)(param_2 + -4) = uVar12 + 1;
    *(uint *)(param_2 + -8 + uVar12) = uVar12 + 1;
  }
  else if ((int)uVar12 < iVar9) {
    param_3 = iVar9 - uVar12;
    *(uint *)(param_2 + -4) = uVar12 + 1;
    piVar4 = (int *)(param_2 + -4 + uVar12);
    uVar11 = (param_3 >> 4) - 1;
    piVar4[-1] = uVar12 + 1;
    if (0x3f < uVar11) {
      uVar11 = 0x3f;
    }
    if ((uVar13 & 1) == 0) {
      uVar12 = ((int)uVar13 >> 4) - 1;
      if (0x3f < uVar12) {
        uVar12 = 0x3f;
      }
      if (puVar8[1] == puVar8[2]) {
        if (uVar12 < 0x20) {
          pcVar1 = (char *)(uVar12 + 4 + uVar7);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 & 0x1f));
          puVar2 = (uint *)(uVar7 + 0x44 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            *param_1 = *param_1 & uVar12;
          }
        }
        else {
          pcVar1 = (char *)(uVar12 + 4 + uVar7);
          uVar12 = ~(0x80000000U >> ((byte)uVar12 - 0x20 & 0x1f));
          puVar2 = (uint *)(uVar7 + 0xc4 + uVar10 * 4);
          *puVar2 = *puVar2 & uVar12;
          *pcVar1 = *pcVar1 + -1;
          if (*pcVar1 == '\0') {
            param_1[1] = param_1[1] & uVar12;
          }
        }
      }
      *(uint *)(puVar8[2] + 4) = puVar8[1];
      *(uint *)(puVar8[1] + 8) = puVar8[2];
      param_3 = param_3 + uVar13;
      uVar11 = (param_3 >> 4) - 1;
      if (0x3f < uVar11) {
        uVar11 = 0x3f;
      }
    }
    iVar5 = iVar5 + uVar11 * 8;
    iVar9 = *(int *)(iVar5 + 4);
    piVar4[2] = iVar5;
    piVar4[1] = iVar9;
    *(int **)(iVar5 + 4) = piVar4;
    *(int **)(piVar4[1] + 8) = piVar4;
    if (piVar4[1] == piVar4[2]) {
      cVar6 = *(char *)(uVar11 + 4 + uVar7);
      *(char *)(uVar11 + 4 + uVar7) = cVar6 + '\x01';
      if (uVar11 < 0x20) {
        if (cVar6 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> ((byte)uVar11 & 0x1f);
        }
        puVar8 = (uint *)(uVar7 + 0x44 + uVar10 * 4);
      }
      else {
        if (cVar6 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> ((byte)uVar11 - 0x20 & 0x1f);
        }
        puVar8 = (uint *)(uVar7 + 0xc4 + uVar10 * 4);
        uVar11 = uVar11 - 0x20;
      }
      *puVar8 = *puVar8 | 0x80000000U >> ((byte)uVar11 & 0x1f);
    }
    *piVar4 = param_3;
    *(int *)(param_3 + -4 + (int)piVar4) = param_3;
  }
  return 1;
}



/* ===== 26f0ee4a  ___sbh_alloc_block  size=764 ===== */

/* Library Function - Single Match
    ___sbh_alloc_block
   
   Library: Visual Studio 2003 Release */

int * __cdecl ___sbh_alloc_block(uint *param_1)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  int iVar15;
  uint local_c;
  int local_8;
  
  uVar7 = (int)param_1 + 0x17U & 0xfffffff0;
  iVar8 = ((int)((int)param_1 + 0x17U) >> 4) + -1;
  puVar9 = DAT_26f2b9b8 + DAT_26f2b9b4 * 5;
  bVar6 = (byte)iVar8;
  param_1 = DAT_26f2b9c0;
  if (iVar8 < 0x20) {
    uVar14 = 0xffffffff >> (bVar6 & 0x1f);
    local_c = 0xffffffff;
  }
  else {
    uVar14 = 0;
    local_c = 0xffffffff >> (bVar6 - 0x20 & 0x1f);
  }
  for (; (param_1 < puVar9 && ((param_1[1] & local_c) == 0 && (*param_1 & uVar14) == 0));
      param_1 = param_1 + 5) {
  }
  puVar12 = DAT_26f2b9b8;
  if (param_1 == puVar9) {
    for (; (puVar12 < DAT_26f2b9c0 && ((puVar12[1] & local_c) == 0 && (*puVar12 & uVar14) == 0));
        puVar12 = puVar12 + 5) {
    }
    param_1 = puVar12;
    if (puVar12 == DAT_26f2b9c0) {
      for (; (puVar12 < puVar9 && (puVar12[2] == 0)); puVar12 = puVar12 + 5) {
      }
      puVar13 = DAT_26f2b9b8;
      param_1 = puVar12;
      if (puVar12 == puVar9) {
        for (; (puVar13 < DAT_26f2b9c0 && (puVar13[2] == 0)); puVar13 = puVar13 + 5) {
        }
        param_1 = puVar13;
        if ((puVar13 == DAT_26f2b9c0) &&
           (param_1 = ___sbh_alloc_new_region(), param_1 == (uint *)0x0)) {
          return (int *)0x0;
        }
      }
      iVar8 = ___sbh_alloc_new_group((int)param_1);
      *(int *)param_1[4] = iVar8;
      if (*(int *)param_1[4] == -1) {
        return (int *)0x0;
      }
    }
  }
  piVar5 = (int *)param_1[4];
  local_8 = *piVar5;
  if ((local_8 == -1) ||
     ((piVar5[local_8 + 0x31] & local_c) == 0 && (piVar5[local_8 + 0x11] & uVar14) == 0)) {
    local_8 = 0;
    puVar9 = (uint *)(piVar5 + 0x11);
    if ((piVar5[0x31] & local_c) == 0 && (*puVar9 & uVar14) == 0) {
      do {
        puVar12 = puVar9 + 0x21;
        local_8 = local_8 + 1;
        puVar9 = puVar9 + 1;
      } while ((*puVar12 & local_c) == 0 && (*puVar9 & uVar14) == 0);
    }
  }
  piVar3 = piVar5 + local_8 * 0x81 + 0x51;
  iVar8 = 0;
  uVar14 = piVar5[local_8 + 0x11] & uVar14;
  if (uVar14 == 0) {
    uVar14 = piVar5[local_8 + 0x31] & local_c;
    iVar8 = 0x20;
  }
  for (; -1 < (int)uVar14; uVar14 = uVar14 << 1) {
    iVar8 = iVar8 + 1;
  }
  piVar11 = (int *)piVar3[iVar8 * 2 + 1];
  iVar10 = *piVar11 - uVar7;
  iVar15 = (iVar10 >> 4) + -1;
  if (0x3f < iVar15) {
    iVar15 = 0x3f;
  }
  DAT_26f2b9c0 = param_1;
  if (iVar15 != iVar8) {
    if (piVar11[1] == piVar11[2]) {
      if (iVar8 < 0x20) {
        pcVar2 = (char *)((int)piVar5 + iVar8 + 4);
        uVar14 = ~(0x80000000U >> ((byte)iVar8 & 0x1f));
        piVar5[local_8 + 0x11] = uVar14 & piVar5[local_8 + 0x11];
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          *param_1 = *param_1 & uVar14;
        }
      }
      else {
        pcVar2 = (char *)((int)piVar5 + iVar8 + 4);
        uVar14 = ~(0x80000000U >> ((byte)iVar8 - 0x20 & 0x1f));
        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] & uVar14;
        *pcVar2 = *pcVar2 + -1;
        if (*pcVar2 == '\0') {
          param_1[1] = param_1[1] & uVar14;
        }
      }
    }
    *(int *)(piVar11[2] + 4) = piVar11[1];
    *(int *)(piVar11[1] + 8) = piVar11[2];
    if (iVar10 == 0) goto LAB_26f0f103;
    piVar1 = piVar3 + iVar15 * 2;
    iVar8 = piVar1[1];
    piVar11[2] = (int)piVar1;
    piVar11[1] = iVar8;
    piVar1[1] = (int)piVar11;
    *(int **)(piVar11[1] + 8) = piVar11;
    if (piVar11[1] == piVar11[2]) {
      cVar4 = *(char *)(iVar15 + 4 + (int)piVar5);
      *(char *)(iVar15 + 4 + (int)piVar5) = cVar4 + '\x01';
      bVar6 = (byte)iVar15;
      if (iVar15 < 0x20) {
        if (cVar4 == '\0') {
          *param_1 = *param_1 | 0x80000000U >> (bVar6 & 0x1f);
        }
        piVar5[local_8 + 0x11] = piVar5[local_8 + 0x11] | 0x80000000U >> (bVar6 & 0x1f);
      }
      else {
        if (cVar4 == '\0') {
          param_1[1] = param_1[1] | 0x80000000U >> (bVar6 - 0x20 & 0x1f);
        }
        piVar5[local_8 + 0x31] = piVar5[local_8 + 0x31] | 0x80000000U >> (bVar6 - 0x20 & 0x1f);
      }
    }
  }
  if (iVar10 != 0) {
    *piVar11 = iVar10;
    *(int *)(iVar10 + -4 + (int)piVar11) = iVar10;
  }
LAB_26f0f103:
  piVar11 = (int *)((int)piVar11 + iVar10);
  *piVar11 = uVar7 + 1;
  *(uint *)((int)piVar11 + (uVar7 - 4)) = uVar7 + 1;
  iVar8 = *piVar3;
  *piVar3 = iVar8 + 1;
  if (((iVar8 == 0) && (param_1 == DAT_26f2b9b0)) && (local_8 == DAT_26f2b9c8)) {
    DAT_26f2b9b0 = (uint *)0x0;
  }
  *piVar5 = local_8;
  return piVar11 + 1;
}



/* ===== 26f0f150  _memcpy  size=672 ===== */

/* Library Function - Single Match
    _memcpy
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release */

void * __cdecl _memcpy(void *_Dst,void *_Src,size_t _Size)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((_Src < _Dst) && (_Dst < (void *)(_Size + (int)_Src))) {
    puVar3 = (undefined4 *)((_Size - 4) + (int)_Src);
    puVar4 = (undefined4 *)((_Size - 4) + (int)_Dst);
    if (((uint)puVar4 & 3) == 0) {
      uVar1 = _Size >> 2;
      uVar2 = _Size & 3;
      if (7 < uVar1) {
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + -1;
          puVar4 = puVar4 + -1;
        }
        switch(uVar2) {
        case 0:
          return _Dst;
        case 2:
          goto switchD_26f0f30b_caseD_2;
        case 3:
          goto switchD_26f0f30b_caseD_3;
        }
        goto switchD_26f0f30b_caseD_1;
      }
    }
    else {
      switch(_Size) {
      case 0:
        goto switchD_26f0f30b_caseD_0;
      case 1:
        goto switchD_26f0f30b_caseD_1;
      case 2:
        goto switchD_26f0f30b_caseD_2;
      case 3:
        goto switchD_26f0f30b_caseD_3;
      default:
        uVar1 = _Size - ((uint)puVar4 & 3);
        switch((uint)puVar4 & 3) {
        case 1:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          puVar3 = (undefined4 *)((int)puVar3 + -1);
          uVar1 = uVar1 >> 2;
          puVar4 = (undefined4 *)((int)puVar4 - 1);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_26f0f30b_caseD_2;
            case 3:
              goto switchD_26f0f30b_caseD_3;
            }
            goto switchD_26f0f30b_caseD_1;
          }
          break;
        case 2:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          puVar3 = (undefined4 *)((int)puVar3 + -2);
          puVar4 = (undefined4 *)((int)puVar4 - 2);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_26f0f30b_caseD_2;
            case 3:
              goto switchD_26f0f30b_caseD_3;
            }
            goto switchD_26f0f30b_caseD_1;
          }
          break;
        case 3:
          uVar2 = uVar1 & 3;
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
          *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
          uVar1 = uVar1 >> 2;
          *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + -3);
          puVar4 = (undefined4 *)((int)puVar4 - 3);
          if (7 < uVar1) {
            for (; uVar1 != 0; uVar1 = uVar1 - 1) {
              *puVar4 = *puVar3;
              puVar3 = puVar3 + -1;
              puVar4 = puVar4 + -1;
            }
            switch(uVar2) {
            case 0:
              return _Dst;
            case 2:
              goto switchD_26f0f30b_caseD_2;
            case 3:
              goto switchD_26f0f30b_caseD_3;
            }
            goto switchD_26f0f30b_caseD_1;
          }
        }
      }
    }
    switch(uVar1) {
    case 7:
      puVar4[7 - uVar1] = puVar3[7 - uVar1];
    case 6:
      puVar4[6 - uVar1] = puVar3[6 - uVar1];
    case 5:
      puVar4[5 - uVar1] = puVar3[5 - uVar1];
    case 4:
      puVar4[4 - uVar1] = puVar3[4 - uVar1];
    case 3:
      puVar4[3 - uVar1] = puVar3[3 - uVar1];
    case 2:
      puVar4[2 - uVar1] = puVar3[2 - uVar1];
    case 1:
      puVar4[1 - uVar1] = puVar3[1 - uVar1];
      puVar3 = puVar3 + -uVar1;
      puVar4 = puVar4 + -uVar1;
    }
    switch(uVar2) {
    case 1:
switchD_26f0f30b_caseD_1:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      return _Dst;
    case 2:
switchD_26f0f30b_caseD_2:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      return _Dst;
    case 3:
switchD_26f0f30b_caseD_3:
      *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)puVar3 + 3);
      *(undefined1 *)((int)puVar4 + 2) = *(undefined1 *)((int)puVar3 + 2);
      *(undefined1 *)((int)puVar4 + 1) = *(undefined1 *)((int)puVar3 + 1);
      return _Dst;
    }
switchD_26f0f30b_caseD_0:
    return _Dst;
  }
  puVar3 = _Dst;
  if (((uint)_Dst & 3) == 0) {
    uVar1 = _Size >> 2;
    uVar2 = _Size & 3;
    if (7 < uVar1) {
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar3 = *(undefined4 *)_Src;
        _Src = (undefined4 *)((int)_Src + 4);
        puVar3 = puVar3 + 1;
      }
      switch(uVar2) {
      case 0:
        return _Dst;
      case 2:
        goto switchD_26f0f185_caseD_2;
      case 3:
        goto switchD_26f0f185_caseD_3;
      }
      goto switchD_26f0f185_caseD_1;
    }
  }
  else {
    switch(_Size) {
    case 0:
      goto switchD_26f0f185_caseD_0;
    case 1:
      goto switchD_26f0f185_caseD_1;
    case 2:
      goto switchD_26f0f185_caseD_2;
    case 3:
      goto switchD_26f0f185_caseD_3;
    default:
      uVar1 = (_Size - 4) + ((uint)_Dst & 3);
      switch((uint)_Dst & 3) {
      case 1:
        uVar2 = uVar1 & 3;
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)_Dst + 2) = *(undefined1 *)((int)_Src + 2);
        _Src = (void *)((int)_Src + 3);
        puVar3 = (undefined4 *)((int)_Dst + 3);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *(undefined4 *)_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_26f0f185_caseD_2;
          case 3:
            goto switchD_26f0f185_caseD_3;
          }
          goto switchD_26f0f185_caseD_1;
        }
        break;
      case 2:
        uVar2 = uVar1 & 3;
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        uVar1 = uVar1 >> 2;
        *(undefined1 *)((int)_Dst + 1) = *(undefined1 *)((int)_Src + 1);
        _Src = (void *)((int)_Src + 2);
        puVar3 = (undefined4 *)((int)_Dst + 2);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *(undefined4 *)_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_26f0f185_caseD_2;
          case 3:
            goto switchD_26f0f185_caseD_3;
          }
          goto switchD_26f0f185_caseD_1;
        }
        break;
      case 3:
        uVar2 = uVar1 & 3;
        *(undefined1 *)_Dst = *(undefined1 *)_Src;
        _Src = (void *)((int)_Src + 1);
        uVar1 = uVar1 >> 2;
        puVar3 = (undefined4 *)((int)_Dst + 1);
        if (7 < uVar1) {
          for (; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar3 = *(undefined4 *)_Src;
            _Src = (undefined4 *)((int)_Src + 4);
            puVar3 = puVar3 + 1;
          }
          switch(uVar2) {
          case 0:
            return _Dst;
          case 2:
            goto switchD_26f0f185_caseD_2;
          case 3:
            goto switchD_26f0f185_caseD_3;
          }
          goto switchD_26f0f185_caseD_1;
        }
      }
    }
  }
  switch(uVar1) {
  case 7:
    puVar3[uVar1 - 7] = *(undefined4 *)((int)_Src + (uVar1 - 7) * 4);
  case 6:
    puVar3[uVar1 - 6] = *(undefined4 *)((int)_Src + (uVar1 - 6) * 4);
  case 5:
    puVar3[uVar1 - 5] = *(undefined4 *)((int)_Src + (uVar1 - 5) * 4);
  case 4:
    puVar3[uVar1 - 4] = *(undefined4 *)((int)_Src + (uVar1 - 4) * 4);
  case 3:
    puVar3[uVar1 - 3] = *(undefined4 *)((int)_Src + (uVar1 - 3) * 4);
  case 2:
    puVar3[uVar1 - 2] = *(undefined4 *)((int)_Src + (uVar1 - 2) * 4);
  case 1:
    puVar3[uVar1 - 1] = *(undefined4 *)((int)_Src + (uVar1 - 1) * 4);
    _Src = (void *)((int)_Src + uVar1 * 4);
    puVar3 = puVar3 + uVar1;
  }
  switch(uVar2) {
  case 1:
switchD_26f0f185_caseD_1:
    *(undefined1 *)puVar3 = *(undefined1 *)_Src;
    return _Dst;
  case 2:
switchD_26f0f185_caseD_2:
    *(undefined1 *)puVar3 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)_Src + 1);
    return _Dst;
  case 3:
switchD_26f0f185_caseD_3:
    *(undefined1 *)puVar3 = *(undefined1 *)_Src;
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)_Src + 1);
    *(undefined1 *)((int)puVar3 + 2) = *(undefined1 *)((int)_Src + 2);
    return _Dst;
  }
switchD_26f0f185_caseD_0:
  return _Dst;
}



/* ===== 26f0f490  __global_unwind2  size=32 ===== */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x26f0f4a8,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ===== 26f0f4d2  __local_unwind2  size=104 ===== */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvStack_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  puStack_18 = &LAB_26f0f4b0;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_26f0f566();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  ExceptionList = pvStack_1c;
  return;
}



/* ===== 26f0f566  FUN_26f0f566  size=24 ===== */

void FUN_26f0f566(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_26f244a8 = *(undefined4 *)(unaff_EBP + 8);
  DAT_26f244a4 = in_EAX;
  DAT_26f244ac = unaff_EBP;
  return;
}



/* ===== 26f0f57e  __ValidateEH3RN  size=553 ===== */

/* Library Function - Single Match
    __ValidateEH3RN
   
   Library: Visual Studio 2003 Release */

undefined4 __cdecl __ValidateEH3RN(void *param_1)

{
  uint *puVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  uint *puVar5;
  SIZE_T SVar6;
  int *piVar7;
  LONG LVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  _MEMORY_BASIC_INFORMATION local_24;
  void *local_8;
  
  pvVar4 = param_1;
  puVar9 = *(uint **)((int)param_1 + 8);
  if ((((uint)puVar9 & 3) != 0) ||
     ((local_8 = StackLimit, StackLimit <= puVar9 && (puVar9 < StackBase)))) {
    return 0;
  }
  puVar1 = (uint *)((int)param_1 + 0xc);
  if (*puVar1 == 0xffffffff) {
    return 1;
  }
  uVar11 = 0;
  param_1 = (void *)0x0;
  puVar5 = puVar9;
  do {
    if ((*puVar5 != 0xffffffff) && (uVar11 <= *puVar5)) {
      return 0;
    }
    if (puVar5[1] != 0) {
      param_1 = (void *)((int)param_1 + 1);
    }
    uVar11 = uVar11 + 1;
    puVar5 = puVar5 + 3;
  } while (uVar11 <= *puVar1);
  if ((param_1 != (void *)0x0) &&
     ((pvVar2 = *(void **)((int)pvVar4 + -8), pvVar2 < StackLimit || (pvVar4 <= pvVar2)))) {
    return 0;
  }
  uVar11 = (uint)puVar9 & 0xfffff000;
  iVar14 = 0;
  if (0 < DAT_26f24d60) {
    do {
      if ((&DAT_26f24d68)[iVar14] == uVar11) {
        if (iVar14 < 1) {
          return 1;
        }
        LVar8 = InterlockedExchange((LONG *)&DAT_26f24da8,1);
        if (LVar8 != 0) {
          return 1;
        }
        if ((&DAT_26f24d68)[iVar14] == uVar11) goto LAB_26f0f779;
        iVar14 = DAT_26f24d60 + -1;
        if (iVar14 < 0) goto LAB_26f0f767;
        goto LAB_26f0f757;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < DAT_26f24d60);
  }
  SVar6 = VirtualQuery(puVar9,&local_24,0x1c);
  if (SVar6 == 0) {
    return 0xffffffff;
  }
  if (local_24.Type != 0x1000000) {
    return 0xffffffff;
  }
  if (((byte)local_24.Protect & 0xcc) != 0) {
    if (((*(short *)local_24.AllocationBase != 0x5a4d) ||
        (piVar7 = (int *)(*(int *)((int)local_24.AllocationBase + 0x3c) +
                         (int)local_24.AllocationBase), *piVar7 != 0x4550)) ||
       ((short)piVar7[6] != 0x10b)) {
      return 0xffffffff;
    }
    uVar10 = (uint)*(ushort *)(piVar7 + 5);
    if (*(short *)((int)piVar7 + 6) == 0) {
      return 0xffffffff;
    }
    uVar3 = *(uint *)((int)piVar7 + uVar10 + 0x24);
    if (((uVar3 <= (uint)((int)puVar9 - (int)local_24.AllocationBase)) &&
        ((uint)((int)puVar9 - (int)local_24.AllocationBase) <
         *(int *)((int)piVar7 + uVar10 + 0x20) + uVar3)) &&
       ((*(byte *)((int)piVar7 + uVar10 + 0x3f) & 0x80) != 0)) {
      return 0;
    }
  }
  LVar8 = InterlockedExchange((LONG *)&DAT_26f24da8,1);
  iVar14 = DAT_26f24d60;
  if (LVar8 != 0) {
    return 1;
  }
  iVar12 = DAT_26f24d60;
  if (0 < DAT_26f24d60) {
    puVar9 = (uint *)(&DAT_26f24d64 + DAT_26f24d60 * 4);
    do {
      if (*puVar9 == uVar11) break;
      iVar12 = iVar12 + -1;
      puVar9 = puVar9 + -1;
    } while (0 < iVar12);
  }
  if (iVar12 == 0) {
    iVar12 = 0xf;
    if (DAT_26f24d60 < 0x10) {
      iVar12 = DAT_26f24d60;
    }
    iVar13 = 0;
    if (-1 < iVar12) {
      do {
        puVar9 = &DAT_26f24d68 + iVar13;
        uVar10 = *puVar9;
        iVar13 = iVar13 + 1;
        *puVar9 = uVar11;
        uVar11 = uVar10;
      } while (iVar13 <= iVar12);
    }
    if (iVar14 < 0x10) {
      DAT_26f24d60 = iVar14 + 1;
    }
  }
  InterlockedExchange((LONG *)&DAT_26f24da8,0);
  return 1;
  while (iVar14 = iVar14 + -1, -1 < iVar14) {
LAB_26f0f757:
    if ((&DAT_26f24d68)[iVar14] == uVar11) break;
  }
  if (iVar14 < 0) {
LAB_26f0f767:
    if (DAT_26f24d60 < 0x10) {
      DAT_26f24d60 = DAT_26f24d60 + 1;
    }
    iVar14 = DAT_26f24d60 + -1;
  }
  else if (iVar14 == 0) goto LAB_26f0f791;
LAB_26f0f779:
  iVar12 = 0;
  if (-1 < iVar14) {
    do {
      puVar9 = &DAT_26f24d68 + iVar12;
      uVar10 = *puVar9;
      iVar12 = iVar12 + 1;
      *puVar9 = uVar11;
      uVar11 = uVar10;
    } while (iVar12 <= iVar14);
  }
LAB_26f0f791:
  InterlockedExchange((LONG *)&DAT_26f24da8,0);
  return 1;
}



/* ===== 26f0f7a7  ___crtMessageBoxA  size=249 ===== */

/* Library Function - Single Match
    ___crtMessageBoxA
   
   Library: Visual Studio 2003 Release */

int __cdecl ___crtMessageBoxA(LPCSTR _LpText,LPCSTR _LpCaption,UINT _UType)

{
  HMODULE hModule;
  int iVar1;
  int iVar2;
  undefined1 local_14 [8];
  byte local_c;
  undefined1 local_8 [4];
  
  iVar2 = 0;
  if (DAT_26f24dac == (FARPROC)0x0) {
    hModule = LoadLibraryA("user32.dll");
    if ((hModule == (HMODULE)0x0) ||
       (DAT_26f24dac = GetProcAddress(hModule,"MessageBoxA"), DAT_26f24dac == (FARPROC)0x0)) {
      return 0;
    }
    DAT_26f24db0 = GetProcAddress(hModule,"GetActiveWindow");
    DAT_26f24db4 = GetProcAddress(hModule,"GetLastActivePopup");
    if ((DAT_26f24c00 == 2) &&
       (DAT_26f24dbc = GetProcAddress(hModule,"GetUserObjectInformationA"),
       DAT_26f24dbc != (FARPROC)0x0)) {
      DAT_26f24db8 = GetProcAddress(hModule,"GetProcessWindowStation");
    }
  }
  if ((DAT_26f24db8 == (FARPROC)0x0) ||
     (((iVar1 = (*DAT_26f24db8)(), iVar1 != 0 &&
       (iVar1 = (*DAT_26f24dbc)(iVar1,1,local_14,0xc,local_8), iVar1 != 0)) && ((local_c & 1) != 0))
     )) {
    if (((DAT_26f24db0 != (FARPROC)0x0) && (iVar2 = (*DAT_26f24db0)(), iVar2 != 0)) &&
       (DAT_26f24db4 != (FARPROC)0x0)) {
      iVar2 = (*DAT_26f24db4)(iVar2);
    }
  }
  else if (DAT_26f24c0c < 4) {
    _UType = _UType | 0x40000;
  }
  else {
    _UType = _UType | 0x200000;
  }
  iVar2 = (*DAT_26f24dac)(iVar2,_LpText,_LpCaption,_UType);
  return iVar2;
}



/* ===== 26f0f8a0  _strncpy  size=292 ===== */

/* Library Function - Single Match
    _strncpy
   
   Library: Visual Studio 2003 Release */

char * __cdecl _strncpy(char *_Dest,char *_Source,size_t _Count)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  
  if (_Count == 0) {
    return _Dest;
  }
  puVar5 = (uint *)_Dest;
  if (((uint)_Source & 3) != 0) {
    while( true ) {
      uVar4 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 1);
      *(char *)puVar5 = (char)uVar4;
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
      if (_Count == 0) {
        return _Dest;
      }
      if ((char)uVar4 == '\0') break;
      if (((uint)_Source & 3) == 0) {
        uVar4 = _Count >> 2;
        goto joined_r0x26f0f8ec;
      }
    }
    do {
      if (((uint)puVar5 & 3) == 0) {
        uVar4 = _Count >> 2;
        cVar3 = '\0';
        if (uVar4 == 0) goto LAB_26f0f933;
        goto LAB_26f0f9a9;
      }
      *(char *)puVar5 = '\0';
      puVar5 = (uint *)((int)puVar5 + 1);
      _Count = _Count - 1;
    } while (_Count != 0);
    return _Dest;
  }
  uVar4 = _Count >> 2;
  if (uVar4 != 0) {
    do {
      uVar1 = *(uint *)_Source;
      uVar2 = *(uint *)_Source;
      _Source = (char *)((int)_Source + 4);
      if (((uVar1 ^ 0xffffffff ^ uVar1 + 0x7efefeff) & 0x81010100) != 0) {
        if ((char)uVar2 == '\0') {
          *puVar5 = 0;
joined_r0x26f0f9a5:
          while( true ) {
            uVar4 = uVar4 - 1;
            puVar5 = puVar5 + 1;
            if (uVar4 == 0) break;
LAB_26f0f9a9:
            *puVar5 = 0;
          }
          cVar3 = '\0';
          _Count = _Count & 3;
          if (_Count != 0) goto LAB_26f0f933;
          return _Dest;
        }
        if ((char)(uVar2 >> 8) == '\0') {
          *puVar5 = uVar2 & 0xff;
          goto joined_r0x26f0f9a5;
        }
        if ((uVar2 & 0xff0000) == 0) {
          *puVar5 = uVar2 & 0xffff;
          goto joined_r0x26f0f9a5;
        }
        if ((uVar2 & 0xff000000) == 0) {
          *puVar5 = uVar2;
          goto joined_r0x26f0f9a5;
        }
      }
      *puVar5 = uVar2;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 - 1;
joined_r0x26f0f8ec:
    } while (uVar4 != 0);
    _Count = _Count & 3;
    if (_Count == 0) {
      return _Dest;
    }
  }
  do {
    cVar3 = (char)*(uint *)_Source;
    _Source = (char *)((int)_Source + 1);
    *(char *)puVar5 = cVar3;
    puVar5 = (uint *)((int)puVar5 + 1);
    if (cVar3 == '\0') {
      while (_Count = _Count - 1, _Count != 0) {
LAB_26f0f933:
        *(char *)puVar5 = cVar3;
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      return _Dest;
    }
    _Count = _Count - 1;
  } while (_Count != 0);
  return _Dest;
}



/* ===== 26f0f9c4  report_failure  size=41 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* Library Function - Single Match
    _report_failure
   
   Library: Visual Studio 2003 Release */

void __cdecl report_failure(void)

{
  ___security_error_handler(1);
                    /* WARNING: Subroutine does not return */
  ExitProcess(3);
}



/* ===== 26f0f9f5  __security_check_cookie  size=14 ===== */

/* WARNING: This is an inlined function */

void __fastcall __security_check_cookie(uintptr_t _StackCookie)

{
  if (_StackCookie == DAT_26f244b0) {
    return;
  }
  report_failure();
  return;
}



/* ===== 26f0fa03  _realloc  size=354 ===== */

/* Library Function - Single Match
    _realloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _realloc(void *_Memory,size_t _NewSize)

{
  void *pvVar1;
  uint *puVar2;
  int iVar3;
  int *_Dst;
  uint *_Size;
  LPVOID pvVar4;
  
  if (_Memory == (void *)0x0) {
    pvVar1 = _malloc(_NewSize);
  }
  else {
    if (_NewSize == 0) {
      _free(_Memory);
    }
    else if (DAT_26f2bc04 == 3) {
      do {
        if (_NewSize < (uint *)0xffffffe1) {
          puVar2 = (uint *)___sbh_find_block((int)_Memory);
          if (puVar2 == (uint *)0x0) {
LAB_26f0faeb:
            if ((uint *)_NewSize == (uint *)0x0) {
              _NewSize = 1;
            }
            _NewSize = _NewSize + 0xf & 0xfffffff0;
            _Dst = HeapReAlloc(DAT_26f2bc00,0,_Memory,_NewSize);
          }
          else {
            if (DAT_26f2b9bc < _NewSize) {
LAB_26f0faab:
              if ((uint *)_NewSize == (uint *)0x0) {
                _NewSize = 1;
              }
              _NewSize = _NewSize + 0xf & 0xfffffff0;
              _Dst = HeapAlloc(DAT_26f2bc00,0,_NewSize);
              if (_Dst != (int *)0x0) {
                _Size = (uint *)(*(int *)((int)_Memory + -4) - 1);
                if (_NewSize <= _Size) {
                  _Size = (uint *)_NewSize;
                }
                _memcpy(_Dst,_Memory,(size_t)_Size);
                ___sbh_free_block(puVar2,(int)_Memory);
              }
            }
            else {
              iVar3 = ___sbh_resize_block(puVar2,(int)_Memory,_NewSize);
              _Dst = _Memory;
              if (iVar3 == 0) {
                _Dst = ___sbh_alloc_block((uint *)_NewSize);
                if (_Dst == (int *)0x0) goto LAB_26f0faab;
                puVar2 = (uint *)(*(int *)((int)_Memory + -4) - 1);
                if (_NewSize <= puVar2) {
                  puVar2 = (uint *)_NewSize;
                }
                _memcpy(_Dst,_Memory,(size_t)puVar2);
                puVar2 = (uint *)___sbh_find_block((int)_Memory);
                ___sbh_free_block(puVar2,(int)_Memory);
              }
              if (_Dst == (int *)0x0) goto LAB_26f0faab;
            }
            if (puVar2 == (uint *)0x0) goto LAB_26f0faeb;
          }
          if (_Dst != (int *)0x0) {
            return _Dst;
          }
        }
        if (DAT_26f24dc4 == 0) {
          return (void *)0x0;
        }
        iVar3 = __callnewh(_NewSize);
      } while (iVar3 != 0);
    }
    else {
      do {
        if (_NewSize < 0xffffffe1) {
          if (_NewSize == 0) {
            _NewSize = 1;
          }
          pvVar4 = HeapReAlloc(DAT_26f2bc00,0,_Memory,_NewSize);
          if (pvVar4 != (LPVOID)0x0) {
            return pvVar4;
          }
        }
        if (DAT_26f24dc4 == 0) {
          return (void *)0x0;
        }
        iVar3 = __callnewh(_NewSize);
      } while (iVar3 != 0);
    }
    pvVar1 = (void *)0x0;
  }
  return pvVar1;
}



/* ===== 26f0fb65  __msize  size=56 ===== */

/* Library Function - Single Match
    __msize
   
   Library: Visual Studio 2003 Release */

size_t __cdecl __msize(void *_Memory)

{
  uint uVar1;
  SIZE_T SVar2;
  
  if ((DAT_26f2bc04 == 3) && (uVar1 = ___sbh_find_block((int)_Memory), uVar1 != 0)) {
    return *(int *)((int)_Memory + -4) - 9;
  }
  SVar2 = HeapSize(DAT_26f2bc00,0,_Memory);
  return SVar2;
}



/* ===== 26f0fb9d  __callnewh  size=27 ===== */

/* Library Function - Single Match
    __callnewh
   
   Library: Visual Studio 2003 Release */

int __cdecl __callnewh(size_t _Size)

{
  int iVar1;
  
  if (DAT_26f24dc0 != (code *)0x0) {
    iVar1 = (*DAT_26f24dc0)(_Size);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}



/* ===== 26f0fbb8  ___crtLCMapStringA  size=886 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    ___crtLCMapStringA
   
   Library: Visual Studio 2003 Release */

int __cdecl
___crtLCMapStringA(_locale_t _Plocinfo,LPCWSTR _LocaleName,DWORD _DwMapFlag,LPCSTR _LpSrcStr,
                  int _CchSrc,LPSTR _LpDestStr,int _CchDest,int _Code_page,BOOL _BError)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  UINT UVar8;
  LPCSTR lpSrcStr;
  int extraout_EAX;
  LPCSTR pCVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined4 uStackY_74;
  uint local_4c;
  LPCSTR local_2c;
  size_t local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_26f165f0;
  uStack_c = 0x26f0fbc4;
  if (DAT_26f24de8 == 0) {
    uStackY_74 = 0x26f0fbe5;
    iVar3 = LCMapStringW(0,0x100,L"",1,(LPWSTR)0x0,0);
    if (iVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_26f24de8 = 2;
      }
    }
    else {
      DAT_26f24de8 = 1;
    }
  }
  pcVar14 = (char *)_DwMapFlag;
  pCVar9 = _LpSrcStr;
  if (0 < (int)_LpSrcStr) {
    do {
      pCVar9 = pCVar9 + -1;
      if (*pcVar14 == '\0') goto LAB_26f0fc1e;
      pcVar14 = pcVar14 + 1;
    } while (pCVar9 != (LPCSTR)0x0);
    pCVar9 = (LPCSTR)0xffffffff;
LAB_26f0fc1e:
    _LpSrcStr = _LpSrcStr + (-1 - (int)pCVar9);
  }
  if ((DAT_26f24de8 != 2) && (DAT_26f24de8 != 0)) {
    if (DAT_26f24de8 == 1) {
      iVar3 = 0;
      bVar2 = false;
      bVar1 = false;
      if (_CchDest == 0) {
        _CchDest = DAT_26f24de0;
      }
      uStackY_74 = 0x26f0fc7e;
      iVar5 = MultiByteToWideChar(_CchDest,(uint)(_Code_page != 0) * 8 + 1,(LPCSTR)_DwMapFlag,
                                  (int)_LpSrcStr,(LPWSTR)0x0,0);
      if (iVar5 != 0) {
        puVar6 = (undefined1 *)(iVar5 * 2 + 3U & 0xfffffffc);
        iVar7 = -(int)puVar6;
        local_1c = &stack0xffffffa8 + iVar7;
        local_20 = &stack0xffffffa8 + iVar7;
        local_8 = (undefined *)0xffffffff;
        if (&stack0xffffffa8 == puVar6) {
          *(int *)(&stack0xffffffa4 + iVar7) = iVar5 * 2;
          *(undefined4 *)(&stack0xffffffa0 + iVar7) = 0x26f0fcd7;
          local_20 = _malloc(*(size_t *)(&stack0xffffffa4 + iVar7));
          if (local_20 == (undefined1 *)0x0) {
            return 0;
          }
          bVar2 = true;
        }
        *(int *)(&stack0xffffffa4 + iVar7) = iVar5;
        *(undefined1 **)(&stack0xffffffa0 + iVar7) = local_20;
        *(LPCSTR *)(&stack0xffffff9c + iVar7) = _LpSrcStr;
        *(DWORD *)(&stack0xffffff98 + iVar7) = _DwMapFlag;
        *(undefined4 *)(&stack0xffffff94 + iVar7) = 1;
        *(int *)(&stack0xffffff90 + iVar7) = _CchDest;
        puVar10 = (undefined1 *)((int)&uStackY_74 + iVar7);
        *(undefined4 *)((int)&uStackY_74 + iVar7) = 0x26f0fcff;
        iVar7 = MultiByteToWideChar(*(UINT *)(&stack0xffffff90 + iVar7),
                                    *(DWORD *)(&stack0xffffff94 + iVar7),
                                    *(LPCSTR *)(&stack0xffffff98 + iVar7),
                                    *(int *)(&stack0xffffff9c + iVar7),
                                    *(LPWSTR *)(&stack0xffffffa0 + iVar7),
                                    *(int *)(&stack0xffffffa4 + iVar7));
        puVar6 = puVar10;
        if (iVar7 != 0) {
          *(undefined4 *)(puVar10 + -4) = 0;
          *(undefined4 *)(puVar10 + -8) = 0;
          *(int *)(puVar10 + -0xc) = iVar5;
          *(undefined1 **)(puVar10 + -0x10) = local_20;
          *(LPCWSTR *)(puVar10 + -0x14) = _LocaleName;
          *(_locale_t *)(puVar10 + -0x18) = _Plocinfo;
          puVar11 = puVar10 + -0x1c;
          *(undefined4 *)(puVar10 + -0x1c) = 0x26f0fd19;
          iVar3 = LCMapStringW(*(LCID *)(puVar10 + -0x18),*(DWORD *)(puVar10 + -0x14),
                               *(LPCWSTR *)(puVar10 + -0x10),*(int *)(puVar10 + -0xc),
                               *(LPWSTR *)(puVar10 + -8),*(int *)(puVar10 + -4));
          puVar6 = puVar11;
          if (iVar3 != 0) {
            if (((uint)_LocaleName & 0x400) == 0) {
              puVar6 = (undefined1 *)(iVar3 * 2 + 3U & 0xfffffffc);
              *(undefined4 *)(puVar11 + -4) = 0x26f0fd6e;
              iVar7 = -(int)puVar6;
              local_1c = puVar11 + iVar7;
              local_24 = puVar11 + iVar7;
              local_8 = (undefined *)0xffffffff;
              if (puVar11 == puVar6) {
                *(int *)(puVar11 + iVar7 + -4) = iVar3 * 2;
                *(undefined4 *)(puVar11 + iVar7 + -8) = 0x26f0fda5;
                local_24 = _malloc(*(size_t *)(puVar11 + iVar7 + -4));
                puVar6 = puVar11 + iVar7;
                if (local_24 == (undefined1 *)0x0) goto LAB_26f0fded;
                bVar1 = true;
              }
              *(int *)(puVar11 + iVar7 + -4) = iVar3;
              *(undefined1 **)(puVar11 + iVar7 + -8) = local_24;
              *(int *)(puVar11 + iVar7 + -0xc) = iVar5;
              *(undefined1 **)(puVar11 + iVar7 + -0x10) = local_20;
              *(LPCWSTR *)(puVar11 + iVar7 + -0x14) = _LocaleName;
              *(_locale_t *)(puVar11 + iVar7 + -0x18) = _Plocinfo;
              puVar13 = puVar11 + iVar7 + -0x1c;
              *(undefined4 *)(puVar11 + iVar7 + -0x1c) = 0x26f0fdc8;
              iVar5 = LCMapStringW(*(LCID *)(puVar11 + iVar7 + -0x18),
                                   *(DWORD *)(puVar11 + iVar7 + -0x14),
                                   *(LPCWSTR *)(puVar11 + iVar7 + -0x10),
                                   *(int *)(puVar11 + iVar7 + -0xc),
                                   *(LPWSTR *)(puVar11 + iVar7 + -8),*(int *)(puVar11 + iVar7 + -4))
              ;
              puVar6 = puVar13;
              if (iVar5 != 0) {
                *(undefined4 *)(puVar13 + -4) = 0;
                *(undefined4 *)(puVar13 + -8) = 0;
                if (_LpDestStr == (LPSTR)0x0) {
                  *(undefined4 *)(puVar13 + -0xc) = 0;
                  *(undefined4 *)(puVar13 + -0x10) = 0;
                }
                else {
                  *(LPSTR *)(puVar13 + -0xc) = _LpDestStr;
                  *(int *)(puVar13 + -0x10) = _CchSrc;
                }
                *(int *)(puVar13 + -0x14) = iVar3;
                *(undefined1 **)(puVar13 + -0x18) = local_24;
                *(undefined4 *)(puVar13 + -0x1c) = 0;
                *(int *)(puVar13 + -0x20) = _CchDest;
                puVar6 = puVar13 + -0x24;
                *(undefined4 *)(puVar13 + -0x24) = 0x26f0fdeb;
                iVar3 = WideCharToMultiByte(*(UINT *)(puVar13 + -0x20),*(DWORD *)(puVar13 + -0x1c),
                                            *(LPCWSTR *)(puVar13 + -0x18),*(int *)(puVar13 + -0x14),
                                            *(LPSTR *)(puVar13 + -0x10),*(int *)(puVar13 + -0xc),
                                            *(LPCSTR *)(puVar13 + -8),*(LPBOOL *)(puVar13 + -4));
              }
            }
            else if ((_LpDestStr != (LPSTR)0x0) && (iVar3 <= (int)_LpDestStr)) {
              *(LPSTR *)(puVar11 + -4) = _LpDestStr;
              *(int *)(puVar11 + -8) = _CchSrc;
              *(int *)(puVar11 + -0xc) = iVar5;
              *(undefined1 **)(puVar11 + -0x10) = local_20;
              *(LPCWSTR *)(puVar11 + -0x14) = _LocaleName;
              *(_locale_t *)(puVar11 + -0x18) = _Plocinfo;
              puVar12 = puVar11 + -0x1c;
              *(undefined4 *)(puVar11 + -0x1c) = 0x26f0fd54;
              LCMapStringW(*(LCID *)(puVar11 + -0x18),*(DWORD *)(puVar11 + -0x14),
                           *(LPCWSTR *)(puVar11 + -0x10),*(int *)(puVar11 + -0xc),
                           *(LPWSTR *)(puVar11 + -8),*(int *)(puVar11 + -4));
              puVar6 = puVar12;
            }
          }
        }
LAB_26f0fded:
        if (bVar1) {
          *(undefined1 **)(puVar6 + -4) = local_24;
          *(undefined4 *)(puVar6 + -8) = 0x26f0fdfa;
          _free(*(void **)(puVar6 + -4));
        }
        if (bVar2) {
          *(undefined1 **)(puVar6 + -4) = local_20;
          *(undefined4 *)(puVar6 + -8) = 0x26f0fe08;
          _free(*(void **)(puVar6 + -4));
          return iVar3;
        }
        return iVar3;
      }
    }
    return 0;
  }
  local_2c = (LPCSTR)0x0;
  pcVar14 = (char *)0x0;
  bVar1 = false;
  if (_Plocinfo == (_locale_t)0x0) {
    _Plocinfo = DAT_26f24dd0;
  }
  if (_CchDest == 0) {
    _CchDest = DAT_26f24de0;
  }
  UVar8 = ___ansicp((LCID)_Plocinfo);
  if (UVar8 == 0xffffffff) {
    return 0;
  }
  if (UVar8 == _CchDest) {
    uStackY_74 = 0x26f0ff59;
    local_4c = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,(LPCSTR)_DwMapFlag,(int)_LpSrcStr,
                            (LPSTR)_CchSrc,(int)_LpDestStr);
    goto LAB_26f0ff5b;
  }
  uStackY_74 = 0x26f0fe65;
  ___convertcp(_CchDest,UVar8,(char *)_DwMapFlag,(size_t *)&_LpSrcStr,(LPSTR)0x0,0);
  if (lpSrcStr == (LPCSTR)0x0) {
    return 0;
  }
  uStackY_74 = 0x26f0fe81;
  local_28 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,lpSrcStr,(int)_LpSrcStr,(LPSTR)0x0,0);
  if (local_28 != 0) {
    local_8 = (undefined *)0x0;
    local_1c = &stack0xffffffa8;
    pcVar14 = &stack0xffffffa8;
    _memset(&stack0xffffffa8,0,local_28);
    local_8 = (undefined *)0xffffffff;
    if (&stack0x00000000 == (undefined1 *)0x58) {
      pcVar14 = _malloc(local_28);
      if (pcVar14 != (char *)0x0) {
        _memset(pcVar14,0,local_28);
        bVar1 = true;
        goto LAB_26f0feec;
      }
    }
    else {
LAB_26f0feec:
      uStackY_74 = 0x26f0ff02;
      local_28 = LCMapStringA((LCID)_Plocinfo,(DWORD)_LocaleName,lpSrcStr,(int)_LpSrcStr,pcVar14,
                              local_28);
      if (local_28 != 0) {
        uStackY_74 = 0x26f0ff23;
        ___convertcp(UVar8,_CchDest,pcVar14,&local_28,(LPSTR)_CchSrc,(int)_LpDestStr);
        local_4c = (uint)(extraout_EAX != 0);
        goto LAB_26f0ff33;
      }
    }
    local_4c = 0;
  }
LAB_26f0ff33:
  local_2c = lpSrcStr;
  if (bVar1) {
    _free(pcVar14);
  }
LAB_26f0ff5b:
  if (local_2c != (LPCSTR)0x0) {
    _free(local_2c);
    return local_4c;
  }
  return local_4c;
}



/* ===== 26f0ff74  ___crtGetStringTypeA  size=421 ===== */

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* Library Function - Single Match
    ___crtGetStringTypeA
   
   Library: Visual Studio 2003 Release */

BOOL __cdecl
___crtGetStringTypeA
          (_locale_t _Plocinfo,DWORD _DWInfoType,LPCSTR _LpSrcStr,int _CchSrc,LPWORD _LpCharType,
          int _Code_page,BOOL _BError)

{
  int iVar1;
  bool bVar2;
  BOOL BVar3;
  DWORD DVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  LPWORD pWVar8;
  void *extraout_EAX;
  LCID Locale;
  undefined1 *puVar9;
  void *_Memory;
  LPWORD pWVar10;
  undefined4 uStackY_58;
  BOOL local_28;
  WORD local_20 [2];
  undefined1 *local_1c;
  undefined4 uStack_c;
  undefined *local_8;
  
  local_8 = &DAT_26f16618;
  uStack_c = 0x26f0ff80;
  _Memory = (void *)0x0;
  if (DAT_26f24dec == 0) {
    BVar3 = GetStringTypeW(1,L"",1,local_20);
    if (BVar3 == 0) {
      DVar4 = GetLastError();
      if (DVar4 == 0x78) {
        DAT_26f24dec = 2;
      }
    }
    else {
      DAT_26f24dec = 1;
    }
  }
  if ((DAT_26f24dec == 2) || (DAT_26f24dec == 0)) {
    Locale = _Code_page;
    if (_Code_page == 0) {
      Locale = DAT_26f24dd0;
    }
    pWVar10 = _LpCharType;
    if (_LpCharType == (LPWORD)0x0) {
      pWVar10 = DAT_26f24de0;
    }
    pWVar8 = (LPWORD)___ansicp(Locale);
    if (pWVar8 != (LPWORD)0xffffffff) {
      if (pWVar8 != pWVar10) {
        uStackY_58 = 0x26f100f7;
        ___convertcp((UINT)pWVar10,(UINT)pWVar8,(char *)_DWInfoType,(size_t *)&_LpSrcStr,(LPSTR)0x0,
                     0);
        _Memory = extraout_EAX;
        _DWInfoType = (DWORD)extraout_EAX;
        if (extraout_EAX == (void *)0x0) {
          return 0;
        }
      }
      BVar3 = GetStringTypeA(Locale,(DWORD)_Plocinfo,(LPCSTR)_DWInfoType,(int)_LpSrcStr,
                             (LPWORD)_CchSrc);
      if (_Memory != (void *)0x0) {
        _free(_Memory);
        return BVar3;
      }
      return BVar3;
    }
  }
  else if (DAT_26f24dec == 1) {
    local_28 = 0;
    bVar2 = false;
    if (_LpCharType == (LPWORD)0x0) {
      _LpCharType = DAT_26f24de0;
    }
    uStackY_58 = 0x26f10012;
    iVar5 = MultiByteToWideChar((UINT)_LpCharType,(uint)(_BError != 0) * 8 + 1,(LPCSTR)_DWInfoType,
                                (int)_LpSrcStr,(LPWSTR)0x0,0);
    if (iVar5 != 0) {
      local_8 = (undefined *)0x0;
      puVar6 = (undefined1 *)(iVar5 * 2 + 3U & 0xfffffffc);
      iVar1 = -(int)puVar6;
      puVar7 = &stack0xffffffc4 + iVar1;
      local_1c = &stack0xffffffc4 + iVar1;
      *(int *)((int)local_20 + iVar1 + -0x20) = iVar5 * 2;
      *(undefined4 *)(&stack0xffffffbc + iVar1) = 0;
      *(undefined1 **)(&stack0xffffffb8 + iVar1) = &stack0xffffffc4 + iVar1;
      *(undefined4 *)(&stack0xffffffb4 + iVar1) = 0x26f10044;
      _memset(*(void **)(&stack0xffffffb8 + iVar1),*(int *)(&stack0xffffffbc + iVar1),
              *(size_t *)((int)local_20 + iVar1 + -0x20));
      local_8 = (undefined *)0xffffffff;
      if (&stack0xffffffc4 == puVar6) {
        *(int *)((int)local_20 + iVar1 + -0x20) = iVar5;
        *(undefined4 *)(&stack0xffffffbc + iVar1) = 2;
        *(undefined4 *)(&stack0xffffffb8 + iVar1) = 0x26f1006e;
        puVar7 = _calloc(*(size_t *)(&stack0xffffffbc + iVar1),
                         *(size_t *)((int)local_20 + iVar1 + -0x20));
        if (puVar7 == (void *)0x0) {
          return 0;
        }
        bVar2 = true;
      }
      *(int *)((int)local_20 + iVar1 + -0x20) = iVar5;
      *(undefined1 **)(&stack0xffffffbc + iVar1) = puVar7;
      *(LPCSTR *)(&stack0xffffffb8 + iVar1) = _LpSrcStr;
      *(DWORD *)(&stack0xffffffb4 + iVar1) = _DWInfoType;
      *(undefined4 *)(&stack0xffffffb0 + iVar1) = 1;
      *(LPWORD *)(&stack0xffffffac + iVar1) = _LpCharType;
      puVar9 = (undefined1 *)((int)&uStackY_58 + iVar1);
      *(undefined4 *)((int)&uStackY_58 + iVar1) = 0x26f10090;
      iVar5 = MultiByteToWideChar(*(UINT *)(&stack0xffffffac + iVar1),
                                  *(DWORD *)(&stack0xffffffb0 + iVar1),
                                  *(LPCSTR *)(&stack0xffffffb4 + iVar1),
                                  *(int *)(&stack0xffffffb8 + iVar1),
                                  *(LPWSTR *)(&stack0xffffffbc + iVar1),
                                  *(int *)((int)local_20 + iVar1 + -0x20));
      puVar6 = puVar9;
      if (iVar5 != 0) {
        *(int *)(puVar9 + -4) = _CchSrc;
        *(int *)(puVar9 + -8) = iVar5;
        *(undefined1 **)(puVar9 + -0xc) = puVar7;
        *(_locale_t *)(puVar9 + -0x10) = _Plocinfo;
        puVar6 = puVar9 + -0x14;
        *(undefined4 *)(puVar9 + -0x14) = 0x26f100a2;
        local_28 = GetStringTypeW(*(DWORD *)(puVar9 + -0x10),*(LPCWSTR *)(puVar9 + -0xc),
                                  *(int *)(puVar9 + -8),*(LPWORD *)(puVar9 + -4));
      }
      if (bVar2) {
        *(undefined1 **)(puVar6 + -4) = puVar7;
        *(undefined4 *)(puVar6 + -8) = 0x26f100b1;
        _free(*(void **)(puVar6 + -4));
        return local_28;
      }
      return local_28;
    }
  }
  return 0;
}



