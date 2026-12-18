/* ===== 8505a0  FUN_008505a0  size=474 ===== */

undefined1 __fastcall FUN_008505a0(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  size_t _Size;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f6098;
  local_c = ExceptionList;
  uVar3 = DAT_003115e0 ^ (uint)&stack0xffffffd4;
  ExceptionList = &local_c;
  iVar6 = param_1[2];
  iVar9 = iVar6 + *param_1;
  uVar8 = param_1[1] + 8;
  uVar4 = (uint)((uint3)(CONCAT21(CONCAT11(*(undefined1 *)(iVar6 + *param_1),
                                           *(undefined1 *)(iVar9 + 1)),*(undefined1 *)(iVar9 + 2))
                        >> (8U - (char)param_1[1] & 0x1f)) >> 8);
  *param_1 = *param_1 + (uVar8 >> 3);
  iVar9 = *param_1;
  uVar8 = uVar8 & 7;
  _Size = (uVar4 & 7) + 1;
  param_1[1] = uVar8;
  if (_Size == 7) {
    uVar7 = uVar8 + 8;
    _Size = ((uint3)(CONCAT21(CONCAT11(*(undefined1 *)(iVar9 + iVar6),
                                       *(undefined1 *)(iVar9 + 1 + iVar6)),
                              *(undefined1 *)(iVar9 + 2 + iVar6)) >> (8U - (char)uVar8 & 0x1f)) >> 8
            & 0xff) + 7;
  }
  else {
    if (_Size != 8) goto LAB_0085068e;
    uVar7 = uVar8 + 0x10;
    _Size = (uint3)(CONCAT21(CONCAT11(*(undefined1 *)(iVar9 + iVar6),
                                      *(undefined1 *)(iVar9 + 1 + iVar6)),
                             *(undefined1 *)(iVar9 + 2 + iVar6)) >> (8U - (char)uVar8 & 0x1f)) &
            0xffff;
  }
  param_1[1] = uVar7 & 7;
  *param_1 = (uVar7 >> 3) + iVar9;
LAB_0085068e:
  pvVar5 = _malloc(_Size);
  if ((pvVar5 == (void *)0x0) && (_Size != 0)) {
    FUN_00849ae0(uVar3);
  }
  local_4 = 0;
  iVar9 = 0;
  if (_Size != 0) {
    do {
      if (param_1[0x32a5] + -1 <= *param_1) {
        cVar1 = FUN_0084bd30();
        if ((cVar1 == '\0') && (iVar9 < (int)(_Size - 1))) {
          if (pvVar5 != (void *)0x0) {
            FUN_00827a9d(pvVar5);
          }
          ExceptionList = local_c;
          return 0;
        }
      }
      iVar6 = param_1[2] + *param_1;
      iVar10 = iVar9 + 1;
      *(char *)(iVar9 + (int)pvVar5) =
           (char)((uint3)(CONCAT21(CONCAT11(*(undefined1 *)(param_1[2] + *param_1),
                                            *(undefined1 *)(iVar6 + 1)),*(undefined1 *)(iVar6 + 2))
                         >> (8U - (char)param_1[1] & 0x1f)) >> 8);
      *param_1 = *param_1 + (param_1[1] + 8U >> 3);
      param_1[1] = param_1[1] + 8U & 7;
      iVar9 = iVar10;
    } while (iVar10 < (int)_Size);
  }
  uVar2 = FUN_0084ff90(uVar4 & 0xff,pvVar5,_Size);
  if (pvVar5 != (void *)0x0) {
    FUN_00827a9d(pvVar5);
  }
  ExceptionList = local_c;
  return uVar2;
}



/* ===== 850780  FUN_00850780  size=298 ===== */

undefined1 FUN_00850780(void)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  size_t _Size;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f6098;
  local_c = ExceptionList;
  uVar2 = DAT_003115e0 ^ (uint)&stack0xffffffd4;
  ExceptionList = &local_c;
  uVar3 = FUN_0084ea60(uVar2);
  if (uVar3 == 0xffffffff) {
    ExceptionList = local_c;
    return 0;
  }
  _Size = (uVar3 & 7) + 1;
  if (_Size == 7) {
    iVar4 = FUN_0084ea60(uVar2);
    if (iVar4 == -1) {
      ExceptionList = local_c;
      return 0;
    }
    _Size = iVar4 + 7;
  }
  else if (_Size == 8) {
    iVar4 = FUN_0084ea60(uVar2);
    if (iVar4 == -1) {
      ExceptionList = local_c;
      return 0;
    }
    iVar6 = FUN_0084ea60(uVar2);
    if (iVar6 == -1) {
      ExceptionList = local_c;
      return 0;
    }
    _Size = iVar4 * 0x100 + iVar6;
  }
  pvVar5 = _malloc(_Size);
  if ((pvVar5 == (void *)0x0) && (_Size != 0)) {
    FUN_00849ae0();
  }
  iVar4 = 0;
  local_4 = 0;
  if (0 < (int)_Size) {
    do {
      iVar6 = FUN_0084ea60();
      if (iVar6 == -1) {
        if (pvVar5 == (void *)0x0) {
          ExceptionList = local_c;
          return 0;
        }
        FUN_00827a9d(pvVar5);
        ExceptionList = local_c;
        return 0;
      }
      *(char *)(iVar4 + (int)pvVar5) = (char)iVar6;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)_Size);
  }
  uVar1 = FUN_0084ff90(uVar3,pvVar5,_Size);
  if (pvVar5 != (void *)0x0) {
    FUN_00827a9d(pvVar5);
  }
  ExceptionList = local_c;
  return uVar1;
}



/* ===== 8508b0  FUN_008508b0  size=3532 ===== */

void __thiscall FUN_008508b0(int *param_1,char param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  undefined *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined *puVar9;
  int iVar10;
  undefined *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint local_c;
  int local_8;
  uint local_4;
  
  iVar15 = 0;
  if (DAT_0034d494 == 0) {
    local_8 = 0;
    uVar13 = 0;
    do {
      if (0 < (int)(&DAT_00312e50)[uVar13]) {
        _memset(&DAT_0034d450 + iVar15,uVar13,(&DAT_00312e50)[uVar13]);
        iVar10 = (&DAT_00312e50)[uVar13];
        do {
          (&DAT_0034d490)[iVar15] = local_8;
          iVar15 = iVar15 + 1;
          local_8 = local_8 + (1 << ((byte)uVar13 & 0x1f));
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < 0x13);
  }
  *(undefined1 *)(param_1 + 0x3316) = 1;
  if ((char)param_1[0x3312] == '\0') {
    FUN_0084f470(param_2);
    cVar4 = FUN_0084bd30();
    if ((cVar4 == '\0') ||
       (((param_2 == '\0' || ((char)param_1[0x131a] == '\0')) &&
        (cVar4 = FUN_0084f0d0(), cVar4 == '\0')))) {
      return;
    }
  }
LAB_00850963:
  param_1[0x32a3] = param_1[0x32a3] & 0x3fffff;
  if ((param_1[0x32a6] < *param_1) && (cVar4 = FUN_0084bd30(), cVar4 == '\0')) {
LAB_0085167c:
    FUN_0084eaf0();
    return;
  }
  if (((param_1[0x32a4] - param_1[0x32a3] & 0x3fffffU) < 0x104) &&
     (param_1[0x32a4] != param_1[0x32a3])) {
    FUN_0084eaf0();
    if (param_1[0x3311] < param_1[0x3315]) {
      return;
    }
    if ((param_1[0x3311] <= param_1[0x3315]) && ((uint)param_1[0x3310] < (uint)param_1[0x3314])) {
      return;
    }
    if ((char)param_1[0x3312] != '\0') {
      *(undefined1 *)(param_1 + 0x3316) = 0;
      return;
    }
  }
  if (param_1[0x330c] == 1) {
    iVar15 = FUN_0084e640();
    if (iVar15 == -1) {
      if (param_1[0x12a7] != 0) {
        param_1[0x12a7] = 0;
        FUN_00827a9d(param_1[0x12d2]);
      }
      FUN_0084b210(1);
      FUN_0084c610(2);
      param_1[0x330c] = 0;
      goto LAB_0085167c;
    }
    if (iVar15 != param_1[0x12ff]) {
LAB_00850cdc:
      *(char *)(param_1[0x330d] + param_1[0x32a3]) = (char)iVar15;
      param_1[0x32a3] = param_1[0x32a3] + 1;
      goto LAB_00850963;
    }
    iVar10 = FUN_0084ea60();
    if (iVar10 == 0) {
      cVar4 = FUN_0084f0d0();
      if (cVar4 == '\0') {
        FUN_0084eaf0();
        return;
      }
      goto LAB_00850963;
    }
    if ((iVar10 == -1) || (iVar10 == 2)) goto LAB_0085167c;
    if (iVar10 == 3) {
      cVar4 = FUN_00850780();
      if (cVar4 == '\0') {
        FUN_0084eaf0();
        return;
      }
      goto LAB_00850963;
    }
    if (iVar10 == 4) {
      iVar15 = 0;
      bVar3 = false;
      iVar10 = 0;
      do {
        if (bVar3) goto LAB_0085167c;
        uVar13 = FUN_0084ea60();
        if (uVar13 == 0xffffffff) {
          bVar3 = true;
        }
        else if (iVar10 == 3) {
          local_4 = uVar13 & 0xff;
        }
        else {
          iVar15 = iVar15 * 0x100 + (uVar13 & 0xff);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < 4);
      if (bVar3) goto LAB_0085167c;
      puVar9 = (undefined *)param_1[0x32a3];
      puVar5 = puVar9 + (-2 - iVar15);
      uVar13 = local_4 + 0x20;
      if ((puVar5 < &DAT_003ffeff) && (puVar9 < &DAT_003ffeff)) {
        puVar5 = puVar5 + param_1[0x330d];
        puVar11 = puVar9 + param_1[0x330d];
        param_1[0x32a3] = (int)(puVar9 + uVar13);
        if (7 < uVar13) {
          uVar14 = uVar13 >> 3;
          do {
            *puVar11 = *puVar5;
            puVar11[1] = puVar5[1];
            puVar11[2] = puVar5[2];
            puVar11[3] = puVar5[3];
            puVar11[4] = puVar5[4];
            puVar11[5] = puVar5[5];
            puVar11[6] = puVar5[6];
            puVar11[7] = puVar5[7];
            puVar5 = puVar5 + 8;
            puVar11 = puVar11 + 8;
            uVar13 = uVar13 - 8;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        goto LAB_00850b4a;
      }
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(undefined1 *)(param_1[0x330d] + param_1[0x32a3]) =
             *(undefined1 *)(((uint)puVar5 & 0x3fffff) + param_1[0x330d]);
        puVar5 = puVar5 + 1;
        param_1[0x32a3] = param_1[0x32a3] + 1U & 0x3fffff;
      }
      goto LAB_00850963;
    }
    if (iVar10 != 5) goto LAB_00850cdc;
    iVar15 = FUN_0084ea60();
    if (iVar15 == -1) goto LAB_0085167c;
    puVar9 = (undefined *)param_1[0x32a3];
    uVar13 = iVar15 + 4;
    puVar5 = puVar9 + -1;
    if ((&UNK_003ffefe < puVar5) || (&UNK_003ffefe < puVar9)) {
      for (; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(undefined1 *)(param_1[0x330d] + param_1[0x32a3]) =
             *(undefined1 *)(((uint)puVar5 & 0x3fffff) + param_1[0x330d]);
        puVar5 = puVar5 + 1;
        param_1[0x32a3] = param_1[0x32a3] + 1U & 0x3fffff;
      }
      goto LAB_00850963;
    }
    puVar5 = puVar5 + param_1[0x330d];
    puVar11 = puVar9 + param_1[0x330d];
    param_1[0x32a3] = (int)(puVar9 + uVar13);
    if (7 < uVar13) {
      uVar14 = uVar13 >> 3;
      do {
        *puVar11 = *puVar5;
        puVar11[1] = puVar5[1];
        puVar11[2] = puVar5[2];
        puVar11[3] = puVar5[3];
        puVar11[4] = puVar5[4];
        puVar11[5] = puVar5[5];
        puVar11[6] = puVar5[6];
        puVar11[7] = puVar5[7];
        puVar5 = puVar5 + 8;
        puVar11 = puVar11 + 8;
        uVar13 = uVar13 - 8;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
  }
  else {
    iVar15 = param_1[2];
    iVar10 = *param_1;
    iVar8 = param_1[0x133c];
    uVar13 = (uint3)(CONCAT21(CONCAT11(*(undefined1 *)(iVar10 + iVar15),
                                       *(undefined1 *)(iVar10 + 1 + iVar15)),
                              *(undefined1 *)(iVar10 + 2 + iVar15)) >>
                    (8U - (char)param_1[1] & 0x1f)) & 0xfffe;
    if (uVar13 < (uint)param_1[iVar8 + 0x131c]) {
      uVar13 = uVar13 >> (0x10U - (char)iVar8 & 0x1f);
      uVar14 = (uint)*(byte *)(uVar13 + 0x4cf4 + (int)param_1) + param_1[1];
      *param_1 = (uVar14 >> 3) + iVar10;
      param_1[1] = uVar14 & 7;
      iVar10 = param_1[uVar13 + 0x143d];
    }
    else {
      uVar14 = iVar8 + 1;
      uVar6 = 0xf;
      if (uVar14 < 0xf) {
        puVar12 = (uint *)(param_1 + iVar8 + 0x131d);
        do {
          uVar6 = uVar14;
          if (uVar13 < *puVar12) break;
          uVar14 = uVar14 + 1;
          puVar12 = puVar12 + 1;
          uVar6 = 0xf;
        } while (uVar14 < 0xf);
      }
      iVar8 = param_1[1];
      param_1[1] = iVar8 + uVar6 & 7;
      *param_1 = (iVar8 + uVar6 >> 3) + iVar10;
      uVar13 = (uVar13 - param_1[uVar6 + 0x131b] >> (0x10U - (char)uVar6 & 0x1f)) +
               param_1[uVar6 + 0x132c];
      if ((uint)param_1[0x131b] <= uVar13) {
        uVar13 = 0;
      }
      iVar10 = param_1[uVar13 + 0x183d];
    }
    if (iVar10 < 0x100) {
      *(char *)(param_1[0x330d] + param_1[0x32a3]) = (char)iVar10;
      param_1[0x32a3] = param_1[0x32a3] + 1;
      goto LAB_00850963;
    }
    if (iVar10 < 0x10f) {
      if (iVar10 == 0x100) {
        cVar4 = FUN_0084ff00();
        if (cVar4 == '\0') {
          FUN_0084eaf0();
          return;
        }
        goto LAB_00850963;
      }
      if (iVar10 == 0x101) {
        cVar4 = FUN_008505a0();
        if (cVar4 == '\0') {
          FUN_0084eaf0();
          return;
        }
        goto LAB_00850963;
      }
      if (iVar10 == 0x102) {
        uVar13 = param_1[0x32a2];
        if (uVar13 != 0) {
          puVar9 = (undefined *)param_1[0x32a3];
          puVar5 = puVar9 + -param_1[0x32a1];
          if ((puVar5 < &DAT_003ffeff) && (puVar9 < &DAT_003ffeff)) {
            puVar5 = puVar5 + param_1[0x330d];
            puVar11 = puVar9 + param_1[0x330d];
            param_1[0x32a3] = (int)(puVar9 + uVar13);
            if (7 < uVar13) {
              uVar14 = uVar13 >> 3;
              do {
                *puVar11 = *puVar5;
                puVar11[1] = puVar5[1];
                puVar11[2] = puVar5[2];
                puVar11[3] = puVar5[3];
                puVar11[4] = puVar5[4];
                puVar11[5] = puVar5[5];
                puVar11[6] = puVar5[6];
                puVar11[7] = puVar5[7];
                puVar5 = puVar5 + 8;
                puVar11 = puVar11 + 8;
                uVar13 = uVar13 - 8;
                uVar14 = uVar14 - 1;
              } while (uVar14 != 0);
            }
            goto LAB_00850b4a;
          }
          do {
            *(undefined1 *)(param_1[0x330d] + param_1[0x32a3]) =
                 *(undefined1 *)(((uint)puVar5 & 0x3fffff) + param_1[0x330d]);
            uVar13 = uVar13 - 1;
            puVar5 = puVar5 + 1;
            param_1[0x32a3] = param_1[0x32a3] + 1U & 0x3fffff;
          } while (uVar13 != 0);
        }
        goto LAB_00850963;
      }
      if (0x106 < iVar10) {
        if (iVar10 < 0x110) {
          bVar1 = (&DAT_00312d01)[iVar10];
          iVar15 = (byte)(&DAT_00312d09)[iVar10] + 1;
          if (bVar1 != 0) {
            uVar13 = FUN_0084b5a0();
            iVar15 = iVar15 + (uVar13 >> (0x10 - bVar1 & 0x1f));
            uVar13 = param_1[1] + (uint)bVar1;
            *param_1 = *param_1 + (uVar13 >> 3);
            param_1[1] = uVar13 & 7;
          }
          FUN_0084bcf0(iVar15);
          puVar5 = (undefined *)param_1[0x32a3];
          puVar9 = puVar5 + -iVar15;
          iVar10 = 2;
          param_1[0x32a1] = iVar15;
          param_1[0x32a2] = 2;
          if ((&UNK_003ffefe < puVar9) || (&UNK_003ffefe < puVar5)) {
            do {
              *(undefined1 *)(param_1[0x330d] + param_1[0x32a3]) =
                   *(undefined1 *)(((uint)puVar9 & 0x3fffff) + param_1[0x330d]);
              iVar10 = iVar10 + -1;
              puVar9 = puVar9 + 1;
              param_1[0x32a3] = param_1[0x32a3] + 1U & 0x3fffff;
            } while (iVar10 != 0);
          }
          else {
            iVar15 = param_1[0x330d];
            param_1[0x32a3] = (int)(puVar5 + 2);
            puVar5[iVar15] = puVar9[iVar15];
            puVar5[iVar15 + 1] = puVar9[iVar15 + 1];
          }
        }
        goto LAB_00850963;
      }
      iVar15 = param_1[iVar10 + 0x3199];
      piVar7 = param_1 + iVar10 + 0x3199;
      for (iVar10 = iVar10 + -0x103; 0 < iVar10; iVar10 = iVar10 + -1) {
        *piVar7 = piVar7[-1];
        piVar7 = piVar7 + -1;
      }
      iVar10 = param_1[2];
      iVar8 = *param_1;
      param_1[0x329c] = iVar15;
      iVar2 = param_1[0x2623];
      uVar13 = (uint3)(CONCAT21(CONCAT11(*(undefined1 *)(iVar8 + iVar10),
                                         *(undefined1 *)(iVar8 + 1 + iVar10)),
                                *(undefined1 *)(iVar8 + 2 + iVar10)) >>
                      (8U - (char)param_1[1] & 0x1f)) & 0xfffe;
      if (uVar13 < (uint)param_1[iVar2 + 0x2603]) {
        uVar13 = uVar13 >> (0x10U - (char)iVar2 & 0x1f);
        uVar14 = (uint)*(byte *)(uVar13 + 0x9890 + (int)param_1) + param_1[1];
        *param_1 = (uVar14 >> 3) + iVar8;
        param_1[1] = uVar14 & 7;
        iVar8 = param_1[uVar13 + 0x2724];
      }
      else {
        uVar14 = iVar2 + 1;
        uVar6 = 0xf;
        if (uVar14 < 0xf) {
          puVar12 = (uint *)(param_1 + iVar2 + 0x2604);
          do {
            uVar6 = uVar14;
            if (uVar13 < *puVar12) break;
            uVar14 = uVar14 + 1;
            puVar12 = puVar12 + 1;
            uVar6 = 0xf;
          } while (uVar14 < 0xf);
        }
        iVar2 = param_1[1];
        param_1[1] = iVar2 + uVar6 & 7;
        *param_1 = (iVar2 + uVar6 >> 3) + iVar8;
        uVar13 = (uVar13 - param_1[uVar6 + 0x2602] >> (0x10U - (char)uVar6 & 0x1f)) +
                 param_1[uVar6 + 0x2613];
        if ((uint)param_1[0x2602] <= uVar13) {
          uVar13 = 0;
        }
        iVar8 = param_1[uVar13 + 0x2b24];
      }
      bVar1 = (&DAT_00312e18)[iVar8];
      uVar13 = (byte)(&DAT_00312e34)[iVar8] + 2;
      if (bVar1 != 0) {
        iVar8 = *param_1;
        uVar14 = param_1[1] + (uint)bVar1;
        uVar13 = uVar13 + (((uint3)(CONCAT21(CONCAT11(*(undefined1 *)(iVar8 + iVar10),
                                                      *(undefined1 *)(iVar8 + 1 + iVar10)),
                                             *(undefined1 *)(iVar8 + 2 + iVar10)) >>
                                   (8U - (char)param_1[1] & 0x1f)) & 0xffff) >>
                          (0x10 - bVar1 & 0x1f));
        *param_1 = (uVar14 >> 3) + iVar8;
        param_1[1] = uVar14 & 7;
      }
      puVar9 = (undefined *)param_1[0x32a3];
      puVar5 = puVar9 + -iVar15;
      param_1[0x32a1] = iVar15;
      param_1[0x32a2] = uVar13;
      if ((&UNK_003ffefe < puVar5) || (&UNK_003ffefe < puVar9)) {
        for (; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined1 *)(param_1[0x330d] + param_1[0x32a3]) =
               *(undefined1 *)(((uint)puVar5 & 0x3fffff) + param_1[0x330d]);
          puVar5 = puVar5 + 1;
          param_1[0x32a3] = param_1[0x32a3] + 1U & 0x3fffff;
        }
        goto LAB_00850963;
      }
      puVar5 = puVar5 + param_1[0x330d];
      puVar11 = puVar9 + param_1[0x330d];
      param_1[0x32a3] = (int)(puVar9 + uVar13);
      if (7 < uVar13) {
        uVar14 = uVar13 >> 3;
        do {
          *puVar11 = *puVar5;
          puVar11[1] = puVar5[1];
          puVar11[2] = puVar5[2];
          puVar11[3] = puVar5[3];
          puVar11[4] = puVar5[4];
          puVar11[5] = puVar5[5];
          puVar11[6] = puVar5[6];
          puVar11[7] = puVar5[7];
          puVar5 = puVar5 + 8;
          puVar11 = puVar11 + 8;
          uVar13 = uVar13 - 8;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
    }
    else {
      bVar1 = (&DAT_00312d09)[iVar10];
      local_c = (byte)(&DAT_00312d25)[iVar10] + 3;
      if (bVar1 != 0) {
        iVar10 = *param_1;
        uVar13 = (uint)bVar1 + param_1[1];
        local_c = local_c + (((uint3)(CONCAT21(CONCAT11(*(undefined1 *)(iVar10 + iVar15),
                                                        *(undefined1 *)(iVar10 + 1 + iVar15)),
                                               *(undefined1 *)(iVar10 + 2 + iVar15)) >>
                                     (8U - (char)param_1[1] & 0x1f)) & 0xffff) >>
                            (0x10 - bVar1 & 0x1f));
        *param_1 = (uVar13 >> 3) + iVar10;
        param_1[1] = uVar13 & 7;
      }
      iVar10 = *param_1;
      iVar8 = param_1[0x1989];
      uVar13 = (uint3)(CONCAT21(CONCAT11(*(undefined1 *)(iVar10 + iVar15),
                                         *(undefined1 *)(iVar10 + 1 + iVar15)),
                                *(undefined1 *)(iVar10 + 2 + iVar15)) >>
                      (8U - (char)param_1[1] & 0x1f)) & 0xfffe;
      if (uVar13 < (uint)param_1[iVar8 + 0x1969]) {
        uVar13 = uVar13 >> (0x10U - (char)iVar8 & 0x1f);
        uVar14 = (uint)*(byte *)(uVar13 + 0x6628 + (int)param_1) + param_1[1];
        *param_1 = (uVar14 >> 3) + iVar10;
        param_1[1] = uVar14 & 7;
        iVar10 = param_1[uVar13 + 0x1a8a];
      }
      else {
        uVar14 = iVar8 + 1;
        uVar6 = 0xf;
        if (uVar14 < 0xf) {
          puVar12 = (uint *)(param_1 + iVar8 + 0x196a);
          do {
            uVar6 = uVar14;
            if (uVar13 < *puVar12) break;
            uVar14 = uVar14 + 1;
            puVar12 = puVar12 + 1;
            uVar6 = 0xf;
          } while (uVar14 < 0xf);
        }
        iVar8 = param_1[1];
        param_1[1] = iVar8 + uVar6 & 7;
        *param_1 = (iVar8 + uVar6 >> 3) + iVar10;
        uVar13 = (uVar13 - param_1[uVar6 + 0x1968] >> (0x10U - (char)uVar6 & 0x1f)) +
                 param_1[uVar6 + 0x1979];
        if ((uint)param_1[0x1968] <= uVar13) {
          uVar13 = 0;
        }
        iVar10 = param_1[uVar13 + 0x1e8a];
      }
      bVar1 = (&DAT_0034d450)[iVar10];
      uVar13 = (uint)bVar1;
      uVar14 = (&DAT_0034d490)[iVar10] + 1;
      if (uVar13 != 0) {
        if (iVar10 < 10) {
          iVar10 = *param_1;
          uVar13 = param_1[1] + uVar13;
          uVar14 = uVar14 + (((uint3)(CONCAT21(CONCAT11(*(undefined1 *)(iVar10 + iVar15),
                                                        *(undefined1 *)(iVar10 + 1 + iVar15)),
                                               *(undefined1 *)(iVar10 + 2 + iVar15)) >>
                                     (8U - (char)param_1[1] & 0x1f)) & 0xffff) >>
                            (0x10 - bVar1 & 0x1f));
          *param_1 = (uVar13 >> 3) + iVar10;
          param_1[1] = uVar13 & 7;
        }
        else {
          if (4 < uVar13) {
            uVar6 = FUN_0084b5a0();
            uVar13 = param_1[1] + -4 + uVar13;
            uVar14 = uVar14 + (uVar6 >> (0x14 - bVar1 & 0x1f)) * 0x10;
            *param_1 = *param_1 + (uVar13 >> 3);
            param_1[1] = uVar13 & 7;
          }
          if (param_1[0x3318] < 1) {
            iVar10 = *param_1;
            iVar8 = param_1[0x1fd6];
            uVar13 = (uint3)(CONCAT21(CONCAT11(*(undefined1 *)(iVar10 + iVar15),
                                               *(undefined1 *)(iVar10 + 1 + iVar15)),
                                      *(undefined1 *)(iVar10 + 2 + iVar15)) >>
                            (8U - (char)param_1[1] & 0x1f)) & 0xfffe;
            if (uVar13 < (uint)param_1[iVar8 + 0x1fb6]) {
              uVar13 = uVar13 >> (0x10U - (char)iVar8 & 0x1f);
              uVar6 = (uint)*(byte *)(uVar13 + 0x7f5c + (int)param_1) + param_1[1];
              *param_1 = (uVar6 >> 3) + iVar10;
              param_1[1] = uVar6 & 7;
              iVar15 = param_1[uVar13 + 0x20d7];
            }
            else {
              uVar6 = iVar8 + 1;
              uVar16 = 0xf;
              if (uVar6 < 0xf) {
                puVar12 = (uint *)(param_1 + iVar8 + 0x1fb7);
                do {
                  uVar16 = uVar6;
                  if (uVar13 < *puVar12) break;
                  uVar6 = uVar6 + 1;
                  puVar12 = puVar12 + 1;
                  uVar16 = 0xf;
                } while (uVar6 < 0xf);
              }
              iVar15 = param_1[1];
              param_1[1] = iVar15 + uVar16 & 7;
              *param_1 = (iVar15 + uVar16 >> 3) + iVar10;
              uVar13 = (uVar13 - param_1[uVar16 + 0x1fb5] >> (0x10U - (char)uVar16 & 0x1f)) +
                       param_1[uVar16 + 0x1fc6];
              if ((uint)param_1[0x1fb5] <= uVar13) {
                uVar13 = 0;
              }
              iVar15 = param_1[uVar13 + 0x24d7];
            }
            if (iVar15 == 0x10) {
              uVar14 = uVar14 + param_1[0x3317];
              param_1[0x3318] = 0xf;
            }
            else {
              uVar14 = uVar14 + iVar15;
              param_1[0x3317] = iVar15;
            }
          }
          else {
            uVar14 = uVar14 + param_1[0x3317];
            param_1[0x3318] = param_1[0x3318] + -1;
          }
        }
      }
      uVar13 = local_c;
      if ((0x1fff < uVar14) && (uVar13 = local_c + 1, 0x3ffff < uVar14)) {
        uVar13 = local_c + 2;
      }
      iVar15 = param_1[0x329d];
      puVar9 = (undefined *)param_1[0x32a3];
      param_1[0x329f] = param_1[0x329e];
      param_1[0x329d] = param_1[0x329c];
      puVar5 = puVar9 + -uVar14;
      param_1[0x329e] = iVar15;
      param_1[0x329c] = uVar14;
      param_1[0x32a1] = uVar14;
      param_1[0x32a2] = uVar13;
      if ((&UNK_003ffefe < puVar5) || (&UNK_003ffefe < puVar9)) {
        for (; uVar13 != 0; uVar13 = uVar13 - 1) {
          *(undefined1 *)(param_1[0x330d] + param_1[0x32a3]) =
               *(undefined1 *)(((uint)puVar5 & 0x3fffff) + param_1[0x330d]);
          puVar5 = puVar5 + 1;
          param_1[0x32a3] = param_1[0x32a3] + 1U & 0x3fffff;
        }
        goto LAB_00850963;
      }
      puVar5 = puVar5 + param_1[0x330d];
      puVar11 = puVar9 + param_1[0x330d];
      param_1[0x32a3] = (int)(puVar9 + uVar13);
      if (7 < uVar13) {
        uVar14 = uVar13 >> 3;
        do {
          *puVar11 = *puVar5;
          puVar11[1] = puVar5[1];
          puVar11[2] = puVar5[2];
          puVar11[3] = puVar5[3];
          puVar11[4] = puVar5[4];
          puVar11[5] = puVar5[5];
          puVar11[6] = puVar5[6];
          puVar11[7] = puVar5[7];
          puVar5 = puVar5 + 8;
          puVar11 = puVar11 + 8;
          uVar13 = uVar13 - 8;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
    }
  }
LAB_00850b4a:
  if (((((uVar13 != 0) && (*puVar11 = *puVar5, 1 < uVar13)) && (puVar11[1] = puVar5[1], 2 < uVar13))
      && ((puVar11[2] = puVar5[2], 3 < uVar13 && (puVar11[3] = puVar5[3], 4 < uVar13)))) &&
     ((puVar11[4] = puVar5[4], 5 < uVar13 && (puVar11[5] = puVar5[5], 6 < uVar13)))) {
    puVar11[6] = puVar5[6];
  }
  goto LAB_00850963;
}



/* ===== 851690  FUN_00851690  size=29 ===== */

void FUN_00851690(int param_1)

{
  if (param_1 - 0xfU < 0x16) {
                    /* WARNING: Could not emulate address calculation at 0x0085169c */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_002ee2d4 + (uint)(byte)(&DAT_002ee2d5)[param_1] * 4))();
    return;
  }
  return;
}



/* ===== 851700  FUN_00851700  size=144 ===== */

void __thiscall FUN_00851700(int *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[6] == 0) {
    if (param_2 != 0) {
      FUN_00843360(param_2);
      iVar3 = FUN_008430e0(param_1[4] + *param_1,param_2);
      param_1[4] = param_1[4] + iVar3;
      return;
    }
  }
  else {
    iVar3 = param_1[1];
    uVar1 = (param_1[4] - iVar3) + param_2;
    if (uVar1 == 0) {
      param_1[4] = param_1[4] + param_2;
      return;
    }
    iVar4 = (~uVar1 + 1 & 0xf) + uVar1;
    FUN_00843360(iVar4);
    iVar2 = FUN_008430e0(*param_1 + iVar3,iVar4);
    FUN_00851ab0(*param_1 + iVar3,iVar4);
    param_1[4] = param_1[4] + (-(uint)(iVar2 != 0) & param_2);
  }
  return;
}



/* ===== 851790  FUN_00851790  size=35 ===== */

void __thiscall FUN_00851790(int *param_1,undefined1 *param_2)

{
  if ((uint)param_1[5] < (uint)param_1[4]) {
    *param_2 = *(undefined1 *)(param_1[5] + *param_1);
    param_1[5] = param_1[5] + 1;
    return;
  }
  *param_2 = 0;
  return;
}



/* ===== 8517c0  FUN_008517c0  size=64 ===== */

void __thiscall FUN_008517c0(int *param_1,short *param_2)

{
  byte *pbVar1;
  
  if (param_1[5] + 1U < (uint)param_1[4]) {
    pbVar1 = (byte *)(param_1[5] + *param_1);
    *param_2 = (ushort)pbVar1[1] * 0x100 + (ushort)*pbVar1;
    param_1[5] = param_1[5] + 2;
    return;
  }
  *param_2 = 0;
  return;
}



/* ===== 851800  FUN_00851800  size=73 ===== */

void __thiscall FUN_00851800(int *param_1,undefined4 *param_2)

{
  if (param_1[5] + 3U < (uint)param_1[4]) {
    *param_2 = *(undefined4 *)(param_1[5] + *param_1);
    param_1[5] = param_1[5] + 4;
    return;
  }
  *param_2 = 0;
  return;
}



/* ===== 851850  FUN_00851850  size=67 ===== */

void __thiscall FUN_00851850(int *param_1,void *param_2,size_t param_3)

{
  if (param_1[5] + -1 + param_3 < (uint)param_1[4]) {
    FUN_0082e350(param_2,*param_1 + param_1[5]);
    param_1[5] = param_1[5] + param_3;
    return;
  }
  _memset(param_2,0,param_3);
  return;
}



/* ===== 8518a0  FUN_008518a0  size=47 ===== */

undefined4 __thiscall FUN_008518a0(int *param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_1[4];
  if (2 < uVar2) {
    if (param_2 != '\0') {
      uVar2 = param_1[5];
    }
    uVar1 = FUN_0084ab00(0xffffffff,*param_1 + 2,uVar2 - 2);
    return uVar1;
  }
  return 0xffffffff;
}



/* ===== 8518d0  FUN_008518d0  size=31 ===== */

void __thiscall FUN_008518d0(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  return;
}



/* ===== 851910  FUN_00851910  size=159 ===== */

void __thiscall
FUN_00851910(int param_1,undefined4 param_2,int param_3,uint param_4,undefined2 *param_5,int param_6
            )

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 1;
  if (1 < param_4) {
    do {
      if (param_6 == 0) goto LAB_00851a83;
      if (*(int *)(param_1 + 8) == 0) {
        *(undefined1 *)(param_1 + 4) = *(undefined1 *)(uVar2 + param_3);
        uVar2 = uVar2 + 1;
        *(undefined4 *)(param_1 + 8) = 8;
      }
      uVar1 = (uint)(*(byte *)(param_1 + 4) >> 6);
      if (uVar1 < 4) {
                    /* WARNING: Could not emulate address calculation at 0x00851970 */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(&DAT_002ee694 + uVar1 * 4))();
        return;
      }
      *(char *)(param_1 + 4) = *(char *)(param_1 + 4) << 2;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -2;
    } while (uVar2 < param_4);
  }
  if (param_6 != 0) {
    *param_5 = 0;
    return;
  }
LAB_00851a83:
  param_5[param_6 + -1] = 0;
  return;
}



/* ===== 851ab0  FUN_00851ab0  size=19 ===== */

void FUN_00851ab0(undefined4 param_1,undefined4 param_2)

{
  FUN_0084a960(param_1,param_2,param_1);
  return;
}



/* ===== 851ad0  FUN_00851ad0  size=92 ===== */

void __thiscall FUN_00851ad0(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  
  pbVar1 = (byte *)(param_2 + 1);
  iVar2 = 4;
  do {
    *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) ^ (&DAT_0034d050)[pbVar1[-1]];
    *(uint *)(param_1 + 0x208) = *(uint *)(param_1 + 0x208) ^ (&DAT_0034d050)[*pbVar1];
    *(uint *)(param_1 + 0x20c) = *(uint *)(param_1 + 0x20c) ^ (&DAT_0034d050)[pbVar1[1]];
    *(uint *)(param_1 + 0x210) = *(uint *)(param_1 + 0x210) ^ (&DAT_0034d050)[pbVar1[2]];
    pbVar1 = pbVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



/* ===== 851b30  FUN_00851b30  size=187 ===== */

void __thiscall FUN_00851b30(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  char cVar4;
  
  pbVar2 = param_2;
  do {
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
  } while (bVar1 != 0);
  uVar3 = FUN_0084ab00(0xffffffff,param_2,(int)pbVar2 - (int)(param_2 + 1));
  *(short *)(param_1 + 0x214) = (short)uVar3;
  *(short *)(param_1 + 0x216) = (short)((uint)uVar3 >> 0x10);
  *(undefined2 *)(param_1 + 0x21a) = 0;
  *(undefined2 *)(param_1 + 0x218) = 0;
  *(undefined1 *)(param_1 + 0x21e) = 0;
  *(undefined1 *)(param_1 + 0x21d) = 0;
  *(undefined1 *)(param_1 + 0x21c) = 0;
  bVar1 = *param_2;
  while (bVar1 != 0) {
    *(char *)(param_1 + 0x21c) = *(char *)(param_1 + 0x21c) + bVar1;
    *(byte *)(param_1 + 0x21d) = *(byte *)(param_1 + 0x21d) ^ bVar1;
    cVar4 = *(char *)(param_1 + 0x21e) + bVar1;
    *(char *)(param_1 + 0x21e) = cVar4 * '\x02' | cVar4 < '\0';
    *(ushort *)(param_1 + 0x218) =
         *(ushort *)(&DAT_0034d050 + bVar1) ^ *(ushort *)(param_1 + 0x218) ^ (ushort)bVar1;
    *(short *)(param_1 + 0x21a) =
         *(short *)(param_1 + 0x21a) +
         *(short *)((int)&DAT_0034d050 + (uint)bVar1 * 4 + 2) + (ushort)bVar1;
    pbVar2 = param_2 + 1;
    param_2 = param_2 + 1;
    bVar1 = *pbVar2;
  }
  return;
}



/* ===== 851bf0  FUN_00851bf0  size=22 ===== */

void __fastcall FUN_00851bf0(int param_1)

{
  *(undefined1 *)(param_1 + 0x21c) = 0;
  *(undefined1 *)(param_1 + 0x21d) = 7;
  *(undefined1 *)(param_1 + 0x21e) = 0x4d;
  return;
}



/* ===== 851c10  FUN_00851c10  size=59 ===== */

void __thiscall FUN_00851c10(int param_1,char *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *(char *)(param_1 + 0x21d) = *(char *)(param_1 + 0x21d) + *(char *)(param_1 + 0x21e);
    *(char *)(param_1 + 0x21c) = *(char *)(param_1 + 0x21c) + *(char *)(param_1 + 0x21d);
    *param_2 = *param_2 + *(char *)(param_1 + 0x21c);
    param_2 = param_2 + 1;
  }
  return;
}



/* ===== 851c50  FUN_00851c50  size=59 ===== */

void __thiscall FUN_00851c50(int param_1,char *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *(char *)(param_1 + 0x21d) = *(char *)(param_1 + 0x21d) + *(char *)(param_1 + 0x21e);
    *(char *)(param_1 + 0x21c) = *(char *)(param_1 + 0x21c) + *(char *)(param_1 + 0x21d);
    *param_2 = *param_2 - *(char *)(param_1 + 0x21c);
    param_2 = param_2 + 1;
  }
  return;
}



/* ===== 851c90  FUN_00851c90  size=181 ===== */

void __thiscall FUN_00851c90(int param_1,byte *param_2,int param_3)

{
  ushort uVar1;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *(short *)(param_1 + 0x214) = *(short *)(param_1 + 0x214) + 0x1234;
    uVar1 = *(ushort *)(param_1 + 0x214);
    *(ushort *)(param_1 + 0x216) =
         *(ushort *)(param_1 + 0x216) ^ *(ushort *)(&DAT_0034d050 + (uVar1 >> 1 & 0xff));
    *(short *)(param_1 + 0x218) =
         *(short *)(param_1 + 0x218) - *(short *)((int)&DAT_0034d050 + (uVar1 >> 1 & 0xff) * 4 + 2);
    *(ushort *)(param_1 + 0x214) = *(ushort *)(param_1 + 0x218) ^ uVar1;
    uVar1 = (*(ushort *)(param_1 + 0x21a) >> 1 | *(ushort *)(param_1 + 0x21a) << 0xf) ^
            *(ushort *)(param_1 + 0x216);
    uVar1 = uVar1 >> 1 | uVar1 << 0xf;
    *(ushort *)(param_1 + 0x214) = *(ushort *)(param_1 + 0x214) ^ uVar1;
    *(ushort *)(param_1 + 0x21a) = uVar1;
    *param_2 = *param_2 ^ (byte)((ushort)*(undefined2 *)(param_1 + 0x214) >> 8);
    param_2 = param_2 + 1;
  }
  return;
}



/* ===== 851d90  FUN_00851d90  size=1039 ===== */

void __thiscall FUN_00851d90(int param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_14;
  uint local_10;
  
  uVar5 = *(uint *)(param_1 + 0x20c) ^ param_2[2];
  local_14 = *param_2 ^ *(uint *)(param_1 + 0x204);
  local_10 = *(uint *)(param_1 + 0x208) ^ param_2[1];
  uVar6 = param_2[3] ^ *(uint *)(param_1 + 0x210);
  uVar7 = 0xfffffffe;
  do {
    uVar4 = *(uint *)(param_1 + 0x204 + (uVar7 - 2 & 3) * 4);
    uVar3 = (uVar6 << 0xb | uVar6 >> 0x15) + uVar5 ^ uVar4;
    local_14 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((uVar3 >> 0x18) + 0x104 + param_1),
                                          *(undefined1 *)((uVar3 >> 0x10 & 0xff) + 0x104 + param_1))
                                 ,*(undefined1 *)((uVar3 >> 8 & 0xff) + 0x104 + param_1)),
                        *(undefined1 *)((uVar3 & 0xff) + 0x104 + param_1)) ^ local_14;
    uVar4 = ((uVar5 >> 0xf | uVar5 << 0x11) ^ uVar6) + uVar4;
    local_10 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x104 + (uVar4 >> 0x18)),
                                          *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1))
                                 ,*(undefined1 *)(param_1 + 0x104 + (uVar4 >> 8 & 0xff))),
                        *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ local_10;
    puVar2 = (uint *)(param_1 + 0x204 + (uVar7 - 1 & 3) * 4);
    uVar4 = (local_10 << 0xb | local_10 >> 0x15) + local_14 ^ *puVar2;
    uVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((uVar4 >> 0x18) + 0x104 + param_1),
                                       *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1)),
                              *(undefined1 *)((uVar4 >> 8 & 0xff) + 0x104 + param_1)),
                     *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ uVar5;
    uVar4 = ((local_14 >> 0xf | local_14 << 0x11) ^ local_10) + *puVar2;
    uVar6 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((uVar4 >> 0x18) + 0x104 + param_1),
                                       *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1)),
                              *(undefined1 *)((uVar4 >> 8 & 0xff) + 0x104 + param_1)),
                     *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ uVar6;
    puVar2 = (uint *)(param_1 + 0x204 + (uVar7 & 3) * 4);
    uVar4 = (uVar6 << 0xb | uVar6 >> 0x15) + uVar5 ^ *puVar2;
    local_14 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x104 + (uVar4 >> 0x18)),
                                          *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1))
                                 ,*(undefined1 *)(param_1 + 0x104 + (uVar4 >> 8 & 0xff))),
                        *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ local_14;
    uVar4 = ((uVar5 >> 0xf | uVar5 << 0x11) ^ uVar6) + *puVar2;
    local_10 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x104 + (uVar4 >> 0x18)),
                                          *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1))
                                 ,*(undefined1 *)(param_1 + 0x104 + (uVar4 >> 8 & 0xff))),
                        *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ local_10;
    puVar2 = (uint *)(param_1 + 0x204 + (uVar7 + 1 & 3) * 4);
    uVar4 = (local_10 << 0xb | local_10 >> 0x15) + local_14 ^ *puVar2;
    uVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((uVar4 >> 0x18) + 0x104 + param_1),
                                       *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1)),
                              *(undefined1 *)((uVar4 >> 8 & 0xff) + 0x104 + param_1)),
                     *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ uVar5;
    uVar4 = ((local_14 >> 0xf | local_14 << 0x11) ^ local_10) + *puVar2;
    uVar6 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((uVar4 >> 0x18) + 0x104 + param_1),
                                       *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1)),
                              *(undefined1 *)((uVar4 >> 8 & 0xff) + 0x104 + param_1)),
                     *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ uVar6;
    iVar1 = uVar7 + 6;
    uVar7 = uVar7 + 4;
  } while (iVar1 < 0x20);
  *param_2 = *(uint *)(param_1 + 0x204) ^ uVar5;
  param_2[1] = *(uint *)(param_1 + 0x208) ^ uVar6;
  param_2[2] = *(uint *)(param_1 + 0x20c) ^ local_14;
  param_2[3] = *(uint *)(param_1 + 0x210) ^ local_10;
  FUN_00851ad0();
  return;
}



/* ===== 8521a0  FUN_008521a0  size=1097 ===== */

void __thiscall FUN_008521a0(int param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint *local_20;
  uint *local_1c;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_2c;
  uVar5 = *(uint *)(param_1 + 0x20c) ^ param_2[2];
  local_28 = *param_2 ^ *(uint *)(param_1 + 0x204);
  local_2c = *(uint *)(param_1 + 0x208) ^ param_2[1];
  local_24 = param_2[3] ^ *(uint *)(param_1 + 0x210);
  local_14 = *param_2;
  local_10 = param_2[1];
  local_c = param_2[2];
  local_1c = param_2;
  local_8 = param_2[3];
  uVar6 = 0x1d;
  do {
    uVar4 = *(uint *)(param_1 + 0x204 + (uVar6 - 2 & 3) * 4);
    uVar3 = (local_24 << 0xb | local_24 >> 0x15) + uVar5 ^ uVar4;
    local_28 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((uVar3 >> 0x18) + 0x104 + param_1),
                                          *(undefined1 *)((uVar3 >> 0x10 & 0xff) + 0x104 + param_1))
                                 ,*(undefined1 *)((uVar3 >> 8 & 0xff) + 0x104 + param_1)),
                        *(undefined1 *)((uVar3 & 0xff) + 0x104 + param_1)) ^ local_28;
    uVar4 = ((uVar5 >> 0xf | uVar5 << 0x11) ^ local_24) + uVar4;
    local_2c = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x104 + (uVar4 >> 0x18)),
                                          *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1))
                                 ,*(undefined1 *)(param_1 + 0x104 + (uVar4 >> 8 & 0xff))),
                        *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ local_2c;
    puVar2 = (uint *)(param_1 + 0x204 + (uVar6 + 1 & 3) * 4);
    uVar4 = (local_2c << 0xb | local_2c >> 0x15) + local_28 ^ *puVar2;
    uVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((uVar4 >> 0x18) + 0x104 + param_1),
                                       *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1)),
                              *(undefined1 *)((uVar4 >> 8 & 0xff) + 0x104 + param_1)),
                     *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ uVar5;
    uVar4 = ((local_28 >> 0xf | local_28 << 0x11) ^ local_2c) + *puVar2;
    local_24 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((uVar4 >> 0x18) + 0x104 + param_1),
                                          *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1))
                                 ,*(undefined1 *)((uVar4 >> 8 & 0xff) + 0x104 + param_1)),
                        *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ local_24;
    puVar2 = (uint *)(param_1 + 0x204 + (uVar6 & 3) * 4);
    uVar4 = (local_24 << 0xb | local_24 >> 0x15) + uVar5 ^ *puVar2;
    local_28 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x104 + (uVar4 >> 0x18)),
                                          *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1))
                                 ,*(undefined1 *)(param_1 + 0x104 + (uVar4 >> 8 & 0xff))),
                        *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ local_28;
    uVar4 = ((uVar5 >> 0xf | uVar5 << 0x11) ^ local_24) + *puVar2;
    local_2c = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(param_1 + 0x104 + (uVar4 >> 0x18)),
                                          *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1))
                                 ,*(undefined1 *)(param_1 + 0x104 + (uVar4 >> 8 & 0xff))),
                        *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ local_2c;
    local_20 = (uint *)(param_1 + 0x204 + (uVar6 - 1 & 3) * 4);
    uVar4 = (local_2c << 0xb | local_2c >> 0x15) + local_28 ^ *local_20;
    uVar5 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((uVar4 >> 0x18) + 0x104 + param_1),
                                       *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1)),
                              *(undefined1 *)((uVar4 >> 8 & 0xff) + 0x104 + param_1)),
                     *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ uVar5;
    uVar4 = ((local_28 >> 0xf | local_28 << 0x11) ^ local_2c) + *local_20;
    local_24 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((uVar4 >> 0x18) + 0x104 + param_1),
                                          *(undefined1 *)((uVar4 >> 0x10 & 0xff) + 0x104 + param_1))
                                 ,*(undefined1 *)((uVar4 >> 8 & 0xff) + 0x104 + param_1)),
                        *(undefined1 *)((uVar4 & 0xff) + 0x104 + param_1)) ^ local_24;
    iVar1 = uVar6 - 2;
    uVar6 = uVar6 - 4;
  } while (-1 < iVar1);
  *param_2 = *(uint *)(param_1 + 0x204) ^ uVar5;
  param_2[1] = *(uint *)(param_1 + 0x208) ^ local_24;
  param_2[2] = *(uint *)(param_1 + 0x20c) ^ local_28;
  param_2[3] = *(uint *)(param_1 + 0x210) ^ local_2c;
  FUN_00851ad0(&local_14);
  FUN_00827616();
  return;
}



/* ===== 8525f0  FUN_008525f0  size=1309 ===== */

void __thiscall
FUN_008525f0(int param_1,ushort *param_2,int *param_3,char param_4,char param_5,undefined4 param_6)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined1 *puVar11;
  ushort *puVar12;
  ushort *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  bool bVar17;
  undefined4 local_27c;
  uint local_278;
  ushort *local_274;
  int local_270;
  undefined1 local_26c [16];
  undefined1 local_25c;
  undefined4 local_258 [5];
  byte local_244 [127];
  undefined1 local_1c5;
  undefined4 local_1a8 [39];
  int local_10c [66];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_27c;
  local_274 = param_2;
  local_270 = param_1;
  if (*param_2 != 0) {
    if (param_5 == '\0') {
      local_27c = 0x101 - (int)param_3;
      local_278 = 0;
      uVar7 = 0;
      do {
        puVar12 = (ushort *)((int)&DAT_0034d5a8 + uVar7);
        puVar13 = param_2;
        do {
          uVar3 = *puVar12;
          bVar17 = uVar3 < *puVar13;
          if (uVar3 != *puVar13) {
LAB_008527e6:
            iVar8 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
            goto LAB_008527eb;
          }
          if (uVar3 == 0) break;
          uVar3 = puVar12[1];
          bVar17 = uVar3 < puVar13[1];
          if (uVar3 != puVar13[1]) goto LAB_008527e6;
          puVar12 = puVar12 + 2;
          puVar13 = puVar13 + 2;
        } while (uVar3 != 0);
        iVar8 = 0;
LAB_008527eb:
        if (iVar8 == 0) {
          if (param_3 == (int *)0x0) {
            if ((&DAT_0034d6a8)[uVar7] == '\0') {
LAB_00852826:
              if ((&DAT_0034d6b1)[uVar7] == (char)param_6) {
                iVar8 = local_278 * 0x12a;
                *(undefined4 *)(param_1 + 0x21f) = *(undefined4 *)(&DAT_0034d588 + iVar8);
                *(undefined4 *)(param_1 + 0x223) = *(undefined4 *)(&DAT_0034d58c + iVar8);
                *(undefined4 *)(param_1 + 0x227) = *(undefined4 *)(&DAT_0034d590 + iVar8);
                *(undefined4 *)(param_1 + 0x22b) = *(undefined4 *)(&DAT_0034d594 + iVar8);
                puVar14 = (undefined4 *)(param_1 + 0x22f);
                *puVar14 = *(undefined4 *)(&DAT_0034d598 + iVar8);
                *(undefined4 *)(param_1 + 0x233) = *(undefined4 *)(&DAT_0034d59c + iVar8);
                *(undefined4 *)(param_1 + 0x237) = *(undefined4 *)(&DAT_0034d5a0 + iVar8);
                *(undefined4 *)(param_1 + 0x23b) = *(undefined4 *)(&DAT_0034d5a4 + iVar8);
                goto LAB_00852a81;
              }
            }
          }
          else if ((&DAT_0034d6a8)[uVar7] != '\0') {
            uVar6 = 8;
            piVar9 = param_3;
            do {
              if (*(int *)((int)piVar9 + local_27c + (int)((int)&DAT_0034d5a8 + uVar7)) != *piVar9)
              goto LAB_00852839;
              uVar6 = uVar6 - 4;
              piVar9 = piVar9 + 1;
            } while (3 < uVar6);
            goto LAB_00852826;
          }
        }
LAB_00852839:
        local_278 = local_278 + 1;
        uVar7 = uVar7 + 0x12a;
      } while (uVar7 < 0x4a8);
      FUN_008471f0(param_2,local_10c,0x1000000);
      puVar12 = param_2 + 1;
      do {
        uVar3 = *param_2;
        param_2 = param_2 + 1;
      } while (uVar3 != 0);
      iVar8 = ((int)param_2 - (int)puVar12 >> 1) * 2;
      if (param_3 != (int *)0x0) {
        iVar10 = param_3[1];
        *(int *)((int)local_10c + iVar8) = *param_3;
        *(int *)((int)local_10c + iVar8 + 4) = iVar10;
        iVar8 = iVar8 + 8;
      }
      FUN_00857310(local_244);
      uVar7 = 0;
      do {
        FUN_00857340(local_244,local_10c,iVar8,param_6);
        local_27c = CONCAT31(CONCAT12(local_27c._3_1_,(short)(uVar7 >> 8)),(char)uVar7);
        FUN_00857340(local_244,&local_27c,3,param_6);
        uVar6 = uVar7 & 0x80003fff;
        bVar17 = uVar6 == 0;
        if ((int)uVar6 < 0) {
          bVar17 = (uVar6 - 1 | 0xffffc000) == 0xffffffff;
        }
        if (bVar17) {
          pbVar5 = local_244;
          puVar14 = local_1a8;
          for (iVar10 = 0x27; iVar10 != 0; iVar10 = iVar10 + -1) {
            *puVar14 = *(undefined4 *)pbVar5;
            pbVar5 = pbVar5 + 4;
            puVar14 = puVar14 + 1;
          }
          FUN_00857400(local_1a8,local_26c,param_6);
          *(undefined1 *)
           (((int)(uVar7 + ((int)uVar7 >> 0x1f & 0x3fffU)) >> 0xe) + 0x22f + local_270) = local_25c;
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < 0x40000);
      FUN_00857400(local_244,local_258,param_6);
      iVar8 = 0;
      puVar11 = (undefined1 *)(local_270 + 0x220);
      do {
        uVar4 = local_258[iVar8];
        *puVar11 = (char)((uint)uVar4 >> 8);
        puVar11[-1] = (char)uVar4;
        puVar11[1] = (char)((uint)uVar4 >> 0x10);
        puVar11[2] = (char)((uint)uVar4 >> 0x18);
        iVar8 = iVar8 + 1;
        puVar11 = puVar11 + 4;
      } while (iVar8 < 4);
      iVar8 = DAT_0034d580 * 0x12a;
      puVar12 = local_274;
      do {
        uVar3 = *puVar12;
        *(ushort *)((int)puVar12 + (int)&DAT_0034d5a8 + (iVar8 - (int)local_274)) = uVar3;
        puVar12 = puVar12 + 1;
      } while (uVar3 != 0);
      (&DAT_0034d6a8)[iVar8] = param_3 != (int *)0x0;
      if (param_3 != (int *)0x0) {
        *(int *)(&DAT_0034d6a9 + iVar8) = *param_3;
        *(int *)(&DAT_0034d6ad + iVar8) = param_3[1];
      }
      (&DAT_0034d6b1)[iVar8] = (char)param_6;
      *(undefined4 *)(&DAT_0034d588 + iVar8) = *(undefined4 *)(local_270 + 0x21f);
      *(undefined4 *)(&DAT_0034d58c + iVar8) = *(undefined4 *)(local_270 + 0x223);
      *(undefined4 *)(&DAT_0034d590 + iVar8) = *(undefined4 *)(local_270 + 0x227);
      *(undefined4 *)(&DAT_0034d594 + iVar8) = *(undefined4 *)(local_270 + 0x22b);
      puVar14 = (undefined4 *)(local_270 + 0x22f);
      *(undefined4 *)(&DAT_0034d598 + iVar8) = *(undefined4 *)(local_270 + 0x22f);
      *(undefined4 *)(&DAT_0034d59c + iVar8) = *(undefined4 *)(local_270 + 0x233);
      *(undefined4 *)(&DAT_0034d5a0 + iVar8) = *(undefined4 *)(local_270 + 0x237);
      DAT_0034d580 = DAT_0034d580 + 1 & 3;
      *(undefined4 *)(&DAT_0034d5a4 + iVar8) = *(undefined4 *)(local_270 + 0x23b);
LAB_00852a81:
      FUN_0084a8e0(param_4 == '\0',local_270 + 0x21f,puVar14);
    }
    else {
      if (DAT_0034d054 == 0) {
        FUN_0084aa70();
      }
      _memset(local_244,0,0x80);
      FUN_00847180(param_2,local_244,0x80);
      pbVar5 = local_244;
      local_1c5 = 0;
      do {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar1 != 0);
      local_278 = (int)pbVar5 - (int)(local_244 + 1);
      FUN_00851b30(local_244);
      uVar7 = local_278;
      puVar14 = (undefined4 *)(param_1 + 0x104);
      *(undefined4 *)(param_1 + 0x204) = 0xd3a3b879;
      *(undefined4 *)(param_1 + 0x208) = 0x3f6d12f7;
      *(undefined4 *)(param_1 + 0x20c) = 0x7515a235;
      *(undefined4 *)(param_1 + 0x210) = 0xa4e7f123;
      puVar15 = &DAT_00312ea0;
      puVar16 = puVar14;
      for (iVar8 = 0x40; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar16 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar16 = puVar16 + 1;
      }
      local_274 = (ushort *)0x0;
      do {
        local_27c = 0;
        if (local_278 != 0) {
          do {
            bVar1 = *(byte *)(&DAT_0034d050 +
                             ((uint)local_244[local_27c + 1] + (int)local_274 & 0xff));
            iVar8 = 1;
            for (uVar6 = (uint)*(byte *)(&DAT_0034d050 +
                                        ((uint)local_244[local_27c] - (int)local_274 & 0xff));
                uVar6 != bVar1; uVar6 = uVar6 + 1 & 0xff) {
              puVar11 = (undefined1 *)((iVar8 + uVar6 + local_27c & 0xff) + 0x104 + param_1);
              uVar2 = *(undefined1 *)(uVar6 + (int)puVar14);
              *(undefined1 *)(uVar6 + (int)puVar14) = *puVar11;
              iVar8 = iVar8 + 1;
              *puVar11 = uVar2;
              param_1 = local_270;
            }
            local_27c = local_27c + 2;
          } while (local_27c < local_278);
        }
        local_274 = (ushort *)((int)local_274 + 1);
      } while ((int)local_274 < 0x100);
      uVar6 = 0;
      if (local_278 != 0) {
        do {
          FUN_00851d90(local_244 + uVar6);
          uVar6 = uVar6 + 0x10;
        } while (uVar6 < uVar7);
      }
    }
  }
  FUN_00827616();
  return;
}



/* ===== 852b20  FUN_00852b20  size=53 ===== */

void FUN_00852b20(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_00851c50(param_1,param_2);
    return;
  }
  if (param_3 == 1) {
    FUN_00851c10(param_1,param_2);
    return;
  }
  FUN_00851c90(param_1,param_2);
  return;
}



/* ===== 852b60  FUN_00852b60  size=27 ===== */

void __fastcall FUN_00852b60(undefined4 param_1,size_t param_2,wchar_t *param_3,wchar_t *param_4)

{
  FID_conflict___vswprintf_p_l(param_3,param_2,param_4,(_locale_t)0x0,&stack0x0000000c);
  return;
}



/* ===== 852b80  FUN_00852b80  size=477 ===== */

void FUN_00852b80(char *param_1,short *param_2)

{
  short sVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  short *psVar5;
  char *local_c08;
  char local_c04 [1024];
  short local_804 [1024];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_c08;
  if (param_1 != (char *)0x0) {
    pcVar3 = param_1;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (0x3f6 < (uint)((int)pcVar3 - (int)(param_1 + 1))) goto LAB_00852be6;
  }
  if (param_2 != (short *)0x0) {
    psVar5 = param_2;
    do {
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    if (0x3f6 < (uint)((int)psVar5 - (int)(param_2 + 1) >> 1)) {
LAB_00852be6:
      FUN_00827616();
      return;
    }
  }
  local_c08 = (char *)0x0;
  if (((param_1 != (char *)0x0) && (*param_1 != '\0')) &&
     (local_c08 = (char *)FUN_00841250(param_1), pcVar3 = param_1, local_c08 == (char *)0x0)) {
    do {
      local_c08 = pcVar3;
      pcVar3 = local_c08 + 1;
    } while (*local_c08 != '\0');
  }
  psVar5 = (short *)0x0;
  if (((param_2 != (short *)0x0) && (*param_2 != 0)) &&
     (psVar5 = (short *)FUN_00841290(param_2), psVar5 == (short *)0x0)) {
    psVar5 = param_2;
    do {
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    psVar5 = param_2 + ((int)psVar5 - (int)(param_2 + 1) >> 1);
  }
  local_c04[0] = '\0';
  local_804[0] = 0;
  iVar4 = 1;
  while( true ) {
    if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
      _sprintf(local_c04,&DAT_002ff6e0,(int)local_c08 - (int)param_1,param_1,iVar4,local_c08);
    }
    if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
      FUN_00852b60(local_804,&DAT_002ff6c8,(int)psVar5 - (int)param_2 >> 1,param_2,iVar4,psVar5);
    }
    cVar2 = FUN_00848c40(local_c04,local_804);
    if (cVar2 == '\0') break;
    if (999999 < iVar4) goto LAB_00852d47;
    iVar4 = iVar4 + 1;
  }
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    pcVar3 = local_c04;
    iVar4 = (int)param_1 - (int)pcVar3;
    do {
      cVar2 = *pcVar3;
      pcVar3[iVar4] = cVar2;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
  }
  if ((param_2 != (short *)0x0) && (*param_2 != 0)) {
    psVar5 = local_804;
    iVar4 = (int)param_2 - (int)psVar5;
    do {
      sVar1 = *psVar5;
      *(short *)(iVar4 + (int)psVar5) = sVar1;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
  }
LAB_00852d47:
  FUN_00827616();
  return;
}



/* ===== 852d60  FUN_00852d60  size=479 ===== */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00852d60(undefined4 param_1)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  short *psVar6;
  undefined1 auStack_30d0 [3104];
  undefined1 local_24b0 [1024];
  undefined1 local_20b0 [2176];
  short local_1830 [1040];
  short asStack_1010 [1024];
  undefined1 auStack_810 [2048];
  uint local_10;
  void *local_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &DAT_002f60cb;
  local_c = ExceptionList;
  local_10 = DAT_003115e0 ^ (uint)auStack_30d0;
  ExceptionList = &local_c;
  FUN_00848970(DAT_003115e0 ^ (uint)&stack0xffffcf24);
  FUN_00848970();
  FUN_00848970();
  cVar2 = FUN_00849960(0,param_1,local_24b0,0);
  if ((cVar2 != '\0') && (local_1830[0] != 0)) {
    uVar3 = FUN_00840f10(local_20b0,local_1830);
    iVar4 = FUN_008473e0(uVar3);
    if (iVar4 != 0) {
      uVar3 = FUN_00840f10(param_1,local_1830);
      iVar4 = FUN_008473e0(uVar3);
      if (iVar4 == 0) {
        asStack_1010[0] = 0;
        iVar4 = 0;
        do {
          if (asStack_1010[0] != 0) goto LAB_00852eca;
          FUN_00847800(asStack_1010,param_1,0x400);
          uVar3 = FUN_00840f10(asStack_1010,&DAT_002ff6ec,iVar4);
          FUN_00852b60(uVar3);
          cVar2 = FUN_00848c40(0,asStack_1010);
          if (cVar2 != '\0') {
            asStack_1010[0] = 0;
          }
          iVar4 = iVar4 + 0x7b;
        } while (iVar4 < 10000);
        if (asStack_1010[0] != 0) {
LAB_00852eca:
          FUN_00847800(auStack_810,param_1,0x400);
          psVar5 = (short *)FUN_00840f10(local_20b0);
          psVar6 = (short *)FUN_00840f10(auStack_810);
          do {
            sVar1 = *psVar5;
            *psVar6 = sVar1;
            psVar5 = psVar5 + 1;
            psVar6 = psVar6 + 1;
          } while (sVar1 != 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
    }
  }
  ExceptionList = local_c;
  FUN_00827616();
  return;
}



/* ===== 852fd0  FUN_00852fd0  size=365 ===== */

void FUN_00852fd0(undefined4 param_1,int param_2,char *param_3,short *param_4,int param_5,
                 undefined1 *param_6)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  short *psVar4;
  int iVar5;
  int local_80c;
  undefined1 *local_808;
  short local_804 [1024];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_80c;
  local_80c = param_2;
  local_808 = param_6;
  if (param_6 != (undefined1 *)0x0) {
    *param_6 = 0;
  }
  bVar2 = false;
  cVar3 = FUN_00848c40(param_3,param_4);
  while (cVar3 != '\0') {
    if (bVar2) {
LAB_008530a1:
      bVar2 = false;
      if (param_5 == 2) {
        if (local_808 != (undefined1 *)0x0) {
          *local_808 = 1;
        }
        goto LAB_0085312a;
      }
      param_2 = local_80c;
      if (param_5 != 3) break;
      cVar3 = FUN_00852b80(param_3,param_4);
      if (cVar3 == '\0') {
        param_5 = 0;
      }
    }
    else {
      bVar2 = true;
      FUN_00840e00(param_3,param_4,local_804,0x400);
      cVar3 = FUN_00852d60(local_804);
      if (cVar3 == '\0') goto LAB_008530a1;
      if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
        FUN_00847180(local_804,param_3,0x1000000);
      }
      if ((param_4 != (short *)0x0) && (*param_4 != 0)) {
        psVar4 = local_804;
        iVar5 = (int)param_4 - (int)psVar4;
        do {
          sVar1 = *psVar4;
          *(short *)(iVar5 + (int)psVar4) = sVar1;
          psVar4 = psVar4 + 1;
        } while (sVar1 != 0);
      }
    }
    cVar3 = FUN_00848c40(param_3,param_4);
    param_2 = local_80c;
  }
  if ((param_2 == 0) || (cVar3 = FUN_00842ad0(param_3,param_4,1), cVar3 == '\0')) {
    FUN_00849390(param_3,param_4);
    FUN_00849180(param_3,param_4,1);
    if (param_2 == 0) {
      FUN_00848d40(param_3,param_4);
    }
    else {
      FUN_00842ad0(param_3,param_4,1);
    }
  }
LAB_0085312a:
  FUN_00827616();
  return;
}



/* ===== 853150  FUN_00853150  size=60 ===== */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00853150(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_14 [20];
  
  if (DAT_0034da31 == '\0') {
    DAT_0034da31 = '\x01';
    uVar1 = func_0x00ccbbdb(0x20,local_14);
    iVar2 = func_0x00cf9439(uVar1);
    if (iVar2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  return;
}



/* ===== 853220  FUN_00853220  size=561 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00853220(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_1682c;
  undefined1 auStack_16820 [32];
  undefined4 uStack_16800;
  undefined4 uStack_167fc;
  undefined1 uStack_167f8;
  uint uStack_16314;
  undefined4 local_96c0;
  undefined4 local_96bc;
  undefined1 local_96a8;
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f6116;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = FUN_008487a0(DAT_003115e0 ^ (uint)&stack0xfffe97c0);
  if (iVar1 != 0) {
    FUN_00853150();
    if (*(short *)(param_1 + 0x7e6a) == *(short *)(param_1 + 0x7a00)) {
      if (((0x30 < *(byte *)(param_1 + 0x7a19)) && (*(byte *)(param_1 + 0x7a19) < 0x36)) &&
         (*(byte *)(param_1 + 0x7a18) < 0x1e)) {
        FUN_0084ade0();
        FUN_0084e890(auStack_16820);
        local_4 = 0;
        FUN_0084fe40(0);
        FUN_00845960(*(undefined4 *)(param_1 + 0x7a14));
        local_4 = CONCAT31(local_4._1_3_,1);
        FUN_0084adc0(iStack_1682c,*(undefined4 *)(param_1 + 0x7a14));
        uStack_16800 = *(undefined4 *)(param_1 + 0x7a0c);
        uStack_167fc = 0;
        uStack_167f8 = 0;
        FUN_0084ace0(param_1,0);
        local_96c0 = *(undefined4 *)(param_1 + 0x7a14);
        local_96bc = 0;
        local_96a8 = 0;
        FUN_00851690(*(undefined1 *)(param_1 + 0x7a18),0);
        if (*(uint *)(param_1 + 0x7a1c) == ~uStack_16314) {
          uVar2 = 7;
          if (DAT_0034da30 != '\0') {
            uVar2 = 0xf;
          }
          if (param_3 == 0) {
            iVar1 = func_0x00cf10b6(param_2,uVar2,iStack_1682c);
          }
          else {
            iVar1 = func_0x00d537f2(param_3);
          }
          if (iVar1 == 0) {
            FUN_00849ab0();
            FUN_00849a00(1);
          }
          if (iStack_1682c != 0) {
            FUN_00827a9d(iStack_1682c);
          }
          local_4 = 0xffffffff;
          FUN_0084e970();
        }
        else {
          FUN_00849a00(3);
          if (iStack_1682c != 0) {
            FUN_00827a9d(iStack_1682c);
          }
          local_4 = 0xffffffff;
          FUN_0084e970();
        }
        goto LAB_00853429;
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 3;
    }
    FUN_00849a00(uVar2);
  }
LAB_00853429:
  ExceptionList = local_c;
  FUN_00827616();
  return;
}



/* ===== 853460  FUN_00853460  size=945 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00853460(int param_1,char *param_2,undefined4 param_3)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uStack_19918;
  char *pcStack_19914;
  int iStack_19910;
  undefined1 auStack_19904 [32];
  undefined4 uStack_198e4;
  undefined4 uStack_198e0;
  undefined1 uStack_198dc;
  uint uStack_193f8;
  undefined4 uStack_193e0;
  undefined1 auStack_187c4 [3104];
  undefined1 auStack_17ba4 [3080];
  uint uStack_16f9c;
  undefined1 auStack_16724 [8];
  undefined1 auStack_1671c [8];
  undefined1 auStack_16714 [52304];
  undefined4 local_9ac4;
  undefined4 local_9ac0;
  undefined1 local_9aac;
  char cStack_415;
  undefined2 local_414;
  char local_412 [1026];
  uint local_10;
  void *local_c;
  undefined *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f617c;
  local_c = ExceptionList;
  local_10 = DAT_003115e0 ^ (uint)&uStack_19918;
  ExceptionList = &local_c;
  pcStack_19914 = param_2;
  uStack_19918 = param_3;
  iVar4 = FUN_008487a0(DAT_003115e0 ^ (uint)&stack0xfffe66d8);
  if (iVar4 == 0) goto LAB_008537ec;
  if (*(short *)(param_1 + 0x7e6a) == *(short *)(param_1 + 0x7a20)) {
    if (((0x30 < *(byte *)(param_1 + 0x7a39)) && (*(byte *)(param_1 + 0x7a39) < 0x36)) &&
       (*(byte *)(param_1 + 0x7a38) < 0x1e)) {
      if ((*param_2 == '\0') || (param_2[1] != '\0')) {
        pcVar5 = param_2;
        do {
          cVar2 = *pcVar5;
          pcVar5[(int)(local_412 + (-2 - (int)param_2))] = cVar2;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
      }
      else {
        local_414 = DAT_002ff74c;
        local_412[0] = DAT_002ff74e;
        pcVar5 = param_2;
        do {
          cVar2 = *pcVar5;
          pcVar5[(int)(local_412 + -(int)param_2)] = cVar2;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
      }
      pcVar5 = (char *)&local_414;
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar2 != '\0');
      pcVar1 = (char *)(param_1 + 0x7a42);
      pcVar6 = pcVar1;
      do {
        cVar2 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      if ((pcVar5 + (int)(pcVar6 + (-(param_1 + 0x7a43) - ((int)&local_414 + 1))) < (char *)0x402)
         && (*pcVar1 == ':')) {
        FUN_00840fa0(param_1 + 0x7a43,param_1 + 0x7a43);
        pcVar5 = pcVar1;
        do {
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        pcVar6 = &cStack_415;
        do {
          pcVar8 = pcVar6 + 1;
          pcVar6 = pcVar6 + 1;
        } while (*pcVar8 != '\0');
        pcVar8 = pcVar1;
        for (uVar7 = (uint)((int)pcVar5 - (int)pcVar1) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined4 *)pcVar6 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar6 = pcVar6 + 4;
        }
        for (uVar7 = (int)pcVar5 - (int)pcVar1 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar6 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar6 = pcVar6 + 1;
        }
        FUN_00840dd0();
        cVar2 = FUN_00849960(param_2,uStack_19918,auStack_17ba4,0);
        pcVar5 = pcStack_19914;
        if ((uStack_16f9c & 1) != 0) {
          FUN_00848cf0(pcStack_19914,uStack_19918,uStack_16f9c & 0xfffffffe);
        }
        FUN_00842660();
        local_4 = 0;
        cVar3 = FUN_00842bf0(&local_414,0,1);
        if (cVar3 != '\0') {
          FUN_0084ade0();
          FUN_0084e890(auStack_19904);
          local_4._0_1_ = 1;
          FUN_0084fe40(0);
          FUN_00845960(*(undefined4 *)(param_1 + 0x7a34));
          uStack_198e4 = *(undefined4 *)(param_1 + 0x7a2c);
          local_4 = CONCAT31(local_4._1_3_,2);
          uStack_198e0 = 0;
          uStack_198dc = 0;
          FUN_0084ace0(param_1,auStack_187c4);
          local_9ac4 = *(undefined4 *)(param_1 + 0x7a34);
          local_9ac0 = 0;
          local_9aac = 0;
          FUN_00851690(*(undefined1 *)(param_1 + 0x7a38),0);
          if (*(uint *)(param_1 + 0x7a3c) == ~uStack_193f8) {
            FUN_008426e0();
          }
          else {
            FUN_00849a00(3);
          }
          if (iStack_19910 != 0) {
            FUN_00827a9d(iStack_19910);
          }
          local_4 = local_4 & 0xffffff00;
          FUN_0084e970();
        }
        FUN_00842660();
        local_4 = CONCAT31(local_4._1_3_,3);
        if ((cVar2 != '\0') && (cVar2 = FUN_00842970(pcVar5,uStack_19918,1,1), cVar2 != '\0')) {
          func_0x00d53679(uStack_193e0,auStack_16724,auStack_1671c,auStack_16714);
        }
        if ((uStack_16f9c & 1) != 0) {
          FUN_00848cf0(pcVar5,uStack_19918,uStack_16f9c);
        }
        local_4 = local_4 & 0xffffff00;
        FUN_00842940();
        local_4 = 0xffffffff;
        FUN_00842940();
        goto LAB_008537ec;
      }
      goto LAB_008534d9;
    }
    uVar9 = 1;
  }
  else {
LAB_008534d9:
    uVar9 = 3;
  }
  FUN_00849a00(uVar9);
LAB_008537ec:
  ExceptionList = local_c;
  FUN_00827616();
  return;
}



/* ===== 853820  FUN_00853820  size=805 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00853820(int param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  short *psVar6;
  uint uVar7;
  short *psVar8;
  undefined4 local_40fc;
  int local_40f8;
  undefined1 local_40f4 [3080];
  uint local_34ec;
  undefined1 local_2c74 [8];
  undefined1 local_2c6c [8];
  undefined1 local_2c64 [20];
  undefined4 local_2c50;
  undefined1 local_2034 [3104];
  short local_1414;
  undefined1 local_1412 [2];
  short asStack_1410 [1024];
  short local_c10 [1024];
  undefined1 local_410 [1024];
  uint local_10;
  void *local_c;
  undefined *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f61c6;
  local_c = ExceptionList;
  local_10 = DAT_003115e0 ^ (uint)&local_40fc;
  ExceptionList = &local_c;
  local_40f8 = param_1;
  local_40fc = param_2;
  iVar5 = FUN_008487a0(DAT_003115e0 ^ (uint)&stack0xffffbef4);
  if (iVar5 != 0) {
    if ((param_3 == (short *)0x0) || (*param_3 == 0)) {
      FUN_008471c0(param_2,local_c10,0x1000000);
    }
    else {
      psVar6 = param_3;
      do {
        sVar1 = *psVar6;
        *(short *)(((int)local_c10 - (int)param_3) + (int)psVar6) = sVar1;
        psVar6 = psVar6 + 1;
      } while (sVar1 != 0);
    }
    if ((local_c10[0] == 0) || (local_c10[1] != 0)) {
      iVar5 = 0;
      do {
        sVar1 = *(short *)((int)local_c10 + iVar5);
        *(short *)(local_1412 + iVar5 + -2) = sVar1;
        iVar5 = iVar5 + 2;
      } while (sVar1 != 0);
    }
    else {
      iVar5 = 0;
      do {
        sVar1 = *(short *)((int)&DAT_002ff750 + iVar5);
        *(short *)(local_1412 + iVar5 + -2) = sVar1;
        iVar5 = iVar5 + 2;
      } while (sVar1 != 0);
      iVar5 = 0;
      do {
        psVar6 = (short *)((int)local_c10 + iVar5);
        *(short *)((int)asStack_1410 + iVar5) = *psVar6;
        iVar5 = iVar5 + 2;
      } while (*psVar6 != 0);
    }
    psVar6 = &local_1414;
    do {
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    iVar5 = ((int)psVar6 - (int)local_1412 >> 1) * 2;
    psVar6 = (short *)(local_1412 + iVar5 + -2);
    uVar7 = *(uint *)(param_1 + 0x70bc) >> 1;
    psVar8 = &local_1414;
    do {
      sVar1 = *psVar8;
      psVar8 = psVar8 + 1;
    } while (sVar1 != 0);
    if (((int)psVar8 - (int)local_1412 >> 1) + uVar7 < 0x402) {
      FUN_00847230(*(undefined4 *)(param_1 + 0x70b8),psVar6,uVar7);
      psVar6[uVar7] = 0;
      if (*psVar6 == 0x3a) {
        FUN_008410e0(local_1412 + iVar5,local_1412 + iVar5);
        FUN_00848970();
        FUN_00848970();
        FUN_00848970();
        uVar2 = local_40fc;
        cVar3 = FUN_00849960(local_40fc,param_3,local_40f4,0);
        if ((local_34ec & 1) != 0) {
          FUN_00848cf0(uVar2,param_3,local_34ec & 0xfffffffe);
        }
        FUN_00847180(&local_1414,local_410,0x1000000);
        FUN_00842660();
        local_4 = 0;
        cVar4 = FUN_00842bf0(local_410,&local_1414,1);
        if ((cVar4 != '\0') && (cVar4 = FUN_008454e0(0,local_2034), cVar4 != '\0')) {
          FUN_008426e0();
        }
        FUN_00842660();
        local_4._0_1_ = 1;
        if ((cVar3 != '\0') && (cVar3 = FUN_00842970(uVar2,param_3,1,1), cVar3 != '\0')) {
          func_0x00d513ca(local_2c50,local_2c74,local_2c6c,local_2c64);
        }
        FUN_00848cf0(uVar2,param_3,local_34ec);
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_00842940();
        local_4 = 0xffffffff;
        FUN_00842940();
        goto LAB_00853b1d;
      }
    }
    FUN_00849a00(3);
  }
LAB_00853b1d:
  ExceptionList = local_c;
  FUN_00827616();
  return;
}



/* ===== 853b50  FUN_00853b50  size=76 ===== */

void FUN_00853b50(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_2 + 0x6484) == 0x104) {
    if (*(char *)(param_1 + 0x2d7c) != '\0') {
      FUN_00853220(param_2,param_3,param_4);
    }
  }
  else if (*(short *)(param_2 + 0x6484) == 0x105) {
    FUN_00853460(param_2,param_3,param_4);
    return;
  }
  return;
}



/* ===== 853ba0  FUN_00853ba0  size=205 ===== */

void FUN_00853ba0(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_18 [3];
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &DAT_002f6208;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_008487a0(DAT_003115e0 ^ (uint)&stack0xffffffe4);
  if (iVar2 != 0) {
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_4 = 0;
    cVar1 = FUN_008454e0(local_18,0);
    if (cVar1 != '\0') {
      FUN_00853150();
      uVar3 = 7;
      if (DAT_0034da30 != '\0') {
        uVar3 = 0xf;
      }
      if (param_3 == 0) {
        iVar2 = func_0x00ce4e93(param_2,uVar3,local_18[0]);
      }
      else {
        iVar2 = func_0x00d19406(param_3,uVar3,local_18[0]);
      }
      if (iVar2 == 0) {
        FUN_00849ab0();
        FUN_00849a00(1);
      }
    }
    if (local_18[0] != 0) {
      FUN_00827a9d(local_18[0]);
    }
  }
  ExceptionList = local_c;
  return;
}



/* ===== 853c70  FUN_00853c70  size=158 ===== */

void FUN_00853c70(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  if (*(char *)(param_1 + 0x2d7c) != '\0') {
    pbVar4 = &DAT_002ff75c;
    pbVar2 = (byte *)(param_2 + 0x64b8);
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_00853cb7:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_00853cbc;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_00853cb7;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00853cbc:
    if (iVar3 == 0) {
      FUN_00853ba0(param_2,param_3,param_4);
    }
  }
  pbVar4 = &DAT_002ff758;
  pbVar2 = (byte *)(param_2 + 0x64b8);
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_00853cf6:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_00853cfb;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_00853cf6;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_00853cfb:
  if (iVar3 == 0) {
    FUN_00853820(param_2,param_3,param_4);
  }
  return;
}



/* ===== 853d10  FUN_00853d10  size=55 ===== */

int __thiscall FUN_00853d10(byte *param_1,char param_2)

{
  byte bVar1;
  byte *in_EAX;
  int iVar2;
  bool bVar3;
  
  if (param_2 == '\0') {
    iVar2 = thunk_FUN_008478e0();
    return iVar2;
  }
  while( true ) {
    bVar1 = *in_EAX;
    bVar3 = bVar1 < *param_1;
    if (bVar1 != *param_1) break;
    if (bVar1 == 0) {
      return 0;
    }
    bVar1 = in_EAX[1];
    bVar3 = bVar1 < param_1[1];
    if (bVar1 != param_1[1]) break;
    in_EAX = in_EAX + 2;
    param_1 = param_1 + 2;
    if (bVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint)bVar3) - (uint)(bVar3 != 0);
}



/* ===== 853d50  FUN_00853d50  size=61 ===== */

int __thiscall FUN_00853d50(ushort *param_1,char param_2)

{
  ushort uVar1;
  ushort *in_EAX;
  int iVar2;
  bool bVar3;
  
  if (param_2 == '\0') {
    iVar2 = thunk_FUN_008473e0();
    return iVar2;
  }
  while( true ) {
    uVar1 = *in_EAX;
    bVar3 = uVar1 < *param_1;
    if (uVar1 != *param_1) break;
    if (uVar1 == 0) {
      return 0;
    }
    uVar1 = in_EAX[1];
    bVar3 = uVar1 < param_1[1];
    if (uVar1 != param_1[1]) break;
    in_EAX = in_EAX + 2;
    param_1 = param_1 + 2;
    if (uVar1 == 0) {
      return 0;
    }
  }
  return (1 - (uint)bVar3) - (uint)(bVar3 != 0);
}



/* ===== 853d90  FUN_00853d90  size=334 ===== */

bool FUN_00853d90(char *param_1,char *param_2,undefined4 param_3)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *_Str;
  
  pcVar1 = DAT_002f9638;
  do {
    while( true ) {
      cVar3 = *param_2;
      if ((char)param_3 == '\0') {
        cVar3 = (*pcVar1)(cVar3);
      }
      cVar2 = *param_1;
      if ((char)param_3 == '\0') {
        cVar2 = (*pcVar1)(cVar2);
      }
      _Str = param_1 + 1;
      if (cVar2 == '\0') {
        return cVar3 == '\0';
      }
      if (cVar2 == '*') {
        if (*_Str == '\0') {
          return true;
        }
        if (*_Str == '.') {
          if ((param_1[2] == '*') && (param_1[3] == '\0')) {
            return true;
          }
          pcVar4 = _strchr(param_2,0x2e);
          if (param_1[2] == '\0') {
            if ((pcVar4 != (char *)0x0) && (pcVar4[1] != '\0')) {
              return false;
            }
            return true;
          }
          if (((pcVar4 != (char *)0x0) &&
              (pcVar5 = _strpbrk(_Str,&DAT_002ff60c), param_2 = pcVar4, pcVar5 == (char *)0x0)) &&
             (pcVar4 = _strchr(pcVar4 + 1,0x2e), pcVar4 == (char *)0x0)) {
            iVar6 = FUN_00853d10(param_3);
            return iVar6 == 0;
          }
        }
        if (*param_2 == '\0') {
                    /* WARNING: Read-only address (ram,0x002f9638) is written */
          return false;
        }
        do {
          cVar3 = FUN_00853d90(_Str,param_2,param_3);
          param_2 = param_2 + 1;
          if (cVar3 != '\0') {
                    /* WARNING: Read-only address (ram,0x002f9638) is written */
            return true;
          }
        } while (*param_2 != '\0');
        return false;
      }
      param_1 = _Str;
      if (cVar2 == '?') break;
      if (cVar2 == cVar3) goto LAB_00853e04;
      if (cVar2 != '.') {
        return false;
      }
      if (((cVar3 != '\0') && (cVar3 != '\\')) && (cVar3 != '.')) {
        return false;
      }
    }
    if (cVar3 == '\0') {
      return false;
    }
LAB_00853e04:
    param_2 = param_2 + 1;
  } while( true );
}



/* ===== 853ee0  FUN_00853ee0  size=345 ===== */

bool FUN_00853ee0(wchar_t *param_1,wchar_t *param_2,undefined4 param_3)

{
  char cVar1;
  wchar_t wVar2;
  wchar_t wVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  int iVar6;
  wchar_t *_Str;
  
  do {
    while( true ) {
      wVar2 = *param_2;
      if ((char)param_3 == '\0') {
        wVar2 = FUN_00847590(wVar2);
      }
      wVar3 = *param_1;
      if ((char)param_3 == '\0') {
        wVar3 = FUN_00847590(wVar3);
      }
      _Str = param_1 + 1;
      if (wVar3 == L'\0') {
        return wVar2 == L'\0';
      }
      if (wVar3 == L'*') {
        if (*_Str == L'\0') {
          return true;
        }
        if (*_Str == L'.') {
          if ((param_1[2] == L'*') && (param_1[3] == L'\0')) {
            return true;
          }
          pwVar4 = _wcschr(param_2,L'.');
          if (param_1[2] == L'\0') {
            if ((pwVar4 != (wchar_t *)0x0) && (pwVar4[1] != L'\0')) {
              return false;
            }
            return true;
          }
          if (((pwVar4 != (wchar_t *)0x0) &&
              (pwVar5 = _wcspbrk(_Str,(wchar_t *)&DAT_002ff610), param_2 = pwVar4,
              pwVar5 == (wchar_t *)0x0)) &&
             (pwVar4 = _wcschr(pwVar4 + 1,L'.'), pwVar4 == (wchar_t *)0x0)) {
            iVar6 = FUN_00853d50(param_3);
            return iVar6 == 0;
          }
        }
        wVar2 = *param_2;
        while( true ) {
          if (wVar2 == L'\0') {
            return false;
          }
          cVar1 = FUN_00853ee0(_Str,param_2,param_3);
          param_2 = param_2 + 1;
          if (cVar1 != '\0') break;
          wVar2 = *param_2;
        }
        return true;
      }
      param_1 = _Str;
      if (wVar3 == L'?') break;
      if (wVar3 == wVar2) goto LAB_00853f57;
      if ((wVar3 != L'.') || (((wVar2 != L'\0' && (wVar2 != L'\\')) && (wVar2 != L'.')))) {
        return false;
      }
    }
    if (wVar2 == L'\0') {
      return false;
    }
LAB_00853f57:
    param_2 = param_2 + 1;
  } while( true );
}



/* ===== 854040  FUN_00854040  size=584 ===== */

void FUN_00854040(char *param_1,char *param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  char cVar7;
  bool bVar8;
  char *local_80c;
  undefined4 local_808;
  byte local_804 [1024];
  byte local_404 [1024];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_80c;
  cVar7 = -(char)((int)param_3 >> 0x1f);
  param_3 = param_3 & 0xffff;
  local_80c = param_2;
  local_808 = CONCAT31(local_808._1_3_,cVar7);
  if (param_3 == 0) goto LAB_0085421b;
  pcVar3 = param_1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if ((param_3 != 2) && (param_3 != 3)) {
    if (cVar7 == '\0') {
      iVar4 = FUN_008479b0(param_1,param_2);
    }
    else {
      iVar4 = _strncmp(param_1,param_2,(int)pcVar3 - (int)(param_1 + 1));
    }
    if ((iVar4 == 0) &&
       (((cVar2 = local_80c[(int)pcVar3 - (int)(param_1 + 1)], cVar2 == '\\' || (cVar2 == '/')) ||
        (cVar2 == '\0')))) goto LAB_0085426f;
  }
  if (param_3 == 1) goto LAB_0085426f;
  FUN_008412f0(param_1,local_804,0x400);
  FUN_008412f0(local_80c,local_404,0x400);
  if ((param_3 == 2) || (param_3 == 3)) {
    pbVar6 = local_404;
    if (cVar7 == '\0') {
      iVar4 = thunk_FUN_008478e0(local_804,pbVar6);
    }
    else {
      pbVar5 = local_804;
      do {
        bVar1 = *pbVar5;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_00854150:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_00854165;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_00854150;
        pbVar5 = pbVar5 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
    }
LAB_00854165:
    if (iVar4 != 0) goto LAB_0085426f;
  }
  if ((param_3 == 4) || (param_3 == 5)) {
    cVar2 = FUN_00840bc0(local_804,0);
    pcVar3 = local_80c;
    if (cVar2 == '\0') {
      if ((param_3 == 4) || (cVar2 = FUN_00840bc0(param_1,0), cVar2 != '\0')) {
        if (local_804[0] == 0) goto LAB_0085421b;
        pbVar6 = local_804;
        do {
          bVar1 = *pbVar6;
          pbVar6 = pbVar6 + 1;
        } while (bVar1 != 0);
        if (cVar7 == '\0') {
          iVar4 = FUN_008479b0(local_804,local_404);
        }
        else {
          iVar4 = _strncmp((char *)local_804,(char *)local_404,(int)pbVar6 - (int)(local_804 + 1));
        }
      }
      else {
        iVar4 = FUN_00853d10(local_808);
      }
      if (iVar4 != 0) goto LAB_0085426f;
      goto LAB_0085421b;
    }
  }
  else {
LAB_0085421b:
    param_1 = (char *)FUN_00840e90(param_1);
    pcVar3 = (char *)FUN_00840e90(local_80c);
    iVar4 = FUN_008479b0(&DAT_002ff760,pcVar3,6);
    if (iVar4 == 0) goto LAB_0085426f;
    if (param_3 == 2) {
      FUN_00853d10(local_808);
      goto LAB_0085426f;
    }
  }
  FUN_00853d90(param_1,pcVar3,local_808);
LAB_0085426f:
  FUN_00827616();
  return;
}



/* ===== 854290  FUN_00854290  size=566 ===== */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_00854290(wchar_t *param_1,wchar_t *param_2,uint param_3)

{
  wchar_t wVar1;
  char cVar2;
  size_t _MaxCount;
  int iVar3;
  wchar_t *pwVar4;
  char cVar5;
  undefined4 uVar6;
  wchar_t *local_100c;
  undefined4 local_1008;
  wchar_t local_1004;
  undefined1 local_1002 [2046];
  wchar_t local_804 [1024];
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)&local_100c;
  cVar5 = -(char)((int)param_3 >> 0x1f);
  param_3 = param_3 & 0xffff;
  local_100c = param_2;
  local_1008 = CONCAT31(local_1008._1_3_,cVar5);
  if (param_3 == 0) goto LAB_00854455;
  pwVar4 = param_1;
  do {
    wVar1 = *pwVar4;
    pwVar4 = pwVar4 + 1;
  } while (wVar1 != L'\0');
  _MaxCount = (int)pwVar4 - (int)(param_1 + 1) >> 1;
  if ((param_3 != 2) && (param_3 != 3)) {
    if (cVar5 == '\0') {
      iVar3 = FUN_008474f0(param_1,param_2);
    }
    else {
      iVar3 = _wcsncmp(param_1,param_2,_MaxCount);
    }
    if ((iVar3 == 0) &&
       (((wVar1 = local_100c[_MaxCount], wVar1 == L'\\' || (wVar1 == L'/')) || (wVar1 == L'\0'))))
    goto LAB_008544ad;
  }
  if (param_3 == 1) goto LAB_008544ad;
  FUN_00841330(param_1,&local_1004,0x400);
  FUN_00841330(local_100c,local_804,0x400);
  uVar6 = local_1008;
  if (((param_3 == 2) || (param_3 == 3)) && (iVar3 = FUN_00853d50(local_1008), iVar3 != 0))
  goto LAB_008544ad;
  if ((param_3 == 4) || (param_3 == 5)) {
    cVar2 = FUN_00840bc0(0,&local_1004);
    pwVar4 = local_100c;
    if (cVar2 == '\0') {
      if ((param_3 == 4) || (cVar2 = FUN_00840bc0(0,param_1), cVar2 != '\0')) {
        if (local_1004 == L'\0') goto LAB_00854455;
        pwVar4 = &local_1004;
        do {
          wVar1 = *pwVar4;
          pwVar4 = pwVar4 + 1;
        } while (wVar1 != L'\0');
        if (cVar5 == '\0') {
          iVar3 = FUN_008474f0(&local_1004,local_804);
        }
        else {
          iVar3 = _wcsncmp(&local_1004,local_804,(int)pwVar4 - (int)local_1002 >> 1);
        }
      }
      else {
        iVar3 = FUN_00853d50(uVar6);
      }
      if (iVar3 != 0) goto LAB_008544ad;
      goto LAB_00854455;
    }
  }
  else {
LAB_00854455:
    param_1 = (wchar_t *)FUN_00840f10(param_1);
    pwVar4 = (wchar_t *)FUN_00840f10(local_100c);
    iVar3 = FUN_008474f0(&DAT_002ff768,pwVar4,6);
    if (iVar3 == 0) goto LAB_008544ad;
    uVar6 = local_1008;
    if (param_3 == 2) {
      FUN_00853d50(local_1008);
      goto LAB_008544ad;
    }
  }
  FUN_00853ee0(param_1,pwVar4,uVar6);
LAB_008544ad:
  FUN_00827616();
  return;
}



/* ===== 8544d0  FUN_008544d0  size=70 ===== */

undefined4 FUN_008544d0(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if ((param_4 <= param_2) && ((param_4 < param_2 || (param_3 < param_1)))) {
    return 100;
  }
  if (param_3 == 0 && param_4 == 0) {
    return 0;
  }
  uVar2 = __allmul(param_1,param_2,100,0);
  uVar1 = __alldiv(uVar2,param_3,param_4);
  return uVar1;
}



/* ===== 854520  FUN_00854520  size=36 ===== */

int __fastcall FUN_00854520(int param_1)

{
  void *_Dst;
  
  _Dst = (void *)FUN_0080978f(0x8002);
  *(void **)(param_1 + 8) = _Dst;
  _memset(_Dst,0,0x8002);
  return param_1;
}



/* ===== 854550  FUN_00854550  size=11 ===== */

void __fastcall FUN_00854550(int param_1)

{
  FUN_008097be(*(undefined4 *)(param_1 + 8));
  return;
}



/* ===== 854560  FUN_00854560  size=23 ===== */

void __thiscall FUN_00854560(int *param_1,int param_2)

{
  *param_1 = *param_1 + ((uint)(param_1[1] + param_2) >> 3);
  param_1[1] = param_1[1] + param_2 & 7;
  return;
}



/* ===== 854580  FUN_00854580  size=19 ===== */

int __fastcall FUN_00854580(int param_1)

{
  FUN_00854520();
  *(undefined4 *)(param_1 + 0xc) = 0;
  return param_1;
}



/* ===== 8545a0  FUN_008545a0  size=92 ===== */

void __fastcall FUN_008545a0(int param_1)

{
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &DAT_002f6238;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_008097be(*(undefined4 *)(param_1 + 0xc),DAT_003115e0 ^ (uint)&stack0xffffffec);
  local_4 = 0xffffffff;
  FUN_00854550();
  ExceptionList = local_c;
  return;
}



/* ===== 854600  FUN_00854600  size=27 ===== */

void __fastcall FUN_00854600(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar1 = FUN_0080978f(0x40004);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  return;
}



/* ===== 854620  FUN_00854620  size=13 ===== */

void FUN_00854620(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



/* ===== 854630  FUN_00854630  size=189 ===== */

uint FUN_00854630(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_0084b5a0();
  uVar2 = uVar1 & 0xc000;
  if (uVar2 == 0) {
    FUN_00854560(6);
    return uVar1 >> 10 & 0xf;
  }
  if (uVar2 != 0x4000) {
    if (uVar2 != 0x8000) {
      FUN_00854560(2);
      iVar3 = FUN_0084b5a0();
      FUN_00854560(0x10);
      uVar1 = FUN_0084b5a0();
      FUN_00854560(0x10);
      return iVar3 << 0x10 | uVar1;
    }
    FUN_00854560(2);
    uVar1 = FUN_0084b5a0();
    FUN_00854560(0x10);
    return uVar1;
  }
  if ((uVar1 & 0x3c00) == 0) {
    FUN_00854560(0xe);
    return uVar1 >> 2 | 0xffffff00;
  }
  FUN_00854560(10);
  return uVar1 >> 6 & 0xff;
}



/* ===== 8546f0  FUN_008546f0  size=59 ===== */

void __thiscall FUN_008546f0(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  if ((param_2 < 0x40000) && (iVar1 = *(int *)(param_1 + 0xc) + param_2, param_3 != iVar1)) {
    uVar2 = 0x40000 - param_2;
    if (param_4 < 0x40000 - param_2) {
      uVar2 = param_4;
    }
    FUN_0082ad40(iVar1,param_3,uVar2);
  }
  return;
}



/* ===== 854730  FUN_00854730  size=74 ===== */

undefined4 FUN_00854730(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = FUN_0084ab00(0xffffffff,param_1,param_2);
  iVar3 = 0;
  uVar2 = 0;
  while ((*(uint *)((int)&DAT_00312fcc + uVar2) != ~uVar1 ||
         (*(int *)((int)&DAT_00312fc8 + uVar2) != param_2))) {
    uVar2 = uVar2 + 0xc;
    iVar3 = iVar3 + 1;
    if (0x53 < uVar2) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar3 * 0xc + 0x312fd0);
}



/* ===== 854870  FUN_00854870  size=238 ===== */

void __thiscall FUN_00854870(int param_1,undefined4 *param_2,char param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0084b5a0();
  if ((uVar1 & 0x8000) != 0) {
    uVar1 = uVar1 >> 0xc & 7;
    param_2[1] = uVar1;
    *param_2 = 0;
    param_2[3] = param_1 + 0x10 + uVar1 * 4;
    FUN_00854560(4);
    return;
  }
  if ((uVar1 & 0xc000) == 0) {
    *param_2 = 1;
    if (param_3 != '\0') {
      param_2[1] = uVar1 >> 6 & 0xff;
      FUN_00854560(10);
      return;
    }
    FUN_00854560(2);
    uVar2 = FUN_00854630(param_1);
    param_2[1] = uVar2;
    return;
  }
  *param_2 = 2;
  if ((uVar1 & 0x2000) == 0) {
    uVar1 = uVar1 >> 10 & 7;
    param_2[3] = param_1 + 0x10 + uVar1 * 4;
    param_2[1] = uVar1;
    param_2[2] = 0;
    FUN_00854560(6);
    return;
  }
  if ((uVar1 & 0x1000) == 0) {
    uVar1 = uVar1 >> 9 & 7;
    param_2[1] = uVar1;
    param_2[3] = param_1 + 0x10 + uVar1 * 4;
    uVar2 = 7;
  }
  else {
    param_2[1] = 0;
    uVar2 = 4;
  }
  FUN_00854560(uVar2);
  uVar2 = FUN_00854630(param_1);
  param_2[2] = uVar2;
  return;
}



/* ===== 854960  FUN_00854960  size=183 ===== */

void FUN_00854960(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  
  piVar5 = (int *)*param_1;
  uVar1 = param_1[4];
  if (uVar1 != 0) {
    uVar6 = 1;
    param_1 = (undefined4 *)uVar1;
    do {
      iVar2 = *piVar5;
      if (iVar2 == 0) {
        *piVar5 = ((char)piVar5[1] == '\0') + 0x28;
      }
      else if (iVar2 == 1) {
        *piVar5 = ((char)piVar5[1] == '\0') + 0x2a;
      }
      else {
        piVar3 = piVar5;
        uVar4 = uVar6;
        if (((&DAT_00312fa0)[iVar2] & 0x40) != 0) {
          for (; uVar4 < uVar1; uVar4 = uVar4 + 1) {
            if (((&DAT_00312fa0)[piVar3[10]] & 0x38) != 0) goto LAB_00854a46;
            if (((&DAT_00312fa0)[piVar3[10]] & 0x40) != 0) break;
            piVar3 = piVar3 + 10;
          }
          if (iVar2 - 2U < 0x1a) {
                    /* WARNING: Could not emulate address calculation at 0x008549d7 */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(&DAT_002f165c + (uint)(byte)(&DAT_002f1672)[iVar2] * 4))();
            return;
          }
        }
      }
LAB_00854a46:
      piVar5 = piVar5 + 10;
      uVar6 = uVar6 + 1;
      param_1 = (undefined4 *)((int)param_1 - 1);
    } while (param_1 != (undefined4 *)0x0);
  }
  return;
}



/* ===== 855030  FUN_00855030  size=128 ===== */

void FUN_00855030(uint *param_1)

{
  for (; 0x36 < *param_1; param_1 = param_1 + 10) {
  }
                    /* WARNING: Could not emulate address calculation at 0x00855090 */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_002f24e8 + *param_1 * 4))();
  return;
}



/* ===== 8559d0  FUN_008559d0  size=951 ===== */

void __thiscall FUN_008559d0(uint *param_1,byte *param_2,uint param_3,int *param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  byte bVar3;
  undefined1 extraout_AH;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  
  param_1[1] = 0;
  *param_1 = 0;
  uVar4 = param_3;
  if (0x7fff < param_3) {
    uVar4 = 0x8000;
  }
  FUN_0082e350(param_1[2],param_2,uVar4);
  bVar8 = 0;
  uVar4 = 1;
  bVar3 = 0;
  if (1 < param_3) {
    do {
      bVar8 = bVar8 ^ param_2[uVar4];
      uVar4 = uVar4 + 1;
      bVar3 = bVar8;
    } while (uVar4 < param_3);
  }
  FUN_00854560(8);
  param_4[4] = 0;
  if (bVar3 == *param_2) {
    iVar5 = FUN_00854730(param_2,param_3);
    if (iVar5 != 0) {
      param_4[1] = param_4[1] + 1;
      uVar10 = param_4[1];
      uVar4 = param_4[2];
      if (uVar4 < uVar10) {
        uVar4 = (uVar4 >> 2) + 0x20 + uVar4;
        if (uVar4 < uVar10) {
          uVar4 = uVar10;
        }
        iVar6 = FUN_0082b544(*param_4,uVar4 * 0x28);
        *param_4 = iVar6;
        if (iVar6 == 0) {
          FUN_00849ae0();
        }
        param_4[2] = uVar4;
      }
      iVar6 = param_4[4];
      param_4[4] = iVar6 + 1;
      puVar1 = (undefined4 *)(*param_4 + iVar6 * 0x28);
      puVar1[3] = iVar5;
      puVar1[5] = puVar1 + 3;
      *puVar1 = 0x36;
      puVar1[9] = puVar1 + 7;
      puVar1[6] = 3;
      puVar1[2] = 3;
      param_3 = 0;
    }
    uVar4 = FUN_0084b5a0();
    FUN_00854560(1);
    if ((uVar4 & 0x8000) != 0) {
      iVar5 = FUN_00854630(param_1);
      uVar4 = 0;
      if (param_3 <= *param_1) goto LAB_00855cd8;
      do {
        if (iVar5 + 1U <= uVar4) break;
        param_4[9] = param_4[9] + 1;
        uVar9 = param_4[9];
        uVar10 = param_4[10];
        if (uVar10 < uVar9) {
          uVar10 = (uVar10 >> 2) + 0x20 + uVar10;
          if (uVar9 <= uVar10) {
            uVar9 = uVar10;
          }
          iVar6 = FUN_0082b544(param_4[8],uVar9);
          param_4[8] = iVar6;
          if (iVar6 == 0) {
            FUN_00849ae0();
          }
          param_4[10] = uVar9;
        }
        iVar6 = param_4[8];
        FUN_0084b5a0();
        *(undefined1 *)(iVar6 + uVar4) = extraout_AH;
        FUN_00854560(8);
        uVar4 = uVar4 + 1;
      } while (*param_1 < param_3);
    }
    uVar4 = *param_1;
    while (uVar4 < param_3) {
      param_4[1] = param_4[1] + 1;
      uVar10 = param_4[1];
      uVar4 = param_4[2];
      if (uVar4 < uVar10) {
        uVar4 = (uVar4 >> 2) + 0x20 + uVar4;
        if (uVar10 <= uVar4) {
          uVar10 = uVar4;
        }
        iVar5 = FUN_0082b544(*param_4,uVar10 * 0x28);
        *param_4 = iVar5;
        if (iVar5 == 0) {
          FUN_00849ae0();
        }
        param_4[2] = uVar10;
      }
      puVar2 = (uint *)(*param_4 + param_4[4] * 0x28);
      uVar4 = FUN_0084b5a0();
      if ((uVar4 & 0x8000) == 0) {
        uVar4 = uVar4 >> 0xc;
        uVar11 = 4;
      }
      else {
        uVar4 = (uVar4 >> 10) - 0x18;
        uVar11 = 6;
      }
      *puVar2 = uVar4;
      FUN_00854560(uVar11);
      if (((&DAT_00312fa0)[*puVar2] & 4) == 0) {
        *(undefined1 *)(puVar2 + 1) = 0;
      }
      else {
        uVar4 = FUN_0084b5a0();
        *(bool *)(puVar2 + 1) = (uVar4 & 0xffff8000) != 0;
        FUN_00854560(1);
      }
      puVar2[6] = 3;
      puVar2[2] = 3;
      bVar3 = (&DAT_00312fa0)[*puVar2];
      puVar2[9] = 0;
      puVar2[5] = 0;
      if ((bVar3 & 3) != 0) {
        FUN_00854870(puVar2 + 2,(char)puVar2[1]);
        if ((bVar3 & 3) == 2) {
          FUN_00854870(puVar2 + 6,(char)puVar2[1]);
        }
        else if ((puVar2[2] == 1) && (((&DAT_00312fa0)[*puVar2] & 0x18) != 0)) {
          uVar4 = puVar2[3];
          if ((int)uVar4 < 0x100) {
            if ((int)uVar4 < 0x88) {
              if ((int)uVar4 < 0x10) {
                if (7 < (int)uVar4) {
                  uVar4 = uVar4 - 0x10;
                }
              }
              else {
                uVar4 = uVar4 - 8;
              }
            }
            else {
              uVar4 = uVar4 - 0x108;
            }
            uVar4 = uVar4 + param_4[4];
          }
          else {
            uVar4 = uVar4 - 0x100;
          }
          puVar2[3] = uVar4;
        }
      }
      param_4[4] = param_4[4] + 1;
      uVar4 = *param_1;
    }
  }
LAB_00855cd8:
  param_4[1] = param_4[1] + 1;
  uVar10 = param_4[1];
  uVar4 = param_4[2];
  if (uVar4 < uVar10) {
    uVar4 = (uVar4 >> 2) + 0x20 + uVar4;
    if (uVar10 <= uVar4) {
      uVar10 = uVar4;
    }
    iVar5 = FUN_0082b544(*param_4,uVar10 * 0x28);
    *param_4 = iVar5;
    if (iVar5 == 0) {
      FUN_00849ae0();
    }
    param_4[2] = uVar10;
  }
  iVar5 = param_4[4];
  param_4[4] = iVar5 + 1;
  puVar1 = (undefined4 *)(*param_4 + iVar5 * 0x28);
  puVar1[9] = puVar1 + 7;
  puVar1[6] = 3;
  puVar1[2] = 3;
  iVar5 = 0;
  *puVar1 = 0x16;
  puVar1[5] = puVar1 + 3;
  if (0 < param_4[4]) {
    iVar6 = 0;
    do {
      iVar7 = *param_4 + iVar6;
      if (*(int *)(iVar7 + 0x14) == 0) {
        *(int *)(iVar7 + 0x14) = iVar7 + 0xc;
      }
      if (*(int *)(iVar7 + 0x24) == 0) {
        *(int *)(iVar7 + 0x24) = iVar7 + 0x1c;
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 0x28;
    } while (iVar5 < param_4[4]);
  }
  if (param_3 != 0) {
    FUN_00854960(param_4);
  }
  return;
}



/* ===== 855d90  FUN_00855d90  size=300 ===== */

void __thiscall FUN_00855d90(int param_1,undefined4 *param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar6 = param_2 + 0xb;
  puVar7 = (undefined4 *)(param_1 + 0x10);
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar5 = param_2[6];
  if (0x1fff < uVar5) {
    uVar5 = 0x2000;
  }
  if (uVar5 != 0) {
    FUN_0082e350(*(int *)(param_1 + 0xc) + 0x3c000,param_2[5],uVar5);
  }
  uVar4 = 0x2000 - uVar5;
  if ((uint)param_2[9] < 0x2000 - uVar5) {
    uVar4 = param_2[9];
  }
  if (uVar4 != 0) {
    FUN_0082e350(*(int *)(param_1 + 0xc) + 0x3c000 + uVar5,param_2[8],uVar4);
  }
  *(undefined4 *)(param_1 + 0x2c) = 0x40000;
  *(undefined4 *)(param_1 + 0x30) = 0;
  puVar6 = (undefined4 *)param_2[3];
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*param_2;
  }
  if ((0 < (int)param_2[4]) && (cVar2 = FUN_00855030(puVar6,param_2[4]), cVar2 == '\0')) {
    *puVar6 = 0x16;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  uVar4 = *(uint *)(iVar3 + 0x3c020) & 0x3ffff;
  uVar5 = *(uint *)(iVar3 + 0x3c01c) & 0x3ffff;
  if (0x3ffff < uVar5 + uVar4) {
    uVar5 = 0;
    uVar4 = 0;
  }
  piVar1 = param_2 + 5;
  param_2[0x12] = iVar3 + uVar4;
  param_2[0x13] = uVar5;
  if (*piVar1 != 0) {
    FUN_00827a9d(*piVar1);
    *piVar1 = 0;
  }
  param_2[6] = 0;
  param_2[7] = 0;
  uVar5 = *(uint *)(*(int *)(param_1 + 0xc) + 0x3c030);
  if (uVar5 < 0x1fc0) {
    if (uVar5 == 0) {
      return;
    }
  }
  else {
    uVar5 = 0x1fc0;
  }
  FUN_00843360(uVar5 + 0x40);
  FUN_0082e350(*piVar1,*(int *)(param_1 + 0xc) + 0x3c000,uVar5 + 0x40);
  return;
}



/* ===== 855ec0  FUN_00855ec0  size=50 ===== */

void FUN_00855ec0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  *param_5 = 0;
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  *param_1 = 0;
  return;
}



/* ===== 855f00  FUN_00855f00  size=5134 ===== */

void FUN_00855f00(uint *param_1,uint *param_2,uint *param_3,char param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint local_44;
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
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  puVar1 = param_3;
  if (param_4 != '\0') {
    puVar7 = param_3;
    puVar9 = param_2;
    for (iVar2 = 0x10; puVar1 = param_2, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
  }
  uVar15 = param_1[1];
  uVar13 = *puVar1;
  uVar14 = *param_1;
  uVar3 = uVar13 >> 8 & 0xff00ff00 | uVar13 << 0x18 | (uVar13 & 0xff00) << 8 | uVar13 >> 0x18;
  uVar12 = puVar1[1];
  uVar13 = param_1[4] + 0x5a827999 +
           ((param_1[3] ^ param_1[2]) & uVar15 ^ param_1[3]) +
           (uVar14 << 5 | uVar14 >> 0x1b) + uVar3;
  uVar4 = uVar15 >> 2 | uVar15 << 0x1e;
  uVar5 = uVar12 >> 8 & 0xff00ff00 | uVar12 << 0x18 | (uVar12 & 0xff00) << 8 | uVar12 >> 0x18;
  uVar8 = uVar14 >> 2 | uVar14 << 0x1e;
  uVar15 = param_1[3] + 0x5a827999 +
           ((param_1[2] ^ uVar4) & uVar14 ^ param_1[2]) + (uVar13 * 0x20 | uVar13 >> 0x1b) + uVar5;
  uVar14 = puVar1[2];
  local_20 = uVar14 >> 8 & 0xff00ff00 | uVar14 << 0x18 | (uVar14 & 0xff00) << 8 | uVar14 >> 0x18;
  uVar14 = param_1[2] + 0x5a827999 +
           ((uVar4 ^ uVar8) & uVar13 ^ uVar4) + (uVar15 * 0x20 | uVar15 >> 0x1b) + local_20;
  uVar6 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = puVar1[3];
  local_1c = uVar13 >> 8 & 0xff00ff00 | uVar13 << 0x18 | (uVar13 & 0xff00) << 8 | uVar13 >> 0x18;
  uVar13 = uVar4 + 0x5a827999 +
           ((uVar6 ^ uVar8) & uVar15 ^ uVar8) + (uVar14 * 0x20 | uVar14 >> 0x1b) + local_1c;
  uVar12 = puVar1[4];
  uVar10 = uVar15 >> 2 | uVar15 * 0x40000000;
  local_18 = uVar12 >> 8 & 0xff00ff00 | uVar12 << 0x18 | (uVar12 & 0xff00) << 8 | uVar12 >> 0x18;
  uVar15 = uVar8 + 0x5a827999 +
           ((uVar6 ^ uVar10) & uVar14 ^ uVar6) + (uVar13 * 0x20 | uVar13 >> 0x1b) + local_18;
  uVar4 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = puVar1[5];
  local_14 = uVar14 >> 8 & 0xff00ff00 | uVar14 << 0x18 | (uVar14 & 0xff00) << 8 | uVar14 >> 0x18;
  uVar12 = puVar1[6];
  uVar14 = uVar6 + 0x5a827999 +
           ((uVar10 ^ uVar4) & uVar13 ^ uVar10) + (uVar15 * 0x20 | uVar15 >> 0x1b) + local_14;
  uVar8 = uVar13 >> 2 | uVar13 * 0x40000000;
  local_10 = uVar12 >> 8 & 0xff00ff00 | uVar12 << 0x18 | (uVar12 & 0xff00) << 8 | uVar12 >> 0x18;
  uVar13 = uVar10 + 0x5a827999 +
           ((uVar4 ^ uVar8) & uVar15 ^ uVar4) + (uVar14 * 0x20 | uVar14 >> 0x1b) + local_10;
  uVar6 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = puVar1[7];
  local_c = uVar15 >> 8 & 0xff00ff00 | uVar15 << 0x18 | (uVar15 & 0xff00) << 8 | uVar15 >> 0x18;
  uVar12 = puVar1[8];
  uVar15 = uVar4 + 0x5a827999 +
           ((uVar8 ^ uVar6) & uVar14 ^ uVar8) + (uVar13 * 0x20 | uVar13 >> 0x1b) + local_c;
  uVar10 = uVar14 >> 2 | uVar14 * 0x40000000;
  local_34 = uVar12 >> 8 & 0xff00ff00 | uVar12 << 0x18 | (uVar12 & 0xff00) << 8 | uVar12 >> 0x18;
  uVar14 = uVar8 + 0x5a827999 +
           ((uVar10 ^ uVar6) & uVar13 ^ uVar6) + (uVar15 * 0x20 | uVar15 >> 0x1b) + local_34;
  uVar12 = puVar1[9];
  uVar4 = uVar13 >> 2 | uVar13 * 0x40000000;
  local_30 = uVar12 >> 8 & 0xff00ff00 | uVar12 << 0x18 | (uVar12 & 0xff00) << 8 | uVar12 >> 0x18;
  uVar12 = puVar1[10];
  uVar13 = uVar6 + 0x5a827999 +
           ((uVar10 ^ uVar4) & uVar15 ^ uVar10) + (uVar14 * 0x20 | uVar14 >> 0x1b) + local_30;
  uVar8 = uVar15 >> 2 | uVar15 * 0x40000000;
  local_2c = uVar12 >> 8 & 0xff00ff00 | uVar12 << 0x18 | (uVar12 & 0xff00) << 8 | uVar12 >> 0x18;
  uVar15 = uVar10 + 0x5a827999 +
           ((uVar4 ^ uVar8) & uVar14 ^ uVar4) + (uVar13 * 0x20 | uVar13 >> 0x1b) + local_2c;
  uVar6 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = puVar1[0xb];
  local_28 = uVar14 >> 8 & 0xff00ff00 | uVar14 << 0x18 | (uVar14 & 0xff00) << 8 | uVar14 >> 0x18;
  uVar14 = puVar1[0xc];
  uVar11 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar4 + 0x5a827999 +
           ((uVar8 ^ uVar6) & uVar13 ^ uVar8) + (uVar15 * 0x20 | uVar15 >> 0x1b) + local_28;
  local_24 = uVar14 >> 8 & 0xff00ff00 | uVar14 << 0x18 | (uVar14 & 0xff00) << 8 | uVar14 >> 0x18;
  uVar12 = puVar1[0xd];
  uVar14 = uVar8 + 0x5a827999 +
           ((uVar6 ^ uVar11) & uVar15 ^ uVar6) + (uVar13 * 0x20 | uVar13 >> 0x1b) + local_24;
  uVar4 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar8 = uVar12 >> 8 & 0xff00ff00 | uVar12 << 0x18 | (uVar12 & 0xff00) << 8 | uVar12 >> 0x18;
  uVar15 = uVar6 + 0x5a827999 +
           ((uVar4 ^ uVar11) & uVar13 ^ uVar11) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar8;
  uVar12 = puVar1[0xe];
  uVar6 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar10 = uVar12 >> 8 & 0xff00ff00 | uVar12 << 0x18 | (uVar12 & 0xff00) << 8 | uVar12 >> 0x18;
  uVar13 = uVar11 + 0x5a827999 +
           ((uVar4 ^ uVar6) & uVar14 ^ uVar4) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar10;
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = puVar1[0xf];
  local_38 = uVar14 >> 8 & 0xff00ff00 | uVar14 << 0x18 | (uVar14 & 0xff00) << 8 | uVar14 >> 0x18;
  uVar14 = uVar4 + 0x5a827999 +
           ((uVar6 ^ uVar12) & uVar15 ^ uVar6) + (uVar13 * 0x20 | uVar13 >> 0x1b) + local_38;
  uVar4 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar3 = uVar8 ^ local_34 ^ local_20 ^ uVar3;
  local_8 = uVar3 << 1 | (uint)((int)uVar3 < 0);
  *puVar1 = local_8;
  uVar15 = uVar6 + 0x5a827999 +
           ((uVar12 ^ uVar4) & uVar13 ^ uVar12) + (uVar14 * 0x20 | uVar14 >> 0x1b) + local_8;
  uVar3 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar5 = uVar10 ^ local_30 ^ local_1c ^ uVar5;
  uVar13 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  puVar1[1] = uVar13;
  uVar13 = uVar12 + 0x5a827999 +
           ((uVar4 ^ uVar3) & uVar14 ^ uVar4) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar13;
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = local_38 ^ local_2c ^ local_18 ^ local_20;
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[2] = uVar14;
  uVar14 = uVar4 + 0x5a827999 +
           ((uVar12 ^ uVar3) & uVar15 ^ uVar3) + (uVar13 * 0x20 | uVar13 >> 0x1b) + uVar14;
  uVar4 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = local_28 ^ local_14 ^ local_1c ^ *puVar1;
  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  puVar1[3] = uVar15;
  uVar15 = uVar3 + 0x5a827999 +
           ((uVar12 ^ uVar4) & uVar13 ^ uVar12) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar15;
  uVar3 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = local_24 ^ local_10 ^ local_18 ^ puVar1[1];
  uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  puVar1[4] = uVar13;
  uVar13 = uVar12 + 0x6ed9eba1 +
           (uVar4 ^ uVar3 ^ uVar14) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar13;
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = uVar8 ^ local_c ^ local_14 ^ puVar1[2];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[5] = uVar14;
  uVar14 = uVar4 + 0x6ed9eba1 +
           (uVar3 ^ uVar12 ^ uVar15) + (uVar13 * 0x20 | uVar13 >> 0x1b) + uVar14;
  uVar4 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar10 ^ local_34 ^ local_10 ^ puVar1[3];
  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  puVar1[6] = uVar15;
  uVar15 = uVar3 + 0x6ed9eba1 +
           (uVar13 ^ uVar12 ^ uVar4) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar15;
  uVar3 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = local_38 ^ local_30 ^ local_c ^ puVar1[4];
  uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  puVar1[7] = uVar13;
  uVar13 = uVar12 + 0x6ed9eba1 +
           (uVar3 ^ uVar14 ^ uVar4) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar13;
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = local_2c ^ local_34 ^ *puVar1 ^ puVar1[5];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[8] = uVar14;
  uVar14 = uVar4 + 0x6ed9eba1 +
           (uVar3 ^ uVar12 ^ uVar15) + (uVar13 * 0x20 | uVar13 >> 0x1b) + uVar14;
  uVar4 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = local_28 ^ local_30 ^ puVar1[1] ^ puVar1[6];
  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  puVar1[9] = uVar15;
  uVar15 = uVar3 + 0x6ed9eba1 +
           (uVar12 ^ uVar4 ^ uVar13) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar15;
  uVar3 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = local_24 ^ local_2c ^ puVar1[7] ^ puVar1[2];
  uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  puVar1[10] = uVar13;
  uVar13 = uVar12 + 0x6ed9eba1 +
           (uVar4 ^ uVar3 ^ uVar14) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar13;
  uVar5 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = uVar8 ^ local_28 ^ puVar1[3] ^ puVar1[8];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[0xb] = uVar14;
  uVar14 = uVar4 + 0x6ed9eba1 + (uVar15 ^ uVar3 ^ uVar5) + (uVar13 * 0x20 | uVar13 >> 0x1b) + uVar14
  ;
  uVar4 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = uVar10 ^ local_24 ^ puVar1[9] ^ puVar1[4];
  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  puVar1[0xc] = uVar15;
  uVar15 = uVar3 + 0x6ed9eba1 + (uVar4 ^ uVar13 ^ uVar5) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar15
  ;
  uVar6 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = local_38 ^ uVar8 ^ puVar1[5] ^ puVar1[10];
  local_4 = uVar4 ^ uVar6;
  uVar8 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar13 = puVar1[0xb] ^ uVar10 ^ *puVar1 ^ puVar1[6];
  uVar3 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  puVar1[0xd] = uVar8;
  uVar13 = uVar5 + 0x6ed9eba1 + (local_4 ^ uVar14) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar8;
  puVar1[0xe] = uVar3;
  uVar14 = uVar4 + 0x6ed9eba1 + (uVar6 ^ uVar12 ^ uVar15) + (uVar13 * 0x20 | uVar13 >> 0x1b) + uVar3
  ;
  uVar3 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = puVar1[7] ^ local_38 ^ puVar1[0xc] ^ puVar1[1];
  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  puVar1[0xf] = uVar15;
  uVar15 = uVar6 + 0x6ed9eba1 +
           (uVar12 ^ uVar3 ^ uVar13) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar15;
  uVar4 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = *puVar1 ^ puVar1[8] ^ puVar1[2] ^ puVar1[0xd];
  uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  *puVar1 = uVar13;
  uVar13 = uVar12 + 0x6ed9eba1 +
           (uVar14 ^ uVar3 ^ uVar4) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar13;
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = puVar1[3] ^ puVar1[9] ^ puVar1[1] ^ puVar1[0xe];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[1] = uVar14;
  uVar14 = uVar3 + 0x6ed9eba1 +
           (uVar12 ^ uVar15 ^ uVar4) + (uVar13 * 0x20 | uVar13 >> 0x1b) + uVar14;
  uVar3 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = puVar1[0xf] ^ puVar1[2] ^ puVar1[10] ^ puVar1[4];
  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  puVar1[2] = uVar15;
  uVar15 = uVar4 + 0x6ed9eba1 +
           (uVar12 ^ uVar3 ^ uVar13) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar15;
  uVar4 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = puVar1[0xb] ^ puVar1[3] ^ *puVar1 ^ puVar1[5];
  uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  puVar1[3] = uVar13;
  uVar13 = uVar12 + 0x6ed9eba1 +
           (uVar3 ^ uVar4 ^ uVar14) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar13;
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = puVar1[0xc] ^ puVar1[1] ^ puVar1[6] ^ puVar1[4];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[4] = uVar14;
  uVar14 = uVar3 + 0x6ed9eba1 +
           (uVar4 ^ uVar12 ^ uVar15) + (uVar13 * 0x20 | uVar13 >> 0x1b) + uVar14;
  uVar3 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = puVar1[7] ^ puVar1[2] ^ puVar1[0xd] ^ puVar1[5];
  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  puVar1[5] = uVar15;
  uVar15 = uVar4 + 0x6ed9eba1 +
           (uVar13 ^ uVar12 ^ uVar3) + (uVar14 * 0x20 | uVar14 >> 0x1b) + uVar15;
  uVar4 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = puVar1[3] ^ puVar1[8] ^ puVar1[0xe] ^ puVar1[6];
  uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  puVar1[6] = uVar13;
  uVar13 = uVar12 + 0x6ed9eba1 +
           (uVar4 ^ uVar14 ^ uVar3) + (uVar15 * 0x20 | uVar15 >> 0x1b) + uVar13;
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = puVar1[0xf] ^ puVar1[7] ^ puVar1[9] ^ puVar1[4];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[7] = uVar14;
  uVar14 = uVar3 + 0x6ed9eba1 +
           (uVar4 ^ uVar12 ^ uVar15) + (uVar13 * 0x20 | uVar13 >> 0x1b) + uVar14;
  uVar6 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = *puVar1 ^ puVar1[8] ^ puVar1[5] ^ puVar1[10];
  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  puVar1[8] = uVar15;
  uVar3 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x8f1bbcdc +
           ((uVar6 | uVar13) & uVar12 | uVar6 & uVar13) + uVar15 + uVar4;
  uVar15 = puVar1[0xb] ^ puVar1[9] ^ puVar1[1] ^ puVar1[6];
  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  puVar1[9] = uVar15;
  uVar4 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar15 = ((uVar3 | uVar14) & uVar6 | uVar3 & uVar14) + uVar15 + uVar12 + -0x70e44324 +
           (uVar13 * 0x20 | uVar13 >> 0x1b);
  uVar14 = puVar1[7] ^ puVar1[0xc] ^ puVar1[2] ^ puVar1[10];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[10] = uVar14;
  uVar5 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar12 = puVar1[0xb] ^ puVar1[3] ^ puVar1[8] ^ puVar1[0xd];
  uVar13 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
           ((uVar13 | uVar4) & uVar3 | uVar13 & uVar4) + uVar14 + uVar6;
  uVar14 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  puVar1[0xb] = uVar14;
  uVar12 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = ((uVar5 | uVar15) & uVar4 | uVar5 & uVar15) + uVar14 + uVar3 + -0x70e44324 +
           (uVar13 * 0x20 | uVar13 >> 0x1b);
  uVar14 = puVar1[0xc] ^ puVar1[9] ^ puVar1[0xe] ^ puVar1[4];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[0xc] = uVar14;
  uVar3 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = ((uVar12 | uVar13) & uVar5 | uVar12 & uVar13) + uVar14 + uVar4 + -0x70e44324 +
           (uVar15 * 0x20 | uVar15 >> 0x1b);
  uVar14 = puVar1[0xf] ^ puVar1[0xd] ^ puVar1[5] ^ puVar1[10];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[0xd] = uVar14;
  uVar4 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = ((uVar3 | uVar15) & uVar12 | uVar3 & uVar15) + uVar14 + uVar5 + -0x70e44324 +
           (uVar13 * 0x20 | uVar13 >> 0x1b);
  uVar14 = puVar1[0xb] ^ *puVar1 ^ puVar1[0xe] ^ puVar1[6];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[0xe] = uVar14;
  uVar5 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = ((uVar4 | uVar13) & uVar3 | uVar4 & uVar13) + uVar14 + uVar12 + -0x70e44324 +
           (uVar15 * 0x20 | uVar15 >> 0x1b);
  uVar14 = puVar1[0xf] ^ puVar1[7] ^ puVar1[0xc] ^ puVar1[1];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[0xf] = uVar14;
  uVar6 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar12 = *puVar1 ^ puVar1[8] ^ puVar1[2] ^ puVar1[0xd];
  uVar15 = (uVar13 * 0x20 | uVar13 >> 0x1b) + 0x8f1bbcdc +
           ((uVar15 | uVar5) & uVar4 | uVar15 & uVar5) + uVar14 + uVar3;
  uVar14 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  *puVar1 = uVar14;
  uVar12 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = ((uVar6 | uVar13) & uVar5 | uVar6 & uVar13) + uVar14 + uVar4 + -0x70e44324 +
           (uVar15 * 0x20 | uVar15 >> 0x1b);
  uVar14 = puVar1[3] ^ puVar1[9] ^ puVar1[1] ^ puVar1[0xe];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[1] = uVar14;
  uVar3 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = ((uVar12 | uVar15) & uVar6 | uVar12 & uVar15) + uVar14 + uVar5 + -0x70e44324 +
           (uVar13 * 0x20 | uVar13 >> 0x1b);
  uVar14 = puVar1[0xf] ^ puVar1[2] ^ puVar1[10] ^ puVar1[4];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[2] = uVar14;
  uVar4 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = ((uVar3 | uVar13) & uVar12 | uVar3 & uVar13) + uVar14 + uVar6 + -0x70e44324 +
           (uVar15 * 0x20 | uVar15 >> 0x1b);
  uVar14 = puVar1[0xb] ^ puVar1[3] ^ *puVar1 ^ puVar1[5];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[3] = uVar14;
  uVar5 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = ((uVar4 | uVar15) & uVar3 | uVar4 & uVar15) + uVar14 + uVar12 + -0x70e44324 +
           (uVar13 * 0x20 | uVar13 >> 0x1b);
  uVar14 = puVar1[0xc] ^ puVar1[1] ^ puVar1[6] ^ puVar1[4];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[4] = uVar14;
  uVar14 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0x8f1bbcdc +
           ((uVar13 | uVar5) & uVar4 | uVar13 & uVar5) + uVar14 + uVar3;
  uVar6 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = puVar1[7] ^ puVar1[2] ^ puVar1[0xd] ^ puVar1[5];
  uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  puVar1[5] = uVar13;
  uVar12 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar13 = ((uVar6 | uVar15) & uVar5 | uVar6 & uVar15) + uVar13 + uVar4 + -0x70e44324 +
           (uVar14 * 0x20 | uVar14 >> 0x1b);
  uVar15 = puVar1[3] ^ puVar1[8] ^ puVar1[0xe] ^ puVar1[6];
  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  puVar1[6] = uVar15;
  uVar3 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar15 = ((uVar12 | uVar14) & uVar6 | uVar12 & uVar14) + uVar15 + uVar5 + -0x70e44324 +
           (uVar13 * 0x20 | uVar13 >> 0x1b);
  uVar14 = puVar1[0xf] ^ puVar1[7] ^ puVar1[9] ^ puVar1[4];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[7] = uVar14;
  uVar4 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = ((uVar3 | uVar13) & uVar12 | uVar3 & uVar13) + uVar14 + uVar6 + -0x70e44324 +
           (uVar15 * 0x20 | uVar15 >> 0x1b);
  uVar14 = *puVar1 ^ puVar1[8] ^ puVar1[5] ^ puVar1[10];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[8] = uVar14;
  uVar14 = ((uVar4 | uVar15) & uVar3 | uVar4 & uVar15) + uVar14 + uVar12 + -0x70e44324 +
           (uVar13 * 0x20 | uVar13 >> 0x1b);
  uVar12 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = puVar1[0xb] ^ puVar1[9] ^ puVar1[1] ^ puVar1[6];
  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  puVar1[9] = uVar15;
  uVar6 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = (uVar14 * 0x20 | uVar14 >> 0x1b) + 0x8f1bbcdc +
           ((uVar13 | uVar12) & uVar4 | uVar13 & uVar12) + uVar15 + uVar3;
  uVar15 = puVar1[7] ^ puVar1[0xc] ^ puVar1[2] ^ puVar1[10];
  uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  puVar1[10] = uVar15;
  uVar3 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar5 = puVar1[0xb] ^ puVar1[3] ^ puVar1[8] ^ puVar1[0xd];
  uVar5 = uVar5 << 1 | (uint)((int)uVar5 < 0);
  puVar1[0xb] = uVar5;
  uVar15 = (uVar13 * 0x20 | uVar13 >> 0x1b) + 0x8f1bbcdc +
           ((uVar6 | uVar14) & uVar12 | uVar6 & uVar14) + uVar15 + uVar4;
  uVar4 = puVar1[0xc] ^ puVar1[9] ^ puVar1[0xe] ^ puVar1[4];
  uVar14 = ((uVar3 | uVar13) & uVar6 | uVar3 & uVar13) + uVar5 + uVar12 + -0x70e44324 +
           (uVar15 * 0x20 | uVar15 >> 0x1b);
  uVar5 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = uVar4 << 1 | (uint)((int)uVar4 < 0);
  puVar1[0xc] = uVar13;
  uVar8 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar12 = puVar1[0xf] ^ puVar1[0xd] ^ puVar1[5] ^ puVar1[10];
  uVar13 = (uVar14 * 0x20 | uVar14 >> 0x1b) + 0xca62c1d6 + (uVar3 ^ uVar5 ^ uVar15) + uVar13 + uVar6
  ;
  uVar15 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  puVar1[0xd] = uVar15;
  uVar12 = puVar1[0xb] ^ *puVar1 ^ puVar1[0xe] ^ puVar1[6];
  uVar6 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar12 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  puVar1[0xe] = uVar12;
  uVar15 = (uVar5 ^ uVar8 ^ uVar14) + uVar15 + uVar3 + -0x359d3e2a +
           (uVar13 * 0x20 | uVar13 >> 0x1b);
  uVar4 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar14 = puVar1[0xf] ^ puVar1[7] ^ puVar1[0xc] ^ puVar1[1];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  uVar13 = (uVar13 ^ uVar8 ^ uVar6) + uVar12 + uVar5 + -0x359d3e2a +
           (uVar15 * 0x20 | uVar15 >> 0x1b);
  puVar1[0xf] = uVar14;
  uVar12 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = (uVar4 ^ uVar15 ^ uVar6) + uVar14 + uVar8 + -0x359d3e2a +
           (uVar13 * 0x20 | uVar13 >> 0x1b);
  uVar14 = *puVar1 ^ puVar1[8] ^ puVar1[2] ^ puVar1[0xd];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  *puVar1 = uVar14;
  uVar5 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar3 = puVar1[3] ^ puVar1[9] ^ puVar1[1] ^ puVar1[0xe];
  uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
  uVar13 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0xca62c1d6 +
           (uVar4 ^ uVar12 ^ uVar13) + uVar14 + uVar6;
  uVar6 = uVar15 >> 2 | uVar15 * 0x40000000;
  puVar1[1] = uVar3;
  uVar15 = (uVar12 ^ uVar5 ^ uVar15) + uVar3 + uVar4 + -0x359d3e2a +
           (uVar13 * 0x20 | uVar13 >> 0x1b);
  uVar14 = puVar1[0xf] ^ puVar1[2] ^ puVar1[10] ^ puVar1[4];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[2] = uVar14;
  uVar4 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = (uVar5 ^ uVar6 ^ uVar13) + uVar14 + uVar12 + -0x359d3e2a +
           (uVar15 * 0x20 | uVar15 >> 0x1b);
  uVar14 = puVar1[0xb] ^ puVar1[3] ^ *puVar1 ^ puVar1[5];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[3] = uVar14;
  uVar12 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = (uVar15 ^ uVar6 ^ uVar4) + uVar14 + uVar5 + -0x359d3e2a +
           (uVar13 * 0x20 | uVar13 >> 0x1b);
  uVar14 = puVar1[0xc] ^ puVar1[1] ^ puVar1[6] ^ puVar1[4];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[4] = uVar14;
  uVar3 = puVar1[7] ^ puVar1[2] ^ puVar1[0xd] ^ puVar1[5];
  uVar8 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0xca62c1d6 +
           (uVar12 ^ uVar13 ^ uVar4) + uVar14 + uVar6;
  uVar14 = uVar3 << 1 | (uint)((int)uVar3 < 0);
  puVar1[5] = uVar14;
  uVar3 = puVar1[3] ^ puVar1[8] ^ puVar1[0xe] ^ puVar1[6];
  uVar6 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar15 = (uVar13 * 0x20 | uVar13 >> 0x1b) + 0xca62c1d6 +
           (uVar12 ^ uVar8 ^ uVar15) + uVar14 + uVar4;
  uVar14 = uVar3 << 1 | (uint)((int)uVar3 < 0);
  puVar1[6] = uVar14;
  uVar14 = (uVar8 ^ uVar6 ^ uVar13) + uVar14 + uVar12 + -0x359d3e2a +
           (uVar15 * 0x20 | uVar15 >> 0x1b);
  uVar4 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = puVar1[0xf] ^ puVar1[7] ^ puVar1[9] ^ puVar1[4];
  uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  puVar1[7] = uVar13;
  uVar12 = *puVar1 ^ puVar1[8] ^ puVar1[5] ^ puVar1[10];
  uVar5 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar12 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  puVar1[8] = uVar12;
  uVar13 = (uVar6 ^ uVar4 ^ uVar15) + uVar13 + uVar8 + -0x359d3e2a +
           (uVar14 * 0x20 | uVar14 >> 0x1b);
  uVar8 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar15 = puVar1[0xb] ^ puVar1[9] ^ puVar1[1] ^ puVar1[6];
  uVar3 = uVar15 << 1 | (uint)((int)uVar15 < 0);
  uVar15 = (uVar14 ^ uVar4 ^ uVar5) + uVar12 + uVar6 + -0x359d3e2a +
           (uVar13 * 0x20 | uVar13 >> 0x1b);
  puVar1[9] = uVar3;
  uVar12 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = (uVar8 ^ uVar13 ^ uVar5) + uVar3 + uVar4 + -0x359d3e2a + (uVar15 * 0x20 | uVar15 >> 0x1b)
  ;
  uVar14 = puVar1[7] ^ puVar1[0xc] ^ puVar1[2] ^ puVar1[10];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[10] = uVar14;
  uVar4 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar3 = puVar1[0xb] ^ puVar1[3] ^ puVar1[8] ^ puVar1[0xd];
  uVar15 = (uVar13 * 0x20 | uVar13 >> 0x1b) + 0xca62c1d6 +
           (uVar8 ^ uVar12 ^ uVar15) + uVar14 + uVar5;
  uVar14 = uVar3 << 1 | (uint)((int)uVar3 < 0);
  puVar1[0xb] = uVar14;
  uVar14 = (uVar12 ^ uVar4 ^ uVar13) + uVar14 + uVar8 + -0x359d3e2a +
           (uVar15 * 0x20 | uVar15 >> 0x1b);
  uVar5 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar13 = puVar1[0xc] ^ puVar1[9] ^ puVar1[0xe] ^ puVar1[4];
  uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
  puVar1[0xc] = uVar13;
  uVar3 = puVar1[0xf] ^ puVar1[0xd] ^ puVar1[5] ^ puVar1[10];
  uVar6 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
  puVar1[0xd] = uVar3;
  uVar13 = (uVar4 ^ uVar5 ^ uVar15) + uVar13 + uVar12 + -0x359d3e2a +
           (uVar14 * 0x20 | uVar14 >> 0x1b);
  local_3c = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar15 = (uVar14 ^ uVar5 ^ uVar6) + uVar3 + uVar4 + -0x359d3e2a + (uVar13 * 0x20 | uVar13 >> 0x1b)
  ;
  uVar14 = puVar1[0xb] ^ *puVar1 ^ puVar1[0xe] ^ puVar1[6];
  uVar14 = uVar14 << 1 | (uint)((int)uVar14 < 0);
  puVar1[0xe] = uVar14;
  uVar12 = puVar1[0xf] ^ puVar1[7] ^ puVar1[0xc] ^ puVar1[1];
  local_44 = uVar13 >> 2 | uVar13 * 0x40000000;
  uVar12 = uVar12 << 1 | (uint)((int)uVar12 < 0);
  puVar1[0xf] = uVar12;
  uVar13 = (uVar15 * 0x20 | uVar15 >> 0x1b) + 0xca62c1d6 +
           (local_3c ^ uVar13 ^ uVar6) + uVar14 + uVar5;
  param_1[1] = param_1[1] + uVar13;
  local_40 = uVar15 >> 2 | uVar15 * 0x40000000;
  param_1[2] = param_1[2] + local_40;
  _param_4 = (local_3c ^ local_44 ^ uVar15) + uVar12 + uVar6 + -0x359d3e2a +
             (uVar13 * 0x20 | uVar13 >> 0x1b);
  *param_1 = *param_1 + _param_4;
  param_1[3] = param_1[3] + local_44;
  param_1[4] = param_1[4] + local_3c;
  param_1 = (uint *)uVar13;
  FUN_00855ec0(&param_4,&param_1,&local_40,&local_44,&local_3c);
  return;
}



/* ===== 857310  FUN_00857310  size=47 ===== */

void FUN_00857310(undefined4 *param_1)

{
  *param_1 = 0x67452301;
  param_1[1] = 0xefcdab89;
  param_1[2] = 0x98badcfe;
  param_1[3] = 0x10325476;
  param_1[4] = 0xc3d2e1f0;
  param_1[6] = 0;
  param_1[5] = 0;
  return;
}



/* ===== 857340  FUN_00857340  size=187 ===== */

void FUN_00857340(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x14) + param_3 * 8;
  uVar1 = *(uint *)(param_1 + 0x14) >> 3 & 0x3f;
  *(uint *)(param_1 + 0x14) = uVar2;
  if (uVar2 < param_3 * 8) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (param_3 >> 0x1d);
  if (uVar1 + param_3 < 0x40) {
    uVar2 = 0;
  }
  else {
    uVar2 = -uVar1 + 0x40;
    FUN_0082e350(uVar1 + 0x1c + param_1,param_2,uVar2);
    FUN_00855f00(param_1,param_1 + 0x5c,param_1 + 0x1c,param_4);
    for (uVar1 = -uVar1 + 0x7f; uVar1 < param_3; uVar1 = uVar1 + 0x40) {
      FUN_00855f00(param_1,param_1 + 0x5c,param_2 + -0x3f + uVar1,param_4);
      uVar2 = uVar2 + 0x40;
    }
    uVar1 = 0;
  }
  if (uVar2 < param_3) {
    FUN_0082e350(uVar1 + 0x1c + param_1,uVar2 + param_2,param_3 - uVar2);
  }
  return;
}



/* ===== 857400  FUN_00857400  size=290 ===== */

void FUN_00857400(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 auStack_10 [3];
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  uint local_4;
  
  local_4 = DAT_003115e0 ^ (uint)auStack_10;
  uVar1 = param_1[6];
  local_c = (undefined1)((uint)uVar1 >> 0x18);
  local_b = (undefined1)((uint)uVar1 >> 0x10);
  local_9 = (undefined1)uVar1;
  uVar2 = param_1[5];
  local_a = (undefined1)((uint)uVar1 >> 8);
  local_8 = (undefined1)((uint)uVar2 >> 0x18);
  local_5 = (undefined1)uVar2;
  local_7 = (undefined1)((uint)uVar2 >> 0x10);
  local_6 = (undefined1)((uint)uVar2 >> 8);
  local_d = 0x80;
  FUN_00857340(param_1,&local_d,1,param_3);
  uVar3 = param_1[5];
  while ((uVar3 & 0x1f8) != 0x1c0) {
    local_d = 0;
    FUN_00857340(param_1,&local_d,1,param_3);
    uVar3 = param_1[5];
  }
  FUN_00857340(param_1,&local_c,8,param_3);
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  param_2[4] = param_1[4];
  _memset(param_1 + 7,0,0x40);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  if ((char)param_3 != '\0') {
    _memset(param_1 + 0x17,0,0x40);
  }
  FUN_00827616();
  return;
}



/* ===== 8577ea  FUN_008577ea  size=11 ===== */

void FUN_008577ea(void)

{
  AfxWinMain();
  return;
}



/* ===== 8577f5  FUN_008577f5  size=23 ===== */

undefined4 FUN_008577f5(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0080b1f3();
  *(undefined1 *)(iVar1 + 0x14) = param_1;
  return 1;
}



/* ===== 85781f  AfxWinMain  size=121 ===== */

/* Library Function - Multiple Matches With Same Base Name
    int __stdcall AfxWinMain(struct HINSTANCE__ *,struct HINSTANCE__ *,char *,int)
    int __stdcall AfxWinMain(struct HINSTANCE__ *,struct HINSTANCE__ *,wchar_t *,int)
   
   Library: Visual Studio 2008 Release */

undefined4 AfxWinMain(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0xffffffff;
  piVar2 = (int *)FUN_00812c65();
  iVar3 = FUN_0080b1f3();
  piVar1 = *(int **)(iVar3 + 4);
  iVar3 = FUN_008242a9(param_1,param_2,param_3,param_4);
  if ((iVar3 != 0) &&
     ((piVar1 == (int *)0x0 || (iVar3 = (**(code **)(*piVar1 + 0x90))(), iVar3 != 0)))) {
    iVar3 = (**(code **)(*piVar2 + 0x50))();
    if (iVar3 == 0) {
      if (piVar2[8] != 0) {
        (**(code **)(*(int *)piVar2[8] + 0x60))();
      }
      uVar4 = (**(code **)(*piVar2 + 0x68))();
    }
    else {
      uVar4 = (**(code **)(*piVar2 + 0x54))();
    }
  }
  FUN_00822efe();
  return uVar4;
}



/* ===== 857898  _wcspbrk  size=67 ===== */

/* Library Function - Single Match
    _wcspbrk
   
   Library: Visual Studio 2008 Release */

wchar_t * __cdecl _wcspbrk(wchar_t *_Str,wchar_t *_Control)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  wchar_t wVar3;
  
  wVar3 = *_Str;
  if (wVar3 != L'\0') {
    wVar1 = *_Control;
    pwVar2 = _Control;
    do {
      while (wVar1 != L'\0') {
        if (wVar1 == wVar3) {
          return _Str;
        }
        wVar1 = pwVar2[1];
        pwVar2 = pwVar2 + 1;
      }
      _Str = _Str + 1;
      wVar3 = *_Str;
      wVar1 = *_Control;
      pwVar2 = _Control;
    } while (wVar3 != L'\0');
  }
  return (wchar_t *)0x0;
}



/* ===== 8578e0  _strncat  size=309 ===== */

/* Library Function - Single Match
    _strncat
   
   Library: Visual Studio */

char * __cdecl _strncat(char *_Dest,char *_Source,size_t _Count)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar5 = (uint *)_Dest;
  if (_Count == 0) {
    return _Dest;
  }
  do {
    if (((uint)puVar5 & 3) == 0) goto LAB_0085790c;
    uVar4 = *puVar5;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while ((byte)uVar4 != 0);
  goto LAB_0085793d;
  while( true ) {
    if ((uVar4 & 0xff0000) == 0) {
      puVar6 = (uint *)((int)puVar6 + 2);
      goto LAB_0085794f;
    }
    if ((uVar4 & 0xff000000) == 0) break;
LAB_0085790c:
    do {
      puVar6 = puVar5;
      puVar5 = puVar6 + 1;
    } while (((*puVar6 ^ 0xffffffff ^ *puVar6 + 0x7efefeff) & 0x81010100) == 0);
    uVar4 = *puVar6;
    if ((char)uVar4 == '\0') goto LAB_0085794f;
    if ((char)(uVar4 >> 8) == '\0') {
      puVar6 = (uint *)((int)puVar6 + 1);
      goto LAB_0085794f;
    }
  }
LAB_0085793d:
  puVar6 = (uint *)((int)puVar5 + -1);
LAB_0085794f:
  if (((uint)_Source & 3) == 0) {
    uVar3 = _Count >> 2;
  }
  else {
    do {
      bVar1 = (byte)*(uint *)_Source;
      uVar4 = (uint)bVar1;
      _Source = (char *)((int)_Source + 1);
      if (bVar1 == 0) goto LAB_008579aa;
      *(byte *)puVar6 = bVar1;
      puVar6 = (uint *)((int)puVar6 + 1);
      _Count = _Count - 1;
      if (_Count == 0) goto LAB_008579a0;
    } while (((uint)_Source & 3) != 0);
    uVar3 = _Count >> 2;
  }
  do {
    if (uVar3 == 0) {
      for (uVar4 = _Count & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        uVar3 = *(uint *)_Source;
        _Source = (char *)((int)_Source + 1);
        *(byte *)puVar6 = (byte)uVar3;
        puVar6 = (uint *)((int)puVar6 + 1);
        if ((byte)uVar3 == 0) {
          return _Dest;
        }
      }
LAB_008579a0:
      *(byte *)puVar6 = 0;
      return _Dest;
    }
    uVar2 = *(uint *)_Source;
    uVar4 = *(uint *)_Source;
    _Source = (char *)((int)_Source + 4);
    if (((uVar2 ^ 0xffffffff ^ uVar2 + 0x7efefeff) & 0x81010100) != 0) {
      if ((char)uVar4 == '\0') {
LAB_008579aa:
        *(byte *)puVar6 = (byte)uVar4;
        return _Dest;
      }
      if ((char)(uVar4 >> 8) == '\0') {
        *(short *)puVar6 = (short)uVar4;
        return _Dest;
      }
      if ((uVar4 & 0xff0000) == 0) {
        *(short *)puVar6 = (short)uVar4;
        *(byte *)((int)puVar6 + 2) = 0;
        return _Dest;
      }
      if ((uVar4 & 0xff000000) == 0) {
        *puVar6 = uVar4;
        return _Dest;
      }
    }
    *puVar6 = uVar4;
    puVar6 = puVar6 + 1;
    uVar3 = uVar3 - 1;
  } while( true );
}



/* ===== 857a15  _wcsncat  size=64 ===== */

/* Library Function - Single Match
    _wcsncat
   
   Library: Visual Studio 2008 Release */

wchar_t * __cdecl _wcsncat(wchar_t *_Dest,wchar_t *_Source,size_t _Count)

{
  wchar_t wVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  
  pwVar2 = _Dest;
  do {
    pwVar3 = pwVar2;
    pwVar2 = pwVar3 + 1;
  } while (*pwVar3 != L'\0');
  do {
    if (_Count == 0) {
      *pwVar3 = L'\0';
      return _Dest;
    }
    wVar1 = *_Source;
    _Count = _Count - 1;
    *pwVar3 = wVar1;
    pwVar3 = pwVar3 + 1;
    _Source = _Source + 1;
  } while (wVar1 != L'\0');
  return _Dest;
}



/* ===== 857a55  FUN_00857a55  size=48 ===== */

undefined4 FUN_00857a55(undefined4 param_1)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = func_0x00d38bae(param_1);
  if (iVar1 == 0) {
    uVar2 = (*DAT_002f9428)();
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    __dosmaperr(uVar2);
    return 0xffffffff;
  }
  return 0;
}



/* ===== 857a90  __allshr  size=33 ===== */

/* Library Function - Single Match
    __allshr
   
   Library: Visual Studio */

undefined8 __fastcall __allshr(byte param_1,int param_2)

{
  uint in_EAX;
  int iVar1;
  
  iVar1 = param_2 >> 0x1f;
  if (0x3f < param_1) {
    return CONCAT44(iVar1,iVar1);
  }
  if (param_1 < 0x20) {
    return CONCAT44(param_2 >> (param_1 & 0x1f),
                    in_EAX >> (param_1 & 0x1f) | param_2 << 0x20 - (param_1 & 0x1f));
  }
  return CONCAT44(iVar1,param_2 >> (param_1 & 0x1f));
}



/* ===== 85a900  FUN_0085a900  size=146 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0085a900(void)

{
  int *piVar1;
  void *local_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &DAT_002f7144;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_008097d4(DAT_003115e0 ^ (uint)&local_c);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_007f4960(0x80004005);
  }
  _DAT_00351384 = (**(code **)(*piVar1 + 0xc))();
  _DAT_00351384 = _DAT_00351384 + 0x10;
  FUN_007f4600();
  uStack_4 = 1;
  _eh_vector_constructor_iterator_
            (&DAT_00351388,4,7,(_func_void_void_ptr *)&DAT_002915f0,
             (_func_void_void_ptr *)&DAT_002915d0);
  _atexit((_func_4879 *)&DAT_002f8320);
  ExceptionList = local_c;
  return;
}



/* ===== 85a9a0  FUN_0085a9a0  size=146 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0085a9a0(void)

{
  int *piVar1;
  void *local_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &DAT_002f7174;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_008097d4(DAT_003115e0 ^ (uint)&local_c);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_007f4960(0x80004005);
  }
  _DAT_003513a4 = (**(code **)(*piVar1 + 0xc))();
  _DAT_003513a4 = _DAT_003513a4 + 0x10;
  FUN_007f4600();
  uStack_4 = 1;
  _eh_vector_constructor_iterator_
            (&DAT_003513a8,4,7,(_func_void_void_ptr *)&DAT_002915f0,
             (_func_void_void_ptr *)&DAT_002915d0);
  _atexit((_func_4879 *)&DAT_002f8340);
  ExceptionList = local_c;
  return;
}



/* ===== 85aa70  FUN_0085aa70  size=146 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0085aa70(void)

{
  int *piVar1;
  void *local_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &DAT_002f71a4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_008097d4(DAT_003115e0 ^ (uint)&local_c);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_007f4960(0x80004005);
  }
  _DAT_003513c4 = (**(code **)(*piVar1 + 0xc))();
  _DAT_003513c4 = _DAT_003513c4 + 0x10;
  FUN_007f4600();
  uStack_4 = 1;
  _eh_vector_constructor_iterator_
            (&DAT_003513c8,4,4,(_func_void_void_ptr *)&DAT_002915f0,
             (_func_void_void_ptr *)&DAT_002915d0);
  _atexit((_func_4879 *)&DAT_002f83c0);
  ExceptionList = local_c;
  return;
}



/* ===== 85ab10  FUN_0085ab10  size=146 ===== */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0085ab10(void)

{
  int *piVar1;
  void *local_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &DAT_002f71d4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_008097d4(DAT_003115e0 ^ (uint)&local_c);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)FUN_007f4960(0x80004005);
  }
  _DAT_003513d8 = (**(code **)(*piVar1 + 0xc))();
  _DAT_003513d8 = _DAT_003513d8 + 0x10;
  FUN_007f4600();
  uStack_4 = 1;
  _eh_vector_constructor_iterator_
            (&DAT_003513dc,4,4,(_func_void_void_ptr *)&DAT_002915f0,
             (_func_void_void_ptr *)&DAT_002915d0);
  _atexit((_func_4879 *)&DAT_002f83e0);
  ExceptionList = local_c;
  return;
}



/* ===== 85ad10  FUN_0085ad10  size=1059 ===== */

void FUN_0085ad10(void)

{
  void *local_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &DAT_002f73da;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007f87d0(&DAT_00300e5c,DAT_003115e0 ^ (uint)&local_c);
  puStack_8 = (undefined *)0x0;
  FUN_007f87d0(&DAT_00300e48);
  local_c = (void *)CONCAT31(local_c._1_3_,1);
  FUN_007f87d0(&DAT_00300e2c);
  FUN_007f87d0(&DAT_00300e18);
  FUN_007f87d0(&DAT_00300df4);
  FUN_007f87d0(&DAT_00300e18);
  FUN_007f87d0(&DAT_00300ddc);
  FUN_007f87d0(&DAT_00300dd0);
  FUN_007f87d0(&DAT_00300dac);
  FUN_007f87d0(&DAT_00300d9c);
  FUN_007f87d0(&DAT_00300d90);
  FUN_007f87d0(&DAT_00300d80);
  FUN_007f87d0(&DAT_00300d74);
  FUN_007f87d0(&DAT_00300d64);
  FUN_007f87d0(&DAT_00300d74);
  FUN_007f87d0(&DAT_00300d58);
  FUN_007f87d0(&DAT_00300d4c);
  FUN_007f87d0(&DAT_00300d58);
  FUN_007f87d0(&DAT_00300e2c);
  FUN_007f87d0(&DAT_00300d3c);
  FUN_007f87d0(&DAT_00300ddc);
  FUN_007f87d0(&DAT_00300d28);
  FUN_007f87d0(&DAT_00300d1c);
  FUN_007f87d0(&DAT_00300d0c);
  FUN_007f87d0(&DAT_00300d00);
  FUN_007f87d0(&DAT_00300d0c);
  FUN_007f87d0(&DAT_00300cf4);
  FUN_007f87d0(&DAT_00300d0c);
  FUN_007f87d0(&DAT_00300ce4);
  FUN_007f87d0(&DAT_00300e48);
  FUN_007f87d0(&DAT_00300cd4);
  FUN_007f87d0(&DAT_00300e48);
  FUN_007f87d0(&DAT_00300cac);
  FUN_007f87d0(&DAT_00300d58);
  FUN_007f87d0(&DAT_00300cac);
  FUN_007f87d0(&DAT_00300c90);
  FUN_007f87d0(&DAT_00300c70);
  FUN_007f87d0(&DAT_00300c5c);
  FUN_007f87d0(&DAT_00300c44);
  FUN_007f87d0(&DAT_00300c34);
  FUN_007f87d0(&DAT_00300c2c);
  FUN_007f87d0(&DAT_00300c04);
  FUN_007f87d0(&DAT_00300bf4);
  FUN_007f87d0(&DAT_00300bd8);
  FUN_007f87d0(&DAT_00300bc8);
  FUN_007f87d0(&DAT_00300bd8);
  FUN_007f87d0(&DAT_00300bbc);
  FUN_007f87d0(&DAT_00300d64);
  FUN_007f87d0();
  FUN_007f87d0(&DAT_00300d64);
  _atexit((_func_4879 *)&DAT_002f8590);
  ExceptionList = &DAT_00300bb0;
  return;
}



/* ===== 85b140  FUN_0085b140  size=259 ===== */

void FUN_0085b140(void)

{
  void *local_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &DAT_002f745a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007f87d0(&DAT_00300ed0,DAT_003115e0 ^ (uint)&local_c);
  puStack_8 = (undefined *)0x0;
  FUN_007f87d0(&DAT_00300ec0);
  local_c = (void *)CONCAT31(local_c._1_3_,1);
  FUN_007f87d0(&DAT_00300eb4);
  FUN_007f87d0(&DAT_00300224);
  FUN_007f87d0(&DAT_00300ea4);
  FUN_007f87d0(&DAT_00300224);
  FUN_007f87d0(&DAT_00300e98);
  FUN_007f87d0(&DAT_00300224);
  FUN_007f87d0();
  FUN_007f87d0(&DAT_00300224);
  _atexit((_func_4879 *)&DAT_002f85b0);
  ExceptionList = &DAT_00300e70;
  return;
}



/* ===== 85b250  FUN_0085b250  size=139 ===== */

void FUN_0085b250(void)

{
  void *local_c;
  undefined *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &DAT_002f749e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007f87d0(&DAT_00300f40,DAT_003115e0 ^ (uint)&local_c);
  puStack_8 = (undefined *)0x0;
  FUN_007f87d0(&DAT_00300f24);
  local_c = (void *)CONCAT31(local_c._1_3_,1);
  FUN_007f87d0();
  FUN_007f87d0(&DAT_00300edc);
  _atexit((_func_4879 *)&DAT_002f85d0);
  ExceptionList = &DAT_00300f04;
  return;
}



/* ===== 85b920  FUN_0085b920  size=75 ===== */

void FUN_0085b920(void)

{
  void *local_c;
  undefined *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &DAT_002f6345;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_007ffb50(DAT_003115e0 ^ (uint)&local_c);
  FUN_008097be(DAT_003514bc);
  ExceptionList = local_c;
  return;
}



